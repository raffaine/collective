# Scenario Biomes: Socio-Spatial & Ecological Habitat Archetypes (`SCENARIO_BIOMES`)

* **Companion Master Index:** [03_SCENARIOS.md — Scenario-Driven Development (SDD) Dashboard & Cross-Scenario Maturity Matrix](./03_SCENARIOS.md)
* **Architectural Foundation:** [COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md](./COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md) · [OASIS_GDD.md](./OASIS_GDD.md)
* **Macro Ecological Counterpart (`Horizons: Towns` & `Horizons: Earth`):** [HORIZONS_NATURAL_BIOMES.md — Planetary Natural Biomes (`NBIOME-01`..`NBIOME-12`) Orthogonal to Built Habitats (`BIOME-01`..`10`)](./HORIZONS_NATURAL_BIOMES.md) · [HORIZONS_SCENARIOS.md](./HORIZONS_SCENARIOS.md)
* **Built Archetypes Covered:** `BIOME-01`..`BIOME-10` (*10 Canonical Habitat Archetypes*)
* **Status:** `v3.3` Baseline Taxonomy, Five-Flow Metabolic Profiles & 1–5 Off-the-Shelf Biome Readiness Scale

---

## 1. Purpose: Moving Beyond the Single Suburban Lot Toward Off-the-Shelf Contextual Deployment

During the initial design of the twenty-five Sovereign Scenarios (`Scenario Zero` through `Scenario Omega`), many Stage 1A and Stage 1B reference blueprints were anchored around a **Suburban Conceptual Lot** (a detached house on a $400\text{–}1{,}000\,\mathrm{m}^2$ parcel with a garage workshop, backyard garden soil, roof solar area, and adjoining fences that can be removed to form a shared neighborhood courtyard).

