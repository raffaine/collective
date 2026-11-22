# 05 — Deterministic Layer 4 BPMN 2.0 Workflows Across Both Domains: The Cultivation Node & The Hearth/Bakery Node (`col-execd` & `col-swarmd`) (`SCN-GAMMA-KITCHEN`)

* **Directory Index:** [README.md](./README.md) | **Conceptual Parent:** [../README.md](../README.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Workflow 1: Dual-Domain Turnkey Genesis & Stoichiometric Bed-to-Pot Loop (`wf_gamma_dual_domain_genesis_v32.bpmn`)

### 1.1 State-Machine Topology (Coupling Cultivation Node Genesis & Hearth Node Genesis)

```mermaid
flowchart TD
    subgraph CultGenesis["Domain B: Cultivation Node Genesis (agro:)"]
        CG1(["1A. Receive GammaCultivationNodeGenesisIntent"]) --> CG2["2A. Pin CultivationFacilityBlueprint (D5)\n(fabaceae_cultivars + Keyline Polygons + Creole Seeds)"]
        CG2 --> CG3["3A. Calibrate Stage I/II LoRa Soil VWC (bp),\nRoot-Zone Probes (mK), Solar Drip & BSFL Bins"]
        CG3 --> CG4["4A. Activate Cultivation Plot EnvelopingLeaseV50\n(5,200 cB / 0 ug Pesticide / >=30d Pasture Rest)"]
    end

    subgraph HearthGenesis["Domain A: Hearth & Dual-Loop Bakery Genesis (need:)"]
        HG1(["1B. Receive GammaHearthNodeGenesisIntent"]) --> HG2["2B. Pin HearthFacilityBlueprint (D5)\n(pea_to_soup_needs + GN 1/1 Standard + 85%/15% Split)"]
        HG2 --> HG3["3B. Calibrate Stage I Oven/Kettle PT100 (mK),\nGlass pH (mpH) & Shelf Load Cells (mg)"]
        HG3 --> HG4["4B. Activate Ground-Floor Hearth EnvelopingLeaseV50\n(6,800 cB / 6,000,000 mW / +4,500 mK Hydronic)"]
    end

    CG4 <-->|"5. Stoichiometric Peering:\nGN 1/1 Harvest Crates <-> BSFL Scraps & Compost"| HG4
    CG4 --> Loop["6. Daily Closed-Loop Execution:\nSoil VWC Drip -> GN 1/1 Harvest -> 3-Tier Oven Cascade\n-> Bigelow F_0 Gate -> BBS+ NFC Tiffin Locker (inc. Pathway 4)"]
    HG4 --> Loop
```

### 1.2 Executable BPMN 2.0 XML Definition (`wf_gamma_dual_domain_genesis_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_GammaDualDomainGenesisV32"
                  targetNamespace="https://w3id.org/collective/v1/gamma/workflows">

  <bpmn:process id="wf_gamma_dual_domain_genesis_v32" name="Scenario Gamma Dual-Domain (Cultivation + Hearth) Genesis &amp; Stoichiometric Pairing" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_GammaDualGenesis" name="Cultivation &amp; Hearth Genesis Intents Submitted">
      <bpmn:outgoing>Flow_ToSplit</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:parallelGateway id="Gateway_ForkDualDomains" name="Boot Cultivation &amp; Hearth Domains">
      <bpmn:incoming>Flow_ToSplit</bpmn:incoming>
      <bpmn:outgoing>Flow_CultDomain</bpmn:outgoing>
      <bpmn:outgoing>Flow_HearthDomain</bpmn:outgoing>
    </bpmn:parallelGateway>

    <!-- DOMAIN B: CULTIVATION, KEYLINE & MICRO-FLOCK NODE -->
    <bpmn:serviceTask id="Task_BootCultivationNode" name="Pin CultivationFacilityBlueprint (fabaceae_cultivars), Calibrate LoRa Soil VWC (bp) &amp; Enforce 0-Grain/0-Pesticide Gate"
                      col:wasmModule="cid:sha256:wasm_gamma_cultivation_genesis_v32"
                      col:maxRamMib="128">
      <bpmn:incoming>Flow_CultDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_CultToJoin</bpmn:outgoing>
    </bpmn:serviceTask>

    <!-- DOMAIN A: HEARTH, DUAL-LOOP BAKERY & PANTRY NODE -->
    <bpmn:serviceTask id="Task_BootHearthNode" name="Pin HearthFacilityBlueprint (pea_to_soup_needs), Calibrate PT100/pH Shims &amp; Arm Bigelow F_0 / BBS+ Tiffin Lockers"
                      col:wasmModule="cid:sha256:wasm_gamma_hearth_genesis_v32"
                      col:maxRamMib="128">
      <bpmn:incoming>Flow_HearthDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_HearthToJoin</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:parallelGateway id="Gateway_JoinStoichiometricLoop" name="Bind Stoichiometric Bed-to-Pot Loop">
      <bpmn:incoming>Flow_CultToJoin</bpmn:incoming>
      <bpmn:incoming>Flow_HearthToJoin</bpmn:incoming>
      <bpmn:outgoing>Flow_ToBindLoop</bpmn:outgoing>
    </bpmn:parallelGateway>

    <bpmn:serviceTask id="Task_BindStoichiometricLoop" name="Bind fabaceae_cultivars Harvests (GN 1/1 Crates) to pea_to_soup_needs &amp; Route Scraps to BSFL/Mu Compost"
                      col:wasmModule="cid:sha256:wasm_gamma_bind_stoich_loop_v32">
      <bpmn:incoming>Flow_ToBindLoop</bpmn:incoming>
      <bpmn:outgoing>Flow_ToActive</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_GammaDualActive" name="Cultivation Node &amp; Communal Hearth Operational">
      <bpmn:incoming>Flow_ToActive</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_ToSplit" sourceRef="Start_GammaDualGenesis" targetRef="Gateway_ForkDualDomains"/>
    <bpmn:sequenceFlow id="Flow_CultDomain" sourceRef="Gateway_ForkDualDomains" targetRef="Task_BootCultivationNode"/>
    <bpmn:sequenceFlow id="Flow_HearthDomain" sourceRef="Gateway_ForkDualDomains" targetRef="Task_BootHearthNode"/>
    <bpmn:sequenceFlow id="Flow_CultToJoin" sourceRef="Task_BootCultivationNode" targetRef="Gateway_JoinStoichiometricLoop"/>
    <bpmn:sequenceFlow id="Flow_HearthToJoin" sourceRef="Task_BootHearthNode" targetRef="Gateway_JoinStoichiometricLoop"/>
    <bpmn:sequenceFlow id="Flow_ToBindLoop" sourceRef="Gateway_JoinStoichiometricLoop" targetRef="Task_BindStoichiometricLoop"/>
    <bpmn:sequenceFlow id="Flow_ToActive" sourceRef="Task_BindStoichiometricLoop" targetRef="End_GammaDualActive"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 2. Workflow 2: Coupled Seasonal Evolution (`wf_gamma_dual_domain_evolution_v32.bpmn`)

```mermaid
flowchart TD
    E1(["1. Trigger: Plot Expansion (Delta mm2), Stage II LoRa/PID Retrofit,\nor Proposed Cut to External Agro/Food GPO (Delta D_t < 0)"]) --> E2["2. Evaluate Cultivation Fitness F_cult (bp) & Hearth Fitness F_hearth (bp)\nVerify humanEdibleGrainFedMg == 0 & syntheticPesticideUg == 0"]
    E2 --> E3["3. Run 10,000-Tick Oasis Drought & Winter Canary (0x01)\nAcross Coupled Cultivation Beds, Rainwater Cisterns & Hearth Larder"]
    E3 --> Gate{"F_cult >= 8,000 bp & F_hearth >= 8,000 bp\n& F_safety == 10,000 bp & Larder >= 90 Days?"}
    Gate -->|"NO (Soil/Water or Caloric Buffer Shortfall)"| Block["Tier 3 Hard-Block & Upward L6 Semantic Diff:\nShow Required Cistern/Compost or Larder Buffer Before Cutting GPO"]
    Gate -->|"YES (Coupled Canary Verified)"| Ratify["4. Ratify in Cultivation Guild (N_s,cult) & Hearth Guild (N_s,hearth)\nUnder V_i(t) = 1 + R_i(t) & Cut External L7 Dependency"]
    Ratify --> Done(["Cultivation & Hearth Nodes Evolved (Higher Fitness, Lower D_agro & D_food)"])
```

---

## 3. Workflow 3: 6-Gate Living-Soil & Zero-Spoilage Decommission (`wf_gamma_dual_domain_decommission_v32.bpmn`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_GammaDualDecommissionV32"
                  targetNamespace="https://w3id.org/collective/v1/gamma/workflows">

  <bpmn:process id="wf_gamma_dual_domain_decommission_v32" name="Scenario Gamma 6-Gate Living-Soil &amp; Zero-Spoilage Decommission" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_GammaDecomm" name="Cultivation or Hearth Decommission Intent Ratified">
      <bpmn:outgoing>Flow_D1</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Gate1_HarvestAndDinerHandover" name="Gate 1: Harvest Ripe Standing Crops, Re-Route Stoichiometric Contracts &amp; Hand Over 100% of N_p Diners / Pathway 4 Guests"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate1_v32">
      <bpmn:incoming>Flow_D1</bpmn:incoming>
      <bpmn:outgoing>Flow_D2</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate2_CreoleSeedsAndLarderZeroWaste" name="Gate 2: Replicate Creole Seeds &amp; Mycelia to r&gt;=3 Alexandria Vaults; Transfer Levain &amp; Perishables (0 Landfill Waste)"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate2_v32">
      <bpmn:incoming>Flow_D2</bpmn:incoming>
      <bpmn:outgoing>Flow_D3</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate3_MicroFlockReHomeAndBccSettle" name="Gate 3: Humanely Re-Home Micro-Flocks to Sister Silvopasture Guilds, Settle L3 BCC &amp; Return GN 1/1 Crates/Pans"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate3_v32">
      <bpmn:incoming>Flow_D3</bpmn:incoming>
      <bpmn:outgoing>Flow_D4</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate4_CoverCropSoilSealAndDeShim" name="Gate 4: Seed Nitrogen-Fixing Cover-Crop Blanket (coverCropLivingSoilSealed == true), Release Leases &amp; Detach Stage I/II Shims"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate4_v32">
      <bpmn:incoming>Flow_D4</bpmn:incoming>
      <bpmn:outgoing>Flow_D5</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate5_TeardownL7AndVerifyZeroLeak" name="Gate 5: Close L7 Water/GPO/Cottage-Food Accounts via l6_l7.sock &amp; Attest Zero Outbound Dietary/Seed-Saver Profiles"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate5_v32"
                      col:outboundSocket="l6_l7.sock">
      <bpmn:incoming>Flow_D5</bpmn:incoming>
      <bpmn:outgoing>Flow_D6</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Gate6_ZeroizeKms" name="Gate 6: Hardware-Attested &lt;100ms Cryptographic Zeroization of Local Fieldbook &amp; Hearth col-kmsd Keys"
                      col:wasmModule="cid:sha256:wasm_gamma_decomm_gate6_v32"
                      col:maxExecutionTimeMs="100">
      <bpmn:incoming>Flow_D6</bpmn:incoming>
      <bpmn:outgoing>Flow_DEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_GammaDecommissioned" name="Cultivation / Hearth Node Cleanly Sealed &amp; Terminated">
      <bpmn:incoming>Flow_DEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_D1" sourceRef="Start_GammaDecomm" targetRef="Gate1_HarvestAndDinerHandover"/>
    <bpmn:sequenceFlow id="Flow_D2" sourceRef="Gate1_HarvestAndDinerHandover" targetRef="Gate2_CreoleSeedsAndLarderZeroWaste"/>
    <bpmn:sequenceFlow id="Flow_D3" sourceRef="Gate2_CreoleSeedsAndLarderZeroWaste" targetRef="Gate3_MicroFlockReHomeAndBccSettle"/>
    <bpmn:sequenceFlow id="Flow_D4" sourceRef="Gate3_MicroFlockReHomeAndBccSettle" targetRef="Gate4_CoverCropSoilSealAndDeShim"/>
    <bpmn:sequenceFlow id="Flow_D5" sourceRef="Gate4_CoverCropSoilSealAndDeShim" targetRef="Gate5_TeardownL7AndVerifyZeroLeak"/>
    <bpmn:sequenceFlow id="Flow_D6" sourceRef="Gate5_TeardownL7AndVerifyZeroLeak" targetRef="Gate6_ZeroizeKms"/>
    <bpmn:sequenceFlow id="Flow_DEnd" sourceRef="Gate6_ZeroizeKms" targetRef="End_GammaDecommissioned"/>
  </bpmn:process>
</bpmn:definitions>
```
