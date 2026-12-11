# Module 05: BPMN 2.0 Executable Workflows — Node Lifecycle, Stool-to-Kigumi Timber Lineage & Dual-Assay Forest Apothecary Montages (`SCN-ETA-COPPICE`)

* **Scenario:** Scenario Eta — Regenerative Agroforestry, Rotational Coppice & Botanical Apothecary (`SCN-ETA-COPPICE`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Workflow 1: Autopoietic Node Lifecycle (`EtaAutopoieticLifecycleProcess`)

Orchestrates **Node Genesis (`NodeGenesisIntent`)**, **3-Axis Node Evolution (`NodeEvolutionIntent`)**, and **6-Gate Zero-Clearcut Conservation Decommission (`NodeDecommissionIntent`)** across both coupled domains (`EtaSyntropicCoppiceAndKilnNode` + `EtaForestApothecaryAndMycologyNode`).

```mermaid
flowchart TD
    Start(["Genesis Trigger:<br/>Pathway A (LOCAL_MESH_SEED) or<br/>Pathway B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Cryptographic & Mother-Tree Sanctuary Bootstrap<br/>Mint did:collective:node:eta-syntropic-coppice & eta-forest-apothecary<br/>Pin offline @context urn:cid:bafkreieta33contextv50 & Map Sanctuary Polygons"]
    P2["2. Phenological & Toxicological Gate Verification<br/>Verify motherTreeSanctuaryOverlapCount == 0 & wildForagingQuotaMaxBp <= 2,500 bp<br/>Calibrate Root-Zone Probes (<= 278,150 mK), Solar Kilns & 2-of-2 Apothecary Bench"]
    P3["3. Peer Binding & Pathway 4 Forager/Apothecary Activation<br/>Bind Xi, Alpha, Lambda, Nu, Gamma, Delta, Chi, Zeta, Mu, Beta, Phi, Upsilon peers<br/>Enable AnonymousForagerAndApothecaryPassV50 (R0_GUEST, 0 BCC)"]
    Active["ACTIVE 94%-DORMANT COUPLED OPERATION<br/>Domain A: 7-Strata Syntropic Coppice, Mother-Tree Veto & Solar Kilns (1,200/800 bp)<br/>Domain B: 1-in-4 Ethical Wild-Foraging & 2-of-2 Dual-Assay Forest Apothecary"]
    EvoGate{"Multi-Year Evolution or<br/>Stage II Kiln/Mill Retrofit?"}
    Evo["Execute NodeEvolutionIntent<br/>10,000-Tick Oasis (Layer 1b, 0x01) Canary<br/>Stage II OpenKiln-1200bp & Brushless Electric Sawmill Retrofits (Phi_t -> 0, D_t -> 0 bp)"]
    DecomGate{"Decommission or<br/>CELLULAR_NODE_MERGER?"}
    G1["Gate 1 & 2: Lock All Parcels into Permanent Mother-Tree Sanctuary / RPPN / UCEA<br/>Handover 94%-DORMANT Multi-Decade Stool State Machines to Peered Eta/Phi Guild"]
    G3["Gate 3–6: Complete Solar Kiln & Apothecary Cures (storageVolumeCm3, transportMassMg)<br/>Archive Heirloom Seeds/Mycelium to Iota, Settle 0 BCC & Zeroize Keys (< 100 ms)"]
    End(["Elevated to Permanent Sanctuary / Merged Cleanly with Zero Clear-Cutting"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Yes" --> Evo --> Active
    EvoGate -- "No" --> DecomGate
    DecomGate -- "No" --> Active
    DecomGate -- "Yes" --> G1 --> G3 --> End
```

---

## 2. Workflow 2: Domain A 94%-`DORMANT` Winter Coppice Harvest, Solar Dehumidification Kiln & Stool-to-Kigumi/Tonewood Montage (`EtaCoppiceToKigumiMontageProcess`)

Compiles `HeavyTimberAndCoppiceIntent` / `CoppiceToKigumiAndTonewoodMontageV50` from watershed nutrient return through winter sap dormancy, solar kiln drying, and structural/acoustic fabrication:

```mermaid
sequenceDiagram
    autonumber
    participant ZetaMu as Scenario Zeta / Mu (72h Wetland & Biochar)
    participant EtaA as Domain A: EtaSyntropicCoppiceAndKilnNode
    participant Phi as Scenario Phi (T4_Emeritus_Sage Phenology)
    participant Beta as Scenario Beta (Electric Winch & Trailer)
    participant XiAlphaLambda as Scenario Xi / Alpha / Lambda (Kigumi & Tonewood)

    ZetaMu->>EtaA: 1. Feed 7-Strata Syntropic Root Zone (72h Purified Greywater + Cured Biochar-Struvite)
    Note over EtaA,Phi: 94%-DORMANT Phenological Equilibrium Across 5–25 Year Coppice Regrowth
    EtaA->>Phi: 2. Root-Zone Probe Crosses Winter Sap Dormancy (soilDormancyTempMaxMk <= 278,150 mK)
    Phi->>EtaA: 3. Co-Sign HeavyTimberAndCoppiceIntent (motherTreeSanctuaryOverlap == 0, Growth >= +2,000 bp)
    EtaA->>EtaA: 4. Selective Coppice Cut (<= 650 cBC), Hammer 316L Stainless Stool Tag & Stack in Solar Kiln
    EtaA->>EtaA: 5. Solar-Thermal & Waste-Heat Dehumidification Cure (<= 1,200 bp Structural / <= 800 bp Tonewood)
    EtaA->>Beta: 6. Dispatch Cured MaterialStockLotV50 (storageVolumeCm3: 4200000, transportMassMg: 2940000000)
    Beta->>XiAlphaLambda: 7. Deliver Cured Planks/Beams for Kigumi Joinery (Xi), Furniture (Alpha) & Luthiery (Lambda)
```

---

## 3. Workflow 3: Domain B 1-in-4 Ethical Wild-Foraging ($\le 2{,}500\,\mathrm{bp}$), 2-of-2 Dual-Assay Forest Apothecary & Tannin/Larder Montage (`EtaForestApothecaryMontageProcess`)

Enforces `ForestApothecaryAndTanninMontageV50` across wild stands, mycological log yards, the 2-of-2 wet-lab assay bench, and downstream receiving scenarios (`Gamma`, `Delta`, `Chi`, `Nu`):

```mermaid
flowchart TD
    Forage(["Seasonal Stand Abundance Survey & ForagingQuotaIntent<br/>(Member or Pathway 4 AnonymousForagerAndApothecaryPassV50)"])
    QuotaGate{"Cumulative Harvest<br/><= 2,500 bp (1-in-4)?"}
    Rest["Lock Stand in RESTING_FOR_WILDLIFE (>= 75% Left for Fauna)<br/>Redirect Foragers to Cultivated 7-Strata Agroforestry Alleys"]
    Harvest["Harvest Wild Botanicals / Log-Grown Fungi (storageVolumeCm3, transportMassMg)<br/>Deliver to Domain B Forest Apothecary Wet-Lab Bench"]
    Assay["Execute 2-of-2 Dual-Assay Verification (PharmacopoeiaBatchAttestation)<br/>1. ELISA/HPLC Amatoxin == 0 ng | 2. ICP/XRF Heavy Metals < 100 ppb<br/>Co-Signed by 2 Independent Scenario Kappa T3 Herbalists/Chemists"]
    AssayGate{"amatoxin == 0 ng &<br/>metals < 100 ppb & 2 Sigs?"}
    Quarantine["Tier 3 Hard-Block: Quarantine Contaminated Lot<br/>Route to Scenario Mu High-Temp Destruction & Emit Semantic Diff"]
    FanOut["Fan-Out ForestApothecaryAndTanninMontageV50 Across Receiving Commons:<br/>* Scenario Gamma & Delta: Culinary Mushrooms, Nuts & 90-Day Cocoon Lactation Teas<br/>* Scenario Chi: Standardized Farmácia Viva Phytotherapeutic Precursors<br/>* Scenario Nu: Acacia/Mimosa Bark Vegetable Tannins & Mordant Dyes"]

    Forage --> QuotaGate
    QuotaGate -- "Reached 2,500 bp" --> Rest
    QuotaGate -- "<= 2,500 bp" --> Harvest --> Assay --> AssayGate
    AssayGate -- "Failed" --> Quarantine
    AssayGate -- "Passed (2-of-2)" --> FanOut
```

### Executable BPMN 2.0 XML Fragment (`EtaForestApothecaryMontageProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="EtaForestApothecaryMontageProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_ForagingOrMycologyBatch" name="ForagingQuotaIntent or Mycological Harvest Logged"/>
  <bpmn:serviceTask id="Task_Verify1in4ForagingCeiling" name="Domain B: Verify wildForagingQuotaMaxBp &lt;= 2500 &amp; motherTreeSanctuaryOverlapCount == 0"/>
  <bpmn:serviceTask id="Task_Execute2of2DualAssay" name="Domain B Wet-Lab: Verify amatoxinConcentrationNg == 0, heavyMetalMaxPpb &lt; 100 &amp; dualAssaySignatoriesCount &gt;= 2"/>
  <bpmn:serviceTask id="Task_DistributeApothecaryMontage" name="Execute ForestApothecaryAndTanninMontageV50 (storageVolumeCm3, transportMassMg) to Gamma, Delta, Chi &amp; Nu"/>
  <bpmn:endEvent id="End_ApothecaryBatchReleased" name="Verified Botanical, Mycological &amp; Tannin Lots Delivered"/>

  <bpmn:sequenceFlow id="f1" sourceRef="Start_ForagingOrMycologyBatch" targetRef="Task_Verify1in4ForagingCeiling"/>
  <bpmn:sequenceFlow id="f2" sourceRef="Task_Verify1in4ForagingCeiling" targetRef="Task_Execute2of2DualAssay"/>
  <bpmn:sequenceFlow id="f3" sourceRef="Task_Execute2of2DualAssay" targetRef="Task_DistributeApothecaryMontage"/>
  <bpmn:sequenceFlow id="f4" sourceRef="Task_DistributeApothecaryMontage" targetRef="End_ApothecaryBatchReleased"/>
</bpmn:process>
```

---

## 3. ***Wellspring*** Living Watershed, Greywater Wetland &amp; Aquifer Recharge (`EtaBetaLivingWatershedAndGreywaterWetlandProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_EtaWellspring" targetNamespace="https://schema.collective.org/v5/eta/wellspring">
  <bpmn:process id="EtaBetaLivingWatershedAndGreywaterWetlandProcess" name="Wellspring Living Watershed, 72h Greywater Reed-Bed &amp; Aquifer Recharge" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_EtaWellspring" name="LivingWatershedAquiferAndWetlandIntent Signed (LENS-BETA-ETA-WELLSPRING)"/>
    <bpmn:serviceTask id="Task_ReceiveArtery3Greywater" name="Receive Zero-PFAS Greywater from Scenario Beta Artery 3 &amp; Route to 72h (&gt;= 259200 s) Reed-Bed / Willow / Banana-Circle Wetland"/>
    <bpmn:serviceTask id="Task_RechargeAquiferAndGuardSprings" name="Infiltrate Stormwater via Keyline Swales, Guard Headwater Springs in Mother-Tree Polygons &amp; Verify aquiferRechargeExceedsExtractionVerified==true"/>
    <bpmn:serviceTask id="Task_EnforceRiverFlowFloor" name="Enforce instreamEcologicalFlowFloorBp &gt;= 8000 &amp; waterShutoffOrPrivatizationBanned==true"/>
    <bpmn:endEvent id="End_EtaWellspring" name="Living Watershed &amp; Bioregional Aquifer Balanced"/>
    <bpmn:sequenceFlow id="Flow_EW_1" sourceRef="Start_EtaWellspring" targetRef="Task_ReceiveArtery3Greywater"/>
    <bpmn:sequenceFlow id="Flow_EW_2" sourceRef="Task_ReceiveArtery3Greywater" targetRef="Task_RechargeAquiferAndGuardSprings"/>
    <bpmn:sequenceFlow id="Flow_EW_3" sourceRef="Task_RechargeAquiferAndGuardSprings" targetRef="Task_EnforceRiverFlowFloor"/>
    <bpmn:sequenceFlow id="Flow_EW_4" sourceRef="Task_EnforceRiverFlowFloor" targetRef="End_EtaWellspring"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. ***Stillwater*** Planetary Watershed Healing — Closing *Wellspring* Self-Reliance into Healing the Living Earth (`EtaStillwaterPlanetaryWatershedHealingProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_EtaStillwater" targetNamespace="https://schema.collective.org/v5/eta/stillwater">
  <bpmn:process id="EtaStillwaterPlanetaryWatershedHealingProcess" name="Stillwater Planetary Watershed Healing (Slow-Spread-Sink, Stream Daylighting &amp; Biodiversity Return)" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Stillwater" name="StillwaterPlanetaryWatershedHealingIntent Signed (LENS-ETA-STILLWATER)"/>
    <bpmn:serviceTask id="Task_LinkWellspringSelfRelianceOutward" name="Bridge Beta Wellspring Self-Reliance Outward (wellspringSelfRelianceBridgeVerified==true) &amp; Enforce waterShutoffOrPrivatizationBanned==true"/>
    <bpmn:serviceTask id="Task_SlowSpreadSinkAndDaylightStreams" name="Execute Slow-Spread-Sink Infiltration (&gt;= 7500 bp), Buried-Stream Daylighting, Beaver-Mimicry Marshes &amp; Mu Biochar Soil Sponges"/>
    <bpmn:serviceTask id="Task_VerifyAquiferCoolingAndIotaBiodiversity" name="Verify Net-Positive Aquifer Recharge, &gt;= 3000 mK Microclimate Cooling &amp; Iota Open Benthic/Amphibian Biodiversity Return"/>
    <bpmn:serviceTask id="Task_BindUpstreamDownstreamSolidarity" name="Enforce instreamEcologicalFlowFloorBp &gt;= 8000 &amp; upstreamDownstreamBioregionalSolidarityBound==true"/>
    <bpmn:endEvent id="End_StillwaterHealed" name="Watershed Healed &amp; Living River Basin Restored"/>
    <bpmn:sequenceFlow id="Flow_SW_1" sourceRef="Start_Stillwater" targetRef="Task_LinkWellspringSelfRelianceOutward"/>
    <bpmn:sequenceFlow id="Flow_SW_2" sourceRef="Task_LinkWellspringSelfRelianceOutward" targetRef="Task_SlowSpreadSinkAndDaylightStreams"/>
    <bpmn:sequenceFlow id="Flow_SW_3" sourceRef="Task_SlowSpreadSinkAndDaylightStreams" targetRef="Task_VerifyAquiferCoolingAndIotaBiodiversity"/>
    <bpmn:sequenceFlow id="Flow_SW_4" sourceRef="Task_VerifyAquiferCoolingAndIotaBiodiversity" targetRef="Task_BindUpstreamDownstreamSolidarity"/>
    <bpmn:sequenceFlow id="Flow_SW_5" sourceRef="Task_BindUpstreamDownstreamSolidarity" targetRef="End_StillwaterHealed"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 5. `v3.5` Executable BPMN 2.0 XML Workflow: Dormancy Coppice Kiln, 2-of-2 Apothecary & *Stillwater* Watershed Healing (`EtaCoppiceStillwaterAndDualAssayProcess`)

Compiles `CoppiceDormancyHarvestAndKilnAuditIntent` and `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent` (`CoppiceRotationalYieldAndKilnCureLedgerV50`, `StillwaterWatershedHealingAndSoilSpongeLedgerV50`, `eta:CoppiceStillwaterAndApothecaryShape`)—locking Mother-Tree Sanctuaries, enforcing winter dormancy and solar kiln moisture bounds, gating `1-in-4` wild foraging + 2-of-2 zero-amatoxin assays, and protecting `>= 8,000 bp` instream ecological flow.

```mermaid
flowchart TD
    A["Coppice Harvest, Apothecary or Stillwater Audit Triggered"] --> B{"SHACL &amp; Sanctuary Gate\nmotherTreeSanctuaryOverlapCount == 0\nsoilDormancyTempMaxMk <= 278150"}
    B -- "Sanctuary / Sap Violation" --> C["Hard-Block Cut &amp; Substitute Windfall / Mu Salvage\n(ERR_MOTHER_TREE_SANCTUARY_VETO)"]
    B -- "Pass" --> D{"Foraging <= 2,500 bp AND Dual-Assay Clean\n(amatoxin == 0 ng, metals < 100 ppb)?"}
    D -- "Cap / Toxin Hit" --> E["Flip Patch to RESTING_FOR_WILDLIFE\nOR Quarantine Tainted Biomass to Scenario Mu"]
    D -- "Pass" --> F["Cure Timber in Solar/Theta Kiln (<= 1,200 / 800 bp)\nRelease 2-of-2 Apothecary &amp; Log Stillwater Infiltration (>= 7,500 bp)"]
    F --> G["Verify Instream Ecological Flow >= 8,000 bp &amp; Return to 94% DORMANT"]
```

```xml
<bpmn:process id="EtaCoppiceStillwaterAndDualAssayProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_EtaCoppiceOrStillwater" name="Receive CoppiceDormancyHarvestAndKilnAuditIntent or StillwaterSpongeInfiltrationAndApothecaryReleaseIntent"/>
  <bpmn:serviceTask id="Task_ValidateEtaShaclAndSanctuary" name="Validate eta:CoppiceStillwaterAndApothecaryShape: motherTreeSanctuaryOverlapCount == 0, soilDormancyTempMaxMk &lt;= 278150, basalAreaNetGrowthMinBp &gt;= 2000 &amp; waterShutoffOrPrivatizationBanned == true"/>
  <bpmn:exclusiveGateway id="Gw_ForagingAndAssayGate" name="Foraging &lt;= 2,500 bp, Dual-Assay &gt;= 2 &amp; Amatoxin == 0 ng?"/>
  <bpmn:serviceTask id="Task_RestPatchOrQuarantine" name="Set Wild Patch to RESTING_FOR_WILDLIFE OR Divert Tainted Biomass to Scenario Mu Phytomining Quarantine (ERR_FORAGING_CAP_OR_TOXIN_VETO)"/>
  <bpmn:serviceTask id="Task_SolarKilnAndApothecaryRelease" name="Cure Coppice Timber to &lt;= 1,200 bp / 800 bp (Solar + Theta Heat), Release 2-of-2 Apothecary &amp; Stamp Stainless Log Lineage Tags"/>
  <bpmn:serviceTask id="Task_VerifyStillwaterFlowAndDormant" name="Audit Stillwater Infiltration &gt;= 7,500 bp, Cooling &gt;= 3,000 mK &amp; Instream Flow &gt;= 8,000 bp; Return Workflow to 94% Silent DORMANT"/>
  <bpmn:endEvent id="End_WatershedAndForestRegenerated" name="Timber/Apothecary Certified &amp; Watershed Sponge Healing Active"/>
  <bpmn:sequenceFlow id="Flow_E1" sourceRef="Start_EtaCoppiceOrStillwater" targetRef="Task_ValidateEtaShaclAndSanctuary"/>
  <bpmn:sequenceFlow id="Flow_E2" sourceRef="Task_ValidateEtaShaclAndSanctuary" targetRef="Gw_ForagingAndAssayGate"/>
  <bpmn:sequenceFlow id="Flow_E3_Block" sourceRef="Gw_ForagingAndAssayGate" targetRef="Task_RestPatchOrQuarantine"/>
  <bpmn:sequenceFlow id="Flow_E4_Pass" sourceRef="Gw_ForagingAndAssayGate" targetRef="Task_SolarKilnAndApothecaryRelease"/>
  <bpmn:sequenceFlow id="Flow_E5_EndA" sourceRef="Task_RestPatchOrQuarantine" targetRef="End_WatershedAndForestRegenerated"/>
  <bpmn:sequenceFlow id="Flow_E6_Flow" sourceRef="Task_SolarKilnAndApothecaryRelease" targetRef="Task_VerifyStillwaterFlowAndDormant"/>
  <bpmn:sequenceFlow id="Flow_E7_EndB" sourceRef="Task_VerifyStillwaterFlowAndDormant" targetRef="End_WatershedAndForestRegenerated"/>
</bpmn:process>
```
