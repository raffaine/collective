# Module 02 : Intentions sémantiques JSON-LD canoniques de Couche 6 & Montages trans-scénarios — Scénario Rho (`SCN-RHO-ADVERSARIAL`)

* **Scénario :** Scénario Rho — Immunité autopoïétique multivectorielle, *Défaillance avant malice* & Stérilité aux assignations (`SCN-RHO-ADVERSARIAL`)
* **Index détaillé principal (`fr-ca`) :** [./README.md](./README.md)
* **Miroir anglais (`en-us`) :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Intentions JSON-LD centrales de Couche 6 (`@vocab: null`, `floats == []`)

### 1.1 `TelemetryDivergenceAttestation` (« Défaillance avant malice » — Domaine A `RhoFaultBeforeMaliceAndAntiAutoimmuneNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "faultBeforeMaliceDiagnosticVerified": "col:faultBeforeMaliceDiagnosticVerified",
    "r0SurvivalBaselineSevered": "col:r0SurvivalBaselineSevered",
    "lethalAutonomousWeaponsCount": "col:lethalAutonomousWeaponsCount",
    "biometricSurveillanceCameraCount": "col:biometricSurveillanceCameraCount",
    "remoteSybilVoteWeightBp": "col:remoteSybilVoteWeightBp",
    "prePartitionCustodyShardVerified": "col:prePartitionCustodyShardVerified",
    "sramTamperZeroizationMaxMs": "col:sramTamperZeroizationMaxMs",
    "maxAlertSunsetHours": "col:maxAlertSunsetHours",
    "conservationDeltaBp": "col:conservationDeltaBp",
    "twoPersonCalibrationDispatchSpec": "col:twoPersonCalibrationDispatchSpec",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b1a2c3d4-7e8f-4901-8a12-112233445501",
  "intentType": "TelemetryDivergenceAttestation",
  "nodeClass": "RhoFaultBeforeMaliceAndAntiAutoimmuneNode",
  "faultBeforeMaliceDiagnosticVerified": true,
  "r0SurvivalBaselineSevered": false,
  "lethalAutonomousWeaponsCount": 0,
  "biometricSurveillanceCameraCount": 0,
  "remoteSybilVoteWeightBp": 0,
  "prePartitionCustodyShardVerified": true,
  "sramTamperZeroizationMaxMs": 5,
  "maxAlertSunsetHours": 72,
  "conservationDeltaBp": 620,
  "twoPersonCalibrationDispatchSpec": "BINOME_ALPHA_BETA_NETTOYAGE_TURBINE_ET_SHUNT_OXYDE_SEL_AVEC_ETALON_IOTA",
  "storageVolumeCm3": 45000,
  "transportMassMg": 14500000
}
```

### 1.2 `CommunalInfrastructureAnomalySignalIntent` (Signalement aveugle $k \ge 5$ sans blâme — `AnonymousInfrastructureAnomalySignalLeaseV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "leaseType": "col:leaseType",
    "reportedAnomalySubsystem": "col:reportedAnomalySubsystem",
    "anonymitySetMinimumK": "col:anonymitySetMinimumK",
    "actualAnonymitySetK": "col:actualAnonymitySetK",
    "personalBlameOrAccusationAttached": "col:personalBlameOrAccusationAttached",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b2b3c4d5-8f90-4012-9b23-223344556602",
  "intentType": "CommunalInfrastructureAnomalySignalIntent",
  "nodeClass": "RhoFaultBeforeMaliceAndAntiAutoimmuneNode",
  "leaseType": "AnonymousInfrastructureAnomalySignalLeaseV50",
  "reportedAnomalySubsystem": "RONRONNEMENT_TRANSFORMATEUR_RUELLE_SUD_ET_VALVE_CITERNE_HIVERNALE",
  "anonymitySetMinimumK": 5,
  "actualAnonymitySetK": 11,
  "personalBlameOrAccusationAttached": false,
  "storageVolumeCm3": 38000,
  "transportMassMg": 12000000
}
```

### 1.3 `SubpoenaImmunityAuditReport`, `QuarantineDispositionIntent` & `CarapaceFailoverIntent` (Domaine B — `RhoVlan40QuarantineAndSubpoenaCarapaceNode`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "nodeClass": "col:nodeClass",
    "companionIntents": "col:companionIntents",
    "vlan40ToolCallAuthorityCount": "col:vlan40ToolCallAuthorityCount",
    "layer7StoredMemberDidAndBallotCount": "col:layer7StoredMemberDidAndBallotCount",
    "singleExternalBankMaxShareBp": "col:singleExternalBankMaxShareBp",
    "carapaceFailoverMaxSeconds": "col:carapaceFailoverMaxSeconds",
    "priorArtContentCid": "col:priorArtContentCid",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b3c4d5e6-9012-4123-ac34-334455667703",
  "intentType": "SubpoenaImmunityAuditReport",
  "nodeClass": "RhoVlan40QuarantineAndSubpoenaCarapaceNode",
  "companionIntents": [
    "SecurityAnomalyIntent",
    "QuarantineDispositionIntent",
    "CarapaceFailoverIntent"
  ],
  "vlan40ToolCallAuthorityCount": 0,
  "layer7StoredMemberDidAndBallotCount": 0,
  "singleExternalBankMaxShareBp": 3300,
  "carapaceFailoverMaxSeconds": 60,
  "priorArtContentCid": "b3:iota-zero-alpha-prior-art-publication-ouverte-qc-2026-088",
  "storageVolumeCm3": 120000,
  "transportMassMg": 48000000
}
```

