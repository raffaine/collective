# Módulo 02: Intenções Semânticas Canônicas & Cargas JSON-LD — Cenário Ksi (`SCN-XI-ARCH`)

* **Cenário:** Cenário Ksi — Edificação Aberta Paramétrica em Duas Vias & Mutirão *Kigumi* (`SCN-XI-ARCH`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções Operacionais Centrais dos Domínios A & B (`@vocab: null`, Inteiros SI de 64 Bits)

Toda intenção emitida por `XiTrack1KigumiSupportAndBarnRaisingNode` (Domínio A) ou `XiTrack2SovereignInfillAndSuburbanRetrofitNode` (Domínio B) impõe `@vocab: null`, campos inteiros SI de 64 bits (`floats == []`), geometria explícita de lote físico (`storageVolumeCm3`, `transportMassMg`), fatores inteiros de segurança `FEA` ($\ge 25.000\,\mathrm{bp}$) no Livro-Contábil e `track2InteriorInfillTelemetryEnabled == false`.

### 1.1 `ParametricSupportBuildIntent` & `PragmaticL7PermitVariance` (Domínio A — `XiTrack1KigumiSupportAndBarnRaisingNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "habrakenOpenBuildingTrack": "col:habrakenOpenBuildingTrack",
    "structureProjectId": "col:structureProjectId",
    "kigumiJoineryTemplateId": "col:kigumiJoineryTemplateId",
    "kigumiReversibleNailFreeJoineryVerified": "col:kigumiReversibleNailFreeJoineryVerified",
    "feaSafetyFactorMinBp": "col:feaSafetyFactorMinBp",
    "actualFeaSafetyFactorBp": "col:actualFeaSafetyFactorBp",
    "timberMoistureMaxBp": "col:timberMoistureMaxBp",
    "actualTimberMoistureBp": "col:actualTimberMoistureBp",
    "motherTreeSanctuaryEncroachmentCount": "col:motherTreeSanctuaryEncroachmentCount",
    "track2InteriorInfillTelemetryEnabled": "col:track2InteriorInfillTelemetryEnabled",
    "partitionAcousticAttenuationMinCb": "col:partitionAcousticAttenuationMinCb",
    "envelopeThermalResistanceMkPerMw": "col:envelopeThermalResistanceMkPerMw",
    "licensedEngineerStampHash": "col:licensedEngineerStampHash",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "downstreamRecipientScenario": "col:downstreamRecipientScenario"
  },
  "intentId": "urn:uuid:a1b2c3d4-1111-4a01-9b01-112233445501",
  "intentType": "ParametricSupportBuildIntent",
  "nodeClass": "XiTrack1KigumiSupportAndBarnRaisingNode",
  "habrakenOpenBuildingTrack": "TRACK_1_COMMUNAL_STRUCTURAL_SUPPORT",
  "structureProjectId": "BLDG-XI-ZETA-COURTYARD-HALL-2026-07",
  "kigumiJoineryTemplateId": "KIGUMI-KANAWATSUGI-AND-DOVETAIL-SAMBLADURA-V50",
  "kigumiReversibleNailFreeJoineryVerified": true,
  "feaSafetyFactorMinBp": 25000,
  "actualFeaSafetyFactorBp": 28400,
  "timberMoistureMaxBp": 1200,
  "actualTimberMoistureBp": 1080,
  "motherTreeSanctuaryEncroachmentCount": 0,
  "track2InteriorInfillTelemetryEnabled": false,
  "partitionAcousticAttenuationMinCb": 5800,
  "envelopeThermalResistanceMkPerMw": 4200,
  "licensedEngineerStampHash": "b3:crea-cau-pe-nbr7190-ibc10411-verified-2026-07",
  "storageVolumeCm3": 38500000,
  "transportMassMg": 26400000000,
  "downstreamRecipientScenario": "SCN-ZETA-LODGING"
}
```

### 1.2 `FenceUnificationAndRetrofitIntent` & `PersonalHearthInfillNotice` (Domínio B — `XiTrack2SovereignInfillAndSuburbanRetrofitNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "habrakenOpenBuildingTrack": "col:habrakenOpenBuildingTrack",
    "contiguousParcelIds": "col:contiguousParcelIds",
    "adjoiningHouseholdUnanimousSignaturesCount": "col:adjoiningHouseholdUnanimousSignaturesCount",
    "fenceLinearLengthRemovedMm": "col:fenceLinearLengthRemovedMm",
    "unifiedCommonsAreaCreatedCm2": "col:unifiedCommonsAreaCreatedCm2",
    "blowerDoorAirChangesPerHourAt50PaBp": "col:blowerDoorAirChangesPerHourAt50PaBp",
    "track2InteriorInfillTelemetryEnabled": "col:track2InteriorInfillTelemetryEnabled",
    "fireEgressAndWetWallShutoffUnobstructed": "col:fireEgressAndWetWallShutoffUnobstructed",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b2c3d4e5-2222-4b02-8c02-223344556602",
  "intentType": "FenceUnificationAndRetrofitIntent",
  "nodeClass": "XiTrack2SovereignInfillAndSuburbanRetrofitNode",
  "habrakenOpenBuildingTrack": "TRACK_2_SOVEREIGN_R0_HOUSEHOLD_INFILL",
  "contiguousParcelIds": [
    "PARCEL-SUBURBAN-LOT-402",
    "PARCEL-SUBURBAN-LOT-404",
    "PARCEL-SUBURBAN-LOT-406",
    "PARCEL-SUBURBAN-LOT-408"
  ],
  "adjoiningHouseholdUnanimousSignaturesCount": 4,
  "fenceLinearLengthRemovedMm": 112000,
  "unifiedCommonsAreaCreatedCm2": 14800000,
  "blowerDoorAirChangesPerHourAt50PaBp": 950,
  "track2InteriorInfillTelemetryEnabled": false,
  "fireEgressAndWetWallShutoffUnobstructed": true,
  "storageVolumeCm3": 6800000,
  "transportMassMg": 3950000000
}
```

### 1.3 `ShareAnonymizedInfillDesignIntent` (`AnonymizedTrack2InfillPatternV50` — Compartilhamento de Padrões de Design de Interiores com Privacidade Preservada & Separação entre Áreas Comuns e Recheio)

Quando uma família ou designer de interiores compartilha voluntariamente um layout funcional de interiores de seu espaço privado $R_0$ da Via 2 (ou publica um projeto colaborativo de área comum $R_1/R_2$), o `col-commonsd` executa `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`—removendo $100\%$ da identidade familiar, endereço do lote, geolocalização, pertences pessoais e posição de fechaduras (`r0ResidenceLocationAndIdentityStripped == true`) e vinculando a geometria paramétrica de marcenaria/divisórias *Kigumi* (`Cenário Alfa`) e elementos acústicos/têxteis (`Cenário Ni`) a um vão abstrato normalizado da Via 1:

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "patternClass": "col:patternClass",
    "patternId": "col:patternId",
    "interiorSpaceScope": "col:interiorSpaceScope",
    "sanitizationOpCode": "col:sanitizationOpCode",
    "r0ResidenceLocationAndIdentityStripped": "col:r0ResidenceLocationAndIdentityStripped",
    "track2InteriorInfillTelemetryEnabled": "col:track2InteriorInfillTelemetryEnabled",
    "ergonomicUseCaseCategory": "col:ergonomicUseCaseCategory",
    "normalizedBayWidthMm": "col:normalizedBayWidthMm",
    "normalizedBayDepthMm": "col:normalizedBayDepthMm",
    "normalizedBayHeightMm": "col:normalizedBayHeightMm",
    "acousticBaffleAttenuationCb": "col:acousticBaffleAttenuationCb",
    "daylightReflectanceMinBp": "col:daylightReflectanceMinBp",
    "alphaCncJoineryKitSpec": "col:alphaCncJoineryKitSpec",
    "nuTextileAndMycelialPanelSpec": "col:nuTextileAndMycelialPanelSpec",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b9f8e7d6-3344-4c55-9a66-778899001122",
  "intentType": "ShareAnonymizedInfillDesignIntent",
  "nodeClass": "XiTrack2SovereignInfillAndSuburbanRetrofitNode",
  "patternClass": "AnonymizedTrack2InfillPatternV50",
  "patternId": "PAT-XI-INFILL-CHILD-LOFT-AND-ELDER-SUITE-V50",
  "interiorSpaceScope": "PRIVATE_R0_SANITIZED_INFILL_PATTERN",
  "sanitizationOpCode": "OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN",
  "r0ResidenceLocationAndIdentityStripped": true,
  "track2InteriorInfillTelemetryEnabled": false,
  "ergonomicUseCaseCategory": "CHILD_DOUBLE_LOFT_AND_STUDY_NOOK",
  "normalizedBayWidthMm": 3600,
  "normalizedBayDepthMm": 4800,
  "normalizedBayHeightMm": 2800,
  "acousticBaffleAttenuationCb": 4200,
  "daylightReflectanceMinBp": 7800,
  "alphaCncJoineryKitSpec": "DEMOUNTABLE_KIGUMI_LOFT_BED_FOLDING_DESK_AND_BOOKSHELF_PARTITION",
  "nuTextileAndMycelialPanelSpec": "MYCELIAL_ACOUSTIC_WALL_TILES_AND_ORGANIC_LINEN_PRIVACY_DRAPES",
  "storageVolumeCm3": 1450000,
  "transportMassMg": 520000000
}
```

