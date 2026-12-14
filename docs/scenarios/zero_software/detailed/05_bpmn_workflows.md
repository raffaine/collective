# 05 — Deterministic Layer 4 BPMN 2.0 Workflows (`col-execd` & `col-swarmd`) (`SCN-ZERO-SOFTWARE`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Execution Invariants in `col-execd`

All four Scenario Zero lifecycle workflows execute inside `col-execd` as deterministic, float-free WebAssembly (`WASM`) BPMN 2.0 state machines (`Orchestration Registry`, the second of the **Three Sovereign Libraries**):
* **Zero IEEE-754 Floating-Point Instructions:** Verified at WASM load time (`floats == []`); all timers (`ms`), memory limits (`MiB`), fitness scores (`bp`), dependency ratios (`bp`), and boundary leases (`cB`, `mW`, `mK`, `mm`) use 64-bit signed integers (`int64_t`).
* **Strict Layer Adjacency (`CCI-1`):** Service tasks in Layer 4 never call Layer 7 HTTP APIs directly; whenever a workflow needs to provision, demote, or tear down an external Layer 7 provider, `col-execd` emits a signed capability request upward across `l4_l5.sock` $\to$ `l5_l6.sock` $\to$ `l6_l7.sock` into `col-adversaryd`.

---

## 2. Workflow 1: Node Genesis (`wf_zero_node_genesis_v32.bpmn`)

### 2.1 State-Machine Topology (Legacy Beacon Bootstrap vs. Autopoietic Local Genesis)

```mermaid
flowchart TD
    Start(["Receive Signed NodeGenesisIntent\n(l5_l6.sock -> l4_l5.sock)"]) --> ModeGate{"genesisMode?"}

    ModeGate -->|"LEGACY_BEACON_BOOTSTRAP\n(Day-0 First Node)"| B1["1. Verify Founding FROST Key Ceremony\n(B = 10,000 bp, R_i(0) = 0 bp)"]
    B1 --> B2["2. Pin 3 Sovereign Libraries & Build\nReproducible Local Node Image (Nix/Guix)"]
    B2 --> B3["3. Establish WireGuard / Reticulum Tunnel\nto Target Local Hardware on VLAN 30"]
    B3 --> B4["4. Replicate Merkle-CRDT Graph & Libraries\nto Local col-storaged (Verify Root CID)"]
    B4 --> B5["5. Activate Local EnvelopingBoundaryLeaseV50\n(4,200 cB / 150,000 mW / +1,200 mK)"]
    B5 --> B6["6. Execute Legacy Beacon Demotion via l6_l7.sock:\nZeroize Cloud KMS (<100ms) & Switch to Stateless Proxy"]
    B6 --> Ready(["Local Sovereign Node ACTIVE\n(Autopoietic Mode Unlocked)"])

    ModeGate -->|"AUTOPOIETIC_LOCAL_MESH\n(Subsequent Nodes)"| L1["1. Pull Pinned Sovereign Libraries & Binaries\nfrom Local VLAN 30 / DTN Cache (0 L7 Traffic)"]
    L1 --> L2["2. Verify Founding Stewards (B = 10,000 bp)\n& Allocate EnvelopingBoundaryLeaseV50"]
    L2 --> L3["3. Peer Local col-meshd & col-storaged\nwith Parent Scenario Zero Forge"]
    L3 --> Ready
```

