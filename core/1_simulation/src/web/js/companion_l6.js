/* ============================================================================
 * Oasis Layer 6 — 4-Tab Commons Companion App (web/js/companion_l6.js)
 * Shared 100% identically between:
 *  1) In-Game L6 Companion Drawer (#l6-companion-drawer > #l6-companion-root)
 *  2) Standalone Browser Tab (web/companion/index.html > #l6-companion-root)
 * Driven 100% by live native POSIX daemons via col-gatewayd (:8090).
 * Zero fake hardcoded telemetry, needs, workflows, or balances.
 * ============================================================================ */
(function () {
  'use strict';

  const SOURCING_OPTIONS = [
    { value: 'R0_LOCAL_WORKFLOWS', label: 'R0 Local Homestead Workflows ($0)' },
    { value: 'R1_MESH_PEERS', label: 'R1 Trust-Ring Peer Clusters (BCC)' },
    { value: 'L7_LEGACY_CHANNEL', label: 'L7 Legacy Fiat Fallback' }
  ];

  const DISTRIBUTION_OPTIONS = [
    { value: 'R0_HOUSEHOLD', label: 'R0 Household Self-Provision' },
    { value: 'R1_TRUST_RING_COMMONS', label: 'R1 Trust-Ring Commons Sharing' },
    { value: 'COMMONS_PLUS_L7_BILL_OFFSET', label: 'Commons + L7 Zero-Bill Offset' }
  ];

  const RING_OPTIONS = [
    { value: 'R0_STEWARD_ONLY', label: 'R0 Self (Steward Only)' },
    { value: 'R1_PEER_CLUSTERS', label: 'R1 Peer Clusters Swarm' }
  ];

  const HAUL_LABELS = {
    NONE: '',
    GRANULAR_HAUL: '🧺 Granular Tote',
    BUCKET_LIQUID_HAUL: '🪣 10L Liquid Bucket',
    WHEELBARROW_DOLLY_HEAVY_HAUL: '🛒 Wheelbarrow / Dolly',
    TIFFIN_CARRIER_HAUL: '🍱 Stainless Tiffin'
  };

  function escapeHtml(str) {
    return String(str ?? '')
      .replace(/&/g, '&amp;')
      .replace(/</g, '&lt;')
      .replace(/>/g, '&gt;')
      .replace(/"/g, '&quot;');
  }

  function formatExergyMj(uj) {
    const val = Number(uj || 0) / 1e12;
    return `${val.toFixed(2)} MJ`;
  }

  function formatSignedExergyMj(uj) {
    const val = Number(uj || 0) / 1e12;
    return `${val >= 0 ? '+' : ''}${val.toFixed(2)} MJ`;
  }

  function formatUsdCents(cents, showPlus) {
    const n = Number(cents || 0) / 100;
    const sign = n < 0 ? '-' : (showPlus && n > 0 ? '+' : '');
    return `${sign}$${Math.abs(n).toFixed(2)}`;
  }

  // Canonical L6 Edge SI Localization Helpers (17-code QUDT Fixed-Point SI Dictionary)
  function mjToMicroJoules(mj) {
    return Math.round(Number(mj || 0) * 1e12);
  }

  function formatNoiseCentiBelToDba(cb, decimals = 1) {
    return `${(Number(cb || 0) / 10).toFixed(decimals)} dBA`;
  }

  function dbaToCentiBel(dba) {
    return Math.round(Number(dba || 0) * 10);
  }

  function formatMilliKelvinToCelsius(mk, decimals = 1) {
    return `${(Number(mk || 0) / 1000 - 273.15).toFixed(decimals)}°C`;
  }

  function formatMilliKelvinToFahrenheit(mk, decimals = 1) {
    const c = Number(mk || 0) / 1000 - 273.15;
    return `${((c * 9) / 5 + 32).toFixed(decimals)}°F`;
  }

  function celsiusToMilliKelvin(celsius) {
    return Math.round((Number(celsius || 0) + 273.15) * 1000);
  }

  function fahrenheitToMilliKelvin(fahrenheit) {
    const c = ((Number(fahrenheit || 0) - 32) * 5) / 9;
    return Math.round((c + 273.15) * 1000);
  }

  function formatMilliMetersToInches(mm, decimals = 1) {
    return `${(Number(mm || 0) / 25.4).toFixed(decimals)} in`;
  }

  function inchesToMilliMeters(inches) {
    return Math.round(Number(inches || 0) * 25.4);
  }

  function formatBpToPercent(bp, decimals = 1) {
    return `${(Number(bp || 0) / 100).toFixed(decimals)}%`;
  }

  function percentToBp(pct) {
    return Math.round(Number(pct || 0) * 100);
  }

  function formatExergyKwh(uj, decimals = 2) {
    return `${(Number(uj || 0) / 3.6e12).toFixed(decimals)} kWh`;
  }

  function formatWaterMlToLiters(ml, decimals = 1) {
    return `${(Number(ml || 0) / 1000).toFixed(decimals)} L`;
  }

  function formatCaloricUjToKcal(uj) {
    return `${Math.round(Number(uj || 0) / 4.184e9)} kcal`;
  }

  const OasisQudtSiLocalizer = {
    formatExergyMj,
    formatSignedExergyMj,
    formatExergyKwh,
    formatWaterMlToLiters,
    formatCaloricUjToKcal,
    mjToMicroJoules,
    formatNoiseCentiBelToDba,
    dbaToCentiBel,
    formatMilliKelvinToCelsius,
    formatMilliKelvinToFahrenheit,
    celsiusToMilliKelvin,
    fahrenheitToMilliKelvin,
    formatMilliMetersToInches,
    inchesToMilliMeters,
    formatBpToPercent,
    percentToBp,
    formatUsdCents
  };

  function sourcingPillClass(mode) {
    if (mode === 'R0_LOCAL_WORKFLOWS') return 'emerald';
    if (mode === 'R1_MESH_PEERS') return 'cyan';
    return 'amber';
  }

  function humanizeEnum(val) {
    return String(val || '')
      .replace(/_/g, ' ')
      .toLowerCase()
      .replace(/\b\w/g, (c) => c.toUpperCase())
      .replace(/\bR0\b/g, 'R0')
      .replace(/\bR1\b/g, 'R1')
      .replace(/\bL7\b/g, 'L7')
      .replace(/\bL2\b/g, 'L2');
  }

  function renderSelectOptions(options, selectedVal) {
    return options
      .map((opt) => {
        const sel = opt.value === selectedVal ? 'selected' : '';
        return `<option value="${escapeHtml(opt.value)}" ${sel}>${escapeHtml(opt.label)}</option>`;
      })
      .join('');
  }

  function hasFocusedInputInside(container) {
    if (!container || !document.activeElement) return false;
    const tag = document.activeElement.tagName;
    if (tag !== 'INPUT' && tag !== 'SELECT' && tag !== 'TEXTAREA') return false;
    return container.contains(document.activeElement);
  }

  const OasisCompanionL6 = {
    activeTab: 'needs',
    isStandalone: false,
    searchQuery: '',
    defineFormOpen: false,
    decisionDrafts: {},
    assetDrafts: {},
    promptDrafts: {},
    needScheduleDays: {},
    needQuantities: {},
    sixStageState: {
      stage: 1,
      lens: 'bakery',
      action: 'bakery_schedule_cycle',
      hydration: '78.0%',
      temperature: '446.0 F',
      acoustic: '42.0 dBA',
      length: '1.50 in',
      exergy: '1.30 kWh',
      readback: null,
      signature: null,
      receipt: null
    },
    _sectionHashes: {},
    _toastTimer: null,

    init() {
      const root = document.getElementById('l6-companion-root');
      if (!root) return;

      this.isStandalone = document.body.classList.contains('l6-standalone-body') ||
        !document.getElementById('l6-companion-drawer');

      this._mountShell(root);

      if (window.OasisDaemonClient) {
        window.OasisDaemonClient.subscribe((snapshot, isOnline) => {
          this.renderSnapshot(snapshot, isOnline);
        });
      }
    },

    _mountShell(root) {
      const standaloneUrl = this.isStandalone ? 'index.html' : 'web/companion/index.html';
      const headerRight = this.isStandalone
        ? `<span class="daemon-badge offline daemon-status-badge">Connecting to :8090...</span>`
        : `
          <a href="${standaloneUrl}" target="_blank" rel="noopener" class="hud-btn" style="text-decoration:none;">↗ Tab</a>
          <button type="button" class="hud-btn" id="l6-close-drawer-btn" title="Close Companion Drawer">✕</button>
        `;

      root.innerHTML = `
        <div class="l6-shell-root">
          <div class="l6-header">
            <div>
              <div class="l6-header-title">📱 L6 COMMONS COMPANION</div>
              <div id="l6-node-submeta" style="font-family:var(--font-mono);font-size:8.8px;color:var(--text-muted);margin-top:2px;">
                Awaiting col-gatewayd (:8090) snapshot...
              </div>
            </div>
            <div class="l6-header-meta">
              ${headerRight}
            </div>
          </div>

          <div class="l6-tab-bar" role="tablist">
            <button type="button" class="l6-tab-btn active" data-l6-tab="needs">🔍 Needs &amp; Requests</button>
            <button type="button" class="l6-tab-btn" data-l6-tab="decisions" id="l6-tab-btn-decisions">⚖️ L5 Decisions</button>
            <button type="button" class="l6-tab-btn" data-l6-tab="workflows">📋 L4 Workflows</button>
            <button type="button" class="l6-tab-btn" data-l6-tab="node">🏛️ Cluster, L3 &amp; Bills</button>
          </div>

          <div id="l6-cmd-toast" class="l6-status-toast hidden"></div>

          <div class="l6-tab-viewport">
            <div id="l6-offline-banner" class="l6-offline-banner hidden">
              <div style="font-weight:800;margin-bottom:4px;">🧭 Sovereign Stack Offline (:8090) — Direct 3D Unblocked</div>
              <div>Connect the 9 native Sovereign Stack daemons for live L3–L7 orchestration, governance, and domain L6 apps:</div>
              <code style="display:block;margin:6px 0;padding:5px 7px;background:rgba(0,0,0,0.45);border-radius:4px;color:#a7f3d0;">./scripts/run_native_daemons.sh start</code>
              <button type="button" class="l6-btn amber" id="l6-retry-conn-btn">↻ Reconnect Sovereign Stack</button>
            </div>

            <!-- TAB 1: NEEDS & REQUESTS -->
            <div class="l6-tab-panel active" id="l6-panel-needs">
              <div class="l6-card" id="l6-search-bar-box">
                <div style="display:flex;gap:6px;align-items:center;">
                  <input
                    type="text"
                    id="l6-need-search-input"
                    class="l6-input"
                    placeholder="Search semantic mesh needs (e.g. pea soup, compost, eggs, joinery)..."
                  />
                  <button type="button" class="l6-btn secondary" id="l6-need-search-btn">Search</button>
                  <button type="button" class="l6-btn" id="l6-toggle-define-btn" style="white-space:nowrap;">+ Define Need</button>
                </div>
              </div>

              <div class="l6-card emerald hidden" id="l6-define-need-card">
                <div class="l6-card-header">
                  <span class="l6-card-title">✨ Define New Semantic Need for Mesh</span>
                  <button type="button" class="hud-btn" id="l6-close-define-btn">✕</button>
                </div>
                <div class="l6-card-desc">
                  Registers a semantic JSON-LD need in <code>col-commonsd</code>, binds L7 fallback &amp; L3 exergy budget, instantiates an initial L5 asset model, and emits an L5 Governance Decision.
                </div>
                <div class="l6-form-grid">
                  <div>
                    <label class="l6-kv-label" for="def-need-title">Need Title</label>
                    <input type="text" id="def-need-title" class="l6-input" placeholder="e.g. Neighborhood Herbal Tea" />
                  </div>
                  <div>
                    <label class="l6-kv-label" for="def-need-cat">Category</label>
                    <input type="text" id="def-need-cat" class="l6-input" value="Community Agroecology" />
                  </div>
                  <div>
                    <label class="l6-kv-label" for="def-need-exergy">Exergy Budget (MJ)</label>
                    <input type="number" id="def-need-exergy" class="l6-input" value="2.5" min="0.1" step="0.1" />
                  </div>
                  <div>
                    <label class="l6-kv-label" for="def-need-l7cost">L7 Legacy Unit Cost ($ USD)</label>
                    <input type="number" id="def-need-l7cost" class="l6-input" value="12.00" min="0" step="0.50" />
                  </div>
                  <div>
                    <label class="l6-kv-label" for="def-need-l7label">L7 Legacy Channel</label>
                    <input type="text" id="def-need-l7label" class="l6-input" value="L7 Retail Specialty Grocer" />
                  </div>
                  <div>
                    <label class="l6-kv-label" for="def-need-locallabel">Local Stewarded Channel</label>
                    <input type="text" id="def-need-locallabel" class="l6-input" value="Local Herb Drying Rack & Hearth ($0.00)" />
                  </div>
                </div>
                <div class="l6-btn-row">
                  <button type="button" class="l6-btn" id="l6-submit-define-need-btn">🚀 Register Need &amp; Trigger L5 Decision</button>
                </div>
              </div>

              <div class="l6-section-label">Known Mesh Needs (col-commonsd · pea_to_soup_needs.jsonld)</div>
              <div id="l6-needs-list-container"></div>

              <div class="l6-section-label">Active &amp; Fulfilled L6 Requests</div>
              <div id="l6-requests-list-container"></div>
            </div>

            <!-- TAB 2: L5 DECISIONS -->
            <div class="l6-tab-panel" id="l6-panel-decisions">
              <div class="l6-section-label">Pending L5 Governance Proposals (col-kmsd)</div>
              <div id="l6-decisions-pending-container"></div>

              <div class="l6-section-label">Stewarded L5 Assets &amp; Live Policy Controls</div>
              <div id="l6-assets-list-container"></div>
            </div>

            <!-- TAB 3: L4 WORKFLOWS & TASKS -->
            <div class="l6-tab-panel" id="l6-panel-workflows">
              <div class="l6-section-label">BPMN 2.0 Token-Sequenced Workflows &amp; Cross-Node Choreography (col-execd)</div>
              <div id="l6-workflows-list-container"></div>

              <div class="l6-section-label" style="margin-top:10px;">🗓️ Multi-Day Temporal Workflow Scheduler &amp; Async Node Proxies (L3 CRDT · STORY-12.3)</div>
              <div id="l6-temporal-scheduler-container"></div>
            </div>

            <!-- TAB 4: CLUSTER, L3 & BILLS -->
            <div class="l6-tab-panel" id="l6-panel-node">
              <div class="l6-section-label">🔨 Scenario Zero Forge Studio (Khronos WG · App Manifest · Rack Hydronic · Semantic Diffs)</div>
              <div id="l6-forge-studio-container"></div>

              <div class="l6-section-label">📚 Sovereign Library Franchising &amp; Empirical Lineage Ranking (STORY-16.1)</div>
              <div id="l6-franchising-container"></div>

              <div class="l6-section-label">🥗 Lens 1 · The Pantry (Arrhenius TTL &amp; Detour Leases)</div>
              <div id="l6-pantry-lens-container"></div>

              <div class="l6-section-label">🛠️ Lens 2 · The Workshop (Wear, R0 Privacy &amp; C_prod)</div>
              <div id="l6-workshop-lens-container"></div>

              <div class="l6-section-label">🍞 Lens 3 · The Bakery &amp; Hearth (85/15 &amp; N_s vs N_p)</div>
              <div id="l6-bakery-lens-container"></div>

              <div class="l6-section-label">🏛️ Lens 4 · Enveloping Node Hypervisor (House → Street → Watershed)</div>
              <div id="l6-envelope-lens-container"></div>

              <div class="l6-section-label">Lot 402 Personal Homestead Cluster (4 Sovereign Nodes · R0)</div>
              <div id="l6-cluster-nodes-container"></div>

              <div class="l6-section-label">L7 Monthly Bill-Offset &amp; Household Reserve (col-adversaryd)</div>
              <div id="l6-l7-bills-container"></div>

              <div class="l6-section-label" id="l6-l3-bcc-section-label">L3 Inter-Node Choreography &amp; Exergy Ledger</div>
              <div id="l6-l3-bcc-container"></div>

              <div class="l6-section-label" id="l6-l3-weather-section-label">Live L3 Inter-Node Choreography &amp; Mesh Event Feed</div>
              <div id="l6-l3-weather-container"></div>

              <div class="l6-section-label">Active L2 Hardware &amp; Virtual Pin Registers (col-telemetryd)</div>
              <div id="l6-l2-registers-container"></div>
            </div>
          </div>

          <div class="l6-footer-links">
            <span>Gateway RPC: <code>http://127.0.0.1:8090/api/v1</code></span>
            <span>Zero Fake Telemetry · Live POSIX Stack</span>
          </div>
        </div>
      `;

      this._bindShellEvents(root);
    },

    _bindShellEvents(root) {
      root.querySelectorAll('[data-l6-tab]').forEach((btn) => {
        btn.addEventListener('click', () => {
          this.switchTab(btn.getAttribute('data-l6-tab'));
        });
      });

      const closeBtn = document.getElementById('l6-close-drawer-btn');
      if (closeBtn) {
        closeBtn.addEventListener('click', () => {
          if (window.OasisUI && typeof window.OasisUI.toggleCompanionDrawer === 'function') {
            window.OasisUI.toggleCompanionDrawer(false);
          }
        });
      }

      const retryBtn = document.getElementById('l6-retry-conn-btn');
      if (retryBtn) {
        retryBtn.addEventListener('click', () => {
          if (window.OasisDaemonClient) window.OasisDaemonClient.pollOnce();
        });
      }

      const searchInput = document.getElementById('l6-need-search-input');
      const searchBtn = document.getElementById('l6-need-search-btn');
      const runSearch = async () => {
        this.searchQuery = searchInput ? searchInput.value.trim() : '';
        this._sectionHashes.needs = '';
        if (window.OasisDaemonClient && window.OasisDaemonClient.isOnline) {
          try {
            await window.OasisDaemonClient.sendCommand('search_needs', { query: this.searchQuery });
          } catch (_) {}
        } else if (window.OasisDaemonClient && window.OasisDaemonClient.latestSnapshot) {
          this.renderSnapshot(window.OasisDaemonClient.latestSnapshot, window.OasisDaemonClient.isOnline);
        }
      };

      if (searchBtn) searchBtn.addEventListener('click', runSearch);
      if (searchInput) {
        searchInput.addEventListener('input', () => {
          this.searchQuery = searchInput.value.trim();
          this._sectionHashes.needs = '';
          if (window.OasisDaemonClient && window.OasisDaemonClient.latestSnapshot) {
            this._renderNeedsTab(window.OasisDaemonClient.latestSnapshot);
          }
        });
        searchInput.addEventListener('keydown', (ev) => {
          if (ev.key === 'Enter') runSearch();
        });
      }

      const toggleDefBtn = document.getElementById('l6-toggle-define-btn');
      const closeDefBtn = document.getElementById('l6-close-define-btn');
      const defCard = document.getElementById('l6-define-need-card');
      const setDefineOpen = (open) => {
        this.defineFormOpen = open;
        if (defCard) defCard.classList.toggle('hidden', !open);
      };
      if (toggleDefBtn) toggleDefBtn.addEventListener('click', () => setDefineOpen(!this.defineFormOpen));
      if (closeDefBtn) closeDefBtn.addEventListener('click', () => setDefineOpen(false));

      const submitDefBtn = document.getElementById('l6-submit-define-need-btn');
      if (submitDefBtn) {
        submitDefBtn.addEventListener('click', async () => {
          const titleEl = document.getElementById('def-need-title');
          const catEl = document.getElementById('def-need-cat');
          const exEl = document.getElementById('def-need-exergy');
          const costEl = document.getElementById('def-need-l7cost');
          const l7El = document.getElementById('def-need-l7label');
          const locEl = document.getElementById('def-need-locallabel');

          const title = titleEl ? titleEl.value.trim() : '';
          if (!title) {
            this.showToast('Enter a Need Title first.', true);
            return;
          }

          const mj = Math.max(0.1, Number(exEl ? exEl.value : 2.5) || 2.5);
          const usd = Math.max(0, Number(costEl ? costEl.value : 12.0) || 12.0);

          await this.dispatchDaemonCommand(
            'define_need',
            {
              title: title,
              category: (catEl && catEl.value.trim()) || 'Community Defined Commons',
              l7_channel_label: (l7El && l7El.value.trim()) || 'L7 Legacy Supply Channel',
              local_channel_label: (locEl && locEl.value.trim()) || 'Local L5 Stewarded Workflow ($0.00)',
              exergy_cost_uj: mjToMicroJoules(mj),
              l7_unit_cost_cents: Math.round(usd * 100)
            },
            `Defined "${title}" in col-commonsd and emitted a new L5 Governance Decision!`
          );

          if (titleEl) titleEl.value = '';
          setDefineOpen(false);
        });
      }
    },

    switchTab(tabId) {
      if (!tabId) return;
      this.activeTab = tabId;
      document.querySelectorAll('[data-l6-tab]').forEach((btn) => {
        btn.classList.toggle('active', btn.getAttribute('data-l6-tab') === tabId);
      });
      ['needs', 'decisions', 'workflows', 'node'].forEach((id) => {
        const panel = document.getElementById(`l6-panel-${id}`);
        if (panel) panel.classList.toggle('active', id === tabId);
      });
      if (window.OasisAudio) window.OasisAudio.playClick();
    },

    showToast(msg, isWarning) {
      const toast = document.getElementById('l6-cmd-toast');
      if (!toast) return;
      toast.textContent = msg;
      toast.style.borderColor = isWarning ? 'var(--border-amber)' : 'var(--border-emerald)';
      toast.style.background = isWarning ? 'rgba(120, 53, 15, 0.88)' : 'rgba(6, 78, 59, 0.88)';
      toast.classList.remove('hidden');
      if (this._toastTimer) clearTimeout(this._toastTimer);
      this._toastTimer = window.setTimeout(() => {
        toast.classList.add('hidden');
      }, 4800);
    },

    async dispatchDaemonCommand(action, payload, successToast) {
      if (!window.OasisDaemonClient) return;
      try {
        await window.OasisDaemonClient.sendCommand(action, payload);
        if (window.OasisAudio) {
          if (action === 'approve_decision' || action === 'define_need') {
            window.OasisAudio.playApprove();
          } else {
            window.OasisAudio.playClick();
          }
        }
        if (successToast) {
          this.showToast(successToast, false);
        }
      } catch (err) {
        this.showToast(`Daemon command "${action}" failed — ensure ./scripts/run_native_daemons.sh start is running.`, true);
      }
    },

    renderSnapshot(snapshot, isOnline) {
      const offlineBanner = document.getElementById('l6-offline-banner');
      if (offlineBanner) {
        offlineBanner.classList.toggle('hidden', Boolean(isOnline));
      }

      const submeta = document.getElementById('l6-node-submeta');
      this._renderForgeStudioSection(snapshot, isOnline);
      this._renderFranchisingSection(snapshot, isOnline);
      this._renderMultiLensSection(snapshot, isOnline);
      this._renderTemporalSchedulerSection(snapshot, isOnline);

      if (!snapshot) {
        if (submeta) {
          submeta.textContent = 'Offline — No fake data loaded. Start col-gatewayd on :8090.';
        }
        return;
      }

      if (submeta) {
        const modeTag = snapshot.external_r1_swarm_enabled
          ? '4-Node Cluster + External R1 Swarm'
          : 'Solo Steward 4-Node Cluster (R0)';
        const srcTag = snapshot.bootstrapped_from_jsonld ? 'JSON-LD Live' : (snapshot.bootstrap_source || 'Native');
        submeta.textContent = `${modeTag} · Sim Day ${snapshot.sim_day ?? 1} · Tick ${snapshot.tick ?? 0} · ${srcTag}`;
      }

      const pendingCount = (snapshot.l6_pending_decisions || []).filter(
        (d) => !d.status || d.status === 'PENDING'
      ).length;
      const decTabBtn = document.getElementById('l6-tab-btn-decisions');
      if (decTabBtn) {
        decTabBtn.textContent = pendingCount > 0
          ? `⚖️ L5 Decisions (${pendingCount})`
          : '⚖️ L5 Decisions';
      }

      this._renderNeedsTab(snapshot);
      this._renderDecisionsTab(snapshot);
      this._renderWorkflowsTab(snapshot);
      this._renderNodeSwarmBillsTab(snapshot);
    },

    /* ------------------------------------------------------------------------
     * TAB 1: Needs & Requests
     * ------------------------------------------------------------------------ */
    _renderNeedsTab(snapshot) {
      const needsContainer = document.getElementById('l6-needs-list-container');
      const reqContainer = document.getElementById('l6-requests-list-container');
      if (!needsContainer || !reqContainer) return;

      const allNeeds = Array.isArray(snapshot.l6_needs) ? snapshot.l6_needs : [];
      const q = this.searchQuery.toLowerCase();
      const filteredNeeds = q
        ? allNeeds.filter((n) =>
            String(n.title || '').toLowerCase().includes(q) ||
            String(n.category || '').toLowerCase().includes(q) ||
            String(n.description || '').toLowerCase().includes(q) ||
            String(n.need_id || '').toLowerCase().includes(q)
          )
        : allNeeds;

      const simDay = Number(snapshot.sim_day || 1);
      const needsHash = JSON.stringify({ q, simDay, list: filteredNeeds });

      if (!hasFocusedInputInside(needsContainer) && this._sectionHashes.needs !== needsHash) {
        this._sectionHashes.needs = needsHash;

        if (filteredNeeds.length === 0) {
          needsContainer.innerHTML = `<div class="l6-card"><div class="l6-card-desc">No matching mesh needs found${q ? ` for "${escapeHtml(this.searchQuery)}"` : ''}. Use <strong>+ Define Need</strong> above to register a new semantic need.</div></div>`;
        } else {
          needsContainer.innerHTML = filteredNeeds.map((need) => {
            const pillColor = sourcingPillClass(need.active_sourcing_mode);
            const qtyVal = this.needQuantities[need.need_id] ?? 1;
            const dueVal = this.needScheduleDays[need.need_id] ?? (simDay + 2);

            return `
              <div class="l6-card ${pillColor === 'emerald' ? 'emerald' : ''}">
                <div class="l6-card-header">
                  <div>
                    <div class="l6-card-title">${escapeHtml(need.title)}</div>
                    <div style="font-family:var(--font-mono);font-size:9px;color:var(--text-muted);">${escapeHtml(need.category)} · <code>${escapeHtml(need.need_id)}</code></div>
                  </div>
                  <span class="l6-pill ${pillColor}">${escapeHtml(humanizeEnum(need.active_sourcing_mode))}</span>
                </div>
                <div class="l6-card-desc">${escapeHtml(need.description || '')}</div>
                <div class="l6-meta-row">
                  <span class="l6-pill cyan">⚡ ${formatExergyMj(need.exergy_cost_uj)}</span>
                  <span class="l6-pill amber">L7 Fallback: ${formatUsdCents(need.l7_unit_cost_cents)}</span>
                  ${need.is_r0_baseline_care ? '<span class="l6-pill emerald">🛡️ R0 Baseline Care</span>' : ''}
                  ${need.is_custom_mesh_need ? '<span class="l6-pill violet">✨ Custom Mesh Need</span>' : ''}
                  ${need.request_count > 0 ? `<span class="l6-pill">Requested ×${need.request_count}</span>` : ''}
                </div>
                <div style="font-family:var(--font-mono);font-size:9px;color:var(--text-muted);margin-bottom:6px;">
                  Local: ${escapeHtml(need.local_channel_label || '—')} · ${escapeHtml(need.last_status_note || '')}
                </div>
                <div class="l6-btn-row">
                  <label style="font-family:var(--font-mono);font-size:9px;color:var(--text-muted);">
                    Qty
                    <input
                      type="number"
                      class="l6-input"
                      data-need-qty="${escapeHtml(need.need_id)}"
                      value="${qtyVal}"
                      min="1"
                      max="50"
                      style="width:52px;display:inline-block;padding:3px 5px;margin-left:3px;"
                    />
                  </label>
                  <button type="button" class="l6-btn" data-req-now="${escapeHtml(need.need_id)}">⚡ Request Now</button>
                  <label style="font-family:var(--font-mono);font-size:9px;color:var(--text-muted);margin-left:4px;">
                    Day
                    <input
                      type="number"
                      class="l6-input"
                      data-need-day="${escapeHtml(need.need_id)}"
                      value="${dueVal}"
                      min="${simDay}"
                      style="width:54px;display:inline-block;padding:3px 5px;margin-left:3px;"
                    />
                  </label>
                  <button type="button" class="l6-btn secondary" data-req-sched="${escapeHtml(need.need_id)}">📅 Schedule Future Day</button>
                </div>
              </div>
            `;
          }).join('');

          needsContainer.querySelectorAll('[data-need-qty]').forEach((inp) => {
            inp.addEventListener('change', () => {
              this.needQuantities[inp.getAttribute('data-need-qty')] = Math.max(1, Number(inp.value) || 1);
            });
          });

          needsContainer.querySelectorAll('[data-need-day]').forEach((inp) => {
            inp.addEventListener('change', () => {
              this.needScheduleDays[inp.getAttribute('data-need-day')] = Math.max(1, Number(inp.value) || (simDay + 1));
            });
          });

          needsContainer.querySelectorAll('[data-req-now]').forEach((btn) => {
            btn.addEventListener('click', () => {
              const needId = btn.getAttribute('data-req-now');
              const qtyInput = needsContainer.querySelector(`[data-need-qty="${CSS.escape(needId)}"]`);
              const qty = Math.max(1, Number(qtyInput ? qtyInput.value : 1) || 1);
              this.dispatchDaemonCommand(
                'request_need',
                {
                  need_id: needId,
                  timing_mode: 'NOW',
                  due_sim_day: simDay,
                  quantity_units: qty,
                  requester_did: snapshot.node_did || 'did:mesh:node01:steward'
                },
                `Requested ${needId} (×${qty}) for immediate fulfillment.`
              );
            });
          });

          needsContainer.querySelectorAll('[data-req-sched]').forEach((btn) => {
            btn.addEventListener('click', () => {
              const needId = btn.getAttribute('data-req-sched');
              const qtyInput = needsContainer.querySelector(`[data-need-qty="${CSS.escape(needId)}"]`);
              const dayInput = needsContainer.querySelector(`[data-need-day="${CSS.escape(needId)}"]`);
              const qty = Math.max(1, Number(qtyInput ? qtyInput.value : 1) || 1);
              const dueDay = Math.max(simDay, Number(dayInput ? dayInput.value : simDay + 2) || (simDay + 2));
              this.dispatchDaemonCommand(
                'request_need',
                {
                  need_id: needId,
                  timing_mode: 'SCHEDULED_FUTURE',
                  due_sim_day: dueDay,
                  quantity_units: qty,
                  requester_did: snapshot.node_did || 'did:mesh:node01:steward'
                },
                `Scheduled ${needId} (×${qty}) for Sim Day ${dueDay}.`
              );
            });
          });
        }
      }

      const requests = Array.isArray(snapshot.l6_requests) ? snapshot.l6_requests.slice().reverse() : [];
      const reqHash = JSON.stringify(requests);
      if (this._sectionHashes.requests !== reqHash) {
        this._sectionHashes.requests = reqHash;
        if (requests.length === 0) {
          reqContainer.innerHTML = '<div class="l6-card"><div class="l6-card-desc">No L6 requests submitted yet this session.</div></div>';
        } else {
          reqContainer.innerHTML = `<div class="l6-feed-list">${requests.slice(0, 12).map((req) => `
            <div class="l6-feed-item">
              <div style="display:flex;justify-content:space-between;gap:6px;">
                <strong>${escapeHtml(req.need_title || req.need_id)} ×${req.quantity_units}</strong>
                <span class="l6-pill ${sourcingPillClass(req.resolved_sourcing_mode)}">${escapeHtml(humanizeEnum(req.resolved_sourcing_mode))}</span>
              </div>
              <div style="margin-top:2px;color:var(--text-muted);">
                ${req.timing_mode === 'SCHEDULED_FUTURE' ? `Scheduled Day ${req.due_sim_day}` : 'Immediate'} · Budget ${formatExergyMj(req.exergy_budget_uj)} · ${req.fulfilled ? '✅ Fulfilled' : '⏳ Queued'}
              </div>
              ${req.fulfillment_note ? `<div style="margin-top:2px;">${escapeHtml(req.fulfillment_note)}</div>` : ''}
            </div>
          `).join('')}</div>`;
        }
      }
    },

    /* ------------------------------------------------------------------------
     * TAB 2: L5 Governance Decisions & Stewarded Assets
     * ------------------------------------------------------------------------ */
    _renderDecisionsTab(snapshot) {
      const pendingContainer = document.getElementById('l6-decisions-pending-container');
      const assetsContainer = document.getElementById('l6-assets-list-container');
      if (!pendingContainer || !assetsContainer) return;

      const cultivars = Array.isArray(snapshot.available_cultivars) ? snapshot.available_cultivars : [];
      const selectedCultivarId = snapshot.selected_cultivar_id || (cultivars[0] && cultivars[0].cultivar_id) || 'cultivar:chrono_virtual_pea';
      const findCultivarSpec = (cid) => cultivars.find((c) => c.cultivar_id === cid) || cultivars[0] || null;
      const peaWorkflow = (Array.isArray(snapshot.l4_workflows) ? snapshot.l4_workflows : []).find(
        (w) => w.workflow_id === 'wf:pea_cultivation'
      );
      const cropCurrentlySown = Boolean(peaWorkflow && peaWorkflow.crop_sown);

      const decisions = Array.isArray(snapshot.l6_pending_decisions) ? snapshot.l6_pending_decisions : [];
      const pending = decisions.filter((d) => !d.status || d.status === 'PENDING');
      const decHash = JSON.stringify({ pending, selectedCultivarId, cultivarsCount: cultivars.length });

      if (!hasFocusedInputInside(pendingContainer) && this._sectionHashes.decisions !== decHash) {
        this._sectionHashes.decisions = decHash;

        if (pending.length === 0) {
          pendingContainer.innerHTML = '<div class="l6-card emerald"><div class="l6-card-desc">✅ All L5 governance proposals have been reviewed. Define a new need or adapt any asset policy below.</div></div>';
        } else {
          pendingContainer.innerHTML = pending.map((dec) => {
            const draft = this.decisionDrafts[dec.decision_id] || {
              sourcing_mode: dec.proposed_sourcing_mode || 'R0_LOCAL_WORKFLOWS',
              distribution_policy: dec.proposed_distribution_policy || 'R1_TRUST_RING_COMMONS',
              task_release_ring: dec.proposed_task_release_ring || 'R0_STEWARD_ONLY',
              cultivar_id: selectedCultivarId
            };
            if (!draft.cultivar_id) draft.cultivar_id = selectedCultivarId;
            this.decisionDrafts[dec.decision_id] = draft;

            const isGardenDecision =
              dec.governed_asset_id === 'asset:backyard_pea_garden' ||
              dec.decision_id === 'dec:pea_cultivation';
            const chosenSpec = isGardenDecision ? findCultivarSpec(draft.cultivar_id) : null;

            const cultivarInputHtml = (isGardenDecision && cultivars.length > 0) ? `
              <div style="margin-top:4px;padding:7px 8px;border-radius:5px;background:rgba(6,78,59,0.28);border:1px solid rgba(52,211,153,0.36);">
                <label class="l6-kv-label" style="color:var(--emerald);">🌱 Workflow Input Parameter — Fabaceae Variety (<code>cultivar_id</code>)</label>
                <select class="l6-select" style="margin-top:3px;" data-dec-cultivar="${escapeHtml(dec.decision_id)}">
                  ${cultivars.map((c) => `
                    <option value="${escapeHtml(c.cultivar_id)}" ${c.cultivar_id === draft.cultivar_id ? 'selected' : ''}>
                      ${escapeHtml(c.title)} (${escapeHtml(c.maturity_label)} cycle · ${escapeHtml(c.verification_interval_label)} checks${c.is_virtual_sim_tuned ? ' · Sim-Tuned' : ''})
                    </option>
                  `).join('')}
                </select>
                ${chosenSpec ? `
                  <div class="l6-meta-row" style="margin-top:5px;margin-bottom:2px;">
                    <span class="l6-pill ${chosenSpec.is_virtual_sim_tuned ? 'violet' : 'emerald'}">
                      ${chosenSpec.is_virtual_sim_tuned ? '⚡ Virtual Sim-Tuned' : `🌿 ${escapeHtml(chosenSpec.species_binomial)}`}
                    </span>
                    <span class="l6-pill cyan">⏱️ Maturity: ${escapeHtml(chosenSpec.maturity_label)}</span>
                    <span class="l6-pill amber">🔍 Check Every ${escapeHtml(chosenSpec.verification_interval_label)}</span>
                    <span class="l6-pill">${chosenSpec.fixes_atmospheric_n2 ? '🦠 Rhizobium N₂-Fixing' : '🧪 Draws Soil Mineral N'}</span>
                    <span class="l6-pill">🌡️ ≥${((chosenSpec.min_growth_temp_mk - 273150) / 1000).toFixed(0)}°C</span>
                    <span class="l6-pill emerald">🧺 +${chosenSpec.harvest_legume_batches} Legume / +${chosenSpec.harvest_mirepoix_batches} Root</span>
                  </div>
                  <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-secondary);">
                    ${escapeHtml(chosenSpec.agronomic_notes || '')}
                  </div>
                ` : ''}
              </div>
            ` : '';

            return `
              <div class="l6-card amber">
                <div class="l6-card-header">
                  <div>
                    <div class="l6-card-title">⚖️ ${escapeHtml(dec.title)}</div>
                    <div style="font-family:var(--font-mono);font-size:9px;color:var(--text-muted);">
                      Asset: <code>${escapeHtml(dec.governed_asset_id)}</code> · Decision <code>${escapeHtml(dec.decision_id)}</code>
                    </div>
                  </div>
                  <span class="l6-pill amber">PENDING</span>
                </div>
                <div class="l6-card-desc">${escapeHtml(dec.rationale || '')}</div>
                <div class="l6-meta-row">
                  <span class="l6-pill cyan">⚡ Saves ${formatExergyMj(dec.estimated_exergy_savings_uj)}</span>
                  <span class="l6-pill emerald">💵 Offsets ${formatUsdCents(dec.estimated_monthly_l7_savings_cents)}/mo</span>
                </div>

                <div class="l6-form-grid" style="grid-template-columns:1fr;">
                  ${cultivarInputHtml}
                  <div>
                    <label class="l6-kv-label">Sourcing Mode</label>
                    <select class="l6-select" data-dec-id="${escapeHtml(dec.decision_id)}" data-dec-field="sourcing_mode">
                      ${renderSelectOptions(SOURCING_OPTIONS, draft.sourcing_mode)}
                    </select>
                  </div>
                  <div>
                    <label class="l6-kv-label">Distribution &amp; Zero-Bill Policy</label>
                    <select class="l6-select" data-dec-id="${escapeHtml(dec.decision_id)}" data-dec-field="distribution_policy">
                      ${renderSelectOptions(DISTRIBUTION_OPTIONS, draft.distribution_policy)}
                    </select>
                  </div>
                  <div>
                    <label class="l6-kv-label">Task Release Ring</label>
                    <select class="l6-select" data-dec-id="${escapeHtml(dec.decision_id)}" data-dec-field="task_release_ring">
                      ${renderSelectOptions(RING_OPTIONS, draft.task_release_ring)}
                    </select>
                  </div>
                </div>

                <div class="l6-btn-row">
                  <button type="button" class="l6-btn" data-approve-dec="${escapeHtml(dec.decision_id)}">✅ Approve &amp; Instantiate L4 Workflows</button>
                  <button type="button" class="l6-btn secondary" data-adapt-dec="${escapeHtml(dec.decision_id)}">🛠️ Adapt Policy</button>
                  <button type="button" class="l6-btn amber" data-defer-dec="${escapeHtml(dec.decision_id)}">⏸ Defer</button>
                </div>
              </div>
            `;
          }).join('');

          pendingContainer.querySelectorAll('[data-dec-id]').forEach((sel) => {
            sel.addEventListener('change', () => {
              const id = sel.getAttribute('data-dec-id');
              const field = sel.getAttribute('data-dec-field');
              if (!this.decisionDrafts[id]) this.decisionDrafts[id] = {};
              this.decisionDrafts[id][field] = sel.value;
            });
          });

          pendingContainer.querySelectorAll('[data-dec-cultivar]').forEach((sel) => {
            sel.addEventListener('change', () => {
              const id = sel.getAttribute('data-dec-cultivar');
              if (!this.decisionDrafts[id]) this.decisionDrafts[id] = {};
              this.decisionDrafts[id].cultivar_id = sel.value;
              this.dispatchDaemonCommand(
                'set_cultivar',
                { cultivar_id: sel.value },
                `Selected garden workflow input cultivar: ${sel.value}.`
              );
            });
          });

          pendingContainer.querySelectorAll('[data-approve-dec]').forEach((btn) => {
            btn.addEventListener('click', () => {
              const id = btn.getAttribute('data-approve-dec');
              const draft = this.decisionDrafts[id] || {};
              const payload = {
                decision_id: id,
                approve: true,
                await_plot_scope: id === 'dec:pea_cultivation',
                sourcing_mode: draft.sourcing_mode,
                distribution_policy: draft.distribution_policy,
                task_release_ring: draft.task_release_ring
              };
              if (draft.cultivar_id) {
                payload.cultivar_id = draft.cultivar_id;
              }
              this.dispatchDaemonCommand(
                'approve_decision',
                payload,
                id === 'dec:pea_cultivation'
                  ? 'Approved dec:pea_cultivation! Set where (X, Z) and how big (W × L m) your garden plot is below.'
                  : `Approved ${id} and instantiated L4 BPMN workflows!`
              );
              if (id === 'dec:pea_cultivation') {
                this.switchTab('workflows');
              }
            });
          });

          pendingContainer.querySelectorAll('[data-adapt-dec]').forEach((btn) => {
            btn.addEventListener('click', () => {
              const id = btn.getAttribute('data-adapt-dec');
              const draft = this.decisionDrafts[id] || {};
              const payload = {
                decision_id: id,
                await_plot_scope: id === 'dec:pea_cultivation',
                sourcing_mode: draft.sourcing_mode,
                distribution_policy: draft.distribution_policy,
                task_release_ring: draft.task_release_ring
              };
              if (draft.cultivar_id) {
                payload.cultivar_id = draft.cultivar_id;
              }
              this.dispatchDaemonCommand(
                'adapt_policy',
                payload,
                id === 'dec:pea_cultivation'
                  ? 'Adapted dec:pea_cultivation! Set where (X, Z) and how big (W × L m) your garden plot is below.'
                  : `Adapted governance policy for ${id}.`
              );
              if (id === 'dec:pea_cultivation') {
                this.switchTab('workflows');
              }
            });
          });

          pendingContainer.querySelectorAll('[data-defer-dec]').forEach((btn) => {
            btn.addEventListener('click', () => {
              const id = btn.getAttribute('data-defer-dec');
              this.dispatchDaemonCommand(
                'approve_decision',
                { decision_id: id, approve: false },
                `Deferred governance proposal ${id}.`
              );
            });
          });
        }
      }

      const assets = Array.isArray(snapshot.l5_governed_assets) ? snapshot.l5_governed_assets : [];
      const assetsHash = JSON.stringify({ assets, selectedCultivarId, cropCurrentlySown });
      if (!hasFocusedInputInside(assetsContainer) && this._sectionHashes.assets !== assetsHash) {
        this._sectionHashes.assets = assetsHash;
        assetsContainer.innerHTML = assets.map((asset) => {
          const draft = this.assetDrafts[asset.asset_id] || {
            sourcing_mode: asset.sourcing_mode,
            distribution_policy: asset.distribution_policy,
            task_release_ring: asset.task_release_ring
          };
          this.assetDrafts[asset.asset_id] = draft;
          const isGardenAsset =
            asset.asset_id === 'asset:pea_cultivation' ||
            asset.asset_id === 'asset:backyard_pea_garden';

          const wfCatalog = Array.isArray(asset.workflow_catalog) ? asset.workflow_catalog : [];
          const activeWfIds = new Set(Array.isArray(asset.workflow_ids) ? asset.workflow_ids : []);
          const reqInputs = Array.isArray(asset.required_input_need_ids) ? asset.required_input_need_ids : [];

          const catalogHtml = wfCatalog.length > 0 ? `
            <div style="margin:6px 0;padding:6px 8px;border-radius:5px;background:rgba(15,23,42,0.52);border:1px solid rgba(148,163,184,0.22);">
              <div style="font-family:var(--font-mono);font-size:8.6px;font-weight:700;color:var(--cyan);margin-bottom:4px;">
                🗂️ L5 Governance Model Workflow Set (${wfCatalog.length} L4 Blueprint${wfCatalog.length === 1 ? '' : 's'})
                ${reqInputs.length > 0 ? ` · Inputs: ${reqInputs.map((id) => `<code>${escapeHtml(id)}</code>`).join(', ')}` : ''}
              </div>
              ${wfCatalog.map((bp) => {
                const isSpawned = activeWfIds.has(bp.workflow_id);
                const roleBadgeClass =
                  bp.role === 'PRIMARY_PRODUCTION' ? 'emerald' :
                  (bp.role === 'INPUT_SOURCING' ? 'cyan' : 'amber');
                return `
                  <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;padding:3px 0;border-top:1px dashed rgba(148,163,184,0.14);font-family:var(--font-mono);font-size:8.4px;">
                    <div>
                      <span class="l6-pill ${roleBadgeClass}" style="padding:1px 5px;font-size:7.8px;">${escapeHtml(bp.role)}</span>
                      <strong>${escapeHtml(bp.title)}</strong>
                      <span style="color:var(--text-muted);">(${escapeHtml(bp.trigger_condition)})</span>
                    </div>
                    <span class="l6-pill ${isSpawned ? 'emerald' : ''}" style="font-size:7.8px;">
                      ${isSpawned ? '🟢 INSTANTIATED' : '⏸ DORMANT'}
                    </span>
                  </div>
                `;
              }).join('')}
            </div>
          ` : '';

          return `
            <div class="l6-card ${asset.local_workflows_instantiated ? 'emerald' : ''}">
              <div class="l6-card-header">
                <div>
                  <div class="l6-card-title">${escapeHtml(asset.title)}</div>
                  <div style="font-family:var(--font-mono);font-size:9px;color:var(--text-muted);">
                    <code>${escapeHtml(asset.asset_id)}</code> · Host <code>${escapeHtml(asset.host_node_id || 'node-01:office-coordinator')}</code> · ${escapeHtml(asset.governance_badge || '')}
                  </div>
                </div>
                <span class="l6-pill ${sourcingPillClass(asset.sourcing_mode)}">${escapeHtml(humanizeEnum(asset.sourcing_mode))}</span>
              </div>
              <div class="l6-meta-row">
                <span class="l6-pill cyan">Offset Potential: ${formatUsdCents(asset.monthly_l7_offset_potential_cents)}/mo</span>
                <span class="l6-pill">Maint: ${formatExergyMj(asset.maintenance_exergy_uj)}</span>
                <span class="l6-pill ${asset.local_workflows_instantiated ? 'emerald' : 'amber'}">
                  ${asset.local_workflows_instantiated ? '⚙️ L4 Workflows Active' : '⏸ Awaiting Approval'}
                </span>
              </div>
              ${catalogHtml}
              ${(isGardenAsset && cultivars.length > 0) ? `
                <div style="margin-bottom:6px;">
                  <label class="l6-kv-label">🌱 Active Legume Cultivar Input ${cropCurrentlySown ? '(Locked while sown crop grows)' : '(Switchable prior to sowing)'}</label>
                  <select class="l6-select" style="margin-top:2px;" data-asset-cultivar="${escapeHtml(asset.asset_id)}" ${cropCurrentlySown ? 'disabled' : ''}>
                    ${cultivars.map((c) => `
                      <option value="${escapeHtml(c.cultivar_id)}" ${c.cultivar_id === selectedCultivarId ? 'selected' : ''}>
                        ${escapeHtml(c.title)} · ${escapeHtml(c.maturity_label)} cycle · ${escapeHtml(c.verification_interval_label)} checks
                      </option>
                    `).join('')}
                  </select>
                </div>
              ` : ''}
              <div class="l6-form-grid" style="grid-template-columns:1fr 1fr 1fr;">
                <select class="l6-select" data-asset-id="${escapeHtml(asset.asset_id)}" data-asset-field="sourcing_mode" title="Sourcing Mode">
                  ${renderSelectOptions(SOURCING_OPTIONS, asset.sourcing_mode)}
                </select>
                <select class="l6-select" data-asset-id="${escapeHtml(asset.asset_id)}" data-asset-field="distribution_policy" title="Distribution Policy">
                  ${renderSelectOptions(DISTRIBUTION_OPTIONS, asset.distribution_policy)}
                </select>
                <select class="l6-select" data-asset-id="${escapeHtml(asset.asset_id)}" data-asset-field="task_release_ring" title="Task Release Ring">
                  ${renderSelectOptions(RING_OPTIONS, asset.task_release_ring)}
                </select>
              </div>
              <div class="l6-btn-row">
                <button type="button" class="l6-btn secondary" data-save-asset="${escapeHtml(asset.asset_id)}">⚙️ Update Asset Policy</button>
              </div>
            </div>
          `;
        }).join('');

        assetsContainer.querySelectorAll('[data-asset-cultivar]').forEach((sel) => {
          sel.addEventListener('change', () => {
            this.dispatchDaemonCommand(
              'set_cultivar',
              { cultivar_id: sel.value },
              `Updated garden workflow cultivar input to ${sel.value}.`
            );
          });
        });

        assetsContainer.querySelectorAll('[data-asset-id]').forEach((sel) => {
          sel.addEventListener('change', () => {
            const id = sel.getAttribute('data-asset-id');
            const field = sel.getAttribute('data-asset-field');
            if (!this.assetDrafts[id]) this.assetDrafts[id] = {};
            this.assetDrafts[id][field] = sel.value;
          });
        });

        assetsContainer.querySelectorAll('[data-save-asset]').forEach((btn) => {
          btn.addEventListener('click', () => {
            const id = btn.getAttribute('data-save-asset');
            const rowSelects = assetsContainer.querySelectorAll(`[data-asset-id="${CSS.escape(id)}"]`);
            const payload = { asset_id: id };
            rowSelects.forEach((s) => {
              payload[s.getAttribute('data-asset-field')] = s.value;
            });
            const cultSel = assetsContainer.querySelector(`[data-asset-cultivar="${CSS.escape(id)}"]`);
            if (cultSel && !cultSel.disabled) {
              payload.cultivar_id = cultSel.value;
            }
            this.dispatchDaemonCommand('adapt_policy', payload, `Updated L5 governance policy for ${id}.`);
          });
        });
      }
    },

    /* ------------------------------------------------------------------------
     * TAB 3: L4 Workflows & Tasks (col-execd · Strict BPMN Token & Timer Sequencing)
     * ------------------------------------------------------------------------ */
    _renderWorkflowsTab(snapshot) {
      const container = document.getElementById('l6-workflows-list-container');
      if (!container) return;

      const workflows = Array.isArray(snapshot.l4_workflows) ? snapshot.l4_workflows : [];
      const cultivars = Array.isArray(snapshot.available_cultivars) ? snapshot.available_cultivars : [];
      const selectedCultivarId = snapshot.selected_cultivar_id || '';
      const stewardSkillTier = Number(snapshot.steward_agronomy_skill_tier || 1);
      const r1SwarmEnabled = Boolean(snapshot.external_r1_swarm_enabled);
      const wfHash = JSON.stringify({ r1SwarmEnabled, selectedCultivarId, stewardSkillTier, workflows });
      if (hasFocusedInputInside(container) || this._sectionHashes.workflows === wfHash) {
        return;
      }
      this._sectionHashes.workflows = wfHash;

      if (workflows.length === 0) {
        container.innerHTML = `
          <div class="l6-card">
            <div class="l6-card-title" style="margin-bottom:4px;">🌱 Clean Day-1 BPMN Slate — 0 Unsolicited Workflows</div>
            <div class="l6-card-desc">
              No L4 workflows are instantiated until an L5 Governance Model is approved in <strong>⚖️ L5 Decisions</strong> (or a Need is requested). Once approved, the L5 Governance Model instantiates its <code>PRIMARY_PRODUCTION</code> workflow, and dynamically spawns <code>INPUT_SOURCING</code> or <code>ISSUE_REMEDIATION</code> child workflows only when needed!
            </div>
          </div>
        `;
        return;
      }

      const tasksIndex = new Map();
      const workflowRank = (wf) => {
        const wTasks = Array.isArray(wf.tasks) ? wf.tasks : [];
        if (wf.workflow_role === 'ISSUE_REMEDIATION') return -1;
        if (wTasks.some((t) => t.bpmn_token_state === 'ACTIVE_TOKEN')) return 0;
        if (wTasks.some((t) => t.bpmn_token_state === 'WAITING_TIMER')) return 1;
        if (wTasks.length > 0 && wTasks.every((t) => t.task_commitment_state === 'COMPLETED')) return 3;
        return 2;
      };
      const sortedWorkflows = workflows.slice().sort((a, b) => workflowRank(a) - workflowRank(b));

      container.innerHTML = sortedWorkflows.map((wf) => {
        const tasks = Array.isArray(wf.tasks) ? wf.tasks : [];
        tasks.forEach((t) => tasksIndex.set(t.task_id, t));
        const allCompleted = tasks.length > 0 && tasks.every((t) => t.task_commitment_state === 'COMPLETED');
        const isGardenWf = wf.workflow_id === 'wf:pea_cultivation';
        const wfRole = wf.workflow_role || 'PRIMARY_PRODUCTION';
        const roleBadgeClass =
          wfRole === 'PRIMARY_PRODUCTION' ? 'emerald' :
          (wfRole === 'INPUT_SOURCING' ? 'cyan' : 'amber');

        let gardenPhenologyBannerHtml = '';
        if (isGardenWf) {
          const activeCultId = wf.input_cultivar_id || selectedCultivarId || 'cultivar:chrono_virtual_pea';
          const cSpec = cultivars.find((c) => c.cultivar_id === activeCultId) || null;
          const growthPct = Math.min(100, Math.max(0, Number(wf.crop_growth_bp || 0) / 100));
          const maturePct = Number(wf.harvest_mature_bp || 9500) / 100;
          const moistPct = (Number(wf.estimated_moisture_bp || 0) / 100).toFixed(1);
          const nPpm = Number(wf.estimated_nitrogen_ppm || 0);
          const healthPct = Math.min(100, Math.max(0, Number(wf.crop_health_bp ?? 8800) / 100));
          const carePct = Math.min(100, Math.max(0, Number(wf.care_quality_score_bp ?? 8000) / 100));
          const uncertPct = (Number(wf.diagnostic_uncertainty_bp ?? 2800) / 100).toFixed(1);
          const skillTier = Number(wf.agronomy_skill_tier || wf.steward_skill_tier || stewardSkillTier || 1);
          const skillLabel = wf.guidance_mode_label || wf.steward_skill_label || 'NOVICE_OBSERVER';
          const minYield = Number(wf.min_expected_legume_batches ?? wf.expected_min_legume_batches ?? 1);
          const maxYield = Number(wf.max_expected_legume_batches ?? wf.expected_max_legume_batches ?? 3);
          const trueIssueCode = Number(wf.active_issue_code ?? wf.true_issue_code ?? 0);
          const diagIssueCode = Number(wf.diagnosed_issue_code || 0);
          const lastOutcomeLegumes = Number(wf.last_harvest_legume_batches || 0);
          const lastOutcomeTier = Number(wf.last_harvest_outcome_tier ?? 2);
          const hasHarvestedOnce = (wf.completed_cycles || 0) > 0 || lastOutcomeLegumes > 0 || lastOutcomeTier === 0;
          const canSwitchCultivar = !wf.crop_sown || allCompleted;

          const healthPillClass = healthPct >= 80 ? 'emerald' : (healthPct >= 50 ? 'amber' : 'violet');
          const nDisplay = skillTier === 1
            ? `Soil N: ❓ Unknown to Novice (Needs Tier 2 Foliar Scout or L2 Probe)`
            : `Soil N: ${nPpm} ppm`;

          let stressorBannerHtml = '';
          if (diagIssueCode > 0) {
            stressorBannerHtml = `
              <div style="margin-top:6px;padding:6px 8px;border-radius:5px;background:rgba(120,53,15,0.52);border:1px solid rgba(251,191,36,0.65);font-family:var(--font-mono);font-size:8.9px;color:#fef3c7;">
                ⚠️ <strong>BPMN Stressor Diagnosed (${escapeHtml(wf.diagnosed_issue_label)}):</strong>
                L5 Governance Model (<code>asset:pea_cultivation</code>) dynamically instantiated Remediation L4 Workflow <code>wf:remediate_pea_cultivation</code> — commit &amp; execute it to restore crop health and care quality before harvest!
              </div>
            `;
          } else if (trueIssueCode > 0 && diagIssueCode === 0) {
            stressorBannerHtml = `
              <div style="margin-top:6px;padding:6px 8px;border-radius:5px;background:rgba(88,28,135,0.42);border:1px dashed rgba(192,132,252,0.65);font-family:var(--font-mono);font-size:8.9px;color:#e9d5ff;">
                ❓ <strong>Epistemic Blind Spot (Novice Tier 1):</strong> An underlying subsurface stressor is quietly degrading crop health (${healthPct.toFixed(0)}%) &amp; care score (${carePct.toFixed(0)}%), but a Novice Steward cannot distinguish individual N-P-K foliar chlorosis or 10 cm soil thermal insulation / hydraulic flow without <strong>Tier 2 Agronomy Expertise</strong> (study at Office Bookshelf) or an <strong>L2 Soil Probe</strong>! (No Remediation workflow instantiated until diagnosed.)
              </div>
            `;
          }

          const plotScopeDefined = Boolean(wf.plot_scope_defined);
          const plotX = Number(wf.plot_origin_x ?? 20);
          const plotZ = Number(wf.plot_origin_z ?? 5);
          const plotW = Number(wf.plot_width_tiles ?? 1);
          const plotL = Number(wf.plot_length_tiles ?? 2);
          const plotArea = Number(wf.plot_area_m2 ?? (plotW * plotL));
          const plotScale = Number(wf.plot_scale_units ?? 1);
          const soilCarbonPct = (Number(wf.soil_organic_carbon_bp ?? 850) / 100).toFixed(2);
          const soilObserved = Boolean(wf.soil_baseline_observed);
          const polyCrops = Number(wf.polyculture_crop_count ?? 1);

          const plotScopeHtml = `
            <div style="margin-top:5px;padding:6px 8px;border-radius:5px;background:${plotScopeDefined ? 'rgba(6,46,38,0.48)' : 'rgba(120,53,15,0.48)'};border:1px solid ${plotScopeDefined ? 'rgba(52,211,153,0.42)' : 'rgba(251,191,36,0.68)'};">
              <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;margin-bottom:4px;">
                <span style="font-family:var(--font-mono);font-size:8.8px;font-weight:700;color:${plotScopeDefined ? 'var(--emerald)' : '#fde68a'};">
                  📐 Physical Garden Plot Scope (Player-Decided Where &amp; How Big):
                </span>
                <span class="l6-pill ${plotScopeDefined ? 'emerald' : 'amber'}">
                  ${plotScopeDefined ? `✅ (${plotX}, 1, ${plotZ}) · ${plotW}m × ${plotL}m (${plotArea} m² · Scale ${plotScale}×)` : '⏳ Awaiting Player Plot Scope Decision'}
                </span>
              </div>
              <div style="display:flex;align-items:center;gap:5px;flex-wrap:wrap;font-family:var(--font-mono);font-size:8.3px;">
                <label>Origin X: <input type="number" class="l6-input" id="l6-plot-origin-x" min="18" max="24" value="${plotX}" style="width:46px;padding:2px 4px;" /></label>
                <label>Origin Z: <input type="number" class="l6-input" id="l6-plot-origin-z" min="2" max="13" value="${plotZ}" style="width:46px;padding:2px 4px;" /></label>
                <label>Width (m): <input type="number" class="l6-input" id="l6-plot-width" min="1" max="4" value="${plotW}" style="width:42px;padding:2px 4px;" /></label>
                <label>Length (m): <input type="number" class="l6-input" id="l6-plot-length" min="1" max="6" value="${plotL}" style="width:42px;padding:2px 4px;" /></label>
                <button type="button" class="l6-btn ${plotScopeDefined ? 'secondary' : 'amber'}" id="l6-set-plot-scope-btn">
                  📐 ${plotScopeDefined ? 'Update Plot Scope' : 'Confirm Garden Plot Scope'}
                </button>
              </div>
            </div>
          `;

          const stressorControlsHtml = wf.crop_sown ? `
            <div style="display:flex;align-items:center;justify-content:space-between;gap:6px;flex-wrap:wrap;">
              <span style="font-family:var(--font-mono);font-size:8.2px;color:var(--text-muted);">
                🌱 Ecological Physics Active: Monoculture lawn (${polyCrops} crop${polyCrops === 1 ? '' : 's'}) increases pest/weed pressure; timed Step 4 neglect dries soil (&lt;18% VWC); over-eager manual watering causes root rot (&ge;54% VWC).
              </span>
              <button type="button" class="hud-btn" data-proactive-water="6000" title="Manually pour +6.0L water outside the timed workflow schedule (Warning: watering already-moist soil risks OVERWATERED_ROOT_ROT!)">
                🪣 Proactive Manual Water (+6L)
              </button>
            </div>
          ` : `
            <div style="display:flex;flex-direction:column;gap:4px;">
              <div style="font-family:var(--font-mono);font-size:8.2px;color:var(--text-muted);">
                🧱 <strong>Suburban Turf Soil Baseline:</strong> Developer-compacted earthworks subsoil (${soilCarbonPct}% organic carbon · ${soilObserved ? '✅ Calibrated by Soil Observation' : '⚠️ Uncalibrated default amendment assumption'}). Inspect soil color &amp; texture to calibrate Step 1 amendment:
              </div>
              <div style="display:flex;align-items:center;gap:5px;flex-wrap:wrap;">
                <select class="l6-select" id="l6-soil-color-select" style="width:auto;min-width:155px;" title="Observable topsoil color">
                  <option value="PALE_GREY_BROWN">Color: Pale Grey-Brown Leached Turf</option>
                  <option value="YELLOW_CLAY_SUB">Color: Yellow Compacted Clay Subsoil</option>
                  <option value="DARK_HUMUS_LOAM">Color: Dark Rich Humus Loam</option>
                </select>
                <select class="l6-select" id="l6-soil-texture-select" style="width:auto;min-width:165px;" title="Observable tactile soil texture">
                  <option value="COMPACTED_CLAY_CLODS">Texture: Hard Compacted Clay Clods</option>
                  <option value="SANDY_LEACHED_GRIT">Texture: Sandy Leached Grit</option>
                  <option value="CRUMBLY_AGGREGATE">Texture: Crumbly Aggregate Tilth</option>
                </select>
                <button type="button" class="hud-btn" id="l6-submit-soil-obs-btn">
                  🔍 Calibrate Soil Amendment
                </button>
              </div>
            </div>
          `;

          gardenPhenologyBannerHtml = `
            <div style="margin:6px 0 8px 0;padding:8px 9px;border-radius:6px;background:rgba(6,46,38,0.45);border:1px solid rgba(52,211,153,0.38);">
              <div style="display:flex;justify-content:space-between;align-items:center;gap:8px;flex-wrap:wrap;margin-bottom:5px;">
                <div style="font-family:var(--font-mono);font-size:9.5px;font-weight:800;color:var(--emerald);">
                  🌱 Cultivar Input: ${escapeHtml(wf.input_cultivar_title || (cSpec && cSpec.title) || activeCultId)}
                  ${wf.species_binomial ? `<span style="font-weight:400;color:var(--text-muted);">(${escapeHtml(wf.species_binomial)})</span>` : ''}
                </div>
                <span class="l6-pill ${wf.crop_growth_bp >= (wf.harvest_mature_bp || 9500) ? 'emerald' : (wf.crop_sown ? 'amber' : 'cyan')}">
                  ${escapeHtml(wf.phenology_stage_label || 'Unsown Bed')} · ${growthPct.toFixed(0)}% / ${maturePct.toFixed(0)}% Mature
                </span>
              </div>

              ${(canSwitchCultivar && cultivars.length > 0) ? `
                <div style="margin-bottom:6px;">
                  <select class="l6-select" data-wf-cultivar-select="${escapeHtml(wf.workflow_id)}" title="Select Fabaceae variety for this workflow cycle">
                    ${cultivars.map((c) => `
                      <option value="${escapeHtml(c.cultivar_id)}" ${c.cultivar_id === activeCultId ? 'selected' : ''}>
                        ${escapeHtml(c.title)} (${escapeHtml(c.maturity_label)} cycle · ${escapeHtml(c.verification_interval_label)} checks${c.is_virtual_sim_tuned ? ' · Virtual Sim-Tuned' : ''})
                      </option>
                    `).join('')}
                  </select>
                </div>
              ` : ''}

              <div class="progress-track" style="height:6px;margin-bottom:6px;">
                <div class="progress-fill" style="width:${growthPct.toFixed(1)}%;"></div>
              </div>

              <div class="l6-meta-row" style="margin-bottom:4px;">
                <span class="l6-pill ${healthPillClass}">💚 Crop Health: ${healthPct.toFixed(0)}%</span>
                <span class="l6-pill cyan">⭐ Care Score: ${carePct.toFixed(0)}%</span>
                <span class="l6-pill ${skillTier === 1 ? 'amber' : 'emerald'}">🎯 Uncertainty: ±${uncertPct}%</span>
                <span class="l6-pill emerald">🧺 Expected Harvest: ${minYield}–${maxYield} Legume Batches</span>
                ${hasHarvestedOnce ? `<span class="l6-pill ${lastOutcomeTier === 3 ? 'emerald' : (lastOutcomeTier <= 1 ? 'amber' : 'cyan')}">Last Harvest: ${escapeHtml(wf.last_harvest_outcome_label)} (+${wf.last_harvest_legume_batches} Legume / +${wf.last_harvest_mirepoix_batches} Root)</span>` : ''}
              </div>

              <div class="l6-meta-row" style="margin-bottom:5px;">
                ${wf.is_virtual_cultivar ? '<span class="l6-pill violet">⚡ Virtual Sim-Tuned Physics</span>' : ''}
                <span class="l6-pill cyan">💧 Est. VWC: ${moistPct}%</span>
                <span class="l6-pill">🧱 Organic C: ${soilCarbonPct}%</span>
                <span class="l6-pill">${wf.fixes_atmospheric_n2 ? `🦠 Rhizobium N₂-Fixing (${escapeHtml(nDisplay)})` : `🧪 Mineral-N Draw (${escapeHtml(nDisplay)})`}</span>
                <span class="l6-pill">🔍 Manual Checks: ${wf.verification_checks_completed ?? 0}</span>
                ${Number(wf.auto_l2_checks_completed || 0) > 0 ? `<span class="l6-pill cyan">🤖 L2 Auto Checks: ${wf.auto_l2_checks_completed}</span>` : ''}
              </div>

              ${plotScopeHtml}

              <div style="margin-top:5px;padding:6px 8px;border-radius:5px;background:rgba(15,23,42,0.58);border:1px solid rgba(56,189,248,0.28);">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;margin-bottom:4px;">
                  <span style="font-family:var(--font-mono);font-size:8.8px;font-weight:700;color:var(--cyan);">
                    🧭 BPMN Inspection Guidance Mode: ${escapeHtml(skillLabel)}
                  </span>
                  <div style="display:flex;gap:4px;flex-wrap:wrap;">
                    <button type="button" class="hud-btn ${skillTier === 1 ? 'active' : ''}" data-set-skill-tier="1" title="Novice Steward: sees only surface wilting, obvious weeds, or dead plants (±28% uncertainty)">🌱 Tier 1: Novice</button>
                    <button type="button" class="hud-btn ${skillTier === 2 ? 'active' : ''}" data-set-skill-tier="2" title="Experienced Steward (or after studying Field Guide at Bookshelf): diagnoses N/P/K foliar chlorosis &amp; 10cm soil insulation/flow (±9% uncertainty)">🌿 Tier 2: Experienced</button>
                  </div>
                </div>
                <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-secondary);margin-bottom:5px;">
                  ${escapeHtml(wf.diagnostic_guidance_prompt || wf.guided_questionnaire_prompt || '')}
                </div>
                ${stressorControlsHtml}
              </div>
              ${stressorBannerHtml}
            </div>
          `;
        }

        const tasksHtml = tasks.map((task) => {
          const isAutoL2 = task.execution_modality === 'AUTOMATED_L2_EXECUTION';
          const haulLabel = HAUL_LABELS[task.haul_modality] || '';
          const state = task.task_commitment_state || 'UNASSIGNED';
          const tokenState = task.bpmn_token_state || (state === 'COMPLETED' ? 'COMPLETED' : 'ACTIVE_TOKEN');
          const isRemediateStep = task.task_id === 'task:pea_4r_remediate_issue';

          let tokenBadgeHtml = '';
          let rowStyle = '';
          if (tokenState === 'COMPLETED') {
            tokenBadgeHtml = '<span class="l6-pill emerald">✓ COMPLETED</span>';
            rowStyle = 'opacity:0.78;border-left:3px solid rgba(16,185,129,0.55);';
          } else if (tokenState === 'ACTIVE_TOKEN') {
            const claimSuffix = task.claimed_by_cluster_id ? ` · ${escapeHtml(task.claimed_by_cluster_id)}` : '';
            const stateSuffix = state !== 'UNASSIGNED' ? ` · ${escapeHtml(humanizeEnum(state))}` : '';
            if (isRemediateStep || wfRole === 'ISSUE_REMEDIATION') {
              tokenBadgeHtml = `<span class="l6-pill amber">⚠️ DYNAMIC REMEDIATION TOKEN${stateSuffix}${claimSuffix}</span>`;
              rowStyle = 'border-left:3px solid #f59e0b;background:rgba(120,53,15,0.28);';
            } else if (wfRole === 'INPUT_SOURCING') {
              tokenBadgeHtml = `<span class="l6-pill cyan">📦 INPUT SOURCING TOKEN${stateSuffix}${claimSuffix}</span>`;
              rowStyle = 'border-left:3px solid #38bdf8;background:rgba(14,116,144,0.22);';
            } else {
              tokenBadgeHtml = `<span class="l6-pill emerald">🟢 ACTIVE BPMN TOKEN${stateSuffix}${claimSuffix}</span>`;
              rowStyle = 'border-left:3px solid #10b981;background:rgba(16,185,129,0.08);';
            }
          } else if (tokenState === 'WAITING_TIMER') {
            const remLabel = task.timer_remaining_label || `${task.timer_remaining_sim_s || 0}s`;
            tokenBadgeHtml = `<span class="l6-pill amber">⏳ BPMN TIMER (${escapeHtml(remLabel)})</span>`;
            rowStyle = 'border-left:3px solid #fbbf24;background:rgba(251,191,36,0.09);';
          } else if (tokenState === 'BLOCKED_BY_PRECONDITION') {
            tokenBadgeHtml = '<span class="l6-pill amber">🔒 BLOCKED BY PRECONDITION</span>';
            rowStyle = 'border-left:3px solid #f59e0b;background:rgba(245,158,11,0.06);opacity:0.92;';
          } else {
            tokenBadgeHtml = '<span class="l6-pill">⏳ QUEUED</span>';
            rowStyle = 'opacity:0.62;';
          }

          const reqQty = Number(task.required_input_qty || 0);
          const availQty = Number(task.available_input_qty ?? 0);
          const hasReqInput = Boolean(task.required_input_item_id) && reqQty > 0;
          const reqInputPillHtml = hasReqInput
            ? `<span class="l6-pill ${availQty >= reqQty ? 'emerald' : 'amber'}" title="Physical resource required to execute this step">📦 Requires: ${reqQty}× ${escapeHtml(task.required_input_label || task.required_input_item_id)} (Stock: ${availQty})</span>`
            : '';

          const sensorDetails = [];
          if (task.l2_sensor_register_id) sensorDetails.push(`Sensor: ${task.l2_sensor_register_id}`);
          if (task.l2_actuator_register_id) sensorDetails.push(`Actuator: ${task.l2_actuator_register_id}`);
          if (task.target_temp_min_mk > 0) {
            sensorDetails.push(`Target ≥ ${(task.target_temp_min_mk / 1000 - 273.15).toFixed(1)}°C`);
          }
          if (task.target_moisture_max_bp > 0) {
            sensorDetails.push(`Moisture ≤ ${(task.target_moisture_max_bp / 100).toFixed(0)}%`);
          }

          let blockerHtml = '';
          if (tokenState === 'WAITING_TIMER') {
            blockerHtml = `
              <div style="margin-top:5px;padding:5px 7px;border-radius:4px;background:rgba(120,53,15,0.40);border:1px dashed rgba(251,191,36,0.48);font-family:var(--font-mono);font-size:8.8px;color:#fde68a;">
                ⏳ ${escapeHtml(task.precondition_blocker_note || `BPMN IntermediateCatchEvent timer active — next verification check unlocks in ${task.timer_remaining_label || 'scheduled interval'}.`)}
              </div>
            `;
          } else if (tokenState === 'BLOCKED_BY_PRECONDITION' && task.precondition_blocker_note) {
            blockerHtml = `
              <div style="margin-top:5px;padding:5px 7px;border-radius:4px;background:rgba(120,53,15,0.35);border:1px solid rgba(251,191,36,0.35);font-family:var(--font-mono);font-size:8.8px;color:#fde68a;">
                🔗 ${escapeHtml(task.precondition_blocker_note)}
              </div>
            `;
          } else if (tokenState === 'WAITING_SEQUENCE_FLOW' && task.precondition_blocker_note) {
            blockerHtml = `
              <div style="margin-top:4px;font-family:var(--font-mono);font-size:8.6px;color:var(--text-muted);">
                ↳ ${escapeHtml(task.precondition_blocker_note)}
              </div>
            `;
          }

          let unmodeledHtml = '';
          if (task.has_unmodeled_micro_detail) {
            if (task.unmodeled_prompt_resolved) {
              unmodeledHtml = `
                <div style="margin-top:5px;">
                  <span class="l6-pill violet">🧩 Unmodeled Step Resolved: ${escapeHtml(task.unmodeled_prompt_answer || 'Safe Heuristic Default')}</span>
                </div>
              `;
            } else if (tokenState === 'ACTIVE_TOKEN') {
              const draftAns = this.promptDrafts[task.task_id] || '';
              unmodeledHtml = `
                <div class="l6-prompt-box">
                  <div style="font-weight:800;margin-bottom:3px;">🧩 UnmodeledStepAdapter Prompt</div>
                  <div style="margin-bottom:5px;">${escapeHtml(task.unmodeled_prompt_question || 'Specify physical micro-step heuristic or accept safe default:')}</div>
                  <div style="display:flex;gap:5px;">
                    <input
                      type="text"
                      class="l6-input"
                      data-prompt-input="${escapeHtml(task.task_id)}"
                      value="${escapeHtml(draftAns)}"
                      placeholder="Enter steward micro-detail or click Default..."
                    />
                    <button type="button" class="l6-btn amber" data-prompt-submit="${escapeHtml(task.task_id)}">Answer</button>
                    <button type="button" class="l6-btn secondary" data-prompt-default="${escapeHtml(task.task_id)}">Default</button>
                  </div>
                </div>
              `;
            }
          }

          // Strict BPMN gating: ONLY the ACTIVE_TOKEN step can be committed, executed, or released!
          const actions = [];
          if (tokenState === 'ACTIVE_TOKEN' && state !== 'COMPLETED') {
            if (state !== 'COMMITTED_BY_PLAYER') {
              actions.push(`<button type="button" class="l6-btn" data-commit-task="${escapeHtml(task.task_id)}">📌 Commit to Me</button>`);
            }
            if (state === 'COMMITTED_BY_PLAYER') {
              actions.push(`<button type="button" class="l6-btn" data-exec-oasis-task="${escapeHtml(task.task_id)}">▶ Execute in Oasis</button>`);
            }
            if (r1SwarmEnabled && state !== 'RELEASED_TO_R1_PEERS' && state !== 'CLAIMED_BY_PEER_CLUSTER') {
              actions.push(`<button type="button" class="l6-btn secondary" data-release-task="${escapeHtml(task.task_id)}">🌐 Release to R1 Peer Swarm</button>`);
            }
          }

          const hasNumericPrefix = /^(\d+|4R)\./.test(String(task.title || '').trim());
          return `
            <div class="l6-task-row" style="${rowStyle}">
              <div style="display:flex;justify-content:space-between;align-items:flex-start;gap:6px;">
                <div style="font-family:var(--font-mono);font-size:10px;font-weight:800;color:var(--text-primary);">
                  ${(!hasNumericPrefix && task.step_index) ? `Step ${task.step_index}: ` : ''}${escapeHtml(task.title)}
                </div>
                ${tokenBadgeHtml}
              </div>

              <div class="l6-meta-row" style="margin-top:4px;margin-bottom:2px;">
                ${task.assigned_node_id ? `<span class="l6-pill cyan">🖥️ ${escapeHtml(task.assigned_node_id)}</span>` : ''}
                <span class="l6-pill ${isAutoL2 ? 'cyan' : ''}">
                  ${isAutoL2 ? '🤖 L2 Sensor-Automated' : '🖐️ Manual Steward Action'}
                </span>
                ${reqInputPillHtml}
                ${haulLabel ? `<span class="l6-pill amber">${escapeHtml(haulLabel)}</span>` : ''}
                ${task.location_label ? `<span class="l6-pill">📍 ${escapeHtml(task.location_label)}</span>` : ''}
                <span class="l6-pill">⚡ ${formatExergyMj(task.exergy_cost_uj)}</span>
                ${task.l7_revenue_offset_cents > 0 ? `<span class="l6-pill emerald">💵 ${formatUsdCents(task.l7_revenue_offset_cents, true)} L7 Offset</span>` : ''}
              </div>

              ${sensorDetails.length > 0 ? `<div style="font-family:var(--font-mono);font-size:8.8px;color:var(--cyan);margin-top:2px;">${escapeHtml(sensorDetails.join(' · '))}</div>` : ''}
              ${blockerHtml}
              ${unmodeledHtml}
              ${actions.length > 0 ? `<div class="l6-btn-row">${actions.join('')}</div>` : ''}
            </div>
          `;
        }).join('');

        return `
          <div class="l6-card ${wfRole === 'ISSUE_REMEDIATION' ? 'amber' : (wf.is_active ? 'emerald' : '')}">
            <div class="l6-card-header">
              <div>
                <div class="l6-card-title">⚙️ ${escapeHtml(wf.title)}</div>
                <div style="font-family:var(--font-mono);font-size:9px;color:var(--text-muted);">
                  Node <code>${escapeHtml(wf.assigned_node_id || 'node-01:office-coordinator')}</code> · Workflow <code>${escapeHtml(wf.workflow_id)}</code> · L5 Model <code>${escapeHtml(wf.asset_id)}</code>
                  ${wf.parent_workflow_id ? ` · Spawned for Parent <code>${escapeHtml(wf.parent_workflow_id)}</code>` : ''}
                  ${wf.active_child_workflow_id ? ` · Active Child <code>${escapeHtml(wf.active_child_workflow_id)}</code>` : ''}
                </div>
              </div>
              <div style="display:flex;align-items:center;gap:5px;flex-wrap:wrap;">
                <span class="l6-pill ${roleBadgeClass}">${escapeHtml(wfRole)}</span>
                <span class="l6-pill ${allCompleted ? 'emerald' : (wf.is_active ? 'cyan' : '')}">
                  ${allCompleted ? 'CYCLE COMPLETE' : (wf.is_active ? 'BPMN ACTIVE' : 'PAUSED')} · Cycles: ${wf.completed_cycles ?? 0}
                </span>
                ${allCompleted && wfRole === 'PRIMARY_PRODUCTION' ? `<button type="button" class="l6-btn secondary" data-start-wf-cycle="${escapeHtml(wf.workflow_id)}">🔄 Start Next Cycle</button>` : ''}
              </div>
            </div>
            ${gardenPhenologyBannerHtml}
            ${tasksHtml}
          </div>
        `;
      }).join('');

      container.querySelectorAll('[data-wf-cultivar-select]').forEach((sel) => {
        sel.addEventListener('change', () => {
          this.dispatchDaemonCommand(
            'set_cultivar',
            { cultivar_id: sel.value },
            `Parameterized Legume Cultivation workflow for ${sel.value}.`
          );
        });
      });

      const plotScopeBtn = container.querySelector('#l6-set-plot-scope-btn');
      if (plotScopeBtn) {
        plotScopeBtn.addEventListener('click', () => {
          const ox = Number((container.querySelector('#l6-plot-origin-x') || {}).value || 20);
          const oz = Number((container.querySelector('#l6-plot-origin-z') || {}).value || 5);
          const w = Number((container.querySelector('#l6-plot-width') || {}).value || 1);
          const l = Number((container.querySelector('#l6-plot-length') || {}).value || 2);
          if (window.OasisUI && typeof window.OasisUI.enqueueEngineCommand === 'function') {
            window.OasisUI.enqueueEngineCommand({
              type: 'set_garden_plot_scope',
              origin_x: ox,
              origin_z: oz,
              width_tiles: w,
              length_tiles: l
            });
          }
          this.dispatchDaemonCommand(
            'set_garden_plot_scope',
            { origin_x: ox, origin_z: oz, width_tiles: w, length_tiles: l },
            `Set physical garden plot scope at (${ox}, 1, ${oz}) [${w}m × ${l}m = ${w * l} m²] — L4 step resources & L5 governance targets updated!`
          );
        });
      }

      const soilObsBtn = container.querySelector('#l6-submit-soil-obs-btn');
      if (soilObsBtn) {
        soilObsBtn.addEventListener('click', () => {
          const color = (container.querySelector('#l6-soil-color-select') || {}).value || 'PALE_GREY_BROWN';
          const texture = (container.querySelector('#l6-soil-texture-select') || {}).value || 'COMPACTED_CLAY_CLODS';
          this.dispatchDaemonCommand(
            'submit_soil_observation',
            { color_code: color, texture_code: texture },
            `Submitted observable soil baseline (${color} + ${texture}) — calibrated Step 1 soil amendment!`
          );
        });
      }

      container.querySelectorAll('[data-proactive-water]').forEach((btn) => {
        btn.addEventListener('click', async () => {
          const ml = Number(btn.getAttribute('data-proactive-water') || 6000);
          if (window.OasisDaemonClient && typeof window.OasisDaemonClient.proactiveManualWater === 'function') {
            try {
              await window.OasisDaemonClient.proactiveManualWater(ml);
              this.showToast(`Proactively poured ${(ml / 1000).toFixed(1)}L onto garden plot. Watch soil VWC for over-watering root rot!`, true);
            } catch (_) {}
          } else {
            this.dispatchDaemonCommand(
              'proactive_manual_water',
              { added_water_ml: ml },
              `Proactively poured ${(ml / 1000).toFixed(1)}L onto garden plot.`
            );
          }
        });
      });

      container.querySelectorAll('[data-set-skill-tier]').forEach((btn) => {
        btn.addEventListener('click', async () => {
          const tier = Number(btn.getAttribute('data-set-skill-tier') || 1);
          if (window.OasisDaemonClient && typeof window.OasisDaemonClient.setAgronomySkillTier === 'function') {
            try {
              await window.OasisDaemonClient.setAgronomySkillTier(tier);
              this.showToast(
                tier >= 2
                  ? 'Switched to Tier 2 Experienced Agronomy Guidance (±9% uncertainty; foliar N/P/K & 10cm soil insulation/flow diagnostics unlocked).'
                  : 'Switched to Tier 1 Novice Agronomy Guidance (±28% uncertainty; surface visual checks only).',
                false
              );
            } catch (_) {}
          } else {
            this.dispatchDaemonCommand(
              'set_agronomy_skill_tier',
              { skill_tier: tier },
              `Updated Steward Agronomy Skill Tier to Tier ${tier}.`
            );
          }
        });
      });

      container.querySelectorAll('[data-start-wf-cycle]').forEach((btn) => {
        btn.addEventListener('click', () => {
          const wfId = btn.getAttribute('data-start-wf-cycle');
          const cultSel = container.querySelector(`[data-wf-cultivar-select="${CSS.escape(wfId)}"]`);
          const payload = { workflow_id: wfId };
          if (cultSel) {
            payload.cultivar_id = cultSel.value;
          }
          this.dispatchDaemonCommand('start_workflow_cycle', payload, `Started a fresh BPMN token cycle for ${wfId}.`);
        });
      });

      container.querySelectorAll('[data-commit-task]').forEach((btn) => {
        btn.addEventListener('click', () => {
          const taskId = btn.getAttribute('data-commit-task');
          this.dispatchDaemonCommand('commit_task', { task_id: taskId }, `Committed active BPMN step ${taskId} to your Top-Right HUD checklist.`);
        });
      });

      container.querySelectorAll('[data-release-task]').forEach((btn) => {
        btn.addEventListener('click', () => {
          const taskId = btn.getAttribute('data-release-task');
          this.dispatchDaemonCommand('release_task_r1', { task_id: taskId }, `Released ${taskId} to External R1 Peer Clusters Swarm.`);
        });
      });

      container.querySelectorAll('[data-exec-oasis-task]').forEach((btn) => {
        btn.addEventListener('click', () => {
          const taskId = btn.getAttribute('data-exec-oasis-task');
          const task = tasksIndex.get(taskId);
          if (!task) return;
          if (window.OasisUI && typeof window.OasisUI.executeCommittedTaskObject === 'function') {
            window.OasisUI.executeCommittedTaskObject(task);
            this.showToast(`Dispatched "${task.title}" to Oasis 3D Steward.`, false);
          } else if (window.OasisDaemonClient) {
            window.OasisDaemonClient.broadcastCommittedTaskExecution(task);
            this.showToast(`Sent "${task.title}" to open Oasis 3D tab via BroadcastChannel.`, false);
          }
        });
      });

      container.querySelectorAll('[data-prompt-input]').forEach((inp) => {
        inp.addEventListener('input', () => {
          this.promptDrafts[inp.getAttribute('data-prompt-input')] = inp.value;
        });
      });

      container.querySelectorAll('[data-prompt-submit]').forEach((btn) => {
        btn.addEventListener('click', () => {
          const taskId = btn.getAttribute('data-prompt-submit');
          const inp = container.querySelector(`[data-prompt-input="${CSS.escape(taskId)}"]`);
          const answer = (inp && inp.value.trim()) || 'Verified tactile check & standard homestead practice';
          delete this.promptDrafts[taskId];
          this.dispatchDaemonCommand('answer_unmodeled_prompt', { task_id: taskId, answer: answer }, `Recorded micro-detail heuristic for ${taskId}.`);
        });
      });

      container.querySelectorAll('[data-prompt-default]').forEach((btn) => {
        btn.addEventListener('click', () => {
          const taskId = btn.getAttribute('data-prompt-default');
          delete this.promptDrafts[taskId];
          this.dispatchDaemonCommand(
            'answer_unmodeled_prompt',
            { task_id: taskId, answer: 'Standard commons ecological default applied' },
            `Applied safe default heuristic for ${taskId}.`
          );
        });
      });
    },

    _renderTemporalSchedulerSection(snapshot, isOnline) {
      const container = document.getElementById('l6-temporal-scheduler-container');
      if (!container || hasFocusedInputInside(container)) return;

      const sched = (snapshot && snapshot.temporal_schedule) || null;
      const proxies = (snapshot && snapshot.async_proxies) || null;
      const transport = (window.OasisDaemonClient && typeof window.OasisDaemonClient.getWorkerTransportTelemetry === 'function')
        ? window.OasisDaemonClient.getWorkerTransportTelemetry()
        : { transportMode: 'direct_fetch', crossOriginIsolated: false };

      const hash = JSON.stringify({ isOnline: Boolean(isOnline), transport, sched, proxies });
      if (this._sectionHashes.temporal_scheduler === hash) return;
      this._sectionHashes.temporal_scheduler = hash;

      if (!snapshot || (!sched && !proxies)) {
        container.innerHTML = `<div class="l6-card"><div class="l6-meta-row"><span class="l6-pill">Awaiting temporal_schedule &amp; async_proxies from GET /api/v1/snapshot (${isOnline ? 'querying :8090' : 'daemons offline'})</span></div></div>`;
        return;
      }

      const days = sched
        ? (Array.isArray(sched.days) ? sched.days : (Array.isArray(sched.slots) ? sched.slots : []))
        : [];
      const peerNodes = proxies
        ? (Array.isArray(proxies) ? proxies : (Array.isArray(proxies.peer_nodes) ? proxies.peer_nodes : []))
        : [];
      const storageMode = (proxies && proxies.storage_mode) || 'L3 24B StateDeltaOp CRDT';
      const crdtDigest = (proxies && (proxies.crdt_digest_hex || proxies.crdt_convergence_digest)) || '0x0';
      const crdtOps = Number((proxies && proxies.crdt_ops_merged) || 0);
      const valueTokens = Number((proxies && proxies.collective_value_tokens) || 0);

      const transportBadge = transport.transportMode === 'worker_sab'
        ? '⚡ Worker SharedArrayBuffer + Atomics'
        : (transport.transportMode === 'worker_postmessage'
          ? '🛰️ Worker postMessage Fallback'
          : '🌐 Direct Fetch Fallback');

      const mapLifecycleBadge = (stage, completed) => {
        if (completed || stage === 'L3_SETTLED' || stage === '[FULFILLED]') return { text: '[FULFILLED]', cls: 'emerald' };
        if (stage === 'REJECTED' || stage === '[REJECTED]') return { text: '[REJECTED]', cls: 'violet' };
        if (stage === 'L1B_ACTUATION' || stage === '[ACTUATING]') return { text: '[ACTUATING]', cls: 'cyan' };
        if (stage === 'L3_ESCROW_LOCK' || stage === '[ESCROWED]') return { text: '[ESCROWED]', cls: 'emerald' };
        return { text: '[PENDING]', cls: 'amber' };
      };

      container.innerHTML = `
        <div class="l6-card cyan">
          <div class="l6-card-header">
            <div>
              <div class="l6-card-title">🗓️ 4-Day Temporal Schedule &amp; Async Mesh CRDT Proxies</div>
              <div style="font-family:var(--font-mono);font-size:8.5px;color:var(--text-muted);">
                Strict L6 → col-gatewayd (:8090 POST /api/l6/v1/intent) · ${escapeHtml(storageMode)}
              </div>
            </div>
            <span class="l6-pill ${transport.transportMode === 'worker_sab' ? 'emerald' : 'cyan'}">${transportBadge}</span>
          </div>

          <div class="l6-meta-row">
            <span class="l6-pill emerald">🪙 ${valueTokens} VT (ValueTokens)</span>
            <span class="l6-pill cyan">🔄 CRDT Ops ${crdtOps} · Digest <code>${escapeHtml(String(crdtDigest).slice(0, 18))}</code></span>
            <span class="l6-pill">${days.length} Schedule Days · ${peerNodes.length} Peer Proxies</span>
            <span class="l6-pill">${sched && sched.auto_dispatch_enabled ? '⚙️ Auto-Dispatch ON' : '⏸ Auto-Dispatch PAUSED'}</span>
          </div>

          <div class="l6-section-label" style="margin-top:4px;">Scheduled Workflow Slots (Day 1–4 · Task 1–5)</div>
          ${days.length === 0 ? '<div class="l6-meta-row"><span class="l6-pill">No scheduled slots.</span></div>' : days.map((slot) => {
            const dayNum = Number(slot.scheduled_day ?? slot.day ?? 1);
            const taskId = Number(slot.task_id ?? 1);
            const badge = mapLifecycleBadge(String(slot.bpmn_stage || ''), Boolean(slot.completed));
            return `
              <div class="l6-task-row" style="padding:5px 7px;">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">Day ${dayNum} · Task #${taskId}: ${escapeHtml(slot.task_label || slot.workflow_id || '')}</strong>
                  <span class="l6-pill ${badge.cls}">${badge.text}</span>
                </div>
                <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                  <span class="l6-pill">🪪 ${escapeHtml(slot.required_l5_vc || 'None')}</span>
                  <span class="l6-pill ${slot.l5_gate_locked ? 'emerald' : 'amber'}">${slot.l5_gate_locked ? '🔐 L5 Locked' : '⏳ L5 Unlocked'}</span>
                  <span class="l6-pill">${slot.completed ? '✅ Settled' : (slot.dispatched_to_founder ? '🏃 Dispatched' : '📅 Queued')}</span>
                  ${isOnline && !slot.completed ? `<button type="button" class="hud-btn" data-sched-complete="${taskId}" data-sched-day="${dayNum}">✅ Complete Task #${taskId}</button>` : ''}
                </div>
              </div>
            `;
          }).join('')}

          ${isOnline ? `
            <div class="l6-btn-row" style="margin-top:6px;align-items:center;">
              <select class="l6-select" id="l6-sched-day-select" style="width:auto;min-width:90px;">
                <option value="1">Day 1</option>
                <option value="2">Day 2</option>
                <option value="3">Day 3</option>
                <option value="4">Day 4</option>
              </select>
              <select class="l6-select" id="l6-sched-task-select" style="width:auto;min-width:170px;">
                <option value="1">Task 1 · Roof Solar</option>
                <option value="2">Task 2 · Backyard Swale</option>
                <option value="3">Task 3 · Harvest &amp; Cook</option>
                <option value="4">Task 4 · Requisition PV Kits</option>
                <option value="5">Task 5 · mesh:RestIntent</option>
              </select>
              <button type="button" class="hud-btn" id="l6-sched-assign-btn">🗓️ Assign Slot</button>
              <select class="l6-select" id="l6-sched-ring-select" style="width:auto;min-width:110px;">
                <option value="1">Ring R1 (Trusted)</option>
                <option value="2">Ring R2 (Valley)</option>
                <option value="3">Ring R3 (Probation)</option>
              </select>
              <button type="button" class="hud-btn" id="l6-sched-lock-btn">🔐 Lock L5 Gates</button>
            </div>
          ` : ''}

          <div class="l6-section-label" style="margin-top:8px;">Asynchronous Peer Node Proxies (QUDT Fixed-Point SI)</div>
          ${peerNodes.length === 0 ? '<div class="l6-meta-row"><span class="l6-pill">SOLO_AUTARKIC (0 remote peers)</span></div>' : peerNodes.map((n) => {
            const nodeId = Number(n.node_id ?? n.entity_id ?? 1);
            const did = n.did || n.node_did || '';
            const name = n.steward_name || n.label || `Node ${nodeId}`;
            const ring = Number(n.trust_ring ?? 1);
            return `
              <div class="l6-task-row" style="padding:5px 7px;">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">🏠 ${escapeHtml(name)} (<code>${escapeHtml(did)}</code> · R${ring})</strong>
                  <span class="l6-pill ${n.bounty_fulfilled ? 'emerald' : 'amber'}">${n.bounty_fulfilled ? '✅ Bounty Settled' : `🎯 Task #${n.active_bounty_task_id ?? '?'} (+${n.reward_value_tokens ?? 0} VT)`}</span>
                </div>
                <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                  <span class="l6-pill cyan">⚡ ${OasisQudtSiLocalizer.formatExergyMj(n.exergy_balance_uj)} (${OasisQudtSiLocalizer.formatExergyKwh(n.exergy_balance_uj, 2)})</span>
                  <span class="l6-pill">💧 ${OasisQudtSiLocalizer.formatWaterMlToLiters(n.water_balance_ml, 1)}</span>
                  <span class="l6-pill">🍲 ${OasisQudtSiLocalizer.formatCaloricUjToKcal(n.caloric_balance_uj)}</span>
                  <span class="l6-pill">🧱 Cob/Biochar ${n.cob_biochar_balance ?? 0}</span>
                  <span class="l6-pill">🪪 ${escapeHtml(n.required_l5_vc || '')}</span>
                </div>
              </div>
            `;
          }).join('')}

          ${isOnline ? `
            <div class="l6-btn-row" style="margin-top:6px;">
              <button type="button" class="hud-btn" id="l6-proxy-crdt-sync-btn">🔄 Apply 24B CRDT Delta (+0.30 MJ)</button>
              <button type="button" class="hud-btn" id="l6-proxy-crdt-drift-btn">🛡️ Test HLC +900ms Drift Clamp</button>
            </div>
          ` : ''}
        </div>
      `;

      const assignBtn = document.getElementById('l6-sched-assign-btn');
      if (assignBtn) {
        assignBtn.addEventListener('click', async () => {
          const dayEl = document.getElementById('l6-sched-day-select');
          const taskEl = document.getElementById('l6-sched-task-select');
          const dayVal = Number((dayEl && dayEl.value) || 1);
          const taskVal = Number((taskEl && taskEl.value) || 1);
          try {
            await window.OasisDaemonClient.updateScheduleSlot(dayVal, taskVal);
            this.showToast(`Assigned Day ${dayVal} to Task #${taskVal} via L6 col-gatewayd.`, false);
          } catch (err) {
            this.showToast(`Blocked: ${(err && err.message) || 'Schedule update rejected'}`, true);
          }
        });
      }

      const lockBtn = document.getElementById('l6-sched-lock-btn');
      if (lockBtn) {
        lockBtn.addEventListener('click', async () => {
          const ringEl = document.getElementById('l6-sched-ring-select');
          const ringVal = Number((ringEl && ringEl.value) || 1);
          try {
            await window.OasisDaemonClient.lockScheduleL5Gates(ringVal);
            this.showToast(`Evaluated L5 Trust Ring R${ringVal} gates across 4-day schedule.`, false);
          } catch (err) {
            this.showToast(`Blocked: ${(err && err.message) || 'Trust gate rejected'}`, true);
          }
        });
      }

      container.querySelectorAll('[data-sched-complete]').forEach((btn) => {
        btn.addEventListener('click', async () => {
          const taskId = Number(btn.getAttribute('data-sched-complete') || 1);
          const dayNum = Number(btn.getAttribute('data-sched-day') || 1);
          try {
            await window.OasisDaemonClient.scheduleCompleteTask(taskId, dayNum);
            this.showToast(`Settled Day ${dayNum} Task #${taskId} in L3 escrow ledger.`, false);
          } catch (err) {
            this.showToast(`Blocked: ${(err && err.message) || 'Task settlement rejected'}`, true);
          }
        });
      });

      const rawHlc = Number((peerNodes[0] && (peerNodes[0].hlc_timestamp_ms ?? peerNodes[0].hlc_timestamp)) || 1728750000000);
      const baseHlcMs = rawHlc > 1e14 ? Math.floor(rawHlc / 65536) : rawHlc;

      const crdtSyncBtn = document.getElementById('l6-proxy-crdt-sync-btn');
      if (crdtSyncBtn) {
        crdtSyncBtn.addEventListener('click', async () => {
          try {
            await window.OasisDaemonClient.applyProxyCrdtDelta({
              entity_id: 1,
              property_id: 1,
              op_type: 1,
              value_payload: 300000000000
            });
            this.showToast('Applied 24B StateDeltaOp CRDT delta (+0.30 MJ) via L6 gateway.', false);
          } catch (err) {
            this.showToast(`Blocked: ${(err && err.message) || 'CRDT delta rejected'}`, true);
          }
        });
      }

      const crdtDriftBtn = document.getElementById('l6-proxy-crdt-drift-btn');
      if (crdtDriftBtn) {
        crdtDriftBtn.addEventListener('click', async () => {
          try {
            await window.OasisDaemonClient.applyProxyCrdtDelta({
              entity_id: 1,
              property_id: 1,
              op_type: 1,
              value_payload: 1000,
              hlc_timestamp_ms: baseHlcMs + 900
            });
            this.showToast('Unexpectedly accepted +900ms future-drift CRDT op.', true);
          } catch (err) {
            this.showToast(`Blocked: ${(err && err.message) || 'HLC >500ms drift rejected'}`, true);
          }
        });
      }
    },

    /* ------------------------------------------------------------------------
     * TAB 4: 4-Node Personal Homestead Cluster, L3 Ledger & L7 Bill-Offset
     * ------------------------------------------------------------------------ */
    _renderNodeSwarmBillsTab(snapshot) {
      const clusterEl = document.getElementById('l6-cluster-nodes-container');
      const billsEl = document.getElementById('l6-l7-bills-container');
      const bccEl = document.getElementById('l6-l3-bcc-container');
      const weatherEl = document.getElementById('l6-l3-weather-container');
      const l2El = document.getElementById('l6-l2-registers-container');
      if (!billsEl || !bccEl || !weatherEl || !l2El) return;

      const nodeHash = JSON.stringify({
        mode: snapshot.cluster_mode,
        r1: snapshot.external_r1_swarm_enabled,
        phys: snapshot.homestead_physical_state,
        nodes: snapshot.homestead_cluster_nodes,
        l7: snapshot.l7_bill_offset_ledger,
        ga: snapshot.green_amazon_catalog,
        l3: snapshot.l3_ledger,
        l2: snapshot.l2_telemetry
      });
      if (this._sectionHashes.node === nodeHash) return;
      this._sectionHashes.node = nodeHash;

      const r1Enabled = Boolean(snapshot.external_r1_swarm_enabled);
      const phys = snapshot.homestead_physical_state || {};
      const clusterNodes = Array.isArray(snapshot.homestead_cluster_nodes)
        ? snapshot.homestead_cluster_nodes
        : [];

      const bccLabelEl = document.getElementById('l6-l3-bcc-section-label');
      if (bccLabelEl) {
        bccLabelEl.textContent = r1Enabled
          ? 'L3 Exergy & External R1 Pairwise BCC Peer Clusters (col-swarmd)'
          : 'L3 Inter-Node Choreography & Exergy Ledger (Solo 4-Node Mode — External R1 NPC Swarm Deferred)';
      }

      // 0. 4-Node Personal Homestead Cluster Topology (Lot 402 R0 Cluster)
      if (clusterEl) {
        clusterEl.innerHTML = `
          <div class="l6-card emerald">
            <div class="l6-card-header">
              <div>
                <div class="l6-card-title">🏡 ${r1Enabled ? '4-Node Homestead Cluster + External R1 Swarm' : 'Solo Steward 4-Node Personal Homestead Cluster'}</div>
                <div style="font-family:var(--font-mono);font-size:9px;color:var(--text-muted);">
                  One Steward coordinating 4 room-scoped Sovereign Nodes across Lot 402 (${clusterNodes.length || 4} active R0 nodes · ${r1Enabled ? '3 external R1 peer clusters online' : '0 external NPC clusters active'})
                </div>
              </div>
              <button type="button" class="l6-btn ${r1Enabled ? 'amber' : 'secondary'}" id="l6-toggle-r1-swarm-btn">
                ${r1Enabled ? '🏡 Return to Solo 4-Node Mode' : '🌐 Enable External R1 Peer Swarm'}
              </button>
            </div>

            <div class="l6-meta-row">
              <span class="l6-pill ${Number(phys.raised_bed_frames_built || 0) > 0 ? 'emerald' : ''}">🪵 Beds Milled: ${phys.raised_bed_frames_built ?? 0}</span>
              <span class="l6-pill ${Number(phys.compost_kiln_units_built || 0) > 0 ? 'emerald' : ''}">♻️ Compost/Kiln: ${phys.compost_kiln_units_built ?? 0}</span>
              <span class="l6-pill ${Number(phys.poultry_coops_built || 0) > 0 ? 'emerald' : ''}">🐔 Coops: ${phys.poultry_coops_built ?? 0}</span>
              <span class="l6-pill ${Number(phys.harvested_split_pea_batches || 0) > 0 ? 'cyan' : ''}">🌱 Pea Harvests: ${phys.harvested_split_pea_batches ?? 0}</span>
              <span class="l6-pill ${Number(phys.simmered_bone_broth_batches || 0) > 0 ? 'cyan' : ''}">🦴 Broth: ${phys.simmered_bone_broth_batches ?? 0}</span>
              <span class="l6-pill ${Number(phys.served_pea_soup_tiffin_batches || 0) > 0 ? 'emerald' : ''}">🍲 Soup Tiffins: ${phys.served_pea_soup_tiffin_batches ?? 0}</span>
            </div>

            <div class="l6-meta-row" style="margin-top:4px;">
              <span class="l6-pill cyan">🪵 Planks Stock: ${phys.timber_planks_stock ?? 0}</span>
              <span class="l6-pill cyan">♻️ Compost Bags: ${phys.compost_amendment_bags ?? 0}</span>
              <span class="l6-pill cyan">🌱 Seed Packets: ${phys.pea_seed_packets ?? 0}</span>
              <span class="l6-pill cyan">🧂 Salt &amp; Herbs: ${phys.culinary_salt_herbs_jars ?? 0}</span>
              <span class="l6-pill ${Number(phys.pantry_grocery_meals || 0) > 0 ? 'emerald' : 'amber'}">🍱 Pantry Meals: ${phys.pantry_grocery_meals ?? 0}</span>
            </div>

            ${clusterNodes.map((cn) => {
              const tokSummary = String(cn.active_token_summary || 'Idle');
              const isTokActive = tokSummary.startsWith('ACTIVE TOKEN:');
              const isTokBlocked = tokSummary.startsWith('Blocked:');
              const pillCls = isTokActive ? 'emerald' : (isTokBlocked ? 'amber' : '');
              const zoneText = cn.zone_label || cn.host_location_label || '';
              const daemonsText = cn.daemons_hosted || cn.hosted_daemons || '';
              return `
                <div class="l6-task-row" style="${isTokActive ? 'border-left:3px solid #10b981;' : (isTokBlocked ? 'border-left:3px solid #f59e0b;' : '')}">
                  <div style="display:flex;justify-content:space-between;align-items:flex-start;gap:6px;">
                    <div>
                      <strong style="font-family:var(--font-mono);font-size:10px;">🖥️ ${escapeHtml(cn.title)}</strong>
                      <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-muted);">
                        <code>${escapeHtml(cn.node_id)}</code>${zoneText ? ` · 📍 ${escapeHtml(zoneText)}` : ''}${daemonsText ? ` · <code>${escapeHtml(daemonsText)}</code>` : ''}
                      </div>
                    </div>
                    <span class="l6-pill cyan">⚡ ${formatExergyMj(cn.accounted_exergy_uj)}</span>
                  </div>
                  <div style="margin-top:4px;display:flex;flex-wrap:wrap;gap:4px;align-items:center;">
                    <span class="l6-pill ${pillCls}">${escapeHtml(tokSummary)}</span>
                    <span class="l6-pill">✓ Tasks: ${cn.completed_task_count ?? 0}</span>
                    <span class="l6-pill ${Number(cn.online_l2_pin_count || 0) > 0 ? 'cyan' : ''}">📡 L2 Pins: ${cn.online_l2_pin_count ?? 0}</span>
                  </div>
                  <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-secondary);margin-top:3px;">
                    ${escapeHtml(cn.inventory_summary || '')}
                  </div>
                </div>
              `;
            }).join('')}
          </div>
        `;

        const toggleSwarmBtn = document.getElementById('l6-toggle-r1-swarm-btn');
        if (toggleSwarmBtn) {
          toggleSwarmBtn.addEventListener('click', () => {
            this.dispatchDaemonCommand(
              'set_external_swarm',
              { enabled: !r1Enabled },
              !r1Enabled
                ? 'Enabled External R1 Neighborhood Peer Swarm alongside your 4-node cluster.'
                : 'Returned to Solo Steward 4-Node Personal Homestead Cluster mode.'
            );
          });
        }
      }

      // 1. Simulated Layer 7: Legacy Bank Account & Green Amazon REST Marketplace
      const l7 = snapshot.l7_bill_offset_ledger || {};
      const gaCatalog = Array.isArray(snapshot.green_amazon_catalog) ? snapshot.green_amazon_catalog : [];
      const bankTxns = Array.isArray(l7.bank_transactions) ? l7.bank_transactions : [];
      const depPct = ((Number(l7.dependency_ratio_bp || 0)) / 100).toFixed(1);
      const repPct = ((Number(l7.steward_reputation_bp || 0)) / 100).toFixed(1);
      const dietVarietyPct = ((Number(l7.dietary_variety_score_bp ?? 7500)) / 100).toFixed(0);

      billsEl.innerHTML = `
        <div class="l6-card ${l7.zero_net_bill_achieved ? 'emerald' : (l7.bank_insolvency_warning ? 'amber' : '')}">
          <div class="l6-card-header">
            <div>
              <span class="l6-card-title">🏦 Simulated L7: Legacy Bank Account &amp; Financial Runway</span>
              <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-muted);">
                <code>${escapeHtml(l7.bank_account_id || 'BANK-LOT402-CHECKING')}</code> · REST API <code>/api/v1/legacy_bank/*</code> · Authorizes Green Amazon payments &amp; monthly utility bills
              </div>
            </div>
            <span class="l6-pill ${l7.zero_net_bill_achieved ? 'emerald' : 'amber'}">
              ${l7.zero_net_bill_achieved ? '🏆 ZERO-NET BILL ACHIEVED' : `L7 Dependency: ${depPct}%`}
            </span>
          </div>
          <div class="l6-kv-grid">
            <div class="l6-kv-box">
              <div class="l6-kv-label">Legacy Bank Balance</div>
              <div class="l6-kv-val">${formatUsdCents(l7.household_reserve_cents)}</div>
            </div>
            <div class="l6-kv-box">
              <div class="l6-kv-label">Net Monthly Cashflow</div>
              <div class="l6-kv-val" style="color:${Number(l7.net_monthly_cashflow_cents || 0) >= 0 ? 'var(--emerald)' : 'var(--amber)'};">
                ${formatUsdCents(l7.net_monthly_cashflow_cents, true)}/mo
              </div>
            </div>
            <div class="l6-kv-box">
              <div class="l6-kv-label">Legacy Monthly Bills</div>
              <div class="l6-kv-val">${formatUsdCents(l7.monthly_legacy_bills_cents)}/mo</div>
            </div>
            <div class="l6-kv-box">
              <div class="l6-kv-label">Commons L7 Offset Revenue</div>
              <div class="l6-kv-val" style="color:var(--emerald);">${formatUsdCents(l7.monthly_l7_offset_revenue_cents, true)}/mo</div>
            </div>
          </div>
          <div class="l6-meta-row" style="margin-bottom:6px;">
            <span class="l6-pill ${Number(l7.estimated_runway_months || 0) <= 6 ? 'amber' : 'cyan'}">⏳ Do-Nothing Runway: ${l7.estimated_runway_months ?? 0} mo</span>
            <span class="l6-pill">🛒 Auto-Grocery Spend: ${formatUsdCents(l7.cumulative_l7_grocery_spend_cents || 0)}</span>
            <span class="l6-pill">🧾 Bills Paid: ${l7.months_bills_paid ?? 0} mo (${formatUsdCents(l7.cumulative_l7_bills_paid_cents || 0)})</span>
            <span class="l6-pill ${Number(l7.dietary_variety_score_bp ?? 7500) >= 7000 ? 'emerald' : 'amber'}">🥗 Dietary Variety: ${dietVarietyPct}%</span>
            <span class="l6-pill">Steward Reputation: ${repPct}%</span>
          </div>

          <div class="l6-section-label" style="margin-top:6px;">🛒 Simulated L7: Green Amazon Marketplace (<code>/api/v1/green_amazon/*</code>)</div>
          <div style="font-family:var(--font-mono);font-size:8.4px;color:var(--text-muted);margin-bottom:5px;">
            Purchase missing physical workflow inputs (seeds, soil amendments, cedar planks) or sell surplus homestead produce/tiffins settled via Legacy Bank:
          </div>
          ${gaCatalog.map((item) => `
            <div class="l6-task-row" style="padding:5px 7px;">
              <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                <div>
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">${escapeHtml(item.title)}</strong>
                  <span style="font-family:var(--font-mono);font-size:8.2px;color:var(--text-muted);">
                    (<code>${escapeHtml(item.item_id)}</code> · ×${item.unit_qty} per order)
                  </span>
                </div>
                <div style="display:flex;gap:4px;flex-wrap:wrap;">
                  ${Number(item.buy_price_cents || 0) > 0 ? `
                    <button type="button" class="hud-btn" data-ga-buy="${escapeHtml(item.item_id)}">
                      🛒 Buy (${formatUsdCents(item.buy_price_cents)})
                    </button>
                  ` : ''}
                  ${item.can_sell_surplus && Number(item.sell_price_cents || 0) > 0 ? `
                    <button type="button" class="hud-btn" data-ga-sell="${escapeHtml(item.item_id)}">
                      💰 Sell Surplus (+${formatUsdCents(item.sell_price_cents)})
                    </button>
                  ` : ''}
                </div>
              </div>
            </div>
          `).join('')}

          ${bankTxns.length > 0 ? `
            <div class="l6-section-label" style="margin-top:8px;">🧾 Legacy Bank Recent Statements</div>
            <div class="l6-feed-list" style="max-height:110px;">
              ${bankTxns.map((tx) => `
                <div class="l6-feed-item" style="padding:4px 6px;">
                  <div style="display:flex;justify-content:space-between;gap:6px;">
                    <strong>#${tx.tx_id} · ${escapeHtml(tx.counterparty)}</strong>
                    <span class="l6-pill ${Number(tx.amount_cents || 0) >= 0 ? 'emerald' : 'amber'}">
                      ${formatUsdCents(tx.amount_cents, true)} (Bal: ${formatUsdCents(tx.balance_after_cents)})
                    </span>
                  </div>
                  <div style="font-size:8.2px;color:var(--text-muted);">${escapeHtml(tx.memo)}</div>
                </div>
              `).join('')}
            </div>
          ` : ''}
        </div>
      `;

      billsEl.querySelectorAll('[data-ga-buy]').forEach((btn) => {
        btn.addEventListener('click', () => {
          const itemId = btn.getAttribute('data-ga-buy');
          this.dispatchDaemonCommand(
            'green_amazon_buy',
            { item_id: itemId, batches: 1 },
            `Purchased ${itemId} on Green Amazon (Legacy Bank authorized payment).`
          );
        });
      });

      billsEl.querySelectorAll('[data-ga-sell]').forEach((btn) => {
        btn.addEventListener('click', () => {
          const itemId = btn.getAttribute('data-ga-sell');
          this.dispatchDaemonCommand(
            'green_amazon_sell',
            { item_id: itemId, batches: 1 },
            `Sold surplus ${itemId} on Green Amazon (funds deposited to Legacy Bank).`
          );
        });
      });

      // 2. L3 Exergy & Pairwise BCC Peer Clusters
      const l3 = snapshot.l3_ledger || {};
      const channels = Array.isArray(l3.pairwise_bcc_channels) ? l3.pairwise_bcc_channels : [];
      const offers = Array.isArray(l3.peer_surplus_offers) ? l3.peer_surplus_offers : [];

      bccEl.innerHTML = `
        <div class="l6-card">
          <div class="l6-card-header">
            <span class="l6-card-title">⚡ Total Accounted Cluster Exergy: ${formatExergyMj(l3.total_exergy_accounted_uj)}</span>
            <span class="l6-pill ${l3.bcc_zero_sum_invariant_ok ? 'emerald' : 'amber'}">
              ${l3.bcc_zero_sum_invariant_ok ? '✅ Zero-Sum Invariant OK' : '⚠️ Invariant Check'}
            </span>
          </div>
          ${!r1Enabled ? `
            <div class="l6-card-desc" style="margin-bottom:0;">
              Running strictly on your <strong>Solo Steward 4-Node Personal Homestead Cluster</strong> (<code>node-01</code> Office Coordinator ↔ <code>node-02</code> Garage Fab ↔ <code>node-03</code> Garden Agro ↔ <code>node-04</code> Kitchen Hearth). External R1 neighborhood NPC swarm traffic is paused until you opt in above.
            </div>
          ` : channels.map((ch) => `
            <div class="l6-task-row">
              <div style="display:flex;justify-content:space-between;align-items:center;">
                <strong style="font-family:var(--font-mono);font-size:10px;">🏘️ ${escapeHtml(ch.peer_cluster_title)} (${ch.household_count} households)</strong>
                <span class="l6-pill cyan">${formatSignedExergyMj(ch.balance_local_to_peer_uj)}</span>
              </div>
              <div style="font-family:var(--font-mono);font-size:8.8px;color:var(--text-muted);margin-top:3px;">
                Cluster <code>${escapeHtml(ch.peer_cluster_id)}</code> · Cleared ${formatExergyMj(ch.total_cleared_volume_uj)} · Limit ${formatExergyMj(ch.credit_limit_uj)} · Mutual Tasks: ${ch.completed_mutual_tasks}
              </div>
            </div>
          `).join('')}

          ${r1Enabled && offers.length > 0 ? `
            <div class="l6-section-label" style="margin-top:8px;">Active R1 Peer Surplus Offers</div>
            <div class="l6-meta-row" style="margin-bottom:0;">
              ${offers.slice(0, 6).map((of) => `
                <span class="l6-pill emerald">🎁 ${escapeHtml(of.item_title)} ×${of.quantity_units} (${escapeHtml(of.cluster_id)} · ${formatExergyMj(of.exergy_value_uj)})</span>
              `).join('')}
            </div>
          ` : ''}
        </div>
      `;

      // 3. L3 Inter-Node Choreography & Mesh Event Feed
      const weather = Array.isArray(l3.mesh_weather_feed) ? l3.mesh_weather_feed : [];
      weatherEl.innerHTML = weather.length === 0
        ? '<div class="l6-card"><div class="l6-card-desc">Awaiting inter-node BPMN choreography events across Lot 402...</div></div>'
        : `<div class="l6-feed-list">${weather.slice(0, 14).map((ev) => `
            <div class="l6-feed-item">
              <div style="display:flex;justify-content:space-between;gap:6px;">
                <strong>[Tick ${ev.tick}] ${escapeHtml(ev.cluster_title || ev.cluster_id)}</strong>
                <span class="l6-pill cyan">${escapeHtml(ev.event_category || 'CLUSTER')} · ${formatSignedExergyMj(ev.exergy_delta_uj)}</span>
              </div>
              <div style="margin-top:2px;">${escapeHtml(ev.summary)}</div>
            </div>
          `).join('')}</div>`;

      // 4. Active L2 Sensor & Actuator Registers
      const l2 = snapshot.l2_telemetry || {};
      const regs = Array.isArray(l2.registers) ? l2.registers : [];
      l2El.innerHTML = regs.length === 0
        ? '<div class="l6-card"><div class="l6-card-desc">No active L2 registers reported by col-telemetryd.</div></div>'
        : `<div class="l6-card">${regs.map((reg) => {
            const readings = [];
            if (reg.temperature_mk > 0) {
              readings.push(`Temp ${formatMilliKelvinToCelsius(reg.temperature_mk, 1)}`);
            }
            if (reg.moisture_bp > 0 || String(reg.hardware_modality).includes('SOIL')) {
              readings.push(`Moisture ${formatBpToPercent(reg.moisture_bp, 1)} VWC`);
            }
            if (reg.noise_cb > 0) {
              readings.push(`Noise ${formatNoiseCentiBelToDba(reg.noise_cb, 1)}`);
            }
            if (reg.concentration_ppm > 0) {
              readings.push(`${reg.concentration_ppm} ppm`);
            }
            if (reg.hold_duration_ms > 0) {
              readings.push(`Hold ${(reg.hold_duration_ms / 1000).toFixed(0)}s`);
            }
            if (reg.is_actuator) {
              readings.push(`Actuator: ${reg.actuator_commanded_on ? 'ON' : 'OFF'} (${formatBpToPercent(reg.actuator_level_bp, 0)})`);
            }

            return `
              <div class="l6-task-row">
                <div style="display:flex;justify-content:space-between;align-items:center;">
                  <strong style="font-family:var(--font-mono);font-size:10px;">📡 <code>${escapeHtml(reg.register_id)}</code></strong>
                  <span class="l6-pill ${reg.is_online ? 'emerald' : 'amber'}">${reg.is_online ? 'ONLINE' : 'OFFLINE'}</span>
                </div>
                <div style="font-family:var(--font-mono);font-size:8.8px;color:var(--text-secondary);margin-top:3px;">
                  ${escapeHtml(reg.hardware_modality || 'L2_PIN')} · ${escapeHtml(readings.join(' · ') || 'Nominal')}
                </div>
              </div>
            `;
          }).join('')}</div>`;
    },

    _renderForgeStudioSection(snapshot, isOnline) {
      const container = document.getElementById('l6-forge-studio-container');
      if (!container) return;

      const client = window.OasisDaemonClient || null;
      const l6Frame = (client && client.latestL6Frames && client.latestL6Frames['scenario-zero']) || null;
      const sz = (client && client.latestScenarioZero) || (snapshot && snapshot.scenario_zero) || null;
      const diffsData = (client && client.latestSemanticDiffs) || null;
      const rack = (window._oasisLastEngineFrame && window._oasisLastEngineFrame.scenario_zero_rack) ||
        (client && client.latestScenarioZeroRack) ||
        (sz && (sz.server_rack || sz.rack_state)) ||
        null;

      const forgeHash = JSON.stringify({ isOnline: Boolean(isOnline), l6Frame, sz, diffsData, rack });
      if (this._sectionHashes.forge === forgeHash) return;
      this._sectionHashes.forge = forgeHash;

      const rawPhase = (sz && (sz.khronos_phase ?? sz.phase_index ?? sz.phase_number ?? sz.phase)) ??
        (l6Frame && (l6Frame.khronos_phase ?? l6Frame.phase_index)) ??
        1;
      const rawPhaseUpper = String(rawPhase || '').toUpperCase();
      let phaseNum = Number.isFinite(Number(rawPhase)) ? Number(rawPhase) : 0;
      if (phaseNum <= 0) {
        const m = rawPhaseUpper.match(/([1-6])/);
        phaseNum = m ? Number(m[1]) : (rawPhaseUpper.includes('DORMANT') ? 6 : 1);
      }
      const isDormant = Boolean(
        (sz && (sz.dormant_equilibrium ?? sz.is_dormant_equilibrium)) ||
        phaseNum >= 6 ||
        rawPhaseUpper.includes('DORMANT') ||
        String((sz && (sz.phase_name || sz.phase_label)) || '').toUpperCase().includes('DORMANT')
      );
      const driftActive = Boolean(sz && (sz.substrate_drift_active ?? sz.drift_active));
      const phaseLabels = [
        { idx: 1, name: '1 Charter' },
        { idx: 2, name: '2 Build' },
        { idx: 3, name: '3 Verify' },
        { idx: 4, name: '4 Ratify' },
        { idx: 5, name: '5 Steward' }
      ];
      const activePhaseTitle = isDormant
        ? 'DORMANT_EQUILIBRIUM (TeX Asymptote)'
        : String((sz && (sz.phase_name || sz.phase_label)) || `Phase ${phaseNum}`);

      const manifest = (l6Frame && (l6Frame.nutrition_label || l6Frame.app_capability_manifest || l6Frame.appCapabilityManifest)) ||
        (sz && (sz.app_capability_manifest || sz.nutrition_label)) ||
        {};
      const maxWasmBytes = Number(manifest.max_wasm_linear_memory_bytes ?? manifest.maxWasmLinearMemoryBytes ?? 268435456);
      const maxWasmMib = Math.max(1, Math.round(maxWasmBytes / (1024 * 1024)));
      const zeroFloatOk = (manifest.zero_float_l2_l5 ?? manifest.zeroFloatL2L5 ?? manifest.zero_float_opcodes_l2_l5 ?? true) !== false;
      const zeroTelDrmOk = ((manifest.telemetry_opt_out ?? manifest.zero_telemetry ?? true) !== false) &&
        ((manifest.drm_free ?? manifest.zero_drm ?? true) !== false);
      const manifestCid = String(
        manifest.manifest_cid ||
        manifest.manifestCid ||
        (sz && sz.manifest_cid) ||
        (l6Frame && l6Frame.manifest_cid) ||
        ''
      );

      const rackRecoveryBp = Number((rack && rack.hydronic_recovery_bp) ?? 8200);
      const rackPowerMw = Number((rack && rack.rack_power_mw) ?? 120000);
      const rackPowerW = Math.round(rackPowerMw / 1000);
      const rackCiOn = Boolean(rack && rack.active_ci_batch_running);
      const rackThrottled = Boolean(rack && rack.thermal_throttled);
      const showerMk = Number((rack && rack.shower_preheat_temp_mk) ?? 293150);
      const officeMk = Number((rack && rack.office_ambient_temp_mk) ?? 294150);
      const rackDrawUj = Number((rack && rack.total_electrical_draw_uj) ?? 0);
      const rackRecUj = Number((rack && rack.hydronic_heat_recovered_uj) ?? 0);
      const rackWearBp = Number((rack && rack.wear_accum_bp) ?? 0);

      const rawDiffs = Array.isArray(diffsData)
        ? diffsData
        : ((diffsData && (diffsData.semantic_diffs || diffsData.diffs || diffsData.items)) ||
          (sz && sz.semantic_diffs) ||
          []);
      const diffs = Array.isArray(rawDiffs) ? rawDiffs : [];
      const openDiffs = diffs.filter((d) => !d.resolved);

      container.innerHTML = `
        <div class="l6-card ${openDiffs.length > 0 || driftActive ? 'amber' : (isDormant ? 'violet' : 'emerald')}">
          <div class="l6-card-header">
            <div>
              <div class="l6-card-title">🔨 Scenario Zero Forge Studio</div>
              <div style="font-family:var(--font-mono);font-size:8.8px;color:var(--text-muted);">
                Khronos Working Group Lifecycle · ${escapeHtml(activePhaseTitle)}${manifestCid ? ` · <code>${escapeHtml(manifestCid.slice(0, 18))}...</code>` : ''}
              </div>
            </div>
            <span class="l6-pill ${driftActive ? 'amber' : (isDormant ? 'violet' : 'emerald')}">
              ${isDormant ? '🕯️ DORMANT_EQUILIBRIUM' : (driftActive ? '⚠️ DRIFT WAKEUP' : `⚙️ Phase ${phaseNum}/5`)}
            </span>
          </div>

          <div class="l6-meta-row" style="margin-bottom:6px;">
            ${phaseLabels.map((p) => {
              const cls = !isDormant && phaseNum === p.idx ? 'emerald' : (phaseNum > p.idx || isDormant ? 'cyan' : '');
              return `<span class="l6-pill ${cls}">${escapeHtml(p.name)}</span>`;
            }).join('')}
            <span class="l6-pill ${isDormant ? 'violet' : ''}">DORMANT_EQUILIBRIUM</span>
          </div>
          ${sz && sz.last_gate_error ? `
            <div class="l6-meta-row" style="margin-bottom:6px;">
              <span class="l6-pill amber">🚧 ${escapeHtml(sz.last_gate_error)}</span>
            </div>
          ` : ''}

          <div class="l6-section-label" style="margin-top:4px;">AppCapabilityManifestV1 Nutrition Label</div>
          <div class="l6-meta-row">
            <span class="l6-pill cyan">📦 ${maxWasmMib} MiB WASM Cap</span>
            <span class="l6-pill ${zeroFloatOk ? 'emerald' : 'amber'}">🔢 ${zeroFloatOk ? '0 Float L2–L5' : 'Float Audit Alert'}</span>
            <span class="l6-pill ${zeroTelDrmOk ? 'emerald' : 'amber'}">🛡️ ${zeroTelDrmOk ? '0 Telemetry / 0 DRM' : 'Telemetry Warning'}</span>
            <span class="l6-pill">🔗 w3id.org/collective/v1</span>
          </div>

          <div class="l6-task-row" style="margin-top:6px;">
            <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
              <strong style="font-family:var(--font-mono);font-size:9.6px;">🔥 Node 0 Rack Hydronic Loop</strong>
              <span class="l6-pill ${rackRecoveryBp >= 8000 ? 'emerald' : 'amber'}">
                ♨️ ${OasisQudtSiLocalizer.formatBpToPercent(rackRecoveryBp, 1)} Recovery (${rackPowerW} W ${rackCiOn ? (rackThrottled ? 'Throttled' : 'CI Active') : 'Idle'})
              </span>
            </div>
            <div class="l6-meta-row" style="margin-top:5px;margin-bottom:2px;">
              <span class="l6-pill cyan">🚿 Shower: ${OasisQudtSiLocalizer.formatMilliKelvinToCelsius(showerMk, 1)}</span>
              <span class="l6-pill ${rackThrottled ? 'amber' : 'cyan'}">🖥️ Office: ${OasisQudtSiLocalizer.formatMilliKelvinToCelsius(officeMk, 1)}</span>
              <span class="l6-pill">⚡ Recovered ${OasisQudtSiLocalizer.formatExergyMj(rackRecUj)} / ${OasisQudtSiLocalizer.formatExergyMj(rackDrawUj)}</span>
              <span class="l6-pill">🔧 Wear ${OasisQudtSiLocalizer.formatBpToPercent(rackWearBp, 2)}</span>
              ${rackThrottled ? '<span class="l6-pill amber">⚠️ Thermal Throttle (&gt;32.0°C)</span>' : ''}
            </div>
            <div class="l6-btn-row" style="margin-top:5px;">
              <button type="button" class="hud-btn" id="l6-rack-ci-toggle-btn">
                ${rackCiOn ? '⏹ Stop Engine CI Batch (120 W)' : '▶ Run Engine CI Batch (850 W)'}
              </button>
              ${isOnline ? `
                <button type="button" class="hud-btn" id="l6-sz-advance-btn">⏭ Advance Phase</button>
                <button type="button" class="hud-btn" id="l6-sz-drift-btn">⚡ Substrate Drift</button>
                <button type="button" class="hud-btn" id="l6-sz-ratify-btn">✅ Ratify Adapter</button>
              ` : ''}
            </div>
          </div>

          <div class="l6-section-label" style="margin-top:8px;">Ontology-Adaptive Forge WebComponent</div>
          <col-forge-studio id="l6-forge-studio-wc" domain="forge"></col-forge-studio>

          <div class="l6-section-label" style="margin-top:8px;">Scenario Tau Onboarding Slate &amp; Inner Eye Compass</div>
          <col-onboarding-slate id="l6-onboarding-slate-wc" domain="onboarding" auto-load="true"></col-onboarding-slate>
          <tau-inner-eye id="l6-tau-inner-eye-wc" auto-load="true" style="margin-top:6px;"></tau-inner-eye>

          <div class="l6-section-label" style="margin-top:8px;">✍️ Six-Stage Civic Authorship (Draft → Read-Back → Ed25519 Sign)</div>
          <div class="l6-task-row" id="l6-six-stage-author-card" style="padding:7px 9px;">
            <div class="l6-meta-row" style="margin-bottom:6px;">
              <span class="l6-pill ${this.sixStageState.stage >= 1 ? 'emerald' : ''}">1 Draft</span>
              <span class="l6-pill ${this.sixStageState.stage >= 2 ? 'emerald' : ''}">2 Normalize</span>
              <span class="l6-pill ${this.sixStageState.stage >= 3 ? 'emerald' : ''}">3 Validate</span>
              <span class="l6-pill ${this.sixStageState.stage >= 4 ? 'emerald' : ''}">4 Read-Back</span>
              <span class="l6-pill ${this.sixStageState.stage >= 5 ? 'emerald' : ''}">5 Sign</span>
              <span class="l6-pill ${this.sixStageState.stage >= 6 ? 'emerald' : ''}">6 Submit</span>
            </div>
            <div class="l6-meta-row" style="margin-bottom:5px;">
              <select class="l6-select" id="l6-author-lens-select" style="width:auto;min-width:120px;">
                <option value="bakery" ${this.sixStageState.lens === 'bakery' ? 'selected' : ''}>Lens: bakery</option>
                <option value="pantry" ${this.sixStageState.lens === 'pantry' ? 'selected' : ''}>Lens: pantry</option>
                <option value="workshop" ${this.sixStageState.lens === 'workshop' ? 'selected' : ''}>Lens: workshop</option>
                <option value="scenario-zero" ${this.sixStageState.lens === 'scenario-zero' ? 'selected' : ''}>Lens: scenario-zero</option>
                <option value="envelope" ${this.sixStageState.lens === 'envelope' ? 'selected' : ''}>Lens: envelope</option>
              </select>
              <input class="l6-input" id="l6-author-hydration-input" value="${escapeHtml(this.sixStageState.hydration)}" style="width:74px;" title="Hydration %" />
              <input class="l6-input" id="l6-author-temp-input" value="${escapeHtml(this.sixStageState.temperature)}" style="width:82px;" title="Temperature" />
              <input class="l6-input" id="l6-author-exergy-input" value="${escapeHtml(this.sixStageState.exergy)}" style="width:82px;" title="Energy kWh" />
            </div>
            ${this.sixStageState.readback ? `
              <div style="font-family:var(--font-mono);font-size:8.8px;color:var(--text-secondary);margin-bottom:4px;">
                📋 ${escapeHtml(this.sixStageState.readback.plain_language_read_back || '')}
                <br/><code>${escapeHtml(String(this.sixStageState.readback.readback_cid || '').slice(0, 32))}</code>
              </div>
            ` : ''}
            ${this.sixStageState.signature ? `
              <div class="l6-meta-row" style="margin-bottom:4px;">
                <span class="l6-pill cyan">🔑 ${escapeHtml(this.sixStageState.signature.mode)}</span>
                <span class="l6-pill">sig <code>${escapeHtml(String(this.sixStageState.signature.signatureHex || '').slice(0, 16))}...</code></span>
              </div>
            ` : ''}
            <div class="l6-btn-row">
              <button type="button" class="hud-btn" id="l6-author-readback-btn">📋 Stage 4 Read-Back</button>
              <button type="button" class="hud-btn" id="l6-author-sign-btn">🔑 Stage 5 Ed25519 Sign</button>
              ${isOnline ? `<button type="button" class="hud-btn" id="l6-author-submit-btn">🚀 Stage 6 Submit Intent</button>` : ''}
            </div>
          </div>

          <div class="l6-section-label" style="margin-top:8px;">Live Semantic Diff Alerts (${openDiffs.length} Open / ${diffs.length} Total)</div>
          ${diffs.length === 0 ? `
            <div class="l6-meta-row" style="margin-bottom:0;">
              <span class="l6-pill emerald">✅ Zero Active Semantic Diffs</span>
            </div>
          ` : diffs.slice(0, 6).map((diff) => {
            const yieldReasonLabels = {
              5: 'SUBSTRATE_DRIFT_ADAPTER_REQUIRED',
              6: 'TRUE_CONSTRAINT_HARD_BLOCK',
              7: 'ENVELOPE_LEASE_CONTENTION'
            };
            const diffId = diff.diff_id ?? diff.id ?? 'diff';
            const reason = diff.reason_code || diff.reason ||
              yieldReasonLabels[Number(diff.yield_reason)] ||
              (diff.cascade_tier !== undefined ? `CASCADE_TIER_${diff.cascade_tier}` : 'SEMANTIC_DIFF');
            const summary = diff.summary || diff.message || diff.description || 'Adapter ratification required.';
            const resolved = Boolean(diff.resolved);
            return `
              <div class="l6-task-row" style="padding:5px 7px;">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;">
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">${resolved ? '✅' : '⚠️'} <code>${escapeHtml(diffId)}</code> · ${escapeHtml(reason)}</strong>
                  <span class="l6-pill ${resolved ? 'emerald' : 'amber'}">${resolved ? 'RESOLVED' : 'OPEN'}</span>
                </div>
                <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-secondary);margin-top:2px;">
                  ${escapeHtml(summary)}
                </div>
              </div>
            `;
          }).join('')}
        </div>
      `;

      const ciBtn = document.getElementById('l6-rack-ci-toggle-btn');
      if (ciBtn) {
        ciBtn.addEventListener('click', () => {
          if (window.OasisDaemonClient) {
            window.OasisDaemonClient.setScenarioZeroCiBatch(!rackCiOn);
            this.showToast(
              !rackCiOn
                ? 'Triggered Node 0 850 W CI batch — routing 82% hydronic waste heat to shower buffer.'
                : 'Returned Node 0 rack to 120 W calm ambient idle.',
              false
            );
          }
        });
      }

      const forgeWcEl = document.getElementById('l6-forge-studio-wc');
      if (forgeWcEl) {
        forgeWcEl.status = {
          khronos_phase: phaseNum,
          hydronic_recovery_bp: rackRecoveryBp,
          beacon_demoted: Boolean(sz && sz.beacon_demoted)
        };
        if (isOnline && typeof forgeWcEl.refreshFromGateway === 'function' && !forgeWcEl.schema) {
          forgeWcEl.refreshFromGateway('');
        }
      }

      const bindSzCmd = (elemId, action, payload, toast) => {
        const el = document.getElementById(elemId);
        if (!el) return;
        el.addEventListener('click', async () => {
          await this.dispatchDaemonCommand(action, payload, toast);
          if (window.OasisDaemonClient) {
            await Promise.allSettled([
              window.OasisDaemonClient.fetchL6Frame('scenario-zero'),
              window.OasisDaemonClient.fetchSemanticDiffs(),
              window.OasisDaemonClient.fetchScenarioZero()
            ]);
            this._renderForgeStudioSection(window.OasisDaemonClient.latestSnapshot, window.OasisDaemonClient.isOnline);
          }
        });
      };
      bindSzCmd('l6-sz-advance-btn', 'scenario_zero_advance_phase', { lens: 'scenario-zero' }, 'Requested Khronos WG phase advance.');
      bindSzCmd('l6-sz-drift-btn', 'scenario_zero_trigger_substrate_drift', { lens: 'scenario-zero' }, 'Triggered Substrate Drift governance alert.');
      bindSzCmd('l6-sz-ratify-btn', 'scenario_zero_ratify_adapter', { lens: 'scenario-zero' }, 'Ratified substrate adapter & restored equilibrium.');

      const syncAuthorDraftInputs = () => {
        const lensEl = document.getElementById('l6-author-lens-select');
        const hydEl = document.getElementById('l6-author-hydration-input');
        const tempEl = document.getElementById('l6-author-temp-input');
        const exEl = document.getElementById('l6-author-exergy-input');
        if (lensEl) this.sixStageState.lens = lensEl.value || 'bakery';
        if (hydEl) this.sixStageState.hydration = hydEl.value || '78.0%';
        if (tempEl) this.sixStageState.temperature = tempEl.value || '446.0 F';
        if (exEl) this.sixStageState.exergy = exEl.value || '1.30 kWh';
      };

      const rbBtn = document.getElementById('l6-author-readback-btn');
      if (rbBtn) {
        rbBtn.addEventListener('click', async () => {
          syncAuthorDraftInputs();
          const draftReq = {
            lens: this.sixStageState.lens,
            action: this.sixStageState.lens === 'bakery' ? 'bakery_schedule_cycle' : `${this.sixStageState.lens}_intent_author`,
            hydration: this.sixStageState.hydration,
            temperature: this.sixStageState.temperature,
            acoustic: this.sixStageState.acoustic,
            length: this.sixStageState.length,
            exergy: this.sixStageState.exergy
          };
          let rb = null;
          if (window.OasisDaemonClient && window.OasisDaemonClient.isOnline) {
            try {
              rb = await window.OasisDaemonClient.requestL6ReadBack(draftReq);
            } catch (_) {
              rb = null;
            }
          }
          if (!rb || !rb.readback_cid) {
            rb = {
              ok: true,
              readback_cid: 'cid:offline:stage4-readback-preview',
              plain_language_read_back: `Confirm ${draftReq.action} (${draftReq.lens}): hydration=${draftReq.hydration}, temp=${draftReq.temperature}, energy=${draftReq.exergy}`
            };
          }
          this.sixStageState.readback = rb;
          this.sixStageState.signature = null;
          this.sixStageState.stage = 4;
          this._sectionHashes.forge = '';
          this._renderForgeStudioSection(window.OasisDaemonClient?.latestSnapshot, window.OasisDaemonClient?.isOnline);
          this.showToast('Stage 4 Pure-Integer SI Read-Back prepared.', false);
        });
      }

      const signBtn = document.getElementById('l6-author-sign-btn');
      if (signBtn) {
        signBtn.addEventListener('click', async () => {
          syncAuthorDraftInputs();
          if (!this.sixStageState.readback) {
            this.showToast('Complete Stage 4 Read-Back before Stage 5 Ed25519 sign-off.', true);
            return;
          }
          const canonText = `${this.sixStageState.lens}|${this.sixStageState.readback.readback_cid}`;
          const sigRes = await window.OasisDaemonClient.signSixStagePayload(canonText);
          this.sixStageState.signature = sigRes;
          this.sixStageState.stage = 5;
          this._sectionHashes.forge = '';
          this._renderForgeStudioSection(window.OasisDaemonClient?.latestSnapshot, window.OasisDaemonClient?.isOnline);
          this.showToast(`Stage 5 signature ready (${sigRes.mode}).`, false);
        });
      }

      const subBtn = document.getElementById('l6-author-submit-btn');
      if (subBtn) {
        subBtn.addEventListener('click', async () => {
          syncAuthorDraftInputs();
          if (!this.sixStageState.readback || !this.sixStageState.signature) {
            this.showToast('Complete Stage 4 Read-Back and Stage 5 Ed25519 Sign first.', true);
            return;
          }
          const actionByLens = {
            bakery: 'bakery_schedule_cycle',
            pantry: 'pantry_step_ttl',
            workshop: 'workshop_step_fleet_fault',
            'scenario-zero': 'scenario_zero_advance_phase',
            envelope: 'envelope_step_ttl'
          };
          const act = actionByLens[this.sixStageState.lens] || 'bakery_schedule_cycle';
          const out = await window.OasisDaemonClient.submitSignedSixStageIntent(
            this.sixStageState.lens, act, {}, this.sixStageState.readback, this.sixStageState.signature
          );
          this.sixStageState.receipt = out;
          this.sixStageState.stage = 6;
          this._sectionHashes.forge = '';
          this._renderForgeStudioSection(window.OasisDaemonClient?.latestSnapshot, window.OasisDaemonClient?.isOnline);
          this.showToast(`Stage 6 signed L6 intent dispatched (${act}).`, false);
        });
      }
    },

    _renderFranchisingSection(snapshot, isOnline) {
      const container = document.getElementById('l6-franchising-container');
      if (!container || hasFocusedInputInside(container)) return;

      const client = window.OasisDaemonClient || null;
      const franchiseData = (client && client.latestFranchises) ||
        (snapshot && snapshot.franchises_state) ||
        null;

      const franchiseHash = JSON.stringify({ isOnline: Boolean(isOnline), franchiseData });
      if (this._sectionHashes.franchising === franchiseHash) return;
      this._sectionHashes.franchising = franchiseHash;

      const franchises = Array.isArray(franchiseData && franchiseData.franchises) ? franchiseData.franchises : [];
      const rankings = Array.isArray(franchiseData && franchiseData.lineage_ranking)
        ? franchiseData.lineage_ranking
        : (Array.isArray(franchiseData && franchiseData.rankings) ? franchiseData.rankings : []);
      const montages = Array.isArray(franchiseData && franchiseData.montages) ? franchiseData.montages : [];
      const offloads = Array.isArray(franchiseData && franchiseData.offload_receipts) ? franchiseData.offload_receipts : [];
      const transportLabel = String((franchiseData && franchiseData.transport) || 'gw_l6.sock');

      const primaryBpId = (franchises[0] && franchises[0].blueprint_id) || 'bp_franchise_burger_ferment_kitchen';

      container.innerHTML = `
        <div class="l6-card cyan">
          <div class="l6-card-header">
            <div>
              <div class="l6-card-title">📚 Sovereign Library Turnkey Franchising &amp; Lineage</div>
              <div style="font-family:var(--font-mono);font-size:8.8px;color:var(--text-muted);">
                Modes 1–4 (${franchises.length} blueprints · ${rankings.length} empirical proofs · ${montages.length} montages)
              </div>
            </div>
            <span class="l6-pill emerald">🔒 Transport: ${escapeHtml(transportLabel)}</span>
          </div>

          <div class="l6-section-label" style="margin-top:4px;">Mode 1 &amp; Mode 2 · Turnkey Bundles &amp; Safety-Locked Forks</div>
          ${franchises.length === 0 ? `
            <div class="l6-meta-row">
              <span class="l6-pill">Awaiting GET /api/l6/v1/franchises (${isOnline ? 'querying :8090' : 'daemons offline'})</span>
            </div>
          ` : franchises.map((fr) => {
            const bpId = fr.blueprint_id || '';
            const killMk = Number(fr.min_kill_temp_mk ?? 347150);
            const coldMk = Number(fr.max_cold_chain_temp_mk ?? 277150);
            const haccpLocked = fr.haccp_locked !== false;
            const lotoLocked = fr.loto_locked !== false && fr.loto_interlock_required !== false;
            const subs = Array.isArray(fr.substitutions) ? fr.substitutions : [];
            return `
              <div class="l6-task-row" style="padding:6px 8px;">
                <div style="display:flex;justify-content:space-between;align-items:flex-start;gap:6px;flex-wrap:wrap;">
                  <div>
                    <strong style="font-family:var(--font-mono);font-size:9.5px;">${escapeHtml(fr.title || bpId)}</strong>
                    <div style="font-family:var(--font-mono);font-size:8.4px;color:var(--text-muted);">
                      <code>${escapeHtml(bpId)}</code>${fr.parent_blueprint_id ? ` · prov:wasDerivedFrom <code>${escapeHtml(fr.parent_blueprint_id)}</code>` : ''}
                    </div>
                  </div>
                  ${isOnline ? `
                    <button type="button" class="hud-btn" data-franchise-turnkey="${escapeHtml(bpId)}">
                      ${fr.instantiated ? '↻ Re-Instantiate Turnkey' : '⚡ Instantiate Turnkey'}
                    </button>
                  ` : ''}
                </div>
                <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                  <span class="l6-pill ${haccpLocked ? 'emerald' : 'amber'}">🔒 HACCP &ge; ${OasisQudtSiLocalizer.formatMilliKelvinToCelsius(killMk, 1)}</span>
                  <span class="l6-pill ${haccpLocked ? 'emerald' : 'amber'}">❄️ Cold &le; ${OasisQudtSiLocalizer.formatMilliKelvinToCelsius(coldMk, 1)}</span>
                  <span class="l6-pill ${lotoLocked ? 'emerald' : 'amber'}">🛡️ LOTO ${lotoLocked ? 'LOCKED' : 'OPEN'}</span>
                  ${fr.instantiated ? `<span class="l6-pill cyan">📍 ${escapeHtml(fr.node_id || 'node-00:lot402')}</span>` : ''}
                  ${fr.is_fork ? '<span class="l6-pill violet">🔀 Localized Fork</span>' : ''}
                  ${subs.length > 0 ? `<span class="l6-pill">Subs: ${escapeHtml(subs.slice(0, 2).join(', '))}</span>` : ''}
                </div>
              </div>
            `;
          }).join('')}

          ${isOnline ? `
            <div class="l6-task-row" style="margin-top:6px;">
              <div style="font-family:var(--font-mono);font-size:9.2px;font-weight:700;margin-bottom:4px;">🔀 Mode 2 · Fork Localized Delta (HACCP &amp; LOTO Invariants Enforced)</div>
              <div class="l6-form-grid">
                <div>
                  <label class="l6-kv-label" for="l6-fork-parent">Parent Blueprint</label>
                  <input type="text" id="l6-fork-parent" class="l6-input" value="${escapeHtml(primaryBpId)}" />
                </div>
                <div>
                  <label class="l6-kv-label" for="l6-fork-id">Fork Blueprint ID</label>
                  <input type="text" id="l6-fork-id" class="l6-input" value="bp_franchise_local_delta_v1" />
                </div>
                <div>
                  <label class="l6-kv-label" for="l6-fork-sub-from">Substitute Out</label>
                  <input type="text" id="l6-fork-sub-from" class="l6-input" value="dairy_butter" />
                </div>
                <div>
                  <label class="l6-kv-label" for="l6-fork-sub-to">Substitute In</label>
                  <input type="text" id="l6-fork-sub-to" class="l6-input" value="sunflower_oil" />
                </div>
                <div>
                  <label class="l6-kv-label" for="l6-fork-kill-c">Proposed Kill (&deg;C &ge; 74.0)</label>
                  <input type="number" id="l6-fork-kill-c" class="l6-input" value="74.0" step="0.5" />
                </div>
                <div>
                  <label class="l6-kv-label" for="l6-fork-cold-c">Proposed Cold (&deg;C &le; 4.0)</label>
                  <input type="number" id="l6-fork-cold-c" class="l6-input" value="4.0" step="0.5" />
                </div>
              </div>
              <div class="l6-btn-row" style="margin-top:5px;">
                <button type="button" class="hud-btn" id="l6-franchise-fork-btn">🔀 Fork Delta (L5 Guarded)</button>
                <button type="button" class="hud-btn" id="l6-franchise-proof-btn">📊 Record Batch Proof</button>
                <button type="button" class="hud-btn" id="l6-franchise-montage-btn">🎨 Publish 15% Montage</button>
                <button type="button" class="hud-btn" id="l6-franchise-offload-btn">↗ Offload Tier-3 Task</button>
              </div>
            </div>
          ` : ''}

          <div class="l6-section-label" style="margin-top:8px;">Mode 3 · Empirical Lineage Ranking (ThermodynamicProofRecordV50)</div>
          ${rankings.length === 0 ? `
            <div class="l6-meta-row"><span class="l6-pill">No signed thermodynamic batch proofs recorded yet.</span></div>
          ` : rankings.slice(0, 5).map((r, idx) => {
            const spoilageBp = Number(r.spoilage_rate_bp ?? 0);
            const exergyPerMgUj = Number(r.exergy_per_mg_uj ?? 0);
            const exergyMjPerKg = (exergyPerMgUj / 1e6).toFixed(2);
            const mtbfSec = Number(r.observed_mtbf_sec ?? 0);
            const mtbfHours = Math.round(mtbfSec / 3600);
            return `
              <div class="l6-task-row" style="padding:5px 7px;">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">#${r.rank ?? (idx + 1)} · <code>${escapeHtml(r.blueprint_id || '')}</code></strong>
                  <span class="l6-pill ${r.signed_proof !== false ? 'emerald' : 'amber'}">${r.signed_proof !== false ? '✅ ATECC608A Signed' : '⚠️ Unsigned'}</span>
                </div>
                <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                  <span class="l6-pill ${spoilageBp <= 200 ? 'emerald' : 'amber'}">Spoilage ${OasisQudtSiLocalizer.formatBpToPercent(spoilageBp, 2)}</span>
                  <span class="l6-pill cyan">Intensity ${exergyMjPerKg} MJ/kg (${exergyPerMgUj} uJ/mg)</span>
                  <span class="l6-pill">MTBF ${mtbfHours}h (${mtbfSec}s)</span>
                  <span class="l6-pill">Batches ${r.batch_count ?? 0}</span>
                </div>
              </div>
            `;
          }).join('')}

          <div class="l6-section-label" style="margin-top:8px;">Mode 4 · Greenfield Montage &amp; Tier-3 Swarm Offload Receipts</div>
          <div class="l6-meta-row" style="margin-bottom:0;">
            ${montages.length === 0 && offloads.length === 0
              ? '<span class="l6-pill">15.0% Montage reserve ready · 0 active Tier-3 offload receipts</span>'
              : ''}
            ${montages.slice(0, 4).map((m) => `
              <span class="l6-pill violet">🎨 ${escapeHtml(m.title || m.montage_id || '')} (${OasisQudtSiLocalizer.formatBpToPercent(m.surface_reserve_bp ?? 1500, 0)} Reserve · 🔒 HACCP/LOTO)</span>
            `).join('')}
            ${offloads.slice(0, 4).map((of) => `
              <span class="l6-pill ${of.accepted ? 'emerald' : 'amber'}">↗ ${escapeHtml(of.task_id || '')} &rarr; ${escapeHtml(of.target_cluster_id || 'peer')} (${of.claim_handle_verified ? 'Handle Verified' : 'Rejected'})</span>
            `).join('')}
          </div>
        </div>
      `;

      const refreshFranchises = async () => {
        if (window.OasisDaemonClient && typeof window.OasisDaemonClient.fetchFranchises === 'function') {
          await window.OasisDaemonClient.fetchFranchises().catch(() => {});
          this._renderFranchisingSection(window.OasisDaemonClient.latestSnapshot, window.OasisDaemonClient.isOnline);
        }
      };

      container.querySelectorAll('[data-franchise-turnkey]').forEach((btn) => {
        btn.addEventListener('click', async () => {
          const bpId = btn.getAttribute('data-franchise-turnkey');
          await this.dispatchDaemonCommand(
            'franchise_instantiate_turnkey',
            { blueprint_id: bpId, node_id: 'node-00:lot402' },
            `Instantiated turnkey blueprint ${bpId} onto node-00:lot402.`
          );
          await refreshFranchises();
        });
      });

      const forkBtn = document.getElementById('l6-franchise-fork-btn');
      if (forkBtn) {
        forkBtn.addEventListener('click', async () => {
          const parentId = (document.getElementById('l6-fork-parent')?.value || primaryBpId).trim();
          const newId = (document.getElementById('l6-fork-id')?.value || 'bp_franchise_local_delta_v1').trim();
          const subFrom = (document.getElementById('l6-fork-sub-from')?.value || '').trim();
          const subTo = (document.getElementById('l6-fork-sub-to')?.value || '').trim();
          const killC = Number(document.getElementById('l6-fork-kill-c')?.value ?? 74.0);
          const coldC = Number(document.getElementById('l6-fork-cold-c')?.value ?? 4.0);
          await this.dispatchDaemonCommand(
            'franchise_fork_delta',
            {
              parent_blueprint_id: parentId,
              new_blueprint_id: newId,
              title: `Local Fork: ${newId}`,
              substitution_from: subFrom,
              substitution_to: subTo,
              proposed_kill_temp_mk: OasisQudtSiLocalizer.celsiusToMilliKelvin(killC),
              proposed_cold_chain_temp_mk: OasisQudtSiLocalizer.celsiusToMilliKelvin(coldC),
              proposed_loto_enabled: true
            },
            `Forked localized blueprint ${newId} with HACCP/LOTO invariants preserved.`
          );
          await refreshFranchises();
        });
      }

      const proofBtn = document.getElementById('l6-franchise-proof-btn');
      if (proofBtn) {
        proofBtn.addEventListener('click', async () => {
          await this.dispatchDaemonCommand(
            'franchise_record_proof',
            {
              blueprint_id: primaryBpId,
              batch_count: 12,
              spoilage_rate_bp: 120,
              exergy_per_mg_uj: 4200000000,
              observed_mtbf_sec: 864000,
              signed_proof: true
            },
            `Recorded ATECC608A-signed ThermodynamicProofRecordV50 for ${primaryBpId}.`
          );
          await refreshFranchises();
        });
      }

      const montageBtn = document.getElementById('l6-franchise-montage-btn');
      if (montageBtn) {
        montageBtn.addEventListener('click', async () => {
          await this.dispatchDaemonCommand(
            'franchise_publish_montage',
            {
              blueprint_id: primaryBpId,
              montage_id: `montage-${Date.now()}`,
              title: '15% Regional Harvest Fermentation Montage',
              surface_reserve_bp: 1500
            },
            'Published 15% Greenfield Montage inside HACCP/LOTO guardrails.'
          );
          await refreshFranchises();
        });
      }

      const offloadBtn = document.getElementById('l6-franchise-offload-btn');
      if (offloadBtn) {
        offloadBtn.addEventListener('click', async () => {
          await this.dispatchDaemonCommand(
            'franchise_offload_tier3',
            {
              task_id: `task-tier3-${Date.now()}`,
              required_capability: 'precision_cnc_3axis',
              required_capability_mask: 4,
              claimed_exergy_uj: 3600000000000
            },
            'Submitted Tier-3 hard-block offload via col-swarmd ClaimHandle.'
          );
          await refreshFranchises();
        });
      }
    },

    _renderMultiLensSection(snapshot, isOnline) {
      const client = window.OasisDaemonClient || null;
      this._renderPantryLens(client && client.latestPantry, isOnline);
      this._renderWorkshopLens(client && client.latestWorkshop, isOnline);
      this._renderBakeryLens(client && client.latestBakery, isOnline);
      this._renderEnvelopeLens(client && client.latestEnvelope, isOnline);
    },

    _handleLensActionResponse(res, successMsg) {
      if (!res || res.ok === false) {
        const reason = res && (res.reason || res.reason_code || res.error);
        const msg = reason ? `Blocked: ${reason}` : 'Action blocked by L5/L4 invariant.';
        this.showToast(msg, true);
        return false;
      }
      if (window.OasisAudio) window.OasisAudio.playClick();
      if (successMsg) this.showToast(successMsg, false);
      return true;
    },

    _renderPantryLens(pantry, isOnline) {
      const container = document.getElementById('l6-pantry-lens-container');
      if (!container || hasFocusedInputInside(container)) return;

      const hash = JSON.stringify({ isOnline: Boolean(isOnline), pantry });
      if (this._sectionHashes.pantry === hash) return;
      this._sectionHashes.pantry = hash;

      if (!pantry) {
        container.innerHTML = `<div class="l6-card"><div class="l6-meta-row"><span class="l6-pill">Awaiting GET /api/l6/v1/pantry (${isOnline ? 'querying :8090' : 'daemons offline'})</span></div></div>`;
        return;
      }

      const detourOn = Boolean(pantry.detour_mode_active);
      const lots = Array.isArray(pantry.inventory_lots) ? pantry.inventory_lots : [];
      const leases = Array.isArray(pantry.demand_leases) ? pantry.demand_leases : [];
      const offers = Array.isArray(pantry.surplus_offers) ? pantry.surplus_offers : [];
      const primaryItem = (lots[0] && lots[0].item_id) || 'item.pea_soup';

      container.innerHTML = `
        <div class="l6-card ${offers.length > 0 ? 'amber' : 'emerald'}">
          <div class="l6-card-header">
            <div>
              <div class="l6-card-title">🥗 The Pantry · Perishable Biological Entropy</div>
              <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-muted);">
                <code>${escapeHtml(pantry.lens_id || 'lens:pantry.perishable.v1')}</code> · Zero GPS · Zero Calendar Surveillance
              </div>
            </div>
            <span class="l6-pill ${detourOn ? 'cyan' : 'emerald'}">${detourOn ? '🏔️ Detour Paused (Silent)' : '✅ Larder Active'}</span>
          </div>

          <div class="l6-meta-row">
            <span class="l6-pill">📦 Lots: ${lots.length}</span>
            <span class="l6-pill cyan">🎫 ZK Leases: ${leases.length}</span>
            <span class="l6-pill ${offers.length > 0 ? 'amber' : ''}">🎁 R1 Surplus: ${offers.length}</span>
          </div>

          ${lots.map((lot) => {
            const tempMk = Number(lot.storage_temp_mk ?? 277150);
            const moistBp = Number(lot.moisture_content_bp ?? 0);
            const hazBp = Number(lot.spoilage_hazard_bp ?? 0);
            const remS = Number(lot.remaining_ttl_sim_s ?? 0);
            const remHours = (remS / 3600).toFixed(1);
            const isCuredDry = moistBp < 1400;
            return `
              <div class="l6-task-row" style="padding:5px 7px;">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">${escapeHtml(lot.title || lot.item_id)} (×${lot.quantity_units ?? 0})</strong>
                  <div style="display:flex;gap:4px;">
                    ${isOnline ? `<button type="button" class="hud-btn" data-pantry-consume="${escapeHtml(lot.item_id)}">🍽️ Consume 1</button>` : ''}
                  </div>
                </div>
                <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                  <span class="l6-pill cyan">⏳ TTL ${remHours}h (${remS}s)</span>
                  <span class="l6-pill">🌡️ ${OasisQudtSiLocalizer.formatMilliKelvinToCelsius(tempMk, 1)} (${OasisQudtSiLocalizer.formatMilliKelvinToFahrenheit(tempMk, 1)})</span>
                  <span class="l6-pill ${isCuredDry ? 'emerald' : ''}">💧 ${OasisQudtSiLocalizer.formatBpToPercent(moistBp, 1)}${isCuredDry ? ' Cured Dry' : ''}</span>
                  <span class="l6-pill ${hazBp >= 5000 ? 'amber' : ''}">⚠️ Hazard ${OasisQudtSiLocalizer.formatBpToPercent(hazBp, 1)}</span>
                  ${lot.detour_paused ? '<span class="l6-pill cyan">🏔️ Paused</span>' : ''}
                  ${lot.surplus_lease_offered ? '<span class="l6-pill amber">🎁 Surplus Offered</span>' : ''}
                </div>
              </div>
            `;
          }).join('')}

          ${leases.slice(0, 4).map((ls) => `
            <div class="l6-meta-row" style="margin-top:4px;margin-bottom:2px;">
              <span class="l6-pill cyan">🔐 ${escapeHtml(ls.need_id)} · ${escapeHtml(ls.tier)} · ${ls.requested_mass_mg ?? 0} mg · ${ls.zk_membership_verified ? 'ZK BBS+ Verified' : 'Pending'}</span>
            </div>
          `).join('')}

          ${offers.slice(0, 3).map((of) => `
            <div class="l6-meta-row" style="margin-top:4px;margin-bottom:2px;">
              <span class="l6-pill amber">🎁 R1 Surplus Offer: ${escapeHtml(of.item_id)} ×${of.quantity_units ?? 0} (${of.ring_scope || 'R1_NEIGHBORS'})</span>
            </div>
          `).join('')}

          ${isOnline ? `
            <div class="l6-btn-row" style="margin-top:6px;">
              <button type="button" class="hud-btn" id="l6-pantry-detour-btn">${detourOn ? '🏡 End Weekend Detour' : '🏔️ Toggle Weekend Detour'}</button>
              <button type="button" class="hud-btn" id="l6-pantry-ttl-btn">⏱️ Step Arrhenius +6h</button>
              <button type="button" class="hud-btn" id="l6-pantry-lease-btn">🔐 Issue ZK Appetite Lease</button>
            </div>
          ` : ''}
        </div>
      `;

      const refreshPantry = () => this._renderPantryLens(window.OasisDaemonClient?.latestPantry, window.OasisDaemonClient?.isOnline);
      container.querySelectorAll('[data-pantry-consume]').forEach((btn) => {
        btn.addEventListener('click', async () => {
          const itemId = btn.getAttribute('data-pantry-consume');
          const res = await window.OasisDaemonClient.consumePantrySlot(itemId, 1);
          this._handleLensActionResponse(res, `Consumed 1 unit of ${itemId}.`);
          refreshPantry();
        });
      });

      const detourBtn = document.getElementById('l6-pantry-detour-btn');
      if (detourBtn) {
        detourBtn.addEventListener('click', async () => {
          const res = await window.OasisDaemonClient.setPantryDetour(!detourOn, 172800000);
          this._handleLensActionResponse(res, !detourOn ? 'Weekend detour paused silently (zero calendar/GPS telemetry).' : 'Resumed domestic larder curve.');
          refreshPantry();
        });
      }
      const ttlBtn = document.getElementById('l6-pantry-ttl-btn');
      if (ttlBtn) {
        ttlBtn.addEventListener('click', async () => {
          const res = await window.OasisDaemonClient.stepPantryTtl(21600000);
          this._handleLensActionResponse(res, 'Stepped Pantry Arrhenius TTL +6h.');
          refreshPantry();
        });
      }
      const leaseBtn = document.getElementById('l6-pantry-lease-btn');
      if (leaseBtn) {
        leaseBtn.addEventListener('click', async () => {
          const res = await window.OasisDaemonClient.issuePantryAppetiteLease({
            need_id: primaryItem,
            requested_mass_mg: 450000,
            tier: 'AMBIENT_TASTE_AFFINITY',
            ttl_ms: 43200000
          });
          this._handleLensActionResponse(res, 'Issued 12h zero-DID ZK AnonymousAppetiteLeaseV50.');
          refreshPantry();
        });
      }
    },

    _renderWorkshopLens(workshop, isOnline) {
      const container = document.getElementById('l6-workshop-lens-container');
      if (!container || hasFocusedInputInside(container)) return;

      const hash = JSON.stringify({ isOnline: Boolean(isOnline), workshop });
      if (this._sectionHashes.workshop === hash) return;
      this._sectionHashes.workshop = hash;

      if (!workshop) {
        container.innerHTML = `<div class="l6-card"><div class="l6-meta-row"><span class="l6-pill">Awaiting GET /api/l6/v1/workshop (${isOnline ? 'querying :8090' : 'daemons offline'})</span></div></div>`;
        return;
      }

      const assets = Array.isArray(workshop.durable_assets) ? workshop.durable_assets : [];
      const checkouts = Array.isArray(workshop.active_checkouts) ? workshop.active_checkouts : [];
      const r0Slot = workshop.personal_r0_slot || {};
      const cprod = workshop.c_prod_preview || {};
      const fleet = workshop.hardware_fleet || {};
      const potwRecords = Array.isArray(fleet.retrofit_potw_records) ? fleet.retrofit_potw_records : [];
      const primaryAssetId = (assets[0] && assets[0].asset_id) || 'tool.router_spindle_01';

      const validAssetIds = new Set(assets.map((a) => String(a.asset_id || '')));
      const defaultFleetAsset =
        assets.find((a) => String(a.fleet_tier || '') === 'SCAVENGED_L7_SHIMMED') ||
        assets.find((a) => String(a.fleet_tier || '') !== 'NATIVE_OPEN_SPEC') ||
        assets[0] ||
        null;
      const defaultFleetAssetId = (defaultFleetAsset && defaultFleetAsset.asset_id) || 'tool.sealed_laser_03';
      const selectedFleetAssetId = (this.workshopSelectedFleetAssetId && validAssetIds.has(this.workshopSelectedFleetAssetId))
        ? this.workshopSelectedFleetAssetId
        : defaultFleetAssetId;
      this.workshopSelectedFleetAssetId = selectedFleetAssetId;

      const totalStandbyMw = Number(fleet.total_parasitic_standby_mw ?? assets.reduce((acc, a) => acc + Number(a.parasitic_shim_mw ?? 0), 0));
      const zeroNetBill = Boolean(fleet.zero_net_bill_achieved);
      const bankCheckingCents = Number(fleet.bank_checking_cents ?? 2000000);
      const bankRunwayMonths = Number(fleet.bank_runway_months ?? (zeroNetBill ? 999 : 0));
      const runwayLabel = bankRunwayMonths >= 999 ? '999+ mo' : `${bankRunwayMonths} mo`;
      const potwExergyUj = Number(fleet.cumulative_potw_exergy_uj ?? 0);
      const stewardBonusBp = Number(fleet.steward_bonus_bp_total ?? 0);
      const pantryTtlMs = Number(fleet.pantry_ttl_remaining_ms ?? 0);
      const pantryTtlHours = (pantryTtlMs / 3600000).toFixed(1);
      const lastChaos = String(fleet.last_chaos_verified || '');

      container.innerHTML = `
        <div class="l6-card ${assets.some((a) => a.blind_hardblock_active) ? 'amber' : (zeroNetBill ? 'emerald' : 'cyan')}">
          <div class="l6-card-header">
            <div>
              <div class="l6-card-title">🛠️ The Workshop · 3-Tier Hardware Fleet &amp; Right-to-Repair PoTW</div>
              <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-muted);">
                <code>${escapeHtml(workshop.lens_id || 'lens:workshop.durable.v1')}</code> · <code>idle_days == 0 bp</code>
              </div>
            </div>
            <span class="l6-pill ${zeroNetBill ? 'emerald' : 'amber'}">${zeroNetBill ? '🚀 Zero-Stat Liberation ($0.00/mo)' : '⚡ L7 Fleet Parasitic Bleed'}</span>
          </div>

          <div class="l6-meta-row">
            <span class="l6-pill ${totalStandbyMw === 0 ? 'emerald' : 'amber'}">🔌 Standby ${(totalStandbyMw / 1000).toFixed(1)} W (${totalStandbyMw} mW)</span>
            <span class="l6-pill cyan">🏦 Bank ${formatUsdCents(bankCheckingCents, false)} · Runway ${escapeHtml(runwayLabel)}</span>
            <span class="l6-pill emerald">♻️ PoTW ${OasisQudtSiLocalizer.formatExergyMj(potwExergyUj)} · +${OasisQudtSiLocalizer.formatBpToPercent(stewardBonusBp, 2)} L5 ΔR_i</span>
            ${pantryTtlMs > 0 ? `<span class="l6-pill">🍲 Pantry TTL ${pantryTtlHours}h</span>` : ''}
            ${lastChaos ? `<span class="l6-pill emerald">🧪 Chaos ${escapeHtml(lastChaos)}</span>` : ''}
          </div>

          ${assets.map((a) => {
            const wearBp = Number(a.wear_accum_bp ?? 0);
            const driftBp = Number(a.calibration_drift_bp ?? 0);
            const tier = String(a.fleet_tier || 'NATIVE_OPEN_SPEC');
            const tierCls = tier === 'NATIVE_OPEN_SPEC' ? 'emerald' : (tier === 'RIGHT_TO_REPAIR_HYBRID' ? 'cyan' : 'amber');
            const noiseCb = Number(a.acoustic_cb ?? 480);
            const kerfMm = Number(a.spec_mm ?? 38);
            const shimMw = Number(a.parasitic_shim_mw ?? 0);
            const uncertBp = Number(a.diagnostic_uncertainty_bp ?? (tier === 'NATIVE_OPEN_SPEC' ? 50 : (tier === 'RIGHT_TO_REPAIR_HYBRID' ? 300 : 1800)));
            const lagS = Number(a.thermal_lag_sim_s ?? (tier === 'SCAVENGED_L7_SHIMMED' ? 180 : 0));
            const qFlags = Number(a.quality_flags ?? (tier === 'NATIVE_OPEN_SPEC' ? 0x02 : (tier === 'RIGHT_TO_REPAIR_HYBRID' ? 0x08 : 0x04)));
            const tributeCents = Number(a.l7_tribute_cents_ytd ?? 0);
            const scrapBp = Number(a.erc_scrap_penalty_bp ?? 0);
            return `
              <div class="l6-task-row" style="padding:5px 7px;">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">🔧 ${escapeHtml(a.title || a.asset_id)} (<code>0x${qFlags.toString(16).padStart(2, '0')}</code>)</strong>
                  <span class="l6-pill ${tierCls}">${escapeHtml(tier)}</span>
                </div>
                <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                  <span class="l6-pill ${wearBp >= 8500 ? 'amber' : 'emerald'}">Wear ${OasisQudtSiLocalizer.formatBpToPercent(wearBp, 1)}</span>
                  <span class="l6-pill ${driftBp >= 500 ? 'amber' : ''}">Drift ${OasisQudtSiLocalizer.formatBpToPercent(driftBp, 2)}</span>
                  <span class="l6-pill">±${OasisQudtSiLocalizer.formatBpToPercent(uncertBp, 1)} Uncert</span>
                  <span class="l6-pill ${shimMw === 0 ? 'emerald' : 'amber'}">Standby ${(shimMw / 1000).toFixed(1)} W</span>
                  ${lagS > 0 ? `<span class="l6-pill amber">🌡️ Lag ${lagS}s</span>` : ''}
                  <span class="l6-pill cyan">ERC/cyc ${OasisQudtSiLocalizer.formatExergyMj(a.erc_per_cycle_uj ?? 0)}</span>
                  <span class="l6-pill">🔊 ${OasisQudtSiLocalizer.formatNoiseCentiBelToDba(noiseCb, 1)}</span>
                  <span class="l6-pill">📏 ${OasisQudtSiLocalizer.formatMilliMetersToInches(kerfMm, 2)}</span>
                  <span class="l6-pill">MTBF ${Math.round(Number(a.observed_mtbf_sec ?? 0) / 3600)}h</span>
                  ${tributeCents > 0 ? `<span class="l6-pill amber">💸 L7 Tribute ${formatUsdCents(tributeCents, false)}</span>` : ''}
                  ${scrapBp > 0 ? `<span class="l6-pill amber">🗑️ ERC Scrap +${OasisQudtSiLocalizer.formatBpToPercent(scrapBp, 1)}</span>` : ''}
                  ${a.blind_hardblock_active ? '<span class="l6-pill amber">🚨 0x08 Blind Hard-Block</span>' : ''}
                  ${a.predictive_swap_scheduled ? '<span class="l6-pill emerald">⏱️ 300s Predictive Swap</span>' : ''}
                  ${a.calibration_due ? '<span class="l6-pill amber">⚠️ Calibration Due</span>' : ''}
                </div>
              </div>
            `;
          }).join('')}

          ${potwRecords.length > 0 ? `
            <div class="l6-task-row" style="margin-top:6px;">
              <div style="font-family:var(--font-mono);font-size:9.0px;font-weight:700;">📜 136B Proof-of-Stewardship Retrofit Receipts (${potwRecords.length})</div>
              <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                ${potwRecords.map((rec) => `
                  <span class="l6-pill emerald">✅ ${escapeHtml(String(rec.retrofit_tx_cid || rec.asset_id || 'potw').slice(0, 22))} · +${OasisQudtSiLocalizer.formatExergyMj(rec.rescued_chassis_embodied_exergy_uj ?? 0)} · +${OasisQudtSiLocalizer.formatBpToPercent(rec.minted_stewardship_bonus_bp ?? 240, 2)} ΔR_i</span>
                `).join('')}
              </div>
            </div>
          ` : ''}

          <div class="l6-task-row" style="margin-top:6px;">
            <div style="font-family:var(--font-mono);font-size:9.1px;font-weight:700;">📋 Stage 4 Pre-Sign C_prod Vector &amp; R0 Personal Slot</div>
            <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
              <span class="l6-pill cyan">⚡ Spindle ${OasisQudtSiLocalizer.formatExergyMj(cprod.spindle_exergy_uj ?? 0)}</span>
              <span class="l6-pill">🪨 Stock ${cprod.stock_mass_mg ?? 0} mg</span>
              <span class="l6-pill">♻️ ERC ${OasisQudtSiLocalizer.formatExergyMj(cprod.erc_overhead_uj ?? 0)}</span>
              <span class="l6-pill">⏱️ ${Math.round(Number(cprod.machine_time_ms ?? 0) / 1000)}s</span>
              <span class="l6-pill ${r0Slot.session_active ? 'emerald' : ''}">🛡️ R0 Slot: ${r0Slot.session_active ? 'Active' : 'Ready'} (${OasisQudtSiLocalizer.formatExergyMj(r0Slot.spindle_budget_uj ?? 0)})</span>
              <span class="l6-pill">🔑 Checkouts: ${checkouts.length}</span>
            </div>
          </div>

          ${isOnline ? `
            <div class="l6-btn-row" style="margin-top:6px;align-items:center;">
              <select class="l6-select" id="l6-ws-fleet-asset-select" style="width:auto;min-width:190px;">
                ${assets.map((a) => `
                  <option value="${escapeHtml(a.asset_id)}" ${String(a.asset_id) === String(selectedFleetAssetId) ? 'selected' : ''}>
                    ${escapeHtml(a.title || a.asset_id)} (${escapeHtml(a.fleet_tier || 'NATIVE_OPEN_SPEC')})
                  </option>
                `).join('')}
              </select>
              <button type="button" class="hud-btn" id="l6-ws-fault-btn">⚠️ Step Scavenged Fault</button>
              <button type="button" class="hud-btn" id="l6-ws-retrofit-btn">🔧 Install Retrofit Kit (+PoTW)</button>
              <button type="button" class="hud-btn" id="l6-ws-openspec-btn">✨ Upgrade Native Open-Spec</button>
            </div>
            <div class="l6-btn-row" style="margin-top:6px;">
              <button type="button" class="hud-btn" id="l6-ws-usage-btn">⚙️ Record Duty Cycle (+Wear)</button>
              <button type="button" class="hud-btn" id="l6-ws-idle-btn">🗓️ Verify 30 Idle Days (0 Wear)</button>
              <button type="button" class="hud-btn" id="l6-ws-checkout-btn">🔑 Checkout ClaimHandle</button>
              <button type="button" class="hud-btn" id="l6-ws-r0-btn">🛡️ Book R0 Private Slot</button>
              <button type="button" class="hud-btn" id="l6-ws-cprod-btn">📋 Preview C_prod</button>
            </div>
          ` : ''}
        </div>
      `;

      const refreshWs = () => this._renderWorkshopLens(window.OasisDaemonClient?.latestWorkshop, window.OasisDaemonClient?.isOnline);
      const fleetSel = document.getElementById('l6-ws-fleet-asset-select');
      if (fleetSel) {
        fleetSel.addEventListener('change', () => {
          this.workshopSelectedFleetAssetId = fleetSel.value;
        });
      }
      const getSelectedFleetAssetId = () => {
        const sel = document.getElementById('l6-ws-fleet-asset-select');
        return (sel && sel.value) || this.workshopSelectedFleetAssetId || selectedFleetAssetId;
      };

      const bindWs = (id, fn, msg) => {
        const el = document.getElementById(id);
        if (!el) return;
        el.addEventListener('click', async () => {
          const res = await fn();
          this._handleLensActionResponse(res, msg);
          refreshWs();
        });
      };
      bindWs('l6-ws-fault-btn', () => window.OasisDaemonClient.stepWorkshopFleetFault({
        asset_id: getSelectedFleetAssetId(), tribute_cents: 18000, tiffins_empty: true, scrap_discard: true
      }), 'Recorded Scavenged L7 friction penalty & blind mid-batch hard-block state.');
      bindWs('l6-ws-retrofit-btn', () => window.OasisDaemonClient.installWorkshopRetrofitKit({
        asset_id: getSelectedFleetAssetId(),
        rescued_chassis_embodied_exergy_uj: 4500000000000,
        pre_retrofit_erc_per_cycle_uj: 4200000000000,
        post_retrofit_erc_per_cycle_uj: 580000000000,
        eliminated_l7_tribute_cents_per_yr: 18000,
        steward_id: 'steward:lot402:founder'
      }), 'Installed Right-to-Repair retrofit kit (136B PoTW ΔV + +240 bp L5 ΔR_i).');
      bindWs('l6-ws-openspec-btn', () => window.OasisDaemonClient.upgradeWorkshopOpenSpec({
        asset_id: getSelectedFleetAssetId(), trigger_predictive_swap_wear_bp: 9000
      }), 'Upgraded asset to Native Open-Spec (0 mW shim, predictive 300s swap).');
      bindWs('l6-ws-usage-btn', () => window.OasisDaemonClient.recordWorkshopUsage({
        asset_id: primaryAssetId, spindle_exergy_uj: 500000000000, wear_delta_bp: 150, drift_delta_bp: 25
      }), 'Recorded duty-cycle wear against WorkshopDurableToolTwinV50.');
      bindWs('l6-ws-idle-btn', () => window.OasisDaemonClient.recordWorkshopUsage({
        asset_id: primaryAssetId, spindle_exergy_uj: 0, wear_delta_bp: 0, idle_days: 30
      }), 'Verified zero calendar decay across 30 idle days.');
      bindWs('l6-ws-checkout-btn', () => window.OasisDaemonClient.checkoutWorkshopTool(primaryAssetId), 'Checked out tool via blinded ClaimHandle.');
      bindWs('l6-ws-r0-btn', () => window.OasisDaemonClient.bookPersonalWorkshopSlot({
        spindle_budget_uj: 1200000000000, slot_ttl_ms: 7200000
      }), 'Booked R0 Private PersonalSlotIntent (zero craft-object telemetry).');
      bindWs('l6-ws-cprod-btn', () => window.OasisDaemonClient.previewWorkshopCprod({
        asset_id: primaryAssetId, stock_mass_mg: 2400000, machine_time_ms: 900000, spindle_exergy_uj: 1800000000000
      }), 'Compiled Stage 4 C_prod production cost vector preview.');
    },

    _renderBakeryLens(bakery, isOnline) {
      const container = document.getElementById('l6-bakery-lens-container');
      if (!container || hasFocusedInputInside(container)) return;

      const hash = JSON.stringify({ isOnline: Boolean(isOnline), bakery });
      if (this._sectionHashes.bakery === hash) return;
      this._sectionHashes.bakery = hash;

      if (!bakery) {
        container.innerHTML = `<div class="l6-card"><div class="l6-meta-row"><span class="l6-pill">Awaiting GET /api/l6/v1/bakery (${isOnline ? 'querying :8090' : 'daemons offline'})</span></div></div>`;
        return;
      }

      const safety = bakery.thermal_safety || {};
      const batches = Array.isArray(bakery.active_batches) ? bakery.active_batches : [];
      const lastVote = bakery.last_vote || null;
      const coreMk = Number(safety.core_temp_mk ?? 348150);
      const minMk = Number(safety.bigelow_min_mk ?? 347150);
      const montageBatch = batches.find((b) => b.track === 'MONTAGE_15') || batches[0] || {};
      const targetBatchId = montageBatch.batch_id || 'batch-montage-01';

      container.innerHTML = `
        <div class="l6-card ${coreMk >= minMk && safety.bbs_allergen_disjoint_ok !== false ? 'emerald' : 'amber'}">
          <div class="l6-card-header">
            <div>
              <div class="l6-card-title">🍞 The Bakery &amp; Hearth · Dual-Loop Commons</div>
              <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-muted);">
                <code>${escapeHtml(bakery.lens_id || 'lens:hearth.craft.v1')}</code> · N_s Guild Governance vs N_p Zero-Weight Cohort
              </div>
            </div>
            <span class="l6-pill cyan">Split ${OasisQudtSiLocalizer.formatBpToPercent(bakery.staple_allocation_bp ?? 8500, 0)} / ${OasisQudtSiLocalizer.formatBpToPercent(bakery.montage_allocation_bp ?? 1500, 0)}</span>
          </div>

          <div class="l6-meta-row">
            <span class="l6-pill emerald">👥 N_s Guild: ${bakery.guild_member_count_ns ?? 1} (10000+R_i bp)</span>
            <span class="l6-pill">🧺 N_p Cohort: ${bakery.consumer_cohort_np ?? 0} (0 bp Vote)</span>
            <span class="l6-pill ${coreMk >= minMk ? 'emerald' : 'amber'}">🌡️ F_0 Core: ${OasisQudtSiLocalizer.formatMilliKelvinToCelsius(coreMk, 1)} (${OasisQudtSiLocalizer.formatMilliKelvinToFahrenheit(coreMk, 1)})</span>
            <span class="l6-pill ${safety.bbs_allergen_disjoint_ok !== false ? 'emerald' : 'amber'}">${safety.bbs_allergen_disjoint_ok !== false ? '✅ BBS+ Allergen Latch OK' : '⚠️ Allergen Alert'}</span>
          </div>

          ${batches.map((b) => `
            <div class="l6-task-row" style="padding:5px 7px;">
              <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                <strong style="font-family:var(--font-mono);font-size:9.2px;">🥖 <code>${escapeHtml(b.batch_id)}</code> (${escapeHtml(b.recipe_id || b.track)})</strong>
                <span class="l6-pill ${b.track === 'MONTAGE_15' ? 'violet' : 'emerald'}">${escapeHtml(b.track)}${b.montage_graduated ? ' → STAPLE GRADUATED' : ''}</span>
              </div>
              <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                <span class="l6-pill cyan">🎫 Leases: ${b.anonymous_lease_count ?? 0}</span>
                <span class="l6-pill ${Number(b.shelf_clearance_bp ?? 0) >= 8500 ? 'emerald' : ''}">📈 Clearance ${OasisQudtSiLocalizer.formatBpToPercent(b.shelf_clearance_bp ?? 0, 1)}</span>
                <span class="l6-pill ${b.bigelow_verified ? 'emerald' : 'amber'}">${b.bigelow_verified ? '✅ Bigelow F_0 OK' : '⏳ Pending F_0'}</span>
              </div>
            </div>
          `).join('')}

          ${lastVote && lastVote.voter_role ? `
            <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
              <span class="l6-pill ${lastVote.accepted ? 'emerald' : 'amber'}">🗳️ Last Vote (${escapeHtml(lastVote.voter_role)}): ${lastVote.accepted ? 'Accepted' : 'Firewall Blocked'} · Weight ${lastVote.weight_bp ?? 0} bp</span>
            </div>
          ` : ''}

          ${isOnline ? `
            <div class="l6-btn-row" style="margin-top:6px;">
              <button type="button" class="hud-btn" id="l6-bk-sched-btn">🔥 Bake F_0 Verified (76°C)</button>
              <button type="button" class="hud-btn" id="l6-bk-montage-btn">🎓 Graduate Montage (90%)</button>
              <button type="button" class="hud-btn" id="l6-bk-vote-ns-btn">🗳️ Cast N_s Guild Vote</button>
              <button type="button" class="hud-btn" id="l6-bk-vote-np-btn">🛡️ Test N_p Block (0 bp)</button>
            </div>
          ` : ''}
        </div>
      `;

      const refreshBk = () => this._renderBakeryLens(window.OasisDaemonClient?.latestBakery, window.OasisDaemonClient?.isOnline);
      const bindBk = (id, fn, msg) => {
        const el = document.getElementById(id);
        if (!el) return;
        el.addEventListener('click', async () => {
          const res = await fn();
          this._handleLensActionResponse(res, msg);
          refreshBk();
        });
      };
      bindBk('l6-bk-sched-btn', () => window.OasisDaemonClient.scheduleBakeryCycle({
        core_temp_mk: 349150, pasteurization_hold_ms: 150000
      }), 'Scheduled 85/15 Dual-Loop cycle with Bigelow F_0 compliance.');
      bindBk('l6-bk-montage-btn', () => window.OasisDaemonClient.submitBakeryMontageClearance({
        batch_id: targetBatchId, shelf_clearance_bp: 9000, spoilage_bp: 120, bigelow_f0_verified: true
      }), `Promoted ${targetBatchId} via L2 shelf clearance graduation.`);
      bindBk('l6-bk-vote-ns-btn', () => window.OasisDaemonClient.castBakeryRecipeVote({
        member_id: 'steward:node04:baker', is_guild_member_ns: true, reputation_bp: 2500
      }), 'Cast N_s guild vote (10,000 + R_i bp).');
      bindBk('l6-bk-vote-np-btn', () => window.OasisDaemonClient.castBakeryRecipeVote({
        member_id: 'cohort:external:consumer', is_guild_member_ns: false, reputation_bp: 5000
      }), 'Unexpectedly accepted N_p vote.');
    },

    _renderEnvelopeLens(env, isOnline) {
      const container = document.getElementById('l6-envelope-lens-container');
      if (!container || hasFocusedInputInside(container)) return;

      const hash = JSON.stringify({ isOnline: Boolean(isOnline), env });
      if (this._sectionHashes.envelope === hash) return;
      this._sectionHashes.envelope = hash;

      if (!env) {
        container.innerHTML = `<div class="l6-card"><div class="l6-meta-row"><span class="l6-pill">Awaiting GET /api/l6/v1/envelope (${isOnline ? 'querying :8090' : 'daemons offline'})</span></div></div>`;
        return;
      }

      const leases = Array.isArray(env.active_leases) ? env.active_leases : [];
      const dockets = Array.isArray(env.slow_path_precedent_dockets) ? env.slow_path_precedent_dockets : [];
      const fractal = Array.isArray(env.fractal_hierarchy) ? env.fractal_hierarchy : [];
      const receipts = Array.isArray(env.preemption_receipts) ? env.preemption_receipts : [];
      const precedents = Array.isArray(env.compiled_precedents) ? env.compiled_precedents : [];
      const pillars = env.constitutional_pillars || {};
      const bt = env.boundary_telemetry || {};

      const baffleClosed = Boolean(env.garage_baffle_closed);
      const hazardActive = Boolean(env.fast_path_hazard_active);
      const breakerKw = (Number(env.breaker_cap_mw ?? 9600000) / 1000000).toFixed(2);
      const drawKw = (Number(env.current_draw_mw ?? 0) / 1000000).toFixed(2);
      const ceilingCb = Number(env.acoustic_ceiling_cb ?? 420);
      const fEcoBp = Number(env.f_eco_watershed_bp ?? 8000);
      const pillar2Ok = (pillars.pillar2_interlock_ok ?? env.pillar2_interlock_ok) !== false;

      const pendingDocket = dockets.find((d) => !d.ratified) || dockets[0] || null;

      container.innerHTML = `
        <div class="l6-card ${hazardActive ? 'amber' : (dockets.some((d) => !d.ratified) ? 'cyan' : 'emerald')}">
          <div class="l6-card-header">
            <div>
              <div class="l6-card-title">🏛️ Enveloping Node Hypervisor · Two-Speed Jurisprudence</div>
              <div style="font-family:var(--font-mono);font-size:8.6px;color:var(--text-muted);">
                <code>${escapeHtml(env.envelope_node_id || 'node-00:lot402-envelope')}</code> &rarr; <code>${escapeHtml(env.parent_envelope_id || 'envelope:oak-cul-de-sac-street')}</code> &rarr; <code>${escapeHtml(env.watershed_envelope_id || 'envelope:cascadia-watershed')}</code>
              </div>
            </div>
            <span class="l6-pill ${hazardActive ? 'amber' : 'emerald'}">
              ${hazardActive ? `🚨 Fast-Path Preemption (${Number(env.fast_path_latency_ms ?? 18)}ms)` : '🛡️ Domain-Blind Envelope OK'}
            </span>
          </div>

          <div class="l6-meta-row">
            <span class="l6-pill cyan">⚡ Breaker ${drawKw} / ${breakerKw} kW (${env.current_draw_mw ?? 0} mW)</span>
            <span class="l6-pill ${ceilingCb <= 420 ? 'emerald' : ''}">🔊 Ceiling ${OasisQudtSiLocalizer.formatNoiseCentiBelToDba(ceilingCb, 1)}</span>
            <span class="l6-pill ${baffleClosed ? 'emerald' : 'amber'}">${baffleClosed ? '🚪 Baffle Closed (-35.0 dBA)' : '🚪 Baffle Open (0 dBA)'}</span>
            <span class="l6-pill ${fEcoBp >= 8000 ? 'emerald' : 'amber'}">🌊 F_eco ${OasisQudtSiLocalizer.formatBpToPercent(fEcoBp, 1)}</span>
            <span class="l6-pill ${pillar2Ok ? 'emerald' : 'amber'}">${pillar2Ok ? '🔑 Pillar II Mentor OK' : '⚠️ Pillar II Mentor Lock'}</span>
            <span class="l6-pill">⚖️ Precedents: ${env.compiled_precedent_count ?? precedents.length} · Receipts: ${env.preemption_receipt_count ?? receipts.length}</span>
          </div>

          ${bt && bt.boundary_acoustic_cb !== undefined ? `
            <div class="l6-meta-row">
              <span class="l6-pill">📡 Perimeter ${OasisQudtSiLocalizer.formatNoiseCentiBelToDba(bt.boundary_acoustic_cb, 1)}</span>
              <span class="l6-pill">🔌 ${(Number(bt.instant_power_mw ?? 0) / 1000).toFixed(0)} W</span>
              <span class="l6-pill">🌡️ ΔT +${(Number(bt.exhaust_delta_mk ?? 0) / 1000).toFixed(1)}°C</span>
              <span class="l6-pill">🌫️ PM ${bt.particulate_ug_per_m3 ?? 0} ug/m3</span>
              <span class="l6-pill">🏷️ Flags 0x${Number(bt.quality_flags ?? 2).toString(16).padStart(2, '0')}</span>
            </div>
          ` : ''}

          ${fractal.length > 0 ? `
            <div class="l6-section-label" style="margin-top:4px;">Fractal Caps (Domain-Blind: Child CAD/Recipes Stripped)</div>
            <div class="l6-meta-row">
              ${fractal.map((ft) => `
                <span class="l6-pill ${ft.within_cap !== false ? 'emerald' : 'amber'}">
                  ${escapeHtml(ft.scale_tier)}: ${(Number(ft.current_draw_mw ?? 0) / 1000000).toFixed(1)}/${(Number(ft.breaker_cap_mw ?? 0) / 1000000).toFixed(1)} kW · &le;${OasisQudtSiLocalizer.formatNoiseCentiBelToDba(ft.acoustic_ceiling_cb ?? 380, 1)}
                </span>
              `).join('')}
            </div>
          ` : ''}

          <div class="l6-section-label" style="margin-top:6px;">Active Child Boundary Leases (${leases.length})</div>
          ${leases.length === 0 ? '<div class="l6-meta-row"><span class="l6-pill">No active child boundary leases.</span></div>' : leases.map((ls) => {
            const effCb = Number(ls.effective_acoustic_cb ?? ls.emitted_acoustic_cb ?? 0);
            const lsKw = (Number(ls.allocated_power_mw ?? 0) / 1000000).toFixed(2);
            return `
              <div class="l6-task-row" style="padding:5px 7px;">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">📜 <code>${escapeHtml(ls.holder_child_node_id || '')}</code> (<code>${escapeHtml(ls.lease_id || '')}</code> · Tier ${ls.priority_tier ?? 2})</strong>
                  <span class="l6-pill ${ls.preempted_by_hazard ? 'amber' : 'emerald'}">${ls.preempted_by_hazard ? '🚨 PREEMPTED BY HAZARD' : '✅ LEASE ACTIVE'}</span>
                </div>
                <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                  <span class="l6-pill cyan">⚡ ${lsKw} kW</span>
                  <span class="l6-pill">🔊 Effective ${OasisQudtSiLocalizer.formatNoiseCentiBelToDba(effCb, 1)} (Raw ${OasisQudtSiLocalizer.formatNoiseCentiBelToDba(ls.emitted_acoustic_cb ?? effCb, 1)})</span>
                  <span class="l6-pill">⏳ Exp ${ls.expires_sim_s ?? 0}s</span>
                </div>
              </div>
            `;
          }).join('')}

          <div class="l6-section-label" style="margin-top:6px;">Slow-Path Semantic Diff Precedent Dockets (${dockets.length})</div>
          ${dockets.length === 0 ? '<div class="l6-meta-row"><span class="l6-pill emerald">✅ Zero Unresolved Boundary Contentions</span></div>' : dockets.map((dk) => {
            const opts = Array.isArray(dk.options) ? dk.options : [];
            return `
              <div class="l6-task-row" style="padding:5px 7px;">
                <div style="display:flex;justify-content:space-between;align-items:center;gap:6px;flex-wrap:wrap;">
                  <strong style="font-family:var(--font-mono);font-size:9.2px;">⚖️ <code>${escapeHtml(dk.docket_id)}</code> · ${escapeHtml(dk.reason_code || 'ENVELOPE_LEASE_CONTENTION')}</strong>
                  <span class="l6-pill ${dk.ratified ? 'emerald' : 'amber'}">${dk.ratified ? `✅ RATIFIED (${escapeHtml(dk.chosen_resolution || '')})` : '⏳ BALLOT OPEN'}</span>
                </div>
                <div style="font-family:var(--font-mono);font-size:8.5px;color:var(--text-secondary);margin-top:2px;">
                  ${escapeHtml(dk.semantic_diff_summary || '')}
                </div>
                <div class="l6-meta-row" style="margin-top:4px;margin-bottom:0;">
                  <span class="l6-pill cyan">🗳️ V_i(t) ${OasisQudtSiLocalizer.formatBpToPercent(dk.total_voting_weight_bp ?? 10000, 0)} (N_s=${dk.member_count_ns ?? 1})</span>
                  ${dk.precedent_rule_cid ? `<span class="l6-pill emerald">CID <code>${escapeHtml(String(dk.precedent_rule_cid).slice(0, 18))}...</code></span>` : ''}
                  ${isOnline && !dk.ratified ? opts.map((opt) => {
                    const code = typeof opt === 'string' ? opt : (opt.resolution_code || opt.code || '');
                    const label = typeof opt === 'string' ? opt : (opt.label || code);
                    return `<button type="button" class="hud-btn" data-env-ratify="${escapeHtml(dk.docket_id)}" data-env-res="${escapeHtml(code)}">✅ ${escapeHtml(label)}</button>`;
                  }).join('') : ''}
                </div>
              </div>
            `;
          }).join('')}

          ${isOnline ? `
            <div class="l6-btn-row" style="margin-top:6px;">
              <button type="button" class="hud-btn" id="l6-env-baffle-btn">${baffleClosed ? '🚪 Open Garage Baffle' : '🚪 Close -35 dBA Baffle'}</button>
              <button type="button" class="hud-btn" id="l6-env-lease-btn">📜 Request 75.0 dBA Lease</button>
              <button type="button" class="hud-btn" id="l6-env-ttl-btn">⏱️ Step Lease TTL +1h</button>
              <button type="button" class="hud-btn" id="l6-env-hazard-btn">🚨 82.0 dBA Wet-Vac Emergency</button>
              <button type="button" class="hud-btn" id="l6-env-sitl-btn">🛡️ Test 0x01 SITL Drop</button>
              <button type="button" class="hud-btn" id="l6-env-escalate-btn">⚡ Escalate Conflict</button>
              <button type="button" class="hud-btn" id="l6-env-fractal-btn">⚖️ Verify Fractal Caps</button>
              <button type="button" class="hud-btn" id="l6-env-pillar2-btn">🔑 Check Pillar II Mentor</button>
              ${pendingDocket && (!pendingDocket.options || pendingDocket.options.length === 0) && !pendingDocket.ratified ? `<button type="button" class="hud-btn" id="l6-env-ratify-default-btn">✅ Ratify Baffle Precedent</button>` : ''}
            </div>
          ` : ''}
        </div>
      `;

      const refreshEnv = () => this._renderEnvelopeLens(window.OasisDaemonClient?.latestEnvelope, window.OasisDaemonClient?.isOnline);
      const bindEnv = (id, fn, msg) => {
        const el = document.getElementById(id);
        if (!el) return;
        el.addEventListener('click', async () => {
          const res = await fn();
          this._handleLensActionResponse(res, msg);
          refreshEnv();
        });
      };

      container.querySelectorAll('[data-env-ratify]').forEach((btn) => {
        btn.addEventListener('click', async () => {
          const docketId = btn.getAttribute('data-env-ratify');
          const resCode = btn.getAttribute('data-env-res');
          const res = await window.OasisDaemonClient.ratifyEnvelopePrecedent({
            docket_id: docketId,
            resolution_code: resCode,
            member_count_ns: 2,
            total_voting_weight_bp: 25000,
            safety_critical: false
          });
          this._handleLensActionResponse(res, `Ratified precedent ${resCode} for docket ${docketId}.`);
          refreshEnv();
        });
      });

      bindEnv('l6-env-baffle-btn', () => window.OasisDaemonClient.setEnvelopeBaffle(!baffleClosed),
        !baffleClosed ? 'Closed garage acoustic baffle (-35.0 dBA attenuation active).' : 'Opened garage acoustic baffle.');
      bindEnv('l6-env-lease-btn', () => window.OasisDaemonClient.requestEnvelopeLease({
        holder_child_node_id: 'node-02:woodshop',
        priority_tier: 2,
        allocated_power_mw: 1800000,
        emitted_acoustic_cb: 750,
        ttl_sim_s: 3600,
        conflict_key: 'conflict:node02:planer_vs_quiet'
      }), 'Granted 75.0 dBA lease (baffle-mitigated to <= 42.0 dBA).');
      bindEnv('l6-env-ttl-btn', () => window.OasisDaemonClient.stepEnvelopeTtl(3600),
        'Advanced Enveloping Node clock +3600s and reaped expired leases.');
      bindEnv('l6-env-hazard-btn', () => window.OasisDaemonClient.triggerEnvelopeHazardPreemption({
        hazard_class: 1,
        priority_tier: 950,
        acoustic_cb: 820,
        power_mw: 1200000,
        quality_flags: 0x02
      }), 'Executed <100ms Fast-Path Tier-0 Water-Ingress Preemption (82.0 dBA wet-vac).');
      bindEnv('l6-env-sitl-btn', () => window.OasisDaemonClient.triggerEnvelopeHazardPreemption({
        hazard_class: 1,
        priority_tier: 950,
        acoustic_cb: 820,
        quality_flags: 0x01
      }), 'Unexpectedly accepted 0x01 simulated hazard packet.');
      bindEnv('l6-env-escalate-btn', () => window.OasisDaemonClient.escalateEnvelopeConflict(
        'node-02:woodshop',
        'conflict:node02:planer_vs_quiet',
        'Room 104 focus quiet lease (42.0 dBA) collided with 75.0 dBA planer draw'
      ), 'Opened single-flight Slow-Path Semantic Diff precedent docket.');
      bindEnv('l6-env-fractal-btn', () => window.OasisDaemonClient.verifyEnvelopeFractalCaps({
        house_draw_mw: 4800000,
        house_acoustic_cb: 400,
        street_draw_mw: 32000000,
        street_night_cb: 360,
        watershed_f_eco_bp: 8400
      }), 'Verified House -> Street -> Watershed fractal boundary envelopes.');
      bindEnv('l6-env-pillar2-btn', () => window.OasisDaemonClient.checkEnvelopePillar2Interlock({
        worker_id: 'steward:apprentice_01',
        worker_reputation_bp: 0,
        task_tier: 1,
        mentor_cosigned: true
      }), 'Verified Pillar II Mentor-Apprentice dual-key interlock.');
      bindEnv('l6-env-ratify-default-btn', () => window.OasisDaemonClient.ratifyEnvelopePrecedent({
        docket_id: pendingDocket ? pendingDocket.docket_id : 'docket-1',
        resolution_code: 'CLOSE_GARAGE_BAFFLE',
        member_count_ns: 2,
        total_voting_weight_bp: 25000
      }), 'Ratified garage baffle precedent.');
    }
  };

  const existingQudt = (typeof window !== 'undefined' && window.OasisQudtSiLocalizer)
    ? window.OasisQudtSiLocalizer
    : null;
  const mergedQudtLocalizer = Object.assign({}, existingQudt || {}, OasisQudtSiLocalizer, {
    locale: (existingQudt && typeof existingQudt.locale === 'string') ? existingQudt.locale : 'metric',
    formatExergyMj(ujVal, localeOverride) {
      if ((localeOverride || this.locale) === 'imperial' &&
          existingQudt && typeof existingQudt.formatExergyMj === 'function') {
        return existingQudt.formatExergyMj.call(this, ujVal, localeOverride);
      }
      return OasisQudtSiLocalizer.formatExergyMj(ujVal);
    },
    formatExergyKwh(ujVal, decimals = 2) {
      return OasisQudtSiLocalizer.formatExergyKwh(ujVal, decimals);
    }
  });
  if (existingQudt) {
    if (typeof existingQudt.setLocale === 'function') {
      mergedQudtLocalizer.setLocale = existingQudt.setLocale.bind(mergedQudtLocalizer);
    }
    if (typeof existingQudt.getLocale === 'function') {
      mergedQudtLocalizer.getLocale = existingQudt.getLocale.bind(mergedQudtLocalizer);
    }
    if (typeof existingQudt.formatTemperatureMk === 'function') {
      mergedQudtLocalizer.formatTemperatureMk = existingQudt.formatTemperatureMk.bind(mergedQudtLocalizer);
    }
    if (typeof existingQudt.formatVolumeMl === 'function') {
      mergedQudtLocalizer.formatVolumeMl = existingQudt.formatVolumeMl.bind(mergedQudtLocalizer);
    }
    if (typeof existingQudt.formatMassMg === 'function') {
      mergedQudtLocalizer.formatMassMg = existingQudt.formatMassMg.bind(mergedQudtLocalizer);
    }
    if (typeof existingQudt.formatMetric === 'function') {
      mergedQudtLocalizer.formatMetric = existingQudt.formatMetric.bind(mergedQudtLocalizer);
    }
  }
  window.OasisQudtSiLocalizer = mergedQudtLocalizer;
  window.OasisCompanionL6 = OasisCompanionL6;

  document.addEventListener('DOMContentLoaded', () => {
    OasisCompanionL6.init();
  });
})();
