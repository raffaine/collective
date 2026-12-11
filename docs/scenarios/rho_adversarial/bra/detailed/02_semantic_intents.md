# Módulo 02: Intenções Semânticas JSON-LD Canônicas da Camada 6 & Montagens Trans-Cenários — Cenário Rô (`SCN-RHO-ADVERSARIAL`)

* **Cenário:** Cenário Rô — Imunidade Autopoética Multivetorial, *Falha Antes de Malícia* & Esterilidade a Intimações (`SCN-RHO-ADVERSARIAL`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Intenções JSON-LD de Domínio da Camada 6 (`@vocab: null`, `floats == []`)

### 1.1 `TelemetryDivergenceAttestation` (*"Falha Antes de Malícia"* — Domínio A `RhoFaultBeforeMaliceAndAntiAutoimmuneNode`)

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
  "twoPersonCalibrationDispatchSpec": "ALPHA_BETA_TWO_PERSON_SHUNT_AND_OPTICAL_FLOWMETER_CLEANING_WITH_IOTA_STANDARD",
  "storageVolumeCm3": 45000,
  "transportMassMg": 14500000
}
```

### 1.2 `CommunalInfrastructureAnomalySignalIntent` (Relato Cego $k \ge 5$ de Anomalias Sem Culpa — `AnonymousInfrastructureAnomalySignalLeaseV50`)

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
  "reportedAnomalySubsystem": "SOUTH_MICROGRID_TRANSFORMER_HUM_AND_CISTERN_FLOAT_VALVE_HYSTERESIS",
  "anonymitySetMinimumK": 5,
  "actualAnonymitySetK": 11,
  "personalBlameOrAccusationAttached": false,
  "storageVolumeCm3": 38000,
  "transportMassMg": 12000000
}
```

### 1.3 `SubpoenaImmunityAuditReport`, `QuarantineDispositionIntent` & `CarapaceFailoverIntent` (Domínio B — `RhoVlan40QuarantineAndSubpoenaCarapaceNode`)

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
  "priorArtContentCid": "b3:iota-zero-alpha-prior-art-defensive-publication-2026-088",
  "storageVolumeCm3": 120000,
  "transportMassMg": 48000000
}
```

---

## 2. Montagens Canônicas de Intenções Trans-Cenários (`storageVolumeCm3`, `transportMassMg`)

### 2.1 Montagem 1: `FaultBeforeMaliceCalibrationAndAntiCartelMontageV50` (*Da Divergência de Conservação na Camada 2 & Sinais Cegos $k \ge 5$ de Anomalia à Quarentena Passiva Não-Punitiva, Calibração Metrológica em Dupla com o `Cenário Iota` & Redundância Anti-Cartel do `Cenário Pi`*)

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

### 2.2 Montagem 2: `Vlan40QuarantineAndSubpoenaCarapaceFailoverMontageV50` (*De Documentos Hostis com Injeção de Prompt, Intimações & Bloqueios Bancários na Camada 7 à Limpeza Hex Isolada na `VLAN 40`, Inexistência Estrutural de Dados & Failover Multi-Cooperativas em `< 60 s`*)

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

### 2.3 Montagem 3: `LivingShieldAntiCaptureAndNonViolentImmunityMontageV50` (*Escudo Vivo* / *Living Shield* — `LENS-RHO-LIVING-SHIELD`, `/l6/rho/living-shield`, `LivingShieldAdversarialImmunityIntent`)
Desmonta diretamente a premissa da violência mimética (*"apenas a violência pode proteger contra a violência"*) enquanto imuniza o assentamento contra golpistas carismáticos, panelinhas, drenagem comercial deliberada, *snitch-jacketing* por provocadores e cercos hostis da Camada 7 (`SLAPP`, assédio de zoneamento e bloqueios bancários) através do **Cenário Rô**, **Cenário Psi**, **Cenário Pi**, **Cenário Épsilon**, **Cenário Sigma** e **Cenário Ômicron**:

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

> **Leitura Determinística Obrigatória Estágio 4 (*Escudo Vivo*):** Antes de ratificar qualquer escalonamento de fronteira, pausa de escopo ou defesa contra cerco da Camada 7, a lousa local exibe: *"Premissa de violência mimética rejeitada; zero milícias armadas, polícia secreta, câmeras biométricas ou caça às bruxas; Falha Antes de Malícia verificada primeiro; piso vital `$R_0$` (`B_baseline = 10.000 bp` no Livro-Contábil) intocado; controles `FROST`/`VRF` ativos; separação de Porto Seguro em `< 500 ms` disponível; failover multi-bancos em `< 60 s` pronto; pôr-do-sol monotônico de 72 horas (`259.200 s`) armado em hardware."*

---

## 3. Intenções do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`)

### 3.1 `NodeGenesisIntent` (Via A `LOCAL_MESH_SEED`, Via B `LEGACY_BEACON_BOOTSTRAP` & Santuário da Via 4 de Refúgio Digital e Detox de Stalkerware `R0_GUEST`)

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
  "franchisePackageCid": "b3:rho-autopoietic-immune-and-subpoena-carapace-franchise-v33",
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

### 3.3 `NodeDecommissionIntent` (Sequência de Terminação Limpa em 6 Portões com Zeroização de Chaves SRAM em `< 5 ms`)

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

## 4. Intenções do Aprofundamento `v3.5`: Auditoria Contínua de Esterilidade e Resposta Anti-Autoimune a Cercos (`SubpoenaSterilityContinuousAuditIntent` & `AdversarialSiegeAndAntiAutoimmuneResponseIntent`)

Todas as cargas úteis `v3.5` de auditoria imune e resposta a cercos aplicam fechamento `@vocab: null` e aritmética pura em inteiros assinados de 64 bits (`floats == []`).

### 4.1 `SubpoenaSterilityContinuousAuditIntent` (Prova de Vazamento Zero *NAACP v. Alabama* / `LGPD` / *Loi 25* e Quarentena `VLAN 40`)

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

### 4.2 `AdversarialSiegeAndAntiAutoimmuneResponseIntent` (Failover Multibancário, Checagem *Falha Antes de Malícia* e Trava de Expiração 72h)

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
