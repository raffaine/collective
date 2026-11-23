# OASIS ENGINE PRODUCT BACKLOG V7.2 — The Boundless Time, Multi-Lens, Polycentric, Wave A/B & Socratic Action Agency Edition
**Document Identifier:** `OASIS-BACKLOG-V7.2`  
**Milestone:** Phase 4B/4C Wave A & B Horizon (`AMEND-WAVES-AB-V3.3`) + Phase 4D Socratic Pillars Action Agency Model (`COUNCIL-SOCRATIC-PILLARS-V1`, `D-1..D-5` Locked) & 22-Sprint Council Ratification (Unanimous Sign-Off)  
**Classification:** Authoritative Technical Product Backlog & Sprint Execution Plan  
**Target Repositories:** `core/1_simulation/`, `src/stack/`, `src/daemons/`, `docs/`, `scripts/`, `tools/sdd_compiler/`, `tests/`  
**Engine Baseline:** C++20 (`-std=c++20`) / Modular `OasisApplication`, `SocraticActionEvaluator` & `ContentRegistry` / WebGPU (WGSL) / Flecs ECS / Fixed-Point SI UHAI IPC  
**Total Epics:** 21 Epics (`EPIC-1` through `EPIC-21`)  
**Total Articulated User Stories:** 78 User Stories (37 Foundational + 14 Playable Horizon + 15 Boundless-Time Horizon + 9 Wave A/B `v3.3` Integration + 3 Socratic Pillars Action Agency)  
**Total Story Point Budget:** 521 Story Points (242 SP Foundational Epics 1–7 + 101 SP Playable Horizon Epics 8–12 + 118 SP Boundless-Time Horizon Epics 13–17 + 42 SP Wave A/B `v3.3` Integration Epics 18–20 + 18 SP Socratic Pillars of Action Epic 21, plus Completed Tactical Sprints 5–10 & Phase 3B/Pillar 9 Grounded Simulation Baseline; **`0 SP` impact on `SOVEREIGN_STACK_BACKLOG.md` `5.1.0-RELEASE`** [`520 SP`] per `SBR-3`/`SBR-5` client-RAM isolation)  
**Sprint Schedule:** Sprints 1–10 (COMPLETED Baseline) + Phase 3B / Pillar 9 Grounded Simulation Baseline (COMPLETED) + Dual Sprints 11–14 (Sprint 11: 35 SP, Sprint 12: 21 SP, Sprint 13: 23 SP, Sprint 14: 22 SP) + Sprints 15–18 Boundless-Time Horizon (Sprint 15: 24 SP, Sprint 16: 50 SP [E14: 26 SP + E15: 24 SP], Sprint 17: 22 SP, Sprint 18: 22 SP) + Sprints 19–21 Wave A/B `v3.3` Integration (Sprint 19: 14 SP [E18], Sprint 20: 14 SP [E19], Sprint 21: 14 SP [E20]) + Sprint 22 Socratic Action Agency Model (Sprint 22: 18 SP [E21])  
**Status:** Council Approved (Unanimous Consensus — V7.2 / `AMEND-WAVES-AB-V3.3` & `COUNCIL-SOCRATIC-PILLARS-V1` `D-1..D-5` Enactment)  
**Date of Enactment:** 2026-11-22  

---

## 1. Council Ratification & Unanimous Consensus

