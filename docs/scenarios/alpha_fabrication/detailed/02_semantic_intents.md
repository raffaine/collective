# Module 02: Zero-Float Semantic Intents, 5-Pillar Fitness Equation & Stage 4 Read-Backs (`SCN-ALPHA-FAB`)

* **Scenario:** Scenario Alpha — Convivial Fabrication, Parametric Blueprints, Lifecycle Repair & The Tool Library (`SCN-ALPHA-FAB`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Canonical Lifecycle & Domain Intent Matrix (`floats == []`)

Every intent in Scenario Alpha crosses the Layer 6 boundary (`col-gatewayd` $\to$ `col-commonsd`) as a closed-world JSON-LD document (`@vocab: null`) using 64-bit integer SI units (`um`, `mW`, `cB`, `ng_m3`, `ug_rms`, `J`, `s`, `bp`).

| Intent Type | Domain Scope | Primary Trigger & Invariant |
| :--- | :--- | :--- |
| **`NodeGenesisIntent`** | Dual-Domain (`AlphaFabShopNode` + `AlphaToolLibraryNode`) | Spawns a Workshop & Tool Library node via local Wave A/B mesh seeding (`LOCAL_MESH_SEED`) or a standalone Genesis Beacon (`LEGACY_BEACON_BOOTSTRAP`), binding the Enveloping Node boundary lease (`EnvelopingBoundaryLeaseV50`) and initializing the `1,500 bp` Pathway 4 $R_0$ Material Stock Reserve. |
| **`NodeEvolutionIntent`** | Dual-Domain | Upgrades scale ($\Delta N_s, \Delta N_p$), executes **Stage II Right-to-Repair Hybrid Retrofits** (`ProofOfStewardshipRetrofitRecordV50`), or installs **Stage III Native Open-Spec Machines** after passing a 10,000-tick Oasis (`Layer 1b`, `0x01`) canary and improving or bounding the 5-pillar fitness score $\mathcal{F}_{\mathrm{alpha}}$. |
| **`NodeDecommissionIntent`** | Dual-Domain | Executes the 6-Gate Zero-E-Waste & Custody-Safe Termination Sequence (`GRACEFUL_SUNSET` or `CELLULAR_NODE_MERGER`). |
| **`OntologyLifecycleIntent`** | Dual-Domain / Sovereign Libraries | Proposes, localizes, validates in Oasis, ratifies under $V_i(t) = 1 + R_i(t)$ + Commons Ethical Design Veto, or decompiles a Layer 2/4 **Tier 3 True-Constraint Hard-Block** into a Layer 6 **Semantic Diff**. |
| **`ArtifactFabricationIntent`** | Domain A (`AlphaFabShopNode`) | Instantiates a parametric `BlueprintSpecification`, resolves its recursive `FunctionalBOM` against local salvaged stock, sister-node treaties, and bounded Layer 7 leaf imports, and schedules workcell execution. |
| **`LifecycleRepairIntent`** | Domain A + Domain B (Repair Café & Pathway 4 `R0_GUEST`) | Triages a failed durable artifact (or non-member crisis mobility/shelter item under `AnonymousRepairSanctuaryTicketV50`), prints/mills replacement parts, and appends an empirical `collective:thermodynamicProof` durability record. |
| **`ToolCustodyLeaseIntent`** | Domain B (`AlphaToolLibraryNode`) | Checks out or returns a portable tool under an unlinkable `BBS+` safety presentation and time-bounded cryptographic custody commitment (`ToolCustodyLeaseV50`). |
| **`PersonalSlotIntent`** | Domain A + Domain B ($R_0$ Off-Peak Creative Access) | Books an off-peak workcell slot for personal creative fabrication in $R_0$, enforcing `ZERO_ARTIFACT_TELEMETRY_R0` (recording only spindle exergy `J` and discrete tool wear). |

---

## 2. The 5-Pillar 64-Bit Integer Node Fitness Equation ($\mathcal{F}_{\mathrm{alpha}}$)

To evaluate whether a proposed evolution (`NodeEvolutionIntent`) or import-substitution step genuinely improves the workshop and tool library for its members and neighbors, `col-councild` computes the deterministic 64-bit integer basis-point fitness score $\mathcal{F}_{\mathrm{alpha}} \in [0, 10{,}000\,\mathrm{bp}]$:

$$\mathcal{F}_{\mathrm{alpha}} = \frac{2500 \cdot S_{\mathrm{tol}} + 2000 \cdot S_{\mathrm{tool}} + 2000 \cdot S_{\mathrm{circ}} + 2000 \cdot S_{\mathrm{safety}} + 1500 \cdot S_{\mathrm{sanc}}}{10000}$$

| Pillar Variable | Weight (`bp`) | 64-Bit Integer Formula & Physical Meaning |
| :--- | :--- | :--- |
| **$S_{\mathrm{tol}}$ (Dimensional & Thermodynamic Fidelity)** | `2500 bp` | $S_{\mathrm{tol}} = \min\!\left(10000,\; \frac{10000 \cdot N_{\mathrm{pass\_metrology}}}{N_{\mathrm{total\_artifacts}}}\right) - P_{\mathrm{exergy\_overrun\_bp}}$. Measures the fraction of fabricated and repaired artifacts passing Metrology Gate dimensional tolerances (`um`) within the blueprint's predicted embodied exergy budget (`exergyBudgetUj`). |
| **$S_{\mathrm{tool}}$ (Tool Library Custody & Fleet Availability)** | `2000 bp` | $S_{\mathrm{tool}} = \frac{5000 \cdot N_{\mathrm{tools\_ready}}}{N_{\mathrm{tools\_catalog}}} + \frac{5000 \cdot N_{\mathrm{on\_time\_custody}}}{N_{\mathrm{total\_leases}}}$. Measures ready-to-borrow portable tool availability in Domain B plus predictive Stage III bearing maintenance uptime (**Zero-Stat Liberation**) in Domain A. |
| **$S_{\mathrm{circ}}$ (Circular Material & Retrofit Autarky)** | `2000 bp` | $S_{\mathrm{circ}} = \frac{6000 \cdot M_{\mathrm{salvaged\_mg}}}{M_{\mathrm{total\_stock\_mg}}} + \frac{4000 \cdot N_{\mathrm{stage2\_3\_machines}}}{N_{\mathrm{total\_machines}}}$. Measures the mass ratio (`mg`) of salvaged/disassembled `fBOM` stock to total stock consumed, combined with the fraction of workshop machines liberated into Stage II Right-to-Repair Hybrid Retrofits or Stage III Open-Spec hardware ($10{,}000 - D_t$). |
| **$S_{\mathrm{safety}}$ (Zero-Harm Interlock & Ergonomic Integrity)** | `2000 bp` | $S_{\mathrm{safety}} = 10000 - P_{\mathrm{interlock\_fault\_bp}} - P_{\mathrm{acoustic\_particulate\_breach\_bp}} - P_{\mathrm{sigma\_burnout\_bp}}$. Measures `< 5 ms` E-Stop readiness, zero uncredentialed tool activations, compliance with `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `ng/m^3`), and `Scenario Sigma` steward load distribution ($\le 4{,}000\,\mathrm{bp}$ per steward). |
| **$S_{\mathrm{sanc}}$ ($R_0$ Creative Privacy & Pathway 4 Repair Sanctuary)** | `1500 bp` | $S_{\mathrm{sanc}} = \frac{5000 \cdot N_{\mathrm{sanctuary\_repairs\_under\_4h}}}{N_{\mathrm{sanctuary\_requests}}} + \frac{5000 \cdot N_{\mathrm{r0\_personal\_slots\_fulfilled}}}{N_{\mathrm{r0\_personal\_slots\_requested}}}$. Measures responsiveness to walk-in `R0_GUEST` crisis mobility/shelter repairs and availability of zero-telemetry off-peak `PersonalSlotIntent` creative hours. |

---

## 3. Concrete Zero-Float JSON-LD Intent Payloads & Stage 4 Read-Backs

### 3.1 `NodeGenesisIntent` (Dual-Domain Workshop & Tool Library Genesis + Pathway 4 Crisis Repair Sanctuary)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000101",
  "type": "NodeGenesisIntent",
  "scenarioId": "SCN-ALPHA-FAB",
  "genesisPathway": "LOCAL_MESH_SEED",
  "parentWaveANodeDid": "did:collective:node:tau-commons:cascadia-01",
  "peeredGammaNodeDid": "did:collective:node:gamma-hearth:cascadia-01",
  "domainAWorkshopConfig": {
    "type": "AlphaFabShopNode",
    "nodeDid": "did:collective:node:alpha-fab-shop:cascadia-bay-01",
    "facilityStage": "STAGE_2_NEIGHBORHOOD_GUILD_SHOP",
    "initialStewardCountNs": 4,
    "workcellsInstalled": [
      {
        "cellId": "cell-cnc-gantry-01",
        "hardwareStage": "STAGE_II_RISCV_LINUXCNC_RETROFIT",
        "workEnvelopeXUm": 1220000,
        "workEnvelopeYUm": 2440000,
        "workEnvelopeZUm": 200000,
        "repeatabilityToleranceUm": 25,
        "spindlePowerPeakMw": 2200000
      },
      {
        "cellId": "cell-retrofit-bench-01",
        "hardwareStage": "STAGE_III_NATIVE_OPEN_SPEC",
        "capabilityClass": "RIGHT_TO_REPAIR_PCB_AND_HARMONIC_KIT_ASSEMBLY",
        "spindlePowerPeakMw": 450000
      }
    ]
  },
  "domainBToolLibraryConfig": {
    "type": "AlphaToolLibraryNode",
    "nodeDid": "did:collective:node:alpha-tool-lib:cascadia-crib-01",
    "servedCommunityCircleNp": 180,
    "initialCatalogedToolsCount": 145,
    "r0MaterialStockReserveShareBp": 1500,
    "pathway4CrisisRepairSanctuaryEnabled": true,
    "offPeakPersonalSlotZeroTelemetry": true
  },
  "envelopingBoundaryLease": {
    "leaseId": "urn:lease:enveloping:industrial-bay-04",
    "daytimeAcousticCeilingCb": 8500,
    "eveningAcousticCeilingCb": 5000,
    "nightCurfewAcousticCeilingCb": 3800,
    "electricalFeederPeakMw": 4500000,
    "particulateCeilingNgM3": 50000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Spawning Scenario Alpha Dual-Domain Node: Domain A Workshop (`did:collective:node:alpha-fab-shop:cascadia-bay-01`, Stage 2 Guild Shop, 4 stewards, 1220x2440x200 mm Stage II LinuxCNC Router + Stage III Right-to-Repair Retrofit Bench) coupled with Domain B Tool Library & Repair Café (`did:collective:node:alpha-tool-lib:cascadia-crib-01`, 145 cataloged tools serving 180 neighbors). Bound to Enveloping Node Lease `industrial-bay-04` (85.0 dBA day / 50.0 dBA evening / 38.0 dBA night; 4.50 kW peak feeder; 50 ug/m^3 dust ceiling). Pathway 4 Non-Member Crisis Repair Sanctuary is ACTIVE with 15.00% (1,500 bp) R0 Material Stock Reserve and 0-telemetry off-peak PersonalSlotIntent protection."*

---

### 3.2 `NodeEvolutionIntent` (Stage II$\to$III Zero-Stat Liberation & 3-Phase Envelope Expansion)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000102",
  "type": "NodeEvolutionIntent",
  "targetNodeDid": "did:collective:node:alpha-fab-shop:cascadia-bay-01",
  "coupledToolLibraryDid": "did:collective:node:alpha-tool-lib:cascadia-crib-01",
  "evolutionAxes": [
    "SCALE_AND_ENVELOPE_UPGRADE",
    "FITNESS_OPTIMIZATION",
    "LAYER7_DEPENDENCY_REDUCTION_STAGE_III"
  ],
  "scaleDelta": {
    "stewardCountBeforeNs": 4,
    "stewardCountAfterNs": 8,
    "toolLibraryCatalogBefore": 145,
    "toolLibraryCatalogAfter": 260,
    "newElectricalFeederPeakMw": 9000000,
    "newAcousticBaffleAttenuationCb": 1200
  },
  "hardwareFleetProgression": {
    "stage1ScavengedMachinesRemaining": 0,
    "stage2HybridRetrofitsCompleted": 6,
    "stage3NativeOpenSpecMachinesInstalled": 4,
    "continuousHarmonicBearingThresholdUgRms": 1500000,
    "predictiveBearingSwapIntervalTargetS": 300
  },
  "fitnessProjectionBp": {
    "oasisCanaryTicksSimulated": 10000,
    "fitnessBeforeBp": 8120,
    "fitnessAfterBp": 9340,
    "pillarBreakdownAfterBp": {
      "sTolDimensionalFidelityBp": 9500,
      "sToolLibraryAvailabilityBp": 9400,
      "sCircMaterialAndRetrofitAutarkyBp": 9100,
      "sSafetyInterlockAndErgonomicsBp": 9600,
      "sSancPrivacyAndCrisisRepairBp": 8950
    },
    "layer7DependencyBeforeBp": 2400,
    "layer7DependencyAfterBp": 850
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Evolving Scenario Alpha Node (`cascadia-bay-01` + `cascadia-crib-01`) after 10,000-tick Oasis rehearsal: expanding steward core from 4 to 8, growing Tool Library catalog from 145 to 260 tools, and upgrading electrical feeder lease to 9.00 kW with +12.0 dBA acoustic baffling. Eliminating all remaining Stage I DRM machines (6 Stage II Hybrid Retrofits + 4 Stage III Native Open-Spec machines online with continuous harmonic bearing telemetry at 1.50 g_rms threshold for 5-minute predictive swaps). Node Fitness F_alpha improves from 81.20% (8,120 bp) to 93.40% (9,340 bp) while Layer 7 dependency D_t drops from 24.00% (2,400 bp) to 8.50% (850 bp)."*

---

### 3.3 `LifecycleRepairIntent` (Pathway 4 Non-Member Crisis Mobility Repair — `R0_GUEST`)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000103",
  "type": "LifecycleRepairIntent",
  "intakeMode": "PATHWAY_4_R0_GUEST_REPAIR_SANCTUARY",
  "sanctuaryTicket": {
    "type": "AnonymousRepairSanctuaryTicketV50",
    "ticketId": "urn:collective:ephemeral:alpha-repair-sanctuary:99f2a10c",
    "reputationFloorRequiredBp": 0,
    "bccChargeAmount": 0,
    "identityLoggingMode": "ZERO_ID_BLIND_NONCE"
  },
  "failedArtifactClass": "MOBILITY_WHEELCHAIR_CASTER_FORK_AND_BEARING",
  "diagnosticSummary": "Fractured cast-aluminum front caster fork and seized 608ZZ bearing on walk-in guest wheelchair.",
  "parametricReplacementBlueprintCid": "urn:cid:bafkreiwheelchairforkm8modularv50",
  "EdgeLocalizedDimensions": {
    "axleBoltDiameterUm": 8000,
    "bearingBoreDiameterUm": 8000,
    "bearingOuterDiameterUm": 22000,
    "forkStemDiameterUm": 12700,
    "interferenceFitToleranceUm": -15
  },
  "materialSource": "R0_SALVAGED_FBOM_STOCK_RESERVE",
  "salvagedStockBatchId": "urn:stock:6061-t6-bar-salvage-042",
  "estimatedExergyBudgetJ": 420000,
  "targetCompletionLatencyS": 3600
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Pathway 4 Crisis Repair Sanctuary Intake (`ticket: 99f2a10c`, zero-ID `R0_GUEST`, 0 BCC charge): Repairing fractured wheelchair front caster fork and seized 608ZZ bearing. Machining modular replacement fork (`bafkreiwheelchairforkm8modularv50`) from salvaged 6061-T6 aluminum bar (`salvage-042`, drawn from R0 Material Stock Reserve) with 12.700 mm stem (`1/2 inch` localized), 8.000 mm axle bore, and 22.000 mm bearing pocket (-15 um press fit). Exergy budget: 420 kJ; target completion within 60 minutes."*

---

### 3.4 `PersonalSlotIntent` (Inviolable $R_0$ Off-Peak Creative Access with Zero Telemetry)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000104",
  "type": "PersonalSlotIntent",
  "targetWorkcellId": "cell-cnc-gantry-01",
  "capabilityProofPresentation": "urn:bbs:proof:tier2-solo-operator-unlinkable-8831",
  "slotWindowStartEpochS": 1795312800,
  "slotWindowDurationS": 7200,
  "telemetryMode": "ZERO_ARTIFACT_TELEMETRY_R0",
  "blueprintLoggingEnabled": false,
  "cameraAndMicrophoneHardwareRelay": "PHYSICALLY_OPEN_CIRCUIT",
  "boundedResourceAccountingOnly": {
    "maxSpindlePowerPeakMw": 2200000,
    "maxAcousticCeilingCb": 5000,
    "maxExergyAllowanceJ": 3600000,
    "discreteSpindleWearTicksCharged": 120
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Booking 2-hour off-peak R0 Personal Creative Slot on `cell-cnc-gantry-01` via unlinkable Tier 2 capability proof (`8831`). Privacy Mode: `ZERO_ARTIFACT_TELEMETRY_R0` — G-code buffers, blueprint files, and workpiece dimensions are erased from RAM on session exit, and shop cameras/microphones are physically open-circuited. Accounting records strictly aggregate exergy (<= 3.60 MJ), evening acoustic ceiling (<= 50.0 dBA), and 120 discrete spindle wear ticks."*

---

### 3.5 `NodeDecommissionIntent` (6-Gate Zero-E-Waste & Custody-Safe Termination)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000105",
  "type": "NodeDecommissionIntent",
  "targetNodeDid": "did:collective:node:alpha-fab-shop:cascadia-bay-01",
  "coupledToolLibraryDid": "did:collective:node:alpha-tool-lib:cascadia-crib-01",
  "decommissionMode": "CELLULAR_NODE_MERGER",
  "successorGuildNodeDid": "did:collective:node:alpha-fab-shop:cascadia-campus-02",
  "sixGateChecklist": {
    "gate1ActiveToolCustodyRecalledCount": 145,
    "gate1OpenSanctuaryRepairsTransferred": 0,
    "gate2MachinesAndToolsEndowedCount": 155,
    "gate2SalvagedFbomStockTransferredMg": 840000000,
    "gate2ZeroEWasteCertified": true,
    "gate3BlueprintsAndCalibrationPinnedCid": "urn:cid:bafybeialphaarchivev50",
    "gate4Layer3BccNetBalance": 0,
    "gate5EnvelopingLeaseReleasedId": "urn:lease:enveloping:industrial-bay-04",
    "gate6Layer7AccountsTerminated": true,
    "gate6KmsZeroizationLatencyMs": 42
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing 6-Gate Cellular Node Merger for `cascadia-bay-01` + `cascadia-crib-01` into `cascadia-campus-02`: All 145 portable tools recalled; 155 machines/tools and 840.0 kg of graded fBOM stock transferred under zero-e-waste endowment receipts; all local blueprints and kinematic calibration matrices pinned to Sovereign Libraries (`bafybeialphaarchivev50`); Layer 3 BCC ledger settled to 0; Enveloping Node lease `industrial-bay-04` released safely; Layer 7 vendor tunnels closed (Phi_t = 0); local `col-kmsd` enclave keys zeroized in 42 ms."*

---

### 3.6 `OntologyLifecycleIntent` (Upward Substrate Drift Decompilation $\to$ Semantic Diff)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000106",
  "type": "OntologyLifecycleIntent",
  "lifecycleStage": "STAGE_5_SUBSTRATE_DRIFT_SEMANTIC_DIFF",
  "sourceBlueprintCid": "urn:cid:bafkreikigumibeamjointv50",
  "triggeringConstraint": "TIER_3_TRUE_CONSTRAINT_HARD_BLOCK",
  "workcellTelemetrySnapshot": {
    "workcellId": "cell-cnc-gantry-01",
    "substitutedMaterial": "SALVAGED_EUCALYPTUS_CITRIODORA_HIGH_DENSITY",
    "measuredDensityKgM3": 980,
    "observedBearingVibrationRmsUg": 2650000,
    "maxPermittedVibrationRmsUg": 1800000
  },
  "proposedSemanticDiff": {
    "parameterPath": "alpha:roughingPassDepthUm",
    "previousValueUm": 6000,
    "proposedValueUm": 3500,
    "parameterFeedPath": "alpha:spindleFeedRateUmS",
    "previousFeedUmS": 45000,
    "proposedFeedUmS": 28000,
    "oasisCanaryVerificationTicks": 10000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Stage 5 Substrate Drift Semantic Diff decompiled from Tier 3 Hard-Block on `cell-cnc-gantry-01`: Substituted high-density timber (`Eucalyptus citriodora`, 980 kg/m^3) caused spindle bearing vibration (2.65 g_rms) exceeding safety ceiling (1.80 g_rms) at 6.000 mm pass depth. Proposed parametric variant reduces roughing pass depth to 3.500 mm and feed rate from 45.0 mm/s to 28.0 mm/s, verified across 10,000 Oasis ticks."*

---

### 3.7 `ArtifactFabricationIntent` (Recursive Multi-Modal Composite Build: 3D-Printed Spool Polymer + Pre-Cut Developed Wood + Machined Metal with Storage Space & Transport Weight)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000107",
  "type": "ArtifactFabricationIntent",
  "blueprintSpecificationCid": "urn:cid:bafkreicargotrikegantrybracev50",
  "executableBpmnProcessId": "AlphaRecursiveCompositeBlueprintProcess",
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltftrikebraceexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeisteptrikebracebrepv50",
    "svgNestingLayoutCid": "urn:cid:bafybeisvgtimbernestingsheetv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitassemblycardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-composite-cargo-trike-gantry-brace",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_CompositeJoineryAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-3dprinted-petgcf-pivot-housing",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "bpmnSubProcessId": "SubProcess_AdditivePolymerPrint",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:spool-petgcf-1750um-drybox-09",
          "materialClass": "RECYCLED_PETG_CARBON_FIBER_1750UM_SPOOL",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 112500000,
          "consumedMassMg": 340000,
          "remainingSpoolMassAfterMg": 660000,
          "storageVolumeCm3": 2400,
          "boundingBoxXUm": 200000,
          "boundingBoxYUm": 200000,
          "boundingBoxZUm": 60000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 1250000
        },
        "producedIntermediateOutput": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:developed-petgcf-pivot-housing-01",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 340000,
          "storageVolumeCm3": 720,
          "boundingBoxXUm": 120000,
          "boundingBoxYUm": 100000,
          "boundingBoxZUm": 60000,
          "transportMassMg": 340000
        }
      },
      {
        "nodeId": "subnode-02-kigumi-mortised-hardwood-strut",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberJoineryBypassRoughSaw",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": [
          "Task_RipSawRoughTimberPlank",
          "Task_FourSideThicknessPlaner"
        ],
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:precut-eucalyptus-blank-40x60x850-014",
          "materialClass": "KILN_DRIED_EUCALYPTUS_PRECUT_DIMENSIONAL_BLANK",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 1680000,
          "remnantOffcutMassMg": 280000,
          "reCatalogedRemnantLotId": "urn:stock:precut-eucalyptus-remnant-40x60x140-014r",
          "reCatalogedRemnantStorageVolumeCm3": 336,
          "storageVolumeCm3": 2040,
          "boundingBoxXUm": 850000,
          "boundingBoxYUm": 60000,
          "boundingBoxZUm": 40000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 1680000
        }
      },
      {
        "nodeId": "subnode-03-machined-aluminum-bearing-sleeve-and-steel-gusset",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "bpmnSubProcessId": "SubProcess_MetalTurningAndGusset",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:6061-t6-round-bar-38100um-042",
          "materialClass": "ALUMINUM_6061_T6_ROUND_BAR_AND_M8_FASTENERS",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "consumedMassMg": 520000,
          "remnantOffcutMassMg": 110000,
          "storageVolumeCm3": 450,
          "boundingBoxXUm": 250000,
          "boundingBoxYUm": 38100,
          "boundingBoxZUm": 38100,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 520000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-trike-gantry-brace-2026-088",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "consumedMassMg": 2150000,
    "storageVolumeCm3": 3600,
    "boundingBoxXUm": 750000,
    "boundingBoxYUm": 120000,
    "boundingBoxZUm": 40000,
    "rackSlotClass": "EURO_TOTE_400X300",
    "transportMassMg": 2150000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 4890,
    "cribAvailableFreeRackVolumeCm3": 142000,
    "totalExergyBudgetUj": 1850000000000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Recursive Multi-Modal Blueprint Workflow `AlphaRecursiveCompositeBlueprintProcess` (`bafkreicargotrikegantrybracev50`, backed by 3D glTF exploded view + 2D SVG timber nesting sheet + E-Ink assembly card):*
  > *1. **Additive Polymer Branch (`cell-3dprint-voron-01`):** Consuming 340.0 g (112.50 m) of 1.75 mm PETG-CF from `RAW_FEEDSTOCK` dry-box spool `drybox-09` (660.0 g remaining on spool; 2,400 cm^3 dry-box carousel slot) to print intermediate pivot housing (`720 cm^3`, `340.0 g`).*
  > *2. **Timber Joinery Branch (`cell-cnc-gantry-01`):** Found matching `DEVELOPED_INTERMEDIATE` pre-cut Eucalyptus blank `40x60x850 mm` (`2,040 cm^3`, `1.68 kg`) in Cantilever Rack — **dynamically bypassing rough-sawing and 4-side planing tasks**. Usable 140 mm offcut remnant (`280.0 g`, `336 cm^3`) will be automatically re-cataloged into Domain B Crib as `precut-eucalyptus-remnant-40x60x140-014r`.*
  > *3. **CNC Metal Branch (`cell-lathe-mill-02`):** Turning 6061-T6 aluminum bearing sleeve (`38.100 mm` OD bar `RAW_FEEDSTOCK`, `520.0 g` consumed, `450 cm^3`).*
  > *4. **Composite Joinery, Storage & Transport Envelope:** Assembling 3D-printed housing + pre-cut wood strut + machined aluminum sleeve into finished composite artifact (`750x120x40 mm`). Occupied crib storage space: `3,600 cm^3` (staged inputs `4,890 cm^3` <= `142,000 cm^3` free rack capacity). Gross transport weight: `2.150 kg` (`2,150,000 mg`), assigned to `CARGO_BIKE_EURO_TOTE_45KG` for `Scenario Beta` delivery."*

---

### 3.8 `ArtifactFabricationIntent` — Blueprint 1: Simple Knock-Down Kigumi Wood-Frame Bed (`SimpleKigumiWoodFrameBedBlueprintV50`: `Scenario Eta` Managed Timber / `Scenario Alpha` Pre-Cut Rails & Slats + `Scenario Mu` Recycled TPU Anti-Creak Dampers)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000108",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "SimpleKigumiWoodFrameBedBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreibedframewoodkigumiv50",
  "executableBpmnProcessId": "AlphaKigumiWoodFrameBedBlueprintProcess",
  "restLoopVitalityAndEquilibriumActuationEnabled": true,
  "toolFreeDisassemblyTimeS": 240,
  "acousticCreakFloorCb": 2200,
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfkigumibedframeexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeistepkigumibedframebrepv50",
    "svgNestingLayoutCid": "urn:cid:bafybeisvgbedrailsandslatsnestingv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitkigumibedcardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-simple-kigumi-wood-frame-bed-2080x1460",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_BedFrameKigumiJoineryAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-precut-hardwood-side-rails-and-corner-posts",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberJoineryBypassRoughSaw",
        "sourceScenario": "SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": [
          "Task_RipSawRoughTimberPlank",
          "Task_FourSideThicknessPlaner"
        ],
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-eucalyptus-bed-rails-40x140x2080-lot-05",
          "materialClass": "KILN_DRIED_EUCALYPTUS_PRECUT_BED_RAILS_AND_POSTS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 21800000,
          "remnantOffcutMassMg": 900000,
          "reCatalogedRemnantLotId": "urn:stock:precut-eucalyptus-kigumi-wedge-blanks-05r",
          "storageVolumeCm3": 58000,
          "boundingBoxXUm": 2080000,
          "boundingBoxYUm": 280000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 21800000
        }
      },
      {
        "nodeId": "subnode-02-fourteen-breathable-cambered-hardwood-slats",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_CamberedBedSlatsMilling",
        "sourceScenario": "SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
        "preCutDevelopedStockShortCircuit": true,
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-slats-20x70x1380-14pack-09",
          "materialClass": "KILN_DRIED_FLEX_HARDWOOD_SLAT_BUNDLE_14X",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 11900000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 36000,
          "boundingBoxXUm": 1380000,
          "boundingBoxYUm": 280000,
          "boundingBoxZUm": 95000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 11900000
        }
      },
      {
        "nodeId": "subnode-03-3dprinted-tpu-anticreak-foot-pads-and-slat-dampers",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "bpmnSubProcessId": "SubProcess_AdditiveTpuDampers",
        "sourceScenario": "SCN-MU-CIRCULAR_RECYCLED_TPU_SPOOL",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:mu-recycled-tpu95a-1750um-drybox-12",
          "materialClass": "RECYCLED_TPU_95A_ELASTOMER_1750UM_SPOOL",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 265000000,
          "consumedMassMg": 800000,
          "remainingSpoolMassAfterMg": 1200000,
          "storageVolumeCm3": 4000,
          "boundingBoxXUm": 250000,
          "boundingBoxYUm": 250000,
          "boundingBoxZUm": 64000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 800000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-kigumi-wood-frame-bed-2026-301",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 2080000,
    "assembledFootprintYUm": 1460000,
    "assembledFootprintZUm": 850000,
    "consumedMassMg": 34500000,
    "storageVolumeCm3": 98000,
    "boundingBoxXUm": 2080000,
    "boundingBoxYUm": 350000,
    "boundingBoxZUm": 135000,
    "rackSlotClass": "CANTILEVER_TIMBER_RACK",
    "transportMassMg": 34500000,
    "transitContainerClass": "ARTICULATED_TRIKE_TRAILER_180KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 98000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 4200000000000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Rest-Loop Blueprint 1 `SimpleKigumiWoodFrameBedBlueprintV50` (`bafkreibedframewoodkigumiv50`, assembled double bed `2080x1460x850 mm`, tool-free knock-down disassembly in `240 s` <= `300 s`):*
  > *1. **Timber Frame & Slat Branches (`cell-cnc-gantry-01`, `Scenario Eta` -> `Scenario Alpha` Pre-Cut Crib Stock):** Found matching `DEVELOPED_INTERMEDIATE` pre-cut kiln-dried Eucalyptus bed rails/corner posts (`58,000 cm^3`, `21.80 kg`) and 14 cambered breathable slats (`36,000 cm^3`, `11.90 kg`) — **dynamically bypassing rough-sawing and 4-side planing**. Milling interlocking tapered Kigumi mortises & wedges and re-cataloging `900.0 g` of offcuts as wedge blanks (`05r`). Sealed with zero-VOC linseed oil & beeswax.*
  > *2. **Recycled TPU Acoustic Damper Branch (`cell-3dprint-voron-01`, `Scenario Mu` Feedstock):** Extruding `800.0 g` (`265.0 m`) of recycled TPU 95A into 4 floor isolation pads and 28 slat-pocket dampers (`acousticCreakFloorCb: 2,200 cB` / `22.0 dBA`).*
  > *3. **Flat-Pack Storage, `Scenario Beta` Delivery & Rest-Loop Actuation:** Flat-packs into `98,000 cm^3` at `34.50 kg` (`34,500,000 mg`), staged for `Scenario Beta` `ARTICULATED_TRIKE_TRAILER_180KG` delivery alongside the spring mattress (`restLoopVitalityAndEquilibriumActuationEnabled: true` for Oasis `Layer 1b`, `Scenario Zeta`/`Sigma`, and `Scenario Tau` Inner Eye)."*

---

### 3.9 `ArtifactFabricationIntent` — Blueprint 2: Glue-Free Modular Pocket-Spring Supported Mattress (`ModularSpringSupportedMattressBlueprintV50`: `Scenario Mu` Secondary Steel/TPU $\to$ `Scenario Theta` 384 Tempered Coil Springs + `Scenario Nu` Cotton/Hemp Pockets, Wool/Coir Batting & Zippered Linen Ticking $\to$ `Scenario Alpha` Assembly)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000109",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ModularSpringSupportedMattressBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreimattressmodularspringv50",
  "executableBpmnProcessId": "AlphaModularSpringMattressBlueprintProcess",
  "glueMassMg": 0,
  "zipperedModularRepairAccess": true,
  "temperedHelicalSpringsCount": 384,
  "lumbarZoneStiffnessNPerM": 4200,
  "restLoopVitalityAndEquilibriumActuationEnabled": true,
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfmodularspringmattressexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeisteppocketcoilmatrixbrepv50",
    "svgNestingLayoutCid": "urn:cid:bafybeisvgtickingandpocketsnestingv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitmattresszoningcardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-modular-pocket-spring-mattress-2000x1400x220",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_GlueFreeSpringMattressAssemblyAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-theta-384-tempered-3zone-helical-coil-springs",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-spring-matrix-fixture-02",
        "bpmnSubProcessId": "SubProcess_VerifyThetaTemperedCoilSprings",
        "sourceScenario": "SCN-THETA-FOUNDRY_FROM_SCN-MU-CIRCULAR_SAE1070_STEEL",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:theta-tempered-coil-springs-1070-384pack-08",
          "materialClass": "TEMPERED_SAE1070_HIGH_CARBON_3ZONE_HELICAL_SPRINGS_2000UM",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 13400000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 42000,
          "boundingBoxXUm": 600000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 175000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 13400000
        }
      },
      {
        "nodeId": "subnode-02-nu-cotton-hemp-pocket-sleeves-wool-coir-topper-and-zippered-ticking",
        "modalityClass": "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
        "assignedWorkcellId": "cell-textile-walkingfoot-03",
        "bpmnSubProcessId": "SubProcess_PocketInsertionAndZipperedTicking",
        "sourceScenario": "SCN-NU-TEXTILES",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:nu-pocket-sleeves-wool-coir-and-linen-ticking-19",
          "materialClass": "UNBLEACHED_HEMP_POCKET_SLEEVES_CARDED_WOOL_COIR_40MM_AND_360ZIP_LINEN_TICKING",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 11200000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 96000,
          "boundingBoxXUm": 1400000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 172000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 11200000
        }
      },
      {
        "nodeId": "subnode-03-alpha-3dprinted-recycled-tpu-gyroid-perimeter-edge-bolsters",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "bpmnSubProcessId": "SubProcess_PrintGyroidEdgeSupportBolsters",
        "sourceScenario": "SCN-MU-CIRCULAR_RECYCLED_TPU_VIA_SCN-ALPHA-FAB",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:mu-recycled-tpu95a-1750um-drybox-14",
          "materialClass": "RECYCLED_TPU_95A_OPEN_CELL_GYROID_EDGE_LATTICE",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 730000000,
          "consumedMassMg": 2200000,
          "remainingSpoolMassAfterMg": 800000,
          "storageVolumeCm3": 7200,
          "boundingBoxXUm": 300000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 80000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 2200000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-modular-spring-mattress-2026-302",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "expandedDimensionsXUm": 2000000,
    "expandedDimensionsYUm": 1400000,
    "expandedDimensionsZUm": 220000,
    "consumedMassMg": 26800000,
    "storageVolumeCm3": 176000,
    "boundingBoxXUm": 1400000,
    "boundingBoxYUm": 400000,
    "boundingBoxZUm": 400000,
    "rackSlotClass": "CANTILEVER_TIMBER_RACK",
    "transportMassMg": 26800000,
    "transitContainerClass": "ARTICULATED_TRIKE_TRAILER_180KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 145200,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 5100000000000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Rest-Loop Blueprint 2 `ModularSpringSupportedMattressBlueprintV50` (`bafkreimattressmodularspringv50`, expanded double mattress `2000x1400x220 mm`, 100% Glue-Free `glueMassMg: 0`, 360-degree zippered repair access):*
  > *1. **Tempered Pocket-Spring Core (`Scenario Mu` -> `Scenario Theta` `DEVELOPED_INTERMEDIATE`):** Staging `384` stress-relief tempered (`260°C` / `533,150 mK`) high-carbon `SAE 1070` helical springs (`2.0 mm` lumbar zone `4,200 N/m` / `1.8 mm` shoulder-leg zones; `13.40 kg`, `42,000 cm^3`) drawn and coiled by `Scenario Theta` from `Scenario Mu` secondary steel.*
  > *2. **Natural Fiber Pocket Sleeves, Wool/Coir Topper & Zippered Ticking (`Scenario Nu` `DEVELOPED_INTERMEDIATE` -> `cell-textile-walkingfoot-03`):** Inserting the 384 coils into unbleached hemp/cotton pocket rows, topping with a `40 mm` carded sheep's wool + needled coconut-coir comfort layer (naturally flame-resistant with zero toxic chemicals), and enclosing inside a 360-degree brass-zippered heavy linen/hemp ticking cover (`11.20 kg`, `96,000 cm^3`).*
  > *3. **3D-Printed Gyroid Perimeter Edge Support (`Scenario Mu` -> `Scenario Alpha` `cell-3dprint-voron-01`):** Extruding `2.20 kg` (`730.0 m`) of recycled TPU 95A into breathable open-cell gyroid perimeter edge bolsters clipped mechanically around the spring matrix (`0 mg` adhesive).*
  > *4. **Roll-Pack Envelope & Paired `Scenario Beta` Milk-Run Delivery:** Roll-packs into `176,000 cm^3` at `26.80 kg` (`26,800,000 mg`). Bundled with the `34.50 kg` flat-packed Kigumi Wood-Frame Bed (`61.30 kg` / `274,000 cm^3` total <= `180.00 kg` / `600,000 cm^3` `ARTICULATED_TRIKE_TRAILER_180KG` capacity) for single-trip `Scenario Beta` delivery to activate the household/sanctuary Rest Loop."*

---

### 3.10 `ArtifactFabricationIntent` — Blueprint 3: Mobile Wheeled Sub-Irrigated Year-Round Herb Planter (`WheeledYearRoundHerbPlanterBlueprintV50`: `Scenario Eta`/`Alpha` Pre-Cut Slats + `Scenario Mu` 3D-Printed $18.0\,\mathrm{L}$ Sub-Irrigated Wicking Reservoir & TPU Wheels + `Scenario Theta` Locking Swivel Casters + `Scenario Nu` Hemp Liner & Frost Cloche for `Scenario Gamma` *The Homestead* Dynamic Permaculture Zones)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000110",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "WheeledYearRoundHerbPlanterBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreiwheeledyearroundherbplanterv50",
  "executableBpmnProcessId": "AlphaWheeledYearRoundHerbPlanterBlueprintProcess",
  "blueprintSpecification": {
    "type": "WheeledYearRoundHerbPlanterBlueprintV50",
    "casterSwivelWheelsCount": 4,
    "footBrakeLockingCastersCount": 2,
    "subIrrigatedReservoirCapacityMl": 18000,
    "wetSoilLoadCapacityMg": 120000000,
    "removableFrostClocheCanopyIncluded": true,
    "dynamicPermacultureZoneMobilityEnabled": true
  },
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfwheeledherbplanterexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeistepwheeledherbplanterbrepv50",
    "stepAssetHostCamOnly": true,
    "svgNestingLayoutCid": "urn:cid:bafybeisvgherbplanterslatsnestingv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitwheeledherbplantercardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-wheeled-subirrigated-year-round-herb-planter-900x500x850",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_WheeledHerbPlanterAssemblyAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-precut-eucalyptus-planter-box-and-wheeled-base-frame",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberJoineryBypassRoughSaw",
        "sourceScenario": "SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": [
          "Task_RipSawRoughTimberPlank",
          "Task_FourSideThicknessPlaner"
        ],
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-eucalyptus-planter-slats-25x120x900-11",
          "materialClass": "KILN_DRIED_ROT_RESISTANT_EUCALYPTUS_PRECUT_PLANTER_SLATS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 9400000,
          "remnantOffcutMassMg": 350000,
          "reCatalogedRemnantLotId": "urn:stock:precut-eucalyptus-herb-label-stakes-11r",
          "storageVolumeCm3": 52000,
          "boundingBoxXUm": 900000,
          "boundingBoxYUm": 240000,
          "boundingBoxZUm": 240000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 9400000
        }
      },
      {
        "nodeId": "subnode-02-3dprinted-petg-18l-wicking-reservoir-and-tpu-caster-treads",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "bpmnSubProcessId": "SubProcess_PrintSubIrrigatedWickingBasinAndTpuTires",
        "sourceScenario": "SCN-MU-CIRCULAR_RECYCLED_PETG_AND_TPU",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:mu-recycled-foodsafe-petg-and-tpu95a-drybox-16",
          "materialClass": "RECYCLED_FOOD_SAFE_PETG_SIP_BASIN_AND_TPU95A_WHEEL_TREADS",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 860000000,
          "consumedMassMg": 2600000,
          "remainingSpoolMassAfterMg": 400000,
          "storageVolumeCm3": 18000,
          "boundingBoxXUm": 840000,
          "boundingBoxYUm": 440000,
          "boundingBoxZUm": 120000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 2600000
        }
      },
      {
        "nodeId": "subnode-03-theta-4x-locking-swivel-caster-forks-and-iso-bearings",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "bpmnSubProcessId": "SubProcess_FabricateLockingSwivelCasterForks",
        "sourceScenario": "SCN-THETA-FOUNDRY_AND_SCN-ALPHA-FAB",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:theta-stainless-304-caster-forks-and-6204-bearings-04",
          "materialClass": "STAINLESS_304_SWIVEL_CASTER_FORKS_AND_ISO_6204_2RS_BEARINGS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 1600000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 4200,
          "boundingBoxXUm": 300000,
          "boundingBoxYUm": 200000,
          "boundingBoxZUm": 70000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 1600000
        }
      },
      {
        "nodeId": "subnode-04-nu-hemp-wicking-liner-and-snap-on-winter-frost-cloche",
        "modalityClass": "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
        "assignedWorkcellId": "cell-textile-walkingfoot-03",
        "bpmnSubProcessId": "SubProcess_SewHempCapillaryLinerAndFrostCloche",
        "sourceScenario": "SCN-NU-TEXTILES",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:nu-needlepunched-hemp-wicking-mat-and-frost-cloche-07",
          "materialClass": "NEEDLE_PUNCHED_HEMP_CAPILLARY_LINER_AND_TRANSLUCENT_FROST_CLOCHE",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 600000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 9800,
          "boundingBoxXUm": 450000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 72000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 600000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-wheeled-year-round-herb-planter-2026-303",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 900000,
    "assembledFootprintYUm": 500000,
    "assembledFootprintZUm": 850000,
    "consumedMassMg": 14200000,
    "storageVolumeCm3": 84000,
    "boundingBoxXUm": 900000,
    "boundingBoxYUm": 500000,
    "boundingBoxZUm": 186000,
    "rackSlotClass": "CANTILEVER_TIMBER_RACK",
    "transportMassMg": 14200000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 84000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 2350000000000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Blueprint 3 `WheeledYearRoundHerbPlanterBlueprintV50` (`bafkreiwheeledyearroundherbplanterv50`, waist-high accessible `900x500x850 mm` mobile planter on 4 swivel casters with 2 foot-brakes, `120.0 kg` wet-soil rating, exergy budget `2.35 MJ` / `2,350,000,000,000 uJ`; `0 STEP` in `L1b` WASM):*
  > *1. **Timber Box & Wheeled Base Branch (`cell-cnc-gantry-01`, `Scenario Eta` -> `Scenario Alpha` Pre-Cut Stock):** Found `DEVELOPED_INTERMEDIATE` pre-cut rot-resistant Eucalyptus slats (`52,000 cm^3`, `9.40 kg`) — **bypassing rough-sawing and 4-side planing**. Milling Kigumi dovetail planter corners, root-partitioned mint pocket, and push handle; re-cataloging `350.0 g` offcuts as herb label stakes (`11r`).*
  > *2. **18.0 L Sub-Irrigated Wicking Basin & TPU Wheel Treads (`cell-3dprint-voron-01`, `Scenario Mu` Feedstock):** Extruding `2.60 kg` of food-safe recycled PETG and TPU 95A into an `18,000 mL` (`18.0 L`, 14-day self-watering) capillary wicking reservoir with float sight-tube and 4 non-marking caster tires.*
  > *3. **Locking Swivel Caster Forks & Frost Cloche (`Scenario Theta` + `Scenario Nu`):** Mounting 4 stainless `304` swivel caster forks with `6204-2RS` bearings (`1.60 kg`) and fitting `Scenario Nu`'s needle-punched hemp capillary mat + snap-on winter frost cloche (`600.0 g`, `removableFrostClocheCanopyIncluded: true`).*
  > *4. **Storage, `Scenario Beta` Delivery & Dynamic Permaculture Zone Mobility:** Nested knock-down package occupies `84,000 cm^3` at `14.20 kg` (`14,200,000 mg` <= `45.00 kg` `CARGO_BIKE_EURO_TOTE_45KG`), enabling effortless `Zone 2` <-> `Zone 1` <-> `Zone 0` microclimate relocation in `Scenario Gamma`'s *The Homestead Lens* (`dynamicPermacultureZoneMobilityEnabled: true`)."*

---

### 3.11 `ArtifactFabricationIntent` — Blueprint 4: Modular Scaled Wave-A Compute- & Flue-Heat Capture Hydronic Hot-Water System (`ScaledHydronicHeatCaptureManifoldBlueprintV50`: `Scenario Zero` Compute Waste Heat $\to$ `Scenario Sigma` Showers + `Scenario Gamma` *Homestead* Winter Greenhouses & Hearth Preheat + `Scenario Beta` Artery 4 PEX-a Loops)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000111",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ScaledHydronicHeatCaptureManifoldBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreiscaledhydronicheatcapturev50",
  "executableBpmnProcessId": "AlphaScaledHydronicHeatCaptureBlueprintProcess",
  "blueprintSpecification": {
    "type": "ScaledHydronicHeatCaptureManifoldBlueprintV50",
    "hydronicScalingStage": "STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW",
    "thermalCaptureCapacityMw": 4800000,
    "thermalCaptureEfficiencyBp": 8850,
    "modularExpansionPortsCount": 6,
    "potableWaterGalvanicIsolationVerified": true,
    "showerAntiScaldCutoffTempMk": 321150,
    "legionellaPasteurizationTempMk": 333150,
    "stage1SolarSsrPasteurizationPaired": true,
    "nocturnalQuietVetoPriorityFloor": 980,
    "computeFollowsHeatDispatchEnabled": true
  },
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfhydronicheatcaptureexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeistepcopperand316lmanifoldbrepv50",
    "stepAssetHostCamOnly": true,
    "svgNestingLayoutCid": "urn:cid:bafybeisvghydronicskidandwooljacketv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bithydronicmanifoldcardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-scaled-hydronic-heat-capture-manifold-skid",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_HydronicManifoldPressureTestAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-cnc-copper-coldplates-and-theta-316l-doublewall-bphe-headers",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "bpmnSubProcessId": "SubProcess_MachineCopperColdPlatesAnd316LHeaders",
        "sourceScenario": "SCN-MU-CIRCULAR_COPPER_VIA_SCN-THETA-FOUNDRY_BRAZING",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:theta-c110-copper-coldplates-and-316l-doublewall-bphe-09",
          "materialClass": "C110_ELECTROLYTIC_COPPER_COLDPLATES_AND_316L_DOUBLEWALL_BRAZED_PLATE_HEX",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 11800000,
          "remnantOffcutMassMg": 420000,
          "storageVolumeCm3": 24000,
          "boundingBoxXUm": 600000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 11800000
        }
      },
      {
        "nodeId": "subnode-02-open-riscv-4zone-hydronic-plc-and-petgcf-pump-brackets",
        "modalityClass": "ELECTRONICS_AND_ADDITIVE_POLYMER",
        "assignedWorkcellId": "cell-retrofit-bench-01",
        "bpmnSubProcessId": "SubProcess_AssembleRiscVHydronicPlcAnd3DPrintBrackets",
        "sourceScenario": "SCN-ZERO-SOFTWARE_FIRMWARE_AND_SCN-MU-CIRCULAR_PETGCF",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-riscv-4zone-hydronic-plc-pt100-and-petgcf-mounts-03",
          "materialClass": "OPEN_RISCV_4ZONE_HYDRONIC_PLC_8X_PT100_24V_VALVES_AND_PETGCF_MOUNTS",
          "materialMaturityState": "COMPOSITE_SUBASSEMBLY",
          "consumedMassMg": 2400000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 12000,
          "boundingBoxXUm": 400000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 2400000
        }
      },
      {
        "nodeId": "subnode-03-precut-kigumi-equipment-skid-and-nu-60mm-wool-thermal-jacket",
        "modalityClass": "TIMBER_AND_TEXTILE_INSULATION",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberSkidBypassRoughSawAndWoolJacket",
        "sourceScenario": "SCN-ETA-FORESTRY_PRECUT_SKID_AND_SCN-NU-TEXTILES_WOOL_JACKET",
        "preCutDevelopedStockShortCircuit": true,
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-skid-and-nu-60mm-felted-wool-jacket-14",
          "materialClass": "PRECUT_EUCALYPTUS_SKID_RAILS_AND_60MM_CARDED_WOOL_ZIPPERED_TANK_JACKET",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 6300000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 32000,
          "boundingBoxXUm": 800000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 6300000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-scaled-hydronic-heat-capture-skid-2026-304",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 800000,
    "assembledFootprintYUm": 500000,
    "assembledFootprintZUm": 420000,
    "consumedMassMg": 20500000,
    "storageVolumeCm3": 68000,
    "boundingBoxXUm": 800000,
    "boundingBoxYUm": 500000,
    "boundingBoxZUm": 170000,
    "rackSlotClass": "EURO_TOTE_400X300",
    "transportMassMg": 20500000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 68000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 3400000000000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Blueprint 4 `ScaledHydronicHeatCaptureManifoldBlueprintV50` (`bafkreiscaledhydronicheatcapturev50`, `STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW` modular compute- & flue-heat capture hydronic system; `4.80 kW_th` / `4,800,000 mW` capacity at `88.50%` / `8,850 bp` closed liquid cold-plate + BPHE efficiency; `6` quick-disconnect expansion ports; exergy budget `3.40 MJ` / `3,400,000,000,000 uJ`; `0 STEP` loaded inside `L1b` WASM):*
  > *1. **Copper Cold-Plate & `316L` Double-Wall Brazed-Plate Heat Exchanger Branch (`cell-lathe-mill-02`, `Scenario Mu` -> `Scenario Theta`):** Machining C110 micro-channel copper server cold-plates and `25.4 mm` (`1-inch`) stainless headers coupled to a double-wall `316L` brazed-plate heat exchanger (`potableWaterGalvanicIsolationVerified: true`, `11.80 kg`).*
  > *2. **Open RISC-V 4-Zone Hydronic PLC, Passive TMV Anti-Scald & Acoustic Veto (`cell-retrofit-bench-01`, `Scenario Zero` + `Scenario Mu`):** Assembling 4-zone RISC-V controller (`8x PT100` probes, volumetric flow in `mL` per `ms` window, `< 60 s` fail-closed `0x02` actuator relays), passive series mechanical `TMV` (`<= 48.0 °C` / `321,150 mK` at `Scenario Sigma` showers downstream of the `55–60 °C` insulated supply header; safe immersion `40.5 °C`), Stage 1 solar SSR pairing with `Scenario Tau`'s `arch.hot_water_tank_ssr` for weekly *Legionella* pasteurization (`>= 60.0 °C` / `333,150 mK`), and **`Priority-999` Safety `>` `Priority-980` Nocturnal Quiet (`<= 380 cB` / `<= 65,000 mW` after `22:00`, `<= 300 cB` bedroom latch) `>` `Compute-Follows-Heat` (`computeFollowsHeatDispatchEnabled: true`)**.*
  > *3. **Pre-Cut Kigumi Skid & `Scenario Nu` 60 mm Sheep's-Wool Thermal Jacket (`cell-cnc-gantry-01`):** Short-circuiting rough-sawing via pre-cut Eucalyptus skid rails and wrapping buffer tank headers in `Scenario Nu`'s 60 mm zippered wool insulation jacket (`6.30 kg`).*
  > *4. **3-Stage Scaling & `Scenario Beta` Delivery:** Starts at **Stage 1** (`150 L` / `627,600 J/K` single Wave-A server-to-shower & seedling-mat starter paired with Tau's solar SSR trim) and expands via 6 quick-disconnect ports to **Stage 2** (`500–1,000 L` pod rack + `Scenario Gamma` oven-flue skid) and **Stage 3** (`Scenario Beta` Artery 4 PEX-a district grid). Core skid (`20.50 kg`, `68,000 cm^3`) ships in a single `CARGO_BIKE_EURO_TOTE_45KG`."*

---

### 3.12 `ArtifactFabricationIntent` — Blueprint 5: Modular Scaled Mobile Chicken Tractor & Silvopasture Egg-Mobile Coop (`MobileChickenTractorAndEggMobileBlueprintV50`: Single-Household Backyard Starter $\to$ Unified Corridor & Landscape Silvopasture Rotation for `Scenario Gamma` *The Homestead*)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000112",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "MobileChickenTractorAndEggMobileBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreimobilechickentractorcoopv50",
  "executableBpmnProcessId": "AlphaMobileChickenTractorBlueprintProcess",
  "blueprintSpecification": {
    "type": "MobileChickenTractorAndEggMobileBlueprintV50",
    "poultryHousingScalingStage": "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS",
    "roostCapacityBirdsCount": 6,
    "predatorProofMeshApertureUm": 12700,
    "dawnFlockAcousticCeilingCb": 490,
    "nonStructuralMovableImplementVerified": true,
    "gravityWatererCapacityMl": 20000,
    "bsflSelfHarvestTroughIntegrated": true,
    "towBarCouplerForScenarioBetaTrikeIncluded": true,
    "popDoorAntiPinchManualOverrideVerified": true
  },
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfmobilechickentractorv50",
    "stepCadGeometryCid": "urn:cid:bafybeistepmobilechickentractorbrepv50",
    "stepAssetHostCamOnly": true,
    "svgNestingLayoutCid": "urn:cid:bafybeisvgchickentractorrailsnestingv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitchickentractorcardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-mobile-chicken-tractor-and-egg-mobile-2400x1200x1100",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_MobileChickenTractorAssemblyAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-precut-eucalyptus-kigumi-roost-and-rollaway-nest-core",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberJoineryBypassRoughSaw",
        "sourceScenario": "SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": [
          "Task_RipSawRoughTimberPlank",
          "Task_FourSideThicknessPlaner"
        ],
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-eucalyptus-coop-rails-40x60x2400-07",
          "materialClass": "KILN_DRIED_EUCALYPTUS_PRECUT_COOP_RAILS_AND_ROOST_BARS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 25400000,
          "remnantOffcutMassMg": 600000,
          "reCatalogedRemnantLotId": "urn:stock:precut-eucalyptus-nest-dividers-07r",
          "storageVolumeCm3": 92000,
          "boundingBoxXUm": 2400000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 130000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 25400000
        }
      },
      {
        "nodeId": "subnode-02-theta-12700um-predator-mesh-lever-wheel-forks-and-tow-bar-coupler",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "bpmnSubProcessId": "SubProcess_FabricatePredatorMeshAndTowAxle",
        "sourceScenario": "SCN-THETA-FOUNDRY_AND_SCN-ALPHA-FAB",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:theta-galvanized-12700um-mesh-and-tow-bar-forks-05",
          "materialClass": "GALVANIZED_12700UM_PREDATOR_CLOTH_DIG_SKIRT_AND_BETA_TOW_COUPLE",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 11200000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 26000,
          "boundingBoxXUm": 1200000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 75000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 11200000
        }
      },
      {
        "nodeId": "subnode-03-mu-petg-bsfl-larvae-trough-tpu-turf-treads-and-solar-pop-door",
        "modalityClass": "ELECTRONICS_AND_ADDITIVE_POLYMER",
        "assignedWorkcellId": "cell-retrofit-bench-01",
        "bpmnSubProcessId": "SubProcess_AssembleSolarPopDoorAndBsflTrough",
        "sourceScenario": "SCN-MU-CIRCULAR_PETG_TPU_AND_SCN-ZERO-SOFTWARE_FIRMWARE",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-solar-popdoor-bsfl-trough-and-tpu-treads-02",
          "materialClass": "FOOD_SAFE_PETG_BSFL_TROUGH_20L_WATERER_TPU_TREADS_AND_RISCV_POP_DOOR",
          "materialMaturityState": "COMPOSITE_SUBASSEMBLY",
          "consumedMassMg": 4600000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 18000,
          "boundingBoxXUm": 600000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 4600000
        }
      },
      {
        "nodeId": "subnode-04-nu-waxed-hemp-weather-curtains-and-wool-nest-pads",
        "modalityClass": "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
        "assignedWorkcellId": "cell-textile-walkingfoot-03",
        "bpmnSubProcessId": "SubProcess_SewWaxedHempWeatherCurtainsAndNestPads",
        "sourceScenario": "SCN-NU-TEXTILES",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:nu-waxed-hemp-coop-curtains-and-wool-nest-pads-06",
          "materialClass": "WAXED_HEMP_CANVAS_SHADE_RAIN_CURTAINS_AND_WASHABLE_WOOL_NEST_PADS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 2800000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 12000,
          "boundingBoxXUm": 600000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 50000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 2800000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-mobile-chicken-tractor-2026-305",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 2400000,
    "assembledFootprintYUm": 1200000,
    "assembledFootprintZUm": 1100000,
    "consumedMassMg": 44000000,
    "storageVolumeCm3": 148000,
    "boundingBoxXUm": 2400000,
    "boundingBoxYUm": 400000,
    "boundingBoxZUm": 155000,
    "rackSlotClass": "CANTILEVER_TIMBER_RACK",
    "transportMassMg": 44000000,
    "transitContainerClass": "ARTICULATED_TRIKE_TRAILER_180KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 148000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 3100000000000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Blueprint 5 `MobileChickenTractorAndEggMobileBlueprintV50` (`bafkreimobilechickentractorcoopv50`, `STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS` expandable via quick-pin tow-bar chassis to Stage 2/3 `12–60` bird Silvopasture Egg-Mobile; `2400x1200x1100 mm` movable footprint; exergy budget `3.10 MJ` / `3,100,000,000,000 uJ`; `0 STEP` in `L1b` WASM):*
  > *1. **Kigumi Timber Roost & Roll-Away Nest Core (`cell-cnc-gantry-01`, `Scenario Eta` -> `Scenario Alpha` Pre-Cut Stock):** Short-circuiting rough-sawing using pre-cut Eucalyptus rails (`25.40 kg`, `92,000 cm^3`), milling knock-down mortises, and re-cataloging `600.0 g` offcuts as nest-box dividers (`07r`). Zero concrete slab (`nonStructuralMovableImplementVerified: true`).*
  > *2. **Predator Shield, Lever Turf Wheels & `Scenario Beta` Tow-Bar Coupler (`cell-lathe-mill-02`, `Scenario Theta`):** Mounting `12.7 mm` (`12,700 um`) welded predator hardware cloth with fold-down anti-dig skirt, flip-down lever wheel forks (`6204-2RS`), and `Scenario Beta` e-trike tow-bar hitch (`11.20 kg`).*
  > *3. **`BSFL` Self-Harvesting Trough, `20.0 L` Waterer & Solar Dusk-to-Dawn Pop-Door (`cell-retrofit-bench-01`, `Scenario Mu` + `Scenario Zero`):** Fitting food-safe PETG `BSFL` pupation trough (`bsflSelfHarvestTroughIntegrated: true` supporting `humanEdibleGrainFedMg == 0`), `20,000 mL` rainwater nipple drinker, TPU turf treads, and `0x02`-authorized anti-pinch RISC-V pop-door with `< 60 s` fail-closed pulses + passive mechanical manual handle (`4.60 kg`).*
  > *4. **Weather Curtains, Residential Acoustic Compliance & `Scenario Beta` Delivery:** Fitted with `Scenario Nu` waxed-hemp shade/rain curtains & washable wool nest pads (`2.80 kg`), enforcing rooster-free residential dawn acoustic ceiling `490 cB <= 520 cB` (`49.0 dBA`). Flat-packs at `44.00 kg` (`148,000 cm^3`) for `Scenario Beta` delivery to `Scenario Gamma` *The Homestead*."*

---

### 3.13 Blueprint 6 — Modular Artisan Bakery, Pizza & Pasta Toolset Kit (`ModularArtisanBakeryAndPastaToolsetBlueprintV50` — Equipping `Scenario Gamma`'s Dual-Loop Bakery & Pastificio)

This `ArtifactFabricationIntent` demonstrates the multi-modal fabrication of the **`STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT`** (expandable without discarding parts to `Stage 2` Neighborhood Bakery & Pastificio with bolt-on `24V DC` drive, 10-tray PID proofing cabinet, and cold-milled stone grain mill, and `Stage 3` Bioregional Commissary Deck Oven coupled to `Blueprint 4` flue-heat recovery):

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:intent:alpha:fab-artisan-bakery-pasta-toolset-2026-506",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ModularArtisanBakeryAndPastaToolsetBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
  "blueprintSpecification": {
    "type": "ModularArtisanBakeryAndPastaToolsetBlueprintV50",
    "bakeryScaleStage": "STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT",
    "bakeryToolsetModulesCount": 6,
    "bakingSteelThicknessUm": 6000,
    "pastaRollerGapMinUm": 600,
    "proofingCabinetTempAccuracyMk": 500,
    "freshMilledFlourTempCeilingMk": 313150,
    "brassExtrusionDiesIncluded": true,
    "gn11StandardCompatible": true,
    "foodContactSurfaceStandardVerified": true,
    "hopperLidInterlockCutoffMs": 8
  },
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "previewImageCid": "urn:cid:bafkreialphabakerypastatoolsetpreview2026",
    "viewportGlbCid": "urn:cid:bafkreialphabakerypastatoolsetglb2026",
    "stepAssetHostCamOnly": true
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-artisan-bakery-pasta-toolset-v50",
    "modalityClass": "COMPOSITE_MULTI_MODAL_ASSEMBLY",
    "bpmnSubProcessId": "AlphaBakeryAndPastaToolsetBlueprintProcess",
    "childCompositeNodes": [
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-1-baking-steel-pasta-rollers-bronze-dies",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "sourceScenario": "SCN-THETA-MINERALS",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:theta-304-steel-baking-plate-and-bronze-dies-2026-506a",
          "materialClass": "CARBON_STEEL_6MM_304_STAINLESS_AND_LEADFREE_BRONZE",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 12400000,
          "remnantOffcutMassMg": 320000,
          "reCatalogedRemnantLotId": "urn:lot:theta-steel-scraper-offcut-2026-506r",
          "storageVolumeCm3": 19000,
          "boundingBoxXUm": 530000,
          "boundingBoxYUm": 325000,
          "boundingBoxZUm": 110000,
          "rackSlotClass": "HEAVY_METAL_BAR_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 12400000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-2-kigumi-pizza-peel-and-gn11-drying-racks",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "sourceScenario": "SCN-ETA-SILVICULTURE",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": "SKIPPED_ROUGH_SAWING_AND_PLANING_DEVELOPED_STOCK",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:eta-precut-hardwood-peel-and-drying-racks-2026-506b",
          "materialClass": "FOODSAFE_KILN_DRIED_MAPLE_EUCALYPTUS_PRECUT",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 4200000,
          "remnantOffcutMassMg": 210000,
          "reCatalogedRemnantLotId": "urn:lot:alpha-hardwood-gnocchi-board-offcut-2026-506r",
          "storageVolumeCm3": 24000,
          "boundingBoxXUm": 530000,
          "boundingBoxYUm": 325000,
          "boundingBoxZUm": 140000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 4200000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-3-motor-coupler-interlock-and-pid-controller",
        "modalityClass": "ELECTRONICS_MECHATRONICS",
        "assignedWorkcellId": "cell-retrofit-bench-01",
        "sourceScenario": "SCN-MU-RECOVERY",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:mu-foodsafe-petg-hoppers-and-riscv-pid-2026-506c",
          "materialClass": "RECYCLED_FOODSAFE_PETG_AND_RISCV_INTERLOCK_PID",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 1100000,
          "remnantOffcutMassMg": 0,
          "filamentDiameterUm": 1750,
          "remainingSpoolMassAfterMg": 650000,
          "storageVolumeCm3": 5000,
          "boundingBoxXUm": 260000,
          "boundingBoxYUm": 180000,
          "boundingBoxZUm": 105000,
          "rackSlotClass": "DRY_BOX_FILAMENT_BAY",
          "humidityCeilingRhBp": 3000,
          "transportMassMg": 1100000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-4-unbleached-linen-couches-and-mesh-screens",
        "modalityClass": "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
        "assignedWorkcellId": "cell-textile-walkfoot-01",
        "sourceScenario": "SCN-NU-TEXTILES",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:nu-unbleached-linen-couches-and-hemp-mesh-2026-506d",
          "materialClass": "UNBLEACHED_LINEN_PROOFING_COUCHE_AND_HEMP_DRY_MESH",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 800000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 4000,
          "boundingBoxXUm": 400000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 35000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 800000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-artisan-bakery-pasta-toolset-2026-506",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 530000,
    "assembledFootprintYUm": 325000,
    "assembledFootprintZUm": 300000,
    "consumedMassMg": 18500000,
    "storageVolumeCm3": 52000,
    "boundingBoxXUm": 530000,
    "boundingBoxYUm": 325000,
    "boundingBoxZUm": 300000,
    "rackSlotClass": "EURO_TOTE_400X300",
    "transportMassMg": 18500000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 52000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 2650000000000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Blueprint 6 `ModularArtisanBakeryAndPastaToolsetBlueprintV50` (`bafkreialphabakerypastatoolsetv50`, `STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT` scaling non-destructively to `Stage 2` Neighborhood Bakery & Pastificio and `Stage 3` Commissary Deck; `6` modular zero-PTFE food-safe `GN 1/1` tools; exergy budget `2.65 MJ` / `2,650,000,000,000 uJ`; `0 STEP` in `L1b` WASM):*
  > *1. **Baking Steel, `304` Pasta Sheeter & Lead-Free Bronze Dies (`cell-lathe-mill-02`, `Scenario Theta`):** Machining `6.0 mm` (`6,000 um`) `GN 1/1` baking steel, cast-iron steam tray, curved bread lame, `304` stainless pasta rollers (`600 um` min gap, sealed `608ZZ` bearings), and CNC silicon-bronze pasta extrusion dies (`12.40 kg`; `320 g` offcut re-cataloged for bench scrapers).*
  > *2. **Beveled Kigumi Pizza Peel & Stackable `GN 1/1` Pasta Drying Racks (`cell-cnc-gantry-01`, `Scenario Eta`):** Short-circuiting rough-sawing on kiln-dried hardwood (`4.20 kg`; `210 g` offcut re-cataloged as ridged gnocchi boards).*
  > *3. **`24V DC` Bolt-On Drive Coupler, `< 10 ms` Hopper Safety Interlock & Open RISC-V PID (`cell-retrofit-bench-01`, `Scenario Mu`):** Fitting food-safe PETG grain/extruder hoppers (with dedicated celiac-safe sleeve), `0x02` `< 60 s` fail-closed drive coupler (`hopperLidInterlockCutoffMs: 8 ms <= 10 ms`), and `±0.5 K` proofing PID (`1.10 kg`).*
  > *4. **`Scenario Nu` Linen Couches & `Scenario Beta` Delivery:** Bundled with unbleached linen proofing cloths and hemp drying mesh (`800 g`). Full kit (`18.50 kg`, `52,000 cm^3`) ships in a single `CARGO_BIKE_EURO_TOTE_45KG` to `Scenario Gamma`'s Dual-Loop Bakery."*

---

### 3.14 `GlassCeramicAndBioFiberFabricationIntent` & `AlphaZeroAutopoieticFabricationCircleMontageV50` (Modality 6 Glass & Ceramics for `Chi`/`Gamma`/`Zeta`/`Xi`, `Gamma` Animal & Vegetable Fibers, and the `Zero` $\leftrightarrow$ `Alpha` Autopoietic Circle)
```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "id": "@id",
    "type": "@type",
    "montageType": "alpha:montageType",
    "fabricationMaterialModality": "alpha:fabricationMaterialModality",
    "leadCadmiumLeachateUg": "alpha:leadCadmiumLeachateUg",
    "borosilicateThermalShockDeltaMk": "alpha:borosilicateThermalShockDeltaMk",
    "gammaAnimalOrVegetableFiberSourcedVerified": "alpha:gammaAnimalOrVegetableFiberSourcedVerified",
    "zeroToAlphaDigitalGenesisVerified": "alpha:zeroToAlphaDigitalGenesisVerified",
    "alphaToZeroSubstrateReturnVerified": "alpha:alphaToZeroSubstrateReturnVerified",
    "openSpiralBeyondDigitalClosureVerified": "alpha:openSpiralBeyondDigitalClosureVerified",
    "materialTargets": "alpha:materialTargets",
    "scenarioSlug": "alpha:scenarioSlug",
    "fabricatedOutputs": "alpha:fabricatedOutputs",
    "upstreamFeedstockSource": "alpha:upstreamFeedstockSource",
    "storageVolumeCm3": "alpha:storageVolumeCm3",
    "transportMassMg": "alpha:transportMassMg"
  },
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000114",
  "type": "GlassCeramicAndBioFiberFabricationIntent",
  "montageType": "AlphaZeroAutopoieticFabricationCircleMontageV50",
  "fabricationMaterialModality": "ALPHA_ZERO_AUTOPOIETIC_SUBSTRATE_CIRCLE",
  "leadCadmiumLeachateUg": 0,
  "borosilicateThermalShockDeltaMk": 165000,
  "gammaAnimalOrVegetableFiberSourcedVerified": true,
  "zeroToAlphaDigitalGenesisVerified": true,
  "alphaToZeroSubstrateReturnVerified": true,
  "openSpiralBeyondDigitalClosureVerified": true,
  "storageVolumeCm3": 94000,
  "transportMassMg": 31200000,
  "materialTargets": [
    {
      "scenarioSlug": "chi_paramedic",
      "upstreamFeedstockSource": "THETA_BOROSILICATE_33_AND_STONEWARE_CLAY",
      "fabricatedOutputs": [
        "BOROSILICATE_33_DISTILLATION_COILS_AND_HPLC_RESERVOIRS",
        "AUTOCLAVABLE_CERAMIC_MORTAR_PESTLE_AND_FILTER_CANDLES"
      ]
    },
    {
      "scenarioSlug": "gamma_kitchen",
      "upstreamFeedstockSource": "MU_CLEAN_CULLET_THETA_CLAY_AND_GAMMA_WOOL_FLAX_HEMP_BEESWAX",
      "fabricatedOutputs": [
        "WATER_SEAL_STONEWARE_FERMENTATION_CROCKS_AND_SOURDOUGH_CLOCHES",
        "RETURNABLE_GLASS_JARS_AND_GAMMA_FIBER_FELTED_INSULATORS"
      ]
    },
    {
      "scenarioSlug": "zeta_lodging",
      "upstreamFeedstockSource": "XI_TIMBER_AND_THETA_ARCHITECTURAL_GLAZING_AND_TILES",
      "fabricatedOutputs": [
        "GLAZED_BATHHOUSE_CERAMIC_TILES_AND_DOUBLE_PANE_INSULATED_GLASS"
      ]
    },
    {
      "scenarioSlug": "zero_software",
      "upstreamFeedstockSource": "ZERO_CAD_SHACL_OASIS_CAM_RETURNING_VIA_ALPHA_6_MODALITIES",
      "fabricatedOutputs": [
        "OPEN_RISCV_CARRIER_PCBS_COPPER_COLD_PLATES_AND_SEED_KIT_CHASSIS",
        "LOCAL_FIRST_R0_POCKET_DRIVE_HOUSINGS_AND_OPTICAL_GLASS_LENSES"
      ]
    }
  ]
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing `AlphaZeroAutopoieticFabricationCircleMontageV50` (`storageVolumeCm3: 94,000 cm^3`, `transportMassMg: 31.20 kg`, `leadCadmiumLeachateUg: 0 ug`, `borosilicateThermalShockDeltaMk: 165.0 K`):*
  > *• **Modality 6 Glass & Ceramics (`Theta`/`Mu` $\to$ `Alpha`):** Forming annealed borosilicate 3.3 distillation coils, HPLC jars, and ceramic filter candles for **`Scenario Chi`**; water-seal fermentation crocks, baking cloches, and returnable glass jars for **`Scenario Gamma`**; and glazed bathhouse tiles & double-pane glass for **`Scenario Zeta` via `Scenario Xi`**.*
  > *• **Bidirectional `Scenario Gamma` Living Fibers (`gammaAnimalOrVegetableFiberSourcedVerified: true`):** Receiving pasture wool, beeswax, lanolin, hemp, flax/linen, and banana-stem bast fibers from `Scenario Gamma`/`Eta`/`Nu` for felted thermal jackets, waxed canvas, and biocomposites.*
  > *• **The `Zero` $\leftrightarrow$ `Alpha` Circle (`zeroToAlphaDigitalGenesisVerified: true`, `alphaToZeroSubstrateReturnVerified: true`, `openSpiralBeyondDigitalClosureVerified: true`):** Beginning in `Scenario Zero`'s CAD/SHACL/Oasis/CAM universe and returning open PCBs, CNC copper cold-plates, optical glass lenses, and Seed Kit housings back into `Scenario Zero`—while remaining an open upward spiral serving living ecosystems, craft, and culture."*


