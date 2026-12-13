# Module 06: Layer 7 Providers, Perimeter Break-Bulk Quarantine, Stage I$\to$III Fleet Liberation & Dual-Jurisdiction Carapaces (`SCN-BETA-TRANSIT`)

* **Scenario:** Scenario Beta — Five-Artery Logistics, Cold-Chain Milk-Runs & Autonomous `No-Transit` Veto (`SCN-BETA-TRANSIT`)
* **Parent Index:** [detailed/README.md](./README.md) · [Main Scenario README](../README.md)

---

## 1. Layer 7 Provider & Adapter Catalog Across `l6_l7.sock` (`col-adversaryd`)

Whenever Scenario Beta reaches across `l6_l7.sock` into the legacy world, `col-adversaryd` enforces the **Mundane Semantic Camouflage Filter** (stripping all internal `did:peer` identities, residential parcel destinations, and internal microgrid topology) and separates **Extractive/Transitional Reach** from **Purely Defensive Reach**.

| Adapter ID | Provider Class & Examples | Direction & Trigger | Dependency & Sunset Control ($D_t, \Phi_t$) |
| :--- | :--- | :--- | :--- |
| **`L7-BETA-DOCK-01` (Perimeter Break-Bulk Freight Dock Adapter)** | Commercial LTL/parcel freight carriers (e.g., regional LTL pallet carriers, Correios / Braspress / Rodonaves B2B dock intake). | **Inbound Extractive/Transitional (`VLAN 40` Quarantine Dock):** Receives consolidated GPO bulk pallets (e.g., `Scenario Alpha` bearings/filament spools or `Scenario Gamma` dry bulk grain) at a single perimeter dock so commercial diesel trucks never enter residential lanes. | All incoming packaging is stripped at `VLAN 40` and repacked into reusable ISO $600 \times 400\,\mathrm{mm}$ stainless Euro-totes (`CargoManifestLotV50`) for quiet internal e-trike milk-runs. |
| **`L7-BETA-GRID-02` (Asymmetric Municipal Grid & Water Buffer Adapter)** | Legacy electric & water utilities (e.g., municipal AC utility smart meter / net-metering EDI, `ANEEL EMUC` / `SABESP` / `COPASA` interface). | **Transitional Buffering (`Stage 1/2` Winter/Drought Trough):** Draws off-peak municipal AC power or water strictly when local solar/battery (`SoC_bp`) or rainwater cistern reserves drop toward the $R_0$ survival floor. | Every imported watt-hour (`J`) and milliliter (`mL`) increments $D_{\mathrm{energy}}$ and $D_{\mathrm{water}}$ on the **Legacy Dependency Register ($D_t$)**, automatically prioritizing battery/cistern expansion until municipal breakers can be locked open (`Scenario Omega`). |
| **`L7-BETA-BAILMENT-03` (Gratuitous Bailment & Associative Waybill Compiler)** | Automated statutory document generator inside `col-adversaryd`. | **Purely Defensive Reach:** Generates printable and QR-verifiable **Gratuitous Neighbor Bailment Bills of Lading** (`$0.00` / `R$ 0,00` commercial tariff) for e-trikes crossing public municipal roads between neighborhood parcels. | Prevents commercial common-carrier classification or state tax/tariff harassment (`ICMS`/`ISS` exempt non-commercial mutual aid). |
| **`L7-BETA-BEACON-04` (Genesis Beacon & encrypted DTN Relay)** | Stateless HTTPS reverse proxy / WireGuard + Reticulum relay on legacy VPS infrastructure during Pathway B Genesis. | **Transitional Bootstrap (`NodeGenesisIntent`):** Serves *The Workshop Lens* and *Anonymous Transit Appetite Lens* until the local depot DIN-rail appliance comes online. | Demoted to a zero-key encrypted packet relay once local `col-kmsd` enclave ownership is established. |
| **`L7-BETA-GTFS-05` (Domain C Regional Rail & Public Bus `GTFS-RT` One-Way Diode)** | Municipal commuter rail, metro, ferry, and regional bus open-data feeds (`GTFS` / `GTFS-RT`, e.g., Sound Transit / Amtrak / TriMet or CPTM / Metrô /SPTrans / EMTU feeds). | **Inbound Read-Only Diode (`VLAN 40` Perimeter Mobility Hub):** Ingests live departure and delay offsets (`s`) from legacy public transit at the settlement perimeter so Domain C kneeling shuttles and solar ferries synchronize transfer arrivals. | **Strictly Unidirectional Inbound (`0` Outbound Rider Telemetry):** Never transmits rider counts, passenger identities, or internal cohort requests back to municipal transit agencies or commercial mobility platforms. |
| **`L7-BETA-WISP-06` (Multi-WAN Neighborhood Wi-Fi Sharing, Cooperative WISP & `IXP`/`IX.br` BGP Peering Adapter)** | Stage 1 pooled commercial fiber/LEO uplinks (via `Scenario Epsilon` GPO cost-sharing); Stage 2 license-exempt community WISP (`ANATEL SCM-Dispensado` / `FCC Part 15`); Stage 3 `BGP ASN` direct wholesale peering at **`IX.br` (`PTTMetro`)** or regional **Internet Exchange Points (`IXPs`)** (following **Guifi.net**, **NYC Mesh**, **Freifunk**, and **B4RN**). | **Bidirectional `VLAN 40` Egress DMZ (`SharedBackhaulAndSqmQosLeaseV50`):** Bridges the neighborhood `OpenWRT` / `B.A.T.M.A.N.-adv` Wi-Fi 6E/7 & $60\,\mathrm{GHz}$ mesh to the global Internet with deterministic `CAKE` anti-bufferbloat QoS ($\le 5\,\mathrm{ms}$) and multi-hop `WireGuard` + `DoH` DPI blinding, while serving as the data-in-motion transport layer for `Scenario Zero`. | Slashes per-household monthly ISP tribute by $80\text{–}90\%$ (`neighborhoodInternetCostReductionBp >= 8000`), offloads $60\%+$ of traffic to local `Scenario Zero`/`Iota` content-addressed LAN caches ($1\text{–}10\,\mathrm{Gbps}$, $< 1\,\mathrm{ms}$), and enforces a hardware Dual-VLAN air-gap (`vlanCrossLeakagePacketsCount == 0` between `VLAN 30` and `VLAN 40`). |
| **`L7-BETA-CIRCULAR-DELIVERY-07` (Zero-Waste Returnable Layer 7 Cooperative Delivery & Reverse-Logistics Adapter)** | `Scenario Epsilon` `EpsilonCooperativeCarapaceAndGpoNode` commercial courier carapace (`Subchapter T` / `Lei 12.690/2012`), local zero-waste foodware/grocery merchants, and `Scenario Mu` vessel wash-sanitization & 5-stream intake bay. | **Bidirectional `VLAN 40` Dispatch & Reverse-Logistics Milk-Run (`CircularReturnableL7DeliveryMontageV50` / `CircularL7DeliveryDispatchIntent`):** Dispatches Clarke-Wright consolidated electric cargo-trike runs ($\eta_{\mathrm{route}} \ge 6{,}000\,\mathrm{bp}$, hardware-verified PT100 cold-chain/hot-hold) using NFC-tagged `ReturnableDeliveryVesselLotV50` stainless tiffins, `GN 1/1` crates, and `Scenario Nu` linen bags (`singleUsePackagingMassMg == 0`), bundling empty-vessel and clean subscriber recyclable/compost backhauls to `Scenario Mu` (`returnableVesselBackhaulIncluded == true`). | Quarantines 100% of commercial delivery contracts, auto/courier umbrella insurance, and tax filings inside `Scenario Epsilon` (`nodeCommonsLegalLiabilityShielded == true`, `didPeerStrippedBeforeL7Socket == true`, zero legal/tax spillover onto internal `UUNAA` node commons), while routing guaranteed statutory minimum-wage + union-floor pay (`statutoryMinimumWageAndUnionFloorCompliant == true`) directly to couriers' non-custodial `Scenario Tau` $R_0$ Private Fiat Funds (`collectiveFiduciaryLiabilityZero == true`, `layer7FreePassPersonalBufferEnabled == true`). |
| **`L7-BETA-WANDERER-MAP-08` (One-Way Open-Data Topographic, Watershed & Cultural Map Detox Diode for ***Wanderer***)** | OpenStreetMap (`ODbL`), Copernicus/SRTM/USGS elevation contours, IBGE/INPE open watershed layers, and public-domain architectural heritage archives. | **Inbound Read-Only Detox Diode (`VLAN 40` $\to$ Offline `Scenario Zero`/`Iota` Tile Store):** Periodically pulls public-domain vector maps and elevation DEMs to seed ***Wanderer*** (`/l6/beta/wanderer`) offline packs for `Scenario Eta` natural landscapes and `Scenario Lambda` human landscapes. | **Strictly Unidirectional Inbound (`gpsBreadcrumbTrackingBanned == true`, `zeroLocationHistoryCloudTelemetryVerified == true`):** Strips all proprietary Google/Apple Maps SDKs, ad trackers, and viral star-rating feeds; zero explorer locations, searches, or group excursions ever leave `VLAN 30`. |

