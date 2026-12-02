# Engine Spec: Horizons: Towns C++20 Core (`Layer 1b-Towns`)

**Document ID:** `HORIZONS-TOWNS-ENGINE-SPEC-V2.0`  
**Target Layer:** `Layer 1b-Towns` (`Watershed R3` & `Bioregion R4`)  
**Standard:** C++20 (`-std=c++20 -Wall -Wextra -Wpadded -Werror`), Fixed-Point SI Metrology, `256 MiB` WASM Ceiling

---

## 1. Engine Subsystems (`src/engine/`)

1. **`clock/` — Event-Driven Generational Timeline Scheduler:** Advances fixed-point deterministic solvers and stochastic hazard rolls across days, seasons, and years until a narrative event, epistemic threshold, or personal life milestone (**The Sanctum**, **The Bedrock**, **The Soul**) pauses time. Scales pacing naturally as built infrastructure and delegation reduce player friction.
2. **`watershed/` — Hydrology DAG & Aquifer Sponge:** Directed acyclic graph over `R5`–`R7` DGGS cells (fed via the open world-data interface from offline real-world GIS or synthetic terrain) computing basin runoff (`m3/s`), `>= 8,000 bp` river weir floors, check-dam retention, and multi-year drought buffers.
3. **`corridors/` — Electrified Rail, Barge, HVDC & Dark-Fiber Graph:** Routes bulk freight (`t * km`), calculates haul exergy (`kj_per_t_km`), avoids `No-Transit` wildlife polygons, and validates `k >= 3` corridor redundancy. Exposes structured `0x01` state to external Layer 6 GIS/settlement lenses rather than embedding a heavy city-builder UI.
4. **`metabolism/` — Nested `BIOME-01`..`09` Town Matching & `BCC` Clearing:** Solves urban-rural return flows (high-rise organic waste -> `BSFL`/biochar -> peri-urban farms -> grain/timber/metals) and Johnson's `BCC` cycle-canceling without a central ledger.
5. **`politics/` — Embodied Avatar Lifecycle & Virtual Layer 7 Compacts:** Evaluates neighboring town Socratic readiness (`A/K/W/J`), virtual-only Layer 7 `col-adversaryd` institutional representatives (zero live Layer 7 data), epistemic horizon bounds, and the embodied Avatar's aging, travel, and `GenerateCommunitySuccessionSlate` transition.
6. **`l6_bridge/` — Oasis Ingestion, Layer 6 Lens Plurality & Dual Playthrough Rollup:** Ingests `OasisWatershedAggregateDigest` (`0x01`, rejecting `0x02`), exports `HorizonsTownsBioregionDigest` (`0x01`) for **Horizons: Earth** (including same-Avatar dual playthroughs and planned epoch reconciliation), and compiles `HORIZONS_DRAFT_PROPOSAL` payloads for `0..N` scenario-driven Layer 6 Application Lenses (anchored by `/api/l6/v1/horizons/{watershed,corridor}`).
