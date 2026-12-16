# Módulo 02: Intenções Semânticas Canônicas de Camada 6 e Payloads JSON-LD Zero-Float — Cenário Qui (`SCN-CHI-PARAMEDIC`)

* **Cenário:** Cenário Qui — Triagem Clínica Zero-LLM, Atenção Primária, Luta Antimanicomial e Farmacopeia Aberta (`SCN-CHI-PARAMEDIC`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções Operacionais do Domínio A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`)

### 1.1 `EmergencyTraumaDispatchIntent` (Alerta Classe 1 Zero-LLM `< 500 ms` e Chegada à Cabeceira `< 180 s`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "nodeDomainArchetype": "col:nodeDomainArchetype",
    "triggerHardwareSource": "col:triggerHardwareSource",
    "zeroLlmDeterministicTriageVerified": "col:zeroLlmDeterministicTriageVerified",
    "traumaPagerAlertMaxLatencyMs": "col:traumaPagerAlertMaxLatencyMs",
    "bedsideArrivalElapsedSec": "col:bedsideArrivalElapsedSec",
    "fastPathPriorityPreemptionLevel": "col:fastPathPriorityPreemptionLevel",
    "domesticCareTokenMinting": "col:domesticCareTokenMinting"
  },
  "intentId": "urn:uuid:3c501011-9d01-4f50-9b11-000100020001",
  "intentType": "col:EmergencyTraumaDispatchIntent",
  "targetNodeDid": "did:col:chi:sanctuary-clinic-01",
  "nodeDomainArchetype": "col:ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode",
  "triggerHardwareSource": "RED_WALL_PULL_CORD_AND_PHI_60GHZ_MMWAVE_FALL_RADAR",
  "zeroLlmDeterministicTriageVerified": true,
  "traumaPagerAlertMaxLatencyMs": 310,
  "bedsideArrivalElapsedSec": 142,
  "fastPathPriorityPreemptionLevel": 999,
  "domesticCareTokenMinting": 0
}
```

### 1.2 `ClinicalAndPharmacopoeiaIntent`, `NonCustodialClinicalPocketDriveHandoverIntent` e `TertiaryHospitalEscalationPacket` (Entrega Clínica Não-Custodial em Drive de Bolso $R_0$, Direito de Destruir os Próprios Dados Médicos, Inteligência Epidemiológica Agregada Sem Custódia e Transferência `HL7/FHIR` ao `SAMU 192` / `SUS`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "clinicalModality": "col:clinicalModality",
    "r0ClinicalEnclaveEncryptedVerified": "col:r0ClinicalEnclaveEncryptedVerified",
    "clinicCustodyOfPersonalMedicalDataForbidden": "col:clinicCustodyOfPersonalMedicalDataForbidden",
    "localFirstPersonalDrivePrimaryCustodyVerified": "col:localFirstPersonalDrivePrimaryCustodyVerified",
    "selectiveR0AssetIntegrationUserControlled": "col:selectiveR0AssetIntegrationUserControlled",
    "rightToDestroyPersonalDataGuaranteed": "col:rightToDestroyPersonalDataGuaranteed",
    "aggregatedDepersonalizedMedicalInsightRetained": "col:aggregatedDepersonalizedMedicalInsightRetained",
    "nonCarceralPeerRespiteZeroPoliceVerified": "col:nonCarceralPeerRespiteZeroPoliceVerified",
    "lambdaPreventiveSomaticResilienceLinked": "col:lambdaPreventiveSomaticResilienceLinked",
    "omicronChosenKinFhirPacketCid": "col:omicronChosenKinFhirPacketCid",
    "domesticCareTokenMinting": "col:domesticCareTokenMinting"
  },
  "intentId": "urn:uuid:3c501012-9d01-4f50-9b11-000100020002",
  "intentType": [
    "col:ClinicalAndPharmacopoeiaIntent",
    "col:NonCustodialClinicalPocketDriveHandoverIntent",
    "col:LocalFirstR0PersonalPocketDriveV50"
  ],
  "targetNodeDid": "did:col:chi:sanctuary-clinic-01",
  "clinicalModality": "PRIMARY_PREVENTIVE_DENTAL_MIDWIFERY_AND_ANTI_ASYLUM_PEER_RESPITE",
  "r0ClinicalEnclaveEncryptedVerified": true,
  "clinicCustodyOfPersonalMedicalDataForbidden": true,
  "localFirstPersonalDrivePrimaryCustodyVerified": true,
  "selectiveR0AssetIntegrationUserControlled": true,
  "rightToDestroyPersonalDataGuaranteed": true,
  "aggregatedDepersonalizedMedicalInsightRetained": true,
  "nonCarceralPeerRespiteZeroPoliceVerified": true,
  "lambdaPreventiveSomaticResilienceLinked": true,
  "omicronChosenKinFhirPacketCid": "bafybeichiomicronfhirhandoffsamu192packet",
  "domesticCareTokenMinting": 0
}
```

### 1.3 `HolisticAndRehabilitativeTherapyIntent` e `CommunalHealthAndHygieneNeedSignalIntent` (`AnonymousCareAndHygieneAppetiteLeaseV50` — Captura Cega $k \ge 5$ de Necessidades para Saúde Holística, Fisioterapia/Terapia Ocupacional e Higiene/Cosméticos)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "depersonalizedCareTherapyOrHygieneVector": "col:depersonalizedCareTherapyOrHygieneVector",
    "holisticPreventiveAndPtOtTherapiesEnabled": "col:holisticPreventiveAndPtOtTherapiesEnabled",
    "kAnonymityBatchMinMembers": "col:kAnonymityBatchMinMembers",
    "memberR0HealthAndHygieneProfileZeroRetentionVerified": "col:memberR0HealthAndHygieneProfileZeroRetentionVerified",
    "endocrineDisruptorPfasParabenPhthalateMg": "col:endocrineDisruptorPfasParabenPhthalateMg",
    "communalNeedDensityBp": "col:communalNeedDensityBp",
    "domesticCareTokenMinting": "col:domesticCareTokenMinting"
  },
  "intentId": "urn:uuid:3c501016-9d01-4f50-9b11-000100020006",
  "intentType": "col:CommunalHealthAndHygieneNeedSignalIntent",
  "targetNodeDid": "did:col:chi:sanctuary-clinic-01",
  "depersonalizedCareTherapyOrHygieneVector": "ERGONOMIC_LOWER_BACK_PT_OT_CIRCLE_AND_BABASSU_CALENDULA_ZINC_SUNSCREEN_APOTHECARY_BATCH",
  "holisticPreventiveAndPtOtTherapiesEnabled": true,
  "kAnonymityBatchMinMembers": 16,
  "memberR0HealthAndHygieneProfileZeroRetentionVerified": true,
  "endocrineDisruptorPfasParabenPhthalateMg": 0,
  "communalNeedDensityBp": 8850,
  "domesticCareTokenMinting": 0
}
```

