# Módulo 05: Fluxos BPMN 2.0 Executáveis na Camada 4 & Cascata de Adaptação em 3 Níveis (`SCN-ALPHA-FAB`)

* **Cenário:** Cenário Alfa — Fabricação Convivial, Plantas Paramétricas, Reparo de Ciclo Completo & A Biblioteca de Ferramentas (`SCN-ALPHA-FAB`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/05_bpmn_workflows.md)

---

## 1. Arquitetura Fim-a-Fim do Ciclo de Vida & da Cascata de Adaptação em 3 Níveis

A Camada 4 (`col-execd`) executa quatro fluxos BPMN 2.0 determinísticos e livres de ponto flutuante através do **Nó de Oficina (`AlphaFabShopNode`)** e do **Nó da Biblioteca de Ferramentas & Café de Reparo (`AlphaToolLibraryNode`)** acoplados:
1. **`AlphaDualDomainGenesisProcess`:** Instancia ambos os domínios via semeadura em malha local da Onda A/B (`LOCAL_MESH_SEED`) ou Farol de Gênese autônomo (`LEGACY_BEACON_BOOTSTRAP`), vincula a concessão `EnvelopingBoundaryLeaseV50` e ativa os portões do **Santuário de Reparo Emergencial Via 4 (`R0_GUEST`)** e das **Sessões Pessoais $R_0$ com Zero Telemetria**.
2. **`AlphaThreeAxisEvolutionProcess`:** Executa o canário de 10.000 ticks no Oásis (`Camada 1b`, `0x01`), avalia a pontuação de aptidão em 5 pilares $\mathcal{F}_{\mathrm{alpha}}$, coordena **Retrofits Híbridos Direito-ao-Reparo de Estágio II** (`ProofOfStewardshipRetrofitRecordV50`) e atualiza envelopes espaciais e elétricos.
3. **`AlphaSixGateDecommissionProcess`:** Executa a Sequência de Encerramento em 6 Portões com Zero Lixo Eletrônico e Custódia Segura (`GRACEFUL_SUNSET` ou `CELLULAR_NODE_MERGER`).
4. **`AlphaThreeTierCascadeAndRepairProcess`:** Compila plantas paramétricas através da **Cascata de Adaptação BPMN de 3 Níveis da Camada 4** (Nível 1 Escalonamento de Parâmetros SI $\to$ Nível 2 Substituição de Macro-Atividade $\to$ Nível 3 Parada Dura de Restrição Física descompilada em Diff Semântico na Camada 6) e retroalimenta reparos de campo (`LifecycleRepairIntent`) em `collective:thermodynamicProof`.

```mermaid
flowchart TD
    subgraph GENESIS["1. Gênese em Duplo Domínio (NodeGenesisIntent)"]
        G1["Selecionar Via A (Franquia em Malha Local)<br/>ou Via B (Farol HTML5 no Mundo Legado)"] --> G2["Vincular EnvelopingBoundaryLeaseV50<br/>(8500/5000/3800 cB, 4,5 MW, 50 ug/m3)"]
        G2 --> G3["Provisionar Células Domínio A &<br/>Biblioteca Domínio B + 1500 bp Estoque R0"]
        G3 --> G4["Abrir Santuário de Reparo Via 4 (R0_GUEST)<br/>& PersonalSlotIntent Fora de Pico Zero-Telemetria"]
    end

    subgraph CASCADE["2. Cascata BPMN de 3 Níveis na Camada 4 & Ciclo de Reparo"]
        C1["Puxar BlueprintSpecification Paramétrica<br/>+ Localizar Unidades SI de Borda para 64-bit um"] --> C2{"Compatível com Célula Local?"}
        C2 -- "Compatibilidade Exata" --> C5["Executar Usinagem + Monitoramento<br/>Harmônico de Rolamentos Estágio III (ug_rms)"]
        C2 -- "Diferença Menor de Máquina" --> C3["Nível 1: Escalonamento de Parâmetros SI<br/>(Dividir passe um & escalonar avanço um/s)"]
        C3 --> C5
        C2 -- "Classe de Processo Ausente" --> C4["Nível 2: Substituição de Macro-Atividade<br/>(Inserir flange parafusado M6 no lugar de solda laser)"]
        C4 --> C5
        C2 -- "Violação Física / Material" --> C6["Nível 3: Parada Dura de Restrição Física (<5 ms)<br/>Descompilar para Diff Semântico na Camada 6"]
        C5 --> C7["Portão de Metrologia & MTBF de Reparo em Campo<br/>Atualizar collective:thermodynamicProof"]
    end

    subgraph EVOLVE["3. Evolução em 3 Eixos (NodeEvolutionIntent)"]
        E1["Propor Escala / Retrofit Estágio II-III /<br/>Redução de Dependência da Camada 7"] --> E2["Rodar Canário de 10.000 Ticks no Oásis (Camada 1b)<br/>Calcular Aptidão em 5 Pilares F_alpha (bp)"]
        E2 --> E3["Ratificar sob V_i(t) = 1 + R_i(t)<br/>Emitir ProofOfStewardshipRetrofitRecordV50"]
    end

    subgraph DECOMM["4. Descomissionamento em 6 Portões com Zero Lixo Eletrônico"]
        D1["Portão 1: Recolher Comodatos de Ferramentas<br/>& Repassar Reparos de Santuário Abertos"] --> D2["Portão 2: Transferir Máquinas, Ferramentas & Estoque fBOM<br/>para Biblioteca Pareada / TTC (0 Lixo Eletrônico)"]
        D2 --> D3["Portões 3-6: Fixar Plantas, Zerar BCC L3=0,<br/>Liberar Concessão, Fechar L7 (Phi_t=0), Zerar KMS <100ms"]
    end

    GENESIS --> CASCADE --> EVOLVE --> DECOMM
```

---

## 2. Definições Executáveis em XML BPMN 2.0 Sem Ponto Flutuante

