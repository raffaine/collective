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
