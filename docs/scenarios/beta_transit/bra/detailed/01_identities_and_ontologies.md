# Módulo 01: Identidades Semânticas, Ontologia de Empacotamento Volumétrico/Massa & O Ciclo Ontológico de 6 Estágios (`SCN-BETA-TRANSIT`)

* **Cenário:** Cenário Beta — Logística das Cinco Artérias, Rotas *Milk-Run* de Cadeia Fria & Veto Autônomo `No-Transit` (`SCN-BETA-TRANSIT`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/01_identities_and_ontologies.md)

---

## 1. Identidades Criptográficas & Âncoras de Confiança nos Três Domínios Acoplados

O Cenário Beta separa as identidades de infraestrutura de pátio, microgrid e ponto de mobilidade de passageiros das credenciais de ofício de mensageiros, motoristas/barqueiros e eletricistas, das fichas anônimas de passageiros e dos passes humanitários sem documento, garantindo que a segurança de passageiros, a acessibilidade universal, a custódia da cadeia fria e a estabilidade elétrica sejam criptograficamente auditáveis no Livro-Contábil sem transformar as ruas do bairro em um panóptico de vigilância.

| Classe de Identidade | Identificador / Formato | Domínio Vinculado & Propósito Criptográfico |
| :--- | :--- | :--- |
| **1. Identidade do Nó Domínio A (`BetaTransitDepotNode`)** | `did:collective:node:beta-transit-depot:<bacia>-<patio-id>` (enclave de hardware `Ed25519` + `X25519` no `col-kmsd`) | Assina manifestos consolidados `CVRP` de carga (`etaRouteBp >= 6000`), recibos da Doca de Fracionamento na Borda (`VLAN 40`), pré-imagens `HTLC` de cadeia fria em duas fases e **Certificados de Retrofit Estágio II de BMS/VESC Abertos** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identidade do Nó Domínio B (`BetaArteryIntertieNode`)** | `did:collective:node:beta-artery-intertie:<bacia>-<barramento-id>` (`Ed25519` + enclave de CLP em trilho DIN na `VLAN 20`) | Assina transferências par-a-par de exergia CC $48\,\mathrm{V}/380\,\mathrm{V}$, registros de cascata de águas cinzas de 72h em jardins filtrantes, atestados assinados em hardware de $\ge 8.000\,\mathrm{bp}$ de vazão preservada no rio, tabelas de roteamento `LoRa 915 MHz` Reticulum / `DTN` e concessões de malha Wi-Fi 6E/7 & $60\,\mathrm{GHz}$ `OpenWRT` / `B.A.T.M.A.N.-adv` com agrupamento Multi-WAN e QoS `CAKE` (`SharedBackhaulAndSqmQosLeaseV50`). |
| **3. Identidade do Nó Domínio C (`BetaPassengerMobilityNode`)** | `did:collective:node:beta-passenger-mobility:<bacia>-<ponto-id>` (`Ed25519` + par de chaves do totem de parada Braille/E-Ink) | Assina grades horárias de micro-vans e barcos solares de passageiros, autorizações de despacho por coorte de conhecimento-zero, retenções de conexão com trens/ônibus na borda `VLAN 40` (`GTFS-RT`) e termos de comodato do bicicletário ativo sem GPS (`SharedMobilityCustodyLeaseV50`). |
| **4. Identidade de Micro-Van Acessível, Barco Solar, Triciclo de Carga & Caixa Euro-Tote** | `did:collective:hw:beta-fleet:<veiculo-ou-caixa-id>` (vinculado à MCU aberta VESC/BMS + registrador `ATECC608A`) | No Domínio C (vans/barcos): atesta altura de embarque ajoelhável ($\le 15.000\,\mu\mathrm{m}$), inclinação de rampa ($\le 833\,\mathrm{bp}$), silêncio interno de cabine ($\le 5.500\,\mathrm{cB}$) e ausência física de GPS nas e-bikes/*bakfiets*. No Domínio A (triciclos/caixas): assina logs de cadeia fria (`[275.150, 277.150] mK`) e quente (`>= 333.150 mK`), massa ($\pm 5.000\,\mathrm{mg}$), harmônicas de rolamento (`ug_rms`) e caches `DTN` NVMe de 4 TB. |
| **5. Identidade de Motorista/Barqueiro, Mensageiro, Mecânico & Guardião de Microgrid (`N_s`)** | `did:peer:4z...` (DID pseudônimo par-a-par) + credenciais `BBS+` do **Pilar II (`collective:WorkCapabilityMatrix`, `Cenário Capa`)** | Comprova habilitação operacional (`TIER_1_APPRENTICE_COURIER`, `TIER_2_SHUTTLE_DRIVER_AND_48V_STEWARD`, `TIER_3_HVDC_AND_BARGE_MASTER`) para conduzir micro-vans de passageiros, destravar triciclos, executar retrofits Estágio II de BMS/VESC ou manobrar contatores HVDC de $380\,\mathrm{V}$; ancora o peso de voto $V_i(t) = 1 + R_i(t)$ no Livro-Contábil. |
| **6. Passageiro Anônimo da Comunidade & Morador Pareado (`N_p`)** | Ficha de coorte `BBS+` não-vinculável (`AnonymousTransitAppetiteLeaseV50`) | Sinaliza demanda de embarque em micro-vans/barcos (`stopClusterId`, baias de cadeira de rodas/assento infantil, vagas de bicicleta), retira e-bikes/*bakfiets*/cadeiras de rodas sem GPS ou compartilha excedente solar/cisterna sem rastrear origem/destino individual; exerce o **Veto Espacial Constituinte `No-Transit`**. |
| **7. Passe Via 4 de Santuário de Mobilidade Emergencial, Saída Segura, Evacuação & Entrega Humanitária (`R0_GUEST`)** | `urn:collective:ephemeral:beta-transit-sanctuary:<nonce-cego-24h>` (`AnonymousTransitSanctuaryPassV50`) | Emitido com **zero documento, zero reputação ($R_i = 0$) e zero tarifa (`0 BCC`)** a qualquer não-membro, vizinho desabrigado, idoso, pessoa com deficiência, sobrevivente em saída segura `< 500 ms` do `Cenário Ômicron` ou refugiado climático que precise de transporte em vans/barcos, despacho prioritário para passageiro único cadeirante/gestante, empréstimo de e-bike/cadeira de rodas sem GPS ou entrega humanitária gratuita de marmitas $R_0$ do `Cenário Gama` e equipamentos consertados no `Cenário Alfa`. |

---

## 2. Credenciais de Capacidade do Pilar II & Integração via Retrofits Estágio II de Triciclos/BMS (`Cenário Capa`)

Para evitar a exaustão dos mensageiros (`Cenário Sigma`) e garantir segurança física nos triciclos pesados de carga, barcos fluviais e barramentos HVDC de $380\,\mathrm{V}$, o Cenário Beta vincula o acesso operacional ao **Pilar II (`collective:WorkCapabilityMatrix`)** da Camada 5:

1. **Nível 0 — Ciclovia/Calçada Sombreada, Transporte de Passageiros & Caixa Térmica NFC de Varanda (`TIER_0_OPEN_COMMONS`):**
   * Aberto a todos os moradores ($N_p$) e portadores de passe de santuário `R0_GUEST` sem qualquer atrito de credencial.
