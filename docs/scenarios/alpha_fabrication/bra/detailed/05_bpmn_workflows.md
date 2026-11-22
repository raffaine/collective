# Módulo 05: Fluxos BPMN 2.0 Executáveis na Camada 4 & Cascata de Adaptação em 3 Níveis (`SCN-ALPHA-FAB`)

* **Cenário:** Cenário Alfa — Fabricação Convivial, Plantas Paramétricas, Reparo de Ciclo Completo & A Biblioteca de Ferramentas (`SCN-ALPHA-FAB`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/05_bpmn_workflows.md)

---

## 1. Arquitetura Fim-a-Fim do Ciclo de Vida & da Cascata de Adaptação em 3 Níveis

A Camada 4 (`col-orchestratord`) executa quatro fluxos BPMN 2.0 determinísticos e livres de ponto flutuante através do **Nó de Oficina (`AlphaFabShopNode`)** e do **Nó da Biblioteca de Ferramentas & Café de Reparo (`AlphaToolLibraryNode`)** acoplados:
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

  <process id="AlphaDualDomainGenesisProcess" name="Gênese em Duplo Domínio da Oficina &amp; Biblioteca de Ferramentas do Cenário Alfa" isExecutable="true">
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

  <process id="AlphaThreeTierCascadeProcess" name="Cascata de Adaptação de Plantas Paramétricas em 3 Níveis &amp; Ciclo de Deriva de Substrato" isExecutable="true">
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

  <process id="AlphaThreeAxisEvolutionProcess" name="Evolução em 3 Eixos &amp; Libertação de Hardware Estágio II/III do Cenário Alfa" isExecutable="true">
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

  <process id="AlphaSixGateDecommissionProcess" name="Descomissionamento do Nó Alfa em 6 Portões com Zero Lixo Eletrônico e Custódia Segura" isExecutable="true">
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

  <process id="AlphaRecursiveCompositeBlueprintProcess" name="Planta-como-Fluxo: Fabricação Composta Recursiva Multimodal (Polímero 3D + Madeira Pré-Cortada + Metal)" isExecutable="true">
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
