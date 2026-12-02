# Macro Scenario Tau: Steward Genesis, Multi-Pathway Onboarding & Safe-Harbor Corridors (`SCN-TAU-GENESIS`)

* **Canonical Scenario ID:** `SCN-TAU-GENESIS` (Matches [docs/scenarios/tau_genesis/README.md](../../scenarios/tau_genesis/README.md) 1-to-1)
* **Horizontal Wave:** `Wave A` (Autopoietic Meta-Core, Onboarding & Homeostasis)
* **Horizons Coverage:** **Horizons: Towns** (`R3`–`R4`) · **Horizons: Earth** (`R5`–`R6`)
* **Reference Watershed Anchor:** `Rio Claro / Clearwater Basin` (`~12,000 km2`, `7` towns `BIOME-01`..`06`, `NBIOME-06` core + `NBIOME-10` headwaters + `NBIOME-03`/`05` rain-shadow edges -> `NBIOME-12` estuary)
* **Primary Planetary Natural Biomes:** `NBIOME-03`, `04`, `05`, `06`, `07`, `08`, `10`, `12` (reception anchored in stable `NBIOME-06`/`07`/`02` terraces; high-fragility `NBIOME-01`/`09`/`11` interiors shielded from resettlement sprawl)
* **Council Charter Link:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Stochastic Manifest:** [stochastic_manifest.json](./stochastic_manifest.json)
* **Oasis Local Counterpart:** [docs/scenarios/tau_genesis/README.md](../../scenarios/tau_genesis/README.md)
* **Architectural Decision Log:** [CHANGELOG.md](./CHANGELOG.md)
* **Edicao Brasil & Lusofonia (PT-BR):** `bra/README.md` *(planned)*

---

## 1. Vertical Scale Vision: Oasis (`R0`–`R2`) -> Rio Claro Towns (`R3`–`R4`) -> Planetary Earth (`R5`–`R6`)

Scenario Tau governs **how human beings and their domesticated companions enter, belong to, and move freely through The Collective**—replacing coercive surveillance gates and capital-exclusivity barriers with grounded hospitality across households, watersheds, and continents:

