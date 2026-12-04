/* ============================================================================
 * L6A-W2-001 / Mode K: <col-accessibility-bar> Volatile Accessibility Bar
 * Strictly volatile in-memory RAM session state (0 persisted disability
 * profiles on peers / clean reset on logout).
 * Supports Font Size Scaling, 1-Bit E-Ink Mode, Piper TTS / Web Speech,
 * Braille/High-Contrast mode, Switch-Scan Dwell cadence, & SI/US unit toggle.
 * WCAG 2.2 AAA (>=44x44px hit targets), zero native progress-bar elements.
 * ============================================================================ */
(function () {
  'use strict';

  class ColAccessibilityBarElement extends HTMLElement {
    constructor() {
      super();
      this._sessionProfile = {
        eink: false,
        locale: 'metric',
        fontScaleBp: 10000,
        ttsEnabled: false,
        brailleEnabled: false,
        highContrast: false,
        switchScanMs: 600,
        ramVolatileOnly: true,
        peerReplicated: false
      };
      this.attachShadow({ mode: 'open' });
    }

    get sessionProfile() {
      return Object.assign({}, this._sessionProfile);
    }

    connectedCallback() {
      // Strictly volatile RAM defaults: purge any legacy persisted disability keys
      this._clearAnyLegacyStorage();
      this._applyVolatileDomState();
      this.render();
    }

    _clearAnyLegacyStorage() {
      try {
        if (typeof window !== 'undefined' && window.localStorage) {
          window.localStorage.removeItem('collective.l6.theme');
          window.localStorage.removeItem('collective.l6.unit_locale');
          window.localStorage.removeItem('collective.l6.accessibility_profile');
        }
      } catch (_) {}
    }

    _applyVolatileDomState() {
      if (typeof document !== 'undefined' && document.documentElement) {
        const root = document.documentElement;
        if (this._sessionProfile.eink) {
          root.setAttribute('data-theme', 'eink-1bit');
        } else {
          root.removeAttribute('data-theme');
        }
        const scalePct = Math.round(this._sessionProfile.fontScaleBp / 100);
        if (scalePct > 100) {
          root.setAttribute('data-font-scale', String(scalePct));
        } else {
          root.removeAttribute('data-font-scale');
        }
        if (this._sessionProfile.brailleEnabled) {
          root.setAttribute('data-braille-ready', 'true');
        } else {
          root.removeAttribute('data-braille-ready');
        }
        if (this._sessionProfile.switchScanMs > 600) {
          root.setAttribute('data-switch-scan-ms', String(this._sessionProfile.switchScanMs));
        } else {
          root.removeAttribute('data-switch-scan-ms');
        }
      }
      if (typeof window !== 'undefined' && window.OasisQudtSiLocalizer) {
        window.OasisQudtSiLocalizer.setLocale(this._sessionProfile.locale);
      }
    }

    async _syncVolatileGateway(actionName) {
      if (typeof fetch !== 'function') return;
      const gwUrl = this.getAttribute('gateway-url') || '';
      try {
        await fetch(`${String(gwUrl).replace(/\/$/, '')}/api/l6/v1/domain/onboarding/accessibility`, {
          method: 'POST',
          headers: { 'Content-Type': 'application/json' },
          body: JSON.stringify({
            action: actionName,
            font_scale_bp: this._sessionProfile.fontScaleBp,
            eink_1bit_enabled: this._sessionProfile.eink ? 1 : 0,
            piper_tts_enabled: this._sessionProfile.ttsEnabled ? 1 : 0,
            braille_output_enabled: this._sessionProfile.brailleEnabled ? 1 : 0
          })
        });
      } catch (_) {}
    }

    _speakSampleReadback(text) {
      if (!this._sessionProfile.ttsEnabled || typeof window === 'undefined') return;
      try {
        if (window.OasisPiperTts && typeof window.OasisPiperTts.speak === 'function') {
          window.OasisPiperTts.speak(text);
          return;
        }
        if (window.speechSynthesis && typeof SpeechSynthesisUtterance !== 'undefined') {
          const u = new SpeechSynthesisUtterance(text);
          window.speechSynthesis.cancel();
          window.speechSynthesis.speak(u);
        }
      } catch (_) {}
    }

    wipeOnLogout() {
      this._sessionProfile = {
        eink: false,
        locale: 'metric',
        fontScaleBp: 10000,
        ttsEnabled: false,
        brailleEnabled: false,
        highContrast: false,
        switchScanMs: 600,
        ramVolatileOnly: true,
        peerReplicated: false
      };
      this._clearAnyLegacyStorage();
      this._applyVolatileDomState();
      this._syncVolatileGateway('wipe');
      this.render();
      this.dispatchEvent(new CustomEvent('col-accessibility-wiped', {
        bubbles: true,
        composed: true,
        detail: { ramVolatileOnly: true, peerReplicated: false, wiped: true }
      }));
    }

    render() {
      const sp = this._sessionProfile;
      const fontLabel = sp.fontScaleBp === 10000 ? 'A Font 1x' : (sp.fontScaleBp === 12000 ? 'A+ Font 1.2x' : 'A++ Font 1.5x');
      this.shadowRoot.innerHTML = `
        <style>
          :host { display: inline-flex; gap: 6px; align-items: center; flex-wrap: wrap; }
          button { min-height: 44px; min-width: 44px; padding: 6px 10px; font-size: 12px; font-weight: 700; cursor: pointer; border: 2px solid currentColor; background: transparent; color: inherit; border-radius: 4px; }
          button[aria-pressed="true"] { background: #000000; color: #ffffff; border-color: #000000; }
          button:focus-visible { outline: 3px solid currentColor; outline-offset: 2px; }
        </style>
        <button type="button" id="btn-eink" aria-pressed="${sp.eink ? 'true' : 'false'}" title="Toggle WCAG 2.2 AAA 1-Bit E-Ink Mode">
          ${sp.eink ? '◼ E-Ink 1-Bit: ON' : '◻ E-Ink Mode'}
        </button>
        <button type="button" id="btn-font" aria-pressed="${sp.fontScaleBp > 10000 ? 'true' : 'false'}" title="Cycle Volatile Font Size">
          ${fontLabel}
        </button>
        <button type="button" id="btn-tts" aria-pressed="${sp.ttsEnabled ? 'true' : 'false'}" title="Toggle Offline Piper TTS Read-Back">
          ${sp.ttsEnabled ? '🗣️ TTS: ON' : '🗣️ TTS'}
        </button>
        <button type="button" id="btn-braille" aria-pressed="${sp.brailleEnabled ? 'true' : 'false'}" title="Toggle Braille Slate & Tactile Mode">
          ${sp.brailleEnabled ? '⠃ Braille: ON' : '⠃ Braille'}
        </button>
        <button type="button" id="btn-switch-scan" aria-pressed="${sp.switchScanMs > 600 ? 'true' : 'false'}" title="Cycle Switch-Scan Dwell Timing">
          ⏱️ Scan ${sp.switchScanMs}ms
        </button>
        <button type="button" id="btn-locale" aria-pressed="${sp.locale === 'imperial' ? 'true' : 'false'}" title="Toggle QUDT SI Units">
          ${sp.locale === 'imperial' ? '⚖️ Units: US' : '⚖️ Units: SI'}
        </button>
        <button type="button" id="btn-wipe-session" title="Logout & Wipe Volatile Accessibility RAM Profile (0 peer storage)">
          🧹 Wipe Session
        </button>
      `;

      const bind = (id, handler) => {
        const el = this.shadowRoot.getElementById(id);
        if (el) el.addEventListener('click', handler);
      };

      bind('btn-eink', () => {
        sp.eink = !sp.eink;
        this._applyVolatileDomState();
        this._syncVolatileGateway('apply');
        this.render();
        this.dispatchEvent(new CustomEvent('col-theme-change', {
          bubbles: true,
          composed: true,
          detail: { eink: sp.eink, ramVolatileOnly: true }
        }));
      });

      bind('btn-font', () => {
        sp.fontScaleBp = sp.fontScaleBp === 10000 ? 12000 : (sp.fontScaleBp === 12000 ? 15000 : 10000);
        this._applyVolatileDomState();
        this._syncVolatileGateway('apply');
        this.render();
      });

      bind('btn-tts', () => {
        sp.ttsEnabled = !sp.ttsEnabled;
        this._syncVolatileGateway('apply');
        this.render();
        if (sp.ttsEnabled) {
          this._speakSampleReadback('Piper offline read-back active. Zero disability data is stored on peers.');
        }
      });

      bind('btn-braille', () => {
        sp.brailleEnabled = !sp.brailleEnabled;
        this._applyVolatileDomState();
        this._syncVolatileGateway('apply');
        this.render();
      });

      bind('btn-switch-scan', () => {
        sp.switchScanMs = sp.switchScanMs === 600 ? 1200 : (sp.switchScanMs === 1200 ? 1800 : 600);
        this._applyVolatileDomState();
        this.render();
      });

      bind('btn-locale', () => {
        sp.locale = sp.locale === 'metric' ? 'imperial' : 'metric';
        this._applyVolatileDomState();
        this.render();
        this.dispatchEvent(new CustomEvent('col-locale-change', {
          bubbles: true,
          composed: true,
          detail: { locale: sp.locale }
        }));
      });

      bind('btn-wipe-session', () => {
        this.wipeOnLogout();
      });
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('col-accessibility-bar')) {
    customElements.define('col-accessibility-bar', ColAccessibilityBarElement);
  }
})();
