# HORIZONS: EARTH — GAME DESIGN DOCUMENT (GDD)

**Document Identifier:** `HORIZONS-EARTH-GDD-V1.1`  
**Spatial Scope:** Continental Corridor (`R5`) & Planetary Commons (`R6`) (`250,000` to `510,000,000 km2`)  
**Engine Target:** `core/1_horizons/earth/` (`Layer 1b-Earth`)  
**Parent Trilogy Charter:** [HORIZONS_GDD.md](./HORIZONS_GDD.md) (`HORIZONS-GDD-V2.1`) · **Sibling Game:** [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md) (`HORIZONS-TOWNS-GDD-V2.0`)  
**Companion Specifications:** [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) (`HORIZONS-ARCH-V2.1`) · [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md) · [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md)  
**Status:** UX-Refined Specification (`v1.1`)  
**Date:** `2026-12-02`

---

## 1. Executive Vision: Event-Driven Generational High Politics & Earth-System Stewardship

Where **Horizons: Towns** guides a watershed across a single steward's lifetime, **Horizons: Earth** steps up to continental corridors, pelagic ocean basins, atmospheric moisture rivers, Perennial `R5`/`R6` Macro-Guilds, intergovernmental high politics, and `300`-year biospheric stewardship.

Drawing deep diplomatic intricacy from *Europa Universalis* and epochal scope from *Civilization*—while stripping out territorial conquest, war-score annexation, fake RPG tech trees, and hereditary dynasties—**Horizons: Earth** shares the exact same **event-driven generational timeline UX** as **Horizons: Towns**: press Play, seasons, years, and decades glide forward with **zero tactical combat**, pausing whenever diplomatic, ecological, or personal events fire so you can engage through **narrative choices** and **side-by-side Layer 6 Application Lenses** operating over the game-sourced (`0x01`) planetary reality.

---

## 2. The Four Pillars of `Horizons: Earth` (`R5`–`R6`)

```text
+---------------------------------------------------------------------------------------------------+
|                           THE FOUR PILLARS OF HORIZONS: EARTH (R5-R6)                             |
+-------------------------------------------------+-------------------------------------------------+
| E1: Event-Driven High Politics & Confederation  | E2: Mortal Envoy Lineage & Three Life Domains   |
| - Press Play -> years/decades -> narrative beats| - One mortal Envoy per generation (zero dynasty)|
| - Bicameral Spatial Bioregions x R5 Macro-Guilds| - Balances The Sanctum, The Bedrock & The Soul  |
| - r5R6ZeroTerritorialCoercionVerified == true   | - Same-Avatar dual playthrough with Towns       |
| - Virtual-only L7 representatives & Fission     | - Phi Wisdom_Anchor -> 3-5 community successors |
+-------------------------------------------------+-------------------------------------------------+
| E3: Planetary Biomes, Pumps & Wind-Sail Oceans  | E4: Deep-Time Guilds & Plural L6 Lenses         |
| - Atmospheric flying rivers (NBIOME-01 -> 02/08)| - Open-silicon, pharmacopoeia & 300-yr Seed Arks|
| - 9 Planetary Boundaries & tipping-point guards | - Towns 0x01 rollups + Peer Earth signals nudge |
| - Zero-bunker wind-electric cargo catamarans    | - >= 500 bp surplus to Genesis Seed Kits        |
| - Climate migration Safe-Harbor corridors (Tau) | - Detailed global maps/treaties in 0..N L6 Apps |
+-------------------------------------------------+-------------------------------------------------+
```

### 2.1. Replacing Conquest & Dynastic Monarchs With Polycentric Statecraft
* **Zero Territorial Coercion (`r5R6ZeroTerritorialCoercionVerified == true`):** Perennial `R5`/`R6` Macro-Guilds (SI metrology, open-silicon lithography, open insulin, oceanic corridors, continental seed arks) hold **zero constitutional authority** to tax, conscript, or override a local watershed's `F_eco` or `B_baseline` reserves (`Scenario Pi` + `Omega`).
* **Virtual-Only Layer 7 Representatives (`col-adversaryd`):** External nation-states, municipal federations, port authorities, and cooperative trade blocs are modeled exclusively by virtual representatives across five structural regimes (`COOPERATIVE_OPENING` -> `SYSTEMIC_CRISIS`)—never plugging live real-world Layer 7 databases or APIs into the game.
* **Graceful Fission (`Scenario Psi`):** When continental partners diverge irreconcilably, **Horizons: Earth** rewards clean, peaceful institutional separation—partitioning shared oceanic/fiber protocols without trade blockades or retaliation.

---

## 3. Core UX Loop: Mortal Envoy Generational Lineage & Dual Playthrough