---

## 2. Concrete REST / JSON Wire Payloads Across `l6_l7.sock` (`floats == []`)

### 2.1 Perimeter Break-Bulk Quarantine Intake & Euro-Tote Repacking (`L7-BETA-DOCK-01`)
```json
{
  "adapterId": "L7-BETA-DOCK-01",
  "transportSocket": "/run/collective/l6_l7.sock",
  "quarantineZone": "VLAN_40_PERIMETER_BREAK_BULK_DOCK",
  "camouflageProfile": "MUNDANE_COOPERATIVE_WAREHOUSE_RECEIVING_V50",
  "scrubbingAttestation": {
    "internalParcelDestinationsStripped": true,
    "commercialCarrierBarcodesTerminatedAtPerimeter": true,
    "dieselTruckBlockedFromInternalLanes": true
  },
  "repackedInternalManifestLot": {
    "type": "CargoManifestLotV50",
    "lotId": "urn:stock:alpha-raw-spools-and-bearings-tote-08",
    "cargoMaturityClass": "ALPHA_RAW_FEEDSTOCK",
    "storageVolumeCm3": 38400,
    "boundingBoxXUm": 600000,
    "boundingBoxYUm": 400000,
    "boundingBoxZUm": 160000,
    "transportMassMg": 18500000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "assignedInternalMilkRunId": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000202"
  }
}
```

