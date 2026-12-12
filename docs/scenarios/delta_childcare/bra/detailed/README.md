# Especificação de Engenharia Detalhada — Cenário Delta: Santuário Perinatal, Casulos Pós-Parto & Cirandas de Cuidado Infantil (`SCN-DELTA-CHILD`)

* **Código do Cenário:** `SCN-DELTA-CHILD` (Onda C — Acolhimento Perinatal, Casulos Pós-Parto de 90 Dias, Banco de Leite Humano & Cirandas Cooperativas sem Câmeras)
* **Versão Arquitetural:** `v3.3` (Filosofia Autopoiética do Ciclo de Vida do Nó & das Ontologias + Montagens de Intenções Entre Cenários)
* **Documento Conceitual Pai:** [../README.md](../README.md)
* **Edição Global em Inglês:** [../../detailed/README.md](../../detailed/README.md)

---

## 1. Escopo Arquitetural de Duplo Domínio Acoplado

A suíte de engenharia detalhada do **Cenário Delta (`SCN-DELTA-CHILD`)** especifica a arquitetura completa das Camadas 4 a 7 para dois domínios físicos e operacionais intimamente acoplados:

1. **Domínio A — O Santuário Perinatal, Casulo Pós-Parto de 90 Dias, Ciclo de Fraldas de Pano a $71{,}0\,^\circ\mathrm{C}$ & Banco de Leite Humano (`DeltaPerinatalCocoonNode`):**
   * **O Casulo Pós-Parto de Assinatura Única por 90 Dias (`PostpartumCocoonMontageV50`):** Um único toque parental pré-parto ou no dia do nascimento (`7.776.000 s`) compila silenciosamente um DAG entre cinco cenários: **Cenário Delta** (acompanhamento de parteira/doula e reserva de leite humano doado/primeiras papinhas), **Cenário Gamma** (90 entregas diárias de marmitas térmicas de caldo de colágeno, ensopados ricos em ferro e infusões pró-lactação com entrega silenciosa na varanda $\le 3.500\,\mathrm{cB}$), **Cenário Beta** (26 coletas e entregas bissemanais em caixas térmicas `storageVolumeCm3: 38400`, `transportMassMg: 12500000` de fraldas de algodão orgânico higienizadas a $\ge 344.150\,\mathrm{mK}$ / $71{,}0\,^\circ\mathrm{C}$ + ozônio aquoso), **Cenário Nu** (escalonamento progressivo de tamanhos de enxoval e fraldas de pano `NEWBORN_0_3M` $\to$ `INFANT_3_6M`) e **Cenário Sigma** (**Licença de Cuidado com Congelamento Duplo** por $7.776.000\,\mathrm{s}$ para toda a família, mantendo $\dot{R}_i = 0$ e $100\%$ de $B_{\mathrm{baseline}}$).
   * **Banco de Leite Humano Pasteurizado pelo Método Holder (`rBLH-BR / Fiocruz / RDC ANVISA 171/2006` & `HMBANA`):** Pasteurização térmica assinada por hardware ($335.650\,\mathrm{mK}$ / $62{,}5\,^\circ\mathrm{C}$ por $1.800\,\mathrm{s}$ seguida de resfriamento rápido a $277.150\,\mathrm{mK}$ / $4{,}0\,^\circ\mathrm{C}$) com laudo microbiológico e acidez Dornic verificada.
2. **Domínio B — A Ciranda Infantil Cooperativa sem Câmeras, Salvaguarda de Dois Adultos & Escudo Acústico de Soneca (`DeltaChildcarePodNode`):**
   * **Invariante de Berçário Zero-Câmera (`opticalAndAudioSensorsPermitted == false`):** Proibição constitucional absoluta de câmeras ópticas, microfones ou babás eletrônicas em nuvem dentro das cirandas infantis. A segurança das crianças é garantida pela **co-presença física ininterrupta de no mínimo dois adultos credenciados ($N_{\mathrm{adults}} \ge 2$)** via toque duplo NFC `BBS+` no vestíbulo.
   * **Teto de Capacidade Infantil Ponderado por Idade ($\sum w_i \le 40.000 \cdot N_{\mathrm{adults}}$):** Bebês de $0\text{–}12\text{ meses}$ ($20.000\,\mathrm{bp}$), crianças pequenas de $12\text{–}36\text{ meses}$ ($10.000\,\mathrm{bp}$) e pré-escolares de $36\text{–}60\text{ meses}$ ($5.000\,\mathrm{bp}$), além de trava mecânica anti-escaldamento ($\le 311.150\,\mathrm{mK}$ / $38{,}0\,^\circ\mathrm{C}$), Escudo Acústico de Soneca de Prioridade `950` junto ao Nó Envolvente ($\le 4.000\,\mathrm{cB}$ / $40\,\mathrm{dBA}$) e **Cuidado Não-Comensurável (`domesticCareTokenMinting == 0`)** sem geração de dívida no Livro-Contábil.
   * **Libertação do Tempo Livre & Cuidado Inesperado/Espontâneo (`SpontaneousCareLiberationIntent` / `TrustedCareRovingPodV50` — Substituindo o Sistema Legado de Babás):** Liberta os cuidadores principais da armadilha do mercado de babás (angústia de desconfiança com estranhos isolados e custos proibitivos por hora que mantêm o tempo livre dos pais como refém) via cuidado sem exigência de justificativa (`careReasonDisclosureRequired == false`) e custo zero (`0 BCC`) em **Cirandas Noturnas de Histórias & Pijama (`TWILIGHT_POD_HEARTH`)** e **Duplas Verificadas de Guardiões em Domicílio (`TWO_STEWARD_HOME_VISIT`, $N_{\mathrm{adults}} \ge 2$)**.
   * **A Montagem de Desenvolvimento & Graduação para a Soberania da Criança (`ChildAutonomyGraduationIntent` / `ChildSovereigntyGraduationMontageV50` — `Delta` $\to$ `Omicron` $\to$ `Kappa` $\to$ `Tau`):** Orquestra o arco evolutivo da criança desde as cirandas sem câmeras (`Delta`) $\to$ anéis intergeracionais expandidos de parentesco escolhido e livre circulação no bairro (`Omicron`) $\to$ guildas politécnicas de curiosidade e micro-aprendizagens (`Kappa`) $\to$ **Graduação de Maioridade como Agente Soberano (`Scenario Tau`)**, zerando definitivamente todas as pulseiras efêmeras da infância (`ephemeralChildhoodHistoryZeroized == true`) para uma vida adulta Tabula Rasa e emitindo a própria identidade `Ed25519` e conta de base `BCC` ($B_{\mathrm{baseline}}$) no Livro-Contábil L3.

