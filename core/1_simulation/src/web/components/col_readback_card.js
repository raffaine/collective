/* ============================================================================
 * L6A-C0-002: <col-readback-card> Draft-Readback-Sign Thermodynamic Verification
 * Pure Vanilla WebComponent, WCAG 2.2 AAA (>=44px buttons), zero progress-bar tags.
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

  class ColReadbackCardElement extends HTMLElement {
    constructor() {
      super();
      this._readback = null;
      this.attachShadow({ mode: 'open' });
    }

    set readback(val) {
      this._readback = val && typeof val === 'object' ? val : null;
      this.render();
    }

    get readback() {
      return this._readback;
    }

    set summary(val) {
      if (typeof val === 'string') {
        this.readback = {
          title: 'Thermodynamic Physical Readback',
          action: val,
          readback_cid: 'cid:readback'
        };
      } else {
        this.readback = val;
      }
    }

    get summary() {
      return this._readback;
    }

    connectedCallback() {
      this.render();
    }

    render() {
      const rb = this._readback || {};
      const loc = typeof window !== 'undefined' ? window.OasisQudtSiLocalizer : null;
      const exergyLabel = rb.exergy_uj !== undefined && loc && typeof loc.formatExergyMj === 'function'
        ? loc.formatExergyMj(rb.exergy_uj)
        : (rb.exergy_label || '0.000 MJ');
      const waterLabel = rb.water_ml !== undefined && loc
        ? (typeof loc.formatVolumeMl === 'function'
          ? loc.formatVolumeMl(rb.water_ml)
          : (typeof loc.formatWaterMlToLiters === 'function'
            ? loc.formatWaterMlToLiters(rb.water_ml, 2)
            : (rb.water_label || '0.00 L')))
        : (rb.water_label || '0.00 L');
      const customItemsHtml = Array.isArray(rb.items) && rb.items.length > 0
        ? rb.items.map((it) =>
            `<div><strong>${esc(it.label || 'Metric')}:</strong> ${esc(it.localized || '')} <span style="opacity:0.75;">(${esc(it.si || '')})</span></div>`
          ).join('')
        : `
            <div><strong>Action:</strong> ${esc(rb.action || 'manual_or_l6_intent')}</div>
            <div><strong>Exergy Budget:</strong> ${esc(exergyLabel)}</div>
            <div><strong>Water Delta:</strong> ${esc(waterLabel)}</div>
            <div><strong>Manual Escape:</strong> Available (Mode 0)</div>
          `;
      const routeLine = rb.route
        ? `<div class="cid">Route: ${esc(rb.route)} · Manual Escape: Available (Mode 0)</div>`
        : '';

      this.shadowRoot.innerHTML = `
        <style>
          :host { display: block; font-family: inherit; }
          .card { border: 2px solid currentColor; padding: 12px; border-radius: 4px; display: flex; flex-direction: column; gap: 8px; }
          .hdr { font-weight: 700; font-size: 14px; }
          .grid { display: grid; grid-template-columns: repeat(2, minmax(0, 1fr)); gap: 6px; font-size: 12px; }
          .cid { font-family: monospace; font-size: 11px; word-break: break-all; }
          .actions { display: flex; gap: 8px; flex-wrap: wrap; }
          button { min-height: 44px; min-width: 44px; padding: 8px 14px; font-size: 13px; font-weight: 700; cursor: pointer; border: 2px solid currentColor; background: transparent; color: inherit; }
          button:focus-visible { outline: 3px solid currentColor; outline-offset: 2px; }
        </style>
        <section class="card" aria-label="Thermodynamic Readback">
          <div class="hdr">${esc(rb.title || 'Thermodynamic Physical Readback')}</div>
          <div class="grid">
            ${customItemsHtml}
          </div>
          ${routeLine}
          <div class="cid">Readback CID: ${esc(rb.readback_cid || 'cid:pending-readback')}</div>
          <div class="actions">
            <button type="button" id="btn-confirm">Sign &amp; Dispatch</button>
            <button type="button" id="btn-cancel">Cancel</button>
          </div>
        </section>
      `;

      const confirmBtn = this.shadowRoot.getElementById('btn-confirm');
      const cancelBtn = this.shadowRoot.getElementById('btn-cancel');
      if (confirmBtn) {
        confirmBtn.addEventListener('click', () => {
          this.dispatchEvent(new CustomEvent('col-readback-confirm', {
            bubbles: true,
            composed: true,
            detail: { readback: rb }
          }));
        });
      }
      if (cancelBtn) {
        cancelBtn.addEventListener('click', () => {
          this.dispatchEvent(new CustomEvent('col-readback-cancel', {
            bubbles: true,
            composed: true,
            detail: { readback: rb }
          }));
        });
      }
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('col-readback-card')) {
    customElements.define('col-readback-card', ColReadbackCardElement);
  }
})();
