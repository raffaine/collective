# 02 — Intentions sémantiques JSON-LD canoniques et lectures déterministes (`SCN-SIGMA-BURNOUT`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intention 1 : `SigmaNodeGenesisIntent` (Co-genèse homéostatique Jour 0 et liaison des loquets)

Instanciée dès le Jour 0 aux côtés du [Scénario Zéro](../../../zero_software/qc/detailed/02_semantic_intents.md) et du [Scénario Tau](../../../tau_genesis/qc/detailed/02_semantic_intents.md) (ou via la lentille HTML5 de secours pour un collectif existant), **`SigmaNodeGenesisIntent`** câble le système immunitaire somatique avant même qu'un fondateur ne puisse se surmener :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/homeostasis#"
  ],
  "@id": "urn:cid:sha256:8192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f71",
  "@type": [ "life:NodeGenesisIntent", "sigma:SigmaNodeGenesisIntent" ],
  "life:genesisMode": "AUTOPOIETIC_LOCAL_MESH",
  "life:beaconOriginDid": "did:peer:4z6MkTauLot402RosemontHearth01",
  "life:targetNodeDid": "did:peer:4z6MkSigmaHomeostasisEngine01",
  "life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON",
  "life:foundingMembershipCountNs": 4,
  "life:initialCivicBaselineBp": 10000,
  "life:initialReputationBp": 0,
  "sigma:singleStewardMaxConcentrationBp": 4000,
  "sigma:minCrossTrainedStewardsK": 3,
  "sigma:domesticCareTokenMinting": 0,
  "sigma:schmittUpperThresholdBp": 8500,
  "sigma:schmittLowerThresholdBp": 4500,
  "sigma:sanctuaryAcousticCeilingCb": 3800,
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkLot402TriplexEnvelope01",
    "env:acousticCeilingCb": 3800,
    "env:nightQuietCeilingCb": 3000,
    "env:electricalPowerCeilingMw": 15000,
    "env:leaseTtlMs": 31536000000
  },
  "col:hlcTimestampMs": 1795300500000
}
```

---

## 2. Intention 2 : `RestIntent`, `CareLeaveDeclarationIntent` et `DrudgeryAutomationQuestIntent`

### 2.1 `RestIntent` instantané en 1 bit (zéro friction de confirmation)
Fermer le loquet de repos en bois et laiton sur la porte de chambre ou toucher `Me reposer` émet un paquet minimal sans aucune modale de confirmation :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/homeostasis#"
  ],
  "@id": "urn:cid:sha256:92a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f7082",
  "@type": "sigma:RestIntent",
  "sigma:availabilityProjection1Bit": "STEWARD_UNAVAILABLE_RESTING",
  "sigma:sanctuaryLatchClosed": true,
  "sigma:sanctuaryAcousticCeilingCb": 3000,
  "sigma:reputationPenaltyBp": 0,
  "sigma:companionIntent": "NonHumanCompanionSomaticCoRegulationIntent",
  "sigma:companionLeaseType": "CompanionAnimalCareAndSomaticBondLeaseV50",
  "sigma:nonVerbalNonPerformativeBondingRecognized": true,
  "sigma:mandatoryGroupSocializationForRecoveryBanned": true,
  "sigma:companionCareReliefPodBacked": true,
  "sigma:companionVeterinaryAndBereavementLeaveProtected": true,
  "col:hlcTimestampMs": 1796100000000
}
```

