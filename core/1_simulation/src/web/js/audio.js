/* ============================================================================
 * Oasis Layer 1b — Procedural Solarpunk WebAudio Engine (Zero External Assets)
 * Provides gentle ambient breeze, pentatonic marimba pulses, daytime birdsong,
 * and tactile UI / stewardship sound effects.
 * ============================================================================ */
(function () {
  'use strict';

  const PENTATONIC_HZ = [261.63, 293.66, 329.63, 392.00, 440.00, 523.25, 587.33, 659.25];

  const OasisAudio = {
    ctx: null,
    masterGain: null,
    exteriorGain: null,
    exteriorLowpass: null,
    interiorGain: null,
    windGain: null,
    windFilter: null,
    enabled: false,
    latchClosed: true,
    timeWarp: 1,
    isDaytime: true,
    lastSomaticFrame: null,
    _ambientTimer: null,
    _birdTimer: null,

    _ensureContext() {
      if (!this.ctx) {
        const AudioCtx = window.AudioContext || window.webkitAudioContext;
        if (!AudioCtx) return false;
        this.ctx = new AudioCtx();
        this.masterGain = this.ctx.createGain();
        this.masterGain.gain.value = 0.0;
        this.masterGain.connect(this.ctx.destination);

        this.interiorGain = this.ctx.createGain();
        this.interiorGain.gain.value = 1.0;
        this.interiorGain.connect(this.masterGain);

        this.exteriorLowpass = this.ctx.createBiquadFilter();
        this.exteriorLowpass.type = 'lowpass';
        this.exteriorLowpass.frequency.value = this.latchClosed ? 190 : 18000;
        this.exteriorLowpass.Q.value = 0.707;

        this.exteriorGain = this.ctx.createGain();
        this.exteriorGain.gain.value = this.latchClosed ? 0.10 : 1.0;

        this.exteriorLowpass.connect(this.exteriorGain);
        this.exteriorGain.connect(this.masterGain);
        this._setupWindLayer();
      }
      if (this.ctx.state === 'suspended') {
        this.ctx.resume().catch(() => {});
      }
      return true;
    },

    _setupWindLayer() {
      if (!this.ctx || this.windGain) return;
      const sampleRate = this.ctx.sampleRate;
      const frameCount = sampleRate * 3;
      const buffer = this.ctx.createBuffer(1, frameCount, sampleRate);
      const data = buffer.getChannelData(0);

      // Paul Kellet pink-noise approximation for warm natural breeze
      let b0 = 0, b1 = 0, b2 = 0, b3 = 0, b4 = 0, b5 = 0, b6 = 0;
      for (let i = 0; i < frameCount; i++) {
        const white = Math.random() * 2 - 1;
        b0 = 0.99886 * b0 + white * 0.0555179;
        b1 = 0.99332 * b1 + white * 0.0750759;
        b2 = 0.96900 * b2 + white * 0.1538520;
        b3 = 0.86650 * b3 + white * 0.3104856;
        b4 = 0.55000 * b4 + white * 0.5329522;
        b5 = -0.7616 * b5 - white * 0.0168980;
        data[i] = (b0 + b1 + b2 + b3 + b4 + b5 + b6 + white * 0.5362) * 0.035;
        b6 = white * 0.115926;
      }

      const source = this.ctx.createBufferSource();
      source.buffer = buffer;
      source.loop = true;

      this.windFilter = this.ctx.createBiquadFilter();
      this.windFilter.type = 'bandpass';
      this.windFilter.frequency.value = 360;
      this.windFilter.Q.value = 0.85;

      this.windGain = this.ctx.createGain();
      this.windGain.gain.value = 0.22;

      source.connect(this.windFilter);
      this.windFilter.connect(this.windGain);
      this.windGain.connect(this.exteriorLowpass || this.masterGain);
      source.start();
    },

    _startSchedulers() {
      this._stopSchedulers();
      this._ambientTimer = window.setInterval(() => {
        if (!this.enabled || !this.ctx || this.timeWarp <= 0) return;
        if (this.windFilter) {
          const targetFreq = 280 + Math.random() * 240;
          this.windFilter.frequency.setTargetAtTime(targetFreq, this.ctx.currentTime, 1.4);
        }
        if (Math.random() < 0.68) {
          const freq = PENTATONIC_HZ[Math.floor(Math.random() * PENTATONIC_HZ.length)];
          this._playMarimbaNote(freq, 0.065);
        }
      }, 2600);

      this._birdTimer = window.setInterval(() => {
        if (!this.enabled || !this.ctx || this.timeWarp <= 0 || !this.isDaytime) return;
        if (Math.random() < 0.45) {
          this._playBirdChirp();
        }
      }, 4800);
    },

    _stopSchedulers() {
      if (this._ambientTimer) {
        clearInterval(this._ambientTimer);
        this._ambientTimer = null;
      }
      if (this._birdTimer) {
        clearInterval(this._birdTimer);
        this._birdTimer = null;
      }
    },

    _playMarimbaNote(freqHz, peakGain) {
      if (!this.enabled || !this.ctx) return;
      const now = this.ctx.currentTime;
      const osc = this.ctx.createOscillator();
      const overtone = this.ctx.createOscillator();
      const gain = this.ctx.createGain();

      osc.type = 'sine';
      osc.frequency.setValueAtTime(freqHz, now);

      overtone.type = 'triangle';
      overtone.frequency.setValueAtTime(freqHz * 2.0, now);

      const overtoneGain = this.ctx.createGain();
      overtoneGain.gain.setValueAtTime(0.18, now);
      overtoneGain.gain.exponentialRampToValueAtTime(0.001, now + 0.16);

      gain.gain.setValueAtTime(0.0001, now);
      gain.gain.linearRampToValueAtTime(peakGain || 0.06, now + 0.018);
      gain.gain.exponentialRampToValueAtTime(0.0001, now + 1.35);

      osc.connect(gain);
      overtone.connect(overtoneGain);
      overtoneGain.connect(gain);
      gain.connect(this.interiorGain || this.masterGain);

      osc.start(now);
      overtone.start(now);
      osc.stop(now + 1.4);
      overtone.stop(now + 0.22);
    },

    _playBirdChirp() {
      if (!this.enabled || !this.ctx) return;
      const now = this.ctx.currentTime;
      const base = 1900 + Math.random() * 850;
      const osc = this.ctx.createOscillator();
      const gain = this.ctx.createGain();

      osc.type = 'sine';
      osc.frequency.setValueAtTime(base, now);
      osc.frequency.exponentialRampToValueAtTime(base * 1.28, now + 0.065);
      osc.frequency.exponentialRampToValueAtTime(base * 0.94, now + 0.14);

      gain.gain.setValueAtTime(0.0001, now);
      gain.gain.linearRampToValueAtTime(0.024, now + 0.02);
      gain.gain.exponentialRampToValueAtTime(0.0001, now + 0.16);

      osc.connect(gain);
      gain.connect(this.exteriorLowpass || this.masterGain);
      osc.start(now);
      osc.stop(now + 0.18);
    },

    setEnabled(flag) {
      this.enabled = Boolean(flag);
      if (this.enabled) {
        if (!this._ensureContext()) {
          this.enabled = false;
          return false;
        }
        this.masterGain.gain.setTargetAtTime(0.75, this.ctx.currentTime, 0.15);
        this._startSchedulers();
        this.playClick();
      } else {
        if (this.ctx && this.masterGain) {
          this.masterGain.gain.setTargetAtTime(0.0, this.ctx.currentTime, 0.08);
        }
        this._stopSchedulers();
      }
      this.syncToggleButtons();
      return this.enabled;
    },

    toggle() {
      return this.setEnabled(!this.enabled);
    },

    setTimeWarp(mult) {
      const numeric = Number(mult);
      if (!Number.isNaN(numeric)) {
        this.timeWarp = numeric;
      }
    },

    setDayPhase(hour24) {
      const h = Number(hour24);
      if (!Number.isNaN(h)) {
        this.isDaytime = h >= 6 && h < 20;
      }
    },

    setLatchClosed(closed) {
      const next = Boolean(closed);
      const changed = this.latchClosed !== next;
      this.latchClosed = next;
      if (this.ctx && this.exteriorLowpass && this.exteriorGain) {
        const now = this.ctx.currentTime;
        const targetHz = this.latchClosed ? 190 : 18000;
        const targetGain = this.latchClosed ? 0.10 : 1.0;
        try {
          this.exteriorLowpass.frequency.setValueAtTime(this.exteriorLowpass.frequency.value, now);
          this.exteriorLowpass.frequency.linearRampToValueAtTime(targetHz, now + 0.045);
          this.exteriorGain.gain.setValueAtTime(this.exteriorGain.gain.value, now);
          this.exteriorGain.gain.linearRampToValueAtTime(targetGain, now + 0.045);
        } catch (_) {
          this.exteriorLowpass.frequency.value = targetHz;
          this.exteriorGain.gain.value = targetGain;
        }
      }
      if (changed && this.enabled) {
        this.playEventBit(0);
      }
      return this.latchClosed;
    },

    applySomaticFrame(frame) {
      if (!frame || typeof frame !== 'object') return;
      this.lastSomaticFrame = frame;
      if (frame.day_hour !== undefined) {
        this.setDayPhase(frame.day_hour);
      }
      if (frame.warp_multiplier !== undefined) {
        this.setTimeWarp(frame.warp_multiplier);
      }
      if (frame.latch_closed !== undefined) {
        const closed = Boolean(frame.latch_closed);
        if (closed !== this.latchClosed) {
          this.setLatchClosed(closed);
        }
      }
      const mask = Number(frame.event_mask || 0) >>> 0;
      if (mask !== 0 && this.enabled && this._ensureContext()) {
        for (let b = 0; b <= 9; b += 1) {
          if ((mask & (1 << b)) !== 0) {
            this.playEventBit(b);
          }
        }
      }
    },

    playEventBit(bitIndex) {
      if (!this.enabled || !this._ensureContext()) return;
      const now = this.ctx.currentTime;
      const destInterior = this.interiorGain || this.masterGain;
      const destExterior = this.exteriorLowpass || this.masterGain;
      const tone = (freqA, freqB, dur, type, peak, bus) => {
        const osc = this.ctx.createOscillator();
        const g = this.ctx.createGain();
        osc.type = type || 'sine';
        osc.frequency.setValueAtTime(freqA, now);
        osc.frequency.exponentialRampToValueAtTime(Math.max(40, freqB), now + dur);
        g.gain.setValueAtTime(peak || 0.06, now);
        g.gain.exponentialRampToValueAtTime(0.0001, now + dur + 0.02);
        osc.connect(g);
        g.connect(bus || destInterior);
        osc.start(now);
        osc.stop(now + dur + 0.03);
      };
      switch (Number(bitIndex)) {
        case 0: // BRASS_LATCH_CLICK
          tone(1420, 480, 0.04, 'triangle', 0.09, destInterior);
          break;
        case 1: // BOWL_DOWNSHIFT_CHIME
          tone(660, 440, 0.22, 'sine', 0.07, destInterior);
          break;
        case 2: // BURNOUT_EXHALE_CLATTER
          tone(210, 95, 0.16, 'triangle', 0.08, destInterior);
          break;
        case 3: // SCORCH_HISS
          tone(2400, 950, 0.14, 'sawtooth', 0.04, destInterior);
          break;
        case 4: // WORK_BEE_STRUM
          this._playMarimbaNote(392.00, 0.07);
          window.setTimeout(() => this._playMarimbaNote(493.88, 0.065), 60);
          window.setTimeout(() => this._playMarimbaNote(587.33, 0.07), 120);
          break;
        case 5: // MONTAGE_CHORD
          this._playMarimbaNote(261.63, 0.075);
          this._playMarimbaNote(329.63, 0.065);
          this._playMarimbaNote(392.00, 0.065);
          break;
        case 6: // COMPANION_CALM
          tone(523.25, 392.00, 0.28, 'sine', 0.055, destInterior);
          break;
        case 7: // BREAKER_CLACK
          tone(920, 260, 0.05, 'square', 0.05, destInterior);
          break;
        case 8: // TRUCK_DOPPLER_HORN (routed through exterior lowpass!)
          tone(265, 228, 0.24, 'sawtooth', 0.055, destExterior);
          break;
        case 9: // D5_DROP_CLATTER
          tone(160, 72, 0.14, 'triangle', 0.085, destInterior);
          break;
        default:
          break;
      }
    },

    syncToggleButtons() {
      const btn = document.getElementById('btn-audio-toggle');
      if (btn) {
        btn.textContent = this.enabled ? '🔊 Audio' : '🔇 Audio';
        btn.classList.toggle('active', this.enabled);
      }
    },

    playClick() {
      if (!this.enabled || !this._ensureContext()) return;
      const now = this.ctx.currentTime;
      const osc = this.ctx.createOscillator();
      const gain = this.ctx.createGain();
      osc.type = 'triangle';
      osc.frequency.setValueAtTime(620, now);
      osc.frequency.exponentialRampToValueAtTime(880, now + 0.045);
      gain.gain.setValueAtTime(0.05, now);
      gain.gain.exponentialRampToValueAtTime(0.0001, now + 0.055);
      osc.connect(gain);
      gain.connect(this.interiorGain || this.masterGain);
      osc.start(now);
      osc.stop(now + 0.06);
    },

    playInspect() {
      if (!this.enabled || !this._ensureContext()) return;
      this._playMarimbaNote(523.25, 0.075);
      window.setTimeout(() => this._playMarimbaNote(659.25, 0.065), 80);
    },

    playApprove() {
      if (!this.enabled || !this._ensureContext()) return;
      this._playMarimbaNote(392.00, 0.075);
      window.setTimeout(() => this._playMarimbaNote(523.25, 0.08), 85);
      window.setTimeout(() => this._playMarimbaNote(659.25, 0.085), 170);
    },

    playStamp() {
      if (!this.enabled || !this._ensureContext()) return;
      const now = this.ctx.currentTime;
      const osc = this.ctx.createOscillator();
      const gain = this.ctx.createGain();
      osc.type = 'sine';
      osc.frequency.setValueAtTime(190, now);
      osc.frequency.exponentialRampToValueAtTime(82, now + 0.09);
      gain.gain.setValueAtTime(0.11, now);
      gain.gain.exponentialRampToValueAtTime(0.0001, now + 0.11);
      osc.connect(gain);
      gain.connect(this.interiorGain || this.masterGain);
      osc.start(now);
      osc.stop(now + 0.12);
    },

    playWater() {
      if (!this.enabled || !this._ensureContext()) return;
      const now = this.ctx.currentTime;
      const osc = this.ctx.createOscillator();
      const gain = this.ctx.createGain();
      osc.type = 'sine';
      osc.frequency.setValueAtTime(420, now);
      osc.frequency.exponentialRampToValueAtTime(760, now + 0.09);
      gain.gain.setValueAtTime(0.06, now);
      gain.gain.exponentialRampToValueAtTime(0.0001, now + 0.11);
      osc.connect(gain);
      gain.connect(this.interiorGain || this.masterGain);
      osc.start(now);
      osc.stop(now + 0.12);
    },

    playHarvest() {
      if (!this.enabled || !this._ensureContext()) return;
      this._playMarimbaNote(440.00, 0.075);
      window.setTimeout(() => this._playMarimbaNote(587.33, 0.08), 70);
    },

    playCook() {
      if (!this.enabled || !this._ensureContext()) return;
      this._playMarimbaNote(329.63, 0.07);
      window.setTimeout(() => this._playMarimbaNote(440.00, 0.075), 95);
    },

    playWorkTap() {
      this.playStamp();
    },

    playUiClick() {
      if (!this.enabled || !this._ensureContext()) return;
      this._playMarimbaNote(523.25, 0.045);
    },

    playMilestoneChime() {
      if (!this.enabled || !this._ensureContext()) return;
      this._playMarimbaNote(523.25, 0.065);
      window.setTimeout(() => this._playMarimbaNote(659.25, 0.070), 85);
      window.setTimeout(() => this._playMarimbaNote(783.99, 0.085), 175);
    },

    playBreakerTripCue() {
      if (!this.enabled || !this._ensureContext()) return;
      if (!this.ctx) return;
      const now = this.ctx.currentTime;
      const osc = this.ctx.createOscillator();
      const gain = this.ctx.createGain();
      osc.type = 'triangle';
      osc.frequency.setValueAtTime(220, now);
      osc.frequency.exponentialRampToValueAtTime(110, now + 0.18);
      gain.gain.setValueAtTime(0.085, now);
      gain.gain.exponentialRampToValueAtTime(0.0001, now + 0.22);
      osc.connect(gain);
      gain.connect(this.masterGain || this.ctx.destination);
      osc.start(now);
      osc.stop(now + 0.24);
    }
  };

  window.OasisAudio = OasisAudio;
  window.toggleOasisAudio = function () {
    return OasisAudio.toggle();
  };

  document.addEventListener('DOMContentLoaded', () => {
    OasisAudio.syncToggleButtons();
  });
})();
