# Macro Cenário Ípsilon: Esponjas Keyline, Fauna Mutualista, Microgrids *Black-Start* e Refúgio de Lareira Aberta (`SCN-UPSILON-SHOCK`)

* **ID Canônico do Cenário:** `SCN-UPSILON-SHOCK` (Espelha 1-para-1 [docs/scenarios/upsilon_shock/bra/README.md](../../../scenarios/upsilon_shock/bra/README.md))
* **Onda Horizontal:** `Onda F` (Saúde, Resiliência, Envelhecimento Digno, Justiça Transformativa e Imunidade)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora da Bacia Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, barragens subterrâneas de areia em soleira cristalina de `180`–`365 d` e esponjas Keyline com biocarvão sustentando vazão `>= 8 000 bp` ao lado de Refúgios de Lareira Aberta em `<= 200 m` nos `7` núcleos — prevenindo crises hídricas tipo Cantareira e enxurradas paulistanas)
* **Biomas Naturais Planetários Primários:** `NBIOME-03`, `04`, `05`, `07`, `08`, `10`, `12` (protegendo aquitardos argilosos pleistocênicos frágeis, costas de subducção, corredores de inverno vulcânico e savanas sujeitas a secas)
* **Carta do Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (PT-BR):** [docs/scenarios/upsilon_shock/bra/README.md](../../../scenarios/upsilon_shock/bra/README.md)
* **Especificação Canônica em Inglês:** [README.md (EN)](../README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Bíblia de Regionalização (`pt-br`):** [REGIONALIZATION_BIBLE.md](../../../../locales/pt-br/REGIONALIZATION_BIBLE.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Ípsilon substitui a paranoia de bunkers isolados, o extermínio envenenado da fauna, a paralisia dos apagões *grid-tied* e decretos eternos de emergência por **amortecimento hídrico de bacias, corredores mutualistas de fauna e solidariedade de lareira aberta em desastres**:

* **Fundação Oasis (`R0`–`R2`):** Une o **Domínio A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)** e o **Domínio B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)**: valas em curva de nível Keyline com biocarvão e barragens subterrâneas de areia de `180`–`365 d` (piso de vazão ecológica `>= 8 000 bp`), jardins filtrantes de macrófitas reciclando `>= 8 500 bp` de águas cinzas rumo a *ollas* de barro enterradas (`Teta`) + banheiros secos zero-água `UDDT` (`Mi`); **Proteção Mutualista da Fauna Silvestre** (`lethalPoisonAndTrapWildlifeControlBanned == true`, `wildlifeWaterOasisAndCorridorBufferActive == true`, silos com `0 mg` de raticida anticoagulante, perímetros não-letais de colmeias/capsaicina/bioacústica e translocação humanitária + soro antiofídico `Qui`); ilhamento *black-start* `IEEE 1547` / `ABNT NBR 16149` em `< 16 ms` + **Corte Determinístico de Carga em Cinco Níveis** (`>= 259 200 s` = `72 h` de autonomia nos Níveis 1–2); painéis E-Ink biestáveis de `0 mW` + pagers `LoRa Reticulum 915 MHz` de `14 d`; rondas `< 30 min` de bem-estar de idosos e bebês; **Refúgio de Lareira Aberta `P4`** sem documento (`openHearthNeighborRefugeFeeUj == 0`, `AnonymousOpenHearthDisasterRefugePassV50`); rígido **Pôr-do-Sol Constitucional de Emergência `<= 259 200 s` (`72 h`)** monotônico em hardware; e o **Jubileu dos Comuns Verificado por Choque**.
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro`, `R3`–`R4` — Bacia e Biorregião):** Ancora barragens subterrâneas de areia estritamente em soleiras de rocha cristalina íntegra (jamais em carste fissurado), mantém aceiros verdes hidratados de folhosas `BIOME-05` e bebedouros externos para fauna silvestre afastados dos núcleos residenciais e garante salões com filtragem `HEPA` e caldeirões de sopa (`<= 200 m`) para toda a vizinhança.
* **Horizons: Terra (`R5`–`R6` Continental e Planetário, `300 anos`, `3`–`8` Gerações):** Protege aquitardos argilosos pleistocênicos da `NBIOME-04`/`08` contra compactação irreversível (subsidência de `10`–`150 mm/ano`), fortalece encostas sísmicas e vulcânicas (`NBIOME-07`/`10`, carga de `100`–`300 kg/m2` de tefra úmida) e atravessa invernos de cinzas vulcânicas tipo Tambora (`2 000`–`4 000 mK`) via **catamarãs de socorro `BIOME-09` mobilizados em `72 h`** (revezamento de tripulação `<= 900 min/sem` entre `k >= 3` guildas costeiras), estoques de grãos secos a `<= 1 300 bp` (`0 mg` de veneno) e alívio automático de tratados de seca via **`SUSPENDED_LOCAL_FLOOR_GUARD`**.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Black-Start < 16 ms IEEE 1547, LoRa 915 MHz & Sunset <= 259 200 s"]
        O2["Esponjas 180-365 d, Oasis Fauna 0 mg Veneno & Refugio P4 Lareira Aberta"]
    end
    subgraph Cidades["Horizons: Cidades — Alto Tiete & Rio Claro (R3-R4)"]
        T1["Barragens Areia Cristalina (>= 8 000 bp) & Jardins Filtrantes >= 8 500 bp"]
        T2["Saloes HEPA/Sopa <= 200 m & Rondas de Idosos/Bebes <= 30 min"]
    end
    subgraph Terra["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Guarda Histerese Aquitardo & Reservas Inverno Vulcanico 2 000-4 000 mK"]
        E2["Catamaras 72 h BIOME-09, Graos <= 1 300 bp & SUSPENDED_LOCAL_FLOOR_GUARD"]
        E3["Linhagens TRAIT_CRISIS_RESPONDER & Pagers LoRa 915 MHz de Memoria"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Biocarvao/UDDT Mu, Soro Qui & Ollas de Barro Teta"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Jubileu Verificado por Choque & Trocas k >= 3"| E2
    E2 -->|"Zero Poder Emergencial Permanente & Solidariedade Aberta"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos em `col-adversaryd` `VLAN 40` DES sob `H-SBR-7`; zero atravessadores de crise, despachantes monopolistas de concessionária ou registros externos de estado de sítio jamais se conectam.)*

### A. Modos de Falha na Bacia Hidrográfica e Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** Inversores solares comerciais *grid-tied* desligam no instante em que a rede da distribuidora cai; mercados ficam vazios ou racionam itens básicos arbitrariamente; portões de bunkers semeiam desconfiança entre vizinhos; comitês oportunistas prorrogam decretos de emergência indefinidamente após a tempestade (`towns_emergency_sunset_or_refuge_strain`).
* **Falha com a Ecologia de Suporte e a Litosfera:** Várzeas impermeabilizadas aceleram enxurradas (`> 150 NTU`), monoculturas secas alimentam nuvens de fumaça de queimadas, descargas sanitárias desperdiçam `35%` da água potável em estiagens e produtores espalham raticidas anticoagulantes e armadilhas letais contra animais silvestres sedentos.

### B. Modos de Falha Continentais e Planetários (`Horizons: Terra`)
* **Falha com a Sociedade:** Secas plurianuais de El Niño ou invernos vulcânicos de `2 000`–`4 000 mK` transformam devedores de grãos em vassalos famintos quando tratados comerciais rígidos negam suspensão de entregas.
* **Falha com a Ecologia de Suporte e a Litosfera:** Bombeamento excessivo sobre aquitardos argilosos `NBIOME-04`/`08` compacta poros permanentemente (`10`–`150 mm/ano` de rebaixamento do terreno), enquanto telhados sob cinzas úmidas e diques frágeis em zonas de subducção (`NBIOME-07`/`10`) colapsam ao mesmo tempo que torres centralizadas.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Barragens Subterrâneas Cristalinas, Proteção de Aquitardos e Jardins Filtrantes `>= 8 500 bp` (`Cidades` e `Terra`)
* **Esponjas Ancoradas em Rocha (`180`–`365 d` de Autonomia):** Ao contrário de açudes abertos que evaporam ou de superexploração em argilas aluviais (`10`–`150 mm/ano` de histerese irreversível na `NBIOME-04`/`08`), barragens subterrâneas de areia de `180`–`365 d` travam-se em soleiras de rocha cristalina íntegra, zerando evaporação e sustentando `>= 8 000 bp` de vazão ecológica no rio.
* **Saneamento Seco + *Ollas* Subterrâneas:** Banheiros secos `UDDT` (`Mi`) somados a jardins filtrantes com biocarvão reciclando `>= 8 500 bp` de águas cinzas para *ollas* de barro enterradas mantêm hortas vivas durante falhas sazonais de chuva (`towns_multi_season_drought_or_grid_island`).

### 3.2. Proteção Mutualista da Fauna (`0 mg` de Venenos, Oásis Externos) (`Cidades` e `Terra`)
* **Proteger a Fauna para Proteger as Lavouras:** Quando secas ou queimadas empurram antas, veados, catetos, onças ou serpentes para perto das casas, iscas envenenadas matam corujas suindaras e gaviões, multiplicando pragas depois. Pelo contrário, **`wildlifeWaterOasisAndCorridorBufferActive == true`** mantém bebedouros externos à gravidade e pomares de frutos nativos em corredores periféricos, cercados de modo não-letal por sebes espinhosas, colmeias de abelhas, cordas com capsaicina, bioacústica de borda (`0` câmeras em nuvem), silos metálicos/cerâmicos à prova de roedores (`0 mg` de anticoagulantes), controle biológico por morcegos e libélulas e translocação calma (`Qui` com soros disponíveis).

### 3.3. Ilhamento `< 16 ms` `IEEE 1547`, Invernos de Cinzas e Tectônica Sísmica (`Cidades` e `Terra`)
* **Blindagem de Rede e Téfras (`100`–`300 kg/m2`, `2 000`–`4 000 mK`):** Coberturas *Kigumi* inclinadas escoam `100`–`300 kg/m2` de cinza vulcânica úmida em cinturões de subducção (`NBIOME-07`/`10`), enquanto disjuntores `< 16 ms` (`ABNT NBR 16149` / `PRODIST`) ativam o **Corte em Cinco Níveis** preservando cadeias frias `Qui` (`275 150`–`277 150 mK`), salas com pressão positiva `HEPA / MERV-16`, panelões `Gama` e painéis E-Ink `0 mW` / pagers `LoRa 915 MHz` (`14 d`) por `>= 259 200 s` (`72 h`) sem sol.

### 3.4. Catamarãs de Socorro `72 h` `BIOME-09` e Reservas de Grãos `<= 1 300 bp` (`Terra`)
* **Socorro Rápido Não-Extrativo (`35 kj_per_t_km`):** Módulos pré-posicionados `BIOME-09` (dessalinizadores, inversores formadores de rede, repetidoras `LoRa` e botes `UBS Fluvial`) partem em até `72 h` (`autoDissolveOnCompletion == true`, rodízio de tripulação `<= 900 min/sem` em segurança `Sigma`), movendo grãos integrais secos a `<= 1 300 bp` de umidade entre portos alagados ou geados (`<= 150 bp` de perda).

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` e `Horizons: Terra`):**
  * **O Santuário:** **Refúgio de Lareira Aberta `P4`** sem documento (`openHearthNeighborRefugeFeeUj == 0`, `AnonymousOpenHearthDisasterRefugePassV50`), checagens presenciais `< 30 min` a idosos (`Fi`) e bebês (`Delta`), `0` exigência de crachá ou racionamento, e pulsos calmos `LoRa` de `14 d`.
  * **O Alicerce:** Disjuntores de ilhamento `< 16 ms`, autonomia de bateria Níveis 1–2 `>= 259 200 s` e barragens de areia de `180`–`365 d`, piso fluvial `>= 8 000 bp`, águas cinzas `>= 8 500 bp`, **pôr-do-sol constitucional monotônico `<= 259 200 s` (`72 h`)**, **Jubileu dos Comuns Verificado por Choque**, estoques de grãos `<= 1 300 bp` e `SUSPENDED_LOCAL_FLOOR_GUARD`.
  * **A Alma:** Hospitalidade mutualista que acolhe igualmente vizinhos encharcados pela tempestade e fauna silvestre sedenta sem trancas, venenos ou dívida.
