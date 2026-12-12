# Especificação Arquitetural & de Ciclo de Vida Detalhada — Cenário Tau (`SCN-TAU-GENESIS`)

* **Cenário Conceitual Principal (PT-BR):** [../README.md](../README.md)
* **English Detailed Specification:** [../../detailed/README.md](../../detailed/README.md)
* **Linha de Base Histórica Full-Stack (`v1.0`):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Irmão da Onda A (Meta-Núcleo Digital — Cenário Zero):** [../../../zero_software/bra/detailed/README.md](../../../zero_software/bra/detailed/README.md)

---

## 1. Propósito da Suíte de Artefatos `bra/detailed/` para o Cenário Tau

Enquanto o [Cenário Zero](../../../zero_software/bra/README.md) resolve a partida a frio da pilha digital de software a partir de um farol na nuvem legada até se tornar uma forja local autopoética, **o Cenário Tau (`SCN-TAU-GENESIS`) governa a Gênese física e humana de uma casa-semente ou núcleo de bairro (`Lote 402`)**—e como seres humanos reais entram, pertencem e são amparados incondicionalmente pel'O Coletivo através dos quatro caminhos de chegada.

Este diretório `bra/detailed/` fornece os artefatos completos de engenharia para os quatro pilares do **Ciclo de Vida Autopoético do Nó & das Ontologias** do Cenário Tau:

1. **Gênese da Casa-Semente & Varanda de Acolhimento (`TauNodeGenesisIntent`):** Como um núcleo familiar fundador ($N_s = 1 \to 4$) instancia um nó físico de Dia 0 a partir de um gabarito `NodeFacilityBlueprint` de **Franquia de Código Aberto (`D5`)** (extraído localmente de um nó pareado do Cenário Zero na `VLAN 30` ou baixado uma única vez de um Farol de Encontro HTML5 do Cenário Zero), acopla seus **eletrodomésticos Resgatados da Camada 7 (Estágio I)** com *shims* parasitas não-invasivos da Camada 2 (`D7`), ativa sua concessão `EnvelopingBoundaryLeaseV50` de Lote/Casa (`550 cB` dia / `380 cB` noite, disjuntor geral de `9.600.000 mW`) e passa a acolher todos os futuros vizinhos e hóspedes **100% localmente e presencialmente** via toque NFC ao redor do café ou chaves físicas de latão.
2. **Evolução da Varanda de Acolhimento (`TauNodeEvolutionIntent`):** Como o nó evolui ao longo de três eixos acoplados—**Escala** ($\Delta N_s, \Delta N_p$, círculo de vizinhos e envelope físico), **Aptidão de Acolhimento e Inclusão** ($\mathcal{F}_{\mathrm{tau}} \in [0, 10.000\,\mathrm{bp}]$, com piso inegociável de sobrevivência $F_{\mathrm{baseline}} == 10.000\,\mathrm{bp}$) e **Redução da Dependência da Camada 7** ($D_t \to 0\,\mathrm{bp}$ à medida que vizinhos híbridos do Caminho 1 tornam-se co-guardiões do Caminho 2 e aparelhos de Estágio I recebem **Kits de Retrofit Híbridos de Estágio II**)—ensaiada por $10.000\text{ ticks}$ no simulador **Oasis (`Camada 1b`, `0x01`)**.
3. **Descomissionamento Limpo com Prioridade Humana (`TauNodeDecommissionIntent`):** Como uma casa-semente muda de endereço, funde sua varanda em um vestíbulo permanente de quadra do `Cenário Zeta`/`Épsilon` ou desocupa um imóvel alugado através de uma **Sequência de Terminação em 6 Portões** (transição ininterrupta do piso $B_{\mathrm{baseline}}$ e hóspedes do Caminho 4, trava permanente em $R_0$ das tecnologias assistivas e reancoragem Shamir 3-de-5, liquidação de canais `BCC` no Livro-Contábil Termodinâmico, devolução da concessão do Nó Envolvente e remoção de *shims* de Estágio I, encerramento de contratos na Camada 7 com prova de inexistência de lista de membros e zeroização em `< 100 ms` das chaves locais no `col-kmsd`).
4. **Ciclo de Vida Ontológico de Acessibilidade, Acolhimento & Parentesco (`TauOntologyLifecycleIntent`):** Como conceitos vernáculos afirmativos de deficiência, neurodivergência e hospitalidade ($G_{\mathrm{dialect}}^{(k)}$) vinculam-se a parâmetros físicos inteiros QUDT SI de 64 bits (`cB`, `ms`, `mm`, `bp`, `uJ`) e formas W3C `SHACL` sem patologização médica (`CID`/`DSM`), despertando via **Diffs Semânticos na Camada 6** quando novas tecnologias assistivas abertas ou placas de Estágio II surgem na Camada 2.

