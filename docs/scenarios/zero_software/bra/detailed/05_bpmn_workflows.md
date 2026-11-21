# 05 — Fluxos de Trabalho Determinísticos BPMN 2.0 na Camada 4 (`col-execd` & `col-swarmd`) (`SCN-ZERO-SOFTWARE`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version (Full BPMN 2.0 XML Definitions):** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Invariantes de Execução no `col-execd`

Todos os quatro fluxos de ciclo de vida do Cenário Zero executam dentro do `col-execd` como máquinas de estado WebAssembly (`WASM`) BPMN 2.0 determinísticas e livres de ponto flutuante (`Registro de Orquestração`, a segunda das **Três Bibliotecas Soberanas**):
* **Zero Instruções IEEE-754 de Ponto Flutuante:** Verificado no carregamento do módulo WASM (`floats == []`); todos os temporizadores (`ms`), limites de memória (`MiB`), escores de aptidão (`bp`), razões de dependência (`bp`) e concessões de fronteira (`cB`, `mW`, `mK`, `mm`) utilizam inteiros assinados de 64 bits (`int64_t`).
* **Adjacência Estrita entre Camadas (`CCI-1`):** Tarefas de serviço na Camada 4 jamais invocam APIs HTTP da Camada 7 diretamente; sempre que um fluxo precisa provisionar, rebaixar ou desmontar um provedor externo na Camada 7, o `col-execd` emite uma requisição assinada através de `l4_l5.sock` $\to$ `l5_l6.sock` $\to$ `l6_l7.sock` até o `col-adversaryd`.

---

## 2. Fluxo 1: Gênese do Nó (`wf_zero_node_genesis_v32.bpmn`)

```mermaid
flowchart TD
    Start(["Recebe NodeGenesisIntent Assinada\n(l5_l6.sock -> l4_l5.sock)"]) --> ModeGate{"genesisMode?"}

    ModeGate -->|"LEGACY_BEACON_BOOTSTRAP\n(1º Nó no Dia 0)"| B1["1. Verifica Cerimônia de Chaves FROST\n(B = 10.000 bp, R_i(0) = 0 bp no Livro-Contábil)"]
    B1 --> B2["2. Fixa as 3 Bibliotecas Soberanas & Compila\nImagem Reprodutível do Nó Local (Nix/Guix)"]
    B2 --> B3["3. Estabelece Túnel WireGuard / Reticulum\ncom o Hardware Local de Destino na VLAN 30"]
    B3 --> B4["4. Replica Grafo Merkle-CRDT & Bibliotecas\npara o col-storaged Local (Verifica CID Raiz)"]
    B4 --> B5["5. Ativa EnvelopingBoundaryLeaseV50 Local\n(4.200 cB / 150.000 mW / +1.200 mK)"]
    B5 --> B6["6. Executa Rebaixamento do Farol Legado via l6_l7.sock:\nZeroiza KMS na Nuvem (<100ms) & Muda para Proxy Sem Estado"]
    B6 --> Ready(["Nó Soberano Local ATIVO\n(Modo Autopoético Desbloqueado)"])

    ModeGate -->|"AUTOPOIETIC_LOCAL_MESH\n(Nós Subsequentes)"| L1["1. Extrai Bibliotecas Soberanas & Binários\ndo Cache Local VLAN 30 / DTN (0 Tráfego L7)"]
    L1 --> L2["2. Verifica Guardiões Fundadores (B = 10.000 bp)\n& Aloca EnvelopingBoundaryLeaseV50"]
    L2 --> L3["3. Pareia col-meshd & col-storaged Locais\ncom a Forja Mãe do Cenário Zero"]
    L3 --> Ready
```

*(A definição XML BPMN 2.0 executável completa `wf_zero_node_genesis_v32.bpmn` encontra-se na [Seção 2.2 da especificação em inglês](../../detailed/05_bpmn_workflows.md)).*

---

## 3. Fluxo 2: Evolução do Nó (`wf_zero_node_evolution_v32.bpmn`)

```mermaid
flowchart TD
    EStart(["1. Gatilho: Fila Anônima de Fricção,\nCrescimento de Escala (Delta N_s) ou Corte de Dependência (Delta D_t)"]) --> E2["2. Calcula Aptidão F_node (bp)\n& Aplica Cascata L4 de Adaptação de Hardware em 3 Níveis"]
    E2 --> E3["3. Executa Canário Oasis SITL de 10.000 Ticks (0x01)\nSimulando Nova Escala, Concessão Física & Corte de APIs L7"]
    E3 --> EGate{"F_node Projetada >= 7.000 bp\n& RAM <= 512 MiB?"}
    EGate -->|"NÃO (Violação de Piso)"| EDecompile["Descompila para Cima em Cartão de Diff Semântico L6:\nDestaca Gargalo de Aptidão para o Grupo de Trabalho"]
    EGate -->|"SIM (Canário Aprovado)"| EVote{"Delta F_node >= 0?"}
    EVote -->|"Melhoria de Pareto\n(Delta F_node >= 0, Delta D_t <= 0)"| QMaj["Ratifica por Maioria Simples (> 5.000 bp)\nde V_i(t) = 1 + R_i(t)"]
    EVote -->|"Evolução com Compromisso\n(Delta D_t < 0 com leve queda Delta F_node)"| QSuper["Ratifica por Supermaioria de 2/3 (>= 6.667 bp)\nde V_i(t) = 1 + R_i(t)"]
    QMaj --> ECutover["4. Cutover Atômico de Geração Nix/Guix,\nAtualiza EnvelopingLeaseV50 & Desliga Provedores L7 Redundantes"]
    QSuper --> ECutover
    ECutover --> EEnd(["Nó Evoluído (Nova F_node & Menor D_t Ativos)"])
```

---

## 4. Fluxo 3: Descomissionamento Limpo em 6 Portões (`wf_zero_node_decommission_v32.bpmn`)

Executa sequencialmente os 6 Portões determinísticos (`Gate1_AlexandriaArchival` com $r \ge 3$ réplicas $\to$ `Gate2_TombstoneBroadcast` via FROST no `col-meshd` $\to$ `Gate3_LedgerSettlement` zerando canais `BCC` no Livro-Contábil Termodinâmico $\to$ `Gate4_ReleaseEnvelopingLease` devolvendo `cB`/`mW`/`mK`/`mm` e encaminhando peças ao `Cenário Mi` $\to$ `Gate5_TeardownLayer7` encerrando VPS, DNS, ACME e webhooks Pix pelo `l6_l7.sock` $\to$ `Gate6_ZeroizeKms` destruindo as chaves privadas locais em `< 100 ms`).

---

## 5. Fluxo 4: Ciclo Khronos de 5 Fases & Despertar por Deriva de Substrato (`wf_zero_ontology_lifecycle_v32.bpmn`)

Conecta as 5 Fases (*1. Fricção para RFC* $\to$ *2. Carta do Grupo de Trabalho* $\to$ *3. Concepção & Compilação SHACL/QUDT* $\to$ *4. Ratificação e Fixação do `Context_CID`* $\to$ *5. Operação & Equilíbrio Dormente*) ao laço de **Descompilação Ascendente de Diff Semântico** quando uma revisão física de hardware na Camada 2 desperta o grupo de trabalho.
