# Module 02 : Intentions sémantiques canoniques et charges JSON-LD — Scénario Mu (`SCN-MU-EXTRACTION`)

* **Scénario :** Scénario Mu — Déconstruction urbaine en cinq flux, biocharbon par pyrolyse et récupération des nutriments (`SCN-MU-EXTRACTION`)
* **Index détaillé principal (`fr-CA`) :** [./README.md](./README.md) · [README principal](../README.md)
* **Miroirs :** [Anglais (`en-us`)](../../detailed/02_semantic_intents.md) · [Portugais (`pt-br`)](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions opérationnelles principales Domaine A et Domaine B (`@vocab: null`, entiers SI 64 bits)

Chaque intention émise par `MuSurgicalUnbuildingAndSalvageNode` (Domaine A) ou `MuBiorefineryAndTerraPretaNode` (Domaine B) impose `@vocab: null`, des champs entiers SI 64 bits (`floats == []`), une géométrie physique de stock explicite (`storageVolumeCm3`, `transportMassMg`) et une lignée immuable de contamination.

### 1.1 `EcologicalDeconstructionAndTriageIntent` et `PhytominingAndTaintQuarantineIntent` (Domaine A — `MuSurgicalUnbuildingAndSalvageNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "unbuildingSiteId": "col:unbuildingSiteId",
    "unbuildingDiversionTargetMinBp": "col:unbuildingDiversionTargetMinBp",
    "actualDiversionAchievedBp": "col:actualDiversionAchievedBp",
    "salvagedLots": "col:salvagedLots",
    "stockLotId": "col:stockLotId",
    "streamCategory": "col:streamCategory",
    "materialSpec": "col:materialSpec",
    "nirSpectrumHash": "col:nirSpectrumHash",
    "xrfLeadPpmBp": "col:xrfLeadPpmBp",
    "xrfArsenicPpmBp": "col:xrfArsenicPpmBp",
    "taintStatus": "col:taintStatus",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "downstreamRecipientScenario": "col:downstreamRecipientScenario",
    "hazardousExternalExportPermitted": "col:hazardousExternalExportPermitted",
    "ercCreditMassMg": "col:ercCreditMassMg"
  },
  "intentId": "urn:uuid:71a8c2e0-5b14-4d91-9e12-401298ab3301",
  "intentType": "EcologicalDeconstructionAndTriageIntent",
  "nodeClass": "MuSurgicalUnbuildingAndSalvageNode",
  "unbuildingSiteId": "SITE-QC-MTL-ENTREPOT-1924",
  "unbuildingDiversionTargetMinBp": 9800,
  "actualDiversionAchievedBp": 9875,
  "salvagedLots": [
    {
      "stockLotId": "LOT-MU-BOIS-PRUCHE-0041",
      "streamCategory": "STREAM_1_STRUCTURAL_TIMBER_AND_MASONRY",
      "materialSpec": "POUTRE_PRUCHE_CENTENAIRE_DECLOUÉE_200X200X5000MM",
      "nirSpectrumHash": "b3:89f1a04c2e119b7a440012c9d81a2f3e",
      "xrfLeadPpmBp": 120,
      "xrfArsenicPpmBp": 0,
      "taintStatus": "CLEAN_VERIFIED",
      "storageVolumeCm3": 2000000,
      "transportMassMg": 1680000000,
      "downstreamRecipientScenario": "SCN-XI-ARCH",
      "hazardousExternalExportPermitted": false,
      "ercCreditMassMg": 1680000000
    },
    {
      "stockLotId": "LOT-MU-QUARANTAINE-PLOMB-0009",
      "streamCategory": "QUARANTINED_HAZARDOUS_OR_PHYTOMINING_ASH",
      "materialSpec": "BOISERIE_PEINTURE_PLOMB_ET_CENDRE_BRASSICA_MTL_EST",
      "nirSpectrumHash": "b3:114d9f8a00c24e5b91a3c7d8e0f12345",
      "xrfLeadPpmBp": 48500,
      "xrfArsenicPpmBp": 640,
      "taintStatus": "TAINTED_HEAVY_METAL_ASH",
      "storageVolumeCm3": 180000,
      "transportMassMg": 145000000,
      "downstreamRecipientScenario": "SCN-THETA-FOUNDRY",
      "hazardousExternalExportPermitted": false,
      "ercCreditMassMg": 0
    }
  ]
}
```

### 1.2 `PyrolysisAndTerraPretaIntent` (Domaine B — `MuBiorefineryAndTerraPretaNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "stockLotId": "col:stockLotId",
    "compostThermophilicTempMinMk": "col:compostThermophilicTempMinMk",
    "compostHoldDurationMinS": "col:compostHoldDurationMinS",
    "thermalDipResetCount": "col:thermalDipResetCount",
    "struvitePhosphorusRecoveryMinBp": "col:struvitePhosphorusRecoveryMinBp",
    "struviteReactorPhMpH": "col:struviteReactorPhMpH",
    "pyrolysisRetortTempMk": "col:pyrolysisRetortTempMk",
    "syngasHydronicHeatExportMw": "col:syngasHydronicHeatExportMw",
    "taintStatus": "col:taintStatus",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "hazardousExternalExportPermitted": "col:hazardousExternalExportPermitted"
  },
  "intentId": "urn:uuid:82b9d3f1-6c25-4e02-8f23-512309bc4402",
  "intentType": "PyrolysisAndTerraPretaIntent",
  "nodeClass": "MuBiorefineryAndTerraPretaNode",
  "stockLotId": "LOT-MU-TERRENOIRE-QC-2026-118",
  "compostThermophilicTempMinMk": 331650,
  "compostHoldDurationMinS": 266400,
  "thermalDipResetCount": 0,
  "struvitePhosphorusRecoveryMinBp": 9320,
  "struviteReactorPhMpH": 8850,
  "pyrolysisRetortTempMk": 753150,
  "syngasHydronicHeatExportMw": 18500000,
  "taintStatus": "CLEAN_VERIFIED",
  "storageVolumeCm3": 1250000,
  "transportMassMg": 875000000,
  "hazardousExternalExportPermitted": false
}
```

### 1.3 `DryCompostToiletAndCarbonLitterIntent` (`UrineDivertingDryCompostToiletBlueprintV50` — reliant `Alpha`, `Mu`, `Sigma` et `Êta`)

Cette intention canonique coordonne la fabrication paramétrique (`Scénario Alpha`), la litière carbonée (sciure non traitée `Alpha`, copeaux aromatiques de pin/cèdre `Êta` ou sciure urbaine gratuite Couche 7 vérifiée `XRF`, mélangée à des fines de biocharbon `Mu`) et la rotation sans contact des cassettes (`Scénario Sigma`) pour les toilettes sèches portatives (`PORTABLE_CABIN_AND_CAMP_UDDT`) et kiosques communautaires (`COMMUNAL_KIOSK_PORTA_POTTY_UDDT`) :

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "blueprintClass": "col:blueprintClass",
    "blueprintId": "col:blueprintId",
    "uddtFormFactorVariant": "col:uddtFormFactorVariant",
    "fabricationNodeScenario": "col:fabricationNodeScenario",
    "biorefineryNodeClass": "col:biorefineryNodeClass",
    "choreRotationScenario": "col:choreRotationScenario",
    "physiognomicBowlGeometrySpec": "col:physiognomicBowlGeometrySpec",
    "physiognomicUrineSeparationEfficiencyMinBp": "col:physiognomicUrineSeparationEfficiencyMinBp",
    "waterConsumptionPerUseMl": "col:waterConsumptionPerUseMl",
    "carbonCoverLitterBlend": "col:carbonCoverLitterBlend",
    "carbonCoverLitterSource": "col:carbonCoverLitterSource",
    "xrfTaintStatus": "col:xrfTaintStatus",
    "biocharFinesOdorAdsorptionBlendBp": "col:biocharFinesOdorAdsorptionBlendBp",
    "carbonCoverLitterDoseCm3": "col:carbonCoverLitterDoseCm3",
    "ventilationNegativePressureMaxPa": "col:ventilationNegativePressureMaxPa",
    "urineCassette": "col:urineCassette",
    "solidsCassette": "col:solidsCassette",
    "cassetteId": "col:cassetteId",
    "cassetteClass": "col:cassetteClass",
    "autoSealingBayonetLockEngaged": "col:autoSealingBayonetLockEngaged",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "sigmaChoreRotationMultiplierBp": "col:sigmaChoreRotationMultiplierBp",
    "sigmaDrudgeryAutomationQuestId": "col:sigmaDrudgeryAutomationQuestId"
  },
  "intentId": "urn:uuid:88f4a9c2-3d19-4b77-9a55-192837465099",
  "intentType": "DryCompostToiletAndCarbonLitterIntent",
  "blueprintClass": "UrineDivertingDryCompostToiletBlueprintV50",
  "blueprintId": "BP-ALPHA-MU-SIGMA-UDDT-V50",
  "uddtFormFactorVariant": "COMMUNAL_KIOSK_PORTA_POTTY_UDDT",
  "fabricationNodeScenario": "SCN-ALPHA-FAB",
  "biorefineryNodeClass": "MuBiorefineryAndTerraPretaNode",
  "choreRotationScenario": "SCN-SIGMA-BURNOUT",
  "physiognomicBowlGeometrySpec": "DUAL_ANATOMY_COANDA_FRONT_URINE_FUNNEL_AND_REAR_VERTICAL_DRY_CHUTE",
  "physiognomicUrineSeparationEfficiencyMinBp": 9850,
  "waterConsumptionPerUseMl": 0,
  "carbonCoverLitterBlend": [
    {
      "carbonCoverLitterSource": "ALPHA_FABRICATION_UNTREATED_SAWDUST_BYPRODUCT",
      "xrfTaintStatus": "CLEAN_VERIFIED",
      "storageVolumeCm3": 45000,
      "transportMassMg": 9500000
    },
    {
      "carbonCoverLitterSource": "ETA_COPPICE_PINE_AND_EUCALYPTUS_SHAVINGS",
      "xrfTaintStatus": "CLEAN_VERIFIED",
      "storageVolumeCm3": 35000,
      "transportMassMg": 6800000
    },
    {
      "carbonCoverLitterSource": "LAYER7_FREE_URBAN_SAWDUST_XRF_VERIFIED_CLEAN",
      "xrfTaintStatus": "CLEAN_VERIFIED",
      "storageVolumeCm3": 40000,
      "transportMassMg": 8400000
    }
  ],
  "biocharFinesOdorAdsorptionBlendBp": 800,
  "carbonCoverLitterDoseCm3": 250,
  "ventilationNegativePressureMaxPa": -28,
  "urineCassette": {
    "cassetteId": "CAS-MU-URINE-STRUVITE-0412",
    "cassetteClass": "UrineStruviteFeedstockCassetteV50",
    "autoSealingBayonetLockEngaged": true,
    "storageVolumeCm3": 20000,
    "transportMassMg": 14500000000
  },
  "solidsCassette": {
    "cassetteId": "CAS-MU-SOLIDS-COMPOST-0412",
    "cassetteClass": "DryBiosolidCompostCassetteV50",
    "autoSealingBayonetLockEngaged": true,
    "storageVolumeCm3": 35000,
    "transportMassMg": 13800000000
  },
  "sigmaChoreRotationMultiplierBp": 15000,
  "sigmaDrudgeryAutomationQuestId": "QUEST-ALPHA-SIGMA-AUTO-CAROUSEL-TIPPER-07"
}
```

