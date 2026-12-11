# Suíte de Engenharia Detalhada (`v3.3`) — Cenário Mi: Desconstrução Urbana em Cinco Fluxos, Biocarvão por Pirólise & Recuperação de Nutrientes (`SCN-MU-EXTRACTION`)

* **Identificador do Cenário:** `SCN-MU-EXTRACTION`
* **Onda Horizontal:** Onda D (Terra Regenerativa, Desconstrução, Materiais & Arquitetura)
* **Visão Conceitual (PT-BR):** [../README.md](../README.md)
* **Edição Global em Inglês (EN):** [../../detailed/README.md](../../detailed/README.md) · [Conceitual EN](../../README.md)
* **Especificação Full-Stack Versionada (`v1.0`):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Arquitetura Circular de Domínio Duplo: Desconstrução Cirúrgica & Biorrefinaria de *Terra Preta*

O Cenário Mi (`SCN-MU-EXTRACTION`) abole o conceito linear de "lixo" e cura a **Ruptura Metabólica** planetária operando dois domínios circulares estritamente acoplados:

1. **Domínio A (`MuSurgicalUnbuildingAndSalvageNode` — Desconstrução Urbana Cirúrgica em Cinco Fluxos, Triagem Espectrométrica `NIR`/`XRF`, Recuperação de Polímeros/Solventes & Quarentena Criptográfica de Contaminação):**
   * Substitui a demolição a marretadas e o enterramento em aterros sanitários pela **Desconstrução Cirúrgica em Cinco Fluxos**, alcançando $\ge 9.800\,\mathrm{bp}$ ($98\%$) de desvio de aterro (`unbuildingDiversionTargetMinBp >= 9800`).
   * Utiliza espectrômetros portáteis de Infravermelho Próximo (`NIR` para polímeros) e Fluorescência de Raios-X (`XRF` para metais pesados como chumbo, cádmio, cromo e arsênio `CCA`) para classificar cada viga de madeira de lei resgatada (Peroba-Rosa, Ipê, Pinho-de-Riga), liga metálica, lote de tijolos maciços, placa eletrônica e batelada de termoplásticos diretamente no canteiro da obra.
   * Impõe a **Quarentena Criptográfica Imutável de Contaminação (`taintStatus: "TAINTED_HEAVY_METAL_ASH"`)** e o **Registro de Exportação Perigosa Proibida (`Pacto Constitucional de Despejo Zero`)**, encaminhando materiais pintados com chumbo/tratados com `CCA` e biomassa de fitomineração de terrenos contaminados (*Brassica juncea*, girassol, salgueiro) exclusivamente para recuperação metalúrgica fechada ou vitrificação no `Cenário Teta`, bloqueando-os via W3C `SHACL` de qualquer ciclo alimentar (`Gama`), agrícola (`Eta`), infantil (`Delta`) ou residencial interno (`Zeta`).
