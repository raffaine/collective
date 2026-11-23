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
<bpmn:process id="ZetaThermodynamicBathhouseProcess" isExecutable="true">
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
