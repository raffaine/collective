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

---

## 4. Workflow 4: Crispy-Crust, Fluffy-Crumb French Bread & Pea/Bean Hearth Soup Staple Pairing with 3-Tier Oven Adaptation Cascade (`wf_gamma_french_bread_and_soup_pairing_v33.bpmn`)

To make freshly baked, crackling-crusted, pillowy-fluffy French bread (`CrispyFluffyFrenchBreadRecipeV50`, `urn:cid:bafkreigammafrenchbreadrecipev50`) a first-class daily staple alongside the Hearth's Pea & Bean Soup (`PeaSoupAndFrenchBreadPairingOfferingV50`), Layer 4 orchestrates the parallel 3.5-hour sweet `poolish` fermentation (`12,600,000 ms` held in the sweet non-sour pH window `5,200 to 6,000 mpH`), the **$15\,\mathrm{s}$ High-Pressure Steam-Burst Oven-Spring Bake**, the **3-Tier Oven Adaptation Cascade** (scaling batch sizes or substituting a preheated cast-iron steam tray / lidded `GN 1/1` cloche when a steam-injection stone deck oven is absent), and the morning `Scenario Beta` warm-fluffy-bread + hot-tiffin pairing:

```mermaid
flowchart TD
    Start(["1. Aggregate Trailing 12h AnonymousAppetiteLeaseV50 Vectors\n(Auto-Throttled for Weekend Detours; 85% Staple / 15% Montage)"]) --> Localize["2. Edge SI Localization in The Bakery Lens:\n100% Flour (10 kg), 67% Water (6,700 bp), 1.5% Yeast (150 bp), 2% Salt (200 bp)"]

    Localize --> ForkPair["Parallel Fork: Sweet Poolish French Dough & Morning Soup Kettle"]

    subgraph BreadLoop["Stream A: Crispy-Crust Fluffy French Bread (CrispyFluffyFrenchBreadRecipeV50)"]
        B1["3.5h Sweet Poolish Pre-Ferment, Spiral Gluten Fold & Tension-Roll\n(poolishFermentationDurationMs: 12,600,000 ms)"] --> B2{"Sweet Crumb pH Gate:\n5,200 <= doughSweetCrumbAcidityMph <= 6,000?"}
        B2 -- "Yes (5,500 mpH Non-Sour)" --> B3{"3-Tier Oven Cascade:\nSteam-Burst Deck Oven Available?"}
        B3 -- "Tier 0/1: Steam Deck" --> B4A["Score 30-Deg Pestana & Bake at 503,150 mK (230 C)\nwith 15,000 ms Steam Burst for Maximum Fluffy Oven Spring"]
        B3 -- "Tier 2: No Steam Injector" --> B4B["Tier 2 Substitution: Bake with Preheated Cast-Iron Steam Tray /\nLidded GN 1/1 Cloche (10m Steam Hood + 10m Uncovered Crisp)"]
        B4A --> B5["Verify Fluffy Specific Volume >= 4,500 mm^3/g, Crumb Core >= 367,150 mK\n& Isolate Celiac Fluffy Rice/Cassava/Psyllium GN 1/1 Rolls (mask: 0)"]
        B4B --> B5
    end

    subgraph SoupLoop["Stream B: Pea, Bean & Root Hearth Soup (PeaSoupAndFrenchBreadPairingOfferingV50)"]
        S1["Intake Cultivation Node GN 1/1 Harvest Crates\n(Fabaceae Peas/Beans + Mirepoix Roots + Herbs)"] --> S2["Simmer & Verify Hardware Bigelow F_0 Gate:\nCore >= 347,150 mK (74 C) for >= 120,000 ms"]
        S2 --> S3["Fill Insulated 304-Stainless Tiffins\n(Hot-Hold >= 333,150 mK / 60 C)"]
    end

    ForkPair --> B1
    ForkPair --> S1

    B5 --> PairJoin["3. Complete Amino-Acid Pairing (Fabaceae Lysine + Grain Methionine)\nPack Warm Fluffy French Loaves in Scenario Nu Linen Bags Alongside Hot Soup Tiffins"]
    S3 --> PairJoin
    PairJoin --> Dispense(["4. Stage at BBS+ ZK Allergen NFC Tiffin Locker & Scenario Beta Milk-Run\n(domesticCareTokenMinting: 0)"])
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_GammaFrenchBreadAndSoupPairingV33"
                  targetNamespace="https://w3id.org/collective/v1/gamma/workflows">

  <bpmn:process id="wf_gamma_french_bread_and_soup_pairing_v33" name="Scenario Gamma Crispy-Crust Fluffy French Bread &amp; Pea/Bean Soup Staple Pairing Workflow" isExecutable="true" col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_FrenchBreadSoupBatch" name="Morning Hearth &amp; Dual-Loop Bakery Schedule Triggered">
      <bpmn:outgoing>Flow_FB01</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:serviceTask id="Task_LocalizeBakersPercentagesAndAppetite" name="Localize Baker's Percentages (6700 bp Hydration, 150 bp Yeast, 200 bp Salt) &amp; Apply 8500/1500 bp Staple/Montage Split"
                      col:wasmModule="cid:sha256:wasm_gamma_bakers_si_localize_v33">
      <bpmn:incoming>Flow_FB01</bpmn:incoming>
      <bpmn:outgoing>Flow_FB02</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:parallelGateway id="Gateway_ForkBreadAndSoup" name="Fork Sweet Poolish French Dough &amp; Morning Soup Streams">
      <bpmn:incoming>Flow_FB02</bpmn:incoming>
      <bpmn:outgoing>Flow_ToBreadFerment</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToSoupSimmer</bpmn:outgoing>
    </bpmn:parallelGateway>

    <!-- STREAM A: CRISPY-CRUST FLUFFY FRENCH BREAD -->
    <bpmn:serviceTask id="Task_FermentSweetPoolishAndShapeFluffyRolls" name="Execute 3.5h Sweet Poolish Fermentation (12600000 ms), Spiral Gluten Fold, Tension-Roll &amp; Verify Non-Sour Sweet pH (5200..6000 mpH)"
                      col:wasmModule="cid:sha256:wasm_gamma_french_bread_poolish_v33">
      <bpmn:incoming>Flow_ToBreadFerment</bpmn:incoming>
      <bpmn:outgoing>Flow_ToOvenCascade</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gateway_SelectOvenCascadeTier" name="Evaluate Installed Oven Capability (3-Tier Cascade)">
      <bpmn:incoming>Flow_ToOvenCascade</bpmn:incoming>
      <bpmn:outgoing>Flow_Tier01_SteamBurstDeck</bpmn:outgoing>
      <bpmn:outgoing>Flow_Tier2_CastIronSteamClocheGn11</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_BakeSteamBurstDeckOven" name="Tier 0/1: Score 30-Deg Pestana &amp; Bake at 503150 mK (230 C) with 15000 ms Saturated Steam Burst for Pillowy Crumb (&gt;=4500 mm3/g)"
                      col:wasmModule="cid:sha256:wasm_gamma_steam_burst_french_bake_v33">
      <bpmn:incoming>Flow_Tier01_SteamBurstDeck</bpmn:incoming>
      <bpmn:outgoing>Flow_BreadBakedA</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BakeTier2CastIronSteamTrayOrLiddedGn11" name="Tier 2 Macro-Substitution: Bake with Preheated Cast-Iron Steam Tray / Lidded GN 1/1 Cloche (600000 ms Steam Hood + 600000 ms Vent Crisp)"
                      col:wasmModule="cid:sha256:wasm_gamma_cloche_gn11_french_bake_v33">
      <bpmn:incoming>Flow_Tier2_CastIronSteamClocheGn11</bpmn:incoming>
      <bpmn:outgoing>Flow_BreadBakedB</bpmn:outgoing>
    </bpmn:serviceTask>

    <!-- STREAM B: PEA, BEAN & ROOT HEARTH SOUP -->
    <bpmn:serviceTask id="Task_SimmerPeaSoupAndVerifyBigelow" name="Simmer Cultivation Node Fabaceae Pea/Bean &amp; Root Soup; Verify Bigelow F_0 (&gt;=347150 mK for &gt;=120000 ms) &amp; Fill Hot Tiffins (&gt;=333150 mK)"
                      col:wasmModule="cid:sha256:wasm_gamma_pea_soup_bigelow_v33">
      <bpmn:incoming>Flow_ToSoupSimmer</bpmn:incoming>
      <bpmn:outgoing>Flow_SoupReady</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:parallelGateway id="Gateway_JoinBreadAndSoup" name="Converge Warm Fluffy French Loaves &amp; Hot Soup Tiffins">
      <bpmn:incoming>Flow_BreadBakedA</bpmn:incoming>
      <bpmn:incoming>Flow_BreadBakedB</bpmn:incoming>
      <bpmn:incoming>Flow_SoupReady</bpmn:incoming>
      <bpmn:outgoing>Flow_ToPackAndDispense</bpmn:outgoing>
    </bpmn:parallelGateway>

    <bpmn:serviceTask id="Task_PackLinenBagsAndStageTiffinLocker" name="Pack Warm French Loaves in Scenario Nu Linen Bags (Isolating Celiac Mask=0 Fluffy Rolls), Pair with Hot Soup Tiffins (0 Tokens) &amp; Hand Off to Scenario Beta"
                      col:wasmModule="cid:sha256:wasm_gamma_pair_french_bread_soup_dispense_v33">
      <bpmn:incoming>Flow_ToPackAndDispense</bpmn:incoming>
      <bpmn:outgoing>Flow_ToEndPairing</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_FrenchBreadAndSoupDispensed" name="Crispy-Crust Fluffy French Bread &amp; Hearth Soup Paired and Ready for Community">
      <bpmn:incoming>Flow_ToEndPairing</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_FB01" sourceRef="Start_FrenchBreadSoupBatch" targetRef="Task_LocalizeBakersPercentagesAndAppetite"/>
    <bpmn:sequenceFlow id="Flow_FB02" sourceRef="Task_LocalizeBakersPercentagesAndAppetite" targetRef="Gateway_ForkBreadAndSoup"/>
    <bpmn:sequenceFlow id="Flow_ToBreadFerment" sourceRef="Gateway_ForkBreadAndSoup" targetRef="Task_FermentSweetPoolishAndShapeFluffyRolls"/>
    <bpmn:sequenceFlow id="Flow_ToOvenCascade" sourceRef="Task_FermentSweetPoolishAndShapeFluffyRolls" targetRef="Gateway_SelectOvenCascadeTier"/>
    <bpmn:sequenceFlow id="Flow_Tier01_SteamBurstDeck" sourceRef="Gateway_SelectOvenCascadeTier" targetRef="Task_BakeSteamBurstDeckOven"/>
    <bpmn:sequenceFlow id="Flow_Tier2_CastIronSteamClocheGn11" sourceRef="Gateway_SelectOvenCascadeTier" targetRef="Task_BakeTier2CastIronSteamTrayOrLiddedGn11"/>
    <bpmn:sequenceFlow id="Flow_BreadBakedA" sourceRef="Task_BakeSteamBurstDeckOven" targetRef="Gateway_JoinBreadAndSoup"/>
    <bpmn:sequenceFlow id="Flow_BreadBakedB" sourceRef="Task_BakeTier2CastIronSteamTrayOrLiddedGn11" targetRef="Gateway_JoinBreadAndSoup"/>
    <bpmn:sequenceFlow id="Flow_ToSoupSimmer" sourceRef="Gateway_ForkBreadAndSoup" targetRef="Task_SimmerPeaSoupAndVerifyBigelow"/>
    <bpmn:sequenceFlow id="Flow_SoupReady" sourceRef="Task_SimmerPeaSoupAndVerifyBigelow" targetRef="Gateway_JoinBreadAndSoup"/>
    <bpmn:sequenceFlow id="Flow_ToPackAndDispense" sourceRef="Gateway_JoinBreadAndSoup" targetRef="Task_PackLinenBagsAndStageTiffinLocker"/>
    <bpmn:sequenceFlow id="Flow_ToEndPairing" sourceRef="Task_PackLinenBagsAndStageTiffinLocker" targetRef="End_FrenchBreadAndSoupDispensed"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. Workflow 5: Humane Silvopasture Nose-to-Tail (*Feijoada Completa* + Parallel Vegan *Feijoada*), River/Maritime Biome Fish & Zero-Waste Fifth-Quarter Handoff (`GammaHumaneNoseToTailAndBiomeFishProcess`)

Executable BPMN 2.0 workflow enforcing zero-CAFO, zero-grain, on-pasture mobile abattoir harvest (`Scenario Chi` vet assay + `Scenario Sigma` anti-trauma seasonal rotation), running separate pluralistic culinary tracks (*Feijoada Completa* alongside isolated `GN 1/1` Vegan Mushroom/Smoked-Root *Feijoada*, plus Oasis river & maritime fish/bivalve preparations), and routing 100% of hides, fish skins, hide glue, tallow, and bones zero-waste (`HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`):

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_GammaHumaneNoseToTailAndBiomeFishV50"
                  targetNamespace="https://w3id.org/collective/v1/gamma">

  <bpmn:process id="GammaHumaneNoseToTailAndBiomeFishProcess"
                name="Humane Silvopasture Nose-to-Tail (Feijoada + Vegan Parallel), River/Maritime Fish &amp; Fifth-Quarter Cascade"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SeasonalHumaneHarvest" name="Receive HumaneNoseToTailAndBiomeFishHarvestIntent (cafoFactoryConfinementBanned == true, humanEdibleGrainFedMg == 0, companionAnimalFoodOrHideUseBanned == true)" />

    <bpmn:serviceTask id="Task_VetAssayMobileAbattoirAndSigmaRotation" name="Verify Scenario Chi Ante/Post-Mortem Vet Assay, Quiet Mobile On-Pasture Abattoir (0 Live-Haul Stress) &amp; Scenario Sigma Anti-Trauma Seasonal Rotation"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_GH01" sourceRef="Start_SeasonalHumaneHarvest" targetRef="Task_VetAssayMobileAbattoirAndSigmaRotation" />

    <bpmn:parallelGateway id="Gateway_ForkPluralisticCulinaryAndByproducts" name="Fork Nose-to-Tail Feijoada, Isolated GN 1/1 Vegan Feijoada, River/Maritime Fish &amp; Fifth-Quarter Handoff" />
    <bpmn:sequenceFlow id="Flow_GH02" sourceRef="Task_VetAssayMobileAbattoirAndSigmaRotation" targetRef="Gateway_ForkPluralisticCulinaryAndByproducts" />

    <bpmn:serviceTask id="Task_CookFeijoadaCompletaAndOffal" name="Track A (Nose-to-Tail Hearth): Simmer Brazilian Feijoada Completa (Ears, Trotters, Tail, Cheek, Tongue, Shoulder), Rabada/Mocoto &amp; Zero-Nitrite Curing (Bigelow F_0 &gt;= 347150 mK)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GH02_A" sourceRef="Gateway_ForkPluralisticCulinaryAndByproducts" targetRef="Task_CookFeijoadaCompletaAndOffal" />

    <bpmn:serviceTask id="Task_CookParallelVeganFeijoadaGn11" name="Track B (Pluralistic Vegan/Vegetarian/Halal/Kosher/Jain Isolation): Cook Parallel Smoked-Root &amp; Mushroom Feijoada in Dedicated GN 1/1 Vessels (dietaryPluralismSeparateTrackVerified == true)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GH02_B" sourceRef="Gateway_ForkPluralisticCulinaryAndByproducts" targetRef="Task_CookParallelVeganFeijoadaGn11" />

    <bpmn:serviceTask id="Task_PrepareRiverAndMaritimeBiomeFish" name="Track C (Oasis River &amp; Maritime Biomes): Prepare Tambaqui na Brasa, Pirarucu de Casaca, Moqueca, Zero-Waste Fish-Head Pirao, Restorative Oysters/Sururu &amp; Invasive Lionfish"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GH02_C" sourceRef="Gateway_ForkPluralisticCulinaryAndByproducts" targetRef="Task_PrepareRiverAndMaritimeBiomeFish" />

    <bpmn:serviceTask id="Task_DispatchFifthQuarterHidesAndFishSkins" name="Track D (Fifth-Quarter Zero-Waste &gt;= 9500 bp): Dispatch Hides &amp; Pirarucu/Tambaqui/Tilapia Skins to Scenario Nu, Hide Glue/Bone/Horn to Lambda/Alpha &amp; Bone-Ash/Tallow to Mu/Chi"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GH02_D" sourceRef="Gateway_ForkPluralisticCulinaryAndByproducts" targetRef="Task_DispatchFifthQuarterHidesAndFishSkins" />

    <bpmn:parallelGateway id="Gateway_JoinFeastAndByproductCascade" name="Converge Pluralistic Community Feast &amp; Zero-Waste Fifth-Quarter Handoffs" />
    <bpmn:sequenceFlow id="Flow_GH03_A" sourceRef="Task_CookFeijoadaCompletaAndOffal" targetRef="Gateway_JoinFeastAndByproductCascade" />
    <bpmn:sequenceFlow id="Flow_GH03_B" sourceRef="Task_CookParallelVeganFeijoadaGn11" targetRef="Gateway_JoinFeastAndByproductCascade" />
    <bpmn:sequenceFlow id="Flow_GH03_C" sourceRef="Task_PrepareRiverAndMaritimeBiomeFish" targetRef="Gateway_JoinFeastAndByproductCascade" />
    <bpmn:sequenceFlow id="Flow_GH03_D" sourceRef="Task_DispatchFifthQuarterHidesAndFishSkins" targetRef="Gateway_JoinFeastAndByproductCascade" />

    <bpmn:serviceTask id="Task_DispenseZkTiffinsAndSigmaDecompression" name="L1 Witness: Verify BBS+ Zero-Knowledge Dietary Exclusion Masks, wholeAnimalNoseToTailUtilizationBp &gt;= 9500, 0 Tokens &amp; Trigger Scenario Sigma Harvest Decompression"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_GH04" sourceRef="Gateway_JoinFeastAndByproductCascade" targetRef="Task_DispenseZkTiffinsAndSigmaDecompression" />

    <bpmn:endEvent id="End_HumaneNoseToTailFeastComplete" name="HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50 Committed (storageVolumeCm3 == 210000, transportMassMg == 96000000)" />
    <bpmn:sequenceFlow id="Flow_GH05" sourceRef="Task_DispenseZkTiffinsAndSigmaDecompression" targetRef="End_HumaneNoseToTailFeastComplete" />
  </bpmn:process>
</bpmn:definitions>
```


