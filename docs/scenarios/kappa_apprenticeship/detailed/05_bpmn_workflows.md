# Module 05: BPMN 2.0 Executable Workflows — Node Lifecycle, Polymathic Apprenticeship Montage & `< 50 ms` `BBS+` Tool Interlocks (`SCN-KAPPA-APPRENTICE`)

* **Scenario:** Scenario Kappa — Debt-Free Polymathic Guild Apprenticeship & Unlinkable Mastery (`SCN-KAPPA-APPRENTICE`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Workflow 1: Autopoietic Node Lifecycle (`KappaAutopoieticLifecycleProcess`)

Orchestrates **Node Genesis (`NodeGenesisIntent`)**, **3-Axis Node Evolution (`NodeEvolutionIntent`)**, and **6-Gate Apprentice-Safe Decommission (`NodeDecommissionIntent`)** across both coupled domains (`KappaApprenticeshipGuildNode` + `KappaSafetyInterlockAndCapstoneNode`).

```mermaid
flowchart TD
    Start(["Genesis Trigger:<br/>Pathway A (LOCAL_MESH_SEED) or<br/>Pathway B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Cryptographic & Sovereignty Bootstrap<br/>Mint did:collective:node:kappa-apprenticeship-guild & kappa-safety-capstone<br/>Pin offline @context urn:cid:bafkreikappa33contextv50"]
    P2["2. R0-Privacy & LOTO Safety Interlock Verification<br/>Verify tuitionFeeBcc == 0 & publicMistakeTelemetryPermitted == false<br/>Calibrate <= 2,000 mm UWB/BLE Mentor Tethers & <= 50 ms BBS+ LOTO Contactors"]
    P3["3. Peer Binding & Pathway 4 Learner Sanctuary Activation<br/>Bind Alpha, Gamma, Beta, Delta, Omicron, Tau, Iota, Eta, Phi, Chi, Sigma peers<br/>Enable AnonymousLearnerCuriosityPassV50 (R0_GUEST, 0 BCC)"]
    Active["ACTIVE COUPLED OPERATION<br/>Domain A: R0-Private BKT Workbooks, Oasis (0x01) Hazard Drills & Anti-Martyrdom Fellowships<br/>Domain B: <= 2,000 mm BLE Tether, 3-of-3 Non-Kin Capstones & < 50 ms BBS+ Tool Unlocks"]
    EvoGate{"Quarterly Evolution or<br/>Stage II LOTO Retrofit?"}
    Evo["Execute NodeEvolutionIntent<br/>10,000-Tick Oasis (Layer 1b, 0x01) Canary<br/>Stage II Open RISC-V OpenLOTO-50ms & UWB/BLE Tether Retrofits (D_t -> 0 bp)"]
    DecomGate{"Decommission or<br/>CELLULAR_NODE_MERGER?"}
    G1["Gate 1 & 2: Handover Active Apprentice Cohorts to Peered T4 Mentors<br/>Export All Earned T1–T4 Self-Held BBS+ Capability & Retrofit Credentials"]
    G3["Gate 3–6: Endow Benches, Gauges & Test-Piece Lots (storageVolumeCm3, transportMassMg)<br/>Archive Syllabi to Iota, Verify 0 BCC Tuition & Zeroize Enclave Keys (< 100 ms)"]
    End(["Decommissioned / Merged Cleanly with Zero Stranded Learners"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Yes" --> Evo --> Active
    EvoGate -- "No" --> DecomGate
    DecomGate -- "No" --> Active
    DecomGate -- "Yes" --> G1 --> G3 --> End
```

---

## 2. Workflow 2: Domain A Debt-Free Polymathic Cross-Guild Rotation, $R_0$-Private `BKT` Mastery & Youth Curiosity Montage (`KappaPolymathicApprenticeshipProcess`)

Compiles `ApprenticeshipEnrollmentIntent` / `PolymathicApprenticeshipMontageV50` (including Stage III Youth Curiosity Loops from `Scenario Delta` and Pathway 4 `AnonymousLearnerCuriosityPassV50` intake) into a 5-scenario learning graph:

```mermaid
sequenceDiagram
    autonumber
    participant Learner as Apprentice / Youth Explorer / Pathway 4 Guest
    participant KappaA as Domain A: KappaApprenticeshipGuildNode
    participant IotaEta as Scenario Iota / Eta (Alexandria & Ecology)
    participant Oasis as Oasis Simulator (Layer 1b, 0x01)
    participant AlphaGamma as Scenario Alpha / Gamma / Lambda Benches
    participant Sigma as Scenario Sigma (Anti-Martyrdom & Care Shield)

    Sigma->>KappaA: 1. Optional Trigger: Publish MentorshipFellowshipOffer (> 4,000 bp concentration)
    Learner->>KappaA: 2. Enroll via ApprenticeshipEnrollmentIntent (tuitionFeeBcc == 0)
    KappaA->>IotaEta: 3. Pull GuildPreparednessSyllabus & Ecological Material Ethics Pack
    Learner->>Oasis: 4. Complete Interactive Hazard Rehearsals (R0-Only Mistake Logs -> Cleared for T1)
    KappaA->>AlphaGamma: 5. Reserve Supervised Bench & Test-Piece Lot (storageVolumeCm3, transportMassMg)
    loop Mentored Bench Practice & Stage II Right-to-Repair Retrofits
        Learner->>AlphaGamma: 6. Practice under <= 2,000 mm BLE Mentor Tether & Co-Build Stage II Retrofit Kits
        Learner->>Learner: 7. Update R0-Private Integer BKT Mastery until localBktMasteryBp >= 9,500 bp
    end
```

---

## 3. Workflow 3: Domain B $\le 2{,}000\,\mathrm{mm}$ BLE Mentor Tether, Nepotism-Proof 3-of-3 Capstone & `< 50 ms` Unlinkable `BBS+` Machine LOTO Unlock (`KappaCapstoneAndToolSovereigntyProcess`)

Enforces `CapstoneAndToolSovereigntyMontageV50` across `Scenario Kappa`, `Scenario Omicron` (zero kinship overlap), `Scenario Phi` / `Scenario Tau` (visiting/emeritus examiners), and `Scenario Alpha` / `Theta` / `Chi` (`< 50 ms` LOTO contactor unlocks):

```mermaid
flowchart TD
    Ready(["Candidate Reaches localBktMasteryBp >= 9,500 bp in R0<br/>Fabricates Capstone Test Piece (storageVolumeCm3, transportMassMg)"])
    Panel["Assemble 3-of-3 Capstone Panel (capstonePanelSignatoriesCount == 3)<br/>Query Scenario Omicron Kinship Graph for Zero Overlap (omicronKinshipOverlapCount == 0)"]
    KinGate{"All 3 Examiners<br/>Non-Kin (Overlap == 0)?"}
    Tier2["Tier 2 Cascade: Dispatch Visiting Scenario Phi Emeritus Sage or<br/>Scenario Tau Pathway 3 Master via Scenario Beta Shuttle & Zeta Suite"]
    Metrology["Verify Physical Test-Piece Metrology & Deterministic Read-Back<br/>All 3 Examiners Tap NFC Badges Simultaneously (SociologicalCapstoneAttestation)"]
    Mint["Mint Blinded Self-Held T2_Autonomous_Practitioner BBS+ Credential"]
    Unlock["Operator Presents ZeroKnowledgeToolUnlockIntent at Alpha / Theta / Chi Machine"]
    LotoGate{"Valid BBS+ Proof (<= 50 ms)<br/>& Recency Active?"}
    Energize["Energize Machine LOTO Contactor in <= 32 ms with Zero Identity Logging"]
    Refresher["Redirect to Calm 15-Min Oasis (0x01) Refresher Drill"]

    Ready --> Panel --> KinGate
    KinGate -- "No (Local Kin Overlap)" --> Tier2 --> Metrology
    KinGate -- "Yes (Overlap == 0)" --> Metrology --> Mint --> Unlock --> LotoGate
    LotoGate -- "Valid" --> Energize
    LotoGate -- "Recency Expired" --> Refresher --> Unlock
```

### Executable BPMN 2.0 XML Fragment (`KappaCapstoneAndToolSovereigntyProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="KappaCapstoneAndToolSovereigntyProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_CapstoneRequest" name="Candidate Proves localBktMasteryBp &gt;= 9500 in R0"/>
  <bpmn:serviceTask id="Task_VerifyOmicronZeroKinOverlap" name="Scenario Omicron: Verify omicronKinshipOverlapCount == 0 Across 3 Examiners &amp; Candidate"/>
  <bpmn:serviceTask id="Task_VerifyTestPieceMetrology" name="Scenario Alpha: Verify Fabricated Test-Piece Tolerances (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_CoSign3of3Capstone" name="Domain B: 3-of-3 Simultaneous NFC Co-Sign (SociologicalCapstoneAttestation) &amp; Mint Blinded BBS+ Credential"/>
  <bpmn:serviceTask id="Task_ZeroKnowledgeToolUnlock" name="Domain B &amp; Layer 2: Verify ZeroKnowledgeToolUnlockIntent in &lt;= 50 ms &amp; Energize LOTO Contactor"/>
  <bpmn:endEvent id="End_UnlinkableAutonomousSteward" name="Autonomous Practitioner Operating Safely with Zero Surveillance"/>

  <bpmn:sequenceFlow id="f1" sourceRef="Start_CapstoneRequest" targetRef="Task_VerifyOmicronZeroKinOverlap"/>
  <bpmn:sequenceFlow id="f2" sourceRef="Task_VerifyOmicronZeroKinOverlap" targetRef="Task_VerifyTestPieceMetrology"/>
  <bpmn:sequenceFlow id="f3" sourceRef="Task_VerifyTestPieceMetrology" targetRef="Task_CoSign3of3Capstone"/>
  <bpmn:sequenceFlow id="f4" sourceRef="Task_CoSign3of3Capstone" targetRef="Task_ZeroKnowledgeToolUnlock"/>
  <bpmn:sequenceFlow id="f5" sourceRef="Task_ZeroKnowledgeToolUnlock" targetRef="End_UnlinkableAutonomousSteward"/>
</bpmn:process>
```

---

## 4. Workflow 4: Discounted Layer 7 Cold-Boot Provisional Know-How & Empirical Trust Graduation (`KappaL7ColdBootAndEmpiricalGraduationProcess`)

Encodes the Collective's epistemic asymmetry (**native Collective human trust `10,000 bp` > discounted Layer 7 institutional paper `<= 6,000 bp`**) so isolated/cold-starting nodes can bootstrap safely without importing legacy credentialism, and then erase provisional suspicion via realized zero-fault physical work or non-kin Collective steward corroboration:

```mermaid
flowchart TD
    Start(["Cold-Start Skill Needed at New/Isolated Node<br/>Check Local & Visiting Collective T3/T4 Mentors"])
    NativeGate{"Native Collective Mentor /<br/>3-of-3 Panel Available?"}
    NativePath["Prefer Native Collective Path (10,000 bp Trust)<br/>Execute Standard KappaCapstoneAndToolSovereigntyProcess"]
    L7Check["Verify coldBootLocalMentorShortageVerified == true<br/>Read Zero-Leakage Proof from R0StatutoryLicenseAndUnionVaultV50 (0 Public Civil Exposure)"]
    OasisGate["Mandatory Local Safety Rehearsal:<br/>Pass Oasis (0x01) Hazard Drill (localBktMasteryBp >= 9,500 bp)"]
    MintProv["Mint Discounted ProvisionalL7KnowHowAttestationV50<br/>Confidence <= 6,000 bp | L7 Discount >= 4,000 bp | Voting Bonus: 0 bp | TTL <= 90d<br/>canMintMasterOrCapstoneSolo == false | Heightened L2 Telemetry Watch"]
    Probation{"Zero L2 Interlock Trips AND<br/>(>= 3 Realized Zero-Fault Batches OR<br/> >= 2 Non-Kin Steward Co-Signs)?"}
    Freeze["L2 Safety Trip or 90d TTL Expiry:<br/>Pause Provisional Unlock -> Route to Oasis Refresher / Peer Review"]
    Graduate["Execute CollectiveEmpiricalTrustGraduationIntent<br/>Clear L7 Suspicion (l7EpistemicDiscountBp -> 0 bp)<br/>Promote to NATIVE_COLLECTIVE_VERIFIED (10,000 bp BBS+) & Sever L7 Tie (D_cred -> 0 bp)"]

    Start --> NativeGate
    NativeGate -- "Yes (Preferred)" --> NativePath
    NativeGate -- "No (Verified Shortage)" --> L7Check --> OasisGate --> MintProv --> Probation
    Probation -- "Fault / Expired" --> Freeze
    Probation -- "Corroborated" --> Graduate
```

### Executable BPMN 2.0 XML (`KappaL7ColdBootAndEmpiricalGraduationProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_KappaL7ColdBootGraduation_v33"
                  targetNamespace="https://w3id.org/collective/v1/kappa/bpmn">
  <bpmn:process id="KappaL7ColdBootAndEmpiricalGraduationProcess" name="Discounted Layer 7 Cold-Boot Provisional Know-How &amp; Empirical Trust Graduation" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" collectiveNativeTrustPreferredOverL7="true" maxProvisionalConfidenceBp="6000" minL7EpistemicDiscountBp="4000" legacyCredentialVotingBonusBp="0" maxProvisionalTtlS="7776000" canMintMasterOrCapstoneSolo="false" minLocalBktMasteryBp="9500" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_L7ColdBootRequest" name="Receive ProvisionalL7ColdBootCapabilityIntent During Verified Local Mentor Shortage" />
    <bpmn:serviceTask id="Task_VerifyShortageAndR0VaultProof" name="Domain A: Verify coldBootLocalMentorShortageVerified == true &amp; Zero-Leakage R0StatutoryLicenseAndUnionVaultV50 Proof (0 Public Exposure)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_VerifyLocalOasisRehearsal" name="Domain A: Verify Mandatory Local Oasis (0x01) Hazard Drill localBktMasteryBp &gt;= 9500" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_MintDiscountedProvisionalToken" name="Domain B: Mint Discounted ProvisionalL7KnowHowAttestationV50 (&lt;=6000 bp, 0 bp Voting Bonus, &lt;=90d TTL, Solo Master Blocked)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_TelemetryWitnessRealizedWork" name="L1 Telemetry Witness: Audit Realized Physical Work Batches (&gt;=3) &amp; Verify layer2SafetyInterlockTripsCount == 0" col:daemon="col-telemetryd" />
    <bpmn:serviceTask id="Task_EmpiricalGraduationToNativeTrust" name="Domain B: Execute CollectiveEmpiricalTrustGraduationIntent (l7EpistemicDiscountBp -&gt; 0, Promote to 10000 bp NATIVE_COLLECTIVE_VERIFIED BBS+, Sever L7 Tie)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_NativeCollectiveVerified" name="Steward Graduated to Full 10000 bp Native Collective Trust (D_cred == 0 bp)" />

    <bpmn:sequenceFlow id="cb1" sourceRef="Start_L7ColdBootRequest" targetRef="Task_VerifyShortageAndR0VaultProof" />
    <bpmn:sequenceFlow id="cb2" sourceRef="Task_VerifyShortageAndR0VaultProof" targetRef="Task_VerifyLocalOasisRehearsal" />
    <bpmn:sequenceFlow id="cb3" sourceRef="Task_VerifyLocalOasisRehearsal" targetRef="Task_MintDiscountedProvisionalToken" />
    <bpmn:sequenceFlow id="cb4" sourceRef="Task_MintDiscountedProvisionalToken" targetRef="Task_TelemetryWitnessRealizedWork" />
    <bpmn:sequenceFlow id="cb5" sourceRef="Task_TelemetryWitnessRealizedWork" targetRef="Task_EmpiricalGraduationToNativeTrust" />
    <bpmn:sequenceFlow id="cb6" sourceRef="Task_EmpiricalGraduationToNativeTrust" targetRef="End_NativeCollectiveVerified" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. *Guildmark* Embodied Certification Workflow (`KappaGuildmarkCertificationProcess` — Paired with `Scenario Iota`'s *Socratic Tutor* in `SocraticTutorToGuildmarkLearningMontageV50`)

Executable BPMN 2.0 workflow driving ***Guildmark*** (`/l6/kappa/guildmark`): ingests zero-leakage conceptual readiness from ***Socratic Tutor***, runs $R_0$-private `BKT` (`>= 9,500 bp`, `0` public mistakes), resolves pluggable domain rehearsal tooling (`Scenario Zero` missing-tool bridge + open-source-first, commercial-permitted Layer 7 fallback; rejecting `Oasis` as a single god-tool), supervises `<= 2,000 mm` BLE-tethered bench practice, and enforces human-only 3-of-3 Capstones (`aiSoloSafetyCertificationBanned == true`, `omicronKinshipOverlapCount == 0`) to mint `< 50 ms` unlinkable `BBS+` credentials:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_KappaGuildmarkCertification_v33"
                  targetNamespace="https://w3id.org/collective/v1/kappa/bpmn">
  <bpmn:process id="KappaGuildmarkCertificationProcess"
                name="Guildmark Embodied Certification Paired with Socratic Tutor &amp; Pluggable Simulators"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" aiSoloSafetyCertificationBanned="true" surveillanceProctoringAndKeystrokeLoggingBanned="true" publicMistakeTelemetryPermitted="false" oasisSingleGodToolMythRejected="true" minBktReadinessBp="9500" maxBbsPlusUnlockMs="50" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_GuildmarkEnrollment" name="Receive GuildmarkEmbodiedCertificationIntent &amp; Zero-Leakage Handoff from Socratic Tutor (/l6/iota/socratic-tutor)" />

    <bpmn:serviceTask id="Task_UpdateR0PrivateBktAndResolveSimulator" name="Stage 1/2: Update R0-Private BKT (&gt;=9500 bp, 0 Public Mistakes) &amp; Launch Domain-Fitted Simulator (Local Open Tool -&gt; Scenario Zero Commission -&gt; L7 OSS-First / Commercial-Permitted)" col:daemon="col-execd" />
    <bpmn:sequenceFlow id="gm1" sourceRef="Start_GuildmarkEnrollment" targetRef="Task_UpdateR0PrivateBktAndResolveSimulator" />

    <bpmn:serviceTask id="Task_MentoredBenchPracticeBleTether" name="Stage 3: Unlock T1 Supervised Benchwork Under &lt;=2000 mm Human Mentor BLE Tether (Sigma Care-Leave Freeze Active)" col:daemon="col-execd" />
    <bpmn:sequenceFlow id="gm2" sourceRef="Task_UpdateR0PrivateBktAndResolveSimulator" targetRef="Task_MentoredBenchPracticeBleTether" />

    <bpmn:serviceTask id="Task_VerifyHuman3of3CapstonePanel" name="Stage 4A: Verify Human-Only 3-of-3 Capstone Panel (aiSoloSafetyCertificationBanned == true, omicronKinshipOverlapCount == 0) &amp; Physical Test-Piece Tolerances" col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="gm3" sourceRef="Task_MentoredBenchPracticeBleTether" targetRef="Task_VerifyHuman3of3CapstonePanel" />

    <bpmn:serviceTask id="Task_MintUnlinkableBbsPlusToPocketDrive" name="Stage 4B: Mint Unlinkable BBS+ Credential (&lt;=50 ms LOTO Unlock) Into R0 Pocket Drive (0 Smartphone Flash Persistence)" col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="gm4" sourceRef="Task_VerifyHuman3of3CapstonePanel" targetRef="Task_MintUnlinkableBbsPlusToPocketDrive" />

    <bpmn:endEvent id="End_GuildmarkCredentialIssued" name="Guildmark T2-T4 Unlinkable BBS+ Credential Issued &amp; Synced Optionally to Almanac" />
    <bpmn:sequenceFlow id="gm5" sourceRef="Task_MintUnlinkableBbsPlusToPocketDrive" targetRef="End_GuildmarkCredentialIssued" />
  </bpmn:process>
</bpmn:definitions>
```


---

## 6. `v3.5` Executable End-to-End *Guildmark*, Tether & Blind Capstone Loop (`KappaGuildmarkTetherAndCapstoneLoopProcess`)

The `v3.5` workflow unifies debt-free & `R0`-private BKT locks, float-free `<= 200 cm` dual-key mentor tether interlocks (`<= 50 ms` E-stop), `3-of-3` blind physical capstone verification, and unlinkable BBS+ ZKP *Guildmark* minting into a single deterministic, zero-float BPMN 2.0 process executed strictly on the offline workshop bench console.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/kappa">
  <bpmn:process id="KappaGuildmarkTetherAndCapstoneLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_WorkshopBenchTrigger" name="Dual-NFC Mentor/Apprentice Check-In, Tether Heartbeat, or Blind Capstone Submission" />

    <bpmn:serviceTask id="Task_ValidateKappaShacl" name="Validate kappa:DebtFreeGuildmarkAndWorkshopSafetyShape (tuitionAndApprenticeshipDebtBcc==0, r0BktWorkbookLocalOnly==true)" />
    <bpmn:exclusiveGateway id="Gate_DebtAndPrivacyValid" name="Zero-Debt and Local R0 BKT Locks Valid?" />
    <bpmn:endEvent id="End_HaltDebtOrSurveillance" name="Halt: SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE" />

    <bpmn:serviceTask id="Task_CheckUwbTetherSquaredDist" name="Evaluate d_cm^2 = dx^2 + dy^2 &lt;= 40000 cm^2 and Bay Acoustics &lt;= 7500 cB" />
    <bpmn:exclusiveGateway id="Gate_TetherWithin200Cm" name="Mentor Tether Within &lt;= 200 cm?" />
    <bpmn:serviceTask id="Task_TripContactorUnder50ms" name="Drop DIN Contactor and Engage Spindle Brake (&lt;= 50 ms, APPR-01)" />

    <bpmn:serviceTask id="Task_Verify3Of3BlindCapstone" name="Verify &gt;= 3 Independent Blind Artisan ATECC608A Signatures and Mint Unlinkable ZKP Guildmark" />
    <bpmn:exclusiveGateway id="Gate_CapstoneComplete" name="3-of-3 Blind Metrology and ZKP Guildmark Verified?" />
    <bpmn:endEvent id="End_HaltTetherOrCapstoneViolation" name="Halt: SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY" />

    <bpmn:serviceTask id="Task_PublishBenchConsoleAudit" name="Publish Audit Intents to /l6/kappa/guildmark-bench-console (tuitionAndMentorshipFeeBcc == 0)" />
    <bpmn:endEvent id="End_KappaLoopComplete" name="Debt-Free Guildmark, Tether Safety, and Local R0 BKT Cycle Verified" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_WorkshopBenchTrigger" targetRef="Task_ValidateKappaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateKappaShacl" targetRef="Gate_DebtAndPrivacyValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_DebtAndPrivacyValid" targetRef="End_HaltDebtOrSurveillance" name="Debt or Surveillance Detected" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_DebtAndPrivacyValid" targetRef="Task_CheckUwbTetherSquaredDist" name="Invariants Pass" />
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_CheckUwbTetherSquaredDist" targetRef="Gate_TetherWithin200Cm" />
    <bpmn:sequenceFlow id="Flow_5_Trip" sourceRef="Gate_TetherWithin200Cm" targetRef="Task_TripContactorUnder50ms" name="d^2 &gt; 40000 cm^2" />
    <bpmn:sequenceFlow id="Flow_5_Ok" sourceRef="Gate_TetherWithin200Cm" targetRef="Task_Verify3Of3BlindCapstone" name="Tether Armed" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_TripContactorUnder50ms" targetRef="Task_PublishBenchConsoleAudit" />
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_Verify3Of3BlindCapstone" targetRef="Gate_CapstoneComplete" />
    <bpmn:sequenceFlow id="Flow_8_Fail" sourceRef="Gate_CapstoneComplete" targetRef="End_HaltTetherOrCapstoneViolation" name="Jury Integrity Fail" />
    <bpmn:sequenceFlow id="Flow_8_Ok" sourceRef="Gate_CapstoneComplete" targetRef="Task_PublishBenchConsoleAudit" name="Guildmark Verified" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_PublishBenchConsoleAudit" targetRef="End_KappaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```