### 2.2 Executable BPMN 2.0 XML Definition (`wf_zero_node_genesis_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_ZeroNodeGenesisV32"
                  targetNamespace="https://w3id.org/collective/v1/zero/workflows">

  <bpmn:process id="wf_zero_node_genesis_v32" name="Scenario Zero Node Genesis &amp; Beacon Demotion" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_GenesisIntent" name="NodeGenesisIntent Ratified">
      <bpmn:outgoing>Flow_ToModeGateway</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gateway_GenesisMode" name="Evaluate genesisMode">
      <bpmn:incoming>Flow_ToModeGateway</bpmn:incoming>
      <bpmn:outgoing>Flow_LegacyBeacon</bpmn:outgoing>
      <bpmn:outgoing>Flow_AutopoieticLocal</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <!-- PATH A: LEGACY BEACON BOOTSTRAP (DAY-0) -->
    <bpmn:serviceTask id="Task_SeedFromBeacon" name="Compile &amp; Stream Sovereign Stack + 3 Libraries to Local VLAN 30 Hardware"
                      col:wasmModule="cid:sha256:wasm_zero_beacon_seed_v32"
                      col:maxRamMib="256">
      <bpmn:incoming>Flow_LegacyBeacon</bpmn:incoming>
      <bpmn:outgoing>Flow_ToVerifyLocalSync</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_VerifyMerkleSync" name="Verify Local col-storaged Merkle Root &amp; Enveloping Lease (420 cB, 150000 mW)"
                      col:wasmModule="cid:sha256:wasm_verify_merkle_lease_v32">
      <bpmn:incoming>Flow_ToVerifyLocalSync</bpmn:incoming>
      <bpmn:outgoing>Flow_ToDemoteBeacon</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_DemoteLegacyBeacon" name="Zeroize Cloud col-kmsd Keys (&lt;100ms) &amp; Demote L7 Server to Stateless Reverse Proxy"
                      col:wasmModule="cid:sha256:wasm_beacon_proxy_demote_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_ToDemoteBeacon</bpmn:incoming>
      <bpmn:outgoing>Flow_BeaconToComplete</bpmn:outgoing>
    </bpmn:serviceTask>

    <!-- PATH B: AUTOPOIETIC LOCAL MESH GENESIS (POST-SEEDING) -->
    <bpmn:serviceTask id="Task_AutopoieticLocalSeed" name="Instantiate Node Directly from Local Offline Nix/Guix Cache &amp; 3 Sovereign Libraries (0 L7 Calls)"
                      col:wasmModule="cid:sha256:wasm_autopoietic_local_seed_v32"
                      col:maxRamMib="192">
      <bpmn:incoming>Flow_AutopoieticLocal</bpmn:incoming>
      <bpmn:outgoing>Flow_LocalToComplete</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gateway_JoinGenesis" name="Genesis Complete">
      <bpmn:incoming>Flow_BeaconToComplete</bpmn:incoming>
      <bpmn:incoming>Flow_LocalToComplete</bpmn:incoming>
      <bpmn:outgoing>Flow_ToEnd</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:endEvent id="End_NodeActive" name="Sovereign Node Operational &amp; Autopoietic">
      <bpmn:incoming>Flow_ToEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_ToModeGateway" sourceRef="Start_GenesisIntent" targetRef="Gateway_GenesisMode"/>
    <bpmn:sequenceFlow id="Flow_LegacyBeacon" sourceRef="Gateway_GenesisMode" targetRef="Task_SeedFromBeacon">
      <bpmn:conditionExpression>${genesisMode == 'LEGACY_BEACON_BOOTSTRAP'}</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_AutopoieticLocal" sourceRef="Gateway_GenesisMode" targetRef="Task_AutopoieticLocalSeed">
      <bpmn:conditionExpression>${genesisMode == 'AUTOPOIETIC_LOCAL_MESH'}</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToVerifyLocalSync" sourceRef="Task_SeedFromBeacon" targetRef="Task_VerifyMerkleSync"/>
    <bpmn:sequenceFlow id="Flow_ToDemoteBeacon" sourceRef="Task_VerifyMerkleSync" targetRef="Task_DemoteLegacyBeacon"/>
    <bpmn:sequenceFlow id="Flow_BeaconToComplete" sourceRef="Task_DemoteLegacyBeacon" targetRef="Gateway_JoinGenesis"/>
    <bpmn:sequenceFlow id="Flow_LocalToComplete" sourceRef="Task_AutopoieticLocalSeed" targetRef="Gateway_JoinGenesis"/>
    <bpmn:sequenceFlow id="Flow_ToEnd" sourceRef="Gateway_JoinGenesis" targetRef="End_NodeActive"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 3. Workflow 2: Node Evolution (`wf_zero_node_evolution_v32.bpmn`)

### 3.1 Coupled Scale $\times$ Fitness ($\mathcal{F}_{\mathrm{node}}$) $\times$ Dependency ($D_t$) Evolution Flow