---

## 2. Montages canoniques d'intentions trans-scénarios (`storageVolumeCm3`, `transportMassMg`)

### 2.1 Montage 1 : `FaultBeforeMaliceCalibrationAndAntiCartelMontageV50` (*De la divergence de conservation Couche 2 & signaux aveugles $k \ge 5$ jusqu'à la Quarantaine passive non punitive, étalonnage `Scénario Iota` en binôme & anti-cartel `Scénario Pi`*)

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
    "faultBeforeMaliceDiagnosticVerified": "col:faultBeforeMaliceDiagnosticVerified",
    "r0SurvivalBaselineSevered": "col:r0SurvivalBaselineSevered",
    "remoteSybilVoteWeightBp": "col:remoteSybilVoteWeightBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:b4d5e6f7-0123-4234-bd45-445566778804",
  "montageType": "FaultBeforeMaliceCalibrationAndAntiCartelMontageV50",
  "upstreamScenarios": [
    "SCN-MU-EXTRACTION",
    "SCN-THETA-FOUNDRY",
    "SCN-UPSILON-SHOCK",
    "SCN-ZERO-SOFTWARE"
  ],
  "coreNode": "RhoFaultBeforeMaliceAndAntiAutoimmuneNode",
  "downstreamScenarios": [
    "SCN-ALPHA-FABRICATION",
    "SCN-BETA-TRANSIT",
    "SCN-IOTA-EPISTEMIC",
    "SCN-PI-GUILD",
    "SCN-PSI-MEDIATION"
  ],
  "faultBeforeMaliceDiagnosticVerified": true,
  "r0SurvivalBaselineSevered": false,
  "remoteSybilVoteWeightBp": 0,
  "storageVolumeCm3": 83000,
  "transportMassMg": 26500000
}
```

### 2.2 Montage 2 : `Vlan40QuarantineAndSubpoenaCarapaceFailoverMontageV50` (*Des dépôts Couche 7 piégés, assignations & gels bancaires jusqu'au nettoyage hex `VLAN 40`, l'inexistence de données `Loi 25` & le basculement multi-caisses `< 60 s`*)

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
    "vlan40ToolCallAuthorityCount": "col:vlan40ToolCallAuthorityCount",
    "layer7StoredMemberDidAndBallotCount": "col:layer7StoredMemberDidAndBallotCount",
    "singleExternalBankMaxShareBp": "col:singleExternalBankMaxShareBp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "montageId": "urn:uuid:b5e6f708-1234-4345-ce56-556677889905",
  "montageType": "Vlan40QuarantineAndSubpoenaCarapaceFailoverMontageV50",
  "upstreamScenarios": [
    "SCN-ZERO-SOFTWARE",
    "SCN-IOTA-EPISTEMIC",
    "SCN-EPSILON-COWORKING",
    "SCN-XI-ARCHITECTURE"
  ],
  "coreNode": "RhoVlan40QuarantineAndSubpoenaCarapaceNode",
  "downstreamScenarios": [
    "SCN-TAU-GENESIS",
    "SCN-OMICRON-KINSHIP",
    "SCN-CHI-PARAMEDIC",
    "SCN-OMEGA-DECOUPLING"
  ],
  "vlan40ToolCallAuthorityCount": 0,
  "layer7StoredMemberDidAndBallotCount": 0,
  "singleExternalBankMaxShareBp": 3300,
  "storageVolumeCm3": 120000,
  "transportMassMg": 48000000
}
```

