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


---

## 4. Fluxo BPMN 2.0 de Corte Automático de Carga em 5 Níveis, Escudo Cognitivo & Intertravamento `WBGT`/Polar (`v3.5`)

```mermaid
flowchart TD
    Watch["Pulso Homeostático Contínuo (VLAN 30)\nDisponibilidade Ativa (bp) + WBGT / Frio (mK)\nTetos Cognitivos em RAM R0 (0 Diagnósticos)"]
    Thermal{"WBGT >= 305.150 mK (32 C)\nOU Vento Frio <= 233.150 mK (-40 C)?"}
    L2Stop["Parada Rígida Camada 2 (priority: 995)\nSuspende Todo Trabalho Externo Não Vital\nAbre Refúgio Térmico Upsilon (0 Penalidade)"]
    Drop{"Disponibilidade Ativa < 6.500 bp?"}
    Shed["Corte Automático de Carga (Nível 2 -> Nível 4)\nPausa Comercial L7 Phi_t & Obras PRIMEIRO\nGama em Caldeirão Único | Chama Alívio Pi"]
    Calm["Homeostase Estável (Nível 0/1)\n<= 4.000 bp por Guardião (Incl. Cuidado Invisível)\n<= 3 Trocas de Contexto/Dia | Janela 24h"]

    Watch --> Thermal
    Thermal -->|Sim| L2Stop
    Thermal -->|Não| Drop
    Drop -->|Sim| Shed
    Drop -->|Não| Calm
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SigmaHomeostaticLoadSheddingAndWbgt_v35_BR"
                  targetNamespace="https://w3id.org/collective/v1/sigma/bpmn">
  <bpmn:process id="SigmaHomeostaticLoadSheddingAndWbgtProcess" name="Homeostase Onda A: Corte de Carga em 5 Niveis, Ritmo Cognitivo &amp; Intertravamento WBGT/Polar" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" commercialExportsShedBeforeCareOrRest="true" baselineSurvivalProtectedDuringShedding="true" invisibleCareMentalLoadCountedInDispersion="true" clinicalDiagnosisPublicExposureCount="0" maxConcurrentContextSwitchesPerDay="3" asyncDefaultResponseWindowSec="86400" wbgtHardStopThresholdMk="305150" coldHardStopThresholdMk="233150" soloSubZeroExposureBanned="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_HomeostaticTelemetryPulse" name="Receber Disponibilidade Ativa (bp) &amp; Telemetria Local WBGT/Vento Frio (mK)" />
    <bpmn:serviceTask id="Task_Evaluate_ThermalHardInterlock" name="Guarda Camada 2 (priority 995): Impor Parada Externa WBGT &gt;=305150 mK / Frio &lt;=233150 mK &amp; Inversao de Turnos" col:daemon="col-telemetryd" />
    <bpmn:serviceTask id="Task_Execute_5TierPodLoadShedding" name="Contracao Automatica L4: Pausar Comercial L7 Epsilon &amp; Obras Primeiro, Preservar Lareira/Clinica &amp; Acionar Alivio Pi" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Enforce_CognitiveAndInvisibleLoadCaps" name="Escudo Volatil R0: Limitar &lt;=3 Trocas/Dia, Janela 24h &amp; Contar Cuidado Invisivel no Teto &lt;=4000 bp" col:daemon="col-commonsd" />
    <bpmn:endEvent id="End_HomeostasisPreserved" name="Homeostase Biologica e Cognitiva Preservada sem Culpa &amp; sem Perda do Piso B=1" />

    <bpmn:sequenceFlow id="sg1" sourceRef="Start_HomeostaticTelemetryPulse" targetRef="Task_Evaluate_ThermalHardInterlock" />
    <bpmn:sequenceFlow id="sg2" sourceRef="Task_Evaluate_ThermalHardInterlock" targetRef="Task_Execute_5TierPodLoadShedding" />
    <bpmn:sequenceFlow id="sg3" sourceRef="Task_Execute_5TierPodLoadShedding" targetRef="Task_Enforce_CognitiveAndInvisibleLoadCaps" />
    <bpmn:sequenceFlow id="sg4" sourceRef="Task_Enforce_CognitiveAndInvisibleLoadCaps" targetRef="End_HomeostasisPreserved" />
  </bpmn:process>
</bpmn:definitions>
```
