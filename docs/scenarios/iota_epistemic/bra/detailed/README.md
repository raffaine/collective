# Suíte de Engenharia Detalhada (`v3.3`) — Cenário Iota: Ciência Aberta Epistêmica, Replicação Metrológica $N \ge 3$ & Biblioteca de Alexandria (`SCN-IOTA-EPISTEMIC`)

* **Identificador do Cenário:** `SCN-IOTA-EPISTEMIC`
* **Onda Horizontal:** Onda E (Terceiro Lugar, Ciência Epistêmica, Cultura & Guildas Policêntricas)
* **Visão Conceitual (PT-BR):** [../README.md](../README.md)
* **Edição Global em Inglês (EN):** [../../detailed/README.md](../../detailed/README.md) · [Conceitual EN](../../README.md)
* **Especificação Full-Stack Versionada (`v1.0`):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Registro de Decisões Arquiteturais:** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Arquitetura de Domínio Duplo: Metrologia/Replicação Epistêmica & Biblioteca de Alexandria / Encadernadora de 300 Anos

O Cenário Iota (`SCN-IOTA-EPISTEMIC`) é a espinha dorsal científica, metrológica, pedagógica e arquivística d'O Coletivo—fazendo a curadoria das **Três Bibliotecas Soberanas** (*Grafo Ontológico*, *Registro de Orquestração*, *Linha de Base Física*) através de dois domínios soberanos estritamente acoplados:

1. **Domínio A (`IotaEpistemicMetrologyAndReplicationNode` — Cadernos de Laboratório Pré-Registrados, Cofre Metrológico Isolado de Vibração $\le 50\,\mathrm{bp}$, Replicação Empírica Multi-Nó $N \ge 3$ & 100% de Paridade para Resultados Nulos):**
   * Exige que todo ensaio agronômico (`Cenários Gama`/`Eta`), teste de liga metálica (`Cenário Teta`) ou validação fitoquímica (`Cenário Qui`) pré-registre sua hipótese, variáveis de controle e salvaguardas de biossegurança (`EpistemicResearchAndCurriculumIntent`) antes do início da coleta de sensores.
   * Impõe em hardware a **Trava de Deriva Metrológica de $\le 50\,\mathrm{bp}$ ($0{,}5\%$, `instrumentCalibrationDriftMaxBp <= 50`)** frente aos padrões primários/secundários rastreáveis (`INMETRO`/`RBC`/NIST); qualquer instrumento que exceda $50\,\mathrm{bp}$ de deriva é automaticamente direcionado a uma tarefa de aferição de 10 minutos antes que observações experimentais possam entrar em uma coorte de replicação.
   * Canoniza atualizações empíricas de constantes ontológicas compartilhadas (`OntologicalParameterCalibrationProposal`) somente após **$N \ge 3$ nós independentes (`independentReplicationNodeCountN >= 3`)** replicarem o resultado com $p < 100\,\mathrm{bp}$ ($1\%$), concedendo **100% de paridade na publicação de resultados nulos e negativos (`nullResultPublicationParityVerified == true`)** no Livro-Contábil e impondo o **Protocolo Duro de Recusa em Biossegurança & Uso Dual (`dualUsePathogenOrWeaponVetoActive == true`)**.
2. **Domínio B (`IotaAlexandriaCommonsAndRagBinderyNode` — Biblioteca de Alexandria Offline Endereçada por Conteúdo, Círculos de Investigação Dialógica Multi-Idades & Encadernadora em Papel de Trapo de 300 Anos):**
   * Espelha a **Biblioteca de Alexandria Offline** resistente à censura (`IPFS`/`IPLD` sincronizados via fibra escura do `Cenário Beta` e *sneakernet* NVMe em triciclos de carga), pareada a um tutor socrático local de pesos abertos operando estritamente na privacidade volátil $R_0$ (`studentQueryR0PrivateVerified == true`).
   * Facilita **Círculos de Investigação Multi-Idades** sem notas punitivas (unindo o encantamento infantil do `Cenário Delta` e a sabedoria dos anciãos do `Cenário Fi` aos sandboxes físicos 3D do `Oasis` do `Cenário Zero` e às bancadas práticas do `Cenário Capa`).
   * Desfibra trapos naturais de linho, cânhamo e algodão orgânico em fim de vida (`Cenário Ni`) com reserva alcalina de carbonato/hidróxido de cálcio (`Cenário Teta`) para produzir **Papel de Trapo Livre de Ácido de 300 Anos** (`archivalPaperLongevityMinYears >= 300`, `paperPhMpH` $\in [7.500,\, 8.500]\,\mathrm{mpH}$), imprimindo e costurando manuais de campo, livros e partituras do `Cenário Lambda` (`AlexandriaArchivalPrintIntent`).

