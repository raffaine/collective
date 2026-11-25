# Horizons: Macro-Scale Cooperative Trilogy (`Horizons: Towns` & `Horizons: Earth`)

**Horizons (`core/1_horizons/`)** extends **The Collective** upward from **Oasis** (`core/1_simulation/`, `Layer 1b-Micro`: Lot -> Block -> Sub-Watershed) into two distinct yet continuous sibling simulation games:

1. **[Horizons: Towns](./towns/README.md) (`Layer 1b-Towns` — Watershed `R3` & Bioregion `R4`):**
   Inspired by *Cities: Skylines*, *SimCity*, and regional logistics. You inhabit a mortal Watershed Avatar navigating river-basin hydrology, urban-rural metabolic closure across nested `BIOME-01`..`09` towns, electrified rail/barge/HVDC corridors, `BCC` clearing, and Watershed Parliament governance—nudged continuously by underlying **Oasis (`0x01`)** communities and peer **Towns** players.
2. **[Horizons: Earth](./earth/README.md) (`Layer 1b-Earth` — Continental `R5` & Planetary `R6`):**
   Inspired by *Europa Universalis*, *Civilization*, and Earth-system stewardship. Across multi-century campaigns, your lineage of mortal Envoys stewards Perennial Macro-Guilds (`r5R6ZeroTerritorialCoercionVerified == true`), continental flying rivers, oceanic wind-electric shipping, asymmetric Layer 7 intergovernmental diplomacy, Nine Planetary Boundaries, and Planetary Lighthouse emancipation—nudged upward by **Horizons: Towns (`0x01`)** bioregions and peer **Earth** players.
3. **[Horizons Shared Continuity Core](./shared/README.md):**
   Fixed-point SI macro metrology, the 12 Planetary Natural Biomes catalog (`NBIOME-01`..`12`), the cascading Dual-Signal Stochastic Nudge Engine (`Oasis -> Towns -> Earth`), and the **Embodied Avatar & Community-Cultivated Stochastic Succession Engine** (`avatar_lineage_engine.hpp`).

## Foundational Documentation Suite

* **[HORIZONS_GDD.md](../../docs/HORIZONS_GDD.md)** (`HORIZONS-GDD-V2.0`) — Shared Trilogy & Succession Charter
* **[HORIZONS_TOWNS_GDD.md](../../docs/HORIZONS_TOWNS_GDD.md)** (`HORIZONS-TOWNS-GDD-V1.0`) — Game Design Document for **Horizons: Towns**
* **[HORIZONS_EARTH_GDD.md](../../docs/HORIZONS_EARTH_GDD.md)** (`HORIZONS-EARTH-GDD-V1.0`) — Game Design Document for **Horizons: Earth**
* **[HORIZONS_ARCHITECTURE.md](../../docs/HORIZONS_ARCHITECTURE.md)** (`HORIZONS-ARCH-V2.0`) — Dual-Game Architecture, Wire Contracts & Macro Layer 6 Lenses
* **[HORIZONS_SCENARIOS.md](../../docs/HORIZONS_SCENARIOS.md)** (`HORIZONS-SDD-V2.0`) — Unified 25-Scenario Macro Roadmap (`Zero` + 24 Greek Scenarios)
* **[HORIZONS_NATURAL_BIOMES.md](../../docs/HORIZONS_NATURAL_BIOMES.md)** (`HORIZONS-NBIOMES-V2.0`) — 12 Planetary Natural Biomes & Compatibility Matrices
* **[docs/horizons_scenarios/README.md](../../docs/horizons_scenarios/README.md)** — Authoring guide & 8-section macro template

## Unified Build & Verification

```bash
cmake -S core/1_horizons -B /tmp/horizons_v2_build -DCMAKE_BUILD_TYPE=Release
cmake --build /tmp/horizons_v2_build -j 4
ctest --test-dir /tmp/horizons_v2_build --output-on-failure
/tmp/horizons_v2_build/towns/horizons_towns
/tmp/horizons_v2_build/earth/horizons_earth
```
