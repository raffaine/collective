# Module 02 : Intentions sémantiques zéro-flottant, empaquetage multimodal et équation d'aptitude sur 5 piliers ($\mathcal{F}_{\mathrm{beta}}$) (`SCN-BETA-TRANSIT`)

* **Scénario :** Scénario Bêta — Logistique des cinq artères, chaîne thermique et veto autonome `No-Transit` (`SCN-BETA-TRANSIT`)
* **Index :** [detailed/README.md](./README.md) · [README principal (`fr-ca`)](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Matrice canonique des intentions des cinq artères (`floats == []`)

Chaque intention traverse la frontière Couche 6 (`col-gatewayd` $\to$ `col-commonsd`) en JSON-LD à monde fermé (`@vocab: null`) exclusivement en entiers SI 64 bits (`storageVolumeCm3`, `transportMassMg`, `um`, `mK`, `mW`, `mL`, `cB`, `ug_rms`, `uJ`, `s`, `bp`).

| Type d'intention | Portée de domaine | Déclencheur et invariant |
| :--- | :--- | :--- |
| **`NodeGenesisIntent`** | Tri-domaine (`Depot` + `Intertie` + `PassengerMobility`) | Initialise les cinq artères à Montréal (triporteurs à pneus cloutés, bus `48V`/`380V` enterré `>= 1,5 m`, verrou `LiFePO4 <= 0,0 °C` + Sodium-ion `-20 °C`, plancher rivière `>= 8 000 bp`, navettes et flotte sans GPS, accueil `R0_GUEST`). |
| **`NodeEvolutionIntent`** | Tri-domaine | Met à l'échelle ($\Delta N_s, \Delta N_p$), exécute les **rétrofits Open-BMS / VESC Stade II** ou déploie la flotte **Stade III** après `10 000 ticks` hivernaux Oasis (`0x01`). |
| **`NodeDecommissionIntent`** | Tri-domaine | Exécute la fermeture en 6 portes (zéro passager laissé sans transport, `100 %` du débit rendu à la rivière, zéro déchet). |
| **`OntologyLifecycleIntent`** | Tri-domaine | Localise, valide dans Oasis, ratifie sous $V_i(t) = 1 + R_i(t)$ + veto `No-Transit`, ou décompile un blocage verglas/crue Niveau 3 en **Diff sémantique**. |
| **`PassengerMobilityIntent` & `SharedMobilityCustodyIntent`** | Domaine C (`BetaPassengerMobilityNode`) | Navette agenouillable ou traversier sans suivi GPS (`0 BCC`), **priorité inconditionnelle dès 1 personne** pour fauteuil/périnatal/aîné/sécurité nocturne/`R0_GUEST`, diode `GTFS-RT` `STM`/`REM`/`exo`. |
| **`VehicleCustodyLeaseIntent`** | Domaine C + Montage (`ConvivialExcursionMontageV50`) | Évasion libre sans GPS (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`, interrupteur Faraday ouvert) jumelant véhicule, porte-vélos, matériel `Alpha`, vivres `Gamma` et cartes `Êta`. |
| **`FreightCourierIntent`** | Domaine A (`BetaTransitDepotNode`) | Tournée consolidée Clarke-Wright (`etaRouteLoadFactorBp >= 6000`) combinant `Alpha`, `Gamma` et caches `DTN` `4 To`. |
| **`ExergyIntertieIntent` & `HydroTransferIntent`** | Domaine B (`BetaArteryIntertieNode`) | Partage `48V`/`380V` (`householdSurvivalSocFloorBp >= 3000`, Levier rouge `< 5 ms`) et gestion pluviale/*ruelle bleue-verte* (`instreamFlowPreservedBp >= 8000`). |
| **`NeighborhoodWifiMeshAndCooperativeIspIntent`** | Domaine B — Artère 5 (`SharedBackhaulAndSqmQosLeaseV50`) | Maillage `OpenWRT` Wi-Fi 6E/7 & `60 GHz` multi-WAN, QoS `CAKE <= 5 ms`, facture réduite `>= 8 000 bp`, air-gap `VLAN 30`/`VLAN 40`, `WireGuard` anti-DPI, voie FSI coopératif (`ISDE` / `CRTC` / `QIX`). |
| **`NoTransitPolygonAmendment`** | Domaines A/C + Voisinage ($N_p$) | Trace ou met à jour les zones calmes `No-Transit` autour des CPE, aînés et milieux naturels. |

---

## 2. Équation d'aptitude sur 5 piliers en entiers 64 bits ($\mathcal{F}_{\mathrm{beta}}$)

$$\mathcal{F}_{\mathrm{beta}} = \frac{2500 \cdot S_{\mathrm{route}} + 2000 \cdot S_{\mathrm{chain}} + 2000 \cdot S_{\mathrm{artery}} + 2000 \cdot S_{\mathrm{eco}} + 1500 \cdot S_{\mathrm{sanc}}}{10\,000}$$

* **$S_{\mathrm{route}}$ (`2 500 bp` — Efficacité d'empaquetage et ponctualité) :** Taux de remplissage `CVRP` en `storageVolumeCm3` et `transportMassMg` (`>= 6 000 bp`), cadence des navettes Domaine C et débits `DTN`.
* **$S_{\mathrm{chain}}$ (`2 000 bp` — Chaîne thermique et remises `HTLC`) :** Part des livraisons `Gamma` et `Alpha` respectant `[275 150, 277 150] mK` (antigel en hiver `-25 °C`) ou `>= 333 150 mK` (`>= 60 °C`).
* **$S_{\mathrm{artery}}$ (`2 000 bp` — Micro-réseau, réserve hydro et flotte Stade III) :** Stabilité `48V`/`380V`, réserve des citernes hors-gel et suivi harmonique des roulements (`1 400 000 ug_rms`).
* **$S_{\mathrm{eco}}$ (`2 000 bp` — Débit naturel et zones `No-Transit`) :** Respect intégral de `>= 8 000 bp` en rivière, zéro intrusion `No-Transit`, bruit `<= 8 200 cB` et réactivité Levier rouge `< 5 ms`.
* **$S_{\mathrm{sanc}}$ (`1 500 bp` — Sanctuaire Chemin 4 et mobilité sans surveillance) :** Réponse aux demandes `R0_GUEST` et absence totale de traçage individuel.

---

## 3. Charges JSON-LD zéro-flottant et relectures déterministes

### 3.1 `NodeGenesisIntent` (Nœud tri-domaine Montréal Pointe-Saint-Charles / Canal de Lachine)

```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000201",
  "type": "NodeGenesisIntent",
  "scenarioId": "SCN-BETA-TRANSIT",
  "genesisPathway": "LOCAL_MESH_SEED",
  "parentWaveANodeDid": "did:collective:node:tau-commons:tiohtiake-psc-01",
  "peeredGammaNodeDid": "did:collective:node:gamma-hearth:tiohtiake-psc-01",
  "peeredAlphaNodeDid": "did:collective:node:alpha-fab-shop:montreal-psc-01",
  "domainATransitDepotConfig": {
    "type": "BetaTransitDepotNode",
    "nodeDid": "did:collective:node:beta-transit-depot:montreal-lachine-01",
    "initialCourierAndMechanicCountNs": 6,
    "studdedTireCargoETrikesInstalled": 4,
    "euroToteColdChainBoxesCount": 24,
    "handlebarDtnNvmeCapacityBytes": 4000000000000,
    "perimeterBreakBulkDockVlan": 40,
    "pathway4TransitAndCourierSanctuaryEnabled": true
  },
  "domainBArteryIntertieConfig": {
    "type": "BetaArteryIntertieNode",
    "nodeDid": "did:collective:node:beta-artery-intertie:montreal-lachine-bus-01",
    "connectedHouseholdsCountNp": 18,
    "dcMicrogridNominalMv": 48000,
    "hvdcIntertieNominalMv": 380000,
    "buriedConduitDepthBelowFrostUm": 1500000,
    "lifepo4ColdChargeLockoutMk": 273150,
    "outdoorSodiumIonPacksMinOperatingMk": 253150,
    "hydroQuebecIslandingMaxLatencyMs": 15,
    "householdSurvivalSocFloorBp": 3000,
    "redLeverDisconnectLatencyMs": 4,
    "instreamFlowPreservedFloorBp": 8200,
    "greywaterReedBedRetentionHours": 72,
    "r0HumanitarianArteryReserveShareBp": 1500
  },
  "domainCPassengerMobilityConfig": {
    "type": "BetaPassengerMobilityNode",
    "nodeDid": "did:collective:node:beta-passenger-mobility:montreal-lachine-hub-01",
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
    "leaseId": "urn:lease:enveloping:montreal-psc-depot-02",
    "daytimeAcousticCeilingCb": 8200,
    "nightCurfewAcousticCeilingCb": 4500,
    "chargingDepotFeederPeakMw": 6000000,
    "curbLoadingPolygonMaxWidthUm": 2400000
  }
}
```

### 3.2 `FreightCourierIntent` (Tournée hivernale consolidée en triporteur clouté : bois `Alpha` + soupe aux pois `Gamma` + `DTN`)

```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000202",
  "type": "FreightCourierIntent",
  "assignedVehicleId": "did:collective:hw:beta-fleet:cargo-etrike-studded-02",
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
      "lotId": "urn:stock:precut-maple-blank-40x60x850-014",
      "sourceScenario": "SCN-ALPHA-FAB",
      "cargoMaturityClass": "ALPHA_DEVELOPED_INTERMEDIATE",
      "description": "4 carrelets d'érable séchés CSA O86 (40x60x850 mm) vers l'atelier voisin",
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
      "description": "Renfort composite multi-matériaux (PETG-CF + bois pré-coupé + douille 6061-T6)",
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
      "lotId": "urn:lot:gamma-hot-pea-soup-tiffins-morning-12",
      "sourceScenario": "SCN-GAMMA-KITCHEN",
      "cargoMaturityClass": "GAMMA_HOT_TIFFIN_HOLD",
      "description": "20 gamelles inox isolées de soupe aux pois jaunes et pain français (dont 4 Chemin 4 R0_GUEST)",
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
      "lotId": "urn:lot:gamma-winter-greenhouse-greens-cold-07",
      "sourceScenario": "SCN-GAMMA-KITCHEN",
      "cargoMaturityClass": "GAMMA_PERISHABLE_COLD_CHAIN",
      "description": "Verdure de serre hydronique et fioles cliniques en caisse Euro isolée hors-gel",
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

### 3.3 `HydroTransferIntent`, `NodeEvolutionIntent` et `NodeDecommissionIntent`

```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000203",
  "type": "HydroTransferIntent",
  "intertieNodeDid": "did:collective:node:beta-artery-intertie:montreal-lachine-bus-01",
  "creekWeirSensorDid": "did:collective:hw:beta-weir:saint-laurent-affluent-01",
  "naturalCreekFlowMlS": 125000,
  "instreamFlowPreservedBp": 8400,
  "permittedCisternDiversionMlS": 20000,
  "cascadeRouting": {
    "tier1PotableRainwaterReserveMl": 45000000,
    "tier2HearthAndDomesticAllocationMl": 12000000,
    "tier3Greywater72hBlueGreenAlleyOutflowMl": 10800000,
    "tier4GammaCultivationDripIrrigationMl": 10800000
  }
}
```

```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000204",
  "type": "NodeEvolutionIntent",
  "targetNodeDid": "did:collective:node:beta-transit-depot:montreal-lachine-01",
  "coupledIntertieDid": "did:collective:node:beta-artery-intertie:montreal-lachine-bus-01",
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

```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000205",
  "type": "NodeDecommissionIntent",
  "targetNodeDid": "did:collective:node:beta-transit-depot:montreal-lachine-01",
  "coupledIntertieDid": "did:collective:node:beta-artery-intertie:montreal-lachine-bus-01",
  "decommissionMode": "CELLULAR_NODE_MERGER",
  "successorWatershedDepotDid": "did:collective:node:beta-transit-depot:montreal-sud-ouest-02",
  "sixGateChecklist": {
    "gate1InFlightHtlcDeliveriesCompleted": 18,
    "gate2HouseholdsSafelyIslandedViaRedLeverCount": 18,
    "gate2RiverIntakeValvesLockedClosedFlowBp": 10000,
    "gate3TrikesAndStainlessTotesEndowedCount": 31,
    "gate4DtnSneakernetBundlesFlushedBytes": 640000000000,
    "gate5Layer3BccNetBalance": 0,
    "gate5EnvelopingLeaseReleasedId": "urn:lease:enveloping:montreal-psc-depot-02",
    "gate6Layer7UtilityAndCarrierTunnelsClosed": true,
    "gate6KmsZeroizationLatencyMs": 38
  }
}
```

### 3.4 `PassengerMobilityIntent` (Domaine C : Navette accessible synchronisée avec `STM` / `REM` / `exo`)

```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000206",
  "type": "PassengerMobilityIntent",
  "passengerMobilityNodeDid": "did:collective:node:beta-passenger-mobility:montreal-lachine-hub-01",
  "assignedShuttleId": "did:collective:hw:beta-fleet:kneeling-shuttle-ev-01",
  "boardingCohortToken": "urn:bbs:cohort:anonymous-transit-appetite-7741",
  "pathway4SanctuaryPassAccepted": true,
  "originStopClusterId": "stop-cluster-rosemont-ruelle-verte-01",
  "destinationStopClusterId": "stop-cluster-vlan40-stm-rem-atwater-hub",
  "passengerCount": 3,
  "wheelchairBaysRequired": 1,
  "childSeatsRequired": 1,
  "bicycleRackSlotsRequired": 1,
  "storageVolumeCm3": 95000,
  "transportMassMg": 32000000,
  "accessibilityPriorityOverride": true,
  "priorityReason": "WHEELCHAIR_RAMP_AND_PERINATAL_CLSC_CONNECTION",
  "stepFreeBoardingHeightUm": 12000,
  "wheelchairRampSlopeBp": 800,
  "sensoryCalmCabinAcousticCb": 5100,
  "gpsTrackingHardwareInstalled": false,
  "fareBccCharged": 0,
  "perimeterRailGtfsTransferSync": {
    "targetRegionalTrainLine": "STM_LIGNE_VERTE_ATWATER_ET_REM_CENTRE_0815",
    "scheduledTrainDepartureEpochS": 1795344900,
    "guaranteedTransferBufferS": 420
  }
}
```

### 3.5 `VehicleCustodyLeaseIntent` et `ConvivialExcursionMontageV50` (Évasion en Estrie / Laurentides sans GPS)

```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000207",
  "type": "VehicleCustodyLeaseIntent",
  "passengerMobilityNodeDid": "did:collective:node:beta-passenger-mobility:montreal-lachine-hub-01",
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
    "montageId": "urn:montage:fin-de-semaine-laurentides-velo-camping-2026-044",
    "scenarioAlphaCampingGearLease": {
      "targetNodeDid": "did:collective:node:alpha-tool-lib:montreal-psc-crib-01",
      "linkedIntentType": "ToolCustodyLeaseIntent",
      "leasedItemsSummary": "Tente 4 places imperméable, 4 matelas isolants grand froid, lanterne solaire, trousse vélo",
      "storageVolumeCm3": 145000,
      "transportMassMg": 24500000
    },
    "scenarioGammaTrailProvisionsCrate": {
      "targetNodeDid": "did:collective:node:gamma-hearth:tiohtiake-psc-01",
      "linkedIntentType": "TrailProvisionPackIntent",
      "provisionsSummary": "Caisse de vivres 3 jours (pains français, soupe aux pois déshydratée, sirop d'érable) + bidon inox 15 L",
      "storageVolumeCm3": 65000,
      "transportMassMg": 28000000
    },
    "scenarioEtaAndZetaBackcountryClearance": {
      "targetNodeDid": "did:collective:node:eta-coppice:laurentides-reserve-01",
      "offlineTopographicVectorMapCid": "urn:cid:bafybeilaurentidestrailmapofflinev50",
      "unlinkableCampgroundClearanceToken": "urn:bbs:camp:laurentides-zone-c-zero-id-9182",
      "fireSafetyStovePolicy": "ENCLOSED_SOLAR_OR_ETHANOL_CAMP_STOVE_ONLY"
    }
  }
}
```

### 3.6 `NeighborhoodWifiMeshAndCooperativeIspIntent` (`SharedBackhaulAndSqmQosLeaseV50` — Maillage de ruelle `OpenWRT`, `CAKE <= 5 ms`, `ISDE` / `QIX`)

```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000208",
  "type": "NeighborhoodWifiMeshAndCooperativeIspIntent",
  "intertieNodeDid": "did:collective:node:beta-artery-intertie:montreal-lachine-bus-01",
  "peeredScenarioZeroStorageAndComputeNodeDid": "did:collective:node:zero-forge:tiohtiake-01",
  "cooperativeIspRegulatoryStage": "STAGE_2_LICENSE_EXEMPT_COMMUNITY_WISP_ISDE_CANADA_CNR210_CRTC",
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
    "leaseId": "urn:lease:beta:neighborhood-wifi-mesh-sqm-montreal-01",
    "connectedHouseholdsCountNp": 24,
    "rooftopMeshProtocol": "OPENWRT_BATMAN_ADV_80211S_WIFI6E_AND_60GHZ_80211AY",
    "activeQueueManagementDiscipline": "CAKE_TRIPLE_ISOLATE_DIFFSERV4_PER_HOST_FAIRNESS",
    "unloadedBaseRttMs": 6,
    "loaded99thPercentileRttMs": 10,
    "internalSovereignCommonsVlan": 30,
    "externalSharedInternetEgressDmzVlan": 40,
    "r0GuestStreetSanctuaryWifiEnabled": true,
    "multiHopWireguardAndDohEgressTunnelActive": true,
    "qixMontrealPeeringTarget": "QIX_MONTREAL_EXCHANGE_STAGE3_READY",
    "scenarioZeroContentAddressedLanCacheCapacityBytes": 16000000000000
  }
}
```

---

### 3.9 `WandererLandscapeExplorationIntent` et `WandererLandscapeExplorationMontageV50` (***Arpenteur*** — Explorateur personnel et de groupe des paysages naturels et humains `/l6/beta/wanderer`)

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

* **Lecture déterministe Étape 4 (`fr-CA`) :**
  > *« Ouverture d'***Arpenteur*** (`/l6/beta/wanderer`, `LENS-BETA-LAMBDA-ETA-WANDERER`) en mode `GROUP_CONVIVIAL_EXCURSION` pour `6` explorateurs le long d'une traversée `BLENDED_BIOREGIONAL_TRAVERSE` reliant le Mont-Royal, les ruelles vertes de Verdun et les berges du Canal de Lachine (`maxTrailSlopeBp: 780` <= `833 bp` accessible sans marche selon `CSA B651` ; `ambientAcousticMaxCb: 48,0 dBA`) :*
  > *• **Paysage naturel (`Scénario Êta`) :** Courbes topographiques hors ligne du bassin du Saint-Laurent et des sentiers de raquette/ski de fond, `4` points d'eau potable, guide de botanique et d'ornithologie boréale (`Scénario Iota`), jauges de cueillette éthique `<= 25 %` et corridors calmes des `Polygones sanctuaires des Arbres-Mères`.*
  > *• **Paysage humain (`Scénario Lambda`) :** Repères d'architecture vernaculaire de triplex et murales de quartier, `12` récits oraux multilingues d'aînés et de nouveaux arrivants montréalais, `5` foyers ouverts / bains publics et paysage sonore biorégional `Jukebox`/`Sarau`.*
  > *• **Zéro surveillance et anti-surtourisme :** `0` trace GPS (`gpsBreadcrumbTrackingBanned: true`), `0` écriture flash sur cellulaire (`smartphonePermanentStorageForbidden: true`, RAM volatile / clé portée `LocalFirstR0PersonalPocketDriveV50` + fiche de sentier imprimable sur papier chiffon), et `0` classement viral de points chauds (`overtourismViralHotspotRankingBanned: true`). »*

---

### 3.10 `WellspringWaterSovereigntyIntent` (`LENS-BETA-ETA-WELLSPRING`, `/l6/beta/wellspring` — `WaterSovereigntyAndLivingWatershedMontageV50`)

Relie un logement ou duplex autonome de départ (`TIER_1_SELF_NODE_APARTMENT_OR_LOT`, sans foncier `R3` mûr) jusqu'au maillage Artère 3 de ruelle bleue-verte (`TIER_2_NEIGHBORHOOD_ARTERY3_MESH`) et au bassin versant vivant du Saint-Laurent (`TIER_3_BIOREGIONAL_LIVING_WATERSHED`, coancré avec le `Scénario Êta`).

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

* **Lecture déterministe Étape 4 (`fr-CA`) :**
  > *« Activation de ***Source Vive*** (`/l6/beta/wellspring`, `LENS-BETA-ETA-WELLSPRING`) au palier `TIER_1_SELF_NODE_APARTMENT_OR_LOT` (prêt à se raccorder au maillage Artère 3 `TIER_2` de la ruelle et au bassin vivant `TIER_3` du `Scénario Êta`) :*
  > *• **Souveraineté potable :** Citerne de `450 L` (`450 000 mL`) protégée contre le gel `-25 °C` + filtre gravitaire céramique/charbon/UV-C certifié `0` coliforme et `0 ug/L` de plomb/PFAS (`25 L/personne/jour` ; immunité aux avis d'ébullition et conduites en plomb).*
  > *• **Cascade biocompatible & débit écologique :** Savons `0 mg` PFAS autorisant les marais à saules ; plancher fluvial écologique `8 500 bp` (`85 % >= 80 %`) garanti. »*


---

## 4. Intentions d'audit en monde fermé `v3.5` (`@vocab: null`, Entiers SI 64 bits)

La version `v3.5` introduit deux intentions d'audit déterministes vérifiées localement sur le totem du dépôt afin de prouver la réactivité du levier rouge `< 5 ms`, la flotte sans GPS, le débit écologique de rivière `>= 8 000 bp`, le plancher batterie `>= 3 000 bp` et la chaîne du froid des tournées.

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

### 4.3 `XeniaCrossBorderFiveArteryIntent` (`v3.6` ***Xénia*** `/l6/beta/xenia`)

Émise chaque fois qu'un pôle `Scénario Bêta` déclenche une circulation d'entraide intermunicipale/provinciale (`Horizons: Towns`) ou internationale (`Horizons: Earth`) sur les cinq artères (`Personnes`, `Biens`, `Électricité`, `Eau`, `Données`) — vérifiant carapace `Epsilon`, planchers locaux (`>= 90 j` / `>= 3 000 bp`), débit `>= 8 000 bp`, biosécurité, stérilité `0 o` PII `R0` (*Loi 25* art. 17 / `LGPD`) et `0` contrebande de droit d'auteur sur l'Artère 5 :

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