---

## 2. Montages canoniques d'intentions inter-scénarios

### 2.1 Montage 1 : `UrbanUnbuildingToFeedstockMontageV50` (*Déconstruction par inversion des frais d'enfouissement vers matières premières et quarantaine métallurgique*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "tippingFeeInversionContractId": "col:tippingFeeInversionContractId",
    "unbuildingDiversionAchievedBp": "col:unbuildingDiversionAchievedBp",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "taintStatus": "col:taintStatus"
  },
  "montageId": "urn:uuid:93c0e402-7d36-4f13-9034-623410cd5503",
  "montageType": "UrbanUnbuildingToFeedstockMontageV50",
  "anchorNodeClass": "MuSurgicalUnbuildingAndSalvageNode",
  "tippingFeeInversionContractId": "L7-QC-RECYC-DECONSTRUCT-2026-09",
  "unbuildingDiversionAchievedBp": 9880,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "mu_extraction",
      "intentDispatched": "EcologicalDeconstructionAndTriageIntent",
      "storageVolumeCm3": 14500000,
      "transportMassMg": 11200000000,
      "taintStatus": "CLEAN_VERIFIED"
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "ElectricFreightMilkRunDispatchIntent",
      "storageVolumeCm3": 14500000,
      "transportMassMg": 11200000000,
      "taintStatus": "CLEAN_VERIFIED"
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "xi_architecture",
      "intentDispatched": "KigumiSalvagedBeamIntakeIntent",
      "storageVolumeCm3": 8200000,
      "transportMassMg": 6500000000,
      "taintStatus": "CLEAN_VERIFIED"
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "alpha_fabrication",
      "intentDispatched": "SolventAndPolymerRecoveryIntent",
      "storageVolumeCm3": 2100000,
      "transportMassMg": 1450000000,
      "taintStatus": "CLEAN_VERIFIED"
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "theta_foundry",
      "intentDispatched": "PhytominingAndTaintQuarantineIntent",
      "storageVolumeCm3": 350000,
      "transportMassMg": 420000000,
      "taintStatus": "TAINTED_HEAVY_METAL_ASH"
    }
  ]
}
```

### 2.2 Montage 2 : `MetabolicRiftTerraPretaMontageV50` (*Fermeture de la rupture métabolique via compost Classe A `72 h`, struvite et Terre Noire boréale `TLUD`*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "compostThermophilicTempMinMk": "col:compostThermophilicTempMinMk",
    "compostHoldDurationMinS": "col:compostHoldDurationMinS",
    "struvitePhosphorusRecoveryMinBp": "col:struvitePhosphorusRecoveryMinBp",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:a4d1f513-8e47-4024-a145-734521de6604",
  "montageType": "MetabolicRiftTerraPretaMontageV50",
  "anchorNodeClass": "MuBiorefineryAndTerraPretaNode",
  "compostThermophilicTempMinMk": 330450,
  "compostHoldDurationMinS": 259200,
  "struvitePhosphorusRecoveryMinBp": 9280,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "zeta_lodging",
      "intentDispatched": "SourceSeparatedBiosolidAndUrineHarvestIntent",
      "storageVolumeCm3": 1800000,
      "transportMassMg": 1650000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "SealedNutrientContainerMilkRunIntent",
      "storageVolumeCm3": 2600000,
      "transportMassMg": 2250000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "mu_extraction",
      "intentDispatched": "PyrolysisAndTerraPretaIntent",
      "storageVolumeCm3": 1950000,
      "transportMassMg": 1420000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "gamma_kitchen",
      "intentDispatched": "TerraPretaAndStruviteBedAmendmentIntent",
      "storageVolumeCm3": 950000,
      "transportMassMg": 690000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "eta_coppice",
      "intentDispatched": "SyntropicAgroforestryTerraPretaInoculationIntent",
      "storageVolumeCm3": 1000000,
      "transportMassMg": 730000000
    }
  ]
}
```