---

## 4. `v3.5` Closed-World Audit Intents (`@vocab: null`, Pure 64-Bit Integer SI)

The `v3.5` release introduces two deterministic edge audit intents verified locally on the shop-floor console to certify offcut salvage yield, predictive spindle bearing health, HEPA PM2.5 dust containment, personal `R0` hobby reserves, and 72-hour ethical veto compliance.

### 4.1 `ConvivialFabAndOffcutCribAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "auditEpochS": { "@id": "alpha:auditEpochS", "@type": "xsd:integer" },
    "stockInputAreaCm2": { "@id": "alpha:stockInputAreaCm2", "@type": "xsd:integer" },
    "nestedPartsAreaCm2": { "@id": "alpha:nestedPartsAreaCm2", "@type": "xsd:integer" },
    "salvagedOffcutAreaCm2": { "@id": "alpha:salvagedOffcutAreaCm2", "@type": "xsd:integer" },
    "materialYieldBp": { "@id": "alpha:materialYieldBp", "@type": "xsd:integer" },
    "weeklyBayHoursTotal": { "@id": "alpha:weeklyBayHoursTotal", "@type": "xsd:integer" },
    "weeklyPersonalR0Hours": { "@id": "alpha:weeklyPersonalR0Hours", "@type": "xsd:integer" },
    "personalR0ReserveMinBp": { "@id": "alpha:personalR0ReserveMinBp", "@type": "xsd:integer" },
    "toolLibraryRentalFeeBcc": { "@id": "alpha:toolLibraryRentalFeeBcc", "@type": "xsd:integer" },
    "anonymousRepairSanctuaryFeeBcc": { "@id": "alpha:anonymousRepairSanctuaryFeeBcc", "@type": "xsd:integer" },
    "offcutSalvagePriorityEnabled": { "@id": "alpha:offcutSalvagePriorityEnabled", "@type": "xsd:boolean" },
    "kintsugiRepairFirstEnabled": { "@id": "alpha:kintsugiRepairFirstEnabled", "@type": "xsd:boolean" },
    "glassCeramicBioFiberLoopActive": { "@id": "alpha:glassCeramicBioFiberLoopActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "alpha:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@type": "alpha:ConvivialFabAndOffcutCribAuditIntent",
  "intentId": "urn:collective:alpha:intent:fab-crib-audit:20261211-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "auditEpochS": 1797052800,
  "stockInputAreaCm2": 28800,
  "nestedPartsAreaCm2": 21600,
  "salvagedOffcutAreaCm2": 4320,
  "materialYieldBp": 9000,
  "weeklyBayHoursTotal": 96,
  "weeklyPersonalR0Hours": 18,
  "personalR0ReserveMinBp": 1875,
  "toolLibraryRentalFeeBcc": 0,
  "anonymousRepairSanctuaryFeeBcc": 0,
  "offcutSalvagePriorityEnabled": true,
  "kintsugiRepairFirstEnabled": true,
  "glassCeramicBioFiberLoopActive": true,
  "nodeFitnessMinBp": 8650
}
```

### 4.2 `ShopBearingDustAndEthicalVetoAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "auditEpochS": { "@id": "alpha:auditEpochS", "@type": "xsd:integer" },
    "spindleBearingMaxUgRms": { "@id": "alpha:spindleBearingMaxUgRms", "@type": "xsd:integer" },
    "bayDustMaxUgPerM3": { "@id": "alpha:bayDustMaxUgPerM3", "@type": "xsd:integer" },
    "bayPowerCeilingMw": { "@id": "alpha:bayPowerCeilingMw", "@type": "xsd:integer" },
    "dayAcousticCeilingCb": { "@id": "alpha:dayAcousticCeilingCb", "@type": "xsd:integer" },
    "nightAcousticCeilingCb": { "@id": "alpha:nightAcousticCeilingCb", "@type": "xsd:integer" },
    "recursiveBlueprintMaxDepth": { "@id": "alpha:recursiveBlueprintMaxDepth", "@type": "xsd:integer" },
    "ethicalVetoWindowMinS": { "@id": "alpha:ethicalVetoWindowMinS", "@type": "xsd:integer" },
    "weaponsAndPlannedObsolescenceBanned": { "@id": "alpha:weaponsAndPlannedObsolescenceBanned", "@type": "xsd:boolean" },
    "rightToRepairOpenSchematicRequired": { "@id": "alpha:rightToRepairOpenSchematicRequired", "@type": "xsd:boolean" }
  },
  "@type": "alpha:ShopBearingDustAndEthicalVetoAuditIntent",
  "intentId": "urn:collective:alpha:intent:safety-veto-audit:20261211-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "auditEpochS": 1797052800,
  "spindleBearingMaxUgRms": 1150000,
  "bayDustMaxUgPerM3": 28,
  "bayPowerCeilingMw": 3200000,
  "dayAcousticCeilingCb": 780,
  "nightAcousticCeilingCb": 340,
  "recursiveBlueprintMaxDepth": 5,
  "ethicalVetoWindowMinS": 259200,
  "weaponsAndPlannedObsolescenceBanned": true,
  "rightToRepairOpenSchematicRequired": true
}
```

### 4.3 `CircuitbenchBoardFabAndSalvageIntent` (`v3.6` ***Circuitbench*** `/l6/alpha/circuitbench`)

Dispatched whenever a `Scenario Alpha` electronics bench fabricates a socketed `Zero`/`Beta`/`Zeta`/`Rho`/`Chi` carrier board or resurrects salvaged `Mu` components verified on `Iota`'s LCR/curve-tracer bench with `Theta` recycled lead-free solder and `Rho` hardware-implant screening:

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "targetBoardClass": "alpha:targetBoardClass",
    "fabricationMethod": "alpha:fabricationMethod",
    "salvagedComponentsTestedCount": { "@id": "alpha:salvagedComponentsTestedCount", "@type": "xsd:integer" },
    "salvagedComponentsPassedCount": { "@id": "alpha:salvagedComponentsPassedCount", "@type": "xsd:integer" },
    "muSalvageYieldBp": { "@id": "alpha:muSalvageYieldBp", "@type": "xsd:integer" },
    "minHandRepairableTraceSpaceUm": { "@id": "alpha:minHandRepairableTraceSpaceUm", "@type": "xsd:integer" },
    "heavyMetalEffluentUg": { "@id": "alpha:heavyMetalEffluentUg", "@type": "xsd:integer" },
    "thetaLeadFreeSolderMaxLeadPpm": { "@id": "alpha:thetaLeadFreeSolderMaxLeadPpm", "@type": "xsd:integer" },
    "benchSolderFumeMaxPm25UgM3": { "@id": "alpha:benchSolderFumeMaxPm25UgM3", "@type": "xsd:integer" },
    "carrierBoardServiceLifeMinYears": { "@id": "alpha:carrierBoardServiceLifeMinYears", "@type": "xsd:integer" },
    "ip65ConformalCoatingApplied": { "@id": "alpha:ip65ConformalCoatingApplied", "@type": "xsd:boolean" },
    "rhoHardwareImplantScreeningVerified": { "@id": "alpha:rhoHardwareImplantScreeningVerified", "@type": "xsd:boolean" },
    "sub28nmSiliconHonestPlanetaryCommonsFlag": { "@id": "alpha:sub28nmSiliconHonestPlanetaryCommonsFlag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CircuitbenchBoardFabAndSalvageIntent",
  "intentId": "urn:collective:alpha:intent:circuitbench-fab:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CIRCUITBENCH",
  "targetBoardClass": "ZERO_CARRIER_AND_VLAN40_OPTICAL_DIODE",
  "fabricationMethod": "TIER1_DRY_CNC_ISOLATION_MILLING",
  "salvagedComponentsTestedCount": 40,
  "salvagedComponentsPassedCount": 32,
  "muSalvageYieldBp": 8000,
  "minHandRepairableTraceSpaceUm": 250,
  "heavyMetalEffluentUg": 0,
  "thetaLeadFreeSolderMaxLeadPpm": 500,
  "benchSolderFumeMaxPm25UgM3": 12,
  "carrierBoardServiceLifeMinYears": 25,
  "ip65ConformalCoatingApplied": true,
  "rhoHardwareImplantScreeningVerified": true,
  "sub28nmSiliconHonestPlanetaryCommonsFlag": true
}
```

