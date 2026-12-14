# 04 — Modelos de Governança Multiescala na Gênese, Evolução, Descomissionamento & Curadoria Ontológica (`SCN-ZERO-SOFTWARE`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version:** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. A Fórmula Constitucional Unificada de Voz (`CCI-2`, `D3`, `D8`)

Em todas as transições de ciclo de vida no Cenário Zero—desde a **Gênese** no Dia 0 até a **Evolução**, **Ratificação Ontológica**, **Equilíbrio Dormente** e **Descomissionamento**—, a Camada 5 (`col-kmsd`) calcula o peso de voto estritamente sobre os **Membros do Nó ($N_s$ membros ativos do grupo de trabalho)** usando uma única fórmula invariante no Livro-Contábil Termodinâmico:

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10.000 + R_{i,\mathrm{bp}}(t)$$

onde:
* $B = 1$ ($10.000\,\mathrm{bp}$) é a **Base Cívica Universal não-decaível** garantida a todo membro do grupo de trabalho ($i \in \{1, \dots, N_s\}$) desde a cerimônia de Gênese até sua saída voluntária ou descomissionamento do nó.
* $R_i(t) \ge 0$ ($R_{i,\mathrm{bp}}(t) \in [0, R_{\max,\mathrm{bp}}]$) é a **reputação operacional de Prova de Guarda na Camada 3** conquistada no Cenário Zero, que cresce por contribuições verificadas de software/ontologia/detox ($\dot{r}_i(\tau)$) e decai exponencialmente com meia-vida $\tau_{1/2}$ ($\lambda = \ln 2 / \tau_{1/2}$) usando aritmética inteira determinística de 64 bits:
  $$R_{i,\mathrm{bp}}(t) = \int_{0}^{t} \dot{r}_{i,\mathrm{bp}}(\tau)\,e^{-\lambda(t-\tau)}\,d\tau$$
* **Separação Estrita entre $N_s$ e $N_p$:** Moradores e operadores de nós irmãos que utilizam as lentes de software ou jogam o **Oasis** ($N_p \gg N_s$) não diluem os assentos de voto do grupo de trabalho de compiladores/daemons $N_s$; em vez disso, os usuários $N_p$ orientam a **Aptidão de Atendimento do Nó ($\mathcal{F}_{\mathrm{node}}$)** por meio de relatos de fricção e fichas de demanda anônimos sem vigilância (`AnonymousFrictionReportLeaseV50`), preservando 100% de liberdade de *fork* sobre as árvores de código endereçadas por conteúdo.

---

## 2. Matriz de Governança ao Longo das Fases do Ciclo de Vida & Escalas Humanas

