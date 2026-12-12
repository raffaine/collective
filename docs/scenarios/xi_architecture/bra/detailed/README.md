# Suíte de Engenharia Detalhada (`v3.3`) — Cenário Ksi: Edificação Aberta Paramétrica em Duas Vias & Mutirão *Kigumi* (`SCN-XI-ARCH`)

* **Identificador do Cenário:** `SCN-XI-ARCH`
* **Onda Horizontal:** Onda D (Terra Regenerativa, Desconstrução, Materiais & Arquitetura)
* **Visão Conceitual (PT-BR):** [../README.md](../README.md)
* **Edição Global em Inglês (EN):** [../../detailed/README.md](../../detailed/README.md) · [Conceitual EN](../../README.md)
* **Especificação Full-Stack Versionada (`v1.0`):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Arquitetura de Domínio Duplo: Edificação Aberta em Duas Vias de Habraken

O Cenário Ksi (`SCN-XI-ARCH`) governa como o assentamento projeta, calcula, reforma (*retrofit*), ergue em mutirão e adapta suas edificações físicas ao longo de séculos, operacionalizando a **Doutrina de Edificação Aberta em Duas Vias de N. John Habraken** através de dois domínios soberanos estritamente acoplados:

1. **Domínio A (`XiTrack1KigumiSupportAndBarnRaisingNode` — `Suporte` Estrutural Comunitário Habraken Via-1, Carpintaria *Kigumi*/*Sambladuras* Reversível sem Pregos em CNC, `FEA` Inteiro $\ge 25.000\,\mathrm{bp}$, Envelopes Respiráveis de Terra/Cal & Mutirões Coreografados):**
   * Dimensiona pórticos estruturais longevos de madeira maciça (`R1 / R2`) utilizando encaixes 100% reversíveis sem pregos (*Kigumi* japonês e *Sambladuras* tradicionais luso-brasileiras) usinados em CNC no `Cenário Alfa` a partir de madeira de talhadia seca em estufa solar do `Cenário Eta` e vigas centenárias de Peroba-Rosa resgatadas no `Cenário Mi` curadas a $\le 1.200\,\mathrm{bp}$ ($12{,}0\%$) de equilíbrio de umidade (`timberMoistureMaxBp <= 1200`).
   * Impõe Análise de Elementos Finitos (`FEA`) em inteiros determinísticos de 64 bits com fator de segurança $\ge 25.000\,\mathrm{bp}$ ($2{,}50\times$, `feaSafetyFactorMinBp >= 25000`) sob cargas de vento, chuva e sismo, com zero invasão sobre os Polígonos de Santuário da Árvore-Mãe do `Cenário Eta` (`motherTreeSanctuaryEncroachmentCount == 0`).
   * Combina os pórticos *Kigumi* com paredes carbono-negativas de cânhamo-cal (*hempcrete*), taipa, painéis de micélio e trapo (`Cenário Ni`) e blocos de terra comprimida (`BTC` estabilizados com cal hidratada solar $\mathrm{Ca(OH)_2}$ do `Cenário Teta`) sobre sapatas de pedra do `Cenário Mi`, certificando o isolamento acústico (`cB`) e térmico (`mK`) das divisórias para o **Hipervisor de Nó Envolvente (`EnvelopingBoundaryLeaseV50`)**.
2. **Domínio B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode` — `Recheio` Doméstico Soberano Habraken Via-2 em $R_0$, Biblioteca Comum de Padrões Anonimizados de Design de Interiores & Unificação de Quintais / Retrofits Térmicos de Fase 1):**
   * Impõe a **Liberdade Doméstica Inviolável da Via 2 em $R_0$ (`track2InteriorInfillTelemetryEnabled == false`):** Divisórias internas não-estruturais, painéis modulares *Kigumi*, armários, cores de pintura e layout interno pertencem $100\%$ à família (`R0_INTERIOR_DARK`) com zero votações em assembleia, zero comitês estéticos de condomínio e zero escaneamento LiDAR/gêmeo digital do interior da casa (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`).
   * Habilita o **Compartilhamento de Padrões de Design de Interiores com Privacidade Preservada (`AnonymizedTrack2InfillPatternV50` & `ShareAnonymizedInfillDesignIntent` via `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`):** Quando uma família ou designer de interiores opta voluntariamente por compartilhar um layout funcional de interiores (ex.: um mezanino duplo infantil em *Kigumi* com bancada dobrável de estudos, uma suíte térrea sem degraus acessível para idosos ou um recanto acústico de luthieria/tecelagem doméstica), um functor criptográfico unidirecional remove $100\%$ da identidade da família, endereço do lote, geolocalização, pertences pessoais e posição de fechaduras (`r0ResidenceLocationAndIdentityStripped == true`), projetando o desenho funcional sobre um **Vão Estrutural Abstrato Normalizado da Via 1** (`mm`) com listas paramétricas de marcenaria para o `Cenário Alfa` e têxteis/painéis de micélio para o `Cenário Ni` (`storageVolumeCm3`, `transportMassMg`). Paralelamente, o **Design de Interiores de Áreas Comuns Compartilhadas ($R_1 / R_2$)** (salões comunitários, refeitórios, cafés-portais, salas de leitura) opera colaborativamente sob $V_i(t) = 1 + R_i(t)$.
   * Coordena **Retrofits Térmicos Periurbanos de Fase 1A/1B & Unificação Voluntária de Quintais (`FenceUnificationAndRetrofitIntent`):** Reúne vizinhos contíguos (com consentimento unânime das famílias confrontantes) para remover muros divisórios de fundo de quintal—criando parques agroflorestais sombreados contínuos (`Cenários Gama`/`Eta`) e cirandas infantis (`Cenário Delta`)—enquanto executa vedação *blower-door*, isolamento de forro com fibras naturais e bombas de calor hidrônicas (`Cenário Beta`).

---

## 2. Índice de Módulos (Suíte de Engenharia Detalhada em 7 Arquivos)

| Arquivo de Módulo | Escopo & Cobertura de Engenharia |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identidades de nó de Domínio Duplo (`XiTrack1KigumiSupportAndBarnRaisingNode`, `XiTrack2SovereignInfillAndSuburbanRetrofitNode`), passe de santuário da Via 4 para reparo emergencial de telhado e vistoria de salubridade (`AnonymousWeatherizationAndStructuralSanctuaryPassV50`), lotes físicos de estoque (`KigumiTimberAndEarthBlockStockLotV50` com `storageVolumeCm3` & `transportMassMg`), formas `SHACL` de Habraken Via-1/Via-2 e o **Ciclo de Vida Operacional de Ontologias em 6 Estágios** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Cargas JSON-LD completas (`@vocab: null`, inteiros SI de 64 bits, `floats == []`) para `ParametricSupportBuildIntent`, `PersonalHearthInfillNotice`, `FenceUnificationAndRetrofitIntent`, `PragmaticL7PermitVariance`, as duas montagens trans-cenários (`KigumiSupportAndBarnRaisingMontageV50` e `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`), e as 4 intenções autopoiéticas (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentes de Aplicação da Camada 6 (*Tablet Offline de Mutirão Paramétrico Kigumi*, *Lente do Hipervisor de Nó Envolvente & Certificação de Divisórias*, *Bloco de Esboço Offline Infill Via-2 Exclusivo de $R_0$*, *Compilador de Equivalência `ABNT NBR 7190` & `ART`/`RRT`* e *Marcas de Carpintaria em Algarismos Romanos Entalhados*) além de leituras determinísticas (*Read-Backs*). |
| **[04_governance_models.md](./04_governance_models.md)** | Voz unificada $V_i(t) = 1 + R_i(t)$ através das escalas humanas ($N=1$ pérgola/recheio $\to N_s \ge 1, N_p > 1$ unificação de quintais entre vizinhos $\to$ guilda regional de carpintaria estrutural), piso anticaptura $N_s > R_i(t) + 2$, piso de não-interferência na Via 2, **Equilíbrio Dormente ("A Assíntota $\TeX$")**, a **Equação Inteira de 64 Bits de Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares, e a **Sequência de Terminação Limpa em 6 Portões**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Máquinas de estado BPMN 2.0 executáveis (`mermaid`), a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**, os fluxos das 2 montagens trans-cenários (`KigumiSupportAndBarnRaisingMontageV50` & `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`), e os 4 fluxos de ciclo de vida autopoiético. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptadores da Camada 7 para materiais transitórios exigidos por norma (rastreamento $D_{\mathrm{materiais}}$), pools cooperativos federados de engenheiros (`ART / CREA`) e arquitetos (`RRT / CAU`), blindagens regulatórias (`ABNT NBR 7190:2022`, `NBR 16814:2020`, `NBR 15575`, `ATHIS Lei 11.888/2008`, `NR-18`/`NR-35`), o Filtro de Camuflagem Semântica Mundana e a progressão Estágio I $\to$ Estágio III de **Liberação Zero-Stat**. |

---

## 3. Resumo das Invariantes Arquiteturais

* **Invariante Estrita de Inteiros SI de 64 Bits no Fio:** Todas as grandezas utilizam inteiros assinados de 64 bits (`int64_t`) em unidades SI canônicas ou pontos-base (`mg`, `mm`, `cm3`, `mK`, `mW`, `Pa`, `cB`, `ms`, `s`, `bp`). Tipos de ponto flutuante são rejeitados na ingestão da Camada 6 (`ERR_FLOAT_PROHIBITED`).
* **Portão `FEA` Inteiro da Via 1 & Umidade da Madeira (`ERR_STRUCTURAL_FEA_BELOW_SAFETY_FACTOR` / `ERR_GREEN_TIMBER_MOISTURE_EXCEEDED`):** Qualquer `ParametricSupportBuildIntent` da Via 1 exige `feaSafetyFactorMinBp >= 25000` ($2{,}50\times$), `timberMoistureMaxBp <= 1200` ($12{,}0\%$) e `motherTreeSanctuaryEncroachmentCount == 0`.
* **Piso de Não-Interferência & Zero Telemetria na Via 2 em $R_0$ (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`):** `track2InteriorInfillTelemetryEnabled` é permanentemente travado em `false`; qualquer proposta de assembleia tentando regular ou escanear interiores domésticos $R_0$ da Via 2 é rejeitada na ingestão da Camada 6.

---

## 4. Índice de Artefatos de Engenharia `v3.5`

| Módulo | Seção `v3.5` | Artefatos Canônicos e Invariantes |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `Track1KigumiFeaAndEnvelopeLedgerV50`, `Track2InfillPrivacyAndKintsugiRetrofitLedgerV50`, `xi:TwoTrackKigumiAndKintsugiShape` (`feaSafetyFactorMinBp >= 25000`, `timberMoistureMaxBp <= 1200`, `track2InteriorInfillTelemetryEnabled == false`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §6 | `Track1KigumiFeaAndBarnRaisingAuditIntent`, `Track2DarkInfillAndKintsugiRetrofitIntent` (`@vocab: null`, SI inteiro 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console offline E-Ink/HTML5 `/l6/xi/kigumi-kintsugi-console` para `FEA` estrutural, retrofit *Kintsugi*, *Steady Light* (`0 Hz`, `<= 300 cB`) e trava `R0_INTERIOR_DARK` |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Prova inteira 64 bits de segurança `FEA` em flexão/cisalhamento, matemática de redução térmica *Kintsugi* (`>= 2500 bp`) e prova de não-interferência `SCHEMA_VIOLATION_MORALISTIC_OVERREACH` na Faixa 2 |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess` (`col:zeroFloatVerified="true"`) em Mermaid + BPMN 2.0 XML executável |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | BOM de Hardware Estágio I *Kigumi*/`CEB`/*Kintsugi*, Carapaça do Québec (`FR-CA`) `CCQ`/`RBQ`/`OIQ`/`TAL`/`Loi 29`/`CNESST` e 6 Runbooks de Campo (`BUILD-01`..`BUILD-06`) |