2. **Nível 1 — Aprendiz de Mensageiro em Dupla Chave & Bancada de Retrofit Estágio II de Bateria/VESC (`TIER_1_APPRENTICE_TETHER`):**
   * *Escopo:* Co-pilotagem assistida em rotas *milk-run*, sincronização de drives `DTN` NVMe na doca e **Retrofits Direito-ao-Reparo de Estágio II de BMS Aberto / Controladora VESC Aberta** (removendo placas proprietárias travadas via CAN de bicicletas elétricas e inversores solares dependentes de nuvem, instalando placas abertas RISC-V BMS/VESC e acelerômetros MEMS nos cubos de roda em parceria com o `Cenário Alfa`).
   * *Conquista de Reputação a partir do Zero ($R_i(0) = 0$):* Concluir um retrofit verificado Estágio II de BMS de triciclo ou inversor de microgrid emite um `ProofOfStewardshipRetrofitRecordV50` com dupla assinatura no Livro-Contábil, concedendo ao recém-chegado seu $+\Delta R_i(t)$ inicial (`+250 bp` a `+500 bp`) em `beta_transit`.
3. **Nível 2 — Mensageiro Solo de Triciclo de Carga, Guardião de Cadeia Fria & Operador de Barramento $48\,\mathrm{V}$/Cisterna (`TIER_2_SOLO_COURIER_STEWARD`):**
   * *Escopo:* Condução solo de triciclos elétricos articulados (`<= 180.000.000 mg` de carga útil), entregas `HTLC` de cadeia fria em duas fases e balanceamento do coletor de $48\,\mathrm{V}$ CC e jardim filtrante de águas cinzas.
4. **Nível 3 — Piloto de Barco/Van Biorregional, Eletricista HVDC $380\,\mathrm{V}$ & Comissário Hidrológico (`TIER_3_MASTER_ARTERY_STEWARD`):**
   * *Escopo:* Comando de barcos/vans elétricas entre vales, calibração de relés de proteção HVDC $380\,\mathrm{V}$ (`ABNT NBR 16149` / `PRODIST`) e verificação em hardware do vertedouro de vazão ecológica do rio ($\ge 8.000\,\mathrm{bp}$).

---

## 3. Ontologia de Empacotamento Multimodal Volumétrico (`storageVolumeCm3`) & por Massa (`transportMassMg`) (`CargoManifestLotV50`)

Como o Cenário Beta é a espinha dorsal física de circulação que conecta o **Cenário Alfa (`alpha_fabrication`)** e o **Cenário Gama (`gamma_kitchen`)**, cada item embarcado em um triciclo elétrico, reboque ou barco fluvial é unificado sob `beta:CargoManifestLotV50`, preservando integralmente as propriedades físicas de `MaterialStockLotV50` do Cenário Alfa:

1. **Continuidade de Maturidade do Material & da Carga (`beta:cargoMaturityClass`):**
   * `"ALPHA_RAW_FEEDSTOCK"` — Transporte de carretéis brutos de filamento 3D (em caixas secas seladas $\le 1.500\,\mathrm{bp}$ UR), pranchas brutas de madeira ou barras metálicas recuperadas da doca de borda ou do `Cenário Mi`/`Eta` até uma oficina Alfa.
   * `"ALPHA_DEVELOPED_INTERMEDIATE"` — Transporte de **blocos de madeira já aparelhados e pré-cortados** (`precut-eucalyptus-blank-40x60x850`), cantoneiras metálicas cortadas a laser ou suportes impressos em 3D entre oficinas comunitárias especializadas durante um fluxo BPMN recursivo multimodal.
   * `"ALPHA_FINISHED_COMPOSITE_ARTIFACT"` — Entrega de uma montagem composta multimaterial finalizada (unindo polímero impresso em 3D + madeira pré-cortada + metal usinado) ou de uma cadeira de rodas/equipamento assistivo consertado na Via 4 até a casa de um morador ou hóspede do santuário.
   * `"GAMMA_PERISHABLE_COLD_CHAIN"` / `"GAMMA_HOT_TIFFIN_HOLD"` — Entrega de hortaliças frescas hidro-resfriadas (`[275.150, 277.150] mK` / $2{,}0\text{–}4{,}0^\circ\mathrm{C}$) ou marmitas térmicas quentes de inox ($\ge 333.150\,\mathrm{mK}$ / $60{,}0^\circ\mathrm{C}$) do `Cenário Gama`.
   * `"MU_CIRCULAR_BACKHAUL"` — Retorno de marmitas vazias enxaguadas, sobras/retalhos de madeira e metal ou bombonas de composto orgânico na viagem de volta para que o triciclo nunca rode vazio ($\eta_{\mathrm{route}} \ge 6.000\,\mathrm{bp}$).
2. **Empacotamento Volumétrico 3D (`storageVolumeCm3`, `boundingBoxXUm/YUm/ZUm`) & Massa por Eixo (`transportMassMg`):**
   * Cada lote de carga declara sua caixa delimitadora 3D inteira (`um`), volume deslocado (`storageVolumeCm3`) e peso bruto de transporte (`transportMassMg`).
   * O solucionador `CVRP` de Clarke-Wright na Camada 4 empacota os lotes em contêineres modulares padronizados (`BACKPACK_COURIER_5KG` $\le 25.000\,\mathrm{cm^3} / 5.000.000\,\mathrm{mg}$; `CARGO_BIKE_EURO_TOTE_45KG` $600.000 \times 400.000 \times 320.000\,\mu\mathrm{m} = 76.800\,\mathrm{cm^3} / 45.000.000\,\mathrm{mg}$; `ARTICULATED_TRIKE_TRAILER_180KG` $\le 600.000\,\mathrm{cm^3} / 180.000.000\,\mathrm{mg}$), verificando tanto o volume quanto o centro de gravidade sobre os eixos antes da partida.

---

## 3.5 Ontologia do Domínio C: Mobilidade Convivial de Passageiros, Acessibilidade Universal (`ABNT NBR 9050` / `ADA`) & Frota Ativa Compartilhada Sem GPS

Para garantir que o transporte de pessoas (Artéria 1 — `BetaPassengerMobilityNode`) seja tratado como um direito cívico e constitucional de primeira classe e jamais como um apêndice do transporte de cargas, o Cenário Beta define três classes ontológicas dedicadas ao Domínio C:

1. **Mobilidade de Passageiros Sem Vigilância & Prioridade de Acessibilidade (`beta:PassengerMobilityIntent` & `beta:AccessibleShuttleEnvelopeV50`):**
   * **Embarque por Coorte Não-Vinculável (`AnonymousTransitAppetiteLeaseV50`):** Passageiros sinalizam demanda entre agrupamentos espaciais de paradas (`originStopClusterId`, `destinationStopClusterId`, ex.: `"parada-patio-zeta-01"` $\to$ `"parada-vlan40-estacao-trem-borda"`) sem expor DIDs pessoais nem criar um histórico centralizado de deslocamentos no Livro-Contábil.
   * **Acessibilidade Física & Sensorial de Primeira Classe (`ABNT NBR 9050` / `ADA`):** Toda micro-van de passageiros, tuk-tuk elétrico e barco solar fluvial é validado em inteiros SI de 64 bits contra:
     * `beta:stepFreeBoardingHeightUm` ($\le 15.000\,\mu\mathrm{m}$ / $15{,}0\,\mathrm{mm}$ de fresta para embarque em nível via suspensão ajoelhável ou passarela flutuante),
     * `beta:wheelchairRampSlopeBp` ($\le 833\,\mathrm{bp}$ / inclinação máxima de rampa $1:12$ conforme `ABNT NBR 9050`),
     * `beta:wheelchairSecurementBaysCount` ($\ge 2$ baias de fixação de 4 pontos ISO 10542) e `beta:childSeatIsofixAnchorsCount`,
     * `beta:sensoryCalmCabinAcousticCb` ($\le 5.500\,\mathrm{cB}$ / $55{,}0\,\mathrm{dBA}$ de teto acústico interno de cabine para passageiros neurodivergentes, idosos e moradores em recuperação do `Cenário Sigma`).
   * **Prioridade de Dignidade Humana para Passageiro Único (`beta:accessibilityPriorityOverride`):** Ao contrário da carga não-emergencial do Domínio A (que aguarda $\eta_{\mathrm{route}} \ge 6.000\,\mathrm{bp}$), qualquer `PassengerMobilityIntent` com `accessibilityPriorityOverride == true` (cadeirante/mobilidade reduzida, gestante/puérpera do `Cenário Delta`, idoso do `Cenário Fi`, deslocamento noturno seguro, saída segura `< 500 ms` do `Cenário Ômicron` ou passe emergencial `R0_GUEST`) despacha o veículo imediatamente mesmo para **1 único passageiro (`passengerCount >= 1`)** com tarifa `0 BCC`.
   * **Integração Volumétrica de Bagagem, Carrinhos de Bebê & Suportes de Bicicleta:** Os passageiros declaram `wheelchairBaysRequired`, `childSeatsRequired`, `bicycleRackSlotsRequired`, `passengerLuggageVolumeCm3` e `passengerLuggageMassMg` para que a micro-van reserve o espaço físico antes da chegada.

