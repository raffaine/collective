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
| **5. Artéria 5 (Domínios A, B & C): Malha `LoRa 915 MHz` Reticulum, Fibra Escura & *Sneakernet* DTN no Guidão** | **Equipamentos de Radiação Restrita Homologados `ANATEL` (Resolução 680/2017 — Faixa ISM $915\,\mathrm{MHz}$) + Rede Privada Associativa (SCM Isento para Uso Próprio Fechado):** Enlaces LoRa e sincronização física via *Sneakernet* NVMe operam $100\%$ dentro dos limites de potência irradiada sem depender de provedores comerciais. | **Faixa ISM Não Licenciada `FCC Part 15` ($902\text{–}928\,\mathrm{MHz}$) + Servidões Privadas de Fibra Escura:** Pacotes Reticulum criptografados ponta-a-ponta e drives NVMe físicos não exigem licença de telecomunicações. |
