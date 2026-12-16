# Module 02 : Intentions sémantiques canoniques Couche 6 et charges JSON-LD sans flottant — Scénario Chi (`SCN-CHI-PARAMEDIC`)

* **Scénario :** Scénario Chi — Triage clinique Zéro-LLM, soins primaires et pharmacopée ouverte (`SCN-CHI-PARAMEDIC`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions opérationnelles du Domaine A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`)

### 1.1 `EmergencyTraumaDispatchIntent` (Alerte Classe 1 Zéro-LLM `< 500 ms` et arrivée `< 180 s`)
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
  "targetNodeDid": "did:col:chi:clinique-pointe-st-charles-01",
  "nodeDomainArchetype": "col:ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode",
  "triggerHardwareSource": "RED_WALL_PULL_CORD_AND_PHI_60GHZ_MMWAVE_FALL_RADAR",
  "zeroLlmDeterministicTriageVerified": true,
  "traumaPagerAlertMaxLatencyMs": 310,
  "bedsideArrivalElapsedSec": 142,
  "fastPathPriorityPreemptionLevel": 999,
  "domesticCareTokenMinting": 0
}
```

### 1.2 `ClinicalAndPharmacopoeiaIntent`, `NonCustodialClinicalPocketDriveHandoverIntent` et `TertiaryHospitalEscalationPacket` (Remise non custodiale sur clé $R_0$, droit de détruire ses données et transfert `HL7/FHIR` vers `Urgences-santé` / `CHUM`)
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
  "targetNodeDid": "did:col:chi:clinique-pointe-st-charles-01",
  "clinicalModality": "PRIMARY_PREVENTIVE_DENTAL_MIDWIFERY_AND_NON_CARCERAL_PEER_RESPITE",
  "r0ClinicalEnclaveEncryptedVerified": true,
  "clinicCustodyOfPersonalMedicalDataForbidden": true,
  "localFirstPersonalDrivePrimaryCustodyVerified": true,
  "selectiveR0AssetIntegrationUserControlled": true,
  "rightToDestroyPersonalDataGuaranteed": true,
  "aggregatedDepersonalizedMedicalInsightRetained": true,
  "nonCarceralPeerRespiteZeroPoliceVerified": true,
  "lambdaPreventiveSomaticResilienceLinked": true,
  "omicronChosenKinFhirPacketCid": "bafybeichiomicronfhirhandoffurgencessantemtl",
  "domesticCareTokenMinting": 0
}
```

### 1.3 `HolisticAndRehabilitativeTherapyIntent` et `CommunalHealthAndHygieneNeedSignalIntent` (`AnonymousCareAndHygieneAppetiteLeaseV50` — Captation aveugle $k \ge 5$)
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
  "targetNodeDid": "did:col:chi:clinique-pointe-st-charles-01",
  "depersonalizedCareTherapyOrHygieneVector": "ATELIER_PHYSIO_ERGO_LOMBAIRE_ET_BAUME_CHANVRE_CALENDULE_HIVER_ZINC",
  "holisticPreventiveAndPtOtTherapiesEnabled": true,
  "kAnonymityBatchMinMembers": 16,
  "memberR0HealthAndHygieneProfileZeroRetentionVerified": true,
  "endocrineDisruptorPfasParabenPhthalateMg": 0,
  "communalNeedDensityBp": 8850,
  "domesticCareTokenMinting": 0
}
```

---

## 2. Intentions opérationnelles du Domaine B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`)

### 2.1 `TriageAndAnalyticalAssayAttestation` (Double verrou de pureté `HPLC` + `GC-MS` $\ge 9\,950\,\mathrm{bp}$ et chaîne du froid `[275 150, 277 150] mK`)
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
  "targetNodeDid": "did:col:chi:labo-pharmacopee-rosemont-01",
  "nodeDomainArchetype": "col:ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode",
  "stockLotId": "LOT-CHI-INSULINE-OUVERTE-ET-APOTHICAIRERIE-BOREALE-2026-11",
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

## 3. Intentions de montages inter-scénarios (`v3.3`)