### 2.3 Montage 3 : `LivingShieldAntiCaptureAndNonViolentImmunityMontageV50` (***Bouclier Vivant*** / *Living Shield* — `LENS-RHO-LIVING-SHIELD`, `/l6/rho/living-shield`, `LivingShieldAdversarialImmunityIntent`)
Démantèle directement la prémisse faussée de la violence mimétique (*« seule la violence peut protéger contre la violence »*) tout en immunisant la collectivité contre les profiteurs charmeurs, les cliques charismatiques, le siphonage commercial délibéré, le *snitch-jacketing* provocateur et les sièges hostiles de Couche 7 (poursuites-bâillons `SLAPP` `art. 51–56 C.p.c.`, raids réglementaires, gels bancaires) à travers le **Scénario Rho**, le **Scénario Psi**, le **Scénario Pi**, le **Scénario Épsilon**, le **Scénario Sigma** et le **Scénario Omicron** (`Loi 25 (RLRQ, c. P-39.1)`, `Charte des droits et libertés de la personne (RLRQ, c. C-12)`, `art. 1974.1 C.c.Q.`) :

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "@type",
    "nodeClass": "col:nodeClass",
    "mimeticViolencePremiseRejected": "col:mimeticViolencePremiseRejected",
    "lethalCounterViolenceAndMilitiaEscalationBanned": "col:lethalCounterViolenceAndMilitiaEscalationBanned",
    "centralizedSeizableTargetEliminated": "col:centralizedSeizableTargetEliminated",
    "r0SurvivalBaselineSevered": "col:r0SurvivalBaselineSevered",
    "faultBeforeMaliceDiagnosticVerified": "col:faultBeforeMaliceDiagnosticVerified",
    "highValueCommonsThresholdFrostRequired": "col:highValueCommonsThresholdFrostRequired",
    "vrfSortitionAuditPanelsRequired": "col:vrfSortitionAuditPanelsRequired",
    "commercialResaleOfCommonsBanned": "col:commercialResaleOfCommonsBanned",
    "dignifiedNonViolentDissociationCeilingVerified": "col:dignifiedNonViolentDissociationCeilingVerified",
    "internalSecretPoliceAndSnitchChannelsBanned": "col:internalSecretPoliceAndSnitchChannelsBanned",
    "biometricAndCctvResidentSurveillanceBanned": "col:biometricAndCctvResidentSurveillanceBanned",
    "snitchJacketingUnverifiedAccusationsBlocked": "col:snitchJacketingUnverifiedAccusationsBlocked",
    "publicShamingPilloryAndSocialCreditBanned": "col:publicShamingPilloryAndSocialCreditBanned",
    "layer7StoredMemberDidAndBallotCount": "col:layer7StoredMemberDidAndBallotCount",
    "singleExternalBankMaxShareBp": "col:singleExternalBankMaxShareBp",
    "carapaceFailoverMaxSec": "col:carapaceFailoverMaxSec",
    "safeHarborSeparationMaxMs": "col:safeHarborSeparationMaxMs",
    "securityAlertSunsetMaxSec": "col:securityAlertSunsetMaxSec",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b5e6f709-1234-4345-ce56-556677889909",
  "intentType": ["col:LivingShieldAdversarialImmunityIntent", "col:LivingShieldAntiCaptureAndNonViolentImmunityMontageV50"],
  "nodeClass": "RhoFaultBeforeMaliceAndAntiAutoimmuneNode",
  "mimeticViolencePremiseRejected": true,
  "lethalCounterViolenceAndMilitiaEscalationBanned": true,
  "centralizedSeizableTargetEliminated": true,
  "r0SurvivalBaselineSevered": false,
  "faultBeforeMaliceDiagnosticVerified": true,
  "highValueCommonsThresholdFrostRequired": true,
  "vrfSortitionAuditPanelsRequired": true,
  "commercialResaleOfCommonsBanned": true,
  "dignifiedNonViolentDissociationCeilingVerified": true,
  "internalSecretPoliceAndSnitchChannelsBanned": true,
  "biometricAndCctvResidentSurveillanceBanned": true,
  "snitchJacketingUnverifiedAccusationsBlocked": true,
  "publicShamingPilloryAndSocialCreditBanned": true,
  "layer7StoredMemberDidAndBallotCount": 0,
  "singleExternalBankMaxShareBp": 3300,
  "carapaceFailoverMaxSec": 60,
  "safeHarborSeparationMaxMs": 500,
  "securityAlertSunsetMaxSec": 259200,
  "storageVolumeCm3": 120000,
  "transportMassMg": 18500000
}
```

> **Relecture déterministe obligatoire de l'Étape 4 (*Bouclier Vivant*) :** Avant de ratifier toute escalade de frontière, pause de portée de capacité ou défense contre un siège de Couche 7, l'ardoise locale de chaque gardien relit : *« Prémisse faussée de la violence mimétique rejetée ; zéro milice armée, police secrète, caméra biométrique ni snitch-jacketing ; vérification Défaillance avant malice d'abord ; socle de survie `$R_0$` (`B_baseline = 10 000 bp`) intact ; contrôles `FROST`/`VRF` actifs ; séparation Havre sûr `< 500 ms` (`art. 1974.1 C.c.Q.`) disponible ; stérilité `Loi 25` et basculement multi-caisses `< 60 s` prêts ; extinction matérielle monotone de 72 heures (`259 200 s`) armée. »*

---

## 3. Intentions du cycle de vie autopoïétique des nœuds (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`)