```mermaid
flowchart TD
    EStart(["1. Trigger: Anonymous Friction Queue,\nScale Growth (Delta N_s), or L7 Dependency Target (Delta D_t)"]) --> E2["2. Compute Baseline Fitness F_node (bp)\n& Apply 3-Tier L4 Hardware Adaptation Cascade"]
    E2 --> E3["3. Execute 10,000-Tick Oasis SITL Canary (0x01)\nSimulating New Scale, Enveloping Lease & Severed L7 APIs"]
    E3 --> EGate{"Projected F_node >= 7,000 bp\n& RAM <= 512 MiB?"}
    EGate -->|"NO (Constraint Breach)"| EDecompile["Decompile Upward to L6 Semantic Diff Card:\nHighlight Fitness Bottleneck for Working Group"]
    EGate -->|"YES (Canary Passed)"| EVote{"Delta F_node >= 0?"}
    EVote -->|"Pareto Improvement\n(Delta F_node >= 0, Delta D_t <= 0)"| QMaj["Ratify via Simple Majority (> 5,000 bp)\nof V_i(t) = 1 + R_i(t)"]
    EVote -->|"Trade-Off Evolution\n(Delta D_t < 0 with mild Delta F_node dip)"| QSuper["Ratify via 2/3 Supermajority (>= 6,667 bp)\nof V_i(t) = 1 + R_i(t)"]
    QMaj --> ECutover["4. Atomic Nix/Guix Generation Cutover,\nUpdate EnvelopingLeaseV50 & Sever Redundant L7 Providers"]
    QSuper --> ECutover
    ECutover --> EEnd(["Node Evolved (New F_node & Lower D_t Active)"])
```

### 3.2 3-Tier Layer 4 BPMN Hardware Adaptation Cascade During Evolution (`D5`)
Whenever `wf_zero_node_evolution_v32.bpmn` adapts a build or compute workload to local salvaged hardware:
* **Tier 1 (Parametric SI Scaling):** Automatically scales compiler thread count (`-j`), batch chunk size, and solar-peak scheduling window to fit the local machine's exact RAM (`MiB`) and `EnvelopingBoundaryLeaseV50` power cap (`mW`).
* **Tier 2 (Approved Macro-Substitution):** Swaps heavy x86-only build stages for cross-compiled RISC-V/ARM64 recipes or substitutes local CPU quantized inference for external GPU API calls.
* **Tier 3 (True-Constraint Hard-Block $\to$ Upward L6 Semantic Diff):** If a proposed evolution would exceed the `512 MiB` salvaged-hardware arena ceiling, breach the `3,800 cB` night quiet shield, or drop $\mathcal{F}_{\mathrm{node}} < 7{,}000\,\mathrm{bp}$, `col-execd` hard-blocks and decompiles the exact conflict into a Layer 6 Semantic Diff card.

---