2. **Domínio B (`MuBiorefineryAndTerraPretaNode` — Compostagem Termofílica Classe-A por 72 Horas Contínuas a $55{,}0^\circ\mathrm{C}$, Cristalização de Estrubita a partir de Urina Separada na Fonte & Síntese de *Terra Preta de Índio* via Pirólise `TLUD` Sem Fumaça):**
   * Sanitiza resíduos orgânicos de cozinha (`Cenário Gama`), sólidos de câmaras secas/a vácuo (`Cenário Zeta`) e cassetes selados da **Planta de Item do Banheiro Seco Compostável com Separação Fisiognômica de Urina (`UrineDivertingDryCompostToiletBlueprintV50` — conectando os Cenários `Alfa`, `Mi`, `Sigma` & `Eta` tanto na versão portátil `PORTABLE_CABIN_AND_CAMP_UDDT` quanto na cabine comunitária `COMMUNAL_KIOSK_PORTA_POTTY_UDDT`)** via **Compostagem Termofílica Classe-A (`CONAMA nº 481/2017` / EPA 503)** atestada em hardware (`compostThermophilicTempMinMk >= 328150` / $55{,}0^\circ\mathrm{C}$ mantidos continuamente por `compostHoldDurationMinS >= 259200` / $72\text{ horas}$, zerando automaticamente o relógio de 72h para `0 s` em qualquer queda térmica abaixo de $328.150\,\mathrm{mK}$).
   * Elimina cheiro, consumo de água e necessidade de rede de esgoto diretamente no vaso sanitário por meio da **geometria anatômica adaptada à fisiognomia masculina e feminina** com separação de urina por efeito Coanda ($\ge 9.800\,\mathrm{bp}$ de separação líquida) acoplada a um dosador por pedal de serragem/maravalha rica em carbono abastecido com serragem de madeira maciça das oficinas do `Cenário Alfa`, maravalha aromática de pinus do `Cenário Eta`, ou **serragem urbana limpa recolhida gratuitamente na Camada 7** em marcenarias e podas municipais (verificada como `CLEAN_VERIFIED` via scanner `XRF`/`NIR` no Domínio A) misturada com $5\text{–}10\%$ de finos de biocarvão `TLUD`, com cassetes auto-vedantes trocados sem contato sob o rodízio e automação do **`Cenário Sigma`** (`ChorePoolRotationIntent` & `DrudgeryAutomationQuestIntent`).
   * Precipita $\ge 9.000\,\mathrm{bp}$ ($90\%$) do fósforo solúvel e do nitrogênio amoniacal da urina separada na fonte em cristais brancos, puros e inodoros de **Estrubita ($\mathrm{MgNH_4PO_4 \cdot 6H_2O}$)** (`struvitePhosphorusRecoveryMinBp >= 9000` dentro de `struviteReactorPhMpH` $\in [8.500,\, 9.200]\,\mathrm{mpH}$).
   * Pirolisa restos de poda e biomassa lenhosa não serraria em retortas `TLUD` sem fumaça (`pyrolysisRetortTempMk` $\in [673.150,\, 823.150]\,\mathrm{mK}$ / $400\text{–}550^\circ\mathrm{C}$), capturando $100\%$ da energia térmica do gás de síntese nos laços hidrônicos PEX-a do `Cenário Beta`/`Zeta` e inoculando o biocarvão recalcitrante com composto Classe-A e estrubita para sintetizar a autêntica ***Terra Preta de Índio***.

---

## 2. Índice de Módulos (Suíte de Engenharia Detalhada em 7 Arquivos)

