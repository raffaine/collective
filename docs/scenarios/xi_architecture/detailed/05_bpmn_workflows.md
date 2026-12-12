# Module 05: Executable BPMN 2.0 Workflows, 3-Tier L4 Cascade & Cross-Scenario Montages — Scenario Xi (`SCN-XI-ARCH`)

* **Scenario:** Scenario Xi — Two-Track Parametric Open Building & Kigumi Barn-Raising (`SCN-XI-ARCH`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Domain A & Domain B Operational Workflow & Habraken Two-Track Separation State Machine

The diagram below specifies the coupled execution of **Domain A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** and **Domain B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)**, enforcing integer `FEA` $\ge 25{,}000\,\mathrm{bp}$, timber moisture $\le 1{,}200\,\mathrm{bp}$, and the hard Track-2 $R_0$ zero-telemetry boundary:

```mermaid
stateDiagram-v2
    [*] --> ArchitecturalIntentClassification
    state "Domain A: XiTrack1KigumiSupportAndBarnRaisingNode (Track 1 Support)" as DomainA {
        ArchitecturalIntentClassification: Classify Build Request: Track-1 Structural Support vs. Track-2 R0 Infill
        FeaAndMoistureGate: Run 64-Bit Integer FEA Solver (Safety Factor >= 25,000 bp)\nVerify Timber Moisture <= 1,200 bp & Mother-Tree Encroachment == 0
        CncKigumiMilling: Mill Reversible Nail-Free Kigumi Tenons & Roman-Numeral Marks in Scenario Alpha\n(Compute storageVolumeCm3 & transportMassMg)
        ChoreographedBarnRaising: Weekend Community Barn-Raising Bee (Scenario Pi/Sigma + Kappa Fall-Arrest)\nTamp Breathable Hemp-Lime / CEB Walls + Certify Enveloping Node Acoustic >= 5,500 cB
        ArchitecturalIntentClassification --> FeaAndMoistureGate: Track 1 (Communal Structural Shell)
        FeaAndMoistureGate --> CncKigumiMilling: FEA >= 25,000 bp & Moisture <= 1,200 bp
        CncKigumiMilling --> ChoreographedBarnRaising
    }

    state "Domain B: XiTrack2SovereignInfillAndSuburbanRetrofitNode (Track 2 Infill & Retrofit)" as DomainB {
        SuburbanFenceUnification: Stage-1 Suburban Backyard Fence Unification (FenceUnificationAndRetrofitIntent)\nVerify 100% Adjoining-Household Signatures -> Scenario Mu Fence Deconstruction\n+ Blower-Door Air-Sealing & Courtyard Food-Forest Planting (storageVolumeCm3, transportMassMg)
        Track2ZeroTelemetryInfill: Local-Only R0 Interior Partition & Cabinetry Reconfiguration\n(track2InteriorInfillTelemetryEnabled == false — Zero Graph Upload)\nVerify Only Fire Egress & Wet-Wall Shutoff Valve Clearance
        ArchitecturalIntentClassification --> SuburbanFenceUnification: Stage-1 Lot-Line Unification
        ArchitecturalIntentClassification --> Track2ZeroTelemetryInfill: Track 2 (R0 Domestic Interior)
        SuburbanFenceUnification --> Track2ZeroTelemetryInfill
    }
```

---

## 2. Three-Tier Layer 4 BPMN Adaptation Cascade (Oasis 10,000-Tick Verified)

When resource constraints or physical variations occur during execution in `XiTrack1KigumiSupportAndBarnRaisingNode` or `XiTrack2SovereignInfillAndSuburbanRetrofitNode`, `col-curationd` applies the **3-Tier Layer 4 BPMN Adaptation Cascade**:

| Cascade Tier | Trigger Condition in Scenario Xi | Deterministic Layer 4 Adaptation Behavior |
| :--- | :--- | :--- |
| **Tier 1: Automatic SI Parameter Scaling** | Salvaged `Scenario Mu` heartwood beam cross-section varies slightly from nominal (`194x196 mm` vs. `200x200 mm`), or local soil bearing pressure varies by $\pm 10\%$. | Automatically re-scales parametric *Kigumi* mortise-and-tenon shoulder offsets (`mm`) in the 5-axis CNC toolpath and widens stone/urbanite footing pads (`mm2`) while preserving `feaSafetyFactorMinBp >= 25000`. |
| **Tier 2: Governed Macro-Subprocess Substitution** | Cured coppice timber lot is still at `1,350 bp` ($13.5\%$) moisture in the solar kiln, or daytime wind gusts exceed `12,000 mm/s` ($12\,\mathrm{m/s}$) during a weekend barn-raising hoist. | Substitutes pre-ratified BPMN macro-subprocess: (a) swaps the structural BOM to already-seasoned `Scenario Mu` salvaged Peroba-Rosa/Oak stock (`<= 1,100 bp` moisture, `storageVolumeCm3`, `transportMassMg`); (b) pauses overhead timber hoisting and shifts the work-bee crew to ground-level hemp-lime tamping and `CEB` block laying until wind subsides. |
| **Tier 3: Constitutional True-Constraint Hard-Block** | Attempt to build Track-1 support with `feaSafetyFactorMinBp < 25000`, green timber `> 1,200 bp`, Mother-Tree Sanctuary encroachment, or enable Track-2 interior telemetry (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`). | **Immediate hard-block.** CNC G-code generation and permit compilation abort; Track-2 network sockets remain hardware-severed. |

---

## 3. Cross-Scenario Montage BPMN Orchestrations

### 3.1 Montage 1: `KigumiSupportAndBarnRaisingMontageV50` (Domain A Salvaged/Coppiced Timber $\to$ CNC *Kigumi* $\to$ Weekend Barn-Raising)

```mermaid
flowchart TD
    TimberAndLime["Scenario Eta Cured Coppice Timber (<= 1,200 bp Moisture)\n+ Scenario Mu De-Nailed Salvaged Heartwood Beams & Stone Footings\n+ Scenario Theta Slaked Lime Ca(OH)2 & Bronze Shear Pins + Scenario Nu Mycelial Rag Panels"]
    AlphaCnc["Scenario Alpha (alpha_fabrication)\n5-Axis CNC Reversible Kigumi Mortise-and-Tenon Milling + Chiseled Roman-Numeral Marks\n(storageVolumeCm3, transportMassMg)"]
    BetaDelivery["Scenario Beta (beta_transit)\nElectric Flatbed Delivery to Building Site"]
    XiBarnRaising["Scenario Xi Domain A (XiTrack1KigumiSupportAndBarnRaisingNode)\nInteger FEA >= 25,000 bp + Weekend Community Barn-Raising (Scenario Pi/Sigma + Kappa Fall-Arrest)\n+ Enveloping Node Partition Certification (>= 5,500 cB Acoustic Isolation)"]
    ZetaShell["Scenario Zeta (CLT/TTC Housing), Scenario Delta (Nursery) & Scenario Epsilon (Portal Cafe)\nMulti-Century Reversible Track-1 Structural Shell Handover"]

    TimberAndLime --> AlphaCnc --> BetaDelivery --> XiBarnRaising --> ZetaShell
```

### 3.2 Montage 2: `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50` (Domain B Stage-1 Backyard Fence Removal, Collaborative Common-Area Design & Zero-Telemetry Track-2 $R_0$ Anonymized Interior Design Sharing)

```mermaid
flowchart TD
    AdjoiningLots["Contiguous Suburban Households (Scenario Zeta / Scenario Omicron)\n100% Unanimous Adjoining-Household Co-Signature on FenceUnificationAndRetrofitIntent"]
    MuFenceRemoval["Scenario Mu (mu_extraction)\nSurgical Unbuilding of Dividing Backyard Fences (storageVolumeCm3, transportMassMg)"]
    CourtyardAndRetrofit["Collaborative R1/R2 Common-Area Interior & Courtyard Design (Scenario Eta / Scenario Gamma / Scenario Delta)\n+ Scenario Xi Domain B Blower-Door Air-Sealing & Scenario Theta/Nu Lime/Mycelial Attic Insulation"]
    Track2Infill["Scenario Xi Domain B (XiTrack2SovereignInfillAndSuburbanRetrofitNode)\nLocal-Only Track-2 Demountable Interior Partition Reconfiguration (track2InteriorInfillTelemetryEnabled = false)\nAdapts Rooms for Scenario Delta Newborn Cocoon, Scenario Kappa Study Loft or Scenario Phi Elder Suite"]
    AnonymizedShare["Voluntary OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN (AnonymizedTrack2InfillPatternV50)\nStrips 100% of Household Identity & Lot Location (r0ResidenceLocationAndIdentityStripped = true)\nProjects Functional Interior Design & Alpha/Nu BOM onto Abstract Normalized Track-1 Bay"]

    AdjoiningLots --> MuFenceRemoval --> CourtyardAndRetrofit --> Track2Infill --> AnonymizedShare
```

---

## 4. Autopoietic Node Lifecycle BPMN Workflow (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nPathway A: LOCAL_MESH_SEED (Three Sovereign Libraries)\nPathway B: LEGACY_BEACON_BOOTSTRAP (Timber/ATHIS Co-op HTML5 -> DIN Appliance)\n+ Pathway 4 R0_GUEST Emergency Weatherization & Healthy-Home Sanctuary from Tick 0"]
    E["NodeEvolutionIntent\nScale (Delta N_s, Delta N_p) + 5-Pillar Fitness F_node in [0, 10,000 bp]\n+ Stage I -> II -> III Zero-Stat Liberation (10,000-Tick Oasis Canary)"]
    D["NodeDecommissionIntent (6-Gate Clean Termination)\n1. Reversible Kigumi Unpegging (0 Rubble) | 2. 0 Track-2 Floorplans Audit\n3. Zero-Waste Beam/CEB Endowment | 4. FEA/PE/BBS+ Export | 5. L3=0 & Lease Release | 6. <100ms KMS"]
    G --> E --> D
```

---

## 4. ***Kintsugi*** Legacy Shell Retrofit &amp; Right-to-Repair Resurrection (`XiKintsugiLegacyShellRetrofitAndRepairProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/" id="Defs_XiKintsugi" targetNamespace="https://w3id.org/collective/v1/xi/kintsugi">
  <bpmn:process id="XiKintsugiLegacyShellRetrofitAndRepairProcess" name="Kintsugi Legacy Shell Retrofit, Renter-Safe Upgrades &amp; Right-to-Repair Resurrection" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Kintsugi" name="KintsugiLegacyShellRetrofitIntent Signed (LENS-XI-KINTSUGI)"/>
    <bpmn:serviceTask id="Task_AuditRepairBeforeExtraction" name="Enforce zeroLandfillSalvagePriorityVerified==true &amp; track2InteriorInfillTelemetryEnabled==false"/>
    <bpmn:exclusiveGateway id="Gw_KintsugiTrack" name="Route Track: Renter Shell, Appliance/DRM, Mobility Electrification, or Fast-Fashion Textile?"/>
    <bpmn:serviceTask id="Task_RenterSafeEnvelopeUpgrade" name="Deploy Portable Magnetic Window Inserts, Shade Screens &amp; R290/Balcony Solar (&gt;= 2500 bp Gain, Landlord Renoviction Shield Active)"/>
    <bpmn:serviceTask id="Task_ApplianceDrmAndMobilityResurrection" name="Strip Cloud DRM (Alpha + Zero + Theta, &gt;= 10 yr Extension) &amp; Electrify Legacy Bikes/Packs/Vehicles (Beta)"/>
    <bpmn:serviceTask id="Task_FastFashionSashikoUpcycling" name="Divert Fast Fashion via Visible Sashiko Mending, Botanical Over-Dyeing &amp; Microfiber Capture (Nu + Mu)"/>
    <bpmn:endEvent id="End_KintsugiComplete" name="Legacy Shell Healed with Gold-Seam Dignity &amp; Zero Landfill"/>
    <bpmn:sequenceFlow id="Flow_KN_1" sourceRef="Start_Kintsugi" targetRef="Task_AuditRepairBeforeExtraction"/>
    <bpmn:sequenceFlow id="Flow_KN_2" sourceRef="Task_AuditRepairBeforeExtraction" targetRef="Gw_KintsugiTrack"/>
    <bpmn:sequenceFlow id="Flow_KN_3a" sourceRef="Gw_KintsugiTrack" targetRef="Task_RenterSafeEnvelopeUpgrade"/>
    <bpmn:sequenceFlow id="Flow_KN_3b" sourceRef="Gw_KintsugiTrack" targetRef="Task_ApplianceDrmAndMobilityResurrection"/>
    <bpmn:sequenceFlow id="Flow_KN_3c" sourceRef="Gw_KintsugiTrack" targetRef="Task_FastFashionSashikoUpcycling"/>
    <bpmn:sequenceFlow id="Flow_KN_4a" sourceRef="Task_RenterSafeEnvelopeUpgrade" targetRef="End_KintsugiComplete"/>
    <bpmn:sequenceFlow id="Flow_KN_4b" sourceRef="Task_ApplianceDrmAndMobilityResurrection" targetRef="End_KintsugiComplete"/>
    <bpmn:sequenceFlow id="Flow_KN_4c" sourceRef="Task_FastFashionSashikoUpcycling" targetRef="End_KintsugiComplete"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. `v3.5` Executable Two-Track Kigumi FEA & Kintsugi Retrofit BPMN 2.0 (`XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess`)

This workflow couples Track-1 structural `Support` fabrication and barn-raising safety gates (`feaSafetyFactorMinBp >= 25000`, `timberMoistureMaxBp <= 1200`, `siteWindGustKmh <= 35`, `kappaFallArrestVerified == true`) with Track-2 offline *Kintsugi* renter-safe retrofits (`track2InteriorInfillTelemetryEnabled == false`, `thermalEnvelopeGainMinBp >= 2500`).

### 5.1 Mermaid Process Topology

```mermaid
flowchart LR
    S(["Start: Building or Retrofit Request"]) --> G1{"Track Selection"}
    G1 -->|"Track 1 Support"| T1["Verify Eta Lot Moisture <= 1200 bp & Integer FEA >= 25000 bp"]
    T1 --> G2{"FEA & Kiln Pass?"}
    G2 -->|"No (BUILD-01)"| R1["Return Stack to Eta Solar Kiln / Block Alpha CNC"]
    G2 -->|"Yes"| T2["Alpha CNC Kigumi Milling & Epsilon OIQ/CREA Stamp"]
    T2 --> G3{"Wind <= 35 km/h & Kappa Harness OK?"}
    G3 -->|"No (BUILD-02)"| R2["Fast-Path L2 Hoist Lockout / Safety Pause"]
    G3 -->|"Yes"| T3["Barn-Raising Assembly & Emit Track1KigumiFeaAndBarnRaisingAuditIntent"]
    G1 -->|"Track 2 Kintsugi"| K1["Enforce R0_INTERIOR_DARK & Zero-Drill Check"]
    K1 --> K2["Install Portable Thermal / 0 Hz DC / <= 300 cB Kit"]
    K2 --> K3["Blower-Door Audit >= 2500 bp & Emit Track2DarkInfillAndKintsugiRetrofitIntent"]
    T3 --> E(["End: Verified Two-Track Ledger Entry"])
    K3 --> E
```

### 5.2 Executable BPMN 2.0 XML (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="XiTwoTrackKigumiAndKintsugiDefinitions"
    targetNamespace="https://w3id.org/collective/v1/xi#">

  <bpmn:process
      id="XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess"
      name="Xi Two-Track Kigumi FEA &amp; Kintsugi Retrofit Process"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_XiRequest" name="Track-1 Build or Track-2 Kintsugi Request">
      <bpmn:outgoing>Flow_StartToTrackSplit</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_TrackSplit" name="Track-1 Support vs Track-2 Kintsugi">
      <bpmn:incoming>Flow_StartToTrackSplit</bpmn:incoming>
      <bpmn:outgoing>Flow_ToTrack1Audit</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToTrack2Privacy</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_VerifyFeaAndKiln" name="Verify Integer FEA (&gt;= 25000 bp) &amp; Moisture (&lt;= 1200 bp)">
      <bpmn:incoming>Flow_ToTrack1Audit</bpmn:incoming>
      <bpmn:outgoing>Flow_FeaToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_FeaKilnGate" name="FEA &amp; Moisture Pass?">
      <bpmn:incoming>Flow_FeaToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_KilnReject</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToCncAndStamp</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_ReturnToEtaKiln" name="BUILD-01: Block Alpha CNC &amp; Return Timber to Eta Solar Kiln">
      <bpmn:incoming>Flow_KilnReject</bpmn:incoming>
      <bpmn:outgoing>Flow_KilnRejectEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_CncAndEpsilonStamp" name="Alpha CNC Kigumi Cut &amp; Epsilon Stamp Pool Verification">
      <bpmn:incoming>Flow_ToCncAndStamp</bpmn:incoming>
      <bpmn:outgoing>Flow_ToWindGate</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_WindAndKappaGate" name="Wind &lt;= 35 km/h &amp; Kappa Fall-Arrest Verified?">
      <bpmn:incoming>Flow_ToWindGate</bpmn:incoming>
      <bpmn:outgoing>Flow_HoistLockout</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToBarnRaising</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_HoistSafetyLockout" name="BUILD-02: Fast-Path L2 Hoist Lockout &amp; Safety Pause">
      <bpmn:incoming>Flow_HoistLockout</bpmn:incoming>
      <bpmn:outgoing>Flow_HoistPauseEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BarnRaisingAndLedger" name="Execute Barn-Raising &amp; Emit Track1KigumiFeaAndBarnRaisingAuditIntent">
      <bpmn:incoming>Flow_ToBarnRaising</bpmn:incoming>
      <bpmn:outgoing>Flow_Track1Done</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EnforceR0Dark" name="Lock track2InteriorInfillTelemetryEnabled=false &amp; Non-Destructive Check">
      <bpmn:incoming>Flow_ToTrack2Privacy</bpmn:incoming>
      <bpmn:outgoing>Flow_ToKintsugiInstall</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_KintsugiAudit" name="Verify &gt;= 2500 bp Thermal Gain, 0 Hz DC, &lt;= 300 cB &amp; Emit Track2DarkInfillAndKintsugiRetrofitIntent">
      <bpmn:incoming>Flow_ToKintsugiInstall</bpmn:incoming>
      <bpmn:outgoing>Flow_Track2Done</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_XiVerified" name="Verified Two-Track Ledger Recorded">
      <bpmn:incoming>Flow_Track1Done</bpmn:incoming>
      <bpmn:incoming>Flow_Track2Done</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:endEvent id="End_XiSafetyHold" name="Safe Halt (Kiln or Hoist Lockout)">
      <bpmn:incoming>Flow_KilnRejectEnd</bpmn:incoming>
      <bpmn:incoming>Flow_HoistPauseEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToTrackSplit" sourceRef="Start_XiRequest" targetRef="Gw_TrackSplit"/>
    <bpmn:sequenceFlow id="Flow_ToTrack1Audit" sourceRef="Gw_TrackSplit" targetRef="Task_VerifyFeaAndKiln"/>
    <bpmn:sequenceFlow id="Flow_ToTrack2Privacy" sourceRef="Gw_TrackSplit" targetRef="Task_EnforceR0Dark"/>
    <bpmn:sequenceFlow id="Flow_FeaToGw" sourceRef="Task_VerifyFeaAndKiln" targetRef="Gw_FeaKilnGate"/>
    <bpmn:sequenceFlow id="Flow_KilnReject" sourceRef="Gw_FeaKilnGate" targetRef="Task_ReturnToEtaKiln">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">feaSafetyFactorMinBp &lt; 25000 || timberMoistureMaxBp &gt; 1200 || motherTreeSanctuaryEncroachmentCount &gt; 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToCncAndStamp" sourceRef="Gw_FeaKilnGate" targetRef="Task_CncAndEpsilonStamp">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">feaSafetyFactorMinBp &gt;= 25000 &amp;&amp; timberMoistureMaxBp &lt;= 1200 &amp;&amp; motherTreeSanctuaryEncroachmentCount == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_KilnRejectEnd" sourceRef="Task_ReturnToEtaKiln" targetRef="End_XiSafetyHold"/>
    <bpmn:sequenceFlow id="Flow_ToWindGate" sourceRef="Task_CncAndEpsilonStamp" targetRef="Gw_WindAndKappaGate"/>
    <bpmn:sequenceFlow id="Flow_HoistLockout" sourceRef="Gw_WindAndKappaGate" targetRef="Task_HoistSafetyLockout">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">siteWindGustKmh &gt; 35 || kappaFallArrestVerified == false</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToBarnRaising" sourceRef="Gw_WindAndKappaGate" targetRef="Task_BarnRaisingAndLedger">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">siteWindGustKmh &lt;= 35 &amp;&amp; kappaFallArrestVerified == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_HoistPauseEnd" sourceRef="Task_HoistSafetyLockout" targetRef="End_XiSafetyHold"/>
    <bpmn:sequenceFlow id="Flow_Track1Done" sourceRef="Task_BarnRaisingAndLedger" targetRef="End_XiVerified"/>
    <bpmn:sequenceFlow id="Flow_ToKintsugiInstall" sourceRef="Task_EnforceR0Dark" targetRef="Task_KintsugiAudit"/>
    <bpmn:sequenceFlow id="Flow_Track2Done" sourceRef="Task_KintsugiAudit" targetRef="End_XiVerified"/>
  </bpmn:process>
</bpmn:definitions>
```


### 5.2 `v3.6` Executable ***Atrium*** Cluster Spatial-Balance & Accordion Reconfiguration Workflow (`XiAtriumClusterBalanceAndAccordionProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/xi">
  <bpmn:process id="XiAtriumClusterBalanceAndAccordionProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_AtriumDesign" name="AtriumR1R0BalanceDesignIntent Submitted via /l6/xi/atrium" />

    <bpmn:serviceTask id="Task_CheckR0SuiteAndBalconyBounds" name="Verify 4-6 R0 Suites, 1-2 Adults/Suite (+ Optional Baby), >= 12 m2 Indoor &amp; >= 2 m2 Private Balcony/Porch" />
    <bpmn:serviceTask id="Task_CheckR1HearthAndBathRatio" name="Verify Shared R1 Hearth >= max(36, 6*Adults) m2, >= 2 Full Baths, Adults &lt;= 3*FullBaths &amp; Acoustic Buffer >= 480 cB STC" />
    <bpmn:exclusiveGateway id="Gate_AtriumBalanced" name="All Integer Spatial, Acoustic &amp; Balcony Ratios Pass?" />
    <bpmn:endEvent id="End_AtriumRejected" name="Reject &amp; Emit Parametric Rebalance Diff (Add Wet-Wall Bath, Juliet Balcony, or Split Cluster)" />

    <bpmn:exclusiveGateway id="Gate_ContiguousOrFragmented" name="Contiguous Kigumi Floor or Fragmented Multi-Unit Virtual Atrium?" />
    <bpmn:serviceTask id="Task_CompileKigumiAndWetWall" name="Compile Track-1 Kigumi Acoustic Buffers &amp; Demountable Track-2 Partitions (track2InteriorInfillTelemetryEnabled == false)" />
    <bpmn:serviceTask id="Task_BindZetaFragmentedR1Enabler" name="Bind Zeta v3.6 Peer-Occupied R1 Enabler (Zero Ostensive Corridor Monitors, Beta Wi-Fi &amp; Zero Guest Drive)" />

    <bpmn:serviceTask id="Task_PublishAnonymizedPattern" name="Optionally Publish Normalized Bay Geometry via AnonymizedTrack2InfillPatternV50 (0 Floorplan Identity Leak)" />
    <bpmn:endEvent id="End_AtriumReady" name="Balanced Atrium R1/R0 Cluster Active &amp; Accordion-Ready" />

    <bpmn:sequenceFlow id="A1" sourceRef="Start_AtriumDesign" targetRef="Task_CheckR0SuiteAndBalconyBounds" />
    <bpmn:sequenceFlow id="A2" sourceRef="Task_CheckR0SuiteAndBalconyBounds" targetRef="Task_CheckR1HearthAndBathRatio" />
    <bpmn:sequenceFlow id="A3" sourceRef="Task_CheckR1HearthAndBathRatio" targetRef="Gate_AtriumBalanced" />
    <bpmn:sequenceFlow id="A4_Fail" sourceRef="Gate_AtriumBalanced" targetRef="End_AtriumRejected" name="Out of Balance" />
    <bpmn:sequenceFlow id="A4_Pass" sourceRef="Gate_AtriumBalanced" targetRef="Gate_ContiguousOrFragmented" name="Balanced" />
    <bpmn:sequenceFlow id="A5_Contig" sourceRef="Gate_ContiguousOrFragmented" targetRef="Task_CompileKigumiAndWetWall" name="Contiguous" />
    <bpmn:sequenceFlow id="A5_Frag" sourceRef="Gate_ContiguousOrFragmented" targetRef="Task_BindZetaFragmentedR1Enabler" name="Fragmented Units" />
    <bpmn:sequenceFlow id="A6" sourceRef="Task_CompileKigumiAndWetWall" targetRef="Task_PublishAnonymizedPattern" />
    <bpmn:sequenceFlow id="A7" sourceRef="Task_BindZetaFragmentedR1Enabler" targetRef="Task_PublishAnonymizedPattern" />
    <bpmn:sequenceFlow id="A8" sourceRef="Task_PublishAnonymizedPattern" targetRef="End_AtriumReady" />
  </bpmn:process>
</bpmn:definitions>
```