---

## 2. Intenções Operacionais do Domínio B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`)

### 2.1 `TriageAndAnalyticalAssayAttestation` (Portão de Pureza Dupla `HPLC` + `GC-MS` $\ge 9.950\,\mathrm{bp}$ e Destravamento de Cadeia Fria $[275.150,\, 277.150]\,\mathrm{mK}$)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "targetNodeDid": "col:targetNodeDid",
    "nodeDomainArchetype": "col:nodeDomainArchetype",
    "stockLotId": "col:stockLotId",
    "pharmaceuticalCompoundName": "col:pharmaceuticalCompoundName",
    "hplcGcMsPurityMinBp": "col:hplcGcMsPurityMinBp",
    "activeConcentrationDeviationBp": "col:activeConcentrationDeviationBp",
    "endotoxinMaxMeuPerMl": "col:endotoxinMaxMeuPerMl",
    "coldChainTempMinMk": "col:coldChainTempMinMk",
    "coldChainTempMaxMk": "col:coldChainTempMaxMk",
    "independentChemistPharmacistDualSignVerified": "col:independentChemistPharmacistDualSignVerified",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:3c501013-9d01-4f50-9b11-000100020003",
  "intentType": "col:TriageAndAnalyticalAssayAttestation",
  "targetNodeDid": "did:col:chi:pharmacopoeia-wetlab-01",
  "nodeDomainArchetype": "col:ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode",
  "stockLotId": "LOT-CHI-OPEN-INSULIN-GLARGINE-AND-FARMACIA-VIVA-2026-11",
  "pharmaceuticalCompoundName": "OPEN_INSULIN_STERILE_VIAL_CASSETTE_100IU_ML",
  "hplcGcMsPurityMinBp": 9972,
  "activeConcentrationDeviationBp": 45,
  "endotoxinMaxMeuPerMl": 180,
  "coldChainTempMinMk": 275650,
  "coldChainTempMaxMk": 276450,
  "independentChemistPharmacistDualSignVerified": true,
  "storageVolumeCm3": 4500,
  "transportMassMg": 1850000
}
```

---

## 3. Intenções de Montagens Entre Cenários (`v3.3`)

### 3.1 Montagem 1: `ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50` (Radar de Queda `Phi` / Cordão Vermelho $\to$ Chegada `< 180 s` Socorrista `Chi`/`Beta` $\to$ Pacote `HL7/FHIR` `Omicron` p/ `SAMU 192` $\to$ Descompressão `Sigma`/`Zeta`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "emergencyTraumaDispatchId": "col:emergencyTraumaDispatchId",
    "bedsideArrivalElapsedSec": "col:bedsideArrivalElapsedSec",
    "omicronChosenKinFhirPacketCid": "col:omicronChosenKinFhirPacketCid",
    "sigmaResponderDecompressionHoldId": "col:sigmaResponderDecompressionHoldId",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:3c501014-9d01-4f50-9b11-000100020004",
  "intentType": "col:ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50",
  "emergencyTraumaDispatchId": "TRAUMA-CHI-CLASS1-2026-11-23-009",
  "bedsideArrivalElapsedSec": 142,
  "omicronChosenKinFhirPacketCid": "bafybeichiomicronfhirhandoffsamu192packet",
  "sigmaResponderDecompressionHoldId": "SIGMA-DECOMPRESSION-HOLD-MEDIC-RING-04",
  "storageVolumeCm3": 32000,
  "transportMassMg": 9400000
}
```

