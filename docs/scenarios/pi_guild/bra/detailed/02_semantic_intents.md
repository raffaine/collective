# Módulo 02: Intenções Semânticas Canônicas de Camada 6 e Payloads JSON-LD Zero-Float — Cenário Pi (`SCN-PI-GUILD`)

* **Cenário:** Cenário Pi — Mosaico Policêntrico de Guildas, Sinalizadores de Demanda e Tratados Ricardianos (`SCN-PI-GUILD`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções Operacionais do Domínio A (`PiPolycentricTreatyAndDemandBeaconNode`)

### 1.1 `PolycentricMultiPartyRicardianTreaty` (`Treaty_CID` Tripartite de 4 Estágios + Co-Assinatura por Limiar `FROST`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "nodeDomainArchetype": "col:nodeDomainArchetype",
    "tripartiteRicardianTreatyCid": "col:tripartiteRicardianTreatyCid",
    "frostThresholdSignatureScheme": "col:frostThresholdSignatureScheme",
    "localSurvivalAndEcoFloorProtectedVerified": "col:localSurvivalAndEcoFloorProtectedVerified",
    "pairwiseBccChannelNetSumUj": "col:pairwiseBccChannelNetSumUj",
    "reciprocalHeadroomExpansionBp": "col:reciprocalHeadroomExpansionBp",
    "unilateralExitNoticeWindowHours": "col:unilateralExitNoticeWindowHours"
  },
  "intentId": "urn:uuid:2b401011-8c01-4e40-8a11-000100020001",
  "intentType": "col:PolycentricMultiPartyRicardianTreaty",
  "targetNodeDid": "did:col:pi:watershed-treaty-agora-01",
  "nodeDomainArchetype": "col:PiPolycentricTreatyAndDemandBeaconNode",
  "tripartiteRicardianTreatyCid": "sha256:7d91c4e82100f982b1c40928374650918273645511a2b3c4d5e6f70819203142",
  "frostThresholdSignatureScheme": "FROST_3_OF_5_MULTI_GUILD_HARDWARE_THRESHOLD",
  "localSurvivalAndEcoFloorProtectedVerified": true,
  "pairwiseBccChannelNetSumUj": 0,
  "reciprocalHeadroomExpansionBp": 1000,
  "unilateralExitNoticeWindowHours": 168
}
```

### 1.2 `AggregatedIntentDemandSignal` e `MeshGrowthBeacon` (Redundância Produtiva $k \ge 3$ e Farol de Economia de Exergia de Transporte)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "meshGrowthBeaconId": "col:meshGrowthBeaconId",
    "neededGuildCapability": "col:neededGuildCapability",
    "currentRegionalProducerCountK": "col:currentRegionalProducerCountK",
    "minRegionalProducerRedundancyK": "col:minRegionalProducerRedundancyK",
    "haulExergySavingsBp": "col:haulExergySavingsBp",
    "layer7ImportSubstitutionReductionBp": "col:layer7ImportSubstitutionReductionBp"
  },
  "intentId": "urn:uuid:2b401012-8c01-4e40-8a11-000100020002",
  "intentType": "col:MeshGrowthBeacon",
  "targetNodeDid": "did:col:pi:watershed-treaty-agora-01",
  "meshGrowthBeaconId": "BEACON-PI-BOROSILICATE-AND-BEARING-GRINDER-VALLEY-SOUTH",
  "neededGuildCapability": "STAGE_2_PRECISION_BEARING_AND_BOROSILICATE_SEAL_WORKSHOP",
  "currentRegionalProducerCountK": 1,
  "minRegionalProducerRedundancyK": 3,
  "haulExergySavingsBp": 7500,
  "layer7ImportSubstitutionReductionBp": 6800
}
```