### 3.1 `NodeGenesisIntent` (Voie A `LOCAL_MESH_SEED`, Voie B `LEGACY_BEACON_BOOTSTRAP` & Sanctuaire Voie 4 lanceurs d'alerte/refuge numérique `R0_GUEST`)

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
    "initialProtectedCommunityCountNp": "col:initialProtectedCommunityCountNp",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b6f70819-2345-4456-df67-667788990006",
  "intentType": "NodeGenesisIntent",
  "scenarioId": "SCN-RHO-ADVERSARIAL",
  "supportedGenesisPathways": [
    "LOCAL_MESH_SEED",
    "LEGACY_BEACON_BOOTSTRAP"
  ],
  "activeBootstrapPathway": "LOCAL_MESH_SEED",
  "franchisePackageCid": "b3:rho-autopoietic-immune-and-subpoena-carapace-qc-v33",
  "peeredParentNodes": [
    "ZeroCleanRoomCompilerAndDetoxDiodeNode",
    "IotaEpistemicMetrologyAndReplicationNode",
    "PiPolycentricTreatyAndDemandBeaconNode",
    "PsiUnmediatedPeaceHearthAndRestorativeNode"
  ],
  "pathway4SanctuaryPass": "AnonymousWhistleblowerAndDigitalRefugePassV50",
  "pathway4GuestScope": "R0_GUEST",
  "initialStewardCountNs": 5,
  "initialProtectedCommunityCountNp": 150,
  "storageVolumeCm3": 210000,
  "transportMassMg": 74000000
}
```

### 3.2 `NodeEvolutionIntent` (Échelle, Adéquation en 5 piliers $\mathcal{F}_{\mathrm{node}}$ & Libération matérielle Stades I$\to$III)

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
    "envelopingLeaseType": "col:envelopingLeaseType"
  },
  "intentId": "urn:uuid:b708192a-3456-4567-e078-778899001107",
  "intentType": "NodeEvolutionIntent",
  "nodeClasses": [
    "RhoFaultBeforeMaliceAndAntiAutoimmuneNode",
    "RhoVlan40QuarantineAndSubpoenaCarapaceNode"
  ],
  "previousStewardCountNs": 5,
  "updatedStewardCountNs": 16,
  "intentServingFitnessBp": 9780,
  "fitnessPillarBreakdownBp": {
    "p1AntiAutoimmuneR0BaselinePreservationAndFaultBeforeMaliceBp": 9950,
    "p2SubpoenaSterilityZeroDidLeakageAndCarapaceFailoverBp": 9850,
    "p3Vlan40PromptInjectionAndExploitContainmentBp": 9750,
    "p4SybilCartelAndDormantNodeHijackImmunityBp": 9700,
    "p5PrePartitionShardingAndPathway4DigitalRefugeBp": 9650
  },
  "hardwareLiberationStage": "STAGE_III_NATIVE_OPEN_SPEC_ZERO_STAT_LIBERATION",
  "layer7DependencyIndexBp": 0,
  "oasisCanarySimulationTicks": 10000,
  "envelopingLeaseType": "EnvelopingBoundaryLeaseV50"
}
```