## 4. Workflow 3: Clean Node Decommission (`wf_zero_node_decommission_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_ZeroNodeDecommissionV32"
                  targetNamespace="https://w3id.org/collective/v1/zero/workflows">

  <bpmn:process id="wf_zero_node_decommission_v32" name="Scenario Zero 6-Gate Clean Node Decommission" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_Decommission" name="NodeDecommissionIntent Ratified (&gt;=8000 bp)">
      <bpmn:outgoing>Flow_G1</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Gate1_AlexandriaArchival" name="Gate 1: Replicate All Source DAGs, SBOMs &amp; Dialect Ontologies to r &gt;= 3 Alexandria Peers"
                      col:wasmModule="cid:sha256:wasm_decomm_archival_r3_v32">
      <bpmn:incoming>Flow_G1</bpmn:incoming>
      <bpmn:outgoing>Flow_G2</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate2_TombstoneBroadcast" name="Gate 2: Broadcast FROST-Signed TombstoneAndSuccessorManifest over col-meshd"
                      col:wasmModule="cid:sha256:wasm_decomm_tombstone_v32">
      <bpmn:incoming>Flow_G2</bpmn:incoming>
      <bpmn:outgoing>Flow_G3</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate3_LedgerSettlement" name="Gate 3: Settle Pairwise L3 BCC Channels to 0 &amp; Freeze Final Proof-of-Stewardship Snapshots"
                      col:wasmModule="cid:sha256:wasm_decomm_l3_settle_v32">
      <bpmn:incoming>Flow_G3</bpmn:incoming>
      <bpmn:outgoing>Flow_G4</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate4_ReleaseEnvelopingLease" name="Gate 4: Release EnvelopingBoundaryLeaseV50 (cB, mW, mK, mm) &amp; Route Hardware to Scenario Mu"
                      col:wasmModule="cid:sha256:wasm_decomm_release_lease_v32">
      <bpmn:incoming>Flow_G4</bpmn:incoming>
      <bpmn:outgoing>Flow_G5</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate5_TeardownLayer7" name="Gate 5: Tear Down Residual L7 Proxy VPS, DNS did:web &amp; ACME Certs via l6_l7.sock (Phi_t = 0)"
                      col:wasmModule="cid:sha256:wasm_decomm_l7_teardown_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_G5</bpmn:incoming>
      <bpmn:outgoing>Flow_G6</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate6_ZeroizeKms" name="Gate 6: Hardware-Attested &lt;100ms Cryptographic Zeroization of Local col-kmsd Keys"
                      col:wasmModule="cid:sha256:wasm_decomm_zeroize_kms_v32"
                      col:maxExecutionTimeMs="100">
      <bpmn:incoming>Flow_G6</bpmn:incoming>
      <bpmn:outgoing>Flow_End</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_Decommissioned" name="Node Terminated Cleanly">
      <bpmn:incoming>Flow_End</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_G1" sourceRef="Start_Decommission" targetRef="Gate1_AlexandriaArchival"/>
    <bpmn:sequenceFlow id="Flow_G2" sourceRef="Gate1_AlexandriaArchival" targetRef="Gate2_TombstoneBroadcast"/>
    <bpmn:sequenceFlow id="Flow_G3" sourceRef="Gate2_TombstoneBroadcast" targetRef="Gate3_LedgerSettlement"/>
    <bpmn:sequenceFlow id="Flow_G4" sourceRef="Gate3_LedgerSettlement" targetRef="Gate4_ReleaseEnvelopingLease"/>
    <bpmn:sequenceFlow id="Flow_G5" sourceRef="Gate4_ReleaseEnvelopingLease" targetRef="Gate5_TeardownLayer7"/>
    <bpmn:sequenceFlow id="Flow_G6" sourceRef="Gate5_TeardownLayer7" targetRef="Gate6_ZeroizeKms"/>
    <bpmn:sequenceFlow id="Flow_End" sourceRef="Gate6_ZeroizeKms" targetRef="End_Decommissioned"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. Workflow 4: The 5-Phase Khronos Ontology & Software Lifecycle + Substrate-Drift Wake-Up (`wf_zero_ontology_lifecycle_v32.bpmn`)

```mermaid
flowchart LR
    P1["Phase 1: Friction to RFC\n(G_dialect Vernacular Emergence)"] --> P2["Phase 2: Working Group Charter\n(N_s = 1..12, V_i = 1 + R_i)"]
    P2 --> P3["Phase 3: Inception & Build\n(SHACL + QUDT 64-Bit SI + 10k Oasis Canary)"]
    P3 --> P4["Phase 4: Spec Ratification\n(Pin Offline Context_CID in Ontological Graph)"]
    P4 --> P5["Phase 5: Servicing & Dormant Equilibrium\n('The TeX Asymptote': Incidents -> 0, R_i(t) -> 0)"]
    P5 -->|"Substrate Drift\n(L2 Hardware Revision Breaks ABI)"| Wake["L4 Hard-Block Decompiles Upward\nto L6 Semantic Diff Wake-Up Card"]
    Wake -->|"Steward Authors Adapter\n(Earns Fresh Delta R_i)"| P3
```

---

## 6. Workflow 5: Self-Contained Collective Seed Kit Montage & ***The Threshold Lens*** Ephemeral Session (`CollectiveSeedKitMontageV50` / `ZeroTauCollectiveSeedKitAndThresholdProcess`)

