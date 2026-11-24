/* ============================================================================
 * Oasis Dedicated Background Telemetry & Intent Worker (STORY-7.2)
 * Uses SharedArrayBuffer + Atomics ring header (zero main-thread blocking waits)
 * with graceful Worker.postMessage fallback when crossOriginIsolated === false.
 * ============================================================================ */
(function (rootScope) {
  'use strict';

  const SAB_HEADER_WORDS = 16;
  const SAB_HEADER_BYTES = SAB_HEADER_WORDS * 4;
  const SAB_DEFAULT_BYTES = 512 * 1024;
  const SAB_SLOT = {
    SEQ: 0,
    ONLINE: 1,
    HTTP_STATUS: 2,
    PAYLOAD_LEN: 3,
    SIM_DAY: 4,
    SIM_TICK: 5,
    VALUE_TOKENS: 6,
    CRDT_OPS: 7,
    WORKER_MODE: 8
  };

  const state = {
    baseUrl: 'http://127.0.0.1:8090',
    pollIntervalMs: 1500,
    fetchTimeoutMs: 1400,
    timer: null,
    pollInFlight: false,
    sab: null,
    sabHeader: null,
    sabPayload: null,
    encoder: typeof TextEncoder !== 'undefined' ? new TextEncoder() : null
  };

  async function fetchJsonSafe(path, options) {
    const controller = typeof AbortController !== 'undefined' ? new AbortController() : null;
    const timer = controller
      ? setTimeout(() => {
          try {
            controller.abort();
          } catch (_) {}
        }, state.fetchTimeoutMs)
      : null;
    try {
      const res = await fetch(`${state.baseUrl}${path}`, {
        ...options,
        signal: controller ? controller.signal : undefined,
        headers: {
          Accept: 'application/json',
          ...(options && options.headers ? options.headers : {})
        }
      });
      const text = await res.text();
      let data = null;
      try {
        data = text ? JSON.parse(text) : {};
      } catch (_) {
        data = { ok: false, reason: `Malformed JSON (HTTP ${res.status})` };
      }
      return { ok: res.ok, status: res.status, data };
    } finally {
      if (timer !== null) clearTimeout(timer);
    }
  }

  function writeSnapshotToSab(snapshot, online, httpStatus) {
    if (!state.sabHeader || !state.sabPayload || !state.encoder || typeof Atomics === 'undefined') {
      return false;
    }
    try {
      const jsonStr = JSON.stringify(snapshot || {});
      const encoded = state.encoder.encode(jsonStr);
      if (encoded.byteLength > state.sabPayload.byteLength) {
        Atomics.store(state.sabHeader, SAB_SLOT.WORKER_MODE, 0);
        return false;
      }
      state.sabPayload.fill(0, 0, Math.min(state.sabPayload.byteLength, encoded.byteLength + 1));
      state.sabPayload.set(encoded, 0);

      const schedTokens = snapshot && snapshot.async_proxies
        ? Number(snapshot.async_proxies.collective_value_tokens || 0)
        : 0;
      const crdtOps = snapshot && snapshot.async_proxies
        ? Number(snapshot.async_proxies.crdt_ops_merged || 0)
        : 0;

      Atomics.store(state.sabHeader, SAB_SLOT.ONLINE, online ? 1 : 0);
      Atomics.store(state.sabHeader, SAB_SLOT.HTTP_STATUS, Number(httpStatus || 200));
      Atomics.store(state.sabHeader, SAB_SLOT.PAYLOAD_LEN, encoded.byteLength);
      Atomics.store(state.sabHeader, SAB_SLOT.SIM_DAY, Number((snapshot && snapshot.sim_day) || 1) | 0);
      Atomics.store(state.sabHeader, SAB_SLOT.SIM_TICK, Number((snapshot && snapshot.tick) || 0) | 0);
      Atomics.store(state.sabHeader, SAB_SLOT.VALUE_TOKENS, schedTokens | 0);
      Atomics.store(state.sabHeader, SAB_SLOT.CRDT_OPS, crdtOps | 0);
      Atomics.store(state.sabHeader, SAB_SLOT.WORKER_MODE, 1);

      const prevSeq = Atomics.load(state.sabHeader, SAB_SLOT.SEQ);
      Atomics.store(state.sabHeader, SAB_SLOT.SEQ, (prevSeq + 1) | 0);
      if (typeof Atomics.notify === 'function') {
        Atomics.notify(state.sabHeader, SAB_SLOT.SEQ, 1);
      }
      return true;
    } catch (_) {
      return false;
    }
  }

  async function pollOnceWorker() {
    if (state.pollInFlight) return;
    state.pollInFlight = true;
    try {
      const snapRes = await fetchJsonSafe('/api/v1/snapshot', { method: 'GET' });
      if (!snapRes.ok) {
        throw new Error(`HTTP ${snapRes.status}`);
      }
      const snapshot = snapRes.data || {};
      const [
        l6FrameRes,
        diffsRes,
        szRes,
        frRes,
        pantryRes,
        workshopRes,
        bakeryRes,
        envelopeRes
      ] = await Promise.allSettled([
        fetchJsonSafe('/api/v1/l6/frame?lens=scenario-zero', { method: 'GET' }),
        fetchJsonSafe('/api/v1/l6/semantic_diffs', { method: 'GET' }),
        fetchJsonSafe('/api/l6/v1/scenario-zero', { method: 'GET' }),
        fetchJsonSafe('/api/l6/v1/franchises', { method: 'GET' }),
        fetchJsonSafe('/api/l6/v1/pantry', { method: 'GET' }),
        fetchJsonSafe('/api/l6/v1/workshop', { method: 'GET' }),
        fetchJsonSafe('/api/l6/v1/bakery', { method: 'GET' }),
        fetchJsonSafe('/api/l6/v1/envelope', { method: 'GET' })
      ]);

      const pickOk = (settled) =>
        settled.status === 'fulfilled' && settled.value && settled.value.ok ? settled.value.data : null;

      const wroteSab = writeSnapshotToSab(snapshot, true, snapRes.status);
      const seq = state.sabHeader ? Atomics.load(state.sabHeader, SAB_SLOT.SEQ) : 0;

      rootScope.postMessage({
        type: 'poll_bundle',
        online: true,
        useSab: wroteSab,
        seq,
        snapshot: wroteSab ? null : snapshot,
        extras: {
          l6FrameScenarioZero: pickOk(l6FrameRes),
          semanticDiffs: pickOk(diffsRes),
          scenarioZero: pickOk(szRes),
          franchises: pickOk(frRes),
          pantry: pickOk(pantryRes),
          workshop: pickOk(workshopRes),
          bakery: pickOk(bakeryRes),
          envelope: pickOk(envelopeRes)
        }
      });
    } catch (err) {
      if (state.sabHeader && typeof Atomics !== 'undefined') {
        Atomics.store(state.sabHeader, SAB_SLOT.ONLINE, 0);
        Atomics.store(state.sabHeader, SAB_SLOT.HTTP_STATUS, 503);
      }
      rootScope.postMessage({
        type: 'poll_error',
        online: false,
        error: err && err.message ? err.message : 'Connection refused'
      });
    } finally {
      state.pollInFlight = false;
    }
  }

  function configureWorker(msg) {
    if (msg.baseUrl && typeof msg.baseUrl === 'string') {
      state.baseUrl = msg.baseUrl.replace(/\/+$/, '');
    }
    if (Number(msg.pollIntervalMs) >= 250) {
      state.pollIntervalMs = Number(msg.pollIntervalMs);
    }
    if (Number(msg.fetchTimeoutMs) >= 250) {
      state.fetchTimeoutMs = Number(msg.fetchTimeoutMs);
    }
    if (msg.sab && typeof SharedArrayBuffer !== 'undefined' && msg.sab instanceof SharedArrayBuffer) {
      if (msg.sab.byteLength > SAB_HEADER_BYTES) {
        state.sab = msg.sab;
        state.sabHeader = new Int32Array(msg.sab, 0, SAB_HEADER_WORDS);
        state.sabPayload = new Uint8Array(msg.sab, SAB_HEADER_BYTES);
        if (typeof Atomics !== 'undefined') {
          Atomics.store(state.sabHeader, SAB_SLOT.WORKER_MODE, 1);
        }
      }
    }
    if (state.timer !== null) {
      clearInterval(state.timer);
      state.timer = null;
    }
    pollOnceWorker();
    state.timer = setInterval(pollOnceWorker, state.pollIntervalMs);
  }

  async function handleWorkerCommand(msg) {
    const reqId = msg.reqId;
    try {
      const res = await fetchJsonSafe('/api/l6/v1/intent', {
        method: 'POST',
        headers: { 'Content-Type': 'application/json' },
        body: JSON.stringify({
          action: msg.action,
          payload: msg.payload || {}
        })
      });
      if (res.ok && res.data && typeof res.data === 'object') {
        writeSnapshotToSab(res.data, true, res.status);
      }
      rootScope.postMessage({
        type: 'command_result',
        reqId,
        ok: res.ok,
        status: res.status,
        data: res.data
      });
    } catch (err) {
      rootScope.postMessage({
        type: 'command_result',
        reqId,
        ok: false,
        status: 503,
        error: err && err.message ? err.message : 'Command failed'
      });
    }
  }

  const protocolSpec = {
    SAB_HEADER_WORDS,
    SAB_HEADER_BYTES,
    SAB_DEFAULT_BYTES,
    SAB_SLOT,
    writeSnapshotToSab,
    pollOnceWorker
  };

  if (typeof rootScope === 'object' && rootScope !== null) {
    rootScope.OasisDaemonWorkerProtocol = protocolSpec;
    if (typeof rootScope.document === 'undefined' && typeof rootScope.postMessage === 'function') {
      rootScope.onmessage = function (ev) {
        const msg = ev && ev.data;
        if (!msg || typeof msg !== 'object') return;
        if (msg.type === 'init') {
          configureWorker(msg);
        } else if (msg.type === 'poll_now') {
          pollOnceWorker();
        } else if (msg.type === 'stop') {
          if (state.timer !== null) {
            clearInterval(state.timer);
            state.timer = null;
          }
        } else if (msg.type === 'command') {
          handleWorkerCommand(msg);
        }
      };
    }
  }
})(typeof self !== 'undefined' ? self : globalThis);
