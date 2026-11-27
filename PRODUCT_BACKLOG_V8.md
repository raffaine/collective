# OASIS ENGINE PRODUCT BACKLOG V8 — WAVE A: GAME SIMULATION (`LAYER 1b`), COLLECTIVE OASIS BEACON & PROGRESSIVE HEALTH SPINE

**Document Identifier:** `OASIS-BACKLOG-V8.0-WAVE-A`  
**Version:** `8.0.0-WAVE-A` (Post-Sprint 34 Re-Architected Baseline over Frozen [`PRODUCT_BACKLOG_V7.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) `V7.15`)  
**Date:** `2026-11-25`  
**Git Anchor:** `arch-v2-genesis` @ `f7c608c` (`47/47` Host CTests, `0` steady-state tick allocs, `<= 256.00 MiB` static WASM `-sALLOW_MEMORY_GROWTH=0`, `3.7M` `.wasm`)  
**Companion Backlogs (`0` Cross-Pillar SP Overlap):**
- **Pillar 2 (Sovereign Stack L1–L7):** [`SOVEREIGN_STACK_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V8.md) (`63 SP` Wave A + `292 SP` Carried Foundation)
- **Pillar 3 (Layer 6 Application Lenses & Sovereign Asset Base):** [`L6_LENSES_AND_ASSETS_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V8.md) (`34 SP` Wave A)
- **Wave A Rotating Triad Record & Ratification Roll:** [`docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md`](file:///Users/raffaine/dev/collective/docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md) (`6/6` Council `AYE`)

**V8 Pillar 1 Accounting:**
- **Carried Immutable V7.15 Core Foundation:** **`64 DONE (445 SP)`** (`EPIC-1, 2, 3, 6, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 21` 100% Closed + DONE stories in Epics `4, 5, 7`)
- **Net-New Wave A Game Simulation Scope:** **`3 Epics / 6 Stories / 34 SP`** (`V8-GAME-EPIC-A1` [`11 SP`], `V8-GAME-EPIC-A2` [`11 SP`], `V8-GAME-EPIC-A3` [`12 SP`]) — **`NOT STARTED`**
- **Deferred / Held Outside Wave A:** `EPIC-19` & `EPIC-20` (`28 SP` held for Wave B `Gamma`/`Alpha`/`Beta`); `STORY-4.3` & `STORY-7.1` physical HW/transport endurance (`13 SP` carried on HW/FFI Horizon)

---

## 1. Strategic Architecture & Immutable Game Invariants

Oasis (`core/1_simulation/`, **`Layer 1b`**, strictly outward **`QUALITY_SIMULATED = 0x01`**) is the embodied 3D physical-world resilience simulator & Software-In-The-Loop (SITL) digital twin. Every Wave A story answers: *"How does this scenario actually **play** in Oasis, and what physical actions, biological/health loops, and deterministic constraints must the engine simulate?"*

### 1.1 Non-Negotiable `Layer 1b` Constraints Preserved in V8
1. **Strict Anti-Bleed (`SBR-1..5`):** Zero Sovereign Stack daemons, zero direct sockets, zero Ed25519 private keys or OpenSSL linked into `oasis_engine` (headless canary digests use a tiny keyless SHA-256 helper only), zero SQLite, zero runtime BPMN XML parsing in `OasisApplication`.
2. **Somatic & Cognitive Isolation (`HealthCore` & `ThirdEye` Quarantine):** `HealthCoreV1` (`48 B`, Wave A), `HealthNutritionV2Delta` (`40 B`, Wave B), `HealthClinicalV3Delta` (`48 B`, Wave F), `cognitive_psychology.hpp` (`832 B`), `ChillLoop` subjective strain, and `ThirdEyeR0GroundingSlot` (`40 B`) live **100% inside `Layer 1b` client RAM**. **`0` bytes** cross `uhai_ring_buffer.hpp` (`TOTAL_SHM_SIZE == 65,728 B`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872 B`) except Sigma's blinded 1-bit `STEWARD_UNAVAILABLE_RESTING` state. Zero `ICD`/`DSM` diagnostic tags and zero stress/burnout `%` bars (**Zero-Stat Liberation**).
3. **Zero-Allocation & `wasm32`/`arm64` ABI Discipline:** All new Wave A engine state lives as `alignas(8)` PODs inside `OasisApplication` **Section 1** (or fixed Flecs components), keeping **Section 2's exact 8 `std::unique_ptr`s** untouched (`sizeof(OasisApplication) % 8 == 0 && alignof == 8`, `-Wall -Wextra -Wpadded -Werror`, `0` steady-state tick heap allocations across `#35`/`#47`, `<= 256.00 MiB` static linear WASM memory inside `67.62 MiB` `kHeadroomCushionBytes`).
4. **Canonical 64-Bit Fixed-Point SI Units (`CCI-6`):** Zero IEEE-754 floats on UHAI/canary wire records; canonical **`1 cB = 0.1 dBA`** (`550 cB` Tau day, `420 cB` Zero rack day, `380 cB` night corridor/household, `350 cB` post-21:00 vestibule, `300 cB` Sigma bedroom latch) and **`1 MJ = 10^12 uJ`** (`43,200,000,000,000 uJ/day`).
5. **Canary POD Namespace Separation:** `OasisApplication` defines keyless `0x01` PODs **`oasis::core::OasisCanaryPolicyBounds` (`24 B`)** and **`oasis::core::OasisCanaryFitnessSnapshot` (`64 B`)**, avoiding any ODR/`static_assert` collision with Sovereign Stack `collective::v51::NodePolicyProfileV50` (`80 B`) and `NodeFitnessVectorV50` (`128 B`).

---

## 2. Carried Foundation & Legacy V7.15 Supersession Ledger

| Legacy V7.15 Reference | Status in V7.15 | V8 Pillar 1 Disposition | Notes / Target |
| :--- | :---: | :--- | :--- |
| `EPIC-1..3, 6, 8..17, 21` + `4.1/2/4/5, 5.2..5, 6.1..5, 7.2..4` | `64 DONE (445 SP)` | **IMMUTABLE FOUNDATION** | Preserved intact (`47/47` Host CTests, ASan `#35`/`#47`, `3.7M` `.wasm`). |
| `STORY-2.4` | `SUPERSEDED (7 SP)` | **REMAINS SUPERSEDED** | Replaced by `EPIC-21` Socratic Action Agency (`5,192` assertions PASS). |
| `STORY-18.1` (`5 SP`) | `NOT STARTED` | **SUPERSEDED & REPLACED** | Replaced by **`OAS8-W1-002`** (Collective Oasis Beacon + `RunHeadlessCanary10k` + `SoilBiologyRegisters`). |
| `STORY-18.2` (`5 SP`) | `NOT STARTED` | **SUPERSEDED & REPLACED** | Split cleanly across **`OAS8-W1-002`** (Zero Merger Cover-Crop Seal) & **`OAS8-W2-001`** (Tau 4 Pathways / `R0_GUEST`). |
| `STORY-18.3` (`4 SP`) | `NOT STARTED` | **SUPERSEDED & REPLACED** | Expanded cleanly into **`OAS8-W3-001`** (Sigma Latch / Work-Bee / Root Washer) + **`OAS8-W3-002`** (`HealthCoreV1`). |
| `STORY-5.1` (`7 SP`), `STORY-5.6` (`6 SP`), `STORY-7.5` (`6 SP`) | `PARTIAL (19 SP)` | **FOLDED (WAVE-BY-WAVE)** | `--sitl` CLI core shipped S34; Wave A Canary (`OAS8-W1-002`, `W2-001`, `W3-001`) + Pillar 3 `L6A-W3-003` Qualification supersede flat 25-doc sweep; Waves B–F fold per Wave. |
| `STORY-4.3` (`6 SP`), `STORY-7.1` (`7 SP`) | `PARTIAL (13 SP)` | **CARRIED ON HW HORIZON** | L1b UHAI boundary complete; physical STM32 & live multi-host Reticulum endurance sit outside Wave Scenario SPs. |
| `EPIC-19` (`14 SP`), `EPIC-20` (`14 SP`) | `NOT STARTED (28 SP)` | **HELD FOR WAVE B** | Re-architected cleanly during Wave B council (`Gamma`/`Alpha`/`Beta`), plus `HealthCoreV2` + `SoilBiologyRegisters`. |

---

## 3. Wave A Epics & User Stories (`V8-GAME-EPIC-A1`..`A3` — `34 SP`, `6` Stories)

---

### `V8-GAME-EPIC-A1`: Scenario Zero & Collective Oasis Beacon Playable Simulation (`11 SP` — Round 1 Primary)
**Epic ID:** `V8-GAME-EPIC-A1` | **Estimate:** `11 SP` (`2` Stories) | **Status:** `NOT STARTED` | **Priority:** `P0 Critical`  
**Focus:** Embody Scenario Zero's physical compute/storage homestead infrastructure in `OasisApplication`, generalize Zero/Tau's Beacon into the **Collective Oasis Beacon** player bootstrap loop, deliver deterministic `10,000`-tick headless WASM Canary verification (`0x01`), and establish the `32 B SoilBiologyRegisters` extension seam (`coverCropLivingSoilSealed` in Wave A -> full Wave B soil biology).

---

#### Story `OAS8-W1-001`: Zero Thermodynamic Build Racks, Storage `PaaS` Pool, `$R_0$` Pocket Drives & Solar Compute `SaaS`
* **ID:** `OAS8-W1-001` | **Points:** `6 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **User Story:** *As a player running a Sovereign Software & Digital Commons homestead in Oasis, I want my server closet's electric draw, hydronic waste heat, night quiet throttling, Khronos dormancy, substrate-drift adapter repairs, erasure-coded storage racks, and personal `$R_0$` pocket drives to behave authentically inside Lot 402.*
* **Game Loop & Physical Actions (`Layer 1b`):**
  1. **Nocturnal Acoustic & Thermal Envelope Coupling (`StorageAndComputeRackState`, `48 B`, `alignas(8)` — alongside untouched `48 B ScenarioZeroRackState`):**
     - Extends `StepScenarioZeroRackThermalLoop()` (`oasis_application.hpp:1779`): daytime builds run up to `420 cB` (`<= 450,000 mW` rack tier / `850 W` CI burst) capturing `>= 8,000 bp` (`8,200 bp` baseline air/exhaust-coil) OR `>= 8,500 bp` (`8,850 bp` closed liquid CNC copper cold-plate + double-wall `316L` BPHE) into a wool-jacketed Stage 1 `150 L` buffer (`627,600 J/K` thermal capacitance), feeding `arch.warm_shower_stall` strictly downstream of a passive mechanical `TMV` anti-scald cap (`<= 321,150 mK` / `48.0 °C`; safe soaking bath `40.5 °C` / `313,650 mK`) AND the Zone 0/1 seedling-mat heat sink (`greenhouse_preheat_temp_mk`). Pairs explicitly with `Scenario Tau`'s `arch.hot_water_tank_ssr` (`entity.hot_water_tank_01`) for weekly solar-peak `+5..15 K` *Legionella* pasteurization trim (`>= 333,150 mK` / `60.0 °C`).
     - Enforces **`Priority-999` Life-Safety `>` `Priority-980` (`<= 380 cB` / `<= 65,000 mW` passive curve during `cal.hour >= 22u || cal.hour < 6u || quiet_hours_override_for_test_`, `<= 300 cB` closed bedroom latch) `>` `Compute-Follows-Heat`**: defers heavy `DeterministicComputeBatchLeaseV50` jobs (`COMPILATION_AS_A_SERVICE`, `OASIS_AND_FEA_SIMULATION_SAAS`, `CAD_CAM_AND_MEDIA_RENDER_SAAS`, `EPISTEMIC_AND_CLINICAL_COMPUTE_SAAS`) into `Scenario Beta` solar surplus peaks (`aff.schedule_compute_batch`) while overnight warmth draws from daytime-charged wool-insulated storage.
  2. **Khronos Dormant Equilibrium ("TeX Asymptote") & Substrate-Drift Gameplay:**
     - Incident-free mature automation modules settle to `khronos_phase = 6 (DORMANT)` with zero attention pings and negligible wear (`91%` variety attenuation).
     - Upgrading lot hardware (e.g., Stage I appliance -> Stage II RISC-V retrofit) creates a register version mismatch (`khronos_phase = 7`), logs an outward `FailureTraceEvent` (`0x01`), halts only the affected script cleanly, and exposes **`aff.forge_substrate_adapter`** at `FABRICATION_BENCH` / `arch.sovereign_node_rack` to patch and return smoothly to Dormant Equilibrium.
  3. **Sovereign Data Storage `PaaS` Pool (`arch.sovereign_storage_vault_rack`) & Tactile `$R_0$` Pocket Drive (`item.r0_pocket_drive_nfc`):**
     - Models physical NVMe/HDD rack capacity (`storage_capacity_bytes`, `storage_used_bytes`), RS `(k, n)` bit-rot scrub power (`aff.scrub_erasure_shards`), **$D_{\mathrm{storage}} \to 0$**, and **Commons Pre-Emption** (`commons_preemption_active` shedding external L7 archival leases the instant local homestead/clinic records need space) with zero network routing logic in Zero (`dataTransferDelegatedToScenarioBeta == true`).
     - Embodies **`item.r0_pocket_drive_nfc`** (`DISCRETE_SOLID`, `< 40 mm`, `~45 g`, `20 mL`) with 3 tactile affordances: `aff.mount_pocket_drive`, `aff.export_usb_iso_seed`, and `aff.crypto_shred_pocket_drive` (immediate unilateral `rightToDestroyPersonalDataGuaranteed` wipe).
* **Technical / ABI Deliverables:**
  - `StorageAndComputeRackState` (`48 B`, `alignas(8)` Section 1 POD, `-Wpadded -Werror`, `0` tick allocs) in `core/1_simulation/src/engine/app/oasis_application.hpp`.
  - Night quiet clamp, dual shower+greenhouse hydronic heat routing, `khronos_phase` drift wake-up, `arch.sovereign_storage_vault_rack`, `item.r0_pocket_drive_nfc`, and affordances in `affordance_system.hpp`.
  - Catch2 suite: `core/1_simulation/src/tests/test_v8_zero_rack_paas_saas.cpp`.
* **Acceptance Criteria:**
  * Night hours (`Priority-980`) veto `Compute-Follows-Heat` and clamp rack noise `<= 380 cB` / `<= 65,000 mW` (`Priority-999 > Priority-980 > Compute-Follows-Heat`); daytime bursts keep `<= 420 cB` and reject `>= 8,000 bp` (air/exhaust coil) or `>= 8,500 bp` (closed liquid cold-plate + BPHE) waste heat to the `150 L` (`627,600 J/K`) shower/seedling buffer under a `<= 48.0 °C` mechanical TMV cap plus Tau solar SSR weekly `>= 60.0 °C` *Legionella* trim.
  * Hardware tier change triggers localized `SUBSTRATE_DRIFT` -> `aff.forge_substrate_adapter` -> Dormant Equilibrium without disturbing unrelated homestead tasks.
  * `aff.crypto_shred_pocket_drive` zeroizes `$R_0$` pocket-drive payload locally with `0` external transport code and `0` steady-state tick allocations (`ASan` verified).

---

#### Story `OAS8-W1-002`: Collective Oasis Beacon `L1b` Bootstrap, `10,000`-Tick Canary Harness & `SoilBiologyRegisters` Merger Seam
* **ID:** `OAS8-W1-002` | **Points:** `5 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **User Story:** *As a newcomer discovering Oasis on the web or rehearsing a node evolution, I want to preview Lot 402 live via the Collective Oasis Beacon, verify a deterministic 10,000-tick headless canary inside 256 MiB WASM, export my signed local seed to bootstrap my own offline instance, and watch merged nodes seal retired cultivation plots into living cover crops.*
* **Game Loop & Physical Actions (`Layer 1b`):**
  1. **Collective Oasis Beacon Loop (`BeaconBootstrapState`, `32 B`, `alignas(8)`):**
     - `WEB_BEACON_PREVIEW`: Loads Day-0 accessibility flags (`a11y_flags`: `AAA_CONTRAST`, `TTS`, `BRAILLE_HID`, `OPEN_DYSLEXIC`, `switch_dwell_ms`) *before* identity ceremonies (`Round 2 Refinement`), previews Pathways 1–4 + `CompanionAnimalEntity` on Lot 402 with calm pull-only pacing (`<= 550 cB` beacon cap).
     - `SIGNED_BUNDLE_HANDOFF` & `AUTOPOIETIC_LOCAL`: Player exports signed local bundle via `arch.oasis_rendezvous_beacon` / `aff.export_usb_iso_seed` onto `item.r0_pocket_drive_nfc`, tracks Beacon transition (`LEGACY_BEACON -> PROXY_DEMOTED [< 100 ms KMS wipe, 64 MiB proxy target] -> AUTOPOIETIC_LOCAL`), and unlocks offline player-to-player LAN/USB seeding (`seeded_peers_count`).
  2. **Deterministic `10,000`-Tick Headless Canary (`OasisApplication::RunHeadlessCanary10k(uint64_t seed)`):**
     - Reuses Sprint 34 `--sitl --ticks --export-trace` CLI (`main.cpp:59-73`) & `SimulationFailureTraceRecorder` (`48 B`), parameterized by **`OasisCanaryPolicyBounds` (`24 B`)** and emitting **`OasisCanaryFitnessSnapshot` (`64 B`)** (`f_repro, f_latency, f_salvage, f_calm, f_ergo` weighted `2500/2000/2000/2000/1500 / 10000`, floor `>= 7,000 bp`, `canary_ticks_executed >= 10,000`, keyless SHA-256 snapshot digest, tagged strictly `QUALITY_SIMULATED = 0x01`, peak WASM `<= 268,435,456 B`, `0` tick allocs).
  3. **Visual 6-Gate `CELLULAR_NODE_MERGER` Voxels & `SoilBiologyRegisters` (`32 B`) Seam:**
     - Preserves **`40 B SoilCellRegisters`** (`soil_physics.hpp:26-41`) and `StepSoilPhysics()` bit-exact for legacy tests `#2..#47`.
     - Introduces modular sibling **`SoilBiologyRegisters` (`32 B`, `alignas(8)`)** executed post-physics (`StepSoilPhysics() -> StepSoilBiology()`): Wave A activates **`cover_crop_living_soil_sealed`** sealing merged/fallow cultivation plots with living nitrogen-fixing cover-crop voxels across 6 Merger Gate transitions; reserves `mycorrhizal_colonization_bp`, `earthworm_activity_bp`, `bsfl_compost_biomass_g`, `rhizosphere_cover_bp`, `fungal_to_bacterial_ratio_bp`, `vegetative_propagule_vigor_bp`, and `vegetative_tuber_stage` cleanly for **Wave B `Gamma`**!
* **Technical / ABI Deliverables:**
  - `BeaconBootstrapState` (`32 B`), `OasisCanaryPolicyBounds` (`24 B`), `OasisCanaryFitnessSnapshot` (`64 B`), keyless SHA-256 snap helper (`0` private keys in `L1b`), `RunHeadlessCanary10k(seed)` in `oasis_application.hpp` & `main.cpp`.
  - `SoilBiologyRegisters` (`32 B`) in `soil_physics.hpp` (or sibling `soil_biology.hpp`) + 6-gate merger voxel states in `DynamicVoxelStore`.
  - Catch2 suite: `core/1_simulation/src/tests/test_v8_oasis_beacon_and_10k_canary.cpp`.
* **Acceptance Criteria:**
  * Identical `seed` across native and `wasm32` produces bit-identical `64 B OasisCanaryFitnessSnapshot` digests (`canary_ticks_executed >= 10,000`, `composite_fitness_bp >= 7,000`, `0` steady-state tick allocs, `< 256.00 MiB` linear memory).
  * `SoilCellRegisters` remains `40 B`; `CELLULAR_NODE_MERGER` Gate 4 renders `cover_crop_living_soil_sealed == 1` living cover-crop voxels without mutating abiotic `#2..#47` regressions.

---

### `V8-GAME-EPIC-A2`: Scenario Tau 4-Pathway Inclusion, Companion Kinship & Stage I Shims (`11 SP` — Round 2 Primary)
**Epic ID:** `V8-GAME-EPIC-A2` | **Estimate:** `11 SP` (`2` Stories) | **Status:** `NOT STARTED` | **Priority:** `P0 Critical`  
**Focus:** Transform onboarding into embodied 3D Lot 402 social/physical space across Pathways 1–4 (`R0_GUEST`), living-room NFC/Shamir $\mathbb{Z}_\ell$ ceremonies, permanent `$R_0$` assistive hardware, sentinel-free companion animals, and Priority-`999` Stage I appliance shims.

---

#### Story `OAS8-W2-001`: Four-Pathway Lot 402 Onboarding, Co-Present NFC/Shamir Ceremonies, Permanent `$R_0$` Gear & `$R_0$` Third-Eye Grounding
* **ID:** `OAS8-W2-001` | **Points:** `6 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **User Story:** *As a newcomer, disabled co-steward, or zero-device walk-in guest arriving at Lot 402, I want every arrival pathway—from borrowing a porch tiffin without entering my bedroom to tapping an unnumbered brass fob in under 500 ms with permanent assistive equipment—to feel warm, accessible, and completely free of bureaucratic surveillance.*
* **Game Loop & Physical Actions (`Layer 1b`):**
  1. **Four Embodied Pathways on `suburban_lot_402.json` (`TauSanctuaryAndPocketDriveState`, `48 B`):**
     - *Pathway 1 (Hybrid Neighbor):* Interacts in `$R_1$` (`room.kitchen_dining` tiffin drop `[12,1,4]` + `room.attached_garage` `[9..10,1,13]`) ONLY; private `$R_0$` bedroom sealed. Post-`21:00` pickups divert to the street-side insulated vestibule clamped at **`<= 350 cB`**.
     - *Pathway 2 (Residential Co-Steward):* Starts at `R_init = 0 bp`, `$B = 10,000 bp$`, `43.2 MJ/day` (`43.2e12 uJ/day`), **`fiat_vote_weight_bp == 0`** (`Phi_0 = \$20,000` mints `0 bp` voice).
     - *Pathway 3 (Visiting Artisan):* `aff.present_kappa_equivalence` opens `T1–T3` benches immediately without beginner tutorials.
     - *Pathway 4 (`R0_GUEST`):* Zero screens, zero accounts, zero `ICD`/`DSM`. Dispenses physical **`item.tau_brass_sanctuary_fob`** + **`item.passive_nfc_tiffin_fob`** (`< 500 ms`) from `>= 500 bp` (`1,000 bp` Lot 402) reserve + warm meals/shower at `0 bp`/`0 BCC`.
  2. **Co-Present Living-Room Ceremonies & Permanent `$R_0$` Assistive Gear (`16 B R0AssistiveGearComponent`):**
     - `arch.tau_nfc_vouch_table` (`room.living_space`) hosts `< 40 mm` `2-of-3` household vouches (`aff.nfc_vouch_ceremony`) and `<= 60,000 ms` `3-of-5` friend recovery taps (`aff.run_shamir_recovery_circle`, `0` private key material in `L1b`).
     - `item.r0_assistive_wheelchair_open`, `item.r0_refreshable_braille_slate`, & `item.r0_sensory_earmuffs_300cb` carry `permanence_locked = 1`, `requisition_forbidden = 1`, `decomm_preserved = 1`; slate interaction loads volatile `$R_0$` AAA profile (`>= 70,000 bp` contrast, Braille, TTS, dwell) and auto-wipes on departure (`0` UHAI bytes).
  3. **Optional `$R_0$` Third-Eye Grounding (`ThirdEyeR0GroundingSlot`, `40 B`, `0 B` UHAI) & Cold-Snap Canary (`TauInclusionFitnessSnapshot`, `32 B`):**
     - Nightstand/pocket-drive affordance (`aff.integrate_pocket_drive_third_eye`, opt-in default `0`, zero nag bars) updates local `$R_0$` State $S_k$ & Fidelity $F_k$ (`"Virtual Mirage" [FOG!]` decay, `trueSovereignty = 10,000 - D_t`), preserving unmonitored `layer7_freepass_ready = 1`.
     - `RunHeadlessCanary10k` validates 10k-tick winter cold-snap (`ambient < 285,150 mK`): `F_baseline == 10,000 bp` hard lock, `sanctuary_reserve_bp >= 500`, `composite_tau_bp >= 7,500 bp` (`3000/2000/2000/1500/1500 / 10000`).
* **Technical / ABI Deliverables:**
  - `TauSanctuaryAndPocketDriveState` (`48 B`), `TauInclusionFitnessSnapshot` (`32 B`), `ThirdEyeR0GroundingSlot` (`40 B`), Flecs `R0AssistiveGearComponent` (`16 B`), Pathway `1..4` zone/acoustic rules, & catalog items/affordances.
  - Catch2 suite: `core/1_simulation/src/tests/test_v8_tau_pathways_and_cold_snap.cpp`.
* **Acceptance Criteria:**
  * `R0_GUEST` acquires `item.tau_brass_sanctuary_fob` & full meal/warm-shower access in `< 500 ms` with `0 bp`/`0 BCC`/`0` PII logs.
  * `Phi_0` contribution keeps `fiat_vote_weight_bp == 0`; `R0AssistiveGearComponent` survives `TauNodeDecommissionIntent` transitions; `ThirdEyeR0GroundingSlot` emits `0 B` to UHAI; winter cold-snap 10k canary passes `F_baseline == 10,000 bp` & `composite_tau_bp >= 7,500 bp`.

---

#### Story `OAS8-W2-002`: Domesticated Non-Human Companion Kinship (`CompanionAnimalEntity`) & Stage I 4-Shim Pack (`Priority 999`)
* **ID:** `OAS8-W2-002` | **Points:** `5 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **User Story:** *As a steward or crisis guest arriving with a dog, cat, or support animal on Day 0, I want companions co-onboarded as sentient `$R_0/R_1$` kin who help calm my nervous system and get peer relief care when I rest—and as a homestead host, I want our 4 salvaged appliances wrapped in shims that shed heavy EV/heater loads before tripping the breaker on medical gear.*
* **Game Loop & Physical Actions (`Layer 1b`):**
  1. **Sentient Companion Kinship (`std::array<CompanionAnimalEntity, 4>` + `u64 count_and_mask` = `456 B` fixed Sec-1 array, `CompanionAnimalEntity == 112 B`):**
     - **Architectural Isolation:** Strictly separate from coop-bound livestock `96 B PastureHenAgent` (`oasis_application.hpp:141, 4773`). Supports `DOG`, `CAT`, `SERVICE_COMPANION` across Pathways `1..4` (`pet_rent_bp == 0` hard invariant, `severance_forbidden == 1`), `arch.companion_animal_hearth_bed` + indoor/wildlife-buffered courtyard roaming, species-appropriate `$B_{\mathrm{baseline}}$` nourishment (`item.companion_animal_nourishment_ration`), `$R_1/R_2$` Companion-Care Relief Pod activation whenever `steward_unavailable_resting == 1` or `CareLeave` is active, and wordless **`aff.companion_somatic_coregulation`** feeding Sigma stress relief (`mandatoryGroupSocializationForRecoveryBanned`).
  2. **Stage I Scavenged 4-Shim Pack (`TauStage1ApplianceShimPack`, `32 B` + existing `40 B ToolTwinCapabilityV50` `0x04 -> 0x08`):**
     - Attaches `ToolTwinCapabilityV50` (`SCAVENGED_L7_SHIMMED` `0x04`) via `aff.calibrate_stage1_shims` to Lot 402's 4 Day-0 loads: `arch.main_breaker_panel_9600w` (`9,600,000 mW` CT-clamp), `entity.kitchen_fridge`, `entity.garage_chest_freezer`, and `entity.hot_water_tank_01` (`arch.hot_water_tank_ssr`, doubling as both a Priority-`999` sheddable load and the weekly solar-peak `+5..15 K` *Legionella* pasteurization trim paired with Zero's Stage 1 `150 L` hydronic buffer).
     - Models Priority-`999` breaker load shedding (drops water heater/EV before assistive/medical equipment in `<= 100 ms`), and `aff.upgrade_appliance_stage2_shim` (`0x04 -> 0x08` RISC-V PID retrofit) raising `F_hardware` and triggering Zero's Substrate Drift loop.
