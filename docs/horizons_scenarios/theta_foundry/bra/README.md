# Macrocenário Teta: Metalurgia Secundária, Cadinhos Solares & Beneficiamento na Boca da Mina (`SCN-THETA-FOUNDRY`)

* **ID Canônico do Cenário:** `SCN-THETA-FOUNDRY` (Espelha 1-para-1 [docs/scenarios/theta_foundry/bra/README.md](../../../scenarios/theta_foundry/bra/README.md) · [EN](../../../scenarios/theta_foundry/README.md))
* **Onda Horizontal:** `Onda D` (Terra Regenerativa, Desconstrução, Materiais & Arquitetura)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora da Bacia Hidrográfica de Referência:** `Bacia do Alto Tietê / Rio Claro (SP)` (`~12 000 km2`, `7` núcleos/cidades `BIOME-01`..`06`, `k >= 3` fundições em galpões `BIOME-04` do ABC/Zona Leste e polos solares `NBIOME-03` ao meio-dia solar junto a ramais ferroviários `<= 250 bp` -> estuário `NBIOME-12`)
* **Biomas Naturais Planetários Principais:** `NBIOME-03`, `04`, `05`, `06`, `10` (eliminando a destruição de lavra a céu aberto nas bacias frágeis de `NBIOME-01` `8 600 bp`, `NBIOME-04` `7 800 bp` e cabeceiras `NBIOME-10` `8 800 bp`)
* **Carta do Conselho de Guardiões:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [../stochastic_manifest.json](../stochastic_manifest.json)
* **Versão Canônica em Inglês (`Horizons`):** [../README.md](../README.md)
* **Registro de Decisões Arquiteturais:** [../CHANGELOG.md](../CHANGELOG.md)
* **Bíblia de Regionalização (`pt-BR`):** [locales/pt-br/REGIONALIZATION_BIBLE.md](../../../../locales/pt-br/REGIONALIZATION_BIBLE.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades de Horizontes (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Teta é o núcleo pesado de materiais e metalurgia da Coletividade—substituindo altos-fornos a carvão, degradação de sucatas e mineração predatória a céu aberto por **fechamento secundário solar em lote (`>= 9 500 bp`), segurança bimanual em hardware e beneficiamento rigoroso na boca da mina**:

* **Alicerce Oasis (`R0`–`R2`):** Acopla o **Domínio A (`ThetaSecondaryFoundryAndCrucibleNode`)** e o **Domínio B (`ThetaGlassCeramicsAndChlorAlkaliNode`)** sob a **Hierarquia Inviolável em Três Camadas de Origem de Materiais** (*"Reusar Antes de Refundir, Refundir Antes de Minerar"*): `Camada 1` (`Tier1RepurposeMatchIntent`, `< 500 bp` de exergia para reaproveitamento direto de vigas e eixos resgatados de `Mi`) -> `Camada 2` refusão secundária em lote solar / eletrorrecuperação (`PyrometallurgyAndElectrowinIntent`, preenchimento do cadinho `>= 8 500 bp`) -> `Camada 3` extração geosférica excepcional (`LastResortGeosphericExtractionIntent`, exigindo supermaioria `R4` + caução de remediação `10x` `lambda_ERC`). Cada corrida verifica pureza por `XRF`/`OES` (limites de `Pb`/`Cd`/`Bi`) e trava atuadores de basculamento em **Chaves Bimanuais Homem-Morto `<= 250 ms`** (`proibido vazamento solitário`, `N_s >= 2`, espaçamento de `2 500 mm`, pressão negativa verde no lavador de gases). O Domínio B opera fornos de vidro borossilicato, refratários, vitrificação fechada de `TAINTED_HEAVY_METAL_ASH` do `Cenário Mi` e células cloro-álcali solares (`NaOH`, `Ca(OH)2`, `H2`/`O2` verdes), destinando calor das camisas de resfriamento para `Eta`/`Beta` e ensaios gratuitos `XRF` de `2 s` em panelas e sucatas pelo passe `P4` **`AnonymousFoundryAssayAndGlassSanctuaryPassV50`**.
* **Horizons: Cidades (`Bacia do Alto Tietê / Rio Claro` `R3`–`R4`, Biorregião):** Implanta `k >= 3` fundições de indução ao meio-dia solar (`10 h`–`15 h`) em `BIOME-04` e vales secos ensolarados `NBIOME-03` junto a ramais ferroviários eletrificados (`<= 250 bp`) atrás de cinturões de fitoextração de salgueiro e micorremediação `>= 100 m`—atenuando galpões `<= 920 cB` para `<= 450 cB` na divisa residencial sobre pisos impermeáveis de escória (`0 mg/L` de ácido ou metais pesados em aquíferos cársticos).
* **Horizons: Terra (`R5`–`R6` Continental e Planetário, `300 anos`, `3`–`8` Gerações):** Sustenta **`>= 9 500 bp` de fechamento continental de ligas secundárias** por meio de Guildas Perenes `R5` de Metalurgia (`Treaty_CID` de matrizes abertas `M6`/`M8`), concentrando o complemento termodinâmico de desgaste (`200`–`500 bp`) no **Beneficiamento na Boca da Mina** (zero ganga bruta em rampas `> 250 bp`: cátodo de Cu `>= 9 900 bp`, `Li2CO3` em água fechada `>= 9 950 bp` com `>= 9 500 bp` de reúso hídrico, Si `>= 9 999 bp`) abaixo do teto rígido **`12 820`–`19 540 t/ano` por `10 000 000` moradores (`<= 2 kg/pessoa/ano`)**, descendo encostas íngremes `NBIOME-10` por teleféricos elétricos regenerativos (`5 000`–`6 500 bp` de recuperação gravitacional).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Hierarquia 3 Camadas (< 500 bp Reuso -> >= 8 500 bp Fusao -> 10x Camada 3)"]
        O2["Vazamento Bimanual <= 250 ms (2 500 mm), XRF e Vitrificacao/Vidro"]
    end
    subgraph Cidades["Horizons: Cidades — Alto Tiete / Rio Claro (R3-R4)"]
        T1["k >= 3 Fundicoes Meio-Dia Solar (10-15 h) BIOME-04/NBIOME-03"]
        T2["Fitoextracao >= 100 m (Borda <= 450 cB, 0 mg/L Carste)"]
    end
    subgraph Terra["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1[">= 9 500 bp Ligas Secundarias e Beneficiamento <= 2 kg/pessoa/ano"]
        E2["Telefericos NBIOME-10 (5 000-6 500 bp) e Matrizes Abertas M6/M8"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (Cinzas) e Recusa a Coercao"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Caldeiroes 20 anos/Matrizes para Alfa/Gama/Ksi e Calor para Eta"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Zero Ganga Bruta (> 250 bp) via Beta"| E2
    E2 -->|"Bifurcacoes Limpas Psi e Specs R6"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` em DES no `col-adversaryd` sob `H-SBR-7`; zero bolsas globais de metais, lobbies de mineração virgem ou corretoras opacas de sucata se conectam.)*

### A. Modos de Falha em Bacia e Biorregião (*Horizons: Cidades*)
* **Falha para a Sociedade:** Oficinas comerciais solitárias e inseguras causam respingos de metal líquido, intoxicação por vapores e silicose; ferros-velhos desordenados trituram fiação de cobre junto a vigas de aço—degradando ligas duráveis em sucata quebradiça enquanto fundições monopolistas mantêm vales rurais reféns (`k = 1`).
* **Falha para a Ecologia de Suporte e Litosfera:** Siderúrgicas a carvão queimam `24/7` sobre redes elétricas e despejam plumas ácidas ferruginosas (`Pb`/`Cd`/`Bi`) acima de nascentes cársticas de condução rápida, contaminando águas por gerações.

### B. Modos de Falha Continentais e Planetários (*Horizons: Terra*)
* **Falha para a Sociedade:** Disparadas de preços de commodities e cartéis metálicos sufocam polos abertos de ferramentas a menos que o fechamento regional `k >= 3` de ligas secundárias substitua a extração primária.
* **Falha para a Ecologia de Suporte e Litosfera:** Ferrovias corporativas carregam minério bruto de cobre ou fosforita com `50`–`100 bp` de teor serra acima (`9 900 bp` de estéril morto queimando `1 900 kj_per_t_km`), rompendo bacias frágeis de `NBIOME-01` (`8 600 bp`), `NBIOME-04` (`7 800 bp`) e `NBIOME-10` (`8 800 bp`) sob barragens de rejeito com cianeto.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Cinturões de Fitoextração e Escoamento Zero no Carste (*Cidades*)
* **Cinturões `>= 100 m` e Proteção Calcária:** Cada uma das `k >= 3` fundições `BIOME-04`/`NBIOME-03` e unidades cloro-álcali assenta sobre pisos duplos impermeáveis de escória e lavadores cercados por cinturões `>= 100 m` de salgueiros e micorremediação—garantindo `0 mg/L` de lixiviação ácida, cromato ou metais pesados em condutos cársticos.
* **Atenuação Acústica e Vitrificação:** Galpões de indução e filtros de manga `<= 920 cB` atenuam atrás de venezianas acústicas e bermas verdes `>= 100 m` para **`<= 450 cB` na borda residencial**, enquanto a vitrificação em alta temperatura sela `TAINTED_HEAVY_METAL_ASH` do `Cenário Mi` em pastilhas vítreas inertes.

### 3.2. Lotes Solares `k >= 3` ao Meio-Dia e Segurança Homem-Morto (*Cidades*)
* **Janelas Solares de Fusão (`10 h`–`15 h`, Cadinho `>= 8 500 bp`):** Em vez de altos-fornos contínuos, o Console de Lotes da Bacia acumula demandas semanais do `Cenário Alfa` em corridas saturadas `>= 8 500 bp` no pico solar distribuídas em `k >= 3` cidades distintas, escoando calor das camisas de resfriamento direto para estufas `Eta` e hidrônica `Beta`/`Zeta`.
* **Zero Vazamentos Solitários (`<= 250 ms`):** Atuadores de basculamento permanecem fisicamente desenergizados a menos que dois guardiões certificados `T3` (`Cenário Capa`) acionem enclaves bimanuais separados por `2 500 mm` em sincronia `<= 250 ms` com o lavador úmido em pressão negativa.

### 3.3. Fechamento de Ligas Secundárias e Tetos de Beneficiamento (*Terra*)
* **Fechando o Ciclo (`>= 9 500 bp`):** Reciclar aço, bronze, alumínio e sucata eletrônica (`Cenário Mi`) sob controle espectroscópico `XRF`/`OES` mantém `>= 9 500 bp` das ligas industriais circulando continuamente (`Camada 1 < 500 bp` checada antes).
* **Teto de Beneficiamento na Boca da Mina (`<= 2 kg/pessoa/ano`):** Reposições excepcionais da `Camada 3` (`200`–`500 bp` de desgaste termodinâmico) exigem supermaioria `R4` + caução `10x` `lambda_ERC` e refino no local antes do embarque: polissilício em arco solar de `NBIOME-04` `>= 9 999 bp` (`20`–`40 t/ano`), cátodo hidroelétrico de cobre `>= 9 900 bp` (`4 000`–`6 000 t/ano`), `Li2CO3` em água fechada `>= 9 950 bp` com `>= 9 500 bp` de reúso (`800`–`1 500 t/ano`) e concentrado fosfático (`8 000`–`12 000 t/ano`)—estritamente dentro de **`12 820`–`19 540 t/ano` por `10 000 000` moradores**.

### 3.4. Eliminação de Zonas de Sacrifício e Teleféricos Regenerativos (*Terra*)
* **Metalurgia Poupadora de Habitat (`NBIOME-01`/`04`/`10`):** Encerrar a lavra a céu aberto elimina rompimentos de barragens com cianeto e mercúrio em crátons antigos e nascentes de altitude (`7 800`–`8 800 bp` de fragilidade).
* **Zero Ganga Bruta e Recuperação Gravitacional `NBIOME-10` (`Beta`):** Proibir minério não beneficiado em rampas `> 250 bp` (`> 450 kj_per_t_km` de desperdício) combina-se com **teleféricos descendentes regenerativos em `NBIOME-10` recuperando `5 000`–`6 500 bp` de energia potencial**, entregando lingotes a ferrovias de `160 kj_per_t_km` e compensação continental `BCC` `k >= 3`.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas `T1`–`T5` e o Teste da Mesa da Cozinha

* **Calibração nos Três Domínios (*Horizons: Cidades* e *Horizons: Terra*):**
  * **O Santuário:** Chaves bimanuais em hardware `<= 250 ms` (`N_s >= 2`, `2 500 mm`, travas de lavador), tetos acústicos `<= 920 cB` / `<= 450 cB`, recuperação nas Casas de Banhos `Sigma` pós-corrida e ensaio `P4` gratuito de chumbo em panelas/sucata em `2 s` (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`).
  * **O Alicerce:** Hierarquia em Três Camadas (`Camada 1 < 500 bp` -> `Camada 2 >= 8 500 bp` cadinho solar -> `Camada 3` caução `10x`), `k >= 3` fundições `10 h`–`15 h` em `BIOME-04`/`NBIOME-03` atrás de cinturões `>= 100 m`, fornos de borossilicato e cloro-álcali, cinza `TAINTED` vitrificada, ligas `>= 9 500 bp`, beneficiamento `<= 2 kg/pessoa/ano` e teleféricos `NBIOME-10`.
  * **A Alma:** Transformar chaminés tóxicas de zonas de sacrifício em guildas solares de ofício que fundem ferramentas de `20 anos` e caldeirões familiares sem envenenar vizinhos a jusante.
* **Arco de Crise Planetária (*A Tentação da Emergência*):** Durante apertos `TRADE_SHOCK` de metais ou invernos de cinzas vulcânicas com baixa insolação, lobbies industriais pressionam por reabrir altos-fornos a carvão ou dispensar cauções `10x` da `Camada 3` e travas bimanuais. Recusar preserva o reuso `Camada 1`, o compartilhamento `BCC` `k >= 3` e aciona `SUSPENDED_LOCAL_FLOOR_GUARD` (`0 kg` exportado durante quedas solares) com segurança.
* **Esquema Topológico Mínimo de 5 Pistas (`Modal 3`, Zero GIS):** Mostra `(a)` margem das `k >= 3` fundições solares da bacia, `(b)` taxa de acerto de reuso `Camada 1` (`< 500 bp`) vs fila solar `Camada 2` (`>= 8 500 bp`), `(c)` integridade dos cinturões `>= 100 m` e lavadores, `(d)` compensação continental de ligas secundárias `>= 9 500 bp` e beneficiamento e `(e)` polo do Avatar e custo `d`.

### 4.1. Arco de Construção em Três Batidas (`2`–`5 anos`, Fundições Solares do Rio Claro)
| Batida da Crônica | Janela Típica | Atrito Humano / Camada 7 Virtual & Resolução | Efeito na Vinheta e Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Aperto L7 de Ligas & Sucata** | `1`–`6 meses` | Cartéis virtuais da `VLAN 40` estrangulam barras virgens e questionam licenças de microfundição; cooperativa regular de reciclagem (`Lei 5764/1971`) + provas contínuas `CONAMA 491/2018` + `V_i(t)` ratificam `k >= 3` galpões `BIOME-04`/`NBIOME-03`. | Inicia buscador de reuso `Camada 1` e corridas limpas (`T1` -> `T2`). |
| **Batida 2 — Temor de Fumaça e Escória na Vizinhança** | `1`–`2 anos` | Moradores a jusante contestam emissões perto de nascentes; cinturões `>= 100 m` de salgueiros, lavadores úmidos selados (`0 mg/L` carste), bordas `<= 450 cB` e ensaios gratuitos `P4` de panelas constroem confiança (`T2`–`T3`). | Move o cenário para fundições solares rodeadas por bosques (`T2`–`T3`). |
| **Batida 3 — Fechamento `>= 9 500 bp` Quebra Cartéis** | `2`–`5 anos` | Ligas `XRF` e vidrarias `k >= 3` blindam o Alto Tietê / Rio Claro de choques externos de commodities por décadas. | Acelera suavemente para ofício artesanal limpo (`T4`–`T5`). |

### 4.2. Progressão em Cinco Níveis de Vinhetas Vivas (`T1`–`T5`)
| Nível | Transformação Visual da Paisagem (`Camada 7 em Declínio` -> `Coletivo Próspero`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Chaminés negras a carvão cuspindo enxofre amarelo, tanques ácidos ferruginosos beirando pátios enferrujados de alambrado e montes serrilhados de escória. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura da sementeira: espelhos heliostáticos silenciosos concentrando luz em cadinhos cerâmicos limpos de `BIOME-04`, analisadores `XRF` na bancada e mudas de salgueiro sobre valas de escória. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: dois fundidores certificados acionando manoplas homem-morto a `2 500 mm` ao sol do meio-dia, fileiras de potes de borossilicato e mancais de bronze resfriando lentamente. |
| **`T4` (`D_t 501`–`3 500`)** | Metalurgia coerente: alagados em terraços florescendo junto a ribeirões cársticos limpos (`0 mg/L`), teleféricos elétricos descendo suavemente e chassis `Estágio III` empilhados nos vagões. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo próspero: fundições ensolaradas com estrutura de madeira em parques silenciosos (`<= 450 cB`) fundindo panelas de ferro para `20 anos` enquanto **sinos de ferro fundido limpos em `XRF` como Âncoras de Memória** soam nas cúpulas da Terra. |

### 4.3. Teste Obrigatório da Mesa da Cozinha
| Critério | Resposta Cotidiana Concreta (*Padrão A Cozinheira / O Cozinheiro* — `SCN-THETA-FOUNDRY`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` *Cidades* / `100 anos` *Terra*)** | Toda cozinha assenta caldeirões curados de ferro fundido para `20 anos`, chapas grossas de aço carbono para assar pão (`6 000 um`), frascos espessos de borossilicato (`ThetaGlassCeramicsAndChlorAlkaliNode`) e matrizes de bronze-silício sem chumbo (`XRF`/`OES`). Vizinhos trazem frigideiras antigas à varanda `P4` (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`) para checar chumbo e cádmio em `2 s`, usando soda solar `Ca(OH)2` e `NaOH`. Em `100 anos` na Terra, fechamento `>= 9 500 bp` encerra a mineração predatória mantendo utensílios eternos. |
| **2. Teto de Trabalho e Dignidade (`<= 15 h/sem`)** | Agrupamento de corridas ao meio-dia solar (`10 h`–`15 h`, `>= 8 500 bp`), proteção bimanual `<= 250 ms` e banhos `Sigma` mantêm o trabalho térmico pesado seguro dentro de `<= 900 min/sem`. |
| **3. Gosto da Falha e Amortecedores de Choque** | Quando o aço global ou rolamentos somem (`TRADE_SHOCK`), o reuso `Camada 1` (`< 500 bp`) e `k >= 3` fundições solares moldam fechos de forno, rotores e mancais limpos em `7 dias`. |
| **4. Alegria Cotidiana** | Cozinhar caldo de feijão num pesado caldeirão de ferro cuja pátina cozinhará para cinco netos sem teflon nem barragens de rejeito. |

---

## 5. Lentes de Aplicação da Camada 6 Orientadas ao Cenário (`0..N`) e Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Teta exigem verificação prévia da `Camada 1` antes de fundir, travam enclaves bimanuais `<= 250 ms`, proíbem transporte de `ganga bruta` em rampas `> 250 bp`, retornam `HTTP 405` em escritas diretas `L1`–`L5`/`L7` e exigem Leituras Determinísticas de vazamento.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura Determinística (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Console de Reuso `Camada 1` & Cadinho Solar** (`theta:foundry`, `bpmn:review`) | Exige prova `tier1CacheMissProof` assinada por `Mi` antes da fila de fusão (`>= 8 500 bp`, `10 h`–`15 h`); realiza Read-Back de impurezas `XRF`, `SoC_bp`, pressão do lavador e `2` IDs `T3`. |
| **`Cidades` (`R3`–`R4`)** | **Enclave Bimanual de Vazamento & Lente de Sítio `k >= 3`** (`theta:pour`, `/api/l6/v1/horizons/corridor`) | Verifica sincronia física `< 250 ms` (`N_s >= 2`, `2 500 mm`); SHACL impõe `k >= 3` fundições distribuídas, cinturões `>= 100 m`, bordas `<= 450 cB` e descarga zero no carste. |
| **`Terra` (`R5`–`R6`)** | **Lente de Ligas Beneficiadas, Rampas & Teleféricos `NBIOME-10`** (`/api/l6/v1/horizons/corridor`) | Proíbe ganga bruta em `> 250 bp` (Cu `>= 9 900 bp`, `Li2CO3` fechado `>= 9 950 bp`, Si `>= 9 999 bp`, `<= 2 kg/pessoa/ano`) e otimiza `5 000`–`6 500 bp` de recuperação gravitacional. |
| **`Terra` (`R5`–`R6`)** | **Estúdio Continental de Ligas Secundárias & Compensação `XRF`** (`/api/l6/v1/horizons/diplomacy`) | Audita fechamento `>= 9 500 bp`, exige supermaioria `R4` + caução `10x` na `Camada 3`, aciona `SUSPENDED_LOCAL_FLOOR_GUARD` em invernos de cinza e emite especificações `R6` de fornos. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção e Fissão Graciosa Cerimonial

* **Segurança Constitucional Acima da Pressa (`V_i(t) = 10 000 bp + R_i(t)`):** Mesmo dentro de guildas com `N_s > R_i(t) + 2`, o `col-execd` trava tetos térmicos de metal líquido, pressão negativa do lavador e `proibido vazamento solitário` (`N_s >= 2`) como invariantes físicos não-votáveis `Nível 3`, enquanto a extração virgem `Camada 3` exige supermaioria extraordinária `R4` + caução `10x` `lambda_ERC`.
* **Zero Cartelização & Fissão Cerimonial `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`):** Guildas Perenes `R5` de Metalurgia padronizam matrizes abertas `M6`/`M8` (`Treaty_CID`) livremente entre bacias; o `Cenário Psi` reparte cadinhos e bibliotecas de moldes sem cercar ligas secundárias compartilhadas nem reter especificações de mancais `Estágio III`.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia / Municipal (*Cidades*) | Continental / Intergovernamental (*Terra*) | Salvaguardas Constitucionais (`Zero Degradação de Sucata`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Arbitragem em ferros-velhos e compra de elementos-traço (`Mo`, `Ni`, tubos de borossilicato rastreados em `D_materials` para colheita `Mi`); vendas sob medida de bronze ou vidro acima de `B_baseline` desligando em `Phi_t = 0`. | Desembaraço aduaneiro virtual na `VLAN 40` para cátodos beneficiados `>= 9 900 bp` e polissilício solar (`<= 2 kg/pessoa/ano`) no DES do `col-adversaryd` (`H-SBR-7`). | Cada liga-traço importada eleva a prioridade de mineração urbana `Mi` até fechar o ciclo; zero ingestão de minério bruto não beneficiado. |
| **2. Blindagem Puramente Defensiva** | **Emissões `CONAMA 491/2018`, Segurança `NR-12`/`NR-15`/`NR-6` & Cooperativa de Reciclagem (`Lei 5764/1971`, `PNRS Lei 12305/2010`):** Provas criptográficas contínuas de filtros de manga e pressão diferencial + operação 100% bimanual vencem embargos arbitrários via `l6_l7.sock`. | Imunidade de tratados protegendo padrões abertos de matrizes `M6`/`M8` e fundições comunitárias contra tarifas de patentes ou lobbies extrativistas. | Zero acionamento solitário de metal líquido; zeragem KMS em `< 100 ms` somente após resfriamento completo do cadinho e vitrificação das cinzas. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese de Duplo Domínio (`ThetaSecondaryFoundryAndCrucibleNode` + `ThetaGlassCeramicsAndChlorAlkaliNode`) & Descomissionamento em `6` Portões:** Inicializa comparadores `Camada 1`, portões `XRF`/`OES`, controladores solares de cadinho, estações homem-morto duplas `<= 250 ms`, lavadores em pressão negativa, fornos de vidro, células cloro-álcali e ensaio gratuito `P4` de sucata; evolui via retrofits de indução SiC/IGBT abertos e lavadores Estágio II até fundições abertas Estágio III (canários térmicos/emissão de `10 000` ticks no Oasis); e executa **Encerramento Seguro pós-Resfriamento em `6` Portões**: concluindo resfriamento do cadinho, vitrificação integral de cinzas `TAINTED` e neutralização química, transferindo lingotes/vidros/reagentes via `Beta`, arquivando pedigrees `XRF` e exportando credenciais `T3_Foundry` `BBS+`, liquidando `BCC`/`lambda_ERC` a `0`, passando liberação `XRF` de solo/chaminé (`<= 920 cB`) e zerando chaves KMS em `< 100 ms`.
* **Acoplamento de Biomas Naturais:** Escuda bacias frágeis `NBIOME-01` (`8 600 bp`), `NBIOME-04` (`7 800 bp`) e `NBIOME-10` (`8 800 bp`) contra lavra a céu aberto, utiliza polos ensolarados `NBIOME-03`/`04` para indução solar e beneficiamento e recupera `5 000`–`6 500 bp` gravitacionais nas descidas de `NBIOME-10`.
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alto Cultivo (`>= 7 000 bp`):* Forma sucessores **`METABOLIC_ENGINEER`** e **`TRAIT_OPEN_SPEC_ARTISAN`** (`active_reputation_bp <= 1 500 bp` após `Wisdom_Anchor`), mestres em metalurgia solar e matrizes circulares.
  * *Baixo Cultivo / Contaminação (`< 4 000 bp`):* Contaminação por cobre residual ou gargalos de cartéis fazem emergir reformadores de segurança e ligas secundárias.
* **Reconciliação de Duas Jornadas (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, k3_producer_redundancy_bp)`. Se invernos de cinzas derrubarem a capacidade solar ao meio-dia no Rio Claro (`SUSPENDED_LOCAL_FLOOR_GUARD`), *Terra* reexecuta deterministicamente de `towns_epoch_tick` roteando ligas de bacias irmãs ensolaradas `k >= 3` (`0 kg` de fusão forçada local), grava uma **Revisão de Crônica em Papel de Trapo (`Cenário Iota`)** e faz florescer as **Âncoras de Memória do Rio Claro** (**sinos de ferro fundido limpos em `XRF`**) da fuligem fosca ao brilho profundo oleado.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Priori e Sinais Moduladores |
| :--- | :--- | :--- |
| **Pisos de 3 Camadas, Vazamento e Cinturões** | **Determinístico** | Reuso `Camada 1 < 500 bp` primeiro, fusão solar `>= 8 500 bp` (`10 h`–`15 h`), `Camada 3` com supermaioria `R4` + caução `10x`, triagem `XRF`/`OES`, bimanual `<= 250 ms` (`2 500 mm`), polos `k >= 3`, cinturões `>= 100 m` (`0 mg/L` carste), `<= 920`/`<= 450 cB`. |
| **Contaminação de Liga ou Parada de Vazamento (`towns_tramp_alloy_contamination_or_pour_halt`)** | **Estocástico** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 500` (`stage3_fleet_ratio_bp`, disciplina de triagem `XRF`), `peer_weight_bp = 3 500`, `max_nudge_delta_bp = 1 900`, `variance_envelope_bp = 1 000`. |
| **Choque Virtual L7 de Minério ou Refratários (`towns_l7_virgin_ore_or_refractories_shock`)** | **Estocástico** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000`, `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 100`, `variance_envelope_bp = 1 100` + `col-adversaryd` DES. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Priori e Sinais Moduladores |
| :--- | :--- | :--- |
| **Fechamento Secundário, Beneficiamento e Teleféricos** | **Determinístico** | Fechamento `>= 9 500 bp`, `<= 2 kg/pessoa/ano` (Cu `>= 9 900 bp`, `Li2CO3` fechado `>= 9 950 bp`, Si `>= 9 999 bp`), zero ganga bruta (`> 250 bp`), teleféricos `NBIOME-10` `5 000`–`6 500 bp`, `SUSPENDED_LOCAL_FLOOR_GUARD`. |
| **Cartel de Ligas ou Queda Solar (`earth_secondary_alloy_cartel_or_solar_trough`)** | **Estocástico** | `base_hazard_rate_bp = 2 900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5 500` (`k3_producer_redundancy_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 700`, `variance_envelope_bp = 1 500`, regime padrão `TRADE_SHOCK` (`+1 800 bp`). |
| **Ruptura no Suprimento de Liga Beneficiada (`earth_beneficiated_alloy_supply_rupture`)** | **Estocástico** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 130`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`bcc_clearing_velocity_bp`), `max_nudge_delta_bp = 2 100`, `variance_envelope_bp = 1 200`. |

### C. Portões de Aceitação e Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero floats IEEE-754; replay `SplitMix64` idêntico bit a bit em `40 anos` (*Cidades*) e `300 anos` (*Terra*).
* **`HG2`:** Zero identidades de *catadores* ou artesãos `P4` exportadas em ensaios `XRF`; manifestos `l6_l7.sock` da cooperativa sem PII.
* **`HG3`:** Trava `Camada 3` com supermaioria `R4` + caução `10x`, `proibido vazamento solitário`, `r5R6ZeroTerritorialCoercionVerified == true`, sucessores não hereditários `<= 1 500 bp`.
* **`HG4`:** Sinais positivos de `k3_producer_redundancy_bp`, `stage3_corridor_ratio_bp` e `bcc_clearing_velocity_bp` reduzem monotonicamente riscos metálicos acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Fechamento de ligas `>= 9 500 bp`, beneficiamento `<= 2 kg/pessoa/ano`, cinturões `>= 100 m` (`0 mg/L` carste), recuperação em teleféricos `NBIOME-10` e **Teste da Mesa da Cozinha** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); intertravamentos bimanuais `<= 250 ms` e de lavador verificados; zero ingestão ao vivo da L7 (`H-SBR-7`).

---

## 9. Ponte Co-Pilar `v3.6`: ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`)

Vincula a redução solar de quartzo/polissilício em `NBIOME-04`, a recuperação de wafers e fios de `Mu`, as embalagens cerâmicas herméticas `Al2O3`/`AlN` e o reciclo fechado `UPW` (`>= 9.000/9.800 bp`) + mineralização `CaF2` (`0 ug` de efluente) em `NBIOME-06`/`07` diretamente à lente ***Lithos* do `Cenário Zero`** ([shacl_zero_lithos_v36.jsonld](../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)).
