# Module 02: Semantic Intents, JSON-LD Payloads & 3-Tier L4 Cascade (`SCN-KAPPA-APPRENTICE`)

* **Scenario:** Scenario Kappa — Debt-Free Polymathic Guild Apprenticeship & Unlinkable Mastery (`SCN-KAPPA-APPRENTICE`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Canonical Semantic Intent Catalog (Lifecycle + Dual-Domain Operations)

Every intent in Scenario Kappa is canonicalized via `RDFC-1.0`, validated against W3C `SHACL` (`@vocab: null`, zero IEEE-754 floats, 64-bit integer SI units), and signed with `Ed25519` or selective-disclosure `BBS+` proofs.

### 1.1 `NodeGenesisIntent` (Dual-Domain Polymathic Apprenticeship & Safety Interlock Genesis)
Seeds a coupled **Domain A Debt-Free Polymathic Guild Apprenticeship & $R_0$-Private `BKT` Node (`KappaApprenticeshipGuildNode`)** and **Domain B $\le 2{,}000\,\mathrm{mm}$ BLE Mentor Tether, 3-of-3 Capstone & `< 50 ms` `BBS+` Tool-Unlock Node (`KappaSafetyInterlockAndCapstoneNode`)** with **Pathway 4 Non-Member Walk-In Learner & Youth Curiosity Sanctuary (`R0_GUEST`, `AnonymousLearnerCuriosityPassV50`)** active from tick zero.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a001-3300-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:serra-mantiqueira-01",
    "did:collective:node:kappa-safety-capstone:serra-mantiqueira-01"
  ],
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 50,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.2 `NodeEvolutionIntent` (3-Axis Scale, Fitness $\mathcal{F}_{\mathrm{node}}$ & Stage II Open-Spec LOTO Contactor Liberation)
Evolves the coupled node along **Scale** (adding cross-guild youth curiosity bays and federating itinerant Capstone examiners), **Intent-Serving Fitness** ($\mathcal{F}_{\mathrm{node}} = 9{,}710\,\mathrm{bp}$), and **Layer 7 Dependency Reduction** ($D_t: 2{,}600\,\mathrm{bp} \to 80\,\mathrm{bp}$ via Stage II open RISC-V + `ATECC608A` `< 50 ms` `BBS+` machine LOTO contactors and IEEE 802.15.4z UWB/BLE $\le 2{,}000\,\mathrm{mm}$ mentor tethers).

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a002-3300-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:serra-mantiqueira-01",
    "did:collective:node:kappa-safety-capstone:serra-mantiqueira-01"
  ],
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 35,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.3 `NodeDecommissionIntent` (6-Gate Apprentice-Safe Shutdown or `CELLULAR_NODE_MERGER`)
Executes a clean workshop training-bay merger only after all active apprentices are handed over to peered `T4` mentors, all earned `T1`–`T4` `BBS+` capability credentials are exported to learners' self-held wallets, and calibration gauge blocks / test-piece feedstock lots are transferred to peered `Alpha`/`Kappa` nodes.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a003-3300-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:kappa-apprenticeship-guild:seasonal-timber-bay-02"
  ],
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 1.4 `OntologyLifecycleIntent` (Stage 4 Ratification of `PolymathicApprenticeshipMontageV50` & `CapstoneAndToolSovereigntyMontageV50`)
Pins the content-addressed offline context (`urn:cid:bafkreikappa33contextv50`) after 10,000-tick Oasis (`Layer 1b`, `0x01`) verification of `< 10 ms` BLE tether spindle-pause interlocks and 3-of-3 non-kin Capstone verification.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a004-3300-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "localBktMasteryBp": 9500,
  "mentorTetherMaxDistanceMm": 2000,
  "toolUnlockMaxLatencyMs": 50,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

---

## 2. Domain-Specific Operational Intents & Cross-Scenario Montages (Domain A & Domain B)