### 3.2 Montagem 2: `FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50` (Flora Medicinal `Eta` + Borossilicato 3.3 `Theta` + Precursores $R_5/R_6$ `Pi` $\to$ Biorreator `Chi` $\to$ Portão Duplo `HPLC`/`GC-MS` $\ge 9.950\,\mathrm{bp}$ `Iota`/`Kappa`)
```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "etaMedicinalFloraOrPiPrecursorCid": "col:etaMedicinalFloraOrPiPrecursorCid",
    "thetaBorosilicateReactorRunId": "col:thetaBorosilicateReactorRunId",
    "hplcGcMsPurityMinBp": "col:hplcGcMsPurityMinBp",
    "independentChemistPharmacistDualSignVerified": "col:independentChemistPharmacistDualSignVerified",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:3c501015-9d01-4f50-9b11-000100020005",
  "intentType": "col:FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50",
  "etaMedicinalFloraOrPiPrecursorCid": "bafybeietaanalgesicrenisusandpiopeninsulinprecursor",
  "thetaBorosilicateReactorRunId": "THETA-BORO33-BIOREACTOR-VESSEL-014",
  "hplcGcMsPurityMinBp": 9972,
  "independentChemistPharmacistDualSignVerified": true,
  "storageVolumeCm3": 18500,
  "transportMassMg": 6200000
}
```

