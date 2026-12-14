# Especificação Arquitetural & de Ciclo de Vida Detalhada — Cenário Zero (`SCN-ZERO-SOFTWARE`)

* **Cenário Conceitual Principal (PT-BR):** [../README.md](../README.md)
* **English Detailed Specification:** [../../detailed/README.md](../../detailed/README.md)
* **Linha de Base Histórica Full-Stack (`v1.0`):** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Alinhamento do Conselho Horizonte (`v3.2`):** [../../../../COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md](../../../../COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md)

---

## 1. Propósito da Suíte de Artefatos `bra/detailed/`

Enquanto o [README Principal do Cenário Zero](../README.md) apresenta a visão de domínio centrada no ser humano, o horizonte de funcionalidades, a governança adaptativa e a filosofia conceitual de ciclo de vida, este diretório `bra/detailed/` reúne os **projetos executáveis de engenharia** necessários para implementar o **Ciclo de Vida Autopoético do Nó & das Ontologias** do Cenário Zero:

1. **Gênese do Nó (`NodeGenesisIntent`):** Como o primeiríssimo nó de infraestrutura d'O Coletivo dá partida a partir de um **Servidor Farol de Gênese (*Genesis Beacon*)** hospedado inicialmente no mundo legado da Camada 7 (rodando a Pilha Soberana completa de 7 camadas e servindo uma Lente de Aplicação HTML5 da Camada 6), semeia seu primeiro hardware físico local na `VLAN 30`, rebaixa o servidor da nuvem a um **proxy de borda sem estado (*stateless*) na Camada 7**, e a partir de então atende todas as futuras intenções de gênese **100% localmente e de modo autopoético**.
2. **Evolução do Nó (`NodeEvolutionIntent`):** Como um nó ativo evolui ao longo de três eixos acoplados—**Escala** ($\Delta N_s, \Delta N_p$, envelope computacional/térmico), **Aptidão de Atendimento a Intenções** ($\mathcal{F}_{\mathrm{node}} \in [0, 10.000\,\mathrm{bp}]$: quão bem e com quanta leveza ele cumpre as intenções que serve) e **Redução da Dependência da Camada 7** ($D_t \to 0\,\mathrm{bp}$)—ensaiando a curva de compromisso em $10.000\text{ ticks}$ no simulador canário **Oasis (`Camada 1b`, `0x01`)** antes de entrar em produção.
3. **Descomissionamento Limpo do Nó (`NodeDecommissionIntent`):** Como um nó encerra suas atividades, funde-se a outro ou entra em **Equilíbrio Dormente ("A Assíntota do $\TeX$")** de forma limpa—garantindo replicação arquivística $r \ge 3$, entrega de manifesto `TombstoneAndSuccessorManifest` aos nós dependentes, liquidação de canais `BCC` no Livro-Contábil Termodinâmico da Camada 3, devolução da concessão do Nó Envolvente, desmonte automatizado de provedores na Camada 7 ($\Phi_t = \text{R\$ } 0,00$) e zeroização criptográfica em `< 100 ms` das chaves privadas locais no `col-kmsd`.
4. **Ciclo de Vida Semântico & Ontológico (`OntologyLifecycleIntent`):** Como os significados humanos emergem nos grafos de dialeto vernáculo ($G_{\mathrm{dialect}}^{(k)}$), vinculam-se às 13 dimensões SI inteiras QUDT de 64 bits e formas declarativas W3C `SHACL`, são ratificados em pacotes de contexto offline endereçados por conteúdo (`Context_CID`), compilam para baixo na execução determinística das Camadas 4/3/2 e descompilam para cima em **Diffs Semânticos na Camada 6** quando o hardware subjacente muda (**Deriva de Substrato**).

---

## 2. Arquitetura dos Artefatos & Mapa de Arquivos

