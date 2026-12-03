# L6 DOMAIN APPS, ONTOLOGICAL ASSETS & QUALIFICATION BACKLOG V9 (`V9.1.0-ONTOLOGY-ADAPTIVE-L6`)

**Document Version:** `9.1.0-ONTOLOGY-ADAPTIVE-L6` (V9.1 Architecture Reconciliation over Track 0 `dad932e`)  
**Date:** `2026-12-02`  
**Git Anchor:** `arch-v2-genesis @ dad932e`  
**Pillar Scope:** Track 0 (`V9-L6-CORE`, `9 SP` **`DONE @ dad932e`**) + Track 0.5 (`V9-L6-SEAM`, `7 SP` **`NEXT`**) + Wave A (`Zero -> Tau -> Sigma`, `27 SP`) + Wave B (`Gamma -> Alpha -> Beta`, `49 SP`) = **`92 SP` across `20` Stories (`8` Epics)**  
**Companion Pillars (`0` Cross-Pillar SP Overlap):**
- [`PRODUCT_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) — `V9.1.0-VOXEL-FOG-SIML2` (`24 SP` Track 0 `DONE` + `11 SP` Track 0.5 Seam + `33 SP` Wave A + `45 SP` Wave B = `113 SP` atop `445 SP` `V7.15` core)
- [`SOVEREIGN_STACK_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md) — `V9.1.0-FULL-STACK-L3-L7` (`5 SP` Track 0 `DONE` + `8 SP` Track 0.5 Seam + `63 SP` Wave A + `54 SP` Wave B = `130 SP` atop `292 SP` `5.14.0-RELEASE` = `422 SP` software estate + `0 SP` Appendix A quarantine)
- [`docs/BACKLOG_V9_HEAVY_REVIEW_SYNTHESIS.md`](file:///Users/raffaine/dev/collective/docs/BACKLOG_V9_HEAVY_REVIEW_SYNTHESIS.md) — Consolidated V9.1 Architectural Reconciliation, Tri-Pillar `335 SP / 67`-Story Matrix & `SBR-L1B` Stripping Ledger

> [!IMPORTANT]
> **Supersession Notice:** This document supersedes `L6_LENSES_AND_ASSETS_BACKLOG_V8.md` (`db8ed90`/`b9dd257`) AND corrects V9.0's drift framing that portrayed the Sovereign Stack as optional bolt-ons and L6 views as fixed per-scenario menus. Legacy BPMN rest-lock patterns in [`shell_minimal.html`](file:///Users/raffaine/dev/collective/core/1_simulation/src/shell_minimal.html), [`context_menu.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/context_menu.js), [`hud_feel.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/hud_feel.js), [`companion_l6.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/companion_l6.js), [`workflow_database.json`](file:///Users/raffaine/dev/collective/core/4_orchestrator/workflows/workflow_database.json), and [`governance_manager.js`](file:///Users/raffaine/dev/collective/core/5_governance/web/governance_manager.js) remain replaced per the V9.1 Constitutional Doctrine below.

---

## §1. Constitutional Doctrine: Non-Coercive Dual Experience & Ontologically Adaptable Domain Apps

1. **Always-Core Stack, Non-Coercive Dual Control (`Gate A` + `Gate B`):** The L3–L7 Sovereign Stack is core architecture implemented completely across every scenario. Players always retain unblocked direct 3D agency in Oasis (`bpmn_blocked_affordances == 0`, zero nag modals, graceful fallback if a local daemon is restarted mid-run — **`Gate A`**), **and** use neatly domain-specific Layer 6 Companion Apps backed by `L3–L7` (`1..N` mounted seamlessly) to gain **clear L4 orchestrated tasks**, **scalable L5 polycentric governance**, **verifiable L3 ledgers/storage**, and calm domain coordination (**`Gate B`**).
2. **Ontological Adaptability Law (`<col-ontology-lens>` — `Gate C`):** Domain-specific L6 applications (**Forge & Software Studio**, **Onboarding & Accessibility Slate**, **Rest & Work-Bee Companion**, **The Pantry**, **The Hearth & Homestead**, **The Workshop & Tool Crib**, **Corridor Mobility & Artery Deck**, **Enveloping Hypervisor**, and optional **Inner Eye Synthesis Compass**) must NOT hardcode fixed scenario screens or forms. Every domain app renders dynamically from live JSON-LD `@context` definitions, closed `sh:NodeShape` schemas, [`OasisQudtSiLocalizer`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/components/oasis_qudt_si_localizer.js) unit rules, L4 BPMN task queues, and L5 governance proposals fetched from `col-gatewayd` — adapting automatically at runtime whenever a player or community forks or extends an ontology without modifying frontend code.
3. **Domain Catalog, Fog Manifests & Measurement Purity:** Pillar 3 owns all scenario/domain JSON-LD ontologies, closed SHACL shapes, Khronos BPMN XML workflows, [`core_catalog.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/content/core_catalog.json) definitions, data-driven **Legacy Stochastic Fog prior manifests**, unit-normalized documentation, and qualification suites (`0 STEP` B-Rep payloads inside `L1b <= 256 MiB`, proxy `<= 64 MiB`).

### Architectural & Measurement Invariants Across All L6 Apps & Assets

| Domain | Canonical Rule in V9.1 Assets & Domain Apps | Forbidden Drift / Legacy Defect |
| :--- | :--- | :--- |
| **Ingress / Airgap** | Read/control via `col-gatewayd` (`HTTP 405` on direct L1–L5/L7 writes); `Oasis (L1 + SimL2)` uses `0x01`, explicit opt-in `0x02`/`0x08` on HW bridges | Direct ECS mutation bypassing L6->L5->L4->L3->SimL2, `0x01` touching real `0x02` HW |
| **Acoustics** | Canonical integer `cB` (`1 cB = 0.1 dBA`), e.g. `quiet_sanctuary_cb <= 300 cB` | Bare `dBA` or `mB` floats in JSON-LD, SHACL, BPMN, or Markdown |
| **Energy** | Canonical integer `uJ` (`1 MJ = 10^12 uJ`), e.g. `43,200,000,000,000 uJ/day`, `10,080,000,000,000 uJ` | Bare `MJ` floats (`43.2`, `2.8`) or `1,000x` `mJ` mis-scalings |
| **Thermal & Mass** | Canonical integer `mg`, `mK`, `J/K`, `mL`, `ms`, `um`, `ug_m3`; Stage 1 `627,600 J/K`; Stage 2 `2,092,000..4,184,000 J/K` | Raw `kg` floats, `24,000,000,000 mg` (`1,000x` bug), or uncalibrated shapes |
| **Hydronic Safety** | Display-only safety placards: `TMV <= 48.0 °C`, therapeutic soak `40.5 °C`, pasteurization trim `>= 60.0 °C`, flue recovery `+4,500 mK` | Biometric sliders, care tokens, or stress/burnout `<progress>` gauges |
| **Accessibility & UI** | `WCAG 2.2 AAA`, dependency-free Custom Elements (`<col-*>`), `eink-1bit.css` (`0 mW`), `OasisQudtSiLocalizer`, `Piper TTS` / Braille / switch support | Hardcoded static per-scenario forms, nag modals, client framework bloat, `BBS`/`ZK` leaks |
| **`SBR-L1B` Naming** | Catalog & asset IDs clean of Stack protocols & hardcoded parcel hacks: `arch.allergen_safe_tiffin_locker`, `arch.porch_tote_handoff_locker`, `arch.neighborhood_mesh_gateway_rack`, `arch.mobile_chicken_tractor_coop` | Protocol leaks (`htlc_*`, `two_pc_phase`, `wisp_`, `vlan_`, `bbs_allergen_*`, `EthicalDesignVeto`, `RecursiveBomJobState`, `BeaconBootstrapState`, `CanaryFitnessSnapshot`) |

---

## §2. Summary Epic & Story Points Matrix (`92 SP` / `20` Stories / `8` Epics)

| Track / Wave | Epic ID | Focus | Stories | Story Points | Status |
| :--- | :--- | :--- | :---: | :---: | :--- |
| **Track 0** | `V9-L6-CORE` | De-Nag UI Shell, Zero-Framework `<col-*>` Kernel & SDD Pipeline Base | `L6A-C0-001..003` (`3`) | **`9 SP`** | **DONE (`dad932e`)** |
| **Track 0.5** | `V9-L6-SEAM` | Always-On Graceful Gateway Auto-Connect, `<col-ontology-lens>` Dynamic Runtime & `Gates A/B/C` | `L6A-S0-001..002` (`2`) | **`7 SP`** | **NEXT** |
| **Wave A** | `V9-L6-EPIC-A1` | Round 1 — Forge Studio & Storage/Compute Domain App, `Zero` `10` Ontologies, Fog Manifest & Docs | `L6A-W1-001..002` (`2`) | **`9 SP`** | Queued |
| **Wave A** | `V9-L6-EPIC-A2` | Round 2 — Onboarding & Accessibility Slate + Compass Lens, `Tau` Catalog, Fog Manifest & Docs | `L6A-W2-001..002` (`2`) | **`8 SP`** | Queued |
| **Wave A** | `V9-L6-EPIC-A3` | Round 3 — Rest & Work-Bee Companion, Hydronic Safety Placard, `Sigma` Baseline, Fog Manifest & **Wave A `Gates A/B/C + 1–5`** | `L6A-W3-001..002` (`2`) | **`10 SP`** | Queued |
| *Subtotal* | *Wave A* | *Zero -> Tau -> Sigma Domain L6 Apps, Assets & Wave A Qualification* | *`6` Stories* | ***`27 SP`*** | *Queued* |
| **Wave B** | `V9-L6-EPIC-B1` | Round 1 — *The Pantry* + *Hearth & Homestead* Apps, Screenless Allergen Locker, `Gamma` + Blueprint 5 + Fog Assets | `L6A-B1-001..003` (`3`) | **`16 SP`** | Queued |
| **Wave B** | `V9-L6-EPIC-B2` | Round 2 — *The Workshop & Tool Crib* App, Blender Alpha Studio `f373f0f`, `Alpha` Catalog/`9` BPMN/Fog Assets | `L6A-B2-001..003` (`3`) | **`16 SP`** | Queued |
| **Wave B** | `V9-L6-EPIC-B3` | Round 3 — *Corridor Mobility & Artery Deck*, Stop Totem/Handlebar UI, `Beta` Catalog/`5` BPMN/Fog Assets & **Wave B `Gates A/B/C + 1–5`** | `L6A-B3-001..003` (`3`) | **`17 SP`** | Queued |
| *Subtotal* | *Wave B* | *Gamma -> Alpha -> Beta Domain L6 Apps, Assets & Full Qualification* | *`9` Stories* | ***`49 SP`*** | *Queued* |
| **Total V9.1** | **`8` Epics** | **Full Track 0 (`DONE`) + Track 0.5 (`NEXT`) + Wave A + Wave B L6 Apps & Assets** | **`20` Stories** | **`92 SP`** | `9 SP DONE` / `83 SP` ahead |

---

## §3. Track 0 — `V9-L6-CORE`: Un-Gating, Component Kernel & Pipeline Base (`9 SP`) — **`DONE (`dad932e`)`**

- **`L6A-C0-001` (`3 SP` — DONE):** Removed offline daemon/BPMN block banners from [`shell_minimal.html`](file:///Users/raffaine/dev/collective/core/1_simulation/src/shell_minimal.html), [`context_menu.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/context_menu.js), [`hud_feel.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/hud_feel.js), and [`companion/index.html`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/companion/index.html), updated [`companion_l6.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/companion_l6.js) (`"9 native Sovereign Stack daemons"`), and enforced `0` `<progress>` stress bars.
- **`L6A-C0-002` (`3 SP` — DONE):** Shipped dependency-free ES2022 Custom Elements ([`col_shacl_form.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/components/col_shacl_form.js), [`col_readback_card.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/components/col_readback_card.js), [`col_nutrition_label.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/components/col_nutrition_label.js), [`col_accessibility_bar.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/components/col_accessibility_bar.js)), [`eink-1bit.css`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/css/eink-1bit.css), and [`oasis_qudt_si_localizer.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/components/oasis_qudt_si_localizer.js).
- **`L6A-C0-003` (`3 SP` — DONE):** Extended [`sdd_compiler.py`](file:///Users/raffaine/dev/collective/tools/sdd_compiler/sdd_compiler.py) & [`test_sdd_compiler_gate0_and_mode_k.py`](file:///Users/raffaine/dev/collective/tests/adversarial/test_sdd_compiler_gate0_and_mode_k.py) with base equivalence + isolation subcommands.

---

## §3.5 Track 0.5 — `V9-L6-SEAM`: Always-On Stack Auto-Bridge, Dynamic `<col-ontology-lens>` & `Gates A/B/C` (`7 SP`) — **`NEXT`**

- **`L6A-S0-001` — Always-On Graceful Stack Bridge & Dynamic `<col-ontology-lens>` Runtime (`4 SP`)**
  * **Cross-Pillar Dependencies:** Pair with [`OAS9-S0-001`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) and [`SS9-S0-001`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
  * **Scope & Files:**
    - Update [`daemon_client.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/daemon_client.js), [`shell_minimal.html`](file:///Users/raffaine/dev/collective/core/1_simulation/src/shell_minimal.html), and [`hud_feel.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/hud_feel.js) so Oasis **connects automatically on boot** to `:8090` (`col-gatewayd` -> full `L3–L7` stack), exposing live L4 task queues, L5 governance prompts, and SimL2->L3 status inside the Domain Apps drawer — while falling back silently with a quiet status pill (zero modal nags, zero `bpmn_blocked_affordances`, zero reconnect alert storms) whenever daemons are temporarily restarted. Replace Track 0's disconnected-tools pill wording cleanly with `"Sovereign Stack Live"` / `"Stack Offline (Direct 3D Unblocked)"`.
    - Author `core/1_simulation/src/web/components/col_ontology_lens.js` (`<col-ontology-lens>`): the generic ontology-adaptive shell that fetches any domain's JSON-LD `@context` + closed `sh:NodeShape` + L4 BPMN task feed + L5 governance actions + L3 telemetry read-backs from `col-gatewayd` and dynamically synthesizes `<col-shacl-form>` controls, `<col-readback-card>` proofs, and localized QUDT units at runtime with zero hardcoded scenario forms.
  * **Acceptance Criteria:** Adding a new predicate or SHACL constraint to a served JSON-LD graph immediately renders a validated localized field inside `<col-ontology-lens>` with `0` HTML/JS code edits; temporary gateway stop produces `0` console spam or 3D lockouts.

- **`L6A-S0-002` — `sdd_compiler.py` `Gates A / B / C` Replacing Distorted `Gate 0A` (`3 SP`)**
  * **Cross-Pillar Dependencies:** [`SS9-S0-002`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md), [`OAS9-S0-002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md).
  * **Scope & Files:** Upgrade [`sdd_compiler.py`](file:///Users/raffaine/dev/collective/tools/sdd_compiler/sdd_compiler.py) and adversarial tests around **Gates `A / B / C` + `Gates 1–5`**:

| Stage | Scope | Mathematical & Structural Pass Criteria |
| :--- | :--- | :--- |
| **Gate A** | Direct 3D Apprentice Agency | `bpmn_blocked_affordances == 0`, `0` nag modals, `0` `<progress>` stress bars, `0` hardcoded coordinate/POD locks; direct in-world skills (`D-1..D-5`) and Fog push-back function physically. |
| **Gate B** | Full-Stack End-to-End Coherence (`L1+SimL2 <-> L3..L7`) | Live SimL2 `0x01` telemetry ingested by `col-storaged` (`L3`) -> clear tasks & downward actuation via `col-execd` (`L4`) -> scalable governance in `col-kmsd` (`L5`) -> semantic compilation in `col-commonsd`/`col-gatewayd` (`L6`) -> DES shocks in `col-adversaryd` (`L7`), reducing manual drudgery & increasing `free_discretionary_ticks`. |
| **Gate C** | Ontological Adaptability & Standalone App Isolation | `<col-ontology-lens>` adapts UI fields, validation, & QUDT SI formatting dynamically from modified JSON-LD/SHACL schemas with `0` frontend edits; every domain app runs cleanly alone (`1` app) or combined (`N` apps). |
| **Gates 1–5** | Existing SDD Qualification | JSON-LD `@vocab: null` expansion -> Closed SHACL validation -> Khronos BPMN 2.0 XML parse -> Catalog/Fog/Unit (`SBR-5`) lint -> Cross-layer `anti-bleed` audit. |

---

## §4. Wave A — `Zero -> Tau -> Sigma` Domain L6 Apps, Fog/Catalog Assets & Qualification (`27 SP`)

### Epic `V9-L6-EPIC-A1` — Round 1: Scenario Zero (`9 SP`)

- **`L6A-W1-001` — Ontology-Adaptive *Forge & Storage/Compute Studio* Domain App (`5 SP`)**
  * **Dependencies:** [`OAS9-W1-001..002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-W1-001..005`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md), `L6A-S0-001`.
  * **Scope:** Build the domain-specific **Forge & Storage/Compute Studio** mounted over `<col-ontology-lens>`: Genesis Beacon provisioning & `< 100 ms` proxy-demotion inspection, Khronos Working Group lifecycle & Substrate Drift Semantic Diff wake-up cards, `RS(k,n)` storage vault & pocket-drive inspection (`PaaS`), solar Compute-Follows-Heat batch queue (`L4` task clarity, `<= 380 cB`), & Upstream Detox diff inspection (`0` hardcoded coordinates or polling timers).
  * **Acceptance Criteria:** Dynamically adapts to custom storage/compute ontology attributes served via `col-gatewayd`; functions standalone (`Gate C`) and exercises full `SimL2 <-> L3..L7` thermal/batch control (`Gate B`).

- **`L6A-W1-002` — `Zero` `10` Ontologies, Closed SHACL, Fog Manifest & Doc Remediation (`4 SP`)**
  * **Scope & Remediation Targets:**
    - Audit and fix all `10` files in `core/6_intent/ontologies/*.jsonld`, resolving `SBR-5` integer unit/schema defects in [`mock_prime_genesis.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/ontologies/mock_prime_genesis.jsonld), [`ontology_materials.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/ontologies/ontology_materials.jsonld), [`ontology_trust.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/ontologies/ontology_trust.jsonld), and [`ontology_telemetry.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/ontologies/ontology_telemetry.jsonld).
    - Author closed `@vocab: null` SHACL (`shacl_oasis_beacon.jsonld`, `shacl_zero_lifecycle.jsonld`), Khronos XML `wf_zero_*.bpmn` workflows, **`fog_manifest_zero.json`** (Stochastic Fog priors for cloud outages, drive rot & unrecovered compute waste heat), and `Zero` additions to [`core_catalog.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/content/core_catalog.json).
    - Fix [`bp_zero_stage1_homelab_workstation.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_zero_stage1_homelab_workstation.jsonld) (`8` -> `9` daemons) & [`scn_zero_daemons_manifest.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld); mark [`INTENT_SPEC.md`](file:///Users/raffaine/dev/collective/core/6_intent/INTENT_SPEC.md) `SUPERSEDED`; normalize [`docs/scenarios/zero_software/`](file:///Users/raffaine/dev/collective/docs/scenarios/zero_software/) (`EN` + `bra/`) to canonical `420 cB`/`380 cB` and integer `uJ`.
  * **Acceptance Criteria:** All `10` ontologies, SHACL shapes, Fog manifest, & Khronos XML BPMN pass `sdd_compiler.py` `Gates 1–5`.

### Epic `V9-L6-EPIC-A2` — Round 2: Scenario Tau (`8 SP`)

- **`L6A-W2-001` — Ontology-Adaptive *Onboarding & Accessibility Slate* + Volatile *Companion Compass* (`4 SP`)**
  * **Dependencies:** [`OAS9-W2-001..002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-W2-001..004`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
  * **Scope:** Build the domain-specific **Onboarding & Accessibility Slate** over `<col-ontology-lens>` supporting 4-pathway vouch ceremonies (`2-of-3` FROST / `3-of-5` Shamir read-backs, `R0_GUEST` print/emboss NFC & Braille cards), volatile `<col-accessibility-bar>` (`font size`, `eink-1bit.css`, `Piper TTS`, Braille — reset cleanly on logout with `0` stored disability profiles on peers), read-only `Enveloping Circuit & Breaker` SimL2 shard status, and optional `<tau-inner-eye>` dialect translation & `[FOG!]` cue with **`0` nag bars and `0` stress `%` readouts**.
  * **Acceptance Criteria:** Adapts cleanly to new dialect/accommodation terms via JSON-LD; `0` biometric/stress persistence; `Gate B` & `Gate C` verified.

- **`L6A-W2-002` — `Tau` Ontologies, `core_catalog.json` Entities, Fog Manifest & Doc Normalization (`4 SP`)**
  * **Scope & Asset Manifest:** Author `context_tau_genesis_v1.jsonld`, closed `shacl_tau_genesis.jsonld`, `bp_tau_lot402_hearth.jsonld`, `fog_manifest_tau.json`, and Khronos XML `wf_tau_*.bpmn`; register `SBR-L1B`-clean `Tau` catalog items in [`core_catalog.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/content/core_catalog.json) (`arch.tau_nfc_vouch_table`, `arch.main_breaker_panel_9600w`, `arch.chest_freezer_larder`, `arch.companion_animal_hearth_bed`, `item.tau_brass_sanctuary_fob`, `item.passive_nfc_tiffin_fob`, `item.l2_breaker_ct_clamp_9600w`, `item.l2_appliance_thermocouple_probe`, `item.l2_water_heater_ssr_shim`, `item.r0_assistive_wheelchair_open`, `item.r0_refreshable_braille_slate`, `item.r0_sensory_earmuffs_300cb`, `item.companion_animal_nourishment_ration`); normalize [`docs/scenarios/tau_genesis/`](file:///Users/raffaine/dev/collective/docs/scenarios/tau_genesis/) (`EN` + `bra/`) fixing `5500`/`3800 cB` typos and stripping non-canonical `neuroticism` phrasing.

### Epic `V9-L6-EPIC-A3` — Round 3: Scenario Sigma (`10 SP`)

- **`L6A-W3-001` — Ontology-Adaptive *Rest & Work-Bee Companion* + Hydronic Safety Placard (`4 SP`)**
  * **Dependencies:** [`OAS9-W3-001..002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-W3-001..003`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
  * **Scope:** Build the domain-specific **Rest & Work-Bee Companion** over `<col-ontology-lens>`: `0 mW` E-Ink `<sigma-workbee-board>` showing rotational community chores, L4 Autonomic Hold task deferral status, anonymized drudgery-automation bounty status (`DRUDGERY_QUEST|`), and **Hydronic Safety** placard (`TMV <= 48.0 °C`, therapeutic soak `40.5 °C`, pasteurization `>= 60.0 °C`), while `0` biometrics, `0` care tokens, & `0` `<progress>` bars appear anywhere and toggling any Sanctuary Latch (`SimL2` reed switch -> `L3` -> `L4`) silences non-critical UI pings immediately (`HTTP 405` guarded).

- **`L6A-W3-002` — `Sigma` Assets, `stage1_tau_sigma_baseline.json`, Fog Manifest & Wave A `Gates A/B/C + 1–5` (`6 SP`)**
  * **Scope & Certification:** Author `context_sigma_homeostasis_v1.jsonld`, closed `shacl_sigma_homeostasis.jsonld` (fixing `3800 -> 380 cB`), `bp_sigma_sanctuary_latch.jsonld`, `fog_manifest_sigma.json`, Khronos XML `wf_sigma_*.bpmn`, & unified integer `stage1_tau_sigma_baseline.json` (`43,200,000,000,000 uJ/day`); add `Sigma` catalog items (`arch.sigma_sanctuary_latch`, `item.reed_switch_latch_kit`, `item.rotary_root_washer_24v`); replace coercive `wf-rest-lock-sigma-v1` in [`workflow_database.json`](file:///Users/raffaine/dev/collective/core/4_orchestrator/workflows/workflow_database.json) & [`governance_manager.js`](file:///Users/raffaine/dev/collective/core/5_governance/web/governance_manager.js); normalize [`docs/scenarios/sigma_burnout/`](file:///Users/raffaine/dev/collective/docs/scenarios/sigma_burnout/) (`EN` + `bra/`).
  * **Wave A Certification:** Execute `sdd_compiler.py qualify --wave A` passing **Gate A**, **Gate B** (full `L1+SimL2 <-> L3..L7` end-to-end across `Zero`, `Tau`, `Sigma`, proving toil relief & `quiet_sanctuary_cb <= 300 cB`), **Gate C** (live ontology adaptation + standalone app isolation), & **Gates 1–5**.

---

## §5. Wave B — `Gamma -> Alpha -> Beta` Domain L6 Apps, Fog/Catalog Assets & Qualification (`49 SP`)

### Epic `V9-L6-EPIC-B1` — Round 1: Scenario Gamma (`16 SP`)

- **`L6A-B1-001` — Ontology-Adaptive *The Pantry* & *The Hearth & Homestead* Domain Apps (`6 SP`)**
  * **Dependencies:** [`OAS9-B1-001..003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-B1-001..004`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
  * **Scope:** Upgrade legacy pantry/kitchen/garden views in [`companion_l6.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/companion_l6.js) onto `<col-ontology-lens>` across two clean domain apps: ***The Pantry*** (Arrhenius TTL entropy, anonymous detour throttle, Ring `R1` surplus offers, `<col-nutrition-label>`) and ***The Hearth & Homestead*** (85/15 staple/*montage* schedule, Bigelow `F_0` / pH safety gates driven by SimL2 PT100->L3->L4, Permaculture `Zone 0–5` morning-walk L4 task digest). Extend [`oasis_qudt_si_localizer.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/components/oasis_qudt_si_localizer.js) with culinary/soil formatting (`baker's %`, `cups`/`tbsp`, `pH <-> mpH`). Enforce **`0` persistence** of `HealthNutritionV2Delta` or `SoilBiologyRegisters` in L6 browser storage/JSON-LD.

- **`L6A-B1-002` — Screenless Porch Allergen Locker UI & Waterproof QR Batch Traveler (`4 SP`)**
  * **Scope:** Build `eink-1bit.css` screenless bay indicator for `arch.allergen_safe_tiffin_locker` (reflecting `L5/L3 -> SimL2` solenoid compatibility verdict with `0` user IDs/PII), `@media print` SVG **Waterproof QR Batch Traveler**, & `Gamma` `VisualArtifactBundleV50` (`SVG`/`glTF`/`e-ink` <= `256 MiB` native / `<= 64 MiB` proxy, `0` `.step`).

- **`L6A-B1-003` — `Gamma` + Blueprint 5 Catalog, Closed SHACL, `4` Khronos BPMN, Fog Manifest & Docs (`6 SP`)**
  * **Scope:** Fix [`fabaceae_cultivars.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/cultivars/fabaceae_cultivars.jsonld), [`pea_to_soup_needs.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/needs/pea_to_soup_needs.jsonld) (`MJ` floats -> `uJ`), [`bp_gamma_stage1_hearth_and_garden.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_gamma_stage1_hearth_and_garden.jsonld), and [`bp_franchise_keyline_pea_soup_hearth.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_franchise_keyline_pea_soup_hearth.jsonld) (`1,000x mJ -> uJ` scaling + airgap flags); add `Gamma` + Blueprint 5 (`5ceeb72`) catalog items (`arch.allergen_safe_tiffin_locker`, `arch.mobile_chicken_tractor_coop`, `item.mobile_chicken_tractor_flatpack`, `item.anti_dig_hardware_cloth_kit`, `aff.roll_and_tow_chicken_tractor`); author closed SHACL shapes, `fog_manifest_gamma.json`, `4` Khronos XML `wf_gamma_*.bpmn` (marking [`pea_garden_and_soup_lifecycles.bpmn.json`](file:///Users/raffaine/dev/collective/core/4_orchestrator/workflows/pea_garden_and_soup_lifecycles.bpmn.json) `SUPERSEDED`); normalize [`docs/scenarios/gamma_kitchen/`](file:///Users/raffaine/dev/collective/docs/scenarios/gamma_kitchen/) (`mB -> cB`, floats -> integers).

### Epic `V9-L6-EPIC-B2` — Round 2: Scenario Alpha (`16 SP`)

- **`L6A-B2-001` — Ontology-Adaptive *The Workshop & Tool Crib* Domain App & `4.2"` E-Ink Placards (`5 SP`)**
  * **Dependencies:** [`OAS9-B2-001..003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-B2-001..003`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
  * **Scope:** Upgrade legacy workshop views in [`companion_l6.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/companion_l6.js) into an ontology-adaptive **Workshop & Tool Crib** app (`<col-ontology-lens>`): displays L4 decomposed step-by-step build tasks (`DEVELOPED_INTERMEDIATE` bypass when matching stock exists in L3), L5 `Kappa`/Tool-Custody approvals, solar batch scheduling, and `4.2" 0 mW` shop-floor E-Ink LOTO/NFC placards with printable QR Batch Travelers & `Piper TTS` / foot-pedal navigation. Extend `OasisQudtSiLocalizer` for tolerances/dust/vibration (`in`/`AWG`/`um`, `ug_m3`, `ug_rms`).

- **`L6A-B2-002` — Recursive Composite Composer, Blender Studio `f373f0f` & Stage 2 Hydronics Panel (`5 SP`)**
  * **Dependencies:** [`OAS9-B2-002`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`tools/blender_alpha_studio/`](file:///Users/raffaine/dev/collective/tools/blender_alpha_studio/README.md).
  * **Scope:** Wire `<alpha-recursive-composite-composer>` (`glTF`/`SVG`/`e-ink`, depth `<= 8`), integrate headless [`tools/blender_alpha_studio/`](file:///Users/raffaine/dev/collective/tools/blender_alpha_studio/README.md) (`ScenarioBetaContainerClassifier 0..4`, `examples/*_fixture.json`, Blueprint 5 tractor kit, `stepAssetHostCamOnly: true`, `0 STEP` in runtime bundle), `<col-readback-card>` pre-sign `C_prod` read-backs, advisory Substrate Drift modal, & `eink-1bit.css` Stage 2 Hydronic Capture placard (`500–1,000 L`, `+4,500 mK` flue, `TMV <= 48.0 °C`).

- **`L6A-B2-003` — `Alpha` Catalog, Closed SHACL, `9` Khronos BPMN, Fog Manifest & Docs (`6 SP`)**
  * **Scope:** Fix [`bp_alpha_stage1_solar_array.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_alpha_stage1_solar_array.jsonld) & [`bp_franchise_solar_joinery_microfab.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_franchise_solar_joinery_microfab.jsonld); mark [`collective_homestead_bounties.bpmn.json`](file:///Users/raffaine/dev/collective/core/4_orchestrator/workflows/collective_homestead_bounties.bpmn.json) `SUPERSEDED`; add `Alpha` + Blueprint 5 catalog entries; author closed `shacl_alpha_*.jsonld`, `bp_alpha_*.jsonld`, `fog_manifest_alpha.json`, & `9` Khronos XML `wf_alpha_*.bpmn` (incl. `wf_alpha_mobile_tractor.bpmn`); normalize [`docs/scenarios/alpha_fabrication/`](file:///Users/raffaine/dev/collective/docs/scenarios/alpha_fabrication/) (`EN` + `bra/`) to canonical `cB`, `uJ`, `ug_m3`, `/run/collective/ipc/l6_l7.sock`, `9` daemons.

### Epic `V9-L6-EPIC-B3` — Round 3: Scenario Beta (`17 SP`)

- **`L6A-B3-001` — Ontology-Adaptive *Corridor Mobility, Excursion & Enveloping Hypervisor* Domain Apps (`5 SP`)**
  * **Dependencies:** [`OAS9-B3-001..003`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md), [`SS9-B3-001..003`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md).
  * **Scope:** Deliver domain apps over `<col-ontology-lens>` for **Corridor Mobility & Artery Deck** (CVRP milk-run task coordination, `No-Transit` map polygon editor for L5 governance, accessible transit & Creek Excursion planner linking transport + Alpha gear + Gamma provisions, neighbourhood WISP/CAKE health readback) & **Enveloping Hypervisor** (House -> Street -> Watershed nested resource envelopes & Two-Speed leases). Extend `OasisQudtSiLocalizer` (`lbs`/`gal`/`mi`/`km`/`Gbps`/`Mbps` + acoustic `cB`).

- **`L6A-B3-002` — Screenless Stop Totem, Gloved Handlebar Courier Deck & Cold-Chain Tote Reader (`5 SP`)**
  * **Scope:** Build `eink-1bit.css` **Braille + E-Ink Stop Totem** (`Piper TTS` + `>= 64 px` accessible shuttle request), `>= 64x64 px` **Gloved Handlebar Courier Deck** (route L4 waypoints, battery `uJ`, cargo mass `mg`, DTN bundle sync), `0 mW` Red-Lever intertie panel, & **Porch Cold-Chain Tote Reader** (`arch.porch_tote_handoff_locker`, `WCAG 2.2 AAA`, `0` rider tracking).

- **`L6A-B3-003` — `Beta` Assets, `SBR-L1B`-Clean IDs, Fog Manifest, Docs & Full Wave B `Gates A/B/C + 1–5` (`7 SP`)**
  * **Scope:** Fix [`bp_beta_stage1_cargo_trike_depot.jsonld`](file:///Users/raffaine/dev/collective/core/6_intent/blueprints/bp_beta_stage1_cargo_trike_depot.jsonld) (`24,000,000,000 -> 24,000,000 mg`, QUDT integers, `0x02`/`0x08` where inter-parcel relay applies) & [`core_catalog.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/content/core_catalog.json) floats on `cargo_etrike`/`forklift`; supersede legacy `Beta` workflows in [`workflow_database.json`](file:///Users/raffaine/dev/collective/core/4_orchestrator/workflows/workflow_database.json); add `Beta` catalog IDs (`arch.porch_tote_handoff_locker`, `aff.handoff_insulated_tote`, `arch.neighborhood_mesh_gateway_rack`, `aff.stage_trail_excursion`); author closed `shacl_beta_*.jsonld`, `fog_manifest_beta.json`, & `5` Khronos XML `wf_beta_*.bpmn`; normalize [`docs/scenarios/beta_transit/`](file:///Users/raffaine/dev/collective/docs/scenarios/beta_transit/) (`EN` + `bra/`).
  * **Wave B Certification:** Execute `sdd_compiler.py qualify --wave B` across all 6 scenarios (`Zero`, `Tau`, `Sigma`, `Gamma`, `Alpha`, `Beta`) passing **Gates A, B, C & 1–5** with `0` `SBR-L1B` violations.

---

## §6. Complete SDD `Gates A / B / C` + `1–5` Qualification Matrix

| Scenario | **Gate A:** Direct 3D Agency & Apprentice Play (`0` Locks) | **Gate B:** Full `SimL2 <-> L3..L7` Coherence | **Gate C:** Ontological Adaptability & Standalone Domain App | Canonical Unit, Audio & `SBR-L1B` Locks |
| :--- | :--- | :--- | :--- | :--- |
| **Zero** | Apprentice builds/throtles racks, copies offline media (`physical_media_carried_kb`), seeds clover over degraded beds | `SimL2` thermal/vault telemetry -> `L3 RS(k,n)` & PoTW -> `L4` nocturnal Compute-Follows-Heat -> `L5 V_i(t)` -> `L7` DES lockout Fog priors | *Forge & Storage/Compute Studio* adapts dynamically to custom ontology predicates; runs standalone or grouped | `9` daemons, `SBR-5` `10` core ontologies, `380`/`420 cB`, `uJ`, `fog_manifest_zero` |
| **Tau** | Steward welcomes street arrivals (`R0_GUEST`), equips permanent assistive gear, calms companion, resets overloaded breakers | `SimL2` `0x04->0x08->0x02` & CT-clamp shed -> `L3` -> `L4` < 100 ms shed + task clarity -> `L5` FROST/Shamir & `R0` fiat boundary -> `L7` UUNAA/DES | *Onboarding & Accessibility Slate* + volatile `<tau-inner-eye>` (`0` `%` bars) adapt dynamically to dialect schemas | `16 B` `R0AssistiveGearComponent`, volatile bar, `fog_manifest_tau` |
| **Sigma** | Steward slides passable latch (`<= 300 cB`), bonds in `0`-token Work-Bees, unlocks workbench rotary washer after `D-5` drops | `SimL2` reed switch -> `L3` -> `L4` Autonomic Hold & `DRUDGERY_QUEST|` -> `L5` `<= 15 h/wk` Pacing & `<= 4,000 bp` cap -> `L7` PFML/DES | *Rest & Work-Bee Companion* + Hydronic Placard silence non-critical alerts when latched & run standalone | `43.2e12 uJ/d`, `627,600 J/K`, `TMV <= 48.0 °C`, `0` biometrics, `fog_manifest_sigma` |
| **Gamma** | Steward tends cultivars `0..7`, shelves frost planters, tows Blueprint 5 tractor, cooks/learns `D-3`, checks porcelain/porch tags | `SimL2` PT100/pH/NFC solenoid -> `L3` (`0` health rows) -> `L4` Bigelow gate & morning-walk L4 tasks -> `L5` ZK allergen proof -> `L7` PNAE/DES | *The Pantry* + *The Hearth & Homestead* dynamically localize & render new cultivars/recipes (`0` nutrition persistence) | `0` `bbs_`/`zk_` IDs, `4` Khronos XML BPMN, `0 STEP`, `fog_manifest_gamma` |
| **Alpha** | Steward sorts drybox stock & offcuts, stops tool chatter via E-Stop, builds `kigumi` bed/kits, uses privacy shutter | `SimL2` crib RFID/RH & `< 5/10 ms` LOTO -> `L3` stock ledger -> `L4 <= 8` recursive DAG build tasks -> `L5` `Kappa` + Ethical Veto -> `L7` R2R/DES | *The Workshop & Tool Crib* + Composer dynamically surface forked BOM properties (`stepAssetHostCamOnly: true`) | `2,092,000..4,184,000 J/K`, `+4,500 mK`, `9` Khronos BPMN, `f373f0f`, `fog_manifest_alpha` |
| **Beta** | Steward hauls corridor totes/trikes past `D-1` vans, pulls Red-Lever, watches weir flow & drives free-roam creek excursion | `SimL2` Red-Lever/weir/mesh/Faraday -> `L3` HTLC/DTN -> `L4` CVRP & 2PC Excursion -> `L5` `No-Transit` & dignity priority -> `L7` `BETA_L7_DIODE|` | *Corridor Mobility & Artery Deck* + Totem/Handlebar UI (`>= 64 px`) & *Enveloping Hypervisor* isolate cleanly | `24,000,000 mg`, `5` Khronos BPMN, `mesh_antenna_acoustic_cb`, `fog_manifest_beta` |