---

## 2. Montagens Canônicas de Intenções Trans-Cenários

### 2.1 Montagem 1: `KigumiSupportAndBarnRaisingMontageV50` (*De Madeira Resgatada/Talhadia & Cal Solar $\to$ Usinagem CNC Kigumi de 5 Eixos & `FEA` Inteiro $\to$ Mutirão Comunitário de Fim de Semana*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "feaSafetyFactorMinBp": "col:feaSafetyFactorMinBp",
    "timberMoistureMaxBp": "col:timberMoistureMaxBp",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:c3d4e5f6-3333-4c03-9d03-334455667703",
  "montageType": "KigumiSupportAndBarnRaisingMontageV50",
  "anchorNodeClass": "XiTrack1KigumiSupportAndBarnRaisingNode",
  "feaSafetyFactorMinBp": 28400,
  "timberMoistureMaxBp": 1080,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "eta_coppice",
      "intentDispatched": "SolarKilnCuredCoppiceTimberDispatchIntent",
      "storageVolumeCm3": 19500000,
      "transportMassMg": 13600000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "mu_extraction",
      "intentDispatched": "SalvagedHeartwoodBeamAndStoneFootingDispatchIntent",
      "storageVolumeCm3": 14200000,
      "transportMassMg": 10800000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "theta_foundry",
      "intentDispatched": "SlakedLimeAndBronzeShearPinSupplyIntent",
      "storageVolumeCm3": 2400000,
      "transportMassMg": 1450000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "alpha_fabrication",
      "intentDispatched": "FiveAxisCncKigumiJoineryMillingIntent",
      "storageVolumeCm3": 36100000,
      "transportMassMg": 25850000000
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "xi_architecture",
      "intentDispatched": "ParametricSupportBuildIntent",
      "storageVolumeCm3": 38500000,
      "transportMassMg": 26400000000
    }
  ]
}
```

### 2.2 Montagem 2: `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50` (*Abertura de Quintais de Fase 1 & Retrofit Térmico $\to$ Reconfiguração Interna Via-2 em $R_0$ com Zero Telemetria ao Longo das Fases da Vida*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "anchorNodeClass": "col:anchorNodeClass",
    "track2InteriorInfillTelemetryEnabled": "col:track2InteriorInfillTelemetryEnabled",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:d4e5f607-4444-4d04-ae04-445566778804",
  "montageType": "SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50",
  "anchorNodeClass": "XiTrack2SovereignInfillAndSuburbanRetrofitNode",
  "track2InteriorInfillTelemetryEnabled": false,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "xi_architecture",
      "intentDispatched": "FenceUnificationAndRetrofitIntent",
      "storageVolumeCm3": 6800000,
      "transportMassMg": 3950000000
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "mu_extraction",
      "intentDispatched": "EcologicalDeconstructionAndTriageIntent",
      "storageVolumeCm3": 3100000,
      "transportMassMg": 1850000000
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "gamma_kitchen",
      "intentDispatched": "UnifiedCourtyardFoodForestAndPlayPodPlantingIntent",
      "storageVolumeCm3": 2400000,
      "transportMassMg": 1620000000
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "zeta_lodging",
      "intentDispatched": "PersonalHearthInfillNotice",
      "storageVolumeCm3": 1300000,
      "transportMassMg": 480000000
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
  "lifecycleBundleId": "urn:uuid:e5f60718-5555-4e05-bf05-556677889905",
  "genesisIntent": {
    "intentType": "NodeGenesisIntent",
    "targetNodeClasses": [
      "XiTrack1KigumiSupportAndBarnRaisingNode",
      "XiTrack2SovereignInfillAndSuburbanRetrofitNode"
    ],
    "genesisPathway": "LOCAL_MESH_SEED",
    "fallbackBeaconPathway": "LEGACY_BEACON_BOOTSTRAP",
    "franchisePackageCid": "bafybeixiarchitecturefranchisev33pkg",
    "pathway4SanctuaryEnabled": true,
    "pathway4PassClass": "AnonymousWeatherizationAndStructuralSanctuaryPassV50"
  },
  "evolutionIntent": {
    "intentType": "NodeEvolutionIntent",
    "stewardCountNs": 22,
    "participantCountNp": 540,
    "nodeFitnessScoreBp": 9710,
    "layer7DependencyRatioBp": 290,
    "hardwareRetrofitStage": "STAGE_III_NATIVE_OPEN_SPEC",
    "oasisCanaryTicksVerified": 10000
  },
  "decommissionIntent": {
    "intentType": "NodeDecommissionIntent",
    "decommissionMode": "CELLULAR_NODE_MERGER",
    "sixGateSequenceCompleted": true,
    "retainedTrack2InteriorFloorplansCount": 0,
    "demolitionLandfillRubbleMassMg": 0,
    "endowmentStockStorageVolumeCm3": 42000000,
    "endowmentStockTransportMassMg": 28900000000,
    "layer3LedgerBalanceBcc": 0,
    "kmsKeyZeroizationLatencyMs": 29
  },
  "ontologyLifecycleIntent": {
    "intentType": "OntologyLifecycleIntent",
    "lifecycleStage": "STAGE_5_DORMANT_EQUILIBRIUM_AND_SUBSTRATE_DRIFT_WATCH",
    "activeContextCid": "bafybeixiarchitecturecontextv33cid",
    "oasis3TierCascadeTicks": 10000
  }
}
```

