# Módulo 02: Intenções Semânticas Canônicas & Cargas JSON-LD — Cenário Iota (`SCN-IOTA-EPISTEMIC`)

* **Cenário:** Cenário Iota — Ciência Aberta Epistêmica, Replicação Metrológica $N \ge 3$ & Biblioteca de Alexandria (`SCN-IOTA-EPISTEMIC`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções Operacionais Centrais dos Domínios A & B (`@vocab: null`, Inteiros SI de 64 Bits)

Toda intenção emitida por `IotaEpistemicMetrologyAndReplicationNode` (Domínio A) ou `IotaAlexandriaCommonsAndRagBinderyNode` (Domínio B) impõe `@vocab: null`, campos inteiros SI de 64 bits (`floats == []`), geometria explícita de lote físico (`storageVolumeCm3`, `transportMassMg`), trava de deriva metrológica $\le 50\,\mathrm{bp}$ e paridade de replicação $N \ge 3$ no Livro-Contábil.

### 1.1 `EpistemicResearchAndCurriculumIntent`, `ReplicationDatasetAttestation` & `OntologicalParameterCalibrationProposal` (Domínio A — `IotaEpistemicMetrologyAndReplicationNode`)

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
  "preRegisteredHypothesisHash": "b3:iota-prereg-terrapreta-struvite-water-retention-2026-03",
  "targetOntologyParameterUri": "https://w3id.org/collective/v1/soil_vwc_retention_baseline_bp",
  "previousParameterValueBp": 3400,
  "proposedCalibratedValueBp": 4150,
  "instrumentCalibrationDriftMaxBp": 50,
  "actualMaxInstrumentDriftBp": 18,
  "independentReplicationNodeCountN": 4,
  "replicatingNodeIds": [
    "did:peer:node-eta-mantiqueira-01",
    "did:peer:node-gamma-coimbra-02",
    "did:peer:node-iota-minas-03",
    "did:peer:node-mu-saopaulo-04"
  ],
  "replicationPValueBp": 35,
  "empiricalOutcomeCategory": "REPLICATED_POSITIVE_CALIBRATION_UPDATE",
  "nullResultPublicationParityVerified": true,
  "dualUsePathogenOrWeaponVetoActive": true,
  "studentQueryR0PrivateVerified": true,
  "archivalPaperLongevityMinYears": 300,
  "paperPhMpH": 7950,
  "defensivePriorArtLighthouseCid": "bafybeiiotapriorartterrapretastruvite2026v33",
  "storageVolumeCm3": 140000,
  "transportMassMg": 92000000
}
```

### 1.2 `AlexandriaArchivalPrintIntent` (Domínio B — `IotaAlexandriaCommonsAndRagBinderyNode`)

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
  "stockLotId": "LOT-IOTA-RAGBOOK-2026-089",
  "alexandriaContentCid": "bafybeiagronomyandfoundryfieldmanualv33",
  "editionTitle": "Manual de Campo Biorregional Soberano: Agrofloresta Sintrópica, Terra Preta & Sambladuras Kigumi",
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

## 2. Montagens Canônicas de Intenções Trans-Cenários

### 2.1 Montagem 1: `MultiNodeReplicationToOntologyCalibrationMontageV50` (*Da Hipótese Pré-Registrada & Trava Metrológica $\le 50\,\mathrm{bp}$ $\to$ Replicação Biorregional $N \ge 3$ & Paridade de Resultados Nulos $\to$ Calibração das Três Bibliotecas Soberanas & Farol de Prior Art Defensivo*)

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

### 2.2 Montagem 2: `AlexandriaRagPaperBinderyAndInquiryMontageV50` (*De Trapos Naturais em Fim de Vida do `Cenário Ni` & Cal Alcalina do `Cenário Teta` $\to$ Papel de Trapo Livre de Ácido de 300 Anos & Manuais Costurados $\to$ Círculos de Investigação Multi-Idades & Sincronização Sneakernet DTN pelo `Cenário Beta`*)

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

### 2.3 Montagem 3: `IotaKappaAlmanacToInnerEyeMontageV50` (*Sincronia Viva Epistemológica, de Ofícios & Trabalho no `Almanac` $\longrightarrow$ Projeção Opcional Somente-Leitura no `Olho Interior` / `Inner Eye`*)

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
  "lifecycleBundleId": "urn:uuid:55e4f302-1098-4150-bc45-546372819055",
  "genesisIntent": {
    "intentType": "NodeGenesisIntent",
    "targetNodeClasses": [
      "IotaEpistemicMetrologyAndReplicationNode",
      "IotaAlexandriaCommonsAndRagBinderyNode"
    ],
    "genesisPathway": "LOCAL_MESH_SEED",
    "fallbackBeaconPathway": "LEGACY_BEACON_BOOTSTRAP",
    "franchisePackageCid": "bafybeiiotaepistemicfranchisev33pkg",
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
    "activeContextCid": "bafybeiiotaepistemiccontextv33cid",
    "oasis3TierCascadeTicks": 10000
  }
}
```
