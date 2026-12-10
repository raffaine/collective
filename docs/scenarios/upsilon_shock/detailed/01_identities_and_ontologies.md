# Module 01: Identities, Dual-Domain Ontologies, SHACL Shapes & 6-Stage Ontological Lifecycle — Scenario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scenario:** Scenario Upsilon — Ecological Shock Buffering, Black-Start Microgrids & Open-Hearth Refuge (`SCN-UPSILON-SHOCK`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/01_identities_and_ontologies.md](../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Dual-Domain Node Identity & Cryptographic Credentials (`did:col:upsilon`)

Every black-start microgrid station, keyline watershed hub, and Open-Hearth refuge hall in Scenario Upsilon mints an Ed25519 / BBS+ sovereign identity (`did:col:upsilon:...`) scoped to one or both of Scenario Upsilon's operational node domains:

1. **Domain A — `UpsilonSub16msBlackStartAndWatershedSpongeNode`:**
   * **Physical & Cryptographic Anchors:** Sub-$16\,\mathrm{ms}$ solid-state/mechanical `IEEE 1547` islanding breaker and grid-forming inverter (`islandingBreakerTripMaxMs <= 16`), 5-tier load-shedding bus contactors, Keyline biochar sponge-swale piezometers and stream-flow gauges (`instreamEcologicalFlowFloorMinBp >= 8000`), positive-pressure MERV-16/HEPA wildfire clean-air blowers, `0 mW` 1-bit bistable E-Ink wall consoles, and 14-day $915\,\mathrm{MHz}$ `LoRa Reticulum` text pagers (`EmergencyResilienceAndRefugeStockLotV50`: `storageVolumeCm3`, `transportMassMg`).
   * **Steward Roles & `BBS+` Capabilities:** Black-Start Microgrid & Intertie Engineer (`cap:upsilon:microgrid_steward`) and Keyline Hydrology & Prescribed-Fire Steward (`cap:upsilon:watershed_firebreak`).
2. **Domain B — `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`:**
   * **Physical & Cryptographic Anchors:** Street-facing Open-Hearth Neighbor Refuge vestibule (`openHearthNeighborRefugeFeeUj == 0`), 30-minute elder (`Scenario Phi`) and infant (`Scenario Delta`) welfare-check dispatch board, monotonic hardware 72-hour ($259{,}200\,\mathrm{s}$) countdown clock (`emergencyDurationMaxSec <= 259200`), and the Shock-Verified Commons Jubilee ledger engine (`ShockVerifiedJubileeRatification`).
   * **Steward Roles & `BBS+` Capabilities:** Open-Hearth Refuge & Civil-Defense Coordinator (`cap:upsilon:nudec_refuge_host`) and Commons Jubilee Auditor (`cap:upsilon:jubilee_auditor`).

---

## 2. Canonical W3C `SHACL` Shapes (`https://w3id.org/collective/v1/`)

All shapes enforce `@vocab: null`, zero IEEE 754 floating-point values (`floats == []`), and 64-bit integer SI / basis-point (`bp`) units:

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:UpsilonSub16msBlackStartAndWatershedSpongeNodeShape a sh:NodeShape ;
    sh:targetClass col:UpsilonSub16msBlackStartAndWatershedSpongeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:islandingBreakerTripMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 16 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Sub-16 ms (less than one 60 Hz AC cycle) IEEE 1547 islanding breaker trip and black-start transition."
    ] ;
    sh:property [
        sh:path col:tier1Tier2AutonomyMinSec ;
        sh:datatype xsd:long ;
        sh:minInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Minimum 259,200 s (72 hours) of zero-solar survival autonomy for Tier 1 (Chi cold chain, HEPA air, water) and Tier 2 (Gamma soup, Phi/Delta thermal zones)."
    ] ;
    sh:property [
        sh:path col:instreamEcologicalFlowFloorMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Inviolable >= 8,000 bp (80%) ecological instream water flow floor protected by Keyline biochar sponge swales."
    ] ;
    sh:property [
        sh:path col:subsurfaceCisternAndSoilSpongeAutonomyDays ;
        sh:datatype xsd:long ;
        sh:minInclusive 180 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Minimum 180-day multi-month drought autonomy via subsurface sand dams, shaded cisterns, >= 8,500 bp greywater reed-bed recycling, buried clay ollas, and Scenario Mu zero-water UDDT toilets."
    ] ;
    sh:property [
        sh:path col:greywaterRecyclingLoopEfficiencyBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:lethalPoisonAndTrapWildlifeControlBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Constitutional ban on anticoagulant rodenticides, poison baits, and lethal wildlife snares; uses non-lethal beehive/capsaicin/bio-acoustic buffers and humane translocation."
    ] ;
    sh:property [
        sh:path col:wildlifeWaterOasisAndCorridorBufferActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Guarantees outer-corridor wildlife watering oases and native forage belts remain supplied during droughts/fires so wild animals are protected without entering residential zones."
    ] .

