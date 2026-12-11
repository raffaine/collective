# Horizons Natural Biomes: Planetary Ecological Regions & Macro-Metabolic Profiles (`HORIZONS-NBIOMES-V2.0`)

* **Unified 25-Scenario Macro SDD Roadmap:** [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md) (`SCN-ZERO-SOFTWARE`..`SCN-OMEGA-DECOUPLING`)
* **Built-Habitat Counterpart (Oasis):** [SCENARIO_BIOMES.md](./SCENARIO_BIOMES.md) (`BIOME-01`..`BIOME-12`)
* **Fixed-Point Machine Catalog:** [natural_biomes_catalog.json](../core/1_horizons/shared/data/biomes/natural_biomes_catalog.json)
* **Trilogy & Game Design Docs:** [HORIZONS_GDD.md](./HORIZONS_GDD.md) · [HORIZONS_TOWNS_GDD.md](./HORIZONS_TOWNS_GDD.md) (`R3`–`R4`) · [HORIZONS_EARTH_GDD.md](./HORIZONS_EARTH_GDD.md) (`R5`–`R6`) · [HORIZONS_ARCHITECTURE.md](./HORIZONS_ARCHITECTURE.md)
* **Status:** `v2.0` Baseline — 12 Canonical Planetary Natural Biomes, 25-Scenario Macro Matrix & `Towns -> Earth` Composition Playbooks

---

## 1. Purpose & Orthogonality With `SCENARIO_BIOMES.md`

[SCENARIO_BIOMES.md](./SCENARIO_BIOMES.md) classifies **twelve socio-spatial built habitat archetypes (`BIOME-01`..`BIOME-12`)**—such as high-rise apartment towers, compact *vilas*, walkable mixed-use 2–6 story streets (*prédinhos* / *plexes*), suburban lots, brownfield maker warehouses, peri-urban farms, deep rural regenerated estates, contemporary regenerative forestry towns (`BIOME-11`), traditional ancestral `FPIC` forest territories (`BIOME-12`), coastal/estuarine commons, semi-arid drylands, and ephemeral field camps.

Across **Horizons: Towns (`R3`–`R4`)** and **Horizons: Earth (`R5`–`R6`)**, those towns sit embedded inside **planetary ecological biomes** governed by rainfall, temperature gradients, solar insolation, soil genesis, atmospheric moisture rivers, and ecological tipping points.

This guide defines **twelve canonical Natural Biomes (`NBIOME-01`..`NBIOME-12`)** orthogonal to `BIOME-01`..`12`:
* A brownfield maker warehouse (`BIOME-04` hosting `Alpha` fabrication and `Theta` metallurgy) runs radically differently in a humid equatorial basin (`NBIOME-01`), a semi-arid *Sertao* solar valley (`NBIOME-03`), or a boreal taiga watershed (`NBIOME-09`).
* Conversely, no single natural biome is meant to be colonized into sterile uniformity. **Watershed stability (`Horizons: Towns`) and planetary homeostasis (`Horizons: Earth`) emerge from non-colonial complementarity across biomes**—where solar-rich drylands smelt open-spec alloys (`Theta`), humid temperate forests grow *Kigumi* mass timber (`Xi`), deep grasslands export perennial grains (`Gamma`), equatorial canopies pump atmospheric rain inland (`Eta`), and zero-bunker wind-electric catamarans connect coastal estuaries across pelagic seas (`Beta`).

---

## 2. The 1-to-5 Natural Biome Readiness & Modeling Scale

| Score | Readiness Tier | Meaning for `Horizons: Towns` (`R3`–`R4`) & `Horizons: Earth` (`R5`–`R6`) |
| :---: | :--- | :--- |
| **`1 / 5`** | **Conceptual / Extreme Constraint** | Biophysical boundary parameters are cataloged (`natural_biomes_catalog.json`), but scenario workflows assume mild temperate conditions and require extreme-climate hydrological or thermal redesign. |
| **`2 / 5`** | **Partial / Corridor-Assisted Fit** | Viable via multi-biome peer corridors (`Beta`, `Pi`) importing scarce nutrients, timber, or seasonal thermal buffers, without native biome-hardened macro templates. |
| **`3 / 5`** | **Functional Biome Fit** | Watershed hydrology DAGs, cascading `Oasis -> Towns -> Earth` stochastic priors, and Layer 6 Macro Lenses function reliably with regional calibration. |
| **`4 / 5`** | **High Off-the-Shelf Readiness** | Dedicated macro-metabolic budgets, nested `BIOME-01`..`12` town compositions, and tipping-point guards exist directly for this natural biome. |
| **`5 / 5`** | **Reference Native Natural Biome** | Turnkey multi-watershed (`Towns`) and continental (`Earth`) playbook verified across `40`-year and `300`-year deterministic replays (`HG1`–`HG6`) inside this biome's envelope. |

---

## 3. Master Overview & Planetary Teleconnection Map

