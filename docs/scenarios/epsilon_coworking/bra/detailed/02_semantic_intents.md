# Módulo 02: Intenções Semânticas Canônicas & Cargas JSON-LD — Cenário Épsilon (`SCN-EPSILON-COWORK`)

* **Cenário:** Cenário Épsilon — Café-Portal de Terceiro Lugar Zero-ID, Comum Computacional & Carapaça Cooperativa (`SCN-EPSILON-COWORK`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções Operacionais Centrais dos Domínios A & B (`@vocab: null`, Inteiros SI de 64 Bits)

Toda intenção emitida por `EpsilonThirdPlacePortalAndComputeNode` (Domínio A) ou `EpsilonCooperativeCarapaceAndGpoNode` (Domínio B) impõe `@vocab: null`, campos inteiros SI de 64 bits (`floats == []`), geometria explícita de lote físico (`storageVolumeCm3`, `transportMassMg`), isolamento físico Dual-VLAN e quarentena estrita de moeda fiduciária fora do Livro-Contábil cotidiano da Camada 6.

### 1.1 `MultiDomainWorkspaceAndCarapaceIntent` & `NeighborPetitionOrInquirySubmission` (Domínio A — `EpsilonThirdPlacePortalAndComputeNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "overlappingChildNodesCountK": "col:overlappingChildNodesCountK",
    "selectedHardwareVlanMode": "col:selectedHardwareVlanMode",
    "vlanCrossLeakagePacketsCount": "col:vlanCrossLeakagePacketsCount",
    "zeroIdCookiesAndTrackingCount": "col:zeroIdCookiesAndTrackingCount",
    "deepFocusAcousticCapMaxCb": "col:deepFocusAcousticCapMaxCb",
    "actualStudyRoomAcousticCb": "col:actualStudyRoomAcousticCb",
    "computeHydronicHeatRecoveryMinBp": "col:computeHydronicHeatRecoveryMinBp",
    "actualComputeHeatRecoveryBp": "col:actualComputeHeatRecoveryBp",
    "computeCoolantOutletTempMk": "col:computeCoolantOutletTempMk",
    "hydronicHeatExportMw": "col:hydronicHeatExportMw",
    "generalLensFiatFieldsCount": "col:generalLensFiatFieldsCount",
    "didPeerStrippedBeforeL7Socket": "col:didPeerStrippedBeforeL7Socket",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "downstreamRecipientScenario": "col:downstreamRecipientScenario"
  },
  "intentId": "urn:uuid:10a1b2c3-d4e5-4f60-8a71-112233440001",
  "intentType": "MultiDomainWorkspaceAndCarapaceIntent",
  "nodeClass": "EpsilonThirdPlacePortalAndComputeNode",
  "overlappingChildNodesCountK": 9,
  "selectedHardwareVlanMode": "VLAN_30_SOVEREIGN_COMMONS",
  "vlanCrossLeakagePacketsCount": 0,
  "zeroIdCookiesAndTrackingCount": 0,
  "deepFocusAcousticCapMaxCb": 4000,
  "actualStudyRoomAcousticCb": 3650,
  "computeHydronicHeatRecoveryMinBp": 8000,
  "actualComputeHeatRecoveryBp": 8640,
  "computeCoolantOutletTempMk": 328150,
  "hydronicHeatExportMw": 24500000,
  "generalLensFiatFieldsCount": 0,
  "didPeerStrippedBeforeL7Socket": true,
  "storageVolumeCm3": 450000,
  "transportMassMg": 320000000,
  "downstreamRecipientScenario": "SCN-ZETA-LODGING"
}
```

### 1.2 `GpoWholesaleAggregationIntent` & `CarapaceFiduciarySettlementNotice` (Domínio B — `EpsilonCooperativeCarapaceAndGpoNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "gpoBatchId": "col:gpoBatchId",
    "participatingGuildScenarios": "col:participatingGuildScenarios",
    "wholesaleDiscountAchievedBp": "col:wholesaleDiscountAchievedBp",
    "didPeerStrippedBeforeL7Socket": "col:didPeerStrippedBeforeL7Socket",
    "generalLensFiatFieldsCount": "col:generalLensFiatFieldsCount",
    "vrfSortitionFiduciarySignersCount": "col:vrfSortitionFiduciarySignersCount",
    "monthlyFiatObligationRemainingMinorUnits": "col:monthlyFiatObligationRemainingMinorUnits",
    "omegaDependencyRatioLoggedBp": "col:omegaDependencyRatioLoggedBp",
    "statutoryMinimumWageAndUnionFloorCompliant": "col:statutoryMinimumWageAndUnionFloorCompliant",
    "r0PersonalFiatCustodyByCollectiveForbidden": "col:r0PersonalFiatCustodyByCollectiveForbidden",
    "collectiveFiduciaryLiabilityZero": "col:collectiveFiduciaryLiabilityZero",
    "layer7FreePassPersonalBufferEnabled": "col:layer7FreePassPersonalBufferEnabled",
    "indenturedServitudeAndFinancialLockInBanned": "col:indenturedServitudeAndFinancialLockInBanned",
    "r0CivilLicensePublicGraphExposureCount": "col:r0CivilLicensePublicGraphExposureCount",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:20b2c3d4-e5f6-4071-9b82-223344550002",
  "intentType": "GpoWholesaleAggregationIntent",
  "nodeClass": "EpsilonCooperativeCarapaceAndGpoNode",
  "gpoBatchId": "GPO-EPSILON-MULTIGUILD-2026-11B",
  "participatingGuildScenarios": [
    "SCN-ALPHA-FAB",
    "SCN-CHI-PARAMEDIC",
    "SCN-NU-TEXTILES",
    "SCN-THETA-FOUNDRY",
    "SCN-XI-ARCH"
  ],
  "wholesaleDiscountAchievedBp": 5400,
  "didPeerStrippedBeforeL7Socket": true,
  "generalLensFiatFieldsCount": 0,
  "vrfSortitionFiduciarySignersCount": 3,
  "monthlyFiatObligationRemainingMinorUnits": 0,
  "omegaDependencyRatioLoggedBp": 410,
  "statutoryMinimumWageAndUnionFloorCompliant": true,
  "r0PersonalFiatCustodyByCollectiveForbidden": true,
  "collectiveFiduciaryLiabilityZero": true,
  "layer7FreePassPersonalBufferEnabled": true,
  "indenturedServitudeAndFinancialLockInBanned": true,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "storageVolumeCm3": 4800000,
  "transportMassMg": 2150000000
}
```

---

## 2. Montagens Canônicas de Intenções Trans-Cenários

### 2.1 Montagem 1: `ThirdPlaceComputeToHydronicBathhouseMontageV50` (*Do Portal do Vizinho Zero-ID & Piso Multi-Guildas $\to$ Lote Computacional Refrigerado a Líquido $\to$ Exportação Hidrônica $\ge 8.000\,\mathrm{bp}$ para a Casa de Banhos Zeta & Estufas Gama*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "computeHydronicHeatRecoveryMinBp": "col:computeHydronicHeatRecoveryMinBp",
    "computeCoolantOutletTempMk": "col:computeCoolantOutletTempMk",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:30c3d4e5-f607-4182-ac93-334455660003",
  "montageType": "ThirdPlaceComputeToHydronicBathhouseMontageV50",
  "anchorNodeClass": "EpsilonThirdPlacePortalAndComputeNode",
  "computeHydronicHeatRecoveryMinBp": 8640,
  "computeCoolantOutletTempMk": 328150,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "zero_software",
      "intentDispatched": "SovereignCiBuildAndSimulationBatchIntent",
      "storageVolumeCm3": 120000,
      "transportMassMg": 85000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "epsilon_coworking",
      "intentDispatched": "MultiDomainWorkspaceAndCarapaceIntent",
      "storageVolumeCm3": 450000,
      "transportMassMg": 320000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "PexAHydronicDistrictHeatRoutingIntent",
      "storageVolumeCm3": 1800000,
      "transportMassMg": 1800000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "zeta_lodging",
      "intentDispatched": "BathhouseAndRadiantFloorHeatIntakeIntent",
      "storageVolumeCm3": 1200000,
      "transportMassMg": 1200000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "gamma_kitchen",
      "intentDispatched": "ThirdPlaceCafeRoastAndGreenhouseHeatIntent",
      "storageVolumeCm3": 600000,
      "transportMassMg": 600000000
    }
  ]
}
```

