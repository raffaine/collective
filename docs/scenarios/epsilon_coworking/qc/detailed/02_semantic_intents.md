# Module 02 : Intentions sémantiques canoniques et charges utiles JSON-LD — Scénario Épsilon (`SCN-EPSILON-COWORK`)

* **Scénario :** Scénario Épsilon — Café-portail de tiers-lieu Zéro-ID, commun informatique hydronique et carapace coopérative (`SCN-EPSILON-COWORK`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions opérationnelles de base des Domaines A et B (`@vocab: null`, SI entier 64 bits)

Toute intention émise par `EpsilonThirdPlacePortalAndComputeNode` (Domaine A) ou `EpsilonCooperativeCarapaceAndGpoNode` (Domaine B) impose `@vocab: null`, des champs SI entiers 64 bits (`floats == []`), la géométrie physique explicite des stocks (`storageVolumeCm3`, `transportMassMg`), l'isolement matériel double-VLAN et une quarantaine fiduciaire stricte.

### 1.1 `MultiDomainWorkspaceAndCarapaceIntent` et `NeighborPetitionOrInquirySubmission` (Domaine A — `EpsilonThirdPlacePortalAndComputeNode`)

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

### 1.2 `GpoWholesaleAggregationIntent` et `CarapaceFiduciarySettlementNotice` (Domaine B — `EpsilonCooperativeCarapaceAndGpoNode`)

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
  "gpoBatchId": "GPO-EPSILON-MTL-ROSEMONT-2026-11B",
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

## 2. Montages canoniques d'intentions trans-scénarios

### 2.1 Montage 1 : `ThirdPlaceComputeToHydronicBathhouseMontageV50` (*Portail du voisin Zéro-ID et plancher multi-guildes $\to$ Grappe informatique refroidie par liquide $\to$ Exportation hydronique $\ge 8\,000\,\mathrm{bp}$ vers bains `Zeta` et serres `Gamma`*)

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

### 2.2 Montage 2 : `MultiGuildGpoAndZeroBillCarapaceMontageV50` (*Agrégation multi-guildes d'intrants de base $\to$ Commande de gros `GPO` sans identité et transport `Beta` $\to$ Règlement fiduciaire coopératif $\Phi_t = 0$ et suivi de dépendance `Ômega`*)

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

### 2.3 Montage 3 : `CircularReturnableL7DeliveryMontageV50` et `CircularL7DeliveryDispatchIntent` (*Livraison coopérative zéro déchet Couche 7 via carapace `Épsilon` + triporteurs d'hiver `Beta` + boucle de contenants consignés `Mu` + versement salaire minimum `LNT` en $R_0$ non custodial `Tau`*)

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

## 3. Intentions autopoïétiques de cycle de vie du nœud et de l'ontologie (`v3.3`)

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
    "franchisePackageCid": "bafybeiepsiloncoworkingfranchiseqc33pkg",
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
    "activeContextCid": "bafybeiepsiloncoworkingcontextqc33cid",
    "oasis3TierCascadeTicks": 10000
  }
}
```


---

## 4. Intentions ***Égide*** d'amorçage universel de carapaces, d'audit et de pare-feu juridique (`v3.5` — Montage 5)

Toutes les charges utiles ci-dessous respectent `@vocab: null`, les entiers SI 64 bits (`floats == []`), `generalLensFiatFieldsCount == 0` hors des enclaves `carapace:aegis_counsel`/`carapace:fiduciary` et `legalStewardUnilateralGovernanceOverrideBanned == true`.

### 4.1 `CarapaceBootstrapRequestIntent` et `ActiveStatutoryCarapaceLeaseV50` (Remise sans devises au nœud opérationnel)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "requestingScenarioSlugs": "col:requestingScenarioSlugs",
    "biomeProfileId": "col:biomeProfileId",
    "jurisdictionCode": "col:jurisdictionCode",
    "carapaceBootstrapStage": "col:carapaceBootstrapStage",
    "carapaceShellArchetype": "col:carapaceShellArchetype",
    "firewallShellArchetype": "col:firewallShellArchetype",
    "zeroPrematureIncorporationRule": "col:zeroPrematureIncorporationRule",
    "legalStewardUnilateralGovernanceOverrideBanned": "col:legalStewardUnilateralGovernanceOverrideBanned",
    "vrfCommunityCosignThresholdCount": "col:vrfCommunityCosignThresholdCount",
    "liabilityFirewallContagionCount": "col:liabilityFirewallContagionCount",
    "clientConfidentialityPrivilegePreserved": "col:clientConfidentialityPrivilegePreserved",
    "generalLensFiatFieldsCount": "col:generalLensFiatFieldsCount",
    "didPeerStrippedBeforeL7Socket": "col:didPeerStrippedBeforeL7Socket",
    "singleBankConcentrationMaxBp": "col:singleBankConcentrationMaxBp",
    "carapaceFailoverMaxSec": "col:carapaceFailoverMaxSec",
    "issuedPhysicalGuardrails": "col:issuedPhysicalGuardrails",
    "sanitationRinseTempMinMk": "col:sanitationRinseTempMinMk",
    "dayAcousticCeilingCb": "col:dayAcousticCeilingCb",
    "nightAcousticCeilingCb": "col:nightAcousticCeilingCb",
    "maxFloorSlabLoadMgPerM2": "col:maxFloorSlabLoadMgPerM2",
    "nextStatutoryRenewalEpochSec": "col:nextStatutoryRenewalEpochSec"
  },
  "intentId": "urn:uuid:50e5f607-1829-43a4-ce15-556677880051",
  "intentType": "CarapaceBootstrapRequestIntent",
  "requestingScenarioSlugs": ["gamma_kitchen", "alpha_fabrication", "zeta_lodging"],
  "biomeProfileId": "BIOME-01",
  "jurisdictionCode": "CA-QC",
  "carapaceBootstrapStage": "STAGE_1_FISCAL_SPONSOR_CELL",
  "carapaceShellArchetype": "CARAPACE_SHELL_02_MULTI_STAKEHOLDER_COOP",
  "firewallShellArchetype": "CARAPACE_SHELL_07_CONTAINMENT_AND_LITIGATION_FIREWALL",
  "zeroPrematureIncorporationRule": true,
  "legalStewardUnilateralGovernanceOverrideBanned": true,
  "vrfCommunityCosignThresholdCount": 3,
  "liabilityFirewallContagionCount": 0,
  "clientConfidentialityPrivilegePreserved": true,
  "generalLensFiatFieldsCount": 0,
  "didPeerStrippedBeforeL7Socket": true,
  "singleBankConcentrationMaxBp": 3200,
  "carapaceFailoverMaxSec": 45,
  "issuedPhysicalGuardrails": {
    "sanitationRinseTempMinMk": 355150,
    "dayAcousticCeilingCb": 550,
    "nightAcousticCeilingCb": 350,
    "maxFloorSlabLoadMgPerM2": 150000000,
    "nextStatutoryRenewalEpochSec": 1804896000
  }
}
```

