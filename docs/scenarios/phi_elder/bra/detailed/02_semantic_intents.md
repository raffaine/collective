# Módulo 02: Intenções Semânticas JSON-LD Canônicas da Camada 6 & Montagens Trans-Cenários — Cenário Fi (`SCN-PHI-ELDER`)

* **Cenário:** Cenário Fi — Envelhecimento Digno, Sábios Eméritos Sem Decaimento & Santuário de Vigília Paliativa (`SCN-PHI-ELDER`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções JSON-LD de Domínio da Camada 6 (`@vocab: null`, `floats == []`)

### 1.1 `ElderStewardshipAndWisdomIntent` & `LongHorizonMemoryConsultation` (Domínio A — `PhiIntergenerationalCourtyardAndEmeritusNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "emeritusStandingTier": "col:emeritusStandingTier",
    "wisdomDecayRateBp": "col:wisdomDecayRateBp",
    "coerciveCommandRankBp": "col:coerciveCommandRankBp",
    "apprenticeshipLearningBoostBp": "col:apprenticeshipLearningBoostBp",
    "longHorizonConsultationTopic": "col:longHorizonConsultationTopic",
    "singleCaregiverWeeklyLoadMaxBp": "col:singleCaregiverWeeklyLoadMaxBp",
    "actualPeakCaregiverWeeklyLoadBp": "col:actualPeakCaregiverWeeklyLoadBp",
    "domesticCareTokenMintingBp": "col:domesticCareTokenMintingBp",
    "opticalCameraAndContinuousMicCount": "col:opticalCameraAndContinuousMicCount",
    "mmWaveFallReflexDispatchMaxMs": "col:mmWaveFallReflexDispatchMaxMs",
    "suiteHydronicFloorTargetMk": "col:suiteHydronicFloorTargetMk",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:f1a2b3c4-5d6e-4789-9a01-112233445501",
  "intentType": "ElderStewardshipAndWisdomIntent",
  "nodeClass": "PhiIntergenerationalCourtyardAndEmeritusNode",
  "emeritusStandingTier": "T4_EMERITUS_SAGE",
  "wisdomDecayRateBp": 0,
  "coerciveCommandRankBp": 0,
  "apprenticeshipLearningBoostBp": 3500,
  "longHorizonConsultationTopic": "FIFTY_YEAR_CREEK_FLOODPLAIN_MEMORY_AND_ANGICO_TIMBER_JOINERY_ARCHIVE",
  "singleCaregiverWeeklyLoadMaxBp": 2000,
  "actualPeakCaregiverWeeklyLoadBp": 1450,
  "domesticCareTokenMintingBp": 0,
  "opticalCameraAndContinuousMicCount": 0,
  "mmWaveFallReflexDispatchMaxMs": 500,
  "suiteHydronicFloorTargetMk": 295150,
  "storageVolumeCm3": 380000,
  "transportMassMg": 42000000
}
```

### 1.2 `CommunalElderComfortAndMobilitySignalIntent` (Coleta Cega $k \ge 5$ de Necessidades do Idoso — `AnonymousElderCareAndMobilityAppetiteLeaseV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "leaseType": "col:leaseType",
    "requestedComfortAndMobilitySupport": "col:requestedComfortAndMobilitySupport",
    "anonymitySetMinimumK": "col:anonymitySetMinimumK",
    "actualAnonymitySetK": "col:actualAnonymitySetK",
    "elderDiagnosisToPublicIdentityLinked": "col:elderDiagnosisToPublicIdentityLinked",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:f2b3c4d5-6e7f-4890-8b12-223344556602",
  "intentType": "CommunalElderComfortAndMobilitySignalIntent",
  "nodeClass": "PhiIntergenerationalCourtyardAndEmeritusNode",
  "leaseType": "AnonymousElderCareAndMobilityAppetiteLeaseV50",
  "requestedComfortAndMobilitySupport": "COURTYARD_HYDROTHERAPY_PT_OT_VISITS_CUSTOM_GRAB_BARS_AND_AFTERNOON_STORY_TEA",
  "anonymitySetMinimumK": 5,
  "actualAnonymitySetK": 14,
  "elderDiagnosisToPublicIdentityLinked": false,
  "storageVolumeCm3": 145000,
  "transportMassMg": 28500000
}
```

### 1.3 `AdvanceDirectiveAndHospiceIntent` (Domínio B — `PhiUnmediatedHospiceAndMemorialGroveNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "advanceDirectiveStandard": "col:advanceDirectiveStandard",
    "chosenKinHealthcareProxyScenario": "col:chosenKinHealthcareProxyScenario",
    "unmediatedHospiceVigilLatchActive": "col:unmediatedHospiceVigilLatchActive",
    "nonPalliativeTelemetryBitrateBps": "col:nonPalliativeTelemetryBitrateBps",
    "ecologicalBodyReturnMethod": "col:ecologicalBodyReturnMethod",
    "formaldehydeAndToxicEmbalmingMg": "col:formaldehydeAndToxicEmbalmingMg",
    "terramationThermophilicPeakMinMk": "col:terramationThermophilicPeakMinMk",
    "memorialGroveScenario": "col:memorialGroveScenario",
    "wisdomAnchorContinuityScenario": "col:wisdomAnchorContinuityScenario",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:f3c4d5e6-7f80-4901-9c23-334455667703",
  "intentType": "AdvanceDirectiveAndHospiceIntent",
  "nodeClass": "PhiUnmediatedHospiceAndMemorialGroveNode",
  "advanceDirectiveStandard": "RICARDIAN_POLST_AND_CFM_1995_2012_LIVING_WILL",
  "chosenKinHealthcareProxyScenario": "SCN-OMICRON-KINSHIP",
  "unmediatedHospiceVigilLatchActive": true,
  "nonPalliativeTelemetryBitrateBps": 0,
  "ecologicalBodyReturnMethod": "NATURAL_ORGANIC_REDUCTION_TERRAMATION_IN_ETA_MEMORIAL_COPPICE_GROVE",
  "formaldehydeAndToxicEmbalmingMg": 0,
  "terramationThermophilicPeakMinMk": 328150,
  "memorialGroveScenario": "SCN-ETA-COPPICE",
  "wisdomAnchorContinuityScenario": "SCN-OMEGA-DECOUPLING",
  "storageVolumeCm3": 920000,
  "transportMassMg": 310000000
}
```

---

## 2. Montagens Canônicas de Intenções Trans-Cenários (`storageVolumeCm3`, `transportMassMg`)

### 2.1 Montagem 1: `IntergenerationalCourtyardAndEmeritusCareMontageV50` (*De Suítes Térreas Acessíveis, Apoios de Mobilidade Sob Medida & Pátios Compartilhados com as Crianças à Sabedoria Emérita Sem Decaimento & Cuidado Rotativo $\le 2.000\,\mathrm{bp}$*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "upstreamScenarios": "col:upstreamScenarios",
    "coreNode": "col:coreNode",
    "downstreamScenarios": "col:downstreamScenarios",
    "emeritusStandingTier": "col:emeritusStandingTier",
    "wisdomDecayRateBp": "col:wisdomDecayRateBp",
    "coerciveCommandRankBp": "col:coerciveCommandRankBp",
    "singleCaregiverWeeklyLoadMaxBp": "col:singleCaregiverWeeklyLoadMaxBp",
    "opticalCameraAndContinuousMicCount": "col:opticalCameraAndContinuousMicCount",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:f4d5e6f7-8091-4012-ad34-445566778804",
  "montageType": "IntergenerationalCourtyardAndEmeritusCareMontageV50",
  "upstreamScenarios": [
    "SCN-XI-ARCHITECTURE",
    "SCN-ZETA-LODGING",
    "SCN-ALPHA-FABRICATION",
    "SCN-NU-TEXTILES",
    "SCN-GAMMA-KITCHEN",
    "SCN-BETA-TRANSIT"
  ],
  "coreNode": "PhiIntergenerationalCourtyardAndEmeritusNode",
  "downstreamScenarios": [
    "SCN-DELTA-CHILDCARE",
    "SCN-KAPPA-APPRENTICESHIP",
    "SCN-IOTA-EPISTEMIC",
    "SCN-ETA-COPPICE",
    "SCN-UPSILON-SHOCK",
    "SCN-SIGMA-BURNOUT",
    "SCN-CHI-PARAMEDIC"
  ],
  "emeritusStandingTier": "T4_EMERITUS_SAGE",
  "wisdomDecayRateBp": 0,
  "coerciveCommandRankBp": 0,
  "singleCaregiverWeeklyLoadMaxBp": 2000,
  "opticalCameraAndContinuousMicCount": 0,
  "storageVolumeCm3": 640000,
  "transportMassMg": 115000000
}
```

