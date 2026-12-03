# Macrocenário Eta: Agrofloresta Sintrópica Regenerativa, Talhadia Rotacional & Bombas Bióticas Continentais (`SCN-ETA-COPPICE`)

* **ID Canônico do Cenário:** `SCN-ETA-COPPICE` (Espelha 1-para-1 [docs/scenarios/eta_coppice/bra/README.md](../../../scenarios/eta_coppice/bra/README.md) · [EN](../../../scenarios/eta_coppice/README.md))
* **Onda Horizontal:** `Onda D` (Terra Regenerativa, Desconstrução, Materiais & Arquitetura)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora da Bacia Hidrográfica de Referência:** `Bacia do Alto Tietê / Rio Claro (SP)` (`~12 000 km2`, `7` núcleos/cidades `BIOME-01`..`06`, cabeceiras nebulares da Serra do Mar e Cantareira `NBIOME-10` alimentando o núcleo `NBIOME-06` e faixas de talhadia `NBIOME-05` -> estuário `NBIOME-12`)
* **Biomas Naturais Planetários Principais:** `NBIOME-01`, `02`, `05`, `06`, `07`, `09`, `10` (defendendo as Bombas Bióticas equatoriais `NBIOME-01` da Amazônia/Mata Atlântica acima do penhasco de savanização de `7 500 bp` e estabilizando taludes íngremes de `NBIOME-10`)
* **Carta do Conselho de Guardiões:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [../stochastic_manifest.json](../stochastic_manifest.json)
* **Versão Canônica em Inglês (`Horizons`):** [../README.md](../README.md)
* **Registro de Decisões Arquiteturais:** [../CHANGELOG.md](../CHANGELOG.md)
* **Bíblia de Regionalização (`pt-BR`):** [locales/pt-br/REGIONALIZATION_BIBLE.md](../../../../locales/pt-br/REGIONALIZATION_BIBLE.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades de Horizontes (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Eta substitui o corte raso industrial, a madeira tratada tóxica (`CCA`) e a extração predatória de matas nativas por **silvicultura sintrópica regenerativa multidecadal (consagrada no Brasil por Ernst Götsch) e guarda planetária dos rios voadores**:

* **Alicerce Oasis (`R0`–`R2`):** Acopla o **Domínio A (`EtaSyntropicCoppiceAndKilnNode`)** e o **Domínio B (`EtaForestApothecaryAndMycologyNode`)**: máquinas de estado fenológicas silenciosas `DORMANT` em `9 400 bp` que despertam os guardiões apenas na dormência de seiva (`soilDormancyTempMaxMk <= 278 150 mK`) ou ao fim da cura na estufa; talhadia rotacional de `5`–`25 anos` (`<= 7 000 bp` de colheita, `basalAreaNetGrowthMinBp >= 2 000 bp`); **Polígonos Invioláveis de Santuário da Árvore-Mãe (`ERR_MOTHER_TREE_SANCTUARY_VETO`, `motherTreeSanctuaryOverlapCount == 0`, dossel `>= 8 000 bp`)**; teto ético de coleta **`1-em-4` (`wildForagingQuotaMaxBp <= 2 500 bp`)**, deixando `>= 75%` intacto para fauna e regeneração de esporos; estufas solares de desumidificação curando madeira estrutural (`<= 1 200 bp` de umidade) e madeira acústica de luteria (`<= 800 bp`); Botica da Floresta com dupla assinatura (`amatoxin == 0 ng`, metais pesados `< 100 ppb`); silêncio de nidificação aviária (`<= 650 cB`); averbações **`RPPN` / `UCEA`** cortando impostos territoriais em `70`–`100%`; e passe anônimo `P4` **`AnonymousForagerAndApothecaryPassV50`**.
* **Horizons: Cidades (`Bacia do Alto Tietê / Rio Claro` `R3`–`R4`, Biorregião):** Protege nascentes de `NBIOME-10`/`06` (Cantareira, Serra do Mar e Parelheiros) e faixas ciliares `>= 100 m` no canal principal / `>= 30 m` em tributários sob servidão perpétua `RPPN`/`UCEA`; integra estufas solares nos pátios ferroviários de `BIOME-05`/`06` (`<= 1 200 bp`) a talhões rotativos de `5`–`25 anos` (juçara, ingá, bracatinga, eucalipto manejado, castanha, salgueiro e carvalho), entregando `4 000 mK` de resfriamento sob o dossel no verão paulistano e **Recarga Benigna em Esponja** (`<= 1 500 bp` de redução de enxurrada úmida + `>= 8 000 bp` de vazão de base na estiagem + `>= 0 mm/ano` de nível piezométrico).
* **Horizons: Terra (`R5`–`R6` Continental e Planetário, `300 anos`, `3`–`8` Gerações):** Garante coesão radicular profunda nos taludes íngremes de `NBIOME-10` (mais lenta que a pedogênese de `5`–`15 mm/século`) e mantém galhada e cinzas in situ sobre escudos cratônicos intemperizados (`NBIOME-01`/`02`); defende as **Bombas Bióticas equatoriais de `NBIOME-01`** (`1 800`–`4 500 mm/ano`, `950 000 mg C/m2/ano`, `8 600 bp` de fragilidade) acima do **penhasco de savanização de `7 500 bp`** (`>= 8 000 bp` de dossel contínuo bombeando rios voadores de `3 000 km` até o Cerrado `NBIOME-02` e Pampas/Pradarias `NBIOME-08`) por meio de **Pactos Não-Coercitivos de Bacia de Umidade (`Treaty_CID`)**, enquanto embarcações oceânicas transportam apenas madeira acústica leve (`<= 800 bp`), resinas/taninos (`Cenário Ni`) e botânicos ensaiados (`Qui`/`Gama`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["9 400 bp DORMANT (<= 278 150 mK) e Veto Arvore-Mae"]
        O2["Coleta 1-em-4 (<= 2 500 bp), Estufas Solares e Botica 0 ng"]
    end
    subgraph Cidades["Horizons: Cidades — Alto Tiete / Rio Claro (R3-R4)"]
        T1["RPPN NBIOME-10/06 e Estufas Ferroviarias <= 7 000 bp"]
        T2["Recarga Esponja Benigna (<= 1 500 bp Cheia / >= 8 000 bp Seca)"]
    end
    subgraph Terra["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Bombas Bioticas NBIOME-01 (>= 8 000 bp, Rios Voadores 3 000 km)"]
        E2["Pactos Treaty_CID de Umidade e Retencao de Galhada no Craton"]
        E3["Apenas Madeira Acustica/Botanicos e Linhagens HYDROLOGIST"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Madeira Seca para Alfa/Ksi e Taninos para Ni"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Reciprocidade Nao-Coercitiva Teta/Alfa/Qui"| E2
    E2 -->|"Recusa ao Corte Raso e Diodos Fenologicos R6"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` em DES no `col-adversaryd` sob `H-SBR-7`; zero bolsas de madeira futura, pulverizadores de agrotóxicos ou registros de patentes farmacêuticas se conectam.)*

### A. Modos de Falha em Bacia e Biorregião (*Horizons: Cidades*)
* **Falha para a Sociedade:** Cidades rurais dependem de estufas distantes a gás fóssil e madeira tratada com `CCA` venenosa para hortas e creches; cobranças crescentes de imposto fundiário forçam famílias a liquidar bosques centenários; suplementos fitoterápicos comerciais sem laudo intoxicam moradores com metais pesados e fungos trocados.
* **Falha para a Ecologia de Suporte e Litosfera:** O corte raso industrial e monoculturas com glifosato desnudam encostas de `NBIOME-10` (deslizamentos `> 150 NTU`), derrubam a vazão de estiagem abaixo de `8 000 bp`, erradicam ervas medicinais nativas e redes micorrízicas e erguem escadas homogêneas de combustível florestal que alimentam megaincêndios de copa (`Cenário Ípsilon`).

### B. Modos de Falha Continentais e Planetários (*Horizons: Terra*)
* **Falha para a Sociedade:** Após ciclones regionais ou incêndios, decretos centralizados impõem corte raso dentro de matas sagradas antigas para bater cotas imediatas de compensado, destruindo agroflorestas seculares e expulsando *raizeiros* e guardiões tradicionais de sementes.
* **Falha para a Ecologia de Suporte e Litosfera:** Desmatar florestas úmidas `NBIOME-01` abaixo do penhasco de savanização de `7 500 bp` colapsa a evapotranspiração biótica—ressecando savanas e pradarias `NBIOME-02`/`08` a `3 000 km` sotavento em menos de dois séculos enquanto lixivia cátions nutritivos de crátons antigos e desestabiliza cabeceiras graníticas.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Dosséis `Árvore-Mãe` e Recarga Benigna em Esponja (*Cidades*)
* **Cabeceiras Invioláveis (`ERR_MOTHER_TREE_SANCTUARY_VETO`):** Nascentes de `NBIOME-10`/`06` e faixas ripárias `>= 100 m` em rios principais / `>= 30 m` em afluentes carregam trava SHACL inalterável protegendo `>= 8 000 bp` de dossel contínuo e nidificação aviária (`<= 650 cB`). Talhadias rotacionais de `5`–`25 anos` (`<= 7 000 bp` de colheita, `basalAreaNetGrowthMinBp >= 2 000 bp`) abrem estritamente durante repouso vegetativo (`<= 278 150 mK`).
* **Recarga Benigna em Esponja vs. Represamento Extrativo (`<= 1 500 bp` Úmida / `>= 8 000 bp` Seca):** Agrofloresta em curva de nível Keyline reduz temperaturas de verão em `4 000 mK` enquanto comprova **Recarga Benigna em Esponja**: o escoamento superficial na estação chuvosa cai `<= 1 500 bp` por infiltração sob dossel e raízes enquanto o fluxo de base nos vertedouros na seca sustenta `>= 8 000 bp` e o lençol freático sobe (`>= 0 mm/ano`)—em nítido contraste com represamento egoísta (`< 8 000 bp` a jusante + `< 0 mm/ano` piezométrico).

### 3.2. Averbações `RPPN`/`UCEA`, Estufas Solares Ferroviárias e Coleta `P4` (*Cidades*)
* **Servidões e Alívio Tributário (`70`–`100%` de Redução):** Nos `7` núcleos da Bacia do Alto Tietê / Rio Claro, bosques são averbados em **`RPPN` (`Lei 9985/2000 Art. 21`), Manejo Agroflorestal em Reserva Legal (`Lei 12651/2012`), `UCEA` e isenção de `ITR` (`Lei 9393/1996`)**, barrando loteamento e corte raso para sempre.
* **Estufas Solares de Desumidificação e Bancadas de Botica:** Toras de talhadia seguem para estufas solares nos pátios ferroviários de `BIOME-05`/`06` (`<= 1 200 bp` para *Kigumi*, `<= 800 bp` acústica para `Lambda`), enquanto bancadas de dupla assinatura da Botica da Floresta (`Farmácia Viva`) certificam `amatoxin == 0 ng` e `< 100 ppb` de metais para lotes da Guilda e coletores anônimos (`P4` `AnonymousForagerAndApothecaryPassV50`).

### 3.3. Coesão de Encostas em Rocha Matriz e Retenção de Nutrientes no Cráton (*Terra*)
* **Trava Radicular Profunda (`NBIOME-10`):** Preservar sistemas radiculares de `>= 8 000 bp` das Árvores-Mãe ancora colúvios íngremes da Serra do Mar e de cabeceiras montanhosas contra corridas de lama, mantendo colheitas mais lentas que a formação de regolito (`5`–`15 mm/século`).
* **Estequiometria de Crátons Antigos (`NBIOME-01`/`02`):** Latossolos cratônicos intemperizados concentram quase todos os nutrientes na biomassa viva e nos `200 cm` superficiais de húmus; manter galhada, casca e decomposição fúngica no solo evita o esgotamento irreversível de bases trocáveis.

### 3.4. Bombas Bióticas Continentais `NBIOME-01` e Pactos de Bacia de Umidade (*Terra*)
* **História Encontra Ecologia (`3 000 km` de Rios Voadores):** O desmatamento histórico de carvalhos e cedros no Mediterrâneo (`NBIOME-05`) e frentes atlânticas desertificou interiores continentais em `200 anos`, ao passo que sistemas multiestratos e talhadias sustentaram chuvas brandas por milênios. Hoje, a evapotranspiração de `NBIOME-01` (`1 800`–`4 500 mm/ano`, `950 000 mg C/m2/ano`, `8 600 bp` de fragilidade) exige **`>= 8 000 bp` de dossel contínuo** acima do **penhasco de savanização de `7 500 bp`** para bombear umidade `3 000 km` continente adentro sobre `NBIOME-02` (Cerrado) e `NBIOME-08` (Pampas/Pradarias).
* **Pactos de Bacia de Umidade & Zero Exportação de Biomassa Bruta (`Beta`):** Sob `r5R6ZeroTerritorialCoercionVerified == true`, planícies a sotavento firmam **Pactos Voluntários de Reciprocidade de Umidade (`Treaty_CID`)** enviando ligas `Teta`, estufas `Alfa` e barcos-clínica `Qui` em retribuição à vitalidade `0x01` da floresta. Catamarãs oceânicos (`35 kj_per_t_km` aux) jamais exportam toras brutas de crátons—transportam apenas madeira acústica curada `<= 800 bp`, taninos/resinas (`Ni`) e extratos ensaiados.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas `T1`–`T5` e o Teste da Mesa da Cozinha

* **Calibração nos Três Domínios (*Horizons: Cidades* e *Horizons: Terra*):**
  * **O Santuário:** Caminhadas de coleta ética `1-em-4` (`<= 2 500 bp`) em silêncio aviário (`<= 650 cB`), ensaio duplo de cogumelos e ervas (`amatoxin == 0 ng`, `< 100 ppb` de metais), aferição anônima `P4` para *raizeiros* e ritmo sereno de manejo de inverno (`<= 900 min/sem`).
  * **O Alicerce:** Máquinas de estado fenológicas silenciosas `DORMANT` (`9 400 bp`), corte em dormência `<= 278 150 mK`, talhadias `5`–`25 anos` (`<= 7 000 bp` / `basalAreaNetGrowthMinBp >= 2 000 bp`), estufas solares (`<= 1 200 bp` / `<= 800 bp`), **Recarga Benigna em Esponja** (`<= 1 500 bp` úmida / `>= 8 000 bp` seca), travas radiculares `NBIOME-10` e averbações `RPPN`/`UCEA`.
  * **A Alma:** **Polígonos Invioláveis de Santuário da Árvore-Mãe (`ERR_MOTHER_TREE_SANCTUARY_VETO`)**, agroflorestas de juçara, araucária e castanha plantadas para netos (`Cenário Fi`) e **Pactos de Bacia de Umidade** entre regiões.
* **Arco de Crise Planetária (*A Tentação da Emergência*):** Após terremotos ou ciclones costeiros, grupos emergenciais pressionam seu Enviado a suspender `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8 000 bp` de dossel) para extrair madeira emergencial—ameaçando o penhasco de `7 500 bp` em `NBIOME-01`. Recusar a coerção libera **Pactos de Bacia de Umidade**, aproveitamento apenas de árvores tombadas pelo vento (`Tier 2`) e estoques curados em estufa solar sem romper os rios voadores.
* **Esquema Topológico Mínimo de 5 Pistas (`Modal 3`, Zero GIS):** Mostra `(a)` margens de dossel Árvore-Mãe acima do penhasco de `7 500 bp`, `(b)` estado `DORMANT` em `9 400 bp` e agenda de talhadia, `(c)` hidrogramas de Esponja Benigna (`>= 8 000 bp` de vazão seca), `(d)` elos `Treaty_CID` de Bacia de Umidade a sotavento e `(e)` localização do Avatar na cumeeira e custo `d`.

### 4.1. Arco de Construção em Três Batidas (`2`–`5 anos`, Cabeceiras do Rio Claro e Estufas)
| Batida da Crônica | Janela Típica | Atrito Humano / Camada 7 Virtual & Resolução | Efeito na Vinheta e Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Concessão Madeireira L7 & Ameaça de Corte** | `1`–`6 meses` | Madeireiras e fiscais virtuais da `VLAN 40` no `col-adversaryd` pressionam cabeceiras `NBIOME-10`; averbação `RPPN`/`UCEA` (`70`–`100%` de redução tributária) + `V_i(t)` selam santuários perpétuos. | Demarca as primeiras Árvores-Mãe (`T1` -> `T2`). |
| **Batida 2 — Pressa por Madeira Verde nas Obras** | `1`–`2 anos` | Equipes de `Ksi`/`Alfa` reclamam de aguardar a dormência `<= 278 150 mK` e `6`–`18 meses` de cura solar; `ERR_MOTHER_TREE_SANCTUARY_VETO` + aproveitamento de tombamentos + estufas solares provam precisão *Kigumi* sem empeno (`T2`–`T3`). | Converte galpões ferroviários em secadores solares ordenados (`T2`–`T3`). |
| **Batida 3 — Recarga Esponja & Pacto dos Rios Voadores** | `2`–`5 anos` | Bosques que resfriam o microclima em `4 000 mK` elevam ribeirões secos de `BIOME-06` acima de `8 000 bp`, consolidando serenidade `DORMANT` por décadas. | Acelera suavemente para nascentes nebulares (`T4`–`T5`). |

### 4.2. Progressão em Cinco Níveis de Vinhetas Vivas (`T1`–`T5`)
| Nível | Transformação Visual da Paisagem (`Camada 7 em Declínio` -> `Coletivo Próspero`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Voçorocas vermelhas erodidas em encostas peladas de monocultura de pinus, córregos turvos sufocados em silte, faixas queimadas de glifosato e vidros de ervas sem laudo sob lâmpadas empoeiradas. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura da sementeira: cepas vivas rebrotando brotos vigorosos dentro de marcos `RPPN` enquanto coletores solares aquecem tábuas alinhadas junto aos desvios ferroviários. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: dois guardiões da Botica assinando rótulos `amatoxin == 0 ng` sobre barricas de tanino de angico e acácia (`Ni`) enquanto toras inoculadas de shiitake recebem névoa sob a sombra. |
| **`T4` (`D_t 501`–`3 500`)** | Floresta comum coerente: riachos musgosos de `NBIOME-10` mantendo água fria e cristalina `>= 8 000 bp` sob araucárias, juçaras e castanheiras intactas em `7` estratos sintrópicos. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo próspero: cúmulos vespertinos de rios voadores erguendo-se sobre horizontes verdes contínuos de `NBIOME-01` enquanto **marchetarias de madeira acústica de talhadia como Âncoras de Memória** aquecem salões da Terra. |

### 4.3. Teste Obrigatório da Mesa da Cozinha
| Critério | Resposta Cotidiana Concreta (*Padrão A Cozinheira / O Cozinheiro* — `SCN-ETA-COPPICE`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` *Cidades* / `100 anos` *Terra*)** | Panelas de outono fervem cogumelos silvestres e pinhões/castanhas com laudo duplo da Botica da Floresta (`amatoxin == 0 ng`, `< 100 ppb` de metais, coleta `1-em-4` `<= 2 500 bp`, passe `P4`), enquanto dosséis `>= 8 000 bp` das Árvores-Mãe mantêm a água da bica fresca (`4 000 mK` de sombra) durante toda a estiagem (`>= 8 000 bp` de vazão). Tábuas de pão e mesas brilham em madeira de talhadia curada ao sol (`<= 1 200 bp`) tratada com óleo de linhaça—jamais madeira `CCA` tóxica. Em `100 anos` na Terra, Bombas Bióticas `NBIOME-01` intactas mantêm safras a `3 000 km` regadas por chuva. |
| **2. Teto de Trabalho e Dignidade (`<= 15 h/sem`)** | Máquinas de estado `DORMANT` em `9 400 bp` permitem verificar dormência e umidade da estufa com calma uma vez por estação dentro de `<= 900 min/sem`, sem fiscalização policialesca. |
| **3. Gosto da Falha e Amortecedores de Choque** | Quando ocorre seca ou vendaval, o aproveitamento de tombamentos `Tier 2`, reservas secas `<= 800 bp`/`<= 1 200 bp` e nascentes de esponja florestal `>= 8 000 bp` sustentam poços e oficinas serenamente. |
| **4. Alegria Cotidiana** | Caminhar em silêncio (`<= 650 cB`) sob copas úmidas com os netos para marcar os brotos do próximo inverno e trazer cogumelos comestíveis certificados para o caldo da noite. |

---

## 5. Lentes de Aplicação da Camada 6 Orientadas ao Cenário (`0..N`) e Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Eta impõem `motherTreeSanctuaryOverlapCount == 0` via `ERR_MOTHER_TREE_SANCTUARY_VETO`, mantêm `94%` (`9 400 bp`) dos fluxos em repouso silencioso `DORMANT`, retornam `HTTP 405` em escritas diretas `L1`–`L5`/`L7` e exigem Leituras Determinísticas.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura Determinística (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **GIS Agroflorestal & Santuário da Árvore-Mãe** (`agro:forestry`, `watershed`) | Impõe `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8 000 bp`), Read-Back de dormência `<= 278 150 mK`, `basalAreaNetGrowthMinBp >= 2 000 bp`, colheita `<= 7 000 bp`, coleta `<= 2 500 bp`, nidificação `<= 650 cB` e hidrogramas de Esponja Benigna. |
| **`Cidades` (`R3`–`R4`)** | **Lousa de Duplo Ensaio da Botica & Painel da Estufa Solar** (`pharma:assay`, `bpmn:review`) | Exige Read-Back com `2` assinaturas comprovando `amatoxin == 0 ng` e `< 100 ppb` de metais (incluindo ensaio livre `P4`); monitora equilíbrio de cura `<= 1 200 bp` estrutural e `<= 800 bp` acústico. |
| **`Terra` (`R5`–`R6`)** | **Lente de Teto de Exportação Florestal & Cráton** (`/api/l6/v1/horizons/corridor`) | Barra exportação de biomassa bruta/C/N/P sobre crátons `NBIOME-01`/`02`; permite estritamente madeira acústica `<= 800 bp`, resinas/taninos e concentrados botânicos ensaiados (`35 kj_per_t_km`). |
| **`Terra` (`R5`–`R6`)** | **Observatório Continental de Bombas Bióticas & Dossel** (`/api/l6/v1/horizons/planetary`) | Vigia margem `>= 8 000 bp` em `NBIOME-01` acima do penhasco de `7 500 bp` (`3 000 km` de rios voadores), compensa `Treaty_CID` voluntários de Bacia de Umidade (`r5R6ZeroTerritorialCoercionVerified == true`) e emite curvas fenológicas `R6`. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção e Fissão Graciosa Cerimonial

* **Personalidade Jurídica do Polígono-Santuário (`V_i(t) = 10 000 bp + R_i(t)`):** Mesmo em guildas florestais com `N_s > R_i(t) + 2`, nem voto de assembleia nem fome de curto prazo por madeira podem anular `ERR_MOTHER_TREE_SANCTUARY_VETO` (bloqueio rígido Nível 3) ou ultrapassar `2 500 bp` de coleta e `7 000 bp` de talhadia—cogovernados com Anciãos `Fi` ao longo de gerações.
* **Reciprocidade Não-Coercitiva de Umidade (`r5R6ZeroTerritorialCoercionVerified == true`):** Planícies a sotavento (`NBIOME-02`/`08`) nunca coagem guardiões florestais a barlavento (`NBIOME-01`); os Pactos `Treaty_CID` compartilham barcos médicos (`Qui`), metalurgia solar (`Teta`) e fabricação (`Alfa`) reciprocamente acima de `B_baseline`.
* **Fissão Cerimonial `Psi`:** Biorregiões que se separam dividem bacias `RPPN`/`UCEA` pelos divisores de água sem fragmentar corredores contínuos de Árvores-Mãe nem reter o estado da técnica aberto de sementes do `Cenário Iota`.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia / Municipal (*Cidades*) | Continental / Intergovernamental (*Terra*) | Salvaguardas Constitucionais (`Zero Corte Raso`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Importação pontual de mudas crioulas e micélio propagados imediatamente em viveiros do `Cenário Iota` (`D_agro -> 0`); venda residual de madeira acústica ou extratos + `PSA` (`Lei 14119/2021`) estritamente em `basalAreaNetGrowthMinBp >= 2 000 bp`, desligando em `Phi_t = 0`. | Certificação fitossanitária virtual na `VLAN 40` para madeira acústica `<= 800 bp` e tinturas botânicas ensaiadas no DES do `col-adversaryd` (`H-SBR-7`). | Zero exportação de toras brutas de crátons; germoplasma importado registrado imediatamente em anterioridade defensiva (`Iota`). |
| **2. Blindagem Puramente Defensiva** | **`RPPN` (`Lei 9985/2000`), Reserva Legal Sintrópica (`Código Florestal Lei 12651/2012`), Isenção `ITR` (`Lei 9393/1996`) & Troca de Sementes (`Lei 10711/2003`):** Reduz `ITR` em `70`–`100%` e blinda bosques contra loteamento especulativo. | Defesa genômica aberta contra patentes de biopirataria agroquímica (`SISGEN Lei 13123/2015` e `INPI Art. 11 Lei 9279/1996`) e isenção alfandegária para boticas vivas. | `motherTreeSanctuaryOverlapCount == 0`; verificação pública `amatoxin == 0 ng`; zeragem KMS em `< 100 ms` preservando florestas intocadas para sempre. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese de Duplo Domínio (`EtaSyntropicCoppiceAndKilnNode` + `EtaForestApothecaryAndMycologyNode`) & Descomissionamento em `6` Portões:** Inicializa máquinas `DORMANT` em `9 400 bp`, travas de Árvore-Mãe, sondas de dormência `<= 278 150 mK`, estufas solares, contadores de coleta `<= 2 500 bp`, bancadas de dupla assinatura e testes `P4` desde o Dia 0; evolui via controladores elétricos abertos de serraria/estufa e cultura de tecidos `Iota` (canários Oasis multidecadais de `10 000` ticks); e executa **Encerramento de Continuidade Ecológica em `6` Portões**: elevando todos os talhões ao status perpétuo de `RPPN`/`UCEA` (`0` corte raso), transferindo máquinas `DORMANT` de touças a guardiões `Eta`/`Fi` pareados, finalizando curas ativas (`<= 1 200 bp` / `<= 800 bp` -> `Ksi`/`Lambda`) e extratos ensaiados, arquivando micélios e registros de sementes em `Iota`, liquidando `BCC` a `0` (`Ípsilon` atualizado) e zerando chaves KMS em `< 100 ms`.
* **Acoplamento de Biomas Naturais:** Ancora Bombas Bióticas `NBIOME-01` (`>= 8 000 bp` alimentando `3 000 km` de rios voadores), protege coesão de taludes `NBIOME-10`, preserva matas antigas `NBIOME-07`/`09` (`840 000`/`410 000 mg C/m2/ano`), retém galhada sobre crátons `NBIOME-01`/`02` e mantém esponjas de talhadia `NBIOME-05`/`06` (`<= 650 cB`).
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alto Cultivo (`>= 7 000 bp`):* Eleva `eta_ecological_vitality_bp`, formando guardiões **`WATERSHED_HYDROLOGIST`** e **`TRAIT_BIOTIC_PUMP_VISIONARY`** (`active_reputation_bp <= 1 500 bp` após `Wisdom_Anchor`).
  * *Baixo Cultivo / Excesso de Corte (`< 4 000 bp`):* Quedas abaixo de `8 000 bp` de dossel ou vazão despertam guardiões de restauração hidrológica e direito de santuário.
* **Reconciliação de Duas Jornadas (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, eta_ecological_vitality_bp)`. Se o Rio Claro acionar `ERR_MOTHER_TREE_SANCTUARY_VETO` contra uma requisição externa de madeira (`SUSPENDED_LOCAL_FLOOR_GUARD`), *Terra* reexecuta deterministicamente de `towns_epoch_tick` redirecionando obras para tombamentos e estufas de talhadia `k >= 3`, grava uma **Revisão de Crônica em Papel de Trapo (`Cenário Iota`)** e faz florescer as **Âncoras de Memória do Rio Claro** (**marchetarias de madeira acústica de talhadia**) de sépia seco a grão melado.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Priori e Sinais Moduladores |
| :--- | :--- | :--- |
| **Pisos de Santuário, Dormência e Botica** | **Determinístico** | `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8 000 bp`, `0` sobreposição), corte em dormência `<= 278 150 mK`, talhadia `<= 7 000 bp` (`>= 2 000 bp` crescimento líquido), coleta `<= 2 500 bp`, estufas `<= 1 200 bp`/`<= 800 bp`, dupla assinatura `0 ng` amatoxina / `< 100 ppb` metais, `<= 650 cB`, Esponja Benigna (`<= 1 500 bp` úmida / `>= 8 000 bp` seca). |
| **Estresse Hídrico do Dossel de Cabeceira (`towns_headwater_canopy_drought_stress`)** | **Estocástico** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5 500` (`eta_ecological_vitality_bp`, esponjas Keyline), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 000`, `variance_envelope_bp = 1 100`. |
| **Invasão Virtual L7 de Madeira ou Servidão (`towns_l7_timber_or_easement_encroachment`)** | **Estocástico** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000` (`UCEA`/`RPPN`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 1 900`, `variance_envelope_bp = 1 000` + `col-adversaryd` DES. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Priori e Sinais Moduladores |
| :--- | :--- | :--- |
| **Bombas Bióticas, Retenção no Cráton e Pactos** | **Determinístico** | Dossel `NBIOME-01` `>= 8 000 bp` acima do penhasco de `7 500 bp` (`3 000 km` rios voadores), `Treaty_CID` não-coercitivo de Bacia de Umidade, trava radicular `NBIOME-10`, carga oceânica só de madeira acústica/botânicos (`35 kj_per_t_km`), `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Pressão de Savanização das Bombas Bióticas (`earth_biotic_pump_savannization_pressure`)** | **Estocástico** | `base_hazard_rate_bp = 3 000`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6 000` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4 000` (`upstream_baseflow_health_bp`), `max_nudge_delta_bp = 2 800`, `variance_envelope_bp = 1 600`, regime padrão `NEUTRAL_BUREAUCRACY`. |
| **Ruptura Logística do Dossel (`earth_canopy_logistics_disruption`)** | **Estocástico** | `base_hazard_rate_bp = 1 800`, `irreducible_floor_bp = 100`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`stage3_corridor_ratio_bp`), `max_nudge_delta_bp = 1 600`, `variance_envelope_bp = 950`. |

### C. Portões de Aceitação e Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero floats IEEE-754; replay `SplitMix64` idêntico bit a bit em `40 anos` (*Cidades*) e `300 anos` (*Terra*).
* **`HG2`:** Zero identidades de *raizeiros* `P4` deixam `R0`; anterioridade defensiva de cultivares permanece abertamente sem exclusividade.
* **`HG3`:** Piso inalterável `ERR_MOTHER_TREE_SANCTUARY_VETO`, `r5R6ZeroTerritorialCoercionVerified == true`, `Treaty_CID` não-coercitivos de Bacia de Umidade, sucessores não hereditários `<= 1 500 bp`.
* **`HG4`:** Sinais positivos de `bioregion_f_eco_bp`, `watershed_hydrology_health_bp` e cobertura `RPPN`/`UCEA` reduzem risco de seca e savanização acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Recarga Benigna em Esponja (`<= 1 500 bp` úmida / `>= 8 000 bp` seca), dossel `NBIOME-01` `>= 8 000 bp`, `0 ng` amatoxina / `< 100 ppb` metais, retenção de galhada cratônica e **Teste da Mesa da Cozinha** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); portão físico de dormência `<= 278 150 mK`; zero ingestão ao vivo da L7 (`H-SBR-7`).
