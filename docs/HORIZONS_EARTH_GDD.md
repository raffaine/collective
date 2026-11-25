# HORIZONS: EARTH — GAME DESIGN DOCUMENT (GDD)

**Document Identifier:** `HORIZONS-EARTH-GDD-V1.0`  
**Spatial Scope:** Continental Corridor (`R5`) & Planetary Commons (`R6`) (`250,000` to `510,000,000 km2`)  
**Engine Target:** `core/1_horizons/earth/` (`Layer 1b-Earth`)  
**Parent Trilogy Charter:** [HORIZONS_GDD.md](./HORIZONS_GDD.md) (`HORIZONS-GDD-V2.0`) · **Sibling Game:** [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md)  
**Companion Specifications:** [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) · [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md) · [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md)  
**Status:** Foundational Specification (`v1.0`)  
**Date:** `2026-11-24`

---

## 1. Executive Vision: *Europa Universalis* & *Civilization* Recompiled Without Empire

Where **Horizons: Towns** turns a single watershed into a thriving circular commonwealth, **Horizons: Earth** zooms out to the **icosahedral planetary globe**: continents, ocean basins, atmospheric moisture rivers, Perennial `R5`/`R6` Macro-Guilds, intergovernmental high politics, and `300`-year biospheric stewardship.

Borrowing deep diplomatic intricacy from ***Europa Universalis*** and epochal scope from ***Civilization***, **Horizons: Earth** strips out territorial conquest, war-score annexation, magical "tech trees," and hereditary dynasties. Instead, successive generations of **mortal Envoys, Macro-Guild stewards, Oceanic Navigators, and Planetary Archivists** steer humanity across centuries from brittle extractivism to **Planetary Boundless Time (`Scenario Omega`)**.

---

## 2. Heritage Pillars & Gameplay Identity of `Horizons: Earth`

```text
+---------------------------------------------------------------------------------------------------+
|                           THE FOUR PILLARS OF HORIZONS: EARTH (R5-R6)                             |
+-------------------------------------------------+-------------------------------------------------+
| E1: High Politics & Non-Coercive Confederation  | E2: Mortal Envoy Generational Lineage           |
| - Bicameral Spatial Bioregions x R5 Macro-Guilds| - One embodied mortal Envoy per generation      |
| - r5R6ZeroTerritorialCoercionVerified == true   | - Multi-century 100-300+ yr planetary arcs      |
| - Socratic Diplomatic Readouts across continents| - Scenario Phi Wisdom_Anchor enshrinement       |
| - Asymmetric Layer 7 diplomacy & Graceful Fission| - Non-hereditary community succession slates    |
+-------------------------------------------------+-------------------------------------------------+
| E3: Planetary Biomes, Pumps & Wind-Sail Oceans  | E4: Deep-Time Guilds & Planetary Lighthouse     |
| - Atmospheric flying rivers (NBIOME-01 -> 02/08)| - Open-silicon, pharmacopoeia & 300-yr Seed Arks|
| - 9 Planetary Boundaries & tipping-point guards | - Towns 0x01 bioregion rollups nudge macro risk |
| - Zero-bunker wind-electric cargo catamarans    | - >= 500 bp surplus to Genesis Seed Kits        |
| - Climate migration Safe-Harbor corridors (Tau) | - Compiles 0x01 drafts to L6 Diplomacy/Planetary|
+-------------------------------------------------+-------------------------------------------------+
```

### 2.1. Replacing Conquest & Dynastic Monarchs With Polycentric Statecraft
* **Zero Territorial Coercion (`r5R6ZeroTerritorialCoercionVerified == true`):** Perennial `R5`/`R6` Macro-Guilds (regulating SI metrology, open-silicon lithography, open insulin, oceanic corridors, or continental seed arks) hold **zero constitutional authority** to tax, conscript, or override a local watershed's `F_eco` or `B_baseline` reserves (`Scenario Pi` + `Omega`). Diplomacy succeeds strictly through mutual utility, verifiable reciprocity, and **Socratic Diplomatic Consensus**.
* **Good-Faith Layer 7 Geopolitical Modeling (`col-adversaryd`):** Nation-states, municipal federations, port authorities, and cooperative trade blocs evolve across five discrete structural regimes (`COOPERATIVE_OPENING` -> `SYSTEMIC_CRISIS`). You negotiate customs-free open-source humanitarian corridors, statutory conservation trusts (`RPPN` / `PPT`), and bilateral climate-migration compacts rather than fighting wargame battles.
* **Graceful Fission (`Scenario Psi`):** When continental partners diverge on priorities, **Horizons: Earth** rewards clean, peaceful institutional division—partitioning shared oceanic/fiber protocols without trade blockades or retaliation.

---

## 3. Core Gameplay Loops & Multi-Century Mortal Lineage

