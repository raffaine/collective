# 05 — Fluxos de Trabalho Determinísticos BPMN 2.0 na Camada 4 (`col-execd` & `col-swarmd`) (`SCN-TAU-GENESIS`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version (Full BPMN 2.0 XML Definitions):** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo 1: Gênese *Turnkey* da Casa-Semente & Acolhimento Autopoético nos 4 Caminhos (`wf_tau_node_genesis_v32.bpmn`)

```mermaid
flowchart TD
    Start(["1. Recebe TauNodeGenesisIntent\n(De Forja Pareada do Cenário Zero ou Farol HTML5)"]) --> G1["2. Verifica NodeFacilityBlueprint Turnkey (D5)\n& Fixa as 3 Bibliotecas Soberanas Offline na VLAN 30"]
    G1 --> G2["3. Vincula & Calibra Shims L2 em Eletrodomésticos Estágio I (D7)\n(CT-Clamp 9.600.000 mW no Disjuntor, Termopares na Geladeira/Freezer)"]
    G2 --> G3["4. Ativa EnvelopingBoundaryLeaseV50 de Lote/Casa\n(550 cB Dia / 380 cB Noite / Piso Térmico 293.150 mK)"]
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


---

## 4. Fluxo BPMN 2.0 da Válvula do Íntimo ($R_0$) & Continuidade de Parentesco Escolhido (`v3.5`)

```mermaid
flowchart TD
    R0["Santuário Íntimo R0 (Padrão: CLOSED_PRIVATE)\nDrive de Bolso + Chave Mecânica de Latão + Interior Trilho 2\n0 Indexação no Comum | Nem Voto Unânime Perfura R0"]
    Valve{"Concessão Explícita R0 -> R1?\n(R0ToR1IntimateMembraneIntent)"}
    Share["Partilha Granular Revogável (R0ShareGrantV50)\nExpiração Opcional | Revogar Tudo em 1 Toque"]
    Cont{"Gatilho de Internação / Falecimento?\n(Quórum 3-de-5 Amigos + Testemunha Phi)"}
    Seal["Abrir R0ChosenKinContinuityDirectiveV50\nHonrar Parentes Escolhidos, Guarda de Animais & Cartas\nTestamento Estatutário Espelhado via Épsilon Égide"]
    Private["Permanece 100% Privado em R0\nZero Justificativa | Paridade Plena B=1"]

    R0 --> Valve
    Valve -->|Sim| Share
    Valve -->|Não| Private
    R0 -.->|Evento de Continuidade| Cont -->|Quórum Verificado| Seal
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_TauR0IntimateMembraneAndContinuity_v35_BR"
                  targetNamespace="https://w3id.org/collective/v1/tau/bpmn">
  <bpmn:process id="TauR0IntimateMembraneAndContinuityProcess" name="Valvula Fechada do Intimo Soberano (R0), Limite Rigido da Democracia &amp; Continuidade de Parentesco Escolhido" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" defaultR0ToR1ValveState="CLOSED_PRIVATE" intimateSphereOutsideCommonsVoteVerified="true" unanimousVoteCannotPierceR0Sanctuary="true" r0PersonalPossessionsConfiscationBanned="true" zeroCommonsIndexingOfR0VaultVerified="true" soloLivingDignityParityVerified="true" unilateralR0ShareRevocationGuaranteed="true" chosenKinHeritageErasureBlocked="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_R0IntimateBoundary" name="Montar Drive de Bolso R0 em RAM Volatil no Olho Interior (/l6/tau/hearth-r0)" />
    <bpmn:serviceTask id="Task_Enforce_ClosedByDefaultR0Valve" name="col-kmsd: Impor Padrao CLOSED_PRIVATE, Bloquear Qualquer Voto/Indice sobre R0 &amp; Garantir Revogacao em 1 Toque" col:daemon="col-kmsd" />
    <bpmn:serviceTask id="Task_Process_OptionalR0ToR1Share" name="col-commonsd: Emitir R0ShareGrantV50 Granular e Expiravel Apenas por Gesto Explicito (0 Vazamentos)" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_Seal_ChosenKinContinuity" name="Tau + Phi + Epsilon Egide: Lacrar R0ChosenKinContinuityDirectiveV50 (Animais, Cartas, Testamento de Parentesco Escolhido)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_IntimateSovereigntyPreserved" name="Santuario Intimo R0 Inviolado com Paridade B=1 &amp; Zero Apagamento de Heranca" />

    <bpmn:sequenceFlow id="tr1" sourceRef="Start_R0IntimateBoundary" targetRef="Task_Enforce_ClosedByDefaultR0Valve" />
    <bpmn:sequenceFlow id="tr2" sourceRef="Task_Enforce_ClosedByDefaultR0Valve" targetRef="Task_Process_OptionalR0ToR1Share" />
    <bpmn:sequenceFlow id="tr3" sourceRef="Task_Process_OptionalR0ToR1Share" targetRef="Task_Seal_ChosenKinContinuity" />
    <bpmn:sequenceFlow id="tr4" sourceRef="Task_Seal_ChosenKinContinuity" targetRef="End_IntimateSovereigntyPreserved" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. BPMN 2.0 Executável da ***Passarela*** (*Waystation*) — Ingresso e Partida Voluntária (`TauWaystationArrivalAndDepartureProcess`, `v3.5`)

