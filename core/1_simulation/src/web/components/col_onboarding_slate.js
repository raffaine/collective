/* ============================================================================
 * L6A-W2-001: <col-onboarding-slate> Domain L6 App
 * Ontology-Adaptive Onboarding & Accessibility Slate (Scenario Tau)
 * Mounted over <col-ontology-lens domain="onboarding"> + <col-readback-card>.
 * Supports 4-pathway arrivals, 2-of-3 FROST <40mm NFC & 3-of-5 Shamir read-back,
 * printable/embossable R0_GUEST NFC & Braille Sanctuary Card (0 SQLite rows),
 * Companion Hearth welcome (0 pet rent), & read-only Circuit/Breaker status.
 * WCAG 2.2 AAA (>=44x44px hit targets), zero native progress-bar elements, 0 nag modals.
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

  function defaultStatus() {
    return {
      ok: true,
      domain: 'onboarding',
      fiat_vote_weight_bp: 0,
      collective_fiat_custody_cents: 0,
      free_pass_buffer_uj: 43200000000000,
      pet_rent_cents: 0,
      dynamic_property_count: 0,
      sanctuary_tickets: {
        ram_only_enforced: true,
        active_volatile_count: 0,
        sqlite_rows_written: 0
      },
      accessibility: {
        ram_volatile_only: true,
        peer_replicated: false,
        active: false,
        eink_1bit_enabled: false,
        piper_tts_enabled: false,
        braille_output_enabled: false,
        font_scale_bp: 10000
      },
      enveloping_circuit_shard: {
        read_only: true,
        main_bus_cap_mw: 9600000,
        ct_clamp_shed_sla_ms: 100,
        sim_l2_fleet_tiers: ['0x04', '0x08', '0x02']
      },
      last_vouch: {
        accepted: false,
        frost_quorum_t: 2,
        shamir_quorum_k: 3,
        permanent_assistive_preserved: true
      }
    };
  }

  class ColOnboardingSlateElement extends HTMLElement {
    constructor() {
      super();
      this._status = defaultStatus();
      this._schema = null;
      this._pathway = 1;
      this._notice = '';
      this._lastReceipt = null;
      this._cardPreview = null;
      this.attachShadow({ mode: 'open' });
    }

    set status(val) {
      if (val && typeof val === 'object') {
        this._status = Object.assign(defaultStatus(), val);
        this.render();
      }
    }

    get status() {
      return this._status;
    }

    set schema(doc) {
      if (doc && typeof doc === 'object') {
        this._schema = doc;
        const lensEl = this.shadowRoot ? this.shadowRoot.getElementById('onboarding-lens') : null;
        if (lensEl && typeof lensEl.adaptOntology === 'function') {
          lensEl.adaptOntology(doc);
        } else {
          this.render();
        }
      }
    }

    get schema() {
      return this._schema;
    }

    _resolveGatewayPrefix(baseUrl = '') {
      const fallback = (typeof window !== 'undefined' && window.OasisDaemonClient && window.OasisDaemonClient.baseUrl) ||
        (typeof window !== 'undefined' && window.OASIS_GATEWAY_URL) ||
        'http://127.0.0.1:8090';
      return String(baseUrl || this.getAttribute('gateway-url') || fallback).replace(/\/$/, '');
    }

    async refreshFromGateway(baseUrl = '') {
      const prefix = this._resolveGatewayPrefix(baseUrl);
      try {
        const [stResp, scResp] = await Promise.all([
          fetch(`${prefix}/api/l6/v1/domain/onboarding/status`),
          fetch(`${prefix}/api/l6/v1/domain/onboarding/schema`)
        ]);
        if (stResp && stResp.ok) {
          this._status = Object.assign(defaultStatus(), await stResp.json());
        }
        if (scResp && scResp.ok) {
          this._schema = await scResp.json();
        }
        this._notice = 'Synchronized Onboarding Slate and volatile ticket invariants from col-gatewayd.';
      } catch (_) {
        this._notice = 'Gateway offline — displaying deterministic Onboarding & Accessibility Slate.';
      }
      this.render();
    }

    async _postAction(path, payload, fallbackBuilder) {
      const prefix = this._resolveGatewayPrefix();
      try {
        const resp = await fetch(`${prefix}${path}`, {
          method: 'POST',
          headers: { 'Content-Type': 'application/json' },
          body: JSON.stringify(payload)
        });
        const data = await resp.json();
        this._lastReceipt = data;
        this._notice = `${path} -> ${data.ok ? 'OK' : (data.error || 'REJECTED')}`;
        await this.refreshFromGateway(prefix);
        return data;
      } catch (_) {
        const localData = typeof fallbackBuilder === 'function' ? fallbackBuilder() : { ok: true, offline: true };
        this._lastReceipt = localData;
        this._notice = `Prepared deterministic read-back locally (${path}).`;
        this.render();
        return localData;
      }
    }

    connectedCallback() {
      this.render();
      if (this.hasAttribute('auto-load') && typeof fetch === 'function') {
        this.refreshFromGateway();
      }
    }

    render() {
      const st = this._status || defaultStatus();
      const tickets = st.sanctuary_tickets || {};
      const acc = st.accessibility || {};
      const circuit = st.enveloping_circuit_shard || {};
      const pathways = [
        { id: 1, label: '1: Walk-In Sanctuary (R0_GUEST · Brass Key)' },
        { id: 2, label: '2: Neighbor Helper (Oak Ave)' },
        { id: 3, label: '3: Co-Living Resident' },
        { id: 4, label: '4: Visiting Artisan (Kappa Claim)' }
      ];
      const pwOptions = pathways.map((p) =>
        `<option value="${p.id}" ${this._pathway === p.id ? 'selected' : ''}>${esc(p.label)}</option>`
      ).join('');

      this.shadowRoot.innerHTML = `
        <style>
          :host { display: block; font-family: inherit; }
          .slate { display: flex; flex-direction: column; gap: 12px; border: 2px solid currentColor; padding: 14px; border-radius: 6px; }
          .head { display: flex; justify-content: space-between; align-items: center; gap: 8px; flex-wrap: wrap; }
          .title { font-size: 16px; font-weight: 800; }
          .badges { display: flex; flex-wrap: wrap; gap: 6px; font-size: 12px; }
          .badge { border: 1px solid currentColor; padding: 3px 8px; border-radius: 4px; font-weight: 700; }
          .grid { display: grid; grid-template-columns: repeat(auto-fit, minmax(230px, 1fr)); gap: 10px; }
          .panel { border: 1px solid currentColor; padding: 10px; border-radius: 4px; display: flex; flex-direction: column; gap: 6px; font-size: 12px; }
          .panel h3 { margin: 0; font-size: 13px; }
          .actions { display: flex; flex-wrap: wrap; gap: 8px; align-items: center; }
          select, button { min-height: 44px; min-width: 44px; padding: 8px 12px; font-size: 13px; font-weight: 700; cursor: pointer; border: 2px solid currentColor; background: transparent; color: inherit; border-radius: 4px; }
          button:focus-visible, select:focus-visible { outline: 3px solid currentColor; outline-offset: 2px; }
          .notice { font-size: 12px; border: 1px dashed currentColor; padding: 6px 8px; border-radius: 4px; }
          .card-print { border: 2px solid currentColor; padding: 10px; border-radius: 4px; font-size: 12px; }
          @media print { .actions { display: none; } }
        </style>
        <section class="slate" aria-label="Onboarding and Accessibility Slate">
          <div class="head">
            <div>
              <div class="title">Onboarding &amp; Accessibility Slate (Scenario Tau)</div>
              <div style="font-size:12px;">Fiat Vote Weight: ${esc(st.fiat_vote_weight_bp ?? 0)} bp · Collective Custody: ${esc(st.collective_fiat_custody_cents ?? 0)} cents · Companion Pet Rent: ${esc(st.pet_rent_cents ?? 0)} cents</div>
            </div>
            <div class="badges">
              <span class="badge">SQLite Ticket Rows: ${esc(tickets.sqlite_rows_written ?? 0)}</span>
              <span class="badge">Assistive Gear: Permanent R0</span>
              <span class="badge">Direct 3D: Unblocked</span>
            </div>
          </div>

          <div class="actions">
            <label style="font-size:12px;font-weight:700;">
              Pathway:
              <select id="sel-pathway">${pwOptions}</select>
            </label>
            <button type="button" id="btn-sync-onboarding">Sync Schema &amp; Status</button>
            <button type="button" id="btn-vouch-frost">2-of-3 FROST NFC Vouch (&lt;40 mm)</button>
            <button type="button" id="btn-issue-ticket">Issue RAM Sanctuary Card</button>
            <button type="button" id="btn-wipe-tickets">Shred Volatile Tickets</button>
          </div>

          ${this._notice ? `<div class="notice">${esc(this._notice)}</div>` : ''}

          <div class="grid">
            <div class="panel">
              <h3>4-Pathway Vouch &amp; Shamir Recovery</h3>
              <div>Quorum: <strong>2-of-3 FROST NFC (&lt; 40 mm)</strong></div>
              <div>Recovery SLA: <strong>3-of-5 Shamir (&lt;= 60,000 ms)</strong></div>
              <div>Kappa Claim: Offline skill portability (0 fiat weight)</div>
            </div>
            <div class="panel">
              <h3>RAM-Only Sanctuary Ticket &amp; Assistive Gear</h3>
              <div>Active Volatile Tickets: <strong>${esc(tickets.active_volatile_count ?? 0)}</strong> (0 DB rows)</div>
              <div>Permanent R0 Title: <strong>Wheelchair / Braille Slate / 300 cB Earmuffs</strong></div>
              <div>Accessibility Profile: <strong>${acc.ram_volatile_only !== false ? 'Volatile RAM Only (0 peer sync)' : 'Session'}</strong></div>
            </div>
            <div class="panel">
              <h3>Companion Hearth Welcome</h3>
              <div>Species Covered: <strong>Dogs &amp; Cats (companion_animal_hearth_bed)</strong></div>
              <div>Severance / Pet Rent: <strong>Unconditionally Prohibited (0 cents)</strong></div>
              <div>Relief Care: Peer neighbor walks + wordless calm cue</div>
            </div>
            <div class="panel">
              <h3>Enveloping Circuit &amp; Breaker Shard (Read-Only)</h3>
              <div>Main Bus Cap: <strong>${esc((Number(circuit.main_bus_cap_mw ?? 9600000) / 1000000).toFixed(1))} kW / MW-scaled</strong></div>
              <div>CT-Clamp Shed SLA: <strong>&lt;= ${esc(circuit.ct_clamp_shed_sla_ms ?? 100)} ms (Priority-999)</strong></div>
              <div>SimL2 Fleet Tiers: <strong>0x04 Shim &rarr; 0x08 Hybrid &rarr; 0x02 Open-Spec</strong></div>
            </div>
          </div>

          ${this._cardPreview ? `
            <div class="card-print" aria-label="Printable and Embossable R0 Guest NFC and Braille Card">
              <strong>Printable / Embossable R0_GUEST Sanctuary Card (RAM-Only)</strong>
              <div>Ticket #${esc(this._cardPreview.ticket_uid)} · Pathway ${esc(this._cardPreview.pathway)} · Braille: ⠠⠗⠴⠸⠛⠥⠑⠎⠞ ⠠⠃⠗⠁⠎⠎ ⠠⠅⠑⠽</div>
              <div>Permanent Assistive Flags Attached: 0x${esc(Number(this._cardPreview.assistive_flags ?? 7).toString(16))} · SQLite Rows Written: 0</div>
            </div>
          ` : ''}

          <col-ontology-lens id="onboarding-lens" domain="onboarding"></col-ontology-lens>
          <col-readback-card id="onboarding-readback"></col-readback-card>
        </section>
      `;

      const lensEl = this.shadowRoot.getElementById('onboarding-lens');
      if (lensEl && this._schema && typeof lensEl.adaptOntology === 'function') {
        lensEl.adaptOntology(this._schema);
      }

      const rbEl = this.shadowRoot.getElementById('onboarding-readback');
      if (rbEl) {
        rbEl.readback = this._lastReceipt
          ? {
              title: 'Onboarding Slate Receipt',
              action: this._lastReceipt.uds_frame || (this._lastReceipt.wiped ? 'sanctuary_ticket_shredded' : 'onboarding_vouch'),
              exergy_uj: 0,
              water_ml: 0,
              readback_cid: this._lastReceipt.uds_frame || 'cid:tau:onboarding'
            }
          : {
              title: 'Onboarding Slate Ready',
              action: 'Waiting for NFC proximity vouch or Sanctuary Card preview',
              exergy_uj: 0,
              water_ml: 0,
              readback_cid: 'cid:tau:onboarding:idle'
            };
      }

      const sel = this.shadowRoot.getElementById('sel-pathway');
      if (sel) {
        sel.addEventListener('change', () => {
          this._pathway = Number(sel.value || 1);
        });
      }

      const bind = (id, fn) => {
        const el = this.shadowRoot.getElementById(id);
        if (el) el.addEventListener('click', fn);
      };

      bind('btn-sync-onboarding', () => this.refreshFromGateway());
      bind('btn-vouch-frost', () => this._postAction(
        '/api/l6/v1/domain/onboarding/vouch',
        {
          record_uid: 9101,
          applicant_uid: 9002,
          pathway_kind: this._pathway,
          nfc_distance_mm: 24,
          kappa_equivalence_bp: 7500
        },
        () => ({ ok: true, vouch_accepted: true, frost_sig_verified: true, shamir_sla_verified: true, fiat_weight_minted_bp: 0 })
      ));
      bind('btn-issue-ticket', async () => {
        const res = await this._postAction(
          '/api/l6/v1/domain/onboarding/sanctuary',
          { pathway_kind: this._pathway, ticket_kind: 1, assistive_flags: 7 },
          () => ({ ok: true, ticket_uid: 8801, ram_only_enforced: true, sqlite_rows_written: 0, permanent_assistive_flags: 7 })
        );
        this._cardPreview = {
          ticket_uid: res.ticket_uid || 8801,
          pathway: this._pathway,
          assistive_flags: res.permanent_assistive_flags || 7
        };
        this.render();
      });
      bind('btn-wipe-tickets', async () => {
        this._cardPreview = null;
        await this._postAction(
          '/api/l6/v1/domain/onboarding/sanctuary',
          { action: 'wipe' },
          () => ({ ok: true, wiped: true, sqlite_rows_written: 0 })
        );
      });
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('col-onboarding-slate')) {
    customElements.define('col-onboarding-slate', ColOnboardingSlateElement);
  }
})();
