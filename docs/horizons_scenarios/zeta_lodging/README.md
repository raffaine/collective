# Macro Scenario Zeta: Decommodified `CLT` Shelter, Bathhouses & Enveloping Climate Towns (`SCN-ZETA-LODGE`)

* **Canonical Scenario ID:** `SCN-ZETA-LODGE` (Matches [docs/scenarios/zeta_lodging/README.md](../../scenarios/zeta_lodging/README.md) 1-to-1)
* **Horizontal Wave:** `Wave C` (Care, Kinship, Apprenticeship & Decommodified Shelter)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `NBIOME-06` core + `<= 400 bp` terrace infill & unbuilt `100 yr` river-meander sponges -> `NBIOME-12` estuary)
* **Primary Planetary Natural Biomes:** `NBIOME-02`, `05`, `06`, `07`, `08`, `09`, `12` (sparing `NBIOME-06`/`08` prime mollisols and `>= 5,000 bp` wild habitat while retreating proactively off subsiding `NBIOME-12` deltas and fault scarps)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/zeta_lodging/README.md](../../scenarios/zeta_lodging/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Zeta ends landlord rent extraction (`300`–`600 bp`+ of waged life), domestic IoT surveillance, and floodplain speculation by bonding **perpetual land trusts (`CLT`/`PPT`/`TTC`)**, **screenless `R0` sanctuaries**, and **waste-heat regenerative sanitation**:

* **Oasis Foundation (`R0`–`R2`):** Couples **Domain A (`ZetaDecommodifiedShelterNode`)** and **Domain B (`ZetaRegenerativeBathhouseNode`)**: perpetual `99 yr` `CLT`/`PPT`/`TTC` occupancy (`internalRentBcc == 0`, unconditional `43,200 kJ/day` / `43 MJ/day` utility floor); **`100%` `R0_INTERIOR_DARK`** (`r0InteriorSensorsPermitted == false`, strictly mechanical brass wall switches and hydronic dials inside private homes); **`>= 500 bp` Standing Safe-Harbor Refuge Buffer** + `< 500 ms` brass-key `P4` **`AnonymousShelterAndBathhouseSanctuaryPassV50`**; waste-heat hydrotherapy bathhouses fed by `Zero`/`Epsilon`/`Gamma`/`Theta` exhaust (`DWHR >= 5,500 bp`, `313,150 mK` soaking pools, `358,150 mK` cedar saunas); **`>= 72 h` (`259,200 s`) Constructed Greywater Wetlands (`HRT`)** & **Negative-Pressure Biochar/Struvite Vaults (`<= -25 Pa`, `100%` odor-free)**; the **Primary Building Enveloping Node Hypervisor** (`EnvelopingBoundaryLeaseV50`, Two-Speed Jurisprudence: `priority: 999` Fast-Path hazard preemption up to `<= 820 cB` emergency pumps + Slow-Path `<= 400 cB` diurnal precedents); and transitional `VLAN 40` eco-cabins closing automatically at `Phi_t = 0`.
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** Inter-town `CLT`/`TTC` trusts (`Lei 13465/2017`) pull vulnerable housing off `100 yr` river meanders (`>= 100 m` mainstem / `>= 30 m` tributary `RPPN` setbacks, restoring willow-beaver sponges `>= 50 g/kg` humus, `160,000 L/ha` per `100 bp` carbon) onto compact `<= 400 bp` `BIOME-02` terraces, convert unbuilt `BIOME-03` corner garages every `180`–`200 m` into neighborhood waste-heat bathhouses (`<= 150 m` pipe runs), and pipe greywater through impermeable clay-lined `>= 72 h` reed beds (`< 5 mg/L` nitrate, `< 5 NTU`, `0 mg/L` karst leaks) paired with `<= -25 Pa` biochar-struvite vaults (`Mu`).
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Our **Seismic & Geohazard Siting** audits bar *Kigumi* towns from active faults, liquefiable silts, and `2`–`15 mm/yr` subsiding `NBIOME-12` deltas, anchoring compact Edo/Mediterranean-inspired towns onto `>= 2,650 kg/m3` granite/basalt thermal stone plinths that spare `>= 5,000 bp` wild habitat and return `>= 9,500 bp` urban nutrients. Annual `>= 500 bp` `Omega` surplus ships `6,058 mm` flat-pack *Kigumi* reception kits (`<= 7,000 bp` coppice cap), copper `DWHR >= 5,500 bp` coils, and wetland liners via `Beta` catamarans and `1,435 mm` rail while refusing surveilled emergency camp rationing.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["99 yr CLT/PPT (0 Rent, 43,200 kJ/d) & 100% R0_INTERIOR_DARK"]
        O2["DWHR >= 5,500 bp Bathhouses, 72 h Wetlands & <= -25 Pa Vaults"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1["Floodplain Retreat (>= 100 m Meanders) -> <= 400 bp Terraces"]
        T2["180-200 m Corner Bathhouses & < 5 mg/L Clay-Lined Reed Beds"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1["Seismic/Subsidence Siting & >= 2,650 kg/m3 Thermal Plinths"]
        E2["Compact Kigumi (>= 5,000 bp Habitat Spared) & 6,058 mm Seed Kits"]
        E3["Perpetual PPT/TTC Deeds, Temptation Refusal & R6 CAD Diodes"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"EnvelopingBoundaryLeaseV50 (Priority 999 / <= 400 cB)"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Beta 35 kj Catamarans & 1,435 mm Rail"| E2
    E2 -->|"Scenario Psi Anti-Speculation Lock"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero commercial real-estate trusts, IoT smart-thermostat clouds, or municipal eviction courts ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** Landlord rent servitude consumes `300`–`600 bp` of household labor; commercial short-term vacation platforms hollow out neighborhoods into transient corridors; domestic "smart home" IoT meters and voice speakers spy on bedrooms; municipal eviction sweeps push displaced elders and youth onto flooded banks.
* **Failure to Supporting Ecology & Lithosphere:** Speculative developers pave over `100 yr` river floodplains (`> 150 NTU` mud torrents) and flush `40 mg/L` raw municipal sewage straight through potable toilets into valley creeks while wasting hot drain heat into sterile soil.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** Sudden climate relocation along sinking deltas and aridified plains triggers panic-era rent rationing, barbed-wire camp trailers wired with perimeter surveillance, and predatory debt liens seizing family shelters.
* **Failure to Supporting Ecology & Lithosphere:** Sprawling concrete subdivisions bury prime `NBIOME-06`/`08` mollisols (`8,200`–`8,800 bp` resilience), crack catastrophically on liquefiable silts and `2`–`15 mm/yr` coastal subsidence belts, and pump untreated urban nitrogen into dying `NBIOME-12` coastal dead zones.

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. Floodplain Unbuilding, `>= 72 h` Reed Wetlands & Biochar Closure (`Towns`)
* **Floodplain Retreat into River Sponges:** `CLT`/`PPT`/`TTC` trusts relocate threatened homes off `100 yr` alluvial floodplains (`>= 100 m` mainstem / `>= 30 m` tributary `RPPN` setbacks) and unbuild impermeable lots into willow-beaver sponges (`>= 50 g/kg` humus, `160,000 L/ha` storage gain per `100 bp` carbon) absorbing torrent peaks cleanly.
* **`>= 72 h` Constructed Wetlands & `<= -25 Pa` Biochar Vaults:** Every cluster and bathhouse (`DWHR >= 5,500 bp`, `313,150 mK` warm pools fed by `Zero`/`Gamma`/`Theta` heat) routes wash greywater cleanly through compacted-clay-lined **`>= 72 h` (`259,200 s`) planted reed-bed wetlands (`< 5 mg/L` nitrate, `< 5 NTU`, `0 mg/L` karst seepage)** alongside negative-pressure **`<= -25 Pa` odor-free biochar-struvite vaults** closing urban nutrients back onto `BIOME-05`/`06` soils (`Mu`).

### 3.2. Terrace Infill, Corner Bathhouses & Two-Speed Envelopes (`Towns`)
* **Walkable Terrace Geometry (`<= 400 bp`):** Replaced valley dwellings rebuild cleanly inside compact `<= 400 bp` `BIOME-02` terraces wired directly to `<= 200 m` `Gamma` hearths and `<= 500 m` `Beta` railheads. Unbuilt `BIOME-03` corner garages every `180`–`200 m` convert into community thermal bathhouses (`358,150 mK` cedar saunas, `313,150 mK` soaking pools, `<= 150 m` hot-water runs).
* **Two-Speed Enveloping Node Jurisprudence:** Each building envelope stays blind to child-node pillars while holding `<= 300 cB` sleeping doors, `<= 380 cB` night streets, `<= 400 cB` diurnal residential quiet, and instantaneous `priority: 999` Fast-Path wet-vac/pipe-shutoff emergency preemption (`<= 820 cB`) above passive `R0_INTERIOR_DARK` homes.

### 3.3. Geohazard-Safe *Kigumi* Siting & Thermal Stone Plinths (`Earth`)
* **Seismic, Fault & Subsidence Exclusions:** **Seismic & Geohazard Siting** forbids `99 yr`/perpetual `CLT`/`PPT` *Kigumi* reception settlements across active thrust fault traces, liquefiable alluvial silts, `100 yr` floodplains, or `2`–`15 mm/yr` subsiding `NBIOME-12` deltas—anchoring foundations strictly onto competent craton bedrock and stable gravel terraces.
* **Dense Thermal Stone Plinths (`>= 2,650 kg/m3`):** Local basalt and granite plinths keep reversible mortise-and-tenon *Kigumi* timbers dry above storm splash while providing silent passive radiant inertia reinforcing each apartment's `43,200 kJ/day` utility floor.

### 3.4. Habitat-Sparing Compactness & Containerized Reception Kits (`Earth`)
* **Compact Town Ecological Precedent (`>= 5,000 bp` Habitat Spared):** Drawing on Edo-period *Kigumi* wards and terraced Mediterranean *vilas* that sheltered dense human craft beside intact forests while closing `>= 9,500 bp` urban nutrients back into farming belts, compact *Kigumi* settlements (`<= 7,000 bp` annual coppice draw) spare **`>= 5,000 bp` unbroken wild habitat** across `NBIOME-06`/`07`/`08` and eliminate `NBIOME-12` marine dead zones (`< 5 mg/L` effluent).
* **Modular `6,058 mm` Reception & Sanitation Kits (`Beta` Delegation):** Ahead of slow-onset coastal sinking (`2`–`15 mm/yr`) or aquitard exhaustion, `>= 500 bp` `Omega` surplus packs flat-pack *Kigumi* structural joinery, `>= 5,500 bp` copper `DWHR` manifolds, `<= -25 Pa` brushless blowers, and `>= 72 h` clay-wetland kits into `6,058 mm` containers riding `35 kj_per_t_km` catamarans onto `1,435 mm` rail directly onto new `CLT`/`TTC` terraces.

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** Perpetual zero-rent homes (`internalRentBcc == 0`, `99 yr` `CLT`/`PPT`/`TTC`), `100%` `R0_INTERIOR_DARK` (`r0InteriorSensorsPermitted == false`, physical brass switches and analog dials), `43,200 kJ/day` warm comfort floor, and `< 500 ms` `P4` brass-key refuge rooms.
  * **The Bedrock:** Floodplain unbuilding onto `<= 400 bp` terraces, corner bathhouses (`DWHR >= 5,500 bp`, `313,150 mK` pools, `358,150 mK` saunas), `>= 72 h` clay-lined wetlands (`< 5 mg/L`), `<= -25 Pa` biochar vaults, Enveloping Node Hypervisors (`priority: 999` + `<= 400 cB`), geohazard-sited stone plinths, and flat-pack *Kigumi* reception kits.
  * **The Soul:** Adaptive dignity across life stages (growing `Delta`/`Omicron` households, zero-step `Phi` elder wings), peaceful bathhouse tea beside reed gardens, and perpetual liberation of land from speculative foreclosure.
* **Earth Crisis Arc (*The Temptation of Emergency*):** As `2`–`15 mm/yr` coastal sinking displaces millions, emergency authorities push metered rent-rationing trailers wired with interior sensors (`r0InteriorSensorsPermitted == true`). Refusing surveillance locks permanent `PPT`/`CLT` deeds, dispatches `6,058 mm` flat-pack *Kigumi* reception hubs on geohazard-safe terraces, and upholds `< 500 ms` zero-ID sanctuary access cleanly.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Displays `(a)` `100 yr` floodplain unbuilding vs `<= 400 bp` terrace completion, `(b)` `>= 500 bp` refuge & zero-rent headroom, `(c)` `DWHR` bathhouse & `>= 72 h` wetland nitrate state (`< 5 mg/L`), `(d)` seismic/`<= -25 Pa` vault safety flags, and `(e)` Avatar dwelling tier & travel `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro Trusts & Corner Bathhouses)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Virtual L7 Eviction Wave & Zoning Fight** | `1`–`6 mo` | `col-adversaryd` `VLAN 40` real-estate speculation spikes flood-bench rents while restrictive zoning blocks `BIOME-03` corner bathhouses; `TTC` (`Lei 13465/2017`) / `ADU` preemption + `V_i(t)` ratify terrace `CLT` locks. | Seals first `99 yr` decommodified terrace block (`T1` -> `T2`). |
| **Beat 2 — Wetland Odor & Acoustic Lease Anxiety** | `1`–`2 yr` | Neighbors worry composting vaults and shared laundries will smell or disrupt sleep; continuous `<= -25 Pa` fans (`0` odor), `>= 72 h` iris/reed beds (`< 5 mg/L`), and `<= 400 cB` Two-Speed precedents win warm support (`T2`–`T3`). | Shifts vignette into `T2`–`T3` steaming corner bathhouses. |
| **Beat 3 — River Sponge Healing & Zero Evictions** | `2`–`5 yr` | Flooded lots return to misty river meadows while `VLAN 40` eco-cabins sunset at `Phi_t = 0`, cutting basin displacement and utility shock priors sharply. | Accelerates timeline cleanly into `T4`–`T5` serene courtyards. |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Subsided cracked concrete slabs sliding into muddy floodlines, sheriff eviction notices, humming smart-meter cages inside rented bedrooms, and smelly algae sewer outfalls. |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: solid wood doors mounted with brushed analog brass toggles, `BIOME-03` corner garages venting warm cedar-sauna steam, and brass `P4` refuge dispensers humming silently. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: `<= 400 bp` stone-plinth *Kigumi* apartments warmed off `Zero`/`Gamma` compute-and-oven pipes beside terraced flowering papyrus `>= 72 h` reed-bed wetlands. |
| **`T4` (`D_t 501`–`3,500`)** | Coherent habitat: old riverbank subdivisions blooming into willow-beaver flood sponges while wind vessels unload stacked `6,058 mm` *Kigumi* wall frames onto elevated rail spurs. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: zero-rent timber cloisters fragrant with cedar steam and ginger tea beside `>= 5,000 bp` wild woods while **analog brass wall toggle Keepsake Anchors** anchor Earth chambers. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-ZETA-LODGE`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Perpetual `99 yr` `CLT`/`PPT`/`TTC` land trusts (`internalRentBcc == 0`, `43,200 kJ/day` comfort) guarantee every family a dry, sunlit granite-and-*Kigumi* apartment cleanly above `100 yr` floodplains, with zero interior screens (`R0_INTERIOR_DARK` — just heavy brass toggles and radiant valves). Downstairs or next door every `180`–`200 m`, `DWHR >= 5,500 bp` bathhouses warm `313,150 mK` mineral soaking pools and `358,150 mK` cedar saunas off oven/rack heat while odor-free `<= -25 Pa` biochar vaults and `>= 72 h` wetlands feed lush orchards (`< 5 mg/L`). At `100 yr` Earth scale, flat-pack *Kigumi* hubs catch climate evacuees calmly off sinking deltas. |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | `<= 15 min/wk` basement/wetland walks, `B = 10,000 bp` anti-landlord parity (`N_s > R_i(t) + 2`), and rotational bathhouse work-bees (`domesticCareTokenMinting == 0`) eliminate rent toil inside `<= 900 min/wk`. |
| **3. Failure Taste & Shock Buffers** | When external housing markets crash or floodwaters rise, `>= 500 bp` `< 500 ms` brass-key sanctuaries, `43,200 kJ/day` wool-insulated reserve heat, and `priority: 999` emergency shutoffs protect sleep and warmth smoothly. |
| **4. Daily Joy** | Stepping from winter rain into a quiet `358,150 mK` cedar sauna and sharing mint tea in a timber hall knowing no landlord, speculator, or sensor can ever knock on your private door. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Zeta Lenses enforce `R0_INTERIOR_DARK` via hard SHACL schema prohibition of indoor occupancy/camera topics, enforcing `HTTP 405` on direct `L1`–`L5`/`L7` writes and Deterministic Access-Window Read-Backs.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | ***The Enveloping Node Hypervisor Lens*** (`envelope:hypervisor`) | Manages domain-blind building leases (`cB`, `mW`, `mK`, `mm`) across `Gamma`/`Delta`/`Lambda`/`Alpha`, executes `priority: 999` Fast-Path hazard preemption (`<= 820 cB`), and compiles Slow-Path `<= 400 cB` precedents. |
| **`Towns` (`R3`–`R4`)** | **Vestibule Hospitality, Bathhouse & Wetland/Vault Ledger** (`zeta:hospitality`, `bpmn:review`) |Schedules `DWHR >= 5,500 bp` soak slots, checks `>= 72 h` (`259,200 s`) wetland `HRT` & `<= -25 Pa` blower logs in a weekly `15 min` round, dispenses `< 500 ms` `P4` brass keys, and requires temporary-entry Read-Back. |
| **`Towns` (`R3`–`R4`)** | **`CLT`/`TTC` & Floodplain Retreat GIS Lens** (`/api/l6/v1/horizons/watershed`) | Pre-flight rejects builds inside `100 yr` meanders (`< 100 m` mainstem / `< 30 m` tributary), exceeding `<= 400 bp` terraces, violating `R0_INTERIOR_DARK`, lacking `>= 500 bp` refuge suites, or missing `>= 72 h` clay wetland liners. |
| **`Earth` (`R5`–`R6`)** | **Seismic Geohazard & Thermal Plinth Siting Lens** (`/api/l6/v1/horizons/corridor`) | Bars reception builds over fault scarps, liquefiable silts, or `2`–`15 mm/yr` coastal subsidence zones; validates `>= 2,650 kg/m3` basalt/granite plinths and `<= 7,000 bp` *Kigumi* timber budgets. |
| **`Earth` (`R5`–`R6`)** | **Modular Reception & `PPT` Climate-Reception Observatory** (`/api/l6/v1/horizons/planetary`) | Audits `6,058 mm` flat-pack `Omega` reception kits (`>= 500 bp`), spares `>= 5,000 bp` habitat, verifies `>= 9,500 bp` urban-to-soil nutrient closure, and emits `PPT` deeds & seismic *Kigumi* CADs via one-way `R6` diodes. |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Mathematically Zero Landlordism (`V_i(t) = 10,000 bp + R_i(t)`):** Inside every courtyard trust, every resident holds non-decaying civic baseline `B = 10,000 bp` (`N_s > R_i(t) + 2`), making unilateral eviction, speculative rent capture (`internalRentBcc == 0`), or unannounced `R0` room entry constitutionally impossible.
* **Domain-Blind Two-Speed Hypervisor & `R0_INTERIOR_DARK`:** The building hypervisor polices physical boundaries (`<= 400 cB` night quiet, hydronic pressure) with zero authority over child nodes' internal governance, while SHACL strictly blocks any network sensor from residing inside a home (`r0InteriorSensorsPermitted == false`).
* **Perpetual Anti-Enclosure & Ceremonial `Psi` Fission (`r5R6ZeroTerritorialCoercionVerified == true`):** Across `Scenario Psi` splits, `CLT`/`PPT`/`TTC` land trusts remain locked permanently out of private speculation (`99 yr` perpetual covenant), never evicting `R0_GUEST` crisis occupants or reclaiming gifted `Stage 1A` *Kigumi* reception housing.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Private Home IoT`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | Transitional perimeter `VLAN 40` eco-cabin stays cleanly above `100%` resident + `>= 500 bp` refuge baseline auto-shutting off once mortgage/tax endowment hits `Phi_t = 0`; specialized copper `DWHR`/EPDM liner procurement (`l6_l7.sock`). | Virtual `VLAN 40` international *Community Land Trust* customs clearance for flat-pack *Kigumi* reception containers & heat exchangers inside `col-adversaryd` DES (`H-SBR-7`). | Strict `VLAN 40` segregation blocking paying tourists from `R0`/`R1` courtyards; `Phi_t = 0` automatic commercial shutdown. |
| **2. Purely Defensive Shielding** | **Irrevocable `99 yr` `CLT`/`PPT`/`TTC` (`Lei 13465/2017`) Deeds, Statutory `ADU` Preemption & `NSF-41` Greywater Variances:** Defeats creditor partition, speculative sales, and zoning harassment while scrubbing resident lists at `l6_l7.sock`. | Global non-speculation title armor preventing sovereign debt workouts or bankruptcies from foreclosing on community reception neighborhoods. | `r0InteriorSensorsPermitted == false`; zero interior occupancy states logged; `< 100 ms` KMS wipe leaving analog switches & homes secure. |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Dual-Domain Genesis (`ZetaDecommodifiedShelterNode` + `ZetaRegenerativeBathhouseNode`) & `6`-Gate Decommission:** Boots `99 yr` `CLT`/`TTC` registries, `43,200 kJ/day` utility floors, `>= 500 bp` `< 500 ms` brass refuge vestibules, Two-Speed Enveloping Node Hypervisors, copper `DWHR >= 5,500 bp`, `>= 72 h` wetlands, and `<= -25 Pa` biochar vaults cleanly stripped of indoor IoT (`10,000`-tick Oasis thermal/wetland canaries); graduates via `Stage II` brushless `DWHR`/vault retrofits to `Stage III` *Kigumi* terraces (`Phi_t -> 0`); and executes **`6`-Gate Zero-Eviction Termination**: re-housing `100%` of residents, `Omicron` refuges, and `P4` guests (`Beta` transport) before teardown, migrating child enveloping leases, curing biochar lots to `Mu` + reclaiming intact copper `DWHR` & *Kigumi* beams (`0` waste), locking the parcel permanently inside `CLT`/`PPT` forever, verifying `internalRentBcc == 0`, and zeroizing gateway KMS keys in `< 100 ms`.
* **Natural Biome Coupling:** Frees `100 yr` alluvial floodplains cleanly (`NBIOME-06`), protects `NBIOME-06`/`08` mollisols via compact `<= 400 bp` terrace siting sparing `>= 5,000 bp` wild habitat (`<= 7,000 bp` coppice cap), retreats calmly off `2`–`15 mm/yr` subsiding `NBIOME-12` coasts, and heals estuaries via `>= 72 h` `< 5 mg/L` wetlands.
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Stabilizes **`lifespan_expectancy_years`** and **`ability_aptitude_bp`** (`active_reputation_bp <= 1,500 bp` post-`Wisdom_Anchor`), raising elders and builders who make housing invisible, warm, and rent-free.
  * *Low Cultivation / Speculative Neglect (`< 4,000 bp`):* Eviction friction or wetland overflows stochastically cultivate regenerative architecture & anti-speculation organizers.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, bioregion_f_eco_bp)`. If Rio Claro blocks a proposed reception expansion inside a `100 yr` floodplain (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Earth` deterministically replays from `towns_epoch_tick` staging `6,058 mm` flat-pack *Kigumi* modules onto stable upland `NBIOME-02`/`06` terraces (`<= 400 bp`), writes an **`Iota` Rag-Paper Chronicle Revision**, and blooms **Rio Claro Keepsake Anchors** (solid **analog `R0` brass wall toggles**) from sepia patina to gleaming metal.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Zero-Rent, Privacy & Sanitation Floors** | **Deterministic** | `internalRentBcc == 0`, `99 yr` `CLT`/`TTC`, `43,200 kJ/day`, `r0InteriorSensorsPermitted == false`, `>= 500 bp` `< 500 ms` refuge, `DWHR >= 5,500 bp`, `>= 72 h` wetland (`< 5 mg/L`, clay liner), `<= -25 Pa` vault, `>= 100 m` floodplain setback, `<= 400 cB` diurnal (`priority: 999`). |
| **Floodplain or Thermal Envelope Shock (`towns_floodplain_or_thermal_envelope_shock`)** | **Stochastic** | `base_hazard_rate_bp = 2,500`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5,500` (`Zero`/`Gamma` heat balance, `bioregion_f_eco_bp`), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 2,200`, `variance = 1,100`. |
| **Wetland or Biochar Vault Fault (`towns_wetland_or_biochar_vault_fault`)** | **Stochastic** | `base_hazard_rate_bp = 1,600`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6,500` (`stage3_fleet_ratio_bp`, `<= -25 Pa` fan redundancy), `peer_weight_bp = 3,500`, `max_nudge_delta_bp = 1,400`, `variance = 800`. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Geohazard Siting, Compactness & Kits** | **Deterministic** | Off fault scarps/liquefiable silts/`2`–`15 mm/yr` deltas, `>= 2,650 kg/m3` stone plinths, `>= 5,000 bp` habitat spared, `>= 9,500 bp` nutrient closure, `<= 7,000 bp` coppice, `>= 500 bp` `6,058 mm` kits, `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Climate Reception Shelter Strain (`earth_climate_reception_shelter_strain`)** | **Stochastic** | `base_hazard_rate_bp = 2,900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6,000` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4,000`, `max_nudge_delta_bp = 2,600`, `variance = 1,500`, default `REGULATORY_FRICTION` (`+800 bp`). |
| **Shelter Kit Corridor Shortfall (`earth_shelter_kit_corridor_shortfall`)** | **Stochastic** | `base_hazard_rate_bp = 2,050`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5,500` (`stage3_corridor_ratio_bp`, `open_blueprint_adoption_bp`), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 1,850`, `variance = 1,050`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` replay across `40 yr` (`Towns`) and `300 yr` (`Earth`).
* **`HG2`:** `r0InteriorSensorsPermitted == false` (`R0_INTERIOR_DARK` SHACL hard lock); zero private suite telemetry leaves `R0`.
* **`HG3`:** `internalRentBcc == 0`, perpetual `CLT`/`PPT`/`TTC` locks, `N_s > R_i(t) + 2` zero-landlord parity, `r5R6ZeroTerritorialCoercionVerified == true`, non-hereditary `<= 1,500 bp` successors.
* **`HG4`:** Positive `bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, and `stage3_corridor_ratio_bp` monotonically cut housing and kit shortfall risk above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Floodplain unbuilding, `>= 72 h` clay wetlands (`< 5 mg/L`), `<= -25 Pa` biochar vaults, geohazard stone plinths, `>= 5,000 bp` habitat spared, and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); `priority: 999` hazard preemption verified; zero live L7 ingestion (`H-SBR-7`); `Phi_t = 0` commercial auto-shutoff.