* **Arco de Crise em Terra (*A Tentação da Emergência e o Teste do Pôr-do-Sol de `72 h`*):** Uma erupção classe Tambora reduz o ganho solar em `2 000`–`4 000 mK` (`earth_volcanic_ash_winter_trough`) junto a tremores costeiros; dirigentes temerosos pressionam para suspender indefinidamente o limite de `<= 259 200 s` (`72 h`) e impor turnos compulsórios `> 900 min/sem`. Enviados recusam lei marcial permanente mantendo a cadência democrática de re-ratificação, rodam equipes `BIOME-09` `72 h`, acionam **`SUSPENDED_LOCAL_FLOOR_GUARD`** e distribuem grãos `<= 1 300 bp` sem nenhum contrato de servidão por dívida.
* **Esquema Topológico Mínimo de Cinco Pistas (`Modal 3`, Zero GIS):** Visualiza `(a)` margens das cisternas de areia `180`–`365 d` e piezometria de aquífero, `(b)` horas de autonomia do corte em 5 Níveis (`>= 72 h`), `(c)` oásis externos de fauna vs. perímetros residenciais, `(d)` cronômetro do Pôr-do-Sol `<= 259 200 s` e **Refúgios de Lareira Aberta** / rotas `BIOME-09`, e `(e)` custo `d` de deslocamento do Avatar nas rondas.

