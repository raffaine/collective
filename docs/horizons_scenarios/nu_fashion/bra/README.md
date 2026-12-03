# Macrocenário Ni: Bacia Regional de Fibras, Curtume Botânico & Têxteis Transclimáticos (`SCN-NU-FASHION`)

* **ID Canônico do Cenário:** `SCN-NU-FASHION` (Espelha 1-para-1 `SCN-NU-TEXTILES` em [docs/scenarios/nu_fashion/bra/README.md](../../../scenarios/nu_fashion/bra/README.md) · [EN](../../../scenarios/nu_fashion/README.md))
* **Onda Horizontal:** `Onda D` (Terra Regenerativa, Desconstrução, Materiais & Arquitetura)
* **Cobertura Horizons:** **Horizons: Cidades** (`R3`–`R4`) · **Horizons: Terra** (`R5`–`R6`)
* **Âncora da Bacia Hidrográfica de Referência:** `Bacia do Alto Tietê / Rio Claro (SP)` (`~12 000 km2`, prados sazonais de fibras de entrecasca `NBIOME-03`/`BIOME-05`—caroá, rami, cânhamo de sequeiro e linho—abastecendo fiações acústicas `BIOME-04` com taninos de angico/acácia-negra/carvalho de `Eta` e moinhos de trapo para papel e micélio de `Ni` -> estuário `NBIOME-12`)
* **Biomas Naturais Planetários Principais:** `NBIOME-01`, `03`, `05`, `06`, `08`, `09`, `10` (trocando lã de altitude fria e linho temperado com fibras secas tropicais e resinas vegetais curadas)
* **Carta do Conselho de Guardiões:** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifesto Estocástico:** [../stochastic_manifest.json](../stochastic_manifest.json)
* **Versão Canônica em Inglês (`Horizons`):** [../README.md](../README.md)
* **Registro de Decisões Arquiteturais:** [../CHANGELOG.md](../CHANGELOG.md)
* **Bíblia de Regionalização (`pt-BR`):** [locales/pt-br/REGIONALIZATION_BIBLE.md](../../../../locales/pt-br/REGIONALIZATION_BIBLE.md)

---

## 1. Visão Vertical de Escala: Oasis (`R0`–`R2`) -> Cidades de Horizontes (`R3`–`R4`) -> Terra Planetária (`R5`–`R6`)

O Cenário Ni aposenta o *fast fashion* descartável de petróleo, o curtimento carcinogênico com cromo hexavalente `Cr(VI)`, os impermeabilizantes eternos `PFAS` e os bancos biométricos de medidas corporais sob uma bacia de fibras calma e biorregional:

* **Alicerce Oasis (`R0`–`R2`):** Acopla o **Domínio A (`NuFiberShedTanneryAndLoomNode`)** e o **Domínio B (`NuEphemeralRamAtelierAndCobblerNode`)**: impermeabilização **`0 mg` `PFAS`** (substituída por cera de abelhas nativas, óleo de linhaça cozido e breu de pinho do `Cenário Eta`) e couros curtidos a tanino vegetal de angico, acácia-negra e carvalho com **`0 mg` `Cr(VI)`**; aproveitamento algorítmico de encaixe de moldes lixo-zero `>= 9 200 bp`; divisão **`8 500 bp`** para roupas de trabalho, `EPIs` certificados (`NR-6`) e fraldas reutilizáveis (`Delta`) contra **`1 500 bp`** para tecelagem artística local; ateliês de costura e sapataria silenciosos (`<= 650 cB`); conserto de botas *Goodyear-welt* e jornadas de remendo visível *Sashiko* (`VisibleMendingIntent`, `< 1 500 bp` de exergia frente a fibra virgem); filtros de retenção de microfibras de `50 um` (`>= 9 800 bp`); desfibramento de celulose em fim de vida (papel de trapo linho-algodão de `300 anos` para `Iota`) e isolamento acústico de micélio em aparas (`Ksi`); **`OP_PURGE_R0_LINEAGE` (zeragem em `ramfs` volátil `< 50 ms`, `0` etiquetas RFID em vestuário)**; **`AnonymousSartorialStyleResonanceLeaseV50`** (inspiração estética cega opcional `k >= 5` vs alternância calma `functionalOnlyZeroFashionNoiseModeEnabled`); e passe anônimo `P4` **`AnonymousWardrobeAndCobblerSanctuaryPassV50`**.
* **Horizons: Cidades (`Bacia do Alto Tietê / Rio Claro` `R3`–`R4`, Biorregião):** Rotaciona faixas não-competitivas de caroá, rami, cânhamo de sequeiro, linho e plantas tintórias (urucum, índigo, jenipapo) nas bordas de `NBIOME-03`/`BIOME-05` ao lado de lavanderias/tinturarias em águas cinzas de chuva (`BIOME-04`, retenção `>= 9 800 bp` em malhas `50 um`), transformando desbastes florestais de `Eta` em dornas de tanino vegetal e abastecendo clínicas (`Qui`), fundições (`Teta`) e creches (`Delta`) do Alto Tietê / Rio Claro com aventais e `EPIs` resistentes sem `PFAS`.
* **Horizons: Terra (`R5`–`R6` Continental e Planetário, `300 anos`, `3`–`8` Gerações):** Substitui monoculturas de algodão irrigado consumidoras de fósseis aquíferos por **Pactos de Fibras Transclimáticas** de sequeiro: lã de lanolina dos Pampas/Andes frios (`NBIOME-08`–`10`) e linho temperado macerado em orvalho navegam em barcaças oceânicas a vela de `35 kj_per_t_km` (`<= 1 100 bp` de umidade antimofo nos fardos, zero despejo de gordura bruta de lã) em troca de fibras secas (caroá/sisal/rami) e blocos sólidos de tanino botânico, mantendo os guarda-roupas `R0` soberanos em toda parte.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Camada 1b-Micro, R0-R2)"]
        O1["0 mg PFAS/Cr(VI), Encaixe 9 200 bp e Filtro 50 um"]
        O2["Zero ramfs < 50 ms (0 RFID), Estilo k >= 5 e Sapataria Sashiko"]
    end
    subgraph Cidades["Horizons: Cidades — Alto Tiete / Rio Claro (R3-R4)"]
        T1["Rotacoes Sequeiro Caroa/Rami/Linho e Tintas Botanicas"]
        T2["Teares Calmos BIOME-04 (<= 650 cB) e EPIs Delta/Teta"]
    end
    subgraph Terra["Horizons: Terra — 12 Biomas (R5-R6, 300 anos)"]
        E1["La e Linho NBIOME-08/10 <-> Fibras Secas Transclimaticas"]
        E2["Carga Pelagica <= 1 100 bp Umidade (Zero Exaustao de Aquiferos)"]
        E3["Trapos -> Papel 300 anos Iota e Paineis Acusticos Ksi"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Taninos de Casca Eta e Cascata de Trapos Ksi/Iota"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Troca Nao-Coercitiva de Fardos via Treaty_CID"| E2
    E2 -->|"Oficio Secular e Ancoras de Memoria"| E3
```

---

## 2. Como a Camada 7 Virtual Falha com a Sociedade, a Ecologia e a Litosfera em Macroescala

*(Modelado estritamente por representantes virtuais determinísticos na `VLAN 40` em DES no `col-adversaryd` sob `H-SBR-7`; zero varejistas comerciais de *fast fashion*, espelhos biométricos de provador ou conglomerados de corantes químicos se conectam.)*

### A. Modos de Falha em Bacia e Biorregião (*Horizons: Cidades*)
* **Falha para a Sociedade:** Botas coladas descartáveis e camisas sintéticas de uma só estação prendem famílias na esteira de compras contínuas; aplicativos de provador em nuvem coletam medidas corporais íntimas; curtumes com solventes sem controle ulceram mãos de trabalhadores e vazam `Cr(VI)` em poços caipiras e bairros fabris (como no antigo modelo do Brás/Bom Retiro).
* **Falha para a Ecologia de Suporte e Litosfera:** Microplásticos de lavanderia (`< 50 um` de fibra sintética) recobrem cascalhos fluviais (`NBIOME-06`), efluentes clorados e de metais pesados matam moluscos a jusante (`NBIOME-12`) e fraldas plásticas descartáveis entopem aterros enquanto o solo perde celulose compostável.

### B. Modos de Falha Continentais e Planetários (*Horizons: Terra*)
* **Falha para a Sociedade:** Monoculturas especulativas de algodão esgotam aquíferos semiáridos (`NBIOME-03`) e empobrecem pequenas tecelagens sob cadeias de marcas distantes, extinguindo rendas, fermentação de índigo e feltragem em lã ao longo das gerações.
* **Falha para a Ecologia de Suporte e Litosfera:** Cadeias de poliéster fóssil inundam cadeias alimentares pelágicas com microfibras persistentes, enquanto o sobrepastoreio intensivo em crostas loéssicas alpinas/estepárias (`NBIOME-08`/`10`) gera tempestades de poeira e voçorocas se o pastoreio rotacional não respeitar o solo.

---

## 3. Fundamentos Biofísicos, Geológicos, Evolutivos e Logísticos

### 3.1. Prados de Entrecasca em Sequeiro, Maceração em Orvalho e Curtume Neutro ao Solo (*Cidades*)
* **Zero Irrigação Fóssil e Construção de Solo (`BIOME-03`/`05`):** Caroá perene, rami, cânhamo de sequeiro e linho de inverno aproveitam umidade rasa de chuva em vez de aquíferos profundos (`Ômega`), fitoextraindo traços de `Cd`/`Zn` das faixas de borda enquanto **`20`–`40 dias` de maceração em campo por orvalho** devolvem nitrogênio e pectina direto ao solo sem apodrecer rios em tanques estagnados.
* **Curtume em Casca Pura e Acabamento em Cera:** Peles aproveitadas do pastoreio rotacional `Delta` curtem estritamente em covas de casca de angico, acácia-negra, carvalho e castanheira (`Eta`, `0 mg` `Cr(VI)`), seguindo para leitos de cobertura morta (`Mi`) e impermeabilização com cera de abelhas e linhaça (`0 mg` `PFAS`).

### 3.2. Teares Calmos `BIOME-04`, Travas de Microfibra e Fechamento de Trapos (*Cidades*)
* **Fronteiras Acústicas e de Efluentes:** Oficinas de fiação e tecelagem operam dentro do limite de bairro `<= 650 cB` com bacias fechadas de decantação equipadas com filtros mecânicos e fúngicos/palustres de **`>= 9 800 bp` em `50 um`**.
* **Cascata Material Fechada (`Iota` & `Ksi`):** Feltros de lã irreparáveis viram gaxetas térmicas para câmaras frias (`Sigma`); retalhos gastos de linho e algodão alimentam polpa de papel de `300 anos` (`Iota`); fibras curtas desfibradas semeiam painéis acústicos de cânhamo-micélio (`Ksi`).

### 3.3. Biomas Transclimáticos, Preservação Aquífera e Pureza Geoquímica dos Corantes (*Terra*)
* **Capacidade de Suporte em Estepes e Terras Altas (`NBIOME-08`–`10`):** Pastagens frias limitam a lotação animal dinamicamente (`janelas D_t`) para que o pisoteio fortaleça o relvado em vez de raspar o loess, lavando a lã localmente (`<= 5%` de lanolina residual retida em fios impermeáveis oceânicos) para que potássio e gordura fiquem no solo de origem.
* **Pigmentos Botânicos vs Minerais (`Teta`):** Canteiros de índigo, urucum, jenipapo e calêndula crescem junto às hortas (`Alfa`/`Eta`), complementados apenas por ocres inertes de óxido de ferro devidamente decantados/vitrificados para que zero mordentes de metal pesado (`Cu`/`Sn`/`Cr`) escapem das dornas.

### 3.4. Trocas Pelágicas a Vela e Padronização Aberta de Teares (*Terra*)
* **Transporte Pelágico de Fardos Densos (`35 kj_per_t_km`):** Linho prensado, estopa de cânhamo, extrato seco de tanino e lã limpa viajam com umidade de equilíbrio `<= 1 100 bp` em porões ventilados de madeira, substituindo frete aéreo do *fast fashion* (`0` voos têxteis emergenciais).
* **Bitolas Abertas de Teares (`R5`):** Tambores cardadores modulares e pentes padronizados (`Alfa`) circulam como especificações abertas (`Iota`), permitindo que portos atingidos por tempestades fiem misturas locais de cânhamo e lã em semanas sem peças proprietárias.

---

## 4. Jogabilidade Orientada a Eventos, Três Domínios, Vinhetas `T1`–`T5` e o Teste da Mesa da Cozinha

* **Calibração nos Três Domínios (*Horizons: Cidades* e *Horizons: Terra*):**
  * **O Santuário:** Navegação calma no Comum de Estilo `k >= 5` (ou modo funcional sem ruído), `OP_PURGE_R0_LINEAGE` (zeragem `ramfs` `< 50 ms` + `0` RFID em roupas), círculos tranquilos de remendo (`<= 650 cB`) e conserto anônimo `P4` de solas e casacos (`AnonymousWardrobeAndCobblerSanctuaryPassV50`).
  * **O Alicerce:** Química `0 mg` `PFAS`/`Cr(VI)`, encaixe de moldes `>= 9 200 bp`, divisão `8 500`/`1 500 bp` de teares funcionais/artísticos, missões *Sashiko* `< 1 500 bp` (`VisibleMendingIntent`), filtros de lavagem `>= 9 800 bp` (`50 um`), umidade pelágica `<= 1 100 bp` e reservas de `EPIs` (`NR-6`) e fraldas de pano `Delta`.
  * **A Alma:** Casacos de chuva dos avós reencerados e passados adiante com histórias bordadas em linhas coloridas de *Sashiko* (Âncoras de Memória), banquetes de amizade entre lã dos Pampas e caroá do Sertão e roupas dignas para cada aprendiz (`GUILD_APPRENTICE`).
* **Arco de Crise Planetária (*O Teste do Mofo das Monções & Onda de Frio*):** Uma onda de calor úmido seguida de frente fria atinge fardos tropicais com risco de mofo (`> 1 100 bp`) enquanto falta agasalho de inverno nas terras baixas. Em vez de ligar extrusoras de poliéster sintético ou banhos clorados antimofo, Enviados acionam estufas solares dessecantes com sílica (`Eta`), abrem estoques-pulmão de lã/feltro e realizam mutirões de impermeabilização a cera de abelhas nos depósitos.
* **Esquema Topológico Mínimo de 5 Pistas (`Modal 3`, Zero GIS):** Visualiza `(a)` faixas de fibras/tintas na bacia e saldo de cascas de tanino, `(b)` prontidão `8 500`/`1 500 bp` dos teares e `EPIs`, `(c)` manutenção dos filtros `>= 9 800 bp` (`50 um`), `(d)` fardos pelágicos norte-sul `<= 1 100 bp` e `(e)` deslocamento `d` do Avatar entre teares e sapatarias.

### 4.1. Arco de Construção em Três Batidas (`2`–`5 anos`, Bacia de Fibras do Rio Claro)
| Batida da Crônica | Janela Típica | Atrito Humano / Camada 7 Virtual & Resolução | Efeito na Vinheta e Linha do Tempo |
| :--- | :---: | :--- | :--- |
| **Batida 1 — Despejo *Fast-Fashion* L7 & Espelhos Corporais** | `1`–`6 meses` | Lojistas virtuais na `VLAN 40` tentam jovens com malhas acrílicas descartáveis e espelhos corporais conectados em nuvem; `OP_PURGE_R0_LINEAGE` (`< 50 ms`) + noites `VisibleMendingIntent` transformam botas rachadas e jaquetas rasgadas em ofício valorizado. | Troca lixeiras de plástico por bancadas acolhedoras de remendo (`T1` -> `T2`). |
| **Batida 2 — Dornas de Curtume & Filtro `50 um`** | `1`–`2 anos` | Vizinhos lembram do fedor e deságue tóxico de curtumes antigos; dornas abertas de casca vegetal (`Eta`: angico/acácia) e filtros verificados `>= 9 800 bp` (`50 um`) em `<= 650 cB` conquistam aceitação serena. | Transforma lavanderias e galpões em pátios ensolarados de tinturaria (`T2`–`T3`). |
| **Batida 3 — Aliança Transclimática Lã por Caroá/Rami** | `2`–`5 anos` | Primeira escuna pelágica de outono troca lona de caroá e extrato de tanino do Rio Claro por cobertores de lã lavada do sul/norte—fechando o déficit de inverno sem perfurar um único poço artesiano. | Acelera suavemente para teares de guilda e prados vivos (`T4`–`T5`). |

### 4.2. Progressão em Cinco Níveis de Vinhetas Vivas (`T1`–`T5`)
| Nível | Transformação Visual da Paisagem (`Camada 7 em Declínio` -> `Coletivo Próspero`) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Espuma de microplástico cobrindo margens pedregosas, pilhas sintéticas fumegando junto a solas descoladas, araras de liquidação desbotadas ao sol e esgoto fluorescente de corante químico. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fratura da sementeira: feixes dourados de linho e caroá macerando no orvalho em curvas de nível enquanto fôrmas de sapateiro, tachos de cera de abelha e dornas de angico vaporam atrás de muros de pedra. |
| **`T3` (`D_t 3 501`–`6 000`)** | Espinha híbrida: teares de madeira `<= 650 cB` batendo compassadamente sobre tambores inox filtrantes `50 um` enquanto pilhas de campos cirúrgicos (`Qui`) e dornas de índigo aquecem o pátio matinal. |
| **`T4` (`D_t 501`–`3 500`)** | Bacia de fibras coerente: prados límpidos de clareamento ao sol, costuras firmes em botinas *Goodyear-welt* de pomar, zero fiapo de náilon na água dos açudes e remendos coloridos *Sashiko* exibidos com orgulho na feira. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Coletivo próspero: velas enceradas e fardos perfumados de lã e linho desembarcando em cais calmos enquanto **caminhos de mesa tecidos em índigo-e-caroá e aventais com *Sashiko* como Âncoras de Memória** adornam salões cívicos. |

### 4.3. Teste Obrigatório da Mesa da Cozinha
| Critério | Resposta Cotidiana Concreta (*Padrão A Cozinheira / O Cozinheiro* — `SCN-NU-FASHION`) |
| :--- | :--- |
| **1. Prova Sensorial (`10 anos` *Cidades* / `100 anos` *Terra*)** | Padeiras amarram aventais espessos de caroá e linho encerados com cera de abelha (`0 mg` `PFAS`), calçam tamancos respiráveis em couro curtido ao tanino (`0 mg` `Cr(VI)`), lavam panos e fraldas (`Delta`) sabendo que filtros `50 um` retêm `>= 9 800 bp` de fiapos longe dos riachos, e recebem casacos sob medida cujas medidas apagam da `ramfs` em `< 50 ms` (`OP_PURGE_R0_LINEAGE`, `0` RFIDs, conserto `P4` gratuito). Em `100 anos` na Terra, suéteres de lã dos Pampas aquecem invernos sem secar aquíferos de algodão. |
| **2. Teto de Trabalho e Dignidade (`<= 15 h/sem`)** | Encaixe modular `>= 9 200 bp`, padrões duráveis `8 500 bp` de vestuário de ofício e serões comunitários de *Sashiko* mantêm o cuidado com roupas bem abaixo de `<= 900 min/sem`, sem pressão algorítmica de moda. |
| **3. Gosto da Falha e Amortecedores de Choque** | Casacos molhados são reencerados no fogão do pátio, rasgos de lona fecham em `15 min` (`< 1 500 bp` de exergia frente a tecer peça nova) e reservas portuárias `<= 1 100 bp` de lã e fibras secas absorvem geadas ou quebras de safra. |
| **4. Alegria Cotidiana** | Escolher um viés de urucum ou índigo num mural anônimo `k >= 5` (`AnonymousSartorialStyleResonanceLeaseV50`), remendar a jardineira de uma criança com linha viva e trocar lã tricotada à mão por linho fresco na feira de inverno. |

---

## 5. Lentes de Aplicação da Camada 6 Orientadas ao Cenário (`0..N`) e Guardas SHACL Pré-Voo

*(Todas as Lentes do Cenário Ni impõem `wearerIdentityAndWardrobeGraphZeroRetentionVerified == true`, `fashionInfluencerLeaderboardAndBodyStandardBanned == true`, `0 mg` `PFAS`/`Cr(VI)`, retornam `HTTP 405` em escritas diretas `L1`–`L5`/`L7` e exigem Leituras Determinísticas.)*

| Escala | Lente de Domínio / Rota Âncora | Guardas SHACL Pré-Voo & Escopo de Leitura Determinística (*Read-Back*) |
| :--- | :--- | :--- |
| **`Cidades` (`R3`–`R4`)** | **Painel de Zeragem `ramfs`, Ensaio de Dornas & Filtro `50 um`** (`craft:textile`, `corridor`) | Exige purga volátil `< 50 ms` `OP_PURGE_R0_LINEAGE` (`0` RFIDs), Read-Back `0 mg` `PFAS`/`Cr(VI)`, encaixe `>= 9 200 bp`, manutenção `>= 9 800 bp` do filtro `50 um`, ruído `<= 650 cB` e quórum anônimo `k >= 5` no Comum de Estilo. |
| **`Cidades` (`R3`–`R4`)** | **Planejador de Área de Fibras, Taninos `Eta` & Cascata de Trapos** (`agro:fiber`, `water:clean`) | Monitora umidade de maceração em orvalho (`0` bombeamento fóssil), equilibra teares `8 500`/`1 500 bp`, aprova `VisibleMendingIntent` (`< 1 500 bp`) e roteia aparas para papel `Iota` e painéis `Ksi`. |
| **`Terra` (`R5`–`R6`)** | **Roteador Pelágico Transclimático Lã-Fibras & Lente de Umidade** (`/api/l6/v1/horizons/planetary`) | Audita umidade de porão antimofo `<= 1 100 bp` (`35 kj_per_t_km`), equilibra pastoreio frio (`NBIOME-08`–`10`) com excedentes de fibras secas e garante `0` importação industrial de algodão de aquífero. |

---

## 6. Governança Policêntrica, Limites de Não-Coerção e Fissão Graciosa Cerimonial

* **Escudo Soberano do Corpo e Guarda-Roupa (`R0` Inviolável):** Mesmo em assembleias unânimes de guilda, ninguém pode fixar RFIDs permanentes em roupas, reter históricos corporais além de `< 50 ms` em `OP_PURGE_R0_LINEAGE`, impor uniformes suntuários (fora `EPIs` certificados `T3` para cozinha/hospital/fundição) ou criar rankings de influenciadores (`fashionInfluencerLeaderboardAndBodyStandardBanned == true`).
* **Comum de Estilo Voluntário (`k >= 5`) vs Alternância Calma:** Cidadãos acionam `functionalOnlyZeroFashionNoiseModeEnabled` livremente; artesãos participantes trocam receitas cegas de tingimento e modelagens sob desvinculação em grupo `k >= 5`.
* **Fissão Cerimonial `Psi`:** Cooperativas têxteis que se dividem repartem teares compartilhados, dornas de fermentação de índigo e covas de tanino proporcionalmente preservando traçados abertos `Iota` e honrando os pactos locais de *Sashiko* e `EPIs`.

---

## 7. Governando o Alcance da Camada 7 Virtual (`VLAN 40`, `H-SBR-7`)

| Modo de Alcance | Bacia / Municipal (*Cidades*) | Continental / Intergovernamental (*Terra*) | Salvaguardas Constitucionais (`Zero Sweatshop / Zero Biometria`) |
| :--- | :--- | :--- | :--- |
| **1. Engajamento Transitório / Diplomático** | Resgata ilhoses de latão, placas servo de costura e rolos órfãos de tecido (`Mi`) enquanto amplia fibras de sequeiro e dornas de casca (`D_fashion -> 0`). | Certificação fitossanitária virtual na `VLAN 40` para fardos prensados `<= 1 100 bp` de fibras secas/lã/corantes botânicos no DES do `col-adversaryd` (`H-SBR-7`). | Zero algodão com agrotóxico, fio de poliéster virgem, `PFAS` ou `Cr(VI)`; zero envio externo de medidas corporais em nuvem. |
| **2. Blindagem Puramente Defensiva** | **Laudos `NR-6` (`EPIs`), Segurança Infantil `ABNT`/`INMETRO`, Carapaça Cooperativa (`Lei 5764/1971`) & Inexistência Absoluta de Biometria (`LGPD Lei 13709/2018`):** Protege oficinas e garante zero dados de numeração intimáveis em `l6_l7.sock`. | Traçados abertos em domínio público, receitas de corantes botânicos (`Iota`) e especificações de teares imunes a embargos de marcas e patentes. | Verificação `< 50 ms` de zeragem `ramfs` (`0` RFIDs); proteção `k >= 5` do Comum de Estilo; zeragem KMS em `< 100 ms` deixando teares operando offline. |

---

## 8. Ciclo de Vida Autopoiético, Biomas Naturais (`NBIOME-01`..`12`), Sucessão e Reconciliação de Duas Jornadas

* **Gênese de Duplo Domínio (`NuFiberShedTanneryAndLoomNode` + `NuEphemeralRamAtelierAndCobblerNode`) & Descomissionamento em `6` Portões:** Instala dornas `0 mg` `PFAS`/`Cr(VI)`, teares `<= 650 cB`, filtros `50 um` (`>= 9 800 bp`), enclaves voláteis `ramfs` `< 50 ms` (`0` RFIDs), bancadas *Goodyear-welt*, missões `VisibleMendingIntent` e atendimento anônimo `P4`; evolui via fabricação local de pentes abertos (`Alfa`), viveiros próprios de linho/índigo/casca (`Iota`/`Eta`) e ciclos fechados de lavagem (canários Oasis de `10 000` ticks); e executa **Encerramento com Dignidade Material em `6` Portões**: purgando permanentemente todo buffer efêmero de medidas (`0` métricas corporais retidas), publicando cada molde e traçado em `Iota`, destinando borras de tanino/índigo e lodos de `50 um` à compostagem/vitrificação `Mi`, transferindo teares duráveis para aprendizados, liquidando `BCC` a `0` e zerando chaves KMS em `< 100 ms`.
* **Acoplamento de Biomas Naturais:** Cultiva faixas de fibras em sequeiro em `NBIOME-03`/`05`, protege leitos fluviais `NBIOME-06`/`12` contra fiapos sintéticos `< 50 um`, rotaciona pastagens `NBIOME-08`–`10` abaixo do limite de erosão de solo e aproveita cascas/resinas apenas de desbastes `NBIOME-01`/`05`/`07`.
* **Sucessão de Avatar (`avatar_lineage_engine.hpp`):**
  * *Alto Cultivo (`>= 7 000 bp`):* Forma **`GUILD_APPRENTICE`** e mestres alfaiates/sapateiros capazes de reparar infraestrutura regional e certificar `EPIs` seguros (`active_reputation_bp <= 1 500 bp` após `Wisdom_Anchor`).
  * *Baixo Cultivo / Desperdício (`< 4 000 bp`):* Filtros entupidos ou desvios de `PFAS`/`Cr(VI)` fazem emergir guardiões de tingimento ecológico e costura lixo-zero.
* **Reconciliação de Duas Jornadas (`CrossScaleReconciliationRecord`, `0x01`):** Fixa `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, mu_circularity_bp, f_eco_bp)`. Se o Rio Claro barrar uma remessa têxtil por ruído acima de `650 cB`, falha no filtro `50 um` (`< 9 800 bp`) ou toxicidade de tinta (`SUSPENDED_LOCAL_FLOOR_GUARD`), *Terra* reexecuta deterministicamente de `towns_epoch_tick`, desviando fardos crus para oficinas pareadas `BIOME-04`, grava uma **Revisão de Crônica em Papel de Trapo (`Cenário Iota`)** e faz florescer as **Âncoras de Memória do Rio Claro** (**caminhos de mesa tecidos à mão em índigo e caroá**) sobre mesas comunitárias serenas.

---

## 9. Especificação Estocástica em Cascata (`stochastic_manifest.json`) e Portões (`HG1`–`HG6`)

### A. Ponte Estocástica `Oasis (0x01) -> Horizons: Cidades`
| Fenômeno | Modo | Regra Determinística / Priori e Sinais Moduladores |
| :--- | :--- | :--- |
| **Pisos de Pureza, Privacidade `R0` e Efluentes** | **Determinístico** | `0 mg` `PFAS`/`Cr(VI)`, `0` RFIDs em roupas, `< 50 ms` `OP_PURGE_R0_LINEAGE`, Comum de Estilo `k >= 5` (`wearer_graph_zero_retention`, `fashion_influencer_banned`), encaixe `>= 9 200 bp`, teares `8 500`/`1 500 bp`, `< 1 500 bp` `VisibleMendingIntent`, filtros `50 um` `>= 9 800 bp`, `<= 650 cB`. |
| **Quebra de Safra de Fibras ou Corantes (`towns_bast_crop_or_dye_yield_shortfall`)** | **Estocástico** | `base_hazard_rate_bp = 1 800`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 500` (`pattern_nesting_efficiency_min_bp`, reservas de maceração em orvalho), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 600`, `variance_envelope_bp = 900`. |
| **Desgaste de `EPI` ou Filtro de Microfibra (`towns_ppe_or_microfiber_trap_wear`)** | **Estocástico** | `base_hazard_rate_bp = 1 500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (`microfiber_trap_capture_min_bp`, `VisibleMendingIntent`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 300`, `variance_envelope_bp = 800`. |

### B. Ponte Estocástica `Horizons: Cidades (0x01) -> Horizons: Terra`
| Fenômeno | Modo | Regra Determinística / Priori e Sinais Moduladores |
| :--- | :--- | :--- |
| **Bacias de Fibras Transclimáticas e Umidade** | **Determinístico** | Umidade pelágica `<= 1 100 bp` (`35 kj_per_t_km`), equilíbrio norte-sul lã/entrecasca via `Treaty_CID` não-coercitivos, zero algodão de aquífero fóssil, laço aberto de trapos para papel `Iota` e painéis `Ksi`. |
| **Desequilíbrio Transclimático de Fibras (`earth_trans_climate_fibershed_imbalance`)** | **Estocástico** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 100`, `towns_weight_bp = 5 500` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 100`, `variance_envelope_bp = 1 200`, regime padrão `NEUTRAL_BUREAUCRACY`. |
| **Déficit no Corredor Pelágico de Fibras (`earth_pelagic_fiber_corridor_shortfall`)** | **Estocástico** | `base_hazard_rate_bp = 1 700`, `irreducible_floor_bp = 90`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`stage3_corridor_ratio_bp`), `max_nudge_delta_bp = 1 500`, `variance_envelope_bp = 850`. |

### C. Portões de Aceitação e Verificação (`HG1`–`HG6`)
* **`HG1`:** Zero floats IEEE-754; replay `SplitMix64` idêntico bit a bit em `40 anos` (*Cidades*) e `300 anos` (*Terra*).
* **`HG2`:** Purga volátil `ramfs` `< 50 ms` `OP_PURGE_R0_LINEAGE` verificada; `0` RFIDs em vestuário; desvinculação `k >= 5` no Comum de Estilo; `fashionInfluencerLeaderboardAndBodyStandardBanned == true`.
* **`HG3`:** Alternância voluntária `functionalOnlyZeroFashionNoiseModeEnabled`; pactos norte-sul não-coercitivos (`r5R6ZeroTerritorialCoercionVerified == true`); sucessores não hereditários `<= 1 500 bp`.
* **`HG4`:** Sinais positivos de `bioregion_f_eco_bp`, reservas de fibras em orvalho e cultura `VisibleMendingIntent` reduzem riscos têxteis acima de `irreducible_floor_bp >= 50 bp`.
* **`HG5`:** `0 mg` `PFAS`/`Cr(VI)`, filtros `50 um` `>= 9 800 bp`, umidade de fardos `<= 1 100 bp`, ateliês `<= 650 cB` e **Teste da Mesa da Cozinha** verificados.
* **`HG6`:** `QUALITY_HARDWARE_ROOT (0x02)` rejeitado (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`); verificação física da zeragem de RAM `< 50 ms`; zero ingestão ao vivo da L7 (`H-SBR-7`).