### 2.2 Defensive Gratuitous Neighbor Bailment Waybill (`L7-BETA-BAILMENT-03`)
```json
{
  "adapterId": "L7-BETA-BAILMENT-03",
  "waybillClassification": "NON_COMMERCIAL_GRATUITOUS_NEIGHBOR_BAILMENT_V50",
  "statutoryShieldUS": "Uniform Unincorporated Nonprofit Association Act (UUNAA Section 6) - Private Member Mutual-Aid Bailment ($0.00 For-Hire Tariff)",
  "statutoryShieldBR": "Transporte Associativo Proprio Sem Fins Comerciais & Comodato/Deposito Gratuito (Arts. 579 e 627 do Codigo Civil - Lei 10.406/2002 - R$ 0,00 Frete Mercantil)",
  "commercialFreightTariffMinorUnits": 0,
  "vehicleClass": "LIGHT_ELECTRIC_CARGO_TRIKE_PEDELEC",
  "totalCargoVolumeCm3": 120540,
  "totalCargoTransportMassMg": 70650000,
  "contentsSummary": "Member-owned community kitchen stainless meal containers and member-owned workshop timber/hardware items in private custodial transit."
}
```

### 2.3 Domain C One-Way `GTFS-RT` Regional Rail Transfer Synchronization (`L7-BETA-GTFS-05`)
```json
{
  "adapterId": "L7-BETA-GTFS-05",
  "transportSocket": "/run/collective/l6_l7.sock",
  "diodeDirection": "INBOUND_READ_ONLY_ZERO_OUTBOUND_TELEMETRY",
  "scrubbingAttestation": {
    "outboundRiderIdentitiesTransmitted": 0,
    "outboundCohortTokensTransmitted": 0
  },
  "ingestedRegionalTransitFeed": {
    "agencyId": "REGIONAL_COMMUTER_RAIL_AUTHORITY",
    "routeId": "VALLEY_LINE_NORTHBOUND",
    "stopId": "VLAN40_PERIMETER_INTERCHANGE_STATION",
    "scheduledDepartureEpochS": 1795344900,
    "realtimeDelayOffsetS": 180,
    "wheelchairLevelBoardingCarAvailable": true,
    "bicycleBoardingsPermittedSlots": 6
  },
  "internalDomainCShuttleAdjustment": {
    "targetShuttleId": "did:collective:hw:beta-fleet:kneeling-shuttle-ev-01",
    "adjustedArrivalBufferS": 600,
    "tactileBrailleTotemAudioUpdate": "Regional train delayed 3 minutes; kneeling shuttle connection guaranteed with 10-minute level-boarding buffer."
  }
}
```

