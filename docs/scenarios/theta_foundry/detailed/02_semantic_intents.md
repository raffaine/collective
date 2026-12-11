# Module 02: Canonical Semantic Intents & JSON-LD Payloads — Scenario Theta (`SCN-THETA-FOUNDRY`)

* **Scenario:** Scenario Theta — Secondary Foundry, XRF Scrap Metallurgy & Solar Crucible Batching (`SCN-THETA-FOUNDRY`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/02_semantic_intents.md](../bra/detailed/02_semantic_intents.md)

---

## 1. Domain A & Domain B Core Operational Intents (`@vocab: null`, 64-Bit Integer SI)

Every intent emitted by `ThetaSecondaryFoundryAndCrucibleNode` (Domain A) or `ThetaGlassCeramicsAndChlorAlkaliNode` (Domain B) enforces `@vocab: null`, 64-bit integer SI fields (`floats == []`), explicit physical stock geometry (`storageVolumeCm3`, `transportMassMg`), and mandatory Tier-1 reuse-before-melt preemption.

### 1.1 `PyrometallurgyAndElectrowinIntent` & `AlloyAndReagentAssayAttestation` (Domain A — `ThetaSecondaryFoundryAndCrucibleNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "materialHierarchyTier": "col:materialHierarchyTier",
    "tier1CacheMissProof": "col:tier1CacheMissProof",
    "crucibleBatchId": "col:crucibleBatchId",
    "alloySpecification": "col:alloySpecification",
    "crucibleFillEfficiencyMinBp": "col:crucibleFillEfficiencyMinBp",
    "actualCrucibleFillBp": "col:actualCrucibleFillBp",
    "solarSurplusThresholdMinBp": "col:solarSurplusThresholdMinBp",
    "actualMicrogridSolarSocBp": "col:actualMicrogridSolarSocBp",
    "crucibleTargetTempMk": "col:crucibleTargetTempMk",
    "twoPersonCoincidenceMaxMs": "col:twoPersonCoincidenceMaxMs",
    "actualTwoPersonCoincidenceMs": "col:actualTwoPersonCoincidenceMs",
    "coSigningStewardCountNs": "col:coSigningStewardCountNs",
    "scrubberNegativePressureMaxPa": "col:scrubberNegativePressureMaxPa",
    "xrfTrampElementMaxBp": "col:xrfTrampElementMaxBp",
    "vitrifiedMuTaintLotId": "col:vitrifiedMuTaintLotId",
    "coolingJacketHeatExportMw": "col:coolingJacketHeatExportMw",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "downstreamRecipientScenario": "col:downstreamRecipientScenario"
  },
  "intentId": "urn:uuid:11e4a9c0-2b38-4f19-9d01-701234ab5601",
  "intentType": "PyrometallurgyAndElectrowinIntent",
  "nodeClass": "ThetaSecondaryFoundryAndCrucibleNode",
  "materialHierarchyTier": "TIER_2_SECONDARY_SOLAR_REMELT",
  "tier1CacheMissProof": "b3:mu-tier1-miss-lathe-bed-casting-2026-11-22-99a1c4",
  "crucibleBatchId": "HEAT-THETA-DUCTILE-IRON-2026-084",
  "alloySpecification": "GGG40_DUCTILE_CAST_IRON_STAGE_III_LATHE_BED_AND_SILICON_BRONZE",
  "crucibleFillEfficiencyMinBp": 8500,
  "actualCrucibleFillBp": 9150,
  "solarSurplusThresholdMinBp": 8500,
  "actualMicrogridSolarSocBp": 9420,
  "crucibleTargetTempMk": 1723150,
  "twoPersonCoincidenceMaxMs": 250,
  "actualTwoPersonCoincidenceMs": 118,
  "coSigningStewardCountNs": 2,
  "scrubberNegativePressureMaxPa": -240,
  "xrfTrampElementMaxBp": 14,
  "vitrifiedMuTaintLotId": "LOT-MU-TAINT-LEADCLAD-0009",
  "coolingJacketHeatExportMw": 42000000,
  "storageVolumeCm3": 380000,
  "transportMassMg": 2736000000,
  "downstreamRecipientScenario": "SCN-ALPHA-FAB"
}
```

### 1.2 `SilicateGlassAndRefractoryKilnIntent` & `ChlorAlkaliAndBulkReagentSynthesisIntent` (Domain B — `ThetaGlassCeramicsAndChlorAlkaliNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "stockLotId": "col:stockLotId",
    "glassAndCeramicOutputs": "col:glassAndCeramicOutputs",
    "chlorAlkaliReagentOutputs": "col:chlorAlkaliReagentOutputs",
    "productCode": "col:productCode",
    "kilnTempMk": "col:kilnTempMk",
    "purityAssayBp": "col:purityAssayBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "downstreamRecipientScenario": "col:downstreamRecipientScenario"
  },
  "intentId": "urn:uuid:22f5b0d1-3c49-402a-8e12-812345bc6702",
  "intentType": "ChlorAlkaliAndBulkReagentSynthesisIntent",
  "nodeClass": "ThetaGlassCeramicsAndChlorAlkaliNode",
  "stockLotId": "LOT-THETA-GLASS-REAGENT-2026-051",
  "glassAndCeramicOutputs": [
    {
      "productCode": "BOROSILICATE_33_LABWARE_AND_GAMMA_AUTOCLAVE_CANNING_JARS",
      "kilnTempMk": 1523150,
      "purityAssayBp": 9940,
      "storageVolumeCm3": 640000,
      "transportMassMg": 480000000,
      "downstreamRecipientScenario": "SCN-GAMMA-KITCHEN"
    },
    {
      "productCode": "HIGH_ALUMINA_REFRACTORY_BRICKS_FOR_MU_TLUD_RETORTS",
      "kilnTempMk": 1673150,
      "purityAssayBp": 9890,
      "storageVolumeCm3": 420000,
      "transportMassMg": 920000000,
      "downstreamRecipientScenario": "SCN-MU-EXTRACTION"
    }
  ],
  "chlorAlkaliReagentOutputs": [
    {
      "productCode": "SODIUM_HYDROXIDE_LYE_NAOH_FOR_NU_AND_GAMMA_SOAPS",
      "purityAssayBp": 9910,
      "storageVolumeCm3": 180000,
      "transportMassMg": 240000000,
      "downstreamRecipientScenario": "SCN-NU-FASHION"
    },
    {
      "productCode": "CALCIUM_HYDROXIDE_SLAKED_LIME_FOR_XI_BREATHABLE_MORTAR",
      "purityAssayBp": 9880,
      "storageVolumeCm3": 850000,
      "transportMassMg": 1150000000,
      "downstreamRecipientScenario": "SCN-XI-ARCH"
    }
  ]
}
```

---

## 2. Canonical Cross-Scenario Intent Montages

### 2.1 Montage 1: `SecondaryFoundryAndSolarCrucibleMontageV50` (*Tier-1 Reuse-Before-Melt Preemption $\to$ Solar-Batched Induction Crucible Casting, Vitrification & Stage III Machine-Bed Founding*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "tier1CacheMissProof": "col:tier1CacheMissProof",
    "crucibleFillEfficiencyMinBp": "col:crucibleFillEfficiencyMinBp",
    "twoPersonCoincidenceMaxMs": "col:twoPersonCoincidenceMaxMs",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:3306c1e2-4d5a-413b-9f23-923456cd7803",
  "montageType": "SecondaryFoundryAndSolarCrucibleMontageV50",
  "anchorNodeClass": "ThetaSecondaryFoundryAndCrucibleNode",
  "tier1CacheMissProof": "b3:mu-tier1-miss-lathe-bed-casting-2026-11-22-99a1c4",
  "crucibleFillEfficiencyMinBp": 9150,
  "twoPersonCoincidenceMaxMs": 118,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "mu_extraction",
      "intentDispatched": "Tier1RepurposeMatchIntent",
      "storageVolumeCm3": 410000,
      "transportMassMg": 2850000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "SolarSurplusAndScrapMilkRunIntent",
      "storageVolumeCm3": 410000,
      "transportMassMg": 2850000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "theta_foundry",
      "intentDispatched": "PyrometallurgyAndElectrowinIntent",
      "storageVolumeCm3": 380000,
      "transportMassMg": 2736000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "eta_coppice",
      "intentDispatched": "FoundryCoolingJacketKilnHeatCascadeIntent",
      "storageVolumeCm3": 1200000,
      "transportMassMg": 950000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "alpha_fabrication",
      "intentDispatched": "StageIIIMachineFrameMachiningIntakeIntent",
      "storageVolumeCm3": 380000,
      "transportMassMg": 2736000000
    }
  ]
}
```