```mermaid
flowchart TB
    subgraph Equatorial ["Equatorial & Tropical Belt (NBIOME-01 to NBIOME-03)"]
        N1["NBIOME-01: Tropical Moist Forests (Amazon / Congo / Mata Atlantica)"]
        N2["NBIOME-02: Tropical Savannas & Cerrado (Aquifer Cradle)"]
        N3["NBIOME-03: Tropical Dry Forests & Caatinga (Solar Metallurgy Hub)"]
    end

    subgraph AridMed ["Dryland & Winter-Rain Belt (NBIOME-04 & NBIOME-05)"]
        N4["NBIOME-04: Hyper-Arid Deserts & Endorheic Mineral Basins"]
        N5["NBIOME-05: Mediterranean & Chaparral Winter-Rain Shrublands"]
    end

    subgraph Temperate ["Temperate & Highland Core (NBIOME-06 to NBIOME-08 & NBIOME-10)"]
        N6["NBIOME-06: Temperate Broadleaf & Mixed Watersheds"]
        N7["NBIOME-07: Temperate Rainforests & Maritime Fjords (Cascadia / Valdivia)"]
        N8["NBIOME-08: Temperate Grasslands, Pampas & Prairies"]
        N10["NBIOME-10: Montane Highlands, Glaciers & Cloud Forests"]
    end

    subgraph CryoOcean ["Boreal, Cryospheric & Oceanic Commons (NBIOME-09, NBIOME-11, NBIOME-12)"]
        N9["NBIOME-09: Boreal Forest (Taiga) & Peatland Carbon Vaults"]
        N11["NBIOME-11: Polar Tundra & Cryospheric Thermostat"]
        N12["NBIOME-12: Pelagic Oceans, Estuaries & Major Freshwater Basins"]
    end

    N12 -->|"Trade-Wind Moisture & Beta Wind-Sail Freight"| N1 & N7 & N5
    N1 -->|"Continental Flying Rivers (Eta Biotic Pump)"| N2 & N8 & N10
    N10 -->|"Glacial & Cloud Headwaters"| N1 & N2 & N6 & N8
    N3 -->|"Theta Solar Alloys & Nu Dryland Fibers"| N1 & N6 & N7
    N6 & N7 -->|"Xi Mass Timber & Hydro Buffers"| N3 & N5 & N8
    N9 & N11 -->|"Planetary Carbon Lock & Albedo Shield"| N12 & N6
```

### Summary Catalog Table (`natural_biomes_catalog.json` Exact SI Bounds)

| Biome ID | Biome Name (`EN` / `PT-BR`) | Precip (`mm/yr`) | Temp (`mK`) | Solar (`Wh/m2/d`) | Wind / Hydro (`bp`) | Carbon Sink (`mg C/m2/yr`) | Soil Resil. / Fragility (`bp`) | Moisture & Planetary Role |
| :--- | :--- | :---: | :---: | :---: | :---: | :---: | :---: | :--- |
| **`NBIOME-01`** | **Tropical Moist Forests** (*Florestas Tropicais Umidas*) | `1,800`–`4,500` | `293,150`–`307,150` | `5,200` | `2,200` / `8,800` | `950,000` | `3,400` / `8,600` | Primary continental biotic moisture pump |
| **`NBIOME-02`** | **Tropical Savannas & Cerrado** (*Savanas e Cerrado*) | `800`–`1,800` | `291,150`–`308,150` | `5,800` | `4,800` / `5,400` | `480,000` | `5,200` / `7,400` | Continental aquifer cradle & recharge sponge |
| **`NBIOME-03`** | **Tropical Dry Forests & Caatinga** (*Caatinga e Semiarido*) | `250`–`850` | `294,150`–`313,150` | `6,400` | `7,600` / `2,400` | `260,000` | `4,100` / `8,300` | Evaporation-sensitive drought buffer & solar forge |
| **`NBIOME-04`** | **Hyper-Arid Deserts & Mineral Basins** (*Desertos Hiperaridos*) | `10`–`250` | `276,150`–`321,150` | `7,200` | `7,100` / `600` | `45,000` | `1,800` / `7,800` | Fossil aquifer conservation & concentrated solar exergy |
| **`NBIOME-05`** | **Mediterranean & Chaparral** (*Mediterraneo e Chaparral*) | `350`–`950` | `279,150`–`310,150` | `5,600` | `6,100` / `4,100` | `320,000` | `4,900` / `8,100` | Seasonal winter-rain oak savanna & fire buffer |
| **`NBIOME-06`** | **Temperate Broadleaf & Mixed Forests** (*Florestas Temperadas Mistas*) | `750`–`1,650` | `265,150`–`304,150` | `3,900` | `5,400` / `7,400` | `540,000` | `8,200` / `4,800` | Balanced perennial baseflow sink & hardwood heartland |
| **`NBIOME-07`** | **Temperate Rainforests & Maritime Fjords** (*Florestas Temperadas Chuvosas*) | `1,600`–`4,200` | `271,150`–`298,150` | `3,200` | `6,900` / `9,400` | `840,000` | `8,400` / `5,900` | High-biomass carbon vault & salmon headwaters |
| **`NBIOME-08`** | **Temperate Grasslands, Pampas & Steppe** (*Pradarias e Pampas*) | `350`–`1,000` | `258,150`–`308,150` | `4,600` | `9,300` / `3,400` | `520,000` | `8,800` / `6,100` | Deep mollisol perennial foodshed & wind corridor |
| **`NBIOME-09`** | **Boreal Taiga & Peatland Vaults** (*Floresta Boreal e Turfeiras*) | `300`–`850` | `233,150`–`295,150` | `2,500` | `6,500` / `6,800` | `410,000` | `6,900` / `9,000` | Planetary peatland carbon vault & northern timber sink |
| **`NBIOME-10`** | **Montane Highlands & Cloud Forests** (*Montanhas e Matas Nebulares*) | `500`–`3,200` | `253,150`–`293,150` | `5,100` | `8,700` / `9,600` | `380,000` | `4,600` / `8,800` | Continental water tower, fog harvester & alpine headwater |
| **`NBIOME-11`** | **Polar Tundra & Cryospheric Commons** (*Tundra Polar e Criosfera*) | `100`–`450` | `223,150`–`285,150` | `1,900` | `9,100` / `2,900` | `180,000` | `2,400` / `9,500` | Planetary albedo thermostat & migratory nursery |
| **`NBIOME-12`** | **Pelagic Oceans, Estuaries & Freshwater Basins** (*Oceanos, Estuarios e Grandes Bacias*) | `400`–`3,600` | `271,150`–`304,150` | `4,400` | `9,800` / `8,900` | `760,000` | `6,500` / `8,700` | Planetary heat sink, blue carbon & zero-bunker sail highway |

---

## 4. Deep Profiles of the Twelve Natural Biomes (`NBIOME-01`..`NBIOME-12`)

