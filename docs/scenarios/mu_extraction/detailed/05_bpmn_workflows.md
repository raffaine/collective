# Module 05: Executable BPMN 2.0 Workflows, 3-Tier L4 Cascade & Cross-Scenario Montages — Scenario Mu (`SCN-MU-EXTRACTION`)

* **Scenario:** Scenario Mu — Five-Stream Urban Unbuilding, Pyrolysis Biochar & Nutrient Recovery (`SCN-MU-EXTRACTION`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Domain A & Domain B Operational Workflow & 72-Hour Continuous Thermophilic Reset State Machine

The diagram below specifies the coupled execution of **Domain A (`MuSurgicalUnbuildingAndSalvageNode`)** and **Domain B (`MuBiorefineryAndTerraPretaNode`)**, including the hardware-enforced 72-hour continuous thermophilic reset loop and immutable `TAINTED_HEAVY_METAL_ASH` quarantine routing:

```mermaid
stateDiagram-v2
    [*] --> IntakeAndSpectrometricTriage
    state "Domain A: MuSurgicalUnbuildingAndSalvageNode" as DomainA {
        IntakeAndSpectrometricTriage: 5-Stream Intake & Handheld NIR/XRF Scan\n(Compute storageVolumeCm3 & transportMassMg)
        TaintGate: XRF Lead > 9,000 bp or CCA Arsenic > 200 bp\nor Brownfield Brassica Phytomining Ash?
        QuarantineLock: Tag taintStatus = TAINTED_HEAVY_METAL_ASH\nLock Magnetic Drum -> Route ONLY to Scenario Theta
        CleanFiveStreamSort: Tag taintStatus = CLEAN_VERIFIED (>= 9,800 bp Diversion)\nStream 1 Timber -> Xi | Stream 2 Metals/E-Waste -> Theta/Zero\nStream 3 Polymers/Solvents -> Alpha/Chi
        IntakeAndSpectrometricTriage --> TaintGate
        TaintGate --> QuarantineLock: Yes (Toxic Taint Detected)
        TaintGate --> CleanFiveStreamSort: No (Clean Salvage)
    }

    state "Domain B: MuBiorefineryAndTerraPretaNode" as DomainB {
        BiosolidAndSlashIntake: Intake Kitchen/Zeta Organics, Urine & Eta Woody Slash\n(Tag UNSANITIZED_BIOSOLIDS, storageVolumeCm3, transportMassMg)
        ThermophilicHold72h: 72h Continuous Thermophilic Hold\n(PT100 Core >= 328,150 mK / 55.0 C for >= 259,200 s)
        ClockResetZero: Thermal Dip < 328,150 mK!\nReset continuousHoldElapsedS = 0 s (Suppress Routine Noise)
        StruviteAndTludPyrolysis: Struvite Crystallization (pH 8,500..9,200 mpH, >= 9,000 bp P)\n+ Smokeless TLUD Biochar (673,150..823,150 mK & Hydronic Export)
        TerraPretaRelease: Inoculate Terra Preta de Indio -> Tag CLEAN_VERIFIED\nDeterministic Read-Back -> Dispatch to Gamma & Eta
        BiosolidAndSlashIntake --> ThermophilicHold72h
        ThermophilicHold72h --> ClockResetZero: Any Sample < 328,150 mK before 259,200 s
        ClockResetZero --> ThermophilicHold72h: Aerate / Insulate Windrow
        ThermophilicHold72h --> StruviteAndTludPyrolysis: 259,200 s Continuous Hold Reached
        StruviteAndTludPyrolysis --> TerraPretaRelease
    }
```

---

## 2. Three-Tier Layer 4 BPMN Adaptation Cascade (Oasis 10,000-Tick Verified)

When resource constraints or physical anomalies occur during execution in `MuSurgicalUnbuildingAndSalvageNode` or `MuBiorefineryAndTerraPretaNode`, `col-curationd` applies the **3-Tier Layer 4 BPMN Adaptation Cascade**:

| Cascade Tier | Trigger Condition in Scenario Mu | Deterministic Layer 4 Adaptation Behavior |
| :--- | :--- | :--- |
| **Tier 1: Automatic SI Parameter Scaling** | Ambient winter temperature drop slows compost windrow heating, or incoming urine phosphorus concentration varies by $\pm 15\%$. | Automatically scales hydronic floor pre-heating duty cycle (`mW`) under the compost bay and adjusts magnesium dosing rate (`mg/s`) to hold `struviteReactorPhMpH` inside $[8{,}500,\, 9{,}200]\,\mathrm{mpH}$ without human intervention. |
| **Tier 2: Governed Macro-Subprocess Substitution** | Primary thermoplastic washing/granulation line is offline, or a PT100 core dip at hour 71 resets a compost bay's 72-hour clock (`ERR_THERMOPHILIC_DIP_CLOCK_RESET`). | Substitutes pre-ratified BPMN macro-subprocess: (a) routes baled clean polymers (`storageVolumeCm3`, `transportMassMg`) to a peered `Scenario Alpha` shredder or holds them in sealed dry buffer bins; (b) shifts `Scenario Gamma`/`Eta` soil amendment dispatches to an already-cured *Terra Preta* buffer lot while the dipped bay restarts its 259,200-second clock. |
| **Tier 3: Constitutional True-Constraint Hard-Block** | Attempt to release compost with `compostHoldDurationMinS < 259200`, route `TAINTED_HEAVY_METAL_ASH` to agriculture/housing, or export hazardous waste externally (`hazardousExternalExportPermitted == true`). | **Immediate hard-block (`ERR_UNSANITIZED_BIOSOLID_RELEASE` / `ERR_TAINT_LINEAGE_VIOLATION` / `ERR_HAZARDOUS_EXPORT_PROHIBITED`).** Physical magnetic bin locks remain engaged; requires explicit remediation and Deterministic Read-Back signature. |

---

## 3. Cross-Scenario Montage BPMN Orchestrations

### 3.1 Montage 1: `UrbanUnbuildingToFeedstockMontageV50` (Domain A Circular Feedstock & Taint Quarantine)

```mermaid
flowchart TD
    L7Contract["Layer 7 Tipping-Fee Inversion Contract (PNRS / Municipal Deconstruction)\nPaid in Fiat while Harvesting Century-Old Timber & Metals"]
    MuTriage["Scenario Mu Domain A (MuSurgicalUnbuildingAndSalvageNode)\n5-Stream Surgical Unbuilding (>= 9,800 bp) & Handheld NIR/XRF Assay"]
    BetaFreight["Scenario Beta (beta_transit)\nElectric Cargo Milk-Run Sized by storageVolumeCm3 & transportMassMg"]
    XiTimber["Scenario Xi (xi_architecture)\nDe-Nailed Heartwood Beams for Kigumi Joinery"]
    AlphaPolymer["Scenario Alpha (alpha_fabrication)\nRe-Granulated HDPE/PP/PETG/PLA Pellets for 3D Printing"]
    ThetaFoundry["Scenario Theta (theta_foundry)\nSorted Alloys + Closed Vitrification of TAINTED_HEAVY_METAL_ASH"]
    ZeroChi["Scenario Zero (20-Year E-Waste Reuse) & Scenario Chi/Eta (Distilled Solvents)"]

    L7Contract --> MuTriage --> BetaFreight
    BetaFreight --> XiTimber
    BetaFreight --> AlphaPolymer
    BetaFreight --> ThetaFoundry
    BetaFreight --> ZeroChi
```

### 3.2 Montage 2: `MetabolicRiftTerraPretaMontageV50` (Domain B Nutrient Recovery, `Alpha`–`Mu`–`Sigma`–`Eta` Dry Compost Toilet Blueprint & *Terra Preta de Índio*)

```mermaid
flowchart TD
    SawdustFeed["Carbon Cover-Litter Feedstock:\n1. Scenario Alpha Fabrication Untreated Sawdust Byproduct\n2. Scenario Eta Coppice Pine & Eucalyptus Shavings\n3. Layer 7 Free Urban Sawdust (XRF/NIR Verified Clean)\n+ 5..10% Scenario Mu TLUD Biochar Fines"]
    UddtBlueprint["UrineDivertingDryCompostToiletBlueprintV50 (Fabricated in Scenario Alpha)\nVariants: PORTABLE_CABIN_AND_CAMP_UDDT & COMMUNAL_KIOSK_PORTA_POTTY_UDDT\nMale & Female Physiognomic Coanda Bowl (>= 9,800 bp Urine Separation, 0 mL Water, <= -25 Pa Vent)"]
    SigmaSwap["Scenario Sigma (sigma_burnout) Zero-Contact Cassette Rotation & Automation\nAuto-Sealing UrineStruviteFeedstockCassetteV50 & DryBiosolidCompostCassetteV50 (<= 15 kg Lift)"]
    Residuals["Scenario Gamma Kitchen Scraps + Scenario Zeta Bathhouse Vaults\n+ Scenario Eta Syntropic Pruning Slash"]
    BetaCollection["Scenario Beta (beta_transit)\nSealed Tactile-NFC Container Collection (storageVolumeCm3, transportMassMg)"]
    MuBiorefinery["Scenario Mu Domain B (MuBiorefineryAndTerraPretaNode)\n72h >= 328,150 mK Class-A Compost + >= 9,000 bp Struvite + Smokeless TLUD Biochar"]
    HydronicExport["100% Syngas Afterburner Heat Captured into Scenario Beta / Zeta PEX-a Hydronic Loops"]
    SoilReturn["Class-A Terra Preta de Indio & Struvite Delivered (storageVolumeCm3, transportMassMg)\nto Scenario Gamma Domain B Cultivation & Scenario Eta 7-Strata Agroforestry"]

    SawdustFeed --> UddtBlueprint --> SigmaSwap --> BetaCollection
    Residuals --> BetaCollection --> MuBiorefinery
    MuBiorefinery --> HydronicExport
    MuBiorefinery --> SoilReturn
```

### 3.3 Montage 3: `HumanSpaceSanitationAndCircularHygieneMontageV50` (`Scenario Chi` Bio-Hygiene Designations, Circular Feedstock Harvest & High-Margin Layer 7 Emancipation Engine)

```mermaid
flowchart TD
    ChiTier["Scenario Chi Bio-Hygiene Designation\nTIER_1 Convivial Living | TIER_2 Food-Grade Hearth >= 82 C | TIER_3 Clinical Aseptic >= 9,990 bp\n(toxicChlorineQuatVocMassMg == 0)"]
    MuChem["Scenario Mu Sovereign Circular Chemistry\nRecovered Cooking Oil + TLUD Hardwood-Ash Potash + Distilled Ethanol + Scenario Eta Hydrosols\n(circularSoapAndEthanolFeedstockSourcedBp >= 8,000 bp; Reed-Bed Safe Greywater)"]
    SigmaDignity["Scenario Sigma Anti-Caste Rotation & Ergonomic Automation\n(sanitationCasteStratificationBanned == true; ergonomicDrudgeryAutomationEnabled == true)\n+ Scenario Kappa PPE & Dry Vapor Steam Units"]
    CleanWork["Ecological Human-Space Sanitation Execution\n(Internal Commons Spaces OR External L7 Residential/Commercial/Post-Construction/Clinic Contracts)"]
    FeedstockHarvest["Client-Site Circular Feedstock Harvest -> Scenario Beta E-Trike Backhaul\nClean Coffee/Organics, Rag Paper, HDPE/PET, Cooking Oil, Cotton/Linen Rags -> Scenario Mu 5-Stream Biorefinery\n(storageVolumeCm3, transportMassMg; >= 9,800 bp Diversion)"]
    EpsilonL7["Scenario Epsilon Cooperative Carapace (VLAN 40 — External L7 Contracts Only)\nCaptures 40..60% Corporate Franchise Margin (nodeCommonsLegalLiabilityShielded == true)"]
    TauR0Wage["Scenario Tau Non-Custodial R0 Settlement\nStatutory Minimum Wage + Union Floor -> Steward R0 Private Fiat Fund (collectiveFiduciaryLiabilityZero == true)"]
    OmegaSub["Scenario Omega Cross-Subsidy (Phi_t -> 0)\nProperty Tax Escrow & Land Liberation Funding for Non-Monetizable Scenarios (Delta, Phi, Chi, Eta, Lambda)"]

    ChiTier --> CleanWork
    MuChem --> CleanWork
    SigmaDignity --> CleanWork
    CleanWork --> FeedstockHarvest
    CleanWork --> EpsilonL7
    EpsilonL7 --> TauR0Wage
    EpsilonL7 --> OmegaSub
```

#### Executable BPMN 2.0 XML — `MuChiEpsilonHumanSpaceSanitationProcess`

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  id="Defs_MuChiEpsilonHumanSpaceSanitation"
                  targetNamespace="https://w3id.org/collective/v1/bpmn/mu_extraction">
  <bpmn:process id="MuChiEpsilonHumanSpaceSanitationProcess"
                name="Ecological Human-Space Sanitation, Bio-Hygiene Designation, Circular Feedstock Harvest &amp; L7 Emancipation"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_SanitationIntent" name="Receive HumanSpaceSanitationAndFeedstockHarvestIntent"/>
    <bpmn:serviceTask id="Task_ChiDesignationAndZeroToxinBatch"
                      name="Bind Scenario Chi Hygiene Tier (1/2/3), Verify toxicChlorineQuatVocMassMg == 0 &amp; Issue Mu Potash/Ethanol Circular Kit"
                      col:scenarioSlug="chi_paramedic"/>
    <bpmn:userTask id="Task_SigmaAntiCasteErgonomicSanitation"
                   name="Execute Ergonomic Ecological Sanitation under Scenario Sigma Rotation (sanitationCasteStratificationBanned == true) &amp; Verify Pathogen Reduction &gt;= 9900 bp"
                   col:scenarioSlug="sigma_burnout"/>
    <bpmn:serviceTask id="Task_BetaClientSiteFeedstockBackhaul"
                      name="Backhaul Source-Separated Client-Site Organics, Rag Paper, Polymers, Cooking Oil &amp; Worn Cotton Rags into Scenario Mu Biorefinery (&gt;= 9800 bp)"
                      col:scenarioSlug="beta_transit"/>
    <bpmn:exclusiveGateway id="Gw_IsExternalL7Contract" name="External Layer 7 Emancipation Contract?"/>
    <bpmn:serviceTask id="Task_EpsilonCarapaceInvoicing"
                      name="Invoice High-Margin Ecological Sanitation via Scenario Epsilon Carapace (VLAN 40, nodeCommonsLegalLiabilityShielded == true)"
                      col:scenarioSlug="epsilon_gpo"/>
    <bpmn:serviceTask id="Task_TauR0WageAndOmegaCrossSubsidy"
                      name="Disburse Statutory Minimum Wage + Union Floor to Steward R0 Private Fiat Fund (collectiveFiduciaryLiabilityZero == true) &amp; Route Surplus to Phi_t -&gt; 0 / Scenario Omega Escrow for Delta/Phi/Chi/Eta/Lambda"
                      col:scenarioSlug="tau_genesis"/>
    <bpmn:endEvent id="End_SanitationClosedLoop" name="Human Space Sanitized, Circular Feedstock Logged in Mu &amp; Emancipation Margin Settled"/>

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_SanitationIntent" targetRef="Task_ChiDesignationAndZeroToxinBatch"/>
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ChiDesignationAndZeroToxinBatch" targetRef="Task_SigmaAntiCasteErgonomicSanitation"/>
    <bpmn:sequenceFlow id="Flow_3" sourceRef="Task_SigmaAntiCasteErgonomicSanitation" targetRef="Task_BetaClientSiteFeedstockBackhaul"/>
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_BetaClientSiteFeedstockBackhaul" targetRef="Gw_IsExternalL7Contract"/>
    <bpmn:sequenceFlow id="Flow_5_L7" name="External L7 Contract" sourceRef="Gw_IsExternalL7Contract" targetRef="Task_EpsilonCarapaceInvoicing"/>
    <bpmn:sequenceFlow id="Flow_5_Internal" name="Internal Commons Space (0 BCC)" sourceRef="Gw_IsExternalL7Contract" targetRef="End_SanitationClosedLoop"/>
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_EpsilonCarapaceInvoicing" targetRef="Task_TauR0WageAndOmegaCrossSubsidy"/>
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_TauR0WageAndOmegaCrossSubsidy" targetRef="End_SanitationClosedLoop"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Autopoietic Node Lifecycle BPMN Workflow (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nPathway A: LOCAL_MESH_SEED (Three Sovereign Libraries)\nPathway B: LEGACY_BEACON_BOOTSTRAP (Catador Co-op HTML5 -> DIN Appliance)\n+ Pathway 4 R0_GUEST Catador & Soil-Testing Sanctuary from Tick 0"]
    E["NodeEvolutionIntent\nScale (Delta N_s, Delta N_p) + 5-Pillar Fitness F_node in [0, 10,000 bp]\n+ Stage I -> II -> III Zero-Stat Liberation (10,000-Tick Oasis Canary)"]
    D["NodeDecommissionIntent (6-Gate Clean Termination)\n1. Taint Lots -> Theta & 72h Compost Finish | 2. Zero-Waste Stock Endowment\n3. Provenance & BBS+ Export | 4. L3 BCC = 0 | 5. Boundary Release | 6. <100ms KMS Zeroize"]
    G --> E --> D