### 2.1 Fluxo de Gênese em Duplo Domínio & Santuário de Reparo Via 4 (`AlphaDualDomainGenesisProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaGenesis_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaDualDomainGenesisProcess" name="Gênese em Duplo Domínio da Oficina &amp; Biblioteca de Ferramentas do Cenário Alfa" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" closedWorldVocab="true" r0SanctuaryFloorBp="1500" />
    </extensionElements>

    <startEvent id="Start_AlphaGenesis" name="Receber NodeGenesisIntent" />

    <exclusiveGateway id="Gateway_SelectGenesisPathway" name="Via de Gênese?" />
    <sequenceFlow id="Flow_G01" sourceRef="Start_AlphaGenesis" targetRef="Gateway_SelectGenesisPathway" />

    <serviceTask id="Task_PullLocalMeshFranchise" name="Via A: Puxar Pacote Turnkey de Franquia de Oficina &amp; Ferramentaria das Bibliotecas Soberanas"
                 collective:daemon="col-librariand" collective:timeoutMs="5000" />
    <sequenceFlow id="Flow_G02A" sourceRef="Gateway_SelectGenesisPathway" targetRef="Task_PullLocalMeshFranchise">
      <conditionExpression><![CDATA[${genesisPathway == 'LOCAL_MESH_SEED'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_BootstrapFromLegacyBeacon" name="Via B: Servir Lente A Oficina HTML5 via Farol de Gênese &amp; Gravar Servidor Local em Trilho DIN"
                 collective:daemon="col-gatewayd" collective:timeoutMs="30000" />
    <sequenceFlow id="Flow_G02B" sourceRef="Gateway_SelectGenesisPathway" targetRef="Task_BootstrapFromLegacyBeacon">
      <conditionExpression><![CDATA[${genesisPathway == 'LEGACY_BEACON_BOOTSTRAP'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_BindEnvelopingBoundaryLease" name="Vincular EnvelopingBoundaryLeaseV50 (8500/5000/3800 cB, 4500000 mW, 50000 ng/m3)"
                 collective:daemon="col-hypervisord" />
    <sequenceFlow id="Flow_G03A" sourceRef="Task_PullLocalMeshFranchise" targetRef="Task_BindEnvelopingBoundaryLease" />
    <sequenceFlow id="Flow_G03B" sourceRef="Task_BootstrapFromLegacyBeacon" targetRef="Task_BindEnvelopingBoundaryLease" />

    <serviceTask id="Task_InitializeDomainAAndDomainB" name="Registrar Células Domínio A (Estágio II/III) &amp; Acervo Domínio B + Reserva R0 de 1500 bp"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_G04" sourceRef="Task_BindEnvelopingBoundaryLease" targetRef="Task_InitializeDomainAAndDomainB" />

    <serviceTask id="Task_EnableSanctuaryAndZeroTelemetryR0" name="Ativar Santuário de Reparo Via 4 (R0_GUEST) &amp; Relé Físico de Circuito Aberto de Câmeras/Mics para Sessões R0"
                 collective:daemon="col-kmsd" />
    <sequenceFlow id="Flow_G05" sourceRef="Task_InitializeDomainAAndDomainB" targetRef="Task_EnableSanctuaryAndZeroTelemetryR0" />

    <endEvent id="End_AlphaGenesisComplete" name="Nó Alfa de Duplo Domínio Ativo &amp; Autopoiético" />
    <sequenceFlow id="Flow_G06" sourceRef="Task_EnableSanctuaryAndZeroTelemetryR0" targetRef="End_AlphaGenesisComplete" />
  </process>
</definitions>
```

---

### 2.2 Cascata de Adaptação BPMN de 3 Níveis da Camada 4 & Descompilação de Deriva de Substrato (`AlphaThreeTierCascadeProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaThreeTierCascade_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaThreeTierCascadeProcess" name="Cascata de Adaptação de Plantas Paramétricas em 3 Níveis &amp; Ciclo de Deriva de Substrato" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" eStopMaxLatencyMs="5" />
    </extensionElements>

    <startEvent id="Start_FabricationOrRepair" name="Receber ArtifactFabricationIntent ou LifecycleRepairIntent" />

    <serviceTask id="Task_EdgeSILocalization" name="Aplicar Funtor de Localização SI na Borda (Converter Medidas de Ofício para Inteiros de 64 Bits em um)"
                 collective:daemon="col-gatewayd" />
    <sequenceFlow id="Flow_C01" sourceRef="Start_FabricationOrRepair" targetRef="Task_EdgeSILocalization" />

    <serviceTask id="Task_EvaluateWorkcellMatch" name="Comparar BlueprintSpecification Contra Envelope Cinemático &amp; de Potência da Célula Local"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_C02" sourceRef="Task_EdgeSILocalization" targetRef="Task_EvaluateWorkcellMatch" />

    <exclusiveGateway id="Gateway_CascadeTier" name="Selecionar Nível da Cascata" />
    <sequenceFlow id="Flow_C03" sourceRef="Task_EvaluateWorkcellMatch" targetRef="Gateway_CascadeTier" />

    <serviceTask id="Task_Tier1ParameterScaling" name="Nível 1: Escalonar Avanço SI (um/s) &amp; Dividir Passe de Desbaste (um) para Potência Local do Fuso (mW)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_C04_T1" sourceRef="Gateway_CascadeTier" targetRef="Task_Tier1ParameterScaling">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_1_SI_PARAMETER_SCALING'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_Tier2MacroSubstitution" name="Nível 2: Inserir Subfluxo Equivalente de Macro-Atividade (ex.: Flange Parafusado M6 no Lugar de Solda Laser)"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_C04_T2" sourceRef="Gateway_CascadeTier" targetRef="Task_Tier2MacroSubstitution">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_2_MACRO_SUBSTITUTION'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_Tier3HardBlockDecompile" name="Nível 3: Parada Dura de Restrição Física Real -> Frear Célula &amp; Descompilar Anomalia em Diff Semântico L6"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_C04_T3" sourceRef="Gateway_CascadeTier" targetRef="Task_Tier3HardBlockDecompile">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_3_TRUE_CONSTRAINT_HARD_BLOCK'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_ExecuteWorkcellWithHarmonicWatch" name="Executar Usinagem Sob Trava BBS+ Pilar II &amp; Monitorar Vibração Harmônica do Rolamento (ug_rms &lt;= 1800000)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_C05_Direct" sourceRef="Gateway_CascadeTier" targetRef="Task_ExecuteWorkcellWithHarmonicWatch">
      <conditionExpression><![CDATA[${cascadeTier == 'TIER_0_DIRECT_MATCH'}]]></conditionExpression>
    </sequenceFlow>
    <sequenceFlow id="Flow_C05_T1" sourceRef="Task_Tier1ParameterScaling" targetRef="Task_ExecuteWorkcellWithHarmonicWatch" />
    <sequenceFlow id="Flow_C05_T2" sourceRef="Task_Tier2MacroSubstitution" targetRef="Task_ExecuteWorkcellWithHarmonicWatch" />

    <serviceTask id="Task_MetrologyGateAndThermodynamicProof" name="Verificar Tolerâncias Dimensionais (um) &amp; Anexar MTBF / Custo Exergético (J) a collective:thermodynamicProof"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_C06" sourceRef="Task_ExecuteWorkcellWithHarmonicWatch" targetRef="Task_MetrologyGateAndThermodynamicProof" />

    <endEvent id="End_ArtifactVerified" name="Peça Entregue &amp; Prova Termodinâmica Atualizada no Livro-Contábil" />
    <sequenceFlow id="Flow_C07" sourceRef="Task_MetrologyGateAndThermodynamicProof" targetRef="End_ArtifactVerified" />

    <endEvent id="End_SemanticDiffEscalated" name="Diff Semântico Nível 3 Enfileirado para Ratificação da Guilda" />
    <sequenceFlow id="Flow_C08" sourceRef="Task_Tier3HardBlockDecompile" targetRef="End_SemanticDiffEscalated" />
  </process>
</definitions>
```

---

### 2.3 Fluxo de Evolução em Três Eixos & Libertação de Hardware Estágio II/III (`AlphaThreeAxisEvolutionProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaEvolution_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaThreeAxisEvolutionProcess" name="Evolução em 3 Eixos &amp; Libertação de Hardware Estágio II/III do Cenário Alfa" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_AlphaEvolution" name="Receber NodeEvolutionIntent" />

    <serviceTask id="Task_RunOasis10kCanary" name="Simular Atualização de Célula / Retrofit / Envelope por 10.000 Ticks no Oásis (Camada 1b, 0x01)"
                 collective:daemon="col-oasisd" collective:ticks="10000" />
    <sequenceFlow id="Flow_E01" sourceRef="Start_AlphaEvolution" targetRef="Task_RunOasis10kCanary" />

    <serviceTask id="Task_ComputeFivePillarFitness" name="Calcular Aptidão Inteira de 64 Bits em 5 Pilares F_alpha (S_tol, S_tool, S_circ, S_safety, S_sanc) &amp; Delta D_t"
                 collective:daemon="col-councild" />
    <sequenceFlow id="Flow_E02" sourceRef="Task_RunOasis10kCanary" targetRef="Task_ComputeFivePillarFitness" />

    <exclusiveGateway id="Gateway_CheckFitnessAndQuorum" name="F_alpha Melhorou &amp; Quórum da Guilda &gt;= 6667 bp?" />
    <sequenceFlow id="Flow_E03" sourceRef="Task_ComputeFivePillarFitness" targetRef="Gateway_CheckFitnessAndQuorum" />

    <serviceTask id="Task_ExecuteStage2RetrofitAndMintProof" name="Instalar Kit de Retrofit Aberto RISC-V GRBL/LinuxCNC, Verificar Fluxo Harmônico &amp; Emitir ProofOfStewardshipRetrofitRecordV50"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_E04_Pass" sourceRef="Gateway_CheckFitnessAndQuorum" targetRef="Task_ExecuteStage2RetrofitAndMintProof">
      <conditionExpression><![CDATA[${fitnessAfterBp >= fitnessBeforeBp && guildVoteYesBp >= 6667}]]></conditionExpression>
    </sequenceFlow>

    <endEvent id="End_EvolutionCommitted" name="Evolução Confirmada &amp; Reputação R_i do Aprendiz Incrementada no Livro-Contábil" />
    <sequenceFlow id="Flow_E05" sourceRef="Task_ExecuteStage2RetrofitAndMintProof" targetRef="End_EvolutionCommitted" />

    <endEvent id="End_EvolutionRejected" name="Evolução Suspensa: Reprovada no Canário Oásis ou Quórum" />
    <sequenceFlow id="Flow_E04_Fail" sourceRef="Gateway_CheckFitnessAndQuorum" targetRef="End_EvolutionRejected">
      <conditionExpression><![CDATA[${fitnessAfterBp < fitnessBeforeBp || guildVoteYesBp < 6667}]]></conditionExpression>
    </sequenceFlow>
  </process>
</definitions>
```

---

### 2.4 Fluxo de Descomissionamento em Seis Portões com Zero Lixo Eletrônico (`AlphaSixGateDecommissionProcess`)
```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaDecommission_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaSixGateDecommissionProcess" name="Descomissionamento do Nó Alfa em 6 Portões com Zero Lixo Eletrônico e Custódia Segura" isExecutable="true" col:zeroFloatVerified="true">
    <startEvent id="Start_AlphaDecommission" name="Receber NodeDecommissionIntent (Quórum &gt;= 7500 bp)" />

    <serviceTask id="Task_Gate1CustodyRecallAndRepairHandover" name="Portão 1: Recolher Todas as Ferramentas Portáteis do Domínio B em Comodato &amp; Repassar Reparos de Santuário Abertos"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_D01" sourceRef="Start_AlphaDecommission" targetRef="Task_Gate1CustodyRecallAndRepairHandover" />

    <serviceTask id="Task_Gate2ZeroEWastePhysicalEndowment" name="Portão 2: Transferir Todas as CNCs, Ferramentas &amp; Estoque fBOM para Biblioteca Pareada / TTC (0 Lixo Eletrônico)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_D02" sourceRef="Task_Gate1CustodyRecallAndRepairHandover" targetRef="Task_Gate2ZeroEWastePhysicalEndowment" />

    <serviceTask id="Task_Gate3ArchiveBlueprintsAndCredentials" name="Portão 3: Fixar Diffs Locais de Plantas &amp; Matrizes de Calibração nas Bibliotecas Soberanas + Exportar Credenciais BBS+"
                 collective:daemon="col-librariand" />
    <sequenceFlow id="Flow_D03" sourceRef="Task_Gate2ZeroEWastePhysicalEndowment" targetRef="Task_Gate3ArchiveBlueprintsAndCredentials" />

    <serviceTask id="Task_Gate4SettleLayer3BccLedger" name="Portão 4: Liquidar Tratados BOM Recursivos &amp; Amortização de Desgaste de Ferramentas em 0 BCC no Livro-Contábil"
                 collective:daemon="col-ledgerd" />
    <sequenceFlow id="Flow_D04" sourceRef="Task_Gate3ArchiveBlueprintsAndCredentials" targetRef="Task_Gate4SettleLayer3BccLedger" />

    <serviceTask id="Task_Gate5ReleaseEnvelopingLease" name="Portão 5: Desenergizar Contatores 220V/380V, Verificar Ausência de Poeira/Químicos &amp; Liberar EnvelopingBoundaryLeaseV50"
                 collective:daemon="col-hypervisord" />
    <sequenceFlow id="Flow_D05" sourceRef="Task_Gate4SettleLayer3BccLedger" targetRef="Task_Gate5ReleaseEnvelopingLease" />

    <serviceTask id="Task_Gate6TeardownLayer7AndZeroizeKms" name="Portão 6: Encerrar Túneis de Suprimentos na Camada 7 (Phi_t = 0) &amp; Zeroizar Chaves do Enclave col-kmsd (&lt; 100 ms)"
                 collective:daemon="col-kmsd" collective:maxLatencyMs="100" />
    <sequenceFlow id="Flow_D06" sourceRef="Task_Gate5ReleaseEnvelopingLease" targetRef="Task_Gate6TeardownLayer7AndZeroizeKms" />

    <endEvent id="End_AlphaDecommissioned" name="Oficina &amp; Biblioteca de Ferramentas Alfa Limpidamente Descomissionadas" />
    <sequenceFlow id="Flow_D07" sourceRef="Task_Gate6TeardownLayer7AndZeroizeKms" targetRef="End_AlphaDecommissioned" />
  </process>
</definitions>
```

---

### 2.5 Planta-como-Fluxo: BPMN Executável de Fabricação Composta Recursiva Multimodal (`AlphaRecursiveCompositeBlueprintProcess`)

No Cenário Alfa, uma `BlueprintSpecification` é, ela própria, um fluxo de trabalho BPMN 2.0 executável e recursivamente componível na Camada 4, acompanhado de **Artefatos Visuais** endereçados por conteúdo (`glTF` para vistas 3D explodidas, `STEP` B-Rep CAD, `SVG` para mapas 2D de plano de corte de madeira/chapa e guias visuais de montagem 1-bit em E-Ink). O fluxo abaixo demonstra como uma montagem composta recursiva combina **peças poliméricas impressas em 3D** (extrusadas a partir de um carretel de filamento `RAW_FEEDSTOCK`), **componentes de madeira recortada** (ignorando dinamicamente a etapa de serra bruta e plaina quando um bloco de madeira já pré-cortado `DEVELOPED_INTERMEDIATE` está disponível no Almoxarifado de Estoque Material do Domínio B, ou recatalogando sobras/retalhos aproveitáveis ao serrar pranchas brutas) e **peças metálicas usinadas/soldadas**, verificando o **volume de armazenamento nas estantes (`cm^3`)** e o **peso bruto de transporte (`mg`)** em cada fronteira:

```mermaid
flowchart TD
    Start["Receber ArtifactFabricationIntent + VisualArtifactBundleV50<br/>(Vista 3D Explodida glTF, CAD STEP, Mapa de Corte SVG, Card E-Ink)"] --> GateStorage{"Portão de Volume de Estante:<br/>stagedVolumeCm3 <= freeRackVolumeCm3?"}
    GateStorage -- "Sim (4.890 <= 142.000 cm^3)" --> ForkParallel["Divisão Paralela: Composição Recursiva Multimodal"]

    subgraph B1["Ramo 1: ADDITIVE_3D_POLYMER (cell-3dprint-voron-01)"]
        P1["Puxar Carretel de Filamento RAW_FEEDSTOCK (drybox-09, 2.400 cm^3)<br/>Consumir 340.000 mg (112.500.000 um) PETG-CF"] --> P2["Etiquetar Mancal de Pivô DEVELOPED_INTERMEDIATE<br/>(storageVolumeCm3: 720, transportMassMg: 340.000)"]
    end

    subgraph B2["Ramo 2: TIMBER_JOINERY_WOOD (cell-cnc-gantry-01)"]
        W0{"Madeira Pré-Cortada<br/>DEVELOPED_INTERMEDIATE no Almoxarifado?"}
        W0 -- "Sim (precut-eucalyptus-40x60x850)" --> W2["Pular Serra Bruta & Plaina de 4 Faces!<br/>Executar Fresamento CNC de Encaixe Kigumi"]
        W0 -- "Não (Puxar Prancha RAW_FEEDSTOCK)" --> W1["Desdobrar & Aparelhar Prancha Bruta<br/>Usando Mapa de Corte 2D SVG"] --> W2
        W2 --> W3["Recatalogar Sobra Aproveitável de 140 mm<br/>como DEVELOPED_INTERMEDIATE (336 cm^3, 280.000 mg)"]
    end

    subgraph B3["Ramo 3: CNC_METALWORKING (cell-lathe-mill-02)"]
        M1["Puxar Barra RAW_FEEDSTOCK 6061-T6 (38.100 um DE)<br/>Tornear Bucha de Rolamento & Cortar Cantoneira (520.000 mg)"]
    end

    ForkParallel --> P1
    ForkParallel --> W0
    ForkParallel --> M1

    P2 --> JoinParallel["Junção Paralela: Convergência Multimaterial"]
    W3 --> JoinParallel
    M1 --> JoinParallel

    JoinParallel --> Assembly["Montagem Composta & Portão de Metrologia (Guiado por Card Visual E-Ink)<br/>Unir Mancal Impresso 3D + Travessa de Madeira Pré-Cortada + Bucha Metálica"]
    Assembly --> Logistics["Etiquetar FINISHED_DURABLE_ARTIFACT (3.600 cm^3, 2.150.000 mg)<br/>Vincular Euro-Tote de Triciclo do Cenário Beta (<= 45.000.000 mg)"]
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaRecursiveCompositeBlueprint_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaRecursiveCompositeBlueprintProcess" name="Planta-como-Fluxo: Fabricação Composta Recursiva Multimodal (Polímero 3D + Madeira Pré-Cortada + Metal)" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" enforceCribStorageVolumeGate="true" autoCatalogOffcuts="true" />
      <collective:visualArtifacts
          gltfExplodedViewCid="urn:cid:bafybeigltftrikebraceexplodedv50"
          stepCadGeometryCid="urn:cid:bafybeisteptrikebracebrepv50"
          svgNestingLayoutCid="urn:cid:bafybeisvgtimbernestingsheetv50"
          eInkAssemblyCardCid="urn:cid:bafkreieink1bitassemblycardv50" />
    </extensionElements>

    <startEvent id="Start_CompositeBlueprint" name="Receber ArtifactFabricationIntent com Árvore RecursiveCompositeNodeV50" />

    <serviceTask id="Task_VerifyCribStorageAndRackVolume" name="Verificar Capacidade Volumétrica das Estantes (stagedInputStorageVolumeCm3 &lt;= cribAvailableFreeRackVolumeCm3)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RB01" sourceRef="Start_CompositeBlueprint" targetRef="Task_VerifyCribStorageAndRackVolume" />

    <parallelGateway id="Gateway_ForkMultiModalBranches" name="Dividir Subfluxos Multimateriais Paralelos" />
    <sequenceFlow id="Flow_RB02" sourceRef="Task_VerifyCribStorageAndRackVolume" targetRef="Gateway_ForkMultiModalBranches" />

    <!-- Ramo 1: Polímero Aditivo 3D a partir de Carretel de Filamento (RAW_FEEDSTOCK -> DEVELOPED_INTERMEDIATE) -->
    <serviceTask id="Task_Branch1_3DPrintPolymerFromSpool" name="Ramo 1 (cell-3dprint-voron-01): Extrusar 340000 mg (112500000 um) PETG-CF do Carretel Seco (2400 cm3) &amp; Etiquetar Intermediário (720 cm3)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RB03_B1" sourceRef="Gateway_ForkMultiModalBranches" targetRef="Task_Branch1_3DPrintPolymerFromSpool" />

    <!-- Ramo 2: Marcenaria com Atalho para Madeira Pré-Cortada DEVELOPED_INTERMEDIATE & Recatalogação de Sobras -->
    <exclusiveGateway id="Gateway_CheckPreCutDevelopedWood" name="Madeira Pré-Cortada DEVELOPED_INTERMEDIATE no Almoxarifado?" />
    <sequenceFlow id="Flow_RB03_B2" sourceRef="Gateway_ForkMultiModalBranches" targetRef="Gateway_CheckPreCutDevelopedWood" />

    <serviceTask id="Task_RipSawAndPlaneRawTimber" name="Puxar Prancha RAW_FEEDSTOCK &amp; Executar Serra de Desdobro + Plaina de 4 Faces conforme Mapa 2D SVG"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RB04_RawWood" sourceRef="Gateway_CheckPreCutDevelopedWood" targetRef="Task_RipSawAndPlaneRawTimber">
      <conditionExpression><![CDATA[${materialMaturityState == 'RAW_FEEDSTOCK'}]]></conditionExpression>
    </sequenceFlow>

    <serviceTask id="Task_MillingKigumiWoodJoinery" name="Ramo 2 (cell-cnc-gantry-01): Fresar Encaixes Kigumi na Madeira Pré-Cortada (2040 cm3, 1680000 mg) &amp; Recatalogar Sobra de 140mm (336 cm3, 280000 mg)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RB04_PreCutBypass" sourceRef="Gateway_CheckPreCutDevelopedWood" targetRef="Task_MillingKigumiWoodJoinery">
      <conditionExpression><![CDATA[${materialMaturityState == 'DEVELOPED_INTERMEDIATE'}]]></conditionExpression>
    </sequenceFlow>
    <sequenceFlow id="Flow_RB05_FromRaw" sourceRef="Task_RipSawAndPlaneRawTimber" targetRef="Task_MillingKigumiWoodJoinery" />

    <!-- Ramo 3: Usinagem Metálica CNC a partir de Barra/Chapa -->
    <serviceTask id="Task_Branch3_MachineMetalSleeveAndGusset" name="Ramo 3 (cell-lathe-mill-02): Tornear Bucha de Rolamento Alumínio 6061-T6 (38100 um DE, 520000 mg, 450 cm3) &amp; Recatalogar Sobra de Barra"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RB03_B3" sourceRef="Gateway_ForkMultiModalBranches" targetRef="Task_Branch3_MachineMetalSleeveAndGusset" />

    <!-- Convergência: Montagem Composta Multimaterial, Metrologia & Vinculação Logística Cenário Beta -->
    <parallelGateway id="Gateway_JoinMultiModalBranches" name="Unir Componentes Intermediários Multimateriais" />
    <sequenceFlow id="Flow_RB06_B1" sourceRef="Task_Branch1_3DPrintPolymerFromSpool" targetRef="Gateway_JoinMultiModalBranches" />
    <sequenceFlow id="Flow_RB06_B2" sourceRef="Task_MillingKigumiWoodJoinery" targetRef="Gateway_JoinMultiModalBranches" />
    <sequenceFlow id="Flow_RB06_B3" sourceRef="Task_Branch3_MachineMetalSleeveAndGusset" targetRef="Gateway_JoinMultiModalBranches" />

    <serviceTask id="Task_CompositeAssemblyAndMetrology" name="Montar Mancal 3D + Travessa de Madeira Pré-Cortada + Bucha Metálica conforme Card Visual E-Ink &amp; Verificar Metrologia"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RB07" sourceRef="Gateway_JoinMultiModalBranches" targetRef="Task_CompositeAssemblyAndMetrology" />

    <serviceTask id="Task_BindStorageAndScenarioBetaTransit" name="Etiquetar FINISHED_DURABLE_ARTIFACT (storageVolumeCm3: 3600, transportMassMg: 2150000) &amp; Enfileirar Euro-Tote Cenário Beta"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_RB08" sourceRef="Task_CompositeAssemblyAndMetrology" targetRef="Task_BindStorageAndScenarioBetaTransit" />

    <endEvent id="End_CompositeArtifactReady" name="Artefato Composto Multimaterial Pronto para Entrega no Livro-Contábil" />
    <sequenceFlow id="Flow_RB09" sourceRef="Task_BindStorageAndScenarioBetaTransit" targetRef="End_CompositeArtifactReady" />
  </process>
</definitions>
```

---

### 2.6 Plantas Pareadas do Laço de Descanso como Fluxos BPMN: Cama Desmontável de Madeira Kigumi & Colchão Modular Federado de Molas sem Cola (`AlphaRestLoopBedAndMattressCompositeProcess`)

Para sustentar o **Laço Fundamental de Descanso & Recuperação** na simulação Oásis (`Camada 1b`, jogo & ambiente canário) e nos quartos domésticos e abrigos do território (`Cenário Zeta`, `Cenário Sigma` e atuação restauradora do sono nos ativos de `Vitalidade` e `Equilíbrio` d'***O Olho Interior*** no `Cenário Tau`), o `col-orchestratord` executa o fluxo BPMN federado abaixo—reunindo insumos do **`Cenário Eta`** (madeira de manejo), **`Cenário Mi`** (aço-mola `SAE 1070` recuperado e carretéis de TPU 95A reciclado), **`Cenário Teta`** (384 molas helicoidais temperadas), **`Cenário Ni`** (bolsos costurados de cânhamo/algodão, manta de lã de ovelha + fibra de coco e capa em linho com zíper $360^\circ$) e do próprio **`Cenário Alfa`** (longarinas e ripas já pré-cortadas `DEVELOPED_INTERMEDIATE` com atalho de serra bruta, amortecedores e bordas giroide em TPU 3D e montagem em costura pesada), entregando o conjunto completo de `61,30 kg` pelo **`Cenário Beta`**:

```mermaid
flowchart TD
    Start["Receber Ordem Pareada do Laço de Descanso:<br/>1. SimpleKigumiWoodFrameBedBlueprintV50 (bafkreibedframewoodkigumiv50)<br/>2. ModularSpringSupportedMattressBlueprintV50 (bafkreimattressmodularspringv50)"] --> ForkBedMattress["Divisão Paralela: Fabricação da Cama & do Colchão de Molas"]

    subgraph BED["Planta 1: Cama Desmontável de Madeira Kigumi (34,50 kg, 98.000 cm^3)"]
        B_Wood{"Longarinas (40x140x2080) & 14 Ripas<br/>Pré-Cortadas DEVELOPED_INTERMEDIATE no Almoxarifado?"}
        B_Wood -- "Sim (Estoque Eta -> Alfa)" --> B_Kigumi["Pular Serra Bruta & Plaina!<br/>Usinar Furas e Cunhas Cônicas Kigumi (cell-cnc-gantry-01)<br/>+ Recatalogar 900g de Sobras p/ Cunhas"]
        B_Wood -- "Não (Puxar Prancha Eta Bruta)" --> B_Saw["Desdobrar & Aparelhar Prancha conforme Mapa SVG"] --> B_Kigumi
        B_TPU["Extrusar 800g de TPU 95A Reciclado do Cenário Mi<br/>4x Sapatas de Piso + 28x Amortecedores Antirrangido (<= 22,0 dBA)"] --> B_Join["Acabamento Zero-COV (Linhaça/Cera) & Pacote Plano<br/>(toolFreeDisassemblyTimeS: 240 s <= 300 s)"]
        B_Kigumi --> B_Join
    end

    subgraph MAT["Planta 2: Colchão Modular de Molas Ensacadas sem Cola (26,80 kg, 176.000 cm^3, glueMassMg == 0)"]
        M_Theta["Sucata SAE 1070 Cenário Mi -> Trefilação Cenário Teta<br/>& Têmpera a 533.150 mK: 384x Molas Helicoidais de 3 Zonas (13,40 kg)"]
        M_Nu["Tecelagem Cenário Ni: Costurar Bolsos Respiráveis de Cânhamo/Algodão,<br/>Cardar Manta 40mm de Lã + Fibra de Coco & Capa em Linho Zíper 360° (11,20 kg)"]
        M_AlphaTPU["TPU Reciclado Cenário Mi -> Alfa cell-3dprint-voron-01:<br/>Imprimir Bordas Perimetrais Respiráveis em Treliça Giroide (2,20 kg)"]
        M_Theta --> M_Assemble["Bancada Têxtil Alfa (cell-textile-walkingfoot-03):<br/>Inserir 384 Molas nos Bolsos de Cânhamo, Encaixar Quadro Giroide TPU (0 mg Cola),<br/>Assentar Manta de Lã/Coco & Fechar Zíper 360°"]
        M_Nu --> M_Assemble
        M_AlphaTPU --> M_Assemble
    end

    ForkBedMattress --> B_Wood
    ForkBedMattress --> B_TPU
    ForkBedMattress --> M_Theta
    ForkBedMattress --> M_Nu
    ForkBedMattress --> M_AlphaTPU

    B_Join --> Metrology["Portão de Metrologia & Deflexão Ergonômica do Laço de Descanso:<br/>Validar Rigidez Lombar (4.200 N/m), 0 COV & Encaixe < 5 min Sem Ferramentas"]
    M_Assemble --> Metrology
    Metrology --> BetaHandoff["Entrega em Viagem Única pelo Cenário Beta (ARTICULATED_TRIKE_TRAILER_180KG):<br/>Total 61.300.000 mg (61,30 kg) & 274.000 cm^3 -> Ativa Laço de Descanso em Zeta / Sigma / Tau Olho Interior"]
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<definitions xmlns="http://www.omg.org/spec/BPMN/20100524/MODEL"
             xmlns:collective="https://schema.collective.org/v5/bpmn"
             id="Definitions_AlphaRestLoopBedAndMattress_v33"
             targetNamespace="https://schema.collective.org/v5/alpha/bpmn">

  <process xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="AlphaRestLoopBedAndMattressCompositeProcess" name="Plantas Pareadas do Laço de Descanso: Cama Desmontável de Madeira Kigumi &amp; Colchão Modular Federado de Molas sem Cola" isExecutable="true" col:zeroFloatVerified="true">
    <extensionElements>
      <collective:invariants floatAllowed="false" glueMassMg="0" maxToolFreeDisassemblyTimeS="300" restLoopActuation="true" />
    </extensionElements>

    <startEvent id="Start_RestLoopPairBuild" name="Receber ArtifactFabricationIntents Pareados de Cama &amp; Colchão de Molas" />

    <parallelGateway id="Gateway_ForkBedAndMattress" name="Dividir Fluxos Paralelos de Cama de Madeira &amp; Colchão Federado de Molas" />
    <sequenceFlow id="Flow_RL01" sourceRef="Start_RestLoopPairBuild" targetRef="Gateway_ForkBedAndMattress" />

    <!-- Fluxo A: SimpleKigumiWoodFrameBedBlueprintV50 (Madeira Eta / Atalho Pré-Cortado Alfa + Amortecedores TPU Mi) -->
    <serviceTask id="Task_BedFrame_MillKigumiRailsAndSlats" name="Fluxo Cama (cell-cnc-gantry-01): Atalho de Serra Bruta Usando Longarinas Pré-Cortadas (2080mm) &amp; 14 Ripas Abauladas + Recatalogar 900g de Sobras"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RL02_BedWood" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_BedFrame_MillKigumiRailsAndSlats" />

    <serviceTask id="Task_BedFrame_3DPrintTpuAcousticDampers" name="Fluxo Cama (cell-3dprint-voron-01): Extrusar 800000 mg de TPU 95A Reciclado do Cenário Mi em 4 Sapatas &amp; 28 Amortecedores de Ripas (&lt;= 2200 cB)"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RL02_BedTpu" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_BedFrame_3DPrintTpuAcousticDampers" />

    <!-- Fluxo B: ModularSpringSupportedMattressBlueprintV50 (Mi -> Teta 384 Molas + Ni Lã/Coco/Capa + Alfa Borda Giroide TPU) -->
    <serviceTask id="Task_Mattress_ReceiveThetaTemperedSprings" name="Fluxo Colchão (Cenário Mi -&gt; Cenário Teta): Receber 384 Molas Helicoidais Temperadas SAE 1070 de 3 Zonas (arame 2000 um, 13400000 mg, 42000 cm3)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RL02_MatSprings" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_Mattress_ReceiveThetaTemperedSprings" />

    <serviceTask id="Task_Mattress_ReceiveNuPocketSleevesAndWoolTicking" name="Fluxo Colchão (Cenário Ni): Receber Bolsos de Cânhamo Costurados, Manta 40mm de Lã + Fibra de Coco &amp; Capa em Linho Zíper 360° (11200000 mg, 96000 cm3)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RL02_MatTextiles" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_Mattress_ReceiveNuPocketSleevesAndWoolTicking" />

    <serviceTask id="Task_Mattress_3DPrintGyroidEdgeBolsters" name="Fluxo Colchão (cell-3dprint-voron-01): Extrusar 2200000 mg de TPU 95A Reciclado do Cenário Mi em Bordas Perimetrais Respiráveis Giroide"
                 collective:daemon="col-plcd" />
    <sequenceFlow id="Flow_RL02_MatTpu" sourceRef="Gateway_ForkBedAndMattress" targetRef="Task_Mattress_3DPrintGyroidEdgeBolsters" />

    <parallelGateway id="Gateway_JoinBedAndMattressStreams" name="Unir Subcomponentes da Cama &amp; do Colchão" />
    <sequenceFlow id="Flow_RL03_B1" sourceRef="Task_BedFrame_MillKigumiRailsAndSlats" targetRef="Gateway_JoinBedAndMattressStreams" />
    <sequenceFlow id="Flow_RL03_B2" sourceRef="Task_BedFrame_3DPrintTpuAcousticDampers" targetRef="Gateway_JoinBedAndMattressStreams" />
    <sequenceFlow id="Flow_RL03_M1" sourceRef="Task_Mattress_ReceiveThetaTemperedSprings" targetRef="Gateway_JoinBedAndMattressStreams" />
    <sequenceFlow id="Flow_RL03_M2" sourceRef="Task_Mattress_ReceiveNuPocketSleevesAndWoolTicking" targetRef="Gateway_JoinBedAndMattressStreams" />
    <sequenceFlow id="Flow_RL03_M3" sourceRef="Task_Mattress_3DPrintGyroidEdgeBolsters" targetRef="Gateway_JoinBedAndMattressStreams" />

    <serviceTask id="Task_AssembleGlueFreeMattressAndFlatPackBed" name="Montar Matriz de Molas Ensacadas Sem Cola (glueMassMg == 0, Zíper 360°) em cell-textile-walkingfoot-03 &amp; Embalar Cama Kigumi Plana (240s)"
                 collective:daemon="col-commonsd" />
    <sequenceFlow id="Flow_RL04" sourceRef="Gateway_JoinBedAndMattressStreams" targetRef="Task_AssembleGlueFreeMattressAndFlatPackBed" />

    <serviceTask id="Task_QueueScenarioBetaSingleTrikeDeliveryAndBindRestLoop" name="Agendar Entrega Única no Cenário Beta ARTICULATED_TRIKE_TRAILER_180KG (61300000 mg, 274000 cm3) &amp; Registrar Ativo do Laço de Descanso p/ Zeta/Sigma/Tau"
                 collective:daemon="col-orchestratord" />
    <sequenceFlow id="Flow_RL05" sourceRef="Task_AssembleGlueFreeMattressAndFlatPackBed" targetRef="Task_QueueScenarioBetaSingleTrikeDeliveryAndBindRestLoop" />

    <endEvent id="End_RestLoopBedAndMattressDelivered" name="Cama de Madeira Kigumi &amp; Colchão Modular de Molas Prontos para o Laço de Descanso no Oásis e na Vida Real" />
    <sequenceFlow id="Flow_RL06" sourceRef="Task_QueueScenarioBetaSingleTrikeDeliveryAndBindRestLoop" targetRef="End_RestLoopBedAndMattressDelivered" />
  </process>
</definitions>
```

---

### 2.7 Planta-como-Fluxo: Canteiro Móvel de Ervas para o Ano Todo com Sub-Irrigação sobre Base com Rodízios (`AlphaWheeledYearRoundHerbPlanterBlueprintProcess`)

Para abastecer a lente ***The Homestead / O Sítio Vivo*** (`/l6/gamma/homestead`) do `Cenário Gama` com uma guilda viva de ervas culinárias que pode ser deslocada em 30 segundos entre o sol da `Zona 2`/`Zona 1`, a bancada de preparo da Cozinha na `Zona 0` e abrigos protegidos contra geadas, o `col-execd` orquestra o fluxo BPMN multimodal em 4 ramos abaixo:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_AlphaWheeledHerbPlanter_v33"
                  targetNamespace="https://w3id.org/collective/v1/alpha/bpmn">

  <bpmn:process id="AlphaWheeledYearRoundHerbPlanterBlueprintProcess" name="Planta 3: Canteiro Móvel de Ervas para o Ano Todo com Sub-Irrigação sobre Base com Rodízios para as Zonas Homestead do Cenário Gama" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" minCasterSwivelWheels="4" minLockingBrakes="2" minSubIrrigatedReservoirMl="15000" dynamicZoneMobility="true" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_WheeledHerbPlanterBuild" name="Receber ArtifactFabricationIntent WheeledYearRoundHerbPlanterBlueprintV50" />

    <bpmn:parallelGateway id="Gateway_ForkHerbPlanterBranches" name="Dividir 4 Ramos Multimodais Paralelos" />
    <bpmn:sequenceFlow id="Flow_HP01" sourceRef="Start_WheeledHerbPlanterBuild" targetRef="Gateway_ForkHerbPlanterBranches" />

    <bpmn:serviceTask id="Task_HerbPlanter_MillKigumiBoxAndBase" name="Ramo 1 (cell-cnc-gantry-01): Atalho de Serra Bruta Usando Réguas Pré-Cortadas de Eucalipto (9400000 mg), Fresar Caixa Kigumi &amp; Recatalogar 350g de Sobras"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP02_Wood" sourceRef="Gateway_ForkHerbPlanterBranches" targetRef="Task_HerbPlanter_MillKigumiBoxAndBase" />

    <bpmn:serviceTask id="Task_HerbPlanter_Print18LSipReservoirAndTpuTreads" name="Ramo 2 (cell-3dprint-voron-01): Extrusar 2600000 mg de PETG Reciclado Grau Alimentício do Cenário Mi (Reservatório SIP 18000 mL + Visor) &amp; 4 Pneus TPU 95A"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP02_Polymer" sourceRef="Gateway_ForkHerbPlanterBranches" targetRef="Task_HerbPlanter_Print18LSipReservoirAndTpuTreads" />

    <bpmn:serviceTask id="Task_HerbPlanter_FabricateLockingSwivelCasters" name="Ramo 3 (cell-lathe-mill-02): Montar 4 Garfos Giratórios Inox 304 do Cenário Teta (2 Travas Duplas de Pedal, Rolamentos ISO 6204-2RS, Capacidade 120 kg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP02_Metal" sourceRef="Gateway_ForkHerbPlanterBranches" targetRef="Task_HerbPlanter_FabricateLockingSwivelCasters" />

    <bpmn:serviceTask id="Task_HerbPlanter_SewHempWickingMatAndFrostCloche" name="Ramo 4 (cell-textile-walkingfoot-03): Instalar Manta Capilar Agulhada de Cânhamo &amp; Cúpula Translúcida Anti-Geada do Cenário Ni (600000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP02_Textile" sourceRef="Gateway_ForkHerbPlanterBranches" targetRef="Task_HerbPlanter_SewHempWickingMatAndFrostCloche" />

    <bpmn:parallelGateway id="Gateway_JoinHerbPlanterBranches" name="Unir Caixa de Madeira, Bacia SIP 18L, 4 Rodízios com Trava &amp; Cúpula Anti-Geada" />
    <bpmn:sequenceFlow id="Flow_HP03_1" sourceRef="Task_HerbPlanter_MillKigumiBoxAndBase" targetRef="Gateway_JoinHerbPlanterBranches" />
    <bpmn:sequenceFlow id="Flow_HP03_2" sourceRef="Task_HerbPlanter_Print18LSipReservoirAndTpuTreads" targetRef="Gateway_JoinHerbPlanterBranches" />
    <bpmn:sequenceFlow id="Flow_HP03_3" sourceRef="Task_HerbPlanter_FabricateLockingSwivelCasters" targetRef="Gateway_JoinHerbPlanterBranches" />
    <bpmn:sequenceFlow id="Flow_HP03_4" sourceRef="Task_HerbPlanter_SewHempWickingMatAndFrostCloche" targetRef="Gateway_JoinHerbPlanterBranches" />

    <bpmn:serviceTask id="Task_VerifyCasterRollAndBindScenarioBetaEuroTote" name="Verificar Força de Rolagem &lt;35N, Etiquetar FINISHED_DURABLE_ARTIFACT (14200000 mg, 84000 cm3) &amp; Agendar Entrega pelo Cenário Beta ao Homestead Gama"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HP04" sourceRef="Gateway_JoinHerbPlanterBranches" targetRef="Task_VerifyCasterRollAndBindScenarioBetaEuroTote" />

    <bpmn:endEvent id="End_WheeledHerbPlanterReady" name="Canteiro Móvel de Ervas Pronto para Realocação Dinâmica entre Zonas de Permacultura no Livro-Contábil" />
    <bpmn:sequenceFlow id="Flow_HP05" sourceRef="Task_VerifyCasterRollAndBindScenarioBetaEuroTote" targetRef="End_WheeledHerbPlanterReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

### 2.8 Planta-como-Fluxo: Sistema Hidrônico Modular Escalável de Captura de Calor da Onda A (`AlphaScaledHydronicHeatCaptureBlueprintProcess`)

Para capturar o calor residual dos servidores da Onda A (**`Cenário Zero`**) e da chaminé do forno de pão (**`Cenário Gama`**) e distribuir água quente sanitária para os chuveiros restauradores (**`Cenário Sigma`**), as estufas de inverno d'*O Sítio Vivo / Homestead* e a Cozinha (**`Cenário Gama`**) e os anéis PEX-a da Artéria 4 (**`Cenário Beta`**)—escalando do Estágio 1 ($150\,\mathrm{L}$ / $627.600\,\mathrm{J/K}$) aos Estágios 2/3 sem descartar peças—, **`col-execd`** (`L4`) orquestra as células físicas e pulsos fail-closed `< 60 s` (`kMaxPulseDurationMs = 60000`) de `SignedActuatorCommandEnvelope` sob autorização de relé **`0x02` (`QUALITY_HARDWARE_ROOT`)**, enquanto **`col-telemetryd`** (`L1`) lê sondas `PT100`, pulsos volumétricos (`mL` por janela `ms`) e sensores de estanqueidade de parede dupla; a segurança física impõe trava passiva por `TMV` mecânica ($\le 321.150\,\mathrm{mK}$ / $48{,}0^\circ\mathrm{C}$), pareamento do Estágio 1 com `arch.hot_water_tank_ssr` ($\ge 333.150\,\mathrm{mK}$) e **`Prioridade 999` Segurança `>` `Prioridade 980` Silêncio Noturno `>` `Computação-Segue-o-Calor`**:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_AlphaScaledHydronicHeatCapture_v33"
                  targetNamespace="https://w3id.org/collective/v1/alpha/bpmn">

  <bpmn:process id="AlphaScaledHydronicHeatCaptureBlueprintProcess" name="Planta 4: Sistema Hidrônico Modular Escalável de Captura de Calor da Onda A (Servidores &amp; Exaustão)" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" potableWaterGalvanicIsolation="true" minThermalCaptureEfficiencyBp="8500" maxShowerAntiScaldTempMk="321150" minLegionellaPasteurizationTempMk="333150" stage1SolarSsrPasteurizationPaired="true" nocturnalQuietVetoPriorityFloor="980" hardwareRootRelayQualityHex="0x02" maxActuatorPulseMs="60000" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_ScaledHydronicBuild" name="Receber ArtifactFabricationIntent ScaledHydronicHeatCaptureManifoldBlueprintV50" />

    <bpmn:parallelGateway id="Gateway_ForkHydronicBranches" name="Dividir 3 Ramos Multimodais Paralelos" />
    <bpmn:sequenceFlow id="Flow_HC01" sourceRef="Start_ScaledHydronicBuild" targetRef="Gateway_ForkHydronicBranches" />

    <bpmn:serviceTask id="Task_Hydronic_MachineCopperColdPlatesAnd316LHeaders" name="Ramo 1 (cell-lathe-mill-02): Usinar Blocos Frios de Cobre C110 &amp; Coletores Modulares de 6 Portas Acoplados ao Trocador 316L Parede Dupla do Cenário Teta (11800000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HC02_Metal" sourceRef="Gateway_ForkHydronicBranches" targetRef="Task_Hydronic_MachineCopperColdPlatesAnd316LHeaders" />

    <bpmn:serviceTask id="Task_Hydronic_AssembleRiscVPlcAndAntiScaldValves" name="Ramo 2 (cell-retrofit-bench-01): Montar CLP RISC-V 4 Zonas (8x PT100, Vazao mL-por-ms, Intertravamento 0x02, Pulsos &lt;60s Fail-Closed, TMV Mecanica Passiva &lt;=321150 mK, Pareamento arch.hot_water_tank_ssr &gt;=333150 mK, Prioridade-999 &gt; Prioridade-980 &gt; Compute-Follows-Heat)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HC02_Mechatronics" sourceRef="Gateway_ForkHydronicBranches" targetRef="Task_Hydronic_AssembleRiscVPlcAndAntiScaldValves" />

    <bpmn:serviceTask id="Task_Hydronic_MillPreCutSkidAndFitNuWoolJacket" name="Ramo 3 (cell-cnc-gantry-01): Atalho de Serra Bruta Usando Travessas Pré-Cortadas de Eucalipto &amp; Instalar Jaqueta Térmica de Lã Cardada 60mm do Cenário Ni (6300000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HC02_SkidAndWool" sourceRef="Gateway_ForkHydronicBranches" targetRef="Task_Hydronic_MillPreCutSkidAndFitNuWoolJacket" />

    <bpmn:parallelGateway id="Gateway_JoinHydronicBranches" name="Unir Blocos Frios/BPHE, CLP RISC-V 4 Zonas &amp; Skid Isolado com Lã" />
    <bpmn:sequenceFlow id="Flow_HC03_1" sourceRef="Task_Hydronic_MachineCopperColdPlatesAnd316LHeaders" targetRef="Gateway_JoinHydronicBranches" />
    <bpmn:sequenceFlow id="Flow_HC03_2" sourceRef="Task_Hydronic_AssembleRiscVPlcAndAntiScaldValves" targetRef="Gateway_JoinHydronicBranches" />
    <bpmn:sequenceFlow id="Flow_HC03_3" sourceRef="Task_Hydronic_MillPreCutSkidAndFitNuWoolJacket" targetRef="Gateway_JoinHydronicBranches" />

    <bpmn:serviceTask id="Task_Hydronic_TelemetryHydrostaticWitness" name="Testemunho L1: Leitura Somente-Sensor 600 kPa Parede Dupla (potableWaterGalvanicIsolationVerified == true) &amp; Calibracao PT100/mL-por-ms"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_HC04_Witness" sourceRef="Gateway_JoinHydronicBranches" targetRef="Task_Hydronic_TelemetryHydrostaticWitness" />

    <bpmn:serviceTask id="Task_HydrostaticIsolationTestAndBindScenarioBeta" name="Etiquetar FINISHED_DURABLE_ARTIFACT (20500000 mg, 68000 cm3) &amp; Vincular Circuito Zero/Tau (arch.hot_water_tank_ssr)/Sigma/Gama/Beta sob Airgap 0x02 &amp; Prioridade-999 &gt; Prioridade-980 &gt; Compute-Follows-Heat"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HC04_Bind" sourceRef="Task_Hydronic_TelemetryHydrostaticWitness" targetRef="Task_HydrostaticIsolationTestAndBindScenarioBeta" />

    <bpmn:endEvent id="End_ScaledHydronicSystemReady" name="Sistema Hidrônico Modular Escalável Pronto no Livro-Contábil (Estágio 1 -&gt; Estágio 2 -&gt; Estágio 3)" />
    <bpmn:sequenceFlow id="Flow_HC05" sourceRef="Task_HydrostaticIsolationTestAndBindScenarioBeta" targetRef="End_ScaledHydronicSystemReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

### 2.9 Planta-como-Fluxo: Trator de Galinhas Móvel Modular & Galinheiro Móvel Silvipastoril (`AlphaMobileChickenTractorBlueprintProcess`)

Para fornecer um alojamento móvel de aves compatível desde o dia 1 com restrições de quintal residencial unifamiliar (`Estágio 1`, 3–6 poedeiras sem galos, sem fundação de concreto, deslocamento diário por 1 pessoa) e escalável sem descartar peças para corredores de quintais unificados (`Estágio 2`, 12–24 aves) e pastoreio silvipastoril em agrofloresta na `Zona 3`/`Zona 4` (`Estágio 3`, 30–60 aves rebocadas pelo triciclo elétrico do `Cenário Beta`), **`col-execd`** (`L4`) coordena quatro ramos paralelos multimodais e pulsos fail-closed `< 60 s` sob raiz **`0x02` (`QUALITY_HARDWARE_ROOT`)** para a portinhola solar antiesmagamento, enquanto **`col-telemetryd`** (`L1`) executa a inspeção testemunhal de corrente antiesmagamento, abertura de malha $\le 12.700\,\mu\mathrm{m}$, estanqueidade do bebedouro de `20,0 L` e teto acústico $\le 520\,\mathrm{cB}$ (`52,0 dBA`):

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_AlphaMobileChickenTractor_v33"
                  targetNamespace="https://w3id.org/collective/v1/alpha/bpmn">

  <bpmn:process id="AlphaMobileChickenTractorBlueprintProcess" name="Planta 5: Trator de Galinhas Móvel Modular &amp; Galinheiro Móvel Silvipastoril" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" maxPredatorMeshApertureUm="12700" minGravityWatererCapacityMl="20000" maxDawnFlockAcousticCeilingCb="520" nonStructuralMovableImplementVerified="true" bsflSelfHarvestTroughIntegrated="true" towBarCouplerForScenarioBetaTrikeIncluded="true" popDoorAntiPinchManualOverrideVerified="true" hardwareRootRelayQualityHex="0x02" maxActuatorPulseMs="60000" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_MobileChickenTractorBuild" name="Receber ArtifactFabricationIntent MobileChickenTractorAndEggMobileBlueprintV50" />

    <bpmn:parallelGateway id="Gateway_ForkCoopBranches" name="Dividir 4 Ramos Multimodais Paralelos" />
    <bpmn:sequenceFlow id="Flow_CT01" sourceRef="Start_MobileChickenTractorBuild" targetRef="Gateway_ForkCoopBranches" />

    <bpmn:serviceTask id="Task_Coop_MillPreCutKigumiRoostAndNests" name="Ramo 1 (cell-cnc-gantry-01): Atalho de Serra Bruta em Eucalipto Pré-Cortado do Cenário Eta para Pórtico Kigumi, Poleiros &amp; Ninhos de Rolagem Externa (21000000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT02_Wood" sourceRef="Gateway_ForkCoopBranches" targetRef="Task_Coop_MillPreCutKigumiRoostAndNests" />

    <bpmn:serviceTask id="Task_Coop_FabricateLeverWheelsTowBarAndMesh" name="Ramo 2 (cell-lathe-mill-02): Fabricar Alavancas de Roda, Engate Modular Cenário Beta &amp; Tela Soldada Galvanizada &lt;=12700 um com Saia Antiescavação do Cenário Teta (14500000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT02_Metal" sourceRef="Gateway_ForkCoopBranches" targetRef="Task_Coop_FabricateLeverWheelsTowBarAndMesh" />

    <bpmn:serviceTask id="Task_Coop_BuildWatererBsflAndSolarPopDoor" name="Ramo 3 (cell-retrofit-bench-01): Imprimir Bebedouro de Chuva 20000 mL com Bicos Nipple &amp; Cocho BSFL do Cenário Mi + Montar Portinhola Solar RISC-V Antiesmagamento (0x02, Pulsos &lt;60s, Trava Manual Gravidade) (6100000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT02_Mechatronics" sourceRef="Gateway_ForkCoopBranches" targetRef="Task_Coop_BuildWatererBsflAndSolarPopDoor" />

    <bpmn:serviceTask id="Task_Coop_SewWaxedHempShadeCanopy" name="Ramo 4 (cell-textile-walkfoot-01): Costurar Cobertura Impermeável Ventilada de Lona de Cânhamo Encerado do Cenário Ni (2400000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT02_Textile" sourceRef="Gateway_ForkCoopBranches" targetRef="Task_Coop_SewWaxedHempShadeCanopy" />

    <bpmn:parallelGateway id="Gateway_JoinCoopBranches" name="Unir Núcleo Kigumi, Rodas/Engate/Tela 12,7mm, Bebedouro/BSFL/Portinhola &amp; Cobertura" />
    <bpmn:sequenceFlow id="Flow_CT03_1" sourceRef="Task_Coop_MillPreCutKigumiRoostAndNests" targetRef="Gateway_JoinCoopBranches" />
    <bpmn:sequenceFlow id="Flow_CT03_2" sourceRef="Task_Coop_FabricateLeverWheelsTowBarAndMesh" targetRef="Gateway_JoinCoopBranches" />
    <bpmn:sequenceFlow id="Flow_CT03_3" sourceRef="Task_Coop_BuildWatererBsflAndSolarPopDoor" targetRef="Gateway_JoinCoopBranches" />
    <bpmn:sequenceFlow id="Flow_CT03_4" sourceRef="Task_Coop_SewWaxedHempShadeCanopy" targetRef="Gateway_JoinCoopBranches" />

    <bpmn:serviceTask id="Task_Coop_TelemetrySafetyAndMeshWitness" name="Testemunho L1: Verificar Limite de Corrente Antiesmagamento, Trava Manual por Gravidade, Malha &lt;=12700 um, Estanqueidade 20000 mL &amp; Teto Acústico &lt;=520 cB"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_CT04_Witness" sourceRef="Gateway_JoinCoopBranches" targetRef="Task_Coop_TelemetrySafetyAndMeshWitness" />

    <bpmn:serviceTask id="Task_Coop_FlatPackAndBindGammaHomestead" name="Embalar FINISHED_DURABLE_ARTIFACT (44000000 mg, 148000 cm3, CARGO_BIKE_LONG_FLATPACK_60KG) &amp; Vincular a O Sítio Vivo / Homestead do Cenário Gama"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_CT04_Bind" sourceRef="Task_Coop_TelemetrySafetyAndMeshWitness" targetRef="Task_Coop_FlatPackAndBindGammaHomestead" />

    <bpmn:endEvent id="End_MobileChickenTractorReady" name="Trator de Galinhas Móvel &amp; Galinheiro Silvipastoril Pronto no Livro-Contábil (Estágio 1 -&gt; Estágio 2 -&gt; Estágio 3)" />
    <bpmn:sequenceFlow id="Flow_CT05" sourceRef="Task_Coop_FlatPackAndBindGammaHomestead" targetRef="End_MobileChickenTractorReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

### 2.10 Planta-como-Fluxo: Kit Modular de Ferramentas de Padaria Artesanal, Pizza & Pastifício (`AlphaBakeryAndPastaToolsetBlueprintProcess`)

Para equipar a Padaria de Duplo Laço & Pastifício do `Cenário Gama` com um conjunto completo de ferramentas grau alimentício (`inox 304/316L`, bronze-silício sem chumbo, zero PTFE, zero cola, padrão `GN 1/1`) escalável sem descarte do `Estágio 1` doméstico (`18,50 kg`, `52.000 cm^3`) aos `Estágios 2/3` comunitários, **`col-execd`** (`L4`) orquestra quatro ramos paralelos multimodais enquanto **`col-telemetryd`** (`L1`) testemunha a concentricidade dos rolos (`>= 600 um`), passivação grau alimentício, corte magnético de tampa de moega em `<= 10 ms`, precisão `±0,5 K` da câmara PID e temperatura de moagem a frio (`<= 313.150 mK` / `40,0 °C`):

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_AlphaBakeryAndPastaToolset_v33"
                  targetNamespace="https://w3id.org/collective/v1/alpha/bpmn">

  <bpmn:process id="AlphaBakeryAndPastaToolsetBlueprintProcess" name="Planta 6: Kit Modular de Ferramentas de Padaria Artesanal, Pizza &amp; Pastifício (Estágio 1 -&gt; Estágio 2 -&gt; Estágio 3)" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" minBakeryToolsetModulesCount="6" minBakingSteelThicknessUm="6000" minPastaRollerGapUm="600" maxProofingTempAccuracyMk="500" maxFreshMilledFlourTempMk="313150" brassExtrusionDiesIncluded="true" gn11StandardCompatible="true" foodContactSurfaceStandardVerified="true" maxHopperLidInterlockCutoffMs="10" hardwareRootRelayQualityHex="0x02" maxActuatorPulseMs="60000" />
    </bpmn:extensionElements>

    <bpmn:startEvent id="Start_BakeryToolsetBuild" name="Receber ArtifactFabricationIntent ModularArtisanBakeryAndPastaToolsetBlueprintV50" />

    <bpmn:parallelGateway id="Gateway_ForkBakeryBranches" name="Dividir 4 Ramos Multimodais de Padaria e Pastifício" />
    <bpmn:sequenceFlow id="Flow_BK01" sourceRef="Start_BakeryToolsetBuild" targetRef="Gateway_ForkBakeryBranches" />

    <bpmn:serviceTask id="Task_Bakery_MachineBakingSteelRollersAndBronzeDies" name="Ramo 1 (cell-lathe-mill-02): Usinar Chapa de Lastro GN 1/1 6000 um, Bandeja de Vapor em Ferro Fundido, Rolos de Massa Inox 304 (&gt;=600 um) &amp; Trefilas em Bronze Sem Chumbo (12400000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK02_Metal" sourceRef="Gateway_ForkBakeryBranches" targetRef="Task_Bakery_MachineBakingSteelRollersAndBronzeDies" />

    <bpmn:serviceTask id="Task_Bakery_MillKigumiPeelAndGn11DryingRacks" name="Ramo 2 (cell-cnc-gantry-01): Atalho de Serra Bruta em Madeira Pré-Cortada do Cenário Eta para Pá de Pizza Chanfrada, Estantes Empilháveis GN 1/1 &amp; Tábuas de Nhoque de Retalhos (4200000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK02_Wood" sourceRef="Gateway_ForkBakeryBranches" targetRef="Task_Bakery_MillKigumiPeelAndGn11DryingRacks" />

    <bpmn:serviceTask id="Task_Bakery_BuildDriveCouplerInterlockAndPid" name="Ramo 3 (cell-retrofit-bench-01): Imprimir Moegas em PETG Alimentício (Manga Dedicada Sem Glúten) &amp; Montar Acoplador 24V CC 0x02 Fail-Closed (&lt;60s), Trava de Moega &lt;=10 ms &amp; PID +/-500 mK (1100000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK02_Mechatronics" sourceRef="Gateway_ForkBakeryBranches" targetRef="Task_Bakery_BuildDriveCouplerInterlockAndPid" />

    <bpmn:serviceTask id="Task_Bakery_SewLinenCouchesAndHempMesh" name="Ramo 4 (cell-textile-walkfoot-01): Confeccionar Panos Couche de Linho Cru &amp; Telas de Secagem em Cânhamo do Cenário Ni (800000 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK02_Textile" sourceRef="Gateway_ForkBakeryBranches" targetRef="Task_Bakery_SewLinenCouchesAndHempMesh" />

    <bpmn:parallelGateway id="Gateway_JoinBakeryBranches" name="Unir Chapa/Rolos/Trefilas, Pá/Estantes Kigumi, PID/Trava &amp; Panos Couche" />
    <bpmn:sequenceFlow id="Flow_BK03_1" sourceRef="Task_Bakery_MachineBakingSteelRollersAndBronzeDies" targetRef="Gateway_JoinBakeryBranches" />
    <bpmn:sequenceFlow id="Flow_BK03_2" sourceRef="Task_Bakery_MillKigumiPeelAndGn11DryingRacks" targetRef="Gateway_JoinBakeryBranches" />
    <bpmn:sequenceFlow id="Flow_BK03_3" sourceRef="Task_Bakery_BuildDriveCouplerInterlockAndPid" targetRef="Gateway_JoinBakeryBranches" />
    <bpmn:sequenceFlow id="Flow_BK03_4" sourceRef="Task_Bakery_SewLinenCouchesAndHempMesh" targetRef="Gateway_JoinBakeryBranches" />

    <bpmn:serviceTask id="Task_Bakery_TelemetryFoodSafeAndInterlockWitness" name="Testemunho L1: Verificar Passivação Inox 304/Bronze Sem Chumbo, Corte de Tampa &lt;=10 ms, Concentricidade dos Rolos &amp; Calibração PID +/-500 mK"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_BK04_Witness" sourceRef="Gateway_JoinBakeryBranches" targetRef="Task_Bakery_TelemetryFoodSafeAndInterlockWitness" />

    <bpmn:serviceTask id="Task_Bakery_PackEuroToteAndBindGammaBakery" name="Etiquetar FINISHED_DURABLE_ARTIFACT (18500000 mg, 52000 cm3, CARGO_BIKE_EURO_TOTE_45KG) &amp; Despachar pelo Cenário Beta à Padaria de Duplo Laço do Cenário Gama"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_BK04_Bind" sourceRef="Task_Bakery_TelemetryFoodSafeAndInterlockWitness" targetRef="Task_Bakery_PackEuroToteAndBindGammaBakery" />

    <bpmn:endEvent id="End_BakeryToolsetReady" name="Kit Modular de Padaria Artesanal, Pizza &amp; Pastifício Pronto no Livro-Contábil (Estágio 1 -&gt; Estágio 2 -&gt; Estágio 3)" />
    <bpmn:sequenceFlow id="Flow_BK05" sourceRef="Task_Bakery_PackEuroToteAndBindGammaBakery" targetRef="End_BakeryToolsetReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 2.11 Modalidade 6 Vidro &amp; Cerâmica (`Qui`/`Gama`/`Zeta`/`Xi`), Fibras Vivas do `Cenário Gama` &amp; O Círculo Autopoiético de Fabricação `Zero` $\leftrightarrow$ `Alfa` (`AlphaZeroGlassCeramicBioFiberProcess`)

Fluxo executável BPMN 2.0 que conecta a gênese digital CAD/`SHACL`/`Oasis` do `Cenário Zero` às seis modalidades físicas do `Cenário Alfa`—incluindo a **Modalidade 6 (`GLASS_AND_CERAMIC_CRAFT`)** alimentada pelos fornos primários de borossilicato 3.3 / argilas do `Cenário Teta` e pelos cacos limpos do `Cenário Mi`, a **Modalidade 5 de fibras animais e vegetais bidirecionais do `Cenário Gama`** (lã, lanolina, cera de abelha, cânhamo, linho, urtiga, fibra de bananeira) e a **borda de retorno de substrato físico** (placas `PCB` abertas, *cold-plates* CNC de cobre, lentes ópticas de vidro, carcaças do `LocalFirstR0PersonalPocketDriveV50` e gabinetes do `CollectiveSeedKitMontageV50`) que mantém o círculo `Zero` $\leftrightarrow$ `Alfa` como uma **espiral ascendente aberta** (`openSpiralBeyondDigitalClosureVerified == true`):

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_AlphaZeroGlassCeramicBioFiberV50_PTBR"
                  targetNamespace="https://w3id.org/collective/v1/alpha">

  <bpmn:process id="AlphaZeroGlassCeramicBioFiberProcess"
                name="Modalidade 6 Vidro &amp; Cerâmica, Fibras Vivas do Cenário Gama &amp; Círculo Autopoiético Zero-Alfa"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_ZeroDigitalGenesis" name="Gênese Digital no Cenário Zero: CAD Paramétrico, Ontologia SHACL Zero-Float, Ensaio Oasis 10k Passos &amp; Trajetórias CAM (zeroToAlphaDigitalGenesisVerified == true)" />

    <bpmn:serviceTask id="Task_ValidateStockCribAndFeedstocks" name="Preparar Insumos: Borossilicato 3.3 &amp; Grés do Cenário Teta, Cacos Limpos do Mi, Fibras Animais &amp; Vegetais de Gama/Eta/Ni (storageVolumeCm3 == 94000, transportMassMg == 31200000)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_GC01" sourceRef="Start_ZeroDigitalGenesis" targetRef="Task_ValidateStockCribAndFeedstocks" />

    <bpmn:parallelGateway id="Gateway_ForkMaterialModalities" name="Ramificar Modalidade 6 Vidro/Cerâmica, Modalidade 5 Fibras Vivas de Gama &amp; Retorno de Substrato ao Zero" />
    <bpmn:sequenceFlow id="Flow_GC02" sourceRef="Task_ValidateStockCribAndFeedstocks" targetRef="Gateway_ForkMaterialModalities" />

    <bpmn:serviceTask id="Task_Modality6_ChiClinicalGlassAndCeramic" name="Modalidade 6A (Cenário Qui): Soprar &amp; Recozer Serpentinas de Borossilicato 3.3, Frascos HPLC &amp; Velas Filtrantes Cerâmicas Microporosas (borosilicateThermalShockDeltaMk &gt;= 150000)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GC02_Chi" sourceRef="Gateway_ForkMaterialModalities" targetRef="Task_Modality6_ChiClinicalGlassAndCeramic" />

    <bpmn:serviceTask id="Task_Modality6_GammaAndZetaGlassCeramic" name="Modalidade 6B (Cenário Gama &amp; Zeta/Xi): Conformar Potes de Fermentação em Grés com Selo d'Água, Sinos de Pão, Frascos Retornáveis, Azulejos de Casa de Banho &amp; Vidro Duplo"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GC02_GammaZeta" sourceRef="Gateway_ForkMaterialModalities" targetRef="Task_Modality6_GammaAndZetaGlassCeramic" />

    <bpmn:serviceTask id="Task_Modality5_GammaAnimalVegetableFibers" name="Modalidade 5 (Bidirecional Gama &lt;-&gt; Alfa &lt;-&gt; Ni): Beneficiar Lã de Pasto, Lanolina, Cera de Abelha, Cânhamo, Linho &amp; Fibra de Bananeira em Mantas Térmicas, Lonas &amp; Biocompósitos"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GC02_Fiber" sourceRef="Gateway_ForkMaterialModalities" targetRef="Task_Modality5_GammaAnimalVegetableFibers" />

    <bpmn:serviceTask id="Task_ReturnHardwareToZeroUniverse" name="Retorno de Substrato (Alfa -&gt; Zero): Fabricar PCBs RISC-V Abertos, Cold-Plates de Cobre, Lentes Ópticas de Vidro, Carcaças Pocket Drive &amp; Kit Semente (alphaToZeroSubstrateReturnVerified == true)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_GC02_Zero" sourceRef="Gateway_ForkMaterialModalities" targetRef="Task_ReturnHardwareToZeroUniverse" />

    <bpmn:parallelGateway id="Gateway_JoinMaterialModalities" name="Convergir Modalidade 6 Vidro/Cerâmica, Fibras Vivas de Gama &amp; Retorno de Hardware ao Zero" />
    <bpmn:sequenceFlow id="Flow_GC03_1" sourceRef="Task_Modality6_ChiClinicalGlassAndCeramic" targetRef="Gateway_JoinMaterialModalities" />
    <bpmn:sequenceFlow id="Flow_GC03_2" sourceRef="Task_Modality6_GammaAndZetaGlassCeramic" targetRef="Gateway_JoinMaterialModalities" />
    <bpmn:sequenceFlow id="Flow_GC03_3" sourceRef="Task_Modality5_GammaAnimalVegetableFibers" targetRef="Gateway_JoinMaterialModalities" />
    <bpmn:sequenceFlow id="Flow_GC03_4" sourceRef="Task_ReturnHardwareToZeroUniverse" targetRef="Gateway_JoinMaterialModalities" />

    <bpmn:serviceTask id="Task_TelemetryLeachateThermalShockAndSpiralWitness" name="Testemunho L1: Verificar leadCadmiumLeachateUg == 0, borosilicateThermalShockDeltaMk == 165000 (&gt;= 150000), Origem das Fibras de Gama &amp; Registro no Livro-Contábil"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_GC04" sourceRef="Gateway_JoinMaterialModalities" targetRef="Task_TelemetryLeachateThermalShockAndSpiralWitness" />

    <bpmn:endEvent id="End_AutopoieticSpiralComplete" name="AlphaZeroAutopoieticFabricationCircleMontageV50 Registrada no Livro-Contábil (Espiral Ascendente Aberta para Gama/Eta, Capa/Fi, Lambda &amp; Iota/Pi)" />
    <bpmn:sequenceFlow id="Flow_GC05" sourceRef="Task_TelemetryLeachateThermalShockAndSpiralWitness" targetRef="End_AutopoieticSpiralComplete" />
  </bpmn:process>
</bpmn:definitions>
```


---

## 3. Ciclo Executável Completo de Fabricação, Berço de Retalhos e Segurança `v3.5` (`AlphaFabOffcutCribAndSafetyLoopProcess`)

O fluxo `v3.5` unifica travas anti-armamento e veto ético de 72 horas, encaixe prioritário em retalhos (`>= 8.500 bp`), vigilância preditiva de rolamentos (`<= 1.800.000 ug_rms`), contenção HEPA PM2.5 (`<= 50 ug/m^3`) e empréstimos NFC a `0 BCC` em um único processo BPMN 2.0 determinístico sem ponto flutuante executado estritamente em `/l6/alpha/workshop-crib-console`.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/alpha">
  <bpmn:process id="AlphaFabOffcutCribAndSafetyLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_ShopCribTrigger" name="Pedido de Corte Parametrico, Ticket Kintsugi ou Emprestimo NFC" />

    <bpmn:serviceTask id="Task_ValidateAlphaShaclAndEthicalVeto" name="Validar alpha:ConvivialFabAndToolLibraryShape (weaponsAndPlannedObsolescenceBanned==true, ethicalVetoWindowMinS&gt;=259200)" />
    <bpmn:exclusiveGateway id="Gate_EthicalAndAntiFeeValid" name="Biblioteca 0 BCC, Reserva R0 (&gt;=1500 bp) e Veto Etico Livres?" />
    <bpmn:endEvent id="End_HaltEthicalOrFeeViolation" name="Parada: SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE" />

    <bpmn:serviceTask id="Task_CheckOffcutCribAndYield" name="Priorizar Berco de Retalhos e Calcular Rendimento Inteiro (&gt;= 8500 bp)" />
    <bpmn:serviceTask id="Task_MonitorBearingDustAndAcoustics" name="Monitorar Eixo (&lt;= 1800000 ug_rms), PM2.5 (&lt;= 50 ug/m^3), Potencia (&lt;= 4500000 mW) e Soneca Delta" />
    <bpmn:exclusiveGateway id="Gate_ShopEnvelopeSafe" name="RMS Rolamento, HEPA PM2.5 e Acustica Nominais?" />
    <bpmn:serviceTask id="Task_SafeRetractAndBoostHepa" name="Executar Retracao Z Segura, Acelerar Ciclone HEPA e Travar Eixo Pesado (FAB-01/FAB-02)" />

    <bpmn:serviceTask id="Task_PublishWorkshopCribAudit" name="Indexar Sobras e Publicar Intencoes no Livro-Contabil e em /l6/alpha/workshop-crib-console (toolLibraryRentalFeeBcc == 0)" />
    <bpmn:endEvent id="End_AlphaLoopComplete" name="Ciclo de Fabricacao Convivial, Retalhos e Biblioteca Verificado" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_ShopCribTrigger" targetRef="Task_ValidateAlphaShaclAndEthicalVeto" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateAlphaShaclAndEthicalVeto" targetRef="Gate_EthicalAndAntiFeeValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_EthicalAndAntiFeeValid" targetRef="End_HaltEthicalOrFeeViolation" name="Violacao Etica ou Taxa" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_EthicalAndAntiFeeValid" targetRef="Task_CheckOffcutCribAndYield" name="Travas Constitucionais Aprovadas" />
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_CheckOffcutCribAndYield" targetRef="Task_MonitorBearingDustAndAcoustics" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_MonitorBearingDustAndAcoustics" targetRef="Gate_ShopEnvelopeSafe" />
    <bpmn:sequenceFlow id="Flow_6_Fault" sourceRef="Gate_ShopEnvelopeSafe" targetRef="Task_SafeRetractAndBoostHepa" name="Excursao Rolamento / Poeira / Soneca" />
    <bpmn:sequenceFlow id="Flow_6_Ok" sourceRef="Gate_ShopEnvelopeSafe" targetRef="Task_PublishWorkshopCribAudit" name="Envelopes Nominais" />
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_SafeRetractAndBoostHepa" targetRef="Task_PublishWorkshopCribAudit" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_PublishWorkshopCribAudit" targetRef="End_AlphaLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.2 Fluxo Executável `v3.6` da ***Bancada de Circuitos*** (`AlphaCircuitbenchBoardFabAndResurrectionProcess`)

Executa o ciclo completo resgate `Mu` $\to$ verificação `Iota` $\to$ fresagem CNC de isolamento a seco $\to$ montagem sem chumbo `Teta` $\to$ verniz conformal `IP65` $\to$ triagem de implantes `Rô` em `/l6/alpha/circuitbench` com estrita conformidade `col:zeroFloatVerified="true"`:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/alpha">
  <bpmn:process id="AlphaCircuitbenchBoardFabAndResurrectionProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_CircuitbenchJob" name="Pedido de Placa (Zero/Beta/Zeta/Ro/Qui) ou Resgate de Placa Legada" />

    <bpmn:serviceTask id="Task_LintGerberRepairability" name="Validar Gerber/KiCad: trilha &gt;= 200 um, portadora com soquete (&gt;= 20 anos), zero resina/DRM, fronteira sub-28nm" />
    <bpmn:exclusiveGateway id="Gate_LayoutRepairable" name="Layout Aprovado em alpha:CircuitbenchElectronicBoardFabShape?" />
    <bpmn:endEvent id="End_RejectUnrepairableBoard" name="Travar: ERR_CIRCUITBENCH_UNREPAIRABLE_LAYOUT ou ERR_CIRCUITBENCH_POTTED_OR_DRM_BANNED" />

    <bpmn:serviceTask id="Task_MuDesolderAndIotaTest" name="Dessoldagem Nao Destrutiva Mu (Capela Pre-RoHS Isolada) e Verificacao LCR/Curvas Iota (&gt;= 7000 bp)" />
    <bpmn:serviceTask id="Task_DryCncMillAndZeroEffluentCheck" name="Fresar Placa Cobreada via Fresa CNC de Isolamento a Seco (heavyMetalEffluentUg == 0)" />
    <bpmn:serviceTask id="Task_AssembleThetaLeadFreeAndCheckFumes" name="Montar com Solda Reciclada Teta SAC305/SnCu (&lt;= 1000 ppm Pb) sob Capela HEPA/Carvao (PM2.5 &lt;= 15 ug/m^3)" />
    <bpmn:serviceTask id="Task_RhoImplantScreenAndIp65Coat" name="Executar Triagem Ro RF/Potencia/Optica contra Implantes e Aplicar Verniz Conformal IP65 (BIOME-07/08/12)" />
    <bpmn:exclusiveGateway id="Gate_RhoAndSafetyClear" name="Zero Implantes Clandestinos, Fumo PM2.5 &lt;= 15 e Efluente == 0?" />
    <bpmn:endEvent id="End_QuarantineSuspectHardware" name="Quarentenar Placa/Silicio: ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING ou Bloqueio de Seguranca" />

    <bpmn:serviceTask id="Task_SignCircuitbenchLedger" name="Assinar CircuitbenchBoardFabAndSalvageIntent no Livro-Contabil (/l6/alpha/circuitbench) e Liberar ao No" />
    <bpmn:endEvent id="End_CircuitbenchComplete" name="Placa Eletronica Soberana Verificada e Liberada (Zero Efluente Acido, Portadora &gt;= 20 anos)" />

    <bpmn:sequenceFlow id="CB_Flow_1" sourceRef="Start_CircuitbenchJob" targetRef="Task_LintGerberRepairability" />
    <bpmn:sequenceFlow id="CB_Flow_2" sourceRef="Task_LintGerberRepairability" targetRef="Gate_LayoutRepairable" />
    <bpmn:sequenceFlow id="CB_Flow_3_Fail" sourceRef="Gate_LayoutRepairable" targetRef="End_RejectUnrepairableBoard" name="Violacao de Layout / DRM" />
    <bpmn:sequenceFlow id="CB_Flow_3_Pass" sourceRef="Gate_LayoutRepairable" targetRef="Task_MuDesolderAndIotaTest" name="Reparavel e em Soquete" />
    <bpmn:sequenceFlow id="CB_Flow_4" sourceRef="Task_MuDesolderAndIotaTest" targetRef="Task_DryCncMillAndZeroEffluentCheck" />
    <bpmn:sequenceFlow id="CB_Flow_5" sourceRef="Task_DryCncMillAndZeroEffluentCheck" targetRef="Task_AssembleThetaLeadFreeAndCheckFumes" />
    <bpmn:sequenceFlow id="CB_Flow_6" sourceRef="Task_AssembleThetaLeadFreeAndCheckFumes" targetRef="Task_RhoImplantScreenAndIp65Coat" />
    <bpmn:sequenceFlow id="CB_Flow_7" sourceRef="Task_RhoImplantScreenAndIp65Coat" targetRef="Gate_RhoAndSafetyClear" />
    <bpmn:sequenceFlow id="CB_Flow_8_Fail" sourceRef="Gate_RhoAndSafetyClear" targetRef="End_QuarantineSuspectHardware" name="Falha de Triagem / Fumo" />
    <bpmn:sequenceFlow id="CB_Flow_8_Pass" sourceRef="Gate_RhoAndSafetyClear" targetRef="Task_SignCircuitbenchLedger" name="Todas as Verificacoes OK" />
    <bpmn:sequenceFlow id="CB_Flow_9" sourceRef="Task_SignCircuitbenchLedger" targetRef="End_CircuitbenchComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.3 Fluxo Executável `v3.6` ***Powerbench*** — Rebobinagem, Transformadores Secos e Manobra (`AlphaPowerbenchWindingAndSwitchgearProcess`)

Executa o ciclo completo recuperação de cobre `Mu` $\to$ recozimento/barramentos `Teta` $\to$ isoladores de porcelana Modalidade 6 $\to$ bobinagem a seco e cura baixo-VOC $\to$ teste mecânico Alavanca-Vermelha `< 5 ms` $\to$ qualificação `Iota` `>= 100 MOhm` sob bloqueio `k >= 2` em `/l6/alpha/powerbench` com estrita conformidade `col:zeroFloatVerified="true"`:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/alpha">
  <bpmn:process id="AlphaPowerbenchWindingAndSwitchgearProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_PowerbenchJob" name="Pedido de Rebobinagem Motor EV Beta, Alternador Micro-Hidrico, Trafo Seco ou Manobra" />

    <bpmn:serviceTask id="Task_CheckDryOilAndLoomSpec" name="Validar alpha:PowerbenchElectromechanicalFabShape (zero oleo toxico, zero bobina resinada, chicote em eletroduto, fronteira &gt;1kV)" />
    <bpmn:exclusiveGateway id="Gate_PowerSpecValid" name="Especificacoes a Seco, Desmontaveis e Disparo Sem Software Aprovadas?" />
    <bpmn:endEvent id="End_RejectPowerViolation" name="Travar: ERR_POWERBENCH_TOXIC_OIL_BANNED ou ERR_POWERBENCH_POTTED_COIL_BANNED" />

    <bpmn:serviceTask id="Task_ReclaimCopperAndPullPorcelain" name="Trefilar Fio de Cobre Reciclado Mu/Teta (&gt;= 7000 bp) e Retirar Isoladores de Porcelana Modalidade 6" />
    <bpmn:serviceTask id="Task_WindCoilsAndLowVocBake" name="Bobinar Estatores/Trafos, Usinar Barramentos Cu/C65500 e Curar Verniz Baixo-VOC (PM2.5 &lt;= 15 ug/m^3)" />
    <bpmn:serviceTask id="Task_VerifyBuddyLockoutAndIotaMegger" name="Confirmar Bloqueio AT em Dupla k &gt;= 2, Testar Alavanca-Vermelha (&lt;= 4 ms, zero software) e Rodar Megometro Iota (&gt;= 100 MOhm)" />
    <bpmn:exclusiveGateway id="Gate_PowerSafetyPass" name="Megometro &gt;= 100 MOhm, Alavanca &lt;= 4 ms e Bloqueio k &gt;= 2 Validados?" />
    <bpmn:endEvent id="End_QuarantineElectricalFault" name="Quarentenar Conjunto: ERR_POWERBENCH_INSULATION_RESISTANCE_LOW ou ERR_POWERBENCH_RED_LEVER_SLOW" />

    <bpmn:serviceTask id="Task_SignPowerbenchLedger" name="Assinar PowerbenchWindingAndSwitchgearIntent no Livro-Contabil (/l6/alpha/powerbench) e Liberar ao Beta/Ipsilon/Xi" />
    <bpmn:endEvent id="End_PowerbenchComplete" name="Equipamento Eletromecanico Certificado para Campo (Seco, Desmontavel, Seguranca Mecanica &lt; 5 ms)" />

    <bpmn:sequenceFlow id="PB_Flow_1" sourceRef="Start_PowerbenchJob" targetRef="Task_CheckDryOilAndLoomSpec" />
    <bpmn:sequenceFlow id="PB_Flow_2" sourceRef="Task_CheckDryOilAndLoomSpec" targetRef="Gate_PowerSpecValid" />
    <bpmn:sequenceFlow id="PB_Flow_3_Fail" sourceRef="Gate_PowerSpecValid" targetRef="End_RejectPowerViolation" name="Violacao Oleo / Resina / Disparo" />
    <bpmn:sequenceFlow id="PB_Flow_3_Pass" sourceRef="Gate_PowerSpecValid" targetRef="Task_ReclaimCopperAndPullPorcelain" name="Especificacoes OK" />
    <bpmn:sequenceFlow id="PB_Flow_4" sourceRef="Task_ReclaimCopperAndPullPorcelain" targetRef="Task_WindCoilsAndLowVocBake" />
    <bpmn:sequenceFlow id="PB_Flow_5" sourceRef="Task_WindCoilsAndLowVocBake" targetRef="Task_VerifyBuddyLockoutAndIotaMegger" />
    <bpmn:sequenceFlow id="PB_Flow_6" sourceRef="Task_VerifyBuddyLockoutAndIotaMegger" targetRef="Gate_PowerSafetyPass" />
    <bpmn:sequenceFlow id="PB_Flow_7_Fail" sourceRef="Gate_PowerSafetyPass" targetRef="End_QuarantineElectricalFault" name="Falha Megometro / Disparo / Bloqueio" />
    <bpmn:sequenceFlow id="PB_Flow_7_Pass" sourceRef="Gate_PowerSafetyPass" targetRef="Task_SignPowerbenchLedger" name="Seguranca Aprovada" />
    <bpmn:sequenceFlow id="PB_Flow_8" sourceRef="Task_SignPowerbenchLedger" targetRef="End_PowerbenchComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Fluxo Executável `v3.6` ***Cellbench*** — Classificação de Células, Packs Aparafusados e Aterro Zero (`AlphaCellbenchGradingAndPackAssemblyProcess`)

Executa o ciclo completo desmontagem segura `Mu` $\to$ classificação 4-fios IR/SoH `Iota` $\to$ bloqueio residencial NMC $\to$ pack aparafusado `Teta` + barreiras cerâmicas Modalidade 6 + BMS aberto `Bancada de Circuitos` + contator `< 5 ms` `Powerbench` $\to$ recuperação de massa negra `Mu` em aterro zero em `/l6/alpha/cellbench` com estrita conformidade `col:zeroFloatVerified="true"`:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/alpha">
  <bpmn:process id="AlphaCellbenchGradingAndPackAssemblyProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_CellbenchBatch" name="Desmontagem de Pack Aposentado (Mu) ou Pedido de Pack Segunda Vida (Beta EV / Ipsilon)" />

    <bpmn:serviceTask id="Task_ControlledDischargeAndChemistryGate" name="Descarregar com Seguranca sob Capela HEPA/Carvao (PM2.5 &lt;= 15 ug/m^3); Bloquear NMC/NCA em R0/R1" />
    <bpmn:exclusiveGateway id="Gate_ChemistryAndGlueClear" name="LiFePO4/Na-ion Aprovado (ou Cofre Externo), Zero Cola/Resina e Fronteira Nivel 2 Sinalizada?" />
    <bpmn:endEvent id="End_RejectUnsafePackDesign" name="Travar: ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED ou ERR_CELLBENCH_GLUED_PACK_BANNED" />

    <bpmn:serviceTask id="Task_Iota4WireIrAndSohGrade" name="Executar Teste Iota 4-Fios IR (&lt;= 500 bp Dispersao) e SoH (&gt;= 8000 bp Beta EV / &gt;= 6500 bp Ipsilon)" />
    <bpmn:exclusiveGateway id="Gate_SohAboveStationaryFloor" name="Celulas Aprovadas em &gt;= 6500 bp SoH e &lt;= 500 bp Dispersao IR?" />
    <bpmn:serviceTask id="Task_RouteSubThresholdToMuBlackMass" name="Enviar Celulas Exauridas a Recuperacao Selada de Massa Negra Mu (batteryLandfillMassUg == 0)" />

    <bpmn:serviceTask id="Task_AssembleBoltedPackAndTriadSafety" name="Montar Barramentos Aparafusados Teta, Barreiras Ceramicas Mod-6, BMS Circuitbench (&lt;= 328150 mK) e Contator Powerbench &lt;5ms" />
    <bpmn:serviceTask id="Task_SignCellbenchLedger" name="Assinar CellbenchGradingAndPackAssemblyIntent no Livro-Contabil (/l6/alpha/cellbench) com Pareamento Nao-Quimico" />
    <bpmn:endEvent id="End_CellbenchComplete" name="Pack de Armazenamento Segunda Vida Comissionado ou Celulas Recuperadas (Aterro Zero)" />

    <bpmn:sequenceFlow id="CE_Flow_1" sourceRef="Start_CellbenchBatch" targetRef="Task_ControlledDischargeAndChemistryGate" />
    <bpmn:sequenceFlow id="CE_Flow_2" sourceRef="Task_ControlledDischargeAndChemistryGate" targetRef="Gate_ChemistryAndGlueClear" />
    <bpmn:sequenceFlow id="CE_Flow_3_Fail" sourceRef="Gate_ChemistryAndGlueClear" targetRef="End_RejectUnsafePackDesign" name="NMC em R0/R1 ou Pack Colado" />
    <bpmn:sequenceFlow id="CE_Flow_3_Pass" sourceRef="Gate_ChemistryAndGlueClear" targetRef="Task_Iota4WireIrAndSohGrade" name="Quimica Segura e Aparafusado" />
    <bpmn:sequenceFlow id="CE_Flow_4" sourceRef="Task_Iota4WireIrAndSohGrade" targetRef="Gate_SohAboveStationaryFloor" />
    <bpmn:sequenceFlow id="CE_Flow_5_Recycle" sourceRef="Gate_SohAboveStationaryFloor" targetRef="Task_RouteSubThresholdToMuBlackMass" name="&lt; 6500 bp SoH (Fim de Vida)" />
    <bpmn:sequenceFlow id="CE_Flow_5_Build" sourceRef="Gate_SohAboveStationaryFloor" targetRef="Task_AssembleBoltedPackAndTriadSafety" name="Aprovado em SoH e IR" />
    <bpmn:sequenceFlow id="CE_Flow_6" sourceRef="Task_AssembleBoltedPackAndTriadSafety" targetRef="Task_SignCellbenchLedger" />
    <bpmn:sequenceFlow id="CE_Flow_7" sourceRef="Task_RouteSubThresholdToMuBlackMass" targetRef="Task_SignCellbenchLedger" />
    <bpmn:sequenceFlow id="CE_Flow_8" sourceRef="Task_SignCellbenchLedger" targetRef="End_CellbenchComplete" />
  </bpmn:process>
</bpmn:definitions>
```
