# Module 01: Identities, Dual-Domain Ontologies, SHACL Shapes & 6-Stage Ontological Lifecycle — Scenario Pi (`SCN-PI-GUILD`)

* **Scenario:** Scenario Pi — Polycentric Guild Patchwork, Demand-Capture Beacons & Ricardian Treaties (`SCN-PI-GUILD`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/01_identities_and_ontologies.md](../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Dual-Domain Node Identity & Cryptographic Credentials (`did:col:pi`)

Every polycentric guild hub and retrofit forge in Scenario Pi mints an Ed25519 / BBS+ / threshold `FROST` sovereign identity (`did:col:pi:...`) scoped to one or both of Scenario Pi's operational node domains:

1. **Domain A — `PiPolycentricTreatyAndDemandBeaconNode`:**
   * **Physical & Cryptographic Anchors:** Multi-party threshold `FROST` hardware signing console (`2-of-3` / `3-of-5`), tripartite Ricardian Treaty Studio (`Treaty_CID` binding human prose + canonical W3C JSON-LD + Layer 4 BPMN), privacy-preserving `MeshGrowthBeacon` observatory ($k \ge 3$ regional redundancy & `Scenario Beta` haul-exergy heatmap), and Pairwise Bilateral Clearing Channels (`BCC`: $B_{u \to v}(t) + B_{v \to u}(t) = 0\,\mu\mathrm{J}$).
   * **Steward Roles & `BBS+` Capabilities:** Ricardian Treaty Drafter & Arbitrator (`cap:pi:treaty_steward`), Bioregional Demand & Redundancy Analyst (`cap:pi:beacon_analyst`), and Inter-Cooperative Liaison (`cap:pi:coop_liaison`).
2. **Domain B — `PiEphemeralSwarmAndStage2RetrofitForgeNode`:**
   * **Physical & Cryptographic Anchors:** Auto-dissolving Ephemeral Work-Bee Swarm dispatcher (`autoDissolveOnCompletion == true`), ESD-protected electronics & mechanical retrofit lab (`EnvelopingBoundaryLeaseV50`: `7,200 cB`, `3,500,000 mW`, particulate `ug` interlocks), and the **Stage II Right-to-Repair Hybrid Retrofit Kit Forge** (`Stage2RetrofitKitAndFranchiseLotV50`: `storageVolumeCm3`, `transportMassMg`, `openHardwareRiscVRetrofitVerified == true`, `franchiseRoyaltyAndRentBp == 0`).
   * **Steward Roles & `BBS+` Capabilities:** Work-Bee Swarm Coordinator (`cap:pi:swarm_coordinator`), Stage II Right-to-Repair PCB & Firmware Engineer (`cap:pi:retrofit_engineer`), and Open-Source Franchise Librarian (`cap:pi:franchise_curator`).

---

## 2. Canonical W3C `SHACL` Shapes (`https://w3id.org/collective/v1/`)

All shapes enforce `@vocab: null`, zero IEEE 754 floating-point values (`floats == []`), and 64-bit integer SI / basis-point (`bp`) units:

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:PiPolycentricTreatyAndDemandBeaconNodeShape a sh:NodeShape ;
    sh:targetClass col:PiPolycentricTreatyAndDemandBeaconNode ;
    sh:closed true ;
    sh:property [
        sh:path col:tripartiteRicardianTreatyCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "SHA-256 Treaty_CID binding human prose, canonical JCS/RDFC-1.0 JSON-LD schema, and deterministic Layer 4 BPMN state machine."
    ] ;
    sh:property [
        sh:path col:localSurvivalAndEcoFloorProtectedVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Mandatory 10,000-tick Oasis proof that the treaty can never breach local F_eco + B_baseline survival reserves."
    ] ;
    sh:property [
        sh:path col:minRegionalProducerRedundancyK ;
        sh:datatype xsd:long ;
        sh:minInclusive 3 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Target regional producer redundancy (k >= 3 independent guild nodes) before a MeshGrowthBeacon is satisfied."
    ] ;
    sh:property [
        sh:path col:pairwiseBccChannelNetSumUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Exact zero-sum invariant (B_uv + B_vu == 0 uJ) across every Pairwise Bilateral Clearing Channel."
    ] ;
    sh:property [
        sh:path col:r5R6ZeroTerritorialCoercionVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Guarantees that Perennial Macro-Guilds in Trust Rings R5 (Continental / Macro-Biome) and R6 (Planetary Commons) coordinate higher societal needs (metrology, seed arks, essential medicines, open-silicon precursors) with zero coercive territorial authority over local R1..R3 nodes."
    ] ;
    sh:property [
        sh:path col:deepTimeStewardshipHorizonYears ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Multi-generational stewardship horizon (>= 100..300 years) for R5/R6 Perennial Macro-Guild covenants (PerennialMacroGuildCovenantIntent)."
    ] .

col:PiEphemeralSwarmAndStage2RetrofitForgeNodeShape a sh:NodeShape ;
    sh:targetClass col:PiEphemeralSwarmAndStage2RetrofitForgeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:autoDissolveOnCompletion ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Cryptographic sunset that automatically dissolves an Ephemeral Work-Bee Swarm committee the instant WorkBeeSwarmDeliveryReceipt is co-signed."
    ] ;
    sh:property [
        sh:path col:openHardwareRiscVRetrofitVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Verifies that Stage II Right-to-Repair Hybrid Retrofit Kits use 100% open-source RISC-V / STM32 schematics and libre firmware."
    ] ;
    sh:property [
        sh:path col:franchiseRoyaltyAndRentBp ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Strict 0 bp royalty/rent on all Open-Source Franchise packages across the Three Sovereign Libraries."
    ] .