### 2.4 Multi-WAN Neighborhood Wi-Fi Sharing, `CAKE` Anti-Bufferbloat QoS & Cooperative WISP / `IXP` Peering (`L7-BETA-WISP-06`)
```json
{
  "adapterId": "L7-BETA-WISP-06",
  "transportSocket": "/run/collective/l6_l7.sock",
  "egressZone": "VLAN_40_SHARED_INTERNET_EGRESS_DMZ",
  "cooperativeIspRegulatoryStage": "STAGE_2_LICENSE_EXEMPT_COMMUNITY_WISP_ANATEL_SCM_DISPENSADO_OR_FCC_PART15",
  "statutoryShieldUS": "FCC Part 15 Unlicensed Wireless (5/6/24/60 GHz) + 47 U.S.C. Section 230 / DMCA 17 U.S.C. Section 512(a) Transitory Digital Network Communications Safe-Harbor + UUNAA Cooperative Cost-Sharing",
  "statutoryShieldBR": "Dispensa de Outorga SCM para ate 5.000 Acessos (ANATEL Resolucao 680/2017 & Resolucao 614/2013 Art. 10-A via Cadastro Mosaico) + Marco Civil da Internet (Lei 12.965/2014 Art. 18 - Isencao de Responsabilidade de Provedor de Conexao)",
  "multiWanAndSqmTelemetry": {
    "connectedHouseholdsCountNp": 24,
    "pooledUpstreamWanLinksCount": 3,
    "aggregateSymmetricBandwidthMbps": 3000,
    "sqmDiscipline": "CAKE_TRIPLE_ISOLATE_DIFFSERV4",
    "sqmCakeMaxBufferbloatLatencyDeltaMs": 4,
    "neighborhoodInternetCostReductionBp": 8650,
    "localContentAddressedLanCacheHitRatioBp": 6400
  },
  "airGapAndPrivacyAttestation": {
    "internalSovereignVlan": 30,
    "externalEgressVlan": 40,
    "vlanCrossLeakagePacketsCount": 0,
    "ispDeepPacketInspectionBlinded": true,
    "multiHopWireguardAndDohActive": true,
    "dataTransferForScenarioZeroEnabled": true
  }
}
```

---

## 3. The 3-Stage Fleet & Microgrid Hardware Liberation Progression (`CCI-6`)

Scenario Beta works hand-in-hand with `Scenario Alpha` to liberate transit vehicles and microgrid hardware from the four penalties of **Stage I Scavenged Layer 7 Hardware** (proprietary CAN-locked e-bike batteries that brick when a single cell drifts, cloud-dependent solar inverters that shut down during internet outages, and unmonitored wheel bearings that seize mid-hill):

| Hardware Stage | Drivetrain, BMS & Microgrid Controller Architecture | Telemetry, Maintenance & Dependency Profile ($D_t$) |
| :--- | :--- | :--- |
| **Stage I: Scavenged Layer 7 E-Bikes & Commercial Inverters** | Proprietary CAN-locked OEM e-bike battery/motor controller and cloud-tethered hybrid solar inverter isolated on `VLAN 66` with external DC current shunts (`mA`) and Mechanical Red-Lever knife switches. | **Transitional Penalty State:** Opaque cell voltages; OEM firmware lockouts prevents cell replacement; reactive wheel-bearing repairs. Queued for Stage II retrofit. |
| **Stage II: Right-to-Repair Open-BMS, Open-VESC & Open-Inverter Hybrid Retrofit (`ProofOfStewardshipRetrofitRecordV50`)** | Original cargo-trike steel frame, hub motor windings, and LiFePO4 cells are retained, while proprietary PCBs are replaced by an **Open RISC-V Smart BMS**, an **Open-Spec VESC Motor Controller** (with silent residential creep profile $\le 8{,}200\,\mathrm{cB}$ day / $\le 4{,}500\,\mathrm{cB}$ night), and a **Triaxial MEMS Accelerometer (`ADXL355`)** mounted on the axle housing. | **Sovereign Control + Onboarding Engine:** Eliminates CAN-bus DRM ($D_t$ reduced by $> 70\%$) and allows single-cell LiFePO4 replacements. Every Stage II retrofit completed by a `TIER_1` apprentice under a `TIER_2+` mechanic mints a `ProofOfStewardshipRetrofitRecordV50` and awards initial stewardship reputation $\Delta R_i(t)$ from zero. |
| **Stage III: Native Open-Spec Cargo Trikes & Modular $48\,\mathrm{V}/380\,\mathrm{V}$ DC Bus (**Zero-Stat Liberation**)** | Built on modular open-spec chromoly/aluminum frames (`Scenario Alpha` + `Scenario Theta`) using standard ISO metric bearings (`6204-2RS`), swappable $48\,\mathrm{V}$ LiFePO4 packs, and continuous wheel-bearing harmonic (`ug_rms`) + cell internal resistance (`uOhm`) streaming. | **Zero-Stat Liberation:** When a wheel bearing crosses `1,400,000 ug_rms`, *The Workshop Lens* schedules a **5-minute predictive bearing swap** at the depot between morning and afternoon milk-runs—achieving zero mid-route cargo breakdowns. |

---

## 4. Dual-Jurisdiction Defensive Legal & Utility Carapaces (US/Global & Brazil)

