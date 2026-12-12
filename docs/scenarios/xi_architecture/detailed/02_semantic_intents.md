# Module 02: Canonical Semantic Intents & JSON-LD Payloads — Scenario Xi (`SCN-XI-ARCH`)

* **Scenario:** Scenario Xi — Two-Track Parametric Open Building & Kigumi Barn-Raising (`SCN-XI-ARCH`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/02_semantic_intents.md](../bra/detailed/02_semantic_intents.md)

---

## 1. Domain A & Domain B Core Operational Intents (`@vocab: null`, 64-Bit Integer SI)

Every intent emitted by `XiTrack1KigumiSupportAndBarnRaisingNode` (Domain A) or `XiTrack2SovereignInfillAndSuburbanRetrofitNode` (Domain B) enforces `@vocab: null`, 64-bit integer SI fields (`floats == []`), explicit physical stock geometry (`storageVolumeCm3`, `transportMassMg`), integer `FEA` safety factors ($\ge 25{,}000\,\mathrm{bp}$), and `track2InteriorInfillTelemetryEnabled == false`.

### 1.1 `ParametricSupportBuildIntent` & `PragmaticL7PermitVariance` (Domain A — `XiTrack1KigumiSupportAndBarnRaisingNode`)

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

### 1.2 `FenceUnificationAndRetrofitIntent` & `PersonalHearthInfillNotice` (Domain B — `XiTrack2SovereignInfillAndSuburbanRetrofitNode`)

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

### 1.3 `ShareAnonymizedInfillDesignIntent` (`AnonymizedTrack2InfillPatternV50` — Privacy-Preserving Interior Design Pattern Sharing & Common-Area vs. Infill Separation)

When a household or interior designer voluntarily shares a functional interior layout from their private Track-2 $R_0$ space (or publishes a collaborative $R_1/R_2$ common-area interior design), `col-commonsd` executes `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`—stripping $100\%$ of household identity, lot address, geolocation, personal possessions, and door-lock positions (`r0ResidenceLocationAndIdentityStripped == true`) and binding the parametric *Kigumi* cabinetry/partition geometry (`Scenario Alpha`) and acoustic/textile elements (`Scenario Nu`) to an abstract normalized Track-1 bay:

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

## 2. Canonical Cross-Scenario Intent Montages

### 2.1 Montage 1: `KigumiSupportAndBarnRaisingMontageV50` (*Salvaged & Coppiced Timber + Solar Slaked Lime $\to$ 5-Axis CNC Kigumi Joinery & Integer `FEA` $\to$ Choreographed Weekend Community Barn-Raising*)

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

### 2.2 Montage 2: `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50` (*Stage-1 Backyard Fence Removal & Blower-Door Retrofit $\to$ Zero-Telemetry Track-2 $R_0$ Interior Reconfiguration Across Family Life Stages*)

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

## 5. ***Kintsugi*** — Legacy Shell Retrofit, Renter-Safe Upgrades & Right-to-Repair Resurrection (`KintsugiLegacyShellRetrofitIntent`, `LENS-XI-KINTSUGI`)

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

> **Stage 4 Deterministic Read-Back (`EN-US` — *Kintsugi* Lens `/l6/xi/kintsugi`):**
> * **Renter-Safe Thermal Gain:** Magnetic storm-window inserts & portable exterior shade screens yield `3,200 bp` (`32% >= 25%`) thermal gain with zero permanent damage (`renterSafeNonDestructiveRetrofitVerified == true`, `landlordRenovictionShieldActive == true`, `track2InteriorInfillTelemetryEnabled == false`).
> * **Right-to-Repair Resurrection:** Appliance/laptop DRM stripped (`+12 yr` service life via `Alpha`/`Zero`/`Theta`), legacy bike/pack electrified (`Beta`), and fast-fashion textiles visibly mended & upcycled (`Nu`/`Mu`).

---

## 6. `v3.5` Deep-Dive Closed-World Semantic Intents (`Track1KigumiFeaAndBarnRaisingAuditIntent` & `Track2DarkInfillAndKintsugiRetrofitIntent`)

Both `v3.5` intents enforce strict `@vocab: null` closed-world semantics and 64-bit signed integer SI units (`floats == []`), separating collective structural verification (Track 1) from household interior sovereignty and portable tenant retrofits (Track 2).

### 6.1 `Track1KigumiFeaAndBarnRaisingAuditIntent`

