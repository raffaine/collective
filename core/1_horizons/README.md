# Horizons: Macro-Scale Cooperative Trilogy (`Horizons: Towns` & `Horizons: Earth`)

**Horizons (`core/1_horizons/`)** extends **The Collective** upward from **Oasis** (`core/1_simulation/`, `Layer 1b-Micro`: Lot -> Block -> Sub-Watershed) into two distinct yet continuous sibling simulation games built on an **event-driven generational timeline** (pressing Play lets days, seasons, years, and decades glide forward until stochastic or personal events pause time as narrative opportunities):

1. **[Horizons: Towns](./towns/README.md) (`Layer 1b-Towns` — Watershed `R3` & Bioregion `R4`):**
   An event-driven generational narrative and watershed stewardship game. You inhabit a mortal Watershed Avatar balancing **The Sanctum** (direct connection with land and home), **The Bedrock** (systems supporting life and human experience), and **The Soul** (expanding humanity, social and ecological cohesion)—while real local-first **Layer 6 Application Lenses** run alongside the game for detailed GIS cartography and settlement management over game-sourced (`0x01`) Sovereign Stack truth. Nudged continuously by underlying **Oasis (`0x01`)** communities and peer **Towns** players, with virtual-only Layer 7 representatives (`col-adversaryd`).
2. **[Horizons: Earth](./earth/README.md) (`Layer 1b-Earth` — Continental `R5` & Planetary `R6`):**
   Inspired by *Europa Universalis*, *Civilization*, and Earth-system stewardship, sharing the same event-driven generational chronicle UX. You can carry the same Avatar from **Horizons: Towns** into a dual playthrough across multi-century campaigns—stewarding Perennial Macro-Guilds (`r5R6ZeroTerritorialCoercionVerified == true`), continental flying rivers, oceanic wind-electric shipping, virtual Layer 7 intergovernmental diplomacy, Nine Planetary Boundaries, and Planetary Lighthouse emancipation—nudged upward by **Horizons: Towns (`0x01`)** bioregions and peer **Earth** players.
3. **[Horizons Shared Continuity Core](./shared/README.md):**
   Fixed-point SI macro metrology, the 12 Planetary Natural Biomes catalog (`NBIOME-01`..`12`), the cascading Dual-Signal Stochastic Nudge Engine (`Oasis -> Towns -> Earth`), the open world-data sourcing interface (offline real-world GIS or synthetic worlds), and the **Embodied Avatar & Community-Cultivated Stochastic Succession Engine** (`avatar_lineage_engine.hpp`).

## Foundational Documentation Suite

* **[HORIZONS_GDD.md](../../docs/HORIZONS_GDD.md)** (`HORIZONS-GDD-V2.1`) — Shared Trilogy, Event-Driven UX & Succession Charter
* **[HORIZONS_TOWNS_GDD.md](../../docs/HORIZONS_TOWNS_GDD.md)** (`HORIZONS-TOWNS-GDD-V2.0`) — Game Design Document for **Horizons: Towns**
* **[HORIZONS_EARTH_GDD.md](../../docs/HORIZONS_EARTH_GDD.md)** (`HORIZONS-EARTH-GDD-V1.1`) — Game Design Document for **Horizons: Earth**
* **[HORIZONS_ARCHITECTURE.md](../../docs/HORIZONS_ARCHITECTURE.md)** (`HORIZONS-ARCH-V2.1`) — Dual-Game Architecture, Event-Driven Timeline, Wire Contracts & Layer 6 Lenses
* **[HORIZONS_STEWARDSHIP_COUNCIL.md](../../docs/HORIZONS_STEWARDSHIP_COUNCIL.md)** (`HORIZONS-COUNCIL-V1.0`) — 10-Hat Towns + Earth Council Synthesis & Constitutional Invariants
* **[HORIZONS_SCENARIOS.md](../../docs/HORIZONS_SCENARIOS.md)** (`HORIZONS-SDD-V3.0`) — Unified 25-Scenario Macro Roadmap (`Zero` + 24 Greek Scenarios)
* **[HORIZONS_NATURAL_BIOMES.md](../../docs/HORIZONS_NATURAL_BIOMES.md)** (`HORIZONS-NBIOMES-V2.0`) — 12 Planetary Natural Biomes & Compatibility Matrices
* **[docs/horizons_scenarios/README.md](../../docs/horizons_scenarios/README.md)** — Authoring guide & 9-section Council macro template (`V3.0`)

## Unified Build & Verification

```bash
cmake -S core/1_horizons -B /tmp/horizons_v2_build -DCMAKE_BUILD_TYPE=Release
cmake --build /tmp/horizons_v2_build -j 4
ctest --test-dir /tmp/horizons_v2_build --output-on-failure
/tmp/horizons_v2_build/towns/horizons_towns
/tmp/horizons_v2_build/earth/horizons_earth
```