While the suburban lot is a powerful bootstrap archetype, humanity—and the player base of **Oasis (`Layer 1b`)**—lives across a much wider spectrum of socio-spatial and ecological realities: high-density apartment towers, compact rowhouse and *mutirão*/*vila* neighborhoods, walkable mixed-use 2–6 story walk-up streets ("Missing Middle" *prédinhos* and *plexes*), post-industrial brownfield warehouses, peri-urban greenbelts, deep forest watersheds, coastal/riparian stilt communities, semi-arid drylands (*Sertão*), and ephemeral field camps.

The purpose of **`SCENARIO_BIOMES`** is fourfold:
1. **Map the Five Metabolic Flows per Biome:** Describe the typical spatial layouts, structural Layer 7 problems, latent opportunities, human/ecological needs, and the concrete flows of **People, Things, Water, Data, and Exergy** across ten canonical habitat biomes.
2. **Enable "Off-the-Shelf" Player & Community Deployment:** Allow Oasis players—and real-world neighbors—to select their exact lived context (e.g., *"3rd-floor apartment in a 12-story concrete building in São Paulo"* or *"2-hectare semi-arid smallholding in the Sertão"*) and immediately pull a pre-adapted **Open-Source Franchise Package (`franchisePackageCid`)** whose hardware, acoustic leases (`cB`), water loops, and legal carapaces fit their reality.
3. **Guide Incremental Scenario Expansion:** Provide a clear engineering roadmap for expanding each of the 25 scenarios so that workflows originally conceived for a backyard or ground-floor garage gain first-class equivalents for vertical balconies, shared basements, dryland cisterns, or riverine pontoons.
4. **Establish the 1-to-5 Biome Support Scale:** Define a simple, transparent **1-to-5 Biome Readiness Scale** used in [03_SCENARIOS.md](./03_SCENARIOS.md) to track how well each scenario currently serves each biome and where our next design expansions should focus.

---

## 2. The 1-to-5 Biome Readiness & Off-the-Shelf Maturity Scale

To track how ready each scenario is for a given biome—without pretending early subjective estimates are rigid physics—we use a simple **1-to-5 Readiness Scale**:

| Score | Readiness Tier | Meaning for Oasis Players & Real-World Communities |
| :---: | :--- | :--- |
| **`1 / 5`** | **Conceptual / Needs Biome Adaptation** | Core Layer 3–6 semantic intents and governance work, but physical Layer 1–2 blueprints assume a different biome (e.g., open backyard soil or heavy ground-slab loading) and require major spatial/hardware redesign. |
| **`2 / 5`** | **Partial / Workaround Adaptation** | Usable via manual Layer 4 Tier-2 BPMN macro-substitutions or off-site peering (e.g., apartment dwellers partnering with a nearby warehouse or peri-urban farm), but lacks dedicated biome-native hardware templates. |
| **`3 / 5`** | **Functional Biome Fit** | Core workflows, Enveloping Node boundary leases (`cB`, `mW`, `mK`, `mm`), and Layer 7 legal carapaces function reliably in this biome with modest local parameter tuning. |
| **`4 / 5`** | **High Off-the-Shelf Readiness** | Dedicated spatial layouts, metabolic flow budgets (People, Things, Water, Data, Exergy), and Oasis 3D voxel templates exist directly for this biome. |
| **`5 / 5`** | **Reference Native Biome** | Turnkey "off-the-shelf" franchise package (`franchisePackageCid`) fully specified and stress-tested across 10,000 Oasis ticks specifically inside this biome's physical, acoustic, hydrological, and statutory envelope. |

---

## 3. Master Overview of the Ten Canonical Scenario Biomes

```mermaid
flowchart TB
    subgraph Urban ["High & Medium Density Urban Cores"]
        B1["BIOME-01: High-Density Vertical Apartment Block\n(Condominio Vertical / Multi-Story Tower)"]
        B2["BIOME-02: Compact Horizontal Street, Rowhouse & Vila/Mutirao\n(Bairro Compacto / Terraced & Self-Built Periphery)"]
        B10["BIOME-10: Walkable Mixed-Use Low-to-Mid-Rise Street\n(Missing Middle: 2-6 Story Walk-Ups, Plexes & Storefronts)"]
        B4["BIOME-04: Adaptive Commercial & Post-Industrial Brownfield\n(Galpao Industrial / Warehouse & Maker District)"]
    end

    subgraph Transitional ["Suburban & Peri-Urban Interface"]
        B3["BIOME-03: Suburban Conceptual Lot & Courtyard Block\n(Lote Suburbano / Reference Baseline)"]
        B5["BIOME-05: Peri-Urban Agro-Ecological Belt & Small Town\n(Cinturao Verde / Chacara & Small Municipality)"]
    end

    subgraph Bioregional ["Deep Watershed, Coastal, Dryland & Ephemeral"]
        B6["BIOME-06: Deep Rural Watershed & Forest Agro-Ecosystem\n(Bacia Rural / Agrofloresta, RPPN & Quilombo)"]
        B7["BIOME-07: Coastal, Estuarine, Riparian & Amphibious Commons\n(Costeiro, Ribeirinho, Manguezal & Ilhas)"]
        B8["BIOME-08: Arid, Semi-Arid (Sertao) & Thermal Oasis\n(Semiarido / Caatinga, Drylands & Olla/Sand-Dam Oasis)"]
        B9["BIOME-09: Ephemeral Caravan, Swarm & Disaster Field Camp\n(Acampamento Efemero / Mutirao Movel & Refugio)"]
    end

    B1 <-->|"Basement/Lobby Drop & Cargo-Trike Trunk"| B4
    B2 <-->|"Shared Laje/Alley & Tool Library"| B4
    B10 <-->|"Walk-Up Storefront Guilds & Courtyard Bike Trunk"| B4
    B10 <-->|"Street Bakehouse, Library & Alley Sharing"| B2
    B10 <-->|"Mixed-Use Retail Commons & Fresh Crate Drop"| B5
    B3 <-->|"Fence-Removal Courtyard & Microgrid"| B5
    B4 <-->|"Heavy Foundry, Fiber Mill & Rail Freight"| B5
    B5 <-->|"Timber, Grain, Tannin & Watershed Sponge"| B6
    B6 <-->|"Riparian Corridor & Electric River/Coastal Barge"| B7
    B5 <-->|"Drought Buffer & Solar Metallurgy Exchange"| B8
    B9 -.->|"Pop-Up Festival, Retrofit Swarm or Disaster Aid"| B1 & B2 & B6 & B8 & B10
```

| Biome ID | Biome Name (EN / PT-BR) | Typical Population & Spatial Envelope | Primary Bottlenecks | Signature Off-the-Shelf Strengths |
| :--- | :--- | :--- | :--- | :--- |
| **`BIOME-01`** | **High-Density Vertical Urban & Apartment Block** (*Condomínio Vertical / Edifício Multifamiliar*) | $40\text{–}400\text{ units}$ stacked vertically ($300\text{–}1{,}500\text{ people/ha}$); $35\text{–}90\,\mathrm{m}^2$ flats; shared stairs, elevators, basement & roof. | Zero ground soil; strict slab load ($\le 200\,\mathrm{kg/m^2}$) & party-wall acoustic limits ($\le 450\,\mathrm{cB}$); condo-board/landlord friction. | Zero-mile vertical proximity for `Gamma` tiffins, `Delta` childcare, `Phi` elder visits, `Epsilon` fiber, and `Psi` anti-Karen micro-chores. |
| **`BIOME-02`** | **Dense Horizontal Urban, Rowhouses & *Vila* / *Mutirão*** (*Bairro Urbano Compacto, Casas Geminadas & Periferia*) | $80\text{–}400\text{ people/ha}$; $1\text{–}3\text{ stories}$, shared party walls, narrow alleys (*becos*/*vielas*), flat concrete roofs (*lajes*). | Heat-island roofs; flash-flood runoff; scarce open ground; legacy utility precarity or predatory policing. | High street conviviality (*olhos na rua*), usable *laje* roofs for solar/cisterns/gardens, and deep *mutirão* mutual-aid culture. |
| **`BIOME-03`** | **Suburban Conceptual Lot & Courtyard Block** (*Lote Suburbano Conceitual & Quadra-Pátio*) | $15\text{–}60\text{ people/ha}$; detached homes on $400\text{–}1{,}200\,\mathrm{m}^2$ lots with yards, garages, and driveways. | Car dependency; social isolation; lawn water waste; restrictive HOA/zoning aesthetics. | **Current Reference Baseline (`5/5`):** Garage fab bays, backyard Keyline gardens, greywater reed-beds, and fence-removal courtyards. |
| **`BIOME-04`** | **Adaptive Commercial / Post-Industrial Brownfield** (*Galpão Industrial/Comercial & Distrito Maker*) | $500\text{–}10{,}000\,\mathrm{m}^2$ clear-span warehouses, vacant strip malls, or office floorplates; $3\text{-phase}$ $380\text{–}480\,\mathrm{V}$ buses. | Impervious concrete; legacy soil/heavy-metal contamination; high commercial property tax. | Ideal host for heavy `Alpha` CNCs, `Theta` foundries, `Mu` urban mining, `Nu` Jacquard looms, `Chi` compounding labs, and `Epsilon` coworking. |
| **`BIOME-05`** | **Peri-Urban Agro-Ecological Belt & Small Town** (*Cinturão Verde Periurbano, Chácara & Pequeno Município*) | $0.5\text{–}20\text{ ha}$ parcels on the urban edge or towns of $1{,}000\text{–}15{,}000\text{ residents}$. | Commuter sprawl pressure; pesticide drift from neighboring conventional farms; middleman price squeeze. | The metabolic bridge: rotational `Gamma` silvopasture, `Eta` coppice/kilns, `Nu` bark tanneries, and `Beta` urban-rural cargo hubs. |
| **`BIOME-06`** | **Deep Rural Watershed, Forest & Traditional Territory** (*Bacia Hidrográfica Rural, Agrofloresta & Território Tradicional*) | $20\text{–}5{,}000+\text{ ha}$ watersheds, forest commons, regenerated ranches, *quilombos*, and headwater sanctuaries. | Long transport distances; sparse emergency clinical reach; wildfire & wildlife-edge management. | High ecological surplus ($F_{\mathrm{eco}} \gg 0$), timber/biochar/seed sovereignty, `RPPN` tax immunity, and outer-corridor wildlife oases. |
| **`BIOME-07`** | **Coastal, Estuarine, Riparian & Island Commons** (*Bioma Costeiro, Ribeirinho, Manguezal & Insular*) | Riverine floodplains (*várzeas*), coastal coves, estuaries, and islands; stilt (*palafita*) or amphibious architecture. | Salt-spray corrosion; storm surges & seasonal river rises ($3\text{–}12\,\mathrm{m}$); fragile freshwater lenses. | Waterborne electric boat/barge logistics (`Beta`), tidal/micro-hydro/wind exergy, mangrove/kelp carbon sinks, and artisanal fisheries. |
| **`BIOME-08`** | **Arid, Semi-Arid (*Sertão*) & Extreme-Climate Oasis** (*Bioma Semiárido / Sertão, Caatinga & Oásis Térmico*) | Dryland valleys and plateaus with $250\text{–}750\,\mathrm{mm/yr}$ seasonal rain and intense solar insolation ($\ge 2{,}200\,\mathrm{kWh/m^2/yr}$). | Multi-year drought cycles; extreme daytime heat ($> 313{,}150\,\mathrm{mK}$ / $40^\circ\mathrm{C}$); soil salinization & dust. | World-class solar exergy for `Theta` solar metallurgy, $\ge 180\text{-day}$ sand-dams/*cisternas*, clay *ollas*, zero-water UDDTs, and thermal-mass courtyards. |
| **`BIOME-09`** | **Ephemeral Caravan, Swarm & Crisis Field Camp** (*Bioma Efêmero, Caravana Cultural/Retrofit & Campo de Refúgio*) | Mobile or pop-up nodes ($10\text{–}300\text{ people}$ for $72\text{ hours to }6\text{ months}$) on trailers, barges, or modular tents/*Kigumi* pavilions. | Zero permanent foundation; strict transport mass (`mg`) and volume (`cm³`) limits; rapid setup/teardown. | Powers `Pi` Ephemeral Swarms (traveling theater, harvest, Stage II retrofits) and `Upsilon`/`Chi` black-start disaster relief with zero trace. |
| **`BIOME-10`** | **Walkable Mixed-Use Low-to-Mid-Rise Urban Street ("Missing Middle")** (*Bairro Misto Caminhável: Prédinhos, Plexes & Comércio de Rua*) | $120\text{–}450\text{ people/ha}$; $2\text{–}6\text{ stories}$ walk-up apartments (*prédinhos* / *plexes*), *sobrados*, interior lightwell courtyards, and active ground-floor storefronts (no mega-elevator single point of failure). | Triple-net commercial lease spikes crushing indie bakeries/bookshops/tailors; short-term rental (Airbnb) hollowing; commercial-to-residential acoustic bleed ($\le 480\,\mathrm{cB}$ street / $\le 350\,\mathrm{cB}$ night upstairs); scarce heavy industrial power. | Unmatched walkable **Third-Place & Craft-Guild Street** (`Gamma` bakehouse/café, `Lambda` acoustic parlor & press, `Nu` textile loft, `Alpha` micro-repair shop, `Epsilon` coworking) with vibrant sidewalks and zero elevator dependency. |

---

## 4. Deep Profiles of the Ten Scenario Biomes & Their Five Metabolic Flows

### `BIOME-01`: High-Density Vertical Urban & Apartment Block (*Condomínio Vertical / Edifício Multifamiliar*)

* **Typical Layout & Spatial Envelope:**
  Multi-story concrete, steel, or cross-laminated timber (`CLT`) residential towers ($4\text{ to }30+\text{ floors}$) with $35\text{–}90\,\mathrm{m}^2$ private $R_0$ apartments, shared corridors, elevators/stairwells, a ground-floor lobby/courtyard, an underground parking garage or basement utility room, and a flat roof. Enveloping Node leases (`EnvelopingBoundaryLeaseV50`) enforce strict structural slab load caps ($\le 200\,\mathrm{kg/m^2}$ upper floors), tight party-wall acoustic ceilings (`450 cB` day / `320 cB` night), and zero indoor combustion exhaust.
* **Problems & Vulnerabilities (Layer 7):**
  Extreme rent and condo-fee extraction ($\Phi_t$); profound neighbor anonymity paired with toxic condo WhatsApp/"Karen" micro-policing; zero private soil; total vulnerability to elevator, municipal water-pump, or grid blackouts (stranding elders on upper floors); and cramped apartments where domestic burnout (`Scenario Sigma`) and isolation fester.
* **Opportunities & Unfair Advantages:**
  Unbeatable **vertical proximity**: $100\text{–}500\text{ neighbors}$ live within a 60-second elevator ride! A single converted basement parking bay or ground-floor commercial unit can serve the entire building as a `Scenario Gamma` communal kitchen/tiffin pantry, a `Scenario Delta` childcare pod, a quiet `Scenario Epsilon` coworking/fiber hub, and a sound-insulated `Scenario Alpha` micro-tool library.
* **Core Needs & Priority Intents:**
  Soundproofed shared spaces; elevator-independent emergency water/power buffers on every 3rd floor (`Scenario Upsilon`); `Scenario Psi` anti-"Karen" targetless micro-friction absorption (`GentleAmbientNormNudgeIntent`); and urban-to-peri-urban food/material peering treaties (`Scenario Pi`).
* **The Five Metabolic Flows:**
  1. **People & Care:** Vertical circulation via stairs and elevators; `Scenario Phi` elders and mobility-impaired residents prioritize ground/lower-floor suites or battery-backed elevator microgrids; `Scenario Delta` play pods and `Scenario Lambda` acoustic parlors occupy sound-isolated ground-floor or rooftop spaces; `Scenario Psi` non-ostensive security replaces invasive lobby facial-recognition cameras with a 24h ground-floor tea hearth / concierge steward.
  2. **Things, Materials & Food:** Bulk farm crates (`GN 1/1`, `storageVolumeCm3`, `transportMassMg`) arrive from `BIOME-05` peri-urban farms at the basement cargo-trike bay (`Scenario Beta`), are cooked in the ground-floor `Scenario Gamma` hearth, and ride dumbwaiters or wheeled tiffin carts up to residential floors. Heavy/noisy fabrication (`Scenario Theta`/`Alpha` CNCs) is offloaded to a peered `BIOME-04` warehouse 500 meters away, while the building basement hosts a quiet `450 cB` 3D-printer, electronics, and `Scenario Nu` sewing/mending loft.
  3. **Water & Nutrients:** Rooftop rainwater catchment feeds gravity-pressurized emergency drinking headers on upper floors; shower/laundry greywater drops through vertical bio-wall reed planters on sunny facades; kitchen organics drop via sealed stainless chutes or daily bucket collection to basement `BSFL`/Bokashi units (`Scenario Mu`/`Gamma`) that export nutrient-rich pre-compost back to `BIOME-05` farms on empty returning cargo trikes.
  4. **Data, Mesh & Privacy:** High $2.4 / 5\,\mathrm{GHz}$ Wi-Fi congestion from surrounding towers is bypassed by pulling a single vertical dark-fiber riser through the building's telecom shaft (`Scenario Epsilon`) and using directional rooftop $24\,\mathrm{GHz}$ optical/microwave links to peer across the skyline; `60 GHz` mmWave fall sensors (`Scenario Phi`) cannot penetrate concrete party walls, guaranteeing $100\%$ apartment privacy.
  5. **Exergy & Thermal:** Rooftop + south/north-facade vertical balcony bifacial PV panels charge a fire-rated basement `LFP` / sodium-ion battery bank (`Scenario Beta`/`Upsilon`) wired to keep the building's water booster pumps, one emergency elevator, medical cold-chain fridges (`Scenario Chi`), and common-room induction hearths alive for $\ge 72\text{ hours}$ during city blackouts.

---

### `BIOME-02`: Dense Horizontal Urban Neighborhood, Rowhouses & *Vila* / *Mutirão* Settlement (*Bairro Urbano Compacto, Casas Geminadas & Periferia*)

* **Typical Layout & Spatial Envelope:**
  Tightly packed $1\text{ to }3\text{-story}$ rowhouses, terraced homes, worker *vilas*, or self-built brick-and-concrete *mutirão* communities along narrow streets, pedestrian alleys (*becos*/*escadarias*), and small plazas. Most buildings feature flat concrete roofs (*lajes*) and direct street-level thresholds.
