# LAYER 6 APPLICATION LENSES & SOVEREIGN ASSET BASE BACKLOG V8 (`L6-ASSETS-BACKLOG-V8.0-WAVE-A`)

**Document Identifier:** `L6-ASSETS-BACKLOG-V8.0-WAVE-A`  
**Version:** `8.0.0-WAVE-A` (Dedicated Pillar 3 Backlog Synchronized over [`docs/COMPANION_APP_ARCHITECTURE.md`](file:///Users/raffaine/dev/collective/docs/COMPANION_APP_ARCHITECTURE.md) `V3.1`)  
**Date:** `2026-11-25`  
**Git Anchor:** `arch-v2-genesis` @ `f7c608c`  
**Companion Backlogs (`0` Cross-Pillar SP Overlap):**
- **Pillar 1 (Oasis Game `Layer 1b` Simulation):** [`PRODUCT_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V8.md) (`34 SP` Wave A + `445 SP` Carried Foundation)
- **Pillar 2 (Sovereign Stack `L1–L7`):** [`SOVEREIGN_STACK_BACKLOG_V8.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V8.md) (`63 SP` Wave A + `292 SP` Carried Foundation)
- **Wave A Rotating Triad Record & Ratification Roll:** [`docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md`](file:///Users/raffaine/dev/collective/docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md) (`6/6` Council `AYE`)

**V8 Pillar 3 Accounting (`0` Overlap with Pillars 1 & 2):**
- **Net-New Wave A Lenses & Asset Qualification Scope:** **`3 Epics / 6 Stories / 34 SP`** (`V8-L6-EPIC-A1` [`11 SP`], `V8-L6-EPIC-A2` [`6 SP`], `V8-L6-EPIC-A3` [`17 SP`]) — **`NOT STARTED`**

---

## 1. Pillar 3 Architectural Mandate: Built on the Stack, Qualified Against Oasis

Layer 6 operates like **HTTP**, not a monolithic super-app: `col-gatewayd` (`:8443` TLS 1.3 / `:8090` / RFC 6455 WSS `/ws/v1` / `/l6/*` + `/api/l6/v1/*`) + `col-commonsd` serve plural, capability-scoped **Application Lenses** rendered as **zero-framework Vanilla HTML5 WebComponents**, **1-bit E-Ink slates (`eink-1bit.css`)**, and **screenless NFC/brass tokens** (`<= 256 MiB` base OS / `<= 512 MiB` app arena; zero React/npm/telemetry bloat; **`HTTP 405 Method Not Allowed`** preserved on all direct lower-layer `/api/v1/l{1..5,7}/*` and `/api/telemetry` writes).

Every lens and every structured asset (`JSON-LD` ontologies, closed-world `@vocab: null` `SHACL` shapes, `BPMN 2.0` workflows, `NodeFacilityBlueprint` packs, `core_catalog.json` entities, and `VisualArtifactBundleV50` `glTF`/`SVG`/E-Ink bundles) must pass our **5-Gate Oasis Simulation-to-Reality Qualification Harness (`L6A-W3-003`)** — our strongest indicator prior to physical deployment that assets will operate cleanly in real life.

---

## 2. Wave A Application Lenses & Screenless Modalities (New & Modified)

### 2.1 Live Baseline vs. Wave A Deltas
- **Live Already Shipped (`f7c608c`):** `companion_l6.js` + `daemon_client.js` serve the 5 Starter/Sprint-26–27 panels (`pantry`, `workshop`, `bakery`, `scenario-zero`, `envelope`), `POST /api/l6/v1/{intent,readback}`, `GET /api/l6/v1/franchises`, Six-Stage Authorship UI, `OasisQudtSiLocalizer`, `1e12 uJ/MJ`, and `HTTP 405` guards — **yet 0 `customElements.define` WebComponents, 0 `/l6/*` shells, 0 `/l6/oasis/beacon`, 0 WCAG 2.2 AAA bindings, and 0 Wave A Zero/Tau/Sigma lenses exist yet.**

### 2.2 Wave A WebComponent Kernel + Route Inventory

| Route / Modality | WebComponent / Form | Lens Status & Key Capabilities (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`) |
| :--- | :--- | :--- |
| **Shared Kernel (`core/1_simulation/src/web/components/`)** | `<col-shacl-form>`, `<col-readback-card>`, `<col-nutrition-label>`, `<col-accessibility-bar>` + `eink-1bit.css` | **NEW:** Zero-dependency Custom Elements bound to `/api/l6/v1/shacl/<type>`, Two-Phase Localized+SI Web Crypto Read-Back, `AppCapabilityManifestV1` Nutrition Labels, WCAG 2.2 AAA (`>= 7.0:1`, `OpenDyslexic`, USB Braille HID, offline TTS, `switchScanDwellMs`, shared-slate strictest union & instant step-away volatile `$R_0$` RAM wipe). |
| **`/l6/oasis/beacon`** | `<collective-oasis-beacon>` | **NEW (Collective Oasis Beacon):** Loads `<col-accessibility-bar>` in volatile `$R_0$` RAM **on Day-0 first frame prior to `#pair_token`**, streams calm pull-only `WEB_BEACON_PREVIEW` (`oasis_engine.wasm <= 256 MiB`, Lot 402 + companion preview, `0` fake urgency timers), exports signed `L1b + 9-Daemon + Wave A` pack (or USB ISO onto `item.r0_pocket_drive_nfc`), drives `< 100 ms` Beacon KMS wipe + `/actions/rebuild` demotion (`<= 64 MiB` remote proxy), and enables offline LAN/USB P2P seeding. |
| **`/l6/zero/genesis`** | `<zero-genesis-beacon>` | **NEW:** Triple `NodeGenesisIntent` (`LEGACY_BEACON_BOOTSTRAP`, `OASIS_PLAYER_BEACON_BOOTSTRAP`, `AUTOPOIETIC_LOCAL_MESH`), `$N_s$` WebAuthn/FROST ceremony, `420/380 cB` habitat lease, Stage 1C post-demotion local forge view. |
| **`/l6/zero/evolution`** | `<zero-evolution-observatory>` | **NEW:** `NodeEvolutionIntent` ($\Delta\text{Scale} \times \mathcal{F}_{\mathrm{node}} \ge 7000\,\mathrm{bp} \times D_t \to 0$) + `10k`-tick Oasis `0x01` Pareto proof (`> 5000` vs `>= 6667 bp`), enforcing calm pull-only & `<= 15h/wk` pacing. |
| **`/l6/zero/decommission`** | `<zero-decommission-ceremony>` | **NEW:** 6-Gate pre-termination checklist ($r \ge 3$ Alexandria, `TombstoneAndSuccessorManifestV50`, `BCC=0`, cover-crop lease release, L7 $\Phi_t=0$ teardown, `< 100 ms` KMS wipe). |
| **`/l6/zero/ontology`** | `<zero-ontology-studio>` | **NEW:** 6-Stage `OntologyLifecycleIntent` (`@vocab: null`, 17-code QUDT bindings, `RDFC-1.0`, offline `Context_CID`, Stage 5 Substrate Drift + `>= 3` Sigma drops wake-up card, Stage 6 aliases). |
| **`Forge Studio` (Tab in `companion_l6.js`)** | Modified `/api/l6/v1/scenario-zero` & `/zero/{detox,storage,compute}` | **MODIFIED:** Upgrades existing panel with `<col-nutrition-label>`, **Detox Quarantine Inspector** (stripped trackers/floats diff), **Storage `PaaS` Vault & `$R_0$` Pocket-Drive Bridge** (RS `k-of-n`, `dataTransferDelegatedToScenarioBeta == true`, `XChaCha20-Poly1305`, selective `$R_0$` Third-Eye handover, 1-tap `rightToDestroy` wipe), **Solar Compute `SaaS` Dispatcher** (`deterministicOutputCid` re-check, VLAN 40 `0`-escape proof, night `<= 380 cB` clamp), and **Stage 1 Hydronic Manifold Placard** reusing `arch.{sovereign_node_rack, hot_water_tank_ssr, warm_shower_stall}` (`>= 8,000` air vs `>= 8,500 bp` liquid cold-plate tier, `150 L` / `627,600 J/K` buffer `mK`, `Priority-999 > Priority-980 > Compute-Follows-Heat`, `0` `STEP` in `L1b`). |
| **`/l6/tau/onboard`, `recovery`, `accessibility`, `evolution`, `decommission`** | `<tau-onboard-slate>`, `<tau-shamir-recovery>`, `<tau-a11y-configurator>`, `<tau-evolution-observatory>`, `<tau-decommission-ceremony>` | **NEW:** 4 arrival pathways (`0` timers/`0` KYC/`0` `ICD`/`DSM`), `< 40 mm` NFC vouch, `3-of-5` $\mathbb{Z}_\ell$ `60s` Shamir helper, Day-0 co-onboard companion animal toggle, Stage I 4-shim calibration, volatile `$R_0$` accessibility, 10k winter cold-snap canary (`F_baseline == 10,000 bp`), 6-Gate Human-First decommission (`r0AssistiveEquipmentPermanenceLocked`). **Screenless Pathway 4 (`R0_GUEST`):** physical `item.tau_brass_sanctuary_fob` + `item.passive_nfc_tiffin_fob` (`< 500 ms`, `80B` volatile ticket, `0` screen interaction). |
| **`/l6/tau/third-eye`** *(Optional)* | `<tau-third-eye>` | **NEW (`100%` Optional `$R_0$`-Only):** Selectable `$G_{\mathrm{dialect}}$` title palette (*Third Eye / Inner Compass / Five Hearths / Personal Astrolabe / Quiet Mirror*); read-only `PersonalLifestyleAmbitionModelV50` (`normativeProductivityTyrannyBanned`) over Domain-Managed Assets (*Vitality* [`Sigma`/`Chi`/`Gamma`], *Equilibrium* [`Sigma`/`Chi`/`Lambda`], *Resonance*, *Enlightening*, *Sovereignty* = `10,000 - D_t` L7 independence); solid State $S_k$ + translucent **`[FOG!]`** Fidelity $F_k$; `$R_0$` Free-Pass / Statutory Vault summary; pocket-drive selective import & wipe. Strictly **0** nagging stress gauges (`Zero-Stat Liberation`). |
| **`/l6/sigma/genesis`, `rest`, `workbee`, `evolution`, `decommission`** | `<sigma-rescue-beacon>`, `<sigma-sanctuary-latch>`, `<sigma-workbee-board>` (`eink-1bit.css`), `<sigma-pacing-observatory>`, `<sigma-decommission-ceremony>` | **NEW:** Burnout-Rescue Beacon reusing `<collective-oasis-beacon>` (`Pathway 1B`), asymmetric **1-tap/0-modal** `RestIntent` & `UNCLAIM_GUILT_FREE` (`STEWARD_UNAVAILABLE_RESTING` 1-bit public badge, `300/380 cB`, `0` biometrics, `<= 4,000 bp` / `<= 15h/wk` pacing, Zero-Stat Liberation, 1-tap root-scrub automation trigger, hydronic soak scheduler + appliance-only **Hydronic Safety & Pasteurization Badge** on `/l6/sigma/rest` verifying mechanical `TMV <= 48.0 °C`, `40.5 °C` Cedar Soak target, `600 kPa` double-wall isolation, and weekly `>= 60.0 °C` solar SSR pasteurization — `0` human biometrics). Also imposes **Wave A Global Calm Rules** (zero countdown timers, zero hours-worked leaderboards, mute non-`999` alerts during rest) onto `<collective-oasis-beacon>`, Forge Studio, and Tau lenses. |

---

## 3. Wave A Sovereign Asset Base Manifest & Legacy Remediation

### 3.1 Existing Assets Fixed or Superseded vs. Net-New Wave A Assets

| Asset Category & Path | Current Repo Defect / Gap | Wave A Action |
| :--- | :--- | :--- |
| **`core/6_intent/ontologies/*.jsonld`** (10 existing v1 files) | Lack `@vocab: null` and `RDFC-1.0`; use old `collective.network/ontology/v1/` URI; contain floats (`ontology_materials.jsonld:20,28`, `ontology_trust.jsonld:20,34`); non-17 units (`ontology_thermodynamics.jsonld:20`, `ontology_computational_models.jsonld:41`); `ontology_telemetry.jsonld:12,31` breaches `SBR-5` (`isVirtual`). | **UPGRADE / ALIAS** to `https://w3id.org/collective/v1/` (`@version: 1.1`, **`@vocab: null`**, `xsd:long`, 17 QUDT SI codes, outward-only `0x01` `SBR-5`). **NEW Wave A contexts:** `context_zero_lifecycle_v1.jsonld`, `context_tau_genesis_v1.jsonld` (unifying `a11y:maxSensoryAcousticCb` across `01:52`/`01:112`), `context_sigma_homeostasis_v1.jsonld` (adding missing companion & `col:*` terms under `@vocab: null`). |
| **`core/6_intent/shapes/`** (NEW Directory — `0` files currently) | Zero standalone closed-world `@vocab: null` SHACL shapes exist in `core/6_intent/`; `sigma_burnout/01:132-133` has live `3800` `mB` typo. | **CREATE:** `shacl_oasis_beacon.jsonld`, `shacl_zero_lifecycle.jsonld` (all 3 modes, `420/380 cB <= 1200 cB`, `PaaS`/`SaaS`), `shacl_tau_genesis.jsonld` (`550/380/350 cB`, `<= 40 mm` NFC, `>= 70000 bp` contrast, `0` `ICD`/`DSM`), `shacl_sigma_homeostasis.jsonld` (`300/380 cB` fixing `3800` typo, `priority 980 < 999`, `<= 4000 bp`, `0` care tokens, `0` biometrics). |
| **`core/4_orchestrator/workflows/`** | `wave_a_zero_software.bpmn` exists (`S34`); `0` Wave A Beacon/PaaS/SaaS/Tau/Sigma BPMN XML files exist; `workflow_database.json:300-360` carries float `wf-rest-lock-sigma-v1`. | **KEEP** `wave_a_zero_software.bpmn`; **CREATE** `wf_zero_{beacon_bootstrap,evolution_decommission,paas_saas}.bpmn`, `wf_tau_{node_genesis,node_evolution,node_decommission}.bpmn`, `wf_sigma_{node_genesis,node_evolution,node_decommission}.bpmn`; **SUPERSEDE** `wf-rest-lock-sigma-v1` (and `core/5_governance/web/governance_manager.js` `pol-citizen-rest-shield-sigma`). |
| **`core/6_intent/blueprints/` & `core/5_governance/policies/`** | `bp_zero_stage1_homelab_workstation.jsonld:79` says `"8 daemons"`; `0` Tau/Sigma blueprints; `stage1_baseline_and_envelopes.json:7` still has `kcal: 2200` alongside canonical `550/380 cB`. | **UPDATE** `bp_zero_stage1_homelab_workstation.jsonld` (`9 daemons + oasis_engine`) & `scn_zero_daemons_manifest.jsonld`; **CREATE** `bp_tau_lot402_hearth.jsonld`, `bp_sigma_sanctuary_latch.jsonld`, and `core/5_governance/policies/stage1_tau_sigma_baseline.json` (`43.2e12 uJ/day`, `>= 500 bp` reserve, `300 cB` bedroom `priority 980`, `<= 15h/wk`, `zeroStatLiberationMode: true`); **SUPERSEDE** `core/6_intent/INTENT_SPEC.md` (retired React/IPFS). |
| **`core/1_simulation/data/content/core_catalog.json` & `VisualArtifactBundleV50`** | Lacks Wave A Beacon, Storage rack, Pocket drive, Tau table/fobs/shims/assistive/companion gear, & Sigma latch/washer entities. | **PRESERVE** existing `arch.{sovereign_node_rack, homelab_cad_workstation, warm_shower_stall, insulated_bed_mattress, refrigerator_larder}`; **ADD** `arch.{oasis_rendezvous_beacon, sovereign_storage_vault_rack, tau_nfc_vouch_table, main_breaker_panel_9600w, chest_freezer_larder, hot_water_tank_ssr, companion_animal_hearth_bed, sigma_sanctuary_latch}`, `item.{r0_pocket_drive_nfc, tau_brass_sanctuary_fob, passive_nfc_tiffin_fob, l2_breaker_ct_clamp_9600w, l2_appliance_thermocouple_probe, l2_water_heater_ssr_shim, r0_assistive_wheelchair_open, r0_refreshable_braille_slate, r0_sensory_earmuffs_300cb, companion_animal_nourishment_ration, rotary_root_washer_24v, reed_switch_latch_kit}` + `VisualArtifactBundleV50` `glTF`/`SVG`/1-bit E-Ink (`<= 512 MiB`, `0` `STEP` in `L1b`). |
| **Scenario Docs Legacy `mB` (`cB`) & Model Cleanups (`docs/scenarios/`)** | `4200/3800 cB` in `zero_software`; `5500/3800/3500/3000 cB` + `GF(2^8)` + `neuroticism` (`v1:219`) in `tau_genesis`; `3800/3000 cB` (incl. live SHACL `:132-133`) in `sigma_burnout`. (`alpha_fabrication` `850/500/380 cB`, `gamma_kitchen` `680 cB`, `sigma_burnout` `40.5 °C` soak, & `@vocab: null` Stage 1 hydronic alignment already reconciled in `b17179f` polish!) | Track & normalize remaining Wave A docs (`zero_software`, `tau_genesis`, `sigma_burnout/01`) during Wave A execution PR (`1 cB = 0.1 dBA`, $\mathbb{Z}_\ell$ Shamir, `SBR-1..5`), blocked automatically by `sdd_compiler` CI if unnormalized; keep Stage 2/3 multi-building `BPHE`/flue/PEX-a assets held for Wave B. |

---

## 4. Wave A Pillar 3 Epics & Stories (`V8-L6-EPIC-A1`..`A3` — `34 SP`, `6` Stories)

---

### `V8-L6-EPIC-A1`: Shared WebComponent Kernel, Collective Oasis Beacon & Zero Lenses (`11 SP`)

#### Story `L6A-W1-001`: Zero-Framework Vanilla HTML5 WebComponent Kernel, WCAG 2.2 AAA & E-Ink CSS (`<= 256/512 MiB`)
* **ID:** `L6A-W1-001` | **Points:** `5 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **Scope:** Build `core/1_simulation/src/web/components/{col_shacl_form, col_readback_card, col_nutrition_label, col_accessibility_bar}.js` + `eink-1bit.css`: bind `/api/l6/v1/shacl/<type>`, render localized craft + 64-bit SI + Web Crypto signatures, `AppCapabilityManifestV1` Nutrition Labels, and volatile `$R_0$` WCAG 2.2 AAA (`>= 7.0:1`, `OpenDyslexic`, USB Braille HID, offline TTS, `switchScanDwellMs`, shared-slate strictest union, instant step-away RAM wipe). *(Supersedes imperative `companion_l6.js` HTML strings where upgraded.)*

#### Story `L6A-W1-002`: `/l6/oasis/beacon` (`<collective-oasis-beacon>`), Zero Lifecycle Lenses & Forge Studio Extensions
* **ID:** `L6A-W1-002` | **Points:** `6 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **Scope:** Author `<collective-oasis-beacon>` (`/l6/oasis/beacon` loading `<col-accessibility-bar>` prior to `#pair_token`, `WEB_BEACON_PREVIEW`, USB ISO export, `< 100 ms` demotion tracker, P2P LAN/USB toggle), `/l6/zero/{genesis,evolution,decommission,ontology}`, and upgraded Forge Studio panels (`Nutrition Label`, `Detox Quarantine Inspector`, `PaaS` Vault + `$R_0$` Pocket-Drive selective Third-Eye/shred bridge, solar `SaaS` Dispatcher, plus **Stage 1 Hydronic Manifold Placard** reusing `arch.{sovereign_node_rack, hot_water_tank_ssr, warm_shower_stall}` with `>= 8,000` vs `>= 8,500 bp` tier, `150 L` / `627,600 J/K` buffer `mK`, `Priority-999 > Priority-980 > Compute-Follows-Heat`, & `0` `STEP` in `L1b`), wired cleanly to `/api/l6/v1/*` + WSS `/ws/v1` with `HTTP 405` guards.

---

### `V8-L6-EPIC-A2`: Scenario Tau Accessible Lenses, Screenless Fobs & Optional Third Eye (`6 SP`)

#### Story `L6A-W2-001`: `/l6/tau/*` Inclusive Pairing, $\mathbb{Z}_\ell$ Recovery, Pathway 4 Fob UX & Optional `<tau-third-eye>`
* **ID:** `L6A-W2-001` | **Points:** `6 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **Scope:** Author `/l6/tau/{onboard,recovery,accessibility,evolution,decommission}` (`<tau-onboard-slate>` 4 pathways + Stage I 4-shim wizard + `< 40 mm` NFC + Day-0 companion animal co-onboarding + `0` `ICD`/`DSM`, `<tau-shamir-recovery>` `3-of-5` $\mathbb{Z}_\ell$ 60s helper, `<tau-a11y-configurator>`, `<tau-evolution-observatory>` cold-snap canary view, `<tau-decommission-ceremony>`), screenless `R0_GUEST` brass/NFC print/calibration templates, and optional `/l6/tau/third-eye` (`<tau-third-eye>` 5-title `$G_{\mathrm{dialect}}$` switcher, read-only lifestyle filter over domain Assets, solid $S_k$ + `[FOG!]` $F_k$, `10,000 - D_t` Sovereignty, `$R_0$` Free-Pass view, selective pocket-drive import/wipe).

---

### `V8-L6-EPIC-A3`: Sigma Zero-Stat Lenses, Wave A Asset Base & 5-Gate Simulation Qualification (`17 SP`)

#### Story `L6A-W3-001`: `/l6/sigma/*` Zero-Stat Lenses, E-Ink Work-Bee Board & Wave A Global Calm Audit
* **ID:** `L6A-W3-001` | **Points:** `5 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **Scope:** Author `/l6/sigma/{genesis,rest,workbee,evolution,decommission}` (`<sigma-rescue-beacon>` reusing `<collective-oasis-beacon>`, `<sigma-sanctuary-latch>` 1-tap/0-modal `RestIntent` + voluntary `$R_0$` feel + soak reserve + appliance-only **Hydronic Safety & Pasteurization Badge** displaying passive mechanical `TMV <= 48.0 °C`, `40.5 °C` Cedar Soak target, `600 kPa` galvanic isolation, & weekly `>= 60.0 °C` solar SSR pasteurization with `0` biometrics, E-Ink 1-bit `<sigma-workbee-board>` + 1-tap root-wash automation bounty, `<sigma-pacing-observatory>`, `<sigma-decommission-ceremony>`), connect Sigma Vitality/Equilibrium Assets cleanly to `<tau-third-eye>` without nag bars, and audit all Wave A lenses for pull-only/no-timer/no-leaderboard compliance and alert suppression during `STEWARD_UNAVAILABLE_RESTING`.

#### Story `L6A-W3-002`: Wave A Sovereign Asset Base Migration (`@vocab: null` Ontologies, SHACL, BPMN, Blueprints, Catalog & Visuals)
* **ID:** `L6A-W3-002` | **Points:** `7 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **Scope:** Execute the complete Wave A asset migration per §3.1: fix float/`SBR-5` breaches across `core/6_intent/ontologies/*.jsonld`, author `context_{zero,tau,sigma}_*.jsonld` (`@vocab: null`, 17 QUDT `xsd:long`), `core/6_intent/shapes/shacl_*.jsonld` (`@vocab: null`, fixing `3800 -> 380 cB`), closed-world `@vocab: null` Stage 1 hydronic manifold alignment (reflecting reconciled `alpha_fabrication` `850/500/380 cB`, `gamma_kitchen` `680 cB`, & `sigma_burnout` `40.5 °C` docs while holding Stage 2/3 multi-building `BPHE`/flue/PEX-a assets for Wave B), modular Wave A `wf_*.bpmn`, `bp_{tau,sigma}_*.jsonld` + updated `bp_zero_*`/`scn_zero_daemons_manifest.jsonld`, `stage1_tau_sigma_baseline.json`, canonical `core_catalog.json` entities + `VisualArtifactBundleV50` (`<= 512 MiB`, `0` `STEP` in `L1b`), and supersede `INTENT_SPEC.md` + `wf-rest-lock-sigma-v1` + `pol-citizen-rest-shield-sigma`.

#### Story `L6A-W3-003`: 5-Gate `sdd_compiler` Simulation-to-Reality Asset Qualification Harness *(Folds `STORY-5.1` Wave A & Extends `STORY-5.5`)*
* **ID:** `L6A-W3-003` | **Points:** `5 SP` | **Priority:** `P0 Critical` | **Status:** `NOT STARTED`
* **Scope:** Extend `tools/sdd_compiler/sdd_compiler.py` (`validate-manifest` + `compile-upward`) + CTest/pytest verification to gate **100% of Wave A assets** before admission:
  1. **Gate 1 — Closed-World `@vocab: null` & Zero-Float AST:** `json.loads` + `@vocab: null` expansion + SHACL shape pass + zero float literals across `core/6_intent/`, `core/4_orchestrator/`, `core/5_governance/`.
  2. **Gate 2 — Canonical QUDT SI & Typo Guard:** Enforce 17-code QUDT dictionary (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`), fail build on legacy `3000..5500 cB` `mB` regressions or `1e9` MJ bugs, verify `FORBIDDEN_FIAT_TOKENS`.
  3. **Gate 3 — Deterministic Hashing, Budgets & `SBR-1..5`:** Cross-platform `RDFC-1.0` + `JCS` SHA-256 `Context_CID` match; WebComponent + asset bundle `<= 256 MiB` OS / `<= 512 MiB` app / `<= 64 MiB` remote proxy (`0` `STEP` in `L1b`); `0` `ICD`/`DSM`/biometrics/stress-bars/public hours-worked.
  4. **Gate 4 — Oasis `Layer 1b` (`0x01`) 10,000-Tick Canary Qualification:** Execute each scenario blueprint (`Zero`, `Tau` winter cold-snap, `Sigma` pacing) through `oasis_engine --sitl --ticks 10000` (`0` tick allocs, bounds `>= 7000/7500/8000 bp` + `<= 15h/wk` respected) as pre-field proof of operational coherence.
  5. **Gate 5 — 9-Daemon Stack UDS & Gateway Guard:** Verify real `gw_l6.sock -> l5_l6.sock -> l4_l5.sock -> l3_l4.sock` round-trips, `0` L2–L5 float/`fmov` opcodes, `0` persistent rows for `R0_GUEST`/Volatile A11y/`ChillLoop`/`ThirdEye`, `< 50 ms` `REST_LATCH|`, `< 100 ms` Beacon wipe, and `HTTP 405` on direct L1–L5/L7 writes.
