# Backlog V9.1 — Heavy Review Post-Mortem, Architecture Reconciliation & Tri-Pillar Synthesis

**Document Identifier:** `BACKLOG-V9.1-RECONCILIATION-SYNTHESIS`  
**Date:** `2026-12-02`  
**Git Anchor:** `arch-v2-genesis @ dad932e` (Track 0 `V9-CORE` Done; Parent Pre-V9 Archive `b9dd257`)  
**Previous Council Record:** Unanimous `8/8 [VOTE] AYE` (`#479`–`#487`, Zero Veto Dissents on Track 0 Extraction over V8)  
**Reconciled Tri-Pillar Deliverables (`0` Cross-Pillar SP Overlap):**
1. **Pillar 1 — Oasis Engine (`Layer 1 + Legacy Stochastic Fog + Simulated L2`):** [`PRODUCT_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) (`V9.1.0-VOXEL-FOG-SIML2` — **`113 SP` / `21` net-new stories** across `8` Epics atop `445 SP` frozen `V7.15`)
2. **Pillar 2 — Sovereign Stack (`Full-Layer L3–L7 + External L2<->L3 Seam`):** [`SOVEREIGN_STACK_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md) (`V9.1.0-FULL-STACK-L3-L7` — **`130 SP` / `26` net-new stories** across `8` Epics atop `292 SP` `5.14.0-RELEASE` = `422 SP` software estate + [`Appendix A`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md#L120-L129) `0 SP`)
3. **Pillar 3 — Ontologically Adaptable Domain L6 Apps & Qualification:** [`L6_LENSES_AND_ASSETS_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V9.md) (`V9.1.0-ONTOLOGY-ADAPTIVE-L6` — **`92 SP` / `20` net-new stories** across `8` Epics)

> [!CAUTION]
> **Scrapped V8 & V9.0 Drift Retirement:** Scrapped V8 files (`PRODUCT_BACKLOG_V8.md`, `SOVEREIGN_STACK_BACKLOG_V8.md`, `L6_LENSES_AND_ASSETS_BACKLOG_V8.md`, `docs/BACKLOG_V8_WAVE_{A,B}_SYNTHESIS.md`) remain retired. Additionally, **V9.1 reconciles and replaces V9.0's post-Track-0 drift** around hardcoded per-scenario structs/coordinates, disconnected-daemon framing, L2->L3 seam bypassing, and static per-scenario L6 views.

---

## §1. V9.1 Architectural Reconciliation Record (Fixing V9.0 Drifts Before Wave A)

Between V8's Heavy Review (`#479–#487`) and Track 0 implementation (`dad932e`), review against [`10_OASIS_MISSION_STATEMENT.md`](file:///Users/raffaine/dev/collective/docs/10_OASIS_MISSION_STATEMENT.md), [`OASIS_GDD.md`](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md), and [`OASIS_ARCHITECTURE.md`](file:///Users/raffaine/dev/collective/docs/OASIS_ARCHITECTURE.md) exposed **four V9.0 over-corrections** that would have broken the Wave A–B experience if left uncorrected:

| V9.0 Over-Correction | Why It Clashed With the Vision | V9.1 Architectural Resolution |
| :--- | :--- | :--- |
| **1. Scenario-Hardcoded C++ State Structs & Map Coordinates** | V9.0 prescribed scenario-named C++ structs and fixed Lot 402 grid coordinates in `PRODUCT_BACKLOG_V9.md`, recreating hardcoding per `OASIS_GDD.md §2.1–2.2`. | Scenarios guide **generic data-driven voxel physics primitives** (hydronics, circuits/breakers, acoustics, soil, kinematics, freight) **plus Legacy Stochastic Fog** (`legacy_stochastic_fog.hpp`: `STOCHASTIC_FOG -> TRANSITIONING_SHIM -> SOVEREIGN_VOXEL`) across *any* map or apprentice steward. |
| **2. Portraying the Sovereign Stack as "Optional Bolt-On Daemons"** | Over-correcting V8's hard BPMN lockouts framed Collective daemons as disconnected optional add-ons instead of core civilization infrastructure. | **Full `L3–L7` software is core across every scenario.** Direct 3D agent guidance stays unblocked from apprentice day one (`Gate A`, `bpmn_blocked_affordances == 0`), **and** L3–L7 + domain L6 apps elevate gameplay through clear L4 orchestrated tasks and scalable L5 governance (`Gate B`). |
| **3. Direct `144 B` Snapshot Shortcut Skipping L2 & L3** | Piping `Oasis` straight into L4/L5/L6 ingestion missed that all sensors, actuators, and edge controllers live *inside* the simulation (`Layer 2`). | **Oasis simulates `Layer 1 + Legacy Fog + Simulated Layer 2` (`engine/l2_sim/`).** External **`L3` (`col-storaged`)** receives `0x01` SimL2 data from the game and routes downward `L4->L3->SimL2` actuation back — using the exact same `L2<->L3` contract real hardware (`0x02`) uses. (`144 B` snapshot stays strictly for headless canary/regression summaries.) |
| **4. Static Per-Scenario L6 Pages** | Fixed per-scenario route menus missed the Collective vision of domain-specific L6 apps adapting ontologically to user/guild intent. | Author neatly **domain-specific L6 Companion Apps** powered dynamically by `<col-ontology-lens>` reading live JSON-LD, closed SHACL, QUDT localization, L4 tasks, and L5 votes from `col-gatewayd` (**`Gate C`**). |

### Canonical V9.1 Boundary Topology

```text
+---------------------------------------------------+     0x01 SimL2      +----------------------------------------------------+
| OASIS ENGINE (Core Simulation Vanguard)           |     Pins, Trips,    | EXTERNAL 9-DAEMON SOVEREIGN STACK (Core L3–L7)     |
|  • L1 Voxel Physics (Generic Solvers, Catalogs)   |     Mesh/DTN Frames |  • L3 col-storaged / col-swarmd (PoTW/BCC/CRDT/RS) |
|  • Legacy Stochastic Fog (SplitMix64 + DES Feeds) |====================>|  • L4 col-execd (Clear BPMN Tasks & Automation)    |
|  • Simulated L2 (engine/l2_sim/: Sensors, Valves, |<====================|  • L5 col-kmsd (Scalable Governance V_i = 1+R_i)   |
|    Relays, Breakers, <5/50/100ms Controllers)     |   L4->L3->SimL2     |  • L6 col-commonsd / col-gatewayd (Ontology/UI)    |
|  • Client-RAM HealthCore*, Audio, Socratic AI     |   Actuation Pulses  |  • L7 col-adversaryd (Virtual DES -> Fog Regimes)  |
+---------------------------------------------------+                     +----------------------------------------------------+
  (Real physical 0x02 L1/L2 via col-telemetryd/col-meshd plugs into the exact same External L3 boundary; HardwareAirgap blocks 0x01->0x02)
```

---

## §2. V9.1 Non-Negotiable Constitutional Laws

1. **Law 1 — Dual-Mode Playability & Apprentice-First Sovereignty (`Gate A` + `Gate B`):** Direct 3D guidance inside Oasis is never artificially gated (`bpmn_blocked_affordances == 0`), allowing players to learn manually from apprentice onward — while the full `L3–L7` stack + domain L6 apps run live alongside Oasis to deliver clear L4 tasks, scalable L5 governance, verifiable L3 ledgers, and Boundless Time relief.
2. **Law 2 — Generic Voxel Physics + Legacy Stochastic Fog (`0` Hardcoding in `Oasis`):** `Oasis` holds **`0` scenario-specific C++ state structs and `0` hardcoded coordinates**. Everything emerges from catalog/map/blueprint inputs, reusable C++20 physical solvers, Simulated L2 devices, and data-driven **Legacy Stochastic Fog** (`fog_manifest_*.json` + virtual L7 DES feeds).
3. **Law 3 — Bidirectional `SBR-L1B` & `Simulated L2 <-> External L3` Purity:** `Oasis (L1 + SimL2)` contains zero L3–L7 protocols (`khronos_phase`, `FROST`/`Shamir`/`BBS+`, `EthicalDesignVeto`, `RecursiveCompositeNodeV50` BPMN VM, `HTLC`, `2PC`, `WISP`, `CAKE`, `VLAN`). Conversely, **`0 B`** of `HealthCoreV1` (`48 B`), `HealthNutritionV2Delta` (`40 B`), `SoilBiologyRegisters` (`32 B`), `ChillLoop*`, `UnifiedPsychologyBundle` (`832 B`), or `SomaticAudioStateFrame` (`32 B`) ever crosses Simulated L2 pins or enters `col-*` daemons.
4. **Law 4 — Engine, Memory, Precision & Ontological UI Caps:** Static WASM stays `<= 256.00 MiB` (`-sALLOW_MEMORY_GROWTH=0`, `0 STEP` B-Rep geometry inside `L1b`); steady-state ticks stay `0` heap allocs (`ASan`); L2–L5 daemon `.o` targets contain `0` IEEE-754 floats/`fmov`; `<= 320 MiB` slice across all `9` POSIX daemons; `<= 5.4 ms` render / `<= 7.4 ms` frame p99; canonical SI units (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`); all L6 domain apps adapt dynamically via `<col-ontology-lens>` (`WCAG 2.2 AAA`, `0` `<progress>` stress bars — **`Gate C`**); physical HW/kernel/FFI remains cleanly in [`Appendix A`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md#L120-L129).

---

## §3. Combined V9.1 Tri-Pillar SP & Story Matrix (`335 SP` / `67` Stories / `24` Epics)

| Track / Wave | Pillar 1: Oasis Engine (`PRODUCT_BACKLOG_V9.md`) | Pillar 2: Sovereign Stack (`SOVEREIGN_STACK_BACKLOG_V9.md`) | Pillar 3: L6 Domain Apps & Assets (`L6_LENSES_AND_ASSETS_BACKLOG_V9.md`) | Combined V9.1 Totals | Status |
| :--- | :--- | :--- | :--- | :---: | :--- |
| **Track 0 (`CORE`)** | `V9-GAME-CORE`: `OAS9-C0-001..004` (`4` / `24 SP`) | `V9-STACK-CORE`: `SS9-C0-001..002` (`2` / `5 SP`) | `V9-L6-CORE`: `L6A-C0-001..003` (`3` / `9 SP`) | **`9` Stories / `38 SP`** | **DONE (`dad932e`)** |
| **Track 0.5 (`SEAM`)** | `V9-GAME-SEAM`: `OAS9-S0-001..002` (`2` / `11 SP`) | `V9-STACK-SEAM`: `SS9-S0-001..002` (`2` / `8 SP`) | `V9-L6-SEAM`: `L6A-S0-001..002` (`2` / `7 SP`) | **`6` Stories / `26 SP`** | **NEXT** |
| **Wave A — Round 1 (`Zero`)** | `V9-GAME-EPIC-A1`: `OAS9-W1-001..002` (`2` / `11 SP`) | `V9-STACK-EPIC-A1`: `SS9-W1-001..005` (`5` / `29 SP`) | `V9-L6-EPIC-A1`: `L6A-W1-001..002` (`2` / `9 SP`) | `9` Stories / **`49 SP`** | Queued |
| **Wave A — Round 2 (`Tau`)** | `V9-GAME-EPIC-A2`: `OAS9-W2-001..002` (`2` / `11 SP`) | `V9-STACK-EPIC-A2`: `SS9-W2-001..004` (`4` / `20 SP`) | `V9-L6-EPIC-A2`: `L6A-W2-001..002` (`2` / `8 SP`) | `8` Stories / **`39 SP`** | Queued |
| **Wave A — Round 3 (`Sigma`)** | `V9-GAME-EPIC-A3`: `OAS9-W3-001..002` (`2` / `11 SP`) | `V9-STACK-EPIC-A3`: `SS9-W3-001..003` (`3` / `14 SP`) | `V9-L6-EPIC-A3`: `L6A-W3-001..002` (`2` / `10 SP`) | `7` Stories / **`35 SP`** | Queued |
| *Wave A Subtotal* | *`6` Stories / `33 SP`* | *`12` Stories / `63 SP`* | *`6` Stories / `27 SP`* | ***`24` Stories / `123 SP`*** | *Queued* |
| **Wave B — Round 1 (`Gamma`)** | `V9-GAME-EPIC-B1`: `OAS9-B1-001..003` (`3` / `15 SP`) | `V9-STACK-EPIC-B1`: `SS9-B1-001..004` (`4` / `21 SP`) | `V9-L6-EPIC-B1`: `L6A-B1-001..003` (`3` / `16 SP`) | `10` Stories / **`52 SP`** | Queued |
| **Wave B — Round 2 (`Alpha`)** | `V9-GAME-EPIC-B2`: `OAS9-B2-001..003` (`3` / `15 SP`) | `V9-STACK-EPIC-B2`: `SS9-B2-001..003` (`3` / `17 SP`) | `V9-L6-EPIC-B2`: `L6A-B2-001..003` (`3` / `16 SP`) | `9` Stories / **`48 SP`** | Queued |
| **Wave B — Round 3 (`Beta`)** | `V9-GAME-EPIC-B3`: `OAS9-B3-001..003` (`3` / `15 SP`) | `V9-STACK-EPIC-B3`: `SS9-B3-001..003` (`3` / `16 SP`) | `V9-L6-EPIC-B3`: `L6A-B3-001..003` (`3` / `17 SP`) | `9` Stories / **`48 SP`** | Queued |
| *Wave B Subtotal* | *`9` Stories / `45 SP`* | *`10` Stories / `54 SP`* | *`9` Stories / `49 SP`* | ***`28` Stories / `148 SP`*** | *Queued* |
| **Combined V9.1 Net-New Total** | **`8` Epics / `21` Stories / `113 SP`** | **`8` Epics / `26` Stories / `130 SP`** | **`8` Epics / `20` Stories / `92 SP`** | **`24` Epics / `67` Stories / `335 SP`** | `38 DONE` / `297` ahead |
| *Carried Immutable Baseline* | *`445 SP` (`64 DONE` `V7.15`)* | *`292 SP` (`40 DONE` `5.14.0-RELEASE` -> `422 SP` total)* | *`core_catalog.json` + SDD Gates `1–5`* | *`0` Overlap w/ Net-New V9.1* | *Preserved* |

---

## §4. Phase Summaries: Track 0 (`DONE`) -> Track 0.5 (`NEXT`) -> Wave A -> Wave B

### Phase 0: Track 0 (`V9-CORE` — `38 SP` / `9` Stories) — **`DONE (`dad932e`)`**
- **Oasis (`24 SP`):** Split [`oasis_application.hpp`](file:///Users/raffaine/dev/collective/core/1_simulation/src/engine/app/oasis_application.hpp) into modular subsystem headers; removed `bpmn_token_sync_active_` blocks; wired zero-copy `16 MiB` `ChunkAtlasBuffer`, `384x384 m` corridor streaming, `RenderEntityStoreGpu` (`14` kinds), `F1–F4` overlays, dual-bus [`audio.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/audio.js) (`32 B`), & `144 B` headless SITL snapshot.
- **Stack (`5 SP`) & L6 (`9 SP`):** Wired [`v51_observation_ingestor.hpp`](file:///Users/raffaine/dev/collective/src/stack/v51_observation_ingestor.hpp), reverse `SBR-L1B` CI checks, dependency-free `<col-*>` WebComponents + [`eink-1bit.css`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/css/eink-1bit.css), and [`sdd_compiler.py`](file:///Users/raffaine/dev/collective/tools/sdd_compiler/sdd_compiler.py) verification hooks.

### Phase 0.5: Track 0.5 Seam Alignment (`V9-SEAM` — `26 SP` / `6` Stories) — **`NEXT`**
- **Oasis (`11 SP`):** Build `engine/l2_sim/` (evolving [`virtual_pin_bus.hpp`](file:///Users/raffaine/dev/collective/core/1_simulation/src/engine/l2_bridge/virtual_pin_bus.hpp) into simulated sensors, actuators, `< 5/50/100 ms` edge controllers, and local mesh links), clean `scenario_zero_rack_` legacy naming, and build `legacy_stochastic_fog.hpp` (`STOCHASTIC_FOG -> TRANSITIONING_SHIM -> SOVEREIGN_VOXEL` + apprentice progression).
- **Stack (`8 SP`):** Implement canonical `SimL2ToL3IngressAdapter` inside [`storaged_engine.hpp`](file:///Users/raffaine/dev/collective/src/daemons/col-storaged/storaged_engine.hpp) propagating `L3 -> L4 -> L5 -> L6` & downward `L4 -> L3 -> SimL2` setpoints (`0x01` quarantined from physical `0x02` HW), connect L7 DES shocks (`col-adversaryd`) to Fog manifests, and extend `SBR-L1B` lint against hardcoded scenario C++ structs inside `Oasis`.
- **L6 (`7 SP`):** Restore automatic always-on graceful gateway binding in [`daemon_client.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/daemon_client.js) (zero nag modals or blocks on disconnect), ship `<col-ontology-lens>` dynamic schema-driven runtime, and migrate [`sdd_compiler.py`](file:///Users/raffaine/dev/collective/tools/sdd_compiler/sdd_compiler.py) to **Gates `A / B / C` + `1–5`**.

### Phase 1: Wave A — `Zero -> Tau -> Sigma` (`123 SP` / `24` Stories)
- **Oasis (`33 SP`):** Implement generic Hydronic/Thermal Exchange Network (`hydronic_thermal_network.hpp`), Electrical Circuit & Load-Shedding Solver (`electrical_circuit_solver.hpp`) with `0x04/0x08/0x02` SimL2 fleet tiers, Voxel Acoustic Enclosure & passable mechanical latch (`voxel_acoustics.hpp`), data-driven `32 B SoilBiologyRegisters` cover crops, 4-pathway street arrivals, permanent `16 B R0AssistiveGearComponent`, animated `256 B CompanionAnimalEntity[4]`, `L1b`-local `48 B HealthCoreV1`, & Zero/Tau/Sigma Legacy Stochastic Fog priors (`0` hardcoded scenario containers or coordinates).
- **Stack (`63 SP`):** Full `L3 -> L4 -> L5 -> L6 -> L7` implementation over `SimL2 <-> L3` using the 12 Wave A UDS prefixes (`MIGWAVE_V1|`..`DRUDGERY_QUEST|`): Genesis proxy lifecycle & `< 100 ms` key shred, `RS(k,n)` storage + Compute-Follows-Heat batch orchestration, `2-of-3` FROST / `3-of-5` Shamir + RAM-only sanctuary tickets, `< 100 ms` load-shed + `< 50 ms` quiet rest-latch Autonomic Hold + `<= 15 h/wk` Pacing Gate, dynamic ontology lifecycle, & L7 DES defensive carapaces.
- **L6 (`27 SP`):** Deliver **Forge & Storage/Compute Studio**, **Onboarding & Accessibility Slate** (+ volatile `<tau-third-eye>` `0` `%` bars), and **Rest & Work-Bee Companion** (+ Hydronic Safety placard) over `<col-ontology-lens>`, fix `10` core ontologies, add `Zero/Tau/Sigma` catalog & `fog_manifest_*.json` packs, normalize `EN`+`bra/` docs, and run **Wave A `Gates A/B/C + 1–5`**.

### Phase 2: Wave B — `Gamma -> Alpha -> Beta` (`148 SP` / `28` Stories)
- **Oasis (`45 SP`):** Generic multi-cultivar `0..7` agroecology + movable frost planters (`kind=8`) + manual Blueprint 5 (`5ceeb72`) grazing tractor (`kind=3`, `>= 30 d` rest), culinary Bigelow/retort/pH vessels + apprentice `D-3` learning + flue coupling, `L1b`-local `40 B HealthNutritionV2Delta` + Arrhenius larder/solenoid bays, generic Material Stock Crib (`RAW->INTERMEDIATE->COMPOSITE->FINISHED`), `ug_rms` vibration/wear + SimL2 `< 5/10 ms` LOTO + Stage 2 `500–1,000 L` hydronics, glue-free quiet sleep + privacy shutters + `< 4 h` repairs + `0 STEP` WASM lock, `"cargo_etrike"` + trailer volumetric cold-chain + moving street vans (`D-1`), `< 5 ms` Red-Lever + Creek Weir (`kind=11`) + `72 h` reedbed + Stage 3 `PEX-a >= 5,000 L` + inspectable rooftop mesh nodes, accessible kneeling shuttles/ferries (`0` GPS HW) + street bollards + playable emergent Creek Excursion *Montage*, & Gamma/Alpha/Beta Fog manifests.
- **Stack (`54 SP`):** Full `L3 -> L4 -> L5 -> L6 -> L7` completion superseding `STACK-EPIC-15..17` across the 12 Wave B UDS prefixes (`STOICH_GN11|`..`BETA_L7_DIODE|`), recursive `<= 8` BPMN VM in `col-execd`, `ZK` allergen solenoid proofs (`ed25519_scalar`), `72 h` Ethical Veto, `CVRP`/`HTLC` escrow, `224 B SagaWalEntry` `2PC` excursions, `CAKE <= 5 ms`/`VLAN 30`/`40`, & `L2 -> L3 -> L4 -> L5 -> L6 -> L7` strict diode chain.
- **L6 (`49 SP`):** Deliver **The Pantry**, **The Hearth & Homestead**, **The Workshop & Tool Crib** (w/ Blender Alpha Studio `f373f0f`), **Corridor Mobility & Artery Deck** (w/ Totem & Gloved Handlebar UI `>= 64 px`), & **Enveloping Hypervisor** over `<col-ontology-lens>`, add `Gamma/Alpha/Beta` + Blueprint 5 catalog & `fog_manifest_*.json` assets, author `18` Khronos XML BPMN workflows (`4 + 9 + 5`), normalize `EN`+`bra/` docs, and run **Full Wave B `Gates A/B/C + 1–5`**.

---

## §5. Bidirectional `SBR-L1B` Protocol Stripping & Anti-Hardcoding Ledger

`Oasis (L1 + Legacy Fog + SimL2)` holds **zero Stack protocols AND zero scenario-hardcoded containers/coordinates**, communicating strictly over **`Simulated L2 (0x01) <-> External L3`** (plus `144 B` headless SITL summaries):

| Strip / Ban Class | Forbidden Inside `Oasis` Engine (`L1 + SimL2`) | Canonical Home (`SimL2` / `External L3–L7` / Data) |
| :--- | :--- | :--- |
| **1. Scenario-Hardcoded C++ PODs & Lot Coordinates** | Per-scenario C++ state structs & fixed map `[x,y,z]` bolts inside `core/1_simulation/src/engine/` | Generic voxel domain solvers (`hydronic_thermal_network.hpp`, `electrical_circuit_solver.hpp`, etc.) seeded from [`core_catalog.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/content/core_catalog.json) & map JSONs like [`suburban_lot_402.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/environments/suburban_lot_402.json). |
| **2. Scenario Canary PODs & Stack Bypass** | `ZeroCanaryFitnessSnapshot`..`BetaCanaryFitnessSnapshot`, skipping L2/L3 straight to L4–L6 | In-engine `SimL2` frames -> **External L3 (`col-storaged`)** -> `L4..L6`; offline CI uses `144 B OasisPhysicalObservationSnapshot`. |
| **3. Crypto, Key & Identity Ceremonies** | `BeaconBootstrapState`, `khronos_phase`, `FROST`/`Shamir`/`BBS+`/`ZK` quorum math, `fiat_vote_weight`, `AnonymousSanctuaryTicket` | `col-kmsd` / `col-commonsd` (`BEACON_DEMOTE\|`, `NFC_VOUCH\|`, `SANCTUARY_GRANT\|`, `TIFFIN_DISJOINT\|`); `Oasis` only evaluates physical keys & SimL2 solenoid locks. |
| **4. Governance & BPMN Workflow Engine** | `bpmn_token_sync_active_`, `bpmn_blocked_count`, `EthicalDesignVeto` tallies, `RecursiveBomJobState`, mandatory task locks | `col-execd` runs `RecursiveCompositeNodeV50` (`<= 8`) & delivers clear L4 task queues + downward `L4->L3->SimL2` setpoints (`0` blocks on 3D play). |
| **5. Economic Escrow & Network QoS Internals** | `htlc_preimage`, `two_pc_phase`, `locked_resource_bitmap`, `wisp_`, `vlan_cross_leakage`, `sqm_cake_` | `col-storaged`/`col-execd`/`col-meshd`/`col-adversaryd`; `Oasis` simulates physical cargo fit, Arrhenius cold-chain, & physical link/cable faults. |
| **6. Reverse PII Leak Guard (`L1b -> L2/L3`)** | Any field of `HealthCoreV1`, `HealthNutritionV2Delta`, `ChillLoop*`, `SomaticAudioStateFrame`, or `UnifiedPsychologyBundle` crossing `SimL2` / UHAI | Strictly locked inside `L1b` client RAM (`lint_anti_bleed.sh` + `test_anti_bleed_boundary.py` enforced). |

---

## §6. Reference Environment Layout (`384 x 384 m` Corridor) & Quarantine Ledger

World geometry & reference placements live strictly in data ([`suburban_lot_402.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/environments/suburban_lot_402.json), [`core_catalog.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/content/core_catalog.json), JSON-LD blueprints) so arbitrary procedural or custom maps work identically:

- **Reference Corridor Layout (`384 x 384 m`, `kChunkOriginY = -2`, `y in [-2..29]`):** West street/neighborhood parcels (`x in [-128..3]`, legacy traffic, shared workshops/transit bays, street bollards, receding Fog of Legacy) `<->` Center home parcel (`x in [4..31]`, [`suburban_lot_402.json`](file:///Users/raffaine/dev/collective/core/1_simulation/data/environments/suburban_lot_402.json) preserving spawn/hallway & bath clearances) `<->` East ecological commons (`x in [32..255]`, agroecology zones, silvopasture tractors, creek weir gate & reedbed, solar ferry, wild sanctuary, trail camp meadow).
- **Hardware / Kernel / External-FFI Quarantine:** All physical microcontroller GPIO/bus drivers (`SS-EP1`), real radio/OpenWRT/LMDB/WireGuard/live GTFS (`SS-EP2`), heavy C FFI (`RocksDB`, `Automerge/Yrs`, `128 MiB Wasmtime`, `SQLCipher`, `Arkworks BBS+`, `Oxigraph`, Host `OpenCASCADE STEP`/Blender `bpy`), & physical edge soak benches remain cleanly quarantined in [`SOVEREIGN_STACK_BACKLOG_V9.md#L120-L129`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md#L120-L129) (`0` Wave SPs) atop the same `L2 <-> L3` contract.