### 4.1. Arco de Construção Multianual em Três Batidas (`2`–`5 anos`, Esponjas e Refúgios do Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual e Resolução | Efeito na Vinheta e Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Seca no Aquífero e Despertar no Apagão *Grid-Tied*** | `1`–`6 meses` | Estiagem plurianual + apagão da distribuidora desligam inversores solares de telhado (`towns_multi_season_drought_or_grid_island`); `V_i(t) = 10 000 bp + R_i(t)` constrói barragens de areia em rocha, jardins filtrantes `>= 8 500 bp`, disjuntores `< 16 ms` e painéis E-Ink `0 mW`. | Abre varandas quentes de sopa durante blecautes municipais (`T1` -> `T2`). |
| **Batida 2 — Tentação do Veneno contra Fauna e Pôr-do-Sol `72 h`** | `1`–`2 anos` | Javalis e cervos de seca rondam hortas enquanto guardiões nervosos pedem iscas venenosas e prorrogação automática do estado de emergência (`towns_emergency_sunset_or_refuge_strain`); bebedouros externos, cercas de colmeias e rearme mecânico em `259 200 s` acalmam lavouras e assembleia (`T2`–`T3`). | Converte bordas em aceiros verdes, apiários e cisternas sombreadas (`T2`–`T3`). |
| **Batida 3 — Jubileu Verificado por Choque e Prontidão contra Invernos Ásperos** | `2`–`5 anos` | Vale vizinho sofre danos de granizo; `ShockVerifiedJubileeRatification` zera o `BCC` bilateral enquanto barragens de `180`–`365 d` mantêm o rio estável, elevando **`chi_upsilon_resilience_bp`**. | Acelera a linha do tempo para oásis de águas claras (`T4`–`T5`). |