```mermaid
flowchart TD
    Ship5["1. Ship 5-Unit Minimal Sprout Kit (TIER_1_MINIMAL_SPROUT_5X)\n5 Friends: >=1 Active Steward + Up to 4 Passive Anchors (3-of-5 Shamir & Reed-Solomon)\nSupports P = 5..50 People + Companion Animals | N = 5..25 Nodes"]
    Threshold["2. Open The Threshold Lens (/l6/zero/home)\nCreate Nodes & Members (Humans + Animals) | Access R0 Assets + Quarantined L7 Links\nStrict Zero Smartphone Flash Persistence (Volatile RAM + Mesh + Beta DTN Pocket Drive)"]
    R6Mesh["3. Bottom-Up R0 -> R1 -> R2 Boundaries Meshing into Planetary R6 Shared Environment\nBridges Tau, Kappa, Omicron, Phi, Chi, Pi, Beta, Alpha"]
    ScaleGate{"Community Growth\nP > 50 or N > 25?"}
    Tier2["4. Attach Tier 2 Cooling-Chamber Kit (5x or 7x Units)\nP = 50..500 People | N = 25..120 Nodes | 1.5..10.5 kW\nQuick-Disconnect to Alpha Blueprint 4 -> Sigma Showers, Gamma Kitchens & Greenhouses"]
    EcoGate{"Site Approaching Ecological Ceiling?\n(P -> 5,000 or Thermal -> 100 kW)"}
    Tier3["5. Tier 3 Ecological-Limit Thermal Anchor (15..100 kW, P <= 5,000)\n3-Stage Cascade: 55-65C Apt DHW -> 35-45C Apt/Phi Radiant Floors -> 26-32C Swimming Pools\n(Zero Cooling Towers, Zero Chillers)"]
    GoWide["6. NO GOING UP BEFORE GOING WIDE!\nConstitutionally Refuse Hyperscale -> Federate Horizontally to Next Pool/Apartment/Bathhouse"]

    Ship5 --> Threshold --> R6Mesh --> ScaleGate
    ScaleGate -->|"No (Stay Minimal)"| R6Mesh
    ScaleGate -->|"Yes"| Tier2 --> EcoGate
    EcoGate -->|"Sited at Pool/Apt Sink"| Tier3 --> GoWide
    EcoGate -->|"Ceiling Reached"| GoWide
```

#### Executable BPMN 2.0 XML — `ZeroTauCollectiveSeedKitAndThresholdProcess`

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  id="Defs_ZeroTauCollectiveSeedKitAndThreshold"
                  targetNamespace="https://w3id.org/collective/v1/bpmn/zero_software">
  <bpmn:process id="ZeroTauCollectiveSeedKitAndThresholdProcess"
                name="Self-Contained 3-Tier Collective Seed Kit, The Threshold Lens &amp; No-Going-Up-Before-Going-Wide Ecological Cascade"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_SeedKitGenesis" name="Unbox 5-Unit Collective Seed Kit (TIER_1_MINIMAL_SPROUT_5X)"/>
    <bpmn:serviceTask id="Task_BindFiveFriendQuorum"
                      name="Pair 5-Friend Appliances (1+ Active Steward, 4 Passive Anchors) into 3-of-5 Shamir/Reed-Solomon Quorum &amp; Join Planetary R6 Mesh"
                      col:scenarioSlug="zero_software"/>
    <bpmn:userTask id="Task_ServeThresholdHomeLens"
                   name="Serve The Threshold Lens (/l6/zero/home): Create Nodes &amp; Members (Humans + Companion Animals via Tau/Omicron/Chi), Mount R0 Assets &amp; Quarantined L7 Links with Zero Smartphone Flash Persistence (Mesh + Beta DTN Pocket Drive)"
                   col:scenarioSlug="tau_genesis"/>
    <bpmn:exclusiveGateway id="Gw_ScaleOrFederate" name="Evaluate Human Scale &amp; Thermal Sink (P, N, mW)"/>
    <bpmn:serviceTask id="Task_AttachTier2CoolingChamber"
                      name="Deploy Tier 2 Cooling-Chamber Kit (5x or 7x Units, P=50..500, N=25..120) Attached to Alpha Blueprint 4 Hydronic Manifold (&gt;= 8500 bp Capture)"
                      col:scenarioSlug="alpha_fabrication"/>
    <bpmn:serviceTask id="Task_DeployTier3EcologicalThermalAnchor"
                      name="Deploy Tier 3 Ecological-Ceiling Anchor (&lt;= 100000000 mW / &lt;= 5000 People, Zero Cooling Towers) Running 3-Stage Thermal Cascade (Apt DHW -&gt; Radiant Floors -&gt; Community Swimming Pools)"
                      col:scenarioSlug="beta_transit"/>
    <bpmn:serviceTask id="Task_EnforceHorizontalFederationWide"
                      name="Enforce No Going Up Before Going Wide (horizontalFederationBeforeVerticalScaleEnforced == true): Spawn Federated Sibling Anchor at Next Pool, Apartment Block or Bathhouse"
                      col:scenarioSlug="pi_guild"/>
    <bpmn:endEvent id="End_HumanScaleMeshActive" name="Human-Scale Sovereign Seed Mesh Active Across R0..R2 and Planetary R6"/>

    <bpmn:sequenceFlow id="Flow_SK1" sourceRef="Start_SeedKitGenesis" targetRef="Task_BindFiveFriendQuorum"/>
    <bpmn:sequenceFlow id="Flow_SK2" sourceRef="Task_BindFiveFriendQuorum" targetRef="Task_ServeThresholdHomeLens"/>
    <bpmn:sequenceFlow id="Flow_SK3" sourceRef="Task_ServeThresholdHomeLens" targetRef="Gw_ScaleOrFederate"/>
    <bpmn:sequenceFlow id="Flow_SK4_T1" name="Tier 1 Sprout (P &lt;= 50)" sourceRef="Gw_ScaleOrFederate" targetRef="End_HumanScaleMeshActive"/>
    <bpmn:sequenceFlow id="Flow_SK4_T2" name="Tier 2 Cooling-Chamber (P 50..500)" sourceRef="Gw_ScaleOrFederate" targetRef="Task_AttachTier2CoolingChamber"/>
    <bpmn:sequenceFlow id="Flow_SK4_T3" name="Tier 3 Ecological Thermal Anchor (P 500..5000, &lt;= 100 kW)" sourceRef="Gw_ScaleOrFederate" targetRef="Task_DeployTier3EcologicalThermalAnchor"/>
    <bpmn:sequenceFlow id="Flow_SK5" sourceRef="Task_AttachTier2CoolingChamber" targetRef="End_HumanScaleMeshActive"/>
    <bpmn:sequenceFlow id="Flow_SK6" sourceRef="Task_DeployTier3EcologicalThermalAnchor" targetRef="Task_EnforceHorizontalFederationWide"/>
    <bpmn:sequenceFlow id="Flow_SK7" sourceRef="Task_EnforceHorizontalFederationWide" targetRef="End_HumanScaleMeshActive"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 7. *Oasis* 5-Friend Threshold Bootstrap, `PASSIVE_ANCHOR_HOST` Agent Loop & `3-of-5` Shamir Recovery BPMN (`v3.5`)