### 1.3 `PerennialMacroGuildCovenantIntent` (Macroguilda Perene Continental $R_5$ e Planetária $R_6$ Coordenando Necessidades Superiores da Sociedade)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "macroGuildName": "col:macroGuildName",
    "trustRingScopeR5R6": "col:trustRingScopeR5R6",
    "coordinatedHigherSocietalDomains": "col:coordinatedHigherSocietalDomains",
    "r5R6ZeroTerritorialCoercionVerified": "col:r5R6ZeroTerritorialCoercionVerified",
    "localSurvivalAndEcoFloorProtectedVerified": "col:localSurvivalAndEcoFloorProtectedVerified",
    "deepTimeStewardshipHorizonYears": "col:deepTimeStewardshipHorizonYears",
    "dormantEquilibriumTexAsymptoteEnabled": "col:dormantEquilibriumTexAsymptoteEnabled"
  },
  "intentId": "urn:uuid:2b401016-8c01-4e40-8a11-000100020006",
  "intentType": "col:PerennialMacroGuildCovenantIntent",
  "targetNodeDid": "did:col:pi:watershed-treaty-agora-01",
  "macroGuildName": "R5_R6_PERENNIAL_SEED_ARK_SI_METROLOGY_AND_ESSENTIAL_MEDICINE_COMMONWEALTH",
  "trustRingScopeR5R6": "R5_CONTINENTAL_MACRO_BIOME_AND_R6_PLANETARY_COMMONS",
  "coordinatedHigherSocietalDomains": "THREE_SOVEREIGN_LIBRARIES_PRIMARY_SI_METROLOGY_TRANS_BIOME_SEED_ARK_INSULIN_AND_OPEN_SILICON_PRECURSORS",
  "r5R6ZeroTerritorialCoercionVerified": true,
  "localSurvivalAndEcoFloorProtectedVerified": true,
  "deepTimeStewardshipHorizonYears": 300,
  "dormantEquilibriumTexAsymptoteEnabled": true
}
```

---

## 2. Intenções Operacionais do Domínio B (`PiEphemeralSwarmAndStage2RetrofitForgeNode`)

### 2.1 `WorkBeeSwarmCharter` e `BPVPCapabilityAdvertisement` (Enxame Autodissolúvel e Lote de Kit de Retrofit Direito-ao-Reparo de Estágio II)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "nodeDomainArchetype": "col:nodeDomainArchetype",
    "stockLotId": "col:stockLotId",
    "workBeeSwarmCharterCid": "col:workBeeSwarmCharterCid",
    "autoDissolveOnCompletion": "col:autoDissolveOnCompletion",
    "openHardwareRiscVRetrofitVerified": "col:openHardwareRiscVRetrofitVerified",
    "franchiseRoyaltyAndRentBp": "col:franchiseRoyaltyAndRentBp",
    "haulExergySavingsBp": "col:haulExergySavingsBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:2b401013-8c01-4e40-8a11-000100020003",
  "intentType": "col:WorkBeeSwarmCharter",
  "targetNodeDid": "did:col:pi:swarm-and-retrofit-forge-01",
  "nodeDomainArchetype": "col:PiEphemeralSwarmAndStage2RetrofitForgeNode",
  "stockLotId": "LOT-PI-STAGE2-RISCV-RETROFIT-KIT-CNC-TRACTOR-044",
  "workBeeSwarmCharterCid": "bafybeipiswarmcharterchiclinicbarnraising044",
  "autoDissolveOnCompletion": true,
  "openHardwareRiscVRetrofitVerified": true,
  "franchiseRoyaltyAndRentBp": 0,
  "haulExergySavingsBp": 7500,
  "storageVolumeCm3": 48000,
  "transportMassMg": 14200000
}
```

---

## 3. Intenções de Montagens Entre Cenários (`v3.3`)