col:Stage2RetrofitKitAndFranchiseLotV50Shape a sh:NodeShape ;
    sh:targetClass col:Stage2RetrofitKitAndFranchiseLotV50 ;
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
        sh:description "64-bit integer physical displacement volume in cubic centimeters (cm3) for ESD-boxed Stage II RISC-V retrofit kits, metric harness crates, and work-bee tool chests."
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "64-bit integer dry transport mass in milligrams (mg) for Scenario Beta inter-node delivery."
    ] ;
    sh:property [
        sh:path col:haulExergySavingsBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Projected or realized haul-exergy / Layer 7 dependency reduction in basis points (0..10,000 bp)."
    ] .

col:DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:meshGrowthBeaconId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:stage2RetrofitKitLotId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:kappaMentorshipFellowshipId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:tauSeededSisterNodeDid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:workBeeSwarmCharterCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:participatingGuildCount ; sh:datatype xsd:long ; sh:minInclusive 2 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:autoDissolveOnCompletion ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:UniversalCrossScenarioEphemeralSwarmMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:UniversalCrossScenarioEphemeralSwarmMontageV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:swarmEndeavorArchetype ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Versatile cross-scenario swarm endeavor (e.g., NINE_SCENARIO_TRAVELING_THEATER_PLAY_AND_SOLSTICE_OPERA, WATERSHED_SEED_EXPEDITION, or MULTI_GUILD_BARN_RAISING)."
    ] ;
    sh:property [
        sh:path col:participatingScenarioSlugs ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Comma-delimited list of scenarios woven by the ephemeral swarm (e.g., lambda_cultural,nu_fashion,xi_architecture,alpha_fabrication,theta_foundry,iota_epistemic,gamma_kitchen,zeta_lodging,beta_transit)."
    ] ;
    sh:property [
        sh:path col:autoDissolveOnCompletion ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:AnonymousGuildAgoraAndRetrofitDiscoveryPassV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousGuildAgoraAndRetrofitDiscoveryPassV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:ephemeralBlindedGuestToken ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Pathway 4 R0_GUEST token allowing visiting cooperative delegates and artisans to browse Stage II Retrofit Kits and Open-Source Franchise packages with zero identity registration."
    ] .