```


---

## 5. `v3.5` Executable BPMN 2.0 XML Workflow: Five-Stream Triage, `72h` Class-A Hold & Sanitation Emancipation (`MuFiveStreamTriageThermophilicAndSanitationProcess`)

Compiles `FiveStreamTriageAndClassABatchAuditIntent` and `SanitationEmancipationAndBackhaulSettlementIntent` (`FiveStreamTriageAndThermophilicBatchLedgerV50`, `HumanSpaceSanitationEmancipationContractV50`, `mu:CircularBiorefineryAndSanitationShape`)—routing `XRF`-tainted stock exclusively to `Scenario Theta`, resetting any thermophilic dip atomically to `0 s`, keeping the Blind Hydropulper camera/NFC-free, and settling `Epsilon`/`Tau`/`Sigma` sanitation contracts.

```mermaid
flowchart TD
    A["5-Stream Batch or Sanitation Contract Event Received"] --> B{"XRF/NIR Taint Check &amp; SHACL Gate\nhazardousExternalExportPermitted == false\ntoxicChlorineQuatVocMassMg == 0"}
    B -- "Taint Detected" --> C["Engage Magnetic Lock (TAINTED_HEAVY_METAL_ASH)\nRoute Solely to Scenario Theta Closed Vitrification"]
    B -- "Clean Stream" --> D{"Biosolid 72h Hold >= 259,200 s @ >= 328,150 mK?"}
    D -- "Temp Dip" --> E["Atomic Reset t_hold := 0 s &amp; Re-Balance C:N / Moisture"]
    D -- "Class-A Passed" --> F["Harvest Struvite (>= 9,000 bp) &amp; TLUD Biochar -> Terra Preta\nRoute Unobserved Paper Through Blind Hydropulper (0 Cameras/NFC)"]
    F --> G["Settle Epsilon Sanitation Contract -> Direct Tau R0 Living Wages\n&amp; Sigma Anti-Caste Rotation + Client Backhaul Intake"]