### 2.2 Montage 2: `SilicateGlassAndChlorAlkaliCascadeMontageV50` (*Cullet & Brine to Autoclave Canning Jars, Borosilicate Labware, Breathable Lime Mortar & Soap Lye*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:4417d2f3-5e6b-424c-a034-034567de8904",
  "montageType": "SilicateGlassAndChlorAlkaliCascadeMontageV50",
  "anchorNodeClass": "ThetaGlassCeramicsAndChlorAlkaliNode",
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "mu_extraction",
      "intentDispatched": "SortedCulletAndMineralFeedstockDispatchIntent",
      "storageVolumeCm3": 2150000,
      "transportMassMg": 2820000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "theta_foundry",
      "intentDispatched": "ChlorAlkaliAndBulkReagentSynthesisIntent",
      "storageVolumeCm3": 2090000,
      "transportMassMg": 2790000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "gamma_kitchen",
      "intentDispatched": "AutoclaveCanningJarAndFoodLyeIntakeIntent",
      "storageVolumeCm3": 640000,
      "transportMassMg": 480000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "nu_fashion",
      "intentDispatched": "TextileScouringAndSoapLyeIntakeIntent",
      "storageVolumeCm3": 180000,
      "transportMassMg": 240000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "xi_architecture",
      "intentDispatched": "BreathableSlakedLimeMortarIntakeIntent",
      "storageVolumeCm3": 850000,
      "transportMassMg": 1150000000
    },
    {
      "stageOrder": 6,
      "scenarioSlug": "chi_health",
      "intentDispatched": "BorosilicateLabwareAndReagentIntakeIntent",
      "storageVolumeCm3": 420000,
      "transportMassMg": 920000000
    }
  ]
}
```

---

## 3. Autopoietic Node & Ontology Lifecycle Intents (`v3.3`)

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
  "lifecycleBundleId": "urn:uuid:5528e304-6f7c-435d-b145-145678ef9005",
  "genesisIntent": {
    "intentType": "NodeGenesisIntent",
    "targetNodeClasses": [
      "ThetaSecondaryFoundryAndCrucibleNode",
      "ThetaGlassCeramicsAndChlorAlkaliNode"
    ],
    "genesisPathway": "LOCAL_MESH_SEED",
    "fallbackBeaconPathway": "LEGACY_BEACON_BOOTSTRAP",
    "franchisePackageCid": "bafybeithetafoundryfranchisev33pkg",
    "pathway4SanctuaryEnabled": true,
    "pathway4PassClass": "AnonymousFoundryAssayAndGlassSanctuaryPassV50"
  },
  "evolutionIntent": {
    "intentType": "NodeEvolutionIntent",
    "stewardCountNs": 18,
    "participantCountNp": 450,
    "nodeFitnessScoreBp": 9580,
    "layer7DependencyRatioBp": 380,
    "hardwareRetrofitStage": "STAGE_III_NATIVE_OPEN_SPEC",
    "oasisCanaryTicksVerified": 10000
  },
  "decommissionIntent": {
    "intentType": "NodeDecommissionIntent",
    "decommissionMode": "CELLULAR_NODE_MERGER",
    "sixGateSequenceCompleted": true,
    "activeMoltenCruciblesRemainingCount": 0,
    "unvitrifiedTaintLotsRemainingCount": 0,
    "endowmentStockStorageVolumeCm3": 4850000,
    "endowmentStockTransportMassMg": 9420000000,
    "layer3LedgerBalanceBcc": 0,
    "kmsKeyZeroizationLatencyMs": 38
  },
  "ontologyLifecycleIntent": {
    "intentType": "OntologyLifecycleIntent",
    "lifecycleStage": "STAGE_5_DORMANT_EQUILIBRIUM_AND_SUBSTRATE_DRIFT_WATCH",
    "activeContextCid": "bafybeithetafoundrycontextv33cid",
    "oasis3TierCascadeTicks": 10000
  }
}
```


