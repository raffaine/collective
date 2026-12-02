# Macro Scenario Gamma: Communal Hearth, Keyline Agroecology & Cross-Biome Nourishment (`SCN-GAMMA-KITCHEN`)

* **Canonical Scenario ID:** `SCN-GAMMA-KITCHEN` (Matches [docs/scenarios/gamma_kitchen/README.md](../../scenarios/gamma_kitchen/README.md) 1-to-1)
* **Horizontal Wave:** `Wave B` (Physical Metabolism: Nourishment, Fabrication & Corridors)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `NBIOME-06` core + `NBIOME-10` volcanic headwaters + `NBIOME-03`/`05` rain-shadow drylands -> `NBIOME-12` estuary)
* **Primary Planetary Natural Biomes:** `NBIOME-01`, `02`, `03`, `05`, `06`, `08`, `10`, `12` (protecting weathered `NBIOME-01`/`02` craton laterites and `NBIOME-04`/`08` Pleistocene clay aquitards while regenerating `NBIOME-12` coastal shelves)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/gamma_kitchen/README.md](../../scenarios/gamma_kitchen/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Gamma grounds daily nourishment as an **unconditional biological right (`B_baseline = 10,000 bp`, `domesticCareTokenMinting == 0`)**, closing nutrient, soil, and culinary loops from backyard potato mulches up to trans-oceanic spice ballast:

* **Oasis Foundation (`R0`–`R2`):** Stoichiometric coupling of **Domain A (`GammaHearthNode`)** and **Domain B (`GammaCultivationNode`)** inside *The Homestead* (`Zone 0`–`5`, `>= 2,000 bp` wild `Zone 5` sanctuary floor, zero rigid GIS demand); vegetable potato self-propagation (`tuberMultiplicationYieldRatioBp >= 80,000`, `1,250 bp` cellar seed reserve); trophic non-competition micro-flocks (`humanEdibleGrainFedMg == 0`, rooster-free `<= 520 cB`, `>= 30 d` **helminth-break** mobile Egg-Mobiles, `0 mg` synthetic dewormers/antibiotics); Pea & Bean Soup + **Crispy-Crust Fluffy French Bread (`CrispyFluffyFrenchBreadRecipeV50`)** (`5,200`–`6,000 mpH` sweet *poolish*, `>= 4,500 mm3/g` fluff, `<= 1,200 um` crust), Fresh/Dried Pasta (`<= 1,250 bp` moisture, `180 d`), and Hearth Pizza (`573,150`–`693,150 mK`, `6,000 um` baking-steel ovens); `8,500 bp` staples / `1,500 bp` celebratory *montage* + isolated Celiac-safe (`mask: 0`) `Gastronorm GN 1/1` pans and `BBS+` anaphylactic NFC tiffin hard-stops (`0` `R0` medical leaks); Bigelow `F_0` (`>= 347,150 mK` / `120,000 ms`, retort `>= 394,150 mK`, ferments `<= 4,600 mpH`); and **4-Ring Upstream Sourcing** (whole grain berries `<= 1,300 bp` moisture, `3`–`5 yr` ambient shelf life, `<= 313,150 mK` cold stone mills).
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** `CLT`/`TTC` trusts lock a hard **`<= 200 m` barrier-free hearth isochrone** (`<= 400 bp` ramps, `1` ground-floor corner hearth per `150`–`300` neighbors, unbuilt `BIOME-03` corner garages converted every `180`–`200 m` with `90 d` cellars) linked to **`BIOME-05`/`02` rail-spur Ring 3 Grain Silos & Cold Stone Mills** sited safely outside `100 yr` meanders (`>= 100 m` mainstem setbacks). Contour keyline sponges (`>= 50 g/kg` humus, `160,000 L/ha` stored per `100 bp` carbon) hold river nitrate `< 5 mg/L` while dawn `110 kj_per_t_km` solar barges (`<= 550 cB`) and `160 kj_per_t_km` electric rail run `<= 150 km` returnable tiffin loops (`singleUsePackagingMassMg == 0` + `Mu` compost backhaul).
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Tripartite drought-grain compacts (`Treaty_CID`) connect humid plains (`NBIOME-06`/`08`) with rain-shadow drylands (`NBIOME-03`/`05`) using `<= 1,300 bp` moisture unmilled berries (`<= 150 bp` equatorial spoilage) under hard **Craton Laterite Export Ceilings (`NBIOME-01`/`02`)**, **Pleistocene Clay Aquitard Limits (`NBIOME-04`/`08`)**, `< 50 bp/decade` zero-mine phosphorus closure, and the non-overrideable **`500 bp` Constitutional Culinary Low-CG Ballast Floor** (`25 t/yr` spices/cacao + `100 t/yr` olive-oil stoneware crocks per `50,000` residents) fueling `180 d` larders and `NBIOME-12` estuary healing.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["Dual-Domain Hearth & Homestead (10,000 bp Baseline, 0 Token Mint)"]
        O2["Bigelow F_0, BBS+ Allergen Hard-Stop & >= 30 d Helminth-Break Flocks"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1["<= 200 m Walkable Hearths & Ring 3 Rail-Spur Cold Stone Mills"]
        T2["Keyline Sponges (< 5 mg/L Nitrate) & <= 150 km Dawn Barge Milk-Runs"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1["Craton Export Ceilings, Aquitard Caps & < 50 bp/dec Zero-Mine P"]
        E2["500 bp Culinary Ballast Floor & <= 1,300 bp Drought Grain Swaps"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (0 kg Export on Drought) & Estuaries"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"GN 1/1 Harvests & Mu Biochar/Struvite Backhaul"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Non-Coercive Treaty_CID + <= 313,150 mK Mills"| E2
    E2 -->|"180 d Larders & 45 d Doldrum Buffers"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero live commodity exchanges, supermarket feeds, or health-insurance databases ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** `2,000 km` fossil supermarket chains leave towns `72 h` from empty shelves during highway washouts, isolate single parents and elders in nightly kitchen drudgery, replace freshly baked staples with ultra-processed loaves, and expose celiac or anaphylactic neighbors (`mask != 0`) to opaque cross-contamination inside commercial catering.
* **Failure to Supporting Ecology & Lithosphere:** Continuous plow agriculture bleeds `20,000 kg/ha/yr` of valley topsoil and `40 mg/L` fertilizer nitrates into drinking wells and choked `NBIOME-12` lagoons, while confined grain-fed animal lots concentrate slurry above permeable alluvial gravels and karst conduits.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** Export monocultures drain grain out of drought-stricken basins to high-bidding distant ports, converting meteorological dry spells into speculative famines while bankrupting regional grain millers and coastal spice traders.
* **Failure to Supporting Ecology & Lithosphere:** Shipping unbuffered grain and feedlot soy off ancient tropical shields (`NBIOME-01`/`02`) strips millennia of accumulated phosphorus inside decades, overdrafts deep Pleistocene clay aquitards (`NBIOME-04`/`08`) into irreversible land subsidence, and expands marine dead zones around every river mouth (`NBIOME-12`).

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. Keyline Watershed Foodsheds, *The Homestead* & Zero-Grain Silvopasture (`Towns`)
* **Keyline Sponges & Zero-Nitrate Runoff:** Replacing plows with contour keyline subsoiling, cover-cropped grain alleys, and `Mu` biochar/struvite return builds `>= 50 g/kg` fungal humus (`160,000 L/ha` water storage gain per `100 bp` organic carbon), dropping basin river nitrate strictly `< 5 mg/L` (down from `40 mg/L`).
* **Permaculture `Zone 0`–`5` & Potato Loop (`VegetativePotatoAndTuberGuildIntent`):** *The Homestead* sites daily herbs (`WheeledYearRoundHerbPlanterBlueprintV50`) at `Zone 0`/`1`, no-dig straw-mulch potatoes (`tuberMultiplicationYieldRatioBp >= 80,000`, `1,250 bp` cool dark `90 d` cellar reserve, `0` lux solanine exposure) + peas/comfrey/marigolds at `Zone 2`, rain-fed storage grains at `Zone 3`, food forests at `Zone 4`, and `>= 2,000 bp` untouched **`Zone 5` native pollinator sanctuary** at the perimeter.
* **Helminth-Break Silvopasture (`humanEdibleGrainFedMg == 0`):** `3`-stage mobile Egg-Mobiles (`MobileChickenTractorAndEggMobileBlueprintV50`, rooster-free `<= 520 cB`) trail `3 d` behind potato harvests on `BSFL` kitchen scraps (`0 mg` human grain) and rotate across tree-shaded orchards on mandatory **`>= 30 d` helminth-break rest cycles**, eliminating synthetic dewormers and antibiotics cleanly.

### 3.2. Walkable Corner Hearths, Ring 3 Rail-Spur Silos & Milk-Run Radius (`Towns`)
* **Walkable Hearth Isochrone (`CLT`/`TTC`):** Across all `7` Rio Claro towns (`BIOME-01`..`06`), every dwelling stands inside **`<= 200 m` barrier-free walk** (`<= 400 bp` ramp slope, zero arterial crossings) of a `Gamma` corner bakery/hearth (`1` hearth per `150`–`300` residents), created by converting corner `BIOME-03` garages every `180`–`200 m` alongside `6,000 um` baking-steel ovens (`573,150`–`693,150 mK`) and `90 d` earth-bermed root cellars.
* **Ring 3 Rail-Spur Silos & Dawn Barges:** Large-volume Ring 3 whole grain berries (`<= 1,300 bp` moisture, `3`–`5 yr` storage) and cold stone mills (`<= 313,150 mK` burr output, `150`–`200 bp` bran routed straight to mushrooms/`BSFL`) anchor at `BIOME-05`/`02` rail spurs outside `100 yr` meander belts (`>= 100 m` mainstem setbacks). Perishable produce and hot/cold `Gastronorm GN 1/1` tiffins stay strictly **`<= 150 km`** from harvest on dawn `110 kj_per_t_km` solar barges (`<= 550 cB` / `<= 450 cB` nesting) and `160 kj_per_t_km` electric rail with `singleUsePackagingMassMg == 0` and `Mu` compost backhaul.

### 3.3. Lithospheric Stoichiometry, Craton Ceilings & Aquitard Conservation (`Earth`)
* **Parent-Rock Mineralogy & Craton Export Ceilings (`NBIOME-01`/`02` vs. `NBIOME-10`/`08`):** Young volcanic arcs (`NBIOME-10`) and glacial loess plains (`NBIOME-08`) regenerate mineral-dense andisols and mollisols, whereas ancient craton shields (`NBIOME-01`, `02`) sit on hyper-weathered laterites stripped of apatite. `F_eco` hard-caps craton shield food exports strictly to carbon-hydrogen-oxygen dense tree oils, Brazil/cashew nuts, resins, and cacao while retaining mineral ash and seed cake inside the basin.
* **Pedogenesis & Zero-Mine Phosphorus Closure (`< 50 bp/decade`):** Natural soil formation (`5`–`20 mm/century`) cannot survive industrial erosion (`500`–`2,000 mm/century`). Earth governance closes P within `< 150 km` watersheds via `>= 9,000 bp` `Mu` `UDDT`/struvite recovery plus **zero-mine remineralization**—crushed basaltic aggregate quarry fines (`Xi`/`Beta` byproduct) and `NBIOME-12` estuarine struvite pellets (`>= 2,000 bp` elemental P) covering residual `< 1,000 bp` losses without opening new phosphate strip mines.
* **Permanent Clay Aquitard Protection (`NBIOME-04`/`08`):** Overpumped Pleistocene clay aquitards undergo irreversible pore collapse (`10`–`150 mm/yr` ground sinking). Agricultural irrigation caps strictly at renewable phreatic recharge (`mm/yr`) backed by `365 d` sand dams.

### 3.4. Historical Polycultures, Drought Grain & Constitutional `500 bp` Culinary Ballast (`Earth`)
* **Famine-Proof Evolutionary Design:** Industrial cloned monocultures fail violently (Ireland's `5 yr` *Lumper* potato collapse across `NBIOME-06`, Roman `NBIOME-05` grain latifundia exhaustion, modern hypoxic estuaries), whereas polycultures endure millennia (Mesoamerican `3,000 yr` *milpa* bean-maize-squash guilds, Andean `NBIOME-10` `3,000`-cultivar tuber mosaics, Amazonian `200 cm` *terra preta* fertile after `2,000 yr`).
* **Whole Berries + Constitutional `500 bp` Culinary Low-CG Ballast Floor (`R4`):** Inter-basin solidarity harvests ship solely as unmilled whole grain berries (`<= 1,300 bp` moisture, `3`–`5 yr` stability, `<= 150 bp` equatorial `NBIOME-01` voyage spoilage) ground locally on `<= 313,150 mK` stone burrs, while Regional sea salt pans (`NBIOME-03`/`05`/`12`) travel by barge/rail. Every ocean `Treaty_CID` catamaran voyage locks **`500 bp` low-CG deck ballast** for stoneware olive-oil crocks (`~100 t/yr`) and sealed spice/cacao drums (`~25 t/yr` per `50,000` residents, `<= 1,000 bp` moisture, `0 kJ` cooling, `365`–`730 d` life), stabilizing twin hulls below `Stage 1A` timber frames and buffering `180 d` community larders through `45 d` doldrums.

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** Unconditional nourishment (`B_baseline = 10,000 bp`, `domesticCareTokenMinting == 0`), pea/bean soup with pillowy crispy-crust French bread (`5,200`–`6,000 mpH`, `>= 4,500 mm3/g`, `<= 1,200 um`), isolated Celiac `mask: 0` pans, `BBS+` NFC anaphylactic locks (`0` PII leaks), and `<= 900 min/wk` crew rotation.
  * **The Bedrock:** `<= 200 m` walkable hearths (`<= 400 bp` ramps), Ring 3 `<= 1,300 bp` grain silos + `<= 313,150 mK` stone mills, Bigelow `F_0` thermal/pH hardware interlocks (`>= 347,150 mK`, `<= 4,600 mpH`), `>= 30 d` helminth-break Egg-Mobiles, `110 kj_per_t_km` solar barge milk-runs, `500 bp` pelagic ballast, and zero-mine P closure.
  * **The Soul:** `8,500 bp` trusted staples beside `1,500 bp` *montage* feasts (artisan pasta, hearth pizza, heritage orchard tarts), transforming everyday hunger anxiety into convivial tables linking growers, bakers, and travelers.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Displays `(a)` `< 200 m` hearth walk coverage gaps, `(b)` `90 d`–`180 d` cellar & Ring 3 grain days remaining, `(c)` `< 150 km` dawn barge & rail spur freshness lines, `(d)` `500 bp` spice/oil maritime ballast cadence (`<= 45 d` doldrum buffer), and `(e)` Avatar basin location & travel `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro Hearths & Ring 3 Mills)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Virtual L7 Silo & Health Permit Friction** | `1`–`6 mo` | `col-adversaryd` `VLAN 40` municipal restaurant/grain zoning challenges a `BIOME-05` rail-spur Ring 3 grain silo & corner hearth; *Lei 14628/2023* / UUNAA food-club carapaces + SHACL `<= 200 m` audits ratify construction. | Opens first corner French-bread hearth (`T1` -> `T2`). |
| **Beat 2 — Flour Dust & Celiac Cross-Contact Pushback** | `1`–`2 yr` | Residents flag stone-mill dust near housing and gluten contamination; cooks isolate `GN 1/1` Celiac `mask: 0` bays, seal cold stone burrs inside `Alpha` `6`-module dust hoods, and deploy `<= 30 d` Egg-Mobiles. | Shifts vignette into `T2`–`T3` clean stone-mill hearths. |
| **Beat 3 — `180 d` Sovereignty & Calm Glide** | `2`–`5 yr` | Ring 3 silos (`<= 1,300 bp` berries), keyline sponges (`>= 50 g/kg`), and dawn barge tiffins erase `72 h` food panic across all `7` towns, letting seasonal meals glide autonomously. | Accelerates timeline cleanly into `T4`–`T5` harvest tables. |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Fluorescent fast-food drive-thrus, plastic-wrapped bleached bread on metal shelves, eroding monoculture dust clouds, and algae-choked green drainage ditches (`40 mg/L` nitrate). |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: unbuilt `BIOME-03` corner garages venting warm sourdough steam every `180 m`, straw-mulched potato beds beside porch steps, and brushed steel NFC tiffin lockers. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: `<= 313,150 mK` granite mills humming smoothly beside rail spurs, dawn solar barges unloading washed kale crates (`< 150 km`), and `Egg-Mobiles` gliding under chestnut trees. |
| **`T4` (`D_t 501`–`3,500`)** | Coherent foodshed: clear spring-fed creeks `< 5 mg/L` nitrate running past `Zone 5` wild pollinator belts, `90 d`–`180 d` cellar crocks stocked, and catamaran spice sacks docking at timber quays. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: evening long tables outside limestone corner bakeries breaking crackling French loaves into herb-topped pea soup while **stoneware olive-oil crock & sourdough jar Keepsake Anchors** glow beside calm lagoons. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-GAMMA-KITCHEN`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Inside Rio Claro's `<= 200 m` walk (`<= 400 bp` ramp), supper smells of thyme-simmered pea-and-potato soup paired with crackling-crust pillowy French bread (`5,200`–`6,000 mpH` poolish, `>= 4,500 mm3/g` fluff, `<= 1,200 um` crust) and bronze-die pasta (`<= 1,250 bp` moisture), milled cool (`<= 313,150 mK`) from Ring 3 whole grain berries (`<= 1,300 bp`, `3`–`5 yr` life). Tapping a porcelain-quiet `BBS+` NFC locker protects Celiac (`mask: 0`) and anaphylactic neighbors with `0` PII exposure and `domesticCareTokenMinting == 0`. At `100 yr` Earth scale, `500 bp` pelagic ballast brings fragrant cardamom, cocoa, and cold-pressed olive oil without refrigeration to season deep-winter root stews. |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | Batch communal hearths, `Bigelow` automated thermostats, and rotating dish/milk-run shifts free isolated households from nightly solo prep, holding necessary kitchen stewardship within `<= 900 min/wk` (`15 h/wk`). |
| **3. Failure Taste & Shock Buffers** | If a `2 yr` regional drought or road washout hits, `90 d`–`180 d` berry silos, cellar potatoes (`1,250 bp` seed lock), `>= 30 d` Egg-Mobiles, and `SUSPENDED_LOCAL_FLOOR_GUARD` (`0 kg` forced export) hold nourishing hot soup and bread steady—no watered gruel or sudden shortages. |
| **4. Daily Joy** | Snipping fresh parsley off the **Wheeled Herb Planter** straight into simmering broth, hearing French bread crackle as it cools, and unsealing an oceanic olive-oil crock in midwinter alongside neighbors. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Gamma Lenses run locally or via `col-commonsd` + `col-gatewayd` over `0x01`/`0x02` state, enforcing `HTTP 405` on direct `L1`–`L5`/`L7` writes and Deterministic Read-Back with zero dietary PII broadcast.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | ***The Pantry* & Zero-Knowledge Allergen Slate** (`r0:local_only`, `tiffin:dispense`) | Computes Arrhenius pantry TTLs locally; emits anonymous `12 h` `AnonymousAppetiteLeaseV50` (auto-throttling weekend detours with `0` calendar surveillance); proves `BBS+` allergen set-disjointness (`mask == 0` -> anaphylactic hard-stop). |
| **`Towns` (`R3`–`R4`)** | **The Bakery / Hearth & Ring 3 Grain/Mill Ledger** (`hearth:steward`) | Localizes baker `%`/`°C`/`cups` to `bp`/`mK`/`mg`; splits `8,500 bp` staples / `1,500 bp` *montage*; enforces Bigelow `F_0` (`>= 347,150 mK`/`120,000 ms`, retort `>= 394,150 mK`, `<= 4,600 mpH`), `<= 1,300 bp` berries, and `<= 313,150 mK` stone milling. |
| **`Towns` (`R3`–`R4`)** | **Kitchen Table, *The Homestead* & Keyline Lens** (`/api/l6/v1/horizons/{watershed,corridor}`) | Pre-flight rejects plans breaching `<= 200 m` hearth walks / `<= 400 bp` ramps, `>= 2,000 bp` `Zone 5` floors, `humanEdibleGrainFedMg == 0`, `>= 30 d` helminth-break pastures, `<= 150 km` fresh radius, or `100 yr` floodplain/nitrate locks (`< 5 mg/L`). |
| **`Earth` (`R5`–`R6`)** | **Paleo-Biome, Aquitard & Craton Stoichiometry Lens** (`/api/l6/v1/horizons/planetary`) | Enforces `NBIOME-01`/`02` Craton Laterite Export Ceilings, `NBIOME-04`/`08` Pleistocene clay aquitard limits, `>= 9,000 bp` / `< 50 bp/dec` zero-mine P closure, and `SUSPENDED_LOCAL_FLOOR_GUARD` during droughts. |
| **`Earth` (`R5`–`R6`)** | **Intermodal Pantry, Culinary Ballast & Cultivar Lens** (`/api/l6/v1/horizons/diplomacy`) | Locks `500 bp` low-CG spice/oil pelagic deck ballast (`365`–`730 d`), verifies `<= 150 bp` unmilled grain transit spoilage, clears `k >= 3` drought swaps (`Treaty_CID`), and reads one-way `R6` cultivar/Bigelow feeds. |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Dual-Loop Bakery & Sovereign Appetite (`V_i(t) = 10,000 bp + R_i(t)`):** Governance voice covers the active $N_s$ hearth/cultivation stewards (preventing single-baker capture via $B = 10,000\,\mathrm{bp}$), while the $N_p$ community eaters shape the `8,500 bp` staple / `1,500 bp` *montage* mix organically through unlinkable `AnonymousAppetiteLeaseV50` demand vectors and shelf clearance load cells (`domesticCareTokenMinting == 0`).
* **Local Larder Priority (`SUSPENDED_LOCAL_FLOOR_GUARD`):** Neither `R4` bioregional boards nor `R5` continental `Treaty_CID` compacts may extract a single kilogram of grain, oil, or legumes when a watershed dips below `F_eco + B_baseline` or its `90 d`–`180 d` emergency cellar floor—triggering deterministic `k >= 3` failover from abundant sister regions.
* **Ceremonial `Psi` Fission & Non-Coercion (`r5R6ZeroTerritorialCoercionVerified == true`):** Shared Ring 3 silos, open seed commons (*sementes crioulas*), and `BBS+` dietary schemas remain mutually portable and non-blockadable across any peaceful `Scenario Psi` partition.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Live L7 Data`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | Ring 4 bulk sea-salt & start-up grain GPO via `l6_l7.sock` (`legacyFoodImportShareBp` tracked in `D_t`); `PNAE`/`PAA` (*Lei 11947/2009*) & transitional cottage-food sales strictly above `F_eco + B_baseline` auto-halting at `Phi_t = 0`. | Virtual port customs clearance for `500 bp` spice/oil crocks & drought berry relief inside `col-adversaryd` `VLAN 40` DES (`H-SBR-7`). | `domesticCareTokenMinting == 0`; `singleUsePackagingMassMg == 0`; scrubbed bulk GPOs (`0` household dietary/medical PII leaked across `l6_l7.sock`). |
| **2. Purely Defensive Shielding** | **UUNAA Section 6 Private Food-Club, *Lei das Cozinhas Solidarias 14628/2023* & *Lei 10711/2003*:** Shields neighborhood non-commercial tiffin sharing, corner bakeries, and heritage seed exchange against commercial licensing harassment or HOA yard bans. | Patent-immune public-domain seed sovereignty & non-seizure protection over `180 d` community grain reserves during commercial insolvencies. | Unconditional `BBS+` health privacy; `< 100 ms` KMS wipe on node sunset without destroying living seed vaults. |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Dual-Domain Genesis & `6`-Gate Decommission (`GammaCultivationNode` + `GammaHearthNode`):** Boots `Stage I` stoves/cisterns wrapped in auxiliary Layer 2 PT100, pH, and VWC probes (`<= 550 cB` / `<= 680 cB` hearth bay, `<= 150 d` cold-start reserve), graduates across `Stage II` open RISC-V PID ovens to `Stage III` induction hearths, and enforces `6`-Gate Decommission: harvesting standing crops cleanly, backing up *sementes crioulas* + living *poolish*/*levain* starters, relocating Egg-Mobiles gently (`Scenario Eta`), sealing plots under nitrogen-fixing cover crops (zero bare soil), closing Ring 4 GPO accounts (`0` PII leaks), and wiping KMS keys in `< 100 ms`—while `PlanetaryLighthouseBroadcastIntent` publishes open cultivar genomes, Bigelow `F_0` curves, and `BBS+` allergen `@context` via one-way `R6` optical diodes (`lighthouseOutboundOpticalDiodeWriteProtected == true`).
* **Natural Biome Coupling:** Anchors cool grain storage and polycultures in `NBIOME-06`/`08`/`05`, `<= 313,150 mK` stone milling and terrace polycultures in `NBIOME-10`, restricts `NBIOME-01`/`02` craton exports to C-H-O lipids/nuts/cacao, guards `NBIOME-04`/`08` clay aquitards, and ends `NBIOME-12` hypoxic runoff (`< 5 mg/L`).
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Raises `WATERSHED_HYDROLOGIST` and **`TRAIT_BIOTIC_PUMP_VISIONARY`** successors (`active_reputation_bp <= 1,500 bp` post-`Wisdom_Anchor`) pairing agroecology with culinary abundance.
  * *Low Cultivation / Neglect (`< 4,000 bp`):* Nitrate blooms or empty dry-season larders stochastically elevate agrarian reform and soil-healing successors.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, watershed_f_eco_bp)`. If Rio Claro encounters severe drought (`< 90 d` larder headroom), `Earth` deterministically replays from `towns_epoch_tick` (`SUSPENDED_LOCAL_FLOOR_GUARD` halting exports and mobilizing `k >= 3` drought grain swaps), writes an **`Iota` Rag-Paper Chronicle Revision**, and blooms **Rio Claro Keepsake Anchors** (stoneware olive-oil crocks and stoneware sourdough starter jars) from muted sepia to warm terracotta color.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Walkability, Safety & Silvopasture Floors** | **Deterministic** | `B_baseline = 10,000 bp`, `domesticCareTokenMinting == 0`, `<= 200 m` hearth (`<= 400 bp` ramp), Bigelow `F_0 >= 347,150 mK`/`120,000 ms`, `<= 4,600 mpH`, `humanEdibleGrainFedMg == 0`, `>= 30 d` helminth-break, `< 5 mg/L` nitrate, `<= 150 km` fresh radius. |
| **Watershed Drought or Blight (`towns_watershed_drought_or_blight`)** | **Stochastic** | `base_hazard_rate_bp = 2,600`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5,500` (`bioregion_f_eco_bp`, keyline carbon), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 2,300`, `variance = 1,200`. |
| **Ring 3 Grain Spoilage or Mill Fault (`towns_ring3_grain_spoilage_or_mill_fault`)** | **Stochastic** | `base_hazard_rate_bp = 1,800`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6,000` (`stage3_fleet_ratio_bp`, `<= 1,300 bp` grain discipline), `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 1,600`, `variance = 900`. |
| **Virtual L7 Ring 4 Supply/Salt Shock (`towns_l7_ring4_salt_or_supply_shock`)** | **Stochastic** | `base_hazard_rate_bp = 2,100`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5,000`, `peer_weight_bp = 5,000`, `max_nudge_delta_bp = 1,900`, `variance = 1,000` + `col-adversaryd` DES. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Craton, Aquitard & `500 bp` Culinary Ballast** | **Deterministic** | `NBIOME-01`/`02` C-H-O-only exports, `NBIOME-04`/`08` phreatic caps, `< 50 bp/decade` P loss, `<= 1,300 bp` berries (`<= 150 bp` equatorial loss), `500 bp` pelagic spice/oil ballast (`25` + `100 t/yr` per `50,000` residents), `SUSPENDED_LOCAL_FLOOR_GUARD`. |
| **Continental Drought Grain Strain (`earth_continental_drought_grain_strain`)** | **Stochastic** | `base_hazard_rate_bp = 2,900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6,000` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 2,700`, `variance = 1,500`, default `REGULATORY_FRICTION` (`+800 bp`). |
| **Intermodal Grain Spoilage / Rupture (`earth_intermodal_grain_spoilage_or_rupture`)** | **Stochastic** | `base_hazard_rate_bp = 2,100`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5,500` (`stage3_corridor_ratio_bp`), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 1,900`, `variance = 1,200`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` deterministic replay across `40 yr` (`Towns`) and `300 yr` (`Earth`).
* **`HG2`:** Zero household dietary, allergen, or medical flags leave `R0` (`BBS+` set-disjointness only).
* **`HG3`:** `B_baseline = 10,000 bp`, `domesticCareTokenMinting == 0`, `r5R6ZeroTerritorialCoercionVerified == true`, non-hereditary `<= 1,500 bp` successors.
* **`HG4`:** Keyline soil sponge growth, `<= 1,300 bp` berry storage discipline, and `stage3_corridor_ratio_bp` monotonically reduce drought and spoilage priors above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Craton/aquitard ceilings, `< 50 bp/dec` zero-mine P, `500 bp` culinary ballast, `>= 30 d` helminth-break pastures, and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); zero live L7 ingestion (`H-SBR-7`); `singleUsePackagingMassMg == 0`.
