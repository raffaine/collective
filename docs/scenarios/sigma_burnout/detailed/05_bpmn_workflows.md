# 05 — Deterministic Layer 4 BPMN 2.0 Workflows (`col-execd` & `col-swarmd`) (`SCN-SIGMA-BURNOUT`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Workflow 1: Day-0 Homeostatic Co-Genesis & Rest / Drudgery-to-Automation Loop (`wf_sigma_node_genesis_v32.bpmn`)

### 1.1 State-Machine Topology (Co-Genesis $\to$ `<50ms` Rest Shield $\to$ Anti-Martyrdom & Drudgery Automation)

```mermaid
flowchart TD
    Start(["1. Day-0 Co-Genesis (SigmaNodeGenesisIntent)\nAlongside Scenario Zero / Scenario Tau"]) --> G1["2. Bind Wooden-and-Brass Sanctuary Door Latches\n(Reed-Switch GPIO -> <=3,800 cB / 300 cB Quiet Shield)"]
    G1 --> G2["3. Initialize Pull-Only Task Queues, 0-Token Work-Bees\n(domesticCareTokenMinting == 0) & Autonomic Hold Timers"]
    G2 --> G3["4. Arm col-kmsd Anti-Martyrdom Concentration Watchdog\n(singleStewardMaxConcentrationBp <= 4,000 bp, k >= 3)"]
    G3 --> Active(["Sigma Homeostatic Immune System ACTIVE"])

    Active --> Event{"Homeostatic Trigger?"}
    Event -->|"Sanctuary Latch Closed\nor 1-Tap RestIntent"| R1["<50ms: Project 1-Bit STEWARD_UNAVAILABLE_RESTING,\nMute All Non-Hazard Pings, Return Tasks (Delta R_i = 0)"]
    Event -->|"CareLeaveDeclarationIntent"| C1["Engage Dual-Freeze in col-kmsd:\ndR_i/dt = 0 & Pause Kappa Recency Clocks; Keep B_baseline = 10,000 bp"]
    Event -->|"Steward Load > 4,000 bp"| M1["Fire AntiMartyrdomReliefBeacon:\nSummon Scenario Pi Relief Swarm & Open Kappa Fellowships"]
    Event -->|"Task Hits >= 3 UNCLAIM_GUILT_FREE\nor Stage I Machine Fault"| D1["Decompile Upward to L6 Semantic Diff Card:\nCompile DrudgeryAutomationQuestIntent for Alpha/Zero"]
```

### 1.2 Executable BPMN 2.0 XML Definition (`wf_sigma_node_genesis_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SigmaNodeGenesisV32"
                  targetNamespace="https://w3id.org/collective/v1/sigma/workflows">

  <bpmn:process id="wf_sigma_node_genesis_v32" name="Scenario Sigma Day-0 Homeostatic Co-Genesis &amp; Rest Loop" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SigmaGenesis" name="SigmaNodeGenesisIntent Ratified">
      <bpmn:outgoing>Flow_ToLatchBind</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Task_BindSanctuaryLatches" name="Bind Physical Reed-Switch Sanctuary Door Latches to EnvelopingBoundaryLeaseV50 (3800 cB / 300 cB)"
                      col:wasmModule="cid:sha256:wasm_sigma_bind_latches_v32"
                      col:maxRamMib="64">
      <bpmn:incoming>Flow_ToLatchBind</bpmn:incoming>
      <bpmn:outgoing>Flow_ToPullQueues</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_InitZeroTokenWorkBees" name="Initialize Pull-Only Task Queues, Autonomic Hold Timers &amp; 0-Token Rotational Work-Bees"
                      col:wasmModule="cid:sha256:wasm_sigma_init_workbees_v32">
      <bpmn:incoming>Flow_ToPullQueues</bpmn:incoming>
      <bpmn:outgoing>Flow_ToWatchdog</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_ArmAntiMartyrdomBreaker" name="Arm col-kmsd 4000 bp Anti-Martyrdom Dispersion Breaker &amp; 3-Drop Drudgery Decompiler"
                      col:wasmModule="cid:sha256:wasm_sigma_arm_watchdog_v32">
      <bpmn:incoming>Flow_ToWatchdog</bpmn:incoming>
      <bpmn:outgoing>Flow_ToReady</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_SigmaActive" name="Somatic Homeostasis Active">
      <bpmn:incoming>Flow_ToReady</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_ToLatchBind" sourceRef="Start_SigmaGenesis" targetRef="Task_BindSanctuaryLatches"/>
    <bpmn:sequenceFlow id="Flow_ToPullQueues" sourceRef="Task_BindSanctuaryLatches" targetRef="Task_InitZeroTokenWorkBees"/>
    <bpmn:sequenceFlow id="Flow_ToWatchdog" sourceRef="Task_InitZeroTokenWorkBees" targetRef="Task_ArmAntiMartyrdomBreaker"/>
    <bpmn:sequenceFlow id="Flow_ToReady" sourceRef="Task_ArmAntiMartyrdomBreaker" targetRef="End_SigmaActive"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 2. Workflow 2: Anti-Burnout Paced Node Evolution (`wf_sigma_node_evolution_v32.bpmn`)

