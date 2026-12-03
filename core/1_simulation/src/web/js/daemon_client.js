/* ============================================================================
 * Oasis Layer 1b <-> Native POSIX Stack Bridge (col-gatewayd :8090)
 * Zero fake hardcoded data. Polls GET /api/v1/snapshot every 1.5s, dispatches
 * POST /api/l6/v1/intent matching SharedStackRuntime::DispatchJsonCommand, and
 * bridges VirtualPinBus L2 sensors/actuators via POST /api/v1/l2_pins.
 * ============================================================================ */
(function () {
  'use strict';

  const DEFAULT_GATEWAY_URL = 'http://127.0.0.1:8090';
  const POLL_INTERVAL_MS = 1500;
  const FETCH_TIMEOUT_MS = 1400;
  const SAB_HEADER_WORDS = 16;
  const SAB_HEADER_BYTES = SAB_HEADER_WORDS * 4;
  const SAB_DEFAULT_BYTES = 512 * 1024;
  const SCRIPT_SRC = (typeof document !== 'undefined' && document.currentScript && document.currentScript.src)
    ? document.currentScript.src
    : '';

  function resolveDaemonWorkerUrl() {
    const base = SCRIPT_SRC ||
      (typeof window !== 'undefined' && window.location && window.location.href
        ? window.location.href
        : 'http://127.0.0.1:8080/web/js/');
    try {
      return new URL('daemon_worker.js', base).toString();
    } catch (_) {
      return 'web/js/daemon_worker.js';
    }
  }

  function resolveGatewayBaseUrl() {
    try {
      const params = new URLSearchParams(window.location.search || '');
      const override = params.get('gateway');
      if (override && /^https?:\/\//i.test(override)) {
        return override.replace(/\/+$/, '');
      }
    } catch (_) {
      // Ignore URL parsing errors
    }
    if (typeof window.OASIS_GATEWAY_URL === 'string' && window.OASIS_GATEWAY_URL.trim()) {
      return window.OASIS_GATEWAY_URL.trim().replace(/\/+$/, '');
    }
    return DEFAULT_GATEWAY_URL;
  }

  function ensureEngineQueue() {
    if (!Array.isArray(window._oasisEngineCommandQueue)) {
      window._oasisEngineCommandQueue = [];
    }
    return window._oasisEngineCommandQueue;
  }

  const OasisDaemonClient = {
    baseUrl: resolveGatewayBaseUrl(),
    isOnline: false,
    latestSnapshot: null,
    latestL6Frames: {},
    latestSemanticDiffs: null,
    latestScenarioZero: null,
    latestScenarioZeroRack: null,
    latestFranchises: null,
    latestPantry: null,
    latestWorkshop: null,
    latestBakery: null,
    latestEnvelope: null,
    lastError: null,
    lastAppliedActuators: {
      irrigation_valve_open: null,
      heater_power_mw: null
    },
    _subscribers: new Set(),
    _statusListeners: new Set(),
    _pollTimer: null,
    _pollInFlight: false,
    _l2SyncInFlight: false,
    _channel: null,
    _lastSyncedBpmnTokenSig: '',
    workerSupported: typeof Worker === 'function',
    sabSupported: Boolean(
      typeof SharedArrayBuffer !== 'undefined' &&
      typeof Atomics !== 'undefined' &&
      typeof window !== 'undefined' &&
      window.crossOriginIsolated
    ),
    transportMode: 'direct_fetch',
    _worker: null,
    _sab: null,
    _sabHeader: null,
    _sabPayload: null,
    _sabDecoder: typeof TextDecoder !== 'undefined' ? new TextDecoder() : null,
    _lastSabSeq: 0,
    _workerPendingCommands: new Map(),
    _nextWorkerCmdSeq: 1,
    _authorKeyPair: null,
    _authorKeyMode: 'uninitialized',
    _authorPubKeyHex: '',

    init() {
      ensureEngineQueue();
      if (typeof BroadcastChannel !== 'undefined' && !this._channel) {
        try {
          this._channel = new BroadcastChannel('oasis_daemon_sync');
          this._channel.onmessage = (ev) => {
            const msg = ev && ev.data;
            if (!msg || typeof msg !== 'object') return;
            if (msg.type === 'snapshot_updated' && msg.snapshot) {
              this._ingestSnapshot(msg.snapshot, false);
            } else if (msg.type === 'scenario_zero_rack_updated' && msg.rack) {
              this.latestScenarioZeroRack = msg.rack;
              this._notifySubscribers();
            } else if (msg.type === 'set_scenario_zero_ci_batch' && Boolean(document.getElementById('canvas'))) {
              const queue = ensureEngineQueue();
              queue.push({
                type: 'set_scenario_zero_ci_batch',
                action: 'set_scenario_zero_ci_batch',
                active: Boolean(msg.active)
              });
            } else if (msg.type === 'execute_committed_task' && msg.task) {
              if (window.OasisUI && typeof window.OasisUI.executeCommittedTaskObject === 'function') {
                window.OasisUI.executeCommittedTaskObject(msg.task);
              }
            }
          };
        } catch (_) {
          this._channel = null;
        }
      }

      this._renderConnectionBadges();

      const hasEngineCanvas = Boolean(document.getElementById('canvas'));
      let preserveDaemonState = false;
      let autoConnect = true;
      try {
        const params = new URLSearchParams(window.location.search || '');
        preserveDaemonState = params.get('preserve_daemon_state') === '1';
        if (params.get('offline_only') === '1') {
          autoConnect = false;
        }
        if (params.get('connect_stack') === '1') {
          autoConnect = true;
        }
      } catch (_) {}

      const badge = document.getElementById('daemon-status-badge');
      if (badge && hasEngineCanvas && !badge.dataset.connectBound) {
        badge.dataset.connectBound = '1';
        badge.style.cursor = 'pointer';
        badge.title = 'Click to reconnect to Native Sovereign Stack (:8090)';
        badge.addEventListener('click', () => {
          if (!this.isOnline) {
            this.connectStack(preserveDaemonState);
          }
        });
      }

      if (autoConnect) {
        this.connectStack(preserveDaemonState);
      }
    },

    connectStack(preserveDaemonState) {
      const hasEngineCanvas = Boolean(document.getElementById('canvas'));
      const startPollingLoop = () => {
        if (this._initWorkerTransport()) {
          return;
        }
        this.pollOnce();
        if (!this._pollTimer) {
          this._pollTimer = window.setInterval(() => {
            this.pollOnce();
          }, POLL_INTERVAL_MS);
        }
      };

      if (hasEngineCanvas && !preserveDaemonState && !this._didBootReset) {
        this._didBootReset = true;
        this.sendCommand('reset_homestead_cluster', {})
          .catch(() => {})
          .finally(() => {
            startPollingLoop();
          });
      } else {
        startPollingLoop();
      }
    },

    _initWorkerTransport() {
      if (typeof Worker !== 'function') {
        this.transportMode = 'direct_fetch';
        return false;
      }
      if (this._worker) {
        return true;
      }
      try {
        const worker = new Worker(resolveDaemonWorkerUrl());
        const useSab = Boolean(
          typeof SharedArrayBuffer !== 'undefined' &&
          typeof Atomics !== 'undefined' &&
          typeof window !== 'undefined' &&
          window.crossOriginIsolated
        );
        this.workerSupported = true;
        this.sabSupported = useSab;

        if (useSab) {
          this._sab = new SharedArrayBuffer(SAB_DEFAULT_BYTES);
          this._sabHeader = new Int32Array(this._sab, 0, SAB_HEADER_WORDS);
          this._sabPayload = new Uint8Array(this._sab, SAB_HEADER_BYTES);
          this.transportMode = 'worker_sab';
        } else {
          this._sab = null;
          this._sabHeader = null;
          this._sabPayload = null;
          this.transportMode = 'worker_postmessage';
        }

        worker.onmessage = (ev) => {
          this._handleWorkerMessage(ev && ev.data);
        };
        worker.onerror = () => {
          this._teardownWorkerToDirectFallback();
        };
        this._worker = worker;
        worker.postMessage({
          type: 'init',
          baseUrl: this.baseUrl,
          pollIntervalMs: POLL_INTERVAL_MS,
          fetchTimeoutMs: FETCH_TIMEOUT_MS,
          sab: this._sab
        });
        return true;
      } catch (_) {
        this._teardownWorkerToDirectFallback();
        return false;
      }
    },

    _teardownWorkerToDirectFallback() {
      if (this._worker && typeof this._worker.terminate === 'function') {
        try {
          this._worker.terminate();
        } catch (_) {}
      }
      this._worker = null;
      this.transportMode = 'direct_fetch';
      if (!this._pollTimer) {
        this.pollOnce();
        this._pollTimer = window.setInterval(() => {
          this.pollOnce();
        }, POLL_INTERVAL_MS);
      }
    },

    _readSnapshotFromSab() {
      if (!this._sabHeader || !this._sabPayload || !this._sabDecoder || typeof Atomics === 'undefined') {
        return null;
      }
      const seq = Atomics.load(this._sabHeader, 0);
      const len = Atomics.load(this._sabHeader, 3);
      if (len <= 0 || len > this._sabPayload.byteLength) {
        return null;
      }
      // Copy slice out of SharedArrayBuffer before TextDecoder.decode (required by TextDecoder spec)
      const copy = new Uint8Array(len);
      copy.set(this._sabPayload.subarray(0, len));
      const seqAfter = Atomics.load(this._sabHeader, 0);
      if (seqAfter !== seq) {
        return null;
      }
      this._lastSabSeq = seqAfter;
      try {
        return JSON.parse(this._sabDecoder.decode(copy));
      } catch (_) {
        return null;
      }
    },

    _handleWorkerMessage(msg) {
      if (!msg || typeof msg !== 'object') return;
      if (msg.type === 'poll_bundle') {
        const ex = msg.extras || {};
        if (ex.l6FrameScenarioZero) this.latestL6Frames['scenario-zero'] = ex.l6FrameScenarioZero;
        if (ex.semanticDiffs) this.latestSemanticDiffs = ex.semanticDiffs;
        if (ex.scenarioZero) this.latestScenarioZero = ex.scenarioZero;
        if (ex.franchises) this.latestFranchises = ex.franchises;
        if (ex.pantry) this.latestPantry = ex.pantry;
        if (ex.workshop) this.latestWorkshop = ex.workshop;
        if (ex.bakery) this.latestBakery = ex.bakery;
        if (ex.envelope) this.latestEnvelope = ex.envelope;

        const snap = msg.useSab ? (this._readSnapshotFromSab() || msg.snapshot) : msg.snapshot;
        this._syncEngineRackSnapshot();
        if (snap && typeof snap === 'object') {
          this._ingestSnapshot(snap, false);
        }
      } else if (msg.type === 'poll_error') {
        this._syncEngineRackSnapshot();
        this._setOnlineState(false, msg.error || 'Connection refused');
      } else if (msg.type === 'command_result' && msg.reqId !== undefined) {
        const pending = this._workerPendingCommands.get(msg.reqId);
        if (pending) {
          this._workerPendingCommands.delete(msg.reqId);
          pending(msg);
        }
      }
    },

    getWorkerTransportTelemetry() {
      const headerWords = (this._sabHeader && typeof Atomics !== 'undefined')
        ? [
            Atomics.load(this._sabHeader, 0),
            Atomics.load(this._sabHeader, 1),
            Atomics.load(this._sabHeader, 4),
            Atomics.load(this._sabHeader, 6),
            Atomics.load(this._sabHeader, 7)
          ]
        : [];
      return {
        transportMode: this.transportMode,
        workerSupported: this.workerSupported,
        sabSupported: this.sabSupported,
        crossOriginIsolated: Boolean(typeof window !== 'undefined' && window.crossOriginIsolated),
        lastSabSeq: this._lastSabSeq,
        headerWords
      };
    },

    subscribe(fn) {
      if (typeof fn !== 'function') return () => {};
      this._subscribers.add(fn);
      if (this.latestSnapshot) {
        try {
          fn(this.latestSnapshot, this.isOnline);
        } catch (err) {
          console.error('[OasisDaemonClient] Subscriber error:', err);
        }
      }
      return () => {
        this._subscribers.delete(fn);
      };
    },

    onStatusChange(fn) {
      if (typeof fn !== 'function') return () => {};
      this._statusListeners.add(fn);
      try {
        fn(this.isOnline, this.lastError);
      } catch (_) {}
      return () => {
        this._statusListeners.delete(fn);
      };
    },

    _syncBpmnTokensToEngine(active, tokens, cultivarId, agronomySkillTier) {
      const normalized = Array.isArray(tokens) ? tokens : [];
      const cult = String(cultivarId || '');
      const tier = Number(agronomySkillTier || 1);
      const sig = `${active ? '1' : '0'}:${cult}:${tier}:${JSON.stringify(normalized)}`;
      if (this._lastSyncedBpmnTokenSig === sig) return;
      this._lastSyncedBpmnTokenSig = sig;

      const cmd = {
        type: 'sync_bpmn_tokens',
        action: 'sync_bpmn_tokens',
        active: Boolean(active),
        cultivar_id: cult,
        agronomy_skill_tier: tier,
        tokens: normalized
      };
      const queue = ensureEngineQueue();
      const existingIdx = queue.findIndex((item) => item && item.type === 'sync_bpmn_tokens');
      if (existingIdx >= 0) {
        queue[existingIdx] = cmd;
      } else {
        queue.push(cmd);
      }
    },

    _setOnlineState(online, errMsg) {
      const changed = this.isOnline !== online || this.lastError !== (errMsg || null);
      this.isOnline = online;
      this.lastError = errMsg || null;
      this._renderConnectionBadges();
      if (changed) {
        if (!online) {
          this._syncBpmnTokensToEngine(false, [], '', 1);
        }
        this._statusListeners.forEach((fn) => {
          try {
            fn(this.isOnline, this.lastError);
          } catch (_) {}
        });
        if (!online) {
          this._subscribers.forEach((fn) => {
            try {
              fn(this.latestSnapshot, false);
            } catch (_) {}
          });
        }
      }
    },

    _renderConnectionBadges() {
      const portMatch = this.baseUrl.match(/:(\d+)$/);
      const portLabel = portMatch ? `:${portMatch[1]}` : ':8090';
      const r1SwarmOn = Boolean(this.latestSnapshot && this.latestSnapshot.external_r1_swarm_enabled);
      const onlineText = r1SwarmOn
        ? `🟢 Sovereign Stack Live + R1 Swarm (${portLabel})`
        : `🟢 Sovereign Stack Live (${portLabel})`;
      const text = this.isOnline
        ? onlineText
        : `🧭 Direct 3D Mode (Stack ${portLabel} Offline — Unblocked)`;

      const targets = new Set();
      const byId = document.getElementById('daemon-status-badge');
      if (byId) targets.add(byId);
      document.querySelectorAll('.daemon-status-badge').forEach((el) => targets.add(el));

      targets.forEach((el) => {
        el.textContent = text;
        el.classList.toggle('online', this.isOnline);
        el.classList.toggle('offline', !this.isOnline);
      });
    },

    _ingestSnapshot(snapshot, broadcastToTabs) {
      if (!snapshot || typeof snapshot !== 'object') return;
      this.latestSnapshot = snapshot;
      this._syncBpmnTokensToEngine(
        true,
        snapshot.active_bpmn_tokens || [],
        snapshot.selected_cultivar_id || '',
        snapshot.steward_agronomy_skill_tier || 1
      );
      this._setOnlineState(true, null);
      this._renderConnectionBadges();

      this._subscribers.forEach((fn) => {
        try {
          fn(this.latestSnapshot, true);
        } catch (err) {
          console.error('[OasisDaemonClient] Snapshot subscriber failed:', err);
        }
      });

      if (broadcastToTabs && this._channel) {
        try {
          this._channel.postMessage({
            type: 'snapshot_updated',
            snapshot: this.latestSnapshot
          });
        } catch (_) {}
      }
    },

    async _fetchJson(path, options) {
      const controller = new AbortController();
      const timer = window.setTimeout(() => controller.abort(), FETCH_TIMEOUT_MS);
      try {
        const res = await fetch(`${this.baseUrl}${path}`, {
          ...options,
          signal: controller.signal,
          headers: {
            Accept: 'application/json',
            ...(options && options.headers ? options.headers : {})
          }
        });
        if (!res.ok) {
          throw new Error(`HTTP ${res.status}`);
        }
        return await res.json();
      } finally {
        clearTimeout(timer);
      }
    },

    _notifySubscribers() {
      this._subscribers.forEach((fn) => {
        try {
          fn(this.latestSnapshot, this.isOnline);
        } catch (err) {
          console.error('[OasisDaemonClient] Snapshot subscriber failed:', err);
        }
      });
    },

    _syncEngineRackSnapshot() {
      const rack = window._oasisLastEngineFrame && window._oasisLastEngineFrame.scenario_zero_rack;
      if (!rack || typeof rack !== 'object') return;
      const sig = JSON.stringify(rack);
      if (this._lastBroadcastRackSig === sig) return;
      this._lastBroadcastRackSig = sig;
      this.latestScenarioZeroRack = rack;
      if (this._channel) {
        try {
          this._channel.postMessage({
            type: 'scenario_zero_rack_updated',
            rack: rack
          });
        } catch (_) {}
      }
    },

    async fetchL6Frame(lens) {
      const normalizedLens = String(lens || 'scenario-zero').trim() || 'scenario-zero';
      const frame = await this._fetchJson(
        `/api/v1/l6/frame?lens=${encodeURIComponent(normalizedLens)}`,
        { method: 'GET' }
      );
      if (frame && typeof frame === 'object') {
        this.latestL6Frames[normalizedLens] = frame;
      }
      return frame;
    },

    async fetchSemanticDiffs() {
      const diffs = await this._fetchJson('/api/v1/l6/semantic_diffs', { method: 'GET' });
      if (diffs && typeof diffs === 'object') {
        this.latestSemanticDiffs = diffs;
      }
      return diffs;
    },

    async fetchScenarioZero() {
      const state = await this._fetchJson('/api/l6/v1/scenario-zero', { method: 'GET' });
      if (state && typeof state === 'object') {
        this.latestScenarioZero = state;
      }
      return state;
    },

    async fetchFranchises() {
      const data = await this._fetchJson('/api/l6/v1/franchises', { method: 'GET' });
      if (data && typeof data === 'object') {
        this.latestFranchises = data;
      }
      return data;
    },

    async fetchPantry() {
      const data = await this._fetchJson('/api/l6/v1/pantry', { method: 'GET' });
      if (data && typeof data === 'object') {
        this.latestPantry = data;
      }
      return data;
    },

    async fetchWorkshop() {
      const data = await this._fetchJson('/api/l6/v1/workshop', { method: 'GET' });
      if (data && typeof data === 'object') {
        this.latestWorkshop = data;
      }
      return data;
    },

    async fetchBakery() {
      const data = await this._fetchJson('/api/l6/v1/bakery', { method: 'GET' });
      if (data && typeof data === 'object') {
        this.latestBakery = data;
      }
      return data;
    },

    async postLensAction(lens, action, payload) {
      const normalizedLens = String(lens || '').trim();
      if (!normalizedLens || !action) {
        throw new Error('Lens and action are required');
      }
      const controller = new AbortController();
      const timer = window.setTimeout(() => controller.abort(), FETCH_TIMEOUT_MS);
      try {
        const res = await fetch(`${this.baseUrl}/api/l6/v1/${encodeURIComponent(normalizedLens)}`, {
          method: 'POST',
          signal: controller.signal,
          headers: {
            Accept: 'application/json',
            'Content-Type': 'application/json'
          },
          body: JSON.stringify({
            action: action,
            payload: payload || {}
          })
        });
        const text = await res.text();
        let data = {};
        try {
          data = text ? JSON.parse(text) : {};
        } catch (_) {
          data = { ok: false, reason: `Malformed JSON (HTTP ${res.status})` };
        }
        if (normalizedLens === 'pantry' && data.inventory_lots) {
          this.latestPantry = data;
        } else if (normalizedLens === 'workshop' && data.durable_assets) {
          this.latestWorkshop = data;
        } else if (normalizedLens === 'bakery' && data.thermal_safety) {
          this.latestBakery = data;
        } else if (normalizedLens === 'envelope') {
          if (data.envelope && typeof data.envelope === 'object') {
            this.latestEnvelope = data.envelope;
          } else if (data.active_leases || data.envelope_node_id) {
            this.latestEnvelope = data;
          }
        }
        this._setOnlineState(true, null);
        this._notifySubscribers();
        return { httpStatus: res.status, ...data };
      } catch (err) {
        this._setOnlineState(false, err && err.message ? err.message : 'Connection refused');
        throw err;
      } finally {
        clearTimeout(timer);
      }
    },

    async stepPantryTtl(deltaMs, itemId, storageTempMk) {
      return await this.postLensAction('pantry', 'pantry_step_ttl', {
        delta_ms: Number(deltaMs || 21600000),
        ...(itemId ? { item_id: String(itemId) } : {}),
        ...(storageTempMk !== undefined ? { storage_temp_mk: Number(storageTempMk) } : {})
      });
    },

    async setPantryDetour(active, detourTtlMs) {
      return await this.postLensAction('pantry', 'pantry_set_detour', {
        active: Boolean(active),
        ...(detourTtlMs !== undefined ? { detour_ttl_ms: Number(detourTtlMs) } : {})
      });
    },

    async issuePantryAppetiteLease(leaseSpec) {
      return await this.postLensAction('pantry', 'pantry_issue_appetite_lease', leaseSpec || {});
    },

    async consumePantrySlot(itemId, units = 1) {
      return await this.postLensAction('pantry', 'pantry_consume_slot', {
        item_id: String(itemId || ''),
        units: Number(units || 1)
      });
    },

    async recordWorkshopUsage(usageSpec) {
      return await this.postLensAction('workshop', 'workshop_record_usage', usageSpec || {});
    },

    async checkoutWorkshopTool(toolId, claimHandle, returnTtlMs = 14400000) {
      return await this.postLensAction('workshop', 'workshop_checkout_tool', {
        tool_id: String(toolId || ''),
        ...(claimHandle ? { claim_handle: String(claimHandle) } : {}),
        return_ttl_ms: Number(returnTtlMs || 14400000)
      });
    },

    async bookPersonalWorkshopSlot(slotSpec) {
      return await this.postLensAction('workshop', 'workshop_book_personal_slot', slotSpec || {});
    },

    async previewWorkshopCprod(previewSpec) {
      return await this.postLensAction('workshop', 'workshop_preview_cprod', previewSpec || {});
    },

    async stepWorkshopFleetFault(faultSpec) {
      return await this.postLensAction('workshop', 'workshop_step_fleet_fault', faultSpec || {});
    },

    async installWorkshopRetrofitKit(retrofitSpec) {
      return await this.postLensAction('workshop', 'workshop_install_retrofit_kit', retrofitSpec || {});
    },

    async upgradeWorkshopOpenSpec(upgradeSpec) {
      return await this.postLensAction('workshop', 'workshop_upgrade_open_spec', upgradeSpec || {});
    },

    async workshopStepFleetFault(faultSpec) {
      return await this.stepWorkshopFleetFault(faultSpec);
    },

    async workshopInstallRetrofitKit(retrofitSpec) {
      return await this.installWorkshopRetrofitKit(retrofitSpec);
    },

    async workshopUpgradeOpenSpec(upgradeSpec) {
      return await this.upgradeWorkshopOpenSpec(upgradeSpec);
    },

    async scheduleBakeryCycle(cycleSpec) {
      return await this.postLensAction('bakery', 'bakery_schedule_cycle', cycleSpec || {});
    },

    async submitBakeryMontageClearance(clearanceSpec) {
      return await this.postLensAction('bakery', 'bakery_submit_montage_clearance', clearanceSpec || {});
    },

    async castBakeryRecipeVote(voteSpec) {
      return await this.postLensAction('bakery', 'bakery_cast_recipe_vote', voteSpec || {});
    },

    async ingestBakeryAppetiteLease(leaseSpec) {
      return await this.postLensAction('bakery', 'bakery_ingest_appetite_lease', leaseSpec || {});
    },

    async fetchEnvelope() {
      const data = await this._fetchJson('/api/l6/v1/envelope', { method: 'GET' });
      if (data && typeof data === 'object') {
        this.latestEnvelope = data;
      }
      return data;
    },

    async requestEnvelopeLease(leaseSpec) {
      return await this.postLensAction('envelope', 'envelope_request_lease', leaseSpec || {});
    },

    async setEnvelopeBaffle(closed) {
      return await this.postLensAction('envelope', 'envelope_set_baffle', {
        closed: Boolean(closed)
      });
    },

    async stepEnvelopeTtl(deltaSimS) {
      return await this.postLensAction('envelope', 'envelope_step_ttl', {
        delta_sim_s: Number(deltaSimS || 1800)
      });
    },

    async triggerEnvelopeHazardPreemption(hazardSpec) {
      return await this.postLensAction('envelope', 'envelope_trigger_hazard_preemption', hazardSpec || {});
    },

    async escalateEnvelopeConflict(holderChildNodeId, conflictKey, summary) {
      return await this.postLensAction('envelope', 'envelope_escalate_conflict', {
        holder_child_node_id: String(holderChildNodeId || 'node-02:maker'),
        conflict_key: String(conflictKey || 'conflict:acoustic'),
        semantic_diff_summary: String(summary || ''),
        summary: String(summary || '')
      });
    },

    async ratifyEnvelopePrecedent(ratifySpec) {
      return await this.postLensAction('envelope', 'envelope_ratify_precedent', ratifySpec || {});
    },

    async verifyEnvelopeFractalCaps(capsSpec) {
      return await this.postLensAction('envelope', 'envelope_verify_fractal_caps', capsSpec || {});
    },

    async checkEnvelopePillar2Interlock(interlockSpec) {
      return await this.postLensAction('envelope', 'envelope_check_pillar2_interlock', interlockSpec || {});
    },

    async instantiateFranchiseTurnkey(blueprintId, nodeId = 'node-00:lot402') {
      const snap = await this.sendCommand('franchise_instantiate_turnkey', {
        blueprint_id: String(blueprintId || ''),
        node_id: String(nodeId || 'node-00:lot402')
      });
      await this.fetchFranchises().catch(() => {});
      return snap;
    },

    async forkFranchiseDelta(forkSpec) {
      const snap = await this.sendCommand('franchise_fork_delta', forkSpec || {});
      await this.fetchFranchises().catch(() => {});
      return snap;
    },

    async recordFranchiseProof(proofSpec) {
      const snap = await this.sendCommand('franchise_record_proof', proofSpec || {});
      await this.fetchFranchises().catch(() => {});
      return snap;
    },

    async publishFranchiseMontage(montageSpec) {
      const snap = await this.sendCommand('franchise_publish_montage', montageSpec || {});
      await this.fetchFranchises().catch(() => {});
      return snap;
    },

    async offloadFranchiseTier3(offloadSpec) {
      const snap = await this.sendCommand('franchise_offload_tier3', offloadSpec || {});
      await this.fetchFranchises().catch(() => {});
      return snap;
    },

    async pollOnce() {
      if (this._pollInFlight) return this.latestSnapshot;
      this._pollInFlight = true;
      try {
        // Forward 3D sim clock & any active L2 virtual pins before/with snapshot poll so BPMN timers stay in lockstep
        const activePins = window.OasisUI && window.OasisUI.latestL2Pins;
        if (activePins && typeof activePins === 'object') {
          await this.syncL2Pins(activePins).catch(() => {});
        }
        this._syncEngineRackSnapshot();

        const snap = await this._fetchJson('/api/v1/snapshot', { method: 'GET' });
        await Promise.allSettled([
          this.fetchL6Frame('scenario-zero'),
          this.fetchSemanticDiffs(),
          this.fetchScenarioZero(),
          this.fetchFranchises(),
          this.fetchPantry(),
          this.fetchWorkshop(),
          this.fetchBakery(),
          this.fetchEnvelope()
        ]);
        this._ingestSnapshot(snap, false);
        return snap;
      } catch (err) {
        this._syncEngineRackSnapshot();
        this._setOnlineState(false, err && err.message ? err.message : 'Connection refused');
        return null;
      } finally {
        this._pollInFlight = false;
      }
    },

    async sendCommand(action, payload) {
      if (!action || typeof action !== 'string') {
        throw new Error('Command action is required');
      }
      const controller = new AbortController();
      const timer = window.setTimeout(() => controller.abort(), FETCH_TIMEOUT_MS);
      try {
        const res = await fetch(`${this.baseUrl}/api/l6/v1/intent`, {
          method: 'POST',
          signal: controller.signal,
          headers: {
            Accept: 'application/json',
            'Content-Type': 'application/json'
          },
          body: JSON.stringify({
            action: action,
            payload: payload || {}
          })
        });
        const text = await res.text();
        let snap = {};
        try {
          snap = text ? JSON.parse(text) : {};
        } catch (_) {
          snap = {};
        }
        if (!res.ok) {
          if (res.status >= 400 && res.status < 500) {
            this._setOnlineState(true, null);
          } else {
            this._setOnlineState(false, `HTTP ${res.status}`);
          }
          const err = new Error(
            (snap && (snap.reason || snap.reason_code || snap.error)) || `HTTP ${res.status}`
          );
          err.httpStatus = res.status;
          err.payload = snap;
          throw err;
        }
        this._ingestSnapshot(snap, true);
        return snap;
      } catch (err) {
        if (!err || typeof err.httpStatus !== 'number' || err.httpStatus >= 500) {
          this._setOnlineState(false, err && err.message ? err.message : 'Command failed');
        }
        throw err;
      } finally {
        clearTimeout(timer);
      }
    },

    async updateScheduleSlot(day, taskId) {
      return await this.sendCommand('schedule_update_slot', {
        day: Number(day),
        task_id: Number(taskId)
      });
    },

    async lockScheduleL5Gates(trustRing = 1) {
      return await this.sendCommand('schedule_lock_l5_gates', {
        trust_ring: Number(trustRing)
      });
    },

    async scheduleCompleteTask(taskId, day) {
      return await this.sendCommand('schedule_complete_task', {
        task_id: Number(taskId),
        ...(day !== undefined ? { day: Number(day) } : {})
      });
    },

    async applyProxyCrdtDelta(deltaSpec) {
      const spec = deltaSpec || {};
      const payload = {
        entity_id: Number(spec.entity_id ?? 1),
        property_id: Number(spec.property_id ?? 1),
        op_type: Number(spec.op_type ?? 1),
        value_payload: Number(spec.value_payload ?? 0)
      };
      if (spec.hlc_timestamp !== undefined && spec.hlc_timestamp !== null) {
        payload.hlc_timestamp = Number(spec.hlc_timestamp);
      } else if (spec.hlc_timestamp_ms !== undefined && spec.hlc_timestamp_ms !== null) {
        payload.hlc_timestamp_ms = Number(spec.hlc_timestamp_ms);
      }
      return await this.sendCommand('proxy_apply_crdt_delta', payload);
    },

    async setAgronomySkillTier(skillTier) {
      const tier = Number(skillTier || 1);
      const queue = ensureEngineQueue();
      queue.push({
        type: 'set_agronomy_skill_tier',
        action: 'set_agronomy_skill_tier',
        skill_tier: tier
      });
      return await this.sendCommand('set_agronomy_skill_tier', { skill_tier: tier });
    },

    async setGardenPlotScope(originX, originZ, widthTiles, lengthTiles) {
      return await this.sendCommand('set_garden_plot_scope', {
        origin_x: Number(originX || 20),
        origin_z: Number(originZ || 5),
        width_tiles: Number(widthTiles || 1),
        length_tiles: Number(lengthTiles || 2)
      });
    },

    async submitSoilObservation(colorCode, textureCode) {
      return await this.sendCommand('submit_soil_observation', {
        color_code: colorCode || 'PALE_GREY_BROWN',
        texture_code: textureCode || 'COMPACTED_CLAY_CLODS'
      });
    },

    async proactiveManualWater(addedWaterMl) {
      const ml = Number(addedWaterMl || 6000);
      const queue = ensureEngineQueue();
      queue.push({
        type: 'proactive_manual_water',
        action: 'proactive_manual_water',
        added_water_ml: ml
      });
      return await this.sendCommand('proactive_manual_water', { added_water_ml: ml });
    },

    async buyFromGreenAmazon(itemId, batches) {
      return await this.sendCommand('green_amazon_buy', {
        item_id: itemId || 'item:pea_seed_packet',
        batches: Number(batches || 1)
      });
    },

    async sellOnGreenAmazon(itemId, batches) {
      return await this.sendCommand('green_amazon_sell', {
        item_id: itemId || 'item:pea_soup_tiffin',
        batches: Number(batches || 1)
      });
    },

    async injectGardenIssue(issue) {
      const queue = ensureEngineQueue();
      queue.push({
        type: 'inject_garden_issue',
        action: 'inject_garden_issue',
        issue: issue
      });
      return await this.sendCommand('inject_garden_issue', { issue: issue });
    },

    async submitGardenInspection(taskId, observation) {
      return await this.sendCommand('submit_garden_inspection', {
        task_id: taskId || 'task:pea_4_irrigate_weed',
        observation: observation || 'NOMINAL'
      });
    },

    _buildL2PinPayload(rawPins) {
      if (!rawPins || typeof rawPins !== 'object') return null;

      // Support epistemic-safe sim_clock_seconds forwarding + structured register objects
      const payload = {};
      let hasData = false;

      if (typeof rawPins.sim_clock_seconds === 'number' && rawPins.sim_clock_seconds > 0) {
        payload.sim_clock_seconds = Math.round(rawPins.sim_clock_seconds);
        hasData = true;
      }

      if (rawPins.soil_probe_v1 && typeof rawPins.soil_probe_v1 === 'object') {
        payload.soil_probe_v1 = rawPins.soil_probe_v1;
        hasData = true;
      }
      if (rawPins.irrigation_valve_v1 && typeof rawPins.irrigation_valve_v1 === 'object') {
        payload.irrigation_valve_v1 = rawPins.irrigation_valve_v1;
        hasData = true;
      }
      if (rawPins.culinary_vessel_v1 && typeof rawPins.culinary_vessel_v1 === 'object') {
        payload.culinary_vessel_v1 = rawPins.culinary_vessel_v1;
        hasData = true;
      }

      const moistureBp = rawPins.soil_moisture_bp ?? rawPins.moisture_vwc_bp ?? rawPins.moisture_bp;
      const soilTempMk = rawPins.soil_temp_mk ?? rawPins.temperature_mk;
      if (moistureBp !== undefined && moistureBp !== null) {
        payload.soil_moisture_bp = Math.round(Number(moistureBp));
        payload.soil_probe_v1 = payload.soil_probe_v1 || {
          moisture_bp: Math.round(Number(moistureBp)),
          temperature_mk: Math.round(Number(soilTempMk ?? 293150)),
          is_online: true
        };
        hasData = true;
      }

      const vesselTempMk = rawPins.vessel_temp_mk ?? rawPins.core_temp_mk;
      const holdMs = rawPins.hold_duration_ms ??
        (rawPins.pasteurization_hold_s !== undefined
          ? Math.round(Number(rawPins.pasteurization_hold_s) * 1000)
          : undefined);
      if (vesselTempMk !== undefined && vesselTempMk !== null) {
        payload.vessel_temp_mk = Math.round(Number(vesselTempMk));
        if (holdMs !== undefined) {
          payload.hold_duration_ms = Math.round(Number(holdMs));
        }
        payload.culinary_vessel_v1 = payload.culinary_vessel_v1 || {
          temperature_mk: Math.round(Number(vesselTempMk)),
          hold_duration_ms: Math.round(Number(holdMs ?? 0)),
          is_online: true
        };
        hasData = true;
      }

      return hasData ? payload : null;
    },

    async syncL2Pins(rawPins) {
      if (this._l2SyncInFlight) return null;
      const payload = this._buildL2PinPayload(rawPins);
      if (!payload) return null;

      this._l2SyncInFlight = true;
      try {
        const res = await this._fetchJson('/api/v1/l2_pins', {
          method: 'POST',
          headers: { 'Content-Type': 'application/json' },
          body: JSON.stringify(payload)
        });
        if (res && typeof res === 'object') {
          this._pushActuatorStatesToEngine(res);
        }
        return res;
      } finally {
        this._l2SyncInFlight = false;
      }
    },

    _pushActuatorStatesToEngine(pinResponse) {
      const valveObj = pinResponse.irrigation_valve_v1 ||
        (pinResponse.actuators && pinResponse.actuators.irrigation_valve_v1) ||
        null;
      const vesselObj = pinResponse.culinary_vessel_v1 ||
        (pinResponse.actuators && pinResponse.actuators.culinary_vessel_v1) ||
        null;

      const valveBp = valveObj
        ? Number(valveObj.valve_open_bp ?? valveObj.actuator_level_bp ?? (valveObj.commanded_on ? 10000 : 0))
        : 0;
      const irrigationValveOpen = Boolean(
        (valveObj && valveObj.commanded_on) || valveBp > 0
      );

      let heaterPowerMw = 0;
      if (typeof pinResponse.heater_power_mw === 'number') {
        heaterPowerMw = Math.round(pinResponse.heater_power_mw);
      } else if (vesselObj) {
        if (typeof vesselObj.heater_power_mw === 'number') {
          heaterPowerMw = Math.round(vesselObj.heater_power_mw);
        } else if (vesselObj.actuator_commanded_on || vesselObj.commanded_on) {
          const levelBp = Number(vesselObj.actuator_level_bp ?? 10000);
          heaterPowerMw = Math.round((levelBp / 10000) * 1800000);
        }
      }

      const prev = this.lastAppliedActuators;
      if (
        prev.irrigation_valve_open === irrigationValveOpen &&
        prev.heater_power_mw === heaterPowerMw
      ) {
        return;
      }

      this.lastAppliedActuators = {
        irrigation_valve_open: irrigationValveOpen,
        heater_power_mw: heaterPowerMw
      };

      const cmd = {
        type: 'l2_actuators',
        action: 'set_l2_actuators',
        irrigation_valve_open: irrigationValveOpen,
        irrigation_valve_bp: valveBp,
        heater_power_mw: heaterPowerMw
      };

      const queue = ensureEngineQueue();
      // Replace any unconsumed l2_actuators command so queue stays compact
      const existingIdx = queue.findIndex((item) => item && item.type === 'l2_actuators');
      if (existingIdx >= 0) {
        queue[existingIdx] = cmd;
      } else {
        queue.push(cmd);
      }
    },

    setScenarioZeroCiBatch(active) {
      const cmd = {
        type: 'set_scenario_zero_ci_batch',
        action: 'set_scenario_zero_ci_batch',
        active: Boolean(active)
      };
      const queue = ensureEngineQueue();
      const idx = queue.findIndex((item) => item && item.type === 'set_scenario_zero_ci_batch');
      if (idx >= 0) {
        queue[idx] = cmd;
      } else {
        queue.push(cmd);
      }
      if (this._channel) {
        try {
          this._channel.postMessage({
            type: 'set_scenario_zero_ci_batch',
            active: Boolean(active)
          });
        } catch (_) {}
      }
    },

    broadcastCommittedTaskExecution(task) {
      if (this._channel && task) {
        try {
          this._channel.postMessage({
            type: 'execute_committed_task',
            task: task
          });
        } catch (_) {}
      }
    },

    async ensureAuthorKeypair() {
      if (this._authorKeyPair && this._authorPubKeyHex) {
        return {
          mode: this._authorKeyMode,
          pubkeyHex: this._authorPubKeyHex
        };
      }
      const bytesToHex = (bytes) => Array.from(bytes, (b) => b.toString(16).padStart(2, '0')).join('');
      if (typeof window !== 'undefined' && window.crypto && window.crypto.subtle &&
          typeof window.crypto.subtle.generateKey === 'function') {
        try {
          const kp = await window.crypto.subtle.generateKey(
            { name: 'Ed25519' },
            true,
            ['sign', 'verify']
          );
          const rawPub = new Uint8Array(await window.crypto.subtle.exportKey('raw', kp.publicKey));
          this._authorKeyPair = kp;
          this._authorKeyMode = 'webcrypto_ed25519';
          this._authorPubKeyHex = bytesToHex(rawPub);
          return { mode: this._authorKeyMode, pubkeyHex: this._authorPubKeyHex };
        } catch (_) {
          // Headless / browser fallback when Web Crypto Ed25519 is unavailable
        }
      }
      this._authorKeyPair = { fallbackSeed: 'col-l6-dev-author-seed-v1' };
      this._authorKeyMode = 'dev_fallback';
      this._authorPubKeyHex = 'd75a980182b10ab7d54bfed3c964073a0ee172f3daa62325af021a68f707511a';
      return { mode: this._authorKeyMode, pubkeyHex: this._authorPubKeyHex };
    },

    async signSixStagePayload(canonicalText) {
      const textStr = String(canonicalText || '');
      const keyInfo = await this.ensureAuthorKeypair();
      const bytesToHex = (bytes) => Array.from(bytes, (b) => b.toString(16).padStart(2, '0')).join('');
      if (keyInfo.mode === 'webcrypto_ed25519' && this._authorKeyPair && this._authorKeyPair.privateKey &&
          typeof TextEncoder !== 'undefined' && window.crypto && window.crypto.subtle) {
        try {
          const msgBytes = new TextEncoder().encode(textStr);
          const sigBuf = await window.crypto.subtle.sign('Ed25519', this._authorKeyPair.privateKey, msgBytes);
          return {
            mode: 'webcrypto_ed25519',
            pubkeyHex: keyInfo.pubkeyHex,
            signatureHex: bytesToHex(new Uint8Array(sigBuf))
          };
        } catch (_) {
          // Fall back cleanly if sign fails in constrained WebView
        }
      }
      let h1 = 0x811c9dc5;
      let h2 = 0x9e3779b9;
      for (let i = 0; i < textStr.length; i += 1) {
        const ch = textStr.charCodeAt(i);
        h1 = Math.imul(h1 ^ ch, 0x01000193) >>> 0;
        h2 = Math.imul(h2 ^ ((ch + i) & 0xff), 0x85ebca6b) >>> 0;
      }
      const pad8 = (n) => (n >>> 0).toString(16).padStart(8, '0');
      const fallbackSig = (pad8(h1) + pad8(h2)).repeat(8);
      return {
        mode: 'dev_fallback',
        pubkeyHex: keyInfo.pubkeyHex,
        signatureHex: fallbackSig
      };
    },

    async requestL6ReadBack(spec) {
      const body = spec && typeof spec === 'object' ? spec : {};
      const res = await fetch(`${this.baseUrl}/api/l6/v1/readback`, {
        method: 'POST',
        headers: {
          Accept: 'application/json',
          'Content-Type': 'application/json'
        },
        body: JSON.stringify(body)
      });
      const text = await res.text();
      let data = {};
      try {
        data = text ? JSON.parse(text) : {};
      } catch (_) {
        data = { ok: false, reason: `Malformed JSON (HTTP ${res.status})` };
      }
      return { httpStatus: res.status, ...data };
    },

    async submitSignedSixStageIntent(lens, action, payload, readbackRes, sigRes, capabilityToken) {
      const normalizedLens = String(lens || 'bakery').trim() || 'bakery';
      const headers = {
        Accept: 'application/json',
        'Content-Type': 'application/json'
      };
      if (capabilityToken && String(capabilityToken).trim()) {
        headers['X-Collective-Capability-Token'] = String(capabilityToken).trim();
      }
      const enrichedPayload = {
        ...(payload && typeof payload === 'object' ? payload : {}),
        six_stage_mode: 'DRAFT_READBACK_SIGN',
        author_stage: 6,
        readback_cid: String((readbackRes && readbackRes.readback_cid) || ''),
        author_pubkey: String((sigRes && sigRes.pubkeyHex) || ''),
        author_signature: String((sigRes && sigRes.signatureHex) || ''),
        signature_mode: String((sigRes && sigRes.mode) || 'dev_fallback')
      };
      const res = await fetch(`${this.baseUrl}/api/l6/v1/${encodeURIComponent(normalizedLens)}`, {
        method: 'POST',
        headers,
        body: JSON.stringify({
          action: action || 'bakery_schedule_cycle',
          payload: enrichedPayload
        })
      });
      const text = await res.text();
      let data = {};
      try {
        data = text ? JSON.parse(text) : {};
      } catch (_) {
        data = { ok: false, reason: `Malformed JSON (HTTP ${res.status})` };
      }
      return { httpStatus: res.status, ...data };
    },

    async fetchDomainOntologySchema(domainSlug) {
      const target = String(domainSlug || 'forge').trim() || 'forge';
      const controller = typeof AbortController === 'function' ? new AbortController() : null;
      const timer = controller ? window.setTimeout(() => controller.abort(), FETCH_TIMEOUT_MS) : null;
      try {
        const res = await fetch(`${this.baseUrl}/api/l6/v1/ontology/schema?domain=${encodeURIComponent(target)}`, {
          method: 'GET',
          headers: { Accept: 'application/json' },
          signal: controller ? controller.signal : undefined
        });
        if (!res.ok) {
          throw new Error(`HTTP ${res.status}`);
        }
        return await res.json();
      } finally {
        if (timer) window.clearTimeout(timer);
      }
    }
  };

  window.OasisDaemonClient = OasisDaemonClient;

  document.addEventListener('DOMContentLoaded', () => {
    OasisDaemonClient.init();
  });
})();