2. **Bicicletário Ativo Compartilhado Sem GPS (`beta:SharedMobilityCustodyLeaseV50`):**
   * Governa o empréstimo gratuito em comodato de bicicletas a pedal, e-bikes de passageiros, *bakfiets* familiares (triciclos com cabine infantil coberta), triciclos manuais e cadeiras de rodas elétricas todo-terreno.
   * **Ausência Física de GPS Verificada em Hardware (`beta:gpsTrackingHardwareInstalled == false`):** Os veículos pessoais emprestados não possuem **nenhum módulo receptor GPS e nenhum chip celular de telemetria**—registrando apenas o total acumulado de giros da roda (`cumulativeWheelRevolutions`) e o `SoC_bp` da bateria na devolução para manutenção preditiva n'*A Lente da Oficina*.

3. **Concessão de Custódia de Veículos para Livre Vagar & Montagem Trans-Cenários de Intenções (`beta:VehicleCustodyLeaseIntent`, `beta:AutonomousRoamLeaseV50` & `beta:ConvivialExcursionMontageV50`):**
   * **Livre Vagar Pela Terra Sem Rota ou Horário Fixo:** Permite que grupos de amigos ou famílias retirem em comodato bicicletas de trilha (*mountain bikes* elétricas `TRAIL_EMTB_FULL_SUSPENSION`), bicicletas *gravel*, carros elétricos familiares de 5 a 7 lugares (`ELECTRIC_FAMILY_TRAIL_WAGON`), utilitários 4x4 elétricos de trilha ou micro-campers solares (`SOLAR_TEARDROP_MICRO_CAMPER`) por horas ou dias (`beta:leaseDurationS`), opcionalmente combinando o veículo com acessórios modulares de engate e teto (`beta:modularAttachmentClass`: `"HITCH_4_BIKE_TRAIL_RACK"`, `"ROOF_CAMPING_GEAR_BOX"`, `beta:attachedActiveBikesCount`).
   * **Privacidade Inviolável $R_0$ no Livre Vagar (`beta:roamPrivacyMode == "ROAM_FREE_ZERO_GPS_TELEMETRY_R0"`):** Imposta em hardware por meio de uma **Chave Física Faraday de Circuito Aberto de GNSS no Painel**. Os mapas vetoriais offline de trilhas e curvas de nível rodam localmente na tela do painel enquanto o Livro-Contábil registra **zero rastro GPS, zero histórico de rota e zero telemetria de destino**. Na devolução, a liquidação contabiliza estritamente a duração da custódia (`leaseDurationS`), o desgaste agregado de odômetro (`beta:odometerAllowanceMeters`) e a exergia elétrica reposta na bateria (`beta:rechargedExergyJ`).
   * **Montagem Trans-Cenários de Excursão (`beta:ConvivialExcursionMontageV50`):** Compõe a concessão do veículo/bicicletas de livre vagar no Domínio C com:
     * **`Cenário Alfa` (`alpha:ToolCustodyLeaseIntent`):** Empréstimo de barracas de lona, isolantes térmicos, lanternas solares e ferramentas de trilha na Biblioteca de Ferramentas & Equipamentos de Campo,
     * **`Cenário Gama` (`gamma:TrailProvisionPackIntent`):** Preparo de caixas de provisões de trilha e água potável para múltiplos dias, verificadas contra o volume do porta-malas (`storageVolumeCm3`) e a carga útil (`transportMassMg`) do veículo concedido, e
     * **`Cenário Eta` / `Cenário Zeta` (`eta:AnonymousCampgroundClearanceV50`):** Sincronização de mapas topográficos offline da bacia e fichas `BBS+` não-vinculáveis de autorização de acampamento.

---

## 3.6 Ontologia do Domínio B (Artéria 5): Compartilhamento Wi-Fi / Malha de $60\,\mathrm{GHz}$ no Bairro, QoS `CAKE` Anti-*Bufferbloat* Multi-WAN, Transporte de Dados em Movimento para o `Cenário Zero` & Provedor Comunitário Cooperativo em 3 Estágios

Para completar a divisão arquitetural de trabalho com o **`Cenário Zero`**—em que o `Cenário Zero` governa o armazenamento digital em repouso (`PaaS`) e a computação determinística (`SaaS`) delegando **toda a transferência de dados em movimento** ao `Cenário Beta`—e para conectar o bairro à Internet pública com redução de $80\text{–}90\%$ nos custos mensais, altíssima largura de banda e latência ultrabaixa, o Domínio B (`BetaArteryIntertieNode`) define **`beta:NeighborhoodWifiMeshAndCooperativeIspIntent`** e **`beta:SharedBackhaulAndSqmQosLeaseV50`**:

1. **Agrupamento Multi-WAN de Fibra & Colapso de $80\text{–}90\%$ no Custo Mensal de Internet do Bairro (`beta:neighborhoodInternetCostReductionBp >= 8000`):**
   * Em vez de 20 a 30 famílias vizinhas pagarem `R$ 120–R$ 200/mês` ($\$60\text{–}\$100/\text{mês}$) cada uma a oligopólios de telecomunicações por links de fibra redundantes cuja utilização média fica abaixo de $5\%$, a quadra agrupa $2\text{ a }3$ links simétricos de fibra ou satélite (`pooledUpstreamWanLinksCount`, `aggregateSymmetricBandwidthMbps`) sobre uma malha aberta de telhados e pátios **`OpenWRT` / `B.A.T.M.A.N.-adv` (`802.11s`) em Wi-Fi 6E/7 e $60\,\mathrm{GHz}$ (`802.11ay`)**.
2. **Gerenciamento Inteligente de Filas `CAKE` / `FQ-CoDel` Anti-*Bufferbloat* (`beta:sqmCakeMaxBufferbloatLatencyDeltaMs <= 5`) & Cache LAN Local Endereçado por Conteúdo:**
   * Roteadores comerciais domésticos sofrem picos de latência de $100\text{–}500\,\mathrm{ms}$ (*bufferbloat*) sempre que alguém envia ou baixa um arquivo grande. Os gateways `OpenWRT` do Cenário Beta aplicam gerenciamento ativo de filas **`CAKE` (`Common Applications Kept Enhanced`)** com justiça estrita por domicílio/fluxo (`triple-isolate`) e priorização `DiffServ4`—garantindo que o download pesado de um vizinho jamais adicione mais de $\le 5\,\mathrm{ms}$ de variação de latência (`sqmCakeMaxBufferbloatLatencyDeltaMs <= 5`) à videochamada ou sessão interativa de outra casa.
   * Simultaneamente, um **Cache LAN Local Endereçado por Conteúdo (`Cenário Zero` / `Cenário Iota`)** (`localContentAddressedLanCacheHitRatioBp`) entrega pacotes de software, atualizações de sistema e acervos da Biblioteca de Alexandria pela rede local a $1\text{–}10\,\mathrm{Gbps}$ ($< 1\,\mathrm{ms}$ de latência LAN e zero consumo de link externo).