### 3.1. Playing One Mortal Envoy Across an Immortal Biosphere
Just as in **Horizons: Towns**, you experience **Horizons: Earth** through four primary in-game modals—**The Living Chronicle Desk**, **The Broad-Strokes Personal Life & Three Domains Strip** (*The Sanctum*, *The Bedrock*, *The Soul*), **The Stylized Continental/Oceanic Schematic**, and **The Layer 6 Application Lens Switcher** (where detailed global GIS, wind-gyre routing, and Ricardian treaty editors live)—framed by a **Living Location Vignette** (a short rendered or pre-rendered looping video of your Envoy's current port, biotic-pump watershed, wind-sail quay, or diplomatic hub, visibly shifting between decaying legacy Layer 7 infrastructure and thriving Collective stewardship as your choices reshape the continent):
1. **Embodied Epistemic Reach & Friction Reduction:** Your Envoy's physical location, access to Layer 7 transit/diplomatic channels, and growing access to peered Sovereign Stack bioregions bound what you know and can influence. Building `Beta` wind-sail relays, `Zero` DTN links, and `Pi` treaties lowers friction, clears epistemic fog, and lets the timeline accelerate naturally across decades.
2. **Narrative Socratic High Politics:** Foreign bioregions and macro-guilds evaluate proposals via the Four Socratic Pillars (`Ability / Skill / Will / Judgment`). If a drought-stricken dryland declines a grain compact out of `Judgment` precaution (`D_t > 5,000 bp`), you resolve the root cause—organizing `Genesis Seed Kits` (`Tau`), open water-cistern blueprints (`Upsilon`), or non-coercive `BCC` floors.
3. **Generational Relay & Non-Hereditary Succession (`3`–`8` Lifetimes):** Over a `300`-year campaign, your Envoys age into **`Scenario Phi` `Wisdom_Anchor` enshrinement** (`wisdom_anchor_enshrined = 1`) and hand off to **`3`–`5` community-cultivated successors** (`active_reputation_bp <= 1,500 bp`), inheriting living institutions and ecological scars rather than dynastic rank.
4. **Same-Avatar Dual Playthrough & Reconciliation With `Horizons: Towns`:** A player may expand directly from **Horizons: Towns** into **Horizons: Earth** with the **same Avatar**, running parallel watershed and continental playthroughs that a planned **Cross-Scale Reconciliation** system can later merge back to a **common canonical truth**.

### 3.2. `Towns -> Earth` Cascading Stochastic Nudges (`EvaluateTownsToEarthNudge`)
* **Underlying Bioregion Nudges (`HorizonsTownsBioregionDigest`, `64` bytes, `0x01`):** High `watershed_hydrology_health_bp`, positive `bioregion_f_eco_bp`, fast `bcc_clearing_velocity_bp`, and `k >= 3` producer redundancy (`k3_producer_redundancy_bp`) stabilize continental monsoon reliability, open-silicon/medicine supply security, and climate-migration absorption.
* **Unmapped Continents & Peer Earth Swaps:** Distant unpeered regions behave as living stochastic boundary polities until explored or peered—seamlessly swapping to peer `0x01` digests (`HorizonsPeerSignalDigest`) when occupied by other **Horizons: Earth** players.

---

## 4. Scenario-Driven Layer 6 Lens Plurality (`R5`–`R6`)

Like **Horizons: Towns**, **Horizons: Earth** never hardcodes a closed set of global screens; each of the **25 canonical scenarios (`Zero`..`Omega`)** defines `0`, `1`, or `20` specialized Layer 6 Lenses case-by-case over the distributed Sovereign Stack truth (`col-commonsd` + `col-gatewayd`, `TLS v1.3 :8443 VLAN 30`, `HTTP 405` on direct L1–L5/L7 writes).

Illustrative Earth-scale anchor lenses include:
* **Continental Ricardian Diplomacy Studio Lens** (`/api/l6/v1/horizons/diplomacy`): Authors and audits tripartite `Treaty_CID` charters, Perennial `R5` Macro-Guild bylaws (`r5R6ZeroTerritorialCoercionVerified == true`), Graceful Fission partitions, and virtual `VLAN 40` compacts.
* **Planetary Lighthouse & Biosphere Observatory Lens** (`/api/l6/v1/horizons/planetary`): Tracks Nine Planetary Boundaries digests, wind-sail ocean routes (`NBIOME-12`), `>= 500 bp` Genesis Seed Kit dispatches, and one-way `R6` optical diode broadcasts.

---

## 5. Earth-Specific Acceptance Criteria (`HG1`–`HG6`)
Verified in `core/1_horizons/earth/src/tests/test_horizons_earth.cpp` alongside shared gates `HG1`–`HG6`:
1. Zero floats across timeline solvers, DGGS globe, biotic-pump couplings, generational lineage aging, and `Towns -> Earth` nudge priors.
2. Strict rejection of `QUALITY_HARDWARE_ROOT (0x02)` bioregion rollups (`REJECTED_HARDWARE_ROOT_AIRGAP`) and zero live Layer 7 data ingestion.
3. Multi-generation (`>= 3` generations) deterministic Avatar lineage with `Scenario Phi` `Wisdom_Anchor` enshrinement and strict non-hereditary reputation reset (`active_reputation_bp <= 1,500 bp`).