### 2.1 `ApprenticeshipEnrollmentIntent` (Domain A — Debt-Free Polymathic Enrollment & 5-Scenario Curiosity Montage)
Enrolls a learner (or a youth in Stage III of `ChildSovereigntyGraduationMontageV50`, or a Pathway 4 `AnonymousLearnerCuriosityPassV50` participant) into a `GuildPreparednessSyllabus`, triggering `PolymathicApprenticeshipMontageV50` across **Scenario Kappa** ($R_0$-private `BKT` workbook & `Oasis` hazard drills), **Scenario Delta/Omicron/Tau** (youth curiosity portfolio leading to sovereign coming-of-age graduation), **Scenario Iota/Eta** (Alexandria reading pack & ecological material ethics), **Scenario Alpha/Gamma/Lambda** (reserving physical bench time and test-piece feedstock `storageVolumeCm3: 18500`, `transportMassMg: 14200000`), and **Scenario Sigma** (care-leave recency protection).

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a005-3300-4000-8000-000000000005",
  "type": ["ApprenticeshipEnrollmentIntent", "PolymathicApprenticeshipMontageV50"],
  "mentorTetherMaxDistanceMm": 2000,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false,
  "storageVolumeCm3": 18500,
  "transportMassMg": 14200000
}
```

### 2.2 `SociologicalCapstoneAttestation` (Domain B — Nepotism-Proof 3-of-3 Capstone Co-Sign & Artisan Sovereignty Montage)
Co-signed simultaneously via NFC by `capstonePanelSignatoriesCount: 3` independent `T3`/`T4` examiners (including a `Scenario Phi` `T4_Emeritus_Sage` elder) who share zero `Scenario Omicron` kinship overlap (`omicronKinshipOverlapCount: 0`) with the candidate, verifying that the learner's $R_0$-private `BKT` mastery reached `localBktMasteryBp: 9650` ($\ge 9{,}500\,\mathrm{bp}$) and that their fabricated capstone test piece (`storageVolumeCm3: 16200`, `transportMassMg: 12800000`) passed physical metrology tolerances (`CapstoneAndToolSovereigntyMontageV50`).

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a006-3300-4000-8000-000000000006",
  "type": ["SociologicalCapstoneAttestation", "CapstoneAndToolSovereigntyMontageV50", "ProofOfStewardshipRetrofitRecordV50"],
  "localBktMasteryBp": 9650,
  "capstonePanelSignatoriesCount": 3,
  "omicronKinshipOverlapCount": 0,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "storageVolumeCm3": 16200,
  "transportMassMg": 12800000
}
```

### 2.3 `ZeroKnowledgeToolUnlockIntent` (Domain B — `< 50 ms` Unlinkable `BBS+` Machine LOTO Unlock & $\le 2{,}000\,\mathrm{mm}$ BLE Tether)
Presented at a `Scenario Alpha` 5-axis CNC router, `Scenario Theta` induction furnace, or `Scenario Chi` clinical autoclave, proving in `toolUnlockMaxLatencyMs: 32` ($\le 50\,\mathrm{ms}$) via blinded `BBS+` zero-knowledge selective disclosure that the operator holds a valid, non-expired `T2_Autonomous_Practitioner` credential (or is a `T1` novice within `mentorTetherMaxDistanceMm: 1450` $\le 2{,}000\,\mathrm{mm}$ of an active `T4` mentor) without recording the operator's DID.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a007-3300-4000-8000-000000000007",
  "type": "ZeroKnowledgeToolUnlockIntent",
  "toolUnlockMaxLatencyMs": 32,
  "mentorTetherMaxDistanceMm": 1450,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.4 `MentorshipFellowshipOffer` (Domain A — Anti-Martyrdom Priority Learning Fellowship & Pathway 4 Onboarding)
Published automatically whenever `Scenario Sigma` / `Scenario Pi` detects that any guild's specialist concentration exceeds $4{,}000\,\mathrm{bp}$ ($40\%$), inviting members and **Pathway 4 (`AnonymousLearnerCuriosityPassV50`)** newcomers to master the bottleneck craft with `tuitionFeeBcc: 0` and priority `T4` mentorship.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a008-3300-4000-8000-000000000008",
  "type": ["MentorshipFellowshipOffer", "AnonymousLearnerCuriosityPassV50"],
  "localBktMasteryBp": 9500,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.5 `StatutoryLicenseAndUnionComplianceProof` (Domain A/B $\leftrightarrow$ `Scenario Tau` $R_0$ Vault & `Scenario Epsilon` Regulated Commercial Carapace)