### 3.3 Montagem 3: `SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` (`Qui` + `Sigma` + `Psi` + `Iota` + `Capa`/`Alfa`/`Beta`/`Gama`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "montageType": "col:montageType",
    "overdoseDispatchAlertMaxMs": "col:overdoseDispatchAlertMaxMs",
    "bedsideArrivalElapsedSec": "col:bedsideArrivalElapsedSec",
    "carceralPoliceDispatchBanned": "col:carceralPoliceDispatchBanned",
    "forcedDetentionOrInvoluntaryInternmentBanned": "col:forcedDetentionOrInvoluntaryInternmentBanned",
    "abstinenceConditionedSurvivalBanned": "col:abstinenceConditionedSurvivalBanned",
    "harmReductionDrugCheckingEnabled": "col:harmReductionDrugCheckingEnabled",
    "zeroCriminalOrPublicAddictionRecordVerified": "col:zeroCriminalOrPublicAddictionRecordVerified",
    "relapsePunishmentOrShamingBanned": "col:relapsePunishmentOrShamingBanned",
    "coerciveOrUnpaidRehabLaborBanned": "col:coerciveOrUnpaidRehabLaborBanned",
    "therapeuticLaborStrictlyVoluntaryVerified": "col:therapeuticLaborStrictlyVoluntaryVerified",
    "objectiveHazardousMachinerySafetyGateEnforced": "col:objectiveHazardousMachinerySafetyGateEnforced",
    "moralisticPathologizingDogmaBanned": "col:moralisticPathologizingDogmaBanned",
    "zeroIndividualRecoveryTrackingVerified": "col:zeroIndividualRecoveryTrackingVerified",
    "kAnonymityBatchMinMembers": "col:kAnonymityBatchMinMembers",
    "baselineCoverageBp": "col:baselineCoverageBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg",
    "montageStages": "col:montageStages",
    "stageOrder": "col:stageOrder",
    "scenarioSlug": "col:scenarioSlug",
    "intentDispatched": "col:intentDispatched"
  },
  "intentId": "urn:uuid:7d904218-6e12-4c79-a450-000100020099",
  "intentType": "col:SubstanceUseHarmReductionAndSanctuaryIntent",
  "montageType": "col:SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50",
  "overdoseDispatchAlertMaxMs": 500,
  "bedsideArrivalElapsedSec": 152,
  "carceralPoliceDispatchBanned": true,
  "forcedDetentionOrInvoluntaryInternmentBanned": true,
  "abstinenceConditionedSurvivalBanned": true,
  "harmReductionDrugCheckingEnabled": true,
  "zeroCriminalOrPublicAddictionRecordVerified": true,
  "relapsePunishmentOrShamingBanned": true,
  "coerciveOrUnpaidRehabLaborBanned": true,
  "therapeuticLaborStrictlyVoluntaryVerified": true,
  "objectiveHazardousMachinerySafetyGateEnforced": true,
  "moralisticPathologizingDogmaBanned": true,
  "zeroIndividualRecoveryTrackingVerified": true,
  "kAnonymityBatchMinMembers": 5,
  "baselineCoverageBp": 10000,
  "storageVolumeCm3": 24000,
  "transportMassMg": 7800000,
  "montageStages": [
    {
      "stageOrder": 1,
      "scenarioSlug": "chi_paramedic",
      "intentDispatched": "SubstanceUseHarmReductionAndSanctuaryIntent"
    },
    {
      "stageOrder": 2,
      "scenarioSlug": "sigma_burnout",
      "intentDispatched": "CareLeaveDeclarationIntent"
    },
    {
      "stageOrder": 3,
      "scenarioSlug": "psi_mediation",
      "intentDispatched": "TransformativeMediationIntent"
    },
    {
      "stageOrder": 4,
      "scenarioSlug": "iota_epistemic",
      "intentDispatched": "HumaneAddictionEpistemologyIntent"
    },
    {
      "stageOrder": 5,
      "scenarioSlug": "kappa_apprenticeship",
      "intentDispatched": "TherapeuticCraftAndBelongingIntent"
    },
    {
      "stageOrder": 6,
      "scenarioSlug": "alpha_fabrication",
      "intentDispatched": "TherapeuticCraftAndBelongingIntent"
    },
    {
      "stageOrder": 7,
      "scenarioSlug": "gamma_kitchen",
      "intentDispatched": "TherapeuticCraftAndBelongingIntent"
    },
    {
      "stageOrder": 8,
      "scenarioSlug": "beta_transit",
      "intentDispatched": "TherapeuticCraftAndBelongingIntent"
    }
  ]
}
```

---

## 3.5 Montagem 4: ***Luz Serena*** (*Steady Light*) — Deficiência, Neurodivergência, Doenças Crônicas & Santuário Antimanicomial (`DisabilityNeurodivergenceAndPeerRespiteSanctuaryMontageV50`, `LENS-CHI-STEADY-LIGHT`)

Rompe a espiral de destruição mental, descarte de vidas divergentes e abandono indigno da Camada 7 por meio de dignidade incondicional `B = 1` (`disabilityOutputPenaltyBanned: true`), âncoras humanas voluntárias anti-abandono (`optInSteadyLightCheckInIntervalS: 172800` / 48 h), tecnologia assistiva e roupas adaptativas codesenhadas (`Alfa`/`Ni`), comuns sensoriais em CC pura sem cintilação (`pwmLightingFlickerHz: 0`, `<= 300 cB`) e suítes destrancadas de acolhimento entre pares (`Zeta`/`Qui`, em coerência com `Lei 10.216/2001` e `LBI 13.146/2015`) guiadas por Diretivas Psiquiátricas Antecipadas em `$R_0$` (`clinicCustodyOfPersonalMedicalDataForbidden: true`).

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/"
  },
  "@id": "urn:collective:montage:chi-steady-light-peer-respite:0001",
  "@type": [
    "col:SteadyLightDisabilityAndPeerRespiteIntent",
    "col:DisabilityNeurodivergenceAndPeerRespiteSanctuaryMontageV50"
  ],
  "col:divergentLifeExperienceDiscardingBanned": true,
  "col:socialAbandonmentAndLonelyDisappearancePrevented": true,
  "col:disabilityOutputPenaltyBanned": true,
  "col:fluctuatingCapacityAutoAccommodationVerified": true,
  "col:nothingAboutUsWithoutUsGovernanceVerified": true,
  "col:assistiveHardwareAndAdaptiveGarmentCoDesignEnabled": true,
  "col:sensorySafeFlickerFreeCommonsVerified": true,
  "col:pwmLightingFlickerHz": 0,
  "col:sensoryDecompressionAcousticCeilingCb": 280,
  "col:unlockedPeerRespiteSuiteAvailable": true,
  "col:carceralPoliceDispatchBanned": true,
  "col:forcedInstitutionalizationBanned": true,
  "col:r0PsychiatricAdvanceDirectiveHonored": true,
  "col:clinicCustodyOfPersonalMedicalDataForbidden": true,
  "col:optInSteadyLightCheckInIntervalS": 172800,
  "col:hearthstoneDignifiedContinuityBridged": true,
  "col:domesticCareTokenMinting": 0
}
```

