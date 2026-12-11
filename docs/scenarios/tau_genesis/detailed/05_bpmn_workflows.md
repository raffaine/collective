# 05 — Deterministic Layer 4 BPMN 2.0 Workflows (`col-execd` & `col-swarmd`) (`SCN-TAU-GENESIS`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Workflow 1: Turnkey Homestead Node Genesis & Four-Pathway Onboarding (`wf_tau_node_genesis_v32.bpmn`)

### 1.1 State-Machine Topology (Turnkey Day-0 Seeding $\to$ Autopoietic Local Onboarding)

```mermaid
flowchart TD
    Start(["1. Receive TauNodeGenesisIntent\n(From Peered Scenario Zero Forge or One-Time HTML5 Beacon)"]) --> G1["2. Verify Turnkey NodeFacilityBlueprint (D5)\n& Pin 3 Sovereign Libraries Offline on VLAN 30"]
    G1 --> G2["3. Bind & Calibrate Stage I Scavenged L7 Appliance Shims (D7)\n(Main Breaker CT-Clamp 9,600,000 mW, Fridge/Freezer Thermocouples)"]
    G2 --> G3["4. Activate Lot/House EnvelopingBoundaryLeaseV50\n(550 cB Day / 380 cB Night / 293,150 mK Thermal Floor)"]
    G3 --> G4["5. Execute Founding NFC Ceremony:\nMint B = 10,000 bp, R_i(0) = 0 bp, FiatVoiceMinted = 0 bp"]
    G4 --> Active(["Tau Welcoming Hearth ACTIVE\n(100% Autopoietic Local Onboarding Unlocked)"])

    Active --> Onboard{"New Arrival Pathway?"}
    Onboard -->|"Pathway 1: Hybrid Neighbor"| P1["1-of-1 or 2-of-2 NFC Tap (<=40mm)\n-> Issue R1 Porch Tiffin & Tool Crib Lease"]
    Onboard -->|"Pathway 2: Full Co-Steward"| P2["2-of-3 Cross-Household NFC Vouch (<=40mm)\n-> Split 3-of-5 Shamir Shards -> B=1, R_i(0)=0"]
    Onboard -->|"Pathway 3: Visiting Artisan"| P3["Verify BBS+ KappaEquivalenceClaim\n-> Unlock Guest Suite & T1-T3 Shop Interlocks"]
    Onboard -->|"Pathway 4: Crisis Walk-In (R0_GUEST)"| P4["Dispense Physical Brass Key & Unnumbered Tiffin Fob\nin <500ms (Zero DID, Zero Name, B_baseline = 10,000 bp)"]
```

