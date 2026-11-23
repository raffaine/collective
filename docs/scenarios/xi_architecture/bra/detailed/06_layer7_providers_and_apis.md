# Módulo 06: Provedores da Camada 7, Pools Federados `ART`/`RRT` (`CREA`/`CAU`), Blindagens Normativas `ABNT` & Liberação Zero-Stat — Cenário Ksi (`SCN-XI-ARCH`)

* **Cenário:** Cenário Ksi — Edificação Aberta Paramétrica em Duas Vias & Mutirão *Kigumi* (`SCN-XI-ARCH`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Arquitetura de Fronteira da Camada 7 em Modo Duplo (`col-gatewayd`)

Tanto o **Domínio A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** quanto o **Domínio B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)** interagem com a economia legada da Camada 7 estritamente através do `col-gatewayd` sob dois modos constitucionalmente separados:

1. **Alcance Extrativo / Transitório na Camada 7 (`policy:commons_plus_l7_zero_bill`):**
   * **Compra Coletiva de Materiais Transitórios Exigidos por Norma (`ProcurementIntent`):** Adquire componentes irredutíveis exigidos por código ainda não produzidos em volume suficiente pelos `Cenários Teta`/`Alfa`—como vidro temperado laminado de segurança, geomembranas EPDM, chumbadores sísmicos galvanizados ou cimento pozolânico de baixo carbono. Cada quilograma importado é registrado no **Índice de Dependência Legada do Livro-Contábil (`Cenário Ômega`, $D_{\mathrm{materiais}}$)** para priorizar o resgate por desconstrução urbana no `Cenário Mi` e a expansão vidreira/metalúrgica do `Cenário Teta`.
   * **Contratos Limitados de Carpintaria Estrutural & Retrofit Térmico ($\Phi_t \to \text{R\$ } 0,00$):** Executa ampliações em madeira encaixada *Kigumi*, cálculo estrutural ou retrofits térmicos *blower-door* para clientes externos da Camada 7 estritamente até o teto mensal de maquinário e impostos do nó ($\Phi_t = 0$).
2. **Alcance Puramente Defensivo na Camada 7 (Pools Federados `ART`/`RRT` `CREA`/`CAU` & Pranchas de Alvará Restritas à Via 1):**
   * Defende a carpintaria estrutural *Kigumi*, o reuso de vigas centenárias resgatadas pelo `Cenário Mi`, as paredes respiráveis de cânhamo-cal e bloco de terra comprimida (`BTC`) e a unificação voluntária de quintais contra embargos municipais, enquanto protege a planta interna $R_0$ da Via 2 contra fiscais ou avaliadores externos.

---

## 2. Blindagens Regulatórias Adaptativas à Jurisdição (Vinculações Brasil / Lusofonia & Global)

O `col-gatewayd` compila automaticamente a telemetria criptográfica interna do `XiTrack1KigumiSupportAndBarnRaisingNode` e do `XiTrack2SovereignInfillAndSuburbanRetrofitNode` no Livro-Contábil em memoriais técnicos carimbados:

| Domínio Regulatório | Marco Legal Brasileiro & Lusófono (`PT-BR`) | Marco Legal Global / EUA / UE | Prova Criptográfica Automatizada Gerada pelo `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Estruturas de Madeira Maciça (*Kigumi*), Terra Crua (`BTC`/Adobe) & Reuso Estrutural** | **`ABNT NBR 7190:2022`** (Projeto de Estruturas de Madeira), **`ABNT NBR 16814:2020`** (Adobe e Terra Crua / `BTC`), **`ABNT NBR 15575`** (Desempenho de Edificações) & **`DOF/Sinaflor IBAMA`** | **International Building Code (`IBC Section 104.11` Alternative Materials)**, **IRC Appendix R/S** & **Eurocode 5 (`EN 1995-1-1`)** | Pool cooperativo federado de engenheiros civis (**`CREA` / `ART`**) e arquitetos (**`CAU` / `RRT`**) / **`PE`** co-assina os memoriais de cálculo `FEA` em inteiros ($\ge 25.000\,\mathrm{bp}$ de fator de segurança) e os laudos ultrassônicos de reclassificação de vigas do `Cenário Mi`. |
| **Assistência Técnica Habitacional (`ATHIS`), Unificação de Quintais & Sigilo da Via 2** | **Lei de Assistência Técnica em Habitação de Interesse Social (`ATHIS — Lei Federal nº 11.888/2008`)**, **Estatuto da Cidade (`Lei nº 10.257/2001`)** & **Servidão Ambiental/Predial (`Código Civil`)** | **State Accessory Dwelling Unit (`ADU`) Preemption Statutes** & **Community Land Trust (`CLT`) Reciprocal Easements** | Gera pranchas municipais restritas exclusivamente ao esqueleto estrutural da Via 1 e escrituras privadas de servidão recíproca de pátio verde (sem taxas de remembramento de lote), omitindo $100\%$ das divisórias internas da Via 2 (`track2InteriorInfillTelemetryEnabled == false`). |
| **Segurança no Canteiro de Obras & Trabalho em Altura nos Mutirões** | **`NR-18`** (Segurança e Saúde no Trabalho na Indústria da Construção) & **`NR-35`** (Trabalho em Altura) | **OSHA `29 CFR 1926 Subpart M` (Fall Protection)** & **Subpart N (Cranes & Hoists)** | Log assinado em hardware comprovando que $100\%$ dos operadores de talhas e equipes de telhado no mutirão possuíam credencial ativa `T2/T3` do `Cenário Capa` e corte automático por anemômetro (`<= 12.000 mm/s`). |

---

## 3. O Filtro de Camuflagem Semântica Mundana (`col-gatewayd`)

Ao protocolar alvarás de construção, memoriais de cálculo estrutural ou laudos de eficiência energética junto a prefeituras e órgãos da Camada 7, o **Filtro de Camuflagem Semântica Mundana** traduz a terminologia interna da Pilha Soberana para a nomenclatura padrão da engenharia civil:

| Conceito Interno d'O Coletivo (`Camada 6 / col-commonsd`) | Tradução Externa de Camuflagem na Camada 7 (`col-gatewayd`) |
| :--- | :--- |
| `XiTrack1KigumiSupportAndBarnRaisingNode` & `KigumiSupportAndBarnRaisingMontageV50` | *"Estrutura Principal em Madeira Maciça (Pilar-Viga) com Ligações Entalhadas Dimensionadas — Conforme ABNT NBR 7190:2022 e NBR 15575"* |
| `XiTrack2SovereignInfillAndSuburbanRetrofitNode` & `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50` | *"Reforma de Eficiência Térmica, Divisórias Internas Modulares Não-Estruturais e Servidão Paisagística Recíproca entre Lotes Confrontantes"* |
| `Particionamento Habraken Via-1 / Via-2 & AnonymizedTrack2InfillPatternV50 (track2InteriorInfillTelemetryEnabled = false)` | *"Projeto Legal de Envoltória Estrutural e Catálogo Genérico Não-Vinculado de Mobiliário e Divisórias Modulares Internas (Leiaute Interno Privado Dispensado de Detalhamento)"* |
| `AnonymousWeatherizationAndStructuralSanctuaryPassV50` (`R0_GUEST`) | *"Plantão Social Pro-Bono de Assistência Técnica Habitacional e Reparo Emergencial — Conforme Lei Federal ATHIS nº 11.888/2008"* |

---

## 4. Progressão de Retrofit de Hardware em Três Estágios rumo à Liberação Zero-Stat ($D_t \to 0\,\mathrm{bp}$)

Para eliminar a dependência de guindastes a diesel, cimento Portland comercial de alta entropia e nuvens proprietárias de CAD/BIM estrutural, o Cenário Ksi executa a **Progressão de Hardware e Materiais em 3 Estágios**:

1. **Estágio I — Hardware Resgatado da Camada 7 & Materiais Transitórios (`D_t ~ 5.500 bp`):** Talhas manuais/elétricas usadas, ventiladores comerciais *blower-door* e sapatas transitórias de cimento pozolânico de baixo carbono isolados de nuvens de fabricantes, com todo o cálculo estrutural rodando offline em nós abertos FreeCAD/CalculiX de `FEA` inteiro (`Cenário Zero`).
2. **Estágio II — Kits de Retrofit Híbridos com Direito ao Reparo (`D_t ~ 1.800 bp`):** Controladores abertos RISC-V de células de carga e anemômetros de segurança (`Cenário Alfa`/`Zero`) instalados em talhas elétricas e prensas hidráulicas de bloco de terra comprimida (`BTC`), combinados com argamassas de cal hidratada solar ($\mathrm{Ca(OH)_2}$) do `Cenário Teta` substituindo mais de $80\%$ do cimento Portland.
3. **Estágio III — Frota Soberana Nativa de Especificação Aberta / Liberação Zero-Stat (`D_t -> 0 bp`):** Fresadoras CNC de 5 eixos para sambladuras *Kigumi* (`Cenário Alfa` com barramentos de ferro nodular fundidos no `Cenário Teta`), guindastes elétricos móveis abastecidos por energia solar (`Cenário Beta`), misturadores automatizados de `BTC` e cânhamo-cal, e estruturas biogênicas $100\%$ reversíveis—ensaiadas ao longo de **10.000 ticks no Oasis (`Camada 1b`, `0x01`)** com zero entulho de demolição ao longo dos séculos.