### 2.2 `DrudgeryAutomationQuestIntent` (Escalade de la pénibilité vers `Scénario Alpha` et `Zéro`)
Lorsqu'une corvée manuelle (comme laver `80 kg` = `80 000 000 mg` de pommes de terre et légumes-racines terreux en eau froide d'automne ou déglacer manuellement une pente) cumule `ergonomicDropCounter >= 3` via `UNCLAIM_GUILT_FREE`, `col-commonsd` génère une quête d'ingénierie :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/homeostasis#"
  ],
  "@id": "urn:cid:sha256:a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708193",
  "@type": "sigma:DrudgeryAutomationQuestIntent",
  "sigma:ergonomicDropCounter": 4,
  "sigma:repetitiveLiftLoadMg": 80000000,
  "sigma:reputationPenaltyBp": 0,
  "col:targetGuilds": [ "SCN-ALPHA-FAB", "SCN-ZERO-SOFTWARE" ],
  "col:proposedRemedy": "Fabriquer un tambour lave-legumes rotatif en inox alimentaire a moteur 24V CC sans balais et decanteur d'eau temperee",
  "col:hlcTimestampMs": 1796500000000
}
```

---

## 3. Intention 3 : `SigmaNodeEvolutionIntent` (Aptitude homéostatique $\mathcal{F}_{\mathrm{sigma}}$, Libération Zéro-Stat et cadence $D_t$)

### 3.1 Définition formelle de l'aptitude d'homéostasie somatique ($\mathcal{F}_{\mathrm{sigma}}$)

$$\mathcal{F}_{\mathrm{sigma}} = \frac{2500 \cdot F_{\mathrm{dispersion}} + 2500 \cdot F_{\mathrm{zerostat}} + 2000 \cdot F_{\mathrm{repos}} + 1500 \cdot F_{\mathrm{penibilite}} + 1500 \cdot F_{\mathrm{sanctuaire}}}{10\,000}$$

où (sans aucune télémétrie biométrique) :
* $F_{\mathrm{dispersion}}$ : respect du plafond individuel `<= 4 000 bp` (`40 %`) et redondance $k \ge 3$ membres qualifiés par rôle critique ;
* $F_{\mathrm{zerostat}}$ (**Libération Zéro-Stat**, `D1`, `D7`) : part d'équipements passés du **Stade I récupéré** (pannes imprévues en plein lot) aux **kits Stade II** et **flotte ouverte Stade III** (remplacements calmes planifiés de 5 minutes) ;
* $F_{\mathrm{repos}}$ : exécution en `< 50 ms` sans pénalité de `RestIntent`, `UNCLAIM_GUILT_FREE` et congé-soin à double gel `CareLeaveDeclarationIntent` ;
* $F_{\mathrm{penibilite}}$ : vitesse de résolution des quêtes `DrudgeryAutomationQuestIntent` gardant la charge routinière `<= 15 h/semaine/membre` (`150 000 bp-heures`) et conforme aux limites ergonomiques `CNESST` ;
* $F_{\mathrm{sanctuaire}}$ : intégrité acoustique (`<= 3 800 cB` / `<= 300 cB`) et silence (`0` alerte) derrière un loquet fermé.

### 3.2 Charge utile JSON-LD canonique (Modernisation Stade I $\to$ II/III pour réduire $D_t$ sans surcharger)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/homeostasis#"
  ],
  "@id": "urn:cid:sha256:b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a4",
  "@type": [ "life:NodeEvolutionIntent", "sigma:SigmaNodeEvolutionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkSigmaHomeostasisEngine01",
  "life:evolutionAxes": {
    "life:targetScaleNs": 6,
    "life:targetServedCohortNp": 45,
    "life:baselineFitnessScoreBp": 8300,
    "life:projectedFitnessScoreBp": 9450,
    "life:minimumConstitutionalFitnessFloorBp": 8000,
    "life:priorLayer7DependencyBp": 4200,
    "life:projectedLayer7DependencyBp": 1400
  },
  "sigma:singleStewardMaxConcentrationBp": 2800,
  "sigma:minCrossTrainedStewardsK": 3,
  "sigma:domesticCareTokenMinting": 0,
  "sigma:weeklyStewardshipHoursPerMemberBp": 115000,
  "sigma:stage2And3PredictiveFleetShareBp": 8800,
  "sigma:projectedHomeostaticFitnessBp": 9450,
  "life:oasisCanaryTicksExecuted": 10000,
  "life:oasisCanaryPassHash": "sha256:55f60718293a4b5c6d7e8f90a1b2c3d4e5f60718293a4b5c6d7e8f90a1b2c3d4",
  "col:hlcTimestampMs": 1798800000000
}
```

---

