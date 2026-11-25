# HORIZONS: TOWNS — GAME DESIGN DOCUMENT (GDD)

**Document Identifier:** `HORIZONS-TOWNS-GDD-V1.0`  
**Spatial Scope:** Watershed Basin (`R3`) & Bioregional Federation (`R4`) (`100` to `250,000 km2`)  
**Engine Target:** `core/1_horizons/towns/` (`Layer 1b-Towns`)  
**Parent Trilogy Charter:** [HORIZONS_GDD.md](./HORIZONS_GDD.md) (`HORIZONS-GDD-V2.0`) · **Sibling Game:** [HORIZONS_EARTH_GDD.md](./HORIZONS_EARTH_GDD.md)  
**Companion Specifications:** [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) · [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md) · [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md)  
**Status:** Foundational Specification (`v1.0`)  
**Date:** `2026-11-24`

---

## 1. Executive Vision: *Cities: Skylines* & *SimCity* Recompiled for Bioregional Sovereignty

**Horizons: Towns** begins exactly where a thriving **Oasis** neighborhood reaches its physical limits. One suburban block (`BIOME-03`) or apartment tower (`BIOME-01`) can grow greens, share childcare, and host a woodshop, yet it cannot mine or smelt copper bearings (`Theta`), sustain heavy forestry (`Eta`), or clear complex agricultural supply chains without linking with neighboring towns across a living river basin.

Inspired by the spatial logistics and zoning joy of ***Cities: Skylines*** and ***SimCity***—while eliminating invisible map-edge imports, magic fiat taxation, and disembodied god-cursor omniscience—**Horizons: Towns** puts you in the boots of a **mortal Watershed Avatar** weaving urban centers, brownfield maker districts, peri-urban greenbelts, and headwater forests into one circular, self-governing bioregion.

---

## 2. Heritage Pillars & Gameplay Identity of `Horizons: Towns`

```text
+---------------------------------------------------------------------------------------------------+
|                           THE FOUR PILLARS OF HORIZONS: TOWNS (R3-R4)                             |
+-------------------------------------------------+-------------------------------------------------+
| T1: Closed-Loop Regional Infrastructure         | T2: Embodied Watershed Avatar (40-60 Yr Arc)    |
| - Electrified rail, river barge & HVDC spines   | - Mortal steward traveling town to town         |
| - Zero magic map-edge power, water or dumps     | - Big-Five, Socratic A/K/W/J & burnout strain   |
| - Nested BIOME-01..09 towns in NBIOME-01..12    | - Retires into Scenario Phi Wisdom_Anchor       |
| - Contour keyline dams & >= 8,000 bp river weirs| - 3-5 community-cultivated successor candidates |
+-------------------------------------------------+-------------------------------------------------+
| T3: Oasis-Nudged Stochastic Basin Reality       | T4: Watershed Parliament & Municipal Compacts   |
| - Underlying Oasis 0x01 digests nudge drought,  | - Pairwise BCC cycle-canceling (0 global coins) |
|   spoilage, fleet wear & steward rest priors    | - k >= 3 MeshGrowthBeacon workshop siting       |
| - Peer Towns Arcadia signals shape upstream flow| - Good-faith Layer 7 municipal & zoning treaties|
| - Strict 0x02 live-sensor rejection (H-SBR-6)   | - Compiles 0x01 drafts to L6 Watershed/Corridor |
+-------------------------------------------------+-------------------------------------------------+
```

### 2.1. Rejecting the Magic Greenfield & Fiat Tax City-Builder
In conventional city-builders, clicking a zone paints concrete over wetlands while trucks materialize out of nowhere and municipal debt pays for bottomless power grids. In **Horizons: Towns**:
* **Every Molecule Closes Inside the Basin (or Explicitly Crosses a Peered Border):** Apartment blocks (`BIOME-01`) and maker warehouses (`BIOME-04`) consume real food, timber, water, and electricity delivered along visible rail, cargo-trike trunk, and barge corridors, returning source-separated `BSFL`/UDDT humus, struvite phosphorus, and pyrolysis biochar back to peri-urban farms (`BIOME-05`) and forests (`BIOME-06`) (`Scenario Gamma` + `Mu`).
* **Hydrology Dictates Settlement Form:** Rivers are living Directed Acyclic Graphs (`HydrologyDAG`). Paving upstream floodplains spikes downstream storm surges; draining headwater marshes drops dry-season baseflow below the constitutional `8,000 bp` river weir floor (`Scenario Upsilon` + `Beta`).

---

## 3. Core Gameplay Loops & Embodied Watershed Avatar