Este fluxo codifica a membrana completa `Tau` $\leftrightarrow$ `Epsilon` $\leftrightarrow$ `Pi`, incluindo a Avaliação Confidencial de Risco Migratório do `Epsilon` em $R_0$ tanto na chegada quanto na partida, a **Bifurcação Dormência vs. Partida** e a Saída de Segurança Urgente (`0 h`) / rotação de chaves sem reféns (`<= 72 h`).

### 5.1 Topologia do Processo em Mermaid

```mermaid
flowchart LR
    S(["Inicio: Acao R0 do Zelador em /l6/tau/waystation"]) --> G1{"Ingresso vs. Partida"}
    G1 -->|"Ingresso no No"| J1["Epsilon Direitos Pagina 1 & Avaliacao Migratoria em R0"]
    J1 --> J2["Rota Padrao ou SAFE_IMMIGRATION_CARAPACE_PATH (0 Status em R2)"]
    J2 --> J3["Selecao Voluntaria Pi & Emitir StewardNodeJoiningCovenantIntent"]
    G1 -->|"Pausar / Partir"| D1{"Bifurcacao Dormencia vs. Partida"}
    D1 -->|"Dormencia (WAY-01)"| D2["Entrar em DORMANT_MEMBER (Mantem Assento B=1, Lar e R0)"]
    D1 -->|"Partida Voluntaria"| D3{"Saida de Seguranca (0 h)?"}
    D3 -->|"Sim (WAY-04)"| D4["Desvinculo Imediato 0 h, Ponte Refuge & Liberacao Estatutaria"]
    D3 -->|"Nao (Padrao)"| D5["Checagem Migratoria/Cota Epsilon + Rotacao Pi <= 72 h"]
    D4 --> D6["Varredura 25 Cenarios & Emitir StewardVoluntaryDepartureAndUnbindingIntent"]
    D5 --> D6
    J3 --> E(["Fim: Pacto / Desvinculacao Verificada"])
    D2 --> E
    D6 --> E
```