> **Leitura Determinística Estágio 4 (`PT-BR` — Lente *Luz Serena* `/l6/chi/steady-light`):**
> * **Dignidade Divergente & Zero Abandono:** Experiências de vida divergentes jamais são descartadas (`divergentLifeExperienceDiscardingBanned == true`); âncora voluntária de presença (`48 h` / `172.800 s`) mobiliza parentes escolhidos `Ômicron`—jamais polícia—para que ninguém desapareça em colapso solitário.
> * **Capacidade Flutuante & Comuns Sensoriais:** Zero penalidade cívica ou alimentar em crises crônicas (`B = 1`, `0` tokens de cuidado no Livro-Contábil); iluminação CC pura sem cintilação (`0 Hz` PWM), recanto acústico `280 cB` (`<= 300 cB`) e equipamentos assistivos `Alfa`/`Ni` codesenhados a margem zero.
> * **Acolhimento Antimanicomial & Custódia `$R_0$`:** Suíte destrancada `Zeta`/`Qui` guiada por sua Diretiva Psiquiátrica Antecipada no drive `$R_0$` (`clinicCustodyOfPersonalMedicalDataForbidden == true`, `forcedInstitutionalizationBanned == true`, ponte com *Hearthstone*).

---

## 4. Intenções Autopoéticas do Ciclo de Vida do Nó e da Ontologia (`v3.3`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "genesis": "col:NodeGenesisIntent",
    "evolution": "col:NodeEvolutionIntent",
    "decommission": "col:NodeDecommissionIntent",
    "ontologyLifecycle": "col:OntologyLifecycleIntent",
    "bootstrapPathway": "col:bootstrapPathway",
    "pathway4GuestSanctuaryEnabled": "col:pathway4GuestSanctuaryEnabled",
    "intentServingFitnessBp": "col:intentServingFitnessBp",
    "layer7DependencyRatioBp": "col:layer7DependencyRatioBp",
    "unencryptedR0ClinicalRecordsCount": "col:unencryptedR0ClinicalRecordsCount",
    "layer3LedgerBalanceBcc": "col:layer3LedgerBalanceBcc",
    "kmsEnclaveZeroizationDurationMs": "col:kmsEnclaveZeroizationDurationMs",
    "oasisCanarySimulationTicks": "col:oasisCanarySimulationTicks"
  },
  "genesis": {
    "bootstrapPathway": "LOCAL_MESH_SEED",
    "pathway4GuestSanctuaryEnabled": true
  },
  "evolution": {
    "intentServingFitnessBp": 9820,
    "layer7DependencyRatioBp": 290,
    "oasisCanarySimulationTicks": 10000
  },
  "decommission": {
    "unencryptedR0ClinicalRecordsCount": 0,
    "layer3LedgerBalanceBcc": 0,
    "kmsEnclaveZeroizationDurationMs": 34
  },
  "ontologyLifecycle": {
    "oasisCanarySimulationTicks": 10000
  }
}
```

---

## 5. Intenções Semânticas em Mundo Fechado `v3.5` (`ZeroLlmTriageAndPocketDriveHandoverAuditIntent` e `DualAssayPharmacopoeiaAndColdChainAuditIntent`)

Ambas as intenções `v3.5` impõem semântica estrita em mundo fechado (`@vocab: null`) e unidades SI inteiras de 64 bits (`floats == []`), certificando o despacho determinístico Zero-LLM e entrega não-custodial em drive `R0` ao lado da liberação solenoide `HPLC`/`GC-MS` da farmacopeia.

### 5.1 `ZeroLlmTriageAndPocketDriveHandoverAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://w3id.org/collective/v1/chi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "chi:intentName", "@type": "xsd:string" },
    "clinicNodeId": { "@id": "chi:clinicNodeId", "@type": "xsd:string" },
    "zeroLlmDeterministicTriageVerified": { "@id": "chi:zeroLlmDeterministicTriageVerified", "@type": "xsd:boolean" },
    "cordSenseLatencyMs": { "@id": "chi:cordSenseLatencyMs", "@type": "xsd:integer" },
    "meshBroadcastLatencyMs": { "@id": "chi:meshBroadcastLatencyMs", "@type": "xsd:integer" },
    "pagerChimeLatencyMs": { "@id": "chi:pagerChimeLatencyMs", "@type": "xsd:integer" },
    "traumaDispatchLatencyMaxMs": { "@id": "chi:traumaDispatchLatencyMaxMs", "@type": "xsd:integer" },
    "clinicRamZeroizedAfterHandover": { "@id": "chi:clinicRamZeroizedAfterHandover", "@type": "xsd:boolean" },
    "clinicCustodyOfPersonalMedicalDataForbidden": { "@id": "chi:clinicCustodyOfPersonalMedicalDataForbidden", "@type": "xsd:boolean" },
    "carceralPoliceDispatchBanned": { "@id": "chi:carceralPoliceDispatchBanned", "@type": "xsd:boolean" },
    "sigmaResponderDecompressionTriggered": { "@id": "chi:sigmaResponderDecompressionTriggered", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "chi:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:chi:intent:triage-handover-audit-2026-077",
  "type": "chi:ZeroLlmTriageAndPocketDriveHandoverAuditIntent",
  "intentName": "ZeroLlmTriageAndPocketDriveHandoverAuditIntent",
  "clinicNodeId": "chi-sanctuary-clinic-west-077",
  "zeroLlmDeterministicTriageVerified": true,
  "cordSenseLatencyMs": 42,
  "meshBroadcastLatencyMs": 68,
  "pagerChimeLatencyMs": 95,
  "traumaDispatchLatencyMaxMs": 205,
  "clinicRamZeroizedAfterHandover": true,
  "clinicCustodyOfPersonalMedicalDataForbidden": true,
  "carceralPoliceDispatchBanned": true,
  "sigmaResponderDecompressionTriggered": true,
  "issuedEpochSec": 1796962500
}
```

### 5.2 `DualAssayPharmacopoeiaAndColdChainAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://w3id.org/collective/v1/chi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "intentName": { "@id": "chi:intentName", "@type": "xsd:string" },
    "pharmaLotId": { "@id": "chi:pharmaLotId", "@type": "xsd:string" },
    "nominalConcentrationUgPerMl": { "@id": "chi:nominalConcentrationUgPerMl", "@type": "xsd:integer" },
    "observedConcentrationUgPerMl": { "@id": "chi:observedConcentrationUgPerMl", "@type": "xsd:integer" },
    "dosageToleranceMaxBp": { "@id": "chi:dosageToleranceMaxBp", "@type": "xsd:integer" },
    "hplcGcMsPurityMinBp": { "@id": "chi:hplcGcMsPurityMinBp", "@type": "xsd:integer" },
    "endotoxinMaxMeuPerMl": { "@id": "chi:endotoxinMaxMeuPerMl", "@type": "xsd:integer" },
    "observedColdChainTempMk": { "@id": "chi:observedColdChainTempMk", "@type": "xsd:integer" },
    "independentChemistPharmacistDualSignVerified": { "@id": "chi:independentChemistPharmacistDualSignVerified", "@type": "xsd:boolean" },
    "dispensarySolenoidCleared": { "@id": "chi:dispensarySolenoidCleared", "@type": "xsd:boolean" },
    "issuedEpochSec": { "@id": "chi:issuedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:chi:intent:pharma-assay-audit-2026-412",
  "type": "chi:DualAssayPharmacopoeiaAndColdChainAuditIntent",
  "intentName": "DualAssayPharmacopoeiaAndColdChainAuditIntent",
  "pharmaLotId": "chi-open-insulin-lot-412",
  "nominalConcentrationUgPerMl": 100000,
  "observedConcentrationUgPerMl": 100850,
  "dosageToleranceMaxBp": 85,
  "hplcGcMsPurityMinBp": 9972,
  "endotoxinMaxMeuPerMl": 140,
  "observedColdChainTempMk": 276250,
  "independentChemistPharmacistDualSignVerified": true,
  "dispensarySolenoidCleared": true,
  "issuedEpochSec": 1796962800
}
```

---

## 5. Intenção `v3.6` ***Materia Medica*** de Farmacopeia Aberta, MedTech e Privacidade Clínica (`MateriaMedicaOpenPharmaAndMedtechIntent`)

Coordena diagnósticos `MED-1` (MedTech/RM Halbach aberta), lotes `MED-2` `cGMP` sob liberação independente `Iota` e entrega não-custodial no drive `R0` sob a tríade `Chi`/`Tau`/`Fi`:

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:intent:materia-medica-cgmp-lot-001-bra",
  "@type": "chi:MateriaMedicaOpenPharmaAndMedtechIntent",
  "chi:lensId": "LENS-CHI-MATERIA-MEDICA",
  "chi:consoleRoute": "/l6/chi/materia-medica",
  "chi:medicalEmancipationTier": "MED_2_BIOREGIONAL_CGMP_PHARMA_AND_BIOLOGICS",
  "chi:r2NeighborhoodInjectableSynthesisBanned": true,
  "chi:independentIotaQcReleaseSeparationVerified": true,
  "chi:hplcGcMsPurityMinBp": 9965,
  "chi:endotoxinMaxMeuPerMl": 250,
  "chi:failedLotMuPyrolysisZeroRunoffVerified": true,
  "chi:openMedtechZeroDrmHeliumFreeMriSupported": true,
  "chi:statutoryClinicalAndCgmpLicensureBridged": true,
  "chi:clinicCustodyOfPersonalMedicalDataForbidden": true,
  "chi:smartphonePermanentStorageForbidden": true,
  "chi:rightToDestroyPersonalDataGuaranteed": true,
  "chi:cameraFreeR0DignityAndLivingWillHonored": true,
  "chi:pharmacovigilanceKAnonymityMin": 5,
  "chi:pharmacovigilancePiiBytes": 0,
  "chi:zeroMedicalPatentEnclosureVerified": true,
  "chi:existingChiTauPhiLensesPreserved": true,
  "chi:tertiaryOncologyAndNovelTrialsHonestTier2Flag": true,
  "chi:domesticCareTokenMinting": 0
}
```