This Product Backlog V7.2 embodies the binding consensus of the Oasis & Sovereign Stack Horizon Council (`oasis-designer`, `oasis-pm`, `oasis-senior-eng`, `stack-architect`, `stack-pm-eng`, `combined-po`, `scenario-steward`). Grounded in [`docs/COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md) (`CCI-1`..`CCI-6`), [`docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md), [`docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md) (`AMEND-WAVES-AB-V3.3`, enacting **Resolutions C-1..C-5**), [`docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md) (`COUNCIL-SOCRATIC-PILLARS-V1`, enacting **User-Locked Tuning Decisions `D-1..D-5`**), `docs/OASIS_GDD.md` (`OASIS-GDD-V7.2`), `docs/OASIS_ARCHITECTURE.md` (`OASIS-ARCH-V5.2`), `docs/COMPANION_APP_ARCHITECTURE.md` (`SPEC-COMPANION-APP-V3.1`), [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) (`5.1.0-RELEASE`), [`docs/03_SCENARIOS.md`](file:///Users/raffaine/dev/collective/docs/03_SCENARIOS.md) (`v3.3`, 25 Canonical Scenarios across Waves A–F), and the v3.1 Layer 5 and Layer 6 monographs (`doc/book_layer5/`, `doc/book_layer6/`), this backlog preserves Epics 1–20 cleanly, records Sprints 1–10 plus the live Phase 3B / Pillar 9 modular codebase as the completed engineering baseline, enforces `1 cB = 0.1 dBA`, the **17-code QUDT 64-bit fixed-point SI dictionary**, and immutable UHAI rings, and specifies **Epic 21 (`18 SP`, Sprint 22)** for the unified **Four Socratic Pillars of Action (`Ability -> Skill -> Will -> Judgment`)** inside `Layer 1b` (`0` stack impact).

### 1.1. Council Roll & Formal Ratification Statements

1. **Lead Oasis Game Designer & L1b/L6 Gameplay Systems Architect (`oasis-designer`):**
   > *"Backlog V7.2 aligns Oasis's game loop and agent interiority across `OASIS-GDD-V7.2`, Boundless-Time Dialogues (`D1`–`D8`), `AMEND-WAVES-AB-V3.3` Wave A/B embodied loops, and `COUNCIL-SOCRATIC-PILLARS-V1` (`D-1..D-5`). By retiring authoritarian `player_task_locked` freezes in favor of the descending **Four Socratic Pillars (`Ability -> Skill -> Will -> Judgment`)** across Founder 01, `R6 -> R3 -> R1` human NPCs, and `PastureHenAgent` animals—complete with gentle `+2,000 bp` advisory nudges, lethal threat Will-damping, acute sprains & ruined batches with experiential Skill XP, starvation spoiled-food emergency overrides, and homestead-wide Sigma drudgery drops—every agent expresses legible, unscripted interiority without numeric `%` clutter. I ratify V7.2 unconditionally."*

2. **Oasis Product Manager (`oasis-pm`):**
   > *"Backlog V7.2 enacts `COUNCIL-SOCRATIC-PILLARS-V1` (`D-1..D-5`) atop `V7.1` (`AMEND-WAVES-AB-V3.3`) with zero edits to `PRODUCT_BACKLOG_V6.md` or `SOVEREIGN_STACK_BACKLOG.md` and zero truncation across Epics 1–20. Articulated scope grows strictly by Track B's **`+18 SP`** in Sprint 22 (`503 -> 521 SP`, `20 -> 21 Epics`, `75 -> 78 User Stories`, `21 -> 22 Sprints`), keeping **`0 SP` impact on `SOVEREIGN_STACK_BACKLOG.md` (`5.1.0-RELEASE`: `520 SP`)** per `SBR-3`/`SBR-5` client-RAM cognitive isolation. I ratify V7.2 unconditionally."*

3. **Senior Oasis Engine & Companion Architect (`oasis-senior-eng`):**
   > *"Every C++20 struct, daemon route, and render/UI boundary in `OASIS_ARCHITECTURE.md` (`OASIS-ARCH-V5.2`), `COMPANION_APP_ARCHITECTURE.md` (`SPEC-COMPANION-APP-V3.1`), and Epics 8–21 aligns byte-for-byte with our live Phase 3B codebase (`oasis_application.hpp`, `utility_autonomy.hpp`, `migration_assimilation.hpp`, `shared_stack_runtime.hpp`, and `companion_l6.js`). In Sprint 22 (`EPIC-21`), `socratic_action_engine.hpp` (`0` struct `float`/`double` fields, `-Wpadded -Werror` clean, verified over `10,000` randomized ordering permutations with `failures=0` and `min_adjacent_margin_bp=673`) enforces `D-1..D-5` inside exact `32B` `ActionOverrideConsequence`, `64B` `SocraticResolutionOutcome`, and `72B` `AgentMonotonyRing` while keeping `sizeof(PastureHenAgent) == 96u` and UHAI ring layouts untouched. I ratify V7.2 unconditionally."*

4. **Senior Sovereign Stack Architect (`stack-architect`):**
   > *"All Layer Adjacency (`CCI-1`), Trust Ring, and `SBR-3`/`SBR-5` cognitive isolation invariants remain mathematically airtight. Because the Four Socratic Pillars solver (`will_bp`, `judgment_bp`, `personality_weights`, `AgentMonotonyRing`, `EpisodicMemoryRing`, and `#hud-steward-thought`) runs exclusively in `Layer 1b` client RAM, the immutable `/dev/shm` UHAI rings (`TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`; `ActuatorCommand <= 96B` inside `128B ActuatorSlot`), the 9-daemon stack, and the 17-code QUDT 64-bit SI dictionary (`1 cB = 0.1 dBA`) experience zero bleed or ABI churn. I ratify V7.2 unconditionally."*

5. **Sovereign Stack PM & Senior Systems Engineer (`stack-pm-eng`):**
   > *"Cross-stack separation between Track A (`SOVEREIGN_STACK_BACKLOG.md` `5.1.0-RELEASE`, `520 SP`, zero modifications required by `COUNCIL-SOCRATIC-PILLARS-V1`) and Track B (`PRODUCT_BACKLOG_V7.md` `V7.2`, `EPIC-1..21`, `521 SP`) is 100% locked with zero double-counting. `STORY-21.3` connects cleanly to Wave A/B infrastructure outputs (`Tau` $R_0$, `Alpha` E-Ink `VisualArtifactBundleV50`, `Gamma` 85/15 *montage*, and homestead-wide Sigma `DrudgeryAutomationQuestIntent`) over existing L6/UDS contracts. I ratify V7.2 unconditionally."*

6. **Combined Product Owner (`combined-po`):**
   > *"`AMEND-WAVES-AB-V3.3` (`C-1..C-5`) and `COUNCIL-SOCRATIC-PILLARS-V1` (`D-1..D-5`) are reconciled identically across `OASIS_GDD.md` (`V7.2`), `OASIS_ARCHITECTURE.md` (`V5.2`), `PRODUCT_BACKLOG_V7.md` (`V7.2`), and `docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md` (`ENACTED`), preserving balanced Founder-01 autonomy, survival prudence, fail-forward learning, and guilt-free homestead automation triggers. I ratify V7.2 unconditionally."*

7. **Council Steward, Scenario Cross-Examiner & Verifier (`scenario-steward`):**
   > *"Verification expands cleanly to **44 Total Catch2/Chaos Suites** (`34` baseline/Boundless-Time targets + `9` Wave A/B `v3.3` suites [3 Oasis/L6 + 6 Stack] + **Suite `#44` `test_socratic_pillars_of_action.cpp`**) covering all **25 Canonical Sovereign Scenarios (`docs/03_SCENARIOS.md` `v3.3`)**, `D-1..D-5` boundary invariants, the 17-Row verified Truth Table, and 10,000-permutation dominance proofs. I ratify V7.2 unconditionally."*

### 1.2. Unanimous Consensus Declaration

```
════════════════════════════════════════════════════════════════════════════════════════
                       OASIS & SOVEREIGN STACK HORIZON COUNCIL
             V7.2 / AMEND-WAVES-AB-V3.3 & SOCRATIC PILLARS RATIFICATION LOG
════════════════════════════════════════════════════════════════════════════════════════
[VOTE] Lead Game Designer (`oasis-designer`)               : AYE (Unconditional)
[VOTE] Oasis Product Manager (`oasis-pm`)                  : AYE (Unconditional)
[VOTE] Senior Engine/Companion Arch (`oasis-senior-eng`)   : AYE (Unconditional)
[VOTE] Senior Sovereign Stack Arch (`stack-architect`)     : AYE (Unconditional)
[VOTE] Sovereign Stack PM/Eng (`stack-pm-eng`)             : AYE (Unconditional)
[VOTE] Combined Product Owner (`combined-po`)              : AYE (Unconditional)
[VOTE] Council Steward & Verifier (`scenario-steward`)     : AYE (Unconditional)

STATUS: Unanimous 7-Way Council Consensus Reached (V7.2 & D-1..D-5 Enacted)
DATE: 2026-11-22T15:20:00Z
ACTION: ENACTED AS CANONICAL PRODUCT BACKLOG V7.2
        (BOUNDLESS TIME, WAVE A/B & SOCRATIC PILLARS ACTION AGENCY EDITION)
════════════════════════════════════════════════════════════════════════════════════════
```

---

## 2. Executive Vision & Release Strategy

### 2.1. Strategic Product Vision
Oasis is the **Sovereign Resilience & Shadow Simulator** for physical-world cooperative infrastructure. It is not an escapist fantasy, an idle clicker, a transitionary real-world hardware orchestrator UI, or a malicious tool. It is an embodied, high-performance, local-first 3D shadow simulation game where every ludic mechanic models authentic physical survival competence, stress-tests cybernetic edge infrastructure via outward-only synthetic telemetry (`QUALITY_SIMULATED = 0x01`), and progresses toward **Dr_Sofia's Boundless Time, Compositional *Montage*, Dormant Equilibrium ("The TeX Asymptote"), and Zero-Stat Liberation**.

All 21 Epics strictly enforce the **Six Cross-Cutting Council Invariants (`CCI-1`..`CCI-6`)**:
* **`CCI-1`:** Strict 7-layer adjacency (`L6 <-> L5 <-> L4 <-> L3 <-> L2 <-> L1`, `L1b <-> L2` UHAI only) and Layer 6 (`col-commonsd` + `col-gatewayd`) as societal compiler (`L6 -> L5 -> L4`) / Semantic Diff decompiler (`L4 -> L5 -> L6`) with `HTTP 405` on direct lower-layer HTTP writes.
* **`CCI-2`:** Unified Node Voting Formula $V_i(t) = B + R_i(t) = 1 + R_i(t)$ (`V_{i,bp}(t) = 10,000 + R_{i,bp}(t)`) scoped strictly to Node Membership ($N_s$) across $N=1$, $N=2$, and $N \gg 2$ ($N > R + 2$) with reputational entropy $\lambda$ toward Dormant Equilibrium, while external consumer appetite ($N_p$) routes via anonymous L6 $\to$ L5 ZK-stripped $\to$ L4 $\to$ L3 demand vectors and auto-expiring pickup leases.
* **`CCI-3`:** Shared local Layer 6 Semantic Daemon projecting the W3C JSON-LD / SHACL Ontological Graph (`w3id.org/collective/v1/`) to plural `AppCapabilityManifestV1` Application Lenses (*The Pantry*, *The Workshop*, *The Bakery / Hearth*, *The Enveloping Node Hypervisor*, *Scenario Zero Forge Studio*, *Beta Passenger Mobility & Convivial Excursion Lenses*, and the *L7 Green Amazon / Legacy Bank Carapace Wrapper*) rendered as modular Vanilla HTML5 WebComponents.
* **`CCI-4`:** Polycentric overlapping nodes wrapped fractally by a domain-blind **Enveloping Node Hypervisor** (*House $\to$ Street $\to$ Bioregional Watershed*) enforcing `cB`/`mW`/`mK`/`mm`/`uJ` leases via the Four Constitutional Pillars (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*) and Two-Speed Jurisprudence (*Fast Path* + *Slow Path*).
* **`CCI-5`:** Turnkey Open-Source Franchising across the Three Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) resolved on heterogeneous Layer 2 hardware via Layer 4's 3-Tier BPMN Hardware Adaptation Cascade (*SI Parameter Scaling $\to$ Macro-Activity Substitution $\to$ True-Constraint Hard-Block*).
* **`CCI-6`:** Canonical **`1 cB = 0.1 dBA`** acoustic resolution (`300 cB` bedroom target, `380 cB` night, `420 cB` studio quiet, `510–550 cB` Beta cabin/day workshop, `820 cB` hazard, `850 cB` fab bay) + Unified **17-code QUDT 64-bit Fixed-Point SI Dictionary** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`) in L2–L4 with `col-gatewayd` normalizing legacy edge inputs (`mB / 10 -> cB`, `J * 10^6 -> uJ`, `s * 1000 -> ms`, `ng/m^3 / 1000 -> ug_m3`, `kg * 10^6 -> mg`, `minorUnits -> cents`, `schema.collective.org/v5/* -> w3id.org/collective/v1/`), Layer 6 human craft unit localization, and the 3-Tier Physical Hardware Fleet Curve (*Scavenged L7 Fleet $\to$ Right-to-Repair Hybrid PoTW $\to$ Native Open-Spec Collective Fleet*) replacing fake RPG stat-buff tech trees.

#### Epic-Level Capability Overview (`EPIC-1` through `EPIC-21`)
* **Epic 1 (D1): Dwarf Fortress Cognitive Core:** Deep psychological modeling replacing simplistic need bars. Cache-aligned psychology state, companion episodic memory ring buffer (32 slots $\times$ 24B, unified in 816B `PsychologyComponent`), Lyapunov stress homeostasis, breakdown FSM, and Strange Moods with 72-hour artifact crafting.
* **Epic 2 (D2): The Sims Indirect Founder Management:** Intimate, embodied stewardship of Founder 01. Finite caloric metabolism (2,000–4,500 kcal/day), circadian fatigue, advisory intention queue, spontaneous personal whims, logistic moral rejection heuristics, 25% utility hysteresis, and 30-tick watchdog timers.
* **Epic 3 (D3): Cities: Skylines Macro Infrastructure Reclamation & Salvage Bridging:** Cooperative reclamation and salvage bridging of decommissioned utility distribution step-down transformers, municipal water mains, asphalt/urbanite, and dark fiber across Suburban Sprawl, Dense Urban, and Permaculture biomes, solved via Successive Over-Relaxation (SOR, $\omega = 1.6$) electrical flow modeling and thermodynamic load balancing across 3 bootstrapping epochs (superseded for Day-1 Lot 402 grounding by Phase 3B microgrid & Epics 15–17).
* **Epic 4 (D4): Stochastic Boundary Interface & Sovereign Stack Multiplayer:** Inhomogeneous Poisson arrival process modeling external legacy pressure, attenuated by 3 sovereign pillars (autarky with Genesis Epsilon Guard $\epsilon = 0.001$, social NPC mutual aid, and peer proximity mesh). Multiplayer executed exclusively via the 9-daemon Sovereign Stack (L2–L7, including `col-swarmd`) over the `L1b <-> L2` UHAI IPC boundary with speed-of-light distance bounding.
* **Epic 5 (SDD): Scenario Driven Development Dynamic Ingestion, 25-Scenario Waves A–F & Open-Source Franchising:** Dynamic ingestion pipeline for all **25 Canonical Sovereign Scenarios across 6 Horizontal Waves (Waves A–F; Stages 1A, 1B, 2, 3)** in `docs/03_SCENARIOS.md` and `docs/scenarios/<slug>/` (including `SCN-ZERO-SOFTWARE` and `SCN-SIGMA-BURNOUT`), automated JSON-LD schema parsing across the 3 Sovereign Libraries, dynamic Flecs ECS data binding, spatial voxel palette allocation, Gibsonian affordance generation, upward compilation loop, and automated G1–G6 verification.
* **Epic 6 (Core): High-Performance Engine Core & WebGPU Amanatides & Woo Raymarcher:** Modular C++20 `OasisApplication` & `ContentRegistry` + Flecs ECS, hierarchical DDA raymarching in WebGPU WGSL (`|x| <= 64, y in [0,32], z in [-64,64]`, `MAX_STEPS = 192`), 7.40 ms active frame budget (10.60 ms hard cap, 60 FPS), rigid 256.00 MB WASM linear memory partition table (zero runtime allocations), and cross-platform build pipeline (CMake, Ninja, LLVM 18, emsdk 3.1.56, vcpkg).
* **Epic 7 (UHAI): Universal Human-Agent Interface Shared-Memory IPC & SITL Telemetry:** Lock-free SPSC shared memory ring buffer at `/dev/shm/uhai_telemetry.ring` (< 50 µs latency, 3 cache line header isolation), Emscripten browser adapter (`SharedArrayBuffer`), strict enforcement of 6 Anti-Bleed / Metrological Invariants (64-bit fixed-point SI integers, zero IEEE-754 floats in UHAI/L2–L7 payloads), and outward-only airgap isolation between `QUALITY_SIMULATED` and `QUALITY_HARDWARE_ROOT`.
* **Epic 8 (Horizon Pillar 1 & 2): Tactile 3D Navigation, POI Arcball Camera & Spatial Context Designator:** Dynamic Point-of-Interest (POI) spherical arcball camera (`Shift + Right Click` raycast origin with 3D wireframe reticle, spherical $(\theta, \phi)$ orbit, `Shift + Mouse Wheel` zoom $r$, and automatic/manual roof cutaway `z_cutaway_level`), Right-Click voxel evaluator & contextual action menu (including universal `Look`/`Inspect`, shelter construction, and prerequisite badges), and Left-Click 3D designation volume painter with physical `GardenPlotScope` staking, Matter-Phase Hauling Physics, and `SpatialIntentPayload` dispatch over `L1b -> L2` UHAI.
* **Epic 9 (Horizon Pillar 3 & Phase 3B): Biological & Psychological Homeostasis — The Chill Loop & Epistemic Feel:** Dirty-flag cached $O(H)$ sky-column + 512-voxel BFS detection of enclosed thermally insulated rooms ($>18^\circ\text{C}$, with airtight passable `MAT_DOOR` voxels and `F1–F4` Info-View shader overlays), 1-to-5 Qualitative Biological Feel Strip (`hud_feel.js`, epistemic privacy), degraded suburban soil baseline & 3-tier agronomy epistemic skill curve ($\pm 28\% \to \pm 9\% \to \pm 1.5\%$), `$20,000` (`2,000,000 cents`) `BANK-LOT402-CHECKING` & 12h Green Amazon grocery drain, Day 1 Genesis Camp Kit, designated Recreation Zones, and `BURNOUT` FSM with anti-soft-lock safeguards.
* **Epic 10 (Horizon Pillar 4): Standardized Simulation Temporal Controls (Time Warp) & Runtime Hygiene:** Standardized HUD time-step multiplier controls (`[ || Pause ] [ > 1x ] [ >> 2x ] [ >>> 5x ] [ >>>> 10x ]`, deprecating `100x`) decoupling `g_ecs->progress()` sub-stepping from once-per-frame 60 Hz WebGPU rendering and aggregated UHAI telemetry emission, Emergency Warp Brakes, Net Trajectory HUD Ticker, logical-epoch `spdlog` throttling, and isolation of the 60-tick auto-exit behind `--headless-ci`.
* **Epic 11 (Horizon Pillar 5): Migration Waves & Legacy NPC Assimilation:** Solo Founder genesis followed by stochastic Layer 7 Migration Waves (`MigrationWaveArrivalEvent`, `64B` `MigrationWaveSlot`) routed down the stack (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> L1b`); Legacy NPCs arrive at `Ring R6 (Unverified Migrant)`, advancing to `Ring R3 (Probationary Resident)` via Layer 3 PoTW verification ($\ge 7$ days sheltered homeostasis + $\ge 36,000,000,000,000\,\mu\mathrm{J}$ [$36.0\text{ MJ}$] sweat-equity) and to `Ring R1 (Vouched Steward)` via a Layer 5 2-of-3 FROST ceremony (`SCN-TAU-GENESIS`).
* **Epic 12 (Horizon Pillar 6): Asynchronous Node Proxies, Dynamic 3-Role BPMN Orchestration & Temporal Workflow Scheduler:** Semi-stochastic single-player architecture with Asynchronous Node Proxies (`core/3_ledger/node_proxies.json` $\to$ Phase 2 L3 CRDTs & 24B `StateDeltaOp`), dynamic 3-role BPMN child-workflow spawning (`PRIMARY_PRODUCTION`, `INPUT_SOURCING`, `ISSUE_REMEDIATION` in `pea_garden_and_soup_lifecycles.bpmn.json` + `SharedStackRuntime`), and the Multi-Day Temporal Workflow Scheduler & Layer 4/5 Companion App (`core/4_orchestrator/web/`).
* **Epic 13 (Boundless-Time Horizon I): Layer 6 Semantic Protocol & Multi-Lens Constellation:** Separates the shared local Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd` over `/api/l6/v1/*`) from specialized `AppCapabilityManifestV1` lenses: ***The Pantry*** (perishable Arrhenius TTL entropy & zero-surveillance weekend-detour demand throttling), ***The Workshop / Tool Crib*** (calendar-agnostic usage wear, custody leases & $R_0$ creative slot privacy), and ***The Bakery / Communal Hearth*** (Dual-Loop $N_s$ vs. $N_p$ demand separation & 85% staple / 15% *montage* capacity split).
* **Epic 14 (Boundless-Time Horizon II): Polycentric Overlapping Nodes, Enveloping Node Hypervisor & Two-Speed L5 Jurisprudence:** Wraps Lot 402's co-located child nodes (`node-01` Studio, `node-02` Maker Bench, `node-03` Agro-Garden, `node-04` Hearth) inside `EnvelopingNodeHypervisor` (`node-00:lot402-envelope` $\to$ Street $\to$ Watershed), enforcing domain-blind `cB`/`mW`/`mK`/`GardenPlotScope` leases, the Four Constitutional Pillars, $<100\,\mathrm{ms}$ Fast-Path hazard preemption, and Slow-Path Semantic Diff precedent compilation.
* **Epic 15 (Boundless-Time Horizon III): 3-Tier Hardware Fleet Progression — Scavenged L7 Friction to Open-Spec Liberation:** Replaces fake RPG tech trees with the physical reliability curve out of the `$20,000` Legacy Bank reserve: `SCAVENGED_L7_SHIMMED` (4 penalties: Parasitic L2 Shims, Blind Hard-Blocks against Pantry TTLs, L7 Tribute Escalation, L3 ERC Spikes) $\to$ `RIGHT_TO_REPAIR_HYBRID` (first-class Layer 3 Proof of Stewardship retrofit kits) $\to$ `NATIVE_OPEN_SPEC` (predictive 5-minute Maker Bench swaps & Zero-Stat Liberation).
* **Epic 16 (Boundless-Time Horizon IV): Open-Source Franchising Templates, 3-Tier Layer 4 BPMN Cascade & Canonical Fixed-Point SI Core:** Turnkey JSON-LD blueprints across the Three Sovereign Libraries with `collective:thermodynamicProof` Empirical Lineage Ranking, Layer 4's 3-Tier Hardware Adaptation Cascade (`SI_PARAMETER_SCALING` $\to$ `MACRO_ACTIVITY_SUBSTITUTION` $\to$ `TRUE_CONSTRAINT_HARD_BLOCK`), full IEEE-754 float purge across UHAI/L2–L7 payloads, and Layer 6 edge unit localization.
* **Epic 17 (Boundless-Time Horizon V): Scenario Zero (`SCN-ZERO-SOFTWARE`) Khronos Gameplay, L1/L2 Server Thermal-Electric Loop, TeX Asymptote & $V_i(t) = 1 + R_i(t)$ Voting:** Models `SCN-ZERO-SOFTWARE` via its 5-phase Khronos-style L4–L6 BPMN lifecycle and mild L1/L2 server rack thermal-hydronic coupling (`arch.sovereign_node_rack`, `arch.homelab_cad_workstation`, $\ge 8,000\,\mathrm{bp}$ waste heat to `arch.warm_shower_stall`), Reputational Entropy $\lambda$ toward **Dormant Equilibrium ("The TeX Asymptote")**, Substrate Drift Semantic Diff wake-ups, and $V_{i,\mathrm{bp}}(t) = 10,000 + R_{i,\mathrm{bp}}(t)$ voting across $N=1$, $N=2$, and $N \gg 2$ ($N > R + 2$).
* **Epic 18 (Wave A/B Horizon I — Sprint 19): Oasis 10,000-Tick Canary Harness, 6-Gate Voxel Mergers & Sigma Day-0 Sanctuary:** Headless `10,000`-tick `Layer 1b` (`0x01`) Canary Runner inside `<= 256.00 MB` WASM linear memory emitting `NodeFitnessVectorV50` + 5-pillar `NodePolicyProfileV50`, visual 6-Gate `CELLULAR_NODE_MERGER` + `coverCropLivingSoilSealed` cover-crop soil seal + `/l6/zero/genesis` sync + Tau `< 40 mm` NFC / brass key `R0_GUEST` onboarding (`>= 500 bp` reserve, `0` `ICD`/`DSM`), and Sigma Day-0 reed-switch Bedroom Sanctuary Door Latch (`<= 300 cB`, `< 50 ms` zero-modal `RestIntent`, `domesticCareTokenMinting == 0`, Dual-Freeze, `<= 4,000 bp` Constitutional Anti-Martyrdom Breaker, & `>= 3` guilt-free drops $\to$ `DrudgeryAutomationQuestIntent`).
* **Epic 19 (Wave B Horizon II — Sprint 20): Wave B Dual-Domain Physics, `MaterialStockLotV50`, `VisualArtifactBundleV50` & L6 Lenses:** Dual-domain `GammaCultivationNode` $\leftrightarrow$ `GammaHearthNode` stoichiometric coupling via `GN 1/1` (`530 x 325 mm`) crates & ISO 304 pans (`BSFL`, `>= 30d` silvopasture rest, zero grain/pesticide, Soil-Maturity Gate `>= 8,000 bp`, 90-day seasonal larder), dual-domain `AlphaFabShopNode` $\leftrightarrow$ `AlphaToolLibraryNode` with `MaterialStockLotV50` offcut salvaging, rough-saw bypasses in bounded `<= 8` `RecursiveCompositeNodeV50` DAGs, `< 4 h` repair sanctuary, $R_0$ `PersonalSlotIntent` privacy shutter, `<= 1,800,000 ug_rms` spindle vibration telemetry, 72h $N_p$ Ethical Design Veto, WebGPU `VisualArtifactBundleV50` (`glTF`/`SVG`/`1-bit E-Ink`, `<= 512 MiB` RAM), **`companion_l6.js:46,51` `1e9 -> 1e12` MJ fix**, Vanilla HTML5 WebComponents, and `docs/03_SCENARIOS.md v3.3` sync.
* **Epic 20 (Wave B Horizon III — Sprint 21): Beta Tri-Domain Five-Artery Physics, Convivial Excursion Montage & Mobility Lenses:** Tri-domain `BetaTransitDepotNode` (CVRP `>= 6,000 bp`, thermal `[275,150..277,150] mK` / `>= 333,150 mK`, HTLC NFC totes, `4 TB` NVMe DTN), `BetaArteryIntertieNode` (`48/380 V` DC, `< 5 ms` Mechanical Red-Lever + `0 mW` E-Ink gauge, 72h reed-bed, `>= 8,000 bp` instream weir), `BetaPassengerMobilityNode` kneeling shuttles & solar ferries (`<= 15,000 um` step, `<= 833 bp` ramp, `<= 550 cB` cabin, `0 BCC` Single-Rider override, `Omicron` `< 500 ms` safe-exit, `Piper TTS` Braille stop totems, `NoTransitPolygonV50`), GPS-free shared bikes & `AutonomousRoamLeaseV50` Faraday GNSS switch, atomic 2PC 4-scenario **`ConvivialExcursionMontageV50`**, and Beta WebComponents over `/api/l6/v1/{mobility,montage}` with unidirectional `L7-BETA-GTFS-05` ingress status.
* **Epic 21 (Cognitive Agency Horizon — Sprint 22): Four Socratic Pillars of Action Agency Model (`Ability -> Skill -> Will -> Judgment`):** Unifies fragmented agency across Founder 01 (`Dr_Sofia`, retiring authoritarian `steward_autonomy_.player_task_locked = true` for gentle `+2,000 bp` advisory nudges), `R6 -> R3 -> R1` human NPCs (`MigrationAssimilation`), and `PastureHenAgent` animals (`sizeof == 96B` preserved) inside zero-float `core/1_simulation/src/engine/ai/socratic_action_engine.hpp` (`Layer 1b` client RAM ONLY, `SBR-3`/`SBR-5` isolated, `0 SP` on Sovereign Stack), enacting user-locked tuning decisions **`D-1..D-5`** (`LETHAL_MORTALITY_THREAT` Will-damping, `kDefaultPlayerNudgeBp = 2000u` quartered under `BURNED_OUT`, `32B` `ActionOverrideConsequence` `acute_sprain_chance_bp` & `ruined_batch_chance_bp` with `+350..600 bp` Skill XP, `STARVATION_EMERGENCY` monotony bypass + `SPOILED_CONSUMABLE` `+6,500 bp` Will surge, homestead-wide `FOUNDER_01 + HUMAN_NPC` Sigma drops, qualitative zero-bar HUD cues, and Catch2 Suite `#44` `test_socratic_pillars_of_action.cpp`).

### 2.2. Complete 22-Sprint Release Roadmap (Sprints 1–10 + Phase 3B Baseline + Dual Sprints 11–14 + Sprints 15–22)

```
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                 OASIS ENGINE 22-SPRINT MASTER ROADMAP (V7.2 HORIZON)                                  │
├───────────┬────────────┬──────────────────────────────┬───────────────────────────────────────────────────┬───────────┤
│ Sprint    │ Status     │ Focus Area                   │ Delivered / Planned Core Capabilities               │ Velocity  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 1**  │ COMPLETED  │ Core Engine & Physical UHAI  │ WebGPU DDA raymarcher foundation, 256MB WASM      │ 58 Points │
│           │            │ Foundations                  │ memory layout, /dev/shm SPSC ring (<50 µs),       │           │
│           │            │                              │ 32-bit voxels, basic facets, Founder embodiment.  │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 2**  │ COMPLETED  │ Cognitive Architecture &     │ 32-slot episodic memory ring, SDD dynamic         │ 62 Points │
│           │            │ Dynamic SDD Ingestion        │ ingestion pipeline (24->25 scenarios), SOR solver │           │
│           │            │                              │ (ω=1.6), utility salvage bridging, moral rejection│           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 3**  │ COMPLETED  │ Stress Homeostasis, Biomes   │ Dual-timescale Lyapunov damping, clinical recovery│ 60 Points │
│           │            │ & Stochastic Boundary        │ attractor, breakdown FSM, Suburban/Urban/Eco      │           │
│           │            │                              │ biomes, water/fiber reclamation, Poisson boundary.│           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 4**  │ COMPLETED  │ Strange Moods, Terminal      │ 72-hour Strange Mood artifact crafting, Terminal  │ 62 Points │
│           │            │ Decoupling & SITL Harness    │ Decoupling Singularity (Omega), affordances,      │           │
│           │            │                              │ watchdog hysteresis, G1–G6 SITL digital twin.     │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 5**  │ COMPLETED  │ Physical Fabrication &       │ Tactical Override: 3D Amanatides & Woo mouse      │ Baseline  │
│           │            │ 3D Voxel Raycaster           │ raycaster (`raycaster.hpp`), voxel fabrication.   │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 6**  │ COMPLETED  │ Mac Trackpad Panning &       │ Tactical Override: macOS trackpad/mouse 2D camera │ Baseline  │
│           │            │ Dynamic Voxel SSBO           │ panning, real-time dynamic WebGPU Voxel SSBO sync.│ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 7**  │ COMPLETED  │ Founder 3D Avatar &          │ Tactical Override: Embodied Founder 01 3D voxel   │ Baseline  │
│           │            │ HTML/CSS Vitals HUD          │ avatar rendering, reactive HTML/CSS Vitals HUD.   │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 8**  │ COMPLETED  │ Ambient Thermal              │ Tactical Override: Ambient temperature cycle,     │ Baseline  │
│           │            │ Homeostasis Loop             │ thermodynamic exposure caloric multiplier penalty.│ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 9**  │ COMPLETED  │ Temporal Flow Contracts      │ Tactical Override: Continuous resource flow       │ Baseline  │
│           │            │                              │ contracts (`FlowContract`) across UHAI IPC.       │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 10** │ COMPLETED  │ Layer 6 Companion App &      │ Tactical Override: `col-gatewayd` L6 HTTP bridge  │ Baseline  │
│           │            │ `col-gatewayd` Integration   │ daemon, Intent U-Turn Law, Companion UI sync.     │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **PH 3B** │ COMPLETED  │ Grounded Simulation &        │ Modular `OasisApplication` & `ContentRegistry`,   │ Grounded  │
│(Pillar 9) │ (Live Code)│ 9-Daemon Native Stack        │ `GardenPlotScope` staking, degraded suburban soil │ Baseline  │
│           │            │                              │ & 3-tier agronomy epistemic curve (±28/9/1.5%),   │           │
│           │            │                              │ BOM resource gating, `$20,000` Legacy Bank & Green│           │
│           │            │                              │ Amazon L7 runway, 1-to-5 Qualitative Feel Strip,  │           │
│           │            │                              │ Matter-Phase Hauling Physics, 9 POSIX daemons     │           │
│           │            │                              │ (adding `col-swarmd`), 3-role dynamic BPMN loops. │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 11** │ PLANNED    │ Tactile 3D Navigation,       │ Epic 8 & Epic 10: POI Spherical Arcball Camera,   │ 35 Points │
│ (Dual)    │ (Horizon)  │ Designator & Time Warp       │ Roof Cutaway, Context Menu & Painter, Time Warp   │           │
│           │            │                              │ `{0,1,2,5,10}`, Warp Brake, `--headless-ci`.      │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 12** │ PLANNED    │ Biological & Psychological   │ Epic 9: Day 1 Genesis Camp Kit, cached flood-fill │ 21 Points │
│ (Dual)    │ (Horizon)  │ Homeostasis (The Chill Loop) │ (>18°C, `+45 Focus/hr`), `F1–F4` overlays, food/  │           │
│           │            │                              │ water intake, Recreation Zones, `BURNOUT` FSM.    │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 13** │ PLANNED    │ Migration Waves & Legacy     │ Epic 11: `L7->L2->L1b` Migration Wave ingress,    │ 23 Points │
│ (Dual)    │ (Horizon)  │ NPC Assimilation             │ multi-agent NPC spawner, scarcity regression,     │           │
│           │            │                              │ PoTW `R6->R3` & FROST `R3->R1` Trust onboarding.  │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 14** │ PLANNED    │ Async Node Proxies & Dynamic │ Epic 12: `node_proxies.json` -> L3 CRDTs, dynamic │ 22 Points │
│ (Dual)    │ (Horizon)  │ BPMN Temporal Scheduler      │ Collective Bounties, Multi-Day Temporal Scheduler │           │
│           │            │                              │ & Layer 4/5 BPMN Designer (`core/4_orchestrator`).│           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 15** │ PLANNED    │ Layer 6 Semantic Protocol &  │ Epic 13: Shared L6 Semantic Daemon (`/api/l6/v1/` │ 24 Points │
│(Boundless)│ (V7.0)     │ Multi-Lens Constellation     │ routes) + *The Pantry* (Arrhenius TTL & detour    │           │
│           │            │                              │ leases), *The Workshop* (wear/privacy), *Bakery*. │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 16** │ PLANNED    │ Enveloping Hypervisor &      │ Epic 14 & Epic 15: `EnvelopingNodeHypervisor`,    │ 50 Points │
│(Boundless)│ (V7.0)     │ 3-Tier Hardware Fleet Curve  │ 4 L5 Pillars, Two-Speed Jurisprudence, Scavenged  │ (26 + 24) │
│           │            │                              │ L7 Friction -> Right-to-Repair PoTW -> Open-Spec. │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 17** │ PLANNED    │ Open-Source Franchising,     │ Epic 16: Turnkey JSON-LD templates across 3       │ 22 Points │
│(Boundless)│ (V7.0)     │ 3-Tier Cascade & SI Core     │ Sovereign Libraries, `thermodynamicProof` ranking,│           │
│           │            │                              │ 3-Tier L4 Cascade, 64-bit SI UHAI float purge.    │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 18** │ PLANNED    │ Scenario Zero Khronos,       │ Epic 17: `SCN-ZERO-SOFTWARE` 5-phase BPMN + L1/L2 │ 22 Points │
│(Boundless)│ (V7.0)     │ TeX Asymptote & 1+R_i(t)     │ server thermal-hydronic coupling, λ entropy, TeX  │           │
│           │            │                              │ Asymptote, Substrate Drift & V_i(t)=1+R_i(t).     │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 19** │ PLANNED    │ 10k-Tick Canary, 6-Gate      │ Epic 18: Headless 10k-tick WASM canary runner,    │ 14 Points │
│(Wave A/B) │ (V7.1)     │ Mergers & Sigma Sanctuary    │ 6-gate voxel mergers, `coverCropLivingSoilSealed`,│           │
│           │            │                              │ `/l6/zero/genesis`, Tau NFC `R0_GUEST` & Sigma    │           │
│           │            │                              │ reed-switch latch + `<= 4,000 bp` Anti-Martyrdom. │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 20** │ PLANNED    │ Wave B Dual-Domain Physics,  │ Epic 19: `GammaCultivation<->GammaHearth` GN 1/1  │ 14 Points │
│(Wave A/B) │ (V7.1)     │ `VisualArtifactBundle` & L6  │ & `BSFL`, `Alpha` `MaterialStockLotV50`/BOM/`<=8` │           │
│           │            │                              │ DAG/`R_0` shutter/`glTF` E-Ink, `companion_l6.js` │           │
│           │            │                              │ `1e12` MJ fix, HTML5 WebComponents & `03` `v3.3`. │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 21** │ PLANNED    │ Beta 5-Artery Mobility,      │ Epic 20: `BetaTransitDepot`/`Intertie`/`Passenger`│ 14 Points │
│(Wave A/B) │ (V7.1)     │ Faraday Roam & Montage Lens  │ (`<= 15k um`, Red-Lever `<5ms`), Faraday GNSS bike│           │
│           │            │                              │ roam, 2PC 4-scenario `ConvivialExcursionMontage`, │           │
│           │            │                              │ Beta WebComponents & unidirectional `L7-BETA-GTFS`│           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 22** │ PLANNED    │ Socratic Action Agency Model │ Epic 21: `socratic_action_engine.hpp` (0 floats), │ 18 Points │
│(Cognitive)│ (V7.2)     │ `D-1..D-5` Action Agency     │ `D-1..D-5` tuning, Founder/NPC/Hen, HUD & Suite44 │           │
├───────────┴────────────┴──────────────────────────────┴───────────────────────────────────────────────────┼───────────┤
│ TOTAL ARTICULATED BACKLOG VELOCITY BUDGET (EPICS 1–21, 78 STORIES; TRACK B OASIS; 0 STACK)                │ 521 Points│
└───────────────────────────────────────────────────────────────────────────────────────────────────────────┴───────────┘
```

> [!NOTE]
> **Phase 3B / Pillar 9 Engineering Reality & Source-Tree Reconciliation Note:**
> To keep Dual Sprints 11–14, Boundless-Time Sprints 15–18, Wave A/B `v3.3` Sprints 19–21, and Cognitive Agency Sprint 22 synchronized with the live C++20/Web source tree (`core/1_simulation/src/`, `src/stack/`, `src/daemons/`), engineers must build against the verified Phase 3B baseline:
> 1. **Modular `OasisApplication` & Data-Driven `ContentRegistry`:** The legacy monolithic `main.cpp` loop has been refactored into `core/1_simulation/src/engine/app/oasis_application.hpp` (`oasis::engine::app::OasisApplication`), consuming `core/1_simulation/data/content/core_catalog.json` (28 items with `MatterPhase`, 7 hauling tools, 31 entity archetypes including `arch.sovereign_node_rack`, `arch.homelab_cad_workstation`, `arch.warm_shower_stall`, 31 affordances, and 10 thought rules), `AffordanceSystem` (`affordance_system.hpp` with universal `affordance.look` and `affordance.inspect`), `UtilityAutonomySystem` (`utility_autonomy.hpp`), `StepLegacyFrictionSystem` (`migration_assimilation.hpp`), `CropCultivar` (`crop_cultivar.hpp`), `SoilPhysics` (`soil_physics.hpp`), `ThermalVessel` (`thermal_vessel.hpp`), `HaulingPhysics` (`hauling_physics.hpp`), `VirtualPinBus` (`virtual_pin_bus.hpp`), `UnmodeledStepAdapter` (`unmodeled_step_adapter.hpp`), and `SharedStackRuntime` (`src/stack/shared_stack_runtime.hpp`). Sprint 22 (`EPIC-21`) adds `core/1_simulation/src/engine/ai/socratic_action_engine.hpp` in `Layer 1b` RAM ONLY (`0` stack impact).
> 2. **Unified `PsychologyComponent` (816 Bytes):** In `core/1_simulation/src/components/psychology.hpp`, `AgentPsychologyComponent` and `AgentMemoryRingComponent` are unified into `alignas(64) PsychologyComponent` (`sizeof == 816` bytes: 48B core + 768B ring), `-Wpadded` clean.
> 3. **Fragment-Shader DDA & Inline WGSL Parity:** The WebGPU renderer executes Amanatides & Woo DDA synced across `core/1_simulation/shaders/raymarch.wgsl`, `core/1_simulation/src/raymarch_wgsl.hpp`, and `core/1_simulation/src/raycaster.hpp`, backed by `DynamicVoxelStore` (`voxel_ssbo.hpp`). Expanded DDA bounds are `|x| <= 64, y in [0, 32], z in [-64, 64]` (`MAX_STEPS = 192`).
> 4. **Decoupled Render/Tick Loop & `companion_l6.js` `uJ -> MJ` Divisor Alignment:** Legacy `main.cpp` coupled `RenderWebGPUFrame()` inside `g_ecs->progress()` with a 60-tick exit, and `core/1_simulation/src/web/js/companion_l6.js:46,51` currently divides `uj` by `1e9` when formatting `' MJ'`. Sprint 11 (`STORY-10.1` & `STORY-10.2`) decouples rendering across Time Warp `{0, 1, 2, 5, 10}`, while Sprint 20 (`STORY-19.2`) fixes `companion_l6.js:46,51` to `1e12` (`1 MJ == 10^12 uJ`).
> 5. **Complete 9-Daemon Sovereign Stack & 44-Suite Test Convergence (`34 + 9 + 1`):** `core/1_simulation/src/CMakeLists.txt` compiles all **9 native POSIX daemons** (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-adversaryd`, `col-gatewayd`, and **`col-swarmd`**), expanding from `34` baseline/Boundless-Time suites (`Sprints 1–18`) + `9` Wave A/B `v3.3` suites (**3 Oasis/L6** in `EPIC-18..20` + **6 Stack Track** in `SOVEREIGN_STACK_BACKLOG.md 5.1.0-RELEASE`) + **Suite `#44`** (`test_socratic_pillars_of_action.cpp` in `EPIC-21`, Sprint 22) = **`44` Total Suites**.

---

## 3. Surgical Separation of Concerns, Fixed-Point SI Core & Anti-Bleed Invariants Manifest

Backlog V7.2 strictly codifies the surgical excision of all monolithic anti-patterns and bleeding interfaces between the Oasis Game Engine (Layer 1b Shadow Simulator) and the Sovereign Stack (Layers 1–7), enforcing the mandatory **Outward-Only Telemetry Producer, Strict Layer Adjacency (`L1b <-> L2`), Canonical `1 cB = 0.1 dBA` & 17-Code QUDT 64-Bit Fixed-Point SI Metrological Core (`CCI-6`), `SBR-3`/`SBR-5` Cognitive Interiority Isolation, Immutable UHAI Ring Layout, & Simulation Demarcation Laws** ratified in `docs/BOOK_TEAM_DRIFT_REPORT.md`, `COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md`, `COUNCIL_AMENDMENT_WAVES_AB_V33.md`, and `COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md`:

> [!IMPORTANT]
> **Outward-Only Telemetry Producer, Layer Adjacency (`L1b <-> L2`), Fixed-Point SI, `SBR-3`/`SBR-5` Privacy & Simulation Demarcation Invariants:**
> 1. **Outward Producer Only:** Oasis is strictly an **outward producer** of synthetic telemetry tagged `QUALITY_SIMULATED (0x01)` into the UHAI ring buffer for Layer 2–7 stress-testing. Oasis **never ingests live physical sensor telemetry** from real-world hardware (`QUALITY_HARDWARE_ROOT = 0x02`) to recalibrate the game simulation.
> 2. **Strict Layer Adjacency (`L1b <-> L2` Only) & `SBR-3`/`SBR-5` Cognitive RAM Isolation:** Oasis (Layer 1b) interfaces **exclusively** with the `/dev/shm` UHAI shared-memory ring (`L1b <-> L2 col-meshd` SITL ingress/egress). Oasis **never** communicates directly with `col-storaged` (L3), `col-execd` (L4), `col-kmsd` (L5), `col-commonsd` (L6), `col-gatewayd` (L6), `col-adversaryd` (L7), or `col-swarmd` (L3/L6). Furthermore, all Socratic interiority state (`will_bp`, `judgment_bp`, `personality_weights`, `AgentMonotonyRing`, `EpisodicMemoryRing`, and `#hud-steward-thought`) remains strictly inside `Layer 1b` client RAM (`0` cognitive leaks across `0x01` UHAI telemetry or to `col-storaged`/`col-kmsd`; only anonymous `UNCLAIM_GUILT_FREE` `ergonomic_drop_counter >= 3` emits Sigma `DrudgeryAutomationQuestIntent`). Direct HTTP mutations to `/api/v1/l1/*`..`l5/*`, `/api/v1/l7/*`, or `/api/telemetry` are rejected with `HTTP 405 Method Not Allowed`.
> 3. **Canonical `1 cB = 0.1 dBA` & 17-Code QUDT 64-Bit Fixed-Point SI Metrological Core (`CCI-6`):** Layers 2–4 and all UHAI / `SharedStackRuntime` UDS / L2–L7 daemon payloads execute exclusively in **64-bit fixed-point SI integers** under the unified **17-code QUDT Fixed-Point SI Dictionary** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents` at L7, `mpH`, `ppm`, `ug_m3`, `ug_rms`), enforcing **`1 cB = 0.1 dBA`** (`300 cB` bedroom target, `380 cB` night, `420 cB` studio quiet, `510–550 cB` Beta cabin/day workshop, `820 cB` hazard, `850 cB` fab bay) and `1 MJ = 1,000,000,000,000 uJ` (`10^12 uJ`, fixing `companion_l6.js:46,51` `1e9 -> 1e12`). `col-gatewayd` normalizes heterogeneous edge inputs (`mB / 10 -> cB`, `J * 10^6 -> uJ`, `s * 1000 -> ms`, `ng/m^3 / 1000 -> ug_m3`, `kg * 10^6 -> mg`, `minorUnits -> cents`, `schema.collective.org/v5/* -> w3id.org/collective/v1/`). Zero IEEE-754 `float`/`double` fields are permitted in UHAI, `collective::v51`, or `socratic_action_engine.hpp` structs. Immutable UHAI shared-memory rings remain locked at `TOTAL_SHM_SIZE == 65,728` and `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` (`ActuatorCommand <= 96B` inside `128B ActuatorSlot`); `collective::v51` contracts traverse `SharedStackRuntime` IPC / L4–L6 UDS frames. Layer 6 serves solely as the human SI localization lens at the UI edge (`hud_feel.js`, `companion_l6.js`).
> 4. **Strict Context Demarcation:** Real and simulated contexts remain unmistakably distinct at all times. Any synthetic packet tagged `QUALITY_SIMULATED (0x01)` is mathematically barred by `col-telemetryd`'s Hardware Airgap Filter from actuating physical relays, breakers, or solenoids.

```
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                       OASIS ARCHITECTURAL BOUNDARY PURGE MANIFEST                                     │
├──────────────────────────────┬───────────────────────────────┬────────────────────────────────────────────────────────┤
│ Contaminated Subsystem       │ Purged Anti-Pattern           │ Backlog V7.2 Corrective Boundary & Invariant           │
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ `did_crypto_generator.cpp`   │ In-engine libsodium Ed25519   │ PURGED (Anti-Bleed Inv 2). Oasis holds only opaque     │
│                              │ key generation in C++ loop.   │ 32-byte `founder_did_handle`. Keys locked in `col-kmsd`.│
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ `crdt_sync_engine.cpp`       │ In-engine libp2p/WebRTC       │ PURGED (Anti-Bleed Inv 3). Zero P2P sockets in engine. │
│                              │ Gossipsub networking.         │ Multiplayer state sync owned by `col-storaged` (L3) &  │
│                              │                               │ `col-swarmd`, delivered strictly via `L3 -> L2 -> L1b`.│
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ `bpmn_parser.cpp`            │ In-engine XML parsing of      │ PURGED (Anti-Bleed Inv 4). Oasis emits binary          │
│                              │ BPMN schemas via `pugixml`.   │ `SpatialIntentPayload` (`L1b->L2->L3->L4`); `col-execd`│
│                              │                               │ runs the keyless, blind 10 Hz BPMN VM (L4).            │
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ `Layer7DrainAccumulator`     │ In-engine fiat accounting and │ PURGED (Anti-Bleed Inv 5). Oasis simulates SI watts &  │
│                              │ internal market pricing.      │ joules; `BANK-LOT402-CHECKING` (`$20,000`) & Green     │
│                              │                               │ Amazon bills live solely behind L6/L7 (`col-adversaryd`).│
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ `iot_telemetry_bridge.cpp`   │ Direct MQTT / CoAP hardware   │ PURGED (Anti-Bleed Inv 1). Real hardware drivers       │
│                              │ actuation in game runtime.    │ belong exclusively to `col-telemetryd` (L1/L2).        │
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ IEEE-754 Floats in UHAI &    │ `float fps`, `founder_stress`,│ PURGED (Fixed-Point SI Invariant `CCI-6`). Replaced by │
│ L2–L7 Wire Structs           │ `world_x/y/z`, `rate_per_tick`│ 64-bit SI integers (`17`-code QUDT dictionary; `_mm`,  │
│                              │ `double` in L2–L7 payloads.   │ `_uj`, `_mw`, `_mk`, `_cb`, `_ug_rms`, `_um`, `_cm3`). │
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ Direct L1b -> L3/L4/L5/L6/L7 │ Bypassing Layer 2 to call     │ PURGED (Layer Adjacency & `SBR-3`/`SBR-5`). Talk ONLY  │
│ Cross-Layer Coupling         │ upper-stack daemons directly. │ via `/dev/shm` UHAI (`L1b <-> L2`); Socratic RAM local.│
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ Synthetic Telemetry Bleed &  │ Simulated data driving real   │ PURGED (Airgap & Outward-Only Invariant). Oasis is an  │
│ Live Sensor Ingestion Drift  │ relays, or live sensors       │ outward-only producer of `QUALITY_SIMULATED` (0x01) and│
│                              │ recalibrating the game loop.  │ never ingests live physical sensor telemetry.          │
└──────────────────────────────┴───────────────────────────────┴────────────────────────────────────────────────────────┘
```

---

## 4. Epic Summary & Story Point Allocation

```
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                  EPIC SUMMARY & STORY POINT ALLOCATION (V7.2 HORIZON)                                 │
├─────────┬──────────────────────────────────────────────────────────────────┬─────────────┬──────────────┬──────┬──────┤
│ Epic    │ Epic Title                                                       │ Priority    │ Stories      │ SP   │ Spt  │
├─────────┼──────────────────────────────────────────────────────────────────┼─────────────┼──────────────┼──────┼──────┤
│ **E1**  │ Dwarf Fortress Cognitive Architecture & Deep Psychology (D1)     │ P0 Critical │ 5 Stories    │ 33   │ 1–4  │
│ **E2**  │ The Sims Indirect Founder Management & Agency Loop (D2)          │ P0 Critical │ 5 Stories    │ 32   │ 1–4  │
│ **E3**  │ Cities: Skylines Macro Infrastructure Reclamation & Salvage (D3) │ P1 High     │ 6 Stories    │ 42   │ 2–3  │
│ **E4**  │ Stochastic Boundary Interface & Sovereign Stack Multiplayer (D4) │ P1 High     │ 5 Stories    │ 31   │ 3–4  │
│ **E5**  │ SDD 25-Scenario Ingestion, Franchising Libraries & Compiler      │ P0 Critical │ 6 Stories    │ 40   │ 2, 4 │
│ **E6**  │ High-Performance Engine Core & WebGPU Hierarchical Raymarcher    │ P0 Critical │ 5 Stories    │ 34   │ 1, 4 │
│ **E7**  │ Universal Human-Agent Interface (UHAI) IPC & SITL Telemetry      │ P0 Critical │ 5 Stories    │ 30   │ 1, 4 │
│ **E8**  │ Tactile 3D Navigation, POI Arcball Camera & Spatial Designator   │ P0 Critical │ 3 Stories    │ 23   │ 11   │
│ **E9**  │ Biological & Psychological Homeostasis — The Chill Loop          │ P0 Critical │ 3 Stories    │ 21   │ 12   │
│ **E10** │ Standardized Simulation Temporal Controls & Runtime Hygiene        │ P0 Critical │ 2 Stories    │ 12   │ 11   │
│ **E11** │ Migration Waves & Legacy NPC Assimilation                        │ P1 High     │ 3 Stories    │ 23   │ 13   │
│ **E12** │ Async Node Proxies, Dynamic BPMN Bounties & Temporal Scheduler     │ P0 Critical │ 3 Stories    │ 22   │ 14   │
│ **E13** │ Layer 6 Semantic Protocol & Multi-Lens Constellation (*Pantry*,    │ P0 Critical │ 3 Stories    │ 24   │ 15   │
│         │ *Workshop*, *Bakery/Hearth*, Lens SDK)                           │             │              │      │      │
│ **E14** │ Polycentric Overlapping Nodes, Enveloping Node Hypervisor &      │ P0 Critical │ 3 Stories    │ 26   │ 16   │
│         │ Two-Speed Layer 5 Jurisprudence (Acoustic/Power/Spatial Leases)  │             │              │      │      │
│ **E15** │ 3-Tier Hardware Fleet Progression: Scavenged L7 Friction to      │ P0 Critical │ 3 Stories    │ 24   │ 16   │
│         │ Right-to-Repair Hybrid PoTW & Native Open-Spec Liberation        │             │              │      │      │
│ **E16** │ Open-Source Franchising Templates, 3-Tier Layer 4 BPMN Cascade   │ P1 High     │ 3 Stories    │ 22   │ 17   │
│         │ & Canonical Fixed-Point SI Core vs. L6 Edge Localization         │             │              │      │      │
│ **E17** │ Scenario Zero (`SCN-ZERO-SOFTWARE`) Khronos Gameplay, L1/L2      │ P1 High     │ 3 Stories    │ 22   │ 18   │
│         │ Server Thermal-Electric Loop, TeX Asymptote & 1+R_i(t) Voting    │             │              │      │      │
│ **E18** │ Oasis 10,000-Tick Canary Harness, 6-Gate Voxel Mergers &         │ P0 Critical │ 3 Stories    │ 14   │ 19   │
│         │ Sigma Day-0 Sanctuary Loop (`Zero`, `Tau`, `Gamma`, `Sigma`)     │             │              │      │      │
│ **E19** │ Wave B Dual-Domain Physics (`Gamma`/`Alpha`), `MaterialStockLot` │ P0 Critical │ 3 Stories    │ 14   │ 20   │
│         │ `VisualArtifactBundle`, `companion_l6.js` `1e12` & WebComponents │             │              │      │      │
│ **E20** │ Beta Tri-Domain Five-Artery Physics, Faraday Roam & Convivial    │ P0 Critical │ 3 Stories    │ 14   │ 21   │
│         │ Excursion Montage (`Beta`, `Alpha`, `Gamma`, `Eta`) & Beta Lenses│             │              │      │      │
│ **E21** │ Four Socratic Pillars of Action (`Ability -> Skill -> Will ->    │ P0 Critical │ 3 Stories    │ 18   │ 22   │
│         │ Judgment`; `D-1..D-5`, `SBR-3`/`SBR-5`, `0` Stack, Suite `#44`)  │             │              │      │      │
├─────────┴──────────────────────────────────────────────────────────────────┴─────────────┼──────────────┼──────┴──────┤
│ TOTAL (21 Epics: 242 Found + 101 Play + 118 Bndl + 42 WvAB + 18 Socratic; 0 Stack SP)    │ 78 Stories   │ 521 SP      │
└──────────────────────────────────────────────────────────────────────────────────────────┴──────────────┴─────────────┘
```

---

## 5. Detailed Epics & User Stories

### Epic 1: Dwarf Fortress Cognitive Architecture & Deep Psychology (DF Cognitive Core)
**Epic ID:** `EPIC-1` | **Total Estimate:** 33 Story Points | **Priority:** P0 Critical | **Baseline:** Completed (Sprints 1–4)  
**Focus:** Implement the cache-aligned 64-byte `AgentPsychologyComponent`, companion 768-byte `AgentMemoryRingComponent` (32 slots $\times$ 24B, unified in the 816-byte `PsychologyComponent` in `psychology.hpp`), Big-Five facets, 8 Core Values enum, active thought buffer, dual-timescale Lyapunov stress homeostasis with clinical recovery attractor, 4-tier breakdown FSM, Strange Moods with 72-hour artifact crafting, and spatial trauma flashbacks.

---

#### Story 1.1: 64-Byte Bounded Psychological State & Core Values ECS Component
* **ID:** `STORY-1.1` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G4
* **User Story:** *As an Oasis simulation agent, I want my personality facets, core philosophical values, and emotional state packed into a cache-aligned ECS component, so that hundreds of agents can evaluate emotional stimuli without causing CPU cache misses or heap allocations.*
* **Technical Tasks:**
  1. Define `PersonalityFacets` struct (`alignas(4)`, 16 bytes) containing 10 signed 8-bit facets (`assertiveness`, `anxiety`, `empathy`, `self_discipline`, `curiosity`, `pragmatism`, `stoicism`, `sociability`, `discordance`, `artistic_drive`, plus 6 padding bytes).
  2. Define `CoreValues` struct (`alignas(4)`, 16 bytes) containing 8 signed 8-bit values (`AUTONOMY`, `STEWARDSHIP`, `SOLIDARITY`, `INGENUITY`, `TENACITY`, `PRAGMATISM`, `TRANSPARENCY`, `BEAUTY`, plus 8 SIMD alignment padding bytes).
  3. Define `AgentPsychologyComponent` (`alignas(64)`, 64 bytes; or unified 816-byte `PsychologyComponent` when paired inline with the 768-byte memory ring) packing `PersonalityFacets` (16B), `CoreValues` (16B), `active_mood` (Fixed32, 4B), `cumulative_stress` (Fixed32, 4B), `short_term_focus` (uint8_t, 1B), `breakdown_state` (uint8_t, 1B), `active_thought_count` (uint8_t, 1B), `ring_head_index` (uint8_t, 1B), `flags` (uint8_t, 1B), and alignment padding bytes.
  4. Register component in Flecs ECS archetype tables and verify size and `alignof == 64` via `static_assert`.
  5. Implement deterministic initialization from split-stream PCG32 seeded by agent ID.
* **Acceptance Criteria:**
  * **Given** an entity is spawned in the Flecs ECS world,
  * **When** `AgentPsychologyComponent` / `PsychologyComponent` is attached,
  * **Then** cache-line alignment (`alignof == 64`) is verified at compile time via `static_assert`,
  * **And** accessing and mutating values executes in $< 5\text{ ns}$ without dynamic heap allocations,
  * **And** satisfies Quality Gate G4 (deterministic memory footprint).

---

#### Story 1.2: 768-Byte Companion Episodic Memory Ring & Salience Decay
* **ID:** `STORY-1.2` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed) | **Quality Gate:** G4
* **User Story:** *As an agent, I want high-valence sensory and social events recorded into a fixed 32-slot circular ring buffer with Ebbinghaus salience decay and permanent trauma protection, so that lived hardships and triumphs alter my long-term behavior without unbounded memory growth.*
* **Technical Tasks:**
  1. Define `EpisodicMemoryNode` struct (24 bytes packed, `alignas(8)`) containing `timestamp_ticks` (uint32_t, 4B), `event_type` (uint16_t, 2B), `subject_entity_id` (uint16_t, 2B), `emotional_valence` (Fixed16 Q8.8, 2B), `salience` (uint16_t, 2B), `voxel_x/y/z` (3 $\times$ uint16_t, 6B), and `flags` (uint16_t, 2B: Bit 0 `PERMANENT_MEMORY`, Bits 1-15 trigger count), plus 4 padding bytes for 8-byte alignment (yielding `sizeof(EpisodicMemoryNode) == 24` bytes).
  2. Implement `AgentMemoryRingComponent` (`alignas(8)`, exactly 768 bytes) storing an array of 32 `EpisodicMemoryNode` structs ($32 \times 24 = 768\text{ B}$).
  3. Implement diurnal Ebbinghaus salience decay running at midnight sleep boundaries: $S(t) = S_0 \cdot \exp(-\Delta t / \tau_{\text{decay}}) \cdot (1 + |\text{valence}| / V_{\max})$.
  4. Implement salience-priority ring replacement: nodes with `salience >= 80` receive the `PERMANENT_MEMORY` flag (`0x0001`). When the 32-slot ring wraps, the engine evicts the oldest entry with the lowest salience that lacks `PERMANENT_MEMORY`.
  5. Implement spatial hash flashback queries triggering when an agent moves within 4 decimeters of a trauma voxel coordinate, injecting a negative thought into the active thought buffer.
* **Acceptance Criteria:**
  * **Given** Founder 01 witnesses a legacy compliance enforcement event at voxel coordinate $(95, 32, 48)$ with salience 95,
  * **When** 50,000 simulation ticks elapse and 40 subsequent events occur,
  * **Then** the trauma memory node remains un-evicted in the ring buffer due to `PERMANENT_MEMORY` flag protection,
  * **And** walking within 4 decimeters of $(95, 32, 48)$ triggers a sensory flashback injecting `THOUGHT_COMPLIANCE_TRAUMA`, dropping focus by 30 points,
  * **And** `sizeof(AgentMemoryRingComponent) == 768` with zero heap allocations.

---

#### Story 1.3: Dual-Timescale Lyapunov Stress Homeostasis & Clinical Attractor
* **ID:** `STORY-1.3` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G4
* **User Story:** *As the simulation engine, I want to integrate active thought valence into a cumulative stress accumulator governed by dual-timescale Lyapunov damping with clinical recovery attractors, so that agents experience authentic psychological breakdowns without entering unrecoverable death spirals.*
* **Technical Tasks:**
  1. Implement $Q24.8$ fixed-point stress differential integration evaluating mood against resilience: $\frac{d\mathcal{S}}{dt} = \dot{S}_{\text{acute}} - \kappa_{\text{resilience}} \cdot (\text{Focus} + \text{MutualAid}) - \frac{1}{\tau_{\text{baseline}}} \tanh\left(\frac{\mathcal{S} - \mathcal{S}_{\text{baseline}}}{S_0}\right)$.
  2. Implement fast acute damping ($\tau_{\text{acute}} = 30\text{ s}$) modulating immediate emotional shocks (dropped wrench, cold soup).
  3. Implement slow chronic integration ($\tau_{\text{baseline}} = 7\text{ days}$) accumulating deep environmental hardship (winter freeze, partner illness).
  4. Implement non-linear restoring attractor $\tanh\left(\frac{\mathcal{S} - \mathcal{S}_{\text{baseline}}}{S_0}\right)$ with resilience damping from high focus and warm communal meals.
  5. Implement **Clinical Recovery Attractor**: when stress crosses $\mathcal{S} > 80,000$ (Severe Catatonia), peer agents autonomously trigger nursing behaviors (warm soup, blankets), enforcing a guaranteed restorative drift ($\Delta \mathcal{S}_{\text{clinical}} = -150\text{ units/hour}$) to break absorbing death spirals.
* **Acceptance Criteria:**
  * **Given** an agent experiences persistent negative stimuli pushing cumulative stress to 85,000,
  * **When** peers provide soup and shelter affordances over 48 in-game hours,
  * **Then** cumulative stress recovers below 50,000 via the clinical recovery attractor,
  * **And** stress values remain strictly clamped within $[-100,000, +100,000]$ in $Q24.8$ fixed-point arithmetic without numerical overflow.

---

#### Story 1.4: 4-Tier Breakdown FSM & Somatic Behavioral Invariants
* **ID:** `STORY-1.4` | **Points:** 5 SP | **Priority:** P1 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G4
* **User Story:** *As an agent experiencing extreme stress, I want my behavioral state machine to transition through 4 distinct tiers of psychological breakdown, so that mental suffering manifests in observable somatic actions and task refusals.*
* **Technical Tasks:**
  1. Implement 4-tier Breakdown State Machine in Flecs ECS:
     * Tier 0: Normal ($\mathcal{S} < 25,000$).
     * Tier 1: Mild Irritability ($25,000 \le \mathcal{S} < 50,000$) — snaps in mess hall, refuses non-essential chore assignments.
     * Tier 2: Moderate Split State ($50,000 \le \mathcal{S} < 80,000$) — randomly splits into *Tantrum* (kicks inverters, smashes tools, damages voxels) or *Melancholy* (sits in dirt, stares blankly, ignores user queue).
     * Tier 3: Severe Catatonia ($\mathcal{S} \ge 80,000$) — complete motor shutdown, requires spoon-feeding (with $100\%$ normalized stress `STATE_BURNOUT` codified in `STORY-9.3`).
  2. Bind breakdown state transitions to agent animation state flags and somatic audio cues (muttering, heavy breathing, sobbing).
  3. Ensure agents in Tier 2/3 release all tool locks and fail active BPMN task leases cleanly.
* **Acceptance Criteria:**
  * **Given** an agent's cumulative stress reaches 55,000 with high `discordance`,
  * **When** the agent transitions to Tier 2 Tantrum,
  * **Then** the agent drops their current task, strikes an adjacent equipment voxel (inflicting 15 durability damage),
  * **And** advisory directives from the player are rejected with an audible frustration cue.

---

#### Story 1.5: Strange Moods & 72-Hour Masterwork Artifact Crafting
* **ID:** `STORY-1.5` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G1, G4
* **User Story:** *As an inspired artisan agent, I want to occasionally enter a manic "Strange Mood" and seize a workshop, demanding specific materials to craft a masterwork artifact within 72 hours, so that high creative drive produces transformative community assets.*
* **Technical Tasks:**
  1. Implement Strange Mood trigger evaluation: requires $\text{ArtisticDrive} \ge 70$, $\text{Autonomy} \ge 60$, $\text{Focus} \ge 180$, and random roll against creative potential.
  2. Implement Workshop Lockout: agent claims the nearest fabrication workshop (Scenario Alpha/Theta), barring peers from entry.
  3. Implement Material Demands Generator: agent requests 3-4 specific local materials (e.g., 4-gauge copper wire, seasoned white oak, biochar, beeswax).
  4. Implement 72-Hour Crafting Countdown:
     * Success (supplied within 72h): agent crafts a **Masterwork Artifact** (e.g., High-Efficiency MPPT Inverter, Hand-Wound LoRa Transceiver), granting $+20\%$ permanent parcel efficiency, $+15$ permanent Stoicism, and setting stress to 0.
     * Failure (timeout): agent collapses into severe breakdown or melancholia.
  5. Add Plumbob 2.0 prismatic iridescent shimmer visual shader effect during the mood.
* **Acceptance Criteria:**
  * **Given** an artisan agent enters a Strange Mood and claims the electronics bench,
  * **When** required copper wire and biochar materials are delivered within 72 in-game hours,
  * **Then** the agent produces an artifact entity with the `Masterwork` tag, parcel exergy efficiency gains $+20\%$,
  * **And** if materials are denied for 72 hours, the agent transitions to Catatonia and stress locks at $+100,000$.

---

### Epic 2: The Sims Indirect Founder Management & Agency Loop (The Sims Indirect Founder)
**Epic ID:** `EPIC-2` | **Total Estimate:** 32 Story Points | **Priority:** P0 Critical | **Baseline:** Completed (Sprints 1–4)  
**Focus:** Implement Founder 01 mortal embodiment (2,000–4,500 kcal/day, circadian fatigue), advisory intention queue, spontaneous whims, Gibsonian environmental affordance guidance, logistic moral rejection heuristics, 25% utility hysteresis, 30-tick progress watchdog with exponential backoff, and Trust Ring delegation.

---

#### Story 2.1: Founder 01 Mortal Embodiment & Caloric Fatigue ECS System
* **ID:** `STORY-2.1` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G1
* **User Story:** *As Founder 01, I want my physical stamina, caloric burn (2,000–4,500 kcal/day), hydration, and circadian sleep debt modeled as physical constraints, so that players must care for my physical survival rather than treating me as an immortal puppet.*
* **Technical Tasks:**
  1. Implement `SomaticStateComponent` in Flecs ECS: caloric reserve (Q24.8 kcal), hydration (0..100%), stamina (0..255), body temperature ($^\circ\text{C}$), circadian sleep debt (ticks).
  2. Implement basal metabolic burn rate: $2,000\text{ kcal/day}$ at rest, scaling dynamically up to $4,500\text{ kcal/day}$ when swinging pickaxes, hauling urbanite, or digging bioswales.
  3. Implement circadian fatigue integration: accumulating sleep debt imposes progressive focus penalties and accelerates stress drift.
  4. Connect hydration depletion to environmental temperature and physical exertion rates.
* **Acceptance Criteria:**
  * **Given** Founder 01 spends 6 in-game hours jackhammering asphalt at $32^\circ\text{C}$,
  * **When** somatic ticks integrate exertion,
  * **Then** caloric burn rate increases to $4,200\text{ kcal/day}$ equivalent, hydration drops by $60\%$,
  * **And** stamina exhaustion forces the agent to drop tools and seek water/rest affordances, satisfying Gate G1.

---

#### Story 2.2: Advisory Intention Queue & Spontaneous Personal Whims
* **ID:** `STORY-2.2` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed) | **Quality Gate:** G4
* **User Story:** *As Founder 01, I want chores designated on the Cadastral Slate to enter an advisory intention queue that I evaluate alongside my own spontaneous whims, so that I maintain authentic human agency.*
* **Technical Tasks:**
  1. Implement `AdvisoryIntentionQueue` component: holds up to 8 advisory tasks enqueued by the player from the Cadastral Slate or Spatial Context Designator.
  2. Implement Spontaneous Whim Generator: agent evaluates high personality facets and current surroundings to generate personal aspirations (e.g., *"Wants to build a solar food dehydrator"*, *"Craves solitary reading by woodstove"*).
  3. Implement Whim Fulfillment Rewards: executing a personal whim restores $+20$ Focus and purges $-15$ Stress from the accumulator.
  4. Implement Cadastral Slate UI interface allowing players to pin, cancel, or reorder advisory chores.
* **Acceptance Criteria:**
  * **Given** the player queues 3 trench-digging chores on the Cadastral Slate,
  * **When** Founder 01 generates a whim to brew warm herbal tea,
  * **Then** Founder 01 interleaves the tea-brewing whim based on utility score,
  * **And** completing the whim confers $+20$ Focus before resuming the advisory digging queue.

---

#### Story 2.3: Gibsonian Environmental Affordance Broker
* **ID:** `STORY-2.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed) | **Quality Gate:** G4
* **User Story:** *As the simulation engine, I want environmental objects to emit Gibsonian affordance trees into the spatial grid, so that agents navigate and interact with their world through natural physical cues rather than hardcoded scripts.*
* **Technical Tasks:**
  1. Implement `AffordanceBroker` system in Flecs ECS indexing world affordances into spatial hash buckets ($8 \times 8 \times 8\text{ dm}$).
  2. Define `AffordanceDescriptor` struct: required tools (`tool_flag`), minimum skill (`min_skill`), caloric cost rate ($\dot{C}$), focus drain rate ($\dot{F}$), emotional valence outcome, and spatial interaction transform.
  3. Attach affordances to physical voxels and equipment (e.g., rocket mass heaters emit warmth affordances, mess hall pots emit stew eating affordances).
  4. Implement autonomous utility scoring: agents evaluate nearby affordances based on personality facets, current fatigue, and core values.
* **Acceptance Criteria:**
  * **Given** outside ambient temperature drops to $-5^\circ\text{C}$ and Founder 01 is shivering,
  * **When** the rocket mass heater at coordinate $(20, 10, 15)$ is fired,
  * **Then** the heater emits `[Affordance: Warmth]` across a 6-meter radius,
  * **And** Founder 01 autonomously navigates toward the heater without direct player commands.

---

#### Story 2.4: Logistic Moral Rejection Heuristics & Visual Plumbob Telegraph
* **ID:** `STORY-2.4` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed) | **Quality Gate:** G4
* **User Story:** *As Founder 01, I want to morally refuse player directives that violate my core philosophical convictions following a logistic rejection curve, telegraphing my refusal through the Plumbob 2.0, so that I cannot be commanded to commit unethical acts.*
* **Technical Tasks:**
  1. Implement 3-tier Directive Gating:
     * Tier 1: Breakdown Check ($\mathcal{S} > 50,000 \implies$ reject).
     * Tier 2: Physiological Gating (hydration $< 10\%$ or fatigue $> 90\% \implies$ defer to biological survival).
     * Tier 3: Core Value Alignment Gating.
  2. Implement Logistic Moral Rejection Curve:
     $$P(\text{Rejection}) = \frac{1}{1 + \exp\left(-k \cdot (\text{MoralConflict} + \text{StressDelta} - \text{Trust} - \theta)\right)}$$
     where $\text{MoralConflict} = \sum (\text{DirectiveImpact}_i \cdot \text{CoreValues}_i)$.
  3. Implement Visual & Narrative Telegraph: on refusal, Founder 01 drops the tool, turns toward the camera, and the Plumbob 2.0 flashes jagged crimson strobing (4.0 Hz); narrative toast displays refusal rationale (e.g., *"Founder 01 refuses: 'I will not poison the soil we eat from.'"*).
* **Acceptance Criteria:**
  * **Given** Founder 01 possesses `STEWARDSHIP = +85` and `SOLIDARITY = +70`,
  * **When** the player issues a directive to dump toxic battery runoff into the common well,
  * **Then** $P(\text{Rejection}) > 0.99$, Founder 01 drops the bucket, Plumbob 2.0 strobes crimson,
  * **And** the directive is purged from the queue with an explicit ethical refusal message.

---

#### Story 2.5: Anti-Lockup Hysteresis, Action Commit & 30-Tick Watchdog
* **ID:** `STORY-2.5` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G4
* **User Story:** *As the gameplay AI system, I want 25% utility hysteresis, atomic action commits, distance-adaptive TTL leases, and a 30-tick progress watchdog, so that agents never enter erratic decision flickers or pathfinding deadlocks.*
* **Technical Tasks:**
  1. Implement 25% Utility Hysteresis: agent executing task $A$ switches to candidate $B$ only if $U(B) \ge 1.25 \cdot U(A)$.
  2. Implement Atomic Action Commit: once physical execution (welding, sawing, pouring) begins, interruptions from non-critical whims are locked out until the phase finishes.
  3. Implement Distance-Adaptive TTL Lease with 15-tick heartbeat transit renewal: $\text{TTL}_{\text{init}} = \max\left(60, \left\lceil \frac{d}{\text{speed}} \right\rceil \times 1.5\right)\text{ ticks}$. Halting movement allows the lease to cleanly expire.
  4. Implement 30-Tick Progress Watchdog: if distance to goal fails to decrease over 30 consecutive ticks ($1.0\text{ s}$ at 30 Hz), transition task to `ACTION_BLOCKED`, step back 1 dm, release locks, and blacklist destination with exponential backoff ($30\text{s}, 60\text{s}, 120\text{s}, 300\text{s}$).
* **Acceptance Criteria:**
  * **Given** an agent pathfinding to a tool locker is blocked by an obstacle,
  * **When** distance to target fails to decrement for 30 consecutive ticks,
  * **Then** the watchdog fires, releasing the locker lease without deadlocking,
  * **And** the destination is blacklisted for 30 seconds while the agent picks an alternate affordance.

---

### Epic 3: Cities: Skylines Macro Infrastructure Reclamation & Salvage Bridging & Multi-Biome Simulation
**Epic ID:** `EPIC-3` | **Total Estimate:** 42 Story Points | **Priority:** P1 High | **Baseline:** Completed (Sprints 2–3; macro salvage superseded for Day-1 Lot 402 grounding by Phase 3B & Epics 15–17)  
**Focus:** Implement macro infrastructure reclamation and salvage bridging (decommissioned utility distribution step-down transformers, municipal water mains, asphalt/urbanite, dark fiber conduits), transformer thermal load balancing and legacy treaty/tariff compliance counters (`col-adversaryd` DES), Successive Over-Relaxation (SOR, $\omega = 1.6$) electrical solver with virtual earth grounding, 3 biomes (Suburban, Urban, Permaculture), 128-chunk active sector visibility window, and the 3 Bootstrapping Epochs.

---

#### Story 3.1: Decommissioned Utility Transformer Salvage & Thermal Load Balancing
* **ID:** `STORY-3.1` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed) | **Quality Gate:** G1, G6
* **User Story:** *As Founder 01, I want to bridge decommissioned utility distribution step-down transformers to our enclave microgrid while managing transformer winding thermal limits and legacy utility treaty/tariff compliance thresholds (`col-adversaryd` DES), so that we safely reclaim surplus grid exergy into local battery banks without thermal overload or tariff penalties.*
* **Technical Tasks:**
  1. Implement substation transformer salvage bridging interaction: requires insulated lugs, step-down coupling protection, and zero-load disconnect verification.
  2. Model exergy yield: delivers up to $7.2\text{ kW}$ electrical power into connected microgrid battery banks.
  3. Implement Transformer Thermal Load & Legacy Tariff Compliance Counter: drawing $> 30\text{ A}$ exceeds winding thermal dissipation ratings and contractual peak-demand treaty bounds; thermal/tariff counter increments $+1\%$ per 100 ticks; reaching $100\%$ triggers a legacy utility compliance tariff audit or protective breaker trip scheduled by `col-adversaryd` DES. Balancing load below $< 10\text{ A}$ safely cools windings and dissipates the counter at $-0.5\%$ per 100 ticks.
  4. Model arc flash hazard: improper ungrounded bridging during rain triggers an electrical fault, damaging equipment and injuring the agent.
* **Acceptance Criteria:**
  * **Given** Founder 01 draws $35\text{ A}$ across a salvaged transformer bridge for 10,000 simulation ticks,
  * **When** the thermal/tariff compliance counter increments past $100\%$,
  * **Then** a legacy utility compliance audit / breaker trip event is scheduled by Layer 7 (`col-adversaryd` DES),
  * **And** balancing current draw to $8\text{ A}$ cools the transformer and returns the compliance counter cleanly to $0\%$, satisfying Gate G1.

---

#### Story 3.2: Successive Over-Relaxation (SOR) Electrical Flow Solver
* **ID:** `STORY-3.2` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed) | **Quality Gate:** G1
* **User Story:** *As the electrical simulation system, I want an SOR flow solver with relaxation factor $\omega = 1.6$ and virtual earth grounding, so that high-contrast conductance networks converge in $< 20$ iterations without floating matrix singularities.*
* **Technical Tasks:**
  1. Formulate nodal admittance matrix equation: $\mathbf{G}\mathbf{V} = \mathbf{I}$ across grid lines, salvage transformer bridges, inverters, and battery banks.
  2. Implement Successive Over-Relaxation (SOR) algorithm with optimal relaxation factor $\omega = 1.6$:
     $$V_i^{(k+1)} = (1 - \omega) V_i^{(k)} + \frac{\omega}{G_{ii}} \left( I_i - \sum_{j < i} G_{ij} V_j^{(k+1)} - \sum_{j > i} G_{ij} V_j^{(k)} \right)$$
  3. Handle extreme conductance contrast between low-impedance copper lines ($R \approx 0.005\ \Omega, g \approx 200\text{ S}$) and high-impedance battery drops ($R \approx 8.0\ \Omega, g \approx 0.125\text{ S}$).
  4. Implement virtual earth ground node ($g_{\text{virtual\_earth}} = 10^{-6}\text{ S}$) to guarantee $\det(\mathbf{G}) \neq 0$ during islanding and off-grid transitions.
  5. Implement direct Sparse Cholesky fallback ($< 0.12\text{ ms}$) if SOR fails to converge within 50 iterations.
* **Acceptance Criteria:**
  * **Given** an electrical network with 120 nodes and conductance contrast ratio of $1,600:1$,
  * **When** the SOR solver executes with $\omega = 1.6$,
  * **Then** voltage residuals converge below $\epsilon = 10^{-4}$ in $< 20$ iterations (execution time $< 0.45\text{ ms}$),
  * **And** disconnecting the external grid leaves the virtual ground active with zero matrix singularity crashes.

---

#### Story 3.3: Municipal Water, Ductile Iron Reclamation & Dark Fiber Conduit Bridging
* **ID:** `STORY-3.3` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G1, G2
* **User Story:** *As Founder 01, I want to excavate 2 meters to install a pressure-regulated saddle bridge on a ductile iron water main, divert stormwater runoff into biochar reed beds, and splice decommissioned roadside dark fiber conduits, so that our settlement secures abundant water and feeds reclaimed optical bandwidth into Sovereign Stack Layer 2 `col-meshd` mesh routing.*
* **Technical Tasks:**
  1. Implement trench excavation through asphalt/dirt voxels to locate 4-inch ductile iron water mains.
  2. Implement pressure-regulated saddle valve installation affordance; provides regulated water flow ($35\text{ PSI}$, up to $25\text{ L/min}$).
  3. Implement hydraulic pressure balance monitoring: drawing $> 40\text{ L/min}$ exceeds municipal pressure-head stability bounds and triggers SCADA pressure-drop telemetry in `col-adversaryd` DES.
  4. Implement stormwater diversion swales routing street runoff through gravel, mycelium bio-filtration, and biochar reed beds (Scenario Mu) to remove heavy metals and hydrocarbons.
  5. Implement roadside dark fiber conduit reclamation and optical mechanical splicing affordance: locate subterranean fiber conduits in utility easements, execute low-loss optical splicing, and route simulated link capacity via UHAI into Sovereign Stack Layer 2 `col-meshd` mesh routing while maintaining optical return loss within carrier OTDR compliance thresholds.
* **Acceptance Criteria:**
  * **Given** a 4-inch water main voxel at depth $z = -20\text{ dm}$,
  * **When** Founder 01 installs a pressure-regulated saddle valve and opens flow at $20\text{ L/min}$,
  * **Then** domestic cisterns fill at $20\text{ L/min}$ within safe hydraulic pressure bounds,
  * **And** diverting untreated storm runoff into food crops without biochar filtration contaminates soil voxels,
  * **And** splicing dark fiber conduits establishes an optical data link reported to Layer 2 `col-meshd` with $< 1\text{ ms}$ UHAI serialization delay and clean OTDR return-loss compliance.

---

#### Story 3.4: Asphalt Jackhammering & Urbanite Concrete Quarrying
* **ID:** `STORY-3.4` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G1, G4
* **User Story:** *As an agent, I want to jackhammer degraded asphalt parking lots and cut reinforced concrete rebar to quarry "Urbanite" stone, so that we obtain sturdy foundation materials without purchasing commercial masonry.*
* **Technical Tasks:**
  1. Implement jackhammer and pickaxe quarrying mechanics on asphalt (`material_id = 8`) and concrete (`material_id = 9`) voxels.
  2. Generate **Urbanite** inventory items (broken concrete blocks, $25\text{ kg}$ per chunk) and scrap rebar steel.
  3. Model physical fatigue and somatic hazards: quarrying without dust masks generates silica dust and bitumen fumes, injecting lung irritation thoughts and accelerating fatigue.
  4. Allow Urbanite to be laid as foundation footings, rocket stove thermal mass, and retaining wall voxels.
* **Acceptance Criteria:**
  * **Given** an asphalt road chunk adjacent to Lot 402,
  * **When** Founder 01 operates an electric jackhammer for 4 in-game hours,
  * **Then** 8 road voxels are converted to depaved living soil, yielding 24 Urbanite blocks,
  * **And** if unmasked, Founder 01 incurs the `THOUGHT_SILICA_COUGH` negative thought, dropping focus by 15.

---

#### Story 3.5: Multi-Biome Simulation Profiles (Suburban, Urban, Permaculture)
* **ID:** `STORY-3.5` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G1, G2
* **User Story:** *As the simulation engine, I want distinct biome profiles for Suburban Sprawl, Dense Urban Blocks, and Permaculture Eco-Villages, so that players face unique spatial envelopes, materials, and legacy regulatory environments.*
* **Technical Tasks:**
  1. Define Suburban Sprawl profile ($128 \times 128 \times 16\text{ dm}$): horizontal layout, overhead power lines, shallow water mains, turf grass, HOA covenant compliance assessments ($150/day tariff model).
  2. Define Dense Urban Block profile ($64 \times 64 \times 64\text{ dm}$): deep vertical canyons, high-voltage conduit vaults, steam tunnels, structural steel, municipal building code and thermal envelope audits.
  3. Define Permaculture Eco-Village profile ($96 \times 96 \times 32\text{ dm}$): contoured topography, keyline swales, cob, biochar, downstream watershed treaty allocations.
  4. Configure procedural terrain generator to instantiate chosen biome profile upon new game boot.
* **Acceptance Criteria:**
  * **Given** the user selects the Dense Urban Block biome,
  * **When** the simulation world initializes,
  * **Then** vertical height limit expands to 64 decimeters with steel/concrete voxel palettes,
  * **And** legacy regulatory pressure shifts from suburban HOA covenant assessments to urban thermal envelope audits.

---

#### Story 3.6: Spatial Chunk Memory & 128-Chunk Active Visibility Window
* **ID:** `STORY-3.6` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G1, G4
* **User Story:** *As the memory management system, I want a 128-chunk active sector visibility window ($16.38\text{ MB}$) with hierarchical coarse simulation for outer chunks, so that expansive neighborhoods simulate smoothly within WASM's 256.00 MB ceiling.*
* **Technical Tasks:**
  1. Allocate active sector geometry: exactly 128 chunks @ 128 KB ($32^3$ voxels $\times$ 4B/voxel) = $16.38\text{ MB}$.
  2. Implement distance-sorted chunk paging centered on Founder 01: core 128 chunks execute full-fidelity thermodynamics, moisture diffusion, and voxel physics.
  3. Outer chunks in the $8 \times 8 \times 4$ sector (remaining 128 chunks) simulate using compressed macro-block representations (aggregate temperature, moisture, exergy balance).
  4. Enforce zero runtime allocations during chunk streaming via pre-allocated chunk ring pools.
* **Acceptance Criteria:**
  * **Given** Founder 01 moves across a biome boundary,
  * **When** chunk streaming pages new terrain,
  * **Then** 128 active chunks remain resident in linear memory ($16.38\text{ MB}$),
  * **And** total WASM linear memory usage remains strictly bounded within the allocated 256.00 MB partition.

---

### Epic 4: Stochastic Boundary Interface & Sovereign Stack Multiplayer (Stochastic Boundary & Multiplayer)
**Epic ID:** `EPIC-4` | **Total Estimate:** 31 Story Points | **Priority:** P1 High | **Baseline:** Completed (Sprints 3–4)  
**Focus:** Implement the Stochastic Boundary Interface via an inhomogeneous Poisson process, 3 attenuation pillars with Genesis Epsilon Guard ($\epsilon = 0.001$), multiplayer executed exclusively via Sovereign Stack (L2–L7) over the `L1b <-> L2` UHAI IPC boundary, cryptographic speed-of-light distance bounding, and isoperimetric perimeter consolidation.

---

#### Story 4.1: Inhomogeneous Poisson Arrival Process & Legacy Regimes
* **ID:** `STORY-4.1` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G2, G3
* **User Story:** *As the boundary simulation system, I want external legacy regulatory and environmental shocks to arrive according to an inhomogeneous Poisson process modulated by macro-economic regimes, so that external pressure feels unpredictable yet systematically responsive to enclave resilience.*
* **Technical Tasks:**
  1. Implement Poisson event generator: arrival intensity $\lambda(t) = \max\left(\lambda_{\min}, \lambda_{\mathcal{R}} \cdot \exp(-\Psi(t))\right)$.
  2. Define macro-economic regimes $\mathcal{R}(t)$: Baseline-Stability ($\lambda_0 = 0.005$), Regulatory-Scrutiny ($\lambda_0 = 0.02$), Tariff-Escalation ($\lambda_0 = 0.08$), Grid-Instability ($\lambda_0 = 0.25$).
  3. Enforce irreducible external shock floor: $\lambda_{\min} = 0.001\text{ s}^{-1}$ (approx. 1 event per 16.6 minutes), ensuring infrastructure resilience is continuously tested.
  4. Schedule stochastic boundary events (zoning audits, utility brownouts, tariff surcharges, watershed quality inspections) when the Poisson timer expires.
* **Acceptance Criteria:**
  * **Given** the node is in the Regulatory-Scrutiny regime with zero sovereign attenuation ($\Psi(t) = 0$),
  * **When** the simulation executes for 10,000 seconds,
  * **Then** boundary shock arrivals follow Poisson distribution with mean intensity $\lambda = 0.02\text{ s}^{-1}$,
  * **And** arrival rate never drops below the irreducible floor $\lambda_{\min} = 0.001\text{ s}^{-1}$.

---

#### Story 4.2: Three Attenuation Pillars & Genesis Epsilon Guard
* **ID:** `STORY-4.2` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G1, G4
* **User Story:** *As Founder 01, I want our physical self-sufficiency, social NPC bonds, and peer mesh connections to exponentially attenuate boundary pressure shocks, with Genesis Epsilon guards preventing division-by-zero crashes on Day 1.*
* **Technical Tasks:**
  1. Implement Sovereign Attenuation Potential:
     $$\Psi(t) = \alpha \cdot \Phi_{\text{infrastructure}}(t) + \beta \cdot \Phi_{\text{social}}(t) + \gamma \cdot \tanh(\delta \cdot \Phi_{\text{mesh}}(t))$$
  2. Implement Pillar 1 (Infrastructure) with Genesis Epsilon Guard ($\epsilon = 0.001\text{ kWh/L}$):
     $$\Phi_{\text{infrastructure}}(t) = \frac{1}{3} \left[ \min\left(1.0, \frac{E_{\text{solar}} + \epsilon}{E_{\text{consumed}} + \epsilon}\right) + \min\left(1.0, \frac{W_{\text{rain}} + \epsilon}{W_{\text{consumed}} + \epsilon}\right) + \frac{A_{\text{depaved}}}{A_{\text{total}}} \right]$$
     Preventing $0/0 \implies \text{NaN}$ singularities on Day 1 when consumption is zero.
  3. Implement Pillar 2 (Social NPC Integration):
     $$\Phi_{\text{social}}(t) = \ln\left(1 + \sum_{k=1}^{N} \frac{\text{Trust}_k \cdot \text{Hours}_k}{100}\right)$$
  4. Implement Pillar 3 (Peer Mesh Proximity) with bounded $\tanh$ weighting:
     $$\Phi_{\text{mesh}}(t) = \frac{1}{|\mathcal{P}|_{\max}} \sum_{j \in \mathcal{P}} \frac{\text{TrustScore}_{ij}}{1 + (d_{ij}/d_0)^2}$$
* **Acceptance Criteria:**
  * **Given** a new game spawns on Day 1 with 0 kWh solar stored and 0 kWh consumed,
  * **When** $\Phi_{\text{infrastructure}}$ is evaluated,
  * **Then** the Genesis Epsilon Guard yields $\eta = 1.0$ without NaN or floating-point exception,
  * **And** building 100% solar autarky, welcoming 5 trusted citizens, and meshing with 3 peer nodes reduces external shock frequency by $> 85\%$.

---

#### Story 4.3: Sovereign Stack Exclusive Multiplayer Protocol Matrix
* **ID:** `STORY-4.3` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 3 (Completed) | **Quality Gate:** G2, G3, G6
* **User Story:** *As an Oasis player, I want multiplayer interactions to route exclusively through the 9-daemon Sovereign Stack over the `L1b <-> L2` UHAI IPC boundary without any embedded P2P code in the game client, maintaining strict architectural separation across Layers 2 through 7.*
* **Technical Tasks:**
  1. Enforce Anti-Bleed Invariant 3 & Strict Layer Adjacency: verify zero libp2p, zero WebRTC sockets, and zero LoRa decoders in the Oasis engine binary, and ensure Oasis communicates exclusively with Layer 2 (`col-meshd` SITL ingress/egress) over the `/dev/shm` UHAI ring buffer.
  2. Codify the exact 9-daemon Sovereign Stack layer responsibilities for multiplayer state, economic settlement, and semantic projection:
     * **Layer 1/2 (`col-telemetryd`, `col-meshd`):** Galvanic hardware airgap (`0x01` vs. `0x02`), Reticulum Network Stack (RNS), LoRa, 802.11s mesh transport, speed-of-light physical distance bounding, and the `L1b <-> L2` UHAI SITL bridge.
     * **Layer 3 (`col-storaged`, paired with `col-swarmd` peer-cluster gossip):** Automerge/Yrs CRDT state replication, Kademlia DHT, IPLD blockstore, canonical fixed-point SI (`_uj`, `_mg`, `_mL`) Proof-of-Thermodynamic-Work (PoTW) verification, and **Zero-Sum Mutual Credit Clearing (BCC)**.
     * **Layer 4 (`col-execd`):** **Keyless, blind 10 Hz deterministic BPMN 2.0 state machine & saga execution engine** (executes multi-step workflow sagas without holding cryptographic keys).
     * **Layer 5 (`col-kmsd`):** **W3C DIDs (`did:peer`), Ed25519/FROST threshold keys, BBS+ Verifiable Credentials, progressive Trust Rings ($R_6 \to R_1$), unified $V_i(t) = 1 + R_i(t)$ voting, and Enveloping Node governance**.
     * **Layer 6 & 7 (`col-commonsd`, `col-gatewayd`, `col-adversaryd`):** Shared local Layer 6 Semantic Daemon projecting to Application Lenses (`HTTP 405` on direct L1–L5/L7 writes), plus cooperative L7 carapace / DES (`col-adversaryd`).
  3. Implement game client multi-agent proxy entities and cadastral deltas synchronized downward from Layer 3 (`col-storaged`) via Layer 2 (`col-meshd`) over UHAI (`L3 -> L2 -> L1b`).
* **Acceptance Criteria:**
  * **Given** two Oasis clients running on separate local machines,
  * **When** peer mutual-credit trade and state replication occur,
  * **Then** Oasis exchanges frames solely with `col-meshd` (L2) over UHAI, `col-storaged` (L3) clears PoTW and zero-sum BCC balances, `col-execd` (L4) executes keyless BPMN sagas, and `col-kmsd` (L5) signs/verifies DIDs and Trust Rings,
  * **And** binary inspection of the Oasis client confirms zero embedded P2P, cryptographic key, or BPMN XML libraries, satisfying Anti-Bleed Invariants 1–5.

---

#### Story 4.4: Cryptographic Speed-of-Light Distance Bounding
* **ID:** `STORY-4.4` | **Points:** 5 SP | **Priority:** P1 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G2, G3
* **User Story:** *As the peer discovery protocol, I want physical distance between settlement nodes verified via cryptographic speed-of-light distance bounding, so that remote GPS-spoofing attackers cannot falsify local peer proximity.*
* **Technical Tasks:**
  1. Implement cryptographic challenge-response distance bounding protocol:
     $$d_{AB} \le \frac{c \cdot (\Delta t - t_d)}{2}$$
     where $c \approx 3 \times 10^8\text{ m/s}$, $\Delta t$ is round-trip time, and $t_d \le 1.0\text{ ns}$ is hardware turnaround.
  2. Require high-precision timestamping via PHY/MAC hardware layer in `col-meshd` (Layer 2).
  3. Reject peer mesh proximity claims if round-trip latency implies physical distance $> 50\text{ km}$.
* **Acceptance Criteria:**
  * **Given** an attacker attempts to spoof a neighbor node using a WAN VPN with $40\text{ ms}$ latency,
  * **When** the distance bounding challenge executes,
  * **Then** the calculated distance exceeds $6,000\text{ km}$,
  * **And** the node is rejected from the local proximity mesh and granted zero local credit line, satisfying Gate G3.

---

#### Story 4.5: Isoperimetric Perimeter Consolidation & Boundary Friction
* **ID:** `STORY-4.5` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G2, G4
* **User Story:** *As neighboring allied settlements, I want merging our parcel borders to dissolve internal property lines and reduce exposed perimeter by 25%, establishing an open Commons Corridor that reduces external regulatory friction.*
* **Technical Tasks:**
  1. Implement Isoperimetric Perimeter Consolidation: when two adjacent square parcels of area $A$ federate along a shared boundary edge, dissolve the interior fence line, reducing total exposed perimeter from $8\sqrt{A}$ to $6\sqrt{A}$ (an immediate $25\%$ reduction).
  2. Implement Bounded Boundary Friction Coefficient ($\kappa \in [0.05, 1.0]$):
     $$\kappa = \kappa_{\text{base}} \cdot \prod_{j} \max\left(0, 1 - \alpha \frac{R_j}{\max(d_j, d_{\min})}\right) \cdot (1 - \beta P_{\text{buffer}}) \cdot (1 - \tanh(\gamma N_{\text{citizens}}))$$
  3. Ensure the term $(1 - \tanh(\gamma N_{\text{citizens}}))$ prevents negative friction sign-inversion bugs.
  4. Dissolve the volumetric Fog of Legacy along the consolidated boundary into a verdant **Commons Corridor**.
* **Acceptance Criteria:**
  * **Given** Lot 402 and Lot 403 establish a ratified mutual-aid covenant,
  * **When** perimeter consolidation executes,
  * **Then** the interior dividing fence is deleted, exposed perimeter drops by $25\%$,
  * **And** boundary friction $\kappa$ drops toward $0.05$, reducing external compliance audit frequency along that boundary by $95\%$.

---

### Epic 5: Scenario Driven Development (SDD) Dynamic Ingestion, 25-Scenario Waves A–F, Open-Source Franchising & Compiler
**Epic ID:** `EPIC-5` | **Total Estimate:** 40 Story Points | **Priority:** P0 Critical | **Baseline:** Completed (Sprints 2, 4; upgraded to 25-Scenario Waves A–F & 3 Sovereign Libraries)  
**Focus:** Implement the dynamic scenario ingestion pipeline for all **25 Canonical Sovereign Scenarios across 6 Horizontal Waves (Waves A–F; Stages 1A, 1B, 2, 3)** in `docs/03_SCENARIOS.md` and `docs/scenarios/<slug>/` (including `SCN-ZERO-SOFTWARE` in `zero_software/` and `SCN-SIGMA-BURNOUT` in `sigma_burnout/`), Open-Source Franchising JSON-LD schema parsing across the **Three Sovereign Libraries** (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*), dynamic Flecs ECS data binding, spatial voxel palette allocation, Gibsonian affordance generation, upward compilation loop, and automated G1–G6 verification harness.

---

#### Story 5.1: Dynamic Scenario Ingestion Pipeline & Three Sovereign Libraries Schema Parser
* **ID:** `STORY-5.1` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed; expanded V7.0 Waves A–F) | **Quality Gate:** G2, G4
* **User Story:** *As the Oasis simulation engine, I want to dynamically ingest all 25 canonical scenario packages (`docs/03_SCENARIOS.md`, `docs/scenarios/<slug>/README.md`, `versions/v1_full_stack_spec.md`, `.jsonld`) and Open-Source Franchise bundles spanning the Three Sovereign Libraries at runtime without C++ recompilation, so that new survival scenarios and community blueprints load seamlessly into the game.*
* **Technical Tasks:**
  1. Implement zero-copy scenario parser in C++20 reading two-tier scenario documentation (`README.md`, `bra/README.md`, `versions/v1_full_stack_spec.md`), `core_catalog.json` (*Physics Baseline*), `core/4_orchestrator/workflows/` (*Orchestration Registry*), and embedded JSON-LD schema blocks across `core/6_intent/` / `core/2_twin/` (*Ontological Graph*).
  2. Validate scenario and franchise blueprint cryptographic hashes against known IPLD Content Identifiers (CID).
  3. Parse scope & vision, L6 Application Lenses, L5 membership/governance scaling ($N=1 \to N=2 \to N \gg 2$ anchored in $V_i(t) = 1 + R_i(t)$), L7 reach modes, Horizon Council v3.2 architectural bindings, and G1–G6 verification gates.
  4. Instantiate scenario descriptors and franchise metadata into memory without dynamic heap fragmentation.
* **Acceptance Criteria:**
  * **Given** `docs/scenarios/alpha_fabrication/README.md` (and `versions/v1_full_stack_spec.md`) is loaded by the engine,
  * **When** `ScenarioIngestionPipeline::load_scenario()` executes,
  * **Then** the scenario is validated against its CID hash in $< 15\text{ ms}$,
  * **And** schema definitions for `FabricationBounty` and Open-Source Franchise templates are parsed with zero memory leaks.

---

#### Story 5.2: Dynamic Flecs ECS Component Synthesis & Archetype Registration
* **ID:** `STORY-5.2` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed) | **Quality Gate:** G4
* **User Story:** *As the ECS runtime, I want scenario data pods registered as dynamic Flecs component IDs and bound to entity archetypes at runtime, so that scenarios introduce custom state without modifying engine source code.*
* **Technical Tasks:**
  1. Use the Flecs C API dynamic component reflection to register scenario-defined packed structs (e.g., `PrinterComponent`, `VehicleComponent`, `ColdStorageComponent`) alongside `ContentRegistry` archetypes (`core_catalog.json`).
  2. Ensure all dynamically synthesized components are packed with strict 4-byte or 8-byte alignment and zero pointer indirection.
  3. Bind synthesized components to target entity archetypes (e.g., tool lockers, cooktops, delivery vans, server racks).
  4. Verify that archetype table queries operate at full native DOD iteration speed ($< 2\text{ ns}$ per entity iteration).
* **Acceptance Criteria:**
  * **Given** Scenario Beta (`docs/scenarios/beta_transit/README.md`) declares `VehicleComponent` (32 bytes),
  * **When** the scenario is ingested at runtime,
  * **Then** Flecs registers `flecs::entity component = ecs.component<VehicleComponent>()`,
  * **And** vehicle entities queryable via `ecs.each<VehicleComponent>()` execute at native ECS iteration speed.

---

#### Story 5.3: Spatial Voxel Palette Allocation & Material Uniform Buffering
* **ID:** `STORY-5.3` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 2 (Completed) | **Quality Gate:** G1
* **User Story:** *As the graphics and physics subsystems, I want scenario-defined materials assigned unique voxel `material_id` tags with physical properties uploaded to GPU uniform buffers, so that new materials render and conduct heat correctly.*
* **Technical Tasks:**
  1. Map scenario material definitions to 32-bit voxel palette indices:
     * Mat 15: `FAB_NODE`, Mat 16: `FILAMENT_SPOOL` (Scenario Alpha)
     * Mat 22: `COLD_STORAGE`, Mat 23: `INDUCTION_RANGE` (Scenario Gamma)
     * Mat 45: `WOOD_CORD` (Scenario Eta)
     * Mat 52: `CLEAN_BENCH` (Scenario Iota)
  2. Load physical parameters (density $\rho$, thermal conductivity $k$, electrical conductivity $\sigma$, moisture index $\mu$, combustibility) into the GPU `VoxelMaterialUniformBuffer`.
  3. Ensure voxel physics systems (SOR electrical flow, thermal diffusion) look up parameters from uniform arrays without branching.
* **Acceptance Criteria:**
  * **Given** cordwood voxels (`material_id = 45`) are stacked near a rocket stove,
  * **When** thermal diffusion ticks execute,
  * **Then** the wood heats up according to $k = 0.13\text{ W/m}\cdot\text{K}$ and moisture dries from $50\%$ to $< 18\%$,
  * **And** WebGPU shaders render the wood texture accurately via material ID palette lookup.

---

#### Story 5.4: Gibsonian Affordance Tree Generation & Cadastral Task Publishing
* **ID:** `STORY-5.4` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G4
* **User Story:** *As Founder 01, I want scenario task bounties translated into environmental affordances and posted to the Cadastral Slate, so that community members can claim work autonomously.*
* **Technical Tasks:**
  1. Parse scenario JSON-LD `TaskSpecification` blocks and generate Gibsonian affordance trees in spatial grid buckets (`AffordanceSystem` / `AffordanceBroker`).
  2. Populate prerequisites (`min_skill`, `required_tools`), somatic costs ($\dot{C}, \dot{F}$), and psychological valence.
  3. Translate scenario bounties into binary `SpatialIntentPayload` frames (`SpatialIntentSlot`, 320B) posted to the Cadastral Slate / Layer 6 lenses.
  4. Allow autonomous NPCs to evaluate and claim open tasks during the 06:00 Morning Circle.
* **Acceptance Criteria:**
  * **Given** Scenario Delta (`docs/scenarios/delta_childcare/README.md`) posts a 4-hour childcare supervision bounty (`domestic_care_token_minting == 0`),
  * **When** the 06:00 Morning Circle convenes,
  * **Then** the task appears on the Cadastral Slate as rotational non-monetizable solidarity care,
  * **And** an NPC with high `empathy` claims the affordance autonomously, freeing parents for construction.

---

#### Story 5.5: Upward Compilation Loop (Simulation to Bare-Metal Deployment)
* **ID:** `STORY-5.5` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G1–G6
* **User Story:** *As a community steward, I want policies and fixes stress-tested in Oasis simulation under accelerated headless clock soak to compile upwards into production edge daemon configurations, so that in silico discoveries improve physical node operations.*
* **Technical Tasks:**
  1. Implement execution trace recorder capturing failure modes (e.g., childcare chore rotation collapse, inverter black-start overload).
  2. Implement policy refinement compiler: translate verified in-game workflow adjustments (e.g., rotation rebalance tokens, pre-charge delays) into canonical JSON-LD and BPMN 2.0 XML schemas via external compiler tooling (`tools/sdd_compiler/`).
  3. Export refined schemas byte-compatible with Sovereign Stack Layer 4 (`col-execd`) and Layer 6 (`col-commonsd`).
  4. Generate deployable daemon package configurations for physical edge nodes.
* **Acceptance Criteria:**
  * **Given** an inverter black-start sequence in Scenario Upsilon fails due to battery inrush current,
  * **When** the player tests and validates a 5-minute pre-charge delay policy under accelerated simulation soak,
  * **Then** the SDD compiler exports the validated policy into `upsilon_shock.bpmn`,
  * **And** the compiled file deploys directly to `col-execd` on bare-metal hardware without schema errors.

---

#### Story 5.6: Automated Headless G1–G6 Quality Gate Verification Harness (25 Canonical Scenarios)
* **ID:** `STORY-5.6` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 4 (Completed; expanded V7.0 Waves A–F) | **Quality Gate:** G1–G6
* **User Story:** *As the QA engineer, I want an automated headless SITL test harness that executes all 25 canonical scenarios across Waves A–F against Quality Gates G1 through G6, so that zero regressions or physical law violations reach production.*
* **Technical Tasks:**
  1. Implement headless test runner compiling with Catch2 3.5.3: `test_scenario_runner --all-scenarios` covering Waves A (`zero_software`, `tau_genesis`, `sigma_burnout`), B (`gamma_kitchen`, `alpha_fabrication`, `beta_transit`), C (`delta_childcare`, `omicron_kinship`, `kappa_apprenticeship`, `zeta_lodging`), D (`eta_coppice`, `mu_extraction`, `theta_foundry`, `nu_fashion`, `xi_architecture`), E (`epsilon_coworking`, `iota_epistemic`, `lambda_cultural`, `pi_guild`), and F (`chi_paramedic`, `upsilon_shock`, `phi_elder`, `psi_mediation`, `rho_adversarial`, `omega_decoupling`).
  2. Implement automated gate assertion checkers:
     * G1: Thermodynamic Conservation ($\pm 10\%$ physical bounds, SOR error $< 10^{-4}$, 64-bit fixed-point SI core).
     * G2: Offline Autonomy (100% WAN disconnected execution, zero external pings).
     * G3: Byzantine & Sybil Immunity (spoofed sensors rejected, Sybil rings $> 3$ hops zero credit, $B=1$ anti-hijack).
     * G4: State Machine Invariants (zero hanging escrows, 30-tick watchdog, SAGAs, finite lease TTLs).
     * G5: Legacy Carapace Fiat Ingestion (Stripe/Green Amazon/fiat payloads compile cleanly without KYC identity leakage).
     * G6: Terminal Decoupling & Outward-Only Airgap (complete severance verification in Scenario Omega; zero live telemetry ingestion; strict `L1b <-> L2` adjacency).
  3. Integrate test harness into CI/CD pipeline, failing builds if any scenario fails a gate.
* **Acceptance Criteria:**
  * **Given** all 25 canonical scenarios across Waves A–F in `docs/03_SCENARIOS.md` and `docs/scenarios/<slug>/`,
  * **When** `test_scenario_runner` executes in headless mode,
  * **Then** all 25 scenarios pass Gates G1 through G6 in $< 60\text{ seconds}$ total execution time,
  * **And** zero memory leaks, zero hanging escrows, and zero NaN / IEEE-754 float-drift errors are detected.

---

### Epic 6: High-Performance Engine Core & WebGPU Amanatides & Woo Raymarcher (High-Performance Engine Core)
**Epic ID:** `EPIC-6` | **Total Estimate:** 34 Story Points | **Priority:** P0 Critical | **Baseline:** Completed (Sprints 1, 4)  
**Focus:** Implement C++20 Flecs ECS foundation, Amanatides & Woo DDA raymarcher in WebGPU WGSL, 7.40 ms frame budget (10.60 ms hard cap, 60 FPS), rigid 256.00 MB WASM linear memory partition table (zero runtime allocations), and cross-platform build pipeline (CMake, Ninja, LLVM 18, emsdk 3.1.56, vcpkg).

---

#### Story 6.1: Two-Level Hierarchical DDA Raymarcher in WGSL
* **ID:** `STORY-6.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G1
* **User Story:** *As an Oasis player, I want the volumetric voxel world rendered via an Amanatides & Woo 3D DDA shader in WebGPU WGSL, so that the engine sustains a locked 60 FPS in standard web browsers.*
* **Technical Tasks:**
  1. Implement Amanatides & Woo (1987) grid traversal algorithm in WebGPU WGSL shaders (`raymarch.wgsl` and inline `raymarch_wgsl.hpp`).
  2. Implement Two-Level Hierarchical DDA / coarse macro-chunk occupancy acceleration ($1\text{ bit per } 16 \times 16 \times 16$ block, 8 KB VRAM per sector).
  3. Accelerate ray traversal: primary rays skip empty air voids, reducing average ray steps from $\sim 45$ to $< 12$, and bounding worst-case traversal (`MAX_STEPS = 192` across expanded $[-64, 64]$ parcel bounds).
  4. Bound total lookups to execute full raymarching in $2.60\text{ ms} - 3.80\text{ ms}$.
* **Acceptance Criteria:**
  * **Given** an active sector rendered at $1920 \times 1080$ resolution,
  * **When** the DDA raymarcher executes in WebGPU,
  * **Then** traversal time is strictly $\le 3.80\text{ ms}$ on standard modern GPUs,
  * **And** primary ray steps average $< 12$ steps per pixel across open outdoor environments.

---

#### Story 6.2: 7.40 ms Active Frame Budget & Deferred PBR Pipeline
* **ID:** `STORY-6.2` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G1
* **User Story:** *As the graphics pipeline, I want the entire rendering pass structured within a 7.40 ms active frame budget (10.60 ms hard cap), so that 60 FPS is guaranteed with $> 36\%$ safety headroom.*
* **Technical Tasks:**
  1. Profile and enforce active frame phase allocations:
     * Phase 1: CPU Uniform Prep & Culling: $1.20\text{ ms}$
     * Phase 2: DDA Raymarch Traversal: $3.80\text{ ms}$
     * Phase 3: Two-Phase PBR & Emissive Lighting: $1.80\text{ ms}$
     * Phase 4: Cadastral CAD, Info-View Overlays & Fog of Legacy Pass: $0.60\text{ ms}$
     * **Total Active Frame Time:** $7.40\text{ ms}$ ($10.60\text{ ms}$ hard budget cap).
  2. Evaluate ambient occlusion, voxel emissive radiance (molten metal, hearths), and directional sunlight.
  3. Implement frame timer watchdog: if active frame exceeds $10.60\text{ ms}$, dynamically reduce ray step caps for distant peripheral chunks.
* **Acceptance Criteria:**
  * **Given** an intense simulation scene with active agents and multiple light sources,
  * **When** frame times are measured over 1,000 consecutive frames,
  * **Then** 99th percentile active frame time remains $\le 7.40\text{ ms}$,
  * **And** zero frames breach the $16.66\text{ ms}$ vsync threshold, sustaining a rock-solid 60 FPS.

---

#### Story 6.3: 256.00 MB WASM Linear Memory Partitioning (Zero Runtime Allocations)
* **ID:** `STORY-6.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G4
* **User Story:** *As the engine runtime, I want linear WebAssembly memory strictly partitioned into exactly 268,435,456 bytes (256.00 MB) with zero runtime heap allocations, so that the simulation runs indefinitely without memory fragmentation or browser OOM crashes.*
* **Technical Tasks:**
  1. Codify the static 256.00 MB WASM memory reconciliation table:
     * Partition 1: Active Sector Voxel Geometry (128 chunks @ 128 KB): $16.38\text{ MB}$
     * Partition 2: Voxel Macro-Chunk Grid (Coarse DDA): $32.00\text{ MB}$
     * Partition 3: Material Properties & Textures: $16.00\text{ MB}$
     * Partition 4: Flecs ECS World & Storage Tables: $32.00\text{ MB}$
     * Partition 5: Agent Psychology & Memory Rings ($816\text{B}$ unified `PsychologyComponent`): $8.00\text{ MB}$
     * Partition 6: UHAI Lock-Free Ring Buffers: $4.00\text{ MB}$
     * Partition 7: Audio Waveform & Somatic Cache: $32.00\text{ MB}$
     * Partition 8: Cadastral CAD & Mesh Buffers: $16.00\text{ MB}$
     * Partition 9: Emscripten Heap & Thread Stacks: $32.00\text{ MB}$
     * Partition 10: Reserved Safety Cushion (Staging Buffers): $67.62\text{ MB}$
     * **Total Static Sum:** Exactly $256.00\text{ MB}$ ($268,435,456\text{ bytes}$).
  2. Implement custom linear arena allocators for each partition.
  3. Install memory hooks asserting zero calls to `malloc()`, `calloc()`, or `operator new()` inside the simulation tick loop.
* **Acceptance Criteria:**
  * **Given** the Oasis WASM client running in Chrome/Firefox for 24 continuous hours,
  * **When** memory usage is monitored via browser devtools,
  * **Then** total linear memory remains pinned at exactly $256.00\text{ MB}$ ($0\text{ bytes}$ heap drift),
  * **And** running the simulation tick loop asserts zero runtime heap allocation violations.

---

#### Story 6.4: Cross-Platform Build Pipeline & Toolchain Manifest
* **ID:** `STORY-6.4` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G2
* **User Story:** *As a developer, I want a unified CMake 3.28+ build pipeline supporting native macOS (Homebrew), native Linux (APT), and WebAssembly (emsdk 3.1.56), so that identical code compiles cleanly across all platforms.*
* **Technical Tasks:**
  1. Author `CMakeLists.txt` enforcing `-std=c++20`, strict compiler warnings (`-Wall -Wextra -Wpadded -Werror -Wconversion -Wshadow`), and SIMD optimizations (`-march=armv8-a` / `-mavx2`).
  2. Configure `vcpkg.json` manifest mode for cross-platform dependencies: Flecs 3.2.11, GLM 1.0.1, spdlog 1.14.1, nlohmann-json 3.11.3, Catch2 3.5.3, SDL2 2.30.2.
  3. Configure Emscripten toolchain flags: `-sUSE_PTHREADS=1`, `-sUSE_WEBGPU=1`, `-sINITIAL_MEMORY=268435456`, `-sMAXIMUM_MEMORY=268435456`, `-sALLOW_MEMORY_GROWTH=0`, `-sEXPORTED_RUNTIME_METHODS=ccall,cwrap`.
  4. Validate builds on macOS Apple Silicon, Ubuntu 22.04 LTS, and WASM.
* **Acceptance Criteria:**
  * **Given** a clean clone of the repository,
  * **When** running `cmake -B build -G Ninja && cmake --build build` on macOS or Linux,
  * **Then** compilation completes with zero warnings and zero errors under `-Wall -Wextra -Wpadded -Werror`,
  * **And** compiling via `emcmake cmake -B build-wasm` produces valid `.wasm` and `.js` artifacts.

---

#### Story 6.5: Cadastral Axonometric Slate & Dual Viewport Camera System
* **ID:** `STORY-6.5` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G4
* **User Story:** *As a player, I want to seamlessly toggle between a tactile 3D perspective camera and an axonometric Cadastral Slate blueprint view, so that I can easily plan construction and monitor exergy networks.*
* **Technical Tasks:**
  1. Implement Dual Viewport System:
     * Camera Mode 1: 3D Perspective / POI Spherical Arcball Camera (tactile kinematics, tool swings, dynamic weather).
     * Camera Mode 2: Cadastral Axonometric Slate (orthographic isometric projection, blueprint vectors, exergy/water overlays).
  2. Implement smooth 400 ms cubic Hermite transition curve maintaining focal point alignment.
  3. Render Cadastral CAD line vectors and blueprint stamps using WebGPU primitive pipelines.
* **Acceptance Criteria:**
  * **Given** the player is in 3D perspective mode,
  * **When** the player presses `Tab` or clicks the Slate icon,
  * **Then** the camera transitions smoothly over 400 ms to the axonometric slate view without visual pop-in,
  * **And** blueprint construction overlays display exergy conduits and water pipes accurately.

---

### Epic 7: Universal Human-Agent Interface (UHAI) Shared-Memory IPC & SITL Telemetry (UHAI IPC & Telemetry)
**Epic ID:** `EPIC-7` | **Total Estimate:** 30 Story Points | **Priority:** P0 Critical | **Baseline:** Completed (Sprints 1, 4; Fixed-Point SI hardening in `STORY-16.3`)  
**Focus:** Implement the lock-free Single-Producer Single-Consumer (SPSC) shared memory ring buffer at `/dev/shm/uhai_telemetry.ring` (< 50 µs latency, 3 cache line header isolation), Emscripten browser adapter (`SharedArrayBuffer`), strict enforcement of 6 Anti-Bleed / Fixed-Point SI Invariants and `L1b <-> L2` Layer Adjacency across all 9 daemons, and outward-only physical airgap isolation between `QUALITY_SIMULATED` and `QUALITY_HARDWARE_ROOT`.

---

#### Story 7.1: Lock-Free SPSC Shared Memory Ring Buffer in `/dev/shm`
* **ID:** `STORY-7.1` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G6
* **User Story:** *As the UHAI IPC subsystem, I want a lock-free SPSC shared memory ring buffer in `/dev/shm` delivering $< 50\ \mu\text{s}$ latency with 3-cache-line header isolation, so that the Oasis engine exchanges canonical fixed-point SI telemetry with Sovereign Stack Layer 2 (`col-meshd` SITL bridge) without lock contention.*
* **Technical Tasks:**
  1. Define `SharedRingHeader` struct occupying exactly 3 cache lines (192 bytes):
     * Cache line 0: `producer_write_index` (atomic uint32_t) & `dropped_frames_counter`.
     * Cache line 1: `consumer_read_index` (atomic uint32_t).
     * Cache line 2: Static ring configuration (slot count, magic number, protocol version).
  2. Define `TelemetrySlot` struct padded to 64 bytes (1 cache line), holding `TelemetrySample` (upgraded in `STORY-16.3` to canonical 64-bit fixed-point SI integers: `sample_rate_mhz` / `fps_milli` and `homeostatic_strain_bp` / `founder_stress_bp`, preserving the 64B cache-line slot and zero floating-point fields).
  3. Pre-allocate 1,024 slots ($1,024 \times 64 = 65,536\text{ B}$). Total SHM file size: exactly 65,728 bytes.
  4. Create `/dev/shm/uhai_telemetry.ring` with POSIX `0660` permissions.
  5. Implement lock-free atomic push and pop operations using acquire-release memory order semantics.
* **Acceptance Criteria:**
  * **Given** Oasis producing telemetry and the SITL bridge consuming at 1,000 Hz,
  * **When** IPC latency is measured over 100,000 samples,
  * **Then** 99.9th percentile latency is strictly $< 50\ \mu\text{s}$,
  * **And** cache-line separation eliminates false sharing, verifying zero CPU core cache stalls.

---

#### Story 7.2: Emscripten Browser Transport Adapter (`SharedArrayBuffer`)
* **ID:** `STORY-7.2` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G2, G6
* **User Story:** *As the browser client, I want the UHAI ring buffer mapped to `SharedArrayBuffer` using background Web Workers with `Atomics.wait()` and `Atomics.notify()`, so that telemetry streaming never introduces UI jitter on the main thread.*
* **Technical Tasks:**
  1. Implement Emscripten bridge mapping `/dev/shm` memory semantics to `SharedArrayBuffer` in WebAssembly.
  2. Spawn a dedicated background Web Worker for UHAI IPC transport.
  3. Use JavaScript `Atomics.wait()` and `Atomics.notify()` for low-latency thread coordination without busy-waiting.
  4. Stream telemetry samples to/from the main WebAssembly thread via zero-copy shared memory views.
* **Acceptance Criteria:**
  * **Given** Oasis running in a web browser with `Cross-Origin-Opener-Policy: same-origin` and `Cross-Origin-Embedder-Policy: require-corp`,
  * **When** UHAI telemetry streams at 100 Hz,
  * **Then** zero garbage collection spikes or main-thread frame drops occur,
  * **And** message latency remains strictly $< 1.0\text{ ms}$ inside the browser sandbox.

---

#### Story 7.3: Enforcement of the Anti-Bleed Invariants, Fixed-Point SI Core, `L1b <-> L2` Adjacency & Outward-Only Manifest
* **ID:** `STORY-7.3` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 1 (Completed) | **Quality Gate:** G6
* **User Story:** *As the system architect, I want continuous static analysis and runtime assertion checks enforcing the Anti-Bleed Invariants, Canonical 64-bit Fixed-Point SI Core (`CCI-6`), Strict Layer Adjacency (`L1b <-> L2`), and the Outward-Only Telemetry Producer Law, so that game code never couples with Sovereign Stack daemons, uses IEEE-754 floats in UHAI/L2–L7 payloads, or ingests live physical telemetry.*
* **Technical Tasks:**
  1. Author static architecture linter rule asserting zero symbols from `col-*` daemons in the Oasis client binary (Anti-Bleed Inv 1) and verifying that Oasis IPC is restricted exclusively to the `/dev/shm` UHAI ring (`L1b <-> L2 col-meshd SITL bridge`).
  2. Assert zero Ed25519, FROST, or BBS+ private key representations in Oasis structs; verify Oasis holds only opaque 32-byte `founder_did_handle` (Anti-Bleed Inv 2).
  3. Assert zero libp2p, WebRTC, or LoRa symbols in Oasis (Anti-Bleed Inv 3).
  4. Assert zero XML parsing libraries (`pugixml`, `tinyxml`) in Oasis; verify spatial intents emit as canonical fixed-point `SpatialIntentPayload` frames inside 320-byte `SpatialIntentSlot` (Anti-Bleed Inv 4).
  5. Assert zero fiat currency symbols (`$`, `USD`, `fiat_ledger`) in the L1b–L5 thermodynamic core (all `$20,000` / `2,000,000 cents` L7 carapace accounting resides strictly behind the L6/L7 boundary) and verify zero IEEE-754 `float`/`double` fields in UHAI/L2–L7 payloads (Anti-Bleed Inv 5 & `CCI-6`).
  6. Assert that Oasis telemetry ring interfaces operate strictly as **outward producers** of `QUALITY_SIMULATED (0x01)` samples and contain zero code paths that ingest `QUALITY_HARDWARE_ROOT (0x02)` live physical sensor telemetry to recalibrate game state.
* **Acceptance Criteria:**
  * **Given** the compiled Oasis binary and source code,
  * **When** the architectural audit script `scripts/verify_anti_bleed.sh` runs,
  * **Then** all Anti-Bleed Invariants, Fixed-Point SI constraints, `L1b <-> L2` Layer Adjacency, and the Outward-Only Telemetry Producer check pass with zero violations,
  * **And** any pull request introducing bleeding dependencies, UHAI floats, or live sensor ingestion fails CI automatically.

---

#### Story 7.4: Hardware-in-the-Loop Isolation & Outward-Only Airgap Invariant
* **ID:** `STORY-7.4` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G6
* **User Story:** *As the edge security engineer, I want synthetic telemetry strictly tagged `QUALITY_SIMULATED` (0x01), produced outward-only by Oasis, and barred from physical hardware actuation, so that simulation bugs or testing runs can never actuate physical node hardware or blur simulation demarcation.*
* **Technical Tasks:**
  1. Define telemetry quality flags in `TelemetrySample`:
     * `QUALITY_SIMULATED = 0x01` (emitted outward by Oasis or SITL test harnesses).
     * `QUALITY_HARDWARE_ROOT = 0x02` (emitted by physical hardware secure elements).
  2. Implement hardware airgap filter in `col-telemetryd` (Layer 1): all physical relays, breakers, and solenoids strictly require `QUALITY_HARDWARE_ROOT` signed by Layer 5 keys and authorized via Layer 4 execution sagas.
  3. Verify that any packet tagged `QUALITY_SIMULATED` attempting to trigger a physical GPIO pin or Modbus register is immediately dropped and logged as a security violation, and verify that Oasis rejects any inward `QUALITY_HARDWARE_ROOT` calibration stream.
* **Acceptance Criteria:**
  * **Given** an Oasis SITL test harness injecting synthetic inverter trip commands tagged `QUALITY_SIMULATED`,
  * **When** the packet reaches `col-telemetryd`,
  * **Then** the hardware daemon rejects the actuation command,
  * **And** physical circuit breakers remain untouched, mathematically verifying the outward-only airgap invariant.

---

#### Story 7.5: Software-In-The-Loop (SITL) Headless Digital Twin Harness
* **ID:** `STORY-7.5` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 4 (Completed) | **Quality Gate:** G2, G6
* **User Story:** *As the QA engineer, I want to execute Oasis as a headless Software-In-The-Loop (SITL) digital twin paired with the 9 live Sovereign Stack daemons in local test environments, so that we can stress-test edge protocols prior to bare-metal deployment.*
* **Technical Tasks:**
  1. Implement headless execution mode: `./oasis_engine --headless --sitl --ticks 100000`.
  2. Connect headless engine over UHAI (`L1b <-> L2`) to all **9 native Sovereign Stack test daemons** (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-adversaryd`, `col-gatewayd`, and `col-swarmd`).
  3. Execute accelerated headless clock stress-testing of microgrid black-starts (Scenario Upsilon) and trade clearances (Scenario Pi).
  4. Log state convergence, exergy conservation, and CRDT synchronization traces.
* **Acceptance Criteria:**
  * **Given** the 9 Sovereign Stack daemons running in local test containers,
  * **When** Oasis runs in headless SITL mode for 100,000 ticks under accelerated headless clock soak,
  * **Then** state synchronizes smoothly across UHAI IPC without deadlock,
  * **And** SITL run verifies system stability across all six Quality Gates prior to hardware flashing.

---

### Epic 8: Tactile 3D Navigation, POI Arcball Camera & Spatial Context Designator
**Epic ID:** `EPIC-8` | **Total Estimate:** 23 Story Points | **Priority:** P0 Critical | **Target Sprint:** Dual Sprint 11  
**Focus:** Replace abstract hotkeys and flat 2D-only camera panning with a dynamic Point-of-Interest (POI) Spherical Arcball Camera (`Shift + Right Click` raycast origin with 3D wireframe reticle, spherical $(\theta, \phi)$ orbit, `Shift + Mouse Wheel` radial zoom $r$, automatic/manual roof cutaway `z_cutaway_level`, and expanded $[-64, 64]$ DDA bounds) and a Dwarf Fortress / RimWorld-inspired tactile Spatial Designator (Right-Click voxel evaluator & contextual action menu with prerequisite badges + Left-Click 3D designation volume painter with stockpile hauling and canonical 264-byte `SpatialIntentPayload` dispatch over `L1b -> L2` UHAI).

---

#### Story 8.1: Dynamic Point-of-Interest (POI) Spherical Arcball Camera & Roof Cutaway
* **ID:** `STORY-8.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 | **Quality Gate:** G1, G4
* **User Story:** *As an Oasis player navigating the 3D voxel enclave, I want `Shift + Right Click` to raycast the exact voxel clicked as a dynamic Point-of-Interest (POI) pivot highlighted by a 3D wireframe reticle, mouse drag to smoothly orbit azimuth ($\theta$) and elevation ($\phi$) around that voxel, `Shift + Mouse Wheel` to adjust radial distance ($r$), and automatic/manual roof cutaway (`z_cutaway_level`) so I can inspect and click inside enclosed rooms or survey the full $128 \times 128$ parcel.*
* **Technical Tasks:**
  1. Expand DDA raymarching and CPU raycasting spatial bounds in lockstep across **all three files**—`core/1_simulation/shaders/raymarch.wgsl`, `core/1_simulation/src/raymarch_wgsl.hpp`, and `core/1_simulation/src/raycaster.hpp`—from `|x| <= 28, z in [-28, 28]` (`MAX_STEPS = 128`) to **`|x| <= 64, y in [0, 32], z in [-64, 64]` (`MAX_STEPS = 192`)** so the entire $128 \times 128$ parcel is raycastable and renderable.
  2. Define `ArcballCameraComponent` (`alignas(32)`, 32 bytes, `-Wpadded` clean) in Flecs ECS storing `poi_origin` (`glm::vec3`, 12B), `azimuth_theta` (`float`, 4B, unbounded $[0, 2\pi)$), `elevation_phi` (`float`, 4B, strictly clamped to $[5.0^\circ, 85.0^\circ]$ / $[0.0873\text{ rad}, 1.4835\text{ rad}]$ to prevent gimbal flip and subterranean clipping), `radius_r` (`float`, 4B, strictly clamped to $[2.0\text{ m}, 150.0\text{ m}]$), `target_radius_r` (`float`, 4B), and `active_flags` (`uint32_t`, 4B).
  3. Implement `Shift + Right Click` initial press handler with **Ray-Miss No-Op Guard**: invoke `ScreenToWorldRaycast` (`raycaster.hpp`) from screen-space cursor coordinates $(u, v)$ to intersect the first non-air voxel $(x_p, y_p, z_p)$ below `z_cutaway_level`. **When `ScreenToWorldRaycast` returns `hit.hit == false` (clicking sky or out-of-bounds), `Shift + Right Click` is a strict no-op (preserving the existing `poi_origin` and never snapping the POI pivot to `{0, 0, 0}`).** On a valid hit (`hit.hit == true`), lock `poi_origin = vec3(x_p + 0.5f, y_p + 0.5f, z_p + 0.5f)` and render a **3D Wireframe POI Reticle** (`poi_reticle_pos` in `CameraUniforms`) around the pivot voxel during orbit/zoom.
  4. Implement spherical orbit kinematics on `Shift + Right Click` drag with **Shortest-Arc Angular Wrap**: map cursor delta $(\Delta x, \Delta y)$ to angular velocities $\Delta \theta = -k_{\text{orbit}} \cdot \Delta x$ and $\Delta \phi = k_{\text{orbit}} \cdot \Delta y$, using **shortest-arc angular wrap (`std::remainder(target_theta - current_theta, 2.0f * PI)`)** during azimuth $\theta$ interpolation so crossing the $0 / 2\pi$ seam never causes a $360^\circ$ camera spin, and compute eye position in world space:
     $$\mathbf{P}_{\text{eye}} = \mathbf{P}_{\text{POI}} + r \begin{bmatrix} \cos\phi \sin\theta \\ \sin\phi \\ \cos\phi \cos\theta \end{bmatrix}$$
     and implement `Shift + Mouse Wheel` logarithmic radial zoom $r_{\text{target}} = \text{clamp}(r \cdot \exp(-k_{\text{zoom}} \cdot \Delta w), 2.0, 150.0)$ with critically damped smoothing ($r(t + \Delta t) = \text{lerp}(r(t), r_{\text{target}}, 1 - \exp(-18.0 \cdot \Delta t))$) while preserving `Shift + Left Click` 2D planar panning (N, E, S, W).
  5. Implement **Automatic & Manual Roof/Wall Cutaway (`z_cutaway_level` uniform in `CameraUniforms`):**
     * Manual toggle via `PageUp` / `PageDown` (or `[` / `]`) steps `z_cutaway_level` vertically through $y \in [1, 32]$.
     * Automatic trigger: when `radius_r < 12.0f` and `poi_origin` lies inside an `ENCLOSED_INSULATED` room (or under `MAT_ROOF_SHINGLE`), automatically lower `z_cutaway_level` below the roof ceiling height so both the WGSL raymarcher (`raymarch.wgsl` / `raymarch_wgsl.hpp`) and CPU mouse raycaster (`raycaster.hpp`) cull roof voxels and allow direct viewing and clicking of interior floor voxels.
* **Acceptance Criteria:**
  * **Given** the player holds `Shift` and right-clicks on a voxel at $(52, 4, -48)$ inside an enclosed cabin (and subsequently `Shift + Right Clicks` on open sky where `hit.hit == false`),
  * **When** the player drags the mouse across the $0 / 2\pi$ azimuth boundary and scrolls `Shift + Mouse Wheel` to zoom in to $r = 8.0\text{ m}$ (or presses `PageDown`),
  * **Then** the sky click is a strict no-op (never snapping POI to `{0,0,0}`), the valid hit locks the 3D Wireframe POI Reticle to $(52.5, 4.5, -47.5)$, azimuth $\theta$ interpolates via `std::remainder(target_theta - current_theta, 2*PI)` without $360^\circ$ spin, pitch $\phi \in [5.0^\circ, 85.0^\circ]$ and $r \in [2.0\text{ m}, 150.0\text{ m}]$ remain strictly clamped, and `z_cutaway_level` slices away `MAT_ROOF_SHINGLE` so interior floors are clickable,
  * **And** verified by Catch2 suite `test_arcball_and_designator.cpp` and Playwright `scripts/verify_canvas.js` / `tests/verify_canvas.js`.

---

#### Story 8.2: Right-Click Spatial Voxel Evaluator, Full Shelter Context Menu & DOM/SDL2 Input Isolation
* **ID:** `STORY-8.2` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 | **Quality Gate:** G4
* **User Story:** *As a player, I want an unmodified Right-Click on any 3D voxel to evaluate its material, structural state, and occupying entity and pop up a contextual action menu `#voxel-context-menu` with upfront `kcal`, `Focus`, and material/tool prerequisite badges—covering earthworks, hardware, hauling, and full wall/door/roof/hearth shelter construction—without browser context menus or click-through bugs.*
* **Technical Tasks:**
  1. Enforce **DOM & SDL2 Input Isolation**:
     * In `core/1_simulation/shell_minimal.html`, attach `event.preventDefault()` on `contextmenu` across `.oasis-viewport-container` and `#canvas` so browser right-click menus never appear.
     * In `core/1_simulation/src/main.cpp`, remove the legacy `SDL_BUTTON_RIGHT` `mousedown` blueprint-cycling handler so right-click is dedicated cleanly to `Shift + Right Click` Arcball orbit and unmodified `Right-Click` release (`< 5 px` drag threshold) Context Menu evaluation.
     * Enforce `pointer-events: auto` and `event.stopPropagation()` on `#voxel-context-menu`, `#time-warp-bar`, and `#epoch-reconcile-modal` so clicking HUD buttons never leaks a `Left-Click` raycast onto the 3D canvas behind them.
  2. Implement `SpatialVoxelEvaluator` service: on unmodified `Right-Click` release, execute a 3D DDA raycast (`raycaster.hpp`, respecting `z_cutaway_level`) to retrieve `VoxelHitResult { glm::ivec3 coord, uint16_t material_id, uint8_t flags, flecs::entity_t occupant_id }`.
  3. Define complete context resolution rules mapping `VoxelHitResult` to valid `ContextActionDescriptor` options so players can construct enclosed $>18^\circ\text{C}$ rooms from scratch:
     * **Dirt / Topsoil / Turf Voxel (`MAT_DIRT`, `MAT_TURF`):** `[Dig Swale]`, `[Plant Cover Crop]`, `[Designate Haul Zone]`, `[Build Wall: Cob / Urbanite]`
     * **Foundation / Wall / Perimeter Voxel (`MAT_FOUNDATION`, `MAT_URBANITE`, `MAT_COB`, `MAT_TIMBER_WALL`):** `[Build Wall: Cob / Urbanite]`, `[Install Door: Insulated Timber]`, `[Build Roof: Timber & Shingle]`, `[Build Hearth: Rocket Mass Heater]`, `[Install Hardware: Inverter]`, `[Erect Solar Blueprint]`
     * **Loose Item / Resource Voxel (`MAT_ITEM_CRATE`, `MAT_CORDWOOD`, `MAT_URBANITE_CHUNK`, `MAT_CLAY_COB_LUMP`):** `[Haul to Storage]`
     * **Interior Floor / Clearing Voxel (`MAT_TIMBER_FLOOR`, `MAT_CLEARING`, `MAT_BELL_TENT`):** `[Designate Sleep Zone]`, `[Designate Recreation Zone]`, `[Build Hearth: Rocket Mass Heater]`
     * **Active Designation / Blueprint Voxel:** `[Cancel Designation]`
  4. Render `#voxel-context-menu` anchored at screen-space coordinates $(u, v)$, displaying voxel telemetry (material name, temperature $^\circ\text{C}$, moisture $\%$, enclosure state) and **upfront cost & prerequisite badges** on every menu row (e.g., `[Build Wall: Cob] — 120 kcal | 8 Focus | Req: 2x Clay/Cob Lump`).
* **Acceptance Criteria:**
  * **Given** the player right-clicks on a Dirt or Foundation voxel in the 3D viewport,
  * **When** `SpatialVoxelEvaluator` resolves the hit,
  * **Then** the native browser context menu is suppressed, `#voxel-context-menu` renders with full shelter/earthwork/hardware options and upfront `kcal`, `Focus`, and material prerequisite badges,
  * **And** clicking an option inside `#voxel-context-menu` activates `DESIGNATOR_PAINT_MODE` without leaking a click event into the underlying SDL2 canvas (`test_arcball_and_designator.cpp` & `scripts/verify_canvas.js`).

---

#### Story 8.3: Left-Click Designation Painter, 256-Voxel Volume Cap, Stockpile Hauling & Canonical 264-Byte `SpatialIntentPayload` Dispatch
* **ID:** `STORY-8.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 | **Quality Gate:** G1, G4, G6
* **User Story:** *As a player in `DESIGNATOR_PAINT_MODE`, I want Left-Click drag/click to paint 3D designation volumes (clamped to $\le 256$ voxels per drag) with Valid (Cyan/Amber) vs. Invalid (Crimson) WGSL previews, a floating cursor tally badge, physical resource drops & stockpile hauling, and canonical 264-byte `SpatialIntentPayload` dispatch across `L1b -> L2` UHAI, so that agents gather materials and execute construction without overflowing GPU or IPC buffers.*
* **Technical Tasks:**
  1. Implement `DesignationPainterSystem` with **256-Voxel Bounding-Box Volume Cap (`MAX_DESIGNATION_VOXELS = 256`)**: when in `DESIGNATOR_PAINT_MODE`, `Left-Click` press records $\mathbf{V}_{\text{start}} = (x_0, y_0, z_0)$ and drag updates $\mathbf{V}_{\text{end}} = (x_1, y_1, z_1)$, forming an axis-aligned 3D bounding box $\mathcal{B} = [\min(\mathbf{V}_{\text{start}}, \mathbf{V}_{\text{end}}), \max(\mathbf{V}_{\text{start}}, \mathbf{V}_{\text{end}})]$. **Strictly clamp total designated volume $|\mathcal{B}| \le 256\text{ voxels}$ per drag operation** (rendering oversized drag bounds in Crimson `[Volume Cap: Max 256 Voxels]`) so a single drag can never overflow the 1,024-slot `GpuDynamicVoxelBuffer` or `/uhai_intent` SPSC ring buffer.
  2. Render **Tactile Drag Previews & Cursor Tally Badge**:
     * In `DynamicVoxelStore` / WGSL, highlight valid target voxels inside $\mathcal{B}$ ($\le 256$ voxels) with pulsing **Cyan/Amber** holographic wireframes and invalid/obstructed/missing-material/over-cap voxels in **Crimson**.
     * Render a floating HTML/CSS cursor tally badge during drag displaying volume dimensions, voxel count ($N / 256$), total `kcal` & `Focus` cost, and required material count (e.g., `6x1x1 Swale (6/256) | 480 kcal | +6 Clay/Cob Lumps`).
     * Render a 3D floating radial/bar work-progress indicator above any voxel currently being excavated or constructed by an agent.
  3. Implement the **Physical Resource Drop & Stockpile Hauling Loop**:
     * Completing `[Dig Swale]` on Dirt spawns physical loose `MAT_CLAY_COB_LUMP` item entities; completing asphalt/concrete quarrying spawns `MAT_URBANITE_CHUNK` entities.
     * Painting `[Designate Haul Zone]` attaches a `StockpileZoneComponent` to the designated floor volume, which automatically generates background `[Haul to Storage]` jobs for loose items on the parcel.
     * Executing `[Build Wall: Cob / Urbanite]`, `[Install Door: Insulated Timber]`, `[Build Roof: Timber & Shingle]`, or `[Build Hearth: Rocket Mass Heater]` deducts the required materials from the nearest `StockpileZoneComponent` (or Starter Supply Crate) conserving mass (Gate G1).
  4. Preserve and populate the canonical **264-byte `SpatialIntentPayload` (`alignas(8)`)** (migrating `spatial_origin[3]`/`spatial_extents[3]` to 64-bit fixed-point SI `spatial_origin_mm[3]`/`spatial_extents_mm[3]` inside the immutable **320-byte `SpatialIntentSlot`** under `STORY-16.3`) in `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` (`static_assert(sizeof(SpatialIntentSlot) == 320)`), pushing the work order into Flecs ECS (`AdvisoryIntentionQueue` / `AffordanceSystem` with universal `affordance.look` and `affordance.inspect`) and emitting the frame across the `/dev/shm` UHAI ring buffer strictly via **`L1b -> L2` (`col-meshd` SITL ingress)** for upward routing (`L2 -> L3 -> L4 col-execd`).
  5. **Phase 3B Grounded Extension (`GardenPlotScope` & `HaulingPhysics`):** Pair voxel staking with physical `GardenPlotScope` dimensions (`origin_x`, `origin_z`, `width_tiles`, `length_tiles`, `area_m2`, `scale_units`) dynamically scaling L4 BOM inputs (`4 * scale_units` cedar planks, `scale_units` compost bags & seed packets), and enforce `MatterPhase` (`LIQUID` $0\,\mathrm{mL}$ bare-hand limit, `GRANULAR_PARTICULATE` $500\,\mathrm{g}$ scoop limit, `DISCRETE_SOLID` $>40\,\mathrm{kg}$ dolly/wheelbarrow limit) with autonomous 4-stage `TaskStage` (`WALK_TO_FETCH_TOOL -> WALK_TO_STATION -> PERFORM_WORK -> WALK_TO_PARK_TOOL`) kinematics (`core/1_simulation/src/engine/logistics/hauling_physics.hpp`).
* **Acceptance Criteria:**
  * **Given** the player selects `[Dig Swale]` and left-click drags a $4 \times 1 \times 1$ volume on Dirt (and attempts an oversized $20 \times 20 \times 1 = 400$ voxel drag),
  * **When** `DesignationPainterSystem` evaluates the drag volumes,
  * **Then** the 400-voxel drag is clamped/rejected at `MAX_DESIGNATION_VOXELS = 256` in Crimson without overflowing the 1,024-slot `GpuDynamicVoxelBuffer` or `/uhai_intent` ring, while the $4 \times 1 \times 1$ volume renders Cyan/Amber, emits a `SpatialIntentSlot` frame (`L1b -> L2`), and drops `MAT_CLAY_COB_LUMP` items hauled via matter-phase tools to `StockpileZoneComponent` (`test_arcball_and_designator.cpp` & `test_pathfinding_hauling_and_kitchen.cpp`).

---

### Epic 9: Biological & Psychological Homeostasis — The Chill Loop & Phase 3B Epistemic Feel
**Epic ID:** `EPIC-9` | **Total Estimate:** 21 Story Points | **Priority:** P0 Critical | **Target Sprint:** Dual Sprint 12 (Extended by Completed Phase 3B / Pillar 9 Baseline)  
**Focus:** Counterbalance the thermodynamic and psychological drain loops by implementing the "Chill Loop" recovery ECS systems: dirty-flag cached 3D flood-fill enclosed thermal room detection (`MAX_BFS_VISITED = 512` voxels hard node cap, $>18^\circ\text{C}$, `+45 Focus/hr` sleep recovery, passable airtight `MAT_DOOR` voxels, and `F1–F4` Info-View shader overlays), the **Day 1 Genesis Survival Camp Bootstrap**, somatic food/water consumption affordances, designated Recreation Zones draining `Stress` (`-25%/hr` solo, `-40%/hr` social), the involuntary `BURNOUT` state at 100% `Stress` with life-critical somatic preemption, and Phase 3B / Pillar 9 grounded mechanics (**1-to-5 Qualitative Biological Feel Strip** enforcing epistemic privacy in `hud_feel.js`, degraded suburban earthworks soil & **3-tier agronomy epistemic skill curve** $\pm 28\% \to \pm 9\% \to \pm 1.5\%$ in `crop_cultivar.hpp`, and the **`$20,000` `BANK-LOT402-CHECKING` reserve** with 12h Green Amazon autonomous grocery drain).

---

#### Story 9.1: Dirty-Flag Cached Thermal Room Flood-Fill (`MAX_BFS_VISITED = 512`), Passable Doors, `F1–F4` Overlays & Insulated Sleep Recovery (`+45 Focus/hr`)
* **ID:** `STORY-9.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Dual Sprint 12 | **Quality Gate:** G1, G4
* **User Story:** *As Founder 01 sleeping in a designated `[Sleep Zone]`, I want the engine to verify via a dirty-flag cached 3D flood-fill (`MAX_BFS_VISITED = 512` voxels hard node cap) whether I am inside a thermally insulated, enclosed voxel room (with passable doors and roof) at $>18.0^\circ\text{C}$, halting cold caloric burn ($\dot{C}_{\text{thermal}} = 0$), regenerating `+45 Focus/hr`, and providing `F1–F4` Info-View shader overlays so the player can immediately spot and patch any thermal leaks.*
* **Technical Tasks:**
  1. Implement **Dirty-Flag Cached `ThermalEnclosureSolver` with Hard Node Cap (`MAX_BFS_VISITED = 512`)**:
     * Maintain `bool room_enclosure_dirty` on `SleepZoneComponent` / `EnclosureCacheComponent`, set to `true` **only** when a voxel is mutated in `DynamicVoxelStore` or a new zone is placed.
     * When `room_enclosure_dirty == true`, first run an $O(H)$ vertical $+Y$ sky-column ray check from each zone floor voxel to verify an overhead `MAT_ROOF_SHINGLE` or `MAT_BELL_TENT` canopy exists; if open to sky, immediately mark `UNENCLOSED` and record the missing roof coordinate as a `leak_voxel`.
     * If roofed, execute a bounded 3D breadth-first flood-fill with a strict **`constexpr size_t MAX_BFS_VISITED = 512` visited-voxels hard node cap** (never an unbounded radius-32 $274\text{k}$-voxel search; uses a fixed 512-element static ring queue with zero heap allocations). If `visited_count > MAX_BFS_VISITED`, immediately terminate BFS and classify the volume as `UNENCLOSED` (open exterior or oversized hall). Treat `MAT_TIMBER_WALL`, `MAT_COB`, `MAT_URBANITE`, `MAT_ROOF_SHINGLE`, `MAT_BELL_TENT`, and **`MAT_DOOR` (`Insulated Timber Door`)** as airtight boundary barriers for thermal enclosure while keeping `MAT_DOOR` passable to agent A* pathfinding. Clear `room_enclosure_dirty = false` and cache the result.
  2. Compute interior room equilibrium temperature $T_{\text{room}}$ factoring wall thermal resistance ($R$-value) and interior heat sources (`MAT_ROCKET_HEATER`, camp stove, metabolic heat):
     $$\frac{dT_{\text{room}}}{dt} = \frac{\dot{Q}_{\text{heaters}} + \dot{Q}_{\text{metabolic}}}{C_{\text{thermal}}} - \frac{T_{\text{room}} - T_{\text{ambient}}}{R_{\text{envelope}} \cdot C_{\text{thermal}}}$$
  3. Standardize **`SleepRecoverySystem` Rates**: when an agent sleeps in a `[Sleep Zone]` inside an `ENCLOSED_INSULATED` room with $T_{\text{room}} > 18.0^\circ\text{C}$, set cold-exposure excess caloric burn to zero ($\dot{C}_{\text{thermal}} = 0$, clamping metabolic rate to $1.0\times$ basal rest burn $2,000\text{ kcal/day}$), regenerate `short_term_focus` at exactly **`+45 Focus/hr`** (clamped to $255$), and decay `circadian_sleep_debt` to $0$.
  4. Implement **`F1–F4` Info-View Shader Overlays** (`overlay_mode` uniform in `CameraUniforms` rendered in `raymarch.wgsl` / `raymarch_wgsl.hpp`):
     * **`F1` Thermal & Enclosure Overlay:** Renders enclosed $>18.0^\circ\text{C}$ interior volumes in warm emerald-green tint and pulses any unsealed gap / missing roof `leak_voxel` in bright icy-blue so players can instantly diagnose why a room isn't insulated.
     * **`F2` Exergy & Water Overlay:** Highlights electrical SOR conductance lines and water swale/cistern networks.
     * **`F3` Stockpile & Haul Overlay:** Highlights `StockpileZoneComponent` utilization and loose item locations.
     * **`F4` Stress & Trust Ring Overlay:** Colors agent Plumbobs and zone footprints by `Stress` ($0-100\%$) and Trust Ring tier ($R_6 \to R_1$).
* **Acceptance Criteria:**
  * **Given** outside ambient temperature is $2.0^\circ\text{C}$ and Founder 01 sleeps in a `[Sleep Zone]` inside a 4-walled room with an `Insulated Timber Door` (`MAT_DOOR`), a roof (`MAT_ROOF_SHINGLE`), and a rocket mass heater maintaining $T_{\text{room}} = 20.5^\circ\text{C}$,
  * **When** 4 in-game hours of sleep elapse,
  * **Then** `ThermalEnclosureSolver` executes only once on construction completion (`room_enclosure_dirty == false` on subsequent ticks) with hard cap `MAX_BFS_VISITED = 512`, Founder 01 walks freely through `MAT_DOOR` via A*, cold caloric penalty is halted ($\dot{C}_{\text{thermal}} = 0$), `Focus` regenerates at `+45 Focus/hr` ($+180$ Focus total), and pressing `F1` highlights the room in emerald-green (or pulses icy-blue on a breached wall voxel), verified by `test_chill_loop_homeostasis.cpp`.

---

#### Story 9.2: Day 1 Genesis Survival Camp Bootstrap & Somatic Caloric/Hydration Intake Affordances
* **ID:** `STORY-9.2` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Dual Sprint 12 | **Quality Gate:** G1, G4, G6
* **User Story:** *As Founder 01 starting on Lot 402 at `tick = 0`, I want a pre-placed **Day 1 Genesis Survival Camp Kit** providing a 3-day survival runway, and I want to autonomously or via player context designation drink from clean water totes/cisterns and eat from ration crates or the Commons Kitchen, restoring my `caloric_reserve` and `hydration` while emitting outward-only simulated telemetry over `L1b -> L2` UHAI.*
* **Technical Tasks:**
  1. Codify the **Day 1 Genesis Survival Camp Bootstrap** spawned deterministically on Lot 402 at `tick = 0` so Founder 01 never freezes or starves before building permanent masonry shelter:
     * **3×3 Canvas Bell Tent (`MAT_BELL_TENT`):** Pre-enclosed shelter containing a pre-designated `[Sleep Zone]` cot and a compact camp woodstove stocked with `12x MAT_CORDWOOD` (maintaining $>18.0^\circ\text{C}$ for the initial 72 in-game hours).
     * **Starter Ration Crate (`MAT_FOOD_STORAGE`):** Pre-stocked with **`12 Nutrient Ration Meals` ($9,600\text{ kcal}$ total, $800\text{ kcal/meal}$)**.
     * **Potable Water Tote (`MAT_CISTERN`):** Pre-stocked with **`60.0 L` of clean drinking water**.
     * **Campfire Ring (`[Recreation Zone]`):** Pre-designated adjacent to the Bell Tent for immediate Stress relief.
     * **Starter Tool Locker:** Contains pickaxe, shovel, wire strippers, and masonry trowel.
  2. Register `[Affordance: Drink Clean Water]` on water totes/cisterns (`MAT_CISTERN`, `MAT_WATER_TAP`) and `[Affordance: Eat Nutrient Meal]` on ration crates and Commons Kitchen ranges (`MAT_FOOD_STORAGE`, `MAT_INDUCTION_RANGE`).
  3. Implement autonomous self-care utility override in `SomaticStateSystem`: when `hydration < 35%` or `caloric_reserve < 1,200 kcal`, physiological survival utility overrides standard labor tasks. Drinking $1.0\text{ L}$ deducts $1.0\text{ L}$ from the water tote/cistern and restores $+40\%$ `hydration`; eating 1 meal deducts $1$ ration ($800\text{ kcal}$) from storage, restores $+800\text{ kcal}$ (`Q24.8`) to `caloric_reserve`, and grants `THOUGHT_WARM_MEAL` ($-10,000$ Stress units / $-10\%$).
  4. Emit outward-only `QUALITY_SIMULATED (0x01)` telemetry samples of water and caloric stock deltas strictly across the **`L1b -> L2` UHAI ring** (which `col-meshd` forwards to `L3 col-storaged` for `SCN-GAMMA-KITCHEN` accounting), while enforcing **Epistemic Privacy** on the HUD (`core/1_simulation/src/web/js/hud_feel.js` Top-Left 1-to-5 Qualitative Biological Feel Strip hiding raw numeric `kcal`/`hydration` unless `l2_biometric_installed == true`) and executing `StepDailyStewardLivingAndL7Bills()` (`BANK-LOT402-CHECKING` `$20,000` / `2,000,000 cents` reserve & 12h Green Amazon grocery fallback vs. `dietary_variety_score_bp`).
  5. **Phase 3B Grounded Agronomy & Soil Ecology (`crop_cultivar.hpp`):** Ground `SCN-GAMMA-KITCHEN` on `MakeDegradedSuburbanSoilBaseline()` (`850 bp` organic C, `14 ppm` N) with 4 fixed-point `CultivarPhysicsSpec` varieties (`chrono_virtual_pea`, `little_marvel_pea`, `alderman_telephone_pea`, `kentucky_wonder_bean`), **3-Tier Agronomy Epistemic Skill Curve** (`NOVICE` $\pm 28\%$ masking `NUTRIENT_DEFICIENCY` & `SOIL_INSULATION_FLOW`, `EXPERIENCED` $\pm 9\%$ via `arch.reference_archive_shelf`, `L2_AUTOMATED` $\pm 1.5\%$ via `item.l2_soil_probe`), `OVERWATERED_ROOT_ROT` & trophic pasture-hen pest suppression, and 4 `HarvestOutcomeTier` bands.
* **Acceptance Criteria:**
  * **Given** a new simulation boots at `tick = 0` on Lot 402,
  * **When** Founder 01 works through Day 1 and `caloric_reserve` drops below $1,200\text{ kcal}$ and `hydration` drops below $35\%$,
  * **Then** the Day 1 Genesis Camp Kit is present with $12$ meals ($9,600\text{ kcal}$), $60.0\text{ L}$ water, and a $>18^\circ\text{C}$ 3×3 Canvas Bell Tent,
  * **And** Founder 01 autonomously consumes $1.0\text{ L}$ water ($+40\%$ hydration) and $1$ meal ($+800\text{ kcal}$), decrementing camp stocks with exact mass conservation (Gate G1) and emitting `QUALITY_SIMULATED (0x01)` telemetry over `L1b -> L2` UHAI (`test_chill_loop_homeostasis.cpp`).

---

#### Story 9.3: Recreation Zones, Social Leisure & 100% Stress `BURNOUT` State with Life-Critical Somatic Preemption & Anti-Soft-Lock Safeguards
* **ID:** `STORY-9.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 12 | **Quality Gate:** G1, G4
* **User Story:** *As a player managing agent mental health, I want `[Recreation Zone]` areas (campfires, reading corners, communal tables) to actively drain `Stress` (`-25%/hr` solo, `-40%/hr` social), and if `Stress` hits 100% (`100,000` units), I want the agent to enter an involuntary `STATE_BURNOUT` that drops labor tasks until `Stress < 40%` (`40,000` units)—while allowing life-critical hydration/caloric intake to preempt burnout so the agent never dies of thirst or hunger during recovery.*
* **Technical Tasks:**
  1. Implement `RecreationZoneComponent` attached via the Right-Click Spatial Designator (`[Designate Recreation Zone]`) and pre-attached to the Day 1 Campfire Ring.
  2. Standardize **Recreation Zone Stress Drainage Rates** in $Q24.8$ / normalized units ($100\% \equiv 100,000$ units):
     * **Solo Leisure** (reading, sitting by campfire): **`-25% Stress/hr` ($-25,000\text{ units/hr}$)**.
     * **Social Leisure** (conversing with $\ge 1$ agent within $3.0\text{ m}$ in a Recreation Zone): **`-40% Stress/hr` ($-40,000\text{ units/hr}$)**.
  3. Implement the **100% Stress `STATE_BURNOUT` FSM, Life-Critical Somatic Preemption & Anti-Soft-Lock Safeguards**:
     * When `cumulative_stress >= 100,000` ($100.0\%$), transition `breakdown_state` to `STATE_BURNOUT` (and trigger the Story 10.1 Emergency Warp Brake to `1x`).
     * Purge physical labor tasks from `AdvisoryIntentionQueue`, release held tool leases, and display HUD banner: `[BURNOUT: Agent refuses physical labor until Stress recovers below 40%]`.
     * **Life-Critical Somatic Preemption Rule:** Life-critical dehydration (**`hydration < 20%`**) or acute starvation (**`caloric_reserve < 500 kcal`**) **strictly preempts `STATE_BURNOUT`**, temporarily allowing the burned-out agent to walk to the nearest water tote/cistern or ration crate to drink/eat before resuming `STATE_BURNOUT` stress recovery—ensuring an agent in burnout never dies of thirst or hunger while waiting for stress decay.
     * **Anti-Soft-Lock Rule 1 (Zero-Labor UI Designation Always Allowed):** Painting metadata zones (`[Designate Sleep Zone]`, `[Designate Recreation Zone]`, `[Cancel Designation]`) requires zero agent labor and is **never** blocked while Founder 01 is in `STATE_BURNOUT`, allowing a player who forgot to place a zone to designate one immediately.
     * **Anti-Soft-Lock Rule 2 (`AutonomousSelfSooth` Fallback):** If an agent in `STATE_BURNOUT` cannot pathfind to any reachable `[Recreation Zone]` or `[Sleep Zone]`, the agent sits on the spot and enters `AutonomousSelfSooth` (deep breathing / resting on ground), draining Stress at a guaranteed fallback rate of **`-10% Stress/hr` ($-10,000\text{ units/hr}$)** so `STATE_BURNOUT` is mathematically guaranteed to recover below the **`< 40%` ($40,000$ units)** exit threshold within $\le 6$ in-game hours.
* **Acceptance Criteria:**
  * **Given** Founder 01's `Stress` reaches $100\%$ ($100,000$ units) while `hydration` drops to $18\%$ (`< 20%`) and `caloric_reserve` drops to $450\text{ kcal}$ (`< 500 kcal`),
  * **When** `STATE_BURNOUT` evaluates on the simulation tick,
  * **Then** Founder 01 drops all physical labor tasks, life-critical somatic preemption executes first so Founder 01 drinks water and eats a ration meal without dying, and Founder 01 then rests in `[Recreation Zone]` (or `AutonomousSelfSooth` at `-10%/hr`) until `Stress < 40%` ($40,000$ units) restores normal work capability (`test_chill_loop_homeostasis.cpp`).

---

### Epic 10: Standardized Simulation Temporal Controls (`Pause / 1x / 2x / 5x / 10x`) & Runtime Hygiene
**Epic ID:** `EPIC-10` | **Total Estimate:** 12 Story Points | **Priority:** P0 Critical | **Target Sprint:** Dual Sprint 11 & Sprint 14 Standardization  
**Focus:** Decouple `g_ecs->progress()` logical tick sub-stepping from once-per-frame 60 Hz WebGPU rendering and DOM HUD updates via standardized Time-Warp HUD controls (`[ || Pause ] [ > 1x ] [ >> 2x ] [ >>> 5x ] [ >>>> 10x ]`, deprecating `100x`), aggregate UHAI telemetry pushes once per frame, add Emergency Warp Brakes (`2x/5x/10x -> 1x`) and a live Net Trajectory HUD Ticker, throttle `spdlog` console output to logical epochs, and isolate the legacy 60-tick auto-exit behind `--headless-ci`.

---

#### Story 10.1: Standardized Decoupled Time-Step Multiplier (`Pause / 1x / 2x / 5x / 10x`), Aggregated UHAI Frame Push, Emergency Warp Brake & Net Trajectory Ticker
* **ID:** `STORY-10.1` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 / Sprint 14 | **Quality Gate:** G1, G4, G6
* **User Story:** *As a player fast-forwarding through multi-day thermodynamic processes (such as biochar pyrolysis, crop maturation, or rainwater harvesting), I want standardized HUD controls (`[ || Pause ] [ > 1x ] [ >> 2x ] [ >>> 5x ] [ >>>> 10x ]`) and shortcuts (`Space`/`0`, `1`, `2`, `3`, `4`) that sub-step simulation ticks predictably without re-running WebGPU rendering or overflowing the UHAI ring buffer, paired with an automatic Emergency Warp Brake on crisis events and a live Net Trajectory HUD Ticker.*
* **Technical Tasks:**
  1. Standardize `TimeWarpState` (`core/time_warp_controller.hpp`): `multiplier` strictly clamped to **`{0, 1, 2, 5, 10}`** (`0` = Pause, `1` = 1x, `2` = 2x, `5` = 5x, `10` = 10x; `100x` is deprecated).
  2. **Extract `RenderWebGPUFrame()` and `EM_ASM(updateHUD(...))` Out of `g_ecs->progress()` (`main.cpp`):**
     * In the 60 Hz main frame callback, execute `for (uint32_t step = 0; step < sub_steps; ++step) { g_ecs->progress(fixed_dt); }` where `sub_steps` is in `{0, 1, 2, 5, 10}`.
     * Execute `RenderWebGPUFrame()` and `EM_ASM(updateHUD(...))` **strictly once per 60 Hz visual frame** after the sub-step loop completes.
  3. **Aggregate UHAI Telemetry Pushes Once Per 60 Hz Frame:**
     * Accumulate simulated exergy, thermal, and somatic deltas across the $N \in \{1, 2, 5, 10\}$ logical sub-steps and push a single aggregated `QUALITY_SIMULATED (0x01)` `TelemetrySample` into `/dev/shm/uhai_telemetry.ring` (`L1b -> L2`) **once per 60 Hz frame**.
  4. Implement **Emergency Warp Brake**: automatically downshift `multiplier` from `2x`, `5x`, or `10x` to **`1x`** whenever a Migration Wave arrives, an agent enters `STATE_BURNOUT`, or potable water/caloric reserves drop below critical thresholds.
  5. Render the **Live Net Trajectory HUD Ticker** adjacent to `#time-warp-bar`, displaying real-time net resource rates and autonomy runway.
* **Acceptance Criteria:**
  * **Given** the simulation is running at `10x` Time Warp (`sub_steps = 10`),
  * **When** 60 visual frames (1 wall-clock second = 600 logical ticks) execute,
  * **Then** `SetTimeWarpMultiplier` clamps any input strictly to `{0, 1, 2, 5, 10}`, `g_ecs->progress()` runs 600 logical ticks while `RenderWebGPUFrame()` and aggregated UHAI telemetry emission execute exactly 60 times (zero dropped frames), and triggering an emergency condition immediately downshifts Time Warp to `1x` (`test_time_warp_and_throttling.cpp`).

---

#### Story 10.2: Adaptive Log Throttling & Isolation of Hardcoded 60-Tick CI Exit
* **ID:** `STORY-10.2` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 | **Quality Gate:** G2, G4
* **User Story:** *As a developer and player running Oasis interactively at 1x, 2x, 5x, or 10x speed, I want console logging throttled to logical epoch intervals rather than raw frames/ticks, and I want the legacy 60-tick auto-termination isolated behind an explicit `--headless-ci` flag, so that interactive sessions run indefinitely without terminal spam or premature exit after 1 second.*
* **Technical Tasks:**
  1. Refactor `main.cpp` CLI argument parser: remove unconditional termination at `ticks >= 60`; introduce `--headless-ci` (and `--max-ticks <N>`) CLI flags so that automated CTest/CI jobs exit deterministically at 60 ticks while default native (`./oasis_engine`) and WASM browser launches run indefinitely until user quit (`SDL_QUIT` / window close).
  2. Implement `ShouldEmitThrottledLog` wrapper around `spdlog`: suppress per-tick/per-frame `spdlog::info` telemetry dumps during `2x/5x/10x` time-warp, emitting periodic summary logs only once every $N_{\text{log}} = 300$ logical ticks (or immediately on critical state transitions).
* **Acceptance Criteria:**
  * **Given** the player launches `./oasis_engine` natively without CLI flags and sets Time Warp to `10x`,
  * **When** the simulation runs past 60, 600, and 6,000 logical ticks,
  * **Then** the application does not auto-exit at tick 60, emits summary logs only once every 300 logical ticks, and `./oasis_engine --headless-ci` exits cleanly at tick 60 with return code `0` (`test_time_warp_and_throttling.cpp`).

---

#### Story 10.3 (Team Verification Item `BUG-11.1` & `BUG-11.2`): Emscripten DOM-to-WASM Time Warp Bridge & Realistic `1x` Simulation Pacing
* **ID:** `STORY-10.3` (`BUG-11.1` / `BUG-11.2`) | **Points:** 5 SP | **Priority:** P0 Blocker | **Sprint:** Dual Sprint 12 & Sprint 14 Verification Gate | **Quality Gate:** G1, G4, G6
* **User Story:** *As a player running Oasis in the browser, I want `1x` to progress at a calm, playable human pace, and I want clicking `[ || Pause ] [ > 1x ] [ >> 2x ] [ >>> 5x ] [ >>>> 10x ]` in `#time-warp-bar` to immediately pause or scale the simulation.*
* **Mandatory Team Verification & Remediation Tasks:**
  1. Keep the synthetic `tick % 15` Stress spam removed and calibrate the diurnal cycle so Stress, Focus, and Calories only change from genuine environmental homeostasis, physical exertion, and boundary shocks.
  2. Poll `window._oasisTimeWarpMultiplier` (`{0, 1, 2, 5, 10}`) once per 60 Hz frame in `EngineTick`, and update `#time-warp-bar` with live `Day X | HH:MM` clock state.

---

### Epic 11: Migration Waves & Legacy NPC Assimilation
**Epic ID:** `EPIC-11` | **Total Estimate:** 23 Story Points | **Priority:** P1 High | **Target Sprint:** Dual Sprint 13  
**Focus:** Model the demographic transition from solo Founder survival to a cooperative enclave while strictly respecting Sovereign Stack Layer Adjacency (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> L1b`), `SocialMutualAidComponent::MAX_NPCS = 16` population bounds, and Trust Ring cryptography: ingest `MigrationWaveArrivalEvent` packets (`64B` `MigrationWaveSlot`, migrated to canonical fixed-point `_bp`/`_uj` under `STORY-16.3`) from UHAI (`L2 -> L1b`), spawn Legacy NPCs at **`Ring R6 (Unverified Migrant)`** with a 12h Pre-Wave Warning and Arrival Card UI, model scarcity regressions on unmet needs, and advance migrants from **`R6 -> R3 (Probationary Resident)`** via Layer 3 PoTW verification ($\ge 7$ days sheltered homeostasis + $\ge 36,000,000,000,000\,\mu\mathrm{J}$ [$36.0\text{ MJ}$] sweat-equity) and from **`R3 -> R1 (Vouched Steward)`** via a Layer 5 2-of-3 FROST ceremony (`SCN-TAU-GENESIS`).

---

#### Story 11.1: Layer 7 Migration Wave Ingress (`L7 -> ... -> L2 -> L1b`), `MAX_NPCS = 16` Population Cap & Dramatic Arrival UI
* **ID:** `STORY-11.1` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Dual Sprint 13 | **Quality Gate:** G2, G4, G6
* **User Story:** *As Founder 01 establishing an enclave after my 3-day solo genesis phase, I want periodic Migration Waves originating in Layer 7 (`col-adversaryd` DES) and routed sequentially down the Sovereign Stack (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> L1b`) over UHAI to trigger a 12-hour Pre-Wave Horizon Warning, engage the Emergency Warp Brake, and spawn Legacy NPCs at the parcel boundary initialized at `Ring R6 (Unverified Migrant)` within the hard `SocialMutualAidComponent::MAX_NPCS = 16` population cap.*
* **Acceptance Criteria:**
  * **Given** Founder 01 has passed the 3-day solo genesis phase and `MigrationWaveArrivalEvent` packets (`sizeof == 32`, `initial_trust_ring = 6`) arrive via `L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> L1b` UHAI while running at `10x` Time Warp,
  * **When** Oasis consumes the `MigrationWaveSlot` frames,
  * **Then** the Emergency Warp Brake downshifts Time Warp to `1x`, NPC entities spawn at **`Ring R6 (Unverified Migrant)`** while strictly respecting `SocialMutualAidComponent::MAX_NPCS = 16` without array overflow (`test_migration_waves.cpp`).

---

#### Story 11.2: Legacy Mindset Friction, Stress Cascades & Behavioral Regression
* **ID:** `STORY-11.2` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Dual Sprint 13 | **Quality Gate:** G1, G3, G4
* **User Story:** *As the simulation engine, I want unassimilated `Ring R6` Legacy NPCs to exhibit fiat scarcity mindsets that trigger Stress cascades and behavioral regressions (ration hoarding, tool lock conflicts, and drawing emergency microgrid reserve power) if the enclave fails to provide adequate enclosed shelter, clean water, and calories.*
* **Acceptance Criteria:**
  * **Given** 3 `Ring R6` Legacy NPCs arrive during a cold snap and lack enclosed $>18.0^\circ\text{C}$ shelter or rations,
  * **When** their `Stress` cascades above $75\%$,
  * **Then** the `R6` NPCs enter `HOARDING_ACTIVE` and `RESERVE_POWER_DRAW` regressions, and inspecting an NPC displays the 4-Needs Assimilation Checklist (`test_migration_waves.cpp`).

---

#### Story 11.3: Two-Stage Trust Ring Onboarding (`R6 -> R3` via Layer 3 PoTW & `R3 -> R1` via Layer 5 FROST Ceremony)
* **ID:** `STORY-11.3` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Dual Sprint 13 | **Quality Gate:** G1, G3, G4, G6
* **User Story:** *As Founder 01, I want `Ring R6` migrants who receive sheltered homeostasis and contribute physical labor to have their outward `QUALITY_SIMULATED (0x01)` work/shelter telemetry verified by Layer 3 (`col-storaged`) to earn promotion to `Ring R3 (Probationary Resident)` via Layer 5 (`col-kmsd`), and after 30 days in `R3`, I want existing `Ring R1` stewards to vouch for them via a 2-of-3 FROST threshold ceremony (`SCN-TAU-GENESIS`) to promote them to `Ring R1 (Vouched Steward)`.*
* **Acceptance Criteria:**
  * **Given** a `Ring R6` migrant is sheltered and fed for 7 consecutive days and completes $\ge 36,000,000,000,000\,\mu\mathrm{J}$ ($36.0\text{ MJ}$) of verified PoTW sweat-equity (`B_baseline` care remains strictly unconditional during assimilation),
  * **When** Layer 3 evaluates promotion eligibility,
  * **Then** Layer 3 triggers Layer 5 to emit the `R6 -> R3` promotion downward via `L5 -> L4 -> L3 -> L2 -> L1b` UHAI, and promotion from `R3 -> R1` occurs after $\ge 30$ simulated days in `R3` and completion of a Layer 5 2-of-3 FROST threshold signature ceremony (`test_migration_waves.cpp`).

---

### Epic 12: The Asynchronous Node Proxy Architecture, Dynamic 3-Role BPMN Loops & Temporal Workflow Scheduling (Sprint 14 & Phase 3B Reconciliation)
**Epic ID:** `EPIC-12` | **Total Estimate:** 22 Story Points | **Priority:** P0 Critical | **Target Sprint:** Dual Sprint 14 (Reconciled in Phase 3B)  
**Focus:** Deprecate real-time lockstep multiplayer and epoch-freeze walls in favor of a **semi-stochastic single-player architecture with Asynchronous Node Proxies**, tether player tasks directly to **Layer 5 Governance (`core/5_governance/GOVERNANCE_SPEC.md`)** and **Layer 4 BPMN 2.0 Orchestration (`core/4_orchestrator/ORCHESTRATOR_SPEC.md`)** via **Collective BPMN Bounties & Dynamic 3-Role Child-Workflow Spawning** (`PRIMARY_PRODUCTION`, `INPUT_SOURCING`, `ISSUE_REMEDIATION` in `pea_garden_and_soup_lifecycles.bpmn.json` + `SharedStackRuntime`) and a **Multi-Day Temporal Workflow Scheduler & Layer 4/5 Companion App (`core/4_orchestrator/web/`)**. Note: Phase 3B & V7.0 supersede legacy scalar `ValueToken` prototype labels with canonical 64-bit SI `_uj` Layer 3 PoTW exergy accounting (`COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md` §5.5).

---

#### Story 12.1: Asynchronous Node Proxy Architecture & Phase 1/2 Storage Horizon (`core/3_ledger/node_proxies.json` $\to$ L3 CRDT)
* **ID:** `STORY-12.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Dual Sprint 14 | **Quality Gate:** G2, G3, G6
* **User Story:** *As a player operating in my localized instance (`Node 0` on Lot 402), I want every other human player on the server to be represented in my world as an autonomous NPC Node Proxy (`Node 01 — Lot 404 Maya`, `Node 02 — Lot 406 Kael`, `Node 03 — Lot 408 Soren`) whose configuration parameters, production outputs, and thermodynamic states update dynamically from their real instances—using GitHub / static JSON snapshot feeds in Phase 1 (`core/3_ledger/node_proxies.json`) with a documented Phase 2 horizon transitioning to Layer 3 CRDT distributed storage (`core/3_ledger/LEDGER_SPEC.md`).*
* **Technical Tasks:**
  1. Create `core/3_ledger/node_proxies.json` defining the Phase 1 GitHub/JSON snapshot feed and Phase 2 Layer 3 CRDT distributed storage horizon metadata for peer human-driven NPC Node Proxies (`Node 01 — Lot 404 Maya`, `Node 02 — Lot 406 Kael`, `Node 03 — Lot 408 Soren`), including W3C DIDs (`did:mesh:*`), Trust Ring levels (`R2`), solar kWh/day, rainwater L/day, caloric kcal/day trajectories, and active resource deficits.
  2. Implement `AsyncNodeProxy` and `StepAsyncNodeProxies` in `core/1_simulation/src/core/bpmn_scheduler.hpp`: evaluate peer Node Proxy thermodynamic trajectories deterministically on each tick without real-time multiplayer lockstep latency or collision-resolution overhead.
  3. Preserve headless 24-byte `StateDeltaOp` (`uhai_ring_buffer.hpp`) compatibility for Phase 2 Layer 3 CRDT replication (`L3 -> L2 -> L1b`).
* **Acceptance Criteria:**
  * **Given** `Node 0` is running locally alongside Asynchronous Node Proxies `Node 01 (Lot 404)`, `Node 02 (Lot 406)`, and `Node 03 (Lot 408)` initialized from `core/3_ledger/node_proxies.json`,
  * **When** `StepAsyncNodeProxies` steps across `1x`, `2x`, `5x`, or `10x` simulation speeds,
  * **Then** each peer Node Proxy's thermodynamic production and resource deficit state updates deterministically without any epoch-freeze wall or real-time lockstep stall (`test_bpmn_scheduler.cpp`).

---

#### Story 12.2: BPMN-Driven Gameplay Loops & High-Priority Collective Bounties (`core/4_orchestrator` & `core/5_governance`)
* **ID:** `STORY-12.2` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 14 | **Quality Gate:** G1, G3, G4, G6
* **User Story:** *As `Node 0`, I want resource deficits generated by peer player-driven NPC Node Proxies to be evaluated by the Layer 4 BPMN 2.0 state machine runner (`core/4_orchestrator/ORCHESTRATOR_SPEC.md`) and Layer 5 Governance gates (`core/5_governance/GOVERNANCE_SPEC.md`) and routed into my actionable task log as high-priority Collective Bounties, so that what The Collective needs directly drives my physical homestead priorities.*
* **Technical Tasks:**
  1. Create `core/4_orchestrator/workflows/collective_homestead_bounties.bpmn.json` encoding the declarative BPMN 2.0 state machine graph (`StartEvent_PeerDeficitDetected -> ServiceTask_L5GateCheck -> ServiceTask_L3EscrowLock -> UserTask_Node0PhysicalExecution -> ServiceTask_L3ValueTokenSettlement -> EndEvent_BountySettled`).
  2. Create `core/5_governance/trust_gates.json` encoding W3C DID (`did:key` / `did:mesh`), Verifiable Credential (`SkillCredential`: `SolarMicrogridInstaller`, `KeylineHydrologySteward`, `SovereignKitchenSteward`), and Trust Ring gate requirements per `GOVERNANCE_SPEC.md`.
  3. Implement `FulfillBpmnBountyForTask` in `core/1_simulation/src/core/bpmn_scheduler.hpp` and integrate dynamic 3-role BPMN evaluation (`EvaluateBpmnTokensAndDependencies()` across `WorkflowRole::PRIMARY_PRODUCTION`, `INPUT_SOURCING`, and `ISSUE_REMEDIATION` in `pea_garden_and_soup_lifecycles.bpmn.json` + `OasisApplication` / `SharedStackRuntime`): when `Node 0` completes the physical task matching an active Collective Bounty (`[Erect Solar Blueprint]` for `Node 02`'s kWh deficit, `[Install Rainwater Cistern]` / `[Dig Swale]` for `Node 01`'s water deficit, or `[Cook Meal (Scenario Γ)]` for `Node 03`'s caloric deficit), transition the BPMN workflow to `SETTLED (L3)`, clearing canonical fixed-point `_uj` PoTW exergy credits (`1:1` surplus exergy reflection in `col-storaged`, superseding the early `ValueToken` prototype label) + Layer 5 Trust weight.
* **Acceptance Criteria:**
  * **Given** `Node 02 (Lot 406)` has an active `-1.6 kWh/day` electrical deficit routed by Layer 4 BPMN as `BOUNTY-SOLAR-406`,
  * **When** `Node 0` completes a physical Solar Array (`action_id == 11`) or cooks a Scenario $\Gamma$ meal (`action_id == 14`) for `BOUNTY-KITCHEN-408`,
  * **Then** `FulfillBpmnBountyForTask` transitions the BPMN state machine from `ACTUATE (L1b)` to `SETTLE (L3)`, resolves the peer Node Proxy's deficit, and increments `Node 0`'s settled Layer 3 PoTW `_uj` clearing balance (`test_bpmn_scheduler.cpp` & `test_modular_engine_and_native_stack.cpp`).

---

#### Story 12.3: Multi-Day Temporal Workflow Scheduler & Layer 4/5 BPMN Designer Companion App (`core/4_orchestrator/web/`)
* **ID:** `STORY-12.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 14 | **Quality Gate:** G1, G4, G6
* **User Story:** *As a player exercising dual control over my embodied simulation and The Collective, I want a Multi-Day Temporal Scheduling Interface (`Days 1–5`, Morning & Afternoon slots) both in-game and in a dedicated Layer 4/5 BPMN Designer Companion App (`core/4_orchestrator/web/index.html`), so that I can plan workflows ahead of time (e.g., queuing a harvest on Day 2 followed by cooking/fabrication on Day 3), allowing the BPMN orchestrator to predict resource availability, lock Layer 5 Governance gates and Layer 3 escrows in advance, and auto-dispatch scheduled tasks when the simulation clock reaches that Day/Slot.*
* **Technical Tasks:**
  1. Build the standalone **Layer 4/5 BPMN Workflow Designer & Temporal Scheduler Companion App** in `core/4_orchestrator/web/index.html` and `core/4_orchestrator/web/bpmn_scheduler.js`, featuring:
     * Interactive SVG/Canvas **BPMN 2.0 Workflow Graph Visualizer** (`1. Ingest (L6) -> 2. Gate (L5) -> 3. Validate Physics (L1b/L2) -> 4. Escrow (L3) -> 5. Actuate (L2/L1b) -> 6. Settle (L3)`),
     * **Asynchronous Node Proxy Telemetry & Deficit Monitor** (with Phase 1 GitHub/JSON $\to$ Phase 2 L3 CRDT Storage Horizon badge), and
     * **Multi-Day Temporal Workflow Scheduler Grid (Days 1–5)** with **Advance L5 Gate & L3 Escrow Locking (`[ 🔒 Lock L5 Gates & Commit Schedule ]`)** and `BroadcastChannel('collective_l4_scheduler')` / `localStorage` live sync with the 3D WebGPU viewport.
  2. Implement `TemporalScheduleState`, `UpdateScheduleSlotTask`, `LockScheduleL5Gates`, and `StepTemporalSchedule` in `core/1_simulation/src/core/bpmn_scheduler.hpp` and integrate the in-game `#collective-bpmn-drawer` in `shell_minimal.html` and `main.cpp`.
* **Acceptance Criteria:**
  * **Given** the player schedules `[Harvest Garden]` (`13`) for Day 1 Afternoon, `[Cook Meal (Scenario Γ)]` (`14`) for Day 2 Morning, and `[Erect Solar Blueprint]` (`11`) for Day 2 Afternoon and clicks `[ 🔒 Lock L5 Gates & Commit Schedule ]`,
  * **When** `LockScheduleL5Gates` verifies the player's Layer 5 `SkillCredential` and Trust Ring gates in advance and the simulation clock advances into Day 1 Afternoon and Day 2,
  * **Then** `StepTemporalSchedule` automatically dispatches each scheduled workflow task to `Node 0` at the scheduled Day/Slot boundary (`test_bpmn_scheduler.cpp`).

---

### Epic 13: Layer 6 Semantic Protocol & Multi-Lens Constellation (`EPIC-13` — 24 SP)
**Epic ID:** `EPIC-13` | **Total Estimate:** 24 Story Points | **Priority:** P0 Critical | **Target Sprint:** Sprint 15  
**Focus:** Establish Layer 6 (`col-commonsd` + `col-gatewayd`) as an HTTP-like semantic protocol and societal compiler/decompiler (`CCI-1`, `CCI-3`), separating the shared local Layer 6 Semantic Daemon from the Constellation of specialized `AppCapabilityManifestV1` Application Lenses served over `/api/l6/v1/*`: ***The Pantry*** (`lens:pantry.perishable.v1`), ***The Workshop / Tool Crib*** (`lens:workshop.durable.v1`), and ***The Bakery / Communal Hearth*** (`lens:hearth.craft.v1`), operating identically across autonomous Oasis agents and real households.

---

#### Story 13.1: *The Pantry* Application Lens — Perishable Arrhenius TTL Curves, Weekend-Detour Demand Throttling & Pre-Spoilage Surplus Leases
* **ID:** `STORY-13.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 15 | **Quality Gate:** G1, G2
* **User Story:** *As Founder 01 managing perishable household food stocks (`item.fresh_pea_pods`, `item.mirepoix_roots`, `item.pasture_egg`, `item.bone_broth`, `item.pea_soup`), I want **The Pantry** Layer 6 Application Lens (`lens:pantry.perishable.v1` / `/api/l6/v1/pantry`) to track biological Arrhenius TTL decay, emit short-lived auto-expiring zero-knowledge pickup intent leases when larder stock crosses replenishment thresholds, automatically pause demand during spontaneous weekend detours with zero calendar surveillance, and offer pre-spoilage surplus shares to Ring $R_1$ neighbors before Layer 1 food waste occurs.*
* **Technical Tasks:**
  1. Define `L6PantryInventorySlot` (`alignas(8)` in `src/stack/shared_stack_runtime.hpp`, paired with `PantryPerishableBatchV50` in `src/daemons/col-storaged/storaged_engine.hpp`) storing `item_id`, `batch_minted_sim_s`, `nominal_ttl_sim_s` (`259,200 s` chilled soup vs. `>31,536,000 s` cured `item.split_peas_dry` at `<1,400 bp` moisture), `remaining_ttl_sim_s`, `storage_temp_mk` (`277,150 mK` / `4.0°C` in `arch.refrigerator_larder` vs. `293,150 mK` / `20.0°C` counter accelerating decay $3.5\times$), `quantity_units`, `replenish_threshold_units`, `moisture_content_bp`, `surplus_lease_offered`, and `detour_paused`.
  2. Implement continuous Arrhenius TTL decay in fixed-point SI:
     $$\mathrm{TTL}_{\mathrm{rem}}(t + \Delta t) = \max\!\left(0,\; \mathrm{TTL}_{\mathrm{rem}}(t) - \Delta t \cdot \exp\!\left(\frac{\kappa_{\mathrm{Arrhenius}} \cdot (T_{\mathrm{storage}} - T_{\mathrm{ref}})}{1000}\right)\right)$$
  3. Define `L6AnonymousDemandLease` (`alignas(8)` in `shared_stack_runtime.hpp`, mapped to 64B `AnonymousAppetiteLeaseV50` in `col-storaged` and stripped of `did:peer` via `BBS+` ZK membership proof at Layer 5 `col-kmsd`) carrying `lease_id`, `need_id`, `issued_sim_s`, auto-expiring `expires_sim_s` (`43,200 sim-s` / 12h), `requested_units`, `ambient_affinity_bp`, `is_firm_pickup_lease`, and `zk_membership_verified`.
  4. Implement **Zero-Surveillance Weekend-Detour Throttling**: when Founder 01 or neighbors pause domestic Layer 2 consumption (e.g., heading spontaneously to the mountains), larder drawdowns pause (`detour_paused = 1`), withholding new replenishment leases and letting unrenewed pickup intent leases expire silently with zero GPS/calendar tracking and zero nagging push alerts.
  5. Implement **Pre-Spoilage Surplus Handoff**: when $\mathrm{TTL}_{\mathrm{rem}} \le 86{,}400\,\mathrm{s}$ (24h) while unconsumed, auto-emit an anonymous Ring $R_1$ `L3SurplusOffer` (`surplus_lease_offered = 1`) before Layer 1 food waste occurs.
  6. Expose `/api/l6/v1/pantry` in `col-gatewayd` (`AppCapabilityManifestV1` + JSON-LD `@frame`) and render *The Pantry* lens inside `core/1_simulation/src/web/js/companion_l6.js`.
* **Acceptance Criteria:**
  * **Given** chilled `item.pea_soup` (`277,150 mK`) and ambient `item.mirepoix_roots` (`293,150 mK`) are tracked in `L6PantryInventorySlot` and Founder 01 departs on a 48h simulated mountain detour,
  * **When** `col-commonsd` and `SharedStackRuntime` step Arrhenius TTL decay and lease expiration across 48 sim-hours,
  * **Then** outbound `L6AnonymousDemandLease` demand throttles automatically with zero DID or calendar leakage, unconsumed batches at $\mathrm{TTL}_{\mathrm{rem}} \le 86{,}400\,\mathrm{s}$ emit `L3SurplusOffer` to Ring $R_1$, and total food utilization exceeds $98\%$ (`< 2%` waste), verified by Catch2 target `test_pantry_ttl_and_detour_leases.cpp`.

---

#### Story 13.2: *The Workshop / Tool Crib* Application Lens — Durable Usage Wear, Tool Custody Leases & $R_0$ Creative Privacy
* **ID:** `STORY-13.2` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 15 | **Quality Gate:** G2, G4
* **User Story:** *As a steward fabricating joinery, fasteners, or open electronics on `arch.woodshop_joinery_workbench`, I want **The Workshop / Tool Crib** Layer 6 Application Lens (`lens:workshop.durable.v1` / `/api/l6/v1/workshop`) to track calendar-agnostic discrete usage wear, manage blinded tool custody leases across Rings $R_0\dots R_2$, display pre-sign Total Production Cost Vector ($\mathbf{C}_{\mathrm{prod}}$) read-backs, and guarantee inviolable $R_0$ creative privacy during off-peak personal slots.*
* **Technical Tasks:**
  1. Define `L6WorkshopAssetRecord` (`alignas(8)` in `src/stack/shared_stack_runtime.hpp`, aligned with `WorkshopDurableToolTwinV50` in `col-storaged`) tracking `asset_id`, `HardwareFleetTier`, discrete usage wear (`wear_accum_bp`), blade/spindle calibration drift (`calibration_drift_bp`), field-observed MTBF (`observed_mtbf_sec`), and blinded 24-byte `ClaimHandle` custody leases (`ToolCheckoutIntent`) with finite return TTLs—explicitly ignoring calendar expiration dates.
  2. Automatically spawn sharpening, lubrication, or bearing-swap `MaintenanceIntent` Layer 4 workflows when `wear_accum_bp >= 8,500` or `calibration_drift_bp` breaches tolerance.
  3. Implement `PersonalSlotIntent` allowing any credentialed steward to book off-peak Maker Bench slots where Layer 3 (`col-storaged`) meters only spindle exergy (`uJ`) and filter/blade wear while logging **zero telemetry** on what personal object, instrument, or gift was fabricated ($R_0$ creative privacy).
  4. Expose `/api/l6/v1/workshop` in `col-gatewayd` and render *The Workshop* lens in `companion_l6.js` with mandatory Stage 4 Deterministic Read-Back of $\mathbf{C}_{\mathrm{prod}} = \langle E_{\mathrm{spindle}\,\mu\mathrm{J}}, M_{\mathrm{stock}\,\mathrm{mg}}, \lambda_{\mathrm{ERC}\,\mu\mathrm{J}}, \tau_{\mathrm{machine}\,\mathrm{ms}} \rangle$ and a Right-to-Repair Hybrid retrofit kit browser (`BlueprintSpecializationIntent`).
* **Acceptance Criteria:**
  * **Given** a joinery planer (`L6WorkshopAssetRecord`) sits idle for 30 calendar days and subsequently executes high-torque hardwood cuts accumulating `8,500 bp` wear, followed by a steward booking an off-peak `PersonalSlotIntent`,
  * **When** *The Workshop* lens evaluates maintenance triggers and logs the `PersonalSlotIntent` session,
  * **Then** 30 idle days accrue `0 bp` calendar wear, hitting `8,500 bp` active wear spawns a `MaintenanceIntent` workflow, and `PersonalSlotIntent` meters only spindle `uJ` while recording zero craft-object identifiers, verified by Catch2 target `test_workshop_wear_and_personal_slot.cpp`.

---

#### Story 13.3: *The Bakery / Communal Hearth* Craft Lens — Dual-Loop Demand Separation & 85% Staple / 15% *Montage* Capacity Split
* **ID:** `STORY-13.3` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 15 | **Quality Gate:** G1, G5
* **User Story:** *As a steward operating `node-04:hearth-galley` (`SCN-GAMMA-KITCHEN`), I want **The Bakery / Communal Hearth** Craft Lens (`lens:hearth.craft.v1` / `/api/l6/v1/bakery`) to separate internal guild governance ($N_s$) from external consumer appetite ($N_p$), allocate 85% of Layer 4 schedule capacity to verified staples and 15% to unrequested compositional montage experiments, and validate recipes via Layer 2 physical shelf clearance and Bigelow $F_0$ sensors.*
* **Technical Tasks:**
  1. Enforce **Dual-Loop Demand Separation (`CCI-2`)**: restrict $V_i(t) = 1 + R_i(t)$ recipe, hydration, oven-schedule, and sanitation voting strictly to Hearth/Bakery Node Members ($N_s$), ensuring non-member neighborhood consumers ($N_p$) hold strictly `0 bp` internal governance weight.
  2. Ingest aggregated ZK-stripped Layer 3 `AnonymousAppetiteLeaseV50` weather-maps (`AMBIENT_TASTE_AFFINITY` + `SHORT_LIVED_PICKUP_LEASE` + `BBS+` allergen exclusion masks) into `/api/l6/v1/bakery` (`companion_l6.js`).
  3. Enforce the **85% Staple / 15% *Montage* Capacity Split** in Layer 4 Hearth/Oven scheduling (`staple_allocation_bp = 8500`, `montage_allocation_bp = 1500`): dedicate 85% of capacity to verified neighborhood staples (`item.pea_soup`, `item.bone_broth`, sourdough) and reserve 15% for unrequested *montage* culinary experiments (`MONTAGE_TASTE_FEEDBACK`).
  4. Bind Layer 2 shelf-pickup clearance sensors, Bigelow $F_0$ pasteurization probes ($\ge 347,150\,\mathrm{mK}$ / $74.0^\circ\mathrm{C}$ for $\ge 120,000\,\mathrm{ms}$), and spoilage counters to score whether a successful 15% *montage* batch graduates into a standing Layer 4 staple workflow.
* **Acceptance Criteria:**
  * **Given** a Hearth node with $N_s = 5$ member bakers/cooks and $N_p = 500$ neighborhood consumers submitting anonymous `AnonymousAppetiteLeaseV50` demand signals,
  * **When** an external consumer attempts to cast an internal recipe-administration ballot and the Hearth schedules a 20-slot production cycle,
  * **Then** external consumers hold `0 bp` internal recipe governance weight, Layer 4 schedules 17 slots ($85\%$) for verified staples and 3 slots ($15\%$) for unrequested *montage* craft, and high Layer 2 shelf clearance promotes the *montage* batch to a standing staple, verified by Catch2 target `test_dual_loop_bakery_montage.cpp`.

---

### Epic 14: Polycentric Overlapping Nodes, Enveloping Node Hypervisor & Two-Speed L5 Jurisprudence (`EPIC-14` — 26 SP)
**Epic ID:** `EPIC-14` | **Total Estimate:** 26 Story Points | **Priority:** P0 Critical | **Target Sprint:** Sprint 16  
**Focus:** Decouple Layer 5 institutional governance from Layer 2 spatial coordinates on Lot 402 (`CCI-4`), wrapping overlapping child nodes (`node-01` Solo Studio, `node-02` Maker Bench, `node-03` Agro-Garden, `node-04` Household Hearth) under the fractal domain-blind **Enveloping Node Hypervisor** (`node-00:lot402-envelope` $\to$ `envelope:oak-cul-de-sac-street` $\to$ `envelope:cascadia-watershed`), structured around the **Four Constitutional Pillars of Layer 5** and **Two-Speed Jurisprudence**.

---

#### Story 14.1: `EnvelopingNodeHypervisor` (`node-00:lot402-envelope`) & Domain-Blind Acoustic, Power, Thermal & Spatial Capability Leases
* **ID:** `STORY-14.1` | **Points:** 9 SP | **Priority:** P0 | **Sprint:** Sprint 16 | **Quality Gate:** G1, G4
* **User Story:** *As a steward operating overlapping nodes on Lot 402 (Solo Studio `node-01`, Maker Bench `node-02`, Backyard Garden `node-03`, Household Hearth `node-04`), I want a domain-blind **Enveloping Node Hypervisor** (`node-00:lot402-envelope`) to govern shared partition acoustics (`cB`), main breaker draw (`mW`), thermal exhaust (`mK`), and spatial `GardenPlotScope` bounds via Layer 4 capability leases without ever inspecting child-node code, CAD files, or recipes.*
* **Technical Tasks:**
  1. Define `LeasePriorityTier`, `EnvelopeBoundaryLease` (`alignas(8)` in `src/stack/shared_stack_runtime.hpp`, synchronized with `EnvelopingBoundaryLeaseV50` in `col-kmsd`), and `EnvelopingNodeHypervisor` (`node-00:lot402-envelope`) wrapping all 4 Lot 402 child nodes (`child_node_ids`) while maintaining strict domain blindness over child internals.
  2. Enforce domain-blind boundary invariants via Layer 2 sensors (`l2.schema.enclosure_env.v1` / `EnvelopingPartitionTelemetryFrameV50`):
     * Partition acoustic ceiling `<= 420 cB` ($42.0\,\mathrm{dBA}$) when Solo Studio/Bedroom holds an active `QUIET_FOCUS_LEASE` (`550 cB` daytime workshop ceiling, `380 cB` exterior night curfew).
     * Shared main breaker ceiling `<= 9,600,000 mW` ($9.6\,\mathrm{kW}$) across concurrent child Layer 4 workflows.
     * Non-overlapping 3D spatial `GardenPlotScope` voxel/mm bounding boxes.
  3. On `YieldReason::ENVELOPE_LEASE_CONTENTION` (e.g., Maker Bench requesting a `750 cB` planer cut during an active `420 cB` Studio Quiet Lease), halt the contending token (`BLOCKED_BY_PRECONDITION`) and project an L6 Semantic Diff via `/api/l6/v1/envelope` offering three resolutions: (a) queue until Quiet Lease TTL expires, (b) attest/close garage acoustic baffle (`garage_baffle_attenuation_cb = 350 cB`, yielding `750 - 350 = 400 cB <= 420 cB`), or (c) substitute a `360 cB` quiet hand tool.
* **Acceptance Criteria:**
  * **Given** `node-01:office-coordinator` holds an active `420 cB` `QUIET_FOCUS_LEASE` inside `node-00:lot402-envelope` and `node-02:garage-fab` initiates a `750 cB` planer cut,
  * **When** `EnvelopingNodeHypervisor` evaluates the Layer 4 `EnvelopeBoundaryLease` request,
  * **Then** Layer 4 blocks the `750 cB` task with `ENVELOPE_LEASE_CONTENTION` without inspecting Studio or Maker internals, and closing the `-350 cB` garage baffle unblocks concurrent execution at `400 cB <= 420 cB`, verified by Catch2 target `test_enveloping_node_boundary_leases.cpp`.

---

#### Story 14.2: The Four Constitutional Pillars of Layer 5 & Fast-Path Hazard Preemption
* **ID:** `STORY-14.2` | **Points:** 9 SP | **Priority:** P0 | **Sprint:** Sprint 16 | **Quality Gate:** G3, G4
* **User Story:** *As an Enveloping Node and Guild member, I want every Layer 5 node policy structured around the **Four Constitutional Pillars** (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*) with mandatory finite lease TTLs to prevent starvation and sub-100ms Fast-Path Layer 2 hazard preemption so safety emergencies override quiet or discretionary leases instantaneously.*
* **Technical Tasks:**
  1. Refactor `L5GovernedAsset` and `EnvelopingNodeHypervisor` in `src/stack/shared_stack_runtime.hpp` and `col-kmsd` around the **Four Constitutional Pillars**:
     * **Pillar 1 (`L5SurfaceAllocationPolicy`):** Finite lease TTLs (`default_lease_ttl_sim_s = 7200`, cooldown guards), `GardenPlotScope` / floor polygons, quotas, and thermodynamic priority ordering ($F_{\mathrm{eco}} \succ B_{\mathrm{baseline}} \succ \text{Federated Mutual Aid} \succ \text{Local Discretionary} \succ \Phi_t\text{ Export}$).
     * **Pillar 2 (`L5WorkCapabilityGate`):** Separates operational execution credentials (`Scenario Kappa` Tier-0 unsupervised & Tier-1 co-signed mentor dual-key tasks) from Process Voice so newcomers/migrants ($R_i(0)=0$) earn $\Delta V$ and build $R_i(t)$ safely from Day 1.
     * **Pillar 3 (`L5ProcessVoiceWeight`):** Scopes $V_i(t) = 1 + R_i(t)$ to Node Membership ($N_s$) for BPMN workflow amendments.
     * **Pillar 4 (`L5JurisprudenceKernel`):** Encodes Fast-Path preemption tiers (`LeasePriorityTier`: `TIER_0_LIFE_AND_STRUCTURAL_SAFETY` through `TIER_3_DISCRETIONARY_SOLAR_BATCH`) and Slow-Path Semantic Diff escalation.
  2. Implement **Fast-Path Hazard Preemption** in `col-execd` and `EnvelopingNodeHypervisor`: when Layer 2 hazard telemetry routed via Layer 3 trips Tier 0 (burst-pipe emergency wet-vac at `8,200 cB`, kiln over-temp dump, smoke/anaphylactic interlock) or Tier 1 (cold-chain `< 277,150 mK` or Bigelow `< 347,150 mK` excursions), preempt active Tier 2/3 leases (`preempted_by_hazard = 1`) in `< 100 ms` with zero ballot delay and log a preemption receipt to `col-storaged`.
* **Acceptance Criteria:**
  * **Given** `node-01` holds a Tier 2 Studio Quiet Lease (`default_lease_ttl_sim_s = 7200`) and a simulated Layer 2 water-ingress hazard (`TIER_0_LIFE_AND_STRUCTURAL_SAFETY`) activates an emergency `8,200 cB` wet-vac task,
  * **When** `L5JurisprudenceKernel` and `col-execd` evaluate lease preemption and TTL expiration,
  * **Then** the Quiet Lease is preempted in `< 100 ms` with zero human vote delay, and any unpreempted Tier 2 lease expires cleanly at `7,200 sim-s` without starving `node-02`, verified by Catch2 target `test_l5_fast_path_hazard_preemption.cpp`.

---

#### Story 14.3: Slow-Path Dispute-to-Precedent Semantic Diff Compilation & Fractal Street/Watershed Envelopes
* **ID:** `STORY-14.3` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 16 | **Quality Gate:** G5
* **User Story:** *As a member of a shared House, Street, and Bioregional Watershed, I want unmapped Layer 4 conflicts to escalate via Layer 5 into a readable Layer 6 Semantic Diff whose ratified resolution compiles back down into a persistent Layer 4 precedent rule so we never vote on the same issue twice, while connecting Lot 402 fractally into Street and Watershed Envelopes.*
* **Technical Tasks:**
  1. Implement **Slow-Path Jurisprudence (`L4 -> L5 -> L6 -> L5 -> L4`)**: when Layer 4 halts on an `UNMAPPED_POLICY_CONFLICT` without a Fast-Path rule, emit `UpwardYieldPacket` across `l4_l5.sock` -> deduplicate via `col-kmsd`'s single-flight yield coalescer -> project a human-readable Semantic Diff ballot in `/api/l6/v1/envelope`.
  2. Upon ratification via $V_i(t) = 1 + R_i(t)$ (`Envelope` members), compile the ratified resolution (`precedent_rule_cid`) downward (`L6 -> L5 -> L4`) into `col-execd`'s deterministic BPMN gateway table so identical future contentions auto-resolve in `< 1 ms` with zero human dockets.
  3. Wire the 3-tier **Fractal Enveloping Hierarchy**: `node-00:lot402-envelope` (House/Parcel) $\subset$ `envelope:oak-cul-de-sac-street` (50 kVA / `50,000,000 mW` shared transformer cap, exterior night curfew `<= 380 cB`) $\subset$ `envelope:cascadia-watershed` (`F_eco >= 8,000 bp` aquifer drawdown floor & watershed $\lambda_{\mathrm{ERC}}$ bounds).
* **Acceptance Criteria:**
  * **Given** two Tier 2 child workflows trigger an unmapped Saturday courtyard conflict inside `node-00:lot402-envelope` (or across `envelope:oak-cul-de-sac-street`),
  * **When** the conflict escalates to an L6 Semantic Diff, is ratified by members, and the identical conflict recurs 7 simulated days later,
  * **Then** the compiled `precedent_rule_cid` resolves the second contention deterministically at Layer 4 with zero human ballots, and fractal feeder limits (`50,000,000 mW`, `F_eco >= 8,000 bp`) hold across parent envelopes, verified by Catch2 target `test_l5_slow_path_precedent_compilation.cpp`.

---

### Epic 15: 3-Tier Hardware Fleet Progression — Scavenged L7 Friction to Open-Spec Liberation (`EPIC-15` — 24 SP)
**Epic ID:** `EPIC-15` | **Total Estimate:** 24 Story Points | **Priority:** P0 Critical | **Target Sprint:** Sprint 16  
**Focus:** Eliminate fake RPG "+25% speed" tech trees completely (`CCI-6`). Ground physical progression out of the starting `$20,000` (`2,000,000 cents`) `BANK-LOT402-CHECKING` reserve in authentic physical reliability: **Tier 1: `SCAVENGED_L7_SHIMMED`** (4 structural friction penalties) $\to$ **Tier 2: `RIGHT_TO_REPAIR_HYBRID`** (open ESP32/RISC-V retrofit kits as first-class Layer 3 Proof of Stewardship) $\to$ **Tier 3: `NATIVE_OPEN_SPEC`** (predictive 5-minute local Maker Bench swaps and **Zero-Stat Liberation** of Dr_Sofia's boundless time).

---

#### Story 15.1: Scavenged Layer 7 Fleet Friction Penalties (Parasitic L2 Shims, Blind Hard-Blocks, L7 Tribute Escalation & L3 ERC Spikes)
* **ID:** `STORY-15.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 16 | **Quality Gate:** G1, G5
* **User Story:** *As Founder 01 bootstrapping Lot 402 on salvaged off-the-shelf appliances out of my `$20,000` Legacy Bank reserve, I want scavenged Layer 7 hardware (`SCAVENGED_L7_SHIMMED`) to impose four authentic physical/cybernetic penalties—Parasitic Layer 2 Shims, Blind Hard-Blocks against ticking Pantry TTLs, Layer 7 Fiat Tribute Escalation, and Layer 3 ERC Scrap Spikes—so overcoming planned obsolescence drives gameplay without fake speed buffs.*
* **Technical Tasks:**
  1. Add `HardwareFleetTier` (`SCAVENGED_L7_SHIMMED = 0`, `RIGHT_TO_REPAIR_HYBRID = 1`, `NATIVE_OPEN_SPEC = 2`) and `ToolTwinCapabilityV50` fields (`parasitic_shim_overhead_mw`, `erc_amortized_per_cycle_uj`, `unscheduled_fault_prob_bp`) to `core/1_simulation/data/content/core_catalog.json` (`EntityArchetypeDef`), `L5GovernedAsset`, and `L2SensorRegister` (`src/stack/shared_stack_runtime.hpp`).
  2. Implement the **Four Structural Friction Penalties** on `SCAVENGED_L7_SHIMMED` hardware:
     * **Penalty 1 (`ParasiticShimOverhead`):** External current clamp + surface-taped thermistor draws `+12,000 mW` to `+28,000 mW` continuous phantom standby load from the 48V solar bus (`total_exergy_accounted_uj`), lags true core temp by `180 sim-s` with `±1,800 bp` ($\pm 18\%$) diagnostic uncertainty, and emits manual `UnmodeledStepAdapter` steward prompts.
     * **Penalty 2 (`BlindWearHardBlock`):** Zero internal wear registers hide `bearing_wear_bp` / `capacitor_esr_bp` until `10,000 bp` failure strikes mid-batch, halting Layer 4 (`BLOCKED_BY_PRECONDITION`) while *The Pantry*'s Arrhenius TTL clocks keep ticking down toward spoilage.
     * **Penalty 3 (`L7TributeEscalation`):** Missing open CAD geometry routes faults up the Intent U-Turn (`L4 -> L5 -> L6 -> L7`) as `GreenAmazonProcurementIntent` across `l6_l7.sock`, debiting `$45.00–$180.00` (`4,500–18,000 cents`) from `BANK-LOT402-CHECKING` and stalling `172,800 sim-s` (48h) for external courier delivery (triggering `$36.00` fallback Ready-Meal drain if tiffins run dry).
     * **Penalty 4 (`ErcScrapPenalty`):** Discarding sealed/potted assemblies over a `$2.00` seal spikes node $\lambda_{\mathrm{ERC}}$ by `+450 bp` while minting `0` local $\Delta V$ or $R_i(t)$.
* **Acceptance Criteria:**
  * **Given** a `SCAVENGED_L7_SHIMMED` induction range and refrigerator running a 24h broth simmer and larder hold on Lot 402,
  * **When** hidden `bearing_wear_bp` reaches `10,000 bp` mid-batch,
  * **Then** the appliance drains `+12,000–28,000 mW` parasitic shim watts, triggers a blind mid-batch hard-block while *The Pantry*'s perishable TTL decays, escalates a `4,500–18,000 cents` Green Amazon repair charge + 48h stall against `BANK-LOT402-CHECKING`, and spikes $\lambda_{\mathrm{ERC}}$ by `+450 bp` with zero $\Delta V$, verified by Catch2 target `test_scavenged_l7_hardware_friction.cpp`.

---

#### Story 15.2: Right-to-Repair Hybrid Retrofit Kits as First-Class Layer 3 Proof of Stewardship
* **ID:** `STORY-15.2` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 16 | **Quality Gate:** G1, G5
* **User Story:** *As a steward rescuing heavy scavenged chassis from landfill obsolescence, I want designing and installing open ESP32/RISC-V Layer 2 replacement boards and 3D-printable metric adapter brackets (`RIGHT_TO_REPAIR_HYBRID`) to eliminate blind hard-blocks, cut parasitic watts by 80%, and mint first-class Layer 3 Proof of Stewardship ($\Delta V$) and Layer 5 reputation ($R_i(t)$).*
* **Technical Tasks:**
  1. Implement `wf:zero_alpha_retrofit_kit` bridging `SCN-ZERO-SOFTWARE` (`node-01:office-coordinator`, `arch.homelab_cad_workstation` running `aff.author_l2_retrofit_kit` schematic & open firmware capture) and `SCN-ALPHA-FAB` (`node-02:garage-fab`, `arch.woodshop_joinery_workbench` fabricating metric adapters and assembling `item.l2_culinary_rtd_controller` / `item.l2_soil_probe`).
  2. Installing `RetrofitKitArtifact` transitions the appliance from `SCAVENGED_L7_SHIMMED` to `RIGHT_TO_REPAIR_HYBRID`: exposes live L2 temperature/current/vibration telemetry (`diagnostic_uncertainty_bp` drops from `1,800 bp` to `300 bp`), cuts parasitic standby watts by `80%`, and replaces blind failures with `8,500 bp` advance wear warnings.
  3. Record `ProofOfStewardshipRetrofitRecordV50` (`src/daemons/col-storaged/storaged_engine.hpp`: `RecordRightToRepairRetrofit()`), minting Layer 3 $\Delta V$ proportional to `rescued_chassis_embodied_exergy_uj` and avoided $\lambda_{\mathrm{ERC}}$, and awarding `+240 bp` Layer 5 steward reputation $R_i(t)$ across the Fab & Software guilds.
* **Acceptance Criteria:**
  * **Given** a `SCAVENGED_L7_SHIMMED` appliance on Lot 402 is retrofitted via `wf:zero_alpha_retrofit_kit`,
  * **When** the open ESP32/RISC-V controller and metric adapter register with `col-telemetryd` (`QUALITY_RETROFIT_HYBRID`) and `col-storaged`,
  * **Then** diagnostic uncertainty drops `1,800 bp -> 300 bp`, parasitic standby watts fall by `80%`, blind mid-batch hard-blocks convert to `8,500 bp` advance alerts, and `ProofOfStewardshipRetrofitRecordV50` mints Layer 3 $\Delta V$ + `+240 bp` Layer 5 $R_i(t)$, verified by Catch2 target `test_right_to_repair_hybrid_potw.cpp`.

---

#### Story 15.3: Native Open-Spec Collective Fleet, Predictive 5-Minute Maker Bench Swaps & Zero-Stat Liberation
* **ID:** `STORY-15.3` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 16 | **Quality Gate:** G1, G4
* **User Story:** *As a steward transitioning Lot 402 to **Native Open-Spec Collective Appliances** (`NATIVE_OPEN_SPEC`), I want continuous Layer 2 RPM and bearing/seal wear telemetry to schedule predictive 5-minute metric part swaps on Garage Node 02 during idle solar peaks—eliminating surprise maintenance interrupts and fiat parts bleed (`$0.00/mo`) without inventing fake RPG speed buffs.*
* **Technical Tasks:**
  1. Model `NATIVE_OPEN_SPEC` appliances built to uniform metric (`M6`/`M8`) and Gastronorm/ISO specs in the Physics Baseline, streaming closed-loop motor RPM and bearing/seal wear (`wear_accum_bp`) continuously from Layer 2 through Layer 3 to Layer 4.
  2. When `wear_accum_bp >= 9,000`, trigger predictive spawning of a 5-minute (`300 sim-s`) `INPUT_SOURCING` sub-workflow (`wf:fab_predictive_metric_seal`) on `node-02:garage-fab` during idle afternoon solar peak—completing replacement before any mid-batch failure occurs.
  3. Enforce invariant Layer 1 physical thermodynamics across all 3 tiers (identical Bigelow `>= 347,150 mK` / `>= 120,000 ms` pasteurization hold time and $c_p \approx 4,184\,\mathrm{J/(kg\cdot K)}$), proving that **Zero-Stat Liberation** emerges from reducing L7 parts bleed to `$0.00/mo`, locking `BANK-LOT402-CHECKING` runway at `999+ months` (`zero_net_bill_achieved == true`), and dropping surprise workflow interrupts to `0`.
* **Acceptance Criteria:**
  * **Given** Lot 402 operates a `NATIVE_OPEN_SPEC` hearth and workshop fleet over a 5-year (`180-month`) accelerated soak test,
  * **When** seals and bearings reach `9,000 bp` wear across repeated production cycles,
  * **Then** Layer 4 predictively schedules 5-minute Maker Bench swaps during idle solar peaks with `0` mid-batch interruptions, `$0.00` Layer 7 maintenance tribute, and identical thermodynamic cook/pasteurization times, verified by Catch2 target `test_native_open_spec_zero_stat_liberation.cpp`.

---

### Epic 16: Open-Source Franchising Templates, 3-Tier Layer 4 BPMN Cascade & Canonical Fixed-Point SI Core (`EPIC-16` — 22 SP)
**Epic ID:** `EPIC-16` | **Total Estimate:** 22 Story Points | **Priority:** P1 High | **Target Sprint:** Sprint 17  
**Focus:** Realize "Open-Source Franchising Without the Rent" across the Three Sovereign Libraries (`CCI-5`), execute Layer 4's **3-Tier BPMN Hardware Adaptation Cascade** on heterogeneous Layer 2 Digital Twins, and finalize the **Canonical 64-Bit Fixed-Point SI Core (`CCI-6`)** across all UHAI / L2–L7 payloads paired with Layer 6 edge unit localization.

---

#### Story 16.1: Turnkey JSON-LD Node Blueprints Across the Three Sovereign Libraries & Empirical Lineage Ranking
* **ID:** `STORY-16.1` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Sprint 17 | **Quality Gate:** G5
* **User Story:** *As a neighborhood steward standing up a proven operational blueprint without writing raw BPMN XML, I want Content-Addressed JSON-LD franchise templates across the Three Sovereign Libraries supporting Turnkey Instantiation, Localized Semantic Forking, Empirical Lineage Ranking via `collective:thermodynamicProof`, and Greenfield Montage.*
* **Technical Tasks:**
  1. Package canonical turnkey node blueprints (*Neighborhood Burger & Ferment Kitchen*, *Keyline Pea & Soup Hearth*, *Solar Joinery Micro-Fab*) as Content-Addressed JSON-LD bundles spanning the **Three Sovereign Libraries**: `core/6_intent/` + `core/2_twin/` (*Ontological Graph*), `core/4_orchestrator/workflows/` (*Orchestration Registry*), and `core/1_simulation/data/content/` (*Physics Baseline*).
  2. Implement all **Four Instantiation Modes** in `col-commonsd` and `SharedStackRuntime`:
     * **Mode 1 — Turnkey Instantiation:** 1-click Layer 6 $\to$ Layer 5 $\to$ Layer 4 compilation of tested safety gates, finite lease timers, and station BPMN workflows.
     * **Mode 2 — Localized Semantic Forking:** Compile only human-space AST deltas (menus, `cultivar_id`, `GardenPlotScope`, quiet hours) while locking core HACCP/LOTO safety invariants.
     * **Mode 3 — Empirical Lineage Ranking (`collective:thermodynamicProof`):** Completed batches push signed L2 exergy (`uJ/mg`), spoilage (`bp`), and `observed_mtbf_sec` proofs to `col-storaged` (propagated via `col-meshd`/`col-swarmd`), ranking forks strictly by empirical thermodynamic performance.
     * **Mode 4 — Greenfield Montage:** Author novel workflows in *Scenario Zero Forge Studio* and publish back to the commons.
* **Acceptance Criteria:**
  * **Given** a *Keyline Pea & Soup Hearth* or *Neighborhood Burger & Ferment Kitchen* franchise bundle in the Sovereign Libraries,
  * **When** a steward runs Mode 1 Turnkey Instantiation, creates a Mode 2 Localized Semantic Fork swapping cultivars/patties, and completes 5 measured batches,
  * **Then** Layer 6 compiles the delta without corrupting Bigelow/LOTO safety gates and Layer 3 `collective:thermodynamicProof` updates the empirical lineage ranking deterministically, verified by Catch2 target `test_turnkey_blueprint_franchising.cpp`.

---

#### Story 16.2: Layer 4 3-Tier BPMN Hardware Adaptation Cascade (SI Parameter Scaling, Macro-Activity Substitution & True-Constraint Hard-Block)
* **ID:** `STORY-16.2` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 17 | **Quality Gate:** G1, G4
* **User Story:** *As `col-execd` executing a turnkey franchise workflow on improvised suburban hardware, I want Layer 4 to execute the **3-Tier BPMN Hardware Adaptation Cascade**—first scaling SI parameters, next substituting functionally equivalent BPMN CallActivity macros, and only halting on true physical safety gaps—so blueprints adapt resiliently without brittle hardware crashes.*
* **Technical Tasks:**
  1. Implement `AdaptWorkflowToLocalHardware()` (`EvaluateBpmnHardwareCascadeV50()` in `src/stack/shared_stack_runtime.hpp` and `src/daemons/col-execd/`):
     * **Tier 1 (`SI_PARAMETER_SCALING`):** Scale sub-batch counts ($k = \lceil V_{\mathrm{req}} / V_{\mathrm{tool}} \rceil$), thermal ramp duration ($\Delta t_{\mathrm{ramp}} = \Delta H / P_{\mathrm{tool}}$), verification intervals (`verification_interval_sim_s`), and BOM quantities from local Layer 2 SI ratings (e.g., `1,800,000 mW` vs. `3,600,000 mW` hob, `GardenPlotScope` dimensions, `CultivarPhysicsSpec`).
     * **Tier 2 (`MACRO_ACTIVITY_SUBSTITUTION`):** Swap BPMN `CallActivity` sub-workflows behind strict material & thermal contracts via the Ontological Graph (`wf.sub.griddle_sear <-> wf.sub.convection_roast`, `wf.garden.irrigate_and_weed_manual <-> wf.garden.irrigate_l2_automated`, laser weld $\leftrightarrow$ M6 flanged bolted joint).
     * **Tier 3 (`TRUE_CONSTRAINT_HARD_BLOCK`):** Halt token (`BLOCKED_BY_PRECONDITION`), emit `UpwardYieldPacket` across `l4_l5.sock -> l5_l6.sock`, and project a Layer 6 Semantic Diff only when physical safety/thermodynamic floors cannot be met (e.g., missing cold storage `< 277,150 mK` or pasteurization heat `< 347,150 mK`).
* **Acceptance Criteria:**
  * **Given** a turnkey culinary/fab workflow evaluated against (a) a half-power `1,800,000 mW` hob, (b) a kitchen lacking a griddle but holding a convection oven, and (c) an unrefrigerated room (`293,150 mK`) failing `< 277,150 mK` cold-chain safety,
  * **When** `AdaptWorkflowToLocalHardware()` / `EvaluateBpmnHardwareCascadeV50()` runs on each configuration,
  * **Then** (a) resolves via `SI_PARAMETER_SCALING`, (b) resolves via `MACRO_ACTIVITY_SUBSTITUTION`, and (c) halts cleanly with `TRUE_CONSTRAINT_HARD_BLOCK` and emits a structured L6 Semantic Diff, verified by Catch2 target `test_bpmn_3tier_hardware_cascade.cpp`.

---

#### Story 16.3: Canonical 64-Bit Fixed-Point SI Metrological Core (L2–L4) & Layer 6 Human Unit Localization Lens
* **ID:** `STORY-16.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 17 | **Quality Gate:** G1, G6
* **User Story:** *As the Sovereign Stack & UHAI architect, I want Layers 2–4 and every UHAI shared-memory struct purged of all IEEE-754 `float`/`double` fields into canonical 64-bit fixed-point SI integers (`uJ`, `mW`, `mK`, `mg`, `mL`, `mm`, `bp`, `cB`, `ms`, `cents` at L7), while Layer 6 translates human cultural craft units cleanly at the UI edge.*
* **Technical Tasks:**
  1. Migrate all remaining IEEE-754 floats in `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` and daemon IPC payloads to canonical fixed-point SI integers while preserving exact cache-line slot sizes (`TelemetrySlot == 64B`, `SpatialIntentSlot == 320B`, `FlowContractSlot == 64B`, `L4WorkflowSlot == 128B`, `UpwardYieldSlot == 512B`, `MigrationWaveSlot == 64B`, `TrustRingPromotionSlot == 64B`):
     * `TelemetrySample`: `int64_t sample_rate_mhz` (`fps_milli` alias) + `int64_t homeostatic_strain_bp` (`founder_stress_bp` alias).
     * `SpatialIntentPayload`: `int64_t spatial_origin_mm[3]` + `int64_t spatial_extents_mm[3]`.
     * `FlowContract`: `int64_t rate_uj_per_tick`.
     * `L4ExecutionTelemetry`: `uint32_t vm_tick_rate_mhz` (`10,000 mHz`).
     * `UpwardYieldPacket`: `int64_t required_exergy_uj` (`1 MJ = 1,000,000,000,000 uJ`, fixing the `10^9` kJ-vs-MJ bug at `src/daemons/col-execd/execd_self_host.hpp:324`) + `uint8_t anonymous_lease_cid[32]`.
     * `MigrationWaveArrivalEvent` & `TrustRingPromotionEvent`: fixed-point `_bp` & `_uj` fields.
  2. Implement the **Layer 6 Edge Unit Localization Functor** in `col-gatewayd`, `companion_l6.js`, and `hud_feel.js` converting human craft idioms (`78%` baker hydration $\leftrightarrow 7,800\,\mathrm{bp}$, `1.5 in` $\leftrightarrow 38.1\,\mathrm{mm}$, `165.2°F`/`74.0°C` $\leftrightarrow 347,150\,\mathrm{mK}$, `42.0 dBA` $\leftrightarrow 420\,\mathrm{cB}$) bidirectionally at the edge with exact SI Read-Back verification.
* **Acceptance Criteria:**
  * **Given** all compiled UHAI structs, `col-execd` / `col-commonsd` / `col-kmsd` / `col-adversaryd` payloads, and the Layer 6 localization lens,
  * **When** static ELF/sizeof checks and L6 bidirectional unit conversions execute,
  * **Then** zero IEEE-754 floats remain in UHAI or L2–L7 payloads, `1 MJ == 10^12 uJ` exact scaling holds, and human edge localization round-trips with zero rounding drift, verified by Catch2 target `test_fixed_point_si_and_l6_localization.cpp`.

---

### Epic 17: Scenario Zero (`SCN-ZERO-SOFTWARE`) Khronos Gameplay, L1/L2 Server Thermal-Electric Loop, TeX Asymptote & $1 + R_i(t)$ Voting (`EPIC-17` — 22 SP)
**Epic ID:** `EPIC-17` | **Total Estimate:** 22 Story Points | **Priority:** P1 High | **Target Sprint:** Sprint 18  
**Focus:** Implement Scenario Zero (`SCN-ZERO-SOFTWARE`) as an OpenGL/Khronos-style governed Layer 6 Software Artifact (`D1`–`D3`) featuring mild L1/L2 server rack thermal-hydronic simulation, full 5-phase L4–L6 BPMN working-group execution, exponential Reputational Entropy ($\lambda$) toward **Dormant Equilibrium ("The TeX Asymptote")**, **Substrate Drift** Semantic Diff wake-ups, and the **Universal Civic Baseline Voting Formula $V_i(t) = 1 + R_i(t)$** across all three scale regimes ($N=1$, $N=2$, $N \gg 2$).

---

#### Story 17.1: Scenario Zero Khronos-Style 5-Phase BPMN Lifecycle & Mild L1/L2 Server Thermal-Electric Simulation
* **ID:** `STORY-17.1` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Sprint 18 | **Quality Gate:** G1, G5
* **User Story:** *As a steward participating in a Scenario Zero software working group (`SCN-ZERO-SOFTWARE`), I want software in Oasis modeled as a governed Layer 6 Software Object traversing a 5-phase Khronos-style L4–L6 BPMN lifecycle while its Layer 1/Layer 2 footprint models physical server rack power draw, hydronic waste-heat recovery, and fan/SSD wear—without ever emulating guest binaries or self-compiling Oasis.*
* **Technical Tasks:**
  1. Implement `wf:zero_software_lifecycle` in `SharedStackRuntime` and `col-execd` covering all **5 Canonical Khronos Phases**:
     * *Phase 1 — Friction to RFC:* L2/L3 ERC spikes emit `SoftwareRequirementRfcIntent`.
     * *Phase 2 — Working Group Charter:* L5 subsidiarity charters a Scenario Zero Stewardship Node.
     * *Phase 3 — Inception & Build:* L4 scoping, zero-float ELF verification (`<= 512 MiB` RAM), 3-architecture reproducible consensus, and `10,000`-tick Oasis canary conformance workflows.
     * *Phase 4 — Spec Ratification:* L5 ratifies immutable content-addressed `SoftwareAgoraPackageManifest` + `AppCapabilityManifestV1` Nutrition Label into Ontological Graph.
     * *Phase 5 — Servicing & Operations:* L4 deployment/incident loops plus fork-migration freedom if a group stagnates.
  2. In `OasisApplication` and `core_catalog.json`, couple `arch.sovereign_node_rack` `(14, 1, 2)` and `arch.homelab_cad_workstation` `(13, 1, 3)` on `node-01:office-coordinator` to the 48V solar LiFePO4 microgrid (`120,000 mW` idle daemon baseload to `850,000 mW` active CI batch), rejecting $\ge 8,000\,\mathrm{bp}$ ($80\%$) waste heat into `arch.warm_shower_stall`'s hydronic pre-heat loop and room air (`ambient_temp_mk` thermal throttling above `305,150 mK` / `32°C`), while accruing fan/SSD `wear_accum_bp`.
  3. Expose `/api/l6/v1/scenario-zero` in `col-gatewayd` and render *Scenario Zero Forge Studio* in `companion_l6.js`.
* **Acceptance Criteria:**
  * **Given** a Scenario Zero build batch runs on `arch.sovereign_node_rack` (`850,000 mW`) coupled to `arch.warm_shower_stall`,
  * **When** `OasisApplication` and `SharedStackRuntime` step through all 5 BPMN phases and thermal integration ticks,
  * **Then** energy conservation holds between electrical draw (`uJ`) and $\ge 80\%$ hydronic + room waste heat (`mK`), `SoftwareAgoraPackageManifest` ratifies cleanly via L4–L6 gates with zero inner-binary emulation, verified by Catch2 target `test_scenario_zero_khronos_and_thermal.cpp`.

---

#### Story 17.2: Reputational Entropy ($\lambda$), Dormant Equilibrium ("The TeX Asymptote") & Substrate Drift Wake-Up Semantic Diffs
* **ID:** `STORY-17.2` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 18 | **Quality Gate:** G3, G4
* **User Story:** *As a contributor stepping away into a new life chapter (*montage*), I want my operational reputation $R_i(t)$ to decay smoothly via reputational entropy $\lambda$ so mature deterministic artifacts settle into **Dormant Equilibrium ("The TeX Asymptote")** with zero maintainer burnout, waking cleanly via a Layer 6 Semantic Diff only when physical **Substrate Drift** occurs.*
* **Technical Tasks:**
  1. Implement deterministic integer fixed-point exponential decay in `SharedStackRuntime` and `col-kmsd` (`NodeMemberVoiceStateV50`):
     $$R_{i,\mathrm{bp}}(t + \Delta t) = \left\lfloor R_{i,\mathrm{bp}}(t) \cdot 2^{-\Delta t / \tau_{1/2}} \right\rfloor$$
  2. When a ratified Layer 6 Software Artifact inside Layer 4 WASM reaches zero open servicing incidents, transition its Layer 5 Working Group into `DORMANT_EQUILIBRIUM` ("The TeX Asymptote") as all members' $R_i(t) \to 0$, keeping the software running quietly as public infrastructure.
  3. When a Layer 1/Layer 2 hardware revision shift (**Substrate Drift**, e.g., an ESP32-S3 moisture sensor ABI change) violates a standing assumption, trigger an `L2 -> L3 -> L4` hard-block (`YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED`) $\to$ `L5 -> L6` **Semantic Diff**, allowing any current steward to author the adapter, earn fresh $R_i(t)$ from zero, ratify the patch, and let the node return to dormancy.
* **Acceptance Criteria:**
  * **Given** a Scenario Zero Working Group whose ratified WASM module runs incident-free across multiple seasonal half-lives $\tau_{1/2}$, followed by a simulated L2 sensor ABI revision change,
  * **When** reputational entropy $\lambda$ decays $R_i(t)$ to `0 bp` and the Substrate Drift revision hits Layer 4,
  * **Then** the working group enters `DORMANT_EQUILIBRIUM` ("The TeX Asymptote"), wakes immediately via `SUBSTRATE_DRIFT_ADAPTER_REQUIRED` $\to$ L6 Semantic Diff, ratifies the adapter patch with fresh $R_i(t)$, and returns cleanly to dormancy, verified by Catch2 target `test_reputational_entropy_and_tex_asymptote.cpp`.

---

#### Story 17.3: Universal Civic Baseline Voting Weight $V_i(t) = 1 + R_i(t)$ Across $N=1$, $N=2$, and $N \gg 2$ Scale Regimes
* **ID:** `STORY-17.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 18 | **Quality Gate:** G3, G5
* **User Story:** *As a member of a Dormant Equilibrium repository, guild, or household node, I want every member's Layer 5 voting weight computed as $V_i(t) = B + R_i(t) = 1 + R_i(t)$ (`10,000 bp + R_{i,bp}(t)`) scoped strictly to Node Membership ($N_s$) so that solo nodes enjoy autonomy, dyadic splits resolve cleanly, and no single opportunistic actor can hijack a mature dormant node at community scale.*
* **Technical Tasks:**
  1. Implement `ComputeMemberVotingWeightBp(uint32_t reputation_bp) = 10000U + reputation_bp` (`NodeMemberVoiceStateV50::TotalVotingWeightBp()` in `shared_stack_runtime.hpp` and `col-kmsd`), encoding the non-decaying Universal Civic Baseline $B = 1$ (`10,000 bp`) + decaying operational reputation $R_i(t)$ scoped strictly to **Node Membership ($N_s$)**.
  2. Enforce the **Anti-Farming Conjunction**: $\Delta R_{i,\mathrm{bp}} > 0$ mints strictly when `L6 Validated Demand Lease && L4 Completed BPMN && L2/L3 Verification (ERC Spike == 0)`, defeating synthetic busywork farming.
  3. Validate all **Three Structural Scale Regimes** (plus Orthogonal Bicameral safety floors & 1-hop acyclic Liquid Democracy proxies):
     * **Regime 1 — Genesis Solo Node ($N_s = 1$):** $V_1 / V_{\mathrm{total}} = 100\%$ personal autonomy over local Layer 4 workflows while obeying imported Enveloping Node boundary leases.
     * **Regime 2 — Dyadic Split ($N_s = 2$):** Active stewardship $R_1 > 0$ breaks ties toward active contribution ($1 + R_1 > 1$) while content-addressed L6 Knowledge Artifacts guarantee clean fork freedom.
     * **Regime 3 — Community Scale ($N_s \gg 2$, Crossover $N_s > R_{\max} + 2$):** Prove mathematically that lone maintainer share $\frac{1 + R_i}{N_s + \sum R_j} < 50\%$ once $N_s > R_i + 2$, permanently defeating **Dormant-Node Single-Maintainer Hijack** when all prior maintainers sit at $R_j(t) = 0$.
* **Acceptance Criteria:**
  * **Given** a mature `DORMANT_EQUILIBRIUM` node with $N_s = 50$ dependent members at $R_j(t) = 0$ where one newcomer commits an isolated adapter patch ($\Delta R = 5,000\,\mathrm{bp} = 0.5$), plus $N_s = 1$ and $N_s = 2$ test cases,
  * **When** `ComputeMemberVotingWeightBp()` evaluates ballot shares across all 3 scale regimes,
  * **Then** the attacker's community-scale voting share is bounded strictly at $\frac{15,000}{505,000} \approx 2.97\% \ll 50\%$ (defeating hijack), $N_s=1$ preserves $100\%$ autonomy, and $N_s=2$ resolves dyadic ties + fork freedom, verified by Catch2 target `test_universal_baseline_voting_regimes.cpp`.

---

### Epic 18: Oasis 10,000-Tick Canary Harness, 6-Gate Voxel Mergers & Sigma Day-0 Sanctuary (`EPIC-18` — 14 SP)
**Epic ID:** `EPIC-18` | **Total Estimate:** 14 Story Points | **Priority:** P0 Critical | **Target Sprint:** Sprint 19 (Wave A `v3.3` Oasis/L6 Track B)  
**Focus:** Realize Wave A (`Zero`, `Tau`, `Sigma`, `Gamma`) embodied simulation primitives inside `OasisApplication`: a deterministic `10,000`-tick headless `Layer 1b` (`0x01`) Canary Runner executing inside `<= 256.00 MB` WASM linear memory emitting `NodeFitnessVectorV50` (`NodePolicyProfileV50` 5-pillar weighted score), visual 6-Gate `CELLULAR_NODE_MERGER` voxel transitions with `coverCropLivingSoilSealed` fallow soil protection, `/l6/zero/genesis` bootstrap/demotion sync, Tau `< 40 mm` NFC / physical brass key Pathway 4 `R0_GUEST` onboarding, and Sigma's Day-0 reed-switch Bedroom Sanctuary Door Latch + Constitutional Anti-Martyrdom Breaker + guilt-free drudgery craft loop. (Paired cleanly with Stack Track A Sprint 19 contracts in `SOVEREIGN_STACK_BACKLOG.md` `5.1.0-RELEASE` with zero double-counting.)

---

#### Story 18.1: Deterministic 10,000-Tick Headless WASM Canary Harness & `NodeFitnessVectorV50` Emission
* **ID:** `STORY-18.1` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 19 | **Quality Gate:** G3, G5
* **User Story:** *As a steward ratifying node evolutions or Layer 5 ontology upgrades, I want Oasis (`Layer 1b`) to execute a deterministic 10,000-tick headless Canary Runner inside its `256.00 MB` WASM memory budget emitting a cryptographically hashed `NodeFitnessVectorV50`, so every governance or firmware evolution is stress-tested on `QUALITY_SIMULATED (0x01)` telemetry before entering live execution.*
* **Technical Tasks:**
  1. Add a deterministic headless canary execution mode in `OasisApplication` (`oasis_application.hpp`) that steps `10,000` consecutive simulation ticks with zero heap allocations on tick and strict adherence to `<= 256.00 MB` WASM linear memory.
  2. Emit fixed-point integer `NodeFitnessVectorV50` (`collective::v51`: `canary_ticks_executed >= 10000`, `canary_pass_sha256[32]`, and the 5-pillar weighted score governed by `NodePolicyProfileV50`) tagged strictly `QUALITY_SIMULATED (0x01)` across the `L1b -> L2` UHAI bridge / `SharedStackRuntime` IPC prior to `NodeEvolutionIntent` or Stage 3 `OntologyLifecycleIntent` ratification.
  3. Register deterministic verification suite `test_oasis_10k_canary_fitness_harness.cpp` in `core/1_simulation/src/CMakeLists.txt`.
* **Acceptance Criteria:**
  * **Given** any pending `NodeEvolutionIntent` or Stage 3 `OntologyLifecycleIntent` candidate compiled for Oasis headless execution,
  * **When** the `10,000`-tick Canary Runner executes across native and WASM builds,
  * **Then** linear memory stays strictly `<= 256.00 MB`, `canary_ticks_executed >= 10000`, identical inputs yield identical `canary_pass_sha256` digests, and every emitted `NodeFitnessVectorV50` remains tagged `QUALITY_SIMULATED (0x01)`, verified by Catch2 target `test_oasis_10k_canary_fitness_harness.cpp`.

---

#### Story 18.2: Visual 6-Gate `CELLULAR_NODE_MERGER` Voxels, `coverCropLivingSoilSealed` Blanket, `/l6/zero/genesis` Sync & Tau `< 40 mm` `R0_GUEST` Onboarding
* **ID:** `STORY-18.2` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 19 | **Quality Gate:** G1, G4
* **User Story:** *As a player experiencing Wave A institutional pruning and neighborhood onboarding, I want decommissioned nodes to transition visibly into sealed cover-crop soil voxels across all 6 constitutional gates, `/l6/zero/genesis` to visualize bootstrap beacon auto-demotion, and Tau guests to onboard via a `< 40 mm` NFC or brass key without medical diagnostics.*
* **Technical Tasks:**
  1. Subscribe `OasisApplication` and `DynamicVoxelStore` (`voxel_ssbo.hpp`) via `L2 -> L1b` UHAI / `SharedStackRuntime` events to `NodeDecommissionIntent` & `TombstoneAndSuccessorManifestV50` Gate Bitmask (`CELLULAR_NODE_MERGER`), rendering all 6 merger validation states cleanly in the 3D scene.
  2. On fallow cultivation plots relinquished by merged/retired nodes, enforce `coverCropLivingSoilSealed == true` voxel transitions rendering a living nitrogen-fixing cover-crop blanket rather than exposed dead soil.
  3. Synchronize `/l6/zero/genesis` state animation in `companion_l6.js` showing `LEGACY_BEACON_BOOTSTRAP` transitioning deterministically to `LOCAL_MESH_SEED` auto-demotion once local peer nodes stabilize, and model `SCN-TAU-GENESIS` Pathway 4 `< 40 mm` NFC tap or physical brass key `R0_GUEST` onboarding (`>= 500 bp` sanctuary reserve, `r0AssistiveEquipmentPermanenceLocked == true`, strictly `0` `ICD`/`DSM` surveillance tags).
* **Acceptance Criteria:**
  * **Given** a `CELLULAR_NODE_MERGER` transition with verified 6-gate bitmask, a `/l6/zero/genesis` peer-mesh stabilization event, and a Tau `R0_GUEST` `< 40 mm` NFC / brass key onboarding flow,
  * **When** Oasis renders voxel transitions and `SharedStackRuntime` advances the lifecycle gates,
  * **Then** retired garden tiles seal cleanly with `coverCropLivingSoilSealed == true` nitrogen-fixing cover-crop voxels, `/l6/zero/genesis` auto-demotes from `LEGACY_BEACON_BOOTSTRAP` to `LOCAL_MESH_SEED`, and `R0_GUEST` acquires `>= 500 bp` sanctuary + locked assistive equipment (`r0AssistiveEquipmentPermanenceLocked == true`) with `0` medical flags, verified by `test_oasis_10k_canary_fitness_harness.cpp` and Stack parity checks (`test_node_lifecycle_triad_and_beacon_demotion.cpp`, `test_pathway4_zero_id_sanctuary_and_sigma_anti_martyrdom.cpp`).

---

#### Story 18.3: Sigma Day-0 Bedroom Sanctuary Reed-Switch Latch, Constitutional Anti-Martyrdom Breaker & `DrudgeryAutomationQuestIntent` Loop
* **ID:** `STORY-18.3` | **Points:** 4 SP | **Priority:** P0 | **Sprint:** Sprint 19 | **Quality Gate:** G1, G5
* **User Story:** *As Dr_Sofia / a steward navigating `SCN-SIGMA-BURNOUT`, I want an unmistakable physical bedroom door latch on Day 0 that guarantees silent sanctuary rest in `< 50 ms`, enforces hard pacing and anti-martyrdom ceilings, and converts guilt-free chore drops directly into drudgery-automation quests.*
* **Technical Tasks:**
  1. Model `SigmaNodeGenesisIntent` Day-0 co-genesis in `core_catalog.json` and `VirtualPinBus` (`virtual_pin_bus.hpp`) using a physical wooden/brass `reed-switch` Bedroom Sanctuary Door Latch voxel/GPIO affordance (`<= 300 cB` bedroom target / `380 cB` nocturnal envelope at `1 cB = 0.1 dBA`), dispatching zero-modal `RestIntent` -> `STEWARD_UNAVAILABLE_RESTING` in `< 50 ms` with `domesticCareTokenMinting == 0`.
  2. Enforce Dual-Freeze `CareLeaveDeclarationIntent` alongside the **Constitutional Anti-Martyrdom Breaker** (`2,500 bp` nominal target vs. `<= 4,000 bp` hard solo ceiling) and weekly active-stewardship **Pacing Gate** (`<= 150,000 bp-hours` / `54,000,000 ms/wk`).
  3. Wire `>= 3` consecutive `UNCLAIM_GUILT_FREE` chore drops (`reputationPenaltyBp == 0`) to automatically emit `DrudgeryAutomationQuestIntent`, unlocking physical tool-improvement/automation craft quests in Oasis.
* **Acceptance Criteria:**
  * **Given** Day-0 `SigmaNodeGenesisIntent` active on Lot 402 and Founder 01 closing the bedroom `reed-switch` latch or dropping `>= 3` repetitive chores via `UNCLAIM_GUILT_FREE`,
  * **When** acoustic state, latency, pacing hours, and quest emission are evaluated,
  * **Then** `STEWARD_UNAVAILABLE_RESTING` engages `< 50 ms` at `<= 300 cB` with `domesticCareTokenMinting == 0`, solo burden never exceeds `4,000 bp` or `54,000,000 ms/wk`, guilt-free drops incur `reputationPenaltyBp == 0` and spawn `DrudgeryAutomationQuestIntent`, verified by `test_oasis_10k_canary_fitness_harness.cpp` and Stack parity suite `test_pathway4_zero_id_sanctuary_and_sigma_anti_martyrdom.cpp`.

---

### Epic 19: Wave B Dual-Domain Physics (`Gamma`/`Alpha`), `MaterialStockLotV50`, `VisualArtifactBundleV50` & L6 WebComponents (`EPIC-19` — 14 SP)
**Epic ID:** `EPIC-19` | **Total Estimate:** 14 Story Points | **Priority:** P0 Critical | **Target Sprint:** Sprint 20 (Wave B `v3.3` Oasis/L6 Track B)  
**Focus:** Implement Wave B (`Gamma`, `Alpha`) dual-domain physical loops inside `OasisApplication`, `VisualArtifactBundleV50` WebGPU/SVG/1-bit E-Ink rendering inside `<= 512 MiB` RAM (zero `STEP`/G-code in Layer 1b), the critical `companion_l6.js:46,51` `1e9 -> 1e12` MJ fix, modular Vanilla HTML5 WebComponents across `Zero`/`Tau`/`Sigma`/`Gamma`/`Alpha`, and `docs/03_SCENARIOS.md` `v3.3` synchronization.

---

#### Story 19.1: Dual-Domain `GammaCultivationNode` (`agro:`) $\leftrightarrow$ `GammaHearthNode` (`need:`) `GN 1/1` Coupling & 90-Day Seasonal Larder
* **ID:** `STORY-19.1` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 20 | **Quality Gate:** G4, G5
* **User Story:** *As a steward tending soil and hearth across `Gamma` scenarios, I want cultivation harvests and communal meals stoichiometrically coupled via standardized Gastronorm `GN 1/1` crates and pans, closed-loop `BSFL` compost cycling, regenerative silvopasture rest, and visible Soil-Maturity and 90-Day Seasonal Larder gates.*
* **Technical Tasks:**
  1. Couple `GammaCultivationNode` (`agro:` SHACL vocabulary) and `GammaHearthNode` (`need:` vocabulary) via standardized **Gastronorm `GN 1/1` (`530 x 325 mm`)** field harvest crates and ISO 304 stainless kitchen pans in `core_catalog.json`, `CropCultivar`, `SoilPhysics`, and `ThermalVessel`.
  2. Enforce `BSFL` kitchen-scrap bioconversion mass conservation, `>= 30-day` (`35-day` canonical) silvopasture paddock rest intervals, `humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`, and `pathway4FreshHarvestReserveBp >= 1000` ($10\%$ anonymous fresh harvest reserve).
  3. Implement shader/HUD visualization for the **Soil-Maturity Gate** ($\mathcal{F}_{\mathrm{cultivation}} \ge 8{,}000\,\mathrm{bp}$ gating export beyond household sustenance) and the **90-Day Seasonal Larder Gate**.
* **Acceptance Criteria:**
  * **Given** active `GammaCultivationNode` and `GammaHearthNode` entities executing seasonal harvest, `BSFL` feeding, and hearth cooking ticks,
  * **When** `GN 1/1` (`530 x 325 mm`) crate mass, grain/pesticide counters, paddock rest timers, and soil maturity (`bp`) are audited,
  * **Then** mass/exergy conservation holds, `humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`, silvopasture rest enforces `>= 30` days (`35` canonical), `pathway4FreshHarvestReserveBp >= 1000`, and surplus locks cleanly below `8,000 bp` Soil Maturity, cross-validated with `test_gamma_dual_domain_stoichiometry_and_cover_crop_gate.cpp`.

---

#### Story 19.2: Dual-Domain `AlphaFabShopNode` $\leftrightarrow$ `AlphaToolLibraryNode` Physics, `MaterialStockLotV50`, `VisualArtifactBundleV50` & `companion_l6.js` `1e12` Fix
* **ID:** `STORY-19.2` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 20 | **Quality Gate:** G1, G2, G5
* **User Story:** *As a maker in the `Alpha` Fab Shop and Tool Library, I want stock lots tracked from raw billets through crib offcuts with bounded-depth BOM graphs, non-surveilled $R_0$ hobby time, predictive spindle maintenance, lightweight `glTF`/`SVG`/`E-Ink` fabrication cards inside `512 MiB` RAM, and accurate MJ display in `companion_l6.js`.*
* **Technical Tasks:**
  1. Couple `AlphaFabShopNode` and `AlphaToolLibraryNode` using `MaterialStockLotV50` (`RAW_FEEDSTOCK`, `DEVELOPED_INTERMEDIATE`, `COMPOSITE_SUBASSEMBLY`, `FINISHED_DURABLE_ARTIFACT`), automatic `remnantOffcutMassMg` return-to-crib salvaging, and rough-saw `pre_cut_bypass_flag` steps across bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` BOM DAGs.
  2. Support `AnonymousRepairSanctuaryTicketV50` (`1,500 bp` repair reserve, `< 4 h` turnaround), off-peak $R_0$ `PersonalSlotIntent` (`ZERO_ARTIFACT_TELEMETRY_R0`), bearing vibration monitoring (`<= 1,800,000 ug_rms`, triggering 5-minute predictive swap prompts at `1,500,000 ug_rms`), and 72-hour $N_p$ Ethical Design Veto holds.
  3. Implement WebGPU `VisualArtifactBundleV50` (`glTF` exploded mesh + `SVG` flat-pattern nesting + `1-bit E-Ink` traveler card) within `max_app_ram_kib <= 524,288 KiB` (`<= 512 MiB` RAM ceiling; strictly zero `STEP` B-Rep kernels or G-code blobs inside `Layer 1b` runtime).
  4. **Fix Live MJ Divisor Bug:** Update `core/1_simulation/src/web/js/companion_l6.js:46,51` (`formatExergyMj()` and `formatSignedExergyMj()`) from `/ 1e9` to **`/ 1e12`** (`1 MJ == 10^12 uJ`).
  5. Register Catch2 target `test_visual_artifact_bundle_gltf_eink_budget.cpp`.
* **Acceptance Criteria:**
  * **Given** a bounded (`depth <= 8`) `RecursiveCompositeNodeV50` wood/metal artifact passing rough-saw bypasses, `MaterialStockLotV50` offcut salvaging, vibration stress (`1,500,000 -> 1,800,000 ug_rms`), and `VisualArtifactBundleV50` rendering,
  * **When** `OasisApplication` renders exploded views and `companion_l6.js` formats `1,000,000,000,000 uJ`,
  * **Then** RAM stays `<= 524,288 KiB` (`<= 512 MiB`) with zero `STEP`/G-code allocations in `Layer 1b`, `companion_l6.js:46,51` renders exactly `1.00 MJ` / `+1.00 MJ`, `$R_0$` slots log `ZERO_ARTIFACT_TELEMETRY_R0`, verified by `test_visual_artifact_bundle_gltf_eink_budget.cpp` and Stack parity suite `test_recursive_bpmn_and_material_stock_lot.cpp`.

---

#### Story 19.3: Vanilla HTML5 WebComponents (`Zero`–`Alpha`), SHACL Vocabulary Localization, `HTTP 405` Guards & `03_SCENARIOS.md` `v3.3` Sync
* **ID:** `STORY-19.3` | **Points:** 4 SP | **Priority:** P0 | **Sprint:** Sprint 20 | **Quality Gate:** G5, G6
* **User Story:** *As a steward using the Layer 6 Companion App without heavy JS frameworks, I want lightweight Vanilla HTML5 WebComponents covering Wave A & B workflows over canonical SHACL endpoints and synchronized `v3.3` scenario indices, with lower-layer HTTP mutations strictly blocked.*
* **Technical Tasks:**
  1. Author 6 zero-dependency **Vanilla HTML5 WebComponents** in `core/1_simulation/src/web/` (zero npm/React runtime bloat): `<zero-genesis-beacon>`, `<sigma-sanctuary-latch>`, `<gamma-cultivation-hearth>`, `<alpha-parametric-bom-inspector>`, `<alpha-recursive-composite-composer>`, and `<alpha-r0-privacy-shutter>`.
  2. Bind WebComponents strictly to Layer 6 routes `/api/l6/v1/{lifecycle,ontology,pantry,workshop,bakery}` and lens URLs `/l6/{zero/genesis,tau/*,sigma/*,gamma/*,alpha/*}`, applying SHACL vocabulary localization (`w3id.org/collective/v1/`) across all **17 QUDT fixed-point SI codes** (`1 cB = 0.1 dBA`, zero `mB`/`float` leaks) and asserting `HTTP 405 Method Not Allowed` on direct L1–L5/L7 writes.
  3. Synchronize `docs/03_SCENARIOS.md` (`v3.3`) scenario links and `detailed/` dossiers across Domain A/B/C and Multi-Domain scenarios, and register Catch2 target `test_companion_l6_shacl_localization_and_405_guards.cpp`.
* **Acceptance Criteria:**
  * **Given** the 6 Vanilla HTML5 WebComponents connected to `col-gatewayd` / `col-commonsd` and `docs/03_SCENARIOS.md` (`v3.3`),
  * **When** SHACL localization round-trips all 17 QUDT SI units and rogue HTTP mutation requests target `/api/v1/l1/*`..`l5/*` or `/api/v1/l7/*`,
  * **Then** every WebComponent renders zero-framework DOM cleanly, L6 unit localization preserves exact SI round-trips (`42.0 dBA <-> 420 cB`, `10^12 uJ <-> 1 MJ`), and lower-layer mutations return `HTTP 405`, verified by Catch2 target `test_companion_l6_shacl_localization_and_405_guards.cpp` and Stack parity suite `test_ontology_six_stage_and_shacl_vocab_null.cpp`.

---

### Epic 20: Beta Tri-Domain Five-Artery Physics, Faraday Roam, Convivial Excursion Montage & Mobility Lenses (`EPIC-20` — 14 SP)
**Epic ID:** `EPIC-20` | **Total Estimate:** 14 Story Points | **Priority:** P0 Critical | **Target Sprint:** Sprint 21 (Wave B `v3.3` Oasis/L6 Track B)  
**Focus:** Realize Domain C (`Beta` — Five Arteries across `BetaTransitDepotNode`, `BetaArteryIntertieNode`, and `BetaPassengerMobilityNode`), open-horizon GPS-free bike/trailer roaming protected by physical Faraday GNSS open-circuit hardware switches, the atomic Two-Phase Commit (2PC) 4-scenario **`ConvivialExcursionMontageV50`** gameplay loop (`Beta` + `Alpha` + `Gamma` + `Eta`/`Zeta`), and modular Vanilla HTML5 WebComponents wired to unidirectional `L7-BETA-GTFS-05` transit feeds.

---

#### Story 20.1: Tri-Domain `BetaTransitDepotNode`, `BetaArteryIntertieNode` & `BetaPassengerMobilityNode` Five-Artery Physics
* **ID:** `STORY-20.1` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 21 | **Quality Gate:** G1, G4
* **User Story:** *As a steward operating neighborhood logistics, microgrid interties, and accessible mobility in Oasis, I want Beta's five physical arteries modeled faithfully—from cold/hot Euro-totes and `< 5 ms` Mechanical Red-Lever cutoffs to kneeling accessible shuttles, Braille audio totems, and quiet-zone avoidance.*
* **Technical Tasks:**
  1. Model `BetaTransitDepotNode` freight logistics in `OasisApplication`: Capacitated VRP routing (`\eta_{\mathrm{route}} >= 6,000 bp`), cold (`[275,150..277,150] mK`) & hot (`>= 333,150 mK`) insulated vessel envelopes, HTLC dual-NFC Euro-tote handoffs, and `4 TB` NVMe Delay-Tolerant Networking (DTN) `CargoManifestLotV50` packets.
  2. Model `BetaArteryIntertieNode` grid & water interlocks: `48/380 V` DC neighborhood microgrid bus, `>= 3,000 bp` LiFePO4 State-of-Charge safety floor, `< 5 ms` **Mechanical Red-Lever** hardware disconnect paired with a `0 mW` bistable E-Ink status gauge, 72-hour greywater reed-bed dwell buffer, and `>= 8,000 bp` river instream ecological flow weir.
  3. Model `BetaPassengerMobilityNode` kneeling passenger shuttles & solar ferries (`core_catalog.json` archetypes): `stepFreeBoardingHeightMaxUm <= 15,000` (`<= 15 mm`), `wheelchairRampSlopeMaxBp <= 833` (`<= 1:12`), interior cabin acoustic cap `<= 510–550 cB` (`1 cB = 0.1 dBA`), unconditional `0 BCC` Single-Rider `accessibilityPriorityOverride` + `< 500 ms` `Omicron` safe-exit stop, `0 mW` Tactile Braille / E-Ink offline `Piper TTS` stop totems, and `NoTransitPolygonV50` pathfinding exclusion zones.
* **Acceptance Criteria:**
  * **Given** a multi-artery Beta deployment spanning freight Euro-totes, `48/380 V` intertie faults, river instream weir thresholds, accessible boarding requests, and `NoTransitPolygonV50` quiet neighborhoods,
  * **When** `OasisApplication` steps route selection, thermal decay, accessibility boarding, and fault cutoff ticks,
  * **Then** CVRP route efficiency meets `>= 6,000 bp`, Red-Lever isolation opens `< 5 ms` (`>= 3,000 bp` SoC reserve protected), shuttle boarding meets `<= 15,000 um` step & `<= 833 bp` slope at `<= 550 cB` with `0 BCC` Single-Rider preemption + `< 500 ms` `Omicron` exit, and shuttles avoid every active `NoTransitPolygonV50`, verified alongside `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp`.

---

#### Story 20.2: GPS-Free Shared Mobility, `AutonomousRoamLeaseV50` Faraday GNSS Switch & Atomic 2PC `ConvivialExcursionMontageV50`
* **ID:** `STORY-20.2` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 21 | **Quality Gate:** G4, G5
* **User Story:** *As Dr_Sofia embarking on a weekend group bicycle and trail excursion, I want zero GPS trackers on shared bikes, a physical Faraday GNSS open-circuit toggle on family trail wagons, and an atomic 2PC excursion composition linking `Beta` mobility, `Alpha` gear, `Gamma` provisions, and `Eta`/`Zeta` offline contour maps so the entire trip books or rolls back cleanly.*
* **Technical Tasks:**
  1. Enforce `gpsTrackingHardwareInstalled == false` on all open-horizon shared bikes and mobility aids inside `core_catalog.json` and `OasisApplication`.
  2. Implement `AutonomousRoamLeaseV50` pairing `ELECTRIC_FAMILY_TRAIL_WAGON` + `HITCH_4_BIKE_TRAIL_RACK` with a physical **Faraday GNSS open-circuit switch (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`)** verifying zero outbound RF coordinate emission during excursion play.
  3. Implement the atomic Two-Phase Commit (2PC) 4-scenario **`ConvivialExcursionMontageV50`** orchestration loop binding `Beta` (wagon/bikes) + `Alpha` (camp kitchen & shelter kit) + `Gamma` (preserving field/pantry provisions) + `Eta`/`Zeta` (offline vector contour maps & anonymous `BBS+` backcountry camp permit), rolling back every sub-lease cleanly with zero stuck inventory locks if any participating node fails Phase 1 prepare.
* **Acceptance Criteria:**
  * **Given** a 4-scenario excursion compose request across `Beta`, `Alpha`, `Gamma`, and `Eta`/`Zeta` under both full-availability and simulated `Gamma` pantry deficit scenarios,
  * **When** `AutonomousRoamLeaseV50` and 2PC `ConvivialExcursionMontageV50` execute with the Faraday switch engaged,
  * **Then** shared bikes hold `gpsTrackingHardwareInstalled == false`, wagon departure asserts `ROAM_FREE_ZERO_GPS_TELEMETRY_R0`, healthy runs commit all 4 scenario bundles atomically, and injected Phase 1 shortfalls abort with `0` dangling resource locks, cross-validated with `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp`.

---

#### Story 20.3: Beta Mobility WebComponents (`<beta-*>`) & Unidirectional `L7-BETA-GTFS-05` Ingress Status UI
* **ID:** `STORY-20.3` | **Points:** 4 SP | **Priority:** P0 | **Sprint:** Sprint 21 | **Quality Gate:** G5, G6
* **User Story:** *As a steward coordinating accessible transit, no-transit neighborhood quiet zones, excursion compositions, and intertie cutoffs from Layer 6, I want dedicated Vanilla HTML5 WebComponents that read unidirectional regional GTFS schedules without ever broadcasting community geolocation back to Layer 7.*
* **Technical Tasks:**
  1. Author 4 Vanilla HTML5 WebComponents in `core/1_simulation/src/web/`: `<beta-passenger-mobility-lens>`, `<beta-roaming-montage-composer>`, `<beta-no-transit-polygon-editor>`, and `<beta-red-lever-intertie-panel>`.
  2. Bind components exclusively to Layer 6 API routes `/api/l6/v1/{mobility,montage}` and lens views `/l6/beta/{courier,mobility,montage}`, rendering live unidirectional **`L7-BETA-GTFS-05`** schedule ingress status while enforcing the architectural diode (zero outward telemetry push to external transit APIs) and `HTTP 405` lower-layer mutation rejection.
  3. Verify QUDT SI edge localization (`<= 15 mm` step, `<= 8.33%` slope, `51.0–55.0 dBA` from `510–550 cB`, `1 MJ == 10^12 uJ`) in Catch2 target `test_companion_l6_shacl_localization_and_405_guards.cpp`.
* **Acceptance Criteria:**
  * **Given** `<beta-passenger-mobility-lens>`, `<beta-roaming-montage-composer>`, `<beta-no-transit-polygon-editor>`, and `<beta-red-lever-intertie-panel>` active in `companion_l6.js` with `L7-BETA-GTFS-05` feed connected,
  * **When** users compose excursions, edit `NoTransitPolygonV50` boundaries, toggle Single-Rider priority, inspect Mechanical Red-Lever telemetry, or test blocked outward L7 geolocation pushes,
  * **Then** L6 localization matches canonical fixed-point SI (`1 cB = 0.1 dBA`), `L7-BETA-GTFS-05` operates strictly unidirectional read-in, and rogue lower-layer / L7 mutation endpoints return `HTTP 405`, verified by `test_companion_l6_shacl_localization_and_405_guards.cpp` and `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp`.

---

### Epic 21: Four Socratic Pillars of Action Agency Model (`Ability -> Skill -> Will -> Judgment`) (`EPIC-21` — 18 SP)
**Epic ID:** `EPIC-21` | **Total Estimate:** 18 Story Points | **Priority:** P0 Critical | **Target Sprint:** Sprint 22 (`Layer 1b` Cognitive Agency Horizon — **`0 SP` impact on `SOVEREIGN_STACK_BACKLOG.md` `5.1.0-RELEASE`** per `SBR-3`/`SBR-5`)  
**Focus:** Implement the unified, zero-float **Four Socratic Pillars of Action (`Ability -> Skill -> Will -> Judgment`)** engine (`core/1_simulation/src/engine/ai/socratic_action_engine.hpp`) across **Founder 01 (`Dr_Sofia`)**, **`R6 -> R3 -> R1` Human NPCs (`MigrationAssimilation`)**, and **`PastureHenAgent` (`96B` preserved) Animal Agents**, enacting all **5 User-Locked Tuning Decisions (`D-1..D-5`)** from [`docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md) under strict `Layer 1b` client-RAM privacy isolation and verified by Catch2 **Suite `#44` (`test_socratic_pillars_of_action.cpp`)**.

---

#### Story 21.1: Core `socratic_action_engine.hpp` Fixed-Point Solver, Founder 01 Gentle Nudge Integration (`D-1..D-4`) & Diegetic Zero-Bar HUD
* **ID:** `STORY-21.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 22 | **Quality Gate:** G1, G3, G6
* **User Story:** *As Dr_Sofia / the Oasis player, I want every physical action resolved deterministically through descending fixed-point Socratic filters (`Ability -> Skill -> Will -> Judgment`) rather than rigid Boolean task-locks, with realistic mortality hesitation, gentle advisory nudges, rare sprains and ruined batches that still teach Skill XP, emergency starvation spoiled-food overrides, and diegetic zero-bar HUD cues.*
* **Technical Tasks:**
  1. Create `core/1_simulation/src/engine/ai/socratic_action_engine.hpp` (`namespace oasis::engine::ai`, `-std=c++20 -Wall -Wextra -Wpadded -Werror` clean, **`0` struct `float`/`double` fields**, exact `static_assert`s):
     * `SocraticPillarVector` (`16B`), `SocraticPersonalityWeights` (`24B`), `SocraticActionContext` (`48B`), `ActionOverrideConsequence` (`32B` exact unchanged size, replacing `reserved` with `uint16_t acute_sprain_chance_bp` + `uint16_t ruined_batch_chance_bp`), `SocraticResolutionOutcome` (`64B`), and `AgentMonotonyRing` (`72B`, `CAPACITY = 8u`, `0 bp` for 1st occurrence, `+2,000 bp` per extra repeat capped at `8,000 bp`).
     * Constants & flags: `kBpScale = 10000u`, **`kDefaultPlayerNudgeBp = 2000u` (`D-2`)**; `SocraticContextFlags` adding `LETHAL_MORTALITY_THREAT = 1u << 4` (**`D-1`**), `STARVATION_EMERGENCY = 1u << 5` (**`D-4`**), `SPOILED_CONSUMABLE = 1u << 6` (**`D-4`**) after `URGENT_CRISIS..EXEMPT_OBSERVE`; `OverrideFlags` adding `ACUTE_SPRAIN_RISK = 1u << 8` (**`D-3`**), `RUINED_BATCH_RISK = 1u << 9` (**`D-3`**), `FOOD_ILLNESS_HAZARD = 1u << 10` (**`D-4`**) after `ABILITY_STRAIN..HIGH_ACCIDENT_HAZARD`.
  2. Enforce all locked tuning equations inside `ResolveSocraticAction()`:
     * **`A == 0` Hard Blocker (`P(act) == 0`):** Zero physical impossibilities succeed (`nudge` adds `0 bp` when `A == 0`); `[👁️ Look]` / `[🔍 Inspect]` execute under `EXEMPT_OBSERVE` (`10,000 bp`).
     * **`D-1` (`LETHAL_MORTALITY_THREAT` Will-Damping):** When `lethal = ((ctx.context_flags & LETHAL_MORTALITY_THREAT) != 0u) && !starvation`, apply `survival_will_damping_bp = (uint32_t(ctx.environmental_hazard_bp) * 6000u) / 10000u` (`4,800 bp` at `hazard=8,000 bp`, dropping busy road crossing to `3,882 bp` urgent / `2,312 bp` casual [`76.88%` curb wait]), while preserving strict non-lethal pure Judgment dominance (`f_A < f_K < f_W < f_J`, `10,000` random permutations: `failures=0`, `min_adjacent_margin_bp=673`, `min_triple_negation_bp=326`).
     * **`D-2` (Gentle Autonomy `kDefaultPlayerNudgeBp = 2000u`):** Replace `steward_autonomy_.player_task_locked = true` (`oasis_application.hpp:1387`) inside `StartAffordanceExecution()` (`:1282-1389`) via `EvaluatePlayerNudge()`, injecting `+2,000 bp` Will / up to `+666 bp` Judgment (`min(1000u, nudge / 3u)`), quartered to `500 bp` / `166 bp` when `BURNED_OUT` (`2,352 bp` act / `76.48%` pushback vs. `3,066 bp` rested); integrate `UtilityAutonomySystem::StepHumanAutonomy` (`utility_autonomy.hpp:126-168`) and `ApplyCompletedAffordanceEffects()` (`oasis_application.hpp:1850`).
     * **`D-3` (Rare Acute Sprains & Ruined Batches):** On `acted && 0 < A < 3000`: compute `acute_sprain_chance_bp = ((3000u - a) * 1200u) / 3000u` (up to `1,200 bp` / `12%` at `A=1`, `800 bp` at `A=1000`, `400 bp` at `A=2000`, tagging `ACUTE_SPRAIN_RISK` -> `minor_sprain` 12–24 sim-hr Ability debuff); on `acted && K < 2000`: compute `ruined_batch_chance_bp = ((2000u - k) * 1500u) / 2000u` (up to `1,500 bp` / `15%` at `K=0`, tagging `RUINED_BATCH_RISK`, **while always awarding `+350..+600 bp` `skill_xp_gain_bp`** via `GRANTS_EXPERIENTIAL_XP`).
     * **`D-4` (Starvation Emergency Override & Spoiled-Food Risk):** When `STARVATION_EMERGENCY` (`hunger_bp < 2,000`), set `effective_monotony = 0u` (staple monotony bypassed) AND when paired with `SPOILED_CONSUMABLE`, add `starvation_surge_bp = 6500u` into `W_eff` (`3,913 bp` / `39.13%` desperate ingestion), tagging `FOOD_ILLNESS_HAZARD | JUDGMENT_RECKLESS` on act.
  3. Surface qualitative diegetic UX (strictly ZERO numeric `%` bars): `#hud-steward-thought` (`hud_feel.js:471`) first-person voice plus `context_menu.js` qualitative readiness pills (covering sprain/spoilage/lethal-danger cues).
  4. Register **Suite `#44`** `test_socratic_pillars_of_action.cpp` in `core/1_simulation/src/CMakeLists.txt` covering all 6 sub-tests (`SocraticAbiAndZeroFloatLayout`, `AbilityZeroHardBlockerProperty`, `StrictDescendingPillarOrderingProperty`, `TripleNegationResidualAndBinomialConvergence`, `MonotonyRingAndBurnoutNudgeDamping`, `OverrideConsequencesAndAnimalProfile`).
* **Acceptance Criteria:**
  * **Given** compiled `socratic_action_engine.hpp` (`0` struct floats, `-Wpadded -Werror` clean) wired to `OasisApplication`, `UtilityAutonomySystem`, and the diegetic HUD across the 17-Row verified Truth Table,
  * **When** `test_socratic_pillars_of_action.cpp` executes ABI `static_assert`s, `10,000` randomized personality/stress ordering sweeps, and `D-1..D-4` boundary scenarios,
  * **Then** `0 == P(A=0) < P(partial A) < P(¬K) < P(¬W) < P(¬J) < 10,000` holds across all `10,000` sweeps (`min_adjacent_margin_bp=673`, `min_triple_negation_bp=326`), `D-1..D-4` match the verified 17-Row Truth Table verbatim, and `PastureHenAgent` (`96B`) + UHAI rings (`65,728 B` / `327,872 B`) remain byte-locked.

---

#### Story 21.2: Unified `MigrationAssimilation` Human NPCs (`R6 -> R3 -> R1`) & `PastureHenAgent` (`96B` Preserved) Animal Agency
* **ID:** `STORY-21.2` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 22 | **Quality Gate:** G1, G3
* **User Story:** *As a player interacting with arriving Migration Wave settlers (`R6 -> R3 -> R1`) and homestead livestock (`PastureHenAgent`), I want NPCs and animals evaluated by the exact same Socratic filter so Big-Five personalities, trauma memories, and animal instincts drive emergent behavior with zero ad-hoc duplicate state machines.*
* **Technical Tasks:**
  1. In `StepLegacyFrictionSystem` (`core/1_simulation/src/core/migration_assimilation.hpp:362-480`), map legacy `float` `PersonalityFacets` via boundary-only `ClampFromUnitFloatBp()` / `ToPersonalityWeightsFixed()` (`24B`), feed `EpisodicMemoryRing` (`24B` slots) and per-NPC `AgentMonotonyRing` (`72B`), and route `R6` trauma caution (`565 bp` novice cob plastering trial) vs. `R3`/`R1` mutual-aid volunteering through `ResolveSocraticAction()`.
  2. In `UtilityAutonomySystem::StepChickenAutonomy` (`utility_autonomy.hpp:171-239`) and `StepPastureChickens` (`oasis_application.hpp:2415-2448`), unify coop, nest, dusk roost, and paddock foraging under `AgentArchetypeKind::ANIMAL`, strictly preserving **`sizeof(PastureHenAgent) == 96u`** via parallel per-hen `SocraticPersonalityWeights` / predator hazard context (owl shadow `5,058 bp` hesitation, clipped-wing tall fence `A == 0 bp`).
  3. Validate `MigrationAssimilation` heterogeneity and `PastureHenAgent` predator hesitation inside `test_socratic_pillars_of_action.cpp` without mutating existing CTest ABIs.
* **Acceptance Criteria:**
  * **Given** arriving `R6` Migration Wave NPCs carrying varied `PersonalityFacets` / trauma histories alongside `PastureHenAgent` birds under owl-shadow hazard,
  * **When** `StepLegacyFrictionSystem`, `StepChickenAutonomy`, and `StepPastureChickens` evaluate candidate actions,
  * **Then** `sizeof(PastureHenAgent) == 96u` compiles cleanly, clipped-wing flight stays `0 bp`, owl-shadow foraging drops to `5,058 bp`, `R6` settlers display emergent Big-Five/trauma variance (`565 bp` cautious cob attempt), and all existing `43` CTest suites remain unbroken.

---

#### Story 21.3: Wave A/B Infrastructure Pillar Empowerment, Homestead-Wide Sigma Auto-Quest (`D-5`), & `SBR-3`/`SBR-5` Cognitive RAM Isolation
* **ID:** `STORY-21.3` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 22 | **Quality Gate:** G1, G4, G5
* **User Story:** *As a cooperative steward building Tau assistive tools, Alpha E-Ink instructions, Gamma culinary variety, Sigma drudgery automation, and Enveloping boundary lenses, I want real infrastructure upgrades to visibly elevate each Socratic pillar while keeping every agent's interiority strictly locked inside local client RAM.*
* **Technical Tasks:**
  1. Couple Wave A/B infrastructure outputs cleanly into the four pillars:
     * **Pillar 1 (`Ability`):** Tau `r0AssistiveEquipmentPermanenceLocked == true`, Beta step-free kneeling shuttles (`<= 15,000 um` step, `<= 833 bp` slope), Alpha `DrudgeryAutomationQuestIntent` tools, and Stage II/III hardware raise `A` cleanly above partial-strain floors.
     * **Pillar 2 (`Skill`):** `Kappa` shadowing & Alpha diegetic `VisualArtifactBundleV50` (`glTF` / `1-bit E-Ink` cards) + 6-Stage `OntologyLifecycleIntent` raise novice `K`.
     * **Pillar 3 (`Will` + `D-5` Homestead-Wide Sigma Auto-Quest):** Gamma's 15% creative *montage* allotment resets `AgentMonotonyRing` clutter; **`D-5` `ShouldIncrementHomesteadDrudgeryCounter(kind, override_flags)`** returns `true` for BOTH `AgentArchetypeKind::FOUNDER_01` and `AgentArchetypeKind::HUMAN_NPC` (`R6`/`R3`/`R1`) whenever `TRIGGERS_DRUDGERY_DROP` (`UNCLAIM_GUILT_FREE`, `0 bp` penalty) fires, driving shared `ergonomic_drop_counter >= 3` $\to$ `DrudgeryAutomationQuestIntent`.
     * **Pillar 4 (`Judgment`):** Zero `10,000`-tick Canary previews (`NodeFitnessVectorV50`) and `EnvelopingBoundaryLeaseV50` boundary forecasts sharpen practical Judgment (`QUIET_SHIELD_ACTIVE` self-restraint vs. `EMITS_QUIET_BREACH`).
  2. Enforce strict **`SBR-3` / `SBR-5` Cognitive RAM Isolation**: keep `will_bp`, `judgment_bp`, `personality_weights`, `AgentMonotonyRing`, `EpisodicMemoryRing`, and `#hud-steward-thought` strictly inside `Layer 1b` client RAM (`0` cognitive telemetry transmitted over `0x01` UHAI or stored in `col-storaged` / `col-kmsd`), preserving `0 SP` stack impact on `SOVEREIGN_STACK_BACKLOG.md`.
* **Acceptance Criteria:**
  * **Given** both `FOUNDER_01` and an `R3`/`R1` `HUMAN_NPC` logging repeated `TRIGGERS_DRUDGERY_DROP` exits on Lot 402 alongside Tau/Alpha/Gamma/Beta/Zero infrastructure milestones,
  * **When** `ShouldIncrementHomesteadDrudgeryCounter()` and `verify_anti_bleed.sh` evaluate telemetry packets and shared counters,
  * **Then** combined Founder + NPC guilt-free drops (`0 bp` penalty) trigger `DrudgeryAutomationQuestIntent` at `ergonomic_drop_counter >= 3`, Wave A/B assets elevate `(A, K, W, J)` coherently, and zero Socratic interiority fields leak over `0x01` UHAI or touch L2–L7 daemons, verified by `test_socratic_pillars_of_action.cpp` (Suite `#44`).

---

## 6. Systematic Quality Gate Verification & Automated Test Target Matrix

Every user story and scenario across Epics 1–21 must satisfy the **Six Inviolable Quality Gates (G1–G6)** codified in `docs/COLLECTIVE_GUIDING_PRINCIPLES.md`, `docs/OASIS_GDD.md` (`V7.2`), `docs/BOOK_TEAM_DRIFT_REPORT.md`, `docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md` (`§5C`), and `docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md` (`§4.2`), verified across **34 Baseline/Boundless-Time targets** + **9 Wave A/B `v3.3` suites** (**3 Oasis/L6** + **6 Stack Track A**) + **Suite `#44` (`test_socratic_pillars_of_action.cpp`)** = **`44` Total Catch2/Chaos Suites**, plus Playwright browser automation in `core/1_simulation/src/tests/verify_canvas.js` / `scripts/verify_canvas.js`:

```
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                       SIX INVIOLABLE QUALITY GATES (G1–G6)                                            │
├───────┬───────────────────────────────┬───────────────────────────────────────────────────┬───────────────────────────┤
│ Gate  │ Domain                        │ Core Invariant Assertion & Verification Method    │ CMake Catch2 & Playwright │
├───────┼───────────────────────────────┼───────────────────────────────────────────────────┼───────────────────────────┤
│ **G1**│ Thermodynamic Conservation    │ Mass/energy balances conserve within ±10%.        │ `test_construction_caloric│
│       │ & Physical Bounds             │ BFS (`MAX_BFS_VISITED=512`), Arrhenius Pantry TTL,│ _burn`, `test_chill_loop_ │
│       │                               │ 3-Tier Fleet, Server->Shower, `<=256MB` WASM 10k  │ homeostasis`, `test_oasis_│
│       │                               │ canary, GN 1/1, Red-Lever (`<5ms`), `A==0` block. │ 10k_canary...`, `test_soc-│
│       │                               │                                                   │ ratic_pillars_of_action`  │
├───────┼───────────────────────────────┼───────────────────────────────────────────────────┼───────────────────────────┤
│ **G2**│ Offline Local-First Partition │ 100% deterministic execution with zero WAN pings. │ `test_boundary_math`,     │
│       │ & Privacy Resilience          │ Weekend-detour zero-calendar, R_0 slot & Faraday  │ `test_temporal_flow_mesh`,│
│       │                               │ GNSS privacy, `<=512 MiB` glTF/E-Ink (zero STEP), │ `test_workshop_wear_and_..│
│       │                               │ `1e12` MJ fix, & offline Eta/Zeta excursion maps. │ `test_visual_artifact_bun-│
│       │                               │                                                   │ dle_gltf_eink_budget`     │
├───────┼───────────────────────────────┼───────────────────────────────────────────────────┼───────────────────────────┤
│ **G3**│ Byzantine Detection &         │ Sensor spoofing, Sybil rings, Dormant-Node Hijack │ `test_adversary_des`,     │
│       │ Sybil Immunity                │ defeated by `V_i(t)=1+R_i(t)` (`N > R+2`),        │ `test_migration_waves`,   │
│       │                               │ `R6->R3` PoTW, `R3->R1` FROST, `0` ICD/DSM Tau    │ `test_universal_baseline_ │
│       │                               │ Pathway 4, Beacon auto-demotion, `0` Socratic RAM │ voting_regimes`, `test_soc│
│       │                               │ leak (`SBR-3`/`SBR-5`) & `10k` ordering invariance│ ratic_pillars_of_action`  │
├───────┼───────────────────────────────┼───────────────────────────────────────────────────┼───────────────────────────┤
│ **G4**│ Resource & State Machine      │ Lyapunov damping, 256-voxel cap, `Envelope` leases│ `test_arcball_and_designa-│
│       │ Invariants (Zero Escrow Hang) │ & `<100ms` Fast-Path, 6-Gate Merger & Cover Crop, │ tor`, `test_time_warp...`,│
│       │                               │ Sigma `<50ms` rest & `<=4000bp` Anti-Martyrdom,   │ `test_oasis_10k_canary...`│
│       │                               │ `<=8` DAG BOM, 2PC `Montage`, `D-1..D-5` Socratic.│ `test_domain_c_mobility...│
├───────┼───────────────────────────────┼───────────────────────────────────────────────────┼───────────────────────────┤
│ **G5**│ Legacy Carapace Fiat Ingestion│ L7 `$20k` `BANK-LOT402-CHECKING` & Green Amazon,  │ `test_col_gatewayd`,      │
│       │ & Cooperative Conversion      │ `N_s` vs `N_p` separation, Slow-Path precedents,  │ `test_companion_l6_shacl_ │
│       │                               │ Turnkey Franchising, `$0` care & `0 BCC` Single-  │ localization_and_405_guar-│
│       │                               │ Rider, `w3id.org` 17-code SHACL, Homestead Sigma. │ ds`, `test_socratic...`   │
├───────┼───────────────────────────────┼───────────────────────────────────────────────────┼───────────────────────────┤
│ **G6**│ SITL Hardware-in-the-Loop,    │ Zero embedded daemons in engine. Strict `L1b<->L2`│ `test_uhai_ring_buffer`,  │
│       │ Layer Adjacency & Airgap Gate │ immutable UHAI rings (`65,728`/`327,872`), `0`    │ `test_airgap_filter`,     │
│       │                               │ floats in UHAI/`socratic_action_engine.hpp`, `HTTP│ `test_companion_l6_...`,  │
│       │                               │ 405`, `L7-BETA-GTFS-05` diode, & `96B` Hen ABI.   │ `test_socratic...`, `js`  │
└───────┴───────────────────────────────┴───────────────────────────────────────────────────┴───────────────────────────┘
```

### 6.1. Complete CMake Catch2 & Playwright Verification Target Registry (Sprints 1–22 — 44 Total Suites: 34 Baseline/Boundless + 9 Wave A/B `v3.3` + 1 Socratic Pillars)

| Sprint / Phase | CMake Target / Script (`core/1_simulation/src/CMakeLists.txt` / `tests/`) | Core Verified Invariants |
| :--- | :--- | :--- |
| **Baseline (SP 1–10)** | `test_uhai_ring_buffer`, `test_boundary_math`, `test_airgap_filter`, `test_construction_caloric_burn`, `test_adversary_des`, `test_camera_ssbo`, `test_avatar_vitals`, `test_homeostasis_loop`, `test_temporal_flow_mesh`, `test_col_gatewayd` | SPSC `/dev/shm` ring (<50 µs), Poisson boundary & Genesis Epsilon Guard, `QUALITY_SIMULATED` airgap drop, fabrication caloric burn, L7 DES scheduling, dynamic Voxel SSBO, avatar vitals HUD, ambient thermal loop, `FlowContract` mesh, and `col-gatewayd` Intent U-Turn. |
| **Phase 3B / 3C (Completed)** | `test_pathfinding_hauling_and_kitchen`, `test_scenario_zero_and_blueprint_realignment`, `test_modular_engine_and_native_stack` | Matter-phase hauling (`LIQUID`/`GRANULAR`/`SOLID`) & 4-stage `TaskStage`, Scenario Zero & Dual-Fidelity blueprint alignment, `OasisApplication` + `ContentRegistry`, `GardenPlotScope` staking, 3-tier agronomy epistemic curve, `$20,000` Legacy Bank runway, and 9-daemon native bridge. |
| **Dual Sprint 11** (`EPIC-8`) | `test_arcball_and_designator` (`test_arcball_and_designator.cpp`) & `verify_canvas.js` | `[-64, 64]` DDA bounds (`MAX_STEPS = 192`), POI Arcball $(\theta, \phi \in [5^\circ, 85^\circ], r \in [2, 150])$, ray-miss `hit.hit == false` strict no-op, shortest-arc `std::remainder` $\theta$ wrap, `z_cutaway_level` roof slicing, DOM `contextmenu` suppression, `MAX_DESIGNATION_VOXELS = 256` cap, stockpile hauling, and `SpatialIntentSlot` (320B) `static_assert`s. |
| **Dual Sprint 11** (`EPIC-10`) | `test_time_warp_and_throttling` (`test_time_warp_and_throttling.cpp`) | Decoupled `g_ecs->progress()` sub-stepping ($N \in \{0, 1, 2, 5, 10\}$) vs. single 60 Hz `RenderWebGPUFrame()` & aggregated UHAI push (zero ring overflow), Emergency Warp Brake downshift to `1x`, `--headless-ci` 60-tick isolation, and 300-tick `spdlog` throttling. |
| **Dual Sprint 12** (`EPIC-9`) | `test_chill_loop_homeostasis` (`test_chill_loop_homeostasis.cpp`) | Day 1 Genesis Camp Kit bootstrap ($12$ meals, $60\text{ L}$ water, 3×3 Bell Tent), dirty-flag cached $O(H)$ sky-column + `MAX_BFS_VISITED = 512` hard node cap in `ThermalEnclosureSolver`, passable airtight `MAT_DOOR`, `+45 Focus/hr` sleep recovery, `-25%/-40%` Recreation Stress drain, and `STATE_BURNOUT` life-critical somatic preemption + `AutonomousSelfSooth` (`-10%/hr`). |
| **Dual Sprint 13** (`EPIC-11`) | `test_migration_waves` (`test_migration_waves.cpp`) | `MigrationWaveSlot` (`64B`, `L7->...->L2->L1b`) `static_assert`, `SocialMutualAidComponent::MAX_NPCS = 16` population cap, `npc_avatars` GPU sync, `Ring R6` scarcity regressions, Layer 3 PoTW verification ($\ge 7\text{d}$ shelter + $\ge 36 \times 10^{12}\,\mu\mathrm{J}$) for `R6 -> R3`, and Layer 5 2-of-3 FROST ceremony for `R3 -> R1`. |
| **Dual Sprint 14** (`EPIC-12`) | `test_bpmn_scheduler` / `test_arcadia_epoch_sync` | `AsyncNodeProxy` (`node_proxies.json` $\to$ L3 CRDTs), 24B `StateDeltaOp` (`L3->L2->L1b`), dynamic 3-role BPMN child workflows, Multi-Day Temporal Scheduler (`Days 1–5`), and `SOLO_AUTARKIC` fast-path. |
| **Sprint 15** (`STORY-13.1`) | `test_pantry_ttl_and_detour_leases` (`test_pantry_ttl_and_detour_leases.cpp`) | *The Pantry* Arrhenius TTL decay (`277,150 mK` vs. `293,150 mK` vs. `<1,400 bp` dry peas), 48h weekend-detour auto-throttling with zero calendar/DID leakage, pre-spoilage `L3SurplusOffer`, and $>98\%$ food utilization. |
| **Sprint 15** (`STORY-13.2`) | `test_workshop_wear_and_personal_slot` (`test_workshop_wear_and_personal_slot.cpp`) | *The Workshop* calendar-agnostic discrete usage wear, automatic `MaintenanceIntent` at `8,500 bp`, `ToolCheckoutIntent` custody leases, and zero craft-object telemetry during `PersonalSlotIntent` ($R_0$ creative privacy). |
| **Sprint 15** (`STORY-13.3`) | `test_dual_loop_bakery_montage` (`test_dual_loop_bakery_montage.cpp`) | Dual-Loop Bakery separation ($N_p$ consumers hold `0 bp` recipe governance weight), anonymous `AnonymousAppetiteLeaseV50` demand driving 85% staple schedule, and L2 shelf clearance promoting 15% *montage* batches. |
| **Sprint 16** (`STORY-14.1`) | `test_enveloping_node_boundary_leases` (`test_enveloping_node_boundary_leases.cpp`) | `EnvelopingNodeHypervisor` (`node-00:lot402-envelope`) wrapping `node-01`..`node-04` domain-blindly (`420 cB` Quiet Lease, `9,600,000 mW` breaker, `GardenPlotScope`), `ENVELOPE_LEASE_CONTENTION` blocking `750 cB` planer, and `-350 cB` acoustic baffle resolution (`400 cB <= 420 cB`). |
| **Sprint 16** (`STORY-14.2`) | `test_l5_fast_path_hazard_preemption` (`test_l5_fast_path_hazard_preemption.cpp`) | Four Constitutional Pillars policy schema, finite lease TTL anti-starvation expiration (`7,200 sim-s`), and `< 100 ms` Tier 0 burst-pipe wet-vac (`8,200 cB`) Fast-Path preemption over Studio Quiet Lease. |
| **Sprint 16** (`STORY-14.3`) | `test_l5_slow_path_precedent_compilation` (`test_l5_slow_path_precedent_compilation.cpp`) | Slow-Path `UNMAPPED_POLICY_CONFLICT` $\to$ L6 Semantic Diff $\to$ $V_i(t)$ vote $\to$ compiled persistent L4 precedent rule (`precedent_rule_cid`) auto-resolving recurrences, plus Street (`50 kVA`) & Watershed (`F_eco >= 8,000 bp`) envelopes. |
| **Sprint 16** (`STORY-15.1`) | `test_scavenged_l7_hardware_friction` (`test_scavenged_l7_hardware_friction.cpp`) | `SCAVENGED_L7_SHIMMED` 4 penalties: `+12k..28k mW` Parasitic L2 Shims (`±1,800 bp`), Blind Hard-Blocks against ticking Pantry TTLs, L7 Green Amazon Tribute Escalation (`$45–$180` + 48h stall), and `+450 bp` $\lambda_{\mathrm{ERC}}$ scrap penalty with `0` $\Delta V$. |
| **Sprint 16** (`STORY-15.2`) | `test_right_to_repair_hybrid_potw` (`test_right_to_repair_hybrid_potw.cpp`) | `wf:zero_alpha_retrofit_kit` transition to `RIGHT_TO_REPAIR_HYBRID`, uncertainty `1,800 -> 300 bp`, `80%` standby watt drop, `8,500 bp` early wear alerts, and `ProofOfStewardshipRetrofitRecordV50` minting L3 $\Delta V$ + `+240 bp` $R_i(t)$. |
| **Sprint 16** (`STORY-15.3`) | `test_native_open_spec_zero_stat_liberation` (`test_native_open_spec_zero_stat_liberation.cpp`) | `NATIVE_OPEN_SPEC` predictive 5-min Maker Bench swaps at `9,000 bp` wear, `0` mid-batch interrupts over 5-year (`180-month`) accelerated soak, `$0.00` L7 maintenance tribute (`zero_net_bill_achieved`), and invariant Bigelow cook time. |
| **Sprint 17** (`STORY-16.1`) | `test_turnkey_blueprint_franchising` (`test_turnkey_blueprint_franchising.cpp`) | Open-Source Franchising JSON-LD bundles across the 3 Sovereign Libraries, 1-click Turnkey `L6 -> L5 -> L4` compilation, Localized Semantic Forking keeping HACCP/LOTO gates locked, and `collective:thermodynamicProof` lineage ranking. |
| **Sprint 17** (`STORY-16.2`) | `test_bpmn_3tier_hardware_cascade` (`test_bpmn_3tier_hardware_cascade.cpp`) | `AdaptWorkflowToLocalHardware()` / `EvaluateBpmnHardwareCascadeV50()` verifying Tier 1 `SI_PARAMETER_SCALING`, Tier 2 `MACRO_ACTIVITY_SUBSTITUTION`, and Tier 3 `TRUE_CONSTRAINT_HARD_BLOCK` (`< 277,150 mK` missing cold chain). |
| **Sprint 17** (`STORY-16.3`) | `test_fixed_point_si_and_l6_localization` (`test_fixed_point_si_and_l6_localization.cpp`) | Zero IEEE-754 floats in `uhai_ring_buffer.hpp` & L2–L7 payloads, preserved cache-line slot `static_assert`s, `1 MJ == 10^12 uJ` exact scaling, and exact bidirectional L6 craft unit localization (`hydration %`, `in`, `°F/°C`, `dBA`). |
| **Sprint 18** (`STORY-17.1`) | `test_scenario_zero_khronos_and_thermal` (`test_scenario_zero_khronos_and_thermal.cpp`) | `wf:zero_software_lifecycle` 5-phase Khronos ratification (`<= 512 MiB` RAM, zero-float ELF, `10k`-tick canary), exact energy conservation between `arch.sovereign_node_rack` draw (`uJ`) and $\ge 80\%$ `arch.warm_shower_stall` hydronic heat (`mK`), zero guest emulation. |
| **Sprint 18** (`STORY-17.2`) | `test_reputational_entropy_and_tex_asymptote` (`test_reputational_entropy_and_tex_asymptote.cpp`) | Exponential decay $R_{i,\mathrm{bp}}(t + \Delta t) = \lfloor R_{i,\mathrm{bp}}(t) \cdot 2^{-\Delta t / \tau_{1/2}} \rfloor$, transition to `DORMANT_EQUILIBRIUM` ("The TeX Asymptote") at 0 servicing incidents, and Substrate Drift (`SUBSTRATE_DRIFT_ADAPTER_REQUIRED`) L6 Semantic Diff wake-up. |
| **Sprint 18** (`STORY-17.3`) | `test_universal_baseline_voting_regimes` (`test_universal_baseline_voting_regimes.cpp`) | `ComputeMemberVotingWeightBp() = 10000U + reputation_bp` ($V_i(t)=1+R_i(t)$) scoped to $N_s$, verifying $N=1$ autonomy, $N=2$ tie-break + fork freedom, and $N=50$ Dormant-Node Single-Maintainer Hijack immunity ($\sim 2.97\% \ll 50\%$). |
| **Sprint 19** (`STORY-18.1..18.3`, Track B Oasis/L6) | `test_oasis_10k_canary_fitness_harness` (`test_oasis_10k_canary_fitness_harness.cpp`) | Deterministic `10,000`-tick headless `Layer 1b` (`0x01`) Canary Runner inside `<= 256.00 MB` WASM RAM emitting `NodeFitnessVectorV50` + `NodePolicyProfileV50` SHA-256 parity, 6-Gate `CELLULAR_NODE_MERGER` + `coverCropLivingSoilSealed`, `/l6/zero/genesis` sync, `< 40 mm` Tau `R0_GUEST`, and Sigma `< 50 ms` `reed-switch` sanctuary + `<= 4,000 bp` Anti-Martyrdom Breaker + `DrudgeryAutomationQuestIntent`. |
| **Sprint 20** (`STORY-19.2`, Track B Oasis/L6) | `test_visual_artifact_bundle_gltf_eink_budget` (`test_visual_artifact_bundle_gltf_eink_budget.cpp`) | WebGPU `VisualArtifactBundleV50` (`glTF` + `SVG` + `1-bit E-Ink`) strictly inside `max_app_ram_kib <= 524,288 KiB` (`<= 512 MiB` RAM), zero `STEP`/G-code in `Layer 1b`, and exact `companion_l6.js:46,51` `1e12` (`1 MJ == 10^12 uJ`) rendering parity. |
| **Sprints 20–21** (`STORY-19.3, 20.3`, Track B Oasis/L6) | `test_companion_l6_shacl_localization_and_405_guards` (`test_companion_l6_shacl_localization_and_405_guards.cpp`) | All 10 Wave A/B Vanilla HTML5 WebComponents (`<zero-genesis-beacon>`, `<sigma-sanctuary-latch>`, `<gamma-cultivation-hearth>`, `<alpha-*>`, `<beta-*>`) over `w3id.org/collective/v1/` SHACL + 17 QUDT SI codes (`1 cB = 0.1 dBA`), `HTTP 405` lower-layer mutation rejection, unidirectional `L7-BETA-GTFS-05` ingress, & `03_SCENARIOS.md` `v3.3` parity. |
| **Track A Cross-Ref (Sprints 19–21, `SOVEREIGN_STACK_BACKLOG.md` `5.1.0-RELEASE`)** | `test_node_lifecycle_triad_and_beacon_demotion.cpp`, `test_ontology_six_stage_and_shacl_vocab_null.cpp`, `test_pathway4_zero_id_sanctuary_and_sigma_anti_martyrdom.cpp`, `test_gamma_dual_domain_stoichiometry_and_cover_crop_gate.cpp`, `test_recursive_bpmn_and_material_stock_lot.cpp`, `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp` | Paired Stack Track A verification (zero SP double-counting): Lifecycle Triad & `/l6/zero/genesis` demotion, 6-stage Ontology & SHACL/vocabulary normalization, Tau Pathway 4 `0` ICD/DSM + Sigma Anti-Martyrdom, Gamma `GN 1/1` / `BSFL` / Soil-Maturity / Cover-Crop Gate, Alpha `MaterialStockLotV50` / `<= 8` DAG / `<= 1.8M ug_rms`, and Beta 5-artery Red-Lever / Faraday GNSS / atomic 2PC `ConvivialExcursionMontageV50` / unidirectional `L7-BETA-GTFS-05` diode (`34 + 9 = 43` prior suites). |
| **Sprint 22 — Suite `#44`** (`EPIC-21`, `STORY-21.1..21.3`, Oasis `Layer 1b` ONLY) | `test_socratic_pillars_of_action` (`test_socratic_pillars_of_action.cpp`) | All 6 locked Socratic Catch2 sub-tests (`SocraticAbiAndZeroFloatLayout`, `AbilityZeroHardBlockerProperty`, `StrictDescendingPillarOrderingProperty`, `TripleNegationResidualAndBinomialConvergence`, `MonotonyRingAndBurnoutNudgeDamping`, `OverrideConsequencesAndAnimalProfile`): `0` struct floats (`16/24/48/32/64/72B`), immutable `PastureHenAgent` (`96B`) & UHAI rings (`65,728` / `327,872`), `10,000`-perm ordering (`failures=0`, `min_adjacent_margin_bp=673`), `D-1` lethal Will-damping (`3,882` / `2,312 bp`), `D-2` gentle `kDefaultPlayerNudgeBp=2000u` (`2,352 bp` burned-out quartering), `D-3` acute sprain (`<= 12%`) & ruined batch (`<= 15%`) with `+350..600 bp` XP, `D-4` `STARVATION_EMERGENCY` monotony bypass + `SPOILED_CONSUMABLE` `+6,500 bp` surge (`3,913 bp`) + `FOOD_ILLNESS_HAZARD`, and `D-5` homestead-wide `FOUNDER_01 + HUMAN_NPC` `ergonomic_drop_counter >= 3` (`44` Total Suites). |

---

## 7. Definition of Ready (DoR) and Definition of Done (DoD)

### 7.1. Definition of Ready (DoR)
A User Story is considered **Ready for Sprint Commitment** only when:
1. Grounded in at least one of the 25 Canonical Sovereign Scenarios (`docs/03_SCENARIOS.md` `v3.3` & `docs/scenarios/<slug>/README.md` / `detailed/README.md`), `COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md` (`CCI-1`..`CCI-6`), `COUNCIL_AMENDMENT_WAVES_AB_V33.md`, `COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md` (`D-1..D-5`), or `docs/OASIS_GDD.md` (`OASIS-GDD-V7.2`).
2. Contains concrete, verifiable Given/When/Then acceptance criteria across `Epics 1–21` (`78 User Stories`, `521 SP`).
3. Explicitly assigned to a single Sprint with Story Point estimation agreed upon by the Horizon Council (`0` cross-track SP impact on `SOVEREIGN_STACK_BACKLOG.md` `5.1.0-RELEASE` from cognitive agency work).
4. Mapped directly to at least one Quality Gate (G1 through G6) and a named Catch2 / Playwright verification target.
5. All external interface contracts (`collective::v51` IPC structs, `socratic_action_engine.hpp` fixed-point `Layer 1b` structs, immutable UHAI `L1b <-> L2` rings, Flecs ECS archetypes, `SharedStackRuntime` / Layer 6 lens endpoints, WGSL uniforms) are statically sized (`-Wpadded` clean), strictly 64-bit/32-bit fixed-point SI across all **17 QUDT codes** (`1 cB = 0.1 dBA`, zero IEEE-754 struct floats), and compliant with `docs/BOOK_TEAM_DRIFT_REPORT.md`.

### 7.2. Definition of Done (DoD)
A User Story is considered **Done** only when:
1. Implemented in C++20 / WGSL / Vanilla HTML5 WebComponents + JS following strict memory constraints (zero heap allocations on tick; `<= 256.00 MB` WASM `Layer 1b`; `<= 512 MiB` Companion `VisualArtifactBundleV50`) and synchronized across `OasisApplication`, `SocraticActionEvaluator`, `SharedStackRuntime`, `companion_l6.js` (`1e12` MJ divisor fixed), `hud_feel.js`, and `shaders/raymarch.wgsl` / `src/raymarch_wgsl.hpp`.
2. Compiles cleanly across native macOS, Linux, and WebAssembly targets with `-Wall -Wextra -Wpadded -Werror`.
3. All **44 Catch2/Chaos suites** (**34 Baseline/Boundless-Time targets** + **3 Track B Oasis/L6 suites** + **6 Stack Track A Wave A/B `v3.3` suites** + **Suite `#44` `test_socratic_pillars_of_action.cpp`**) plus Playwright (`verify_canvas.js`) pass 100% in headless CI (`--headless-ci`).
4. Verified against all associated Quality Gates (G1–G6) without tolerance exceptions.
5. Passes the static Anti-Bleed Linter (`scripts/verify_anti_bleed.sh`) with zero boundary violations, zero IEEE-754 floats in UHAI/`collective::v51`/`socratic_action_engine.hpp`/L2–L7 structs, strict `L1b <-> L2` immutable UHAI adjacency, strict `SBR-3`/`SBR-5` client-RAM cognitive isolation (`0` cognitive leaks), and zero inward live-telemetry ingestion or outward L7 geolocation leaks.
6. Memory profiled under AddressSanitizer (ASan) and WebAssembly runtime, verifying zero memory leaks and strict linear memory adherence.

---

## 8. V3.1 / V7.2 Architectural Realignment, Boundless-Time, Wave A/B `v3.3` & Socratic Pillars Synthesis Addendum

This section unifies the **V3.1 Architectural Realignment** across `core/6_intent/blueprints/`, `core/1_simulation/`, and the **9-Daemon Sovereign Stack** with the **V7.0 Boundless-Time Horizon (`CCI-1`..`CCI-6`)**, the **V7.1 Wave A/B `v3.3` Horizon (`AMEND-WAVES-AB-V3.3`, Resolutions `C-1..C-5`)**, and the **V7.2 Socratic Action Agency Horizon (`COUNCIL-SOCRATIC-PILLARS-V1`, `D-1..D-5`)**:

1. **Law 1 — Scenario Zero (`SCN-ZERO-SOFTWARE`) Autopoietic Self-Hosting & Khronos Lifecycle (`core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld`):**
   * Registers all **9 Sovereign Stack daemons** (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`, and `col-swarmd`) and `oasis_engine` as a canonical `SoftwareAgoraPackageManifest`.
   * Enforces hermetic network-isolated builds (`external_network_calls_during_build == 0`), 3-node bit-for-bit SHA-256 consensus, static ELF verification (`floating_point_opcodes_detected == 0` in deterministic L2–L5 paths, `layer_skipping_imports_detected == 0`), a mandatory `10,000`-tick Oasis WASM shadow-twin canary soak (`STORY-18.1`), and full 5-phase Khronos BPMN traversal toward **Dormant Equilibrium ("The TeX Asymptote")** (`EPIC-17`).
2. **Law 2 — Dual-Fidelity Real Blueprints & Open-Source Franchising Across the Three Sovereign Libraries (`core/6_intent/blueprints/*.jsonld`):**
   * Every Layer 6 blueprint pairs real-world physical BOMs, SI tolerances, and Layer 5 legal/acoustic policies across the Three Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) with an `oasisSimulationProjection` (`MACRO_ABSTRACTED`, `MULTI_STAGE_SUBSET`, `FULL_STOICHIOMETRIC_HIL`), executed dynamically via the **3-Tier L4 BPMN Hardware Adaptation Cascade** (`EPIC-16`):
     * `bp_alpha_stage1_solar_array.jsonld`: 400W PV + 48V LiFePO4 bus, Black Locust frame, SAE 660 bronze bushings, TPU gasket, `142000` cents (`$1,420.00`) L7 fallback, `<= 550 cB` HOA acoustic limit (`1 cB = 0.1 dBA`).
     * `bp_zero_stage1_homelab_workstation.jsonld`: Salvaged laptop/mini-PC + `STM32`/`ATECC608A` HIL bench (`arch.homelab_cad_workstation`, `arch.sovereign_node_rack`), `35000` cents (`$350.00`) L7 fallback, `< 380 cB` nocturnal acoustic envelope, `< 512 MiB` RAM frugality gate, and $\ge 8,000\,\mathrm{bp}$ hydronic waste-heat recovery into `arch.warm_shower_stall`.
     * `bp_gamma_stage1_hearth_and_garden.jsonld`: Backyard keyline garden (`GardenPlotScope` + `CultivarPhysicsSpec` + degraded suburban soil baseline + `coverCropLivingSoilSealed` merger blanket) + induction hob + `PT100` probe, `87000` cents (`$870.00`) L7 fallback, unconditional $R_0$ **Pea Soup & Bean Stew** baseline (`>= 347150 mK` Bigelow lethality, `$0` domestic care non-commensurability).
3. **Law 3 — Constitutional Baseline Right to Exist ($R_0 / B_{\mathrm{baseline}}$), $V_i(t) = 1 + R_i(t)$, & Zero-Stat Liberation:**
   * Provides unconditional access to humble, nourishing **pea soup and bean stew**, a **warm shower and heating**, **sanitation**, **emergency / failing-health care**, `< 40 mm` NFC / brass key `R0_GUEST` onboarding (`>= 500 bp` reserve, `0` `ICD`/`DSM`), and **open Layer 6 Agora knowledge** from Day 1, protected inside Layer 5 nodes by the non-decaying Universal Civic Baseline $V_{i,\mathrm{bp}}(t) = 10,000 + R_{i,\mathrm{bp}}(t)$ (`EPIC-17`), Sigma's `< 50 ms` Bedroom Sanctuary reed-switch latch + `<= 4,000 bp` Constitutional Anti-Martyrdom Breaker (`STORY-18.3`), and **Enveloping Node Hypervisor** boundary invariants (`EPIC-14`).
   * Rejects fake RPG speed buffs in favor of the **3-Tier Hardware Fleet Progression** (`SCAVENGED_L7_SHIMMED` $\to$ `RIGHT_TO_REPAIR_HYBRID` first-class L3 PoTW $\to$ `NATIVE_OPEN_SPEC`, `EPIC-15`), eliminating surprise workflow interrupts and fiat tribute so Dr_Sofia's hours are liberated for unhurried craft, hospitality, and compositional *montage*.
4. **Law 4 — Alpha Release Genesis ("Suburban, Single Adult, Lost Legacy Job, \$20,000 USD Reserves") & L7 Carapace Wrapper:**
   * Day-1 Lot 402 starts as an ordinary suburban house (`BANK-LOT402-CHECKING`) with `2,000,000` integer USD cents (`$20,000.00`) in Layer 7 reserves, `$220.00/mo` baseline utility/tax bills, 12h Green Amazon grocery fallback, and $D_0 = 10000\,\mathrm{bp}$, driving down $D_t \to 0$ cleanly behind the L6/L7 Carapace Wrapper lens (`lens:l7.carapace.v1`).
5. **Law 5 — Shared Local Layer 6 Semantic Daemon & Constellation of Application Lenses (`CCI-3`):**
   * `col-commonsd` + `col-gatewayd` act as the HTTP-like semantic protocol (`/api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope,lifecycle,ontology,mobility,montage}`, `HTTP 405` on direct L1–L5/L7 writes), serving ***The Pantry***, ***The Workshop / Tool Crib***, ***The Bakery / Communal Hearth*** ($N_s$ vs. $N_p$, 85/15 *montage* split), ***The Enveloping Node Hypervisor Lens***, ***Scenario Zero Forge Studio***, the **Wave A/B `v3.3` Vanilla HTML5 WebComponents (`<zero-*>`, `<sigma-*>`, `<gamma-*>`, `<alpha-*>`, `<beta-*>`)**, and ***Green Amazon & Legacy Bank L7 Carapace Wrapper*** alongside the backward-compatible Cadastral Slate Starter Lens (`EPIC-13`, `EPIC-19`, `EPIC-20`).
6. **Law 6 — Wave A & B (`v3.3`) Metrological Unification, Dual/Tri-Domain Contracts & Immutable UHAI Bridge (`AMEND-WAVES-AB-V3.3`):**
   * Enforces **`1 cB = 0.1 dBA`**, the unified **17-code QUDT 64-bit fixed-point SI dictionary**, `col-gatewayd` edge SI normalization (`mB / 10 -> cB`, `J * 10^6 -> uJ`, `s * 1000 -> ms`, `ng/m^3 / 1000 -> ug_m3`, `kg * 10^6 -> mg`, `minorUnits -> cents`, `w3id.org/collective/v1/`), and the `companion_l6.js:46,51` `1e9 -> 1e12` MJ fix (`STORY-19.2`), while keeping UHAI shared-memory rings byte-locked (`TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`; `ActuatorCommand <= 96B` inside `128B ActuatorSlot`) and dispatching `collective::v51` domain physics (`Gamma` `GN 1/1` / `BSFL`, `Alpha` `MaterialStockLotV50` / `<= 8` DAG / `VisualArtifactBundleV50`, `Beta` 5-artery Red-Lever / Faraday GNSS / atomic 2PC `ConvivialExcursionMontageV50` / unidirectional `L7-BETA-GTFS-05` diode) over `SharedStackRuntime` IPC / L4–L6 UDS frames.
7. **Law 7 — Four Socratic Pillars of Action (`COUNCIL-SOCRATIC-PILLARS-V1`, `D-1..D-5`) & `SBR-3`/`SBR-5` Cognitive RAM Isolation (`EPIC-21`):**
   * Unifies decision-making for Founder 01 (`Dr_Sofia`), `MigrationAssimilation` human NPCs, and `PastureHenAgent` (`96B` preserved) inside zero-float `core/1_simulation/src/engine/ai/socratic_action_engine.hpp` (`Layer 1b` client RAM ONLY, `0 SP` on `SOVEREIGN_STACK_BACKLOG.md`), enforcing `0 == P(A=0) < P(partial A) < P(¬K) < P(¬W) < P(¬J) < 10,000`, `D-1` `LETHAL_MORTALITY_THREAT` Will-damping, `D-2` gentle `kDefaultPlayerNudgeBp = 2000u` (`1/4` when `BURNED_OUT`), `D-3` rare `minor_sprain` (`<= 12%`) & ruined batch (`<= 15%`) with `+350..600 bp` Skill XP inside `32B` `ActionOverrideConsequence`, `D-4` `STARVATION_EMERGENCY` monotony bypass + `SPOILED_CONSUMABLE` `+6,500 bp` Will surge (`FOOD_ILLNESS_HAZARD`), and `D-5` homestead-wide `FOUNDER_01 + HUMAN_NPC` guilt-free drops (`ergonomic_drop_counter >= 3` $\to$ Sigma `DrudgeryAutomationQuestIntent`) surfaced strictly via diegetic zero-bar HUD cues.