### 2.2 Montagem 2: `MultiGuildGpoAndZeroBillCarapaceMontageV50` (*Agregação Multi-Guildas de Componentes-Folha $\to$ Pedido Atacadista `GPO` Sem Identidades & Frete Beta $\to$ Liquidação Fiduciária Cooperativa $\Phi_t = 0$ & Rastreamento $D_t$ no Ômega*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "didPeerStrippedBeforeL7Socket": "col:didPeerStrippedBeforeL7Socket",
    "wholesaleDiscountAchievedBp": "col:wholesaleDiscountAchievedBp",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:40d4e5f6-0718-4293-bd04-445566770004",
  "montageType": "MultiGuildGpoAndZeroBillCarapaceMontageV50",
  "anchorNodeClass": "EpsilonCooperativeCarapaceAndGpoNode",
  "didPeerStrippedBeforeL7Socket": true,
  "wholesaleDiscountAchievedBp": 5400,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "alpha_fabrication",
      "intentDispatched": "LeafPrecursorGpoRequestIntent",
      "storageVolumeCm3": 1900000,
      "transportMassMg": 880000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "epsilon_coworking",
      "intentDispatched": "GpoWholesaleAggregationIntent",
      "storageVolumeCm3": 4800000,
      "transportMassMg": 2150000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "ConsolidatedGpoFreightDeliveryIntent",
      "storageVolumeCm3": 4800000,
      "transportMassMg": 2150000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "omega_decoupling",
      "intentDispatched": "CarapaceFiduciarySettlementNotice",
      "storageVolumeCm3": 4800000,
      "transportMassMg": 2150000000
    }
  ]
}
```

### 2.3 Montagem 3: `CircularReturnableL7DeliveryMontageV50` & `CircularL7DeliveryDispatchIntent` (*Entrega Cooperativa Retornável Lixo-Zero na Camada 7 via Carapaça `Épsilon` + Triciclos Consolidados `Beta` + Ciclo de Vasilhames `Mi` + Roteamento Não-Custodial de Salário Mínimo em $R_0$ no `Tau`*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "nodeCommonsLegalLiabilityShielded": "col:nodeCommonsLegalLiabilityShielded",
    "singleUsePackagingMassMg": "col:singleUsePackagingMassMg",
    "reusableContainerReturnRateBp": "col:reusableContainerReturnRateBp",
    "minContainerReuseCyclesCount": "col:minContainerReuseCyclesCount",
    "sanitationRinseTempMk": "col:sanitationRinseTempMk",
    "returnableVesselBackhaulIncluded": "col:returnableVesselBackhaulIncluded",
    "routeConsolidationLoadFactorBp": "col:routeConsolidationLoadFactorBp",
    "statutoryMinimumWageAndUnionFloorCompliant": "col:statutoryMinimumWageAndUnionFloorCompliant",
    "r0PersonalFiatCustodyByCollectiveForbidden": "col:r0PersonalFiatCustodyByCollectiveForbidden",
    "collectiveFiduciaryLiabilityZero": "col:collectiveFiduciaryLiabilityZero",
    "layer7FreePassPersonalBufferEnabled": "col:layer7FreePassPersonalBufferEnabled",
    "didPeerStrippedBeforeL7Socket": "col:didPeerStrippedBeforeL7Socket",
    "generalLensFiatFieldsCount": "col:generalLensFiatFieldsCount",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched"
  },
  "intentId": "urn:uuid:60f60718-293a-44b5-df26-667788990006",
  "intentType": "CircularL7DeliveryDispatchIntent",
  "montageType": "CircularReturnableL7DeliveryMontageV50",
  "anchorNodeClass": "EpsilonCooperativeCarapaceAndGpoNode",
  "nodeCommonsLegalLiabilityShielded": true,
  "singleUsePackagingMassMg": 0,
  "reusableContainerReturnRateBp": 9820,
  "minContainerReuseCyclesCount": 500,
  "sanitationRinseTempMk": 355150,
  "returnableVesselBackhaulIncluded": true,
  "routeConsolidationLoadFactorBp": 7850,
  "statutoryMinimumWageAndUnionFloorCompliant": true,
  "r0PersonalFiatCustodyByCollectiveForbidden": true,
  "collectiveFiduciaryLiabilityZero": true,
  "layer7FreePassPersonalBufferEnabled": true,
  "didPeerStrippedBeforeL7Socket": true,
  "generalLensFiatFieldsCount": 0,
  "storageVolumeCm3": 144000,
  "transportMassMg": 38500000,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "epsilon_coworking",
      "intentDispatched": "CarapaceL7DeliveryOrderAndInsuranceIntakeIntent",
      "storageVolumeCm3": 144000,
      "transportMassMg": 38500000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "ConsolidatedL7CargoTrikeAndVesselSwapMilkRunIntent",
      "storageVolumeCm3": 144000,
      "transportMassMg": 38500000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "mu_extraction",
      "intentDispatched": "ReturnableVesselSanitationAndPolymerRegranulationIntent",
      "storageVolumeCm3": 96000,
      "transportMassMg": 16200000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "tau_genesis",
      "intentDispatched": "R0PersonalFiatVaultAndStatutoryComplianceIntent",
      "storageVolumeCm3": 1,
      "transportMassMg": 1
    }
  ]
}
```