* **Technical / ABI Deliverables:**
  - Fixed Section-1 `std::array<CompanionAnimalEntity, 4>` (`456 B`, zero extra Sec-2 `std::vector` pointers, preserving `arm64`/`wasm32` `0 mod 8` parity) + `TauStage1ApplianceShimPack` (`32 B`) in `oasis_application.hpp`.
  - `aff.{co_onboard_companion_animal, care_companion_animal, companion_somatic_coregulation, calibrate_stage1_shims, upgrade_appliance_stage2_shim}`.
  - Catch2 suite: `core/1_simulation/src/tests/test_v8_tau_companion_kin_and_shims.cpp`.
* **Acceptance Criteria:**
  * `PastureHenAgent` (`96 B`) remains untouched on eggs/poultry foraging; `CompanionAnimalEntity` (`112 B`) co-onboards across all 4 pathways with `pet_rent_bp == 0`, activates `relief_pod_active` on steward rest/care-leave, and lowers `HealthCoreV1` allostatic strain wordlessly.
  * `9,600,000 mW` breaker overload triggers Priority-`999` shedding protecting assistive sockets in `<= 100 ms` with `0` steady-state heap allocations.

---

### `V8-GAME-EPIC-A3`: Scenario Sigma Homeostasis, Sanctuary Latch & Progressive `HealthCoreV1` Spine (`12 SP` — Round 3 Primary)
**Epic ID:** `V8-GAME-EPIC-A3` | **Estimate:** `12 SP` (`2` Stories) | **Status:** `NOT STARTED` | **Priority:** `P0 Critical`  
**Focus:** Embody Scenario Sigma's zero-friction Sanctuary Door Latch, rotational Work-Bees, `>= 3` drop drudgery automation quest (`item.rotary_root_washer_24v`), `<= 15 h/wk` Anti-Burnout Pacing Gate, AND deliver `HealthCoreV1` (`human_health.hpp`, Wave A->B->F progressive spine) in pure `Layer 1b` RAM.