### 3.1 Montagem 1: `DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50` (Farol de Demanda `Pi` $\to$ Kit de Retrofit de Estágio II + Mestre Itinerante `Kappa` $\to$ Gênese de Nó Irmão $k \ge 3$ `Tau`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "meshGrowthBeaconId": "col:meshGrowthBeaconId",
    "stage2RetrofitKitLotId": "col:stage2RetrofitKitLotId",
    "kappaMentorshipFellowshipId": "col:kappaMentorshipFellowshipId",
    "tauSeededSisterNodeDid": "col:tauSeededSisterNodeDid",
    "minRegionalProducerRedundancyK": "col:minRegionalProducerRedundancyK",
    "franchiseRoyaltyAndRentBp": "col:franchiseRoyaltyAndRentBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:2b401014-8c01-4e40-8a11-000100020004",
  "intentType": "col:DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50",
  "meshGrowthBeaconId": "BEACON-PI-BOROSILICATE-AND-BEARING-GRINDER-VALLEY-SOUTH",
  "stage2RetrofitKitLotId": "LOT-PI-STAGE2-RISCV-RETROFIT-KIT-CNC-TRACTOR-044",
  "kappaMentorshipFellowshipId": "KAPPA-FELLOWSHIP-TRAVELLING-MASTER-MACHINIST-09",
  "tauSeededSisterNodeDid": "did:col:tau:south-valley-guild-seed-03",
  "minRegionalProducerRedundancyK": 3,
  "franchiseRoyaltyAndRentBp": 0,
  "storageVolumeCm3": 195000,
  "transportMassMg": 68400000
}
```

### 3.2 Montagem 2: `EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50` (Carta `Pi` $\to$ Madeira `Xi` + CNC `Alpha` + Guindaste `Beta` + Marmitas `Gamma` + Música/Futebol-Arte `Lambda` $\to$ Autodissolução Instantânea)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "workBeeSwarmCharterCid": "col:workBeeSwarmCharterCid",
    "participatingGuildCount": "col:participatingGuildCount",
    "autoDissolveOnCompletion": "col:autoDissolveOnCompletion",
    "pairwiseBccChannelNetSumUj": "col:pairwiseBccChannelNetSumUj",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:2b401015-8c01-4e40-8a11-000100020005",
  "intentType": "col:EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50",
  "workBeeSwarmCharterCid": "bafybeipiswarmcharterchiclinicbarnraising044",
  "participatingGuildCount": 5,
  "autoDissolveOnCompletion": true,
  "pairwiseBccChannelNetSumUj": 0,
  "storageVolumeCm3": 420000,
  "transportMassMg": 185000000
}
```

### 3.3 Montagem 3: `UniversalCrossScenarioEphemeralSwarmMontageV50` (Enxame de Produção Teatral e Ópera Itinerante de Solstício em 9 Cenários $\to$ Autodissolução Instantânea ao Fechar a Cortina)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "workBeeSwarmCharterCid": "col:workBeeSwarmCharterCid",
    "swarmEndeavorArchetype": "col:swarmEndeavorArchetype",
    "participatingScenarioSlugs": "col:participatingScenarioSlugs",
    "participatingGuildCount": "col:participatingGuildCount",
    "autoDissolveOnCompletion": "col:autoDissolveOnCompletion",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:2b401017-8c01-4e40-8a11-000100020007",
  "intentType": "col:UniversalCrossScenarioEphemeralSwarmMontageV50",
  "workBeeSwarmCharterCid": "bafybeipiswarmtheateroperasolstice9scenarios",
  "swarmEndeavorArchetype": "NINE_SCENARIO_TRAVELING_THEATER_PLAY_AND_SOLSTICE_OPERA",
  "participatingScenarioSlugs": "lambda_cultural,nu_fashion,xi_architecture,alpha_fabrication,theta_foundry,iota_epistemic,gamma_kitchen,zeta_lodging,beta_transit",
  "participatingGuildCount": 9,
  "autoDissolveOnCompletion": true,
  "storageVolumeCm3": 860000,
  "transportMassMg": 310000000
}
```

### 3.4 Montagem 4: `SarauToJukeboxPlanetaryMusicMontageV50` & `SarauL7CulturalFirewallIntent` (Guilda Planetária $R_6$ **`Sarau`** & Lente do Artista $\to$ Estúdios `Lambda` & App Ouvinte **`Jukebox`** + Firewall L7 Anti-Corrupção Metabólica em 5 Barreiras)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "montageType": "col:montageType",
    "sarauStemRepoCid": "col:sarauStemRepoCid",
    "jukeboxTargetCatalogCid": "col:jukeboxTargetCatalogCid",
    "r5R6ZeroTerritorialCoercionVerified": "col:r5R6ZeroTerritorialCoercionVerified",
    "franchiseRoyaltyAndRentBp": "col:franchiseRoyaltyAndRentBp",
    "l7DrmAndTelemetryStrippedVerified": "col:l7DrmAndTelemetryStrippedVerified",
    "nodeCommonsLegalLiabilityShielded": "col:nodeCommonsLegalLiabilityShielded",
    "l7CopyrightIndemnityCarapaceIsolated": "col:l7CopyrightIndemnityCarapaceIsolated",
    "didPeerStrippedBeforeL7Socket": "col:didPeerStrippedBeforeL7Socket",
    "l7RevenueToInternalReputationBlocked": "col:l7RevenueToInternalReputationBlocked",
    "generalLensFiatFieldsCount": "col:generalLensFiatFieldsCount",
    "r0PersonalFiatCustodyByCollectiveForbidden": "col:r0PersonalFiatCustodyByCollectiveForbidden",
    "collectiveFiduciaryLiabilityZero": "col:collectiveFiduciaryLiabilityZero",
    "statutoryMinimumWageAndUnionFloorCompliant": "col:statutoryMinimumWageAndUnionFloorCompliant",
    "l7VanityMetricsIngressBlocked": "col:l7VanityMetricsIngressBlocked",
    "artistLeaderboardAndStarMetricsBanned": "col:artistLeaderboardAndStarMetricsBanned",
    "l7CommercialStudioCapacityCapBp": "col:l7CommercialStudioCapacityCapBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:2b401018-8c01-4e40-8a11-000100020008",
  "intentType": "col:SarauL7CulturalFirewallIntent",
  "montageType": "SarauToJukeboxPlanetaryMusicMontageV50",
  "sarauStemRepoCid": "bafybeisaraumultitrackstemschoro001ccbysa",
  "jukeboxTargetCatalogCid": "bafybeisarauflac24bit48khzatlanicchorosuite001",
  "r5R6ZeroTerritorialCoercionVerified": true,
  "franchiseRoyaltyAndRentBp": 0,
  "l7DrmAndTelemetryStrippedVerified": true,
  "nodeCommonsLegalLiabilityShielded": true,
  "l7CopyrightIndemnityCarapaceIsolated": true,
  "didPeerStrippedBeforeL7Socket": true,
  "l7RevenueToInternalReputationBlocked": true,
  "generalLensFiatFieldsCount": 0,
  "r0PersonalFiatCustodyByCollectiveForbidden": true,
  "collectiveFiduciaryLiabilityZero": true,
  "statutoryMinimumWageAndUnionFloorCompliant": true,
  "l7VanityMetricsIngressBlocked": true,
  "artistLeaderboardAndStarMetricsBanned": true,
  "l7CommercialStudioCapacityCapBp": 1500,
  "storageVolumeCm3": 180,
  "transportMassMg": 95000
}
```

