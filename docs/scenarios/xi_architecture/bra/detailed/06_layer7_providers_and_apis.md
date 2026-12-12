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

---

## 5. BOM de Hardware Estágio I — Mutirão Kigumi, CEB/Cânhamo-Cal e Retrofit Kintsugi `v3.5`

Um nó de bairro (`R2`) pode iniciar tanto microestruturas *Kigumi* da Faixa 1 quanto retrofits *Kintsugi* para inquilinos na Faixa 2 usando ferramental compartilhado, reparável e aberto mantido no `Scenario Beta`:

| Subsistema | Ferramental de Bootstrap e Especificação Material | Métrica de Verificação / Segurança |
| :--- | :--- | :--- |
| **Kit de Auditoria da Envoltória** | Ventilador *blower-door* portátil + manômetro digital + câmera termográfica IR portátil + medidor de umidade de madeira sem pinos | `thermalEnvelopeGainMinBp >= 2500`; `timberMoistureMaxBp <= 1200` |
| **Içamento e Antiqueda** | Talha manual/elétrica de 2 toneladas + pau-de-carga de madeira + cintos paraquedistas certificados `Kappa` (NR-35/CSA/ANSI), talabartes e anemômetro de canteiro | `siteWindGustKmh <= 35`; `kappaFallArrestVerified == true` |
| **Alvenaria de Terra e Bio-Cal** | Prensa aberta manual ou hidráulica de Blocos de Terra Comprimida (`CEB`) + misturador de cânhamo-cal + fôrmas deslizantes de madeira | Sem dependência de cimento Portland; envoltória respirável |
| **Kit Portátil Kintsugi** | Chapas de policarbonato alveolar + tiras magnéticas/EPDM por compressão + cortinas térmicas em varão de tensão + painéis acústicos de feltro | `renterSafeNonDestructiveRetrofitVerified == true` (`0` furos); vida útil `>= 10` anos |
| **Kit Sensorial Steady Light** | Drivers LED 24 V CC puro de corrente constante (`0 Hz` de ondulação) + fitas 2700 K + decibelímetro Classe 2 | `pwmLightingFlickerHz == 0`; `sensoryDecompressionMaxCb <= 300` |
| **Carpintaria Kigumi e Gabaritos** | Macetes de madeira de lei, formões largos, plainas manuais e gabaritos de tupia/CNC `Scenario Alpha` para encaixes macho-e-fêmea | `metalFastenerCount == 0`; desmontagem reversível por cavilhas |

---

## 6. Carapaça Legal do Québec (`FR-CA`) — Código de Construção, Retrofit Patrimonial e Direito ao Reparo

Ao operar no Québec sob o `Scenario Epsilon` (carapaça jurídica *Aegis*), o `Scenario Xi` conecta a construção aberta diretamente às vias estatutárias provinciais:

1. **Equivalência Estrutural em Madeira Massiva (*Code de construction du Québec — CCQ* e *RBQ*):** Pórticos *Kigumi* sem pregos e paredes em *béton de chanvre* são protocolados pela via de medidas alternativas (*mesures différentes*) da *Régie du bâtiment du Québec* (`RBQ`, *Loi sur le bâtiment*, `RLRQ, c. B-1.1`), respaldados por dossiês `FEA` inteiros carimbados por profissionais federados da *Ordre des ingénieurs du Québec* (`OIQ`) e da *Ordre des architectes du Québec* (`OAQ`) (`structuralStampPoolRef`).
2. **Melhorias Não-Destrutivas para Inquilinos e Escudo Anti-Renovicção (*Tribunal administratif du logement — TAL* e *Code civil du Québec*):** Sobrejanelas magnéticas *Kintsugi*, divisórias por tensão e iluminação CC pura cumprem estritamente o `C.c.Q. art. 1922–1935` (conservação do imóvel sem alteração estrutural). Combinados às notificações jurídicas do `Epsilon`, fornecem prova documentada de reversibilidade total, bloqueando pretextos de despejo ou aumento abusivo perante o `TAL`.
3. **Direito Estatutário ao Reparo (*Loi 29*, *Loi sur la protection du consommateur*):** Equipamentos da biblioteca de ferramentas comunitária, recuperadores de calor e drivers CC priorizam projetos reparáveis exigíveis sob a *Loi 29* contra obsolescência programada (`hardwareServiceLifeExtensionMinYears >= 10`).
4. **Conformidade Antiqueda em Canteiro (*CNESST* — *Code de sécurité pour les travaux de construction*, `CSTC`):** Equipes de mutirão aplicam proteção contra quedas *CNESST* (`>= 3 m`), registros de inspeção de cintos (`kappaFallArrestVerified == true`) e bloqueio automático de talhas a `35 km/h` (`BUILD-02`).

---

## 7. Seis Runbooks Operacionais de Obra e Retrofit Kintsugi (`BUILD-01`..`BUILD-06`)