### `NBIOME-01`: Tropical and Subtropical Moist Broadleaf Forests & Equatorial Basins
* **Biophysical Envelope:** `1,800`–`4,500 mm/yr` rain, `293,150`–`307,150 mK`, `5,200 Wh/m2/day`, extreme biodiversity stored in living canopy rather than mineral subsoil (`topsoil_resilience_bp = 3,400`), extreme tipping fragility (`8,600 bp`).
* **Layer 7 Macro Threats:** Cattle-pasture and monoculture deforestation pushing basins past the savannization tipping point; lateritic topsoil leaching once canopy opens; illegal dredging and mercury tailings poisoning river food webs.
* **Regenerative Endowments:** Primary continental biotic moisture pump (`Eta`); syntropic agroforestry yields (`Gamma`), botanical *Farmacia Viva* precursors (`Chi`/`Iota`), natural resins, and river navigation (`Beta`).
* **Five Macro-Metabolic Flows:** (1) *People:* `Chi` riverine clinic-boats and traditional *quilombo*/indigenous territory stewardship (`RPPN`); (2) *Materials:* Non-timber forest oils, cacao, nuts, coppice hardwoods, `Farmacia Viva` alkaloids exported via `Beta` electric barges; (3) *Water:* Evapotranspiration corridors feeding `NBIOME-02` and `NBIOME-08`; (4) *Data:* Solar river-buoy LoRa/HF `DTN` relays (`Zero`/`Beta`); (5) *Exergy:* Run-of-river hydrokinetic turbines (`>= 8,000 bp` weir floor) + solar canopies over disturbed towns.
* **Nested Oasis Habitats & Nudges:** Reference fit for `BIOME-06` (`9,800 bp`) and `BIOME-07` (`9,600 bp`); rising Oasis `F_eco` lowers downwind continental monsoon failure priors in **Horizons: Earth**.

### `NBIOME-02`: Tropical Savannas, Cerrado & Seasonally Dry Grasslands
* **Biophysical Envelope:** `800`–`1,800 mm/yr` seasonal rain, `291,150`–`308,150 mK`, `5,800 Wh/m2/day`, deep-rooted flora acting as an inverted subterranean forest (`topsoil_resilience_bp = 5,200`, `fragility = 7,400 bp`).
* **Layer 7 Macro Threats:** Industrial soy/cotton pivot irrigation draining deep aquifers, dry-season megafires (`Upsilon`), and gallery-forest fragmentation.
* **Regenerative Endowments:** Deep roots recharge continental aquifers feeding major river basins; abundant year-round solar + wind exergy; exceptional `Gamma` silvopasture synergy.
* **Five Macro-Metabolic Flows:** (1) *People:* Cooperative town federations (`Tau`/`Zeta`) along gallery streams; (2) *Materials:* Perennial oilseeds, *baru*/*pequi* agroforestry, `Nu` bast fibers, regional grain; (3) *Water:* Keyline contour bunds anchoring dry-season river baseflow; (4) *Data:* Line-of-sight plateau microwave links; (5) *Exergy:* Agrivoltaic solar arrays shading dry-season pasture paddocks.
* **Nested Oasis Habitats & Nudges:** `BIOME-05` (`9,500 bp`), `BIOME-06` (`9,200 bp`); keyline restoration elevates `upstream_baseflow_health_bp` for downstream `NBIOME-01` and `NBIOME-08` Towns/Earth peers.

### `NBIOME-03`: Tropical Dry Forests, Caatinga & Semi-Arid Steppe
* **Biophysical Envelope:** `250`–`850 mm/yr`, `294,150`–`313,150 mK`, `6,400 Wh/m2/day` solar, `wind_exergy_potential_bp = 7,600`, `fragility = 8,300 bp`.
* **Layer 7 Macro Threats:** Multi-year El Nino droughts weaponized by water-truck monopolies, desertification, canal salinization, and extreme midday wet-bulb heat (`Sigma`).
* **Regenerative Endowments:** Leading solar/wind exergy for **concentrated solar metallurgy (`Theta`)** and **`Alpha` tool fabrication**, drought fibers (*caroa*, *sisal* for `Nu`), dryland agroforestry (*umbu*, *mandacaru*, *moringa*), and zero-evaporation sand dams (`Upsilon`).
* **Five Macro-Metabolic Flows:** (1) *People:* Dawn/dusk rhythms governed by `Sigma` WBGT thermal caps; (2) *Materials:* Solar-refined recycled metals/fasteners and hardy fibers exported via `Beta` electric rail; (3) *Water:* Subsurface sand dams, `365`-day covered *cisternas*, buried *ollas*, `>= 8,500 bp` greywater reuse, `0`-flush `Mu` UDDTs; (4) *Data:* `IP65` hilltop LoRa/optical mesh; (5) *Exergy:* Midday solar peak drives `Theta` foundry melts and chill storage.
* **Nested Oasis Habitats & Nudges:** `9,900 bp` reference match for `BIOME-08`; `BIOME-08` cistern networks directly soften drought shock tails across `Oasis -> Towns -> Earth`.

### `NBIOME-04`: Hyper-Arid Deserts & Endorheic Mineral Basins
* **Biophysical Envelope:** `10`–`250 mm/yr`, `276,150`–`321,150 mK`, `7,200 Wh/m2/day` insolation, `topsoil_resilience_bp = 1,800`, `fragility = 7,800 bp`.
* **Layer 7 Macro Threats:** Fossil aquifer depletion, toxic lithium/copper brine tailings, and dust storms.
* **Regenerative Endowments:** Solar-thermal HVDC power (`Beta`), closed-loop mineral metallurgy (`Theta`/`Mu`), and quartz-based open-silicon substrates (`Zero`/`Alpha`).
* **Five Macro-Metabolic Flows:** (1) *People:* Compact shaded oases (`BIOME-08`, `04`); (2) *Materials:* High-purity solar-refined metals, glass, and open silicon shipped via electric rail; (3) *Water:* Fog nets (`NBIOME-10` foothills), `>= 9,500 bp` industrial process water recycling; (4) *Data:* Clear-air optical links; (5) *Exergy:* Exportable HVDC midday power + molten-salt/sand thermal storage.
* **Nested Oasis Habitats & Nudges:** `BIOME-08` (`9,800 bp`), `BIOME-04` (`8,300 bp`); closed-loop water recycling prevents mineral salinization hazards in `Earth`.

### `NBIOME-05`: Mediterranean & Chaparral Winter-Rain Shrublands
* **Biophysical Envelope:** `350`–`950 mm/yr` winter-concentrated rain (`279,150`–`310,150 mK`), `5,600 Wh/m2/day` solar, fire-prone shrublands (`fragility = 8,100 bp`).
* **Layer 7 Macro Threats:** Late-summer crown megafires along suburban sprawl edges, winter mudslides, coastal groundwater overdraft, and monoculture orchards.
* **Regenerative Endowments:** Olive, cork (`Xi`), oak-savanna (*montado*/*dehesa* `Gamma`), chestnut, and fuel-break `Mu` biochar pyrolyzing.
* **Five Macro-Metabolic Flows:** (1) *People:* Compact *vilas*, courtyard blocks, oak-savanna hubs (`BIOME-02`, `03`, `05`); (2) *Materials:* Cork thermal insulation, oils, nuts, biochar; (3) *Water:* Winter-flood terraces and deep ponds buffering `6`-month dry summers; (4) *Data:* Ridge-line fire sensors (`Upsilon`); (5) *Exergy:* Balanced winter wind/hydro + summer PV.
* **Nested Oasis Habitats & Nudges:** `BIOME-05` (`9,400 bp`), `BIOME-03` (`9,200 bp`), `BIOME-08` (`9,100 bp`); `Mu` fuel-break pyrolysis lowers basin wildfire jump probabilities in `Towns`.

