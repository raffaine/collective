# Module 02 : Intentions sémantiques canoniques et charges utiles JSON-LD — Scénario Iota (`SCN-IOTA-EPISTEMIC`)

* **Scénario :** Scénario Iota — Science ouverte épistémique, réplication métrologique $N \ge 3$ et communs d'Alexandrie (`SCN-IOTA-EPISTEMIC`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions opérationnelles de base des Domaines A et B (`@vocab: null`, SI entier 64 bits)

Toute intention émise par `IotaEpistemicMetrologyAndReplicationNode` (Domaine A) ou `IotaAlexandriaCommonsAndRagBinderyNode` (Domaine B) impose `@vocab: null`, des champs SI entiers 64 bits (`floats == []`), la géométrie physique explicite des stocks (`storageVolumeCm3`, `transportMassMg`), les bornes de dérive d'étalonnage métrologique $\le 50\,\mathrm{bp}$ et la parité de réplication $N \ge 3$.

### 1.1 `EpistemicResearchAndCurriculumIntent`, `ReplicationDatasetAttestation` et `OntologicalParameterCalibrationProposal` (Domaine A — `IotaEpistemicMetrologyAndReplicationNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "preRegisteredHypothesisHash": "col:preRegisteredHypothesisHash",
    "targetOntologyParameterUri": "col:targetOntologyParameterUri",
    "previousParameterValueBp": "col:previousParameterValueBp",
    "proposedCalibratedValueBp": "col:proposedCalibratedValueBp",
    "instrumentCalibrationDriftMaxBp": "col:instrumentCalibrationDriftMaxBp",
    "actualMaxInstrumentDriftBp": "col:actualMaxInstrumentDriftBp",
    "independentReplicationNodeCountN": "col:independentReplicationNodeCountN",
    "replicatingNodeIds": "col:replicatingNodeIds",
    "replicationPValueBp": "col:replicationPValueBp",
    "empiricalOutcomeCategory": "col:empiricalOutcomeCategory",
    "nullResultPublicationParityVerified": "col:nullResultPublicationParityVerified",
    "dualUsePathogenOrWeaponVetoActive": "col:dualUsePathogenOrWeaponVetoActive",
    "studentQueryR0PrivateVerified": "col:studentQueryR0PrivateVerified",
    "archivalPaperLongevityMinYears": "col:archivalPaperLongevityMinYears",
    "paperPhMpH": "col:paperPhMpH",
    "defensivePriorArtLighthouseCid": "col:defensivePriorArtLighthouseCid",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:19a8b7c6-5432-4d10-9e01-102938475611",
  "intentType": "OntologicalParameterCalibrationProposal",
  "nodeClass": "IotaEpistemicMetrologyAndReplicationNode",
  "preRegisteredHypothesisHash": "b3:iota-prereg-biochar-struvite-retention-stlaurent-2026-03",
  "targetOntologyParameterUri": "https://w3id.org/collective/v1/soil_vwc_retention_baseline_bp",
  "previousParameterValueBp": 3400,
  "proposedCalibratedValueBp": 4150,
  "instrumentCalibrationDriftMaxBp": 50,
  "actualMaxInstrumentDriftBp": 18,
  "independentReplicationNodeCountN": 4,
  "replicatingNodeIds": [
    "did:peer:node-eta-laurentides-01",
    "did:peer:node-gamma-rosemont-02",
    "did:peer:node-iota-estrie-03",
    "did:peer:node-mu-monteregie-04"
  ],
  "replicationPValueBp": 35,
  "empiricalOutcomeCategory": "REPLICATED_POSITIVE_CALIBRATION_UPDATE",
  "nullResultPublicationParityVerified": true,
  "dualUsePathogenOrWeaponVetoActive": true,
  "studentQueryR0PrivateVerified": true,
  "archivalPaperLongevityMinYears": 300,
  "paperPhMpH": 7950,
  "defensivePriorArtLighthouseCid": "bafybeiiotapriorartbiocharstruviteqc2026v33",
  "storageVolumeCm3": 140000,
  "transportMassMg": 92000000
}
```

### 1.2 `AlexandriaArchivalPrintIntent` (Domaine B — `IotaAlexandriaCommonsAndRagBinderyNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "stockLotId": "col:stockLotId",
    "alexandriaContentCid": "col:alexandriaContentCid",
    "editionTitle": "col:editionTitle",
    "ragPaperFeedstockScenario": "col:ragPaperFeedstockScenario",
    "alkalineBufferFeedstockScenario": "col:alkalineBufferFeedstockScenario",
    "archivalPaperLongevityMinYears": "col:archivalPaperLongevityMinYears",
    "paperPhMpH": "col:paperPhMpH",
    "bindingMethod": "col:bindingMethod",
    "studentQueryR0PrivateVerified": "col:studentQueryR0PrivateVerified",
    "copiesPrintedCount": "col:copiesPrintedCount",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "downstreamRecipientScenario": "col:downstreamRecipientScenario"
  },
  "intentId": "urn:uuid:28b7c6d5-4321-4e20-8f12-213049586722",
  "intentType": "AlexandriaArchivalPrintIntent",
  "nodeClass": "IotaAlexandriaCommonsAndRagBinderyNode",
  "stockLotId": "LOT-IOTA-PAPIER-CHIFFONS-QC-2026-089",
  "alexandriaContentCid": "bafybeiagronomieborealeetcharpentekigumiqc33",
  "editionTitle": "Manuel de terrain bioregional souverain : agroforesterie boreale, biochar et charpente Kigumi",
  "ragPaperFeedstockScenario": "SCN-NU-TEXTILES",
  "alkalineBufferFeedstockScenario": "SCN-THETA-FOUNDRY",
  "archivalPaperLongevityMinYears": 300,
  "paperPhMpH": 8100,
  "bindingMethod": "SMYTH_SEWN_LINEN_THREAD_AND_WAXED_CANVAS_HARDCOVER",
  "studentQueryR0PrivateVerified": true,
  "copiesPrintedCount": 60,
  "storageVolumeCm3": 195000,
  "transportMassMg": 138000000,
  "downstreamRecipientScenario": "SCN-KAPPA-APPRENTICESHIP"
}
```

---

## 2. Montages canoniques d'intentions trans-scénarios

### 2.1 Montage 1 : `MultiNodeReplicationToOntologyCalibrationMontageV50` (*Hypothèse préenregistrée et porte métrologique $\le 50\,\mathrm{bp}$ $\to$ Réplication biorégionale $N \ge 3$ et parité des résultats nuls $\to$ Étalonnage des Trois Bibliothèques Souveraines et Phare défensif d'état de la technique*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "instrumentCalibrationDriftMaxBp": "col:instrumentCalibrationDriftMaxBp",
    "independentReplicationNodeCountN": "col:independentReplicationNodeCountN",
    "nullResultPublicationParityVerified": "col:nullResultPublicationParityVerified",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:37c6d5e4-3210-4f30-9a23-324150697833",
  "montageType": "MultiNodeReplicationToOntologyCalibrationMontageV50",
  "anchorNodeClass": "IotaEpistemicMetrologyAndReplicationNode",
  "instrumentCalibrationDriftMaxBp": 18,
  "independentReplicationNodeCountN": 4,
  "nullResultPublicationParityVerified": true,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "theta_foundry",
      "intentDispatched": "BorosilicateLabwareAndReagentIntakeIntent",
      "storageVolumeCm3": 240000,
      "transportMassMg": 185000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "iota_epistemic",
      "intentDispatched": "EpistemicResearchAndCurriculumIntent",
      "storageVolumeCm3": 140000,
      "transportMassMg": 92000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "eta_coppice",
      "intentDispatched": "ReplicationDatasetAttestation",
      "storageVolumeCm3": 850000,
      "transportMassMg": 610000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "epsilon_coworking",
      "intentDispatched": "MultiDomainWorkspaceAndCarapaceIntent",
      "storageVolumeCm3": 120000,
      "transportMassMg": 85000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "iota_epistemic",
      "intentDispatched": "OntologicalParameterCalibrationProposal",
      "storageVolumeCm3": 140000,
      "transportMassMg": 92000000
    }
  ]
}
```