```mermaid
flowchart TD
    E1(["1. Trigger: Proposed L7 Dependency Cut (Delta D_t < 0),\nScale Growth (Delta N_p), or Stage I->II/III Fleet Upgrade"]) --> E2["2. Compute 5-Pillar Homeostatic Fitness F_sigma (bp)\n& Apply 3-Tier L4 Hardware Adaptation Cascade"]
    E2 --> E3["3. Run 10,000-Tick Oasis SITL Canary (0x01)\nSimulating Steward Rest Drops, Sick Leave & Peak Load"]
    E3 --> PacingGate{"Weekly Hours <= 15.0 hr/wk\n& Max Steward Share <= 4,000 bp\n& F_sigma >= 8,000 bp?"}
    PacingGate -->|"NO (Burnout Risk Detected!)"| HardBlock["Tier 3 Hard-Block & Upward L6 Semantic Diff:\nDefer L7 Cut Until Alpha Automation or Kappa Apprentices Ready"]
    PacingGate -->|"YES (Anti-Burnout Gate Passed)"| Ratify["4. Ratify Under V_i(t) = 1 + R_i(t),\nDeploy Stage II/III Predictive Swaps & Cut Redundant L7 Dependency"]
    Ratify --> Done(["Node Evolved with Zero-Stat Liberation (Higher F_sigma, Lower D_t)"])
```

---

## 3. Workflow 3: 6-Gate Burnout-Safe Decommission (`wf_sigma_node_decommission_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SigmaNodeDecommissionV32"
                  targetNamespace="https://w3id.org/collective/v1/sigma/workflows">

  <bpmn:process id="wf_sigma_node_decommission_v32" name="Scenario Sigma 6-Gate Burnout-Safe Decommission" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SigmaDecomm" name="SigmaNodeDecommissionIntent Ratified">
      <bpmn:outgoing>Flow_S1</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Gate1_TransferCareLeaves" name="Gate 1: Transfer All Active Dual-Freeze Care Leave Shields &amp; B_baseline Deliveries to Successor Node"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_careleave_v32">
      <bpmn:incoming>Flow_S1</bpmn:incoming>
      <bpmn:outgoing>Flow_S2</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate2_MigrateAutomationQuests" name="Gate 2: Migrate Open DrudgeryAutomationQuestIntent Bounties to Peer Alpha/Zero Forge (0 Orphaned Chores)"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_quests_v32">
      <bpmn:incoming>Flow_S2</bpmn:incoming>
      <bpmn:outgoing>Flow_S3</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate3_SnapshotStewardship" name="Gate 3: Snapshot Final L3 Proof-of-Stewardship Credits &amp; Verify domesticCareTokenMinting == 0"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_l3_v32">
      <bpmn:incoming>Flow_S3</bpmn:incoming>
      <bpmn:outgoing>Flow_S4</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate4_ReleaseSanctuaryLeases" name="Gate 4: Release 3800 cB / 300 cB Sanctuary Quiet Leases &amp; Unbind Reed-Switch Door Latches"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_latches_v32">
      <bpmn:incoming>Flow_S4</bpmn:incoming>
      <bpmn:outgoing>Flow_S5</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate5_TeardownL7AndVerifyZeroSomaticLeak" name="Gate 5: Close L7 PFML/GPO Threads via l6_l7.sock &amp; Attest Zero Outbound Somatic Data Leakage"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_l7_zerosomatic_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_S5</bpmn:incoming>
      <bpmn:outgoing>Flow_S6</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate6_ZeroizeR0AndKms" name="Gate 6: Hardware-Attested &lt;100ms Cryptographic Wipe of Volatile R0 Buffers &amp; Local col-kmsd Keys"
                      col:wasmModule="cid:sha256:wasm_sigma_decomm_zeroize_v32"
                      col:maxExecutionTimeMs="100">
      <bpmn:incoming>Flow_S6</bpmn:incoming>
      <bpmn:outgoing>Flow_SEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_SigmaDecommissioned" name="Homeostatic Engine Cleanly Merged / Terminated">
      <bpmn:incoming>Flow_SEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_S1" sourceRef="Start_SigmaDecomm" targetRef="Gate1_TransferCareLeaves"/>
    <bpmn:sequenceFlow id="Flow_S2" sourceRef="Gate1_TransferCareLeaves" targetRef="Gate2_MigrateAutomationQuests"/>
    <bpmn:sequenceFlow id="Flow_S3" sourceRef="Gate2_MigrateAutomationQuests" targetRef="Gate3_SnapshotStewardship"/>
    <bpmn:sequenceFlow id="Flow_S4" sourceRef="Gate3_SnapshotStewardship" targetRef="Gate4_ReleaseSanctuaryLeases"/>
    <bpmn:sequenceFlow id="Flow_S5" sourceRef="Gate4_ReleaseSanctuaryLeases" targetRef="Gate5_TeardownL7AndVerifyZeroSomaticLeak"/>
    <bpmn:sequenceFlow id="Flow_S6" sourceRef="Gate5_TeardownL7AndVerifyZeroSomaticLeak" targetRef="Gate6_ZeroizeR0AndKms"/>
    <bpmn:sequenceFlow id="Flow_SEnd" sourceRef="Gate6_ZeroizeR0AndKms" targetRef="End_SigmaDecommissioned"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 4. 5-Tier Automatic Pod Load-Shedding, Cognitive/Sensory Pacing & `WBGT`/Polar Interlock BPMN (`v3.5`)

