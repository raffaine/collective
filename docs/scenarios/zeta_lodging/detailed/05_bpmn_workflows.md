# Module 05: BPMN 2.0 Executable Workflows — Node Lifecycle, Two-Speed Enveloping Hypervisor & Regenerative Bathhouse Montages (`SCN-ZETA-LODGE`)

* **Scenario:** Scenario Zeta — Decommodified Community Land Trust Shelter & Regenerative Bathhouses (`SCN-ZETA-LODGE`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Workflow 1: Autopoietic Node Lifecycle (`ZetaAutopoieticLifecycleProcess`)

Orchestrates **Node Genesis (`NodeGenesisIntent`)**, **3-Axis Node Evolution (`NodeEvolutionIntent`)**, and **6-Gate Zero-Eviction Decommission (`NodeDecommissionIntent`)** across both coupled domains (`ZetaDecommodifiedShelterNode` + `ZetaRegenerativeBathhouseNode`).

```mermaid
flowchart TD
    Start(["Genesis Trigger:<br/>Pathway A (LOCAL_MESH_SEED) or<br/>Pathway B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Cryptographic & Anti-Speculative CLT/TTC Bootstrap<br/>Mint did:collective:node:zeta-decommodified-shelter & zeta-regenerative-bathhouse<br/>Pin offline @context urn:cid:bafkreizeta33contextv50 & Lock CLT/TTC Deed"]
    P2["2. R0_INTERIOR_DARK & Thermodynamic Loop Verification<br/>Verify internalRentBcc == 0 & r0InteriorSensorsPermitted == false<br/>Verify Copper DWHR >= 5,500 bp, Wetland HRT >= 259,200 s & Biochar Vault <= -25 Pa"]
    P3["3. Enveloping Hypervisor Binding & Pathway 4 Sanctuary Activation<br/>Bind Gamma, Delta, Lambda, Alpha, Xi, Omicron, Tau, Phi, Beta, Mu, Eta, Nu peers<br/>Enable AnonymousShelterAndBathhouseSanctuaryPassV50 (< 500 ms Brass Key)"]
    Active["ACTIVE COUPLED OPERATION<br/>Domain A: Zero-Rent CLT Shelter, >= 500 bp Refuge Reserve & Two-Speed Enveloping Hypervisor<br/>Domain B: Waste-Heat Bathhouse (313,150 mK), 72h Wetland & <= -25 Pa Biochar Loop"]
    EvoGate{"Quarterly Evolution or<br/>Stage II Hydronic Retrofit?"}
    Evo["Execute NodeEvolutionIntent<br/>10,000-Tick Oasis (Layer 1b, 0x01) Canary<br/>Stage II OpenDWHR-55 & OpenVault-Neg25Pa Retrofits (Phi_t -> 0, D_t -> 0 bp)"]
    DecomGate{"Decommission or<br/>CELLULAR_NODE_MERGER?"}
    G1["Gate 1 & 2: Zero-Eviction Resident, Omicron Refuge & Pathway 4 Relocation<br/>Re-Anchor Child-Node EnvelopingBoundaryLeaseV50 Allocations"]
    G3["Gate 3–6: Cure Biochar Lots & Salvage Kigumi/DWHR (storageVolumeCm3, transportMassMg)<br/>Preserve CLT/TTC Deed, Verify 0 BCC Rent & Zeroize Enclave Keys (< 100 ms)"]
    End(["Decommissioned / Merged Cleanly with Zero Displacement & Zero Waste"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Yes" --> Evo --> Active
    EvoGate -- "No" --> DecomGate
    DecomGate -- "No" --> Active
    DecomGate -- "Yes" --> G1 --> G3 --> End
```

---

## 2. Workflow 2: Domain A Decommodified `CLT`/`TTC` Housing, Two-Speed Enveloping Node Hypervisor & Adaptive Life-Stage Kigumi Montage (`ZetaAdaptiveShelterAndEnvelopingProcess`)

Compiles `HousingStewardshipIntent` / `AdaptiveShelterAndHospitalityMontageV50` and `LodgingIntent` / `AnonymousShelterAndBathhouseSanctuaryPassV50` alongside Two-Speed `EnvelopingBoundaryLeaseV50` governance:

```mermaid
sequenceDiagram
    autonumber
    participant Res as Resident / Visiting Peer / Pathway 4 Guest
    participant ZetaA as Domain A: ZetaDecommodifiedShelterNode
    participant XiAlpha as Scenario Xi / Alpha (Kigumi & Furniture)
    participant LifeStage as Scenario Delta / Omicron / Tau / Phi
    participant BetaGamma as Scenario Beta / Gamma / Lambda

    LifeStage->>ZetaA: 1. Life-Stage Trigger (Newborn Cocoon, Omicron Merge/Exit, Tau Youth Studio, Phi Elder Suite)
    Res->>ZetaA: 2. Sign HousingStewardshipIntent or < 500 ms LodgingIntent (internalRentBcc == 0)
    ZetaA->>ZetaA: 3. Verify r0InteriorSensorsPermitted == false & Allocate 43 MJ/day Baseline
    ZetaA->>XiAlpha: 4. Reconfigure Modular Kigumi Partitions & Fabricate Furniture (storageVolumeCm3, transportMassMg)
    ZetaA->>BetaGamma: 5. Dispatch Beta Cargo-Trike Move, Deliver Gamma Tiffins & Post Optional Lambda Fireside Gift
    ZetaA->>ZetaA: 6. Enforce Two-Speed EnvelopingBoundaryLeaseV50 (Fast-Path Priority 999 L2 Hazard + Slow-Path Semantic Diff)
```

---

## 3. Workflow 3: Domain B Waste-Heat Regenerative Bathhouse, Copper `DWHR` ($\ge 5{,}500\,\mathrm{bp}$), 72-Hour Constructed Wetland & Negative-Pressure Biochar Nutrient Montage (`ZetaThermodynamicBathhouseProcess`)

Orchestrates `ThermodynamicBathhouseAndNutrientMontageV50` across waste-heat donors (`Zero`, `Epsilon`, `Gamma`, `Theta`), copper `DWHR` coils, hydrotherapy pools, 72-hour wetlands, negative-pressure biochar vaults, and agricultural receivers (`Mu`, `Eta`):

```mermaid
flowchart TD
    Heat(["Waste-Heat Donors (55–65 C):<br/>Scenario Zero/Epsilon Compute Racks + Gamma Bread Ovens + Theta Foundries"])
    Manifold["1. Bathhouse Hydronic Manifold & Copper DWHR (dwhrEfficiencyMinBp >= 5,500 bp)<br/>Heat Mineral Soaking Pools (313,150 mK / 40.0 C), Cedar Saunas (358,150 mK) & Ozone Laundry"]
    Somatic["2. Somatic Recovery & Textile Loop (BathhouseAndLaundrySlotIntent)<br/>Daily Hydrotherapy for Scenario Sigma Stewards & Pathway 4 Guests + Scenario Nu Organic Towels"]
    Split{"Effluent Stream<br/>Separation"}
    Grey["3A. Subsurface Constructed Wetland (Greywater)<br/>Verify Hydraulic Retention Time wetlandHrtMinS >= 259,200 s (72 Hours)<br/>Purify to >= 8,000 bp -> Irrigate Scenario Eta Syntropic Orchards"]
    Black["3B. Negative-Pressure Biochar & Struvite Vault (Dry/Foam Sanitation)<br/>Maintain compostVaultMaxPressurePa <= -25 Pa (100% Odor-Free)<br/>Cure Nutrient Lot (storageVolumeCm3, transportMassMg) -> Scenario Beta -> Scenario Mu Biorefinery"]

    Heat --> Manifold --> Somatic --> Split
    Split -- "Shower & Laundry Greywater" --> Grey
    Split -- "Dry/Foam Biochar Vault" --> Black
```

### Executable BPMN 2.0 XML Fragment (`ZetaThermodynamicBathhouseProcess`)
```xml
<bpmn:process id="ZetaThermodynamicBathhouseProcess" xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_BathhouseCycle" name="BathhouseAndLaundrySlotIntent or 15-Min Weekly Utility Walk Triggered"/>
  <bpmn:serviceTask id="Task_CaptureWasteHeatAndDwhr" name="Domain B: Capture Compute/Oven Waste Heat &amp; Verify Copper DWHR (dwhrEfficiencyMinBp &gt;= 5500)"/>
  <bpmn:serviceTask id="Task_MaintainHydrotherapyPools" name="Domain B &amp; Scenario Sigma: Maintain 313,150 mK Soaking Pools &amp; Stock Scenario Nu Towels (internalRentBcc == 0)"/>
  <bpmn:parallelGateway id="Fork_SanitationLoops" name="Separate Greywater &amp; Biochar-Struvite Streams"/>
  <bpmn:serviceTask id="Task_72hConstructedWetland" name="Domain B &amp; Scenario Eta: Verify 72h Wetland HRT (wetlandHrtMinS &gt;= 259200) &amp; Route to Orchard Irrigation"/>
  <bpmn:serviceTask id="Task_NegativePressureBiocharVault" name="Domain B, Beta &amp; Mu: Maintain Vault &lt;= -25 Pa &amp; Export Cured Biochar Lot (storageVolumeCm3, transportMassMg)"/>
  <bpmn:parallelGateway id="Join_SanitationLoops" name="Closed-Loop Thermodynamic &amp; Nutrient Cycle Verified"/>
  <bpmn:endEvent id="End_BathhouseCycleComplete" name="Somatic Recovery &amp; Ecological Nutrient Return Complete"/>
</bpmn:process>
```

---

## 4. Workflow 4: *Porchlight* Voluntary Multi-Way Room-Swapping, Anti-Airbnb Reciprocal Hospitality & Stage 1 Shared-Lease Zero-Markup Shield (`ZetaPorchlightDwellingSwapAndHospitalityProcess`)

Compiles `PorchlightDwellingSwapAndHospitalityIntent` (`PorchlightDwellingSwapAndConvivialHospitalityMontageV50`, `LENS-ZETA-PORCHLIGHT`, `/l6/zeta/porchlight`) across **Scenario Zeta**, **Scenario Xi**, **Scenario Omicron**, **Scenario Psi**, **Scenario Beta**, and **Scenario Sigma**—guaranteeing zero landlordism, zero 5-star rating economies, sovereign host toggle, zero forced downsizing, no-fault housemate transitions, and `< 500 ms` Safe-Harbor override:

### Executable BPMN 2.0 XML Fragment (`ZetaPorchlightDwellingSwapAndHospitalityProcess`)
```xml
<bpmn:process id="ZetaPorchlightDwellingSwapAndHospitalityProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_PorchlightIntent" name="PorchlightDwellingSwapAndHospitalityIntent Signed via /l6/zeta/porchlight"/>
  <bpmn:serviceTask id="Task_VerifyAntiLandlordAndR0Dark" name="Zeta: Verify internalRentBcc == 0, subleaseProfitMarkupBcc == 0, r0InteriorSensorsPermitted == false &amp; landlordEvictionAndUnannouncedEntryBanned == true"/>
  <bpmn:exclusiveGateway id="Gate_SafetyOverride" name="Any Domestic Safety Threat?"/>
  <bpmn:serviceTask id="Task_OmicronSafeHarborBypass" name="Omicron &amp; Zeta: Execute &lt; 500 ms SafeHarborSeveranceIntent &amp; Non-Gossiped Refuge Lock Rotation"/>
  <bpmn:serviceTask id="Task_MatchPorchRhythmAndSwapRing" name="Zeta, Omicron &amp; Psi: Match Companion-Animal Inclusive Porch Rhythm &amp; Voluntary N-Way Swap Ring (forcedDownsizingOrEmptyNesterEvictionBanned == true)"/>
  <bpmn:serviceTask id="Task_CheckAntiAirbnbAndHostToggle" name="Zeta &amp; Sigma: Enforce starRatingAndHostReviewEconomyBanned == true, commercialShortTermRentalFlipBanned == true &amp; hostVoluntaryPorchlightToggleSovereign == true"/>
  <bpmn:parallelGateway id="Fork_PhysicalAndConvivialExecution" name="Execute Kigumi Reconfiguration, Moving Bee &amp; Anti-Karen Co-Living Guard"/>
  <bpmn:serviceTask id="Task_XiKigumiAndBetaMovingBee" name="Xi &amp; Beta: Reconfigure Track-2 Accordion Kigumi Lock-Offs (track2InteriorInfillTelemetryEnabled == false) &amp; Dispatch Cargo-Bike Moving Bee (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_PsiNoFaultAndSigmaWorkBee" name="Psi &amp; Sigma: Bind Anti-Karen GentleAmbientNormNudgeIntent, No-Fault Suite Transfer Guarantee &amp; 0-Token Domestic Work-Bees"/>
  <bpmn:parallelGateway id="Join_PhysicalAndConvivialExecution" name="Porchlight Transition Verified"/>
  <bpmn:endEvent id="End_PorchlightSettled" name="Decommodified Dwelling Swap, Reciprocal Hosting or Stage 1 Zero-Markup Shared Lease Active"/>
</bpmn:process>
```


---

## 5. `v3.5` Executable End-to-End Shelter, *Porchlight* & Bathhouse Loop (`ZetaShelterPorchlightAndBathhouseLoopProcess`)

The `v3.5` workflow unifies `< 500 ms` safe-harbor sanctuary dispatch, *Porchlight* anti-speculation swaps, copper `DWHR` thermal verification, 72-hour subsurface wetland `HRT` checks, and negative-pressure biochar vault failover into a single deterministic, zero-float BPMN 2.0 process executed strictly on the vestibule edge node (`R0_INTERIOR_DARK` preserved).

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/zeta">
  <bpmn:process id="ZetaShelterPorchlightAndBathhouseLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_VestibuleTrigger" name="Vestibule Sanctuary, Porchlight Swap, or Bathhouse Audit Tick" />

    <bpmn:serviceTask id="Task_VerifyShaclShelterAndR0Dark" name="Validate zeta:DecommodifiedShelterAndBathhouseShape (internalRentBcc==0, r0InteriorSensorsPermitted==false)" />
    <bpmn:exclusiveGateway id="Gate_LandlordOrSurveillanceCheck" name="Anti-Landlordism and R0_INTERIOR_DARK Valid?" />
    <bpmn:endEvent id="End_HaltLandlordViolation" name="Halt: SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE" />

    <bpmn:exclusiveGateway id="Gate_SanctuaryFastPath" name="Safe-Harbor Sanctuary Latch Triggered?" />
    <bpmn:serviceTask id="Task_DispenseBrassKeyUnder500ms" name="Dispense Physical Brass Key (&lt;= 500 ms, 0 ID Prompt) from &gt;= 500 bp Standing Reserve" />

    <bpmn:serviceTask id="Task_AuditDwhrWetlandAndVault" name="Compute Integer DWHR (&gt;= 5500 bp), Wetland HRT (&gt;= 259200 s), and Vault Pressure (&lt;= -25 Pa)" />
    <bpmn:exclusiveGateway id="Gate_BathhouseAndVaultSafe" name="Thermal, Wetland HRT, and Vault Negative Pressure Nominal?" />
    <bpmn:serviceTask id="Task_EngageStandbyBlowerOrSurgeWeir" name="Engage Redundant 24V DC Vault Blower / Surge Cistern Weir (SHLT-01)" />

    <bpmn:serviceTask id="Task_CommitZeroRentLedgerAndConsole" name="Publish Audit Intents to /l6/zeta/vestibule-bathhouse-console (domesticCareTokenMinting == 0)" />
    <bpmn:endEvent id="End_ZetaLoopComplete" name="Decommodified Shelter and Regenerative Bathhouse Cycle Verified" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_VestibuleTrigger" targetRef="Task_VerifyShaclShelterAndR0Dark" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_VerifyShaclShelterAndR0Dark" targetRef="Gate_LandlordOrSurveillanceCheck" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_LandlordOrSurveillanceCheck" targetRef="End_HaltLandlordViolation" name="Violation Detected" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_LandlordOrSurveillanceCheck" targetRef="Gate_SanctuaryFastPath" name="Constitutional Lock Pass" />
    <bpmn:sequenceFlow id="Flow_4_Sanctuary" sourceRef="Gate_SanctuaryFastPath" targetRef="Task_DispenseBrassKeyUnder500ms" name="Sanctuary Triggered" />
    <bpmn:sequenceFlow id="Flow_4_Routine" sourceRef="Gate_SanctuaryFastPath" targetRef="Task_AuditDwhrWetlandAndVault" name="Routine Audit / Swap" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_DispenseBrassKeyUnder500ms" targetRef="Task_AuditDwhrWetlandAndVault" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_AuditDwhrWetlandAndVault" targetRef="Gate_BathhouseAndVaultSafe" />
    <bpmn:sequenceFlow id="Flow_7_Fault" sourceRef="Gate_BathhouseAndVaultSafe" targetRef="Task_EngageStandbyBlowerOrSurgeWeir" name="Drift Detected" />
    <bpmn:sequenceFlow id="Flow_7_Ok" sourceRef="Gate_BathhouseAndVaultSafe" targetRef="Task_CommitZeroRentLedgerAndConsole" name="All Bounds Nominal" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_EngageStandbyBlowerOrSurgeWeir" targetRef="Task_CommitZeroRentLedgerAndConsole" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_CommitZeroRentLedgerAndConsole" targetRef="End_ZetaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```


### 5.2 `v3.6` Executable `R0`/`R1` Access, Anti-Captivity & Casual Guest Data-Migration Workflow (`ZetaR0R1AccessAndGuestDataMigrationProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/zeta">
  <bpmn:process id="ZetaR0R1AccessAndGuestDataMigrationProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_R0R1AccessEvent" name="R0 Brass Infra Switch Engaged, Power Failure, or R1 Casual Guest Arrival" />

    <bpmn:exclusiveGateway id="Gate_AccessDomain" name="R0 Private Suite or R1 Shared Space?" />

    <!-- R0 Branch: Brass Cut-Off != Door Lock, Tailgating Check, Anti-Captivity, Power Failure -->
    <bpmn:serviceTask id="Task_R0EngageInfraCutOff" name="R0: Engage Mechanical Brass Digital-Infra Cut-Off (r0BrassLatchIsDigitalInfraCutOffOnly == true)" />
    <bpmn:exclusiveGateway id="Gate_R0ThresholdViolation" name="Threshold Tailgating or Forced Entry Detected?" />
    <bpmn:serviceTask id="Task_R0SuppressLockAndAlertOmicron" name="Suppress L2 Door Auto-Lock &amp; Fire Omicron Threshold Duress Alert (SHLT-07)" />
    <bpmn:serviceTask id="Task_R0EngageL2LockAndOptionalDualCheckIn" name="Engage Separate L2 Door Lock &amp; Record Optional Ephemeral 2-Occupant Anti-Captivity Check-In (&lt;= 43200 s TTL)" />
    <bpmn:serviceTask id="Task_R0PowerFailureMode" name="On Power Loss: Enforce FAIL_OPEN Default (or FAIL_LOCKED_WITH_ALT_EGRESS Only If Mechanical Alt Egress Verified)" />

    <!-- R1 Branch: Lean Access, Fragmented Peer Enabler, Beta Wi-Fi + Zero Drive & Departure Migration -->
    <bpmn:serviceTask id="Task_R1CheckPeerOrVacancyPolicy" name="R1: Apply Governance Vacancy Policy (Default LOCKED_ON_NON_OCCUPANCY) or Occupied-Unit Peer Enabler (Zero Ostensive Monitors)" />
    <bpmn:serviceTask id="Task_R1ProvisionBetaWifiAndZeroDrive" name="R1 Guest: Provision Scenario Beta Wi-Fi &amp; Issue Scenario Zero Portable Drive + RFID Token" />
    <bpmn:serviceTask id="Task_R1DepartureDataMigrationAndWipe" name="R1 Departure Ritual: Safely Migrate Guest-Generated Data to Personal Device/Cloud, Wipe Drive (&lt;= 50 ms) &amp; Return Drive (SHLT-08)" />

    <bpmn:endEvent id="End_R0R1AccessComplete" name="R0 Safety &amp; Privacy or R1 Hospitality &amp; Drive Return Complete" />

    <bpmn:sequenceFlow id="F1" sourceRef="Start_R0R1AccessEvent" targetRef="Gate_AccessDomain" />
    <bpmn:sequenceFlow id="F2_R0" sourceRef="Gate_AccessDomain" targetRef="Task_R0EngageInfraCutOff" name="R0 Suite" />
    <bpmn:sequenceFlow id="F2_R1" sourceRef="Gate_AccessDomain" targetRef="Task_R1CheckPeerOrVacancyPolicy" name="R1 Shared Space" />
    <bpmn:sequenceFlow id="F3" sourceRef="Task_R0EngageInfraCutOff" targetRef="Gate_R0ThresholdViolation" />
    <bpmn:sequenceFlow id="F4_Violation" sourceRef="Gate_R0ThresholdViolation" targetRef="Task_R0SuppressLockAndAlertOmicron" name="Violation Detected" />
    <bpmn:sequenceFlow id="F4_Clean" sourceRef="Gate_R0ThresholdViolation" targetRef="Task_R0EngageL2LockAndOptionalDualCheckIn" name="Clean Entry" />
    <bpmn:sequenceFlow id="F5" sourceRef="Task_R0EngageL2LockAndOptionalDualCheckIn" targetRef="Task_R0PowerFailureMode" />
    <bpmn:sequenceFlow id="F6" sourceRef="Task_R0PowerFailureMode" targetRef="End_R0R1AccessComplete" />
    <bpmn:sequenceFlow id="F7" sourceRef="Task_R0SuppressLockAndAlertOmicron" targetRef="End_R0R1AccessComplete" />
    <bpmn:sequenceFlow id="F8" sourceRef="Task_R1CheckPeerOrVacancyPolicy" targetRef="Task_R1ProvisionBetaWifiAndZeroDrive" />
    <bpmn:sequenceFlow id="F9" sourceRef="Task_R1ProvisionBetaWifiAndZeroDrive" targetRef="Task_R1DepartureDataMigrationAndWipe" />
    <bpmn:sequenceFlow id="F10" sourceRef="Task_R1DepartureDataMigrationAndWipe" targetRef="End_R0R1AccessComplete" />
  </bpmn:process>
</bpmn:definitions>
```
