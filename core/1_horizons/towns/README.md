# Horizons: Towns (`core/1_horizons/towns/`, `Layer 1b-Towns`)

**Horizons: Towns** is the **Watershed (`R3`) and Bioregional (`R4`)** grand-strategy and regional infrastructure simulator of The Collective (`100` to `250,000 km2`).

Inspired by *Cities: Skylines*, *SimCity*, and regional metabolic engineering, you play as a **mortal Watershed Avatar** navigating river-basin hydrology, urban-rural circularity across nested `BIOME-01`..`09` towns, electrified rail/barge/HVDC corridors, `BCC` multi-hop clearing, `MeshGrowthBeacon` workshop siting (`k >= 3`), and municipal Layer 7 compacts.

## Key Mechanics & Continuity

* **Upstream Signal Feed (`Oasis 0x01 -> Towns`):** Underlying Oasis communities nudge regional drought resilience, spoilage variance, fleet readiness, and steward rest via `OasisWatershedAggregateDigest` (`64` bytes, `0x01` only).
* **Downstream Signal Rollup (`Towns 0x01 -> Earth`):** Emits `HorizonsTownsBioregionDigest` (`64` bytes, `0x01`) upward to **Horizons: Earth**.
* **Embodied Avatar Mortality & Succession:** Across `40`–`60` year campaigns, your Avatar travels between basin towns, ages into `Scenario Phi` `Wisdom_Anchor` enshrinement, and gives way to a `3`–`5` candidate stochastic succession slate shaped by the towns you cultivated.
* **Layer 6 Actuation Boundary:** Real-world basin bounds and corridor manifests ratify solely via the **Watershed Parliament Lens** (`/api/l6/v1/horizons/watershed`) and **Bioregional Metabolic Flow Atlas Lens** (`/api/l6/v1/horizons/corridor`).

See [HORIZONS_TOWNS_GDD.md](../../../docs/HORIZONS_TOWNS_GDD.md) and [ENGINE_SPEC.md](./ENGINE_SPEC.md) for details.