```mermaid
flowchart TD
    Watch["Continuous Homeostatic Pulse (VLAN 30)\nActive Availability (bp) + WBGT / Wind-Chill (mK)\nVolatile R0 Cognitive Caps (0 Clinical Labels)"]
    Thermal{"WBGT >= 305,150 mK (32 C)\nOR Wind-Chill <= 233,150 mK (-40 C)?"}
    L2Stop["Layer 2 Hardware Hard Stop (priority: 995)\nHalt All Outdoor Non-Life-Safety Work\nOpen Upsilon Cooling/Warming Refuge (0 Penalty)"]
    Drop{"Active Availability < 6,500 bp?"}
    Shed["Automatic Pod Load-Shedding (Tier 2 -> Tier 4)\nPause L7 Commercial Phi_t & New Builds FIRST\nSwitch Gamma to One-Pot Hearth | Request Pi Relief"]
    Calm["Steady Homeostasis (Tier 0/1)\n<= 4,000 bp Single-Steward Share (Incl. Invisible Care)\n<= 3 Context Switches/Day | 24h Async Default"]

    Watch --> Thermal
    Thermal -->|Yes| L2Stop
    Thermal -->|No| Drop
    Drop -->|Yes| Shed
    Drop -->|No| Calm
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SigmaHomeostaticLoadSheddingAndWbgt_v35"
                  targetNamespace="https://w3id.org/collective/v1/sigma/bpmn">
  <bpmn:process id="SigmaHomeostaticLoadSheddingAndWbgtProcess" name="Wave A Homeostatic 5-Tier Pod Load-Shedding, Cognitive/Sensory Pacing &amp; WBGT/Polar Hard Interlock" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" commercialExportsShedBeforeCareOrRest="true" baselineSurvivalProtectedDuringShedding="true" invisibleCareMentalLoadCountedInDispersion="true" clinicalDiagnosisPublicExposureCount="0" maxConcurrentContextSwitchesPerDay="3" asyncDefaultResponseWindowSec="86400" wbgtHardStopThresholdMk="305150" coldHardStopThresholdMk="233150" soloSubZeroExposureBanned="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_HomeostaticTelemetryPulse" name="Receive Pod Availability Ratio (bp) &amp; Local WBGT/Wind-Chill Telemetry (mK)" />
    <bpmn:serviceTask id="Task_Evaluate_ThermalHardInterlock" name="Layer 2 Guard (priority 995): Enforce WBGT &gt;=305150 mK / Wind-Chill &lt;=233150 mK Outdoor Work Stop &amp; Dawn/Dusk Inversion" col:daemon="col-telemetryd" />
    <bpmn:serviceTask id="Task_Execute_5TierPodLoadShedding" name="Layer 4 Auto-Contraction: Pause Epsilon L7 Commercial &amp; Discretionary Builds First, Preserve Hearth/Clinic/Care &amp; Request Pi Relief" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Enforce_CognitiveAndInvisibleLoadCaps" name="R0 Volatile Shield: Enforce &lt;=3 Context Switches/Day, 24h Async Window &amp; Count Invisible Care in &lt;=4000 bp Dispersion" col:daemon="col-commonsd" />
    <bpmn:endEvent id="End_HomeostasisPreserved" name="Human Biological &amp; Cognitive Homeostasis Preserved with Zero Guilt &amp; Zero B=1 Loss" />

    <bpmn:sequenceFlow id="sg1" sourceRef="Start_HomeostaticTelemetryPulse" targetRef="Task_Evaluate_ThermalHardInterlock" />
    <bpmn:sequenceFlow id="sg2" sourceRef="Task_Evaluate_ThermalHardInterlock" targetRef="Task_Execute_5TierPodLoadShedding" />
    <bpmn:sequenceFlow id="sg3" sourceRef="Task_Execute_5TierPodLoadShedding" targetRef="Task_Enforce_CognitiveAndInvisibleLoadCaps" />
    <bpmn:sequenceFlow id="sg4" sourceRef="Task_Enforce_CognitiveAndInvisibleLoadCaps" targetRef="End_HomeostasisPreserved" />
  </bpmn:process>
</bpmn:definitions>
```