### 1.2 Executable BPMN 2.0 XML Definition (`wf_tau_node_genesis_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_TauNodeGenesisV32"
                  targetNamespace="https://w3id.org/collective/v1/tau/workflows">

  <bpmn:process id="wf_tau_node_genesis_v32" name="Scenario Tau Homestead Genesis &amp; 4-Pathway Autopoietic Onboarding" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_TauGenesis" name="TauNodeGenesisIntent Submitted">
      <bpmn:outgoing>Flow_ToBlueprint</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Task_PinTurnkeyBlueprint" name="Import Turnkey NodeFacilityBlueprint (D5) from Scenario Zero &amp; Pin 3 Libraries Offline"
                      col:wasmModule="cid:sha256:wasm_tau_pin_blueprint_v32"
                      col:maxRamMib="192">
      <bpmn:incoming>Flow_ToBlueprint</bpmn:incoming>
      <bpmn:outgoing>Flow_ToShimBind</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BindStage1ApplianceShims" name="Calibrate Stage I Scavenged Appliance L2 Shims (9600000 mW CT-Clamp, Thermocouples, SSR)"
                      col:wasmModule="cid:sha256:wasm_tau_stage1_shim_bind_v32">
      <bpmn:incoming>Flow_ToShimBind</bpmn:incoming>
      <bpmn:outgoing>Flow_ToEnvelope</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_ActivateHouseEnvelope" name="Activate Lot/House EnvelopingBoundaryLeaseV50 (550 cB Day, 380 cB Night, 43200000000000 uJ/day Floor)"
                      col:wasmModule="cid:sha256:wasm_tau_envelope_lease_v32">
      <bpmn:incoming>Flow_ToEnvelope</bpmn:incoming>
      <bpmn:outgoing>Flow_ToFoundingKeys</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_MintFoundingParityKeys" name="Mint Founding Steward DIDs (B = 10000 bp, R_init = 0 bp, FiatVoice = 0 bp) &amp; 3-of-5 Shamir Shards"
                      col:wasmModule="cid:sha256:wasm_tau_mint_parity_v32">
      <bpmn:incoming>Flow_ToFoundingKeys</bpmn:incoming>
      <bpmn:outgoing>Flow_ToHearthReady</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_HearthAutopoietic" name="Homestead Hearth Active (Services All Future Pathway 1-4 Onboardings Locally)">
      <bpmn:incoming>Flow_ToHearthReady</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_ToBlueprint" sourceRef="Start_TauGenesis" targetRef="Task_PinTurnkeyBlueprint"/>
    <bpmn:sequenceFlow id="Flow_ToShimBind" sourceRef="Task_PinTurnkeyBlueprint" targetRef="Task_BindStage1ApplianceShims"/>
    <bpmn:sequenceFlow id="Flow_ToEnvelope" sourceRef="Task_BindStage1ApplianceShims" targetRef="Task_ActivateHouseEnvelope"/>
    <bpmn:sequenceFlow id="Flow_ToFoundingKeys" sourceRef="Task_ActivateHouseEnvelope" targetRef="Task_MintFoundingParityKeys"/>
    <bpmn:sequenceFlow id="Flow_ToHearthReady" sourceRef="Task_MintFoundingParityKeys" targetRef="End_HearthAutopoietic"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 2. Workflow 2: Welcoming Node Evolution (`wf_tau_node_evolution_v32.bpmn`)

### 2.1 Coupled Scale $\times$ Inclusion Fitness ($\mathcal{F}_{\mathrm{tau}}$) $\times$ Dependency ($D_t$) Cascade

```mermaid
flowchart TD
    S1(["1. Trigger: New Pathway 1->2 Co-Steward Cohort,\nStage I->II Appliance Retrofit, or Accessibility Upgrade"]) --> S2["2. Evaluate 5-Pillar Inclusion Fitness F_tau (bp)\n& Apply 3-Tier L4 Hardware Adaptation Cascade"]
    S2 --> S3["3. Run 10,000-Tick Oasis SITL Canary (0x01)\nUnder 72h Winter Cold-Snap & Peak Hospitality Load"]
    S3 --> GCheck{"F_baseline == 10,000 bp\n& Pathway 4 Reserve >= 500 bp\n& F_tau >= 7,500 bp?"}
    GCheck -->|"NO (Baseline Risk)"| Decomp["Hard-Block & Decompile Upward to L6 Semantic Diff:\nShow Required Pantry/Solar/Shelter Buffer Before Scaling N_p"]
    GCheck -->|"YES (Canary Verified)"| Ratify["4. Ratify Under V_i(t) = 1 + R_i(t)\n& Cut Over Stage II Retrofits / Expanded Enveloping Lease"]
    Ratify --> Done(["Welcoming Hearth Evolved (Higher F_tau, Lower D_t)"])
```

### 2.2 3-Tier Layer 4 BPMN Adaptation Cascade in Scenario Tau (`D5`, `D7`)
* **Tier 1 (Parametric SI Scaling):** Scales daily tiffin batch counts (`Scenario Gamma`), domestic hot-water pre-heat schedules (`mK`, `ms`), and circuit-breaker load-shedding thresholds (`mW`) proportionally to the active household + guest count ($N_s + N_p$).
* **Tier 2 (Approved Macro-Substitution):** When a **Stage I Scavenged Layer 7 appliance** fails or is retrofitted with a **Stage II Right-to-Repair open RISC-V controller**, `col-execd` swaps the parasitic CT-clamp polling loop for direct closed-loop PID telemetry without interrupting household baseline services.
* **Tier 3 (True-Constraint Hard-Block $\to$ Upward L6 Semantic Diff):** Hard-blocks any proposed scale expansion that would dip below `43,200,000,000,000 uJ/day` ($43.2\,\mathrm{MJ/day}$) per person ($F_{\mathrm{baseline}} < 10{,}000\,\mathrm{bp}$) or encroach on the $\ge 500\,\mathrm{bp}$ Pathway 4 crisis sanctuary reserve, rendering an upward **Layer 6 Semantic Diff** explaining the exact physical resource gap.

