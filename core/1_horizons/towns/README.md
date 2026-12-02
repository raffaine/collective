# Horizons: Towns (`core/1_horizons/towns/`, `Layer 1b-Towns`)

**Horizons: Towns** is the **Watershed (`R3`) and Bioregional (`R4`)** event-driven generational chronicle and stewardship game of The Collective (`100` to `250,000 km2`).

Rather than a real-time map-grinding city builder, **Horizons: Towns** pairs an **event-driven generational timeline** (press Play, time flows across days, seasons, and years until stochastic or personal events pause time as narrative choices) with real, local-first **Layer 6 Application Lenses** that handle detailed GIS cartography, hydrology analysis, and settlement management over the game-sourced (`0x01`) Sovereign Stack reality.

You inhabit a **mortal Watershed Avatar** bounded by physical location and growing Sovereign node access, tending three interconnected life domains—**The Sanctum** (direct connection with the land and home), **The Bedrock** (systems supporting life and human experience), and **The Soul** (expanding humanity, social and ecological cohesion)—while reducing friction through real watershed infrastructure.

## Key Mechanics & Continuity

* **Four Minimal In-Game Modals:** (1) Living Chronicle & Narrative Event Desk, (2) Broad-Strokes Personal Life & Three Domains Strip, (3) Stylized Topological Schematic, and (4) Layer 6 Application Lens Switcher (where analytical GIS/settlement work happens).
* **Open World-Data & Virtual-Only Layer 7:** Supports offline real-world GIS (with privacy-preserving statistical approximations) or synthetic virtual worlds. Never ingests live real-world Layer 7 data; external institutions are modeled strictly via virtual representatives in `col-adversaryd`.
* **Upstream Signal Feed (`Oasis 0x01 -> Towns`):** Underlying Oasis communities nudge regional drought resilience, spoilage variance, fleet readiness, and steward rest via `OasisWatershedAggregateDigest` (`64` bytes, `0x01` only).
* **Downstream Signal Rollup & Dual Playthrough (`Towns 0x01 -> Earth`):** Emits `HorizonsTownsBioregionDigest` (`64` bytes, `0x01`) upward to **Horizons: Earth** and supports carrying the same Avatar into a dual `Towns`/`Earth` playthrough with planned cross-scale reconciliation.
* **Embodied Avatar Mortality & Succession:** Across `40`–`60` year campaigns, your Avatar ages into `Scenario Phi` `Wisdom_Anchor` enshrinement and gives way to a `3`–`5` candidate stochastic succession slate shaped by the community you cultivated.
* **Scenario-Driven Layer 6 Lens Plurality:** Each of the 25 canonical scenarios defines `0`, `1`, or `20` specialized Layer 6 Lenses on a case-by-case basis (anchored initially by `/api/l6/v1/horizons/watershed` and `/api/l6/v1/horizons/corridor`).

See [HORIZONS_TOWNS_GDD.md](../../../docs/HORIZONS_TOWNS_GDD.md) and [ENGINE_SPEC.md](./ENGINE_SPEC.md) for details.
