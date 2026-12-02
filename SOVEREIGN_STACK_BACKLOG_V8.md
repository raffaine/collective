# THE SOVEREIGN STACK — PRODUCT BACKLOG V8 (`6.1.0-WAVES-AB`: LAYERS 1–7, COLLECTIVE OASIS BEACON, WAVE B PROTOCOLS & HARDWARE/FFI SEPARATION)

**Document Version:** `6.1.0-WAVES-AB` (Post-Sprint 34 Clean-Slate Pure-Software Re-Architecture over Frozen [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) `5.14.0-RELEASE`)  
**Date:** `2026-11-28`  
**Git Anchor:** `arch-v2-genesis` @ `db8ed90` (`47/47` Host CTests, `0` FP / `0` `fmov` across 5 L2–L5 `.o` targets, `320M` slice / `9` POSIX daemons, RFC 6455 WSS `/ws/v1`, `50 MiB` DTN spool, `ed25519_scalar.hpp`)  
**Companion Backlogs (`0` Cross-Pillar SP Overlap):**
- **Pillar 1 (Oasis Game `Layer 1b` Simulation):** [`PRODUCT_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V8.md) (`34 SP` Wave A + `42 SP` Wave B = `76 SP` + `445 SP` Carried Foundation)
- **Pillar 3 (Layer 6 Application Lenses & Sovereign Asset Base):** [`L6_LENSES_AND_ASSETS_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V8.md) (`34 SP` Wave A + `56 SP` Wave B = `90 SP`)
- **Wave A Rotating Triad Record & Ratification Roll:** [`docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md`](file:///Users/raffaine/dev/collective/docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md) (`6/6` Council `AYE`)
- **Wave B Rotating Triad Record & Ratification Roll:** [`docs/BACKLOG_V8_WAVE_B_SYNTHESIS.md`](file:///Users/raffaine/dev/collective/docs/BACKLOG_V8_WAVE_B_SYNTHESIS.md) (`6/6` Council `AYE`, `#425–#431`)

**V8 Pillar 2 Accounting (`0` Overlap with Pillars 1 & 3):**
- **Carried Immutable `5.14.0-RELEASE` Pure-Software Foundation:** **`40 DONE (292 SP)`** (`STACK-EPIC-7, 9, 10, 11, 13, 14` 100% Closed + `DONE` stories across `Epics 3–6, 8, 12`)
- **Net-New Wave A Stack Pure-Software Scope (Preserved Immutable):** **`3 Epics / 12 Stories / 63 SP`** (`V8-STACK-EPIC-A1` [`29 SP`, Zero + Beacon], `V8-STACK-EPIC-A2` [`20 SP`, Tau], `V8-STACK-EPIC-A3` [`14 SP`, Sigma]) — **`NOT STARTED`**
- **Net-New Wave B Stack Pure-Software Scope (`Gamma`/`Alpha`/`Beta`):** **`3 Epics / 10 Stories / 54 SP`** (`V8-STACK-EPIC-B1` [`21 SP`, Gamma], `V8-STACK-EPIC-B2` [`17 SP`, Alpha], `V8-STACK-EPIC-B3` [`16 SP`, Beta]) — **`NOT STARTED`**
- **Combined Waves A+B Stack Pure-Software Total:** **`6 Epics / 22 Stories / 117 SP`** (`0` overlap with Pillars 1 & 3; + `292 SP` carried `5.14` base = `409 SP` total software estate)
- **Superseded Legacy Stack Scope:** Remaining `SS-EP16-002` (`Gamma`/`Alpha` slice), `SS-EP16-003` (`6 SP`), & `STACK-EPIC-17` (`18 SP`) **SUPERSEDED & REPLACED** by `V8-STACK-EPIC-B1..B3` (`54 SP`)
- **Quarantined Out of Scenario Waves (Appendix A — Hardware, Kernel & External-FFI Profile):** Physical drivers (`Epics 1–2`), heavy native external FFI (`RocksDB`, `LMDB`, `SQLCipher`, `Arkworks BBS+`, `Oxigraph`, `Wasmtime C API`, `Automerge/Yrs`, Host `OpenCASCADE STEP` CAM), Wave B edge buses (`MAX31865`/`HX711`/`SX1262`/`ADXL355`/`GRBL`/`VESC`/Red-Lever/Faraday/OpenWRT `B.A.T.M.A.N.-adv`/live TCP `GTFS-RT`), & physical bench/soak suites (`G1–G4`, `AFL++`, `tc netem`, Valgrind/`systemctl`)

---

## 1. Immutable Stack Topology & Wave A Engineering Constraints

1. **Strict 9-Daemon Ceiling (Zero 10th Daemon):** All Wave A protocols execute exclusively across the ratified 9 POSIX daemons (`col-telemetryd` `24M`, `col-meshd` `32M`, `col-storaged` `48M`, `col-swarmd` `28M`, `col-execd` `40M`, `col-kmsd` `40M`, `col-commonsd` `44M`, `col-gatewayd` `40M`, `col-adversaryd` `24M` -> **`320M` total `collective-stack.slice`**).
2. **Collective Oasis Beacon Proxy Allocation:** The **`<= 64 MiB` `StatelessRendezvousProxyV32`** runs on the *demoted remote Layer 7 VPS* post-`/actions/rebuild`; inside the local node's `320M` slice, `col-adversaryd` stays strictly within `24M` hosting only `StatelessProxyDemotionController`.
3. **Strict Layer Adjacency, UDS Polarity & Quarantine:**
   - Adjacent `AF_UNIX` only (`|src - dst| == 1` across `l1_l2..l6_l7.sock` + `gw_l6.sock`; **`0` `l4_l7.sock`**).
   - `col-adversaryd` forbids `--uds-out` and accepts requests strictly passively via `--uds-in l6_l7.sock`; `BEACON_DEMOTE|` and `DETOX_BUNDLE|` are client-initiated `col-commonsd` -> `col-adversaryd`.
   - OpenSSL strictly linked into `col-gatewayd`; SQLite3 strictly isolated in `col-adversaryd`; `0` IEEE-754 floats / `0` `fmov` opcodes / `0` `std::unordered_map` across L2–L5 daemons & UHAI.
   - Immutable UHAI shared-memory rings untouched (`UHAI_VERSION = 2`, `TOTAL_SHM_SIZE == 65,728 B`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872 B`, `ActuatorCommand <= 96 B` inside `128 B` slot).
4. **Pure-Integer Cryptography & Namespace Lock:** Tau `3-of-5` social recovery executes over **Ed25519 scalar field $\mathbb{Z}_\ell$** (`ed25519_scalar.hpp`, superseding legacy `GF(2^8)` wording); `BBS+` Wave A software interfaces verify via deterministic `ed25519_scalar` capability tokens while heavy Arkworks pairing FFI stays in Appendix A. Stack `collective::v51` PODs remain distinct from Pillar 1 `oasis::core` canary PODs.
5. **Canonical 17-Code QUDT SI (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`):** Day/night acoustic hierarchy `550 cB` (Tau) -> `420 cB` (Zero rack) -> `380 cB` (night residential) -> `350 cB` (vestibule) -> `300 cB` (Sigma bedroom, `priority: 980 < 999` Life-Safety); `QudtEdgeSiNormalizer` divides legacy `mB` by `10` and `col-commonsd` SHACL rejects raw values `> 1200 cB`.
6. **`HealthCoreV1..V3` Stack Quarantine (`SBR-3`/`SBR-5`):** `human_health.hpp` and `HealthCore*` are architecturally banned from `src/stack/` and `src/daemons/` via `scripts/lint_anti_bleed.sh`; only blinded 1-bit `STEWARD_UNAVAILABLE_RESTING` (`RestIntent`) and reasonless `(dualFreezeActive, expiry_ms)` tokens may enter L2–L6, with `0` outbound somatic/clinical/roster bytes across `l6_l7.sock`.

---

## 2. Carried Foundation, Supersession & Wave A Disposition Ledger (`5.14.0-RELEASE` -> `6.0.0-WAVE-A`)

| Legacy `5.14.0-RELEASE` Group | Legacy SP | V8 Disposition | Authoritative Target |
| :--- | :---: | :--- | :--- |
| **`40 DONE` Core Stories** (`STACK-EPIC-7, 9, 10, 11, 13, 14` + closed slices) | `292 SP` | **IMMUTABLE FOUNDATION** | Preserved intact (`ed25519_scalar.hpp`, `50 MiB` DTN spool, WSS `/ws/v1`, `wave_a_zero_software.bpmn`, `320M` cgroups). |
| **`STACK-EPIC-15` (`SS-EP15-001..003`)** | `18 SP` | **SUPERSEDE & EXPAND** | Replaced cleanly by **`V8-STACK-EPIC-A1` (`SS8-W1-001..005`, `29 SP`)** (L6 WebComponents & `.jsonld`/`.bpmn` file authoring moved to Pillar 3). |
| **`SS-EP16-001` (`5 SP`) + Sigma latch of `SS-EP16-002`** | `5 SP + slice` | **SUPERSEDE & FOLD** | Absorbed cleanly into **`SS8-W2-002`** (`Tau` `80B` volatile ticket & $\mathbb{Z}_\ell$ Shamir) + **`SS8-W3-001/002`** (`Sigma` `< 50 ms` `300 cB` latch, Dual-Freeze, Pacing Gate). |
| **`SS-EP3-002` RS, `SS-EP6-006` L6 routes, `SS-EP12-002` SaaS** | Software slices | **FOLD PURE-SOFTWARE SLICES** | Folded into **`SS8-W1-004`**, **`SS8-W1-001/W2/W3`**, & **`SS8-W1-005`** (`0` duplicate SP). |
| **`SS-EP16-002` Gamma/Alpha, `SS-EP16-003` (`6 SP`), `STACK-EPIC-17` (`18 SP`)** | `SUPERSEDED (~24 SP)` | **SUPERSEDED & REPLACED** | Replaced by `V8-STACK-EPIC-B1..B3` (`54 SP` net-new across `Gamma`, `Alpha`, `Beta`, minus shipped `BpvpSovereigntyRouter` / `TripartiteLegalChassisEngine` / `SagaWalEntry` / `DtnMmapSpoolRing`), plus Appendix A HW/FFI separation (`0` Wave B SPs). |
| **`Epics 1–2` (`69 SP`), `SS-EP8-004/005` (`12 SP`), & native HW/FFI parts of `Epics 3–6, 8, 12, 16–17`** | Separated Profile | **MOVED TO APPENDIX A** | Dedicated **Hardware, Kernel & External-FFI Target Profile** (`0` Scenario SP bloat). |
| **`ContinuousDoubleAuction` (`commons_engine.hpp:648`), `GF(2^8)` Shamir, legacy `mB` typos (`3000..5500`)** | Legacy specs | **SUPERSEDED / ARCHIVED** | Superseded by `FixedPointSiMutualClearingMatcher`, `Ed25519` $\mathbb{Z}_\ell$, & canonical `1 cB = 0.1 dBA`. |

---

## 3. Wave A Stack Epics & Stories (`V8-STACK-EPIC-A1`..`A3` — `63 SP`, `12` Stories)

---

### `V8-STACK-EPIC-A1`: Scenario Zero, Collective Oasis Beacon, Storage `PaaS` & Compute `SaaS` (`29 SP` — Round 1 Primary)
**Epic ID:** `V8-STACK-EPIC-A1` | **Estimate:** `29 SP` (`5` Stories) | **Status:** `NOT STARTED` | **Priority:** `P0 Critical`

#### Story `SS8-W1-001`: Triple `NodeGenesisIntent`, Collective Oasis Beacon `< 100 ms` Wipe & `StatelessRendezvousProxyV32`
* **ID:** `SS8-W1-001` | **Points:** `6 SP` | **Daemons:** `col-kmsd`, `col-gatewayd`, `col-commonsd`, `col-adversaryd` | **Status:** `NOT STARTED`
* **Scope:**
  - Support all three genesis modes (`LEGACY_BEACON_BOOTSTRAP`, **`OASIS_PLAYER_BEACON_BOOTSTRAP`**, `AUTOPOIETIC_LOCAL_MESH`) with `fiatGovernanceWeightMintedBp == 0` and `initialReputationBp == 0`.
  - Initialize volatile `$R_0$` `AccessibilityAndSensoryManifest` (`WCAG 2.2 AAA`, TTS, Braille HID, switch-scan) on Day-0 first load of `/l6/oasis/beacon` *prior* to `#pair_token` ceremony.
  - Serve signed `Oasis (L1b) + 9-Daemon Stack + Wave A Asset Pack` bundle CIDs via `col-gatewayd` (`:8443` TLS 1.3 / `:8090` / WSS `/ws/v1`), wire `/api/l6/v1/{oasis/beacon,lifecycle}` + `/l6/{oasis/beacon,zero/*}` preserving strict **`HTTP 405 Method Not Allowed`** on `/api/telemetry` & direct L1–L5/L7 writes.
  - Execute `< 100 ms` `col-kmsd` `explicit_bzero` + keyfile shred upon local VLAN 30 Merkle parity, initiating client-driven `BEACON_DEMOTE|` (`col-commonsd -> col-adversaryd` `--uds-in l6_l7.sock`, `0` `--uds-out`), triggering `POST /actions/rebuild` via `<= 24M` local `StatelessProxyDemotionController` to replace the remote VPS host with a **`<= 64 MiB` keyless `StatelessRendezvousProxyV32`**.
* **Verification Target:** `test_v8_collective_oasis_beacon_demotion.cpp` + UDS `BEACON_DEMOTE|` test.

#### Story `SS8-W1-002`: `NodePolicyProfileV50`, `NodeFitnessVectorV50` (`10k` Canary), Quorums & 6-Gate `TombstoneAndSuccessorManifestV50`
* **ID:** `SS8-W1-002` | **Points:** `6 SP` | **Daemons:** `col-kmsd`, `col-execd`, `col-storaged`, `col-adversaryd` | **Status:** `NOT STARTED`
* **Scope:**
  - Lock canonical `collective::v51` PODs (`#pragma pack(push, 8)`, `0` floats, `0` implicit padding): **`NodePolicyProfileV50` (`80 B`)**, **`NodeFitnessVectorV50` (`128 B`)**, and **`TombstoneAndSuccessorManifestV50` (`192 B`)**.
  - Gate `NodeEvolutionIntent` behind verified `10,000`-tick Oasis `0x01` canary (`canary_ticks_executed >= 10000`, `CANARY_PROOF|` L4->L5 UDS) and Two-Tier $V_i(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ quorum (`> 5,000 bp` Pareto vs. `>= 6,667 bp` sacrificial $D_t$ cut) alongside `N_s > R + 2` Anti-Hijack immunity.
  - Orchestrate **6-Gate `CELLULAR_NODE_MERGER` / Decommission** (`>= 8,000 bp` voice AND `>= 7,500 bp` `B=1` headcount): (1) zero-stranded dependency handover, (2) $r \ge 3$ Alexandria archive in `col-storaged`, (3) pairwise `BCC = 0 uJ` settlement, (4) `coverCropLivingSoilSealed` + envelope release, (5) `col-adversaryd` deSEC `_tombstone`/ACME revoke/VPS delete (`l7_teardown_phi_t_cents == 0`), (6) `< 100 ms` `col-kmsd` key zeroization.
* **Verification Target:** `test_v8_node_policy_fitness_and_6gate_tombstone.cpp`.

#### Story `SS8-W1-003`: 6-Stage `OntologyLifecycleRecordV50`, Closed-World `@vocab: null` Compiler & Canonical `cB`/`MJ` Normalization
* **ID:** `SS8-W1-003` | **Points:** `5 SP` | **Daemons:** `col-commonsd`, `col-gatewayd`, `col-storaged`, `col-execd` | **Status:** `NOT STARTED`
* **Scope:**
  - Implement `OntologyLifecycleRecordV50` (`144 B`) across all 6 stages inside `col-commonsd` (`/api/l6/v1/ontology`): `@vocab: null` strict expansion (`ERR_UNMAPPED_TERM`, `ERR_FLOAT_PROHIBITED`), `ICD`/`DSM`/biometric hard rejection, `RDFC-1.0` + `RFC 8785 JCS` (`BE64(|x|)`) hashing, offline `/var/lib/collective/ontologies/<Context_CID>.jsonld` pinning (`col-storaged`), Stage 5 Dormant Equilibrium & upward **Substrate Drift** L4->L6 Semantic Diff decompilation (including Tau Stage I `0x04 -> 0x08` shim retrofits), and Stage 6 non-breaking `@context` aliases (`schema.collective.org/v5/* -> w3id.org/collective/v1/`).
  - Enforce canonical `1 cB = 0.1 dBA` (`300/350/380/420/550 cB`) & `1 MJ = 10^12 uJ`: `QudtEdgeSiNormalizer` (`/10` legacy `mB`) + SHACL `0..1200 cB` rejection of unnormalized ingress (`3000..5500` legacy typos blocked).
* **Verification Target:** `test_v8_ontology_6stage_vocab_null_and_si.cpp`.

#### Story `SS8-W1-004`: Sovereign Storage `PaaS` (`RS(k,n)`), `$R_0$` Pocket Drives (`Selective Integrate / Shred`) & Blind L7 Fallback
* **ID:** `SS8-W1-004` | **Points:** `6 SP` | **Daemons:** `col-storaged`, `col-meshd`, `col-commonsd`, `col-adversaryd` | **Status:** `NOT STARTED`
* **Scope:** *(Folds pure-integer RS `(k, n)` slice of `SS-EP3-002`)*
  - Implement **`ErasureCodedStorageLeaseV50` (`80 B`)** in `col-storaged`: pure-integer Reed-Solomon `(k, n)` at-rest chunking (`0` floats/`fmov`), bit-rot scrub receipts, `commonsStoragePreemptionGuaranteed == true` priority reclamation over external outbound PaaS, and strict **`dataTransferDelegatedToScenarioBeta == true`** boundary isolating transport in motion (`col-meshd` `50 MiB` `DtnMmapSpoolRing`).
  - Partition **`LocalFirstR0PersonalPocketDriveV50`** ACLs cleanly between shared guild RS backups vs. sealed Personal `$R_0$` vault (supporting Tau `selectiveR0AssetIntegrationUserControlled` into Third Eye / `Chi` exams and unilateral `< 100 ms` crypto-shred `rightToDestroyPersonalDataGuaranteed`, `0` plaintext leakage).
  - Enforce VLAN 40 L7 boundaries in `col-adversaryd`: inbound blind fallback accepts solely client-side padded `XChaCha20-Poly1305` shards (`clientSideCiphertextVerified == true`, auto-draining as $D_{\mathrm{storage}} \to 0$); outbound archival PaaS (`/api/l7/paas/v1/*`) preserves $\Phi_t = 0$.
* **Verification Target:** `test_v8_storage_paas_rs_and_pocket_drive.cpp`.

#### Story `SS8-W1-005`: Solar Compute `SaaS` (`DeterministicComputeBatchLeaseV50`), Detox Quarantine Diode & Quiet Night Scheduling
* **ID:** `SS8-W1-005` | **Points:** `6 SP` | **Daemons:** `col-execd`, `col-swarmd`, `col-commonsd`, `col-adversaryd` | **Status:** `NOT STARTED`
* **Scope:** *(Folds `col-swarmd` compute dispatch slice of `SS-EP12-002`)*
  - Implement **`DeterministicComputeBatchLeaseV50` (`112 B`)**: schedules `COMPILATION_AS_A_SERVICE`, `OASIS_AND_FEA_SIMULATION_SAAS`, `CAD_CAM_AND_MEDIA_RENDER_SAAS`, & `EPISTEMIC_AND_CLINICAL_COMPUTE_SAAS` across `col-execd` + `col-swarmd` into solar surplus (`>= 8,000 bp` base air/exhaust coil or `>= 8,500 bp` closed liquid cold-plate/double-wall `316L` BPHE hydronic `POTW_ATTEST|`) while strictly locking **`Priority-999` Life-Safety (`600 kPa` isolation / mechanical `TMV <= 48.0 °C` / *Legionella* lockout) `>` `Priority-980` `Sigma` Nocturnal/Sanctuary Quiet (`<= 380 cB` / `<= 65,000 mW`, `<= 300 cB` bedroom latch) `>` `Compute-Follows-Heat`** & Pacing bounds.
  - Inbound L7 burst compute forbids $R_0/R_1$ payloads and requires **`reproducibleReceiptVerificationRequired == true`** (`deterministicOutputCid` spot-check against `col_test_runner` / local build); outbound SaaS (`/api/l7/saas/v1/*`) confines tenants to `VLAN 40`/`WASM`/`KVM` (`l7TenantSandboxEscapePacketsCount == 0`, $\Phi_t = 0$, **`statutoryMinimumWageAndUnionFloorCompliant == true`** routed directly to stewards' non-custodial `$R_0$` funds).
  - **`DetoxQuarantineVerdictV50` (`96 B`)** & **`DETOX_BUNDLE|` (`col-commonsd -> col-adversaryd`):** Pinned SHA-256 read-only fetch (`GitHub/Nix/crates`) stripping trackers/floats/blobs -> SWHID pin; **Mundane Semantic Camouflage Filter** (`urn:collective:carapace:studio`, `0` `did:peer`/somatic leakage).
* **Verification Target:** `test_v8_compute_saas_detox_diode.cpp`.

---

### `V8-STACK-EPIC-A2`: Scenario Tau Inclusion, Volatile `$R_0$` Enclaves & Legal Non-Existence (`20 SP` — Round 2 Primary)
**Epic ID:** `V8-STACK-EPIC-A2` | **Estimate:** `20 SP` (`4` Stories) | **Status:** `NOT STARTED` | **Priority:** `P0 Critical`

#### Story `SS8-W2-001`: Stage I Appliance Shims (`Priority 999`), Cold-Snap Canary & 6-Gate Human-First `TauNodeDecommissionIntent`
* **ID:** `SS8-W2-001` | **Points:** `5 SP` | **Daemons:** `col-telemetryd`, `col-execd`, `col-kmsd`, `col-storaged` | **Status:** `NOT STARTED`
* **Scope:**
  - Ingest Lot 402's 4 **Stage I Scavenged Appliance Shims** (`9,600,000 mW` main breaker, fridge, freezer, hot-water SSR + optical meter pulse) plus Stage 1 hydronic manifold pump/diverter/SSR relays & `PT100`/volumetric sensors via existing **`64 B EnvelopingPartitionTelemetryFrameV50`** (`0x04 -> 0x08 -> 0x02` preserving `HardwareAirgapFilter::Evaluate` **`0x02` (`QUALITY_HARDWARE_ROOT`)**-only vs `0x08` (`QUALITY_RETROFIT_PLC`) airgap) + `SHIM_FAULT|` UDS; enforce `< 60 s` (`kMaxPulseDurationMs = 60,000`) fail-closed `SignedActuatorCommandEnvelope` keepalives, passive mechanical `TMV` fail-safe (`<= 48.0 °C`), 17-code QUDT wire representation (`mL` per `ms` window + boolean `potableWaterGalvanicIsolationVerified`), Fast-Path **`priority: 999`** breaker shedding protecting assistive/medical sockets (`<= 100 ms`), post-`21:00` `<= 350 cB` vestibule precedent, and direct `0x04 -> 0x08` coupling to `SS8-W1-003` Substrate Drift.
  - Enforce `TauNodeEvolutionIntent` (`F_baseline == 10,000 bp` `43.2e12 uJ/day`, `sanctuary_reserve >= 500 bp`, `F_tau >= 7,500 bp` across `10k` winter cold-snap canary; `initialReputationBp == 0` & `fiatGovernanceWeightMintedBp == 0`) and **6-Gate `TauNodeDecommissionIntent`** (`allResidentsAndGuestsHandedOver`, `r0AssistiveEquipmentPermanenceLocked`, $\mathbb{Z}_\ell$ Shamir re-anchor, `BCC=0` with `0` $\Phi_0$ clawback, Stage I de-shim, Gate 5 zero-roster proof).
* **Verification Target:** `test_v8_tau_shims_priority999_and_decomm.cpp`.

#### Story `SS8-W2-002`: 4-Pathway Local Onboarding, `80 B` Volatile RAM `AnonymousSanctuaryTicketV50`, $\mathbb{Z}_\ell$ Shamir & Companion Kinship
* **ID:** `SS8-W2-002` | **Points:** `5 SP` | **Daemons:** `col-commonsd`, `col-kmsd`, `col-telemetryd`, `col-gatewayd`, `col-storaged` | **Status:** `NOT STARTED`
* **Scope:** *(Folds Tau/Pathway 4 half of `SS-EP16-001`)*
  - **`TauOnboardingAndVouchRecordV50` (`72 B`, Pathways `1..3` only):** Enforces `1-of-1`/`2-of-2` Pathway 1 `$R_1$` ACL (host `$R_0$` bedrooms sealed), `2-of-3` cross-household `< 40 mm` NFC vouch (`NFC_VOUCH|` UDS), **`3-of-5` $\mathbb{Z}_\ell$ Shamir** (`ed25519_scalar.hpp` / `ShamirSocialRecoveryEngine`, `<= 60,000 ms`, superseding `GF(2^8)`), and deterministic `ed25519_scalar` `KappaEquivalenceClaim` interface (keeping Arkworks BBS+ FFI in Appendix A).
  - **`AnonymousSanctuaryTicketV50` (`80 B`, volatile `col-commonsd` RAM only — `0` DB/SQLite rows):** Dispensed `< 500 ms` (`fare_or_bcc_charge_uj == 0`, `reputation_floor_bp == 0`, `max_cabin_acoustic_cb = 550`, `max_step_gap_um <= 15000`, `max_ramp_slope_bp <= 833`, `security_flags` bits `icd_dsm_absent_verified` & `nfc_prox_le_40mm_verified`, `SANCTUARY_GRANT|` UDS).
  - **`AccessibilityAndSensoryProfileV50` (`32 B` volatile session-RAM):** Tap-loaded union floor, instant wipe on step-away, `0` `ICD`/`DSM`, plus **Anti-Ableist Constitutional Veto**.
  - **`NonHumanCompanionGenesisAndDignityIntent`:** Co-onboards companion animals across Pathways `1..4` (`companionAnimalSeveranceOrPetRentBanned`, `Omicron` backup guardian, `$B_{\mathrm{baseline}}$` nutrition/vet ACL, `0` GPS surveillance).
* **Verification Target:** `test_v8_tau_onboarding_ram_sanctuary_and_kinship.cpp`.

#### Story `SS8-W2-003`: Non-Custodial `$R_0$` Private Fiat Enclave, Statutory Vault & Optional "Third Eye" Read-Only Boundary
* **ID:** `SS8-W2-003` | **Points:** `5 SP` | **Daemons:** `col-commonsd`, `col-storaged`, `col-execd`, `col-gatewayd` | **Status:** `NOT STARTED`
* **Scope:**
  - **`R0StatutoryAndFiatBoundaryProofV50` (`48 B` commitment + 6 compliance flags only):** Guarantees Collective has `0` custody/fiduciary liability over steward personal fiat (`r0PersonalFiatCustodyByCollectiveForbidden`, `collectiveFiduciaryLiabilityZero`), preserves unmonitored **L7 Free-Pass mobility buffer** (`layer7FreePassPersonalBufferEnabled`, `indenturedServitudeAndFinancialLockInBanned`), keeps `R0StatutoryLicenseAndUnionVaultV50` strictly private (`r0CivilLicensePublicGraphExposureCount == 0`), and enforces `0` cash value on `BCC`/`PoTW`.
  - **`ThirdEyeAssetProjectionDescriptorV50` (`56 B`):** Domain scenarios publish strictly read-only `GET /api/l6/v1/tau/assets` State $S_k$ / Fidelity $F_k$ curves (`trueSovereigntyMeasuresLayer7Independence == 1` = `10,000 - D_t`), blocking any `POST` of personal Five-Pillar scores or Lifestyle filters into shared L3–L5 stores (`thirdEyeUsageStrictlyOptional`, `r0PersonalLifeModelPublicExposureCount == 0`, `normativeProductivityTyrannyBanned`).
* **Verification Target:** `test_v8_tau_r0_fiat_and_third_eye_boundary.cpp`.

#### Story `SS8-W2-004`: Tau L7 Legal Carapace, Membership Non-Existence Proof & GPO Assistive Permanence
* **ID:** `SS8-W2-004` | **Points:** `5 SP` | **Daemons:** `col-adversaryd`, `col-commonsd`, `col-kmsd` | **Status:** `NOT STARTED`
* **Scope:**
  - `L7SqliteLedger` (strictly isolated in `col-adversaryd` VLAN 40, `0` `--uds-out`) cryptographically attests **`zeroOutboundMemberRosterVerified == true`** (`0` member tables, `did:peer` lists, Pathway 4 counts, `ICD`/`DSM`, licenses, or `$R_0$` wealth models stored or transmitted across `l6_l7.sock` — *NAACP v. Alabama* / UUNAA §6 / `Art. 5º CF/88` / `LGPD`).
  - Defensive carapace wrappers for Good Samaritan / *partilha solidária* (`42 U.S.C. § 1791` / `Lei 14.016/2020`), non-commingled **`SSDI/SSI/ABLE` `ISM` & `BPC/LOAS`/`LBI`** ($R_0$ benefits protected), read-only `IEEE 2030.5`/`OpenADR`/`Green Button` meter ingestion, and `POST /api/v1/gpo/orders` permanently locking `r0AssistiveEquipmentPermanenceLocked` in `$R_0$`.
* **Verification Target:** `test_v8_tau_l7_zero_roster_and_gpo.cpp`.

---

### `V8-STACK-EPIC-A3`: Scenario Sigma Homeostasis, Dual-Freeze, Pacing Gate & Health Quarantine (`14 SP` — Round 3 Primary)
**Epic ID:** `V8-STACK-EPIC-A3` | **Estimate:** `14 SP` (`3` Stories) | **Status:** `NOT STARTED` | **Priority:** `P0 Critical`

#### Story `SS8-W3-001`: `< 50 ms` `reed-switch` Quiet Shield (`300 cB`), 1-Bit `RestIntent`, Autonomic Hold & `UNCLAIM_GUILT_FREE` Compiler
* **ID:** `SS8-W3-001` | **Points:** `5 SP` | **Daemons:** `col-telemetryd`, `col-commonsd`, `col-execd`, `col-storaged`, `col-gatewayd` | **Status:** `NOT STARTED`
* **Scope:** *(Absorbs Sigma latch slice of `SS-EP16-002`)*
  - Passive dry-contact `reed-switch` GPIO (`0 mW` RF when closed inside `$R_0$`) fires `< 50 ms` **`REST_LATCH|2|3|4|5|6`** carrying strictly **1-bit `STEWARD_UNAVAILABLE_RESTING`** (`24 B RestProjectionStateV50`); enforces **`priority: 980 < 999`** Personal Sanctuary Quiet Shield (`<= 300 cB` bedroom / `<= 380 cB` corridor), vetoing nocturnal `Compute-Follows-Heat` while yielding strictly to fire/flood/medical/breaker/anti-scald `999` hazards.
  - **`ChillLoopR0SomaticBufferV50` (`24 B`):** Strictly volatile `$R_0$` device RAM (`schmitt [4,500..8,500 bp]`, `0` DB/UDS/network exposure, `< 100 ms` wipe); architecturally blocks wearables/HRV/biometrics (`SBR-3`).
  - Reuses `AttemptTokenizeBaselineCare()` (`storaged_engine.hpp:141`) enforcing `domesticCareTokenMinting == 0`; unlinkable `UNCLAIM_GUILT_FREE` (`0 bp` penalty, `>= 3` drops) compiles **`DrudgeryAutomationQuestIntent` (`144 B` + `DRUDGERY_QUEST|6|5|4|` -> `Alpha`/`Zero`)**; activates Low-Maintenance Autonomic Hold (`N_s = 1`), Burnout-Rescue Beacon reuse (`/l6/sigma/genesis` -> `/l6/oasis/beacon` core), and `/api/l6/v1/sigma/*`.
* **Verification Target:** `test_v8_sigma_rest_latch_and_drudgery_uds.cpp`.

#### Story `SS8-W3-002`: Dual-Freeze `CareLeave`, Anti-Martyrdom Breaker, Anti-Burnout Pacing Gate & 6-Gate Burnout-Safe Decommission
* **ID:** `SS8-W3-002` | **Points:** `5 SP` | **Daemons:** `col-kmsd`, `col-execd`, `col-swarmd`, `col-storaged`, `col-meshd` | **Status:** `NOT STARTED`
* **Scope:** *(Absorbs Sigma half of `SS-EP16-001`)*
  - **`CareLeaveShieldV50` (`40 B` + `CARE_LEAVE|6|5|` UDS):** Extends live `NodeMemberVoiceStateV50` (`kms_assimilation.hpp:698`) with Dual-Freeze ($\lambda_{\mathrm{eff}} = 0 \land \dot{\tau}_\kappa = 0$, self-signed `<= 30 d` or `Chi/Phi/Delta` multi-month **explicitly including companion vet emergencies & bereavement**), storing zero clinical reasons (`clinical_reason_stripped == 1`), keeping `B = 10,000 bp` intact.
  - **`AntiMartyrdomDomainCapV50` (`48 B`):** `<= 4,000 bp` rolling 28d critical-domain share (`2,500 bp` target, `k >= 3` `Kappa` fellowships), spawning `col-swarmd` `Scenario Pi` relief swarms.
  - **`col-execd` Tier 3 Anti-Burnout Pacing Gate:** Hard-blocks `D_t` dependency cuts or `N_p` expansion if 10k canary shows `> 54,000,000 ms/wk` (`15.0 h/wk`), `> 4,000 bp` concentration, or `F_sigma < 8,000 bp` -> upward Semantic Diff prioritizing `Stage II/III` `300,000 ms` (5-min) predictive swaps; enforces `CompanionAnimalCareAndSomaticBondLeaseV50` (`48 B`) and 6-Gate burnout-safe `SigmaNodeDecommissionIntent`.
* **Verification Target:** `test_v8_sigma_dualfreeze_pacing_and_antimartyrdom.cpp`.

#### Story `SS8-W3-003`: Sigma L7 Carapace, Zero Somatic Leakage Proof & CI `HealthCore` Stack Quarantine Guard
* **ID:** `SS8-W3-003` | **Points:** `4 SP` | **Daemons:** `col-adversaryd`, `col-commonsd`, `scripts/lint_anti_bleed.sh` | **Status:** `NOT STARTED`
* **Scope:**
  - `POST /api/v1/gpo/orders` (`priorityClass: "ERGONOMIC_DRUDGERY_ELIMINATION"`) prioritizes imports eliminating `> 15 kg` NIOSH/`NR-17` lifts until local fab drives `D_automation -> 0`.
  - Compiles offline `PFML/FMLA` (`29 U.S.C. § 2601`) & Brazilian `INSS`/`NR-17`/`FATES` packets using `0` internal node work logs (routes monetary payouts 100% direct-to-`$R_0$`); defends Work-Bees via *Alamo Foundation* (`471 U.S. 290`) / `UUNAA §6` / `Art. 5º XVIII` / `Lei 5.764` / `Lei 9.608/1998`; proves **`zeroOutboundSomaticDataVerified == true`** (`0` somatic/rest SQLite rows — `HIPAA`/`ADA`/`LGPD Art. 11`).
  - Extend `scripts/lint_anti_bleed.sh` + `test_anti_bleed_boundary.py` to forbid `#include "human_health.hpp"` or `HealthCore*` in `src/stack/` and `src/daemons/`.
* **Verification Target:** `test_v8_sigma_l7_somatic_quarantine.cpp` + `scripts/lint_anti_bleed.sh`.

---

## 4. Wave B Stack Epics & Stories (`V8-STACK-EPIC-B1..B3` — `54 SP`, `10` Stories, `0` Wave A Edits)

Wave B adds **`54 SP` (`10` stories across `3` Epics)** strictly within the immutable **`9` POSIX daemon (`<= 320M` total cgroup slice)**, pure-integer fixed-point (`0` IEEE-754 floats / `0` `fmov` in L2–L5 `.o` targets), `0x02` (`QUALITY_HARDWARE_ROOT`)-only relay airgap, and strict **`|src - dst| == 1`** adjacent UDS IPC architecture (`0` `l4_l7.sock`, `col-adversaryd <= 24M` strictly `--uds-in /run/collective/ipc/l6_l7.sock` with `0` `--uds-out`). It **100% supersedes and replaces** held **`SS-EP16-002` (`Gamma`/`Alpha` slice)**, **`SS-EP16-003` (`6 SP`, completing `100%` discharge of `STACK-EPIC-16`)**, and **`STACK-EPIC-17` (`18 SP` -> `16 SP` net-new minus shipped `BpvpSovereigntyRouter` / `TripartiteLegalChassisEngine` / `SagaWalEntry` / `DtnMmapSpoolRing`)**, plus legacy `core/5_governance/trust_gates.json`.

### Wave B Disjoint Adjacent-Hop UDS Codec Registry (`12` Wave A + `12` Wave B = `24` Prefix-Disjoint Codecs)

| Round | New Disjoint UDS Prefixes | Hop Polarity (`\|src - dst\| == 1`) | Key Payload & Enforcement |
| :--- | :--- | :--- | :--- |
| **R1 (`Gamma`)** | `STOICH_GN11\|`, `BIGELOW_GATE\|`, `TIFFIN_DISJOINT\|`, `GAMMA_L7_CLEAN\|` | `3<->4<->6`, `1->2->3->4->6`, `6->5->4`, `6->7` (`--uds-in`) | `CultivationPastoralBatchV50` (`104 B`), `HearthSafetyAndBreadBatchV50` (`96 B`), `ZkAllergenTiffinProofV50` (`152 B`), upgraded `64 B AnonymousAppetiteLeaseV50` (`64-bit` allergen mask), `Phi_t = 0` & `zeroOutboundDietaryProfileVerified`. |
| **R2 (`Alpha`)** | `FAB_DAG_STEP\|`, `LOTO_UNLOCK\|`, `REPAIR_SANCTUARY\|`, `ALPHA_L7_CAMO\|` | `6<->5<->4<->3`, `1<->4<->5`, `6->5->3`, `6->7` (`--uds-in`) | `MaterialStockLotV50` (`128 B`), `VisualArtifactBundleV50` (`144 B`, `0 STEP` in L1b), `RecursiveCompositeNodeV50` (`128 B`, `<= 8` stack), `ToolCustodyLeaseV50` (`96 B`), Stage 2 Hydronic, `80 B AnonymousSanctuaryTicketV50` (`kind=2`), `ALPHA_L7` carapace. |
| **R3 (`Beta`)** | `CVRP_HTLC_SYNC\|`, `ARTERY_INTERLOCK\|`, `EXCURSION_2PC\|`, `BETA_L7_DIODE\|` | `6<->4<->3<->2`, `1->4<->5`, `6->4<->3<->5`, `6->7` (`--uds-in`) | `PassengerMobilityEnvelopeV50` (`80 B`), `SpatialNoTransitPolygonV50` (`96 B`), `SharedBackhaulAndSqmQosLeaseV50` (`64 B`), `ArteryHydroExergyIntertieStateV50` (`64 B`), `CargoManifestLotV50` (`112 B`), `AutonomousRoamLeaseV50` (`96 B`), `ConvivialExcursionMontageV50` (`224 B`), `kind=3` (`R0_GUEST`), `L7-BETA-GTFS-05`, & Gate 5 L7 Teardown. |

---

### V8-STACK-EPIC-B1: `Scenario Gamma` Stack (`21 SP`, `4` Stories — Absorbs `Gamma` Slice of `SS-EP16-002`)

- **`SS8-B1-001`: `GammaCultivationNode` (`agro:`) Engine, `104 B CultivationPastoralBatchV50` & `STOICH_GN11|` (`6 SP`)**
  * **Daemons & ABI:** `col-telemetryd`, `col-storaged`, `col-execd` (`< 40M`), `col-commonsd`; adds `#pragma pack(push, 8)` `104 B alignas(8) CultivationPastoralBatchV50` (`[80..83] uint32_t tuber_mult_yield_ratio_bp >= 80,000` preventing `u16` overflow, `human_edible_grain_fed_mg == 0`, `synthetic_pesticide_ug == 0`, `silvopasture_rest_days >= 30`, `pathway4_fresh_reserve_bp >= 1,000`, `seed_tuber_cellar_reserve_bp = 1,250`, `wild_zone5_reserve_bp >= 2,000`, `gate_flags`).
  * **Scope & Acceptance Criteria:** Processes `0x04`/`0x08` telemetry and enforces `0x02`-only actuation for drip valves / frost Zone `1->0` & greenhouse benches (`<= 380 cB` nocturnal cap); maintains `GN 1/1` (`530x325 mm`) `lambda_ERC` stoichiometry across `fabaceae <-> pea_to_soup <-> BSFL`; enforces `<= 320M` slice & `0` floats; unit tests verify grain/pesticide injection rejection and Gate 4 `coverCropLivingSoilSealed` lock.

- **`SS8-B1-002`: `GammaHearthNode` (`need:`) Safety Cascade, `96 B HearthSafetyAndBreadBatchV50`, `BIGELOW_GATE|` & Oven-Flue Stage 2 Coupling (`5 SP`)**
  * **Daemons & ABI:** `col-execd`, `col-telemetryd`, `col-storaged`, `col-commonsd`; adds `96 B alignas(8) HearthSafetyAndBreadBatchV50` (`bigelow_core_temp_mk >= 347,150`, timer-resetting `bigelow_continuous_hold_ms >= 120,000`, retort `>= 394,150 mK`, ferment `acidity_mph <= 4,600`, `85/15` sweet *poolish* `5,200..6,000 mpH` & `>= 367,150 mK` / `>= 4,500 mm^3/g` / `<= 1,200 um` crust, isolated celiac `mask64 == 0`, `domestic_care_tokens == 0`, `0x02` + `< 60 s` keepalives).
  * **Scope & Acceptance Criteria:** Any core temp dip `< 347,150 mK` resets Bigelow timer to `0 ms` and withholds `DISPENSE_READY`; maintains `128 B PantryPerishableBatchV50` Arrhenius TTL + `12 h` `Weekend-Detour` auto-reap; exports `+4,500 mK` hearth flue heat to Alpha Stage 2 manifold under `Priority-999 > Priority-980 <= 380 cB > Compute-Follows-Heat`.

- **`SS8-B1-003`: Zero-Grow `64 B AnonymousAppetiteLeaseV50` `64-Bit` Mask Upgrade, `152 B ZkAllergenTiffinProofV50`, `TIFFIN_DISJOINT|`, Canary & `trust_gates.json` Supersession (`5 SP`)**
  * **Daemons & ABI:** `col-kmsd`, `col-storaged`, `col-commonsd`, `col-gatewayd`; preserves Sprint 26 `[0..54]` bytes & `sizeof/alignof == 64` of `AnonymousAppetiteLeaseV50` (`storaged_engine.hpp:234-252`) by mapping `[55] layout_flags`, `[56..59] uint32_t allergen_exclusion_mask_hi`, `[60..63] reserved_pad[4]`, + `EffectiveAllergenMask64()`; adds `152 B ZkAllergenTiffinProofV50` evaluated locally with pure-C++ `ed25519_scalar.hpp` (*Arkworks `BBS+` stays in Appendix A*).
  * **Scope & Acceptance Criteria:** `-Wpadded -Werror` cleanly verifies zero padding hole in upgraded `64 B AnonymousAppetiteLeaseV50`; `(diner_mask64 & batch_mask64) != 0ULL` fires local `Priority-999` solenoid lockout with `0` allergen/claimant rows persisted; `Pathway 4 R0_GUEST` passive fob dispenses at `0 BCC`; `/api/l6/v1/{pantry,bakery}` enforces `520/350/680/450 cB` QUDT integers; `core/5_governance/trust_gates.json` marked `SUPERSEDED`.

- **`SS8-B1-004`: `Gamma` L7 Carapace (`GAMMA_L7_CLEAN|`, `Phi_t = 0` Shutoff) & `SBR-3/5` CI Anti-Bleed Quarantine (`5 SP`)**
  * **Daemons & Scripts:** `col-adversaryd` (`<= 24M`, `--uds-in /run/collective/ipc/l6_l7.sock`, `0` `--uds-out`), `col-commonsd`, `scripts/lint_anti_bleed.sh`.
  * **Scope & Acceptance Criteria:** Extends `472 B LegalTransportManifest` (`TripartiteLegalChassisEngine`) with `PNAE`/`PAA` (`Lei 11.947/2009`), `Selo ARTE`, `Lei 10.711/2003`, `Lei 14.628/2023`, `42 U.S.C. § 1791`, & `LGPD Art. 11`; gates commercial surplus strictly behind `100%` baseline + `>= 1,000 bp` Pathway 4 + `90d` Larder with automatic `Phi_t = 0` monthly shutoff; scrubs `DietaryNeedIntent` & seed-vault coordinates from GPO requests and emits `zeroOutboundDietaryProfileVerified == true`; `lint_anti_bleed.sh` AST check rejects any `HealthNutrition*`, `SoilBiology*`, `soil_physics.hpp`, `crop_cultivar.hpp`, `thermal_vessel.hpp`, or plaintext `allergen_exclusion_mask` in L2–L7 or `l6_l7.sock`.

---

### V8-STACK-EPIC-B2: `Scenario Alpha` Stack (`17 SP`, `3` Stories — Completes `100%` Discharge of `STACK-EPIC-16`)

- **`SS8-B2-001`: `128 B MaterialStockLotV50` (`0..3` Containers), `144 B VisualArtifactBundleV50` (`0 STEP` L1b), Generalized `<= 8` Khronos `wf_alpha_*` & Stage 2 Hydronics (`6 SP` — Supersedes `SS-EP16-003`)**
  * **Daemons & ABI:** `col-execd` (`< 40M`), `col-storaged`, `col-commonsd`, `col-telemetryd`; implements `128 B MaterialStockLotV50` (widening `transit_container_class` `0..2 -> 0..3` adding `3 = ARTICULATED_TRIKE_TRAILER_180KG` for paired `61.30 kg` Bed+Mattress handoffs), `144 B VisualArtifactBundleV50` (`<= 262,144 KiB` / `256 MiB` & `0 STEP` for L1b WASM vs `<= 524,288 KiB` Host L6/CAM digest-only `step_cad_geometry_cid`), and `128 B RecursiveCompositeNodeV50` (`<= 8` iterative stack), generalizing `ParseAndValidateKhronosBpmnXml()` (`execd_self_host.hpp:2303-2365`) for `wf_alpha_*.bpmn`.
  * **Scope & Acceptance Criteria:** Enforces `CribStorageCapacityGate` (`<= 1,500 bp` filament drybox RH vs `<= 5,500 bp` timber), `DEVELOPED_INTERMEDIATE` `Task_RipSaw`/`Planer` bypass, atomic `remnant_lot_cid` re-cataloging, and `FAB_DAG_STEP|` Stage 2 Hydronic control (`500–1,000 L`, `316L` double-wall BPHE `>= 8,500 bp`, `0x02` + `< 60 s` keepalives, `Gamma` `+4,500 mK` flue + winter greenhouse loop under `Priority-999 > Priority-980 <= 380 cB > Compute-Follows-Heat`).

- **`SS8-B2-002`: `96 B ToolCustodyLeaseV50`, `LOTO_UNLOCK|`, `1,500,000 ug_rms` Swap, `$R_0$` Open-Circuit Relay & `REPAIR_SANCTUARY|` (`6 SP` — Completes `SS-EP16-002`)**
  * **Daemons & ABI:** `col-kmsd`, `col-storaged`, `col-execd`, `col-telemetryd`, `col-commonsd`; preserves `128 B WorkshopDurableToolTwinV50` & `136 B ProofOfStewardshipRetrofitRecordV50` untouched; adds `96 B ToolCustodyLeaseV50` (`ed25519_scalar` `Kappa` `T1..T3`, `T1` dual-key apprentice co-sign).
  * **Scope & Acceptance Criteria:** `LOTO_UNLOCK|` verifies `< 5 ms` E-Stop / `< 10 ms` blade-guard & vacuum interlocks (`Priority-999`), processes `1,500,000 ug_rms` `300 s` calm spindle swap and `> 2,650,000 ug_rms` Tier 3 semantic-diff halt without bloating `128 B` twins, enforces `ZERO_ARTIFACT_TELEMETRY_R0` physical A/V open-circuit relay on `AuthorizePersonalSlotIntent()`, routes `REPAIR_SANCTUARY|` (`kind = 2`) into volatile RAM `80 B AnonymousSanctuaryTicketV50` (`>= 1,500 bp` `$R_0$` stock, `0` DB rows, `0 BCC`), gates `EthicalDesignVeto` (`5,500 + 72 h` / `6,667 bp`), and executes Gate 6 Zero-E-Waste wipe (`< 100 ms`).

- **`SS8-B2-003`: `/api/l6/v1/workshop` Extension, `COL-CPROD-V5.0` QUDT Guard & `ALPHA_L7_CAMO|` Carapace (`5 SP`)**
  * **Daemons & Routes:** `col-gatewayd` (`gateway_server.hpp`), `col-adversaryd` (`<= 24M`, `--uds-in /run/collective/ipc/l6_l7.sock`, `0` `--uds-out`).
  * **Scope & Acceptance Criteria:** Extends live `/api/l6/v1/workshop` (`HTTP 405` guards intact) and `QudtEdgeSiNormalizer` (`cB`/`ug_m3`/`uJ`/`cents`), normalizes `@vocab: null` `COL-CPROD-V5.0`, and wires `ALPHA_L7_CAMO|` (`L7-ALPHA-IND-01/SILICON-02/SURPLUS-03`, `Phi_t = 0` job-shop shutoff, `UUNAA §6`/`R2R`/`Subchapter T`/`CLT-TTC`, `Comodato Art. 579-585`, `Lei 5.764`, `NR-10/12`).

---

### V8-STACK-EPIC-B3: `Scenario Beta` Stack (`16 SP`, `3` Stories — Supersedes `STACK-EPIC-17` [`18 SP`] Minus Live Shipped Foundation)

- **`SS8-B3-001`: `80 B PassengerMobilityEnvelopeV50`, `96 B SpatialNoTransitPolygonV50`, `CVRP_HTLC_SYNC|`, `/api/l6/v1/mobility` & `kind=3` `R0_GUEST` (`6 SP` — Supersedes `SS-EP17-001`)**
  * **Daemons & ABI:** `col-kmsd` (`BpvpSovereigntyRouter` polygon extension), `col-execd`, `col-storaged`, `col-meshd`, `col-gatewayd`; adds `80 B PassengerMobilityEnvelopeV50` (`<= 15,000 um`, `<= 833 bp`, `<= 550 cB`, `0 BCC`, `< 500 ms` bypass, `gps_hardware_absent == 1`) + `96 B SpatialNoTransitPolygonV50` (`4` vertices + `Chi`/`Upsilon`/wheelchair overrides).
  * **Scope & Acceptance Criteria:** Integer Clarke-Wright `CVRP` achieves `eta_route >= 6,000 bp`; `CVRP_HTLC_SYNC|` coordinates cold/hot Euro-Totes over `DtnMmapSpoolRing` (`50 MiB`); `R0_GUEST` passes bind into volatile `80 B AnonymousSanctuaryTicketV50` (`kind = 3`, `0` SQLite rows); `/api/l6/v1/mobility` (`405` guards, `CanonicalizeContextUri` for legacy `ontology/v1/`) enforces QUDT SI integers.

- **`SS8-B3-002`: `112 B CargoManifestLotV50`, `96 B AutonomousRoamLeaseV50`, `224 B ConvivialExcursionMontageV50` (`EXCURSION_2PC|`), `/api/l6/v1/montage`, & `64 B ArteryHydroExergyIntertieStateV50` (`ARTERY_INTERLOCK|`) (`5 SP` — Supersedes `SS-EP17-002`)**
  * **Daemons & ABI:** `col-execd` (`SagaWalEntry` 2PC), `col-telemetryd` (`0x02` + `< 60 s` keepalives), `col-kmsd`, `col-gatewayd`; locks `transit_container_class` `0..4` (`3 = ARTICULATED_TRIKE_TRAILER_180KG`), reordered `0`-padding `64 B ArteryHydroExergyIntertieStateV50` (`uint32_t pex_supply_temp_mk` preventing `u16` overflow), `96 B AutonomousRoamLeaseV50`, & `224 B ConvivialExcursionMontageV50`.
  * **Scope & Acceptance Criteria:** `QudtEdgeSiNormalizer` converts `leaseDurationS -> ms`, `odometerAllowanceMeters -> mm`, `rechargedExergyJ -> uJ`; 2PC fails closed cleanly via `SagaWalEntry` if Faraday switch closed or capacity exceeded; `ARTERY_INTERLOCK|` enforces `< 5 ms` Red-Lever `0x02`, `>= 8,000`/`10,000 bp` river weir, Stage 3 `PEX-a` (`Priority-999 > 980 <= 380 cB > Compute-Follows-Heat`), and `1,400,000 ug_rms` `300 s` wheel swap; exposes `/api/l6/v1/montage` (`405` guarded).

- **`SS8-B3-003`: `64 B SharedBackhaulAndSqmQosLeaseV50`, Strict `|src - dst| == 1` `BETA_L7_DIODE|` (`L7-BETA-GTFS-05`, `WISP-06`) & Unified Gate 5 L7 Teardown RPC (`5 SP` — Supersedes `SS-EP17-003`)**
  * **Daemons & Topology:** `col-meshd` (`L2`, `32M`), `col-execd` (`L4`), `col-commonsd` (`L6`), `col-adversaryd` (`L7 <= 24M`, strictly `--uds-in /run/collective/ipc/l6_l7.sock`, `0` `--uds-out`, `0` direct `L2<->L7` or `l4_l7.sock` shortcuts).
  * **Scope & Acceptance Criteria:** `col-meshd` flows `SharedBackhaulAndSqmQosLeaseV50` (`CAKE <= 5 ms`, `>= 8,000 bp`, `VLAN 30`/`40 == 0` leak, `Scenario Zero` LAN cache, `ANATEL SCM <= 5,000`/`FCC Part 15`/`BGP IXP`) strictly through `l2_l3 -> l3_l4 -> l4_l5 -> l5_l6 -> col-commonsd`, which issues `BETA_L7_DIODE|` over `l6_l7.sock` into `col-adversaryd`; supports unidirectional inbound `L7-BETA-GTFS-05` (`0` outbound rider bytes), `L7-BETA-DOCK-01`, `WISP-06` (`47 U.S.C. § 230` / `17 U.S.C. § 512(a)` / `Marco Civil Art. 18` / `ANATEL Res. 680 & 614`), `UUNAA §6`/`UCEA`, & Unified Idempotent Gate 5 L7 Teardown RPC (`Phi_t = 0`, ACME revoke, `_tombstone` TXT, zero-roster/somatic proof prior to `< 100 ms` KMS wipe), verified in Catch2 & `lint_anti_bleed.sh`.

---

## Appendix A: Hardware, Kernel & External-FFI Target Profile (`0` Overlap with Scenario Waves)

These items from frozen [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) `5.14.0-RELEASE` and Waves A+B (`Gamma`/`Alpha`/`Beta`) remain essential physical-edge & native-dependency deliverables, cleanly separated from Scenario Wave software CTests so wave development stays hermetically verifiable on host/WASM (`0` Wave A/B SP bloat):

| Target Domain | Legacy IDs | Deferred Hardware / OS Kernel / External-FFI Scope |
| :--- | :--- | :--- |
| **L1 Physical Microcontrollers & Buses** | `SS-EP1-001..005` (`35 SP`) | `ATECC608A/B` CryptoAuthLib I2C, `libgpiod` GPIO/ISR (`reed-switch` / emergency relays), RS-485 Modbus RTU, SocketCAN BMS/VESC, MAX31865 PT100 SPI, glass pH ADC, HX711 load cells, `/dev/watchdog` brownout FSM, `ADXL355`/`IIS3DWB` SPI accelerometers, physical `GRBL`/`LinuxCNC` UART/CAN streamers, dual-channel `NR-12`/OSHA LOTO & cyclone relays, Red-Lever shunt contactors, physical Faraday GNSS cutoff switches, river weir actuators, Dual-NFC/RFID porch readers, Braille E-Ink Totem GPIO buttons. |
| **L2 Physical Radios, WireGuard, WISP & LMDB** | `SS-EP2-001..005` (`34 SP`), `SS-EP6-006` NIC, `SS-EP12-002` LoRa, Wave B WISP HW | Native Reticulum Network Stack, `SX1262` LoRa SPI / Linux netlink failover, `OpenWRT` / `B.A.T.M.A.N.-adv` / `60 GHz` directional bridges, kernel `tc cake` SQM & `WireGuard` CBR padding, `LMDB` DTN peerstore (`SS-EP2-003` T2), real `SOCK_SEQPACKET` UDS & `< 50 us` ARM64 bench, physical `VLAN 30`/`40` NIC switch trunks, live outbound TCP `GTFS-RT` poller HW harness. |
| **L3–L6 Heavy External Native FFI Engines** | `SS-EP3-001/002`, `SS-EP4-001/005`, `SS-EP5-001/002/007-T2`, `SS-EP6-002/004`, Wave B FFI | `RocksDB` + `IPLD CAR v2`, `Automerge`/`Yrs` Rust C FFI, **`128 MiB Wasmtime` C API** sandboxing (`col-execd` runs compiled C++20 `wf_*` `< 40M` in Waves A+B), `SQLCipher` + `Argon2id` sealed enclave + core-dump wipe verification, **`Arkworks` Rust `BBS+`** pairing + SMT revocation (`ed25519_scalar` runs local Wave B checks), `Oxigraph` Rust SPARQL/RDF FFI, and **Host `OpenCASCADE` `STEP` B-Rep CAM** slicer (`0 STEP` in `L1b <= 256 MiB` WASM). *(All pure-software C++20 equivalents are ALREADY shipped/active in `5.14` or Waves A+B!)* |
| **Physical Edge Soak, Fuzz & Systemd Bench** | `SS-EP8-002..005` | Physical G1–G4 bench probes on real target SoC, `LibFuzzer`/`AFL++` UDS fuzzing CI, Linux `ip netns`/`tc netem` 72h partition test, automated Scenario Omega kill + `/proc/<pid>/fd/` Valgrind leak script, live Linux kernel `systemctl` deployment, thermal receipt/QR waterproof & E-Ink SPI display drivers, remote `x86_64` GitHub Actions execution of `sovereign_parity.yml`. |