```

```xml
<bpmn:process id="MuFiveStreamTriageThermophilicAndSanitationProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_MuTriageOrSanitation" name="Receive FiveStreamTriageAndClassABatchAuditIntent or SanitationEmancipationAndBackhaulSettlementIntent"/>
  <bpmn:serviceTask id="Task_ValidateMuShaclAndXrf" name="Validate mu:CircularBiorefineryAndSanitationShape: unbuildingDiversionMinBp &gt;= 9800, hazardousExternalExportPermitted == false, toxicChlorineQuatVocMassMg == 0 &amp; zeroInspectionPrivatePaperPulpingVerified == true"/>
  <bpmn:exclusiveGateway id="Gw_TaintOrDipCheck" name="Tainted Heavy-Metal Lot or PT100 Dip &lt; 328,150 mK?"/>
  <bpmn:serviceTask id="Task_QuarantineOrResetClock" name="Lock TAINTED_HEAVY_METAL_ASH for Scenario Theta Vitrification OR Reset Continuous Thermophilic Hold to 0 s (ERR_THERMOPHILIC_DIP_CLOCK_RESET)"/>
  <bpmn:serviceTask id="Task_ClearBiorefineryOutputs" name="Clear Class-A Compost (&gt;= 259,200 s), Harvest Struvite (&gt;= 9,000 bp) &amp; TLUD Biochar Into Terra Preta, Run Unobserved Blind Hydropulper"/>
  <bpmn:serviceTask id="Task_SettleSanitationEmancipation" name="Enforce sanitationCasteStratificationBanned == true (Sigma), Backhaul Client Feedstock (Beta) &amp; Route Epsilon/Tau R0 Living Wages + Omega Surplus"/>
  <bpmn:endEvent id="End_CircularLoopClosed" name="Five-Stream Circular Loop Closed &amp; Sanitation Contract Settled"/>
  <bpmn:sequenceFlow id="Flow_M1" sourceRef="Start_MuTriageOrSanitation" targetRef="Task_ValidateMuShaclAndXrf"/>
  <bpmn:sequenceFlow id="Flow_M2" sourceRef="Task_ValidateMuShaclAndXrf" targetRef="Gw_TaintOrDipCheck"/>
  <bpmn:sequenceFlow id="Flow_M3_Haz" sourceRef="Gw_TaintOrDipCheck" targetRef="Task_QuarantineOrResetClock"/>
  <bpmn:sequenceFlow id="Flow_M4_Clear" sourceRef="Gw_TaintOrDipCheck" targetRef="Task_ClearBiorefineryOutputs"/>
  <bpmn:sequenceFlow id="Flow_M5_EndA" sourceRef="Task_QuarantineOrResetClock" targetRef="End_CircularLoopClosed"/>
  <bpmn:sequenceFlow id="Flow_M6_San" sourceRef="Task_ClearBiorefineryOutputs" targetRef="Task_SettleSanitationEmancipation"/>
  <bpmn:sequenceFlow id="Flow_M7_EndB" sourceRef="Task_SettleSanitationEmancipation" targetRef="End_CircularLoopClosed"/>
</bpmn:process>
```