* **Problems & Vulnerabilities (Layer 7):**
  Severe summer heat-island effect under uninsulated concrete *lajes* ($> 308{,}150\,\mathrm{mK}$ / $35^\circ\mathrm{C}$ indoors); flash floods and landslides from impervious paving and undersized municipal storm drains; precarious or overpriced electricity/water drops; and in peripheral neighborhoods, the dual threat of external state police violence and predatory armed extortion.
* **Opportunities & Unfair Advantages:**
  Extraordinary human warmth, street-level walkability, and preexisting ***mutirão* (collective self-build) mastery**! The connected network of flat *lajes* forms an elevated "second ground plane" across the block for solar pergolas, rainwater cisterns, shaded container gardens, and breeze-cooled evening gathering spaces.
* **Core Needs & Priority Intents:**
  Cool-roof shade retrofits (`Scenario Xi`); decentralized micro-drainage and landslide-stabilizing vetiver/bamboo terracing (`Scenario Upsilon`/`Eta`); `Scenario Psi` **Non-Ostensive Convivial Security Nodes** (`NonOstensiveConvivialSafetyPresenceIntent`) and blinded $k \ge 5$ **Security Concern Resonance** (`AnonymousSecurityConcernResonanceLeaseV50`); and neighborhood `Scenario Chi` primary care & *Farmácia Viva* dispensaries.
