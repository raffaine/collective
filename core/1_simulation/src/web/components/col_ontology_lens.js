/* ============================================================================
 * L6A-S0-001: <col-ontology-lens> Ontologically Adaptable Domain App Runtime
 * Vanilla ES2022 WebComponent, WCAG 2.2 AAA (>=44px controls), e-ink-1bit ready.
 * Adapts forms, QUDT unit localization, L4 tasks, and L5 governance dynamically
 * from live JSON-LD / SHACL schemas without hardcoded scenario UI branches.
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

  function formatSiValue(value, unit) {
    const loc = typeof window !== 'undefined' ? window.OasisQudtSiLocalizer : null;
    if (loc && typeof loc.formatMetric === 'function' && unit) {
      try {
        return loc.formatMetric(unit, Number(value));
      } catch (_) {}
    }
    return unit ? `${value} ${unit}` : String(value);
  }

  function defaultBundleForDomain(domainSlug) {
    const d = String(domainSlug || 'forge').trim() || 'forge';
    return {
      '@context': {
        col: 'https://w3id.org/collective/v1/',
        sh: 'http://www.w3.org/ns/shacl#',
        qudt: 'http://qudt.org/schema/qudt/'
      },
      domain: d,
      title: `Domain App: ${d}`,
      blocksManual3d: false,
      'sh:NodeShape': {
        id: `col:shape.${d}.default.v1`,
        title: `Configure ${d} Policy`,
        submitLabel: 'Preview L6->L5->L4 Read-Back',
        'sh:property': [
          {
            path: 'enveloping_acoustic_ceiling_cb',
            name: 'Acoustic Quiet Ceiling',
            datatype: 'integer',
            'qudt:unit': 'cB',
            unitLabel: 'cB',
            minInclusive: 200,
            maxInclusive: 550,
            defaultValue: 380,
            minCount: 1
          }
        ]
      },
      l4Tasks: [
        {
          taskId: `l4.${d}.calm`,
          title: 'Sync domain stewardship schedule cleanly',
          priorityTier: 980,
          blocks_manual_3d: false,
          status: 'READY'
        }
      ],
      l5Governance: {
        formula: 'V_i(t) = 10000 + R_i(t)',
        pendingYields: 0,
        submittedIntents: 0
      },
      l3Telemetry: {
        simL2SeamQuality: '0x01',
        intentUturn: 'L6 -> L5 -> L4 -> L3 -> SimL2'
      }
    };
  }

  class ColOntologyLensElement extends HTMLElement {
    constructor() {
      super();
      this._bundle = defaultBundleForDomain('forge');
      this._lastReadback = null;
      this.attachShadow({ mode: 'open' });
    }

    set bundle(doc) {
      this.adaptOntology(doc);
    }

    get bundle() {
      return this._bundle;
    }

    adaptOntology(doc) {
      if (doc && typeof doc === 'object') {
        this._bundle = doc;
      }
      this.render();
    }

    async loadFromGateway(domainSlug) {
      const target = String(domainSlug || this.getAttribute('domain') || 'forge');
      if (typeof window !== 'undefined' &&
          window.OasisDaemonClient &&
          typeof window.OasisDaemonClient.fetchDomainOntologySchema === 'function') {
        try {
          const fetched = await window.OasisDaemonClient.fetchDomainOntologySchema(target);
          if (fetched && typeof fetched === 'object') {
            this.adaptOntology(fetched);
            return fetched;
          }
        } catch (_) {}
      }
      const fallback = defaultBundleForDomain(target);
      this.adaptOntology(fallback);
      return fallback;
    }

    connectedCallback() {
      const attrDomain = this.getAttribute('domain');
      if (attrDomain) {
        this._bundle = defaultBundleForDomain(attrDomain);
      }
      this.render();
    }

    _extractShapeSpec() {
      const doc = this._bundle || {};
      const nodeShape = doc['sh:NodeShape'] || doc.shape || {};
      const rawProps = Array.isArray(nodeShape['sh:property'])
        ? nodeShape['sh:property']
        : (Array.isArray(nodeShape.properties) ? nodeShape.properties : []);

      const mappedProps = rawProps.map((p, idx) => ({
        path: String(p.path || p['sh:path'] || `field_${idx}`),
        name: String(p.name || p['sh:name'] || p.label || p.path || `Field ${idx}`),
        datatype: String(p.datatype || p['sh:datatype'] || 'integer'),
        unitLabel: String(p['qudt:unit'] || p.unitLabel || ''),
        minInclusive: p.minInclusive ?? p['sh:minInclusive'],
        maxInclusive: p.maxInclusive ?? p['sh:maxInclusive'],
        defaultValue: p.defaultValue ?? p['sh:defaultValue'] ?? '',
        minCount: p.minCount ?? p['sh:minCount'] ?? 0
      }));

      return {
        id: String(nodeShape.id || `col:shape.${doc.domain || 'domain'}.v1`),
        title: String(nodeShape.title || doc.title || 'Dynamic Ontology Action'),
        submitLabel: String(nodeShape.submitLabel || 'Preview L6->L5->L4 Read-Back'),
        properties: mappedProps
      };
    }

    render() {
      const doc = this._bundle || {};
      const shapeSpec = this._extractShapeSpec();
      const l4Tasks = Array.isArray(doc.l4Tasks) ? doc.l4Tasks : [];
      const l5Gov = doc.l5Governance && typeof doc.l5Governance === 'object' ? doc.l5Governance : {};
      const l3Tel = doc.l3Telemetry && typeof doc.l3Telemetry === 'object' ? doc.l3Telemetry : {};

      const tasksHtml = l4Tasks.length
        ? l4Tasks.map((t) => (
            `<li class="task-item">` +
            `<span class="task-title">${esc(t.title || t.taskId || 'Task')}</span>` +
            `<span class="task-meta">P${esc(t.priorityTier || 980)} · ${esc(t.status || 'READY')} · Direct 3D: Unblocked</span>` +
            `</li>`
          )).join('')
        : '<li class="task-empty">No pending L4 tasks — calm equilibrium.</li>';

      this.shadowRoot.innerHTML = `
        <style>
          :host { display: block; font-family: inherit; }
          .lens-wrap { display: flex; flex-direction: column; gap: 10px; border: 2px solid currentColor; padding: 12px; border-radius: 4px; }
          .lens-head { display: flex; justify-content: space-between; align-items: baseline; gap: 8px; flex-wrap: wrap; }
          .lens-title { font-weight: 800; font-size: 15px; }
          .lens-domain { font-size: 12px; font-weight: 700; border: 1px solid currentColor; padding: 2px 6px; border-radius: 3px; }
          .meta-bar { display: flex; gap: 12px; flex-wrap: wrap; font-size: 12px; }
          .tasks-box { border: 1px solid currentColor; padding: 8px 10px; border-radius: 3px; }
          .tasks-head { font-weight: 700; font-size: 12px; margin-bottom: 6px; }
          ul { margin: 0; padding-left: 18px; display: flex; flex-direction: column; gap: 4px; }
          .task-item { font-size: 12px; }
          .task-meta { display: block; opacity: 0.85; font-size: 11px; }
        </style>
        <section class="lens-wrap" aria-label="${esc(doc.title || 'Domain Ontology App')}">
          <div class="lens-head">
            <span class="lens-title">${esc(doc.title || 'Ontology-Adaptive Domain Lens')}</span>
            <span class="lens-domain">domain:${esc(doc.domain || 'custom')}</span>
          </div>
          <div class="meta-bar">
            <span>L5 Governance: ${esc(l5Gov.formula || 'V_i(t) = 10000 + R_i(t)')}</span>
            <span>L3 Seam: ${esc(l3Tel.simL2SeamQuality || '0x01')}</span>
          </div>
          <div class="tasks-box">
            <div class="tasks-head">L4 Orchestrated Tasks</div>
            <ul>${tasksHtml}</ul>
          </div>
          <col-shacl-form id="dynamic-form"></col-shacl-form>
          <col-readback-card id="dynamic-readback"></col-readback-card>
        </section>
      `;

      const formEl = this.shadowRoot.getElementById('dynamic-form');
      if (formEl) {
        formEl.shape = shapeSpec;
        formEl.addEventListener('col-shacl-submit', (ev) => {
          const vals = (ev && ev.detail && ev.detail.values) ? ev.detail.values : {};
          const items = shapeSpec.properties.map((p) => {
            const raw = vals[p.path] !== undefined ? vals[p.path] : p.defaultValue;
            return {
              label: p.name,
              localized: formatSiValue(raw, p.unitLabel),
              si: p.unitLabel ? `${raw} ${p.unitLabel}` : String(raw)
            };
          });
          this._lastReadback = {
            title: `${doc.title || 'Domain Lens'} — Deterministic Read-Back`,
            route: `${l3Tel.intentUturn || 'L6 -> L5 -> L4 -> L3 -> SimL2'}`,
            items
          };
          const rb = this.shadowRoot.getElementById('dynamic-readback');
          if (rb) {
            rb.summary = this._lastReadback;
          }
          this.dispatchEvent(new CustomEvent('col-ontology-intent-preview', {
            bubbles: true,
            composed: true,
            detail: { domain: doc.domain || '', values: vals, readback: this._lastReadback }
          }));
        });
      }

      const rbEl = this.shadowRoot.getElementById('dynamic-readback');
      if (rbEl && this._lastReadback) {
        rbEl.summary = this._lastReadback;
      }
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('col-ontology-lens')) {
    customElements.define('col-ontology-lens', ColOntologyLensElement);
  }
})();
