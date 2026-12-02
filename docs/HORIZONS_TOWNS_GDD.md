# HORIZONS: TOWNS — GAME DESIGN DOCUMENT (GDD)

**Document Identifier:** `HORIZONS-TOWNS-GDD-V2.0`  
**Spatial Scope:** Watershed Basin (`R3`) & Bioregional Federation (`R4`) (`100` to `250,000 km2`)  
**Engine Target:** `core/1_horizons/towns/` (`Layer 1b-Towns`)  
**Parent Trilogy Charter:** [HORIZONS_GDD.md](./HORIZONS_GDD.md) (`HORIZONS-GDD-V2.1`) · **Sibling Game:** [HORIZONS_EARTH_GDD.md](./HORIZONS_EARTH_GDD.md) (`HORIZONS-EARTH-GDD-V1.1`)  
**Companion Specifications:** [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md) (`HORIZONS-ARCH-V2.1`) · [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md) · [HORIZONS_NATURAL_BIOMES.md](./HORIZONS_NATURAL_BIOMES.md)  
**Status:** UX-Refined Specification (`v2.0`)  
**Date:** `2026-12-02`

---

## 1. Executive Vision: Event-Driven Narrative Stewardship & Side-by-Side Layer 6 Lenses

**Horizons: Towns** begins where a thriving **Oasis** neighborhood reaches its physical horizon. One suburban block (`BIOME-03`) or apartment tower (`BIOME-01`) can grow food, share childcare, and run a workshop, yet closing regional metallurgy (`Theta`), forestry (`Eta`), rail/barge transport (`Beta`), and watershed hydrology (`Upsilon`) requires coordinating across towns and river basins.

Crucially, **Horizons: Towns is NOT a map-painting city builder.** Detailed GIS cartography, grade-aware route alignment, land-use overlays, and operational dispatching belong in the **real, local-first Layer 6 Application Lenses** that run alongside the game over the game-sourced (`0x01`) Sovereign Stack reality—because those exact lenses are designed to be useful for real-world settlement management.

Instead, the **Horizons: Towns** client delivers an **event-driven generational timeline experience**—closer in pacing to Double Fine's *Massive Chalice* (press Play, time glides forward across weeks, seasons, and years while characters age, mature, and pass on, pausing whenever meaningful events fire) fused with the narrative depth of *Suzerain*, *King of Dragon Pass*, and *Citizen Sleeper*—with **zero tactical combat**. Every event that pauses the timeline is an invitation to engage with the underlying stochastic watershed reality through **both**:
1. **Narrative Choices Inside Horizons: Towns** grounded in your mortal Avatar's personality, Socratic state, physical location, and relationships; and
2. **Real Layer 6 Application Lenses** operating directly over the game-sourced (`0x01`) Sovereign Stack truth, where your spatial, logistical, or governance actions immediately reshape the underlying simulation and nudge future stochastic events.

---

## 2. The Four Pillars of `Horizons: Towns` (`R3`–`R4`)

```text
+---------------------------------------------------------------------------------------------------+
|                           THE FOUR PILLARS OF HORIZONS: TOWNS (R3-R4)                             |
+-------------------------------------------------+-------------------------------------------------+
| T1: Event-Driven Generational Timeline          | T2: Mortal Avatar Across Three Life Domains     |
| - Press Play -> time glides -> events fire      | - The Sanctum (land, home Oasis, kin, rest)     |
| - Zero tactical combat; narrative engagement    | - The Bedrock (water, rail/barge, fab, L7)      |
| - Pace accelerates naturally via delegation     | - The Soul (culture, craft, justice, ecology)   |
| - Player tempo: living-the-moment <-> macro     | - Ages into Phi Wisdom_Anchor -> 3-5 successors |
+-------------------------------------------------+-------------------------------------------------+
| T3: Friction-Reduction Progression & Nudges     | T4: Open Data Interface & Plural L6 Lenses      |
| - Perception bounded by physical location, L7   | - Real-world offline GIS (approx. community     |
|   access & growing Sovereign node peering       |   priors) OR synthetic virtual worlds           |
| - Infrastructure reduces friction & nudges      | - Virtual-only L7 representatives (0 live L7)   |
|   Oasis (0x01) + Peer stochastic event priors   | - Detailed maps/routing live in 0..N L6 Lenses  |
+-------------------------------------------------+-------------------------------------------------+
```