---

## 3. Workflow 3: 6-Gate Human-First Hearth Decommission (`wf_tau_node_decommission_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_TauNodeDecommissionV32"
                  targetNamespace="https://w3id.org/collective/v1/tau/workflows">

  <bpmn:process id="wf_tau_node_decommission_v32" name="Scenario Tau 6-Gate Human-First Hearth Decommission" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_TauDecomm" name="TauNodeDecommissionIntent Ratified">
      <bpmn:outgoing>Flow_T1</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Gate1_HumanBaselineHandover" name="Gate 1: Verify 100% of Residents, Pathway 1 Neighbors &amp; Pathway 4 Guests Peered to Successor Hearth"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_human_handover_v32">
      <bpmn:incoming>Flow_T1</bpmn:incoming>
      <bpmn:outgoing>Flow_T2</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate2_AssistiveLockAndShamir" name="Gate 2: Confirm R0 Permanent Title on All Assistive Devices &amp; Re-Anchor 3-of-5 Shamir Shards"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_assistive_shamir_v32">
      <bpmn:incoming>Flow_T2</bpmn:incoming>
      <bpmn:outgoing>Flow_T3</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate3_LedgerAndSeedSettle" name="Gate 3: Settle Pairwise L3 BCC Channels &amp; Preserve Proof-of-Stewardship (Zero Plutocratic Clawback)"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_l3_settle_v32">
      <bpmn:incoming>Flow_T3</bpmn:incoming>
      <bpmn:outgoing>Flow_T4</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate4_ReleaseLeaseAndDeShim" name="Gate 4: Release Lot/House EnvelopingBoundaryLeaseV50 &amp; Detach Stage I Appliance L2 Shims"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_deshim_v32">
      <bpmn:incoming>Flow_T4</bpmn:incoming>
      <bpmn:outgoing>Flow_T5</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate5_TeardownL7AndVerifyZeroRoster" name="Gate 5: Close L7 Utility Accounts via l6_l7.sock &amp; Emit Cryptographic Proof of Zero Member Lists"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_l7_zeroroster_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_T5</bpmn:incoming>
      <bpmn:outgoing>Flow_T6</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate6_ZeroizeHearthKms" name="Gate 6: Hardware-Attested &lt;100ms Cryptographic Zeroization of Local Hearth col-kmsd Keys"
                      col:wasmModule="cid:sha256:wasm_tau_decomm_zeroize_kms_v32"
                      col:maxExecutionTimeMs="100">
      <bpmn:incoming>Flow_T6</bpmn:incoming>
      <bpmn:outgoing>Flow_TEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_TauDecommissioned" name="Welcoming Hearth Cleanly Merged / Terminated">
      <bpmn:incoming>Flow_TEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_T1" sourceRef="Start_TauDecomm" targetRef="Gate1_HumanBaselineHandover"/>
    <bpmn:sequenceFlow id="Flow_T2" sourceRef="Gate1_HumanBaselineHandover" targetRef="Gate2_AssistiveLockAndShamir"/>
    <bpmn:sequenceFlow id="Flow_T3" sourceRef="Gate2_AssistiveLockAndShamir" targetRef="Gate3_LedgerAndSeedSettle"/>
    <bpmn:sequenceFlow id="Flow_T4" sourceRef="Gate3_LedgerAndSeedSettle" targetRef="Gate4_ReleaseLeaseAndDeShim"/>
    <bpmn:sequenceFlow id="Flow_T5" sourceRef="Gate4_ReleaseLeaseAndDeShim" targetRef="Gate5_TeardownL7AndVerifyZeroRoster"/>
    <bpmn:sequenceFlow id="Flow_T6" sourceRef="Gate5_TeardownL7AndVerifyZeroRoster" targetRef="Gate6_ZeroizeHearthKms"/>
    <bpmn:sequenceFlow id="Flow_TEnd" sourceRef="Gate6_ZeroizeHearthKms" targetRef="End_TauDecommissioned"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 4. Sovereign Intimate ($R_0$) Consent-Valve & Chosen-Kin Continuity BPMN (`v3.5`)