> **Leitura Determinística — ***Materia Medica*** (`LENS-CHI-MATERIA-MEDICA`):** Lote biorregional `MED-2` `cGMP` (`9.965 bp` `HPLC`/`GC-MS`, `250 mEU/mL` endotoxina, liberação dupla independente `Iota`, pirólise `Mu 99`) pareado a MedTech/RM Halbach aberta `MED-1` e à **Tríade de Privacidade `Chi` + `Tau` + `Fi`** (`0` custódia clínica, `0 B` flash em smartphone, `R0` sem câmeras + `DMA` honrada, farmacovigilância `k >= 5` / `0 B` PII, `0` tokens de cuidado; ponte terciária *SUS*/*RAMQ* `HL7/FHIR` intacta).


---

## 6. Intenção `v3.6` ***Bem-Viver*** (*Wellcraft*) — Vitalidade Preventiva, Corpo-Mente e *Olho Interior* (`WellcraftPreventiveWellnessAndInnerEyeIntent`)

Conecta fisiologia preventiva `Chi`, letramento em níveis de evidência `Iota`, provisão nutricional cega `k >= 5` no `Gama`, práticas conviviais corpo-mente `Lambda` e a bússola opcional somente-leitura *Olho Interior* (`Tau`) sobre o drive `R0` do membro:

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:intent:wellcraft-vitality-inner-eye-001",
  "@type": "chi:WellcraftPreventiveWellnessAndInnerEyeIntent",
  "chi:lensId": "LENS-CHI-WELLCRAFT",
  "chi:consoleRoute": "/l6/chi/wellcraft",
  "chi:epistemicEvidenceTier": "EVIDENCE_TIER_1_REPLICATED_CLINICAL",
  "chi:iotaReplicatedNodesMinN": 4,
  "chi:hazardousPseudoscienceBlocked": true,
  "chi:gammaBlindedNutritionKAnonymityMin": 5,
  "chi:gammaPersonalHealthProfileLeakBytes": 0,
  "chi:punitiveCalorieShamingOrStreakNaggingBanned": true,
  "chi:lambdaBodyMindConvivialPracticeBridged": true,
  "chi:wellnessProductivityOrGladiatorRankingBanned": true,
  "chi:innerEyeReadOnlyFrameworkSourceVerified": true,
  "chi:innerEyeWriteBackToLowerLayersForbidden": true,
  "chi:voluntarySelfShapedCommitmentsOnly": true,
  "chi:localFirstR0PocketDriveCustodyVerified": true,
  "chi:cloudWearableTelemetryBytes": 0,
  "chi:smartphonePermanentStorageForbidden": true,
  "chi:rightToDestroyPersonalDataGuaranteed": true,
  "chi:existingChiIotaGammaLambdaTauLensesPreserved": true,
  "chi:domesticCareTokenMinting": 0
}
```

> **Leitura Determinística — ***Bem-Viver*** (`LENS-CHI-WELLCRAFT`):** Evidência Nível 1 (`Iota` `N = 4` nós replicados, pseudociência perigosa bloqueada), provisão nutricional cega `Gama` (`k >= 5`, `0 B` de perfil pessoal vazado, zero vergonha calórica), práticas conviviais corpo-mente `Lambda` (zero rankings/monetização) e fonte somente-leitura de modelos para o *Olho Interior* (`Tau` — `0` escrita em `L3`–`L5`, compromissos voluntários comparados à realidade medida em drive `R0`, `0 B` de vestíveis em nuvem, `0 B` em flash celular, Direito de Destruir e `0` fichas de cuidado).


---

## 7. Intenção `v3.6` ***Bancada Química*** (*Chembench*) — Química Fina Verde Aberta (`ChembenchOpenFineChemistryIntent`)

Coordena laboratórios `CHEM-1` de bacia e microrreatores em fluxo contínuo `CHEM-2` integrando `Chi`, `Iota`, `Gama`, `Alfa`, `Mu` e `Nu` sob quarentena estrita de vidrarias, recuperação de solventes `>= 9.000 bp` e `0 mg` de corantes metálicos/azo:

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:intent:chembench-continuous-flow-001",
  "@type": "chi:ChembenchOpenFineChemistryIntent",
  "chi:lensId": "LENS-CHI-IOTA-CHEMBENCH",
  "chi:consoleRoute": "/l6/chi/chembench",
  "chi:fineChemistryTier": "CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM",
  "chi:iotaReplicatedNodesMinN": 4,
  "chi:metrologyDriftMaxBp": 22,
  "chi:dualUseChemicalWeaponsAndExplosivesBanned": true,
  "chi:pfasHalogenatedAndCs2ViscoseBanned": true,
  "chi:industrialVsClinicalVesselCrossContaminationBanned": true,
  "chi:gammaFoodFirstTrophicPriorityVerified": true,
  "chi:alphaClosedLoopEtchantAndBioResinSupported": true,
  "chi:nuZeroHeavyMetalAzoDyeAndChromeFreeTanningVerified": true,
  "chi:heavyMetalAndAzoDyeMg": 0,
  "chi:solventClosedLoopRecoveryMinBp": 9450,
  "chi:untreatedChemicalEffluentUg": 0,
  "chi:failedResidueMuPyrolysisZeroRunoffVerified": true,
  "chi:residentialHazardousChemistryColocationBanned": true,
  "chi:hazardousLabBuddyMinStewards": 2,
  "chi:statutoryChemicalSafetyAndPrecursorCarapaceCompliant": true,
  "chi:honestNicheReagentL7TransitionFlag": true,
  "chi:existingChiIotaGammaAlphaMuNuLensesPreserved": true
}
```

> **Leitura Determinística — ***Bancada Química*** (`LENS-CHI-IOTA-CHEMBENCH`):** Síntese verde em fluxo contínuo `CHEM-2` (`Iota` `N = 4` nós replicados, deriva `22 bp <= 50 bp`, `>= 2` guardiões, zero colocalização residencial, uso duplo/`PFAS`/halogenados/`CS2` banidos), quarentena física entre vidrarias industriais (`Alfa`) e linhas clínicas/alimentares (`Chi`/`Gama`), prioridade alimentar `Gama`, `Nu` `0 mg` de corantes metálicos/azo e curtimento sem cromo, e recuperação `Mu` de `9.450 bp` (`>= 9.000 bp`) com `0 ug` de efluente sem tratamento (`material_id = 99`).