| Artery & Operational Scope | US / Global Carapace | Brazilian & Lusophone Carapace (`PT-BR`) |
| :--- | :--- | :--- |
| **1. Artery 1 (Domain C): Convivial Passenger Shuttles, Solar Ferries & Shared Active E-Bike/*Bakfiets* Crib ($N_p$ & `R0_GUEST`)** | **UUNAA Section 6 Private Mutual-Aid Carpool / Vanpool Exemptions + Full `ADA` (`49 CFR Part 38`) Level-Boarding Compliance:** Fare-free (`$0.00` commercial tariff) member & sanctuary passenger shuttles and gratuitous bike/wheelchair lending operate outside for-hire taxi/TNC common-carrier licensing while exceeding statutory wheelchair ramp (`<= 1:12`) and tie-down standards. | **Carona Solidária & Transporte Associativo Gratuito Sem Fins Comerciais (Art. 5º, XVIII CF/88 + Comodato Gratuito Art. 579 CC) + Acessibilidade Integral `ABNT NBR 9050` & `Estatuto da Pessoa com Deficiência (Lei 13.146/2015)`:** Micro-vans ajoelháveis, barcos solares e empréstimo gratuito de *bakfiets*/e-bikes/cadeiras de rodas operam com tarifa `R$ 0,00` (sem caracterizar transporte remunerado clandestino), cumprindo $100\%$ das normas técnicas de embarque acessível e sinalização tátil-Braille. |
| **2. Artery 2 (Domain A): Cargo-Trike Milk-Runs & Cold-Chain Handoffs** | **UUNAA Section 6 Gratuitous Neighbor Bailment (`$0.00` For-Hire Tariff):** Member-to-member cargo totes travel under private custodial bailment waybills outside commercial freight regulation. | **Transporte Associativo Próprio de Cargas + Depósito Gratuito (Arts. 627 a 646 do Código Civil — Lei 10.406/2002):** Circulação interna de bens dos próprios cooperados/associados sem fato gerador de `ICMS` ou `ISS` de frete mercantil. |
| **3. Artery 3 (Domain B): Shared $48\,\mathrm{V}/380\,\mathrm{V}$ DC Microgrid & Solar/Battery Intertie** | **Uniform Conservation Easement Act (`UCEA`) Cross-Lot Utility Easements + `IEEE 1547` / `UL 1741` Galvanic Islanding:** Mechanical Red-Lever (`< 5 ms`) and solid-state contactors prevent any backfeed into municipal AC lines. | **Marco Legal da Geração Distribuída (Lei 14.300/2022 & REN ANEEL 1.000/2021 — `EMUC` / Cooperativa de Geração Compartilhada):** Conformidade técnica integral com **`ABNT NBR 16149`** e **`PRODIST Módulo 3`**, com seccionamento galvânico físico em `< 5 ms` pela Alavanca Vermelha. |
| **4. Artery 4 (Domain B): Rainwater Cisterns, 72h Greywater Reed-Beds & $\ge 80\%$ River Flow Floor** | **Prior-Appropriation / Riparian Instream Flow Dedication & Onsite Greywater Reuse Permits:** Hardware-locked $\ge 8{,}000\,\mathrm{bp}$ ($80\%$) instream flow floor exceeds statutory environmental flow mandates. | **Política Nacional de Recursos Hídricos (Lei das Águas — Lei 9.433/1997) & Reúso Agrícola Local:** O piso travado em hardware de $\ge 80\%$ de vazão natural preservada no córrego supera com folga as exigências de vazão ecológica ($Q_{7,10}$ / $Q_{90}$) dos Comitês de Bacia Hidrográfica. |
| **5. Artery 5 (Domains A, B & C): Neighborhood Wi-Fi 6E/7 & $60\,\mathrm{GHz}$ Mesh Sharing, Multi-WAN Cooperative WISP / `IXP` Peering, $915\,\mathrm{MHz}$ LoRa Reticulum, Dark Fiber & Handlebar DTN Sneakernet** | **3-Stage US/Global Cooperative WISP & Safe-Harbor Carapace:**<br>• *Stage 1 (Neighborhood Wi-Fi Cost-Sharing Pod):* **UUNAA Section 6 Cooperative Expense-Sharing + `47 U.S.C. § 230` & DMCA `17 U.S.C. § 512(a)` Transitory Digital Network Conduit Safe-Harbor** (immunizing the cooperative node from civil liability for third-party or `R0_GUEST` traffic, while multi-hop `WireGuard` blinds upstream ISP DPI).<br>• *Stage 2 (License-Exempt Community WISP):* **FCC Part 15 Unlicensed Spectrum ($902\text{–}928\,\mathrm{MHz}$ LoRa, $5\,\mathrm{GHz}$, $6\,\mathrm{GHz}$, $24\,\mathrm{GHz}$, $60\,\mathrm{GHz}$ `802.11ay`) + `UCEA` / Cooperative Utility Dark-Fiber Easements** (following the **NYC Mesh** / **Guifi.net** / **B4RN** commons network model with zero spectrum license fees).<br>• *Stage 3 (Autonomous Cooperative ISP):* **`Subchapter T` Telecom Cooperative + `ARIN`/`RIPE` Autonomous System Number (`BGP ASN`)** peering directly at regional **Internet Exchange Points (`IXPs`)** for wholesale transit. | **Chassi Brasileiro em 3 Estágios de Compartilhamento Wi-Fi Comunitário, Provedor Comunitário `SCM-Dispensado` & Peering no `IX.br` (`PTTMetro`):**<br>• *Estágio 1 (Rateio de Fibra & Malha Wi-Fi de Quadra):* **Rateio Associativo de Despesas sem Fins Lucrativos (Art. 53 CC) + `Marco Civil da Internet (Lei nº 12.965/2014, Art. 18)`** (*"O provedor de conexão à internet não será responsabilizado civilmente por danos decorrentes de conteúdo gerado por terceiros"*), blindado por túneis `WireGuard` + `DoH` contra inspeção profunda de pacotes (`DPI`).<br>• *Estágio 2 (Provedor Comunitário / Cooperativo Isento de Outorga):* **`ANATEL Resolução nº 680/2017` e `Resolução nº 614/2013 (Art. 10-A — Dispensa de Outorga de SCM para redes de até 5.000 acessos utilizando equipamentos de radiação restrita e/ou meios confinados)`**, exigindo apenas cadastro declaratório eletrônico simples no sistema `Mosaico` da ANATEL (custo zero de outorga de telecomunicações para atender até $5.000$ domicílios via malha `OpenWRT` Wi-Fi 6E/7, enlaces de $60\,\mathrm{GHz}$, fibra escura e `LoRa 915 MHz`).<br>• *Estágio 3 (Provedor Cooperativo Autônomo no `IX.br`):* **Sistema Autônomo (`ASN` junto ao `NIC.br / Registro.br`)** com *peering* `BGP` direto nos **Pontos de Troca de Tráfego do `IX.br` (`PTTMetro`)** para trânsito IP atacadista a uma fração do preço de varejo. |


