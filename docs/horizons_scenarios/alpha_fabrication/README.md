# Macro Scenario Alpha: Convivial Fabrication, Parametric Open-Spec Guilds & Mother-Machine Seed Kits (`SCN-ALPHA-FAB`)

* **Canonical Scenario ID:** `SCN-ALPHA-FAB` (Matches [docs/scenarios/alpha_fabrication/README.md](../../scenarios/alpha_fabrication/README.md) 1-to-1)
* **Horizontal Wave:** `Wave B` (Physical Metabolism: Nourishment, Fabrication & Corridors)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `NBIOME-06` core + `NBIOME-10` mineral/hydro headwaters + `NBIOME-03`/`05` solar drylands -> `NBIOME-12` estuary)
* **Primary Planetary Natural Biomes:** `NBIOME-03`, `04`, `05`, `06`, `07`, `10` (cutting virgin extraction `>= 7,500 bp` to keep old-growth `NBIOME-01`/`07`/`09`/`10` carbon and mineral vaults intact)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/alpha_fabrication/README.md](../../scenarios/alpha_fabrication/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Alpha ends patent-locked obsolescence and `> 9,500 bp` idle garage tool hoarding by transforming open blueprints into **repairable, non-extractive material abundance** across neighborhoods, watersheds, and continents:

* **Oasis Foundation (`R0`–`R2`):** Couples **Domain A (`AlphaFabShopNode`)** and **Domain B (`AlphaToolLibraryNode`)** across **five workshop modalities** (wood joinery, CNC metalworking, additive polymer/elastomer forming, electronics/RISC-V mechatronics, textiles/biocomposites) via executable BPMN workflows (`VisualArtifactBundleV50`, `Collective Alpha Studio`). Models material maturity cleanly (`RAW_FEEDSTOCK` vs. `DEVELOPED_INTERMEDIATE` pre-cut short-circuiting and automatic offcut re-cataloging, bounded by `storageVolumeCm3` and `transportMassMg`), enforces mandatory **`C_prod` Deterministic Read-Back** before signing, evaluates the **3-Tier L4 BPMN Hardware Cascade**, graduates hardware from `Stage I` auxiliary-shimmed tools -> `Stage II` (`ProofOfStewardshipRetrofitRecordV50` open RISC-V GRBL/LinuxCNC retrofits) -> `Stage III` Native Open-Spec (`20 yr` machines, `M6`/`M8` dies, **Zero-Stat Liberation**), guarantees **`PersonalSlotIntent` (`0` `R0` telemetry)** and walk-in **`P4` `AnonymousRepairSanctuaryTicketV50` (`>= 1,500 bp` reclaimed stock fixing wheelchairs and stoves in `30 min`)**, and ships **six canonical cross-scenario blueprints** (*Kigumi* Bed, `384`-coil glue-free Mattress, `18,000 mL` Wheeled `SIP` Herb Planter, `>= 8,500 bp` `3`-Stage Hydronic Manifold `TMV <= 321,150 mK`, `3`-Stage Mobile Egg-Mobile, and `6`-Module Artisan Bakery/Pasta/Stone-Mill Kit).
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** Sites **`k >= 3` distributed `BIOME-04` maker/tool cribs** across distinct towns along `<= 250 bp` rail spurs (`380 V`–`480 V` rooftop PV) behind `>= 100 m` willow-poplar/mycoremediation **phytoextraction buffers** (`<= 850 cB` shop interiors attenuated to `<= 450 cB` residential edges, `0 mg/L` PFAS/solvent discharge), enforces `<= 7,000 bp` net annual `7`–`25 yr` coppice harvest caps (`>= 8,000 bp` `Mother-Tree Veto` untouched), and turns every shop's street frontage into a walkable **`P4` repair porch** (`<= 200 m` from neighborhood hearths) and `PersonalSlotIntent` locker crib.
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Perennial `R5` Fabrication Macro-Guilds (`deepTimeStewardshipHorizonYears >= 100`, `r5R6ZeroTerritorialCoercionVerified == true`) ratify rent-free `20 yr` open-spec `Treaty_CID` standards clearing across `k >= 3` continents via pairwise `BCC` and `lambda_ERC`, maintain `>= 9,500 bp` secondary alloy closure within hard **`<= 2 kg/person/yr` (`12,820`–`19,540 t/yr` per `10,000,000` residents) mine-mouth beneficiated precursor ceilings**, emit `VisualArtifactBundleV50` CADs over one-way `R6` optical diodes, and containerize annual `>= 500 bp` surplus into **`6,058 mm` `Stage 1A` Mother-Machine CNC Seed Kits** rolling smoothly off wind catamarans onto `1,435 mm` wharf rail.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["5 Modalities, DEVELOPED_INTERMEDIATE Offcuts & C_prod Read-Back"]
        O2["Stage I->III Zero-Stat Liberation, 6 Blueprints & P4 Repair Porches"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1["k >= 3 BIOME-04 Hubs (<= 450 cB Edge, >= 100 m Phyto-Buffers)"]
        T2["<= 7,000 bp Coppice Cap & Zero-Solvent Street Repair Cribs"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1["Perennial R5 Guilds (>= 9,500 bp Secondary Alloys, <= 2 kg/person/yr)"]
        E2["Downhill NBIOME-10 Cableways & Dense Granite Stone-Mill Burrs"]
        E3["Stage 1A Mother-Machine Seed Kits (6,058 mm) & R6 Optical Diodes"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Recursive DAG BOMs via Beta 160/110 kj_per_t_km"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Pairwise BCC & k >= 3 Multi-Continent Clearing"| E2
    E2 -->|"1,435 mm Wharf Spurs & Psi Clean Forks"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero commercial OEM DRM clouds, patent registries, or industrial ERP streams ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** Serialized firmware locks, glued housings, `3`–`5 yr` sealed appliances, and `> 9,500 bp` idle home power tools trap families in continuous debt replacement—stranding disabled neighbors whose wheelchairs await distant proprietary bearings for months while rural valleys suffer `k = 1` supply cutoffs.
* **Failure to Supporting Ecology & Lithosphere:** Shuttered repair alleys dump intact steel, copper, and glued polyurethane foams into valley landfills (`Mu`), while centralized regional factories strip nearby timber (`> 7,000 bp`), flush cutting fluids and PFAS into alluvial aquifers, and overload small residential feeders.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** Single-continent `k = 1` machine-tool and controller cartels weaponize spare-part embargoes and patent takedowns during geopolitical shocks—halting bakeries, water pumps, and rail repair across whole hemispheres.
* **Failure to Supporting Ecology & Lithosphere:** Planned obsolescence and unbeneficiated ore transport explode raw extraction across ultra-fragile `NBIOME-01` (`8,600 bp`), `NBIOME-04` (`7,800 bp`), and `NBIOME-10` (`8,800 bp`) watersheds—hauling `> 9,000 bp` dead waste rock uphill (`1,900 kj_per_t_km`) while logging irreplaceable `NBIOME-07`/`09` old-growth stands (`840,000` and `410,000 mg C/m2/yr`).

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. Coppice Timber Ceilings & Zero-Solvent Phytoextraction Buffers (`Towns`)
* **Sustainable Coppice Harvest (`<= 7,000 bp`):** Timber for *Kigumi* beds (`SimpleKigumiWoodFrameBedBlueprintV50`), `6`-module `Gamma` bakery kits, and Egg-Mobiles caps strictly at **`<= 7,000 bp` of net annual `7`–`25 yr` coppice regrowth**, shielding `>= 8,000 bp` `Mother-Tree Veto` headwaters from clearcutting. Automatic `DEVELOPED_INTERMEDIATE` offcut re-cataloging (`storageVolumeCm3`, `transportMassMg`) and `1,500 bp` `P4` reclaimed stock cut raw material draw sharply.
* **Phytoextraction Swales & Zero-Solvent Discharge (`>= 100 m`):** Every `BIOME-04` maker bay sites behind **`>= 100 m` willow-poplar and mycoremediation swales** filtering metal dust and cooling condensate—enforcing `0 mg/L` toxic solvent, PFAS, or heavy-metal release over river terraces or karst fissures while wood/steel items finish exclusively in plant oils and beeswax (`0 ng/m3` indoor VOC).

### 3.2. Distributed `k >= 3` `BIOME-04` Cribs & `P4` Civic Porches (`Towns`)
* **Polycentric Workshop Spread (`k >= 3` Across `7` Towns):** Pre-flight settlement layout spreads at least `k >= 3` multi-modal `BIOME-04` hubs across distinct Rio Claro towns directly on `<= 250 bp` electrified rail spurs powered by `380 V`–`480 V` rooftop PV and `>= 8,500 bp` hydronic waste-heat capture (`ScaledHydronicHeatCaptureManifoldBlueprintV50`, `TMV <= 321,150 mK`).
* **Acoustic Attenuation & Walk-Up Repair Porches:** Heavy wood/CNC bays (`<= 850 cB` inside behind `< 10 ms` `LOTO` guards) isolate vibration on elastomer plinths behind `>= 100 m` buffers holding residential property edges **`<= 450 cB`** (`<= 380 cB` night). Street-facing fronts host zero-device **`P4` `AnonymousRepairSanctuaryTicketV50` porches** fixing stoves, wheelchairs, and `M6`/`M8` castings inside `30 min`, beside off-peak `PersonalSlotIntent` craft lockers (`0` `R0` telemetry).

### 3.3. Secondary Alloy Closure, Beneficiary Ceilings & Millstone Lithology (`Earth`)
* **`>= 9,500 bp` Secondary Closure & `<= 2 kg/person/yr` Precursor Ceiling:** `Horizons: Earth` closes **`>= 9,500 bp` of structural metals and bearing steel** cleanly across `k >= 3` regional `Theta`/`Mu` solar-arc foundries—leaving only `200`–`500 bp` irreducible thermodynamic wear. That irreducible top-up obeys mandatory mine-mouth concentration: solar-arc `NBIOME-04` polysilicon (`>= 9,999 bp`, `20`–`40 t/yr`), hydro-electrowon `NBIOME-10` copper cathode (`>= 9,900 bp`, `4,000`–`6,000 t/yr`), closed-loop `Li2CO3` (`>= 9,950 bp`, `800`–`1,500 t/yr`), and P concentrate (`8,000`–`12,000 t/yr`)—hard-capping continental primary haul at **`12,820`–`19,540 t/yr` per `10,000,000` residents (`<= 2 kg/person/yr`)**.
* **Downhill Gravity Recovery & Stone-Mill Lithology:** Steep `> 250 bp` `NBIOME-10` mineral and timber cableways regenerate **`5,000`–`6,500 bp` of gravitational energy** on descent. For `Gamma`'s Ring 3 cold stone-mill kit (`<= 313,150 mK` burr floor), lithology audits restrict burr stones strictly to dense fine-grained granite (`>= 2,650 kg/m3`), burrstone chert, or sintered `Al2O3` corundum free of friable mica or heavy-metal veins so bread flour stays cool and grit-free for decades.

### 3.4. Historical Craft Longevity, `k >= 3` Clearing & Containerized `Stage 1A` Kits (`Earth`)
* **Biomaterial Preservation & Virgin Ore Cut (`>= 7,500 bp`):** Just as pre-industrial Japanese *Kigumi* carpentry and European iron guilds maintained `100`–`300 yr` watermills through clean disassembly, standardizing `20 yr` open-spec machines (`Stage III`, `M6`/`M8` dies), `384`-coil glue-free mattresses (`glueMassMg == 0`), and regional `k >= 3` continental clearing shrinks industrial tonne-km and virgin ore demand **`>= 7,500 bp`**, leaving ancient `NBIOME-07` (`840,000 mg C/m2/yr`) and `NBIOME-09` (`410,000 mg C/m2/yr`) forest vaults undisturbed.
* **`Stage 1A` Mother-Machine CNC Seed Kits (`6,058 mm`):** Each year, `>= 500 bp` `Omega` surplus packs interlocking **`6,058 mm` ISO containers** with `DEVELOPED_INTERMEDIATE` nested CNC mother-machine kits, `6`-module artisan bakery/stone-mill kits (`18,500,000 mg`, `52,000 cm3`), and `P4` assistive spares (`storageVolumeCm3`/`transportMassMg` zero-dead-air packing), cranes transferring cleanly from low-carbon catamarans (`35 kj_per_t_km` aux) onto `1,435 mm` electric wharf rail (`160 kj_per_t_km`).

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** Zero-surveillance off-peak `PersonalSlotIntent` craft hours (`0` `R0` telemetry), `P4` `AnonymousRepairSanctuaryTicketV50` (`>= 1,500 bp` reclaimed stock fixing wheelchairs and heaters without ID or `BCC` charge), and warm hydronic showers (`TMV <= 321,150 mK`) riding off compute/oven waste heat.
  * **The Bedrock:** `5` shop modalities, `RAW_FEEDSTOCK`/`DEVELOPED_INTERMEDIATE` offcut libraries, mandatory `C_prod` Read-Back, `k >= 3` `BIOME-04` cribs behind `>= 100 m` phyto-buffers (`<= 450 cB` edge), `Stage I -> II -> III` Zero-Stat Liberation, `6` cross-scenario blueprints, `>= 9,500 bp` secondary alloys, and `Stage 1A` Mother-Machine Seed Kits.
  * **The Soul:** Reclaiming dignity from planned obsolescence—apprentices (`Kappa`) learning open RISC-V retrofits beside heritage joinery (`Xi`/`Eta`), turning repair porches into proud civic commons.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Displays `(a)` distinct town `BIOME-04` hub count (`k >= 3` margin), `(b)` `Stage II`/`III` vs `Stage I` brittle dependency ratio (`D_t`), `(c)` `DEVELOPED_INTERMEDIATE` offcut & `P4` reserve fullness (`>= 1,500 bp`), `(d)` `Beta` rail/barge BOM link latency (`<= 250 bp` grades), and `(e)` Avatar basin hub & travel `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro `BIOME-04` Makers & `Stage III` Guilds)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Virtual L7 DRM Lockout** | `1`–`6 mo` | A virtual OEM firmware update locks `Stage I` CNC spindles and water-pump inverters across `col-adversaryd` `VLAN 40`; `V_i(t)` ratifies an open-spec `BIOME-04` maker bay using statutory *Right-to-Repair* & `C_prod` Read-Back. | Flashes first `Stage II` RISC-V `GRBL` controller (`T1` -> `T2`). |
| **Beat 2 — Noise & Dust Pushback vs. `P4` Porches** | `1`–`2 yr` | Neighbors contest shop hum (`<= 450 cB` residential edge) and wood dust; stewards plant `>= 100 m` willow-poplar phyto-buffers, isolate saws on elastomer pads, and open street-facing `P4` repair porches (`<= 30 min` stove/wheelchair fixes). | Shifts vignette into `T2`–`T3` green-hedged repair cribs. |
| **Beat 3 — `k >= 3` Redundancy & Predictive Zero-Stat** | `2`–`5 yr` | Three town cribs share `DEVELOPED_INTERMEDIATE` racks and `Stage III` bearing telemetry—preventing outages years before breakdown priors spike. | Accelerates timeline cleanly into `T4`–`T5` artisan autonomy. |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Padlocked rusted scrapyards, sealed appliances dumped in muddy creeks, proprietary error screens blinking over dead tractors, and silent empty hardware aisles. |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: humming `BIOME-04` garage bays running open RISC-V retrofits (`Stage II`), neatly racked pre-cut Eucalyptus offcuts (`DEVELOPED_INTERMEDIATE`), and hand-painted `P4` wheelchair-repair porch benches. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: `<= 450 cB` green-bermed workshops lined with willow-poplar swales (`>= 100 m`), wheeling `6`-module stainless pasta-and-mill kits onto quiet electric cargo trikes (`<= 45,000,000 mg`). |
| **`T4` (`D_t 501`–`3,500`)** | Coherent fabrication: open CNC gantry cribs running off peak solar `380 V`–`480 V` PV, neighbors zipping `384`-coil wool mattresses for spring swaps, and wind vessels lifting `6,058 mm` `Stage 1A` crates onto wharf spurs. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: bright *Kigumi* maker halls humming softly beneath towering chestnut shade where youth calibrate `M6`/`M8` dies while **`M6`/`M8` brass thread gauges & cast-iron wrenches Keepsake Anchors** shine in Earth chambers. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-ALPHA-FAB`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Neighbors bake sourdough on `6,000 um` steel decks and extrude silicon-bronze pasta using the `6`-module artisan kit, wash up in `>= 8,500 bp` captured hydronic hot water capped safely at `<= 321,150 mK`, and sleep soundly on `384`-coil glue-free wool mattresses atop silent *Kigumi* timber beds. When a stove switch or wheelchair axle breaks, the `P4` porch fixes it with standard `M6`/`M8` hardware inside `30 min`—no forms, zero cost (`>= 1,500 bp` reclaimed stock). Across `100 yr`, `20 yr` open-spec machines (`Stage III`) and containerized `Stage 1A` Mother-Machine CNC Seed Kits abolish consumer garbage. |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | `C_prod` Read-Backs, pre-cut `DEVELOPED_INTERMEDIATE` offcut short-circuits, and `Stage III` `5 min` preventive bearing swaps banish repair drudgery and keep shop volunteering well within `<= 900 min/wk` (`15 h/wk`). |
| **3. Failure Taste & Shock Buffers** | When external vendors vanish (`TRADE_SHOCK`), `k >= 3` local `BIOME-04` hubs mill granite replacement burrs, bearing collars, and stove burners same-day out of `>= 9,500 bp` recycled alloy cribs—no cold ovens or grounded wheelchairs. |
| **4. Daily Joy** | Snapping a worn coil out of a `384`-coil mattress zipper in `10 min`, picking thyme from the smooth-rolling `18,000 mL` oak herb planter, or building a child's wooden toy privately during an unmonitored `PersonalSlotIntent` Sunday afternoon. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Alpha Lenses execute locally or via `col-commonsd` + `col-gatewayd`, enforcing `HTTP 405` on direct `L1`–`L5`/`L7` writes, `C_prod` Deterministic Read-Back, and strict zero-telemetry `PersonalSlotIntent` isolation.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | ***The Workshop* & Parametric Cost (`C_prod`) Studio** (`Collective Alpha Studio`, `workshop:steward`) | Tracks discrete wear (`cumulativeUseMs`), indexes `RAW_FEEDSTOCK` vs `DEVELOPED_INTERMEDIATE` offcuts (`storageVolumeCm3`, `transportMassMg`), enforces `C_prod` Read-Back, and seals `0` telemetry on `PersonalSlotIntent`. |
| **`Towns` (`R3`–`R4`)** | **Retrofit & `3`-Tier L4 BPMN Cascade + `P4` Sanctuary Pad** (`tool:unlock`) | Logs `Stage I -> II` RISC-V retrofits (`ProofOfStewardshipRetrofitRecordV50`), enforces `< 10 ms` hardware `LOTO` / `600 kPa` / `TMV <= 321,150 mK` interlocks, and dispatches zero-ID `P4` `AnonymousRepairSanctuaryTicketV50`. |
| **`Towns` (`R3`–`R4`)** | **`k >= 3` Foundry Siting & Exergy Microclimate Lens** (`/api/l6/v1/horizons/corridor`) | Pre-flight rejects hubs breaching `k >= 3` multi-town spread, `>= 100 m` phytoextraction buffers (`0 mg/L` effluent), `<= 450 cB` edge ceilings, `<= 7,000 bp` coppice draw, or `<= 250 bp` rail-spur grades. |
| **`Earth` (`R5`–`R6`)** | **Continental `k >= 3` Hardware Clearing & `R6` Bundle Lens** (`/api/l6/v1/horizons/{diplomacy,planetary}`) | Clears pairwise `BCC` / `lambda_ERC` multi-continent supply, schedules `6,058 mm` `Stage 1A` Mother-Machine CNC Seed Kits (`>= 500 bp`), and emits `VisualArtifactBundleV50` CADs over one-way `R6` optical diodes. |
| **`Earth` (`R5`–`R6`)** | **Urban-Ore, Precursor Ceiling & Mill-Lithology Lens** (`/api/l6/v1/horizons/planetary`) | Audits `>= 9,500 bp` secondary alloys, caps beneficiated precursors (`<= 2 kg/person/yr` -> `12,820`–`19,540 t/yr`), tracks downhill `NBIOME-10` cableway energy (`5,000`–`6,500 bp`), and validates `>= 2,650 kg/m3` granite/corundum burrs. |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Bicameral Craft Merit & Commons Ethical Veto (`V_i(t) = 10,000 bp + R_i(t)`):** Only active shop stewards ($N_s$) govern tool calibration and shop queues (`<= 4,000 bp` anti-martyrdom load cap), while the resident Commons Chamber ($N_p$, `1-person-1-vote`) enforces an unconditional **Ethical Design Veto** against weapons, spyware, or planned-obsolescence assemblies—backed by absolute worker right of conscientious refusal.
* **Zero Patent Enclosure & Non-Coercive Guilds (`r5R6ZeroTerritorialCoercionVerified == true`):** Perennial `R5` Fabrication Macro-Guilds steward `20 yr` metric standards (`Treaty_CID`) at zero IP rent; no guild may block a bioregion from forking an open blueprint (`Stage 6` `@context` stability) or withholding raw bearings during policy disagreements.
* **Ceremonial `Psi` Fission:** Under irreconcilable governance splits, `Scenario Psi` splits CAD repositories, metric dies, and SBOM calibration tables cleanly—preserving `P4` repair sanctuary access and non-blockaded spare-parts clearing on both sides.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Live L7 Data`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | Irreducible leaf component GPOs (silicon carbide bearings, ball-screws, bare ICs logged in `D_t`); capped external custom fab strictly above `F_eco + B_baseline` auto-shutting off at `Phi_t = 0`. | Virtual port customs clearance for `6,058 mm` `Stage 1A` Mother-Machine containers & beneficiated alloy cathodes in `col-adversaryd` `VLAN 40` (`H-SBR-7`). | Scrubbed GPO manifests (`0` internal blueprint trees, `did:peer` IDs, or `PersonalSlotIntent` activity crossing `l6_l7.sock`). |
| **2. Purely Defensive Shielding** | **UUNAA Section 6 Tool-Library Carapace, Statutory *Right-to-Repair* & `IRC Subchapter T`:** Shields non-commercial community tool sharing and open firmware retrofits against OEM cease-and-desist threats (`DMCA`/IP carapaces) while housing workshop land in `CLT`/`PPT`. | Public-domain open-hardware prior-art defense & non-seizure protection over `k >= 3` shared CNC tooling under commercial stress. | `PersonalSlotIntent` zero-telemetry isolation; `< 100 ms` KMS key zeroization leaving physical tools safe and intact. |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Dual-Domain Genesis (`AlphaFabShopNode` + `AlphaToolLibraryNode`), Evolution & `6`-Gate Decommission:** Boots on `Stage I` auxiliary-shimmed shops & RFID/QR cribs with Day-0 `P4` repair reserves (`>= 1,500 bp`), graduates via `Stage II` RISC-V retrofits (`ProofOfStewardshipRetrofitRecordV50`) to `Stage III` Zero-Stat Liberation (`10,000`-tick Oasis durability canaries), and executes `6`-Gate Clean Decommission: finishing/transferring open repairs and `ToolCustodyLeaseV50` loans (`0` e-waste), transferring CNCs/`DEVELOPED_INTERMEDIATE` racks to peered `CLT` cribs, archiving calibration/MTBF proofs + `BBS+` `Kappa` safety certs to Sovereign Libraries, settling `BCC` to `0`, de-energizing HV contactors & releasing spatial leases cleanly (`0 mg/L` soil residue), and zeroizing KMS keys in `< 100 ms`. `PlanetaryLighthouseBroadcastIntent` emits verified `VisualArtifactBundleV50` blueprints across one-way `R6` optical diodes (`lighthouseOutboundOpticalDiodeWriteProtected == true`).
* **Natural Biome Coupling:** Caps Rio Claro structural harvest strictly at `<= 7,000 bp` of `7`–`25 yr` coppice regrowth, guards `NBIOME-04` solar polysilicon (`>= 9,999 bp`) and `NBIOME-10` hydro copper/downhill cableways (`5,000`–`6,500 bp` recovery), shields `NBIOME-07`/`09` old-growth (`840,000` & `410,000 mg C/m2/yr`), and slashes primary mining `>= 7,500 bp`.
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Drives `alpha_fabrication_bp`, elevates `skill_aptitude_bp`, and spawns `METABOLIC_ENGINEER` + **`TRAIT_OPEN_SPEC_ARTISAN`** successors (`active_reputation_bp <= 1,500 bp` post-`Wisdom_Anchor`).
  * *Low Cultivation / Single-Hub Risk (`< 4,000 bp`):* Tool-embargo disruptions surface resilient decentralized artisans prioritized for `k >= 3` replication.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, k3_producer_redundancy_bp)`. If Rio Claro delays `Stage II`/`III` retrofit completion, `Earth` deterministically replays from `towns_epoch_tick` (`SUSPENDED_LOCAL_FLOOR_GUARD` flexing continental `Stage 1A` container aid across `k >= 3` routes), logs an **`Iota` Rag-Paper Chronicle Revision**, and blooms **Rio Claro Keepsake Anchors** (`M6`/`M8` brass thread gauges & hand-cast iron wrenches) from archive sepia to polished brass and steel.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Repair Floor, Acoustic, Offcut & Telemetry Locks** | **Deterministic** | `k >= 3` hubs, `PersonalSlotIntent` (`0` `R0` telemetry), `P4` (`>= 1,500 bp`, `30 min`), `<= 850 cB` shop / `<= 450 cB` edge, `>= 100 m` phyto-buffer (`0 mg/L`), `<= 7,000 bp` coppice, `>= 8,500 bp` hydronic (`TMV <= 321,150 mK`). |
| **Stage I Spindle or Tool Failure (`towns_stage1_spindle_or_tool_failure`)** | **Stochastic** | `base_hazard_rate_bp = 2,400`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6,500` (`stage3_fleet_ratio_bp`, `ProofOfStewardshipRetrofitRecordV50`), `peer_weight_bp = 3,500`, `max_nudge_delta_bp = 2,100`, `variance = 1,000`. |
| **Single-Hub Bottleneck (`towns_single_hub_bottleneck_k_lt_3`)** | **Stochastic** | `base_hazard_rate_bp = 2,200`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5,000`, `peer_weight_bp = 5,000` (`k3_producer_redundancy_bp`), `max_nudge_delta_bp = 2,000`, `variance = 1,100`. |
| **Virtual L7 Controller/Bearing Embargo (`towns_l7_bearing_or_controller_embargo`)** | **Stochastic** | `base_hazard_rate_bp = 2,000`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5,500`, `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 1,800`, `variance = 1,000` + `col-adversaryd` DES. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Secondary Alloys, Precursors & Lithology** | **Deterministic** | `>= 9,500 bp` secondary alloy closure, `<= 2 kg/person/yr` (`12,820`–`19,540 t/yr` per `10,000,000`), `>= 9,999 bp` Si, `>= 9,900 bp` Cu, `>= 9,950 bp` `Li2CO3`, `5,000`–`6,500 bp` cableway recovery, `>= 2,650 kg/m3` granite burrs, `>= 500 bp` `Stage 1A` kits. |
| **Continental Hardware Cartel Shock (`earth_continental_hardware_cartel_shock`)** | **Stochastic** | `base_hazard_rate_bp = 2,700`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5,500` (`k3_producer_redundancy_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4,500` (`open_blueprint_adoption_bp`), `max_nudge_delta_bp = 2,500`, `variance = 1,300`, default `TRADE_SHOCK` (`+1,800 bp`). |
| **Tooling Corridor Rupture (`earth_tooling_corridor_rupture`)** | **Stochastic** | `base_hazard_rate_bp = 2,400`, `irreducible_floor_bp = 140`, `towns_weight_bp = 5,500`, `peer_weight_bp = 4,500` (`bcc_clearing_velocity_bp`), `max_nudge_delta_bp = 2,200`, `variance = 1,200`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` replay across `40 yr` (`Towns`) and `300 yr` (`Earth`) including integer `C_prod` Read-Backs.
* **`HG2`:** Zero craft telemetry leaves `R0` on `PersonalSlotIntent` or walk-in `P4` repair tickets (`rightToDestroyPersonalDataGuaranteed == true`).
* **`HG3`:** Rent-free `20 yr` open-spec standards, Ethical Design Veto, `r5R6ZeroTerritorialCoercionVerified == true`, non-hereditary `<= 1,500 bp` successors.
* **`HG4`:** Positive `Stage III` Open-Spec adoption, `k >= 3` dispersion, and `bcc_clearing_velocity_bp` cut downtime priors monotonically above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** `>= 100 m` phyto-buffers (`0 mg/L`), `<= 7,000 bp` coppice, `>= 9,500 bp` alloys, `<= 2 kg/person/yr` precursors, granite millstone lithology, and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); `< 60 s` fail-closed `0x02` shop actuation; zero live L7 ingestion (`H-SBR-7`).

---

## 9. `v3.6` Co-Pillar Bridge: ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`)

Binds `BIOME-04` regional fabrication hubs into **`Scenario Zero`'s *Lithos*** ([shacl_zero_lithos_v36.jsonld](../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) for `SIL-1` Open `OSAT` ceramic packaging & wafer probing, `ISO-5` SMIF mini-cleanrooms, granite-stage `405/365 nm` direct-write tooling, and modular chiplet interposers mounted on `>= 20`-year *Circuitbench* carriers.
