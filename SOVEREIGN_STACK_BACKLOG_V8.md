# THE SOVEREIGN STACK — PRODUCT BACKLOG V8 (`6.0.0-WAVE-A`: LAYERS 1–7, COLLECTIVE OASIS BEACON & HARDWARE/FFI SEPARATION)

**Document Version:** `6.0.0-WAVE-A` (Post-Sprint 34 Clean-Slate Pure-Software Re-Architecture over Frozen [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) `5.14.0-RELEASE`)  
**Date:** `2026-11-25`  
**Git Anchor:** `arch-v2-genesis` @ `f7c608c` (`47/47` Host CTests, `0` FP / `0` `fmov` across 5 L2–L5 `.o` targets, `320M` slice / `9` POSIX daemons, RFC 6455 WSS `/ws/v1`, `50 MiB` DTN spool, `ed25519_scalar.hpp`)  
**Companion Backlogs (`0` Cross-Pillar SP Overlap):**
- **Pillar 1 (Oasis Game `Layer 1b` Simulation):** [`PRODUCT_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V8.md) (`34 SP` Wave A + `445 SP` Carried Foundation)
- **Pillar 3 (Layer 6 Application Lenses & Sovereign Asset Base):** [`L6_LENSES_AND_ASSETS_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V8.md) (`34 SP` Wave A)
- **Wave A Rotating Triad Record & Ratification Roll:** [`docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md`](file:///Users/raffaine/dev/collective/docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md) (`6/6` Council `AYE`)

**V8 Pillar 2 Accounting (`0` Overlap with Pillars 1 & 3):**
- **Carried Immutable `5.14.0-RELEASE` Pure-Software Foundation:** **`40 DONE (292 SP)`** (`STACK-EPIC-7, 9, 10, 11, 13, 14` 100% Closed + `DONE` stories across `Epics 3–6, 8, 12`)
- **Net-New Wave A Stack Pure-Software Scope:** **`3 Epics / 12 Stories / 63 SP`** (`V8-STACK-EPIC-A1` [`29 SP`, Zero + Beacon], `V8-STACK-EPIC-A2` [`20 SP`, Tau], `V8-STACK-EPIC-A3` [`14 SP`, Sigma]) — **`NOT STARTED`**
- **Quarantined Out of Scenario Waves (Appendix A — Hardware, Kernel & External-FFI Profile):** Physical drivers (`Epics 1–2`), heavy native external FFI (`RocksDB`, `LMDB`, `SQLCipher`, `Arkworks BBS+`, `Oxigraph`, `Wasmtime C API`, `Automerge/Yrs`), & physical bench/soak suites (`G1–G4`, `AFL++`, `tc netem`, Valgrind/`systemctl`)
- **Held Strictly for Wave B Review:** Remainder of `STACK-EPIC-16` (`Gamma` `GN 1/1`/Soil & `Alpha` `MaterialStockLotV50`/`RecursiveCompositeNodeV50`) + `STACK-EPIC-17` (`Beta` Mobility/Faraday/`GTFS-RT`)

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
| **`SS-EP16-002` Gamma/Alpha, `SS-EP16-003` (`6 SP`), `STACK-EPIC-17` (`18 SP`)** | `~24 SP` | **HELD FOR WAVE B** | Evaluated during Wave B rotating rounds (`Gamma`, `Alpha`, `Beta`). |
| **`Epics 1–2` (`69 SP`), `SS-EP8-004/005` (`12 SP`), & native HW/FFI parts of `Epics 3–6, 8, 12`** | Separated Profile | **MOVED TO APPENDIX A** | Dedicated **Hardware, Kernel & External-FFI Target Profile** (`0` Scenario SP bloat). |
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

## Appendix A: Hardware, Kernel & External-FFI Target Profile (`0` Overlap with Scenario Waves)

These items from frozen [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) `5.14.0-RELEASE` remain essential physical-edge & native-dependency deliverables, cleanly separated from Scenario Wave software CTests so wave development stays hermetically verifiable on host/WASM:

| Target Domain | Legacy IDs | Deferred Hardware / OS Kernel / External-FFI Scope |
| :--- | :--- | :--- |
| **L1 Physical Microcontrollers & Buses** | `SS-EP1-001..005` (`35 SP`) | `ATECC608A` CryptoAuthLib I2C, `libgpiod` GPIO/ISR (`reed-switch` / emergency relays), RS-485 Modbus RTU, SocketCAN BMS, MAX31865 RTD SPI, `/dev/watchdog` hardware brownout FSM. |
| **L2 Physical Radios, WireGuard & LMDB** | `SS-EP2-001..005` (`34 SP`), `SS-EP6-006` NIC, `SS-EP12-002` LoRa | Native Reticulum Network Stack, SX1262 LoRa SPI / Linux netlink failover, WireGuard kernel control plane & CBR padding, `LMDB` DTN peerstore (`SS-EP2-003` T2), real `SOCK_SEQPACKET` UDS & `< 50 us` ARM64 bench, physical VLAN 30 NIC binding. |
| **L3–L6 Heavy External Native FFI Engines** | `SS-EP3-001/002`, `SS-EP4-001/005`, `SS-EP5-001/002/007-T2`, `SS-EP6-002/004` | `RocksDB` + `IPLD CAR v2`, `Automerge`/`Yrs` Rust C FFI, `Wasmtime` C API fuel metering, `SQLCipher` + `Argon2id` sealed enclave + core-dump wipe verification, `Arkworks` Rust `BBS+` pairing + SMT revocation, `Oxigraph` Rust SPARQL/RDF FFI. *(All pure-software C++20 equivalents are ALREADY shipped/active in `5.14` or Wave A!)* |
| **Physical Edge Soak, Fuzz & Systemd Bench** | `SS-EP8-002..005` | Physical G1–G4 bench probes on real target SoC, `LibFuzzer`/`AFL++` UDS fuzzing CI, Linux `ip netns`/`tc netem` 72h partition test, automated Scenario Omega kill + `/proc/<pid>/fd/` Valgrind leak script, live Linux kernel `systemctl` deployment, remote `x86_64` GitHub Actions execution of `sovereign_parity.yml`. |