3. **Isolamento Físico Dual-VLAN (`beta:vlanCrossLeakagePacketsCount == 0`) & Blindagem Multi-Salto WireGuard contra `DPI` (`beta:ispDeepPacketInspectionBlinded == true`):**
   * Impõe separação física e criptográfica estrita entre a **`VLAN 30` (Malha Soberana Interna dos Comuns — `col-meshd`, Reticulum, lentes da Camada 6 e replicação de dados em movimento para o `Cenário Zero` `beta:dataTransferForScenarioZeroEnabled == true`, $100\%$ isolada da Internet pública)** e a **`VLAN 40` (DMZ de Saída Compartilhada para a Internet)**, além de um SSID aberto de calçada **`R0_GUEST` de Santuário Wi-Fi**.
   * Todo o tráfego externo da `VLAN 40` sai através de túneis multi-salto `WireGuard` e `DNSSEC`/`DoH` da cooperativa para cegar completamente a inspeção profunda de pacotes (`DPI`) das operadoras comerciais (`ispDeepPacketInspectionBlinded == true`).
4. **Progressão em 3 Estágios para Provedor Comunitário Cooperativo (`beta:cooperativeIspRegulatoryStage`):**
   * `"STAGE_1_NEIGHBORHOOD_WIFI_MESH_COST_SHARING"` ($2\text{–}50$ casas): Malha Wi-Fi de vizinhança sem necessidade de outorga, agrupando 2–3 fibras comerciais via rateio associativo `GPO` no `Cenário Épsilon`.
   * `"STAGE_2_LICENSE_EXEMPT_COMMUNITY_WISP_ANATEL_SCM_DISPENSADO_OR_FCC_PART15"` ($50\text{–}5.000$ casas): Provedor Comunitário Cooperativo (`WISP`) operando setoriais ponto-multiponto em telhados ($5\,\mathrm{GHz}$ / $6\,\mathrm{GHz}$ / $24\,\mathrm{GHz}$ / $60\,\mathrm{GHz}$) e fibra escura comunitária sob a **`Resolução ANATEL nº 680/2017 e Resolução nº 614/2013 (Art. 10-A — Dispensa de Outorga de SCM para até 5.000 acessos com radiação restrita e/ou meios confinados)`** ou **`FCC Part 15`** nos EUA/Global (seguindo a arquitetura real da **Guifi.net**, **NYC Mesh**, **Freifunk** e **B4RN**).
   * `"STAGE_3_AUTONOMOUS_COOPERATIVE_ISP_BGP_ASN_IXP_IXBR_PEERING"` ($500\text{–}50.000+$ casas): Provedor Cooperativo Autônomo detentor de um Número de Sistema Autônomo (`ASN` junto ao `NIC.br / Registro.br`, `ARIN` ou `RIPE`) com *peering* `BGP` direto nos **Pontos de Troca de Tráfego do `IX.br` (`PTTMetro`)** ou `IXPs` regionais.

---

## 4. O Ciclo de Vida Operacional de 6 Estágios das Intenções Semânticas, Ontologias Multi-Artéria & Manifestos Volumétricos

```mermaid
flowchart TD
    S1["Estágio 1: Emergência Vernacular de Mobilidade, Logística & Utilidades em G_dialect^(k)<br/>('micro-van com rampa p/ trem das 08:15', 'duas caixas de madeira pré-cortada')"]
    S2["Estágio 2: Funtor de Localização SI na Borda & Vinculação QUDT / SHACL<br/>(rampSlopeBp <= 833, storageVolumeCm3, transportMassMg, mK, mW, instreamFlowBp >= 8000)"]
    S3["Estágio 3: Fronteira @vocab: null, Cascata L4 em 3 Níveis & Canário Oásis 10.000 Ticks<br/>(Nível 1 van extra ajoelhável ou divisão Euro-tote, Nível 2 revezamento tuk-tuk + barco solar)"]
    S4["Estágio 4: Ratificação da Guilda V_i(t) = 1 + R_i(t) & Veto Constituinte No-Transit<br/>(Context_CID offline fixado nas Três Bibliotecas Soberanas)"]
    S5["Estágio 5: Compilação de Grades Horárias / CVRP / CLP & Equilíbrio Dormente<br/>(Deriva de Substrato Ascendente: Parada Dura Nível 3 -> Diff Semântico L6)"]
    S6["Estágio 6: Seleção Termodinâmica Estigmérgica & Aliasing @context<br/>(J/passageiro-km empírico + fidelidade de cadeia fria atualizam collective:thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Parada Dura de Restrição Física Nível 3 (Diff Semântico)" --> S2
    S6 -- "Telemetria de Campo & MTBF de Rolamentos de Roda" --> S1
```

---

## 5. `@context` JSON-LD Offline & Formas W3C `SHACL` (`SCN-BETA-TRANSIT`)

