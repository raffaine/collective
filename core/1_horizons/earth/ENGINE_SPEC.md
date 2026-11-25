# Engine Spec: Horizons: Earth C++20 Core (`Layer 1b-Earth`)

**Document ID:** `HORIZONS-EARTH-ENGINE-SPEC-V1.0`  
**Target Layer:** `Layer 1b-Earth` (`Continental R5` & `Planetary R6`)  
**Standard:** C++20 (`-std=c++20 -Wall -Wextra -Wpadded -Werror`), Fixed-Point SI Metrology, `256 MiB` WASM Ceiling

---

## 1. Engine Subsystems (`src/engine/`)

1. **`globe/` — Icosahedral DGGS Globe (`R2`–`R5`):** Hierarchical multi-continental spatial kernel across all `12` Planetary Natural Biomes (`NBIOME-01`..`12`).
2. **`biosphere/` — Atmospheric Biotic Pumps & Nine Planetary Boundaries:** Models evapotranspiration "flying rivers" (`NBIOME-01` -> `02`/`08`), peatland/cryosphere carbon locks (`NBIOME-09`, `11`), ocean acidification envelopes (`NBIOME-12`), and tipping-point margins (`tipping_point_fragility_bp`).
3. **`diplomacy/` — High Politics, Socratic Envoys & Layer 7 Regimes:** Executes multilateral treaty negotiation, `col-adversaryd` Layer 7 geopolitical shocks (`COOPERATIVE_OPENING`..`SYSTEMIC_CRISIS`), climate-migration corridors (`Tau`/`Omicron`/`Zeta`), and Graceful Fission (`Psi`).
4. **`macro_guilds/` — Perennial `R5`/`R6` Guilds & Generational Lineage:** Enforces `r5R6ZeroTerritorialCoercionVerified == true`, models `20`-year open-silicon (`Zero`/`Alpha`), pharmacopoeia (`Chi`/`Iota`), and `300`-year Alexandria seed-ark stewardship, and runs multi-century Avatar succession (`avatar_lineage_engine.hpp`).
5. **`shipping/` — Zero-Bunker Oceanic Wind-Sail & `DTN` Relays:** Models pelagic trade-wind catamaran lanes, coastal estuary hubs (`NBIOME-12`), `>= 500 bp` Genesis Seed Kit dispatches (`Omega`), and `work-bee` disaster swarms (`Pi`/`Upsilon`).
6. **`l6_bridge/` — Towns Ingestion & Layer 6 Draft Export:** Ingests `HorizonsTownsBioregionDigest` (`0x01`, rejecting `0x02`) via `EvaluateTownsToEarthNudge`, and exports optional `HORIZONS_DRAFT_PROPOSAL` payloads into `/api/l6/v1/horizons/{diplomacy,planetary}`.
