/* ============================================================================
 * L6A-C0-002 / Mode K: <col-accessibility-bar> E-Ink Theme & SI Unit Toggle
 * WCAG 2.2 AAA (>=44x44px buttons), persists across shell & companion views.
 * ============================================================================ */
(function () {
  'use strict';

  class ColAccessibilityBarElement extends HTMLElement {
    constructor() {
      super();
      this._eink = false;
      this._locale = 'metric';
      this.attachShadow({ mode: 'open' });
    }

    connectedCallback() {
      try {
        if (window.localStorage) {
          this._eink = window.localStorage.getItem('collective.l6.theme') === 'eink-1bit';
          const savedLoc = window.localStorage.getItem('collective.l6.unit_locale');
          if (savedLoc === 'imperial' || savedLoc === 'metric') {
            this._locale = savedLoc;
          }
        }
      } catch (_) {}
      this._applyThemeAndLocale();
      this.render();
    }

    _applyThemeAndLocale() {
      if (typeof document !== 'undefined' && document.documentElement) {
        if (this._eink) {
          document.documentElement.setAttribute('data-theme', 'eink-1bit');
        } else {
          document.documentElement.removeAttribute('data-theme');
        }
      }
      if (typeof window !== 'undefined' && window.OasisQudtSiLocalizer) {
        window.OasisQudtSiLocalizer.setLocale(this._locale);
      }
      try {
        if (window.localStorage) {
          window.localStorage.setItem('collective.l6.theme', this._eink ? 'eink-1bit' : 'standard');
        }
      } catch (_) {}
    }

    render() {
      this.shadowRoot.innerHTML = `
        <style>
          :host { display: inline-flex; gap: 6px; align-items: center; flex-wrap: wrap; }
          button { min-height: 44px; min-width: 44px; padding: 6px 12px; font-size: 12px; font-weight: 700; cursor: pointer; border: 2px solid currentColor; background: transparent; color: inherit; border-radius: 4px; }
          button[aria-pressed="true"] { background: #000000; color: #ffffff; border-color: #000000; }
          button:focus-visible { outline: 3px solid currentColor; outline-offset: 2px; }
        </style>
        <button type="button" id="btn-eink" aria-pressed="${this._eink ? 'true' : 'false'}" title="Toggle WCAG 2.2 AAA 1-Bit E-Ink Mode">
          ${this._eink ? '◼ E-Ink 1-Bit: ON' : '◻ E-Ink Mode'}
        </button>
        <button type="button" id="btn-locale" aria-pressed="${this._locale === 'imperial' ? 'true' : 'false'}" title="Toggle QUDT SI Units (Metric / US Customary)">
          ${this._locale === 'imperial' ? '⚖️ Units: US' : '⚖️ Units: SI'}
        </button>
      `;

      const einkBtn = this.shadowRoot.getElementById('btn-eink');
      const locBtn = this.shadowRoot.getElementById('btn-locale');
      if (einkBtn) {
        einkBtn.addEventListener('click', () => {
          this._eink = !this._eink;
          this._applyThemeAndLocale();
          this.render();
          this.dispatchEvent(new CustomEvent('col-theme-change', {
            bubbles: true,
            composed: true,
            detail: { eink: this._eink }
          }));
        });
      }
      if (locBtn) {
        locBtn.addEventListener('click', () => {
          this._locale = this._locale === 'metric' ? 'imperial' : 'metric';
          this._applyThemeAndLocale();
          this.render();
          this.dispatchEvent(new CustomEvent('col-locale-change', {
            bubbles: true,
            composed: true,
            detail: { locale: this._locale }
          }));
        });
      }
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('col-accessibility-bar')) {
    customElements.define('col-accessibility-bar', ColAccessibilityBarElement);
  }
})();