### 5.1 `@context` JSON-LD Offline Endereçado por Conteúdo (`urn:cid:bafkreibeta33contextv50`)
```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "beta": "https://schema.collective.org/v5/beta/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "BetaTransitDepotNode": "beta:BetaTransitDepotNode",
    "BetaArteryIntertieNode": "beta:BetaArteryIntertieNode",
    "BetaPassengerMobilityNode": "beta:BetaPassengerMobilityNode",
    "CargoManifestLotV50": "beta:CargoManifestLotV50",
    "AccessibleShuttleEnvelopeV50": "beta:AccessibleShuttleEnvelopeV50",
    "SharedMobilityCustodyLeaseV50": "beta:SharedMobilityCustodyLeaseV50",
    "NoTransitPolygonV50": "beta:NoTransitPolygonV50",
    "AnonymousTransitSanctuaryPassV50": "beta:AnonymousTransitSanctuaryPassV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "PassengerMobilityIntent": "beta:PassengerMobilityIntent",
    "SharedMobilityCustodyIntent": "beta:SharedMobilityCustodyIntent",
    "VehicleCustodyLeaseIntent": "beta:VehicleCustodyLeaseIntent",
    "AutonomousRoamLeaseV50": "beta:AutonomousRoamLeaseV50",
    "ConvivialExcursionMontageV50": "beta:ConvivialExcursionMontageV50",
    "FreightCourierIntent": "beta:FreightCourierIntent",
    "ExergyIntertieIntent": "beta:ExergyIntertieIntent",
    "HydroTransferIntent": "beta:HydroTransferIntent",
    "NeighborhoodWifiMeshAndCooperativeIspIntent": "beta:NeighborhoodWifiMeshAndCooperativeIspIntent",
    "SharedBackhaulAndSqmQosLeaseV50": "beta:SharedBackhaulAndSqmQosLeaseV50",
    "WandererLandscapeExplorationIntent": "beta:WandererLandscapeExplorationIntent",
    "WandererLandscapeWaypointV50": "beta:WandererLandscapeWaypointV50",
    "WandererLandscapeExplorationMontageV50": "beta:WandererLandscapeExplorationMontageV50",
    "NoTransitPolygonAmendment": "beta:NoTransitPolygonAmendment",
    "wandererPartyMode": { "@id": "beta:wandererPartyMode", "@type": "xsd:string" },
    "landscapeDomainMode": { "@id": "beta:landscapeDomainMode", "@type": "xsd:string" },
    "gpsBreadcrumbTrackingBanned": { "@id": "beta:gpsBreadcrumbTrackingBanned", "@type": "xsd:boolean" },
    "zeroLocationHistoryCloudTelemetryVerified": { "@id": "beta:zeroLocationHistoryCloudTelemetryVerified", "@type": "xsd:boolean" },
    "smartphonePermanentStorageForbidden": { "@id": "beta:smartphonePermanentStorageForbidden", "@type": "xsd:boolean" },
    "overtourismViralHotspotRankingBanned": { "@id": "beta:overtourismViralHotspotRankingBanned", "@type": "xsd:boolean" },
    "motherTreeAndWildlifeSanctuaryRespected": { "@id": "beta:motherTreeAndWildlifeSanctuaryRespected", "@type": "xsd:boolean" },
    "noTransitQuietZonesRespected": { "@id": "beta:noTransitQuietZonesRespected", "@type": "xsd:boolean" },
    "offlineVectorAndRagPaperMapReady": { "@id": "beta:offlineVectorAndRagPaperMapReady", "@type": "xsd:boolean" },
    "stepFreeAccessibleRouteMetadataIncluded": { "@id": "beta:stepFreeAccessibleRouteMetadataIncluded", "@type": "xsd:boolean" },
    "maxTrailSlopeBp": { "@id": "beta:maxTrailSlopeBp", "@type": "xsd:long" },
    "ambientAcousticMaxCb": { "@id": "beta:ambientAcousticMaxCb", "@type": "xsd:long" },
    "kAnonymityEcologicalLoadThreshold": { "@id": "beta:kAnonymityEcologicalLoadThreshold", "@type": "xsd:long" },
    "cooperativeIspRegulatoryStage": { "@id": "beta:cooperativeIspRegulatoryStage", "@type": "xsd:string" },
    "pooledUpstreamWanLinksCount": { "@id": "beta:pooledUpstreamWanLinksCount", "@type": "xsd:long" },
    "aggregateSymmetricBandwidthMbps": { "@id": "beta:aggregateSymmetricBandwidthMbps", "@type": "xsd:long" },
    "sqmCakeMaxBufferbloatLatencyDeltaMs": { "@id": "beta:sqmCakeMaxBufferbloatLatencyDeltaMs", "@type": "xsd:long" },
    "neighborhoodInternetCostReductionBp": { "@id": "beta:neighborhoodInternetCostReductionBp", "@type": "xsd:long" },
    "localContentAddressedLanCacheHitRatioBp": { "@id": "beta:localContentAddressedLanCacheHitRatioBp", "@type": "xsd:long" },
    "vlanCrossLeakagePacketsCount": { "@id": "beta:vlanCrossLeakagePacketsCount", "@type": "xsd:long" },
    "ispDeepPacketInspectionBlinded": { "@id": "beta:ispDeepPacketInspectionBlinded", "@type": "xsd:boolean" },
    "dataTransferForScenarioZeroEnabled": { "@id": "beta:dataTransferForScenarioZeroEnabled", "@type": "xsd:boolean" },
    "roamVehicleClass": { "@id": "beta:roamVehicleClass", "@type": "xsd:string" },
    "modularAttachmentClass": { "@id": "beta:modularAttachmentClass", "@type": "xsd:string" },
    "attachedActiveBikesCount": { "@id": "beta:attachedActiveBikesCount", "@type": "xsd:long" },
    "leaseDurationS": { "@id": "beta:leaseDurationS", "@type": "xsd:long" },
    "odometerAllowanceMeters": { "@id": "beta:odometerAllowanceMeters", "@type": "xsd:long" },
    "roamPrivacyMode": { "@id": "beta:roamPrivacyMode", "@type": "xsd:string" },
    "faradayGnssSwitchState": { "@id": "beta:faradayGnssSwitchState", "@type": "xsd:string" },
    "passengerCount": { "@id": "beta:passengerCount", "@type": "xsd:long" },
    "wheelchairBaysRequired": { "@id": "beta:wheelchairBaysRequired", "@type": "xsd:long" },
    "childSeatsRequired": { "@id": "beta:childSeatsRequired", "@type": "xsd:long" },
    "bicycleRackSlotsRequired": { "@id": "beta:bicycleRackSlotsRequired", "@type": "xsd:long" },
    "stepFreeBoardingHeightUm": { "@id": "beta:stepFreeBoardingHeightUm", "@type": "xsd:long" },
    "wheelchairRampSlopeBp": { "@id": "beta:wheelchairRampSlopeBp", "@type": "xsd:long" },
    "sensoryCalmCabinAcousticCb": { "@id": "beta:sensoryCalmCabinAcousticCb", "@type": "xsd:long" },
    "accessibilityPriorityOverride": { "@id": "beta:accessibilityPriorityOverride", "@type": "xsd:boolean" },
    "gpsTrackingHardwareInstalled": { "@id": "beta:gpsTrackingHardwareInstalled", "@type": "xsd:boolean" },
    "fareBccCharged": { "@id": "beta:fareBccCharged", "@type": "xsd:long" },
    "cargoMaturityClass": { "@id": "beta:cargoMaturityClass", "@type": "xsd:string" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" },
    "boundingBoxXUm": { "@id": "alpha:boundingBoxXUm", "@type": "xsd:long" },
    "boundingBoxYUm": { "@id": "alpha:boundingBoxYUm", "@type": "xsd:long" },
    "boundingBoxZUm": { "@id": "alpha:boundingBoxZUm", "@type": "xsd:long" },
    "transitContainerClass": { "@id": "alpha:transitContainerClass", "@type": "xsd:string" },
    "etaRouteLoadFactorBp": { "@id": "beta:etaRouteLoadFactorBp", "@type": "xsd:long" },
    "thermalWindowMinMk": { "@id": "beta:thermalWindowMinMk", "@type": "xsd:long" },
    "thermalWindowMaxMk": { "@id": "beta:thermalWindowMaxMk", "@type": "xsd:long" },
    "instreamFlowPreservedBp": { "@id": "beta:instreamFlowPreservedBp", "@type": "xsd:long" },
    "householdSurvivalSocFloorBp": { "@id": "beta:householdSurvivalSocFloorBp", "@type": "xsd:long" },
    "redLeverDisconnectLatencyMs": { "@id": "beta:redLeverDisconnectLatencyMs", "@type": "xsd:long" },
    "piggybackedDtnBytes": { "@id": "beta:piggybackedDtnBytes", "@type": "xsd:long" }
  }
}
```

### 5.2 Formas de Validação W3C `SHACL` (`beta_transit_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix beta: <https://schema.collective.org/v5/beta/> .
@prefix alpha: <https://schema.collective.org/v5/alpha/> .
@prefix collective: <https://schema.collective.org/v5/> .

beta:PassengerMobilityIntentShape a sh:NodeShape ;
    sh:targetClass beta:PassengerMobilityIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:passengerCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 60 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:stepFreeBoardingHeightUm ;
        sh:datatype xsd:long ;
        sh:maxInclusive 15000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "As micro-vans de passageiros do Dominio C devem garantir embarque ajoelhavel em nivel <= 15.000 um (15,0 mm)."
    ] ;
    sh:property [
        sh:path beta:wheelchairRampSlopeBp ;
        sh:datatype xsd:long ;
        sh:maxInclusive 833 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A inclinacao da rampa para cadeira de rodas deve ser <= 833 bp (1:12 conforme ABNT NBR 9050 / ADA)."
    ] ;
    sh:property [
        sh:path beta:sensoryCalmCabinAcousticCb ;
        sh:datatype xsd:long ;
        sh:maxInclusive 5500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O ruido interno da cabine de passageiros nao deve exceder 5.500 cB (55,0 dBA)."
    ] ;
    sh:property [
        sh:path beta:fareBccCharged ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A mobilidade civica e Via 4 de passageiros dentro do comum tem tarifa zero (0 BCC)."
    ] .