col:UpsilonOpenHearthRefugeAnd72hSunsetJubileeNodeShape a sh:NodeShape ;
    sh:targetClass col:UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:openHearthNeighborRefugeFeeUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Unconditional 0 uJ ($0 / 0 tokens) fee for surrounding Layer 7 neighbors entering the Open-Hearth Refuge."
    ] ;
    sh:property [
        sh:path col:emergencyDurationMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Hard-coded 259,200 s (72-hour) monotonic hardware sunset on any emergency coordination posture."
    ] ;
    sh:property [
        sh:path col:martialLawCivicSuspensionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Constitutional guarantee: emergency coordinators can never suspend the B=1 civic floor or requisition R0 personal property."
    ] ;
    sh:property [
        sh:path col:elderAndInfantWelfareCheckMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 1800 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Mandatory <= 1,800 s (30-minute) physical welfare check on all Scenario Phi elders and Scenario Delta infants during a shock."
    ] .

col:EmergencyResilienceAndRefugeStockLotV50Shape a sh:NodeShape ;
    sh:targetClass col:EmergencyResilienceAndRefugeStockLotV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:stockLotId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "64-bit integer physical displacement volume in cubic centimeters (cm3) for 48V sodium-ion/LiFePO4 battery racks, MERV-16/HEPA filter crates, LoRa pager kits, and emergency soup/water cisterns."
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "64-bit integer transport mass in milligrams (mg) for Scenario Beta mobile microgrid trailer and relief convoy dispatch."
    ] .

col:Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:islandingBreakerTripMaxMs ; sh:datatype xsd:long ; sh:maxInclusive 16 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:gammaHotSoupAndChiTriageLotId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:phiDeltaWelfareCheckCompletedSec ; sh:datatype xsd:long ; sh:maxInclusive 1800 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:WatershedSpongeToShockVerifiedCommonsJubileeMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:WatershedSpongeToShockVerifiedCommonsJubileeMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:muBiocharKeylineSwaleAttestationCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:forgivenBccDeficitResetToZeroUj ; sh:datatype xsd:long ; sh:hasValue 0 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:piReconstructionSwarmCharterCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:AnonymousOpenHearthDisasterRefugePassV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousOpenHearthDisasterRefugePassV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:ephemeralBlindedGuestToken ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Pathway 4 R0_GUEST token welcoming any neighbor or displaced person into the HEPA-filtered Open-Hearth Refuge for warm shelter, hot soup, device charging, and first aid with zero ID and 0 uJ fee."
    ] .