* **The Five Metabolic Flows:**
  1. **People & Care:** The street and shaded *laje* verandas act as the shared living room (`Scenario Delta` street play zones protected by `Scenario Beta` `No-Transit` bollards during play hours; `Scenario Lambda` *Futebol-Arte* courts, roda de samba, and acoustic salons; `Scenario Phi` elders sitting on ground-floor porches with natural "eyes on the street").
  2. **Things, Materials & Food:** Narrow alleys and stairways that trucks cannot enter are served by agile electric hand-carts, cargo e-bikes, and compact inclined micro-hoists (`Scenario Beta`). Corner buildings host the `Scenario Gamma` *Cozinha Comunitária* and `Scenario Alpha` neighborhood tool crib for weeknight *mutirão* home upgrades.
  3. **Water & Nutrients:** Distributed rooftop *laje* cisterns buffer torrential summer downpours before they overwhelm alley stairs (preventing flash floods while storing 30–60 days of domestic water), paired with compact bio-sand filters and alley-pocket phytoremediation planters.
  4. **Data, Mesh & Privacy:** Mesh routers hop effortlessly line-of-sight from *laje* to *laje* (`col-meshd`), turning the entire neighborhood into a resilient sovereign intranet (`Scenario Zero`/`Epsilon`) with zero reliance on commercial cellular carriers.
  5. **Exergy & Thermal:** Elevated solar Arrays mounted $2.2\,\mathrm{m}$ above flat *lajes* perform a **double thermodynamic duty**: harvesting electricity while shading the concrete slab below, dropping indoor bedroom temperatures by $4{,}000\text{–}6{,}000\,\mathrm{mK}$ ($4\text{–}6^\circ\mathrm{C}$) without air-conditioning!

---

### `BIOME-03`: Suburban Conceptual Lot & Low-Density Single-Family Tract (*Lote Suburbano Conceitual & Quadra-Pátio*) — [Reference Baseline]

* **Typical Layout & Spatial Envelope:**
  Detached $1\text{–}2\text{ story}$ houses on $400\text{–}1{,}200\,\mathrm{m}^2$ parcels with front lawns, private backyards, 2-car garages, and wide asphalt cul-de-sacs ($15\text{–}60\text{ people/ha}$).
* **Problems & Vulnerabilities (Layer 7):**
  Total automobile dependency for every liter of milk; epidemic loneliness behind privacy fences; massive water/fertilizer waste on ornamental turfgrass lawns; high mortgage and property-tax overhead; and petty HOA aesthetic policing.
* **Opportunities & Unfair Advantages:**
  **Our `5/5` Reference Design Baseline:** Abundant unshaded roof area for solar PV/thermal; ready-made 2-car garages that convert immediately into `Scenario Alpha` fabrication bays, `Scenario Gamma` commissary hearths, or `Scenario Chi` micro-clinics; and contiguous backyards where removing interior wooden fences (`Scenario Xi`) creates a $4{,}000\text{–}10{,}000\,\mathrm{m}^2$ **Intergenerational Solar Courtyard** (`Scenario Delta` + `Phi` + `Gamma` + `Eta`) overnight!
* **The Five Metabolic Flows:**
  1. **People & Care:** Removing interior backyard fences links $6\text{–}12\text{ homes}$ around a car-free interior green commons while keeping quiet street-side bedrooms (`300–380 cB`); elders move into zero-step ground-floor accessory garden suites (`Scenario Phi`/`Zeta`).
  2. **Things, Materials & Food:** Ornamental front/back lawns convert into high-yield Keyline raised beds, dwarf fruit guilds, and rotational duck/poultry micro-runs (`Scenario Gamma`/`Eta`); two-car garages specialize across the block (Garage 1: `Gamma` hearth & cold larder; Garage 2: `Alpha` wood/CNC shop; Garage 3: `Nu` sewing & `Kappa` study hall; Garage 4: `Zeta` cedar sauna & bathhouse).
  3. **Water & Nutrients:** Roof gutters feed $10{,}000\text{–}30{,}000\,\mathrm{L}$ backyard cisterns and contour rain-garden swales; laundry/bathhouse greywater flows through backyard subsurface reed-beds (`Scenario Zeta`/`Upsilon`); backyard 72h hot-compost bays and `BSFL` digesters (`Scenario Mu`) close $100\%$ of the organic nutrient loop on-site.
  4. **Data, Mesh & Privacy:** Underground garden-trench single-mode fiber links the $6\text{–}12\text{ homes}$ into a single $10\,\mathrm{Gbps}$ block ring (`Scenario Epsilon`/`Rho`).
  5. **Exergy & Thermal:** Rooftop PV ($8\text{–}15\,\mathrm{kWp}$ per house) ties into a shared $48\,\mathrm{V} / 380\,\mathrm{V}$ backyard DC microgrid ring (`Scenario Beta`/`Upsilon`) and shared ground-source or air-to-water hydronic heat-pump loop.

---

### `BIOME-04`: Adaptive Commercial / Post-Industrial Brownfield & Maker District (*Galpão Comercial/Industrial Reconversível & Distrito Maker*)

* **Typical Layout & Spatial Envelope:**
  $500\text{–}10{,}000\,\mathrm{m}^2$ clear-span steel/masonry warehouses (*galpões*), dead shopping malls, or vacant commercial office buildings with $6\text{–}12\,\mathrm{m}$ ceiling heights, reinforced concrete slabs ($\ge 2{,}000\,\mathrm{kg/m^2}$), loading docks, and $3\text{-phase}$ industrial power.
* **Problems & Vulnerabilities (Layer 7):**
  100% impervious asphalt/roof footprint; potential legacy hydrocarbon or heavy-metal soil contamination beneath slabs; high commercial lease/tax burn rate ($\Phi_t$) during Stage 2; and harsh interior acoustics if untreated.
* **Opportunities & Unfair Advantages:**
  The **Heavy Industrial & Multi-Guild Engine** of an urban or suburban federation! A single brownfield warehouse can house the noisy, high-power, or specialized nodes that cannot fit inside an apartment (`BIOME-01`) or rowhouse (`BIOME-02`): `Scenario Theta` 3-tier induction foundries, `Scenario Alpha` 5-axis gantry mills, `Scenario Mu` 5-stream urban mining & `XRF` sorting bays, `Scenario Nu` multi-harness Jacquard looms, `Scenario Chi` `HPLC`/`GC-MS` analytical labs, `Scenario Iota` 300-year rag-paper binderies, and `Scenario Epsilon` multi-guild coworking floorplates.
* **The Five Metabolic Flows:**
  1. **People & Care:** Operates under the `Scenario Epsilon` **Multi-Guild Floorplate Enveloping Hypervisor** (`cB`, `mW`, `mK`, `mm`), zoning the warehouse into acoustic rings—from `9,200 mB` (`920 cB`) heavy foundry bays on isolated elastomer pads to `420 cB` *Kigumi* cork-lined study rooms, `Scenario Sigma` nap sanctuaries, and a bright front-of-house Third-Place Café (`R0_GUEST`).
  2. **Things, Materials & Food:** Loading docks serve as the urban consolidation depot (`Scenario Beta` Domain A) where regional electric freight trucks from `BIOME-05`/`06` swap standardized crates with neighborhood cargo-trike fleets serving `BIOME-01`/`02`/`03`.
  3. **Water & Nutrients:** Massive warehouse roofs ($2{,}000\text{–}10{,}000\,\mathrm{m}^2$) capture millions of liters of rainwater into modular bladder/steel tanks; parking-lot asphalt is depaved in strips for `Scenario Mu`/`Eta` mycoremediation and willow/sunflower phytoextraction of legacy soil contaminants.
  4. **Data, Mesh & Privacy:** Hosts redundant rack-mounted `Scenario Zero` cleanroom build servers, `Scenario Rho` `VLAN 40` optical data diodes, and high-gain rooftop microwave dishes linking urban apartment blocks to peri-urban farms.
  5. **Exergy & Thermal:** Megawatt-scale rooftop PV powers **daytime solar-batched metallurgy and kiln runs (`Scenario Theta`/`Mu`)** during peak solar noon ($10\text{:}00\text{–}15\text{:}00$), storing waste furnace and server heat in insulated sand/water thermal batteries to heat the coworking halls and bathhouse (`Scenario Zeta`).