---

## 5. `v3.5` Stage I Hardware Bill of Materials (Red-Lever Contactor, Braille Totem, *Wellspring* Weir & `VLAN 40` Diode)

Every Stage I hardware unit in Scenario Beta is weatherproof, GPS-free, field-serviceable, and physically enforces safety, ecological water conservation, and rider privacy:

| Subsystem | Stage I Open/COTS Hardware | Key Safety / Sovereignty Spec | Boundary |
| :--- | :--- | :--- | :--- |
| **`< 5 ms` Red-Lever `No-Transit` Contactor** | Heavy mechanical pull-lever + direct-acting industrial DC/AC safety contactor (`IEC 60947`) wired inline with vehicle/intertie bus | Cuts traction or microgrid power in `<= 5 ms` (`redLeverNoTransitCutoffMaxMs <= 5`) with zero software bypass | Depot / Street (`R2`) |
| **`0 mW` Braille / E-Ink `Piper TTS` Totem** | Embossed anodized aluminum Braille legend + solar-powered 13.3" E-Ink screen + offline RISC-V/ARM `Piper TTS` speaker + tactile call button | Serves `/l6/beta/depot-totem-console` with `0 BCC` single-rider accessibility dispatch and zero smartphone requirement | Transit Stop (`R2`) |
| **GPS-Free Cargo-Trike & Cold-Chain Box** | 48 V LiFePO4 pedal-assist cargo-trike (`0` GPS modules, Faraday pouch for roaming) + vacuum-insulated `GN 1/1` eutectic box + PT1000 logger | Holds `[274,150, 278,150] mK` (`+1..+5 °C`) across `150 kg` / `240,000 cm^3` milk-runs (`gpsTrackingHardwareInstalled == false`) | Fleet (`R2`) |
| ***Wellspring* Tier-1 & River Weir Node** | Submersible ultrasonic river-stage gauge + stainless motorized intake sluice + ceramic/UV-C rainwater purifier + cistern pressure transducer | Enforces `ecologicalRiverWeirMinBp >= 8000` (`>= 80%` living river flow) and scales from Tier-1 self-node to watershed mesh | Artery 3 (`R2`/`R3`) |
| **`L7-BETA-GTFS-05` `VLAN 40` Optical Diode** | Unidirectional SFP fiber TX-only / RX-only hardware data diode bridged onto isolated `VLAN 40` | Ingests municipal GTFS transit schedules with physically impossible outbound telemetry (`gtfsReadOnlyDiodeVlan == 40`) | Edge Rack (`R2`) |
| **Microgrid Intertie & `3,000 bp` SoC Relay** | 48 V / 40 kWh LiFePO4 battery bank + open-BMS CAN controller + anti-islanding transfer contactor | Protects `>= 3,000 bp` blackout lifeline reserve for `Chi` cold-chain, LoRa/DTN repeaters, and `Zeta` latches | Depot Power (`R2`) |

