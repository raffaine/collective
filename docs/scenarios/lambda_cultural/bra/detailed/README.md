# Suíte de Especificação de Engenharia Detalhada (`v3.3`) — Cenário Lambda: O Comum Cultural, Acústico e STEAM Enraizado na Terra (`SCN-LAMBDA-CULTURE`)

* **Identificador do Cenário:** `SCN-LAMBDA-CULTURE`
* **Onda Horizontal:** Onda E (Terceiro Lugar, Ciência Epistêmica, Cultura e Guildas Policêntricas)
* **Visão Conceitual:** [../README.md](../README.md)
* **Especificação Full-Stack Versionada:** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Edição em Inglês (Detailed Suite EN):** [../../detailed/README.md](../../detailed/README.md)

---

## 1. Arquitetura Operacional de Nó de Domínio Duplo

Para evitar que salões de performance acústica não-mediados e estúdios de gravação sejam confundidos com o ofício resinoso e empoeirado da luthieria de madeiras acústicas, moagem de pigmentos e empréstimo de instrumentos, o Cenário Lambda separa sua superfície operacional em dois arquétipos de nó especializados:

1. **Domínio A — Salão de Performance Não-Mediado Isolado em Hardware e Estúdio Acústico Opt-In (`LambdaUnmediatedAcousticSalonAndStudioNode`):**
   * **Responsabilidade Central:** Governa salões de música não-mediados, anfiteatros, saraus filosóficos, estúdios de dança, calendários culturais cronológicos zero-algoritmo, conformidade psicoacústica de perímetro (`AcousticComplianceAttestation`: $< 550\,\mathrm{cB}$ dia / $< 380\,\mathrm{cB}$ noite / $< 650\,\mathrm{cBC}$ corredor de avifauna), sessões de gravação multicanal opt-in (`StudioRecordingOptInIntent`) e **Jurisprudência Acústica de Duas Velocidades** (Concessão de Silêncio de Estúdio `4.200 cB` vs. Preempção de Via Rápida por Aspirador de Inundação `8.200 cB`).
   * **Invariantes Constitucionais:** Chave-faca física de latão (`Chave-Faca do Espaço Não-Mediado`) corta alimentação e dados de todos os microfones e câmeras internos (`interiorAudioVideoBusOpenCircuit == true`), a menos que todos os artistas presentes encostem sua chave NFC para co-assinar `StudioRecordingOptInIntent`; zero feeds algorítmicos, zero contadores de visualização e zero royalties internos no Livro-Contábil.
2. **Domínio B — Luthieria Biorregional Livre de `CITES`, Moinho de Pigmentos Botânicos e Instrumentoteca Compartilhada (`LambdaLuthieryFineArtsAndInstrumentLibraryNode`):**
   * **Responsabilidade Central:** Governa a construção de instrumentos musicais enraizados na terra utilizando madeiras agroflorestais curadas ao sol e torrefadas termicamente do `Cenário Eta` ($\le 800\,\mathrm{bp}$ / $8{,}0\%$ de umidade, $100\%$ livres de `CITES`), desbaste CNC do `Cenário Alpha`, sinos e ferragens de bronze fundido do `Cenário Theta`, moagem de pigmentos botânicos e minerais sem metais pesados (`heavyMetalCadmiumLeadPigmentMg == 0`) (`Cenário Nu`/`Theta`) e a **Instrumentoteca Compartilhada** do bairro (`LuthieryInstrumentAndArtStockLotV50`: `storageVolumeCm3`, `transportMassMg`).
   * **Invariantes Constitucionais:** Proibição estrita de madeiras tropicais ameaçadas (`citesEndangeredSpeciesFreeVerified == true`), zero pigmentos tóxicos de metais pesados (`Cd`/`Pb`) e empréstimo aberto de instrumentos para todos os jovens e adultos.

---

## 2. Índice Modular de Engenharia

