# Macrocenário Gama: A Cozinha Comunitária, Agroecologia Keyline & Nutrição Transbioma (`SCN-GAMMA-KITCHEN`)

* **Identificador Canônico do Cenário:** `SCN-GAMMA-KITCHEN` (Correspondência 1-para-1 com [docs/scenarios/gamma_kitchen/bra/README.md](../../../scenarios/gamma_kitchen/bra/README.md))
* **Onda Horizontal:** `Onda B` (Metabolismo Físico: Nutrição, Fabricação & Corredores)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora Hidrográfica de Referência:** `Bacia do Alto Tietê & Rio Claro (SP)` (`~12 000 km2`, `7` cidades/núcleos `BIOME-01`..`06`, núcleo `NBIOME-06` + cabeceiras vulcânicas/serranas `NBIOME-10` + terras secas de transição `NBIOME-03`/`05` -> estuário `NBIOME-12` Baixada Santista / Vale do Ribeira)
* **Biomas Naturais Planetários Primários:** `NBIOME-01`, `02`, `03`, `05`, `06`, `08`, `10`, `12` (protegendo lateritas cratônicas intemperizadas de `NBIOME-01`/`02` e aquitardos argilosos pleistocênicos de `NBIOME-04`/`08` enquanto regenera plataformas costeiras de `NBIOME-12`)
* **Vínculo ao Conselho:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contraparte Local Oasis (`pt-BR`):** [docs/scenarios/gamma_kitchen/bra/README.md](../../../scenarios/gamma_kitchen/bra/README.md)
* **Registro de Decisões Arquiteturais:** [CHANGELOG.md](../CHANGELOG.md)
* **Edição Canônica em Inglês (`EN-US`):** [../README.md](../README.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades do Alto Tietê / Rio Claro (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Gama fundamenta a alimentação diária como um **direito biológico incondicional (`B_baseline = 10 000 bp`, `domesticCareTokenMinting == 0`)**, fechando ciclos de nutrientes, solo e culinária desde canteiros de batata e mandioca no quintal até o lastro oceânico de especiarias e azeite:

* **Fundação Oasis (`R0`–`R2`):** Acoplamento estequiométrico entre **Domínio A (`GammaHearthNode`)** e **Domínio B (`GammaCultivationNode`)** dentro de *O Quintal / Sítio Doméstico* (*The Homestead*, `Zona 0`–`5`, piso silvestre intocado `>= 2 000 bp` em `Zona 5`, sem exigir GIS rígido); autopropagação vegetativa de batata e tubérculos (`tuberMultiplicationYieldRatioBp >= 80 000`, reserva-semente de adega de `1 250 bp`); micro-bandos sem competição trófica (`humanEdibleGrainFedMg == 0`, galinhas sem galo `<= 520 cB`, galinheiros móveis `Egg-Mobiles` com rotação **quebra-helmintos `>= 30 d`**, `0 mg` de vermífugos ou antibióticos sintéticos); Caldo de Ervilha/Feijão + **Pão Francês Crocante de Miolo Macio (`CrispyFluffyFrenchBreadRecipeV50`)** (*poolish* doce `5 200`–`6 000 mpH`, alvéolos `>= 4 500 mm3/g`, casca `<= 1 200 um`), Massa Fresca/Seca (`<= 1 250 bp` de umidade, `180 d`) e Pizza de Forno (`573 150`–`693 150 mK`, chapa de aço `6 000 um`); divisão `8 500 bp` básicos / `1 500 bp` *montage* festiva + cubas `Gastronorm GN 1/1` isoladas para celíacos (`mask: 0`) e travas anafiláticas `BBS+` em marmitas térmicas NFC (`0` vazamentos médicos de `R0`); pasteurização Bigelow `F_0` (`>= 347 150 mK` / `120 000 ms`, autoclave `>= 394 150 mK`, fermentos `<= 4 600 mpH`); e **Abastecimento Upstream em 4 Anéis** (grãos inteiros `<= 1 300 bp` de umidade, validade ambiente `3`–`5 anos`, moinhos de pedra frios `<= 313 150 mK`).
* **Horizons: Cidades (`Bacia do Alto Tietê & Rio Claro` `R3`–`R4`):** Fundos `TTC`/`ZEIS` travam uma rígida **isócrona caminhável de cozinha `<= 200 m`** sem barreiras (rampas `<= 400 bp`, `1` cozinha/padaria de esquina térrea a cada `150`–`300` moradores, garagens `BIOME-03` convertidas a cada `180`–`200 m` com adegas de `90 d`) ligadas a **Silos de Grãos Anel 3 & Moinhos de Pedra Frios em ramais `BIOME-05`/`02`**, situados fora de meandros de `100 anos` (`>= 100 m` de recuo no canal principal). Esponjas *keyline* em curva de nível (`>= 50 g/kg` de húmus, `160 000 L/ha` retidos por `100 bp` de carbono) seguram o nitrato fluvial em `< 5 mg/L` enquanto barcaças solares da aurora (`110 kj_per_t_km`, `<= 550 cB`) e trens elétricos (`160 kj_per_t_km`) operam laços de marmitas retornáveis de `<= 150 km` (`singleUsePackagingMassMg == 0` + retorno de composto do `Cenário Mi`).
* **Horizons: Terra (`R5`–`R6` Continental & Planetário, `300 anos`, `3`–`8` Gerações):** Pactos tripartites de grãos de seca (`Treaty_CID`) conectam planícies úmidas (`NBIOME-06`/`08`) a terras secas de sombra de chuva (`NBIOME-03`/`05`) usando grãos inteiros não moídos `<= 1 300 bp` de umidade (`<= 150 bp` de perda em travessia equatorial) sob rígidos **Tetos de Exportação de Lateritas Cratônicas (`NBIOME-01`/`02`)**, **Limites de Aquitardos Argilosos Pleistocênicos (`NBIOME-04`/`08`)**, fechamento de fósforo sem mineração `< 50 bp/década` e o inegociável **Piso Constitucional de Lastro Culinário Low-CG de `500 bp`** (`25 t/ano` de especiarias/cacau + `100 t/ano` de potes cerâmicos de azeite por `50 000` habitantes), abastecendo despensas de `180 d` e recuperando estuários `NBIOME-12`.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["Cozinha & Quintal Duplo Domínio (Piso 10 000 bp, 0 Token Cuidado)"]
        O2["Bigelow F_0, Trava Alérgenos BBS+ & Bandos Quebra-Helmintos >= 30 d"]
    end
    subgraph Towns["Horizons: Cidades — Alto Tietê / Rio Claro (R3-R4)"]
        T1["Cozinhas Caminháveis <= 200 m & Moinhos Frios em Ramal Anel 3"]
        T2["Esponjas Keyline (< 5 mg/L Nitrato) & Barcaças Aurora <= 150 km"]
    end
    subgraph Earth["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["Tetos Cratônicos, Limites Aquitardos & P Zero-Mina < 50 bp/dec"]
        E2["Lastro Culinário 500 bp & Trocas de Grão Seco <= 1 300 bp"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (0 kg Export. Seca) & Estuários"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Colheitas GN 1/1 & Retorno Biocarvão/Estruvita Mi"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Treaty_CID Sem Coerção + Moinhos <= 313 150 mK"| E2
    E2 -->|"Despensas 180 d & Amortecedor Calmaria 45 d"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` do `col-adversaryd` em DES sob `H-SBR-7`; nenhuma bolsa de commodities, rede de supermercados ou base de seguradora de saúde jamais se conecta.)*

### A. Modos de Falha na Bacia & Biorregião (`Horizons: Cidades`)
* **Falha com a Sociedade:** Cadeias fósseis de supermercados de `2 000 km` deixam cidades a `72 h` de prateleiras vazias quando quedas de barreira ou greves cortam rodovias; isolam mães solo e idosos na sobrecarga noturna de fogão; trocam pão fresco por pães ultraprocessados; e expõem vizinhos celíacos ou anafiláticos (`mask != 0`) a contaminação cruzada opaca em refeitórios comerciais.
* **Falha com a Ecologia & a Litosfera:** A agricultura de arado contínuo sangra `20 000 kg/ha/ano` de solo fértil do vale e `40 mg/L` de nitratos de fertilizantes para poços artesianos e lagoas sufocadas (`NBIOME-12`), enquanto confinamentos dependentes de ração de grãos concentram chorume sobre cascalhos aluviais permeáveis e condutos cársticos.

### B. Modos de Falha Continental & Planetária (`Horizons: Terra`)
* **Falha com a Sociedade:** Monoculturas de exportação drenam grãos de bacias em estiagem para portos distantes que pagam mais, convertendo secas meteorológicas em fomes especulativas enquanto levam à falência moinhos regionais e navegadores costeiros de especiarias.
* **Falha com a Ecologia & a Litosfera:** Embarcar grãos sem retorno mineral e soja de confinamento a partir de escudos tropicais antigos (`NBIOME-01`/`02`) arranca milênios de fósforo acumulado em poucas décadas, sobrexplora aquitardos argilosos pleistocênicos (`NBIOME-04`/`08`) até a subsidência irreversível do terreno e expande zonas marinhas hipóxicas na foz de cada grande rio (`NBIOME-12`).

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Bacias Alimentares Keyline, *The Homestead* & Silvopastoril Zero-Grão (`Cidades`)
* **Esponjas Keyline & Escoamento Nitrato-Zero:** Trocar o arado por subsolagem em curvas de nível *keyline*, aléias de grãos com cobertura viva e retorno de biocarvão/estruvita do `Mi` eleva o húmus fúngico para `>= 50 g/kg` (`160 000 L/ha` a mais de retenção hídrica por `100 bp` de carbono orgânico), derrubando o nitrato fluvial da bacia estritamente para `< 5 mg/L` (ante `40 mg/L`).
* **Permacultura `Zona 0`–`5` & Ciclo da Batata (`VegetativePotatoAndTuberGuildIntent`):** *O Quintal / Homestead* posiciona ervas e PANCs diárias (`WheeledYearRoundHerbPlanterBlueprintV50`) em `Zona 0`/`1`, batatas em cobertura morta sem revolvimento (`tuberMultiplicationYieldRatioBp >= 80 000`, reserva-semente escura e fresca de `90 d` de `1 250 bp`, `0` lux contra solanina) + ervilhas/confrei/tagetes em `Zona 2`, grãos de guarda de sequeiro em `Zona 3`, agroflorestas sintrópicas (juçara, mandioca, feijão-guandu, cambuci) em `Zona 4` e **`>= 2 000 bp` de santuário nativo intocado de polinizadores em `Zona 5`** na divisa.
* **Silvopastoril Quebra-Helmintos (`humanEdibleGrainFedMg == 0`):** `Egg-Mobiles` móveis em `3` estágios (`MobileChickenTractorAndEggMobileBlueprintV50`, sem galo `<= 520 cB`) seguem `3 d` após a colheita de tubérculos alimentando-se de larvas `BSFL` de restos de cozinha (`0 mg` de grão humano) e giram sob pomares sombreados em ciclos obrigatórios de **descanso quebra-helmintos `>= 30 d`**, eliminando vermífugos e antibióticos sintéticos.

### 3.2. Cozinhas de Esquina Caminháveis, Silos Anel 3 & Raio *Milk-Run* (`Cidades`)
* **Isócrona Caminhável de Cozinha (`TTC`/`ZEIS`):** Nas `7` cidades da Bacia do Alto Tietê / Rio Claro (`BIOME-01`..`06`), toda moradia fica a **`<= 200 m` de caminhada sem barreiras** (rampas `<= 400 bp`, zero travessias arteriais) de uma padaria/cozinha comunitária `Gama` (`1` cozinha por `150`–`300` moradores), erguida convertendo garagens de esquina `BIOME-03` a cada `180`–`200 m` com fornos de chapa de aço de `6 000 um` (`573 150`–`693 150 mK`) e adegas semienterradas de `90 d`.
* **Silos em Ramal Ferroviário Anel 3 & Barcaças da Aurora:** Silos de grãos inteiros do Anel 3 (`<= 1 300 bp` umidade, guarda de `3`–`5 anos`) e moinhos de pedra frios (`<= 313 150 mK` na saída das mós, `150`–`200 bp` de farelo desviado direto para cogumelos/`BSFL`) ancoram-se em ramais ferroviários `BIOME-05`/`02` fora de várzeas de `100 anos` (`>= 100 m` de recuo). Hortaliças frescas e marmitas quentes/frias `Gastronorm GN 1/1` ficam estritamente dentro de **`<= 150 km`** da colheita em barcaças solares da aurora (`110 kj_per_t_km`, `<= 550 cB` / `<= 450 cB` na nidificação) e trens elétricos (`160 kj_per_t_km`), com `singleUsePackagingMassMg == 0` e frete reverso de composto para o `Mi`.

### 3.3. Estequiometria Litosférica, Tetos Cratônicos & Conservação de Aquitardos (`Terra`)
* **Mineralogia de Rocha-Mãe & Tetos de Exportação Cratônica (`NBIOME-01`/`02` vs. `NBIOME-10`/`08`):** Arcos vulcânicos jovens (`NBIOME-10`) e planícies de loess glacial (`NBIOME-08`) regeneram andossolos e molissolos ricos em minerais, enquanto escudos cratônicos antigos (`NBIOME-01`, `02`) repousam sobre lateritas hiperintemperizadas pobres em apatita. `F_eco` trava rigidamente as exportações de alimentos de escudos cratônicos a óleos vegetais, castanhas-do-brasil e caju, resinas e cacau densos em carbono-hidrogênio-oxigênio, retendo cinzas minerais e tortas de sementes dentro da bacia.
* **Pedogênese & Fechamento de Fósforo Zero-Mina (`< 50 bp/década`):** A formação natural de solo (`5`–`20 mm/século`) não suporta erosão industrial (`500`–`2 000 mm/século`). A governança da `Terra` fecha P em bacias `< 150 km` via `>= 9 000 bp` de recuperação `UDDT`/estruvita do `Mi` somada à **remineralização sem novas minas** — pó de basalto residual de pedreiras de brita (`Ksi`/`Beta`) e grânulos de estruvita estuarina `NBIOME-12` (`>= 2 000 bp` de P elementar) cobrindo perdas residuais `< 1 000 bp` sem abrir minas a céu aberto de fosfato.
* **Proteção Permanente de Aquitardos Argilosos (`NBIOME-04`/`08`):** Aquitardos argilosos pleistocênicos superbombeados sofrem colapso irreversível de poros (`10`–`150 mm/ano` de subsidência). A irrigação agrícola trava estritamente na recarga freática renovável (`mm/ano`), respaldada por barraginhas de areia subterrâneas de `365 d`.

### 3.4. Policultivos Históricos, Grãos de Seca & Lastro Culinário Constitucional de `500 bp` (`Terra`)
* **Desenho Evolutivo à Prova de Fome:** Monoculturas clonadas industriais colapsam de modo violento (a quebra de `5 anos` da batata *Lumper* na Irlanda em `NBIOME-06`, a exaustão dos latifúndios romanos de trigo em `NBIOME-05`, estuários hipóxicos atuais), enquanto policultivos perduram milênios (guildas mesoamericanas *milpa* de `3 000 anos` de milho-feijão-abóbora, mosaicos andinos de `3 000` cultivares de tubérculos em `NBIOME-10` e *terra preta* amazônica de `200 cm` fértil após `2 000 anos`).
* **Grãos Integrais + Piso Constitucional de Lastro Culinário Low-CG de `500 bp` (`R4`):** Colheitas interbacias de solidariedade viajam somente como grãos inteiros não moídos (`<= 1 300 bp` de umidade, estabilidade de `3`–`5 anos`, `<= 150 bp` de perda na travessia equatorial `NBIOME-01`) moídos localmente em pedras frias `<= 313 150 mK`, enquanto salinas regionais (`NBIOME-03`/`05`/`12`) seguem por barcaça/ferrovia. Toda travessia oceânica `Treaty_CID` em catamarã reserva **`500 bp` de lastro de baixo centro de gravidade** para potes cerâmicos de azeite (`~100 t/ano`) e tambores selados de especiarias/cacau (`~25 t/ano` por `50 000` moradores, `<= 1 000 bp` de umidade, `0 kJ` de refrigeração, `365`–`730 d` de vida), estabilizando os bicascos abaixo das estruturas `Estágio 1A` e mantendo despensas de `180 d` protegidas contra `45 d` de calmarias.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas (`T1`–`T5`) e o Teste da Mesa da Cozinha

* **Calibração dos Três Domínios (`Horizons: Cidades` & `Horizons: Terra`):**
  * **O Santuário:** Nutrição incondicional (`B_baseline = 10 000 bp`, `domesticCareTokenMinting == 0`), caldo de ervilha/feijão com pão francês crocante de miolo macio (`5 200`–`6 000 mpH`, `>= 4 500 mm3/g`, `<= 1 200 um`), cubas isoladas `mask: 0` para celíacos, travas anafiláticas NFC `BBS+` (`0` vazamento PII) e rodízio `<= 900 min/sem`.
  * **O Alicerce:** Cozinhas caminháveis `<= 200 m` (rampas `<= 400 bp`), silos Anel 3 `<= 1 300 bp` + moinhos frios `<= 313 150 mK`, travas térmicas/pH Bigelow `F_0` em hardware (`>= 347 150 mK`, `<= 4 600 mpH`), `Egg-Mobiles >= 30 d` quebra-helmintos, rotas fluviais a `110 kj_per_t_km`, lastro pelágico de `500 bp` e fechamento de P sem mineração.
  * **A Alma:** `8 500 bp` de comida cotidiana confiável ao lado de `1 500 bp` de festins *montage* (massa artesanal, pizza de forno, tortas de pomar nativo), convertendo a ansiedade diária da fome em mesas conviviais que unem agricultores, padeiros e viajantes.
* **Esquema Topológico de Cinco Pistas (`Modal 3`, Zero GIS):** Exibe `(a)` lacunas na caminhada `< 200 m` até cozinhas, `(b)` dias restantes em adegas de `90 d`–`180 d` e silos Anel 3, `(c)` linhas de frescor `< 150 km` em barcaça da aurora e ramal ferroviário, `(d)` cadência do lastro marítimo de `500 bp` de especiarias/azeite (amortecedor `<= 45 d`) e `(e)` localização do Avatar na bacia e custo `d` de viagem.

### 4.1. Arco de Construção Multi-Anual em Três Batidas (`2`–`5 anos`, Cozinhas & Moinhos Anel 3 do Alto Tietê / Rio Claro)
| Batida da Crônica | Janela Típica | Fricção Humana / Camada 7 Virtual & Resolução | Efeito na Vinheta & Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Fricção L7 de Alvará Sanitário & Zoneamento de Silo** | `1`–`6 meses` | `col-adversaryd` `VLAN 40` aciona posturas comerciais de restaurante e zoneamento contra um silo Anel 3 em ramal `BIOME-05` e uma cozinha de esquina; carapaça da `Lei 14628/2023` (*Cozinhas Solidárias*) / `RDC 49/2013` + auditoria SHACL `<= 200 m` ratificam a obra. | Abre a primeira padaria de esquina de pão francês (`T1` -> `T2`). |
| **Batida 2 — Poeira de Farinha & Receio de Contaminação Celíaca** | `1`–`2 anos` | Vizinhos questionam poeira do moinho de pedra perto de casas e contato cruzado de glúten; cozinheiras isolam baias `GN 1/1` `mask: 0` para celíacos, selam mós em coifas `Alfa` de `6` módulos e implantam `Egg-Mobiles <= 30 d`. | Desloca a vinheta para cozinhas de moinho limpas `T2`–`T3`. |
| **Batida 3 — Soberania de `180 d` & Deslize Calmo** | `2`–`5 anos` | Silos Anel 3 (`<= 1 300 bp`), esponjas *keyline* (`>= 50 g/kg`) e marmitas em barcaça da aurora eliminam o pânico de falta de comida em `72 h` nas `7` cidades, deixando as refeições sazonais fluírem. | Acelera a linha do tempo para mesas de colheita `T4`–`T5`. |

### 4.2. Progressão das Vinhetas Vivas de Lugar em Cinco Camadas (`T1`–`T5`)
| Camada | Transformação Visual da Cena (`Camada 7 Legada em Declínio` -> `Coletivo Florescente`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | *Drive-thrus* fluorescentes de ultraprocessados, pão branqueado embrulhado em plástico sobre prateleiras metálicas, nuvens de poeira de monoculturas erodidas e valas esverdeadas por algas (`40 mg/L` de nitrato). |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura no canteiro-semente: garagens de esquina `BIOME-03` exalando vapor morno de fermentação natural a cada `180 m`, canteiros de batata e mandioca sob palhada junto aos degraus e armários de aço escovado com NFC para marmitas. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: moinhos de granito `<= 313 150 mK` zumbindo suaves junto a ramais ferroviários, barcaças solares da aurora descarregando caixas de couve e taioba lavadas (`< 150 km`) e `Egg-Mobiles` deslizando sob castanheiras e ingazeiros. |
| **`T4` (`D_t 501`–`3 500`)** | Bacia alimentar coerente: córregos límpidos `< 5 mg/L` de nitrato correndo ao lado de cinturões silvestres `Zona 5`, adegas abastecidas para `90 d`–`180 d` e sacas de especiarias de catamarãs atracando em cais de madeira. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo Florescente: longas mesas vespertinas diante de padarias de taipa e pedra quebrando pães franceses estaladiços no caldo de ervilha com ervas enquanto **Âncoras-Relíquia do pote cerâmico de azeite e vidro de fermento natural (*levain*)** brilham junto a lagoas limpas. |

### 4.3. Teste Obrigatório da Mesa da Cozinha do Cidadão
| Critério | Resposta Concreta no Cotidiano (`Padrão A Cozinheira` — `SCN-GAMMA-KITCHEN`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` `Cidades` / `100 anos` `Terra`)** | Numa caminhada `<= 200 m` no Alto Tietê / Rio Claro (`<= 400 bp` rampa), a janta cheira a caldo de ervilha e feijão temperado com tomilho, acompanhado de pão francês crocante de miolo macio (`5 200`–`6 000 mpH`, `>= 4 500 mm3/g`, `<= 1 200 um`) e massa em matriz de bronze (`<= 1 250 bp` umidade), moídos a frio (`<= 313 150 mK`) a partir de grãos inteiros do Anel 3 (`<= 1 300 bp`, guarda de `3`–`5 anos`). Tocar um armário silencioso NFC `BBS+` protege celíacos (`mask: 0`) e anafiláticos com `0` exposição de dados e `domesticCareTokenMinting == 0`. Em `100 anos` na `Terra`, o lastro pelágico de `500 bp` entrega cardamomo, cacau e azeite prensado a frio sem refrigeração para temperar cozidos de inverno. |
| **2. Teto de Trabalho & Dignidade (`<= 15 h/sem`)** | Cozinhas comunitárias em lote, termostatos automáticos `Bigelow` e rodízio de louça e entregas *milk-run* liberam domicílios solitários da lida diária, mantendo a cozinha em `<= 900 min/sem` (`15 h/sem`). |
| **3. Sabor na Falha & Amortecedores de Choque** | Se uma estiagem regional de `2 anos` ou queda de barreira atingir a bacia, silos de grãos de `90 d`–`180 d`, batatas e raízes em adega (`1 250 bp` semente travada), `Egg-Mobiles >= 30 d` e `SUSPENDED_LOCAL_FLOOR_GUARD` (`0 kg` de exportação forçada) sustentam pão e caldo quente — zero racionamento súbito ou comida aguada. |
| **4. Alegria Diária** | Cortar salsinha e cebolinha frescas direto da **Floreira com Rodas** para dentro do caldo fumegante, ouvir a casca do pão francês estalar esfriando e abrir um pote cerâmico de azeite vindo do oceano no meio do inverno com os vizinhos. |

---

## 5. Lentes de Aplicação da Camada 6 Guiadas pelo Cenário (`0..N`) & Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Gama operam localmente ou via `col-commonsd` + `col-gatewayd` sobre estado `0x01`/`0x02`, exigindo `HTTP 405` em escritas diretas `L1`–`L5`/`L7` e Leitura Determinística de Retorno sem transmissão de PII alimentar.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura de Retorno (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | ***A Despensa* & Lousa de Alérgenos Zero-Knowledge** (`r0:local_only`, `tiffin:dispense`) | Calcula TTLs de Arrhenius localmente; emite `AnonymousAppetiteLeaseV50` anônima de `12 h` (`0` vigilância de agenda); prova disjunção de alérgenos `BBS+` (`mask == 0` -> bloqueio anafilático físico). |
| **`Cidades` (`R3`–`R4`)** | **A Padaria / Cozinha & Livro de Grãos/Moinho Anel 3** (`hearth:steward`) | Localiza medidas paulistanas (`xícara 240 mL`, `colher 15 mL`, `%`, `°C`) em `bp`/`mK`/`mg`; divide `8 500 bp` básicos / `1 500 bp` *montage*; impõe Bigelow `F_0` (`>= 347 150 mK`/`120 000 ms`, autoclave `>= 394 150 mK`, `<= 4 600 mpH`), grãos `<= 1 300 bp` e moinho `<= 313 150 mK`. |
| **`Cidades` (`R3`–`R4`)** | **Mesa da Cozinha, *The Homestead* & Lente Keyline** (`/api/l6/v1/horizons/{watershed,corridor}`) | Rejeita no pré-voo planos que violem caminhada `<= 200 m` / rampas `<= 400 bp`, piso `>= 2 000 bp` de `Zona 5`, `humanEdibleGrainFedMg == 0`, descanso `>= 30 d` quebra-helmintos, raio `<= 150 km` ou várzea `100 anos`/nitrato `< 5 mg/L`. |
| **`Terra` (`R5`–`R6`)** | **Lente Paleobioma, Aquitardo & Estequiometria Cratônica** (`/api/l6/v1/horizons/planetary`) | Impõe Tetos de Exportação Cratônica `NBIOME-01`/`02`, limites de aquitardo pleistocênico `NBIOME-04`/`08`, fechamento de P zero-mina `>= 9 000 bp` / `< 50 bp/dec` e `SUSPENDED_LOCAL_FLOOR_GUARD` em estiagens. |
| **`Terra` (`R5`–`R6`)** | **Despensa Intermodal, Lastro Culinário & Cultivares** (`/api/l6/v1/horizons/diplomacy`) | Trava `500 bp` de lastro pelágico de especiarias/azeite (`365`–`730 d`), valida perda `<= 150 bp` em grão integral no mar, compensa trocas de seca `k >= 3` (`Treaty_CID`) e lê fluxos unidirecionais `R6` de cultivares e curvas Bigelow. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção & Fissão Graciosa Cerimonial

* **Padaria em Duplo Circuito & Apetite Soberano (`V_i(t) = 10 000 bp + R_i(t)`):** O voto de governança cobre os guardiões ativos de cozinha e cultivo (`N_s`, evitando captura por padeiro único via `B = 10 000 bp`), enquanto os `N_p` comensais moldam o equilíbrio `8 500 bp` base / `1 500 bp` *montage* organicamente por vetores não vinculáveis `AnonymousAppetiteLeaseV50` e células de carga nas prateleiras (`domesticCareTokenMinting == 0`).
* **Prioridade da Despensa Local (`SUSPENDED_LOCAL_FLOOR_GUARD`):** Nem conselhos biorregionais `R4` nem pactos continentais `Treaty_CID` `R5` podem retirar um único quilograma de grão, óleo ou leguminosas quando uma bacia cai abaixo de `F_eco + B_baseline` ou do piso emergencial de adega `90 d`–`180 d` — acionando *failover* determinístico `k >= 3` a partir de regiões irmãs com excedente.
* **Fissão Cerimonial `Psi` & Não-Coerção (`r5R6ZeroTerritorialCoercionVerified == true`):** Silos Anel 3 compartilhados, bancos abertos de *sementes crioulas* e esquemas dietéticos `BBS+` permanecem portáteis e não bloqueáveis através de qualquer partilha pacífica do `Cenário Psi`.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia Hidrográfica / Municipal (`Cidades`) | Continental / Intergovernamental (`Terra`) | Salvaguardas Constitucionais (`Zero Dados Vivos L7`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Compra coletiva atacadista Anel 4 de sal marinho e grãos iniciais via `l6_l7.sock` (`legacyFoodImportShareBp` rastreado em `D_t`); fornecimento ao `PNAE`/`PAA` (`Lei 11947/2009`), `Ligue os Pontos` (Parelheiros/Zona Leste) e artesanato alimentar estritamente acima de `F_eco + B_baseline`, desligando em `Phi_t = 0`. | Desembaraço aduaneiro virtual portuário para potes de `500 bp` de especiarias/azeite e socorro em grãos na seca dentro da `VLAN 40` do `col-adversaryd` DES (`H-SBR-7`). | `domesticCareTokenMinting == 0`; `singleUsePackagingMassMg == 0`; compras coletivas limpas (`0` PII alimentar ou médico de domicílios cruzando `l6_l7.sock`). |
| **2. Blindagem Puramente Defensiva** | **Programa Cozinha Solidária (`Lei 14628/2023`), `RDC ANVISA 49/2013` / `COVISA-SP`, `Lei de Sementes 10711/2003` & `CF/88 Art. 5º XVII–XXI`:** Protege partilha não comercial de marmitas, padarias de esquina e trocas de sementes crioulas contra assédio de alvará mercantil ou proibições condominiais. | Soberania de sementes em domínio público imune a patentes e impenhorabilidade das reservas comunitárias de grãos de `180 d` em crises comerciais. | Privacidade clínica incondicional em `BBS+`; zeroização KMS em `< 100 ms` no encerramento do nó sem destruir bancos vivos de sementes. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese em Duplo Domínio & Descomissionamento em `6` Portões (`GammaCultivationNode` + `GammaHearthNode`):** Inicializa fogões e cisternas `Estágio I` envolvidos em sondas PT100, pH e VWC da Camada 2 (`<= 550 cB` / `<= 680 cB` na baía de forno, reserva de partida a frio `<= 150 d`), evolui via fornos PID RISC-V abertos `Estágio II` até cozinhas de indução `Estágio III` e executa o **Descomissionamento em `6` Portões**: colher safras em pé de forma limpa, salvaguardar *sementes crioulas* + fermentos vivos *poolish*/*levain*, realocar `Egg-Mobiles` com cuidado (`Cenário Eta`), selar canteiros sob adubação verde fixadora de nitrogênio (zero solo exposto), encerrar contas GPO Anel 4 (`0` vazamentos PII) e zeroizar chaves KMS em `< 100 ms` — enquanto `PlanetaryLighthouseBroadcastIntent` difunde genomas abertos de cultivares, curvas Bigelow `F_0` e `@context` de alérgenos `BBS+` por diodos ópticos unidirecionais `R6` (`lighthouseOutboundOpticalDiodeWriteProtected == true`).
* **Acoplamento aos Biomas Naturais:** Ancora guarda fria de grãos e policultivos em `NBIOME-06`/`08`/`05`, moagem em pedra `<= 313 150 mK` e policultivos em terraços de `NBIOME-10`, restringe exportações cratônicas `NBIOME-01`/`02` a lipídios/castanhas/cacau ricos em C-H-O, protege aquitardos argilosos `NBIOME-04`/`08` e zera escoamento hipóxico em `NBIOME-12` (`< 5 mg/L`).
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alta Cultivação (`>= 7 000 bp`):* Forma sucessores `WATERSHED_HYDROLOGIST` e **`TRAIT_BIOTIC_PUMP_VISIONARY`** (`active_reputation_bp <= 1 500 bp` pós-`Wisdom_Anchor`) unindo agroecologia e abundância culinária.
  * *Baixa Cultivação / Negligência (`< 4 000 bp`):* Florações de nitrato ou despensas vazias na estiagem elevam estocasticamente sucessores voltados à reforma agrária agroecológica e regeneração de solos.
* **Duas Jornadas & Reconciliação (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, watershed_f_eco_bp)`. Se o Alto Tietê / Rio Claro enfrentar estiagem severa (`< 90 d` de folga na despensa), a `Terra` reexecuta deterministicamente a partir de `towns_epoch_tick` (`SUSPENDED_LOCAL_FLOOR_GUARD` travando exportações e mobilizando `k >= 3` trocas de grãos de seca), registra uma **Revisão da Crônica em Papel de Trapo `Iota`** e faz desabrochar **Âncoras-Relíquia do Alto Tietê / Rio Claro** (potes cerâmicos de azeite e vidros de fermento natural) do sépia apagado para tons vivos de terracota.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Caminhabilidade, Segurança & Silvopastoril** | **Determinístico** | `B_baseline = 10 000 bp`, `domesticCareTokenMinting == 0`, cozinha `<= 200 m` (rampa `<= 400 bp`), Bigelow `F_0 >= 347 150 mK`/`120 000 ms`, `<= 4 600 mpH`, `humanEdibleGrainFedMg == 0`, quebra-helmintos `>= 30 d`, nitrato `< 5 mg/L`, raio fresco `<= 150 km`. |
| **Seca ou Praga na Bacia (`towns_watershed_drought_or_blight`)** | **Estocástico** | `base_hazard_rate_bp = 2600`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5500` (`bioregion_f_eco_bp`, carbono keyline), `peer_weight_bp = 4500`, `max_nudge_delta_bp = 2300`, `variance_envelope_bp = 1200`. |
| **Deterioração em Silo Anel 3 ou Falha de Moinho (`towns_ring3_grain_spoilage_or_mill_fault`)** | **Estocástico** | `base_hazard_rate_bp = 1800`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6000` (`stage3_fleet_ratio_bp`, disciplina `<= 1 300 bp`), `peer_weight_bp = 4000`, `max_nudge_delta_bp = 1600`, `variance_envelope_bp = 900`. |
| **Choque L7 Anel 4 de Sal ou Abastecimento (`towns_l7_ring4_salt_or_supply_shock`)** | **Estocástico** | `base_hazard_rate_bp = 2100`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5000`, `peer_weight_bp = 5000`, `max_nudge_delta_bp = 1900`, `variance_envelope_bp = 1000` + `col-adversaryd` DES. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Prior & Sinais de Ajuste (*Nudging*) |
| :--- | :--- | :--- |
| **Cráton, Aquitardo & Lastro Culinário `500 bp`** | **Determinístico** | Exportações C-H-O apenas em `NBIOME-01`/`02`, tetos freáticos `NBIOME-04`/`08`, perda de P `< 50 bp/década`, grãos inteiros `<= 1 300 bp` (`<= 150 bp` perda equatorial), lastro pelágico de especiarias/azeite `500 bp` (`25` + `100 t/ano` por `50 000` hab.), `SUSPENDED_LOCAL_FLOOR_GUARD`. |
| **Tensão Continental de Grãos na Seca (`earth_continental_drought_grain_strain`)** | **Estocástico** | `base_hazard_rate_bp = 2900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6000` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4000`, `max_nudge_delta_bp = 2700`, `variance_envelope_bp = 1500`, padrão `REGULATORY_FRICTION` (`+800 bp`). |
| **Deterioração ou Ruptura Intermodal de Grãos (`earth_intermodal_grain_spoilage_or_rupture`)** | **Estocástico** | `base_hazard_rate_bp = 2100`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5500` (`stage3_corridor_ratio_bp`), `peer_weight_bp = 4500`, `max_nudge_delta_bp = 1900`, `variance_envelope_bp = 1200`. |

### C. Portões de Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero ponto flutuante IEEE-754; repetição determinística `SplitMix64` bit a bit idêntica em `40 anos` (`Cidades`) e `300 anos` (`Terra`).
* **`HG2`:** Zero sinalizadores dietéticos, alergênicos ou médicos de domicílios saem de `R0` (apenas disjunção `BBS+`).
* **`HG3`:** `B_baseline = 10 000 bp`, `domesticCareTokenMinting == 0`, `r5R6ZeroTerritorialCoercionVerified == true`, sucessores não hereditários em `<= 1 500 bp`.
* **`HG4`:** Crescimento da esponja *keyline*, disciplina de guarda `<= 1 300 bp` e `stage3_corridor_ratio_bp` reduzem monotonicamente os *priors* de seca e deterioração acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** Tetos cratônicos e de aquitardos, fechamento de P `< 50 bp/dec` sem mineração, lastro culinário `500 bp`, pastos `>= 30 d` quebra-helmintos e **Teste da Mesa da Cozinha do Cidadão** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); zero ingestão viva da Camada 7 (`H-SBR-7`); `singleUsePackagingMassMg == 0`.