---

## 2. Índice dos Módulos de Engenharia Detalhada (`bra/detailed/`)

| Módulo | Arquivo | Conteúdo Técnico Principal |
| :--- | :--- | :--- |
| **Módulo 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | DIDs dos nós `DeltaPerinatalCocoonNode` e `DeltaChildcarePodNode`, credenciais `BBS+` de salvaguarda de dois adultos, matemática de proporção ponderada por idade, montagem `PostpartumCocoonMontageV50`, ciclo de vida ontológico de 6 estágios, `@context` offline e shapes W3C `SHACL`. |
| **Módulo 02** | [02_semantic_intents.md](./02_semantic_intents.md) | 8 payloads JSON-LD canônicos (`RDFC-1.0`): `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `PostpartumCocoonIntent`, `CarePodSessionIntent`, `HumanMilkAndInfantNutritionAttestation`, `EmergencyCareFlare` e cascata L4 de 3 níveis. |
| **Módulo 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 4 Lentes de Aplicação da Camada 6 (Casulo Pós-Parto de 90 Dias, Lousa E-Ink de Salvaguarda de 2 Adultos no Vestíbulo, Bancada do Banco de Leite Holder & Ciclo de Fraldas a $71\,^\circ\mathrm{C}$, e Lente de Fitness $\mathcal{F}_{\mathrm{node}}$ & Retrofits Estágio II) + Funtor de Localização SI de Borda. |
| **Módulo 04** | [04_governance_models.md](./04_governance_models.md) | Matriz de governança policêntrica ($V_i(t) = 1 + R_i(t)$), pisos constitucionais imutáveis ($N_{\mathrm{adults}} \ge 2$, `domesticCareTokenMinting == 0`), integração de reputação a partir do zero ($R_i(0) = 0$), equação de 5 pilares $\mathcal{F}_{\mathrm{node}}$ e canário Oasis de 10.000 ticks. |
| **Módulo 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | 3 fluxos executáveis BPMN 2.0: Ciclo de Vida Autopoiético do Nó, Montagem do Casulo Pós-Parto de 90 Dias (`PostpartumCocoonMontageV50`) + Banco de Leite/Fraldas, e Sessão da Ciranda Infantil com Retirada Criptográfica de Parentesco `Omicron`. |
| **Módulo 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Firewall de privacidade infantil em `l6_l7.sock`, pontes com `rBLH-BR / Fiocruz (RDC ANVISA 171/2006)`, `SUS / Caderneta da Criança / PNI`, Vigilância Sanitária (`VISA / ECA`), roteiro de libertação Estágio I $\to$ III ($D_t \to 0\,\mathrm{bp}$) e zeragem `< 100 ms`. |


---

## 3. Índice de Módulos do Aprofundamento de Engenharia `v3.5`

Cada módulo detalhado neste diretório foi elevado ao nível de engenharia `v3.5` sem ponto flutuante:

| Módulo | Atualização de Engenharia `v3.5` | Artefatos Canônicos |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Travas SHACL de mundo fechado para casulo perinatal, banco de leite Holder, creche sem câmeras e *Desbravador* | `PerinatalCocoonAndMilkBankLedgerV50`, `CameraFreePodAndWayfinderLedgerV50`, `delta:PerinatalChildcareAndWayfinderShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intenções de auditoria em inteiros de 64 bits (`@vocab: null`) para casulo, leite e *Desbravador* | `PerinatalCocoonAndDonorMilkAuditIntent`, `ChildcarePodAndWayfinderAgencyAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §4 | Painel E-Ink sem câmeras com registro NFC duplo e cartões colaborativos *Desbravador* | `/l6/delta/nursery-wayfinder-board` |
| [04_governance_models.md](./04_governance_models.md) §5 | Provas inteiras de retenção Holder, razão ponderada bebês/crianças e trava anti-vigilância | `SCHEMA_VIOLATION_CHILD_SAFETY_OR_SURVEILLANCE`, `SCHEMA_VIOLATION_MILK_COLDCHAIN_OR_COCOON` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §6 | XML BPMN 2.0 sem ponto flutuante para casulo, graduação e ciclo completo *Desbravador* | `DeltaPerinatalCocoonMontageProcess`, `DeltaChildSovereigntyGraduationAndSpontaneousCareProcess`, `DeltaPerinatalPodAndWayfinderLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | BOM Estágio I NFC duplo/PT1000, carapaça `S-0.1`/`CPE`/`Héma-Québec`/`LPJ` do Quebec e 6 manuais | `CHLD-01`–`CHLD-06` |