Emitted before `Scenario Alpha` CNC milling and before weekend barn-raising hoists unlock, certifying integer `FEA` safety margins, timber dryness, zero mother-tree encroachment, and live site wind/fall-arrest clearance.

```json
{
  "@context": {
    "@vocab": null,
    "xi": "https://w3id.org/collective/v1/xi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "xi:intentName", "@type": "xsd:string" },
    "supportFrameId": { "@id": "xi:supportFrameId", "@type": "xsd:string" },
    "timberOriginLotRef": { "@id": "xi:timberOriginLotRef", "@type": "xsd:string" },
    "nominalBendingStrengthKpa": { "@id": "xi:nominalBendingStrengthKpa", "@type": "xsd:integer" },
    "peakFactoredStressKpa": { "@id": "xi:peakFactoredStressKpa", "@type": "xsd:integer" },
    "feaSafetyFactorMinBp": { "@id": "xi:feaSafetyFactorMinBp", "@type": "xsd:integer" },
    "timberMoistureMaxBp": { "@id": "xi:timberMoistureMaxBp", "@type": "xsd:integer" },
    "motherTreeSanctuaryEncroachmentCount": { "@id": "xi:motherTreeSanctuaryEncroachmentCount", "@type": "xsd:integer" },
    "siteWindGustKmh": { "@id": "xi:siteWindGustKmh", "@type": "xsd:integer" },
    "hoistWindSpeedLimitKmh": { "@id": "xi:hoistWindSpeedLimitKmh", "@type": "xsd:integer" },
    "kappaFallArrestVerified": { "@id": "xi:kappaFallArrestVerified", "@type": "xsd:boolean" },
    "cncMillingCleared": { "@id": "xi:cncMillingCleared", "@type": "xsd:boolean" },
    "hoistLiftCleared": { "@id": "xi:hoistLiftCleared", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "xi:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:xi:intent:track1-fea-audit-2026-017",
  "type": "xi:Track1KigumiFeaAndBarnRaisingAuditIntent",
  "intentName": "Track1KigumiFeaAndBarnRaisingAuditIntent",
  "supportFrameId": "xi-kigumi-support-block-c-017",
  "timberOriginLotRef": "urn:collective:eta:kiln-lot-spruce-2026-089",
  "nominalBendingStrengthKpa": 24000,
  "peakFactoredStressKpa": 8450,
  "feaSafetyFactorMinBp": 28402,
  "timberMoistureMaxBp": 1050,
  "motherTreeSanctuaryEncroachmentCount": 0,
  "siteWindGustKmh": 18,
  "hoistWindSpeedLimitKmh": 35,
  "kappaFallArrestVerified": true,
  "cncMillingCleared": true,
  "hoistLiftCleared": true,
  "issuedEpochSec": 1796948100
}
```

### 6.2 `Track2DarkInfillAndKintsugiRetrofitIntent`

Emitted when a household or tenant completes a portable, non-destructive *Kintsugi* thermal/sensory retrofit or publishes a scrubbed Track-2 infill layout—cryptographically certifying `track2InteriorInfillTelemetryEnabled == false` and zero $R_0$ identity leakage.

