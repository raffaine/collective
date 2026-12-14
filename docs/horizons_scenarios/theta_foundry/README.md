# Macro Scenario Theta: Secondary Metallurgy, Solar Crucibles & Mine-Mouth Beneficiation (`SCN-THETA-FOUNDRY`)

* **Canonical Scenario ID:** `SCN-THETA-FOUNDRY` (Matches [docs/scenarios/theta_foundry/README.md](../../scenarios/theta_foundry/README.md) 1-to-1)
* **Horizontal Wave:** `Wave D` (Regenerative Land, Extraction, Materials & Architecture)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `k >= 3` `BIOME-04` brownfield & `NBIOME-03` solar-noon foundries along `<= 250 bp` rail spurs -> `NBIOME-12` estuary)
* **Primary Planetary Natural Biomes:** `NBIOME-03`, `04`, `05`, `06`, `10` (eliminating virgin open-pit destruction across high-fragility `NBIOME-01` `8,600 bp`, `NBIOME-04` `7,800 bp`, and `NBIOME-10` `8,800 bp` headwaters)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/theta_foundry/README.md](../../scenarios/theta_foundry/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Theta is the heavy materials and metallurgical core of The Collective—replacing coal blast furnaces, scrap downcycling, and open-pit strip mining with **solar-batched secondary closure (`>= 9,500 bp`), two-person hardware safety, and strict mine-mouth beneficiation**:

* **Oasis Foundation (`R0`–`R2`):** Couples **Domain A (`ThetaSecondaryFoundryAndCrucibleNode`)** and **Domain B (`ThetaGlassCeramicsAndChlorAlkaliNode`)** under the unbreakable **Three-Tier Material Sourcing Hierarchy** (*"Reuse Before Remelt, Remelt Before Mining"*): `Tier 1` (`Tier1RepurposeMatchIntent`, `< 500 bp` exergy reuse of salvaged `Mu` beams/shafts before melting) -> `Tier 2` solar-batched secondary remelt/electrowinning (`PyrometallurgyAndElectrowinIntent`, `>= 8,500 bp` crucible fill) -> `Tier 3` rare geospheric extraction (`LastResortGeosphericExtractionIntent`, requiring `R4` supermajority + `10x` `lambda_ERC` remediation bond). Every melt verifies `XRF`/`OES` purity (`Pb`/`Cd`/`Bi` bounds) and locks molten tilt actuators behind **`<= 250 ms` Two-Person Dead-Man Pour Switches** (`no solo molten pours`, `N_s >= 2`, `2,500 mm` switch spacing, green scrubber differential pressure). Domain B runs silicate/borosilicate glass kilns, refractories, enclosed vitrification of `Mu` `TAINTED_HEAVY_METAL_ASH`, and solar chlor-alkali membrane cells (`NaOH`, `Ca(OH)2`, green `H2`/`O2`), shipping cooling-jacket exhaust to `Eta`/`Beta` and free `2 s` cookware/scrap `XRF` testing via `P4` **`AnonymousFoundryAssayAndGlassSanctuaryPassV50`**.
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** Sites `k >= 3` `BIOME-04` and sunny rain-shadow `NBIOME-03` solar-noon (`10 h`–`15 h`) induction foundries on `<= 250 bp` electrified rail spurs behind `>= 100 m` willow-poplar and mycoremediation phytoextraction belts—attenuating `<= 920 cB` foundry bays to `<= 450 cB` residential edges over impermeable slag pads (`0 mg/L` acid or heavy-metal discharge into karst aquifers).
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Sustains **`>= 9,500 bp` continental secondary alloy closure** across Perennial `R5` Metallurgy Guilds (`M6`/`M8` open-die `Treaty_CID`s), forcing the `200`–`500 bp` thermodynamic wear top-up through **Mine-Mouth Beneficiation** (zero raw gangue over `> 250 bp` grades: `>= 9,900 bp` Cu cathode, `>= 9,950 bp` closed-water `>= 9,500 bp` recycle `Li2CO3`, `>= 9,999 bp` Si) within the hard **`12,820`–`19,540 t/yr` per `10,000,000` residents (`<= 2 kg/person/yr`)** limit, descending steep `NBIOME-10` slopes over gravity-recovering (`5,000`–`6,500 bp`) electric cableways.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["Three-Tier Hierarchy (< 500 bp Reuse -> >= 8,500 bp Melt -> 10x Tier 3)"]
        O2["<= 250 ms Dead-Man Pours (2,500 mm), XRF & Vitrification/Glass"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1["k >= 3 Solar-Noon (10-15 h) BIOME-04/NBIOME-03 Foundries"]
        T2[">= 100 m Phytoextraction (<= 450 cB Edge, 0 mg/L Karst)"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1[">= 9,500 bp Secondary Alloys & <= 2 kg/person/yr Beneficiation"]
        E2["Downhill NBIOME-10 Cableways (5,000-6,500 bp) & Open M6/M8 Dies"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (Ash Winters) & Temptation Refusal"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"20 yr Kettles/Dies to Alpha/Gamma/Xi & Heat to Eta"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Zero Raw Gangue (> 250 bp Grades) via Beta"| E2
    E2 -->|"Scenario Psi Clean Die Forks & R6 Specs"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero global metals exchanges, virgin-mining lobby feeds, or unregulated scrap broker APIs ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** Solitary unsafe commercial workshops inflict molten splashes, fume poisoning, and silicosis; disorganized scrap yards shred copper wiring into steel beams—downcycling durable alloys into brittle junk while monopolistic regional smelters hold rural basins hostage (`k = 1`).
* **Failure to Supporting Ecology & Lithosphere:** Fossil-coal smelters blast `24/7` across utility grids and drop ochre acid plumes (`Pb`/`Cd`/`Bi`) above rapid-conduit limestone karst springs, poisoning valley water for generations.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** Commodity price spikes and wartime metal cartels choke open tooling hubs unless regional `k >= 3` secondary closure replaces primary extraction.
* **Failure to Supporting Ecology & Lithosphere:** Corporate railways haul `50`–`100 bp` raw copper/phosphorite gangue uphill (`9,900 bp` dead stone waste burning `1,900 kj_per_t_km`), fracturing fragile `NBIOME-01` (`8,600 bp`), `NBIOME-04` (`7,800 bp`), and `NBIOME-10` (`8,800 bp`) watersheds under cyanide tailings dams.

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. Phytoextraction Buffers & Zero Karst Runoff (`Towns`)
* **`>= 100 m` Phytoextraction Greenbelts & Limestone Protection:** Site every `k >= 3` `BIOME-04`/`NBIOME-03` foundry and chlor-alkali shed over double-lined impermeable slag/scrubber pads surrounded by `>= 100 m` willow-poplar and fungal mycoremediation belts—guaranteeing `0 mg/L` acid, chromate, or heavy-metal leaching into limestone karst spring conduits.
* **Acoustic Attenuation & Vitrification:** `<= 920 cB` induction/baghouse bays damp behind acoustic louvers and `>= 100 m` green berms to **`<= 450 cB` at residential boundaries**, while high-heat crucible vitrification seals `Mu` `TAINTED_HEAVY_METAL_ASH` into inert rock-glass tiles.

### 3.2. `k >= 3` Solar-Noon Batching & Dead-Man Safety (`Towns`)
* **Solar-Noon Melt Windows (`10 h`–`15 h`, `>= 8,500 bp` Crucible):** Instead of `24/7` blast furnaces, Rio Claro's Crucible Batch Console accumulates week-long `Alpha` casting needs into saturated `>= 8,500 bp` solar-noon melts across `k >= 3` distinct towns, sinking furnace cooling exhaust directly into `Eta` kilns and `Beta`/`Zeta` hydronics.
* **Zero Solo Pours (`<= 250 ms`):** Induction tilt actuators stay physically de-energized unless two `Kappa` `T3`-certified stewards tap dead-man enclaves `2,500 mm` apart within `<= 250 ms` while wet-scrubber airflow holds negative pressure.

### 3.3. Secondary Alloy Closure & Beneficiation Ceilings (`Earth`)
* **Closing the Loop (`>= 9,500 bp`):** Recycling sorted steel, bronze, aluminum, and `Mu` e-waste via `XRF`/`OES` tramp control keeps `>= 9,500 bp` of industrial alloys circulating continuously (`Tier 1 < 500 bp` exergy reuse checked first).
* **Mine-Mouth Beneficiation Ceiling (`<= 2 kg/person/yr`):** `Tier 3` top-ups (`200`–`500 bp` thermodynamic wear) require `R4` supermajority + `10x` `lambda_ERC` bonds and on-site refining prior to transit: `>= 9,999 bp` solar-arc `NBIOME-04` polysilicon (`20`–`40 t/yr`), `>= 9,900 bp` hydro Cu cathode (`4,000`–`6,000 t/yr`), `>= 9,950 bp` closed-water `>= 9,500 bp` recycle `Li2CO3` (`800`–`1,500 t/yr`), and P concentrate (`8,000`–`12,000 t/yr`)—strictly inside **`12,820`–`19,540 t/yr` per `10,000,000` residents**.

### 3.4. Elimination of Sacrifice Zones & Regenerative Cableways (`Earth`)
* **Habitat-Sparing Metallurgy (`NBIOME-01`/`04`/`10`):** Ending virgin open-pit extraction eliminates cyanide/mercury tailing collapses across ancient cratons and cloud heads (`7,800`–`8,800 bp` fragility).
* **Zero Raw Gangue & `NBIOME-10` Gravity Recovery (`Beta` Corridors):** Prohibiting unbeneficiated ore over `> 250 bp` grades (`> 450 kj_per_t_km` haul waste) pairs with **regenerative `NBIOME-10` downhill cableways recovering `5,000`–`6,500 bp` of potential energy** carrying ingots cleanly onto `160 kj_per_t_km` rail and `k >= 3` continental `BCC` clearing.

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** Hardware `<= 250 ms` Two-Person Dead-Man Pours (`N_s >= 2`, `2,500 mm` spacing, scrubber locks), `<= 920 cB` / `<= 450 cB` noise bounds, `Sigma` post-pour bathhouse cool-downs, and free `2 s` `P4` cookware/scrap `XRF` lead-testing (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`).
  * **The Bedrock:** Three-Tier Hierarchy (`Tier 1 < 500 bp` -> `Tier 2 >= 8,500 bp` solar crucible -> `Tier 3` `10x` bond), `k >= 3` solar-noon `10 h`–`15 h` `BIOME-04`/`NBIOME-03` foundries behind `>= 100 m` phyto-belts, borosilicate glass/chlor-alkali kilns, vitrified `TAINTED` ash, `>= 9,500 bp` alloys, `<= 2 kg/person/yr` beneficiation, and `NBIOME-10` gravity cableways.
  * **The Soul:** Transforming dangerous sacrifice-zone smokestacks into solar craft guilds casting `20 yr` tools and heirloom cookware without poisoning neighbors downstream.
* **Earth Crisis Arc (*The Temptation of Emergency*):** During `TRADE_SHOCK` metal squeezes or volcanic ash troughs, industrial lobbies urge reopening coal blast furnaces or waiving `Tier 3` `10x` bonds and two-person safety interlocks. Refusal upholds `Tier 1` reuse + `k >= 3` `BCC` sharing and trips `SUSPENDED_LOCAL_FLOOR_GUARD` (`0 kg` alloy export during solar troughs) safely.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Displays `(a)` `k >= 3` town solar-foundry headroom, `(b)` `Tier 1` reuse hit-rate (`< 500 bp`) vs `Tier 2` solar melt queue (`>= 8,500 bp`), `(c)` `>= 100 m` phyto-belt & scrubber integrity, `(d)` continental `>= 9,500 bp` secondary alloy & beneficiation clearance, and `(e)` Avatar hub & travel `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro Solar Foundries)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Virtual L7 Alloy Price & Mine Squeeze** | `1`–`6 mo` | `col-adversaryd` `VLAN 40` scrap/metal cartels choke virgin bar-stock imports while questioning `Micro-Foundry` air permits; licensed scrap-co-op + continuous baghouse proof carapaces + `V_i(t)` ratify `k >= 3` `BIOME-04`/`NBIOME-03` bays. | Launches `Tier 1` reuse matcher & clean crucible melts (`T1` -> `T2`). |
| **Beat 2 — Resident Fume & Slag Anxiety** | `1`–`2 yr` | Downstream neighbors contest furnace fumes near springs; `>= 100 m` willow phyto-belts, sealed wet-scrubbers (`0 mg/L` karst seepage), `<= 450 cB` edges, and free `P4` cookware lead-assays build trust (`T2`–`T3`). | Shifts vignette into `T2`–`T3` green-hedged solar foundries. |
| **Beat 3 — `>= 9,500 bp` Closure Breaks Cartels** | `2`–`5 yr` | Regional `k >= 3` `XRF` alloy & glass kilns insulate Rio Claro cleanly from external commodity shocks across decades. | Accelerates timeline cleanly into `T4`–`T5` artisan craft. |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Black coal-blast stacks coughing yellow sulfur smoke, ochre acid runoff sumps bordering rusting chain-link yards, and jagged slag heaps. |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: silent heliostat mirrors reflecting onto tidy `BIOME-04` ceramic crucibles, `XRF` handheld analyzers on workbench corners, and willow saplings misting slag swales. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: two certified casters tapping twin `2,500 mm` dead-man handles together in solar-noon sun, gleaming rows of borosilicate canning jars and cast bronze bearings cooling slowly. |
| **`T4` (`D_t 501`–`3,500`)** | Coherent metallurgy: terraced poplar wetlands blooming brightly alongside clear karst streams (`0 mg/L`), downhill electric cableways humming gently, and `Stage III` machine frames stacking on rail cars. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: sunlit open-spec timber-framed foundries casting heirloom `20 yr` Dutch ovens inside quiet `<= 450 cB` parks while **`XRF`-clean cast-iron bells Keepsake Anchors** ring at Earth summits. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-THETA-FOUNDRY`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Every household hearth cooks in heavy, seasoned `20 yr` cast-iron soup kettles, carbon-steel baking steels (`6,000 um`), and thick borosilicate canning jars (`ThetaGlassCeramicsAndChlorAlkaliNode`), plus silicon-bronze pasta dies milled clean of lead (`XRF`/`OES` gated). Neighbors bring salvaged vintage skillets to the `P4` repair porch (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`) for free `2 s` lead/cadmium safety checks, using safe solar `Ca(OH)2` soap lye and `NaOH`. At `100 yr` Earth scale, `>= 9,500 bp` secondary alloy closure ends global strip mining without ever downgrading cookware. |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | Solar-noon `10 h`–`15 h` melt batching (`>= 8,500 bp` fill), `<= 250 ms` two-person protection, and `Sigma` bathhouse recovery keep heavy hot-work safe inside `<= 900 min/wk`. |
| **3. Failure Taste & Shock Buffers** | When global steel or spare bearings vanish (`TRADE_SHOCK`), `Tier 1` (`< 500 bp` reuse) and `k >= 3` solar foundries cast clean replacement oven latches, pumps, and bearings inside `7 d`. |
| **4. Daily Joy** | Cooking winter pea soup in a heavy heirloom cast-iron kettle whose smooth patina will cook for five grandchildren cleanly without Teflon or mine tailings. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Theta Lenses enforce `Tier 1` reuse checks prior to solar melts, lock `<= 250 ms` two-person hardware enclaves, forbid `raw_gangue` transport over `> 250 bp` grades, return `HTTP 405` on direct `L1`–`L5`/`L7` writes, and demand Deterministic Pour Read-Backs.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | **Tier-1 Salvage-Before-Melt & Solar Crucible Console** (`theta:foundry`, `bpmn:review`) | Requires signed `tier1CacheMissProof` from `Mu` before queueing melts (`>= 8,500 bp` fill, `10 h`–`15 h` solar window); reads back `XRF` tramp bounds, `SoC_bp`, scrubber pressure, and `2` `T3` IDs. |
| **`Towns` (`R3`–`R4`)** | **Two-Person Pour Enclave & `k >= 3` Siting Lens** (`theta:pour`, `/api/l6/v1/horizons/corridor`) | Physical `< 250 ms` dead-man verification (`N_s >= 2`, `2,500 mm`); SHACL enforces `k >= 3` foundry spread, `>= 100 m` phyto-belts, `<= 450 cB` edges, and zero karst aquifer discharge. |
| **`Earth` (`R5`–`R6`)** | **Beneficiated Alloy, Grade & `NBIOME-10` Cableway Lens** (`/api/l6/v1/horizons/corridor`) | Bars raw gangue over `> 250 bp` grades (`>= 9,900 bp` Cu, `>= 9,950 bp` closed-water `Li2CO3`, `>= 9,999 bp` Si, `<= 2 kg/person/yr`) and optimizes `5,000`–`6,500 bp` downhill cableway recovery. |
| **`Earth` (`R5`–`R6`)** | **Continental Secondary-Alloy & `XRF` Clearing Studio** (`/api/l6/v1/horizons/diplomacy`) | Audits `>= 9,500 bp` alloy closure, enforces `R4` supermajority + `10x` bond on `Tier 3` extraction, trips `SUSPENDED_LOCAL_FLOOR_GUARD` during ash winters, and emits `R6` furnace/electrowinning specs. |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Constitutional Safety Over Foundry Speed (`V_i(t) = 10,000 bp + R_i(t)`):** Even within `N_s > R_i(t) + 2` guilds, `col-execd` hard-locks liquid metal temperature ceilings, wet-scrubber negative pressure, and `no solo molten pours` (`N_s >= 2`) as non-votable `Tier 3` physics invariants, while `Tier 3` virgin extraction demands an extraordinary `R4` Watershed Supermajority + `10x` `lambda_ERC` remediation escrow.
* **Zero Cartelization & Ceremonial `Psi` Fission (`r5R6ZeroTerritorialCoercionVerified == true`):** Perennial `R5` Metallurgy Guilds standardize open `M6`/`M8` dies (`Treaty_CID`) freely across basins; `Scenario Psi` splits crucibles and pattern libraries without enclosing shared secondary alloys or withholding `Stage III` bearing specs.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Scrap Downcycling`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | Scrap-yard arbitrage & trace alloying procurement (`Mo`, `Ni`, borosilicate tubing tracked on `D_materials` for `Mu` harvest); custom bronze/glass sales strictly above `B_baseline` auto-halting at `Phi_t = 0`. | Virtual `VLAN 40` customs clearance for `>= 9,900 bp` beneficiated cathodes & solar polysilicon (`<= 2 kg/person/yr`) inside `col-adversaryd` DES (`H-SBR-7`). | Every imported trace alloy raises `Mu` urban-mining priority until closed; zero raw unbeneficiated ore ingestion. |
| **2. Purely Defensive Shielding** | **Clean-Air Baghouse Logs & Licensed Cooperative Recycler (`Subchapter T`):** Cryptographic differential-pressure & scrubber logs prove emissions below municipal ceilings while mundane cooperative filings shield scrap intake (`l6_l7.sock`). | Treaty immunity protecting secondary `M6`/`M8` open-die standards and community foundries against patent/extractive-mining tariffs. | Zero solo molten actuation; `< 100 ms` KMS wipe after full crucible cool-down and ash vitrification. |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Dual-Domain Genesis (`ThetaSecondaryFoundryAndCrucibleNode` + `ThetaGlassCeramicsAndChlorAlkaliNode`) & `6`-Gate Decommission:** Boots `Tier 1` salvage matchers, `XRF`/`OES` assay gates, solar-locked crucible controllers, `<= 250 ms` dual dead-man stations, negative-pressure scrubbers, glass kilns, chlor-alkali cells, and Day-0 `P4` free `XRF` scrap testing; evolves via `Stage II` open SiC/IGBT induction & scrubber retrofits to `Stage III` native open-spec foundries (`10,000`-tick Oasis thermal/emission canaries); and executes **`6`-Gate Safe Cool-Down Termination**: completing crucible cool-down & full vitrification of active `TAINTED` ash + reagent neutralization, transferring stamped ingots/glass/reagents via `Beta`, archiving `XRF` heat pedigrees & exporting `T3_Foundry` `BBS+` creds, settling `BCC`/`lambda_ERC` to `0`, passing soil/flue `XRF` envelope release (`<= 920 cB` bed), and wiping KMS keys in `< 100 ms`.
* **Natural Biome Coupling:** Shields fragile `NBIOME-01` (`8,600 bp`), `NBIOME-04` (`7,800 bp`), and `NBIOME-10` (`8,800 bp`) basins from strip-mining, uses sunny `NBIOME-03`/`04` for solar induction & beneficiation, and recovers `5,000`–`6,500 bp` gravity energy on `NBIOME-10` slopes.
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Raises **`METABOLIC_ENGINEER`** and **`TRAIT_OPEN_SPEC_ARTISAN`** successors (`active_reputation_bp <= 1,500 bp` post-`Wisdom_Anchor`) mastering solar metallurgy & circular dies.
  * *Low Cultivation / Contamination (`< 4,000 bp`):* Tramp contamination or cartel bottlenecks surface safety-first secondary-alloy reformers.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, k3_producer_redundancy_bp)`. If ash winters collapse Rio Claro solar-noon crucible capacity (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Earth` replays deterministically from `towns_epoch_tick` rerouting alloys from sunny sister `k >= 3` basins (`0 kg` forced basin melt), writes an **`Iota` Rag-Paper Chronicle Revision**, and blooms **Rio Claro Keepsake Anchors** (`XRF`-clean **cast-iron bells**) from matte soot to deep oiled luster.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Three-Tier, Pour Safety & Buffer Floors** | **Deterministic** | `Tier 1 < 500 bp` reuse first, `>= 8,500 bp` solar melt (`10 h`–`15 h`), `Tier 3` `R4` supermajority + `10x` bond, `XRF`/`OES` gated, `<= 250 ms` `2`-person pour (`2,500 mm`), `k >= 3` hubs, `>= 100 m` phyto-belts (`0 mg/L` karst), `<= 920`/`<= 450 cB`. |
| **Tramp Alloy Contamination or Pour Halt (`towns_tramp_alloy_contamination_or_pour_halt`)** | **Stochastic** | `base_hazard_rate_bp = 2,200`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6,500` (`stage3_fleet_ratio_bp`, `XRF` sorting discipline), `peer_weight_bp = 3,500`, `max_nudge_delta_bp = 1,900`, `variance = 1,000`. |
| **Virtual L7 Ore/Refractory Shock (`towns_l7_virgin_ore_or_refractories_shock`)** | **Stochastic** | `base_hazard_rate_bp = 2,400`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5,000`, `peer_weight_bp = 5,000`, `max_nudge_delta_bp = 2,100`, `variance = 1,100` + `col-adversaryd` DES. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Secondary Closure, Beneficiation & Cableways** | **Deterministic** | `>= 9,500 bp` secondary closure, `<= 2 kg/person/yr` (`>= 9,900 bp` Cu, `>= 9,950 bp` closed `Li2CO3`, `>= 9,999 bp` Si), zero raw gangue (`> 250 bp`), `5,000`–`6,500 bp` `NBIOME-10` cableways, `SUSPENDED_LOCAL_FLOOR_GUARD`. |
| **Secondary Alloy Cartel or Solar Trough (`earth_secondary_alloy_cartel_or_solar_trough`)** | **Stochastic** | `base_hazard_rate_bp = 2,900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5,500` (`k3_producer_redundancy_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 2,700`, `variance = 1,500`, default `TRADE_SHOCK` (`+1,800 bp`). |
| **Beneficiated Alloy Supply Rupture (`earth_beneficiated_alloy_supply_rupture`)** | **Stochastic** | `base_hazard_rate_bp = 2,300`, `irreducible_floor_bp = 130`, `towns_weight_bp = 5,500`, `peer_weight_bp = 4,500` (`bcc_clearing_velocity_bp`), `max_nudge_delta_bp = 2,100`, `variance = 1,200`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` replay across `40 yr` (`Towns`) and `300 yr` (`Earth`).
* **`HG2`:** Zero `P4` *catador*/artisan `XRF` assay identities exported; stripped `l6_l7.sock` co-op scrap manifests.
* **`HG3`:** `Tier 3` `R4` supermajority + `10x` bond lock, `no solo molten pours`, `r5R6ZeroTerritorialCoercionVerified == true`, non-hereditary `<= 1,500 bp` successors.
* **`HG4`:** Positive `k3_producer_redundancy_bp`, `stage3_corridor_ratio_bp`, and `bcc_clearing_velocity_bp` cut metal disruption priors monotonically above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** `>= 9,500 bp` alloy closure, `<= 2 kg/person/yr` beneficiation, `>= 100 m` phyto-belts (`0 mg/L` karst), `NBIOME-10` cableway recovery, and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); `<= 250 ms` dead-man & scrubber interlocks; zero live L7 ingestion (`H-SBR-7`).

---

## 9. `v3.6` Co-Pillar Bridge: ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`)

Binds `Scenario Theta`'s `NBIOME-04` solar quartz/polysilicon reduction, `Mu` wafer/bond-wire reclamation, hermetic `Al2O3`/`AlN` ceramic packages, and `NBIOME-06`/`07` closed-loop `UPW` (`>= 9,000 bp`/`9,800 bp`) + `CaF2` fluoride-mineralization (`0 ug` effluent) locks directly into **`Scenario Zero`'s *Lithos*** ([shacl_zero_lithos_v36.jsonld](../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)).
