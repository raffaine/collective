# 05 — Fluxos de Trabalho Determinísticos BPMN 2.0 na Camada 4 (`col-execd` & `col-swarmd`) (`SCN-SIGMA-BURNOUT`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version (Full BPMN 2.0 XML Definitions):** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo 1: Co-Gênese Homeostática no Dia 0 & Laço de Descanso / Automação (`wf_sigma_node_genesis_v32.bpmn`)

```mermaid
flowchart TD
    Start(["1. Co-Gênese no Dia 0 (SigmaNodeGenesisIntent)\nAo Lado do Cenário Zero / Cenário Tau"]) --> G1["2. Vincula Ferrolhos Físicos de Madeira e Latão\n(GPIO Reed-Switch -> Escudo de Silêncio <=3.800 cB / 300 cB)"]
    G1 --> G2["3. Inicializa Filas Pull-Only, Mutirões 0-Token\n(domesticCareTokenMinting == 0) & Temporizadores Autonômicos"]
    G2 --> G3["4. Arma Disjuntor Anti-Martírio no col-kmsd\n(singleStewardMaxConcentrationBp <= 4.000 bp, k >= 3)"]
    G3 --> Active(["Sistema Imunológico Homeostático Sigma ATIVO"])

    Active --> Event{"Gatilho Homeostático?"}
    Event -->|"Ferrolho Fechado\nou 1 Toque RestIntent"| R1["<50ms: Projeta 1-Bit STEWARD_UNAVAILABLE_RESTING,\nSilencia Alertas, Devolve Tarefas (Delta R_i = 0 no Livro)"]
    Event -->|"CareLeaveDeclarationIntent"| C1["Ativa Congelamento Duplo no col-kmsd:\ndR_i/dt = 0 & Pausa Relógios Capa; Mantém B_baseline = 10.000 bp"]
    Event -->|"Carga Individual > 4.000 bp"| M1["Dispara AntiMartyrdomReliefBeacon:\nConvoca Enxame do Cenário Pi & Abre Bolsas no Cenário Capa"]
    Event -->|"Tarefa Atinge >= 3 UNCLAIM_GUILT_FREE\nou Falha em Máquina Estágio I"| D1["Descompila para Cima em Cartão de Diff Semântico L6:\nCompila DrudgeryAutomationQuestIntent para Oficina Alfa/Zero"]
```

*(A definição XML BPMN 2.0 executável completa `wf_sigma_node_genesis_v32.bpmn` encontra-se na [Seção 1.2 da especificação em inglês](../../detailed/05_bpmn_workflows.md)).*

---

## 2. Fluxo 2: Evolução Cadenciada Anti-Burnout (`wf_sigma_node_evolution_v32.bpmn`)

```mermaid
flowchart TD
    E1(["1. Gatilho: Corte Proposto de Dependência L7 (Delta D_t < 0),\nCrescimento de Escala (Delta N_p) ou Upgrade Estágio I->II/III"]) --> E2["2. Calcula Aptidão Homeostática F_sigma (5 Pilares em bp)\n& Aplica Cascata L4 de Adaptação em 3 Níveis"]
    E2 --> E3["3. Executa Canário Oasis SITL de 10.000 Ticks (0x01)\nSimulando Descansos, Licenças-Cuidado & Pico de Demanda"]
    E3 --> PacingGate{"Jornada <= 15,0 h/sem\n& Fatia Máxima <= 4.000 bp\n& F_sigma >= 8.000 bp?"}
    PacingGate -->|"NÃO (Risco de Burnout Detectado!)"| HardBlock["Bloqueio Duro Nível 3 & Diff Semântico Ascendente L6:\nAdia Corte de D_t Até Automação Alfa ou Aprendizes Capa Prontos"]
    PacingGate -->|"SIM (Portão Anti-Burnout Aprovado)"| Ratify["4. Ratifica Sob V_i(t) = 1 + R_i(t),\nAtiva Trocas Preditivas Estágio II/III & Corta Dependência L7"]
    Ratify --> Done(["Nó Evoluído com Libertação Zero-Stat (Maior F_sigma, Menor D_t)"])
```

---

## 3. Fluxo 3: Descomissionamento Limpo em 6 Portões Seguro contra Burnout (`wf_sigma_node_decommission_v32.bpmn`)

Executa em sequência estrita no `col-execd`:
1. `Gate1_TransferCareLeaves` (transfere 100% das Licenças-Cuidado ativas com Congelamento Duplo e entregas de marmitas $B_{\mathrm{baseline}}$ para `successorNodeDid`);
2. `Gate2_MigrateAutomationQuests` (migra missões abertas `DrudgeryAutomationQuestIntent` para a forja regional do `Cenário Alfa`/`Zero` com zero tarefas órfãs);
3. `Gate3_SnapshotStewardship` (congela os recibos finais de Prova de Guarda no Livro-Contábil Termodinâmico e verifica `domesticCareTokenMinting == 0`);
4. `Gate4_ReleaseSanctuaryLeases` (devolve as concessões de `3.800 cB` / `300 cB` ao Hipervisor do Nó Envolvente e desvincula os pinos GPIO dos ferrolhos de porta);
5. `Gate5_TeardownL7AndVerifyZeroSomaticLeak` (encerra pedidos `INSS`/`GPO` no `col-adversaryd` via `l6_l7.sock` com custo recorrente $\text{R\$ } 0{,}00$ e emite prova criptográfica de zero vazamento de dados somáticos sob a `LGPD`);
6. `Gate6_ZeroizeR0AndKms` (destruição física em `< 100 ms` dos buffers voláteis em $R_0$ e das chaves locais no `col-kmsd`).
