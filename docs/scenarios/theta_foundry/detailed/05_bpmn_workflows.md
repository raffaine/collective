# Module 05: Executable BPMN 2.0 Workflows, 3-Tier L4 Cascade & Cross-Scenario Montages — Scenario Theta (`SCN-THETA-FOUNDRY`)

* **Scenario:** Scenario Theta — Secondary Foundry, XRF Scrap Metallurgy & Solar Crucible Batching (`SCN-THETA-FOUNDRY`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Domain A & Domain B Operational Workflow & $\le 250\,\mathrm{ms}$ Two-Person Enclave Pour State Machine

The diagram below specifies the coupled execution of **Domain A (`ThetaSecondaryFoundryAndCrucibleNode`)** and **Domain B (`ThetaGlassCeramicsAndChlorAlkaliNode`)**, enforcing Tier-1 reuse-before-melt preemption, $\ge 8{,}500\,\mathrm{bp}$ solar crucible batching, and the $\le 250\,\mathrm{ms}$ dual-station dead-man pour interlock:

```mermaid
stateDiagram-v2
    [*] --> Tier1ReusePreemptionCheck
    state "Domain A: ThetaSecondaryFoundryAndCrucibleNode" as DomainA {
        Tier1ReusePreemptionCheck: Query Scenario Mu Salvage Inventory (Tier1RepurposeMatchIntent)\n(Check for Direct Dimensional Match < 5% Remelt Exergy)
        DirectColdReuse: Tier-1 Cache Hit! Route Intact Beam/Shaft Directly to Scenario Alpha/Xi\n(storageVolumeCm3, transportMassMg — Abort Furnace Melt)
        SolarCrucibleBatchGate: Tier-1 Cache Miss (tier1CacheMissProof Signed)\nQueue Until Crucible Fill >= 8,500 bp AND Solar Surplus >= 8,500 bp
        InductionMeltAndXrfAssay: Energize Induction Crucible (900,000..1,900,000 mK)\n+ Closed Vitrification of Scenario Mu TAINTED_HEAVY_METAL_ASH\nVerify XRF/OES Stoichiometry (Tramp Pb/Cd/Bi <= 50 bp)
        TwoPersonDeadManGate: 2x Kappa T3_Foundry Stewards at 2.5m Dead-Man Triggers\nCoincidence <= 250 ms AND Baghouse Scrubber <= -150 Pa?
        PourAndHeatCascade: Actuate Tilt-Pour -> Die-Stamp Ingot/Machine-Bed Pedigree\nExport Cooling-Jacket Heat (mW) to Scenario Eta Kilns & Scenario Beta
        Tier1ReusePreemptionCheck --> DirectColdReuse: Cache Hit
        Tier1ReusePreemptionCheck --> SolarCrucibleBatchGate: Cache Miss
        SolarCrucibleBatchGate --> InductionMeltAndXrfAssay: Thresholds >= 8,500 bp Met
        InductionMeltAndXrfAssay --> TwoPersonDeadManGate
        TwoPersonDeadManGate --> InductionMeltAndXrfAssay: Sync > 250 ms or Scrubber > -150 Pa (Hold/Lock)
        TwoPersonDeadManGate --> PourAndHeatCascade: Sync <= 250 ms & Scrubber Green
    }

    state "Domain B: ThetaGlassCeramicsAndChlorAlkaliNode" as DomainB {
        CulletAndBrineIntake: Intake Scenario Mu Cullet Glass, Clay & Brine/Limestone\n(Compute storageVolumeCm3 & transportMassMg)
        GlassAndRefractoryKiln: Solar-Peak Silicate/Borosilicate Glass Kiln (1,523,150 mK)\n+ High-Alumina Refractory Brick Firing for Mu TLUD Retorts
        ChlorAlkaliElectrolysis: Closed-Membrane Brine Electrolysis & Solar Lime Calcination\n(Synthesize NaOH Lye, NaOCl, Ca(OH)2 Slaked Lime & Green H2/O2)
        DispatchGlassAndReagents: Deterministic Read-Back -> Dispatch to Gamma, Zeta, Xi, Nu, Mu & Chi
        CulletAndBrineIntake --> GlassAndRefractoryKiln
        CulletAndBrineIntake --> ChlorAlkaliElectrolysis
        GlassAndRefractoryKiln --> DispatchGlassAndReagents
        ChlorAlkaliElectrolysis --> DispatchGlassAndReagents
    }
```

---

## 2. Three-Tier Layer 4 BPMN Adaptation Cascade (Oasis 10,000-Tick Verified)

When resource constraints or physical anomalies occur during execution in `ThetaSecondaryFoundryAndCrucibleNode` or `ThetaGlassCeramicsAndChlorAlkaliNode`, `col-curationd` applies the **3-Tier Layer 4 BPMN Adaptation Cascade**:

| Cascade Tier | Trigger Condition in Scenario Theta | Deterministic Layer 4 Adaptation Behavior |
| :--- | :--- | :--- |
| **Tier 1: Automatic SI Parameter Scaling** | Passing cloud shadow causes a $15\%$ dip in solar microgrid surplus during an active induction crucible soak or chlor-alkali electrolysis run. | Automatically modulates IGBT induction frequency/power duty cycle (`mW`) to hold thermal equilibrium without drawing grid peak power, and scales membrane electrolysis current density (`mA/cm2`) proportionally to instantaneous solar surplus. |
| **Tier 2: Governed Macro-Subprocess Substitution** | Pre-pour `XRF`/`OES` sample detects elevated tramp copper/tin in a steel scrap charge (`> 50 bp`), or primary induction crucible lining reaches wear limit. | Substitutes pre-ratified BPMN macro-subprocess: (a) reclassifies or sweetens the charge with high-purity electrowon iron/sweetener stock or diverts the heat to an alloy grade where that element is a desired constituent; (b) shifts the scheduled batch (`storageVolumeCm3`, `transportMassMg`) to the secondary rotary crucible while queueing a refractory relining task. |
| **Tier 3: Constitutional True-Constraint Hard-Block** | Attempt to pour molten metal with $N_s < 2$ (`ERR_SOLO_POUR_PROHIBITED`), dead-man trigger coincidence $> 250\,\mathrm{ms}$ (`ERR_TWO_PERSON_SYNC_TIMEOUT`), baghouse pressure $> -150\,\mathrm{Pa}$, or melting without `tier1CacheMissProof`. | **Immediate hard-block.** Hydraulic tilt-pour valves and IGBT contactors remain physically locked out; requires explicit fault clearance and dual-steward Deterministic Read-Back signature. |

---

## 3. Cross-Scenario Montage BPMN Orchestrations

### 3.1 Montage 1: `SecondaryFoundryAndSolarCrucibleMontageV50` (Domain A Tier-1 Preemption, Solar Crucible Casting & Stage III Machine Beds)

```mermaid
flowchart TD
    AlphaRequest["Scenario Alpha / Scenario Xi Structural Metal or Machine-Bed Request"]
    MuTier1Check["Scenario Mu (mu_extraction) Tier-1 Salvage-Before-Melt Check (Tier1RepurposeMatchIntent)\nSigned tier1CacheMissProof + Sorted Alloy Scrap & TAINTED_HEAVY_METAL_ASH"]
    BetaFreight["Scenario Beta (beta_transit)\nElectric Freight Delivery (storageVolumeCm3, transportMassMg) + Solar Surplus Signal (>= 8,500 bp)"]
    ThetaCrucible["Scenario Theta Domain A (ThetaSecondaryFoundryAndCrucibleNode)\n>= 8,500 bp Crucible Fill + XRF/OES Assay + <= 250 ms 2-Person Pour + Taint Vitrification"]
    EtaHeatCascade["Scenario Eta (eta_coppice) & Scenario Beta\nFurnace Cooling-Jacket Waste Heat Exported to Lumber Kilns & District Hydronics"]
    AlphaStageIII["Scenario Alpha (alpha_fabrication) & Scenario Xi (xi_architecture)\nDie-Stamped Cast Stage III Machine Beds & Structural Alloys (storageVolumeCm3, transportMassMg)"]

    AlphaRequest --> MuTier1Check --> BetaFreight --> ThetaCrucible
    ThetaCrucible --> EtaHeatCascade
    ThetaCrucible --> AlphaStageIII
```

### 3.2 Montage 2: `SilicateGlassAndChlorAlkaliCascadeMontageV50` (Domain B Cullet Glass, Refractories & Chlor-Alkali Reagents)

```mermaid
flowchart TD
    MuFeedstock["Scenario Mu (mu_extraction) Sorted Cullet Glass, Clay & Brine/Limestone/Wood-Ash\nTransported via Scenario Beta (storageVolumeCm3, transportMassMg)"]
    ThetaDomainB["Scenario Theta Domain B (ThetaGlassCeramicsAndChlorAlkaliNode)\nSolar Silicate/Borosilicate Glass Kilns + Refractory Brick Kilns + Chlor-Alkali Membrane Cells"]
    GammaJars["Scenario Gamma (gamma_kitchen)\nStandardized Autoclave Canning Jars & Food-Grade Lye"]
    NuSoaps["Scenario Nu (nu_fashion) & Scenario Zeta (zeta_lodging)\nNaOH Textile Scouring/Soap Lye, Double-Pane Glazing & Bathhouse Sanitation Reagents"]
    XiLime["Scenario Xi (xi_architecture) & Scenario Mu\nCa(OH)2 Breathable Slaked-Lime Mortar & High-Alumina TLUD Refractory Bricks"]
    ChiLabware["Scenario Chi (chi_health) & Scenario Iota (iota_science)\nBorosilicate 3.3 Laboratory Glassware & Pure Analytical Reagents"]

    MuFeedstock --> ThetaDomainB
    ThetaDomainB --> GammaJars
    ThetaDomainB --> NuSoaps
    ThetaDomainB --> XiLime
    ThetaDomainB --> ChiLabware
```

---

## 4. Autopoietic Node Lifecycle BPMN Workflow (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nPathway A: LOCAL_MESH_SEED (Three Sovereign Libraries)\nPathway B: LEGACY_BEACON_BOOTSTRAP (Community Foundry HTML5 -> DIN Appliance)\n+ Pathway 4 R0_GUEST Cookware/Scrap XRF Assay & Glass-Jar Sanctuary from Tick 0"]
    E["NodeEvolutionIntent\nScale (Delta N_s >= 2, Delta N_p) + 5-Pillar Fitness F_node in [0, 10,000 bp]\n+ Stage I -> II -> III Zero-Stat Liberation (10,000-Tick Oasis Canary)"]
    D["NodeDecommissionIntent (6-Gate Clean Termination)\n1. Crucible Cool-Down, Taint Vitrification & Brine Neutralize | 2. Zero-Waste Stock Endowment\n3. XRF Pedigrees & BBS+ Export | 4. L3 BCC = 0 | 5. Boundary Release | 6. <100ms KMS Zeroize"]
    G --> E --> D
```


---

## 5. `v3.5` Executable BPMN 2.0 XML Workflow: Solar Crucible Safety Interlock, `XRF` Assay & Waste-Heat Cascade (`ThetaSolarCrucibleSafetyAndHeatCascadeProcess`)

Compiles `SolarCrucibleBatchAndXrfGateIntent` and `FoundryHazardContainmentAndHeatCascadeIntent` (`CrucibleChargeAndXrfAssayLedgerV50`, `StageIMicroFoundryAndKilnEnclaveSpecV50`, `theta:FoundryMeltSafetyAndExergyShape`)—enforcing Tier-1 `Scenario Mu` reuse preemption, `>= 8,500 bp` fill & solar-peak batching, `>= 423,000 mK` pre-dry, `XRF` zero-cadmium assay, `<= -150 Pa` scrubber lock, `<= 250 ms` two-person dead-man pour, and `>= 6,000 bp` waste-heat recovery into `Scenario Eta` and `Scenario Beta`.

```mermaid
flowchart TD
    A["Casting / Glass Request Received (SolarCrucibleBatchAndXrfGateIntent)"] --> B{"Tier-1 Mu Salvage Cache-Miss\nAND Fill >= 8,500 bp AND Solar >= 8,500 bp?"}
    B -- "No" --> C["Route to Tier-1 Reuse or Queue Until Full Solar-Peak Batch\n(ERR_UNBATCHED_OR_OFFPEAK_MELT_VETO)"]
    B -- "Yes" --> D{"Pre-Dry >= 423,000 mK AND XRF Clean (Cd == 0)\nAND Scrubber <= -150 Pa?"}
    D -- "Fail / Hazard" --> E["Hard-Block Coil &amp; Execute Hazard Containment\n(Dry-Pit Lock / Divert Contaminated Charge to Vitrification)"]
    D -- "Pass" --> F["Energize Induction Crucible &amp; Arm 2.5 m Dual Dead-Man Gate\n(N_s >= 2, twoPersonCoincidenceMaxMs <= 250)"]
    F --> G["Execute Tilt Pour, Stamp XRF Ingot Pedigree &amp; Export >= 6,000 bp Heat\n(to Eta Kilns / Beta District Heating)"]
    G --> H["Enforce Mandatory Sigma Thermal Cooldown &amp; Hydration Break"]
```

```xml
<bpmn:process id="ThetaSolarCrucibleSafetyAndHeatCascadeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_ThetaMeltOrContainment" name="Receive SolarCrucibleBatchAndXrfGateIntent or FoundryHazardContainmentAndHeatCascadeIntent"/>
  <bpmn:serviceTask id="Task_ValidateTier1AndSolarBatch" name="Validate theta:FoundryMeltSafetyAndExergyShape: tier1CacheMissProofVerified == true, crucibleFillEfficiencyBp &gt;= 8500 &amp; solarSurplusMinBp &gt;= 8500"/>
  <bpmn:exclusiveGateway id="Gw_SafetyAndXrfGate" name="Pre-Dry &gt;= 423,000 mK, XRF Cd == 0 &amp; Scrubber &lt;= -150 Pa?"/>
  <bpmn:serviceTask id="Task_HazardContainmentAndVitrify" name="Cut Induction Power, Hold Dry Refractory Sand Pit, Divert Tainted Charge to Closed Vitrification (vitrifiedSlagLeachateZeroVerified == true)"/>
  <bpmn:serviceTask id="Task_TwoPersonDeadManPour" name="Verify noSoloMoltenPourEnforced == true &amp; twoPersonCoincidenceMaxMs &lt;= 250 (2x Kappa T3_Foundry), Execute Melt/Pour &amp; Die-Stamp XRF Ingot Pedigree"/>
  <bpmn:serviceTask id="Task_HeatCascadeAndSigmaCooldown" name="Export &gt;= 6,000 bp Cooling-Jacket Waste Heat to Eta/Beta &amp; Trigger Mandatory Sigma Thermal Cooldown Break"/>
  <bpmn:endEvent id="End_FoundryBatchCompleted" name="Certified Alloy/Glass Stock Delivered &amp; Crew Cooled Safely"/>
  <bpmn:sequenceFlow id="Flow_T1" sourceRef="Start_ThetaMeltOrContainment" targetRef="Task_ValidateTier1AndSolarBatch"/>
  <bpmn:sequenceFlow id="Flow_T2" sourceRef="Task_ValidateTier1AndSolarBatch" targetRef="Gw_SafetyAndXrfGate"/>
  <bpmn:sequenceFlow id="Flow_T3_Haz" sourceRef="Gw_SafetyAndXrfGate" targetRef="Task_HazardContainmentAndVitrify"/>
  <bpmn:sequenceFlow id="Flow_T4_Pour" sourceRef="Gw_SafetyAndXrfGate" targetRef="Task_TwoPersonDeadManPour"/>
  <bpmn:sequenceFlow id="Flow_T5_EndA" sourceRef="Task_HazardContainmentAndVitrify" targetRef="End_FoundryBatchCompleted"/>
  <bpmn:sequenceFlow id="Flow_T6_Casc" sourceRef="Task_TwoPersonDeadManPour" targetRef="Task_HeatCascadeAndSigmaCooldown"/>
  <bpmn:sequenceFlow id="Flow_T7_EndB" sourceRef="Task_HeatCascadeAndSigmaCooldown" targetRef="End_FoundryBatchCompleted"/>
</bpmn:process>
```
