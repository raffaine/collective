# Módulo 05: Fluxos BPMN 2.0 Executáveis na Camada 4, Empacotamento CVRP Multimodal & Cascata em 3 Níveis (`SCN-BETA-TRANSIT`)

* **Cenário:** Cenário Beta — Logística das Cinco Artérias, Rotas *Milk-Run* de Cadeia Fria & Veto Autônomo `No-Transit` (`SCN-BETA-TRANSIT`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/05_bpmn_workflows.md)

---

## 1. Arquitetura Fim-a-Fim do Ciclo de Vida das Cinco Artérias & Rota *Milk-Run* Multimodal

A Camada 4 (`col-orchestratord`) executa quatro fluxos BPMN 2.0 determinísticos e livres de ponto flutuante através do **Nó de Pátio de Trânsito & Rotas *Milk-Run* (`BetaTransitDepotNode`)** e do **Nó de Microgrid & Cascata Hidro-Térmica (`BetaArteryIntertieNode`)** acoplados:
1. **`BetaDualDomainGenesisProcess`:** Instancia ambos os domínios via semeadura em malha local da Onda A/B (`LOCAL_MESH_SEED`) ou Farol de Gênese autônomo (`LEGACY_BEACON_BOOTSTRAP`), vincula a concessão `EnvelopingBoundaryLeaseV50`, trava o intertravamento de $\ge 8.000\,\mathrm{bp}$ do vertedouro do rio e abre o **Santuário de Mobilidade & Entrega Emergencial Via 4 (`R0_GUEST`)**.
2. **`BetaMultiModalMilkRunProcess`:** Empacota itens `MaterialStockLotV50` do `Cenário Alfa` (carretéis `RAW_FEEDSTOCK`, blocos de madeira já pré-cortados `DEVELOPED_INTERMEDIATE`, artefatos compostos `FINISHED_DURABLE_ARTIFACT`) junto às marmitas frias/quentes do `Cenário Gama` por `storageVolumeCm3` e `transportMassMg` ($\eta_{\mathrm{route}} \ge 6.000\,\mathrm{bp}$), aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4** (Nível 1 divisão volumétrica/massa em caixas Euro-tote ISO $600 \times 400\,\mathrm{mm}$, Nível 2 revezamento entre triciclo de carga e barco elétrico fluvial, Nível 3 Parada Dura $\to$ Diff Semântico), sincroniza os drives `DTN` NVMe de 4 TB e liquida entregas `HTLC` de cadeia fria em duas fases.
3. **`BetaThreeAxisEvolutionProcess`:** Ensaia expansões de rota e microgrid por $10.000$ ticks no Oásis (`Camada 1b`, `0x01`), avalia a pontuação de aptidão em 5 pilares $\mathcal{F}_{\mathrm{beta}}$ e executa **Retrofits Estágio II de BMS/VESC Abertos** (`ProofOfStewardshipRetrofitRecordV50`).
4. **`BetaSixGateDecommissionProcess`:** Executa a Sequência de Encerramento em 6 Portões Segura para as Artérias e Sem Custódia Órfã.

```mermaid
flowchart TD
    subgraph GENESIS["1. Gênese em Duplo Domínio das Cinco Artérias (NodeGenesisIntent)"]
        G1["Selecionar Via A (Franquia em Malha Local)<br/>ou Via B (Farol HTML5 no Mundo Legado)"] --> G2["Vincular Concessão de Via & Pátio<br/>(8200/4500 cB, 6,0 MW, 2400 mm Meio-Fio)"]
        G2 --> G3["Travar Piso >= 8000 bp de Água no Rio &<br/>Testar Alavanca Vermelha Mecânica (< 5 ms)"]
        G3 --> G4["Abrir Santuário de Mobilidade & Entrega Via 4<br/>(R0_GUEST, 1500 bp Reserva Arterial R0)"]
    end

    subgraph MILKRUN["2. Rota Milk-Run Volumétrica/Massa Multimodal & Cascata de 3 Níveis"]
        M1["Receber MaterialStockLotV50 Alfa (Carretéis, Madeira Pré-Cortada,<br/>Compostos) + Marmitas Frias/Quentes Gama + Pacotes DTN"] --> M2["Empacotar por storageVolumeCm3 & transportMassMg<br/>Resolver CVRP Clarke-Wright (eta_route >= 6000 bp)"]
        M2 --> M3{"Compatível com Frota / Via Local?"}
        M3 -- "Volume/Massa Excedente" --> M4["Nível 1: Escalonamento de Parâmetros SI<br/>(Dividir entre Caixas Euro-Tote ISO 600x400 mm)"]
        M3 -- "Ponte Rodoviária Bloqueada" --> M5["Nível 2: Substituição de Macro-Atividade<br/>(Inserir Revezamento Triciclo + Barco Elétrico Fluvial)"]
        M3 -- "Queda de Barreira / Violação Térmica" --> M6["Nível 3: Parada Dura de Restrição Física<br/>Descompilar para Diff Semântico na Camada 6"]
        M3 -- "Compatibilidade Direta" --> M7["Executar Milk-Run Contornando Polígonos No-Transit<br/>Sincronizar DTN 4 TB NVMe & Liquidar HTLC Duplo-NFC"]
        M4 --> M7
        M5 --> M7
    end

    subgraph EVOLVE["3. Evolução em 3 Eixos (NodeEvolutionIntent)"]
        E1["Propor Retrofit Estágio II BMS/VESC Aberto<br/>ou Expansão HVDC 380V / Cisterna"] --> E2["Rodar Canário de 10.000 Ticks no Oásis<br/>Calcular Aptidão em 5 Pilares F_beta (bp)"]
        E2 --> E3["Ratificar sob V_i(t) = 1 + R_i(t)<br/>Emitir ProofOfStewardshipRetrofitRecordV50"]
    end

    subgraph DECOMM["4. Descomissionamento Seguro em 6 Portões"]
        D1["Portão 1: Concluir Entregas HTLC em Trânsito<br/>& Repassar Viagens R0_GUEST do Santuário"] --> D2["Portão 2: Puxar Alavancas Vermelhas (<5 ms)<br/>& Restaurar 10.000 bp (100%) da Vazão do Rio"]
        D2 --> D3["Portões 3-6: Transferir Triciclos/Caixas, Esvaziar DTN,<br/>Zerar BCC L3=0, Fechar L7 (Phi_t=0), Zerar KMS <100ms"]
    end

    GENESIS --> MILKRUN --> EVOLVE --> DECOMM
```