### 2.3 Montage 3 : `HumanSpaceSanitationAndCircularHygieneMontageV50` et `HumanSpaceSanitationAndFeedstockHarvestIntent` (`Mu` + `Chi` + `Epsilon` + `Sigma` + `Tau` + `Bêta` + `Oméga`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "intentType": "col:intentType",
    "anchorNodeClass": "col:anchorNodeClass",
    "chiHygieneDesignationTier": "col:chiHygieneDesignationTier",
    "toxicChlorineQuatVocMassMg": "col:toxicChlorineQuatVocMassMg",
    "sanitationPathogenReductionMinBp": "col:sanitationPathogenReductionMinBp",
    "circularSoapAndEthanolFeedstockSourcedBp": "col:circularSoapAndEthanolFeedstockSourcedBp",
    "clientSiteCircularFeedstockHarvestedVerified": "col:clientSiteCircularFeedstockHarvestedVerified",
    "sanitationCasteStratificationBanned": "col:sanitationCasteStratificationBanned",
    "ergonomicDrudgeryAutomationEnabled": "col:ergonomicDrudgeryAutomationEnabled",
    "nodeCommonsLegalLiabilityShielded": "col:nodeCommonsLegalLiabilityShielded",
    "statutoryMinimumWageAndUnionFloorCompliant": "col:statutoryMinimumWageAndUnionFloorCompliant",
    "r0PersonalFiatCustodyByCollectiveForbidden": "col:r0PersonalFiatCustodyByCollectiveForbidden",
    "collectiveFiduciaryLiabilityZero": "col:collectiveFiduciaryLiabilityZero",
    "layer7FreePassPersonalBufferEnabled": "col:layer7FreePassPersonalBufferEnabled",
    "crossSubsidizedNonMonetizableScenarios": "col:crossSubsidizedNonMonetizableScenarios",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched"
  },
  "montageId": "urn:uuid:c8f4b219-4a62-4e8d-9311-62c8e14a9050",
  "montageType": "HumanSpaceSanitationAndCircularHygieneMontageV50",
  "intentType": "HumanSpaceSanitationAndFeedstockHarvestIntent",
  "anchorNodeClass": "MuBiorefineryAndTerraPretaNode",
  "chiHygieneDesignationTier": "TIER_3_CLINICAL_ASEPTIC_AND_BIOHAZARD",
  "toxicChlorineQuatVocMassMg": 0,
  "sanitationPathogenReductionMinBp": 9990,
  "circularSoapAndEthanolFeedstockSourcedBp": 9200,
  "clientSiteCircularFeedstockHarvestedVerified": true,
  "sanitationCasteStratificationBanned": true,
  "ergonomicDrudgeryAutomationEnabled": true,
  "nodeCommonsLegalLiabilityShielded": true,
  "statutoryMinimumWageAndUnionFloorCompliant": true,
  "r0PersonalFiatCustodyByCollectiveForbidden": true,
  "collectiveFiduciaryLiabilityZero": true,
  "layer7FreePassPersonalBufferEnabled": true,
  "crossSubsidizedNonMonetizableScenarios": [
    "delta_nursery",
    "phi_elder",
    "chi_paramedic",
    "eta_coppice",
    "lambda_festival"
  ],
  "storageVolumeCm3": 385000,
  "transportMassMg": 195000000,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "chi_paramedic",
      "intentDispatched": "HumanSpaceHygieneDesignationIntent",
      "storageVolumeCm3": 45000,
      "transportMassMg": 28000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "mu_extraction",
      "intentDispatched": "SolventAndPolymerRecoveryIntent",
      "storageVolumeCm3": 60000,
      "transportMassMg": 52000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "sigma_burnout",
      "intentDispatched": "ChorePoolRotationIntent",
      "storageVolumeCm3": 35000,
      "transportMassMg": 15000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "ClientSiteCircularFeedstockBackhaulIntent",
      "storageVolumeCm3": 245000,
      "transportMassMg": 100000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "epsilon_gpo",
      "intentDispatched": "Layer7EcologicalSanitationCooperativeSettlementIntent",
      "storageVolumeCm3": 1,
      "transportMassMg": 1
    },
    {
      "stageOrder": 6,
      "scenarioSlug": "tau_genesis",
      "intentDispatched": "NonCustodialR0StatutoryWageDisbursementIntent",
      "storageVolumeCm3": 1,
      "transportMassMg": 1
    }
  ]
}
```

---

## 3. Intentions de cycle de vie autopoïétique du nœud et des ontologies (`v3.3`)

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
  "lifecycleBundleId": "urn:uuid:b5e20624-9f58-4135-b256-845632ef7705",
  "genesisIntent": {
    "intentType": "NodeGenesisIntent",
    "targetNodeClasses": [
      "MuSurgicalUnbuildingAndSalvageNode",
      "MuBiorefineryAndTerraPretaNode"
    ],
    "genesisPathway": "LOCAL_MESH_SEED",
    "fallbackBeaconPathway": "LEGACY_BEACON_BOOTSTRAP",
    "franchisePackageCid": "bafybeimuextractionfranchisev33pkg",
    "pathway4SanctuaryEnabled": true,
    "pathway4PassClass": "AnonymousCatadorAndSoilSanctuaryPassV50"
  },
  "evolutionIntent": {
    "intentType": "NodeEvolutionIntent",
    "stewardCountNs": 14,
    "participantCountNp": 320,
    "nodeFitnessScoreBp": 9640,
    "layer7DependencyRatioBp": 420,
    "hardwareRetrofitStage": "STAGE_III_NATIVE_OPEN_SPEC",
    "oasisCanaryTicksVerified": 10000
  },
  "decommissionIntent": {
    "intentType": "NodeDecommissionIntent",
    "decommissionMode": "CELLULAR_NODE_MERGER",
    "sixGateSequenceCompleted": true,
    "quarantinedTaintLotsTransferredToThetaCount": 0,
    "unsanitizedCompostBaysRemainingCount": 0,
    "endowmentStockStorageVolumeCm3": 6400000,
    "endowmentStockTransportMassMg": 4950000000,
    "layer3LedgerBalanceBcc": 0,
    "kmsKeyZeroizationLatencyMs": 41
  },
  "ontologyLifecycleIntent": {
    "intentType": "OntologyLifecycleIntent",
    "lifecycleStage": "STAGE_5_DORMANT_EQUILIBRIUM_AND_SUBSTRATE_DRIFT_WATCH",
    "activeContextCid": "bafybeimuextractioncontextv33cid",
    "oasis3TierCascadeTicks": 10000
  }
}
```