| Arquivo | Escopo Arquitetural | Principais Artefatos Incluídos |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identidades Semânticas, Credenciais & Ciclo de Vida Ontológico | • Progressão de identidades criptográficas (`did:web` do Farol $\to$ `did:peer` na malha $\to$ chaves por limiar `FROST` $t\text{-de-}n$ & capacidades `BBS+`)<br>• O Ciclo de Vida Operacional de 6 Etapas de Intenções Semânticas, Significados e Ontologias<br>• Tuplas pluralistas de Grafos Nomeados $\langle G_{\mathrm{thermo}}, G_{\mathrm{gov}}, G_{\mathrm{dialect}}\rangle$<br>• Esquemas W3C `SHACL` (`sh:NodeShape`) & derivação de CID prefixado por comprimento `RDFC-1.0` + `RFC 8785 JCS` |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Intenções Semânticas JSON-LD Canônicas & Leituras Determinísticas | • `NodeGenesisIntent` (Modo Bootstrap via Farol Legado vs. Modo Local Autopoético)<br>• `NodeEvolutionIntent` (Vetor acoplado Escala $\times$ Aptidão $\mathcal{F}_{\mathrm{node}}$ $\times$ Dependência $D_t$)<br>• `NodeDecommissionIntent` & `TombstoneAndSuccessorManifest`<br>• `OntologyLifecycleIntent` (`FrictionToRfcProposal`, `ShaclContextRatification`, `SubstrateDriftAdapterPatch`) |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Especificações de UI/UX & Lentes HTML5 / E-Ink da Camada 6 | • **A Lente HTML5 do Farol de Gênese** (wireframes, WebComponents, cerimônia `#pair_token`, assistente de migração Farol-para-Proxy)<br>• **Lente Observatório Pareto de Evolução & Aptidão vs. Dependência**<br>• **Lente de Cerimônia de Descomissionamento Limpo & Tombstone**<br>• **Lente Estúdio de Significados SHACL & Cartão de Despertar por Deriva de Substrato** |
| **[04_governance_models.md](./04_governance_models.md)** | Modelos de Governança Multiescala ($N=1 \to N=2 \to N \gg 2$) | • Peso de voto unificado $V_i(t) = B + R_i(t) = 1 + R_i(t)$ ($10.000 + R_{i,\mathrm{bp}}(t)$ no Livro-Contábil) na partida a frio da Gênese ($R_i(0)=0, B=1$)<br>• Quóruns de ratificação na Evolução quando $\Delta D_t < 0$ afeta temporariamente $\Delta \mathcal{F}_{\mathrm{node}}$<br>• Quóruns anti-sabotagem no Descomissionamento ($N_s > R_i(t) + 2$)<br>• Equilíbrio Dormente ("A Assíntota do $\TeX$") & Hipervisor do Nó Envolvente (`cB`, `mW`, `mK`, `mm`) |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Fluxos de Trabalho Determinísticos BPMN 2.0 na Camada 4 (`col-execd`) | • `wf_zero_node_genesis_v32.bpmn` (Partida via Farol $\to$ Sincronização Local $\to$ Rebaixamento a Proxy $\to$ Replicação Local Autopoética)<br>• `wf_zero_node_evolution_v32.bpmn` (Diagnóstico de Aptidão $\to$ Cascata de 3 Níveis $\to$ Canário Oasis $10.000\text{ Ticks}$ $\to$ Cutover)<br>• `wf_zero_node_decommission_v32.bpmn` (Terminação Limpa em 6 Portões)<br>• `wf_zero_ontology_lifecycle_v32.bpmn` (Ciclo Khronos de 5 Fases + Despertar por Deriva de Substrato) |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Provedores da Camada 7, APIs Transitórias & Protocolos da Carapaça | • Provedores Bare-Metal/VPS do Farol (Hetzner Cloud/Robot, OVHcloud São Paulo, Vultr) e contratos REST<br>• Provedores DNS & TLS ACME (deSEC.io, Cloudflare, Let's Encrypt RFC 8555) & desmonte automático<br>• Ingestão via Diodo Detox (GitHub/GitLab/Codeberg, caches Nix/Guix, Software Heritage SWHID)<br>• Lojas Cooperativas & Liquidação $\Phi_t \to \text{R\$ } 0,00$ (Steamworks, itch.io, API Pix BACEN, Cooperativa de TI `Lei 12.690/2012`) |


---

## 3. Elevação de Engenharia `v3.5`: *Grupo Digital do Coletivo* (`GDC`/`CDG`), Kit Semente Estágio I & Notas Dev do *Oasis*

* ***Grupo Digital do Coletivo* (`GDC`/`CDG`):** Representação inicial do corpo governante da Pilha Soberana (`CollectiveDigitalGroupCharterV50`, `Épocas 0–3`, `aiAgentVotingWeightZeroVerified == true`, `founderCustodianDilutionRatchetEnforced == true`, escudo `SHELL-06` do `Épsilon`) nos Módulos `01`, `02`, `04` e `06`.
* **Notas para a Equipe Dev do *Oasis* (`OasisThresholdFiveFriendBootstrapSpecV50`):** Contrato completo de integração do **Oasis (`Camada 1b`, `0x01`)** abrindo na própria lente ***O Limiar*** (`/l6/zero/home`) com início escalonado dos 5 amigos (*Centelha Solitária*, *Lareira em Parceria*, *Círculo Convivial*, controles livres) e máquina de estados `PASSIVE_ANCHOR_HOST` nos Módulos `01`, `02`, `03`, `05` e `06`.
* **Pilha de Engenharia do Kit Semente `5-Pack` Dia 0:** Lista de materiais (BOM) Estágio I, protocolo somente-RAM zero-flash em smartphones, cerimônia Shamir `3-de-5` e firewall `VLAN 30/40` nos Módulos `03`, `05` e `06`.

---

## 5. Expansão de Lente `v3.6`: ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`) — Emancipação do Silício em Sociedade Aberta (`Zero` + `Alfa` + `Teta` + `Iota` + `Capa`)

* **Ontologias & SHACL de Mundo Fechado (`01` §5):** Adiciona `LithosOpenSiliconEmancipationLedgerV50` e `zero:shape.lithos_open_silicon_emancipation.v36` ([`shacl_zero_lithos_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) travando os níveis `SIL_0`–`SIL_3`, EDA aberto RTL-para-GDSII, RISC-V sem *management engine* proprietário, replicação `N >= 3` de PDK sem NDA, auditoria óptica/MEV chip vs. GDSII, `OSAT` cerâmico aberto, reciclo `UPW >= 9.000 bp`, proibição de fábricas úmidas em aquitardos secos, `0 ug` de efluente `HF`/solvente, fotorresistes sem PFAS, dupla `k >= 2` em bancada úmida, proibição residencial, acesso MPW para aprendizes e deriva metrológica `<= 50 bp`.
* **Intenção Semântica (`02` §11):** Adiciona `LithosOpenSiliconTapeoutAndEmancipationIntent` (`@vocab: null`, zero floats).
* **Console Wireframe (`03` §5):** Adiciona o console `/l6/zero/lithos` ***Lithos***.
* **Governança & Provas Inteiras (`04` §5):** Formaliza conservação inteira de `UPW`, trava hidrogeológica, paridade `N >= 3` e segurança `k >= 2` no Livro-Contábil.
* **BPMN 2.0 Executável (`05` §5):** Adiciona `ZeroLithosOpenSiliconEmancipationProcess` (`col:zeroFloatVerified="true"`).
* **BOM, Carapaça & Runbooks (`06` §4):** Detalha BOM `SIL-1` (`OSAT` aberto + escrita direta `405/365 nm`), carapaça `CONAMA`/`IBAMA`/`NR-15`/`CREA` e runbooks `SIL-01`–`SIL-04`.