---

### `BIOME-05`: Peri-Urban Agro-Ecological Belt & Small-Town Commons (*Cinturão Verde Periurbano, Chácara Cooperativa & Pequeno Município*)

* **Typical Layout & Spatial Envelope:**
  $0.5\text{–}20\text{ hectare}$ agricultural parcels, cooperative *chácaras*, and small towns ($1{,}000\text{–}15{,}000\text{ residents}$) located $5\text{–}35\,\mathrm{km}$ from urban centers, mixing open pasture/cropland, woodlots, barns, and town-square civic buildings.
* **Problems & Vulnerabilities (Layer 7):**
  Real-estate sprawl speculation devouring fertile topsoil; chemical pesticide/herbicide drift from adjacent conventional monocultures; economic hollowing-out of small towns; and lack of local specialty hospital or university infrastructure.
* **Opportunities & Unfair Advantages:**
  The **Indispensable Metabolic Hinge** of the bioregion: close enough to the city (`BIOME-01`..`04`) for daily electric cargo-van / light-rail nutrient and food exchange, yet spacious enough for `Scenario Gamma` 35-day rotational silvopasture, `Scenario Eta` rotational coppice timber and solar kilns, `Scenario Nu` bast-fiber retting and *angico* vegetable-tannery vats, and `Scenario Phi` Memorial Coppice Groves.
* **The Five Metabolic Flows:**
  1. **People & Care:** Hosts weekend `Scenario Beta` **Convivial Excursion Montages** (`ConvivialExcursionMontageV50`) bringing urban children (`Delta`), apprentices (`Kappa`), and sports/cultural ensembles (`Lambda`) out to the farm and forest, while small-town residents enjoy direct federation access to urban specialty fabrication and clinical labs.
  2. **Things, Materials & Food:** Receives clean, source-separated urban biochar, struvite phosphorus, and `BSFL` compost from `BIOME-01`..`04` (`Scenario Mu`) to rebuild farm topsoil, returning bulk grains, legumes, dairy/eggs, seasonal fruit, bast fibers (`Nu`), and seasoned hardwood (`Eta`) to town and city kitchens.
  3. **Water & Nutrients:** Keyline subsoiling, contour swales, and farm ponds (`Scenario Upsilon`/`Gamma`) slow and sink stormwater across the rolling peri-urban belt, recharging the aquifer that feeds the city below.
  4. **Data, Mesh & Privacy:** Town water towers and hilltops host $5 / 24\,\mathrm{GHz}$ microwave relays and LoRa gateways bridging urban fiber rings to deep rural watersheds (`BIOME-06`).
  5. **Exergy & Thermal:** Combines agrivoltaic solar canopies overberry/vegetable rows with `Scenario Eta`/`Mu` downdraft wood-gasification CHP and biogas digesters fed by livestock/crop residues.

---

### `BIOME-06`: Deep Rural Watershed, Regenerated Latifundium & Forest Agro-Ecosystem (*Bacia Hidrográfica Rural Profunda, Agrofloresta, RPPN & Território Tradicional*)

* **Typical Layout & Spatial Envelope:**
  $20\text{–}5{,}000+\text{ hectare}$ headwater catchments, multi-strata syntropic agroforests, regenerated post-cattle estates, and traditional/indigenous commons (*quilombos*, *comunidades extrativistas*) with clustered timber/earth village nuclei ($R_2/R_3$) surrounded by vast $R_4$ living forest and Mother-Tree Sanctuary Polygons (`Scenario Eta`).
* **Problems & Vulnerabilities (Layer 7):**
  Illegal logging, mining, or land-grabbing (*grilagem*) threats at outer perimeters; long physical distances to emergency trauma care; seasonal dirt-road washouts; and wildfire or human-wildlife boundary conflict.
* **Opportunities & Unfair Advantages:**
  The **Ecological Heart & Primary Carbon/Biodiversity Sink ($F_{\mathrm{eco}} \gg 0$)** of the federation! Generates the long-rotation structural timber (`Scenario Xi`), botanical tannins/dyes (`Scenario Nu`), medicinal *Farmácia Viva* precursors (`Scenario Chi`/`Eta`), and 300-year rag-paper fibers (`Scenario Iota`), while enjoying $100\%$ statutory rural land-tax (`ITR`) exemption under **`RPPN` (`Lei 9.985/2000`)** and conservation easements.
* **The Five Metabolic Flows:**
  1. **People & Care:** Village nuclei cluster around an intergenerational courtyard (`Delta`/`Phi`/`Gamma`), a `Scenario Chi` rural trauma-stabilization & telemedicine/assay clinic, and an unamplified `Scenario Lambda` amphitheater; outer forest zones are protected by `Scenario Beta` `No-Transit` wildlife sanctuary polygons.
  2. **Things, Materials & Food:** Heavy timber and bulk harvests move along contour forest tracks via low-ground-pressure electric tracked skidders or draft-animal/winch forwarders (`Scenario Eta`/`Beta`) to river barges or railheads.
  3. **Water & Nutrients:** Headwater cloud-forest and riparian sponges, beaver/leaky-woody-weir cascades, and **`Scenario Upsilon` Outer-Corridor Wildlife Watering Oases** (`MutualisticWildlifeCoexistenceAndBufferIntent`) keep wild fauna hydrated in the forest while protecting village crops with non-lethal beehive fences (`0 mg` poison).
  4. **Data, Mesh & Privacy:** Operates $100\%$ offline-first over delay-tolerant networking (`DTN` / Reticulum over LoRa & HF/VHF radio) and buried dark-fiber along utility easements, with full local replicas of the **Three Sovereign Libraries** (`Scenario Iota`/`Zero`) and `ScenarioBeta` Faraday GNSS-free navigation (`AutonomousRoamLeaseV50`).
  5. **Exergy & Thermal:** Run-of-river micro-hydro turbines (respecting the `>= 8,000 bp` ecological river-flow weir gate), solar-kiln thermal arrays, and coppice-biomass combined heat and power (`CHP`).

---

### `BIOME-07`: Coastal, Estuarine, Riparian & Island Amphibious Commons (*Bioma Costeiro, Ribeirinho, Manguezal & Comunidades Insulares/Anfíbias*)

* **Typical Layout & Spatial Envelope:**
  Communities living along tidal coastlines, mangrove estuaries, Amazonian/Pantanal seasonal floodplains (*várzeas*), or islands—utilizing elevated hardwood stilts (*palafitas*), amphibious floating *Kigumi* pontoons (`Scenario Xi`), boat piers, and coastal wind/solar microgrids.
* **Problems & Vulnerabilities (Layer 7):**
  Aggressive marine salt-spray corrosion on electronics and steel; seasonal river-level swings of $3\text{–}12\,\mathrm{m}$ or coastal storm surges; saltwater intrusion into shallow freshwater lenses; and predatory diesel-fuel and cargo-boat monopolies.
* **Opportunities & Unfair Advantages:**
  Water is a **frictionless, zero-asphalt highway**! Solar-electric catamarans, river barges, and sailing cargo vessels (`Scenario Beta`) move heavy freight at a fraction of road energy per ton-kilometer, while mangrove/seagrass restoration, bivalve/kelp mariculture (`Scenario Gamma`/`Eta`), and wind/tidal microgrids provide rich nutrition and continuous exergy.
