# Module 02 : Intentions sémantiques canoniques et charges utiles JSON-LD — Scénario Nu (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Scénario :** Scénario Nu — Bassin régional des fibres, textiles zéro-PFAS/zéro-Cr(VI) et confection / cordonnerie en RAM éphémère (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions opérationnelles centrales des Domaines A et B (`@vocab: null`, entiers SI 64 bits)

Chaque intention émise par `NuFiberShedTanneryAndLoomNode` (Domaine A) ou `NuEphemeralRamAtelierAndCobblerNode` (Domaine B) impose `@vocab: null`, des champs entiers SI de 64 bits (`floats == []`), une géométrie de stock physique explicite (`storageVolumeCm3`, `transportMassMg`), la pureté `0 mg` `PFAS`/`Cr(VI)` et l'effacement RAM `< 50 ms` `OP_PURGE_R0_LINEAGE` pour le vestiaire personnel.

### 1.1 `DyeAndTanneryVatAttestation` et `TechnicalPpeAndCommonsLinenIntent` (Domaine A — `NuFiberShedTanneryAndLoomNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "stockLotId": "col:stockLotId",
    "ownershipRingScope": "col:ownershipRingScope",
    "fiberAndLeatherComposition": "col:fiberAndLeatherComposition",
    "botanicalDyeAndTanninSpec": "col:botanicalDyeAndTanninSpec",
    "pfasConcentrationMaxMg": "col:pfasConcentrationMaxMg",
    "hexavalentChromiumMaxMg": "col:hexavalentChromiumMaxMg",
    "vatEffluentPhMpH": "col:vatEffluentPhMpH",
    "microfiberCaptureEfficiencyMinBp": "col:microfiberCaptureEfficiencyMinBp",
    "kappaT3PpeCertificationHash": "col:kappaT3PpeCertificationHash",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "downstreamRecipientScenario": "col:downstreamRecipientScenario"
  },
  "intentId": "urn:uuid:61a2c3d4-7e8f-4901-8a12-102938475601",
  "intentType": "TechnicalPpeAndCommonsLinenIntent",
  "nodeClass": "NuFiberShedTanneryAndLoomNode",
  "stockLotId": "LOT-NU-EPI-COUCHES-MTL-2026-044",
  "ownershipRingScope": "R2_SHARED_TECHNICAL_PPE_OR_LINEN",
  "fiberAndLeatherComposition": "HEMP_BAST_CANVAS_HEMLOCK_VEGETABLE_LEATHER_AND_ORGANIC_FLAX_TERRY",
  "botanicalDyeAndTanninSpec": "ETA_HEMLOCK_BARK_GALLOTANNIN_AND_BOREAL_INDIGO_GOLDENROD_VAT",
  "pfasConcentrationMaxMg": 0,
  "hexavalentChromiumMaxMg": 0,
  "vatEffluentPhMpH": 7050,
  "microfiberCaptureEfficiencyMinBp": 9860,
  "kappaT3PpeCertificationHash": "b3:kappa-t3-epi-thermique-cnesst-verifie-2026-044",
  "storageVolumeCm3": 420000,
  "transportMassMg": 165000000,
  "downstreamRecipientScenario": "SCN-THETA-FOUNDRY"
}
```

### 1.2 `PersonalGarmentCraftIntent` et `TextileRepairBounty` (Domaine B — `NuEphemeralRamAtelierAndCobblerNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "ownershipRingScope": "col:ownershipRingScope",
    "garmentAndFootwearSpec": "col:garmentAndFootwearSpec",
    "diskPersistencePermitted": "col:diskPersistencePermitted",
    "ramZeroizationOpCode": "col:ramZeroizationOpCode",
    "ramZeroizationLatencyMaxMs": "col:ramZeroizationLatencyMaxMs",
    "actualRamZeroizationLatencyMs": "col:actualRamZeroizationLatencyMs",
    "r0PersonalRfIdCount": "col:r0PersonalRfIdCount",
    "patternNestingEfficiencyMinBp": "col:patternNestingEfficiencyMinBp",
    "actualPatternNestingBp": "col:actualPatternNestingBp",
    "creativeMontageReserveMinBp": "col:creativeMontageReserveMinBp",
    "sashikoRepairToNewExergyRatioBp": "col:sashikoRepairToNewExergyRatioBp",
    "pfasConcentrationMaxMg": "col:pfasConcentrationMaxMg",
    "hexavalentChromiumMaxMg": "col:hexavalentChromiumMaxMg",
    "microfiberCaptureEfficiencyMinBp": "col:microfiberCaptureEfficiencyMinBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:72b3d4e5-8f90-4012-9b23-213049586702",
  "intentType": "PersonalGarmentCraftIntent",
  "nodeClass": "NuEphemeralRamAtelierAndCobblerNode",
  "ownershipRingScope": "R0_PERSONAL_SOVEREIGN_ATTIRE",
  "garmentAndFootwearSpec": "WAXED_LINEN_AND_FELTED_WOOL_WINTER_COAT_PLUS_GOODYEAR_WELTED_HEMLOCK_BOOTS",
  "diskPersistencePermitted": false,
  "ramZeroizationOpCode": "OP_PURGE_R0_LINEAGE",
  "ramZeroizationLatencyMaxMs": 50,
  "actualRamZeroizationLatencyMs": 12,
  "r0PersonalRfIdCount": 0,
  "patternNestingEfficiencyMinBp": 9200,
  "actualPatternNestingBp": 9480,
  "creativeMontageReserveMinBp": 1500,
  "sashikoRepairToNewExergyRatioBp": 950,
  "pfasConcentrationMaxMg": 0,
  "hexavalentChromiumMaxMg": 0,
  "microfiberCaptureEfficiencyMinBp": 9850,
  "storageVolumeCm3": 28000,
  "transportMassMg": 3400000
}
```

### 1.3 `ShareAnonymizedGarmentStylePatternIntent` et `CommunalSartorialStyleResonanceIntent` (`AnonymousSartorialStyleResonanceLeaseV50` — Interrupteur fonctionnel + partage de style sans normes corporelles ni suivi du porteur)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "functionalOnlyZeroFashionNoiseModeEnabled": "col:functionalOnlyZeroFashionNoiseModeEnabled",
    "depersonalizedSartorialStyleAndPaletteVector": "col:depersonalizedSartorialStyleAndPaletteVector",
    "parametricSizeAgnosticPatternCid": "col:parametricSizeAgnosticPatternCid",
    "kAnonymityBatchMinNeighbors": "col:kAnonymityBatchMinNeighbors",
    "fashionInfluencerLeaderboardAndBodyStandardBanned": "col:fashionInfluencerLeaderboardAndBodyStandardBanned",
    "wearerIdentityAndWardrobeGraphZeroRetentionVerified": "col:wearerIdentityAndWardrobeGraphZeroRetentionVerified",
    "communalStyleResonanceDensityBp": "col:communalStyleResonanceDensityBp"
  },
  "intentId": "urn:uuid:72b3d4e5-8f90-4012-9b23-213049586799",
  "intentType": "CommunalSartorialStyleResonanceIntent",
  "nodeClass": "NuEphemeralRamAtelierAndCobblerNode",
  "functionalOnlyZeroFashionNoiseModeEnabled": false,
  "depersonalizedSartorialStyleAndPaletteVector": "INDIGO_GOLDENROD_SASHIKO_QUILTED_WINTER_CHORE_JACKET_AND_HEMP_TROUSERS",
  "parametricSizeAgnosticPatternCid": "bafybeinuparametricsizeagnosticchorejacketpattern019",
  "kAnonymityBatchMinNeighbors": 22,
  "fashionInfluencerLeaderboardAndBodyStandardBanned": true,
  "wearerIdentityAndWardrobeGraphZeroRetentionVerified": true,
  "communalStyleResonanceDensityBp": 8700
}
```

