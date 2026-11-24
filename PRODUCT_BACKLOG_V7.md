# OASIS ENGINE PRODUCT BACKLOG V7.11 — Core Autonomy, Spatial Hash & Thermodynamic Ledger Algorithms Edition
**Document Identifier:** `OASIS-BACKLOG-V7.11`  
**Milestone:** Phase 4B–4I Reconciled Code-Truth Baseline (`V7.11` Sprint 30 Closure: *"Core Autonomy & Thermodynamic Ledger Algorithms"*, `EPIC-2` `STORY-2.2, 2.3, 2.5` = `19 SP` Closed -> `11/21` Epics Closed, `40/40` Host CTests `0.53s` / ASan `#35` `0` Tick Allocs / `#39` `141/5` / `#40` `192/4` / Live 6-Daemon UDS / Chaos DES / WASM Sync Verified Complete)  
**Classification:** Authoritative Technical Product Backlog & Sprint Execution Plan  
**Target Repositories:** `core/1_simulation/`, `core/6_intent/blueprints/`, `src/stack/`, `src/daemons/`, `deploy/systemd/`, `tools/sdd_compiler/`, `docs/`, `scripts/`, `tests/`  
**Engine Baseline:** C++20 (`-std=c++20`) / Modular `OasisApplication` (`AdvisoryIntentionQueue`, `8x8x8 dm` `AffordanceSpatialHashGrid`, `25%` Hysteresis, `DistanceAdaptiveLease`, `30-tick` Watchdog, `ScenarioZeroRackState`, `F1–F4`, `SDL_BUTTON_LEFT` Painter, `socratic_action_engine.hpp` Closed, Steady-State `0`-Alloc Tick) & `ContentRegistry` (`ToolTwinCapabilityV50` `40B`) / Pinned `256.00 MB` WASM (`memory_partition_budget.hpp`, `-sALLOW_MEMORY_GROWTH=0`, OpenSSL-Free) / WebGPU (`raymarch.wgsl` `0` `avatar_params.y`) / Flecs ECS / Zero-Opcode L2–L5 UHAI V5 (`UHAI_VERSION = 2`, `ClaimHandle 24B`, `YieldReason 0x05..0x08`, `136B` PoTW, Q32.32 Demurrage LUT, $\lambda_{\mathrm{ERC}}$ Firewall, Johnson BCC, 6-Tier Shedding, `64B` `fsync` Saga WAL, Live Adjacent UDS `l1_l2..l6_l7`, `24B StateDeltaOp`) + OpenSSL TLS 1.3 `col_gatewayd` + Worker `SharedArrayBuffer` (`40/40` Live CMake CTests)  
**Total Epics:** 21 Epics (`EPIC-1` through `EPIC-21`)  
**Total Articulated User Stories:** 79 User Stories (`37` Foundational + `15` Playable Horizon [`EPIC-10` corrected to `3 Stories`] + `15` Boundless-Time Horizon + `9` Wave A/B `v3.3` Integration + `3` Socratic Pillars Action Agency)  
**Total Story Point Budget:** 526 Story Points (`242 SP` Foundational Epics 1–7 + `106 SP` Playable Horizon Epics 8–12 [`EPIC-10` corrected `12 -> 17 SP`] + `118 SP` Boundless-Time Horizon Epics 13–17 + `42 SP` Wave A/B `v3.3` Integration Epics 18–20 + `18 SP` Socratic Pillars of Action Epic 21; **`0 SP` cross-track double-counting with `SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE` [`520 SP`]**, with completed **Sprint 26A** closing `STORY-16.1` [`8 SP`], **Sprint 26B** closing `STORY-13.1..13.3` [`24 SP`], **Sprint 27** closing `STORY-14.1..14.3` [`26 SP`], **Sprint 28 Option B** closing `STORY-6.3, 7.2, 7.3` + `EPIC-12` [`40 SP`], **Sprint 29** closing `EPIC-15` [`24 SP`], and completed **Sprint 30** closing **`STORY-2.2` (`6`), `STORY-2.3` (`7`), & `STORY-2.5` (`6`) = `19 SP` (`EPIC-2` `100% DONE`)** alongside paired Track A **`SS-EP3-003` (`8`), `SS-EP3-004` (`7`), `SS-EP3-005` (`8`), `SS-EP4-002` (`7`), & `SS-EP4-004` (`8`) = `38 SP`** inside `SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE`)  
**Live Status & Verification Ledger (Post-Sprint 30 Verified):** **`44 DONE (309 SP)`** | **`1 AMENDED / SUPERSEDED (7 SP)`** (`STORY-2.4` by `EPIC-21`) | **`0 IN SPRINT (0 SP)`** | **`20 PARTIAL (136 SP)`** | **`14 NOT STARTED / PLANNED (74 SP)`** — backed by **`40` registered live CMake CTests (`40/40 PASS` on full host in `0.53 sec`; `37/37` non-SHM PASS inside Seatbelt sandbox + filtered `#1 ~[shm]` `12,441/6`, `#10 ~Tier 5*` `17,683/4`, `#11 ~[posix]` `3,106/4`)** across the **`44`-suite canonical roadmap (`36` covered) + `#26`, `#34`, `#39`, & `#40`** (leaving ONLY **`8` Wave A/B canonical roadmap suites** / `9` unbuilt Catch2 files held pending multi-backlog Scenario redesign), plus standalone ASan+UBSan `#35` (`679/3` `0` tick allocs), `#39` (`141/5`), & `#40` (`192/4`), **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS] All 3 Boundless-Time Chaos Verification Suites passed (0 floats)`)**, `test_adversarial_daemons.py` (`0 FAILURES` Tests A–G incl. Test F POSIX SHM & Test G 6-daemon UDS `CRDT_DIGEST`), `tools/sdd_compiler/sdd_compiler.py` (`validate-manifest` `10` binaries/`21` JSON-LD/`3` workflows/`256 MiB`, `validate-cgroups` `320M` slice / `9` units `320M`, `verify-binaries` `0` float opcodes across 5 L2–L5 `.o` daemons), clean Emscripten `build_wasm` (`oasis_engine.html`, `[100%]`, `-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0`, `3.6M` `.wasm`, `6/6` JS synced `SYNC_OK`), `scripts/lint_anti_bleed.sh` (`PASS`, `8/8` in `0.064s`), `otool -L` OpenSSL strictly `col_gatewayd`, `test_companion_json_schemas.py` (`15/15` + S26–S29 hygiene), & `6/6` JS `node --check`  
**Status:** Council Approved (Unanimous Consensus — `V7.11` Reconciled & Sprint 30 Verified Complete; Scenario Waves A/B Held Pending Redesign, Core Sprint 31 Staged)  
**Date of Enactment:** 2026-11-24

---

## 1. Council Ratification & Unanimous Consensus

This Product Backlog V7.11 embodies the binding post-Sprint 30 code-truth reconciliation and unanimous consensus of the Oasis & Sovereign Stack Horizon Council (`oasis-designer`, `oasis-pm`, `oasis-senior-eng`, `stack-architect`, `stack-pm-eng`, `combined-po`, `scenario-steward`). Grounded in [`docs/COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md) (`CCI-1`..`CCI-6`), [`docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md), [`docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md) (`AMEND-WAVES-AB-V3.3`), [`docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md) (`COUNCIL-SOCRATIC-PILLARS-V1`, `D-1..D-5` Locked), `docs/OASIS_GDD.md` (`OASIS-GDD-V7.2`), `docs/OASIS_ARCHITECTURE.md` (`OASIS-ARCH-V5.2`), `docs/COMPANION_APP_ARCHITECTURE.md` (`SPEC-COMPANION-APP-V3.1`), [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) (`5.10.0-RELEASE`), and [`docs/03_SCENARIOS.md`](file:///Users/raffaine/dev/collective/docs/03_SCENARIOS.md) (`v3.3`), V7.11 integrates **Sprint 30 (*"Core Autonomy & Thermodynamic Ledger Algorithms"*)** verification — closing **`EPIC-2` (`STORY-2.2` `6`, `2.3` `7`, `2.5` `6` = `19 SP` `100% DONE`)** inside existing `526 SP` alongside **`EPIC-8, 9, 10, 12, 13, 14, 15, 16, 17, & 21` (`11/21` Epics `100% DONE`)**, shipping bounded `8`-slot `AdvisoryIntentionQueue` (`1512B`) + deterministic spontaneous personal whims (`+2,000 bp` Focus, `-1,200 bp` Stress), zero-alloc `8x8x8 dm` `AffordanceSpatialHashGrid` (`800 mm` cells, `256` buckets, `128` slots, `0` `unordered_map`) + `HUMAN_SEEK_WARMTH` at `-5°C` (`<= 268,150 mK`), `25%` (`2,500 bp`) anti-lockup utility hysteresis (`P_act_bp/10,000` + `AgentMonotonyRing`), `DistanceAdaptiveLease` (`15-tick` heartbeat), `30-tick` `TaskStage::ACTION_BLOCKED = 5` watchdog (`30s -> 60s -> 120s -> 300s` backoff), and `OasisApplication` POD Section 1 placement (`sizeof % 8 == 0` 32/64-bit parity, `0` tick allocs in ASan `#35` `679/3` & `#40` `192/4`), paired with Stack `col-storaged` (`64B PotwMintRequestV50`, Q32.32 LUT demurrage `30d @ 50 bp/day -> 8,607 bp`, asymptotic $\lambda_{\mathrm{ERC}}$ `>= 9,900 bp` / `> 1,000x` firewall, Johnson's BCC cycle clearing + Commons Jubilee) and `col-execd` (inviolable $F_t$ 6-tier shedding, `64B` CRC-32 `fsync` Saga WAL), registering **Catch2 `#39` (`141/5`) & `#40` (`192/4`) (`40/40` full-host PASS in `0.53 sec`, `50` targets)**, holding Scenario Waves A/B (`EPIC-18..20` / `STACK-EPIC-15..17`) pending multi-backlog Scenario redesign, and staging **Sprint 31** for remaining scenario-agnostic core stories (`EPIC-1` `STORY-1.1..1.4` etc.)!

### 1.1. Council Roll & Formal Ratification Statements

1. **Lead Oasis Game Designer & L1b/L6 Gameplay Systems Architect (`oasis-designer`):**
   > *"Backlog V7.11 closes **The Sims Indirect Founder Management (`EPIC-2`)** cleanly with deterministic `8`-slot `AdvisoryIntentionQueue` + spontaneous personal whims (`+2,000 bp` Focus / `-1,200 bp` Stress), `8x8x8 dm` `AffordanceSpatialHashGrid` (`-5°C` autonomous warmth seeking), `25%` (`2,500 bp`) anti-lockup hysteresis (`ResolveSocraticAction()`-modulated), `DistanceAdaptiveLease`, and `30-tick` `ACTION_BLOCKED` backoff watchdogs — preserving `0` tick allocs, `0` floats, and `32B`/`48B`/`96B`/`8B` ABIs (`#40` `192/4`, `#35` `679/3`). I ratify V7.11 unconditionally."*

2. **Oasis Product Manager (`oasis-pm`):**
   > *"Backlog V7.11 preserves exact totals (`21 Epics / 79 User Stories / 526 SP`, `0` cross-track double-counting against `SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE`), closes **`STORY-2.2, 2.3, 2.5` (`19 SP` -> `EPIC-2` `100% DONE`, `11/21` Epics Closed)**, advances the live ledger cleanly to **`44 DONE (309 SP) | 1 AMENDED / SUPERSEDED (STORY-2.4, 7 SP) | 0 IN SPRINT (0 SP) | 20 PARTIAL (136 SP) | 14 NOT STARTED / PLANNED (74 SP)`**, promotes `#39` (`141/5`) & `#40` (`192/4`) (`40/40` host CTests `0.53s`, `50` targets, keeping ONLY `8` Wave A/B canonical suites held pending Scenario redesign), leaves `PRODUCT_BACKLOG_V6.md` (`1,283` lines) untouched, and stages Sprint 31 for scenario-agnostic core items (`EPIC-1` etc.). I ratify V7.11 unconditionally."*

3. **Senior Oasis Engine & Companion Architect (`oasis-senior-eng`):**
   > *"Sprint 30 Track B delivered `AffordanceSpatialTransformMm` (`24B`), `AffordanceDescriptor` (`80B`), `AffordanceSpatialHashGrid` (`256` buckets / `128` slots, `0` `unordered_map`), `AdvisoryIntentionQueue` (`1512B`), `DistanceAdaptiveLease` (`24B`), `TaskProgressWatchdog` (`264B`), `TaskStage::ACTION_BLOCKED = 5`, and Section 1 POD layout in `oasis_application.hpp` (`sizeof % 8 == 0`), achieving **`192/4` PASS** on `#40` and **`679/3` `0`-alloc PASS** on `#35` under both native Release and standalone ASan+UBSan plus clean WASM `build_wasm`. I ratify Sprint 30 closure unconditionally."*

4. **Senior Sovereign Stack Architect (`stack-architect`):**
   > *"Sprint 30 Track A delivered `64B` `PotwMintRequestV50` + 56-entry Q32.32 LUT demurrage (`30d @ 50 bp/day -> 8,607 bp`), `48B` `EcologicalResourceConfig` + asymptotic $\lambda_{\mathrm{ERC}}$ `>= 9,900 bp` / `> 1,000x` firewall, `std::map`/`std::vector`-only Johnson BCC cycle clearing + Commons Jubilee in `storaged_engine.hpp`, and 6-tier inviolable-$F_t$ shedding + `64B` CRC-32 `::fsync` Saga WAL in `execd_self_host.hpp` with **`0` L2–L5 `.o` float opcodes**, OpenSSL strictly `col_gatewayd` (`#39` OpenSSL-free `141/5`), and `#3` `7,416/6` untouched. I ratify V7.11 unconditionally."*

5. **Sovereign Stack PM & Senior Systems Engineer (`stack-pm-eng`):**
   > *"Cross-track parity between `SOVEREIGN_STACK_BACKLOG.md` (`5.10.0-RELEASE`, `74 Stories / 520 SP`) and `PRODUCT_BACKLOG_V7.md` (`OASIS-BACKLOG-V7.11`, `79 Stories / 526 SP`) holds cleanly with `0` SP overlap (Sprint 30 closing `SS-EP3-003..005` & `SS-EP4-002, 004` = `38 SP` -> `21 DONE [157 SP]`), verified across `40/40` host CTests (`0.53s`), ASan/UBSan `#35`/`#39`/`#40`, Chaos DES, Tests A–G (`0 FAILURES`), `build_wasm` `[100%]`, and `lint_anti_bleed.sh` (`8/8`, `0` L2–L5 float opcodes). I ratify V7.11 unconditionally."*

6. **Combined Product Owner (`combined-po`):**
   > *"Sprint 30 respected the multi-backlog Scenario moratorium (`EPIC-18..20`, `STACK-EPIC-15..17`, `docs/scenarios/*` untouched), closed `EPIC-2` (`19 SP` Track B) + `SS-EP3-003..005`/`SS-EP4-002, 004` (`38 SP` Track A) cleanly inside existing budgets, enforced zero double-counting, kept deferred OS/driver boundaries honest, and staged Sprint 31 cleanly for remaining scenario-agnostic core stories. I ratify V7.11 unconditionally."*

7. **Council Steward, Scenario Cross-Examiner & Verifier (`scenario-steward`):**
   > *"Gatekeeper verification confirms Sprint 30 ground truth (`44 DONE [309 SP] | 1 SUPERSEDED [7 SP] | 0 IN SPRINT | 20 PARTIAL [136 SP] | 14 NOT STARTED [74 SP] = 79 Stories / 526 SP`), `50/50` native targets (`-Wall -Wextra -Wpadded -Werror`), **`40/40` full-host CTest PASS (`0.53 sec`)**, `#3` (`7,416/6`), `#12` (`831/8`), `#14` (`6,157/6`), `#15` (`68/5`), `#17` (`631/6`), `#18` (`170/7`), `#19` (`3,065/9`), `#20` (`5,192/8`), `#35` (`679/3` ASan `0`-alloc), **`#39` (`141/5` ASan)**, **`#40` (`192/4` ASan `0`-alloc)**, Chaos DES `[CHAOS PASS]`, Tests A–G (`0 FAILURES`), `lint_anti_bleed.sh` (`8/8` + `0` L2–L5 `.o` float opcodes), OpenSSL strictly `col_gatewayd`, `build_wasm` `[100%]` (`3.6M`, `6/6` JS synced), `test_companion_json_schemas.py` (`15/15`), `node --check` (`6/6`), and `0` protected-path / Scenario regressions. I ratify V7.11 unconditionally."*

### 1.2. Unanimous Consensus Declaration

```
════════════════════════════════════════════════════════════════════════════════════════
                       OASIS & SOVEREIGN STACK HORIZON COUNCIL
              V7.11 RECONCILED BASELINE & SPRINT 30 CLOSURE RATIFICATION LOG
════════════════════════════════════════════════════════════════════════════════════════
[VOTE] Lead Game Designer (`oasis-designer`)               : AYE (Unconditional)
[VOTE] Oasis Product Manager (`oasis-pm`)                  : AYE (Unconditional)
[VOTE] Senior Engine/Companion Arch (`oasis-senior-eng`)   : AYE (Unconditional)
[VOTE] Senior Sovereign Stack Arch (`stack-architect`)     : AYE (Unconditional)
[VOTE] Sovereign Stack PM/Eng (`stack-pm-eng`)             : AYE (Unconditional)
[VOTE] Combined Product Owner (`combined-po`)              : AYE (Unconditional)
[VOTE] Council Steward & Verifier (`scenario-steward`)     : AYE (Unconditional)

STATUS: Unanimous 7-Way Council Consensus Reached (V7.11 Reconciled & Sprint 30 CLOSED)
DATE: 2026-11-24T22:00:00Z
ACTION: ENACTED AS CANONICAL PRODUCT BACKLOG V7.11 (SPRINT 30 VERIFIED COMPLETE)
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
* **Epic 2 (D2 — CLOSED `4/4 ACTIVE + 1 SUPERSEDED`): The Sims Indirect Founder Management:** [**`CLOSED — 100% DONE (32/32 SP Verified Sprint 30)`**: `2.1` DONE; `2.2, 2.3, 2.5` DONE Sprint 30 (`#40` `192/4` native & ASan+UBSan PASS, `0` tick allocs `#35` `679/3`); `2.4` SUPERSEDED by `EPIC-21`] Intimate, embodied stewardship of Founder 01: finite caloric metabolism (2,000–4,500 kcal/day), bounded 8-slot `AdvisoryIntentionQueue` + spontaneous personal whims (`+2,000 bp` Focus / `-1,200 bp` Stress), `8x8x8 dm` `AffordanceSpatialHashGrid` (`-5°C` autonomous warmth seeking), `25%` (`2,500 bp`) anti-lockup utility hysteresis (`ResolveSocraticAction()`-modulated), `DistanceAdaptiveLease` (`15-tick` heartbeat), and `30-tick` `TaskStage::ACTION_BLOCKED` watchdog (`30s -> 60s -> 120s -> 300s` backoff).
* **Epic 3 (D3): Cities: Skylines Macro Infrastructure Reclamation & Salvage Bridging:** Cooperative reclamation and salvage bridging of decommissioned utility distribution step-down transformers, municipal water mains, asphalt/urbanite, and dark fiber across Suburban Sprawl, Dense Urban, and Permaculture biomes, solved via Successive Over-Relaxation (SOR, $\omega = 1.6$) electrical flow modeling and thermodynamic load balancing across 3 bootstrapping epochs (superseded for Day-1 Lot 402 grounding by Phase 3B microgrid & Epics 15–17).
* **Epic 4 (D4): Stochastic Boundary Interface & Sovereign Stack Multiplayer:** Inhomogeneous Poisson arrival process modeling external legacy pressure, attenuated by 3 sovereign pillars (autarky with Genesis Epsilon Guard $\epsilon = 0.001$, social NPC mutual aid, and peer proximity mesh). Multiplayer executed exclusively via the 9-daemon Sovereign Stack (L2–L7, including `col-swarmd`) over the `L1b <-> L2` UHAI IPC boundary with speed-of-light distance bounding.
* **Epic 5 (SDD): Scenario Driven Development Dynamic Ingestion, 25-Scenario Waves A–F & Open-Source Franchising:** Dynamic ingestion pipeline for all **25 Canonical Sovereign Scenarios across 6 Horizontal Waves (Waves A–F; Stages 1A, 1B, 2, 3)** in `docs/03_SCENARIOS.md` and `docs/scenarios/<slug>/` (including `SCN-ZERO-SOFTWARE` and `SCN-SIGMA-BURNOUT`), automated JSON-LD schema parsing across the 3 Sovereign Libraries (`tools/sdd_compiler/` CLI live Sprint 25), dynamic Flecs ECS data binding, spatial voxel palette allocation, Gibsonian affordance generation, upward compilation loop, and automated G1–G6 verification.
* **Epic 6 (Core): High-Performance Engine Core & WebGPU Amanatides & Woo Raymarcher:** Modular C++20 `OasisApplication` & `ContentRegistry` (`ToolTwinCapabilityV50` `40B`) + Flecs ECS, hierarchical DDA raymarching in WebGPU WGSL (`|x| <= 64, y in [0,32], z in [-64,64]`, `MAX_STEPS = 192`), 7.40 ms active frame budget (10.60 ms hard cap, 60 FPS), pinned 256.00 MB WASM linear memory partition (`memory_partition_budget.hpp` `268,435,456 B`, `-sALLOW_MEMORY_GROWTH=0`, ASan/UBSan `#35` `0` steady-state tick allocs CLOSED Sprint 28 + re-verified Sprints 29–30), and cross-platform build pipeline (`50` targets).
* **Epic 7 (UHAI): Universal Human-Agent Interface Shared-Memory IPC & SITL Telemetry:** Lock-free SPSC shared memory ring buffer at `/dev/shm/uhai_telemetry.ring` (< 50 µs latency, 3 cache line header isolation), **`ClaimHandle` (`24B`) zero-DID `UpwardYieldPacket` (`456B` invariant)**, OpenSSL `TLS 1.3 :8443` + Ed25519 + live cross-process `AF_UNIX` `l1_l2..l6_l7` + `gw_l6.sock` (`col_gatewayd` ONLY), Emscripten browser Worker **`SharedArrayBuffer` (`daemon_worker.js` + `COOP/COEP/CORP` CLOSED Sprint 28)**, strict Anti-Bleed invariants + static `deploy/systemd/*.service` `320M` `cgroups v2` + `getrusage` RSS (`0` float opcodes in L2–L5 `.o`), and outward-only airgap isolation (`7,416/6`).
* **Epic 8 (Horizon Pillar 1 & 2 — CLOSED `3/3 DONE`): Tactile 3D Navigation, POI Arcball Camera & Live Left-Click Spatial Context Designator:** Dynamic Point-of-Interest (POI) spherical arcball camera (`Shift + Right Click` raycast origin with 3D wireframe reticle, spherical $(\theta, \phi)$ orbit, `Shift + Mouse Wheel` zoom $r$, automatic/manual roof cutaway `#btn-roof-toggle`), Right-Click `#oasis-context-menu`, AND live `SDL_BUTTON_LEFT` `DESIGNATOR_PAINT_MODE` (`1..256` voxels, pure 64-bit SI `DesignatorToolSpec` + V5 `288B` `_mm` `SpatialIntentPayload`, `373/7` PASS).
* **Epic 9 (Horizon Pillar 3 & Phase 3B — CLOSED `3/3 DONE`): Biological & Psychological Homeostasis — The Chill Loop & Honest F1–F4 Views:** Dirty-flag cached $O(H)$ sky-column + 512-voxel BFS detection of enclosed thermally insulated rooms ($>18^\circ\text{C}$, passable `MAT_DOOR`, `SDLK_F1..F4` Info-Views + `Escape` layered reset, `raymarch.wgsl` `0` `avatar_params.y` biometric strobe & `F4` Epistemic Trust Ring / Civic Commons palette), `#hud-feel-strip` / `#hud-overlay-badge`, `$20,000` `BANK-LOT402-CHECKING`, and `BURNOUT` FSM (`#13` `373/7` & `#15` `68/5` PASS).
* **Epic 10 (Horizon Pillar 4 — CLOSED `3/3 DONE`): Standardized Simulation Temporal Controls (Time Warp) & Runtime Hygiene:** Standardized HUD time-step multiplier controls (`[ || Pause ] [ > 1x ] [ >> 2x ] [ >>> 5x ] [ >>>> 10x ]`, deprecating `100x`) decoupling `g_ecs->progress()` sub-stepping from once-per-frame 60 Hz WebGPU rendering and aggregated UHAI telemetry emission, Emergency Warp Brakes, Net Trajectory HUD Ticker, logical-epoch `spdlog` throttling, and isolation of the 60-tick auto-exit behind `--headless-ci`.
* **Epic 11 (Horizon Pillar 5): Migration Waves & Legacy NPC Assimilation:** Solo Founder genesis followed by stochastic Layer 7 Migration Waves (`MigrationWaveArrivalEvent` V5 `40B` zero-float, `64B` `MigrationWaveSlot`) routed down the stack (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> L1b`); Legacy NPCs arrive at `Ring R6 (Unverified Migrant)`, advancing to `Ring R3 (Probationary Resident)` via Layer 3 PoTW verification ($\ge 7$ days sheltered homeostasis + $\ge 36,000,000,000,000\,\mu\mathrm{J}$ [$36.0\text{ MJ}$] sweat-equity) and to `Ring R1 (Vouched Steward)` via a Layer 5 2-of-3 FROST ceremony (`SCN-TAU-GENESIS`).
* **Epic 12 (Horizon Pillar 6 — CLOSED `3/3 DONE`): Asynchronous Node Proxies, Dynamic 3-Role BPMN Orchestration & Temporal Workflow Scheduler:** [**`CLOSED — 3/3 DONE (22/22 SP Verified Sprint 28)`**: `#34` (`135/3`) + `#35` (`679/3`) + `Test G` live 6-daemon UDS `CRDT_DIGEST` PASS] Semi-stochastic single-player architecture with pure 64-bit SI Asynchronous Node Proxies (`bpmn_scheduler.hpp` zero floats, `core/3_ledger/node_proxies.json` + C++20 `std::map` `24B StateDeltaOp` `HlcClock` CRDT convergence [`<= 500 ms` drift, `100k`-op shuffle fuzz]; external Rust Automerge/Yrs FFI deferred on `SS-EP3-001`), pure-integer `trust_gates.json` W3C DID gating, dynamic 3-role BPMN child workflows, and 4-day `TemporalScheduleState` (`SOLO_AUTARKIC` + Tab 3 `#l6-temporal-scheduler-container` via `col-commonsd` + `col-gatewayd`).
* **Epic 13 (Boundless-Time Horizon I — CLOSED `3/3 DONE`): Layer 6 Semantic Protocol & Multi-Lens Constellation:** [**`CLOSED — 3/3 DONE (24/24 SP Verified Sprint 26 Part B)`**: `13.1` `#28` (`59/3`), `13.2` `#29` (`37/4`), `13.3` `#30` (`44/3`), `daemon_client.js:351–529` & `companion_l6.js:311–318, 2379–2723`, `15/15` + zero-bar/zero-DID hygiene PASS] Separates the shared local Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd` over `/api/l6/v1/*`, plus Sprint 25 `GET /api/v1/l6/frame` + `GET /api/v1/l6/semantic_diffs`) from specialized `AppCapabilityManifestV1` lenses: ***The Pantry*** (integer Arrhenius LUT TTL entropy & zero-surveillance weekend-detour demand throttling), ***The Workshop / Tool Crib*** (calendar-agnostic usage wear, custody leases & $R_0$ creative slot privacy), and ***The Bakery / Communal Hearth*** (Dual-Loop $N_s$ vs. $N_p$ demand separation & 85% staple / 15% *montage* capacity split).
* **Epic 14 (Boundless-Time Horizon II — CLOSED `3/3 DONE`): Polycentric Overlapping Nodes, Enveloping Node Hypervisor & Two-Speed L5 Jurisprudence:** [**`CLOSED — 3/3 DONE (26/26 SP Verified Sprint 27)`**: `14.1` `#31` (`57/4`), `14.2` `#32` (`52/3`), `14.3` `#33` (`41/3`), `64B` `EnvelopingPartitionTelemetryFrameV50` + `PreemptionReceiptRecordV50`, `200B` `EnvelopingBoundaryLeaseV50`, Four Constitutional Pillars, `GET/POST /api/l6/v1/envelope`, & `#l6-envelope-lens-container` (`1 cB = 0.1 dBA`, `820 cB`) PASS] Wraps Lot 402's co-located child nodes (`node-01` Studio, `node-02` Maker Bench, `node-03` Agro-Garden, `node-04` Hearth) inside `EnvelopingNodeHypervisor` (`node-00:lot402-envelope` $\to$ Street $\to$ Watershed), enforcing domain-blind `cB`/`mW`/`mK`/`GardenPlotScope` leases, the Four Constitutional Pillars, $<100\,\mathrm{ms}$ Fast-Path hazard preemption, and Slow-Path Semantic Diff precedent compilation (`YieldReason::ENVELOPE_LEASE_CONTENTION = 0x07` registered in Sprint 25).
* **Epic 15 (Boundless-Time Horizon III — CLOSED `3/3 DONE`): 3-Tier Hardware Fleet Progression — Scavenged L7 Friction to Open-Spec Liberation:** [**`CLOSED — 3/3 DONE (24/24 SP Verified Sprint 29)`**: `#36` (`41/3`), `#37` (`30/2`), `#38` (`94/2` incl. 180-mo soak), `col_adversaryd --run-chaos-suites` (`[CHAOS PASS]`), `136B` `ProofOfStewardshipRetrofitRecordV50`, `ToolTwinCapabilityV50` (`40B`), `#l6-ws-fleet-asset-select` UI] Replaces fake RPG tech trees with the deterministic physical reliability curve out of the `$20,000` Legacy Bank reserve: `SCAVENGED_L7_SHIMMED` (`0x04` `+12,000–45,000 mW`, `+18,000 mW` baseline, `180 sim-s` lag, `±1,800 bp`, blind `10,000 bp` hard-block `YieldReason 0x08`, `4,500–18,000 cents` + `48h` stall + `3,600 cents` fallback meal, `+450 bp` ERC) $\to$ `RIGHT_TO_REPAIR_HYBRID` (`0x08` `-80%` standby, `±300 bp`, `8,500 bp` alert, `$0` tribute, `136B` PoTW minting L3 $\Delta V$ + `+240 bp` L5 $\Delta R_i$) $\to$ `NATIVE_OPEN_SPEC` (`0x02` `0 mW`, `±50 bp`, `9,000 bp` predictive 5-min swap, `$0.00/mo` `999+ mo` runway, invariant Bigelow). *(Note: physical Modbus/SocketCAN/`ATECC608A` hardware drivers remain roadmapped on Track A.)*
* **Epic 16 (Boundless-Time Horizon IV — CLOSED `3/3 DONE`): Open-Source Franchising Templates, 3-Tier Layer 4 BPMN Cascade & Canonical Fixed-Point SI Core:** [**`CLOSED — 3/3 DONE (22/22 SP Verified Sprints 24–26)`**: `16.1` DONE SP 26 (`bp_franchise_*.jsonld`, Modes 1–4, `ThermodynamicProofRecordV50`, Forge Studio UI, `#27` `79/4` PASS); `16.2` DONE SP 25 (`EvaluateBpmnHardwareCascadeV50()` + `#22` `55/2` PASS); `16.3` DONE SP 24 (`UHAI_VERSION = 2` + `QudtEdgeSiNormalizer` + `OasisQudtSiLocalizer` + `#21` `174/4` PASS)] Turnkey JSON-LD blueprints across the Three Sovereign Libraries with `collective:thermodynamicProof` Empirical Lineage Ranking, Layer 4's 3-Tier Hardware Adaptation Cascade, full IEEE-754 float purge across UHAI/L2–L7 payloads, and Layer 6 edge unit localization.
* **Epic 17 (Boundless-Time Horizon V — CLOSED `3/3 DONE`): Scenario Zero (`SCN-ZERO-SOFTWARE`) Khronos Gameplay, L1/L2 Server Thermal-Electric Loop, TeX Asymptote & $V_i(t) = 1 + R_i(t)$ Voting:** [**`CLOSED — 3/3 DONE (22/22 SP Verified Sprint 25)`**: `STORY-17.1..17.3` PASS (`#23` `7,766/6`, `#24` `37/1`, `#25` `45/1`, `ScenarioZeroRackState` `48B`, `companion_l6.js` Forge Studio, `GET /api/v1/l6/{frame,semantic_diffs}`, 10-binary `scn_zero_daemons_manifest.jsonld`)] Physical server rack thermal-hydronic coupling (`850,000 mW` batch, `8,200 bp` waste heat into `arch.warm_shower_stall`, `> 305,150 mK` throttling), 5-phase Khronos pipeline, Q16 LUT $\lambda$ entropy toward TeX Asymptote + Substrate Drift wake-ups, and $V_i(t) = 1 + R_i(t)$ voting ($N=1$, $N=2$, $N=50$ hijack immune `297 bp << 50%`).
* **Epic 18 (Wave A/B Horizon I — Sprint 19): Oasis 10,000-Tick Canary Harness, 6-Gate Voxel Mergers & Sigma Day-0 Sanctuary:** [`NOT STARTED / PLANNED`] Headless `10,000`-tick WASM Canary Runner emitting `NodeFitnessVectorV50`, visual 6-Gate `CELLULAR_NODE_MERGER` + `coverCropLivingSoilSealed`, `/l6/zero/genesis` sync, Tau `< 40 mm` `R0_GUEST`, & Sigma `< 50 ms` reed-switch sanctuary latch + `<= 4,000 bp` Anti-Martyrdom Breaker.
* **Epic 19 (Wave B Horizon II — Sprint 20): Wave B Dual-Domain Physics, `MaterialStockLotV50`, `VisualArtifactBundleV50` & L6 Lenses:** [`NOT STARTED / PLANNED` — *`companion_l6.js:46,51,355` `1e9 -> 1e12` MJ & `HTTP 405` completed SP 23 + `OasisQudtSiLocalizer` L6 SI helpers completed SP 24*] Dual-domain `Gamma`/`Alpha` physics, `VisualArtifactBundleV50` (`<= 512 MiB` RAM), HTML5 WebComponents, & `docs/03_SCENARIOS.md v3.3` sync.
* **Epic 20 (Wave B Horizon III — Sprint 21): Beta Tri-Domain Five-Artery Physics, Convivial Excursion Montage & Mobility Lenses:** [`NOT STARTED / PLANNED`] Tri-domain `BetaTransitDepot`/`Intertie` (`< 5 ms` Red-Lever)/`Passenger` (`<= 15,000 um` step), Faraday GNSS switch, atomic 2PC 4-scenario `ConvivialExcursionMontageV50`, & Beta WebComponents over unidirectional `L7-BETA-GTFS-05`.
* **Epic 21 (Cognitive Agency Horizon — Sprint 22/23): Four Socratic Pillars of Action Agency Model (`Ability -> Skill -> Will -> Judgment`):** [**`CLOSED — 3/3 DONE (18/18 SP Verified Sprint 23)`**: `STORY-21.1..21.3` PASS (`#20 SocraticPillarsOfActionTests` **`5,192` assertions across `8` test cases PASS**, WASM `oasis_engine` clean)] Zero-float `socratic_action_engine.hpp` (`Layer 1b` client RAM ONLY, `0` stack impact), `D-1..D-5`, `MigrationAssimilation` NPC (`176B`) & `PastureHenAgent` (`96B`) unification, and homestead-wide Sigma drops (`FOUNDER_01 + HUMAN_NPC`).

### 2.2. Reconciled 30-Sprint Delivery Ledger (`Post-Sprint 30 Verified — 40/40 Host CTest PASS in 0.53s`)

```
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                 OASIS ENGINE 30-SPRINT RECONCILED ROADMAP (V7.11 TRUTH LEDGER)                        │
├───────────┬────────────┬──────────────────────────────┬───────────────────────────────────────────────────┬───────────┤
│ Sprint    │ Live Status│ Focus Area                   │ Verified Baseline / Open Gaps & Horizon Plan      │ Velocity  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 1**  │ PARTIAL    │ Core Engine & Physical UHAI  │ `2.1,6.1,6.3-4,7.2-4` DONE (`S28`); `1.1,7.1` pt. │ 58 Points │
│           │ (Live Gaps)│ Foundations                  │ (V5 `UHAI` zero-float, Worker `SAB` + `320M`      │           │
│           │            │                              │ `cgroups`, `0`-alloc `#35` DONE S28; STM32 open.) │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 2**  │ PARTIAL    │ Cognitive Architecture &     │ `2.2-2.3,5.2-5.3` DONE (`S30`); `2.4` SUPERSEDED! │ 62 Points │
│           │ (Live Gaps)│ Dynamic SDD Ingestion        │ (`EPIC-21`); `3.2` SOR & `1.2,3.1,5.1` partial.   │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 3**  │ PARTIAL    │ Stress Homeostasis, Biomes   │ `STORY-4.1` DONE; `3.3` dark-fiber/water NOT      │ 60 Points │
│           │ (Live Gaps)│ & Stochastic Boundary        │ STARTED; `1.3,1.4,3.4-3.6,4.2,4.3` partial.       │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 4**  │ PARTIAL    │ Strange Moods, Terminal      │ `STORY-2.5` (`S30`), `5.4,7.4` DONE; `1.5,4.4-5`  │ 62 Points │
│           │ (Live Gaps)│ Decoupling & SITL Harness    │ NOT STARTED; `5.5` (`tools/sdd_compiler`),`5.6`pt │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 5**  │ PARTIAL    │ Physical Fabrication &       │ CPU `raycaster.hpp` & DDA voxel fabrication live; │ Baseline  │
│           │ (Built)    │ 3D Voxel Raycaster           │ full paint UX evolved into `STORY-8.2`/`8.3`.     │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 6**  │ DONE       │ Trackpad Panning & Dynamic   │ Trackpad/mouse 2D panning & `DynamicVoxelStoreGpu`│ Baseline  │
│           │ (#6 PASS)  │ Voxel SSBO                   │ `16,416B` live (`CameraSsboTests` `#6` PASS).     │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 7**  │ DONE       │ Founder 3D Avatar &          │ Embodied `FOUNDER_01` avatar & Minimal Epistemic  │ Baseline  │
│           │ (#8 PASS)  │ Qualitative Vitals HUD       │ 1-to-5 Feel Strip (`#hud-feel-strip`) live.       │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 8**  │ DONE       │ Ambient Thermal              │ Diurnal ambient temp cycle & thermal exposure     │ Baseline  │
│           │ (#9 PASS)  │ Homeostasis Loop             │ caloric penalty live (`HomeostasisLoopTests` #9). │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 9**  │ DONE       │ Temporal Flow Contracts      │ `FlowContract` V5 64B (`rate_uj_per_tick`) SI live│ Baseline  │
│           │ (V5 SI)    │                              │ (`#10` HOST PASS; V4 floats purged in Sprint 24)  │ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 10** │ DONE       │ Layer 6 Companion App &      │ :8443 TLS/Ed25519, UDS `l2..l7`, & Worker `SAB`   │ Baseline  │
│           │ (S28 SAB!) │ `col-gatewayd` Integration   │ `7.2`+`7.3` CLOSED Sp28 (`#26`, `#34`, COOP/COEP).│ Override  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **PH 3B** │ DONE       │ Grounded Simulation &        │ Modular `OasisApplication` & `ContentRegistry`,   │ Grounded  │
│(Pillar 9) │ (#17-#19)  │ 9-Daemon Native Stack        │ `GardenPlotScope` staking, suburban soil/3-tier   │ Baseline  │
│           │            │                              │ agronomy, `$20k` Bank & Green Amazon, Matter-Phase│           │
│           │            │                              │ hauling, 9 native `col_*` binaries, 3-role BPMN.  │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 11** │ DONE       │ Tactile 3D Navigation,       │ `STORY-8.1–8.3, 10.1–10.3` DONE (`#13,#14,#19` &  │ 40 Points │
│ (Dual)    │ (EPIC-8 &  │ Designator & Time Warp       │ **E8 23 + E10 17 SP CLOSED**; `8.3` L-Click `288B`│ (`23+17`) │
│           │ 10 CLOSED) │                              │ `SpatialIntentPayload` & `373/7` PASS Sprint 24.  │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 12** │ DONE       │ Biological & Psychological   │ **EPIC-9 CLOSED (`9.1–9.3` DONE):** `#15` (`68/5`)│ 21 Points │
│ (Dual)    │ (CLOSED!)  │ Homeostasis (The Chill Loop) │ & `F1–F4` zero-`avatar_params.y` PASS Sprint 24.  │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 13** │ PARTIAL    │ Migration Waves & Legacy     │ `MigrationWavesTests` (`#16`) PASS (`R6->R3->R1`, │ 23 Points │
│ (Dual)    │ (V5 SI)    │ NPC Assimilation             │ `MAX_NPCS=16`); V5 UHAI `40B` floats purged Sp 24.│           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 14** │ COMPLETED  │ Async Node Proxies & Dynamic │ **DONE:** `12.1–12.3` CLOSED (`#34`–`#35` PASS)!  │ 22 Points │
│ (Dual)    │ (3/3 DONE) │ BPMN Temporal Scheduler      │ `24B` `StateDeltaOp` CRDTs, DID gates, Tab 3 UI.  │ (E12 Cls) │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 15** │ COMPLETED  │ Layer 6 Semantic Protocol &  │ **DONE:** `13.1–13.3` CLOSED (`#28`–`#30` PASS)!  │ 24 Points │
│(Boundless)│ (3/3 DONE) │ Multi-Lens Constellation     │ *Pantry* TTL/detour, *Workshop*, *Bakery* 85/15.  │ (E13 Cls) │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 16** │ COMPLETED  │ Enveloping Hypervisor &      │ **DONE:** `14.1–14.3` & `15.1–15.3` (`#31–#38`)!  │ 50 Points │
│(Boundless)│ (ALL DONE) │ 3-Tier Hardware Fleet (`E15`)│ `E14` (`26`) + `E15` (`24 SP`) CLOSED Sp 27 & 29! │ (E14+E15) │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 17** │ COMPLETED  │ Open-Source Franchising,     │ `16.1-3` **CLOSED** (`#21,#22,#27` PASS)! Sp 24-26│ 22 Points │
│(Boundless)│ (3/3 DONE) │ 3-Tier Cascade & SI Core     │ (Franchise Modes 1-4, Cascade, & QUDT 17 DONE).   │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 18** │ COMPLETED  │ Scenario Zero Khronos,       │ Epic 17 (`22 SP`): CLOSED `17.1-17.3` DONE Sp 25  │ 22 Points │
│(Boundless)│ (3/3 DONE) │ TeX Asymptote & 1+R_i(t)     │ (#23 7766/6, #24 37/1, #25 45/1 & Rack 48B PASS)  │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 19** │ NOT STARTED│ 10k-Tick Canary, 6-Gate      │ Epic 18 (`14 SP`): Wave A WASM canary, 6-Gate     │ 14 Points │
│(Wave A/B) │ (V7.1)     │ Mergers & Sigma Sanctuary    │ mergers, `coverCrop`, `/l6/zero/genesis`, Sigma.  │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 20** │ NOT STARTED│ Wave B Dual-Domain Physics,  │ Epic 19 (`14 SP`): `Gamma`/`Alpha` physics, `glTF`│ 14 Points │
│(Wave A/B) │ (`1e12` S23│ `VisualArtifactBundle` & L6  │ E-Ink, HTML5 Components (*`companion_l6.js` `1e12`│           │
│           │  Done!)    │                              │ + `OasisQudtSiLocalizer` DONE in Sp 23–24*).      │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 21** │ NOT STARTED│ Beta 5-Artery Mobility,      │ Epic 20 (`14 SP`): `BetaTransitDepot`/`Intertie`/ │ 14 Points │
│(Wave A/B) │ (V7.1)     │ Faraday Roam & Montage Lens  │ `Passenger`, Faraday roam, 2PC `Montage`, `<beta>`│           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 22** │ COMPLETED  │ Socratic Action Agency Model │ Epic 21 (`18 SP`): CLOSED `21.1` @ `4488461` +    │ 18 Points │
│(Cognitive)│ (3/3 DONE) │ `D-1..D-5` Action Agency     │ `21.2–21.3` DONE SP 23 (`#20` `5,192/5,192` PASS) │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 23** │ COMPLETED  │ Sovereign Agency & Honest SI │ **DONE (Host 20/20 CTest, WASM, & Linter PASS):** │ 20 Points │
│(Converge) │ (Verified  │ Metrology (Cross-Track)      │ `STORY-21.2` (`5`) + `21.3` (`5`) [Track B] +     │ (10B+10A) │
│           │  Host!)    │                              │ `S23-SI-L6-01` (`5`) + `S23-UHAI-QF-02` (`5`) [A].│           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 24** │ COMPLETED  │ Zero-Float UHAI V5, Live 3D  │ **DONE (Host 21/21 CTest `0.36s`, WASM, & CI):**  │ 22 Points │
│(Lockstep) │ (Verified  │ Painter & Honest F1–F4 Views │ `8.3`+`9.1`+`16.3` [B] + `S24-UHAI-V5-01` (`7`) + │ (10B+12A) │
│           │  Host!)    │ (Cross-Track)                │ `S24-SI-LINT-02` (`5`) [A] CLOSED!                │           │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 25** │ COMPLETED  │ Scenario Zero Identity,      │ **DONE (Host 25/25 CTest `0.27s`, WASM, & CI):**  │ Baseline/ │
│(Governce) │ (Verified  │ Engine Hygiene & Semantic    │ `16.2`+`17.1-17.3` DONE (`29 SP`), `5.5` Compiler,│ 29 SP Cls │
│           │  Host!)    │ Governance (Piecemeal)       │ `6.3` `256M` Cap, `0` L2-L5 f-ops, #22-#25 PASS!  │ (`S0+Hyg`)│
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 26** │ COMPLETED  │ Transport, V5 ClaimHandle &  │ **DONE (Host 27/27 CTest `0.31s`, WASM, & CI):**  │ Baseline/ │
│(Option A) │ (Verified  │ Turnkey Franchising Closure  │ `16.1` DONE (`8 SP`), **E16 CLOSED**, TLS `:8443`,│ 8 SP Clsd │
│           │  Host!)    │ (`EPIC-16` 100% DONE!)       │ `gw_l6.sock`, `24B` ClaimHandle, #26-#27 PASS!    │ (`16.1`)  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 26** │ COMPLETED  │ Multi-Lens Commons: Pantry,  │ **DONE (Host 30/30 CTest `0.34s`, WASM, & CI):**  │ Baseline/ │
│(Option B) │ (Verified  │ Workshop & Bakery (`E13`!)   │ `13.1–13.3` DONE (`24 SP`), **E13 CLOSED**, Dual- │ 24 SP Cls │
│           │  Host!)    │                              │ Loop `64B` lease, `/api/l6/v1/*`, #28-#30 PASS!   │ (`E13`!)  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 27** │ COMPLETED  │ Enveloping Node Hypervisor   │ **DONE (Host 33/33 CTest `0.33s`, WASM, & CI):**  │ Baseline/ │
│(Hypervsr) │ (Verified  │ & Two-Speed Jurisprudence    │ `14.1–14.3` DONE (`26 SP`), **E14 CLOSED**, Four- │ 26 SP Cls │
│           │  Host!)    │ (`EPIC-14` 100% DONE!)       │ Pillars, <100ms Preempt, CID, & `#31–#33` PASS!   │ (`E14`!)  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 28** │ COMPLETED  │ Multi-Daemon UDS, CRDTs,     │ **DONE (Host 35/35 CTest `0.32s`, ASan, & CI):**  │ Baseline/ │
│(Option B) │ (Verified  │ Worker SAB, Cgroups & 0-Alloc│ `6.3,7.2-3`+`E12` (`40 SP`), **9/21 Epics**, UDS  │ 40 SP Cls │
│           │  Host!)    │ (`6.3,7.2-3` + `EPIC-12`!)   │ `l1..l7`, CRDTs, `SAB`, `320M` cg, `#34-35` PASS! │ (`E12+`)  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 29** │ COMPLETED  │ 3-Tier Hardware Fleet, PoTW  │ **DONE (Host 38/38 CTest `0.37s`, ASan & Chaos):**│ Baseline/ │
│(Fleet/L5) │ (Verified  │ & Boundless Chaos (`EPIC-15`)│ `15.1-3` (`24 SP`), **10/21 Epics**, `136B` PoTW, │ 24 SP Cls │
│           │  Host!)    │ (`STORY-15.1–15.3` `24 SP`!) │ `48` tgts, Chaos DES, Fleet UI, `#36-#38` PASS!   │ (`E15`!)  │
├───────────┼────────────┼──────────────────────────────┼───────────────────────────────────────────────────┼───────────┤
│ **SP 30** │ COMPLETED  │ Core Autonomy (`EPIC-2`), Q32│ **DONE (Host 40/40 CTest `0.53s`, ASan & Chaos):**│ Baseline/ │
│(Core/L3-4)│ (Verified  │ Demurrage, ERC, Johnson & WAL│ `2.2-3,2.5` (**11/21 Epics**), `38`+`19 SP`, `64B`│ 19B + 38A │
│           │  Host!)    │ (`SS-EP3-003..5`, `4-002/4`) │ Saga WAL, `8x8x8` Hash, `0`-alloc, `#39-#40` PASS!│ (`E2` Cls)│
├───────────┴────────────┴──────────────────────────────┴───────────────────────────────────────────────────┼───────────┤
│ TOTAL ARTICULATED BACKLOG VELOCITY BUDGET (EPICS 1–21, 79 STORIES; TRACK B ONLY — ZERO DOUBLE-COUNTING)   │ 526 Points│
└───────────────────────────────────────────────────────────────────────────────────────────────────────────┴───────────┘
```

### 2.3. Sprint 23 Execution Closure — *"Sovereign Agency & Honest SI Metrology"* (`20 SP` **`COMPLETED & HOST-VERIFIED`**)

Per PO Charter [`#106`](file:///Users/raffaine/.gemini/antigravity/brain/b72780a9-7439-4cd7-b215-9d8497126d86) / `#109` / `#125` / `#126`, **Sprint 23** executed and **100% closed** all **`20 SP` (`4` disjoint cross-track deliverables)**, verified across full host (`20/20` CTest in `0.28s`), WASM (`build_wasm` `oasis_engine` `0` errors), JS (`node --check` 5/5), and Python/shell gates (`15/15` schema, `5/5` anti-bleed, `scripts/lint_anti_bleed.sh` PASS):

| Track, Story & Status | SP | Engineering Assignee | Exclusive Owned Files (Disjoint) | Verified Acceptance Evidence (`#120–#126`) |
| :--- | :---: | :--- | :--- | :--- |
| **Track B / Oasis**<br>`STORY-21.2` (`EPIC-21`)<br>**`DONE (Verified Sprint 23)`** | **5** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer`)* | `core/1_simulation/src/core/migration_assimilation.hpp`, `core/1_simulation/src/engine/ai/utility_autonomy.hpp`, `core/1_simulation/src/engine/app/oasis_application.hpp`, `core/1_simulation/src/tests/test_socratic_pillars_of_action.cpp` | **`DONE`:** Added zero-float `NpcSocraticAgencyComponent` (`176B`, `alignas(8)`), `EvaluateNpcSocraticAction()`, & `StepLegacyFrictionSystem()` integration while preserving `LegacyMigrantComponent`/`PsychologyComponent` ABI (`#16 MigrationWavesTests` `258/258` PASS). Unified `StepChickenAutonomy()` & `StepPastureChickens()` (`AgentArchetypeKind::ANIMAL`, `5,058 bp` owl shadow roosting, clipped-wing `A == 0`) preserving **`sizeof(PastureHenAgent) == 96u`**. |
| **Track B / Oasis**<br>`STORY-21.3` (`EPIC-21` closed)<br>**`DONE (Verified Sprint 23)`** | **5** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer` `#121` PASS)* | `core/1_simulation/src/engine/app/oasis_application.hpp`, `core/1_simulation/src/web/js/hud_feel.js`, `core/1_simulation/src/web/js/context_menu.js`, `core/1_simulation/src/tests/test_socratic_pillars_of_action.cpp` | **`DONE`:** Wired client-RAM `SocraticInfraFlags` (`TAU_ASSISTIVE_TOOLS`, `ALPHA_EINK_CARDS`, `[🔍 Inspect]` `+250 bp`, `GAMMA_MONTAGE_ACTIVE`, `ZERO_CANARY_PREVIEW`), **`D-5` `RecordHomesteadDrudgeryDrop()`** (`FOUNDER_01 + HUMAN_NPC` `ergonomic_drop_counter_ >= 3` $\to$ `sigma_drudgery_quest_triggered_ = true`, `ANIMAL` excluded, `0` UHAI cognitive leak per `SBR-3`/`SBR-5`), and zero-`%` `#hud-steward-thought` & `context_menu.js` `✨ Sigma Assistive Hint` pills (`#13`, `#15`, `#20` `5,192` assertions / `8` cases, WASM `oasis_engine`, & `node --check` PASS). |
| **Track A / Stack+Web**<br>`S23-SI-L6-01` *(slice of `SS-EP6-006`, `SS-EP10-001`, `SS-EP12-001` & `STORY-19.2` Task 4)*<br>**`DONE (Verified Sprint 23)`** | **5** | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#123` PASS)* | `src/stack/shared_stack_runtime.hpp`, `src/daemons/col-swarmd/swarm_engine.hpp`, `src/daemons/col-execd/execd_self_host.hpp`, `src/daemons/col-gatewayd/gateway_server.hpp`, `src/daemons/col-gatewayd/main.cpp`, `core/1_simulation/src/web/js/companion_l6.js`, `daemon_client.js`, `companion/app.js`, `test_col_gatewayd.cpp`, `test_modular_engine_and_native_stack.cpp` | **`DONE`:** Fixed ALL **3** `1e9 -> 1e12` MJ bugs in `companion_l6.js:46, 51, 355`, scaled `shared_stack_runtime.hpp` (`70` literals) & `swarm_engine.hpp` (`kOffers`) to `10^12 uJ/MJ`, fixed `execd_self_host.hpp:324,328` (`1000000000000ULL`, `cid:anon:l4-execd-bom-lease`), migrated `daemon_client.js:280` -> `POST /api/l6/v1/intent` & aligned `companion/app.js:14-16` (`:8090`). Hardened `gateway_server.hpp` (`HTTP 405` on `/api/telemetry`, `/api/v1/command`, `/api/v1/{l1..l5,l7}/*`; integer `escrow_uj`, `0` floats). `#12 ColGatewaydTests` (`766`), `#19 ModularEngineAndNativeStackTests` (`3,065`), `test_companion_json_schemas.py` (`15/15`), & `node --check` 3/3 PASS. |
| **Track A / Stack**<br>`S23-UHAI-QF-02` *(slice of `SS-EP15-002` + `SS-EP8-006` / `STORY-7.3` script)*<br>**`DONE (Verified Sprint 23)`** | **5** | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#123` PASS)* | `core/1_simulation/src/uhai/uhai_ring_buffer.hpp`, `src/daemons/col-telemetryd/airgap_filter.hpp`, `core/1_simulation/src/tests/test_airgap_filter.cpp`, `test_uhai_ring_buffer.cpp`, `tests/adversarial/test_anti_bleed_boundary.py`, `scripts/lint_anti_bleed.sh` | **`DONE`:** Atomically renumbered `QualityFlags` (`0x04 = QUALITY_SCAVENGED_L7_SHIM`, `0x08 = QUALITY_RETROFIT_HYBRID`, `0x10 = QUALITY_OUT_OF_BOUNDS`, `0x20 = QUALITY_SPOOF_SUSPECT`), added `IsHardwareProvenanceTierFlag()` + zero-float `ActuatorCommand` (`80B <= 96B`) inside `128B ActuatorSlot` **preserving `TOTAL_SHM_SIZE == 65,728` and `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`**, repaired `tests/adversarial/test_anti_bleed_boundary.py` (`5/5`), and shipped executable `scripts/lint_anti_bleed.sh` (`PASS`). `#1 UhaiRingBufferTests`, `#3 AirgapFilterTests` (`7,416`) PASS. |

> [!NOTE]
> **Sprint 23 Closure Evidence (`#126`):** Full-host `ctest --timeout 30` passed `20/20` (`0.28s`), Seatbelt sandbox passed `17/17` non-SHM + filtered `~[shm]`/`~[ipc]`/`~[posix]`, Emscripten `build_wasm` `oasis_engine` clean (`0` errors), `#20` `5,192` assertions / `8` cases, `test_companion_json_schemas.py` (`15/15`), `test_anti_bleed_boundary.py` (`5/5`), `scripts/lint_anti_bleed.sh` (`PASS`), & `node --check` (`5/5`).

### 2.4. Sprint 24 Execution Closure — *"Zero-Float UHAI V5 Lockstep, Live 3D Designation Painter & Honest F1–F4 Info-Views"* (`22 SP` **`COMPLETED & HOST-VERIFIED`**)

Per Sprint 24 Charter `#132` / `#133` and Gatekeeper/Coordinator verification `#144` / `#145`, **Sprint 24** executed and **100% closed** all **`22 SP`** with disjoint Track A (`12 SP` inside `SOVEREIGN_STACK_BACKLOG.md` `520 SP`) + Track B (`10 SP` closing **`EPIC-8`**, **`EPIC-9`**, and **`STORY-16.3`** inside `526 SP`):

| Track, Story & Status | SP | Engineering Assignee | Verified Owned Deliverables & Exact Host Evidence (`#134–#145`) |
| :--- | :---: | :--- | :--- |
| **Track B / Oasis**<br>`STORY-8.3` (`EPIC-8` closed) + `STORY-9.1` (`EPIC-9` closed)<br>**`DONE (Verified Sprint 24)`** | **10** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer` `#135`, `#143` PASS)* | **Phase 1B + Phase 2 Closed:** Excised `camera.avatar_params.y` crimson strobe & legacy stress gradient in `raymarch.wgsl` + `raymarch_wgsl.hpp` (`124,168` bytes byte-identical, `0` `avatar_params.y`, `overlay_mode == 4u` Epistemic Trust Ring & Civic Commons palette). Extended `webgpu_renderer.hpp::SetCursorHighlight(..., mode_w = 2.0f/3.0f)`. Wired `SDLK_F1..F4`, `SDLK_b` (`DESIGNATOR_PAINT_MODE`), `SDLK_ESCAPE`, and `SDL_BUTTON_LEFT` 3D drag-paint + V5 `SpatialIntentPayload` (`288B` `_mm`) in `oasis_application.hpp:3143-3198`. Purged all `float`/`double`/`<cmath>` from `bpmn_scheduler.hpp` (`DeterministicCycleWaveBp()`, `exergy_balance_uj`, `water_balance_ml`, `caloric_balance_uj`) and `spatial_designator.hpp` (`int64_t exergy_cost_uj`, `uint32_t focus_cost_bp`). Updated `hud_feel.js` (`#hud-overlay-badge`, `#hud-hauling-badge` `Paint: X/256`) & `companion_l6.js` (`OasisQudtSiLocalizer`). **Verified:** `#13 ArcballAndDesignatorTests` (`SDL2::SDL2`, **`373/7`** PASS), `#14 TimeWarpAndThrottlingTests` (`6,157/6`), `#15 ChillLoopHomeostasisTests` (`68/5`), WASM `build_wasm` `oasis_engine` (`[100%]`), `node --check` 5/5. |
| **Track A / Stack**<br>`S24-UHAI-V5-01` (closes **`STORY-16.3`** V5 ABI)<br>**`DONE (Verified Sprint 24)`** | **7** | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#137` PASS)* | Removed `<cmath>` and ALL `float`/`double` fields across `uhai_ring_buffer.hpp` (`UHAI_VERSION = 2`: `TelemetrySample 40B`, `SpatialIntentPayload 288B` `_mm` / `320B` slot / `327,872 B`, `FlowContract 64B` `rate_uj_per_tick`, `L4ExecutionTelemetry 104B` `vm_tick_rate_mhz`, `MigrationWaveArrivalEvent 40B`, `TrustRingPromotionEvent 40B`, `ActuatorCommand 80B <= 96B` / `128B` slot, `TOTAL_SHM_SIZE == 65,728` invariant; integer `TemporalFlowContractComponent`). Updated all 9 daemons (`col-telemetryd/main.cpp`, `col-execd`, `col-kmsd/kms_assimilation.hpp`, `col-adversaryd/adversary_engine.hpp`, `col-commonsd/main.cpp` `"COL-TREATY-V5.0\0"` BE64 length-prefixed `ComputeCID()` `0f92fb3af8c692ea...`) and `test_temporal_flow_boundary_adversarial.cpp` (`17,088/8` PASS). **Verified:** `test_adversarial_daemons.py` **`0 FAILURES`** (`col-telemetryd` V5 `40B` `<QQqqIBBH24s` `60000 mHz`/`2500 bp`, `col-commonsd` CID, `5+5` signal cycles). |
| **Track A / Stack+Web**<br>`S24-SI-LINT-02` (closes **`STORY-16.3`** QUDT & `#21`)<br>**`DONE (Verified Sprint 24)`** | **5** | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#137` PASS)* | Added pure-integer `QudtEdgeSiNormalizer` + `NormalizedSiMeasurement` (all 17 canonical QUDT SI codes, bidirectional localization, & Stage 6 `schema.collective.org/v5/* -> https://w3id.org/collective/v1/*` aliasing) in `gateway_server.hpp`. Hardened `scripts/lint_anti_bleed.sh` + `tests/adversarial/test_anti_bleed_boundary.py` (`6/6 OK` in `0.006s`: `0` floats across 6 core headers, `UHAI_VERSION == 2` + V5 `sizeof`, `clang++ -Wpadded -Werror` standalone header gate). Registered & passed Catch2 **`#21 FixedPointSiAndL6LocalizationTests`** (`test_fixed_point_si_and_l6_localization.cpp`: **`174` assertions across `4` test cases PASS**). |

> [!NOTE]
> **Post-Sprint 24 Verified Host Evidence (`#145`):**
> - Full-host `ctest --timeout 30` passed `21/21` (`0.36 sec`); Seatbelt sandbox passed `18/21` non-SHM + filtered subsets; `#13` (`373/7`), `#14` (`6,157/6`), `#20` (`5,192/8`), `#21` (`174/4`), `test_adversarial_daemons.py` (`0 FAILURES`), `scripts/lint_anti_bleed.sh` (`6/6`), `build_wasm` (`[100%]`), `test_companion_json_schemas.py` (`15/15`), & `node --check` (`5/5`) ALL PASSED.

### 2.5. Sprint 25 Execution Closure — *"Scenario Zero Software Identity, Engine Hygiene & Semantic Governance"* (`COMPLETED & HOST-VERIFIED`)

Per Sprint 25 Piecemeal Charter `#151` / `#152` and Coordinator/Gatekeeper verification `#158–#162`, **Sprint 25** executed and **100% closed** **`STORY-16.2` (`7 SP`)** + **`EPIC-17` (`STORY-17.1` `8`, `17.2` `7`, `17.3` `7` = `22 SP`, `100% DONE`)** plus **`STORY-5.5`** (`tools/sdd_compiler/`) and **`STORY-6.3`** (`-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0` WASM cap), achieving `25/25` full-host CTests (`0.27 sec`), `0` binary float opcodes across all 5 L2–L5 daemon `.o` files, `test_adversarial_daemons.py` (`0 FAILURES`), `lint_anti_bleed.sh` (`7/7`), `build_wasm`, `15/15` schemas, and `node --check` (`5/5`).

### 2.6. Sprint 26 Part A Execution Closure — *"Option A: Transport, ABI & Franchising Closure"* (`COMPLETED & HOST-VERIFIED`)

Per Sprint 26 Option A Charter `#168` / `#169` and Coordinator/Gatekeeper verification `#177–#183`, **Sprint 26 Option A** executed and **100% closed** **`STORY-16.1` (`8 SP`)** — completing **`EPIC-16` (`100% DONE`, `22/22 SP`)** alongside **`EPIC-8`**, **`EPIC-9`**, **`EPIC-10`**, **`EPIC-17`**, and **`EPIC-21`** (`0` cross-track SP double-counting with paired Track A `SS-EP6-006`, `SS-EP10-001/002`, `SS-EP12-001/002` in `SOVEREIGN_STACK_BACKLOG.md`):

| Track, Story & Status | SP | Engineering Assignee | Verified Owned Deliverables & Exact Host Evidence (`#170–#183`) |
| :--- | :---: | :--- | :--- |
| **Track A / Stack + Transport**<br>`SS-EP6-006`, `SS-EP10-001/002`, `SS-EP12-001/002` + `STORY-16.1` Core + `STORY-7.2` Transport<br>**`DONE (Sprint 26 Part A)`** | **—** *(0 Track B overlap)* | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#177`, `#181` PASS)* | **V5 `ClaimHandle` + Transport + Franchising Core:** Added `ClaimHandle` (`24B`, `alignas(8)`), `MakeAnonymousLeaseCid`, `MakeClaimHandle`, `FormatBytesHex`, & zero-DID `UpwardYieldPacket` (`anonymous_lease_cid[32]` `@96`, `claim_handle` `@128`, `reserved_handle[8]` `@152`, `saved_exergy_uj` `@160`, preserving `sizeof == 456`, `512B` slot, `65,728`/`327,872 B`, `UHAI_VERSION == 2`). Linked OpenSSL `TLS 1.3` (`TlsServerContext` `TLS1_3_VERSION` + ephemeral ECDSA P-256 fallback) & RFC 8032 `Ed25519CapabilityEngine` (with `exp`/`expiry_hlc` checks & `/api/v1/security/config`) **strictly on `col_gatewayd` (`otool -L` clean: all 8 other daemons & OpenSSL-free WASM link zero OpenSSL libs; `0` float opcodes in all 5 L2–L5 `.o` daemons!)**. Extracted `src/daemons/col-commonsd/commons_engine.hpp` (`GwL6UnixSocketServer`/`Client` 4B BE framing + `gw_l6.sock` bridge + `Stage4ReadBackFormatter` `"COL-READBACK-V5.0"`), `ThermodynamicProofRecordV50` (`64B`, `std::map` only in `storaged_engine.hpp`), Franchising Modes 1–4 (`HACCP >= 347,150 mK`, `cold-chain <= 277,150 mK`, `LOTO` locked), `col-swarmd` `VerifyClaimHandleForTask` / `GossipThermodynamicProof` / `RouteTier3HardBlockOffload`, and `GET /api/l6/v1/franchises` + `franchise_*` intents. Registered & passed **`#26 GatewayL6LensRoutesAnd405GuardTests` (`128/4` PASS)** & **`#27 TurnkeyBlueprintFranchisingTests` (`79/4` PASS)**. |
| **Track B / Oasis + Companion**<br>`STORY-16.1` (**`EPIC-16` CLOSED 100%!**)<br>**`DONE (Verified Sprint 26A)`** | **8** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer` `#175` PASS)* | **Three-Library Franchise Bundles & Companion UI:** Authored `core/6_intent/blueprints/bp_franchise_burger_ferment_kitchen.jsonld`, `bp_franchise_keyline_pea_soup_hearth.jsonld`, and `bp_franchise_solar_joinery_microfab.jsonld` (`"@context"`, `"realWorldEngineeringSpec"`, `"oasisSimulationProjection"`, zero forbidden fiat keys; `sdd_compiler.py validate-manifest` `10` binaries / `21` JSON-LD / `3` workflows / `256 MiB` WASM; `#18` `170/7` PASS across `8` `bp_*.jsonld` bundles). Added zero-bar `#l6-franchising-container` Modes 1–4 + HACCP/LOTO lock badges + SI-localized lineage table in `companion_l6.js:2117–2367` & `daemon_client.js:324–382`, cleaned `claimant_did` client samples in `companion/app.js` / `test_companion_json_schemas.py` (`15/15` + 3 bundles PASS), `node --check` `5/5`, and OpenSSL-free `build_wasm` `oasis_engine` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`). |

### 2.7. Sprint 26 Part B Execution Closure — *"Option B: Multi-Lens Commons: Pantry, Workshop & Bakery"* (`24 SP` **`COMPLETED & HOST-VERIFIED`**)

Per Sprint 26 Part B Charter & Coordinator/Gatekeeper verification `#193–#203`, **Sprint 26 Part B** executed and **100% closed** **`STORY-13.1` (`8 SP`), `STORY-13.2` (`8 SP`), & `STORY-13.3` (`8 SP`)** = **`24 SP`** — completing **`EPIC-13` (`100% DONE`, `24/24 SP`)** alongside **`EPIC-8`**, **`EPIC-9`**, **`EPIC-10`**, **`EPIC-16`**, **`EPIC-17`**, and **`EPIC-21`** (`0` cross-track SP double-counting with paired Track A **`SS-EP10-003` (`7 SP`), `SS-EP13-001` (`7 SP`), & `SS-EP13-002` (`7 SP`)** in `SOVEREIGN_STACK_BACKLOG.md`):

| Track, Story & Status | SP | Engineering Assignee | Verified Owned Deliverables & Exact Host Evidence (`#193–#203`) |
| :--- | :---: | :--- | :--- |
| **Track A / Stack L3–L6 Core**<br>`SS-EP10-003`, `SS-EP13-001`, `SS-EP13-002` + `STORY-13.1..13.3` Core<br>**`DONE (Sprint 26 Part B)`** | **—** *(0 Track B overlap)* | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#199–#201` PASS)* | **Multi-Lens C++20 Backends, Dual-Loop Leases & `/api/l6/v1/*` Routes:** Implemented in-memory deterministic `std::map` & integer LUT runtime (`0` floats/opcodes) across: `storaged_engine.hpp` (`DemandCommitmentTier`, `HardwareFleetTier`, `AnonymousAppetiteLeaseV50` `64B` `alignas(64)`, `PantryPerishableBatchV50` `128B`, `WorkshopDurableToolTwinV50` `128B`, zero-`<cmath>` piecewise-linear Arrhenius LUT `ComputeArrheniusDecayMultiplierBp()` + `StepPantryArrheniusTtlDecay()` emitting `auto_surplus_offered = 1` at `0 < remaining_ttl_ms <= 86,400,000`, calendar-agnostic `RecordWorkshopToolUsage()` accruing `0 bp` idle / setting `calibration_due_flag = 1` at `wear_accum_bp >= 8,500` or `calibration_drift_bp >= 500`, overflow-safe `ComputeEcologicalReplacementCostUj()`, `StoreAnonymousAppetiteLease`/`ReapExpiredAppetiteLeases`/`GetActiveAppetiteLeases`); `kms_assimilation.hpp` (`StripDidAndMintZkAppetiteLease()` `43,200,000 ms` zero-DID ZK ring lease, `VerifyZkAppetiteLeaseDisjointness()`, `EvaluateNodeScopedGovernanceWeightBp()`, `CanCastInternalNodeBallot()`, `EvaluateDualLoopRecipeGovernanceVote()` enforcing `0 bp` for `EXTERNAL_CONSUMER_NP` vs. `10,000 + rep_bp` for `NODE_MEMBER_NS`); `commons_engine.hpp` (`PantryDetourState`/`SetPantryDetourPaused()`/`ReapAndSyncDetourState()` zero GPS/calendar/nag, `ScheduleDualLoopBakeryCycle()` `8500/1500 bp` 17/3 slots + Bigelow $F_0 \ge 347,150\,\mathrm{mK}$ & $\ge 120,000\,\mathrm{ms}$, `EvaluateMontageShelfClearance()` `>= 8500 bp` / `<= 200 bp`, `ComputeTotalProductionCostVector()` `COL-CPROD-V5.0`, `AuthorizePersonalSlotIntent()` dropping `craft_object_label`); & `shared_stack_runtime.hpp` + `gateway_server.hpp` (`L6PantryInventorySlot`, `L6AnonymousDemandLease`, `L6WorkshopAssetRecord`, `L6PersonalSlotSession`, `GET/POST /api/l6/v1/{pantry,workshop,bakery}` + `POST /api/l6/v1/intent` all 12 lens actions + `LENS_ACTION_SCOPE_MISMATCH` 400). Registered & passed **`#28 PantryTtlAndDetourLeasesTests` (`59/3`)**, **`#29 WorkshopWearAndPersonalSlotTests` (`37/4`)**, **`#30 DualLoopBakeryMontageTests` (`44/3`)**, `#12` (`831/8`), & `#26` (`128/4`). *(Physical RocksDB TTL backend & `l4_l5.sock -> l3_l4.sock` daemon IPC remain staged in Track A `SS-EP3`/`SS-EP12-002`.)* |
| **Track B / Oasis + Companion**<br>`STORY-13.1`, `13.2`, `13.3` (**`EPIC-13` CLOSED 100%!**)<br>**`DONE (Verified Sprint 26B)`** | **24** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer` `#198` PASS)* | **Multi-Lens Companion UI & Schema Hygiene:** Extended `core/1_simulation/src/web/js/daemon_client.js:351–529` (`fetchPantry`, `fetchWorkshop`, `fetchBakery`, `postLensAction` + 12 typed action wrappers) and `core/1_simulation/src/web/js/companion_l6.js:311–318, 2379–2723` (`#l6-pantry-lens-container`, `#l6-workshop-lens-container`, `#l6-bakery-lens-container`, `0` `<progress>` meters, `OasisQudtSiLocalizer` localized SI readouts, Stage 4 `COL-CPROD-V5.0` read-back, & $R_0$ creative-slot zero-object privacy). Extended `test_companion_json_schemas.py` (`15/15` + 3 franchise bundles + Multi-Lens & zero-bar/zero-DID hygiene), `node --check` `5/5`, and clean Emscripten `build_wasm` `oasis_engine` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`, OpenSSL-free, synced `build_wasm/web/js/{companion_l6,daemon_client}.js`). |

### 2.8. Sprint 27 Execution Closure — *"Enveloping Node Hypervisor & Two-Speed Jurisprudence"* (`26 SP` **`COMPLETED & HOST-VERIFIED`**)

Per Sprint 27 Charter `#209` / `#211` and Coordinator/Gatekeeper verification `#216–#222`, **Sprint 27** executed and **100% closed** **`STORY-14.1` (`9 SP`), `STORY-14.2` (`9 SP`), & `STORY-14.3` (`8 SP`)** = **`26 SP`** — completing **`EPIC-14` (`100% DONE`, `26/26 SP`)** (`0` cross-track SP double-counting with paired Track A **`SS-EP11-001` (`8 SP`), `SS-EP11-002` (`8 SP`), `SS-EP11-003` (`8 SP`) [`STACK-EPIC-11` `24/24 SP` CLOSED], & `SS-EP14-001` (`7 SP` DONE)** in `SOVEREIGN_STACK_BACKLOG.md`):

| Track, Story & Status | SP | Engineering Assignee | Verified Owned Deliverables & Exact Host Evidence (`#211–#222`) |
| :--- | :---: | :--- | :--- |
| **Track A / Stack L2–L6 Core**<br>`SS-EP11-001/002/003` (`STACK-EPIC-11` CLOSED) + `SS-EP14-001` + `STORY-14.1..14.3` Core<br>**`DONE (Sprint 27)`** | **—** *(0 Track B overlap)* | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#220` PASS)* | **Enveloping Hypervisor, Two-Speed Jurisprudence & Boundary Telemetry (`1 cB = 0.1 dBA`, `std::map` only, `0` floats):** Added 64B `EnvelopingPartitionTelemetryFrameV50` (`alignas(64)`), `EnvelopeHazardClass`, `ProvenanceDecision`, `EvaluateTelemetryProvenance()`, & `EvaluateBoundaryTelemetryFrame()` (`0x02`/`0x04`/`0x08` accepted; `0x01`/`0x10`/`0x20`/composites dropped) in `col-telemetryd/airgap_filter.hpp` & `main.cpp` while keeping `HardwareAirgapFilter::Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` **strictly `0x02`-only** (`#3` `7,416/6` PASS). Added 64B `PreemptionReceiptRecordV50` + `RecordPreemptionReceipt()` in `storaged_engine.hpp`; `EvaluateSafetyCriticalCalibrationBallot()` (`R_min` quorum), 200B `EnvelopingBoundaryLeaseV50`, Four Constitutional Pillars (`L5SurfaceAllocationPolicy` `7,200 s` TTL, `L5WorkCapabilityMatrix::EvaluateDualKeyInterlock` w/ $R_i(0)=0$ onboarding, `L5ProcessVoiceCharter`, `L5JurisprudenceKernel`), `BoundingBoxesOverlap3dMm()`, & fractal House (`9.6 kW` / `420 cB` Quiet Lease / `-350 cB` baffle `400 <= 420 cB`) -> Street (`50 kW` / `380 cB`) -> Watershed (`F_eco >= 8,000 bp`) `EnvelopingNodeHypervisorEngine` in `kms_assimilation.hpp`; `EvaluateFastPathHazardPreemption()` (`<= 100 ms`, `820 cB` wet-vac, `0x01` rejected `SITL_AIRGAP_VIOLATION`) & `PrecedentGuardPredicateTable` in `execd_self_host.hpp`; `EnvelopePrecedentCompiler` (`"COL-PRECEDENT-V5.0\0"` SHA-256 `cid:sha256:`) in `commons_engine.hpp`; and `SerializeEnvelopeLensJson()` + dual `GET/POST /api/l6/v1/envelope` / `POST /api/l6/v1/intent` (8 actions + `LENS_ACTION_SCOPE_MISMATCH` 400 + `DRAFT_COMPILED`) in `shared_stack_runtime.hpp` & `gateway_server.hpp`. Registered & passed **`#31 EnvelopingNodeBoundaryLeasesTests` (`57/4`)**, **`#32 L5FastPathHazardPreemptionTests` (`52/3`)**, **`#33 L5SlowPathPrecedentCompilationTests` (`41/3`)**, `#3` (`7,416/6`), `#12` (`831/8`), & `#26` (`128/4`). |
| **Track B / Oasis + Companion**<br>`STORY-14.1`, `14.2`, `14.3` (**`EPIC-14` CLOSED 100%!**)<br>**`DONE (Verified Sprint 27)`** | **26** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer` `#217` PASS)* | **Envelope Hypervisor Companion UI & Schema Hygiene:** Extended `daemon_client.js:393–399, 473–520, 575` (`fetchEnvelope()`, `postLensAction('envelope', ...)` across HTTP 200/400, & all 8 `envelope_*` wrappers) and `companion_l6.js:320–321, 2382–2400, 2730–2941` (`#l6-envelope-lens-container` inside Tab 4 `#l6-panel-node`, House -> Street -> Watershed hierarchy, `OasisQudtSiLocalizer.formatNoiseCentiBelToDba` `42.0`/`-35.0`/`75.0`/`82.0 dBA` & `84.0%`, Pillar II mentor interlock, domain-blind `active_leases[]`, `slow_path_precedent_dockets[]` `[data-env-ratify]`, `0` `<progress>`/`8200`/`claimant_did`/`escrow_mj`). Added `test_envelope_hypervisor_contract_and_hygiene()` (`test_companion_json_schemas.py:382–507`, `15/15` + bundles + Multi-Lens + Envelope hygiene PASS), `node --check` `5/5`, and synced `build_wasm` `oasis_engine` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`, `WASM_REBUILD_AND_WEB_SYNC_OK`). |

### 2.9. Sprint 28 Option B Execution Closure — *"Systems Plumbing, Multi-Daemon UDS IPC, CRDT Delta Sync, Web Worker SAB & Cgroups/Zero-Alloc Hygiene"* (`40 SP` **`COMPLETED & HOST-VERIFIED`**)

Per Sprint 28 Charter `#228` / `#237` / `#241` and Coordinator/Gatekeeper verification `#244–#252`, **Sprint 28 Option B** executed and **100% closed** **`STORY-6.3` (`7 SP`), `STORY-7.2` (`6 SP`), `STORY-7.3` (`5 SP`), & `EPIC-12` (`STORY-12.1` `8`, `12.2` `7`, `12.3` `7` = `22/22 SP` `100% DONE`)** = **`40 SP`** — bringing closed epics at Sprint 28 to `9/21` (`EPIC-8`, `EPIC-9`, `EPIC-10`, `EPIC-12`, `EPIC-13`, `EPIC-14`, `EPIC-16`, `EPIC-17`, & `EPIC-21`) inside existing `526 SP` (`0` cross-track SP double-counting with paired Track A **`SS-EP8-006` (`7 SP`), `STACK-EPIC-9` [`SS-EP9-001` `8`, `SS-EP9-002` `7`, `SS-EP9-003` `7` = `22/22 SP` CLOSED], & `SS-EP3-001` Task 3** inside `SOVEREIGN_STACK_BACKLOG.md` `5.8.0-RELEASE`):

| Track, Story & Status | SP | Engineering Assignee | Verified Owned Deliverables & Exact Host Evidence (`#244–#252`) |
| :--- | :---: | :--- | :--- |
| **Track A / Stack Systems Plumbing**<br>`SS-EP8-006`, `STACK-EPIC-9` (`SS-EP9-001..003` CLOSED), `SS-EP3-001` Task 3 + `7.2/7.3/E12` Stack Core<br>**`DONE (Sprint 28B)`** | **—** *(0 Track B overlap)* | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#247` PASS)* | **Cross-Process UDS IPC, 24B CRDT Delta Ledger, COOP/COEP & Systemd Cgroups v2:** Implemented header-only zero-float/zero-`unordered_map` `src/stack/uds_ipc_transport.hpp` (`439` LOC: `UdsServerSocket`/`UdsClientSocket`, 4B BE `<= 1 MiB` framing, `IsAllowedAdjacentSocketPath()` permitting strictly `l1_l2..l6_l7.sock` + `gw_l6.sock`, `IsValidAdjacentLayerHop()`, blocking `l4_l7.sock` & L7 `--uds-out`, `GetCurrentProcessRssBytes()`, `VerifyProcessRssWithinBudget()`) across `col-{meshd,storaged,execd,kmsd,commonsd,adversaryd}/main.cpp` + `scripts/run_native_daemons.sh`. Added `24B StateDeltaOp` (`sizeof == 24`, `alignof == 8`, trivially copyable), `HlcClock` (`<= 500 ms` drift clamp), & `std::map` `DeltaCrdtLedgerEngine` (`100k`-op shuffle convergence, `p99 <= 10 ms`, integer FNV-1a `ComputeConvergenceDigest`/`Hex`; *external Rust Automerge/Yrs FFI remains deferred on `SS-EP3-001`*) in `storaged_engine.hpp`. Updated `GET /api/v1/snapshot` (`temporal_schedule.days[]`, `async_proxies.peer_nodes[]`), `POST /api/l6/v1/intent` (`schedule_*`, `proxy_apply_crdt_delta` w/ HTTP 400 guards), & `COOP/COEP/CORP` headers in `shared_stack_runtime.hpp` & `gateway_server.hpp`. Added `deploy/systemd/collective-stack.slice` (`MemoryMax=320M`, `MemoryHigh=300M`) + 9 daemon `.service` units (`320M` sum, `col-adversaryd.service` `24M`; *static units validated via `sdd_compiler.py validate-cgroups` + macOS `getrusage` RSS / `lint_anti_bleed.sh`, pending live Linux kernel systemd host mount*), `scripts/verify_quality_gates.sh`, `test_anti_bleed_boundary.py` (`8/8`), `test_adversarial_daemons.py` (`Test G` live 6-daemon UDS `CRDT_DIGEST` relay), & `#34 UdsMultiDaemonIpcAndCrdtTests` (**`135/3`** PASS). |
| **Track B / Oasis + Web**<br>`STORY-6.3` (`7`), `STORY-7.2` (`6`), `STORY-7.3` (`5`), **`EPIC-12` (`22/22 SP` CLOSED!)**<br>**`DONE (Verified Sprint 28B)`** | **40** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer` `#245`, `#250` PASS)* | **256 MiB Static Partition, Steady-State 0-Alloc Tick, Worker `SharedArrayBuffer`, Integer DID Gates & Tab 3 Scheduler UI:** Added pure-integer `memory_partition_budget.hpp` (`WasmLinearMemoryPartitionTable` `160B`, exact `268,435,456 B`) and hardened `oasis_application.hpp` + `utility_autonomy.hpp` (`ResolveHumanThoughtView`) + `affordance_system.hpp` + `virtual_pin_bus.hpp` + `PropertyBagComponent::Reserve()` so steady-state 600-tick runs perform **`0` heap allocations** (verified native & standalone ASan+UBSan `#35` **`679/3` PASS**, `0` leaks/UB, `#14` `6157/6`, `#44` `5192/8`). Extended `bpmn_scheduler.hpp` w/ `24B StateDeltaOp` CRDT sync (`EmitProxyStateDeltaOps`, `ApplyStateDeltaOpToProxy`), `CreateSoloAutarkicNetwork()`, pure-integer `trust_gates.json` W3C DID + `SkillCredential` evaluator `EvaluateTrustGateForBounty()` (`2850 <= 3000` milli-units), & 4-day `TemporalScheduleState`. Added `daemon_worker.js` (`512 KiB` `SharedArrayBuffer` `Atomics`, zero main-thread wait, `postMessage`/`fetch` fallbacks), `daemon_client.js` (4 L6 wrappers + `#248` safe-integer `hlc_timestamp_ms` sync), consolidated Tab 3 `#l6-temporal-scheduler-container` in `companion_l6.js` (`0` `<progress>`/`claimant_did`/`escrow_mj`), COOP/COEP/CORP `scripts/dev_http_server.py` + `start_dev.sh` (`:8080`/`:8081`), `test_companion_json_schemas.py` (`15/15` + Sprint 28 hygiene), `node --check` `6/6`, & `WASM_REBUILD_AND_WEB_SYNC_OK`. |

### 2.10. Sprint 29 Execution Closure — *"3-Tier Hardware Fleet Progression, Right-to-Repair PoTW & Boundless-Time Chaos Hardening"* (`24 SP` **`COMPLETED & HOST-VERIFIED`**)

Per Sprint 29 Charter `#258` / `#259` / `#262` and Coordinator/Gatekeeper verification `#264–#268`, **Sprint 29** executed and **100% closed** **`STORY-15.1` (`8 SP`), `STORY-15.2` (`8 SP`), & `STORY-15.3` (`8 SP`)** = **`24 SP`** — completing **`EPIC-15` (`100% DONE`, `24/24 SP`)** (`0` cross-track SP double-counting with paired Track A **`SS-EP13-003` (`8 SP` -> `STACK-EPIC-13` `22/22 SP` DONE), `SS-EP14-002` (`7 SP`), & `SS-EP14-003` (`8 SP` -> `STACK-EPIC-14` `22/22 SP` DONE)** inside `SOVEREIGN_STACK_BACKLOG.md` `5.9.0-RELEASE`):

| Track, Story & Status | SP | Engineering Assignee | Verified Owned Deliverables & Exact Host Evidence (`#263–#268`) |
| :--- | :---: | :--- | :--- |
| **Track A / Stack L2–L7 Core**<br>`SS-EP13-003` (`STACK-EPIC-13` CLOSED), `SS-EP14-002`, `SS-EP14-003` (`STACK-EPIC-14` CLOSED) + `STORY-15.1..15.3` Core<br>**`DONE (Sprint 29)`** | **—** *(0 Track B overlap)* | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#266` PASS)* | **UHAI `YieldReason 0x08`, `136B` PoTW Retrofit Ledger, L4 Fleet Cascade, L7 Chaos DES & Workshop Fleet Endpoints:** Added `YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08` in `uhai_ring_buffer.hpp` preserving immutable `TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`, `UpwardYieldPacket == 456`, & `QualityFlags` `0x01..0x20`. Added zero-float `HardwareFleetProvenanceBandV50` & `EvaluateFleetProvenanceBand(uint8_t)` in `col-telemetryd/airgap_filter.hpp` (`0x04 -> 18,000 mW / 180 sim-s / ±1,800 bp`; `0x08 -> 3,600 mW [-80%] / ±300 bp / 8,500 bp alert`; `0x02 -> 0 mW / ±50 bp / 9,000 bp swap`), preserving `HardwareAirgapFilter::Evaluate(uint8_t)` & `IsAuthorized(uint8_t)` **strictly `0x02`-only** (`#3` `7,416/6` PASS). Added exact **`136B alignas(8)` `ProofOfStewardshipRetrofitRecordV50`** (`static_assert(sizeof == 136 && alignof == 8 && standard_layout && trivially_copyable)`), `std::map` `retrofit_records_`, & `RecordRightToRepairRetrofit()` (requiring `0x08` + `rescued_chassis_embodied_exergy_uj > 0` + `pre > post` ERC reduction, rejecting synthetic claims) in `storaged_engine.hpp` (preserving `sizeof(WorkshopDurableToolTwinV50) == 128`, `#29` `37/4`), plus `CreditStewardRightToRepairBonusBp()` (`+240 bp` $\Delta R_i$ into `NodeMemberVoiceStateV50`) in `kms_assimilation.hpp`. Added `EvaluateScavengedBlindHardBlock()` (`YieldReason 0x08`, `"cid:anon:l4-execd-bom-lease"`, `4,500–18,000 cents` + `3,600 cents` meal fallback + `172,800s` stall + `+450 bp` ERC), `EvaluateHybridAdvanceAlert()` (`>= 8,500 bp`, `$0`), & `EvaluatePredictiveOpenSpecSwap()` (`>= 9,000 bp` -> `300s` `wf:fab_predictive_metric_seal`, Bigelow `>= 347,150 mK` / `120,000 ms`) in `execd_self_host.hpp`. Added `AdversaryEventType::SCAVENGED_HARDWARE_TRIBUTE = 31` & 3 Chaos Suites (`InjectDormantNodeCaptureAttempt`, `InjectBurstPipeAcousticPreemption`, `InjectScavengedL7BlindMidBatchFault`) wired to `col-adversaryd --run-chaos-suites` + `scripts/verify_quality_gates.sh`. Extended `L2SensorRegister`, `L6WorkshopAssetRecord`, Lot 402 seeds (`tool.sealed_laser_03` `18,000 mW`, `tool.lathe_hybrid_02` `3,600 mW`, `tool.cnc_mill_01` `0 mW`), `SerializeWorkshopLensJson()` (`hardware_fleet`), & dual-routed `workshop_{step_fleet_fault,install_retrofit_kit,upgrade_open_spec}` across `/api/l6/v1/workshop` & `/api/l6/v1/intent` (`HTTP 400` w/ refreshed state on blind-blocks & synthetic rejects) in `shared_stack_runtime.hpp` & `gateway_server.hpp`. Registered & passed **`#36 ScavengedL7HardwareFrictionTests` (`41/3`)**, **`#37 RightToRepairHybridPotwTests` (`30/2`)**, & **`#38 NativeOpenSpecZeroStatLiberationTests` (`94/2` incl. 180-month soak)**. *(Note: physical Modbus/SocketCAN/`ATECC608A` hardware drivers stay deferred on Track A.)* |
| **Track B / Oasis + Companion**<br>`STORY-15.1`, `15.2`, `15.3` (**`EPIC-15` CLOSED 100%!**)<br>**`DONE (Verified Sprint 29)`** | **24** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer` `#264` PASS)* | **Data-Driven `ToolTwinCapabilityV50` (`40B`), Zero-Alloc Catalog Parse & Workshop Fleet UI:** Added pure-integer `tool_twin_capability` across `arch.induction_hearth_stove` (`RIGHT_TO_REPAIR_HYBRID`, `0x08`, `3600 mW`, `±300 bp`, `0s`), `arch.refrigerator_larder` (`SCAVENGED_L7_SHIMMED`, `0x04`, `18000 mW`, `±1800 bp`, `180s`), `arch.woodshop_joinery_workbench`, and `arch.homelab_cad_workstation` (`NATIVE_OPEN_SPEC`, `0x02`, `0 mW`, `±50 bp`) in `core/1_simulation/data/content/core_catalog.json` (`0` `FORBIDDEN_FIAT_TOKENS`, `0` extra workflow `.json` files). Added `-Wpadded -Werror` zero-float `HardwareFleetTierCode`, `ToolTwinCapabilityV50` (`sizeof == 40u`, `alignof == 8u`), `FindToolTwinCapability()`, & startup-only catalog parsing in `core/1_simulation/src/engine/content/content_registry.hpp` (`0` steady-state tick allocs re-verified in standalone ASan+UBSan `#35` `679/3`). Extended `daemon_client.js:636–658` (`stepWorkshopFleetFault`, `installWorkshopRetrofitKit`, `upgradeWorkshopOpenSpec` preserving `isOnline === true` across `200`/`400`), `companion_l6.js:2788–2969` (`_renderWorkshopLens` `hardware_fleet` KPIs, `OasisQudtSiLocalizer` formatting, `136B` PoTW receipts, `<select id="l6-ws-fleet-asset-select">` defaulting to `tool.sealed_laser_03`, `#l6-ws-fault-btn`, `#l6-ws-retrofit-btn`, `#l6-ws-openspec-btn`, `0` `<progress>`/`claimant_did`/`escrow_mj`), & `test_companion_json_schemas.py` (`test_sprint29_workshop_hardware_fleet_and_catalog_hygiene()`, `15/15` + Sprint 29 checks PASS), `node --check` `6/6`, & `WASM_REBUILD_AND_WEB_SYNC_OK`. |

### 2.11. Sprint 30 Execution Closure — *"Core Autonomy & Thermodynamic Ledger Algorithms"* (`19 SP` Track B / `38 SP` Track A **`COMPLETED & HOST-VERIFIED`**) & Core Sprint 31 Queue

Per Sprint 30 Charter `#274` / `#275` / `#278` (honoring the multi-backlog **Scenario Waves A–F Moratorium**) and Coordinator/Gatekeeper verification `#280–#285`, **Sprint 30** executed and **100% closed** **`STORY-2.2` (`6 SP`), `STORY-2.3` (`7 SP`), & `STORY-2.5` (`6 SP`)** = **`19 SP`** — completing **`EPIC-2` (`100% DONE`, `4 DONE + 1 SUPERSEDED`)** and bringing closed epics to **`11/21` (`EPIC-2, 8, 9, 10, 12, 13, 14, 15, 16, 17, & 21`)** inside existing `526 SP` (`0` cross-track SP double-counting with paired Track A **`SS-EP3-003` (`8 SP`), `SS-EP3-004` (`7 SP`), `SS-EP3-005` (`8 SP`), `SS-EP4-002` (`7 SP`), & `SS-EP4-004` (`8 SP`) = `38 SP`** inside `SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE`):

| Track, Story & Status | SP | Engineering Assignee | Verified Owned Deliverables & Exact Host Evidence (`#279–#285`) |
| :--- | :---: | :--- | :--- |
| **Track A / Stack L3–L4 Algorithms**<br>`SS-EP3-003`, `SS-EP3-004`, `SS-EP3-005`, `SS-EP4-002`, `SS-EP4-004` (`38 SP`)<br>**`DONE (Sprint 30)`** | **—** *(0 Track B overlap)* | `@stack-pm-eng`<br>*(Arch: `@stack-architect` `#280` PASS)* | **Q32.32 Demurrage LUT, PoTW Negentropy, Asymptotic $\lambda_{\mathrm{ERC}}$ Firewall, Johnson BCC, 6-Tier Shedding & `64B` `fsync` Saga WAL (`0` floats, `0` `unordered_map`):** Added exact `64B alignas(8) PotwMintRequestV50` + `MintPotwNegentropy()` (`PHYSICAL_NEGENTROPY`, `0x02`/`0x08` rejecting `0x01`/`0x10`/`0x20`, `spatial_corroborators >= 2`, rejecting speculative/hash & negative-work claims), pure-integer Q32.32 `ComputeExpNegQ32()` + `ApplyContinuousDemurrageDecay()` using 56-entry LUT + degree-4 Taylor residual (`30d @ 50 bp/day -> exact 8,607 bp`, factor `3,696,712,610ULL`, `remaining + recycled == V_0` credited to `ecological_maintenance_fund_uj_`), `48B` `EcologicalResourceConfig` + Q32.32 `ComputeAsymptoticLambdaErcBp()` + `EvaluateAsymptoticErcDebit()` firewall (hard-rejecting `>= 9,900 bp` / `0.99` OR `lambda_erc > 1,000 * base`, blocking downstream PoTW minting), `std::map`/`std::set`/`std::vector`-only Johnson's elementary cycle detection (`JohnsonCycleFinder` + `ExecuteBccCycleClearingPass()` preserving net balances & zero-sum), & `ExecuteCommonsJubilee()` (ratified crisis quorum `>= 3`, `bankruptcy_litigation_invoked == 0U`) in `src/daemons/col-storaged/storaged_engine.hpp`. Added `PriorityClass` (`FT_ECOLOGICAL_FLOOR .. RT_EXPORT`), `24B` `PriorityLoadTask`, `PrioritySheddingPlan`, & `EvaluateSixTierPriorityShedding()` / `EvaluateMultiTierPrioritySheddingFromL3()` (100% inviolable $F_t$ even at `0 uJ`, shedding `R_t -> B_t` upward & emitting `UpwardYieldPacket`) plus exact **`64B alignas(8) SagaWalEntry`** (`magic_version = 0x5341474157414C31ULL`, IEEE CRC-32 LUT over `[0..59]`, `#ifndef __EMSCRIPTEN__` POSIX `::open`/`::write`/`::fsync`/`::read`/`::close` w/ `/var/lib/collective/l4/saga_wal.log` default, reverse compensation $C_{k-1} \dots C_1$, crash-injection recovery & torn-tail/corrupt-CRC rejection, `0` `std::function`) in `src/daemons/col-execd/execd_self_host.hpp`. Updated `lint_anti_bleed.sh` & `test_anti_bleed_boundary.py` (`PotwMintRequestV50 == 64`, `SagaWalEntry == 64`), registered `#39` & `#40` in `CMakeLists.txt`, and passed **`#39 L3LedgerDemurrageErcJohnsonAndL4SagaTests` (`141` assertions / `5` cases PASS native & standalone ASan+UBSan, `0` OpenSSL, `0` FP opcodes in 5 L2–L5 `.o` daemons)**. |
| **Track B / Oasis Autonomy & Spatial Hash**<br>`STORY-2.2` (`6`), `2.3` (`7`), `2.5` (`6`) (**`EPIC-2` CLOSED 100%!**)<br>**`DONE (Verified Sprint 30)`** | **19** | `@oasis-senior-eng`<br>*(UX: `@oasis-designer` `#282` PASS)* | **Bounded 8-Slot Queue + Whims, `8x8x8 dm` Spatial Hash, `25%` Hysteresis, Adaptive Lease & `30-Tick` Watchdog (`0` floats, `0` `unordered_map`, `0` steady-state tick allocs):** Added pure-integer `AffordanceSpatialTransformMm` (`24B`), `AffordanceDescriptor` (`80B`), `AffordanceCellCoord` (`16B`), and fixed intrusive-bucket `AffordanceSpatialHashGrid` (`kCellSizeMm = 800`, `256` buckets, `128` slots, `IsColdThermalEmergency(<= 268'150 mK)` `-5°C` `HUMAN_SEEK_WARMTH` pathing without disturbing warm defaults) in `affordance_system.hpp` (preserving `SensorAttachmentComponent == 8B`). Added bounded `8`-slot `AdvisoryIntentionSlot` (`184B`) / `AdvisoryIntentionQueue` (`1512B`), `ComputeSpontaneousWhimUrgeBp()` / `ApplyWhimCompletionEffects()` (`+2,000 bp` Focus, `-1,200 bp` Stress), `EvaluateModulatedActivityUtility()` + `PassesUtilityHysteresis()` (`>= 2,500 bp` / `25%` lead via `ResolveSocraticAction()` + `AgentMonotonyRing`), `DistanceAdaptiveLease` (`24B`, `15-tick` heartbeat, floor `60` ticks), & `TaskProgressWatchdog` (`264B`, `30-tick` stall -> `30,000 -> 60,000 -> 120,000 -> 300,000 ms` exponential backoff) in `utility_autonomy.hpp` (preserving `AgentDrivesComponent == 32B` & `AutonomyStateComponent == 48B`). Extended `oasis_application.hpp` w/ `TaskStage::ACTION_BLOCKED = 5`, `Epic2StewardRuntimeState` (`32B`), Section 1 `alignas(8)` POD fields (`sizeof % 8 == 0` 32/64-bit parity), `RegisterSpatialThermalEmitter()`, & zero-alloc `DispatchIntentionSlotZeroAlloc()` / `StepStewardActiveTask()` (`WALK_TO_FETCH_TOOL -> WALK_TO_STATION -> PERFORM_WORK -> WALK_TO_PARK_TOOL -> ACTION_BLOCKED` releasing `player_task_locked = false`). Registered & passed **`#40 Epic2AutonomyHysteresisAndSpatialHashTests` (`192` assertions / `4` cases PASS native & standalone ASan+UBSan, `0` OpenSSL, `0` steady-state tick allocs)** + `#35` (`679/3` native & ASan+UBSan `0` tick allocs) + `#20` (`5,192/8`). |

> [!NOTE]
> **Post-Sprint 30 Verified Host Evidence, Scenario Moratorium & Core Sprint 31 Queue (`#282`–`#285`):**
> - **Full-Host & Cross-Track Closure Evidence:** Native CMake build exited `0` across all **`50` targets** (`9` POSIX daemons + OpenSSL-free `oasis_engine` + `40` CTest targets; `-Wall -Wextra -Wpadded -Werror`); **full-host `ctest --timeout 30` passed `40/40` (`100%` in `0.53 sec`)** *(in-sandbox `37/37` non-SHM PASS, with `#1 ~[shm]` `12,441/6`, `#10 ~Tier 5*` `17,683/4`, `#11 ~[posix]` `3,106/4` filtered subsets passing)*; `#3` (`7,416/6` `0x02`-only preserved), `#12` (`831/8`), `#14` (`6,157/6`), `#15` (`68/5`), `#17` (`631/6`), `#18` (`170/7`), `#19` (`3,065/9`), `#20` (`5,192/8`), `#35` (`679/3` native & standalone ASan+UBSan `0` leaks/`0` tick allocs), **`#39` (`141/5` native & standalone ASan+UBSan)**, **`#40` (`192/4` native & standalone ASan+UBSan `0` tick allocs)**, **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS] All 3 Boundless-Time Chaos Verification Suites passed (0 floats)`)**, `test_adversarial_daemons.py` Tests A–G (`0 FAILURES`, incl. Test F POSIX SHM + Test G live 6-daemon `AF_UNIX` `CRDT_DIGEST` relay), `bash scripts/lint_anti_bleed.sh` (`PASS`, `8/8` `test_anti_bleed_boundary.py` in `0.064s` + `validate-manifest` `10`/`21`/`3`/`256 MiB` + `validate-cgroups` `320M` slice / `9` units `320M` + `0` float opcodes across 5 L2–L5 `.o` daemons [`col_telemetryd`, `col_meshd`, `col_storaged`, `col_execd`, `col_kmsd`]), `otool -L` `libssl.3.dylib`/`libcrypto.3.dylib` restricted strictly to `col_gatewayd` (`NO_OPENSSL` on 8 sibling daemons + `#39` + `#40`), `build_wasm` `oasis_engine.html` (`[100%]`, `-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0`, `3.6M` `.wasm`, all `6/6` JS synced `SYNC_OK`), `test_companion_json_schemas.py` (`15/15` + S26–S29 hygiene), & `node --check` (`6/6`) ALL PASSED.
> - **Scenario Waves A–F Moratorium & Core Sprint 31 Queue:** Per user directive, ALL scenario-specific epics/stories (**`EPIC-18..20` [`STORY-18.1..20.3`, Waves A/B]** and Stack `STACK-EPIC-15..17` / `docs/scenarios/*`) remain explicitly **ON HOLD** pending an upcoming multi-backlog Scenario redesign. **Sprint 31** is cleanly staged for remaining **scenario-agnostic core engine & stack stories**: Oasis **`EPIC-1` (`STORY-1.1..1.4` `816B` unified `PsychologyComponent` wiring, Lyapunov stress homeostasis, Socratic breakdown FSM)**, `EPIC-3` (`STORY-3.2` SOR electrical flow / `3.6` 128-chunk visibility), `EPIC-4`, `STORY-6.2` CI frame-time budget watchdog, & `STORY-7.1`/`7.5` SITL hardening, paired with Stack RocksDB/Oxigraph/Wasmtime/Automerge-Yrs FFI/real hardware driver & live Linux kernel systemd milestones (`0` cross-track SP overlap).
>
> **Phase 3B / Pillar 9 Engineering Reality & Source-Tree Reconciliation Note:**
> To keep all backlogs synchronized with the live C++20/Web source tree (`core/1_simulation/src/`, `core/6_intent/blueprints/`, `src/stack/`, `src/daemons/`, `deploy/systemd/`, `tools/sdd_compiler/`), engineers build against post-Sprint 30 verified reality:
> 1. **Modular `OasisApplication` & Data-Driven `ContentRegistry`:** `core/1_simulation/src/engine/app/oasis_application.hpp` consumes `core/1_simulation/data/content/core_catalog.json` (28 items with `MatterPhase`, 7 hauling tools, 31 entity archetypes incl. 4 `ToolTwinCapabilityV50` `40B` twins, 31 affordances, 10 thought rules), `AffordanceSpatialHashGrid` (`8x8x8 dm` / `800 mm`), `AdvisoryIntentionQueue` (`8` slots) + spontaneous whims, `25%` utility hysteresis, `DistanceAdaptiveLease`, `TaskProgressWatchdog` (`ACTION_BLOCKED = 5`), `ScenarioZeroRackState` (`48B` hydronic rack loop), `memory_partition_budget.hpp` (`268,435,456 B`), steady-state `0`-alloc `StepSimulationSubsystems()`, `AffordanceSystem`, `UtilityAutonomySystem`, `StepLegacyFrictionSystem`, `CropCultivar`, `SoilPhysics`, `ThermalVessel`, `HaulingPhysics`, `VirtualPinBus`, `UnmodeledStepAdapter`, `SharedStackRuntime`, and `core/1_simulation/src/engine/ai/socratic_action_engine.hpp` (`EPIC-21` `18/18 SP` CLOSED).
> 2. **Live Ergonomics & Remaining Sprint 31+ Backlog Gaps:** **`EPIC-2`, `EPIC-8`, `EPIC-9`, `EPIC-10`, `EPIC-12`, `EPIC-13`, `EPIC-14`, `EPIC-15`, `EPIC-16`, `EPIC-17`, & `EPIC-21` are all 100% CLOSED (`11/21` Epics)**, alongside `STORY-6.3`/`7.2`/`7.3`/`7.4`, `TLS 1.3 :8443`, Ed25519 capability verification, live cross-process `AF_UNIX` UDS (`l1_l2..l6_l7` + `gw_l6.sock`, `col_gatewayd`-only OpenSSL linkage), `ClaimHandle 24B` `UpwardYieldPacket` + `YieldReason 0x08`, `AnonymousAppetiteLeaseV50 64B`, `EnvelopingBoundaryLeaseV50 200B`, `ProofOfStewardshipRetrofitRecordV50 136B`, `PotwMintRequestV50 64B` + Q32.32 demurrage + asymptotic $\lambda_{\mathrm{ERC}}$ firewall + Johnson BCC + 6-tier inviolable-$F_t$ shedding + `64B SagaWalEntry` POSIX `fsync` WAL, `col-adversaryd --run-chaos-suites` 3 Chaos DES suites, `24B StateDeltaOp` C++20 `std::map` HLC delta-CRDTs (`core/3_ledger/node_proxies.json` historical snapshot + deferred Rust Automerge/Yrs FFI on `SS-EP3-001`), Worker `SharedArrayBuffer` (`daemon_worker.js` + `COOP/COEP/CORP`), static `deploy/systemd/*.service` `320M` `cgroups v2` units (`validate-cgroups` + macOS `getrusage` RSS guard, pending Linux kernel mount), `tools/sdd_compiler/`, `-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0`, ASan/UBSan `#35` `0`-tick-alloc, and `0` binary float opcodes in L2–L5 `.o` targets; remaining gaps queue cleanly for **Core Sprint 31+** (`EPIC-1` `1.1–1.5`, `3.2`/`3.3`, `4.4`/`4.5`, physical Modbus/SocketCAN/`ATECC608A` drivers, RocksDB/Oxigraph/Wasmtime/Automerge-Yrs Rust FFI, live Linux kernel systemd, `core/1_simulation/src/tests/verify_canvas.js` Playwright), while Scenario Waves A/B (`EPIC-18..20`) stay **ON HOLD** pending Scenario redesign.
> 3. **Fragment-Shader DDA & Inline WGSL Parity:** Amanatides & Woo DDA synced byte-for-byte (`124,168` bytes, `0` `avatar_params.y`) across `shaders/raymarch.wgsl`, `src/raymarch_wgsl.hpp`, and `src/raycaster.hpp` (`|x| <= 64, y in [0, 32], z in [-64, 64]`, `MAX_STEPS = 192`).
> 4. **Honest `10^12 uJ/MJ`, QUDT 17-Code Localization (`1 cB = 0.1 dBA`), Franchising, Multi-Lens, Envelope, Tab 3 Scheduler, Workshop Fleet & Encrypted/UDS L6 Transport:** `companion_l6.js` (`:46, 51, 355` `1e12` MJ, `window.OasisQudtSiLocalizer`, Tab 3 `#l6-temporal-scheduler-container`, Forge Studio `1906–2112`, Franchising `2117–2367`, Multi-Lens Pantry/Workshop/Bakery `311–318, 2379–2723`, Envelope Hypervisor `320–321, 2730–2941`, Workshop Fleet UI `2788–2969`), `companion/app.js` (`:8090` dev HTTP / `:8443` TLS 1.3), `scripts/dev_http_server.py` (`COOP/COEP/CORP` `:8080`/`:8081`), `daemon_worker.js` (`SharedArrayBuffer`), `daemon_client.js` (Multi-Lens + Envelope + Schedule/Proxy CRDT + Workshop Fleet intents), `gateway_server.hpp` (`TlsServerContext`, `Ed25519CapabilityEngine`, `gw_l6.sock` forwarder, `QudtEdgeSiNormalizer`, `COOP/COEP/CORP`), and `commons_engine.hpp` (`Stage4ReadBackFormatter`, Franchising Modes 1–4, Pantry Detour, Bakery 85/15, `COL-CPROD-V5.0`, `EnvelopePrecedentCompiler` `COL-PRECEDENT-V5.0`) all execute cleanly with zero `float`/`double` tokens.
> 5. **9 Native Daemons (`10`-Binary Manifest) & `40/40` Live CTests vs. `44`-Suite Canonical Roadmap:** `CMakeLists.txt` compiles `50` targets (`1` OpenSSL-free `oasis_engine`, all **9 native `col_*` daemons** [ONLY `col_gatewayd` links OpenSSL] synced in `scn_zero_daemons_manifest.jsonld` & `deploy/systemd/` `320M` slice, and **`40` registered CTest targets** — **`40/40` full-host PASS in `0.53 sec`**) covering `36` suites on the `44`-suite canonical roadmap (`#26`, `#34`, `#39`, `#40` extend beyond the canonical Wave roadmap, STILL leaving ONLY **`8` held Wave A/B canonical suites**).

---

## 3. Surgical Separation of Concerns, Fixed-Point SI Core & Anti-Bleed Invariants Manifest

Backlog V7.11 strictly codifies the surgical excision of all monolithic anti-patterns and bleeding interfaces between the Oasis Game Engine (Layer 1b Shadow Simulator) and the Sovereign Stack (Layers 1–7), enforcing the mandatory **Outward-Only Telemetry Producer, Strict Layer Adjacency (`L1b <-> L2` + Adjacent `l1_l2..l6_l7.sock` UDS Only), Canonical `1 cB = 0.1 dBA` & 17-Code QUDT 64-Bit Fixed-Point SI Metrological Core (`CCI-6`), `SBR-3`/`SBR-5` Cognitive Interiority Isolation, Immutable UHAI Ring Layout (`65,728 B` / `327,872 B`, `ClaimHandle 24B`, `YieldReason 0x08`), `136B` `ProofOfStewardshipRetrofitRecordV50`, `64B` `PotwMintRequestV50` + Q32.32 Demurrage + Asymptotic $\lambda_{\mathrm{ERC}}$ + Johnson BCC + `64B` `SagaWalEntry` `::fsync` WAL, `24B StateDeltaOp` CRDTs, Zero Binary Float Opcodes Across L2–L5, `col_gatewayd`-Only OpenSSL TLS 1.3 / Ed25519 / `gw_l6.sock`, `320M` Systemd Cgroups v2 Units, & Simulation Demarcation Laws** ratified in `docs/BOOK_TEAM_DRIFT_REPORT.md`, `COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md`, `COUNCIL_AMENDMENT_WAVES_AB_V33.md`, and `COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md`:

> [!IMPORTANT]
> **Outward-Only Telemetry Producer, Layer Adjacency (`L1b <-> L2`), Fixed-Point SI, `SBR-3`/`SBR-5` Privacy & Simulation Demarcation Invariants:**
> 1. **Outward Producer Only:** Oasis is strictly an **outward producer** of synthetic telemetry tagged `QUALITY_SIMULATED (0x01)` into the UHAI ring buffer for Layer 2–7 stress-testing. Oasis **never ingests live physical sensor telemetry** from real-world hardware (`QUALITY_HARDWARE_ROOT = 0x02`) to recalibrate the game simulation.
> 2. **Strict Layer Adjacency (`L1b <-> L2` + Adjacent `AF_UNIX` UDS Only) & `SBR-3`/`SBR-5` Cognitive RAM Isolation:** Oasis (Layer 1b) interfaces **exclusively** with the `/dev/shm` UHAI shared-memory ring (`L1b <-> L2 col-meshd` SITL ingress/egress) and background browser Worker `SharedArrayBuffer` (`daemon_worker.js` + `COOP/COEP/CORP` over `col-gatewayd`). Inter-daemon IPC across Layers 2–7 routes strictly across adjacent `AF_UNIX` sockets (`l1_l2.sock` .. `l6_l7.sock` + `gw_l6.sock`, validated in `uds_ipc_transport.hpp` and `Test G`, rejecting `l4_l7.sock` & L7 `--uds-out`). All Socratic interiority state (`will_bp`, `judgment_bp`, `personality_weights`, `AgentMonotonyRing`, `EpisodicMemoryRing`, and `#hud-steward-thought`) remains strictly inside `Layer 1b` client RAM (`0` cognitive leaks). Direct HTTP mutations to `/api/v1/l1/*`..`l5/*`, `/api/v1/l7/*`, `/api/v1/command`, `/api/v1/l6/{frame,semantic_diffs}`, or `/api/telemetry` return `HTTP 405 Method Not Allowed` (`:8090` dev HTTP / OpenSSL `TLS 1.3 :8443` + Ed25519 + `gw_l6.sock`, OpenSSL strictly confined to `col_gatewayd` among the 9 daemons).
> 3. **Canonical `1 cB = 0.1 dBA` & 17-Code QUDT 64-Bit Fixed-Point SI Metrological Core (`CCI-6`):** Layers 2–4 and UHAI V5 (`UHAI_VERSION = 2`, `ClaimHandle 24B` + zero-DID `UpwardYieldPacket 456B` + `YieldReason 0x05..0x08`) / `SharedStackRuntime` UDS / L2–L7 daemon payloads execute in pure **64-bit fixed-point SI integers** under the unified **17-code QUDT Fixed-Point SI Dictionary** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents` at L7, `mpH`, `ppm`, `ug_m3`, `ug_rms`), enforcing **`1 cB = 0.1 dBA`** (`820 cB = 82.0 dBA` emergency wet-vac, `420 cB = 42.0 dBA` Quiet Lease, `-350 cB` baffle) and `1 MJ = 1,000,000,000,000 uJ` (`10^12 uJ`). In **Sprints 23–30**, all `float`/`double`/`<cmath>` tokens were excised from `uhai_ring_buffer.hpp`, all 9 daemons (incl. `computeArrheniusDecayMultiplierBp()` LUT, Q32.32 `ComputeExpNegQ32()`, `ComputeAsymptoticLambdaErcBp()`, `JohnsonCycleFinder`, 6-tier shedding, `SagaWalEntry` `64B`, `PotwMintRequestV50` `64B`, `EnvelopingPartitionTelemetryFrameV50` `64B`, `PreemptionReceiptRecordV50` `64B`, `EnvelopingBoundaryLeaseV50` `200B`, `ProofOfStewardshipRetrofitRecordV50` `136B`, `HardwareFleetProvenanceBandV50`, `StateDeltaOp` `24B`, & 3 Chaos DES suites), `uds_ipc_transport.hpp`, `memory_partition_budget.hpp`, `content_registry.hpp` (`ToolTwinCapabilityV50` `40B`), `affordance_system.hpp` (`AffordanceSpatialHashGrid`), `utility_autonomy.hpp` (`AdvisoryIntentionQueue`, `TaskProgressWatchdog`), `commons_engine.hpp`, `bpmn_scheduler.hpp`, and `spatial_designator.hpp` while preserving immutable SHM ring totals (`TOTAL_SHM_SIZE == 65,728` and `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`), AND Sprints 25–30 verified **literal `0` IEEE-754 float opcodes** via `objdump -d` across all 5 L2–L5 daemon `.o` artifacts (`std::unordered_map` ban & `validate-cgroups` `320M` in `scripts/lint_anti_bleed.sh`). Layer 6 serves solely as the human SI localization lens at the UI edge (`hud_feel.js`, `companion_l6.js`, `Stage4ReadBackFormatter`).
> 4. **Strict Context Demarcation:** Real and simulated contexts remain unmistakably distinct at all times. Any synthetic packet tagged `QUALITY_SIMULATED (0x01)` (or `0x04`..`0x20` diagnostic/fixture flags) is mathematically barred by `col-telemetryd`'s Hardware Airgap Filter (`src/daemons/col-telemetryd/airgap_filter.hpp`, `Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` preserved strictly `0x02`-only [`#3` `7,416/6`] alongside `EvaluateTelemetryProvenance()` / `EvaluateBoundaryTelemetryFrame()` / `EvaluateFleetProvenanceBand()`) from actuating physical relays, breakers, or solenoids.

```
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                       OASIS ARCHITECTURAL BOUNDARY PURGE MANIFEST                                     │
├──────────────────────────────┬───────────────────────────────┬────────────────────────────────────────────────────────┤
│ Contaminated Subsystem       │ Purged Anti-Pattern           │ Backlog V7.11 Corrective Boundary & Invariant          │
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ `did_crypto_generator.cpp`   │ In-engine libsodium Ed25519   │ PURGED (Anti-Bleed Inv 2). Oasis holds only opaque     │
│                              │ key generation in C++ loop.   │ 32-byte `founder_did_handle`. Keys live in `col-kmsd`. │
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
│                              │                               │ Amazon bills live behind L6/L7 (`col-adversaryd`).     │
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ `iot_telemetry_bridge.cpp`   │ Direct MQTT / CoAP hardware   │ PURGED (Anti-Bleed Inv 1). Real hardware drivers       │
│                              │ actuation in game runtime.    │ belong exclusively to `col-telemetryd` (L1/L2).        │
├──────────────────────────────┼───────────────────────────────┼────────────────────────────────────────────────────────┤
│ IEEE-754 Floats in UHAI &    │ `float fps`, `founder_stress`,│ DONE (Sprint 24 V5). Zero float/double/<cmath> in UHAI │
│ L2–L7 Wire Structs           │ `world_x/y/z`, `rate_per_tick`│ `UHAI_VERSION = 2`, 9 daemons, `bpmn_scheduler.hpp`,   │
│                              │ `double` in L2–L7 payloads.   │ `spatial_designator.hpp`, & `QudtEdgeSiNormalizer`.    │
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

## 4. Epic Summary & Reconciled Live Status Allocation (`79 Stories / 526 SP`)

```
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                  EPIC SUMMARY & STORY POINT ALLOCATION (V7.11 RECONCILED)                             │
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
│ **E10** │ Standardized Simulation Temporal Controls & Runtime Hygiene      │ P0 Critical │ 3 Stories    │ 17   │ 11,14│
│ **E11** │ Migration Waves & Legacy NPC Assimilation                        │ P1 High     │ 3 Stories    │ 23   │ 13   │
│ **E12** │ Async Node Proxies, Dynamic BPMN Bounties & Temporal Scheduler   │ P0 Critical │ 3 Stories    │ 22   │ 14   │
│ **E13** │ Layer 6 Semantic Protocol & Multi-Lens Constellation (*Pantry*,  │ P0 Critical │ 3 Stories    │ 24   │ 15   │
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
│ **E21** │ Four Socratic Pillars of Action (`Ability -> Skill -> Will ->    │ P0 Critical │ 3 Stories    │ 18   │ 22–23│
│         │ Judgment`; `D-1..D-5`, `SBR-3`/`SBR-5`, `0` Stack, Suite `#44`)  │             │              │      │      │
├─────────┴──────────────────────────────────────────────────────────────────┴─────────────┼──────────────┼──────┴──────┤
│ TOTAL (21 Epics: 242 Found + 106 Play + 118 Bndl + 42 WvAB + 18 Socratic; 0 Stack SP)    │ 79 Stories   │ 526 SP      │
└──────────────────────────────────────────────────────────────────────────────────────────┴──────────────┴─────────────┘
```

### 4.1. Reconciled Live Code & CTest Status Ledger (`Post-Sprint 30 Verified`)

| Classification | Count (SP) | Exact Story IDs | Ground-Truth Evidence Summary |
| :--- | :---: | :--- | :--- |
| **`DONE`** | **44 (`309 SP`)** | `2.1`, **`2.2`**, **`2.3`**, **`2.5`**, `4.1`, `5.2`, `5.3`, `5.4`, `6.1`, `6.3`, `6.4`, `7.2`, `7.3`, `7.4`, `8.1`, `8.2`, `8.3`, `9.1`, `9.2`, `9.3`, `10.1`, `10.2`, `10.3`, `12.1`, `12.2`, `12.3`, `13.1`, `13.2`, `13.3`, `14.1`, `14.2`, `14.3`, `15.1`, `15.2`, `15.3`, `16.1`, `16.2`, `16.3`, `17.1`, `17.2`, `17.3`, `21.1`, `21.2`, `21.3` | Full stories built & host-verified: **`40/40` full-host CTest PASS (`0.53 sec`, `50` native targets)**, `37/37` non-SHM sandbox PASS (`~[shm]` `12,441/6` / `~Tier 5*` `17,683/4` / `~[posix]` `3,106/4` PASS), ASan+UBSan `#35` (`679/3`, `0` tick allocs) + `#39` (`141/5`) + `#40` (`192/4`, `0` tick allocs), `col_adversaryd --run-chaos-suites` (`[CHAOS PASS]`), WASM `build_wasm` `oasis_engine.html` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`, `3.6M`, `6/6` JS synced `SYNC_OK`), `test_adversarial_daemons.py` Tests A–G `0 FAILURES` (live 6-daemon UDS `CRDT_DIGEST`), `scripts/lint_anti_bleed.sh` `8/8 PASS` + `validate-cgroups` `320M` + `0` float opcodes in 5 L2–L5 `.o` daemons. **`EPIC-2, 8, 9, 10, 12, 13, 14, 15, 16, 17, 21` (`11/21` Epics) 100% CLOSED.** *(Scenario Waves A–F held pending redesign; physical Modbus/SocketCAN/`ATECC608A` drivers, Rust Automerge/Yrs FFI, & live Linux systemd mount remain deferred.)* |
| **`AMENDED / SUPERSEDED`** | **1 (`7 SP`)** | `2.4` | Superseded by `EPIC-21` (`socratic_action_engine.hpp`, `D-1..D-5`, `18/18 SP` CLOSED); float logistic rejection & 4 Hz crimson Plumbob strobe retired (`0` `avatar_params.y` in `raymarch.wgsl`). |
| **`IN SPRINT`** | **0 (`0 SP`)** | *(None — Sprint 30 CLOSED)* | Sprint 30 (*"Core Autonomy & Thermodynamic Ledger Algorithms"*) **100% CLOSED & HOST-VERIFIED**; Core Sprint 31 queue staged in `§2.11`. |
| **`PARTIAL`** | **20 (`136 SP`)** | `1.1`, `1.2`, `1.3`, `1.4`, `3.1`, `3.4`, `3.5`, `3.6`, `4.2`, `4.3`, `5.1`, `5.5`, `5.6`, `6.2`, `6.5`, `7.1`, `7.5`, `11.1`, `11.2`, `11.3` | Working subsystems/tests live (`7.1` V5 SHM `65,728`/`327,872` + `#1` host PASS, STM32 HW ring open; `5.5` `tools/sdd_compiler/` + `validate-cgroups`, upward bare-metal export open; `7.5` `40/40` CTest + Tests A–G + Chaos DES, `--sitl` 25-scenario CLI open), with scenario-agnostic items staged cleanly for Core Sprint 31. |
| **`NOT STARTED / PLANNED`** | **14 (`74 SP`)** | `1.5`, `3.2`, `3.3`, `4.4`, `4.5`, `18.1`–`20.3` | Staged future work (**Core Sprint 31 queue:** scenario-agnostic `1.5, 3.2, 3.3, 4.4, 4.5`; **ON HOLD pending Scenario redesign:** Wave A/B `EPIC-18..20` [`18.1–20.3`, `42 SP`]; *note `19.2` `1e12` + `OasisQudtSiLocalizer` and `19.3` `HTTP 405` landed in S23–S24*). |
| **TOTAL** | **79 (`526 SP`)** | **`EPIC-1` .. `EPIC-21`** | **100% reconciled (`44 + 1 + 0 + 20 + 14 = 79 Stories`; `309 + 7 + 0 + 136 + 74 = 526 SP` Track B / `520 SP` Track A).** |

---

## 5. Detailed Epics & User Stories

### Epic 1: Dwarf Fortress Cognitive Architecture & Deep Psychology (DF Cognitive Core)
**Epic ID:** `EPIC-1` | **Total Estimate:** 33 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** `4 PARTIAL`, `1 NOT STARTED` (`STORY-1.5`; cognitive agency unified under `EPIC-21 @ 4488461`)  
**Focus:** Implement the cache-aligned 64-byte `AgentPsychologyComponent`, companion 768-byte `AgentMemoryRingComponent` (32 slots $\times$ 24B, unified in the 816-byte `PsychologyComponent` in `psychology.hpp`), Big-Five facets, 8 Core Values enum, active thought buffer, dual-timescale Lyapunov stress homeostasis with clinical recovery attractor, 4-tier breakdown FSM, Strange Moods with 72-hour artifact crafting, and spatial trauma flashbacks. *(V7.3 Reconciliation Note: Internal agent stress/drives/pillars execute in canonical `0..10,000 bp` in `socratic_action_engine.hpp`, superseding legacy `Fixed32` / `Fixed16 Q8.8` / `Q24.8` ranges.)*

---

#### Story 1.1: 64-Byte Bounded Psychological State & Core Values ECS Component
* **ID:** `STORY-1.1` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 1 | **Quality Gate:** G4
* **Live Status:** **`PARTIAL`** (`PersonalityFacets` `20B` float struct + `EpisodicMemoryRing` `32x24B` live in `migration_assimilation.hpp` [`#16` PASS] + zero-float `24B` `SocraticPersonalityWeights` in `socratic_action_engine.hpp` [`4488461`, `#20` PASS]; `64B` `CoreValues` `int8_t[8]` & unified `816B` component not yet wired into live Flecs tick).
* **User Story:** *As an Oasis simulation agent, I want my personality facets, core philosophical values, and emotional state packed into a cache-aligned ECS component, so that hundreds of agents can evaluate emotional stimuli without causing CPU cache misses or heap allocations.*
* **Technical Tasks:**
  1. Define `PersonalityFacets` struct (`alignas(4)`, 16 bytes; live bridge uses `ToPersonalityWeightsFixed()` `24B` `[0..10,000 bp]` in `socratic_action_engine.hpp`) containing 10 facets (`assertiveness`, `anxiety`, `empathy`, `self_discipline`, `curiosity`, `pragmatism`, `stoicism`, `sociability`, `discordance`, `artistic_drive`).
  2. Define `CoreValues` struct (`alignas(4)`, 16 bytes) containing 8 signed 8-bit values (`AUTONOMY`, `STEWARDSHIP`, `SOLIDARITY`, `INGENUITY`, `TENACITY`, `PRAGMATISM`, `TRANSPARENCY`, `BEAUTY`, plus 8 SIMD alignment padding bytes).
  3. Define `AgentPsychologyComponent` (`alignas(64)`, 64 bytes; or unified 816-byte `PsychologyComponent` when paired inline with the 768-byte memory ring) packing `PersonalityFacets`, `CoreValues`, `active_mood` / `cumulative_stress` (canonicalized in V7.3 to `0..10,000 bp`), `short_term_focus`, `breakdown_state`, `active_thought_count`, `ring_head_index`, `flags`, and alignment padding bytes.
  4. Register component in Flecs ECS archetype tables and verify size and `alignof == 64` via `static_assert`.
  5. Implement deterministic initialization from split-stream PCG32 / `SplitMix64` seeded by agent ID.
* **Acceptance Criteria:**
  * **Given** an entity is spawned in the Flecs ECS world,
  * **When** `AgentPsychologyComponent` / `PsychologyComponent` is attached,
  * **Then** cache-line alignment (`alignof == 64`) is verified at compile time via `static_assert`,
  * **And** accessing and mutating values executes in $< 5\text{ ns}$ without dynamic heap allocations,
  * **And** satisfies Quality Gate G4 (deterministic memory footprint).

---

#### Story 1.2: 768-Byte Companion Episodic Memory Ring & Salience Decay
* **ID:** `STORY-1.2` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 | **Quality Gate:** G4
* **Live Status:** **`PARTIAL`** (`32x24B` `EpisodicMemoryRing` live in `migration_assimilation.hpp` & `#16 MigrationWavesTests` PASS; float salience decay & spatial 4-dm trauma flashback triggers open).
* **User Story:** *As an agent, I want high-valence sensory and social events recorded into a fixed 32-slot circular ring buffer with Ebbinghaus salience decay and permanent trauma protection, so that lived hardships and triumphs alter my long-term behavior without unbounded memory growth.*
* **Technical Tasks:**
  1. Define `EpisodicMemoryNode` struct (24 bytes packed, `alignas(8)`) containing `timestamp_ticks` (uint32_t, 4B), `event_type` (uint16_t, 2B), `subject_entity_id` (uint16_t, 2B), `emotional_valence` (`int16_t` reconciled to `bp`, 2B), `salience` (uint16_t, 2B), `voxel_x/y/z` (3 $\times$ uint16_t, 6B), and `flags` (uint16_t, 2B: Bit 0 `PERMANENT_MEMORY`, Bits 1-15 trigger count), plus 4 padding bytes for 8-byte alignment (yielding `sizeof(EpisodicMemoryNode) == 24` bytes).
  2. Implement `AgentMemoryRingComponent` (`alignas(8)`, exactly 768 bytes) storing an array of 32 `EpisodicMemoryNode` structs ($32 \times 24 = 768\text{ B}$).
  3. Implement diurnal Ebbinghaus salience decay running at midnight sleep boundaries: $S(t) = S_0 \cdot \exp(-\Delta t / \tau_{\text{decay}}) \cdot (1 + |\text{valence}| / V_{\max})$.
  4. Implement salience-priority ring replacement: nodes with `salience >= 80` receive the `PERMANENT_MEMORY` flag (`0x0001`). When the 32-slot ring wraps, the engine evicts the oldest entry with the lowest salience that lacks `PERMANENT_MEMORY`.
  5. Implement spatial hash flashback queries triggering when an agent moves within 4 decimeters of a trauma voxel coordinate, injecting a negative thought into the active thought buffer (`#hud-steward-thought`).
* **Acceptance Criteria:**
  * **Given** Founder 01 witnesses a legacy compliance enforcement event at voxel coordinate $(95, 32, 48)$ with salience 95,
  * **When** 50,000 simulation ticks elapse and 40 subsequent events occur,
  * **Then** the trauma memory node remains un-evicted in the ring buffer due to `PERMANENT_MEMORY` flag protection,
  * **And** walking within 4 decimeters of $(95, 32, 48)$ triggers a sensory flashback injecting `THOUGHT_COMPLIANCE_TRAUMA`, dropping focus,
  * **And** `sizeof(AgentMemoryRingComponent) == 768` with zero heap allocations.

---

#### Story 1.3: Dual-Timescale Lyapunov Stress Homeostasis & Clinical Attractor
* **ID:** `STORY-1.3` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 3 | **Quality Gate:** G4
* **Live Status:** **`PARTIAL`** (Homeostatic stress accumulation & burnout recovery live in `#9 HomeostasisLoopTests`, `#15 ChillLoopHomeostasisTests`, & `#20 SocraticPillarsOfActionTests` PASS; continuous Lyapunov ODE & peer-nursing Clinical Attractor `>80,000` unbuilt).
* **User Story:** *As the simulation engine, I want to integrate active thought valence into a cumulative stress accumulator governed by dual-timescale Lyapunov damping with clinical recovery attractors, so that agents experience authentic psychological breakdowns without entering unrecoverable death spirals.*
* **Technical Tasks:**
  1. Implement fixed-point stress differential integration (mapped to `0..10,000 bp` `stress_bp` in V7.3; superseding `Q24.8` ranges) evaluating mood against resilience: $\frac{d\mathcal{S}}{dt} = \dot{S}_{\text{acute}} - \kappa_{\text{resilience}} \cdot (\text{Focus} + \text{MutualAid}) - \frac{1}{\tau_{\text{baseline}}} \tanh\left(\frac{\mathcal{S} - \mathcal{S}_{\text{baseline}}}{S_0}\right)$.
  2. Implement fast acute damping ($\tau_{\text{acute}} = 30\text{ s}$) modulating immediate emotional shocks (dropped wrench, cold soup).
  3. Implement slow chronic integration ($\tau_{\text{baseline}} = 7\text{ days}$) accumulating deep environmental hardship (winter freeze, partner illness).
  4. Implement non-linear restoring attractor $\tanh\left(\frac{\mathcal{S} - \mathcal{S}_{\text{baseline}}}{S_0}\right)$ with resilience damping from high focus and warm communal meals.
  5. Implement **Clinical Recovery Attractor**: when severe burnout/crisis crosses recovery thresholds, peer agents autonomously trigger nursing behaviors (warm soup, blankets), enforcing guaranteed restorative drift to break absorbing death spirals.
* **Acceptance Criteria:**
  * **Given** an agent experiences persistent negative stimuli pushing cumulative stress toward ceiling,
  * **When** peers provide soup and shelter affordances over 48 in-game hours,
  * **Then** cumulative stress recovers cleanly below critical threshold via the clinical recovery attractor,
  * **And** stress values remain strictly clamped (`[0, 10,000 bp]` in V7.3; bounded without numerical overflow).

---

#### Story 1.4: Continuous Stress Modulation & Socratic Breakdown Behavioral Invariants
* **ID:** `STORY-1.4` | **Points:** 5 SP | **Priority:** P1 | **Sprint:** Sprint 3 | **Quality Gate:** G4
* **Live Status:** **`PARTIAL`** (`STATE_BURNOUT` + `BURNED_OUT` `1/4` nudge quartering live in `oasis_application.hpp:1466` & `socratic_action_engine.hpp` [`#15`, `#20` PASS]; 4-tier Tantrum/Catatonia equipment-strike animations unbuilt).
* **User Story:** *As an agent experiencing extreme stress, I want stress to modulate my Will, Judgment, and breakdown state cleanly, so that mental suffering manifests in observable somatic recovery needs and dignified task hesitation.*
* **Technical Tasks:**
  1. *(Reconciled V7.3 / `OASIS-GDD-V7.2`)* Pair 4-tier breakdown visibility with continuous fixed-point Socratic modulation (`stress_bp` in `0..10,000 bp` inside `socratic_action_engine.hpp`):
     * `stress_bp` modulates Pillar 3 (`f_W = clamp(3400 + C/25 - stress_bp/40, 3000, 3900)`) and Pillar 4 (`f_J = clamp(5800 + (10000 - C)/16 + stress_bp/33 - 350, 5000, 6600)`) rather than hardcoded binary Tier 1/2 queue lockouts.
     * At exhaustion/crisis (`stress_bp >= 7,000` or Energy Tier 1 `BURNED_OUT` / `STATE_BURNOUT` codified in `STORY-9.3`), player gentle nudge (`kDefaultPlayerNudgeBp = 2000u`) attenuates $4\times$ to `+500 bp` Will / `+166 bp` Judgment (`P_act_bp = 2,352 bp` [`76.48%` dignified refusal]).
     * Higher legacy breakdown tiers (Tantrum / Melancholy / Catatonia) remain staged roadmaps that release tool locks cleanly.
  2. Bind breakdown state transitions to agent animation state flags and somatic audio cues / `#hud-steward-thought`.
  3. Ensure agents entering severe exhaustion release held tool locks and fail active BPMN task leases cleanly.
* **Acceptance Criteria:**
  * **Given** an agent enters `BURNED_OUT` (`stress_bp >= 7,500`) during a player gentle nudge (`kDefaultPlayerNudgeBp = 2000u`),
  * **When** `ResolveSocraticAction()` evaluates task continuation,
  * **Then** player nudge attenuates $4\times$ (`500 bp` Will / `166 bp` Judgment -> `2,352 bp` act / `76.48%` dignified pushback), held tool leases release cleanly upon breakdown, and hesitation voices through `#hud-steward-thought`.

---

#### Story 1.5: Strange Moods & 72-Hour Masterwork Artifact Crafting
* **ID:** `STORY-1.5` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 4 | **Quality Gate:** G1, G4
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` `StrangeMood` trigger, `0` 72h masterwork craft, `0` Plumbob shimmer in `oasis_application.hpp` / `raymarch_wgsl.hpp`).
* **User Story:** *As an inspired artisan agent, I want to occasionally enter a creative "Strange Mood" and focus on a workshop to craft a masterwork artifact within 72 hours, so that high creative drive produces transformative community assets.*
* **Technical Tasks:**
  1. Implement Strange Mood trigger evaluation: requires high `ArtisticDrive`, `Autonomy`, and `Focus` (`>= 7,000 bp`), plus random roll against creative potential.
  2. Implement Workshop Focus Claim: agent claims the nearest fabrication workbench (Scenario Alpha/Theta).
  3. Implement Material Demands Generator: agent requests 3-4 specific local materials (e.g., 4-gauge copper wire, seasoned white oak, biochar, beeswax).
  4. Implement 72-Hour Crafting Countdown:
     * Success (supplied within 72h): agent crafts a **Masterwork Artifact** (e.g., High-Efficiency MPPT Inverter, Hand-Wound LoRa Transceiver), granting $+20\%$ permanent parcel efficiency / durability, $+15$ Stoicism, and stress recovery.
     * Failure (timeout): agent transitions cleanly into exhaustion recovery without soft-locking.
  5. *(Reconciled V7.3 UX)* Surface mood inspiration strictly through the **Zero-Bar Diegetic HUD (`SBR-2`/`SBR-3`, `#hud-steward-thought` & 1-to-5 Qualitative Feel Strip)** rather than Plumbob strobing or floating numeric meters.
* **Acceptance Criteria:**
  * **Given** an artisan agent enters a Strange Mood and claims the electronics bench,
  * **When** required copper wire and biochar materials are delivered within 72 in-game hours,
  * **Then** the agent produces an artifact entity with the `Masterwork` tag and qualitative HUD thought feedback,
  * **And** if materials are denied for 72 hours, the agent exits safely via exhaustion recovery rules without numeric HUD clutter.

---

### Epic 2: The Sims Indirect Founder Management & Agency Loop (The Sims Indirect Founder)
**Epic ID:** `EPIC-2` | **Total Estimate:** 32 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** **`CLOSED — 4/4 ACTIVE DONE + 1 SUPERSEDED (32/32 SP Verified Sprint 30)`** (`2.1` DONE; `2.2, 2.3, 2.5` CLOSED Sprint 30 — `#40 Epic2AutonomyHysteresisAndSpatialHashTests` **`192/4`** native & ASan+UBSan PASS, `#35` **`679/3` `0` tick allocs** native & ASan+UBSan, `32B`/`48B`/`96B`/`8B` ABIs & `sizeof % 8 == 0` 32/64-bit parity preserved; `2.4` superseded by `EPIC-21 @ 4488461`)  
**Focus:** Implement Founder 01 mortal embodiment (2,000–4,500 kcal/day), bounded 8-slot `AdvisoryIntentionQueue` + spontaneous personal whims (`+2,000 bp` Focus, `-1,200 bp` Stress), zero-alloc `8x8x8 dm` `AffordanceSpatialHashGrid` (`-5°C` autonomous warmth seeking), Socratic agency (`EPIC-21`), `25%` (`2,500 bp`) anti-lockup utility hysteresis, `DistanceAdaptiveLease`, and `30-tick` `TaskStage::ACTION_BLOCKED` backoff watchdog (`30s -> 60s -> 120s -> 300s`).

---

#### Story 2.1: Founder 01 Mortal Embodiment & Caloric Fatigue ECS System
* **ID:** `STORY-2.1` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 1 | **Quality Gate:** G1
* **Live Status:** **`DONE`** (`FOUNDER_01` embodiment, caloric expenditure, hydration & circadian sleep debt verified live by `#8 AvatarVitalsTests`, `#4 ConstructionCaloricBurnTests`, `#9 HomeostasisLoopTests`, `#15 ChillLoopHomeostasisTests` PASS; internal drives harmonized to `0..10,000 bp` + QUDT `uJ`/`mK` SI).
* **User Story:** *As Founder 01, I want my physical stamina, caloric burn (2,000–4,500 kcal/day), hydration, and circadian sleep debt modeled as physical constraints, so that players must care for my physical survival rather than treating me as an immortal puppet.*
* **Technical Tasks:**
  1. Implement `SomaticStateComponent` in Flecs ECS / `AgentDrivesComponent`: caloric reserve (`mJ`/`uJ` mapped to kcal equivalent), hydration (`0..10,000 bp`), stamina/energy (`0..10,000 bp`), ambient/body temperature (`mK` / $^\circ\text{C}$), circadian sleep debt (ticks).
  2. Implement basal metabolic burn rate: $2,000\text{ kcal/day}$ at rest, scaling dynamically up to $4,500\text{ kcal/day}$ when swinging pickaxes, hauling urbanite, or digging bioswales.
  3. Implement circadian fatigue integration: accumulating sleep debt imposes progressive focus penalties and accelerates stress drift.
  4. Connect hydration depletion to environmental temperature and physical exertion rates.
* **Acceptance Criteria:**
  * **Given** Founder 01 spends 6 in-game hours jackhammering asphalt at $305,150\,\mathrm{mK}$ ($32^\circ\text{C}$),
  * **When** somatic ticks integrate exertion,
  * **Then** caloric burn rate increases to $4,200\text{ kcal/day}$ equivalent, hydration drops by $60\%$,
  * **And** stamina exhaustion forces the agent to drop tools and seek water/rest affordances, satisfying Gate G1.

---

#### Story 2.2: Advisory Intention Queue & Spontaneous Personal Whims
* **ID:** `STORY-2.2` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 2 -> Closed in Sprint 30 | **Quality Gate:** G4
* **Live Status:** **`DONE`** *(Verified Sprint 30 — bounded `8`-slot `AdvisoryIntentionSlot` [`184B`] / `AdvisoryIntentionQueue` [`1512B`, `std::array` + bounded ASCII buffers, `0` heap allocs] + `EnqueueAdvisory()` / `InterleaveWhim()` in `utility_autonomy.hpp`; `DispatchIntentionSlotZeroAlloc()` in `oasis_application.hpp` evaluating nudges cleanly via `EvaluatePlayerNudge(..., kDefaultPlayerNudgeBp = 2000u)` + `ResolveSocraticAction()` without unconditional `player_task_locked = true`; `ComputeSpontaneousWhimUrgeBp()` / `TryGenerateSpontaneousWhim()` driven by `SocraticPersonalityWeights` + `AgentMonotonyRing` [`72B`]; `ApplyWhimCompletionEffects()` granting `+2,000 bp` Focus clamped `<= 10,000 bp` + `-1,200 bp` Stress drain; `#hud-committed-list` / `#hud-available-list` in `hud_feel.js`; Catch2 **`#40 Epic2AutonomyHysteresisAndSpatialHashTests` [`192` assertions / `4` cases PASS native & ASan+UBSan]** & `#35` [`679/3` `0` tick allocs]).*
* **User Story:** *As Founder 01, I want chores nudged from the UI to enter an advisory intention queue that I evaluate via Socratic Will alongside my own spontaneous whims, so that I maintain authentic human agency.*
* **Technical Tasks:**
  1. *(Completed Sprint 30)* Implemented `AdvisoryIntentionQueue` (`1512B`, up to 8 advisory slots) + `#hud-committed-list` (`kDefaultPlayerNudgeBp = 2000u` Will / `+666 bp` Judgment via `EvaluatePlayerNudge`, never unconditional `player_task_locked = true`).
  2. *(Completed Sprint 30)* Implemented Spontaneous Whim Generator (`ComputeSpontaneousWhimUrgeBp()`, `TryGenerateSpontaneousWhim()`) evaluating personality facets (`SocraticPersonalityWeights`) and `AgentMonotonyRing` (`72B`).
  3. *(Completed Sprint 30)* Implemented `ApplyWhimCompletionEffects()`: executing a personal whim restores Focus (`+2,000 bp`) and drains Stress (`-1,200 bp`).
  4. Align UI controls to live `#hud-committed-list` and `#hud-available-list` (`core/1_simulation/src/web/js/hud_feel.js`), allowing players to nudge, cancel, or inspect advisory chores.
* **Acceptance Criteria:**
  * **Given** the player nudges chores via `#oasis-context-menu` / `#hud-available-list`,
  * **When** Founder 01 generates a whim or monotony pressure under `BURNED_OUT` (`D-2`),
  * **Then** Founder 01 evaluates advisory tasks cleanly through `EvaluatePlayerNudge()` + `ResolveSocraticAction()`, interleaving whims (`#40` `192/4` PASS) rather than locking onto a rigid queue.

---

#### Story 2.3: Gibsonian Environmental Affordance Broker
* **ID:** `STORY-2.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 -> Closed in Sprint 30 | **Quality Gate:** G4
* **Live Status:** **`DONE`** *(Verified Sprint 30 — `AffordanceSystem` + `UtilityAutonomySystem` extended with pure-integer `AffordanceSpatialTransformMm` [`24B`], `AffordanceDescriptor` [`80B`], `AffordanceCellCoord` [`16B`], and fixed intrusive-bucket `AffordanceSpatialHashGrid` [`8 x 8 x 8 dm` = `800 mm` floor-division bucketing, `256` buckets / `128` fixed slots, `QueryExactCell`, `QueryRadiusCells`, `FindNearestWarmthSource`, `IsColdThermalEmergency(<= 268'150 mK)` `-5.0°C`, `0` floats, `0` `std::unordered_map`, `0` heap allocs] in `core/1_simulation/src/engine/ecs/affordance_system.hpp` preserving `SensorAttachmentComponent == 8B`; `RegisterSpatialThermalEmitter()`, `AutonomousActivity::HUMAN_SEEK_WARMTH = 12`, & zero-alloc `ComputePathIntoBuffer()` routing warmth seeking at `<= 268'150 mK` while keeping warm `>= 285'150 mK` Lot 402 defaults [`#15`, `#17`, `#19`]; Catch2 **`#40 Epic2AutonomyHysteresisAndSpatialHashTests` [`192/4` PASS native & ASan+UBSan]** & `#35` [`679/3` `0` tick allocs]).*
* **User Story:** *As the simulation engine, I want environmental objects to emit Gibsonian affordance trees into the spatial grid, so that agents navigate and interact with their world through natural physical cues rather than hardcoded scripts.*
* **Technical Tasks:**
  1. *(Completed Sprint 30)* Maintained `AffordanceSystem` / `core_catalog.json` (31 affordances) and populated fixed-capacity `AffordanceSpatialHashGrid` (`8 x 8 x 8 dm` / `800 mm` integer cells, `0` `unordered_map`, `0` allocs) in `SpawnSingleEntity()`.
  2. *(Completed Sprint 30)* Defined pure-integer `AffordanceDescriptor` (`80B`: tool flag, `K` skill bp, exergy/caloric `uJ`, focus drain bp, valence bp, warmth emission mK, and `AffordanceSpatialTransformMm`).
  3. *(Completed Sprint 30)* Registered thermal emitters via `RegisterSpatialThermalEmitter()` (`QueryRadiusCells` / `FindNearestWarmthSource`) emitting warmth affordances at `-5.0°C` (`<= 268'150 mK`).
  4. *(Completed Sprint 30)* Implemented `EvaluateModulatedActivityUtility()` scoring modulated by `ResolveSocraticAction()` `(A, K, W, J)` driving autonomous `HUMAN_SEEK_WARMTH` navigation.
* **Acceptance Criteria:**
  * **Given** outside ambient temperature drops to `-5°C` (`<= 268'150 mK`) and Founder 01 is cold/idle,
  * **When** the rocket mass heater / hearth thermal emitter is registered in `AffordanceSpatialHashGrid`,
  * **Then** the heater emits warmth affordances inside `8x8x8 dm` buckets and Founder 01 autonomously pathfinds (`ComputePathIntoBuffer`, `0` allocs) toward warmth without player commands (`#40` `192/4` PASS).

---

#### Story 2.4: Socratic Action Filter & Diegetic Refusal Telegraph *(AMENDED / SUPERSEDED BY `EPIC-21`)*
* **ID:** `STORY-2.4` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 -> Superseded in `EPIC-21` | **Quality Gate:** G4
* **Live Status:** **`AMENDED / SUPERSEDED`** (by `EPIC-21`, `STORY-21.1..21.3` CLOSED @ Sprint 23 — `#20 SocraticPillarsOfActionTests` `5,192/5,192` assertions across `8` test cases PASS)
* **User Story:** *As Founder 01, I want every physical action—including resisting unethical, unsafe, or exhausting player nudges—resolved through one unified zero-float Socratic filter (`Ability -> Skill -> Will -> Judgment`) expressed via `#hud-steward-thought` and qualitative context pills.*
* **Reconciliation Ruling (`#100`, `#102`, `#106`):**
  * **Superseded Legacy Spec:** The legacy 3-tier binary gate (`S > 50,000`), floating-point sigmoid `P(Rejection) = 1 / (1 + exp(-k * (...)))`, and *"`Plumbob 2.0` flashes jagged crimson strobing (4.0 Hz)"* are **retired**.
  * **Canonical Active Implementation (`EPIC-21`, `socratic_action_engine.hpp` @ `4488461`):** Refusals and ethical/safety hesitation resolve deterministically via zero-float **`ResolveSocraticAction()` (`Ability -> Skill -> Will -> Judgment`)** with **`D-1..D-5`** (`LETHAL_MORTALITY_THREAT` Will-damping, `kDefaultPlayerNudgeBp = 2000u` quartered when `BURNED_OUT`, `32B` `ActionOverrideConsequence` `acute_sprain_chance_bp` & `ruined_batch_chance_bp` + `+350..600 bp` XP, `STARVATION_EMERGENCY` + `SPOILED_CONSUMABLE` `+6,500 bp` surge, `raymarch_wgsl.hpp:1268-1287` smooth Plumbob without 4 Hz crimson strobe) and surface cleanly through **`#hud-steward-thought`** (`FormatDiegeticSocraticThought`) and qualitative **`context_menu.js`** Socratic readiness pills (`socratic_readiness_label` / `socratic_readiness_tone`).
* **Acceptance Criteria:**
  * **Given** Founder 01 evaluates a hazardous, unethical (`STEWARDSHIP`), or burned-out player nudge (`kDefaultPlayerNudgeBp = 2000u`),
  * **When** `ResolveSocraticAction()` executes inside `socratic_action_engine.hpp`,
  * **Then** Pillar 1–4 dominance (`0 == P(A=0) < P(partial A) < P(¬K) < P(¬W) < P(¬J) < 10,000 bp`) applies without floats, Plumbob never strobes crimson at 4 Hz, and `#hud-steward-thought` + `#oasis-context-menu` pills communicate refusal qualitatively (`#20 SocraticPillarsOfActionTests` PASS).

---

#### Story 2.5: Anti-Lockup Hysteresis, Action Commit & 30-Tick Watchdog
* **ID:** `STORY-2.5` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 4 -> Closed in Sprint 30 | **Quality Gate:** G4
* **Live Status:** **`DONE`** *(Verified Sprint 30 — `EvaluateModulatedActivityUtility()` [`raw_utility_bp * final_act_prob_bp / 10,000` via `ResolveSocraticAction()` + `72B AgentMonotonyRing`] & `PassesUtilityHysteresis()` [`>= 2,500 bp` / `25%` lead before switching non-emergency tasks] inside `UtilityAutonomySystem::StepHumanAutonomy()`; `DistanceAdaptiveLease` [`24B`, `max(60u, ceil_ticks(3*d / 2))` w/ `15-tick` movement heartbeat], `TaskStage::ACTION_BLOCKED = 5`, atomic `WALK_TO_FETCH_TOOL -> WALK_TO_STATION -> PERFORM_WORK -> WALK_TO_PARK_TOOL -> IDLE` progression + `IsNextPathStepObstructed()`, & `TaskProgressWatchdog` [`264B`, `30-tick` stall -> unlocking `player_task_locked = false` + `RecordBlockAndArmBackoff()` scheduling `30,000 -> 60,000 -> 120,000 -> 300,000 ms` across an 8-entry ring] in `utility_autonomy.hpp` & `oasis_application.hpp` [preserving `AgentDrivesComponent == 32B`, `AutonomyStateComponent == 48B`, & `sizeof(OasisApplication) % 8 == 0` 32/64-bit parity]; Catch2 **`#40 Epic2AutonomyHysteresisAndSpatialHashTests` [`192/4` PASS native & ASan+UBSan]** & `#35` [`679/3` `0` tick allocs]).*
* **User Story:** *As the gameplay AI system, I want utility modulation (`P_act_bp`), atomic action stages, distance-adaptive TTL leases, and deadlock watchdogs, so that agents never enter erratic decision flickers or pathfinding deadlocks.*
* **Technical Tasks:**
  1. *(Completed Sprint 30)* Weighted utility transitions in `UtilityAutonomySystem::StepHumanAutonomy()` via `EvaluateModulatedActivityUtility()` ($P_{\mathrm{act\_bp}} / 10{,}000$ + `AgentMonotonyRing`) with `PassesUtilityHysteresis()` enforcing `>= 2,500 bp` (`25%`) lead.
  2. *(Completed Sprint 30)* Enforced atomic `TaskStage` execution stages (`WALK_TO_FETCH_TOOL -> WALK_TO_STATION -> PERFORM_WORK -> WALK_TO_PARK_TOOL -> ACTION_BLOCKED`).
  3. *(Completed Sprint 30)* Implemented `DistanceAdaptiveLease` (`24B`, `max(60u, ceil_ticks(3*d / 2))` w/ 15-tick movement heartbeat renewal) so halted movement expires leases cleanly.
  4. *(Completed Sprint 30)* Implemented `TaskProgressWatchdog` (`264B`, 30-tick stall detection) transitioning wedged tasks to `TaskStage::ACTION_BLOCKED` (`player_task_locked = false`) with exponential backoff (`30,000 -> 60,000 -> 120,000 -> 300,000 ms`).
* **Acceptance Criteria:**
  * **Given** an agent selects or pathfinds to a tool locker or affordance,
  * **When** utility hysteresis (`25%`) and 30-tick watchdog timeouts evaluate stuck/obstructed paths,
  * **Then** atomic `TaskStage` leases release cleanly (`ACTION_BLOCKED`, `player_task_locked = false`) with `30s..300s` exponential backoff while candidate utilities modulate smoothly via `ResolveSocraticAction()` (`#40` `192/4` & `#35` `679/3` PASS).

---

### Epic 3: Cities: Skylines Macro Infrastructure Reclamation & Salvage Bridging & Multi-Biome Simulation
**Epic ID:** `EPIC-3` | **Total Estimate:** 42 Story Points | **Priority:** P1 High | **Reconciled Live Baseline:** `4 PARTIAL` (`3.1, 3.4–3.6`), `2 NOT STARTED` (`3.2, 3.3`) — macro salvage superseded for Day-1 Lot 402 grounding by Phase 3B microgrid & Epics 15–17  
**Focus:** Model infrastructure reclamation and thermal/power load balancing (`col-adversaryd` DES), SOR ($\omega = 1.6$) electrical flow solver (staged), water/fiber reclamation (staged), Suburban/Urban/Permaculture biomes (`suburban_lot_402.json` live), and 128-chunk sector visibility (staged).

---

#### Story 3.1: Utility Infrastructure Thermal Load Balancing & Compliance Counters
* **ID:** `STORY-3.1` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 | **Quality Gate:** G1, G6
* **Live Status:** **`PARTIAL`** (`arch.sovereign_node_rack`, `ThermalVessel`, & `#2 BoundaryMathTests` + `#19` PASS; physical step-down transformer lug bridging & `> 30 A` thermal/tariff ramp counter unbuilt).
* **User Story:** *As Founder 01, I want microgrid equipment and bridged utility assets to respect thermal dissipation and tariff compliance limits (`col-adversaryd` DES), so that surplus energy safely charges local batteries without overload or tariff penalties.*
* **Technical Tasks:**
  1. Implement utility equipment bridging / microgrid thermal interaction with disconnect verification.
  2. Model microgrid exergy yields and transformer winding thermal dissipation.
  3. Couple excessive draw (`> 30 A`) to `col-adversaryd` DES tariff/breaker event escalation vs. safe cooling below `10 A`.
  4. Model electrical fault safety hazards during wet ungrounded operations.
* **Acceptance Criteria:**
  * **Given** microgrid or reclaimed utility nodes run heavy load in `OasisApplication` / `col-adversaryd`,
  * **When** thermal and compliance counters integrate tick draw,
  * **Then** energy balances conserve and overloads schedule DES trip events cleanly (Gate G1).

---

#### Story 3.2: Successive Over-Relaxation (SOR) Electrical Flow Solver
* **ID:** `STORY-3.2` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 2 | **Quality Gate:** G1
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` SOR $\omega = 1.6$ or Sparse Cholesky nodal admittance solver in `core/1_simulation/src/`).
* **User Story:** *As the electrical simulation system, I want an SOR flow solver with relaxation factor $\omega = 1.6$ and virtual earth grounding, so that high-contrast conductance networks converge in $< 20$ iterations without floating matrix singularities.*
* **Technical Tasks:**
  1. Formulate nodal admittance matrix equation: $\mathbf{G}\mathbf{V} = \mathbf{I}$ across grid lines, inverters, and battery banks.
  2. Implement Successive Over-Relaxation (SOR) with relaxation factor $\omega = 1.6$.
  3. Handle extreme conductance contrast between low-impedance copper lines ($g \approx 200\text{ S}$) and battery drops ($g \approx 0.125\text{ S}$).
  4. Implement virtual earth ground node ($g_{\text{virtual\_earth}} = 10^{-6}\text{ S}$) guaranteeing $\det(\mathbf{G}) \neq 0$ during islanding.
  5. Implement direct Sparse Cholesky fallback ($< 0.12\text{ ms}$) if SOR fails to converge within 50 iterations.
* **Acceptance Criteria:**
  * **Given** an electrical network with 120 nodes and conductance contrast ratio of $1,600:1$,
  * **When** the SOR solver executes with $\omega = 1.6$,
  * **Then** voltage residuals converge below $\epsilon = 10^{-4}$ in $< 20$ iterations ($< 0.45\text{ ms}$) with zero matrix singularities.

---

#### Story 3.3: Municipal Water, Ductile Iron Reclamation & Dark Fiber Conduit Bridging
* **ID:** `STORY-3.3` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 3 | **Quality Gate:** G1, G2
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` ductile iron main excavation, saddle valve, or dark-fiber OTDR conduit splicing in `core/1_simulation/src/`).
* **User Story:** *As Founder 01, I want to excavate to install a pressure-regulated saddle bridge on a ductile iron water main, divert stormwater runoff into biochar reed beds, and splice decommissioned roadside dark fiber conduits feeding `col-meshd`, so that our settlement secures clean water and local optical transport.*
* **Technical Tasks:**
  1. Implement deep trench excavation through asphalt/dirt voxels to locate 4-inch ductile iron water mains.
  2. Implement pressure-regulated saddle valve installation ($35\text{ PSI}$, up to $25\text{ L/min}$).
  3. Implement hydraulic pressure balance monitoring triggering `col-adversaryd` DES SCADA telemetry above `40 L/min`.
  4. Implement stormwater bio-filtration swales & Scenario Mu biochar reed beds.
  5. Implement roadside dark fiber mechanical splicing reported via UHAI to `col-meshd` with carrier OTDR compliance.
* **Acceptance Criteria:**
  * **Given** a 4-inch water main voxel at depth $z = -20\text{ dm}$,
  * **When** Founder 01 installs a saddle valve or splices a fiber conduit,
  * **Then** cisterns fill cleanly within hydraulic limits, unfiltered runoff contaminates crop soil, and optical telemetry passes UHAI `< 1 ms`.

---

#### Story 3.4: Asphalt Jackhammering & Urbanite Concrete Quarrying
* **ID:** `STORY-3.4` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 3 | **Quality Gate:** G1, G4
* **Live Status:** **`PARTIAL`** (Item hauling & caloric burn pass `#4` & `#17 PathfindingHaulingAndKitchenTests`; dedicated asphalt/urbanite silica-mask quarrying loop unbuilt).
* **User Story:** *As an agent, I want to jackhammer degraded asphalt parking lots and cut reinforced concrete rebar to quarry "Urbanite" stone, so that we obtain sturdy foundation materials without purchasing commercial masonry.*
* **Technical Tasks:**
  1. Implement jackhammer and pickaxe quarrying mechanics on asphalt (`material_id = 8`) and concrete (`material_id = 9`) voxels.
  2. Generate **Urbanite** inventory items ($25\text{ kg}$ per chunk) and scrap rebar steel.
  3. Model unmasked silica dust & fume inhalation injecting negative thoughts (`#hud-steward-thought`) and fatigue.
  4. Allow Urbanite to be laid as foundation footings, rocket stove thermal mass, and retaining wall voxels.
* **Acceptance Criteria:**
  * **Given** an asphalt chunk adjacent to Lot 402,
  * **When** Founder 01 quarries asphalt blocks with or without a dust mask,
  * **Then** quarried Urbanite enters hauling inventory with mass conservation and unmasked operations trigger respiratory thoughts.

---

#### Story 3.5: Multi-Biome Simulation Profiles (Suburban, Urban, Permaculture)
* **ID:** `STORY-3.5` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Sprint 3 | **Quality Gate:** G1, G2
* **Live Status:** **`PARTIAL`** (`suburban_lot_402.json` & `ProceduralSuburbanEarthworksGenerator` live and passing `#19 ModularEngineAndNativeStackTests`; Dense Urban & Permaculture biome terrain generators unbuilt).
* **User Story:** *As the simulation engine, I want distinct biome profiles for Suburban Sprawl, Dense Urban Blocks, and Permaculture Eco-Villages, so that players face unique spatial envelopes, materials, and legacy regulatory environments.*
* **Technical Tasks:**
  1. Define Suburban Sprawl profile ($128 \times 128 \times 16\text{ dm}$; implemented in `suburban_lot_402.json` & `ProceduralSuburbanEarthworksGenerator`): horizontal layout, shallow turf/clay, HOA/tariff models.
  2. Define Dense Urban Block profile ($64 \times 64 \times 64\text{ dm}$): vertical canyons, conduit vaults, steam tunnels, municipal thermal audits.
  3. Define Permaculture Eco-Village profile ($96 \times 96 \times 32\text{ dm}$): contoured keyline swales, cob, biochar, watershed allocations.
  4. Configure procedural terrain generator to instantiate chosen biome profile upon new game boot.
* **Acceptance Criteria:**
  * **Given** the user selects Suburban Sprawl (active Lot 402 default), Dense Urban, or Permaculture biome,
  * **When** the simulation world initializes,
  * **Then** matching height bounds, material palettes, and regulatory pressure regimes load cleanly.

---

#### Story 3.6: Spatial Chunk Memory & 128-Chunk Active Visibility Window
* **ID:** `STORY-3.6` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 3 | **Quality Gate:** G1, G4
* **Live Status:** **`PARTIAL`** (`DynamicVoxelStoreGpu` `16,416B` live & passing `#6 CameraSsboTests`; `chunk_manager.hpp` unlinked and `128-chunk` paging unbuilt).
* **User Story:** *As the memory management system, I want a 128-chunk active sector visibility window ($16.38\text{ MB}$) with hierarchical coarse simulation for outer chunks, so that expansive neighborhoods simulate smoothly within WASM's 256.00 MB ceiling.*
* **Technical Tasks:**
  1. Allocate active sector geometry: 128 chunks @ 128 KB ($32^3$ voxels $\times$ 4B/voxel) = $16.38\text{ MB}$ (`DynamicVoxelStoreGpu` handles parcel-scale active SSBO).
  2. Implement distance-sorted chunk paging centered on Founder 01 (`chunk_manager.hpp`).
  3. Simulate outer sector chunks using compressed macro-block representations.
  4. Enforce zero runtime allocations during chunk streaming via pre-allocated pools.
* **Acceptance Criteria:**
  * **Given** Founder 01 moves across a biome boundary,
  * **When** chunk streaming pages new terrain,
  * **Then** active chunks stay bounded inside the allocated WASM linear memory partition without fragmentation.

---

### Epic 4: Stochastic Boundary Interface & Sovereign Stack Multiplayer (Stochastic Boundary & Multiplayer)
**Epic ID:** `EPIC-4` | **Total Estimate:** 31 Story Points | **Priority:** P1 High | **Reconciled Live Baseline:** `1 DONE` (`4.1`), `2 PARTIAL` (`4.2, 4.3`), `2 NOT STARTED` (`4.4, 4.5`)  
**Focus:** Implement the Stochastic Boundary Interface via an inhomogeneous Poisson process (`BoundaryMathTests` `#2`, `AdversaryDesTests` `#5`), 3 attenuation pillars with Genesis Epsilon Guard ($\epsilon = 0.001$), multiplayer executed via the 9-daemon Sovereign Stack (`col_*` + `SharedStackRuntime`) over UHAI, cryptographic speed-of-light distance bounding (staged), and isoperimetric perimeter consolidation (staged).

---

#### Story 4.1: Inhomogeneous Poisson Arrival Process & Legacy Regimes
* **ID:** `STORY-4.1` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 3 | **Quality Gate:** G2, G3
* **Live Status:** **`DONE`** (Inhomogeneous Poisson arrival regimes & DES wave scheduling verified live in `#2 BoundaryMathTests`, `#5 AdversaryDesTests`, `#16 MigrationWavesTests` PASS).
* **User Story:** *As the boundary simulation system, I want external legacy regulatory and environmental shocks to arrive according to an inhomogeneous Poisson process modulated by macro-economic regimes, so that external pressure feels unpredictable yet systematically responsive to enclave resilience.*
* **Technical Tasks:**
  1. Implement Poisson event generator: arrival intensity $\lambda(t) = \max\left(\lambda_{\min}, \lambda_{\mathcal{R}} \cdot \exp(-\Psi(t))\right)$.
  2. Define macro-economic regimes $\mathcal{R}(t)$: Baseline-Stability ($\lambda_0 = 0.005$), Regulatory-Scrutiny ($\lambda_0 = 0.02$), Tariff-Escalation ($\lambda_0 = 0.08$), Grid-Instability ($\lambda_0 = 0.25$).
  3. Enforce irreducible external shock floor: $\lambda_{\min} = 0.001\text{ s}^{-1}$.
  4. Schedule stochastic boundary events when the Poisson timer expires.
* **Acceptance Criteria:**
  * **Given** the node is in the Regulatory-Scrutiny regime with zero sovereign attenuation ($\Psi(t) = 0$),
  * **When** the simulation executes for 10,000 seconds,
  * **Then** boundary shock arrivals follow Poisson distribution with mean intensity $\lambda = 0.02\text{ s}^{-1}$ and floor $\lambda_{\min} = 0.001\text{ s}^{-1}$.

---

#### Story 4.2: Three Attenuation Pillars & Genesis Epsilon Guard
* **ID:** `STORY-4.2` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 3 | **Quality Gate:** G1, G4
* **Live Status:** **`PARTIAL`** (Genesis Epsilon Guard math verified in `#2 BoundaryMathTests` PASS; full 3-pillar feedback from live parcel solar/depaved/mesh stocks partially coupled).
* **User Story:** *As Founder 01, I want our physical self-sufficiency, social NPC bonds, and peer mesh connections to exponentially attenuate boundary pressure shocks, with Genesis Epsilon guards preventing division-by-zero crashes on Day 1.*
* **Technical Tasks:**
  1. Implement Sovereign Attenuation Potential: $\Psi(t) = \alpha \cdot \Phi_{\text{infrastructure}}(t) + \beta \cdot \Phi_{\text{social}}(t) + \gamma \cdot \tanh(\delta \cdot \Phi_{\text{mesh}}(t))$.
  2. Implement Pillar 1 (Infrastructure) with Genesis Epsilon Guard ($\epsilon = 0.001\text{ kWh/L}$) preventing $0/0 \implies \text{NaN}$ singularities on Day 1.
  3. Implement Pillar 2 (Social NPC Integration) and Pillar 3 (Peer Mesh Proximity) with bounded $\tanh$ weighting.
* **Acceptance Criteria:**
  * **Given** a new game spawns on Day 1 with 0 energy/water consumed,
  * **When** $\Phi_{\text{infrastructure}}$ is evaluated,
  * **Then** Genesis Epsilon Guard prevents divide-by-zero NaNs and sovereign buildup reduces external shock intensity by $> 85\%$.

---

#### Story 4.3: Sovereign Stack Exclusive Multiplayer Protocol Matrix
* **ID:** `STORY-4.3` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 3 | **Quality Gate:** G2, G3, G6
* **Live Status:** **`PARTIAL`** (All 9 `col_*` daemon executables compile + `#12 ColGatewaydTests` + `#19 SharedStackRuntime` PASS; live runtime runs via POSIX `shm_open`/TCP `:8090`/in-process STL rather than production `AF_UNIX` UDS, Wasmtime, Reticulum RNS, RocksDB, or Automerge).
* **User Story:** *As an Oasis player, I want multiplayer interactions to route exclusively through the 9-daemon Sovereign Stack over the `L1b <-> L2` UHAI IPC boundary without any embedded P2P code in the game client, maintaining strict architectural separation across Layers 2 through 7.*
* **Technical Tasks:**
  1. Enforce Anti-Bleed Invariant 3 & Strict Layer Adjacency: zero libp2p, WebRTC sockets, or LoRa decoders in the Oasis engine binary (`L1b <-> L2` UHAI bridge only).
  2. Codify the exact 9-daemon Sovereign Stack layer responsibilities across `col-telemetryd`/`col-meshd` (L1/L2), `col-storaged`/`col-swarmd` (L3), `col-execd` (L4), `col-kmsd` (L5), `col-commonsd`/`col-gatewayd` (L6), and `col-adversaryd` (L7).
  3. Synchronize multi-agent proxy entities and cadastral deltas from Layer 3 (`col-storaged`) via Layer 2 (`col-meshd`) over UHAI (`L3 -> L2 -> L1b`).
* **Acceptance Criteria:**
  * **Given** two Oasis clients paired with Sovereign Stack daemons,
  * **When** mutual-credit clearing and proxy sync execute,
  * **Then** Oasis touches only UHAI / Layer 2 boundaries with zero embedded P2P, Ed25519 private keys, or XML BPMN parsers.

---

#### Story 4.4: Cryptographic Speed-of-Light Distance Bounding
* **ID:** `STORY-4.4` | **Points:** 5 SP | **Priority:** P1 | **Sprint:** Sprint 4 | **Quality Gate:** G2, G3
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` PHY/MAC nanosecond RTT distance-bounding implementation in `core/1_simulation/src/` or `src/daemons/col-meshd/`).
* **User Story:** *As the peer discovery protocol, I want physical distance between settlement nodes verified via cryptographic speed-of-light distance bounding, so that remote GPS-spoofing attackers cannot falsify local peer proximity.*
* **Technical Tasks:**
  1. Implement challenge-response distance bounding $d_{AB} \le \frac{c \cdot (\Delta t - t_d)}{2}$ ($t_d \le 1.0\text{ ns}$).
  2. Require PHY/MAC hardware timestamping in `col-meshd` (Layer 2).
  3. Reject peer proximity claims exceeding $50\text{ km}$.
* **Acceptance Criteria:**
  * **Given** an attacker spoofs proximity over a $40\text{ ms}$ WAN VPN,
  * **When** distance bounding challenges execute,
  * **Then** computed distance exceeds $6,000\text{ km}$ and local credit/mesh proximity is denied (Gate G3).

---

#### Story 4.5: Isoperimetric Perimeter Consolidation & Boundary Friction
* **ID:** `STORY-4.5` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 4 | **Quality Gate:** G2, G4
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` Isoperimetric $8\sqrt{A} \to 6\sqrt{A}$ parcel border dissolution or $\kappa$ Commons Corridor solver in `core/1_simulation/src/`).
* **User Story:** *As neighboring allied settlements, I want merging our parcel borders to dissolve internal property lines and reduce exposed perimeter by 25%, establishing an open Commons Corridor that reduces external regulatory friction.*
* **Technical Tasks:**
  1. Implement Isoperimetric Perimeter Consolidation ($8\sqrt{A} \to 6\sqrt{A}$, $25\%$ perimeter cut) upon adjacent square parcel federation.
  2. Implement Bounded Boundary Friction Coefficient ($\kappa \in [0.05, 1.0]$) with $(1 - \tanh(\gamma N_{\text{citizens}}))$ guard.
  3. Dissolve volumetric Fog of Legacy along consolidated borders into a verdant **Commons Corridor**.
* **Acceptance Criteria:**
  * **Given** Lot 402 and Lot 403 ratify mutual-aid federation,
  * **When** perimeter consolidation runs,
  * **Then** interior dividing fence dissolves ($-25\%$ exposed perimeter) and boundary friction $\kappa \to 0.05$.

---

### Epic 5: Scenario Driven Development (SDD) Dynamic Ingestion, 25-Scenario Waves A–F, Open-Source Franchising & Compiler
**Epic ID:** `EPIC-5` | **Total Estimate:** 40 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** `3 DONE` (`5.2, 5.3, 5.4`), `3 PARTIAL` (`5.1, 5.5, 5.6`)  
**Focus:** Implement the dynamic scenario ingestion pipeline for all **25 Canonical Sovereign Scenarios across 6 Horizontal Waves (Waves A–F; Stages 1A, 1B, 2, 3)** in `docs/03_SCENARIOS.md` (`v3.3`) and `docs/scenarios/<slug>/` (including `SCN-ZERO-SOFTWARE` in `zero_software/` and `SCN-SIGMA-BURNOUT` in `sigma_burnout/`), Open-Source Franchising JSON-LD schema parsing across the **Three Sovereign Libraries** (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*), dynamic Flecs ECS / `ContentRegistry` data binding, spatial voxel palette allocation, Gibsonian affordance generation, upward compilation loop (`tools/sdd_compiler/` staged), and automated G1–G6 verification harness.

---

#### Story 5.1: Dynamic Scenario Ingestion Pipeline & Three Sovereign Libraries Schema Parser
* **ID:** `STORY-5.1` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 | **Quality Gate:** G2, G4
* **Live Status:** **`PARTIAL`** (`#18 ScenarioZeroAndBlueprintRealignmentTests` Law 2.1/2.2 PASS; `core_catalog.json` + JSON-LD blueprints load dynamically, while full 25-scenario batch ingestion CLI over all `docs/scenarios/*` packages is not yet built).
* **User Story:** *As the Oasis simulation engine, I want to dynamically ingest all 25 canonical scenario packages (`docs/03_SCENARIOS.md` `v3.3`, `docs/scenarios/<slug>/README.md`, `versions/v1_full_stack_spec.md`, `.jsonld`) and Open-Source Franchise bundles spanning the Three Sovereign Libraries at runtime without C++ recompilation, so that new survival scenarios and community blueprints load seamlessly into the game.*
* **Technical Tasks:**
  1. Implement zero-copy scenario parser in C++20 reading scenario documentation (`README.md`, `bra/README.md`, `detailed/`, `versions/v1_full_stack_spec.md`), `core_catalog.json` (*Physics Baseline*), `core/4_orchestrator/workflows/` (*Orchestration Registry*), and embedded JSON-LD schema blocks across `core/6_intent/` / `core/2_twin/` (*Ontological Graph*).
  2. Validate scenario and franchise blueprint cryptographic hashes against known IPLD Content Identifiers (CID).
  3. Parse scope & vision, L6 Application Lenses, L5 membership/governance scaling ($N=1 \to N=2 \to N \gg 2$ anchored in $V_i(t) = 1 + R_i(t)$), L7 reach modes, Horizon Council `v3.3` architectural bindings, and G1–G6 verification gates.
  4. Instantiate scenario descriptors and franchise metadata into memory without dynamic heap fragmentation.
* **Acceptance Criteria:**
  * **Given** `docs/scenarios/alpha_fabrication/README.md` (and `versions/v1_full_stack_spec.md`) is loaded by the engine,
  * **When** `ScenarioIngestionPipeline::load_scenario()` executes,
  * **Then** the scenario is validated against its CID hash in $< 15\text{ ms}$,
  * **And** schema definitions for `FabricationBounty` and Open-Source Franchise templates are parsed with zero memory leaks.

---

#### Story 5.2: Dynamic Flecs ECS Component Synthesis & Archetype Registration
* **ID:** `STORY-5.2` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 2 | **Quality Gate:** G4
* **Live Status:** **`DONE`** (`ContentRegistry` + `core_catalog.json` community mod hot-loading with zero C++ edits verified live in `#19 ModularEngineAndNativeStackTests` PASS).
* **User Story:** *As the ECS runtime, I want scenario data pods registered via data-driven `ContentRegistry` & dynamic Flecs component IDs bound to entity archetypes at runtime, so that scenarios introduce custom state without modifying engine source code.*
* **Technical Tasks:**
  1. Register scenario-defined entities and data components dynamically via `ContentRegistry` (`core_catalog.json`) and Flecs ECS reflection (`PrinterComponent`, `VehicleComponent`, `ColdStorageComponent`).
  2. Ensure dynamically registered records maintain strict 4-byte/8-byte alignment and zero pointer indirection.
  3. Bind archetypes cleanly across tool lockers, cooktops, delivery stations, and server racks.
  4. Verify full native DOD iteration speed ($< 2\text{ ns}$ per entity iteration).
* **Acceptance Criteria:**
  * **Given** new catalog/scenario items or entity archetypes loaded from `core_catalog.json` / mod JSON,
  * **When** `ContentRegistry` and Flecs ECS register them at runtime,
  * **Then** archetypes bind cleanly with zero engine recompilation (`#19 ModularEngineAndNativeStackTests` PASS).

---

#### Story 5.3: Spatial Voxel Palette Allocation & Material Uniform Buffering
* **ID:** `STORY-5.3` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 2 | **Quality Gate:** G1
* **Live Status:** **`DONE`** (`DynamicVoxelStoreGpu` `16,416B` palette & WebGPU shader rendering verified live in `#6 CameraSsboTests` & `#7 AvatarVitalsTests` PASS).
* **User Story:** *As the graphics and physics subsystems, I want scenario-defined materials assigned unique voxel `material_id` tags with physical properties uploaded to GPU uniform buffers, so that new materials render and conduct heat correctly.*
* **Technical Tasks:**
  1. Map scenario material definitions to 32-bit voxel palette indices (`FAB_NODE`, `FILAMENT_SPOOL`, `COLD_STORAGE`, `INDUCTION_RANGE`, `WOOD_CORD`, `CLEAN_BENCH`, etc.).
  2. Upload material physical properties into the GPU uniform/voxel SSBO buffers (`DynamicVoxelStoreGpu`).
  3. Ensure voxel shader lookups index cleanly via material ID without dynamic branching.
* **Acceptance Criteria:**
  * **Given** voxel material IDs allocated inside `DynamicVoxelStoreGpu`,
  * **When** GPU uniform buffers synchronize and WebGPU shaders render,
  * **Then** material properties conduct heat and render palette colors deterministically (`#6`/`#7` PASS).

---

#### Story 5.4: Gibsonian Affordance Tree Generation & Socratic Task Claiming
* **ID:** `STORY-5.4` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 4 | **Quality Gate:** G4
* **Live Status:** **`DONE`** (`AffordanceSystem` + `core_catalog.json` 31 affordances + `ResolveSocraticAction` verified live in `#19 ModularEngineAndNativeStackTests` & `#20 SocraticPillarsOfActionTests` PASS).
* **User Story:** *As Founder 01 and community stewards, I want scenario task bounties translated into environmental affordances so that autonomous agents evaluate `(Ability -> Skill -> Will -> Judgment)` and claim work cleanly without rigid hardcoded scripts.*
* **Technical Tasks:**
  1. Parse catalog/scenario `TaskSpecification` blocks and generate Gibsonian affordance trees (`AffordanceSystem`, including universal `affordance.look` and `affordance.inspect`).
  2. *(Reconciled V7.3 / `V7.2`)* Populate Socratic prerequisites (`Ability` tools/stock, `Skill` baseline `K`, `Will`/`Judgment` context & somatic costs) rather than legacy scalar `min_skill` float / single-facet `empathy` claiming.
  3. Translate scenario bounties into binary `SpatialIntentPayload` frames (`SpatialIntentSlot`) posted across `L1b -> L2` UHAI / Layer 6 lenses.
  4. Enable Founder 01 (`STORY-21.1`) and `MigrationAssimilation` NPCs (`STORY-21.2`) to evaluate and claim open tasks via `ResolveSocraticAction()` using `ToPersonalityWeightsFixed()` (`24B`) and `AgentMonotonyRing` (`72B`).
* **Acceptance Criteria:**
  * **Given** Scenario Delta / Lot 402 posts an affordance or non-monetizable care bounty (`domestic_care_token_minting == 0`),
  * **When** agents evaluate local affordances via `AffordanceSystem` and `ResolveSocraticAction()`,
  * **Then** qualified agents claim affordances cleanly (`#19`, `#20` PASS) while preserving `0` domestic care token minting.

---

#### Story 5.5: Upward Compilation Loop (Simulation to Bare-Metal Deployment)
* **ID:** `STORY-5.5` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 4 *(Hygiene Slice Sprints 25–26)* | **Quality Gate:** G1–G6
* **Live Status:** **`PARTIAL`** (`core/4_orchestrator/workflows/*.bpmn.json` + `core/6_intent/blueprints/*.jsonld` + `#18` `170/7` PASS, AND **Sprint 25–26 `tools/sdd_compiler/sdd_compiler.py` + `README.md` [`validate-manifest` `10` binaries / `21` JSON-LD / `3` workflows / `256 MiB`, `verify-binaries` `0` float opcodes in 5 L2–L5 `.o` daemons, `compile-policy` RFC 8785 CID `cid:sha256:422727d2...`]** integrated into `scripts/lint_anti_bleed.sh`; automated simulation failure-trace recorder & upward bare-metal daemon export remain staged).
* **User Story:** *As a community steward, I want policies and fixes stress-tested in Oasis simulation under accelerated headless clock soak to compile upwards into production edge daemon configurations, so that in silico discoveries improve physical node operations.*
* **Technical Tasks:**
  1. Implement execution trace recorder capturing failure modes (chore rotation collapse, inverter black-start overload).
  2. *(Sprint 25–26 Hygiene Landed)* Implemented `tools/sdd_compiler/sdd_compiler.py` (`validate-manifest` `10` binaries / `21` JSON-LD / `3` workflows / `256 MiB`, `verify-binaries`, `compile-policy` RFC 8785 JSON-LD + `AppCapabilityManifestV1` + `manifest_cid`), extending next toward live simulation policy refinements.
  3. Export schemas byte-compatible with Sovereign Stack Layer 4 (`col-execd`) and Layer 6 (`col-commonsd`).
  4. Generate deployable daemon package configurations for physical edge nodes.
* **Acceptance Criteria:**
  * **Given** a validated simulation policy refinement,
  * **When** `tools/sdd_compiler/` exports the BPMN/JSON-LD bundle,
  * **Then** the compiled output loads cleanly into `col-execd` without schema violations.

---

#### Story 5.6: Automated Headless G1–G6 Quality Gate Verification Harness (25 Canonical Scenarios)
* **ID:** `STORY-5.6` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 4 | **Quality Gate:** G1–G6
* **Live Status:** **`PARTIAL`** (**`40` registered CMake CTest suites + `--headless-ci` + `col_adversaryd --run-chaos-suites` live** [`40/40` full-host PASS in `0.53 sec`; `37/37` non-SHM Seatbelt sandbox PASS]; dedicated **`test_scenario_runner --all-scenarios` CLI spanning all 25 Waves A–F scenarios is NOT built yet** — held alongside Scenario Waves A–F pending redesign).
* **User Story:** *As the QA engineer, I want an automated headless SITL test harness executing all 25 canonical scenarios across Waves A–F against Quality Gates G1 through G6, so that zero regressions or physical law violations reach production.*
* **Technical Tasks:**
  1. Implement headless test runner (`test_scenario_runner --all-scenarios` staged) covering Waves A–F (`docs/03_SCENARIOS.md` `v3.3`).
  2. Implement automated G1–G6 gate assertions (`40` live Catch2 suites active today; `36` on the `44`-suite canonical roadmap + `#26`, `#34`, `#39`, `#40`, leaving ONLY `8` held Wave A/B canonical suites).
  3. Integrate test harness into CI/CD pipelines (`--headless-ci`).
* **Acceptance Criteria:**
  * **Given** all 25 canonical scenarios across Waves A–F in `docs/03_SCENARIOS.md` (`v3.3`),
  * **When** headless G1–G6 CI verification executes,
  * **Then** all scenarios pass Gates G1–G6 cleanly with zero leaks, hanging escrows, or float drift.

---

### Epic 6: High-Performance Engine Core & WebGPU Amanatides & Woo Raymarcher (High-Performance Engine Core)
**Epic ID:** `EPIC-6` | **Total Estimate:** 34 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** `3 DONE` (`6.1, 6.3, 6.4`), `2 PARTIAL` (`6.2, 6.5`)  
**Focus:** Implement C++20 Flecs ECS foundation, Amanatides & Woo DDA raymarcher in WebGPU WGSL (`MAX_STEPS = 192`), frame budget target, pinned 256.00 MB WASM linear memory partitioning (`memory_partition_budget.hpp` `268,435,456 B`, `-sALLOW_MEMORY_GROWTH=0`, ASan/UBSan `#35` `0` steady-state tick allocs CLOSED Sprint 28 + re-verified Sprints 29–30), native/WASM toolchain (`50` targets), and live HUD toggles (`#btn-map-toggle`, `#btn-companion-toggle`).

---

#### Story 6.1: Two-Level Hierarchical DDA Raymarcher in WGSL
* **ID:** `STORY-6.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 1 | **Quality Gate:** G1
* **Live Status:** **`DONE`** (`raymarch.wgsl` + `raymarch_wgsl.hpp` + `raycaster.hpp` across `[-64, 64]` with `MAX_STEPS = 192` & `#6 CameraSsboTests` PASS).
* **User Story:** *As an Oasis player, I want the volumetric voxel world rendered via an Amanatides & Woo 3D DDA shader in WebGPU WGSL, so that the engine sustains a locked 60 FPS in standard web browsers.*
* **Technical Tasks:**
  1. Implement Amanatides & Woo DDA grid traversal synced across `shaders/raymarch.wgsl`, `src/raymarch_wgsl.hpp`, and `src/raycaster.hpp`.
  2. Maintain coarse macro-occupancy bounds (`|x| <= 64, y in [0, 32], z in [-64, 64]`, `MAX_STEPS = 192`).
  3. Bound primary ray steps to sustain real-time desktop/browser traversal.
* **Acceptance Criteria:**
  * **Given** an active sector rendered in WebGPU,
  * **When** the DDA raymarcher executes,
  * **Then** parcel bounds `[-64, 64]` (`MAX_STEPS = 192`) raycast accurately (`#6 CameraSsboTests` PASS).

---

#### Story 6.2: 7.40 ms Active Frame Budget & Deferred PBR Pipeline
* **ID:** `STORY-6.2` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 1 | **Quality Gate:** G1
* **Live Status:** **`PARTIAL`** (WGSL PBR lighting, shadows, and info-view shaders live; **no automated CI `<= 7.40 ms` 1,000-frame p99 assertion exists yet**).
* **User Story:** *As the graphics pipeline, I want the entire rendering pass structured within a 7.40 ms active frame budget (10.60 ms hard cap), so that 60 FPS is guaranteed with $> 36\%$ safety headroom.*
* **Technical Tasks:**
  1. Profile active frame phases (`1.20 ms` prep + `3.80 ms` DDA + `1.80 ms` PBR + `0.60 ms` overlays = `7.40 ms`, `10.60 ms` hard cap).
  2. Evaluate ambient occlusion, emissive radiance, and directional sunlight.
  3. Add CI frame-time telemetry watchdog reducing peripheral step caps above `10.60 ms`.
* **Acceptance Criteria:**
  * **Given** a profiled 1,000-frame capture in desktop/browser headless CI,
  * **When** active rendering phases execute,
  * **Then** 99th-percentile frame time stays `<= 7.40 ms` (`< 16.66 ms` vsync cap).

---

#### Story 6.3: 256.00 MB WASM Linear Memory Partitioning (Zero Runtime Allocations)
* **ID:** `STORY-6.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 1 -> Closed in Sprint 28 | **Quality Gate:** G4
* **Live Status:** **`DONE`** *(Verified Sprint 25 + Closed Sprint 28 — `CMakeLists.txt:36-37` pins `-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0` [`ALLOW_MEMORY_GROWTH=0` verified in `build_wasm/oasis_engine.js` & `sdd_compiler.py validate-manifest`]; **Sprint 28 added `core/1_simulation/src/core/memory_partition_budget.hpp` [`WasmLinearMemoryPartitionTable` `160B`, exact `268,435,456 B` static partition table, `-Wpadded -Werror` clean] and pre-reserved steady-state buffers across `oasis_application.hpp`, `utility_autonomy.hpp` [`ResolveHumanThoughtView`], `affordance_system.hpp`, `virtual_pin_bus.hpp`, & `PropertyBagComponent::Reserve()`, achieving `0` steady-state `malloc`/`new` allocations across 600 simulation ticks** verified via **`#35 ZeroAllocTickAndBpmnSyncTests` [`679` assertions across `3` test cases PASS]** in both native `35/35` CTest [`0.32s`] AND standalone **`-fsanitize=address,undefined` ASan+UBSan [`0` leaks / `0` UB / `0` tick allocs]**).*
* **User Story:** *As the engine runtime, I want linear WebAssembly memory strictly partitioned into 256.00 MB (`268,435,456` bytes) with zero runtime heap allocations, so that the simulation runs indefinitely without fragmentation or browser OOM crashes.*
* **Technical Tasks:**
  1. Enforce the 256.00 MB static partition table in `memory_partition_budget.hpp` (`16.38 MB` active chunks + `32 MB` coarse DDA + `16 MB` mats + `32 MB` Flecs + `8 MB` psych + `4 MB` UHAI + `32 MB` audio + `16 MB` CAD + `32 MB` stacks + `67.62 MB` cushion = `268,435,456 B`).
  2. *(Completed & Verified Sprint 25)* Replaced `CMakeLists.txt:36` `-sALLOW_MEMORY_GROWTH=1` with pinned `-sINITIAL_MEMORY=268435456` and `-sALLOW_MEMORY_GROWTH=0` (`build_wasm` `oasis_engine` clean, `WASM_REBUILD_AND_WEB_SYNC_OK`).
  3. *(Completed & Verified Sprint 28)* Verified zero steady-state tick `operator new`/`malloc` calls over 600 ticks in native `#35` & standalone ASan+UBSan runs (`ReserveSteadyStateBuffers()`, `ComputePathIntoBuffer()`).
* **Acceptance Criteria:**
  * **Given** `memory_partition_budget.hpp` and the hardened WASM client built with `-sALLOW_MEMORY_GROWTH=0` (`256.00 MB`),
  * **When** steady-state simulation ticks execute inside `#35 ZeroAllocTickAndBpmnSyncTests` (native + ASan/UBSan),
  * **Then** linear memory stays pinned at `256.00 MB` (`0` heap growth) with literal `0` tick allocations (`679/3` PASS).

---

#### Story 6.4: Cross-Platform Build Pipeline & Toolchain Manifest
* **ID:** `STORY-6.4` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 1 | **Quality Gate:** G2
* **Live Status:** **`DONE`** (Native CMake + Ninja + LLVM/Clang + Emscripten compiles OpenSSL-free `oasis_engine` [`ALLOW_MEMORY_GROWTH=0`, `3.6M` `.wasm`, `6/6` JS synced `SYNC_OK`], all 9 `col_*` daemons [`OpenSSL` confined strictly to `col_gatewayd` among daemon binaries, `0` OpenSSL on `#39` & `#40`], and all **`40`** CTests [`50` targets] cleanly with `-Wall -Wextra -Wpadded -Werror`).
* **User Story:** *As a developer, I want a unified CMake 3.28+ build pipeline supporting native macOS, native Linux, and WebAssembly (`emsdk`), so that identical code compiles cleanly across all platforms.*
* **Technical Tasks:**
  1. Maintain `core/1_simulation/src/CMakeLists.txt` enforcing `-std=c++20` and `-Wall -Wextra -Wpadded -Werror`.
  2. Link cross-platform dependencies (`Flecs`, `GLM`, `spdlog`, `nlohmann-json`, `Catch2`, `SDL2`) via `vcpkg.json` / system libs.
  3. Maintain Emscripten WASM WebGPU target configuration (`-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0`, pinned Sprint 25 under `STORY-6.3`).
* **Acceptance Criteria:**
  * **Given** a clean workspace,
  * **When** `cmake --build` executes across native and Emscripten targets,
  * **Then** compilation finishes with zero warnings and zero errors under `-Wall -Wextra -Wpadded -Werror`.

---

#### Story 6.5: Mode Switcher (`#btn-map-toggle`) & L6 Companion Drawer (`#btn-companion-toggle`) *(Reconciled Dual-Viewport UX)*
* **ID:** `STORY-6.5` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 4 | **Quality Gate:** G4
* **Live Status:** **`PARTIAL`** (`#btn-map-toggle` [`mapMode: 'static' | 'procedural'`] & `#btn-companion-toggle` [`#l6-companion-drawer`] live in `hud_feel.js:113,165-168`; legacy `Tab`-key `400 ms` orthographic Cadastral Slate CAD transition superseded / unbuilt).
* **User Story:** *As a player, I want clean toggles between procedural/static map views and the Layer 6 Companion App Lenses drawer alongside 3D navigation, so that I can plan homestead workflows cleanly.*
* **Technical Tasks:**
  1. *(Reconciled V7.3)* Maintain live `#btn-map-toggle` (`static` vs. `procedural` view) and `#btn-companion-toggle` (L6 Companion Lenses drawer in `hud_feel.js:113,165-168`, superseding legacy standalone `Tab`-key Cadastral Axonometric Slate CAD view).
  2. Integrate 3D perspective & POI Arcball Camera (`STORY-8.1`) seamlessly alongside map/lens toggles.
  3. Optionally add Cadastral vector overlay primitives on demand.
* **Acceptance Criteria:**
  * **Given** the player operates the 3D viewport HUD,
  * **When** clicking `#btn-map-toggle` or `#btn-companion-toggle`,
  * **Then** view mode and Layer 6 Companion Lens drawer toggle cleanly without input bleed.

---

### Epic 7: Universal Human-Agent Interface (UHAI) Shared-Memory IPC & SITL Telemetry (UHAI IPC & Telemetry)
**Epic ID:** `EPIC-7` | **Total Estimate:** 30 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** `3 DONE` (`7.2, 7.3, 7.4`), `2 PARTIAL` (`7.1, 7.5` — Sprints 24–28 delivered zero-float `UHAI_VERSION = 2` + `ClaimHandle 24B` `UpwardYieldPacket`, OpenSSL `TLS 1.3 :8443` / Ed25519, live cross-process `AF_UNIX` `l1_l2..l6_l7` + `gw_l6.sock`, Web Worker `SharedArrayBuffer` + `COOP/COEP/CORP`, `320M` systemd `cgroups v2` units + `getrusage` RSS guard, `scripts/lint_anti_bleed.sh` `8/8`, `0` binary float opcodes across 5 L2–L5 `.o` daemons, & `test_adversarial_daemons.py` Tests A–G `0 FAILURES`)  
**Focus:** Lock-free SPSC V5 zero-float shared memory ring (`UHAI_VERSION = 2`, `ClaimHandle 24B`, `TOTAL_SHM_SIZE == 65,728` / `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`), HTTP `:8090` / `TLS 1.3 :8443` + Ed25519 + live adjacent UDS (`l1_l2..l6_l7` + `gw_l6.sock`) + Worker **`SharedArrayBuffer` (`daemon_worker.js` + `COOP/COEP/CORP` CLOSED Sprint 28)**, Anti-Bleed linting + static `deploy/systemd/*.service` `320M` `cgroups v2` (`validate-cgroups` + macOS `getrusage` RSS, pending live Linux systemd mount), outward-only `col-telemetryd` Airgap Filter (`7,416/6`), and SITL test harness.

---

#### Story 7.1: Lock-Free SPSC Shared Memory Ring Buffer in `/dev/shm`
* **ID:** `STORY-7.1` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 1 | **Quality Gate:** G6
* **Live Status:** **`PARTIAL`** (`LockFreeSpscRing`, `192B` `SharedRingHeader`, `UHAI_VERSION = 2` zero-float V5 structs [`TelemetrySample 40B`, `SpatialIntentPayload 288B`, `FlowContract 64B`, `L4ExecutionTelemetry 104B`, `MigrationWaveArrivalEvent 40B`, `TrustRingPromotionEvent 40B`, `ActuatorCommand 80B <= 96B`, `ClaimHandle 24B` + zero-DID `UpwardYieldPacket 456B`], orthogonal `QualityFlags` `0x04..0x20`, `YieldReason` `0x05..0x08` [incl. Sprint 29 `SCAVENGED_L7_BLIND_HARDBLOCK = 0x08`], & unchanged `TOTAL_SHM_SIZE == 65,728` / `327,872` **verified PASS across Sprints 24–30** via `#1 UhaiRingBufferTests` [`40/40` host PASS, `12,441` `~[shm]`], `test_adversarial_daemons.py` Tests A–G [`0 FAILURES`], `#21` [`174/4`], `#36` [`41/3`], & `#39` [`141/5`]; **remaining roadmap:** physical STM32 hardware ring endurance keeps story `PARTIAL`).
* **User Story:** *As the UHAI IPC subsystem, I want a lock-free SPSC shared memory ring buffer delivering $< 50\ \mu\text{s}$ latency with 3-cache-line header isolation, so that Oasis exchanges telemetry with Sovereign Stack Layer 2 (`col-meshd`) without lock contention.*
* **Technical Tasks:**
  1. Maintain `SharedRingHeader` (3 cache lines = `192 bytes`) and `TelemetrySlot` (`64B`), `1,024` slots = `65,728` bytes total (`TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` unchanged).
  2. Implement lock-free acquire-release SPSC push/pop operations (`posix_memalign` fallback when `shm_open` is sandbox-denied).
  3. *(Verified Sprints 23–29)* Renumbered `QualityFlags` (`0x04..0x20`), added `ActuatorCommand` (`80B <= 96B`), `YieldReason` (`0x05..0x08`), & `ClaimHandle` (`24B`) + zero-DID `UpwardYieldPacket` (`456B`), and completed zero-float V5 migration (`UHAI_VERSION = 2`) across UHAI & all 9 daemons (`STORY-16.3`, `SS-EP12-001`, `SS-EP14-002`).
* **Acceptance Criteria:**
  * **Given** `TOTAL_SHM_SIZE == 65,728` and `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` untouched under `UHAI_VERSION = 2`,
  * **When** `#1 UhaiRingBufferTests` runs on full host (`40/40`) or `~[shm]` non-SHM filter in sandbox (`12,441` assertions),
  * **Then** atomic ring serialization succeeds with `< 50 us` latency and zero false sharing.

---

#### Story 7.2: Browser Transport Adapter (`daemon_worker.js` `SharedArrayBuffer` / `COOP/COEP/CORP` / `TLS 1.3 :8443` / `AF_UNIX` UDS)
* **ID:** `STORY-7.2` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 1 -> Closed in Sprint 28 | **Quality Gate:** G2, G6
* **Live Status:** **`DONE`** *(Verified Sprints 26 & 28 — `daemon_client.js` & `companion/app.js` [`:8090` dev HTTP], `col_gatewayd`-only OpenSSL `TLS 1.3 :8443` [`TlsServerContext` + ECDSA P-256], RFC 8032 `Ed25519CapabilityEngine` [`X-Collective-Capability-Token`], & `AF_UNIX` `gw_l6.sock` verified in `#26` [`128/4`] + `#12` [`831/8`]; **AND Sprint 28 closed Worker `SharedArrayBuffer` + cross-process adjacent `AF_UNIX` UDS:** delivered `core/1_simulation/src/web/js/daemon_worker.js` [`512 KiB` `SharedArrayBuffer` w/ `Atomics.store`/`load`/`notify`, zero main-thread `Atomics.wait`, `worker_postmessage` & `direct_fetch` fallbacks, `getWorkerTransportTelemetry()`], `scripts/dev_http_server.py` + `scripts/start_dev.sh` + `gateway_server.hpp` emitting `Cross-Origin-Opener-Policy: same-origin` / `Cross-Origin-Embedder-Policy: require-corp` / `Cross-Origin-Resource-Policy: cross-origin`, `src/stack/uds_ipc_transport.hpp` live adjacent `l1_l2..l6_l7.sock`, `node --check` `6/6`, `WASM_REBUILD_AND_WEB_SYNC_OK`, `test_companion_json_schemas.py`, `#34 UdsMultiDaemonIpcAndCrdtTests` [`135/3`], & live 6-daemon UDS `Test G` PASS).*
* **User Story:** *As the browser client, I want low-jitter Web Worker `SharedArrayBuffer` + `COOP/COEP/CORP` transport with `col-gatewayd` (HTTP `:8090` / OpenSSL `TLS 1.3 :8443` + adjacent `AF_UNIX` UDS), so that UI sync never introduces main-thread jank.*
* **Technical Tasks:**
  1. *(Completed Sprints 23 & 26)* Maintain non-blocking browser IPC transport (`daemon_client.js` -> `POST /api/l6/v1/intent` & L6 endpoints over dev `:8090` / production OpenSSL `TLS 1.3 :8443` + Ed25519 + `gw_l6.sock`, verified in `#26` `128/4`).
  2. *(Completed Sprint 28)* Ship `daemon_worker.js` (`512 KiB` `SharedArrayBuffer` + `Atomics` w/ clean `postMessage`/`fetch` fallback) paired with `COOP/COEP/CORP` headers (`scripts/dev_http_server.py` + `gateway_server.hpp`) and adjacent daemon `AF_UNIX` UDS (`src/stack/uds_ipc_transport.hpp`, `#34`, `Test G`).
* **Acceptance Criteria:**
  * **Given** the browser client communicating with local `col-gatewayd` under `COOP: same-origin` + `COEP: require-corp` + `CORP: cross-origin`,
  * **When** `daemon_worker.js` streams snapshots via `SharedArrayBuffer` (`Atomics`) and dispatches L6 actions across adjacent UDS pipes,
  * **Then** browser transport handles frames cleanly without blocking the 60 Hz WebGPU render loop (`WASM_REBUILD_AND_WEB_SYNC_OK`, `#34` `135/3` & `Test G` PASS).

---

#### Story 7.3: Enforcement of Anti-Bleed Invariants, Fixed-Point SI Core, `L1b <-> L2` / Adjacent UDS Adjacency & `cgroups v2` Resource Isolation
* **ID:** `STORY-7.3` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 1 -> Closed in Sprint 28 | **Quality Gate:** G6
* **Live Status:** **`DONE`** *(Verified Sprints 23–28 — `SBR-1..SBR-5` enforced, `#3` `7,416/6` PASS, `scripts/lint_anti_bleed.sh` + `tests/adversarial/test_anti_bleed_boundary.py` [`8/8 OK` in `0.067s` incl. `std::unordered_map` ban & `64B`/`200B` V5 ABI assertions], `sdd_compiler.py verify-binaries` confirming literal **`0` IEEE-754 float opcodes** across all 5 L2–L5 daemon `.o` artifacts [plus `col_commonsd`/`col_adversaryd`] + `0` layer-skipping imports, `otool -L` OpenSSL strictly on `col_gatewayd`, **AND Sprint 28 delivered `uds_ipc_transport.hpp` adjacent-only UDS guards [`IsAllowedAdjacentSocketPath` blocking `l4_l7.sock` & L7 `--uds-out`], `deploy/systemd/collective-stack.slice` [`MemoryMax=320M`, `MemoryHigh=300M`] + 9 `.service` units [`320M` total, `col-adversaryd.service` `24M`] validated via `sdd_compiler.py validate-cgroups` + macOS host `GetCurrentProcessRssBytes()` / `VerifyProcessRssWithinBudget()` `getrusage` RSS guard + `scripts/verify_quality_gates.sh`**, verified in `#34` `135/3` & `Test G`; **explicit scope:** Linux `cgroups v2` static units validated offline via `validate-cgroups` & macOS host via `getrusage`, pending live Linux kernel systemd host mount).*
* **User Story:** *As the system architect, I want static analysis, adjacent UDS socket guards, and `cgroups v2` / RSS containment enforcing Anti-Bleed Invariants, `SBR-3`/`SBR-5` Cognitive RAM isolation, `L1b <-> L2` Layer Adjacency, and the Outward-Only Telemetry Law.*
* **Technical Tasks:**
  1. Enforce zero `col-*` daemon linkage, zero private crypto keys, zero P2P sockets, zero `pugixml`, and zero inward `QUALITY_HARDWARE_ROOT` ingestion in `oasis_engine`.
  2. Enforce `SBR-3`/`SBR-5` Client-RAM Cognitive Privacy (`socratic_action_engine.hpp` stays inside `Layer 1b` RAM only).
  3. *(Completed & Hardened Sprints 23–28)* Shipped executable **`scripts/lint_anti_bleed.sh`** + `scripts/verify_quality_gates.sh` (`PASS`), `tests/adversarial/test_anti_bleed_boundary.py` (`8/8 PASS`), `tools/sdd_compiler/sdd_compiler.py verify-binaries` (`0` L2–L5 float opcodes) + `validate-cgroups` (`deploy/systemd/collective-stack.slice` `320M`, 9 units), `uds_ipc_transport.hpp` adjacent-hop enforcement (`Test G` rejecting `l4_l7.sock`), and macOS `getrusage` RSS budget assertions (`#34`).
* **Acceptance Criteria:**
  * **Given** compiled binaries, `deploy/systemd/*.service` `cgroups v2` units, and adjacent UDS daemons,
  * **When** `scripts/lint_anti_bleed.sh`, `validate-cgroups`, `verify-binaries`, `#34`, and `test_adversarial_daemons.py` Tests A–G execute,
  * **Then** zero anti-bleed, layer-skipping socket (`l4_l7.sock`), float-opcode, OpenSSL-leak, or `>320M` slice violations occur.

---

#### Story 7.4: Hardware-in-the-Loop Isolation & Outward-Only Airgap Invariant
* **ID:** `STORY-7.4` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Sprint 4 | **Quality Gate:** G6
* **Live Status:** **`DONE`** (Airgap predicate in **`src/daemons/col-telemetryd/airgap_filter.hpp`** updated atomically with `IsHardwareProvenanceTierFlag()` for `QualityFlags` `0x04..0x20` + zero-float V5 `col-telemetryd` [`UHAI_VERSION = 2`], AND **re-verified in Sprint 27**: `HardwareAirgapFilter::Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` remain strictly `0x02`-only alongside separate `EvaluateTelemetryProvenance()` / `EvaluateBoundaryTelemetryFrame()`; verified across `#3 AirgapFilterTests` [`7,416` assertions / `6` cases PASS] & `test_adversarial_daemons.py` [`0 FAILURES`, `20` frames -> `5` hardware / `10` simulated / `5` invalid]).
* **User Story:** *As the edge security engineer, I want synthetic telemetry strictly tagged `QUALITY_SIMULATED` (`0x01`), produced outward-only by Oasis, and mathematically barred from actuating physical relays/breakers.*
* **Technical Tasks:**
  1. Enforce `QualityFlags` isolation in `uhai_ring_buffer.hpp` and `src/daemons/col-telemetryd/airgap_filter.hpp` (`QUALITY_HARDWARE_ROOT = 0x02` strictly required for physical actuation; `0x01`, `0x04..0x20` non-actuating).
  2. Drop and log any `QUALITY_SIMULATED` packet attempting GPIO/Modbus actuation.
* **Acceptance Criteria:**
  * **Given** synthetic commands tagged `QUALITY_SIMULATED (0x01)` (or `0x04..0x20`) injected into `col-telemetryd`,
  * **When** `src/daemons/col-telemetryd/airgap_filter.hpp` evaluates them,
  * **Then** physical relays remain untouched (`#3 AirgapFilterTests` `7,416/6` PASS).

---

#### Story 7.5: Software-In-The-Loop (SITL) Headless Digital Twin Harness
* **ID:** `STORY-7.5` | **Points:** 6 SP | **Priority:** P1 | **Sprint:** Sprint 4 | **Quality Gate:** G2, G6
* **Live Status:** **`PARTIAL`** (`--headless-ci`, all 9 `col_*` binaries, `col_adversaryd --run-chaos-suites` [`[CHAOS PASS]` 3 suites], `test_adversarial_daemons.py` Tests A–G [`0 FAILURES` incl. live 6-daemon UDS `CRDT_DIGEST` relay], & **`40` live CMake CTests (`40/40` full-host PASS in `0.53 sec` / `37/37` non-SHM sandbox PASS)** work cleanly; unified `--sitl --ticks 100000` 25-scenario SITL driver CLI is not yet built).
* **User Story:** *As the QA engineer, I want to execute Oasis as a headless SITL digital twin paired with the 9 Sovereign Stack daemons in local CI environments.*
* **Technical Tasks:**
  1. Support headless CLI execution (`--headless-ci` / `--max-ticks` live; unified `--sitl --ticks 100000` staged).
  2. Exercise UHAI (`L1b <-> L2`), adjacent `AF_UNIX` UDS (`l1_l2..l6_l7` + `gw_l6`), `col_adversaryd --run-chaos-suites`, and `SharedStackRuntime` across all 9 native test daemons (`Tests A–G`).
* **Acceptance Criteria:**
  * **Given** the native test suite and 9 compiled `col_*` binaries,
  * **When** headless CTest executes on full host (`40/40` PASS) or Seatbelt sandbox (`37/37` non-SHM PASS) alongside `test_adversarial_daemons.py` Tests A–G & `--run-chaos-suites`,
  * **Then** SITL pipelines verify airgap, UDS adjacency, gateway, and thermodynamic invariants without crashes.

---

### Epic 8: Tactile 3D Navigation, POI Arcball Camera & Spatial Context Designator
**Epic ID:** `EPIC-8` | **Total Estimate:** 23 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (23/23 SP Verified Sprint 24)`** (`STORY-8.1`, `8.2`, & `8.3` CLOSED — `#13 ArcballAndDesignatorTests` `373` assertions across `7` test cases PASS, `#19` PASS, WASM `oasis_engine` clean)  
**Focus:** Replace abstract hotkeys and flat 2D-only camera panning with a dynamic Point-of-Interest (POI) Spherical Arcball Camera (`oasis::graphics::ArcballCameraState`, `#13` cases 1–3 PASS), a tactile Right-Click `#oasis-context-menu` (`#13` case 4 PASS), and live `SDL_BUTTON_LEFT` 3D `DESIGNATOR_PAINT_MODE` volume painting with `MAX_DESIGNATION_VOXELS = 256` clamping, pure 64-bit SI `DesignatorToolSpec`, WGSL `SetCursorHighlight(..., mode_w)`, `#hud-hauling-badge`, and V5 `288B` `_mm` `SpatialIntentPayload` dispatch (`#13` cases 5–7 / `#19` PASS).

---

#### Story 8.1: Dynamic Point-of-Interest (POI) Spherical Arcball Camera & Roof Cutaway
* **ID:** `STORY-8.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 | **Quality Gate:** G1, G4
* **Live Status:** **`DONE`** (`oasis::graphics::ArcballCameraState` in `core/1_simulation/src/core/arcball_camera.hpp`, `#btn-roof-toggle` in `hud_feel.js:160`, `#13 ArcballAndDesignatorTests` cases 1–3 PASS; AC reconciled to exact live bounds/math below).
* **User Story:** *As an Oasis player navigating the 3D voxel enclave, I want `Shift + Right Click` to raycast the exact voxel clicked as a dynamic Point-of-Interest (POI) pivot highlighted by a 3D wireframe reticle, mouse drag to smoothly orbit azimuth ($\theta$) and elevation ($\phi$) around that voxel, `Shift + Mouse Wheel` to adjust radial distance ($r$), and automatic/manual roof cutaway (`#btn-roof-toggle` / `ARCBALL_INTERIOR_CUTAWAY_Z = 3`) so I can inspect and click inside enclosed rooms or survey the full $128 \times 128$ parcel.*
* **Technical Tasks:**
  1. Expand DDA raymarching and CPU raycasting spatial bounds in lockstep across `core/1_simulation/shaders/raymarch.wgsl`, `core/1_simulation/src/raymarch_wgsl.hpp`, and `core/1_simulation/src/raycaster.hpp` to **`|x| <= 64, y in [0, 32], z in [-64, 64]` (`MAX_STEPS = 192`)**.
  2. Define `oasis::graphics::ArcballCameraState` (`core/1_simulation/src/core/arcball_camera.hpp`) storing `poi_origin`, `azimuth_theta` (unbounded $[0, 2\pi)$), `elevation_phi` (clamped to $[5.0^\circ, 85.0^\circ]$), `radius` / `target_radius` (strictly clamped to **`ARCBALL_MIN_RADIUS = 4.0f` to `ARCBALL_MAX_RADIUS = 120.0f`**), and active cutaway flags.
  3. Implement `Shift + Right Click` initial press handler with **Ray-Miss No-Op Guard** (`hit.hit == false` is a strict no-op, never snapping `poi_origin` to `{0, 0, 0}`) and 3D wireframe POI reticle (`poi_reticle_pos`).
  4. Implement spherical orbit kinematics with **Shortest-Arc Angular Wrap** (`std::remainder(target_theta - current_theta, 2.0f * PI)`), eye position equation `eye.z = poi_origin.z - radius * cos_phi * cos_theta` (`+r sin(theta) cos(phi)` on X, `+r sin(phi)` on Y), critically damped radial smoothing **`alpha = 1.0f - std::exp(-12.0f * dt_render)`**, and `Shift + Left Click` 2D planar panning.
  5. Implement **Automatic & Manual Roof/Wall Cutaway (`ARCBALL_INTERIOR_CUTAWAY_Z = 3` & `#btn-roof-toggle` in `hud_feel.js:160`):** toggle manually via `#btn-roof-toggle` / hotkey or engage automatically when `target_radius < 12.0f` / locking onto an interior voxel (`y <= 3, |x| in [9, 17]`).
* **Acceptance Criteria:**
  * **Given** the player holds `Shift` and right-clicks on a parcel or interior voxel (and subsequently `Shift + Right Clicks` sky where `hit.hit == false`),
  * **When** dragging across the $0 / 2\pi$ seam and scrolling `Shift + Mouse Wheel` across `[4.0, 120.0]` (or toggling `#btn-roof-toggle`),
  * **Then** sky click is a strict no-op, valid hits lock the POI reticle, $\theta$ wraps shortest-arc without spinning, $\phi \in [5.0^\circ, 85.0^\circ]$ and $r \in [4.0, 120.0]$ stay clamped, and roof cutaway exposes interior floors (`test_arcball_and_designator.cpp` cases 1–3 & `core/1_simulation/src/tests/verify_canvas.js`).

---

#### Story 8.2: Right-Click Spatial Voxel Evaluator, Full Shelter Context Menu (`#oasis-context-menu`) & Zero-Bar Diegetic Socratic Cues
* **ID:** `STORY-8.2` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 | **Quality Gate:** G4
* **Live Status:** **`DONE`** (`AffordanceSystem` + `EvaluateVoxelContext` + `#oasis-context-menu` + qualitative Socratic readiness pills live & verified in `core/1_simulation/src/web/js/context_menu.js` [`L162–250`], `4488461`, & `#13` case 4 PASS; AC reconciled to Zero-Bar Diegetic HUD).
* **User Story:** *As a player, I want an unmodified Right-Click on any 3D voxel to evaluate its material, structural state, and occupying entity and open `#oasis-context-menu` with universal `[👁️ Look]` / `[🔍 Inspect]` at top, qualitative Socratic readiness pills (zero raw `kcal`/`Focus %` bars), and exact hauling/prerequisite tags without browser context menus or click-through leaks.*
* **Technical Tasks:**
  1. Enforce **DOM & SDL2 Input Isolation** (`shell_minimal.html` `contextmenu.preventDefault()`, `pointer-events: auto` & `stopPropagation()` on `#oasis-context-menu`, `#time-warp-bar`, `#hud-feel-strip`, `#hud-steward-thought`, `#hud-decision-pill`, and `#btn-companion-toggle`).
  2. Implement `SpatialVoxelEvaluator` (`EvaluateVoxelContext` respecting roof cutaway) returning `VoxelHitResult`.
  3. Map `VoxelHitResult` cleanly to valid shelter, cultivation, fabrication, and hauling affordances (`AffordanceSystem`), **always pinning universal `[👁️ Look]` and `[🔍 Inspect]` (`EXEMPT_OBSERVE = 10,000 bp`) at the top of `#oasis-context-menu`**.
  4. *(Reconciled V7.3 / `OASIS-GDD-V7.2`)* Render `#oasis-context-menu` (`context_menu.js:162-250`) displaying qualitative location context, duration (`sim-min`), BPMN token tag (`BPMN Token`), hauling/tool tags (`Uses Bucket`, `Uses Wheelbarrow`), and **zero-bar Socratic readiness pills (`socratic_readiness_label` / `socratic_readiness_tone`: `blocked`, `danger`, `warn`, `ready`)**—strictly hiding raw `kcal`/`Focus %` badges and gating exact subsurface soil N-P-K/moisture readings behind `[🔍 Inspect]` ($\pm 28\% \to \pm 9\% \to \pm 1.5\%$ agronomy curve).
* **Acceptance Criteria:**
  * **Given** the player unmodified right-clicks on a parcel, garden, or interior voxel,
  * **When** `EvaluateVoxelContext` populates `#oasis-context-menu`,
  * **Then** native browser menus are suppressed, `[👁️ Look]` / `[🔍 Inspect]` anchor the top of the menu, rows display zero-bar qualitative `socratic_readiness_label` pills + hauling badges cleanly without numeric `%`/`kcal` clutter, and clicking options never leaks clicks into SDL2 (`test_arcball_and_designator.cpp` case 4 & `core/1_simulation/src/tests/verify_canvas.js`).

---

#### Story 8.3: Left-Click Designation Painter, 256-Voxel Volume Cap, Stockpile Hauling & Canonical `SpatialIntentPayload` Dispatch
* **ID:** `STORY-8.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 -> Closed in Sprint 24 | **Quality Gate:** G1, G4, G6
* **Live Status:** **`DONE`** *(Verified Sprint 24 — `oasis_application.hpp:3143-3198` wires `SDLK_b` / `set_designator_mode`, `SDL_BUTTON_LEFT` live 3D voxel drag-painting [`DESIGNATOR_PAINT_MODE`], & release `CommitDesignationDrag()` [`1..256` voxels -> V5 `288B` `_mm` `SpatialIntentPayload`, `> 256` rejected cleanly]; `webgpu_renderer.hpp::SetCursorHighlight(..., mode_w = 2.0f/3.0f)` renders Cyan/Amber valid vs. Crimson over-cap previews; `spatial_designator.hpp:57-105` migrated to pure 64-bit SI `int64_t exergy_cost_uj` [`4,184,000,000 uJ/kcal`] & `uint32_t focus_cost_bp` [`10,000 bp`, `0` float/double/`<cmath>` tokens]; `hud_feel.js` renders `#hud-hauling-badge` `📐 Paint: X/256` / `⚠️ Over 256 cap`; `#13 ArcballAndDesignatorTests` [linked `SDL2::SDL2`, **`373` assertions across `7` test cases PASS**] & `#19` PASS).*
* **User Story:** *As a player in `DESIGNATOR_PAINT_MODE`, I want Left-Click drag/click to paint 3D designation volumes (clamped to $\le 256$ voxels per drag) with Valid vs. Invalid previews, a zero-bar `#hud-decision-pill` / `#hud-hauling-badge` tally, physical resource drops & matter-phase hauling, and V5 zero-float `SpatialIntentPayload` dispatch over `L1b -> L2` UHAI.*
* **Technical Tasks:**
  1. *(Verified Sprint 24)* Wired `DesignationPainterSystem` (`spatial_designator.hpp:57-105`, pure 64-bit `int64_t exergy_cost_uj` & `uint32_t focus_cost_bp`) with `MAX_DESIGNATION_VOXELS = 256` bounding-box clamping and live `SDL_BUTTON_LEFT` painter mode branching in `oasis_application.hpp:3143-3198` (`DESIGNATOR_PAINT_MODE`, preserving camera pan when inactive or `Shift` held).
  2. *(Verified Sprint 24)* Rendered Valid (`mode_w = 2.0f` Cyan/Amber) vs. Invalid/Over-Cap (`mode_w = 3.0f` Crimson) WGSL wireframes via `webgpu_renderer.hpp::SetCursorHighlight(..., mode_w)` paired with zero-bar tally (`#hud-decision-pill` & `#hud-hauling-badge` `📐 Paint: X/256` / `⚠️ Over 256 cap` in `hud_feel.js`, zero raw `kcal`/`Focus` clutter).
  3. Execute Physical Resource Drops & `StockpileZoneComponent` hauling (`MAT_CLAY_COB_LUMP`, `MAT_URBANITE_CHUNK`, mass-conserved BOM deductions).
  4. *(Verified Sprint 24 `S24-UHAI-V5-01`)* Populated V5 zero-float `SpatialIntentPayload` (`288B` `_mm`, `spatial_origin_mm[3]`, `spatial_extents_mm[3]`) inside immutable `320B` `SpatialIntentSlot` (`TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` locked).
  5. Maintain Phase 3B `GardenPlotScope` scaling (`4 * scale_units` planks, etc.) & 4-stage `TaskStage` `HaulingPhysics` (`LIQUID`/`GRANULAR_PARTICULATE`/`DISCRETE_SOLID`).
* **Acceptance Criteria:**
  * **Given** `OasisApplication` in `DESIGNATOR_PAINT_MODE` (`SDLK_b`) evaluating valid (`16` / `256` voxels) vs. oversized (`272` / `400` voxels) drags alongside `GardenPlotScope` and `HaulingPhysics`,
  * **When** `SDL_BUTTON_LEFT` drags and releases via `CommitDesignationDrag()`, `spatial_designator.hpp` enforces `MAX_DESIGNATION_VOXELS = 256` (`#13` `373/7` PASS & `#19` PASS),
  * **Then** valid `1..256`-voxel drags commit V5 `288B` `_mm` `SpatialIntentPayload` frames and `> 256`-voxel drags reject cleanly without overflowing GPU/UHAI buffers.

---

### Epic 9: Biological & Psychological Homeostasis — The Chill Loop & Phase 3B Epistemic Feel
**Epic ID:** `EPIC-9` | **Total Estimate:** 21 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (21/21 SP Verified Sprint 24)`** (`STORY-9.1`, `9.2`, & `9.3` CLOSED — `#13` [`373/7`], `#15` [`68/5`], `#17`, `#19`, `#20`, & WASM `oasis_engine` clean)  
**Focus:** Dirty-flag cached 3D flood-fill enclosed thermal room detection (`MAX_BFS_VISITED = 512`, `> 291,150 mK` / `> 18°C`, `+45 Focus/hr`, `MAT_DOOR`, `SDLK_F1..F4` honest Info-Views & `Escape` layered reset, `raymarch.wgsl` `0` `avatar_params.y` biometric purge & `F4` Epistemic Trust Ring / Civic Commons palette), Grounded Suburban Lot 402 primary genesis (`$20,000` `BANK-LOT402-CHECKING` + 12h Green Amazon + Bell Tent eco-village fallback), Minimal Epistemic 1-to-5 Qualitative Feel Strip (`SBR-2`/`SBR-3`), Recreation Zones, and `D-2`/`D-4` burnout/starvation recovery without hard modal lockouts.

---

#### Story 9.1: Dirty-Flag Cached Thermal Room Flood-Fill (`MAX_BFS_VISITED = 512`), Passable Doors, `F1–F4` Overlays & Insulated Sleep Recovery (`+45 Focus/hr`)
* **ID:** `STORY-9.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Dual Sprint 12 -> Closed in Sprint 24 | **Quality Gate:** G1, G4
* **Live Status:** **`DONE`** *(Verified Sprint 24 — `EvaluateThermalEnclosure` with `MAX_BFS_VISITED = 512`, airtight passable `MAT_DOOR`, & `+45 Focus/hr` pass `#15 ChillLoopHomeostasisTests` [`68` assertions / `5` cases PASS]; `oasis_application.hpp` binds `SDLK_F1..F4` [`ToggleOverlayKey` `1..4`], `SDLK_b`, & `SDLK_ESCAPE` layered reset + `set_overlay_mode`; `raymarch.wgsl` == `raymarch_wgsl.hpp` [`124,168` bytes byte-identical] purges `camera.avatar_params.y` crimson strobe & legacy stress gradient and implements `F4` **Epistemic Trust Ring & Civic Commons** palette; `hud_feel.js` renders `#hud-overlay-badge` [`F1 Thermal`, `F2 Exergy/Water`, `F3 Stockpile/Haul`, `F4 Trust Ring`]; `#13 ArcballAndDesignatorTests` [`373/7`] & WASM `oasis_engine` PASS).*
* **User Story:** *As Founder 01 sleeping in a designated `[Sleep Zone]`, I want a dirty-flag cached 3D flood-fill (`MAX_BFS_VISITED = 512`) verifying whether I am inside a thermally enclosed room above `291,150 mK` (`> 18.0°C`), halting cold burn, regenerating `+45 Focus/hr`, and providing all four honest `F1–F4` overlays.*
* **Technical Tasks:**
  1. Maintain Dirty-Flag Cached `ThermalEnclosureSolver` (`MAX_BFS_VISITED = 512`, fixed static queue, passable `MAT_DOOR` barrier).
  2. Compute room equilibrium temperature (`mK` / $^\circ\text{C}$).
  3. Enforce `SleepRecoverySystem` (`> 291,150 mK` / `> 18.0°C` halts cold caloric penalty, `+45 Focus/hr`).
  4. *(Verified Sprint 24)* Bound **`SDLK_F1..F4` Info-View Shader Overlays** + `SDLK_ESCAPE` layered reset (`F1` Thermal/Enclosure, `F2` Exergy/Water, `F3` Stockpile/Haul, `F4` **Epistemic Trust Ring & Civic Commons** palette [`27u` R6 amber, `28u` R3 cyan, `29u` R1 emerald, shelter/commons teal-indigo, steward emerald]) in `oasis_application.hpp`, `raymarch.wgsl` == `raymarch_wgsl.hpp`, and `#hud-overlay-badge` (`hud_feel.js`) — strictly **zero** `camera.avatar_params.y` Plumbob stress coloring or raw `0–100%` stress numbers per `SBR-2`/`SBR-3`.
* **Acceptance Criteria:**
  * **Given** an enclosed room (`MAT_DOOR`, `MAT_ROOF_SHINGLE`, heater `> 291,150 mK`) evaluated via `MAX_BFS_VISITED = 512` alongside headless `OasisApplication` `SDLK_F1..F4` / `SDLK_ESCAPE` toggles,
  * **When** 4 in-game hours of sleep elapse (`#15` `68/5` PASS) and `test_arcball_and_designator.cpp` (`373/7` PASS) verifies `F1..F4` & WGSL parity,
  * **Then** cold burn halts, Focus restores at `+45 Focus/hr`, all 4 `F1–F4` overlays render cleanly with byte-identical `raymarch.wgsl` == `RAYMARCH_WGSL`, and `0` `avatar_params.y` Epistemic Biological Privacy violations remain.

---

#### Story 9.2: Grounded Suburban Lot 402 Genesis (`$20,000` Runway), Agronomy Epistemic Curve & Greenfield Fallback Intake
* **ID:** `STORY-9.2` | **Points:** 6 SP | **Priority:** P0 | **Sprint:** Dual Sprint 12 | **Quality Gate:** G1, G4, G6
* **Live Status:** **`DONE`** (Lot 402 bungalow + `$20,000` `BANK-LOT402-CHECKING` + Green Amazon 12h fallback + `crop_cultivar.hpp` soil/3-tier curve + intake affordances pass `#15` case 3, `#17`, & `#19 ModularEngineAndNativeStackTests` PASS; AC reconciled to Suburban Lot 402 primary spawn).
* **User Story:** *As Founder 01 starting on Suburban Lot 402 at `tick = 0`, I want an ordinary suburban bungalow (`$20,000` `BANK-LOT402-CHECKING` + 12h Green Amazon grocery fallback, with Bell Tent retained for greenfield eco-village spawns), degraded suburban soil + 3-tier agronomy epistemic curve, and Zero-Bar 1-to-5 Qualitative Feel Strip intake.*
* **Technical Tasks:**
  1. *(Reconciled V7.3 / `OASIS-GDD-V7.2`)* Set **Suburban Lot 402 Bungalow** (`node-00:lot402-envelope` wrapping `node-01` Office/Homelab, `node-02` Garage Maker Bench & Tool Crib, `node-03` Degraded Clay Backyard Parcel, `node-04` Kitchen/Hearth) with `$20,000.00` (`2,000,000 cents`) in `BANK-LOT402-CHECKING` and 12h Green Amazon grocery fallback (`StepDailyStewardLivingAndL7Bills`) as the **primary Day-1 spawn**; retain the 3×3 Canvas Bell Tent (`12` meals, `60.0 L` water, Campfire Ring) strictly as the **greenfield eco-village biome fallback**.
  2. Register drink/eat affordances (`MAT_CISTERN`, `MAT_WATER_TAP`, `MAT_FOOD_STORAGE`, `MAT_INDUCTION_RANGE`).
  3. Enforce `D-4` `STARVATION_EMERGENCY` (`hunger_bp < 2,000`) & physiological survival utility while keeping internal drives on `0..10,000 bp` + QUDT SI (`uJ`, `mK`, `mL`, `cents`).
  4. Enforce **Epistemic Biological Privacy** via `#hud-feel-strip` (`hud_feel.js`: 1-to-5 Qualitative Biological Feel Strip hiding numeric `kcal`/`hydration`) and `crop_cultivar.hpp` degraded soil (`850 bp` C, `14 ppm` N) + 3-tier agronomy epistemic curve ($\pm 28\% \to \pm 9\% \to \pm 1.5\%$).
* **Acceptance Criteria:**
  * **Given** Lot 402 boots into Suburban Bungalow primary spawn (or eco-village Bell Tent fallback) with `BANK-LOT402-CHECKING = 2,000,000 cents`,
  * **When** Founder 01 drinks, eats (`D-4`), tends soil, and emits outward `0x01` UHAI telemetry (`#15` case 3, `#17`, `#19` PASS),
  * **Then** mass/exergy conserves, agronomy uncertainty narrows from $\pm 28\% \to \pm 1.5\%$, and `#hud-feel-strip` presents 1-to-5 qualitative feel cues cleanly.

---

#### Story 9.3: Recreation Zones, Social Leisure, `D-2` Gentle Burnout & `D-4` Starvation Preemption
* **ID:** `STORY-9.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 12 | **Quality Gate:** G1, G4
* **Live Status:** **`DONE`** (`StepRecreationAndBurnout` + `autonomous_self_sooth_active` + `D-2`/`D-4` Socratic preemption verified live in `#15` case 4 & `#20 SocraticPillarsOfActionTests` PASS; AC reconciled to zero modal lockouts & `D-2`/`D-4`).
* **User Story:** *As a player managing agent mental health, I want `[Recreation Zone]` areas to drain stress cleanly (`-25%/hr` solo, `-40%/hr` social), and during `BURNED_OUT` (`STATE_BURNOUT`) I want Founder 01 to retain dignified `D-2` gentle autonomy pushback (`76.48%` via `#hud-steward-thought`) alongside `D-4` `STARVATION_EMERGENCY` survival preemption and `AutonomousSelfSooth` anti-soft-lock.*
* **Technical Tasks:**
  1. Implement `RecreationZoneComponent` (`-2,500 bp/hr` solo, `-4,000 bp/hr` social leisure drainage, normalized `0..10,000 bp`).
  2. *(Reconciled V7.3 / `D-2` & `D-4`)* On `BURNED_OUT` (`stress_bp >= 7,500` or Energy Tier 1 / `STATE_BURNOUT`), trigger Emergency Warp Brake to `1x` and replace the obsolete hard modal `[BURNOUT: Agent refuses physical labor]` banner with **`D-2` Gentle Autonomy** (quartering `kDefaultPlayerNudgeBp = 2000u` to `+500 bp` Will / `+166 bp` Judgment -> `2,352 bp` [`23.52%`] act / `76.48%` dignified pushback expressed in `#hud-steward-thought`) plus **`D-4` `STARVATION_EMERGENCY`** (`hunger_bp < 2,000` bypassing monotony + injecting `+6,500 bp` survival Will surge on `SPOILED_CONSUMABLE` -> `3,913 bp` with `FOOD_ILLNESS_HAZARD`).
  3. Preserve Anti-Soft-Lock Rule 1 (zero-labor zone painting) & Rule 2 (`AutonomousSelfSooth` fallback at `-1,000 bp/hr` / `-10%/hr`).
* **Acceptance Criteria:**
  * **Given** Founder 01 hits `BURNED_OUT` or `STARVATION_EMERGENCY` (`#15` case 4 & `#20` PASS),
  * **When** `StepRecreationAndBurnout` and `ResolveSocraticAction()` step recovery and emergency intake,
  * **Then** zero modal freeze locks the UI, `D-2` yields dignified pushback (`2,352 bp`), `D-4` guarantees hydration/caloric survival, and `AutonomousSelfSooth` prevents deadlocks.

---

### Epic 10: Standardized Simulation Temporal Controls (`Pause / 1x / 2x / 5x / 10x`) & Runtime Hygiene
**Epic ID:** `EPIC-10` | **Total Estimate:** 17 Story Points (`3 Stories`: `7 + 5 + 5`, reconciled from legacy `2 Stories / 12 SP` §4 typo!) | **Priority:** P0 Critical | **Reconciled Live Baseline:** `3 DONE` (`10.1, 10.2, 10.3` — `#14 TimeWarpAndThrottlingTests`, `#15` case 5, & `#19` PASS)  
**Focus:** Decouple `g_ecs->progress()` logical tick sub-stepping inside `OasisApplication` from once-per-frame 60 Hz WebGPU rendering and DOM HUD updates via standardized Time-Warp controls (`{0, 1, 2, 5, 10}`), aggregate UHAI telemetry pushes once per frame, Emergency Warp Brakes, `ShouldEmitThrottledLog` (300 ticks), `--headless-ci` isolation, and canonical `1x` diurnal pacing (`28800ULL`).

---

#### Story 10.1: Standardized Decoupled Time-Step Multiplier (`Pause / 1x / 2x / 5x / 10x`), Aggregated UHAI Frame Push, Emergency Warp Brake & Net Trajectory Ticker
* **ID:** `STORY-10.1` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 / Sprint 14 | **Quality Gate:** G1, G4, G6
* **Live Status:** **`DONE`** (`TimeWarpState` `{0,1,2,5,10}`, aggregated UHAI emission, Emergency Warp Brake, & Net Trajectory Ticker verified live in `#14 TimeWarpAndThrottlingTests` & `#19` PASS).
* **User Story:** *As a player fast-forwarding through multi-day processes, I want standardized HUD controls (`{0, 1, 2, 5, 10}`) that sub-step simulation ticks cleanly without re-running WebGPU rendering or overflowing the UHAI ring buffer, paired with an automatic Emergency Warp Brake.*
* **Technical Tasks:**
  1. Standardize `TimeWarpState` (`core/time_warp_controller.hpp`): clamp strictly to `{0, 1, 2, 5, 10}`.
  2. Execute logical sub-steps cleanly decoupled from once-per-frame 60 Hz rendering and HUD updates inside `OasisApplication`.
  3. Aggregate `QUALITY_SIMULATED (0x01)` telemetry once per 60 Hz visual frame into UHAI.
  4. Implement Emergency Warp Brake downshift to `1x` and Live Net Trajectory HUD Ticker.
* **Acceptance Criteria:**
  * **Given** simulation runs at `10x` (`#14` PASS),
  * **When** 60 visual frames execute,
  * **Then** logical sub-steps scale deterministically with single-frame render/UHAI emission and instant crisis brake downshift to `1x`.

---

#### Story 10.2: Adaptive Log Throttling & Isolation of Hardcoded 60-Tick CI Exit
* **ID:** `STORY-10.2` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Dual Sprint 11 | **Quality Gate:** G2, G4
* **Live Status:** **`DONE`** (`ParseEngineCliOptions` `--headless-ci` & `ShouldEmitThrottledLog` `300`-tick throttle verified live in `#14 TimeWarpAndThrottlingTests` PASS; refactored cleanly into `OasisApplication`).
* **User Story:** *As a developer and player running Oasis interactively at 1x–10x speed, I want console logging throttled to logical epoch intervals (`300` ticks) and the 60-tick CI termination isolated behind `--headless-ci`.*
* **Technical Tasks:**
  1. Isolate `--headless-ci` / `--max-ticks <N>` cleanly inside `ParseEngineCliOptions` (`OasisApplication` / `oasis_application.hpp`, refactored from legacy `main.cpp`).
  2. Throttle periodic `spdlog` telemetry summaries via `ShouldEmitThrottledLog` (`300` logical ticks).
* **Acceptance Criteria:**
  * **Given** interactive launch vs. `./oasis_engine --headless-ci`,
  * **When** ticks advance past 60 and 300 (`#14` PASS),
  * **Then** interactive sessions never prematurely exit at tick 60, logs throttle to 300 ticks, and `--headless-ci` exits cleanly.

---

#### Story 10.3: Emscripten DOM-to-WASM Time Warp Bridge & Realistic `1x` Simulation Pacing (`BUG-11.1` / `BUG-11.2`)
* **ID:** `STORY-10.3` | **Points:** 5 SP | **Priority:** P0 Blocker | **Sprint:** Dual Sprint 12 & Sprint 14 Verification Gate | **Quality Gate:** G1, G4, G6
* **Live Status:** **`DONE`** (`CANONICAL_DIURNAL_CYCLE_TICKS = 28800ULL`, `window._oasisTimeWarpMultiplier` bridge, & stress calibration verified live in `#14 TimeWarpAndThrottlingTests` & `#15` case 5 PASS).
* **User Story:** *As a player running Oasis in the browser, I want `1x` to progress at a calm, playable human pace (`28800ULL` ticks/day), and clicking `[ || Pause ]..[ >>>> 10x ]` in `#time-warp-bar` to scale or pause simulation immediately.*
* **Technical Tasks:**
  1. Calibrate realistic diurnal pacing (`CANONICAL_DIURNAL_CYCLE_TICKS = 28800ULL`) without synthetic `tick % 15` Stress spam.
  2. Sync `window._oasisTimeWarpMultiplier` (`{0, 1, 2, 5, 10}`) cleanly into `OasisApplication` and `#time-warp-bar`.
* **Acceptance Criteria:**
  * **Given** `#time-warp-bar` controls active in browser/headless runs (`#14`, `#15` case 5 PASS),
  * **When** toggling multipliers across `0x..10x`,
  * **Then** simulation pacing reflects `28800ULL` cycles per day with zero artificial stress spam.

---

### Epic 11: Migration Waves & Legacy NPC Assimilation
**Epic ID:** `EPIC-11` | **Total Estimate:** 23 Story Points | **Priority:** P1 High | **Reconciled Live Baseline:** `3 PARTIAL` (`11.1, 11.2, 11.3` — `#16 MigrationWavesTests` PASS; V4 floats & `StepLegacyFrictionSystem` Socratic integration in progress)  
**Focus:** Model the demographic transition from solo Founder survival to a cooperative enclave while strictly respecting Sovereign Stack Layer Adjacency (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> L1b`), `MAX_PARCEL_NPCS = 16` population bounds, and Trust Ring cryptography: ingest zero-float V5 `MigrationWaveArrivalEvent` (`40B`) packets (`64B` `MigrationWaveSlot`), spawn Legacy NPCs at **`Ring R6 (Unverified Migrant)`**, integrate Socratic `StepLegacyFrictionSystem` (`STORY-21.2` closed), and advance migrants from **`R6 -> R3 -> R1`**.

---

#### Story 11.1: Layer 7 Migration Wave Ingress (`L7 -> ... -> L2 -> L1b`), `MAX_NPCS = 16` Population Cap & Dramatic Arrival UI
* **ID:** `STORY-11.1` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Dual Sprint 13 | **Quality Gate:** G2, G4, G6
* **Live Status:** **`PARTIAL`** (`MigrationWavesTests` `#16` PASS with `MAX_PARCEL_NPCS = 16` AND **Sprint 24 `S24-UHAI-V5-01` purged all V4 `MigrationWaveArrivalEvent` floats into zero-float V5 `40B` `UHAI_VERSION = 2` structs**; **remaining roadmap:** live L7 DES -> L3 CRDT multi-hop wave trigger keeps full story `PARTIAL`).
* **User Story:** *As Founder 01 establishing an enclave after my 3-day solo genesis phase, I want periodic Migration Waves originating in Layer 7 (`col-adversaryd` DES) and routed sequentially down the Sovereign Stack (`L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> L1b`) over UHAI to trigger a 12-hour Pre-Wave Horizon Warning, engage the Emergency Warp Brake, and spawn Legacy NPCs at the parcel boundary initialized at `Ring R6 (Unverified Migrant)` within the hard `SocialMutualAidComponent::MAX_NPCS = 16` population cap.*
* **Acceptance Criteria:**
  * **Given** Founder 01 has passed the 3-day solo genesis phase and `MigrationWaveArrivalEvent` packets (`initial_trust_ring = 6`) arrive via `L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> L1b` UHAI while running at `10x` Time Warp,
  * **When** Oasis consumes the `MigrationWaveSlot` frames (`#16` PASS),
  * **Then** the Emergency Warp Brake downshifts Time Warp to `1x`, NPC entities spawn at **`Ring R6 (Unverified Migrant)`** while strictly respecting `MAX_PARCEL_NPCS = 16` without array overflow (`test_migration_waves.cpp`).

---

#### Story 11.2: Legacy Mindset Friction, Stress Cascades & Behavioral Regression *(Reconciled w/ `STORY-21.2` & `D-5`)*
* **ID:** `STORY-11.2` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Dual Sprint 13 -> Unified w/ Sprint 23 (`STORY-21.2` & `21.3` Closed) | **Quality Gate:** G1, G3, G4
* **Live Status:** **`PARTIAL`** (`#16 MigrationWavesTests` `HOARDING_ACTIVE` / `RESERVE_POWER_DRAW` & 4-Needs Checklist PASS, AND **Sprint 23 `STORY-21.2`/`21.3` closed Socratic `NpcSocraticAgencyComponent` [`176B`] + `EvaluateNpcSocraticAction()` + `D-5` homestead-wide Sigma drops** [`#20` `5,192/8` PASS]; full multi-resident settlement drama soak keeps story `PARTIAL`).
* **User Story:** *As the simulation engine, I want unassimilated `Ring R6` Legacy NPCs to exhibit trauma/scarcity friction evaluated via the unified Socratic Pillars (`ToPersonalityWeightsFixed()` + `EpisodicMemoryRing` + `AgentMonotonyRing`), triggering hoarding/power regressions when unmet and feeding Lot 402's shared `D-5` drudgery counter as `R3`/`R1` residents.*
* **Acceptance Criteria:**
  * **Given** 3 `Ring R6` Legacy NPCs arrive during a cold snap (`#16` PASS) and later transition to `R3`/`R1` mutual aid (`STORY-21.2` / `21.3` CLOSED),
  * **When** their needs fail (`stress_bp` surges) or they drop repetitive chores (`TRIGGERS_DRUDGERY_DROP` / `UNCLAIM_GUILT_FREE`),
  * **Then** `R6` NPCs evaluate trauma caution cleanly (`~565 bp` cob attempt vs hoarding regressions), inspecting displays the qualitative 4-Needs Checklist, and `HUMAN_NPC` drops increment Lot 402's shared `D-5` `ergonomic_drop_counter_` (`test_migration_waves.cpp` & `test_socratic_pillars_of_action.cpp`).

---

#### Story 11.3: Two-Stage Trust Ring Onboarding (`R6 -> R3` via Layer 3 PoTW & `R3 -> R1` via Layer 5 FROST Ceremony)
* **ID:** `STORY-11.3` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Dual Sprint 13 | **Quality Gate:** G1, G3, G4, G6
* **Live Status:** **`PARTIAL`** (`MigrationWavesTests` `#16` PASS across `R6 -> R3 -> R1` promotions & **Sprint 24 `S24-UHAI-V5-01` purged `TrustRingPromotionEvent` floats into zero-float V5 `40B` `UHAI_VERSION = 2` structs**; **remaining roadmap:** real multi-party FROST threshold signatures in `col-kmsd` staged).
* **User Story:** *As Founder 01, I want `Ring R6` migrants who receive sheltered homeostasis and contribute physical labor to have their outward `QUALITY_SIMULATED (0x01)` work/shelter telemetry verified by Layer 3 (`col-storaged`) to earn promotion to `Ring R3 (Probationary Resident)` via Layer 5 (`col-kmsd`), and after 30 days in `R3`, I want existing `Ring R1` stewards to vouch for them via a 2-of-3 FROST threshold ceremony (`SCN-TAU-GENESIS`) to promote them to `Ring R1 (Vouched Steward)`.*
* **Acceptance Criteria:**
  * **Given** a `Ring R6` migrant is sheltered and fed for 7 consecutive days and completes $\ge 36,000,000,000,000\,\mu\mathrm{J}$ ($36.0\text{ MJ}$) of verified PoTW sweat-equity (`B_baseline` care remains strictly unconditional during assimilation),
  * **When** Layer 3 evaluates promotion eligibility,
  * **Then** Layer 3 triggers Layer 5 to emit the `R6 -> R3` promotion downward via `L5 -> L4 -> L3 -> L2 -> L1b` UHAI, and promotion from `R3 -> R1` occurs after $\ge 30$ simulated days in `R3` and completion of a Layer 5 2-of-3 FROST threshold signature ceremony (`test_migration_waves.cpp`).

---

### Epic 12: The Asynchronous Node Proxy Architecture, Dynamic 3-Role BPMN Loops & Temporal Workflow Scheduling (Sprint 14 & Sprint 28 Closure)
**Epic ID:** `EPIC-12` | **Total Estimate:** 22 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (22/22 SP Verified Sprint 28)`** (`12.1` `#34` `135/3` + `#35` `679/3` + `Test G` UDS `CRDT_DIGEST` PASS; `12.2` integer `trust_gates.json` evaluator `EvaluateTrustGateForBounty()` + `#14/#17/#19/#35` PASS; `12.3` 4-day `TemporalScheduleState` + consolidated Tab 3 `#l6-temporal-scheduler-container` via `col-commonsd` + `col-gatewayd` `POST /api/l6/v1/intent` & `GET /api/v1/snapshot` PASS; *note: C++20 `24B StateDeltaOp` `HlcClock` delta-CRDT convergence works cleanly while external Rust Automerge/Yrs FFI remains deferred on `SS-EP3-001` alongside historical `core/3_ledger/node_proxies.json` `ValueToken` snapshot schema*)  
**Focus:** Deprecate real-time lockstep multiplayer in favor of **Asynchronous Node Proxies (`core/3_ledger/node_proxies.json` + C++20 `24B StateDeltaOp` CRDT ledger)**, dynamic 3-role BPMN child-workflow spawning (`pea_garden_and_soup_lifecycles.bpmn.json` + `SharedStackRuntime` + integer `trust_gates.json` W3C DID gating), and a Multi-Day Temporal Workflow Scheduler projected through the **Shared Local Layer 6 Semantic Daemon (`col-commonsd` + `col-gatewayd` -> consolidated Tab 3 `#l6-temporal-scheduler-container`)**. Note: Phase 3B & `V7.4`–`V7.9` supersede legacy `ValueToken` / `double` balances with pure 64-bit fixed-point SI `_uj` / `_ml` registers.

---

#### Story 12.1: Asynchronous Node Proxy Architecture & `24B StateDeltaOp` CRDT Delta Sync (`core/3_ledger/node_proxies.json` $\to$ L3 `DeltaCrdtLedgerEngine`)
* **ID:** `STORY-12.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Dual Sprint 14 -> Closed in Sprint 28 | **Quality Gate:** G2, G3, G6
* **Live Status:** **`DONE`** *(Verified Sprints 24 & 28 — `node_proxies.json` [`storage_architecture.horizon_target = "layer3_automerge_crdt_gossipsub"` snapshot baseline], `StepAsyncNodeProxies`, `CreateSoloAutarkicNetwork()`, & zero-float `bpmn_scheduler.hpp` [`EmitProxyStateDeltaOps`, `ApplyStateDeltaOpToProxy`, `int64_t` `exergy_balance_uj`, `water_balance_ml`, `caloric_balance_uj`, `DeterministicCycleWaveBp()`] paired with `col-storaged/storaged_engine.hpp` [`24B StateDeltaOp`, `sizeof == 24 && alignof == 8 && trivially_copyable`, `HlcClock` `<= 500 ms` drift clamp, `std::map` `DeltaCrdtLedgerEngine` `100k`-op shuffle convergence, `p99 <= 10 ms`, integer FNV-1a `ComputeConvergenceDigest`/`Hex`] & live 6-daemon UDS `Test G` `CRDT_DIGEST` relay; verified by `#14` [`6,157/6`], `#34 UdsMultiDaemonIpcAndCrdtTests` [`135/3`], & `#35 ZeroAllocTickAndBpmnSyncTests` [`679/3`, ASan+UBSan PASS]; external Rust Automerge/Yrs FFI remains deferred on `SS-EP3-001`).*
* **User Story:** *As a player operating in my localized instance (`Node 0` on Lot 402), I want peer settlements represented as autonomous NPC Node Proxies (`Node 01 — Lot 404 Maya`, `Node 02 — Lot 406 Kael`, `Node 03 — Lot 408 Soren`) driven from `core/3_ledger/node_proxies.json` and synchronized deterministically via `24B StateDeltaOp` L3 HLC delta-CRDT operations.*
* **Technical Tasks:**
  1. Maintain `core/3_ledger/node_proxies.json` defining peer Node Proxy trajectories *(preserved snapshot alongside live C++20 64-bit SI delta-CRDT runtime; external Rust Automerge/Yrs FFI deferred on `SS-EP3-001`)*.
  2. *(Verified Sprint 24 & Closed Sprint 28)* Migrated `AsyncNodeProxy` & `StepAsyncNodeProxies` in `core/1_simulation/src/core/bpmn_scheduler.hpp` to zero-float 64-bit SI (`exergy_balance_uj`, `water_balance_ml`, `caloric_balance_uj`, `DeterministicCycleWaveBp()`) and added `CreateSoloAutarkicNetwork()`, `EmitProxyStateDeltaOps()`, & `ApplyStateDeltaOpToProxy()`.
  3. *(Closed Sprint 28)* Unified exact 24-byte `StateDeltaOp` (`hlc_timestamp`, `entity_id`, `property_id 1..5`, `op_type 0..3`, `reserved_pad`, `value_payload`) between `bpmn_scheduler.hpp`, `col-storaged/storaged_engine.hpp` (`DeltaCrdtLedgerEngine`, `100k`-op shuffle convergence, `<= 500 ms` HLC drift clamp), adjacent UDS relays (`Test G`), and `/api/l6/v1/intent` (`proxy_apply_crdt_delta`).
* **Acceptance Criteria:**
  * **Given** `Node 0` runs alongside Asynchronous Node Proxies (`core/3_ledger/node_proxies.json`) and shuffled/replayed `24B StateDeltaOp` CRDT streams,
  * **When** `StepAsyncNodeProxies`, `DeltaCrdtLedgerEngine`, and `ApplyStateDeltaOpToProxy` execute across `#14`, `#34`, `#35`, and live 6-daemon UDS `Test G`,
  * **Then** proxies converge bit-for-bit deterministically with `p99 <= 10 ms`, `> 500 ms` drift rejected, `SOLO_AUTARKIC` fast-path verified, and `0` real-time lockstep stalls (`135/3` & `679/3` PASS).

---

#### Story 12.2: BPMN-Driven Gameplay Loops, Collective Bounties & Pure-Integer `trust_gates.json` DID Credentials (`core/4_orchestrator` & `core/5_governance`)
* **ID:** `STORY-12.2` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 14 -> Closed in Sprint 28 | **Quality Gate:** G1, G3, G4, G6
* **Live Status:** **`DONE`** *(Verified Sprint 28 — `FulfillBpmnBountyForTask` + guarded overload preserving `#14` 2/3-arg signatures, `EvaluateBpmnTokensAndDependencies()` 3-role workflows in `pea_garden_and_soup_lifecycles.bpmn.json`, zero-float `bpmn_scheduler.hpp`, **AND Sprint 28 pure-integer milli-unit `core/5_governance/trust_gates.json` W3C DID + `SkillCredential` evaluator `EvaluateTrustGateForBounty()` [`1000` / `2850 <= 3000` milli-units via `std::map`]** wired across `SharedStackRuntime` + `test_zero_alloc_tick_and_bpmn_sync.cpp`; verified by `#14` [`6,157/6`], `#17` [`631`], `#19` [`3,065/9`], & **`#35` [`679/3` PASS]**).*
* **User Story:** *As `Node 0`, I want resource deficits generated by peer player-driven NPC Node Proxies evaluated by the Layer 4 BPMN 2.0 state machine runner (`core/4_orchestrator/ORCHESTRATOR_SPEC.md`) and pure-integer `trust_gates.json` W3C DID / Trust Ring gates (`core/5_governance/GOVERNANCE_SPEC.md`) and routed into my actionable task log as high-priority Collective Bounties.*
* **Technical Tasks:**
  1. Maintain `core/4_orchestrator/workflows/collective_homestead_bounties.bpmn.json` encoding the declarative BPMN 2.0 state machine graph (`StartEvent_PeerDeficitDetected -> ServiceTask_L5GateCheck -> ServiceTask_L3EscrowLock -> UserTask_Node0PhysicalExecution -> ServiceTask_L3PoTWSettlement -> EndEvent_BountySettled`).
  2. Maintain `core/5_governance/trust_gates.json` (`did:key` / `did:mesh`, `SkillCredential` `SolarMicrogridInstaller` / `KeylineHydrologySteward` / `SovereignKitchenSteward`, Dijkstra/Trust Ring milli-unit gates) and evaluate deterministically via pure-integer `EvaluateTrustGateForBounty()` (`2850 <= 3000`) in `bpmn_scheduler.hpp`.
  3. Implement `FulfillBpmnBountyForTask` (and DID-gated overload) in `core/1_simulation/src/core/bpmn_scheduler.hpp` integrated with dynamic 3-role BPMN evaluation (`EvaluateBpmnTokensAndDependencies()` across `PRIMARY_PRODUCTION`, `INPUT_SOURCING`, `ISSUE_REMEDIATION`), settling canonical fixed-point `_uj` PoTW exergy credits + Layer 5 Trust weight.
* **Acceptance Criteria:**
  * **Given** `Node 02 (Lot 406)` has an active `-1.6 kWh/day` electrical deficit routed as `BOUNTY-SOLAR-406` and `trust_gates.json` enforces W3C DID + `SkillCredential` + `<= 3000` milli-unit trust radius,
  * **When** `Node 0` passes `EvaluateTrustGateForBounty()` and executes `FulfillBpmnBountyForTask` (`action_id == 11` / `14`),
  * **Then** authorized stewards transition BPMN workflows `ACTUATE (L1b)` to `SETTLE (L3)` cleanly while uncredentialed peers are rejected deterministically (`#19` `3,065/9` & `#35` `679/3` PASS).

---

#### Story 12.3: Multi-Day Temporal Workflow Scheduler & Consolidated Layer 6 Tab 3 Companion Projection (`#l6-temporal-scheduler-container`)
* **ID:** `STORY-12.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Dual Sprint 14 -> Closed in Sprint 28 | **Quality Gate:** G1, G4, G6
* **Live Status:** **`DONE`** *(Verified Sprint 28 — Zero-float `TemporalScheduleState` [4-day schedule `days.size() == 4`, `day: 1..4`, `task_id: 1..5`] in `bpmn_scheduler.hpp` + `shared_stack_runtime.hpp` [`GET /api/v1/snapshot` `temporal_schedule.days[]` & `async_proxies.peer_nodes[]`; `POST /api/l6/v1/intent` actions `schedule_update_slot`, `schedule_lock_l5_gates`, `schedule_complete_task`, `proxy_apply_crdt_delta`]; consolidated **Tab 3 `#l6-panel-workflows` -> `#l6-temporal-scheduler-container`** [`_renderTemporalSchedulerSection` in `companion_l6.js`, `OasisQudtSiLocalizer` `kWh`/`L`/`kcal`/`MJ`, `0` `<progress>`/`claimant_did`/`escrow_mj`] + `daemon_client.js` [`updateScheduleSlot`, `lockScheduleL5Gates`, `scheduleCompleteTask`, `applyProxyCrdtDelta` + `#248` safe-integer `hlc_timestamp_ms` sync]; verified by `#14` [`6,157/6`], `#35` [`679/3`], `test_companion_json_schemas.py` [`15/15` + Sprint 28 hygiene], `node --check` `6/6`, & `WASM_REBUILD_AND_WEB_SYNC_OK`).*
* **User Story:** *As a player exercising dual control over my embodied simulation and The Collective, I want a Multi-Day Temporal Scheduling Interface (`Days 1–4`, Morning & Afternoon slots) projected safely through `#l6-companion-drawer` and Layer 6 Application Lenses served by `col-commonsd` + `col-gatewayd` (`:8090` dev HTTP / `:8443` TLS target)—never via a standalone Layer 4/5 web backend bypassing Layer 6.*
* **Technical Tasks:**
  1. *(Reconciled V7.3 / Closed V7.9)* Consolidated BPMN workflow scheduling & Asynchronous Node Proxy views into the shared **`#l6-companion-drawer` (`Tab 3 #l6-panel-workflows` -> `#l6-temporal-scheduler-container`)** (`companion_l6.js` + `daemon_client.js` + `daemon_worker.js` `SharedArrayBuffer`) routed strictly through `col-commonsd` + `col-gatewayd` (`POST /api/l6/v1/intent`, `HTTP 405` on direct L4/L5 mutation endpoints).
  2. Maintain zero-float `TemporalScheduleState`, `UpdateScheduleSlotTask`, `LockScheduleL5Gates`, and `StepTemporalSchedule` in `core/1_simulation/src/core/bpmn_scheduler.hpp` and `shared_stack_runtime.hpp`.
* **Acceptance Criteria:**
  * **Given** the player opens `#l6-companion-drawer` (`Tab 3 #l6-temporal-scheduler-container`), schedules multi-day tasks (`task_id 1..5`), locks Layer 5 gates, or dispatches a `+0.30 MJ` `24B StateDeltaOp` CRDT sync,
  * **When** `StepTemporalSchedule` and `POST /api/l6/v1/intent` execute across Day/Slot boundaries (`#14`, `#35`, & Sprint 28 JS/SAB harness),
  * **Then** scheduled workflows and CRDT updates dispatch deterministically through Layer 6 with QUDT units, safe-integer HLC sync (`> 500 ms` drift rejected), and zero `<progress>` bars (`6,157/6` & `679/3` PASS).

---

### Epic 13: Layer 6 Semantic Protocol & Multi-Lens Constellation (`EPIC-13` — 24 SP)
**Epic ID:** `EPIC-13` | **Total Estimate:** 24 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (24/24 SP Verified Sprint 26 Part B)`** (`13.1` `#28` **`59/3`** PASS; `13.2` `#29` **`37/4`** PASS; `13.3` `#30` **`44/3`** PASS; `GET/POST /api/l6/v1/{pantry,workshop,bakery}` + `POST /api/l6/v1/intent` all 12 actions; `daemon_client.js:351–529` & `companion_l6.js:311–318, 2379–2723`, `15/15` + Multi-Lens zero-bar/zero-DID hygiene PASS)  
**Focus:** Establish Layer 6 (`col-commonsd` + `col-gatewayd`) as an HTTP-like semantic protocol and societal compiler/decompiler (`CCI-1`, `CCI-3`), separating the shared local Layer 6 Semantic Daemon from the Constellation of specialized `AppCapabilityManifestV1` Application Lenses served over `/api/l6/v1/*`: ***The Pantry*** (`lens:pantry.perishable.v1`), ***The Workshop / Tool Crib*** (`lens:workshop.durable.v1`), and ***The Bakery / Communal Hearth*** (`lens:hearth.craft.v1`), operating identically across autonomous Oasis agents and real households.

---

#### Story 13.1: *The Pantry* Application Lens — Perishable Arrhenius TTL Curves, Weekend-Detour Demand Throttling & Pre-Spoilage Surplus Leases
* **ID:** `STORY-13.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 15 -> Closed in Sprint 26 Part B | **Quality Gate:** G1, G2
* **Live Status:** **`DONE`** *(Verified Sprint 26 Part B — `L6PantryInventorySlot` & `L6AnonymousDemandLease` in `src/stack/shared_stack_runtime.hpp`; `PantryPerishableBatchV50` [`128B`], `AnonymousAppetiteLeaseV50` [`64B`, `alignas(64)`], zero-`<cmath>` piecewise-linear integer Arrhenius LUT [`ComputeArrheniusDecayMultiplierBp()`: `273,150 mK = 5,000 bp`, `277,150 mK = 10,000 bp` 1.0x, `293,150 mK = 35,000 bp` 3.5x, `313,150 mK = 95,000 bp`, `< 1,400 bp` dry `1,000 bp` 0.1x], & `StepPantryArrheniusTtlDecay()` [`auto_surplus_offered = 1` at `0 < remaining_ttl_ms <= 86,400,000`] in `src/daemons/col-storaged/storaged_engine.hpp` [`std::map` deterministic store pending physical RocksDB TTL backend in Track A `SS-EP3`]; `StripDidAndMintZkAppetiteLease()` [`43,200,000 ms` TTL, `zk_ring_membership_tag`, zero plaintext DIDs] in `src/daemons/col-kmsd/kms_assimilation.hpp`; `PantryDetourState`, `SetPantryDetourPaused()`, & `ReapAndSyncDetourState()` [zero GPS/calendar/nag] in `src/daemons/col-commonsd/commons_engine.hpp`; `GET/POST /api/l6/v1/pantry` + `POST /api/l6/v1/intent` [`LENS_ACTION_SCOPE_MISMATCH` 400] in `gateway_server.hpp`; zero-bar `#l6-pantry-lens-container` in `companion_l6.js:311–318, 2379–2723` & `daemon_client.js:351–529`; verified by Catch2 **`#28 PantryTtlAndDetourLeasesTests` [`59` assertions across `3` test cases PASS]**, `test_companion_json_schemas.py` [`15/15` + Multi-Lens zero-bar/zero-DID hygiene PASS], & `30/30` full-host CTest PASS in `0.34 sec`).*
* **User Story:** *As Founder 01 managing perishable household food stocks (`item.fresh_pea_pods`, `item.mirepoix_roots`, `item.pasture_egg`, `item.bone_broth`, `item.pea_soup`), I want **The Pantry** Layer 6 Application Lens (`lens:pantry.perishable.v1` / `/api/l6/v1/pantry`) to track biological Arrhenius TTL decay, emit short-lived auto-expiring zero-knowledge pickup intent leases when larder stock crosses replenishment thresholds, automatically pause demand during spontaneous weekend detours with zero calendar surveillance, and offer pre-spoilage surplus shares to Ring $R_1$ neighbors before Layer 1 food waste occurs.*
* **Technical Tasks:**
  1. Define `L6PantryInventorySlot` (`alignas(8)` in `src/stack/shared_stack_runtime.hpp`, paired with `PantryPerishableBatchV50` in `src/daemons/col-storaged/storaged_engine.hpp`) storing `item_id`, `batch_minted_sim_s`, `nominal_ttl_sim_s` (`259,200 s` chilled soup vs. `>31,536,000 s` cured `item.split_peas_dry` at `<1,400 bp` moisture), `remaining_ttl_sim_s`, `storage_temp_mk` (`277,150 mK` / `4.0°C` in `arch.refrigerator_larder` vs. `293,150 mK` / `20.0°C` counter accelerating decay $3.5\times$), `quantity_units`, `replenish_threshold_units`, `moisture_content_bp`, `surplus_lease_offered`, and `detour_paused`.
  2. Implement continuous Arrhenius TTL decay in fixed-point SI:
     $$\mathrm{TTL}_{\mathrm{rem}}(t + \Delta t) = \max\!\left(0,\; \mathrm{TTL}_{\mathrm{rem}}(t) - \Delta t \cdot \exp\!\left(\frac{\kappa_{\mathrm{Arrhenius}} \cdot (T_{\mathrm{storage}} - T_{\mathrm{ref}})}{1000}\right)\right)$$
     *(Sprint 26B Code-Truth Note: `ComputeArrheniusDecayMultiplierBp()` and `StepPantryArrheniusTtlDecay()` in `storaged_engine.hpp` execute zero-`<cmath>` fixed-point integer ms/s LUT decay without `std::exp`, yielding `0` binary float opcodes in `col_storaged.o`.)*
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
* **ID:** `STORY-13.2` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 15 -> Closed in Sprint 26 Part B | **Quality Gate:** G2, G4
* **Live Status:** **`DONE`** *(Verified Sprint 26 Part B — `L6WorkshopAssetRecord` & `L6PersonalSlotSession` in `src/stack/shared_stack_runtime.hpp`; `WorkshopDurableToolTwinV50` [`128B`], `HardwareFleetTier`, calendar-agnostic `RecordWorkshopToolUsage()` [`0 bp` idle wear; `calibration_due_flag = 1` at `wear_accum_bp >= 8,500` or `calibration_drift_bp >= 500`], & overflow-safe `ComputeEcologicalReplacementCostUj()` in `src/daemons/col-storaged/storaged_engine.hpp`; `ComputeTotalProductionCostVector()` [`COL-CPROD-V5.0` SHA-256 CID] & `AuthorizePersonalSlotIntent()` [metering spindle `uJ` & blade wear while silently dropping `craft_object_label` for $R_0$ creative privacy] in `src/daemons/col-commonsd/commons_engine.hpp`; `GET/POST /api/l6/v1/workshop` + `POST /api/l6/v1/intent` in `gateway_server.hpp`; `#l6-workshop-lens-container` [Stage 4 `COL-CPROD-V5.0` read-back & zero-object privacy] in `companion_l6.js:311–318, 2379–2723` & `daemon_client.js:351–529`; verified by Catch2 **`#29 WorkshopWearAndPersonalSlotTests` [`37` assertions across `4` test cases PASS]**, `test_companion_json_schemas.py` [`15/15` PASS], & `30/30` full-host CTest PASS in `0.34 sec`).*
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
* **ID:** `STORY-13.3` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 15 -> Closed in Sprint 26 Part B | **Quality Gate:** G1, G5
* **Live Status:** **`DONE`** *(Verified Sprint 26 Part B — `DemandCommitmentTier`, `AnonymousAppetiteLeaseV50` [`64B`, `alignas(64)`], `StoreAnonymousAppetiteLease()`, `ReapExpiredAppetiteLeases()`, & `GetActiveAppetiteLeases()` in `storaged_engine.hpp`; `StripDidAndMintZkAppetiteLease()`, `VerifyZkAppetiteLeaseDisjointness()`, `EvaluateNodeScopedGovernanceWeightBp()`, `CanCastInternalNodeBallot()`, & `EvaluateDualLoopRecipeGovernanceVote()` [enforcing strictly `0 bp` internal governance weight for `EXTERNAL_CONSUMER_NP` vs. `10,000 + rep_bp` for `NODE_MEMBER_NS`] in `src/daemons/col-kmsd/kms_assimilation.hpp`; `ScheduleDualLoopBakeryCycle()` [`8500/1500 bp` yielding 17 staple / 3 *montage* slots, Bigelow $F_0 \ge 347,150\,\mathrm{mK}$ & $\ge 120,000\,\mathrm{ms}$] & `EvaluateMontageShelfClearance()` [`>= 8,500 bp`, `<= 200 bp` spoilage, Bigelow verified] in `src/daemons/col-commonsd/commons_engine.hpp`; `GET/POST /api/l6/v1/bakery` + `POST /api/l6/v1/intent` in `gateway_server.hpp`; `#l6-bakery-lens-container` [zero `<progress>` bars, QUDT localized] in `companion_l6.js:311–318, 2379–2723` & `daemon_client.js:351–529`; verified by Catch2 **`#30 DualLoopBakeryMontageTests` [`44` assertions across `3` test cases PASS]**, `scripts/lint_anti_bleed.sh` [`std::unordered_map` ban & `AnonymousAppetiteLeaseV50 == 64` PASS], & `30/30` full-host CTest PASS in `0.34 sec`).*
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
**Epic ID:** `EPIC-14` | **Total Estimate:** 26 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (26/26 SP Verified Sprint 27)`** (`14.1` `#31` **`57/4`** PASS; `14.2` `#32` **`52/3`** PASS; `14.3` `#33` **`41/3`** PASS; `GET/POST /api/l6/v1/envelope` + `POST /api/l6/v1/intent` all 8 actions; `daemon_client.js:393–399, 473–520, 575` & `companion_l6.js:320–321, 2730–2941`, `15/15` + Envelope `1 cB = 0.1 dBA` hygiene PASS)  
**Focus:** Decouple Layer 5 institutional governance from Layer 2 spatial coordinates on Lot 402 (`CCI-4`), wrapping overlapping child nodes (`node-01` Solo Studio, `node-02` Maker Bench, `node-03` Agro-Garden, `node-04` Household Hearth) under the fractal domain-blind **Enveloping Node Hypervisor** (`node-00:lot402-envelope` $\to$ `envelope:oak-cul-de-sac-street` $\to$ `envelope:cascadia-watershed`), structured around the **Four Constitutional Pillars of Layer 5** and **Two-Speed Jurisprudence**.

---

#### Story 14.1: `EnvelopingNodeHypervisor` (`node-00:lot402-envelope`) & Domain-Blind Acoustic, Power, Thermal & Spatial Capability Leases
* **ID:** `STORY-14.1` | **Points:** 9 SP | **Priority:** P0 | **Sprint:** Sprint 16 -> Closed in Sprint 27 | **Quality Gate:** G1, G4
* **Live Status:** **`DONE`** *(Verified Sprint 27 — `LeasePriorityTier`, `EnvelopeScaleTier`, `EnvelopingBoundaryLeaseV50` [`200B`, `alignas(8)`], `BoundingBoxesOverlap3dMm()`, & domain-blind `EnvelopingNodeHypervisorEngine` in `src/daemons/col-kmsd/kms_assimilation.hpp` + `shared_stack_runtime.hpp`; `EnvelopingPartitionTelemetryFrameV50` [`64B`, `alignas(64)`], `EnvelopeHazardClass`, `ProvenanceDecision`, `EvaluateTelemetryProvenance()`, & `EvaluateBoundaryTelemetryFrame()` in `col-telemetryd/airgap_filter.hpp` while preserving `HardwareAirgapFilter::Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` strictly `0x02`-only; enforcing `420 cB` Quiet Lease, `550 cB` workshop day, `380 cB` night curfew, `-350 cB` garage baffle dropping `750 cB -> 400 cB <= 420 cB`, `360 cB` quiet tool, & `9,600,000 mW` breaker cap [`std::map` deterministic store]; `GET/POST /api/l6/v1/envelope` + `POST /api/l6/v1/intent` [`LENS_ACTION_SCOPE_MISMATCH` 400]; `#l6-envelope-lens-container` in `companion_l6.js:320–321, 2730–2941` & `daemon_client.js:393–399, 473–520, 575`; verified by Catch2 **`#31 EnvelopingNodeBoundaryLeasesTests` [`57` assertions across `4` test cases PASS]**, `#3` [`7,416/6` PASS], & `33/33` full-host CTest PASS in `0.33 sec`).*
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
* **ID:** `STORY-14.2` | **Points:** 9 SP | **Priority:** P0 | **Sprint:** Sprint 16 -> Closed in Sprint 27 | **Quality Gate:** G3, G4
* **Live Status:** **`DONE`** *(Verified Sprint 27 — Four Constitutional Pillars [`L5SurfaceAllocationPolicy` `default_lease_ttl_sim_s = 7200`, `L5WorkCapabilityMatrix::EvaluateDualKeyInterlock()` w/ $R_i(0)=0$ onboarding, `L5ProcessVoiceCharter`, `L5JurisprudenceKernel` `TIER_0..TIER_3`], `PreemptionReceiptRecordV50` [`64B`, `alignas(64)`, `std::map` only] + `RecordPreemptionReceipt()` in `storaged_engine.hpp`, & `< 100 ms` `EvaluateFastPathHazardPreemption()` in `col-execd/execd_self_host.hpp` [preempting Tier 2/3 leases on `820 cB` (`82.0 dBA`) emergency wet-vac, rejecting `0x01` SITL telemetry with `SITL_AIRGAP_VIOLATION`, & clearing `fast_path_hazard_active_` when emergency lease expires]; verified by Catch2 **`#32 L5FastPathHazardPreemptionTests` [`52` assertions across `3` test cases PASS]** & `33/33` full-host CTest PASS in `0.33 sec`).*
* **User Story:** *As an Enveloping Node and Guild member, I want every Layer 5 node policy structured around the **Four Constitutional Pillars** (*Surface Allocation*, *Work Capabilities*, *Process Voice*, *Jurisprudence Rules*) with mandatory finite lease TTLs to prevent starvation and sub-100ms Fast-Path Layer 2 hazard preemption so safety emergencies override quiet or discretionary leases instantaneously.*
* **Technical Tasks:**
  1. Refactor `L5GovernedAsset` and `EnvelopingNodeHypervisor` in `src/stack/shared_stack_runtime.hpp` and `col-kmsd` around the **Four Constitutional Pillars**:
     * **Pillar 1 (`L5SurfaceAllocationPolicy`):** Finite lease TTLs (`default_lease_ttl_sim_s = 7200`, cooldown guards), `GardenPlotScope` / floor polygons, quotas, and thermodynamic priority ordering ($F_{\mathrm{eco}} \succ B_{\mathrm{baseline}} \succ \text{Federated Mutual Aid} \succ \text{Local Discretionary} \succ \Phi_t\text{ Export}$).
     * **Pillar 2 (`L5WorkCapabilityGate`):** Separates operational execution credentials (`Scenario Kappa` Tier-0 unsupervised & Tier-1 co-signed mentor dual-key tasks) from Process Voice so newcomers/migrants ($R_i(0)=0$) earn $\Delta V$ and build $R_i(t)$ safely from Day 1.
     * **Pillar 3 (`L5ProcessVoiceWeight`):** Scopes $V_i(t) = 1 + R_i(t)$ to Node Membership ($N_s$) for BPMN workflow amendments.
     * **Pillar 4 (`L5JurisprudenceKernel`):** Encodes Fast-Path preemption tiers (`LeasePriorityTier`: `TIER_0_LIFE_AND_STRUCTURAL_SAFETY` through `TIER_3_DISCRETIONARY_SOLAR_BATCH`) and Slow-Path Semantic Diff escalation.
  2. Implement **Fast-Path Hazard Preemption** in `col-execd` and `EnvelopingNodeHypervisor`: when Layer 2 hazard telemetry routed via Layer 3 trips Tier 0 (burst-pipe emergency wet-vac at `820 cB` [`82.0 dBA` at `1 cB = 0.1 dBA`], kiln over-temp dump, smoke/anaphylactic interlock) or Tier 1 (cold-chain `< 277,150 mK` or Bigelow `< 347,150 mK` excursions), preempt active Tier 2/3 leases (`preempted_by_hazard = 1`) in `< 100 ms` with zero ballot delay and log a preemption receipt to `col-storaged`.
* **Acceptance Criteria:**
  * **Given** `node-01` holds a Tier 2 Studio Quiet Lease (`default_lease_ttl_sim_s = 7200`) and a simulated Layer 2 water-ingress hazard (`TIER_0_LIFE_AND_STRUCTURAL_SAFETY`) activates an emergency `820 cB` wet-vac task,
  * **When** `L5JurisprudenceKernel` and `col-execd` evaluate lease preemption and TTL expiration,
  * **Then** the Quiet Lease is preempted in `< 100 ms` with zero human vote delay, and any unpreempted Tier 2 lease expires cleanly at `7,200 sim-s` without starving `node-02`, verified by Catch2 target `test_l5_fast_path_hazard_preemption.cpp`.

---

#### Story 14.3: Slow-Path Dispute-to-Precedent Semantic Diff Compilation & Fractal Street/Watershed Envelopes
* **ID:** `STORY-14.3` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 16 -> Closed in Sprint 27 | **Quality Gate:** G5
* **Live Status:** **`DONE`** *(Verified Sprint 27 — `EvaluateSafetyCriticalCalibrationBallot()` [`1 + R_i(t)` quorum + $\sum R_{i,\mathrm{bp}} \ge R_{\min,\mathrm{safety}}$], 3-tier Fractal Hierarchy [`node-00:lot402-envelope` `9,600,000 mW` -> `envelope:oak-cul-de-sac-street` `50,000,000 mW` / `<= 380 cB` -> `envelope:cascadia-watershed` `F_eco >= 8,000 bp`], & single-flight yield coalescer in `col-kmsd/kms_assimilation.hpp`; `EnvelopePrecedentCompiler` [`FormatContentionDocket`, `FormatUnmappedConflictDocket`, `EvaluateAndCompilePrecedent` w/ `"COL-PRECEDENT-V5.0\0"` SHA-256 `cid:sha256:`] in `col-commonsd/commons_engine.hpp`; `PrecedentGuardPredicateTable` [`CompiledPrecedentRuleV50` `< 1 ms` auto-resolution] in `col-execd/execd_self_host.hpp`; `GET/POST /api/l6/v1/envelope` + `#l6-envelope-lens-container` `[data-env-ratify]`; verified by Catch2 **`#33 L5SlowPathPrecedentCompilationTests` [`41` assertions across `3` test cases PASS]**, `test_companion_json_schemas.py` [`15/15` + `LensEnvelopeHypervisorState` `1 cB = 0.1 dBA` hygiene PASS], & `33/33` full-host CTest PASS in `0.33 sec`. Deterministic in-process `std::map` runtime executes pending physical multi-daemon `l4_l5.sock` UDS sockets tracked in Track A `SS-EP12-002`/`SS-EP14`.)*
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
**Epic ID:** `EPIC-15` | **Total Estimate:** 24 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (24/24 SP Verified Sprint 29)`** (`STORY-15.1` **`#36`** `41/3` PASS; `STORY-15.2` **`#37`** `30/2` PASS; `STORY-15.3` **`#38`** `94/2` incl. 180-mo soak PASS; `col_adversaryd --run-chaos-suites` **`[CHAOS PASS]`**; `ToolTwinCapabilityV50` `40B` in `content_registry.hpp` + `core_catalog.json` w/ `0` `FORBIDDEN_FIAT_TOKENS` & `0` tick allocs in ASan `#35` `679/3`; dual-routed `/api/l6/v1/workshop` + `/intent` `hardware_fleet`; Workshop Fleet UI `#l6-ws-fleet-asset-select`; *explicit scope: deterministic C++20 simulation/stack state, PoTW ledger, soak & Chaos DES verified natively; physical Modbus/SocketCAN/`ATECC608A` hardware drivers stay deferred on Track A*)  
**Focus:** Eliminate fake RPG "+25% speed" tech trees completely (`CCI-6`). Ground physical progression out of the starting `$20,000` (`2,000,000 cents`) `BANK-LOT402-CHECKING` reserve in authentic physical reliability: **Tier 1: `SCAVENGED_L7_SHIMMED`** (4 structural friction penalties) $\to$ **Tier 2: `RIGHT_TO_REPAIR_HYBRID`** (open ESP32/RISC-V retrofit kits as first-class Layer 3 Proof of Stewardship) $\to$ **Tier 3: `NATIVE_OPEN_SPEC`** (predictive 5-minute local Maker Bench swaps and **Zero-Stat Liberation** of Dr_Sofia's boundless time).

---

#### Story 15.1: Scavenged Layer 7 Fleet Friction Penalties (Parasitic L2 Shims, Blind Hard-Blocks, L7 Tribute Escalation & L3 ERC Spikes)
* **ID:** `STORY-15.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 16 -> Closed in Sprint 29 | **Quality Gate:** G1, G5
* **Live Status:** **`DONE`** *(Verified Sprint 29 — `YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08` in `uhai_ring_buffer.hpp` [`TOTAL_SHM_SIZE == 65,728`, `UpwardYieldPacket == 456` invariant]; zero-float `HardwareFleetProvenanceBandV50` + `EvaluateFleetProvenanceBand(uint8_t)` in `src/daemons/col-telemetryd/airgap_filter.hpp` preserving `HardwareAirgapFilter::Evaluate(uint8_t)` strictly `0x02`-only [`#3` `7,416/6`]; `EvaluateScavengedBlindHardBlock()` in `execd_self_host.hpp` [`"cid:anon:l4-execd-bom-lease"`, `0` DID, `4,500–18,000 cents` + `172,800s` (48h) stall + `3,600 cents` fallback meal if tiffins empty + `+450 bp` ERC]; `AdversaryEventType::SCAVENGED_HARDWARE_TRIBUTE = 31`, `ScavengedHardwareTributeEvent`, & 3 Chaos Suites via `col-adversaryd --run-chaos-suites` [`[CHAOS PASS]` `dormant_capture_blocked=1 vote_share_bp=229 | burst_pipe_preempted_under_100ms=1 latency_ms=12 | scavenged_blind_fault_verified=1 tribute_cents=12000 meal_cents=3600 erc_bp=450`]; `core_catalog.json` `tool_twin_capability` + `content_registry.hpp` `ToolTwinCapabilityV50` [`sizeof == 40u`, `alignof == 8u`]; Lot 402 `tool.sealed_laser_03` [`0x04`, `+18,000 mW` baseline inside `+12,000–45,000 mW` band, `180 sim-s` lag, `±1,800 bp`]; dual-routed `workshop_step_fleet_fault` + `companion_l6.js` `#l6-ws-fleet-asset-select` / `#l6-ws-fault-btn` + `daemon_client.js` `stepWorkshopFleetFault()`; Catch2 **`#36 ScavengedL7HardwareFrictionTests` [`41` assertions / `3` test cases PASS]** & `38/38` host CTest PASS [`0.37s`]).*
* **User Story:** *As Founder 01 bootstrapping Lot 402 on salvaged off-the-shelf appliances out of my `$20,000` Legacy Bank reserve, I want scavenged Layer 7 hardware (`SCAVENGED_L7_SHIMMED`) to impose four authentic physical/cybernetic penalties—Parasitic Layer 2 Shims, Blind Hard-Blocks against ticking Pantry TTLs, Layer 7 Fiat Tribute Escalation, and Layer 3 ERC Scrap Spikes—so overcoming planned obsolescence drives gameplay without fake speed buffs.*
* **Technical Tasks:**
  1. *(Completed Sprint 29)* Added `HardwareFleetTier` (`SCAVENGED_L7_SHIMMED = 0`, `RIGHT_TO_REPAIR_HYBRID = 1`, `NATIVE_OPEN_SPEC = 2`), `HardwareFleetTierCode`, `ToolTwinCapabilityV50` (`40B`, startup-parsed into `EntityArchetypeDef` inside `content_registry.hpp` w/ `0` `FORBIDDEN_FIAT_TOKENS` in `core_catalog.json`), `L2SensorRegister`, and `L6WorkshopAssetRecord` (`src/stack/shared_stack_runtime.hpp`).
  2. *(Completed Sprint 29)* Implemented all **Four Structural Friction Penalties** on `SCAVENGED_L7_SHIMMED` hardware:
     * **Penalty 1 (`ParasiticShimOverhead`):** External current clamp + surface-taped thermistor draws `+12,000–45,000 mW` (`+18,000 mW` Lot 402 household baseline) continuous phantom standby load from the 48V solar bus (`total_exergy_accounted_uj`), lags true core temp by `180 sim-s` with `±1,800 bp` diagnostic uncertainty, and emits manual `UnmodeledStepAdapter` steward prompts.
     * **Penalty 2 (`BlindWearHardBlock`):** Zero internal wear registers hide `bearing_wear_bp` / `capacitor_esr_bp` until `10,000 bp` failure strikes mid-batch, halting Layer 4 (`YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08`) while *The Pantry*'s Arrhenius TTL clocks keep ticking down toward spoilage.
     * **Penalty 3 (`L7TributeEscalation`):** Missing open CAD geometry routes faults up the Intent U-Turn (`L4 -> L5 -> L6 -> L7`) as `GreenAmazonProcurementIntent` across `l6_l7.sock`, debiting `$45.00–$180.00` (`4,500–18,000 cents`) from `BANK-LOT402-CHECKING` and stalling `172,800 sim-s` (48h) for external courier delivery (triggering `$36.00` / `3,600 cents` fallback Ready-Meal drain if tiffins run dry).
     * **Penalty 4 (`ErcScrapPenalty`):** Discarding sealed/potted assemblies over a `$2.00` seal spikes node $\lambda_{\mathrm{ERC}}$ by `+450 bp` while minting `0` local $\Delta V$ or $R_i(t)$.
* **Acceptance Criteria:**
  * **Given** a `SCAVENGED_L7_SHIMMED` (`0x04`) induction range and refrigerator running a 24h broth simmer and larder hold on Lot 402,
  * **When** hidden `bearing_wear_bp` reaches `10,000 bp` mid-batch,
  * **Then** the appliance drains `+12,000–45,000 mW` (`+18,000 mW` baseline) parasitic shim watts with `180 sim-s` lag and `±1,800 bp` uncertainty, triggers a blind mid-batch hard-block (`YieldReason 0x08`) while *The Pantry*'s perishable TTL decays, escalates a `4,500–18,000 cents` Green Amazon repair charge + 48h stall (+ `3,600 cents` Ready-Meal fallback when empty) against `BANK-LOT402-CHECKING`, and spikes $\lambda_{\mathrm{ERC}}$ by `+450 bp` with zero $\Delta V$, verified by Catch2 target `#36 test_scavenged_l7_hardware_friction.cpp` (`41/3` PASS) & `col-adversaryd --run-chaos-suites`.

---

#### Story 15.2: Right-to-Repair Hybrid Retrofit Kits as First-Class Layer 3 Proof of Stewardship
* **ID:** `STORY-15.2` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 16 -> Closed in Sprint 29 | **Quality Gate:** G1, G5
* **Live Status:** **`DONE`** *(Verified Sprint 29 — `136B alignas(8) ProofOfStewardshipRetrofitRecordV50` [`static_assert(sizeof == 136 && alignof == 8 && standard_layout && trivially_copyable)`], `std::map` `retrofit_records_`, & `RecordRightToRepairRetrofit()` [strictly requiring `0x08` + `rescued_chassis_embodied_exergy_uj > 0` + `pre > post` ERC reduction, rejecting synthetic/zero-delta claims] in `src/daemons/col-storaged/storaged_engine.hpp` preserving `sizeof(WorkshopDurableToolTwinV50) == 128` [`#29` `37/4`]; `CreditStewardRightToRepairBonusBp()` [`+240 bp` $\Delta R_i$ into `NodeMemberVoiceStateV50`] in `src/daemons/col-kmsd/kms_assimilation.hpp`; `EvaluateHybridAdvanceAlert()` [`>= 8,500 bp`, `$0` tribute] in `execd_self_host.hpp`; `tool.lathe_hybrid_02` seeded `0x08`, `3,600 mW` [`-80%`], `±300 bp`, `$0` tribute; dual-routed `workshop_install_retrofit_kit` across `/api/l6/v1/workshop` & `/intent` [`HTTP 400` w/ refreshed state on synthetic rejects]; `daemon_client.js` `installWorkshopRetrofitKit()` & `companion_l6.js` `#l6-ws-retrofit-btn` / `136B` receipt badge; Catch2 **`#37 RightToRepairHybridPotwTests` [`30` assertions / `2` test cases PASS]**).*
* **User Story:** *As a steward rescuing heavy scavenged chassis from landfill obsolescence, I want designing and installing open ESP32/RISC-V Layer 2 replacement boards and 3D-printable metric adapter brackets (`RIGHT_TO_REPAIR_HYBRID`) to eliminate blind hard-blocks, cut parasitic watts by 80%, and mint first-class Layer 3 Proof of Stewardship ($\Delta V$) and Layer 5 reputation ($R_i(t)$).*
* **Technical Tasks:**
  1. *(Completed Sprint 29)* Wired `wf:zero_alpha_retrofit_kit` transition across `SCN-ZERO-SOFTWARE` (`node-01:office-coordinator`, `arch.homelab_cad_workstation`) and `SCN-ALPHA-FAB` (`node-02:garage-fab`, `arch.woodshop_joinery_workbench`, `arch.induction_hearth_stove` twin) in `shared_stack_runtime.hpp` & `core_catalog.json`.
  2. *(Completed Sprint 29)* Installing `RetrofitKitArtifact` (`workshop_install_retrofit_kit`) transitions the appliance from `SCAVENGED_L7_SHIMMED` (`0x04`) to `RIGHT_TO_REPAIR_HYBRID` (`0x08`): exposes live L2 telemetry (`diagnostic_uncertainty_bp` drops from `±1,800 bp` to `±300 bp`, `thermal_lag_sim_s -> 0`), cuts parasitic standby draw by `-80%` (`18,000 -> 3,600 mW`), eliminates Layer 7 maintenance tribute (`$0`), and replaces blind failures with `8,500 bp` advance wear alerts (`EvaluateHybridAdvanceAlert()`).
  3. *(Completed Sprint 29)* Recorded `136B` `ProofOfStewardshipRetrofitRecordV50` (`storaged_engine.hpp`: `RecordRightToRepairRetrofit()`), minting Layer 3 $\Delta V$ proportional to `rescued_chassis_embodied_exergy_uj` and avoided $\lambda_{\mathrm{ERC}}$, and awarding `+240 bp` Layer 5 $\Delta R_i$ (`CreditStewardRightToRepairBonusBp()` in `kms_assimilation.hpp`) across the Fab & Software guilds.
* **Acceptance Criteria:**
  * **Given** a `SCAVENGED_L7_SHIMMED` (`0x04`) appliance on Lot 402 is retrofitted via `wf:zero_alpha_retrofit_kit`,
  * **When** the open ESP32/RISC-V controller and metric adapter register with `col-telemetryd` (`QUALITY_RETROFIT_HYBRID`, `0x08`) and `col-storaged`,
  * **Then** diagnostic uncertainty drops `±1,800 bp -> ±300 bp`, parasitic standby draw falls by `-80%`, blind mid-batch hard-blocks convert to `8,500 bp` advance alerts with `$0` L7 tribute, synthetic retrofits fail deterministic validation, and `ProofOfStewardshipRetrofitRecordV50` mints Layer 3 $\Delta V$ + `+240 bp` Layer 5 $\Delta R_i$, verified by Catch2 target `#37 test_right_to_repair_hybrid_potw.cpp` (`30/2` PASS).

---

#### Story 15.3: Native Open-Spec Collective Fleet, Predictive 5-Minute Maker Bench Swaps & Zero-Stat Liberation
* **ID:** `STORY-15.3` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 16 -> Closed in Sprint 29 | **Quality Gate:** G1, G4
* **Live Status:** **`DONE`** *(Verified Sprint 29 — `HardwareFleetProvenanceBandV50` `0x02` `NATIVE_OPEN_SPEC` [`0 mW` shim draw, `0 sim-s` lag, `±50 bp` uncertainty, `9,000 bp` predictive swap threshold] in `airgap_filter.hpp`; `EvaluatePredictiveOpenSpecSwap()` [`wear_accum_bp >= 9,000` -> predictive `300 sim-s` (5-min) `wf:fab_predictive_metric_seal` swap during idle solar peaks, `0` mid-batch interrupts over `180-month` (5-year) soak, `$0.00/mo` L7 parts bleed locking `BANK-LOT402-CHECKING` at `999+` mo runway `zero_net_bill_achieved == true`, invariant Bigelow `>= 347,150 mK` / `>= 120,000 ms`] in `execd_self_host.hpp`; `tool.cnc_mill_01` [`0x02`, `0 mW`, `±50 bp`] + `arch.woodshop_joinery_workbench` & `arch.homelab_cad_workstation` catalog twins; dual-routed `workshop_upgrade_open_spec` + `daemon_client.js` `upgradeWorkshopOpenSpec()` + `companion_l6.js` `#l6-ws-openspec-btn` + `Zero-Stat Liberation` KPI + `test_sprint29_workshop_hardware_fleet_and_catalog_hygiene()`; Catch2 **`#38 NativeOpenSpecZeroStatLiberationTests` [`94` assertions / `2` test cases PASS incl. 180-mo accelerated soak]**).*
* **User Story:** *As a steward transitioning Lot 402 to **Native Open-Spec Collective Appliances** (`NATIVE_OPEN_SPEC`), I want continuous Layer 2 RPM and bearing/seal wear telemetry to schedule predictive 5-minute metric part swaps on Garage Node 02 during idle solar peaks—eliminating surprise maintenance interrupts and fiat parts bleed (`$0.00/mo`) without inventing fake RPG speed buffs.*
* **Technical Tasks:**
  1. *(Completed Sprint 29)* Modeled `NATIVE_OPEN_SPEC` (`0x02`) appliances (`0 mW` parasitic shim draw, `±50 bp` diagnostic uncertainty) built to uniform metric (`M6`/`M8`) and Gastronorm/ISO specs in `shared_stack_runtime.hpp`, `airgap_filter.hpp`, & `core_catalog.json`, streaming motor RPM and `wear_accum_bp` continuously from Layer 2 through Layer 3 to Layer 4.
  2. *(Completed Sprint 29)* Triggered `EvaluatePredictiveOpenSpecSwap()` when `wear_accum_bp >= 9,000` for a predictive 5-minute (`300 sim-s`) `INPUT_SOURCING` sub-workflow (`wf:fab_predictive_metric_seal`) on `node-02:garage-fab` during idle afternoon solar peak—completing replacement before any mid-batch failure occurs (**Zero-Stat Liberation**).
  3. *(Completed Sprint 29)* Enforced invariant Layer 1 physical thermodynamics across all 3 tiers (`Bigelow >= 347,150 mK` / `>= 120,000 ms` pasteurization hold time and $c_p \approx 4,184\,\mathrm{J/(kg\cdot K)}$), proving over a `180-month` (5-year) accelerated soak (`#38`) that `0 mW` shim draw + `±50 bp` precision drop L7 parts bleed to `$0.00/mo`, lock `BANK-LOT402-CHECKING` runway at `999+ months` (`zero_net_bill_achieved == true`), and eliminate surprise workflow interrupts (`0`).
* **Acceptance Criteria:**
  * **Given** Lot 402 operates a `NATIVE_OPEN_SPEC` (`0x02`) hearth and workshop fleet (`0 mW` shim, `±50 bp` uncertainty) over a 5-year (`180-month`) accelerated soak test,
  * **When** seals and bearings reach `9,000 bp` wear across repeated production cycles,
  * **Then** Layer 4 predictively schedules 5-minute Maker Bench swaps during idle solar peaks with `0` mid-batch interruptions, `$0.00` Layer 7 maintenance tribute (`zero_net_bill_achieved == true`, `999+ mo` runway), and identical thermodynamic cook/pasteurization times (`>= 347,150 mK` / `>= 120,000 ms`), verified by Catch2 target `#38 test_native_open_spec_zero_stat_liberation.cpp` (`94/2` PASS).

---

### Epic 16: Open-Source Franchising Templates, 3-Tier Layer 4 BPMN Cascade & Canonical Fixed-Point SI Core (`EPIC-16` — 22 SP)
**Epic ID:** `EPIC-16` | **Total Estimate:** 22 Story Points | **Priority:** P1 High | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (22/22 SP Verified Sprints 24–26)`** (`16.1` Verified Sprint 26 — `bp_franchise_*.jsonld` 3 Three-Library bundles + `commons_engine.hpp` Modes 1–4 [HACCP/LOTO locks] + `storaged_engine.hpp` `ThermodynamicProofRecordV50` `64B` [`0` float opcodes] + `swarm_engine.hpp` `ClaimHandle 24B` Tier-3 offload + `companion_l6.js:2117–2367` UI + `#27` **`79/4`** PASS + `#18` **`170/7`** PASS; `16.2` Verified Sprint 25 — `EvaluateBpmnHardwareCascadeV50()` + `#22` **`55/2`** PASS; `16.3` Verified Sprint 24 — `UHAI_VERSION = 2` + `QudtEdgeSiNormalizer` + `OasisQudtSiLocalizer` + `#21` **`174/4`** PASS)  
**Focus:** Realize "Open-Source Franchising Without the Rent" across the Three Sovereign Libraries (`CCI-5`, `STORY-16.1` DONE), execute Layer 4's **3-Tier BPMN Hardware Adaptation Cascade** on heterogeneous Layer 2 Digital Twins (`STORY-16.2` DONE), and enact the **Canonical 64-Bit Fixed-Point SI Core (`CCI-6`)** across all UHAI V5 / L2–L7 payloads paired with Layer 6 edge unit localization (`STORY-16.3` DONE).

---

#### Story 16.1: Turnkey JSON-LD Node Blueprints Across the Three Sovereign Libraries & Empirical Lineage Ranking
* **ID:** `STORY-16.1` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Sprint 17 -> Closed in Sprint 26 | **Quality Gate:** G5
* **Live Status:** **`DONE`** *(Verified Sprint 26 Option A — Authored Three-Library JSON-LD franchise bundles `core/6_intent/blueprints/bp_franchise_burger_ferment_kitchen.jsonld`, `bp_franchise_keyline_pea_soup_hearth.jsonld`, & `bp_franchise_solar_joinery_microfab.jsonld` [`sdd_compiler.py validate-manifest` `10` binaries / `21` JSON-LD / `3` workflows / `256 MiB` WASM, `#18` `170/7` PASS, `test_companion_json_schemas.py` `15/15` + 3 bundles PASS]; implemented `ThermodynamicProofRecordV50` [`64B`, `std::map` only in `storaged_engine.hpp` -> `0` binary float opcodes in `col_storaged.o`], `commons_engine.hpp` + `shared_stack_runtime.hpp` Modes 1–4 [`InstantiateTurnkeyBlueprint`, `ForkBlueprintLocalizedDelta` preserving `prov:wasDerivedFrom` & rejecting `< 347150 mK` Bigelow, `> 277150 mK` cold chain, & LOTO unlock, `RecordFranchiseBatchProof`, `GetFranchiseLineageRanking`, `PublishGreenfieldMontage`], `swarm_engine.hpp` [`VerifyClaimHandleForTask`, `GossipThermodynamicProof`, `RouteTier3HardBlockOffload`], `GET /api/l6/v1/franchises` & `franchise_*` gateway actions, zero-bar `#l6-franchising-container` in `companion_l6.js:2117–2367` & `daemon_client.js:324–382`, Catch2 **`#27 TurnkeyBlueprintFranchisingTests` [`79` assertions across `4` test cases PASS]**, & `27/27` full-host CTest PASS in `0.31 sec`).*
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
* **ID:** `STORY-16.2` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 17 -> Closed in Sprint 25 | **Quality Gate:** G1, G4
* **Live Status:** **`DONE`** *(Verified Sprint 25 — `-Wpadded`-clean zero-float `HardwareAdaptationTier`, `WorkflowHardwareRequirement`, `LocalHardwareTwinCapabilities`, `BpmnCascadeAdaptationResult`, `SemanticDiffRecord`, `EvaluateBpmnHardwareCascadeV50()` & `AdaptWorkflowToLocalHardware()` implemented in `src/daemons/col-execd/execd_self_host.hpp` + `shared_stack_runtime.hpp` + `gateway_server.hpp`; `YieldReason` `0x05..0x07` added to `uhai_ring_buffer.hpp`; Tier 1 integer `k`/`scaled_ramp_duration_ms`, Tier 2 `wf.sub.griddle_sear -> wf.sub.convection_roast`, Tier 3 `TRUE_CONSTRAINT_HARD_BLOCK` + `SemanticDiffRecord`; verified by Catch2 **`#22 Bpmn3TierHardwareCascadeTests` [`53` assertions across `2` test cases PASS]** + `25/25` full-host CTest PASS in `0.27 sec`).*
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
* **ID:** `STORY-16.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 17 -> Closed in Sprints 23–24 (`S24-UHAI-V5-01` + `S24-SI-LINT-02`) | **Quality Gate:** G1, G6
* **Live Status:** **`DONE`** *(Verified Sprint 24 — Full V4->V5 zero-float UHAI & daemon migration [`UHAI_VERSION = 2`, `#include <cmath>` removed, `0` `float`/`double` tokens across `uhai_ring_buffer.hpp`, `gateway_server.hpp`, `execd_self_host.hpp`, `airgap_filter.hpp`, `kms_assimilation.hpp`, `adversary_engine.hpp`, `col-commonsd/main.cpp`, `bpmn_scheduler.hpp`, `spatial_designator.hpp`] keeping immutable SHM totals [`65,728` / `327,872 B`]; pure-integer `QudtEdgeSiNormalizer` + Stage 6 `schema.collective.org/v5/* -> https://w3id.org/collective/v1/*` aliasing; `OasisQudtSiLocalizer` + `1e12` MJ in `companion_l6.js`; `"COL-TREATY-V5.0\0"` CID `0f92fb3af8c692ea...`; hardened `scripts/lint_anti_bleed.sh` + `test_anti_bleed_boundary.py` [`6/6` in `0.006s`]; `test_adversarial_daemons.py` [`0 FAILURES`]; & Catch2 **`#21 FixedPointSiAndL6LocalizationTests` [`174` assertions across `4` test cases PASS]** + `21/21` full-host CTest PASS in `0.36 sec`).*
* **User Story:** *As the Sovereign Stack & UHAI architect, I want Layers 2–4 and every UHAI shared-memory struct purged of all IEEE-754 `float`/`double` fields into canonical 64-bit fixed-point SI integers (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `mm`, `bp`, `cB`, `ms`, `cents` at L7, `17` QUDT codes total, `1 cB = 0.1 dBA`), while Layer 6 translates human cultural craft units cleanly at the UI edge.*
* **Technical Tasks:**
  1. *(Verified Sprints 23–24 `S23-UHAI-QF-02` + `S24-UHAI-V5-01`)* Purged `#include <cmath>` and ALL IEEE-754 floats/doubles in `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` (`UHAI_VERSION = 2`) and all 9 daemon IPC payloads while preserving exact ring allocation sizes (`TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`; `TelemetrySlot == 64B`, `SpatialIntentSlot == 320B`, `FlowContractSlot == 64B`, `L4WorkflowSlot == 128B`, `UpwardYieldSlot == 512B`, `MigrationWaveSlot == 64B`, `TrustRingPromotionSlot == 64B`, `ActuatorSlot == 128B` / `ActuatorCommand == 80B <= 96B`):
     * `TelemetrySample` (`40B`): `int64_t sample_rate_mhz` + `int64_t homeostatic_strain_bp`.
     * `SpatialIntentPayload` (`288B` `_mm`): `int64_t spatial_origin_mm[3]` + `int64_t spatial_extents_mm[3]` (alongside pure-integer `spatial_designator.hpp`).
     * `FlowContract` (`64B`): `int64_t rate_uj_per_tick` / `rate_si_per_tick` + integer `TemporalFlowContractComponent` (alongside pure-integer `bpmn_scheduler.hpp`).
     * `L4ExecutionTelemetry` (`104B`): `uint32_t vm_tick_rate_mhz` (`10,000 mHz`).
     * `UpwardYieldPacket`: `int64_t required_exergy_uj` (`1 MJ = 1,000,000,000,000 uJ`, `execd_self_host.hpp:324` `10^12` & `:328` `cid:anon:l4-execd-bom-lease`).
     * `MigrationWaveArrivalEvent` (`40B`) & `TrustRingPromotionEvent` (`40B`): zero-float integer `_bp` & `_uj` fields across all 9 daemons (`col-telemetryd/main.cpp`, `col-kmsd/kms_assimilation.hpp`, `col-adversaryd/adversary_engine.hpp`, `col-commonsd/main.cpp` `"COL-TREATY-V5.0\0"` BE64 CID).
  2. *(Verified Sprints 23–24 `S23-SI-L6-01` + `S24-SI-LINT-02`)* Implemented pure-integer `QudtEdgeSiNormalizer` + `NormalizedSiMeasurement` in `col-gatewayd` (`gateway_server.hpp`, aliasing `schema.collective.org/v5/* -> https://w3id.org/collective/v1/*`), `companion_l6.js` (`:46, :51, :355` `1e12` MJ + `window.OasisQudtSiLocalizer`), and `hud_feel.js`, converting human craft idioms (`cB <-> dBA`, `mK <-> °C/°F`, `mm <-> in`, `bp <-> %`, `10^12 uJ <-> MJ`) bidirectionally at the edge with zero rounding drift.
* **Acceptance Criteria:**
  * **Given** all compiled V5 UHAI structs (`UHAI_VERSION = 2`), all 9 daemons, `QudtEdgeSiNormalizer`, `OasisQudtSiLocalizer`, and the hardened Anti-Bleed linter (`scripts/lint_anti_bleed.sh` + `test_anti_bleed_boundary.py`),
  * **When** `clang++ -Wpadded -Werror`, `lint_anti_bleed.sh` (`6/6`), `test_adversarial_daemons.py` (`0 FAILURES`), and Catch2 `#21 FixedPointSiAndL6LocalizationTests` (`174/4` PASS) execute,
  * **Then** `std::is_integral_v` holds across every UHAI/IPC numeric field (`0` `float`/`double`/`<cmath>` tokens), `1 MJ == 10^12 uJ` & `1 cB == 0.1 dBA` hold exact, `QudtEdgeSiNormalizer` round-trips with zero drift, and full-host `21/21` CTest passes (`0.36 sec`).

---

### Epic 17: Scenario Zero (`SCN-ZERO-SOFTWARE`) Khronos Gameplay, L1/L2 Server Thermal-Electric Loop, TeX Asymptote & $1 + R_i(t)$ Voting (`EPIC-17` — 22 SP)
**Epic ID:** `EPIC-17` | **Total Estimate:** 22 Story Points | **Priority:** P1 High | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (22/22 SP Verified Sprint 25)`** (`17.1` Khronos 5-Phase `AppCapabilityManifestV1` + `OasisApplication::ScenarioZeroRackState` `48B` + Forge Studio `companion_l6.js` + `#23` **`7,766/6`** PASS; `17.2` Q16 LUT `DecayReputationBp()` + `TriggerSubstrateDrift()` + `#24` **`37/1`** PASS; `17.3` `ComputeMemberVotingWeightBp()` + Anti-Farming + 1-hop Liquid Democracy + $N=50$ hijack immune `297 bp << 50%` + `#25` **`45/1`** PASS; `0` IEEE-754 float opcodes across all 5 L2–L5 `.o` daemons!)  
**Focus:** Implement Scenario Zero (`SCN-ZERO-SOFTWARE`) as an OpenGL/Khronos-style governed Layer 6 Software Artifact (`D1`–`D3`) featuring mild L1/L2 server rack thermal-hydronic simulation, full 5-phase L4–L6 BPMN working-group execution, exponential Reputational Entropy ($\lambda$) toward **Dormant Equilibrium ("The TeX Asymptote")**, **Substrate Drift** Semantic Diff wake-ups, and the **Universal Civic Baseline Voting Formula $V_i(t) = 1 + R_i(t)$** across all three scale regimes ($N=1$, $N=2$, $N \gg 2$).

---

#### Story 17.1: Scenario Zero Khronos-Style 5-Phase BPMN Lifecycle & Mild L1/L2 Server Thermal-Electric Simulation
* **ID:** `STORY-17.1` | **Points:** 8 SP | **Priority:** P1 | **Sprint:** Sprint 18 -> Closed in Sprint 25 | **Quality Gate:** G1, G5
* **Live Status:** **`DONE`** *(Verified Sprint 25 — `KhronosLifecyclePhase` [`1..5`, `DORMANT_EQUILIBRIUM = 6`], `AppCapabilityManifestV1`, `SoftwareAgoraPackageManifest`, & `ZeroSoftwareLifecycleState` [`AdvanceKhronosPhase()`, `ForkAgoraPackage()`, `ComputeDeterministicManifestCid()`] in `execd_self_host.hpp` + `shared_stack_runtime.hpp`; `GET /api/v1/l6/frame`, `GET /api/v1/l6/semantic_diffs`, `GET /api/l6/v1/scenario-zero`, & 4 `scenario_zero_*` intents in `gateway_server.hpp` [`#12` `825/8` PASS]; headless zero-float `OasisApplication::ScenarioZeroRackState` [`48B`, `850,000 mW` batch, `8,200 bp` hydronic recovery into `arch.warm_shower_stall`, `> 305,150 mK` throttle `425,000 mW`, bit-exact `hydronic_heat_recovered_uj + room_heat_rejected_uj == total_electrical_draw_uj`] + `daemon_client.js` & `companion_l6.js:1906–2112` *Scenario Zero Forge Studio*; 10-binary `scn_zero_daemons_manifest.jsonld` [`+col_swarmd`, `268435456` WASM cap]; Catch2 **`#23 ScenarioZeroKhronosAndThermalTests` [`7,766` assertions across `6` test cases PASS]** + `#18` [`144/7`] PASS + `25/25` full-host CTest PASS).*
* **User Story:** *As a steward participating in a Scenario Zero software working group (`SCN-ZERO-SOFTWARE`), I want software in Oasis modeled as a governed Layer 6 Software Object traversing a 5-phase Khronos-style L4–L6 BPMN lifecycle while its Layer 1/Layer 2 footprint models physical server rack power draw, hydronic waste-heat recovery, and fan/SSD wear—without ever emulating guest binaries or self-compiling Oasis.*
* **Technical Tasks:**
  1. Implement `wf:zero_software_lifecycle` in `SharedStackRuntime` and `col-execd` covering all **5 Canonical Khronos Phases**:
     * *Phase 1 — Friction to RFC:* L2/L3 ERC spikes emit `SoftwareRequirementRfcIntent`.
     * *Phase 2 — Working Group Charter:* L5 subsidiarity charters a Scenario Zero Stewardship Node.
     * *Phase 3 — Inception & Build:* L4 scoping, zero-float ELF verification (`<= 512 MiB` RAM), 3-architecture reproducible consensus, and `10,000`-tick Oasis canary conformance workflows.
     * *Phase 4 — Spec Ratification:* L5 ratifies immutable content-addressed `SoftwareAgoraPackageManifest` + `AppCapabilityManifestV1` Nutrition Label into Ontological Graph.
     * *Phase 5 — Servicing & Operations:* L4 deployment/incident loops plus fork-migration freedom if a group stagnates.
  2. In `OasisApplication` and `core_catalog.json`, couple `arch.sovereign_node_rack` `(14, 1, 2)` and `arch.homelab_cad_workstation` `(13, 1, 3)` on `node-01:office-coordinator` to the 48V solar LiFePO4 microgrid (`120,000 mW` idle daemon baseload to `850,000 mW` active CI batch), rejecting $\ge 8,000\,\mathrm{bp}$ ($80\%$) waste heat into `arch.warm_shower_stall`'s hydronic pre-heat loop and room air (`ambient_temp_mk` thermal throttling above `305,150 mK` / `32°C`), while accruing fan/SSD `wear_accum_bp`.
  3. Expose `/api/l6/v1/scenario-zero` (+ `GET /api/v1/l6/{frame,semantic_diffs}`) in `col-gatewayd` and render *Scenario Zero Forge Studio* in `companion_l6.js`.
* **Acceptance Criteria:**
  * **Given** a Scenario Zero build batch runs on `arch.sovereign_node_rack` (`850,000 mW`) coupled to `arch.warm_shower_stall`,
  * **When** `OasisApplication` and `SharedStackRuntime` step through all 5 BPMN phases and thermal integration ticks,
  * **Then** energy conservation holds between electrical draw (`uJ`) and $\ge 80\%$ hydronic + room waste heat (`mK`), `SoftwareAgoraPackageManifest` ratifies cleanly via L4–L6 gates with zero inner-binary emulation, verified by Catch2 target `test_scenario_zero_khronos_and_thermal.cpp`.

---

#### Story 17.2: Reputational Entropy ($\lambda$), Dormant Equilibrium ("The TeX Asymptote") & Substrate Drift Wake-Up Semantic Diffs
* **ID:** `STORY-17.2` | **Points:** 7 SP | **Priority:** P1 | **Sprint:** Sprint 18 -> Closed in Sprint 25 | **Quality Gate:** G3, G4
* **Live Status:** **`DONE`** *(Verified Sprint 25 — Pure-integer 16-step Q16 LUT `DecayReputationBp()` [no floats/binary opcodes], `NodeMemberVoiceStateV50`, `DormantEquilibriumStatus`, `SubstrateDriftAlert`, `StepDormantEquilibriumTransition()`, `TriggerSubstrateDrift()` [`YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED = 0x05`, `cid:anon:l5-kmsd-substrate-drift` + `SemanticDiffRecord`], & `RatifySubstrateDriftAdapter()` in `src/daemons/col-kmsd/kms_assimilation.hpp` + `shared_stack_runtime.hpp` + `gateway_server.hpp`; `0` float opcodes via `objdump -d`; verified by Catch2 **`#24 ReputationalEntropyAndTexAsymptoteTests` [`37` assertions in `1` case PASS]** + `25/25` full-host CTest PASS).*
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
* **ID:** `STORY-17.3` | **Points:** 7 SP | **Priority:** P0 | **Sprint:** Sprint 18 -> Closed in Sprint 25 | **Quality Gate:** G3, G5
* **Live Status:** **`DONE`** *(Verified Sprint 25 — `ComputeMemberVotingWeightBp(uint32_t reputation_bp) = 10000U + reputation_bp`, `NodeMemberVoiceStateV50::TotalVotingWeightBp()`, Anti-Farming Conjunction `TryMintReputationDeltaBp()` [`has_validated_l6_demand_lease && has_completed_l4_bpmn && l2_l3_erc_spike_bp == 0`], 1-hop acyclic `ResolveLiquidDelegationWeightsBp()` + `RevokeProxyDelegation()`, & `EvaluateCivicBaselineBallot()` verifying $N=1$ autonomy, $N=2$ dyadic tie-break + fork freedom, & $N=50$ hijack immunity [`15000 / 505000 = 297 bp << 50%`] in `src/daemons/col-kmsd/kms_assimilation.hpp` + `shared_stack_runtime.hpp`; verified by Catch2 **`#25 UniversalBaselineVotingRegimesTests` [`45` assertions in `1` case PASS]** + `25/25` full-host CTest PASS).*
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
**Epic ID:** `EPIC-18` | **Total Estimate:** 14 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** `3 NOT STARTED / PLANNED` (`18.1–18.3` — Wave A `v3.3` Oasis/L6 Track B; **EXPLICITLY ON HOLD** pending multi-backlog Scenario redesign; `0` `collective::v51` canary structs or `/l6/zero/genesis` routes in `src/` yet)  
**Focus:** Realize Wave A (`Zero`, `Tau`, `Sigma`, `Gamma`) embodied simulation primitives inside `OasisApplication`: a deterministic `10,000`-tick headless `Layer 1b` (`0x01`) Canary Runner executing inside `<= 256.00 MB` WASM linear memory emitting `NodeFitnessVectorV50` (`NodePolicyProfileV50` 5-pillar weighted score), visual 6-Gate `CELLULAR_NODE_MERGER` voxel transitions with `coverCropLivingSoilSealed` fallow soil protection, `/l6/zero/genesis` bootstrap/demotion sync, Tau `< 40 mm` NFC / physical brass key Pathway 4 `R0_GUEST` onboarding, and Sigma's Day-0 reed-switch Bedroom Sanctuary Door Latch + Constitutional Anti-Martyrdom Breaker + guilt-free drudgery craft loop. (Paired cleanly with Stack Track A contracts in `SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE` with zero double-counting.)

---

#### Story 18.1: Deterministic 10,000-Tick Headless WASM Canary Harness & `NodeFitnessVectorV50` Emission
* **ID:** `STORY-18.1` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 19 | **Quality Gate:** G3, G5
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` `10,000`-tick Canary Runner or `NodeFitnessVectorV50` in `src/` yet).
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
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` `TombstoneAndSuccessorManifestV50` / `coverCropLivingSoilSealed` / `/l6/zero/genesis` in `src/` yet).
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
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` `SigmaNodeGenesisIntent` reed-switch sanctuary latch in `src/` yet; founder/NPC guilt-free drop counter bridges via `STORY-21.3` in Sprint 23).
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
**Epic ID:** `EPIC-19` | **Total Estimate:** 14 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** `3 NOT STARTED / PLANNED` (`19.1–19.3` — staged for Wave B / Sprint 20; **`19.2` Task 4 `companion_l6.js:46, 51, 355` `1e9 -> 1e12` MJ fix & `19.3` `HTTP 405` gateway mutation hardening completed & verified in Sprint 23 `S23-SI-L6-01`!**)  
**Focus:** Implement Wave B (`Gamma`, `Alpha`) dual-domain physical loops inside `OasisApplication`, `VisualArtifactBundleV50` WebGPU/SVG/1-bit E-Ink rendering inside `<= 512 MiB` RAM (zero `STEP`/G-code in Layer 1b), verified **`companion_l6.js:46, 51, 355`** `1e12` MJ scaling (`S23-SI-L6-01`), modular Vanilla HTML5 WebComponents across `Zero`/`Tau`/`Sigma`/`Gamma`/`Alpha`, and `docs/03_SCENARIOS.md` `v3.3` synchronization (`v3.3` scenario index already live!).

---

#### Story 19.1: Dual-Domain `GammaCultivationNode` (`agro:`) $\leftrightarrow$ `GammaHearthNode` (`need:`) `GN 1/1` Coupling & 90-Day Seasonal Larder
* **ID:** `STORY-19.1` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 20 | **Quality Gate:** G4, G5
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` `GN 1/1` dual-domain `GammaCultivationNode` / `BSFL` C++ implementation yet).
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
* **ID:** `STORY-19.2` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 20 *(Task 4 `1e12` MJ Hotfix Verified Complete in Sprint 23 `S23-SI-L6-01`)* | **Quality Gate:** G1, G2, G5
* **Live Status:** **`NOT STARTED / PLANNED`** (*Wave B `MaterialStockLotV50`, `RecursiveCompositeNodeV50`, & `VisualArtifactBundleV50` await Sprint 20; **HOWEVER, Task 4's `1e9 -> 1e12` MJ fix across ALL THREE `companion_l6.js:46, 51, 355` lines is now DONE & host-verified in Sprint 23 `S23-SI-L6-01` [`node --check` & `15/15` schema PASS]!**).
* **User Story:** *As a maker in the `Alpha` Fab Shop and Tool Library, I want stock lots tracked from raw billets through crib offcuts with bounded-depth BOM graphs, non-surveilled $R_0$ hobby time, predictive spindle maintenance, lightweight `glTF`/`SVG`/`E-Ink` fabrication cards inside `512 MiB` RAM, and accurate `10^12 uJ == 1 MJ` scaling everywhere in `companion_l6.js`.*
* **Technical Tasks:**
  1. Couple `AlphaFabShopNode` and `AlphaToolLibraryNode` using `MaterialStockLotV50` (`RAW_FEEDSTOCK`, `DEVELOPED_INTERMEDIATE`, `COMPOSITE_SUBASSEMBLY`, `FINISHED_DURABLE_ARTIFACT`), automatic `remnantOffcutMassMg` return-to-crib salvaging, and rough-saw `pre_cut_bypass_flag` steps across bounded-depth (`<= 8`) `RecursiveCompositeNodeV50` BOM DAGs.
  2. Support `AnonymousRepairSanctuaryTicketV50` (`1,500 bp` repair reserve, `< 4 h` turnaround), off-peak $R_0$ `PersonalSlotIntent` (`ZERO_ARTIFACT_TELEMETRY_R0`), bearing vibration monitoring (`<= 1,800,000 ug_rms`, triggering 5-minute predictive swap prompts at `1,500,000 ug_rms`), and 72-hour $N_p$ Ethical Design Veto holds.
  3. Implement WebGPU `VisualArtifactBundleV50` (`glTF` exploded mesh + `SVG` flat-pattern nesting + `1-bit E-Ink` traveler card) within `max_app_ram_kib <= 524,288 KiB` (`<= 512 MiB` RAM ceiling; strictly zero `STEP` B-Rep kernels or G-code blobs inside `Layer 1b` runtime).
  4. *(Completed & Verified Sprint 23 `S23-SI-L6-01`)* Updated `core/1_simulation/src/web/js/companion_l6.js:46, 51, 355` (`formatExergyMj()`, `formatSignedExergyMj()`, AND `define_need` POST `exergy_cost_uj: Math.round(mj * 1e12)`) from `1e9` to **`1e12`** (`1 MJ == 10^12 uJ`).
  5. Register Catch2 target `test_visual_artifact_bundle_gltf_eink_budget.cpp`.
* **Acceptance Criteria:**
  * **Given** a bounded (`depth <= 8`) `RecursiveCompositeNodeV50` wood/metal artifact passing rough-saw bypasses, `MaterialStockLotV50` offcut salvaging, vibration stress (`1,500,000 -> 1,800,000 ug_rms`), and `VisualArtifactBundleV50` rendering,
  * **When** `OasisApplication` renders exploded views and `companion_l6.js` formats/submits `1,000,000,000,000 uJ`,
  * **Then** RAM stays `<= 524,288 KiB` (`<= 512 MiB`) with zero `STEP`/G-code allocations in `Layer 1b`, **`companion_l6.js:46, 51, 355` display `1.00 MJ` / `+1.00 MJ` and POST exact `10^12 uJ` intents** (`S23-SI-L6-01`), `$R_0$` slots log `ZERO_ARTIFACT_TELEMETRY_R0`, verified by `test_visual_artifact_bundle_gltf_eink_budget.cpp` and Stack parity suite `test_recursive_bpmn_and_material_stock_lot.cpp`.

---

#### Story 19.3: Vanilla HTML5 WebComponents (`Zero`–`Alpha`), SHACL Vocabulary Localization, `HTTP 405` Guards & `03_SCENARIOS.md` `v3.3` Sync
* **ID:** `STORY-19.3` | **Points:** 4 SP | **Priority:** P0 | **Sprint:** Sprint 20 | **Quality Gate:** G5, G6
* **Live Status:** **`NOT STARTED / PLANNED`** (`docs/03_SCENARIOS.md` `v3.3` index synced, and **`HTTP 405` lower-layer mutation blocking + `POST /api/l6/v1/intent` + `companion_l6` plural lenses shipped & verified in Sprint 23 `S23-SI-L6-01`** [`#12 ColGatewaydTests` `766` assertions PASS]; `<zero/sigma/gamma/alpha-*>` WebComponents & full `test_companion_l6_shacl_localization_and_405_guards.cpp` remain staged).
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
**Epic ID:** `EPIC-20` | **Total Estimate:** 14 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** `3 NOT STARTED / PLANNED` (`20.1–20.3` — Wave B `v3.3` Oasis/L6 Track B; `0` `CargoManifestLotV50`, `AutonomousRoamLeaseV50`, `ConvivialExcursionMontageV50`, or `<beta-*>` WebComponents in `src/` yet)  
**Focus:** Realize Domain C (`Beta` — Five Arteries across `BetaTransitDepotNode`, `BetaArteryIntertieNode`, and `BetaPassengerMobilityNode`), open-horizon GPS-free bike/trailer roaming protected by physical Faraday GNSS open-circuit hardware switches, the atomic Two-Phase Commit (2PC) 4-scenario **`ConvivialExcursionMontageV50`** gameplay loop (`Beta` + `Alpha` + `Gamma` + `Eta`/`Zeta`), and modular Vanilla HTML5 WebComponents wired to unidirectional `L7-BETA-GTFS-05` transit feeds.

---

#### Story 20.1: Tri-Domain `BetaTransitDepotNode`, `BetaArteryIntertieNode` & `BetaPassengerMobilityNode` Five-Artery Physics
* **ID:** `STORY-20.1` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 21 | **Quality Gate:** G1, G4
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` `BetaTransitDepotNode` / `BetaArteryIntertieNode` / `BetaPassengerMobilityNode` in `src/` yet).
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
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` `AutonomousRoamLeaseV50` / `ConvivialExcursionMontageV50` in `src/` yet).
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
* **Live Status:** **`NOT STARTED / PLANNED`** (`0` `<beta-*>` WebComponents or `/api/l6/v1/{mobility,montage}` routes in `src/` yet).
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
**Epic ID:** `EPIC-21` | **Total Estimate:** 18 Story Points | **Priority:** P0 Critical | **Reconciled Live Baseline:** **`CLOSED — 3/3 DONE (18/18 SP Verified Sprint 23)`** (`STORY-21.1 @ 4488461`; `STORY-21.2` & `STORY-21.3` verified complete in Sprint 23 — Live CTest `#20 SocraticPillarsOfActionTests` **`5,192` assertions across `8` test cases PASS**, WASM `oasis_engine` clean, **`0 SP` impact on `SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE`** per `SBR-3`/`SBR-5`)  
**Focus:** Implement the unified, zero-float **Four Socratic Pillars of Action (`Ability -> Skill -> Will -> Judgment`)** engine (`core/1_simulation/src/engine/ai/socratic_action_engine.hpp`) across **Founder 01 (`Dr_Sofia`)**, **`R6 -> R3 -> R1` Human NPCs (`MigrationAssimilation`)**, and **`PastureHenAgent` (`96B` preserved) Animal Agents**, enacting all **5 User-Locked Tuning Decisions (`D-1..D-5`)** from [`docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md) under strict `Layer 1b` client-RAM privacy isolation and verified by **`test_socratic_pillars_of_action.cpp`** (Live CTest `#20 SocraticPillarsOfActionTests`; Suite `#44` on the full roadmap).

---

#### Story 21.1: Core `socratic_action_engine.hpp` Fixed-Point Solver, Founder 01 Gentle Nudge Integration (`D-1..D-4`) & Diegetic Zero-Bar HUD
* **ID:** `STORY-21.1` | **Points:** 8 SP | **Priority:** P0 | **Sprint:** Sprint 22 | **Quality Gate:** G1, G3, G6
* **Live Status:** **`DONE`** (Committed @ `4488461`, re-verified in Sprint 23 — `core/1_simulation/src/engine/ai/socratic_action_engine.hpp` `388L` zero-float, `utility_autonomy.hpp`, `oasis_application.hpp`, `context_menu.js`, `hud_feel.js`; Live CTest `#20 SocraticPillarsOfActionTests` expanded to `5,192` assertions across `8` test cases PASS).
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
  4. Register `test_socratic_pillars_of_action.cpp` in `core/1_simulation/src/CMakeLists.txt` (live CTest `#20 SocraticPillarsOfActionTests`, Suite `#44` on full roadmap) covering all 6 sub-tests (`SocraticAbiAndZeroFloatLayout`, `AbilityZeroHardBlockerProperty`, `StrictDescendingPillarOrderingProperty`, `TripleNegationResidualAndBinomialConvergence`, `MonotonyRingAndBurnoutNudgeDamping`, `OverrideConsequencesAndAnimalProfile`).
* **Acceptance Criteria:**
  * **Given** compiled `socratic_action_engine.hpp` (`0` struct floats, `-Wpadded -Werror` clean) wired to `OasisApplication`, `UtilityAutonomySystem`, and the diegetic HUD across the 17-Row verified Truth Table,
  * **When** `test_socratic_pillars_of_action.cpp` executes ABI `static_assert`s, `10,000` randomized personality/stress ordering sweeps, and `D-1..D-4` boundary scenarios,
  * **Then** `0 == P(A=0) < P(partial A) < P(¬K) < P(¬W) < P(¬J) < 10,000` holds across all `10,000` sweeps (`min_adjacent_margin_bp=673`, `min_triple_negation_bp=326`), `D-1..D-4` match the verified 17-Row Truth Table verbatim, and `PastureHenAgent` (`96B`) + UHAI rings (`65,728 B` / `327,872 B`) remain byte-locked.

---

#### Story 21.2: Unified `MigrationAssimilation` Human NPCs (`R6 -> R3 -> R1`) & `PastureHenAgent` (`96B` Preserved) Animal Agency
* **ID:** `STORY-21.2` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 22–23 (Closed in Sprint 23) | **Quality Gate:** G1, G3
* **Live Status:** **`DONE`** *(Verified Sprint 23 — Zero-float `NpcSocraticAgencyComponent` [`176B`, `alignas(8)`], `EvaluateNpcSocraticAction()`, & `StepLegacyFrictionSystem()` in `migration_assimilation.hpp` keeping `#16 MigrationWavesTests` [`258/258`] ABI-intact; `StepChickenAutonomy()` in `utility_autonomy.hpp` & `StepPastureChickens()` in `oasis_application.hpp` unified via `AgentArchetypeKind::ANIMAL` [`5,058 bp` owl shadow roosting, clipped-wing `A == 0`] preserving **`sizeof(PastureHenAgent) == 96u`**; `#20 SocraticPillarsOfActionTests` `Story21_2_MigrationNpcAndAnimalAutonomyUnification` + `20/20` host CTest PASS + WASM `oasis_engine` clean).*
* **User Story:** *As a player interacting with arriving Migration Wave settlers (`R6 -> R3 -> R1`) and homestead livestock (`PastureHenAgent`), I want NPCs and animals evaluated by the exact same Socratic filter so Big-Five personalities, trauma memories, and animal instincts drive emergent behavior with zero ad-hoc duplicate state machines.*
* **Technical Tasks:**
  1. In `StepLegacyFrictionSystem` (`core/1_simulation/src/core/migration_assimilation.hpp:362-480`), map legacy `float` `PersonalityFacets` via boundary-only `ClampFromUnitFloatBp()` / `ToPersonalityWeightsFixed()` (`24B`), add zero-float `NpcSocraticAgencyComponent` (`176B`, `alignas(8)`), `EpisodicMemoryRing` (`24B` slots) and per-NPC `AgentMonotonyRing` (`72B`), and route `R6` trauma caution (`565 bp` novice cob plastering trial) vs. `R3`/`R1` mutual-aid volunteering through `EvaluateNpcSocraticAction()` / `ResolveSocraticAction()`.
  2. In `UtilityAutonomySystem::StepChickenAutonomy` (`utility_autonomy.hpp:171-239`) and `StepPastureChickens` (`oasis_application.hpp:2415-2448`), unify coop, nest, dusk roost, and paddock foraging under `AgentArchetypeKind::ANIMAL`, strictly preserving **`sizeof(PastureHenAgent) == 96u`** via parallel per-hen `hen_personalities_` (`SocraticPersonalityWeights`) / predator hazard context (owl shadow `5,058 bp` hesitation, clipped-wing tall fence `A == 0 bp`).
  3. Validate `MigrationAssimilation` heterogeneity and `PastureHenAgent` predator hesitation inside `test_socratic_pillars_of_action.cpp` without mutating existing CTest ABIs.
* **Acceptance Criteria:**
  * **Given** arriving `R6` Migration Wave NPCs carrying varied `PersonalityFacets` / trauma histories alongside `PastureHenAgent` birds under owl-shadow hazard,
  * **When** `StepLegacyFrictionSystem`, `StepChickenAutonomy`, and `StepPastureChickens` evaluate candidate actions,
  * **Then** `sizeof(PastureHenAgent) == 96u` compiles cleanly, clipped-wing flight stays `0 bp`, owl-shadow foraging drops to `5,058 bp`, `R6` settlers display emergent Big-Five/trauma variance (`565 bp` cautious cob attempt), and all `20/20` live registered CMake CTests (`5,192` assertions across `8` cases in `#20`; scaling to `44`-suite roadmap) pass cleanly.

---

#### Story 21.3: Wave A/B Infrastructure Pillar Empowerment, Homestead-Wide Sigma Auto-Quest (`D-5`), & `SBR-3`/`SBR-5` Cognitive RAM Isolation
* **ID:** `STORY-21.3` | **Points:** 5 SP | **Priority:** P0 | **Sprint:** Sprint 22–23 (Closed in Sprint 23) | **Quality Gate:** G1, G4, G5
* **Live Status:** **`DONE`** *(Verified Sprint 23 — Client-RAM `SocraticInfraFlags`, `RecordHomesteadDrudgeryDrop()` [`FOUNDER_01 + HUMAN_NPC` `>= 3` $\to$ `sigma_drudgery_quest_triggered_`, `ANIMAL` excluded], `GrantStewardSkillXpBp()` [`+250 bp` on `[🔍 Inspect]`], Quiet-Shield / Lethal hooks in `oasis_application.hpp`, zero-`%` `#hud-steward-thought` & `✨ Sigma Assistive Hint` pills in `hud_feel.js` / `context_menu.js` [`#121` UX PASS & `node --check` 0 errors], `#20` `Story21_3_WaveABInfrastructurePillarsAndHomesteadSigmaCounter` [`5,192` assertions / `8` cases], WASM `build_wasm` `oasis_engine` clean, `scripts/lint_anti_bleed.sh` PASS, & `20/20` host CTest PASS).*
* **User Story:** *As a cooperative steward building Tau assistive tools, Alpha E-Ink instructions, Gamma culinary variety, Sigma drudgery automation, and Enveloping boundary lenses, I want real infrastructure upgrades to visibly elevate each Socratic pillar while keeping every agent's interiority strictly locked inside local client RAM.*
* **Technical Tasks:**
  1. Couple Wave A/B infrastructure outputs cleanly into the four pillars:
     * **Pillar 1 (`Ability`):** Tau `TAU_ASSISTIVE_TOOLS` (`>= 4,500 bp` strained Ability floor), Beta step-free kneeling shuttles (`<= 15,000 um` step, `<= 833 bp` slope), Alpha `DrudgeryAutomationQuestIntent` tools, and Stage II/III hardware raise `A` cleanly above partial-strain floors.
     * **Pillar 2 (`Skill`):** `Kappa` shadowing, `[🔍 Inspect]` (`+250 bp` observation XP via `GrantStewardSkillXpBp()`), & Alpha `ALPHA_EINK_CARDS` (`+2,500 bp`) raise novice `K`.
     * **Pillar 3 (`Will` + `D-5` Homestead-Wide Sigma Auto-Quest):** Gamma's `GAMMA_MONTAGE_ACTIVE` 15% creative *montage* resets `steward_monotony_ring_`; **`D-5` `ShouldIncrementHomesteadDrudgeryCounter(kind, override_flags)` / `RecordHomesteadDrudgeryDrop()`** increments `ergonomic_drop_counter_` for BOTH `AgentArchetypeKind::FOUNDER_01` and `AgentArchetypeKind::HUMAN_NPC` (`R6`/`R3`/`R1`) whenever `TRIGGERS_DRUDGERY_DROP` (`UNCLAIM_GUILT_FREE`, `0 bp` penalty) fires, triggering `sigma_drudgery_quest_triggered_ = true` (`DrudgeryAutomationQuestIntent`) at `>= 3u`.
     * **Pillar 4 (`Judgment`):** Zero `ZERO_CANARY_PREVIEW` (`+1,500 bp`) & `EnvelopingBoundaryLeaseV50` sharpen practical Judgment (`QUIET_SHIELD_ACTIVE` vs. `EMITS_QUIET_BREACH`).
  2. Enforce strict **`SBR-3` / `SBR-5` Cognitive RAM Isolation**: keep `will_bp`, `judgment_bp`, `personality_weights`, `AgentMonotonyRing`, `EpisodicMemoryRing`, and `#hud-steward-thought` strictly inside `Layer 1b` client RAM (`0` cognitive telemetry transmitted over `PushUhaiTelemetrySample()` `0x01` UHAI or stored in `col-storaged` / `col-kmsd`), preserving `0 SP` stack impact on `SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE`.
* **Acceptance Criteria:**
  * **Given** both `FOUNDER_01` and an `R3`/`R1` `HUMAN_NPC` logging repeated `TRIGGERS_DRUDGERY_DROP` exits on Lot 402 alongside Tau/Alpha/Gamma/Beta/Zero infrastructure milestones,
  * **When** `ShouldIncrementHomesteadDrudgeryCounter()` / `RecordHomesteadDrudgeryDrop()` and `scripts/lint_anti_bleed.sh` (`S23-UHAI-QF-02`) evaluate telemetry packets and shared counters,
  * **Then** combined Founder + NPC guilt-free drops (`0 bp` penalty) trigger `sigma_drudgery_quest_triggered_ = true` at `ergonomic_drop_counter_ >= 3`, Wave A/B assets elevate `(A, K, W, J)` coherently, and zero Socratic interiority fields leak over `0x01` UHAI or touch L2–L7 daemons, verified by `test_socratic_pillars_of_action.cpp` (Live CTest `#20` `5,192` assertions / `8` cases PASS; Roadmap Suite `#44`).

---

## 6. Systematic Quality Gate Verification & Automated Test Target Matrix

Every user story and scenario across Epics 1–21 must satisfy the **Six Inviolable Quality Gates (G1–G6)** codified in `docs/COLLECTIVE_GUIDING_PRINCIPLES.md`, `docs/OASIS_GDD.md` (`OASIS-GDD-V7.2`), `docs/BOOK_TEAM_DRIFT_REPORT.md`, `docs/COUNCIL_AMENDMENT_WAVES_AB_V33.md` (`§5C`), and `docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md` (`§4.2`). Against the post-Sprint 30 repository, **`40` live CMake CTests** (`50` total native build targets including `9` POSIX daemons [ONLY `col_gatewayd` links OpenSSL; `0` OpenSSL on 8 sibling daemons + `#39` + `#40`] + OpenSSL-free `oasis_engine`) compile and pass cleanly (**`40/40 PASS` on full host in `0.53 sec`**, and **`37/37` non-SHM PASS inside Seatbelt sandbox** with `#1`/`#10`/`#11` filters passing `12,441/6` / `17,683/4` / `3,106/4` assertions, plus standalone ASan+UBSan verification confirming zero leaks/UB on **`#35` (`679/3` `0` tick allocs)**, **`#39` (`141/5`)**, and **`#40` (`192/4` `0` tick allocs)**), alongside **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS] All 3 Boundless-Time Chaos Verification Suites passed (0 floats)`)**, Emscripten `build_wasm` (`oasis_engine.html`, `[100%]`, `-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0`, `3.6M` `.wasm`, OpenSSL-free, all `6/6` JS synced `SYNC_OK`), `tools/sdd_compiler/sdd_compiler.py` (`10` binaries, `21` JSON-LD manifests, `3` workflows, `256 MiB` WASM cap, `validate-cgroups` `collective-stack.slice` `320M` / `9` units `320M` / `adversaryd<=24M` / `0` `l4_l7.sock`, `verify-binaries` `0` float opcodes across all 5 L2–L5 `.o` daemons), `scripts/lint_anti_bleed.sh` (`PASS` — `8/8` `test_anti_bleed_boundary.py` in `0.064s` incl. `std::unordered_map` ban, `64B`/`200B`/`136B` + `PotwMintRequestV50 == 64` / `SagaWalEntry == 64` ABI assertions, Web Worker SAB / cgroups / zero-alloc hygiene), `test_adversarial_daemons.py` (`0 FAILURES`, Tests A–G incl. Test F POSIX SHM airgap proof & Test G live 6-daemon `AF_UNIX` `CRDT_DIGEST` relay rejecting `l4_l7.sock` & L7 `--uds-out`), `test_companion_json_schemas.py` (`15/15` + 3 `bp_franchise_*.jsonld` bundles + Multi-Lens & `LensEnvelopeHypervisorState` `1 cB = 0.1 dBA`, zero-bar/zero-`8200`/zero-DID + S26–S29 catalog & Workshop Fleet hygiene), `node --check` (`6/6` JS files), `raymarch.wgsl` == `RAYMARCH_WGSL` parity (`124,168` bytes), and Playwright (`core/1_simulation/src/tests/verify_canvas.js`), covering **`36` of the `44`-Suite Canonical Roadmap + `#26`, `#34`, `#39`, & `#40`** (STILL leaving ONLY the **`8` Wave A/B canonical roadmap suites** / `9` unbuilt Catch2 target files held pending multi-backlog Scenario redesign):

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

### 6.1. Reconciled Live CMake CTest (`#1–#40`), Adversarial Python/Shell & Full Roadmap Verification Registry

The table below explicitly distinguishes the **`40` LIVE CMake CTests** compiled in [`core/1_simulation/src/CMakeLists.txt`](file:///Users/raffaine/dev/collective/core/1_simulation/src/CMakeLists.txt) (**`40/40 PASS` on full host in `0.53 sec`**, plus `37/37` non-SHM PASS & filtered `#1 ~[shm]` `12,441/6`, `#10 ~Tier 5*` `17,683/4`, `#11 ~[posix]` `3,106/4` inside Seatbelt sandbox, plus standalone ASan+UBSan verification on `#35`, `#39`, `#40`) + **live Sprint 30 CI/Chaos/WASM gates** from the **`8` Remaining Wave A/B Canonical Roadmap Suites** (`9` unbuilt Catch2 target files held pending multi-backlog Scenario redesign, alongside `#26`, `#34`, `#39`, & `#40`):

| Sprint / Phase & Live State | CTest Name (`#`) / File (`core/1_simulation/src/CMakeLists.txt`, `tests/`, `scripts/`) | Core Verified Invariants & Post-Sprint 30 Status |
| :--- | :--- | :--- |
| **Baseline (SP 1–10)**<br>`[LIVE #1–#12 — 12/12 HOST PASS]` | `#1 UhaiRingBufferTests` (`test_uhai_ring_buffer.cpp`, `12,441` `~[shm]`), `#2 BoundaryMathTests`, `#3 AirgapFilterTests` (**`7,416` assertions / `6` cases**), `#4 ConstructionCaloricBurnTests`, `#5 AdversaryDesTests`, `#6 CameraSsboTests`, `#7 Sprint6AdversarialTests`, `#8 AvatarVitalsTests`, `#9 HomeostasisLoopTests`, `#10 TemporalFlowMeshTests` (`17,683` `~Tier 5*`), `#11 Sprint9AdversarialConcurrencyTests` (`3,106` `~[posix]`), `#12 ColGatewaydTests` (**`831` assertions / `8` cases**) | SPSC `/dev/shm` ring (`65,728` / `327,872 B`), Poisson boundary & Epsilon Guard, `src/daemons/col-telemetryd/airgap_filter.hpp` `0x02`-only `HardwareAirgapFilter::Evaluate(uint8_t)` / `IsAuthorized(uint8_t)` (`#3` `7,416/6` preserved alongside Sprint 27–29 provenance filters), caloric burn, L7 DES, Voxel SSBO, avatar vitals, ambient thermal loop, `FlowContract`, concurrency locks, and `col-gatewayd` Intent U-Turn. **Verified Sprints 23–30:** V5 `UHAI_VERSION = 2`, `ClaimHandle` (`24B`) + zero-DID `UpwardYieldPacket` (`456B`), `YieldReason` `0x05..0x08`, `QualityFlags` `0x04..0x20`, OpenSSL `TLS 1.3 :8443` + Ed25519 + `gw_l6.sock`, `GET/POST /api/l6/v1/{franchises,pantry,workshop,bakery,envelope}` + `hardware_fleet` + `POST /api/l6/v1/intent` (`#12` `831/8` PASS), `COOP/COEP/CORP` SAB headers, `daemon_worker.js` Web Worker SAB ring, & `deploy/systemd/*.service` `320M` `cgroups v2` static slice/units (`STORY-6.3`, `7.2`, `7.3` CLOSED). |
| **Phase 3B / 3C (Completed)**<br>`[LIVE #17–#19 — 3/3 HOST PASS]` | `#17 PathfindingHaulingAndKitchenTests` (`631`), `#18 ScenarioZeroAndBlueprintRealignmentTests` (**`170` assertions / `7` cases**), `#19 ModularEngineAndNativeStackTests` (`3,065`) | Matter-phase hauling (`LIQUID`/`GRANULAR`/`SOLID`) & 4-stage `TaskStage`, Scenario Zero & Dual-Fidelity blueprint alignment (`scn_zero_daemons_manifest.jsonld` 10-binary `+col_swarmd` + `268435456` WASM cap + **`8` on-disk `bp_*.jsonld` bundles incl. 3 franchise templates** verified Sprint 26 in `#18` `170/7`), `OasisApplication` + `ContentRegistry`, `GardenPlotScope` staking, 3-tier agronomy epistemic curve, `$20,000` Legacy Bank runway, and 9-daemon native bridge. |
| **Dual Sprint 11 (`EPIC-8`)**<br>`[LIVE #13 + Playwright — PASS]` | `#13 ArcballAndDesignatorTests` (`test_arcball_and_designator.cpp`, **`373` assertions across `7` cases PASS**, linked `SDL2::SDL2`) + Playwright `core/1_simulation/src/tests/verify_canvas.js` *(not `scripts/`)* | `[-64, 64]` DDA bounds (`MAX_STEPS = 192`), `ArcballCameraState` ($r \in [4.0, 120.0]$, $-12.0f \cdot dt\_render$, `ARCBALL_INTERIOR_CUTAWAY_Z = 3`), ray-miss strict no-op, `#btn-roof-toggle` / DOM `contextmenu`, `MAX_DESIGNATION_VOXELS = 256`, and `SpatialIntentSlot` (320B). **CLOSED Sprint 24 (`STORY-8.3`):** pure `int64_t` `spatial_designator.hpp` wired to live mouse painting & `L6-G3`. Re-verified PASS in Sprint 26. |
| **Dual Sprint 11 (`EPIC-10`)**<br>`[LIVE #14 — PASS]` | `#14 TimeWarpAndThrottlingTests` (`test_time_warp_and_throttling.cpp`, **`6,157` assertions across `6` cases PASS**) | Decoupled `g_ecs->progress()` sub-stepping ($N \in \{0, 1, 2, 5, 10\}$) vs. 60 Hz `RenderWebGPUFrame()` & UHAI batch push, Emergency Warp Brake downshift to `1x`, `--headless-ci` 60-tick isolation, and 300-tick `spdlog` throttling (`EPIC-10` 100% DONE). Re-verified PASS in Sprint 26. |
| **Dual Sprint 12 (`EPIC-9`)**<br>`[LIVE #15 — PASS]` | `#15 ChillLoopHomeostasisTests` (`test_chill_loop_homeostasis.cpp`, **`68` assertions across `5` cases PASS**) | Lot 402 Bungalow primary spawn & Bell Tent fallback, dirty-flag cached $O(H)$ sky-column + `MAX_BFS_VISITED = 512`, passable `MAT_DOOR`, sleep recovery, stress drain, and `STATE_BURNOUT` preemption. **CLOSED Sprint 24 (`STORY-9.1`):** Honest live `F1`–`F4` overlays (`EPIC-9` 100% DONE). Re-verified PASS in Sprint 26. |
| **Dual Sprint 13 (`EPIC-11`)**<br>`[LIVE #16 — PASS]` | `#16 MigrationWavesTests` (`test_migration_waves.cpp`, `258`) | `MigrationWaveSlot` (`64B`, `L7->...->L2->L1b`), `SocialMutualAidComponent::MAX_NPCS = 16`, `npc_avatars` GPU sync, Layer 3 PoTW verification ($\ge 7\text{d}$ shelter + $\ge 36 \times 10^{12}\,\mu\mathrm{J}$) for `R6 -> R3`, and Layer 5 2-of-3 FROST ceremony for `R3 -> R1`. Re-verified PASS in Sprint 26. |
| **Sprint 22–23 (`EPIC-21`)**<br>`[LIVE #20 / Roadmap #44 — PASS]` | `#20 SocraticPillarsOfActionTests` (`test_socratic_pillars_of_action.cpp` — **`STORY-21.1..21.3` CLOSED, `5,192` assertions across `8` test cases PASS!**) | All 6 locked Socratic Catch2 baseline cases + `Story21_2_MigrationNpcAndAnimalAutonomyUnification` + `Story21_3_WaveABInfrastructurePillarsAndHomesteadSigmaCounter`: `0` struct floats, immutable `PastureHenAgent` (`96B`) & UHAI rings, `10,000`-perm ordering (`failures=0`, `min_adjacent_margin_bp=673`), `D-1..D-5`, `MigrationAssimilation` NPCs, homestead-wide Sigma trigger (`>= 3`), & `SBR-3`/`SBR-5` zero UHAI leak. Re-verified PASS in Sprint 26. |
| **Sprint 24 (`STORY-16.3`)**<br>`[LIVE #21 — PASS]` | `#21 FixedPointSiAndL6LocalizationTests` (`test_fixed_point_si_and_l6_localization.cpp` — **`STORY-16.3` CLOSED, `174` assertions across `4` test cases PASS!**) | Zero IEEE-754 floats across `uhai_ring_buffer.hpp` (`UHAI_VERSION = 2`, `40B` 64-bit SI telemetry & `16B` SI actuator), `bpmn_scheduler.hpp`, `spatial_designator.hpp`, `col-gatewayd` `QudtEdgeSiNormalizer`, & `OasisQudtSiLocalizer` L6 unit localization (`1 MJ == 10^12 uJ`, `1 cB = 0.1 dBA`). Re-verified PASS in Sprint 26. |
| **Sprint 25 (`STORY-16.2`)**<br>`[LIVE #22 — PASS]` | `#22 Bpmn3TierHardwareCascadeTests` (`test_bpmn_3tier_hardware_cascade.cpp` — **`STORY-16.2` CLOSED, `55` assertions across `2` test cases PASS!**) | Layer 4 `EvaluateBpmnHardwareCascadeV50()` / `AdaptWorkflowToLocalHardware()` verifying Tier 1 `SI_PARAMETER_SCALING`, Tier 2 `MACRO_ACTIVITY_SUBSTITUTION`, & Tier 3 `TRUE_CONSTRAINT_HARD_BLOCK` (`YieldReason 0x06`, `SemanticDiffRecord`, `ClaimHandle 24B` + `anonymous_lease_cid`), updated & re-verified PASS in Sprint 26. |
| **Sprint 25 (`STORY-17.1`)**<br>`[LIVE #23 — PASS]` | `#23 ScenarioZeroKhronosAndThermalTests` (`test_scenario_zero_khronos_and_thermal.cpp` — **`STORY-17.1` CLOSED, `7,766` assertions across `6` test cases PASS!**) | `wf:zero_software_lifecycle` Phase 1..5 $\to$ `DORMANT_EQUILIBRIUM` + `AppCapabilityManifestV1` ratification + rejection gates; headless zero-float `OasisApplication::ScenarioZeroRackState` (`48B`, `8,200 bp` hydronic recovery, `> 305,150 mK` throttle `425,000 mW`); & `scn_zero_daemons_manifest.jsonld` 10-binary / `268435456` WASM cap parity. Re-verified PASS in Sprint 26. |
| **Sprint 25 (`STORY-17.2`)**<br>`[LIVE #24 — PASS]` | `#24 ReputationalEntropyAndTexAsymptoteTests` (`test_reputational_entropy_and_tex_asymptote.cpp` — **`STORY-17.2` CLOSED, `39` assertions in `1` case PASS!**) | Pure-integer 16-step Q16 LUT `DecayReputationBp()` (`0` float opcodes in `.o`), `StepDormantEquilibriumTransition()` ("The TeX Asymptote"), & `TriggerSubstrateDrift()` (`YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED = 0x05`, L6 Semantic Diff wake-up, `RatifySubstrateDriftAdapter()`). Re-verified PASS in Sprint 26. |
| **Sprint 25 (`STORY-17.3`)**<br>`[LIVE #25 — PASS]` | `#25 UniversalBaselineVotingRegimesTests` (`test_universal_baseline_voting_regimes.cpp` — **`STORY-17.3` CLOSED, `45` assertions in `1` case PASS!**) | `ComputeMemberVotingWeightBp() = 10000U + reputation_bp` ($V_i(t) = 1 + R_i(t)$) scoped to $N_s$, Anti-Farming Conjunction, 1-hop acyclic Liquid Democracy proxies, & `EvaluateCivicBaselineBallot()` ($N=1$, $N=2$, $N=50$ Hijack immunity `297 bp << 50%`, `EPIC-17` CLOSED). Re-verified PASS in Sprint 26. |
| **Sprint 26 (`STORY-7.2`, `SS-EP6-006`, `SS-EP10-001/002`)**<br>`[LIVE #26 — PASS]` | `#26 GatewayL6LensRoutesAnd405GuardTests` (`test_gateway_l6_lens_routes_and_405_guard.cpp` — **Sprint 26 Option A, `128` assertions across `4` test cases PASS!**) | OpenSSL `TLS 1.3`-only `TlsServerContext` (rejects TLS 1.2), RFC 8032 `Ed25519CapabilityEngine` `X-Collective-Capability-Token` (`200`, `403`, `401` incl. `exp`/`expiry_hlc` checks), live `AF_UNIX` `gw_l6.sock` 4B BE framing forwarding (`"transport": "gw_l6.sock"`), `Stage4ReadBackFormatter` (`"COL-READBACK-V5.0"`), `/api/v1/security/config` flags, plural `/api/l6/v1/*` routes + `HTTP 405`. |
| **Sprint 26 Part A (`STORY-16.1`, `SS-EP12-002`)**<br>`[LIVE #27 — PASS]` | `#27 TurnkeyBlueprintFranchisingTests` (`test_turnkey_blueprint_franchising.cpp` — **`STORY-16.1` / `EPIC-16` CLOSED, `79` assertions across `4` test cases PASS!**) | `ClaimHandle` (`24B`), `ThermodynamicProofRecordV50` (`64B`), `commons_engine.hpp` Modes 1–4 (`InstantiateTurnkeyBlueprint`, `ForkBlueprintLocalizedDelta` locking HACCP `>= 347,150 mK`, cold-chain `<= 277,150 mK`, & physical `LOTO`, `prov:wasDerivedFrom`), `col-swarmd` `RouteTier3HardBlockOffload` & proof gossip, `GET /api/l6/v1/franchises` & `franchise_*` intents, promoted out of `[ROADMAP]`. |
| **Sprint 26 Part B (`EPIC-13`, `SS-EP10-003`, `SS-EP13-001/002`)**<br>`[LIVE #28–#30 — 3/3 HOST PASS]` | `#28 PantryTtlAndDetourLeasesTests` (`test_pantry_ttl_and_detour_leases.cpp` — **`59` / `3`**), `#29 WorkshopWearAndPersonalSlotTests` (`test_workshop_wear_and_personal_slot.cpp` — **`37` / `4`**), `#30 DualLoopBakeryMontageTests` (`test_dual_loop_bakery_montage.cpp` — **`44` / `3`**) (**`EPIC-13` CLOSED!**) | Zero-`<cmath>` piecewise-linear Arrhenius LUT (`ComputeArrheniusDecayMultiplierBp()` / `StepPantryArrheniusTtlDecay()`), `PantryPerishableBatchV50` (`128B`), `WorkshopDurableToolTwinV50` (`128B`), `AnonymousAppetiteLeaseV50` (`64B`, `alignas(64)`), zero-DID `StripDidAndMintZkAppetiteLease()`, calendar-agnostic `RecordWorkshopToolUsage()`, overflow-safe `ComputeEcologicalReplacementCostUj()`, `PantryDetourState` (zero GPS/calendar/nag), `AuthorizePersonalSlotIntent()` (`craft_object_label` dropped), `ComputeTotalProductionCostVector()` (`COL-CPROD-V5.0`), `CanCastInternalNodeBallot()` (`N_p = 0 bp`), `ScheduleDualLoopBakeryCycle()` (`8500/1500 bp` + Bigelow $F_0$), `EvaluateMontageShelfClearance()`, & `GET/POST /api/l6/v1/{pantry,workshop,bakery}` + `POST /api/l6/v1/intent` (`LENS_ACTION_SCOPE_MISMATCH` 400), promoted out of `[ROADMAP]`. |
| **Sprint 27 (`EPIC-14`, `STACK-EPIC-11`, `SS-EP14-001`)**<br>`[LIVE #31–#33 — 3/3 HOST PASS]` | `#31 EnvelopingNodeBoundaryLeasesTests` (`test_enveloping_node_boundary_leases.cpp` — **`57` assertions / `4` cases**), `#32 L5FastPathHazardPreemptionTests` (`test_l5_fast_path_hazard_preemption.cpp` — **`52` assertions / `3` cases**), `#33 L5SlowPathPrecedentCompilationTests` (`test_l5_slow_path_precedent_compilation.cpp` — **`41` assertions / `3` cases**) (**`EPIC-14` CLOSED!**) | `EnvelopingPartitionTelemetryFrameV50` (`64B`, `alignas(64)`) + `EvaluateTelemetryProvenance()`/`EvaluateBoundaryTelemetryFrame()` (`0x02`-only relay gate preserved), `PreemptionReceiptRecordV50` (`64B`, `alignas(64)`), `EnvelopingBoundaryLeaseV50` (`200B`, `alignas(8)`), `EvaluateSafetyCriticalCalibrationBallot()` (`R_min` quorum), Four Constitutional Pillars (incl. Pillar II dual-key interlock w/ $R_i(0)=0$), domain-blind `EnvelopingNodeHypervisorEngine` (`420 cB` Quiet Lease vs. `750 cB` planer vs. `-350 cB` baffle -> `400 <= 420 cB`, `9,600,000 mW` breaker, `7,200 s` TTL reaper), `<= 100 ms` `EvaluateFastPathHazardPreemption()` (`820 cB` = `82.0 dBA` emergency wet-vac, `0x01` rejected `SITL_AIRGAP_VIOLATION`), `EnvelopePrecedentCompiler` (`COL-PRECEDENT-V5.0` SHA-256 CID) + `PrecedentGuardPredicateTable` (`< 1 ms` auto-resolution), 3-tier House (`9.6 kW`) -> Street (`50 kW` / `380 cB`) -> Watershed (`F_eco >= 8,000 bp`) fractal caps, & `GET/POST /api/l6/v1/envelope` + `POST /api/l6/v1/intent` (`#l6-envelope-lens-container`), promoted out of `[ROADMAP]`. |
| **Sprint 28 Option B (`STORY-6.3`, `7.2`, `7.3`, `EPIC-12`, `SS-EP8-006`, `STACK-EPIC-9`)**<br>`[LIVE #34–#35 — 2/2 HOST PASS + ASAN/UBSAN]` | `#34 UdsMultiDaemonIpcAndCrdtTests` (`test_uds_multi_daemon_ipc_and_crdt.cpp` — **`135` assertions / `3` cases**), `#35 ZeroAllocTickAndBpmnSyncTests` (`test_zero_alloc_tick_and_bpmn_sync.cpp` — **`679` assertions / `3` cases** native + standalone `clang++ -fsanitize=address,undefined` ASan+UBSan!) (**`EPIC-12`, `STORY-6.3`, `STORY-7.2`, `STORY-7.3` CLOSED!**) | Adjacent `AF_UNIX` `uds_ipc_transport.hpp` (`l1_l2..l6_l7` + `gw_l6.sock`, `SO_PEERCRED`/`LOCAL_PEERCRED`, rejecting skip-layer `l4_l7.sock` & L7 `--uds-out`), `DeltaCrdtLedgerEngine` (`24B StateDeltaOp` `HlcClock` LWW convergence incl. `100,000`-op shuffle & `SOLO_AUTARKIC` fast-path; historical `node_proxies.json` Rust Automerge/Yrs FFI deferred on `SS-EP3-001`), multi-day BPMN `Days 1–5` persistence & 3-role child dispatch, `0` steady-state tick heap allocations over `600` ticks (`#35` native + ASan/UBSan), Web Worker `SharedArrayBuffer` ring (`daemon_worker.js` + `COOP/COEP/CORP`), & static Linux `deploy/systemd/*.service` `320M` `cgroups v2` slice/units (`validate-cgroups` + macOS `getrusage` RSS verified; live Linux systemd host mount pending), retiring `Dual Sprint 14 (EPIC-12)` `[ROADMAP]`. |
| **Sprint 29 (`EPIC-15`, `SS-EP13-003`, `SS-EP14-002/003`)**<br>`[LIVE #36–#38 — 3/3 HOST PASS + CHAOS DES]` | `#36 ScavengedL7HardwareFrictionTests` (`test_scavenged_l7_hardware_friction.cpp` — **`41` assertions / `3` cases**), `#37 RightToRepairHybridPotwTests` (`test_right_to_repair_hybrid_potw.cpp` — **`30` assertions / `2` cases**), `#38 NativeOpenSpecZeroStatLiberationTests` (`test_native_open_spec_zero_stat_liberation.cpp` — **`94` assertions / `2` cases** incl. 180-mo soak!) (**`EPIC-15` CLOSED!**) | `YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK = 0x08` inside unchanged `65,728B` / `456B` UHAI rings, `HardwareFleetProvenanceBandV50` + `EvaluateFleetProvenanceBand()` preserving `HardwareAirgapFilter::Evaluate(uint8_t)` `0x02`-only (`#3` `7,416/6`), `136B alignas(8) ProofOfStewardshipRetrofitRecordV50` (`std::map`, verifying `0x08` + embodied exergy + `pre > post` ERC, rejecting synthetic claims) keeping `WorkshopDurableToolTwinV50 == 128B`, `+240 bp` `CreditStewardRightToRepairBonusBp()` in `kms_assimilation.hpp`, `EvaluateScavengedBlindHardBlock()` (`+12k..45k mW` / `+18k mW` baseline, `180s` lag, `±1,800 bp`, `4,500–18,000 cents` + `3,600 cents` meal fallback + `48h` stall + `+450 bp` ERC), `EvaluateHybridAdvanceAlert()` (`-80%` standby -> `3,600 mW`, `±300 bp`, `8,500 bp` alerts, `$0` tribute), `EvaluatePredictiveOpenSpecSwap()` (`0 mW` shim, `±50 bp`, `>= 9,000 bp` 5-min `300s` `wf:fab_predictive_metric_seal`, 180-mo soak `0` faults, `$0.00/mo` `999+ mo` runway, invariant Bigelow `>= 347,150 mK` / `120,000 ms`), `AdversaryEventType::SCAVENGED_HARDWARE_TRIBUTE = 31` + 3 Chaos Suites via `col_adversaryd --run-chaos-suites`, `40B` `ToolTwinCapabilityV50` in `content_registry.hpp` + `core_catalog.json` (`0` tick allocs), dual-routed `/api/l6/v1/workshop` + `intent` `hardware_fleet` + Workshop Fleet UI (`#l6-ws-fleet-asset-select`), promoted out of `[ROADMAP]` *(physical Modbus/SocketCAN/`ATECC608A` drivers remain deferred on Track A)*. |
| **Sprint 30 (`EPIC-2`, `SS-EP3-003..005`, `SS-EP4-002/004`)**<br>`[LIVE #39–#40 — 2/2 HOST PASS + ASAN/UBSAN]` | `#39 L3LedgerDemurrageErcJohnsonAndL4SagaTests` (`test_l3_ledger_demurrage_erc_johnson_and_l4_saga.cpp` — **`141` assertions / `5` cases** native + ASan/UBSan, `0` OpenSSL), `#40 Epic2AutonomyHysteresisAndSpatialHashTests` (`test_epic2_autonomy_hysteresis_and_spatial_hash.cpp` — **`192` assertions / `4` cases** native + ASan/UBSan, `0` OpenSSL, `0` tick allocs!) (**`EPIC-2` CLOSED!**) | **Track A:** `64B` `PotwMintRequestV50` + `MintPotwNegentropy()` (`0x02`/`0x08` rejecting `0x01`, `>= 2` corroborators), pure-integer Q32.32 56-entry LUT `ComputeExpNegQ32()` (`30d @ 50 bp/day -> 8,607 bp`, exact conservation), `48B` `EcologicalResourceConfig` + asymptotic $\lambda_{\mathrm{ERC}}$ `>= 9,900 bp` / `> 1,000x` firewall, `std::map`/`std::vector`-only Johnson BCC (`JohnsonCycleFinder` + `ExecuteBccCycleClearingPass()` + `ExecuteCommonsJubilee()`) in `storaged_engine.hpp`; inviolable-$F_t$ 6-tier shedding (`EvaluateSixTierPriorityShedding()`) + `64B` CRC-32 `::fsync` Saga WAL (`SagaWalEntry`, `#ifndef __EMSCRIPTEN__`, `/var/lib/collective/l4/saga_wal.log` default, crash recovery & torn-tail rejection) in `execd_self_host.hpp`. **Track B:** bounded `8`-slot `AdvisoryIntentionQueue` (`1512B`) + whims (`+2,000 bp` Focus, `-1,200 bp` Stress), `8x8x8 dm` `AffordanceSpatialHashGrid` (`800 mm`, `256` buckets, `128` slots, `0` `unordered_map`, `-5°C` warmth seek), `25%` (`2,500 bp`) hysteresis, `DistanceAdaptiveLease` (`24B`, `15-tick` heartbeat), `30-tick` `TaskStage::ACTION_BLOCKED = 5` watchdog (`30s -> 60s -> 120s -> 300s` backoff), & `OasisApplication` Section 1 PODs (`sizeof % 8 == 0` 32/64-bit parity, `0` tick allocs in ASan `#35` `679/3` & `#40` `192/4`). |
| **Python, Shell, SDD Compiler, Chaos & JS Gates**<br>`[LIVE & VERIFIED SPRINT 30]` | `tools/sdd_compiler/sdd_compiler.py`, `col_adversaryd --run-chaos-suites`, `tests/adversarial/test_adversarial_daemons.py`, `test_companion_json_schemas.py` (`15/15` + S26–S29 checks), `test_anti_bleed_boundary.py` (`8/8`), `scripts/lint_anti_bleed.sh` (`PASS`), `node --check` (`6/6`), `otool -L` OpenSSL Guard, Emscripten `build_wasm` (`oasis_engine`) | Verified Sprint 30 gates: `col_adversaryd --run-chaos-suites` (`[CHAOS PASS] All 3 Boundless-Time Chaos Verification Suites passed (0 floats)`), `test_adversarial_daemons.py` (`0 FAILURES`, Tests A–G incl. Test F POSIX SHM airgap proof & Test G live 6-daemon `AF_UNIX` `CRDT_DIGEST` relay rejecting `l4_l7.sock` & L7 `--uds-out`), `otool -L` confirming `libssl.3.dylib`/`libcrypto.3.dylib` linked ONLY on `col_gatewayd` (`NO_OPENSSL` on 8 siblings + `#39` + `#40`), `sdd_compiler.py validate-manifest` (`10` binaries `+col_swarmd`, `21` JSON-LD, `3` workflows, `256 MiB` WASM cap), `sdd_compiler.py validate-cgroups` (`collective-stack.slice` `320M` / `9` units `320M` / `adversaryd<=24M` / `0` `l4_l7.sock`), `sdd_compiler.py verify-binaries` (`0` float opcodes across 5 L2–L5 `.o` targets + `0` layer-skipping imports), `scripts/lint_anti_bleed.sh` (**`PASS`**, `8/8` in `0.064s` incl. `std::unordered_map` ban, `64B`/`200B`/`136B` + `PotwMintRequestV50 == 64` / `SagaWalEntry == 64` ABI checks, & `-Wpadded -Werror`), `test_companion_json_schemas.py` (`15/15` + S26–S29 hygiene), `node --check` (`6/6`), & WASM `build_wasm` `oasis_engine.html` (`[100%]`, `ALLOW_MEMORY_GROWTH=0`, `3.6M` `.wasm`, `6/6` JS synced `SYNC_OK`). |
| **Held Wave A (`STORY-18.1..18.3`)**<br>`[ON HOLD — Scenario Redesign; Track B Oasis/L6]` | `test_oasis_10k_canary_fitness_harness` (`test_oasis_10k_canary_fitness_harness.cpp`) | Deterministic `10,000`-tick headless `Layer 1b` (`0x01`) Canary Runner inside `<= 256.00 MB` WASM RAM emitting `NodeFitnessVectorV50` + `NodePolicyProfileV50` SHA-256 parity, 6-Gate `CELLULAR_NODE_MERGER` + `coverCropLivingSoilSealed`, `/l6/zero/genesis` sync, `< 40 mm` Tau `R0_GUEST`, and Sigma `< 50 ms` `reed-switch` sanctuary + `<= 4,000 bp` Anti-Martyrdom Breaker + `DrudgeryAutomationQuestIntent`. |
| **Held Wave B (`STORY-19.2`)**<br>`[ON HOLD — Scenario Redesign; `1e12` Verified S23]` | `test_visual_artifact_bundle_gltf_eink_budget` (`test_visual_artifact_bundle_gltf_eink_budget.cpp`) | WebGPU `VisualArtifactBundleV50` (`glTF` + `SVG` + `1-bit E-Ink`) strictly inside `max_app_ram_kib <= 524,288 KiB` (`<= 512 MiB` RAM), zero `STEP`/G-code in `Layer 1b`, and exact `companion_l6.js:46, 51, 355` `1e12` (`1 MJ == 10^12 uJ`) rendering/input parity (**verified complete in Sprint 23 `S23-SI-L6-01`**). |
| **Held Wave B (`STORY-19.3, 20.3`)**<br>`[ON HOLD — Scenario Redesign; Transport/#26 Done S26]` | `test_companion_l6_shacl_localization_and_405_guards` (`test_companion_l6_shacl_localization_and_405_guards.cpp`) | All 10 Wave A/B Vanilla HTML5 WebComponents (`<zero-genesis-beacon>`, `<sigma-sanctuary-latch>`, `<gamma-cultivation-hearth>`, `<alpha-*>`, `<beta-*>`) over `w3id.org/collective/v1/` SHACL + 17 QUDT SI codes (`1 cB = 0.1 dBA`, `OasisQudtSiLocalizer` verified in `#21`), OpenSSL `TLS 1.3`/Ed25519/`gw_l6.sock`/`HTTP 405` guards (**verified complete in `#26` Sprint 26**), unidirectional `L7-BETA-GTFS-05` ingress, & `03_SCENARIOS.md` `v3.3` parity. |
| **Track A Cross-Ref (`SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE`)**<br>`[ON HOLD — Scenario Redesign]` | `test_node_lifecycle_triad_and_beacon_demotion.cpp`, `test_ontology_six_stage_and_shacl_vocab_null.cpp`, `test_pathway4_zero_id_sanctuary_and_sigma_anti_martyrdom.cpp`, `test_gamma_dual_domain_stoichiometry_and_cover_crop_gate.cpp`, `test_recursive_bpmn_and_material_stock_lot.cpp`, `test_domain_c_mobility_faraday_montage_and_gtfs_diode.cpp` | Paired Stack Track A verification (zero SP double-counting, held alongside Waves A/B): Lifecycle Triad & `/l6/zero/genesis` demotion, 6-stage Ontology & SHACL/vocabulary normalization, Tau Pathway 4 `0` ICD/DSM + Sigma Anti-Martyrdom, Gamma `GN 1/1` / `BSFL` / Soil-Maturity / Cover-Crop Gate, Alpha `MaterialStockLotV50` / `<= 8` DAG / `<= 1.8M ug_rms`, and Beta 5-artery Red-Lever / Faraday GNSS / atomic 2PC `ConvivialExcursionMontageV50` / unidirectional `L7-BETA-GTFS-05` diode (`40` Live CTests covering `36` canonical suites + `#26`, `#34`, `#39`, & `#40`, STILL leaving ONLY `8` held Wave A/B remaining canonical roadmap suites / `9` unbuilt Catch2 files across the `44`-suite canonical roadmap). |

---

## 7. Definition of Ready (DoR) and Definition of Done (DoD)

### 7.1. Definition of Ready (DoR)
A User Story is considered **Ready for Sprint Commitment** only when:
1. Grounded in at least one of the 25 Canonical Sovereign Scenarios (`docs/03_SCENARIOS.md` `v3.3` & `docs/scenarios/<slug>/README.md` / `detailed/README.md`), `COUNCIL_GUIDANCE_OASIS_GDD_AND_BACKLOG.md` (`CCI-1`..`CCI-6`), `COUNCIL_AMENDMENT_WAVES_AB_V33.md`, `COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md` (`D-1..D-5`), or `docs/OASIS_GDD.md` (`OASIS-GDD-V7.2`).
2. Contains concrete, verifiable Given/When/Then acceptance criteria across `Epics 1–21` (**`79 User Stories`**, **`526 SP`** — including corrected `EPIC-10 = 3 Stories / 17 SP`).
3. Explicitly assigned to a single Sprint with Story Point estimation agreed upon by the Horizon Council (`0` cross-track SP double-counting with `SOVEREIGN_STACK_BACKLOG.md` **`5.10.0-RELEASE`**; Sprint 23 `20 SP`, Sprint 24 `22 SP`, Sprint 25 `29 SP` + hygiene, **Sprint 26 Option A** [`STORY-16.1` `8 SP` $\to$ `EPIC-16` `100% DONE`], **Sprint 26 Part B** [`STORY-13.1..13.3` `24 SP` $\to$ `EPIC-13` `100% DONE`], **Sprint 27** [*"Enveloping Node Hypervisor & Two-Speed Jurisprudence"*: `STORY-14.1..14.3` `26 SP` $\to$ `EPIC-14` `100% DONE` + Track A `STACK-EPIC-11` & `SS-EP14-001`], **Sprint 28 Option B** [*"Systems Plumbing, Multi-Daemon UDS IPC, CRDT Delta Sync, Web Worker SAB & Cgroups/Zero-Alloc Hygiene"*: `STORY-6.3, 7.2, 7.3` + `EPIC-12` `40 SP` $\to$ `EPIC-12` `100% DONE` + Track A `SS-EP8-006` & `STACK-EPIC-9`], **Sprint 29** [*"3-Tier Hardware Fleet Progression, Right-to-Repair PoTW & Boundless-Time Chaos Hardening"*: `EPIC-15` `24 SP` $\to$ `EPIC-15` `100% DONE` + Track A `SS-EP13-003`, `SS-EP14-002/003`], and completed **Sprint 30** [*"Core Autonomy & Thermodynamic Ledger Algorithms"*: closing **`STORY-2.2` (`6 SP`), `STORY-2.3` (`7 SP`), & `STORY-2.5` (`6 SP`) = `19 SP` (`EPIC-2` `100% DONE`)** alongside paired Track A **`SS-EP3-003` (`8`), `SS-EP3-004` (`7`), `SS-EP3-005` (`8`), `SS-EP4-002` (`7`), & `SS-EP4-004` (`8`) = `38 SP`** inside `SOVEREIGN_STACK_BACKLOG.md` `5.10.0-RELEASE`]).
4. Mapped directly to at least one Quality Gate (G1 through G6) and a named Catch2 / Playwright / Python adversarial verification target.
5. All external interface contracts (`collective::v51` IPC structs, `uds_ipc_transport.hpp` adjacent `AF_UNIX` `l1_l2..l6_l7` + `gw_l6.sock`, `DeltaCrdtLedgerEngine` + `24B StateDeltaOp` `HlcClock`, `PotwMintRequestV50` `64B` + `EcologicalResourceConfig` `48B`, `SagaWalEntry` `64B`, `AdvisoryIntentionQueue` `1512B`, `AffordanceDescriptor` `80B` + `AffordanceSpatialHashGrid`, `DistanceAdaptiveLease` `24B`, `TaskProgressWatchdog` `264B`, `TaskStage::ACTION_BLOCKED`, `socratic_action_engine.hpp`, `uhai_ring_buffer.hpp` `UHAI_VERSION = 2` + `ClaimHandle 24B` + `YieldReason` `0x05..0x08` inside immutable `65,728` / `327,872 B` UHAI rings, `ScenarioZeroRackState`, `ThermodynamicProofRecordV50` `64B`, `AnonymousAppetiteLeaseV50` `64B` `alignas(64)`, `PantryPerishableBatchV50` `128B`, `WorkshopDurableToolTwinV50` `128B`, `ProofOfStewardshipRetrofitRecordV50` `136B` `alignas(8)`, `HardwareFleetProvenanceBandV50`, `ToolTwinCapabilityV50` `40B` `alignas(8)`, `EnvelopingPartitionTelemetryFrameV50` `64B` `alignas(64)`, `PreemptionReceiptRecordV50` `64B` `alignas(64)`, `EnvelopingBoundaryLeaseV50` `200B` `alignas(8)`, `spatial_designator.hpp`, `bpmn_scheduler.hpp`, Flecs ECS archetypes, `SharedStackRuntime` / `QudtEdgeSiNormalizer` / `OasisQudtSiLocalizer` / `AppCapabilityManifestV1` / `Stage4ReadBackFormatter` Layer 6 lens endpoints, WGSL uniforms) are statically sized (`-Wpadded` clean), strictly 64-bit/32-bit fixed-point SI across all **17 QUDT codes** (`1 cB = 0.1 dBA`, **`0` IEEE-754 struct floats** AND **`0` binary float opcodes across all 5 L2–L5 daemon `.o` targets** verified in Sprints 25–30), and compliant with `docs/BOOK_TEAM_DRIFT_REPORT.md`.

### 7.2. Definition of Done (DoD)
A User Story is considered **Done** only when:
1. Implemented in C++20 / WGSL / Vanilla HTML5 WebComponents + JS following strict memory constraints (zero heap allocations on steady-state tick; **`<= 256.00 MB` WASM `Layer 1b` fixed linear ceiling `-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0`**, OpenSSL-free; `<= 512 MiB` Companion `VisualArtifactBundleV50`) and synchronized across `OasisApplication` (incl. Section 1 `sizeof % 8 == 0` PODs & `ScenarioZeroRackState`), `AffordanceSystem` (`AffordanceSpatialHashGrid`), `UtilityAutonomySystem` (`AdvisoryIntentionQueue`, `TaskProgressWatchdog`), `ContentRegistry` (`ToolTwinCapabilityV50` `40B`), `spatial_designator.hpp`, `bpmn_scheduler.hpp`, honest `F1`–`F4` HUD overlays, `ResolveSocraticAction()`, `SharedStackRuntime`, `OasisQudtSiLocalizer`, `daemon_worker.js` (Web Worker `SharedArrayBuffer` SPSC ring), `companion_l6.js` (`1e12` MJ, Forge Studio `1906–2112`, Franchising `2117–2367`, Multi-Lens Pantry/Workshop/Bakery `311–318, 2379–2723`, Envelope Hypervisor `320–321, 2730–2941`, Workshop Fleet UI `2788–2969`), `daemon_client.js` (Multi-Lens + Envelope + Schedule/CRDT + Workshop Fleet endpoints), `companion/app.js` (`:8090` dev HTTP + `COOP/COEP/CORP` / `TLS 1.3 :8443` + `gw_l6.sock`), `hud_feel.js`, `context_menu.js`, and `shaders/raymarch.wgsl` / `src/raymarch_wgsl.hpp` (`124,168` bytes byte-identical).
2. Compiles cleanly across native macOS (`50` targets exit `0`; OpenSSL linked strictly on `col_gatewayd` ONLY — `0` OpenSSL on 8 sibling daemons, `#39`, `#40`), Linux (`deploy/systemd/*.service` `320M` slice/units), and WebAssembly (`build_wasm` `oasis_engine.html`, `[100%]`, `ALLOW_MEMORY_GROWTH=0`, `3.6M` `.wasm`, OpenSSL-free, all `6/6` JS synced `SYNC_OK`, `0` errors) targets with `-Wall -Wextra -Wpadded -Werror`.
3. Passes **ALL `40` live registered CMake CTests** under the dual verification gate (**`40/40 PASS` on full host in `0.53 sec`**, plus `37/37` non-SHM PASS inside Seatbelt sandbox & filtered `#1 ~[shm]` `12,441/6` / `#10 ~Tier 5*` `17,683/4` / `#11 ~[posix]` `3,106/4` targets), covering `36` suites on the `44`-suite canonical roadmap + `#26`, `#34`, `#39`, & `#40` (STILL leaving ONLY `8` held Wave A/B canonical roadmap suites / `9` unbuilt Catch2 files), **`col_adversaryd --run-chaos-suites` (`[CHAOS PASS]` 3 suites)**, `tools/sdd_compiler/sdd_compiler.py` (`validate-manifest` `10` binaries / `21` JSON-LD / `3` workflows / `256 MiB` cap, `validate-cgroups` `collective-stack.slice` `320M` / `9` units `320M` / `adversaryd<=24M` / `0` `l4_l7.sock`, `verify-binaries` `0` float opcodes across 5 L2–L5 `.o` daemons, `compile-policy`), JS `node --check` (`6/6`), `raymarch.wgsl` == `RAYMARCH_WGSL` byte parity, Playwright (`core/1_simulation/src/tests/verify_canvas.js`), and Python adversarial suites (`tests/adversarial/test_anti_bleed_boundary.py` **`8/8`** in `0.064s` incl. `std::unordered_map` ban, `64B`/`200B`/`136B` + `PotwMintRequestV50 == 64` / `SagaWalEntry == 64` ABI checks, & Worker SAB / cgroups / zero-alloc hygiene, `test_adversarial_daemons.py` **`0 FAILURES`** Tests A–G incl. Test G live 6-daemon `AF_UNIX` `CRDT_DIGEST` relay, `test_companion_json_schemas.py` **`15/15` + S26–S29 catalog & Workshop Fleet UI hygiene**).
4. Verified against all associated Quality Gates (G1–G6) without tolerance exceptions.
5. Passes the hardened static & binary Anti-Bleed Linter (`scripts/lint_anti_bleed.sh` + `sdd_compiler.py verify-binaries` + `validate-cgroups` + `otool -L` OpenSSL isolation) with zero boundary violations, clean `QualityFlags` separation (`0x04/0x08 -> 0x10/0x20` in `uhai_ring_buffer.hpp` & `src/daemons/col-telemetryd/airgap_filter.hpp` keeping `Evaluate(uint8_t)`/`IsAuthorized(uint8_t)` strictly `0x02`-only alongside `EvaluateFleetProvenanceBand()`), `UHAI_VERSION = 2` zero-float `40B` telemetry / `16B` actuator / `ClaimHandle 24B` `456B UpwardYieldPacket` + `YieldReason` `0x05..0x08`, literal `0` IEEE-754 float opcodes in all 5 L2–L5 daemon `.o` artifacts, strict `L1b <-> L2` immutable UHAI adjacency, strict `AF_UNIX` adjacent sockets (rejecting skip-layer `l4_l7.sock` & L7 `--uds-out`), strict `SBR-3`/`SBR-5` client-RAM cognitive isolation (`0` cognitive leaks), and zero inward live-telemetry ingestion or outward L7 geolocation leaks.
6. Memory profiled under AddressSanitizer + UBSan (`#35` `679/3` `0` steady-state tick allocs, `#39` `141/5`, and `#40` `192/4` `0` steady-state tick allocs standalone `clang++ -fsanitize=address,undefined` confirming `0` leaks & `0` UB) and WebAssembly runtime (`ALLOW_MEMORY_GROWTH=0`, `3.6M` `.wasm`, `daemon_worker.js` SAB), verifying strict linear memory adherence.

---

## 8. V3.1 / V7.11 Architectural Realignment, Boundless-Time, Wave A/B `v3.3`, Socratic Pillars & Sprint 30 Closure Synthesis Addendum

This section unifies the **V3.1 Architectural Realignment** across `core/6_intent/blueprints/`, `core/1_simulation/`, and the **9-Daemon Sovereign Stack** with the **V7.0 Boundless-Time Horizon (`CCI-1`..`CCI-6`)**, the **V7.1 Wave A/B `v3.3` Horizon (`AMEND-WAVES-AB-V33`, Resolutions `C-1..C-5`)**, the **V7.2 Socratic Action Agency Horizon (`COUNCIL-SOCRATIC-PILLARS-V1`, `D-1..D-5`)**, **V7.3–V7.10 Sprints 23–29 Closures**, and the **V7.11 Code-Truth Reconciliation & Completed Sprint 30 Execution Charter (*"Core Autonomy & Thermodynamic Ledger Algorithms"*, `#274–#285`)**:

1. **Law 1 — Scenario Zero (`SCN-ZERO-SOFTWARE`) Autopoietic Self-Hosting, Khronos Lifecycle & `AppCapabilityManifestV1` (`core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld` — `EPIC-17` CLOSED):**
   * Registers all **9 Sovereign Stack daemons** (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`, and `col-swarmd`) and OpenSSL-free `oasis_engine` (`10` CMake-aligned binaries + `268435456`-byte fixed WASM ceiling, verified in `#18` `170/7` and `tools/sdd_compiler/sdd_compiler.py`) as a canonical `SoftwareAgoraPackageManifest` + `AppCapabilityManifestV1`.
   * Enforces hermetic network-isolated builds (`external_network_calls_during_build == 0`), 3-node bit-for-bit SHA-256 consensus, literal binary float-opcode absence (`0` float opcodes across all 5 L2–L5 `.o` targets verified via `objdump -d` in `sdd_compiler.py verify-binaries`), `10,000`-tick canary conformance, full 5-phase Khronos BPMN traversal (`KhronosLifecyclePhase 1..5 -> DORMANT_EQUILIBRIUM` ["The TeX Asymptote"]) with pure-integer Q16 LUT `DecayReputationBp()` & `YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED (0x05)` wake-ups, AND live `OasisApplication::ScenarioZeroRackState` (`48B`, `8,200 bp` hydronic recovery into `arch.warm_shower_stall`, `> 305,150 mK` thermal throttle `425,000 mW`, verified across `#23`–`#25`).
2. **Law 2 — Dual-Fidelity Real Blueprints & Open-Source Franchising Across the Three Sovereign Libraries (`core/6_intent/blueprints/*.jsonld` — `EPIC-16` CLOSED):**
   * Every Layer 6 blueprint pairs real-world physical BOMs, SI tolerances, and Layer 5 legal/acoustic policies across the Three Sovereign Libraries (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) with an `oasisSimulationProjection` (`MACRO_ABSTRACTED`, `MULTI_STAGE_SUBSET`, `FULL_STOICHIOMETRIC_HIL`), executed dynamically via the **3-Tier L4 BPMN Hardware Adaptation Cascade** (`STORY-16.2` DONE) and **4 Franchising Instantiation Modes (`STORY-16.1` DONE in Sprint 26A, `#27` `79/4` & `#18` `170/7`)**:
     * `bp_alpha_stage1_solar_array.jsonld`, `bp_zero_stage1_homelab_workstation.jsonld`, `bp_gamma_stage1_hearth_and_garden.jsonld`: Core Day-1 Lot 402 starter infrastructure blueprints.
     * `bp_franchise_burger_ferment_kitchen.jsonld`, `bp_franchise_keyline_pea_soup_hearth.jsonld`, `bp_franchise_solar_joinery_microfab.jsonld`: Three Sovereign Library Open-Source Franchise templates (`ThermodynamicProofRecordV50` `64B` in `col-storaged`, Mode 1 Turnkey, Mode 2 Localized Semantic Fork locking HACCP `>= 347,150 mK` / cold-chain `<= 277,150 mK` / LOTO & preserving `prov:wasDerivedFrom`, Mode 3 Empirical Lineage Ranking + `col-swarmd` `ClaimHandle 24B` Tier-3 offload, Mode 4 Greenfield Montage).
3. **Law 3 — Constitutional Baseline Right to Exist ($R_0 / B_{\mathrm{baseline}}$), $V_i(t) = 1 + R_i(t)$, & Zero-Stat Liberation:**
   * Provides unconditional access to humble, nourishing **pea soup and bean stew**, a **warm shower and heating**, **sanitation**, **emergency / failing-health care**, `< 40 mm` NFC / brass key `R0_GUEST` onboarding (`>= 500 bp` reserve, `0` `ICD`/`DSM`), and **open Layer 6 Agora knowledge** from Day 1, protected inside Layer 5 nodes by the non-decaying Universal Civic Baseline $V_{i,\mathrm{bp}}(t) = 10,000 + R_{i,\mathrm{bp}}(t)$ (`EPIC-17`), Dual-Loop $N_s$ vs. $N_p = 0\,\mathrm{bp}$ firewall & $R_0$ *Workshop* creative privacy (`EPIC-13` DONE Sprint 26B), **Enveloping Node Hypervisor** Four Constitutional Pillars (incl. Pillar II dual-key mentor interlock w/ $R_i(0)=0$, `7,200 s` TTL, `< 100 ms` hazard preemption, `EvaluateSafetyCriticalCalibrationBallot()` `R_min` quorum, & domain-blind House -> Street -> Watershed boundaries — **`EPIC-14` DONE Sprint 27**), and Sigma's `< 50 ms` Bedroom Sanctuary reed-switch latch + `<= 4,000 bp` Constitutional Anti-Martyrdom Breaker (`STORY-18.3`).
   * Rejects fake RPG speed buffs in favor of the **3-Tier Hardware Fleet Progression** (`SCAVENGED_L7_SHIMMED` [`+12,000–45,000 mW`, `+18,000 mW` baseline, `±1,800 bp`, blind `10,000 bp` hard-block `YieldReason 0x08`] $\to$ `RIGHT_TO_REPAIR_HYBRID` [`-80%` standby -> `3,600 mW`, `±300 bp`, `8,500 bp` advance alert, `$0` tribute, `+240 bp` $\Delta R_i$, `136B` first-class L3 PoTW] $\to$ `NATIVE_OPEN_SPEC` [`0 mW` shim, `±50 bp`, `9,000 bp` predictive 5-min swap, 180-mo soak `0` faults, `$0.00/mo` `999+ mo` runway], **`EPIC-15` DONE Sprint 29** [`#36`–`#38`]), eliminating surprise workflow interrupts and fiat tribute so Dr_Sofia's hours are liberated for unhurried craft, hospitality, and compositional *montage*.
4. **Law 4 — Alpha Release Genesis ("Suburban, Single Adult, Lost Legacy Job, \$20,000 USD Reserves") & L7 Carapace Wrapper:**
   * Day-1 Lot 402 starts as an ordinary suburban house (`BANK-LOT402-CHECKING`) with `2,000,000` integer USD cents (`$20,000.00`) in Layer 7 reserves, `$220.00/mo` baseline utility/tax bills, 12h Green Amazon grocery fallback, and $D_0 = 10000\,\mathrm{bp}$, driving down $D_t \to 0$ cleanly behind the L6/L7 Carapace Wrapper lens (`lens:l7.carapace.v1`).
5. **Law 5 — Shared Local Layer 6 Semantic Daemon & Constellation of Application Lenses (`CCI-3` — `EPIC-12`, `EPIC-13`, `EPIC-14`, & `EPIC-15` CLOSED):**
   * `col-commonsd` (`"COL-TREATY-V5.0\0"` `RicardianTreaty::ComputeCID()` SHA-256 `0f92fb3af8c692ea173d085c82cfcf994a010c7f67e09b5a684809cd65cb52cb` verified in Sprint 24) + `col-gatewayd` act as the HTTP-like semantic protocol (`POST /api/l6/v1/intent` + `/api/l6/v1/{pantry,workshop,bakery,envelope,franchises,scenario-zero,lifecycle,ontology,mobility,montage}`, plaintext **`:8090`** local dev HTTP + `COOP/COEP/CORP` SAB headers + `daemon_worker.js` aligned in `companion/app.js`, OpenSSL `TLS 1.3 :8443` + `Ed25519CapabilityEngine` + `AF_UNIX` `gw_l6.sock` + `Stage4ReadBackFormatter` [OpenSSL confined strictly to `col_gatewayd` among daemon binaries] + Franchising in Sprint 26A [`#26` `128/4`, `#27` `79/4`], Multi-Lens `{pantry,workshop,bakery}` in Sprint 26B [`#28` `59/3`, `#29` `37/4`, `#30` `44/3`, `#12` `831/8`], **Enveloping Node Hypervisor `GET/POST /api/l6/v1/envelope`** + `COL-PRECEDENT-V5.0` in Sprint 27 [`#31` `57/4`, `#32` `52/3`, `#33` `41/3`], **`uds_ipc_transport.hpp` multi-daemon `AF_UNIX` `CRDT_DIGEST` relay + `DeltaCrdtLedgerEngine` `24B StateDeltaOp` CRDT convergence + BPMN `Days 1–5` persistence** in Sprint 28 [`#34` `135/3`, `#35` `679/3`, `Test G`], AND **3-Tier Hardware Fleet `hardware_fleet` + dual-routed `workshop_{step_fleet_fault,install_retrofit_kit,upgrade_open_spec}`** in Sprint 29 [`#36` `41/3`, `#37` `30/2`, `#38` `94/2`, Workshop Fleet UI `companion_l6.js:2788–2969`]; `POST /api/v1/command` retired and `HTTP 405 Method Not Allowed` enforced on `/api/telemetry` & `/api/v1/{l1..l5,l7}/*`), serving ***The Pantry*** (`ComputeArrheniusDecayMultiplierBp()` LUT, weekend-detour zero-calendar throttling, pre-spoilage `L3SurplusOffer`), ***The Workshop / Tool Crib*** (calendar-agnostic discrete wear, `PersonalSlotIntent` $R_0$ creative privacy, `COL-CPROD-V5.0`, & 3-Tier Fleet Progression `#l6-ws-fleet-asset-select`), ***The Bakery / Communal Hearth*** ($N_s$ vs. $N_p = 0\,\mathrm{bp}$ firewall, `AnonymousAppetiteLeaseV50` `64B` `alignas(64)`, 85/15 *montage* split + Bigelow $F_0$), ***The Enveloping Node Hypervisor Lens*** (`#l6-envelope-lens-container`, `420 cB` Quiet Lease vs `-350 cB` baffle, `< 100 ms` `820 cB` emergency preemption, Slow-Path `COL-PRECEDENT-V5.0`, House -> Street -> Watershed hierarchy), ***Scenario Zero Forge Studio*** (`companion_l6.js:1906–2112` + Franchising `2117–2367` + Multi-Lens `311–318, 2379–2723` + Envelope `320–321, 2730–2941` + Workshop Fleet `2788–2969`, zero `<progress>` bars), the **Wave A/B `v3.3` Vanilla HTML5 WebComponents (`<zero-*>`, `<sigma-*>`, `<gamma-*>`, `<alpha-*>`, `<beta-*>`)**, and ***Green Amazon & Legacy Bank L7 Carapace Wrapper*** alongside the Cadastral Slate Starter Lens + live 3D voxel painter (`STORY-8.3`) + honest `F1`–`F4` overlays (`STORY-9.1`).
6. **Law 6 — Wave A & B (`v3.3`) Metrological Unification, Dual/Tri-Domain Contracts & Zero-Float UHAI V5 Bridge (`AMEND-WAVES-AB-V33`):**
   * Enforces **`1 cB = 0.1 dBA`** (`820 cB = 82.0 dBA` emergency wet-vac, `420 cB = 42.0 dBA` Quiet Lease, `-350 cB` baffle), the unified **17-code QUDT 64-bit fixed-point SI dictionary**, `col-gatewayd` `QudtEdgeSiNormalizer` edge SI normalization (`mB / 10 -> cB`, `J * 10^6 -> uJ`, `s * 1000 -> ms`, `ng/m^3 / 1000 -> ug_m3`, `kg * 10^6 -> mg`, `minorUnits -> cents`, `w3id.org/collective/v1/`), `OasisQudtSiLocalizer` (`STORY-16.3`, verified in `#21`), `Stage4ReadBackFormatter` (`"COL-READBACK-V5.0"`, verified in `#26`), and ALL **3** **`companion_l6.js:46, 51, 355`** `1e9 -> 1e12` MJ fixes (`S23-SI-L6-01`), while upholding UHAI V5 byte-locked shared-memory rings (`UHAI_VERSION = 2`, `TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`; `QualityFlags` `0x04..0x20`, `YieldReason` `0x05..0x08` incl. Sprint 29 `SCAVENGED_L7_BLIND_HARDBLOCK = 0x08`, zero-DID `ClaimHandle 24B` + `anonymous_lease_cid[32]` + `saved_exergy_uj` inside unchanged `456B UpwardYieldPacket`, additive `40B` 64-bit SI telemetry `<QQqqIBBH24s` + `16B` SI actuator inside `128B ActuatorSlot`, `64B EnvelopingPartitionTelemetryFrameV50` + `0x02`-only `HardwareAirgapFilter`, `64B PreemptionReceiptRecordV50`, `200B EnvelopingBoundaryLeaseV50`, `136B ProofOfStewardshipRetrofitRecordV50`, `64B PotwMintRequestV50`, `48B EcologicalResourceConfig`, `64B SagaWalEntry`, `40B ToolTwinCapabilityV50`, `24B StateDeltaOp`, AND literal `0` IEEE-754 float opcodes via `objdump -d` across all 5 L2–L5 daemon `.o` artifacts verified via `sdd_compiler.py verify-binaries`) and dispatching `collective::v51` domain physics (`Gamma` `GN 1/1` / `BSFL`, `Alpha` `MaterialStockLotV50` / `<= 8` DAG / `VisualArtifactBundleV50`, `Beta` 5-artery Red-Lever / Faraday GNSS / atomic 2PC `ConvivialExcursionMontageV50` / unidirectional `L7-BETA-GTFS-05` diode) over `SharedStackRuntime` IPC / adjacent `AF_UNIX` `uds_ipc_transport.hpp` (`l1_l2..l6_l7` + `gw_l6.sock`, rejecting `l4_l7.sock` & L7 `--uds-out`) + Web Worker `daemon_worker.js` SAB rings.
7. **Law 7 — Four Socratic Pillars of Action (`COUNCIL-SOCRATIC-PILLARS-V1`, `D-1..D-5`) & `SBR-3`/`SBR-5` Cognitive RAM Isolation (`EPIC-21` — `18/18 SP` CLOSED):**
   * Unifies decision-making for Founder 01 (`Dr_Sofia`), `MigrationAssimilation` human NPCs (`NpcSocraticAgencyComponent` `176B`, `STORY-21.2`), and `PastureHenAgent` (`96B` preserved, `STORY-21.2`) inside zero-float `core/1_simulation/src/engine/ai/socratic_action_engine.hpp` (`Layer 1b` client RAM ONLY, `0 SP` on `SOVEREIGN_STACK_BACKLOG.md` **`5.10.0-RELEASE`**), enforcing `0 == P(A=0) < P(partial A) < P(¬K) < P(¬W) < P(¬J) < 10,000`, `D-1` `LETHAL_MORTALITY_THREAT` Will-damping, `D-2` gentle `kDefaultPlayerNudgeBp = 2000u` (`1/4` when `BURNED_OUT`), `D-3` rare `minor_sprain` (`<= 12%`) & ruined batch (`<= 15%`) with `+350..600 bp` Skill XP inside `32B` `ActionOverrideConsequence`, `D-4` `STARVATION_EMERGENCY` monotony bypass + `SPOILED_CONSUMABLE` `+6,500 bp` Will surge (`FOOD_ILLNESS_HAZARD`), and `D-5` homestead-wide `FOUNDER_01 + HUMAN_NPC` guilt-free drops (`ergonomic_drop_counter_ >= 3` $\to$ Sigma `sigma_drudgery_quest_triggered_ = true`, `ANIMAL` excluded, `STORY-21.3`) surfaced strictly via diegetic zero-bar HUD cues (`#hud-steward-thought`, `context_menu.js`).
8. **Law 8 — V7.11 Code-Truth Reconciliation, Live CTest Honesty, Completed Sprints 23–30 Convergence & Core Sprint 31 Queue (`#106..#285`):**
   * Preserves the fixed `EPIC-10` reconciliation (`2 -> 3` Stories, `12 -> 17 SP`), permanently anchoring `PRODUCT_BACKLOG_V7.md` at **`21 Epics / 79 User Stories / 526 SP`** with zero cross-track double-counting against `SOVEREIGN_STACK_BACKLOG.md` **`5.10.0-RELEASE`** (`17 Epics / 74 Stories / 520 SP`).
   * Records exact post-Sprint 30 live ledger counts (**`44 DONE (309 SP) | 1 AMENDED / SUPERSEDED (STORY-2.4, 7 SP) | 0 IN SPRINT (0 SP) | 20 PARTIAL (136 SP) | 14 NOT STARTED / PLANNED (74 SP)`** — closing **`EPIC-2`**, **`EPIC-8`**, **`EPIC-9`**, **`EPIC-10`**, **`EPIC-12`**, **`EPIC-13`**, **`EPIC-14`**, **`EPIC-15`**, **`EPIC-16`**, **`EPIC-17`**, and **`EPIC-21` [`11/21` Epics `100% DONE`]**; `50` native build targets exit `0`, **`40/40` full-host CTest PASS [`0.53 sec`]**, `37/37` non-SHM sandbox PASS + filtered `~[shm]` [`12,441/6`] / `~Tier 5*` [`17,683/4`] / `~[posix]` [`3,106/4`], `#3` `7,416/6`, `#12` `831/8`, `#14` `6,157/6`, `#15` `68/5`, `#17` `631/6`, `#18` `170/7`, `#19` `3,065/9`, `#20` `5,192/8`, `#22` `55/2`, `#24` `39/1`, `#26` `128/4`, `#27` `79/4`, `#28` `59/3`, `#29` `37/4`, `#30` `44/3`, `#31` `57/4`, `#32` `52/3`, `#33` `41/3`, `#34` `135/3`, **`#35` `679/3` native + standalone ASan+UBSan `0` leaks/UB/`0` steady-state tick allocs**, `#36` `41/3`, `#37` `30/2`, `#38` `94/2` incl. 180-mo soak, **`#39` `141/5` native + standalone ASan+UBSan**, **`#40` `192/4` native + standalone ASan+UBSan `0` steady-state tick allocs**, `col_adversaryd --run-chaos-suites` `[CHAOS PASS]` 3 suites, WASM `build_wasm` `oasis_engine.html` `[100%]` OpenSSL-free `3.6M` `.wasm` with `-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0` & all `6/6` JS synced `SYNC_OK`, `tools/sdd_compiler/sdd_compiler.py` `10` binaries / `21` JSON-LD / `3` workflows / `validate-cgroups` `collective-stack.slice` `320M` / `9` units `320M` / `adversaryd<=24M` / `0` `l4_l7.sock` / `0` float opcodes across 5 L2–L5 `.o` daemons [`col_telemetryd`, `col_meshd`, `col_storaged`, `col_execd`, `col_kmsd`], `otool -L` OpenSSL confined strictly to `col_gatewayd` [`NO_OPENSSL` on 8 sibling daemons + `#39` + `#40`], `scripts/lint_anti_bleed.sh` PASS [`8/8` in `0.064s` incl. `std::unordered_map` ban, `64B`/`200B`/`136B` + `PotwMintRequestV50 == 64` / `SagaWalEntry == 64` ABI checks, Web Worker SAB/cgroups/zero-alloc hygiene], `test_adversarial_daemons.py` [`0 FAILURES`, Tests A–G incl. Test G live 6-daemon UDS `CRDT_DIGEST` relay], `test_companion_json_schemas.py` `15/15` + S26–S29 hygiene, `node --check` `6/6`, and `raymarch.wgsl` == `RAYMARCH_WGSL` [`124,168` bytes]), banning phantom paths (`scripts/verify_anti_bleed.sh`, `scripts/verify_canvas.js`) in favor of verified paths (`scripts/lint_anti_bleed.sh`, `core/1_simulation/src/tests/verify_canvas.js`, `src/daemons/col-telemetryd/airgap_filter.hpp`).
   * Closes **Sprint 23 (`20 SP`)**, **Sprint 24 (`22 SP`)**, **Sprint 25 (`STORY-16.2` + `EPIC-17` `29 SP` + `5.5`/`6.3` hygiene)**, **Sprint 26A (`STORY-16.1` `8 SP` $\to$ `EPIC-16` `100% DONE` + `STORY-7.2` TLS/Ed25519/`gw_l6.sock` + `ClaimHandle 24B`)**, **Sprint 26B (`STORY-13.1..13.3` `24 SP` $\to$ `EPIC-13` `100% DONE` + `SS-EP10-003`/`SS-EP13-001`/`SS-EP13-002`)**, **Sprint 27 (*"Enveloping Node Hypervisor & Two-Speed Jurisprudence"*: `STORY-14.1..14.3` [`26 SP` $\to$ `EPIC-14` `100% DONE`] + `SS-EP11-001/002/003` [`STACK-EPIC-11` `24/24 SP` DONE] + `SS-EP14-001` [`7 SP` DONE])**, **Sprint 28 Option B (*"Systems Plumbing, Multi-Daemon UDS IPC, CRDT Delta Sync, Web Worker SAB & Cgroups/Zero-Alloc Hygiene"*: `STORY-6.3` `7 SP` + `STORY-7.2` `6 SP` + `STORY-7.3` `5 SP` + `EPIC-12` `22 SP` = `40 SP` $\to$ `EPIC-12` `100% DONE` + `SS-EP8-006` `7 SP` + `STACK-EPIC-9` `22 SP`)**, **Sprint 29 (*"3-Tier Hardware Fleet Progression, Right-to-Repair PoTW & Boundless-Time Chaos Hardening"*: `EPIC-15` `24/24 SP` $\to$ `EPIC-15` `100% DONE` + `SS-EP13-003` + `SS-EP14-002/003`)**, and **Sprint 30 (*"Core Autonomy & Thermodynamic Ledger Algorithms"*: `STORY-2.2` `6 SP` + `STORY-2.3` `7 SP` + `STORY-2.5` `6 SP` = `19 SP` $\to$ `EPIC-2` `100% DONE` + paired Track A `SS-EP3-003` `8 SP` + `SS-EP3-004` `7 SP` + `SS-EP3-005` `8 SP` + `SS-EP4-002` `7 SP` + `SS-EP4-004` `8 SP` = `38 SP`)** — truthfully scoping deterministic algorithms/state/WAL (`fsync` Saga WAL configurable path `/var/lib/collective/l4/saga_wal.log`) while keeping physical Modbus/SocketCAN/`ATECC608A` drivers, RocksDB/Oxigraph/Wasmtime, historical `core/3_ledger/node_proxies.json` / external Rust Automerge/Yrs FFI (`SS-EP3-001`), and live Linux kernel systemd host mounts roadmapped — while keeping **Scenario Waves A/B (`EPIC-18..20` / `STACK-EPIC-15..17`) EXPLICITLY ON HOLD** pending multi-backlog Scenario redesign and cleanly staging **Core Sprint 31** for remaining scenario-agnostic core stories (`EPIC-1` `STORY-1.1..1.5`, `EPIC-3` `3.2`/`3.3`/`3.6`, `EPIC-4`, `STORY-6.2`, `STORY-7.1`/`7.5` SITL hardening).