Projected selectively from the steward's private $R_0$ enclave (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount: 0`) to `Scenario Epsilon` (`EpsilonCooperativeCarapaceAndGpoNode`) when the steward voluntarily participates in a regulated external Layer 7 commercial service contract (`statutoryMinimumWageAndUnionFloorCompliant: true`), attesting active professional board licensure (`CREA`, `CAU`, `CRM`, `COREN`, `OAB`, `NR-10`/`NR-12`/`NR-35`, PE/Contractor/RN), union standing, and employment/worker-cooperative documentation while routing statutory/union compensation directly to the steward's non-custodial $R_0$ Private Fiat Fund.

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a009-3300-4000-8000-000000000009",
  "type": ["StatutoryLicenseAndUnionComplianceProof", "R0StatutoryLicenseAndUnionVaultV50"],
  "localBktMasteryBp": 9650,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "statutoryMinimumWageAndUnionFloorCompliant": true,
  "recencyWindowS": 15552000,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.6 `ProvisionalL7ColdBootCapabilityIntent` (Backup Cold-Start — Discounted Layer 7 Institutional Know-How Bridge)
Used **strictly as a fallback** during node genesis or isolated cold-start when no local Collective `T3`/`T4` mentors exist (`coldBootLocalMentorShortageVerified: true`, `collectiveNativeTrustPreferredOverL7: true`). Reads a steward-authorized proof from `R0StatutoryLicenseAndUnionVaultV50` (`r0CivilLicensePublicGraphExposureCount: 0` — keeping raw license numbers private in $R_0$) **after** passing the local `Oasis` hazard rehearsal (`localBktMasteryBp: 9550 >= 9500`), issuing a strictly discounted, temporary `ProvisionalL7KnowHowAttestationV50` (`provisionalTrustConfidenceBp: 5500 <= 6000`, `l7EpistemicDiscountBp: 4500 >= 4000`, `legacyCredentialVotingBonusBp: 0`, `canMintMasterOrCapstoneSolo: false`, `provisionalColdBootTtlS: 7776000` / 90 days):

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a010-3300-4000-8000-000000000010",
  "type": ["ProvisionalL7ColdBootCapabilityIntent", "ProvisionalL7KnowHowAttestationV50"],
  "capabilityProvenanceClass": "PROVISIONAL_L7_COLD_BOOT",
  "collectiveNativeTrustPreferredOverL7": true,
  "coldBootLocalMentorShortageVerified": true,
  "localBktMasteryBp": 9550,
  "provisionalTrustConfidenceBp": 5500,
  "l7EpistemicDiscountBp": 4500,
  "legacyCredentialVotingBonusBp": 0,
  "provisionalColdBootTtlS": 7776000,
  "canMintMasterOrCapstoneSolo": false,
  "r0CivilLicensePublicGraphExposureCount": 0,
  "tuitionFeeBcc": 0,
  "publicMistakeTelemetryPermitted": false
}
```

### 2.7 `CollectiveEmpiricalTrustGraduationIntent` (Clearing Layer 7 Suspicion via Realized Work or Peer Steward Corroboration)
Permanently removes the Layer 7 institutional suspicion discount (`l7EpistemicDiscountBp: 0`, `provisionalTrustConfidenceBp: 10000`, `capabilityProvenanceClass: "NATIVE_COLLECTIVE_VERIFIED"`) once the steward proves embodied competence through **realized zero-fault physical work** (`realizedZeroFaultWorkBatchesCount: 4 >= 3`, `layer2SafetyInterlockTripsCount: 0`) and/or **live non-kin Collective steward corroboration** (`corroboratingCollectiveStewardsCount: 2 >= 2`, `omicronKinshipOverlapCount: 0`), severing the legacy Layer 7 link ($D_{\mathrm{cred}} \to 0\,\mathrm{bp}$):

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a011-3300-4000-8000-000000000011",
  "type": "CollectiveEmpiricalTrustGraduationIntent",
  "capabilityProvenanceClass": "NATIVE_COLLECTIVE_VERIFIED",
  "graduationVerificationPath": "HYBRID_WORK_AND_PEER_CORROBORATION",
  "provisionalTrustConfidenceBp": 10000,
  "l7EpistemicDiscountBp": 0,
  "realizedZeroFaultWorkBatchesCount": 4,
  "layer2SafetyInterlockTripsCount": 0,
  "corroboratingCollectiveStewardsCount": 2,
  "omicronKinshipOverlapCount": 0,
  "r0CivilLicensePublicGraphExposureCount": 0
}
```