### 3.1. Playing as a Mortal Steward Inside the Basin
You do not teleport omnisciently across the map. Your **Embodied Watershed Avatar**—beginning at age `20`–`35` with a concrete vocation (`WATERSHED_HYDROLOGIST`, `METABOLIC_ENGINEER`, `GUILD_APPRENTICE`, `CLINICAL_STEWARD`, etc.)—physically occupies a town node and moves along the corridors you build:
1. **Corridor Sketching & Siting (*Cities: Skylines* / *SimCity* Joy):** Survey topography, draw low-grade electrified light rail, site solar-thermal foundries in brownfield warehouses (`BIOME-04`), open peri-urban greenbelt farms (`BIOME-05`), and establish `No-Transit` wildlife corridors (`Beta`/`Eta`).
2. **Watershed Travel & In-Person Diplomacy:** Riding an electrified railcar or river barge to a reluctant upstream town takes real travel ticks and consumes circadian rest. Showing up in person—especially after sending `Scenario Pi` repair crews or `Gamma` relief harvests—lifts bilateral trust (`Psi`/`Pi`) and lets you inspect Socratic blocking pillars (`Ability`, `Skill`, `Will`, `Judgment`) directly with local town assemblies.
3. **Steward Pacing (`Scenario Sigma`) Across a `40`–`60` Year Lifetime:** Over-scheduling emergency corridor drives spikes your Avatar's `burnout_strain_bp` and wears down regional stewards (`anti_burnout_headroom_bp`). Protecting rest days, delegating to `Kappa` apprentices, and automating monotonous work preserves both your Avatar's longevity and the community's `Sigma` cultivation score.
4. **Mortality, `Scenario Phi` Sagehood & Community Succession:** Around age `72`–`95`, your Avatar retires into **`Scenario Phi` `Wisdom_Anchor` enshrinement** (never ruling by dynasty). From the living watershed you shaped, **Horizons: Towns** presents **`3`–`5` stochastically generated successors**: if you built great apprenticeship halls (`Kappa`) and protected rest (`Sigma`), vibrant polymaths and hydrologists emerge; if you neglected burnout or allowed drought shock (`Upsilon`), hardened `BURNOUT_REFORMER` and `CRISIS_RESPONDER` candidates step forward to challenge the basin's broken habits.

### 3.2. Temporal Rhythm & `Oasis -> Towns` Dual-Signal Nudges
* **Time-Warp Gears:** `[ || Pause ]` -> `[ > 1 Day/s ]` -> `[ >> 1 Week/s ]` -> `[ >>> 1 Season/s ]` -> `[ >>>> 1 Year/s ]`, with automatic **Emergency Downshift Brake** whenever a drought weir threshold breaches, a bridge washes out, or underlying **Oasis** settlements trigger an acute burnout alert.
* **What Oasis Nudges Stochastically:** Instead of micromanaging individual household kitchens, **Horizons: Towns** ingests `OasisWatershedAggregateDigest` (`64` bytes, `0x01`):
  * Lower `composite_dependency_dt_bp` and higher `stage3_fleet_ratio_bp` in Oasis nodes reduce regional supply-shock variance and corridor breakdown spikes.
  * Higher `ecological_floor_f_eco_bp` (parcel rainwater swales, depaving, cover crops) attenuates sub-basin flash floods and soil erosion priors.
  * Falling `anti_burnout_headroom_bp` in Oasis settlements raises the likelihood of local workshop drops (`ergonomic_drop_counter`), alerting the Towns player before a basin guild collapses.
* **What Towns Emits Upward:** Aggregated basin vitality (`HorizonsTownsBioregionDigest`, `64` bytes, `0x01`) cascades upward to **Horizons: Earth** without leaking any private household state.

---

## 4. Cartographic Overlays (`F1`–`F6`) & Qualitative Vitality Strips

* **1-to-5 Qualitative Watershed Vitality Strip:** Displays Basin Hydrology (`1`–`5`), Metabolic Nutrient & Exergy Closure (`1`–`5`), Steward Rest Headroom (`1`–`5`), Producer Redundancy `k >= 3` (`1`–`5`), and Municipal Carapace Resilience (`1`–`5`)—with zero invasive individual `R0` surveillance.
* **`F1`–`F6` Shaders:** `F1` Hydrology DAG & Aquifer Depth, `F2` HVDC & Thermal Battery Spines, `F3` `BCC` Clearing Tension & Cargo Flows, `F4` `F_eco` & `No-Transit` Wildlife Corridors, `F5` Town Trust Rings (`R1`–`R4`) & `k < 3` Chokepoint Heatmaps, `F6` Dependency Ratio (`D_t`) & Layer 7 Municipal Regimes.

---

## 5. Gamified Play vs. Actual Sovereign Stack Layer 6 Lenses

| Action Context | Inside `Horizons: Towns` (`Layer 1b-Towns`, `0x01`) | Inside Sovereign Stack (`col-commonsd` + `col-gatewayd`) |
| :--- | :--- | :--- |
| **Watershed & River Covenants** | Sketch check-dams, test `8,000 bp` weir rules across `30`-year drought replays, export `HORIZONS_DRAFT_PROPOSAL`. | **Watershed Parliament Lens** (`/api/l6/v1/horizons/watershed`): stewards verify Deterministic Read-Back and vote (`V_i(t) = 1 + R_i(t)`). |
| **Corridors, `BCC` & `k >= 3` Beacons** | Draw rail/barge lines, resolve credit congestion via `F3` visualization, test foundry siting (`Alpha`/`Theta`). | **Bioregional Metabolic Flow Atlas Lens** (`/api/l6/v1/horizons/corridor`): schedules real `Beta` freight runs and settles `col-storaged` `BCC` channels. |

---

## 6. Towns-Specific Acceptance Criteria (`HG1`–`HG6`)
All shared gates (`HG1`–`HG6`) apply, plus Towns invariants verified in `core/1_horizons/towns/src/tests/test_horizons_towns.cpp`:
1. Zero floats across Hydrology DAG, `BCC` cycle-canceling, and Oasis->Towns nudge priors.
2. Strict rejection of `QUALITY_HARDWARE_ROOT (0x02)` Oasis packets (`REJECTED_HARDWARE_ROOT_AIRGAP`).
3. Deterministic `HorizonsTownsBioregionDigest` rollup (`0x01`) and non-hereditary `3`–`5` candidate succession slate upon Avatar mortality.
