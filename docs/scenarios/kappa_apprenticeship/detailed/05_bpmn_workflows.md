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
<bpmn:process id="KappaCapstoneAndToolSovereigntyProcess" isExecutable="true">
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