### 2.8 `AlmanacLivingNetworkSyncIntent` (`IotaKappaAlmanacToInnerEyeMontageV50` — Optional Read-Only Projection Into `Inner Eye`)
Bridges `Scenario Iota` (living $N \ge 3$ replicated empirical updates & inquiries), `Scenario Kappa` ($R_0$-private `BKT` skill paths, recency refreshers, Anti-Martyrdom fellowships), and `Scenario Sigma`/`Pi` (non-coercive community labor pulses) into the **`Almanac`** app (`/l6/almanac`) and projects a strictly optional, read-only, $R_0$-local sync asset (`AlmanacEpistemicSkillLaborAssetV50`) into **`Inner Eye`** (`/l6/tau/inner-eye`):

```json
{
  "@context": "urn:cid:bafkreikappa33contextv50",
  "id": "urn:uuid:7a01a012-3300-4000-8000-000000000012",
  "type": ["AlmanacLivingNetworkSyncIntent", "AlmanacEpistemicSkillLaborAssetV50"],
  "montageType": "IotaKappaAlmanacToInnerEyeMontageV50",
  "epistemicProtocolSyncBp": 9200,
  "skillNetworkSyncBp": 9500,
  "laborNetworkSyncBp": 8850,
  "pendingIotaProtocolRevisionsCount": 2,
  "antiMartyrdomFellowshipsOpenCount": 3,
  "innerEyeProjectionReadOnlyVerified": true,
  "zeroCoerciveLaborScoringVerified": true,
  "publicMistakeTelemetryPermitted": false,
  "r0PersonalLifeModelPublicExposureCount": 0
}
```

