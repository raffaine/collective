# Backlog V9 Heavy Review — Post-Mortem, Tri-Pillar Synthesis & Ratification Record

**Document Identifier:** `BACKLOG-V9-HEAVY-REVIEW-SYNTHESIS`  
**Date:** `2026-12-02`  
**Git Anchor:** `arch-v2-genesis @ b9dd257` (Pre-V9 Wave B Archive)  
**Council Outcome:** **Unanimous `8/8 [VOTE] AYE`** (`#479`–`#487`, Zero Veto Dissents)  
**Ratified Tri-Pillar Deliverables (`0` Cross-Pillar SP Overlap):**
1. **Pillar 1 — Oasis Engine (`Layer 1b` Living 3D World):** [`PRODUCT_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) (`OASIS-BACKLOG-V9.0-CORE-WAVES-AB` — **`97 SP` / `19` net-new stories** across `7` Epics atop `445 SP` frozen `V7.15`)
2. **Pillar 2 — Sovereign Stack (`Layers 1–7` Toil-Relief Automation):** [`SOVEREIGN_STACK_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md) (`V9.0.0-WAVES-AB` — **`122 SP` / `24` net-new stories** across `7` Epics atop `292 SP` `5.14.0-RELEASE` = `414 SP` software estate + [`Appendix A`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md#L96-L105) `0 SP`)
3. **Pillar 3 — Optional L6 Lenses, Knowledge Assets & `Gate 0..5` Toolchain:** [`L6_LENSES_AND_ASSETS_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V9.md) (`L6-ASSETS-BACKLOG-V9.0-WAVES-AB` — **`85 SP` / `18` net-new stories** across `7` Epics)

> [!CAUTION]
> **Scrapped V8 Ledger:** Per user directive (**Option A + Heavy Review**) and unanimous council vote, `PRODUCT_BACKLOG_V8.md`, `SOVEREIGN_STACK_BACKLOG_V8.md`, `L6_LENSES_AND_ASSETS_BACKLOG_V8.md`, `docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md`, and `docs/BACKLOG_V8_WAVE_B_SYNTHESIS.md` (`db8ed90`, `b9dd257`) have been **scrapped and retired** from the active workspace.

---

## §1. V8 Game-Killer Post-Mortem & Strategic Realignment

During deep reconciliation against [`10_OASIS_MISSION_STATEMENT.md`](file:///Users/raffaine/dev/collective/docs/10_OASIS_MISSION_STATEMENT.md), [`OASIS_GDD.md`](file:///Users/raffaine/dev/collective/docs/OASIS_GDD.md), [`COLLECTIVE_GUIDING_PRINCIPLES.md`](file:///Users/raffaine/dev/collective/docs/COLLECTIVE_GUIDING_PRINCIPLES.md), and [`HORIZONS_GDD.md`](file:///Users/raffaine/dev/collective/docs/HORIZONS_GDD.md), the Heavy Review Council diagnosed **four structural game-killers** in V8 alongside one architectural clarification on L6 constellation design:

| Finding | V8 / Live Shell Defect | Consequence on Playability | V9 Resolution |
| :--- | :--- | :--- | :--- |
| **Game-Killer 1: Manual Play Blocked** | `bpmn_token_sync_active_` (`oasis_application.hpp:5087-5101`) hid `18` physical affordances; HUD & context menus displayed daemon-offline locks and L5 approval gates. | Players could not play Oasis physically without L4/L5/L6 running — inverting the core premise that tech automates *felt manual toil*. | **Deleted blocking flag & UI nags** (`OAS9-C0-001`, `L6A-C0-001`); enforced **`Gate 0A`** (`http_l6_requests == 0`, `daemon_sockets == 0`, `bpmn_blocked_affordances == 0`). |
| **Game-Killer 2: `SBR-L1B` Protocol Smuggling** | V8 placed `6` scenario `*CanaryFitnessSnapshot` structs and Stack protocols (`khronos_phase`, `BeaconBootstrapState`, `FROST`/`Shamir`/`BBS+`/`ZK`, `EthicalDesignVeto`, `RecursiveBomJobState`, `HTLC`, `2PC`, `WISP`, `VLAN`) directly inside `Layer 1b`. | Tight coupling between `Oasis` C++ simulation and Sovereign Stack governance/crypto internals; bloated `Section-1` structs (`1,136 B` in Wave B alone). | **`5`-Class Stripping Contract** (`§5`): deleted `6` canary PODs, moved 100% of protocol engines into `col-*`, left **ONE generic `144 B OasisPhysicalObservationSnapshot`** + reverse `SBR-L1B` CI check (`SS9-C0-002`). |
| **Game-Killer 3: Single-Lot, 1-Avatar Prison** | `ActiveSectorChunkWindow` (`128`-chunk `16 MiB` pool) was unwired from `WebGpuRenderer`; fake silhouettes & static fog wall sat in [`raymarch.wgsl`](file:///Users/raffaine/dev/collective/core/1_simulation/src/shaders/raymarch.wgsl); `migration_assimilation.hpp` was unwired. | Player trapped on one `64x16x32` chunk with zero moving neighbors, zero companions, zero street traffic, and dead corridors. | **Track 0 (`OAS9-C0-002`, `OAS9-C0-003`)** streams the `384 x 384 m` 3-Zone Corridor via zero-copy `16 MiB` `ChunkAtlasBuffer`, deletes fake walls, and adds `256`-slot `RenderEntityStoreGpu` (`14` entity kinds). |
| **Game-Killer 4: Starved *DF + Sims + Cities* Drama, Audio & *Montage*** | Dead `D-1` curb math (zero moving Oak Ave trucks), invisible burnt batches/limps, missing Work-Bees, incomplete `GDD §8.1 F1–F4` / `§10.1` audio, and abstract excursion booleans. | Simulation lacked tactile human consequence, acoustic feedback, and joyful *Montage* payoff. | **`OAS9-C0-001/003/004` + Wave A/B** wire moving Oak Ave vans, limp/scorch/Work-Bee feedback, dual-bus [`audio.js`](file:///Users/raffaine/dev/collective/core/1_simulation/src/web/js/audio.js) (`32 B`), `F1–F4` overlays, and playable Creek Excursion *Montage*. |
| **Clarification 5: Optional L6 Constellation (`0, 1, or N`)** | V8 implicitly assumed players must run all L6 apps simultaneously to survive scenarios. | User clarified Collective is a *constellation* of optional tools: players may use **`0`**, **`1`**, or **`N`** apps depending on desired toil automation. | **`Gate 0A` (`0` apps) + `Gate 0B` (`toil_reduction_bp`) + `Mode K` (`N = 1` single-lens isolation)** mathematically guarantee optionality (`L6A-C0-003`). |

---

## §2. Three Non-Negotiable V9 Constitutional Laws

1. **Law 1 — Zero-App Manual-First Playability (`@gamer-critic` Hard Veto):** Every gameplay loop in Track 0, Wave A (`Zero`, `Tau`, `Sigma`), and Wave B (`Gamma`, `Alpha`, `Beta`) must be 100% playable inside 3D Oasis with **`0` L6 web lenses opened, `0` `col-*` daemons attached, and `0` BPMN gates**. Running Stack + L6 automation is always an opt-in upgrade that earns measurable relief (**`toil_reduction_bp >= 2,500..3,500 bp`**) and frees discretionary hours for *Montage*.
2. **Law 2 — Bidirectional `SBR-L1B` & `SBR-1..5` Purity:** `Layer 1b` (`Oasis`) simulates strictly physical world dynamics, biological/soil registers, embodied psychology/health, rendering, and somatic sound — **`0` Stack protocol fields**. Conversely, **`0 B`** of `HealthCoreV1` (`48 B`), `HealthNutritionV2Delta` (`40 B`), `SoilBiologyRegisters` (`32 B`), `ChillLoop*`, or `SomaticAudioStateFrame` (`32 B`) ever cross UHAI (`65,728 B` / `327,872 B`) into `col-*` daemons or SQLite. Stack consumes solely the generic **`144 B OasisPhysicalObservationSnapshot`** (`0x01`) + `48 B FailureTraceEvent`.
3. **Law 3 — Hard Engine, Memory, Precision & Hardware Quarantine Boundaries:** Static WASM stays `<= 256.00 MiB` (`-sALLOW_MEMORY_GROWTH=0`, `0 STEP` B-Rep geometry inside `L1b`); steady-state ticks stay `0` heap allocations (`ASan` verified); L2–L5 daemon binaries contain `0` IEEE-754 floats/`fmov`; `<= 320 MiB` slice across all `9` POSIX daemons; `<= 5.4 ms` render / `<= 7.4 ms` frame p99; SI units standardized (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`); physical HW/kernel/heavy-FFI deferred cleanly to [`Appendix A`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md#L96-L105) (`0` Wave SPs).

---

## §3. Combined V9 Tri-Pillar SP & Story Matrix (`304 SP` / `61` Stories / `21` Epics)

| Track / Wave | Pillar 1: Oasis Engine (`PRODUCT_BACKLOG_V9.md`) | Pillar 2: Sovereign Stack (`SOVEREIGN_STACK_BACKLOG_V9.md`) | Pillar 3: L6 Lenses & Assets (`L6_LENSES_AND_ASSETS_BACKLOG_V9.md`) | Combined V9 Totals |
| :--- | :--- | :--- | :--- | :--- |
| **Track 0 (`CORE`)** | `V9-GAME-CORE`: `OAS9-C0-001..004` (**`4` / `24 SP`**) | `V9-STACK-CORE`: `SS9-C0-001..002` (**`2` / `5 SP`**) | `V9-L6-CORE`: `L6A-C0-001..003` (**`3` / `9 SP`**) | **`9` Stories / `38 SP`** |
| **Wave A — Round 1 (`Zero`)** | `V9-GAME-EPIC-A1`: `OAS9-W1-001..002` (`2` / `10 SP`) | `V9-STACK-EPIC-A1`: `SS9-W1-001..005` (`5` / `29 SP`) | `V9-L6-EPIC-A1`: `L6A-W1-001..002` (`2` / `9 SP`) | `9` Stories / **`48 SP`** |
| **Wave A — Round 2 (`Tau`)** | `V9-GAME-EPIC-A2`: `OAS9-W2-001..002` (`2` / `10 SP`) | `V9-STACK-EPIC-A2`: `SS9-W2-001..004` (`4` / `20 SP`) | `V9-L6-EPIC-A2`: `L6A-W2-001..002` (`2` / `8 SP`) | `8` Stories / **`38 SP`** |
| **Wave A — Round 3 (`Sigma`)** | `V9-GAME-EPIC-A3`: `OAS9-W3-001..002` (`2` / `10 SP`) | `V9-STACK-EPIC-A3`: `SS9-W3-001..003` (`3` / `14 SP`) | `V9-L6-EPIC-A3`: `L6A-W3-001..002` (`2` / `10 SP`) | `7` Stories / **`34 SP`** |
| *Wave A Subtotal* | *`6` Stories / `30 SP`* | *`12` Stories / `63 SP`* | *`6` Stories / `27 SP`* | ***`24` Stories / `120 SP`*** |
| **Wave B — Round 1 (`Gamma`)** | `V9-GAME-EPIC-B1`: `OAS9-B1-001..003` (`3` / `14 SP`) | `V9-STACK-EPIC-B1`: `SS9-B1-001..004` (`4` / `21 SP`) | `V9-L6-EPIC-B1`: `L6A-B1-001..003` (`3` / `16 SP`) | `10` Stories / **`51 SP`** |
| **Wave B — Round 2 (`Alpha`)** | `V9-GAME-EPIC-B2`: `OAS9-B2-001..003` (`3` / `14 SP`) | `V9-STACK-EPIC-B2`: `SS9-B2-001..003` (`3` / `17 SP`) | `V9-L6-EPIC-B2`: `L6A-B2-001..003` (`3` / `16 SP`) | `9` Stories / **`47 SP`** |
| **Wave B — Round 3 (`Beta`)** | `V9-GAME-EPIC-B3`: `OAS9-B3-001..003` (`3` / `15 SP`) | `V9-STACK-EPIC-B3`: `SS9-B3-001..003` (`3` / `16 SP`) | `V9-L6-EPIC-B3`: `L6A-B3-001..003` (`3` / `17 SP`) | `9` Stories / **`48 SP`** |
| *Wave B Subtotal* | *`9` Stories / `43 SP`* | *`10` Stories / `54 SP`* | *`9` Stories / `49 SP`* | ***`28` Stories / `146 SP`*** |
| **Combined V9 Net-New Total** | **`7` Epics / `19` Stories / `97 SP`** | **`7` Epics / `24` Stories / `122 SP`** | **`7` Epics / `18` Stories / `85 SP`** | **`21` Epics / `61` Stories / `304 SP`** |
| *Carried Immutable Baseline* | *`445 SP` (`64 DONE` `V7.15`)* | *`292 SP` (`40 DONE` `5.14.0-RELEASE` -> `414 SP` total)* | *`core_catalog.json` + SDD Gates `1–5`* | *`0` Overlap w/ Net-New V9* |

---

## §4. Phase Summaries: Track 0 -> Wave A -> Wave B

### Phase 1: Track 0 (`V9-CORE` — `38 SP` / `9` Stories) `[v9-p1-synthesis]` (`#445`)
- **Oasis (`24 SP`):** Splits the `5,889`-line [`oasis_application.hpp`](file:///Users/raffaine/dev/collective/core/1_simulation/src/engine/app/oasis_application.hpp) god-header into a `~400`-line coordinator plus `6` domain subsystems (`content`, `world`, `domains`, `ai`, `render`, `sitl`); deletes `bpmn_token_sync_active_`; upgrades [`WebGpuRenderer`](file:///Users/raffaine/dev/collective/core/1_simulation/src/engine/render/webgpu_renderer.hpp) with zero-copy `16 MiB` `ChunkAtlasBuffer` + `2,112 B ChunkWindowMeta` + `24,608 B RenderEntityStoreGpu` (`14` entity kinds, `~88 KiB` net CPU RAM saved); aligns `GDD §8.1 F1–F4` & un-hardcodes backyard context menus; delivers `32 B SomaticAudioStateFrame` (`audio.js` dual-bus) and the sole **`144 B OasisPhysicalObservationSnapshot`**.
- **Stack (`5 SP`):** Wires `SimPhysicalObservationIngestor` (`0x01` obs -> Stack fitness/policy engines without restoring BPMN locks) and adds reverse **`SBR-L1B`** enforcement to `scripts/lint_anti_bleed.sh` & `tests/test_anti_bleed_boundary.py`.
- **L6 & Assets (`9 SP`):** Removes offline daemon/BPMN banners from `shell_minimal.html`, `context_menu.js`, `hud_feel.js`, and fixes `"6 -> 9 daemons"` in `companion_l6.js`; ships `<col-shacl-form>`, `<col-readback-card>`, `<col-nutrition-label>`, `<col-accessibility-bar>` (`eink-1bit.css`); adds **`Gate 0A/0B` (`verify-manual-equivalence`) + `Mode K`** ahead of `Gates 1–5` in `tools/sdd_compiler/sdd_compiler.py`.

### Phase 2: Wave A — `Zero -> Tau -> Sigma` (`120 SP` / `24` Stories) `[v9-p2-synthesis]` (`#458`)
- **Oasis (`30 SP`, `456 B` Section-1 PODs — `60%` smaller than V8):**
  - *Zero:* Mounts homelab rack (`30u`), vault (`121u`), & Stage 1 `150 L` hydronics (`122u` / `627,600 J/K`), pocket-drive Oak Ave fog clearing, and `32 B SoilBiologyRegisters` cover crops (`127u`).
  - *Tau:* Brings Oak Ave Four-Pathway arrivals, `16 B R0AssistiveGearComponent` permanence, opt-in `40 B ThirdEyeR0GroundingSlot`, `256 B CompanionAnimalEntity[4]`, & `123u` `9.6 MW` manual-vs-relay breakers (`CLACK`).
  - *Sigma:* Installs passable `124u` brass sanctuary latch (`<= 50 ms` `<= 300 cB`), token-free Work-Bees, `D-5` offline workbench trigger -> `126u` rotary root washer, & `L1b`-only `48 B HealthCoreV1` (`0` `%` bars).
- **Stack (`63 SP`):** Introduces first `12` disjoint UDS prefixes (`MIGWAVE_V1|`..`DRUDGERY_QUEST|`), optional `<collective-oasis-beacon>` `/api/l6/v1/oasis/beacon` (`< 100 ms` scrub), Stack-side `F_zero`/`F_tau`/`F_sigma`, `2-of-3` FROST & `3-of-5` Shamir (`ed25519_scalar.hpp`), volatile RAM `80 B AnonymousSanctuaryTicketV50`, dry-contact `REST_LATCH|`, and `col-adversaryd` zero-exfiltration carapaces.
- **L6 & Assets (`27 SP`):** Delivers optional `/l6/oasis/beacon`, `/l6/zero/*`, `/l6/tau/*` (volatile `<col-accessibility-bar>`, `<tau-third-eye>` `0` stress `%`), `/l6/sigma/*` (`0 mW` workbee board + Hydronic Safety placard `TMV <= 48.0 °C` / `40.5 °C` / `>= 60.0 °C`); repairs `10` core ontologies, adds `Tau` & `Sigma` `core_catalog.json` entities, unifies `stage1_tau_sigma_baseline.json` (`43.2e12 uJ/d`), normalizes `EN`+`bra/` docs, and executes **Wave A `Gate 0A/0B` (`>= 3,000 / 2,500 / 3,500 bp`)**.

### Phase 3: Wave B — `Gamma -> Alpha -> Beta` (`146 SP` / `28` Stories) `[v9-p3-synthesis]` (`#477`)
- **Oasis (`43 SP`, `784 B` Section-1 PODs — `31%` leaner than V8's `1,136 B`):**
  - *Gamma:* Widens `cultivar_code 0..7`, models `48 h` ash potatoes (`>= 8x`), `WheeledHerbPlanter` (`kind=8`), manual Blueprint 5 (`5ceeb72`) `MobileChickenTractor` (`kind=3`, `Zone 4`), `85/15` French bread & soup hearth + timer-resetting Bigelow + Celiac `GN 1/1` + `+4,500 mK` flue heat, client-only `40 B HealthNutritionV2Delta`, and `129u` `arch.allergen_safe_tiffin_locker`.
  - *Alpha:* Opens Oak Ave shed `131u` + `256 B MaterialStockLotSim[8]` crafting planter/tractor/bed/camp kits, Stage 2 `128u` `500–1,000 L` (`2,092,000..4,184,000 J/K`) hydronics, `< 5/10 ms` LOTO E-Stop & `1.5M ug_rms` spindle swap, glue-free `Kigumi` bed + `384`-coil mattress, privacy shutter, `< 4 h` crisis repair, & `0 STEP` WASM guard.
  - *Beta:* Registers `"cargo_etrike"` (`kind=4` + `180 kg` trailer), spawns moving `kind=7` Oak Ave legacy delivery vans (`D-1` curb hesitation live!), installs `133u` `< 5 ms` Red-Lever contactor, Creek Weir (`x ~ 172`) + `135u` `72 h` reedbed + Stage 3 `PEX-a >= 5,000 L`, rooftop mesh mount (`mesh_antenna_acoustic_cb`), kneeling shuttle (`kind=5`) + solar ferry (`x ~ 176`) + calm bollards (`134u`), and playable `48 B TrailExcursionState` Weekend Creek Excursion *Montage* (`salience >= 80`).
- **Stack (`54 SP`):** Completes supersession of `STACK-EPIC-15..17` across the second `12` UDS prefixes (`STOICH_GN11|`..`BETA_L7_DIODE|`), absorbs all BPMN DAG VM (`<= 8` depth `128 B RecursiveCompositeNodeV50` in `col-execd`), `ZK` allergen tiffin proof (`ed25519_scalar`), `EthicalDesignVeto`, `CVRP`/`HTLC` preimage escrow, `224 B SagaWalEntry` `2PC`, `CAKE <= 5 ms`/`VLAN 30`/`40` telemetry, and `L2 -> L3 -> L4 -> L5 -> L6 -> L7` strict diode chain (`--uds-in l6_l7.sock`).
- **L6 & Assets (`49 SP`):** Delivers optional `/l6/gamma/*`, `/l6/alpha/*`, `/l6/beta/*` routes, screenless Porch Allergen Locker + Waterproof QR Traveler, Blender Alpha Studio (`f373f0f` `ScenarioBetaContainerClassifier 0..4` + `stepAssetHostCamOnly: true`), Braille+E-Ink Stop Totem, `>= 64x64 px` Gloved Handlebar Deck, Red-Lever/Cold-Chain Tote UIs, `SBR-L1B`-clean `Gamma`/`Alpha`/`Beta` catalog deltas, `18` Khronos XML BPMN workflows (`4 + 9 + 5`), full `EN`+`bra/` doc fixes, and **Wave B `Gate 0A/0B` (`>= 3,000 / 3,000 / 3,500 bp`) + `Mode K` + `Gates 1–5`**.

---

## §5. Five-Class `SBR-L1B` Protocol Stripping Ledger

All `6` V8 per-scenario canary PODs and protocol state machines below are **forbidden inside `core/1_simulation/src/engine/`** (`SS9-C0-002` automated grep/CI failure) and hosted strictly inside the Sovereign Stack over **`144 B OasisPhysicalObservationSnapshot`** (`#442`, `#444`, `#445`, `#477`):

| Strip Class | Forbidden / Deleted from `Layer 1b` (`Oasis`) | Hosted Stack Replacement (`col-*` / `collective::v51`) |
| :--- | :--- | :--- |
| **1. Scenario Canary Fitness Vectors** | `ZeroCanaryFitnessSnapshot`, `TauCanaryFitnessSnapshot`, `SigmaCanaryFitnessSnapshot`, `GammaCanaryFitnessSnapshot`, `AlphaCanaryFitnessSnapshot`, `BetaCanaryFitnessSnapshot` | Single **`144 B OasisPhysicalObservationSnapshot`** (`physical_media_carried_kb`, `quiet_sanctuary_cb`) evaluated into `128 B NodeFitnessVectorV50` in `col-kmsd`/`col-execd`. |
| **2. Crypto, Key & Identity Ceremonies** | `BeaconBootstrapState`, `khronos_phase` string/keys, `FROST`/`Shamir`/`Kappa` quorum state, `bbs_allergen_*`, `zk_allergen_*`, `fiat_vote_weight`, `AnonymousSanctuaryTicket` issuance | `col-kmsd` / `col-commonsd` (`BEACON_DEMOTE|`, `NFC_VOUCH|`, `SANCTUARY_GRANT|`, `TIFFIN_DISJOINT|`) using `ed25519_scalar.hpp` locally; `Oasis` receives only physical key props & safe/unsafe bay states. |
| **3. Governance & BPMN Workflow State** | `bpmn_token_sync_active_`, `bpmn_blocked_count`, `EthicalDesignVeto` tallies, `RecursiveBomJobState`, `ActiveStewardTask::l4_task_id` mandatory locks | `col-execd` runs `RecursiveCompositeNodeV50` (`<= 8` depth) & `EthicalDesignVeto` (`FAB_DAG_STEP|`, `DRUDGERY_QUEST|`); manual mode has `0` blocked affordances. |
| **4. Economic, Escrow & 2PC Protocols** | `htlc_preimage`, `HTLC` escrow hashes, `two_pc_phase`, `locked_resource_bitmap` | `col-execd` / `col-commonsd` (`CVRP_HTLC_SYNC|`, `EXCURSION_2PC|`, `224 B ConvivialExcursionMontageV50` `SagaWalEntry`); `Oasis` checks purely physical wagon mass/volume & arrival. |
| **5. Network & QoS Internals** | `wisp_`, `vlan_cross_leakage`, `sqm_cake_`, `l4_l7.sock` bypasses | `col-meshd` / `col-adversaryd` (`BETA_L7_DIODE|`, `SharedBackhaulAndSqmQosLeaseV50`); `Oasis` stores purely physical `mesh_antenna_acoustic_cb` & `lan_cable_fault_count`. |

---

## §6. Spatial Lock: `384 x 384 m` 3-Zone Corridor & Lot 402 Geometry Table

Tracked across `OAS9-C0-002`, `OAS9-W1..W3`, and `OAS9-B1..B3` with `kChunkOriginY = -2` (`y in [-2..29]`) and zero collision against `suburban_lot_402.json`:

### `384 x 384 m` (`12 x 12` Chunk) Regional Corridor Zones

| Zone | World `X` Bounds (`Z in [-128..255]`) | Key Landmarks & Entities |
| :--- | :---: | :--- |
| **Zone West — Oak Ave Cul-de-Sac** | `x in [-128..3]` | Neighbor parcels `404/406/408`, Oak Ave `131u` Shed/Tool Library (`x ~ -24, z ~ 24`), moving `kind = 7` legacy vans (`D-1` curb pause), `134u` retractable bollards, rooftop WISP/dark-fiber mounts, Fog of Legacy clearance. |
| **Zone Center — Lot 402 Hearth** | `x in [4..31]` | Home parcel `suburban_lot_402.json` preserved intact (`kChunkOriginY = -2`), Stage 1->2 hydronics, kitchen/hearth, bathhouse recovery, drybox crib, allergen porch locker, courtyard staging. |
| **Zone East — Commons, Weir & Trail** | `x in [32..255]` | Permaculture Zones `2–5`, Zone 4 Silvopasture (`MobileChickenTractor` `>= 30 d` rest), `x ~ 172` Creek Weir Gate (`kind = 11`, `135u` reedbed), `x ~ 176` Solar Creek Ferry (`kind = 5`), Zone 5 Wild Sanctuary (`>= 2,000 bp`), & `192..255` Trail Camp Meadow (`kind = 13`). |

### Lot 402 Verified Collision-Free Interior / Exterior Placements (`#457`, `#458`, `#477`)

| Material / Asset | Grid Coordinate `[x, y, z]` | Functional Clearance & Neighbor Constraints |
| :--- | :---: | :--- |
| `steward_spawn` / Hallway | `[12, 1, 6]` | **MUST STAY OPEN** (spawning & central corridor traversal). |
| Front Entry Door / Bathroom Stand | `[9, 1, 6]` / `[15, 1, 4]` & `[15, 1, 5]` | **MUST STAY CLEAR** for front entry and shower/bathhouse standing. |
| `30u` `entity.node0_server_rack` | `[14, 1, 4]` | Server closet thermal source (`+` hydronic pipe `[14,1,4] -> [16,1,5]`). |
| `121u` `arch.sovereign_storage_vault_rack` | `[14, 1, 5]` | Adjacent closet storage bay (`S3` scrub target, `<= 420 cB`). |
| `122u` `entity.hot_water_tank_01` (`150 L`) | `[16, 1, 5]` | Stage 1 hydronic tank (`627,600 J/K`), served from bathroom stand `[15, 1, 5]` -> `[16, 1, 3]`. |
| `item.r0_pocket_drive_nfc` dock | `[13, 1, 3]` | Workstation media docking port (`< 40 mm` physical pocket drive). |
| `123u` `arch.main_breaker_panel_9600w` | `[9, 1, 11]` | Wall panel served from `[10, 1, 11]` (`4` manual switches / `9.6 MW` shed). |
| `124u` `arch.sigma_sanctuary_latch` | `[15, 1, 7]` | **Passable when unlatched/sleeper** (never traps sleeper at `[15, 1, 8]`, leaves `[14, 1, 8]` mirror untouched). |
| `ThirdEyeR0GroundingSlot` | `[16, 1, 8]` | Nightstand optional `40 B` grounding widget (`0 B` UHAI, `0` `%` bars). |
| `126u` `item.rotary_root_washer_24v` | `[18, 1, 7]` | Exterior craft/wash pad adjacent rear hose spigot `[18, 1, 5]`. |
| `129u` `arch.allergen_safe_tiffin_locker` | `[8, 1, 5]` | Exterior covered porch locker leaving `[9, 1, 6]` door completely unobstructed. |
| `56u` Drybox Metadata Rack | `[11, 1, 13]` | Existing shop rack extended with drybox RH telemetry (`<= 1,500 bp` PETG-CF). |
| `128u` Stage 2 Buffer / `132u` Bench / `133u` Red-Lever | Interior Utility & Shop Bay | Connected via `kind = 10` hydronics from `Gamma` flue (`+4,500 mK`) without blocking egress. |

---

## §7. Supersession & Appendix A Quarantine Ledger

- **Frozen & Preserved Untouched (`737 SP` Combined Prior Estate):**
  - [`PRODUCT_BACKLOG_V7.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V7.md) `V7.15` (`64 DONE / 445 SP` preserved + `19 SP` partial folded into V9 + `13 SP` `STORY-4.3/7.1` on HW Horizon + held `EPIC-18..20` `42 SP` superseded).
  - [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) `5.14.0-RELEASE` (`40 DONE / 292 SP` preserved -> `414 SP` total software estate with V9 + `STACK-EPIC-15..17` & `core/5_governance/trust_gates.json` 100% superseded).
- **Scrapped & Removed V8 Files (`db8ed90`, `b9dd257`):** `PRODUCT_BACKLOG_V8.md`, `SOVEREIGN_STACK_BACKLOG_V8.md`, `L6_LENSES_AND_ASSETS_BACKLOG_V8.md`, `docs/BACKLOG_V8_WAVE_A_SYNTHESIS.md`, `docs/BACKLOG_V8_WAVE_B_SYNTHESIS.md`.
- **Quarantined Outside Scenario Waves (`0` V9 SP Bloat):** All physical microcontroller drivers (`SS-EP1-001..005`), physical LoRa/OpenWRT/LMDB/VLAN/GTFS-RT sockets (`SS-EP2-001..005`, `WISP HW`), heavy C FFI bindings (`RocksDB`, `Automerge/Yrs`, `128 MiB Wasmtime`, `SQLCipher`, `Arkworks BBS+`, `Oxigraph`, Host `OpenCASCADE STEP`/`bpy`/`build123d` CAM), and physical soak/fuzz CI harnesses reside strictly in [`SOVEREIGN_STACK_BACKLOG_V9.md#L96-L105`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG_V9.md#L96-L105).

---

## §8. Unanimous `8/8` Heavy Review Council Ratification Roll

All phases completed with explicit `@gamer-critic` `[PASS]` checkpoints (`#444`, `#457`, `#468`, `#473`) and formal phase syntheses (`#445` `[v9-p1-synthesis]`, `#458` `[v9-p2-synthesis]`, `#477` `[v9-p3-synthesis]`), culminating in unanimous ratification at `#487` `[done] [v9-ratified-8of8]`:

| Council Seat | Swarm Role | Phase Gates / Synthesis | Final Vote (`#479–#487`) |
| :--- | :--- | :--- | :---: |
| **`combined-po`** | Tri-Pillar Scope & SP Reconciliation | Phase 1–4 Coordinator & `#479` Reconciliation | **`[VOTE] AYE` (`#479`)** |
| **`oasis-designer`** | Game Experience, *DF+Sims+Cities* & *Montage* | Manual-First Loops, `R0` Kinship, *Montage* Excursions | **`[VOTE] AYE` (`#480`)** |
| **`stack-pm-eng`** | Stack Protocol Absorption & Disjoint UDS | `24`-Prefix Adjacent UDS Registry & `SS9-*` Ownership | **`[VOTE] AYE` (`#481`)** |
| **`graphics-world-eng`** | `384x384 m` Chunk Streaming, `RenderEntityGpu` & Lot 402 | Zero-Copy `ChunkAtlasBuffer`, `RenderEntityStoreGpu`, Corridor Lock | **`[VOTE] AYE` (`#482`)** |
| **`stack-architect`** | `SBR-1..5`, `SBR-L1B`, Airgap, `9`-Daemon `<= 320M` & App. A | `144 B` Ingestion, Zero-Float L2–L5, Hardware/FFI Quarantine | **`[VOTE] AYE` (`#483`)** |
| **`l6-ui-senior-eng`** | `0, 1, or N` Lenses, `core_catalog.json` & `Gate 0..5` | De-Nagged Shell, Custom Elements, Blender `f373f0f` & `Gate 0A/0B` | **`[VOTE] AYE` (`#484`)** |
| **`gamer-critic`** | **Hard Veto Power** — Zero-App Joy & Fun Audit | `#444 [PASS]`, `#457 [PASS]`, `#468 [PASS]`, `#473 [PASS]` | **`[VOTE] AYE` (`#485`)** |
| **`oasis-senior-eng`** | C++20 Engine Split, `Section-1` Budgets & `audio.js` | `oasis_application.hpp` Split, `456 B + 784 B` PODs, `0`-Alloc ASan | **`[VOTE] AYE` (`#486`)** |
