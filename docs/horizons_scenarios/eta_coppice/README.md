# Macro Scenario Eta: Regenerative Agroforestry, Rotational Coppice & Continental Biotic Pumps (`SCN-ETA-COPPICE`)

* **Canonical Scenario ID:** `SCN-ETA-COPPICE` (Matches [docs/scenarios/eta_coppice/README.md](../../scenarios/eta_coppice/README.md) 1-to-1)
* **Horizontal Wave:** `Wave D` (Regenerative Land, Extraction, Materials & Architecture)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `NBIOME-10` cloud-forest headwaters feeding `NBIOME-06` core & `NBIOME-05` coppice belts -> `NBIOME-12` estuary)
* **Primary Planetary Natural Biomes:** `NBIOME-01`, `02`, `05`, `06`, `07`, `09`, `10` (defending equatorial `NBIOME-01` Biotic Pumps above the `7,500 bp` savannization cliff and stabilizing steep `NBIOME-10` talus slopes)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/eta_coppice/README.md](../../scenarios/eta_coppice/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Eta replaces industrial clearcutting, CCA-toxic pressure-treated wood, and wild-stand stripping with **multi-decade regenerative silviculture and planetary rainfall stewardship**:

* **Oasis Foundation (`R0`–`R2`):** Couples **Domain A (`EtaSyntropicCoppiceAndKilnNode`)** and **Domain B (`EtaForestApothecaryAndMycologyNode`)**: `9,400 bp` silent `DORMANT` phenological state machines waking stewards only on winter sap dormancy (`soilDormancyTempMaxMk <= 278,150 mK`) or kiln cure completion; `5`–`25 yr` rotational coppice (`<= 7,000 bp` harvest, `basalAreaNetGrowthMinBp >= 2,000 bp`); unbreakable **`Mother-Tree Sanctuary Polygons` (`ERR_MOTHER_TREE_SANCTUARY_VETO`, `motherTreeSanctuaryOverlapCount == 0`, `>= 8,000 bp` canopy)**; **`1-in-4` Ethical Wild-Foraging Cap (`wildForagingQuotaMaxBp <= 2,500 bp`)** leaving `>= 75%` untouched for wildlife and spore regeneration; solar dehumidification kilns curing structural lumber (`<= 1,200 bp` moisture) and tonewood (`<= 800 bp`); `2`-sign dual-assay Forest Apothecary (`amatoxin == 0 ng`, heavy metals `< 100 ppb`); avian nesting silence (`<= 650 cB`); `UCEA`/`RPPN` easements slashing property taxes `70`–`100%`; and `P4` **`AnonymousForagerAndApothecaryPassV50`**.
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** Locks `NBIOME-10`/`06` headwaters and `>= 100 m` mainstem / `>= 30 m` tributary buffers into perpetual `RPPN`/`UCEA` easements; pairs `BIOME-05`/`06` railhead solar kilns (`<= 1,200 bp`) with `5`–`25 yr` chestnut, black locust, willow & oak coppices delivering `4,000 mK` summer canopy cooling and **Benign Sponge Recharge** (`<= 1,500 bp` wet-season runoff dip + `>= 8,000 bp` dry-season baseflow + `>= 0 mm/yr` shallow water table).
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Secures deep root shear cohesion across `NBIOME-10` talus slopes (`5`–`15 mm/century` regolith genesis) and leaves slash/ash in situ across hyper-weathered `NBIOME-01`/`02` craton shields; defends equatorial **`NBIOME-01` Biotic Pumps** (`1,800`–`4,500 mm/yr`, `950,000 mg C/m2/yr`, `8,600 bp` fragility) above the **`7,500 bp` savannization cliff** (`>= 8,000 bp` contiguous canopy pumping `3,000 km` flying rivers into `NBIOME-02`/`08`) through non-coercive downwind **Moisture-Shed Compacts (`Treaty_CID`)** while pelagic vessels haul strictly low-mass tonewood (`<= 800 bp`), resin/tannins (`Nu`), and assayed botanicals (`Chi`/`Gamma`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["9,400 bp DORMANT Coppice (<= 278,150 mK) & Mother-Tree Veto"]
        O2["1-in-4 Foraging (<= 2,500 bp), Solar Kilns & 0 ng Amatoxin Bench"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1["NBIOME-10/06 RPPN Buffers & <= 7,000 bp Coppice Railhead Kilns"]
        T2["Benign Sponge Recharge (<= 1,500 bp Wet / >= 8,000 bp Dry Flow)"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1["NBIOME-01 Biotic Pumps (>= 8,000 bp Canopy, 3,000 km Flying Rivers)"]
        E2["Moisture-Shed Treaty_CID Compacts & Craton Slash Retention"]
        E3["Tonewood/Botanical-Only Exports & HYDROLOGIST Lineages"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Kiln Stock to Alpha/Xi & Tannins to Nu"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Non-Coercive Theta/Alpha/Chi Reciprocation"| E2
    E2 -->|"Temptation Clearcut Refusal & R6 Phenology Diodes"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero commercial timber futures, pesticide sprayers, or pharmaceutical patent registries ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** Rural townships depend on distant fossil-gas lumber kilns and CCA-treated timber unsafe for compost or nurseries; property tax treadmills force landowners to liquidate multi-decade oak and chestnut groves; unassayed commercial herbal supplements poison families with heavy metals and misidentified fungi.
* **Failure to Supporting Ecology & Lithosphere:** Industrial clearcutting + glyphosate plantations strip `NBIOME-10` slopes (`> 150 NTU` mudslides), starve summer river baseflow below `8,000 bp`, eradicate wild medicinal herbs and mycorrhizal hubs, and build even-aged pine fuel ladders driving `Upsilon` crown megafires.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** After regional cyclones or fires, centralized timber decrees force clearcuts inside sacred old-growth groves, destroying multi-century perennial food forests for short-term plywood quotas while displacing traditional seed-keepers (*raizeiros*).
* **Failure to Supporting Ecology & Lithosphere:** Deforesting `NBIOME-01` rainforests below the `7,500 bp` savannization cliff collapses biotic evapotranspiration—desiccating inland `NBIOME-02`/`08` prairies `3,000 km` downwind inside two centuries while stripping nutrient cations off ancient cratons and destabilizing volcanic/granitic headwater cliffs.

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. `Mother-Tree` Canopies & Benign Sponge Recharge (`Towns`)
* **Inviolable Headwaters (`ERR_MOTHER_TREE_SANCTUARY_VETO`):** `NBIOME-10`/`06` headwaters and `>= 100 m` mainstem / `>= 30 m` tributary riparian zones carry an unamendable SHACL lock protecting `>= 8,000 bp` contiguous canopy and nesting birds (`<= 650 cB`). Rotational `5`–`25 yr` coppices (`<= 7,000 bp` harvest, `basalAreaNetGrowthMinBp >= 2,000 bp`) open strictly during multi-day winter dormancy (`<= 278,150 mK`).
* **Benign Sponge Recharge vs. Hoarding (`<= 1,500 bp` Wet / `>= 8,000 bp` Dry):** Keyline agroforestry lowers summer courtyard temperatures `4,000 mK` while proving **Benign Sponge Recharge**: wet-season runoff dips `<= 1,500 bp` from canopy interception and root sponge soaking while dry-season weir baseflows hold `>= 8,000 bp` and shallow water tables rise (`>= 0 mm/yr` piezometric head)—sharply distinct from dam hoarding (`< 8,000 bp` downstream + `< 0 mm/yr` head).

### 3.2. `RPPN`/`UCEA` Easements, Railhead Solar Kilns & `P4` Foraging (`Towns`)
* **Settlement Easements & Tax Shielding (`70`–`100%` Reduction):** Across all `7` Rio Claro towns, woods enroll in statutory **`RPPN`/`UCEA`/`Designated Forest Land`** easements permanently barring commercial clearcut or subdivision.
* **Solar Dehumidification Kilns & Apothecary Benches:** Timber moves gently from winter coppices to `BIOME-05`/`06` railhead solar kilns (`<= 1,200 bp` *Kigumi* timber, `<= 800 bp` tonewood for `Lambda`), while `2`-sign Forest Apothecary benches verify `amatoxin == 0 ng` and `< 100 ppb` metals for both Guild batches and walk-in traditional foragers (`P4` `AnonymousForagerAndApothecaryPassV50`).

### 3.3. Bedrock Slope Cohesion & Craton Nutrient Retention (`Earth`)
* **Deep Root Shear Lock (`NBIOME-10`):** Maintaining `>= 8,000 bp` `Mother-Tree` root systems anchors steep `NBIOME-10` colluvium and volcanic ash slopes against catastrophic debris slides, pacing harvests strictly slower than `5`–`15 mm/century` granitic regolith formation.
* **Ancient Craton Stoichiometry (`NBIOME-01`/`02`):** Hyper-weathered craton laterites hold nutrients almost wholly in living biomass and top `200 cm` humus; leaving coppice slash, bark, and fungal decay in situ prevents permanent base-cation exhaustion.

### 3.4. Continental `NBIOME-01` Biotic Pumps & Moisture-Shed Compacts (`Earth`)
* **History Meets Ecology (`3,000 km` Flying Rivers):** Historical deforestation across Mediterranean oak-cedar (`NBIOME-05`) and Atlantic coasts desiccated deep interiors within `200 yr`, whereas multi-strata coppice and chestnut/hazel guilds sustained cool rains indefinitely. Today, `NBIOME-01` evapotranspiration (`1,800`–`4,500 mm/yr`, `950,000 mg C/m2/yr`, `8,600 bp` fragility) demands **`>= 8,000 bp` contiguous canopy** above the **`7,500 bp` savannization cliff** to pump Atlantic/Pacific moisture `3,000 km` inland over `NBIOME-02`/`08`.
* **Moisture-Shed Compacts & Zero Bulk Biomass Exports (`Beta` Corridors):** Under `r5R6ZeroTerritorialCoercionVerified == true`, downwind plains sign non-coercive **Moisture-Shed Reciprocity `Treaty_CID`s** reciprocating `Theta` alloys, `Alpha` kilns, and `Chi` clinic boats for verified `0x01` canopy vitality. Pelagic wind catamarans (`35 kj_per_t_km` aux) export zero bulk timber off cratons—shipping strictly high-craft cured `<= 800 bp` tonewood, resin/bark tannins (`Nu`), and assayed medicinal concentrates.

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** `1-in-4` (`<= 2,500 bp`) peaceful foraging walks (`<= 650 cB` avian quiet), `2`-sign dual-assay mushroom/herb verification (`amatoxin == 0 ng`, `< 100 ppb` metals), `P4` forager testing, and unhurried `<= 900 min/wk` winter coppice rhythms.
  * **The Bedrock:** `9,400 bp` silent `DORMANT` phenological state machines, `<= 278,150 mK` winter dormancy cuts, `5`–`25 yr` coppices (`<= 7,000 bp` / `basalAreaNetGrowthMinBp >= 2,000 bp`), solar lumber kilns (`<= 1,200 bp` / `<= 800 bp`), **Benign Sponge Recharge** (`<= 1,500 bp` wet / `>= 8,000 bp` dry), `NBIOME-10` root slope locks, and `UCEA`/`RPPN` deeds.
  * **The Soul:** Inviolable **`Mother-Tree Sanctuary Polygons` (`ERR_MOTHER_TREE_SANCTUARY_VETO`)**, intergenerational nut groves planted for grandchildren (`Phi`), and continental **Moisture-Shed Compacts**.
* **Earth Crisis Arc (*The Temptation of Emergency*):** After earthquakes or coastal cyclones, emergency lobbies press your Envoy to suspend `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8,000 bp` canopy) for rapid salvage timber—threatening the `7,500 bp` `NBIOME-01` savannization cliff. Refusing coercion unlocks downwind **Moisture-Shed Compacts**, windfall-only `Tier 2` substitution, and patient solar kiln stocks without fracturing planetary rainfall.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Displays `(a)` `Mother-Tree` canopy margins above the `7,500 bp` cliff, `(b)` `9,400 bp` dormant winter coppice vs harvest schedule, `(c)` Benign Sponge hydrographs (`>= 8,000 bp` dry baseflow), `(d)` downwind Moisture-Shed `Treaty_CID` links, and `(e)` Avatar ridge location & travel `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro Headwaters & Kilns)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Virtual L7 Timber Lease & Clearcut Threat** | `1`–`6 mo` | `col-adversaryd` `VLAN 40` commercial loggers & tax assessors pressure `NBIOME-10` headwaters; `RPPN`/`UCEA`/`Designated Forest Land` easements (`70`–`100%` tax cut) + `V_i(t)` ratify permanent sanctuary locks. | Stamps first `Mother-Tree` boundaries (`T1` -> `T2`). |
| **Beat 2 — Builders Demand Green Timber Immediately** | `1`–`2 yr` | `Xi`/`Alpha` crews complain waiting for `<= 278,150 mK` winter cuts and `6`–`18 mo` solar kiln seasoning; `ERR_MOTHER_TREE_SANCTUARY_VETO` + storm windfall salvage + stacked solar kilns prove warp-free `*Kigumi*` precision (`T2`–`T3`). | Shifts vignette into `T2`–`T3` stacked solar timber sheds. |
| **Beat 3 — Sponge Recharge & Flying-River Pact** | `2`–`5 yr` | Cool `4,000 mK` groves lift `BIOME-06` dry-season creeks past `8,000 bp` baseflow, locking `DORMANT` serenity across decades. | Accelerates timeline smoothly into `T4`–`T5` misty springs. |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Eroded red gullies along bald pine monoculture slopes, bitter silt-choked creeks, glyphosate burn strips, and mislabeled unassayed herb bottles under dusty bulbs. |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: living chestnut stools sprouting green coppice poles inside `RPPN` markers while solar kiln collectors warm tidy beech/maple boards at rail spurs. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: twin herbalists signing `amatoxin == 0 ng` apothecary labels cleanly above oak/mimosa tannin barrels (`Nu`) while shiitake logs mist softly under hazel shade. |
| **`T4` (`D_t 501`–`3,500`)** | Coherent forest commons: mossy `NBIOME-10` streams holding `>= 8,000 bp` cold summer trout water beneath towering undisturbed *araucarias* and `7`-strata chestnut orchards. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: towering afternoon flying-river cumulus rising off `NBIOME-01` unbroken green horizons while **coppice tonewood inlays Keepsake Anchors** warm Earth chambers. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-ETA-COPPICE`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Autumn soup pots simmer chanterelles and roasted chestnuts certified safe on the `2`-sign Forest Apothecary bench (`amatoxin == 0 ng`, `< 100 ppb` metals, `<= 2,500 bp` `1-in-4` foraging cap, `P4` `AnonymousForagerAndApothecaryPassV50`), while `>= 8,000 bp` `Mother-Tree` canopies keep kitchen spring water cold (`4,000 mK` shaded air) all dry season long (`>= 8,000 bp` baseflow). Bread peels and dining benches gleam from non-toxic solar-kilned (`<= 1,200 bp`) linseed-oiled coppice oak—never CCA-poisoned lumber. At `100 yr` Earth scale, intact `NBIOME-01` Biotic Pumps keep `3,000 km` inland harvests rain-fed. |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | `9,400 bp` silent `DORMANT` state machines let foresters check winter dormancy and kiln moisture calmly once a season inside `<= 900 min/wk`, with zero forest-ranger policing. |
| **3. Failure Taste & Shock Buffers** | When drought or storm windfall strikes, `Tier 2` storm-salvage routing, `<= 800 bp` tonewood/`<= 1,200 bp` kiln stockpiles, and `>= 8,000 bp` forest sponge springs keep wells and hearths abundant calmly. |
| **4. Daily Joy** | Walking silently (`<= 650 cB`) beneath cool misting canopies with grandchildren to mark next winter's chestnut coppice and bring home verified wild mushrooms for evening broth. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Eta Lenses enforce `motherTreeSanctuaryOverlapCount == 0` via `ERR_MOTHER_TREE_SANCTUARY_VETO`, keep `94%` (`9,400 bp`) of phenological workflows silent `DORMANT`, return `HTTP 405` on direct `L1`–`L5`/`L7` writes, and mandate Deterministic Read-Backs.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | **Agroforestry Coppice & `Mother-Tree` Sanctuary GIS** (`agro:forestry`, `watershed`) | Enforces `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8,000 bp`), `<= 278,150 mK` dormancy Read-Back, `basalAreaNetGrowthMinBp >= 2,000 bp`, `<= 7,000 bp` harvest, `<= 2,500 bp` foraging cap, `<= 650 cB` nesting, and Benign Sponge hydrographs. |
| **`Towns` (`R3`–`R4`)** | **Apothecary Dual-Assay Slate & Solar Kiln Board** (`pharma:assay`, `bpmn:review`) | Requires `2`-sign Read-Back verifying `amatoxin == 0 ng` and `< 100 ppb` metals (free `P4` testing too); tracks `<= 1,200 bp` structural and `<= 800 bp` tonewood kiln cure equilibrium. |
| **`Earth` (`R5`–`R6`)** | **Forest-Corridor Export Cap & Craton Lens** (`/api/l6/v1/horizons/corridor`) | Bars bulk biomass/C/N/P export off weathered `NBIOME-01`/`02` cratons; permits strictly cured `<= 800 bp` tonewood, resin/tannins, and assayed botanical concentrates (`35 kj_per_t_km`). |
| **`Earth` (`R5`–`R6`)** | **Continental Biotic-Pump & Canopy Observatory** (`/api/l6/v1/horizons/planetary`) | Monitors `NBIOME-01` `>= 8,000 bp` canopy margin above the `7,500 bp` cliff (`3,000 km` flying rivers), clears voluntary downwind Moisture-Shed `Treaty_CID`s (`r5R6ZeroTerritorialCoercionVerified == true`), and emits `R6` phenology/apothecary curves. |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Legal Personhood of the Sanctuary Polygon (`V_i(t) = 10,000 bp + R_i(t)`):** Even inside `N_s > R_i(t) + 2` forestry guilds, neither guild vote nor short-term lumber hunger can override `ERR_MOTHER_TREE_SANCTUARY_VETO` (`Tier 3` hard-block) or exceed `2,500 bp` foraging or `7,000 bp` coppice bounds—co-governed with `Phi` Emeritus Sages across generations.
* **Non-Coercive Moisture-Shed Reciprocity (`r5R6ZeroTerritorialCoercionVerified == true`):** Downwind prairies (`NBIOME-02`/`08`) never coerce upwind forest guardians (`NBIOME-01`); instead, Moisture-Shed `Treaty_CID` compacts share medical boats (`Chi`), solar metallurgy (`Theta`), and fabrication (`Alpha`) reciprocally above guaranteed `B_baseline`.
* **Ceremonial `Psi` Fission:** Diverging bioregions split `UCEA`/`RPPN` watersheds cleanly along ridgelines without partitioning contiguous `Mother-Tree` corridors or withholding `Scenario Iota` open seed-prior art.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Timber Clearcut`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | Bare-root cultivar/mycelial spawn import immediately propagated into `Iota` local stool beds (`D_agro -> 0`); specialty solar tonewood/botanical export permitted strictly at `basalAreaNetGrowthMinBp >= 2,000 bp` auto-halting at `Phi_t = 0`. | Virtual `VLAN 40` customs phytosanitary clearance for `<= 800 bp` tonewood & assayed botanical tinctures inside `col-adversaryd` DES (`H-SBR-7`). | Zero bulk raw-log export off cratons; imported germplasm opened immediately via defensive prior-art (`Iota`). |
| **2. Purely Defensive Shielding** | **`UCEA`, `RPPN` & Designated Forest Land Tax Easements (`70`–`100%` Property Tax Cut):** Locks woodland parcels against speculative subdivision while slashing municipal land taxes cleanly. | Open-source cultivar genome defense against agro-chemical biopiracy patents & anti-blockade apothecary exemptions. | `motherTreeSanctuaryOverlapCount == 0`; `amatoxin == 0 ng` public safety verification; `< 100 ms` KMS wipe leaving living woods protected forever. |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Dual-Domain Genesis (`EtaSyntropicCoppiceAndKilnNode` + `EtaForestApothecaryAndMycologyNode`) & `6`-Gate Decommission:** Boots `9,400 bp` `DORMANT` state machines, `Mother-Tree` locks, `<= 278,150 mK` winter probes, solar kilns, `<= 2,500 bp` foraging counters, `2`-sign apothecary benches, and Day-0 `P4` forager testing; graduates via `Stage II` open electric sawmill/kiln controllers & `Iota` tissue-culture self-reliance (`10,000`-tick accelerated multi-decade Oasis canaries); and executes **`6`-Gate Ecological-Continuity Sunset**: elevating coppices permanently into irrevocable `RPPN`/`UCEA` sanctuary status (`0` clearcut/subdivision), transferring multi-decade `DORMANT` stool state machines cleanly to peered `Eta`/`Phi` sages, finishing active kiln timber cures (`<= 1,200 bp` / `<= 800 bp` -> `Xi`/`Lambda`) & assayed extracts, archiving live mycelial slants and seed records in `Iota`, settling `BCC` to `0` (`Upsilon` firebreaks updated), and zeroizing KMS keys in `< 100 ms`.
* **Natural Biome Coupling:** Anchors `NBIOME-01` Biotic Pumps (`>= 8,000 bp` canopy feeding `3,000 km` flying rivers), protects `NBIOME-10` talus shear cohesion, preserves `NBIOME-07`/`09` old-growth (`840,000`/`410,000 mg C/m2/yr`), retains slash on `NBIOME-01`/`02` cratons, and sustains `NBIOME-05`/`06` coppice sponges (`<= 650 cB`).
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Drives `eta_ecological_vitality_bp`, raising **`WATERSHED_HYDROLOGIST`** and **`TRAIT_BIOTIC_PUMP_VISIONARY`** stewards (`active_reputation_bp <= 1,500 bp` post-`Wisdom_Anchor`).
  * *Low Cultivation / Clearcut Overshoot (`< 4,000 bp`):* Dropping below `8,000 bp` canopy/baseflow surfaces hydrological-restoration and sanctuary-law stewards.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, eta_ecological_vitality_bp)`. If Rio Claro trips `ERR_MOTHER_TREE_SANCTUARY_VETO` against an external timber requisition (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Earth` replays deterministically from `towns_epoch_tick` shifting builds to storm windfall & peer `k >= 3` coppice kilns cleanly, writes an **`Iota` Rag-Paper Chronicle Revision**, and blooms **Rio Claro Keepsake Anchors** (**coppice tonewood inlays**) from dry sepia to honeyed grain.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Sanctuary, Dormancy & Apothecary Floors** | **Deterministic** | `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8,000 bp`, `0` overlap), `<= 278,150 mK` winter cut, `<= 7,000 bp` coppice (`>= 2,000 bp` net growth), `<= 2,500 bp` foraging, `<= 1,200 bp`/`<= 800 bp` kilns, `2`-sign `0 ng` amatoxin / `< 100 ppb` metals, `<= 650 cB`, Benign Sponge (`<= 1,500 bp` wet / `>= 8,000 bp` dry). |
| **Headwater Canopy Drought Stress (`towns_headwater_canopy_drought_stress`)** | **Stochastic** | `base_hazard_rate_bp = 2,300`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5,500` (`eta_ecological_vitality_bp`, keyline sponges), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 2,000`, `variance = 1,100`. |
| **Virtual L7 Timber/Easement Encroachment (`towns_l7_timber_or_easement_encroachment`)** | **Stochastic** | `base_hazard_rate_bp = 2,100`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5,000` (`UCEA`/`RPPN`), `peer_weight_bp = 5,000`, `max_nudge_delta_bp = 1,900`, `variance = 1,000` + `col-adversaryd` DES. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Biotic Pumps, Craton Retention & Moisture Compacts** | **Deterministic** | `NBIOME-01` `>= 8,000 bp` canopy above `7,500 bp` cliff (`3,000 km` flying rivers), non-coercive Moisture-Shed `Treaty_CID`, `NBIOME-10` root slope lock, tonewood/botanical-only pelagic cargo (`35 kj_per_t_km`), `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Biotic Pump Savannization Pressure (`earth_biotic_pump_savannization_pressure`)** | **Stochastic** | `base_hazard_rate_bp = 3,000`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6,000` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4,000` (`upstream_baseflow_health_bp`), `max_nudge_delta_bp = 2,800`, `variance = 1,600`, default `NEUTRAL_BUREAUCRACY`. |
| **Canopy Logistics Disruption (`earth_canopy_logistics_disruption`)** | **Stochastic** | `base_hazard_rate_bp = 1,800`, `irreducible_floor_bp = 100`, `towns_weight_bp = 5,500`, `peer_weight_bp = 4,500` (`stage3_corridor_ratio_bp`), `max_nudge_delta_bp = 1,600`, `variance = 950`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` replay across `40 yr` (`Towns`) and `300 yr` (`Earth`).
* **`HG2`:** Zero `P4` *raizeiro* foraging identities leave `R0`; cultivar prior-art remains non-exclusively open.
* **`HG3`:** `ERR_MOTHER_TREE_SANCTUARY_VETO` unamendable floor, `r5R6ZeroTerritorialCoercionVerified == true`, non-coercive Moisture-Shed `Treaty_CID`s, non-hereditary `<= 1,500 bp` successors.
* **`HG4`:** Positive `bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, and `UCEA`/`RPPN` coverage cut drought and savannization risk above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Benign Sponge Recharge (`<= 1,500 bp` wet / `>= 8,000 bp` dry), `NBIOME-01` `>= 8,000 bp` canopy, `0 ng` amatoxin / `< 100 ppb` metals, craton slash retention, and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); `<= 278,150 mK` winter dormancy hardware gate; zero live L7 ingestion (`H-SBR-7`).
