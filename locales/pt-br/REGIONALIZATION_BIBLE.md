# Bíblia de Regionalização — São Paulo, SP · Brasil (`pt-br`)

* **Código Canônico do Locale:** `pt-br` (`bcp47`: `pt-BR` | **Áudio:** `pt-BR` paulistano/paulista neutro)
* **Localidade & Bioregião:** **São Paulo, SP · Brasil** — Bacia do Alto Tietê, Serra da Cantareira, Serra do Mar / Mata Atlântica e Zona Rural Sul (Parelheiros / Marsilac)
* **Registro Narrativo (*Mythos*):** **São Paulo Cinza** (*A Garoa Residual*) — ver [`doc/pt-br/book_syscall/chapters/01_logistics.tex`](../../doc/pt-br/book_syscall/chapters/01_logistics.tex)
* **Escopo:** Referência obrigatória para todos os *swarms* de tradução e recompilação cultural (Livros/Monografias, *Genesis* Cine-Script, 25 Cenários Oasis/Horizons, Rádio Lambda Brasil e Mídia).

---

## 1. Ancoragem Urbana, Geográfica e Narrativa (*São Paulo Cinza*)

Enquanto a edição original em `en-us` ancora sua ficção em *Grey Seattle* (4th Avenue, 1st & Holgate, South End, Cascade Arms, Olympic foothills), a edição brasileira **não traduz nomes americanos**—ela recompila a geografia, a paisagem sonora e a experiência cotidiana para **São Paulo / SP**, preservando o realismo já estabelecido em *System Call (Edição Brasil)*:

| Elemento Narrativo Original (Seattle) | Equivalente Canônico em São Paulo / SP (`pt-br`) | Uso nos Cenários & *Mythos* |
| :--- | :--- | :--- |
| *Grey Seattle* & *The Legacy Fog* | **São Paulo Cinza** & **A Garoa Residual** | Névoa de particulados industriais e umidade suspensa entre torres de concreto |
| *4th Avenue Transit Pillar* & *Bus 124 South* | **Corredor da Av. Paulista / Ponto da Consolação** & **Corredor Leste / Ônibus SPTrans** | Espera na chuva fina, catraca eletrônica, tarifa debitada no cartão |
| *12th Floor Municipal Utility Tower* | **Torre da Enel / Concessionária na Bela Vista ou Barra Funda (12º andar)** | Sala de cortes remotos e meta de produtividade/corte (`94,0%`) |
| *1st & Holgate Condemned Warehouse (Cascade Arms)* | **Galpão Desativado na Radial Leste × Av. Salim Farah Maluf (Zona Leste / Mooca–Belém)** | Primeiro nó clandestino térmico com horta sob lâmpadas e caldo quente |
| *South End Factories & Aftercare* | **Zona Leste / ABC Paulista (galpões fabris)** & **Creche Comunitária Paroquial / CEI Conveniado** | Poluição particulada causando crises de asma e multa por atraso após as 17h30 |
| *Foothill Textile Mill (Exile)* | **Antiga Tecelagem ou Galpão Têxtil no Vale do Paraíba / Serra da Cantareira / Parelheiros** | Refúgio periurbano de inverno onde ocorre o bug das 02h38 (*Priority Inversion*) |
| *Lot 402 (Oasis Starter Node)* | **Lote 402 (Vila / Subprefeitura da Lapa, Butantã, Penha ou Parelheiros)** | Casa-semente urbana/periurbana de 500 m² a 2.000 m² com geladeira usada da OLX e cisterna |
| *Rio Claro / Clearwater Basin (Horizons)* | **Bacia do Alto Tietê & Vale do Paraíba / Rio Claro (SP)** (`~12.000 km²`, 7 núcleos em rede) | Cenários macro de *Horizons: Towns* e conectividade da Mata Atlântica |

---

## 2. Perfil Biofísico, Climático e Tecnológico (Camada 1 & Camada 2 em São Paulo/SP)

Os invariantes físicos (SI 64-bit: `uJ`, `mW`, `mg`, `mK`, `cB`, `ms`, `bp`) não mudam; o que muda é a **engenharia de campo** adaptada ao clima subtropical de altitude (`~760 m`) e à infraestrutura elétrica/hídrica paulistana:

* **Regime Climático & Térmico (`mK`):**
  * Verão chuvoso com **tempestades convectivas intensas, enxurradas e ilhas de calor urbanas** (`32 °C–36 °C` / `305.150–309.150 mK`), seguido de inverno seco com noites frias (`5 °C–10 °C` / `278.150–283.150 mK`, raro congelamento).
  * Diferente de Seattle ou Montreal, a prioridade em São Paulo não é degelo de neve pesada em telhados, e sim: **(1)** retenção de enxurradas com **jardins de chuva Keyline**, **pisos drenantes** e **cisternas de 15.000–30.000 L** para atravessar a estiagem de junho–setembro (prevenindo crises como o colapso do Cantareira); **(2)** sombreamento agroflorestal, ventilação cruzada e resfriamento passivo por taipa/terra crua (`ABNT NBR 16814`) contra ondas de calor (`WBGT` em `Scenario Sigma` e `Chi`).
* **Padrão Elétrico na Fronteira Camada 7 (`L7` $\leftrightarrow$ `48V DC` Interno):**
  * **Rede Legada (`Enel SP` / distribuidoras paulistas):** `127V` fase-neutro e `220V` bifásico (`127V/220V` em `60 Hz`), padrões de entrada `ABNT NBR 5410`, tomadas `ABNT NBR 14136` (3 pinos).
  * **Microgrid Soberana Interna:** Barramento **48V DC SELV** (`< 60V DC`) + `LiFePO4` (sem necessidade de aquecimento extremo subzero na capital, mas exigindo ventilação térmica contra picos de `> 35 °C` no verão). Ilhamento `< 16 ms` regido por **`ABNT NBR 16149`** e **`PRODIST` (ANEEL)**.
* **Ecologia, Alimentos & Construção (Mata Atlântica / Alto Tietê):**
  * **Agrofloresta Sintrópica (`Scenario Eta` / Ernst Götsch):** Juçara (*Euterpe edulis*), cambuci, ora-pro-nóbis, taioba, mandioca, cará, batata-doce, feijão-guandu, ingá, bananeira de biomassa, bambu estrutural e eucalipto/pinus de manejo rotacionado + espécies nativas de Mata Atlântica.
  * **Cozinha Solidária (`Scenario Gamma`):** Caldo de ervilha/feijão, **feijão carioca/preto com arroz integral**, mandioca cozida, polenta/angu, **pão francês crocante de miolo macio** (`CrispyFluffyFrenchBreadRecipeV50`, fermentação natural e opção sem glúten de farinha de arroz e polvilho doce), verduras PANCs da horta comunitária e marmitas térmicas de aço inox (`tiffin` / marmita `GN 1/1`).
  * **Madeira, Bioconstrução & Normas Técnicas:** `ABNT NBR 7190` (Estruturas de Madeira — encaixes *Kigumi* com eucalipto tratado, cumaru, garapeira certificada ou bambu `Dendrocalamus`), `ABNT NBR 16814` (Adobe / Terra Crua), `ABNT NBR 10151` (Acústica na divisa urbana em `cB` — essencial para o `Cenário Lambda` e `Épsilon` em bairros adensados de SP).

---

## 3. Matriz da Carapaça Jurídica & Institucional (Camada 7: Brasil + Estado de SP + Município de SP)

Esta tabela consolida a matriz federal de [`doc/podcast/pt-br/README.md`](../../doc/podcast/pt-br/README.md) com os **instrumentos específicos do Estado de São Paulo e do Município de São Paulo**:

| Função na Pilha Soberana | Base Jurídica Federal (Brasil) | Instrumentos & Órgãos em São Paulo / SP (`Município & Estado`) |
| :--- | :--- | :--- |
| **1. Associação Privada de Vizinhos (`R1/R2`, 0 vendas)** | **CF/88 Art. 5º, XVII–XXI** (vedada interferência estatal) & **Código Civil Arts. 53–61** (Associação sem Fins Lucrativos) | Registro civil no Cartório de Títulos e Documentos / RCPJ-SP apenas para conta/CNPJ associativo quando necessário na Fase 1B; imunidade plena para convivência em `R0/R1`. |
| **2. Carapaça Cooperativa (`Carapace-as-a-Service`, `Epsilon`)** | **Ato Cooperativo (Art. 79 da Lei 5.764/1971 e Art. 146, III, 'c' CF/88)** + **Lei 12.690/2012** (Cooperativas de Trabalho) + Marco da Economia Solidária | Registro na **JUCESP** + **OCESP** (Organização das Cooperativas do Estado de SP) + Programas de Economia Solidária da Prefeitura de SP (**SMDET**) + emissão de **NFS-e Paulistana** estritamente na `VLAN 40`. |
| **3. Terra Desmercantilizada & Moradia (`Zeta`, `Omega`)** | **Termo Territorial Coletivo (`TTC` — Lei 13.465/2017 / Reurb-S)**, **CDRU**, Direito Real de Superfície/Laje (**Art. 1.369 CC**), Bem de Família (**Art. 1.711 CC**) | Enquadramento em **`ZEIS` (Zonas Especiais de Interesse Social)** e instrumentos do **Plano Diretor Estratégico de São Paulo (`PDE-SP` — Lei Municipal 16.050/2014 e revisão Lei 17.975/2023)**, articulação com movimentos de moradia e *Fundo de Terras Comunitárias* em SP. |
| **4. Proteção Florestal & Corte de Imposto Territorial (`Eta`)** | **RPPN (Lei 9.985/2000 — isenção 100% de ITR)**, Servidão Ambiental (Lei 6.938/81), Manejo Agroflorestal (`SAF` — Lei 12.651/12) & **PSA (Lei 14.119/21)** | **RPPN Estadual (Fundação Florestal / SIMA-SP)** e **PSA Parelheiros / Mananciais (Polo de Ecoturismo de São Paulo & Lei Municipal 15.953)**; **Quota Ambiental & IPTU Verde (PDE-SP / Lei de Zoneamento 16.402/2016)** reduzindo IPTU urbano via telhado verde, cisterna e árvores nativas. |
| **5. Cozinha Solidária & Soberania Alimentar (`Gamma`)** | **Programa Cozinha Solidária (Lei 14.628/2023)**, **RDC ANVISA 49/2013**, **Selo ARTE (Lei 13.680/18)**, **PNAE/PAA (Lei 11.947/09)**, **Lei 14.016/20** | Cadastro municipal na **Rede Cozinha Escola / Cozinhas Solidárias de SP (SMDHC)**, orientação sanitária pela **COVISA-SP** (*Coordenação de Vigilância em Saúde*), e escoamento de excedentes na Fase 1 para **Ligue os Pontos** (hortas de Parelheiros/Zona Sul e Zona Leste). |
| **6. Microgrid, Ilhamento `< 16 ms` & Saneamento (`Beta`, `Upsilon`)** | **Lei 14.300/2022** & **REN ANEEL 1.000/2021** (`EMUC` / Geração Compartilhada), **`ABNT NBR 16149`** & **`PRODIST`** | Homologação de ponto único de entrada na **Enel Distribuição São Paulo** (ou CPFL/Elektro no interior/RMSP); aproveitamento pluvial conforme **Lei Municipal de Reúso de Água**, interface com **SABESP** e outorgas **DAEE-SP** (com isenção de usos insignificantes para captação pluvial). |
| **7. Bancos Comunitários, Compostagem & Logística Zero Lixo (`Pi`, `Mi`)** | **BCDs / Moeda Social** (Nota Técnica BACEN) + **PNRS (Lei 12.305/2010)** + `BCC` interno soma-zero | Articulação com **Bancos Comunitários de SP** (ex.: Banco União Sampaio, Banco Comunitário Paulo Freire / Cidade Tiradentes), **Pátios de Compostagem da Prefeitura de SP (AMLURB/SP Regula)**, licenciamento simplificado **CETESB** quando aplicável e **Ciclomobilidade CET-SP**. |
| **8. Parentesco Escolhido, Saúde, Parto & Fim de Vida (`Omicron`, `Delta`, `Chi`, `Phi`)** | **Multiparentalidade (STF Tema 622 / Prov. CNJ 63 & 83)**, **Testamento Vital (Res. CFM 1.995/12)**, **SUS (Lei 8.080/90)**, **CAPS/Antimanicomial (Lei 10.216/01)**, **Farmácias Vivas (RENISUS)**, **Lei Maria da Penha (11.340/06)** | Articulação não-custodial com **UBS / CAPS III / SAMU 192 (SMS-SP)**, **Casas de Parto Humanizado de SP** (ex.: Casa Angela, Sapopemba), escrituração de Diretivas Antecipadas em Tabelionatos de Notas de SP e proteção de **BPC/LOAS (CadÚnico / CRAS-SP)**. |
| **9. Construção Aberta, Segurança do Trabalho & Telecom (`Xi`, `Alfa`, `Beta WISP`)** | **CREA / CAU (`ART`/`RRT`)**, **ATHIS (Lei 11.888/2008)**, **`NR-10` / `NR-12` / `NR-35`**, **`ANATEL SCM-Dispensado <= 5.000 acessos`** | Pools solidários de engenheiros/arquitetos no **CREA-SP** e **CAU-SP**; atendimento ao **Código de Obras e Edificações de São Paulo (`COE-SP` — Lei 16.642/2017)** para estruturas reversíveis *Kigumi*; *peering* no **`IX.br` (`PTTMetro São Paulo`)**. |
| **10. Justiça Restaurativa & Mediação (`Psi`)** | **Lei de Arbitragem (Lei 9.307/96)**, **Lei de Mediação (Lei 13.140/15)**, **Res. CNJ 225/16**, **Lei Maria da Penha** (`< 500 ms` bypass) | Alinhamento com os **CEJUSCs e Núcleos de Justiça Restaurativa de São Paulo (TJSP / Rede de Justiça Restaurativa)** mantendo Círculos de Paz internos sem gravação (`0` transcrições). |
| **11. Privacidade, Proteção de Dados & Subpoenas (`Rho`)** | **CF/88 Art. 5º XII e XVII–XXI**, **`LGPD` (Lei 13.709/2018 Art. 6º III)**, **Marco Civil da Internet (Lei 12.965/2014)** | Esterilidade matemática no `col-adversaryd` (inexistência de CPFs, RGs, biometria ou grafos `did:peer`); auditável perante a **`ANPD`** e o **MP-SP** sem expor vizinhos nem hóspedes `R0_GUEST`. |
| **12. Desacoplamento Terminal & Fundo Perpétuo (`Omega`)** | **Lei dos Fundos Patrimoniais (Lei 13.800/2019)** + **Distrato Cooperativo (Art. 63 Lei 5.764/71)** | Fundo Patrimonial perpétuo em títulos públicos quitando `IPTU` municipal residual na **Secretaria Municipal da Fazenda (SF-SP)** (ou `0` com isenção `ITR` via `RPPN` na zona rural), seguido de baixa na **JUCESP** e zeroização de `l6_l7.sock` em `< 100 ms`. |