## 4. Intention 4 : `SigmaNodeDecommissionIntent` (Transfert sûr contre l'épuisement en 6 portes)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/homeostasis#"
  ],
  "@id": "urn:cid:sha256:c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b5",
  "@type": [ "life:NodeDecommissionIntent", "sigma:SigmaNodeDecommissionIntent" ],
  "life:targetNodeDid": "did:peer:4z6MkSigmaHomeostasisEngine01",
  "life:decommissionMode": "CELLULAR_NODE_MERGER",
  "life:successorNodeDid": "did:peer:4z6MkEpsilonCommonsHomeostasis01",
  "sigma:activeCareLeavesTransferred": true,
  "sigma:openAutomationQuestsMigrated": true,
  "sigma:domesticCareTokenMinting": 0,
  "life:archivalReplicationCount": 3,
  "life:layer3BccChannelsSettled": true,
  "life:envelopingLeaseReleased": true,
  "life:layer7ProvidersTerminated": true,
  "sigma:zeroOutboundSomaticDataVerified": true,
  "life:kmsZeroizationDeadlineMs": 60,
  "col:hlcTimestampMs": 1805100000000
}
```


---

## 5. Intentions de rythme cognitif/sensoriel, délestage automatique en 5 paliers et verrous `WBGT`/polaire (`v3.5`)

### 5.1 `PodLoadSheddingTransitionIntent` et `CognitiveSensoryPacingIntent`

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "activeStewardAvailabilityRatioBp": "col:activeStewardAvailabilityRatioBp",
    "targetLoadSheddingTier": "col:targetLoadSheddingTier",
    "commercialExportsShedBeforeCareOrRest": "col:commercialExportsShedBeforeCareOrRest",
    "baselineSurvivalProtectedDuringShedding": "col:baselineSurvivalProtectedDuringShedding",
    "suspendedDiscretionaryModules": "col:suspendedDiscretionaryModules",
    "preservedEssentialModules": "col:preservedEssentialModules",
    "piReliefSwarmRequested": "col:piReliefSwarmRequested",
    "cognitiveSensoryPacing": "col:cognitiveSensoryPacing",
    "maxConcurrentContextSwitchesPerDay": "col:maxConcurrentContextSwitchesPerDay",
    "asyncDefaultResponseWindowSec": "col:asyncDefaultResponseWindowSec",
    "quietSensoryWorkZoneCeilingCb": "col:quietSensoryWorkZoneCeilingCb",
    "lightingFlickerModulationBp": "col:lightingFlickerModulationBp",
    "invisibleCareMentalLoadCountedInDispersion": "col:invisibleCareMentalLoadCountedInDispersion",
    "clinicalDiagnosisPublicExposureCount": "col:clinicalDiagnosisPublicExposureCount"
  },
  "intentId": "urn:uuid:5160a000-sigm-4000-shed-000000000035",
  "intentType": "PodLoadSheddingTransitionIntent",
  "activeStewardAvailabilityRatioBp": 4200,
  "targetLoadSheddingTier": "LOAD_SHED_TIER_3_ESSENTIAL_HEARTH_ONLY",
  "commercialExportsShedBeforeCareOrRest": true,
  "baselineSurvivalProtectedDuringShedding": true,
  "suspendedDiscretionaryModules": [
    "epsilon_l7_commercial_invoicing",
    "xi_new_construction_expansions",
    "alpha_non_essential_batch_fab",
    "gamma_multi_course_bakery_menu"
  ],
  "preservedEssentialModules": [
    "gamma_one_pot_hearth_and_pantry_staples",
    "chi_clinical_and_steady_light_care",
    "delta_childcare_and_phi_elder_rounds",
    "upsilon_and_beta_life_safety_utilities"
  ],
  "piReliefSwarmRequested": true,
  "cognitiveSensoryPacing": {
    "maxConcurrentContextSwitchesPerDay": 2,
    "asyncDefaultResponseWindowSec": 86400,
    "quietSensoryWorkZoneCeilingCb": 4000,
    "lightingFlickerModulationBp": 50,
    "invisibleCareMentalLoadCountedInDispersion": true,
    "clinicalDiagnosisPublicExposureCount": 0
  }
}
```

### 5.2 `WbgtAndColdInterlockEventIntent` (`WbgtPhysiologicalInterlockV50` — Exemple grand froid québécois)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "biomeProfileId": "col:biomeProfileId",
    "measuredWbgtMk": "col:measuredWbgtMk",
    "measuredWindChillMk": "col:measuredWindChillMk",
    "wbgtHardStopThresholdMk": "col:wbgtHardStopThresholdMk",
    "coldHardStopThresholdMk": "col:coldHardStopThresholdMk",
    "triggeredInterlockAction": "col:triggeredInterlockAction",
    "layer2PreemptionPriority": "col:layer2PreemptionPriority",
    "soloSubZeroExposureBanned": "col:soloSubZeroExposureBanned",
    "civicBaselinePenaltyBp": "col:civicBaselinePenaltyBp"
  },
  "intentId": "urn:uuid:5160a000-sigm-4000-wbgt-000000000035",
  "intentType": "WbgtAndColdInterlockEventIntent",
  "biomeProfileId": "BIOME-11",
  "measuredWbgtMk": 241150,
  "measuredWindChillMk": 232150,
  "wbgtHardStopThresholdMk": 305150,
  "coldHardStopThresholdMk": 233150,
  "triggeredInterlockAction": "LAYER_2_HARD_OUTDOOR_WORK_STOP_AND_WARM_REFUGE",
  "layer2PreemptionPriority": 995,
  "soloSubZeroExposureBanned": true,
  "civicBaselinePenaltyBp": 0
}
```