| Fase do Ciclo de Vida & Intenção | Escala Solitária ($N_s = 1$) | Parceria Diádica ($N_s = 2$) | Grupo de Trabalho Multi-Guardiões ($N_s \ge 3$, ex.: $N_s = 3 \to 12$) |
| :--- | :--- | :--- | :--- |
| **1. Gênese do Nó (`NodeGenesisIntent`)** | **Partida Autônoma Instantânea ($V_1(0) = 1 = 100\%$):** O fundador solitário assina na Lente HTML5 do Farol de Gênese, sincroniza seu mini-PC local e rebaixa/encerra o Farol na nuvem sem quórum externo. | **Gênese Dupla Unânime ($V_1(0) = 1, V_2(0) = 1$):** Ambos os cofundadores iniciam com $R_i(0)=0, B=1$ ($50\%$ cada) e co-assinam a chave FROST `2-de-2` e a política de rebaixamento do Farol. | **Sufrágio Fundador Igualitário ($V_i(0) = 1 / N_s$):** Todos os $N_s$ fundadores iniciam com `initialReputationBp: 0` e $B = 10.000\,\mathrm{bp}$ no Livro-Contábil, estabelecendo um limiar FROST `t-de-n` ($\lceil 2N_s / 3 \rceil$) e impedindo que aportes financeiros iniciais ($\Phi_0$) comprem poder de voto. |
| **2. Evolução do Nó (`NodeEvolutionIntent`)** | **Apenas Trava Automatizada de Segurança:** O guardião escala hardware ou corta dependências L7 livremente; o `col-commonsd` exige apenas o canário Oasis de $10.000\text{ ticks}$ (`0x01`) e o teto de silêncio noturno ($\le 380\,\mathrm{cB}$). | **Desempate pelo Mantenedor Ativo + Liberdade de *Fork*:** Se $R_1(t) > R_2(t)$, o Guardião 1 pode ratificar melhorias de aptidão/dependência acima do piso de $7.000\,\mathrm{bp}$, enquanto o Guardião 2 conserva direito instantâneo de *fork* no CRDT. | **Quórum da Curva de Compromisso Aptidão vs. Dependência:**<br>• *Evolução Pareto-Superior* ($\Delta \mathcal{F}_{\mathrm{node}} \ge 0$ e $\Delta D_t \le 0$): Maioria simples ponderada $> 5.000\,\mathrm{bp}$ de $\sum_{i=1}^{N_s} V_i(t)$.<br>• *Corte de Dependência com Compromisso Temporário de Aptidão* ($\Delta D_t < 0$ gerando leve queda $\Delta \mathcal{F}_{\mathrm{node}} < 0$, sempre acima do piso de $7.000\,\mathrm{bp}$): Exige **supermaioria de $6.667\,\mathrm{bp}$ ($2/3$)** de $\sum V_i(t)$ para que nenhum subgrupo prejudique a usabilidade cotidiana sem amplo consenso. |
| **3. Ratificação de Significados & Ontologias (`OntologyLifecycleIntent`)** | **Liberdade de Dialeto Local ($G_{\mathrm{dialect}}$):** O operador cria formulários SHACL e grafos de dialeto livremente; fixar um `Context_CID` exige apenas passar pelos portões zero-float e `RDFC-1.0`. | **Co-Assinatura 2-de-2:** Ambos os parceiros conferem o *Read-Back* do diff SHACL/QUDT antes de fixar um novo `Context_CID`. | **Ratificação estilo Khronos + Atestado Inter-Guildas:** Exige $\ge 6.667\,\mathrm{bp}$ de aprovação no grupo de trabalho sob $V_i(t) = 1 + R_i(t)$ **mais** assinatura por limiar do `Cenário Iota`/`Rô` atestando zero vazamento de telemetria e isomorfismo `RDFC-1.0`. |
| **4. Equilíbrio Dormente ("A Assíntota do $\TeX$")** | O nó opera de modo autônomo; o guardião descansa com zero alertas de cobrança (**Libertação Zero-Stat**, `Cenário Sigma`). | Quando $R_1(t), R_2(t) \to 0$, ambos retornam à igualdade cívica exata de $50\% / 50\%$ ($B=1$). | **Teorema Antissequestro ($N_s > R_{\mathrm{atacante}} + 2$):** Quando um repositório maduro repousa em $R_i(t) \to 0$ por anos, todos os $N_s$ membros conservam $B=1$. Um ator oportunista que submeta um patch de Deriva de Substrato ($\Delta R$) detém fração $\frac{1 + \Delta R}{N_s + \Delta R} < \frac{1}{2}$ sempre que $N_s > \Delta R + 2$, bloqueando a captura por mantenedor único. |
| **5. Descomissionamento do Nó (`NodeDecommissionIntent`)** | **Encerramento Limpo Individual:** O operador arquiva em 3 pares da malha (ou discos frios), desmonta qualquer proxy L7 e zeroiza suas chaves. | **Encerramento Mútuo 2-de-2 ou Cisão Unilateral:** Exige ambos os parceiros para encerrar o nó compartilhado; se apenas um desejar sair, o nó converte-se para $N_s=1$ enquanto o parceiro que sai exporta um snapshot CRDT completo. | **Supermaioria Anti-Sabotagem ($\ge 8.000\,\mathrm{bp}$ / $80\%$ de $\sum V_i(t)$ + Piso Nominal):** Como o descomissionamento destrói chaves locais no `col-kmsd` e devolve concessões físicas, exige **simultaneamente** $\ge 8.000\,\mathrm{bp}$ da voz ponderada **e** $\ge 75\%$ das cabeças nominais ($B=1$) de $N_s$, além da aprovação automatizada em hardware dos Portões 1 a 5 ($r \ge 3$ em Alexandria e desmonte L7). |

