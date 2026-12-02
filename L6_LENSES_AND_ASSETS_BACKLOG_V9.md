# L6 Lenses, Knowledge Assets & Toolchain Backlog V9 (`L6-ASSETS-BACKLOG-V9.0-WAVES-AB`)

**Document Version:** `9.0.0-WAVES-AB`  
**Date:** `2026-12-02`  
**Git Anchor:** `arch-v2-genesis @ b9dd257`  
**Council Ratification:** Unanimous `8/8 [VOTE] AYE` (`#479`–`#487` — Heavy Review Swarm)  
**Pillar Scope:** Track 0 (`V9-L6-CORE`, `9 SP`) + Wave A (`Zero -> Tau -> Sigma`, `27 SP`) + Wave B (`Gamma -> Alpha -> Beta`, `49 SP`) = **`85 SP` across `18` Stories (`7` Epics)**  
**Companion Pillars:**
- [PRODUCT_BACKLOG_V9.md](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) — Track 0 (`24 SP`) + Wave A (`30 SP`) + Wave B (`43 SP`) = `97 SP` (`19` net-new stories atop frozen `445 SP` `V7.15` core)
- [SOVEREIGN_STACK_BACKLOG_V9.md](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md) — Track 0 (`5 SP`) + Wave A (`63 SP`) + Wave B (`54 SP`) = `122 SP` (`24` net-new stories atop `292 SP` `5.14.0-RELEASE` = `414 SP` software estate + `0 SP` Appendix A quarantine)
- [docs/BACKLOG_V9_HEAVY_REVIEW_SYNTHESIS.md](file:///Users/raffaine/dev/collective/docs/BACKLOG_V9_HEAVY_REVIEW_SYNTHESIS.md) — Consolidated V8 Post-Mortem, Tri-Pillar `304 SP / 61`-Story Matrix, `SBR-L1B` Stripping Ledger & `8/8` Ratification Record

> [!IMPORTANT]
> **Supersession Notice:** This document completely scraps and supersedes `L6_LENSES_AND_ASSETS_BACKLOG_V8.md` (`db8ed90`/`b9dd257`). Any legacy BPMN rest-lock or pre-V9 lens gating pattern in `shell_minimal.html`, `context_menu.js`, `hud_feel.js`, `companion_l6.js`, `workflow_database.json`, or `governance_manager.js` is superseded per the Constitutional Laws below.

---

## §1. Constitutional Doctrine: `0, 1, or N` Optional Toil-Relief Constellation

Following the V9 Heavy Review and user ratification of L6 optionality ([HORIZONS_GDD.md](file:///Users/raffaine/dev/collective/docs/HORIZONS_GDD.md#L44)), `/l6/*` lenses and Sovereign Stack automation are strictly **opt-in toil relief**, never prerequisites for playing Oasis:

1. **Zero-App Manual-First Mandate:** Every player must be able to run `100%` of Oasis loops across Track 0, Wave A (`Zero`, `Tau`, `Sigma`), and Wave B (`Gamma`, `Alpha`, `Beta`) manually in the 3D world with **`0` L6 apps opened**, **`0` background daemons**, and **`0` BPMN tokens**. Manual chores (walking breakers, measuring garden beds, hand-scrubbing tubers, chalking slates, hand-rolling mobile tractors, bicycling cargo, taking porch totes) take real in-world actions, walking distance, and simulation time.
2. **`0, 1, or N` Constellation Independence:** Players may engage **`0` lenses** (pure manual 3D play), **`1` standalone lens** (validated under **`Mode K` Single-Lens Isolation**), or **`N` lenses** across any combination of scenarios. No scenario may require the full L6 suite, impose HUD nagging, gate 3D interactions behind L5/L6 approvals, or inject `<progress>` stress/burnout bars.
3. **`Gate 0A / 0B` & `SBR-L1B` Hard Contract:** Every L6 claim of toil relief is mathematically verified in `tools/sdd_compiler/sdd_compiler.py` (`verify-manual-equivalence`) strictly against the immutable **`144 B OasisPhysicalObservationSnapshot`** exported by Oasis (`physical_media_carried_kb`, `quiet_sanctuary_cb`, `manual_chore_ticks`, `manual_monitoring_trips`, `free_discretionary_ticks`, etc.). L6 **never** writes or persists `HealthNutritionV2Delta` or `SoilBiologyRegisters`, never carries hardware/kernel/FFI work (`0 SP` in Wave V9; quarantined in Appendix A of `SOVEREIGN_STACK_BACKLOG_V9.md`), and compiles `0` raw `STEP` CAD binaries into the runtime bundle (`L1b <= 256 MiB`, proxy `<= 64 MiB`).

### Architectural & Measurement Invariants Across All L6 Lenses & Assets

| Domain | Canonical Rule in V9 Assets & UI | Forbidden V8 / Legacy Drift |
| :--- | :--- | :--- |
| **Ingress / Airgap** | Read/control via `col-gatewayd` (`HTTP 405` on unvalidated writes); default outward mask `0x01`, explicit opt-in `0x02`/`0x08` only | Direct ECS mutation, `0x01` used on cross-subnet/solar-tie blueprints |
| **Acoustics** | Canonical integer `cB` (`1 cB = 0.1 dBA`), e.g. `quiet_sanctuary_cb <= 300 cB` | Bare `dBA` or `mB` floats in JSON-LD, SHACL, BPMN, or Markdown |
| **Energy** | Canonical integer `uJ` (`1 MJ = 10^12 uJ`), e.g. `43,200,000,000,000 uJ/day`, `10,080,000,000,000 uJ` | Bare `MJ` floats (`43.2`, `2.8`) or `1,000x` `mJ` mis-scalings |
| **Thermal & Mass** | Canonical integer `mg`, `mK`, `J/K`, `mL`, `ms`, `um`, `ug_m3`; Stage 1 thermal sink `627,600 J/K` (`627.6 kJ/K`); Stage 2 hydronic buffer `2,092,000..4,184,000 J/K` (`500..1,000 L`) | Raw `kg` floats, `24,000,000,000 mg` (`1,000x` bug), or `°C`-only uncalibrated SHACL shapes |
| **Hydronic Safety** | Display-only safety placards: `TMV <= 48.0 °C`, thermal soak `40.5 °C`, pasteurization/legionella trim `>= 60.0 °C`, flue recovery `+4,500 mK` | Biometric sliders, automated care tokens, or stress/burnout gauges |
| **Accessibility & UI** | `WCAG 2.2 AAA`, zero-framework Custom Elements (`<col-*>`), `eink-1bit.css` (`0 mW` e-ink surfaces), `OasisQudtSiLocalizer` unit conversion, `Piper TTS` / Braille / switch support | `<progress>` nag bars, SaaS modal blockers, client-side framework bundles, `BBS` / `ZK` identity leakage |
| **`SBR-L1B` Asset Naming** | Scenario/catalog IDs free of Stack protocol types: `arch.allergen_safe_tiffin_locker`, `arch.porch_tote_handoff_locker`, `arch.neighborhood_mesh_gateway_rack`, `arch.mobile_chicken_tractor_coop` | Protocol leak IDs (`htlc_*`, `two_pc_phase`, `wisp_`, `vlan_`, `bbs_allergen_*`, `EthicalDesignVeto`, `RecursiveBomJobState`, `BeaconBootstrapState`, `CanaryFitnessSnapshot`) |

---

## §2. Summary Epic & Story Points Matrix (`85 SP` / `18` Stories)

| Wave / Track | Epic ID | Focus | Stories | Story Points |
| :--- | :--- | :--- | :--- | :--- |
| **Track 0** | `V9-L6-CORE` | Manual-First Un-Gating, Zero-Framework Component Kernel & `Gate 0A/0B` + `Mode K` | `L6A-C0-001..003` (`3`) | **`9 SP`** |
| **Wave A** | `V9-L6-EPIC-A1` | Round 1 — Scenario Zero (`Beacon` Optionality, `10` Ontologies, Closed SHACL & Khronos BPMN) | `L6A-W1-001..002` (`2`) | **`9 SP`** |
| **Wave A** | `V9-L6-EPIC-A2` | Round 2 — Scenario Tau (Optional Accessibility & Third-Eye, `R0` Tactile Assets, `Tau` Catalog) | `L6A-W2-001..002` (`2`) | **`8 SP`** |
| **Wave A** | `V9-L6-EPIC-A3` | Round 3 — Scenario Sigma (Zero-Biometric Sanctuary Workbee, Unified Baseline & **Wave A `Gate 0A/0B`**) | `L6A-W3-001..002` (`2`) | **`10 SP`** |
| *Subtotal* | *Wave A* | *Zero -> Tau -> Sigma L6 Lenses, Assets & Gate 0 Validation* | *`6` Stories* | ***`27 SP`*** |
| **Wave B** | `V9-L6-EPIC-B1` | Round 1 — Scenario Gamma (Cultivation/Hearth Lens, Screenless Allergen Locker & `Gamma` + Tractor Assets) | `L6A-B1-001..003` (`3`) | **`16 SP`** |
| **Wave B** | `V9-L6-EPIC-B2` | Round 2 — Scenario Alpha (Workshop/Hydronic Placards, Blender Composite Studio `f373f0f` & `Alpha` Assets) | `L6A-B2-001..003` (`3`) | **`16 SP`** |
| **Wave B** | `V9-L6-EPIC-B3` | Round 3 — Scenario Beta (Mobility/Courier/Excursion Lenses, Totem/Handlebar UI & **Wave B `Gate 0A/0B` + `Mode K`**) | `L6A-B3-001..003` (`3`) | **`17 SP`** |
| *Subtotal* | *Wave B* | *Gamma -> Alpha -> Beta L6 Lenses, Assets & Full Gate 0/Mode K Validation* | *`9` Stories* | ***`49 SP`*** |
| **Total V9** | **`7` Epics** | **Full Track 0 + Wave A + Wave B L6 Lenses & Knowledge Assets** | **`18` Stories** | **`85 SP`** |

---

## §3. Track 0 — `V9-L6-CORE`: Un-Gating, Component Kernel & `Gate 0` (`9 SP`)

### `L6A-C0-001` — De-Nag & Un-Gate Oasis Web Shell (`3 SP`)
- **Cross-Pillar Dependencies:** Pair with [`OAS9-C0-003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) (in-world affordances) and [`SS9-C0-001`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope & Files:**
  - Strip all offline/daemon-blocking warnings and BPMN gates from `core/1_simulation/src/web/shell_minimal.html` (lines `26-28`, `48-71`, `93`), `context_menu.js` (lines `197-254`), and `hud_feel.js` (lines `747-1123`).
  - Remove hardcoded `"Native Daemons Offline"`, `"gated by BPMN"`, and `"Approve an L5 Decision"` banners/modals.
  - Replace with a quiet, non-blocking pill badge `"🧭 Manual Mode — Stack/L6 Tools Optional"` and an opt-in `L6 Tools` drawer toggle (`default: closed`), preserving clean 3D viewport framing.
  - Ensure `0` `<progress>` bars or pulsing nag timers exist anywhere in the default HUD or Companion mount.
  - Fix legacy daemon count string in `companion_l6.js` (line `250`: `"6 daemons"` -> `"9 daemons"`, optional status only).
- **Acceptance Criteria:**
  - Opening Oasis with `col-*` daemons stopped produces `0` error toasts, `0` blocked 3D context-menu actions, and `0` WebSocket/HTTP retry spam.
  - Lighthouse / DOM audit confirms `0` `<progress>` elements in `shell_minimal.html` and `hud_feel.js`.

### `L6A-C0-002` — Shared Zero-Framework WebComponent Kernel (`3 SP`)
- **Cross-Pillar Dependencies:** Reads SHACL/JSON-LD payloads served via `col-gatewayd` ([`SS9-C0-002`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md)).
- **Scope & Net-New Targets:**
  - Author four dependency-free ES2022 Custom Elements in `core/1_simulation/src/web/components/`:
    - `col_shacl_form.js` (`<col-shacl-form>`): dynamic closed-world SHACL form validator & submission guard with keyboard/switch navigation.
    - `col_readback_card.js` (`<col-readback-card>`): provenance/telemetry readback card showing `uJ` / `cB` / `mg` / `mL` / `mK` / `J/K` values cleanly.
    - `col_nutrition_label.js` (`<col-nutrition-label>`): high-contrast nutrition, allergen, and batch provenance label (`0` persistent health-profile writes).
    - `col_accessibility_bar.js` (`<col-accessibility-bar>`): volatile sensory profile bar (font scaling, 1-bit high-contrast `eink-1bit.css`, reduced motion, `Piper TTS` / Braille trigger).
  - Author shared stylesheet `core/1_simulation/src/web/css/eink-1bit.css` (`0 mW` e-ink aesthetic, `WCAG 2.2 AAA >= 7:1` contrast) and `OasisQudtSiLocalizer` helper (bi-directional display formatting without mutating canonical SI integer wires).
- **Acceptance Criteria:**
  - Each Custom Element initializes cleanly with **`0`** other lenses mounted (`0, 1, or N` isolation test), passes `WCAG 2.2 AAA` automated contrast/focus checks, and runs cleanly under `<= 64 MiB` proxy heap.

### `L6A-C0-003` — `sdd_compiler.py` `Gate 0A / 0B` & `Mode K` Pipeline (`3 SP`)
- **Cross-Pillar Dependencies:** Consumes [`OAS9-C0-004`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) (`144 B OasisPhysicalObservationSnapshot`) and Stack telemetry ([`SS9-C0-002`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md)).
- **Scope & Files:**
  - Extend `tools/sdd_compiler/sdd_compiler.py` with subcommands `verify-manual-equivalence` (**Gate 0A & Gate 0B**) and **Mode K** single-lens isolation ahead of existing **Gates 1–5**.
  - **Contract:** `sdd_compiler.py` reads strictly the `144 B` C-ABI `OasisPhysicalObservationSnapshot` exported by headless simulation runs — no peeking at internal ECS components or Stack private tables.
- **Gate Definitions:**

| Stage | Scope | Mathematical Pass Criteria |
| :--- | :--- | :--- |
| **Gate 0A (`Run A`)** | Manual-Only Baseline (`0` L6 lenses, `0` daemons) | `http_l6_requests == 0` AND `ws_l6_frames == 0` AND `daemon_sockets == 0` AND `bpmn_blocked_affordances == 0` AND `manual_chore_ticks > 0` AND `manual_monitoring_trips > 0` AND scenario physical completion = `PASS` |
| **Gate 0B (`Run B`)** | Assisted Mode (`Stack + L6` active) | Physical world state parity with `Run A` (`PASS`) AND `manual_chore_ticks(B) < manual_chore_ticks(A)` AND `toil_reduction_bp >= scenario_min_bp` AND `free_discretionary_ticks(B) > free_discretionary_ticks(A)` |
| **Mode K** | Single-Lens Isolation (`N = 1` lens mounted alone) | Every scenario lens mounts, validates SHACL, renders readbacks, and completes its workflow with all other `/l6/*` routes unmounted (`404`/disabled) |
| **Gates 1–5** | Existing SDD Qualification | JSON-LD `@vocab: null` expansion -> Closed SHACL validation -> Khronos BPMN 2.0 XML parse -> Catalog/Unit (`SBR-5`) lint -> Cross-layer `anti-bleed` audit |

- **Acceptance Criteria:**
  - Synthetic CI test verifies `sdd_compiler.py qualify` aborts at Gate 0A if any daemon socket, L6 HTTP/WS call, or BPMN block occurs during Manual Mode, and aborts at Gate 0B if toil reduction falls below `scenario_min_bp`.

---

## §4. Wave A — `Zero -> Tau -> Sigma` L6 Lenses & Assets (`27 SP`)

> **Wave A Design Arc:** Establish optional `<collective-oasis-beacon>` bootstrapping and repair all `10` core ontologies (`Zero`), introduce volatile `<col-accessibility-bar>` and optional `<tau-third-eye>` plus `R0` assistive catalog assets (`Tau`), and prove toil relief in sanctuary rest & workbee planning with zero biometric surveillance (`Sigma`), culminating in Wave A **`Gate 0A/0B`** verification.

### Epic `V9-L6-EPIC-A1` — Round 1: Scenario Zero (`9 SP`)

#### `L6A-W1-001` — Optional `/l6/oasis/beacon` & `/l6/zero/*` Lenses (`5 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-W1-001`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-W1-001..004`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope:**
  - Build optional `<collective-oasis-beacon>` Custom Element (`/l6/oasis/beacon`) for USB Live-ISO export, QR/NFC peer pairing, and `< 100 ms` local proxy status check — purely optional when player chooses automated bootstrap instead of walking the physical workstation in Lot 402.
  - Build optional `/l6/zero/{genesis,evolution,ontology,decommission}` views and non-blocking Forge Studio SHACL/ontology inspector panels (`0` timers, `0` background polling loops).
- **Acceptance Criteria:**
  - Oasis `Zero` manual run completes via workstation CLI/menu with `/l6/oasis/beacon` never opened; opening `/l6/zero/genesis` triggers USB ISO manifest preview + QR pairing via `<col-shacl-form>` with `< 100 ms` proxy response.

#### `L6A-W1-002` — Zero `10` Ontologies, Closed SHACL & Doc Remediation (`4 SP`)
- **Cross-Pillar Dependencies:** `Gate 1–5` SDD pipeline (`L6A-C0-003`).
- **Scope & Remediation Targets:**
  - Audit and fix all `10` files in `core/6_intent/ontologies/*.jsonld`, specifically resolving `SBR-5` unit/schema defects in:
    - `mock_prime_genesis.jsonld` (line `38`)
    - `ontology_materials.jsonld` (lines `20`, `28`)
    - `ontology_trust.jsonld` (lines `20`, `34`)
    - `ontology_telemetry.jsonld` (line `27`)
  - Author closed `@vocab: null` SHACL graphs `shacl_oasis_beacon.jsonld` and `shacl_zero_lifecycle.jsonld`.
  - Author standard Khronos XML `wf_zero_*.bpmn` workflows (`wf_zero_genesis.bpmn`, `wf_zero_node_commission.bpmn`, `wf_zero_decommission.bpmn`).
  - Fix `bp_zero_stage1_homelab_workstation.jsonld` (line `79`: `8` -> `9` daemons) and `scn_zero_daemons_manifest.jsonld` (line `5`: remove legacy URI).
  - Mark `INTENT_SPEC.md` header `SUPERSEDED` by V9 `SBR-5`/`SBR-L1B` JSON-LD contracts.
  - Add `Zero` entities to `core_catalog.json` (beacon USB media kit, homelab node chassis, loopback optical patch cord — `SBR-L1B` clean).
  - Normalize `docs/scenarios/zero_software/` (`EN` and `bra/` Braille edition) converting `4200` / `3800` acoustic references to canonical `420 cB` / `380 cB` (or fixing unscaled integers per `1 cB = 0.1 dBA` alongside physical context) and integer `uJ` energy notation.
- **Acceptance Criteria:**
  - All `10` core ontologies, `Zero` catalog deltas, SHACL shapes, and Khronos BPMN XML pass `sdd_compiler.py` Gates `1–5` with `0` warnings.

---

### Epic `V9-L6-EPIC-A2` — Round 2: Scenario Tau (`8 SP`)

#### `L6A-W2-001` — Optional `/l6/tau/*`, Volatile `<col-accessibility-bar>` & `<tau-third-eye>` (`4 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-W2-001..002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-W2-001..004`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope:**
  - Build optional `/l6/tau/{onboard,recovery,accessibility,evolution,decommission}` routes using shared `<col-*>` components.
  - Wire volatile `<col-accessibility-bar>` so `R0` accommodations (font size, 1-bit high-contrast, `Piper TTS` voice rate, refreshable Braille output) apply live in session and reset/strip cleanly at session end without storing permanent disability profiles on peers.
  - Build optional `<tau-third-eye>` dialect translation & sensory overlay (`G_dialect` plain-language translation, `[FOG!]` cognitive/sensory load cue when `quiet_sanctuary_cb > 300 cB`).
  - Enforce **`0` nag bars and `0` stress `%` readouts** in `<tau-third-eye>`.
  - Support screenless `R0_GUEST` onboarding via print/emboss NFC & Braille reference cards (`eink-1bit.css` print sheet).
- **Acceptance Criteria:**
  - `Tau` `R0_GUEST` onboarding succeeds in 3D via physical Lot 402 props (`30u`, `121u–126u`) with `0` `/l6/tau/*` routes opened; mounting `/l6/tau/accessibility` alone operates cleanly in `Mode K`.

#### `L6A-W2-002` — `Tau` Ontologies, `core_catalog.json` Entities & Doc Normalization (`4 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-W2-002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) (Lot 402 physical placement alignment).
- **Scope & Asset Manifest:**
  - Author `context_tau_genesis_v1.jsonld`, closed `shacl_tau_genesis.jsonld`, `bp_tau_lot402_hearth.jsonld`, and Khronos XML `wf_tau_*.bpmn` (`wf_tau_onboard_r0.bpmn`, `wf_tau_recovery.bpmn`, `wf_tau_decommission.bpmn`).
  - Register `SBR-L1B`-clean `Tau` entities in `core_catalog.json`:
    - **Architecture (`arch.*`):** `arch.tau_nfc_vouch_table`, `arch.main_breaker_panel_9600w`, `arch.chest_freezer_larder`, `arch.companion_animal_hearth_bed`
    - **Items (`item.*`):** `item.tau_brass_sanctuary_fob`, `item.passive_nfc_tiffin_fob`, `item.l2_breaker_ct_clamp_9600w`, `item.l2_appliance_thermocouple_probe`, `item.l2_water_heater_ssr_shim`, `item.r0_assistive_wheelchair_open`, `item.r0_refreshable_braille_slate`, `item.r0_sensory_earmuffs_300cb`, `item.companion_animal_nourishment_ration`
  - Normalize `docs/scenarios/tau_genesis/` (`EN` and `bra/`): fix `5500` / `3800 cB` unscaled acoustic typos and strip stigmatizing/non-canonical `neuroticism` phrasing (`01:52`, `02:42-43`, `05:55`, `v1:219`).
- **Acceptance Criteria:**
  - Every `Tau` catalog item carries integer SI properties (`uJ`, `cB`, `mg`, `mm`) matching `R0AssistiveGearComponent` (`16 B`) & Lot 402 layout without colliding with `OAS9-W2-002` walkable clearance.

---

### Epic `V9-L6-EPIC-A3` — Round 3: Scenario Sigma (`10 SP`)

#### `L6A-W3-001` — Optional `/l6/sigma/*`, `0 mW` Workbee Board & Hydronic Placard (`4 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-W3-001..002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-W3-001..004`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope:**
  - Build optional `/l6/sigma/{genesis,rest,workbee,evolution,decommission}` routes (`0` nag modals, `0` forced rest locks).
  - Build `0 mW` E-Ink `<sigma-workbee-board>` displaying community chore rotation & root-washer batch schedule without personal care tokens, biometric scores, or `<progress>` bars.
  - Build appliance **Hydronic Safety** placard (`eink-1bit.css` view on tank/bathroom hearth): fixed readbacks `TMV <= 48.0 °C`, therapeutic soak `40.5 °C`, pasteurization/legionella trim `>= 60.0 °C` (informational safety placard only).
  - Suppress optional non-critical L6 alerts completely when player toggles the physical Lot 402 Sanctuary Latch (`arch.sigma_sanctuary_latch`) or rests manually.
- **Acceptance Criteria:**
  - `0` biometrics, `0` care tokens, `0` `<progress>` bars; toggle of `arch.sigma_sanctuary_latch` immediately silences non-critical L6 banners (`HTTP 405` guard respected on automated writes when latched).

#### `L6A-W3-002` — `Sigma` Assets, `stage1_tau_sigma_baseline.json` & **Wave A `Gate 0A/0B`** (`6 SP`)
- **Cross-Pillar Dependencies:** Completes Wave A certification across [`PRODUCT_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) and [`SOVEREIGN_STACK_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope & Certification:**
  - Author `context_sigma_homeostasis_v1.jsonld`, closed `shacl_sigma_homeostasis.jsonld` (fixing `sigma_burnout/01:132` `3800` -> `380 cB`), `bp_sigma_sanctuary_latch.jsonld`, and Khronos XML `wf_sigma_*.bpmn`.
  - Author unified Stage 1 energy baseline fixture `stage1_tau_sigma_baseline.json` locked to canonical integer `43,200,000,000,000 uJ/day` (`43.2 MJ/day`).
  - Add `Sigma` `core_catalog.json` entities: `arch.sigma_sanctuary_latch`, `item.reed_switch_latch_kit`, `item.rotary_root_washer_24v`.
  - Supersede coercive `wf-rest-lock-sigma-v1` in `workflow_database.json` (lines `300-360`) and `governance_manager.js` (lines `20`, `51`, `56`) with optional advisory sanctuary-latch observation.
  - Normalize `docs/scenarios/sigma_burnout/` (`EN` and `bra/`) to canonical `cB`, `uJ`, `J/K` (`627,600 J/K`), and manual-first phrasing.
  - **Execute Wave A `Gate 0A/0B` + `Mode K` + `Gates 1–5`** via `tools/sdd_compiler/sdd_compiler.py` against Track 0 + Wave A headless `144 B OasisPhysicalObservationSnapshot` logs:
    - `Zero`: `toil_reduction_bp >= 3,000` (`>= 30%`)
    - `Tau`: `toil_reduction_bp >= 2,500` (`>= 25%`)
    - `Sigma`: `toil_reduction_bp >= 3,500` (`>= 35%`), `quiet_sanctuary_cb <= 300 cB`
- **Acceptance Criteria:**
  - `sdd_compiler.py qualify --wave A` exits `0` on `Gate 0A`, `Gate 0B`, `Mode K`, and `Gates 1–5` across `Zero`, `Tau`, and `Sigma`.

---

## §5. Wave B — `Gamma -> Alpha -> Beta` L6 Lenses & Assets (`49 SP`)

> **Wave B Design Arc:** Extend the optional L6 constellation across biological kitchen/soil stewardship and mobile poultry pasture (`Gamma`), recursive micro-fab joinery & Stage 2 hydronic thermal capture with headless Blender asset generation (`Alpha`), and multi-mode neighborhood cargo/excursion/mesh transit across the `384x384 m` 3-Zone Corridor (`Beta`), culminating in Wave B **`Gate 0A/0B` + `Mode K` + `Gates 1–5`** certification.

### Epic `V9-L6-EPIC-B1` — Round 1: Scenario Gamma (`16 SP`)

#### `L6A-B1-001` — Optional `/l6/gamma/*` Cultivation & Hearth Lens (`6 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-B1-001..003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-B1-001..003`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope:**
  - Build optional `/l6/gamma/{cultivation,homestead,pantry,hearth,evolution,decommission}` routes upgrading legacy views in `companion_l6.js` (lines `2791`, `3118`) onto `<col-shacl-form>`, `<col-readback-card>`, and `<col-nutrition-label>`.
  - Extend `OasisQudtSiLocalizer` with culinary & soil display formatting (`baker's %`, `cups`/`tbsp <-> mL`, `mpH <-> pH` and microbial/moisture readbacks) while keeping canonical SI integer telemetry underneath.
  - **Privacy & Separation Lock:** Enforce **`0` persistence** of `HealthNutritionV2Delta` or `SoilBiologyRegisters` inside L6 browser storage, IndexedDB, or JSON-LD logs — L6 only renders transient optional projections over `col-gatewayd` readbacks and `144 B` physical observations.
- **Acceptance Criteria:**
  - Soil seeding, composting, stewing, and allergen labeling all work 100% manually in 3D with `/l6/gamma/*` closed; mounting `/l6/gamma/pantry` alone satisfies `Mode K` with zero health-register persistence.

#### `L6A-B1-002` — Screenless Porch Allergen Locker UI & QR Batch Traveler (`4 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-B1-002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-B1-003`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope:**
  - Build screenless 1-bit Porch Allergen Locker UI (`eink-1bit.css` faceplate for `arch.allergen_safe_tiffin_locker`) showing physical bay bitmask compatibility (`allergen_exclusion_mask64` summary -> safe/unsafe bay indicator) with **`0` user IDs, `0` crypto tokens, and `0` PII**.
  - Build printable **Waterproof QR Batch Traveler** sheet (`@media print` SVG + high-contrast batch ID, ingredient list, harvest timestamp, allergen exclusions).
  - Package `Gamma` `VisualArtifactBundleV50` (`SVG`/`glTF`/`e-ink` icons & botanical sprites) keeping `L1b <= 256 MiB` and **`0` raw `STEP` files** inside the runtime bundle.
- **Acceptance Criteria:**
  - Porch locker UI operates offline as static 1-bit card without user sign-in; bundle size verification confirms `0 .step/.stp` binaries and `<= 256 MiB` native / `<= 64 MiB` proxy footprint.

#### `L6A-B1-003` — `Gamma` + Blueprint 5 Catalog, SHACL, BPMN & Doc Fixes (`6 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-B1-003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) (Blueprint 5 `MobileChickenTractor`), [`SOVEREIGN_STACK_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope & Remediation Targets:**
  - Fix `fabaceae_cultivars.jsonld` (lines `20-21`: `SBR-5` integer units).
  - Fix `pea_to_soup_needs.jsonld` (`5` MJ floats -> canonical integer `uJ`).
  - Fix `bp_gamma_stage1.jsonld` (lines `76`, `168`) and `bp_franchise_keyline.jsonld` (lines `47`, `126`): repair `1,000x mJ -> uJ` unit scaling bug and change default `0x01` outward airgap mask to `0x02`/`0x08` explicit opt-in where inter-lot sharing applies.
  - Add `SBR-L1B`-clean `Gamma` & Blueprint 5 (`5ceeb72`) entities to `core_catalog.json`:
    - `arch.allergen_safe_tiffin_locker`, garden hearth/rotary washer fixtures
    - **Blueprint 5 (`MobileChickenTractor`):** `arch.mobile_chicken_tractor_coop`, `item.mobile_chicken_tractor_flatpack`, `item.anti_dig_hardware_cloth_kit`, `aff.roll_and_tow_chicken_tractor`
  - Author closed SHACL shapes (`shacl_gamma_*.jsonld`) and `4` Khronos XML BPMN workflows (`wf_gamma_seed_to_bed.bpmn`, `wf_gamma_harvest_wash.bpmn`, `wf_gamma_hearth_stew.bpmn`, `wf_gamma_chicken_tractor_rotation.bpmn`), marking `pea_garden_and_soup_lifecycles.bpmn.json` `SUPERSEDED`.
  - Normalize `docs/scenarios/gamma_kitchen/` (`EN` and `bra/`): convert `mB` -> `cB` (`1 cB = 0.1 dBA`), floats -> integer `mL` / `ms` / `uJ`.
- **Acceptance Criteria:**
  - All `Gamma` + Blueprint 5 JSON-LD, SHACL, catalog deltas, and Khronos BPMN XML pass `sdd_compiler.py` Gates `1–5` and `lint_anti_bleed.sh`.

---

### Epic `V9-L6-EPIC-B2` — Round 2: Scenario Alpha (`16 SP`)

#### `L6A-B2-001` — Optional `/l6/alpha/*` Micro-Fab Lens & Shop Floor Placards (`5 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-B2-001..003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-B2-001..003`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope:**
  - Build optional `/l6/alpha/{genesis,workshop,crib,evolution,decommission}` routes upgrading `companion_l6.js` (line `2918`) onto shared `<col-*>` components.
  - Extend `OasisQudtSiLocalizer` for workshop tolerances & safety units (`in`/fractions/`AWG`/`chapa <-> um`, `mg`, `ug_rms` dust/particulate & vibration display without changing canonical integers).
  - Build `4.2" 0 mW` E-Ink workcell placards (`eink-1bit.css`), dual-key physical NFC interlock readout view (for gated shop power awareness), printable QR Paper Batch Traveler, and hands-free `Piper TTS` + foot-pedal step navigation.
- **Acceptance Criteria:**
  - Player can saw, plane, mortise, assemble, and install wood/metal components manually in 3D with `/l6/alpha/*` closed; workshop L6 placards operate independently in `Mode K`.

#### `L6A-B2-002` — Recursive Composite Composer, Blender Studio `f373f0f` & Hydronic UI (`5 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-B2-002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) (heat capture & crib/tractor builds), `tools/blender_alpha_studio/`.
- **Scope:**
  - Build optional `<alpha-recursive-composite-composer>` (`glTF`/`SVG`/`E-Ink`, max DAG depth `<= 8`, zero heap bloat).
  - Integrate headless `tools/blender_alpha_studio/` pipeline (`f373f0f`, context URI `urn:cid:bafkreialpha33contextv50`):
    - Bind `ScenarioBetaContainerClassifier` (`transit_container_class` `0..4`: Bulk Pallet, Cargo Trike Crate, Insulated Tiffin Tote, Backpack/Manual Carry, Oversize Flatpack).
    - Include `examples/*_fixture.json` verification fixtures (including Blueprint 5 chicken tractor flatpack/coop assembly).
    - Enforce `stepAssetHostCamOnly: true` so raw `STEP` geometry stays strictly on host CAM workstations (`0 STEP` binaries in runtime `L1b <= 256 MiB`).
  - Wire `<col-readback-card>` and `<alpha-substrate-drift-modal>` (advisory tolerance mismatch prompt — never blocking manual chisel/cut retries).
  - Build Stage 2 Hydronic Capture UI panel (`eink-1bit.css`): displays `500–1,000 L` (`2,092,000..4,184,000 J/K`) insulated buffer telemetry, `Gamma` hearth flue recovery (`+4,500 mK`), greenhouse heated root-bench loop, and `TMV <= 48.0 °C` safety ceiling (no biometrics or stress gauges).
- **Acceptance Criteria:**
  - `tools/blender_alpha_studio/` fixture regression check passes with `stepAssetHostCamOnly: true` and `0 .step/.stp` entries inside runtime bundle manifests.

#### `L6A-B2-003` — `Alpha` Catalog, Closed SHACL, `9` Khronos BPMN & Doc Fixes (`6 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-B2-001..003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-B2-001..003`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope & Remediation Targets:**
  - Fix `bp_alpha_stage1_solar_array.jsonld` (lines `119`, `121`: `2.8` MJ float -> `10080000000000 uJ`, default `0x01` -> `0x02`/`0x08`) and `bp_franchise_solar_joinery_microfab.jsonld`.
  - Mark `collective_homestead_bounties.bpmn.json` `SUPERSEDED`.
  - Add `SBR-L1B`-clean `Alpha` + Blueprint 5 fabrication shapes to `core_catalog.json` (solar hydronic collector frame, insulated `500–1,000 L` buffer tank, CNC/joinery bench jig, flatpack chicken tractor kit).
  - Author closed `shacl_alpha_*.jsonld` shapes, flagship `bp_alpha_*.jsonld` blueprints, `8` Khronos XML `wf_alpha_*.bpmn` workflows, PLUS `wf_alpha_mobile_tractor.bpmn`.
  - Normalize `docs/scenarios/alpha_fabrication/` (`EN` and `bra/`): acoustic integers `850` / `500` / `380` / `250` / `220` / `120` / `712` -> canonical `cB`, energy -> integer `uJ`, dust -> `ug_m3`, socket path -> `/run/collective/ipc/l6_l7.sock`, daemon count -> `9` daemons, and XML BPMN citations.
- **Acceptance Criteria:**
  - All `Alpha` ontologies, SHACL shapes, flagship blueprints, and `9` Khronos XML BPMN workflows (`8` core + `wf_alpha_mobile_tractor.bpmn`) pass `sdd_compiler.py` Gates `1–5` with `0` anti-bleed hits.

---

### Epic `V9-L6-EPIC-B3` — Round 3: Scenario Beta (`17 SP`)

#### `L6A-B3-001` — Optional `/l6/beta/*` Transit, Intertie, Excursion & Mesh Lens (`5 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-B3-001..003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-B3-001..004`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope:**
  - Build optional `/l6/beta/{mobility,courier,intertie,notransit,excursion,mesh-isp,evolution,decommission}` routes as independent Custom Elements (`Mode K` tested).
  - Extend `OasisQudtSiLocalizer` for regional logistics & neighborhood mesh display formatting (`lbs`/`gal`/`mi`/`km`/`Gbps`/`Mbps` plus acoustic `820`/`550`/`450`/`380 cB` readbacks) atop canonical integer SI telemetry (`mg`, `mL`, `mm`, `cB`, `uJ`).
- **Acceptance Criteria:**
  - Walking the `384x384 m` 3-Zone Corridor (West Cul-de-Sac `[-128..3]` -> Lot 402 `[4..31]` -> East Creek & Trail `[32..255]`), wheeling totes, riding cargo e-trikes, and tending the creek mesh relay work 100% manually with `/l6/beta/*` unmounted.

#### `L6A-B3-002` — Screenless Stop Totem, Gloved Courier Deck & Tote Reader (`5 SP`)
- **Cross-Pillar Dependencies:** [`OAS9-B3-001..002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md).
- **Scope:**
  - Build screenless **Braille + E-Ink Stop Totem** UI (`eink-1bit.css` + `Piper TTS` audio cue + large tactile shuttle request button) for Zone-East Creek/Trail & Zone-West Cul-de-Sac stops.
  - Build `>= 64x64 px` touch-target **Gloved Handlebar Courier Deck** (route waypoint, battery `uJ` range, cargo weight `mg`, `0` distractive animation while moving).
  - Build Red-Lever `0 mW` E-Ink **Intertie Cutoff Gauge** and **Porch Cold-Chain Tote Reader** (`arch.porch_tote_handoff_locker` thermal/dwell timer & seal check, `0` rider tracking).
- **Acceptance Criteria:**
  - Minimum hit target audit verifies `>= 64x64 px` on all handlebar controls, `WCAG 2.2 AAA` contrast on e-ink panels, and `0` PII in cold-chain tote readbacks.

#### `L6A-B3-003` — `Beta` Assets, `SBR-L1B`-Clean Catalog IDs, Docs & **Wave B `Gate 0A/0B`** (`7 SP`)
- **Cross-Pillar Dependencies:** Closes Wave B certification across [`PRODUCT_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) and [`SOVEREIGN_STACK_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
- **Scope & Remediation Targets:**
  - Fix `bp_beta_stage1_cargo_trike_depot.jsonld` (lines `4`, `32`, `42`, `52`, `62`, `118-124`, `127`): repair `1,000x` mass bug (`24,000,000,000` -> `24,000,000 mg`), add QUDT integer units, and update airgap mask `0x01` -> `0x02`/`0x08` where depot/neighbor coordination applies.
  - Fix `core_catalog.json` (lines `409-424`) raw float values on `cargo_etrike` and `forklift` -> canonical integer `bp` (basis points) / `mg` / `uJ`.
  - Mark `workflow_database.json` (lines `120-157`) legacy `Beta` workflow entries `SUPERSEDED`.
  - Add **`SBR-L1B`-clean `Beta` `core_catalog.json` IDs** (strictly preserving existing IDs `cargo_etrike`, `forklift`, `tiffin_carrier`, `wheelbarrow`, `hand_dolly`):
    - `arch.porch_tote_handoff_locker`
    - `aff.handoff_insulated_tote`
    - `arch.neighborhood_mesh_gateway_rack`
    - `aff.stage_trail_excursion`
  - Author closed `shacl_beta_*.jsonld` shapes and `5` Khronos XML `wf_beta_*.bpmn` workflows.
  - Normalize `docs/scenarios/beta_transit/` (`EN` and `bra/`): acoustic integers `550` / `510` / `520` / `820` / `450 cB` (explicitly fixing `01:243`, `246`), socket path `/run/collective/ipc/l6_l7.sock`, daemon count `9` daemons, and XML BPMN citations.
  - **Execute Wave B `Gate 0A/0B` + `Mode K` + `Gates 1–5`** via `tools/sdd_compiler/sdd_compiler.py` against full Track 0 + Wave A + Wave B headless `144 B OasisPhysicalObservationSnapshot` runs:
    - `Gamma`: `toil_reduction_bp >= 3,000` (`>= 30%`)
    - `Alpha`: `toil_reduction_bp >= 3,000` (`>= 30%`)
    - `Beta`: `toil_reduction_bp >= 3,500` (`>= 35%`)
    - `Mode K`: Every individual lens route (`/l6/oasis/beacon`, `/l6/zero/*`, `/l6/tau/*`, `/l6/sigma/*`, `/l6/gamma/*`, `/l6/alpha/*`, `/l6/beta/*`) passes single-lens isolation independently (`0` required neighbor lenses).
- **Acceptance Criteria:**
  - `sdd_compiler.py qualify --wave B --mode-k` exits `0` across all `6` scenarios (`Zero`, `Tau`, `Sigma`, `Gamma`, `Alpha`, `Beta`), with `0` `SBR-L1B` boundary violations and `<= 256 MiB` native / `<= 64 MiB` proxy bundle compliance.

---

## §6. Complete SDD `Gate 0A/0B` + `Mode K` + `Gates 1–5` Qualification Matrix

| Scenario | Manual-First Loop (`Gate 0A`: `0` Apps, `0` Daemons) | Assisted Toil Relief Target (`Gate 0B` Minimum) | `Mode K` Standalone Route Check | Canonical World/Audio/SBR Locks |
| :--- | :--- | :--- | :--- | :--- |
| **Zero** | Walk workstation, inspect local node, copy/flash Live-ISO media, pair via CLI (`physical_media_carried_kb > 0`) | `toil_reduction_bp >= 3,000` (`>= 30%`) | `/l6/oasis/beacon` & `/l6/zero/*` alone | `9` daemons, `SBR-5` `10` core ontologies, `380`/`420 cB` |
| **Tau** | Walk Lot 402 props (`30u`, `121u–126u`), test breakers/freezer manually, equip wheelchair/Braille/earmuffs | `toil_reduction_bp >= 2,500` (`>= 25%`) | `/l6/tau/*` + `<tau-third-eye>` alone | `16 B` `R0AssistiveGearComponent`, volatile bar, `0` stress `%` |
| **Sigma** | Engage `arch.sigma_sanctuary_latch`, run manual root-washing/rest, inspect hearth tank safety placard | `toil_reduction_bp >= 3,500` (`>= 35%`), `quiet_sanctuary_cb <= 300 cB` | `/l6/sigma/*` + `<sigma-workbee-board>` alone | `43.2e12 uJ/d`, `627,600 J/K`, `TMV <= 48.0 °C`, `0` biometrics |
| **Gamma** | Turn beds, test `SoilBiologyRegisters`, roll `MobileChickenTractor`, stew peas, label & stock `allergen_safe_tiffin_locker` | `toil_reduction_bp >= 3,000` (`>= 30%`) | `/l6/gamma/*` alone (`0` reg persistence) | `0` `bbs_`/`zk_` IDs, `4` Khronos XML BPMN, `0 STEP` in `L1b` |
| **Alpha** | Cut/plane/join workshop frames, rig Stage 2 `500–1,000 L` hydronic loop & flue recovery, assemble flatpacks | `toil_reduction_bp >= 3,000` (`>= 30%`) | `/l6/alpha/*` + composer alone | `2,092,000..4,184,000 J/K`, `+4,500 mK` flue, `9` Khronos BPMN, `f373f0f` |
| **Beta** | Haul totes/crates/trikes across `384x384 m` 3-Zone Corridor (`West [-128..3]` / `Lot 402 [4..31]` / `East [32..255]`), inspect creek mesh | `toil_reduction_bp >= 3,500` (`>= 35%`) | `/l6/beta/*` alone (totem/deck/tote) | `24,000,000 mg`, `5` Khronos BPMN, `mesh_antenna_acoustic_cb`, `SBR-L1B` clean |