### 3.5 Montagem 5: `AgoraOntologicalMorphogenesisMontageV50` & `AgoraOntologicalDeliberationIntent` (*Lente `Agora` Orientada por Ontologias — De uma Rede Espalhada de Guardiões Solo $N=1$ até uma Comunidade Bicameral Plena*)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "montageType": "col:montageType",
    "networkTopologyMode": "col:networkTopologyMode",
    "ontologyBackedSchemaCid": "col:ontologyBackedSchemaCid",
    "proposalSemanticDiffCid": "col:proposalSemanticDiffCid",
    "constitutionalPrecheckPassed": "col:constitutionalPrecheckPassed",
    "oasisShadowSimulationTicks": "col:oasisShadowSimulationTicks",
    "polycentricForkFreedomPreserved": "col:polycentricForkFreedomPreserved",
    "asyncDtnOfflineDeliberationSupported": "col:asyncDtnOfflineDeliberationSupported",
    "algorithmicOutrageRankingBanned": "col:algorithmicOutrageRankingBanned",
    "zeroStressCountdownTimersVerified": "col:zeroStressCountdownTimersVerified",
    "participatingStewardNodesCount": "col:participatingStewardNodesCount",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:2b401019-8c01-4e40-8a11-000100020009",
  "intentType": "col:AgoraOntologicalDeliberationIntent",
  "montageType": "AgoraOntologicalMorphogenesisMontageV50",
  "networkTopologyMode": "DISPERSED_SOLO_STEWARD_MESH",
  "ontologyBackedSchemaCid": "bafybeiagoraliveontologyv33contextshacl001",
  "proposalSemanticDiffCid": "bafybeisemanticdiffsolostewardgrainmillcoop09",
  "constitutionalPrecheckPassed": true,
  "oasisShadowSimulationTicks": 10000,
  "polycentricForkFreedomPreserved": true,
  "asyncDtnOfflineDeliberationSupported": true,
  "algorithmicOutrageRankingBanned": true,
  "zeroStressCountdownTimersVerified": true,
  "participatingStewardNodesCount": 27,
  "storageVolumeCm3": 1,
  "transportMassMg": 1
}
```

---

## 4. Intenções Autopoéticas do Ciclo de Vida do Nó e da Ontologia (`v3.3`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "genesis": "col:NodeGenesisIntent",
    "evolution": "col:NodeEvolutionIntent",
    "decommission": "col:NodeDecommissionIntent",
    "ontologyLifecycle": "col:OntologyLifecycleIntent",
    "bootstrapPathway": "col:bootstrapPathway",
    "pathway4GuestSanctuaryEnabled": "col:pathway4GuestSanctuaryEnabled",
    "intentServingFitnessBp": "col:intentServingFitnessBp",
    "layer7DependencyRatioBp": "col:layer7DependencyRatioBp",
    "residualOssifiedSwarmCommitteesCount": "col:residualOssifiedSwarmCommitteesCount",
    "layer3LedgerBalanceBcc": "col:layer3LedgerBalanceBcc",
    "kmsEnclaveZeroizationDurationMs": "col:kmsEnclaveZeroizationDurationMs",
    "oasisCanarySimulationTicks": "col:oasisCanarySimulationTicks"
  },
  "genesis": {
    "bootstrapPathway": "LOCAL_MESH_SEED",
    "pathway4GuestSanctuaryEnabled": true
  },
  "evolution": {
    "intentServingFitnessBp": 9740,
    "layer7DependencyRatioBp": 180,
    "oasisCanarySimulationTicks": 10000
  },
  "decommission": {
    "residualOssifiedSwarmCommitteesCount": 0,
    "layer3LedgerBalanceBcc": 0,
    "kmsEnclaveZeroizationDurationMs": 36
  },
  "ontologyLifecycle": {
    "oasisCanarySimulationTicks": 10000
  }
}
```