### 2.9 `GuildmarkEmbodiedCertificationIntent` (`LENS-KAPPA-GUILDMARK`, `/l6/kappa/guildmark` — Companion Lens to `Scenario Iota`'s *Socratic Tutor* in `SocraticTutorToGuildmarkLearningMontageV50`)
Guides `T1` $\to$ `T4` certification from a zero-leakage `Socratic Tutor` conceptual handoff through $R_0$-private `BKT`, pluggable domain-fitted simulators (`Scenario Zero` missing-tool bridge + open-source-first, commercial-permitted Layer 7 fallback), mentored BLE-tethered benchwork, and human-only 3-of-3 Capstones (`aiSoloSafetyCertificationBanned == true`) to mint `< 50 ms` unlinkable `BBS+` badges:

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "id": "@id",
    "type": "@type",
    "montageType": "kappa:montageType",
    "lensId": "kappa:lensId",
    "lensRoute": "kappa:lensRoute",
    "companionIotaLensId": "kappa:companionIotaLensId",
    "aiSoloSafetyCertificationBanned": "kappa:aiSoloSafetyCertificationBanned",
    "surveillanceProctoringAndKeystrokeLoggingBanned": "kappa:surveillanceProctoringAndKeystrokeLoggingBanned",
    "publicMistakeTelemetryPermitted": "kappa:publicMistakeTelemetryPermitted",
    "bktReadinessThresholdBp": "kappa:bktReadinessThresholdBp",
    "omicronKinshipOverlapCount": "kappa:omicronKinshipOverlapCount",
    "bbsPlusUnlockLatencyMaxMs": "kappa:bbsPlusUnlockLatencyMaxMs",
    "pluggableDomainSimulationToolingEnabled": "kappa:pluggableDomainSimulationToolingEnabled",
    "oasisSingleGodToolMythRejected": "kappa:oasisSingleGodToolMythRejected",
    "scenarioZeroMissingToolCommissionBridgeEnabled": "kappa:scenarioZeroMissingToolCommissionBridgeEnabled",
    "l7OpenSourceAndFreeToolPreferenceEnforced": "kappa:l7OpenSourceAndFreeToolPreferenceEnforced",
    "l7CommercialToolFallbackPermittedWhenNeeded": "kappa:l7CommercialToolFallbackPermittedWhenNeeded",
    "certificationProgressionStages": "kappa:certificationProgressionStages"
  },
  "id": "urn:uuid:8b12b123-4411-4111-9111-000000000013",
  "type": "GuildmarkEmbodiedCertificationIntent",
  "montageType": "SocraticTutorToGuildmarkLearningMontageV50",
  "lensId": "LENS-KAPPA-GUILDMARK",
  "lensRoute": "/l6/kappa/guildmark",
  "companionIotaLensId": "LENS-IOTA-SOCRATIC-TUTOR",
  "aiSoloSafetyCertificationBanned": true,
  "surveillanceProctoringAndKeystrokeLoggingBanned": true,
  "publicMistakeTelemetryPermitted": false,
  "bktReadinessThresholdBp": 9620,
  "omicronKinshipOverlapCount": 0,
  "bbsPlusUnlockLatencyMaxMs": 32,
  "pluggableDomainSimulationToolingEnabled": true,
  "oasisSingleGodToolMythRejected": true,
  "scenarioZeroMissingToolCommissionBridgeEnabled": true,
  "l7OpenSourceAndFreeToolPreferenceEnforced": true,
  "l7CommercialToolFallbackPermittedWhenNeeded": true,
  "certificationProgressionStages": [
    "STAGE_1_SOCRATIC_TUTOR_ZERO_LEAKAGE_HANDOFF_AND_R0_BKT",
    "STAGE_2_PLUGGABLE_DOMAIN_SIMULATOR_REHEARSAL_T1_UNLOCK",
    "STAGE_3_MENTORED_BENCH_PRACTICE_2000MM_BLE_TETHER",
    "STAGE_4_HUMAN_3_OF_3_CAPSTONE_AND_UNLINKABLE_BBS_PLUS_MINT"
  ]
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Opening ***Guildmark*** (`LENS-KAPPA-GUILDMARK`, `/l6/kappa/guildmark`, `bktReadinessThresholdBp: 9,620 bp >= 9,500 bp`, `omicronKinshipOverlapCount: 0`, `bbsPlusUnlockLatencyMaxMs: 32 ms <= 50 ms`):*
  > *• **Human-Only Safety Authority (`aiSoloSafetyCertificationBanned: true`, `surveillanceProctoringAndKeystrokeLoggingBanned: true`):** Accepts zero-leakage conceptual readiness from ***Socratic Tutor*** (`/l6/iota/socratic-tutor`) while keeping all certification sign-offs strictly in the hands of 3 independent human examiners (`0` AI safety certification, `0` webcam proctoring, `0` public mistake telemetry).*
  > *• **Pluggable Rehearsal Tooling (`oasisSingleGodToolMythRejected: true`):** Uses the domain's best local simulator, commissions missing tools via `Scenario Zero`, or falls back cleanly to Layer 7 (open-source/free preferred, commercial permitted when needed)."*

---

## 3. Deterministic 3-Tier Layer 4 Solver Cascade (`SCN-KAPPA-APPRENTICE`)

