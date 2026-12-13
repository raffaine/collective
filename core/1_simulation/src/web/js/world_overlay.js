/**
 * Oasis Layer 1b — 3D World-Projected UI Overlay (web/js/world_overlay.js)
 *
 * Renders non-blocking 3D-anchored hover pills, worker progress rings,
 * pulsing clickable event beacons, and world-space rising toasts over #canvas.
 */
(function () {
  'use strict';

  function esc(str) {
    return String(str || '')
      .replace(/&/g, '&amp;')
      .replace(/</g, '&lt;')
      .replace(/>/g, '&gt;')
      .replace(/"/g, '&quot;');
  }

  function ensureLayer() {
    let root = document.getElementById('world-overlay-layer');
    if (!root) {
      const vp = document.querySelector('.oasis-viewport-container') || document.body;
      root = document.createElement('div');
      root.id = 'world-overlay-layer';
      vp.appendChild(root);
    }
    if (!root.dataset.initialized) {
      root.dataset.initialized = '1';
      root.innerHTML = `
        <div id="wo-anchors-layer" class="wo-sublayer"></div>
        <div id="wo-hover-layer" class="wo-sublayer"></div>
        <div id="wo-toast-layer" class="wo-sublayer"></div>
      `;
    }
    return {
      root,
      anchors: document.getElementById('wo-anchors-layer'),
      hover: document.getElementById('wo-hover-layer'),
      toast: document.getElementById('wo-toast-layer')
    };
  }

  let lastToastSeq = 0;
  let lastAnchorKey = '';
  let lastHoverKey = '';
  let beaconButtons = new Map();

  function progressRingSvg(pct) {
    const clamped = Math.max(0, Math.min(100, Number(pct) || 0));
    const r = 11;
    const c = 2 * Math.PI * r;
    const dash = c * (1 - clamped / 100);
    return `
      <svg class="wo-ring-svg" viewBox="0 0 28 28" width="28" height="28" aria-hidden="true">
        <circle class="wo-ring-bg" cx="14" cy="14" r="${r}" />
        <circle class="wo-ring-fg" cx="14" cy="14" r="${r}"
                stroke-dasharray="${c.toFixed(2)}"
                stroke-dashoffset="${dash.toFixed(2)}" />
      </svg>
    `;
  }

  const OasisWorldOverlay = {
    onHoverTarget(info) {
      const { hover } = ensureLayer();
      if (!hover) return;
      if (!info || !info.visible || !info.label) {
        if (lastHoverKey !== '') {
          lastHoverKey = '';
          hover.innerHTML = '';
        }
        return;
      }
      const nx = Math.max(0.05, Math.min(0.95, Number(info.nx) || 0.5));
      const ny = Math.max(0.06, Math.min(0.92, Number(info.ny) || 0.5));
      const nextKey = `${info.label}|${Math.round(nx * 200)}|${Math.round(ny * 200)}`;
      if (nextKey === lastHoverKey) return;
      lastHoverKey = nextKey;
      hover.innerHTML = `
        <div class="wo-hover-pill" style="left:${(nx * 100).toFixed(2)}%;top:${(ny * 100).toFixed(2)}%;">
          <span class="wo-hover-name">${esc(info.label)}</span>
          <span class="wo-hover-sub">Click for actions</span>
        </div>
      `;
    },

    updateFromFrame(frame) {
      if (!frame || typeof frame !== 'object') return;
      const { anchors, toast } = ensureLayer();

      if (anchors && Array.isArray(frame.world_anchors)) {
        const htmlParts = [];
        const activeBeaconIds = new Set();
        for (const a of frame.world_anchors) {
          if (!a || typeof a.nx !== 'number' || typeof a.ny !== 'number') continue;
          const xPct = (Math.max(0.04, Math.min(0.96, a.nx)) * 100).toFixed(2);
          const yPct = (Math.max(0.06, Math.min(0.92, a.ny)) * 100).toFixed(2);

          if (a.alert) {
            activeBeaconIds.add(a.id);
            let btn = beaconButtons.get(a.id);
            if (!btn) {
              btn = document.createElement('button');
              btn.type = 'button';
              btn.className = 'wo-beacon-btn';
              btn.addEventListener('click', (ev) => {
                ev.stopPropagation();
                if (window.OasisAudio && typeof window.OasisAudio.playUiClick === 'function') {
                  window.OasisAudio.playUiClick();
                }
                const wx = Number(btn.dataset.wx || 12);
                const wy = Number(btn.dataset.wy || 1);
                const wz = Number(btn.dataset.wz || 6);
                if (window.OasisUI && typeof window.OasisUI.enqueueEngineCommand === 'function') {
                  window.OasisUI.enqueueEngineCommand({
                    type: 'focus_camera',
                    x: wx,
                    y: wy,
                    z: wz,
                    radius: 11,
                    cutaway: 3
                  });
                }
              });
              beaconButtons.set(a.id, btn);
              anchors.appendChild(btn);
            }
            btn.dataset.wx = String(a.wx || 12);
            btn.dataset.wy = String(a.wy || 1);
            btn.dataset.wz = String(a.wz || 6);
            btn.style.left = `${xPct}%`;
            btn.style.top = `${yPct}%`;
            btn.innerHTML = `<span class="wo-beacon-dot">!</span><span class="wo-beacon-text">${esc(a.label)}: ${esc(a.alert)}</span>`;
          } else if (Number(a.progress || 0) > 0 && a.state) {
            htmlParts.push(`
              <div class="wo-progress-chip" style="left:${xPct}%;top:${yPct}%;">
                ${progressRingSvg(a.progress)}
                <span class="wo-progress-label">${esc(a.state)}</span>
              </div>
            `);
          } else if (a.kind === 'person' && a.id !== 'founder' && a.state) {
            htmlParts.push(`
              <div class="wo-whisper-chip" style="left:${xPct}%;top:${yPct}%;">
                <span class="wo-whisper-name">${esc(a.label)}</span>
                <span class="wo-whisper-state">${esc(a.state)}</span>
              </div>
            `);
          }
        }

        for (const [bid, btn] of beaconButtons.entries()) {
          if (!activeBeaconIds.has(bid)) {
            btn.remove();
            beaconButtons.delete(bid);
          }
        }

        const nextKey = htmlParts.join('');
        if (nextKey !== lastAnchorKey) {
          lastAnchorKey = nextKey;
          // Preserve persistent clickable beacon DOM nodes while syncing lightweight labels/rings
          let staticContainer = document.getElementById('wo-anchors-static');
          if (!staticContainer) {
            staticContainer = document.createElement('div');
            staticContainer.id = 'wo-anchors-static';
            anchors.appendChild(staticContainer);
          }
          staticContainer.innerHTML = nextKey;
        }
      }

      const wt = frame.game_loop && frame.game_loop.world_toast;
      if (toast && wt) {
        if (Number(wt.seq || 0) > lastToastSeq && wt.text) {
          lastToastSeq = Number(wt.seq);
          if (window.OasisAudio) {
            if (Number(wt.tone) === 2 && typeof window.OasisAudio.playMilestoneChime === 'function') {
              window.OasisAudio.playMilestoneChime();
            } else if (Number(wt.tone) === 1 && typeof window.OasisAudio.playBreakerTripCue === 'function') {
              window.OasisAudio.playBreakerTripCue();
            } else if (typeof window.OasisAudio.playUiClick === 'function') {
              window.OasisAudio.playUiClick();
            }
          }
        }
        if (wt.visible && wt.text) {
          const xPct = (Math.max(0.14, Math.min(0.86, Number(wt.nx || 0.5))) * 100).toFixed(2);
          const yPct = (Math.max(0.12, Math.min(0.84, Number(wt.ny || 0.35))) * 100).toFixed(2);
          const toneCls = Number(wt.tone) === 1 ? 'alert' : (Number(wt.tone) === 2 ? 'sovereign' : 'warm');
          toast.innerHTML = `
            <div class="wo-world-toast ${toneCls}" style="left:${xPct}%;top:${yPct}%;">
              ${esc(wt.text)}
            </div>
          `;
        } else if (toast.innerHTML !== '') {
          toast.innerHTML = '';
        }
      }
    }
  };

  window.OasisWorldOverlay = OasisWorldOverlay;
  if (!window.OasisUI) {
    window.OasisUI = {};
  }
  window.OasisUI.onHoverTarget = (info) => OasisWorldOverlay.onHoverTarget(info);
})();