col:RefugeGridDownMutualAidShape a sh:NodeShape ;
    sh:targetClass col:RefugeGridDownMutualAidIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:islandingBreakerTripMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 16 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Sub-16 ms solid-state IEEE 1547 islanding transition into grid-down mutual-aid mode."
    ] ;
    sh:property [
        sh:path col:welfareSweepDeadlineS ;
        sh:datatype xsd:long ;
        sh:maxInclusive 1800 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Mandatory <= 1,800 s (30-minute) door-knock welfare sweep for oxygen/insulin medical power, elders (Phi), infants (Delta), wheelchair users (Beta), and companion animals."
    ] ;
    sh:property [
        sh:path col:emergencyDurationMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Hard-coded monotonic 72-hour (259,200 s) anti-authoritarian sunset on emergency triage delegations."
    ] ;
    sh:property [
        sh:path col:openHearthNeighborRefugeFeeUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Unconditional 0 uJ / $0 fee for all surrounding Layer 7 neighbors entering Refuge."
    ] ;
    sh:property [
        sh:path col:domesticCareTokenMinting ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Emergency shelter, soup, first aid, and rescue runs mint zero internal debt tokens."
    ] ;
    sh:property [
        sh:path col:coldChainMinTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 275150 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:coldChainMaxTempMk ;
        sh:datatype xsd:long ;
        sh:maxInclusive 277150 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:zeroCloudOrCellularDependencyVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Refuge (LENS-UPSILON-REFUGE) operates 100% offline via 0-mW E-Ink, LoRa Reticulum, and Beta DTN couriers."
    ] ;
    sh:property [
        sh:path col:smartphonePermanentStorageForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:streetSideCaptiveRefugeBoardActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Broadcasts open local R0_GUEST refuge board to surrounding Layer 7 neighbors when cell towers fail."
    ] ;
    sh:property [
        sh:path col:companionAnimalEvacuationParityGuaranteed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Companion animals evacuate and shelter alongside their humans so nobody stays behind in lethal floods or freezes."
    ] ;
    sh:property [
        sh:path col:antiRumorFieldAttestationRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Replaces viral disaster panic with timestamped, hardware-signed on-site field facts."
    ] ;
    sh:property [
        sh:path col:ostensiveWeaponsUniformsAndPanopticonBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:martialLawOrCivicRightsSuspensionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:shockVerifiedJubileeEligible ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .
```

---

## 3. Six-Stage Operational Lifecycle of Semantic Intents, Meanings & Ontologies

Complementing the static mathematical proofs in the Layer 6 Companion Volume ([Chapter 2: Uniform Semantic Foundation](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), Scenario Upsilon executes the **6-Stage Operational Lifecycle**:

| Lifecycle Stage | Scenario Upsilon Operational Realization (`UpsilonSub16msBlackStartAndWatershedSpongeNode` & `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) |
| :--- | :--- |
| **Stage 1: Vernacular Emergence in Local Dialect Subgraph ($G_{\mathrm{dialect}}^{(k)}$)** | A microgrid engineer or watershed steward proposes a local shock-buffering metric in $G_{\mathrm{dialect}}^{(k)}$ (e.g., keyline biochar swale infiltration head during tropical cloudbursts or positive-pressure HEPA particulate attenuation during wildfire smoke domes). |
| **Stage 2: Edge SI Localization Functor & QUDT 64-Bit Integer SI / `SHACL` Binding** | The Edge SI Localization Functor binds human units (`11 ms breaker open`, `96 hours battery autonomy`, `12 ug/m3 indoor PM2.5`, `450 kg battery trailer`) to 64-bit integer SI properties (`islandingBreakerTripMaxMs: 11`, `tier1Tier2AutonomyMinSec: 345600`, `storageVolumeCm3`, `transportMassMg`). |
| **Stage 3: `@vocab: null`, Zero-Float, `RDFC-1.0` Isomorphism & 10,000-Tick Oasis Canary** | `col-curationd` verifies `@vocab: null`, `floats == []`, and `RDFC-1.0` canonical hashes, then replays 10,000 ticks in Oasis (`Layer 1b`, `0x01`) across compound 72-hour blackout, flood, and smoke-dome shocks. |
| **Stage 4: Working-Group Ratification Under $V_i(t) = 1 + R_i(t)$ & Offline `Context_CID` Pinning** | Ratified by the Resilience, Microgrid & Watershed Working Group ($N_s > R_i(t) + 2$) and pinned offline via `IPFS`/`IPLD` and `LoRa Reticulum`. |
| **Stage 5: Downward Compilation, Dormant Equilibrium ("The $\TeX$ Asymptote") & Substrate Drift Decompilation** | Compiles into Layer 4 `col-execd`. If an unexpected induction load trips a Tier 2 bus during an ice storm, Fast-Path Layer 2 load shedding protects Tier 1 `Chi` clinical fridges immediately while `col-execd` decompiles the drift log into a visual **Layer 6 Semantic Diff** (`+ Stagger Tier 2 Gamma soup-kettle soft-start by 15 s after black-start islanding`). Mature `< 16 ms` islanding and 72-hour sunset rules enter **Dormant Equilibrium ("The $\TeX$ Asymptote")**. |
| **Stage 6: Stigmergic Thermodynamic Ranking & Non-Breaking `@context` Aliasing** | Ranks microgrid and earthwork topologies by verified multi-day shock survival across peered valleys, retiring legacy fields via non-breaking `@context` aliases. |
