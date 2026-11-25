# Horizons: Earth (`core/1_horizons/earth/`, `Layer 1b-Earth`)

**Horizons: Earth** is the **Continental (`R5`) and Planetary (`R6`)** grand-strategy and Earth-system stewardship simulator of The Collective (`250,000` to `510,000,000 km2`).

Inspired by *Europa Universalis*, *Civilization*, and non-hereditary polycentric diplomacy, you guide successive generations of **mortal Envoys, Macro-Guild stewards, and Oceanic Navigators** across multi-century campaigns (`100`–`300+` years). You coordinate Perennial Macro-Guilds (`r5R6ZeroTerritorialCoercionVerified == true`), defend continental atmospheric biotic pumps (`NBIOME-01` -> `02`/`08`), chart zero-bunker wind-electric shipping (`NBIOME-12`), conduct good-faith Layer 7 intergovernmental diplomacy (`col-adversaryd`), hold all Nine Planetary Boundaries in homeostasis, and fund Planetary Lighthouse Genesis Seedbeds.

## Key Mechanics & Continuity

* **Upstream Signal Feed (`Towns 0x01 -> Earth`):** Aggregates `HorizonsTownsBioregionDigest` (`64` bytes, `0x01` only) from underlying **Horizons: Towns** regions, rolling up Oasis stability without ever inspecting `R0` private data or `0x02` live sensors.
* **Embodied Mortal Envoy & Generational Lineage:** When an Envoy ages into `Scenario Phi` `Wisdom_Anchor` enshrinement, `GenerateCommunitySuccessionSlate` offers `3`–`5` successors shaped by the planetary federation you cultivated—with zero hereditary dynasty or inherited reputation `R_i(t)`.
* **Layer 6 Actuation Boundary:** Continental treaties (`Treaty_CID`) and planetary Lighthouse disbursements execute strictly via the **Continental Ricardian Diplomacy Studio Lens** (`/api/l6/v1/horizons/diplomacy`) and **Planetary Lighthouse Observatory Lens** (`/api/l6/v1/horizons/planetary`).

See [HORIZONS_EARTH_GDD.md](../../../docs/HORIZONS_EARTH_GDD.md) and [ENGINE_SPEC.md](./ENGINE_SPEC.md) for details.