---

## 5. Intenções do Aprofundamento `v3.5`: Alocação Multicapacidade $R_2$ e Sincronismo Fluido `Pi` $\leftrightarrow$ `Epsilon` (`EnvelopingR2MultiCapacityAllocationIntent` & `PiEpsilonFluidGovernanceSyncIntent`)

Todas as cargas úteis `v3.5` de alocação multicapacidade $R_2$ e sincronismo `Pi` $\leftrightarrow$ `Epsilon` aplicam fechamento `@vocab: null` e aritmética pura em inteiros assinados de 64 bits (`floats == []`).

### 5.1 `EnvelopingR2MultiCapacityAllocationIntent` (Alocação Cívica Dinâmica `mW`/`cB`/`mm2` entre 6 Nós Produtivos)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "pi": "https://w3id.org/collective/v1/pi#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "activeProductionNodeCount": "col:activeProductionNodeCount",
    "totalPowerBudgetMw": "col:totalPowerBudgetMw",
    "r0ReservedPowerMw": "col:r0ReservedPowerMw",
    "allocatedPowerMw": "col:allocatedPowerMw",
    "r2UtilizationBp": "col:r2UtilizationBp",
    "horizontalFederationTriggerBp": "col:horizontalFederationTriggerBp",
    "acousticDayCeilingCb": "col:acousticDayCeilingCb",
    "acousticNightCeilingCb": "col:acousticNightCeilingCb",
    "sharedFloorAreaMm2": "col:sharedFloorAreaMm2",
    "r0SurvivalBaselineReservedBp": "col:r0SurvivalBaselineReservedBp",
    "minRegionalProducerRedundancyK": "col:minRegionalProducerRedundancyK",
    "sigmaOverloadInterlockRespected": "col:sigmaOverloadInterlockRespected",
    "guildAutonomyWithinEnvelopingR2Preserved": "col:guildAutonomyWithinEnvelopingR2Preserved",
    "horizontalFederationBeforeVerticalScaleEnforced": "col:horizontalFederationBeforeVerticalScaleEnforced",
    "centralPlanningPolitburoBanned": "col:centralPlanningPolitburoBanned",
    "meshGrowthBeaconTriggered": "col:meshGrowthBeaconTriggered",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:f1069c10-89ab-4abc-9234-112233445591",
  "intentType": "EnvelopingR2MultiCapacityAllocationIntent",
  "ledgerType": "EnvelopingR2CapacityLedgerV50",
  "activeProductionNodeCount": 6,
  "totalPowerBudgetMw": 45000000,
  "r0ReservedPowerMw": 9000000,
  "allocatedPowerMw": 27360000,
  "r2UtilizationBp": 7600,
  "horizontalFederationTriggerBp": 8500,
  "acousticDayCeilingCb": 5500,
  "acousticNightCeilingCb": 3800,
  "sharedFloorAreaMm2": 420000000,
  "r0SurvivalBaselineReservedBp": 10000,
  "minRegionalProducerRedundancyK": 3,
  "sigmaOverloadInterlockRespected": true,
  "guildAutonomyWithinEnvelopingR2Preserved": true,
  "horizontalFederationBeforeVerticalScaleEnforced": true,
  "centralPlanningPolitburoBanned": true,
  "meshGrowthBeaconTriggered": false,
  "storageVolumeCm3": 360000,
  "transportMassMg": 84000000
}
```

### 5.2 `PiEpsilonFluidGovernanceSyncIntent` (Fluidez Policêntrica da *Ágora* Pareada à Carapaça *Égide* `SHELL-01`..`07`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "pi": "https://w3id.org/collective/v1/pi#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "bindingType": "col:bindingType",
    "epsilonAegisShellCode": "col:epsilonAegisShellCode",
    "federatedGuildCount": "col:federatedGuildCount",
    "r0SurvivalBaselineReservedBp": "col:r0SurvivalBaselineReservedBp",
    "minRegionalProducerRedundancyK": "col:minRegionalProducerRedundancyK",
    "horizontalFederationTriggerBp": "col:horizontalFederationTriggerBp",
    "internalCivicFluidityShieldedFromCorporateRigidity": "col:internalCivicFluidityShieldedFromCorporateRigidity",
    "guildAutonomyWithinEnvelopingR2Preserved": "col:guildAutonomyWithinEnvelopingR2Preserved",
    "horizontalFederationBeforeVerticalScaleEnforced": "col:horizontalFederationBeforeVerticalScaleEnforced",
    "polycentricForkFreedomPreserved": "col:polycentricForkFreedomPreserved",
    "autoDissolveOnCompletion": "col:autoDissolveOnCompletion",
    "centralPlanningPolitburoBanned": "col:centralPlanningPolitburoBanned",
    "rotatingStatutoryLiaisonTermMonthsMax": "col:rotatingStatutoryLiaisonTermMonthsMax",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:f217ad21-9abc-4bcd-a345-223344556602",
  "intentType": "PiEpsilonFluidGovernanceSyncIntent",
  "bindingType": "PiEpsilonFluidCarapaceBindingV50",
  "epsilonAegisShellCode": "SHELL_02_MULTI_GUILD_COOP_PLUS_SHELL_04_LAND_TRUST",
  "federatedGuildCount": 6,
  "r0SurvivalBaselineReservedBp": 10000,
  "minRegionalProducerRedundancyK": 3,
  "horizontalFederationTriggerBp": 8500,
  "internalCivicFluidityShieldedFromCorporateRigidity": true,
  "guildAutonomyWithinEnvelopingR2Preserved": true,
  "horizontalFederationBeforeVerticalScaleEnforced": true,
  "polycentricForkFreedomPreserved": true,
  "autoDissolveOnCompletion": true,
  "centralPlanningPolitburoBanned": true,
  "rotatingStatutoryLiaisonTermMonthsMax": 12,
  "storageVolumeCm3": 360000,
  "transportMassMg": 84000000
}
```

