# Suíte de Engenharia Detalhada (`v3.3`) — Cenário Ni: Bacia Regional de Fibras, Têxteis Zero-PFAS/Zero-Cr(VI) & Alfaiataria e Calçados em RAM Efêmera (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Identificador do Cenário:** `SCN-NU-TEXTILES` (`SCN-NU-FASHION`)
* **Onda Horizontal:** Onda D (Terra Regenerativa, Desconstrução, Materiais & Arquitetura)
* **Visão Conceitual (PT-BR):** [../README.md](../README.md)
* **Edição Global em Inglês (EN):** [../../detailed/README.md](../../detailed/README.md) · [Conceitual EN](../../README.md)
* **Especificação Full-Stack Versionada (`v1.0`):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Arquitetura de Domínio Duplo: Bacia Regional de Fibras & Ateliê em RAM Efêmera

O Cenário Ni (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`) veste o assentamento, confecciona calçados ressoláveis que duram décadas, produz Equipamentos de Proteção Individual (`EPIs` / `PPE`) certificados e refuta a caricatura autoritária de uniformes coletivos cinzentos operando dois domínios soberanos estritamente acoplados:

1. **Domínio A (`NuFiberShedTanneryAndLoomNode` — Bacia Regional de Fibras, Teares Jacquard, Tinturaria Botânica & Curtume Vegetal Zero-PFAS/Zero-Cr(VI), `EPIs` Certificados & Ciclagem de Trapos/Microfibras):**
   * Beneficia fibras agroecológicas (algodão colorido/orgânico brasileiro, rami, linho, cânhamo, caroá, buriti dos `Cenários Eta`/`Gama`), lã de tosquia rotacional silvipastoril e fibras recicladas pós-consumo (`Cenário Mi`), lavadas com soda de cloro-álcali solar ($\mathrm{NaOH}$ do `Cenário Teta`).
   * Tinge tecidos com pigmentos botânicos mordentados (`Cenário Eta`: urucum, índigo, jenipapo, açafrão, casca de nogueira) e curte couros estritamente com taninos vegetais de casca de angico, acácia-negra e carvalho com bloqueio em hardware de **`pfasConcentrationMaxMg == 0`** (`0 mg` de `PFAS`) e **`hexavalentChromiumMaxMg == 0`** (`0 mg` de `Cr(VI)`), impermeabilizados com emulsões renováveis de cera de abelhas nativas, óleo de linhaça e breu de pinho.
   * Confecciona `EPIs` coletivos em $R_2$ certificados em dupla chave `T3` pelo `Cenário Capa` (`NR-6`: aventais térmicos de fundição, luvas de solda, perneiras anticorte florestais, campos cirúrgicos estéreis para o `Cenário Qui`, e fraldas de algodão orgânico higienizáveis a $71{,}0^\circ\mathrm{C}$ para o `Cenário Delta`), retém $\ge 9.800\,\mathrm{bp}$ ($98\%$ a $50\,\mu\mathrm{m}$) das microfibras de lavanderia, e encaminha trapos naturais em fim de vida para papel de trapo de 300 anos (`Cenário Iota`) ou isolamento acústico/térmico de micélio (`Cenário Ksi`).
2. **Domínio B (`NuEphemeralRamAtelierAndCobblerNode` — Alfaiataria Sob Medida em RAM Efêmera, Zeroização de Privacidade `OP_PURGE_R0_LINEAGE` em `< 50 ms`, Formas Ortopédicas CNC, Sapataria *Goodyear-Welt* & Remendo Visível *Sashiko*):**
   * Utiliza plotters paramétricos com aproveitamento de encaixe de tecido $\ge 9.200\,\mathrm{bp}$ ($92\%$, `patternNestingEfficiencyMinBp >= 9200`), projetores LED de teto sem tela para risco a giz e tornos CNC de 3 eixos (`Cenário Alfa`) usinando formas ortopédicas personalizadas para os pés em madeira dura do `Cenário Eta` (ipê, grápia, carvalho).
   * Impõe a **Propriedade Pessoal Inviolável do Guarda-Roupa em $R_0$ (`OP_PURGE_R0_LINEAGE`):** As medidas 3D do corpo e dos pés vivem estritamente em memória volátil `ramfs` (`diskPersistencePermitted == false`). No exato instante em que a roupa sob medida ou a bota costurada *Goodyear-welt* é entregue ao morador, o `col-commonsd` executa `OP_PURGE_R0_LINEAGE` em `< 50 ms`—zeroizando criptograficamente todos os buffers de medidas na RAM e transferindo a peça em definitivo para fora do Livro-Contábil público, na propriedade privada $R_0$ com **zero etiquetas RFID/NFC**.
   * Celebra o **Remendo Visível *Sashiko* & a Ressola *Goodyear-Welt* em 30 Minutos (`TextileRepairBounty`)** consumindo $< 1.500\,\mathrm{bp}$ ($15\%$) da exergia de uma peça nova, reservando $15\%$ da capacidade dos teares/ateliê (`creativeMontageReserveMinBp >= 1500`) para *montage* autoral e livre expressão cultural.

---

## 2. Índice de Módulos (Suíte de Engenharia Detalhada em 7 Arquivos)

| Arquivo de Módulo | Escopo & Cobertura de Engenharia |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identidades de nó de Domínio Duplo (`NuFiberShedTanneryAndLoomNode`, `NuEphemeralRamAtelierAndCobblerNode`), passe de santuário da Via 4 para vestuário digno, botas e conserto gratuito (`AnonymousWardrobeAndCobblerSanctuaryPassV50`), lotes físicos de estoque (`FiberBoltAndFootwearStockLotV50` com `storageVolumeCm3` & `transportMassMg`), formas `SHACL` de `OP_PURGE_R0_LINEAGE` e Zero-PFAS, e o **Ciclo de Vida Operacional de Ontologias em 6 Estágios** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Cargas JSON-LD completas (`@vocab: null`, inteiros SI de 64 bits, `floats == []`) para `PersonalGarmentCraftIntent`, `TextileRepairBounty`, `TechnicalPpeAndCommonsLinenIntent`, `DyeAndTanneryVatAttestation`, as duas montagens trans-cenários (`BioregionalFiberShedToPpeAndRagMontageV50` e `EphemeralRamAtelierAndSashikoLifecycleMontageV50`), e as 4 intenções autopoiéticas (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentes de Aplicação da Camada 6 (*Lousa do Ateliê de Tecido & Forma de Sapato em RAM Efêmera*, *Quadro de Remendo Visível Sashiko & Sapataria*, *Monitor Químico das Dornas & Filtro de Microfibras*, *Projetor LED de Moldes a Giz Sem Tela* e *Estúdio de Adequação Têxtil Autopoiética & Montagens*) além de leituras determinísticas (*Read-Backs*). |
| **[04_governance_models.md](./04_governance_models.md)** | Voz unificada $V_i(t) = 1 + R_i(t)$ através das escalas humanas ($N=1$ liberdade criativa $\to N_s \ge 1, N_p > 1$ ateliê de bairro $\to$ guilda regional da Bacia de Fibras), reserva criativa de 15% do Pilar I, piso anticaptura $N_s > R_i(t) + 2$, **Equilíbrio Dormente ("A Assíntota $\TeX$")**, a **Equação Inteira de 64 Bits de Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares, e a **Sequência de Terminação Limpa em 6 Portões**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Máquinas de estado BPMN 2.0 executáveis (`mermaid`), a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**, a máquina de estado de zeroização `ramfs` `OP_PURGE_R0_LINEAGE` em `< 50 ms`, os fluxos das 2 montagens trans-cenários (`BioregionalFiberShedToPpeAndRagMontageV50` & `EphemeralRamAtelierAndSashikoLifecycleMontageV50`), e os 4 fluxos de ciclo de vida autopoiético. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptadores da Camada 7 para compras coletivas de fibras técnicas (`Kevlar`/`Nomex`, borracha natural crepe, agulhas com rastreamento $D_{\mathrm{materiais}}$), blindagens regulatórias (`NR-6`, `CONAMA 430/2011`, `ABNT NBR ISO 11612`, `ABNT NBR 13333`, prova de inexistência biométrica sob a `LGPD`), o Filtro de Camuflagem Semântica Mundana e a progressão Estágio I $\to$ Estágio III de **Liberação Zero-Stat**. |

---

## 3. Resumo das Invariantes Arquiteturais

* **Invariante Estrita de Inteiros SI de 64 Bits no Fio:** Todas as grandezas utilizam inteiros assinados de 64 bits (`int64_t`) em unidades SI canônicas ou pontos-base (`mg`, `um`, `mm`, `cm3`, `mK`, `mpH`, `mW`, `uJ`, `cB`, `ms`, `s`, `bp`). Tipos de ponto flutuante são rejeitados na ingestão da Camada 6 (`ERR_FLOAT_PROHIBITED`).
* **Invariante de Privacidade em RAM Volátil `OP_PURGE_R0_LINEAGE` (`ERR_R0_BODY_METRIC_PERSISTENCE_FORBIDDEN`):** Os buffers de medidas corporais são travados em hardware na partição volátil `ramfs` (`diskPersistencePermitted == false`) e zeroizados em `< 50 ms` no corte/entrega da peça, com zero chips RFID/NFC permitidos em roupas ou calçados pessoais $R_0$ (`r0PersonalRfIdCount == 0`).
* **Piso Ecológico Constitucional Zero-PFAS & Zero-Cr(VI) (`ERR_TOXIC_TEXTILE_TREATMENT_VETO`):** `pfasConcentrationMaxMg == 0` e `hexavalentChromiumMaxMg == 0` são impostos em todas as dornas de tingimento e curtume.


---

## 4. Acréscimos do Aprofundamento de Engenharia `v3.5` (Onda D — Bacia de Fibras e Ateliê Sem Vigilância)

Todos os seis módulos acima foram elevados à versão **`v3.5`** com artefatos construíveis de têxteis, curtume vegetal, biocouro e alfaiataria em RAM efêmera:
* **Módulo 01:** `FiberShedTanneryAndVatPurityLedgerV50`, `EphemeralRamAtelierAndSashikoLedgerV50` e forma W3C `SHACL` `nu:FiberShedPrivacyAndTanneryShape`.
* **Módulo 02:** Intenções inteiras `@vocab: null` `FiberShedVatAndBioLeatherAuditIntent` e `EphemeralRamPatternPurgeAndAdaptiveCraftIntent`.
* **Módulo 03:** Quadro E-Ink/HTML5 offline ***Ateliê RAM Efêmera, Curtume Ético & Sashiko (`/l6/nu/atelier-console`)***.
* **Módulo 04:** Matemática inteira exata de aproveitamento de corte ($\ge 9.200\,\mathrm{bp}$), exergia de ressola (`1.142 bp`) e divisão `85/15` do Pilar I.
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `NuFiberShedRamPurgeAndEthicalLeatherProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Lista de Materiais Estágio I (ateliê, curtume, filtros `50 um`), paridade quebequense (*Loi 25* / `CSA Z195` / `RSST`) e 6 manuais (`LOOM-01`..`LOOM-06`).
