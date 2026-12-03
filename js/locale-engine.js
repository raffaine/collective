/**
 * js/locale-engine.js
 * Shared 3-Locale & Bioregional Runtime Engine for The Collective web portals.
 * Canonical locales:
 *   - en-us : Seattle, WA · United States (Default)
 *   - pt-br : São Paulo, SP · Brasil
 *   - fr-ca : Montréal, QC · Canada
 */
(function (global) {
  'use strict';

  var SUPPORTED = ['en-us', 'pt-br', 'fr-ca'];
  var STORAGE_KEY = 'collective.locale';
  var PORTAL_BASENAMES = {
    'index.html': true,
    'library.html': true,
    'alpha.html': true,
    'alpha_studio.html': true,
    'genesis.html': true,
    'podcast.html': true
  };

  var _activeLocale = null;
  var _listeners = [];
  var _activePageId = null;
  var _activePageHook = null;
  var _stylesInjected = false;

  function getRegistry() {
    return global.COLLECTIVE_LOCALE_REGISTRY || { defaultLocale: 'en-us', locales: {}, catalog: {} };
  }

  function buildAliasMap() {
    var map = {
      'en': 'en-us',
      'en-us': 'en-us',
      'us': 'en-us',
      'seattle': 'en-us',
      'pt': 'pt-br',
      'pt-br': 'pt-br',
      'br': 'pt-br',
      'bra': 'pt-br',
      'sp': 'pt-br',
      'saopaulo': 'pt-br',
      'fr': 'fr-ca',
      'fr-ca': 'fr-ca',
      'ca': 'fr-ca',
      'qc': 'fr-ca',
      'qb': 'fr-ca',
      'mtl': 'fr-ca',
      'montreal': 'fr-ca',
      'quebec': 'fr-ca'
    };
    var reg = getRegistry();
    if (reg && reg.locales) {
      Object.keys(reg.locales).forEach(function (code) {
        map[code.toLowerCase()] = code;
        var aliases = reg.locales[code].aliases || [];
        aliases.forEach(function (alias) {
          map[String(alias).toLowerCase()] = code;
        });
      });
    }
    return map;
  }

  function normalize(raw) {
    if (!raw || typeof raw !== 'string') return 'en-us';
    var clean = raw.trim().toLowerCase().replace(/_/g, '-');
    var map = buildAliasMap();
    if (map[clean]) return map[clean];
    if (clean.indexOf('pt') === 0) return 'pt-br';
    if (clean.indexOf('fr') === 0) return 'fr-ca';
    if (clean.indexOf('en') === 0) return 'en-us';
    return 'en-us';
  }

  function detect() {
    try {
      var params = new URLSearchParams(global.location.search);
      var qLang = params.get('lang');
      if (qLang) return normalize(qLang);
    } catch (_) {}

    try {
      var saved = global.localStorage.getItem(STORAGE_KEY);
      if (saved) return normalize(saved);
    } catch (_) {}

    try {
      var navLangs = (global.navigator && global.navigator.languages && global.navigator.languages.length)
        ? global.navigator.languages
        : [global.navigator && global.navigator.language];
      for (var i = 0; i < navLangs.length; i++) {
        var l = String(navLangs[i] || '').toLowerCase();
        if (l.indexOf('pt') === 0) return 'pt-br';
        if (l.indexOf('fr') === 0) return 'fr-ca';
        if (l.indexOf('en') === 0) return 'en-us';
      }
    } catch (_) {}

    return 'en-us';
  }

  function get() {
    if (!_activeLocale) {
      _activeLocale = detect();
    }
    return _activeLocale;
  }

  function getRoot() {
    var rootAttr = document.documentElement.getAttribute('data-root') || '.';
    return rootAttr.replace(/\/+$/, '') || '.';
  }

  function resolve(relPath) {
    if (!relPath) return '';
    if (/^(https?:|mailto:|data:|#|\/|\?)/i.test(relPath)) return relPath;
    var root = getRoot();
    var cleanRel = relPath.replace(/^\.\//, '');
    return root === '.' ? cleanRel : root + '/' + cleanRel;
  }

  function getInfo(code) {
    var norm = code ? normalize(code) : get();
    var reg = getRegistry();
    return (reg.locales && reg.locales[norm]) || {
      code: norm,
      shortCode: norm === 'en-us' ? 'en' : norm,
      bcp47: norm,
      flag: '',
      city: '',
      regionCode: '',
      label: norm,
      shortLabel: norm,
      territoryLabel: norm,
      paths: {}
    };
  }

  function getAsset(group, id, code) {
    var norm = code ? normalize(code) : get();
    var reg = getRegistry();
    var grp = reg.catalog && reg.catalog[group];
    if (!grp || !grp[id]) return null;
    if (grp[id][norm]) return grp[id][norm];
    return grp[id];
  }

  function isPortalHref(rawHref) {
    if (!rawHref || /^(https?:|mailto:|tel:|javascript:|#)/i.test(rawHref)) return false;
    var withoutHash = rawHref.split('#')[0];
    var pathPart = withoutHash.split('?')[0];
    if (!pathPart) return false;
    var segments = pathPart.split('/');
    var base = segments[segments.length - 1];
    return !!PORTAL_BASENAMES[base];
  }

  function updateHrefWithLang(rawHref, locCode) {
    var hashIdx = rawHref.indexOf('#');
    var hash = hashIdx >= 0 ? rawHref.slice(hashIdx) : '';
    var beforeHash = hashIdx >= 0 ? rawHref.slice(0, hashIdx) : rawHref;

    var qIdx = beforeHash.indexOf('?');
    var pathPart = qIdx >= 0 ? beforeHash.slice(0, qIdx) : beforeHash;
    var queryPart = qIdx >= 0 ? beforeHash.slice(qIdx + 1) : '';

    var params = new URLSearchParams(queryPart);
    params.set('lang', locCode);
    return pathPart + '?' + params.toString() + hash;
  }

  function propagateLinks(rootEl) {
    var scope = rootEl || document;
    var locCode = get();
    var anchors = scope.querySelectorAll('a[href]');
    for (var i = 0; i < anchors.length; i++) {
      var a = anchors[i];
      if (a.getAttribute('data-keep-lang') === 'true') continue;
      var raw = a.getAttribute('href');
      if (isPortalHref(raw)) {
        a.setAttribute('href', updateHrefWithLang(raw, locCode));
      }
    }
  }

  function updateUrlParam(locCode) {
    try {
      var url = new URL(global.location.href);
      url.searchParams.set('lang', locCode);
      global.history.replaceState({}, '', url.toString());
    } catch (_) {}
  }

  function syncSwitcherButtons(locCode) {
    var btns = document.querySelectorAll('.cl-switcher-btn[data-locale]');
    for (var i = 0; i < btns.length; i++) {
      var btn = btns[i];
      var isMatch = btn.getAttribute('data-locale') === locCode;
      btn.classList.toggle('is-active', isMatch);
      btn.setAttribute('aria-pressed', isMatch ? 'true' : 'false');
    }
  }

  function applyPageI18n(pageId) {
    var pid = pageId || _activePageId;
    if (!pid) return;
    var all = global.COLLECTIVE_I18N || {};
    var pageDict = all[pid];
    if (!pageDict) return;
    var locCode = get();
    var locDict = pageDict[locCode] || pageDict['en-us'];
    if (!locDict) return;

    if (locDict.title) {
      document.title = locDict.title;
    }

    var strings = locDict.strings || {};
    var textEls = document.querySelectorAll('[data-i18n]');
    for (var i = 0; i < textEls.length; i++) {
      var el = textEls[i];
      var key = el.getAttribute('data-i18n');
      if (Object.prototype.hasOwnProperty.call(strings, key)) {
        el.textContent = strings[key];
      }
    }

    var htmlEls = document.querySelectorAll('[data-i18n-html]');
    for (var j = 0; j < htmlEls.length; j++) {
      var hEl = htmlEls[j];
      var hKey = hEl.getAttribute('data-i18n-html');
      if (Object.prototype.hasOwnProperty.call(strings, hKey)) {
        hEl.innerHTML = strings[hKey];
      }
    }

    var ariaEls = document.querySelectorAll('[data-i18n-aria]');
    for (var k = 0; k < ariaEls.length; k++) {
      var aEl = ariaEls[k];
      var aKey = aEl.getAttribute('data-i18n-aria');
      if (Object.prototype.hasOwnProperty.call(strings, aKey)) {
        aEl.setAttribute('aria-label', strings[aKey]);
      }
    }
  }

  function injectSwitcherStyles() {
    if (_stylesInjected || document.getElementById('collective-locale-switcher-css')) {
      _stylesInjected = true;
      return;
    }
    var style = document.createElement('style');
    style.id = 'collective-locale-switcher-css';
    style.textContent = [
      '.cl-switcher {',
      '  display: inline-flex;',
      '  align-items: center;',
      '  gap: 4px;',
      '  padding: 3px;',
      '  border-radius: 6px;',
      '  font-family: "SFMono-Regular", Consolas, "Courier New", monospace;',
      '  flex-wrap: wrap;',
      '}',
      '.cl-switcher.cl-theme-light {',
      '  background: rgba(253, 252, 248, 0.85);',
      '  backdrop-filter: blur(6px);',
      '  border: 1px solid rgba(79, 121, 66, 0.28);',
      '}',
      '.cl-switcher.cl-theme-dark {',
      '  background: rgba(24, 28, 35, 0.92);',
      '  border: 1px solid #2e343d;',
      '}',
      '.cl-switcher-btn {',
      '  appearance: none;',
      '  border: 1px solid transparent;',
      '  background: transparent;',
      '  cursor: pointer;',
      '  padding: 6px 10px;',
      '  border-radius: 4px;',
      '  font-family: inherit;',
      '  font-size: 0.75rem;',
      '  font-weight: 700;',
      '  letter-spacing: 0.04em;',
      '  display: inline-flex;',
      '  align-items: center;',
      '  gap: 5px;',
      '  transition: all 0.2s ease;',
      '  white-space: nowrap;',
      '}',
      '.cl-switcher.cl-compact .cl-switcher-btn {',
      '  padding: 5px 8px;',
      '  font-size: 0.72rem;',
      '}',
      '.cl-theme-light .cl-switcher-btn {',
      '  color: #5b4031;',
      '}',
      '.cl-theme-light .cl-switcher-btn:hover {',
      '  color: #4F7942;',
      '  background: rgba(79, 121, 66, 0.08);',
      '}',
      '.cl-theme-light .cl-switcher-btn.is-active {',
      '  background: #4F7942;',
      '  color: #FDFCF8;',
      '  border-color: #4F7942;',
      '}',
      '.cl-theme-dark .cl-switcher-btn {',
      '  color: #9aa4b2;',
      '}',
      '.cl-theme-dark .cl-switcher-btn:hover {',
      '  color: #FFD700;',
      '  border-color: rgba(255, 215, 0, 0.35);',
      '}',
      '.cl-theme-dark .cl-switcher-btn.is-active {',
      '  background: #FFD700;',
      '  color: #111317;',
      '  border-color: #FFD700;',
      '}',
      '.cl-switcher-city {',
      '  font-weight: 600;',
      '  opacity: 0.9;',
      '}',
      '@media (max-width: 640px) {',
      '  .cl-switcher.cl-compact .cl-switcher-city { display: none; }',
      '}'
    ].join('\n');
    document.head.appendChild(style);
    _stylesInjected = true;
  }

  function mountSwitcher(target, options) {
    var el = typeof target === 'string' ? document.querySelector(target) : target;
    if (!el) return null;
    injectSwitcherStyles();

    var opts = options || {};
    var theme = opts.theme === 'dark' ? 'dark' : 'light';
    var compact = !!opts.compact;
    var active = get();

    var labels = {
      'en-us': { flag: '🇺🇸', code: 'EN', city: 'Seattle' },
      'pt-br': { flag: '🇧🇷', code: 'PT-BR', city: 'São Paulo' },
      'fr-ca': { flag: '🇨🇦', code: 'FR-CA', city: 'Montréal' }
    };

    var wrap = document.createElement('div');
    wrap.className = 'cl-switcher cl-theme-' + theme + (compact ? ' cl-compact' : '');
    wrap.setAttribute('role', 'group');
    wrap.setAttribute('aria-label', 'Region and language edition');

    SUPPORTED.forEach(function (code) {
      var meta = labels[code];
      var info = getInfo(code);
      var btn = document.createElement('button');
      btn.type = 'button';
      btn.className = 'cl-switcher-btn' + (active === code ? ' is-active' : '');
      btn.setAttribute('data-locale', code);
      btn.setAttribute('aria-pressed', active === code ? 'true' : 'false');
      btn.title = info.label || (meta.code + ' · ' + meta.city);
      btn.innerHTML =
        '<span>' + meta.flag + '</span>' +
        '<span>' + meta.code + '</span>' +
        '<span class="cl-switcher-city">&middot; ' + meta.city + '</span>';
      btn.addEventListener('click', function () {
        set(code);
      });
      wrap.appendChild(btn);
    });

    el.innerHTML = '';
    el.appendChild(wrap);
    return wrap;
  }

  function set(rawCode, options) {
    var opts = options || {};
    var nextCode = normalize(rawCode);
    _activeLocale = nextCode;

    var info = getInfo(nextCode);
    document.documentElement.lang = info.bcp47 || nextCode;

    if (opts.persist !== false) {
      try {
        global.localStorage.setItem(STORAGE_KEY, nextCode);
      } catch (_) {}
    }
    if (opts.updateUrl !== false) {
      updateUrlParam(nextCode);
    }

    syncSwitcherButtons(nextCode);

    if (_activePageId) {
      applyPageI18n(_activePageId);
    }
    if (typeof _activePageHook === 'function') {
      _activePageHook(nextCode, api);
    }

    propagateLinks();

    for (var i = 0; i < _listeners.length; i++) {
      try {
        _listeners[i](nextCode, info);
      } catch (_) {}
    }

    return nextCode;
  }

  function onChange(cb) {
    if (typeof cb === 'function') {
      _listeners.push(cb);
    }
  }

  function initPage(pageId, hook) {
    _activePageId = pageId || null;
    _activePageHook = typeof hook === 'function' ? hook : null;
    var locCode = get();
    var info = getInfo(locCode);
    document.documentElement.lang = info.bcp47 || locCode;

    if (_activePageId) {
      applyPageI18n(_activePageId);
    }
    if (_activePageHook) {
      _activePageHook(locCode, api);
    }
    syncSwitcherButtons(locCode);
    propagateLinks();
    return locCode;
  }

  var api = {
    SUPPORTED: SUPPORTED,
    normalize: normalize,
    detect: detect,
    get: get,
    set: set,
    getRoot: getRoot,
    resolve: resolve,
    getInfo: getInfo,
    getAsset: getAsset,
    propagateLinks: propagateLinks,
    mountSwitcher: mountSwitcher,
    applyPageI18n: applyPageI18n,
    initPage: initPage,
    onChange: onChange
  };

  global.CollectiveLocale = api;
})(window);
