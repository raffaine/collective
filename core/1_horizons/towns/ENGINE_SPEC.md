# Engine Spec: Horizons: Towns C++20 Core (`Layer 1b-Towns`)

**Document ID:** `HORIZONS-TOWNS-ENGINE-SPEC-V1.0`  
**Target Layer:** `Layer 1b-Towns` (`Watershed R3` & `Bioregion R4`)  
**Standard:** C++20 (`-std=c++20 -Wall -Wextra -Wpadded -Werror`), Fixed-Point SI Metrology, `256 MiB` WASM Ceiling

---

## 1. Engine Subsystems (`src/engine/`)

1. **`watershed/` — Hydrology DAG & Aquifer Sponge:** Directed acyclic graph over `R5`–`R7` DGGS cells computing basin runoff (`m3/s`), `>= 8,000 bp` river weir floors, check-dam retention, and multi-year drought buffers.
2. **`corridors/` — Electrified Rail, Barge, HVDC & Dark-Fiber Graph:** Routes bulk freight (`t * km`), calculates haul exergy (`kj_per_t_km`), avoids `No-Transit` wildlife polygons, and validates `k >= 3` corridor redundancy.
3. **`metabolism/` — Nested `BIOME-01`..`09` Town Matching & `BCC` Clearing:** Solves urban-rural return flows (high-rise organic waste -> `BSFL`/biochar -> peri-urban farms -> grain/timber/metals) and Johnson's `BCC` cycle-canceling without a central ledger.
4. **`politics/` — Watershed Parliament & Embodied Avatar Lifecycle:** Evaluates neighboring town Socratic readiness (`A/K/W/J`), municipal Layer 7 `col-adversaryd` compacts, and the embodied Avatar's aging, travel, and `GenerateCommunitySuccessionSlate` transition.
5. **`l6_bridge/` — Oasis Ingestion & Layer 6 Draft Export:** Ingests `OasisWatershedAggregateDigest` (`0x01`, rejecting `0x02`), exports `HorizonsTownsBioregionDigest` (`0x01`) for **Horizons: Earth**, and compiles `HORIZONS_DRAFT_PROPOSAL` payloads into `/api/l6/v1/horizons/{watershed,corridor}`.