---

#### Story `OAS8-W3-001`: Day-0 Sanctuary Latch (`300 cB`), Autonomic Hold, Rotational Work-Bees & Root-Washer Anti-Burnout Loop
* **ID:** `OAS8-W3-001` | **Points:** `6 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **User Story:** *As Dr_Sofia / a steward in Lot 402, I want sliding my wooden-and-brass bedroom latch to give me instant quiet rest without guilt or manual chores piling up on my friends, and I want exhausting root-scrubbing tasks dropped multiple times to unlock crafting a 24V rotary washer that removes the drudgery permanently.*
* **Game Loop & Physical Actions (`Layer 1b`):**
  1. **Wooden & Brass Bedroom Sanctuary Latch (`arch.sigma_sanctuary_latch` @ `[14,1,8]` + `32 B SigmaRestAndAntiMartyrdomState`):**
     - `aff.latch_sanctuary_door` (`VirtualPinBus` reed-switch GPIO) transitions to `STEWARD_UNAVAILABLE_RESTING` in **`<= 50 ms`** with zero confirmation dialog (`domestic_care_token_minting == 0`), clamps bedroom sound to **`<= 300 cB`** (`<= 380 cB` corridor) at **`priority: 980 < 999`** (yielding only to Tau/life-safety breaker/fire/medical hazards), returns non-critical claimed chores with `0 bp` penalty, activates **Low-Maintenance Autonomic Hold** (solo/pod auto-timers), and dispatches `R1/R2` companion-care relief.
  2. **Rotational Work-Bees & `80 kg` Drudgery-to-Automation Craft Quest (`item.rotary_root_washer_24v`):**
     - Weekly group sanitation **Work-Bee Circle** executes at `domestic_care_token_minting == 0` with warm tea & `Scenario Lambda` audio cues.
     - Reusing Sprint 34's `RecordHomesteadDrudgeryDrop()` (`>= 3` `UNCLAIM_GUILT_FREE` drops + `HealthCoreV1` lumbar strain) emits `DrudgeryAutomationQuestIntent`, unlocking `FABRICATION_BENCH` construction of **`item.rotary_root_washer_24v`** (`24V` brushless stainless drum washer, `<= 420 cB`) — visibly retiring manual repetitive lumbar root scrubbing (`aff.flag_drudgery_for_automation`)!
     - Hydronic recovery soak (`aff.take_bathhouse_recovery_soak` @ `arch.warm_shower_stall` pre-heated by Zero racks, strictly downstream of the passive mechanical `TMV` anti-scald lock `<= 321,150 mK` / `48.0 °C`; safe immersion soak `40.5 °C` / `313,650 mK`) accelerates nervous-system decompression.
  3. **`10,000`-Tick Anti-Burnout Pacing Canary (`32 B SigmaHomeostaticFitnessSnapshot`):**
     - `RunHeadlessCanary10k` validates `F_sigma >= 8,000 bp` (`2500*disp + 2500*zerostat + 2000*rest + 1500*drudgery + 1500*sanctuary / 10000`), **`solo_load_concentration_bp <= 4,000`** (`2,500 bp` target, `k >= 3`), and **`weekly_active_ms <= 54,000,000` (`15.0 h/wk`)** — hard-blocking premature `D_t` dependency cuts until Stage II/III 5-min swap fleet or `Kappa` apprentices bring weekly hours inside bounds.
* **Technical / ABI Deliverables:**
  - `SigmaRestAndAntiMartyrdomState` (`32 B`), `SigmaHomeostaticFitnessSnapshot` (`32 B`), `arch.sigma_sanctuary_latch` (`VirtualPinBus` reed-switch), `item.reed_switch_latch_kit`, `item.rotary_root_washer_24v`, Autonomic Hold timers, and Work-Bee/Automation craft loop.
  - Catch2 suite: `core/1_simulation/src/tests/test_v8_sigma_latch_workbee_and_pacing.cpp`.
* **Acceptance Criteria:**
  * Closing `arch.sigma_sanctuary_latch` engages `STEWARD_UNAVAILABLE_RESTING` in `<= 50 ms`, enforces `<= 300 cB` (`priority: 980`, overridden by `priority: 999` life-safety), sets `domestic_care_token_minting == 0`, and triggers Autonomic Hold + companion relief.
  * `>= 3` `UNCLAIM_GUILT_FREE` root-scrub drops incur `0 bp` penalty and unlock `item.rotary_root_washer_24v`; 10k canary blocks any `D_t` cut pushing workload `> 54,000,000 ms/wk` or share `> 4,000 bp`.

---

#### Story `OAS8-W3-002`: Progressive Human Health Spine (`HealthCoreV1` -> `V2`/`V3` Contracts) & Soil Biology Seam Verification
* **ID:** `OAS8-W3-002` | **Points:** `6 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **User Story:** *As an Oasis player and simulation architect, I want a grounded, non-punitive physiological health model (`HealthCoreV1`) running strictly inside client RAM for ergonomic fatigue, sleep debt, rest recovery, and companion co-regulation—already cleanly architected to accept Wave B nutritional balance (`HealthCoreV2`) and Wave F clinical triage (`HealthCoreV3`) without rewriting Wave A ABIs.*
* **Engine Design (`core/1_simulation/src/engine/domains/human_health.hpp` — `L1b` Client RAM ONLY):**
  1. **`HealthCoreV1` (`48 B`, `alignas(8)`, `std::is_trivially_copyable_v`, `0` floats, `0` tick allocs):**
     - *Musculoskeletal / Ergonomic Load:* `cumulative_lift_work_mg_s` (`u64`), `last_lift_load_mg` (`u32`, e.g., `80,000,000 mg` cassava scrub), `rep_interval_ms` (`u32`), `lumbar_strain_bp` (`u32` — drives authentic `steward_minor_sprain_remaining_sim_s_` & drop probability; mitigated permanently once `item.rotary_root_washer_24v` operates).
     - *Circadian, Thermal, Acoustic & Allostatic Homeostasis:* `sleep_debt_ms` (`u64`), `nervous_system_strain_bp` (`u32` from prolonged `> 380 cB` noise or extreme `mK`), `schmitt_fatigue_bp` (`u32` feeding volatile `$R_0$` `[4,500..8,500]` `RestShield` suggestion), `companion_coregulation_calm_bp` (`u16`), `hydronic_bathhouse_soak_calm_bp` (`u16`).
     - *Care Leave, Zero-Stat Liberation & Quarantine:* `care_leave_kind` (`0=NONE, 1=ILLNESS, 2=POSTPARTUM, 3=BEREAVEMENT, 4=ELDER_CARE, 5=COMPANION_VET_OR_LOSS`), `rest_shield_latched`, `zero_stat_sensory_cue`, `somatic_privacy_sealed = 1`, `ergonomic_drudgery_drops`, `pad_[3]`.
     - *Cognitive Bridge & Zero-Stat UI:* Feeds **target total** stress `[0..10,000 bp]` into `SyncExternalStressDelta(psych, target_total_bp)` (`cognitive_psychology.hpp:591`), drives slumped posture / sleep-seeking / sensory `Inner Thought` prose (alongside cleaning `cognitive_psychology.hpp:138` comment hygiene), and exposes **0** stress/burnout `%` meters!
  2. **Immutable Additive Forward Extension Contracts (`0` `sizeof(HealthCoreV1)` Modification):**
     - **Wave B `Gamma` (`HealthNutritionV2Delta`, `40 B` -> `88 B` combined):** `daily_exergy_intake_uj` (`u64`, `43.2e12 uJ/day`), `micronutrient_adequacy_bp`, `hydration_deficit_ml`, `gut_microbiome_resilience_bp`, `immune_barrier_bp`, `pathogen_exposure_bp`, `$R_0$` `bbs_allergen_exclusion_mask` (`u32`), `hydration_recover_rate_bp` (`u16`), `allergy_reaction_active` (`u8`), `pad_[5]`.
     - **Wave F `Chi` (`HealthClinicalV3Delta`, `48 B` -> `136 B` combined):** `next_dose_eval_s` (`u64`), `bp_systolic_bp`, `bp_diastolic_bp`, `spo2_bp`, `core_body_temp_mk`, `trauma_triage_bp`, `rehab_mobility_bp` (relieves `V1::lumbar_strain_bp` via `PT/OT`), `chronic_stability_bp`, `hr_bpm_centi` (`u16`), `vet_care_bond_bp` (`u16`), `acuity_tier`, `respite_active`, `companion_vet_active`, `dosing_window_ok`, `r0_clinical_pocket_sealed = 1`, `pad_[3]`.
  3. **Soil Extension Contract Parity (`soil_physics.hpp` -> `SoilBiologyRegisters 32 B`):**
     - Verifies compile-time layout and sequential execution order (`StepSoilPhysics()` -> `StepSoilBiology()`), confirming `#2..#47` abiotic soil tests stay invariant while Wave A `cover_crop_living_soil_sealed` and Wave B biological registers compose cleanly.