---

## 3. Hipervisor Espacial do Nó Envolvente & Jurisprudência de Duas Velocidades (`D4`)

Os servidores, estações e racks refrigerados a líquido do Cenário Zero operam como um **nó-filho dentro de um Hipervisor Espacial de Nó Envolvente** (`Cenário Tau`/`Zeta`/`Épsilon`), regido por uma concessão física cega ao domínio (`EnvelopingBoundaryLeaseV50`: $\le 4.200\,\mathrm{cB}$ dia / $\le 3.800\,\mathrm{cB}$ noite, $\le 150.000\text{ a }450.000\,\mathrm{mW}$, $+2.000\,\mathrm{mK}$ com $\ge 8.000\,\mathrm{bp}$ de captura térmica hidrônica e polígono `600 x 600 x 1200 mm`), obedecendo à **Jurisprudência de Duas Velocidades** (corte de Via Rápida na Camada 2 em caso de falha na bomba hidrônica ou emergência `0x01` na microrrede, e compilação de precedentes silenciosos noturnos via *Semantic Diff* de Via Lenta na Camada 6).


---

## 4. *Grupo Digital do Coletivo* (`GDC` / `CDG`) — Corpo Governante Inicial da Pilha Soberana & Carta de 4 Épocas Anti-Monarquia de Fundador (`v3.5`)

Especificações, daemons de referência (`col-commonsd`, `col-execd`, `col-kmsd`, `col-storaged`, `col-gatewayd`, `col-adversaryd`), imagens reproduzíveis de hardware e o motor `Oasis` exigem um corpo governante honesto desde o Dia 0 — sem fingir descentralização antes da chegada da equipe humana de desenvolvimento, e sem jamais consolidar uma monarquia de fundador após o lançamento.

O **Grupo Digital do Coletivo (`GDC` / `CDG` — `CollectiveDigitalGroupCharterV50`)** é instituído como corpo governante inicial da Pilha Soberana (protegido na Camada 7 pelo casco `SHELL-06` de propriedade aberta/copyleft do `Cenário Épsilon` via ***Égide***) sob **quatro invariantes constitucionais e uma catraca de diluição em 4 Épocas**:

### 4.1 Quatro Invariantes Constitucionais do `GDC`/`CDG`
1. **Regra Honesta de Colaboradores IA Sem Voto (`aiAgentVotingWeightZeroVerified == true`):** Na fase inicial de especificação e prototipagem, assistentes de IA/bots são reconhecidos abertamente como ferramentas de engenharia, tradução e verificação formal — **jamais** como membros cívicos (`B = 0`, `R = 0`, zero chaves de assinatura de release).
2. **Catraca Constitucional de Diluição do Fundador (`founderCustodianDilutionRatchetEnforced == true`):** Cada novo mantenedor humano, auditor de segurança, tradutor ou delegado de nó real entra com igualdade cívica plena $B = 1$ ($10.000\,\mathrm{bp}$), diluindo monotonicamente o peso inicial até $N_s > R_i(t) + 2$ impedir captura por indivíduo ou panelinha.
3. **Trava Permanente Copyleft Anti-Cercamento (`unilateralProprietaryRelicensingBanned == true`):** Todo código, ontologia SHACL, fluxo BPMN e planta de hardware é publicado irrevogavelmente sob licenças abertas fortes (`AGPLv3` / `CERN-OHL-S v2` / `CC BY-SA 4.0`); nenhum conselho, financiador ou fundador futuro pode fechar o código.
4. **Soberania Pull-Only dos Nós (`breakingProtocolPushWithoutNodeOptInBanned == true`):** O `GDC` publica compilações reproduzíveis assinadas (`reproducibleBuildBinaryVerificationRequired == true`) e avisos de segurança — com **zero botão de desligamento remoto ou atualização forçada** sobre nós comunitários em operação.