* **The Five Metabolic Flows:**
  1. **People & Care:** Floating or dockside `Scenario Chi` clinic-boats (*barcos-ambulância / UBS Fluvial*) and `Scenario Iota`/`Lambda` library-and-culture boats rotate across riverine and island pods.
  2. **Things, Materials & Food:** `Scenario Theta` casts marine-grade silicon-bronze (`C65500`) and recycled 5000/6000-series aluminum fasteners to defeat salt corrosion; `Scenario Alpha`/`Xi` build modular *Kigumi* timber hulls and floating docks.
  3. **Water & Nutrients:** Rainwater roof collection into floating/under-deck cisterns paired with solar-thermal distillation for brackish drought backup; **zero raw sewage discharge into rivers/estuaries** thanks to sealed `Scenario Mu` floating/elevated dry-compost UDDT vaults whose sanitized humus feeds upland agroforestry terraces.
  4. **Data, Mesh & Privacy:** Long-range over-water line-of-sight microwave/optical links ($15\text{–}40\,\mathrm{km}$ across bays or river reaches) plus boat-carried `DTN` data-mule syncs on every ferry run.
  5. **Exergy & Thermal:** Hybrid solar PV + marine vertical-axis wind turbines + river-current hydrokinetic turbines charging sealed conformal-coated `LFP` battery banks for houses and electric boat swapping stations.

---

### `BIOME-08`: Arid, Semi-Arid (*Sertão* / Drylands) & Extreme-Climate Oasis (*Bioma Semiárido / Sertão, Caatinga, Climas Áridos & Oásis de Resiliência Térmica*)

* **Typical Layout & Spatial Envelope:**
  Dryland settlements (*Sertão* nordestino / *Caatinga*, Mediterranean drylands, American Southwest, Sahel) characterized by $8\text{–}10\text{ dry months/year}$, intense solar radiation, high diurnal temperature swings, and seasonal flash-ephemeral riverbeds (*riachos intermitentes* / *wadis*). Architecture uses thick rammed-earth/adobe or insulated *Kigumi* thermal walls (`Scenario Xi`) around shaded evaporative-cooled courtyards.
* **Problems & Vulnerabilities (Layer 7):**
  Multi-year droughts; political weaponization of water trucks (*indústria da seca*); rapid topsoil loss and desertification from overgrazing or open-furrow evaporation; and extreme midday heat stress (`Scenario Sigma` WBGT breakers).
