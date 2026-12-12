# Especificação de Engenharia Detalhada — Cenário Capa: Aprendizagem Polímata Sem Dívida, Círculos de Cultura & Mestria Não-Rastreável (`SCN-KAPPA-APPRENTICE`)

* **Código do Cenário:** `SCN-KAPPA-APPRENTICE` (Onda C — Aprendizagem Polímata de Guilda Sem Dívida, Caderno `BKT` Privado em $R_0$, Banca `3-de-3` Anti-Nepotismo & Destravamento `BBS+` em `< 50 ms`)
* **Versão Arquitetural:** `v3.3` (Filosofia Autopoiética do Ciclo de Vida do Nó & das Ontologias + Montagens de Intenções Entre Cenários)
* **Documento Conceitual Pai:** [../README.md](../README.md)
* **Edição Global em Inglês:** [../../detailed/README.md](../../detailed/README.md)

---

## 1. Escopo Arquitetural de Duplo Domínio Acoplado

A suíte de engenharia detalhada do **Cenário Capa (`SCN-KAPPA-APPRENTICE`)** especifica a arquitetura completa das Camadas 4 a 7 para dois domínios operacionais intimamente acoplados:

1. **Domínio A — O Nó de Aprendizagem Polímata de Guilda Sem Dívida, Caderno `BKT` Privado em $R_0$ & Simulação de Riscos no Oasis (`KappaApprenticeshipGuildNode`):**
   * Orquestra árvores declarativas de saberes `GuildPreparednessSyllabus` nos 25 cenários (`T1_Supervised_Novice` $\to$ `T2_Autonomous_Practitioner` $\to$ `T3_Guild_Steward` $\to$ `T4_Master_Mentor` / `T4_Emeritus_Sage` no `Scenario Phi`) com **zero dívida estudantil (`tuitionFeeBcc == 0` no Livro-Contábil)** e $100\%$ de preservação de $B_{\mathrm{baseline}} = 10.000\,\mathrm{bp}$.
   * Impõe **Rastreamento Bayesiano de Conhecimento (`BKT`, $P(L_t) \in [0, 10.000\,\mathrm{bp}]$) em Inteiros de 64 Bits 100% Privado em $R_0$** (`localBktMasteryBp`, `publicMistakeTelemetryPermitted == false`), ensaios interativos de segurança no **Oasis (`Layer 1b`, `0x01`)** e **Integração a Frio $R_i(0) = 0$** via **Kits de Retrofit Híbridos de Direito ao Reparo Estágio II (`ProofOfStewardshipRetrofitRecordV50`)**.
   * Compila a **Montagem de 5 Cenários de Rotação Polímata entre Guildas & Curiosidade Juvenil (`PolymathicApprenticeshipMontageV50`)** integrando `Scenario Kappa` + `Scenario Delta`/`Omicron`/`Tau` (Estágio III de `ChildSovereigntyGraduationMontageV50`) + `Scenario Iota`/`Eta` (teoria na Biblioteca de Alexandria & laboratórios ecológicos) + `Scenario Alpha`/`Gamma`/`Lambda` (prática de bancada & reserva de insumos de peças de teste via `storageVolumeCm3` e `transportMassMg`) + `Scenario Sigma`/`Pi` (`MentorshipFellowshipOffer` acionado quando a concentração de especialistas excede $4.000\,\mathrm{bp}$ + congelamento de recência durante Licença-Cuidado).
2. **Domínio B — O Nó de Coleira `BLE` de Mentor $\le 2.000\,\mathrm{mm}$, Banca `3-de-3` à Prova de Nepotismo & Destravamento `BBS+` Não-Rastreável em `< 50 ms` (`KappaSafetyInterlockAndCapstoneNode`):**
   * Impõe a **Coleira Criptografada `BLE/UWB` de Proximidade Mentor-Aprendiz de $\le 2.000\,\mathrm{mm}$ ($2{,}0\,\mathrm{m}$, `mentorTetherMaxDistanceMm: 2000`)** mantendo a máquina do novato `T1` em modo `ARMED_SUPERVISED` apenas enquanto o mestre `T4` está fisicamente presente, e a **Banca `3-de-3` à Prova de Nepotismo (`SociologicalCapstoneAttestation`)** exigindo zero sobreposição familiar no `Scenario Omicron` (`omicronKinshipOverlapCount == 0`) entre os três examinadores e o candidato.
   * Executa **Destravamentos `LOTO` de Máquinas em Zero-Knowledge via `BBS+` Não-Rastreável em `< 50 ms` (`ZeroKnowledgeToolUnlockIntent`, `toolUnlockMaxLatencyMs: 50`)** em serras/CNC (`Scenario Alpha`), fornos de indução (`Scenario Theta`) e autoclaves clínicas (`Scenario Chi`), e orquestra a **Montagem de Certificação `3-de-3`, Destravamento `BBS+` & Intercâmbio Biorregional de Mestres (`CapstoneAndToolSovereigntyMontageV50`)** (`Kappa` + `Omicron` + `Alpha`/`Theta`/`Chi` + `Phi` + `Beta`/`Zeta`).
   * Integra desde o tick zero a **Via 4 de Santuário de Aprendizagem Livre para Não-Membros, Trabalhadores Deslocados & Juventude (`R0_GUEST`, `AnonymousLearnerCuriosityPassV50`)**.