---

## 5. ***Kintsugi*** — Retrofit da Casca Legada, Melhorias Portáteis para Inquilinos & Direito ao Reparo (`KintsugiLegacyShellRetrofitIntent`, `LENS-XI-KINTSUGI`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/"
  },
  "@id": "urn:collective:intent:xi-kintsugi-retrofit:0001",
  "@type": [
    "col:KintsugiLegacyShellRetrofitIntent",
    "col:LegacyShellRetrofitAndRightToRepairMontageV50"
  ],
  "col:retrofitTargetClass": "RENTER_APARTMENT_SHELL",
  "col:renterSafeNonDestructiveRetrofitVerified": true,
  "col:landlordRenovictionShieldActive": true,
  "col:thermalEnvelopeGainMinBp": 3200,
  "col:plannedObsolescenceDrmStripped": true,
  "col:hardwareServiceLifeExtensionMinYears": 12,
  "col:legacyMobilityElectrificationVerified": true,
  "col:fastFashionLandfillDiversionVerified": true,
  "col:zeroLandfillSalvagePriorityVerified": true,
  "col:track2InteriorInfillTelemetryEnabled": false
}
```

> **Leitura Determinística Estágio 4 (`PT-BR` — Lente *Kintsugi* `/l6/xi/kintsugi`):**
> * **Ganho Térmico Seguro para Inquilinos:** Brises removíveis, vedação magnética e painéis acústicos entregam `3.200 bp` (`32% >= 25%`) de ganho térmico sem dano ao imóvel (`Lei 8.245/1991`, `renterSafeNonDestructiveRetrofitVerified == true`, `track2InteriorInfillTelemetryEnabled == false`).
> * **Ressurreição Direito-ao-Reparo:** DRM de eletrodomésticos/notebooks removido (`+12 anos` via `Alfa`/`Zero`/`Teta`), bicicletas/baterias eletrificadas (`Beta`) e *fast fashion* remendado com *sashiko* (`Ni`/`Mi`).
