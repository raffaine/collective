# 02 — Canonical JSON-LD Semantic Intents & Deterministic Read-Backs (`SCN-SIGMA-BURNOUT`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/02_semantic_intents.md](../bra/detailed/02_semantic_intents.md)

---

## 1. Intent 1: `SigmaNodeGenesisIntent` (Day-0 Homeostatic Co-Genesis & Sanctuary Latch Binding)

Instantiated on Day 0 alongside [Scenario Zero](../../zero_software/detailed/02_semantic_intents.md) and [Scenario Tau](../../tau_genesis/detailed/02_semantic_intents.md) (or via the HTML5 **Burnout-Rescue Beacon Lens** for an existing collective), **`SigmaNodeGenesisIntent`** wires the node's somatic immune system before a single founder can overwork:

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
  "life:beaconOriginDid": "did:peer:4z6MkTauLot402HearthNode01",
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
    "env:envelopingParentNodeDid": "did:peer:4z6MkLot402HouseEnvelope01",
    "env:acousticCeilingCb": 3800,
    "env:nightQuietCeilingCb": 3000,
    "env:electricalPowerCeilingMw": 15000,
    "env:leaseTtlMs": 31536000000
  },
  "col:hlcTimestampMs": 1795300500000
}
```

---

## 2. Intent 2: `RestIntent`, `CareLeaveDeclarationIntent` & `DrudgeryAutomationQuestIntent`

### 2.1 Instant 1-Bit `RestIntent` (Zero Read-Back Friction by Constitutional Design)
Sliding the wooden-and-brass bedroom Sanctuary Latch closed or tapping `Rest Now` emits a minimal, zero-penalty JSON-LD packet with **zero confirmation modal**:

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

### 2.2 `DrudgeryAutomationQuestIntent` (Escalating Repetitive Strain to `Scenario Alpha` & `Scenario Zero`)
When a manual task (such as hand-scrubbing $80\,\mathrm{kg} = 80{,}000{,}000\,\mathrm{mg}$ of muddy cassava and sweet potatoes in cold water) accumulates `ergonomicDropCounter >= 3` via unlinkable `UNCLAIM_GUILT_FREE` returns, `col-commonsd` compiles an automation bounty:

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
  "col:proposedRemedy": "Fabricate stainless-steel rotary drum root washer with 24V DC brushless motor & water-recycling sediment trap",
  "col:hlcTimestampMs": 1796500000000
}
```

---

## 3. Intent 3: `SigmaNodeEvolutionIntent` (Homeostatic Fitness $\mathcal{F}_{\mathrm{sigma}}$, Zero-Stat Liberation & Paced $D_t$ Reduction)

### 3.1 Formal Definition of Somatic Homeostasis & Zero-Stat Liberation Fitness ($\mathcal{F}_{\mathrm{sigma}}$)

Scenario Sigma evaluates its **Homeostatic & Zero-Stat Liberation Fitness** $\mathcal{F}_{\mathrm{sigma}} \in [0, 10{,}000\,\mathrm{bp}]$ in exact 64-bit integer basis points across five structural pillars (requiring zero wearable biometric tracking):

$$\mathcal{F}_{\mathrm{sigma}} = \frac{2500 \cdot F_{\mathrm{dispersion}} + 2500 \cdot F_{\mathrm{zerostat}} + 2000 \cdot F_{\mathrm{rest}} + 1500 \cdot F_{\mathrm{drudgery}} + 1500 \cdot F_{\mathrm{sanctuary}}}{10{,}000}$$

where:
* $F_{\mathrm{dispersion}}$: compliance with the $\le 4{,}000\,\mathrm{bp}$ ($40\%$) single-steward concentration cap and $k \ge 3$ trained stewards per critical guild process;
* $F_{\mathrm{zerostat}}$ (**Zero-Stat Liberation Score**, `D1`, `D7`): fraction of node machinery upgraded from **Stage I Scavenged Layer 7** units (which suffer blind mid-batch breakdowns) to **Stage II Right-to-Repair Hybrid Retrofits** and **Stage III Native Open-Spec Fleet** (converting emergencies into quiet 5-minute scheduled swaps);
* $F_{\mathrm{rest}}$: $100\%$ zero-penalty, $< 50\,\mathrm{ms}$ fulfillment of `RestIntent`, `UNCLAIM_GUILT_FREE`, and Dual-Freeze `CareLeaveDeclarationIntent`;
* $F_{\mathrm{drudgery}}$: resolution velocity of `DrudgeryAutomationQuestIntent` bounties keeping routine stewardship $\le 15\text{ hours/week/member}$ (`150,000 bp-hours`);
* $F_{\mathrm{sanctuary}}$: acoustic ($\le 3{,}800\,\mathrm{cB}$ / $\le 300\,\mathrm{cB}$) and notification ($0$ pings) integrity of closed Personal Sanctuary Quiet Shields.

### 3.2 Canonical JSON-LD Payload (Upgrading Stage I Machines to Stage II/III to Cut $D_t$ Without Increasing Work Hours)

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

## 4. Intent 4: `SigmaNodeDecommissionIntent` (6-Gate Burnout-Safe Handover & Clean Teardown)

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

## 5. Cognitive/Sensory Pacing, 5-Tier Automatic Load-Shedding & `WBGT`/Polar Interlock Intents (`v3.5`)

### 5.1 `PodLoadSheddingTransitionIntent` & `CognitiveSensoryPacingIntent`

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

### 5.2 `WbgtAndColdInterlockEventIntent` (`WbgtPhysiologicalInterlockV50`)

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
  "biomeProfileId": "BIOME-08",
  "measuredWbgtMk": 305400,
  "measuredWindChillMk": 314150,
  "wbgtHardStopThresholdMk": 305150,
  "coldHardStopThresholdMk": 233150,
  "triggeredInterlockAction": "LAYER_2_HARD_OUTDOOR_WORK_STOP_AND_COOLING_REFUGE",
  "layer2PreemptionPriority": 995,
  "soloSubZeroExposureBanned": true,
  "civicBaselinePenaltyBp": 0
}
```