---

## 2. Arquitetura dos Artefatos & Mapa de Arquivos

| Arquivo | Escopo Arquitetural | Principais Artefatos Incluídos |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identidades nos 4 Caminhos, Recuperação Shamir & Ontologias de Acessibilidade | • Postura criptográfica nos Caminhos 1, 2, 3 e 4 (`did:peer`, cotas Shamir 3-de-5 sobre $\mathrm{GF}(2^8)$, equivalência `BBS+` e chaves físicas de latão Zero-ID `R0_GUEST`)<br>• O Ciclo de Vida Ontológico de 6 Etapas para `https://w3id.org/collective/v1/genesis#` (`tau:`) e `accessibility#` (`a11y:`)<br>• Formas declarativas W3C `SHACL` impondo `baselineCoverageBp == 10000`, `initialReputationBp == 0` e titularidade permanente assistiva em $R_0$ |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Intenções Semânticas JSON-LD Canônicas & Leituras Determinísticas | • `TauNodeGenesisIntent` (Semeadura Turnkey Lote 402 + *Shims* em Eletrodomésticos Estágio I)<br>• `GenesisOnboardingIntent` & `AccessibilityAndSensoryManifest` (local em $R_0$)<br>• `TauNodeEvolutionIntent` (Equação de 5 pilares da Aptidão de Inclusão $\mathcal{F}_{\mathrm{tau}}$ & redução de $D_t$)<br>• `TauNodeDecommissionIntent` (Transição Humana em 6 Portões & Prova de Zero Lista de Associados) |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Especificações de UI/UX & Lentes HTML5 / E-Ink e Sem Tela da Camada 6 | • **Lousa de Pareamento Gênesis Sensorialmente Calma** (`/l6/tau/onboard` — WCAG 2.2 AAA, zero cronômetros, toque NFC `< 40 mm`, TTS offline)<br>• **Assistente de Recuperação Social Shamir 3-de-5** (`/l6/tau/recovery`)<br>• **Observatório de Aptidão de Inclusão & Evolução** (`/l6/tau/evolution`)<br>• **Lente de Descomissionamento em 6 Portões com Prioridade Humana** (`/l6/tau/decommission`)<br>• **"Olho Interior" (*Inner Eye*) — Lente Pessoal $R_0$ de 5 Pilares & Fidelidade Epistêmica** (`/l6/tau/inner-eye` — Vitalidade, Equilíbrio, Ressonância, Iluminação & Soberania; Modelos de Estilo de Vida; Ativos com Vetor Duplo Estado/Fidelidade & Eventos Planejados/Não-Planejados) |
| **[04_governance_models.md](./04_governance_models.md)** | Modelos de Governança Multiescala ($N=1 \to N=2 \to N \gg 2$) | • Peso de voto unificado $V_i(t) = B + R_i(t) = 1 + R_i(t)$ com paridade de Dia 0 ($R_i(0)=0, B=1$ no Livro-Contábil)<br>• Teorema antiplutocracia (aporte semente $\Phi_0$ emite `0 bp` de poder de voto)<br>• Cerimônias descentralizadas 2-de-3 (sem comitê central de RH) & escudos de fronteira $R_0$ dos quartos do anfitrião<br>• Hipervisor do Nó Envolvente de Lote/Casa (`550 cB` dia / `380 cB` noite, `9.600.000 mW`) |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Fluxos de Trabalho Determinísticos BPMN 2.0 na Camada 4 (`col-execd`) | • `wf_tau_node_genesis_v32.bpmn` (Semeadura Turnkey $\to$ Calibração de *Shims* Estágio I $\to$ Cerimônia NFC Fundadora)<br>• `wf_tau_four_pathway_onboarding_v32.bpmn` (Caminhos 1–4 & Recuperação Shamir em 60s)<br>• `wf_tau_node_evolution_v32.bpmn` (Aptidão de Inclusão $\mathcal{F}_{\mathrm{tau}}$ vs. $D_t$ & Canário Oasis $10.000\text{ Ticks}$)<br>• `wf_tau_node_decommission_v32.bpmn` (Terminação em 6 Portões) |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Interfaces da Camada 7, *Shims* Estágio I, Proteção `BPC/LOAS` & Carapaça Jurídica | • Protocolos de *Shims* para Eletrodomésticos Estágio I (`Modbus-RTU`, `CT-Clamp ADC`, medidores inteligentes `OpenADR / IEC 62056-21`)<br>• Compras coletivas `GPO` de tecnologia assistiva e integração com `SUS` / `MakersMakingChange`<br>• Blindagem Inconfiscável de Benefícios Sociais (`BPC/LOAS Lei 8.742/1993`, `LBI Lei 13.146/2015`, Previdência `INSS`)<br>• Inexistência estrutural de lista de membros (`Art. 5º XVII-XVIII CF/88` & `LGPD Lei 13.709/2018`) e hospitalidade solidária (`Lei 14.016/2020`) |