---

## 6. Intenções `v3.6` da ***Politeia*** — Federação Ecológica Orgânica (`LENS-PI-POLITEIA`, `/l6/pi/politeia`)

### 6.1 `PoliteiaOrganicFederationCharterIntent` (`@vocab: null`, Zero Floats)
```json
{
  "@context": {
    "@vocab": null,
    "pi": "https://w3id.org/collective/v1/pi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "pi:intentId",
    "intentType": "pi:intentType",
    "lensId": "pi:lensId",
    "targetEcologicalRing": "pi:targetEcologicalRing",
    "ecologicalAffinityBasis": "pi:ecologicalAffinityBasis",
    "organicEcologicalFormationFromR3Up": { "@id": "pi:organicEcologicalFormationFromR3Up", "@type": "xsd:boolean" },
    "fixedPoliticalBorderMirroringBanned": { "@id": "pi:fixedPoliticalBorderMirroringBanned", "@type": "xsd:boolean" },
    "ecologicalAlignmentStimulatedNotForced": { "@id": "pi:ecologicalAlignmentStimulatedNotForced", "@type": "xsd:boolean" },
    "participatingLocalAgorasCount": { "@id": "pi:participatingLocalAgorasCount", "@type": "xsd:integer" },
    "singleClusterMaxShareBp": { "@id": "pi:singleClusterMaxShareBp", "@type": "xsd:integer" },
    "localSurvivalFloorOverrideBanned": { "@id": "pi:localSurvivalFloorOverrideBanned", "@type": "xsd:boolean" },
    "stateSovereigntyImpersonationBanned": { "@id": "pi:stateSovereigntyImpersonationBanned", "@type": "xsd:boolean" },
    "productionGuildLaborDelegatedToPiEpsilon": { "@id": "pi:productionGuildLaborDelegatedToPiEpsilon", "@type": "xsd:boolean" }
  },
  "intentId": "urn:uuid:a8360110-7b12-4c9a-9101-770011223311",
  "intentType": "PoliteiaOrganicFederationCharterIntent",
  "lensId": "LENS-PI-POLITEIA",
  "targetEcologicalRing": "R3_SHARED_WATERSHED_ORGANIC_STIMULATED",
  "ecologicalAffinityBasis": "BACIA_ALTO_TIETE_PIRACICABA_INTERMUNICIPAL",
  "organicEcologicalFormationFromR3Up": true,
  "fixedPoliticalBorderMirroringBanned": true,
  "ecologicalAlignmentStimulatedNotForced": true,
  "participatingLocalAgorasCount": 14,
  "singleClusterMaxShareBp": 1200,
  "localSurvivalFloorOverrideBanned": true,
  "stateSovereigntyImpersonationBanned": true,
  "productionGuildLaborDelegatedToPiEpsilon": true
}
```