### `NBIOME-06`: Temperate Broadleaf, Mixed Forests & Humid Watersheds
* **Biophysical Envelope:** `750`–`1,650 mm/yr` 4-season rain (`265,150`–`304,150 mK`), `3,900 Wh/m2/day` solar, resilient alfisols/mollisols (`topsoil_resilience_bp = 8,200`), lowest fragility (`4,800 bp`).
* **Layer 7 Macro Threats:** Winter freeze heating spikes (`Zeta`), spring floodplains under concrete, monoculture blight, and highway sprawl.
* **Regenerative Endowments:** Peak multi-habitat versatility (`BIOME-01`..`06`), structural *Kigumi* hardwood/softwood (`Eta`/`Xi`), hemp/flax textiles (`Nu`), rag-paper pulp (`Iota`), and steady perennial streams.
* **Five Macro-Metabolic Flows:** (1) *People:* Dense urban-rural federations (`BIOME-01`–`06`) linked by short-haul electric rail and barges (`Beta`); (2) *Materials:* Structural timber, orchard staples, hemp/flax, rag paper; (3) *Water:* Beaver/leaky-weir floodplains absorbing spring snowmelt (`Upsilon`); (4) *Data:* Buried utility-easement dark fiber (`Epsilon`/`Zero`); (5) *Exergy:* Biomass-CHP winter heating + hydro + wind + summer PV.
* **Nested Oasis Habitats & Nudges:** Heartland fit for `BIOME-03` (`9,800 bp`), `BIOME-05` (`9,700 bp`), `BIOME-06` (`9,600 bp`), and `BIOME-02` (`9,200 bp`); major Safe-Harbor migration receiver (`Tau`) in `Earth`.

### `NBIOME-07`: Temperate Rainforests & Maritime Conifer Fjords
* **Biophysical Envelope:** `1,600`–`4,200 mm/yr` winter coastal rain (`271,150`–`298,150 mK`), low winter solar (`3,200 Wh/m2/day`), peak hydro (`9,400 bp`), massive carbon vaults (`840,000 mg C/m2/yr`), `fragility = 5,900 bp`.
* **Layer 7 Macro Threats:** Winter atmospheric-river floods with `90`-day solar troughs, summer smoke/crown fires, clearcut landslides, and subduction-zone seismic blackouts (`Upsilon`).
* **Regenerative Endowments:** Structural conifer *Kigumi* timber (`Xi`), run-of-river winter hydro (`Beta`/`Upsilon`), coastal kelp/bivalve mariculture (`Gamma`/`Mu`), and salmon rivers.
* **Five Macro-Metabolic Flows:** (1) *People:* Coastal/fjord hubs (`BIOME-03`, `05`, `07`); (2) *Materials:* Mass timber, cedar craft, marine kelp/shellfish minerals shipped inland; (3) *Water:* Floodplain sanctuary locks + snowpack coordination (`NBIOME-10`); (4) *Data:* Coastal microwave + boat `DTN` ferries; (5) *Exergy:* Winter hydro/wind exported via HVDC in return for inland summer solar power.
* **Nested Oasis Habitats & Nudges:** `BIOME-06` (`9,800 bp`), `BIOME-03` (`9,600 bp`), `BIOME-05` (`9,500 bp`), `BIOME-07` (`9,400 bp`); Oasis `>= 8,000 bp` weir adherence lowers seismic/flood fragility across `Towns`.

### `NBIOME-08`: Temperate Grasslands, Prairies, Pampas & Steppe
* **Biophysical Envelope:** `350`–`1,000 mm/yr`, wide continental temperature swing (`258,150`–`308,150 mK`), highest terrestrial wind (`9,300 bp`), deepest agricultural topsoils (`8,800 bp`), `fragility = 6,100 bp`.
* **Layer 7 Macro Threats:** Industrial tillage Dust Bowl erosion, fossil-aquifer depletion, hail/blizzard shear, and grain cartel speculation.
* **Regenerative Endowments:** Primary continental perennial-polyculture foodshed (`Gamma`), rotational silvopasture (`520,000 mg C/m2/yr`), and continental wind-power corridors (`Beta`).
* **Five Macro-Metabolic Flows:** (1) *People:* Peri-urban towns (`BIOME-05`) and rail-junction workshops (`BIOME-04`); (2) *Materials:* Perennial grains, legumes, wool/leather (`Nu`), straw/earth panels (`Xi`) shipped via electric rail (`Beta`); (3) *Water:* Keyline prairie swales and shelterbelts; (4) *Data:* High-tower microwave across flat horizons; (5) *Exergy:* Wind turbines + compressed-air/thermal storage.
* **Nested Oasis Habitats & Nudges:** `BIOME-05` (`9,800 bp`), `BIOME-03` (`8,900 bp`); Oasis no-till shelterbelts stabilize regional crop yield and downwind climate priors.