---

## 3. Elevação de Engenharia `v3.5`: O Íntimo Soberano ($R_0$ — *"A Parte do Coletivo Que Pertence Estritamente a Você"*)

* **Módulos `01` & `02`:** Registram `R0IntimateSovereigntyCharterV50` (7 domínios invioláveis do íntimo), `R0ShareGrantV50`, `R0ChosenKinContinuityDirectiveV50`, a forma SHACL `tau:R0IntimateSanctuaryShape` e intenções JSON-LD `@vocab: null` (`R0ToR1IntimateMembraneIntent`, `R0ChosenKinContinuitySealIntent`).
* **Módulos `03` & `04`:** Adicionam a visão **Santuário Íntimo $R_0$ & Válvula de Consentimento no *Olho Interior*** (`/l6/tau/hearth-r0`) e o **Teorema do Limite Rígido da Democracia** (`unanimousVoteCannotPierceR0Sanctuary == true`).
* **Módulos `05` & `06`:** Adicionam BPMN 2.0 XML executável (`TauR0IntimateMembraneAndContinuityProcess`, `col:zeroFloatVerified="true"`), BOM de hardware `R0` Estágio I e 6 manuais de estresse de fronteiras íntimas (incluindo proteção contra apagamento de parentesco escolhido).

---

## 4. Índice de Engenharia da Lente ***Passarela*** (*Waystation*, `LENS-TAU-WAYSTATION`, `/l6/tau/waystation`, `v3.5`)

| Módulo | Seção | Artefatos Canônicos e Invariantes |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `StewardNodeCovenantAndDepartureLedgerV50`, `tau:WaystationArrivalAndDepartureShape` (`unilateralStewardDepartureRightVerified == true`, `dormancyDistinctFromDepartureEnforced == true`, `keyAndCustodyGraceRolloverMaxHours <= 72`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §7 | `StewardNodeJoiningCovenantIntent`, `StewardVoluntaryDepartureAndUnbindingIntent` (`@vocab: null`, SI inteiro 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §7 | Console offline E-Ink/HTML5 `/l6/tau/waystation` para Pacto de Chegada, Bifurcação Dormência vs. Partida, desvinculação `Epsilon`, rotação `Pi` `<= 72 h` e varredura dos 25 cenários |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Matemática inteira 64 bits de desvinculação de quórum ($N_s \to N_s - 1$), restituição patrimonial sem multa (piso `>= 1500 bp`) e provas da máquina de estados Dormência vs. Partida |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `TauWaystationArrivalAndDepartureProcess` (`col:zeroFloatVerified="true"`) em Mermaid + BPMN 2.0 XML executável |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§6 | Carapaça do Québec (`FR-CA`) de Desfiliação Cooperativa, Liberação de Segurança `C.c.Q. art. 1974` e Exclusão `Loi 25` + 6 Runbooks de Chegada e Partida (`WAY-01`..`WAY-06`) |
