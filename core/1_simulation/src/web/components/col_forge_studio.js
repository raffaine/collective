/* ============================================================================
 * L6A-W1-001: <col-forge-studio> Domain L6 App — Forge & Storage/Compute Studio
 * Mounted over <col-ontology-lens> + <col-readback-card>.
 * Zero hardcoded simulation coordinates, zero polling timers, zero meter-bar tags.
 * WCAG 2.2 AAA (>=44px touch targets) & 1-bit E-Ink high-contrast compatible.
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
      domain: 'forge',
      khronos_phase: 5,
      hydronic_recovery_bp: 8500,
      beacon_demoted: false,
      beacon_shred_us: 0,
      storage_vault: {
        rs_k: 3,
        rs_n: 5,
        vlan40_blind_shards: true,
        paas_enabled: true,
        phi_t: 0
      },
      compute_follows_heat: {
        priority_999_override: true,
        priority_980_curfew_cb: 380,
        priority_980_latch_cb: 300,
        air_min_bp: 8000,
        bphe_min_bp: 8500
      },
      detox: {
        accepted: true,
        reason: 'CLEAN_DETOX_ADMITTED'
      },
      f_zero_bp: 8200,
      fiat_governance_weight_minted_bp: 0,
      dynamic_property_count: 0,
      l4_tasks: [
        {
          taskId: 'l4.forge.cfh_batch',
          title: 'Schedule Compute-Follows-Heat Window (<= 380 cB / >= 8500 bp BPHE)',
          priorityTier: 980,
          status: 'READY'
        },
        {
          taskId: 'l4.forge.scrub_media',
          title: 'Run RS(3,5) Bay Scrub & Portable Media Archival Verification',
          priorityTier: 500,
          status: 'READY'
        }
      ],
      l5_governance: {
        formula: 'V_i(t) = 10000 + R_i(t)',
        cohort_scale_law: 'N_s > R + 2'
      }
    };
  }

  class ColForgeStudioElement extends HTMLElement {
    constructor() {
      super();
      this._status = defaultStatus();
      this._schema = null;
      this._actionNotice = '';
      this._lastReceipt = null;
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
        const lensEl = this.shadowRoot ? this.shadowRoot.getElementById('forge-lens') : null;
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

    async refreshFromGateway(baseUrl = '') {
      const prefix = String(baseUrl || '').replace(/\/$/, '');
      try {
        const [stResp, scResp] = await Promise.all([
          fetch(`${prefix}/api/l6/v1/domain/forge/status`),
          fetch(`${prefix}/api/l6/v1/domain/forge/schema`)
        ]);
        if (stResp && stResp.ok) {
          this._status = Object.assign(defaultStatus(), await stResp.json());
        }
        if (scResp && scResp.ok) {
          this._schema = await scResp.json();
        }
        this._actionNotice = 'Synchronized live Forge state and SHACL schema from col-gatewayd.';
      } catch (_) {
        this._actionNotice = 'Gateway offline — displaying deterministic local Forge Studio state (Mode 0 open).';
      }
      this.render();
    }

    async _postAction(path, payload, fallbackBuilder) {
      const prefix = String(this.getAttribute('gateway-url') || '').replace(/\/$/, '');
      try {
        const resp = await fetch(`${prefix}${path}`, {
          method: 'POST',
          headers: { 'Content-Type': 'application/json' },
          body: JSON.stringify(payload)
        });
        const data = await resp.json();
        this._lastReceipt = data;
        this._actionNotice = `${path} -> ${data.ok ? 'OK' : (data.error || 'REJECTED')}`;
        await this.refreshFromGateway(prefix);
        return data;
      } catch (_) {
        const localData = typeof fallbackBuilder === 'function' ? fallbackBuilder() : { ok: false, offline: true };
        this._lastReceipt = localData;
        this._actionNotice = `Local preview (${path}) prepared while gateway is disconnected.`;
        this.render();
        return localData;
      }
    }

    connectedCallback() {
      this.render();
      if (this.hasAttribute('auto-load') && typeof fetch === 'function') {
        this.refreshFromGateway(this.getAttribute('gateway-url') || '');
      }
    }

    render() {
      const st = this._status || defaultStatus();
      const loc = typeof window !== 'undefined' ? window.OasisQudtSiLocalizer : null;
      const bpPct = (v) => (loc && typeof loc.formatBasisPoints === 'function')
        ? loc.formatBasisPoints(v)
        : (loc && typeof loc.formatBpToPercent === 'function')
          ? loc.formatBpToPercent(v, 1)
          : `${(Number(v || 0) / 100).toFixed(1)}%`;
      const cbStr = (v) => (loc && typeof loc.formatAcousticCb === 'function')
        ? loc.formatAcousticCb(v)
        : (loc && typeof loc.formatNoiseCentiBelToDba === 'function')
          ? loc.formatNoiseCentiBelToDba(v, 1)
          : `${(Number(v || 0) / 10).toFixed(1)} dBA`;
      const sv = st.storage_vault || {};
      const cfh = st.compute_follows_heat || {};
      const detox = st.detox || {};
      const l4Tasks = Array.isArray(st.l4_tasks) ? st.l4_tasks : [];

      const l4Html = l4Tasks.map((t) =>
        `<li><strong>[P${esc(t.priorityTier ?? 980)}]</strong> ${esc(t.title || t.taskId)} · <span>${esc(t.status || 'READY')}</span></li>`
      ).join('') || '<li>No active Forge tasks.</li>';

      this.shadowRoot.innerHTML = `
        <style>
          :host { display: block; font-family: inherit; }
          .studio { display: flex; flex-direction: column; gap: 12px; border: 2px solid currentColor; padding: 14px; border-radius: 6px; }
          .head { display: flex; justify-content: space-between; align-items: center; gap: 8px; flex-wrap: wrap; }
          .title { font-size: 16px; font-weight: 800; }
          .badges { display: flex; flex-wrap: wrap; gap: 6px; font-size: 12px; }
          .badge { border: 1px solid currentColor; padding: 3px 8px; border-radius: 4px; font-weight: 700; }
          .grid { display: grid; grid-template-columns: repeat(auto-fit, minmax(230px, 1fr)); gap: 10px; }
          .panel { border: 1px solid currentColor; padding: 10px; border-radius: 4px; display: flex; flex-direction: column; gap: 6px; font-size: 12px; }
          .panel h3 { margin: 0; font-size: 13px; }
          .actions { display: flex; flex-wrap: wrap; gap: 8px; }
          button { min-height: 44px; min-width: 44px; padding: 8px 14px; font-size: 13px; font-weight: 700; cursor: pointer; border: 2px solid currentColor; background: transparent; color: inherit; border-radius: 4px; }
          button:focus-visible { outline: 3px solid currentColor; outline-offset: 2px; }
          .notice { font-size: 12px; border: 1px dashed currentColor; padding: 6px 8px; border-radius: 4px; }
          ul { margin: 0; padding-left: 18px; display: flex; flex-direction: column; gap: 4px; }
        </style>
        <section class="studio" aria-label="Scenario Zero Forge and Storage/Compute Studio">
          <div class="head">
            <div>
              <div class="title">Forge &amp; Storage/Compute Studio (Scenario Zero)</div>
              <div style="font-size:12px;">Khronos Phase ${esc(st.khronos_phase)} · F_zero ${esc(bpPct(st.f_zero_bp))} (${esc(st.f_zero_bp)} bp) · Fiat Weight: ${esc(st.fiat_governance_weight_minted_bp ?? 0)} bp</div>
            </div>
            <div class="badges">
              <span class="badge">Direct 3D: Unblocked</span>
              <span class="badge">@vocab: null</span>
              <span class="badge">Cohort: N_s &gt; R + 2</span>
            </div>
          </div>

          <div class="actions">
            <button type="button" id="btn-refresh">Sync Forge Schema &amp; Status</button>
            <button type="button" id="btn-demote">Demote Genesis Beacon (&lt;100 ms)</button>
            <button type="button" id="btn-detox">Inspect Detox Quarantine</button>
          </div>

          ${this._actionNotice ? `<div class="notice">${esc(this._actionNotice)}</div>` : ''}

          <div class="grid">
            <div class="panel">
              <h3>Genesis Beacon &amp; Key Shred</h3>
              <div>Beacon Demoted: <strong>${st.beacon_demoted ? 'YES (Stateless Proxy)' : 'Pending'}</strong></div>
              <div>Zeroize Latency: <strong>${esc(st.beacon_shred_us ?? 0)} us</strong> (&lt; 100 ms SLA)</div>
              <div>Governance: V_i(t) = 10000 + R_i(t) (0 fiat weight)</div>
            </div>
            <div class="panel">
              <h3>Storage Vault (PaaS) &amp; Pocket Drive</h3>
              <div>Erasure Coding: <strong>RS(${esc(sv.rs_k ?? 3)}, ${esc(sv.rs_n ?? 5)})</strong> GF(2^8)</div>
              <div>Offsite Vault: <strong>${sv.vlan40_blind_shards ? 'VLAN 40 Blind XChaCha20-Poly1305' : 'Local'}</strong></div>
              <div>Rent Extraction: <strong>Phi_t = ${esc(sv.phi_t ?? 0)}</strong></div>
            </div>
            <div class="panel">
              <h3>Solar Compute-Follows-Heat</h3>
              <div>Arbitration: <strong>P999 Safety &gt; P980 Sanctuary &gt; CFH</strong></div>
              <div>Acoustic Envelope: <strong>${esc(cbStr(cfh.priority_980_curfew_cb ?? 380))}</strong> curfew / ${esc(cbStr(cfh.priority_980_latch_cb ?? 300))} latch</div>
              <div>Thermal Floors: Air &gt;= ${esc(bpPct(cfh.air_min_bp ?? 8000))} · BPHE &gt;= ${esc(bpPct(cfh.bphe_min_bp ?? 8500))}</div>
            </div>
            <div class="panel">
              <h3>Upstream Detox &amp; L4 Tasks</h3>
              <div>Detox Status: <strong>${detox.accepted !== false ? 'CLEAN ADMITTED' : 'QUARANTINED'}</strong> (${esc(detox.reason || 'CLEAN')})</div>
              <ul>${l4Html}</ul>
            </div>
          </div>

          <col-ontology-lens id="forge-lens" domain="forge"></col-ontology-lens>
          <col-readback-card id="forge-readback"></col-readback-card>
        </section>
      `;

      const lensEl = this.shadowRoot.getElementById('forge-lens');
      if (lensEl && this._schema && typeof lensEl.adaptOntology === 'function') {
        lensEl.adaptOntology(this._schema);
      }

      const rbEl = this.shadowRoot.getElementById('forge-readback');
      if (rbEl) {
        rbEl.readback = this._lastReceipt
          ? {
              title: 'Forge Studio Receipt',
              action: this._lastReceipt.reason || this._lastReceipt.readback || 'forge_operation',
              exergy_uj: 0,
              water_ml: 0,
              readback_cid: this._lastReceipt.canonical_digest || this._lastReceipt.uds_frame || 'cid:forge:studio'
            }
          : {
              title: 'Forge Studio L6 -> L5 -> L4 -> L3 -> SimL2',
              action: 'domain_forge_policy',
              exergy_uj: 0,
              water_ml: 0,
              readback_cid: 'cid:forge:ready'
            };
      }

      const refreshBtn = this.shadowRoot.getElementById('btn-refresh');
      if (refreshBtn) {
        refreshBtn.addEventListener('click', () => {
          this.refreshFromGateway(this.getAttribute('gateway-url') || '');
        });
      }

      const demoteBtn = this.shadowRoot.getElementById('btn-demote');
      if (demoteBtn) {
        demoteBtn.addEventListener('click', () => {
          this._postAction('/api/l6/v1/domain/forge/beacon/demote', { beacon_uid: 9001 }, () => {
            this._status.beacon_demoted = true;
            this._status.beacon_shred_us = 12;
            return { ok: true, ephemeral_key_zeroed: true, shred_sla_met: true, duration_us: 12 };
          });
        });
      }

      const detoxBtn = this.shadowRoot.getElementById('btn-detox');
      if (detoxBtn) {
        detoxBtn.addEventListener('click', () => {
          this._postAction('/api/l6/v1/domain/forge/detox', {
            telemetry_endpoints: 0,
            drm_flags: 0,
            dark_patterns: 0,
            float_opcodes_l2_l5: 0,
            source_cid: 'cid:bundle:zero:clean'
          }, () => ({ ok: true, accepted: true, reason: 'CLEAN_DETOX_ADMITTED' }));
        });
      }
    }
  }

  if (typeof customElements !== 'undefined' && !customElements.get('col-forge-studio')) {
    customElements.define('col-forge-studio', ColForgeStudioElement);
  }
})();
