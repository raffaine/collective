# Module 05: Executable BPMN 2.0 Workflows, Sub-16ms Black-Start Islanding, Open-Hearth Refuge & Cross-Scenario Montages — Scenario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scenario:** Scenario Upsilon — Ecological Shock Buffering, Black-Start Microgrids & Open-Hearth Refuge (`SCN-UPSILON-SHOCK`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/05_bpmn_workflows.md](../bra/detailed/05_bpmn_workflows.md)

---

## 1. Domain A & Domain B Operational Workflow, Sub-16ms Islanding, 5-Tier Shedding & 72-Hour Sunset State Machine

The diagram below specifies the coupled execution of **Domain A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)** and **Domain B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)**, enforcing `< 16 ms` solid-state islanding, deterministic 5-tier load shedding, Zero-ID Open-Hearth Neighbor Refuge hospitality, `< 30 min` elder/infant welfare checks, and the hard 72-hour ($259{,}200\,\mathrm{s}$) monotonic hardware sunset:

```mermaid
stateDiagram-v2
    [*] --> DetectGridOrClimateShock
    state "Domain A: UpsilonSub16msBlackStartAndWatershedSpongeNode" as DomainA {
        DetectGridOrClimateShock: L2 Grid-Frequency Fault OR Flood / Wildfire Smoke Dome Detected\nTrip Solid-State IEEE 1547 Islanding Breaker in <= 16 ms (islandingBreakerTripMaxMs <= 16)
        FiveTierLoadShedding: Shed Tiers 3..5 (Theta Induction, Alpha CNC, Zero Build Clusters)\nLock Tier 1 (Chi 2..4°C Cold Chain, HEPA Positive-Pressure Air, Water) & Tier 2 (Gamma Soup, Phi/Delta Thermal)\nVerify >= 259,200 s (72h) Autonomy & >= 8,000 bp Instream Eco Flow
        ZeroMwEInkAndLoRaMesh: Activate 0 mW 1-Bit Bistable E-Ink Consoles & 14-Day 915 MHz LoRa Reticulum Pagers
        DetectGridOrClimateShock --> FiveTierLoadShedding
        FiveTierLoadShedding --> ZeroMwEInkAndLoRaMesh
    }

    state "Domain B: UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode" as DomainB {
        OpenHearthNeighborRefuge: Open HEPA Hall, Hot Scenario Gamma Soup & Scenario Chi First Aid to All Neighbors\n(openHearthNeighborRefugeFeeUj == 0; Zero ID; R0 Resident Bedrooms Latched)
        ElderAndInfantWelfareChecks: Dispatch Stewards to Physically Check Scenario Phi Elders & Scenario Delta Infants\nWithin <= 1,800 s (30 Minutes)
        Hard72hSunsetAndJubilee: Monotonic Hardware Clock Enforces <= 259,200 s (72h) Sunset (martialLawCivicSuspensionBanned == true)\nRatify ShockVerifiedJubileeRatification (Reset Damaged Sister-Node BCC Deficit to 0 uJ)
        OpenHearthNeighborRefuge --> ElderAndInfantWelfareChecks
        ElderAndInfantWelfareChecks --> Hard72hSunsetAndJubilee
    }
```

---

## 2. Three-Tier Layer 4 BPMN Adaptation Cascade (Oasis 10,000-Tick Verified)

When compound multi-day shocks or battery depletion occur during execution in `UpsilonSub16msBlackStartAndWatershedSpongeNode` or `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`, `col-curationd` applies the **3-Tier Layer 4 BPMN Adaptation Cascade**:

| Cascade Tier | Trigger Condition in Scenario Upsilon | Deterministic Layer 4 Adaptation Behavior |
| :--- | :--- | :--- |
| **Tier 1: Automatic SI Parameter Scaling** | Outdoor wildfire smoke PM2.5 exceeds `250 ug/m3` or battery `SoC_bp` drops below `4,500 bp` ($45\%$) on Day 3 of a winter blizzard. | Automatically increases MERV-16/HEPA positive-pressure damper differential (`Pa`) to keep indoor PM2.5 `< 10 ug/m3`, and duty-cycles Tier 2 corridor heating while locking Tier 1 `Scenario Chi` `[275,150, 277,150] mK` cold chains at $100\%$. |
| **Tier 2: Governed Macro-Subprocess Substitution** | A sister node suffers verified flood/fire damage (`MicrogridIslandingAndLandscapeAttestation`), or local Tier 1 battery autonomy drops toward `24 hours` during an extended regional blackout. | Substitutes pre-ratified BPMN macro-subprocess: (a) ratifies `ShockVerifiedJubileeRatification` resetting the damaged sister node's `BCC` deficit to `0 uJ` and charters an auto-dissolving `Scenario Pi`/`Xi` reconstruction swarm (`storageVolumeCm3`, `transportMassMg`); (b) dispatches a `Scenario Beta` mobile V2G battery trailer from an unaffected upland node. |
| **Tier 3: Constitutional True-Constraint Hard-Block** | Attempt to extend emergency triage delegations past `259,200 s` (72 hours) without assembly re-ratification (`ERR_72H_EMERGENCY_SUNSET_EXPIRED`), suspend the $B=1$ civic floor or requisition $R_0$ private quarters (`ERR_MARTIAL_LAW_OR_R0_REQUISITION_BANNED`), charge money/tokens at the Open-Hearth Neighbor Refuge (`ERR_DISASTER_REFUGE_MONETIZATION_VETO`), deploy anticoagulant rodenticides or lethal wildlife traps (`ERR_LETHAL_WILDLIFE_POISON_OR_TRAP_VETO`), shut off outer wildlife watering oases during a drought (`ERR_WILDLIFE_OASIS_DEPRIVATION_BLOCKED`), or draw stream water below `8,000 bp` (`ERR_INSTREAM_ECO_FLOW_BREACH`). | **Immediate hard-block.** Monotonic hardware clock reverts emergency permissions to peacetime rules at $t = 259{,}200\,\mathrm{s}$, refuge doors remain unconditionally free (`0 uJ`), poison/trap intents are rejected, and intake pumps lock to protect the watershed and wildlife oases. |

---

## 3. Cross-Scenario Montage BPMN Orchestrations

### 3.1 Montage 1: `Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50` (`< 16 ms` Islanding & 5-Tier Shedding $\to$ `Epsilon` Open-Hearth Portal + `Gamma` Hot Soup + `Chi` First Aid $\to$ `< 30 min` `Phi`/`Delta` Welfare Checks)

```mermaid
flowchart TD
    GridFault["Upsilon Domain A (UpsilonSub16msBlackStartAndWatershedSpongeNode)\nTrips Solid-State Islanding Breaker in 11 ms (<= 16 ms) & Executes 5-Tier Contention Load Shedding\n(Preserves Chi 2..4°C Cold Chain, HEPA Clean Air & Gamma Soup Stockpots for >= 72 Hours)"]
    OpenHearth["Upsilon Domain B (UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode) + Scenario Epsilon Portal\nSwitches Street Vestibule to Zero-ID Open-Hearth Neighbor Refuge (0 uJ / $0 Charged)\n+ Scenario Gamma 200 L Hot Soup & Scenario Chi First Aid (storageVolumeCm3, transportMassMg)"]
    WelfareChecks["14-Day LoRa Reticulum Mesh Dispatches Block Stewards\n100% of Scenario Phi Elders & Scenario Delta Infants Physically Checked in <= 1,800 s (30 Min)"]
    HardwareSunset["Monotonic Hardware Clock Enforces Hard 259,200 s (72-Hour) Anti-Authoritarian Sunset\n(B = 1 Civic Floor Intact; R0 Private Bedrooms Latched)"]

    GridFault --> OpenHearth --> WelfareChecks --> HardwareSunset
```

### 3.2 Montage 2: `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50` (`Mu` Biochar + `Eta` Keyline Sponge & Firebreak $\to$ L2 Shock Proof $\to$ `BCC` Jubilee Reset to `0 uJ` $\to$ `Pi`/`Xi`/`Beta` Auto-Dissolving Reconstruction Swarm)

```mermaid
flowchart TD
    KeylineBuffer["Scenario Mu (mu_extraction) Terra Preta Biochar + Scenario Eta (eta_coppice) Keyline Sponge Swales\n& Irrigated Deciduous Firebreaks Buffer Storm Runoff While Preserving >= 8,000 bp Instream Eco Flow"]
    L2DamageProof["Layer 2 Hardware Telemetry (MicrogridIslandingAndLandscapeAttestation)\nVerifies Asymmetric Flood/Wind Damage at Sister Node (did:col:eta:east-ridge-coppice-node-04)"]
    CommonsJubilee["Upsilon Domain B Ratifies ShockVerifiedJubileeRatification\nForgives Damaged Sister Node's Bilateral BCC Deficit Back to 0 uJ"]
    RebuildSwarm["Scenario Pi (pi_guild) Charters Auto-Dissolving Ephemeral Reconstruction Swarm (autoDissolveOnCompletion: true)\nwith Scenario Xi Kigumi Timber & Scenario Beta Mobile Microgrid Trailers (storageVolumeCm3, transportMassMg)"]

    KeylineBuffer --> L2DamageProof --> CommonsJubilee --> RebuildSwarm
```