### 6.2 `PoliteiaDelegateMandateRotationIntent` (`@vocab: null`, Zero Floats)
```json
{
  "@context": {
    "@vocab": null,
    "pi": "https://w3id.org/collective/v1/pi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "pi:intentId",
    "intentType": "pi:intentType",
    "lensId": "pi:lensId",
    "federationRingScope": "pi:federationRingScope",
    "delegateTermMaxDays": { "@id": "pi:delegateTermMaxDays", "@type": "xsd:integer" },
    "consecutiveDelegateReelectionBanned": { "@id": "pi:consecutiveDelegateReelectionBanned", "@type": "xsd:boolean" },
    "instantHomeAgoraRecallEnabled": { "@id": "pi:instantHomeAgoraRecallEnabled", "@type": "xsd:boolean" },
    "crossBorderBallotR0PiiBytes": { "@id": "pi:crossBorderBallotR0PiiBytes", "@type": "xsd:integer" },
    "secretExecutiveBackroomBanned": { "@id": "pi:secretExecutiveBackroomBanned", "@type": "xsd:boolean" },
    "biome12FpicVetoPreserved": { "@id": "pi:biome12FpicVetoPreserved", "@type": "xsd:boolean" }
  },
  "intentId": "urn:uuid:a8360110-7b12-4c9a-9102-770011223312",
  "intentType": "PoliteiaDelegateMandateRotationIntent",
  "lensId": "LENS-PI-POLITEIA",
  "federationRingScope": "R4_NATURAL_BIOREGION_TO_R6_PLANETARY_COMMONS",
  "delegateTermMaxDays": 180,
  "consecutiveDelegateReelectionBanned": true,
  "instantHomeAgoraRecallEnabled": true,
  "crossBorderBallotR0PiiBytes": 0,
  "secretExecutiveBackroomBanned": true,
  "biome12FpicVetoPreserved": true
}
```

---

## 7. Intenções `v3.6` da ***Tékhne*** (`Pi + Epsilon`) — Guildas de Produção (`LENS-PI-TECHNE`, `/l6/pi/techne`)

