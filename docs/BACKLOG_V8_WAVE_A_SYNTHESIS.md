# BACKLOG V8 REDESIGN — WAVE A SYNTHESIS, COLLECTIVE OASIS BEACON, PROGRESSIVE HEALTH & SUPERSESSION RECORD

**Document Identifier:** `BACKLOG-V8-WAVE-A-SYNTHESIS`  
**Version:** `1.0.0` (Wave A Locked & Unanimously Ratified)  
**Date:** `2026-11-25`  
**Baseline Anchor:** `arch-v2-genesis` @ [`f7c608c`] (Sprint 34 Pure-Software Polish Sweep: `PRODUCT_BACKLOG_V7.md` `OASIS-BACKLOG-V7.15` [`64 DONE / 445 SP`] & `SOVEREIGN_STACK_BACKLOG.md` `5.14.0-RELEASE` [`40 DONE / 292 SP`])  
**Ratifying Council (6/6 Unanimous `AYE`):** Combined PO (`combined-po`), Game Designer (`oasis-designer`), Stack Specialist (`stack-architect`), Senior Game Engineer (`oasis-senior-eng`), Senior Stack Engineer (`stack-pm-eng`), Senior L6 UI & Asset Base Engineer (`l6-ui-senior-eng`)  

---

## 1. Methodology: Wave-Based Rotating Scenario-Driver Triad & Tri-Backlog Architecture

Backlog V8 retires monolithic single-pass scenario checklists in favor of iterative **Wave-by-Wave, Rotating Scenario-Driver Rounds** synchronized across three disjoint, zero-overlap engineering backlogs:

1. **Pillar 1 — The Game (`Oasis Layer 1b` Simulation):** [`PRODUCT_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V8.md) (`OASIS-BACKLOG-V8.0-WAVE-A` — **`34 SP`, `6` Stories**)
   * *Guiding Question:* How does this scenario actually **play** in Oasis (`Layer 1b`), and what tactile actions, physical thermodynamics, biological loops, and progressive human-health / soil systems must the game support?
2. **Pillar 2 — The Stack (`Sovereign Stack` Layers 1–7, Canonical 9 POSIX Daemons):** [`SOVEREIGN_STACK_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V8.md) (`6.0.0-WAVE-A` — **`63 SP`, `12` Stories**)
   * *Guiding Question:* How does this scenario run across Layers 1–7 (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`), and what must change cleanly without breaking strict adjacency or hardware airgaps?
3. **Pillar 3 — Layer 6 Application Lenses & Sovereign Asset Base:** [`L6_LENSES_AND_ASSETS_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V8.md) (`L6-ASSETS-BACKLOG-V8.0-WAVE-A` — **`34 SP`, `6` Stories**)
   * *Guiding Question:* What new or updated zero-framework HTML5 WebComponent / 1-bit E-Ink / screenless lenses built on Sovereign Stack infrastructure are required, and how do we qualify our JSON-LD / SHACL / BPMN / Blueprint / Catalog / Visual assets against Oasis simulation (`Layer 1b`) + the 9-daemon stack as our strongest pre-field indicator of real-world viability?

### 1.1 Wave A Tri-Backlog Summary (`131 SP` Across `24` Disjoint Stories — `0` Overlap)