---

## 4. Autopoietic Node Lifecycle BPMN Workflow (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nPathway A: LOCAL_MESH_SEED (Three Sovereign Libraries)\nPathway B: LEGACY_BEACON_BOOTSTRAP (Suburban Block / NUDEC HTML5 -> DIN Appliance)\n+ Pathway 4 R0_GUEST Unconditional Open-Hearth Disaster Refuge from Tick 0"]
    E["NodeEvolutionIntent\nScale (Delta N_s, Delta N_p) + 5-Pillar Fitness F_node in [0, 10,000 bp]\n+ Stage I -> II -> III Zero-Stat Liberation (10,000-Tick Oasis Canary)"]
    D["NodeDecommissionIntent (6-Gate Clean Termination)\n1. Active Refuge & Elder-Check Handover | 2. 0 Residual Emergency Powers\n3. Zero-Waste Battery/HEPA/Larder Endowment | 4. Three Libraries & BBS+ | 5. L3=0 | 6. <100ms KMS"]
    G --> E --> D
```

---

## 5. Montage 3 Executable BPMN 2.0 XML Workflow: *Refuge* Grid-Down Mutual Aid, Companion-Animal Evacuation Parity & Anti-Rumor Field Coordination (`UpsilonRefugeGridDownMutualAidProcess`)

Compiles `RefugeGridDownMutualAidIntent` (`RefugeGridDownMutualAidAndClimateShockMontageV50`, `LENS-UPSILON-REFUGE`, `/l6/upsilon/refuge`) across **Scenario Upsilon**, **Scenario Beta**, **Scenario Chi**, **Scenario Gamma**, **Scenario Zeta**, and **Scenario Psi**—withstanding multi-day floods, urban storm blackouts, winter ice storms (*verglas*), and heat domes with zero cellular/cloud dependency and a hard monotonic 72-hour sunset:

```xml
<bpmn:process id="UpsilonRefugeGridDownMutualAidProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_RefugeShockDetected" name="Grid Collapse, Flood, Ice Storm, Smoke Plume or Heat Dome Detected (RefugeGridDownMutualAidIntent)"/>
  <bpmn:serviceTask id="Task_Sub16msIslandAndWakeRefuge" name="Upsilon Domain A: Trip IEEE 1547 Islanding Breaker (&lt;= 16 ms), Lock Tier 1/2 Power &amp; Wake 0-mW E-Ink + LoRa Reticulum (zeroCloudOrCellularDependencyVerified == true)"/>
  <bpmn:parallelGateway id="Fork_GridDownMutualAid" name="Launch Street-Side Captive Board, 30-Min Welfare Sweep &amp; Open-Hearth Mutual Aid"/>
  <bpmn:serviceTask id="Task_BetaStreetCaptiveBoardAndDtn" name="Beta &amp; Upsilon: Broadcast Street-Side R0_GUEST Captive Refuge Board (0 uJ) &amp; Run Bike/Raft DTN Relays (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_30MinMedicalElderAnimalSweep" name="Chi, Beta, Phi &amp; Delta: Complete &lt;= 1,800 s Welfare Sweep for Oxygen/Insulin Cold Chain (275,150..277,150 mK), Elders, Infants &amp; Companion-Animal Evacuation Parity"/>
  <bpmn:serviceTask id="Task_GammaSoupZetaRefugeAndPsiFacts" name="Gamma, Zeta &amp; Psi: Serve Free Hot Soup, Open HEPA + Voluntary Porchlight Surge Beds, Pin Signed Anti-Rumor Field Facts &amp; Run Non-Ostensive Lantern Walks"/>
  <bpmn:parallelGateway id="Join_GridDownMutualAid" name="All Grid-Down Mutual Aid Loops Active"/>
  <bpmn:serviceTask id="Task_Enforce72hHardwareSunsetAndJubilee" name="Upsilon Domain B: Enforce Hard 259,200 s (72h) Monotonic Sunset (martialLawOrCivicRightsSuspensionBanned == true) &amp; Trigger ShockVerifiedJubileeRatification"/>
  <bpmn:endEvent id="End_PeacetimeRestored" name="Peacetime Governance Restored &amp; Damaged Sister-Node BCC Deficits Reset to 0 uJ"/>
</bpmn:process>
```