| Código | Gatilho de Campo | Resposta Determinística do Protocolo |
| :--- | :--- | :--- |
| **`BUILD-01`** | **Entrega de Madeira Verde / Alta Umidade (`> 1200 bp`)** | Medidor sem pinos registra `> 12,0%`. A Camada 4 define `cncMillingCleared = false`, bloqueando o corte CNC no `Alpha` para evitar retração ou trinca nas espigas após montagem. O lote retorna à estufa solar do `Scenario Eta` até verificar `<= 1200 bp`. |
| **`BUILD-02`** | **Rajadas de Vento (`> 35 km/h`) ou Ausência de Ancoragem Antiqueda** | Anemômetro de canteiro excede `35 km/h` ou qualquer montador em altura não tem cinto `Kappa` validado. O Fast-Path L2 corta imediatamente a alimentação da talha, abaixa vigas suspensas sobre cavaletes e pausa o içamento—nenhum prazo supera a segurança da equipe. |
| **`BUILD-03`** | **Fiscal Municipal Questiona *Kigumi* sem Pregos ou Cânhamo-Cal** | O zelador exporta o `Track1KigumiFeaAndBarnRaisingAuditIntent` assinado e o pacote de ART/carimbo federado `CREA`/`OIQ`/`PE` (`ABNT NBR 7190` / `CCQ` *mesures différentes* / `IBC § 104.11`), entregando prova `FEA` inteira reproduzível (`>= 25000 bp`) e laudos de fogo/vapor via `Scenario Epsilon`. |
| **`BUILD-04`** | **Locador Ameaça Despejo/Renovicção por Retrofit *Kintsugi*** | O inquilino apresenta registro fotográfico com carimbo temporal e `Track2DarkInfillAndKintsugiRetrofitIntent` comprovando `renterSafeNonDestructiveRetrofitVerified == true` (`0` furos, reversibilidade integral). O `Epsilon` aciona assistência sob a `Lei 8.245/1991` / `TAL`. |
| **`BUILD-05`** | **Proposta de Assembleia Tenta Regular Cores Interiores ou Escanear Cômodos da Faixa 2** | O validador SHACL da Camada 4 (`xi:TwoTrackKigumiAndKintsugiShape`) rejeita imediatamente a proposta com `SCHEMA_VIOLATION_MORALISTIC_OVERREACH`. `track2InteriorInfillTelemetryEnabled == false` é constitucionalmente imutável por voto majoritário `R2`. |
| **`BUILD-06`** | **Divisão Rápida de Suíte no Fim de Semana (*Kindred*) ou Acessibilidade Sênior (*Phi*/*Steady Light*)** | A equipe de bairro instala divisória sanfonada *Kigumi* isolada acusticamente (`>= 560 cB`), rampa sem degrau e iluminação CC pura `0 Hz` (alcova `<= 300 cB`) totalmente offline—gravando zero telemetria de planta interior no Livro-Contábil. |


### `BUILD-07` — Adaptação de Andar de Apartamentos ou *Plex* em Núcleo ***Átrio*** Equilibrado (Com Varandas / Sacadas)
1. **Gatilho:** `5`–`6` amigos (*Limiar* `Cenário Zero` ou Estágio 1 em `BIOME-01`/`10`) desejam uma área comum `R1` (estar + jantar + cozinha compacta) + `>= 2` banheiros completos + `4–6` suítes `R0` num prédio existente.
2. **Ação de Projeto e Acústica:** O `/l6/xi/atrium` valida `4–6` suítes `R0` (`1–2` adultos cada, `>= 12 m²`), assegura abertura externa em cada `R0` (`>= 2 m²` de varanda, sacada ou porta-balcão *Kintsugi*), posiciona armários e painéis de cortiça (`>= 480 cB` STC) nas paredes `R1`/`R0` e confirma `<= 3` adultos por banheiro completo (`>= 2` banheiros completos).
3. **Contingência Fragmentada:** Se os apartamentos forem separados por corredor público, o grupo forma um ***Átrio* Virtual** (ex.: Unidade 2B concentra `R1` estar/jantar/cozinha + 2 `R0` + Banheiro #1; Unidade 2D reúne 3 `R0` + Banheiro #2) via habilitador não ostensivo de `R1` ocupado do `Cenário Zeta v3.6` (`0` monitores de corredor).

### `BUILD-08` — Expansão Sanfona Quando Um Casulo de Bebê Cresce Além de Uma Suíte `R0`
1. **Gatilho:** Pais que acolheram um recém-nascido em sua suíte `R0` (`infantCocoonCoSleepingPermitted == true`) precisam de um segundo quarto conforme a criança cresce—sem violar `maxAdultsPerR0Suite <= 2` nem criar filas no banheiro.
2. **Ação Arquitetural:** Painéis desmontáveis *Kigumi* da Faixa 2 (`Cenário Xi`) abrem uma porta acústica conectando um vão `R0` vizinho desocupado em uma suíte familiar de dois quartos via permuta voluntária *Luz de Varanda* (`Cenário Zeta`), mantendo `track2InteriorInfillTelemetryEnabled == false` e revalidando `<= 3` adultos por banheiro completo.