| Pillar & Backlog File | Wave A Epics | Wave A Stories | Wave A SP | Cross-Pillar SP Overlap | Frozen Carried-Forward Foundation |
| :--- | :--- | :---: | :---: | :---: | :--- |
| **Pillar 1 — Game (`Oasis L1b`)**<br>[`PRODUCT_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V8.md) | `V8-GAME-EPIC-A1`..`A3` (`3`) | `6` (`OAS8-W1-001`..`W3-002`) | **`34 SP`** | **`0 SP`** | `V7.15`: `64 DONE (445 SP)`, `15/21` Epics Closed, `47/47` Host CTests |
| **Pillar 2 — Stack (`L1–L7`)**<br>[`SOVEREIGN_STACK_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V8.md) | `V8-STACK-EPIC-A1`..`A3` (`3`) | `12` (`SS8-W1-001`..`W3-003`) | **`63 SP`** | **`0 SP`** | `V5.14`: `40 DONE (292 SP)`, `6/17` Epics Closed, `0` L2–L5 FP/`fmov` |
| **Pillar 3 — L6 Lenses & Assets**<br>[`L6_LENSES_AND_ASSETS_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V8.md) | `V8-L6-EPIC-A1`..`A3` (`3`) | `6` (`L6A-W1-001`..`W3-003`) | **`34 SP`** | **`0 SP`** | Sprint 24 `QudtEdgeSiNormalizer`, S26–S27 Lenses, S34 `sdd_compiler` + WSS |
| **TOTAL WAVE A REDESIGN SCOPE** | **`9` Wave A Epics** | **`24` Disjoint Stories** | **`131 SP`** | **`0 SP`** | Clean Slate Pure-Software Verified Anchor (`f7c608c`) |

*(Wave B [`Gamma`, `Alpha`, `Beta`] and Waves C–F [`Delta`..`Omega`] will proceed through the exact same rotating-driver protocol after user review of Wave A.)*

---

## 2. Three-Round Rotating Scenario Refinement Log (Wave A)

| Round | Scenario Rotation | Major Breakthroughs & Cross-Round Refinements Caught |
| :---: | :--- | :--- |
| **Round 1** | **Primary:** `Zero` (`zero_software`)<br>**Secondary:** `Tau` (`tau_genesis`)<br>**Tertiary:** `Sigma` (`sigma_burnout`)<br>**Core Addition:** **Collective Oasis Beacon** | • Disambiguated Oasis L1b canary POD names (`OasisCanaryPolicyBounds` `24 B`, `OasisCanaryFitnessSnapshot` `64 B`, keyless SHA-256 `0x01`) from Stack `collective::v51::{NodePolicyProfileV50 (80 B), NodeFitnessVectorV50 (128 B)}`.<br>• Designed **Collective Oasis Beacon** (`<= 64 MiB` remote `StatelessRendezvousProxyV32` gated by local `<= 24M` `col-adversaryd` controller, **0** 10th daemon) + `OASIS_PLAYER_BEACON_BOOTSTRAP`.<br>• Separated **Storage `PaaS`** (at-rest `RS(k,n)` + `$R_0$` Pocket Drives) from transport (`dataTransferDelegatedToScenarioBeta == true`), plus solar-batched **Compute `SaaS`** & **Detox Quarantine Diode**.<br>• Locked canonical catalog IDs & fixed L6->L7 client-initiated UDS polarity (`col-adversaryd` keeps `0` `--uds-out`).<br>• Audited v1 `core/6_intent/ontologies/*.jsonld` float & `SBR-5` breaches and caught legacy `4200/3800 cB` (`mB`) typos. |
| **Round 2** | **Primary:** `Tau` (`tau_genesis`)<br>**Secondary:** `Sigma` (`sigma_burnout`)<br>**Tertiary:** `Zero` (`zero_software`) | • **Refined Round 1 Beacon & Zero:** Mandated **Accessibility-Before-Identity Day-0 Beacon Gate** (volatile `$R_0$` WCAG 2.2 AAA `>= 7.0:1`, `OpenDyslexic`, USB Braille HID, offline TTS, `switchScanDwellMs` initialized *before* `#pair_token`), zero-jargon Lot 402 + Companion co-onboarding preview, and partitioned `$R_0$` Pocket-Drive ACLs for selective Third-Eye ingest/crypto-shred (`r0PersonalLifeModelPublicExposureCount == 0`).<br>• **Locked Entity & Crypto Choices:** Kept `96 B PastureHenAgent` coop-only and added `112 B CompanionAnimalEntity` (`std::array<..., 4>`) across Pathways 1–4; locked `3-of-5` Shamir on Sprint 33 **Ed25519 $\mathbb{Z}_\ell$** (`ed25519_scalar.hpp`, superseding `GF(2^8)`); locked **`80 B` volatile RAM-only `AnonymousSanctuaryTicketV50`** (`0` DB rows); reused `40 B ToolTwinCapabilityV50` across Lot 402 Stage I 4-shim pack with `priority: 999` breaker shedding; wired Stage I upgrades (`0x04 -> 0x08`) into Zero's Substrate Drift pipeline.<br>• Flagged `5500/3500/3800 cB` typos, `tau_genesis/01:52` `@vocab: null` `a11y:maxSensoryAcousticCb` mismatch, and superseded `v1_full_stack_spec.md:219` `neuroticism` field. |
| **Round 3** | **Primary:** `Sigma` (`sigma_burnout`)<br>**Secondary:** `Zero` (`zero_software`)<br>**Tertiary:** `Tau` (`tau_genesis`)<br>**Core Spines:** **`HealthCoreV1 -> V2 -> V3`** & **`SoilPhysics -> SoilBiology` Seam** | • **Refined Rounds 1 & 2:** Enforced **Sigma Pull-Only Calm** & **Zero-Stat Liberation** across `/l6/oasis/beacon`, Forge Studio, and `<tau-third-eye>` (zero countdown urgency, zero hours-worked leaderboards, zero stress `%` bars, global mute during `STEWARD_UNAVAILABLE_RESTING`); set Acoustic & Preemption Hierarchy **`priority: 980` (`300 cB` Sanctuary Latch) `<` `priority: 999` (Tau/Life-Safety Breaker)**.<br>• Designed **`48 B HealthCoreV1`** (`human_health.hpp`, strictly `L1b` RAM only, `0 B` UHAI/L2–L7, target-total `SyncExternalStressDelta`, CI AST ban in `src/stack/` + `src/daemons/`) with zero-break additive contracts for **Wave B `Gamma` (`40 B HealthNutritionV2Delta`)** and **Wave F `Chi` (`48 B HealthClinicalV3Delta`)**.<br>• Preserved **`40 B SoilCellRegisters`** bit-exact and added sibling **`32 B SoilBiologyRegisters`** seam (`cover_crop_living_soil_sealed` in Wave A -> mycorrhizae/BSFL/clonal tubers in Wave B `Gamma`).<br>• Fixed `sigma_burnout/01:132-133` live SHACL `3800 -> 380 cB` typo, completed `01` `@context` `col:*`/`companion*` predicates, and superseded float `wf-rest-lock-sigma-v1`. |

---

## 3. Core Cross-Cutting Architectural Spines Established in Wave A

### 3.1 The Collective Oasis Beacon (`/l6/oasis/beacon`, Zero 10th Daemon)

Generalizes Zero & Tau's Genesis Beacon into the player's **web-discoverable -> self-hosted -> peer-seeding** local bootstrap loop while reusing only canonical 9-daemon infrastructure (`col-gatewayd`, `col-commonsd`, `col-kmsd`, `col-adversaryd`, `col-meshd`, `col-storaged`):

```mermaid
flowchart LR
    A["1. WEB_BEACON_PREVIEW<br/>/l6/oasis/beacon + Day-0 WCAG AAA RAM<br/>Read-only Oasis 0x01 <=256 MiB WASM + WSS"] -->|"Inspects Nutrition Label +<br/>Chooses Lot 402 / Companion / Rescue Preset"| B["2. SIGNED_BUNDLE_HANDOFF<br/>Download L1b + 9-Daemon Stack + Wave A Pack<br/>(or aff.export_usb_iso_seed -> Pocket Drive)"]
    B -->|"Local VLAN 30 Pairs via #pair_token<br/>& Web Crypto + Merkle-CRDT Check"| C["3. <100 ms KEY WIPE & PROXY DEMOTION<br/>col-kmsd shreds Beacon KMS keys (<100 ms)<br/>col-adversaryd POST /actions/rebuild<br/>Remote VPS -> <=64 MiB StatelessRendezvousProxyV32"]
    C -->|"Cloud Authority Destroyed;<br/>0 Member Rosters Stored"| D["4. AUTOPOIETIC_LOCAL_MESH<br/>Local rack serves future Oasis/Tau/Sigma<br/>homesteads over LAN / USB DTN with 0 internet"]
```

- **Hosting & Memory Discipline:** The **`<= 64 MiB` `StatelessRendezvousProxyV32`** runs on the *demoted remote L7 VPS* after `/actions/rebuild`; inside the local node's `320M` systemd slice, `col-adversaryd` stays strictly within its **`24M` cgroup budget** hosting only `StatelessProxyDemotionController`.
- **Dual Entrance Modes:** Supports both **Collective Oasis Player Bootstrap (`OASIS_PLAYER_BEACON_BOOTSTRAP`)** and **Sigma Burnout-Rescue Bootstrap (`BURNOUT_RESCUE_BEACON` via `/l6/sigma/genesis`)** plus original **`LEGACY_BEACON_BOOTSTRAP`** and **`AUTOPOIETIC_LOCAL_MESH`**.

### 3.2 Canonical Wave A Acoustic Hierarchy & SI Unity (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`)

All three Wave A scenario dossiers (`zero_software`, `tau_genesis`, `sigma_burnout`) contained legacy `mB` (`0.01 dBA`) numbers labeled as `cB`. V8 locks canonical **17-code QUDT integer SI (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`)**:
- **`550 cB` (`55.0 dBA`):** Tau Lot/House daytime envelope (`<= 550 cB` also cabin sanctuary upper bound).
- **`420 cB` (`42.0 dBA`):** Zero Sovereign Node Rack daytime quiet envelope (`<= 450,000 mW`).
- **`380 cB` (`38.0 dBA`):** Wave A universal nocturnal residential / corridor sanctuary quiet envelope (`<= 65,000 mW` passive rack throttle after `22:00` or `cal.hour < 6`).
- **`350 cB` (`35.0 dBA`):** Tau post-`21:00` street-side insulated tiffin vestibule precedent.
- **`300 cB` (`30.0 dBA`):** Sigma Wooden & Brass Bedroom Sanctuary Door Latch interior ceiling (`priority: 980`, strictly subordinate to `priority: 999` Life-Safety / Breaker Shedding).
- **Enforcement:** `col-gatewayd` `QudtEdgeSiNormalizer` divides legacy `mB` inputs by `10`; `col-commonsd` `@vocab: null` SHACL (`0..1200 cB`) rejects unnormalized legacy magnitudes (`3000..5500`); `sdd_compiler` CI fails on any `mB`-as-`cB` regression or `1e9` MJ literal.

### 3.3 Progressive Human Health Spine (`HealthCoreV1 -> V2 -> V3`) & Soil Extension Seam

1. **`core/1_simulation/src/engine/domains/human_health.hpp` (`Layer 1b` Client RAM ONLY — `0 B` UHAI / `0` L2–L7 Leakage):**
   - **Wave A `Sigma` (`48 B HealthCoreV1`):** Lumbar/musculoskeletal lift work (`cumulative_lift_work_mg_s`, `last_lift_load_mg`, `rep_interval_ms`, `lumbar_strain_bp`), sleep debt (`sleep_debt_ms`), thermal/acoustic nervous-system strain (`nervous_system_strain_bp`), volatile `$R_0$` Schmitt fatigue (`schmitt_fatigue_bp` `[4,500..8,500]`), wordless companion co-regulation (`companion_coregulation_calm_bp`), hydronic soak relief (`hydronic_bathhouse_soak_calm_bp`), `care_leave_kind` (incl. companion vet/bereavement), `ergonomic_drudgery_drops`, and **Zero-Stat** qualitative sensory cues — feeding total stress safely into `cognitive_psychology.hpp:591` `SyncExternalStressDelta()` while keeping `832 B UnifiedPsychologyBundle` bit-exact.
   - **Wave B `Gamma` Forward Contract (`40 B HealthNutritionV2Delta` -> `88 B` total):** Attaches cleanly as a sibling component (`V1` immutable): `daily_exergy_intake_uj` (`43.2e12 uJ/day`), `micronutrient_adequacy_bp`, `hydration_deficit_ml`, `gut_microbiome_resilience_bp`, `immune_barrier_bp`, `pathogen_exposure_bp`, local `$R_0$` `bbs_allergen_exclusion_mask`, `allergy_reaction_active`.
   - **Wave F `Chi` Forward Contract (`48 B HealthClinicalV3Delta` -> `136 B` total):** Attaches strictly in `$R_0$` / ephemeral clinic RAM: clinical vitals (`bp`, `spo2`, `core_body_temp_mk`, `hr_bpm_centi`), acute trauma triage, chronic stability, **`PT/OT` rehab recovery curves**, pharmacology dosing windows, peer-respite state, and veterinary bond (`vet_care_bond_bp`).
   - **Enforcement Boundary:** `scripts/lint_anti_bleed.sh` statically forbids `#include "human_health.hpp"` or `HealthCore*` symbols anywhere in `src/stack/` and `src/daemons/`.
2. **`core/1_simulation/src/engine/domains/soil_physics.hpp` (`SoilCellRegisters 40 B` -> Sibling `SoilBiologyRegisters 32 B`):**
   - Preserves `40 B SoilCellRegisters` (`soil_physics.hpp:26-41`) and `StepSoilPhysics()` bit-exact for CTests `#2..#47`.
   - Attaches sibling **`32 B SoilBiologyRegisters`** (`cover_crop_living_soil_sealed` active in **Wave A** for `CELLULAR_NODE_MERGER` fallow plots; `mycorrhizal_colonization_bp`, `earthworm_activity_bp`, `bsfl_compost_biomass_g`, `rhizosphere_cover_bp`, `fungal_to_bacterial_ratio_bp`, `vegetative_propagule_vigor_bp`, `vegetative_tuber_stage`, `synthetic_pesticide_ug_zero_ok == 1` ready for **Wave B `Gamma`**) executed cleanly as `StepSoilPhysics() -> StepSoilBiology()`.

### 3.4 Stage 1 Hydronic Compute-to-Shower Reconciliation Fold (`b17179f`, `+0 SP` Wave A / Stage 2–3 Held for Wave B)

Following user commit `b17179f` (`ScaledHydronicHeatCaptureManifoldBlueprintV50`), the 6-member council (`#395–#400`) verified and folded **Stage 1** (`150 L` / `627,600 J/K` single-node starter) directly into the Wave A Tri-Backlog at **`+0 SP`** (`131 SP` / `24` stories / `0` overlap unchanged), holding Stage 2/3 multi-building `BPHE`/oven-flue/PEX-a manifolds cleanly for **Wave B**, and reconciled 7 cross-doc & spec catches across EN/`bra/` dossiers:
1. **Second-Law / *Legionella* Pinch $\Delta T$ Closure:** `50–65 °C` server coolant across a double-wall `316L` BPHE (pinch $\Delta T \approx 3\text{–}8\,\mathrm{K}$) preheats the `150 L` Stage 1 buffer to `45–56 °C` (`85–95%` daily load) and pairs with `Scenario Tau`'s `arch.hot_water_tank_ssr` (`entity.hot_water_tank_01`) for a weekly solar-peak `+5–15 K` *Legionella* pasteurization trim (`>= 333,150 mK` / `60.0 °C`).
2. **Supply Header vs. Series Mechanical `TMV` Anti-Scald Split:** Insulated `55–60 °C` supply header (Stage 2 Hearth sanitizing feed) sits strictly upstream of a passive series mechanical `TMV` capping `Scenario Sigma`/`Zeta` shower outlets at `<= 321,150 mK` (`48.0 °C`), normalizing `sigma_burnout/03` Cedar Soak `#2` from `52.0 °C` to safe bath immersion `40.5 °C` (`313,650 mK`).
3. **Priority & Nocturnal Quiet Veto:** Locks **`Priority-999` Life-Safety** (`600 kPa` isolation / mechanical `TMV <= 48.0 °C` / *Legionella* lockout / Tau breaker) **`>` `Priority-980` Nocturnal/Sanctuary Quiet** (`<= 380 cB` / `<= 65,000 mW` passive curve after `22:00`, `<= 300 cB` closed bedroom latch) **`>` `Compute-Follows-Heat`**.
4. **Efficiency Tier Separation:** Separates `>= 8,000 bp` (`8,200 bp` air/exhaust-coil starter) from `thermalCaptureEfficiencyBp >= 8500` (`8,850 bp` closed liquid CNC copper cold-plate + double-wall `316L` BPHE manifolds).
5. **Canonical Daemons, `0x02` Airgap & Khronos BPMN Prefixing:** Replaces nonexistent `col-plcd`/`col-orchestratord` and misrouted `col-commonsd` tasks with `col-execd` (`L4`) + `col-telemetryd` (`L1`), prefixes `<bpmn:*>` (`https://w3id.org/collective/v1/bpmn#`), and locks `0x02` (`QUALITY_HARDWARE_ROOT`) relay authorization + `< 60 s` fail-closed `SignedActuatorCommandEnvelope` pulses.
6. **Closed-World `@vocab: null` & `sh:closed true` Compliance:** Migrates `alpha_fabrication/01` & `02` (`https://w3id.org/collective/v1/` & `https://w3id.org/collective/v1/alpha#`), expands all missing `@vocab: null` predicates, fixes the Stage 2 `hydronicScalingStage` enum, adds typed nested `blueprintSpecification` + `ArtifactFabricationIntentShape`, and expands optional `MaterialStockLotShape` slots.
7. **QUDT 17-Code SI, `STEP` Isolation & `mB` Cleanups:** Converts `exergyBudgetJ`/`totalExergyBudgetJ` to microjoules (`exergyBudgetUj`/`totalExergyBudgetUj`, `1 MJ = 10^12 uJ`), expresses volumetric flow on wire as `mL` per `ms` window, isolates `stepCadGeometryCid` to L6/CAM (`stepAssetHostCamOnly: true`, `0` `STEP` in `L1b`), and fixes `850/500/380 cB` (`alpha_fabrication`) and `680 cB` (`gamma_kitchen`).

---

## 4. Complete Legacy V7.15 & V5.14 Supersession, Carry-Forward & Quarantine Ledger

*(Frozen archives [`PRODUCT_BACKLOG_V7.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) `V7.15` and [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) `5.14.0-RELEASE` remain untouched for historical provenance; V8 supersedes unfinished Wave A items and isolates non-scenario hardware/FFI targets.)*

| Legacy Artifact & Item | Legacy Status & SP | V8 Disposition | Authoritative V8 Target / Rationale |
| :--- | :--- | :--- | :--- |
| **`PRODUCT_BACKLOG_V7.md` (`V7.15`) Closed Epics** (`EPIC-1..3, 6, 8..17, 21`; `STORY-4.1/2/4/5, 5.2..5, 6.1..5, 7.2..4`) | **`64 DONE (445 SP)`** | **IMMUTABLE FOUNDATION** | Locked core `OasisApplication`, WebGPU DDA, UHAI V5, `47/47` Host CTests (`0` allocs `#35`/`#47`, `<= 256 MiB` WASM). |
| **`STORY-2.4`** (`EPIC-2`) | `SUPERSEDED (7 SP)` | **REMAINS SUPERSEDED** | Replaced in V7 by `EPIC-21` Socratic Pillars (`#20` `5,192/8`). |
| **`EPIC-18`** (`STORY-18.1..18.3`) | `NOT STARTED (14 SP)` | **SUPERSEDE & REPLACE** | Replaced cleanly by `V8-GAME-EPIC-A1..A3` (`OAS8-W1-001..W3-002`, **`34 SP`** Pillar 1) + `L6A-*` (`Pillar 3`). |
| **`STORY-5.1` (`7 SP`), `STORY-5.6` (`6 SP`), `STORY-7.5` (`6 SP`)** | `PARTIAL (19 SP)` | **FOLD / REFACTOR** | `--sitl` CLI core verified S34; Wave A ingestion, G1–G6 qualification, & 10k Canary folded into **`OAS8-W1-002`** (Game Canary) + **`L6A-W3-003`** (5-Gate `sdd_compiler`); Waves B–F sweeps held per Wave. |
| **`STORY-4.3` (`6 SP`), `STORY-7.1` (`7 SP`)** | `PARTIAL (13 SP)` | **CARRY HW / EXT TRANSPORT HORIZON** | L1b-only UHAI (`65,728 B`/`327,872 B`) locked; live multi-host Reticulum/Automerge & STM32 ISR bench kept out of Scenario Wave SPs. |
| **`EPIC-19` (`14 SP`), `EPIC-20` (`14 SP`)** | `NOT STARTED (28 SP)` | **HOLD FOR WAVE B** | Re-evaluated under Wave B (`Gamma`/`Alpha`/`Beta`) rotating rounds after user reviews Wave A. *(S23 `1e12` MJ fix & S24 `OasisQudtSiLocalizer` remain locked `DONE`.)* |
| **`SOVEREIGN_STACK_BACKLOG.md` (`5.14`) Closed Stories** | **`40 DONE (292 SP)`** | **IMMUTABLE FOUNDATION** | Locked 9-daemon stack (`0` FP/`fmov`, Ed25519/FROST/Shamir $\mathbb{Z}_\ell$, WSS `/ws/v1`, `50 MiB` DTN spool, `320M` slice). |
| **`STACK-EPIC-15` (`SS-EP15-001..003`)** | `NOT STARTED (18 SP)` | **SUPERSEDE & REPLACE** | Replaced cleanly by **`V8-STACK-EPIC-A1` (`SS8-W1-001..005`, `29 SP`)** covering Triple `NodeGenesisIntent`, Beacon demotion, `128B/80B/192B/144B` triad, `Storage PaaS` + Pocket Drives, `Compute SaaS` + Detox Diode (`0` L6/asset SP overlap). *(S23–S24 UHAI & `QudtEdgeSiNormalizer` slices stay `DONE`.)* |
| **`SS-EP16-001` (`5 SP`) + `SS-EP16-002` Sigma Latch** | `NOT STARTED (5 SP + slice)` | **SUPERSEDE & FOLD** | Absorbed cleanly into **`SS8-W2-002`** (`Tau` Pathway 4 `80 B` RAM ticket & Shamir $\mathbb{Z}_\ell$) + **`SS8-W3-001/002`** (`Sigma` `< 50 ms` `300 cB` latch, Dual-Freeze, Anti-Martyrdom, Pacing Gate). |
| **`SS-EP3-002` RS slice, `SS-EP6-006` L6 route slice, `SS-EP12-002` `col-swarmd` SaaS slice** | `PARTIAL` (Software slices) | **FOLD PURE-SOFTWARE SLICES** | Pulled cleanly into `SS8-W1-004`, `SS8-W1-001/W2/W3`, and `SS8-W1-005` (`0` duplicate SP). |
| **`SS-EP16-002` Gamma/Alpha, `SS-EP16-003` (`6 SP`), `STACK-EPIC-17` (`18 SP`)** | `NOT STARTED` | **HOLD FOR WAVE B** | Held cleanly for Wave B (`Gamma` `GN 1/1` / Soil, `Alpha` `MaterialStockLotV50`/`RecursiveCompositeNodeV50`, `Beta` Mobility/Faraday/`GTFS-RT`). |
| **`Epics 1–2` (`69 SP`), RocksDB/LMDB/SQLCipher/Arkworks BBS+/Oxigraph/Wasmtime/Automerge FFI, `SS-EP8-004/005` (`12 SP`), phys NIC/LoRa/G1–G4 (`SS-EP3/4/5/6/8/12` HW parts)** | `PARTIAL / NOT STARTED` (`189 SP` raw excl. `18+5=23` folded -> HW/FFI Appendix) | **QUARANTINE TO HW / EXTERNAL-FFI APPENDIX** | Moved out of Scenario Wave SP budgets into **`SOVEREIGN_STACK_BACKLOG_V8.md` Appendix A (Hardware, Kernel & External-FFI Target Profile)** so pure-software Wave CI remains 100% honest and unblocked. |
| **Obsolete Schemas, Typos & Retired Specs** | Mixed | **SUPERSEDE / ARCHIVE** | `core/6_intent/INTENT_SPEC.md` (React/IPFS refs); float/`SBR-5` breaches in v1 `core/6_intent/ontologies/*.jsonld`; `workflow_database.json` `wf-rest-lock-sigma-v1`; `governance_manager.js` `pol-citizen-rest-shield-sigma`; `ContinuousDoubleAuction` (`commons_engine.hpp:648`); `GF(2^8)` Shamir (`tau_genesis/01:18`); `tau_genesis/versions/v1:219` `neuroticism`; `cognitive_psychology.hpp:138` comment; & all `3000..5500 cB` `mB` typos across Zero/Tau/Sigma (`3800` live SHACL typo in `sigma_burnout/01:132-133`!). |

---

## 5. Unanimous 6-Member Council Ratification Roll (Swarm `#388`–`#393`)

| Council Role | Agent ID | Reconciled Wave A Vote (`131 SP` / `24` Stories / `0` Overlap) |
| :--- | :--- | :--- |
| **Combined PO** *(Orchestrator)* | `combined-po` | **`[VOTE] AYE`** (`#393`) |
| **Game Designer** | `oasis-designer` | **`[VOTE] AYE`** (`#390`) |
| **Stack Specialist** | `stack-architect` | **`[VOTE] AYE`** (`#392`) |
| **Senior Game Engineer** *(Oasis L1b)* | `oasis-senior-eng` | **`[VOTE] AYE`** (`#391`) |
| **Senior Stack Engineer** *(L1–L7 Daemons)* | `stack-pm-eng` | **`[VOTE] AYE`** (`#388`) |
| **Senior L6 UI & Asset Base Engineer** | `l6-ui-senior-eng` | **`[VOTE] AYE`** (`#389`) |

---

## 6. Next Checkpoint: Wave A User Review -> Wave B (`Gamma` / `Alpha` / `Beta`)

Before touching runtime C++/JS/JSON-LD files or advancing the rotating council into **Wave B (`Gamma` Primary -> `Alpha` Primary -> `Beta` Primary)** and adding **`HealthCoreV2` (Nutrition)** + **`SoilBiologyRegisters` (`soil_biology.hpp`)**, present the three Wave A Backlog V8 deliverables for User review:
1. [`PRODUCT_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V8.md) (**Pillar 1 — Oasis Game `L1b`**, `34 SP` Wave A + `445 SP` Carried Foundation)
2. [`SOVEREIGN_STACK_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V8.md) (**Pillar 2 — Sovereign Stack `L1–L7`**, `63 SP` Wave A + `292 SP` Carried Foundation + HW/FFI Appendix)
3. [`L6_LENSES_AND_ASSETS_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V8.md) (**Pillar 3 — L6 Lenses & Sovereign Asset Base**, `34 SP` Wave A + 5-Gate Qualification Matrix)
