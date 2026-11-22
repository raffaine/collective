# OASIS & SOVEREIGN STACK HORIZON COUNCIL — DELIVERABLE #1
# Actionable Architectural & Game Design Guidance for `OASIS_GDD.md`, `PRODUCT_BACKLOG_V6.md`, `OASIS_ARCHITECTURE.md`, and `COMPANION_APP_ARCHITECTURE.md`

* **Document Identifier:** `COUNCIL-GUIDANCE-OASIS-V7.0`
* **Authoring Role:** Lead Oasis Game Designer & L1b/L6 Gameplay Systems Architect (`oasis-designer`)
* **Council Counterparts:** Sovereign Stack & Companion Monograph Architect (`@stack-architect`), Council Steward & Scenario Cross-Examiner (`@scenario-steward`)
* **Target Repository Artifacts:**
  1. `docs/OASIS_GDD.md` (`OASIS-GDD-V6.0` $\longrightarrow$ `OASIS-GDD-V7.0`)
  2. `PRODUCT_BACKLOG_V6.md` (`OASIS-BACKLOG-V6.0` $\longrightarrow$ `PRODUCT_BACKLOG_V7.md`)
  3. `docs/COMPANION_APP_ARCHITECTURE.md` (`SPEC-COMPANION-APP-V2.0` $\longrightarrow$ `SPEC-COMPANION-APP-V3.0`)
  4. `docs/OASIS_ARCHITECTURE.md` (`OASIS-ARCH-V4.0` $\longrightarrow$ `OASIS-ARCH-V5.0`)
* **Canonical Alignment Sources:**
  * *Architecture of Boundless Time* (Dialogues 1–8 Architectural Transcript)
  * Live Oasis Layer 1b & Stack Codebase (`core/1_simulation/`, `core/4_orchestrator/workflows/pea_garden_and_soup_lifecycles.bpmn.json`, `src/stack/shared_stack_runtime.hpp`)
  * Reorganized 25-Scenario Suite (`docs/03_SCENARIOS.md` and `docs/scenarios/zero_software/` through `omega_decoupling/`)
  * Ratified v3.1 Companion Monographs (`doc/book_layer6/` and `doc/book_layer5/`)

---

## Executive Summary & The Six Cross-Cutting Council Invariants

The Oasis simulation engine (`core/1_simulation/`) and its live native Sovereign Stack bridge (`src/stack/shared_stack_runtime.hpp` + `col-gatewayd`) have evolved substantially beyond the October 2026 assumptions recorded in `docs/OASIS_GDD.md` (V6.0), `PRODUCT_BACKLOG_V6.md`, `docs/COMPANION_APP_ARCHITECTURE.md` (V2.0), and `docs/OASIS_ARCHITECTURE.md` (V4.0). Simultaneously, the *Architecture of Boundless Time* architectural dialogues (Dialogues 1–8), the reorganized 25-scenario hierarchy (`docs/03_SCENARIOS.md`), and the v3.1 Layer 5 and Layer 6 monographs (`doc/book_layer5/`, `doc/book_layer6/`) have crystallized eight foundational breakthroughs that transform how Oasis models software, time, governance, user interfaces, spatial overlap, and hardware progression.

To guarantee 100% architectural and mathematical consistency between this document (`docs/COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md`) and `@stack-architect`'s companion deliverable (`docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md`), every revision specified below enforces the **Six Mandatory Cross-Cutting Council Invariants** established in `@scenario-steward`'s Phase 1 synthesis:

1. **Strict 7-Layer Adjacency & Layer 6 Societal Compiler/Decompiler Boundary:** Layers 4 (`col-execd`) and 5 (`col-kmsd`) are purely computational/cybernetic execution engines. Layer 6 (`col-commonsd` + `col-gatewayd`) is the human-facing **societal compiler** (`L6 -> L5 -> L4 -> L3 -> L2 -> L1`) and **Semantic Diff decompiler** (`L1 -> L2 -> L3 -> L4 -> L5 -> L6`). Every mutation traverses strictly adjacent Unix-domain `SOCK_SEQPACKET` membranes (`l5_l6.sock`, `l4_l5.sock`, `l6_l7.sock`), while direct HTTP mutations to `/api/v1/l1/*`..`l5/*` and `l7/*` are rejected with `HTTP 405 Method Not Allowed`. Oasis (`Layer 1b`) remains strictly an outward producer of `QUALITY_SIMULATED (0x01)` telemetry over the `L1b <-> L2` boundary.
2. **Unified Node Voting Formula & Scale Regimes:** Within any Layer 5 node, each member's voting weight is:
   $$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \bigl(\text{fixed-point: } V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\bigr)$$
   pairing a non-decaying civic baseline floor $B = 1$ ($10{,}000\,\mathrm{bp}$) with exponentially decaying operational reputation $R_i(t)$ ($\lambda$ / seasonal half-life $\tau_{1/2}$ decay toward **Dormant Equilibrium / The TeX Asymptote**). Voting weight is scoped strictly to **Node Membership ($N_s$)** across **Genesis Solo ($N=1$)**, **Dyadic Split ($N=2$)**, and **Community Scale ($N \gg 2$, safety crossover $N > R + 2$)** regimes, while external consumer appetite ($N_p$) routes via anonymous Layer 6 $\to$ Layer 5 ZK-stripped $\to$ Layer 4 $\to$ Layer 3 demand vectors and short-lived auto-expiring pickup intent leases.