### 4.2 `CarapaceComplianceAuditIntent`, `LegalFirewallContainmentIntent` et Montage 5 (`CrossScenarioCarapaceBootstrapMontageV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "aegisLensRoute": "col:aegisLensRoute",
    "complianceAuditIntent": "col:complianceAuditIntent",
    "firewallContainmentIntent": "col:firewallContainmentIntent",
    "orchestrationStages": "col:orchestrationStages"
  },
  "montageId": "urn:uuid:50e5f607-1829-43a4-ce15-556677880052",
  "montageType": "CrossScenarioCarapaceBootstrapMontageV50",
  "aegisLensRoute": "/l6/epsilon/aegis",
  "complianceAuditIntent": {
    "intentType": "CarapaceComplianceAuditIntent",
    "auditedShellCount": 7,
    "coveredScenarioCount": 25,
    "pooledRetainerParticipatingNodeCount": 18,
    "legalStewardCaseloadLoadFactorBp": 7200,
    "statutoryMinimumWageAndUnionFloorCompliant": true,
    "unsettledFiduciaryTaxOrGpoBalanceMinorUnits": 0
  },
  "firewallContainmentIntent": {
    "intentType": "LegalFirewallContainmentIntent",
    "triggerIncidentClass": "HOSTILE_BANK_DERISKING_OR_SLAPP_NOTICE",
    "affectedShellId": "CARAPACE_SHELL_02_MULTI_STAKEHOLDER_COOP",
    "containmentLatencySec": 38,
    "liabilityFirewallContagionCount": 0,
    "protectedLandAndHousingLockUntouched": true,
    "protectedR0PersonalAssetsUntouched": true,
    "layer7StoredMemberDidAndBallotCount": 0
  },
  "orchestrationStages": [
    { "stageOrder": 1, "scenarioSlug": "gamma_kitchen", "intentDispatched": "CarapaceBootstrapRequestIntent", "generalLensFiatFieldsCount": 0 },
    { "stageOrder": 2, "scenarioSlug": "epsilon_coworking", "intentDispatched": "ActiveStatutoryCarapaceLeaseV50", "vrfCommunityCosignThresholdCount": 3 },
    { "stageOrder": 3, "scenarioSlug": "kappa_apprenticeship", "intentDispatched": "StatutoryLicenseAndUnionComplianceProof", "r0CivilLicensePublicGraphExposureCount": 0 },
    { "stageOrder": 4, "scenarioSlug": "rho_adversarial", "intentDispatched": "LegalFirewallContainmentIntent", "liabilityFirewallContagionCount": 0 },
    { "stageOrder": 5, "scenarioSlug": "tau_genesis", "intentDispatched": "R0PersonalFiatVaultAndStatutoryComplianceIntent", "collectiveFiduciaryLiabilityZero": true }
  ]
}
```
