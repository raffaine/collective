# Módulo 06: Provedores da Camada 7, Quarentena de Fracionamento na Borda, Libertação Estágio I$\to$III & Chassis Jurídicos (`SCN-BETA-TRANSIT`)

* **Cenário:** Cenário Beta — Logística das Cinco Artérias, Rotas *Milk-Run* de Cadeia Fria & Veto Autônomo `No-Transit` (`SCN-BETA-TRANSIT`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Catálogo de Provedores & Adaptadores da Camada 7 via `l6_l7.sock` (`col-adversaryd`)

Sempre que o Cenário Beta alcança o mundo legado através do `l6_l7.sock`, o `col-adversaryd` aplica o **Filtro de Camuflagem Semântica Mundana** (removendo todas as identidades `did:peer`, destinos residenciais internos e topologia do microgrid) e separa estritamente o **Alcance Extrativo/Transitório** do **Alcance Puramente Defensivo**.

| ID do Adaptador | Classe de Provedor & Exemplos | Direção & Gatilho | Controle de Dependência & Desligamento ($D_t, \Phi_t$) |
| :--- | :--- | :--- | :--- |
| **`L7-BETA-DOCK-01` (Adaptador de Doca de Fracionamento na Borda)** | Transportadoras comerciais de carga fracionada (ex.: Correios / Braspress / Rodonaves / Jamef B2B no Brasil, ou transportadoras LTL regionais globalmente). | **Entrada Extrativa/Transitória (Doca de Quarentena `VLAN 40`):** Recebe paletes atacadistas consolidados (ex.: rolamentos e carretéis de filamento para o `Cenário Alfa` ou grãos secos para o `Cenário Gama`) em uma única doca de perímetro para que caminhões a diesel comerciais jamais entrem nas ruas residenciais. | Todas as embalagens descartáveis são removidas na `VLAN 40` e os insumos são reembalados em caixas Euro-tote retornáveis de inox ISO $600 \times 400\,\mathrm{mm}$ (`CargoManifestLotV50`) para as rotas silenciosas de triciclo elétrico. |
| **`L7-BETA-GRID-02` (Adaptador de Amortecimento Assimétrico com Concessionária de Energia & Água)** | Concessionárias legadas de energia e saneamento (ex.: interface de medição inteligente / compensação `ANEEL EMUC`, `SABESP`, `COPASA`, `CEDAE`). | **Amortecimento Transitório (Vale de Inverno/Seca nos Estágios 1/2):** Importa energia CA fora de ponta ou água municipal estritamente quando a geração solar/bateria (`SoC_bp`) ou as cisternas de água de chuva aproximam-se do piso de sobrevivência em $R_0$. | Cada watt-hora (`J`) e mililitro (`mL`) importado incrementa $D_{\mathrm{energia}}$ e $D_{\mathrm{agua}}$ no **Índice de Dependência Legada ($D_t$)** do Livro-Contábil, priorizando automaticamente a expansão de baterias e cisternas até que os disjuntores externos possam ser abertos em definitivo (`Cenário Ômega`). |
| **`L7-BETA-BAILMENT-03` (Compilador de Romaneio de Transporte Associativo & Depósito Gratuito)** | Gerador automatizado de documentos estatutários dentro do `col-adversaryd`. | **Alcance Puramente Defensivo:** Emite **Romaneios de Transporte Associativo Próprio & Termos de Comodato/Depósito Gratuito** (`R$ 0,00` / `$0.00` de frete comercial) verificáveis via QR para triciclos que cruzam vias públicas municipais entre lotes do bairro. | Impede o enquadramento como transporte comercial de cargas ou autuações fiscais de `ICMS`/`ISS` sobre o auxílio mútuo não-mercantil. |
| **`L7-BETA-BEACON-04` (Farol de Gênese & Relé DTN Criptografado)** | Proxy reverso HTTPS sem estado / relé WireGuard + Reticulum em servidor VPS legado durante a Gênese pela Via B. | **Bootstrap Transitório (`NodeGenesisIntent`):** Serve *A Lente da Oficina* e a *Lente de Demanda Anônima de Trânsito* até que o servidor local do pátio em trilho DIN entre em operação. | Rebaixado automaticamente a um relé de pacotes criptografados sem chaves assim que o enclave local `col-kmsd` assume a titularidade do nó. |
| **`L7-BETA-GTFS-05` (Diodo Unidirecional `GTFS-RT` de Trens & Ônibus Metropolitanos para o Domínio C)** | Feeds públicos de dados abertos de trens metropolitanos, metrô, barcas e ônibus intermunicipais (`GTFS` / `GTFS-RT`, ex.: CPTM / Metrô-SP / SPTrans / EMTU / SuperVia ou Sound Transit / Amtrak). | **Diodo Somente-Leitura de Entrada (Ponto de Intercâmbio na Borda `VLAN 40`):** Ingere horários de partida e atrasos em tempo real (`s`) do transporte público legado na borda do território para que as micro-vans ajoelháveis e barcos solares do Domínio C sincronizem as conexões. | **Estritamente Unidirecional de Entrada (`0` Telemetria de Passageiros Enviada):** Jamais transmite contagem de passageiros, identidades ou solicitações internas de coorte de volta para agências municipais ou aplicativos comerciais de mobilidade. |
| **`L7-BETA-WISP-06` (Adaptador de Compartilhamento Wi-Fi Multi-WAN de Bairro, Provedor Comunitário `SCM-Dispensado` & *Peering* BGP no `IX.br` / `IXP`)** | Estágio 1: links comerciais de fibra/satélite agrupados via rateio `GPO` (`Cenário Épsilon`); Estágio 2: Provedor Comunitário Isento de Outorga (**`ANATEL SCM-Dispensado <= 5.000 acessos`** / `FCC Part 15`); Estágio 3: *Peering* `BGP ASN` direto no **`IX.br` (`PTTMetro`)** ou **Internet Exchange Points (`IXPs`)** regionais (seguindo **Guifi.net**, **NYC Mesh**, **Freifunk** e **B4RN**). | **DMZ Bidirecional de Saída `VLAN 40` (`SharedBackhaulAndSqmQosLeaseV50`):** Conecta a malha de telhados `OpenWRT` / `B.A.T.M.A.N.-adv` Wi-Fi 6E/7 e $60\,\mathrm{GHz}$ do bairro à Internet global com QoS determinístico `CAKE` anti-*bufferbloat* ($\le 5\,\mathrm{ms}$) e blindagem multi-salto `WireGuard` + `DoH` contra `DPI`, servindo como camada de transporte de dados em movimento para o `Cenário Zero`. | Reduz a conta mensal de internet por família em $80\text{–}90\%$ (`neighborhoodInternetCostReductionBp >= 8000`), atende $60\%+$ do tráfego no cache LAN local endereçado por conteúdo (`Cenário Zero`/`Iota` a $1\text{–}10\,\mathrm{Gbps}$, $< 1\,\mathrm{ms}$) e impõe isolamento físico Dual-VLAN (`vlanCrossLeakagePacketsCount == 0` entre `VLAN 30` e `VLAN 40`). |
| **`L7-BETA-CIRCULAR-DELIVERY-07` (Adaptador de Entregas Cooperativas Retornáveis Lixo-Zero na Camada 7 & Logística Reversa)** | Carapaça comercial de cicloentregas `EpsilonCooperativeCarapaceAndGpoNode` do `Cenário Épsilon` (`Lei 12.690/2012` / `Subchapter T`), comércios locais de embalagem retornável (`PNRS Lei 12.305/2010`) e estação de lavagem sanitizante e triagem de 5 fluxos do `Cenário Mi`. | **Despacho Bidirecional `VLAN 40` & *Milk-Run* de Logística Reversa (`CircularReturnableL7DeliveryMontageV50` / `CircularL7DeliveryDispatchIntent`):** Despacha rotas consolidadas por Clarke-Wright em triciclos elétricos de carga ($\eta_{\mathrm{route}} \ge 6.000\,\mathrm{bp}$, cadeia fria/quente verificada por PT100 em hardware) usando vasilhames retornáveis NFC `ReturnableDeliveryVesselLotV50` (marmitas de inox, caixas `GN 1/1` e sacolas de linho do `Cenário Ni`, `singleUsePackagingMassMg == 0`), acoplando no retorno o recolhimento de vasilhames vazios e recicláveis/compostáveis limpos para o `Cenário Mi` (`returnableVesselBackhaulIncluded == true`). | Mantém 100% dos contratos comerciais de entrega, apólice guarda-chuva de cicloentregas e obrigações trabalhistas/fiscais em quarentena no `Cenário Épsilon` (`nodeCommonsLegalLiabilityShielded == true`, `didPeerStrippedBeforeL7Socket == true`, zero impacto jurídico ou fiscal sobre o comum interno `Associação Civil`/`TTC`), roteando salário mínimo legal + piso sindical garantido (`statutoryMinimumWageAndUnionFloorCompliant == true`) diretamente ao Fundo Fiduciário Privado não-custodial em $R_0$ (`Cenário Tau`) de cada entregador (`collectiveFiduciaryLiabilityZero == true`, `layer7FreePassPersonalBufferEnabled == true`). |
| **`L7-BETA-WANDERER-MAP-08` (Diodo Unidirecional Detox de Mapas Topográficos, Bacias & Patrimônio Aberto para ***Wanderer***)** | OpenStreetMap (`ODbL`), curvas de elevação Copernicus/SRTM/USGS, bases abertas de bacias do `IBGE`/`INPE` e acervos públicos de patrimônio arquitetônico (`IPHAN`). | **Diodo Detox Somente-Leitura de Entrada (`VLAN 40` $\to$ Armazenamento Offline de Tiles `Cenário Zero`/`Iota`):** Importa periodicamente mapas vetoriais de domínio público e modelos digitais de elevação para semear os pacotes offline do ***Wanderer*** (`/l6/beta/wanderer`) unindo paisagens naturais (`Cenário Eta`) e humanas (`Cenário Lambda`). | **Estritamente Unidirecional de Entrada (`gpsBreadcrumbTrackingBanned == true`, `zeroLocationHistoryCloudTelemetryVerified == true`):** Remove todos os SDKs proprietários de Google/Apple Maps, rastreadores publicitários e rankings virais; nenhuma localização, busca ou excursão jamais sai da `VLAN 30`. |

---

## 2. Cargas REST / JSON Concretas pelo `l6_l7.sock` (`floats == []`)

### 2.1 Recebimento em Quarentena na Doca de Borda & Reembalagem em Euro-Totes (`L7-BETA-DOCK-01`)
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

### 2.2 Romaneio Defensivo de Transporte Associativo Próprio & Depósito Gratuito (`L7-BETA-BAILMENT-03`)
```json
{
  "adapterId": "L7-BETA-BAILMENT-03",
  "waybillClassification": "NON_COMMERCIAL_GRATUITOUS_NEIGHBOR_BAILMENT_V50",
  "statutoryShieldBR": "Transporte Associativo Proprio Sem Fins Comerciais & Comodato/Deposito Gratuito (Arts. 579 e 627 do Codigo Civil - Lei 10.406/2002 - R$ 0,00 Frete Mercantil)",
  "statutoryShieldUS": "Uniform Unincorporated Nonprofit Association Act (UUNAA Section 6) - Private Member Mutual-Aid Bailment ($0.00 For-Hire Tariff)",
  "commercialFreightTariffMinorUnits": 0,
  "vehicleClass": "LIGHT_ELECTRIC_CARGO_TRIKE_PEDELEC",
  "totalCargoVolumeCm3": 120540,
  "totalCargoTransportMassMg": 70650000,
  "contentsSummary": "Recipientes termicos de inox da cozinha comunitaria e blocos de madeira/ferragens de propriedade dos associados em circulacao interna sem natureza mercantil."
}
```

### 2.3 Sincronização Unidirecional `GTFS-RT` de Conexão com Trem Regional no Domínio C (`L7-BETA-GTFS-05`)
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
    "agencyId": "FERROVIA_REGIONAL_METROPOLITANA",
    "routeId": "LINHA_VALE_SENTIDO_NORTE",
    "stopId": "VLAN40_ESTACAO_INTERCAMBIO_BORDA",
    "scheduledDepartureEpochS": 1795344900,
    "realtimeDelayOffsetS": 180,
    "wheelchairLevelBoardingCarAvailable": true,
    "bicycleBoardingsPermittedSlots": 6
  },
  "internalDomainCShuttleAdjustment": {
    "targetShuttleId": "did:collective:hw:beta-fleet:kneeling-shuttle-ev-01",
    "adjustedArrivalBufferS": 600,
    "tactileBrailleTotemAudioUpdate": "Trem regional com 3 minutos de atraso; conexão da micro-van ajoelhável garantida com 10 minutos de margem para embarque em nível."
  }
}
```

### 2.4 Compartilhamento Wi-Fi Multi-WAN de Bairro, QoS `CAKE` Anti-*Bufferbloat* & Provedor Comunitário `SCM-Dispensado` / *Peering* no `IX.br` (`L7-BETA-WISP-06`)
```json
{
  "adapterId": "L7-BETA-WISP-06",
  "transportSocket": "/run/collective/l6_l7.sock",
  "egressZone": "VLAN_40_SHARED_INTERNET_EGRESS_DMZ",
  "cooperativeIspRegulatoryStage": "STAGE_2_LICENSE_EXEMPT_COMMUNITY_WISP_ANATEL_SCM_DISPENSADO_OR_FCC_PART15",
  "statutoryShieldBR": "Dispensa de Outorga SCM para ate 5.000 Acessos (ANATEL Resolucao 680/2017 & Resolucao 614/2013 Art. 10-A via Cadastro Mosaico) + Marco Civil da Internet (Lei 12.965/2014 Art. 18 - Isencao de Responsabilidade de Provedor de Conexao)",
  "statutoryShieldUS": "FCC Part 15 Unlicensed Wireless (5/6/24/60 GHz) + 47 U.S.C. Section 230 / DMCA 17 U.S.C. Section 512(a) Transitory Digital Network Communications Safe-Harbor + UUNAA Cooperative Cost-Sharing",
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

## 3. A Progressão de Libertação de Hardware da Frota & do Microgrid em 3 Estágios (`CCI-6`)

O Cenário Beta atua ombro a ombro com o `Cenário Alfa` para libertar os veículos de trânsito e o hardware do microgrid das quatro penalidades do **Hardware de Estágio I Resgatado da Camada 7** (baterias de bicicletas elétricas travadas via CAN que bloqueiam quando uma única célula desbalanceia, inversores solares dependentes de nuvem que desligam sem internet e rolamentos de roda sem monitoramento que travam no meio de uma ladeira):

| Estágio de Hardware | Arquitetura de Transmissão, BMS & Controladora de Microgrid | Perfil de Telemetria, Manutenção & Dependência ($D_t$) |
| :--- | :--- | :--- |
| **Estágio I: Bicicletas Elétricas & Inversores Comerciais Resgatados da Camada 7** | Bateria/controladora OEM proprietária travada via CAN e inversor solar híbrido preso à nuvem isolado na `VLAN 66` com shunts externos de corrente CC (`mA`) e chaves faca de Alavanca Vermelha Mecânica. | **Estado Transitório Penalizado:** Tensões individuais de células opacas; bloqueios de firmware OEM impedem troca de células; manutenção puramente corretiva de rolamentos de roda. Enfileirado para retrofit Estágio II. |
| **Estágio II: Retrofit Híbrido Direito-ao-Reparo com BMS Aberto, Controladora VESC & Inversor Aberto (`ProofOfStewardshipRetrofitRecordV50`)** | O chassi tubular de aço do triciclo, os enrolamentos do motor de cubo e as células LiFePO4 são preservados, enquanto as placas proprietárias são substituídas por um **BMS Inteligente Aberto RISC-V**, uma **Controladora de Motor VESC de Especificação Aberta** (com perfil silencioso residencial $\le 8.200\,\mathrm{cB}$ dia / $\le 4.500\,\mathrm{cB}$ noite) e um **Acelerômetro MEMS Triaxial (`ADXL355`)** fixado ao mancal do eixo. | **Controle Soberano + Motor de Integração Cívica:** Elimina DRM de barramento CAN ($D_t$ reduzido em $> 70\%$) e permite substituição individual de células LiFePO4. Cada retrofit Estágio II concluído por um aprendiz `TIER_1` com um mecânico `TIER_2+` emite um `ProofOfStewardshipRetrofitRecordV50` no Livro-Contábil e concede reputação inicial de guarda $\Delta R_i(t)$ a partir do zero. |
| **Estágio III: Triciclos de Carga Nativos de Especificação Aberta & Barramento CC Modular $48\,\mathrm{V}/380\,\mathrm{V}$ (**Libertação Zero-Stat**)** | Construídos sobre quadros modulares abertos em cromo-molibdênio/alumínio (`Cenário Alfa` + `Cenário Teta`) usando rolamentos métricos ISO padrão (`6204-2RS`), módulos LiFePO4 de $48\,\mathrm{V}$ intercambiáveis e transmissão contínua de harmônicas de rolamento (`ug_rms`) + resistência interna de células (`uOhm`). | **Libertação Zero-Stat:** Quando um rolamento de roda cruza `1.400.000 ug_rms`, *A Lente da Oficina* agenda uma **troca preventiva calma de 5 minutos** no pátio entre as rotas da manhã e da tarde—eliminando quebras de triciclos no meio do trajeto. |

---

## 4. Chassis Jurídicos & Regulatórios Defensivos em Dupla Jurisdição (Brasil & EUA/Global)

| Artéria & Escopo Operacional | Chassi Brasileiro & Lusófono (`PT-BR`) | Chassi EUA / Global |
| :--- | :--- | :--- |
| **1. Artéria 1 (Domínio C): Micro-Vans Conviviais de Passageiros, Barcos Solares & Bicicletário Ativo Sem GPS ($N_p$ & `R0_GUEST`)** | **Carona Solidária & Transporte Associativo Gratuito Sem Fins Comerciais (Art. 5º, XVIII CF/88 + Comodato Gratuito Art. 579 CC) + Acessibilidade Integral `ABNT NBR 9050` & `Estatuto da Pessoa com Deficiência (Lei 13.146/2015)`:** Micro-vans ajoelháveis, barcos solares e empréstimo gratuito de *bakfiets*/e-bikes/cadeiras de rodas operam com tarifa `R$ 0,00` (sem caracterizar transporte remunerado clandestino), cumprindo $100\%$ das normas técnicas de embarque acessível e sinalização tátil-Braille. | **UUNAA Section 6 Private Mutual-Aid Carpool / Vanpool Exemptions + Conformidade Integral `ADA` (`49 CFR Part 38`):** Micro-vans gratuitas (`$0.00` de tarifa comercial) e empréstimo gratuito de bicicletas/cadeiras de rodas operam fora de licenciamento de táxi/TNC enquanto superam os requisitos estatutários de rampa (`<= 1:12`) e fixação. |
| **2. Artéria 2 (Domínio A): Rotas *Milk-Run* de Triciclo de Carga & Custódia de Cadeia Fria** | **Transporte Associativo Próprio de Cargas + Depósito Gratuito (Arts. 627 a 646 do Código Civil — Lei 10.406/2002):** Circulação interna de bens dos próprios cooperados/associados com tarifa mercantil `R$ 0,00`, sem fato gerador de `ICMS` ou `ISS` de frete comercial. | **UUNAA Section 6 Gratuitous Neighbor Bailment (`$0.00` For-Hire Tariff):** Caixas de membros circulam sob romaneios de depósito gratuito entre vizinhos fora da regulação de carga comercial. |
| **3. Artéria 3 (Domínio B): Microgrid CC Compartilhado $48\,\mathrm{V}/380\,\mathrm{V}$ & Interligação Solar/Baterias** | **Marco Legal da Geração Distribuída (Lei 14.300/2022 & REN ANEEL 1.000/2021 — `EMUC` / Cooperativa de Geração Compartilhada):** Conformidade técnica integral com **`ABNT NBR 16149`** e **`PRODIST Módulo 3`**, com seccionamento galvânico físico em `< 5 ms` pela Alavanca Vermelha Mecânica. | **Uniform Conservation Easement Act (`UCEA`) Utility Easements + Ilhamento Galvânico `IEEE 1547` / `UL 1741`:** A Alavanca Vermelha (`< 5 ms`) e contatores de estado sólido impedem qualquer injeção reversa não autorizada na rede CA municipal. |
| **4. Artéria 4 (Domínio B): Cisternas Pluviais, Jardins Filtrantes de 72h & Piso de $\ge 80\%$ de Água no Rio** | **Política Nacional de Recursos Hídricos (Lei das Águas — Lei 9.433/1997) & Reúso Agrícola Local:** O piso travado em hardware de $\ge 8.000\,\mathrm{bp}$ ($80\%$) de vazão natural preservada no córrego para a piracema supera com folga as exigências de vazão ecológica mínima ($Q_{7,10}$ / $Q_{90}$) dos Comitês de Bacia Hidrográfica. | **Dedicação de Vazão Ecológica (*Instream Flow*) & Licenças de Reúso de Águas Cinzas:** O piso travado em hardware de $\ge 8.000\,\mathrm{bp}$ ($80\%$) supera as exigências estatutárias de vazão ambiental. |
| **5. Artéria 5 (Domínios A, B & C): Malha Wi-Fi 6E/7 & $60\,\mathrm{GHz}$ de Bairro, Provedor Comunitário Cooperativo Multi-WAN / *Peering* no `IX.br`, Malha `LoRa 915 MHz` Reticulum, Fibra Escura & *Sneakernet* DTN no Guidão** | **Chassi Brasileiro em 3 Estágios de Compartilhamento Wi-Fi Comunitário, Provedor Comunitário `SCM-Dispensado` & Peering no `IX.br` (`PTTMetro`):**<br>• *Estágio 1 (Rateio de Fibra & Malha Wi-Fi de Quadra):* **Rateio Associativo de Despesas sem Fins Lucrativos (Art. 53 CC) + `Marco Civil da Internet (Lei nº 12.965/2014, Art. 18)`** (*"O provedor de conexão à internet não será responsabilizado civilmente por danos decorrentes de conteúdo gerado por terceiros"*), blindado por túneis `WireGuard` + `DoH` contra inspeção profunda de pacotes (`DPI`).<br>• *Estágio 2 (Provedor Comunitário / Cooperativo Isento de Outorga):* **`ANATEL Resolução nº 680/2017` e `Resolução nº 614/2013 (Art. 10-A — Dispensa de Outorga de SCM para redes de até 5.000 acessos utilizando equipamentos de radiação restrita e/ou meios confinados)`**, exigindo apenas cadastro declaratório eletrônico simples no sistema `Mosaico` da ANATEL (custo zero de outorga de telecomunicações para atender até $5.000$ domicílios via malha `OpenWRT` Wi-Fi 6E/7, enlaces de $60\,\mathrm{GHz}$, fibra escura e `LoRa 915 MHz`).<br>• *Estágio 3 (Provedor Cooperativo Autônomo no `IX.br`):* **Sistema Autônomo (`ASN` junto ao `NIC.br / Registro.br`)** com *peering* `BGP` direto nos **Pontos de Troca de Tráfego do `IX.br` (`PTTMetro`)** para trânsito IP atacadista a uma fração do preço de varejo. | **Chassi EUA/Global em 3 Estágios para Provedor Comunitário Cooperativo (`WISP`) & Safe-Harbor:**<br>• *Estágio 1 (Rateio de Fibra & Malha Wi-Fi de Vizinhança):* **UUNAA Section 6 Cooperative Expense-Sharing + `47 U.S.C. § 230` & DMCA `17 U.S.C. § 512(a)` Transitory Digital Network Conduit Safe-Harbor** (imunizando o nó cooperativo contra responsabilidade civil por tráfego de terceiros ou `R0_GUEST`, com túneis `WireGuard` cegando o `DPI` das operadoras).<br>• *Estágio 2 (Provedor Comunitário WISP Isento de Licença):* **Espectro Não Licenciado `FCC Part 15` ($902\text{–}928\,\mathrm{MHz}$ LoRa, $5\,\mathrm{GHz}$, $6\,\mathrm{GHz}$, $24\,\mathrm{GHz}$, $60\,\mathrm{GHz}$ `802.11ay`) + Servidões Cooperativas de Fibra Escura `UCEA`** (seguindo o modelo da **NYC Mesh**, **Guifi.net** e **B4RN**).<br>• *Estágio 3 (Provedor Cooperativo Autônomo):* **Cooperativa de Telecomunicações `Subchapter T` + `ASN BGP` (`ARIN`/`RIPE`)** com *peering* direto em **Internet Exchange Points (`IXPs`)** regionais. |


---

## 5. Lista de Materiais de Hardware Estágio I `v3.5` (Alavanca Vermelha, Totem Braille, Açude *Nascente* e Diodo `VLAN 40`)

Cada unidade de hardware Estágio I no Cenário Beta é à prova de intempéries, livre de GPS, reparável em campo e garante fisicamente segurança, conservação ecológica da água e privacidade dos passageiros:

| Subsistema | Hardware Estágio I Aberto/COTS | Especificação de Segurança / Soberania | Fronteira |
| :--- | :--- | :--- | :--- |
| **Contator Alavanca Vermelha `< 5 ms`** | Alavanca mecânica robusta + contator industrial de ação direta (`IEC 60947`) em série com o barramento de tração/interconexão | Corta potência de tração ou microrrede em `<= 5 ms` (`redLeverNoTransitCutoffMaxMs <= 5`) sem sobreposição por software | Depósito / Rua (`R2`) |
| **Totem Braille `0 mW` / E-Ink `Piper TTS`** | Placa Braille em alumínio anodizado + tela solar E-Ink 13,3" + alto-falante `Piper TTS` offline RISC-V/ARM + botão tátil | Hospeda `/l6/beta/depot-totem-console` com despacho acessível `0 BCC` sem celular | Parada (`R2`) |
| **Bicicleta Cargueira Sem GPS e Caixa Fria** | Triciclo elétrico 48 V LiFePO4 (`0` módulos GPS, bolsa Faraday) + caixa eutética `GN 1/1` a vácuo + registrador PT1000 | Mantém `[274.150, 278.150] mK` (`+1..+5 °C`) em rotas de `150 kg` / `240.000 cm^3` (`gpsTrackingHardwareInstalled == false`) | Frota (`R2`) |
| **Nó Hídrico *Nascente* Nível 1 e Açude** | Medidor ultrassônico de vazão fluvial + comporta motorizada inox + filtro cerâmico/UV-C de chuva + transdutor de cisterna | Garante `ecologicalRiverWeirMinBp >= 8000` (`>= 80%` vazão viva) e escala do auto-nó Nível 1 à bacia | Artéria 3 (`R2`/`R3`) |
| **Diodo Óptico `L7-BETA-GTFS-05` `VLAN 40`** | Diodo de dados em fibra SFP somente-TX / somente-RX em ponte na `VLAN 40` isolada | Ingere horários GTFS municipais com saída de telemetria fisicamente impossível (`gtfsReadOnlyDiodeVlan == 40`) | Rack Borda (`R2`) |
| **Interconexão Microrrede e Relé `3.000 bp`** | Banco LiFePO4 48 V / 40 kWh + BMS aberto CAN + contator anti-ilhamento | Protege reserva vital `>= 3.000 bp` para cadeia fria `Chi`, repetidoras LoRa/DTN e travas `Zeta` | Energia Depósito (`R2`) |

---

## 6. Carapaça Jurídica do Quebec (`FR-CA`) para as Cinco Artérias (Energia, Transporte, Água e Privacidade)

No Quebec, o Cenário Beta traduz todas as cinco artérias metabólicas em instrumentos legais vinculantes de Camada 7 via `Cenário Epsilon`:

1. **Interconexão e Anti-Ilhamento (*Hydro-Québec* e `CSA C22.3`):** Bancos solares/LiFePO4 integram-se à *Option de mesurage net* da *Hydro-Québec* e à norma `CSA C22.3 No. 9` para ilhamento seguro em tempestades de gelo preservando a reserva vital `>= 3.000 bp`.
2. **Bicicletas Cargueiras e Acessibilidade (*SAAQ* / `RLRQ c. C-24.2`):** Triciclos assistidos sem GPS cumprem o *Code de la sécurité routière* (`RLRQ c. C-24.2`, `<= 500 W`, `<= 32 km/h`) enquanto veículos acessíveis fazem ponte com o *Transport adapté* municipal a `0 BCC`.
3. **Açude Ecológico e Gestão Hídrica *Nascente* (`RLRQ c. Q-2`):** Captações fluviais cumprem a *Loi sur la qualité de l'environnement* (`Q-2`) e o *Règlement sur le prélèvement des eaux*, superando os pisos legais com a trava ecológica `>= 8.000 bp`.
4. **Diodo de Transporte Público (`ARTM` / `STM` / `RTC` via `VLAN 40`):** Ingere dados GTFS abertos estritamente em mão única pelo diodo `L7-BETA-GTFS-05` `VLAN 40`, sincronizando bicicletas cargueiras com metrô, REM, ônibus e balsas.
5. **Privacidade do Passageiro (*Loi 25*):** Respalda `gpsTrackingHardwareInstalled == false` e `biometricTransitGateBanned == true` sob a *Loi 25* (`RLRQ c. P-39.1`), barrando coleta de localização de usuários.

---

## 7. Manuais Operacionais de Campo das Cinco Artérias e *Nascente* (`TRNS-01`–`TRNS-06`)

### `TRNS-01` — Acionamento da Alavanca Vermelha `No-Transit` Corta Veículo / Interconexão em `< 5 ms`
1. **Gatilho:** Um guardião ou pedestre puxa a Alavanca Vermelha mecânica em `/l6/beta/depot-totem-console` durante risco viário ou alerta protetivo `Omicron`/`Psi`.
2. **Ação Automatizada:** O contator físico abre em `4 ms <= 5 ms`, cortando tração autônoma e exportação de energia sem possibilidade de destravamento remoto.
3. **Recuperação:** Dois guardiões inspecionam fisicamente o corredor e rearmam manualmente o trinco mecânico.

### `TRNS-02` — Vazão do Rio Cai Rumo ao Piso Ecológico `8.000 bp` em Estiagem
1. **Gatilho:** O sensor ultrassônico fluvial indica que a captação derrubaria o fluxo ecológico abaixo de `8.000 bp` (`80%`).
2. **Ação Automatizada:** O controlador emite `SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN` no Livro-Contábil, fecha a comporta motorizada até restabelecer `>= 8.000 bp` e comuta o abastecimento para cisternas *Nascente* Nível 1 e protocolo de seca `Upsilon`.
3. **Recuperação:** A derivação só retoma gradualmente após chuvas recomporem a margem fluvial.

### `TRNS-03` — Passageiro Cadeirante ou Cego Aciona Totem Braille `0 mW` (`0 BCC`)
1. **Gatilho:** Um morador cego ou cadeirante aperta o botão Braille na parada sem usar smartphone.
2. **Ação Automatizada:** Despacha o triciclo/van calma acessível (`<= 510 cB`) mais próximo da reserva `R0_GUEST` (`>= 1.500 bp`) a `0 BCC`, anunciando o tempo de chegada via `Piper TTS` offline.
3. **Conclusão:** Embarque por rampa mecânica com zero catraca, zero documento e zero rastro GPS.

### `TRNS-04` — Caixa Térmica de Rota Cargueira Sobe Acima de `278.150 mK` (`+5,0 °C`)
1. **Gatilho:** O registrador PT1000 mede `278.600 mK` (`+5,45 °C`) no meio da entrega para `Gamma` ou `Chi`.
2. **Ação Automatizada:** Dispara `SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN` no visor E-Ink do guidão e direciona ao depósito mais próximo (`<= 600 m`) para troca de placa eutética congelada.
3. **Recuperação:** A cozinha `Gamma` ou clínica `Chi` audita a curva térmica inteira antes do recebimento; lotes comprometidos vão para quarentena.

### `TRNS-05` — Apagão da Rede Aciona Ilhamento LiFePO4 (`SoC >= 3.000 bp`)
1. **Gatilho:** Queda da rede pública durante tempestade faz o banco LiFePO4 recuar até `3.000 bp` (`30%`).
2. **Ação Automatizada:** O relé `CSA C22.3` ilha o depósito, corta recargas recreativas e preserva os `3.000 bp` estritamente para cadeia fria `Chi`, repetidoras LoRa/DTN `Beta` e travas de refúgio `Zeta`.
3. **Recuperação:** Ressincronização automática após 5 minutos de rede estável.

### `TRNS-06` — Tentativa de Instalar GPS na Frota ou Abrir Telemetria Bidirecional na `VLAN 40`
1. **Gatilho:** Alguém propõe rastreadores GPS celulares nos triciclos ou substituir o diodo unidirecional `VLAN 40` por API bidirecional em nuvem.
2. **Ação Automatizada:** O SHACL (`beta:FiveArteryTransitAndWellspringShape`) bloqueia imediatamente com `SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION` (`gpsTrackingHardwareInstalled == false`, `gtfsReadOnlyDiodeVlan == 40`).
3. **Resolução:** A logística usa estritamente check-in/check-out anônimo por NFC nos depósitos e ingestão unidirecional `VLAN 40`, preservando 100% de anonimato.

### `TRNS-07` — ***Xênia*** (`Horizons: Towns`): Caravana Interestadual de Socorro e `SUSPENDED_LOCAL_FLOOR_GUARD`
1. **Gatilho:** Um estado ou província vizinha sofre enchente e solicita bancos móveis LFP `BIOME-09` (`Cellbench`), bombas reparadas (`Alfa`), rações (`Gama`) e mapas abertos `DTN` através da divisa estadual (ex.: São Paulo $\to$ Minas Gerais ou Quebec $\to$ Ontário).
2. **Ação Automatizada:** `/l6/beta/xenia` valida pisos locais (`105 d >= 90 d`, `4.800 bp >= 3.000 bp`, `8.500 bp >= 8.000 bp`, tripulação `720 <= 900 min/sem`), emite guias estaduais lícitas via `Épsilon` (`MDF-e`/`NF-e` ou equivalentes) e assegura `0 B` de PII `R0`. Se uma segunda cidade em seca tentar exportar grãos com apenas `75 d` de despensa, `SUSPENDED_LOCAL_FLOOR_GUARD` trava (`ERR_XENIA_LOCAL_FLOOR_GUARD`) e redireciona a demanda para pares com excedente.
3. **Conclusão:** O socorro chega em `6–72 h` com zero apreensão rodoviária, zero vigilância GPS e compensação atômica `HTLC`.

### `TRNS-08` — ***Xênia*** (`Horizons: Earth`): Travessia Transnacional de Catamarã e Artéria 5 `DTN` Sob Aduana, Direitos Autorais e `LGPD`
1. **Gatilho:** Um catamarã a vela elétrica (`35 kj/t·km`) levando kits diagnósticos abertos `Qui`, esquemas *Bancada de Circuitos*, espelhos `Zero`/`Iota` `DTN` e `500 bp` de lastro culinário cruza fronteira marítima sob tensão tarifária diplomática.
2. **Ação Automatizada:** `Épsilon` protocola declarações aduaneiras HS licenciadas e certificados fitossanitários/de lastro fechado (`zeroInvasivePestOrBallastTransferVerified == true`). O auditor da Artéria 5 confirma `borderCrossingZeroR0PiiBytes == 0` (`LGPD Art. 33`, *Loi 25* Art. 17, `GDPR` e esterilidade aduaneira `Rô`) e remove qualquer arquivo proprietário não aberto antes do embarque (`proprietaryCopyrightContrabandCount == 0`, `crossBorderDtnOpenLicenseOnlyVerified == true`). Ambos os portos honram o Pacto de Não-Bloqueio `Psi` (`psiNonBlockadeCovenantActive == true`); se governos fecharem abruptamente a fronteira, `stateBorderClosureHonestResidualFlag == true` aciona autonomia regional de `90–180 d` e diplomacia humanitária lícita.
3. **Conclusão:** A inspeção aduaneira encontra `100%` de documentos lícitos, `0` contrabando, `0 B` de dados pessoais expostos e solidariedade intacta entre comunidades.
