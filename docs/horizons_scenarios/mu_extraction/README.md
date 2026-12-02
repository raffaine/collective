# Macro Scenario Mu: Surgical Unbuilding, Biochar & Zero-Mine Nutrient Closure (`SCN-MU-EXTRACTION`)

* **Canonical Scenario ID:** `SCN-MU-EXTRACTION` (Matches [docs/scenarios/mu_extraction/README.md](../../scenarios/mu_extraction/README.md) 1-to-1)
* **Horizontal Wave:** `Wave D` (Regenerative Land, Extraction, Materials & Architecture)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `BIOME-04` unbuilding/biorefinery spurs feeding `< 150 km` return-haul into `BIOME-05`/`06` soils -> `NBIOME-12` estuary)
* **Primary Planetary Natural Biomes:** `NBIOME-01`, `05`, `06`, `08`, `10`, `12` (stopping `200 bp/decade` phosphorus loss off laterite shields and healing hypoxic `NBIOME-12` coastal shelves)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/mu_extraction/README.md](../../scenarios/mu_extraction/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Mu abolishes "waste" and synthetic fertilizer dependence—converting demolition rubble, food scraps, plastics, and sanitation streams into **precision architectural/industrial feedstocks and zero-mine *Terra Preta* fertility**:

* **Oasis Foundation (`R0`–`R2`):** Couples **Domain A (`MuSurgicalUnbuildingAndSalvageNode`)** and **Domain B (`MuBiorefineryAndTerraPretaNode`)**: `>= 9,800 bp` 5-stream `NIR`/`XRF` surgical unbuilding (`timber/masonry`, `metals/e-waste`, `polymers`, `pyrolysis biochar/syngas`, `thermophilic compost/struvite`); `EPA 503 Class-A` compost held continuously at `>= 328,150 mK` for `72 h` (`259,200 s`, `0 ms` clock reset on thermal dip); urine **struvite (`>= 9,000 bp` phosphorus at `[8,500, 9,200] mpH`)**; smokeless `TLUD` biochar (`[673,150, 823,150] mK` + PEX-a heat -> *Terra Preta*); immutable `TAINTED_HEAVY_METAL_ASH` brownfield phytomining locks wired to `Theta` enclosed vitrification; constitutional Zero Dumping (`hazardousExternalExportPermitted == false`); **`UrineDivertingDryCompostToiletBlueprintV50`** (`>= 9,800 bp` split, `<= -25 Pa`, `XRF`-clean sawdust + `500`–`1,000 bp` biochar litter); **`CircularReturnableL7DeliveryMontageV50`** (`>= 355,150 mK` wash, `>= 500` cycles, `>= 9,500 bp` return); `CONAMA 420/2009`; and `P4` **`AnonymousCatadorAndSoilSanctuaryPassV50`**.
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** Sites `BIOME-04` surgical `NIR`/`XRF` unbuilding yards (`<= 900 cB` interior) along rail/barge spurs behind `>= 100 m` willow-poplar/Brassica phytomining greenbelts holding residential edges `<= 450 cB` (strictly off karst conduits), while `< 150 km` dawn barge/rail backhaul returns `EPA 503 Class-A` compost, `>= 9,000 bp` `UDDT` struvite, and `TLUD` biochar into `BIOME-05`/`06` *terra preta* beds (`>= 50 g/kg` humus, `< 5 mg/L` river nitrate).
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Closes the `10,000,000 yr` lithospheric phosphorus uplift clock (**`< 50 bp/decade` net P leak** with zero virgin phosphorite mining) by pairing `200 cm` Amazonian *terra preta* soil horizons, `>= 9,500 bp` urban/estuarine struvite (`>= 2,000 bp` elemental P), `Xi`/`Beta` quarry basalt fines backhauled as low-CG catamaran ballast (`35 kj_per_t_km` aux), and natural conveyors (`NBIOME-10` volcanic silt, `22,000 t/yr` Saharan dust, `>= 8,000 bp` salmon/seabird pumps), while hard-locking `hazardousExternalExportPermitted == false` at every quay.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["5-Stream >= 9,800 bp NIR/XRF Unbuilding & Taint Lock"]
        O2["72 h Compost (>= 328,150 mK), Struvite, TLUD & <= -25 Pa UDDT"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1["BIOME-04 Yards (<= 900 cB, >= 100 m Phyto-Belt -> <= 450 cB)"]
        T2["< 150 km Struvite/Biochar Return-Haul -> Terra Preta (< 5 mg/L)"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1["< 50 bp/dec Zero-Mine P (Basalt Fines + Estuarine Struvite)"]
        E2["Natural Salmon/Saharan Conveyors & Zero Offshore Dumping"]
        E3["NBIOME-12 Hypoxia Closure & METABOLIC_ENGINEER Lineages"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Salvage Beams to Xi/Alpha & Tainted Ash to Theta"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Low-CG Pelagic Ballast Backhaul (Beta)"| E2
    E2 -->|"Temptation Offshore-Dump Refusal & R6 CAD Diodes"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero commercial waste-hauling cartels, landfill brokers, or petrochemical fertilizer exchanges ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** Demolition bulldozers crush seasoned beams and cast iron (`> 9,000 bp` embodied energy lost) while stripping *catadores* of dignity; untreated CCA/lead salvage poisons informal workshops; landfill tipping monopolies extract fees to bury fertile nutrients; foul chemical porta-potties degrade public life.
* **Failure to Supporting Ecology & Lithosphere:** One-way potable-water flush sewers dump human phosphorus and nitrogen into river creeks (`40 mg/L` nitrate) while agricultural brush burning chokes valleys in toxic smoke and toxic heavy-metal ash leaches straight through porous karst conduits.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** Wealthy coastal blocs ship hazardous e-waste, contaminated plastics, and incinerator ash overseas to informal dumpsites (`hazardousExternalExportPermitted == true` in legacy trade), perpetuating global environmental injustice.
* **Failure to Supporting Ecology & Lithosphere:** Cities hemorrhage `200 bp/decade` phosphorus off hyper-weathered tropical shields (`NBIOME-01`/`02`) into marine dead zones (`NBIOME-12`, `8,700 bp` fragility) faster than `10,000,000 yr` tectonic uplift can replenish apatite—forcing strip mines into fragile watersheds.

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. `< 150 km` *Terra Preta*, Phytomining & Karst Quarantine (`Towns`)
* **Basin Phosphorus & Soil Closure (`< 5 mg/L` Nitrate):** Inside `< 150 km`, `>= 9,000 bp` source-separated urine struvite (`[8,500, 9,200] mpH`), uninterrupted `72 h` (`259,200 s`) `EPA 503 Class-A` compost (`>= 328,150 mK`, `0 ms` reset on thermal dip), and smokeless `TLUD` biochar (`[673,150, 823,150] mK` co-heating `Beta` hydronics) rebuild `>= 50 g/kg` dark fungal *terra preta* on `BIOME-05`/`06` soils—cutting river nitrate `< 5 mg/L`.
* **Brownfield Phytomining & Immutable Quarantine:** *Brassica juncea* and willow-poplar phyto-belts clean lead/cadmium/nickel brownfields (`CONAMA 420/2009`); any `XRF`-flagged harvest or CCA salvage locks permanently with `TAINTED_HEAVY_METAL_ASH` off karst conduits and routes strictly to enclosed `Theta` vitrification.

### 3.2. `BIOME-04` Yards, Odor-Free `UDDT` & Returnable Vessels (`Towns`)
* **Buffered Unbuilding Yards (`<= 900 cB` -> `<= 450 cB`):** `NIR`/`XRF` 5-stream unbuilding yards (`>= 9,800 bp` diversion) sit on `BIOME-04` rail/barge spurs behind `>= 100 m` phytomining greenbelts holding neighborhood acoustic edges `<= 450 cB` and welcoming waste-pickers via `P4` `AnonymousCatadorAndSoilSanctuaryPassV50` (`XRF` soil testing + `Zeta` bathhouses).
* **Physiognomic `UDDT` & `500`-Cycle Returnables:** Both household (`PORTABLE_CABIN_AND_CAMP_UDDT`) and public (`COMMUNAL_KIOSK_PORTA_POTTY_UDDT`) dry toilets achieve `>= 9,800 bp` urine split and `<= -25 Pa` airflow using `XRF`-screened `Alpha`/`Eta`/Layer-7 free sawdust blended with `500`–`1,000 bp` biochar fines (`Sigma` zero-contact cassette swap). Returnable delivery vessels (`>= 355,150 mK` sanitize, `>= 500` cycles, `>= 9,500 bp` return) close `CircularReturnableL7DeliveryMontageV50` backhauls.

### 3.3. Closing the `10,000,000 yr` Phosphorus Clock Zero-Mine (`Earth`)
* **`< 50 bp/decade` Zero-Mine Remineralization:** Waiting `10,000,000 yr` for continental uplift cannot balance agricultural P export. Pairing `>= 9,000 bp` local `UDDT`/struvite inside `< 150 km`, `>= 9,500 bp` harvested `NBIOME-12` estuarine struvite pellets (`>= 2,000 bp` elemental P), and finely crushed **basaltic aggregate quarry fines** (`Xi`/`Beta` crushing byproduct) covers residual losses `< 50 bp/decade` with zero virgin phosphate mining.

### 3.4. Amazonian *Terra Preta* Precedent, Natural Conveyors & Trim Ballast (`Earth`)
* **History Meets Ecology (`2,000 yr` Fertility):** Pre-Columbian Amazonians engineered `200 cm` biochar-microbial *terra preta* horizons still fertile after `2,000 yr`, while natural conveyors—undammed `NBIOME-10` volcanic silt pulses, `22,000 t/yr` Saharan diatomite dust, and `>= 8,000 bp` weir salmon and seabird guano loops—replenished shields naturally before linear sewers broke `NBIOME-12` lagoons.
* **Mineral Return-Haul Ballast & Zero Dumping (`Beta` Corridors):** Continental P balancing moves dried estuarine struvite and basalt quarry fines inland inside `35 kj_per_t_km` catamarans and `110 kj_per_t_km` barges strictly as dense low-CG trim ballast (`Phi`), while `hazardousExternalExportPermitted == false` bars all contaminated ash or e-waste from boarding maritime hulls (`VLAN 40` customs audit).

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** Odorless `<= -25 Pa` `UDDT` bathrooms (`>= 9,800 bp` liquid split), `Sigma` zero-contact cassette swaps, `P4` free heavy-metal garden soil testing (`AnonymousCatadorAndSoilSanctuaryPassV50`), and toxin-free backyard soils.
  * **The Bedrock:** `>= 9,800 bp` `NIR`/`XRF` unbuilding, continuous `72 h` `>= 328,150 mK` `EPA 503 Class-A` compost (`0 ms` dip reset), `[8,500, 9,200] mpH` `>= 9,000 bp` struvite, `[673,150, 823,150] mK` `TLUD` biochar, `>= 355,150 mK` returnable vessel washes (`>= 500` cycles), basalt quarry fines, estuarine struvite ballast, and `TAINTED_HEAVY_METAL_ASH` quarantine.
  * **The Soul:** Transforming despised "garbage" into sacred topsoil stewardship (`*catadores*` honored as **Metabolic Engineers**), ending sacrifice-zone dumping forever (`hazardousExternalExportPermitted == false`).
* **Earth Crisis Arc (*The Temptation of Emergency*):** During rapid post-quake rebuilding, contractors press your Envoy for cheap offshore ash dumping (`hazardousExternalExportPermitted == true`) or unscreened rubble crushing. Refusing dumping locks `XRF`/`NIR` unbuilding, routes `TAINTED_HEAVY_METAL_ASH` strictly to local `Theta` vitrification, and closes `NBIOME-12` dead zones.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Displays `(a)` `< 150 km` UDDT/struvite return balance, `(b)` `>= 9,800 bp` unbuilding salvage yard headroom (`<= 450 cB` edge), `(c)` `72 h` compost & `TLUD` heat coupling (`Beta`/`Zeta`), `(d)` estuarine struvite & basalt ballast clearing velocity, and `(e)` Avatar basin anchor & travel `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro Biorefineries & *Terra Preta*)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Virtual `CONAMA 420/2009` Brownfield Gate** | `1`–`6 mo` | `col-adversaryd` `VLAN 40` waste monopolies try to ban community compost/unbuilding yards; tipping-fee inversion + *EPA 503 Class-A* thermal proofs + `V_i(t)` ratify `BIOME-04` hubs cleanly. | Launches `NIR`/`XRF` salvage & brownfield remediation (`T1` -> `T2`). |
| **Beat 2 — Compost Odor & Toxicity Pushback** | `1`–`2 yr` | Neighbors fear sour bins or lead dust near homes; `<= -25 Pa` biochar vaults (`0` odor), smokeless `TLUD` afterburners, `>= 100 m` phyto-belts, and magnetic `TAINTED` bin locks win trust (`T2`–`T3`). | Shifts vignette into `T2`–`T3` clean biochar kilns & sorting yards. |
| **Beat 3 — Zero-Nitrate Closure & Soil Boom** | `2`–`5 yr` | `< 5 mg/L` river nitrate & `>= 9,500 bp` returnable vessels end leachate scares and landfill hauling across all `7` towns. | Accelerates timeline cleanly into `T4`–`T5` black humus gardens. |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Overflowing dumpsters baking in flies beside dead algal drainage canals, smoking open trash pits, crushed timber splinters, and foul chemical porta-potties. |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: handheld `XRF` beam tags resting on neat cedar lumber stacks (`MaterialStockLotV50`) while clean sawdust-and-biochar *Kigumi* `UDDT` kiosks stay odor-free at yards. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: smokeless `TLUD` biochar retorts warming winter greenhouses (`Gamma`), `5`-stream returnables gleaming from `355,150 mK` washes, and pale golden struvite drying in glass hoppers. |
| **`T4` (`D_t 501`–`3,500`)** | Coherent recovery: willow/Brassica phytomining terraces clearing former gas-station lots while calm dawn barges swap washed kitchen totes (`>= 9,500 bp` return) for crisp crates of basalt fines. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: deep `200 cm` dark *terra preta* beds brimming beside sparkling `NBIOME-12` oyster estuaries while **glazed stoneware *terra preta* planters Keepsake Anchors** grace Earth tables. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-MU-EXTRACTION`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Households and park squares use odorless dry-compost `UDDT` kiosks (`<= -25 Pa`, `>= 9,800 bp` liquid split) scented faintly of fresh pine shavings and charcoal, while kitchen peelings travel cleanly inside sanitized `355,150 mK` (`>= 500`-cycle) returnable containers to `72 h` Class-A composters (`>= 328,150 mK`) and smokeless `TLUD` retorts. Neighbors test backyard carrot soils free on handheld `XRF` (`P4` `AnonymousCatadorAndSoilSanctuaryPassV50`), harvesting crisp roots out of rich dark `< 5 mg/L` *terra preta* beds. At `100 yr` Earth scale, basalt quarry ballast and estuarine struvite heal ocean dead zones with `0` hazardous dumping. |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | Auto-sealing `UDDT` bayonet cassettes (`Sigma`), tipping-fee inversion wages (`Epsilon`/`Tau`), and continuous PT100 probe logging keep compost & salvage work inside `<= 900 min/wk`. |
| **3. Failure Taste & Shock Buffers** | When rock-phosphate imports spike or sanitation strikes loom, `< 150 km` struvite/biochar reserves and `>= 9,800 bp` salvage cribs keep garden fertility and building beams abundant without stench or leaching. |
| **4. Daily Joy** | Sniffing sweet woodland rain over dark *terra preta* vegetable rows watered by once-dead coastal waters now running clear enough for wild oysters and salmon. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Mu Lenses enforce `hazardousExternalExportPermitted == false`, `0 ms` 72h thermal reset on temperature dips, immutable `TAINTED_HEAVY_METAL_ASH` lockouts from food/housing graphs, `HTTP 405` on direct `L1`–`L5`/`L7` writes, and Deterministic Read-Backs.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | **Handheld `NIR`/`XRF` Triage & Salvage Stock Board** (`mu:triage`, `crdt:sync`) | Grades 5-stream unbuilding (`>= 9,800 bp`), prints waterproof QR stock tags (`MaterialStockLotV50`), and prevents treated/tainted timber from entering `Gamma`/`Eta`/`Delta`/`Zeta` graphs. |
| **`Towns` (`R3`–`R4`)** | **Biochar, `72 h` Compost, Struvite & `UDDT` Inspector** (`mu:biorefinery`) | Coalesces `>= 328,150 mK` x `259,200 s` holds (`0 ms` dip reset), `[8,500, 9,200] mpH` struvite (`>= 9,000 bp`), `[673,150, 823,150] mK` `TLUD` heat, `<= -25 Pa` `UDDT` swaps, and `XRF` clearance Read-Backs. |
| **`Towns` (`R3`–`R4`)** | **Taint Quarantine Lockout & Return-Haul Atlas** (`/api/l6/v1/horizons/corridor`) | Wires magnetic quarantine locks only to `Theta` vitrification receipts; pre-flight enforces `<= 900 cB` yard / `<= 450 cB` edge, `>= 100 m` phyto-belts, zero karst placement, and `< 150 km` return-haul. |
| **`Earth` (`R5`–`R6`)** | **Ballast Nutrient Return-Haul Lens** (`/api/l6/v1/horizons/corridor`) | Optimizes `35 kj_per_t_km` catamaran & `110 kj_per_t_km` barge trim ballast using dried estuarine struvite (`>= 2,000 bp` elemental P) and quarry basalt fines while auditing `hazardousExternalExportPermitted == false`. |
| **`Earth` (`R5`–`R6`)** | **Planetary `lambda_ERC` & Eutrophication Observatory** (`/api/l6/v1/horizons/planetary`) | Tracks `< 50 bp/decade` P loss across `200 cm` *terra preta* horizons, monitors `NBIOME-12` dead-zone recovery, clears basalt/struvite `Treaty_CID`s, and emits `R6` `UDDT`/`TLUD` CADs. |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Constitutional Zero Dumping (`V_i(t) = 10,000 bp + R_i(t)`):** `col-kmsd` locks the **Prohibited Hazardous Export Register (`hazardousExternalExportPermitted == false`)** as an unamendable constitutional floor across every guild and assembly; `lambda_ERC` directly credits salvaged stock (`mg`) reclaimed cleanly into the commons.
* **No Downward Dumping Across `Scenario Psi` (`r5R6ZeroTerritorialCoercionVerified == true`):** Diverging bioregions remain strictly responsible for vitrifying or bioremediating in-basin `TAINTED_HEAVY_METAL_ASH`—never dumping toxic ash onto weaker jurisdictions or ocean basins across borders.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Hazardous Export`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | **Tipping-Fee Inversion & Zero-Waste Returnables:** Contracts surgical demolition & `CircularReturnableL7DeliveryMontageV50` (`>= 9,800 bp` diversion, `singleUsePackagingMassMg == 0`), settling courier/sanitation wages via `Epsilon` carapace cleanly into non-custodial `Tau` `R0` Private Fiat Funds until `Phi_t = 0`. | Virtual `VLAN 40` customs clearance for quarry basalt ballast & clean glass cullet inside `col-adversaryd` DES (`H-SBR-7`), blocking any external ash/e-waste export. | Mandatory intake `XRF`/`NIR` rejection of untreatable asbestos/PCB before contract; `hazardousExternalExportPermitted == false`. |
| **2. Purely Defensive Shielding** | **EPA 503 Class-A, Agricultural Compost Exemptions & `CONAMA 420/2009`:** Maintains continuous cryptographic 72h thermal logs and licensed engineer re-grading (`Xi`) defeating waste-cartel harassment. | International ocean-dumping compliance audits proving `100%` terrestrial *terra preta* + struvite containment & `< 5 mg/L` runoff. | Immutable `TAINTED` bin locks; `< 100 ms` KMS zeroization after full active 72h cycle completion. |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Dual-Domain Genesis (`MuSurgicalUnbuildingAndSalvageNode` + `MuBiorefineryAndTerraPretaNode`) & `6`-Gate Decommission:** Boots 5-stream `NIR`/`XRF` triage (`>= 9,800 bp`), magnetic `TAINTED` quarantine bins, continuous `72 h` Class-A composters (`>= 328,150 mK`), `[8,500, 9,200] mpH` struvite reactors (`>= 9,000 bp`), smokeless `TLUD` retorts, `UDDT` kiosks (`<= -25 Pa`), and Day-0 `P4` free `XRF` soil testing; graduates via `Stage II` automated `72 h` PT100 loggers, `NIR` sorters, and `TLUD` afterburners (`10,000`-tick Oasis pathogen/leachate canaries); and executes **`6`-Gate Zero-Contamination Sunset**: completing all active `72 h` (`259,200 s`) sanitation batches (`0` abandoned raw solids), transferring sealed `TAINTED_HEAVY_METAL_ASH` directly to `Theta` vitrification, transferring graded salvage & *terra preta* (`storageVolumeCm3`, `transportMassMg`) to peered guilds, passing `CONAMA 420/2009` / `< 100 ppb` grid-wide `XRF` clearance, settling `BCC`/`lambda_ERC` to `0` (`<= 900 cB` lease release), and zeroizing KMS keys in `< 100 ms`.
* **Natural Biome Coupling:** Ends `200 bp/decade` phosphorus strip-out off `NBIOME-01`/`02` cratons (`< 50 bp/decade` loss), stabilizes `NBIOME-05`/`06`/`08` *terra preta* horizons (`200 cm`), restores `>= 8,000 bp` salmon/seabird conveyors in `NBIOME-07`/`10`, and eliminates `NBIOME-12` hypoxia (`< 5 mg/L` runoff).
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Raises **`METABOLIC_ENGINEER`** and **`TRAIT_BIOTIC_PUMP_VISIONARY`** successors (`active_reputation_bp <= 1,500 bp` post-`Wisdom_Anchor`) seeing cities and farms as one unbroken nutrient organ.
  * *Low Cultivation / Pollution Spike (`< 4,000 bp`):* Nitrate surges or dumping scares surface urban-remediation and circular-engineering leaders.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, bioregion_f_eco_bp)`. If Rio Claro quarantines a brownfield plume (`SUSPENDED_LOCAL_FLOOR_GUARD` halting external salvage exports), `Earth` replays deterministically from `towns_epoch_tick` mobilizing `Theta` enclosed vitrification and shifting estuarine struvite/basalt ballast clean of tainted lots, fires an **`Iota` Rag-Paper Chronicle Revision**, and blooms **Rio Claro Keepsake Anchors** (glazed stoneware ***terra preta* planters**) from pale bisque to rich charcoal and moss green.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Sanitation, Taint & Return-Haul Floors** | **Deterministic** | `>= 9,800 bp` diversion, `>= 328,150 mK` x `259,200 s` (`0 ms` reset), `>= 9,000 bp` P struvite (`[8,500, 9,200] mpH`), `[673,150, 823,150] mK` `TLUD`, `hazardousExternalExportPermitted == false`, `UDDT <= -25 Pa`, `>= 355,150 mK` / `>= 500` cycles, `< 150 km`, `< 5 mg/L` nitrate, `<= 450 cB` edge. |
| **Compost Thermal or Ash Quarantine Fault (`towns_compost_thermal_or_ash_quarantine_fault`)** | **Stochastic** | `base_hazard_rate_bp = 1,900`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6,000` (`stage3_fleet_ratio_bp`, PT100/XRF discipline), `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 1,700`, `variance = 900`. |
| **Returnable Vessel or Nitrate Spike (`towns_returnable_vessel_or_nitrate_spike`)** | **Stochastic** | `base_hazard_rate_bp = 2,000`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5,500`, `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 1,800`, `variance = 1,000`. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Zero-Mine P, Natural Conveyors & Zero Dump** | **Deterministic** | `< 50 bp/decade` P loss (`200 cm` *terra preta*, `>= 9,500 bp` estuarine struvite `>= 2,000 bp` P, basalt quarry fines), `22,000 t/yr` Saharan dust / salmon pumps, `hazardousExternalExportPermitted == false` at quays. |
| **Estuarine Eutrophication or Dumping Pressure (`earth_estuarine_eutrophication_or_dumping_pressure`)** | **Stochastic** | `base_hazard_rate_bp = 2,800`, `irreducible_floor_bp = 120`, `towns_weight_bp = 6,000` (`bioregion_f_eco_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 2,600`, `variance = 1,400`, default `REGULATORY_FRICTION` (`+800 bp`). |
| **Ballast Nutrient Closure Lag (`earth_ballast_nutrient_closure_lag`)** | **Stochastic** | `base_hazard_rate_bp = 2,000`, `irreducible_floor_bp = 110`, `towns_weight_bp = 5,500` (`bcc_clearing_velocity_bp`), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 1,800`, `variance = 1,000`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` replay across `40 yr` (`Towns`) and `300 yr` (`Earth`).
* **`HG2`:** Zero `P4` *catador*/gardener soil-test identities exported; stripped `l6_l7.sock` tipping manifests.
* **`HG3`:** `hazardousExternalExportPermitted == false` constitutional lock, `r5R6ZeroTerritorialCoercionVerified == true`, non-hereditary `<= 1,500 bp` successors.
* **`HG4`:** Positive `bioregion_f_eco_bp`, `stage3_corridor_ratio_bp`, and `bcc_clearing_velocity_bp` cut compost/eutrophication priors monotonically above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** `< 50 bp/dec` zero-mine P, `< 5 mg/L` nitrate, `>= 100 m` phyto-belts, `TAINTED` karst quarantine, `0` landfill dumping, and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); `72 h` dip-reset & magnetic quarantine bin interlocks; zero live L7 ingestion (`H-SBR-7`).