### 3.1 Montage 1 : `ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50` (Radar chute `Phi` / Cordon rouge $\to$ Arrivée `< 180 s` `Chi`/`Beta` $\to$ `HL7/FHIR` `Omicron` $\to$ Décompression `Sigma`/`Zeta`)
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
  "emergencyTraumaDispatchId": "TRAUMA-CHI-CLASSE1-MTL-2026-11-23-009",
  "bedsideArrivalElapsedSec": 142,
  "omicronChosenKinFhirPacketCid": "bafybeichiomicronfhirhandoffurgencessantemtl",
  "sigmaResponderDecompressionHoldId": "SIGMA-DECOMPRESSION-EQUIPE-GARDE-04",
  "storageVolumeCm3": 32000,
  "transportMassMg": 9400000
}
```

### 3.2 Montage 2 : `FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50` (Flore `Eta` + Borosilicaté `Theta` + Précurseurs `Pi` $R_5/R_6$ $\to$ Bioréacteur `Chi` $\to$ Portail double `HPLC`/`GC-MS` `Iota`/`Kappa` $\ge 9\,950\,\mathrm{bp}$)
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
  "etaMedicinalFloraOrPiPrecursorCid": "bafybeietaborealherboristerieetpiprecursorinsuline",
  "thetaBorosilicateReactorRunId": "THETA-BORO33-BIOREACTEUR-LOT-014",
  "hplcGcMsPurityMinBp": 9972,
  "independentChemistPharmacistDualSignVerified": true,
  "storageVolumeCm3": 18500,
  "transportMassMg": 6200000
}
```

### 3.3 Montage 3 : `SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` (`Chi` + `Sigma` + `Psi` + `Iota` + `Kappa`/`Alpha`/`Beta`/`Gamma`)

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

## 3.5 Montage 4 : ***Lumière Douce*** (*Steady Light*) — Handicap, neurodivergence, maladies chroniques & répit pair non carcéral (`DisabilityNeurodivergenceAndPeerRespiteSanctuaryMontageV50`, `LENS-CHI-STEADY-LIGHT`)

Brise la spirale de destruction mentale, le rejet des vies divergentes comme « non conformes » et l'abandon indigne de la Couche 7 par la dignité inconditionnelle `B = 1` (`disabilityOutputPenaltyBanned: true`), les ancres humaines volontaires anti-abandon (`optInSteadyLightCheckInIntervalS: 172800` / 48 h), la coconception d'aides techniques et vêtements adaptés (`Alpha`/`Nu`), les communs sensoriels en CC pur sans scintillement (`pwmLightingFlickerHz: 0`, `<= 300 cB`) et les suites de répit pair déverrouillées (`Zeta`/`Chi`, en cohérence avec la `Charte québécoise art. 10`, le `RRASMQ` et le `Mandat de protection art. 2166 C.c.Q.`) régies par Directives psychiatriques anticipées en `$R_0$` (`clinicCustodyOfPersonalMedicalDataForbidden: true`).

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

> **Lecture déterministe Stade 4 (`FR-CA` — Lentille *Lumière Douce* `/l6/chi/steady-light`) :**
> * **Dignité divergente & zéro abandon :** Les expériences de vie divergentes ne sont jamais écartées (`divergentLifeExperienceDiscardingBanned == true`) ; l'ancre humaine volontaire (`48 h` / `172 800 s`) mobilise des proches choisis `Omicron` — jamais la police — afin que nul ne disparaisse dans un effondrement solitaire.
> * **Capacité fluctuante & communs sensoriels :** Zéro pénalité civique ou alimentaire lors de poussées chroniques (`B = 1`, `0` jeton de soin dans le Grand Livre Thermodynamique) ; éclairage CC pur sans scintillement (`0 Hz` PWM), alcôve acoustique `280 cB` (`<= 300 cB`) et aides techniques `Alpha`/`Nu` coconçues à marge nulle.
> * **Répit pair non carcéral & garde `$R_0$` :** Suite déverrouillée `Zeta`/`Chi` guidée par votre Directive psychiatrique anticipée sur lecteur de poche `$R_0$` (`clinicCustodyOfPersonalMedicalDataForbidden == true`, `forcedInstitutionalizationBanned == true`, pont *Pierre de Foyer*).

---

## 4. Intentions de cycle de vie autopoïétique du nœud et de l'ontologie (`v3.3`)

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

## 5. Intentions Sémantiques en Monde Fermé `v3.5` (`ZeroLlmTriageAndPocketDriveHandoverAuditIntent` & `DualAssayPharmacopoeiaAndColdChainAuditIntent`)

