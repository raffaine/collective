# Module 02: Canonical Semantic Intents & JSON-LD Payloads — Scenario Iota (`SCN-IOTA-EPISTEMIC`)

* **Scenario:** Scenario Iota — Epistemic Open Science, Metrology Replication & Alexandria Commons (`SCN-IOTA-EPISTEMIC`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/02_semantic_intents.md](../bra/detailed/02_semantic_intents.md)

---

## 1. Domain A & Domain B Core Operational Intents (`@vocab: null`, 64-Bit Integer SI)

Every intent emitted by `IotaEpistemicMetrologyAndReplicationNode` (Domain A) or `IotaAlexandriaCommonsAndRagBinderyNode` (Domain B) enforces `@vocab: null`, 64-bit integer SI fields (`floats == []`), explicit physical stock geometry (`storageVolumeCm3`, `transportMassMg`), $\le 50\,\mathrm{bp}$ metrology calibration drift bounds, and $N \ge 3$ replication parity.

### 1.1 `EpistemicResearchAndCurriculumIntent`, `ReplicationDatasetAttestation` & `OntologicalParameterCalibrationProposal` (Domain A — `IotaEpistemicMetrologyAndReplicationNode`)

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

### 1.2 `AlexandriaArchivalPrintIntent` (Domain B — `IotaAlexandriaCommonsAndRagBinderyNode`)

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
  "editionTitle": "Sovereign Bioregional Field Manual: Syntropic Agroforestry, Terra Preta & Kigumi Joinery",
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

## 2. Canonical Cross-Scenario Intent Montages

### 2.1 Montage 1: `MultiNodeReplicationToOntologyCalibrationMontageV50` (*Pre-Registered Hypothesis & $\le 50\,\mathrm{bp}$ Metrology Gate $\to$ $N \ge 3$ Bioregional Replication & Null-Result Parity $\to$ Three Sovereign Libraries Calibration & Defensive Prior-Art Lighthouse*)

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

### 2.2 Montage 2: `AlexandriaRagPaperBinderyAndInquiryMontageV50` (*`Scenario Nu` End-of-Life Linen Rags & `Scenario Theta` Alkaline Lime $\to$ 300-Year Acid-Free Archival Paper & Hand-Stitched Field Manuals $\to$ Multi-Age Inquiry Circles & `Scenario Beta` DTN Sneakernet Sync*)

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

### 2.3 Montage 3: `IotaKappaAlmanacToInnerEyeMontageV50` (*`Almanac` Living Epistemic, Skill & Labor Commons Sync $\longrightarrow$ Optional Read-Only `Inner Eye` Projection*)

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

