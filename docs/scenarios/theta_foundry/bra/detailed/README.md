# Suíte de Engenharia Detalhada (`v3.3`) — Cenário Teta: Fundição Secundária, Metalurgia de Sucata via `XRF` & Cadinhos Solares em Lote (`SCN-THETA-FOUNDRY`)

* **Identificador do Cenário:** `SCN-THETA-FOUNDRY`
* **Onda Horizontal:** Onda D (Terra Regenerativa, Desconstrução, Materiais & Arquitetura)
* **Visão Conceitual (PT-BR):** [../README.md](../README.md)
* **Edição Global em Inglês (EN):** [../../detailed/README.md](../../detailed/README.md) · [Conceitual EN](../../README.md)
* **Especificação Full-Stack Versionada (`v1.0`):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Arquitetura de Domínio Duplo: Fundição Secundária & Fornos de Vidro / Cloro-Álcali Solar

O Cenário Teta (`SCN-THETA-FOUNDRY`) fornece a espinha dorsal metalúrgica, vidreira, refratária e de reagentes químicos inorgânicos básicos d'O Coletivo através de dois domínios soberanos estritamente acoplados:

1. **Domínio A (`ThetaSecondaryFoundryAndCrucibleNode` — Hierarquia de Materiais em Três Níveis, Metalurgia de Sucata via `XRF`/`OES`, Cadinhos de Indução em Lote Solar $\ge 8.500\,\mathrm{bp}$, Intertravamentos Bimanuais a Duas Pessoas em $\le 250\,\mathrm{ms}$ & Vitrificação Fechada):**
   * Impõe a **Hierarquia de Materiais em Três Níveis (*"Reuso Antes de Fusão, Fusão Antes de Mineração"*)**:
     1. *Nível 1 — Reuso Dimensional Direto (`Tier1RepurposeMatchIntent`):* Consulta o inventário resgatado pelo `Cenário Mi` em busca de perfis I, eixos, chapas e vasos intactos (`tier1CacheMissProof` obrigatório antes de energizar qualquer forno, consumindo $< 5\%$ da exergia de refusão).
     2. *Nível 2 — Refusão Secundária em Lote Solar & Eletrorecuperação (`PyrometallurgyAndElectrowinIntent`):* Fusão em cadinho de indução de sucata classificada de aço, ferro fundido nodular (`GGG40`), bronze-silício, latão e alumínio, além de eletrorecuperação hidrometalúrgica de cobre e metais preciosos do lixo eletrônico do `Cenário Mi` e vitrificação térmica fechada de cinzas contaminadas do `Cenário Mi` (`TAINTED_HEAVY_METAL_ASH` imobilizadas em escória vítrea inerte Classe II-B ou lingotes recuperados)—exigindo $\ge 8.500\,\mathrm{bp}$ ($85\%$) de preenchimento do cadinho (`crucibleFillEfficiencyMinBp >= 8500`) e sincronizada com o pico de excedente solar/micro-hídrico (`solarSurplusThresholdMinBp >= 8500`).
     3. *Nível 3 — Extração Geosférica de Último Recurso (`LastResortGeosphericExtractionIntent`):* Travada atrás de uma supermaioria da Assembleia da Bacia Hidrográfica $R_4$ e caução de restauração ecológica de $10\times \lambda_{\mathrm{ERC}}$ no Livro-Contábil.
   * Exige **Coincidência Física Bimanual a Duas Pessoas em $\le 250\,\mathrm{ms}$** (`twoPersonCoincidenceMaxMs <= 250`, proibindo constitucionalmente qualquer vazamento solitário de metal líquido $N_s < 2$) com credenciais `BBS+` `T3_Foundry` (`Cenário Capa`) e pressão negativa verificada nos filtros de manga e lavadores de gases antes de bascular qualquer cadinho ($900.000\text{ a }1.900.000\,\mathrm{mK}$).
2. **Domínio B (`ThetaGlassCeramicsAndChlorAlkaliNode` — Fornos de Vidro Silicato/Borossilicato, Cerâmica Refratária de Alta Alumina & Síntese Solar de Cloro-Álcali e Reagentes Básicos):**
   * Refunde cacos de vidro limpos do `Cenário Mi` em potes padronizados de conserva para as autoclaves do `Cenário Gama`, vidros duplos isolantes para o `Cenário Zeta` e vidraria de laboratório em borossilicato 3.3 para os `Cenários Qui` e `Iota`, além de queimar tijolos refratários de alta alumina para fornos de indução e retortas de pirólise `TLUD` sem fumaça do `Cenário Mi`.
   * Executa eletrólise de salmoura por membrana fechada e calcinação solar de calcário/cinza vegetal para sintetizar reagentes essenciais em volume: hidróxido de sódio ($\mathrm{NaOH}$, soda cáustica para saboaria do `Cenário Ni`/`Gama`), hipoclorito de sódio ($\mathrm{NaOCl}$), hidróxido de cálcio ($\mathrm{Ca(OH)_2}$, cal hidratada para a argamassa respirável do `Cenário Ksi`) e hidrogênio/oxigênio verdes ($\mathrm{H_2}/\mathrm{O_2}$) para maçaricos de solda.

---

## 2. Índice de Módulos (Suíte de Engenharia Detalhada em 7 Arquivos)