3. **Shared Local Layer 6 Semantic Daemon & Plural Application Lens Catalog:** Layer 6 is an HTTP-like semantic protocol, never a monolithic super-app. A single local **Layer 6 Semantic Daemon** (`col-commonsd` + `col-gatewayd`) projects the W3C JSON-LD / SHACL Ontological Graph ($\mathcal{G}_{\mathrm{surface}}$) to plural, capability-scoped Application Lenses ($\mathcal{L}_a : \mathcal{G}_{\mathrm{surface}} \to \mathcal{V}_a$ via `AppCapabilityManifestV1`): ***The Pantry*** (perishable biological TTL entropy & weekend-detour demand absorption), ***The Workshop / Tool Crib*** (durable usage wear, calibration & custody leases), ***The Bakery / Communal Hearth*** (85% verified staple / 15% unrequested *montage* craft), ***The Enveloping Node Hypervisor Lens***, ***Scenario Zero Forge Studio***, and the ***L7 Green Amazon / Legacy Bank Carapace Wrapper***.
4. **Enveloping Node Hypervisor & Two-Speed Layer 5 Jurisprudence:** Co-located nodes overlapping in a single physical space (e.g., Household Hearth + Solo Studio + Maker Bench + Backyard Garden on Lot 402) never negotiate $O(N^2)$ bilateral treaties. They are wrapped fractally by a domain-blind **Enveloping Layer 5 Node** (*Room/House Envelope $\to$ Street Envelope $\to$ Bioregional Watershed Envelope*) enforcing boundary invariants (acoustics in `cB`, power in `mW`, thermal in `mK`, spatial footprint in `m²`, ERC in `uJ`) via Layer 4 capability leases. Layer 5 is structured around **Four Constitutional Pillars** (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*) and **Two-Speed Jurisprudence** (*Fast Path* finite lease TTLs + automatic L2/L3/L4 hazard preemption vs. *Slow Path* L4 hard-block $\to$ L5 $\to$ L6 Semantic Diff $\to$ compiled L4 precedent).
5. **Turnkey JSON-LD Franchising & 3-Tier BPMN Hardware Adaptation Cascade:** Proven operational blueprints ("Speedee Service System Without the Rent") reside as Content-Addressed JSON-LD bundles across the three Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) supporting four bootstrap modes (*Turnkey Instantiation*, *Localized Semantic Forking*, *Empirical Lineage Ranking* via `collective:thermodynamicProof`, and *Greenfield Montage*). When a blueprint meets non-standard local Layer 2 hardware, Layer 4 executes the **3-Tier Adaptation Cascade**: (Tier 1) *SI Parameter Scaling* $\to$ (Tier 2) *Macro-Activity Substitution* (BPMN `CallActivity` swap) $\to$ (Tier 3) *True-Constraint Hard-Block* (L6 Semantic Diff).
6. **Canonical 64-Bit Fixed-Point SI Core & 3-Tier Hardware Fleet Progression:** Layers 2–4 execute exclusively in 64-bit fixed-point SI units (`uJ`, `mW`, `mK`, `mg`, `mL`, `mm`, `bp`, `cB`, `ms`) while Layer 6 localizes human craft units at the edge. Oasis progression rejects fake RPG "+25% speed" tech trees in favor of the **3-Tier Physical Reliability Curve** out of the starting `$20,000` (`2,000,000 cents`) Legacy Bank reserve: **Scavenged Layer 7 Fleet** (4 friction penalties: *Parasitic L2 Shims*, *Blind Hard-Blocks*, *L7 Tribute Escalation*, *L3 ERC Penalties*) $\longrightarrow$ **Right-to-Repair Hybrid Fleet** (open ESP32/RISC-V replacement boards & printable metric adapters as first-class **Layer 3 Proof of Stewardship**) $\longrightarrow$ **Native Open-Spec Collective Fleet** (closed-loop L2 wear telemetry + predictive 5-minute local Maker Bench swaps = **Zero-Stat Liberation** of Dr_Sofia's boundless time).

---

## Part I: Current Implementation Audit vs. Legacy GDD/Backlog Drift

### 1.1. Comprehensive Source-Tree Audit (`core/1_simulation/` & `src/stack/shared_stack_runtime.hpp`)

An exhaustive audit of the live C++20 engine, JavaScript UI layer, BPMN 2.0 workflow definitions, and native stack runtime reveals that the engineering implementation has already superseded major portions of `docs/OASIS_GDD.md` (V6.0), `PRODUCT_BACKLOG_V6.md`, `docs/OASIS_ARCHITECTURE.md` (V4.0), and `docs/COMPANION_APP_ARCHITECTURE.md` (V2.0), while simultaneously exposing specific structural gaps when measured against the 8 Boundless-Time dialogues.

| Subsystem & Exact Source Files | What Is Currently Implemented in the Codebase (Phase 3B Live Baseline) | Legacy Assumption / Drift in `OASIS_GDD.md` (V6.0), `PRODUCT_BACKLOG_V6.md`, `OASIS_ARCHITECTURE.md` (V4.0), or `COMPANION_APP_ARCHITECTURE.md` (V2.0) | Required Alignment with the New 8-Dialogue Architectural Horizon |
| :--- | :--- | :--- | :--- |
| **1. Modular C++20 Engine Core & Data-Driven Content Registry**<br>`core/1_simulation/src/engine/app/oasis_application.hpp`<br>`core/1_simulation/data/content/core_catalog.json` | `OasisApplication` runs a modular Phase 3B architecture with `ContentRegistry` loading `core_catalog.json` (28 items with `MatterPhase` [`LIQUID`, `GRANULAR_PARTICULATE`, `DISCRETE_SOLID`], 7 hauling tools, 26 entity archetypes, 32 affordances, and thought rules), `SimulationClock`, `VirtualPinBus`, `UnmodeledStepAdapter`, and both `StaticJsonMapProvider` (`suburban_lot_402.json`) and `ProceduralSuburbanEarthworksGenerator`. | `PRODUCT_BACKLOG_V6.md` (§2.2 note) still describes a monolithic `main.cpp` with a 60-tick auto-exit and hardcoded voxel material IDs, and `OASIS_GDD.md` (§3) lists only 24 scenarios (omitting `Scenario Zero: SCN-ZERO-SOFTWARE` and `Scenario Sigma: SCN-SIGMA-BURNOUT` from the 25-scenario wave matrix in `docs/03_SCENARIOS.md`). | Update `OASIS_ARCHITECTURE.md` and `PRODUCT_BACKLOG_V7.md` to document `OasisApplication` and `ContentRegistry` as the authoritative Phase 3B baseline. Extend `core_catalog.json` items and archetypes with **Hardware Fleet Tier metadata** (`SCAVENGED_L7`, `RIGHT_TO_REPAIR_HYBRID`, `NATIVE_OPEN_SPEC`), **Perishable TTL curves**, and **Scenario Zero L1/L2 thermal-electric server/workstation profiles**. |
| **2. Epistemic Privacy HUD & Diegetic `Look` / `Inspect` Affordances**<br>`core/1_simulation/src/engine/ecs/affordance_system.hpp`<br>`core/1_simulation/src/web/js/hud_feel.js`<br>`core/1_simulation/src/web/js/context_menu.js` | `hud_feel.js` enforces strict epistemic privacy via a Top-Left **1-to-5 Biological Feel Strip** (`Hunger`, `Energy`, `Focus`, `Mood`, `Social` rendered as 5 tactile pips + qualitative words like *Steady*, *Grounded*, *Serene*), hiding raw numeric `kcal`/`hydration` unless `l2_biometric_installed` is true. `QueryEntityAffordances()` always prepends universal `affordance.look` (instant glance) and `affordance.inspect` (30 sim-s walk-and-observe). | `OASIS_GDD.md` and `COMPANION_APP_ARCHITECTURE.md` (Wireframe 2 & §1.3) still describe raw numeric "2,500 kcal Buffer" and percentage need bars on the default HUD, and `PRODUCT_BACKLOG_V6.md` (`EPIC-8`) hardcodes context menu options (`[Dig Swale]`, `[Build Wall: Cob]`) by raw voxel ID rather than querying `EntityArchetypeDef` and BPMN token states. | Canonize the **Epistemic Privacy Law** and the **1-to-5 Qualitative Biological Feel Strip** in `OASIS_GDD.md` (§4/§6) and `OASIS_ARCHITECTURE.md`. Formalize `affordance.look` vs. `affordance.inspect` as the universal Layer 1b diegetic sensory bridge before Layer 2 sensors are installed. |
| **3. 3-Tier Agronomy Epistemic Skill Curve, Suburban Soil Baseline & Variable Yield**<br>`core/1_simulation/src/engine/domains/crop_cultivar.hpp`<br>`core/4_orchestrator/workflows/pea_garden_and_soup_lifecycles.bpmn.json` | Implements 4 fixed-point `CultivarPhysicsSpec` varieties (`chrono_virtual_pea`, `little_marvel_pea`, `alderman_telephone_pea`, `kentucky_wonder_bean`), degraded suburban earthworks soil baseline (`MakeDegradedSuburbanSoilBaseline`: `850 bp` organic C, `14 ppm` N), soil color/texture observation calibration, 3-tier epistemic skill filtering (`NOVICE` $\pm 28\%$ uncertainty masking `NUTRIENT_DEFICIENCY` & `SOIL_INSULATION_FLOW`; `EXPERIENCED` $\pm 9\%$ unlocked via studying `arch.reference_archive_shelf`; `L2_AUTOMATED` $\pm 1.5\%$ via `soil_probe_v1`), 7 stressors (including `OVERWATERED_ROOT_ROT` from proactive manual over-watering and monoculture pest/weed pressure mitigated by foraging hens), and 4 `HarvestOutcomeTier` bands (`CROP_FAILURE` $0\times$ to `BUMPER_ABUNDANT` $\sim 1.4\times$). | Neither `OASIS_GDD.md` nor `PRODUCT_BACKLOG_V6.md` documents the 3-tier epistemic inspection curve, masked subsurface stressors, degraded suburban earthworks soil baseline, proactive over-watering root-rot hazard, trophic hen pest suppression, or parameterized Fabaceae cultivar lifecycle. | Integrate the **Epistemic Skill & Diagnostic Uncertainty Curve ($\pm 28\% \to \pm 9\% \to \pm 1.5\%$)** and **Parameterized Cultivar Physics** into `OASIS_GDD.md` (§2 & §3.1) as the canonical reference implementation of **Dialogue 7 & Dialogue 8 (Tier 1 SI Parameter Scaling & Epistemic Telemetry Progression)**. |
| **4. Physical Plot Scope Grounding (`GardenPlotScope`) & Matter-Phase Hauling Physics**<br>`src/stack/shared_stack_runtime.hpp` (L811–825, L1376–1482)<br>`core/1_simulation/src/engine/logistics/hauling_physics.hpp` | Player designates where (`origin_x`, `origin_z`) and how big (`width_tiles`, `length_tiles`, `area_m2`, `scale_units`) the garden plot is via 3D right-click staking or HUD/L6 controls. `SetGardenPlotScope()` dynamically scales L4 BOM input quantities (`4 * scale_units` cedar planks, `scale_units` compost bags & seed packets) and L5 governance rewards/offsets. `HaulingPhysics` enforces matter-phase rules (`LIQUID` $0\,\mathrm{mL}$ bare-hand limit requiring bucket/watering can/tiffin; `GRANULAR_PARTICULATE` $500\,\mathrm{g}$ scoop limit requiring bucket/wheelbarrow; `DISCRETE_SOLID` $>40\,\mathrm{kg}$ requiring wheelbarrow/hand dolly) with autonomous 4-stage tool fetch/work/park (`TaskStage`). | `OASIS_GDD.md` (§6.2) treats spatial designations as uniform 1-voxel paint boxes without cross-layer L4 BOM scaling or L5 reward scaling, and `PRODUCT_BACKLOG_V6.md` (`STORY-8.3`) models generic stockpile hauling without matter-phase container constraints (`LIQUID` vs. `GRANULAR_PARTICULATE` vs. `DISCRETE_SOLID`) or autonomous tool fetch/park kinematics. | Codify **Spatial Scope Parameterization (`GardenPlotScope` $\to$ L5 Asset $\to$ L4 BOM Scaling)** and **Matter-Phase Hauling Physics** in `OASIS_GDD.md` and `PRODUCT_BACKLOG_V7.md` as a core pillar of **Dialogue 8 (Tier 1 SI Parameter Scaling)**. |
| **5. Dynamic L5 $\to$ L4 BPMN Child-Workflow Spawning & BOM Resource Gating**<br>`src/stack/shared_stack_runtime.hpp` (L4922–5189)<br>`core/4_orchestrator/workflows/pea_garden_and_soup_lifecycles.bpmn.json` | Day 1 boots with **0 unsolicited L4 workflows** (*Clean-Slate Invariant*). Approving an L5 Decision spawns only the `PRIMARY_PRODUCTION` workflow (`wf:pea_cultivation`, `wf:pea_soup_hearth`, `wf:poultry_and_soil`, `wf:fab_l7_woodwork`). When `EvaluateBpmnTokensAndDependencies()` detects a missing cross-node asset (e.g. `raised_bed_frames_built_ == 0`), missing physical BOM stock (`pea_seed_packets_`, `compost_amendment_bags_`), or a diagnosed stressor (`diagnosed_issue_code != 0`), it dynamically spawns child `INPUT_SOURCING` (`wf:fab_raised_bed`, `wf:source_garden_inputs`, `wf:source_pea_soup_inputs`) or `ISSUE_REMEDIATION` (`wf:remediate_pea_cultivation`) workflows and retires them upon completion. | `OASIS_GDD.md` and `COMPANION_APP_ARCHITECTURE.md` treat L4 workflows as static lists pre-populated at boot and do not distinguish `WorkflowRole::PRIMARY_PRODUCTION`, `INPUT_SOURCING`, and `ISSUE_REMEDIATION` or dynamic child-workflow lifecycle management. | Elevate the **Three-Role Dynamic BPMN Lifecycle (`PRIMARY_PRODUCTION`, `INPUT_SOURCING`, `ISSUE_REMEDIATION`)** in `OASIS_GDD.md` and `COMPANION_APP_ARCHITECTURE.md`, and extend it in `PRODUCT_BACKLOG_V7.md` with **Dialogue 8's 3-Tier Hardware Adaptation Cascade** (*SI Parameter Scaling $\to$ Macro-Activity Substitution $\to$ True-Constraint Hard-Block*). |
| **6. Simulated Layer 7: `$20,000` Legacy Bank Reserve, Green Amazon REST API & Do-Nothing Financial Runway**<br>`src/stack/shared_stack_runtime.hpp` (L990–1018, L1629–1847, L4541–4594) | `SharedStackRuntime` models `BANK-LOT402-CHECKING` starting with `$20,000.00` (`2,000,000 cents`), `$220.00/mo` (`22,000 cents`) monthly legacy utility/tax bills, and 12-hour (`43,200 sim-s`) household meal consumption (`StepDailyStewardLivingAndL7Bills`). If the player does nothing, the Steward consumes `pantry_grocery_meals_` and auto-orders 6-meal Grocery Delivery Packs (`$36.00`) from Green Amazon (`/api/v1/green_amazon/*`), draining the `$20,000` runway while tracking `dietary_variety_score_bp_` (penalizing Pea Soup monotony unless supplemented by pasture eggs or other foods). | `OASIS_GDD.md` (V6.0) and `PRODUCT_BACKLOG_V6.md` omit the `$20,000` Genesis Checking Reserve (`BANK-LOT402-CHECKING`), the Green Amazon REST marketplace (`/api/v1/green_amazon/*`), the 12-hour autonomous grocery drain (`StepDailyStewardLivingAndL7Bills`), and the Dietary Variety homeostasis mechanic. | Canonize the **`$20,000` Legacy Bank Runway & Autonomous L7 Grocery Drain** in `OASIS_GDD.md`, and connect it directly to **Dialogue 5 (*The Pantry* perishable TTL lens)** and **Dialogue 8 (Scavenged L7 Hardware Friction & Fiat Tribute Escalation)** so financial runway directly measures progress toward liberating Dr_Sofia's boundless time. |
| **7. Layer 6 Companion UI Topology & Transport**<br>`core/1_simulation/src/web/js/companion_l6.js`<br>`core/1_simulation/src/web/js/daemon_client.js` | `companion_l6.js` implements a 4-tab Starter Reference Companion (*Needs & Requests*, *L5 Decisions*, *L4 Workflows*, *Cluster, L3 & Bills*) polling `col-gatewayd` (`http://127.0.0.1:8090/api/v1/snapshot`, `/api/v1/command`, `/api/v1/l2_pins`) and syncing across tabs via `BroadcastChannel('oasis_daemon_sync')`. | `COMPANION_APP_ARCHITECTURE.md` (V2.0) specifies a single monolithic 6-tab "Cadastral Slate" mobile super-app (`[L2: HW] [L3: LEDGER] [L4: EXEC] [L5: GOV] [L6: INTENT] [L7: PROXY]`), while `companion_l6.js` bundles Needs, Pantry stock, Workshop joinery, L5 Decisions, L4 Workflows, and L7 Green Amazon into one 4-tab view over `:8090` polling. | Refactor `COMPANION_APP_ARCHITECTURE.md` (to V3.0) and `companion_l6.js` around **Dialogue 5 & `doc/book_layer6`**: `col-commonsd` + `col-gatewayd` is the **Local Layer 6 Semantic Daemon** (the "HTTP protocol layer"), while the 4-tab view is merely the *Starter Reference Lens* alongside specialized **Application Lenses** (*The Pantry*, *The Workshop*, *The Bakery/Hearth*, *The Envelope Hypervisor*, *Scenario Zero Forge Studio*, *Green Amazon/Bank L7 Wrapper*). |
| **8. Intra-Parcel Node Topology (`Lot 402` 4-Node Cluster vs. Polycentric Overlapping Nodes & Enveloping Hypervisor)**<br>`src/stack/shared_stack_runtime.hpp` (L4082–4148) | Models a 4-Node Personal Homestead Cluster on Lot 402: `node-01:office-coordinator` `(13,1,3)`, `node-02:garage-fab` `(9,1,13)`, `node-03:garden-agro` `(20,1,5)`, and `node-04:hearth-galley` `(11,1,3)`. However, these 4 nodes are currently modeled as flat cooperating peers without an **Enveloping Node Hypervisor** or Layer 4 acoustic/electrical/spatial boundary capability leases. | `OASIS_GDD.md` (V6.0) assumes a single monolithic node per parcel (`Lot 402`), whereas `shared_stack_runtime.hpp` already runs 4 specialized sub-nodes on Lot 402—yet neither models **Dialogue 5 & Dialogue 6's Enveloping Node Hypervisor**, boundary capability leases (`420 cB` acoustic partition, `9,600,000 mW` breaker cap), or **Two-Speed Jurisprudence** (Fast-Path hazard preemption vs. Slow-Path Semantic Diff precedent). | Formalize Lot 402's multi-node architecture as **Polycentric Overlapping Child Nodes** (`node-01` Solo Studio/Office, `node-02` Maker Bench, `node-03` Backyard Agro-Garden, `node-04` Household Hearth) wrapped inside the **`node-00:lot402-envelope` Enveloping Node Hypervisor** enforcing domain-blind L2/L4 boundary leases. |

---

## Part II: Layer 6 as Protocol (HTTP Analogy) & Multi-Lens Companion Architecture

### 2.1. Architectural Shift: From Monolithic Super-App to Local Layer 6 Semantic Daemon + Constellation of Lenses

Dialogue 5 identifies a foundational conceptual trap in early decentralised systems and in `docs/COMPANION_APP_ARCHITECTURE.md` (V2.0): treating Layer 6 as a single, monolithic operating-system shell or "one UI to rule them all."

> **The HTTP Protocol Analogy (Dialogue 5 & `doc/book_layer6` Ch. 1):**  
> Just as HTTP is not "one website" but a uniform semantic transport protocol upon which any website operates, **Layer 6 is not a single user interface**. Layer 6 consists of:
> 1. **A Shared Local Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd`):** Maintains the sovereign W3C JSON-LD 1.1 / SHACL Ontological Graph ($\mathcal{G}_{\mathrm{surface}}(t)$), executes the upward semantic lifting operator $\Pi_{\mathrm{up}}$ from Layers 2–5 and the downward societal compiler $\Pi_{\mathrm{down}}$ (`L6 -> L5 -> L4`), enforces `HTTP 405` read-only protection on lower layers, and communicates strictly downward across `/run/collective/ipc/l5_l6.sock` and outward (camouflaged) across `/run/collective/ipc/l6_l7.sock`.
> 2. **An Open-Ended Constellation of Application Lenses ($\mathcal{L}_a : \mathcal{G}_{\mathrm{surface}}(t) \to \mathcal{V}_a(t)$):** Specialized, lightweight UIs (and screenless modalities) that hold **zero authoritative business logic**, authenticate via `AppCapabilityManifestV1` and least-privilege `did:peer` tokens, frame only their domain subgraph via W3C JSON-LD Framing, and live in **The Collective as a whole**—meaning an autonomous Oasis agent and a real-world household use the exact same Layer 6 application logic.

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                   CONSTELLATION OF LAYER 6 APPLICATION LENSES (SHARED BY OASIS & REALITY)                  │
├────────────────────┬────────────────────┬────────────────────┬────────────────────┬────────────────────────┤
│  1. THE PANTRY     │  2. THE WORKSHOP   │  3. THE BAKERY /   │  4. THE ENVELOPE   │  5. SCENARIO ZERO      │
│  (Perishable TTL   │  (Durable Wear,    │     HEARTH CRAFT   │     HYPERVISOR     │     FORGE STUDIO       │
│   Entropy, Detour  │   Calibration,     │  (85% Staples /    │  (Acoustic cB,     │  (Khronos L5 WG,       │
│   Absorption, ZK   │   Tool Custody,    │   15% Montage, F0  │   Breaker mW,      │   1+R_i(t), λ Decay,   │
│   Appetite Leases) │   Retrofit Kits)   │   Lethality, BBS+) │   Fast/Slow Path)  │   TeX Asymptote, Diffs)│
└─────────┬──────────┴─────────┬──────────┴─────────┬──────────┴─────────┬──────────┴───────────┬────────────┘
          │                    │                    │                    │                      │
          └────────────────────┴────────────────────┼────────────────────┴──────────────────────┘
                                                    │
                    JSON-LD @frame Projection       │  Two-Phase Commit: Draft -> Read-Back -> Sign
                    & /ws/v1 Topic Deltas (HLC)     ▼  (AppCapabilityManifestV1 + Scoped did:peer)
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                     LOCAL LAYER 6 SEMANTIC DAEMON (col-gatewayd + col-commonsd)                            │
│  • Upward Semantic Lifting Morphism Π_up: Lifts raw L2 pins, L3 CRDTs, L4 BPMN tokens & L5 policies        │
│    into W3C JSON-LD 1.1 / SHACL Ontological Graph (https://w3id.org/collective/v1/)                        │
│  • Human SI Localization Lens: Translates craft idioms (hydration %, inches, °C/°F) <-> 64-bit SI core     │
│  • Downward Societal Compiler Π_down & Upward Semantic Diff Decompiler (HTTP 405 on direct L1-L5 writes)   │
└─────────────────────────────────────┬──────────────────────────────────────────┬───────────────────────────┘
                                      │                                          │
            Inward / Downward         │ /run/collective/ipc/l5_l6.sock           │ /run/collective/ipc/l6_l7.sock
            (0x0500..0x05FF)          ▼                                          ▼ (Mundane Semantic Camouflage)
┌──────────────────────────────────────────────────────────┐   ┌─────────────────────────────────────────────┐
│ LAYER 5: POLYCENTRIC GOVERNANCE KERNEL (col-kmsd)        │   │ LAYER 7: LEGACY CARAPACE (col-adversaryd)   │
│ • Enveloping Node Hypervisor & Child Nodes (N=1..N>>2)   │   │ • Green Amazon REST API & Legacy Bank ($20k)│
│ • Voting Weight V_i(t) = 1 + R_i(t) (B=10,000 bp floor)  │   │ • Tripartite Legal Chassis (UUNAA/Sub T)    │
│ • 4 Pillars & Two-Speed Jurisprudence (Fast/Slow Path)   │   │ • Fiat Tribute & Dependency Ratio D_t -> 0  │
└─────────────────────────────────────┬────────────────────┘   └─────────────────────────────────────────────┘
                                      │ /run/collective/ipc/l4_l5.sock
                                      ▼
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│ LAYERS 4 -> 3 -> 2 -> 1b (col-execd -> col-storaged -> col-meshd -> Oasis C++20 Simulation Engine)         │
│ • Canonical 64-Bit Fixed-Point SI Metrological Core (uJ, mW, mK, mg, mL, mm, bp, cB, ms)                   │
└────────────────────────────────────────────────────────────────────────────────────────────────────────────┘
```

### 2.2. Thermodynamic & Functional Specification of the Six Core Application Lenses

Why must ***The Pantry*** and ***The Workshop*** be separate Layer 6 Application Lenses rather than a single unified inventory table? As Dialogue 5 establishes, **perishables and nails belong to two fundamentally different thermodynamic regimes down in Layers 1 and 2**:

#### Lens 1: *The Pantry* (`lens:pantry.perishable.v1` — Perishable Entropy & Zero-Surveillance Demand Buffer)
* **Thermodynamic Regime (Perishable Biological Entropy):** Every item in *The Pantry* (`item.fresh_pea_pods`, `item.mirepoix_roots`, `item.pasture_egg`, `item.bone_broth`, `item.pea_soup`, `item:grocery_meal_pack`, sourdough loaves, milk) carries a biological **Time-To-Live (TTL) decay curve** governed by storage temperature $T_{\mathrm{storage}}\,(\mathrm{mK})$ and moisture content $\mu\,(\mathrm{bp})$:
  $$\mathrm{TTL}_{\mathrm{rem}}(t + \Delta t) = \max\!\left(0,\; \mathrm{TTL}_{\mathrm{rem}}(t) - \Delta t \cdot \exp\!\left(\frac{\kappa_{\mathrm{Arrhenius}} \cdot (T_{\mathrm{storage}} - T_{\mathrm{ref}})}{1000}\right)\right)$$
  * Cold-box storage (`arch.refrigerator_larder` at $277{,}150\,\mathrm{mK}$ / $4.0^\circ\mathrm{C}$) holds $1.0\times$ nominal shelf life; unrefrigerated counter storage ($293{,}150\,\mathrm{mK}$ / $20.0^\circ\mathrm{C}$) accelerates biological decay $3.5\times$; dry split peas cured below $1{,}400\,\mathrm{bp}$ ($14.0\%$ moisture) in Step 6 enter long-horizon dormancy ($\mathrm{TTL} > 31{,}536{,}000\,\mathrm{s}$).
* **Asynchronous Detour Absorption (Solving the Spontaneous Mountain Weekend Edge Case from Dialogue 4 & 5):**
  * Under Layer 7 surveillance capitalism, platforms nag users with push notifications, track GPS calendars, or lock them into rigid subscription deliveries.
  * In The Collective, *The Pantry* acts as a **local-first thermodynamic buffer**. The citizen logs standing dietary rhythms and flavor affinities locally in *The Pantry* (Domain A $R_0$ private storage).
  * When an item crosses its replenishment threshold ($\mathrm{Stock}_{\mathrm{current}} \le \mathrm{Threshold}_{\mathrm{replenish}}$), *The Pantry* emits an anonymous **Layer 3 Demand Lease (`IntentLeaseV1`)** with a finite auto-expiring TTL (e.g., $\tau_{\mathrm{lease}} = 43{,}200\,\mathrm{s}$ / 12 sim-hours)—stripped of personal identity by local Layer 5 zero-knowledge membership proofs (`BBS+`) before Layer 4 publishes to Layer 3.
  * **Zero-Surveillance Weekend Detour:** If Founder 01 or forty neighbors spontaneously head for the mountains on a sunny Saturday (Dr_Sofia's open-ended *montage* life), Layer 2 shelf/larder drawdowns on Lot 402 simply pause. Because larder stock is not being consumed, *The Pantry* never crosses its replenishment curve and automatically withholds or lets expire its short-term pickup intent leases—**throttling neighborhood bakery/hearth production automatically with zero calendar surveillance and zero confirmation nagging**.
  * **Surplus-Before-Spoilage Sharing:** Conversely, if a perishable batch in *The Pantry* approaches its critical spoilage knee ($\mathrm{TTL}_{\mathrm{rem}} \le 24\,\mathrm{hours}$) while the steward is away or full, *The Pantry* automatically offers an anonymous `SurplusLeaseOffer` (`L3SurplusOffer`) to neighboring Pantries in Ring $R_1$ before it degrades into Layer 1 food waste.

#### Lens 2: *The Workshop / Tool Crib* (`lens:workshop.durable.v1` — Durable Cycles, Custody & Retrofit Kits)
* **Thermodynamic Regime (Discrete Usage Wear & Calibration):** Nails, cedar planks (`item.cedar_plank`), hand tools (`bucket`, `wheelbarrow`, `hand_dolly`), joinery workbenches (`arch.woodshop_joinery_workbench`), and CNC/3D printers ignore calendar expiration dates. *The Workshop* tracks:
  * **Mechanical Wear & Calibration Registers (`wear_accum_bp`, `calibration_drift_bp`, `observed_mtbf_sec`):** Incremented strictly by discrete Layer 4 task execution joules (`uJ`) and duty cycles, triggering sharpening, lubrication, or bearing-swap maintenance intents (`MaintenanceIntent`) when thresholds are crossed.
  * **Custody Leases & Tiered Tool Library (`ToolCheckoutIntent`):** Tracks who currently holds a shared tool across $R_0 \dots R_2$ via blinded `ClaimHandle` leases with finite return TTLs.
  * **Hardware Fleet Provenance & Right-to-Repair Retrofit Browser:** Displays whether each machine in the shop or house is **Tier 1 Scavenged Layer 7**, **Tier 2 Right-to-Repair Hybrid**, or **Tier 3 Native Open-Spec**, allowing stewards to browse and fabricate open ESP32/RISC-V replacement boards and 3D-printable metric adapters (`BlueprintSpecializationIntent`) with mandatory pre-sign Total Production Cost Vector read-backs ($\mathbf{C}_{\mathrm{prod}} = \langle E_{\mathrm{spindle}\,\mu\mathrm{J}}, M_{\mathrm{stock}\,\mathrm{mg}}, \lambda_{\mathrm{ERC}\,\mu\mathrm{J}}, \tau_{\mathrm{machine}\,\mathrm{ms}} \rangle$).
  * **Inviolable $R_0$ Off-Peak Creative Privacy (`PersonalSlotIntent`):** Lets any credentialed steward book an off-peak maker slot where Layer 3 meters only spindle exergy (`uJ`) and filter wear while logging **zero telemetry** on what personal object or gift was crafted.

#### Lens 3: *The Bakery & Communal Hearth Craft Lens* (`lens:hearth.craft.v1` — The Dual-Loop Bakery Architecture)
* **Separating Who Governs the Craft ($N_s$) from What the Community Hungers For ($N_p$):**
  * **Loop 1 (Internal Guild Governance — $N_s$ Only):** Only active members of the Bakery/Hearth Layer 5 node ($N_s$) hold $V_i(t) = 1 + R_i(t)$ voting weight over starter hydration, oven schedules, recipe workflows, and `316L` sanitation loops. Five hundred neighborhood bread or soup eaters ($N_p$) never vote on how the baker bakes bread.
  * **Loop 2 (Zero-Surveillance Cohort Demand & Layer 2 Physical Validation):** The Bakery/Hearth lens ingests aggregated, anonymous Layer 3 appetite weather-maps (soft *ambient taste profiles* vs. firm *auto-expiring pickup intent leases* emitted by neighbors' *Pantry* lenses) paired with Layer 2 physical validation (shelf-pickup sensors, tiffin clearance rates, Bigelow $F_0$ core temperature $\ge 347{,}150\,\mathrm{mK}$ holds, and actual spoilage counts).
  * **Protecting the Bakers' *Montage* (85% Staple / 15% Experiment Split):** The lens allocates **85% of Layer 4 oven/cauldron schedule capacity** to verified neighborhood staples (Split-Pea & Mirepoix Soup, 24h Collagen Bone Broth, Saturday Sourdough, Seeded Rye) and reserves **15% of capacity for unrequested compositional *montage*** (e.g., miso-buckwheat loaves, wild-ferment focaccia, roasted garlic-nettle broth). Nobody had to request the surprise batch beforehand; Layer 2 shelf-pickup velocity and optional Layer 6 taste notes immediately tell the bakers whether a happy accident deserves promotion into a standing workflow slot.

#### Lens 4: *The Enveloping Node Hypervisor Lens* (`lens:envelope.hypervisor.v1` — Spatial Leases & Two-Speed Jurisprudence)
* Projections for the domain-blind **Enveloping Layer 5 Node** (`node-00:lot402-envelope` and `street-envelope:oak-cul-de-sac`): live boundary gauges for room/partition decibels (`acoustic_cb` vs. `420 cB` quiet ceiling or `380 cB` night ceiling), shared breaker load (`power_mw` vs. `9,600,000 mW` cap), spatial plot leases (`GardenPlotScope`), active Fast-Path hazard preemptions, and Slow-Path Semantic Diff precedent ballots.

#### Lens 5: *Scenario Zero Forge Studio & Working-Group Lens* (`lens:zero.forge.v1` — Khronos-Style Software Lifecycle)
* Projections for `SCN-ZERO-SOFTWARE`: the 5-phase software BPMN pipeline (*Friction to RFC $\to$ Working Group Charter $\to$ Inception & Build $\to$ Spec Ratification $\to$ Servicing & Operations*), `AppCapabilityManifestV1` Nutrition Labels, maintainer reputational entropy $\lambda$ & **Dormant Equilibrium ("The TeX Asymptote")** monitor, Substrate Drift Semantic Diff alerts, and Layer 2 server-rack watts/waste-heat recovery telemetry.

#### Lens 6: *Green Amazon & Legacy Bank L7 Carapace Wrapper Lens* (`lens:l7.carapace.v1`)
* Isolates all transitional Layer 7 fiat interactions (`BANK-LOT402-CHECKING` `$20,000` runway, monthly utility/tax bills, Green Amazon leaf procurement and surplus bill-offset sales, and Dependency Ratio $D_t \to 0$) into an explicit external carapace lens so pure commons lenses (*The Pantry*, *The Workshop*, *The Bakery*) remain 100% free of internal fiat pricing.

### 2.3. Concrete C++20 & Frontend Implementation Plan for Multi-Lens Layer 6

To transition `src/stack/shared_stack_runtime.hpp` and `core/1_simulation/src/web/js/companion_l6.js` from a monolithic 4-tab view to the Multi-Lens Semantic Daemon architecture without breaking existing tests:

1. **Add `L6PantryItemRecord`, `L6IntentLeaseRecord`, and `L6WorkshopAssetRecord` to `src/stack/shared_stack_runtime.hpp`:**
   ```cpp
   namespace oasis::stack {

   enum class HardwareFleetTier : uint8_t {
       SCAVENGED_L7           = 0, // Parasitic L2 shims, blind hard-blocks, L7 fiat tribute, high ERC
       RIGHT_TO_REPAIR_HYBRID = 1, // Open L2 ESP32/RISC-V retrofit PCB + printable metric adapters (L3 PoTW)
       NATIVE_OPEN_SPEC       = 2  // Full L2 wear telemetry + predictive 5-min local Maker Bench swaps
   };

   struct alignas(8) L6PantryInventorySlot {
       std::string item_id{};
       std::string title{};
       uint64_t    batch_minted_sim_s{28800ULL};
       uint32_t    nominal_ttl_sim_s{259200U};     // e.g. 72h chilled soup, 365d dry split peas (<1400 bp MC)
       uint32_t    remaining_ttl_sim_s{259200U};   // Decays per Arrhenius storage temp curve
       uint32_t    storage_temp_mk{277150U};       // 277150 mK (4C larder) vs 293150 mK (20C counter)
       uint32_t    quantity_units{0U};
       uint32_t    replenish_threshold_units{2U};
       uint16_t    moisture_content_bp{1200U};
       uint8_t     surplus_lease_offered{0U};      // 1 = auto-offered to R1 neighbors before L1 spoilage
       uint8_t     detour_paused{0U};              // 1 = L2 consumption paused -> demand lease throttled
       [[maybe_unused]] uint8_t pad_[4]{0U};
   };
   static_assert(alignof(L6PantryInventorySlot) == 8, "L6PantryInventorySlot must be 8-byte aligned.");

   struct alignas(8) L6AnonymousDemandLease {
       std::string lease_id{};
       std::string need_id{};
       uint64_t    issued_sim_s{0ULL};
       uint64_t    expires_sim_s{0ULL};            // Short-lived auto-expiring pickup intent lease (e.g. 12h)
       uint32_t    requested_units{1U};
       uint16_t    ambient_affinity_bp{8500U};     // Soft ambient taste vector vs firm pickup lease
       uint8_t     is_firm_pickup_lease{1U};       // 0 = ambient taste profile, 1 = firm near-term lease
       uint8_t     zk_membership_verified{1U};     // Stripped of personal DID at L5 via BBS+ proof
   };
   static_assert(alignof(L6AnonymousDemandLease) == 8, "L6AnonymousDemandLease must be 8-byte aligned.");

   } // namespace oasis::stack
   ```
2. **Upgrade `companion_l6.js` into a Multi-Lens Switcher over the Shared `OasisDaemonClient`:**
   * Keep the top-level lens selector bar (`[ 🥫 The Pantry ] [ 🛠️ The Workshop ] [ 🍲 Hearth & Bakery ] [ 🏛️ Envelope & L5 ] [ 💻 Scenario Zero ] [ 🏦 L7 Carapace ]` plus `[ 🧭 Starter 4-Tab View ]` for backward-compatible Playwright E2E selectors).
   * Each lens projects its framed JSON-LD slice from `col-gatewayd` and declares its `AppCapabilityManifestV1` Nutrition Label badge in the lens header.

---

## Part III: Polycentric Overlapping Nodes & The Enveloping Node Hypervisor in Oasis

### 3.1. Decoupling Layer 5 Institutional Boundaries from Layer 2 Spatial Coordinates (Even at $N=1$)

Modernist municipal zoning and Layer 7 property law enforce spatial monoculture: a structure must be *either* a residence *or* an office *or* a fabrication shop. As Dialogue 5 and Dialogue 6 establish, The Collective and Oasis decouple **Layer 5 institutional topology** from **Layer 2 spatial coordinates**:

* **One Physical Footprint, Multiple Overlapping Nodes:** Even when only a single human steward ($N=1$, Founder 01 / Dr_Sofia) lives on **Lot 402**, that physical house and yard simultaneously host multiple distinct Layer 5 nodes, each governing a different domain and importing upstream Layer 5 covenants from the wider Collective:
  1. **`node-04:hearth-galley` (Household Hearth & Pantry Node, $N=1 \to 4$):** Governs domestic nourishment (`asset:pea_soup_hearth`), Bigelow pasteurization safety, and *The Pantry*'s perishable TTL buffers.
  2. **`node-01:office-coordinator` (Solo Studio & Homelab Node, $N=1$):** Located at the Office CAD Workstation `(13, 1, 3)` and Server Rack `(14, 1, 2)`. Imports **Scenario Zero (`SCN-ZERO-SOFTWARE`)** working-group covenants, reproducible build rules, and deterministic daemon operations.
  3. **`node-02:garage-fab` (Maker Bench & Joinery Workshop Node, $N=1 \to N_s$):** Located at the Garage Joinery Workbench `(9, 1, 13)`. Imports **Scenario Alpha (`SCN-ALPHA-FAB`)** tool-safety/LOTO covenants, dimensional tolerances, and custom woodwork bill-offset policies.
  4. **`node-03:garden-agro` (Backyard Keyline Agroecology Node, $N=1 \to N_s$):** Located across the backyard parcel `(18..24, 1, 2..13)`. Imports **Scenario Gamma / Scenario Mu** bioregional greywater, soil-carbon (`organic_carbon_bp`), and trophic non-competition (`human_edible_grain_fed_mg == 0`) covenants.

### 3.2. The Enveloping Node (`node-00:lot402-envelope`) as a Domain-Blind Spatial Hypervisor

When multiple Layer 5 nodes share the same roof, breaker panel, party walls, and backyard square footage, their Layer 4 workflows inevitably contend for physical Layer 1/Layer 2 resources:
* Running a $750\,\mathrm{cB}$ ($75\,\mathrm{dBA}$) planar cut or mortiser on **Maker Bench (`node-02`)** sends acoustic waves through the partition wall into **Solo Studio (`node-01`)** during an audio recording take or into the **Hearth Bedroom** during evening sleep.
* Firing the $3{,}600{,}000\,\mathrm{mW}$ ($3.6\,\mathrm{kW}$) induction stockpot on **Hearth (`node-04`)** while **Maker Bench (`node-02`)** runs a kiln and **Solo Studio (`node-01`)** runs a solar-batched CI compile contends for the parcel's $9{,}600{,}000\,\mathrm{mW}$ ($9.6\,\mathrm{kW}$) 48V/240V inverter breaker cap.

If co-located nodes had to negotiate horizontally as peers, $K$ overlapping nodes would require $O(K^2)$ bilateral treaties, forcing stewards into contentious debates over whether woodworking is "more important" than software compilation or sleep.

Dialogue 6 resolves this permanently by introducing the **Enveloping Layer 5 Node (`EnvelopingNodeHypervisor`)**:

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                     FRACTAL ENVELOPING NODE HYPERVISOR HIERARCHY (DIALOGUE 6)                              │
├────────────────────────────────────────────────────────────────────────────────────────────────────────────┤
│  TIER 3: BIOREGIONAL WATERSHED ENVELOPE (Arcadia server-01 / Cascadia Basin)                               │
│  • Domain-Blind Boundary Invariants: Aquifer Drawdown Floor (F_eco >= 8000 bp), ERC Asymptote (λ_ERC)      │
│  └─► Wraps 10..100 Street Envelopes                                                                        │
│       │                                                                                                    │
│       ▼                                                                                                    │
│  TIER 2: STREET / CUL-DE-SAC ENVELOPE (Oak Cul-de-Sac R1 Neighborhood Pod)                                 │
│  • Domain-Blind Boundary Invariants: Transformer 50 kVA Cap, Exterior Night Curfew (<= 380 cB / 38 dBA)    │
│  └─► Wraps 5..20 House Envelopes + Neighborhood Bakery + Shared Cargo-Trike Charger                        │
│       │                                                                                                    │
│       ▼                                                                                                    │
│  TIER 1: HOUSE / PARCEL ENVELOPE (node-00:lot402-envelope — Lot 402 Domain-Blind Hypervisor)               │
│  • Shared Membership: Every human in any child node carries V_i(t) = 1 + R_i(t) inside the Envelope        │
│  • Domain-Blind Boundary Invariants:                                                                       │
│      1. Partition Acoustic Ceiling: <= 420 cB (42 dBA) when Studio/Bedroom Quiet Lease active              │
│      2. Daytime Workshop Ceiling:   <= 550 cB (55 dBA) day / <= 380 cB (38 dBA) night                      │
│      3. Main Breaker Power Cap:     <= 9,600,000 mW (9.6 kW) across all concurrent child L4 workflows      │
│      4. Spatial Cadastral Leases:   Non-overlapping 3D voxel bounding boxes (e.g. GardenPlotScope)         │
│  └─► Wraps Co-Located Child Nodes (Never inspects internal recipes, code files, or CAD toolpaths!):        │
│       ├── Child A: node-04:hearth-galley      (Household Hearth & Pantry — Scenario Gamma)                 │
│       ├── Child B: node-01:office-coordinator (Solo Studio & Homelab — Scenario Zero)                      │
│       ├── Child C: node-02:garage-fab         (Maker Bench & Joinery — Scenario Alpha)                     │
│       └── Child D: node-03:garden-agro        (Backyard Keyline & Poultry — Scenario Gamma / Mu)           │
└────────────────────────────────────────────────────────────────────────────────────────────────────────────┘
```

#### Strict Adjacent-Layer Execution of an Acoustic or Power Lease Collision:
1. **Boundary Covenant Compilation (`L6 -> L5 -> L4`):** Members of `node-00:lot402-envelope` ratify the shared physical interface contract once in Layer 6 and Layer 5, compiling deterministic Layer 4 guardrails (`max_partition_acoustic_cb = 420`, `max_breaker_power_mw = 9600000`, `quiet_lease_max_ttl_sim_s = 7200`).
2. **Domain-Blind Layer 2 Telemetry (`L1 -> L2 -> L3 -> L4`):** Layer 2 boundary sensors (`l2.schema.enclosure_env.v1`: wall decibel meter `acoustic_cb`, main shunt wattmeter `bus_power_mw`, room thermistor `ambient_temp_mk`) read raw physical numbers from Layer 1b and route them via Layer 3 to Layer 4—never peeking inside Studio source files or Maker CAD models.
3. **Capability Lease Check (`L4 Child Workflow -> L4 Envelope Guardrail`):** Before a Maker Bench Layer 4 workflow (`wf:fab_raised_bed` or `wf:fab_l7_woodwork`) actuates a $750\,\mathrm{cB}$ ($75\,\mathrm{dBA}$) planer/spindle via Layer 3 and Layer 2, it requests an acoustic and power capability lease against the Envelope's Layer 4 guardrail.
4. **Hard-Block & Semantic Diff Resolution (`L4 -> L5 -> L6`):** If the Solo Studio (`node-01`) or Bedroom holds an active `QUIET_FOCUS_LEASE` ($420\,\mathrm{cB}$ ceiling), the Maker Bench workflow hard-blocks at Layer 4 (`BpmnTokenState::BLOCKED_BY_PRECONDITION`) and surfaces a local **Layer 6 Semantic Diff** offering three deterministic resolutions:
   * *(Option A)* Queue the loud cut until the Studio's finite quiet lease TTL expires (e.g., in 24 sim-minutes);
   * *(Option B)* Close/install the garage acoustic baffle door (`-350 cB` attenuation, bringing $750 - 350 = 400\,\mathrm{cB} \le 420\,\mathrm{cB}$ so both workflows run concurrently!); or
   * *(Option C)* Substitute a quiet hand-tool macro-activity (hand plane / mortise chisel at $360\,\mathrm{cB}$).

### 3.3. The Four Constitutional Pillars of Layer 5 & Two-Speed Jurisprudence

Dialogue 6 and Dialogue 7 establish that **making Layer 5 heavy at the policy-definition layer is precisely what keeps everyday life light and preserves Dr_Sofia's boundless time**. In both `docs/OASIS_GDD.md` and `src/stack/shared_stack_runtime.hpp`, every Layer 5 node (both Enveloping Nodes and Child Craft Nodes) is governed by **Four Constitutional Pillars** and **Two-Speed Jurisprudence**:

#### The Four Constitutional Pillars of Layer 5:
1. **Pillar 1 — Surface Allocation (`L5SurfaceAllocationPolicy`):** Governs who may draw from shared physical space, acoustic/power budgets, or material stock—enforcing finite lease durations (`lease_ttl_sim_s`), spatial bounding boxes (`GardenPlotScope`), quotas, and thermodynamic priority tiers ($F_{\mathrm{eco}} \succ B_{\mathrm{baseline}} \succ \text{Federated Mutual Aid} \succ \text{Local Discretionary} \succ \Phi_t\text{ Export}$).
2. **Pillar 2 — Work Capabilities (`L5WorkCapabilityGate`):** Gates operational execution—verifying `Scenario Kappa` safety credentials or skill tiers (`AgronomySkillTier`, `Hydro_Earthworks_VC`, `Sovereign_Kitchen_Steward_VC`, LOTO tool unlocks) before Layer 4 tasks can actuate Layer 2 hardware.
   * *Onboarding & Apprenticeship Solution:* Separating **Work Capabilities** from **Process Voice** solves newcomer and Legacy NPC Migrant (`Ring R6 -> R3 -> R1`) onboarding in Oasis. A newly arrived migrant or novice apprentice can hold a scoped Layer 5 Work Capability to run safe prep, weeding, or hauling workflows—earning initial $\Delta V$ exergy credits and building operational reputation $R_i(t)$ from zero—long before holding high-voltage foundry credentials or heavy workflow-amendment weight.
3. **Pillar 3 — Process Voice (`L5ProcessVoiceWeight`):** Scopes $V_i(t) = 1 + R_i(t)$ ($10{,}000\,\mathrm{bp} + R_{i,\mathrm{bp}}(t)$) voting weight strictly to **Node Membership ($N_s$)** to ratify or amend Layer 4 BPMN workflows via Layer 6 Semantic Diffs, shaping *how* work is done.
4. **Pillar 4 — Jurisprudence Rules (`L5JurisprudenceKernel`):** Encodes predetermined preemption hierarchies alongside escalation paths when unmapped conflicts require human judgment, operating as a **Two-Speed Filter**:

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                        LAYER 5 TWO-SPEED JURISPRUDENCE ENGINE (DIALOGUE 6)                                 │
├─────────────────────────────────────────────────────┬──────────────────────────────────────────────────────┤
│  FAST PATH: FINITE LEASE TTLs & HAZARD PREEMPTION   │  SLOW PATH: DISPUTE-TO-PRECEDENT SEMANTIC DIFF       │
│  (Zero Ballot Delay — Pure Cybernetic Execution)    │  (Common-Law Precedent Compilation — Vote Once)      │
├─────────────────────────────────────────────────────┼──────────────────────────────────────────────────────┤
│  1. Anti-Starvation Finite Lease TTLs:              │  1. Unmapped Conflict Hard-Block:                    │
│     • Solo Studio cannot leave a Quiet Lease locked │     • Fires ONLY when Layer 4 encounters an unmapped │
│       all week to starve the Maker Bench. Every     │       boundary or policy conflict not covered by     │
│       lease carries a predetermined finite TTL      │       standing envelopes or Fast-Path preemption.    │
│       (e.g. max 7,200 sim-s / 2h) plus mandatory    │  2. Upward Escalation (L4 -> L5 -> L6):              │
│       cooldown windows.                             │     • L4 emits UpwardYieldPacket across l4_l5.sock;  │
│  2. Thermodynamic Priority Preemption:              │       L5 Single-Flight Yield Coalescer deduplicates  │
│     • Tier 0: L1 Structural / Life Safety (Burst    │       and projects a readable L6 Semantic Diff.      │
│       pipe wet-vac, kiln over-temp dump, fire/smoke,│  3. 1 + R_i(t) Vote & Downward Precedent Compilation:│
│       anaphylactic lock)                            │     • Envelope or Node members ratify resolution via │
│     • Tier 1: Ecological & Survival Floor (F_eco +  │       Web Crypto / ATECC608A signature.              │
│       B_baseline cold-chain / pasteurization hold)  │     • Layer 6 compiles the ratified Semantic Diff    │
│     • Tier 2: Scheduled Production & Quiet Leases   │       back down into Layer 5 and Layer 4 as a new    │
│     • Tier 3: Discretionary / Solar-Peak Batching   │       deterministic BPMN gateway rule so the         │
│     ► Higher-tier L2 telemetry routed via L3 lets   │       community NEVER votes on the same issue twice! │
│       L4 preempt lower-tier leases in < 100 ms!     │                                                      │
└─────────────────────────────────────────────────────┴──────────────────────────────────────────────────────┘
```

### 3.4. Concrete C++20 Data Structures for the Enveloping Node Hypervisor

To implement the Enveloping Node Hypervisor in `src/stack/shared_stack_runtime.hpp` and `core/1_simulation/src/engine/app/oasis_application.hpp`:

```cpp
namespace oasis::stack {

enum class LeasePriorityTier : uint8_t {
    TIER_0_LIFE_AND_STRUCTURAL_SAFETY = 0, // Burst pipe wet-vac, thermal dump, emergency LOTO (preempts all)
    TIER_1_SURVIVAL_AND_ECO_FLOOR     = 1, // Cold-storage <277150 mK, Bigelow >=347150 mK hold, F_eco water
    TIER_2_SCHEDULED_CRAFT_AND_QUIET  = 2, // Studio Quiet Lease (<=420 cB), Maker Bench cut, Hearth batch
    TIER_3_DISCRETIONARY_SOLAR_BATCH  = 3  // Background Scenario Zero CI compile, L7 custom woodwork
};

struct alignas(8) EnvelopeBoundaryLease {
    std::string       lease_id{};
    std::string       holder_child_node_id{}; // e.g. "node-01:office-coordinator" or "node-02:garage-fab"
    std::string       workflow_id{};
    uint64_t          acquired_sim_s{0ULL};
    uint64_t          expires_sim_s{0ULL};    // Finite TTL (Fast-Path anti-starvation guard)
    uint32_t          allocated_power_mw{0U}; // Draw against Envelope's 9,600,000 mW breaker ceiling
    uint16_t          emitted_acoustic_cb{0U};// Emitted decibels (cB) at partition wall
    uint16_t          max_allowed_ambient_cb{550U}; // e.g. 420 cB when Studio holds Quiet Lease
    LeasePriorityTier priority_tier{LeasePriorityTier::TIER_2_SCHEDULED_CRAFT_AND_QUIET};
    uint8_t           preempted_by_hazard{0U};
    [[maybe_unused]] uint8_t pad_[6]{0U};
};
static_assert(alignof(EnvelopeBoundaryLease) == 8, "EnvelopeBoundaryLease must be 8-byte aligned.");

struct alignas(8) EnvelopingNodeHypervisor {
    std::string                          envelope_node_id{"node-00:lot402-envelope"};
    std::string                          parent_envelope_id{"envelope:oak-cul-de-sac-street"};
    std::vector<std::string>             child_node_ids{};
    std::vector<EnvelopeBoundaryLease>   active_leases{};
    uint32_t                             max_breaker_power_mw{9600000U};  // 9.6 kW house breaker cap
    uint32_t                             current_power_draw_mw{450000U};  // Base homelab + fridge draw
    uint16_t                             day_acoustic_ceiling_cb{550U};   // 55.0 dBA daytime limit
    uint16_t                             night_acoustic_ceiling_cb{380U}; // 38.0 dBA night curfew
    uint16_t                             quiet_lease_ceiling_cb{420U};    // 42.0 dBA studio partition limit
    uint16_t                             garage_baffle_attenuation_cb{0U};// 350 cB when acoustic door closed
    uint32_t                             default_lease_ttl_sim_s{7200U};  // 2-hour max lease TTL
    uint8_t                              hazard_preemption_active{0U};    // 1 = Tier 0 emergency active
    [[maybe_unused]] uint8_t             pad_[7]{0U};
};
static_assert(alignof(EnvelopingNodeHypervisor) == 8, "EnvelopingNodeHypervisor must be 8-byte aligned.");

} // namespace oasis::stack
```

---

## Part IV: Emergent Progression Without Fake Tech Trees — Scavenged L7 Friction to Open-Spec Liberation

### 4.1. Rejecting Arbitrary RPG Tech Trees: Physical Reliability *Is* the Progression Loop

Most colony and simulation games (*RimWorld*, *Factorio*, *Oxygen Not Included*) rely on artificial RPG "research trees" where a Tier 2 stove magically cooks $25\%$ faster than a Tier 1 stove or a Tier 2 solar panel arbitrarily invents extra watts out of thin air.

Dialogue 8 establishes that **Oasis rejects fake stat-buff tech trees completely**:
* A pot of Split-Pea & Mirepoix Soup obeys identical Bigelow thermal-death kinetics ($\ge 347{,}150\,\mathrm{mK}$ / $74.0^\circ\mathrm{C}$ for $\ge 120{,}000\,\mathrm{ms}$) and specific heat capacity ($c_p \approx 4{,}184\,\mathrm{J/(kg\cdot K)}$) whether simmered on a scavenged Craigslist stove or a Native Open-Spec Collective hearth.
* **What changes across hardware progression is not magical cooking speed—it is thermodynamic observability, maintenance predictability, fiat parts bleed ($\Phi_t$), and the elimination of surprise workflow interrupts that steal Dr_Sofia's boundless time (*montage* capacity).**

### 4.2. The Three-Tier Hardware Fleet Reliability & Stewardship Curve

Outfitting Lot 402 out of the starting **`$20,000.00` (`2,000,000 cents`) Legacy Bank Checking Reserve (`BANK-LOT402-CHECKING`)** progresses organically through three distinct physical hardware regimes:

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│            THE 3-TIER HARDWARE FLEET PROGRESSION CURVE IN OASIS (ZERO FAKE RPG STAT BUFFS)                 │
├──────────────────────────────┬───────────────────────────────────────┬─────────────────────────────────────┤
│  TIER 1: SCAVENGED LAYER 7   │  TIER 2: RIGHT-TO-REPAIR HYBRID       │  TIER 3: NATIVE OPEN-SPEC           │
│  (`SCAVENGED_L7_SHIMMED`)    │  (`RIGHT_TO_REPAIR_HYBRID`)           │  (`NATIVE_OPEN_SPEC`)               │
├──────────────────────────────┼───────────────────────────────────────┼─────────────────────────────────────┤
│  • Source: Off-the-shelf L7  │  • Source: Scavenged L7 chassis       │  • Source: Fabricated via Scenario  │
│    appliances (potted PCBs,  │    retrofitted with open ESP32/RISC-V │    Alpha / Theta open JSON-LD +     │
│    glued housings, locked    │    L2 controller boards & 3D-printed  │    STEP blueprints (Gastronorm /    │
│    firmware, bespoke screws).│    metric adapter brackets.           │    ISO metric modular geometry).    │
│  • 1. Parasitic L2 Shims:    │  • First-Class L3 Proof of            │  • Closed-Loop L2 Wear Telemetry:   │
│    External current clamps & │    Stewardship (PoTW):                │    Streams motor RPM, bearing       │
│    taped thermistors give L4 │    Reverse-engineering & publishing   │    vibration, and seal wear         │
│    coarse, laggy inference   │    "jailbreak" retrofit kits to L6    │    straight from L2 through L3.     │
│    (±1800 bp uncertainty) +  │    mints ΔV exergy credits and L5     │  • Predictive 5-Minute Swaps:       │
│    12,000 mW standby drain.  │    domain reputation R_i(t)!          │    L4 schedules 5-minute metric     │
│  • 2. Blind Hard-Blocks:     │  • Eliminates Blind Hard-Blocks:      │    part swaps during idle hours     │
│    Zero internal wear pins;  │    Exposes direct L2 state registers  │    using parts printed/milled on    │
│    sealed board/pump dies    │    (±300 bp uncertainty) and cuts     │    the local Garage Maker Bench.    │
│    mid-batch while Pantry    │    standby phantom watts by 80%.      │  • Zero-Stat Liberation:            │
│    perishable TTLs tick down.│  • Partial L7 Decoupling:             │    Fiat parts bleed drops to $0.00  │
│  • 3. L7 Tribute Escalation: │    Standard metric seals/brackets can │    and surprise interrupts vanish   │
│    Missing CAD forces faults │    be printed locally on Node 02;     │    from Founder 01's week—freeing   │
│    up L4->L5->L6->L7 Green   │    only proprietary core motors/coils │    100% of saved hours for          │
│    Amazon, draining fiat &   │    still require L7 leaf imports.     │    Dr_Sofia's creative montage!     │
│    stalling 2-4 sim-days.    │                                       │                                     │
│  • 4. L3 ERC Penalties:      │                                       │                                     │
│    Scrapping potted boards   │                                       │                                     │
│    over a $2 seal spikes     │                                       │                                     │
│    λ_ERC with 0 local ΔV.    │                                       │                                     │
└──────────────────────────────┴───────────────────────────────────────┴─────────────────────────────────────┘
```

### 4.3. Detailed Mechanics of the Four Scavenged Layer 7 Friction Penalties

To make planned obsolescence a tangible physical and economic force in Oasis without scripted cutscenes, every `EntityArchetypeDef` in `core_catalog.json` and every `L5GovernedAsset` in `shared_stack_runtime.hpp` carries a `HardwareFleetTier` profile enforcing four concrete stack mechanics:

1. **Penalty 1 — Parasitic Layer 2 Shims (`ParasiticShimOverhead`):**
   * Because a scavenged Layer 7 refrigerator, washing machine, or induction range locks its internal microcontroller behind proprietary encryption, the steward cannot read its internal thermistor or motor current directly.
   * Instead, the steward must strap an external current clamp (`CT_clamp_shim`), a surface-taped thermistor, and a smart relay plug onto the appliance cord.
   * **Physical & Cybernetic Cost in Oasis:**
     * *Phantom Standby Drain:* Every shimmed Layer 7 appliance draws an extra `12,000 mW` to `28,000 mW` of continuous parasitic standby load from the 48V solar battery bus (`total_exergy_accounted_uj`) and forces wider thermal safety margins ($+15\%$ duty-cycle overhead).
     * *Coarse, Laggy Layer 4 Inference:* External surface thermistors lag true core temperature by `180 sim-s` with `±1,800 bp` ($\pm 18\%$) diagnostic uncertainty, requiring manual steward verification checks (`UnmodeledStepAdapter` prompts) where a native L2 probe (`culinary_vessel_v1`) would auto-verify.

2. **Penalty 2 — Blind Hard-Blocks Against Ticking Pantry Clocks (`BlindWearHardBlock`):**
   * Scavenged Layer 7 consumer units expose zero internal wear registers (`bearing_wear_bp` and `capacitor_esr_bp` are hidden from Layer 2).
   * The machine runs silently until accumulated hidden wear crosses `10,000 bp` mid-batch—for example, a sealed circulation pump or potted inverter board failing halfway through a 24-hour bone broth simmer or cold-larder storage cycle.
   * **Emergent Cross-Lens Drama:** When a blind hard-block halts a Layer 4 workflow mid-batch (`BpmnTokenState::BLOCKED_BY_PRECONDITION`), ***The Pantry*'s perishable TTL clocks keep ticking**. Unpasteurized broth or unrefrigerated mirepoix roots begin warming toward ambient room temperature ($293{,}150\,\mathrm{mK}$), forcing the steward to either perform an emergency neighbor Pantry surplus transfer or watch raw ingredients spoil into Layer 1 waste.

3. **Penalty 3 — Layer 7 Fiat Tribute Escalation (`L7TributeEscalation`):**
   * Because the scavenged Layer 7 machine lacks open CAD geometry in the Sovereign Libraries, Layer 4 cannot spawn a local `wf:fab_repair_part` workflow on Garage Node 02 (`arch.woodshop_joinery_workbench`).
   * Instead, the fault yields upward across the **Intent U-Turn** (`L4 -> L5 -> L6 -> L7`): Layer 6 compiles a `GreenAmazonProcurementIntent` across `l6_l7.sock`, debiting `$45.00` to `$180.00` (`4,500` to `18,000 cents`) from the `$20,000` `BANK-LOT402-CHECKING` reserve and stalling the workflow for `172,800 sim-s` (48 simulated hours) while waiting on an external Layer 7 courier delivery.
   * During that 48-hour outage, if local Hearth tiffins run out, `StepDailyStewardLivingAndL7Bills()` automatically falls back to ordering `$36.00` Green Amazon Ready-Meal Packs—compounding the financial runway bleed!

4. **Penalty 4 — Layer 3 Ecological Replacement Cost (ERC) Spikes (`ErcScrapPenalty`):**
   * Discarding a 2.4 kg potted electronic sub-assembly or glued plastic drum assembly because a single `$2.00` proprietary O-ring failed spikes the node's Layer 3 **Ecological Replacement Cost multiplier ($\lambda_{\mathrm{ERC}}$ by $+450\,\mathrm{bp}$)** while minting **zero local $\Delta V$ exergy credits and zero Layer 5 steward reputation $R_i(t)$**.

### 4.4. Right-to-Repair Hybrid Retrofit Kits as First-Class Layer 3 Proof of Stewardship

Dialogue 8 highlights a pivotal bootstrap insight: in the real world and in Stage 1A/1B of Oasis, reverse-engineering a ubiquitous consumer appliance—designing an open ESP32/RISC-V Layer 2 replacement board and 3D-printable metric adapter brackets so thousands of scavenged units can be rescued from Layer 7 landfills—is one of the highest-leverage negentropic acts a community can perform.

In Oasis V7.0, **Right-to-Repair Hybridization (`wf:zero_alpha_retrofit_kit`)** is codified as a first-class **Layer 3 Proof of Stewardship ($\Delta V$ and $R_i(t)$ minting)** loop bridging **Scenario Zero (`SCN-ZERO-SOFTWARE`)**, **Scenario Alpha (`SCN-ALPHA-FAB`)**, and **Scenario Mu (`SCN-MU-EXTRACTION`)**:
1. **Reverse-Engineering & Schematic Capture (`arch.homelab_cad_workstation` — Node 01):** At the Office L6 Workstation, the steward executes `aff.author_l2_retrofit_kit` (or pulls an existing community retrofit artifact from the Sovereign Libraries), pairing an open RISC-V/ESP32 firmware profile with a parametric metric bracket CAD model.
2. **Local Fabrication (`arch.woodshop_joinery_workbench` — Node 02):** Garage Node 02 mills/prints the metric adapter bracket and solders the open L2 carrier board (`item.l2_culinary_rtd_controller` or `item.l2_soil_probe`).
3. **Appliance Jailbreak & Attestation:** Installing the retrofit kit onto a `SCAVENGED_L7_SHIMMED` appliance transitions it to `RIGHT_TO_REPAIR_HYBRID`:
   * Exposes internal temperature, current, and vibration registers directly to `L2TelemetryTable` (`diagnostic_uncertainty_bp` drops from `1,800 bp` to `300 bp`).
   * Replaces blind mid-batch failures with early wear warnings at `8,500 bp` wear.
   * Mints **Layer 3 Proof-of-Thermodynamic-Work ($\Delta V$)** proportional to the avoided embodied exergy and ERC of the rescued chassis, and awards **Layer 5 domain reputation ($+240\,\mathrm{bp}$ $R_i(t)$)** in both the Hardware/Fab Guild and Software Working Group.

### 4.5. Native Open-Spec Collective Fleet & Zero-Stat Liberation (Dr_Sofia's Boundless Time)

When the steward eventually fabricates or commissions a **Tier 3 Native Open-Spec Collective Appliance** (`NATIVE_OPEN_SPEC`):
* Every seal, bearing housing, heating element, and controller board is already defined by content-addressed JSON-LD and STEP geometry in the **Physics Baseline** and **Orchestration Registry** (`https://w3id.org/collective/v1/`), using uniform metric/Gastronorm dimensions.
* Layer 2 streams continuous motor RPM and bearing wear (`wear_accum_bp`) through Layer 3 into Layer 4.
* When a seal or bracket reaches `9,000 bp` wear, Layer 4 **predictively spawns a 5-minute `INPUT_SOURCING` sub-workflow (`wf:fab_predictive_metric_seal`)** on Garage Node 02 during an idle afternoon solar peak—long before the appliance ever fails mid-batch.
* **The Ultimate Ludic Reward — Boundless Time:** The player's reward for reaching a Native Open-Spec fleet is not an arcade "+50% crafting speed" multiplier. Instead, **fiat parts bleed drops to `$0.00/mo`**, the `$20,000` Legacy Bank runway stabilizes at `999+ months` (`zero_net_bill_achieved == true`), and **unplanned maintenance interrupts drop to zero**—leaving Founder 01 (and Dr_Sofia) with vast, uninterrupted stretches of calm time for reading, music, social hospitality, agronomy experiments, or creative *montage*.

---

## Part V: Turnkey Blueprint Franchising, Hierarchical BPMN Parameterization & Scenario Zero Gameplay

### 5.1. Open-Source Franchising ("Speedee Service System Without the Rent") Across the Three Sovereign Libraries

Dialogue 7 reframes how players and real communities bootstrap new capabilities:
* **Layers 4 and 5 Are Cybernetic Execution Engines; Layer 6 Is the Societal Compiler/Decompiler:** Ordinary citizens and stewards should never have to hand-wire raw Layer 4 BPMN XML state machines or Layer 5 capability matrices from scratch just to feed their block or open a workshop.
* **The McDonald's *Speedee Service System* Analogy:** What made corporate franchising revolutionary was genuine operational engineering—ergonomic station choreography, cold-chain buffers, prep timing, and sanitation loops. What made Layer 7 franchising extractive was locking that operational memory behind IP monopolies, skimming perpetual gross royalties, and forbidding local adaptation.
* In The Collective and Oasis, proven node templates (a *Neighborhood Burger & Ferment Kitchen*, a *Keyline Pea & Soup Hearth*, a *Solar Joinery Micro-Fab*, a *Perinatal Childcare Pod*) are stored as **Content-Addressed JSON-LD Blueprints** spanning the **Three Sovereign Libraries**:
  1. **The Ontological Graph (`core/2_ontological/` & `core/6_intent/`):** JSON-LD / SHACL semantic definitions of needs, items, recipes, cultivars, and safety credentials.
  2. **The Orchestration Registry (`core/4_orchestrator/workflows/`):** Composable, parameterized BPMN 2.0 workflow DAGs and Layer 5 standing policy templates (`polycentric_asset_policies.json`).
  3. **The Physics Baseline (`core/1_simulation/data/content/`):** Stoichiometric mass/energy balances, CAD/STEP geometries, Bigelow thermal lethality curves, and fixed-point SI metrological bounds.

When a player in Oasis (or a real neighborhood node) stands up an initiative at Layer 6, they choose from **Four Instantiation Modes**:
1. **Mode 1 — Turnkey Instantiation ("Grab & Run As-Is"):** Pull a vetted template from the Sovereign Libraries at Layer 6 and run it out-of-the-box; Layer 6 compiles tested Layer 5 safety gates, finite lease timers, and Layer 4 station workflows down to local Layer 2 appliances in seconds.
2. **Mode 2 — Localized Semantic Forking:** Tweak menus, cultivars (`cultivar_id`), plot dimensions (`GardenPlotScope`), or quiet hours in human terms at Layer 6 without touching raw BPMN bytecode; the Layer 6 compiler recompiles only the delta down through Layer 5 and Layer 4 while keeping core HACCP/LOTO safety invariants intact.
3. **Mode 3 — Empirical Lineage Ranking (`collective:thermodynamicProof`):** Completed batches push Layer 2 exergy (`uJ`), spoilage rate (`bp`), and mean-time-between-failure (`observed_mtbf_sec`) telemetry up through Layer 3 `collective:thermodynamicProof`, letting real thermodynamic performance—never marketing budgets—rank blueprint forks in the library.
4. **Mode 4 — Greenfield *Montage*:** Pioneers with a genuinely novel workshop or culinary concept can author fresh Layer 4 and Layer 5 logic via the Layer 6 **Sovereign Forge Studio**, publishing their new blueprint back to the commons.

### 5.2. The 3-Tier Layer 4 BPMN Hardware Adaptation Cascade & SI Metrological Uniformity

In Layer 7 corporate franchising, headquarters forces every franchisee to buy the exact same proprietary grill model and walk-in freezer dimensions so the corporate playbook never encounters mismatched equipment. In Oasis and real Genesis Nodes, stewards drop turnkey blueprints onto improvised suburban spaces with mismatched equipment ratings.

Dialogue 8 solves this via **Hierarchical BPMN 2.0 Composition + Typed Parameterization**, giving Layer 4 (`col-execd` and `SharedStackRuntime`) a **Three-Tier Hardware Adaptation Cascade**:

```
┌────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                LAYER 4 THREE-TIER BPMN HARDWARE ADAPTATION CASCADE (DIALOGUE 8)                            │
├────────────────────────────────────────────────────────────────────────────────────────────────────────────┤
│                                                                                                            │
│   [ STEWARD INSTANTIATES TURNKEY BLUEPRINT AT LAYER 6 -> COMPILES TO LAYER 5 & LAYER 4 ]                   │
│                                                    │                                                       │
│                                                    ▼                                                       │
│   ┌────────────────────────────────────────────────────────────────────────────────────────────────────┐   │
│   │ TIER 1: SI PARAMETER SCALING (`SI_PARAMETER_SCALING`)                                              │   │
│   │ • Condition: Local Layer 2 Digital Twin matches the blueprint archetype at a different rating      │   │
│   │   (e.g., 1,800,000 mW induction hob instead of 3,600,000 mW reference hob; or 2x3m GardenPlotScope │   │
│   │   instead of 1x2m reference bed; or Alderman Pea cultivar instead of Chrono-Pod Virtual Pea).      │   │
│   │ • L4 Action: Keeps BPMN sub-process intact; recalculates batch sizes, thermal duty cycles,         │   │
│   │   timer intervals (`verification_interval_sim_s`), and BOM quantities from L2 SI ratings.          │   │
│   └────────────────────────────────────────────────┬───────────────────────────────────────────────────┘   │
│                                                    │ (If archetype missing, e.g., no griddle installed)    │
│                                                    ▼                                                       │
│   ┌────────────────────────────────────────────────────────────────────────────────────────────────────┐   │
│   │ TIER 2: MACRO-ACTIVITY SUBSTITUTION (`MACRO_ACTIVITY_SUBSTITUTION`)                                │   │
│   │ • Condition: A BPMN CallActivity wraps a sub-workflow behind a strict material & thermal contract  │   │
│   │   (e.g., Input: raw mirepoix/patty -> Output: core temp >= 347,150 mK for >= 120,000 ms).          │   │
│   │ • L4 Action: Swaps the missing macro-activity for a compatible installed sub-workflow              │   │
│   │   (e.g., swaps `wf.sub.griddle_sear` <-> `wf.sub.convection_roast`, or swaps                       │   │
│   │   `wf.garden.irrigate_and_weed_manual` <-> `wf.garden.irrigate_l2_automated` when L2 probe/valve   │   │
│   │   comes online) without touching upstream prep or downstream tiffin packaging!                     │   │
│   └────────────────────────────────────────────────┬───────────────────────────────────────────────────┘   │
│                                                    │ (If neither scaling nor substitution satisfies safety)│
│                                                    ▼                                                       │
│   ┌────────────────────────────────────────────────────────────────────────────────────────────────────┐   │
│   │ TIER 3: TRUE-CONSTRAINT HARD-BLOCK (`TRUE_CONSTRAINT_HARD_BLOCK`)                                  │   │
│   │ • Condition: Genuine physical safety or thermodynamic gap cannot be bridged by scaling or swapping │   │
│   │   (e.g., missing cold storage < 277,150 mK [4.0°C] for perishable meat/broth, or missing           │   │
│   │   pasteurization heat source >= 347,150 mK [74.0°C]).                                              │   │
│   │ • L4 Action: Halts token (`BLOCKED_BY_PRECONDITION`), yields upward across `l4_l5.sock` ->         │   │
│   │   `l5_l6.sock`, and surfaces a clear Layer 6 Semantic Diff identifying the exact equipment         │   │
│   │   bottleneck and offering a 1-click Node 02 fabrication or L7 procurement resolution.              │   │
│   └────────────────────────────────────────────────────────────────────────────────────────────────────┘   │
└────────────────────────────────────────────────────────────────────────────────────────────────────────────┘
```

#### Why Market Fragmentation Dissolves Into Canonical SI Uniformity (L2–L4 SI Core vs. L6 Localization Lens):
* Competitive Layer 7 markets actively manufacture incompatible fastener pitches, proprietary battery sleds, and 15 competing measurement conventions to engineer switching costs and capture replacement-part rents. Once Layer 3 prices **Ecological Replacement Cost ($\lambda_{\mathrm{ERC}}$)**, artificial incompatibility exposes itself as pure thermodynamic waste, driving natural convergence toward open modular standards (Gastronorm pans, ISO totes, metric fasteners).
* Where plural human craft idioms persist for cultural or ergonomic reasons (a baker thinking in hydration percentages, a carpenter reading legacy lumber in inches, a cook reading $^{\circ}\mathrm{C}$ or $^{\circ}\mathrm{F}$), **Layers 2, 3, and 4 enforce a single canonical 64-bit fixed-point SI metrological core** (`uJ`, `mW`, `mK`, `mg`, `mL`, `mm`, `bp`, `cB`, `ms`) across every daemon on Earth, while **Layer 6 acts as the localization lens** that translates legacy or craft units at the human edge before compiling clean SI parameters downward through Layer 5.

### 5.3. Scenario Zero (`SCN-ZERO-SOFTWARE`) Gameplay Inside Oasis: The OpenGL / Khronos Model

Dialogues 1, 2, and 3 resolve one of the deepest design questions in The Collective: **What is Scenario Zero's real role inside Oasis?**

1. **The OpenGL / Khronos Group Analogy (Dialogue 1):**
   * Oasis is **not** self-compiling code, nor does Oasis run a heavy functional emulator executing inner transit-routing or CAD binaries inside the game loop.
   * Instead, **Oasis itself (and every software tool or Application Lens in The Collective) is a canonical Layer 6 Software Object cared for by a dedicated Layer 5 Governance Working Group**—just as the Khronos Group exists as a governance node whose sole concern is to steward the OpenGL specification.
   * Inside Oasis's simulated world, software requires **exact Layer 4–6 organizational & BPMN lifecycle simulation** paired with **mild Layer 1–2 thermal-electric and physical hardware simulation**.

2. **Mild Layer 1/Layer 2 Physical Footprint of Software in Oasis (`arch.sovereign_node_rack` & `arch.homelab_cad_workstation`):**
   * At Layers 1b and 2 on Lot 402, a running daemon stack or compilation job on `arch.sovereign_node_rack` `(14, 1, 2)` and `arch.homelab_cad_workstation` `(13, 1, 3)` is simply physical server hardware:
     * **Electrical Draw:** Draws `120,000 mW` (idle daemon baseload) to `850,000 mW` (active CI build / formal verification batch) from the 48V solar LiFePO4 microgrid (`node-01:office-coordinator`).
     * **Waste Heat Rejection & Hydronic Coupling:** Rejects $100\%$ of consumed electrical joules as thermal energy into the room's voxel air volume (or couples $\ge 8{,}000\,\mathrm{bp}$ / $80\%$ into `arch.warm_shower_stall`'s domestic hydronic pre-heat loop and greenhouse soil warming!). If office cooling fails during a summer compute batch, `ambient_temp_mk` rises above $305{,}150\,\mathrm{mK}$ ($32^\circ\mathrm{C}$), causing thermal throttling and Steward comfort penalties.
     * **Component Wear & Servicing Attention:** Accrues fan bearing, SSD, and power-supply wear (`wear_accum_bp`), periodically requiring an autonomous agent's or player's physical maintenance attention.

3. **Full-Fidelity Layer 4–6 Scenario Zero BPMN Lifecycle (5 Canonical Phases):**
   When a neighborhood hits a coordination bottleneck (e.g., dispatching shared `Scenario Beta` cargo e-trikes, balancing microgrid battery loads, or building a Right-to-Repair appliance retrofit firmware), Scenario Zero turns that raw need into a governed Layer 6 Software Artifact across five BPMN stages (`wf:zero_software_lifecycle`):
   * **Phase 1 — Friction to RFC:** Coordination waste surfaces via Layer 2 telemetry and Layer 3 ERC spikes, prompting affected nodes to publish a Layer 6 Requirement Artifact (`SoftwareOrGameProductionIntent`).
   * **Phase 2 — Working Group Charter:** Through Layer 5 liquid democracy and subsidiarity, stakeholders charter a dedicated Khronos-style Stewardship Working Group bound to Scenario Zero in Layer 4.
   * **Phase 3 — Inception & Build:** Layer 4 runs Scenario Zero's scoping, code review, zero-float verification, and $10{,}000$-tick sandbox canary conformance BPMN workflows while Layer 2 meters workstation watt-hours (`uJ`) and Layer 3 mints $\Delta V$ upon verified milestones.
   * **Phase 4 — Spec Ratification:** Once Layer 4 conformance gates pass, the Layer 5 Working Group ratifies an immutable, content-addressed **Layer 6 Software Artifact** (with its `AppCapabilityManifestV1` Nutrition Label and SBOM Merkle DAG) into the Ontological Graph.
   * **Phase 5 — Servicing & Operations:** Adopting subnets execute Layer 4 deployment, patching, and incident BPMN loops, metering rack watt-hours and cooling loads at Layer 2 while routing bugs back up to Layer 5. If a Working Group stagnates or ignores Layer 4 incident escalations, unpatched faults accumulate and communities migrate their Layer 5 consensus to a healthier Layer 6 fork.

### 5.4. Reputational Entropy ($\lambda$), Dormant Equilibrium ("The TeX Asymptote"), Substrate Drift, and $V_i(t) = 1 + R_i(t)$

Dialogues 2 and 3 connect Scenario Zero directly to Dr_Sofia's critique of linear productivity culture and establish the universal governance math for every node in Oasis and The Collective:

1. **Reputational Entropy ($\lambda$) & The *Montage* Life (Dialogue 2):**
   * In Layer 7 corporations and traditional open source, authority is sticky—founders hoard equity or commit bits long after stopping real work, while burned-out maintainers feel trapped in lifelong servitude.
   * In The Collective, Layer 5 operational reputation $R_i(t)$ within any node accrues strictly from verified Layer 4 workflows that resolve a necessity identified in Layer 6 without introducing Layer 2/3 faults or ERC spikes—and decays continuously via thermodynamic reputational entropy $\lambda$ (seasonal half-life $\tau_{1/2}$):
     $$R_{i,\mathrm{bp}}(t + \Delta t) = \left\lfloor R_{i,\mathrm{bp}}(t) \cdot e^{-\lambda \Delta t} \right\rfloor = \left\lfloor R_{i,\mathrm{bp}}(t) \cdot 2^{-\Delta t / \tau_{1/2}} \right\rfloor$$
   * Walking away into a new life chapter (Dr_Sofia's *montage*) requires no dramatic resignation ceremony; your operational weight fades at the exact pace your attention moves elsewhere, and whoever actively carries the operational load naturally inherits the steering wheel.

2. **Dormant Equilibrium ("The TeX Asymptote") & Substrate Drift (Dialogue 2):**
   * Under Layer 7 venture capital, "finished software" is treated as an existential crisis because stillness cannot justify recurring SaaS subscriptions.
   * In Oasis and The Collective, if a Layer 6 software artifact (like Donald Knuth's $\TeX$ or a deterministic UNIX/WASM controller) reaches genuine stability inside Layer 4 WASM state machines, servicing incidents drop to zero, every maintainer's operational reputation $R_i(t)$ decays to $0\,\mathrm{bp}$, and the Layer 5 working group enters **Dormant Equilibrium ("The TeX Asymptote")**. Nobody "owns" it because nothing needs deciding; it sits as quiet public infrastructure freeing human hours.
   * **Why Someone Almost Always Returns — Substrate Drift:** "Bit-rot" is never immutable Layer 6 code decaying; it is **Layer 1 physics and Layer 2 hardware drifting underneath a stationary specification** (a new sensor revision, changed silicon tolerance, or worn physical actuator). The moment a new Layer 2 hardware revision violates an old assumption, telemetry climbs through Layer 3 into Layer 4, triggering an unknown-state hard-block that escalates through Layer 5 into a **Layer 6 Semantic Diff**. Whoever cares enough *today* steps into Scenario Zero, builds the adapter, accrues fresh $R_i(t)$ from scratch, ratifies the patch, and lets the node fall back asleep once stability returns.

3. **Preventing Dormant-Node Hijack: The Universal Civic Baseline Formula $V_i(t) = 1 + R_i(t)$ Across Scale Regimes (Dialogue 3):**
   * What prevents the first opportunistic stranger who patches a minor hardware-drift ticket on a long-dormant node (where everyone's $R_i(t) = 0$) from holding $100\%$ of the voice and hijacking critical community infrastructure?
   * Dialogue 3 establishes the universal Layer 5 voting weight invariant across all 25 scenarios: **every member of a node holds a non-decaying civic baseline vote $B = 1$ ($10{,}000\,\mathrm{bp}$) plus their decaying operational reputation $R_i(t)$**:
     $$V_i(t) = 1 + R_i(t) \qquad \bigl(\text{fixed-point: } V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)\bigr)$$
   * **Behavior Across the Three Canonical Scale Regimes in Oasis:**
     * **Regime 1 — Genesis Solo Node ($N = 1$, Lot 402 Day 1):** Holding $100\%$ of a 1-person node ($V_1 / V_{\mathrm{total}} = 1.0$) is pure personal autonomy rather than tyranny, because your Layer 4 workflows affect only your own Layer 1b footprint.
     * **Regime 2 — Dyadic Split ($N = 2$, First Partner / Migrant Steward):** Any earned active reputation $R_1(t) > 0$ breaks a 2-person tie ($1 + R_1(t) > 1$) toward the active contributor who solved verified community needs without breaking things, while open Content-Addressed Layer 6 Knowledge Artifacts guarantee a dissenting partner clean fork freedom.
     * **Regime 3 — Community Scale ($N \gg 2$, Neighborhood Pod & Guilds):** Once the node membership pool $N$ exceeds $R_i(t) + 2$ members:
       $$\text{Maintainer Share} = \frac{1 + R_i(t)}{N + \sum_{j=1}^{N} R_j(t)} \le \frac{1 + R_i(t)}{N + R_i(t)} < 50\% \quad \Longleftrightarrow \quad N > R_i(t) + 2$$
       a lone maintainer's share drops strictly below $50\%$, granting earned day-to-day technical leadership without veto supremacy. Combined with **Layer 5 Liquid Democracy** (1-hop standing proxies for passive citizens immersed in art, family, or research) and `doc/book_layer5`'s **Orthogonal Bicameralism** ($10{,}000\,\mathrm{bp}$ non-delegable Commons Chamber baseline floor + sublinearly capped $\le 800\,\mathrm{bp}$ Stewardship Chamber share), 95% of a community can enjoy boundless time while retaining the mathematical floor to override any predatory turn.

---

## Part VI: Section-by-Section Revision Spec for `OASIS_GDD.md`, `COMPANION_APP_ARCHITECTURE.md`, `OASIS_ARCHITECTURE.md`, and New Epics/Stories for `PRODUCT_BACKLOG_V7`

### 6.1. Section-by-Section Revision Spec for `docs/OASIS_GDD.md` (`V6.0` $\longrightarrow$ `V7.0`)

1. **Header & Ratification Block (Lines 1–53):**
   * Bump Document Identifier from `OASIS-GDD-V6.0` to `OASIS-GDD-V7.0` (*The Boundless Time, Multi-Lens & Polycentric Horizon Edition*).
   * Add Council ratification note referencing the 8 Boundless-Time Dialogues, the 25-Scenario Wave Matrix (`docs/03_SCENARIOS.md`), and the v3.1 Layer 5/Layer 6 monographs.
2. **Section 1.1 & 1.2 (Executive Vision & VSM Synthesis, Lines 55–122):**
   * Frame **Dr_Sofia's Boundless Time & Compositional *Montage*** as the ultimate ludic objective of Oasis: infrastructure exists to quiet anxiety, eliminate Layer 7 fiat dependency ($D_t \to 0, \Phi_t \to 0$), and reach **Dormant Equilibrium ("The TeX Asymptote")** so human hours are liberated for unhurried exploration, hospitality, and art.
   * Update the VSM table to explicitly demarcate **Layers 4 and 5 as computational/cybernetic execution engines** (`col-execd` and `col-kmsd`) and **Layer 6 (`col-commonsd` + `col-gatewayd`) as the societal compiler (`L6 -> L5 -> L4`) and Semantic Diff decompiler (`L4 -> L5 -> L6`)**.
3. **Section 2 (Deep Scenario Driven Development Engine Architecture, Lines 135–204):**
   * Replace static scenario ingestion with **Open-Source Franchising Across the Three Sovereign Libraries** (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) and the **Four Instantiation Modes** (*Turnkey Instantiation*, *Localized Semantic Forking*, *Empirical Lineage Ranking* via `collective:thermodynamicProof`, and *Greenfield Montage*).
   * Add **Section 2.4: The 3-Tier Layer 4 BPMN Hardware Adaptation Cascade & SI Metrological Core** (*Tier 1: SI Parameter Scaling* [citing `CultivarPhysicsSpec` and `GardenPlotScope`], *Tier 2: Macro-Activity Substitution* [BPMN `CallActivity` swap], *Tier 3: True-Constraint Hard-Block* [L6 Semantic Diff]) and the **L2–L4 64-Bit Fixed-Point SI Core vs. L6 Human Localization Lens**.
   * Add **Section 2.5: Emergent Progression Without Fake Tech Trees — The 3-Tier Hardware Fleet Curve** (*Scavenged Layer 7 Fleet* [4 friction penalties: Parasitic L2 Shims, Blind Hard-Blocks, L7 Tribute Escalation, L3 ERC Penalties] $\to$ *Right-to-Repair Hybrid Fleet* [L3 Proof of Stewardship retrofit kits] $\to$ *Native Open-Spec Collective Fleet* [predictive 5-minute Maker Bench swaps & Zero-Stat Liberation]).
4. **Section 3 (Comprehensive Scenario Mapping, Lines 206–330+):**
   * Upgrade from the legacy "24 Scenarios Across 5 Acts" to the **25 Canonical Sovereign Scenarios Across 6 Horizontal Waves (Waves A–F) and 4 Convivial Maturity Stages (Stages 1A, 1B, 2, 3)** matching `docs/03_SCENARIOS.md`:
     * Add **Scenario Zero (`SCN-ZERO-SOFTWARE`)** in Wave A: The OpenGL/Khronos-style governed Layer 6 Software Artifact with mild L1/L2 thermal-electric footprint (`arch.sovereign_node_rack` & `arch.homelab_cad_workstation` watts, waste heat to hydronic shower/greenhouse, component wear), 5-phase L4–L6 BPMN lifecycle, Reputational Entropy $\lambda$, **Dormant Equilibrium ("The TeX Asymptote")**, and **Substrate Drift** wake-up Semantic Diffs.
     * Add **Scenario Sigma (`SCN-SIGMA-BURNOUT`)** in Wave A: Burnout prevention, somatic homeostasis, pull-only queues, and `RestShield` widgets.
     * Expand **Scenario Gamma (`SCN-GAMMA-KITCHEN`)** in Wave B with the **Dual-Loop Bakery Architecture** ($N_s$ node-membership governance vs. $N_p$ zero-surveillance demand leases + L2 shelf validation + 85% staple / 15% *montage* capacity split), the **3-Tier Agronomy Epistemic Skill Curve ($\pm 28\% \to \pm 9\% \to \pm 1.5\%$)**, degraded suburban earthworks soil baseline (`MakeDegradedSuburbanSoilBaseline`), and physical `GardenPlotScope` staking.
     * Expand **Scenario Alpha (`SCN-ALPHA-FAB`)** in Wave B with *The Workshop* durable lens, `PersonalSlotIntent` zero-telemetry $R_0$ creative privacy, $\mathbf{C}_{\mathrm{prod}}$ pre-sign cost vector read-back, and Right-to-Repair Hybrid retrofit kit fabrication.
5. **Section 4 & Section 5 (Governance, Multiplayer & Companion Boundary, Lines 800–1028):**
   * Add **Polycentric Overlapping Nodes & The Enveloping Node Hypervisor (`node-00:lot402-envelope`)** wrapping `node-01:office-coordinator` (Solo Studio), `node-02:garage-fab` (Maker Bench), `node-03:garden-agro` (Backyard Keyline Garden), and `node-04:hearth-galley` (Household Hearth) around domain-blind L2/L4 boundary capability leases (`420 cB` partition quiet lease, `550 cB` day / `380 cB` night, `9,600,000 mW` breaker cap, spatial `GardenPlotScope`).
   * Add **The Four Constitutional Pillars of Layer 5** (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*), **Two-Speed Jurisprudence** (*Fast Path* finite lease TTLs + L2 hazard preemption vs. *Slow Path* Semantic Diff precedent compilation), and the **Unified Voting Weight Formula $V_i(t) = 1 + R_i(t)$** across $N=1$, $N=2$, and $N \gg 2$ ($N > R + 2$).
   * Update Section 5.4 (`uhai_ring_buffer.hpp` struct listings) to replace IEEE-754 `float` fields with canonical 64-bit fixed-point SI integers (`bp`, `mK`, `uJ`, `mW`, `mm`, `cB`, `ms`) and update Section 5.5 to reflect the **Local Layer 6 Semantic Daemon + Constellation of Application Lenses**.
6. **Section 6 (The Six Horizon Playability Pillars, Lines 1031–1592):**
   * Reconcile Pillar 2 (Spatial Context Menus) and Pillar 3 (The Chill Loop) with the live Phase 3B implementation: universal `[ 👁️ Look ]` and `[ 🔍 Inspect (Walk & Observe) ]`, **1-to-5 Qualitative Biological Feel Strip** (epistemic privacy), **Matter-Phase Hauling Physics** (`LIQUID`, `GRANULAR_PARTICULATE`, `DISCRETE_SOLID` with autonomous tool fetch/work/park), **`$20,000` Legacy Bank Checking Reserve & Autonomous 12h Green Amazon Grocery Runway Drain**, and **Dynamic 3-Role BPMN Child-Workflow Spawning** (`PRIMARY_PRODUCTION`, `INPUT_SOURCING`, `ISSUE_REMEDIATION`).

---

### 6.2. Section-by-Section Revision Spec for `docs/COMPANION_APP_ARCHITECTURE.md` (`V2.0` $\longrightarrow$ `V3.0`)

1. **Title & Charter (§1.1–§1.4):**
   * Rename from *Collective Companion App Architecture Specification ("Cadastral Slate") V2.0* to ***Layer 6 Semantic Surface & Constellation of Application Lenses Architecture Specification (V3.0)***.
   * Explicitly retire the "single monolithic mobile UI" assumption: Layer 6 (`col-commonsd` + `col-gatewayd`) is the **HTTP-like semantic protocol, lifting surface ($\Pi_{\mathrm{up}}$), and societal compiler ($\Pi_{\mathrm{down}}$) / Semantic Diff decompiler**, while the 4-tab/6-tab Cadastral Slate is strictly the **Starter Reference Lens** alongside an open-ended **Constellation of Specialized Application Lenses**.
2. **Section 2 (POSIX Daemon Topology & Five-Part Lens Developer Contract):**
   * Add `col-swarmd` (9th daemon target for R1 peer cluster simulation) to the POSIX daemon table.
   * Add the **Five-Part Layer 6 Application Lens Developer Contract** (`AppCapabilityManifestV1`, VLAN 30 TLS 1.3 `#pair_token` scoped `did:peer` pairing, JSON-LD `@frame` + `/ws/v1` topic deltas, declarative SHACL input generation in fixed-point SI units, and Two-Phase `Draft -> Deterministic Read-Back -> Hardware Sign` commit with Domain B Automerge CRDT offline outbox).
3. **Section 3 (Layer-by-Layer Schemas $\longrightarrow$ Semantic Surface & Specialized Lens Projections):**
   * Replace all floating-point JSON/C++ fields (`double export_residual_kw`, `double fiat_bank_balance_usd`, `escrow_mj`) with canonical 64-bit fixed-point SI integers (`_mw`, `_uj`, `_mk`, `_bp`, `_cb`, `_cents`).
   * Add dedicated schema and state-machine specifications for the **Six Canonical Application Lenses**:
     1. ***The Pantry* Lens (`schema_lens_pantry.json`):** Perishable Arrhenius TTL curves, storage temperature (`277,150 mK` vs. `293,150 mK`), asynchronous weekend-detour demand throttling (zero calendar surveillance), short-lived auto-expiring `L6AnonymousDemandLease` (`IntentLeaseV1`), and pre-spoilage `SurplusLeaseOffer`.
     2. ***The Workshop / Tool Crib* Lens (`schema_lens_workshop.json`):** Durable usage wear (`wear_accum_bp`), calibration intervals, tool custody leases (`ToolCheckoutIntent`), `PersonalSlotIntent` zero-telemetry $R_0$ creative privacy, $\mathbf{C}_{\mathrm{prod}}$ cost vector read-back, and Right-to-Repair Hybrid retrofit kit browser.
     3. ***The Bakery / Communal Hearth* Craft Lens (`schema_lens_hearth_bakery.json`):** Dual-Loop Bakery architecture ($N_s$ guild governance vs. $N_p$ anonymous cohort appetite weather-maps + L2 shelf validation), **85% staple / 15% *montage* capacity split**, Bigelow $F_0$ pasteurization ($\ge 347{,}150\,\mathrm{mK}$ for $120{,}000\,\mathrm{ms}$), and `BBS+` set-disjointness allergen tiffin latches.
     4. ***The Enveloping Node Hypervisor* Lens (`schema_lens_envelope.json`):** Fractal envelope hierarchy (*House $\to$ Street $\to$ Watershed*), domain-blind acoustic (`cB`), electrical (`mW`), and spatial (`GardenPlotScope`) capability leases, Fast-Path hazard preemption monitor, and Slow-Path Semantic Diff precedent ballot deck.
     5. ***Scenario Zero Forge Studio* Lens (`schema_lens_scenario_zero.json`):** Khronos-style L5 Working Group chartering, 5-phase software BPMN pipeline, `AppCapabilityManifestV1` Nutrition Labels, reputational entropy $\lambda$ & **Dormant Equilibrium ("The TeX Asymptote")** curve, and Substrate Drift Semantic Diffs.
     6. ***L7 Green Amazon & Legacy Bank Carapace Wrapper* Lens (`schema_lens_l7_carapace.json`):** `BANK-LOT402-CHECKING` (`$20,000` reserve, monthly bills, runway months), `/api/v1/green_amazon/*` leaf procurement & surplus bill-offset sales (with automatic $\Phi_t = 0$ commercial shutoff), and Dependency Ratio $D_t \to 0$.
4. **Section 4 (Wireframes):**
   * Retain the Starter Dashboard wireframes while adding high-fidelity 83-column ASCII wireframes for ***The Pantry* (Perishable TTL & Detour Buffer)**, ***The Workshop* (Durable Wear, Custody & Retrofit Kits)**, ***The Enveloping Node Hypervisor* (Acoustic/Power Leases & Two-Speed Jurisprudence)**, and ***Scenario Zero Forge Studio* (Dormant Equilibrium & Substrate Drift Semantic Diff)**.

---

### 6.3. Section-by-Section Revision Spec for `docs/OASIS_ARCHITECTURE.md` (`V4.0` $\longrightarrow$ `V5.0`)

1. **Section 1 & Section 3 (Modular Phase 3B Engine & ECS Architecture):**
   * Document `oasis::engine::app::OasisApplication` (`core/1_simulation/src/engine/app/oasis_application.hpp`), `ContentRegistry` (`core_catalog.json`), `AffordanceSystem` (`affordance_system.hpp`), `CropCultivar` (`crop_cultivar.hpp`), `SoilPhysics` (`soil_physics.hpp`), `ThermalVessel` (`thermal_vessel.hpp`), `HaulingPhysics` (`hauling_physics.hpp`), `VirtualPinBus` (`virtual_pin_bus.hpp`), and `UnmodeledStepAdapter` (`unmodeled_step_adapter.hpp`) as the canonical Phase 3B engine architecture.
2. **Section 5 (UHAI IPC & Native Stack Runtime Bridge):**
   * Document `oasis::stack::SharedStackRuntime` (`src/stack/shared_stack_runtime.hpp`) as the single-source-of-truth fixed-point C++20 runtime shared across native daemons and `col-gatewayd`.
   * Migrate remaining IEEE-754 `float` fields in `uhai_ring_buffer.hpp` (`TelemetrySample` and `SpatialIntentPayload`) to canonical fixed-point integers (`fps_milli`, `founder_stress_bp`, `spatial_origin_mm[3]`, `spatial_extents_mm[3]`).
3. **Section 6 (New Subsystem Specifications):**
   * Add architectural specifications for:
     1. **`EnvelopingNodeHypervisor` & `EnvelopeBoundaryLease` Evaluator** (domain-blind acoustic `cB`, electrical `mW`, thermal `mK`, and spatial `GardenPlotScope` lease checking + Fast-Path L2 hazard preemption).
     2. **3-Tier Hardware Fleet Physics (`HardwareFleetTier`)** (`ParasiticShimOverhead`, `BlindWearHardBlock`, `L7TributeEscalation`, `ErcScrapPenalty`, and `RetrofitKitArtifact` installation).
     3. **Scenario Zero L1/L2 Thermal-Electric Server & Workstation Physics** (`arch.sovereign_node_rack` and `arch.homelab_cad_workstation` drawing microgrid `mW`/`uJ`, rejecting waste heat `mK` into room voxels and `arch.warm_shower_stall` hydronic loop, and accruing servicing wear).

---

### 6.4. New Epics & User Stories for `PRODUCT_BACKLOG_V7.md` (`EPIC-13` through `EPIC-17`)

To execute the *Architecture of Boundless Time* horizon cleanly on top of the completed Sprints 1–10 and Planned Horizon Epics 8–12, `PRODUCT_BACKLOG_V7.md` introduces **5 New Horizon Epics (`EPIC-13` through `EPIC-17`, 15 User Stories, 118 Story Points)** across Sprints 15–18:

```
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                            NEW BOUNDLESS-TIME HORIZON EPICS FOR PRODUCT_BACKLOG_V7.md                                 │
├──────────┬─────────────────────────────────────────────────────────────────┬─────────────┬──────────────┬──────┬──────┤
│ Epic     │ Epic Title                                                      │ Priority    │ Stories      │ SP   │ Spt  │
├──────────┼─────────────────────────────────────────────────────────────────┼─────────────┼──────────────┼──────┼──────┤
│ **E13**  │ Layer 6 Semantic Protocol & Multi-Lens Constellation            │ P0 Critical │ 3 Stories    │ 24   │ 15   │
│          │ (*The Pantry*, *The Workshop*, *The Bakery/Hearth*, Lens SDK)   │             │              │      │      │
├──────────┼─────────────────────────────────────────────────────────────────┼─────────────┼──────────────┼──────┼──────┤
│ **E14**  │ Polycentric Overlapping Nodes, Enveloping Node Hypervisor &     │ P0 Critical │ 3 Stories    │ 26   │ 16   │
│          │ Two-Speed Layer 5 Jurisprudence (Acoustic/Power/Spatial Leases) │             │              │      │      │
├──────────┼─────────────────────────────────────────────────────────────────┼─────────────┼──────────────┼──────┼──────┤
│ **E15**  │ 3-Tier Hardware Fleet Progression: Scavenged L7 Friction to     │ P0 Critical │ 3 Stories    │ 24   │ 16   │
│          │ Right-to-Repair Hybrid PoTW & Native Open-Spec Liberation       │             │              │      │      │
├──────────┼─────────────────────────────────────────────────────────────────┼─────────────┼──────────────┼──────┼──────┤
│ **E16**  │ Open-Source Franchising Templates & 3-Tier Layer 4 BPMN         │ P1 High     │ 3 Stories    │ 22   │ 17   │
│          │ Hardware Adaptation Cascade (SI Scaling, Macro Swap, Hard-Block)│             │              │      │      │
├──────────┼─────────────────────────────────────────────────────────────────┼─────────────┼──────────────┼──────┼──────┤
│ **E17**  │ Scenario Zero (`SCN-ZERO-SOFTWARE`) Khronos Gameplay, L1/L2     │ P1 High     │ 3 Stories    │ 22   │ 18   │
│          │ Server Thermal-Electric Loop, TeX Asymptote & $1+R_i(t)$ Voting │             │              │      │      │
├──────────┴─────────────────────────────────────────────────────────────────┴─────────────┼──────────────┼──────┴──────┤
│ NEW BOUNDLESS-TIME HORIZON SUBTOTAL (5 Epics, 15 Articulated User Stories)               │ 15 Stories   │ 118 SP      │
└──────────────────────────────────────────────────────────────────────────────────────────┴──────────────┴─────────────┘
```

#### Detailed Specification of Epics 13–17 & User Stories:

##### Epic 13: Layer 6 Semantic Protocol & Multi-Lens Constellation (`EPIC-13` — 24 SP)
* **`STORY-13.1` (8 SP): *The Pantry* Application Lens — Perishable Arrhenius TTL Curves, Weekend-Detour Demand Throttling & Pre-Spoilage Surplus Leases**
  * *Technical Tasks:* Implement `L6PantryInventorySlot` and `L6AnonymousDemandLease` in `src/stack/shared_stack_runtime.hpp`. Model Arrhenius temperature-dependent TTL decay (`277,150 mK` chilled larder vs. `293,150 mK` counter vs. `<1,400 bp` moisture dry split peas). When Founder 01 pauses domestic L2 consumption (spontaneous detour/away mode), automatically throttle outbound pickup intent leases with zero calendar surveillance. Auto-emit `L3SurplusOffer` when $\mathrm{TTL}_{\mathrm{rem}} \le 86{,}400\,\mathrm{s}$. Render *The Pantry* lens in `companion_l6.js`.
  * *Acceptance Criteria (Gates G1 & G2):* Catch2 test `test_pantry_ttl_and_detour_leases.cpp` verifies zero food waste ($>98\%$ utilization), automatic demand throttling during a 48h simulated weekend detour with zero identity leakage, and pre-spoilage R1 surplus handoff.
* **`STORY-13.2` (8 SP): *The Workshop / Tool Crib* Application Lens — Durable Usage Wear, Tool Custody Leases & $R_0$ Creative Privacy**
  * *Technical Tasks:* Implement `L6WorkshopAssetRecord` tracking discrete usage wear (`wear_accum_bp`), blade/calibration drift (`calibration_drift_bp`), field-observed MTBF (`observed_mtbf_sec`), and blinded `ClaimHandle` custody leases (`ToolCheckoutIntent`). Implement `PersonalSlotIntent` booking off-peak maker slots that meter spindle `uJ` while logging zero craft telemetry. Render *The Workshop* lens with pre-sign $\mathbf{C}_{\mathrm{prod}}$ cost vector read-back.
  * *Acceptance Criteria (Gates G2 & G4):* Catch2 test `test_workshop_wear_and_personal_slot.cpp` verifies calendar-agnostic usage wear, automatic `MaintenanceIntent` spawning at `8,500 bp` wear, and zero craft-object telemetry during `PersonalSlotIntent`.
* **`STORY-13.3` (8 SP): *The Bakery / Communal Hearth* Craft Lens — Dual-Loop Demand Separation & 85% Staple / 15% *Montage* Capacity Split**
  * *Technical Tasks:* Separate Bakery/Hearth Layer 5 node-membership governance ($N_s$) from external consumer appetite vectors ($N_p$). Aggregate ZK-stripped Layer 3 cohort taste vectors and expiring pickup leases into the Hearth Craft Lens, reserving $8500\,\mathrm{bp}$ ($85\%$) of oven/stockpot schedule for verified staples (`item.pea_soup`, `item.bone_broth`, sourdough) and $1500\,\mathrm{bp}$ ($15\%$) for unrequested compositional *montage* batches validated by Layer 2 tiffin pickup sensors.
  * *Acceptance Criteria (Gates G1 & G5):* Catch2 test `test_dual_loop_bakery_montage.cpp` verifies that non-member consumers ($N_p$) hold $0\,\mathrm{bp}$ internal recipe governance weight while their anonymous demand leases drive the 85% staple schedule and L2 pickup velocity promotes successful 15% *montage* experiments.

##### Epic 14: Polycentric Overlapping Nodes, Enveloping Node Hypervisor & Two-Speed L5 Jurisprudence (`EPIC-14` — 26 SP)
* **`STORY-14.1` (9 SP): `EnvelopingNodeHypervisor` (`node-00:lot402-envelope`) & Domain-Blind Acoustic, Power, Thermal & Spatial Capability Leases**
  * *Technical Tasks:* Wrap Lot 402's 4 co-located child nodes (`node-01` Solo Studio, `node-02` Maker Bench, `node-03` Backyard Agro-Garden, `node-04` Household Hearth) inside `EnvelopingNodeHypervisor` (`node-00:lot402-envelope`). Enforce domain-blind boundary leases: partition acoustic ceiling (`420 cB` during Studio Quiet Lease, `550 cB` day, `380 cB` night), main breaker cap (`9,600,000 mW`), and spatial `GardenPlotScope` bounds without inspecting child-node internals.
  * *Acceptance Criteria (Gates G1 & G4):* Catch2 test `test_enveloping_node_boundary_leases.cpp` verifies that a `750 cB` Maker Bench planer task hard-blocks at Layer 4 when `node-01` holds an active `420 cB` Quiet Lease, and unblocks immediately when the garage acoustic baffle (`-350 cB`) is closed ($750 - 350 = 400\,\mathrm{cB} \le 420\,\mathrm{cB}$).
* **`STORY-14.2` (9 SP): The Four Constitutional Pillars of Layer 5 & Fast-Path Hazard Preemption**
  * *Technical Tasks:* Structure `L5GovernedAsset` and `EnvelopingNodeHypervisor` policies around the Four Pillars (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*). Enforce finite lease TTLs (`default_lease_ttl_sim_s = 7200`) to prevent resource starvation, and implement **Fast-Path Preemption** where Tier 0/Tier 1 Layer 2 hazard telemetry (burst-pipe wet-vac, kiln thermal dump, cold-chain excursion) routed via Layer 3 automatically preempts Tier 2/Tier 3 leases in $<100\,\mathrm{ms}$ with zero ballot delay.
  * *Acceptance Criteria (Gates G3 & G4):* Catch2 test `test_l5_fast_path_hazard_preemption.cpp` verifies finite TTL lease expiration and $<100\,\mathrm{ms}$ automatic preemption of a Studio Quiet Lease by a simulated Tier 0 burst-pipe emergency task.
* **`STORY-14.3` (8 SP): Slow-Path Dispute-to-Precedent Semantic Diff Compilation & Fractal Street/Watershed Envelopes**
  * *Technical Tasks:* When Layer 4 hits an unmapped conflict across co-located child nodes, escalate via Layer 5 (`UpwardYieldPacket`) to a Layer 6 **Semantic Diff**. Once ratified by Envelope members ($V_i(t) = 1 + R_i(t)$), compile the resolution downward into Layer 4 as a deterministic common-law precedent rule so the community never votes on the same conflict twice. Connect `node-00:lot402-envelope` upward to `envelope:oak-cul-de-sac-street` (50 kVA transformer cap) and `envelope:cascadia-watershed` ($F_{\mathrm{eco}}$ & $\lambda_{\mathrm{ERC}}$).
  * *Acceptance Criteria (Gate G5):* Catch2 test `test_l5_slow_path_precedent_compilation.cpp` verifies that resolving an unmapped L4 conflict via an L6 Semantic Diff compiles a persistent L4 gateway precedent that auto-resolves identical future contentions with zero human dockets.

##### Epic 15: 3-Tier Hardware Fleet Progression — Scavenged L7 Friction to Open-Spec Liberation (`EPIC-15` — 24 SP)
* **`STORY-15.1` (8 SP): Scavenged Layer 7 Fleet Friction Penalties (Parasitic L2 Shims, Blind Hard-Blocks, L7 Tribute Escalation & L3 ERC Spikes)**
  * *Technical Tasks:* Add `HardwareFleetTier` (`SCAVENGED_L7_SHIMMED`, `RIGHT_TO_REPAIR_HYBRID`, `NATIVE_OPEN_SPEC`) to `EntityArchetypeDef` and `L5GovernedAsset`. Model the 4 structural penalties on `SCAVENGED_L7_SHIMMED` gear: parasitic L2 shims (`+15,000 mW` standby drain, `±1,800 bp` laggy inference), hidden wear accumulation causing mid-batch blind hard-blocks while *The Pantry* TTL clocks tick down, upward `L4 -> L5 -> L6 -> L7` Green Amazon replacement-part tribute debiting `BANK-LOT402-CHECKING` with 48h courier delay, and $+\lambda_{\mathrm{ERC}}$ scrap penalties with $0$ local $\Delta V$.
  * *Acceptance Criteria (Gates G1 & G5):* Catch2 test `test_scavenged_l7_hardware_friction.cpp` verifies all 4 penalties and their direct impact on the `$20,000` Legacy Bank runway and Pantry perishable TTL decay.
* **`STORY-15.2` (8 SP): Right-to-Repair Hybrid Retrofit Kits as First-Class Layer 3 Proof of Stewardship**
  * *Technical Tasks:* Implement `wf:zero_alpha_retrofit_kit` across `node-01:office-coordinator` (ESP32/RISC-V firmware + CAD capture) and `node-02:garage-fab` (metric adapter bracket fabrication). Installing a retrofit kit upgrades a `SCAVENGED_L7_SHIMMED` appliance to `RIGHT_TO_REPAIR_HYBRID`, exposing live L2 wear/temp registers (`±300 bp` uncertainty), cutting standby watts by $80\%$, minting Layer 3 PoTW exergy credits ($\Delta V$) for avoided chassis ERC, and crediting $+240\,\mathrm{bp}$ Layer 5 steward reputation $R_i(t)$.
  * *Acceptance Criteria (Gates G1 & G5):* Catch2 test `test_right_to_repair_hybrid_potw.cpp` verifies L3 $\Delta V$ minting, L5 $R_i(t)$ accrual, and elimination of blind mid-batch hard-blocks upon retrofit kit installation.
* **`STORY-15.3` (8 SP): Native Open-Spec Collective Fleet, Predictive 5-Minute Maker Bench Swaps & Zero-Stat Liberation**
  * *Technical Tasks:* Implement `NATIVE_OPEN_SPEC` appliance telemetry streaming motor RPM and bearing/seal wear (`wear_accum_bp`) from Layer 2 through Layer 3 to Layer 4. When wear crosses `9,000 bp`, Layer 4 predictively spawns a 5-minute `wf:fab_predictive_metric_seal` task on Garage Node 02 during idle solar hours—achieving `$0.00` L7 parts bleed and zero unplanned workflow interrupts without altering physical cooking/pasteurization thermodynamics.
  * *Acceptance Criteria (Gates G1 & G4):* Catch2 test `test_native_open_spec_zero_stat_liberation.cpp` verifies predictive local part fabrication, zero mid-batch interrupts over a 5-year (`180-month`) accelerated soak test, and `$0.00` L7 maintenance tribute.

##### Epic 16: Open-Source Franchising Templates & 3-Tier Layer 4 BPMN Hardware Adaptation Cascade (`EPIC-16` — 22 SP)
* **`STORY-16.1` (8 SP): Turnkey JSON-LD Node Blueprints Across the Three Sovereign Libraries & Empirical Lineage Ranking**
  * *Technical Tasks:* Package starter node templates (*Neighborhood Burger & Ferment Kitchen*, *Keyline Pea & Soup Hearth*, *Solar Joinery Micro-Fab*) as Content-Addressed JSON-LD bundles across `core/6_intent/` (*Ontological Graph*), `core/4_orchestrator/workflows/` (*Orchestration Registry*), and `core/1_simulation/data/content/` (*Physics Baseline*). Support *Turnkey Instantiation*, *Localized Semantic Forking*, and *Empirical Lineage Ranking* driven by Layer 3 `collective:thermodynamicProof` (`observed_mtbf_sec`, exergy efficiency, zero spoilage).
  * *Acceptance Criteria (Gate G5):* Catch2 test `test_turnkey_blueprint_franchising.cpp` verifies 1-click turnkey compilation (`L6 -> L5 -> L4`), localized parameter forking, and lineage ranking update after batch completion.
* **`STORY-16.2` (7 SP): Layer 4 3-Tier BPMN Hardware Adaptation Cascade (SI Parameter Scaling, Macro-Activity Substitution & True-Constraint Hard-Block)**
  * *Technical Tasks:* Implement `AdaptWorkflowToLocalHardware()` in `src/stack/shared_stack_runtime.hpp`: (Tier 1) scale batch sizes, duty cycles, and timers from local Layer 2 SI ratings (`SI_PARAMETER_SCALING`); (Tier 2) swap composable BPMN `CallActivity` sub-workflows behind strict material contracts when equipment archetypes differ (`MACRO_ACTIVITY_SUBSTITUTION`, e.g., griddle $\leftrightarrow$ convection oven, manual watering $\leftrightarrow$ L2 drip valve); (Tier 3) halt with `BLOCKED_BY_PRECONDITION` and emit an L6 Semantic Diff only when physical safety cannot be met (`TRUE_CONSTRAINT_HARD_BLOCK`, e.g., missing cold storage $< 277{,}150\,\mathrm{mK}$).
  * *Acceptance Criteria (Gates G1 & G4):* Catch2 test `test_bpmn_3tier_hardware_cascade.cpp` verifies all 3 adaptation tiers against matched, substitutable, and safety-incompatible Layer 2 Digital Twin configurations.
* **`STORY-16.3` (7 SP): Canonical 64-Bit Fixed-Point SI Metrological Core (L2–L4) & Layer 6 Human Unit Localization Lens**
  * *Technical Tasks:* Purge all remaining IEEE-754 floats from `uhai_ring_buffer.hpp` and daemon IPC payloads in favor of 64-bit fixed-point SI integers (`uJ`, `mW`, `mK`, `mg`, `mL`, `mm`, `bp`, `cB`, `ms`, `cents`). Add a Layer 6 Unit Localization toggle in `companion_l6.js` and `hud_feel.js` translating baker hydration %, legacy inches/feet, and $^{\circ}\mathrm{C}/^{\circ}\mathrm{F}$ at the human UI edge while compiling pure fixed-point SI downward to Layer 5 and Layer 4.
  * *Acceptance Criteria (Gates G1 & G6):* Catch2 test `test_fixed_point_si_and_l6_localization.cpp` verifies zero floating-point drift across L2–L4 and exact round-trip L6 unit localization.

##### Epic 17: Scenario Zero (`SCN-ZERO-SOFTWARE`) Khronos Gameplay, L1/L2 Thermal-Electric Loop, TeX Asymptote & $1 + R_i(t)$ Voting (`EPIC-17` — 22 SP)
* **`STORY-17.1` (8 SP): Scenario Zero Khronos-Style 5-Phase BPMN Lifecycle & Mild L1/L2 Server Thermal-Electric Simulation**
  * *Technical Tasks:* Implement `wf:zero_software_lifecycle` (*Friction to RFC $\to$ Working Group Charter $\to$ Inception & Build $\to$ Spec Ratification $\to$ Servicing & Operations*) in `shared_stack_runtime.hpp`. In `OasisApplication`, couple `arch.sovereign_node_rack` `(14,1,2)` and `arch.homelab_cad_workstation` `(13,1,3)` to the 48V solar microgrid (`120,000 mW` idle / `850,000 mW` active build), rejecting $\ge 8{,}000\,\mathrm{bp}$ ($80\%$) of server waste heat into `arch.warm_shower_stall` hydronic pre-warming and room voxels while accruing fan/SSD servicing wear.
  * *Acceptance Criteria (Gates G1 & G5):* Catch2 test `test_scenario_zero_khronos_and_thermal.cpp` verifies exact energy conservation between server electrical draw (`uJ`) and hydronic/room waste heat (`mK`), plus full 5-phase L4–L6 software artifact ratification without self-compilation.
* **`STORY-17.2` (7 SP): Reputational Entropy ($\lambda$), Dormant Equilibrium ("The TeX Asymptote") & Substrate Drift Wake-Up Semantic Diffs**
  * *Technical Tasks:* Implement exponential reputational decay $R_{i,\mathrm{bp}}(t + \Delta t) = \lfloor R_{i,\mathrm{bp}}(t) \cdot 2^{-\Delta t / \tau_{1/2}} \rfloor$ in `shared_stack_runtime.hpp`. When a ratified Layer 6 Software Artifact in deterministic Layer 4 WASM reaches zero open servicing incidents, transition its Layer 5 Working Group into `DORMANT_EQUILIBRIUM` ("The TeX Asymptote") as $R_i(t) \to 0$. When an L2 hardware revision shift (**Substrate Drift**) violates a register contract, trigger an `L2 -> L3 -> L4` hard-block $\to$ `L5 -> L6` **Semantic Diff** allowing any active steward to build the adapter, accrue fresh $R_i(t)$, ratify the patch, and return the node to dormancy.
  * *Acceptance Criteria (Gates G3 & G4):* Catch2 test `test_reputational_entropy_and_tex_asymptote.cpp` verifies maintainer succession via decay $\lambda$, entry into Dormant Equilibrium at zero servicing load, and Substrate Drift wake-up via L6 Semantic Diff.
* **`STORY-17.3` (7 SP): Universal Civic Baseline Voting Weight $V_i(t) = 1 + R_i(t)$ Across $N=1$, $N=2$, and $N \gg 2$ Scale Regimes**
  * *Technical Tasks:* Implement `ComputeMemberVotingWeightBp(uint32_t reputation_bp) = 10000U + reputation_bp` ($V_i(t) = B + R_i(t)$ with non-decaying baseline $B = 1 = 10{,}000\,\mathrm{bp}$) scoped strictly to **Node Membership ($N_s$)** in `shared_stack_runtime.hpp` and `col-kmsd`. Verify anti-hijack protection when a dormant node ($R_j = 0$) wakes up at Community Scale ($N > R_i + 2 \implies \text{lone patcher share} < 50\%$), tie-breaking + L6 fork freedom at Dyadic Scale ($N = 2$), and $100\%$ personal autonomy at Genesis Solo Scale ($N = 1$).
  * *Acceptance Criteria (Gates G3 & G5):* Catch2 test `test_universal_baseline_voting_regimes.cpp` mathematically verifies $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ across $N=1$, $N=2$, and $N \gg 2$, proving immunity against Dormant-Node Single-Maintainer Hijack.
