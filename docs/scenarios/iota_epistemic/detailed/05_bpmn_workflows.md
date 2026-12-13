# Module 05: Executable BPMN 2.0 Workflows, 3-Tier L4 Cascade & Cross-Scenario Montages — Scenario Iota (`SCN-IOTA-EPISTEMIC`)

* **Scenario:** Scenario Iota — Epistemic Open Science, Metrology Replication & Alexandria Commons (`SCN-IOTA-EPISTEMIC`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Domain A & Domain B Operational Workflow, $\le 50\,\mathrm{bp}$ Metrology Gate & $N \ge 3$ Replication State Machine

The diagram below specifies the coupled execution of **Domain A (`IotaEpistemicMetrologyAndReplicationNode`)** and **Domain B (`IotaAlexandriaCommonsAndRagBinderyNode`)**, enforcing pre-registration, the $\le 50\,\mathrm{bp}$ metrology calibration gate, $N \ge 3$ multi-node replication with 100% null-result parity, and 300-year rag-paper archival bookbinding:

```mermaid
stateDiagram-v2
    [*] --> PreRegisterAndBiosafetyCheck
    state "Domain A: IotaEpistemicMetrologyAndReplicationNode" as DomainA {
        PreRegisterAndBiosafetyCheck: Pre-Register Hypothesis (preRegisteredHypothesisHash)\nVerify Hard Biosafety & Dual-Use Protocol of Refusal (dualUsePathogenOrWeaponVetoActive == true)
        MetrologyDriftGate: Check Instrument Calibration Drift Against Primary/Secondary Standards\n(instrumentCalibrationDriftMaxBp <= 50 bp / 0.5%?)
        AutoCalibrationTask: Drift > 50 bp! Lock Data Entry & Spawn 10-Min Reference Calibration Task
        MultiNodeReplicationCohort: Collect Hardware-Signed Datasets Across N >= 3 Independent Nodes\n(Compute storageVolumeCm3 & transportMassMg)
        CanonizePositiveOrNull: p < 100 bp (Positive) OR p >= 100 bp (Null/Negative — 100% Equal Parity!)\nDeterministic Read-Back -> Update Three Sovereign Libraries & Publish Defensive Prior Art
        PreRegisterAndBiosafetyCheck --> MetrologyDriftGate
        MetrologyDriftGate --> AutoCalibrationTask: Drift > 50 bp
        AutoCalibrationTask --> MetrologyDriftGate: Re-Verified <= 50 bp
        MetrologyDriftGate --> MultiNodeReplicationCohort: Drift <= 50 bp
        MultiNodeReplicationCohort --> CanonizePositiveOrNull: N >= 3 Independent Nodes Reached
    }

    state "Domain B: IotaAlexandriaCommonsAndRagBinderyNode" as DomainB {
        RagAndLimeIntake: Intake Scenario Nu End-of-Life Linen/Cotton Rags & Scenario Theta Alkaline Lime\n(storageVolumeCm3, transportMassMg; Target paperPhMpH in 7,500..8,500 mpH)
        HollanderAndSmythBindery: Pulp Rags -> Press 300-Year Acid-Free Sheets -> Print Alexandria CIDs\nSmyth-Sew Durable Field Manuals & Musical Scores
        MultiAgeInquiryAndDtnSync: R0-Private Socratic Tutor (studentQueryR0PrivateVerified == true)\n+ 3D Oasis Physics Sandboxes + Scenario Beta DTN Sneakernet Sync
        RagAndLimeIntake --> HollanderAndSmythBindery
        HollanderAndSmythBindery --> MultiAgeInquiryAndDtnSync
    }
```

---

## 2. Three-Tier Layer 4 BPMN Adaptation Cascade (Oasis 10,000-Tick Verified)

When resource constraints or experimental anomalies occur during execution in `IotaEpistemicMetrologyAndReplicationNode` or `IotaAlexandriaCommonsAndRagBinderyNode`, `col-curationd` applies the **3-Tier Layer 4 BPMN Adaptation Cascade**:

| Cascade Tier | Trigger Condition in Scenario Iota | Deterministic Layer 4 Adaptation Behavior |
| :--- | :--- | :--- |
| **Tier 1: Automatic SI Parameter Scaling** | Ambient barometric pressure or laboratory temperature fluctuates by $\pm 1{,}500\,\mathrm{mK}$ during an analytical balance weighing or refractometer assay. | Automatically applies integer thermodynamic temperature/buoyancy compensation offsets (`mK`, `Pa`) from the local metrology reference table while verifying residual drift remains $\le 50\,\mathrm{bp}$. |
| **Tier 2: Governed Macro-Subprocess Substitution** | Field sensor exceeds `instrumentCalibrationDriftMaxBp > 50` (`65 bp`), or dark-fiber link to a sister valley is temporarily offline during an $N \ge 3$ replication sync. | Substitutes pre-ratified BPMN macro-subprocess: (a) locks live dataset ingestion for that sensor, dispatches a secondary working standard kit (`storageVolumeCm3`, `transportMassMg`), and executes a 2-point recalibration; (b) switches `IPFS`/`IPLD` replication bundle transport to `Scenario Beta` DTN cargo-trike NVMe sneakernet. |
| **Tier 3: Constitutional True-Constraint Hard-Block** | Attempt to violate the Biosafety Protocol of Refusal (`ERR_DUAL_USE_BIOSAFETY_VETO`), canonize an ontology update with $N < 3$ nodes (`ERR_INSUFFICIENT_REPLICATION_NODES`), or log $R_0$ student Socratic queries (`ERR_STUDENT_R0_PRIVACY_BREACH`). | **Immediate hard-block.** Wet-lab interlocks and Sovereign Library commit gates remain locked; requires Ethics/Commons Chamber review or $N \ge 3$ completion. |

---

## 3. Cross-Scenario Montage BPMN Orchestrations

### 3.1 Montage 1: `MultiNodeReplicationToOntologyCalibrationMontageV50` (Domain A $\le 50\,\mathrm{bp}$ Metrology, $N \ge 3$ Replication & Three Sovereign Libraries Calibration)

```mermaid
flowchart TD
    LabwareAndTrial["Scenario Theta Borosilicate 3.3 Labware + Pre-Registered Hypothesis across\nScenario Eta / Gamma (Terra Preta Crop Trial) or Scenario Chi (Phytochemical Assay)"]
    IotaMetrology["Scenario Iota Domain A (IotaEpistemicMetrologyAndReplicationNode)\nVerify <= 50 bp Instrument Calibration Drift & Hard Biosafety Protocol of Refusal"]
    ThreeNodeCohort["N >= 3 Independent Bioregional Nodes Replicate Trial in Parallel\n+ Scenario Epsilon Liquid-Cooled Compute Cluster Statistical & Oasis Simulation\n(storageVolumeCm3, transportMassMg)"]
    LibraryAndPriorArt["100% Null/Positive Parity -> Deterministic Read-Back Updates Three Sovereign Libraries\n+ Publishes Timestamped Defensive Prior Art (Planetary Lighthouse / INPI) to Destroy Patent Trolls"]

    LabwareAndTrial --> IotaMetrology --> ThreeNodeCohort --> LibraryAndPriorArt
```

### 3.2 Montage 2: `AlexandriaRagPaperBinderyAndInquiryMontageV50` (Domain B `Nu` Linen Rags $\to$ 300-Year Archival Books $\to$ Multi-Age Inquiry Circles)

```mermaid
flowchart TD
    RagFeedstock["Scenario Nu (nu_fashion) End-of-Life Natural Linen/Cotton Rags\n+ Scenario Theta (theta_foundry) Alkaline Calcium Carbonate Buffer (storageVolumeCm3, transportMassMg)"]
    IotaBindery["Scenario Iota Domain B (IotaAlexandriaCommonsAndRagBinderyNode)\nHollander Rag Beater + Acid-Free Paper Press (pH 7,500..8,500 mpH, >= 300-Year Longevity)\n+ Vegetable-Ink Printing & Smyth-Sewn Hardcover Bookbinding"]
    BetaSneakernet["Scenario Beta (beta_transit)\nDistributes 300-Year Field Manuals & Content-Addressed IPFS/IPLD NVMe Sneakernet Cartridges"]
    InquiryTriad["Multi-Age Inquiry Circles (Scenario Delta Wonder -> Scenario Iota Socratic Tutor & 3D Oasis Sandbox\n-> Scenario Kappa Guild Bench Mastery -> Scenario Phi Elder Mentorship)"]

    RagFeedstock --> IotaBindery --> BetaSneakernet --> InquiryTriad
```

### 3.3 Montage 4: `SocraticTutorToGuildmarkLearningMontageV50` (`IotaSocraticTutorInquiryProcess` — Multilingual Socratic Inquiry, Pluggable Simulators & `Guildmark` Handoff)

Executable BPMN 2.0 workflow for ***Socratic Tutor*** (`/l6/iota/socratic-tutor`): keeps curiosity transcripts $100\%$ private in $R_0$ (`0` smartphone flash writes), provokes inquiry with exact Alexandria paragraph citations (`socraticInquiryOverDirectAnswersEnforced == true`, `aiTeachingOrMentorReplacementForbidden == true`), resolves pluggable domain simulation tools via local open software $\to$ `Scenario Zero` missing-tool commissioning $\to$ open-source-first (commercial-permitted) Layer 7 fallback (`oasisSingleGodToolMythRejected == true`), and issues a zero-leakage handoff to **`Scenario Kappa`'s *Guildmark***:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_IotaSocraticTutorInquiryV50"
                  targetNamespace="https://w3id.org/collective/v1/iota">

  <bpmn:process id="IotaSocraticTutorInquiryProcess"
                name="Socratic Tutor Multilingual Digital Inquiry, Pluggable Simulators &amp; Zero-Leakage Guildmark Handoff"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SocraticCuriositySession" name="Open Socratic Tutor (/l6/iota/socratic-tutor) in Volatile R0 RAM / Pocket Drive (studentQueryR0PrivateVerified == true, smartphonePermanentStorageForbidden == true)" />

    <bpmn:serviceTask id="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" name="Ground Multilingual Query in Exact Offline Alexandria Paragraph Citations &amp; Provoke Socratic Inquiry Questions (socraticInquiryOverDirectAnswersEnforced == true, aiTeachingOrMentorReplacementForbidden == true)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_ST01" sourceRef="Start_SocraticCuriositySession" targetRef="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" />

    <bpmn:exclusiveGateway id="Gateway_ResolveDomainSimulationTool" name="Does Local Sovereign Domain Simulator Exist? (Oasis Is One Tool Among Many, Not a God-Tool)" />
    <bpmn:sequenceFlow id="Flow_ST02" sourceRef="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" targetRef="Gateway_ResolveDomainSimulationTool" />

    <bpmn:serviceTask id="Task_LaunchLocalDomainSimulator" name="Tier 1: Launch Local Domain-Fitted Simulator (SPICE/KiCad, CNC Backplotter, Chem Lab, Acoustics, or Oasis When Spatial Fit Applies)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_ST02_Local" sourceRef="Gateway_ResolveDomainSimulationTool" targetRef="Task_LaunchLocalDomainSimulator" />

    <bpmn:serviceTask id="Task_CommissionZeroAndL7FallbackTool" name="Tier 2/3: Commission Missing Tool in Scenario Zero &amp; Reach Layer 7 Preferring Open-Source/Free Models &amp; Tools First (Commercial Permitted Sandboxed When Needed)"
                      col:daemon="col-gatewayd" />
    <bpmn:sequenceFlow id="Flow_ST02_Bridge" sourceRef="Gateway_ResolveDomainSimulationTool" targetRef="Task_CommissionZeroAndL7FallbackTool" />

    <bpmn:exclusiveGateway id="Gateway_JoinExplorationAndMentorInvite" name="Converge Inquiry Exploration &amp; Surface Human Mentor / Inquiry Circle Invitation" />
    <bpmn:sequenceFlow id="Flow_ST03_Local" sourceRef="Task_LaunchLocalDomainSimulator" targetRef="Gateway_JoinExplorationAndMentorInvite" />
    <bpmn:sequenceFlow id="Flow_ST03_Bridge" sourceRef="Task_CommissionZeroAndL7FallbackTool" targetRef="Gateway_JoinExplorationAndMentorInvite" />

    <bpmn:serviceTask id="Task_EmitZeroLeakageGuildmarkHandoff" name="Emit Zero-Leakage Conceptual Readiness Handoff to Scenario Kappa Guildmark (/l6/kappa/guildmark) &amp; Keep All Q&amp;A Transcripts Strictly Local in R0"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_ST04" sourceRef="Gateway_JoinExplorationAndMentorInvite" targetRef="Task_EmitZeroLeakageGuildmarkHandoff" />

    <bpmn:endEvent id="End_SocraticSessionComplete" name="Socratic Tutor Exploration Complete (0 Node Transcripts Persisted, Human Mentorship &amp; Guildmark Ready)" />
    <bpmn:sequenceFlow id="Flow_ST05" sourceRef="Task_EmitZeroLeakageGuildmarkHandoff" targetRef="End_SocraticSessionComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Montage 5: `ThreeTierPaperLifecycleAndPrintArtsMontageV50` (`IotaThreeTierPaperLifecycleAndBlindPulperProcess` — Three Paper Tiers, Second-Layer Consent/Review & Unobserved Blind Hydropulper)

Executable BPMN 2.0 workflow governing the full physical circle of paper: milling Tier 1 dreaming paper (`0–2 yr`), Tier 2 mortal books/love letters/private records (`5–40 yr`), and Tier 3 300-year rag canons (`0 mg` chlorine/plastic/heavy-metal ink), gating any renewal or archival promotion behind an active **Second Layer of Consent & Review**, and returning discarded or private sheets anonymously back into the circle via the unobserved `< 60 s` **Blind Hydropulper**, clean hearth/`TLUD` ash, or compost:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_IotaThreeTierPaperLifecycleV50"
                  targetNamespace="https://w3id.org/collective/v1/iota">

  <bpmn:process id="IotaThreeTierPaperLifecycleAndBlindPulperProcess"
                name="Three-Tier Paper Lifecycle, Second-Layer Consent/Review Gate &amp; Unobserved Blind Hydropulper"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_PaperLifecycleRequest" name="Receive ThreeTierPaperLifecycleAndDisposalIntent (chlorineBleachMassMg == 0, plasticLaminationMassMg == 0, heavyMetalInkMassMg == 0)" />

    <bpmn:exclusiveGateway id="Gateway_SelectPaperTierOrDisposal" name="Route by Lifespan Tier (Tier 1 Dreaming, Tier 2 Mortal Living Book/Letter, Tier 3 300-Yr Rag) or Circular Disposal" />
    <bpmn:sequenceFlow id="Flow_PL01" sourceRef="Start_PaperLifecycleRequest" targetRef="Gateway_SelectPaperTierOrDisposal" />

    <bpmn:serviceTask id="Task_MillTier1DreamingPaper" name="Tier 1 (0-2 Yr): Mill Abundant Straw/Bagaco/Banana/Repulp Dreaming Paper for Delta Kids, Alpha Sketches &amp; Lambda Drafts (Up to 7 Repulp Cycles)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_T1" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_MillTier1DreamingPaper" />

    <bpmn:serviceTask id="Task_BindTier2MortalBookAndSecondLayerConsentGate" name="Tier 2 (5-40 Yr): Bind Mortal Books/Journals/Letters &amp; Enforce Second-Layer Consent/Review Gate Before Any Renewal or Promotion to Tier 3 (livingAuthorAndSubjectActiveConsentRequired == true)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_PL02_T2" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BindTier2MortalBookAndSecondLayerConsentGate" />

    <bpmn:serviceTask id="Task_BindTier3Archival300YrCanon" name="Tier 3 (&gt;=300 Yr): Print &amp; Smyth-Sew Consented/Reviewed Canons on 100% Nu Linen/Cotton Rag Buffered to pH 7500-8500 mpH"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_T3" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BindTier3Archival300YrCanon" />

    <bpmn:serviceTask id="Task_BlindHydropulperOrCleanAshCompostReturn" name="Circular Return (Back to the Circle): Run Unobserved &lt;60 s Blind Hydropulper (0 Cameras, 0 NFC -&gt; Fresh Tier 1 Slurry), Clean Hearth/TLUD Ash, or Mu/Gamma Compost"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_Dispose" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BlindHydropulperOrCleanAshCompostReturn" />

    <bpmn:exclusiveGateway id="Gateway_JoinPaperCircle" name="Converge Three-Tier Production &amp; Circular Return Witness" />
    <bpmn:sequenceFlow id="Flow_PL03_1" sourceRef="Task_MillTier1DreamingPaper" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_2" sourceRef="Task_BindTier2MortalBookAndSecondLayerConsentGate" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_3" sourceRef="Task_BindTier3Archival300YrCanon" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_4" sourceRef="Task_BlindHydropulperOrCleanAshCompostReturn" targetRef="Gateway_JoinPaperCircle" />

    <bpmn:endEvent id="End_PaperCircleClosed" name="ThreeTierPaperLifecycleAndPrintArtsMontageV50 Committed (storageVolumeCm3 == 165000, transportMassMg == 58000000, 0 Surveilled Disposal)" />
    <bpmn:sequenceFlow id="Flow_PL04" sourceRef="Gateway_JoinPaperCircle" targetRef="End_PaperCircleClosed" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Autopoietic Node Lifecycle BPMN Workflow (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nPathway A: LOCAL_MESH_SEED (Three Sovereign Libraries)\nPathway B: LEGACY_BEACON_BOOTSTRAP (Citizen-Science Lab / Library HTML5 -> DIN Appliance)\n+ Pathway 4 R0_GUEST Open Reading Room, Calibration & Soil/Water Assay Sanctuary from Tick 0"]
    E["NodeEvolutionIntent\nScale (Delta N_s, Delta N_p) + 5-Pillar Fitness F_node in [0, 10,000 bp]\n+ Stage I -> II -> III Zero-Stat Liberation (10,000-Tick Oasis Canary)"]
    D["NodeDecommissionIntent (6-Gate Clean Termination)\n1. >=3-Node Alexandria Shard Replication | 2. Wet-Lab Reagent Neutralize\n3. Zero-Waste Standard/Book Endowment | 4. 0 R0 Student Logs & BBS+ | 5. L3=0 | 6. <100ms KMS"]
    G --> E --> D
```

---

## 5. `v3.5` Executable Metrology, Replication & Three-Tier Paper BPMN 2.0 (`IotaMetrologyReplicationAndThreeTierPaperProcess`)

This workflow integrates Domain A's `<= 50 bp` calibration drift gate, biosafety refusal, and $N \ge 3$ positive/null-parity publication with Domain B's `R0`-private *Socratic Tutor* boundary, Second-Layer Consent promotion gate, and `< 60 s` unobserved Blind Hydropulper disposal.

### 5.1 Mermaid Process Topology

```mermaid
flowchart LR
    S(["Start: Lab Trial or Paper/Inquiry Request"]) --> G1{"Domain Branch"}
    G1 -->|"Domain A Lab"| A1["Check Biosafety Veto & Calibration Drift <= 50 bp"]
    A1 --> G2{"Drift <= 50 bp & Safe?"}
    G2 -->|"No (LAB-01/LAB-03)"| R1["Block Ingestion: 10-Min Recalibration or Protocol of Refusal"]
    G2 -->|"Yes"| A2["Aggregate N >= 3 Independent Nodes (Positive or Null Parity)"]
    A2 --> A3["Emit MetrologyCalibrationAndNullParityAuditIntent (10000 bp Weight)"]
    G1 -->|"Domain B Paper/Tutor"| B1["Lock R0 Volatile Privacy & Check Second-Layer Consent"]
    B1 --> G3{"Promote to Tier 3 or Return to Circle?"}
    G3 -->|"Promote (Consent OK)"| B2["Print Tier 3 Archival Rag Paper (pH 7500..8500 mpH, 0 mg Cl)"]
    G3 -->|"Return / Destroy (LAB-05)"| B3["Unobserved Blind Hydropulper <= 60 s -> Tier 1 Slurry"]
    B2 --> B4["Emit SocraticInquiryAndBlindPulperAuditIntent"]
    B3 --> B4
    A3 --> E(["End: Verified Epistemic Ledger Entry"])
    B4 --> E
```

### 5.2 Executable BPMN 2.0 XML (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="IotaMetrologyAndThreeTierPaperDefinitions"
    targetNamespace="https://w3id.org/collective/v1/iota#">

  <bpmn:process
      id="IotaMetrologyReplicationAndThreeTierPaperProcess"
      name="Iota Metrology Replication &amp; Three-Tier Paper Process"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_IotaRequest" name="Lab Trial or Inquiry/Paper Request">
      <bpmn:outgoing>Flow_StartToDomain</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_DomainSplit" name="Domain A Metrology vs Domain B Socratic/Paper">
      <bpmn:incoming>Flow_StartToDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_ToMetrologyCheck</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToPaperPrivacy</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_CheckDriftAndBiosafety" name="Verify Drift &lt;= 50 bp &amp; Biosafety Protocol of Refusal">
      <bpmn:incoming>Flow_ToMetrologyCheck</bpmn:incoming>
      <bpmn:outgoing>Flow_MetrologyToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_DriftAndSafetyGate" name="Calibration &amp; Biosafety Pass?">
      <bpmn:incoming>Flow_MetrologyToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_LabBlock</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToReplication</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_RecalibrateOrVeto" name="LAB-01/LAB-03: Block Ingestion, Recalibrate or Apply Biosafety Veto">
      <bpmn:incoming>Flow_LabBlock</bpmn:incoming>
      <bpmn:outgoing>Flow_LabHoldEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_PublishNullParityCohort" name="Aggregate N &gt;= 3 Nodes &amp; Emit MetrologyCalibrationAndNullParityAuditIntent">
      <bpmn:incoming>Flow_ToReplication</bpmn:incoming>
      <bpmn:outgoing>Flow_LabDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_LockR0AndCheckConsent" name="Enforce R0 Volatile Privacy &amp; Second-Layer Consent Gate">
      <bpmn:incoming>Flow_ToPaperPrivacy</bpmn:incoming>
      <bpmn:outgoing>Flow_PaperToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_PaperRoute" name="Tier-3 Promotion (Consented) vs Blind Hydropulper Return">
      <bpmn:incoming>Flow_PaperToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_ToTier3Print</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToBlindPulper</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_PrintTier3Archival" name="Print 300-Year Rag Paper (pH 7500..8500 mpH, 0 mg Chlorine)">
      <bpmn:incoming>Flow_ToTier3Print</bpmn:incoming>
      <bpmn:outgoing>Flow_Tier3ToAudit</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BlindHydropulper" name="LAB-05: Unobserved Blind Hydropulper (&lt;= 60 s) to Tier-1 Slurry">
      <bpmn:incoming>Flow_ToBlindPulper</bpmn:incoming>
      <bpmn:outgoing>Flow_PulperToAudit</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EmitSocraticPulperAudit" name="Emit SocraticInquiryAndBlindPulperAuditIntent">
      <bpmn:incoming>Flow_Tier3ToAudit</bpmn:incoming>
      <bpmn:incoming>Flow_PulperToAudit</bpmn:incoming>
      <bpmn:outgoing>Flow_PaperDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_IotaVerified" name="Verified Epistemic Ledger Entry">
      <bpmn:incoming>Flow_LabDone</bpmn:incoming>
      <bpmn:incoming>Flow_PaperDone</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:endEvent id="End_IotaBlocked" name="Safe Halt (Recalibration or Biosafety Veto)">
      <bpmn:incoming>Flow_LabHoldEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToDomain" sourceRef="Start_IotaRequest" targetRef="Gw_DomainSplit"/>
    <bpmn:sequenceFlow id="Flow_ToMetrologyCheck" sourceRef="Gw_DomainSplit" targetRef="Task_CheckDriftAndBiosafety"/>
    <bpmn:sequenceFlow id="Flow_ToPaperPrivacy" sourceRef="Gw_DomainSplit" targetRef="Task_LockR0AndCheckConsent"/>
    <bpmn:sequenceFlow id="Flow_MetrologyToGw" sourceRef="Task_CheckDriftAndBiosafety" targetRef="Gw_DriftAndSafetyGate"/>
    <bpmn:sequenceFlow id="Flow_LabBlock" sourceRef="Gw_DriftAndSafetyGate" targetRef="Task_RecalibrateOrVeto">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">instrumentCalibrationDriftMaxBp &gt; 50 || dualUsePathogenOrWeaponVetoActive == false</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToReplication" sourceRef="Gw_DriftAndSafetyGate" targetRef="Task_PublishNullParityCohort">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">instrumentCalibrationDriftMaxBp &lt;= 50 &amp;&amp; independentReplicationNodeCountN &gt;= 3 &amp;&amp; dualUsePathogenOrWeaponVetoActive == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_LabHoldEnd" sourceRef="Task_RecalibrateOrVeto" targetRef="End_IotaBlocked"/>
    <bpmn:sequenceFlow id="Flow_LabDone" sourceRef="Task_PublishNullParityCohort" targetRef="End_IotaVerified"/>
    <bpmn:sequenceFlow id="Flow_PaperToGw" sourceRef="Task_LockR0AndCheckConsent" targetRef="Gw_PaperRoute"/>
    <bpmn:sequenceFlow id="Flow_ToTier3Print" sourceRef="Gw_PaperRoute" targetRef="Task_PrintTier3Archival">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">secondLayerConsentAndReviewBeforePromotionRequired == true &amp;&amp; chlorineBleachMassMg == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToBlindPulper" sourceRef="Gw_PaperRoute" targetRef="Task_BlindHydropulper">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">zeroInspectionPrivatePaperPulpingVerified == true &amp;&amp; blindPulperCycleMaxSec &lt;= 60</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_Tier3ToAudit" sourceRef="Task_PrintTier3Archival" targetRef="Task_EmitSocraticPulperAudit"/>
    <bpmn:sequenceFlow id="Flow_PulperToAudit" sourceRef="Task_BlindHydropulper" targetRef="Task_EmitSocraticPulperAudit"/>
    <bpmn:sequenceFlow id="Flow_PaperDone" sourceRef="Task_EmitSocraticPulperAudit" targetRef="End_IotaVerified"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 6. `v3.6` ***Episteme*** (`Iota + Kappa`) Cross-Border Bridge Workflow (`IotaKappaEpistemeCrossBorderBridgeProcess`)

```mermaid
flowchart TD
    A["Upstream Output From Existing Lenses\n(Lab Notebook / Replication Workbench / Guildmark — Preserved Intact)"] --> B{"Non-Erasure &amp; Dual-Use / Biopiracy Gate\nExisting Lenses Intact | N >= 3 &amp; Drift <= 50 bp\nNull Parity | FPIC/SISGEN | 0 Dual-Use"}
    B -- "Violation" --> C["Reject Cross-Border Promotion\n(ERR_EPISTEME_BIOPIRACY_FPIC_SISGEN_REQUIRED / DUAL_USE_REFUSAL_TRIGGERED)"]
    B -- "Valid Science" --> D["Timestamp Defensive Prior Art &amp; Publish N>=3 Positive/Null Cohort\n(Patent Enclosure Blocked | Export-Control Tier-2 Flagged)"]
    B -- "Valid Guildmark" --> E["Verify Zero-PII BBS+ Guildmark (0 B R0 PII | 0 BCC Rent)\nGrant Internal Sister-Node Trust &amp; Export Portfolio to Techne/Epsilon\n(Zero L7 Statutory License Impersonation)"]
    D --> F["Federated R3-R6 Episteme Bridge Complete"]
    E --> F
```

```xml
<bpmn:process id="IotaKappaEpistemeCrossBorderBridgeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_EpistemeBridge" name="Receive EpistemeCrossBorderReplicationAndPriorArtIntent or EpistemePortableGuildmarkAndTechneBridgeIntent"/>
  <bpmn:serviceTask id="Task_VerifyNonErasureAndSafety" name="Verify existingInquiryAndCraftLensesPreserved == true, directInquiryOrTeachingReplacementBanned == true, dualUseWeaponsOrRestrictedTechBanned == true &amp; fpicAndSisgenBiopiracyShieldVerified == true"/>
  <bpmn:exclusiveGateway id="Gw_EpistemePayloadKind" name="Route Cross-Border Science Replication (N &gt;= 3, Drift &lt;= 50 bp) vs. Portable Zero-PII BBS+ Guildmark?"/>
  <bpmn:serviceTask id="Task_PublishPriorArtAndNullParity" name="Verify N &gt;= 3, Drift &lt;= 50 bp, negativeResultsPublishedOpenly == true, Timestamp Defensive Prior Art &amp; Flag Export-Control Tier-2 Residual"/>
  <bpmn:serviceTask id="Task_VerifyBbsGuildmarkAndBridgeTechne" name="Verify BBS+ Selective Disclosure (0 B R0 PII, 0 BCC Rent), Block L7 License Impersonation &amp; Export Prior-Learning Portfolio to Techne/Epsilon"/>
  <bpmn:endEvent id="End_EpistemeBridged" name="Cross-Border Open Science or Portable Guildmark Bridged With Existing Lenses Intact"/>
  <bpmn:sequenceFlow id="Flow_Epi1" sourceRef="Start_EpistemeBridge" targetRef="Task_VerifyNonErasureAndSafety"/>
  <bpmn:sequenceFlow id="Flow_Epi2" sourceRef="Task_VerifyNonErasureAndSafety" targetRef="Gw_EpistemePayloadKind"/>
  <bpmn:sequenceFlow id="Flow_Epi3_Sci" sourceRef="Gw_EpistemePayloadKind" targetRef="Task_PublishPriorArtAndNullParity"/>
  <bpmn:sequenceFlow id="Flow_Epi4_Cred" sourceRef="Gw_EpistemePayloadKind" targetRef="Task_VerifyBbsGuildmarkAndBridgeTechne"/>
  <bpmn:sequenceFlow id="Flow_Epi5_EndA" sourceRef="Task_PublishPriorArtAndNullParity" targetRef="End_EpistemeBridged"/>
  <bpmn:sequenceFlow id="Flow_Epi6_EndB" sourceRef="Task_VerifyBbsGuildmarkAndBridgeTechne" targetRef="End_EpistemeBridged"/>
</bpmn:process>
```