---

## 4. `v3.5` Deep Dive Intents: Solar Crucible Gate & Hazard/Heat-Cascade Control (`SolarCrucibleBatchAndXrfGateIntent` & `FoundryHazardContainmentAndHeatCascadeIntent`)

All `v3.5` metallurgical safety and exergy payloads enforce `@vocab: null` closure and pure 64-bit signed integer SI arithmetic (`floats == []`).

### 4.1 `SolarCrucibleBatchAndXrfGateIntent` (Tier-1 Miss Proof, `>= 8,500 bp` Fill & Solar Lock, `XRF` Assay & `<= 250 ms` Dual Dead-Man Gate)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "theta": "https://w3id.org/collective/v1/theta#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "alloyCode": "col:alloyCode",
    "chargeMassG": "col:chargeMassG",
    "crucibleCapacityG": "col:crucibleCapacityG",
    "crucibleFillEfficiencyBp": "col:crucibleFillEfficiencyBp",
    "solarSurplusMinBp": "col:solarSurplusMinBp",
    "scrapPreHeatDryMk": "col:scrapPreHeatDryMk",
    "meltTargetTempMk": "col:meltTargetTempMk",
    "estimatedMeltEnergyKj": "col:estimatedMeltEnergyKj",
    "tier1CacheMissProofVerified": "col:tier1CacheMissProofVerified",
    "twoPersonCoincidenceMaxMs": "col:twoPersonCoincidenceMaxMs",
    "scrubberDiffPressureMaxPa": "col:scrubberDiffPressureMaxPa",
    "trampLeadMaxPpm": "col:trampLeadMaxPpm",
    "trampCadmiumMaxPpm": "col:trampCadmiumMaxPpm",
    "leadCadmiumLeachateUg": "col:leadCadmiumLeachateUg",
    "noSoloMoltenPourEnforced": "col:noSoloMoltenPourEnforced",
    "wasteHeatCascadeRecoveredBp": "col:wasteHeatCascadeRecoveredBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:a1078d10-9abc-4bcd-9345-112233445601",
  "intentType": "SolarCrucibleBatchAndXrfGateIntent",
  "ledgerType": "CrucibleChargeAndXrfAssayLedgerV50",
  "alloyCode": "C65500_SILICON_BRONZE_MARINE",
  "chargeMassG": 25500,
  "crucibleCapacityG": 28000,
  "crucibleFillEfficiencyBp": 9107,
  "solarSurplusMinBp": 8900,
  "scrapPreHeatDryMk": 453000,
  "meltTargetTempMk": 1353000,
  "estimatedMeltEnergyKj": 25800,
  "tier1CacheMissProofVerified": true,
  "twoPersonCoincidenceMaxMs": 142,
  "scrubberDiffPressureMaxPa": -220,
  "trampLeadMaxPpm": 120,
  "trampCadmiumMaxPpm": 0,
  "leadCadmiumLeachateUg": 0,
  "noSoloMoltenPourEnforced": true,
  "wasteHeatCascadeRecoveredBp": 6800,
  "storageVolumeCm3": 14200,
  "transportMassMg": 25500000
}
```

### 4.2 `FoundryHazardContainmentAndHeatCascadeIntent` (Dry-Pit Containment, Closed Vitrification, `Sigma` Cooldown & `Eta`/`Beta` Thermal Export)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "theta": "https://w3id.org/collective/v1/theta#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "enclaveSpecType": "col:enclaveSpecType",
    "runbookCode": "col:runbookCode",
    "tier1CacheMissProofVerified": "col:tier1CacheMissProofVerified",
    "crucibleFillEfficiencyBp": "col:crucibleFillEfficiencyBp",
    "solarSurplusMinBp": "col:solarSurplusMinBp",
    "twoPersonCoincidenceMaxMs": "col:twoPersonCoincidenceMaxMs",
    "scrubberDiffPressureMaxPa": "col:scrubberDiffPressureMaxPa",
    "trampCadmiumMaxPpm": "col:trampCadmiumMaxPpm",
    "leadCadmiumLeachateUg": "col:leadCadmiumLeachateUg",
    "noSoloMoltenPourEnforced": "col:noSoloMoltenPourEnforced",
    "wasteHeatCascadeRecoveredBp": "col:wasteHeatCascadeRecoveredBp",
    "heatExportedToEtaBetaKj": "col:heatExportedToEtaBetaKj",
    "sigmaHydrationAndCoolingBreakMinutes": "col:sigmaHydrationAndCoolingBreakMinutes",
    "vitrifiedSlagLeachateZeroVerified": "col:vitrifiedSlagLeachateZeroVerified",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:a2189e21-abcd-4cde-a456-223344556712",
  "intentType": "FoundryHazardContainmentAndHeatCascadeIntent",
  "enclaveSpecType": "StageIMicroFoundryAndKilnEnclaveSpecV50",
  "runbookCode": "MELT_02_SCRUBBER_PRESSURE_INTERLOCK_AND_CASCADE",
  "tier1CacheMissProofVerified": true,
  "crucibleFillEfficiencyBp": 9107,
  "solarSurplusMinBp": 8900,
  "twoPersonCoincidenceMaxMs": 142,
  "scrubberDiffPressureMaxPa": -220,
  "trampCadmiumMaxPpm": 0,
  "leadCadmiumLeachateUg": 0,
  "noSoloMoltenPourEnforced": true,
  "wasteHeatCascadeRecoveredBp": 6800,
  "heatExportedToEtaBetaKj": 17544,
  "sigmaHydrationAndCoolingBreakMinutes": 45,
  "vitrifiedSlagLeachateZeroVerified": true,
  "storageVolumeCm3": 14200,
  "transportMassMg": 25500000
}
```
