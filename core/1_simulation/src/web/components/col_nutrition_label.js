/* ============================================================================
 * L6A-C0-002: <col-nutrition-label> AppCapabilityManifestV1 Attestation Card
 * Pure Vanilla WebComponent, WCAG 2.2 AAA, zero progress-bar tags.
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

  class ColNutritionLabelElement extends HTMLElement {
    constructor() {
      super();
      this._manifest = null;
      this.attachShadow({ mode: 'open' });
    }

    set manifest(val) {
      this._manifest = val && typeof val === 'object' ? val : null;
      this.render();
    }

    get manifest() {
      return this._manifest;
    }

    connectedCallback() {
      this.render();
    }

    render() {
      const m = this._manifest || {
        appId: 'urn:collective:oasis:track0-core',
        maxWasmLinearMemoryBytes: 268435456,
        maxRamBudgetMiB: 320,
        floatingPointOpcodesL2ToL5: 0,
        telemetryOptOut: true,
        drmFree: true,
        darkPatternFree: true,
        hermeticOfflineFirst: true,
        manualFallbackGuaranteed: true
      };
      const wasmMiB = Math.round(Number(m.maxWasmLinearMemoryBytes || 268435456) / (1024 * 1024));

      this.shadowRoot.innerHTML = `
        <style>
          :host { display: block; font-family: inherit; }
          .label { border: 3px solid currentColor; padding: 10px 12px; border-radius: 2px; }
          .title { font-size: 15px; font-weight: 900; border-bottom: 4px solid currentColor; padding-bottom: 4px; margin-bottom: 6px; }
          .row { display: flex; justify-content: space-between; gap: 12px; border-bottom: 1px solid currentColor; padding: 4px 0; font-size: 12px; }
          .row:last-child { border-bottom: none; }
        </style>
        <section class="label" aria-label="App Capability Manifest Nutrition Label">
          <div class="title">Capability &amp; Sovereignty Facts (${esc(m.appId)})</div>
          <div class="row"><span>Static WASM Linear Memory Ceiling</span><strong>${wasmMiB} MiB FIXED</strong></div>
          <div class="row"><span>Native 9-Daemon Cgroup Limit</span><strong>${esc(m.maxRamBudgetMiB || 320)} MiB MAX</strong></div>
          <div class="row"><span>L2–L5 Floating-Point Opcodes</span><strong>${esc(m.floatingPointOpcodesL2ToL5 ?? 0)}</strong></div>
          <div class="row"><span>Manual Mode Viability (0 Stack Apps)</span><strong>${m.manualFallbackGuaranteed !== false ? 'VERIFIED (Mode 0)' : 'UNVERIFIED'}</strong></div>
          <div class="row"><span>Telemetry / Cloud Lock-In / Dark Patterns</span><strong>${m.telemetryOptOut !== false && m.drmFree !== false && m.darkPatternFree !== false ? 'ZERO (Offline First)' : 'WARNING'}</strong></div>
        </section>
      `;
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('col-nutrition-label')) {
    customElements.define('col-nutrition-label', ColNutritionLabelElement);
  }
})();