* **Oasis Foundation (`R0`–`R2`):** Four onboarding pathways (`Pathway 1` hybrid suburban/urban neighbor retaining a Layer 7 job, `Pathway 2` full residential `CLT` co-steward, `Pathway 3` visiting `BBS+` artisan, `Pathway 4` zero-device crisis sanctuary guest `R0_GUEST` issued an unmonitored brass key); zero-hierarchy parity (`initialReputationBp == 0`, universal civic baseline `B = 10,000 bp`, unconditional `baselineCoverageBp == 10000`); `< 40 mm` in-person NFC vouching + `3-of-5` Shamir social recovery (zero seed phrases); `WCAG v2.2 AAA` (`>= 7:1` contrast, TTS, Braille/gaze switches) & inviolable `R0` assistive equipment permanence (`r0AssistiveEquipmentPermanenceLocked == true`); **Domesticated Non-Human Companion Dignity & Kinship** (`companionAnimalSeveranceOrPetRentBanned == true`, `nonHumanCompanionSentientKinshipStandingVerified == true` across all `4` pathways including `Pathway 4`); non-custodial `R0` Private Fiat Fund + Layer 7 `"Free-Pass"` mobility buffer (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`, `layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`) + `R0` Statutory License Vault; optional read-only 5-pillar `R0` ***Third Eye*** filter (`thirdEyeUsageStrictlyOptional == true`, `r0PersonalLifeModelPublicExposureCount == 0`, `Sovereignty = 10,000 bp - D_t`); and local-first `R0` USB-C/NFC Pocket Drives (`rightToDestroyPersonalDataGuaranteed == true`).
* **Horizons: Towns (`Rio Claro` `R3`–`R4` Watershed & Bioregion):** Inter-town `CLT`/`TTC` trusts lock `>= 500 bp` of ground-floor housing stock across all `7` basin towns (`BIOME-01`..`06`) as permanent zero-device `P4` & companion-welcoming sanctuary suites inside `<= 200 m` barrier-free walks (`<= 400 bp` ramp grades, `>= 900 mm` doors) to `Gamma` corner hearths and `Chi` clinics. Zero-ID **CLT Welcome Vestibules** sit at every `Beta` electric railhead and solar-barge quay running `2-of-3` cross-household NFC vouching and seamless inter-town `BBS+` `KappaEquivalenceClaim` portability.
* **Horizons: Earth (`R5`–`R6` Continental & Planetary, `300 yr`, `3`–`8` Generations):** Envoys use `10`–`30 yr` geological warning leads to negotiate proactive **Climate-Migration Safe-Harbor Corridors** *before* `NBIOME-04`/`08` Pleistocene clay aquitards compact or `NBIOME-12` deltas subside (`2`–`15 mm/yr`)—mobilizing companion-inclusive wind-sail and rail vessels (`Beta`), staging `6,058 mm` containerized `Stage 1A Genesis Seed Kits` (`>= 500 bp` annual surplus + `R6` optical diode manifests), and protecting clean mobility across virtual `VLAN 40` borders with zero territorial coercion (`r5R6ZeroTerritorialCoercionVerified == true`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Layer 1b-Micro, R0-R2)"]
        O1["P1-P4 Onboarding (Brass Key P4, 3-of-5 Shamir, WCAG AAA)"]
        O2["R0 Pocket Drives, Free-Pass Buffer & Companion Kinship"]
    end
    subgraph Towns["Horizons: Towns — Rio Claro (R3-R4)"]
        T1[">= 500 bp Ground-Floor P4 Suites (<= 200 m Hearth, <= 400 bp Ramps)"]
        T2["Beta Rail/Barge CLT Vestibules & >= 30 m Wildlife Buffers"]
    end
    subgraph Earth["Horizons: Earth — 12 Biomes (R5-R6, 300 yr)"]
        E1["Proactive Retreat Off Compacting Aquitards & Sinking Deltas"]
        E2["Companion-Inclusive Wind-Sail Corridors & Stage 1A Seed Kits"]
        E3["Safe-Harbor Treaty_CID (0 Roster Export, BRIDGE_MIGRANT Lineages)"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"<= 500 bp/yr Reception Cap & Sponge Scaling"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E2
    E1 -->|"10-30 yr Geological Lead Warnings"| E2
    E2 -->|"Zero-Coercion Reciprocity & Seed Kits"| E3
```

---

## 2. How Virtual Layer 7 Fails Society, Ecology & Lithosphere at Macro Scale

*(Modeled strictly via deterministic virtual representatives in `col-adversaryd` `VLAN 40` DES under `H-SBR-7`; zero live Layer 7 identity registries, immigration feeds, or banking APIs ever connect.)*

### A. Watershed & Bioregional Failure Modes (`Horizons: Towns`)
* **Failure to Society:** Bureaucratic means-testing, credit checks, and biometric KYC trap vulnerable residents; high upfront equity buy-ins lock working-class households and youth out of ecovillages; cruel `"no pets allowed"` shelter and landlord bans force unhoused or displaced people to abandon companion animals (`companionAnimalSeveranceOrPetRentBanned == false` in legacy law); inaccessible steps, raw cryptographic seed-phrases, and work-quota gatekeeping bar elders, disabled residents, and refugees from table and shelter.
* **Failure to Supporting Ecology & Lithosphere:** Exclusion pushes displaced families into unserviced perimeter settlements on `100 yr` floodplains and steep `NBIOME-10` slopes—stripping gallery timber for fuel, firing `> 150 NTU` turbid storm runoff, overloading karst springs with untreated sewage, and exposing wild songbirds and raptors to unbuffered pets and toxic rodent baits.

### B. Continental & Planetary Failure Modes (`Horizons: Earth`)
* **Failure to Society:** Rigid national border cages trap families inside failing jurisdictions until sudden floods or aquifer collapse trigger chaotic emergency camps, confiscation of assistive hardware, debt bondage, and generational statelessness.
* **Failure to Supporting Ecology & Lithosphere:** Border traps concentrate refugees along fragile dryland fringes (`NBIOME-03`/`04`, `1,800`–`4,100 bp` topsoil resilience) where acute biomass stripping collapses soils inside `10 yr`; crisis flight onto sinking deltas (`NBIOME-12`) and fault scarps amplifies lethality; unbuffered migration waves spill canine distemper or island-predation cascades into high-endemism habitats (`NBIOME-01`/`07`/`10`).

---

## 3. Biophysical, Geological, Evolutionary & Logistical Foundations

### 3.1. Permaculture Watershed Hospitality & Companion Ecology (`Towns`)
* **Floodplain & Topsoil Protection:** Prohibit `P2`/`P4` reception construction on `100 yr` flood benches and prime `BIOME-05` alluvial farmland; channel newcomer housing via `CLT`/`RPPN` easements into compact `BIOME-02`/`03` terrace infill obeying `>= 100 m` mainstem and `>= 30 m` tributary setbacks.
* **Companion-Animal Wildlife-Safe Buffers:** Fulfill `companionAnimalSeveranceOrPetRentBanned == true` and `nonHumanCompanionSentientKinshipStandingVerified == true` sustainably by enclosing `Zone 1`–`2` companion courtyards and catios behind dense native thorny hedgerows, enforcing **`0 mg` rodenticides or molluscicides** (protecting both household pets and wild raptors/amphibians), preserving `>= 30 m` leashed separation from riparian nesting nurseries, and routing pet waste through `>= 333,150 mK` thermophilic biodigesters (`0` pathogen wash into creeks).
* **Sponge-Linked Carrying Capacity:** Couple basin newcomer absorption dynamically to soil sponge growth (`>= 50 g/kg` humus, `160,000 L/ha` storage per `100 bp` carbon), `>= 8,000 bp` weir baseflows, `<= 7,000 bp` annual coppice timber budgets, and closed `Mu` struvite/biochar return (`< 5 mg/L` river nitrate)—so welcomed neighbors strengthen watershed fertility.

### 3.2. Settlement Planning & Universal Accessibility Geometry (`Towns`)
* **Permanent Crisis & Companion Quota Across `7` Towns:** Inter-town `CLT`/`TTC` trusts hold **`>= 500 bp` of ground-floor housing stock** permanently open for `P4` (`R0_GUEST`, physical brass-key) sanctuary and companion-inclusive hospitality across `BIOME-01`..`06`, alongside `P2` resident flats and `P3` artisan lofts.
* **Walkable & Barrier-Free Standards:** Every unit lies within **`<= 200 m` barrier-free walk** (`<= 400 bp` ramp grade, zero arterial crossings, `>= 900 mm` clear doorways, `>= 7:1` tactile/Braille contrast, offline TTS wayfinding, dedicated `R0` assistive-gear bays) of a `Gamma` corner hearth and `Chi` clinic under `<= 550 cB` day / `<= 380 cB` night lot leases.
* **Railhead & Quay Welcome Vestibules:** Every `Beta` rail spur (`<= 250 bp` grade) and solar-barge quay (`>= 5,000 m` spacing) hosts a zero-ID **CLT Welcome Vestibule** for `< 40 mm` NFC `2-of-3` vouching and brass-key issuance—turning transit arrival directly into unbureaucratic belonging.

### 3.3. Proactive Lithospheric Relocation Before Disaster (`10`–`30 yr` Warning)
* **Aquitard & Delta Retreat Ahead of Collapse (`NBIOME-04`/`08`/`12`):** Pumping Pleistocene clay aquitards triggers irreversible compaction (`10`–`150 mm/yr` ground sinking) and permanent porosity loss; coastal deltas subside `2`–`15 mm/yr` beneath sediment-starved shores over `30`–`80 yr`. Whenever piezometric monitoring flags overdraft exceeding renewable recharge (`< 250 mm/yr`), `Tau` triggers staged Safe-Harbor corridors **`10` to `30 yr` before wells go dry or seawalls fail**—never forcing panic flight.
* **Stable Substrate Siting (`NBIOME-06`/`07`/`02`):** **Seismic & Geohazard Siting** prohibits `P2`/`P4` *Kigumi* towns on active fault traces, landslide talus, or liquefiable alluvial silts, anchoring reception onto stable craton bedrock and upland river terraces (`>= 750 mm/yr` renewable recharge, clay-filtered spring aquifers). `Stage 1A Genesis Seed Kits` ship piezometer dippers, percolation gauges, and offline lithology plates so Day-1 arrivals site safely.

### 3.4. Deep-Time Migration Ecology, Biosecurity & Zero-Bunker Corridors (`Earth`)
* **History Meets Ecology & Basin Growth Caps:** Decentralized reception mirrors `1,200 yr` Green Sahara herder-farmer synthesis (`NBIOME-04` -> Nile/Sahelian millet guilds) and `700 yr` Iberian transhumant hospitality (`NBIOME-05`/`10`). To prevent ecological whiplash, basin intake caps at **`<= 500 bp/yr` population growth** so `F_eco` water/soil sponges scale ahead, while strictly barring resettlement camps inside high-fragility `NBIOME-01`/`09`/`11` interiors (`8,600`–`9,500 bp` fragility).
* **Companion Biosecurity Across Biomes:** Uphold companion kinship across continents without triggering Columbian island predation or canine-distemper spillovers into wild carnivores by pairing `Tau` corridors with `Chi` open-pharmacopoeia vaccines, enclosed `BIOME-02`/`05` courtyards, `>= 30 m` riparian / `>= 500 m` `Zone 5` refugia buffers, and `0 mg` rodenticides.
* **Companion-Inclusive Zero-Bunker Vessels (`Beta` Delegation):** All passenger, companion, assistive-kit, and `6,058 mm` `Stage 1A Genesis Seed Kit` movement delegates to `Scenario Beta` (`160 kj_per_t_km` rail, `110 kj_per_t_km` barge, `35 kj_per_t_km` wind catamarans, `0 g` sulfur, `14`–`35 d` calm-weather gyre crossings). Vessels guarantee ventilated deck runs, insulated pet berths, `0 mg` biosecurity, `<= 400 bp` ramps, `>= 900 mm` doors, `>= 7:1` signage, `<= 300 cB` calm cabins, and shock-mounted `R0` assistive/Pocket-Drive lockers immune from border seizure.

---

## 4. Event-Driven Gameplay, Three Domains, Vignettes (`T1`–`T5`) & The Citizen's Kitchen Table Test

* **Three Domains Calibration (`Horizons: Towns` & `Horizons: Earth`):**
  * **The Sanctum:** Zero-device `P4` brass keys, inseparable companion animal kinship (`companionAnimalSeveranceOrPetRentBanned == true`), `WCAG v2.2 AAA` `R0` assistive gear permanence, `R0` USB-C/NFC Pocket Drives, and optional read-only *Third Eye* (`Sovereignty = 10,000 bp - D_t`).
  * **The Bedrock:** `>= 500 bp` permanent ground-floor `P4` suites inside `<= 200 m` hearth walks (`<= 400 bp` ramps), `Beta` rail/quay **CLT Welcome Vestibules**, `P3` `BBS+` portable craft credentials, non-custodial `R0` reserves with Free-Pass exit mobility, and proactive aquitard/delta relocation ahead of collapse.
  * **The Soul:** In-person `< 40 mm` NFC `3-of-5` Shamir vouch ceremonies locking `initialReputationBp == 0` and `B = 10,000 bp` parity—turning frightened strangers into co-stewards with zero buy-in hierarchy.
* **Five-Cue Topological Schematic (`Modal 3`, Zero GIS):** Displays `(a)` town `P4` suite headroom (`>= 500 bp`), `(b)` `<= 200 m` walkable hearth & `<= 400 bp` ramp gaps, `(c)` `Beta` CLT vestibule & aquitard-warning corridor links, `(d)` companion courtyard / `<= 500 bp/yr` intake status glyphs, and `(e)` Avatar location pin & travel `d`.

### 4.1. Three-Beat Multi-Year Build Arc (`2`–`5 yr`, Rio Claro Sanctuary & Safe-Harbor Relays)
| Chronicle Beat | Typical Window | Human / Virtual L7 Friction & Resolution | Vignette & Timeline Effect |
| :--- | :---: | :--- | :--- |
| **Beat 1 — Virtual L7 `"No Pets"` & KYC Gate** | `1`–`6 mo` | `col-adversaryd` `VLAN 40` municipal housing & pet-ban codes challenge a railhead `CLT` welcome vestibule; UUNAA gratuitous-hospitality shields + `V_i(t)` ratify SHACL access with zero member roster exports. | Opens first brass-key vestibule (`T1` -> `T2`). |
| **Beat 2 — Neighborhood Crowding & Wildlife Fears** | `1`–`2 yr` | Valley residents worry newcomers and companion animals will strain `Gamma` larders or hunt creek birds; `P1` porches, `>= 30 m` hedgerow courtyards (`0 mg` poison), thermophilic digesters, and `<= 500 bp/yr` soil pacing resolve tension. | Shifts vignette into `T2`–`T3` active companion courtyards & porches. |
| **Beat 3 — Inter-Town & Safe-Harbor Relay** | `2`–`5 yr` | `P1`–`P4` welcome hubs span all `7` towns (`BBS+` `P3` relays live), lowering migration-shock priors and smoothly syncing ahead of `NBIOME-04`/`08` dryland arrivals. | Accelerates generational timeline smoothly into `T4`–`T5` belonging. |

### 4.2. Five-Tier Living Location Vignette Progression (`T1`–`T5`)
| Tier | Visual Scene Shift (`Decaying Legacy L7` -> `Thriving Collective`) |
| :--- | :--- |
| **`T1` (`D_t > 8,000`, `F_eco < 3,000`)** | Clipboard intake queues, `"No Pets Allowed"` gate notices, fluorescent emergency halls, chain-link mud camps beside steep concrete stairs and foil meal trays. |
| **`T2` (`D_t 6,001`–`8,000`)** | Seedbed fracture: porch tiffins and physical brass keys handed beside rail platforms; first hedged companion pet-runs breaking compacted yards; `< 40 mm` NFC vouch benches. |
| **`T3` (`D_t 3,501`–`6,000`)** | Hybrid spine: `Beta` railhead **CLT Welcome Vestibule** (`<= 400 bp` ramps, `>= 7:1` tactile Braille plaques, clean companion water dishes beside warm bakery vents). |
| **`T4` (`D_t 501`–`3,500`)** | Coherent Safe Harbor: step-free *Kigumi* courtyards filled with sleeping dogs, `>= 900 mm` sunlit doorways, and wind-sail catamarans unloading pre-staged `Stage 1A Seed Kits`. |
| **`T5` (`D_t <= 500`, `F_eco >= 8,200`)** | Thriving Collective: shaded long community tables where `P1`–`P4` neighbors, elders, and companions share broth without paperwork, while sepia-to-color **brass `R0_GUEST` key & water-bowl Keepsake Anchors** warm diplomatic halls. |

### 4.3. Mandatory Citizen's Kitchen Table Test
| Criterion | Grounded Everyday Citizen Answer (`The Cook` Standard — `SCN-TAU-GENESIS`) |
| :--- | :--- |
| **1. Sensory Proof (`10 yr` `Towns` / `100 yr` `Earth`)** | Inside Rio Claro's `<= 200 m` walkable hearths (`<= 400 bp` ramps), a zero-device `P4` `R0_GUEST` unlocks a warm flat with a brass key and walks straight to supper—receiving an unnumbered stoneware bowl beside a species-appropriate pet bowl (`companionAnimalSeveranceOrPetRentBanned == true`, `nonHumanCompanionSentientKinshipStandingVerified == true`) with zero forms. `P3` artisans tap `< 40 mm` NFC for `BBS+` work exchange and `7:1` TTS slates; at `100 yr` Earth scale, families sailing `14`–`35 d` ahead of sinking coasts or compacted aquitards step into pre-staged *Kigumi* hearths lit with `Stage 1A Seed Kits` and full `B_baseline = 10,000 bp` equality (`R_init = 0 bp`). |
| **2. Labor & Dignity Cap (`<= 15 h/wk`)** | Decentralized `2-of-3` neighbor vouching and screenless brass fobs eliminate administrative intake lines—keeping hospitality well inside `<= 900 min/wk` (`15 h/wk`) with zero equity gates or means testing. |
| **3. Failure Taste & Shock Buffers** | Under virtual L7 evictions, `"no pets"` shelter rejections, or climate arrival surges, permanent `>= 500 bp` `P4` sanctuaries and `90 d`–`180 d` hearth larders feed human and companion newcomers alike inside `60 s` of arrival. |
| **4. Daily Joy** | An uncounted chair beside the bread oven—where terrified newcomers, elders using Braille slates, visiting apprentices, and dogs curling beneath tables become hosts to the next traveler. |

---

## 5. Scenario-Driven Layer 6 Application Lenses (`0..N`) & Pre-Flight SHACL Guards

*(All Scenario Tau Lenses operate strictly locally in `R0` or via `col-commonsd` + `col-gatewayd` over `0x01`/`0x02` truth, enforcing `HTTP 405` on direct `L1`–`L5`/`L7` writes and Deterministic Read-Back.)*

| Scale | Domain Lens / Anchor Route | Pre-Flight SHACL Guards & Read-Back Scope |
| :--- | :--- | :--- |
| **`Towns` (`R3`–`R4`)** | **Sensory-Calm Genesis Pairing Slate & Shamir Helper** (`tau:onboard`, `tau:recovery`) | Guides `2-of-3` `< 40 mm` NFC vouches & `3-of-5` Shamir taps with Deterministic Read-Back confirming `initialReputationBp: 0` and zero member-list broadcast. |
| **`Towns` (`R3`–`R4`)** | **Assistive Modality Configurator & Optional *Third Eye*** (`/l6/tau/third-eye`, `r0:local_only`) | Stores `WCAG v2.2 AAA` (`>= 7:1` Braille/gaze/TTS) profiles privately in `R0`; optional read-only *Third Eye* computes `Sovereignty = 10,000 bp - D_t` over domain assets (`r0PersonalLifeModelPublicExposureCount == 0`, `thirdEyeUsageStrictlyOptional == true`). |
| **`Towns` (`R3`–`R4`)** | **Basin Sanctuary Atlas & Keyline Phenology Lens** (`/api/l6/v1/horizons/watershed`) | Pre-flight rejects any proposal falling below `500 bp` permanent `P4` stock, breaking `<= 200 m` hearth walks / `<= 400 bp` ramps / `>= 900 mm` doors, omitting companion hedgerow courtyards (`0 mg` poison, `>= 30 m` setback), siting in `100 yr` floodplains, or breaching `<= 500 bp/yr` basin reception cap. |
| **`Earth` (`R5`–`R6`)** | **Aquifer Piezometry & Seismic Geohazard Siting Lenses** | Monitors `< 250 mm/yr` clay-aquitard compaction (`10`–`150 mm/yr`) and `2`–`15 mm/yr` coastal subsidence `10`–`30 yr` early; blocks reception builds on faults, talus, or liquefiable silts. |
| **`Earth` (`R5`–`R6`)** | **Safe-Harbor Corridor & Berth + Diplomacy/Lighthouse Lenses** (`/api/l6/v1/horizons/{diplomacy,planetary}`) | Validates companion-inclusive `Beta` catamaran/rail accessibility, `r5R6ZeroTerritorialCoercionVerified == true` asylum treaties (`0` roster export), `Stage 1A Seed Kits` (`>= 500 bp`), and outward `R6` optical diode broadcasts. |

---

## 6. Polycentric Governance, Non-Coercion Bounds & Ceremonial Graceful Fission

* **Anti-Plutocracy & Day-0 Universal Parity (`V_i(t) = 10,000 bp + R_i(t)`):** Every newcomer—from a zero-device `P4` crisis guest to a founder contributing bootstrap capital—enters strictly at `initialReputationBp == 0 bp` with full non-decaying baseline `B = 10,000 bp`, `baselineCoverageBp == 10000`, and equal `1-person-1-vote` Commons standing. Money or external credentials never buy Chamber command or jump housing priority.
* **Decentralized `2-of-3` Vouching (Zero Central HR):** Any `2` established stewards from distinct households vouch in person via `< 40 mm` NFC, blocking Sybil automation (`Rho`) without creating gatekeeping committees.
* **Non-Coercive Safe Harbors & Ceremonial `Psi` Fission (`r5R6ZeroTerritorialCoercionVerified == true`):** Perennial `R5` guilds and `Treaty_CID` compacts carry zero authority to deport `P4` sanctuary guests, levy head-taxes on host basins, sever human-companion bonds, or revoke `P3` `BBS+` portability across peaceful `Scenario Psi` boundaries.

---

## 7. Governing Virtual Layer 7 Reach (`VLAN 40`, `H-SBR-7`)

| Reach Mode | Watershed / Municipal (`Towns`) | Continental / Intergovernmental (`Earth`) | Constitutional Safeguards (`Zero Live L7 Data`) |
| :--- | :--- | :--- | :--- |
| **1. Transitional / Diplomatic Engagement** | Voluntary `Phi_0` capital/land seeding (`R_init = 0 bp`); Pathway `1` hybrid wage bridging; non-custodial **`R0` Private Fiat Fund** & **`"Free-Pass"` Mobility Buffer** (`layer7FreePassPersonalBufferEnabled == true`, safeguarding statutory disability/pension benefits & exit freedom); private `R0` Statutory License Vault (`r0CivilLicensePublicGraphExposureCount == 0`). | Multi-bioregion virtual visa/asylum reciprocity & companion-friendly port boarding compacts across `VLAN 40`; statutory union/minimum-wage passthrough (`Epsilon`). | Zero Collective custody (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`, `indenturedServitudeAndFinancialLockInBanned == true`); zero live L7 KYC/banking APIs (`H-SBR-7`). |
| **2. Purely Defensive Shielding** | **Structural Data Non-Existence (*NAACP v. Alabama*):** `col-kmsd` & `col-commonsd` transmit zero member lists, `did:peer` graphs, `R0_GUEST` tallies, or companion rosters across `l6_l7.sock`; **UUNAA Section 6** & gratuitous-hospitality shields defeat `"unlicensed boarding"` & `"no pets"` harassment. | Customs lock-out immunity protecting personal `R0` assistive hardware (`r0AssistiveEquipmentPermanenceLocked == true`) and Pocket Drives during border crossings. | Unilateral exit preserved; zero `R0` biometric or clinical data export (`HG2`); `< 100 ms` key wipe on evacuation (`TauNodeDecommissionIntent`). |

---

## 8. Autopoietic Lifecycle, Natural Biomes (`NBIOME-01`..`12`), Succession & Dual Playthrough Reconciliation

* **Day-0 Household Seeding (`Pathway 1A`/`1B`) & Evolution (`TauNodeEvolutionIntent`):** Boots on `Stage I` domestic appliances wrapped in auxiliary Layer 2 shims (`5,500 cB` day / `3,800 cB` night, `9,600,000 mW`) before graduating to Stage II/III gear; `10,000`-tick `Oasis` canaries ensure `D_t -> 0` transitions never breach `F_baseline == 10,000 bp` or `>= 500 bp` `P4` sanctuary headroom. **`6`-Gate Clean Decommission** transfers `100%` of residents, `P4` guests, and companions intact to `successorHearthDid`, preserves `R0` assistive permanence, re-anchors `3-of-5` Shamir shards, verifies zero roster leakage across `l6_l7.sock`, and zeroizes `col-kmsd` in `< 100 ms`.
* **Natural Biome Coupling:** Anchors reception inside resilient `NBIOME-06`/`07`/`02` terraces (`<= 500 bp/yr` cap), anticipates irreversible `NBIOME-04`/`08` clay-aquitard compaction and `NBIOME-12` delta subsidence (`10`–`30 yr` lead), shields `NBIOME-01`/`09`/`11` interiors, and enforces companion wildlife biosecurity (`>= 30 m` riparian / `>= 500 m` `Zone 5`, `0 mg` poison).
* **Avatar Succession (`avatar_lineage_engine.hpp`):**
  * *High Cultivation (`>= 7,000 bp`):* Drives `tau_inclusion_migration_bp`, lifts `agreeableness_bp`, diversifies `origin_natural_biome_id` across biomes, and raises **`TRAIT_BRIDGE_MIGRANT`** stewards (`active_reputation_bp <= 1,500 bp` following predecessor `Scenario Phi` `Wisdom_Anchor` enshrinement).
  * *Low Cultivation / Gatekeeping (`< 4,000 bp`):* Exclusionary delays or shelter friction stochastically surface **`TRAIT_RESTORATIVE_MEDIATOR`** candidates pushed to mend border splits.
* **Dual Playthrough & Reconciliation (`CrossScaleReconciliationRecord`, `0x01`):** Pins `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, horizons_digest_0x01)`. If Rio Claro soil/sponge pacing blocks projected continental intake (`<= 500 bp/yr` ceiling), `Earth` deterministically replays from `towns_epoch_tick` (`SUSPENDED_LOCAL_FLOOR_GUARD` flexing continental corridors without forcing watershed sprawl), fires an **`Iota` Rag-Paper Chronicle Revision**, and blooms **Rio Claro Keepsake Anchors** (brass `R0_GUEST` key, terracotta pet water bowl beside diplomatic benches) from muted sepia to living color.

---

## 9. Cascading Dual-Signal Stochastic Specification (`stochastic_manifest.json`) & Gates (`HG1`–`HG6`)

### A. `Oasis (0x01) -> Horizons: Towns` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **`>= 500 bp` `P4` Quotas, Parity & Buffers** | **Deterministic** | `initialReputationBp == 0`, `B = 10,000 bp`, `baselineCoverageBp == 10000`, `<= 200 m` hearth walk, `<= 400 bp` ramps, `>= 900 mm` doors, `>= 30 m` companion buffers, `0 mg` poison, `<= 500 bp/yr` cap. |
| **`P4` Sanctuary Surge (`towns_p4_sanctuary_influx_surge`)** | **Stochastic** | `base_hazard_rate_bp = 2,400`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5,500` (`node_fitness_bp`, `D_t`), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 2,100`, `variance = 1,100`. |
| **Virtual L7 Housing/Mobility Friction (`towns_l7_housing_or_mobility_friction`)** | **Stochastic** | `base_hazard_rate_bp = 2,600`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5,000`, `peer_weight_bp = 5,000`, `max_nudge_delta_bp = 2,300`, `variance = 1,200` + `col-adversaryd` DES. |
| **Key Loss or Vouch Bottleneck (`towns_key_loss_or_vouch_bottleneck`)** | **Stochastic** | `base_hazard_rate_bp = 1,200`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6,500`, `peer_weight_bp = 3,500`, `max_nudge_delta_bp = 1,100`, `variance = 700`. |

### B. `Horizons: Towns (0x01) -> Horizons: Earth` Stochastic Bridge
| Phenomenon | Mode | Deterministic Rule / Prior & Nudging Signals |
| :--- | :--- | :--- |
| **Aquitard/Delta Thresholds & Safe-Harbor Charters** | **Deterministic** | `10`–`30 yr` warning before `< 250 mm/yr` compaction or `2`–`15 mm/yr` subsidence, `>= 500 bp` Seed Kit allocation, `<= 300 cB` calm vessel berths, zero roster export. |
| **Continental Safe-Harbor Strain (`earth_continental_safe_harbor_strain`)** | **Stochastic** | `base_hazard_rate_bp = 3,000`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5,500` (`bioregion_f_eco_bp`, `anti_burnout_headroom_bp`, `D_t`), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 2,800`, `variance = 1,500`, default `REGULATORY_FRICTION` (`+800 bp`). |
| **Migration Corridor Bottleneck (`earth_migration_corridor_bottleneck`)** | **Stochastic** | `base_hazard_rate_bp = 2,200`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5,500` (`stage3_corridor_ratio_bp`, `k3_producer_redundancy_bp`), `peer_weight_bp = 4,500`, `max_nudge_delta_bp = 1,900`, `variance = 1,200`. |

### C. Verification Gates (`HG1`–`HG6`)
* **`HG1`:** Zero IEEE-754 floats; bit-identical `SplitMix64` replay across `40 yr` (`Towns`) and `300 yr` (`Earth`).
* **`HG2`:** Zero member rosters, `did:peer` graphs, guest counts, third-eye models, or statutory licenses leak outside `R0`/`R1`; `rightToDestroyPersonalDataGuaranteed == true`.
* **`HG3`:** `initialReputationBp == 0`, `r5R6ZeroTerritorialCoercionVerified == true`, `indenturedServitudeAndFinancialLockInBanned == true`, `companionAnimalSeveranceOrPetRentBanned == true`, non-hereditary `<= 1,500 bp` successor start.
* **`HG4`:** Positive Oasis/Towns/Peer inclusion & rest fitness lower shock strain monotonically above `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Aquitard/delta relocation, companion wildlife biosecurity (`0 mg` poison, `>= 30 m` / `>= 500 m`), and **Citizen's Kitchen Table Test** verified.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejected (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); zero live L7 ingestion (`H-SBR-7`); `dataTransferDelegatedToScenarioBeta == true`.