---

## 6. Québec (`FR-CA`) Five-Artery Energy, Transit, Water & Privacy Carapace

In Québec, Scenario Beta maps all five metabolic arteries directly into binding statutory Layer 7 instruments maintained via `Scenario Epsilon`:

1. **Microgrid & Anti-Islanding Intertie (*Hydro-Québec* & `CSA C22.3`):** Depot solar/LiFePO4 banks interface cleanly with *Hydro-Québec*'s net-metering (*Option de mesurage net*) and `CSA C22.3 No. 9` anti-islanding relay rules so neighborhood microgrids isolate safely during ice-storm grid blackouts while preserving the `>= 3,000 bp` lifeline SoC reserve.
2. **E-Cargo-Bikes & Paratransit Accessibility (*SAAQ* / `RLRQ c. C-24.2`):** GPS-free pedal-assist cargo-trikes conform to Québec's *Code de la sécurité routière* (`RLRQ c. C-24.2`, `<= 500 W` motor, `<= 32 km/h` assist) while accessible shuttles bridge cleanly to municipal paratransit (*Transport adapté*) without fare gates (`singleRiderAccessibilityFeeBcc == 0`).
3. **Ecological River Weir & *Wellspring* Water Stewardship (`RLRQ c. Q-2`):** River micro-hydro/irrigation intakes strictly respect Québec's *Loi sur la qualité de l'environnement* (`Q-2`) and *Règlement sur le prélèvement des eaux et leur protection*, exceeding statutory instream flow floors via the `>= 8,000 bp` ecological weir lock.
4. **Public Transit Feed Diode (`ARTM` / `STM` / `RTC` via `VLAN 40`):** Ingests open provincial GTFS/GTFS-RT arrival feeds strictly one-way through the `L7-BETA-GTFS-05` `VLAN 40` hardware diode, harmonizing local cargo-trikes with regional metro, REM, bus, and ferry lines.
5. **Rider Privacy Shield (*Loi 25*):** Backs `gpsTrackingHardwareInstalled == false` and `biometricTransitGateBanned == true` under Québec's *Loi 25* (`RLRQ c. P-39.1`), prohibiting location harvesting of commuters and volunteers.

---

## 7. Real-World Five-Artery Transit & *Wellspring* Operational Runbooks (`TRNS-01`–`TRNS-06`)

### `TRNS-01` — Physical Red-Lever `No-Transit` Pull Cuts Autonomous Vehicle / Intertie in `< 5 ms`
1. **Trigger:** A steward or pedestrian pulls the mechanical Red Lever on `/l6/beta/depot-totem-console` during a street hazard or `Omicron`/`Psi` protective alert.
2. **Automated Action:** Direct hardware contactor opens in `4 ms <= 5 ms`, dropping autonomous vehicle traction and intertie export immediately with zero remote software override.
3. **Recovery:** Two verified depot stewards inspect the corridor physically, verify clearance, and manually reset the mechanical latch.

### `TRNS-02` — River Flow Drops Toward `8,000 bp` Ecological Weir Floor During Summer Drought
1. **Trigger:** Ultrasonic river-stage sensor detects discharge falling so diversion would drop ecological pass-through below `8,000 bp` (`80%`).
2. **Automated Action:** Controller fires `SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN` and closes the motorized intake sluice until river pass-through returns `>= 8,000 bp`, shifting neighborhood water supply to *Wellspring* Tier-1 rainwater cisterns and `Scenario Upsilon` drought buffering.
3. **Recovery:** Diversion resumes gradually only after rainfall restores verified upstream stage margin.

### `TRNS-03` — Single-Rider Wheelchair / Blind Commuter Presses Tactile Braille `0 mW` Totem (`0 BCC`)
1. **Trigger:** A blind or wheelchair-using resident presses the embossed Braille call button at a street totem with no smartphone.
2. **Automated Action:** Dispatches the nearest calm-cabin (`<= 510 cB`) accessible trike/shuttle from the `>= 1,500 bp` `R0_GUEST` reserve at `0 BCC`, announcing live ETA via local offline `Piper TTS` audio.
3. **Completion:** Rider boards cleanly via the mechanical ramp with zero fare card, zero ID scan, and zero GPS breadcrumb.

### `TRNS-04` — Cold-Chain Cargo-Trike Box Drifts Above `278,150 mK` (`+5.0 °C`) During `Gamma` / `Chi` Milk-Run
1. **Trigger:** PT1000 cargo logger reads `278,600 mK` (`+5.45 °C`) mid-route on a summer afternoon.
2. **Automated Action:** Fires `SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN` on the trike's E-Ink handlebar display and routes the rider to the nearest depot bay (`<= 600 m`) for a pre-frozen eutectic phase-change pack swap.
3. **Recovery:** Receiver (`Gamma` kitchen or `Chi` clinic) inspects the continuous integer thermal curve before accepting custody; compromised perishable vials quarantine automatically.