---

## 4. Ontologias Plurais, Glossário Canônico & Vernáculo Paulistano (`Camada 6`)

### 4.1 Ontologias Indígenas, Quilombolas & Populares no Território Paulista
Ao adaptar a Camada 6 (Grafos RDF Nomeados sem colonialismo ontológico), substituir referências exclusivas da Costa Oeste norte-americana pelas ontologias vivas de São Paulo e do Brasil:
* ***Tekoha* / *Nhandereko* (Guarani Mbya — Terras Indígenas do Jaraguá, Tenondé Porã / Parelheiros e Litoral Sul de SP):** A terra como corpo vivo inseparável da cultura, da água e dos parentes; base direta para o vetor de veto da Árvore-Mãe (`Scenario Eta`) e da Personalidade da Bacia Hidrográfica (`Scenario Psi`).
* **Saberes Quilombolas & Caiçaras (Vale do Ribeira / Serra do Mar):** Manejo de roça de coivara regenerativa, mutirão de troca de dias e preservação de sementes crioulas (*Ayllu* pode permanecer como exemplo andino comparado, sempre acompanhado das tradições paulistas/brasileiras).
* **Cultura Caipira & Agroecologia Paulista:** Sistemas agroflorestais, *mutirão* de bairro, feijão de corda/carioca, milho crioulo, farinha de mandioca artesanal.

### 4.2 Glossário Termo-a-Termo Canônico (`EN-US` $\longrightarrow$ `PT-BR`)