| Módulo | Link do Arquivo | Escopo de Engenharia e Foco de Verificação |
| :--- | :--- | :--- |
| **Módulo 01: Identidades, Ontologias e SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Shapes `SHACL` de Domínio Duplo (`LambdaUnmediatedAcousticSalonAndStudioNode`, `LambdaLuthieryFineArtsAndInstrumentLibraryNode`), `LuthieryInstrumentAndArtStockLotV50` (`storageVolumeCm3`, `transportMassMg`), `BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50`, `UnmediatedSalonToOptInDawAndAlexandriaPressMontageV50`, `AnonymousUnmediatedSalonAndInstrumentPassV50` e o Ciclo de Vida Ontológico de 6 Estágios. |
| **Módulo 02: Intenções Semânticas e Payloads** | [02_semantic_intents.md](./02_semantic_intents.md) | Payloads JSON-LD zero-float, `@vocab: null` para `CulturalIntent`, `StudioRecordingOptInIntent`, `AcousticComplianceAttestation`, `LuthieryAndArtMaterialIntent`, as duas intenções de montagem entre cenários e as 4 intenções de ciclo de vida (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **Módulo 03: UI/UX, Lentes e Modalidades Sem Tela** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 6 Lentes Operacionais Soberanas (incluindo Chave-Faca Física do Espaço Não-Mediado, Lanterna Âmbar de Palco Sem Tela, Calendário Cronológico Zero-Feed, Bancada Tap-Tone de Luthieria e DAW, e Lente do Hipervisor de Nó Envolvente), Localização SI de Borda e 4 wireframes ASCII. |
| **Módulo 04: Governança Adaptativa e Adequação** | [04_governance_models.md](./04_governance_models.md) | Peso de voto unificado $V_i(t) = 1 + R_i(t)$ através de $N=1 \to N=2 \to N_s > 1, N_p > 1$, Jurisprudência Acústica de Duas Velocidades (Concessão de Silêncio `4.200 cB` vs. Preempção de Aspirador `8.200 cB`), Adequação de 5 Pilares ($\mathcal{F}_{\mathrm{node}} \in [0, 10{,}000\,\mathrm{bp}]$) e Descomissionamento Limpo de 6 Portões. |
| **Módulo 05: Fluxos de Trabalho BPMN 2.0 Executáveis** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Máquinas de estado e fluxogramas Mermaid para a Chave-Faca Não-Mediada e Contator de Gravação Opt-In, Preempção Acústica de Duas Velocidades, Laço de Luthieria Livre de `CITES` e Instrumentoteca, Cascata BPMN L4 de 3 Níveis, Montagens Entre Cenários e Ciclo de Vida Autopoético do Nó. |
| **Módulo 06: Provedores Camada 7, APIs e Retrofits** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Defesa criptográfica de decibéis de perímetro `ABNT NBR 10151`, carapaças de *Ponto de Cultura* (`Lei 13.018/2014`) e copyleft, provas de conformidade `CITES`, Filtro de Camuflagem Semântica Mundana e Libertação Zero-Stat Estágio I $\to$ Estágio III. |

---

## 3. Índice de Artefatos de Engenharia `v3.5`

| Módulo | Seção `v3.5` | Artefatos Canônicos e Invariantes |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `UnmediatedAcousticAndJukeboxFirewallLedgerV50`, `LuthieryConvivialPlayAndRevelLedgerV50`, `lambda:UnmediatedAcousticAndRevelShape` (`interiorAudioVideoBusOpenCircuit == true`, `daytimePerimeterMaxCb <= 550`, `tonewoodMoistureMaxBp <= 800`, `playAsConstitutionalEndInItself == true`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §6 | `UnmediatedAcousticAndJukeboxAuditIntent`, `LuthieryTurfAndRevelCommonsAuditIntent` (`@vocab: null`, SI inteiro 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console offline E-Ink/HTML5 `/l6/lambda/cultural-hearth-console` para Trava Não-Mediada, lanterna `cB`, firewall `Jukebox`/`Sarau`, luteria e *Folia* |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Matemática inteira 64 bits da lanterna em `9.000 bp`, prova do teto comercial `<= 2.000 bp` e veto anti-produtivista `SCHEMA_VIOLATION_ATTENTION_OR_PRODUCTIVITY_CAPTURE` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §6 | `LambdaUnmediatedAcousticJukeboxAndRevelProcess` (`col:zeroFloatVerified="true"`) em Mermaid + BPMN 2.0 XML executável |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | BOM Estágio I Salão/Hi-Fi/Luteria/*Folia*, Carapaça do Québec (`FR-CA`) `S-32.1`/`R.R.V.M. c. B-3`/`SOCAN`/`Loi 25` e 10 Runbooks (`CULT-01`..`CULT-10`, incl. `v3.6` ***Alegria de Criar*** e ***Têmenos***) |
| **Lente `v3.6` ***Alegria de Criar***** | `01`–`06` | `JoyOfCreatingFollowAlongLedgerV50`, `/l6/lambda/joy-of-creating`, MIDI local opt-in com divergência intencional sem nota, `0 B` de upload e `LambdaJoyOfCreatingFollowAlongProcess` |
| **Lente `v3.6` ***Têmenos***** | `01`–`06` | `TemenosConscienceAndLaiciteLedgerV50`, `/l6/lambda/temenos`, liberdade de consciência e descrença (`0 B` registro de credo), 3 corta-fogos laicos (governança, ciência, moralismo zero), salas neutras `<= 2.000 bp` e `LambdaTemenosConscienceAndLaiciteProcess` |