### `TRNS-05` — Grid Blackout Triggers Depot LiFePO4 Islanding (`SoC >= 3,000 bp` Floor)
1. **Trigger:** Municipal utility grid drops during an ice storm and depot LiFePO4 storage declines toward `3,000 bp` (`30%`).
2. **Automated Action:** Anti-islanding relay isolates cleanly under `CSA C22.3`, shedding recreational EV charging while locking the remaining `3,000 bp` strictly for `Chi` medical refrigeration, `Beta` LoRa/DTN mesh repeaters, and `Zeta` safe-harbor latches.
3. **Recovery:** Re-synchronization with the grid occurs automatically after 5 minutes of stable utility voltage/frequency.

### `TRNS-06` — Attempt to Install Fleet GPS Trackers or Open Bidirectional Telemetry Across `VLAN 40`
1. **Trigger:** A logistics volunteer proposes installing cellular GPS pucks on cargo-trikes or replacing the unidirectional `VLAN 40` GTFS diode with a two-way cloud API.
2. **Automated Action:** SHACL validation (`beta:FiveArteryTransitAndWellspringShape`) halts the commit immediately with `SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION` (`gpsTrackingHardwareInstalled == false`, `gtfsReadOnlyDiodeVlan == 40`).
3. **Resolution:** Depot coordination relies strictly on anonymous check-in/check-out NFC tallies at hubs and one-way `VLAN 40` schedule ingestion—preserving 100% rider anonymity.

### `TRNS-07` — ***Xenia*** (`Horizons: Towns`) Interstate Flood-Relief Caravan & `SUSPENDED_LOCAL_FLOOR_GUARD`
1. **Trigger:** A neighboring state or province suffers a river flood and requests `BIOME-09` mobile LFP battery banks (`Cellbench`), `Alpha` repaired pumps, `Gamma` staple rations, and `DTN` open-map bundles across state lines (e.g., São Paulo $\to$ Minas Gerais or Québec $\to$ Ontario).
2. **Automated Action:** `/l6/beta/xenia` checks local survival floors (`105 d >= 90 d` larder, `4,800 bp >= 3,000 bp` SoC, `8,500 bp >= 8,000 bp` weir, crew `720 <= 900 min/wk`), compiles lawful `Epsilon` interstate cooperative bailment/charitable manifests (`MDF-e`/`NF-e` or interprovincial carrier waybills), and strips all `R0` PII from courier hardware (`0 B`). If a second drought-stressed town tries to send grain while holding only `75 d` local larder, `SUSPENDED_LOCAL_FLOOR_GUARD` blocks export (`ERR_XENIA_LOCAL_FLOOR_GUARD`) and routes the request to peers with surplus.
3. **Completion:** Relief reaches the flooded town inside `6–72 h` with zero highway impoundment, zero GPS surveillance, and pairwise `HTLC` clearing.

### `TRNS-08` — ***Xenia*** (`Horizons: Earth`) Cross-Country Wind-Catamaran & Artery 5 `DTN` Crossing Under Customs, Copyright & Data-Protection Law
1. **Trigger:** A `35 kj/t·km` wind-electric catamaran carrying `Chi` open-source diagnostic kits, *Circuitbench* schematics, `Zero`/`Iota` `DTN` mirrors, and `500 bp` culinary ballast prepares to cross a national maritime border during heightened diplomatic tariff tension.
2. **Automated Action:** `Epsilon` files licensed cooperative HS-tariff customs declarations and phytosanitary/closed-ballast biosecurity logs (`zeroInvasivePestOrBallastTransferVerified == true`). The Artery 5 border scanner verifies `borderCrossingZeroR0PiiBytes == 0` (`LGPD Art. 33`, Québec *Loi 25* Art. 17, `GDPR`, and `Rho` border-search sterility) and flags/removes any unverified proprietary Layer 7 media file before departure (`proprietaryCopyrightContrabandCount == 0`, `crossBorderDtnOpenLicenseOnlyVerified == true` — open/copyleft/public-domain bundles only). Both ports uphold their `Scenario Psi` Non-Blockade Covenant (`psiNonBlockadeCovenantActive == true`); if sovereign authorities abruptly close the border, `stateBorderClosureHonestResidualFlag == true` shifts nodes cleanly to `90–180 d` regional self-reliance and lawful humanitarian diplomacy.
3. **Completion:** Border inspection finds `100%` lawful manifests, `0` contraband, `0 B` personal data exposed, and unbroken solidarity between communities across national lines.
