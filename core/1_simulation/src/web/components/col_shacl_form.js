/* ============================================================================
 * L6A-C0-002: <col-shacl-form> Declarative JSON-LD SHACL Input Kernel
 * Pure Vanilla WebComponent, WCAG 2.2 AAA (>=44px controls), zero progress-bar tags.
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

  class ColShaclFormElement extends HTMLElement {
    constructor() {
      super();
      this._shape = null;
      this.attachShadow({ mode: 'open' });
    }

    set shape(val) {
      this._shape = val && typeof val === 'object' ? val : null;
      this.render();
    }

    get shape() {
      return this._shape;
    }

    connectedCallback() {
      if (!this._shape && this.hasAttribute('shape-json')) {
        try {
          this._shape = JSON.parse(this.getAttribute('shape-json') || 'null');
        } catch (_) {}
      }
      this.render();
    }

    render() {
      const shape = this._shape || {
        title: 'Declare Action Intent',
        submitLabel: 'Preview Readback',
        properties: []
      };
      const props = Array.isArray(shape.properties) ? shape.properties : [];
      const fieldsHtml = props.map((p, idx) => {
        const path = String(p.path || `field_${idx}`);
        const label = String(p.name || p.label || path);
        const type = p.datatype === 'integer' || p.datatype === 'number' ? 'number' : 'text';
        const defVal = p.defaultValue !== undefined ? p.defaultValue : '';
        const minAttr = p.minInclusive !== undefined ? `min="${esc(p.minInclusive)}"` : '';
        const maxAttr = p.maxInclusive !== undefined ? `max="${esc(p.maxInclusive)}"` : '';
        const reqAttr = Number(p.minCount || 0) > 0 ? 'required' : '';
        const unit = p.unitLabel ? ` <span class="unit">(${esc(p.unitLabel)})</span>` : '';
        return `
          <div class="field-row">
            <label for="f-${esc(path)}">${esc(label)}${unit}</label>
            <input id="f-${esc(path)}" name="${esc(path)}" type="${type}" value="${esc(defVal)}" ${minAttr} ${maxAttr} ${reqAttr} />
          </div>
        `;
      }).join('');

      this.shadowRoot.innerHTML = `
        <style>
          :host { display: block; font-family: inherit; }
          form { display: flex; flex-direction: column; gap: 10px; border: 2px solid currentColor; padding: 12px; border-radius: 4px; }
          .title { font-weight: 700; font-size: 14px; }
          .field-row { display: flex; flex-direction: column; gap: 4px; }
          label { font-size: 12px; font-weight: 600; }
          input { min-height: 44px; padding: 6px 10px; font-size: 14px; border: 2px solid currentColor; background: transparent; color: inherit; }
          button { min-height: 44px; min-width: 44px; padding: 8px 14px; font-size: 14px; font-weight: 700; cursor: pointer; border: 2px solid currentColor; background: transparent; color: inherit; }
          input:focus-visible, button:focus-visible { outline: 3px solid currentColor; outline-offset: 2px; }
        </style>
        <form part="form">
          <div class="title">${esc(shape.title || 'SHACL Intent Form')}</div>
          ${fieldsHtml}
          <button type="submit">${esc(shape.submitLabel || 'Preview Physical Readback')}</button>
        </form>
      `;

      const form = this.shadowRoot.querySelector('form');
      if (form) {
        form.addEventListener('submit', (ev) => {
          ev.preventDefault();
          const data = {};
          props.forEach((p) => {
            const path = String(p.path || '');
            const el = form.querySelector(`[name="${path}"]`);
            if (!el) return;
            data[path] = (p.datatype === 'integer' || p.datatype === 'number')
              ? Number(el.value)
              : String(el.value);
          });
          this.dispatchEvent(new CustomEvent('col-shacl-submit', {
            bubbles: true,
            composed: true,
            detail: { shapeId: shape.id || '', values: data }
          }));
        });
      }
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('col-shacl-form')) {
    customElements.define('col-shacl-form', ColShaclFormElement);
  }
})();