---

## 2. Índice dos Módulos de Engenharia Detalhada (`bra/detailed/`)

| Módulo | Arquivo | Conteúdo Técnico Principal |
| :--- | :--- | :--- |
| **Módulo 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | DIDs dos nós `KappaApprenticeshipGuildNode` e `KappaSafetyInterlockAndCapstoneNode`, matriz de 4 graus (`T1`–`T4`), matemática `BKT` em inteiros de 64 bits, montagens `PolymathicApprenticeshipMontageV50` e `CapstoneAndToolSovereigntyMontageV50`, `@context` offline e shapes W3C `SHACL`. |
| **Módulo 02** | [02_semantic_intents.md](./02_semantic_intents.md) | 8 payloads JSON-LD canônicos (`RDFC-1.0`): `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `ApprenticeshipEnrollmentIntent`, `SociologicalCapstoneAttestation`, `ZeroKnowledgeToolUnlockIntent`, `MentorshipFellowshipOffer` e cascata L4 de 3 níveis. |
| **Módulo 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 4 Lentes de Aplicação da Camada 6 (Caderno `BKT` Privado em $R_0$ & Montagem Polímata, Lousa `LOTO` `< 50 ms` & Banca `3-de-3` Anti-Nepotismo, Simulador de Riscos no Oasis & Recência, e Lente de Fitness $\mathcal{F}_{\mathrm{node}}$ & Bolsas Anti-Martírio) + Funtor SI de Borda. |
| **Módulo 04** | [04_governance_models.md](./04_governance_models.md) | Matriz de governança policêntrica ($V_i(t) = 1 + R_i(t)$), pisos constitucionais imutáveis (`tuitionFeeBcc == 0`, `publicMistakeTelemetryPermitted == false`, `omicronKinshipOverlapCount == 0`), incentivos anti-monopólio do saber no Livro-Contábil, equação de 5 pilares $\mathcal{F}_{\mathrm{node}}$ e canário Oasis de 10.000 ticks. |
| **Módulo 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | 3 fluxos executáveis BPMN 2.0: Ciclo de Vida Autopoiético do Nó, Montagem de Aprendizagem Polímata & Curiosidade Juvenil (`PolymathicApprenticeshipMontageV50`), e Montagem de Banca `3-de-3` Anti-Nepotismo & Destravamento `BBS+` em `< 50 ms` (`CapstoneAndToolSovereigntyMontageV50`). |
| **Módulo 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Firewall de privacidade do aprendiz em `l6_l7.sock`, pontes com `Art. 41 da LDB (Lei 9.394/1996 — Rede Certific / IFs / SENAI)`, auditorias zero-knowledge `NR-10` / `NR-12`, calibração `INMETRO / RBC` e roteiro Estágio I $\to$ III (`OpenLOTO-50ms`, $D_t \to 0\,\mathrm{bp}$). |


---

## 3. Índice de Módulos do Aprofundamento de Engenharia `v3.5`

Cada módulo detalhado neste diretório foi elevado ao nível de engenharia `v3.5` sem ponto flutuante:

| Módulo | Atualização de Engenharia `v3.5` | Artefatos Canônicos |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Travas SHACL de mundo fechado para *Guildmark* sem dívida, BKT `R0`, trava `<= 200 cm` e banca `3-de-3` | `DebtFreeGuildmarkAndBktLedgerV50`, `SocraticBridgeAndWorkshopSafetyLedgerV50`, `kappa:DebtFreeGuildmarkAndWorkshopSafetyShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intenções de auditoria em inteiros de 64 bits (`@vocab: null`) para aprendizagem, trava e banca | `DebtFreeGuildmarkAndBktAuditIntent`, `WorkshopTetherInterlockAndCapstoneAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §4 | Console offline de bancada E-Ink com base NFC dupla e leitura ao vivo da trava `<= 200 cm` | `/l6/kappa/guildmark-bench-console` |
| [04_governance_models.md](./04_governance_models.md) §5 | Provas inteiras de corte por distância quadrada, atualização BKT inteira em `R0` e trava anti-dívida | `SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE`, `SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §6 | XML BPMN 2.0 sem ponto flutuante para banca cega e ciclo completo *Guildmark*/trava | `KappaCapstoneAndToolSovereigntyProcess`, `KappaGuildmarkTetherAndCapstoneLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | BOM Estágio I trava UWB/BLE e metrologia, carapaça `CCQ`/`PAMT`/`RAC`/`CNESST` do Quebec e 6 manuais | `APPR-01`–`APPR-06` |
