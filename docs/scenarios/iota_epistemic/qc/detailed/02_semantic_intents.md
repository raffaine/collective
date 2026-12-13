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

### 2.4 Montage 4 : `SocraticTutorToGuildmarkLearningMontageV50` & `SocraticKnowledgeExplorationIntent` (*`LENS-IOTA-SOCRATIC-TUTOR` Enquête numérique multilingue $\to$ Simulateurs de domaine enfichables / Passerelle `Scénario Zero` $\to$ Relais sans fuite vers `Sceau de Guilde` (*Guildmark*) du `Scénario Kappa`*)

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
* **Lecture déterministe Étape 4 (FR-CA) :**
  > *« Ouverture de ***Tuteur Socratique*** (`LENS-IOTA-SOCRATIC-TUTOR`, `/l6/iota/socratic-tutor`, `SocraticTutorToGuildmarkLearningMontageV50`) :*
  > *• **Étoile polaire (`socraticInquiryOverDirectAnswersEnforced: true`, `aiTeachingOrMentorReplacementForbidden: true`) :** Explore les connaissances numériques d'Alexandrie (`Érudit`, `BAnQ`, manuels ouverts) dans votre langue maternelle en provoquant l'enquête, les contre-questions et les citations exactes au paragraphe — sans jamais prétendre enseigner ni remplacer un mentor humain.*
  > *• **Outils de répétition enfichables (`oasisSingleGodToolMythRejected: true`) :** Démarre des simulateurs adaptés à la discipline en local, commande les outils manquants via le `Scénario Zero` et se replie vers la Couche 7 en privilégiant d'abord les modèles et outils libres et gratuits (sans exclure un outil commercial en bac à sable au besoin).*
  > *• **Vie privée $R_0$ (`Loi 25`) & Pont vers `Sceau de Guilde` (*Guildmark*) :** Toutes les transcriptions de curiosité demeurent strictement en RAM locale $R_0$ ou sur clé personnelle (`0` persistance sur le nœud, `0` écriture flash sur cellulaire), avec un relais sans aucune fuite vers ***Sceau de Guilde*** du `Scénario Kappa` (`/l6/kappa/guildmark`). »*

### 2.5 Montage 5 : `ThreeTierPaperLifecycleAndPrintArtsMontageV50` & `ThreeTierPaperLifecycleAndDisposalIntent` (*Papier de rêverie éphémère de Niveau 1, Livres et lettres mortels de Niveau 2 avec consentement/révision de deuxième couche & Papier de chiffons 300 ans de Niveau 3 retournant proprement dans le cercle*)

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
* **Lecture déterministe Étape 4 (FR-CA) :**
  > *« Exécution de `ThreeTierPaperLifecycleAndPrintArtsMontageV50` (`storageVolumeCm3 : 165 000 cm^3`, `transportMassMg : 58,00 kg`, `0 mg` de blanchiment au chlore, `0 mg` de plastification, `0 mg` d'encre aux métaux lourds) :*
  > *• **Trois niveaux de durée de vie :** Fabrication abondante de papier de rêverie de Niveau 1 (`0–2 ans` pour les dessins d'enfants `Delta`, croquis `Alfa`, brouillons `Lambda`), de livres vivants/lettres d'amour/carnets privés mortels de Niveau 2 (`5–40 ans`) et de canons de chiffons d'archive 300 ans de Niveau 3 (normes `BAnQ`).*
  > *• **Deuxième couche de consentement et de révision (`secondLayerConsentAndReviewBeforePromotionRequired: true`, `livingAuthorAndSubjectActiveConsentRequired: true`) :** Bloque l'immortalisation automatique des lettres intimes, dossiers privés ou manuels périmés — exigeant le consentement explicite de l'auteur vivant ou une révision $N \ge 3$ de pertinence avant tout renouvellement de Niveau 2 ou promotion au Niveau 3.*
  > *• **Retour dans le cercle (`zeroInspectionPrivatePaperPulpingVerified: true`) :** L'**Hydropulpeur Aveugle** non observé (`< 60 s`) retourne anonymement les feuilles privées ou périmées en pâte fraîche de Niveau 1, aux côtés des cendres propres de poêle/`TLUD` et du compost `Scénario Mu`/`Gamma`. »*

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

---

## 4. Intentions Sémantiques en Monde Fermé `v3.5` (`MetrologyCalibrationAndNullParityAuditIntent` & `SocraticInquiryAndBlindPulperAuditIntent`)

Les deux intentions `v3.5` imposent une sémantique stricte en monde fermé (`@vocab: null`) et des unités SI entières 64 bits (`floats == []`), certifiant l'intégrité métrologique/réplicative ainsi que l'exploration *Socratic Tutor* privée en `R0` et le recyclage anonyme au Pulpeur Aveugle.

### 4.1 `MetrologyCalibrationAndNullParityAuditIntent`

Émise avant d'admettre des observations de laboratoire ou de terrain dans une cohorte $N \ge 3$ et lors de la publication de résultats convergents positifs ou nuls/négatifs vers les Trois Bibliothèques Souveraines et `Almanac`.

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

Émise pour vérifier la frontière volatile `R0` d'une session *Socratic Tutor*, le routage des simulateurs spécialisés et le Consentement de Deuxième Couche ou la mise en pâte `< 60 s` du Pulpeur Aveugle sans persister un seul mot des requêtes privées ou feuilles détruites.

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

## 5. Intentions `v3.6` d'***Épistémè*** (`Iota + Kappa`) — Pont Transfrontalier (`LENS-IOTA-EPISTEME`, `/l6/iota/episteme`)

### 5.1 `EpistemeCrossBorderReplicationAndPriorArtIntent` (`@vocab: null`, Zéro Flottant)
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
  "intentId": "urn:uuid:c9360310-9d34-4e1c-b301-990011223321",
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

### 5.2 `EpistemePortableGuildmarkAndTechneBridgeIntent` (`@vocab: null`, Zéro Flottant)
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
  "intentId": "urn:uuid:c9360310-9d34-4e1c-b302-990011223322",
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