| Arquivo de Módulo | Escopo & Cobertura de Engenharia |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identidades de nó de Domínio Duplo (`MuSurgicalUnbuildingAndSalvageNode`, `MuBiorefineryAndTerraPretaNode`), passe de santuário da Via 4 para cooperativas de catadores e teste de solo (`AnonymousCatadorAndSoilSanctuaryPassV50`), lotes físicos de estoque resgatado e *Terra Preta* (`SalvagedMaterialAndTerraPretaStockLotV50` com `storageVolumeCm3` & `transportMassMg`), linhagem criptográfica imutável de contaminação (`TAINTED_HEAVY_METAL_ASH`) e o **Ciclo de Vida Operacional de Ontologias em 6 Estágios** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Cargas JSON-LD completas (`@vocab: null`, inteiros SI de 64 bits, `floats == []`) para `EcologicalDeconstructionAndTriageIntent`, `PyrolysisAndTerraPretaIntent`, `PhytominingAndTaintQuarantineIntent`, `SolventAndPolymerRecoveryIntent`, as duas montagens trans-cenários (`UrbanUnbuildingToFeedstockMontageV50` e `MetabolicRiftTerraPretaMontageV50`), e as 4 intenções autopoiéticas (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentes de Aplicação da Camada 6 (*Scanner Portátil `NIR`/`XRF` de Triagem em Desconstrução*, *Inspetor de Biossólidos, Estrubita & Biocarvão `TLUD`*, *Painel de Bloqueio de Quarentena de Contaminação*, *Etiquetas NFC Táteis e Coloridas de 5 Fluxos* e *Estúdio de Adequação Circular Autopoiética & Montagens Trans-Cenários*) além de leituras determinísticas (*Read-Backs*). |
| **[04_governance_models.md](./04_governance_models.md)** | Voz unificada $V_i(t) = 1 + R_i(t)$ através das escalas humanas ($N=1 \to N_s \ge 1, N_p > 1 \to N_s > 1, N_p > 1$), o **Pacto Constitucional de Despejo Zero**, piso anticaptura $N_s > R_i(t) + 2$, **Equilíbrio Dormente ("A Assíntota $\TeX$")**, a **Equação Inteira de 64 Bits de Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares, e a **Sequência de Terminação Limpa em 6 Portões**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Máquinas de estado BPMN 2.0 executáveis (`mermaid`), a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**, os fluxos das 2 montagens trans-cenários (`UrbanUnbuildingToFeedstockMontageV50` & `MetabolicRiftTerraPretaMontageV50`), a máquina de estado de reset termofílico contínuo de 72 horas, e os 4 fluxos de ciclo de vida autopoiético. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptadores da Camada 7 para contratos de desconstrução com *Inversão da Taxa de Demolição*, recuperação de terrenos contaminados (*brownfields*), blindagens regulatórias (`PNRS Lei 12.305/2010`, `CONAMA 481/2017`, `CONAMA 307/2002`, `CONAMA 420/2009`, `ABNT NBR 7190`, `Lei 12.690/2012`), o Filtro de Camuflagem Semântica Mundana e a progressão Estágio I $\to$ Estágio III de **Liberação Zero-Stat**. |

---

## 3. Resumo das Invariantes Arquiteturais

* **Invariante Estrita de Inteiros SI de 64 Bits no Fio:** Todas as grandezas em cargas JSON-LD, formas `SHACL` e arneses de avaliação C++20 utilizam inteiros assinados de 64 bits (`int64_t`) em unidades SI canônicas ou pontos-base (`mg`, `mm`, `cm3`, `mK`, `mpH`, `mW`, `cB`, `s`, `ms`, `bp`). Tipos de ponto flutuante são rejeitados na ingestão da Camada 6 (`ERR_FLOAT_PROHIBITED`).
* **Reset do Relógio Termofílico Contínuo de 72 Horas (`ERR_THERMOPHILIC_DIP_CLOCK_RESET`):** Qualquer amostra de temperatura central PT100 $< 328.150\,\mathrm{mK}$ ($55{,}0^\circ\mathrm{C}$) antes de decorridos $259.200\,\mathrm{s}$ ($72\text{ horas}$) zera `continuousHoldElapsedS` de volta para `0`.
* **Quarentena Imutável de Contaminação & Pacto de Despejo Zero (`ERR_TAINT_LINEAGE_VIOLATION` / `ERR_HAZARDOUS_EXPORT_PROHIBITED`):** Qualquer lote marcado com `TAINTED_HEAVY_METAL_ASH` ou `UNSANITIZED_BIOSOLIDS` não pode ser rebaixado sem prova criptográfica de remediação térmica/metalúrgica concluída, e `hazardousExternalExportPermitted` é permanentemente travado em `false`.


---

## 4. Acréscimos do Aprofundamento de Engenharia `v3.5` (Onda D — Suprimento Circular e Emancipação por Higienização)

Todos os seis módulos acima foram elevados à versão **`v3.5`** com artefatos construíveis de pátio circular, recuperação de nutrientes e higienização ecológica:
* **Módulo 01:** `FiveStreamTriageAndThermophilicBatchLedgerV50`, `HumanSpaceSanitationEmancipationContractV50` e forma W3C `SHACL` `mu:CircularBiorefineryAndSanitationShape`.
* **Módulo 02:** Intenções inteiras `@vocab: null` `FiveStreamTriageAndClassABatchAuditIntent` e `SanitationEmancipationAndBackhaulSettlementIntent`.
* **Módulo 03:** Console E-Ink/HTML5 offline ***Biorrefinaria em 5 Fluxos, UDDT e Pátio Circular (`/l6/mu/circular-yard`)***.
* **Módulo 04:** Estequiometria inteira exata de fósforo em estruvita (núcleo de `50` pessoas), prova de reset térmico atômico `0 s` e economia emancipatória de higienização (`4.000–6.000 bp`).
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `MuFiveStreamTriageThermophilicAndSanitationProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Lista de Materiais Estágio I de pátio circular e higienização ecológica, paridade estatutária quebequense (`BNQ 0413-200` / piso salarial sindical) e 6 manuais operacionais (`CIRC-01`..`CIRC-06`).