| Termo Original (`en-us`) | Termo Canônico (`pt-br`) | Notas de Uso Obrigatório |
| :--- | :--- | :--- |
| *The Collective* | **A Coletividade** *(ou **O Coletivo** em contextos narrativos)* | Manter consistente dentro de cada série (`A Coletividade` nas monografias/Rádio Lambda; `O Coletivo` em `bra/` existente). |
| *The Sovereign Stack* | **A Pilha Soberana** | 7 Camadas + `Oasis` (Camada 1b). |
| *Thermodynamic Ledger* | **Livro-Contábil Termodinâmico** | Nunca traduzir como "blockchain", "moeda" ou "criptomoeda". |
| *Basis points (`bp`)* | **Pontos-base (`bp`)** | `10.000 bp = 100%` (usar vírgula decimal em prosa PT-BR apenas para números qualitativos/humanos na L6; **zero floats em specs técnicas!**). |
| *The Carapace* | **A Carapaça** *(ou **Carapaça Jurídica Brasileira**)* | Sempre explicada com a metáfora do *Cimbre* (não "parasita"). |
| *Medieval Centering Arch (`le cintre`)* | **O Cimbre de Madeira** *(Arco de Escoramento)* | Estrutura provisória que cai quando a pedra-fecho trava no lugar (`Scenario Omega`). |
| *The Red Lever Rule* | **A Regra da Alavanca Vermelha** | Desligamento físico/mecânico sem software na Camada 1. |
| *Application Lens* | **Lente de Aplicação** *(ex.: A Despensa, A Oficina, A Padaria / Cozinha)* | Interfaces calmas sobre o daemon semântico (`col-commonsd`). |
| *Steward / Non-Steward* | **Guardião (Guardiã) / Não-Guardião** | Nunca chamar Não-Guardiões de "NPC"; todos têm `B = 1` (`10.000 bp`). |
| *Work-Bee / Barn-Raising* | **Mutirão** *(Mutirão Autodissolúvel)* | Enraizado na tradição brasileira de auxílio mútuo de bairro e roça. |
| *Tiffin (Stainless Lunchbox)* | **Marmita Térmica de Inox** *(com chip NFC)* | Substitui o estrangeirismo sempre que natural na fala cotidiana. |
| *Inner Eye (`Tau` L6 Lens)* | **Olho Interior** *(ou A Bússola Interior / As Cinco Lareiras)* | Os 5 Pilares: **Vitalidade, Equilíbrio, Ressonância, Iluminação, Soberania**. |
| *Shim Tax (Stage I)* | **Imposto da Gambiarra / Taxa de Adaptação (Estágio I)** | Aparelhos usados da OLX/feira do rolo antes do retrofit RISC-V (Estágio II). |

### 4.3 Localização de Unidades na Borda Humana (Camada 6 — `Edge SI Localization`)
Em *Alpha Studio*, oficinas e cozinhas de São Paulo convertem medidas vernaculares paulistanas exatamente via `Decimal`/`Fraction` para inteiros SI de 64 bits:
* Marcenaria/Obra SP: `"caibro 5x6"` (`50.000 um × 60.000 um`), `"sarrafo 2,5x5"`, `"chapa #16"`, `"meia polegada"`, `"mão-francesa"`.
* Cozinha SP: `"xícara de chá (240 mL)"`, `"colher de sopa (15 mL)"`, `"litro"`, `"°C"` (`mK` no núcleo).

---

## 5. Direção de Voz, Áudio (`pt-BR`) e Escala para Swarms

* **Idioma e Sotaque:** Português do Brasil (`pt-BR`), naturalidade paulistana/paulista acolhedora (ritmo conversacional vivo, expressões cotidianas como *"peraí"*, *"olha só"*, *"na prática do bairro"*, *"pé-no-chão"*), **zero lusitanismos** de Portugal (*"telemóvel"*, *"comboio"*, *"ecrã"* são proibidos — usar **celular**, **trem/metrô**, **tela**).
* **Apresentadores da Rádio Lambda Brasil:**
  * **1ª Temporada:** *Samuca Viana* & *Clara Linhares* (já publicados — 11 episódios em `doc/podcast/pt-br/`).
  * **2ª Temporada:** *Theo* & *Maya* (já publicados — 17 episódios em `doc/podcast/season2/pt-br/`, utilizando Partes 1 e 2 por Camada devido à janela de ~18–25 min do NotebookLM em `pt-BR`).
* **Próximas Frentes para Swarms `pt-br`:**
  1. Recompilar os **8 Livros/Monografias** (`doc/pt-br/book_collective/` e `doc/pt-br/book_layer1..7/`) + *Vol II: Tolerância a Falhas* (`doc/pt-br/book_fault_tolerance/`).
  2. Adaptar *System Call: Genesis* (`doc/pt-br/origin_syscall/`) ambientado em **São Paulo Cinza** (Av. Paulista, Radial × Salim Farah Maluf, Parelheiros).
  3. Adaptar os **Dossiês Macro Horizons** (`docs/horizons_scenarios/<slug>/bra/`) para a Bacia do Alto Tietê / Rio Claro (SP) / Vale do Paraíba.
  4. Gerar o episódio **Edição Especial Oasis (`pt-BR`)** em `doc/podcast/oasis/pt-br/` e renderizar `images/saopaulomap.{webm,mp4}` para a landing page.