* **Technical / ABI Deliverables:**
  - `core/1_simulation/src/engine/domains/human_health.hpp` (`HealthCoreV1 48 B`, static-asserted forward contract types `HealthNutritionV2Delta 40 B` & `HealthClinicalV3Delta 48 B`), `OasisApplication` health integration, zero-stat visual cues, and `832 B UnifiedPsychologyBundle` preservation.
  - Catch2 suite: `core/1_simulation/src/tests/test_v8_human_health_core_and_soil_seam.cpp` (+ ASan `0`-alloc check).
* **Acceptance Criteria:**
  * `sizeof(HealthCoreV1) == 48`, `sizeof(HealthNutritionV2Delta) == 40`, `sizeof(HealthClinicalV3Delta) == 48`, `sizeof(SoilCellRegisters) == 40`, `sizeof(SoilBiologyRegisters) == 32`, `sizeof(UnifiedPsychologyBundle) == 832` compile cleanly with `-Wpadded -Werror`.
  * `0` `HealthCore*` bytes cross UHAI rings (`uhai_ring_buffer.hpp`) or leave `L1b` RAM; lifting `80 kg` elevates lumbar strain & induces authentic rest/drop behavior cleared by rest/soak/`item.rotary_root_washer_24v`; wordless `aff.companion_somatic_coregulation` lowers allostatic load without forced socialization.