### 2.2 Montagem 2: `UnmediatedHospiceVigilToMemorialGroveMontageV50` (*Do Testamento Vital com Parentesco Escolhido & Vigília Paliativa Domiciliar 100% Não-Mediada a Mortalhas de Linho Zero-Formol, Terramação no Bosque Memorial & Memórias em Papel de Trapo de 300 Anos*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "montageId": "col:montageId",
    "montageType": "col:montageType",
    "upstreamScenarios": "col:upstreamScenarios",
    "coreNode": "col:coreNode",
    "downstreamScenarios": "col:downstreamScenarios",
    "unmediatedHospiceVigilLatchActive": "col:unmediatedHospiceVigilLatchActive",
    "formaldehydeAndToxicEmbalmingMg": "col:formaldehydeAndToxicEmbalmingMg",
    "terramationThermophilicPeakMinMk": "col:terramationThermophilicPeakMinMk",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:f5e6f708-9102-4123-be45-556677889905",
  "montageType": "UnmediatedHospiceVigilToMemorialGroveMontageV50",
  "upstreamScenarios": [
    "SCN-OMICRON-KINSHIP",
    "SCN-CHI-PARAMEDIC",
    "SCN-LAMBDA-CULTURAL",
    "SCN-BETA-TRANSIT",
    "SCN-NU-TEXTILES"
  ],
  "coreNode": "PhiUnmediatedHospiceAndMemorialGroveNode",
  "downstreamScenarios": [
    "SCN-ETA-COPPICE",
    "SCN-IOTA-EPISTEMIC",
    "SCN-OMEGA-DECOUPLING"
  ],
  "unmediatedHospiceVigilLatchActive": true,
  "formaldehydeAndToxicEmbalmingMg": 0,
  "terramationThermophilicPeakMinMk": 328150,
  "storageVolumeCm3": 980000,
  "transportMassMg": 340000000
}
```

### 2.3 Montagem 3: `HearthstoneLivingWillBereavementAndMemorialMontageV50` & `HearthstoneLivingWillAndBereavementCocoonIntent` (*`LENS-PHI-HEARTHSTONE` Testamento Vital, Sucessão de Animais Companheiros, Memória Oral sob Segunda Camada de Consentimento, Casulo de Luto de 40 Dias & Bosque Memorial*)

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
    "bereavementCocoonDurationS": "col:bereavementCocoonDurationS",
    "domesticCareTokenMinting": "col:domesticCareTokenMinting",
    "predatoryFuneralDebtBanned": "col:predatoryFuneralDebtBanned",
    "formaldehydeAndToxicEmbalmingMg": "col:formaldehydeAndToxicEmbalmingMg",
    "companionAnimalSuccessionDesignatedVerified": "col:companionAnimalSuccessionDesignatedVerified",
    "posthumousRightToDestroyDataAndPaperHonored": "col:posthumousRightToDestroyDataAndPaperHonored",
    "secondLayerConsentAndReviewBeforePromotionRequired": "col:secondLayerConsentAndReviewBeforePromotionRequired",
    "livingAuthorAndSubjectActiveConsentRequired": "col:livingAuthorAndSubjectActiveConsentRequired",
    "zeroInspectionPrivatePaperPulpingVerified": "col:zeroInspectionPrivatePaperPulpingVerified",
    "unmediatedRemembranceVigilGuaranteed": "col:unmediatedRemembranceVigilGuaranteed",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "posthumousDispositionManifest": "col:posthumousDispositionManifest"
  },
  "id": "urn:uuid:f92a3b4c-3546-4567-f289-990011223309",
  "type": "HearthstoneLivingWillAndBereavementCocoonIntent",
  "montageType": "HearthstoneLivingWillBereavementAndMemorialMontageV50",
  "lensId": "LENS-PHI-HEARTHSTONE",
  "lensRoute": "/l6/phi/hearthstone",
  "bereavementCocoonDurationS": 3456000,
  "domesticCareTokenMinting": 0,
  "predatoryFuneralDebtBanned": true,
  "formaldehydeAndToxicEmbalmingMg": 0,
  "companionAnimalSuccessionDesignatedVerified": true,
  "posthumousRightToDestroyDataAndPaperHonored": true,
  "secondLayerConsentAndReviewBeforePromotionRequired": true,
  "livingAuthorAndSubjectActiveConsentRequired": true,
  "zeroInspectionPrivatePaperPulpingVerified": true,
  "unmediatedRemembranceVigilGuaranteed": true,
  "storageVolumeCm3": 980000,
  "transportMassMg": 340000000,
  "posthumousDispositionManifest": [
    "OMICRON_CHOSEN_KIN_MEDICAL_PROXY_AND_COMPANION_ANIMAL_SUCCESSION",
    "IOTA_MU_BLIND_HYDROPULPER_AND_R0_POCKET_DRIVE_ZEROIZATION_FOR_PRIVATE_PAPERS",
    "LAMBDA_IOTA_SECOND_LAYER_CONSENTED_ORAL_HISTORY_AND_TIER_2_FAMILY_CHAPBOOK",
    "SIGMA_40_DAY_DUAL_FREEZE_BEREAVEMENT_COCOON_AND_ETA_MEMORIAL_COPPICE_TREE"
  ]
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando `HearthstoneLivingWillBereavementAndMemorialMontageV50` via ***Hearthstone*** (`LENS-PHI-HEARTHSTONE`, `/l6/phi/hearthstone`, `bereavementCocoonDurationS: 3.456.000 s` / `40 dias`, `domesticCareTokenMinting: 0` no Livro-Contábil, `predatoryFuneralDebtBanned: true`, `formaldehydeAndToxicEmbalmingMg: 0`):*
  > *• **Testamento Vital & Animais Companheiros:** Honrando procuradores de parentesco escolhido (`Cenário Ômicron`), guarda pré-designada de animais companheiros (`companionAnimalSuccessionDesignatedVerified: true`) e direito póstumo de destruição para drives $R_0$ e diários/cartas de amor Nível 2 no Hidropolpador Cego de `< 60 s` (`zeroInspectionPrivatePaperPulpingVerified: true`).*
  > *• **Memória Oral & Casulo de Luto de 40 Dias:** Aplicando segunda camada de consentimento vivo a toda história oral antes da publicação em `Lambda`/`Iota`, envolvendo enlutados em 40 dias de Licença-Luto `Sigma` + marmitas `Gama`, realizando vigília acústica não-mediada `Lambda` e plantando árvore nativa viva no Bosque Memorial do `Cenário Eta`."*

---

## 3. Intenções do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`)

