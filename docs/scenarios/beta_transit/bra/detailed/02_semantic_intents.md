# Módulo 02: Intenções Semânticas Sem Ponto Flutuante, Empacotamento *Milk-Run* Multimodal & Equação de Aptidão em 5 Pilares (`SCN-BETA-TRANSIT`)

* **Cenário:** Cenário Beta — Logística das Cinco Artérias, Rotas *Milk-Run* de Cadeia Fria & Veto Autônomo `No-Transit` (`SCN-BETA-TRANSIT`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/02_semantic_intents.md)

---

## 1. Matriz Canônica de Intenções de Ciclo de Vida & Cinco Artérias (`floats == []`)

Toda intenção no Cenário Beta cruza a fronteira da Camada 6 (`col-gatewayd` $\to$ `col-commonsd`) como um documento JSON-LD de mundo fechado (`@vocab: null`) utilizando unidades inteiras SI de 64 bits (`storageVolumeCm3`, `transportMassMg`, `um`, `mK`, `mW`, `mL`, `cB`, `ug_rms`, `J`, `s`, `bp`).

| Tipo de Intenção | Escopo de Domínio | Gatilho Primário & Invariante |
| :--- | :--- | :--- |
| **`NodeGenesisIntent`** | Triplo Domínio (`BetaTransitDepotNode` + `BetaArteryIntertieNode` + `BetaPassengerMobilityNode`) | Instancia um nó de Logística, Microgrid & Mobilidade de Passageiros das Cinco Artérias via semeadura em malha local da Onda A/B (`LOCAL_MESH_SEED`) ou Farol de Gênese autônomo (`LEGACY_BEACON_BOOTSTRAP`), vinculando a concessão de Via Pública & Pátio de Recarga (`EnvelopingBoundaryLeaseV50`), travando em hardware o piso de $\ge 8.000\,\mathrm{bp}$ de água no rio para a piracema, provisionando *bakfiets*/e-bikes/cadeiras de rodas sem GPS e micro-vans ajoelháveis, e ativando o **Santuário de Mobilidade & Entrega Emergencial Via 4 (`R0_GUEST`)**. |
| **`NodeEvolutionIntent`** | Triplo Domínio | Expande a escala ($\Delta N_s, \Delta N_p$), executa **Retrofits Estágio II de BMS Aberto / Controladora VESC / Inversor Aberto** (`ProofOfStewardshipRetrofitRecordV50`) ou instala **Micro-Vans Ajoelháveis de Passageiros, Barcos Solares, Triciclos de Carga Nativos de Especificação Aberta Estágio III & Interligações HVDC $380\,\mathrm{V}$** após aprovação no canário de 10.000 ticks do Oásis (`Camada 1b`, `0x01`). |
| **`NodeDecommissionIntent`** | Triplo Domínio | Executa a Sequência de Encerramento em 6 Portões Segura para as Artérias e Sem Passageiros ou Custódias Órfãs (`GRACEFUL_SUNSET` ou `CELLULAR_NODE_MERGER`). |
| **`OntologyLifecycleIntent`** | Triplo Domínio / Bibliotecas Soberanas | Propõe, localiza, valida no Oásis, ratifica sob $V_i(t) = 1 + R_i(t)$ + Veto Constituinte `No-Transit` ou descompila uma **Parada Dura de Restrição Física Real de Nível 3** das Camadas 2/4 em um **Diff Semântico** na Camada 6. |
| **`PassengerMobilityIntent` & `SharedMobilityCustodyIntent`** | Domínio C (`BetaPassengerMobilityNode` — Artérias 1 & 5: Transportando Pessoas) | Agenda ou despacha uma micro-van elétrica de passageiros com suspensão ajoelhável (`<= 15.000 um` de fresta, rampa `<= 833 bp` conforme `ABNT NBR 9050`, cabine calma `<= 5.500 cB`) ou barco solar fluvial via fichas anônimas de coorte (`AnonymousTransitAppetiteLeaseV50`), impondo **Prioridade Incondicional para Passageiro Único** para cadeirantes/gestantes/idosos/noturno/`R0_GUEST` com tarifa `0 BCC`, ou empresta uma e-bike, *bakfiets* familiar ou cadeira de rodas elétrica todo-terreno sem GPS (`SharedMobilityCustodyLeaseV50`). |
| **`VehicleCustodyLeaseIntent`** | Domínio C + Montagem Trans-Cenários (`Beta` + `Alfa` + `Gama` + `Eta`/`Zeta`) | Concede em comodato uma bicicleta de trilha (*e-MTB* / *gravel*), carro elétrico familiar (*perua/station wagon*), utilitário 4x4 elétrico de trilha ou micro-camper solar (`AutonomousRoamLeaseV50`) para vagar livremente pela terra sem rota fixa (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`, chave física Faraday de circuito aberto de GNSS no painel), opcionalmente composto em uma **`ConvivialExcursionMontageV50`** com bicicletas no suporte de engate, equipamentos de camping do `Cenário Alfa` (`ToolCustodyLeaseIntent`), provisões de trilha do `Cenário Gama` e mapas offline do `Cenário Eta`. |
| **`FreightCourierIntent`** | Domínio A (`BetaTransitDepotNode` — Artérias 2 & 5: Transportando Cargas) | Agenda uma rota *milk-run* consolidada de Clarke-Wright ($\eta_{\mathrm{route}} \ge 6.000\,\mathrm{bp}$) empacotando itens `MaterialStockLotV50` do `Cenário Alfa` (carretéis, madeira já pré-cortada, artefatos compostos por `storageVolumeCm3` e `transportMassMg`), marmitas frias/quentes do `Cenário Gama` (`[275.150, 277.150] mK` / $\ge 333.150\,\mathrm{mK}$) e pacotes *sneakernet* do drive `DTN` NVMe de 4 TB. |
| **`ExergyIntertieIntent`** | Domínio B (`BetaArteryIntertieNode` — Artéria 3) | Autoriza partilha par-a-par de watt-horas em barramento CC $48\,\mathrm{V}/380\,\mathrm{V}$ garantindo a reserva doméstica de sobrevivência em $R_0$ (`householdSurvivalSocFloorBp >= 3000`) e ilhamento físico `< 5 ms` pela Alavanca Vermelha Mecânica. |
| **`HydroTransferIntent`** | Domínio B (`BetaArteryIntertieNode` — Artéria 4) | Balanceia cisternas de água de chuva, cascatas de águas cinzas de 72h em jardins filtrantes de bananeiras/papiros e laços hidrônicos PEX-a, impondo `instreamFlowPreservedBp >= 8000` ($80\%$ da vazão natural do rio). |
| **`NeighborhoodWifiMeshAndCooperativeIspIntent`** | Domínio B (`BetaArteryIntertieNode` — Artéria 5: Dados em Movimento, Compartilhamento Wi-Fi de Bairro & Provedor Comunitário Cooperativo `WISP`/`ISP`) | Agrupa links Multi-WAN de fibra/satélite sobre uma malha de telhados `OpenWRT` / `B.A.T.M.A.N.-adv` Wi-Fi 6E/7 & $60\,\mathrm{GHz}$ (`SharedBackhaulAndSqmQosLeaseV50`), reduzindo o custo mensal de internet por domicílio em $\ge 8.000\,\mathrm{bp}$ ($80\text{–}90\%$), limitando picos de latência (*bufferbloat*) via QoS determinístico `CAKE` (`sqmCakeMaxBufferbloatLatencyDeltaMs <= 5`), servindo como espinha dorsal de transporte de dados em movimento para o `Cenário Zero` (`dataTransferForScenarioZeroEnabled == true`), impondo isolamento físico Dual-VLAN sem vazamento entre a `VLAN 30` (intranet soberana interna) e a `VLAN 40` (saída compartilhada para a Internet camuflada via WireGuard, `vlanCrossLeakagePacketsCount == 0`, `ispDeepPacketInspectionBlinded == true`), e governando a progressão em 3 estágios até um provedor comunitário isento de outorga (`ANATEL SCM-Dispensado <= 5.000 acessos` / `FCC Part 15`) e provedor cooperativo autônomo com `ASN BGP` no `IX.br` (`PTTMetro`). |
| **`NoTransitPolygonAmendment`** | Domínios A & C + Quadra Constituinte ($N_p$) | Ratifica ou atualiza um polígono criptográfico de santuário `No-Transit` que proíbe carga pesada ou veículos não autorizados de atravessar zonas residenciais, infantis ou ecológicas silenciosas (com exceção para ambulâncias do `Cenário Qui`/`Ípsilon` conduzidas por humanos e micro-vans acessíveis em passo lento). |

---

## 2. A Equação de Aptidão das Cinco Artérias em 5 Pilares com Inteiros de 64 Bits ($\mathcal{F}_{\mathrm{beta}}$)

Para avaliar se uma nova topologia de rota, expansão de microgrid ou retrofit Estágio II/III (`NodeEvolutionIntent`) melhora a circulação nas cinco artérias, o `col-councild` calcula deterministicamente a pontuação de aptidão em pontos-base inteiros de 64 bits $\mathcal{F}_{\mathrm{beta}} \in [0, 10.000\,\mathrm{bp}]$ no Livro-Contábil:

$$\mathcal{F}_{\mathrm{beta}} = \frac{2500 \cdot S_{\mathrm{route}} + 2000 \cdot S_{\mathrm{chain}} + 2000 \cdot S_{\mathrm{artery}} + 2000 \cdot S_{\mathrm{eco}} + 1500 \cdot S_{\mathrm{sanc}}}{10000}$$

| Variável do Pilar | Peso (`bp`) | Fórmula Inteira de 64 Bits & Significado Físico |
| :--- | :--- | :--- |
| **$S_{\mathrm{route}}$ (Eficiência de Consolidação *Milk-Run* & Empacotamento Volumétrico/Massa)** | `2500 bp` | $S_{\mathrm{route}} = \min\!\left(10000,\; \frac{5000 \cdot V_{\mathrm{packed\_cm3}}}{V_{\mathrm{capacity\_cm3}}} + \frac{5000 \cdot M_{\mathrm{packed\_mg}}}{M_{\mathrm{capacity\_mg}}}\right)$. Mede a consolidação `CVRP` de Clarke-Wright combinando `storageVolumeCm3` e `transportMassMg` ($\eta_{\mathrm{route}} \ge 6.000\,\mathrm{bp}$) mais a sincronização *sneakernet* `DTN`. |
| **$S_{\mathrm{chain}}$ (Fidelidade de Cadeia Fria, Conservação Quente & Custódia `HTLC` em Duas Fases)** | `2000 bp` | $S_{\mathrm{chain}} = \frac{10000 \cdot N_{\mathrm{intact\_thermal\_and\_mass\_handoffs}}}{N_{\mathrm{total\_handoffs}}}$. Mede a fração de marmitas do `Cenário Gama` e montagens compostas do `Cenário Alfa` entregues com zero excursão térmica fora de $[275.150,\, 277.150]\,\mathrm{mK}$ ou $\ge 333.150\,\mathrm{mK}$ e liquidação `HTLC` por duplo toque NFC. |
| **$S_{\mathrm{artery}}$ (Disponibilidade Exergética, Hidro-Térmica & *Zero-Stat* da Frota)** | `2000 bp` | $S_{\mathrm{artery}} = \frac{4000 \cdot T_{\mathrm{dc\_bus\_stable\_s}}}{T_{\mathrm{epoch\_s}}} + \frac{3000 \cdot V_{\mathrm{cistern\_reserve\_mL}}}{V_{\mathrm{target\_mL}}} + \frac{3000 \cdot N_{\mathrm{stage2\_3\_fleet}}}{N_{\mathrm{total\_fleet}}}$. Mede a estabilidade do barramento CC $48\,\mathrm{V}/380\,\mathrm{V}$, a autonomia das cisternas e a confiabilidade preditiva Estágio II/III de rolamentos de roda e BMS aberto (**Libertação Zero-Stat**). |
| **$S_{\mathrm{eco}}$ (Integridade da Vazão Ecológica do Rio & das Fronteiras `No-Transit`)** | `2000 bp` | $S_{\mathrm{eco}} = 10000 - P_{\mathrm{instream\_breach\_bp}} - P_{\mathrm{no\_transit\_violation\_bp}} - P_{\mathrm{red\_lever\_fault\_bp}}$. Impõe 100% de cumprimento do piso de $\ge 8.000\,\mathrm{bp}$ de água no rio para a piracema, zero incursões não autorizadas em polígonos `No-Transit`, teto acústico ($\le 8.200\,\mathrm{cB}$) e prontidão `< 5 ms` da Alavanca Vermelha. |
| **$S_{\mathrm{sanc}}$ (Privacidade de Trânsito Anônimo & Santuário de Mobilidade/Entrega Via 4)** | `1500 bp` | $S_{\mathrm{sanc}} = \frac{5000 \cdot N_{\mathrm{r0\_guest\_trips\_and\_deliveries\_fulfilled}}}{N_{\mathrm{r0\_guest\_requests}}} + 5000 \cdot I_{\mathrm{zero\_trip\_surveillance}}$. Mede a agilidade de atendimento a solicitações `R0_GUEST` (`AnonymousTransitSanctuaryPassV50`) e a não-vinculabilidade criptográfica das fichas de passageiros $N_p$. |

---

## 3. Cargas JSON-LD Concretas Sem Floats & Leituras Determinísticas de Estágio 4

### 3.1 `NodeGenesisIntent` (Gênese em Triplo Domínio do Pátio de Cargas, Microgrid/Hidro & Mobilidade Convivial de Passageiros + Santuário Via 4)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000201",
  "type": "NodeGenesisIntent",
  "scenarioId": "SCN-BETA-TRANSIT",
  "genesisPathway": "LOCAL_MESH_SEED",
  "parentWaveANodeDid": "did:collective:node:tau-commons:mantiqueira-01",
  "peeredGammaNodeDid": "did:collective:node:gamma-hearth:mantiqueira-01",
  "peeredAlphaNodeDid": "did:collective:node:alpha-fab-shop:mantiqueira-baia-01",
  "domainATransitDepotConfig": {
    "type": "BetaTransitDepotNode",
    "nodeDid": "did:collective:node:beta-transit-depot:mantiqueira-patio-01",
    "initialCourierAndMechanicCountNs": 6,
    "cargoETrikesInstalled": 4,
    "euroToteColdChainBoxesCount": 24,
    "handlebarDtnNvmeCapacityBytes": 4000000000000,
    "perimeterBreakBulkDockVlan": 40,
    "pathway4TransitAndCourierSanctuaryEnabled": true
  },
  "domainBArteryIntertieConfig": {
    "type": "BetaArteryIntertieNode",
    "nodeDid": "did:collective:node:beta-artery-intertie:mantiqueira-bus-01",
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
    "nodeDid": "did:collective:node:beta-passenger-mobility:mantiqueira-ponto-01",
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
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Instanciando Nó de Triplo Domínio das Cinco Artérias do Cenário Beta: (1) Pátio de Cargas & Rotas Milk-Run Domínio A (`mantiqueira-patio-01`, 6 mensageiros/mecânicos, 4 triciclos elétricos de carga com caches DTN NVMe de 4,0 TB no guidão, 24 caixas Euro-tote de inox com PT100 e doca de fracionamento na borda VLAN 40); (2) Nó de Microgrid & Cascata Hidro-Térmica Domínio B (`mantiqueira-bus-01`, 18 casas em barramento CC 48V/380V com piso de bateria R0 >= 30,00%, desconexão por Alavanca Vermelha Mecânica em 4 ms, jardim filtrante de águas cinzas de 72h e preservação travada em hardware de 82,00% da vazão natural do rio); e (3) Ponto de Mobilidade Convivial de Passageiros Domínio C (`mantiqueira-ponto-01`, 2 micro-vans elétricas ajoelháveis + 1 barco solar fluvial com fresta de embarque em nível <= 12,0 mm, rampa <= 8,00% / 1:12,5 conforme ABNT NBR 9050 e cabines sensorialmente calmas <= 52,0 dBA; 28 e-bikes/bakfiets/cadeiras de rodas elétricas compartilhadas sem GPS; 8 totens de parada em Braille tátil/E-Ink; e sincronização com trem regional via diodo GTFS-RT na VLAN 40). Santuário de Mobilidade & Entrega Emergencial Via 4 para Não-Membros ATIVO com tarifa 0 BCC."*

---

### 3.2 `FreightCourierIntent` (Rota *Milk-Run* Consolidada Multimodal Empacotando Madeira Pré-Cortada + Peças Compostas do Cenário Alfa + Marmitas Quentes/Frias do Cenário Gama + *Sneakernet* DTN)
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
      "description": "4x Blocos de eucalipto secos em estufa e ja pre-cortados (40x60x850 mm) do Almoxarifado Domínio B para Baia de Marcenaria Pareada",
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
      "description": "Travessa composta multimaterial (mancal impresso 3D PETG-CF + madeira pre-cortada + bucha 6061-T6 torneada)",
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
      "description": "20x Marmitas termicas de inox (incluindo 4x refeicoes gratuitas do santuario Via 4 R0_GUEST)",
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
      "description": "Folhosas hidro-resfriadas do Nó de Cultivo & ampolas clinicas de insulina em Euro-tote refrigerado ativo",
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
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Despachando Rota Milk-Run Consolidada Multimodal no veículo `cargo-etrike-articulated-02` (Fator de Carga de Clarke-Wright: 78,50% / 7.850 bp >= 6.000 bp mínimo; contornando 3 polígonos silenciosos `No-Transit`):*
  > *• **Envelope Volumétrico & de Massa:** Empacotados `120.540 cm^3` / `153.600 cm^3` de capacidade da baia (78,47% do volume) e `70,650 kg` (`70.650.000 mg`) / `90,000 kg` de limite por eixo (78,50% da massa).*
  > *• **Detalhamento do Manifesto:** (1) `Cenário Alfa` `DEVELOPED_INTERMEDIATE` 4x blocos de eucalipto já pré-cortados (`8.160 cm^3`, `6,72 kg`); (2) `Cenário Alfa` `FINISHED_DURABLE_ARTIFACT` travessa composta 3D-polímero/madeira/metal (`3.600 cm^3`, `2,15 kg`); (3) `Cenário Gama` 20x marmitas quentes mantidas a `>= 60,0°C` (`333.150 mK`, `68.000 cm^3`, `38,50 kg`, incluindo 4 refeições gratuitas Via 4 `R0_GUEST`); (4) `Cenário Gama` caixa de cadeia fria com hortaliças e insumos clínicos a `2,0–4,0°C` (`275.150–277.150 mK`, `40.780 cm^3`, `23,28 kg`).*
  > *• **Sneakernet DTN no Guidão:** Transportando `148,0 GB` de pacotes criptografados das Bibliotecas Soberanas e grafos CRDT. A pré-imagem `HTLC` no Livro-Contábil só é liberada mediante atestado por duplo toque NFC de zero excursão térmica."*

---

### 3.3 `ExergyIntertieIntent` & `HydroTransferIntent` (Microgrid Domínio B & Cascata Hídrica com $\ge 8.000\,\mathrm{bp}$ para o Rio)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000203",
  "type": "HydroTransferIntent",
  "intertieNodeDid": "did:collective:node:beta-artery-intertie:mantiqueira-bus-01",
  "creekWeirSensorDid": "did:collective:hw:beta-weir:ribeirao-piracema-01",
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
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Cascata Hídrica de Cinco Níveis em `mantiqueira-bus-01`: O sensor de vertedouro `ribeirao-piracema-01` mede `125,0 L/s` de vazão natural; preservando `84,00%` (`8.400 bp` >= `8.000 bp` de piso ecológico constitucional) no leito do rio para os peixes e a mata ciliar. Derivando `20,0 L/s` para as cisternas comunitárias (`45.000 L` de reserva potável R0 intacta) e encaminhando em cascata `10.800 L` de águas cinzas filtradas por 72h em jardim de bananeiras/papiros para a irrigação por gotejamento do Nó de Cultivo do `Cenário Gama`."*

---

### 3.4 `NodeEvolutionIntent` (Retrofit Estágio II de BMS/VESC Aberto & Expansão HVDC $380\,\mathrm{V}$)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000204",
  "type": "NodeEvolutionIntent",
  "targetNodeDid": "did:collective:node:beta-transit-depot:mantiqueira-patio-01",
  "coupledIntertieDid": "did:collective:node:beta-artery-intertie:mantiqueira-bus-01",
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
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Evoluindo Nó das Cinco Artérias do Cenário Beta (`mantiqueira-patio-01` + `mantiqueira-bus-01`) após ensaio de 10.000 ticks no Oásis: 0 bicicletas elétricas Estágio I travadas via CAN remanescentes (5 Retrofits Estágio II de BMS/VESC abertos concluídos com o `Cenário Alfa` + 3 Triciclos de Carga Nativos Estágio III transmitindo harmônicas contínuas de rolamentos de roda em limiar de 1,40 g_rms). Aptidão das Cinco Artérias F_beta sobe de 82,50% (8.250 bp) para 94,10% (9.410 bp) enquanto a dependência de rede/combustível da Camada 7 D_t cai de 21,00% (2.100 bp) para 4,50% (450 bp)."*

---

### 3.5 `NodeDecommissionIntent` (Encerramento em 6 Portões Seguro para as Artérias e Sem Custódia Órfã)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000205",
  "type": "NodeDecommissionIntent",
  "targetNodeDid": "did:collective:node:beta-transit-depot:mantiqueira-patio-01",
  "coupledIntertieDid": "did:collective:node:beta-artery-intertie:mantiqueira-bus-01",
  "decommissionMode": "CELLULAR_NODE_MERGER",
  "successorWatershedDepotDid": "did:collective:node:beta-transit-depot:mantiqueira-vale-hub-02",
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
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Fusão Celular Segura em 6 Portões para `mantiqueira-patio-01` + `mantiqueira-bus-01` junto ao nó sucessor `mantiqueira-vale-hub-02`: Todas as 18 entregas HTLC em andamento concluídas; todas as 18 casas ilhadas com segurança via Alavanca Vermelha Mecânica com reservas R0 de bateria intactas e válvulas de captação do córrego travadas fechadas (100,00% da vazão natural do rio restaurada); 31 triciclos de carga, bancos LiFePO4 e caixas Euro-tote de inox transferidos sob recibos de patrimônio com zero lixo eletrônico; 640,0 GB de pacotes sneakernet DTN entregues e drives NVMe limpos; Livro-Contábil BCC da Camada 3 liquidado em 0; Concessão `street-lane-depot-02` liberada; túneis da Camada 7 encerrados (Phi_t = R$ 0,00); chaves locais `col-kmsd` zeroizadas em 38 ms."*

---

### 3.6 `PassengerMobilityIntent` (Domínio C: Micro-Van Acessível de Passageiros, Prioridade Incondicional para Passageiro Único Cadeirante/Gestante, Conexão com Trem Regional & Embarque Sem Vigilância)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000206",
  "type": "PassengerMobilityIntent",
  "passengerMobilityNodeDid": "did:collective:node:beta-passenger-mobility:mantiqueira-ponto-01",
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
    "targetRegionalTrainLine": "TREM_REGIONAL_VALE_MANTIQUEIRA_NORTE_0815",
    "scheduledTrainDepartureEpochS": 1795344900,
    "guaranteedTransferBufferS": 420
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Despachando Micro-Van Elétrica Ajoelhável de Passageiros do Domínio C `kneeling-shuttle-ev-01` da parada `zeta-elder-and-childcare-courtyard` até `vlan40-perimeter-commuter-rail-station` (3 passageiros via ficha anônima de coorte `7741` + acolhimento Via 4 `R0_GUEST`; Tarifa: `0 BCC`, Zero Vigilância de Deslocamento):*
  > *• **Dignidade Humana & Prioridade de Acessibilidade (`accessibilityPriorityOverride: true`):** Despacho imediato garantido (sem aguardar fator de carga de frete) com embarque ajoelhável em nível de `12,0 mm` (`12.000 um`), rampa para cadeira de rodas `1:12,5` (`800 bp` <= `833 bp` ABNT NBR 9050), 1 baia de fixação ISO 10542, 1 assento infantil ISOFIX, 1 suporte frontal para bicicleta, `95.000 cm^3` / `32,00 kg` para carrinho de bebê e bagagem, e cabine sensorialmente calma a `51,0 dBA` (`5.100 cB` <= `5.500 cB`).*
  > *• **Conexão com Trem Regional:** Sincronizada via diodo GTFS-RT na VLAN 40 para chegar com 7 minutos (`420 s`) de margem antes da partida do Trem Regional das `08:15`."*

---

### 3.7 `VehicleCustodyLeaseIntent` & Montagem Trans-Cenários de Excursão (`ConvivialExcursionMontageV50`: Carro Elétrico Familiar de Trilha + 4 Bicicletas no Suporte de Engate + Equipamentos de Camping do Cenário Alfa + Provisões de Trilha do Cenário Gama + Mapa Offline do Cenário Eta)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000207",
  "type": "VehicleCustodyLeaseIntent",
  "passengerMobilityNodeDid": "did:collective:node:beta-passenger-mobility:mantiqueira-ponto-01",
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
    "montageId": "urn:montage:weekend-mantiqueira-bike-and-camp-2026-044",
    "scenarioAlphaCampingGearLease": {
      "targetNodeDid": "did:collective:node:alpha-tool-lib:mantiqueira-almox-01",
      "linkedIntentType": "ToolCustodyLeaseIntent",
      "leasedItemsSummary": "Barraca impermeavel de lona para 4 pessoas, 4x isolantes termicos, lampiao solar, kit multiferramenta de reparo de bicicleta de trilha, filtro ceramico de agua por gravidade",
      "storageVolumeCm3": 145000,
      "transportMassMg": 24500000
    },
    "scenarioGammaTrailProvisionsCrate": {
      "targetNodeDid": "did:collective:node:gamma-hearth:mantiqueira-01",
      "linkedIntentType": "TrailProvisionPackIntent",
      "provisionsSummary": "Caixa de provisoes de trilha para 3 dias (paes de fermentacao natural, castanhas torradas, pacotes de ensopado desidratado) + bombona de inox de 15L de agua potavel",
      "storageVolumeCm3": 65000,
      "transportMassMg": 28000000
    },
    "scenarioEtaAndZetaBackcountryClearance": {
      "targetNodeDid": "did:collective:node:eta-coppice:mantiqueira-crista-norte-01",
      "offlineTopographicVectorMapCid": "urn:cid:bafybeimantiqueiratrailmapofflinev50",
      "unlinkableCampgroundClearanceToken": "urn:bbs:camp:crista-norte-clareira-c-zero-id-9182",
      "fireSafetyStovePolicy": "ENCLOSED_SOLAR_OR_ETHANOL_CAMP_STOVE_ONLY"
    }
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Montagem Trans-Cenários de Excursão e Livre Vagar `weekend-mantiqueira-bike-and-camp-2026-044` (Concessão em comodato de horizonte aberto por 72 horas / `259.200 s`; 4 passageiros + 1 assento infantil ISOFIX):*
  > *1. **`Cenário Beta` Frota de Livre Vagar Domínio C (`mantiqueira-ponto-01`):** Concedendo Perua Elétrica Familiar de Trilha `trail-wagon-ev-4x4-03` equipada com suporte traseiro de engate `HITCH_4_BIKE_TRAIL_RACK` + 4 bicicletas mountain bike de trilha (`trail-emtb-11/12`, `trail-mtb-15/16`, franquia de odômetro de `350,0 km`). Modo de Privacidade: `ROAM_FREE_ZERO_GPS_TELEMETRY_R0` — A chave física Faraday de GNSS no painel está em `PHYSICALLY_OPEN_CIRCUIT` (zero rastro GPS de rota, zero registro de destino no Livro-Contábil; a devolução contabiliza estritamente os ticks de desgaste de odômetro e a exergia elétrica reposta na bateria).*
  > *2. **`Cenário Alfa` Biblioteca de Ferramentas & Equipamentos de Campo (`mantiqueira-almox-01`):** Separados barraca de lona para 4 pessoas, isolantes térmicos, lampião solar, filtro de água e kit de reparo de trilha (`145.000 cm^3`, `24,50 kg`).*
  > *3. **`Cenário Gama` Cozinha & Despensa (`mantiqueira-01`):** Separada caixa de provisões de trilha para 3 dias + bombona de inox de 15 L de água potável (`65.000 cm^3`, `28,00 kg`). Empacotamento do porta-malas verificado: `210.000 / 420.000 cm^3` (50,00% do volume) e `52,50 / 180,00 kg` de carga útil.*
  > *4. **`Cenário Eta` Comum Florestal (`mantiqueira-crista-norte-01`):** Mapa topográfico offline (`bafybeimantiqueiratrailmapofflinev50`) sincronizado na tela da cabine e ficha não-vinculável de acampamento (`9182`) emitida com zero rastreamento de identidade."*

---

### 3.8 `NeighborhoodWifiMeshAndCooperativeIspIntent` & `SharedBackhaulAndSqmQosLeaseV50` (Domínio B — Artéria 5: Compartilhamento Wi-Fi / Malha de $60\,\mathrm{GHz}$ Multi-WAN no Bairro, QoS `CAKE` Anti-*Bufferbloat* $\le 5\,\mathrm{ms}$, Transporte de Dados em Movimento para o `Cenário Zero` & Provedor Comunitário Cooperativo em 3 Estágios)
```json
{
  "@context": "urn:cid:bafkreibeta33contextv50",
  "id": "urn:uuid:8b22c301-5520-4d8a-9c02-000000000208",
  "type": "NeighborhoodWifiMeshAndCooperativeIspIntent",
  "intertieNodeDid": "did:collective:node:beta-artery-intertie:mantiqueira-bus-01",
  "peeredScenarioZeroStorageAndComputeNodeDid": "did:collective:node:zero-forge:mantiqueira-01",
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
    "leaseId": "urn:lease:beta:neighborhood-wifi-mesh-sqm-mantiqueira-01",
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
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Ativando Ponte Comunitária de Malha Wi-Fi / 60 GHz de Telhados & Provedor Comunitário Cooperativo da Artéria 5 do Cenário Beta em `mantiqueira-bus-01` (`SharedBackhaulAndSqmQosLeaseV50`, Estágio 2: Provedor Comunitário Isento de Outorga — `ANATEL SCM-Dispensado <= 5.000 acessos` / `FCC Part 15`):*
  > *• **Agrupamento Multi-WAN & Colapso de 86,50% no Custo Mensal:** Agrupando `3` links simétricos de fibra/satélite (`3.000 Mbps` / `3,0 Gbps` de banda agregada) entre `24` domicílios do bairro sobre uma malha `OpenWRT` / `B.A.T.M.A.N.-adv` (`802.11s`) Wi-Fi 6E/7 e `60 GHz` (`802.11ay`)—derrubando a conta mensal de internet por família em `86,50%` (`8.650 bp` >= piso de `8.000 bp`).*
  > *• **Latência Ultrabaixa Determinística `CAKE` Anti-Bufferbloat (`<= 5 ms`) & Cache LAN Local do `Cenário Zero`:** O escalonador `CAKE` (`triple-isolate` com justiça estrita por domicílio) mantém a variação de latência no percentil 99 sob saturação máxima em `+4 ms` (`6 ms` em repouso -> `10 ms` sob carga máxima), enquanto o cache LAN local endereçado por conteúdo de `16,0 TB` atende `64,00%` (`6.400 bp`) das transferências de dados/pacotes do `Cenário Zero` (`PaaS`/`SaaS`) e acervos do `Cenário Iota` localmente a `10 Gbps` (`< 1 ms` de latência LAN, `dataTransferForScenarioZeroEnabled: true`).*
  > *• **Isolamento Físico Dual-VLAN & Blindagem WireGuard contra DPI:** `0` vazamento de pacotes entre redes (`vlanCrossLeakagePacketsCount: 0`) separando a `VLAN 30` (Intranet Soberana dos Comuns $100\%$ isolada) da `VLAN 40` (DMZ de Saída Compartilhada para a Internet + Wi-Fi aberto de calçada para o santuário `R0_GUEST`), com todo o tráfego externo roteado por túneis multi-salto `WireGuard` + `DoH` (`ispDeepPacketInspectionBlinded: true`)."*

---

### 3.9 `WandererLandscapeExplorationIntent` & `WandererLandscapeExplorationMontageV50` (***Wanderer*** — Explorador Pessoal e em Grupo de Paisagens Naturais e Humanas `/l6/beta/wanderer`)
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
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Abrindo ***Wanderer*** (`/l6/beta/wanderer`, `LENS-BETA-LAMBDA-ETA-WANDERER`) em modo `GROUP_CONVIVIAL_EXCURSION` para `6` exploradores em uma `BLENDED_BIOREGIONAL_TRAVERSE` (`maxTrailSlopeBp: 780` <= `833 bp` acessível `ABNT NBR 9050`; `ambientAcousticMaxCb: 48,0 dBA`):*
  > *• **Paisagem Natural (`Cenário Eta`):** Carregadas curvas de nível da bacia, `4` nascentes potáveis, guia offline de botânica e aves do `Cenário Iota`, medidores éticos de coleta `<= 25%` e corredores silenciosos de `Santuário da Árvore-Mãe`.*
  > *• **Paisagem Humana (`Cenário Lambda`):** Carregados pontos de arquitetura vernácula e murais, `12` histórias orais multilíngues de idosos e migrantes, `5` cozinhas/casas de banho abertas e a paisagem sonora biorregional do `Jukebox`/`Sarau`.*
  > *• **Zero Vigilância & Anti-Superturismo:** `0` rastro GPS (`gpsBreadcrumbTrackingBanned: true`), `0` gravação flash em smartphone (`smartphonePermanentStorageForbidden: true`, RAM volátil / drive de bolso `LocalFirstR0PersonalPocketDriveV50` + cartão de trilha em papel de trapo) e `0` rankings virais de superturismo (`overtourismViralHotspotRankingBanned: true`)."*

---

### 3.10 `WellspringWaterSovereigntyIntent` (`LENS-BETA-ETA-WELLSPRING`, `/l6/beta/wellspring` — `WaterSovereigntyAndLivingWatershedMontageV50`)

Conecta apartamentos ou lotes autônomos iniciais (`TIER_1_SELF_NODE_APARTMENT_OR_LOT`, sem necessidade de terra `R3` madura) em escala progressiva até malhas de Artéria 3 de bairro (`TIER_2_NEIGHBORHOOD_ARTERY3_MESH`) e bacias hidrográficas vivas biorregionais (`TIER_3_BIOREGIONAL_LIVING_WATERSHED`, coancoradas com o `Cenário Eta`).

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

* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Ativando ***Nascente*** (`/l6/beta/wellspring`, `LENS-BETA-ETA-WELLSPRING`) em `TIER_1_SELF_NODE_APARTMENT_OR_LOT` (pronta para acoplar na malha `TIER_2` Artéria 3 da quadra e na bacia viva `TIER_3` do `Cenário Eta`):*
  > *• **Soberania Potável:** Cisterna de `450 L` (`450.000 mL`) vedada contra *Aedes aegypti* + filtro gravidade cerâmico/carvão/UV-C com `0` coliformes e `0 ug/L` de chumbo/PFAS (`25 L/pessoa/dia` de reserva; imune a cortes ou privatização).*
  > *• **Cascata Biocompatível & Vazão Ecológica:** Sabões `0 mg` PFAS permitem reuso em hortas/bananeiras; piso ecológico de vazão `8.500 bp` (`85% >= 80%`) preservado no Livro-Contábil."*


---

## 4. Intenções de Auditoria de Mundo Fechado `v3.5` (`@vocab: null`, Inteiros SI de 64 Bits)

A versão `v3.5` introduz duas intenções determinísticas de auditoria verificadas localmente no totem do depósito para comprovar prontidão da Alavanca Vermelha `< 5 ms`, integridade da frota sem GPS, conservação de vazão ecológica `>= 8.000 bp`, piso de bateria `>= 3.000 bp` e cadeia fria nas rotas cargueiras.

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

### 4.3 `XeniaCrossBorderFiveArteryIntent` (`v3.6` ***Xênia*** `/l6/beta/xenia`)

Emitida sempre que um polo do `Cenário Beta` despacha ajuda mútua intermunicipal/estadual (`Horizons: Towns`) ou internacional (`Horizons: Earth`) nas cinco artérias (`Pessoas`, `Coisas`, `Eletricidade`, `Água`, `Dados`)—validando carapaça `Épsilon`, pisos vitais locais (`>= 90 d` / `>= 3.000 bp`), vazão `>= 8.000 bp`, biossegurança, esterilidade `0 B` de PII `R0` (`LGPD Art. 33`/*Loi 25*) e `0` contrabando autoral na Artéria 5:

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
