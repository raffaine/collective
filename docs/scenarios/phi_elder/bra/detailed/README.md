# Suíte Detalhada de Engenharia — Cenário Fi: Envelhecimento Digno, Sábios Eméritos Sem Decaimento & Santuário de Vigília Paliativa (`SCN-PHI-ELDER`)

* **Visão Geral do Cenário:** [../README.md](../README.md)
* **Registro de Decisões Arquiteturais:** [../../CHANGELOG.md](../../CHANGELOG.md)
* **Especificação Full-Stack Versionada (Snapshot v1.0):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Espelho em Inglês:** [../../detailed/README.md](../../detailed/README.md)

---

## Índice Modular da Especificação (`v3.3` — Edição do Ciclo de Vida Autopoiético de Nós & Ontologias)

Este diretório decompõe o Cenário Fi (`SCN-PHI-ELDER`) em seis módulos operacionais de engenharia que governam tanto o **Domínio A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** quanto o **Domínio B (`PhiUnmediatedHospiceAndMemorialGroveNode`)**:

1. **[Módulo 01 — Identidades, Formas Fechadas W3C `SHACL` & Ciclo de Vida Operacional de Ontologias em 6 Estágios](./01_identities_and_ontologies.md)**
   Define as classes semânticas de domínio duplo, o passe anônimo de santuário para idosos e cuidados paliativos da Via 4 (`AnonymousElderAndPalliativeSanctuaryPassV50`), a concessão cega $k \ge 5$ de coleta de necessidades de conforto e mobilidade (`AnonymousElderCareAndMobilityAppetiteLeaseV50`), a geometria de lotes físicos no Livro-Contábil (`AssistiveMobilityAndMemorialGroveLotV50` com inteiros de 64 bits `storageVolumeCm3` e `transportMassMg`), as formas W3C `SHACL` fechadas (`@vocab: null`, `floats == []`) e o ciclo de vida operacional de ontologias em 6 estágios (`OntologyLifecycleIntent`).
2. **[Módulo 02 — Intenções Semânticas JSON-LD Canônicas da Camada 6 & Montagens Trans-Cenários](./02_semantic_intents.md)**
   Fornece cargas JSON-LD completas com `@vocab: null` e zero ponto flutuante para `ElderStewardshipAndWisdomIntent`, `LongHorizonMemoryConsultation`, `CommunalElderComfortAndMobilitySignalIntent`, `AdvanceDirectiveAndHospiceIntent`, `ElderSafetyAttestation`, duas **Montagens de Intenções Trans-Cenários** (`IntergenerationalCourtyardAndEmeritusCareMontageV50` e `UnmediatedHospiceVigilToMemorialGroveMontageV50`), e as três intenções do ciclo de vida autopoiético (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`).
3. **[Módulo 03 — UI/UX da Camada 6, Constelação de Lentes de Aplicação & Modalidades Sem Tela](./03_ui_ux_and_lenses.md)**
   Especifica o Companheiro Tátil em Latão & Voz TTS Offline `WCAG 2.2 AAA`, o Quadro da Roda Intergeracional de Cuidado & Histórias (teto $\le 2.000\,\mathrm{bp}$ por cuidador), o sensor de teto sem tela e sem câmera por radar `60 GHz mmWave FMCW` (`opticalCameraAndContinuousMicCount == 0`), a chave-faca física de latão da Vigília Paliativa Não-Mediada e wireframes ASCII de leitura determinística.
4. **[Módulo 04 — Governança Adaptativa à Escala na Camada 5, Adequação de Atendimento em 5 Pilares ($\mathcal{F}_{\mathrm{node}}$) & Descomissionamento Limpo em 6 Portões](./04_governance_models.md)**
   Detalha como $V_i(t) = B + R_i(t) = 1 + R_i(t)$ ancora a **Base Cívica Universal Não-Decaível ($B = 1$)** à medida que a taxa de trabalho físico do idoso $\dot{r}_i(\tau) \to 0$, preserva o estatuto `T4_Emeritus_Sage` (`wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`), impõe a concessão de fronteira do Hipervisor de Nó Envolvente (`EnvelopingBoundaryLeaseV50`), calcula a pontuação inteira de 64 bits $\mathcal{F}_{\mathrm{node}}$ e executa a sequência de Descomissionamento Limpo em 6 Portões.
5. **[Módulo 05 — Fluxos BPMN 2.0 Executáveis da Camada 4, Cascata de Adaptação de 3 Níveis & Ensaio de 10.000 Ticks no Oasis](./05_bpmn_workflows.md)**
   Ilustra a máquina de estado acoplada dos Domínios A e B (incluindo resposta a quedas por radar mmWave sem câmera em `< 500 ms`, despacho de turnos rotativos $\le 2.000\,\mathrm{bp}$ e isolamento 100% não-mediado na vigília paliativa), a cascata de adaptação BPMN de 3 níveis da Camada 4 e os diagramas de sequência das montagens trans-cenários.
6. **[Módulo 06 — Alcance Transitório & Defensivo na Camada 7, Libertação de Hardware Estágio I$\to$III & Carapaças Jurisdicionais](./06_layer7_providers_and_apis.md)**
   Mapeia a trajetória de redução de dependência ($D_t: 8.200\,\mathrm{bp} \to 2.200\,\mathrm{bp} \to 0\,\mathrm{bp}$) desde o asilamento comercial e monitores de câmera em nuvem até o radar mmWave local de especificação aberta, equipamentos assistivos do `Cenário Alfa`, compilação do Testamento Vital (`Resolução CFM 1.995/2012` / `POLST`), cooperativas habitacionais multigeracionais e Bosques Memoriais de Terramação / Redução Orgânica Natural (`CONAMA 335/2003` e `RPPN Lei 9.985/2000`).