### 4.2. Progressão das Vinhetas Vivas de Localização em Cinco Níveis (`T1`–`T5`)
| Nível | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Reservatórios de lama rachada cuspindo ar nas torneiras, eucaliptais secos sufocados em fumaça alaranjada, caixas de veneno atrás de portões iluminados e geradores a diesel berrando sob telhados solares desligados. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura da sementeira: salgueiros e ingás verdejando sobre barragens subterrâneas em grotas ao lado de casinhas de baterias (`< 16 ms`), lanternas de Refúgio Lareira Aberta sem crachá e bebedouros externos para fauna abastecidos. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: quadros E-Ink `0 mW` marcando `>= 72 h` de autonomia enquanto pagers `LoRa 915 MHz` confirmam todos os anciãos seguros em `< 30 min`, rodeados por colmeias e terraços filtrantes. |
| **`T4` (`D_t 501`–`3 500`)** | Resiliência coerente: aguaceiros de `200 mm` infiltrando em valas Keyline de *Terra Preta* mantendo riachos límpidos (`>= 8 000 bp`) enquanto salões `HEPA` servem caldo quente em paz. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo florescente: cisternas fundas sombreadas sustentando nascentes após `300 d` de estiagem sob árvores de rapinantes, catamarãs `72 h` em cais calmos e **Âncoras de Memória de pagers `LoRa Reticulum 915 MHz` em latão** penduradas junto à lareira. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta do Cidadão Comum (*O Padrão da Cozinheira* — `SCN-UPSILON-SHOCK`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos Cidades` / `100 anos Terra`)** | Após `180`–`365 d` sem chuva, cisternas de areia sombreadas (`>= 8 000 bp` no rio) e *ollas* enterradas alimentadas por `>= 8 500 bp` de jardins filtrantes mantêm a horta fresca e os paióis cheios (`<= 1 300 bp` em grãos com `0 mg` de raticida). Quando cai a rede elétrica, disjuntores `< 16 ms` seguram geladeiras (`Qui`), ar limpo `HEPA` contra fumaça e panelas `Gama` aquecidas para quem caminha `< 200 m` até o **Refúgio de Lareira Aberta** (`openHearthNeighborRefugeFeeUj == 0`, entrada `P4` livre), enquanto pagers `LoRa 915 MHz` checam cada idoso em `< 30 min` e bebedouros externos mantêm a fauna serena. Em `100 anos Terra`, catamarãs `BIOME-09` (`<= 900 min/sem`) e **`SUSPENDED_LOCAL_FLOOR_GUARD`** atravessam invernos de cinzas `2 000`–`4 000 mK` sem fome. |
| **2. Teto de Trabalho e Dignidade (`<= 15 h/sem`)** | **Pôr-do-sol monotônico `<= 259 200 s` (`72 h`)**, corte automático dos Níveis 3–5 industriais e revezamento de equipes impõem dignidade `<= 900 min/sem`, impedindo que socorro vire escravidão de turno ou decreto marcial. |
| **3. Sabor da Falha e Amortecedores de Choque** | O Jubileu dos Comuns Verificado por Choque zera dívidas climáticas entre cidades irmãs (`0 uJ`), telhados inclinados escorrem cinzas e mapas E-Ink passivos funcionam com todo roteador desligado. |
| **4. Alegria Cotidiana** | Vizinhos dividindo sopa quente de ervilha e mandioca no salão `HEPA` iluminado pela tormenta enquanto corujas caçam livremente sobre campos com `0 mg` de veneno e a chuva volta infiltrando suave nas valas de biocarvão. |

---

## 5. Lentes de Aplicação da Camada 6 (`0..N`) Orientadas por Cenário e Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Ípsilon impõem `emergencyDurationMaxSec <= 259200`, `lethalPoisonAndTrapWildlifeControlBanned == true`, `openHearthNeighborRefugeFeeUj == 0`, devolvem `HTTP 405` em escritas diretas `L1`–`L5`/`L7` e exigem Leituras Determinísticas / Read-Back antes de prorrogação emergencial ou liquidação de Jubileu.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo e Escopo de Read-Back |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Console de Ilhamento Black-Start e Corte em 5 Níveis** (`upsilon:blackstart`, `intertie:steward`) | Verifica estado do disjuntor `< 16 ms` e reservas Níveis 1–2 `>= 259 200 s` (cadeia fria `Qui`, ar `HEPA`, água potável, lareira `Gama`); bloqueia religamento dos Níveis 3–5 sem margem de bateria/vertedouro; trava contagem regressiva mecânica de `259 200 s` (`72 h`) por Read-Back. |
| **`Cidades` (`R3`–`R4`)** | **Atlas de Esponjas de Seca, Oásis de Fauna e Lareira Aberta** (`watershed`, `neighbor:public`, `upsilon:pager`) | Confere níveis das barragens de areia (`180`–`365 d`) e jardins filtrantes `>= 8 500 bp` (vazão mínima `>= 8 000 bp`), audita bebedouros externos de fauna (`0 mg` veneno), dispara caminhadas de checagem `< 30 min` (`Fi`/`Delta`) via `LoRa 915 MHz` e abre painéis sem documento do refúgio. |
| **`Terra` (`R5`–`R6`)** | **Lente de Socorro a Choques, Guarda de Aquitardos e Reserva de Grãos** (`/api/l6/v1/horizons/{planetary,diplomacy}`) | Pausa bombeamento antes de atingir compactação irreversível `10`–`150 mm/ano` (`NBIOME-04`/`08`), despacha flotilhas `BIOME-09` em `72 h` (rodízio `<= 900 min/sem`) e reservas secas `<= 1 300 bp`, e executa `SUSPENDED_LOCAL_FLOOR_GUARD`. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção e Fissão Graciosa Cerimonial

* **Pôr-do-Sol Constitucional Anti-Lei-Marcial (`V_i(t) = 10 000 bp + R_i(t)` e `<= 259 200 s`):** Coordenadores de emergência têm zero autoridade jurídica ou criptográfica para suspender assembleias `B = 10 000 bp`, requisitar moradias `R0` ou estender poderes além de **`259 200 s` (`72 h`)** sem renovação explícita em assembleia por Read-Back (`col-kmsd` reverte automaticamente pelo relógio monotônico).
* **Jubileu dos Comuns Verificado por Choque (`ShockVerifiedJubileeRatification`):** Provas de sensores da Camada 2 sobre enchente, fogo ou tremor zeram déficits bilaterais `BCC` (`0 uJ`) para que tragédias climáticas nunca escravizem comunidades vizinhas.
* **Fissão Cerimonial `Psi`:** Parceiros de corredor que se separam desacoplam disjuntores de interligação com limpeza, repartem skids `BIOME-09` com equidade e preservam portas abertas mútuas de **Refúgio de Lareira Aberta** (`P4`) dos dois lados da divisa.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Zero Lei Marcial / Abrigo Humanitário`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Transmite **unidirecionalmente** pluviometria, cota de vertedouro e perímetro de fogo anonimizados para o Corpo de Bombeiros e Defesa Civil sem jamais abrir comando remoto dos disjuntores (`D_grid -> 0`). | Convênios virtuais na `VLAN 40` de restauração de bacias (`PSA` — Lei 14.119/2021) e despacho aduaneiro com **`NUDEC` / Defesa Civil (Lei 12.608/2012)** dentro do `col-adversaryd` DES (`H-SBR-7`), recusando cláusulas de vigilância. | Nenhuma telemetria entrante aciona contatores da microrrede (`H-SBR-6`); o Refúgio de Lareira Aberta permanece gratuito (`0 uJ`) e sem documento sob estado de necessidade solidário (Art. 188 II CC). |
| **2. Blindagem Puramente Defensiva** | **Homologação `NUDEC` (Lei 12.608/2012 Art. 8º XV), `RENER/ANATEL` (Res. 697/2018), ilhamento certificado (Lei 14.300/2022 / `PRODIST ANEEL` / `ABNT NBR 16149`)** e proteção de nascentes em `APP`/`RPPN` (`>= 8 000 bp`) contra drenagem especulativa. | Reservas soberanas de sementes e grãos (`<= 1 300 bp`, `0 mg` veneno) e **`SUSPENDED_LOCAL_FLOOR_GUARD`** multi-bioma impedindo extração forçada de grãos em bacias em estiagem. | `emergencyDurationMaxSec <= 259 200`; `lethalPoisonAndTrapWildlifeControlBanned == true`; zeroização `< 100 ms` no `col-kmsd` mantendo E-Ink `0 mW` e `LoRa 915 MHz` ativos offline para sempre. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese em Domínio Duplo (`UpsilonSub16msBlackStartAndWatershedSpongeNode` + `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) e Descomissionamento em `6` Portões:** Instala barragens subterrâneas em soleira cristalina (`180`–`365 d`) e valas Keyline com biocarvão, jardins filtrantes `>= 8 500 bp`, controladores de cinco níveis *black-start* `IEEE 1547` `< 16 ms`, painéis E-Ink `0 mW`, pagers `LoRa 915 MHz` (`14 d`), bebedouros externos de fauna (`0 mg` veneno), temporizadores mecânicos de `259 200 s` (`72 h`) e Refúgios de Lareira Aberta `P4` no Dia 0; avança via contatores de ilhamento abertos RISC-V e firmware `LoRa` (`Pi`) para bancos de íon-sódio/ferro-ar e bacias-esponja maduras (canários Oasis de `10 000` ticks); e executa a **Desativação de Guarda da Resiliência em `6` Portões**: transferindo hóspedes de abrigo e rondas `< 30 min` a idosos e bebês com zero lacuna para nós irmãos, provando `activeEmergencyOverridePowersCount == 0` no relógio monotônico de hardware, dotando racks de baterias, filtros `HEPA`, pagers `LoRa` e silos emergenciais (`Gama`/`Beta`/`Qui`), arquivando telemetria Keyline e *black-start* nas **Três Bibliotecas Soberanas** (`Kappa` `BBS+`), zerando saldos de Jubileu `BCC` e desligando soquetes externos de Defesa Civil + zeroizando chaves `col-kmsd` em `< 100 ms`.
* **Acoplamento aos Biomas Naturais:** Bloqueia subsidência irreversível de argilas em `NBIOME-04`/`08` (`10`–`150 mm/ano`), ancora barragens de areia em rocha sã da `NBIOME-03`, protege encostas sísmicas e vulcânicas da `NBIOME-07`/`10` com telhados que escoam téfra, hidrata faixas de folhosas na `NBIOME-05` contra fogo e posiciona frotas de socorro `BIOME-09` nas costas da `NBIOME-12`.
* **Sucessão do Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Cultiva guardiões **`TRAIT_CRISIS_RESPONDER`** e construtores de alta resiliência **`grit_stoicism_bp`** (`active_reputation_bp <= 1 500 bp` após `Wisdom_Anchor`).
  * *Baixa Cultivação / Excesso Emergencial (`< 4 000 bp`):* Falhas de rebaixamento em seca ou violações do pôr-do-sol elevam guardiões de restauração hidrológica e controle constitucional de prazos.
* **Dupla Jornada e Reconciliação (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, chi_upsilon_resilience_bp)`. Se a Bacia do Alto Tietê / Rio Claro cair abaixo de `>= 8 000 bp` de vazão ou atingir o limite `<= 259 200 s` acionando **`SUSPENDED_LOCAL_FLOOR_GUARD`**, **Terra** reexecuta deterministicamente a partir de `towns_epoch_tick`, suspendendo exportações com dívida `0`, despachando catamarãs `72 h` `BIOME-09` (`<= 900 min/sem` por equipe), inscrevendo uma **Revisão de Crônica em Papel de Trapo de `Iota`** e fazendo florescer **Âncoras de Memória de Rio Claro** (**pagers `LoRa Reticulum 915 MHz` em latão**) nas paredes das lareiras.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior e Sinais de Ajuste (*Nudge*) |
| :--- | :---: | :--- |
| **Pisos de Black-Start, Fauna e Pôr-do-Sol** | **Determinístico** | Ilhamento `< 16 ms` (`>= 259 200 s` autonomia Níveis 1–2), barragens de areia `180`–`365 d` (`>= 8 000 bp` no vertedouro), jardins filtrantes `>= 8 500 bp`, rondas `< 30 min`, `openHearthNeighborRefugeFeeUj == 0`, `lethalPoisonAndTrapWildlifeControlBanned == true`, `wildlifeWaterOasisAndCorridorBufferActive == true` e pôr-do-sol rígido `<= 259 200 s` (`72 h`) (`towns_prior`: `base_hazard_rate_bp = 2 700`, `irreducible_floor_bp = 125`, `oasis_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 400`, `variance_envelope_bp = 1 300`, `islanding_switch_max_ms = 16`, `instream_weir_floor_min_bp = 8 000`). |
| **Seca Plurianual ou Ilhamento de Rede (`towns_multi_season_drought_or_grid_island`)** | **Estocástico** | `base_hazard_rate_bp = 2 600`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5 000` (reservas de barragens de areia, valas Keyline de biocarvão e estado de carga de baterias), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 300`, `variance_envelope_bp = 1 200`. |
| **Tensão de Pôr-do-Sol Emergencial ou Refúgio (`towns_emergency_sunset_or_refuge_strain`)** | **Estocástico** | `base_hazard_rate_bp = 2 000`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (revezamento `Sigma` e relógios mecânicos regressivos), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 800`, `variance_envelope_bp = 1 000`. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior e Sinais de Ajuste (*Nudge*) |
| :--- | :---: | :--- |
| **Invernos Vulcânicos, Aquitardos e Flotilhas** | **Determinístico** | Catamarãs de socorro `72 h` `BIOME-09` (`<= 900 min/sem` por equipe, `autoDissolveOnCompletion == true`), reservas secas `<= 1 300 bp`, zero rebaixamento por compactação em aquitardo (`NBIOME-04`/`08`), `SUSPENDED_LOCAL_FLOOR_GUARD`, `r5R6ZeroTerritorialCoercionVerified == true` (`earth_prior`: `base_hazard_rate_bp = 3 300`, `irreducible_floor_bp = 200`, `towns_weight_bp = 6 000`, `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 3 000`, `variance_envelope_bp = 1 800`, regime padrão `SYSTEMIC_CRISIS`, `emergency_sunset_max_s = 259 200`, `drought_grain_moisture_max_bp = 1 300`). |
| **Vale de Inverno de Cinzas Vulcânicas (`earth_volcanic_ash_winter_trough`)** | **Estocástico** | `base_hazard_rate_bp = 3 500`, `irreducible_floor_bp = 250`, `towns_weight_bp = 5 500` (`chi_upsilon_resilience_bp`, reservas contra tefra e grãos), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 3 100`, `variance_envelope_bp = 1 900`, padrão `SYSTEMIC_CRISIS`. |
| **Cascata Multi-Bioma de Seca (`earth_multi_biome_drought_cascade`)** | **Estocástico** | `base_hazard_rate_bp = 3 400`, `irreducible_floor_bp = 200`, `towns_weight_bp = 6 000` (`stage3_corridor_ratio_bp`, `instream_weir_floor_min_bp`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 3 000`, `variance_envelope_bp = 1 800`. |

### C. Portões de Aceitação e Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero floats IEEE-754; replay bit-a-bit idêntico em `SplitMix64` e determinismo do corte em 5 Níveis ao longo de `40 anos` (`Cidades`) e `300 anos` (`Terra`).
* **`HG2`:** Admissão Zero-ID no Refúgio de Lareira Aberta `P4` (`openHearthNeighborRefugeFeeUj == 0`); privacidade `R0` preservada nas rondas `< 30 min`.
* **`HG3`:** Pôr-do-sol constitucional rígido `<= 259 200 s` (`72 h`, `activeEmergencyOverridePowersCount == 0`); Jubileu dos Comuns Verificado por Choque; sucessores não-hereditários `<= 1 500 bp`.
* **`HG4`:** Esponjas Keyline, barragens de areia `180`–`365 d` e frotas `BIOME-09` cortam impactos de apagão e escassez acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Ilhamento `< 16 ms`, vazão mínima `>= 8 000 bp`, águas cinzas `>= 8 500 bp`, `0 mg` de veneno contra fauna (`wildlifeWaterOasisAndCorridorBufferActive == true`), umidade de grãos `<= 1 300 bp` e **Teste da Mesa da Cozinha** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); relógio monotônico físico de `259 200 s` verificado; zero ingestão de Camada 7 viva (`H-SBR-7`).
* **Vínculo `v3.6` da ***Linha de Abrigo*** (*Harborline*, `LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`):** Preserva ***Refúgio*** e ***Luz Serena*** intactos (`existingRefugeAndClinicalLensesPreserved == true`) coordenando corredores `R3`–`R6` sob despacho Zero-LLM, pôr-do-sol `<= 259 200 s` (`72 h`), cadeia fria `[275150, 277150] mK` + pureza `HPLC >= 9 950 bp`, dispensas `ANVISA`/`Health Canada`/`FDA`/`OMS`, `0 B` PII de triagem, `0 BCC`, paridade animal e Jubileu Verificado por Choque (`shacl_upsilon_harborline_v36.jsonld`).