### 3.1 `NodeGenesisIntent` (Via A `LOCAL_MESH_SEED`, Via B `LEGACY_BEACON_BOOTSTRAP` & Santuário da Via 4 para Idosos e Cuidados Paliativos `R0_GUEST`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "scenarioId": "col:scenarioId",
    "supportedGenesisPathways": "col:supportedGenesisPathways",
    "activeBootstrapPathway": "col:activeBootstrapPathway",
    "franchisePackageCid": "col:franchisePackageCid",
    "peeredParentNodes": "col:peeredParentNodes",
    "pathway4SanctuaryPass": "col:pathway4SanctuaryPass",
    "pathway4GuestScope": "col:pathway4GuestScope",
    "initialStewardCountNs": "col:initialStewardCountNs",
    "initialServedElderCountNp": "col:initialServedElderCountNp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:f6f70819-0213-4234-cf56-667788990006",
  "intentType": "NodeGenesisIntent",
  "scenarioId": "SCN-PHI-ELDER",
  "supportedGenesisPathways": [
    "LOCAL_MESH_SEED",
    "LEGACY_BEACON_BOOTSTRAP"
  ],
  "activeBootstrapPathway": "LOCAL_MESH_SEED",
  "franchisePackageCid": "b3:phi-elder-courtyard-emeritus-and-hospice-sanctuary-franchise-v33",
  "peeredParentNodes": [
    "ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode",
    "ZetaAcousticSanctuaryAndBathhouseNode",
    "DeltaMultiAgePlayAndSomaticChildcareNode",
    "EtaSyntropicCoppiceAndMycelialBiocharNode"
  ],
  "pathway4SanctuaryPass": "AnonymousElderAndPalliativeSanctuaryPassV50",
  "pathway4GuestScope": "R0_GUEST",
  "initialStewardCountNs": 8,
  "initialServedElderCountNp": 16,
  "storageVolumeCm3": 1450000,
  "transportMassMg": 480000000
}
```

### 3.2 `NodeEvolutionIntent` (Escala, Adequação de Atendimento em 5 Pilares $\mathcal{F}_{\mathrm{node}}$ & Libertação de Hardware Estágio I$\to$III)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClasses": "col:nodeClasses",
    "previousStewardCountNs": "col:previousStewardCountNs",
    "updatedStewardCountNs": "col:updatedStewardCountNs",
    "intentServingFitnessBp": "col:intentServingFitnessBp",
    "fitnessPillarBreakdownBp": "col:fitnessPillarBreakdownBp",
    "hardwareLiberationStage": "col:hardwareLiberationStage",
    "layer7DependencyIndexBp": "col:layer7DependencyIndexBp",
    "oasisCanarySimulationTicks": "col:oasisCanarySimulationTicks",
    "envelopingLeaseType": "col:envelopingLeaseType",
    "acousticQuietCeilingMaxCb": "col:acousticQuietCeilingMaxCb",
    "suiteHydronicFloorTargetMk": "col:suiteHydronicFloorTargetMk"
  },
  "intentId": "urn:uuid:f708192a-1324-4345-d067-778899001107",
  "intentType": "NodeEvolutionIntent",
  "nodeClasses": [
    "PhiIntergenerationalCourtyardAndEmeritusNode",
    "PhiUnmediatedHospiceAndMemorialGroveNode"
  ],
  "previousStewardCountNs": 8,
  "updatedStewardCountNs": 24,
  "intentServingFitnessBp": 9690,
  "fitnessPillarBreakdownBp": {
    "p1EmeritusWisdomAndLongHorizonConsultCompletionBp": 9850,
    "p2RotationalCareDispersionUnder2000BpComplianceBp": 9700,
    "p3ZeroOpticalMmWaveSub500MsFallSafetyBp": 9650,
    "p4UnmediatedHospiceAndZeroFormaldehydeTerramationBp": 9600,
    "p5IntergenerationalCourtyardAndPathway4SanctuaryBp": 9550
  },
  "hardwareLiberationStage": "STAGE_III_NATIVE_OPEN_SPEC_ZERO_STAT_LIBERATION",
  "layer7DependencyIndexBp": 0,
  "oasisCanarySimulationTicks": 10000,
  "envelopingLeaseType": "EnvelopingBoundaryLeaseV50",
  "acousticQuietCeilingMaxCb": 4000,
  "suiteHydronicFloorTargetMk": 295150
}
```