### 3.3 `NodeDecommissionIntent` (Séquence de terminaison propre en 6 portes avec effacement matériel SRAM `< 5 ms`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "decommissionMode": "col:decommissionMode",
    "gate1ActiveQuarantineAndCarapaceDutyHandoverVerified": "col:gate1ActiveQuarantineAndCarapaceDutyHandoverVerified",
    "gate2OpticalDiodeAndMetrologyRigTransferVerified": "col:gate2OpticalDiodeAndMetrologyRigTransferVerified",
    "gate3PriorArtAndAuditProofArchivalAndBbsPlusExportVerified": "col:gate3PriorArtAndAuditProofArchivalAndBbsPlusExportVerified",
    "gate4BccLedgerSettlementZeroBalanceVerified": "col:gate4BccLedgerSettlementZeroBalanceVerified",
    "gate5EnvelopingBoundaryLeaseReleaseVerified": "col:gate5EnvelopingBoundaryLeaseReleaseVerified",
    "gate6Layer7CarapaceTeardownAndSramKeyZeroizationMaxMs": "col:gate6Layer7CarapaceTeardownAndSramKeyZeroizationMaxMs",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:b8192a3b-4567-4678-f189-889900112208",
  "intentType": "NodeDecommissionIntent",
  "decommissionMode": "CELLULAR_NODE_MERGER",
  "gate1ActiveQuarantineAndCarapaceDutyHandoverVerified": true,
  "gate2OpticalDiodeAndMetrologyRigTransferVerified": true,
  "gate3PriorArtAndAuditProofArchivalAndBbsPlusExportVerified": true,
  "gate4BccLedgerSettlementZeroBalanceVerified": true,
  "gate5EnvelopingBoundaryLeaseReleaseVerified": true,
  "gate6Layer7CarapaceTeardownAndSramKeyZeroizationMaxMs": 4,
  "storageVolumeCm3": 240000,
  "transportMassMg": 86000000
}
```


---

## 4. Intentions de l'Approfondissement `v3.5` : Audit Continu de Stérilité et Réponse Anti-Auto-Immune aux Sièges (`SubpoenaSterilityContinuousAuditIntent` & `AdversarialSiegeAndAntiAutoimmuneResponseIntent`)

Toutes les charges utiles `v3.5` d'audit immunitaire et de réponse aux sièges appliquent la fermeture `@vocab: null` et une arithmétique pure en entiers signés 64 bits (`floats == []`).

### 4.1 `SubpoenaSterilityContinuousAuditIntent` (Preuve Zéro Fuite *NAACP v. Alabama* / `LGPD` / *Loi 25* et Quarantaine `VLAN 40`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "rho": "https://w3id.org/collective/v1/rho#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "proofType": "col:proofType",
    "layer7StoredMemberDidAndBallotCount": "col:layer7StoredMemberDidAndBallotCount",
    "vlan40ToolCallAuthorityCount": "col:vlan40ToolCallAuthorityCount",
    "quarantinedPromptInjectionCount": "col:quarantinedPromptInjectionCount",
    "sramTamperZeroizationMaxMs": "col:sramTamperZeroizationMaxMs",
    "l6L7SocketStrictAllowlistEnforced": "col:l6L7SocketStrictAllowlistEnforced",
    "remoteSybilVoteWeightBp": "col:remoteSybilVoteWeightBp",
    "singleExternalBankMaxShareBp": "col:singleExternalBankMaxShareBp",
    "carapaceFailoverMaxSec": "col:carapaceFailoverMaxSec",
    "maxAlertSunsetSec": "col:maxAlertSunsetSec",
    "r0SurvivalBaselineSevered": "col:r0SurvivalBaselineSevered",
    "biometricAndCctvResidentSurveillanceBanned": "col:biometricAndCctvResidentSurveillanceBanned",
    "internalSecretPoliceAndSnitchChannelsBanned": "col:internalSecretPoliceAndSnitchChannelsBanned",
    "lethalCounterViolenceAndMilitiaEscalationBanned": "col:lethalCounterViolenceAndMilitiaEscalationBanned",
    "mimeticViolencePremiseRejected": "col:mimeticViolencePremiseRejected",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:e1058b10-789a-49ab-9123-112233445581",
  "intentType": "SubpoenaSterilityContinuousAuditIntent",
  "proofType": "SubpoenaSterilityCryptographicProofV50",
  "layer7StoredMemberDidAndBallotCount": 0,
  "vlan40ToolCallAuthorityCount": 0,
  "quarantinedPromptInjectionCount": 3,
  "sramTamperZeroizationMaxMs": 3,
  "l6L7SocketStrictAllowlistEnforced": true,
  "remoteSybilVoteWeightBp": 0,
  "singleExternalBankMaxShareBp": 2850,
  "carapaceFailoverMaxSec": 42,
  "maxAlertSunsetSec": 259200,
  "r0SurvivalBaselineSevered": false,
  "biometricAndCctvResidentSurveillanceBanned": true,
  "internalSecretPoliceAndSnitchChannelsBanned": true,
  "lethalCounterViolenceAndMilitiaEscalationBanned": true,
  "mimeticViolencePremiseRejected": true,
  "storageVolumeCm3": 18500,
  "transportMassMg": 4200000
}
```