| Cascade Tier | Trigger Condition | Deterministic L4 Solver Action Across Domain A & Domain B |
| :--- | :--- | :--- |
| **Tier 1: Automatic Parametric Scaling** | `Scenario Sigma` Anti-Martyrdom alert shows specialist concentration $> 4{,}000\,\mathrm{bp}$ in a critical guild (e.g., microgrid switchgear or Holder milk pasteurizer repair), or youth curiosity enrollment surges. | Automatically publishes priority `MentorshipFellowshipOffer` slots, reserves additional `Scenario Alpha` training bay hours (`7,500 cB` envelope) and test-piece feedstock lots (`storageVolumeCm3`, `transportMassMg`), and pairs `T1` novices in 2-to-1 $\le 2{,}000\,\mathrm{mm}$ BLE mentor tether clusters. |
| **Tier 2: Inter-Settlement Visiting Examiner, Emeritus Sage Dispatch & Discounted L7 Cold-Boot Backup** | A candidate in a small or solo node reaches `localBktMasteryBp >= 9500`, but local `T3`/`T4` mentors either share a `Scenario Omicron` household covenant (`omicronKinshipOverlapCount > 0`) or do not yet exist in an isolated cold-starting node (`coldBootLocalMentorShortageVerified == true`). | First queries peered $R_2 / R_3$ nodes and `Scenario Phi` Emeritus Sages (`T4_Emeritus_Sage`) or itinerant `Scenario Tau` Pathway 3 master artisans to assemble a native 3-of-3 panel (`collectiveNativeTrustPreferredOverL7 == true`). Only if no Collective examiners can reach the node during cold-start may Domain B issue a strictly discounted `ProvisionalL7KnowHowAttestationV50` (`<= 6,000 bp` confidence, `<= 90 d` TTL, `0 bp` voting bonus) queued for graduation via `CollectiveEmpiricalTrustGraduationIntent`. |
| **Tier 3: True-Constraint Hard-Block & Upward L6 Semantic Diff** | 1. `T1` mentor-apprentice BLE tether distance exceeds $2{,}000\,\mathrm{mm}$ (`mentorTetherMaxDistanceMm > 2000`).<br/>2. Capstone panel has `omicronKinshipOverlapCount > 0` or `localBktMasteryBp < 9500`.<br/>3. Expired `recencyWindowS` on a high-hazard `T2/T3` machine unlock.<br/>4. Any attempt to charge tuition (`tuitionFeeBcc > 0`) or export $R_0$ mistake logs (`publicMistakeTelemetryPermitted == true`). | **1. Immediate `< 10 ms` Hardware Spindle Pause & Parser Rejection:** Smoothly de-energizes the `ARMED_SUPERVISED` machine contactor into safe-hold, blocks Capstone credential minting, or redirects the operator to a 15-minute `Oasis` refresher drill.<br/>**2. Upward Layer 6 Semantic Diff:** Decompiles the exact physical or constitutional violation onto the bench E-Ink slate. |


---

## 4. `v3.5` Closed-World Audit Intents (`@vocab: null`, Pure 64-Bit Integer SI)

The `v3.5` release introduces two deterministic edge audit intents verified locally on the workshop bench console to prove zero-debt apprenticeship access, `R0`-only BKT mastery privacy, `<= 200 cm` dual-key tether interlock cutoff, and `3-of-3` blind physical capstone verification.