### `NBIOME-09`: Boreal Forest (Taiga) & Peatland Carbon Vaults
* **Biophysical Envelope:** `300`–`850 mm/yr`, sub-arctic winters (`233,150`–`295,150 mK`), low solar (`2,500 Wh/m2/day`), immense peatland carbon locks (`fragility = 9,000 bp`).
* **Layer 7 Macro Threats:** Permafrost/peatland drainage triggering methane runaway (`Omega` planetary boundary breach), overwintering boreal fires, and severe winter energy famine.
* **Regenerative Endowments:** Planetary peat carbon preservation (`F_eco` absolute priority), super-insulated passive-house engineering (`Xi`/`Zeta`), high-latitude hydro, and slow-grown dense timber (`Eta`).
* **Five Macro-Metabolic Flows:** (1) *People:* Super-insulated co-housing with solar-assisted winter gardens (`BIOME-06`, `09`); (2) *Materials:* Selective frozen-ground winter timber, berries, wool/felt cold gear (`Nu`); (3) *Water:* Re-wetting drained peatlands (`Omega`/`Upsilon`) to lock methane; (4) *Data:* Long-wave HF/`DTN` winter relays; (5) *Exergy:* Biomass-CHP district heating (`Eta`) + micro-hydro + seasonal thermal batteries.
* **Nested Oasis Habitats & Nudges:** `BIOME-06` (`9,500 bp`), `BIOME-05` (`8,400 bp`), `BIOME-09` (`8,200 bp`); peatland re-wetting directly guards global climate stability in **Horizons: Earth**.

### `NBIOME-10`: Montane Highlands, Alpine Glacial Towers & Cloud Forests
* **Biophysical Envelope:** `500`–`3,200 mm/yr`, steep elevation climate bands (`253,150`–`293,150 mK`), peak hydro (`9,600 bp`), mountain wind (`8,700 bp`), high erosion fragility (`8,800 bp`).
* **Layer 7 Macro Threats:** Glacial retreat threatening dry-season water for downstream basins, GLOFs, mining tailings poisoning headwaters (`Theta` primary extraction), and upslope ecosystem squeeze.
* **Regenerative Endowments:** Continental water towers (`Eta`/`Gamma`), cloud-forest fog harvesting, cold-adapted tuber/quinoa/camelid seed arks (`Iota`), and high-head micro-hydro (`Beta`).
* **Five Macro-Metabolic Flows:** (1) *People:* Terraced highland commons (`BIOME-06`, `05`) linked by electric cableways and contour trails; (2) *Materials:* Heritage seeds (`Iota`), alpaca/wool fibers (`Nu`), medicinal botanicals (`Chi`); (3) *Water:* Paramo/wetland protection + terraced check-dams (`Upsilon`); (4) *Data:* Ridge-peak LoRa/optical repeaters serving valleys below; (5) *Exergy:* High-head impulse hydro + alpine wind.
* **Nested Oasis Habitats & Nudges:** `BIOME-06` (`9,400 bp`), `BIOME-09` (`8,900 bp`), `BIOME-05` (`8,500 bp`); headwater stewardship governs `upstream_baseflow_health_bp` downstream.

### `NBIOME-11`: Polar Tundra, Ice Sheets & Cryospheric Commons
* **Biophysical Envelope:** `100`–`450 mm/yr`, extreme cold (`223,150`–`285,150 mK`), polar night (`1,900 Wh/m2/day` average), continuous wind (`9,100 bp`), highest fragility (`9,500 bp`).
* **Layer 7 Macro Threats:** Polar amplification warming, fossil/mineral rush along melting coasts, polar-night diesel dependence, and permafrost slumps.
* **Regenerative Endowments:** Planetary albedo thermostat (`Omega`), migratory bird/marine nursery, indigenous cryospheric knowledge (`Iota`/`Phi`), and katabatic/coastal wind exergy.
* **Five Macro-Metabolic Flows:** (1) *People:* Indigenous coastal & mobile settlements (`BIOME-09`, `07`) with extreme cold-envelope *Kigumi* shelters (`Xi`); (2) *Materials:* Sustainable coastal harvest + modular ship resupply (`Beta`); (3) *Water:* Meltwater filtration + sealed zero-discharge UDDT thermal vaults (`Mu`); (4) *Data:* Aurora-resilient low-frequency `DTN` relays; (5) *Exergy:* Cold-rated vertical wind + long-duration thermal/hydrogen storage.
* **Nested Oasis Habitats & Nudges:** `BIOME-09` (`9,200 bp`), `BIOME-07` (`8,500 bp`); global carbon restraint across southern **Earth** bioregions directly protects `NBIOME-11`.

### `NBIOME-12`: Pelagic Oceans, Continental Shelves, Reefs, Estuaries & Major Freshwater Basins
* **Biophysical Envelope:** `400`–`3,600 mm/yr` (`271,150`–`304,150 mK`), unmatched pelagic wind (`9,800 bp`) and hydro/tidal (`8,900 bp`), `760,000 mg C/m2/yr` blue-carbon sequestration, fragility (`8,700 bp`).
* **Layer 7 Macro Threats:** Ocean acidification, coral bleaching, hypoxic coastal dead zones from upstream agricultural nitrates (`Gamma`/`Mu`), industrial bottom trawling, and bunker-fuel pollution (`Beta`).
* **Regenerative Endowments:** Frictionless zero-bunker wind-electric catamaran shipping (`Beta`/`Omega`), mangrove/kelp/seagrass storm shields (`Upsilon`), and vessel-borne `DTN` synchronization (`Zero`).
* **Five Macro-Metabolic Flows:** (1) *People:* Amphibious stilt/pontoon villages (`BIOME-07`), `UBS Fluvial` clinic-boats (`Chi`), and wind-sail crews (`Beta`); (2) *Materials:* Artisanal mariculture (`Gamma`), marine-grade recycled bronze/aluminum (`Theta`), inter-continental cargo; (3) *Water:* Zero coastal sewage discharge (`Mu`) + upstream nitrate recovery; (4) *Data:* Vessel `DTN` data-mule syncing; (5) *Exergy:* Offshore wind, rigid-wing solar sails, tidal turbines, and harbor battery-swap stations.
* **Nested Oasis Habitats & Nudges:** `9,900 bp` reference match for `BIOME-07` and `9,400 bp` for `BIOME-09`; upstream `Mu` nutrient closure eliminates estuarine dead-zone collapse in `Earth`.