---

## 6. `v3.5` Executable End-to-End Communal Hearth, 90-Day Larder & Keyline Loop (`GammaHearthAgroecologyAndLarderLoopProcess`)

The `v3.5` workflow unifies `0 BCC` unconditional meals & `>= 1,000 bp` `R0_GUEST` open bowls, unlinkable 64-bit `BBS+` allergen masking, PT1000 thermal hygiene (`74 °C` / `60 °C` / `<= 4 °C`), `<= 1,200 bp` grain moisture monitoring, BSFL scrap bioconversion, and `>= 35 d` Keyline living-soil rotation into a single deterministic, zero-float BPMN 2.0 process executed strictly on `/l6/gamma/hearth-pantry-console`.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/gamma">
  <bpmn:process id="GammaHearthAgroecologyAndLarderLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_HearthPassTrigger" name="Meal Service Pass, R0_GUEST Arrival, Larder Moisture Check, or Pasture Rotation Tick" />

    <bpmn:serviceTask id="Task_ValidateGammaShacl" name="Validate gamma:CommunalHearthAndKeylineAgroecologyShape (unconditionalMealFeeBcc==0, allergenBbs64MaskActive==true)" />
    <bpmn:exclusiveGateway id="Gate_NoGatekeepingValid" name="Zero-Fee Meals, BBS+ Allergen Mask, and Vegan Twin Parity Valid?" />
    <bpmn:endEvent id="End_HaltMealGatekeeping" name="Halt: SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN" />

    <bpmn:serviceTask id="Task_AuditThermalLarderAndSoil" name="Verify Core (&gt;=347150 mK), Hot (&gt;=333150 mK), Cold (&lt;=277150 mK), Moisture (&lt;=1200 bp), Larder (&gt;=90 d), Rest (&gt;=35 d)" />
    <bpmn:exclusiveGateway id="Gate_ThermalAndSoilSafe" name="Thermal Hygiene, Grain Moisture, and Living-Soil Invariants Nominal?" />
    <bpmn:serviceTask id="Task_DivertToBsflOrDryVault" name="Divert Compromised Tray to BSFL / Activate Solar-Desiccant Fan / Seal Cover Crop (FOOD-03/04/05)" />

    <bpmn:serviceTask id="Task_PublishHearthConsoleAudit" name="Publish Audit Intents to /l6/gamma/hearth-pantry-console (humanEdibleGrainFedMg==0, syntheticPesticideUg==0)" />
    <bpmn:endEvent id="End_GammaLoopComplete" name="Unconditional Communal Hearth, 90-Day Larder, and Living-Soil Cycle Verified" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_HearthPassTrigger" targetRef="Task_ValidateGammaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateGammaShacl" targetRef="Gate_NoGatekeepingValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_NoGatekeepingValid" targetRef="End_HaltMealGatekeeping" name="Gatekeeping or Allergen Violation" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_NoGatekeepingValid" targetRef="Task_AuditThermalLarderAndSoil" name="Hospitality Locks Pass" />
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_AuditThermalLarderAndSoil" targetRef="Gate_ThermalAndSoilSafe" />
    <bpmn:sequenceFlow id="Flow_5_Remediate" sourceRef="Gate_ThermalAndSoilSafe" targetRef="Task_DivertToBsflOrDryVault" name="Thermal / Moisture / Soil Drift" />
    <bpmn:sequenceFlow id="Flow_5_Ok" sourceRef="Gate_ThermalAndSoilSafe" targetRef="Task_PublishHearthConsoleAudit" name="All Bounds Nominal" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_DivertToBsflOrDryVault" targetRef="Task_PublishHearthConsoleAudit" />
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_PublishHearthConsoleAudit" targetRef="End_GammaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```