```mermaid
flowchart TD
    Boot["Oasis New Run / Real Day-0 Boot\nEmbeds Real /l6/zero/home Threshold Lens\n(RAM-Only | 0 Bytes Smartphone Flash)"]
    Diff["Player Selects 5-Friend Start Topology\nOasisFiveFriendStartConfigIntent\n5 Boxes | 1..5 Active Participants | 1..P Stewards"]
    Shamir["3-of-5 Shamir Key Ceremony\nAll 5 Friends Host Quiet Box + 1/5 Recovery Shard\nRegister Members & Companion Animals"]
    Passive["Autonomous PASSIVE_ANCHOR_HOST State\n0 Nagging / 0 XP Bars | Keeps Box Powered\nResponds to 3-of-5 Lost-Drive Recovery in <15 min"]
    Warm["Organic Convivial Spark\n(Gamma Shared Meal | Alpha Tool Loan | Upsilon Refuge)\nFriend Voluntarily Opts Into Participant or Steward"]
    Steady["Steady Sovereign Pod\nReady for Epsilon Aegis Stage 0->1 & Horizon Path"]

    Boot --> Diff --> Shamir --> Passive
    Shamir --> Steady
    Passive -.->|Optional Convivial Warm-Up| Warm --> Steady
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_OasisThresholdFiveFriendBootstrap_v35"
                  targetNamespace="https://w3id.org/collective/v1/zero/bpmn">
  <bpmn:process id="OasisThresholdFiveFriendBootstrapProcess" name="Oasis Diegetic Threshold Lens 5-Friend Bootstrap, 3-of-5 Shamir Ceremony &amp; Organic Passive-Host Warm-Up" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" seedKitHostCount="5" shamirQuorumThresholdCount="3" diegeticThresholdLensEmbedded="true" coerciveXpOrNaggingBarsBanned="true" smartphonePermanentStorageForbidden="true" aiAgentVotingWeightZeroVerified="true" founderCustodianDilutionRatchetEnforced="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_OasisThresholdBoot" name="Launch Embedded /l6/zero/home Threshold Lens in Oasis (0x01) or Live Tier 1 Seed Kit" />
    <bpmn:userTask id="Task_Select_FiveFriendDifficulty" name="Configure OasisFiveFriendStartConfigIntent (5 Boxes, 1..5 Participants, 1..P Stewards, Animals, Biome)" />
    <bpmn:serviceTask id="Task_Execute_Shamir3Of5Ceremony" name="col-kmsd: Provision 5 Quiet Boxes, Distribute 3-of-5 Shamir Shards &amp; Enforce RAM-Only Zero-Flash Mobile Headers" col:daemon="col-kmsd" />
    <bpmn:serviceTask id="Task_Run_PassiveAnchorStateMachine" name="Oasis 0x01: Simulate PASSIVE_ANCHOR_HOST Friends (0 Forced Nagging, Lost-Drive Recovery, Organic Convivial Warm-Up)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_FiveFriendPodOperational" name="5-Friend Sovereign Mesh Operational &amp; Handed Off to Horizon Path / Epsilon Aegis Stage 0" />

    <bpmn:sequenceFlow id="ot1" sourceRef="Start_OasisThresholdBoot" targetRef="Task_Select_FiveFriendDifficulty" />
    <bpmn:sequenceFlow id="ot2" sourceRef="Task_Select_FiveFriendDifficulty" targetRef="Task_Execute_Shamir3Of5Ceremony" />
    <bpmn:sequenceFlow id="ot3" sourceRef="Task_Execute_Shamir3Of5Ceremony" targetRef="Task_Run_PassiveAnchorStateMachine" />
    <bpmn:sequenceFlow id="ot4" sourceRef="Task_Run_PassiveAnchorStateMachine" targetRef="End_FiveFriendPodOperational" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. `v3.6` Executable BPMN 2.0: ***Lithos*** Open-Silicon Emancipation & MPW Shuttle Loop (`ZeroLithosOpenSiliconEmancipationProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  targetNamespace="https://w3id.org/collective/v1/zero/lithos"
                  col:zeroFloatVerified="true">
  <bpmn:process id="ZeroLithosOpenSiliconEmancipationProcess" isExecutable="true">
    <bpmn:startEvent id="Start_LithosMpwRequest" name="Receive LithosOpenSiliconTapeoutAndEmancipationIntent (SIL-0..SIL-3)" />
    <bpmn:serviceTask id="Task_OpenEdaAndFormalVerify" name="Zero: Run Open RTL-to-GDSII (Yosys/OpenROAD/Magic/KLayout) &amp; Verify Zero Proprietary IME/PSP" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_CheckHydrogeologyAndAbatement" name="Theta/Iota: Verify NBIOME-06/07 Siting, &gt;= 9,000 bp UPW Recycle, 0 ug HF Effluent &amp; PFAS-Free Resist" col:daemon="col-telemetryd" />
    <bpmn:userTask id="Task_KappaBuddyWetBenchAndFab" name="Kappa/Theta: Execute k &gt;= 2 Buddy-Locked Litho/Fab Batch &amp; N &gt;= 3 Open-PDK Metrology (&lt;= 50 bp)" />
    <bpmn:serviceTask id="Task_AlphaOsatAndRhoSemAudit" name="Alpha/Iota/Rho: Dice, Hermetic Ceramic OSAT Package, Carrier Mount &amp; Random GDSII-to-Die SEM Delayer Audit" col:daemon="col-adversaryd" />
    <bpmn:endEvent id="End_SovereignSiliconDelivered" name="Verified Sovereign Open Silicon Returned to Zero / Circuitbench (0 BCC Rent)" />

    <bpmn:sequenceFlow id="lt1" sourceRef="Start_LithosMpwRequest" targetRef="Task_OpenEdaAndFormalVerify" />
    <bpmn:sequenceFlow id="lt2" sourceRef="Task_OpenEdaAndFormalVerify" targetRef="Task_CheckHydrogeologyAndAbatement" />
    <bpmn:sequenceFlow id="lt3" sourceRef="Task_CheckHydrogeologyAndAbatement" targetRef="Task_KappaBuddyWetBenchAndFab" />
    <bpmn:sequenceFlow id="lt4" sourceRef="Task_KappaBuddyWetBenchAndFab" targetRef="Task_AlphaOsatAndRhoSemAudit" />
    <bpmn:sequenceFlow id="lt5" sourceRef="Task_AlphaOsatAndRhoSemAudit" targetRef="End_SovereignSiliconDelivered" />
  </bpmn:process>
</bpmn:definitions>
```
