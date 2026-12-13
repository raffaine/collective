# Módulo 03: Especificações de UI/UX da Camada 6 — *A Lente da Oficina*, *Painel no Guidão do Triciclo* & Modalidades Sem Tela (`SCN-BETA-TRANSIT`)

* **Cenário:** Cenário Beta — Logística das Cinco Artérias, Rotas *Milk-Run* de Cadeia Fria & Veto Autônomo `No-Transit` (`SCN-BETA-TRANSIT`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de Design em Dupla Lente (`CCI-1`, `CCI-3`)

O Cenário Beta projeta sua superfície humana da Camada 6 em duas lentes especializadas e três superfícies físicas sem tela para que mensageiros, mecânicos de frota, guardiões de microgrid e vizinhos jamais sofram com ansiedade de despacho ou vigilância:
1. ***A Lente da Oficina (The Workshop Lens)* (Manutenção de Frota, Retrofits de BMS/VESC Abertos & Empacotamento Volumétrico Multimodal):** Rastreia ciclos discretos de transmissão, resistência interna de células LiFePO4 (`uOhm`), desgaste harmônico de rolamentos de roda (`ug_rms`) e o empacotamento volumétrico/massa 3D (`storageVolumeCm3`, `transportMassMg`) de peças compostas e madeira pré-cortada do `Cenário Alfa` junto às marmitas térmicas do `Cenário Gama`.
2. ***Painel Offline Domínio-B no Guidão do Triciclo & Lente de Demanda Anônima de Trânsito*:** Tela monocromática reflexiva legível sob sol forte operando $100\%$ offline no guidão do triciclo elétrico, combinada a fichas de coorte de conhecimento-zero (`AnonymousTransitAppetiteLeaseV50`) e mapas de **Polígonos de Santuário `No-Transit`**.
3. **Funtor de Localização SI na Borda:** Traduz medidas tradicionais ou legadas (`"55 lbs"`, `"saco de 25 kg"`, `"caixa fria a 3,0°C"`, `"2,5 kWh"`) na borda humana para inteiros SI canônicos de 64 bits (`24.947.580 mg`, `25.000.000 mg`, `276.150 mK`, `9.000.000 J`) antes da Leitura Determinística de Estágio 4.

---

## 2. Wireframes Textuais através das Cinco Artérias

### 2.1 Painel no Guidão do Triciclo & Empacotador Volumétrico Multimodal (`<beta-courier-handlebar-deck>`)
```text
+----------------------------------------------------------------------------------------------------+
| PAINEL DO GUIDÃO v3.3 | Veículo: cargo-etrike-articulated-02 | Aptidão F_beta: 9.410 bp            |
| Fator de Carga Clarke-Wright eta_route: 7.850 bp (78,50% >= 6.000 bp) | Contornando 3 Zonas Quietas|
+-------------------------------------------------+--------------------------------------------------+
| EMPACOTAMENTO VOLUMÉTRICO & MASSA (EURO-TOTES)  | CADEIA FRIA, CONSERVAÇÃO QUENTE & SNEAKERNET DTN |
|                                                 |                                                  |
| • Volume da Baia: 120.540 / 153.600 cm^3 (78%)  | [CAIXA #1: MARMITAS QUENTES GAMA (20x + 4x R0)]  |
| • Massa no Eixo : 70,650 / 90,000 kg (70,65M mg)|   Temp: 336.400 mK (63,25 C >= 60,0 C) [TRAVADO] |
|                                                 |                                                  |
| [CAIXA #3: MADEIRA PRÉ-CORTADA ALFA (DEVELOPED)]| [CAIXA #2: HORTALIÇAS FRIAS GAMA & INSULINA]     |
|   4x Blocos Eucalipto Pré-Cortados (40x60x850mm)|   Temp: 276.150 mK (3,00 C em 2,0-4,0 C) [OK]    |
|   Vol: 8.160 cm^3 | Massa: 6.720.000 mg (6,72kg)|                                                  |
|                                                 | [CACHE SNEAKERNET DTN NVMe 4 TB NO GUIDÃO]       |
| [CAIXA #4: ARTEFATO COMPOSTO FINALIZADO ALFA]   |   Sincronização: 148,0 GB (Releases Zero + CRDTs)|
|   Mancal 3D PETG-CF + Madeira + Bucha Metálica  |   Próxima Rajada Wi-Fi/NFC: Parada #1 Cozinha    |
|   Vol: 3.600 cm^3 | Massa: 2.150.000 mg (2,15kg)|                                                  |
+-------------------------------------------------+--------------------------------------------------+
| [TOCAR DUPLO-NFC NA PARADA #1 P/ VERIFICAR LOG TÉRMICO E LIBERAR HTLC]   [PASSE VIA 4 R0_GUEST]    |
+----------------------------------------------------------------------------------------------------+
```

### 2.2 Painel de Microgrid, Cascata Hídrica & Alavanca Vermelha Mecânica (`<beta-red-lever-intertie-panel>`)
```text
+----------------------------------------------------------------------------------------------------+
| INTERLIGAÇÃO DAS CINCO ARTÉRIAS & VERTEDOURO | Nó: mantiqueira-bus-01 | Rio Preservado: 8.400 bp   |
+-------------------------------------------------+--------------------------------------------------+
| ARTÉRIA 3: MICROGRID CC 48V / 380V HVDC         | ARTÉRIA 4: ÁGUA EM CASCATA & JARDIM FILTRANTE 72H|
|                                                 |                                                  |
| • SoC da Bateria Local da Casa: 6.800 bp (68%)  | • Vazão Natural do Ribeirão: 125.000 mL/s        |
| • Piso Constitucional Sobrevivência R0: 3.000 bp| • Piso Ecológico da Piracema: 8.400 bp (>=80% OK)|
| • Exportação Par-a-Par Ativa: 1.250.000 mW      | • Cisterna Potável Chuva R0 : 45.000.000 mL (90%)|
| • Status Alavanca Vermelha: CONECTADA (4,0 ms)  | • Jardim Bananeiras 72h -> Gotejo Gama: ATIVO    |
+-------------------------------------------------+--------------------------------------------------+
| ALAVANCA VERMELHA FÍSICA: [ PUXAR ALAVANCA PARA ILHAR BATERIA E CISTERNA DA CASA EM < 5 MS ]       |
+----------------------------------------------------------------------------------------------------+
```

### 2.3 Ponto de Mobilidade Convivial de Passageiros (Domínio C — `BetaPassengerMobilityNode`), Totem de Parada Braille/E-Ink & Bicicletário Sem GPS (`<beta-passenger-mobility-lens>`)
```text
+----------------------------------------------------------------------------------------------------+
| PONTO DE MOBILIDADE DE PASSAGEIROS DOMÍNIO C | Nó: mantiqueira-ponto-01 | Tarifa: 0 BCC | GPS: NÃO |
| Parada: zeta-elder-and-childcare-courtyard  ===>  vlan40-perimeter-commuter-rail-station           |
+-------------------------------------------------+--------------------------------------------------+
| MICRO-VANS ELÉTRICAS AJOELHÁVEIS & BARCO SOLAR  | BICICLETÁRIO ATIVO COMPARTILHADO SEM GPS         |
|                                                 |                                                  |
| [1] kneeling-shuttle-ev-01 (Chegada em 3 min)   | • Bakfiets Familiares (Capota 2 Crianças): 5/6   |
|     • Embarque em Nível: 12.000 um (12,0 mm)    | • Bicicletas & E-Bikes (48V LiFePO4)     : 16/18 |
|     • Rampa Cadeira de Rodas: 800 bp (1:12,5 OK)| • Cadeiras de Rodas Elétricas Todo-Terreno: 4/4  |
|     • Cabine Sensorial Calma: 5.100 cB (51 dBA) | • Privacidade em Hardware: gpsTracking = FALSE   |
|     • Vagas Livres: 1/2 Cadeirante | 2/3 ISOFIX |   (Zero módulo GPS / Zero chip celular instalado)|
|     • Conexão Trem Regional (08:15): +420s folga|                                                  |
|                                                 | [DESPACHO PRIORITÁRIO PASSAGEIRO ÚNICO]          |
| [2] solar-ferry-river-01 (Saída Píer às 08:30)  | • Cadeirante / Gestante / Idoso / Noturno Seguro |
|     • Passarela Flutuante: 650 bp (1:15,4 OK)   | • Saída Segura Via 4 R0_GUEST (Zero ID / 0 BCC)  |
|     • Suportes de Bicicleta Livres: 8 / 12      |   [APERTAR BOTÃO FÍSICO OU APROXIMAR FICHA]      |
+-------------------------------------------------+--------------------------------------------------+
| TOTEM BRAILLE TÁTIL & ÁUDIO: [ OUVIR ANÚNCIO DE VOZ OFFLINE PIPER TTS DA LINHA E CONEXÃO DE TREM ] |
+----------------------------------------------------------------------------------------------------+
```

### 2.4 Compositor de Concessão de Veículo para Livre Vagar & Montagem Trans-Cenários de Excursão (`<beta-roaming-montage-composer>`)
```text
+----------------------------------------------------------------------------------------------------+
| COMPOSITOR DE MONTAGEM DE LIVRE VAGAR | Montagem: weekend-mantiqueira-bike-and-camp-2026-044       |
| Horizonte da Concessão: 72 Horas (259.200 s) | Franquia: 350,0 km | Privacidade: R0 ZERO-GPS       |
+-------------------------------------------------+--------------------------------------------------+
| [1] CENÁRIO BETA (FROTA DE LIVRE VAGAR DOM. C)  | [2] CENÁRIO ALFA (ALMOXARIFADO DE CAMPO)         |
|   • Veículo: Perua Elétrica Familiar 4x4 #03    |   • Barraca Impermeável de Lona p/ 4 Pessoas     |
|   • Acessório Engate: HITCH_4_BIKE_TRAIL_RACK   |   • 4x Isolantes Térmicos + Lampião Solar        |
|   • Bikes Fixadas: 2x e-MTB Trilha + 2x MTB     |   • Kit Reparo de Bike + Filtro Cerâmico de Água |
|   • Chave Faraday GNSS: PHYSICALLY_OPEN_CIRCUIT |   • Volume: 145.000 cm^3 | Massa: 24,50 kg       |
+-------------------------------------------------+--------------------------------------------------+
| [3] CENÁRIO GAMA (PROVISÕES DE TRILHA)          | [4] CENÁRIO ETA / ZETA (COMUM FLORESTAL)         |
|   • Caixa 3 Dias: Pães, Castanhas & Ensopados   |   • Mapa Topográfico Offline Sincronizado [OK]   |
|   • Bombona Inox 15L de Água Potável            |   • Ficha BBS+ de Acampamento: Zona-C #9182      |
|   • Volume: 65.000 cm^3 | Massa: 28,00 kg       |   • Política de Fogo: Apenas Fogareiro Fechado   |
+-------------------------------------------------+--------------------------------------------------+
| VERIFICAÇÃO DO PORTA-MALAS: 210.000 / 420.000 cm^3 (50,0%) | 52,50 / 180,00 kg [APROVADO - SEGURO] |
+----------------------------------------------------------------------------------------------------+
```

### 2.5 ***Wanderer*** — Lente Exploradora Pessoal e em Grupo de Paisagens Naturais e Humanas (`<beta-wanderer-landscape-lens>`, `/l6/beta/wanderer`)
```text
+----------------------------------------------------------------------------------------------------+
| [O COLETIVO L6] WANDERER — EXPLORADOR DE PAISAGENS NATURAIS E HUMANAS      [/l6/beta/wanderer]    |
| Modo: [ ( ) Solo Contemplativo | (•) Grupo (6) ]  |  Rastro GPS: PROIBIDO | Flash Celular: 0 B     |
| Camadas: [x] Natural (Cenario Eta)  [x] Humana/Cultural (Cenario Lambda)  [x] Zonas Silenciosas    |
+-------------------------------------------------+--------------------------------------------------+
| MAPA TOPOGRAFICO & CULTURAL BIORREGIONAL OFFLINE| CARTAO DE CAMPO & ACESSIBILIDADE                 |
|                                                 |                                                  |
|   /\  Serra Norte Mata Primaria (Arvore-Mae [Q])| [1] Ponte Kigumi do Riacho & Mural (Humana/Lam)  |
|  /  \~~~ Nascente Potavel #2 ~~~[Coleta <=25%]  |     • Rampa: 420 bp (NBR 9050 OK) | 44,0 dBA     |
|  |  * Moinho Antigo & Padaria (Gama)            |     • Historia Oral: Anciaos & Migrantes (3m)    |
|  |  o Praca Acustica & Trilha Jukebox (Lambda)  |     • Faixa Jukebox do Vale: "Choro da Serra"    |
|  \______ Trilha do Vale (Max 780 bp OK) _______ |                                                  |
|                                                 | [2] Bosque de Araucarias & Nascentes (Eta)       |
|  Capacidade de Carga Ecologica (k >= 5): CALMA  |     • Coleta Silvestre: 1.400 / 2.500 bp [ABERTA]|
|  (Zero Estrelas | Zero Pontos Virais)           |     • Corredor de Nidificacao: Margem de 80 m    |
+-------------------------------------------------+--------------------------------------------------+
| [ Montar Pacote Beta/Alfa/Gama ]  [ Salvar Caderno no Drive R0 ]  [ Imprimir Cartao Papel Trapo ]  |
| [ Orientacao por Voz Offline Piper TTS ]  [ Zerar RAM Volatil ao Encerrar ]                        |
+----------------------------------------------------------------------------------------------------+
```

---

## 3. Catálogo de WebComponents Customizados

| Tag WebComponent | Intenção / Fluxo Vinculado | Propriedades-Chave & Invariantes de Acessibilidade / Privacidade |
| :--- | :--- | :--- |
| **`<beta-artery-genesis-wizard>`** | `NodeGenesisIntent` | Guia os fundadores pela Via A (`LOCAL_MESH_SEED`) ou Via B (`LEGACY_BEACON_BOOTSTRAP`), vinculando a concessão `EnvelopingBoundaryLeaseV50` de Via Pública & Pátio de Recarga, calibrando o intertravamento de $\ge 8.000\,\mathrm{bp}$ do vertedouro do rio, provisionando micro-vans ajoelháveis e *bakfiets*/cadeiras de rodas sem GPS do Domínio C e ativando os passes de santuário Via 4 (`R0_GUEST`). |
| **`<beta-passenger-mobility-lens>`** | `PassengerMobilityIntent` & `SharedMobilityCustodyIntent` | Exibe chegadas em tempo real de micro-vans ajoelháveis e barcos solares, disponibilidade de rampa (`<= 833 bp` conforme `ABNT NBR 9050`) e cabine sensorialmente calma (`<= 5.500 cB`), margem de conexão com trem regional via diodo `GTFS-RT`, acionamento em um toque de **Despacho Prioritário para Passageiro Único** (`accessibilityPriorityOverride: true`, `0 BCC`) e status do bicicletário sem GPS (`gpsTrackingHardwareInstalled: false`). |
| **`<beta-roaming-montage-composer>`** | `VehicleCustodyLeaseIntent` & `ConvivialExcursionMontageV50` | Compõe concessões em comodato de veículos e bicicletas de trilha para livre vagar (`ELECTRIC_FAMILY_TRAIL_WAGON` + `HITCH_4_BIKE_TRAIL_RACK`) com equipamentos de camping do `Cenário Alfa` (`ToolCustodyLeaseIntent`), provisões de trilha do `Cenário Gama` (`TrailProvisionPackIntent`) e mapas topográficos offline do `Cenário Eta`; verifica o volume do porta-malas (`storageVolumeCm3`, `transportMassMg`) e a chave física Faraday `PHYSICALLY_OPEN_CIRCUIT` (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`). |
| **`<beta-wanderer-landscape-lens>`** | `WandererLandscapeExplorationIntent` & `WandererLandscapeExplorationMontageV50` | Explorador offline pessoal (`SOLO_CONTEMPLATIVE_ROAM`) ou em grupo (`GROUP_CONVIVIAL_EXCURSION`) para paisagens naturais (`Cenário Eta`) e humanas (`Cenário Lambda`): une mapas topográficos, guias de flora/fauna, Santuários da Árvore-Mãe, percursos arquitetônicos/murais, paisagens sonoras `Jukebox`/`Sarau`, histórias orais de idosos/migrantes, declividades `ABNT NBR 9050` e cartões impressos em papel de trapo (`Iota`) com `gpsBreadcrumbTrackingBanned == true`, `smartphonePermanentStorageForbidden == true` e `overtourismViralHotspotRankingBanned == true`. |
| **`<beta-cvrp-volumetric-packer>`** | `FreightCourierIntent` & `CargoManifestLotV50` | Visualiza o carregamento 3D de caixas Euro-tote e reboques combinando `storageVolumeCm3`, `boundingBoxXUm/YUm/ZUm` e `transportMassMg`—integrando carretéis `RAW_FEEDSTOCK`, blocos de madeira já pré-cortados `DEVELOPED_INTERMEDIATE` e montagens compostas `FINISHED_DURABLE_ARTIFACT` do Cenário Alfa com as marmitas frias/quentes do Cenário Gama a $\eta_{\mathrm{route}} \ge 6.000\,\mathrm{bp}$. |
| **`<beta-no-transit-polygon-editor>`** | `NoTransitPolygonAmendment` | Permite às assembleias de quadra constituintes ($N_p$) desenhar e ratificar polígonos silenciosos de santuário ao redor de cirandas infantis (`Delta`), quartos de descanso (`Sigma`) e corredores de fauna (`Eta`), simulando rotas alternativas de carga e portões de emergência para ambulâncias e micro-vans acessíveis. |
| **`<beta-red-lever-intertie-panel>`** | `ExergyIntertieIntent` & `HydroTransferIntent` | Exibe em tempo real a partilha CC $48\,\mathrm{V}/380\,\mathrm{V}$, o piso de bateria de sobrevivência em $R_0$ (`>= 3.000 bp`), a preservação de $\ge 8.000\,\mathrm{bp}$ da vazão do rio e a verificação de ilhamento físico `< 5 ms` da Alavanca Vermelha Mecânica. |
| **`<beta-fleet-harmonic-bms-monitor>`** | `NodeEvolutionIntent` & Telemetria Estágio III | Renderiza espectros FFT contínuos de vibração harmônica dos rolamentos de cubo de roda (`ug_rms`) e balanceamento de células LiFePO4 do BMS aberto (`uV`, `uOhm`) nas micro-vans e triciclos Estágio II/III para que trocas preditivas de 5 minutos eliminem quebras no meio da rota (**Libertação Zero-Stat**). |

---

## 4. Modalidades Físicas & Sem Tela em Hardware

1. **Seccionadora Mecânica de Alavanca Vermelha & Mostrador E-Ink Biestável de 0 mW (Ilhamento em `< 5 ms`):**
   * Instalada na parede de utilidades de cada casa. Puxar a alavanca vermelha mecânica abre fisicamente a chave faca/contatora bipolar CC em $< 5\,\mathrm{ms}$ com zero dependência de software ou CPU, enquanto o mostrador E-Ink biestável continua exibindo o `SoC_bp` local e os litros na cisterna consumindo `0 mW` em espera.
2. **Caixa Térmica NFC Duplo de Varanda Sem Tela (`ATECC608A` + PT100):**
   * As caixas térmicas de inox nas varandas possuem sonda interna PT100 e célula de carga ($\pm 5.000\,\mathrm{mg}$). Quando o mensageiro encosta a etiqueta NFC do Euro-tote e seu crachá `BBS+` na caixa, o enclave de hardware verifica se a faixa de `[275.150, 277.150] mK` (frio) ou `>= 333.150 mK` (quente) foi mantida ininterruptamente antes de acender o LED verde, emitir um sinal sonoro e liberar a pré-imagem `HTLC` no Livro-Contábil.
3. **Painel Reflexivo no Guidão com Botões Físicos para Uso com Luvas:**
   * Quatro botões físicos grandes de membrana ($\ge 64 \times 64\,\mathrm{px}$ equivalentes) permitem ao mensageiro usando luvas sob chuva avançar paradas, ouvir instruções de voz offline (`Piper TTS`) e confirmar entregas humanitárias `R0_GUEST` sem tocar em tela capacitiva.
4. **Totem de Parada em Braille Tátil & E-Ink Biestável com Botão Físico de Chamada Acessível (Domínio C):**
   * Instalado em cada abrigo de parada do bairro e píer fluvial. Alimentado por pequeno painel solar no teto e supercapacitor (`0 mW` de consumo estático no E-Ink), conta com diagramas táteis em alto-relevo e legendas em Braille, botão de anúncio sonoro direcional offline (`Piper TTS`) para passageiros cegos ou com baixa visão, botão físico tipo cogumelo **"Chamar Micro-Van Acessível com Rampa / Saída Segura"** (sem exigir smartphone, aplicativo ou documento) e trava NFC para liberar as *bakfiets*/e-bikes/cadeiras de rodas sem GPS no bicicletário anexo.


---

## 5. Totem Offline de Depósito e Trânsito em Braille `v3.5` (`/l6/beta/depot-totem-console`)

Instalado nos depósitos de bicicletas cargueiras e paradas de bairro, `/l6/beta/depot-totem-console` combina **tela solar E-Ink / HTML5 estática** à prova de chuva, placas **Braille `0 mW`**, áudio falado offline **`Piper TTS`** e uma **Alavanca Vermelha mecânica `< 5 ms` `No-Transit`** — garantindo mobilidade acessível e sem GPS sem exigir celular nem catracas.

### 5.1 Acessibilidade Tátil, Diodo `VLAN 40` e Controles da Alavanca Vermelha

* **Botão de Acessibilidade Passageiro Solo (`0 BCC`):** Aciona triciclo com rampa ou transporte calmo (`<= 510 cB`) sem tarifa nem documento, anunciando previsão de chegada por `Piper TTS` local (`singleRiderAccessibilityFeeBcc == 0`, `biometricTransitGateBanned == true`).
* **Alavanca Vermelha Física `< 5 ms` `No-Transit`:** Interrompe em hardware a alimentação de veículos autônomos e da interconexão (`redLeverNoTransitCutoffMaxMs <= 5`) sempre que houver risco viário ou veto protetivo `Omicron`/`Psi`.
* **Painel GTFS Somente-Leitura `VLAN 40`:** Exibe horários do transporte público ingeridos estritamente pelo diodo óptico unidirecional `L7-BETA-GTFS-05` (`gtfsReadOnlyDiodeVlan == 40`), impedindo saída de telemetria de passageiros.

### 5.2 Esboço do Totem de Depósito e Trânsito em Braille

```text
+------------------------------------------------------------------------------+
|  /l6/beta/depot-totem-console  [OFFLINE + DIODO VLAN40]   [GPS: 0 / BANIDO]  |
+--------------------------------------+---------------------------------------+
|  1. MOBILIDADE E ACESSIBILIDADE      |  2. ACUDE NASCENTE E SOC MICRORREDE   |
|  Acesso Passageiro : 0 BCC (PRONTO)  |  Vazao Ecologica : 8.500 bp (>=8000)  |
|  Reserva R0_GUEST  : 1.600 bp OK     |  Nivel Nascente  : N1 -> Bacia Viva   |
|  Cabine Calma      : 510 cB (<=550)  |  Bateria LiFePO4 : 4.500 bp (>=3000)  |
|  Braille+Piper TTS : ATIVO           |  Acustica Dep.   : 780 cB (<=820) OK  |
|  [CHAMADO BRAILLE]  [GTFS VLAN 40]   |  [ILHAR MICRORREDE] [STATUS ACUDE]    |
+--------------------------------------+---------------------------------------+
|  3. ROTA CARGUEIRA CADEIA FRIA       |  4. VETO FISICO ALAVANCA <5 ms        |
|  Volume Carga  : 168.000 cm^3 OK     |  Corte Hardware  : 4 ms (<=5 ms) OK   |
|  Massa Carga   : 87.000.000 mg OK    |  Catraca Biomet. : BANIDA             |
|  Caixa Termica : 276.150 mK (+3,0 C) |  Aptidao do No   : 8.700 bp (>=8000)  |
|  [DESPACHAR BIKE] [TROCAR GELO]      |  [ PUXAR ALAVANCA VERMELHA: CORTE ]   |
+--------------------------------------+---------------------------------------+
```

---

## 6. Console Offline `v3.6` ***Xênia*** de Corredores Transfronteiriços (`/l6/beta/xenia`)

Instalado em polos ferroviários/fluviais intermunicipais (`Horizons: Towns`, `R3`–`R4`) e cais costeiros de catamarãs / docas internacionais `Épsilon` (`Horizons: Earth`, `R5`–`R6`), **`/l6/beta/xenia`** (`LENS-BETA-XENIA`) audita todas as cinco artérias (`Pessoas`, `Coisas`, `Eletricidade`, `Água`, `Dados`) antes de qualquer travessia municipal, estadual ou nacional.

### 6.1 Pré-Voo das Cinco Artérias e Higiene Jurídica da Artéria 5

* **Guarda de Pisos Locais (`SUSPENDED_LOCAL_FLOOR_GUARD`):** Impede despacho de excedente se a despensa local estiver `< 90 d`, o SoC vital `< 3.000 bp` ou a vazão do açude `< 8.000 bp`.
* **Manifestos Lícitos em Trilho Dual (`Épsilon` *Égide*):** Gera guias estaduais comuns (`MDF-e`/`NF-e`/`ANTT` ou equivalentes) em `Towns` e pacotes aduaneiros HS + fitossanitário/lastro fechado + avisos legais da *Passarela* em `Earth` (`smugglingAndSanctionsEvasionBanned == true`).
* **Auditor Autoral e de Esterilidade na Artéria 5:** Verifica todo drive `DTN` e enlace `VLAN 40` garantindo `0 B` de dados pessoais `R0` (`LGPD Art. 33` / *Loi 25* / `GDPR` / esterilidade `Rô`) e `0` obras proprietárias pirateadas (`LDA` / `DMCA` — apenas licenças abertas/copyleft/domínio público).

### 6.2 Diagrama do Console ***Xênia***

```text
+------------------------------------------------------------------------------+
|  /l6/beta/xenia    [TOWNS R3-R4 · EARTH R5-R6]   [0 B PII R0 · 0 CONTRAB.]  |
+--------------------------------------+---------------------------------------+
|  1. PISO LOCAL E BACIA               |  2. CARAPACA EPSILON E BIOSSEGURANCA  |
|  Despensa     : 105 d (>=90 d)   OK  |  Trilho Towns: MDF-e / GUIA COOP      |
|  SoC Vital    : 4.800 bp (>=3000)OK  |  Aduana Earth: CODIGOS HS + TARIFA OK |
|  Vazao Rio    : 8.500 bp (>=8000)OK  |  Biossegur.  : LASTRO FECHADO / FITO  |
|  Tripulacao   : 720 min (<=900)  OK  |  Contrabando : BANIDO (SO LICITO)     |
|  [VERIFICAR PISOS VITAIS]            |  [EMITIR MDF-e/HS] [CHECAR FITO]      |
+--------------------------------------+---------------------------------------+
|  3. ARTERIA 5 DADOS, AUTORAL E PII   |  4. SOLIDARIEDADE E GEOPOLITICA       |
|  Export PII R0: 0 B (LGPD/Loi25) OK  |  Paridade    : ANTICOLONIAL + FPIC    |
|  Licencas DTN : APENAS ABERTAS   OK  |  Pacto Psi   : NAO-BLOQUEIO ATIVO     |
|  Autoral L7   : 0 CONTRABANDO    OK  |  Pessoas     : PASSARELA VISTO LEGAL  |
|  Drive Aduana : ESTERIL RO OK        |  Fech. Front.: RISCO RESIDUAL NIVEL 2 |
|  [AUDITAR DTN] [ZERAR RAM R0]        |  [ASSINAR HTLC] [ATIVAR BIOME-09]     |
+--------------------------------------+---------------------------------------+
```