col:SarauL7CulturalFirewallShape a sh:NodeShape ;
    sh:targetClass col:SarauL7CulturalFirewallIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:intentId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:sarauStemRepoCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Content-addressed multitrack stem & score repository (SarauStemCollaborationRepoV50) stewarded by the R6 Sarau Planetary Music Guild."
    ] ;
    sh:property [
        sh:path col:jukeboxTargetCatalogCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Published lossless FLAC/Opus master catalog CID delivered to Scenario Lambda's Jukebox listener lens."
    ] ;
    sh:property [
        sh:path col:r5R6ZeroTerritorialCoercionVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:franchiseRoyaltyAndRentBp ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:l7DrmAndTelemetryStrippedVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barrier 1: Zero proprietary streaming SDKs, DRM blobs, or tracking telemetry may cross VLAN 40 into VLAN 30."
    ] ;
    sh:property [
        sh:path col:nodeCommonsLegalLiabilityShielded ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barrier 2: All L7 copyright, PRO (ECAD/ASCAP/BMI), and commercial music contracts MUST remain quarantined inside Scenario Epsilon's cooperative carapace."
    ] ;
    sh:property [
        sh:path col:l7CopyrightIndemnityCarapaceIsolated ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:didPeerStrippedBeforeL7Socket ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:l7RevenueToInternalReputationBlocked ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barrier 3: External L7 music royalties or sales MUST NEVER convert into internal BCC or inflate governance reputation R_i(t); route strictly to non-custodial Scenario Tau R0 Private Fiat Funds."
    ] ;
    sh:property [
        sh:path col:generalLensFiatFieldsCount ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:r0PersonalFiatCustodyByCollectiveForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:collectiveFiduciaryLiabilityZero ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:statutoryMinimumWageAndUnionFloorCompliant ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:l7VanityMetricsIngressBlocked ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barrier 4: External L7 stream counts, viral scores, and follower charts MUST be stripped to 0 at l6_l7.sock."
    ] ;
    sh:property [
        sh:path col:artistLeaderboardAndStarMetricsBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:l7CommercialStudioCapacityCapBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 2000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barrier 5: L7-bound commercial studio/equipment usage MUST NOT exceed 2,000 bp (20%) of weekly capacity so local jams and R0_GUEST open-mic sanctuaries remain sovereign."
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

col:AgoraOntologicalDeliberationShape a sh:NodeShape ;
    sh:targetClass col:AgoraOntologicalDeliberationIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:intentId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:networkTopologyMode ;
        sh:in ( "DISPERSED_SOLO_STEWARD_MESH" "NEIGHBORHOOD_GUILD_POD" "COMMUNITY_BICAMERAL_AGORA" "R5_R6_MACRO_GUILD_CONVOCATION" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Supports collective morphogenesis from a widespread asynchronous network of N=1 solo stewards up to full bicameral community and R5/R6 macro-guild deliberation."
    ] ;
    sh:property [
        sh:path col:ontologyBackedSchemaCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Immutable Content-Addressed JSON-LD @context / SHACL shape CID dynamically rendering the Agora proposal surface."
    ] ;
    sh:property [
        sh:path col:proposalSemanticDiffCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Canonical Semantic Diff CID linking vernacular prose, SI parameter diffs, and target Layer 4 BPMN/Treaty rules."
    ] ;
    sh:property [
        sh:path col:constitutionalPrecheckPassed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Every Agora proposal MUST clear real-time SHACL pre-checks proving zero breach of F_eco, B_baseline == 10,000 bp, R0 privacy, No-Transit veto, or N_s > R_i(t) + 2 anti-capture."
    ] ;
    sh:property [
        sh:path col:oasisShadowSimulationTicks ;
        sh:datatype xsd:long ;
        sh:minInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:polycentricForkFreedomPreserved ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:asyncDtnOfflineDeliberationSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:algorithmicOutrageRankingBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:zeroStressCountdownTimersVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:participatingStewardNodesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .
```

---

## 3. Six-Stage Operational Lifecycle of Semantic Intents, Meanings & Ontologies

Complementing the static mathematical proofs in the Layer 6 Companion Volume ([Chapter 2: Uniform Semantic Foundation](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), Scenario Pi executes the **6-Stage Operational Lifecycle**:

| Lifecycle Stage | Scenario Pi Operational Realization (`PiPolycentricTreatyAndDemandBeaconNode` & `PiEphemeralSwarmAndStage2RetrofitForgeNode`) |
| :--- | :--- |
| **Stage 1: Vernacular Emergence in Local Dialect Subgraph ($G_{\mathrm{dialect}}^{(k)}$)** | A guild steward or electronics engineer proposes a local treaty clause or Stage II retrofit pinout in $G_{\mathrm{dialect}}^{(k)}$ (e.g., a seasonal counter-trade clause between upland timber coppices and lowland grain mills, or an open RISC-V Modbus bridge for a scavenged CNC spindle). |
| **Stage 2: Edge SI Localization Functor & QUDT 64-Bit Integer SI / `SHACL` Binding** | The Edge SI Localization Functor binds human terms (`75% haul exergy saved`, `0 uJ net channel sum`, `12.4 kg retrofit crate`) to 64-bit integer SI properties (`haulExergySavingsBp: 7500`, `pairwiseBccChannelNetSumUj: 0`, `storageVolumeCm3`, `transportMassMg`). |
| **Stage 3: `@vocab: null`, Zero-Float, `RDFC-1.0` Isomorphism & 10,000-Tick Oasis Canary** | `col-curationd` verifies tripartite Ricardian equivalence (`Treaty_CID`) and replays 10,000 ticks in Oasis (`Layer 1b`, `0x01`) across multi-valley shocks to prove `localSurvivalAndEcoFloorProtectedVerified == true`. |
| **Stage 4: Working-Group Ratification Under $V_i(t) = 1 + R_i(t)$ & Offline `Context_CID` Pinning** | The Polycentric Guild & Retrofit Working Group ratifies the schema under $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$) and pins the immutable `Context_CID` across the **Three Sovereign Libraries**. |
| **Stage 5: Downward Compilation, Dormant Equilibrium ("The $\TeX$ Asymptote") & Substrate Drift Decompilation** | Compiles into Layer 4 `col-execd`. When a winter flood blocks an upland road during a bilateral treaty delivery, `col-execd` decompiles the Layer 4 drift log upward into a visual **Layer 6 Semantic Diff** (`+ Authorize river-barge rerouting with +48h demurrage exemption when pass wind/flood interlock trips`). Mature treaty primitives and Stage II PCB pinouts enter **Dormant Equilibrium ("The $\TeX$ Asymptote")**. |
| **Stage 6: Stigmergic Thermodynamic Ranking & Non-Breaking `@context` Aliasing** | Ranks Stage II Retrofit Kits and franchise packages by verified $D_t$ reduction across adopting nodes, retiring legacy fields via non-breaking `@context` aliases. |


---

## 4. `v3.5` Deep Dive: Enveloping-$R_2$ Multi-Capacity Civic Governance & `Pi` $\leftrightarrow$ `Epsilon` Fluid Carapace Ontologies (`EnvelopingR2CapacityLedgerV50` & `PiEpsilonFluidCarapaceBindingV50`)

To anchor fluid civic governance when a single neighborhood or village commons hosts multiple specialized production nodes (`Alpha`, `Gamma`, `Theta`, `Chi`, `Nu`, `Mu`, `Beta`) under one **Enveloping $R_2$ Hypervisor**, `v3.5` registers two deterministic 64-bit integer entities validated by the closed-world W3C `SHACL` shape `pi:EnvelopingR2CivicCapacityShape`:

1. **`EnvelopingR2CapacityLedgerV50`:** Tracks shared physical envelopes across all production nodes operating inside an Enveloping $R_2$ campus (`totalPowerBudgetMw`, `allocatedPowerMw`, `r2UtilizationBp`, `acousticCeilingCb`, `sharedFloorAreaMm2`, `activeProductionNodeCount`, `minRegionalProducerRedundancyK >= 3`, and `r0SurvivalBaselineReservedBp == 10000`)—triggering horizontal federation (`MeshGrowthBeacon`) whenever sustained utilization reaches `>= 8,500 bp` instead of scaling vertically into centralized mega-factories.
2. **`PiEpsilonFluidCarapaceBindingV50`:** Formally couples **`Scenario Pi`**'s internal polycentric fluidity (`Agora` Semantic Diffs, Spatial $\perp$ Craft bicameral subsidiarity, auto-dissolving swarms, frictionless guild fork rights) to **`Scenario Epsilon` (*Aegis*)**'s external statutory carapaces (`SHELL-01`..`07`), proving `internalCivicFluidityShieldedFromCorporateRigidity == true`, `guildAutonomyWithinEnvelopingR2Preserved == true`, `horizontalFederationBeforeVerticalScaleEnforced == true`, `autoDissolveOnCompletion == true`, and `centralPlanningPolitburoBanned == true`.

### W3C `SHACL` Shape (`pi:EnvelopingR2CivicCapacityShape`)

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix col:  <https://w3id.org/collective/v1/> .
@prefix pi:   <https://w3id.org/collective/v1/pi#> .

pi:EnvelopingR2CivicCapacityShape a sh:NodeShape ;
    sh:targetClass pi:EnvelopingR2CapacityLedgerV50 ,
                   pi:PiEpsilonFluidCarapaceBindingV50 ;
    sh:property [
        sh:path col:r0SurvivalBaselineReservedBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 10000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:minRegionalProducerRedundancyK ;
        sh:datatype xsd:integer ;
        sh:minInclusive 3 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:horizontalFederationTriggerBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 7500 ;
        sh:maxInclusive 8500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:guildAutonomyWithinEnvelopingR2Preserved ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:internalCivicFluidityShieldedFromCorporateRigidity ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:horizontalFederationBeforeVerticalScaleEnforced ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:autoDissolveOnCompletion ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:centralPlanningPolitburoBanned ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### `v3.5` Enveloping-$R_2$ & `Pi` $\leftrightarrow$ `Epsilon` `SHACL-SPARQL` Invariants
1. **Domain-Blind Boundary Non-Interference (`ERR_GUILD_CRAFT_MICROMANAGEMENT_VETO`):** The Spatial Commons Chamber governs only physical envelope limits (`mW`, `cB`, `mK`, `mm2`, `F_eco`, `B_baseline`); any proposal attempting to micromanage internal craft methods inside a compliant production node violates `guildAutonomyWithinEnvelopingR2Preserved == true` and is rejected at schema validation.
2. **Anti-Corporate-Capture Shield (`ERR_EXTERNAL_CORPORATE_RIGIDITY_LEAK_VETO`):** External statutory filings orchestrated by `Scenario Epsilon` (*Aegis*) may never inject hierarchical CEO/board command powers into internal Layer 5 $V_i(t) = 1 + R_i(t)$ chambers (`internalCivicFluidityShieldedFromCorporateRigidity == true`, `centralPlanningPolitburoBanned == true`).
3. **Go-Wide-Not-Up Physical Ceiling (`ERR_VERTICAL_MEGAFACTORY_CENTRALIZATION_VETO`):** Whenever sustained $R_2$ envelope utilization crosses `horizontalFederationTriggerBp` (`8,500 bp`) for `>= 3` lunar cycles, `col-execd` blocks vertical expansion beyond ecological limits and emits a horizontal `MeshGrowthBeacon` to seed a peer $R_2$ pod.

---

## 6. `v3.6` ***Politeia*** Organic Ecological Civil Governance Ledger & Closed-World SHACL (`LENS-PI-POLITEIA`, `/l6/pi/politeia`)

Anchored to [shacl_pi_politeia_v36.jsonld](../../../../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld), `PoliteiaOrganicCivicFederationLedgerV50` enforces organic bottom-up ecological formation (`R3` shared watershed stimulated, `R4` natural bioregion stimulated, `R5` planetary geological boundaries, `R6` sole pre-existing planetary ring), anti-hegemony caps, zero state impersonation, and zero-PII cross-border civic deliberation:

```json
{
  "@context": {
    "@vocab": null,
    "pi": "https://w3id.org/collective/v1/pi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "pi:nodeId",
    "lensId": "pi:lensId",
    "consoleRoute": "pi:consoleRoute",
    "organicEcologicalFormationFromR3Up": { "@id": "pi:organicEcologicalFormationFromR3Up", "@type": "xsd:boolean" },
    "fixedPoliticalBorderMirroringBanned": { "@id": "pi:fixedPoliticalBorderMirroringBanned", "@type": "xsd:boolean" },
    "r3WatershedAlignmentStimulatedNotForced": { "@id": "pi:r3WatershedAlignmentStimulatedNotForced", "@type": "xsd:boolean" },
    "r4BioregionAlignmentStimulatedNotForced": { "@id": "pi:r4BioregionAlignmentStimulatedNotForced", "@type": "xsd:boolean" },
    "r5PlanetaryGeologicalBoundaryAligned": { "@id": "pi:r5PlanetaryGeologicalBoundaryAligned", "@type": "xsd:boolean" },
    "r6SolePreExistingPlanetaryRingVerified": { "@id": "pi:r6SolePreExistingPlanetaryRingVerified", "@type": "xsd:boolean" },
    "localSurvivalFloorOverrideBanned": { "@id": "pi:localSurvivalFloorOverrideBanned", "@type": "xsd:boolean" },
    "delegateTermMaxDays": { "@id": "pi:delegateTermMaxDays", "@type": "xsd:integer" },
    "consecutiveDelegateReelectionBanned": { "@id": "pi:consecutiveDelegateReelectionBanned", "@type": "xsd:boolean" },
    "singleClusterMaxShareBp": { "@id": "pi:singleClusterMaxShareBp", "@type": "xsd:integer" },
    "stateSovereigntyImpersonationBanned": { "@id": "pi:stateSovereigntyImpersonationBanned", "@type": "xsd:boolean" },
    "crossBorderBallotR0PiiBytes": { "@id": "pi:crossBorderBallotR0PiiBytes", "@type": "xsd:integer" },
    "secretExecutiveBackroomBanned": { "@id": "pi:secretExecutiveBackroomBanned", "@type": "xsd:boolean" },
    "biome12FpicVetoPreserved": { "@id": "pi:biome12FpicVetoPreserved", "@type": "xsd:boolean" },
    "stateAssociationRestrictionHonestResidualFlag": { "@id": "pi:stateAssociationRestrictionHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "pi:PoliteiaOrganicCivicFederationLedgerV50",
  "nodeId": "did:key:z6MkrPiPoliteiaWatershedR301",
  "lensId": "LENS-PI-POLITEIA",
  "consoleRoute": "/l6/pi/politeia",
  "organicEcologicalFormationFromR3Up": true,
  "fixedPoliticalBorderMirroringBanned": true,
  "r3WatershedAlignmentStimulatedNotForced": true,
  "r4BioregionAlignmentStimulatedNotForced": true,
  "r5PlanetaryGeologicalBoundaryAligned": true,
  "r6SolePreExistingPlanetaryRingVerified": true,
  "localSurvivalFloorOverrideBanned": true,
  "delegateTermMaxDays": 180,
  "consecutiveDelegateReelectionBanned": true,
  "singleClusterMaxShareBp": 1200,
  "stateSovereigntyImpersonationBanned": true,
  "crossBorderBallotR0PiiBytes": 0,
  "secretExecutiveBackroomBanned": true,
  "biome12FpicVetoPreserved": true,
  "stateAssociationRestrictionHonestResidualFlag": true
}
```

```turtle
@prefix pi:  <https://w3id.org/collective/v1/pi#> .
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .

pi:PoliteiaOrganicCivicFederationShape
    a sh:NodeShape ;
    sh:targetClass pi:PoliteiaOrganicCivicFederationLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path pi:organicEcologicalFormationFromR3Up ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED: R3-R5 rings must emerge organically from local nodes rather than fixed legacy political maps."
    ] ;
    sh:property [
        sh:path pi:fixedPoliticalBorderMirroringBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED: Mirroring static county/state/national borders as fixed governance boxes is banned."
    ] ;
    sh:property [
        sh:path pi:r3WatershedAlignmentStimulatedNotForced ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: R3 watershed clustering is stimulated via ecological beacons, never coercively forced."
    ] ;
    sh:property [
        sh:path pi:r4BioregionAlignmentStimulatedNotForced ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: R4 natural bioregion clustering is stimulated via lived-ecology affinity, never coercively forced."
    ] ;
    sh:property [
        sh:path pi:r5PlanetaryGeologicalBoundaryAligned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: R5 represents planetary geological boundaries (plates, divides, ocean basins)."
    ] ;
    sh:property [
        sh:path pi:r6SolePreExistingPlanetaryRingVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: R6 is the sole pre-existing ring because humanity shares one finite planet."
    ] ;
    sh:property [
        sh:path pi:localSurvivalFloorOverrideBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_LOCAL_FLOOR_SUBSIDIARITY_VIOLATION: R3-R6 civic councils may never override R0-R2 survival floors or land autonomy."
    ] ;
    sh:property [
        sh:path pi:delegateTermMaxDays ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 180 ;
        sh:message "ERR_POLITEIA_DELEGATE_TERM_OR_DYNASTY_VIOLATION: Recallable imperative-mandate delegate terms must remain <= 180 days."
    ] ;
    sh:property [
        sh:path pi:consecutiveDelegateReelectionBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_DELEGATE_TERM_OR_DYNASTY_VIOLATION: Consecutive delegate re-election dynasties are banned."
    ] ;
    sh:property [
        sh:path pi:singleClusterMaxShareBp ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 1500 ;
        sh:message "ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED: No single metro or cluster may hold > 1,500 bp (15%) of federated Agora voice."
    ] ;
    sh:property [
        sh:path pi:stateSovereigntyImpersonationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_STATE_IMPERSONATION_BANNED: Federated Agoras are voluntary civil associations, never shadow states or taxing/policing bodies."
    ] ;
    sh:property [
        sh:path pi:crossBorderBallotR0PiiBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_POLITEIA_BALLOT_PII_LEAK: Cross-border federated ballots must carry strictly 0 B of R0 personal identity data."
    ] ;
    sh:property [
        sh:path pi:secretExecutiveBackroomBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_SECRET_BACKROOM_BANNED: All R3-R6 civic deliberations and delegate tallies must be publicly signed."
    ] ;
    sh:property [
        sh:path pi:biome12FpicVetoPreserved ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_FPIC_VETO_REQUIRED: Ancestral BIOME-12 FPIC vetoes remain absolute across all R3-R6 civic charters."
    ] ;
    sh:property [
        sh:path pi:stateAssociationRestrictionHonestResidualFlag ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_HONEST_ASSOCIATION_RESIDUAL_REQUIRED: Sovereign state limits on cross-border civic association must remain flagged as Tier-2 residual risk."
    ] .
```

---

## 7. `v3.6` ***Techne*** (`Pi + Epsilon`) Production Guilds Temporal Fluidity & Layer 7 Labor Triage Ledger (`LENS-PI-TECHNE`, `/l6/pi/techne`)

Anchored to [shacl_pi_techne_v36.jsonld](../../../../core/6_intent/shacl/shacl_pi_techne_v36.jsonld), `TechneProductionGuildAndEpsilonLaborLedgerV50` enforces the **Temporal Volatility Gradient** (perennial planetary building units vs. volatile, non-perpetual foundation production guilds) and **`Scenario Epsilon`'s Two-Path Layer 7 Labor, Trade-Certification & Union Triage**:

```json
{
  "@context": {
    "@vocab": null,
    "pi": "https://w3id.org/collective/v1/pi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "pi:nodeId",
    "lensId": "pi:lensId",
    "consoleRoute": "pi:consoleRoute",
    "timeHorizonGradientEnforced": { "@id": "pi:timeHorizonGradientEnforced", "@type": "xsd:boolean" },
    "perennialProductionTyrannyBanned": { "@id": "pi:perennialProductionTyrannyBanned", "@type": "xsd:boolean" },
    "foundationGuildMaxCharterHorizonDays": { "@id": "pi:foundationGuildMaxCharterHorizonDays", "@type": "xsd:integer" },
    "realityCoalescedPatternPromotedToPlanetaryCommons": { "@id": "pi:realityCoalescedPatternPromotedToPlanetaryCommons", "@type": "xsd:boolean" },
    "epsilonL7LaborTriageCompleted": { "@id": "pi:epsilonL7LaborTriageCompleted", "@type": "xsd:boolean" },
    "laborCarapaceMode": "pi:laborCarapaceMode",
    "unnecessaryCorporateOverheadAvoidedWhenCoopLawful": { "@id": "pi:unnecessaryCorporateOverheadAvoidedWhenCoopLawful", "@type": "xsd:boolean" },
    "subordinatedEmploymentMisclassificationBanned": { "@id": "pi:subordinatedEmploymentMisclassificationBanned", "@type": "xsd:boolean" },
    "statutoryMinimumWageFloorVerified": { "@id": "pi:statutoryMinimumWageFloorVerified", "@type": "xsd:boolean" },
    "mandatoryTradeCertificationVerified": { "@id": "pi:mandatoryTradeCertificationVerified", "@type": "xsd:boolean" },
    "unionJurisdictionInterfaceCompliant": { "@id": "pi:unionJurisdictionInterfaceCompliant", "@type": "xsd:boolean" },
    "antiUnionEvasionBanned": { "@id": "pi:antiUnionEvasionBanned", "@type": "xsd:boolean" },
    "l7PayrollNeverInflatesInternalReputation": { "@id": "pi:l7PayrollNeverInflatesInternalReputation", "@type": "xsd:boolean" },
    "l7WorkerPiiIsolatedInEpsilonShellBytes": { "@id": "pi:l7WorkerPiiIsolatedInEpsilonShellBytes", "@type": "xsd:integer" },
    "statutoryLaborJurisdictionHonestResidualFlag": { "@id": "pi:statutoryLaborJurisdictionHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "pi:TechneProductionGuildAndEpsilonLaborLedgerV50",
  "nodeId": "did:key:z6MkrPiTechneGuildWorkshop01",
  "lensId": "LENS-PI-TECHNE",
  "consoleRoute": "/l6/pi/techne",
  "timeHorizonGradientEnforced": true,
  "perennialProductionTyrannyBanned": true,
  "foundationGuildMaxCharterHorizonDays": 365,
  "realityCoalescedPatternPromotedToPlanetaryCommons": true,
  "epsilonL7LaborTriageCompleted": true,
  "laborCarapaceMode": "MANDATORY_L7_FORMAL_CARAPACE",
  "unnecessaryCorporateOverheadAvoidedWhenCoopLawful": true,
  "subordinatedEmploymentMisclassificationBanned": true,
  "statutoryMinimumWageFloorVerified": true,
  "mandatoryTradeCertificationVerified": true,
  "unionJurisdictionInterfaceCompliant": true,
  "antiUnionEvasionBanned": true,
  "l7PayrollNeverInflatesInternalReputation": true,
  "l7WorkerPiiIsolatedInEpsilonShellBytes": 0,
  "statutoryLaborJurisdictionHonestResidualFlag": true
}
```

```turtle
@prefix pi:  <https://w3id.org/collective/v1/pi#> .
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .

pi:TechneProductionGuildAndEpsilonLaborShape
    a sh:NodeShape ;
    sh:targetClass pi:TechneProductionGuildAndEpsilonLaborLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path pi:timeHorizonGradientEnforced ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Planetary orgs define deep-time building units only; living production guilds remain timely fluid."
    ] ;
    sh:property [
        sh:path pi:perennialProductionTyrannyBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Perpetual overarching command organizations over production are constitutionally banned."
    ] ;
    sh:property [
        sh:path pi:foundationGuildMaxCharterHorizonDays ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 730 ;
        sh:message "ERR_TECHNE_GUILD_HORIZON_TOO_RIGID: Foundation production guild charters must carry a fluid <= 730 day renewal/sunset horizon."
    ] ;
    sh:property [
        sh:path pi:realityCoalescedPatternPromotedToPlanetaryCommons ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Mature patterns stabilized by reality coalesce upward to dormant planetary commons while guilds move on."
    ] ;
    sh:property [
        sh:path pi:epsilonL7LaborTriageCompleted ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_EPSILON_TRIAGE_REQUIRED: Scenario Epsilon legal-labor triage is mandatory before dispatching Layer 7 exposed guild work."
    ] ;
    sh:property [
        sh:path pi:laborCarapaceMode ;
        sh:datatype xsd:string ;
        sh:in ( "INTERNAL_COOP_SELF_ORGANIZATION" "MANDATORY_L7_FORMAL_CARAPACE" ) ;
        sh:message "ERR_TECHNE_EPSILON_TRIAGE_REQUIRED: Labor carapace must resolve explicitly to INTERNAL_COOP_SELF_ORGANIZATION or MANDATORY_L7_FORMAL_CARAPACE."
    ] ;
    sh:property [
        sh:path pi:subordinatedEmploymentMisclassificationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MISCLASSIFICATION_BANNED: Sham volunteer/contractor evasion when statutory employment applies is strictly banned."
    ] ;
    sh:property [
        sh:path pi:statutoryMinimumWageFloorVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MINIMUM_WAGE_VIOLATION: Statutory minimum wage, overtime, and workers comp must be verified whenever L7 employment applies."
    ] ;
    sh:property [
        sh:path pi:mandatoryTradeCertificationVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MANDATORY_CERTIFICATION_MISSING: Non-optional regulated trade/professional licenses (CREA/CCQ/OIQ/OSHA) must be verified before dispatch."
    ] ;
    sh:property [
        sh:path pi:unionJurisdictionInterfaceCompliant ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_UNION_INTERFACE_VIOLATION: Mandatory union hiring halls and collective agreements (Loi R-20/CCT/Trades) must be honored."
    ] ;
    sh:property [
        sh:path pi:antiUnionEvasionBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_UNION_INTERFACE_VIOLATION: Anti-union undercutting and union-busting evasion are constitutionally banned."
    ] ;
    sh:property [
        sh:path pi:l7PayrollNeverInflatesInternalReputation ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_METABOLIC_REPUTATION_LEAK: Layer 7 payroll administered by Epsilon may never inflate internal V_i(t) governance voice or BCC."
    ] ;
    sh:property [
        sh:path pi:l7WorkerPiiIsolatedInEpsilonShellBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_TECHNE_WORKER_PII_MESH_LEAK: Zero bytes of statutory payroll/tax PII may leak from Epsilon shells into the internal R2 mesh."
    ] .
```