---

## 5. Matrix A: Natural Biomes (`NBIOME-01`..`12`) x Oasis Built Habitats (`BIOME-01`..`12`) Compatibility

Scores map directly to `nested_oasis_biomes_fit_bp` in [natural_biomes_catalog.json](../core/1_horizons/shared/data/biomes/natural_biomes_catalog.json) (`5` = `9,200`–`10,000 bp` Native Match; `4` = `8,000`–`9,199 bp`; `3` = `6,000`–`7,999 bp`; `2` = `4,000`–`5,999 bp`; `1` = `< 4,000 bp` Corridor/Design Override Required):

| Natural Biome ID | `B-01` Vertical Apt | `B-02` Compact / *Vila* | `B-03` Suburban Lot | `B-04` Brownfield / Galpao | `B-05` Peri-Urban Belt | `B-06` Deep Rural | `B-07` Coastal / Riparian | `B-08` Semi-Arid / Sertao | `B-09` Ephemeral Swarm | `B-10` Mixed Walk-Up | `B-11` Forest Modern | `B-12` Forest Trad. | Key Adaptation Pattern |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :--- |
| **`NBIOME-01`** Tropical Moist Forest | **3** | **4** | **3** | **3** | **4** | **4** | **5** | **1** | **4** | **4** | **5** | **5** | Elevated airflow *lajes*, `FPIC` biotic-pump sanctuaries, riverine *palafitas* |
| **`NBIOME-02`** Tropical Savanna / Cerrado | **3** | **4** | **4** | **4** | **5** | **5** | **2** | **3** | **4** | **4** | **3** | **5** | Gallery-forest buffers, deep Keyline recharge swales, fire breaks |
| **`NBIOME-03`** Tropical Dry / Caatinga | **3** | **4** | **3** | **4** | **4** | **4** | **1** | **5** | **4** | **3** | **3** | **4** | `365`-day sand dams, earth thermal mass, WBGT dawn/dusk shifts |
| **`NBIOME-04`** Hyper-Arid Desert | **3** | **3** | **3** | **4** | **3** | **1** | **1** | **5** | **4** | **3** | **1** | **1** | Concentrated solar industrial hulls, `>= 9,500 bp` closed-loop water |
| **`NBIOME-05`** Mediterranean / Chaparral | **4** | **4** | **5** | **4** | **5** | **4** | **3** | **4** | **4** | **5** | **4** | **4** | Winter cisterns + oak-savanna fire buffers (`Mu` biochar) |
| **`NBIOME-06`** Temperate Broadleaf Forest | **4** | **5** | **5** | **4** | **5** | **5** | **3** | **2** | **4** | **5** | **5** | **5** | Full 4-season hydronic loops + *Kigumi* passive thermal envelopes |
| **`NBIOME-07`** Temperate Rainforest | **4** | **4** | **5** | **4** | **5** | **4** | **5** | **1** | **4** | **5** | **5** | **5** | Winter micro-hydro balancing + seismic *Kigumi* & ancestral cedar treaties |
| **`NBIOME-08`** Temperate Grasslands / Pampas | **3** | **4** | **4** | **4** | **5** | **5** | **1** | **3** | **4** | **4** | **2** | **3** | Wind corridors, silvopasture estates & electric rail grain-to-city loops |
| **`NBIOME-09`** Boreal Taiga / Peatlands | **3** | **3** | **3** | **3** | **4** | **4** | **3** | **1** | **4** | **3** | **5** | **5** | Super-insulated winter hulls, CHP heat + re-wetted peatland & treaty locks |
| **`NBIOME-10`** Montane Highlands / Cloud | **2** | **3** | **3** | **2** | **4** | **4** | **2** | **3** | **4** | **4** | **5** | **5** | Terraced contour retention, cableways & impulse micro-hydro |
| **`NBIOME-11`** Polar Tundra / Cryosphere | **1** | **2** | **2** | **3** | **2** | **2** | **4** | **1** | **5** | **1** | **1** | **3** | Polar-night wind/thermal banks + lightweight mobile hulls |
| **`NBIOME-12`** Pelagic Oceans & Estuaries | **3** | **3** | **2** | **4** | **3** | **3** | **5** | **1** | **5** | **4** | **3** | **4** | Conformal-coated marine electronics, bronze castings & wind-sail hulls |

---

## 6. Matrix B: Unified 25 Scenarios (`Zero`..`Omega`) x 12 Natural Biomes (`NBIOME-01`..`12`) Macro Readiness Targets

Baseline `v2.0` macro calibration targets (`1`–`5` scale across both **Horizons: Towns** and **Horizons: Earth**):