---

## 2. Definições Executáveis em XML BPMN 2.0 Sem Ponto Flutuante

### 2.1 Fluxo de Gênese em Duplo Domínio das Cinco Artérias (`BetaDualDomainGenesisProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaGenesis_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaDualDomainGenesisProcess" name="Gênese em Duplo Domínio das Cinco Artérias do Cenário Beta" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" closedWorldVocab="true" instreamFlowFloorBp="8000" redLeverMaxMs="5" />
    </extensionElements>

    <startEvent id="Start_BetaGenesis" name="Receber NodeGenesisIntent" />

    <exclusiveGateway id="Gateway_SelectBetaGenesisPathway" name="Via de Gênese?" />
    <sequenceFlow id="Flow_BG01" sourceRef="Start_BetaGenesis" targetRef="Gateway_SelectBetaGenesisPathway" />

    <serviceTask id="Task_PullLocalMeshTransitFranchise" name="Via A: Puxar Pacote Turnkey de Franquia de Pátio &amp; Microgrid das Bibliotecas Soberanas"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_BG02A" sourceRef="Gateway_SelectBetaGenesisPathway" targetRef="Task_PullLocalMeshTransitFranchise">
      <conditionExpression><![CDATA[${genesisPathway == 'LOCAL_MESH_SEED'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_BootstrapFromTransitBeacon" name="Via B: Servir Lentes HTML5 da Oficina &amp; Trânsito Anônimo via Farol de Gênese &amp; Gravar CLP Local"
                 collective:daemon="col-gatewayd" />
    <sequenceFlow id="Flow_BG02B" sourceRef="Gateway_SelectBetaGenesisPathway" targetRef="Task_BootstrapFromTransitBeacon">
      <conditionExpression><![CDATA[${genesisPathway == 'LEGACY_BEACON_BOOTSTRAP'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_BindStreetLaneAndDepotLease" name="Vincular EnvelopingBoundaryLeaseV50 (8200/4500 cB, 6000000 mW Alimentador, 2400000 um Meio-Fio)"
                 collective:daemon="col-hypervisord" />
    <sequenceFlow id="Flow_BG03A" sourceRef="Task_PullLocalMeshTransitFranchise" targetRef="Task_BindStreetLaneAndDepotLease" />
    <sequenceFlow id="Flow_BG03B" sourceRef="Task_BootstrapFromTransitBeacon" targetRef="Task_BindStreetLaneAndDepotLease" />

    <serviceTask id="Task_VerifyRiverWeirAndRedLevers" name="Travar em Hardware Vertedouro do Rio (&gt;= 8000 bp Piracema) &amp; Testar Alavancas Vermelhas Domésticas (&lt;= 5 ms)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_BG04" sourceRef="Task_BindStreetLaneAndDepotLease" targetRef="Task_VerifyRiverWeirAndRedLevers" />

    <serviceTask id="Task_ActivatePathway4TransitSanctuary" name="Ativar Santuário de Mobilidade, Evacuação &amp; Entrega Humanitária Via 4 R0_GUEST (1500 bp Reserva R0)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_BG05" sourceRef="Task_VerifyRiverWeirAndRedLevers" targetRef="Task_ActivatePathway4TransitSanctuary" />

    <endEvent id="End_BetaGenesisComplete" name="Nó de Duplo Domínio das Cinco Artérias Beta Ativo" />
    <sequenceFlow id="Flow_BG06" sourceRef="Task_ActivatePathway4TransitSanctuary" targetRef="End_BetaGenesisComplete" />
  </process>
</definitions>
```

---

### 2.2 Empacotamento *Milk-Run* Volumétrico/Massa Multimodal, Cascata de 3 Níveis & Custódia `HTLC` de Cadeia Fria (`BetaMultiModalMilkRunProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaMilkRun_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaMultiModalMilkRunProcess" name="Empacotamento Milk-Run Volumétrico/Massa Multimodal, Cascata de 3 Níveis &amp; Custódia HTLC" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" minLoadFactorBp="6000" coldChainMinMk="275150" coldChainMaxMk="277150" hotHoldMinMk="333150" />
    </extensionElements>

    <startEvent id="Start_MilkRun" name="Receber FreightCourierIntent com MaterialStockLotV50 Alfa &amp; Marmitas Frias/Quentes Gama" />

    <serviceTask id="Task_PackByVolumeAndMassCVRP" name="Empacotar Carga por Caixa 3D (um), storageVolumeCm3 &amp; transportMassMg (etaRouteLoadFactorBp &gt;= 6000) Contornando No-Transit"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_MR01" sourceRef="Start_MilkRun" targetRef="Task_PackByVolumeAndMassCVRP" />

    <exclusiveGateway id="Gateway_MilkRunCascadeTier" name="Selecionar Adaptação L4 em 3 Níveis" />
    <sequenceFlow id="Flow_MR02" sourceRef="Task_PackByVolumeAndMassCVRP" targetRef="Gateway_MilkRunCascadeTier" />

    <serviceTask id="Task_Tier1SplitIsoEuroTotes" name="Nível 1: Dividir Lote Pesado de Madeira Pré-Cortada / Metal Alfa entre Múltiplos Euro-Totes ISO 600x400 mm (&lt;= 45000000 mg)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_MR03_T1" sourceRef="Gateway_MilkRunCascadeTier" targetRef="Task_Tier1SplitIsoEuroTotes">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_1_SI_PARAMETER_SCALING'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_Tier2TrikeToBargeRelay" name="Nível 2: Inserir Subfluxo de Revezamento Triciclo de Carga + Barco Elétrico Fluvial Contornando Ponte Bloqueada"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_MR03_T2" sourceRef="Gateway_MilkRunCascadeTier" targetRef="Task_Tier2TrikeToBargeRelay">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_2_MACRO_SUBSTITUTION'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_Tier3RouteHardBlockDecompile" name="Nível 3: Parada Dura de Restrição Física (Queda de Barreira ou Falha Térmica) -&gt; Parar &amp; Descompilar em Diff Semântico L6"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_MR03_T3" sourceRef="Gateway_MilkRunCascadeTier" targetRef="Task_Tier3RouteHardBlockDecompile">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_3_TRUE_CONSTRAINT_HARD_BLOCK'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_ExecuteMilkRunAndDtnSync" name="Executar Milk-Run, Sincronizar Drive DTN NVMe 4 TB no Guidão &amp; Registrar Envelope Térmico PT100 (mK)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_MR04_Direct" sourceRef="Gateway_MilkRunCascadeTier" targetRef="Task_ExecuteMilkRunAndDtnSync">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_0_DIRECT_MATCH'}]]></conditionExpression>
    </sequenceFlow>
    <sequenceFlow id="Flow_MR04_T1" sourceRef="Task_Tier1SplitIsoEuroTotes" targetRef="Task_ExecuteMilkRunAndDtnSync" />
    <sequenceFlow id="Flow_MR04_T2" sourceRef="Task_Tier2TrikeToBargeRelay" targetRef="Task_ExecuteMilkRunAndDtnSync" />

    <exclusiveGateway id="Gateway_VerifyColdChainAtDropoff" name="Duplo Toque NFC: Envelope Térmico Intacto ([275150, 277150] mK ou &gt;= 333150 mK)?" />
    <sequenceFlow id="Flow_MR05" sourceRef="Task_ExecuteMilkRunAndDtnSync" targetRef="Gateway_VerifyColdChainAtDropoff" />

    <serviceTask id="Task_ReleaseHtlcPreimageAndSettleBcc" name="Liberar Pré-Imagem HTLC, Liquidar BCC na Camada 3 do Livro-Contábil &amp; Embarcar Retorno do Cenário Mi"
                 collective:daemon="col-ledgerd" />
    <sequenceFlow id="Flow_MR06_Pass" sourceRef="Gateway_VerifyColdChainAtDropoff" targetRef="Task_ReleaseHtlcPreimageAndSettleBcc">
      <conditionExpression><![CDATA[${thermalExcursionDetected == false}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_QuarantineToScenarioMuCompost" name="Bloquear Liberação HTLC &amp; Desviar Caixa Perecível Comprometida para Compostagem Termofílica do Cenário Mi"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_MR06_Fail" sourceRef="Gateway_VerifyColdChainAtDropoff" targetRef="Task_QuarantineToScenarioMuCompost">
      <conditionExpression><![CDATA[${thermalExcursionDetected == true}]]></conditionExpression>
    </sequenceFlow>

    <endEvent id="End_MilkRunDelivered" name="Rota Milk-Run Concluída &amp; Prova Termodinâmica Atualizada no Livro-Contábil" />
    <sequenceFlow id="Flow_MR07" sourceRef="Task_ReleaseHtlcPreimageAndSettleBcc" targetRef="End_MilkRunDelivered" />

    <endEvent id="End_MilkRunEscalated" name="Diff Semântico ou Quarentena de Compostagem Registrada" />
    <sequenceFlow id="Flow_MR08A" sourceRef="Task_Tier3RouteHardBlockDecompile" targetRef="End_MilkRunEscalated" />
    <sequenceFlow id="Flow_MR08B" sourceRef="Task_QuarantineToScenarioMuCompost" targetRef="End_MilkRunEscalated" />
  </process>
</definitions>
```

---

### 2.3 Fluxo de Descomissionamento em Seis Portões Seguro para as Artérias (`BetaSixGateDecommissionProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaDecommission_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaSixGateDecommissionProcess" name="Descomissionamento do Nó Beta em 6 Portões Seguro para as Artérias e Sem Custódia Órfã" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_BetaDecommission" name="Receber NodeDecommissionIntent (Quórum &gt;= 7500 bp)" />

    <serviceTask id="Task_Gate1CompleteInFlightHtlcAndSanctuaryRuns" name="Portão 1: Concluir Todas as Entregas HTLC em Trânsito &amp; Repassar Agendamentos de Mobilidade R0_GUEST do Santuário"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_BD01" sourceRef="Start_BetaDecommission" targetRef="Task_Gate1CompleteInFlightHtlcAndSanctuaryRuns" />

    <serviceTask id="Task_Gate2IslandHouseholdsAndRestoreRiverFlow" name="Portão 2: Reduzir Barramento HVDC a 0 mA, Acionar Alavancas Vermelhas (&lt; 5 ms) &amp; Restaurar 10000 bp (100%) da Vazão do Rio"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_BD02" sourceRef="Task_Gate1CompleteInFlightHtlcAndSanctuaryRuns" targetRef="Task_Gate2IslandHouseholdsAndRestoreRiverFlow" />

    <serviceTask id="Task_Gate3EndowFleetBatteriesAndTotes" name="Portão 3: Transferir Todos os Triciclos, Baterias LiFePO4, Caixas Euro-Tote PT100 &amp; Gateways LoRa para Pátio Pareado / TTC (0 Lixo)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_BD03" sourceRef="Task_Gate2IslandHouseholdsAndRestoreRiverFlow" targetRef="Task_Gate3EndowFleetBatteriesAndTotes" />

    <serviceTask id="Task_Gate4FlushDtnCachesAndArchivePolygons" name="Portão 4: Entregar Pacotes Sneakernet DTN Remanescentes, Fixar Histórico No-Transit nas Bibliotecas Soberanas &amp; Limpar NVMe"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_BD04" sourceRef="Task_Gate3EndowFleetBatteriesAndTotes" targetRef="Task_Gate4FlushDtnCachesAndArchivePolygons" />

    <serviceTask id="Task_Gate5SettleBccAndReleaseStreetLease" name="Portão 5: Liquidar Canais Multi-Salto HTLC/BCC em 0 no Livro-Contábil &amp; Liberar Concessão EnvelopingBoundaryLeaseV50"
                 collective:daemon="col-ledgerd" />
    <sequenceFlow id="Flow_BD05" sourceRef="Task_Gate4FlushDtnCachesAndArchivePolygons" targetRef="Task_Gate5SettleBccAndReleaseStreetLease" />

    <serviceTask id="Task_Gate6CloseLayer7AndZeroizeKms" name="Portão 6: Encerrar APIs de Transportadoras de Borda &amp; Concessionárias (Phi_t = 0) &amp; Zeroizar Chaves col-kmsd (&lt; 100 ms)"
                 collective:daemon="col-kmsd" collective:maxLatencyMs="100" />
    <sequenceFlow id="Flow_BD06" sourceRef="Task_Gate5SettleBccAndReleaseStreetLease" targetRef="Task_Gate6CloseLayer7AndZeroizeKms" />

    <endEvent id="End_BetaDecommissioned" name="Nó das Cinco Artérias Beta Limpidamente Descomissionado" />
    <sequenceFlow id="Flow_BD07" sourceRef="Task_Gate6CloseLayer7AndZeroizeKms" targetRef="End_BetaDecommissioned" />
  </process>
</definitions>
```

---

### 2.4 Fluxo do Domínio C: Mobilidade Convivial de Passageiros (`BetaPassengerMobilityNode`), Prioridade de Acessibilidade & Sincronização `GTFS-RT` com Trem Regional (`BetaPassengerMobilityAndAccessibilityProcess`)

```mermaid
flowchart TD
    Start["Receber PassengerMobilityIntent ou Chamada Física no Totem Braille<br/>(Ficha Anônima de Coorte ou Passe Via 4 R0_GUEST, Tarifa: 0 BCC)"] --> ModeGate{"Selecionar Modalidade Domínio C"}
    ModeGate -- "Bicicletário Ativo (E-Bike / Bakfiets / Cadeira de Rodas)" --> Active1["Verificar Ausência Física de GPS (gpsTrackingHardware == false)<br/>Destravar Veículo & Registrar Apenas Giros na Devolução"]
    ModeGate -- "Micro-Van Ajoelhável / Barco Solar Fluvial" --> AccGate{"accessibilityPriorityOverride == true?<br/>(Cadeirante / Gestante / Idoso / Noturno / Saída Segura)"}
    AccGate -- "Sim (Prioridade Dignidade Humana)" --> ImmDispatch["Pular Trava de Consolidação!<br/>Despacho Imediato para Passageiro Único"]
    AccGate -- "Não (Linha Regular / Coorte)" --> CohortWait["Agrupar Coorte de 15 Min por Parada<br/>Reservar Baias de Cadeira de Rodas, ISOFIX & Bicicleta"]
    ImmDispatch --> Boarding["Ajoelhar Suspensão (<= 15.000 um) & Abrir Rampa (<= 833 bp)<br/>Manter Cabine Sensorialmente Calma (<= 5.500 cB)"]
    CohortWait --> Boarding
    Boarding --> RailSync["Sincronizar Chegada com Trem/Ônibus na Borda VLAN 40<br/>via Diodo Unidirecional GTFS-RT (>= 420 s de Margem)"]
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaPassengerMobility_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaPassengerMobilityAndAccessibilityProcess" name="Domínio C: Mobilidade Convivial de Passageiros, Prioridade de Acessibilidade &amp; Bicicletário Sem GPS" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" fareBccCharged="0" gpsTrackingHardwareAllowed="false" maxRampSlopeBp="833" maxStepGapUm="15000" />
    </extensionElements>

    <startEvent id="Start_PassengerMobility" name="Receber PassengerMobilityIntent, SharedMobilityCustodyIntent ou Botão Físico do Totem Braille" />

    <exclusiveGateway id="Gateway_SelectMobilityModality" name="Bicicletário Ativo ou Micro-Van/Barco de Passageiros?" />
    <sequenceFlow id="Flow_PM01" sourceRef="Start_PassengerMobility" targetRef="Gateway_SelectMobilityModality" />

    <!-- Ramo A: Bicicletário Ativo Compartilhado Sem GPS (Bakfiets, E-Bikes, Cadeiras de Rodas Elétricas) -->
    <serviceTask id="Task_UnlockGpsFreeActiveVehicle" name="Verificar gpsTrackingHardwareInstalled == false &amp; Destravar Bakfiets / E-Bike / Cadeira de Rodas (0 Telemetria de Rota)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_PM02_Active" sourceRef="Gateway_SelectMobilityModality" targetRef="Task_UnlockGpsFreeActiveVehicle">
      <conditionExpression><![CDATA[${intentType == 'SharedMobilityCustodyIntent'}]]></conditionExpression>
    </sequenceFlow>

    <!-- Ramo B: Micro-Van Elétrica Ajoelhável / Barco Solar com Prioridade Incondicional para Passageiro Único -->
    <exclusiveGateway id="Gateway_CheckAccessibilityPriority" name="accessibilityPriorityOverride == true (Cadeirante / Gestante / Idoso / Noturno / R0_GUEST)?" />
    <sequenceFlow id="Flow_PM02_Shuttle" sourceRef="Gateway_SelectMobilityModality" targetRef="Gateway_CheckAccessibilityPriority">
      <conditionExpression><![CDATA[${intentType == 'PassengerMobilityIntent'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_ImmediateHumanDignityDispatch" name="Prioridade Dignidade Humana: Pular Trava de Ocupação &amp; Despachar Micro-Van Imediatamente (Mesmo p/ 1 Passageiro, 0 BCC)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_PM03_Priority" sourceRef="Gateway_CheckAccessibilityPriority" targetRef="Task_ImmediateHumanDignityDispatch">
      <conditionExpression><![CDATA[${accessibilityPriorityOverride == true}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_CohortTimetableAggregation" name="Agrupar Fichas Anônimas de Coorte por Parada &amp; Reservar Vagas de Cadeira de Rodas, ISOFIX &amp; Suporte de Bicicleta"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_PM03_Cohort" sourceRef="Gateway_CheckAccessibilityPriority" targetRef="Task_CohortTimetableAggregation">
      <conditionExpression><![CDATA[${accessibilityPriorityOverride == false}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_KneelAndBoardAccessibleCabin" name="Ajoelhar Suspensão (&lt;= 15000 um), Abrir Rampa (&lt;= 833 bp ABNT NBR 9050), Fixar Cadeira ISO 10542 &amp; Manter Cabine Calma (&lt;= 5500 cB)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_PM04A" sourceRef="Task_ImmediateHumanDignityDispatch" targetRef="Task_KneelAndBoardAccessibleCabin" />
    <sequenceFlow id="Flow_PM04B" sourceRef="Task_CohortTimetableAggregation" targetRef="Task_KneelAndBoardAccessibleCabin" />

    <serviceTask id="Task_SyncPerimeterCommuterRailGtfs" name="Sincronizar Chegada com Trem / Ônibus Metropolitano na Borda VLAN 40 via Diodo Unidirecional GTFS-RT (&gt;= 420 s de Margem)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_PM05" sourceRef="Task_KneelAndBoardAccessibleCabin" targetRef="Task_SyncPerimeterCommuterRailGtfs" />

    <endEvent id="End_PassengerTripComplete" name="Passageiros Entregues com Segurança e Zero Vigilância de Deslocamento" />
    <sequenceFlow id="Flow_PM06A" sourceRef="Task_UnlockGpsFreeActiveVehicle" targetRef="End_PassengerTripComplete" />
    <sequenceFlow id="Flow_PM06B" sourceRef="Task_SyncPerimeterCommuterRailGtfs" targetRef="End_PassengerTripComplete" />
  </process>
</definitions>
```

---

### 2.5 Fluxo de Concessão de Veículo para Livre Vagar & Montagem Trans-Cenários de Excursão (`BetaFreeRoamingExcursionMontageProcess`)

```mermaid
flowchart TD
    Start["Receber VehicleCustodyLeaseIntent + ConvivialExcursionMontageV50<br/>(Perua Elétrica Familiar + 4 Bikes no Engate + Viagem de Camping)"] --> ForkMontage["Divisão Paralela: Montagem de Excursão em 4 Cenários"]

    subgraph SBETA["1. Cenário Beta (Frota de Livre Vagar Domínio C)"]
        B1["Reservar Perua Elétrica 4x4 + HITCH_4_BIKE_TRAIL_RACK<br/>Fixar 4 Mountain Bikes & Verificar Chave Faraday GNSS OPEN_CIRCUIT"]
    end

    subgraph SALPHA["2. Cenário Alfa (Almoxarifado de Campo)"]
        A1["Separar Barraca de Lona 4 Pessoas, Isolantes, Lampião Solar &<br/>Kit Reparo de Bike (145.000 cm^3, 24.500.000 mg)"]
    end

    subgraph SGAMMA["3. Cenário Gama (Cozinha & Despensa)"]
        G1["Separar Caixa 3 Dias de Pães & Ensopados + Bombona Inox 15L<br/>(65.000 cm^3, 28.000.000 mg)"]
    end

    subgraph SETA["4. Cenário Eta / Zeta (Comum Florestal & Refúgios)"]
        E1["Sincronizar Mapa Topográfico Offline na Tela da Cabine &<br/>Emitir Ficha BBS+ Não-Vinculável de Acampamento (#9182)"]
    end

    ForkMontage --> B1
    ForkMontage --> A1
    ForkMontage --> G1
    ForkMontage --> E1

    B1 --> JoinMontage["Junção Paralela: Verificação Volumétrica & Massa do Porta-Malas"]
    A1 --> JoinMontage
    G1 --> JoinMontage
    E1 --> JoinMontage

    JoinMontage --> PackCheck["Verificar Porta-Malas: 210.000 / 420.000 cm^3 (50%)<br/>& 52,50 / 180,00 kg de Carga Útil [APROVADO]"]
    PackCheck --> Roam["72 Horas de Livre Vagar em R0 (ROAM_FREE_ZERO_GPS_TELEMETRY_R0)<br/>Liquidação na Devolução: Apenas Ticks de Odômetro & Exergia Reposta"]
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_BetaFreeRoamingMontage_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="BetaFreeRoamingExcursionMontageProcess" name="Concessão de Veículo para Livre Vagar &amp; Montagem Trans-Cenários de Excursão (Beta + Alfa + Gama + Eta)" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" roamPrivacyMode="ROAM_FREE_ZERO_GPS_TELEMETRY_R0" faradayGnssSwitchState="PHYSICALLY_OPEN_CIRCUIT" />
    </extensionElements>

    <startEvent id="Start_RoamingMontage" name="Receber VehicleCustodyLeaseIntent com ConvivialExcursionMontageV50" />

    <parallelGateway id="Gateway_ForkFourScenarioMontage" name="Dividir Preparo Trans-Cenários da Excursão" />
    <sequenceFlow id="Flow_RM01" sourceRef="Start_RoamingMontage" targetRef="Gateway_ForkFourScenarioMontage" />

    <serviceTask id="Task_BetaStageTrailWagonAndHitchBikes" name="Cenário Beta (Domínio C): Preparar Perua Elétrica Familiar + Suporte de Engate 4 Bikes + 4 Mountain Bikes &amp; Travar Chave Faraday GNSS ABERTA"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RM02_Beta" sourceRef="Gateway_ForkFourScenarioMontage" targetRef="Task_BetaStageTrailWagonAndHitchBikes" />

    <serviceTask id="Task_AlphaCheckoutCampingAndTrailGear" name="Cenário Alfa (Domínio B): Emprestar Barraca de Lona 4 Pessoas, Isolantes, Lampião Solar &amp; Kit de Trilha (145000 cm3, 24500000 mg)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RM02_Alpha" sourceRef="Gateway_ForkFourScenarioMontage" targetRef="Task_AlphaCheckoutCampingAndTrailGear" />

    <serviceTask id="Task_GammaPackTrailProvisionsAndWater" name="Cenário Gama (Domínio A): Embalar Caixa de Provisões de Trilha p/ 3 Dias &amp; Bombona Inox 15L (65000 cm3, 28000000 mg)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RM02_Gamma" sourceRef="Gateway_ForkFourScenarioMontage" targetRef="Task_GammaPackTrailProvisionsAndWater" />

    <serviceTask id="Task_EtaSyncOfflineMapAndCampToken" name="Cenário Eta/Zeta: Sincronizar Mapa Topográfico Offline na Cabine &amp; Emitir Ficha BBS+ Não-Vinculável de Acampamento"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_RM02_Eta" sourceRef="Gateway_ForkFourScenarioMontage" targetRef="Task_EtaSyncOfflineMapAndCampToken" />

    <parallelGateway id="Gateway_JoinFourScenarioMontage" name="Unir Ativos Trans-Cenários da Excursão" />
    <sequenceFlow id="Flow_RM03_Beta" sourceRef="Task_BetaStageTrailWagonAndHitchBikes" targetRef="Gateway_JoinFourScenarioMontage" />
    <sequenceFlow id="Flow_RM03_Alpha" sourceRef="Task_AlphaCheckoutCampingAndTrailGear" targetRef="Gateway_JoinFourScenarioMontage" />
    <sequenceFlow id="Flow_RM03_Gamma" sourceRef="Task_GammaPackTrailProvisionsAndWater" targetRef="Gateway_JoinFourScenarioMontage" />
    <sequenceFlow id="Flow_RM03_Eta" sourceRef="Task_EtaSyncOfflineMapAndCampToken" targetRef="Gateway_JoinFourScenarioMontage" />

    <serviceTask id="Task_VerifyTrunkVolumetricAndMassFit" name="Verificar Volume do Porta-Malas (210000 &lt;= 420000 cm3) &amp; Carga Útil (52500000 &lt;= 180000000 mg) &amp; Liberar Custódia"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_RM04" sourceRef="Gateway_JoinFourScenarioMontage" targetRef="Task_VerifyTrunkVolumetricAndMassFit" />

    <serviceTask id="Task_ReturnOdometerAndExergySettlementOnly" name="Na Devolução: Liquidar no Livro-Contábil Apenas Desgaste de Odômetro &amp; Exergia Reposta (J) com Zero Histórico de Rota"
                 collective:daemon="col-ledgerd" />
    <sequenceFlow id="Flow_RM05" sourceRef="Task_VerifyTrunkVolumetricAndMassFit" targetRef="Task_ReturnOdometerAndExergySettlementOnly" />

    <endEvent id="End_RoamingExcursionComplete" name="Excursão de Livre Vagar Concluída &amp; Equipamentos Devolvidos ao Comum" />
    <sequenceFlow id="Flow_RM06" sourceRef="Task_ReturnOdometerAndExergySettlementOnly" targetRef="End_RoamingExcursionComplete" />
  </process>
</definitions>
```

---

### 2.6 Fluxo da Lente ***Wanderer*** — Explorador Pessoal e em Grupo de Paisagens Naturais e Humanas (`BetaLambdaEtaWandererExplorationProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             xmlns:col="https://w3id.org/collective/v1/"
             id="Definitions_BetaWanderer_v33"
             targetNamespace="https://schema.collective.org/v5/beta/bpmn">

  <process id="BetaLambdaEtaWandererExplorationProcess"
           name="Wanderer Explorador Pessoal e em Grupo de Paisagens Naturais e Humanas (Beta + Lambda + Eta)"
           isExecutable="true"
           col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" gpsBreadcrumbTrackingBanned="true" overtourismViralHotspotRankingBanned="true" smartphonePermanentStorageForbidden="true" />
    </extensionElements>

    <startEvent id="Start_WandererIntent" name="Abrir Lente Wanderer (/l6/beta/wanderer) com WandererLandscapeExplorationIntent" />

    <parallelGateway id="Gw_LoadLandscapeLayers" name="Carregar Camadas Offline Natural (Eta) &amp; Humana (Lambda) em RAM Volátil / Drive de Bolso" />
    <sequenceFlow id="Flow_W01" sourceRef="Start_WandererIntent" targetRef="Gw_LoadLandscapeLayers" />

    <serviceTask id="Task_EtaLoadNaturalLandscape"
                 name="Cenário Eta: Carregar Curvas Topográficas da Bacia, Guias de Flora/Fauna, Nascentes Potáveis, Medidores de Coleta &lt;= 2500 bp &amp; Santuários da Árvore-Mãe"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_W02_Eta" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_EtaLoadNaturalLandscape" />

    <serviceTask id="Task_LambdaLoadHumanLandscape"
                 name="Cenário Lambda: Carregar Percursos de Patrimônio &amp; Murais, Histórias Orais de Anciãos/Migrantes, Lareiras Abertas &amp; Paisagens Sonoras Jukebox/Sarau"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_W02_Lambda" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_LambdaLoadHumanLandscape" />

    <serviceTask id="Task_BetaVerifyAccessibilityAndQuietZones"
                 name="Cenário Beta: Anexar Metadados SI de Acessibilidade (maxTrailSlopeBp NBR 9050, Piso, Piper TTS/Braille), Zonas Silenciosas No-Transit &amp; Sinais de Carga Ecológica k &gt;= 5"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_W02_Beta" sourceRef="Gw_LoadLandscapeLayers" targetRef="Task_BetaVerifyAccessibilityAndQuietZones" />

    <parallelGateway id="Gw_JoinLandscapeLayers" name="Unir Pacote Offline de Paisagem" />
    <sequenceFlow id="Flow_W03_Eta" sourceRef="Task_EtaLoadNaturalLandscape" targetRef="Gw_JoinLandscapeLayers" />
    <sequenceFlow id="Flow_W03_Lambda" sourceRef="Task_LambdaLoadHumanLandscape" targetRef="Gw_JoinLandscapeLayers" />
    <sequenceFlow id="Flow_W03_Beta" sourceRef="Task_BetaVerifyAccessibilityAndQuietZones" targetRef="Gw_JoinLandscapeLayers" />

    <exclusiveGateway id="Gw_SoloOrGroupExcursion" name="Modo Solo Contemplativo ou Excursão Convivial em Grupo?" />
    <sequenceFlow id="Flow_W04" sourceRef="Gw_JoinLandscapeLayers" targetRef="Gw_SoloOrGroupExcursion" />

    <serviceTask id="Task_ComposeGroupExcursionMontage"
                 name="Modo Grupo: Compor ConvivialExcursionMontageV50 (Frota Sem GPS Beta + Equipamentos Alfa + Provisões Gama)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_W05_Group" name="GROUP_CONVIVIAL_EXCURSION" sourceRef="Gw_SoloOrGroupExcursion" targetRef="Task_ComposeGroupExcursionMontage" />

    <userTask id="Task_RoamLandscapeZeroSurveillance"
              name="Explorar Paisagens Naturais &amp; Humanas com Zero Rastro GPS (Caderno Opcional no Drive de Bolso R0 ou Cartão Impresso em Papel de Trapo Iota)"
              collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_W05_Solo" name="SOLO_CONTEMPLATIVE_ROAM" sourceRef="Gw_SoloOrGroupExcursion" targetRef="Task_RoamLandscapeZeroSurveillance" />
    <sequenceFlow id="Flow_W06" sourceRef="Task_ComposeGroupExcursionMontage" targetRef="Task_RoamLandscapeZeroSurveillance" />

    <serviceTask id="Task_ZeroizeRamSession"
                 name="Zerar Sessão Efêmera em RAM Móvel &amp; Preservar Zero Histórico de Localização na Nuvem"
                 collective:daemon="col-kmsd" />
    <sequenceFlow id="Flow_W07" sourceRef="Task_RoamLandscapeZeroSurveillance" targetRef="Task_ZeroizeRamSession" />

    <endEvent id="End_WandererComplete" name="Exploração de Paisagem Concluída no Livro-Contábil com Zero Vigilância &amp; Zero Superturismo" />
    <sequenceFlow id="Flow_W08" sourceRef="Task_ZeroizeRamSession" targetRef="End_WandererComplete" />
  </process>
</definitions>
```

---

## 7. ***Nascente*** (*Wellspring*) — Soberania Hídrica Escalonada da Artéria 3 &amp; Bacias Vivas (`BetaEtaWellspringScaledWaterSovereigntyProcess`)

```xml
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/" id="Defs_BetaEtaWellspring" targetNamespace="https://w3id.org/collective/v1/beta/wellspring">
  <process id="BetaEtaWellspringScaledWaterSovereigntyProcess" name="Nascente (Wellspring): Soberania Hidrica Escalonada (Nivel 1 Auto-No ao Nivel 3 Bacia Viva)" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_Wellspring" name="WellspringWaterSovereigntyIntent Assinado (LENS-BETA-ETA-WELLSPRING)" />
    <serviceTask id="Task_LockWaterCommonsInvariants" name="Impor waterShutoffOrPrivatizationBanned==true &amp; vectorAndFrostProtectionVerified==true (Vedacao Anti-Dengue)" />
    <serviceTask id="Task_RunChiPotableAssayGate" name="Validar Saida Ceramica/Carvao/UV-C no Ensaio Qui (potableColiformCfuPer100Ml==0, leadAndPfasUgPerL==0)" />
    <exclusiveGateway id="Gw_WaterScalingTier" name="Selecionar Nivel: Auto-No (Nivel 1), Malha da Quadra (Nivel 2) ou Bacia Viva (Nivel 3)?" />
    <serviceTask id="Task_Tier1ApartmentSelfNode" name="Nivel 1 Auto-No: Manter Reserva &gt;= 20000 mL/pessoa/dia, Cisterna Selada &amp; Reuso de Aguas Cinzas Sem PFAS" />
    <serviceTask id="Task_Tier2Artery3NeighborhoodMesh" name="Nivel 2 Malha Artéria 3: Interligar Cisternas, Circulos de Bananeira Eta &amp; Jardins de Chuva Ksi/Ipsilon" />
    <serviceTask id="Task_Tier3BioregionalWatershed" name="Nivel 3 Bacia Viva (Eta + Mi): Fechar Ciclo de Fosforo/Saneamento Seco &amp; Impor instreamEcologicalFlowFloorBp &gt;= 8000" />
    <endEvent id="End_WellspringActive" name="Soberania Hidrica Escalonada &amp; Cascata de Bacia Viva Verificadas" />
    <sequenceFlow id="Flow_WS_1" sourceRef="Start_Wellspring" targetRef="Task_LockWaterCommonsInvariants" />
    <sequenceFlow id="Flow_WS_2" sourceRef="Task_LockWaterCommonsInvariants" targetRef="Task_RunChiPotableAssayGate" />
    <sequenceFlow id="Flow_WS_3" sourceRef="Task_RunChiPotableAssayGate" targetRef="Gw_WaterScalingTier" />
    <sequenceFlow id="Flow_WS_4a" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier1ApartmentSelfNode" />
    <sequenceFlow id="Flow_WS_4b" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier2Artery3NeighborhoodMesh" />
    <sequenceFlow id="Flow_WS_4c" sourceRef="Gw_WaterScalingTier" targetRef="Task_Tier3BioregionalWatershed" />
    <sequenceFlow id="Flow_WS_5a" sourceRef="Task_Tier1ApartmentSelfNode" targetRef="End_WellspringActive" />
    <sequenceFlow id="Flow_WS_5b" sourceRef="Task_Tier2Artery3NeighborhoodMesh" targetRef="End_WellspringActive" />
    <sequenceFlow id="Flow_WS_5c" sourceRef="Task_Tier3BioregionalWatershed" targetRef="End_WellspringActive" />
  </process>
</definitions>
```


---

## 8. Ciclo Executável Completo das Cinco Artérias, *Nascente* e Alavanca Vermelha `v3.5` (`BetaFiveArteryWellspringAndNoTransitLoopProcess`)

O fluxo `v3.5` unifica despacho acessível sem GPS (`0 BCC`), cortes físicos pela Alavanca Vermelha `< 5 ms`, proteção ecológica do açude fluvial (`>= 8.000 bp`), ilhamento de bateria LiFePO4 (`>= 3.000 bp`) e cadeia fria `[274.150, 278.150] mK` em um único processo BPMN 2.0 determinístico sem ponto flutuante executado estritamente em `/l6/beta/depot-totem-console`.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/beta">
  <bpmn:process id="BetaFiveArteryWellspringAndNoTransitLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_DepotTotemTrigger" name="Chamado Braille, Despacho Cargueiro, Medidor Acude ou Alavanca Vermelha" />

    <bpmn:serviceTask id="Task_ValidateBetaShacl" name="Validar beta:FiveArteryTransitAndWellspringShape (gpsTrackingHardwareInstalled==false, gtfsReadOnlyDiodeVlan==40)" />
    <bpmn:exclusiveGateway id="Gate_AntiSurveillanceValid" name="Frota Sem GPS, Acesso 0 BCC e Diodo VLAN 40 Validos?" />
    <bpmn:endEvent id="End_HaltTransitSurveillance" name="Parada: SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION" />

    <bpmn:exclusiveGateway id="Gate_RedLeverPulled" name="Alavanca Vermelha Fisica No-Transit Puxada?" />
    <bpmn:serviceTask id="Task_HardwareCutoffUnder5ms" name="Abrir Contator Direto Tracao/Interconexao (&lt;= 5 ms, TRNS-01)" />

    <bpmn:serviceTask id="Task_AuditWeirSocAndColdChain" name="Verificar Acude (&gt;= 8000 bp), SoC Bateria (&gt;= 3000 bp), Carga e Caixa Fria [274150, 278150] mK" />
    <bpmn:exclusiveGateway id="Gate_ArteryBoundsNominal" name="Vazao Acude, SoC Apagao e Cadeia Fria Nominais?" />
    <bpmn:serviceTask id="Task_CloseSluiceIslandOrSwapIce" name="Fechar Comporta / Ilhar Microrrede / Trocar Placa Eutetica (TRNS-02/04/05)" />

    <bpmn:serviceTask id="Task_PublishDepotTotemAudit" name="Publicar Intencoes no Livro-Contabil, em /l6/beta/depot-totem-console e Piper TTS (singleRiderAccessibilityFeeBcc == 0)" />
    <bpmn:endEvent id="End_BetaLoopComplete" name="Ciclo Cinco Arterias, Acude Nascente e No-Transit Verificado" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_DepotTotemTrigger" targetRef="Task_ValidateBetaShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateBetaShacl" targetRef="Gate_AntiSurveillanceValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_AntiSurveillanceValid" targetRef="End_HaltTransitSurveillance" name="Violacao Vigilancia ou Exclusao" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_AntiSurveillanceValid" targetRef="Gate_RedLeverPulled" name="Travas de Privacidade Aprovadas" />
    <bpmn:sequenceFlow id="Flow_4_Cut" sourceRef="Gate_RedLeverPulled" targetRef="Task_HardwareCutoffUnder5ms" name="Alavanca Puxada" />
    <bpmn:sequenceFlow id="Flow_4_Run" sourceRef="Gate_RedLeverPulled" targetRef="Task_AuditWeirSocAndColdChain" name="Despacho Normal" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_HardwareCutoffUnder5ms" targetRef="Task_PublishDepotTotemAudit" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_AuditWeirSocAndColdChain" targetRef="Gate_ArteryBoundsNominal" />
    <bpmn:sequenceFlow id="Flow_7_Protect" sourceRef="Gate_ArteryBoundsNominal" targetRef="Task_CloseSluiceIslandOrSwapIce" name="Excursao Arteria" />
    <bpmn:sequenceFlow id="Flow_7_Ok" sourceRef="Gate_ArteryBoundsNominal" targetRef="Task_PublishDepotTotemAudit" name="Todas Arterias Nominais" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_CloseSluiceIslandOrSwapIce" targetRef="Task_PublishDepotTotemAudit" />
    <bpmn:sequenceFlow id="Flow_9" sourceRef="Task_PublishDepotTotemAudit" targetRef="End_BetaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 8.2 Fluxo Executável `v3.6` ***Xênia*** — Ajuda Mútua Transfronteiriça nas Cinco Artérias (`BetaXeniaCrossBorderFiveArteryProcess`)

Executa o pré-voo completo de `Horizons: Towns` (`R3`–`R4`) e `Horizons: Earth` (`R5`–`R6`) nas cinco artérias em `/l6/beta/xenia`: validando `SUSPENDED_LOCAL_FLOOR_GUARD`, manifestos/aduana `Épsilon`, biossegurança, esterilidade `0 B` de PII `R0` (`LGPD`/*Loi 25*/*Rô*) e `0` contrabando autoral na Artéria 5 (`col:zeroFloatVerified="true"`):

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/beta">
  <bpmn:process id="BetaXeniaCrossBorderFiveArteryProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_XeniaDispatch" name="Pedido Intermunicipal/Estadual (Towns) ou Transnacional (Earth) nas Cinco Arterias" />

    <bpmn:serviceTask id="Task_VerifyLocalFloorsAndWatershed" name="Validar Pisos Locais (despensa &gt;= 90 d, SoC &gt;= 3000 bp, vazao &gt;= 8000 bp, tripulacao &lt;= 900 min/sem)" />
    <bpmn:exclusiveGateway id="Gate_LocalFloorsSafe" name="Pisos Vitais Locais e Vazao Ecologica Intactos?" />
    <bpmn:endEvent id="End_SuspendExportLocalFloor" name="Travar: SUSPENDED_LOCAL_FLOOR_GUARD (ERR_XENIA_LOCAL_FLOOR_GUARD)" />

    <bpmn:serviceTask id="Task_CompileEpsilonCarapaceAndBiosec" name="Emitir Guias/Aduana Licitas Epsilon (Zero Contrabando), Visto Passarela e Biosseguranca Fitossanitaria/Lastro Fechado" />
    <bpmn:serviceTask id="Task_AuditArtery5CopyrightAndR0Sterility" name="Auditar Arteria 5 DTN/VLAN40: borderCrossingZeroR0PiiBytes == 0 (LGPD/Loi25/Ro) e proprietaryCopyrightContrabandCount == 0 (Licencas Abertas)" />
    <bpmn:exclusiveGateway id="Gate_LegalAndDataClean" name="Aduana, Biosseguranca, Pureza Autoral e Esterilidade 0 B R0-PII Validadas?" />
    <bpmn:endEvent id="End_RejectBorderViolation" name="Travar: ERR_XENIA_BORDER_PII_LEAK / ERR_XENIA_COPYRIGHT_CONTRABAND_BANNED / ERR_XENIA_SMUGGLING_BANNED" />

    <bpmn:serviceTask id="Task_DispatchFiveArteryHtlcRelay" name="Executar Repasse HTLC sob Paridade Anticolonial, Veto FPIC BIOME-12 e Pacto de Nao-Bloqueio Psi" />
    <bpmn:endEvent id="End_XeniaRelayComplete" name="Corredor Xenia nas Cinco Arterias Verificado (Licito, Esteril, Limpo em Direitos Autorais)" />

    <bpmn:sequenceFlow id="XN_Flow_1" sourceRef="Start_XeniaDispatch" targetRef="Task_VerifyLocalFloorsAndWatershed" />
    <bpmn:sequenceFlow id="XN_Flow_2" sourceRef="Task_VerifyLocalFloorsAndWatershed" targetRef="Gate_LocalFloorsSafe" />
    <bpmn:sequenceFlow id="XN_Flow_3_Fail" sourceRef="Gate_LocalFloorsSafe" targetRef="End_SuspendExportLocalFloor" name="Piso Local Violado" />
    <bpmn:sequenceFlow id="XN_Flow_3_Pass" sourceRef="Gate_LocalFloorsSafe" targetRef="Task_CompileEpsilonCarapaceAndBiosec" name="Pisos Locais Intactos" />
    <bpmn:sequenceFlow id="XN_Flow_4" sourceRef="Task_CompileEpsilonCarapaceAndBiosec" targetRef="Task_AuditArtery5CopyrightAndR0Sterility" />
    <bpmn:sequenceFlow id="XN_Flow_5" sourceRef="Task_AuditArtery5CopyrightAndR0Sterility" targetRef="Gate_LegalAndDataClean" />
    <bpmn:sequenceFlow id="XN_Flow_6_Fail" sourceRef="Gate_LegalAndDataClean" targetRef="End_RejectBorderViolation" name="Falha Aduana / PII / Autoral" />
    <bpmn:sequenceFlow id="XN_Flow_6_Pass" sourceRef="Gate_LegalAndDataClean" targetRef="Task_DispatchFiveArteryHtlcRelay" name="5 Arterias Liberadas" />
    <bpmn:sequenceFlow id="XN_Flow_7" sourceRef="Task_DispatchFiveArteryHtlcRelay" targetRef="End_XeniaRelayComplete" />
  </bpmn:process>
</bpmn:definitions>
```