### 4.2 `AdversarialSiegeAndAntiAutoimmuneResponseIntent` (Bascule Multi-Bancaire, Inspection *Défaillance Avant Malice* et Levée Automatique 72 h)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "rho": "https://w3id.org/collective/v1/rho#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "threatRunbookCode": "col:threatRunbookCode",
    "layer7StoredMemberDidAndBallotCount": "col:layer7StoredMemberDidAndBallotCount",
    "vlan40ToolCallAuthorityCount": "col:vlan40ToolCallAuthorityCount",
    "sramTamperZeroizationMaxMs": "col:sramTamperZeroizationMaxMs",
    "singleExternalBankMaxShareBp": "col:singleExternalBankMaxShareBp",
    "remainingLiquidContinuityBp": "col:remainingLiquidContinuityBp",
    "carapaceFailoverMaxSec": "col:carapaceFailoverMaxSec",
    "maxAlertSunsetSec": "col:maxAlertSunsetSec",
    "faultBeforeMaliceTwoPersonCheckDispatched": "col:faultBeforeMaliceTwoPersonCheckDispatched",
    "epsilonLegalShieldActivated": "col:epsilonLegalShieldActivated",
    "r0SurvivalBaselineSevered": "col:r0SurvivalBaselineSevered",
    "biometricAndCctvResidentSurveillanceBanned": "col:biometricAndCctvResidentSurveillanceBanned",
    "internalSecretPoliceAndSnitchChannelsBanned": "col:internalSecretPoliceAndSnitchChannelsBanned",
    "lethalCounterViolenceAndMilitiaEscalationBanned": "col:lethalCounterViolenceAndMilitiaEscalationBanned",
    "mimeticViolencePremiseRejected": "col:mimeticViolencePremiseRejected",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:e2169c21-89ab-4abc-a234-223344556692",
  "intentType": "AdversarialSiegeAndAntiAutoimmuneResponseIntent",
  "ledgerType": "LivingShieldThreatBudgetAndSunsetLedgerV50",
  "threatRunbookCode": "THREAT_02_COORDINATED_BANK_FREEZE_FAILOVER",
  "layer7StoredMemberDidAndBallotCount": 0,
  "vlan40ToolCallAuthorityCount": 0,
  "sramTamperZeroizationMaxMs": 3,
  "singleExternalBankMaxShareBp": 3100,
  "remainingLiquidContinuityBp": 6900,
  "carapaceFailoverMaxSec": 44,
  "maxAlertSunsetSec": 259200,
  "faultBeforeMaliceTwoPersonCheckDispatched": true,
  "epsilonLegalShieldActivated": true,
  "r0SurvivalBaselineSevered": false,
  "biometricAndCctvResidentSurveillanceBanned": true,
  "internalSecretPoliceAndSnitchChannelsBanned": true,
  "lethalCounterViolenceAndMilitiaEscalationBanned": true,
  "mimeticViolencePremiseRejected": true,
  "storageVolumeCm3": 18500,
  "transportMassMg": 4200000
}
```