Les deux intentions `v3.5` imposent une sémantique stricte en monde fermé (`@vocab: null`) et des unités SI entières 64 bits (`floats == []`), certifiant la répartition Zéro-LLM et la remise non dépositaire sur clé `R0` ainsi que la libération solénoïde `HPLC`/`GC-MS` de la pharmacopée.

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

## 5. Intention `v3.6` ***Materia Medica*** de pharmacopée ouverte, MedTech et confidentialité clinique (`MateriaMedicaOpenPharmaAndMedtechIntent`)

Coordonne les diagnostics `MED-1` (MedTech/IRM Halbach ouverte), les lots `MED-2` `cGMP` sous libération indépendante `Iota` et la remise non custodiale sur clé `R0` sous la triade `Chi`/`Tau`/`Phi` :

```json
{
  "@context": {
    "@vocab": null,
    "chi": "https://collective.network/ontology/v1/chi/"
  },
  "@id": "urn:collective:chi:intent:materia-medica-cgmp-lot-001-qc",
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

> **Lecture déterministe — ***Materia Medica*** (`LENS-CHI-MATERIA-MEDICA`) :** Lot biorégional `MED-2` `cGMP` (`9 965 bp` `HPLC`/`GC-MS`, `250 mEU/mL` endotoxine, double libération indépendante `Iota`, pyrolyse `Mu 99`) couplé à l'IRM Halbach/MedTech libre `MED-1` et à la **Triade de confidentialité `Chi` + `Tau` + `Phi`** (*Loi 25* : `0` garde clinique, `0 B` flash mobile, `R0` sans caméras + `DMA` honorée, pharmacovigilance `k >= 5` / `0 B` PII, `0` jeton de soin ; passerelle tertiaire *RAMQ*/*SUS* `HL7/FHIR` préservée).


---

## 6. Intention `v3.6` ***Mieux-Vivre*** (*Wellcraft*) — Vitalité préventive, corps-esprit et *L'Œil Intérieur* (`WellcraftPreventiveWellnessAndInnerEyeIntent`)

Relie la physiologie préventive `Chi`, la littératie par paliers de preuve `Iota`, la provision nutritionnelle aveugle `k >= 5` de `Gamma`, les pratiques conviviales corps-esprit `Lambda` et la boussole facultative en lecture seule *L'Œil Intérieur* (`Tau`) sur la clé `R0` du membre (*Loi 25*) :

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

> **Relecture déterministe — ***Mieux-Vivre*** (`LENS-CHI-WELLCRAFT`) :** Palier de preuve 1 (`Iota` `N = 4` nœuds répliqués, pseudoscience dangereuse bloquée), provision nutritionnelle aveugle `Gamma` (`k >= 5`, `0 B` de fuite de profil personnel, zéro culpabilisation calorique), pratiques conviviales corps-esprit `Lambda` (zéro classement/monétisation) et source de modèles en lecture seule pour *L'Œil Intérieur* (`Tau` — `0` écriture `L3`–`L5`, engagements volontaires confrontés à la réalité mesurée sur clé `R0`, `0 B` d'objets connectés nuage, `0 B` flash mobile, Droit de détruire garanti et `0` jeton de soin).


---

## 7. Intention `v3.6` ***Établi Chimique*** (*Chembench*) — Chimie fine verte ouverte (`ChembenchOpenFineChemistryIntent`)

Coordonne les laboratoires de bassin `CHEM-1` et les microréacteurs à flux continu `CHEM-2` à travers `Chi`, `Iota`, `Gamma`, `Alpha`, `Mu` et `Nu` sous quarantaine stricte de verrerie, récupération de solvants `>= 9 000 bp` et `0 mg` de colorants métalliques/azoïques :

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

> **Relecture déterministe — ***Établi Chimique*** (`LENS-CHI-IOTA-CHEMBENCH`) :** Synthèse verte à flux continu `CHEM-2` (`Iota` `N = 4` nœuds répliqués, dérive `22 bp <= 50 bp`, `>= 2` gardiens, zéro colocalisation résidentielle, double usage/`PFAS`/halogénés/`CS2` interdits), quarantaine physique entre verrerie industrielle (`Alpha`) et lignes cliniques/alimentaires (`Chi`/`Gamma`), priorité alimentaire `Gamma`, `Nu` `0 mg` colorants métalliques/azoïques et tannage sans chrome, et récupération `Mu` de `9 450 bp` (`>= 9 000 bp`) avec `0 ug` d'effluent non traité (`material_id = 99`).