```mermaid
flowchart TD
    R0["Personal R0 Sanctuary (Default: CLOSED_PRIVATE)\nPocket Drive + Mechanical Brass Key + Track-2 Interior\n0 Commons Indexing | Unanimous Vote Cannot Pierce R0"]
    Valve{"Explicit R0 -> R1 Grant?\n(R0ToR1IntimateMembraneIntent)"}
    Share["Granular Revocable Share (R0ShareGrantV50)\nOptional Auto-Expire Epoch | 1-Tap Recall All"]
    Cont{"Hospitalization / Death Continuity Trigger?\n(3-of-5 Trusted Friends + Phi Witness)"}
    Seal["Unseal R0ChosenKinContinuityDirectiveV50\nHonor Chosen Kin, Companion-Animal Custody & Keepsakes\nMirror Statutory Will/Mandate via Epsilon Aegis"]
    Private["Remain 100% Private Inside R0\nZero Justification | Full B=1 Civic Parity"]

    R0 --> Valve
    Valve -->|Yes| Share
    Valve -->|No| Private
    R0 -.->|Continuity Event| Cont -->|Verified Quorum| Seal
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_TauR0IntimateMembraneAndContinuity_v35"
                  targetNamespace="https://w3id.org/collective/v1/tau/bpmn">
  <bpmn:process id="TauR0IntimateMembraneAndContinuityProcess" name="Sovereign Intimate (R0) Closed-by-Default Consent Valve, Hard Democracy Boundary &amp; Chosen-Kin Continuity" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" defaultR0ToR1ValveState="CLOSED_PRIVATE" intimateSphereOutsideCommonsVoteVerified="true" unanimousVoteCannotPierceR0Sanctuary="true" r0PersonalPossessionsConfiscationBanned="true" zeroCommonsIndexingOfR0VaultVerified="true" soloLivingDignityParityVerified="true" unilateralR0ShareRevocationGuaranteed="true" chosenKinHeritageErasureBlocked="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_R0IntimateBoundary" name="Mount Local-First R0 Pocket Drive in RAM-Only Inner Eye (/l6/tau/hearth-r0)" />
    <bpmn:serviceTask id="Task_Enforce_ClosedByDefaultR0Valve" name="col-kmsd: Enforce CLOSED_PRIVATE Default, Block Any Commons Vote/Index Query Against R0 &amp; Allow 1-Tap Recall" col:daemon="col-kmsd" />
    <bpmn:serviceTask id="Task_Process_OptionalR0ToR1Share" name="col-commonsd: Issue Granular Auto-Expiring R0ShareGrantV50 Only on Explicit Resident Gesture (0 Implicit Leaks)" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_Seal_ChosenKinContinuity" name="Tau + Phi + Epsilon Aegis: Seal R0ChosenKinContinuityDirectiveV50 (Pets, Letters, Chosen Kin Statutory Will)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_IntimateSovereigntyPreserved" name="R0 Intimate Sanctuary Inviolate with Full B=1 Parity &amp; Zero Heritage Erasure" />

    <bpmn:sequenceFlow id="tr1" sourceRef="Start_R0IntimateBoundary" targetRef="Task_Enforce_ClosedByDefaultR0Valve" />
    <bpmn:sequenceFlow id="tr2" sourceRef="Task_Enforce_ClosedByDefaultR0Valve" targetRef="Task_Process_OptionalR0ToR1Share" />
    <bpmn:sequenceFlow id="tr3" sourceRef="Task_Process_OptionalR0ToR1Share" targetRef="Task_Seal_ChosenKinContinuity" />
    <bpmn:sequenceFlow id="tr4" sourceRef="Task_Seal_ChosenKinContinuity" targetRef="End_IntimateSovereigntyPreserved" />
  </bpmn:process>
</bpmn:definitions>
```
