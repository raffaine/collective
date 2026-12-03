/* ============================================================================
 * L6A-C0-002: Honest QUDT SI & Locale Unit Localizer (10^12 uJ/MJ, 3.6e12 uJ/kWh)
 * Zero-dependency browser/Node utility for all L6 lenses and WebComponents.
 * ============================================================================ */
(function (rootScope) {
  'use strict';

  const UJ_PER_MJ = 1000000000000;
  const UJ_PER_KWH = 3600000000000;

  const OasisQudtSiLocalizer = {
    locale: 'metric',

    setLocale(nextLocale) {
      this.locale = nextLocale === 'imperial' ? 'imperial' : 'metric';
      try {
        if (typeof window !== 'undefined' && window.localStorage) {
          window.localStorage.setItem('collective.l6.unit_locale', this.locale);
        }
      } catch (_) {}
      return this.locale;
    },

    getLocale() {
      try {
        if (typeof window !== 'undefined' && window.localStorage) {
          const saved = window.localStorage.getItem('collective.l6.unit_locale');
          if (saved === 'imperial' || saved === 'metric') {
            this.locale = saved;
          }
        }
      } catch (_) {}
      return this.locale;
    },

    formatExergyMj(ujVal, localeOverride) {
      const loc = localeOverride || this.locale;
      const uj = Number(ujVal || 0);
      if (loc === 'imperial') {
        const kwh = uj / UJ_PER_KWH;
        return `${kwh.toFixed(3)} kWh`;
      }
      const mj = uj / UJ_PER_MJ;
      return `${mj.toFixed(3)} MJ`;
    },

    formatExergyKwh(ujVal) {
      return `${(Number(ujVal || 0) / UJ_PER_KWH).toFixed(3)} kWh`;
    },

    formatTemperatureMk(mkVal, localeOverride) {
      const loc = localeOverride || this.locale;
      const celsius = Number(mkVal || 293150) / 1000 - 273.15;
      if (loc === 'imperial') {
        const fahr = celsius * 1.8 + 32.0;
        return `${fahr.toFixed(1)} °F`;
      }
      return `${celsius.toFixed(1)} °C`;
    },

    formatVolumeMl(mlVal, localeOverride) {
      const loc = localeOverride || this.locale;
      const ml = Number(mlVal || 0);
      if (loc === 'imperial') {
        const gal = ml / 3785.411784;
        return `${gal.toFixed(2)} gal`;
      }
      const liters = ml / 1000.0;
      return `${liters.toFixed(2)} L`;
    },

    formatMassMg(mgVal, localeOverride) {
      const loc = localeOverride || this.locale;
      const mg = Number(mgVal || 0);
      if (loc === 'imperial') {
        const lb = mg / 453592.37;
        return `${lb.toFixed(2)} lb`;
      }
      const kg = mg / 1000000.0;
      return `${kg.toFixed(2)} kg`;
    },

    formatAcousticCb(cbVal) {
      const dba = Number(cbVal || 0) / 10.0;
      return `${dba.toFixed(1)} dBA`;
    },

    formatBasisPoints(bpVal) {
      const pct = Number(bpVal || 0) / 100.0;
      return `${pct.toFixed(1)}%`;
    },

    formatMetric(unit, value, localeOverride) {
      const u = String(unit || '').trim();
      if (u === 'uJ' || u === 'MJ') {
        return this.formatExergyMj(value, localeOverride);
      }
      if (u === 'kWh') {
        return this.formatExergyKwh(value);
      }
      if (u === 'mK' || u === 'K') {
        return this.formatTemperatureMk(value, localeOverride);
      }
      if (u === 'mL' || u === 'L') {
        return this.formatVolumeMl(value, localeOverride);
      }
      if (u === 'mg' || u === 'kg') {
        return this.formatMassMg(value, localeOverride);
      }
      if (u === 'cB' || u === 'dBA') {
        return this.formatAcousticCb(value);
      }
      if (u === 'bp') {
        return this.formatBasisPoints(value);
      }
      if (u === 'mW') {
        return `${(Number(value || 0) / 1000.0).toFixed(1)} W`;
      }
      if (u === 'W') {
        return `${Number(value || 0).toFixed(1)} W`;
      }
      if (u === 'KB' || u === 'MiB' || u === 'count') {
        return `${Math.round(Number(value || 0))} ${u}`;
      }
      return u ? `${value} ${u}` : String(value ?? '');
    }
  };

  if (rootScope) {
    rootScope.OasisQudtSiLocalizer = OasisQudtSiLocalizer;
  }
  if (typeof module !== 'undefined' && module.exports) {
    module.exports = OasisQudtSiLocalizer;
  }
})(typeof window !== 'undefined' ? window : globalThis);