---

## 3. Core UX Loop: Press Play, Engage Through Story & Layer 6 Lenses

### 3.1. The Timeline Rhythm (Natural Acceleration & Player-Chosen Tempo)
```mermaid
flowchart LR
    P["Press Play on Generational Timeline"] -->|"Time glides forward (Days -> Seasons -> Years)"| S["Fixed-Point Watershed, Routing & Stochastic Solvers Advance"]
    S -->|"Threshold or Tension Fires (Timeline Pauses)"| E["Narrative Event on Living Chronicle Desk"]
    E -->|"Choice A: Embodied Narrative Decision"| A["Avatar Acts via Traits, Location & Trust"]
    E -->|"Choice B: Open Side-by-Side Layer 6 Lens"| L["Inspect Real GIS / Flows / Treaties Over 0x01 Truth"]
    A --> N["Underlying Reality Shifts & Stochastic Priors Nudge"]
    L --> N
    N -->|"Resume"| P
```

* **Zero Real-Time Stress, Natural Acceleration:** Because time pauses cleanly on events, new players have unlimited breathing room to learn Sovereign Stack workflows and GIS tools at their own pace. As you build resilient infrastructure, automate `col-execd` workflows into **Dormant Equilibrium ("The TeX Asymptote")**, and delegate to trusted `Kappa` apprentices and `Pi` guilds, routine emergencies fade and time naturally glides faster across whole seasons and years—turning **Boundless Time** into a felt pacing mechanic.
* **Player-Chosen Tempo (*Living the Moment* vs. Broad-Strokes Stewardship):** How you plan your Avatar's life directly sets event cadence. A *"living the moment"* player embraces a higher frequency of intimate local decisions (slower pace, deep personal craft and kinship texture, subtle organic ripples across unmapped outer boundaries). A delegating coordinator steps into broader strokes—gliding across years while mentoring apprentices and resolving high-level watershed bottlenecks.

### 3.2. The Four In-Game UI Modals (Exact Attention Hierarchy)
Very few screens inside **Horizons: Towns** resemble a traditional map; detailed cartography lives in the Layer 6 Lenses. Player attention flows across four modals in this exact order (with players often spending substantial hands-on analytical time inside Layer 6 Lenses, which is actively encouraged):

1. **The Living Chronicle / Narrative Event Desk (Primary Game Surface):** Story beats, town assembly debates, corridor disruptions, virtual Layer 7 municipal friction, and broad-stroke personal life chapters. Logistics and routing bottlenecks surface here as concrete human stories—not raw spreadsheet alarms. Your Avatar's Big-Five facets, vocation, and Socratic state (`Ability / Skill / Will / Judgment`) reframe and unlock narrative approaches (e.g., an empathetic high-Agreeableness mediator spots a `Psi` restorative compromise; a high-Conscientiousness engineer sees a `Beta`/`Alpha` hardware workaround; a burned-out Avatar risks tunnel vision or pushback).
2. **The Broad-Strokes Personal Life & Three Domains Strip:** A calm overview of your Avatar's mortal life across seasons and years—current physical location, travel itinerary, burnout/vitality balance, chosen kin, apprentices, and balance across **The Sanctum**, **The Bedrock**, and **The Soul**—without micromanaging daily meals.
3. **The Stylized Topological Schematic (Not a GIS Map):** A clean transit-diagram or river-tree schematic showing known towns, rail/barge/HVDC/water arteries, flow bottlenecks, unmapped outer boundary edges, and where your Avatar physically stands right now.
4. **The Layer 6 Application Lens Switcher:** Opens the real local-first **Layer 6 Application Lenses** running over the game-sourced (`0x01`) Sovereign Stack reality whenever you want detailed offline GIS contours, grade-aware routing, `BCC` clearing graphs, or Ricardian treaty drafting.

