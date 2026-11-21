# 05 — Fluxos de Trabalho Determinísticos BPMN 2.0 na Camada 4 (`col-execd` & `col-swarmd`) (`SCN-TAU-GENESIS`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version (Full BPMN 2.0 XML Definitions):** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo 1: Gênese *Turnkey* da Casa-Semente & Acolhimento Autopoético nos 4 Caminhos (`wf_tau_node_genesis_v32.bpmn`)

```mermaid
flowchart TD
    Start(["1. Recebe TauNodeGenesisIntent\n(De Forja Pareada do Cenário Zero ou Farol HTML5)"]) --> G1["2. Verifica NodeFacilityBlueprint Turnkey (D5)\n& Fixa as 3 Bibliotecas Soberanas Offline na VLAN 30"]
    G1 --> G2["3. Vincula & Calibra Shims L2 em Eletrodomésticos Estágio I (D7)\n(CT-Clamp 9.600.000 mW no Disjuntor, Termopares na Geladeira/Freezer)"]
    G2 --> G3["4. Ativa EnvelopingBoundaryLeaseV50 de Lote/Casa\n(5.500 cB Dia / 3.800 cB Noite / Piso Térmico 293.150 mK)"]
    G3 --> G4["5. Executa Cerimônia NFC Fundadora:\nEmite B = 10.000 bp, R_i(0) = 0 bp, VozFiat = 0 bp no Livro-Contábil"]
    G4 --> Active(["Varanda de Acolhimento Tau ATIVA\n(Acolhimento Local 100% Autopoético Desbloqueado)"])

    Active --> Onboard{"Caminho de Chegada?"}
    Onboard -->|"Caminho 1: Vizinho Híbrido"| P1["Toque NFC 1-de-1 ou 2-de-2 (<=40mm)\n-> Emite Concessão R1 de Marmita & Ferramentas"]
    Onboard -->|"Caminho 2: Co-Guardião Pleno"| P2["Atestado NFC 2-de-3 Entre Casas (<=40mm)\n-> Divide 3-de-5 Cotas Shamir -> B=1, R_i(0)=0"]
    Onboard -->|"Caminho 3: Artesão Visitante"| P3["Verifica Prova BBS+ KappaEquivalenceClaim\n-> Destrava Quarto & Máquinas T1-T3"]
    Onboard -->|"Caminho 4: Acolhimento de Crise (R0_GUEST)"| P4["Entrega Chave Física de Latão & Ficha de Marmita\nem <500ms (Zero DID, Zero Nome, B_baseline = 10.000 bp)"]
```

*(A definição XML BPMN 2.0 executável completa `wf_tau_node_genesis_v32.bpmn` encontra-se na [Seção 1.2 da especificação em inglês](../../detailed/05_bpmn_workflows.md)).*

---

## 2. Fluxo 2: Evolução da Varanda de Acolhimento (`wf_tau_node_evolution_v32.bpmn`)

```mermaid
flowchart TD
    S1(["1. Gatilho: Nova Coorte Caminho 1->2,\nRetrofit Estágio I->II de Aparelhos ou Melhoria Assistiva"]) --> S2["2. Avalia Aptidão de Inclusão F_tau (5 Pilares em bp)\n& Aplica Cascata L4 de Adaptação em 3 Níveis"]
    S2 --> S3["3. Executa Canário Oasis SITL de 10.000 Ticks (0x01)\nSimulando Frente Fria de 72h & Pico de Hospitalidade"]
    S3 --> GCheck{"F_baseline == 10.000 bp\n& Reserva Caminho 4 >= 500 bp\n& F_tau >= 7.500 bp?"}
    GCheck -->|"NÃO (Risco ao Piso Vital)"| Decomp["Bloqueio Duro & Descompilação Ascendente de Diff Semântico L6:\nExibe Reforço Necessário de Despensa/Solar/Quartos Antes de Escalar N_p"]
    GCheck -->|"SIM (Canário Aprovado)"| Ratify["4. Ratifica Sob V_i(t) = 1 + R_i(t)\n& Ativa Retrofits Estágio II / Nova Concessão no Nó Envolvente"]
    Ratify --> Done(["Varanda Evoluída (Maior F_tau, Menor Dependência D_t)"])
```

---

## 3. Fluxo 3: Descomissionamento Limpo em 6 Portões com Prioridade Humana (`wf_tau_node_decommission_v32.bpmn`)

Executa em sequência estrita no `col-execd`:
1. `Gate1_HumanBaselineHandover` (confirma 100% dos moradores, vizinhos do Caminho 1 e hóspedes do Caminho 4 pareados em `successorHearthDid`);
2. `Gate2_AssistiveLockAndShamir` (trava o título pessoal definitivo em $R_0$ sobre todas as tecnologias assistivas e reancora as cotas Shamir 3-de-5);
3. `Gate3_LedgerAndSeedSettle` (liquida canais `BCC` no Livro-Contábil Termodinâmico com zero retomada plutocrática de equipamentos);
4. `Gate4_ReleaseLeaseAndDeShim` (libera a concessão `EnvelopingBoundaryLeaseV50` e desacopla os *shims* da Camada 2 dos aparelhos de Estágio I);
5. `Gate5_TeardownL7AndVerifyZeroRoster` (encerra contas de concessionárias via `l6_l7.sock` com custo recorrente $\text{R\$ } 0{,}00$ e emite prova criptográfica de inexistência de lista de associados);
6. `Gate6_ZeroizeHearthKms` (destruição física em `< 100 ms` das chaves locais no `col-kmsd`).
