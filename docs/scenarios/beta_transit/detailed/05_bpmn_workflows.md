# Module 05: Executable Layer 4 BPMN 2.0 Workflows, Multi-Modal CVRP Packing & 3-Tier Adaptation Cascade (`SCN-BETA-TRANSIT`)

* **Scenario:** Scenario Beta — Five-Artery Logistics, Cold-Chain Milk-Runs & Autonomous `No-Transit` Veto (`SCN-BETA-TRANSIT`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. End-to-End Five-Artery Lifecycle & Multi-Modal Milk-Run Architecture

Layer 4 (`col-orchestratord`) executes four deterministic, float-free BPMN 2.0 workflows across the coupled **Transit & Milk-Run Depot Node (`BetaTransitDepotNode`)** and **Microgrid & Hydro-Thermal Intertie Node (`BetaArteryIntertieNode`)**:
1. **`BetaDualDomainGenesisProcess`:** Spawns both domains via local Wave A/B mesh seeding (`LOCAL_MESH_SEED`) or a standalone Genesis Beacon (`LEGACY_BEACON_BOOTSTRAP`), binds the `EnvelopingBoundaryLeaseV50`, locks the $\ge 8{,}000\,\mathrm{bp}$ river weir interlock, and opens **Pathway 4 Crisis Mobility & Courier Sanctuary (`R0_GUEST`)**.
2. **`BetaMultiModalMilkRunAndThreeTierCascadeProcess`:** Packs Scenario Alpha `MaterialStockLotV50` items (`RAW_FEEDSTOCK` spools, `DEVELOPED_INTERMEDIATE` pre-cut wood blanks, `FINISHED_DURABLE_ARTIFACT` composite builds) alongside Scenario Gamma cold/hot tiffins by `storageVolumeCm3` and `transportMassMg` ($\eta_{\mathrm{route}} \ge 6{,}000\,\mathrm{bp}$), applies the **3-Tier Layer 4 BPMN Adaptation Cascade** (Tier 1 ISO Euro-tote volume/mass splitting, Tier 2 cargo-trike + river-barge relay substitution, Tier 3 True-Constraint Hard-Block $\to$ Semantic Diff), syncs 4 TB NVMe `DTN` sneakernet caches, and settles two-phase `HTLC` cold-chain handoffs.
3. **`BetaThreeAxisEvolutionProcess`:** Rehearses route/grid upgrades across $10{,}000$ Oasis (`Layer 1b`, `0x01`) ticks, evaluates the 5-pillar fitness score $\mathcal{F}_{\mathrm{beta}}$, and executes **Stage II Open-BMS/VESC Retrofits** (`ProofOfStewardshipRetrofitRecordV50`).
4. **`BetaSixGateDecommissionProcess`:** Executes the 6-Gate Artery-Safe & Zero-Stranded-Custody Termination Sequence.

```mermaid
flowchart TD
    subgraph GENESIS["1. Dual-Domain Five-Artery Genesis (NodeGenesisIntent)"]
        G1["Select Pathway A (Local Mesh Franchise)<br/>or Pathway B (Legacy HTML5 Beacon)"] --> G2["Bind Street Lane & Depot Lease<br/>(8200/4500 cB, 6.0 MW, 2400 mm Curb)"]
        G2 --> G3["Lock >= 8000 bp River Weir Floor &<br/>Verify < 5 ms Mechanical Red-Lever"]
        G3 --> G4["Open Pathway 4 Crisis Mobility & Courier<br/>Sanctuary (R0_GUEST, 1500 bp R0 Reserve)"]
    end

    subgraph MILKRUN["2. Multi-Modal Volumetric/Mass Milk-Run & 3-Tier Cascade"]
        M1["Ingest Alpha MaterialStockLotV50 (Spools, Pre-Cut Wood,<br/>Composites) + Gamma Cold/Hot Tiffins + DTN Bundles"] --> M2["Pack by storageVolumeCm3 & transportMassMg<br/>Solve Clarke-Wright CVRP (eta_route >= 6000 bp)"]
        M2 --> M3{"Local Fleet / Corridor Match?"}
        M3 -- "Oversized Volume/Mass" --> M4["Tier 1: SI Parameter Scaling<br/>(Split across ISO 600x400 mm Euro-Totes)"]
        M3 -- "Road Bridge Blocked" --> M5["Tier 2: Macro-Activity Substitution<br/>(Splice Cargo-Trike + Electric River-Barge Relay)"]
        M3 -- "Flood / Thermal Breach" --> M6["Tier 3: True-Constraint Hard-Block<br/>Decompile Upward to L6 Semantic Diff"]
        M3 -- "Direct Match" --> M7["Execute Milk-Run Skirting No-Transit Polygons<br/>Sync 4 TB DTN NVMe & Verify Dual-NFC HTLC"]
        M4 --> M7
        M5 --> M7
    end

    subgraph EVOLVE["3. 3-Axis Evolution (NodeEvolutionIntent)"]
        E1["Propose Stage II Open-BMS/VESC Retrofit<br/>or 380V HVDC / Cistern Expansion"] --> E2["Run 10,000-Tick Oasis Canary<br/>Compute 5-Pillar Fitness F_beta (bp)"]
        E2 --> E3["Ratify under V_i(t) = 1 + R_i(t)<br/>Mint ProofOfStewardshipRetrofitRecordV50"]
    end

    subgraph DECOMM["4. 6-Gate Artery-Safe Decommission"]
        D1["Gate 1: Complete In-Flight HTLC Deliveries<br/>& Hand Over R0_GUEST Mobility Runs"] --> D2["Gate 2: Pull Household Red-Levers (<5 ms)<br/>& Restore 10,000 bp (100%) River Flow"]
        D2 --> D3["Gates 3-6: Endow Trikes/Totes, Flush DTN,<br/>Settle L3 BCC=0, Close L7 (Phi_t=0), Wipe KMS <100ms"]
    end

    GENESIS --> MILKRUN --> EVOLVE --> DECOMM
```

---

## 2. Executable Float-Free BPMN 2.0 XML Definitions

### 2.1 Dual-Domain Five-Artery Genesis Workflow (`BetaDualDomainGenesisProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaGenesis_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaDualDomainGenesisProcess" name="Scenario Beta Dual-Domain Five-Artery Logistics &amp; Microgrid Genesis" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" closedWorldVocab="true" instreamFlowFloorBp="8000" redLeverMaxMs="5" />
    </extensionElements>

    <startEvent id="Start_BetaGenesis" name="Receive NodeGenesisIntent" />

    <exclusiveGateway id="Gateway_SelectBetaGenesisPathway" name="Genesis Pathway?" />
    <sequenceFlow id="Flow_BG01" sourceRef="Start_BetaGenesis" targetRef="Gateway_SelectBetaGenesisPathway" />

    <serviceTask id="Task_PullLocalMeshTransitFranchise" name="Pathway A: Pull Turnkey Five-Artery Depot &amp; Microgrid Franchise Package from Sovereign Libraries"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_BG02A" sourceRef="Gateway_SelectBetaGenesisPathway" targetRef="Task_PullLocalMeshTransitFranchise">
      <conditionExpression><![CDATA[${genesisPathway == 'LOCAL_MESH_SEED'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_BootstrapFromTransitBeacon" name="Pathway B: Serve HTML5 Workshop &amp; Transit Appetite Lenses via Genesis Beacon &amp; Flash Local DIN-Rail PLC"
                 collective:daemon="col-gatewayd" />
    <sequenceFlow id="Flow_BG02B" sourceRef="Gateway_SelectBetaGenesisPathway" targetRef="Task_BootstrapFromTransitBeacon">
      <conditionExpression><![CDATA[${genesisPathway == 'LEGACY_BEACON_BOOTSTRAP'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_BindStreetLaneAndDepotLease" name="Bind EnvelopingBoundaryLeaseV50 (8200/4500 cB, 6000000 mW Feeder, 2400000 um Curb Polygon)"
                 collective:daemon="col-hypervisord" />
    <sequenceFlow id="Flow_BG03A" sourceRef="Task_PullLocalMeshTransitFranchise" targetRef="Task_BindStreetLaneAndDepotLease" />
    <sequenceFlow id="Flow_BG03B" sourceRef="Task_BootstrapFromTransitBeacon" targetRef="Task_BindStreetLaneAndDepotLease" />

    <serviceTask id="Task_VerifyRiverWeirAndRedLevers" name="Hardware-Lock River Weir Interlock (&gt;= 8000 bp Instream Flow) &amp; Test Household Mechanical Red-Levers (&lt;= 5 ms)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_BG04" sourceRef="Task_BindStreetLaneAndDepotLease" targetRef="Task_VerifyRiverWeirAndRedLevers" />

    <serviceTask id="Task_ActivatePathway4TransitSanctuary" name="Enable Pathway 4 R0_GUEST Crisis Mobility, Evacuation &amp; Humanitarian Courier Sanctuary (1500 bp R0 Reserve)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_BG05" sourceRef="Task_VerifyRiverWeirAndRedLevers" targetRef="Task_ActivatePathway4TransitSanctuary" />

    <endEvent id="End_BetaGenesisComplete" name="Beta Five-Artery Dual-Domain Node Live" />
    <sequenceFlow id="Flow_BG06" sourceRef="Task_ActivatePathway4TransitSanctuary" targetRef="End_BetaGenesisComplete" />
  </process>
</definitions>
```

---

### 2.2 Multi-Modal Volumetric/Mass Milk-Run Packing, 3-Tier Cascade & Two-Phase HTLC Cold-Chain Workflow (`BetaMultiModalMilkRunProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaMilkRun_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaMultiModalMilkRunProcess" name="Multi-Modal Volumetric/Mass Milk-Run Packing, 3-Tier Cascade &amp; HTLC Cold-Chain Custody" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" minLoadFactorBp="6000" coldChainMinMk="275150" coldChainMaxMk="277150" hotHoldMinMk="333150" />
    </extensionElements>

    <startEvent id="Start_MilkRun" name="Receive FreightCourierIntent with Alpha MaterialStockLotV50 &amp; Gamma Cold/Hot Tiffins" />

    <serviceTask id="Task_PackByVolumeAndMassCVRP" name="Pack Cargo by 3D Bounding Box (um), storageVolumeCm3 &amp; transportMassMg (etaRouteLoadFactorBp &gt;= 6000) Skirting No-Transit Polygons"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_MR01" sourceRef="Start_MilkRun" targetRef="Task_PackByVolumeAndMassCVRP" />

    <exclusiveGateway id="Gateway_MilkRunCascadeTier" name="Select 3-Tier L4 Adaptation" />
    <sequenceFlow id="Flow_MR02" sourceRef="Task_PackByVolumeAndMassCVRP" targetRef="Gateway_MilkRunCascadeTier" />

    <serviceTask id="Task_Tier1SplitIsoEuroTotes" name="Tier 1: Split Heavy Alpha Pre-Cut Timber / Metal Order Across Multiple ISO 600x400 mm Euro-Totes (&lt;= 45000000 mg each)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_MR03_T1" sourceRef="Gateway_MilkRunCascadeTier" targetRef="Task_Tier1SplitIsoEuroTotes">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_1_SI_PARAMETER_SCALING'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_Tier2TrikeToBargeRelay" name="Tier 2: Splice Cargo-Trike + Electric River-Barge Macro-Activity Relay Around Blocked Road Segment"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_MR03_T2" sourceRef="Gateway_MilkRunCascadeTier" targetRef="Task_Tier2TrikeToBargeRelay">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_2_MACRO_SUBSTITUTION'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_Tier3RouteHardBlockDecompile" name="Tier 3: True-Constraint Hard-Block (Washout or Thermal Failure) -&gt; Halt &amp; Decompile to Layer 6 Semantic Diff"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_MR03_T3" sourceRef="Gateway_MilkRunCascadeTier" targetRef="Task_Tier3RouteHardBlockDecompile">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_3_TRUE_CONSTRAINT_HARD_BLOCK'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_ExecuteMilkRunAndDtnSync" name="Execute Milk-Run, Auto-Sync Handlebar 4 TB NVMe DTN Sneakernet Bundles &amp; Log PT100 Thermal Envelope (mK)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_MR04_Direct" sourceRef="Gateway_MilkRunCascadeTier" targetRef="Task_ExecuteMilkRunAndDtnSync">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_0_DIRECT_MATCH'}]]></conditionExpression>
    </sequenceFlow>
    <sequenceFlow id="Flow_MR04_T1" sourceRef="Task_Tier1SplitIsoEuroTotes" targetRef="Task_ExecuteMilkRunAndDtnSync" />
    <sequenceFlow id="Flow_MR04_T2" sourceRef="Task_Tier2TrikeToBargeRelay" targetRef="Task_ExecuteMilkRunAndDtnSync" />

    <exclusiveGateway id="Gateway_VerifyColdChainAtDropoff" name="Dual-NFC Tap: Thermal Envelope Intact ([275150, 277150] mK or &gt;= 333150 mK)?" />
    <sequenceFlow id="Flow_MR05" sourceRef="Task_ExecuteMilkRunAndDtnSync" targetRef="Gateway_VerifyColdChainAtDropoff" />

    <serviceTask id="Task_ReleaseHtlcPreimageAndSettleBcc" name="Release HTLC Settlement Preimage, Settle Layer 3 BCC &amp; Load Scenario Mu Backhaul Totes"
                 collective:daemon="col-ledgerd" />
    <sequenceFlow id="Flow_MR06_Pass" sourceRef="Gateway_VerifyColdChainAtDropoff" targetRef="Task_ReleaseHtlcPreimageAndSettleBcc">
      <conditionExpression><![CDATA[${thermalExcursionDetected == false}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_QuarantineToScenarioMuCompost" name="Block HTLC Release &amp; Reroute Thermally Compromised Perishable Tote to Scenario Mu Thermophilic Compost"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_MR06_Fail" sourceRef="Gateway_VerifyColdChainAtDropoff" targetRef="Task_QuarantineToScenarioMuCompost">
      <conditionExpression><![CDATA[${thermalExcursionDetected == true}]]></conditionExpression>
    </sequenceFlow>

    <endEvent id="End_MilkRunDelivered" name="Milk-Run Completed &amp; Thermodynamic Proof Updated" />
    <sequenceFlow id="Flow_MR07" sourceRef="Task_ReleaseHtlcPreimageAndSettleBcc" targetRef="End_MilkRunDelivered" />

    <endEvent id="End_MilkRunEscalated" name="Semantic Diff or Compost Quarantine Logged" />
    <sequenceFlow id="Flow_MR08A" sourceRef="Task_Tier3RouteHardBlockDecompile" targetRef="End_MilkRunEscalated" />
    <sequenceFlow id="Flow_MR08B" sourceRef="Task_QuarantineToScenarioMuCompost" targetRef="End_MilkRunEscalated" />
  </process>
</definitions>
```

---

### 2.3 Six-Gate Artery-Safe & Zero-Stranded-Custody Decommission Workflow (`BetaSixGateDecommissionProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaDecommission_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaSixGateDecommissionProcess" name="Scenario Beta 6-Gate Artery-Safe &amp; Zero-Stranded-Custody Decommission" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_BetaDecommission" name="Receive NodeDecommissionIntent (&gt;= 7500 bp Quorum)" />

    <serviceTask id="Task_Gate1CompleteInFlightHtlcAndSanctuaryRuns" name="Gate 1: Complete All In-Flight HTLC Cargo Deliveries &amp; Hand Over Open R0_GUEST Sanctuary Mobility Schedules"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_BD01" sourceRef="Start_BetaDecommission" targetRef="Task_Gate1CompleteInFlightHtlcAndSanctuaryRuns" />

    <serviceTask id="Task_Gate2IslandHouseholdsAndRestoreRiverFlow" name="Gate 2: Ramp HVDC Bus to 0 mA, Engage Household Mechanical Red-Levers (&lt; 5 ms) &amp; Restore 10000 bp (100%) River Flow"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_BD02" sourceRef="Task_Gate1CompleteInFlightHtlcAndSanctuaryRuns" targetRef="Task_Gate2IslandHouseholdsAndRestoreRiverFlow" />

    <serviceTask id="Task_Gate3EndowFleetBatteriesAndTotes" name="Gate 3: Transfer All Cargo E-Trikes, LiFePO4 Packs, PT100 Euro-Totes &amp; LoRa Gateways to Peered Depot / CLT-TTC (0 E-Waste)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_BD03" sourceRef="Task_Gate2IslandHouseholdsAndRestoreRiverFlow" targetRef="Task_Gate3EndowFleetBatteriesAndTotes" />

    <serviceTask id="Task_Gate4FlushDtnCachesAndArchivePolygons" name="Gate 4: Flush Remaining DTN Sneakernet Bundles, Pin No-Transit History to Sovereign Libraries &amp; Wipe Courier NVMe Drives"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_BD04" sourceRef="Task_Gate3EndowFleetBatteriesAndTotes" targetRef="Task_Gate4FlushDtnCachesAndArchivePolygons" />

    <serviceTask id="Task_Gate5SettleBccAndReleaseStreetLease" name="Gate 5: Settle Multi-Hop HTLC/BCC Channels to 0 &amp; Release Street Lane EnvelopingBoundaryLeaseV50"
                 collective:daemon="col-ledgerd" />
    <sequenceFlow id="Flow_BD05" sourceRef="Task_Gate4FlushDtnCachesAndArchivePolygons" targetRef="Task_Gate5SettleBccAndReleaseStreetLease" />

    <serviceTask id="Task_Gate6CloseLayer7AndZeroizeKms" name="Gate 6: Close Perimeter Carrier &amp; Utility APIs (Phi_t = 0) &amp; Zeroize col-kmsd Enclave Keys (&lt; 100 ms)"
                 collective:daemon="col-kmsd" collective:maxLatencyMs="100" />
    <sequenceFlow id="Flow_BD06" sourceRef="Task_Gate5SettleBccAndReleaseStreetLease" targetRef="Task_Gate6CloseLayer7AndZeroizeKms" />

    <endEvent id="End_BetaDecommissioned" name="Beta Five-Artery Node Cleanly Decommissioned" />
    <sequenceFlow id="Flow_BD07" sourceRef="Task_Gate6CloseLayer7AndZeroizeKms" targetRef="End_BetaDecommissioned" />
  </process>
</definitions>
```

---

### 2.4 Domain C Convivial Passenger Mobility (`BetaPassengerMobilityNode`), Single-Rider Accessibility Priority & Regional Rail `GTFS-RT` Sync Workflow (`BetaPassengerMobilityAndAccessibilityProcess`)

```mermaid
flowchart TD
    Start["Receive PassengerMobilityIntent or Physical Braille Totem Call<br/>(Unlinkable Cohort Token or Pathway 4 R0_GUEST Pass, Fare: 0 BCC)"] --> ModeGate{"Select Domain C Mobility Mode"}
    ModeGate -- "Shared Active Crib (E-Bike / Bakfiets / Wheelchair)" --> Active1["Verify Hardware-Absent GPS (gpsTrackingHardware == false)<br/>Unlock Vehicle & Log Return Odometer Cycles Only"]
    ModeGate -- "Kneeling Passenger Shuttle / Solar River Ferry" --> AccGate{"accessibilityPriorityOverride == true?<br/>(Wheelchair / Perinatal / Elder / Night / Safe-Exit)"}
    AccGate -- "Yes (Human Dignity Override)" --> ImmDispatch["Bypass Cohort Consolidation Gate!<br/>Immediate Single-Rider Dispatch of Kneeling Shuttle"]
    AccGate -- "No (Routine Scheduled / Cohort Run)" --> CohortWait["Aggregate 15-Min Stop-Cluster Cohort<br/>Reserve Wheelchair, ISOFIX & Bike-Rack Bays"]
    ImmDispatch --> Boarding["Kneel Suspension (<= 15,000 um Gap) & Deploy Ramp (<= 833 bp)<br/>Enforce Sensory-Calm Cabin (<= 5,500 cB)"]
    CohortWait --> Boarding
    Boarding --> RailSync["Synchronize Arrival with VLAN 40 Perimeter Commuter Rail<br/>via One-Way GTFS-RT Diode (>= 420 s Transfer Buffer)"]
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaPassengerMobility_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaPassengerMobilityAndAccessibilityProcess" name="Domain C Convivial Passenger Mobility, Accessibility Priority Override &amp; GPS-Free Active Crib" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" fareBccCharged="0" gpsTrackingHardwareAllowed="false" maxRampSlopeBp="833" maxStepGapUm="15000" />
    </extensionElements>

    <startEvent id="Start_PassengerMobility" name="Receive PassengerMobilityIntent, SharedMobilityCustodyIntent or Physical Braille Totem Button Press" />

    <exclusiveGateway id="Gateway_SelectMobilityModality" name="Shared Active Crib or Passenger Shuttle/Ferry?" />
    <sequenceFlow id="Flow_PM01" sourceRef="Start_PassengerMobility" targetRef="Gateway_SelectMobilityModality" />

    <!-- Branch A: GPS-Free Shared Active Mobility Crib (Bakfiets, E-Bikes, Electric Wheelchairs) -->
    <serviceTask id="Task_UnlockGpsFreeActiveVehicle" name="Verify gpsTrackingHardwareInstalled == false &amp; Unlock Shared Bakfiets / E-Bike / All-Terrain Wheelchair (0 Trip Telemetry)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_PM02_Active" sourceRef="Gateway_SelectMobilityModality" targetRef="Task_UnlockGpsFreeActiveVehicle">
      <conditionExpression><![CDATA[${intentType == 'SharedMobilityCustodyIntent'}]]></conditionExpression>
    </sequenceFlow>

    <!-- Branch B: Kneeling Electric Shuttle / Solar River Ferry with Human Dignity Single-Rider Override -->
    <exclusiveGateway id="Gateway_CheckAccessibilityPriority" name="accessibilityPriorityOverride == true (Wheelchair / Perinatal / Elder / Night / R0_GUEST)?" />
    <sequenceFlow id="Flow_PM02_Shuttle" sourceRef="Gateway_SelectMobilityModality" targetRef="Gateway_CheckAccessibilityPriority">
      <conditionExpression><![CDATA[${intentType == 'PassengerMobilityIntent'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_ImmediateHumanDignityDispatch" name="Human Dignity Override: Bypass Load-Factor Gate &amp; Dispatch Kneeling Shuttle Immediately (Even for 1 Rider, 0 BCC)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_PM03_Priority" sourceRef="Gateway_CheckAccessibilityPriority" targetRef="Task_ImmediateHumanDignityDispatch">
      <conditionExpression><![CDATA[${accessibilityPriorityOverride == true}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_CohortTimetableAggregation" name="Aggregate Unlinkable Stop-Cluster Cohort Tokens &amp; Reserve Wheelchair, ISOFIX Child-Seat &amp; Bike-Rack Bays"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_PM03_Cohort" sourceRef="Gateway_CheckAccessibilityPriority" targetRef="Task_CohortTimetableAggregation">
      <conditionExpression><![CDATA[${accessibilityPriorityOverride == false}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_KneelAndBoardAccessibleCabin" name="Kneel Suspension (&lt;= 15000 um Gap), Deploy Ramp (&lt;= 833 bp Incline), Secure ISO 10542 Bay &amp; Maintain Sensory-Calm Cabin (&lt;= 5500 cB)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_PM04A" sourceRef="Task_ImmediateHumanDignityDispatch" targetRef="Task_KneelAndBoardAccessibleCabin" />
    <sequenceFlow id="Flow_PM04B" sourceRef="Task_CohortTimetableAggregation" targetRef="Task_KneelAndBoardAccessibleCabin" />

    <serviceTask id="Task_SyncPerimeterCommuterRailGtfs" name="Synchronize Arrival with VLAN 40 Perimeter Commuter Rail / Bus via One-Way GTFS-RT Diode (&gt;= 420 s Transfer Buffer)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_PM05" sourceRef="Task_KneelAndBoardAccessibleCabin" targetRef="Task_SyncPerimeterCommuterRailGtfs" />

    <endEvent id="End_PassengerTripComplete" name="Passengers Delivered Safely with Zero Trip Surveillance" />
    <sequenceFlow id="Flow_PM06A" sourceRef="Task_UnlockGpsFreeActiveVehicle" targetRef="End_PassengerTripComplete" />
    <sequenceFlow id="Flow_PM06B" sourceRef="Task_SyncPerimeterCommuterRailGtfs" targetRef="End_PassengerTripComplete" />
  </process>
</definitions>
```

---

### 2.5 Cross-Scenario Free-Roaming Vehicle Lease & Excursion Montage Workflow (`BetaFreeRoamingExcursionMontageProcess`)

```mermaid
flowchart TD
    Start["Receive VehicleCustodyLeaseIntent + ConvivialExcursionMontageV50<br/>(Electric Family Trail Wagon + 4 Hitch Bikes + Camping Trip)"] --> ForkMontage["Parallel Fork: 4-Scenario Excursion Montage"]

    subgraph SBETA["1. Scenario Beta (Domain C Roaming Fleet)"]
        B1["Reserve Electric Trail Wagon 4x4 + HITCH_4_BIKE_TRAIL_RACK<br/>Mount 4 Trail Mountain Bikes & Verify Faraday GNSS OPEN_CIRCUIT"]
    end

    subgraph SALPHA["2. Scenario Alpha (Tool & Outfitter Crib)"]
        A1["Stage 4-Person Canvas Tent, Sleeping Pads, Solar Lantern &<br/>Bike Multi-Tool (145,000 cm^3, 24,500,000 mg)"]
    end

    subgraph SGAMMA["3. Scenario Gamma (Hearth & Pantry)"]
        G1["Stage 3-Day Sourdough & Trail Stew Crate + 15L Water Jug<br/>(65,000 cm^3, 28,000,000 mg)"]
    end

    subgraph SETA["4. Scenario Eta / Zeta (Forest & Waystation Commons)"]
        E1["Sync Offline Topographic Contour Map to Cabin Slate &<br/>Mint Unlinkable BBS+ Camp Clearance Token (#9182)"]
    end

    ForkMontage --> B1
    ForkMontage --> A1
    ForkMontage --> G1
    ForkMontage --> E1

    B1 --> JoinMontage["Parallel Join: Trunk Volumetric & Mass Verification"]
    A1 --> JoinMontage
    G1 --> JoinMontage
    E1 --> JoinMontage

    JoinMontage --> PackCheck["Verify Trunk Packing: 210,000 / 420,000 cm^3 (50%)<br/>& 52.50 / 180.00 kg Payload [PASS]"]
    PackCheck --> Roam["72-Hour Free Roaming in R0 (ROAM_FREE_ZERO_GPS_TELEMETRY_R0)<br/>Return Settlement: Odometer Wear Ticks & Recharged Exergy Only"]
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaFreeRoamingMontage_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaFreeRoamingExcursionMontageProcess" name="Cross-Scenario Free-Roaming Vehicle Lease &amp; Excursion Montage (Beta + Alpha + Gamma + Eta)" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" roamPrivacyMode="ROAM_FREE_ZERO_GPS_TELEMETRY_R0" faradayGnssSwitchState="PHYSICALLY_OPEN_CIRCUIT" />
    </extensionElements>

    <startEvent id="Start_RoamingMontage" name="Receive VehicleCustodyLeaseIntent with ConvivialExcursionMontageV50" />

    <parallelGateway id="Gateway_ForkFourScenarioMontage" name="Fork Cross-Scenario Excursion Preparation" />
    <sequenceFlow id="Flow_RM01" sourceRef="Start_RoamingMontage" targetRef="Gateway_ForkFourScenarioMontage" />

    <serviceTask id="Task_BetaStageTrailWagonAndHitchBikes" name="Scenario Beta (Domain C): Stage Electric Family Trail Wagon + Hitch 4-Bike Rack + 4 Trail Bikes &amp; Lock Faraday GNSS Switch OPEN"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RM02_Beta" sourceRef="Gateway_ForkFourScenarioMontage" targetRef="Task_BetaStageTrailWagonAndHitchBikes" />

    <serviceTask id="Task_AlphaCheckoutCampingAndTrailGear" name="Scenario Alpha (Domain B Crib): Checkout 4-Person Canvas Tent, Sleeping Pads, Solar Lantern &amp; Bike Repair Kit (145000 cm3, 24500000 mg)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RM02_Alpha" sourceRef="Gateway_ForkFourScenarioMontage" targetRef="Task_AlphaCheckoutCampingAndTrailGear" />

    <serviceTask id="Task_GammaPackTrailProvisionsAndWater" name="Scenario Gamma (Domain A Pantry): Pack 3-Day Trail Food Crate &amp; 15L Stainless Water Canister (65000 cm3, 28000000 mg)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RM02_Gamma" sourceRef="Gateway_ForkFourScenarioMontage" targetRef="Task_GammaPackTrailProvisionsAndWater" />

    <serviceTask id="Task_EtaSyncOfflineMapAndCampToken" name="Scenario Eta/Zeta: Sync Offline Topographic Trail Map to Cabin Slate &amp; Issue Unlinkable BBS+ Camp Token"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_RM02_Eta" sourceRef="Gateway_ForkFourScenarioMontage" targetRef="Task_EtaSyncOfflineMapAndCampToken" />

    <parallelGateway id="Gateway_JoinFourScenarioMontage" name="Join Cross-Scenario Excursion Assets" />
    <sequenceFlow id="Flow_RM03_Beta" sourceRef="Task_BetaStageTrailWagonAndHitchBikes" targetRef="Gateway_JoinFourScenarioMontage" />
    <sequenceFlow id="Flow_RM03_Alpha" sourceRef="Task_AlphaCheckoutCampingAndTrailGear" targetRef="Gateway_JoinFourScenarioMontage" />
    <sequenceFlow id="Flow_RM03_Gamma" sourceRef="Task_GammaPackTrailProvisionsAndWater" targetRef="Gateway_JoinFourScenarioMontage" />
    <sequenceFlow id="Flow_RM03_Eta" sourceRef="Task_EtaSyncOfflineMapAndCampToken" targetRef="Gateway_JoinFourScenarioMontage" />

    <serviceTask id="Task_VerifyTrunkVolumetricAndMassFit" name="Verify Trunk Volume (210000 &lt;= 420000 cm3) &amp; Payload (52500000 &lt;= 180000000 mg) &amp; Release Vehicle Custody"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_RM04" sourceRef="Gateway_JoinFourScenarioMontage" targetRef="Task_VerifyTrunkVolumetricAndMassFit" />

    <serviceTask id="Task_ReturnOdometerAndExergySettlementOnly" name="On Return: Settle Aggregate Odometer Cycle Wear &amp; Recharged Battery Exergy (J) with Zero Route History Logged"
                 collective:daemon="col-ledgerd" />
    <sequenceFlow id="Flow_RM05" sourceRef="Task_VerifyTrunkVolumetricAndMassFit" targetRef="Task_ReturnOdometerAndExergySettlementOnly" />

    <endEvent id="End_RoamingExcursionComplete" name="Free-Roaming Excursion Completed &amp; Gear Returned to Commons" />
    <sequenceFlow id="Flow_RM06" sourceRef="Task_ReturnOdometerAndExergySettlementOnly" targetRef="End_RoamingExcursionComplete" />
  </process>
</definitions>
```

---

### 2.6 ***Wanderer*** Personal & Group Natural/Human Landscape Explorer Workflow (`BetaLambdaEtaWandererExplorationProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             xmlns:col="https://w3id.org/collective/v1/"
             id="Definitions_BetaWanderer_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process id="BetaLambdaEtaWandererExplorationProcess"
           name="Wanderer Personal &amp; Group Natural/Human Landscape Explorer (Beta + Lambda + Eta)"
           isExecutable="true"
           col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" gpsBreadcrumbTrackingBanned="true" overtourismViralHotspotRankingBanned="true" smartphonePermanentStorageForbidden="true" />
    </extensionElements>

    <startEvent id="Start_WandererIntent" name="Open Wanderer Lens (/l6/beta/wanderer) with WandererLandscapeExplorationIntent" />

    <parallelGateway id="Gw_LoadLandscapeLayers" name="Load Offline Natural (Eta) &amp; Human (Lambda) Layers into Volatile RAM / Pocket Drive" />
    <sequenceFlow id="Flow_W01" sourceRef="Start_WandererIntent" targetRef="Gw_LoadLandscapeLayers" />

    <serviceTask id="Task_EtaLoadNaturalLandscape"
                 name="Scenario Eta: Load Offline Watershed Contours, Flora/Fauna Guides, Potable Springs, &lt;= 2500 bp Foraging Gauges &amp; Mother-Tree Sanctuary Buffers"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_W02_Eta" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_EtaLoadNaturalLandscape" />

    <serviceTask id="Task_LambdaLoadHumanLandscape"
                 name="Scenario Lambda: Load Cultural Heritage &amp; Mural Walks, Elder/Migrant Oral Histories, Open Hearths &amp; Jukebox/Sarau Bioregional Soundscapes"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_W02_Lambda" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_LambdaLoadHumanLandscape" />

    <serviceTask id="Task_BetaVerifyAccessibilityAndQuietZones"
                 name="Scenario Beta: Attach Honest SI Accessibility Metadata (maxTrailSlopeBp, Surface, Piper TTS/Braille), No-Transit Quiet Zones &amp; k &gt;= 5 Ecological Carrying-Capacity Nudges"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_W02_Beta" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_BetaVerifyAccessibilityAndQuietZones" />

    <parallelGateway id="Gw_JoinLandscapeLayers" name="Join Offline Landscape Package" />
    <sequenceFlow id="Flow_W03_Eta" sourceRef="Task_EtaLoadNaturalLandscape" targetRef="Gw_JoinLandscapeLayers" />
    <sequenceFlow id="Flow_W03_Lambda" sourceRef="Task_LambdaLoadHumanLandscape" targetRef="Gw_JoinLandscapeLayers" />
    <sequenceFlow id="Flow_W03_Beta" sourceRef="Task_BetaVerifyAccessibilityAndQuietZones" targetRef="Gw_JoinLandscapeLayers" />

    <exclusiveGateway id="Gw_SoloOrGroupExcursion" name="Solo Contemplative Roam or Group Convivial Excursion?" />
    <sequenceFlow id="Flow_W04" sourceRef="Gw_JoinLandscapeLayers" targetRef="Gw_SoloOrGroupExcursion" />

    <serviceTask id="Task_ComposeGroupExcursionMontage"
                 name="Group Mode: Compose ConvivialExcursionMontageV50 (Beta Zero-GPS Fleet + Alpha Camping Gear + Gamma Trail Provisions)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_W05_Group" name="GROUP_CONVIVIAL_EXCURSION" sourceRef="Gw_SoloOrGroupExcursion" targetRef="Task_ComposeGroupExcursionMontage" />

    <userTask id="Task_RoamLandscapeZeroSurveillance"
              name="Explore Natural &amp; Human Landscapes with Zero GPS Breadcrumbs (Optional R0 Pocket-Drive Journal or Printed Iota Rag-Paper Trail Card)"
              collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_W05_Solo" name="SOLO_CONTEMPLATIVE_ROAM" sourceRef="Gw_SoloOrGroupExcursion" targetRef="Task_RoamLandscapeZeroSurveillance" />
    <sequenceFlow id="Flow_W06" sourceRef="Task_ComposeGroupExcursionMontage" targetRef="Task_RoamLandscapeZeroSurveillance" />

    <serviceTask id="Task_ZeroizeRamSession"
                 name="Zeroize Ephemeral Mobile RAM Session &amp; Preserve Zero Cloud Location History"
                 collective:daemon="col-kmsd" />
    <sequenceFlow id="Flow_W07" sourceRef="Task_RoamLandscapeZeroSurveillance" targetRef="Task_ZeroizeRamSession" />

    <endEvent id="End_WandererComplete" name="Landscape Exploration Completed with Zero Surveillance &amp; Zero Overtourism" />
    <sequenceFlow id="Flow_W08" sourceRef="Task_ZeroizeRamSession" targetRef="End_WandererComplete" />
  </process>
</definitions>
```

---

## 7. ***Wellspring*** — Scaled Artery 3 Water Sovereignty &amp; Living Watershed Cascade (`BetaEtaWellspringScaledWaterSovereigntyProcess`)

```xml
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/" id="Defs_BetaEtaWellspring" targetNamespace="https://w3id.org/collective/v1/beta/wellspring">
  <process id="BetaEtaWellspringScaledWaterSovereigntyProcess" name="Wellspring Scaled Water Sovereignty (Tier 1 Self-Node to Tier 3 Living Watershed)" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_Wellspring" name="WellspringWaterSovereigntyIntent Signed (LENS-BETA-ETA-WELLSPRING)" />
    <serviceTask id="Task_LockWaterCommonsInvariants" name="Enforce waterShutoffOrPrivatizationBanned==true &amp; vectorAndFrostProtectionVerified==true" />
    <serviceTask id="Task_RunChiPotableAssayGate" name="Gate Point-of-Use Ceramic/Carbon/UV-C Output on Chi Assay (potableColiformCfuPer100Ml==0, leadAndPfasUgPerL==0)" />
    <exclusiveGateway id="Gw_WaterScalingTier" name="Select Scaling Tier: Self-Node (Tier 1), Neighborhood Mesh (Tier 2), or Bioregional Watershed (Tier 3)?" />
    <serviceTask id="Task_Tier1ApartmentSelfNode" name="Tier 1 Self-Node: Maintain &gt;= 20000 mL/person/day Reserve, Balcony First-Flush Cistern &amp; Zero-PFAS Greywater Planter Diversion" />
    <serviceTask id="Task_Tier2Artery3NeighborhoodMesh" name="Tier 2 Neighborhood Artery 3 Mesh: Interlink Shared Cisterns, Eta Reed-Beds/Banana Circles &amp; Xi/Upsilon Urban Sponge Streets" />
    <serviceTask id="Task_Tier3BioregionalWatershed" name="Tier 3 Living Watershed (Eta + Mu): Close Dry-Sanitation Phosphorus Loop &amp; Enforce instreamEcologicalFlowFloorBp &gt;= 8000" />
    <endEvent id="End_WellspringActive" name="Scaled Water Sovereignty &amp; Living Watershed Cascade Verified" />
    <sequenceFlow id="Flow_WS_1" sourceRef="Start_Wellspring" targetRef="Task_LockWaterCommonsInvariants" />
    <sequenceFlow id="Flow_WS_2" sourceRef="Task_LockWaterCommonsInvariants" targetRef="Task_RunChiPotableAssayGate" />
    <sequenceFlow id="Flow_WS_3" sourceRef="Task_RunChiPotableAssayGate" targetRef="Gw_WaterScalingTier" />
    <sequenceFlow id="Flow_WS_4a" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier1ApartmentSelfNode" />
    <sequenceFlow id="Flow_WS_4b" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier2Artery3NeighborhoodMesh" />
    <sequenceFlow id="Flow_WS_4c" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier3BioregionalWatershed" />
    <sequenceFlow id="Flow_WS_5a" sourceRef="Task_Tier1ApartmentSelfNode" targetRef="End_WellspringActive" />
    <sequenceFlow id="Flow_WS_5b" sourceRef="Task_Tier2Artery3NeighborhoodMesh" targetRef="End_WellspringActive" />
    <sequenceFlow id="Flow_WS_5c" sourceRef="Task_Tier3BioregionalWatershed" targetRef="End_WellspringActive" />
  </process>
</definitions>
```


---

## 8. `v3.5` Executable End-to-End Five-Artery, *Wellspring* & Red-Lever Loop (`BetaFiveArteryWellspringAndNoTransitLoopProcess`)

The `v3.5` workflow unifies GPS-free accessibility dispatch (`0 BCC`), `< 5 ms` physical Red-Lever `No-Transit` cutoffs, `>= 8,000 bp` ecological river weir protection, `>= 3,000 bp` blackout LiFePO4 SoC islanding, and `[274,150, 278,150] mK` cargo milk-runs into a single deterministic, zero-float BPMN 2.0 process executed strictly on `/l6/beta/depot-totem-console`.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/beta">
  <bpmn:process id="BetaFiveArteryWellspringAndNoTransitLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_DepotTotemTrigger" name="Braille Accessibility Call, Milk-Run Dispatch, Weir Gauge, or Red-Lever Pull" />

    <bpmn:serviceTask id="Task_ValidateBetaShacl" name="Validate beta:FiveArteryTransitAndWellspringShape (gpsTrackingHardwareInstalled==false, gtfsReadOnlyDiodeVlan==40)" />
    <bpmn:exclusiveGateway id="Gate_AntiSurveillanceValid" name="GPS-Free Fleet, Zero-Fare Access, and VLAN 40 Diode Valid?" />
    <bpmn:endEvent id="End_HaltTransitSurveillance" name="Halt: SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION" />

    <bpmn:exclusiveGateway id="Gate_RedLeverPulled" name="Physical Red-Lever No-Transit Pulled?" />
    <bpmn:serviceTask id="Task_HardwareCutoffUnder5ms" name="Open Direct Traction/Intertie Contactor (&lt;= 5 ms, TRNS-01)" />

    <bpmn:serviceTask id="Task_AuditWeirSocAndColdChain" name="Verify Weir (&gt;= 8000 bp), Battery SoC (&gt;= 3000 bp), Packing, and Cold Box [274150, 278150] mK" />
    <bpmn:exclusiveGateway id="Gate_ArteryBoundsNominal" name="Weir Flow, Blackout SoC, and Cold-Chain Nominal?" />
    <bpmn:serviceTask id="Task_CloseSluiceIslandOrSwapIce" name="Close Weir Sluice / Island Microgrid / Swap Eutectic Pack (TRNS-02/04/05)" />

    <bpmn:serviceTask id="Task_PublishDepotTotemAudit" name="Publish Audit Intents to /l6/beta/depot-totem-console and Piper TTS (singleRiderAccessibilityFeeBcc == 0)" />
    <bpmn:endEvent id="End_BetaLoopComplete" name="Five-Artery Mobility, Wellspring Weir, and No-Transit Cycle Verified" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_DepotTotemTrigger" targetRef="Task_ValidateBetaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateBetaShacl" targetRef="Gate_AntiSurveillanceValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_AntiSurveillanceValid" targetRef="End_HaltTransitSurveillance" name="Surveillance or Exclusion Violation" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_AntiSurveillanceValid" targetRef="Gate_RedLeverPulled" name="Privacy Locks Pass" />
    <bpmn:sequenceFlow id="Flow_4_Cut" sourceRef="Gate_RedLeverPulled" targetRef="Task_HardwareCutoffUnder5ms" name="Red Lever Pulled" />
    <bpmn:sequenceFlow id="Flow_4_Run" sourceRef="Gate_RedLeverPulled" targetRef="Task_AuditWeirSocAndColdChain" name="Normal Dispatch" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_HardwareCutoffUnder5ms" targetRef="Task_PublishDepotTotemAudit" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_AuditWeirSocAndColdChain" targetRef="Gate_ArteryBoundsNominal" />
    <bpmn:sequenceFlow id="Flow_7_Protect" sourceRef="Gate_ArteryBoundsNominal" targetRef="Task_CloseSluiceIslandOrSwapIce" name="Artery Excursion" />
    <bpmn:sequenceFlow id="Flow_7_Ok" sourceRef="Gate_ArteryBoundsNominal" targetRef="Task_PublishDepotTotemAudit" name="All Arteries Nominal" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_CloseSluiceIslandOrSwapIce" targetRef="Task_PublishDepotTotemAudit" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_PublishDepotTotemAudit" targetRef="End_BetaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 8.2 `v3.6` ***Xenia*** Five-Artery Cross-Border Mutual-Aid Loop (`BetaXeniaCrossBorderFiveArteryProcess`)

Executes the end-to-end `Horizons: Towns` (`R3`–`R4`) and `Horizons: Earth` (`R5`–`R6`) five-artery border pre-flight on `/l6/beta/xenia`: verifying `SUSPENDED_LOCAL_FLOOR_GUARD`, `Epsilon` lawful manifests/customs, phytosanitary/closed-ballast biosecurity, Artery 5 `0 B` `R0`-PII border sterility & zero copyright contraband, and `Psi` Non-Blockade Covenant (`col:zeroFloatVerified="true"`):

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/beta">
  <bpmn:process id="BetaXeniaCrossBorderFiveArteryProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_XeniaDispatch" name="Cross-Municipality/State (Towns) or Cross-Country (Earth) Five-Artery Mutual-Aid Request" />

    <bpmn:serviceTask id="Task_VerifyLocalFloorsAndWatershed" name="Verify Local Floors (larder &gt;= 90 d, SoC &gt;= 3000 bp, weir &gt;= 8000 bp, crew &lt;= 900 min/wk)" />
    <bpmn:exclusiveGateway id="Gate_LocalFloorsSafe" name="Local Survival Floors and Ecological Weir Intact?" />
    <bpmn:endEvent id="End_SuspendExportLocalFloor" name="Halt: SUSPENDED_LOCAL_FLOOR_GUARD (ERR_XENIA_LOCAL_FLOOR_GUARD)" />

    <bpmn:serviceTask id="Task_CompileEpsilonCarapaceAndBiosec" name="Compile Lawful Epsilon Waybills/Customs (Zero Smuggling), Waystation Visa Check, and Phytosanitary/Closed-Ballast Clearance" />
    <bpmn:serviceTask id="Task_AuditArtery5CopyrightAndR0Sterility" name="Audit Artery 5 DTN/VLAN40: borderCrossingZeroR0PiiBytes == 0 (LGPD/Loi25/Rho) and proprietaryCopyrightContrabandCount == 0 (Open Licenses Only)" />
    <bpmn:exclusiveGateway id="Gate_LegalAndDataClean" name="Customs, Biosecurity, Copyright Purity, and 0 B R0-PII Sterility Verified?" />
    <bpmn:endEvent id="End_RejectBorderViolation" name="Halt: ERR_XENIA_BORDER_PII_LEAK / ERR_XENIA_COPYRIGHT_CONTRABAND_BANNED / ERR_XENIA_SMUGGLING_BANNED" />

    <bpmn:serviceTask id="Task_DispatchFiveArteryHtlcRelay" name="Execute Pairwise HTLC Relay under Anti-Colonial Parity, BIOME-12 FPIC Respect, and Psi Non-Blockade Covenant" />
    <bpmn:endEvent id="End_XeniaRelayComplete" name="Xenia Five-Artery Cross-Border Mutual-Aid Relay Verified (Lawful, Sterile, Copyright-Clean)" />

    <bpmn:sequenceFlow id="XN_Flow_1" sourceRef="Start_XeniaDispatch" targetRef="Task_VerifyLocalFloorsAndWatershed" />
    <bpmn:sequenceFlow id="XN_Flow_2" sourceRef="Task_VerifyLocalFloorsAndWatershed" targetRef="Gate_LocalFloorsSafe" />
    <bpmn:sequenceFlow id="XN_Flow_3_Fail" sourceRef="Gate_LocalFloorsSafe" targetRef="End_SuspendExportLocalFloor" name="Local Survival Floor Breached" />
    <bpmn:sequenceFlow id="XN_Flow_3_Pass" sourceRef="Gate_LocalFloorsSafe" targetRef="Task_CompileEpsilonCarapaceAndBiosec" name="Local Floors Intact" />
    <bpmn:sequenceFlow id="XN_Flow_4" sourceRef="Task_CompileEpsilonCarapaceAndBiosec" targetRef="Task_AuditArtery5CopyrightAndR0Sterility" />
    <bpmn:sequenceFlow id="XN_Flow_5" sourceRef="Task_AuditArtery5CopyrightAndR0Sterility" targetRef="Gate_LegalAndDataClean" />
    <bpmn:sequenceFlow id="XN_Flow_6_Fail" sourceRef="Gate_LegalAndDataClean" targetRef="End_RejectBorderViolation" name="Legal / PII / Copyright Fault" />
    <bpmn:sequenceFlow id="XN_Flow_6_Pass" sourceRef="Gate_LegalAndDataClean" targetRef="Task_DispatchFiveArteryHtlcRelay" name="All 5 Arteries Cleared" />
    <bpmn:sequenceFlow id="XN_Flow_7" sourceRef="Task_DispatchFiveArteryHtlcRelay" targetRef="End_XeniaRelayComplete" />
  </bpmn:process>
</bpmn:definitions>
```