### 2.4 Montage 4: `SocraticTutorToGuildmarkLearningMontageV50` & `SocraticKnowledgeExplorationIntent` (*`LENS-IOTA-SOCRATIC-TUTOR` Multilingual Digital Inquiry $\to$ Pluggable Domain Simulators / `Scenario Zero` Bridge $\to$ Zero-Leakage Handoff to `Scenario Kappa`'s `Guildmark`*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "id": "@id",
    "type": "@type",
    "montageType": "col:montageType",
    "lensId": "col:lensId",
    "lensRoute": "col:lensRoute",
    "companionKappaLensId": "col:companionKappaLensId",
    "socraticInquiryOverDirectAnswersEnforced": "col:socraticInquiryOverDirectAnswersEnforced",
    "aiTeachingOrMentorReplacementForbidden": "col:aiTeachingOrMentorReplacementForbidden",
    "alexandriaExactParagraphCitationRequired": "col:alexandriaExactParagraphCitationRequired",
    "multilingualMotherTongueInquiryEnabled": "col:multilingualMotherTongueInquiryEnabled",
    "studentQueryR0PrivateVerified": "col:studentQueryR0PrivateVerified",
    "zeroNodeOrPeerTranscriptPersistenceVerified": "col:zeroNodeOrPeerTranscriptPersistenceVerified",
    "smartphonePermanentStorageForbidden": "col:smartphonePermanentStorageForbidden",
    "pluggableDomainSimulationToolingEnabled": "col:pluggableDomainSimulationToolingEnabled",
    "oasisSingleGodToolMythRejected": "col:oasisSingleGodToolMythRejected",
    "scenarioZeroMissingToolCommissionBridgeEnabled": "col:scenarioZeroMissingToolCommissionBridgeEnabled",
    "l7OpenSourceAndFreeToolPreferenceEnforced": "col:l7OpenSourceAndFreeToolPreferenceEnforced",
    "l7CommercialToolFallbackPermittedWhenNeeded": "col:l7CommercialToolFallbackPermittedWhenNeeded",
    "simulationToolResolutionLadder": "col:simulationToolResolutionLadder",
    "tierOrder": "col:tierOrder",
    "providerClass": "col:providerClass",
    "exampleDomainTools": "col:exampleDomainTools"
  },
  "id": "urn:uuid:68f70615-432b-4262-cd56-657483920157",
  "type": "SocraticKnowledgeExplorationIntent",
  "montageType": "SocraticTutorToGuildmarkLearningMontageV50",
  "lensId": "LENS-IOTA-SOCRATIC-TUTOR",
  "lensRoute": "/l6/iota/socratic-tutor",
  "companionKappaLensId": "LENS-KAPPA-GUILDMARK",
  "socraticInquiryOverDirectAnswersEnforced": true,
  "aiTeachingOrMentorReplacementForbidden": true,
  "alexandriaExactParagraphCitationRequired": true,
  "multilingualMotherTongueInquiryEnabled": true,
  "studentQueryR0PrivateVerified": true,
  "zeroNodeOrPeerTranscriptPersistenceVerified": true,
  "smartphonePermanentStorageForbidden": true,
  "pluggableDomainSimulationToolingEnabled": true,
  "oasisSingleGodToolMythRejected": true,
  "scenarioZeroMissingToolCommissionBridgeEnabled": true,
  "l7OpenSourceAndFreeToolPreferenceEnforced": true,
  "l7CommercialToolFallbackPermittedWhenNeeded": true,
  "simulationToolResolutionLadder": [
    {
      "tierOrder": 1,
      "providerClass": "LOCAL_SOVEREIGN_DOMAIN_SIMULATOR",
      "exampleDomainTools": [
        "SPICE_KICAD_CIRCUIT_SIM",
        "CNC_GCODE_BACKPLOTTER",
        "CHEM_TITRATION_STOICHIOMETRY_LAB",
        "OASIS_SPATIAL_ECOLOGY_REHEARSAL"
      ]
    },
    {
      "tierOrder": 2,
      "providerClass": "SCENARIO_ZERO_FORGE_MISSING_TOOL_COMMISSION",
      "exampleDomainTools": [
        "SOFTWARE_OR_SIMULATOR_PRODUCTION_INTENT_ZERO"
      ]
    },
    {
      "tierOrder": 3,
      "providerClass": "LAYER_7_OPEN_SOURCE_FREE_FIRST_COMMERCIAL_PERMITTED",
      "exampleDomainTools": [
        "OPEN_SOURCE_FREE_EDUCATIONAL_SIMULATORS_AND_MODELS_FIRST",
        "SANDBOXED_COMMERCIAL_DOMAIN_SIMULATOR_IF_NO_OSS_EQUIVALENT"
      ]
    }
  ]
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Opening ***Socratic Tutor*** (`LENS-IOTA-SOCRATIC-TUTOR`, `/l6/iota/socratic-tutor`, `SocraticTutorToGuildmarkLearningMontageV50`):*
  > *• **North Star (`socraticInquiryOverDirectAnswersEnforced: true`, `aiTeachingOrMentorReplacementForbidden: true`):** Explores digitally available Alexandria knowledge in your mother tongue by provoking inquiry, counter-questions, and exact paragraph citations—never presuming to teach or replace human mentors.*
  > *• **Pluggable Rehearsal Tooling (`oasisSingleGodToolMythRejected: true`):** Dispatches domain-fitted simulators locally, commissions missing tools via `Scenario Zero`, and falls back to Layer 7 preferring open-source/free models and tools first (without excluding commercial tools when needed).*
  > *• **$R_0$ Privacy & `Guildmark` Bridge:** All curiosity transcripts stay strictly in local $R_0$ RAM / carried pocket drive (`0` node persistence, `0` smartphone flash writes), with a zero-leakage handoff into `Scenario Kappa`'s ***Guildmark*** (`/l6/kappa/guildmark`)."*

