# Módulo 03: UI/UX da Camada 6, Constelação de Lentes de Aplicação & Modalidades Sem Tela — Cenário Iota (`SCN-IOTA-EPISTEMIC`)

* **Cenário:** Cenário Iota — Ciência Aberta Epistêmica, Replicação Metrológica $N \ge 3$ & Biblioteca de Alexandria (`SCN-IOTA-EPISTEMIC`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de Design Atenuadora de Variedade & Paridade de Resultados Nulos para Laboratórios, Observatórios & Salas de Leitura

Pesquisadores pipetando reagentes em bancada úmida, agricultores medindo umidade de solo entre vales e jovens explorando matemática em um Círculo de Investigação Socrática precisam de **instrumentos calmos e sem distrações que celebrem descobertas nulas honestas e jamais exponham as dúvidas dos estudantes**. A superfície da Camada 6 do Cenário Iota (`col-commonsd` + `col-gatewayd`) impõe **atenuação de variedade controlada por metrologia e curiosidade privada em $R_0$** tanto no `IotaEpistemicMetrologyAndReplicationNode` (Domínio A) quanto no `IotaAlexandriaCommonsAndRagBinderyNode` (Domínio B):

* **Preempção Automática de Calibração $\le 50\,\mathrm{bp}$ (Zero Poluição de Séries de Dados):** Quando um pesquisador conecta um pHmetro, balança analítica ou espectrômetro ao Caderno de Laboratório Epistêmico, a Camada 6 verifica silenciosamente seu último carimbo de aferição e deriva (`<= 50 bp` / $0{,}5\%$). Se a deriva exceder $50\,\mathrm{bp}$, a entrada de dados bloqueia-se com calma e guia o operador por uma calibração de 2 pontos com soluções-tampão de referência antes que uma única leitura ruidosa entre no grafo.
* **Destaque Visual de Primeira Classe para Hipóteses Refutadas & Resultados Nulos:** Na Bancada de Replicação Multi-Nó, hipóteses refutadas e ensaios nulos ($p \ge 100\,\mathrm{bp}$) recebem exatamente o mesmo selo tipográfico e peso de reputação no Livro-Contábil que descobertas positivas—extinguindo para sempre o viés de gaveta.

---

## 2. Constelação de Lentes de Aplicação da Camada 6 & Modalidades Sem Tela

| Lente de Aplicação / Modalidade Sem Tela | Domínio-Alvo & Escopo RBAC | Experiência Humana, Controles Físicos & Atenuação de Variedade |
| :--- | :--- | :--- |
| **1. Caderno de Laboratório Epistêmico Pré-Registrado (*A Lente da Oficina*)** | **Domínio A (`IotaEpistemicMetrologyAndReplicationNode`)** (`iota:researcher`, `crdt:sync`, modo de aferição `R0_GUEST`) | Lousa E-Ink de laboratório e campo conectada via USB/Modbus a balanças analíticas, pHmetros e espectrômetros `XRF`/`NIR`. Exige pré-registro (`preRegisteredHypothesisHash`) e deriva metrológica $\le 50\,\mathrm{bp}$ antes de liberar a captura de dados. Inclui um botão dedicado de **Modo Santuário de Ciência Cidadã da Via 4 (`AnonymousAlexandriaAndMetrologySanctuaryPassV50`)** para aferição gratuita de instrumentos de vizinhos e análises de água/solo. |
| **2. Bancada de Replicação Multi-Nó & Três Bibliotecas Soberanas (*Lente do Estúdio Forja do Cenário Zero*)** | **Domínio A (`IotaEpistemicMetrologyAndReplicationNode`)** (`iota:canonizer`, `gov:ratify`, `zero:forge`) | Comparador lado a lado de curvas de replicação entre $N \ge 3$ nós independentes (`storageVolumeCm3`, `transportMassMg`). Compila a **Leitura Determinística (*Read-Back*)** para `OntologicalParameterCalibrationProposal`, acompanha a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares e orquestra **`MultiNodeReplicationToOntologyCalibrationMontageV50`** e **`AlexandriaRagPaperBinderyAndInquiryMontageV50`**. |
| **3. Leitor Offline de Alexandria, Sandbox Físico 3D `Oasis` & Tutor Socrático Privado em $R_0$** | **Domínio B (`IotaAlexandriaCommonsAndRagBinderyNode`)** (`crdt:read`, `r0:local_only`) | Busca sem distrações em milhões de livros, artigos e plantas `IPFS`/`IPLD` offline, aliada a simulações ecológicas/físicas 3D no `Oasis` e a um tutor socrático local de pesos abertos que cita os parágrafos exatos dos livros mantendo as perguntas dos estudantes $100\%$ privadas em $R_0$ (`studentQueryR0PrivateVerified == true`). |
| **4. Manuais de Campo & Cadernos de Bancada em Papel de Trapo de 300 Anos** | **Domínio B (`IotaAlexandriaCommonsAndRagBinderyNode`)** (`iota:bindery`, livros físicos sem tela) | Livros físicos sem tela em papel alcalino livre de ácido (`7.500..8.500 mpH`) feito de trapos de linho/algodão do `Cenário Ni` e cal do `Cenário Teta`, costurados à mão e carimbados com âncoras QR (`alexandriaContentCid`) para hortas barrentas, dosséis florestais e bancadas com solventes. |
| **5. `Almanac` (*O Almanaque*) — App Vivo de Epistemologia, Ofícios & Rede de Trabalho (`LENS-KAPPA-IOTA-ALMANAC`, `/l6/almanac`)** | **Domínio A & B + `Cenário Capa`** (`iota:researcher`, `kappa:learner`, `r0:local_only`) | Unifica as atualizações replicadas $N \ge 3$, descobertas de resultado nulo e Círculos de Investigação abertos do `Cenário Iota` com as trilhas `BKT` privadas em $R_0$ do `Cenário Capa` e pulsos não-coercitivos de trabalho comunitário dos `Cenários Sigma`/`Pi`—projetando opcionalmente um resumo somente-leitura (`IotaKappaAlmanacToInnerEyeMontageV50`) no **`Olho Interior` (*Inner Eye*)** do morador (`Cenário Tau` `/l6/tau/inner-eye`, `zeroCoerciveLaborScoringVerified == true`). |

---

## 3. Leituras Determinísticas Obrigatórias (*Read-Backs* — Wireframe ASCII)

Antes de canonizar uma atualização empírica de parâmetro nas **Três Bibliotecas Soberanas** via `IotaEpistemicMetrologyAndReplicationNode` (pareado com a encadernação arquivística e publicação de estado da técnica do `IotaAlexandriaCommonsAndRagBinderyNode`), os guardiões da guilda confirmam uma **Leitura Determinística de Replicação $N \ge 3$ & Metrologia** atestada em hardware:

```text
+------------------------------------------------------------------------------+
| [SCN-IOTA-EPISTEMIC] LEITURA DETERMINÍSTICA DE REPLICAÇÃO N>=3 & METROLOGIA  |
+------------------------------------------------------------------------------+
| NÓ      : IotaEpistemicMetrologyAndReplicationNode & IotaAlexandriaCommonsAndRagBinderyNode
| MONTAGEM: MultiNodeReplicationToOntologyCalibrationMontageV50 & AlexandriaRagPaperBinderyAndInquiryMontageV50
| ALVO    : https://w3id.org/collective/v1/soil_vwc_retention_baseline_bp      |
+------------------------------------------------------------------------------+
| 1. PRÉ-REGISTRO & BIOSSEGUR. : b3:iota-prereg-terrapreta... | Veto Dual: OK  |
| 2. TRAVA DE DERIVA (<=50 bp) : Deriva Máx: 18 bp (0,18% <= limite 50 bp) [OK]|
| 3. REPLICAÇÃO EM N >= 3 NÓS  : N = 4 Nós Independentes | p-valor: 35 bp (<1%)|
|    Contraevidência Nula      : 0 coortes nulas contraditórias (Paridade: SIM)|
| 4. ATUALIZAÇÃO DE PARÂMETRO  : Antigo: 3.400 bp -> Novo Replicado: 4.150 bp  |
| 5. LOGÍSTICA PAPEL TRAPO/LAB : storageVolumeCm3 = 140.000 cm3 | 300 Anos pH 8|
|                                transportMassMg  = 92.000.000 mg (92,0 kg)    |
| 6. PRIOR ART DEFENSIVO (INPI): bafybeiiotapriorartterrapretastruvite2026v33  |
+------------------------------------------------------------------------------+
| [ CO-ASSINAR COM CHAVES FÍSICAS PARA ATUALIZAR BIBLIOTECAS E PUBLICAR ARTE ] |
+------------------------------------------------------------------------------+
```

---

## 4. Console Offline de Metrologia, Socratic Tutor e Bancada de Papel `v3.5` (`/l6/iota/epistemic-bench-console`)

Construído como console E-Ink/HTML5 sem dependências externas para laboratórios, salas de leitura e oficinas de papel de trapo, o `/l6/iota/epistemic-bench-console` combina calibração empírica pública e paridade de resultados nulos $N \ge 3$ com a privacidade volátil `R0` do *Socratic Tutor* e o descarte anônimo no Hidropulper Cego.

```text
+------------------------------------------------------------------------------+
| /l6/iota/epistemic-bench-console           [E-INK OFFLINE | SI INTEIRO]      |
+------------------------------------------------------------------------------+
| DOMINIO A: PORTAO DE DERIVA METROLOGICA & PARIDADE NULA N >= 3               |
|  Ensaio ID: iota-trial-watershed-biochar-114 Padrao  : inmetro-f1-100g-004   |
|  Ref / Obs: 100000 mg / 100032 mg            Deriva  : 3 bp (<= 50 bp OK)    |
|  Coorte N : 3 nos independentes (>= 3 OK)    Valor-p : 3400 bp (RESULT. NULO)|
|  Paridade : nullResultPublicationParityVerified = TRUE (Peso: 10000 bp)      |
|  Biosseg. : dualUsePathogenOrWeaponVetoActive = TRUE   CofreAirGap: PRONTO   |
|  Classe   : MetrologyDriftAndReplicationLedgerV50                            |
+------------------------------------------------------------------------------+
| DOMINIO B: SOCRATIC TUTOR (R0 PRIVADO) & PAPEL 3 CAMADAS / HIDROPULPER CEGO  |
|  Guia     : socraticInquiryOverDirectAnswersEnforced = TRUE (0 atalho facil) |
|  Mentores : aiTeachingOrMentorReplacementForbidden = TRUE  (Humano Primeiro) |
|  Simulador: oasisSingleGodToolMythRejected = TRUE (Zero / L7 OSS Primeiro)   |
|  Privacid.: studentQueryR0PrivateVerified = TRUE | 0 Transcricoes no No      |
|  CamadaPap: TIER_3_ARCHIVAL_300YR_RAG_PAPER  pH: 8100 mpH | Cloro: 0 mg      |
|  Consent. : secondLayerConsentAndReviewBeforePromotionRequired = TRUE        |
|  Pulper   : zeroInspectionPrivatePaperPulpingVerified = TRUE (48 s <= 60 s)  |
|  Classe   : SocraticInquiryAndThreeTierPaperLedgerV50                        |
+------------------------------------------------------------------------------+
| [1] Emitir MetrologyCalibrationAndNullParityAuditIntent [2] Calibrar Padrao  |
| [3] Emitir SocraticInquiryAndBlindPulperAuditIntent     [4] Ponte Guildmark  |
+------------------------------------------------------------------------------+
```

### 4.1 Invariantes Rígidos de Interface
- **Paridade Visual Estrita de Resultados Nulos:** Coortes positivas (`pValueBp < 100`) e nulas/negativas (`pValueBp >= 100`) são exibidas com tipografia, posição e peso de difusão idênticos (`10000 bp`) no `Almanac`, eliminando o viés de engavetamento diretamente na interface.
- **Buffer Volátil sem Persistência do Socratic Tutor:** A visão `/l6/iota/socratic-tutor` roda exclusivamente em memória volátil `R0`; fechar a aba ou bloquear o leitor E-Ink zera imediatamente o histórico de perguntas sem gravar um único byte no armazenamento do nó ou em pares (`zeroNodeOrPeerTranscriptPersistenceVerified == true`).
- **Modo Pulper Não Observado:** A estação do Hidropulper Cego expõe apenas chave mecânica de partida e temporizador `< 60 s`—sem câmera, sem leitor NFC/código de barras e sem tela de identificação.

---

## 5. Lente `v3.6`: ***Episteme*** — Console de Ponte Transfronteiriça `R3`–`R6` (`LENS-IOTA-EPISTEME`, `/l6/iota/episteme`)

A ***Episteme*** preserva intactas todas as lentes locais de investigação científica e ofício (*Caderno de Laboratório*, *Bancada de Replicação*, ***Socratic Tutor***, ***Almanac*** e ***Guildmark*** — `existingInquiryAndCraftLensesPreserved == true`), operando apenas a ponte entre bacias, biorregiões e países:

```text
+------------------------------------------------------------------------------+
| [LENS-IOTA-EPISTEME] EPISTEME — PONTE CIENCIA & GUILDMARK (/iota/episteme)   |
| Papel: APENAS PONTE R3-R6 (Socratic Tutor / Caderno Lab / Guildmark INTACTOS)|
+------------------------------------------------------------------------------+
| 1. PORTAO DE REPLICACAO N >= 3 & PRIOR ART (Origem: Bancada de Replicacao):  |
|  • Nos Independentes Replicados  : N = 3 Biorregioes (Deriva 25 <= 50 bp)    |
|  • Paridade de Resultados Nulos  : PUBLICADOS EM PARIDADE (10.000 bp)        |
|  • Prior Art Defensivo Assinado  : ATIVO (Cercamento Patente: VEDADO)        |
|  • Escudos Ancestral & Uso Dual  : BIOME-12 CLPI/SISGEN ON | Uso Dual: VEDADO|
+------------------------------------------------------------------------------+
| 2. PONTE GUILDMARK BBS+ PORTATIL (Origem: LENS-KAPPA-GUILDMARK -> TEKHNE):   |
|  • Prova de Divulgacao Seletiva  : BBS+ Verificado | 0 B PII R0 | 0 BCC Taxa |
|  • Reconhecimento Interno Colet. : IMEDIATO EM NOS IRMAOS                    |
|  • Honestidade Licenca L7        : SEM USURPACAO ESTATAL ->                  |
|    Exporta Portfolio Verificavel para Tekhne/Epsilon (CREA/Revalida/CCQ/OIQ) |
+------------------------------------------------------------------------------+
| [ PUBLICAR N>=3 + PRIOR ART ] [ VERIFICAR BBS+ ] [ EXPORTAR P/ TEKHNE ]      |
+------------------------------------------------------------------------------+
```