beta:SharedMobilityCustodyLeaseShape a sh:NodeShape ;
    sh:targetClass beta:SharedMobilityCustodyLeaseV50 ;
    sh:closed true ;
    sh:property [
        sh:path beta:gpsTrackingHardwareInstalled ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "As e-bikes, bakfiets e cadeiras de rodas compartilhadas do Dominio C DEVEM omitir fisicamente qualquer hardware de rastreamento GPS."
    ] .

beta:VehicleCustodyLeaseIntentShape a sh:NodeShape ;
    sh:targetClass beta:VehicleCustodyLeaseIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:roamPrivacyMode ;
        sh:hasValue "ROAM_FREE_ZERO_GPS_TELEMETRY_R0" ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Concessoes de custodia de veiculos para livre vagar DEVEM impor ROAM_FREE_ZERO_GPS_TELEMETRY_R0."
    ] ;
    sh:property [
        sh:path beta:faradayGnssSwitchState ;
        sh:hasValue "PHYSICALLY_OPEN_CIRCUIT" ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A chave fisica Faraday de circuito aberto de GNSS no painel deve estar em PHYSICALLY_OPEN_CIRCUIT durante concessoes R0 de livre vagar."
    ] ;
    sh:property [
        sh:path beta:leaseDurationS ;
        sh:datatype xsd:long ;
        sh:minInclusive 1800 ;
        sh:maxInclusive 1209600 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] .

beta:FreightCourierIntentShape a sh:NodeShape ;
    sh:targetClass beta:FreightCourierIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:etaRouteLoadFactorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 6000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Rotas milk-run consolidadas devem atingir fator de carga de Clarke-Wright eta_route >= 6000 bp (60%) salvo emergencia medica."
    ] ;
    sh:property [
        sh:path alpha:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 600000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O volume total do manifesto de carga deve ser especificado em cm^3 inteiros de 64 bits dentro da capacidade da baia."
    ] ;
    sh:property [
        sh:path alpha:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 180000000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A massa total de transporte deve ser especificada em miligramas inteiros de 64 bits (mg) dentro do limite por eixo do triciclo."
    ] .

beta:HydroTransferIntentShape a sh:NodeShape ;
    sh:targetClass beta:HydroTransferIntent ;
    sh:closed true ;
    sh:property [
        sh:path beta:instreamFlowPreservedBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Piso ecologico constitucional: a vazao natural preservada no rio/corrego para a piracema DEVE ser >= 8000 bp (80%)."
    ] .

beta:ExergyIntertieIntentShape a sh:NodeShape ;
    sh:targetClass beta:ExergyIntertieIntent ;
    sh:closed true ;
    sh:property [
        sh:path beta:householdSurvivalSocFloorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 3000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O compartilhamento no microgrid jamais pode drenar a reserva de sobrevivencia R0 de uma casa abaixo de 3000 bp (30% SoC)."
    ] ;
    sh:property [
        sh:path beta:redLeverDisconnectLatencyMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 5 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A latencia de ilhamento fisico pela Alavanca Vermelha Mecanica deve ser <= 5 ms."
    ] .

beta:NeighborhoodWifiMeshAndCooperativeIspIntentShape a sh:NodeShape ;
    sh:targetClass beta:NeighborhoodWifiMeshAndCooperativeIspIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:sqmCakeMaxBufferbloatLatencyDeltaMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 5 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O gerenciamento de filas CAKE / FQ-CoDel nos gateways da malha Wi-Fi do bairro DEVE limitar o jitter de bufferbloat sob carga a <= 5 ms."
    ] ;
    sh:property [
        sh:path beta:neighborhoodInternetCostReductionBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O agrupamento Multi-WAN de Wi-Fi no bairro deve atingir >= 8000 bp (80%) de reducao no custo mensal por domicilio frente a contratos isolados."
    ] ;
    sh:property [
        sh:path beta:vlanCrossLeakagePacketsCount ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O isolamento Dual-VLAN em hardware DEVE garantir 0 vazamento de pacotes entre a VLAN 30 (Intranet Soberana) e a VLAN 40 (Saida Compartilhada para a Internet)."
    ] ;
    sh:property [
        sh:path beta:ispDeepPacketInspectionBlinded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Todo o trafego de saida na VLAN 40 deve atravessar tuneis multi-salto WireGuard + DoH cegando a inspecao profunda de pacotes (DPI) das operadoras."
    ] ;
    sh:property [
        sh:path beta:dataTransferForScenarioZeroEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A Arteria 5 do Cenario Beta deve atuar como espinha dorsal de transporte de dados em movimento para o armazenamento e computacao do Cenario Zero."
    ] .