---

## 2. Montages inter-scénarios canoniques

### 2.1 Montage 1 : `BioregionalFiberShedToPpeAndRagMontageV50` (*Fibres libériennes boréales, tanins de pruche et soude solaire vers textiles zéro-PFAS, `ÉPI` `T3` et papier chiffon de 300 ans*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "pfasConcentrationMaxMg": "col:pfasConcentrationMaxMg",
    "hexavalentChromiumMaxMg": "col:hexavalentChromiumMaxMg",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:83c4e5f6-90a1-4123-ac34-324150697803",
  "montageType": "BioregionalFiberShedToPpeAndRagMontageV50",
  "anchorNodeClass": "NuFiberShedTanneryAndLoomNode",
  "pfasConcentrationMaxMg": 0,
  "hexavalentChromiumMaxMg": 0,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "eta_coppice",
      "intentDispatched": "BastFiberBotanicalDyeAndBarkTanninHarvestIntent",
      "storageVolumeCm3": 1650000,
      "transportMassMg": 620000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "theta_foundry",
      "intentDispatched": "SolarChlorAlkaliScouringLyeSupplyIntent",
      "storageVolumeCm3": 180000,
      "transportMassMg": 240000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "nu_fashion",
      "intentDispatched": "TechnicalPpeAndCommonsLinenIntent",
      "storageVolumeCm3": 1420000,
      "transportMassMg": 580000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "delta_childcare",
      "intentDispatched": "OrganicClothDiaperAndInfantLayetteIntakeIntent",
      "storageVolumeCm3": 380000,
      "transportMassMg": 145000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "iota_epistemic",
      "intentDispatched": "EndOfLifeLinenRagTo300YearArchivalPaperIntent",
      "storageVolumeCm3": 520000,
      "transportMassMg": 210000000
    }
  ]
}
```

### 2.2 Montage 2 : `EphemeralRamAtelierAndSashikoLifecycleMontageV50` (*Confection en RAM volatile et formes CNC $\to$ souveraineté privée $R_0$ `< 50 ms` `OP_PURGE_R0_LINEAGE` $\to$ ravaudage *Sashiko* et cordonnerie multi-décennale*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "ramZeroizationOpCode": "col:ramZeroizationOpCode",
    "ramZeroizationLatencyMaxMs": "col:ramZeroizationLatencyMaxMs",
    "patternNestingEfficiencyMinBp": "col:patternNestingEfficiencyMinBp",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:94d5f607-a1b2-4234-bd45-435261708904",
  "montageType": "EphemeralRamAtelierAndSashikoLifecycleMontageV50",
  "anchorNodeClass": "NuEphemeralRamAtelierAndCobblerNode",
  "ramZeroizationOpCode": "OP_PURGE_R0_LINEAGE",
  "ramZeroizationLatencyMaxMs": 12,
  "patternNestingEfficiencyMinBp": 9480,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "alpha_fabrication",
      "intentDispatched": "CncHardwoodShoeLastMillingIntent",
      "storageVolumeCm3": 45000,
      "transportMassMg": 32000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "nu_fashion",
      "intentDispatched": "PersonalGarmentCraftIntent",
      "storageVolumeCm3": 28000,
      "transportMassMg": 3400000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "lambda_cultural",
      "intentDispatched": "CommunitySashikoMendingCircleGatheringIntent",
      "storageVolumeCm3": 28000,
      "transportMassMg": 3400000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "kappa_apprenticeship",
      "intentDispatched": "TextileRepairBounty",
      "storageVolumeCm3": 12000,
      "transportMassMg": 1850000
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
  "lifecycleBundleId": "urn:uuid:a5e60718-b2c3-4345-ce56-546372819005",
  "genesisIntent": {
    "intentType": "NodeGenesisIntent",
    "targetNodeClasses": [
      "NuFiberShedTanneryAndLoomNode",
      "NuEphemeralRamAtelierAndCobblerNode"
    ],
    "genesisPathway": "LOCAL_MESH_SEED",
    "fallbackBeaconPathway": "LEGACY_BEACON_BOOTSTRAP",
    "franchisePackageCid": "bafybeinufashionfranchisev33pkg",
    "pathway4SanctuaryEnabled": true,
    "pathway4PassClass": "AnonymousWardrobeAndCobblerSanctuaryPassV50"
  },
  "evolutionIntent": {
    "intentType": "NodeEvolutionIntent",
    "stewardCountNs": 11,
    "participantCountNp": 290,
    "nodeFitnessScoreBp": 9690,
    "layer7DependencyRatioBp": 310,
    "hardwareRetrofitStage": "STAGE_III_NATIVE_OPEN_SPEC",
    "oasisCanaryTicksVerified": 10000
  },
  "decommissionIntent": {
    "intentType": "NodeDecommissionIntent",
    "decommissionMode": "CELLULAR_NODE_MERGER",
    "sixGateSequenceCompleted": true,
    "residualR0BodySizingBytesInRam": 0,
    "unneutralizedDyeOrTanneryVatsCount": 0,
    "endowmentStockStorageVolumeCm3": 3250000,
    "endowmentStockTransportMassMg": 1280000000,
    "layer3LedgerBalanceBcc": 0,
    "kmsKeyZeroizationLatencyMs": 33
  },
  "ontologyLifecycleIntent": {
    "intentType": "OntologyLifecycleIntent",
    "lifecycleStage": "STAGE_5_DORMANT_EQUILIBRIUM_AND_SUBSTRATE_DRIFT_WATCH",
    "activeContextCid": "bafybeinufashioncontextv33cid",
    "oasis3TierCascadeTicks": 10000
  }
}
```