---

## 4. Intentions de l'Approfondissement `v3.5` : Audit Classe A en 5 Flux et Règlement d'Assainissement Émancipateur (`FiveStreamTriageAndClassABatchAuditIntent` & `SanitationEmancipationAndBackhaulSettlementIntent`)

Toutes les charges utiles `v3.5` de cour circulaire et d'entretien émancipateur appliquent la fermeture `@vocab: null` et une arithmétique pure en entiers signés 64 bits (`floats == []`).

### 4.1 `FiveStreamTriageAndClassABatchAuditIntent` (Détournement `>= 9 800 bp`, Maintien Classe A `72 h`, Struvite et Biochar `TLUD`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "mu": "https://w3id.org/collective/v1/mu#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "unbuildingDiversionMinBp": "col:unbuildingDiversionMinBp",
    "compostThermophilicTempMinMk": "col:compostThermophilicTempMinMk",
    "compostHoldDurationMinS": "col:compostHoldDurationMinS",
    "thermalDipResetCount": "col:thermalDipResetCount",
    "struviteReactorPhMpH": "col:struviteReactorPhMpH",
    "struvitePhosphorusRecoveryMinBp": "col:struvitePhosphorusRecoveryMinBp",
    "dryStruviteHarvestMassMg": "col:dryStruviteHarvestMassMg",
    "pyrolysisRetortTempMk": "col:pyrolysisRetortTempMk",
    "biocharCarbonMassMg": "col:biocharCarbonMassMg",
    "taintQuarantineLotsRoutedToTheta": "col:taintQuarantineLotsRoutedToTheta",
    "hazardousExternalExportPermitted": "col:hazardousExternalExportPermitted",
    "zeroInspectionPrivatePaperPulpingVerified": "col:zeroInspectionPrivatePaperPulpingVerified",
    "toxicChlorineQuatVocMassMg": "col:toxicChlorineQuatVocMassMg",
    "sanitationCasteStratificationBanned": "col:sanitationCasteStratificationBanned",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b1089e10-abcd-4cde-9456-112233445611",
  "intentType": "FiveStreamTriageAndClassABatchAuditIntent",
  "ledgerType": "FiveStreamTriageAndThermophilicBatchLedgerV50",
  "unbuildingDiversionMinBp": 9860,
  "compostThermophilicTempMinMk": 331150,
  "compostHoldDurationMinS": 262800,
  "thermalDipResetCount": 0,
  "struviteReactorPhMpH": 8850,
  "struvitePhosphorusRecoveryMinBp": 9240,
  "dryStruviteHarvestMassMg": 182000,
  "pyrolysisRetortTempMk": 748150,
  "biocharCarbonMassMg": 42000000,
  "taintQuarantineLotsRoutedToTheta": 1,
  "hazardousExternalExportPermitted": false,
  "zeroInspectionPrivatePaperPulpingVerified": true,
  "toxicChlorineQuatVocMassMg": 0,
  "sanitationCasteStratificationBanned": true,
  "storageVolumeCm3": 1850000,
  "transportMassMg": 640000000
}
```

### 4.2 `SanitationEmancipationAndBackhaulSettlementIntent` (Entretien Zéro Toxine `Chi`, Retour Circulaire et Règlement `Epsilon`/`Tau`/`Omega`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "mu": "https://w3id.org/collective/v1/mu#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "contractType": "col:contractType",
    "chiHygieneDesignationTier": "col:chiHygieneDesignationTier",
    "unbuildingDiversionMinBp": "col:unbuildingDiversionMinBp",
    "compostThermophilicTempMinMk": "col:compostThermophilicTempMinMk",
    "compostHoldDurationMinS": "col:compostHoldDurationMinS",
    "struvitePhosphorusRecoveryMinBp": "col:struvitePhosphorusRecoveryMinBp",
    "hazardousExternalExportPermitted": "col:hazardousExternalExportPermitted",
    "zeroInspectionPrivatePaperPulpingVerified": "col:zeroInspectionPrivatePaperPulpingVerified",
    "toxicChlorineQuatVocMassMg": "col:toxicChlorineQuatVocMassMg",
    "circularSoapAndEthanolFeedstockSourcedBp": "col:circularSoapAndEthanolFeedstockSourcedBp",
    "sanitationPathogenReductionMinBp": "col:sanitationPathogenReductionMinBp",
    "sanitationCasteStratificationBanned": "col:sanitationCasteStratificationBanned",
    "clientSiteCircularFeedstockHarvestedVerified": "col:clientSiteCircularFeedstockHarvestedVerified",
    "backhaulCircularFeedstockMassMg": "col:backhaulCircularFeedstockMassMg",
    "cooperativeNetMarginCapturedBp": "col:cooperativeNetMarginCapturedBp",
    "nodeCommonsLegalLiabilityShielded": "col:nodeCommonsLegalLiabilityShielded",
    "r0PersonalFiatCustodyByCollectiveForbidden": "col:r0PersonalFiatCustodyByCollectiveForbidden",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b219af21-bcde-4def-a567-223344556722",
  "intentType": "SanitationEmancipationAndBackhaulSettlementIntent",
  "contractType": "HumanSpaceSanitationEmancipationContractV50",
  "chiHygieneDesignationTier": "TIER_3_CLINICAL_ASEPTIC_AND_BIOHAZARD",
  "unbuildingDiversionMinBp": 9840,
  "compostThermophilicTempMinMk": 331150,
  "compostHoldDurationMinS": 259200,
  "struvitePhosphorusRecoveryMinBp": 9200,
  "hazardousExternalExportPermitted": false,
  "zeroInspectionPrivatePaperPulpingVerified": true,
  "toxicChlorineQuatVocMassMg": 0,
  "circularSoapAndEthanolFeedstockSourcedBp": 8600,
  "sanitationPathogenReductionMinBp": 9990,
  "sanitationCasteStratificationBanned": true,
  "clientSiteCircularFeedstockHarvestedVerified": true,
  "backhaulCircularFeedstockMassMg": 48500000,
  "cooperativeNetMarginCapturedBp": 4800,
  "nodeCommonsLegalLiabilityShielded": true,
  "r0PersonalFiatCustodyByCollectiveForbidden": true,
  "storageVolumeCm3": 240000,
  "transportMassMg": 48500000
}
```