### 4.1 `DebtFreeGuildmarkAndBktAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "kappa:intentId",
    "nodeId": "kappa:nodeId",
    "auditEpochS": { "@id": "kappa:auditEpochS", "@type": "xsd:integer" },
    "tuitionAndApprenticeshipDebtBcc": { "@id": "kappa:tuitionAndApprenticeshipDebtBcc", "@type": "xsd:integer" },
    "tuitionAndMentorshipFeeBcc": { "@id": "kappa:tuitionAndMentorshipFeeBcc", "@type": "xsd:integer" },
    "activeApprenticesCount": { "@id": "kappa:activeApprenticesCount", "@type": "xsd:integer" },
    "activeMentorsCount": { "@id": "kappa:activeMentorsCount", "@type": "xsd:integer" },
    "r0BktPriorBp": { "@id": "kappa:r0BktPriorBp", "@type": "xsd:integer" },
    "r0BktPosteriorBp": { "@id": "kappa:r0BktPosteriorBp", "@type": "xsd:integer" },
    "r0BktNextMasteryBp": { "@id": "kappa:r0BktNextMasteryBp", "@type": "xsd:integer" },
    "zkpCredentialUnlinkable": { "@id": "kappa:zkpCredentialUnlinkable", "@type": "xsd:boolean" },
    "r0BktWorkbookLocalOnly": { "@id": "kappa:r0BktWorkbookLocalOnly", "@type": "xsd:boolean" },
    "commercialCredentialGatekeepingBanned": { "@id": "kappa:commercialCredentialGatekeepingBanned", "@type": "xsd:boolean" },
    "coldStartMentorCoSignEnabled": { "@id": "kappa:coldStartMentorCoSignEnabled", "@type": "xsd:boolean" },
    "exWorkerZeroShameRetrainingSupported": { "@id": "kappa:exWorkerZeroShameRetrainingSupported", "@type": "xsd:boolean" }
  },
  "@type": "kappa:DebtFreeGuildmarkAndBktAuditIntent",
  "intentId": "urn:collective:kappa:intent:guildmark-bkt-audit:20261211-01",
  "nodeId": "did:key:z6MkrKappaGuildHall01",
  "auditEpochS": 1797051600,
  "tuitionAndApprenticeshipDebtBcc": 0,
  "tuitionAndMentorshipFeeBcc": 0,
  "activeApprenticesCount": 12,
  "activeMentorsCount": 5,
  "r0BktPriorBp": 5000,
  "r0BktPosteriorBp": 8181,
  "r0BktNextMasteryBp": 8544,
  "zkpCredentialUnlinkable": true,
  "r0BktWorkbookLocalOnly": true,
  "commercialCredentialGatekeepingBanned": true,
  "coldStartMentorCoSignEnabled": true,
  "exWorkerZeroShameRetrainingSupported": true
}
```

### 4.2 `WorkshopTetherInterlockAndCapstoneAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "kappa": "https://w3id.org/collective/v1/kappa#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "kappa:intentId",
    "nodeId": "kappa:nodeId",
    "auditEpochS": { "@id": "kappa:auditEpochS", "@type": "xsd:integer" },
    "mentorDeltaXCm": { "@id": "kappa:mentorDeltaXCm", "@type": "xsd:integer" },
    "mentorDeltaYCm": { "@id": "kappa:mentorDeltaYCm", "@type": "xsd:integer" },
    "mentorSquaredDistanceCm2": { "@id": "kappa:mentorSquaredDistanceCm2", "@type": "xsd:integer" },
    "mentorShadowTetherMaxCm": { "@id": "kappa:mentorShadowTetherMaxCm", "@type": "xsd:integer" },
    "hardwareInterlockShutdownMaxMs": { "@id": "kappa:hardwareInterlockShutdownMaxMs", "@type": "xsd:integer" },
    "measuredEstopLatencyMs": { "@id": "kappa:measuredEstopLatencyMs", "@type": "xsd:integer" },
    "capstonePeerJuryMinCount": { "@id": "kappa:capstonePeerJuryMinCount", "@type": "xsd:integer" },
    "trainingBayMaxAcousticCb": { "@id": "kappa:trainingBayMaxAcousticCb", "@type": "xsd:integer" },
    "l7ColdBootEpistemicDiscountBp": { "@id": "kappa:l7ColdBootEpistemicDiscountBp", "@type": "xsd:integer" },
    "socraticInquiryNoAnswerSpoiling": { "@id": "kappa:socraticInquiryNoAnswerSpoiling", "@type": "xsd:boolean" },
    "openSourceModelPreferred": { "@id": "kappa:openSourceModelPreferred", "@type": "xsd:boolean" }
  },
  "@type": "kappa:WorkshopTetherInterlockAndCapstoneAuditIntent",
  "intentId": "urn:collective:kappa:intent:tether-capstone-audit:20261211-01",
  "nodeId": "did:key:z6MkrKappaGuildHall01",
  "auditEpochS": 1797051600,
  "mentorDeltaXCm": 120,
  "mentorDeltaYCm": 90,
  "mentorSquaredDistanceCm2": 22500,
  "mentorShadowTetherMaxCm": 200,
  "hardwareInterlockShutdownMaxMs": 50,
  "measuredEstopLatencyMs": 32,
  "capstonePeerJuryMinCount": 3,
  "trainingBayMaxAcousticCb": 7100,
  "l7ColdBootEpistemicDiscountBp": 5000,
  "socraticInquiryNoAnswerSpoiling": true,
  "openSourceModelPreferred": true
}
```