### 4.4 `PowerbenchWindingAndSwitchgearIntent` (`v3.6` ***Powerbench*** `/l6/alpha/powerbench`)

Dispatched whenever a `Scenario Alpha` heavy-electrical bay rewinds a `Scenario Beta` EV traction motor or micro-hydro/wind alternator, winds a dry-type transformer, fires Modality 6 porcelain insulators, or qualifies `< 5 ms` mechanical Red-Lever transfer switchgear under `Iota` `>= 100 MOhm` Megger & `k >= 2` lockout verification:

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "apparatusClass": "alpha:apparatusClass",
    "recycledCopperMassMg": { "@id": "alpha:recycledCopperMassMg", "@type": "xsd:integer" },
    "totalCopperMassMg": { "@id": "alpha:totalCopperMassMg", "@type": "xsd:integer" },
    "muRecycledCopperWindingRatioBp": { "@id": "alpha:muRecycledCopperWindingRatioBp", "@type": "xsd:integer" },
    "toxicDielectricOilBanned": { "@id": "alpha:toxicDielectricOilBanned", "@type": "xsd:boolean" },
    "pottedUnserviceableCoilBanned": { "@id": "alpha:pottedUnserviceableCoilBanned", "@type": "xsd:boolean" },
    "varnishCureBenchMaxPm25UgM3": { "@id": "alpha:varnishCureBenchMaxPm25UgM3", "@type": "xsd:integer" },
    "mechanicalRedLeverTripMaxMs": { "@id": "alpha:mechanicalRedLeverTripMaxMs", "@type": "xsd:integer" },
    "zeroSoftwareInTripPathVerified": { "@id": "alpha:zeroSoftwareInTripPathVerified", "@type": "xsd:boolean" },
    "iotaMinInsulationResistanceMohm": { "@id": "alpha:iotaMinInsulationResistanceMohm", "@type": "xsd:integer" },
    "highVoltageBuddyLockoutMinStewards": { "@id": "alpha:highVoltageBuddyLockoutMinStewards", "@type": "xsd:integer" },
    "over1kvAndSinteredMagnetHonestTier2Flag": { "@id": "alpha:over1kvAndSinteredMagnetHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:PowerbenchWindingAndSwitchgearIntent",
  "intentId": "urn:collective:alpha:intent:powerbench-rewind:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-POWERBENCH",
  "apparatusClass": "BETA_EV_TRACTION_MOTOR_AND_RED_LEVER_CONTACTOR",
  "recycledCopperMassMg": 4200000,
  "totalCopperMassMg": 5000000,
  "muRecycledCopperWindingRatioBp": 8400,
  "toxicDielectricOilBanned": true,
  "pottedUnserviceableCoilBanned": true,
  "varnishCureBenchMaxPm25UgM3": 12,
  "mechanicalRedLeverTripMaxMs": 4,
  "zeroSoftwareInTripPathVerified": true,
  "iotaMinInsulationResistanceMohm": 250,
  "highVoltageBuddyLockoutMinStewards": 2,
  "over1kvAndSinteredMagnetHonestTier2Flag": true
}
```

### 4.5 `CellbenchGradingAndPackAssemblyIntent` (`v3.6` ***Cellbench*** `/l6/alpha/cellbench`)

Dispatched whenever a `Scenario Alpha` energy-storage bay tears down retired packs (`Mu`), grades individual `LiFePO4`/`Na-ion` cells on `Iota`'s 4-wire IR and capacity bench, assembles a bolted compression pack (`Theta` busbars + Modality 6 ceramic barriers + `Circuitbench` open BMS + `Powerbench` `< 5 ms` contactor), or routes sub-threshold cells to zero-landfill `Mu` black-mass recovery:

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "targetPackClass": "alpha:targetPackClass",
    "chemistryClass": "alpha:chemistryClass",
    "ratedCapacityMah": { "@id": "alpha:ratedCapacityMah", "@type": "xsd:integer" },
    "measuredCapacityMah": { "@id": "alpha:measuredCapacityMah", "@type": "xsd:integer" },
    "computedSohBp": { "@id": "alpha:computedSohBp", "@type": "xsd:integer" },
    "minCellIrUohm": { "@id": "alpha:minCellIrUohm", "@type": "xsd:integer" },
    "maxCellIrUohm": { "@id": "alpha:maxCellIrUohm", "@type": "xsd:integer" },
    "maxSeriesCellIrSpreadBp": { "@id": "alpha:maxSeriesCellIrSpreadBp", "@type": "xsd:integer" },
    "gluedOrPottedBatteryPackBanned": { "@id": "alpha:gluedOrPottedBatteryPackBanned", "@type": "xsd:boolean" },
    "nmcInsideResidentialR0R1Banned": { "@id": "alpha:nmcInsideResidentialR0R1Banned", "@type": "xsd:boolean" },
    "packHardThermalCutoffMaxMk": { "@id": "alpha:packHardThermalCutoffMaxMk", "@type": "xsd:integer" },
    "teardownBenchVentMaxPm25UgM3": { "@id": "alpha:teardownBenchVentMaxPm25UgM3", "@type": "xsd:integer" },
    "batteryLandfillMassUg": { "@id": "alpha:batteryLandfillMassUg", "@type": "xsd:integer" },
    "virginCellSynthesisHonestTier2Flag": { "@id": "alpha:virginCellSynthesisHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CellbenchGradingAndPackAssemblyIntent",
  "intentId": "urn:collective:alpha:intent:cellbench-pack:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CELLBENCH",
  "targetPackClass": "UPSILON_STATIONARY_LFP_BLACKSTART_BANK",
  "chemistryClass": "LIFEPO4_OR_SODIUM_ION",
  "ratedCapacityMah": 100000,
  "measuredCapacityMah": 76000,
  "computedSohBp": 7600,
  "minCellIrUohm": 400,
  "maxCellIrUohm": 414,
  "maxSeriesCellIrSpreadBp": 350,
  "gluedOrPottedBatteryPackBanned": true,
  "nmcInsideResidentialR0R1Banned": true,
  "packHardThermalCutoffMaxMk": 328150,
  "teardownBenchVentMaxPm25UgM3": 12,
  "batteryLandfillMassUg": 0,
  "virginCellSynthesisHonestTier2Flag": true
}
```