---

## 2. Índice de Módulos (Suíte de Engenharia Detalhada em 7 Arquivos)

| Arquivo de Módulo | Escopo & Cobertura de Engenharia |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identidades de nó de Domínio Duplo (`IotaEpistemicMetrologyAndReplicationNode`, `IotaAlexandriaCommonsAndRagBinderyNode`), passe de santuário da Via 4 para sala de leitura aberta, aferição de instrumentos e ciência cidadã (`AnonymousAlexandriaAndMetrologySanctuaryPassV50`), lotes físicos de estoque (`MetrologyStandardAndArchivalBookStockLotV50` com `storageVolumeCm3` & `transportMassMg`), formas `SHACL` de metrologia $\le 50\,\mathrm{bp}$ e replicação $N \ge 3$, e o **Ciclo de Vida Operacional de Ontologias em 6 Estágios** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Cargas JSON-LD completas (`@vocab: null`, inteiros SI de 64 bits, `floats == []`) para `EpistemicResearchAndCurriculumIntent`, `ReplicationDatasetAttestation`, `OntologicalParameterCalibrationProposal`, `AlexandriaArchivalPrintIntent`, as duas montagens trans-cenários (`MultiNodeReplicationToOntologyCalibrationMontageV50` e `AlexandriaRagPaperBinderyAndInquiryMontageV50`), e as 4 intenções autopoiéticas (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentes de Aplicação da Camada 6 (*Caderno de Laboratório Epistêmico Pré-Registrado*, *Bancada de Replicação Multi-Nó & Três Bibliotecas Soberanas*, *Leitor Offline de Alexandria & Tutor Socrático* e *Manual de Campo & Caderno de Bancada em Papel de Trapo de 300 Anos*) além de leituras determinísticas (*Read-Backs*). |
| **[04_governance_models.md](./04_governance_models.md)** | Voz unificada $V_i(t) = 1 + R_i(t)$ através das escalas humanas ($N=1$ cientista cidadão $\to N_s \ge 1, N_p > 1$ Círculo de Investigação de bairro $\to$ Guilda Epistêmica e Metrológica federada), **Equilíbrio Dormente ("A Assíntota $\TeX$")**, Protocolo Bicameral de Recusa em Biossegurança, a **Equação Inteira de 64 Bits de Adequação de Atendimento ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares, e a **Sequência de Terminação Limpa em 6 Portões**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Máquinas de estado BPMN 2.0 executáveis (`mermaid`), a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**, a máquina de estado de deriva metrológica $\le 50\,\mathrm{bp}$ e replicação $N \ge 3$, os fluxos das 2 montagens trans-cenários (`MultiNodeReplicationToOntologyCalibrationMontageV50` & `AlexandriaRagPaperBinderyAndInquiryMontageV50`), e os 4 fluxos de ciclo de vida autopoiético. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptadores da Camada 7 para desintoxicação de literatura aberta (`SciELO`, `CAPES`, `Embrapa`, `Fiocruz`, `arXiv`), cascatas de padrões primários `INMETRO`/`RBC`, **Publicação Defensiva de Estado da Técnica (*Prior Art*)** (`Farol Planetário`, `INPI Art. 11 Lei 9.279/1996`, `SISGEN Lei 13.123/2015`, `Depósito Legal Lei 10.994/2004`), blindagens educacionais (`LDB Arts. 23–24`), o Filtro de Camuflagem Semântica Mundana e a progressão Estágio I $\to$ Estágio III de **Liberação Zero-Stat**. |

---

## 3. Resumo das Invariantes Arquiteturais

* **Invariante Estrita de Inteiros SI de 64 Bits no Fio:** Todas as grandezas utilizam inteiros assinados de 64 bits (`int64_t`) em unidades SI canônicas ou pontos-base (`mg`, `mm`, `cm3`, `mK`, `mpH`, `mW`, `cB`, `ms`, `s`, `bp`). Tipos de ponto flutuante são rejeitados na ingestão da Camada 6 (`ERR_FLOAT_PROHIBITED`).
* **Trava de Deriva Metrológica $\le 50\,\mathrm{bp}$ (`ERR_METROLOGY_DRIFT_EXCEEDS_50BP`):** Observações de sensores experimentais são bloqueadas de entrar em um `ReplicationDatasetAttestation` se `instrumentCalibrationDriftMaxBp > 50` ($> 0{,}5\%$).
* **Replicação $N \ge 3$ & Paridade de Resultados Nulos (`ERR_INSUFFICIENT_REPLICATION_NODES`):** Constantes ontológicas em `https://w3id.org/collective/v1/` não podem ser modificadas a menos que `independentReplicationNodeCountN >= 3` e `nullResultPublicationParityVerified == true`.

---

## 4. Índice de Artefatos de Engenharia `v3.5`

| Módulo | Seção `v3.5` | Artefatos Canônicos e Invariantes |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `MetrologyDriftAndReplicationLedgerV50`, `SocraticInquiryAndThreeTierPaperLedgerV50`, `iota:MetrologySocraticAndPaperShape` (`instrumentCalibrationDriftMaxBp <= 50`, `independentReplicationNodeCountN >= 3`, `studentQueryR0PrivateVerified == true`, `blindPulperCycleMaxSec <= 60`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §4 | `MetrologyCalibrationAndNullParityAuditIntent`, `SocraticInquiryAndBlindPulperAuditIntent` (`@vocab: null`, SI inteiro 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console offline E-Ink/HTML5 `/l6/iota/epistemic-bench-console` para deriva metrológica, paridade nula $N \ge 3$, privacidade `R0` do *Socratic Tutor* e Hidropulper Cego |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Prova inteira 64 bits de deriva metrológica (`<= 50 bp`), ponderação de paridade nula $N \ge 3$ (`10.000 bp`) e invariantes de Consentimento em Segunda Camada / não-persistência `R0` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `IotaMetrologyReplicationAndThreeTierPaperProcess` (`col:zeroFloatVerified="true"`) em Mermaid + BPMN 2.0 XML executável |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | BOM de Hardware Estágio I Laboratório/Alexandria/Encadernação, Carapaça do Québec (`FR-CA`) `LIP`/`DEM`/`BAnQ`/`CNRC`/`Loi 25`/`OPIC`/`FPIC` e 6 Runbooks (`LAB-01`..`LAB-06`) |

---

## 4. Adição da Lente `v3.6`: ***Episteme*** (`Iota + Kappa`) — Ponte Transfronteiriça `R3`–`R6` de Replicação, Antibiopirataria e *Guildmark* Portátil (`/l6/iota/episteme`)

Preservando integralmente todas as lentes existentes de exploração científica e ofício (*Caderno de Laboratório*, *Bancada de Replicação*, ***Socratic Tutor***, ***Almanac*** e ***Guildmark*** — `existingInquiryAndCraftLensesPreserved == true`), os seis módulos adicionam a ponte transfronteiriça **`v3.6` *Episteme*** (`LENS-IOTA-EPISTEME`):
* **Módulo 01:** `EpistemeCrossBorderScienceAndGuildmarkLedgerV50` no Livro-Contábil + contrato W3C `SHACL` fechado [shacl_iota_episteme_v36.jsonld](../../../../../core/6_intent/shacl/shacl_iota_episteme_v36.jsonld).
* **Módulo 02:** Intenções inteiras `@vocab: null` `EpistemeCrossBorderReplicationAndPriorArtIntent` e `EpistemePortableGuildmarkAndTechneBridgeIntent`.
* **Módulo 03:** Console E-Ink/HTML5 offline ***Episteme*** (`/l6/iota/episteme`) exibindo entrada vinda das lentes existentes.
* **Módulo 04:** Teorema de Não Apagamento de Lentes, Replicação `N >= 3` / Antibiopirataria e Prova de Reconhecimento em Duas Camadas (*Guildmark* $\to$ *Tékhne*).
* **Módulo 05:** Fluxo BPMN 2.0 XML executável `IotaKappaEpistemeCrossBorderBridgeProcess` (`col:zeroFloatVerified="true"`).
* **Módulo 06:** Matriz transfronteiriça de `Prior Art` / `SISGEN` / Nagoia / Controle de Exportação / Revalidação (`EPI-01`..`EPI-04`).