beta:WandererLandscapeExplorationIntentShape a sh:NodeShape ;
    sh:targetClass beta:WandererLandscapeExplorationIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:wandererPartyMode ;
        sh:datatype xsd:string ;
        sh:in ( "SOLO_CONTEMPLATIVE_ROAM" "GROUP_CONVIVIAL_EXCURSION" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:landscapeDomainMode ;
        sh:datatype xsd:string ;
        sh:in ( "NATURAL_LANDSCAPE_ETA" "HUMAN_LANDSCAPE_LAMBDA" "BLENDED_BIOREGIONAL_TRAVERSE" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:gpsBreadcrumbTrackingBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Invariante Wanderer: Zero gravacao de rastro GPS ou vigilancia remota de deslocamento."
    ] ;
    sh:property [
        sh:path beta:zeroLocationHistoryCloudTelemetryVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:smartphonePermanentStorageForbidden ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:overtourismViralHotspotRankingBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Invariante Anti-Superturismo: Estrelas, geotags virais e rankings que lotam ecossistemas frageis sao proibidos."
    ] ;
    sh:property [
        sh:path beta:motherTreeAndWildlifeSanctuaryRespected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:noTransitQuietZonesRespected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:offlineVectorAndRagPaperMapReady ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:stepFreeAccessibleRouteMetadataIncluded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:maxTrailSlopeBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 4500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:kAnonymityEcologicalLoadThreshold ;
        sh:datatype xsd:long ;
        sh:minInclusive 5 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .

beta:WellspringWaterSovereigntyShape a sh:NodeShape ;
    sh:targetClass beta:WellspringWaterSovereigntyIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:waterScalingTier ;
        sh:in ( "TIER_1_SELF_NODE_APARTMENT_OR_LOT" "TIER_2_NEIGHBORHOOD_ARTERY3_MESH" "TIER_3_BIOREGIONAL_LIVING_WATERSHED" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:potableColiformCfuPer100Ml ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Agua potavel DEVE passar no ensaio analitico do Qui com 0 UFC/100mL de coliformes."
    ] ;
    sh:property [
        sh:path beta:leadAndPfasUgPerL ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Agua potavel DEVE verificar 0 ug/L de chumbo e PFAS via filtragem ceramica/carvao/UV-C."
    ] ;
    sh:property [
        sh:path beta:dailyPotableReserveMlPerPerson ;
        sh:datatype xsd:long ;
        sh:minInclusive 20000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:cisternCapacityMl ;
        sh:datatype xsd:long ;
        sh:minInclusive 150000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:vectorAndFrostProtectionVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:greywaterBiocompatibleZeroPfasSoapVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:waterShutoffOrPrivatizationBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:downstreamWatershedExtractionCapVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:instreamEcologicalFlowFloorBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:urbanSpongeFloodAbsorptionEnabled ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path beta:potableWaterToiletFlushingEliminated ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```


---

## 6. Aprofundamento de Engenharia `v3.5`: Travas SHACL de Mundo Fechado para Cinco Artérias, Alavanca `< 5 ms`, Açude *Nascente* e Diodo `VLAN 40`

Para garantir matematicamente no Livro-Contábil que nenhum depósito de trânsito, interconexão de microrrede ou nó hídrico *Nascente* reintroduza rastreamento GPS de passageiros, catracas biométricas, captação predatória de rios, esgotamento da reserva de apagão ou quebras de cadeia fria, a versão `v3.5` vincula dois perfis de mundo fechado (`@vocab: null`) em inteiros de 64 bits (`FiveArteryMobilityAndNoTransitLedgerV50` e `WellspringWaterAndColdChainLedgerV50`) à forma canônica W3C `SHACL` (`beta:FiveArteryTransitAndWellspringShape`).

### 6.1 `FiveArteryMobilityAndNoTransitLedgerV50` e `WellspringWaterAndColdChainLedgerV50` (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "beta": "https://w3id.org/collective/v1/beta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "mobilityProfile": "beta:mobilityProfile",
    "wellspringProfile": "beta:wellspringProfile",
    "nodeId": "beta:nodeId",
    "singleRiderAccessibilityFeeBcc": { "@id": "beta:singleRiderAccessibilityFeeBcc", "@type": "xsd:integer" },
    "gpsTrackingHardwareInstalled": { "@id": "beta:gpsTrackingHardwareInstalled", "@type": "xsd:boolean" },
    "redLeverNoTransitCutoffMaxMs": { "@id": "beta:redLeverNoTransitCutoffMaxMs", "@type": "xsd:integer" },
    "r0GuestTransitReserveMinBp": { "@id": "beta:r0GuestTransitReserveMinBp", "@type": "xsd:integer" },
    "calmCabinMaxAcousticCb": { "@id": "beta:calmCabinMaxAcousticCb", "@type": "xsd:integer" },
    "depotMaxAcousticCb": { "@id": "beta:depotMaxAcousticCb", "@type": "xsd:integer" },
    "microgridBatterySocMinBp": { "@id": "beta:microgridBatterySocMinBp", "@type": "xsd:integer" },
    "gtfsReadOnlyDiodeVlan": { "@id": "beta:gtfsReadOnlyDiodeVlan", "@type": "xsd:integer" },
    "nodeFitnessMinBp": { "@id": "beta:nodeFitnessMinBp", "@type": "xsd:integer" },
    "ecologicalRiverWeirMinBp": { "@id": "beta:ecologicalRiverWeirMinBp", "@type": "xsd:integer" },
    "coldChainMinTempMk": { "@id": "beta:coldChainMinTempMk", "@type": "xsd:integer" },
    "coldChainMaxTempMk": { "@id": "beta:coldChainMaxTempMk", "@type": "xsd:integer" },
    "wellspringTier1SelfNodeSupported": { "@id": "beta:wellspringTier1SelfNodeSupported", "@type": "xsd:boolean" },
    "wellspringWatershedCascadeActive": { "@id": "beta:wellspringWatershedCascadeActive", "@type": "xsd:boolean" },
    "biometricTransitGateBanned": { "@id": "beta:biometricTransitGateBanned", "@type": "xsd:boolean" }
  },
  "@id": "urn:collective:beta:node:deposito-arteria-01:v35-profile",
  "@type": [
    "beta:FiveArteryMobilityAndNoTransitLedgerV50",
    "beta:WellspringWaterAndColdChainLedgerV50"
  ],
  "nodeId": "did:key:z6MkrBetaDepotArtery01",
  "mobilityProfile": {
    "singleRiderAccessibilityFeeBcc": 0,
    "gpsTrackingHardwareInstalled": false,
    "redLeverNoTransitCutoffMaxMs": 4,
    "r0GuestTransitReserveMinBp": 1600,
    "calmCabinMaxAcousticCb": 510,
    "depotMaxAcousticCb": 780,
    "microgridBatterySocMinBp": 4500,
    "gtfsReadOnlyDiodeVlan": 40,
    "nodeFitnessMinBp": 8700
  },
  "wellspringProfile": {
    "ecologicalRiverWeirMinBp": 8500,
    "coldChainMinTempMk": 274150,
    "coldChainMaxTempMk": 278150,
    "wellspringTier1SelfNodeSupported": true,
    "wellspringWatershedCascadeActive": true,
    "biometricTransitGateBanned": true
  }
}
```

### 6.2 `beta:FiveArteryTransitAndWellspringShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix beta: <https://w3id.org/collective/v1/beta#> .

beta:FiveArteryTransitAndWellspringShape
    a sh:NodeShape ;
    sh:targetClass beta:FiveArteryMobilityAndNoTransitLedgerV50,
                   beta:WellspringWaterAndColdChainLedgerV50 ;
    sh:closed false ;

    # Travas Anti-Vigilancia, Acessibilidade e Corte Alavanca Vermelha
    sh:property [
        sh:path beta:singleRiderAccessibilityFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: singleRiderAccessibilityFeeBcc deve ser 0."
    ] ;
    sh:property [
        sh:path beta:gpsTrackingHardwareInstalled ;
        sh:datatype xsd:boolean ;
        sh:hasValue false ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Rastreadores GPS na frota sao constitucionalmente banidos."
    ] ;
    sh:property [
        sh:path beta:biometricTransitGateBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Catracas biometricas de transporte sao banidas."
    ] ;
    sh:property [
        sh:path beta:redLeverNoTransitCutoffMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 5 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Corte fisico Alavanca Vermelha No-Transit deve ser <= 5 ms."
    ] ;
    sh:property [
        sh:path beta:r0GuestTransitReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1500 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Reserva aberta R0_GUEST de transito deve ser >= 1500 bp."
    ] ;
    sh:property [
        sh:path beta:gtfsReadOnlyDiodeVlan ;
        sh:datatype xsd:integer ;
        sh:minInclusive 40 ;
        sh:maxInclusive 40 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Fluxo GTFS externo deve atravessar diodo somente-leitura VLAN 40."
    ] ;
    sh:property [
        sh:path beta:calmCabinMaxAcousticCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 550 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Teto acustico da cabine calma deve ser <= 550 cB."
    ] ;
    sh:property [
        sh:path beta:depotMaxAcousticCb ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 820 ;
        sh:message "SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION: Teto acustico do deposito deve ser <= 820 cB."
    ] ;

    # Travas Acude Ecologico Nascente, SoC da Microrrede e Cadeia Fria
    sh:property [
        sh:path beta:ecologicalRiverWeirMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Vazao ecologica do acude fluvial deve ser >= 8000 bp."
    ] ;
    sh:property [
        sh:path beta:microgridBatterySocMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 3000 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Reserva SoC de bateria para apagao deve ser >= 3000 bp."
    ] ;
    sh:property [
        sh:path beta:coldChainMinTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 274150 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Piso da cadeia fria deve ser >= 274150 mK (+1,0 C)."
    ] ;
    sh:property [
        sh:path beta:coldChainMaxTempMk ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 278150 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Teto da cadeia fria deve ser <= 278150 mK (+5,0 C)."
    ] ;
    sh:property [
        sh:path beta:wellspringTier1SelfNodeSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Soberania hidrica Nascente Nivel 1 para auto-nos deve permanecer ativa."
    ] ;
    sh:property [
        sh:path beta:wellspringWatershedCascadeActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Cascata Nascente para Aguas Calmas deve permanecer ativa."
    ] ;
    sh:property [
        sh:path beta:nodeFitnessMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN: Aptidao autopoietica do no deve ser >= 8000 bp."
    ] .
```

### 6.4 Livro-Contábil `v3.6` ***Xênia*** — Ajuda Mútua Transfronteiriça nas Cinco Artérias (`XeniaCrossBorderFiveArteryMutualAidLedgerV50`)

Ontologia JSON-LD em mundo fechado e contrato W3C SHACL (`core/6_intent/shacl/shacl_beta_xenia_v36.jsonld`) regendo todas as cinco artérias (`Pessoas`, `Coisas`, `Eletricidade`, `Água`, `Dados`) através de divisas municipais/estaduais (`Horizons: Towns` `R3`–`R4`) e nacionais (`Horizons: Earth` `R5`–`R6`)—travando carapaça legal `Épsilon`, pisos vitais locais (`>= 90 d` / `>= 3.000 bp`), vazão transfronteiriça `>= 8.000 bp`, biossegurança, esterilidade aduaneira `0 B` de PII `R0` (`LGPD Art. 33`/*Loi 25*/`GDPR`), zero contrabando autoral na Artéria 5 (`LDA`/`DMCA`), paridade anticolonial, Pactos `Psi` de Não-Bloqueio e a fronteira geopolítica honesta:

```json
{
  "@context": {
    "@vocab": null,
    "beta": "https://w3id.org/collective/v1/beta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "beta:nodeId",
    "lensId": "beta:lensId",
    "consoleRoute": "beta:consoleRoute",
    "horizonsTownsInterstateCarapaceVerified": { "@id": "beta:horizonsTownsInterstateCarapaceVerified", "@type": "xsd:boolean" },
    "horizonsEarthCustomsAndTariffCompliant": { "@id": "beta:horizonsEarthCustomsAndTariffCompliant", "@type": "xsd:boolean" },
    "smugglingAndSanctionsEvasionBanned": { "@id": "beta:smugglingAndSanctionsEvasionBanned", "@type": "xsd:boolean" },
    "localSurvivalFloorLarderMinDays": { "@id": "beta:localSurvivalFloorLarderMinDays", "@type": "xsd:integer" },
    "localLifelineExportMinSocBp": { "@id": "beta:localLifelineExportMinSocBp", "@type": "xsd:integer" },
    "transboundaryWatershedWeirMinBp": { "@id": "beta:transboundaryWatershedWeirMinBp", "@type": "xsd:integer" },
    "courierDutyCapMaxMinPerWeek": { "@id": "beta:courierDutyCapMaxMinPerWeek", "@type": "xsd:integer" },
    "zeroInvasivePestOrBallastTransferVerified": { "@id": "beta:zeroInvasivePestOrBallastTransferVerified", "@type": "xsd:boolean" },
    "borderCrossingZeroR0PiiBytes": { "@id": "beta:borderCrossingZeroR0PiiBytes", "@type": "xsd:integer" },
    "crossBorderDtnOpenLicenseOnlyVerified": { "@id": "beta:crossBorderDtnOpenLicenseOnlyVerified", "@type": "xsd:boolean" },
    "proprietaryCopyrightContrabandCount": { "@id": "beta:proprietaryCopyrightContrabandCount", "@type": "xsd:integer" },
    "antiColonialTradeParityVerified": { "@id": "beta:antiColonialTradeParityVerified", "@type": "xsd:boolean" },
    "psiNonBlockadeCovenantActive": { "@id": "beta:psiNonBlockadeCovenantActive", "@type": "xsd:boolean" },
    "stateBorderClosureHonestResidualFlag": { "@id": "beta:stateBorderClosureHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "beta:XeniaCrossBorderFiveArteryMutualAidLedgerV50",
  "nodeId": "did:key:z6MkrBetaTransitDepot01",
  "lensId": "LENS-BETA-XENIA",
  "consoleRoute": "/l6/beta/xenia",
  "horizonsTownsInterstateCarapaceVerified": true,
  "horizonsEarthCustomsAndTariffCompliant": true,
  "smugglingAndSanctionsEvasionBanned": true,
  "localSurvivalFloorLarderMinDays": 90,
  "localLifelineExportMinSocBp": 4000,
  "transboundaryWatershedWeirMinBp": 8500,
  "courierDutyCapMaxMinPerWeek": 900,
  "zeroInvasivePestOrBallastTransferVerified": true,
  "borderCrossingZeroR0PiiBytes": 0,
  "crossBorderDtnOpenLicenseOnlyVerified": true,
  "proprietaryCopyrightContrabandCount": 0,
  "antiColonialTradeParityVerified": true,
  "psiNonBlockadeCovenantActive": true,
  "stateBorderClosureHonestResidualFlag": true
}
```

```turtle
@prefix beta: <https://w3id.org/collective/v1/beta#> .
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .

beta:XeniaCrossBorderFiveArteryShape
    a sh:NodeShape ;
    sh:targetClass beta:XeniaCrossBorderFiveArteryMutualAidLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path beta:horizonsTownsInterstateCarapaceVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_INTERSTATE_CARAPACE_MISSING: Transferencias intermunicipais/estaduais exigem manifestos licitos Epsilon."
    ] ;
    sh:property [
        sh:path beta:horizonsEarthCustomsAndTariffCompliant ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_CUSTOMS_COMPLIANCE_REQUIRED: Travessias internacionais exigem declaracoes aduaneiras/HS licenciadas via Epsilon."
    ] ;
    sh:property [
        sh:path beta:smugglingAndSanctionsEvasionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_SMUGGLING_BANNED: Contrabando, sonegacao aduaneira e evasao ilicita de sancoes sao proibidos."
    ] ;
    sh:property [
        sh:path beta:localSurvivalFloorLarderMinDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 90 ;
        sh:message "ERR_XENIA_LOCAL_FLOOR_GUARD: Exportar mantimentos exige reserva local intacta >= 90 dias."
    ] ;
    sh:property [
        sh:path beta:localLifelineExportMinSocBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 3000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_XENIA_LOCAL_FLOOR_GUARD: Exportar exergia eletrica exige SoC vital local >= 3000 bp."
    ] ;
    sh:property [
        sh:path beta:transboundaryWatershedWeirMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:maxInclusive 10000 ;
        sh:message "ERR_XENIA_WATERSHED_WEAPONIZATION_BANNED: Vazao ecologica transfronteirica deve permanecer >= 8000 bp."
    ] ;
    sh:property [
        sh:path beta:courierDutyCapMaxMinPerWeek ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1 ;
        sh:maxInclusive 900 ;
        sh:message "ERR_XENIA_COURIER_DUTY_EXCEEDED: Jornada de tripulacao transfronteirica deve manter <= 900 min/semana (Sigma)."
    ] ;
    sh:property [
        sh:path beta:zeroInvasivePestOrBallastTransferVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_BIOSECURITY_REQUIRED: Liberacao fitossanitaria e de lastro fechado e obrigatoria."
    ] ;
    sh:property [
        sh:path beta:borderCrossingZeroR0PiiBytes ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "ERR_XENIA_BORDER_PII_LEAK: Hardware e enlaces DTN transfronteiricos devem carregar estritamente 0 B de dados pessoais R0 (LGPD/Loi 25/Ro)."
    ] ;
    sh:property [
        sh:path beta:crossBorderDtnOpenLicenseOnlyVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_COPYRIGHT_COMPLIANCE_REQUIRED: Pacotes DTN transfronteiricos exigem licencas abertas/copyleft/dominio publico."
    ] ;
    sh:property [
        sh:path beta:proprietaryCopyrightContrabandCount ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "ERR_XENIA_COPYRIGHT_CONTRABAND_BANNED: Zero obras proprietarias pirateadas ou sem DRM podem cruzar a Arteria 5."
    ] ;
    sh:property [
        sh:path beta:antiColonialTradeParityVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_TRADE_PARITY_REQUIRED: Trocas transfronteiricas devem preservar reciprocidade anticolonial e vetos FPIC BIOME-12."
    ] ;
    sh:property [
        sh:path beta:psiNonBlockadeCovenantActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_NON_BLOCKADE_REQUIRED: Pactos de Nao-Bloqueio do Cenario Psi devem permanecer ativos."
    ] ;
    sh:property [
        sh:path beta:stateBorderClosureHonestResidualFlag ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_XENIA_HONEST_GEOPOLITICAL_BOUNDARY: Fechamento estatal de fronteiras por guerra/sancoes deve ser declarado Nivel 2."
    ] .
```