### 2.2 Montage 2 : `AlexandriaRagPaperBinderyAndInquiryMontageV50` (*Chiffons de lin/chanvre en fin de vie `Scénario Nu` et chaux alcaline `Scénario Theta` $\to$ Papier d'archive sans acide 300 ans et manuels cousus main $\to$ Cercles d'investigation multi-âges et synchronisation DTN `Scénario Beta`*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "archivalPaperLongevityMinYears": "col:archivalPaperLongevityMinYears",
    "paperPhMpH": "col:paperPhMpH",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:46d5e4f3-2109-4040-ab34-435261708944",
  "montageType": "AlexandriaRagPaperBinderyAndInquiryMontageV50",
  "anchorNodeClass": "IotaAlexandriaCommonsAndRagBinderyNode",
  "archivalPaperLongevityMinYears": 300,
  "paperPhMpH": 8100,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "nu_fashion",
      "intentDispatched": "EndOfLifeLinenRagTo300YearArchivalPaperIntent",
      "storageVolumeCm3": 520000,
      "transportMassMg": 210000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "theta_foundry",
      "intentDispatched": "AlkalineCalciumCarbonatePaperBufferSupplyIntent",
      "storageVolumeCm3": 95000,
      "transportMassMg": 115000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "iota_epistemic",
      "intentDispatched": "AlexandriaArchivalPrintIntent",
      "storageVolumeCm3": 195000,
      "transportMassMg": 138000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "DtnSneakernetNvmeAndArchivalBookMilkRunIntent",
      "storageVolumeCm3": 240000,
      "transportMassMg": 165000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "kappa_apprenticeship",
      "intentDispatched": "MultiAgeInquiryToGuildBenchBridgeIntent",
      "storageVolumeCm3": 195000,
      "transportMassMg": 138000000
    }
  ]
}
```

### 2.3 Montage 3 : `IotaKappaAlmanacToInnerEyeMontageV50` (*Synchronisation du réseau vivant épistémique, de savoir-faire et de travail `Almanac` $\longrightarrow$ Projection facultative en lecture seule dans `L'Œil Intérieur`*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "epistemicProtocolSyncBp": "col:epistemicProtocolSyncBp",
    "skillNetworkSyncBp": "col:skillNetworkSyncBp",
    "laborNetworkSyncBp": "col:laborNetworkSyncBp",
    "studentQueryR0PrivateVerified": "col:studentQueryR0PrivateVerified",
    "innerEyeProjectionReadOnlyVerified": "col:innerEyeProjectionReadOnlyVerified",
    "zeroCoerciveLaborScoringVerified": "col:zeroCoerciveLaborScoringVerified",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:47e6f504-321a-4151-bc45-546372819056",
  "montageType": "IotaKappaAlmanacToInnerEyeMontageV50",
  "anchorNodeClass": "IotaAlexandriaCommonsAndRagBinderyNode",
  "epistemicProtocolSyncBp": 9200,
  "skillNetworkSyncBp": 9500,
  "laborNetworkSyncBp": 8850,
  "studentQueryR0PrivateVerified": true,
  "innerEyeProjectionReadOnlyVerified": true,
  "zeroCoerciveLaborScoringVerified": true,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "iota_epistemic",
      "intentDispatched": "OntologicalParameterCalibrationProposal",
      "storageVolumeCm3": 1,
      "transportMassMg": 1
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "kappa_apprenticeship",
      "intentDispatched": "AlmanacLivingNetworkSyncIntent",
      "storageVolumeCm3": 1,
      "transportMassMg": 1
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "tau_genesis",
      "intentDispatched": "InnerEyePersonalStewardshipManifestIntent",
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
  "lifecycleBundleId": "urn:uuid:55e4f302-1098-4150-bc45-546372819055",
  "genesisIntent": {
    "intentType": "NodeGenesisIntent",
    "targetNodeClasses": [
      "IotaEpistemicMetrologyAndReplicationNode",
      "IotaAlexandriaCommonsAndRagBinderyNode"
    ],
    "genesisPathway": "LOCAL_MESH_SEED",
    "fallbackBeaconPathway": "LEGACY_BEACON_BOOTSTRAP",
    "franchisePackageCid": "bafybeiiotaepistemicfranchiseqc33pkg",
    "pathway4SanctuaryEnabled": true,
    "pathway4PassClass": "AnonymousAlexandriaAndMetrologySanctuaryPassV50"
  },
  "evolutionIntent": {
    "intentType": "NodeEvolutionIntent",
    "stewardCountNs": 19,
    "participantCountNp": 410,
    "nodeFitnessScoreBp": 9740,
    "layer7DependencyRatioBp": 260,
    "hardwareRetrofitStage": "STAGE_III_NATIVE_OPEN_SPEC",
    "oasisCanaryTicksVerified": 10000
  },
  "decommissionIntent": {
    "intentType": "NodeDecommissionIntent",
    "decommissionMode": "CELLULAR_NODE_MERGER",
    "sixGateSequenceCompleted": true,
    "alexandriaShardsReplicatedToMin3Nodes": true,
    "retainedR0StudentInquiryTranscriptsCount": 0,
    "endowmentStockStorageVolumeCm3": 2850000,
    "endowmentStockTransportMassMg": 1940000000,
    "layer3LedgerBalanceBcc": 0,
    "kmsKeyZeroizationLatencyMs": 27
  },
  "ontologyLifecycleIntent": {
    "intentType": "OntologyLifecycleIntent",
    "lifecycleStage": "STAGE_5_DORMANT_EQUILIBRIUM_AND_SUBSTRATE_DRIFT_WATCH",
    "activeContextCid": "bafybeiiotaepistemiccontextqc33cid",
    "oasis3TierCascadeTicks": 10000
  }
}
```