### 3.1. Playing One Mortal Envoy Across an Immortal Biosphere
Even at planetary scale, you never float above history as a timeless disembodied spirit. You inhabit one **mortal Envoy (`HORIZONS_EARTH`)** at a time:
1. **Continental & Oceanic Navigation:** Dispatching envoys by electrified trans-continental rail or rigid-wing solar-wind sailing catamarans (`NBIOME-12`) across real seasonal wind gyres to convene basin parliaments (`Scenario Pi`), inspect open-silicon foundry standards (`Scenario Zero` + `Alpha`), or verify `300`-year Alexandria library vaults (`Scenario Iota`).
2. **Socratic High Politics:** Foreign bioregions and macro-guilds evaluate treaties via the Four Socratic Pillars (`Ability / Skill / Will / Judgment`). If a drought-stricken dryland rejects a continental grain treaty out of `Judgment` precaution (`fear of dependency D_t > 5,000 bp`), you must resolve the underlying cause—sending `Genesis Seed Kits` (`Tau`), open water-cistern blueprints (`Upsilon`), or non-coercive `BCC` credit floors—to unlock true agreement.
3. **Biospheric Tipping-Point Stewardship:** Protect equatorial atmospheric moisture rivers (`NBIOME-01` -> `NBIOME-02` -> `NBIOME-08`), re-wet boreal peatlands (`NBIOME-09`), preserve alpine glacial headwaters (`NBIOME-10`), and eliminate coastal nitrate dead zones (`NBIOME-12`).
4. **Generational Relay & Stochastic Succession (`3`–`8` Lifetimes):** Over a `300`-year campaign, your Envoys grow old, enter `Scenario Phi` `Wisdom_Anchor` enshrinement, and hand the torch to **`3`–`5` community-cultivated successors**. Because successors never inherit personal reputation `R_i(t)` (`active_reputation_bp <= 1,500 bp`), every generation must prove its worth anew—carrying forward the real institutions, seed arks, restored biotic pumps, or strained social scars left by the previous lifetime.

### 3.2. Temporal Rhythm & `Towns -> Earth` Cascading Stochastic Nudges
* **Time-Warp Gears:** `[ || Pause ]` -> `[ > 1 Week/s ]` -> `[ >> 1 Season/s ]` -> `[ >>> 1 Year/s ]` -> `[ >>>> 1 Decade/s ]`, with automatic **Emergency Auto-Downshift Brake** triggered by natural biome tipping proximity (`< 500 bp` margin), `SYSTEMIC_CRISIS` geopolitical events, pandemic spillover alerts (`Chi`), or Avatar succession transitions.
* **What `Horizons: Towns` Nudges Stochastically (`EvaluateTownsToEarthNudge`):** Instead of recalculating millions of local farms inside the global loop, **Horizons: Earth** ingests `HorizonsTownsBioregionDigest` (`64` bytes, `0x01`):
  * Bioregions with high `watershed_hydrology_health_bp`, high `bioregion_f_eco_bp`, fast `bcc_clearing_velocity_bp`, and `k >= 3` producer redundancy (`k3_producer_redundancy_bp`) directly stabilize continental monsoon reliability, open-silicon/medicine supply security, and climate-migration absorption capacity.
  * Bioregions trapped in high `D_t` or exhausted steward `anti_burnout_headroom_bp` elevate continental shock variance—pushing the Earth player to coordinate solidarity swarms (`Pi`/`Upsilon`) or technology/tooling emancipation (`Alpha`/`Omega`).

---

## 4. Cartographic Overlays (`F1`–`F6`) & Planetary Vitality Strips

* **1-to-5 Qualitative Continental/Planetary Vitality Strip:** Tracks Atmospheric Biotic-Pump Integrity (`1`–`5`), `R5`/`R6` Macro-Guild Continuity (`1`–`5`), Nine Planetary Boundaries Safety Margin (`1`–`5`), Safe-Harbor Migration & Crisis Readiness (`1`–`5`), and Global Lighthouse Transition (`1`–`5`).
* **`F1`–`F6` Globe Shaders:** `F1` Atmospheric Moisture Rivers & Precipitation Anomaly, `F2` Oceanic Trade-Wind Sail Lanes & Intercontinental HVDC/Optical Links, `F3` Inter-Bioregional `BCC` & Perennial Guild Flows, `F4` 12 Natural Biomes Tipping-Point Margin & Carbon Vaults, `F5` Polycentric Confederations (`R5`), Macro-Guilds (`R6`) & Layer 7 Geopolitical Regimes, `F6` Global `Macro Fog of Legacy` & Lighthouse Genesis Seedbed Diffusion.

---

## 5. Gamified Play vs. Actual Sovereign Stack Layer 6 Lenses

| Action Context | Inside `Horizons: Earth` (`Layer 1b-Earth`, `0x01`) | Inside Sovereign Stack (`col-commonsd` + `col-gatewayd`) |
| :--- | :--- | :--- |
| **Continental Treaties & `R5` Macro-Guilds** | Rehearse multi-century treaty terms, Graceful Fission splits & Layer 7 municipal/customs compacts; export `HORIZONS_DRAFT_PROPOSAL`. | **Continental Ricardian Diplomacy Studio Lens** (`/api/l6/v1/horizons/diplomacy`): inspects Deterministic Read-Back and signs `Treaty_CID` with threshold `FROST`. |
| **Planetary Boundaries & Lighthouse Seedbeds** | Plan `>= 500 bp` Genesis Seed Kit dispatches, wind-sail ship corridors & `300`-year Alexandria archives. | **Planetary Lighthouse Observatory Lens** (`/api/l6/v1/horizons/planetary`): executes one-way `R6` optical diode broadcasts & blinded zero-ID seed-kit matching. |

---

## 6. Earth-Specific Acceptance Criteria (`HG1`–`HG6`)
All shared gates (`HG1`–`HG6`) apply, plus Earth invariants verified in `core/1_horizons/earth/src/tests/test_horizons_earth.cpp`:
1. Zero floats across DGGS globe, biotic-pump couplings, generational lineage aging, and Towns->Earth nudge priors.
2. Strict rejection of `QUALITY_HARDWARE_ROOT (0x02)` bioregion rollups (`REJECTED_HARDWARE_ROOT_AIRGAP`).
3. Multi-generation (`>= 3` generations) deterministic Avatar lineage with `Scenario Phi` `Wisdom_Anchor` enshrinement and strict non-hereditary reputation reset (`active_reputation_bp <= 1,500 bp`).