| Arquivo de Módulo | Escopo & Cobertura de Engenharia |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identidades de nó de Domínio Duplo (`ThetaSecondaryFoundryAndCrucibleNode`, `ThetaGlassCeramicsAndChlorAlkaliNode`), passe de santuário da Via 4 para ensaio `XRF` de panelas/sucatas e troca de vidros (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`), lotes físicos de estoque (`IngotGlassAndReagentStockLotV50` com `storageVolumeCm3` & `transportMassMg`), formas `SHACL` da hierarquia de 3 níveis e o **Ciclo de Vida Operacional de Ontologias em 6 Estágios** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Cargas JSON-LD completas (`@vocab: null`, inteiros SI de 64 bits, `floats == []`) para `Tier1RepurposeMatchIntent`, `PyrometallurgyAndElectrowinIntent`, `AlloyAndReagentAssayAttestation`, `LastResortGeosphericExtractionIntent`, as duas montagens trans-cenários (`SecondaryFoundryAndSolarCrucibleMontageV50` e `SilicateGlassAndChlorAlkaliCascadeMontageV50`), e as 4 intenções autopoiéticas (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentes de Aplicação da Camada 6 (*Console de Metrologia & Lote de Cadinho da Fundição*, *Chaves de Homem-Morto a Duas Pessoas em $\le 250\,\mathrm{ms}$*, *Pareador Nível-1 "Reuso Antes de Fusão"*, *Punção de Pedigree de Corrida Estampado no Lingote* e *Estúdio de Adequação Autopoiética & Montagens*) além de leituras determinísticas (*Read-Backs*). |
| **[04_governance_models.md](./04_governance_models.md)** | Voz unificada $V_i(t) = 1 + R_i(t)$ através das escalas humanas ($N=1$ piso Proibido-Vazamento-Solitário $\to N_s \ge 2$ segurança diádica $\to$ federação da bacia $R_4$), piso anticaptura $N_s > R_i(t) + 2$, **Equilíbrio Dormente ("A Assíntota $\TeX$")**, a **Equação Inteira de 64 Bits de Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares, e a **Sequência de Terminação Limpa em 6 Portões**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Máquinas de estado BPMN 2.0 executáveis (`mermaid`), a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**, a máquina de estado do portão bimanual a duas pessoas em $\le 250\,\mathrm{ms}$, os fluxos das 2 montagens trans-cenários (`SecondaryFoundryAndSolarCrucibleMontageV50` & `SilicateGlassAndChlorAlkaliCascadeMontageV50`), e os 4 fluxos de ciclo de vida autopoiético. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptadores da Camada 7 para arbitragem de sucata, aquisição de elementos de liga residual (rastreamento $D_{\mathrm{materiais}}$), blindagens regulatórias (`CONAMA 491/2018`, `CONAMA 382/2006`, `NR-12`, `NR-15`, `ABNT NBR 6916`, `ABNT NBR 10004`, `PNRS Lei 12.305/2010`), o Filtro de Camuflagem Semântica Mundana e a progressão Estágio I $\to$ Estágio III de **Liberação Zero-Stat**. |

---

## 3. Resumo das Invariantes Arquiteturais

* **Invariante Estrita de Inteiros SI de 64 Bits no Fio:** Todas as grandezas utilizam inteiros assinados de 64 bits (`int64_t`) em unidades SI canônicas ou pontos-base (`mg`, `mm`, `cm3`, `mK`, `mW`, `Pa`, `cB`, `ms`, `s`, `bp`). Valores em ponto flutuante são rejeitados na ingestão da Camada 6 (`ERR_FLOAT_PROHIBITED`).
* **Preempção Nível-1 "Reuso Antes de Fusão" (`ERR_TIER1_CACHE_HIT_PREEMPTS_MELT`):** Qualquer `PyrometallurgyAndElectrowinIntent` sem uma prova criptográfica `tier1CacheMissProof` ou abaixo de `crucibleFillEfficiencyMinBp >= 8500` é bloqueado antes da energização do forno.
* **Intertravamento de Vazamento a Duas Pessoas em $\le 250\,\mathrm{ms}$ & Lavador de Gases (`ERR_SOLO_POUR_PROHIBITED` / `ERR_TWO_PERSON_SYNC_TIMEOUT`):** Os atuadores hidráulicos de basculamento permanecem travados em hardware a menos que dois guardiões `T3_Foundry` distintos acionem os gatilhos de homem-morto espaçados a $2.500\,\mathrm{mm}$ dentro de `twoPersonCoincidenceMaxMs <= 250` enquanto a pressão diferencial dos filtros de manga/lavadores estiver $\le -150\,\mathrm{Pa}$.


---

## 4. Acréscimos do Aprofundamento de Engenharia `v3.5` (Início da Onda D — Suprimento de Materiais)

Todos os seis módulos acima foram elevados à versão **`v3.5`** com artefatos construíveis de fundição, vidro e cerâmica:
* **Módulo 01:** `CrucibleChargeAndXrfAssayLedgerV50`, `StageIMicroFoundryAndKilnEnclaveSpecV50` e forma W3C `SHACL` `theta:FoundryMeltSafetyAndExergyShape`.
* **Módulo 02:** Intenções inteiras `@vocab: null` `SolarCrucibleBatchAndXrfGateIntent` e `FoundryHazardContainmentAndHeatCascadeIntent`.
* **Módulo 03:** Console E-Ink/HTML5 protegido termicamente ***Púlpito de Segurança de Cadinho e Forno (`/l6/theta/foundry-pulpit`)***.
* **Módulo 04:** Matemática inteira exata de 64 bits para entalpia de fusão ($E_{\mathrm{melt,kJ}}$), preenchimento `>= 8.500 bp` e travas Nível 3 + caução $10\times \lambda_{\mathrm{ERC}}$.
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `ThetaSolarCrucibleSafetyAndHeatCascadeProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Lista de Materiais de microfundição `15–35 kW` e forno de vidro Estágio I, paridade quebequense (`RLRQ c. Q-2`/`RAA`, `RSST`/`CNESST`, `MELCCFP`) e 6 manuais de contenção (`MELT-01`..`MELT-06`).
