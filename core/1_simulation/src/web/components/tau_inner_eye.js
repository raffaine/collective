/* ============================================================================
 * L6A-W2-001: <tau-inner-eye> Companion Compass Domain Lens
 * Strictly read-only, volatile dialect translation & [FOG!] situational cue.
 * Consumes GET /api/l6/v1/domain/compass/assets ONLY (0 write-back to L3-L5).
 * Enforces ZERO nag bars, ZERO native progress-bar tags, and ZERO stress % readouts.
 * ============================================================================ */
(function () {
  'use strict';

  function esc(str) {
    return String(str ?? '')
      .replace(/&/g, '&amp;')
      .replace(/</g, '&lt;')
      .replace(/>/g, '&gt;')
      .replace(/"/g, '&quot;');
  }

  function defaultAssets() {
    return {
      ok: true,
      domain: 'compass',
      lens: 'Inner Eye',
      read_only: true,
      zero_l3_l5_writeback: true,
      zero_percent_bars: true,
      zero_stress_percentages: true,
      ram_volatile_only: true,
      cues: [
        { id: 'cue.fog_utility', badge: '[FOG!]', dialect_note: 'Grid pulse settling; priority circuits sheltered.' },
        { id: 'cue.sanctuary_key', badge: '[WARM]', dialect_note: 'Physical brass key ready at porch table (0 ID gate).' }
      ],
      dialect_translations: [
        { term: 'sim_l2_ct_clamp', plain: 'Main panel current monitor protecting fridge & medical loads' },
        { term: 'r0_assistive_gear', plain: 'Personal mobility/sensory gear — permanently yours across rooms' }
      ]
    };
  }

  class TauInnerEyeElement extends HTMLElement {
    constructor() {
      super();
      this._assets = defaultAssets();
      this._notice = '';
      this.attachShadow({ mode: 'open' });
    }

    set assets(doc) {
      if (doc && typeof doc === 'object') {
        this._assets = Object.assign(defaultAssets(), doc);
        this.render();
      }
    }

    get assets() {
      return this._assets;
    }

    async refreshFromGateway(baseUrl = '') {
      const fallback = (typeof window !== 'undefined' && window.OasisDaemonClient && window.OasisDaemonClient.baseUrl) ||
        (typeof window !== 'undefined' && window.OASIS_GATEWAY_URL) ||
        'http://127.0.0.1:8090';
      const prefix = String(baseUrl || this.getAttribute('gateway-url') || fallback).replace(/\/$/, '');
      try {
        // Strictly GET (read-only) — never POST/PUT/DELETE/PATCH
        const resp = await fetch(`${prefix}/api/l6/v1/domain/compass/assets`, { method: 'GET' });
        if (resp && resp.ok) {
          this._assets = Object.assign(defaultAssets(), await resp.json());
          this._notice = 'Synced read-only Inner Eye cues (0 write-back to L3-L5).';
        }
      } catch (_) {
        this._notice = 'Displaying offline volatile Companion Compass dialect cues.';
      }
      this.render();
    }

    connectedCallback() {
      this.render();
      if (this.hasAttribute('auto-load') && typeof fetch === 'function') {
        this.refreshFromGateway();
      }
    }

    render() {
      const a = this._assets || defaultAssets();
      const cues = Array.isArray(a.cues) ? a.cues : [];
      const terms = Array.isArray(a.dialect_translations) ? a.dialect_translations : [];

      const cueHtml = cues.map((c) =>
        `<li><strong>${esc(c.badge || '[CUE]')}</strong> ${esc(c.dialect_note || '')}</li>`
      ).join('');
      const termHtml = terms.map((t) =>
        `<li><code>${esc(t.term || '')}</code> &rarr; ${esc(t.plain || '')}</li>`
      ).join('');

      this.shadowRoot.innerHTML = `
        <style>
          :host { display: block; font-family: inherit; }
          .compass { display: flex; flex-direction: column; gap: 10px; border: 2px solid currentColor; padding: 12px; border-radius: 6px; }
          .head { display: flex; justify-content: space-between; align-items: center; gap: 8px; flex-wrap: wrap; }
          .title { font-size: 15px; font-weight: 800; }
          .badge { border: 1px solid currentColor; padding: 2px 8px; border-radius: 4px; font-size: 12px; font-weight: 700; }
          .cols { display: grid; grid-template-columns: repeat(auto-fit, minmax(220px, 1fr)); gap: 8px; font-size: 12px; }
          .box { border: 1px solid currentColor; padding: 8px; border-radius: 4px; }
          .box h4 { margin: 0 0 6px 0; font-size: 12px; }
          ul { margin: 0; padding-left: 18px; display: flex; flex-direction: column; gap: 4px; }
          button { min-height: 44px; min-width: 44px; padding: 6px 12px; font-size: 12px; font-weight: 700; cursor: pointer; border: 2px solid currentColor; background: transparent; color: inherit; border-radius: 4px; }
          button:focus-visible { outline: 3px solid currentColor; outline-offset: 2px; }
          .note { font-size: 12px; border: 1px dashed currentColor; padding: 5px 8px; border-radius: 4px; }
        </style>
        <section class="compass" aria-label="Inner Eye Companion Compass">
          <div class="head">
            <span class="title">Inner Eye Companion Compass (Optional · Read-Only)</span>
            <div style="display:flex;gap:6px;flex-wrap:wrap;align-items:center;">
              <span class="badge">0 Write-Back (GET only)</span>
              <span class="badge">0 Nag Bars · 0 Stress %</span>
              <button type="button" id="btn-refresh-compass">Refresh Dialect &amp; [FOG!] Cues</button>
            </div>
          </div>
          ${this._notice ? `<div class="note">${esc(this._notice)}</div>` : ''}
          <div class="cols">
            <div class="box">
              <h4>Qualitative Situational &amp; [FOG!] Cues</h4>
              <ul>${cueHtml}</ul>
            </div>
            <div class="box">
              <h4>Dialect &amp; Technical Translation</h4>
              <ul>${termHtml}</ul>
            </div>
          </div>
        </section>
      `;

      const btn = this.shadowRoot.getElementById('btn-refresh-compass');
      if (btn) {
        btn.addEventListener('click', () => this.refreshFromGateway());
      }
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('tau-inner-eye')) {
    customElements.define('tau-inner-eye', TauInnerEyeElement);
  }
})();
