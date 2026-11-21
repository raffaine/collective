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

    <bpmn:serviceTask id="Task_VerifyMerkleSync" name="Verify Local col-storaged Merkle Root &amp; Enveloping Lease (4200 cB, 150000 mW)"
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
      <bpmn:incoming>Flow_ToEnd</bpmn:outgoing>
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
      <bpmn:incoming>Flow_End</bpmn:outgoing>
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