### 7.1 `TechneGuildTemporalCharterAndCoalescenceIntent` (`@vocab: null`, Zero Floats)
```json
{
  "@context": {
    "@vocab": null,
    "pi": "https://w3id.org/collective/v1/pi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "pi:intentId",
    "intentType": "pi:intentType",
    "lensId": "pi:lensId",
    "temporalLayerRole": "pi:temporalLayerRole",
    "timeHorizonGradientEnforced": { "@id": "pi:timeHorizonGradientEnforced", "@type": "xsd:boolean" },
    "perennialProductionTyrannyBanned": { "@id": "pi:perennialProductionTyrannyBanned", "@type": "xsd:boolean" },
    "foundationGuildMaxCharterHorizonDays": { "@id": "pi:foundationGuildMaxCharterHorizonDays", "@type": "xsd:integer" },
    "realityCoalescedPatternPromotedToPlanetaryCommons": { "@id": "pi:realityCoalescedPatternPromotedToPlanetaryCommons", "@type": "xsd:boolean" },
    "promotedPatternArtifactCid": "pi:promotedPatternArtifactCid"
  },
  "intentId": "urn:uuid:b9360210-8c23-4d0b-a201-880011223311",
  "intentType": "TechneGuildTemporalCharterAndCoalescenceIntent",
  "lensId": "LENS-PI-TECHNE",
  "temporalLayerRole": "FLUID_FOUNDATION_PRODUCTION_GUILD_TO_DORMANT_R6_PATTERN",
  "timeHorizonGradientEnforced": true,
  "perennialProductionTyrannyBanned": true,
  "foundationGuildMaxCharterHorizonDays": 365,
  "realityCoalescedPatternPromotedToPlanetaryCommons": true,
  "promotedPatternArtifactCid": "bafybeitechnezerofloatsiconnectorpatternv36"
}
```

### 7.2 `TechneEpsilonLaborAndUnionBridgeIntent` (`@vocab: null`, Zero Floats)
```json
{
  "@context": {
    "@vocab": null,
    "pi": "https://w3id.org/collective/v1/pi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "pi:intentId",
    "intentType": "pi:intentType",
    "lensId": "pi:lensId",
    "epsilonAegisShellRef": "pi:epsilonAegisShellRef",
    "laborCarapaceMode": "pi:laborCarapaceMode",
    "unnecessaryCorporateOverheadAvoidedWhenCoopLawful": { "@id": "pi:unnecessaryCorporateOverheadAvoidedWhenCoopLawful", "@type": "xsd:boolean" },
    "subordinatedEmploymentMisclassificationBanned": { "@id": "pi:subordinatedEmploymentMisclassificationBanned", "@type": "xsd:boolean" },
    "statutoryMinimumWageFloorVerified": { "@id": "pi:statutoryMinimumWageFloorVerified", "@type": "xsd:boolean" },
    "mandatoryTradeCertificationVerified": { "@id": "pi:mandatoryTradeCertificationVerified", "@type": "xsd:boolean" },
    "unionJurisdictionInterfaceCompliant": { "@id": "pi:unionJurisdictionInterfaceCompliant", "@type": "xsd:boolean" },
    "antiUnionEvasionBanned": { "@id": "pi:antiUnionEvasionBanned", "@type": "xsd:boolean" },
    "l7PayrollNeverInflatesInternalReputation": { "@id": "pi:l7PayrollNeverInflatesInternalReputation", "@type": "xsd:boolean" },
    "l7WorkerPiiIsolatedInEpsilonShellBytes": { "@id": "pi:l7WorkerPiiIsolatedInEpsilonShellBytes", "@type": "xsd:integer" }
  },
  "intentId": "urn:uuid:b9360210-8c23-4d0b-a202-880011223312",
  "intentType": "TechneEpsilonLaborAndUnionBridgeIntent",
  "lensId": "LENS-PI-TECHNE",
  "epsilonAegisShellRef": "SHELL_02_COOP_PAYROLL_AND_UNION_BRIDGE",
  "laborCarapaceMode": "MANDATORY_L7_FORMAL_CARAPACE",
  "unnecessaryCorporateOverheadAvoidedWhenCoopLawful": true,
  "subordinatedEmploymentMisclassificationBanned": true,
  "statutoryMinimumWageFloorVerified": true,
  "mandatoryTradeCertificationVerified": true,
  "unionJurisdictionInterfaceCompliant": true,
  "antiUnionEvasionBanned": true,
  "l7PayrollNeverInflatesInternalReputation": true,
  "l7WorkerPiiIsolatedInEpsilonShellBytes": 0
}
```