* **Opportunities & Unfair Advantages:**
  The **Solar Exergy Capital** of the planet ($\ge 2{,}200\text{–}2{,}600\,\mathrm{kWh/m^2/yr}$ of predictable direct-normal irradiance)! Ideal for `Scenario Theta` concentrated-solar and PV-induction metallurgy, solar kilns, and dryland agroforestry (*Caatinga* syntropic cactus/legume/umberella-tree guilds: *umbu*, *mandacaru*, *algaroba*, *moringa*, *sisal*/*caroá* for `Scenario Nu`).
* **The Five Metabolic Flows:**
  1. **People & Care:** Work rhythms automatically shift via `Scenario Sigma` WBGT thermal-stress pacing—outdoor agroforestry and construction happen at dawn ($05\text{:}30\text{–}10\text{:}00$) and late afternoon ($16\text{:}00\text{–}18\text{:}30$), while midday ($11\text{:}00\text{–}15\text{:}30$) is reserved for cool earth-sheltered indoor craft (`Kappa`/`Iota`), rest, and solar-powered automated foundry/CNC runs (`Theta`/`Alpha`).
  2. **Things, Materials & Food:** Drought-hardy native fibers (*caroá*, *sisal*, organic colored cotton for `Scenario Nu`), goat/sheep rotational silvopasture, bee honey/wax, and solar-refined alloys exported to wetter biomes.
  3. **Water & Nutrients:** Executes the full **`Scenario Upsilon` Multi-Year Drought Buffering Protocol (`DroughtBufferingAndAquiferRechargeIntent`)**: $\ge 180\text{–}365\text{-day}$ covered ferrocement *cisternas de placas* and **subsurface sand dams (*barragens subterrâneas*)** that lock water in sand pores with `0%` surface evaporation; $\ge 8{,}500\,\mathrm{bp}$ ($85\%$) greywater reed-bed recycling; buried unglazed clay ***ollas*** and biochar root-zone sponges (`Scenario Eta`/`Alpha`); and $100\%$ zero-water `Scenario Mu` UDDT dry toilets.
  4. **Data, Mesh & Privacy:** Dust-sealed (`IP65`), passively cooled solar-powered hilltop LoRa and microwave repeaters with ultra-long clear line-of-sight horizons.
  5. **Exergy & Thermal:** Massive daytime solar PV surplus drives midday batch desalination/filtration, ice/chilled-water thermal storage for night cooling, and `Scenario Theta` solar induction furnaces.

---

### `BIOME-09`: Ephemeral Caravan, Swarm & Crisis-Response Field Camp (*Bioma Efêmero, Caravana Móvel, Enxame de Mutirão & Campo de Resposta a Desastres*)

* **Typical Layout & Spatial Envelope:**
  Pop-up, mobile, or seasonal nodes ($10\text{–}300\text{ people}$ operating for $72\text{ hours to }6\text{ months}$) deployed via electric cargo trailers, river barges, railcars, or rapid-assembly tool-less *Kigumi* timber/canvas pavilions (`Scenario Xi`/`Nu`).
* **Problems & Vulnerabilities (Layer 7):**
  Conventional refugee/disaster camps and festival grounds suffer from mud, diesel-generator noise/fumes, overflowing chemical pit-latrines, zero privacy, and piles of single-use plastic waste left behind.
* **Opportunities & Unfair Advantages:**
  The physical embodiment of **`Scenario Pi`'s Universal Cross-Scenario Ephemeral Swarms (`UniversalCrossScenarioEphemeralSwarmMontageV50`)** and **`Scenario Upsilon`/`Chi`'s Disaster Relief**: allows a traveling theater/opera company (`Scenario Lambda`), a seasonal reforestation/harvest crew (`Scenario Eta`), a Stage II Right-to-Repair retrofit swarm (`Scenario Pi`), or an emergency storm-response team to stand up a $100\%$ sovereign, zero-waste village in $6\text{ hours}$ and leave the soil richer than they found it (`coverCropLivingSoilSealed == true`)!
* **The Five Metabolic Flows:**
  1. **People & Care:** Modular weatherproof canvas-and-*Kigumi* sleeping pods (`Scenario Zeta`/`Nu`) arranged around a central `Scenario Gamma` field kitchen, a `Scenario Chi` mobile trauma/triage tent, and a `Scenario Psi` unmediated Peace Hearth / `Scenario Sigma` quiet rest tent.
  2. **Things, Materials & Food:** Every module is strictly dimensioned by 64-bit integer **`storageVolumeCm3`** and **`transportMassMg`** to pack cleanly into standard `Scenario Beta` electric trailers or cargo containers.
  3. **Water & Nutrients:** Skid-mounted UV/ultrafiltration water purifiers drawing from local streams/rain; portable `Scenario Mu` cartridge UDDT dry toilets whose sealed barrels are thermophilically composted at the nearest permanent host node (`0` pit-latrine groundwater contamination).
  4. **Data, Mesh & Privacy:** Rapid-raise pneumatic mast carrying a local Wi-Fi/LoRa/Reticulum mesh dome and offline replica of the **Three Sovereign Libraries** (`Scenario Zero`/`Iota`).
  5. **Exergy & Thermal:** Roll-out flexible solar canopies + trailer-mounted `LFP` battery skids (`Scenario Upsilon` `< 16 ms` black-start) eliminating noisy, toxic diesel generators (`<= 450 cB` camp acoustic envelope).

---

### `BIOME-10`: Walkable Mixed-Use Low-to-Mid-Rise Urban Street ("Missing Middle" — 2–6 Story Walk-Ups, *Prédinhos*, *Plexes* & Storefronts) (*Bairro Misto Caminhável de Baixa-Média Altura / Quartier Mixte Marchable*)

* **Typical Layout & Spatial Envelope:**
  Fine-grained, tree-lined urban main streets and side blocks ($120\text{–}450\text{ people/ha}$; $2\text{–}6\text{ story}$ masonry or timber walk-up apartments, Brazilian *prédinhos* without elevators, *sobrados*, and Montréal exterior-stair *plexes*) anchored by continuous ground-floor commercial storefronts beneath residential flats and shared interior lightwell courtyards (e.g., Seattle Capitol Hill, São Paulo Pinheiros, Montréal Plateau-Mont-Royal / Mile End / Villeray). Structural floor caps sit around $\le 250\,\mathrm{kg/m^2}$ upstairs with Enveloping Node acoustic zoning (`480 cB` daytime ground-floor shop / `350 cB` night upstairs bedroom).
* **Problems & Vulnerabilities (Layer 7):**
  Commercial and cultural suffocation rather than bare survival: triple-net commercial rent hikes replacing beloved corner bakeries, tailors, hardware shops, and indie bookshops with corporate chains or ghost kitchens; short-term tourist rentals (Airbnb) hollowing out multi-bedroom walk-ups; precariat creative/barista/gig burnout (`Scenario Sigma`); commercial delivery van gridlock; and downstairs café/music noise bleeding into upstairs bedrooms.
* **Opportunities & Unfair Advantages:**
  The **Natural Third-Place & Guild Street Habitat** of both **Oasis (`Layer 1b` 3D mixed-use street-block voxel templates)** and **Horizons: Towns**! Because dozens of ground-floor bays already sit under walkable residential stairwells with zero mega-elevator bottlenecks, one linked city block immediately houses a `Scenario Gamma` bakehouse & *padaria*, a `Scenario Lambda` acoustic parlor & community press, a `Scenario Nu` mending/tailoring atelier, a `Scenario Alpha` micro-repair storefront, and a `Scenario Epsilon` cooperative carapace hub within a two-minute walk.
* **Core Needs & Priority Intents:**
  Mixed-use commercial-residential Community Land Trust / `FUS` / `TTC` buyouts (`Scenario Zeta` + `Tau`); *Kigumi* acoustic ceiling-decoupling panels (`Scenario Xi`); storefront coworking & cooperative legal carapaces (`Scenario Epsilon`); and `Scenario Psi` nocturnal quiet-hours harmony balancing lively ground-floor cultural salons with peaceful upstairs nurseries and elder flats (`Delta`/`Phi`).
* **The Five Metabolic Flows:**
  1. **People & Care:** Ground-floor bays become warm, porous **Third Places (`R0_GUEST`)** during the day—elders (`Phi`) sit on sunny sidewalk benches beside preschoolers (`Delta`) while stairs and rear exterior balconies link neighbor families without relying on fragile elevators; night acoustics drop sharply below `350 cB` at `22:00`.
  2. **Things, Materials & Food:** Street-level storefronts serve as hyper-local zero-packaging `Gamma` refilleries, sourdough bakeries, `Nu` tool/textile lending libraries, and `Scenario Beta` **cargo-bike consolidation hubs** swapping `GN 1/1` crates directly between `BIOME-05` farms, `BIOME-04` heavy workshops, and neighboring `BIOME-01`/`02` homes.
  3. **Water & Nutrients:** Mid-rise flat roofs and sheltered interior lightwell courtyards feed cisterns, shade awnings, and courtyard planters; storefront bakery/coffee organics (`BSFL`/Bokashi drums in side alleys) loop cleanly to `Scenario Mu` biorefineries and peri-urban `BIOME-05` soils with zero commercial dumpster odor.
  4. **Data, Mesh & Privacy:** Short-range rooftop directional relays (`5 / 24 GHz`) and concealed brick-courtyard dark fiber (`Epsilon`) stitch entire main-street blocks together; **`The Threshold Lens`** (`/l6/zero/home`, `smartphonePermanentStorageForbidden == true`) ensures café patrons and walk-up residents never leave trackable Wi-Fi or loyalty footprints.
  5. **Exergy & Thermal:** Rooftop PV + awning solar arrays tie across contiguous party-wall DC microgrids (`<= 48 V / 380 V`), using `TIER_2_COOLING_CHAMBER` compute waste heat (`Alpha` Blueprint 4) directly to preheat downstairs `Gamma` dishwashers and upstairs domestic hot-water risers.

---

## 5. Cross-Scenario Biome Support Matrix (Current `v3.3` Readiness: `1` to `5` Scale)

The matrix below scores how ready each of the 25 scenarios currently is (`v3.3`) for "off-the-shelf" deployment across the 10 Canonical Biomes, providing both a guide for players/communities today and an engineering backlog for upcoming biome-expansion sprints:

* **Legend:** `5` = Reference Native Biome · `4` = High Off-the-Shelf Readiness · `3` = Functional Biome Fit · `2` = Partial / Workaround Adaptation · `1` = Conceptual / Priority Expansion Target

| Wave | Scenario ID & Name | `B-01` Vertical Apt | `B-02` Compact / *Vila* | `B-03` Suburban Lot | `B-04` Brownfield / Galpão | `B-05` Peri-Urban Belt | `B-06` Deep Rural / Forest | `B-07` Coastal / Riparian | `B-08` Semi-Arid / *Sertão* | `B-09` Ephemeral Camp | `B-10` Mixed Walk-Up | Priority Next-Sprint Biome Expansions |
| :--- | :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :--- |
| **A** | **`Zero`** (Software & Oasis) | **5** | **5** | **5** | **5** | **5** | **4** | **4** | **4** | **5** | **5** | Add `B-06`/`B-07` long-delay HF/barge DTN sync presets & `B-10` street-block voxel kit in Oasis. |
| **A** | **`Tau`** (Genesis & Inclusion) | **4** | **5** | **5** | **4** | **5** | **4** | **4** | **4** | **5** | **5** | Add `B-01` condo-board & `B-10` mixed storefront/tenant collective onboarding playbooks. |
| **A** | **`Sigma`** (Burnout & Homeostasis) | **4** | **4** | **5** | **5** | **5** | **5** | **4** | **5** | **4** | **4** | Add `B-01`/`B-02` acoustic sanctuary pods & `B-10` late-night baker/barista shift caps. |
| **B** | **`Gamma`** (Kitchen & Agroecology) | **3** | **4** | **5** | **4** | **5** | **5** | **3** | **4** | **4** | **5** | Expand `B-01` dumbwaiter/balcony, `B-10` corner zero-waste bakehouse, & `B-07` mariculture. |
| **B** | **`Alpha`** (Fabrication & Tools) | **3** | **4** | **5** | **5** | **5** | **4** | **3** | **4** | **4** | **4** | Expand `B-01` quiet apartment tool lockers & `B-10` sidewalk repair-café bench kits. |
| **B** | **`Beta`** (5-Artery Transit & Grid) | **3** | **4** | **5** | **5** | **5** | **4** | **3** | **4** | **4** | **4** | Expand `B-01` vertical risers, `B-10` storefront cargo-trike hubs, & `B-07` electric boat/barge fleet. |
| **C** | **`Delta`** (Childcare & Perinatal) | **4** | **5** | **5** | **3** | **5** | **4** | **4** | **4** | **4** | **5** | Add `B-01` sun-atrium & `B-10` lightwell courtyard stroller-safe play cages. |
| **C** | **`Omicron`** (Kinship & Safe-Harbor) | **4** | **4** | **5** | **3** | **5** | **4** | **4** | **4** | **4** | **4** | Add `B-01`/`B-02`/`B-10` inter-building Safe-Harbor walk-up apartment swap protocols. |
| **C** | **`Kappa`** (Guild Apprenticeship) | **4** | **5** | **5** | **5** | **5** | **4** | **4** | **4** | **4** | **5** | Add `B-10` storefront craft-guild apprenticeships, `B-07` marine, & `B-08` dryland tracks. |
| **C** | **`Zeta`** (Shelter & Bathhouses) | **3** | **4** | **5** | **4** | **5** | **5** | **3** | **4** | **4** | **4** | Expand `B-01` apartment buyouts & `B-10` mixed commercial-residential CLT/FUS/TTC conversions. |
| **D** | **`Eta`** (Agroforestry & Coppice) | **2** | **3** | **4** | **3** | **5** | **5** | **4** | **4** | **3** | **3** | Add `B-01`/`B-02`/`B-10` facade/courtyard micro-forests & `B-07` mangrove/kelp guilds. |
| **D** | **`Mu`** (Unbuilding, Biochar & UDDT) | **3** | **4** | **5** | **5** | **5** | **5** | **4** | **5** | **5** | **4** | Add `B-01` multi-story UDDT chutes & `B-10` café-espresso/bakery clean-organics collection loops. |
| **D** | **`Theta`** (Secondary Foundry) | **1** | **2** | **4** | **5** | **5** | **4** | **3** | **5** | **2** | **2** | Formalize `B-01`/`B-02`/`B-10` scrap-collection peering with `B-04` foundry galpões. |
| **D** | **`Nu`** (Textiles, Style & Cobbler) | **4** | **4** | **5** | **5** | **5** | **4** | **3** | **4** | **4** | **5** | Add `B-10` corner tailor/cobbler ateliers, `B-08` *caroá*/*sisal*, & `B-07` marine sail lofts. |
| **D** | **`Xi`** (Kigumi Open Building) | **3** | **4** | **5** | **5** | **5** | **5** | **3** | **4** | **5** | **4** | Expand `B-01` interior kits, `B-10` acoustic ceiling decoupling, & `B-07` amphibious pontoons. |
| **E** | **`Epsilon`** (Third-Place & Carapace) | **5** | **5** | **5** | **5** | **5** | **4** | **4** | **4** | **4** | **5** | Add `B-01` condo carapace & `B-10` ground-floor retail-plus-upstairs-flats legal shim. |
| **E** | **`Iota`** (Epistemic Science & Rag Book)| **4** | **4** | **5** | **5** | **5** | **4** | **4** | **4** | **4** | **5** | Add `B-10` street print-press & lending library kits plus `B-07`/`B-08` hydrology packs. |
| **E** | **`Lambda`** (Culture, Music & Sports) | **4** | **5** | **5** | **5** | **5** | **5** | **4** | **4** | **5** | **5** | Add `B-01` floating-floor rehearsal pods & `B-10` decibel-gated ground-floor acoustic salons. |
| **E** | **`Pi`** (Guilds & Ephemeral Swarms) | **4** | **5** | **5** | **5** | **5** | **5** | **4** | **4** | **5** | **5** | Add pre-packaged `B-01`/`B-10 <-> B-04 <-> B-05` urban-rural triad treaty templates. |
| **F** | **`Chi`** (Holistic Clinic, PT/OT & Viva)| **4** | **5** | **5** | **5** | **5** | **4** | **3** | **4** | **5** | **5** | Add `B-07` *UBS Fluvial* clinic-boat, `B-10` corner apothecary/clinic bay, & `B-01` stretcher kits. |
| **F** | **`Upsilon`** (Shock, Wildlife & Drought)| **3** | **4** | **5** | **4** | **5** | **5** | **4** | **5** | **5** | **4** | Expand `B-01` 72h water/elevator black-start, `B-10` corner cooling hearths, & `B-07` pontoons. |
| **F** | **`Phi`** (Elder Sagehood & Hospice) | **4** | **4** | **5** | **3** | **5** | **5** | **4** | **4** | **3** | **4** | Add `B-01` elder co-housing & `B-10` ground-floor walk-in sage apartments above calm shops. |
| **G** | **`Psi`** (Justice, Anti-Karen & Safety) | **5** | **5** | **5** | **5** | **5** | **5** | **4** | **4** | **5** | **5** | Reference showcase for `B-01`/`B-02`/`B-10` storefront vs upstairs acoustic peace & lantern safety. |
| **G** | **`Rho`** (Adversarial Immunity) | **5** | **5** | **5** | **5** | **5** | **5** | **4** | **4** | **4** | **5** | Add `B-07` marine-hardened enclosures & `B-10` merchant-guild `VLAN 40` commercial isolation. |
| **G** | **`Omega`** (Decoupling & Lighthouse) | **3** | **4** | **5** | **4** | **5** | **5** | **4** | **4** | **4** | **4** | Model multi-biome watershed federation (`B-01`+`B-02`+`B-10`+`B-04`+`B-05`+`B-06` $\to D_t \le 200\,\mathrm{bp}$). |

---

## 6. How Biomes Compose Into a Complete Bioregional Watershed (`Scenario Pi` & `Omega`)

A crucial insight of **`SCENARIO_BIOMES`** is that **no single high-density urban building (`BIOME-01`), walkable mixed-use street (`BIOME-10`), or single suburban lot (`BIOME-03`) is expected to reach $D_t \le 200\,\mathrm{bp}$ in isolation**:
* An apartment tower (`BIOME-01`) or mixed-use walk-up block (`BIOME-10`, where `Theta` Foundry is `2/5` and `Eta` Forestry is `3/5`) does **not** try to melt scrap steel behind a corner bakery. Instead, residents use native street modules (`5/5` `Epsilon`, `5/5` `Gamma`, `5/5` `Lambda`, `5/5` `Nu`, `5/5` `Psi`) and **peer via `Scenario Pi` treaties and `Scenario Beta` cargo trikes** with:
  1. A neighborhood **Brownfield Maker Warehouse (`BIOME-04`)** 600 meters away for heavy `Theta` metallurgy, `Alpha` CNC machining, and `Mu` urban mining;
  2. A **Peri-Urban Agro-Ecological Belt (`BIOME-05`)** 15 km away for bulk `Gamma` staples, `Nu` vegetable-tanned leather/cloth bolts, and `Phi` Memorial Coppice Groves; and
  3. A **Deep Rural Watershed (`BIOME-06`)** 50 km upstream for structural `Eta`/`Xi` timber, aquifer recharge, and biodiversity regeneration ($F_{\mathrm{eco}} > 0$).

Together, this **Multi-Biome Federated Patchwork** allows every citizen—whether they live in a downtown studio apartment, a self-built peripheral *vila*, a suburban cul-de-sac, a semi-arid *Sertão* valley, or a riverine stilt village—to start right where they are today (`Stage 1A`) with off-the-shelf blueprints built for their biome, and grow into a post-scarcity bioregional commonwealth (`Scenario Omega`).