### 3.3 `NodeDecommissionIntent` (Sequência de Terminação Limpa em 6 Portões com Zero Interrupção de Cuidado & Conservação Perpétua do Bosque Memorial)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "decommissionMode": "col:decommissionMode",
    "gate1ActiveElderAndHospiceContinuityHandoverVerified": "col:gate1ActiveElderAndHospiceContinuityHandoverVerified",
    "gate2AssistiveEndowmentAndMemorialGrovePerpetualEasementVerified": "col:gate2AssistiveEndowmentAndMemorialGrovePerpetualEasementVerified",
    "gate3EmeritusOralHistoryAndBbsPlusCredentialExportVerified": "col:gate3EmeritusOralHistoryAndBbsPlusCredentialExportVerified",
    "gate4BccLedgerSettlementZeroBalanceVerified": "col:gate4BccLedgerSettlementZeroBalanceVerified",
    "gate5EnvelopingBoundaryLeaseReleaseVerified": "col:gate5EnvelopingBoundaryLeaseReleaseVerified",
    "gate6Layer7FiatPhiZeroAndKmsKeyZeroizationMaxMs": "col:gate6Layer7FiatPhiZeroAndKmsKeyZeroizationMaxMs",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:f8192a3b-2435-4456-e178-889900112208",
  "intentType": "NodeDecommissionIntent",
  "decommissionMode": "CELLULAR_NODE_MERGER",
  "gate1ActiveElderAndHospiceContinuityHandoverVerified": true,
  "gate2AssistiveEndowmentAndMemorialGrovePerpetualEasementVerified": true,
  "gate3EmeritusOralHistoryAndBbsPlusCredentialExportVerified": true,
  "gate4BccLedgerSettlementZeroBalanceVerified": true,
  "gate5EnvelopingBoundaryLeaseReleaseVerified": true,
  "gate6Layer7FiatPhiZeroAndKmsKeyZeroizationMaxMs": 42,
  "storageVolumeCm3": 2100000,
  "transportMassMg": 690000000
}
```

---

## 4. Intenções Semânticas em Mundo Fechado `v3.5` (`EmeritusSagehoodAndCarePodAuditIntent` e `HearthstoneHospiceAndBereavementAuditIntent`)

Ambas as intenções `v3.5` impõem semântica estrita em mundo fechado (`@vocab: null`) e unidades SI inteiras de 64 bits (`floats == []`), certificando segurança mmWave sem câmera e dispersão do círculo de cuidado ao lado de vigílias não-mediadas e Casulos de Luto de 40 dias.

### 4.1 `EmeritusSagehoodAndCarePodAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "phi": "https://w3id.org/collective/v1/phi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "phi:intentName", "@type": "xsd:string" },
    "elderPodId": { "@id": "phi:elderPodId", "@type": "xsd:string" },
    "carePodActiveStewardCount": { "@id": "phi:carePodActiveStewardCount", "@type": "xsd:integer" },
    "weeklyTotalCareHours": { "@id": "phi:weeklyTotalCareHours", "@type": "xsd:integer" },
    "maxSingleCaregiverHours": { "@id": "phi:maxSingleCaregiverHours", "@type": "xsd:integer" },
    "singleCaregiverMaxLoadShareBp": { "@id": "phi:singleCaregiverMaxLoadShareBp", "@type": "xsd:integer" },
    "opticalCameraAndContinuousMicCount": { "@id": "phi:opticalCameraAndContinuousMicCount", "@type": "xsd:integer" },
    "mmWaveFallAlertLatencyMaxMs": { "@id": "phi:mmWaveFallAlertLatencyMaxMs", "@type": "xsd:integer" },
    "wisdomDecayRateBp": { "@id": "phi:wisdomDecayRateBp", "@type": "xsd:integer" },
    "coerciveCommandRankBp": { "@id": "phi:coerciveCommandRankBp", "@type": "xsd:integer" },
    "issuedEpochSec": { "@id": "phi:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:phi:intent:carepod-audit-2026-019",
  "type": "phi:EmeritusSagehoodAndCarePodAuditIntent",
  "intentName": "EmeritusSagehoodAndCarePodAuditIntent",
  "elderPodId": "phi-courtyard-pod-south-019",
  "carePodActiveStewardCount": 6,
  "weeklyTotalCareHours": 35,
  "maxSingleCaregiverHours": 6,
  "singleCaregiverMaxLoadShareBp": 1715,
  "opticalCameraAndContinuousMicCount": 0,
  "mmWaveFallAlertLatencyMaxMs": 240,
  "wisdomDecayRateBp": 0,
  "coerciveCommandRankBp": 0,
  "issuedEpochSec": 1796969700
}
```

### 4.2 `HearthstoneHospiceAndBereavementAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "phi": "https://w3id.org/collective/v1/phi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "phi:intentName", "@type": "xsd:string" },
    "hearthstoneRecordId": { "@id": "phi:hearthstoneRecordId", "@type": "xsd:string" },
    "unmediatedHospiceVigilLatchActive": { "@id": "phi:unmediatedHospiceVigilLatchActive", "@type": "xsd:boolean" },
    "bereavementCocoonDurationS": { "@id": "phi:bereavementCocoonDurationS", "@type": "xsd:integer" },
    "formaldehydeAndToxicEmbalmingMg": { "@id": "phi:formaldehydeAndToxicEmbalmingMg", "@type": "xsd:integer" },
    "predatoryFuneralDebtBanned": { "@id": "phi:predatoryFuneralDebtBanned", "@type": "xsd:boolean" },
    "posthumousRightToDestroyDataAndPaperHonored": { "@id": "phi:posthumousRightToDestroyDataAndPaperHonored", "@type": "xsd:boolean" },
    "companionAnimalSuccessionDesignatedVerified": { "@id": "phi:companionAnimalSuccessionDesignatedVerified", "@type": "xsd:boolean" },
    "secondLayerConsentAndReviewBeforePromotionRequired": { "@id": "phi:secondLayerConsentAndReviewBeforePromotionRequired", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "phi:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:phi:intent:hearthstone-audit-2026-063",
  "type": "phi:HearthstoneHospiceAndBereavementAuditIntent",
  "intentName": "HearthstoneHospiceAndBereavementAuditIntent",
  "hearthstoneRecordId": "phi-hearthstone-grove-063",
  "unmediatedHospiceVigilLatchActive": true,
  "bereavementCocoonDurationS": 3456000,
  "formaldehydeAndToxicEmbalmingMg": 0,
  "predatoryFuneralDebtBanned": true,
  "posthumousRightToDestroyDataAndPaperHonored": true,
  "companionAnimalSuccessionDesignatedVerified": true,
  "secondLayerConsentAndReviewBeforePromotionRequired": true,
  "issuedEpochSec": 1796970000
}
```