### 3.3. Living Location Vignettes (Decaying Legacy vs. Thriving Collective)
Rather than framing the game around a static map canvas, the main visual scene the player inhabits is a **short looping vignette**—either lightweight real-time rendered or a compact pre-rendered loop video—depicting the **Avatar's current physical location**:
* **Visceral Visual Contrast:** Each location vignette moves along a living spectrum from **decaying legacy Layer 7 infrastructure** (cracked concrete drainage, idling diesel freight, shuttered commercial strips, eroded riverbanks, hazy skies) to **thriving Collective stewardship** (rewetted keyline watersheds, shaded timber/*Kigumi* workshops, electrified rail and barge quays, agroforestry commons, vibrant neighborhood plazas).
* **Choice-Driven Visual Drift:** Which loop plays—and how it cross-fades across seasons and decades—responds directly to the **player's narrative choices, Layer 6 Lens ratifications, and underlying `0x01` Oasis/Towns metrics** (`composite_dependency_dt_bp`, `ecological_floor_f_eco_bp`, `stage3_corridor_ratio_bp`). Moving your Avatar to a neglected town or a flourishing watershed immediately changes the living scene behind the Chronicle Desk.

---

## 4. The Three Domains of Mortal & Watershed Life

Rather than splitting "personal life" from "regional politics," every event, trade-off, and succession consequence in **Horizons: Towns** weaves through three living domains:

| Domain | Core Focus | Scenario Anchors & Broad-Stroke Tensions |
| :--- | :--- | :--- |
| **The Sanctum** | Direct, intimate connection with the land, home Oasis, chosen kin, and personal somatic rest. | `Gamma` hearth & soil, `Omicron` chosen kinship, `Delta` childcare, `Sigma` rest & anti-martyrdom (`<= 15 h/wk`), `Zeta` home sanctuary, `Phi` caring for aging mentors. |
| **The Bedrock** | Material, hydrological, logistical, and institutional systems that support life and human experience. | `Alpha` tool libraries, `Beta` rail/barge/HVDC arteries, `Mu` urban-rural nutrient closure, `Theta` solar metallurgy, `Xi` *Kigumi* building, `Chi`/`Upsilon` clinics & shock buffers, `BCC` clearing, virtual Layer 7 municipal carapaces (`Epsilon`/`Rho`). |
| **The Soul** | Expanding humanity, social cohesion, ecological belonging, and intergenerational wisdom. | `Kappa` polymathic apprenticeship, `Lambda` unmediated culture & *montage*, `Psi` transformative justice, `Eta` living forest kinship, `Iota` epistemic open science, `Tau`/`Omega` hospitality & solidarity, `Phi` `Wisdom_Anchor` legacy. |

---

## 5. Embodied Epistemic Horizon, Friction Reduction & Boundary Polities

### 5.1. Location, Layer 7 Access & Growing Sovereign Node Reach
You never have omniscient map vision. What your Avatar can perceive, inspect, and act upon is strictly bounded by:
1. **Physical Location:** Riding an electric railcar, river barge, or legacy bus to a distant town takes real timeline days and circadian rest; face-to-face presence unlocks deeper local Socratic readouts and trust.
2. **Access to Layer 7 Infrastructure:** Early in a campaign (high `D_t`, sparse Sovereign nodes), your Avatar relies on legacy Layer 7 roads, transit, commercial telecom, and municipal publications—which carry latency, bias, or sudden cutoff risk modeled by virtual Layer 7 representatives.
3. **Growing Access to Governed Sovereign Nodes:** As you help towns deploy `Beta` dark fiber, LoRa/Reticulum relays, `DTN` couriers, and `Pi` peering treaties, verified `0x01` digests flow directly into your Layer 6 Lenses—**lifting epistemic fog through built infrastructure**.

### 5.2. Progression = Reducing Friction & Nudging Stochastic Reality
There are zero XP bars or artificial tech unlocks. Progression is felt purely as **reduced friction** across travel, communication, logistics, and governance. Crucially, every resilient system you build also **nudges the underlying stochastic event generator** (`signal_nudge_model.hpp`):
* **Upstream Oasis Nudges (`OasisWatershedAggregateDigest`, `0x01`):** Lower `composite_dependency_dt_bp`, higher `ecological_floor_f_eco_bp`, healthier `anti_burnout_headroom_bp`, and `stage3_fleet_ratio_bp` directly reduce regional drought, spoilage, and workshop-breakdown priors.
* **Unmapped Outer Boundary Polities & Peer Swaps:** Neighboring regions outside your peered mesh exist as living **stochastic boundary polities** felt through river inflows/outflows, border crossings, `DTN` letters, and migration waves. When another **Horizons: Towns** player (or underlying Oasis cluster) occupies a neighboring region, that boundary seamlessly swaps from pure stochastic priors to being nudged by their `0x01` peer digest (`HorizonsPeerSignalDigest`).

---

## 6. Open World-Data Interface & Virtual-Only Layer 7 Representatives

**Horizons: Towns** separates world geometry from simulation rules through an **Open Data Sourcing Interface** supporting both:
* **Real-World Offline GIS Datasets:** Real DEM elevation, river hydrography, road/rail alignments, and town footprints paired with **approximations or privacy-preserving statistical similars** for underlying community metrics (zero personal `R0` data).
* **Synthetic Virtual Worlds:** Curated or procedurally generated basins across all `12` Natural Biomes (`NBIOME-01`..`12`).
* **Hard Safety Law — Virtual-Only Layer 7 Representatives:** Horizons **never** plugs live real-world Layer 7 data (real municipal databases, live bank/utility APIs, or real citizen records) into the simulation. External institutions are always represented by **virtual representatives** (`col-adversaryd` DES) faithfully modeling the structural behavior of real Layer 7 entities, laws, and APIs.

---

## 7. Scenario-Driven Layer 6 Lens Plurality (Tools Over Distributed Truth)

In The Collective, applications are **lenses and facilitators over truth distributed by the Sovereign Stack**. Rather than locking **Horizons: Towns** to a rigid fixed catalog of UI screens, **each of the 25 canonical scenarios (`Zero`..`Omega`) defines its own Layer 6 Application Lenses case-by-case**—a scenario may require zero dedicated lenses, one focused lens, or twenty specialized tools.

Illustrative anchor lenses at the watershed/bioregion scale include:
* **Offline Basin GIS & Land-Use Atlas Lens:** Contour topography, watershed delineation, hydrography/weirs, `CLT`/`RPPN` parcels, `No-Transit` corridors, and `BIOME-01`..`09` footprints (useful identically in real life and over game-sourced `0x01` truth).
* **Multi-Modal Corridor & Routing Planner Lens:** Terrain-grade alignment for electric rail, river barges, cargo-bike trunks, HVDC, and water/nutrient mains, plus `k >= 3` redundancy checks.
* **Metabolic Flow & `BCC` Clearing Lens:** Inter-town food, water, biochar, scrap metal, and bilateral clearing views highlighting `MeshGrowthBeacon` gaps.
* **Watershed Parliament & Virtual Carapace Lens:** Bicameral `V_i(t) = 1 + R_i(t)` proposals, Deterministic Read-Backs, Slow-Path Semantic Diffs, and Layer 7 boundary treaties (`HTTP 405` hard-blocking direct writes to L1–L5/L7).

---

## 8. Mortal Succession & Same-Avatar Dual Playthrough Into `Horizons: Earth`

* **Mortality & Community-Cultivated Succession (`avatar_lineage_engine.hpp`):** Across a `40`–`60` year watershed career, your Avatar ages into **`Scenario Phi` `Wisdom_Anchor` enshrinement** (`wisdom_anchor_enshrined = 1`), handing tools to `Kappa` apprentices without dynastic inheritance. You then choose among **`3`–`5` stochastically generated successors** shaped by how you cultivated **The Sanctum**, **The Bedrock**, and **The Soul** (`active_reputation_bp <= 1,500 bp`).
* **Same-Avatar Expansion & Dual-Playthrough Reconciliation:** A player can carry the **exact same Avatar** upward from **Horizons: Towns** into **Horizons: Earth**—running a **dual playthrough** across watershed and continental horizons. A planned **Cross-Scale Reconciliation** mechanism allows `Towns` and `Earth` timelines that diverged during parallel play to converge back to a **common canonical truth**, while `Horizons: Towns` continuously emits `HorizonsTownsBioregionDigest` (`64` bytes, `0x01`) rollups upward.

---

## 9. Towns-Specific Acceptance Criteria (`HG1`–`HG6`)
Verified in `core/1_horizons/towns/src/tests/test_horizons_towns.cpp` alongside shared gates `HG1`–`HG6`:
1. Zero floats across timeline solvers, Hydrology DAG, `BCC` clearing, and `Oasis -> Towns` nudge priors.
2. Strict rejection of `QUALITY_HARDWARE_ROOT (0x02)` Oasis packets (`REJECTED_HARDWARE_ROOT_AIRGAP`) and zero live Layer 7 data ingestion.
3. Deterministic `HorizonsTownsBioregionDigest` (`0x01`) rollup and non-hereditary `3`–`5` candidate succession slate upon Avatar mortality.