---

## 3. Intenções Autopoiéticas do Ciclo de Vida do Nó & das Ontologias (`v3.3`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "lifecycleBundleId": "col:lifecycleBundleId",
    "genesisIntent": "col:genesisIntent",
    "evolutionIntent": "col:evolutionIntent",
    "decommissionIntent": "col:decommissionIntent",
    "ontologyLifecycleIntent": "col:ontologyLifecycleIntent"
  },
  "lifecycleBundleId": "urn:uuid:50e5f607-1829-43a4-ce15-556677880005",
  "genesisIntent": {
    "intentType": "NodeGenesisIntent",
    "targetNodeClasses": [
      "EpsilonThirdPlacePortalAndComputeNode",
      "EpsilonCooperativeCarapaceAndGpoNode"
    ],
    "genesisPathway": "LOCAL_MESH_SEED",
    "fallbackBeaconPathway": "LEGACY_BEACON_BOOTSTRAP",
    "franchisePackageCid": "bafybeiepsiloncoworkingfranchisev33pkg",
    "pathway4SanctuaryEnabled": true,
    "pathway4PassClass": "AnonymousThirdPlaceAndPortalSanctuaryPassV50"
  },
  "evolutionIntent": {
    "intentType": "NodeEvolutionIntent",
    "stewardCountNs": 28,
    "participantCountNp": 620,
    "nodeFitnessScoreBp": 9680,
    "layer7DependencyRatioBp": 350,
    "hardwareRetrofitStage": "STAGE_III_NATIVE_OPEN_SPEC",
    "oasisCanaryTicksVerified": 10000
  },
  "decommissionIntent": {
    "intentType": "NodeDecommissionIntent",
    "decommissionMode": "CELLULAR_NODE_MERGER",
    "sixGateSequenceCompleted": true,
    "activeComputeJobsOrphanedCount": 0,
    "unsettledFiduciaryTaxOrGpoBalanceMinorUnits": 0,
    "endowmentStockStorageVolumeCm3": 5250000,
    "endowmentStockTransportMassMg": 2470000000,
    "layer3LedgerBalanceBcc": 0,
    "kmsKeyZeroizationLatencyMs": 31
  },
  "ontologyLifecycleIntent": {
    "intentType": "OntologyLifecycleIntent",
    "lifecycleStage": "STAGE_5_DORMANT_EQUILIBRIUM_AND_SUBSTRATE_DRIFT_WATCH",
    "activeContextCid": "bafybeiepsiloncoworkingcontextv33cid",
    "oasis3TierCascadeTicks": 10000
  }
}
```