```json
{
  "@context": {
    "@vocab": null,
    "xi": "https://w3id.org/collective/v1/xi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "xi:intentName", "@type": "xsd:string" },
    "retrofitBundleId": { "@id": "xi:retrofitBundleId", "@type": "xsd:string" },
    "r0PrivacyZone": { "@id": "xi:r0PrivacyZone", "@type": "xsd:string" },
    "track2InteriorInfillTelemetryEnabled": { "@id": "xi:track2InteriorInfillTelemetryEnabled", "@type": "xsd:boolean" },
    "r0ResidenceLocationAndIdentityStripped": { "@id": "xi:r0ResidenceLocationAndIdentityStripped", "@type": "xsd:boolean" },
    "renterSafeNonDestructiveRetrofitVerified": { "@id": "xi:renterSafeNonDestructiveRetrofitVerified", "@type": "xsd:boolean" },
    "landlordRenovictionShieldActive": { "@id": "xi:landlordRenovictionShieldActive", "@type": "xsd:boolean" },
    "baselineHeatLossWatts": { "@id": "xi:baselineHeatLossWatts", "@type": "xsd:integer" },
    "postRetrofitHeatLossWatts": { "@id": "xi:postRetrofitHeatLossWatts", "@type": "xsd:integer" },
    "thermalEnvelopeGainMinBp": { "@id": "xi:thermalEnvelopeGainMinBp", "@type": "xsd:integer" },
    "pwmLightingFlickerHz": { "@id": "xi:pwmLightingFlickerHz", "@type": "xsd:integer" },
    "sensoryDecompressionMaxCb": { "@id": "xi:sensoryDecompressionMaxCb", "@type": "xsd:integer" },
    "issuedEpochSec": { "@id": "xi:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:xi:intent:track2-kintsugi-2026-309",
  "type": "xi:Track2DarkInfillAndKintsugiRetrofitIntent",
  "intentName": "Track2DarkInfillAndKintsugiRetrofitIntent",
  "retrofitBundleId": "kintsugi-portable-thermal-kit-309",
  "r0PrivacyZone": "R0_INTERIOR_DARK",
  "track2InteriorInfillTelemetryEnabled": false,
  "r0ResidenceLocationAndIdentityStripped": true,
  "renterSafeNonDestructiveRetrofitVerified": true,
  "landlordRenovictionShieldActive": true,
  "baselineHeatLossWatts": 4800,
  "postRetrofitHeatLossWatts": 3300,
  "thermalEnvelopeGainMinBp": 3125,
  "pwmLightingFlickerHz": 0,
  "sensoryDecompressionMaxCb": 285,
  "issuedEpochSec": 1796948400
}
```


### 6.3 `AtriumR1R0BalanceDesignIntent` (`v3.6` — ***Atrium*** `4–6` `R0` Suites with Private Balconies + Shared `R1` Hearth & `>= 2` Full Baths)

```json
{
  "@context": {
    "@vocab": null,
    "xi": "https://w3id.org/collective/v1/xi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "xi:intentId",
    "lensId": "xi:lensId",
    "biomeId": "xi:biomeId",
    "r0SuitesPerClusterCount": { "@id": "xi:r0SuitesPerClusterCount", "@type": "xsd:integer" },
    "activeAdultOccupantsCount": { "@id": "xi:activeAdultOccupantsCount", "@type": "xsd:integer" },
    "infantCocoonCount": { "@id": "xi:infantCocoonCount", "@type": "xsd:integer" },
    "maxAdultsPerR0Suite": { "@id": "xi:maxAdultsPerR0Suite", "@type": "xsd:integer" },
    "minR0PrivateAreaM2": { "@id": "xi:minR0PrivateAreaM2", "@type": "xsd:integer" },
    "minR0BalconyOrPorchAreaM2": { "@id": "xi:minR0BalconyOrPorchAreaM2", "@type": "xsd:integer" },
    "r1SharedLivingDiningKitchenAreaM2": { "@id": "xi:r1SharedLivingDiningKitchenAreaM2", "@type": "xsd:integer" },
    "fullBathroomsPerClusterCount": { "@id": "xi:fullBathroomsPerClusterCount", "@type": "xsd:integer" },
    "r1ToR0AcousticBufferStcCb": { "@id": "xi:r1ToR0AcousticBufferStcCb", "@type": "xsd:integer" },
    "r0DirectCorridorAccessRequired": { "@id": "xi:r0DirectCorridorAccessRequired", "@type": "xsd:boolean" },
    "fragmentedMultiUnitVirtualAtrium": { "@id": "xi:fragmentedMultiUnitVirtualAtrium", "@type": "xsd:boolean" },
    "track2InteriorInfillTelemetryEnabled": { "@id": "xi:track2InteriorInfillTelemetryEnabled", "@type": "xsd:boolean" }
  },
  "@type": "xi:AtriumR1R0BalanceDesignIntent",
  "intentId": "urn:collective:xi:intent:atrium-design:20261212-01",
  "lensId": "LENS-XI-ATRIUM",
  "biomeId": "BIOME-10",
  "r0SuitesPerClusterCount": 5,
  "activeAdultOccupantsCount": 6,
  "infantCocoonCount": 1,
  "maxAdultsPerR0Suite": 2,
  "minR0PrivateAreaM2": 14,
  "minR0BalconyOrPorchAreaM2": 3,
  "r1SharedLivingDiningKitchenAreaM2": 48,
  "fullBathroomsPerClusterCount": 2,
  "r1ToR0AcousticBufferStcCb": 520,
  "r0DirectCorridorAccessRequired": true,
  "fragmentedMultiUnitVirtualAtrium": false,
  "track2InteriorInfillTelemetryEnabled": false
}
```