| Wave | Scenario ID | `N-01` Trop Moist | `N-02` Savanna | `N-03` Dry / Caatinga | `N-04` Desert | `N-05` Medit. | `N-06` Temp Mixed | `N-07` Temp Rain | `N-08` Pampas | `N-09` Boreal | `N-10` Montane | `N-11` Tundra | `N-12` Ocean / Est. | Primary Macro Biome Focus (`Towns` & `Earth`) |
| :--- | :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :--- |
| **A** | **`Zero`** (`Software`) | **4** | **4** | **4** | **4** | **4** | **5** | **5** | **4** | **4** | **4** | **3** | **4** | Add `N-04` quartz-silicon open-fab & `N-12` vessel `DTN` package sync. |
| **A** | **`Tau`** (`Genesis`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **3** | **4** | **2** | **4** | Build Safe-Harbor climate migration corridors from stressed `N-03`/`12` to `N-06`/`07`. |
| **A** | **`Sigma`** (`Burnout`) | **4** | **4** | **5** | **4** | **4** | **5** | **5** | **4** | **4** | **4** | **3** | **4** | Enforce `N-01`/`03`/`04` WBGT outdoor shift throttling across regional guilds. |
| **B** | **`Gamma`** (`Kitchen`) | **4** | **4** | **4** | **2** | **4** | **5** | **4** | **5** | **3** | **4** | **2** | **4** | Pair `N-08` prairie staples & `N-12` mariculture swaps with `N-03` drought larders. |
| **B** | **`Alpha`** (`Fabrication`) | **3** | **4** | **4** | **4** | **4** | **5** | **5** | **4** | **3** | **3** | **2** | **3** | Scale `MaterialStockLotV50` `k >= 3` regional tool hubs across `N-03`/`06`/`07`. |
| **B** | **`Beta`** (`Transit`) | **4** | **4** | **3** | **3** | **4** | **5** | **4** | **5** | **3** | **2** | **2** | **5** | Model `N-12` wind-electric ocean catamarans & `N-10` alpine cableway spines. |
| **C** | **`Delta`** (`Childcare`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **4** | **4** | **3** | **3** | Expand forest-school & pediatric mobile hubs across `N-01`/`10` basins. |
| **C** | **`Omicron`** (`Kinship`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **3** | **4** | **3** | **4** | Add cross-jurisdictional `VLAN 40` asylum swaps for `N-12` coastal shifts. |
| **C** | **`Kappa`** (`Apprentice`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **3** | **4** | **3** | **4** | Formalize `N-12` oceanic navigation & `N-09` sub-arctic craft relays. |
| **C** | **`Zeta`** (`Lodging`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **4** | **4** | **3** | **4** | Deploy amphibious `N-12` pontoons & high-R `N-09`/`11` *Kigumi* hubs. |
| **D** | **`Eta`** (`Coppice`) | **5** | **5** | **4** | **2** | **4** | **5** | **5** | **4** | **5** | **5** | **2** | **3** | Reference `N-01`->`02`/`08` biotic pumps & `N-09` peatland locks. |
| **D** | **`Mu`** (`Extraction`) | **4** | **4** | **4** | **5** | **5** | **5** | **4** | **4** | **4** | **3** | **3** | **5** | Enforce `N-05` biochar fire-breaks & `N-12` zero-nitrate urban return. |
| **D** | **`Theta`** (`Foundry`) | **2** | **3** | **5** | **5** | **4** | **4** | **3** | **3** | **2** | **2** | **1** | **3** | Pair `N-03`/`04` solar furnaces with `N-06`/`07` regional workshops. |
| **D** | **`Nu`** (`Fashion`) | **4** | **4** | **4** | **3** | **4** | **5** | **4** | **5** | **4** | **4** | **3** | **3** | Link `N-03` *caroa*/*sisal* & `N-08`/`10` wool/alpaca across sail corridors. |
| **D** | **`Xi`** (`Architecture`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **4** | **4** | **4** | **4** | Complete `N-11` cryospheric & `N-07`/`12` seismic/flood *Kigumi* catalogs. |
| **E** | **`Epsilon`** (`Cowork`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **4** | **4** | **3** | **4** | Scale cooperative port & rail-hub `VLAN 40` embassies (`N-06`/`07`/`12`). |
| **E** | **`Iota`** (`Epistemic`) | **4** | **4** | **5** | **4** | **5** | **5** | **4** | **5** | **4** | **5** | **4** | **4** | Complete `N-01`..`11` Heritage Seed Arks & 300-year SI calibration chains. |
| **E** | **`Lambda`** (`Culture`) | **5** | **4** | **4** | **3** | **5** | **5** | **5** | **4** | **4** | **4** | **3** | **5** | Expand inter-town barge festivals & oceanic cultural sail routes (`N-12`). |
| **E** | **`Pi`** (`Guilds`) | **4** | **4** | **4** | **4** | **4** | **5** | **5** | **4** | **4** | **4** | **3** | **4** | Balance Perennial `R5`/`R6` Macro-Guilds across all `12` biomes. |
| **F** | **`Chi`** (`Paramedic`) | **5** | **4** | **3** | **2** | **4** | **5** | **4** | **3** | **3** | **4** | **2** | **4** | Deploy `N-01`/`12` `UBS Fluvial` clinic-boats & heat-stable `N-03` cold chains. |
| **F** | **`Upsilon`** (`Shock`) | **4** | **4** | **5** | **3** | **5** | **4** | **5** | **4** | **4** | **4** | **3** | **4** | Expand `N-03` `365`-day sand dams, `N-05` wildfire & `N-12` cyclone swarms. |
| **F** | **`Phi`** (`Elder`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **4** | **4** | **3** | **4** | Enshrine cross-biome `Wisdom_Anchor` elders across generational lineages. |
| **G** | **`Psi`** (`Mediation`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **3** | **4** | **3** | **4** | Arbitrate shared `N-10`->`01`/`03` headwaters & `N-12` fishing grounds. |
| **G** | **`Rho`** (`Immunity`) | **4** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **4** | **4** | **3** | **4** | Harden `N-01`/`12` marine & tropical enclosures against hardware faults. |
| **G** | **`Omega`** (`Lighthouse`) | **5** | **4** | **4** | **3** | **4** | **5** | **5** | **4** | **5** | **5** | **5** | **5** | Reference 9-boundary closure (`N-01`, `09`, `11`, `12`) & Genesis Seed Kits. |

---

## 6.5. Operational Layer 6 Lens Constellation & `BiomeAdaptationProfileV50` Bridge (`v2.1` Sync)

Operational Layer 6 lenses developed across `docs/scenarios/` (tri-locale `en-us`, `bra/` `pt-br`, `qc/` `fr-ca`) now couple into `NBIOME-01`..`NBIOME-12` through the compact closed-world **`BiomeAdaptationProfileV50`** overlay contract defined in [SCENARIO_BIOMES.md](./SCENARIO_BIOMES.md) (`forge:BiomeAdaptationProfileShape`):

| Operational Lens / Montage (`docs/scenarios/`) | Primary Natural Biome Reach (`NBIOME-01`..`12`) | Surface-Level Natural-Biome Closure Focus |
| :--- | :--- | :--- |
| ***Wellspring*** (`/l6/beta/wellspring`) & ***Stillwater*** (`/l6/eta/stillwater`) | All `12` biomes (`N-01`..`12`), anchoring urban-to-watershed hydrology & daylighted streams | **Closed (`S1✓`–`S5✓`):** `N-04` (`>= 9,500 bp` water / fog nets), `N-10` (GLOF & *amunas*), `N-09` (peatland re-wetting), `N-12` (kelp/bivalve reefs & floating UDDTs), and `BIOME-02` vetiver slope locks. |
| ***Kintsugi*** (`/l6/xi/kintsugi`) & ***Porchlight*** (`/l6/zeta/porchlight`) | `N-06`/`07`/`09` cold envelopes (`-25 °C`), `N-01`/`02`/`03` tropical/dry heat cooling | **Closed (`S1✓`–`S5✓`):** `N-11` permafrost elevated *Kigumi* hulls, `N-12`/`N-07` salt-bronze & flood-pulse *palafitas*/pontoons, `N-03`/`04` earth-mass *badgirs*, and `BIOME-02` *laje* solar-shade pergolas. |
| ***Refuge*** (`/l6/upsilon/refuge`) & ***Living Shield*** (`/l6/rho/living-shield`) | Floods (`N-01`/`02`/`06`), ice storms (`N-06`/`09`), droughts/fires (`N-03`/`05`), cyclones (`N-12`) | **Closed (`S1✓`–`S5✓`):** `N-10` GLOF alerts, `N-11` polar-night wind/thermal & HF-DTN, `N-07` `90`-day winter micro-hydro, `BIOME-01` tower outage pods, `BIOME-02` dual-threat shield, and `BIOME-12` zero-leak *garimpo* LoRa alerts. |
| ***Wildkin*** (`/l6/omicron/wildkin`), ***Wanderer*** (`/l6/beta/wanderer`), ***Hearthstone*** (`/l6/phi/hearthstone`) & ***Revel*** (`/l6/lambda/revel`) | Anti-poaching wildlife corridors (`N-01`..`12`), zero-overtourism trails, Memorial Groves, safe play meadows | **Closed (`S1✓`–`S5✓`):** `N-01`/`02` biotic-pump compacts & tropical larders, `N-12` wind-electric catamarans & maritime guilds, `N-10` gravity-regen cableways, and `N-09`/`11` cryosphere sovereignty & elder parity. |
| ***Threshold*** / ***Seed Kit***, ***Horizon Path***, ***Steady Light***, ***Wayfinder***, ***Kindred***, ***Socratic Tutor***, ***Guildmark***, ***Jukebox***/*Sarau*, ***Agora***, ***Inner Eye*** | Universal social/epistemic Layer 6 surface across all `12` natural biomes | **Closed (`S1✓`–`S5✓`):** `fpicAncestralOptInOnlyVerified == true` (`BIOME-12`), air-gapped `Prior Art`/`SISGEN`, `BIOME-01` condo carapace, `BIOME-11` ex-logger retraining & Peace-Hearth mediation, `IP65`/conformal hardware, and `WBGT` shift inversion. |

---

## 7. Reference Multi-Biome Composition Playbooks (`Towns -> Earth`)

### 7.1. Playbook A — South American Biotic-Pump & Solar-River Web
1. **`Horizons: Towns` Basins:** Local watersheds inside **`NBIOME-01` (Amazonia / Mata Atlantica)** (`RPPN` + `Eta` + `UBS Fluvial` clinic-boats), **`NBIOME-02` (Cerrado)** (deep aquifer recharge sponges), **`NBIOME-03` (Caatinga / Sertao)** (`BIOME-08` `365`-day sand dams + solar-powered `Theta` secondary metallurgy and `Nu` *caroa* fibers), and **`NBIOME-08` (Pampas)** (perennial grain/silvopasture) roll up `HorizonsTownsBioregionDigest` streams (`0x01`).
2. **`Horizons: Earth` Continental Composition:** **`NBIOME-01`** pumps equatorial atmospheric moisture across **`NBIOME-02`** down to **`NBIOME-08`** (`Eta`), **`NBIOME-10` (Andes)** guards glacial headwaters and heirloom tubers (`Iota`), **`NBIOME-03`** trades solar alloys via electrified rail (`Beta`) for dry-year staples, and **`NBIOME-12` (South Atlantic)** links coastal *vilas* via wind-electric catamarans (`Beta` + `Omega`).

### 7.2. Playbook B — Cascadia–Pacific–Dryland–Boreal Complementary Web
1. **`Horizons: Towns` Basins:** Humid **`NBIOME-07` (Cascadia Rainforest)** valleys manage `>= 8,000 bp` salmon weir floors, *Kigumi* mass timber (`Xi`), and winter micro-hydro (`Upsilon`), while interior **`NBIOME-03`/`08` (Steppe & Plains)** towns run summer wind-solar balance grids and perennial grain hubs.
2. **`Horizons: Earth` Continental Composition:** **`NBIOME-07`** exchanges winter hydro and structural timber along electrified rail for interior summer solar exergy and dryland grains; **`NBIOME-10` (Cascades / Rockies)** mediates snowpack flows (`Psi`); **`NBIOME-09` (Boreal Taiga)** locks peatland methane (`Omega`); and **`NBIOME-12` (North Pacific)** links kelp/estuary commons via wind-sail `DTN` shipping relays (`Beta` + `Zero`).