### 2.5 Montage 5: `ThreeTierPaperLifecycleAndPrintArtsMontageV50` & `ThreeTierPaperLifecycleAndDisposalIntent` (*Tier 1 Ephemeral Dreaming Paper, Tier 2 Mortal Books/Letters with Second-Layer Consent/Review & Tier 3 300-Year Rag Paper Returning Cleanly to the Circle*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "id": "@id",
    "type": "@type",
    "montageType": "col:montageType",
    "paperLifespanTier": "col:paperLifespanTier",
    "targetLifespanYearsMax": "col:targetLifespanYearsMax",
    "chlorineBleachMassMg": "col:chlorineBleachMassMg",
    "plasticLaminationMassMg": "col:plasticLaminationMassMg",
    "heavyMetalInkMassMg": "col:heavyMetalInkMassMg",
    "closedLoopRepulpCyclesMax": "col:closedLoopRepulpCyclesMax",
    "secondLayerConsentAndReviewBeforePromotionRequired": "col:secondLayerConsentAndReviewBeforePromotionRequired",
    "livingAuthorAndSubjectActiveConsentRequired": "col:livingAuthorAndSubjectActiveConsentRequired",
    "zeroInspectionPrivatePaperPulpingVerified": "col:zeroInspectionPrivatePaperPulpingVerified",
    "cleanCircularPaperReturnToCircleVerified": "col:cleanCircularPaperReturnToCircleVerified",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "paperTiers": "col:paperTiers",
    "tierId": "col:tierId",
    "feedstocks": "col:feedstocks",
    "circularEndOfLifePath": "col:circularEndOfLifePath"
  },
  "id": "urn:uuid:79a81726-543c-4373-de67-768594031258",
  "type": "ThreeTierPaperLifecycleAndDisposalIntent",
  "montageType": "ThreeTierPaperLifecycleAndPrintArtsMontageV50",
  "paperLifespanTier": "TIER_2_MORTAL_LIVING_BOOKS_AND_JOURNALS",
  "targetLifespanYearsMax": 40,
  "chlorineBleachMassMg": 0,
  "plasticLaminationMassMg": 0,
  "heavyMetalInkMassMg": 0,
  "closedLoopRepulpCyclesMax": 7,
  "secondLayerConsentAndReviewBeforePromotionRequired": true,
  "livingAuthorAndSubjectActiveConsentRequired": true,
  "zeroInspectionPrivatePaperPulpingVerified": true,
  "cleanCircularPaperReturnToCircleVerified": true,
  "storageVolumeCm3": 165000,
  "transportMassMg": 58000000,
  "paperTiers": [
    {
      "tierId": "TIER_1_EPHEMERAL_DREAMING_PAPER",
      "feedstocks": [
        "GAMMA_CEREAL_STRAW_SUGARCANE_BAGACO_AND_BANANA_STEM",
        "MU_REPULPED_SCRAP_UP_TO_7_CYCLES"
      ],
      "circularEndOfLifePath": "BLIND_HYDROPULPER_OR_MU_GAMMA_COMPOST_AND_SHEET_MULCH"
    },
    {
      "tierId": "TIER_2_MORTAL_LIVING_BOOKS_AND_JOURNALS",
      "feedstocks": [
        "ETA_COPPICE_HEMP_BAMBOO_AND_RECYCLED_BAST_PULP"
      ],
      "circularEndOfLifePath": "SECOND_LAYER_CONSENT_REVIEW_OR_BLIND_HYDROPULPER_OR_CLEAN_HEARTH_TLUD_ASH"
    },
    {
      "tierId": "TIER_3_ARCHIVAL_300YR_RAG_PAPER",
      "feedstocks": [
        "NU_100PCT_LINEN_COTTON_RAG_AND_THETA_ALKALINE_BUFFER"
      ],
      "circularEndOfLifePath": "SMYTH_SEWN_300YR_ALEXANDRIA_AND_LAMBDA_ARCHIVAL_CANON"
    }
  ]
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing `ThreeTierPaperLifecycleAndPrintArtsMontageV50` (`storageVolumeCm3: 165,000 cm^3`, `transportMassMg: 58.00 kg`, `0 mg` chlorine bleach, `0 mg` plastic lamination, `0 mg` heavy-metal ink):*
  > *• **Three Lifespan Tiers:** Milling abundant Tier 1 dreaming paper (`0–2 yr` for `Delta` kids' drawing, `Alpha` sketches, `Lambda` drafts), Tier 2 mortal living books/love letters/private journals (`5–40 yr`), and Tier 3 300-year rag canons.*
  > *• **Second-Layer Consent & Review (`secondLayerConsentAndReviewBeforePromotionRequired: true`, `livingAuthorAndSubjectActiveConsentRequired: true`):** Blocks automatic immortalization of intimate letters, private records, or outdated manuals—requiring explicit living-author consent or $N \ge 3$ relevance review before Tier 2 renewal or Tier 3 promotion.*
  > *• **Back Into the Circle (`zeroInspectionPrivatePaperPulpingVerified: true`):** Unobserved `< 60 s` Blind Hydropulper returns private/outdated sheets anonymously to fresh Tier 1 pulp, alongside clean hearth/`TLUD` ash and `Scenario Mu`/`Gamma` compost."*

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

---

## 4. `v3.5` Deep-Dive Closed-World Semantic Intents (`MetrologyCalibrationAndNullParityAuditIntent` & `SocraticInquiryAndBlindPulperAuditIntent`)

Both `v3.5` intents enforce strict `@vocab: null` closed-world semantics and 64-bit signed integer SI units (`floats == []`), certifying empirical metrology/replication integrity alongside `R0`-private *Socratic Tutor* inquiry and unobserved Blind Hydropulper paper cycling.

### 4.1 `MetrologyCalibrationAndNullParityAuditIntent`

Emitted before admitting wet-lab or field observations into an $N \ge 3$ cohort and when publishing converged positive or null/negative results to the Three Sovereign Libraries and `Almanac`.

```json
{
  "@context": {
    "@vocab": null,
    "iota": "https://w3id.org/collective/v1/iota#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "iota:intentName", "@type": "xsd:string" },
    "trialRegistryId": { "@id": "iota:trialRegistryId", "@type": "xsd:string" },
    "referenceValueMg": { "@id": "iota:referenceValueMg", "@type": "xsd:integer" },
    "observedValueMg": { "@id": "iota:observedValueMg", "@type": "xsd:integer" },
    "instrumentCalibrationDriftMaxBp": { "@id": "iota:instrumentCalibrationDriftMaxBp", "@type": "xsd:integer" },
    "independentReplicationNodeCountN": { "@id": "iota:independentReplicationNodeCountN", "@type": "xsd:integer" },
    "pValueBp": { "@id": "iota:pValueBp", "@type": "xsd:integer" },
    "nullResultPublicationParityVerified": { "@id": "iota:nullResultPublicationParityVerified", "@type": "xsd:boolean" },
    "publicationProminenceWeightBp": { "@id": "iota:publicationProminenceWeightBp", "@type": "xsd:integer" },
    "dualUsePathogenOrWeaponVetoActive": { "@id": "iota:dualUsePathogenOrWeaponVetoActive", "@type": "xsd:boolean" },
    "datasetIngestionCleared": { "@id": "iota:datasetIngestionCleared", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "iota:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:iota:intent:metrology-audit-2026-114",
  "type": "iota:MetrologyCalibrationAndNullParityAuditIntent",
  "intentName": "MetrologyCalibrationAndNullParityAuditIntent",
  "trialRegistryId": "iota-trial-watershed-biochar-114",
  "referenceValueMg": 100000,
  "observedValueMg": 100032,
  "instrumentCalibrationDriftMaxBp": 3,
  "independentReplicationNodeCountN": 3,
  "pValueBp": 3400,
  "nullResultPublicationParityVerified": true,
  "publicationProminenceWeightBp": 10000,
  "dualUsePathogenOrWeaponVetoActive": true,
  "datasetIngestionCleared": true,
  "issuedEpochSec": 1796952000
}
```

### 4.2 `SocraticInquiryAndBlindPulperAuditIntent`

Emitted to verify a *Socratic Tutor* session's volatile `R0` boundary, pluggable domain simulation routing, and Three-Tier Paper Second-Layer Consent or `< 60 s` Blind Hydropulper disposal without persisting a single word of private queries or shredded pages.

```json
{
  "@context": {
    "@vocab": null,
    "iota": "https://w3id.org/collective/v1/iota#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "iota:intentName", "@type": "xsd:string" },
    "sessionAuditId": { "@id": "iota:sessionAuditId", "@type": "xsd:string" },
    "socraticInquiryOverDirectAnswersEnforced": { "@id": "iota:socraticInquiryOverDirectAnswersEnforced", "@type": "xsd:boolean" },
    "aiTeachingOrMentorReplacementForbidden": { "@id": "iota:aiTeachingOrMentorReplacementForbidden", "@type": "xsd:boolean" },
    "oasisSingleGodToolMythRejected": { "@id": "iota:oasisSingleGodToolMythRejected", "@type": "xsd:boolean" },
    "l7OpenSourceAndFreeToolPreferenceEnforced": { "@id": "iota:l7OpenSourceAndFreeToolPreferenceEnforced", "@type": "xsd:boolean" },
    "studentQueryR0PrivateVerified": { "@id": "iota:studentQueryR0PrivateVerified", "@type": "xsd:boolean" },
    "zeroNodeOrPeerTranscriptPersistenceVerified": { "@id": "iota:zeroNodeOrPeerTranscriptPersistenceVerified", "@type": "xsd:boolean" },
    "secondLayerConsentAndReviewBeforePromotionRequired": { "@id": "iota:secondLayerConsentAndReviewBeforePromotionRequired", "@type": "xsd:boolean" },
    "zeroInspectionPrivatePaperPulpingVerified": { "@id": "iota:zeroInspectionPrivatePaperPulpingVerified", "@type": "xsd:boolean" },
    "blindPulperCycleMaxSec": { "@id": "iota:blindPulperCycleMaxSec", "@type": "xsd:integer" },
    "issuedEpochSec": { "@id": "iota:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:iota:intent:socratic-pulper-audit-2026-208",
  "type": "iota:SocraticInquiryAndBlindPulperAuditIntent",
  "intentName": "SocraticInquiryAndBlindPulperAuditIntent",
  "sessionAuditId": "socratic-pulper-check-208",
  "socraticInquiryOverDirectAnswersEnforced": true,
  "aiTeachingOrMentorReplacementForbidden": true,
  "oasisSingleGodToolMythRejected": true,
  "l7OpenSourceAndFreeToolPreferenceEnforced": true,
  "studentQueryR0PrivateVerified": true,
  "zeroNodeOrPeerTranscriptPersistenceVerified": true,
  "secondLayerConsentAndReviewBeforePromotionRequired": true,
  "zeroInspectionPrivatePaperPulpingVerified": true,
  "blindPulperCycleMaxSec": 48,
  "issuedEpochSec": 1796952300
}
```

---

## 5. `v3.6` ***Episteme*** (`Iota + Kappa`) Cross-Border Bridge Intents (`LENS-IOTA-EPISTEME`, `/l6/iota/episteme`)

### 5.1 `EpistemeCrossBorderReplicationAndPriorArtIntent` (`@vocab: null`, Zero-Float)
```json
{
  "@context": {
    "@vocab": null,
    "iota": "https://w3id.org/collective/v1/iota#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "iota:intentId",
    "intentType": "iota:intentType",
    "lensId": "iota:lensId",
    "upstreamSourceLens": "iota:upstreamSourceLens",
    "existingInquiryAndCraftLensesPreserved": { "@id": "iota:existingInquiryAndCraftLensesPreserved", "@type": "xsd:boolean" },
    "independentReplicationNodeCount": { "@id": "iota:independentReplicationNodeCount", "@type": "xsd:integer" },
    "metrologyCalibrationDriftMaxBp": { "@id": "iota:metrologyCalibrationDriftMaxBp", "@type": "xsd:integer" },
    "negativeResultsPublishedOpenly": { "@id": "iota:negativeResultsPublishedOpenly", "@type": "xsd:boolean" },
    "defensivePriorArtTimestamped": { "@id": "iota:defensivePriorArtTimestamped", "@type": "xsd:boolean" },
    "fpicAndSisgenBiopiracyShieldVerified": { "@id": "iota:fpicAndSisgenBiopiracyShieldVerified", "@type": "xsd:boolean" },
    "dualUseWeaponsOrRestrictedTechBanned": { "@id": "iota:dualUseWeaponsOrRestrictedTechBanned", "@type": "xsd:boolean" }
  },
  "intentId": "urn:uuid:c9360310-9d34-4e1c-b301-990011223301",
  "intentType": "EpistemeCrossBorderReplicationAndPriorArtIntent",
  "lensId": "LENS-IOTA-EPISTEME",
  "upstreamSourceLens": "EPISTEMIC_LAB_NOTEBOOK_AND_REPLICATION_WORKBENCH",
  "existingInquiryAndCraftLensesPreserved": true,
  "independentReplicationNodeCount": 3,
  "metrologyCalibrationDriftMaxBp": 25,
  "negativeResultsPublishedOpenly": true,
  "defensivePriorArtTimestamped": true,
  "fpicAndSisgenBiopiracyShieldVerified": true,
  "dualUseWeaponsOrRestrictedTechBanned": true
}
```

### 5.2 `EpistemePortableGuildmarkAndTechneBridgeIntent` (`@vocab: null`, Zero-Float)
```json
{
  "@context": {
    "@vocab": null,
    "iota": "https://w3id.org/collective/v1/iota#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "iota:intentId",
    "intentType": "iota:intentType",
    "lensId": "iota:lensId",
    "upstreamCredentialLens": "iota:upstreamCredentialLens",
    "downstreamLaborBridgeLens": "iota:downstreamLaborBridgeLens",
    "bbsPlusZeroKnowledgeSelectiveDisclosureVerified": { "@id": "iota:bbsPlusZeroKnowledgeSelectiveDisclosureVerified", "@type": "xsd:boolean" },
    "crossBorderCredentialR0PiiBytes": { "@id": "iota:crossBorderCredentialR0PiiBytes", "@type": "xsd:integer" },
    "credentialRentOrTuitionFeeBcc": { "@id": "iota:credentialRentOrTuitionFeeBcc", "@type": "xsd:integer" },
    "l7StatutoryLicenseImpersonationBanned": { "@id": "iota:l7StatutoryLicenseImpersonationBanned", "@type": "xsd:boolean" },
    "l7PriorLearningBridgeExportEnabled": { "@id": "iota:l7PriorLearningBridgeExportEnabled", "@type": "xsd:boolean" }
  },
  "intentId": "urn:uuid:c9360310-9d34-4e1c-b302-990011223302",
  "intentType": "EpistemePortableGuildmarkAndTechneBridgeIntent",
  "lensId": "LENS-IOTA-EPISTEME",
  "upstreamCredentialLens": "LENS-KAPPA-GUILDMARK",
  "downstreamLaborBridgeLens": "LENS-PI-TECHNE",
  "bbsPlusZeroKnowledgeSelectiveDisclosureVerified": true,
  "crossBorderCredentialR0PiiBytes": 0,
  "credentialRentOrTuitionFeeBcc": 0,
  "l7StatutoryLicenseImpersonationBanned": true,
  "l7PriorLearningBridgeExportEnabled": true
}
```
