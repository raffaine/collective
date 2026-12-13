# Module 02: Zero-Float Semantic Intents, Multi-Modal Milk-Run Packing & 5-Pillar Fitness Equation (`SCN-BETA-TRANSIT`)

* **Scenario:** Scenario Beta — Five-Artery Logistics, Cold-Chain Milk-Runs & Autonomous `No-Transit` Veto (`SCN-BETA-TRANSIT`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Canonical Lifecycle & Five-Artery Intent Matrix (`floats == []`)

Every intent in Scenario Beta crosses the Layer 6 boundary (`col-gatewayd` $\to$ `col-commonsd`) as a closed-world JSON-LD document (`@vocab: null`) using 64-bit integer SI units (`storageVolumeCm3`, `transportMassMg`, `um`, `mK`, `mW`, `mL`, `cB`, `ug_rms`, `J`, `s`, `bp`).

| Intent Type | Domain Scope | Primary Trigger & Invariant |
| :--- | :--- | :--- |
| **`NodeGenesisIntent`** | Tri-Domain (`BetaTransitDepotNode` + `BetaArteryIntertieNode` + `BetaPassengerMobilityNode`) | Spawns a Five-Artery Logistics, Microgrid & Passenger Mobility node via local Wave A/B mesh seeding (`LOCAL_MESH_SEED`) or a standalone Genesis Beacon (`LEGACY_BEACON_BOOTSTRAP`), binding the Street Lane & Charging Depot lease (`EnvelopingBoundaryLeaseV50`), hardware-locking the $\ge 8{,}000\,\mathrm{bp}$ river instream flow floor, provisioning GPS-free *bakfiets*/e-bikes/wheelchairs and kneeling shuttles, and activating **Pathway 4 Crisis Mobility & Courier Sanctuary (`R0_GUEST`)**. |
| **`NodeEvolutionIntent`** | Tri-Domain | Expands scale ($\Delta N_s, \Delta N_p$), executes **Stage II Open-BMS / Open-VESC / Open-Inverter Retrofits** (`ProofOfStewardshipRetrofitRecordV50`), or installs **Stage III Native Open-Spec Kneeling Passenger Shuttles, Solar Ferries, Cargo Trikes & $380\,\mathrm{V}$ HVDC Interties** after passing a 10,000-tick Oasis (`Layer 1b`, `0x01`) canary. |
| **`NodeDecommissionIntent`** | Tri-Domain | Executes the 6-Gate Artery-Safe & Zero-Stranded-Passenger/Custody Termination Sequence (`GRACEFUL_SUNSET` or `CELLULAR_NODE_MERGER`). |
| **`OntologyLifecycleIntent`** | Tri-Domain / Sovereign Libraries | Proposes, localizes, validates in Oasis, ratifies under $V_i(t) = 1 + R_i(t)$ + Constituent `No-Transit` Veto, or decompiles a Layer 2/4 **Tier 3 True-Constraint Hard-Block** into a Layer 6 **Semantic Diff**. |
| **`PassengerMobilityIntent` & `SharedMobilityCustodyIntent`** | Domain C (`BetaPassengerMobilityNode` — Arteries 1 & 5: Moving People) | Schedules or dispatches a step-free kneeling electric passenger shuttle (`<= 15,000 um` gap, `<= 833 bp` wheelchair ramp slope, `<= 5,500 cB` sensory-calm cabin) or solar river ferry via unlinkable cohort tokens (`AnonymousTransitAppetiteLeaseV50`), enforcing **Unconditional Single-Rider Priority Override** for wheelchair/perinatal/elder/night-safety/`R0_GUEST` passengers at `0 BCC` fare, or borrows a GPS-free shared e-bike, family *bakfiets*, or all-terrain electric wheelchair (`SharedMobilityCustodyLeaseV50`). |
| **`VehicleCustodyLeaseIntent`** | Domain C + Cross-Scenario Montage (`Beta` + `Alpha` + `Gamma` + `Eta`/`Zeta`) | Leases a shared trail mountain bike, electric family station wagon, 4x4 forestry EV, or solar micro-camper (`AutonomousRoamLeaseV50`) for unscheduled free roaming across the land (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`, physical Faraday GNSS open-circuit switch), optionally composed inside a **`ConvivialExcursionMontageV50`** with hitch-mounted trail bikes, `Scenario Alpha` camping gear (`ToolCustodyLeaseIntent`), `Scenario Gamma` trail food/water crates, and `Scenario Eta` offline trail maps. |
| **`FreightCourierIntent`** | Domain A (`BetaTransitDepotNode` — Arteries 2 & 5: Moving Goods) | Schedules a Clarke-Wright consolidated milk-run ($\eta_{\mathrm{route}} \ge 6{,}000\,\mathrm{bp}$) packing Scenario Alpha `MaterialStockLotV50` items (spools, pre-cut wood blanks, composite artifacts by `storageVolumeCm3` and `transportMassMg`), Scenario Gamma cold/hot tiffins (`[275,150, 277,150] mK` / $\ge 333{,}150\,\mathrm{mK}$), and piggybacked 4 TB NVMe `DTN` sneakernet bundles. |
| **`ExergyIntertieIntent`** | Domain B (`BetaArteryIntertieNode` — Artery 3) | Authorizes peer-to-peer $48\,\mathrm{V}/380\,\mathrm{V}$ DC watt-hour sharing while guaranteeing household $R_0$ survival battery reserve (`householdSurvivalSocFloorBp >= 3000`) and `< 5 ms` Mechanical Red-Lever physical islanding. |
| **`HydroTransferIntent`** | Domain B (`BetaArteryIntertieNode` — Artery 4) | Balances rainwater cisterns, 72-hour banana/papyrus greywater reed-bed cascades, and PEX-a hydronic loops while enforcing `instreamFlowPreservedBp >= 8000` ($80\%$ natural creek flow for fish). |
| **`NeighborhoodWifiMeshAndCooperativeIspIntent`** | Domain B (`BetaArteryIntertieNode` — Artery 5: Data-in-Motion, Neighborhood Wi-Fi Sharing & Cooperative WISP/ISP) | Pools multi-WAN fiber/satellite uplinks across an `OpenWRT` / `B.A.T.M.A.N.-adv` Wi-Fi 6E/7 & $60\,\mathrm{GHz}$ rooftop mesh (`SharedBackhaulAndSqmQosLeaseV50`), reducing per-household internet costs by $\ge 8{,}000\,\mathrm{bp}$ ($80\text{–}90\%$), capping bufferbloat latency spikes via deterministic `CAKE` QoS (`sqmCakeMaxBufferbloatLatencyDeltaMs <= 5`), serving as the data-in-motion transport backbone for `Scenario Zero` (`dataTransferForScenarioZeroEnabled == true`), enforcing a zero-leakage hardware Dual-VLAN air-gap between `VLAN 30` (internal sovereign intranet) and `VLAN 40` (WireGuard-camouflaged external Internet egress, `vlanCrossLeakagePacketsCount == 0`, `ispDeepPacketInspectionBlinded == true`), and governing the 3-stage progression to a license-exempt community WISP (`ANATEL SCM-Dispensado <= 5,000 accesses` / `FCC Part 15`) and `IXP`/`IX.br` `BGP ASN` cooperative ISP. |
| **`NoTransitPolygonAmendment`** | Domains A & C + Constituent Neighborhood ($N_p$) | Ratifies or updates a cryptographic `No-Transit` sanctuary polygon barring heavy freight or unauthorized vehicles from quiet residential/childcare/ecological zones (with human-steered `Scenario Chi`/`Upsilon` emergency and creeping accessible wheelchair-shuttle override). |

---

## 2. The 5-Pillar 64-Bit Integer Five-Artery Fitness Equation ($\mathcal{F}_{\mathrm{beta}}$)

To evaluate whether a proposed route topology, microgrid upgrade, or Stage II/III fleet retrofit (`NodeEvolutionIntent`) improves circulation across all five arteries, `col-councild` computes the deterministic 64-bit integer basis-point fitness score $\mathcal{F}_{\mathrm{beta}} \in [0, 10{,}000\,\mathrm{bp}]$:

$$\mathcal{F}_{\mathrm{beta}} = \frac{2500 \cdot S_{\mathrm{route}} + 2000 \cdot S_{\mathrm{chain}} + 2000 \cdot S_{\mathrm{artery}} + 2000 \cdot S_{\mathrm{eco}} + 1500 \cdot S_{\mathrm{sanc}}}{10000}$$

| Pillar Variable | Weight (`bp`) | 64-Bit Integer Formula & Physical Meaning |
| :--- | :--- | :--- |
| **$S_{\mathrm{route}}$ (Consolidated Milk-Run & Volumetric/Mass Packing Efficiency)** | `2500 bp` | $S_{\mathrm{route}} = \min\!\left(10000,\; \frac{5000 \cdot V_{\mathrm{packed\_cm3}}}{V_{\mathrm{capacity\_cm3}}} + \frac{5000 \cdot M_{\mathrm{packed\_mg}}}{M_{\mathrm{capacity\_mg}}}\right)$. Measures Clarke-Wright `CVRP` consolidation across `storageVolumeCm3` and `transportMassMg` ($\eta_{\mathrm{route}} \ge 6{,}000\,\mathrm{bp}$) plus piggybacked `DTN` sneakernet sync completion. |
| **$S_{\mathrm{chain}}$ (Cold-Chain, Hot-Hold & Two-Phase HTLC Custody Fidelity)** | `2000 bp` | $S_{\mathrm{chain}} = \frac{10000 \cdot N_{\mathrm{intact\_thermal\_and\_mass\_handoffs}}}{N_{\mathrm{total\_handoffs}}}$. Measures the fraction of `Scenario Gamma` tiffins and `Scenario Alpha` composite assemblies delivered with zero thermal excursion outside $[275{,}150,\, 277{,}150]\,\mathrm{mK}$ or $\ge 333{,}150\,\mathrm{mK}$ and verified dual-NFC `HTLC` clearing. |
| **$S_{\mathrm{artery}}$ (Exergy, Hydro-Thermal & Fleet Zero-Stat Availability)** | `2000 bp` | $S_{\mathrm{artery}} = \frac{4000 \cdot T_{\mathrm{dc\_bus\_stable\_s}}}{T_{\mathrm{epoch\_s}}} + \frac{3000 \cdot V_{\mathrm{cistern\_reserve\_mL}}}{V_{\mathrm{target\_mL}}} + \frac{3000 \cdot N_{\mathrm{stage2\_3\_fleet}}}{N_{\mathrm{total\_fleet}}}$. Measures $48\,\mathrm{V}/380\,\mathrm{V}$ microgrid uptime, cistern buffer autonomy, and Stage II/III predictive hub-bearing & open-BMS reliability (**Zero-Stat Liberation**). |
| **$S_{\mathrm{eco}}$ (Ecological Instream Flow & `No-Transit` Boundary Integrity)** | `2000 bp` | $S_{\mathrm{eco}} = 10000 - P_{\mathrm{instream\_breach\_bp}} - P_{\mathrm{no\_transit\_violation\_bp}} - P_{\mathrm{red\_lever\_fault\_bp}}$. Enforces 100% compliance with the $\ge 8{,}000\,\mathrm{bp}$ river instream flow floor, zero unauthorized `No-Transit` incursions, acoustic compliance ($\le 8{,}200\,\mathrm{cB}$), and $< 5\,\mathrm{ms}$ Red-Lever disconnect readiness. |
| **$S_{\mathrm{sanc}}$ (Anonymous Transit Privacy & Pathway 4 Mobility/Courier Sanctuary)** | `1500 bp` | $S_{\mathrm{sanc}} = \frac{5000 \cdot N_{\mathrm{r0\_guest\_trips\_and\_deliveries\_fulfilled}}}{N_{\mathrm{r0\_guest\_requests}}} + 5000 \cdot I_{\mathrm{zero\_trip\_surveillance}}$. Measures responsiveness to walk-in `R0_GUEST` mobility/delivery requests (`AnonymousTransitSanctuaryPassV50`) and cryptographic unlinkability of $N_p$ rider tokens. |

---

## 3. Concrete Zero-Float JSON-LD Intent Payloads & Stage 4 Read-Backs

### 3.1 `NodeGenesisIntent` (Tri-Domain Five-Artery Freight Depot, Microgrid/Hydro Intertie & Convivial Passenger Mobility Genesis + Pathway 4 Sanctuary)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000201",
  "type": "NodeGenesisIntent",
  "scenarioId": "SCN-BETA-TRANSIT",
  "genesisPathway": "LOCAL_MESH_SEED",
  "parentWaveANodeDid": "did:collective:node:tau-commons:cascadia-01",
  "peeredGammaNodeDid": "did:collective:node:gamma-hearth:cascadia-01",
  "peeredAlphaNodeDid": "did:collective:node:alpha-fab-shop:cascadia-bay-01",
  "domainATransitDepotConfig": {
    "type": "BetaTransitDepotNode",
    "nodeDid": "did:collective:node:beta-transit-depot:cascadia-depot-01",
    "initialCourierAndMechanicCountNs": 6,
    "cargoETrikesInstalled": 4,
    "euroToteColdChainBoxesCount": 24,
    "handlebarDtnNvmeCapacityBytes": 4000000000000,
    "perimeterBreakBulkDockVlan": 40,
    "pathway4TransitAndCourierSanctuaryEnabled": true
  },
  "domainBArteryIntertieConfig": {
    "type": "BetaArteryIntertieNode",
    "nodeDid": "did:collective:node:beta-artery-intertie:cascadia-bus-01",
    "connectedHouseholdsCountNp": 18,
    "dcMicrogridNominalMv": 48000,
    "hvdcIntertieNominalMv": 380000,
    "householdSurvivalSocFloorBp": 3000,
    "redLeverDisconnectLatencyMs": 4,
    "instreamFlowPreservedFloorBp": 8200,
    "greywaterReedBedRetentionHours": 72,
    "r0HumanitarianArteryReserveShareBp": 1500
  },
  "domainCPassengerMobilityConfig": {
    "type": "BetaPassengerMobilityNode",
    "nodeDid": "did:collective:node:beta-passenger-mobility:cascadia-hub-01",
    "kneelingAccessibleShuttlesInstalled": 2,
    "solarRiverPassengerFerriesInstalled": 1,
    "sharedGpsFreeActiveMobilityCribCount": 28,
    "sharedBakfietsWithIsofixChildSeatsCount": 6,
    "sharedAllTerrainElectricWheelchairsCount": 4,
    "tactileBrailleEInkShelterTotemsCount": 8,
    "stepFreeBoardingHeightMaxUm": 12000,
    "wheelchairRampSlopeMaxBp": 800,
    "sensoryCalmCabinAcousticCeilingCb": 5200,
    "gpsTrackingHardwareInstalled": false,
    "perimeterCommuterRailGtfsDiodeVlan": 40
  },
  "envelopingBoundaryLease": {
    "leaseId": "urn:lease:enveloping:street-lane-depot-02",
    "daytimeAcousticCeilingCb": 8200,
    "nightCurfewAcousticCeilingCb": 4500,
    "chargingDepotFeederPeakMw": 6000000,
    "curbLoadingPolygonMaxWidthUm": 2400000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Spawning Scenario Beta Five-Artery Tri-Domain Node: (1) Domain A Freight & Milk-Run Depot (`cascadia-depot-01`, 6 couriers/mechanics, 4 cargo e-trikes with 4.0 TB NVMe DTN sneakernet caches, 24 PT100 stainless Euro-totes, and VLAN 40 break-bulk dock); (2) Domain B Microgrid & Hydro-Thermal Intertie (`cascadia-bus-01`, 18 households on 48V/380V DC bus with >= 30.00% R0 battery floor, 4 ms Mechanical Red-Lever disconnect, 72h greywater reed-bed cascade, and hardware-locked 82.00% river instream flow); and (3) Domain C Convivial Passenger Mobility Hub (`cascadia-hub-01`, 2 kneeling electric passenger shuttles + 1 solar river ferry with <= 12.0 mm step-free gap, <= 8.00% / 1:12.5 wheelchair ramp slope, and <= 52.0 dBA sensory-calm cabins; 28 GPS-free shared e-bikes/bakfiets/electric wheelchairs; 8 tactile Braille/E-Ink stop totems; and VLAN 40 commuter-rail GTFS-RT synchronization). Pathway 4 Non-Member Crisis Mobility & Courier Sanctuary is ACTIVE at 0 BCC fare."*

---

### 3.2 `FreightCourierIntent` (Consolidated Multi-Modal Milk-Run Packing Scenario Alpha Pre-Cut Wood + Composite Artifacts + Scenario Gamma Cold/Hot Tiffins + DTN Sneakernet)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000202",
  "type": "FreightCourierIntent",
  "assignedVehicleId": "did:collective:hw:beta-fleet:cargo-etrike-articulated-02",
  "courierCapabilityProof": "urn:bbs:proof:tier2-solo-courier-unlinkable-4419",
  "etaRouteLoadFactorBp": 7850,
  "noTransitPolygonsAvoidedCount": 3,
  "totalBayVolumeCapacityCm3": 153600,
  "storageVolumeCm3": 120540,
  "totalAxlePayloadCapacityMg": 90000000,
  "transportMassMg": 70650000,
  "cargoManifestLots": [
    {
      "type": "CargoManifestLotV50",
      "lotId": "urn:stock:precut-eucalyptus-blank-40x60x850-014",
      "sourceScenario": "SCN-ALPHA-FAB",
      "cargoMaturityClass": "ALPHA_DEVELOPED_INTERMEDIATE",
      "description": "4x Pre-cut kiln-dried Eucalyptus blanks (40x60x850 mm) from Domain B Timber Crib to Sister Joinery Bay",
      "storageVolumeCm3": 8160,
      "boundingBoxXUm": 850000,
      "boundingBoxYUm": 240000,
      "boundingBoxZUm": 40000,
      "transportMassMg": 6720000,
      "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
      "thermalPartition": "AMBIENT_DRY"
    },
    {
      "type": "CargoManifestLotV50",
      "lotId": "urn:artifact:finished-trike-gantry-brace-2026-088",
      "sourceScenario": "SCN-ALPHA-FAB",
      "cargoMaturityClass": "ALPHA_FINISHED_COMPOSITE_ARTIFACT",
      "description": "Multi-material composite gantry brace (3D-printed PETG-CF housing + pre-cut wood strut + turned 6061-T6 sleeve)",
      "storageVolumeCm3": 3600,
      "boundingBoxXUm": 750000,
      "boundingBoxYUm": 120000,
      "boundingBoxZUm": 40000,
      "transportMassMg": 2150000,
      "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
      "thermalPartition": "AMBIENT_DRY"
    },
    {
      "type": "CargoManifestLotV50",
      "lotId": "urn:lot:gamma-hot-feijoada-tiffins-morning-12",
      "sourceScenario": "SCN-GAMMA-KITCHEN",
      "cargoMaturityClass": "GAMMA_HOT_TIFFIN_HOLD",
      "description": "20x Insulated stainless tiffins (including 4x Pathway 4 R0_GUEST sanctuary meals)",
      "storageVolumeCm3": 68000,
      "boundingBoxXUm": 600000,
      "boundingBoxYUm": 400000,
      "boundingBoxZUm": 283333,
      "transportMassMg": 38500000,
      "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
      "thermalPartition": "HOT_HOLD_GE_333150_MK",
      "thermalWindowMinMk": 333150,
      "thermalWindowMaxMk": 358150
    },
    {
      "type": "CargoManifestLotV50",
      "lotId": "urn:lot:gamma-cultivation-leafy-greens-cold-07",
      "sourceScenario": "SCN-GAMMA-KITCHEN",
      "cargoMaturityClass": "GAMMA_PERISHABLE_COLD_CHAIN",
      "description": "Hydro-cooled leafy greens & clinical insulin vials in active Peltier/phase-change Euro-tote",
      "storageVolumeCm3": 40780,
      "boundingBoxXUm": 600000,
      "boundingBoxYUm": 400000,
      "boundingBoxZUm": 169916,
      "transportMassMg": 23280000,
      "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
      "thermalPartition": "COLD_CHAIN_275150_TO_277150_MK",
      "thermalWindowMinMk": 275150,
      "thermalWindowMaxMk": 277150
    }
  ],
  "piggybackedDtnBytes": 148000000000,
  "htlcSettlementPreimageHash": "urn:sha256:9f86d081884c7d659a2feaa0c55ad015a3bf4f1b2b0b822cd15d6c15b0f00a08"
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Dispatching Consolidated Multi-Modal Milk-Run on `cargo-etrike-articulated-02` (Clarke-Wright Load Factor: 78.50% / 7,850 bp >= 6,000 bp minimum; skirting 3 `No-Transit` quiet polygons):*
  > *• **Volumetric & Mass Envelope:** Packed `120,540 cm^3` / `153,600 cm^3` bay capacity (78.47% volume) and `70.650 kg` (`70,650,000 mg`) / `90.000 kg` axle limit (78.50% mass).*
  > *• **Manifest Breakdown:** (1) `Scenario Alpha` `DEVELOPED_INTERMEDIATE` 4x pre-cut Eucalyptus wood blanks (`8,160 cm^3`, `6.72 kg`); (2) `Scenario Alpha` `FINISHED_DURABLE_ARTIFACT` composite 3D-polymer/wood/metal gantry brace (`3,600 cm^3`, `2.15 kg`); (3) `Scenario Gamma` 20x hot tiffins held at `>= 60.0°C` (`333,150 mK`, `68,000 cm^3`, `38.50 kg`, including 4 free Pathway 4 `R0_GUEST` meals); (4) `Scenario Gamma` cold-chain produce & clinical tote held at `2.0–4.0°C` (`275,150–277,150 mK`, `40,780 cm^3`, `23.28 kg`).*
  > *• **Piggybacked DTN Sneakernet:** Carrying `148.0 GB` of encrypted Sovereign Library & CRDT sync bundles. HTLC clearing preimage releases strictly upon dual-NFC hardware attestation of zero thermal excursion."*

---

### 3.3 `ExergyIntertieIntent` & `HydroTransferIntent` (Domain B Microgrid & $\ge 8{,}000\,\mathrm{bp}$ River Flow Cascade)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000203",
  "type": "HydroTransferIntent",
  "intertieNodeDid": "did:collective:node:beta-artery-intertie:cascadia-bus-01",
  "creekWeirSensorDid": "did:collective:hw:beta-weir:salmon-creek-01",
  "naturalCreekFlowMlS": 125000,
  "instreamFlowPreservedBp": 8400,
  "permittedCisternDiversionMlS": 20000,
  "cascadeRouting": {
    "tier1PotableRainwaterReserveMl": 45000000,
    "tier2HearthAndDomesticAllocationMl": 12000000,
    "tier3Greywater72hBananaReedBedOutflowMl": 10800000,
    "tier4GammaCultivationDripIrrigationMl": 10800000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Five-Tier Hydro-Cascade on `cascadia-bus-01`: Creek weir sensor `salmon-creek-01` measures `125.0 L/s` natural flow; preserving `84.00%` (`8,400 bp` >= `8,000 bp` constitutional ecological floor) instream for fish and riparian habitat. Diverting `20.0 L/s` into community cisterns (`45,000 L` R0 potable reserve intact), cascading `10,800 L` of 72-hour reed-bed filtered greywater to `Scenario Gamma` Cultivation Node drip irrigation."*

---

### 3.4 `NodeEvolutionIntent` (Stage II Open-BMS/VESC Retrofit & $380\,\mathrm{V}$ HVDC Microgrid Expansion)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000204",
  "type": "NodeEvolutionIntent",
  "targetNodeDid": "did:collective:node:beta-transit-depot:cascadia-depot-01",
  "coupledIntertieDid": "did:collective:node:beta-artery-intertie:cascadia-bus-01",
  "evolutionAxes": [
    "SCALE_AND_CORRIDOR_EXPANSION",
    "FITNESS_OPTIMIZATION",
    "LAYER7_DEPENDENCY_REDUCTION_STAGE_III"
  ],
  "hardwareFleetProgression": {
    "stage1CanLockedEBikesRemaining": 0,
    "stage2OpenBmsAndVescRetrofitsCompleted": 5,
    "stage3NativeOpenSpecCargoTrikesInstalled": 3,
    "wheelBearingHarmonicThresholdUgRms": 1400000
  },
  "fitnessProjectionBp": {
    "oasisCanaryTicksSimulated": 10000,
    "fitnessBeforeBp": 8250,
    "fitnessAfterBp": 9410,
    "layer7DependencyBeforeBp": 2100,
    "layer7DependencyAfterBp": 450
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Evolving Scenario Beta Five-Artery Node (`cascadia-depot-01` + `cascadia-bus-01`) after 10,000-tick Oasis rehearsal: 0 Stage I CAN-locked e-bikes remaining (5 Stage II Open-BMS/VESC retrofits completed with `Scenario Alpha` + 3 Stage III Native Open-Spec Cargo Trikes streaming continuous wheel-bearing harmonics at 1.40 g_rms threshold). Five-Artery Fitness F_beta improves from 82.50% (8,250 bp) to 94.10% (9,410 bp) while Layer 7 grid/fuel dependency D_t drops from 21.00% (2,100 bp) to 4.50% (450 bp)."*

---

### 3.5 `NodeDecommissionIntent` (6-Gate Artery-Safe & Zero-Stranded-Custody Termination)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000205",
  "type": "NodeDecommissionIntent",
  "targetNodeDid": "did:collective:node:beta-transit-depot:cascadia-depot-01",
  "coupledIntertieDid": "did:collective:node:beta-artery-intertie:cascadia-bus-01",
  "decommissionMode": "CELLULAR_NODE_MERGER",
  "successorWatershedDepotDid": "did:collective:node:beta-transit-depot:cascadia-valley-hub-02",
  "sixGateChecklist": {
    "gate1InFlightHtlcDeliveriesCompleted": 18,
    "gate2HouseholdsSafelyIslandedViaRedLeverCount": 18,
    "gate2RiverIntakeValvesLockedClosedFlowBp": 10000,
    "gate3TrikesAndStainlessTotesEndowedCount": 31,
    "gate4DtnSneakernetBundlesFlushedBytes": 640000000000,
    "gate5Layer3BccNetBalance": 0,
    "gate5EnvelopingLeaseReleasedId": "urn:lease:enveloping:street-lane-depot-02",
    "gate6Layer7UtilityAndCarrierTunnelsClosed": true,
    "gate6KmsZeroizationLatencyMs": 38
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing 6-Gate Artery-Safe Cellular Node Merger for `cascadia-depot-01` + `cascadia-bus-01` into `cascadia-valley-hub-02`: All 18 in-flight HTLC deliveries completed; all 18 households safely islanded via Mechanical Red-Lever with R0 battery reserves intact and creek intake valves locked closed (100.00% natural river flow restored); 31 cargo trikes, LiFePO4 packs, and PT100 stainless Euro-totes transferred under zero-e-waste endowment receipts; 640.0 GB of DTN sneakernet bundles flushed and NVMe caches wiped; Layer 3 BCC settled to 0; Enveloping Lease `street-lane-depot-02` released; Layer 7 tunnels closed (Phi_t = 0); local `col-kmsd` keys zeroized in 38 ms."*

---

### 3.6 `PassengerMobilityIntent` (Domain C Convivial Passenger Shuttle, Single-Rider Wheelchair/Perinatal Priority Override, Regional Rail Sync & Zero-Surveillance Boarding)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000206",
  "type": "PassengerMobilityIntent",
  "passengerMobilityNodeDid": "did:collective:node:beta-passenger-mobility:cascadia-hub-01",
  "assignedShuttleId": "did:collective:hw:beta-fleet:kneeling-shuttle-ev-01",
  "boardingCohortToken": "urn:bbs:cohort:anonymous-transit-appetite-7741",
  "pathway4SanctuaryPassAccepted": true,
  "originStopClusterId": "stop-cluster-zeta-elder-and-childcare-courtyard",
  "destinationStopClusterId": "stop-cluster-vlan40-perimeter-commuter-rail-station",
  "passengerCount": 3,
  "wheelchairBaysRequired": 1,
  "childSeatsRequired": 1,
  "bicycleRackSlotsRequired": 1,
  "storageVolumeCm3": 95000,
  "transportMassMg": 32000000,
  "accessibilityPriorityOverride": true,
  "priorityReason": "WHEELCHAIR_RAMP_AND_PERINATAL_CLINIC_RAIL_CONNECTION",
  "stepFreeBoardingHeightUm": 12000,
  "wheelchairRampSlopeBp": 800,
  "sensoryCalmCabinAcousticCb": 5100,
  "gpsTrackingHardwareInstalled": false,
  "fareBccCharged": 0,
  "perimeterRailGtfsTransferSync": {
    "targetRegionalTrainLine": "CASCADIA_VALLEY_REGIONAL_RAIL_NORTHBOUND_0815",
    "scheduledTrainDepartureEpochS": 1795344900,
    "guaranteedTransferBufferS": 420
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Dispatching Domain C Kneeling Electric Passenger Shuttle `kneeling-shuttle-ev-01` from `zeta-elder-and-childcare-courtyard` to `vlan40-perimeter-commuter-rail-station` (3 passengers via unlinkable cohort token `7741` + Pathway 4 `R0_GUEST` welcome; Fare: `0 BCC`, Zero Trip-Surveillance):*
  > *• **Human Dignity & Accessibility Priority (`accessibilityPriorityOverride: true`):** Immediate dispatch guaranteed (bypassing freight load-factor waiting) with `12.0 mm` (`12,000 um`) step-free kneeling boarding, `1:12.5` (`800 bp` <= `833 bp` ADA/NBR 9050) wheelchair ramp, 1 ISO 10542 wheelchair tie-down bay, 1 ISOFIX child seat, 1 front bicycle rack slot, `95,000 cm^3` / `32.00 kg` stroller & luggage space, and `51.0 dBA` (`5,100 cB` <= `5,500 cB`) sensory-calm cabin.*
  > *• **Regional Rail Connection:** Synchronized via VLAN 40 GTFS-RT diode to arrive 7 minutes (`420 s` buffer) before the `08:15` Northbound Regional Train."*

---

### 3.7 `VehicleCustodyLeaseIntent` & Cross-Scenario Excursion Montage (`ConvivialExcursionMontageV50`: Shared Electric Family Trail Wagon + 4 Hitch-Mounted Trail Bikes + Scenario Alpha Camping Gear + Scenario Gamma Trail Provisions + Scenario Eta Offline Trail Map)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000207",
  "type": "VehicleCustodyLeaseIntent",
  "passengerMobilityNodeDid": "did:collective:node:beta-passenger-mobility:cascadia-hub-01",
  "driverCapabilityProof": "urn:bbs:proof:tier2-roam-vehicle-steward-unlinkable-6104",
  "roamVehicleId": "did:collective:hw:beta-fleet:trail-wagon-ev-4x4-03",
  "roamVehicleClass": "ELECTRIC_FAMILY_TRAIL_WAGON",
  "modularAttachmentClass": "HITCH_4_BIKE_TRAIL_RACK",
  "attachedActiveBikesCount": 4,
  "attachedTrailBikeIds": [
    "did:collective:hw:beta-fleet:trail-emtb-11",
    "did:collective:hw:beta-fleet:trail-emtb-12",
    "did:collective:hw:beta-fleet:trail-mtb-15",
    "did:collective:hw:beta-fleet:trail-mtb-16"
  ],
  "passengerCount": 4,
  "childSeatsRequired": 1,
  "leaseDurationS": 259200,
  "odometerAllowanceMeters": 350000,
  "roamPrivacyMode": "ROAM_FREE_ZERO_GPS_TELEMETRY_R0",
  "faradayGnssSwitchState": "PHYSICALLY_OPEN_CIRCUIT",
  "gpsTrackingHardwareInstalled": false,
  "trunkStorageCapacityCm3": 420000,
  "storageVolumeCm3": 210000,
  "vehiclePayloadCapacityMg": 180000000,
  "transportMassMg": 52500000,
  "crossScenarioExcursionMontage": {
    "type": "ConvivialExcursionMontageV50",
    "montageId": "urn:montage:weekend-north-ridge-bike-and-camp-2026-044",
    "scenarioAlphaCampingGearLease": {
      "targetNodeDid": "did:collective:node:alpha-tool-lib:cascadia-crib-01",
      "linkedIntentType": "ToolCustodyLeaseIntent",
      "leasedItemsSummary": "4-person weatherproof canvas bell tent, 4x insulated sleeping pads, solar camp lantern, trail bike repair multi-tool kit, ceramic gravity water filter",
      "storageVolumeCm3": 145000,
      "transportMassMg": 24500000
    },
    "scenarioGammaTrailProvisionsCrate": {
      "targetNodeDid": "did:collective:node:gamma-hearth:cascadia-01",
      "linkedIntentType": "TrailProvisionPackIntent",
      "provisionsSummary": "3-day trail food crate (sourdough camp loaves, roasted hazelnut pemmican, dehydrated lentil stew packs) + 15L stainless potable water canister",
      "storageVolumeCm3": 65000,
      "transportMassMg": 28000000
    },
    "scenarioEtaAndZetaBackcountryClearance": {
      "targetNodeDid": "did:collective:node:eta-coppice:north-ridge-watershed-01",
      "offlineTopographicVectorMapCid": "urn:cid:bafybeinorthridgetrailmapofflinev50",
      "unlinkableCampgroundClearanceToken": "urn:bbs:camp:north-ridge-meadow-zone-c-zero-id-9182",
      "fireSafetyStovePolicy": "ENCLOSED_SOLAR_OR_ETHANOL_CAMP_STOVE_ONLY"
    }
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Executing Cross-Scenario Free-Roaming Excursion Montage `weekend-north-ridge-bike-and-camp-2026-044` (72-hour / `259,200 s` open-horizon custody lease; 4 passengers + 1 ISOFIX child seat):*
  > *1. **`Scenario Beta` Domain C Roaming Fleet (`cascadia-hub-01`):** Leasing Electric Family Trail Wagon `trail-wagon-ev-4x4-03` equipped with rear `HITCH_4_BIKE_TRAIL_RACK` + 4 trail mountain bikes (`trail-emtb-11/12`, `trail-mtb-15/16`, `350.0 km` odometer allowance). Privacy Mode: `ROAM_FREE_ZERO_GPS_TELEMETRY_R0` — Dashboard Faraday GNSS switch is `PHYSICALLY_OPEN_CIRCUIT` (zero GPS route trace, zero destination logging; accounting records only return odometer wear ticks and recharged battery exergy).*
  > *2. **`Scenario Alpha` Tool & Outfitter Library (`cascadia-crib-01`):** Staged 4-person canvas tent, sleeping pads, solar lantern, water filter, and trail bike repair kit (`145,000 cm^3`, `24.50 kg`).*
  > *3. **`Scenario Gamma` Hearth & Pantry (`cascadia-01`):** Staged 3-day sourdough & dehydrated trail food crate + 15 L stainless water jug (`65,000 cm^3`, `28.00 kg`). Combined trunk packing verified: `210,000 / 420,000 cm^3` (50.00% trunk volume) and `52.50 / 180.00 kg` payload.*
  > *4. **`Scenario Eta` Forest Commons (`north-ridge-watershed-01`):** Synced offline topographic trail map (`bafybeinorthridgetrailmapofflinev50`) to cabin slate and issued unlinkable backcountry camp token (`9182`) with zero identity tracking."*

---

### 3.8 `NeighborhoodWifiMeshAndCooperativeIspIntent` & `SharedBackhaulAndSqmQosLeaseV50` (Domain B — Artery 5: Multi-WAN Neighborhood Wi-Fi / 60 GHz Mesh Sharing, `CAKE` Anti-Bufferbloat QoS $\le 5\,\mathrm{ms}$, Data-in-Motion Transport for `Scenario Zero` & 3-Stage Cooperative Community WISP/ISP)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000208",
  "type": "NeighborhoodWifiMeshAndCooperativeIspIntent",
  "intertieNodeDid": "did:collective:node:beta-artery-intertie:cascadia-bus-01",
  "peeredScenarioZeroStorageAndComputeNodeDid": "did:collective:node:zero-forge:cascadia-01",
  "cooperativeIspRegulatoryStage": "STAGE_2_LICENSE_EXEMPT_COMMUNITY_WISP_ANATEL_SCM_DISPENSADO_OR_FCC_PART15",
  "pooledUpstreamWanLinksCount": 3,
  "aggregateSymmetricBandwidthMbps": 3000,
  "sqmCakeMaxBufferbloatLatencyDeltaMs": 4,
  "neighborhoodInternetCostReductionBp": 8650,
  "localContentAddressedLanCacheHitRatioBp": 6400,
  "vlanCrossLeakagePacketsCount": 0,
  "ispDeepPacketInspectionBlinded": true,
  "dataTransferForScenarioZeroEnabled": true,
  "sharedBackhaulAndSqmQosLease": {
    "type": "SharedBackhaulAndSqmQosLeaseV50",
    "leaseId": "urn:lease:beta:neighborhood-wifi-mesh-sqm-cascadia-01",
    "connectedHouseholdsCountNp": 24,
    "rooftopMeshProtocol": "OPENWRT_BATMAN_ADV_80211S_WIFI6E_AND_60GHZ_80211AY",
    "activeQueueManagementDiscipline": "CAKE_TRIPLE_ISOLATE_DIFFSERV4_PER_HOST_FAIRNESS",
    "unloadedBaseRttMs": 6,
    "loaded99thPercentileRttMs": 10,
    "internalSovereignCommonsVlan": 30,
    "externalSharedInternetEgressDmzVlan": 40,
    "r0GuestStreetSanctuaryWifiEnabled": true,
    "multiHopWireguardAndDohEgressTunnelActive": true,
    "scenarioZeroContentAddressedLanCacheCapacityBytes": 16000000000000
  }
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Activating Scenario Beta Artery 5 Neighborhood Wi-Fi / 60 GHz Rooftop Mesh & Cooperative WISP Bridge on `cascadia-bus-01` (`SharedBackhaulAndSqmQosLeaseV50`, Stage 2 License-Exempt Community WISP — `ANATEL SCM-Dispensado <= 5,000 accesses` / `FCC Part 15`):*
  > *• **Multi-WAN Pooling & 86.50% Cost Collapse:** Pooling `3` symmetric fiber/LEO uplinks (`3,000 Mbps` / `3.0 Gbps` aggregate bandwidth) across `24` neighborhood households over an `OpenWRT` / `B.A.T.M.A.N.-adv` (`802.11s`) Wi-Fi 6E/7 & `60 GHz` (`802.11ay`) mesh—slashing per-household monthly internet bills by `86.50%` (`8,650 bp` >= `8,000 bp` floor).*
  > *• **Deterministic `CAKE` Anti-Bufferbloat Low Latency (`<= 5 ms`) & Local `Scenario Zero` CID Cache:** `CAKE` (`triple-isolate` per-host fair queueing) holds 99th-percentile loaded latency jitter to `+4 ms` (`6 ms` unloaded -> `10 ms` under full saturation), while the local `16.0 TB` content-addressed LAN cache serves `64.00%` (`6,400 bp`) of `Scenario Zero` (`PaaS`/`SaaS`) software/data transfers and `Scenario Iota` media locally at `10 Gbps` (`< 1 ms` LAN latency, `dataTransferForScenarioZeroEnabled: true`).*
  > *• **Hardware Dual-VLAN Air-Gap & WireGuard DPI Shielding:** `0` packet cross-leakage (`vlanCrossLeakagePacketsCount: 0`) between `VLAN 30` (100% air-gapped Sovereign Commons Intranet) and `VLAN 40` (Shared Internet Egress DMZ + free `R0_GUEST` street sanctuary Wi-Fi), with all external traffic routed through multi-hop cooperative `WireGuard` + `DoH` tunnels (`ispDeepPacketInspectionBlinded: true`)."*

---

### 3.9 `WandererLandscapeExplorationIntent` & `WandererLandscapeExplorationMontageV50` (***Wanderer*** — Personal & Group Natural/Human Landscape Explorer `/l6/beta/wanderer`)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000209",
  "type": "WandererLandscapeExplorationIntent",
  "montageType": "WandererLandscapeExplorationMontageV50",
  "lensId": "LENS-BETA-LAMBDA-ETA-WANDERER",
  "lensRoute": "/l6/beta/wanderer",
  "wandererPartyMode": "GROUP_CONVIVIAL_EXCURSION",
  "landscapeDomainMode": "BLENDED_BIOREGIONAL_TRAVERSE",
  "partySizeCount": 6,
  "gpsBreadcrumbTrackingBanned": true,
  "zeroLocationHistoryCloudTelemetryVerified": true,
  "smartphonePermanentStorageForbidden": true,
  "overtourismViralHotspotRankingBanned": true,
  "motherTreeAndWildlifeSanctuaryRespected": true,
  "noTransitQuietZonesRespected": true,
  "offlineVectorAndRagPaperMapReady": true,
  "stepFreeAccessibleRouteMetadataIncluded": true,
  "maxTrailSlopeBp": 780,
  "ambientAcousticMaxCb": 4800,
  "kAnonymityEcologicalLoadThreshold": 5,
  "backedNaturalLandscapeLayerEta": {
    "watershedContourPackCid": "bafybeietawatershedcontoursandfloraofflinev50",
    "motherTreeSanctuaryPolygonsEnforced": true,
    "ethicalForagingCapMaxBp": 2500,
    "potableSpringWaypointsCount": 4,
    "offlineAlexandriaFieldGuideCid": "bafybeiiotaalexandriabotanyandbirdsguidev50"
  },
  "backedHumanLandscapeLayerLambda": {
    "culturalWalkAndHeritagePackCid": "bafybeilambdaheritagearchitectureandmuralsv50",
    "jukeboxBioregionalSoundscapePlaylistCid": "bafybeisaraubioregionalvalleysoundscapev50",
    "elderAndMigrantOralHistoryAudioCount": 12,
    "convivialHearthAndBathhouseWaypointsCount": 5
  },
  "linkedConvivialExcursionMontageId": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000207",
  "storageVolumeCm3": 210000,
  "transportMassMg": 52500000
}
```
* **Stage 4 Deterministic Read-Back (EN):**
  > *"Launching ***Wanderer*** (`/l6/beta/wanderer`, `LENS-BETA-LAMBDA-ETA-WANDERER`) in `GROUP_CONVIVIAL_EXCURSION` mode for `6` explorers along a `BLENDED_BIOREGIONAL_TRAVERSE` (`maxTrailSlopeBp: 780` <= `833 bp` ADA/NBR 9050 step-free accessible; `ambientAcousticMaxCb: 48.0 dBA`):*
  > *• **Natural Landscape (`Scenario Eta`):** Loaded offline watershed contours, `4` potable springs, `Scenario Iota` botany/bird field guide, `<= 25%` ethical foraging gauges, and `Mother-Tree Sanctuary` quiet corridors.*
  > *• **Human Landscape (`Scenario Lambda`):** Loaded vernacular architecture & mural waypoints, `12` multilingual elder/migrant oral histories, `5` open hearth/bathhouse stops, and the valley's `Jukebox`/`Sarau` bioregional soundscape.*
  > *• **Zero Surveillance & Anti-Overtourism:** `0` GPS breadcrumbs (`gpsBreadcrumbTrackingBanned: true`), `0` smartphone flash writes (`smartphonePermanentStorageForbidden: true`, ephemeral RAM / carried `LocalFirstR0PersonalPocketDriveV50` + printable rag-paper trail card), and `0` viral hotspot rankings (`overtourismViralHotspotRankingBanned: true`)."*

---

### 3.10 `WellspringWaterSovereigntyIntent` (`LENS-BETA-ETA-WELLSPRING`, `/l6/beta/wellspring` — `WaterSovereigntyAndLivingWatershedMontageV50`)

Bridges starting self-reliant apartments or starter lots (`TIER_1_SELF_NODE_APARTMENT_OR_LOT`, zero mature `R3` land required) cleanly into neighborhood Artery 3 meshes (`TIER_2_NEIGHBORHOOD_ARTERY3_MESH`) and bioregional living watersheds (`TIER_3_BIOREGIONAL_LIVING_WATERSHED`, co-anchored with `Scenario Eta`).

```json
{
  "@context": {
    "@vocab": null,
    "beta": "https://w3id.org/collective/v1/beta#"
  },
  "@id": "urn:collective:intent:beta-eta-wellspring-water:0001",
  "@type": [
    "beta:WellspringWaterSovereigntyIntent",
    "beta:WaterSovereigntyAndLivingWatershedMontageV50"
  ],
  "beta:waterScalingTier": "TIER_1_SELF_NODE_APARTMENT_OR_LOT",
  "beta:potableColiformCfuPer100Ml": 0,
  "beta:leadAndPfasUgPerL": 0,
  "beta:dailyPotableReserveMlPerPerson": 25000,
  "beta:cisternCapacityMl": 450000,
  "beta:vectorAndFrostProtectionVerified": true,
  "beta:greywaterBiocompatibleZeroPfasSoapVerified": true,
  "beta:waterShutoffOrPrivatizationBanned": true,
  "beta:downstreamWatershedExtractionCapVerified": true,
  "beta:instreamEcologicalFlowFloorBp": 8500,
  "beta:urbanSpongeFloodAbsorptionEnabled": true,
  "beta:potableWaterToiletFlushingEliminated": true
}
```

* **Stage 4 Deterministic Read-Back (EN):**
  > *"Activating ***Wellspring*** (`/l6/beta/wellspring`, `LENS-BETA-ETA-WELLSPRING`) at `TIER_1_SELF_NODE_APARTMENT_OR_LOT` (ready to snap into `TIER_2` neighborhood Artery 3 mesh and `TIER_3` `Scenario Eta` living watershed):*
  > *• **Potable Sovereignty:** `450 L` (`450,000 mL`) sealed first-flush cistern + gravity ceramic/carbon/UV-C filter verified at `0` coliforms and `0 ug/L` lead/PFAS (`25 L/person/day` reserve; zero utility-shutoff vulnerability).*
  > *• **Biocompatible Cascade & Ecological Flow:** `0 mg` PFAS soaps enable greywater garden reuse; `8,500 bp` (`85% >= 80%`) instream ecological flow floor protected."*


---

## 4. `v3.5` Closed-World Audit Intents (`@vocab: null`, Pure 64-Bit Integer SI)

The `v3.5` release introduces two deterministic edge audit intents verified locally on the depot and street transit totem to prove `< 5 ms` Red-Lever readiness, GPS-free fleet integrity, `>= 8,000 bp` river weir conservation, `>= 3,000 bp` blackout SoC floor, and insulated cold-chain milk-run compliance.

### 4.1 `FiveArteryMobilityAndNoTransitAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "beta": "https://w3id.org/collective/v1/beta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "beta:intentId",
    "nodeId": "beta:nodeId",
    "auditEpochS": { "@id": "beta:auditEpochS", "@type": "xsd:integer" },
    "singleRiderAccessibilityFeeBcc": { "@id": "beta:singleRiderAccessibilityFeeBcc", "@type": "xsd:integer" },
    "gpsTrackingHardwareInstalled": { "@id": "beta:gpsTrackingHardwareInstalled", "@type": "xsd:boolean" },
    "biometricTransitGateBanned": { "@id": "beta:biometricTransitGateBanned", "@type": "xsd:boolean" },
    "redLeverNoTransitCutoffMaxMs": { "@id": "beta:redLeverNoTransitCutoffMaxMs", "@type": "xsd:integer" },
    "r0GuestTransitReserveMinBp": { "@id": "beta:r0GuestTransitReserveMinBp", "@type": "xsd:integer" },
    "calmCabinMaxAcousticCb": { "@id": "beta:calmCabinMaxAcousticCb", "@type": "xsd:integer" },
    "depotMaxAcousticCb": { "@id": "beta:depotMaxAcousticCb", "@type": "xsd:integer" },
    "gtfsReadOnlyDiodeVlan": { "@id": "beta:gtfsReadOnlyDiodeVlan", "@type": "xsd:integer" },
    "nodeFitnessMinBp": { "@id": "beta:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@type": "beta:FiveArteryMobilityAndNoTransitAuditIntent",
  "intentId": "urn:collective:beta:intent:mobility-notransit-audit:20261211-01",
  "nodeId": "did:key:z6MkrBetaDepotArtery01",
  "auditEpochS": 1797054000,
  "singleRiderAccessibilityFeeBcc": 0,
  "gpsTrackingHardwareInstalled": false,
  "biometricTransitGateBanned": true,
  "redLeverNoTransitCutoffMaxMs": 4,
  "r0GuestTransitReserveMinBp": 1600,
  "calmCabinMaxAcousticCb": 510,
  "depotMaxAcousticCb": 780,
  "gtfsReadOnlyDiodeVlan": 40,
  "nodeFitnessMinBp": 8700
}
```

### 4.2 `WellspringWeirMicrogridAndColdChainAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "beta": "https://w3id.org/collective/v1/beta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "beta:intentId",
    "nodeId": "beta:nodeId",
    "auditEpochS": { "@id": "beta:auditEpochS", "@type": "xsd:integer" },
    "riverTotalFlowLs": { "@id": "beta:riverTotalFlowLs", "@type": "xsd:integer" },
    "wellspringDiversionFlowLs": { "@id": "beta:wellspringDiversionFlowLs", "@type": "xsd:integer" },
    "ecologicalRiverWeirMinBp": { "@id": "beta:ecologicalRiverWeirMinBp", "@type": "xsd:integer" },
    "batteryStoredWh": { "@id": "beta:batteryStoredWh", "@type": "xsd:integer" },
    "batteryCapacityWh": { "@id": "beta:batteryCapacityWh", "@type": "xsd:integer" },
    "microgridBatterySocMinBp": { "@id": "beta:microgridBatterySocMinBp", "@type": "xsd:integer" },
    "cargoStorageVolumeCm3": { "@id": "beta:cargoStorageVolumeCm3", "@type": "xsd:integer" },
    "cargoTransportMassMg": { "@id": "beta:cargoTransportMassMg", "@type": "xsd:integer" },
    "coldChainMeasuredTempMk": { "@id": "beta:coldChainMeasuredTempMk", "@type": "xsd:integer" },
    "coldChainMinTempMk": { "@id": "beta:coldChainMinTempMk", "@type": "xsd:integer" },
    "coldChainMaxTempMk": { "@id": "beta:coldChainMaxTempMk", "@type": "xsd:integer" },
    "wellspringTier1SelfNodeSupported": { "@id": "beta:wellspringTier1SelfNodeSupported", "@type": "xsd:boolean" },
    "wellspringWatershedCascadeActive": { "@id": "beta:wellspringWatershedCascadeActive", "@type": "xsd:boolean" }
  },
  "@type": "beta:WellspringWeirMicrogridAndColdChainAuditIntent",
  "intentId": "urn:collective:beta:intent:wellspring-coldchain-audit:20261211-01",
  "nodeId": "did:key:z6MkrBetaDepotArtery01",
  "auditEpochS": 1797054000,
  "riverTotalFlowLs": 2500,
  "wellspringDiversionFlowLs": 375,
  "ecologicalRiverWeirMinBp": 8500,
  "batteryStoredWh": 18000,
  "batteryCapacityWh": 40000,
  "microgridBatterySocMinBp": 4500,
  "cargoStorageVolumeCm3": 168000,
  "cargoTransportMassMg": 87000000,
  "coldChainMeasuredTempMk": 276150,
  "coldChainMinTempMk": 274150,
  "coldChainMaxTempMk": 278150,
  "wellspringTier1SelfNodeSupported": true,
  "wellspringWatershedCascadeActive": true
}
```

### 4.3 `XeniaCrossBorderFiveArteryIntent` (`v3.6` ***Xenia*** `/l6/beta/xenia`)

Dispatched whenever a `Scenario Beta` hub initiates a cross-municipality/state (`Horizons: Towns`) or cross-country (`Horizons: Earth`) five-artery mutual-aid movement (`People`, `Things`, `Electricity`, `Water`, `Data`)—verifying lawful `Epsilon` manifests/customs, `SUSPENDED_LOCAL_FLOOR_GUARD` (`>= 90 d` larder, `>= 3,000 bp` SoC), `>= 8,000 bp` watershed flow, biosecurity, `0 B` `R0` PII border sterility (`LGPD Art. 33` / *Loi 25* / `GDPR`), and `0` proprietary copyright contraband on Artery 5 `DTN`:

```json
{
  "@context": {
    "@vocab": null,
    "beta": "https://w3id.org/collective/v1/beta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "beta:intentId",
    "nodeId": "beta:nodeId",
    "lensId": "beta:lensId",
    "corridorTier": "beta:corridorTier",
    "arteryScope": "beta:arteryScope",
    "localLarderReserveDays": { "@id": "beta:localLarderReserveDays", "@type": "xsd:integer" },
    "localLifelineSocBp": { "@id": "beta:localLifelineSocBp", "@type": "xsd:integer" },
    "transboundaryWeirFlowBp": { "@id": "beta:transboundaryWeirFlowBp", "@type": "xsd:integer" },
    "courierWeeklyDutyMin": { "@id": "beta:courierWeeklyDutyMin", "@type": "xsd:integer" },
    "borderCrossingZeroR0PiiBytes": { "@id": "beta:borderCrossingZeroR0PiiBytes", "@type": "xsd:integer" },
    "proprietaryCopyrightContrabandCount": { "@id": "beta:proprietaryCopyrightContrabandCount", "@type": "xsd:integer" },
    "crossBorderDtnOpenLicenseOnlyVerified": { "@id": "beta:crossBorderDtnOpenLicenseOnlyVerified", "@type": "xsd:boolean" },
    "lawfulJurisdictionalCarapaceVerified": { "@id": "beta:lawfulJurisdictionalCarapaceVerified", "@type": "xsd:boolean" },
    "zeroInvasivePestOrBallastTransferVerified": { "@id": "beta:zeroInvasivePestOrBallastTransferVerified", "@type": "xsd:boolean" },
    "psiNonBlockadeCovenantActive": { "@id": "beta:psiNonBlockadeCovenantActive", "@type": "xsd:boolean" }
  },
  "@type": "beta:XeniaCrossBorderFiveArteryIntent",
  "intentId": "urn:collective:beta:intent:xenia-corridor:20261213-01",
  "nodeId": "did:key:z6MkrBetaTransitDepot01",
  "lensId": "LENS-BETA-XENIA",
  "corridorTier": "HORIZONS_EARTH_CROSS_COUNTRY_MUTUAL_AID",
  "arteryScope": "FIVE_ARTERIES_PEOPLE_THINGS_ELECTRICITY_WATER_DATA",
  "localLarderReserveDays": 105,
  "localLifelineSocBp": 4800,
  "transboundaryWeirFlowBp": 8500,
  "courierWeeklyDutyMin": 720,
  "borderCrossingZeroR0PiiBytes": 0,
  "proprietaryCopyrightContrabandCount": 0,
  "crossBorderDtnOpenLicenseOnlyVerified": true,
  "lawfulJurisdictionalCarapaceVerified": true,
  "zeroInvasivePestOrBallastTransferVerified": true,
  "psiNonBlockadeCovenantActive": true
}
```