### 4.2 Progressão em 4 Épocas do *Grupo Digital do Coletivo* (`GDC`/`CDG`)

| Época `GDC`/`CDG` | Composição Humana ($N_s$) | Assinatura de Releases & Governança | Gatilho Automático de Transição |
| :--- | :--- | :--- | :--- |
| **`EPOCH_0_GENESIS_BENCH`** *(Pré-Lançamento Atual)* | Arquiteto Fundador ($N_s = 1$) + assistentes IA sem voto (`0` votos) | Publica especificações abertas, protótipos do `Oasis` e builds de referência sob copyleft `SHELL-06` com transparência total. | Gradua assim que `>= 3` engenheiros humanos independentes reproduzirem e coassinarem um release. |
| **`EPOCH_1_MAINTAINER_GUILD`** *(Equipe Inicial Pós-Envio)* | Mantenedores de Código, Segurança, Hardware & Tradução ($N_s = 3 \to 15$) | Assinatura `M-de-N` (`>= 2/3`) em hardware para builds reproduzíveis; $V_i(t) = 1 + R_i(t)$ em RFCs; zero chave solo. | Expande assim que `>= 5` nós reais operarem em produção. |
| **`EPOCH_2_FEDERATED_NODE_ASSEMBLY`** *(Comum Multi-Biomas)* | Mantenedores + Guardiões Delegados de Nós Reais ($N_s > 15$) | Harmonia bicameral: desenvolvedores não aprovam mudanças disruptivas sem ratificação de guardiões de nós vivos ($N_s > R_i(t) + 2$). | Estabiliza quando o protocolo `v50` atingir maturidade plurianual ($\dot{r}_i \to 0$). |
| **`EPOCH_3_DORMANT_TEX_ASYMPTOTE`** *(Comum de Protocolo Maduro)* | Anel Federado de Custódia | Contratos `v50` SI/SHACL/`RDFC-1.0` congelam como o $\TeX$; o `GDC` atua apenas como guardião de alertas de segurança e das Três Bibliotecas Soberanas. | Equilíbrio permanente desperto apenas por *Semantic Diffs* de deriva física. |

---

## 5. Provas Inteiras de Governança `v3.6` ***Lithos*** & Travas Hidrogeológicas / de Segurança Inegociáveis

1. **Conservação em Ciclo Fechado de `UPW` e Trava de Aquitardo Seco (Inteiros SI 64-bit no Livro-Contábil):**
   $$\eta_{\mathrm{UPW,bp}} = \left\lfloor \frac{V_{\mathrm{reclaimed,mL}} \cdot 10.000}{V_{\mathrm{rinse,mL}}} \right\rfloor \ge 9.000\,\mathrm{bp} \quad (\text{meta } \ge 9.800\,\mathrm{bp}\text{ em } \texttt{NBIOME-06/07})$$
   Qualquer tentativa de instalar fábrica úmida sobre aquitardos argilosos secos (`NBIOME-04`/`08`, `dryAquitardWetFabSitingBanned == false`) ou em áreas residenciais (`residentialZoneWetFabColocationBanned == false`) sofre bloqueio duro na Camada 4 (`ERR_LITHOS_HYDROGEOLOGY_OR_ZONING_VIOLATION`).
2. **Prova Contra Cercamento de PDK e Silício Sem Backdoor:** Toda receita cooperativa exige `ndaFreeOpenPdkReplicatedMinNodesN >= 3` replicações independentes (`Iota`, deriva `<= 50 bp`) e auditoria aleatória óptica/MEV de chip vs. GDSII (`Iota`/`Rô`, `gdsiiToDieOpticalSemAuditVerified == true`).
3. **Rotação Anti-Castas (`Tékhne` + `Capa`):** Mestres de processo `T3`/`T4` governam sob $V_i(t) = 1 + R_i(t)$ (`N_s > R_i(t) + 2`) em guildas temporalmente fluidas (*Tékhne*), com trava de dupla `k >= 2` obrigatória em bancada úmida (`hazardousWetBenchBuddyMinStewards >= 2`) e acesso gratuito (`0 BCC`) a ônibus MPW para aprendizes `T1`.