### 5.2 BPMN 2.0 XML Executável (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="TauWaystationArrivalAndDepartureDefinitions"
    targetNamespace="https://w3id.org/collective/v1/tau#">

  <bpmn:process
      id="TauWaystationArrivalAndDepartureProcess"
      name="Processo Tau Passarela de Ingresso e Partida Voluntaria"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_Waystation" name="Gatilho Unilateral R0 em /l6/tau/waystation">
      <bpmn:outgoing>Flow_StartToAction</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_JoinOrLeave" name="Ingressar no No vs Pausar / Partir">
      <bpmn:incoming>Flow_StartToAction</bpmn:incoming>
      <bpmn:outgoing>Flow_ToJoinAssessment</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToDormancyFork</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_EpsilonJoinAssessment" name="WAY-07: Direitos de Saida Pagina 1 e Avaliacao Migratoria R0 no Epsilon">
      <bpmn:incoming>Flow_ToJoinAssessment</bpmn:incoming>
      <bpmn:outgoing>Flow_JoinAssessToPi</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_PiCapacityOnboarding" name="Adesao Voluntaria de Capacidades Pi e Emitir StewardNodeJoiningCovenantIntent">
      <bpmn:incoming>Flow_JoinAssessToPi</bpmn:incoming>
      <bpmn:outgoing>Flow_JoinDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_DormancyVsDeparture" name="WAY-01: Dormencia (Permanecer) vs Partida Voluntaria (Desvincular)">
      <bpmn:incoming>Flow_ToDormancyFork</bpmn:incoming>
      <bpmn:outgoing>Flow_ToDormancy</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToDepartureSafetyCheck</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_EnterDormancy" name="Definir DORMANT_MEMBER (Manter Assento B=1, Moradia e Lacos R0)">
      <bpmn:incoming>Flow_ToDormancy</bpmn:incoming>
      <bpmn:outgoing>Flow_DormancyDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_UrgentSafetyExit" name="Saida de Seguranca Urgente (0 h) vs Partida Padrao (&lt;= 72 h)?">
      <bpmn:incoming>Flow_ToDepartureSafetyCheck</bpmn:incoming>
      <bpmn:outgoing>Flow_ToSafetyExit</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToStandardUnbind</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_UrgentSafetyUnbind" name="WAY-04: Desvinculo Imediato 0 h, Apoio Refuge e Liberacao de Seguranca">
      <bpmn:incoming>Flow_ToSafetyExit</bpmn:incoming>
      <bpmn:outgoing>Flow_SafetyToSweep</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_StandardEpsilonPiUnbind" name="WAY-02/07: Checagem Migratoria e Restituicao Epsilon + Rotacao Pi &lt;= 72 h">
      <bpmn:incoming>Flow_ToStandardUnbind</bpmn:incoming>
      <bpmn:outgoing>Flow_StandardToSweep</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_TwentyFiveScenarioSweep" name="Executar Varredura 25 Cenarios e Emitir StewardVoluntaryDepartureAndUnbindingIntent">
      <bpmn:incoming>Flow_SafetyToSweep</bpmn:incoming>
      <bpmn:incoming>Flow_StandardToSweep</bpmn:incoming>
      <bpmn:outgoing>Flow_DepartureDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_WaystationComplete" name="Pacto, Dormencia ou Partida Limpa Verificada">
      <bpmn:incoming>Flow_JoinDone</bpmn:incoming>
      <bpmn:incoming>Flow_DormancyDone</bpmn:incoming>
      <bpmn:incoming>Flow_DepartureDone</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToAction" sourceRef="Start_Waystation" targetRef="Gw_JoinOrLeave"/>
    <bpmn:sequenceFlow id="Flow_ToJoinAssessment" sourceRef="Gw_JoinOrLeave" targetRef="Task_EpsilonJoinAssessment"/>
    <bpmn:sequenceFlow id="Flow_ToDormancyFork" sourceRef="Gw_JoinOrLeave" targetRef="Gw_DormancyVsDeparture"/>
    <bpmn:sequenceFlow id="Flow_JoinAssessToPi" sourceRef="Task_EpsilonJoinAssessment" targetRef="Task_PiCapacityOnboarding">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">exitRightsDisclosedBeforeJoiningVerified == true &amp;&amp; immigrationRiskAssessmentCompleted == true &amp;&amp; immigrationStatusNeverStoredInR2Ledger == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_JoinDone" sourceRef="Task_PiCapacityOnboarding" targetRef="End_WaystationComplete"/>
    <bpmn:sequenceFlow id="Flow_ToDormancy" sourceRef="Gw_DormancyVsDeparture" targetRef="Task_EnterDormancy">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">dormancyOptionExplicitlyDeclined == false</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToDepartureSafetyCheck" sourceRef="Gw_DormancyVsDeparture" targetRef="Gw_UrgentSafetyExit">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">dormancyOptionExplicitlyDeclined == true &amp;&amp; unilateralStewardDepartureRightVerified == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_DormancyDone" sourceRef="Task_EnterDormancy" targetRef="End_WaystationComplete"/>
    <bpmn:sequenceFlow id="Flow_ToSafetyExit" sourceRef="Gw_UrgentSafetyExit" targetRef="Task_UrgentSafetyUnbind">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">urgentSafetyImmediateExit == true &amp;&amp; keyAndCustodyGraceRolloverMaxHours == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToStandardUnbind" sourceRef="Gw_UrgentSafetyExit" targetRef="Task_StandardEpsilonPiUnbind">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">urgentSafetyImmediateExit == false &amp;&amp; keyAndCustodyGraceRolloverMaxHours &lt;= 72</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_SafetyToSweep" sourceRef="Task_UrgentSafetyUnbind" targetRef="Task_TwentyFiveScenarioSweep"/>
    <bpmn:sequenceFlow id="Flow_StandardToSweep" sourceRef="Task_StandardEpsilonPiUnbind" targetRef="Task_TwentyFiveScenarioSweep"/>
    <bpmn:sequenceFlow id="Flow_DepartureDone" sourceRef="Task_TwentyFiveScenarioSweep" targetRef="End_WaystationComplete"/>
  </bpmn:process>
</bpmn:definitions>
```
