# Módulo 05: Fluxos de Trabalho BPMN 2.0 Executáveis, Cascata L4 de 3 Níveis e Montagens Entre Cenários — Cenário Iota (`SCN-IOTA-EPISTEMIC`)

* **Cenário:** Cenário Iota — Ciência Aberta Epistêmica, Replicação Metrológica e Comuns de Alexandria (`SCN-IOTA-EPISTEMIC`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A e B, Portão Metrológico $\le 50\,\mathrm{bp}$ e Máquina de Estados de Replicação $N \ge 3$

O diagrama abaixo especifica a execução acoplada do **Domínio A (`IotaEpistemicMetrologyAndReplicationNode`)** e do **Domínio B (`IotaAlexandriaCommonsAndRagBinderyNode`)**, aplicando o pré-registro, o portão de calibração metrológica $\le 50\,\mathrm{bp}$, a replicação multi-nó $N \ge 3$ com paridade de 100% para resultados nulos e a encadernação arquivística em papel de trapo de 300 anos:

```mermaid
stateDiagram-v2
    [*] --> PreRegisterAndBiosafetyCheck
    state "Domínio A: IotaEpistemicMetrologyAndReplicationNode" as DomainA {
        PreRegisterAndBiosafetyCheck: Pré-Registrar Hipótese (preRegisteredHypothesisHash)\nVerificar Protocolo Rígido de Recusa de Biossegurança e Uso Duplo (dualUsePathogenOrWeaponVetoActive == true)
        MetrologyDriftGate: Verificar Deriva de Calibração Instrumental Perante Padrões Primários/Secundários\n(instrumentCalibrationDriftMaxBp <= 50 bp / 0,5%?)
        AutoCalibrationTask: Deriva > 50 bp! Bloquear Entrada de Dados e Gerar Tarefa de Calibração de Referência de 10 Min
        MultiNodeReplicationCohort: Coletar Conjuntos de Dados Assinados por Hardware em N >= 3 Nós Independentes\n(Computar storageVolumeCm3 e transportMassMg)
        CanonizePositiveOrNull: p < 100 bp (Positivo) OU p >= 100 bp (Nulo/Negativo — 100% de Igualdade de Paridade!)\nRetroalimentação Determinística -> Atualizar Três Bibliotecas Soberanas e Publicar Estado da Técnica Defensivo
        PreRegisterAndBiosafetyCheck --> MetrologyDriftGate
        MetrologyDriftGate --> AutoCalibrationTask: Deriva > 50 bp
        AutoCalibrationTask --> MetrologyDriftGate: Reverificado <= 50 bp
        MetrologyDriftGate --> MultiNodeReplicationCohort: Deriva <= 50 bp
        MultiNodeReplicationCohort --> CanonizePositiveOrNull: N >= 3 Nós Independentes Atingidos
    }

    state "Domínio B: IotaAlexandriaCommonsAndRagBinderyNode" as DomainB {
        RagAndLimeIntake: Receber Trapos de Linho/Algodão em Fim de Vida do Cenário Nu e Cal Alcalina do Cenário Theta\n(storageVolumeCm3, transportMassMg; Alvo paperPhMpH em 7.500..8.500 mpH)
        HollanderAndSmythBindery: Desfibrar Trapos -> Prensar Folhas Livres de Ácido de 300 Anos -> Imprimir CIDs de Alexandria\nCosturar em Cadernos Smyth Manuais de Campo e Partituras Musicais Duráveis
        MultiAgeInquiryAndDtnSync: Tutor Socrático Privado em R0 (studentQueryR0PrivateVerified == true)\n+ Sandboxes de Física 3D no Oasis + Sincronização Sneakernet DTN via Cenário Beta
        RagAndLimeIntake --> HollanderAndSmythBindery
        HollanderAndSmythBindery --> MultiAgeInquiryAndDtnSync
    }
```

---

## 2. Cascata de Adaptação BPMN de Camada 4 de Três Níveis (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem restrições de recursos ou anomalias experimentais durante a execução em `IotaEpistemicMetrologyAndReplicationNode` ou `IotaAlexandriaCommonsAndRagBinderyNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de Camada 4 de 3 Níveis**:

| Nível da Cascata | Condição de Disparo no Cenário Iota | Comportamento Determinístico de Adaptação de Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | A pressão barométrica ambiente ou a temperatura do laboratório flutua em $\pm 1{,}500\,\mathrm{mK}$ durante uma pesagem em balança analítica ou ensaio em refratômetro. | Aplica automaticamente compensações termodinâmicas inteiras de temperatura/empuxo (`mK`, `Pa`) da tabela de referência metrológica local, verificando que a deriva residual permanece $\le 50\,\mathrm{bp}$. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Sensor de campo excede `instrumentCalibrationDriftMaxBp > 50` (`65 bp`), ou enlace de fibra escura com um vale irmão está temporariamente offline durante uma sincronização de replicação $N \ge 3$. | Substitui por macro-subprocesso BPMN pré-ratificado: (a) bloqueia a ingestão de dados ao vivo para aquele sensor, despacha um kit de padrão secundário de trabalho (`storageVolumeCm3`, `transportMassMg`) e executa recalibração de 2 pontos; (b) comuta o transporte de pacotes de replicação `IPFS`/`IPLD` para sneakernet de cartuchos NVMe em triciclo de carga DTN do `Cenário Beta`. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de violar o Protocolo de Recusa de Biossegurança (`ERR_DUAL_USE_BIOSAFETY_VETO`), canonizar uma atualização ontológica com $N < 3$ nós (`ERR_INSUFFICIENT_REPLICATION_NODES`) ou registrar consultas socráticas estudantis de $R_0$ (`ERR_STUDENT_R0_PRIVACY_BREACH`). | **Bloqueio rígido imediato.** Intertravamentos de laboratório úmido e portões de commit das Bibliotecas Soberanas permanecem trancados; exige revisão pela Câmara de Ética/Comuns ou conclusão de $N \ge 3$. |

---

## 3. Orquestrações BPMN de Montagens Entre Cenários

### 3.1 Montagem 1: `MultiNodeReplicationToOntologyCalibrationMontageV50` (Domínio A Metrologia $\le 50\,\mathrm{bp}$, Replicação $N \ge 3$ e Calibração das Três Bibliotecas Soberanas)

```mermaid
flowchart TD
    LabwareAndTrial["Vidraria de Borossilicato 3.3 do Cenário Theta + Hipótese Pré-Registrada através do\nCenário Eta / Gamma (Ensaio de Safra em Terra Preta) ou Cenário Chi (Ensaio Fitoquímico)"]
    IotaMetrology["Domínio A do Cenário Iota (IotaEpistemicMetrologyAndReplicationNode)\nVerificar Deriva de Calibração Instrumental <= 50 bp e Protocolo Rígido de Recusa de Biossegurança"]
    ThreeNodeCohort["N >= 3 Nós Biorregionais Independentes Replicam o Ensaio em Paralelo\n+ Simulação Estatística e Oasis no Cluster de Computação Resfriado a Líquido do Cenário Epsilon\n(storageVolumeCm3, transportMassMg)"]
    LibraryAndPriorArt["Paridade 100% Nulo/Positivo -> Retroalimentação Determinística Atualiza as Três Bibliotecas Soberanas\n+ Publica Estado da Técnica Defensivo Carimbado no Tempo (Farol Planetário / INPI) para Destruir Patent Trolls"]

    LabwareAndTrial --> IotaMetrology --> ThreeNodeCohort --> LibraryAndPriorArt
```

### 3.2 Montagem 2: `AlexandriaRagPaperBinderyAndInquiryMontageV50` (Domínio B Trapos de Linho `Nu` $\to$ Livros Arquivísticos de 300 Anos $\to$ Círculos de Investigação Multietários)

```mermaid
flowchart TD
    RagFeedstock["Trapos de Linho/Algodão Natural em Fim de Vida do Cenário Nu (nu_fashion)\n+ Tampão Alcalino de Carbonato de Cálcio do Cenário Theta (theta_foundry) (storageVolumeCm3, transportMassMg)"]
    IotaBindery["Domínio B do Cenário Iota (IotaAlexandriaCommonsAndRagBinderyNode)\nBatedor de Trapos Hollander + Prensa de Papel Livre de Ácido (pH 7.500..8.500 mpH, Longevidade >= 300 Anos)\n+ Impressão a Tinta Vegetal e Encadernação de Capa Dura Costurada em Cadernos Smyth"]
    BetaSneakernet["Cenário Beta (beta_transit)\nDistribui Manuais de Campo de 300 Anos e Cartuchos Sneakernet NVMe IPFS/IPLD Endereçados por Conteúdo"]
    InquiryTriad["Círculos de Investigação Multietários (Assombro no Cenário Delta -> Tutor Socrático e Sandbox 3D Oasis no Cenário Iota\n-> Maestria de Bancada de Guilda no Cenário Kappa -> Mentoria de Anciãos no Cenário Phi)"]

    RagFeedstock --> IotaBindery --> BetaSneakernet --> InquiryTriad
```

### 3.3 Montagem 4: `SocraticTutorToGuildmarkLearningMontageV50` (`IotaSocraticTutorInquiryProcess` — Investigação Socrática Multilíngue, Simuladores Plugáveis & Passagem ao `Guildmark`)

Fluxo executável BPMN 2.0 do ***Socratic Tutor*** (`/l6/iota/socratic-tutor`): mantém o histórico de curiosidade $100\%$ privado em $R_0$ (`0` gravação em flash de smartphone), provoca investigação com citações exatas de parágrafos de Alexandria (`socraticInquiryOverDirectAnswersEnforced == true`, `aiTeachingOrMentorReplacementForbidden == true`), resolve simuladores plugáveis por domínio via software soberano local $\to$ encomenda de ferramenta ausente no `Cenário Zero` $\to$ fallback na Camada 7 preferindo modelos/ferramentas open-source e gratuitos sem excluir ferramentas comerciais quando necessárias (`oasisSingleGodToolMythRejected == true`), e entrega passagem sem vazamento ao ***Guildmark*** do `Cenário Capa`:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_IotaSocraticTutorInquiryV50_PTBR"
                  targetNamespace="https://w3id.org/collective/v1/iota">

  <bpmn:process id="IotaSocraticTutorInquiryProcess"
                name="Socratic Tutor Investigação Digital Multilíngue, Simuladores Plugáveis &amp; Passagem Sem Vazamento ao Guildmark"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_SocraticCuriositySession" name="Abrir Socratic Tutor (/l6/iota/socratic-tutor) em RAM Volátil R0 / Drive de Bolso (studentQueryR0PrivateVerified == true, smartphonePermanentStorageForbidden == true)" />

    <bpmn:serviceTask id="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" name="Ancorar Consulta Multilíngue em Parágrafos Exatos de Alexandria Offline &amp; Provocar Perguntas Socráticas (socraticInquiryOverDirectAnswersEnforced == true, aiTeachingOrMentorReplacementForbidden == true)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_ST01" sourceRef="Start_SocraticCuriositySession" targetRef="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" />

    <bpmn:exclusiveGateway id="Gateway_ResolveDomainSimulationTool" name="Existe Simulador Soberano Local Adequado ao Domínio? (Oasis É Uma Ferramenta Entre Várias, Jamais Ferramenta-Deus)" />
    <bpmn:sequenceFlow id="Flow_ST02" sourceRef="Task_RetrieveAlexandriaCitationsAndFormulateInquiry" targetRef="Gateway_ResolveDomainSimulationTool" />

    <bpmn:serviceTask id="Task_LaunchLocalDomainSimulator" name="Nível 1: Acionar Simulador Local do Domínio (SPICE/KiCad, Backplotter CNC, Laboratório Químico, Acústica ou Oasis Quando Couber)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_ST02_Local" sourceRef="Gateway_ResolveDomainSimulationTool" targetRef="Task_LaunchLocalDomainSimulator" />

    <bpmn:serviceTask id="Task_CommissionZeroAndL7FallbackTool" name="Níveis 2/3: Encomendar Ferramenta Ausente no Cenário Zero &amp; Alcançar Camada 7 Preferindo Open-Source/Gratuitos Primeiro (Comerciais em Sandbox Quando Necessário)"
                      col:daemon="col-gatewayd" />
    <bpmn:sequenceFlow id="Flow_ST02_Bridge" sourceRef="Gateway_ResolveDomainSimulationTool" targetRef="Task_CommissionZeroAndL7FallbackTool" />

    <bpmn:exclusiveGateway id="Gateway_JoinExplorationAndMentorInvite" name="Convergir Exploração Investigativa &amp; Exibir Convite a Mentores Humanos / Círculo de Investigação" />
    <bpmn:sequenceFlow id="Flow_ST03_Local" sourceRef="Task_LaunchLocalDomainSimulator" targetRef="Gateway_JoinExplorationAndMentorInvite" />
    <bpmn:sequenceFlow id="Flow_ST03_Bridge" sourceRef="Task_CommissionZeroAndL7FallbackTool" targetRef="Gateway_JoinExplorationAndMentorInvite" />

    <bpmn:serviceTask id="Task_EmitZeroLeakageGuildmarkHandoff" name="Emitir Passagem Sem Vazamento de Prontidão Conceitual ao Guildmark do Cenário Capa (/l6/kappa/guildmark) &amp; Manter Todo Histórico em R0"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_ST04" sourceRef="Gateway_JoinExplorationAndMentorInvite" targetRef="Task_EmitZeroLeakageGuildmarkHandoff" />

    <bpmn:endEvent id="End_SocraticSessionComplete" name="Sessão Socratic Tutor Concluída (0 Transcrições Persistidas no Nó ou Livro-Contábil, Mentoria Humana &amp; Guildmark Prontos)" />
    <bpmn:sequenceFlow id="Flow_ST05" sourceRef="Task_EmitZeroLeakageGuildmarkHandoff" targetRef="End_SocraticSessionComplete" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Montagem 5: `ThreeTierPaperLifecycleAndPrintArtsMontageV50` (`IotaThreeTierPaperLifecycleAndBlindPulperProcess` — Três Níveis de Papel, Segunda Camada de Consentimento/Revisão & Hidropolpador Cego Não-Vigiado)

Fluxo executável BPMN 2.0 governando o círculo físico completo do papel: fabricação de papel efêmero de sonho Nível 1 (`0–2 anos`), livros/cartas de amor/registros privados mortais Nível 2 (`5–40 anos`) e cânones em papel de trapo de 300 anos Nível 3 (`0 mg` cloro/plástico/tintas com metais pesados), exigindo uma **Segunda Camada ativa de Consentimento & Revisão** antes de qualquer renovação ou promoção arquivística, e devolvendo folhas privadas ou obsoletas anonimamente ao círculo via **Hidropolpador Cego** (`< 60 s`), cinza limpa de lareira/`TLUD` ou composto no Livro-Contábil:

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_IotaThreeTierPaperLifecycleV50_PTBR"
                  targetNamespace="https://w3id.org/collective/v1/iota">

  <bpmn:process id="IotaThreeTierPaperLifecycleAndBlindPulperProcess"
                name="Ciclo do Papel em Três Níveis, Segunda Camada de Consentimento/Revisão &amp; Hidropolpador Cego"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_PaperLifecycleRequest" name="Receber ThreeTierPaperLifecycleAndDisposalIntent (chlorineBleachMassMg == 0, plasticLaminationMassMg == 0, heavyMetalInkMassMg == 0)" />

    <bpmn:exclusiveGateway id="Gateway_SelectPaperTierOrDisposal" name="Rotear por Nível de Duração (Nível 1 Sonho, Nível 2 Livro/Carta Mortal, Nível 3 Trapo 300 Anos) ou Retorno Circular" />
    <bpmn:sequenceFlow id="Flow_PL01" sourceRef="Start_PaperLifecycleRequest" targetRef="Gateway_SelectPaperTierOrDisposal" />

    <bpmn:serviceTask id="Task_MillTier1DreamingPaper" name="Nível 1 (0-2 Anos): Produzir Papel Abundante de Palha/Bagaço/Bananeira/Repolpa para Crianças Delta, Rascunhos Alfa &amp; Esboços Lambda (Até 7 Ciclos)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_T1" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_MillTier1DreamingPaper" />

    <bpmn:serviceTask id="Task_BindTier2MortalBookAndSecondLayerConsentGate" name="Nível 2 (5-40 Anos): Encadernar Livros/Diários/Cartas Mortais &amp; Impor Segunda Camada de Consentimento/Revisão Antes de Renovar ou Promover ao Nível 3 (livingAuthorAndSubjectActiveConsentRequired == true)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_PL02_T2" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BindTier2MortalBookAndSecondLayerConsentGate" />

    <bpmn:serviceTask id="Task_BindTier3Archival300YrCanon" name="Nível 3 (&gt;=300 Anos): Imprimir &amp; Costurar Cânones Consentidos/Revisados em 100% Trapo de Linho/Algodão Ni Tamponado em pH 7500-8500 mpH"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_T3" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BindTier3Archival300YrCanon" />

    <bpmn:serviceTask id="Task_BlindHydropulperOrCleanAshCompostReturn" name="Retorno Circular (De Volta ao Círculo): Executar Hidropolpador Cego &lt;60 s (0 Câmeras, 0 NFC -&gt; Nova Polpa Nível 1), Cinza Limpa Lareira/TLUD ou Composto Mi/Gama"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_PL02_Dispose" sourceRef="Gateway_SelectPaperTierOrDisposal" targetRef="Task_BlindHydropulperOrCleanAshCompostReturn" />

    <bpmn:exclusiveGateway id="Gateway_JoinPaperCircle" name="Convergir Produção em Três Níveis &amp; Testemunho de Retorno Circular" />
    <bpmn:sequenceFlow id="Flow_PL03_1" sourceRef="Task_MillTier1DreamingPaper" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_2" sourceRef="Task_BindTier2MortalBookAndSecondLayerConsentGate" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_3" sourceRef="Task_BindTier3Archival300YrCanon" targetRef="Gateway_JoinPaperCircle" />
    <bpmn:sequenceFlow id="Flow_PL03_4" sourceRef="Task_BlindHydropulperOrCleanAshCompostReturn" targetRef="Gateway_JoinPaperCircle" />

    <bpmn:endEvent id="End_PaperCircleClosed" name="ThreeTierPaperLifecycleAndPrintArtsMontageV50 Registrada no Livro-Contábil (storageVolumeCm3 == 165000, transportMassMg == 58000000, 0 Vigilância no Descarte)" />
    <bpmn:sequenceFlow id="Flow_PL04" sourceRef="Gateway_JoinPaperCircle" targetRef="End_PaperCircleClosed" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Fluxo de Trabalho BPMN do Ciclo de Vida Autopoético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Laboratório Cidadão / Biblioteca HTML5 -> Appliance DIN)\n+ Santuário da Via 4 R0_GUEST de Sala de Leitura, Calibração e Ensaios de Solo/Água desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação de 5 Pilares F_node em [0, 10.000 bp]\n+ Libertação Zero-Stat Estágio I -> II -> III (Canário Oasis de 10.000 Ticks)"]
    D["NodeDecommissionIntent (Descomissionamento Limpo de 6 Portões)\n1. Replicação >=3 Nós de Alexandria | 2. Neutralização de Reagentes\n3. Dotação Zero-Desperdício de Padrões/Livros | 4. 0 Logs R0 Estudantis e BBS+ | 5. L3=0 | 6. KMS <100ms"]
    G --> E --> D
```

---

## 5. BPMN 2.0 Executável de Metrologia, Replicação e Papel em Três Camadas `v3.5` (`IotaMetrologyReplicationAndThreeTierPaperProcess`)

Este fluxo integra o portão de deriva `<= 50 bp`, a recusa de biossegurança e a publicação com paridade nula $N \ge 3$ do Domínio A à fronteira `R0` privada do *Socratic Tutor*, ao Consentimento em Segunda Camada e ao descarte anônimo `< 60 s` no Hidropulper Cego do Domínio B.

### 5.1 Topologia do Processo em Mermaid

```mermaid
flowchart LR
    S(["Inicio: Ensaio de Lab ou Pedido de Papel/Consulta"]) --> G1{"Ramo de Dominio"}
    G1 -->|"Dominio A Lab"| A1["Validar Veto Biosseguranca & Deriva <= 50 bp"]
    A1 --> G2{"Deriva <= 50 bp e Seguro?"}
    G2 -->|"Nao (LAB-01/LAB-03)"| R1["Bloquear Ingestao: Recalibracao 10 min ou Protocolo de Recusa"]
    G2 -->|"Sim"| A2["Agregar N >= 3 Nos Independentes (Paridade Positiva ou Nula)"]
    A2 --> A3["Emitir MetrologyCalibrationAndNullParityAuditIntent (Peso 10000 bp)"]
    G1 -->|"Dominio B Papel/Tutor"| B1["Travar Privacidade R0 Volatil & Consentimento 2a Camada"]
    B1 --> G3{"Promover Camada 3 ou Retornar ao Circulo?"}
    G3 -->|"Promover (Consent. OK)"| B2["Imprimir Papel Trapo 300 Anos (pH 7500..8500 mpH, 0 mg Cl)"]
    G3 -->|"Retornar / Destruir (LAB-05)"| B3["Hidropulper Cego Nao Observado <= 60 s -> Polpa Camada 1"]
    B2 --> B4["Emitir SocraticInquiryAndBlindPulperAuditIntent"]
    B3 --> B4
    A3 --> E(["Fim: Registro Verificado no Livro-Contabil"])
    B4 --> E
```

### 5.2 BPMN 2.0 XML Executável (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="IotaMetrologyAndThreeTierPaperDefinitions"
    targetNamespace="https://w3id.org/collective/v1/iota#">

  <bpmn:process
      id="IotaMetrologyReplicationAndThreeTierPaperProcess"
      name="Processo Iota de Metrologia, Replicacao e Papel em Tres Camadas"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_IotaRequest" name="Pedido de Ensaio de Laboratorio ou Papel/Consulta">
      <bpmn:outgoing>Flow_StartToDomain</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_DomainSplit" name="Dominio A Metrologia vs Dominio B Socratic/Papel">
      <bpmn:incoming>Flow_StartToDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_ToMetrologyCheck</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToPaperPrivacy</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_CheckDriftAndBiosafety" name="Verificar Deriva &lt;= 50 bp e Protocolo de Recusa Biosseguranca">
      <bpmn:incoming>Flow_ToMetrologyCheck</bpmn:incoming>
      <bpmn:outgoing>Flow_MetrologyToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_DriftAndSafetyGate" name="Calibracao e Biosseguranca Aprovadas?">
      <bpmn:incoming>Flow_MetrologyToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_LabBlock</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToReplication</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_RecalibrateOrVeto" name="LAB-01/LAB-03: Bloquear Ingestao, Recalibrar ou Aplicar Veto Biosseguranca">
      <bpmn:incoming>Flow_LabBlock</bpmn:incoming>
      <bpmn:outgoing>Flow_LabHoldEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_PublishNullParityCohort" name="Agregar N &gt;= 3 Nos e Emitir MetrologyCalibrationAndNullParityAuditIntent">
      <bpmn:incoming>Flow_ToReplication</bpmn:incoming>
      <bpmn:outgoing>Flow_LabDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_LockR0AndCheckConsent" name="Travar Privacidade Volatil R0 e Portao de Consentimento 2a Camada">
      <bpmn:incoming>Flow_ToPaperPrivacy</bpmn:incoming>
      <bpmn:outgoing>Flow_PaperToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_PaperRoute" name="Promocao Camada 3 (Consentida) vs Retorno Hidropulper Cego">
      <bpmn:incoming>Flow_PaperToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_ToTier3Print</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToBlindPulper</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_PrintTier3Archival" name="Imprimir Papel de Trapo 300 Anos (pH 7500..8500 mpH, 0 mg Cloro)">
      <bpmn:incoming>Flow_ToTier3Print</bpmn:incoming>
      <bpmn:outgoing>Flow_Tier3ToAudit</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BlindHydropulper" name="LAB-05: Hidropulper Cego Nao Observado (&lt;= 60 s) para Polpa Camada 1">
      <bpmn:incoming>Flow_ToBlindPulper</bpmn:incoming>
      <bpmn:outgoing>Flow_PulperToAudit</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EmitSocraticPulperAudit" name="Emitir SocraticInquiryAndBlindPulperAuditIntent">
      <bpmn:incoming>Flow_Tier3ToAudit</bpmn:incoming>
      <bpmn:incoming>Flow_PulperToAudit</bpmn:incoming>
      <bpmn:outgoing>Flow_PaperDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_IotaVerified" name="Registro Epistemico Verificado no Livro-Contabil">
      <bpmn:incoming>Flow_LabDone</bpmn:incoming>
      <bpmn:incoming>Flow_PaperDone</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:endEvent id="End_IotaBlocked" name="Parada Segura (Recalibracao ou Veto Biosseguranca)">
      <bpmn:incoming>Flow_LabHoldEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToDomain" sourceRef="Start_IotaRequest" targetRef="Gw_DomainSplit"/>
    <bpmn:sequenceFlow id="Flow_ToMetrologyCheck" sourceRef="Gw_DomainSplit" targetRef="Task_CheckDriftAndBiosafety"/>
    <bpmn:sequenceFlow id="Flow_ToPaperPrivacy" sourceRef="Gw_DomainSplit" targetRef="Task_LockR0AndCheckConsent"/>
    <bpmn:sequenceFlow id="Flow_MetrologyToGw" sourceRef="Task_CheckDriftAndBiosafety" targetRef="Gw_DriftAndSafetyGate"/>
    <bpmn:sequenceFlow id="Flow_LabBlock" sourceRef="Gw_DriftAndSafetyGate" targetRef="Task_RecalibrateOrVeto">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">instrumentCalibrationDriftMaxBp &gt; 50 || dualUsePathogenOrWeaponVetoActive == false</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToReplication" sourceRef="Gw_DriftAndSafetyGate" targetRef="Task_PublishNullParityCohort">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">instrumentCalibrationDriftMaxBp &lt;= 50 &amp;&amp; independentReplicationNodeCountN &gt;= 3 &amp;&amp; dualUsePathogenOrWeaponVetoActive == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_LabHoldEnd" sourceRef="Task_RecalibrateOrVeto" targetRef="End_IotaBlocked"/>
    <bpmn:sequenceFlow id="Flow_LabDone" sourceRef="Task_PublishNullParityCohort" targetRef="End_IotaVerified"/>
    <bpmn:sequenceFlow id="Flow_PaperToGw" sourceRef="Task_LockR0AndCheckConsent" targetRef="Gw_PaperRoute"/>
    <bpmn:sequenceFlow id="Flow_ToTier3Print" sourceRef="Gw_PaperRoute" targetRef="Task_PrintTier3Archival">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">secondLayerConsentAndReviewBeforePromotionRequired == true &amp;&amp; chlorineBleachMassMg == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToBlindPulper" sourceRef="Gw_PaperRoute" targetRef="Task_BlindHydropulper">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">zeroInspectionPrivatePaperPulpingVerified == true &amp;&amp; blindPulperCycleMaxSec &lt;= 60</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_Tier3ToAudit" sourceRef="Task_PrintTier3Archival" targetRef="Task_EmitSocraticPulperAudit"/>
    <bpmn:sequenceFlow id="Flow_PulperToAudit" sourceRef="Task_BlindHydropulper" targetRef="Task_EmitSocraticPulperAudit"/>
    <bpmn:sequenceFlow id="Flow_PaperDone" sourceRef="Task_EmitSocraticPulperAudit" targetRef="End_IotaVerified"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 6. Fluxo `v3.6` da ***Episteme*** (`Iota + Kappa`) — Ponte Transfronteiriça (`IotaKappaEpistemeCrossBorderBridgeProcess`)

```mermaid
flowchart TD
    A["Saida das Lentes Existentes\n(Caderno Lab / Bancada de Replicacao / Guildmark — Intactas)"] --> B{"Portao de Nao Apagamento, Uso Dual e Biopirataria\nLentes Intactas | N >= 3 &amp; Deriva <= 50 bp\nParidade Nula | CLPI/SISGEN | Zero Uso Dual"}
    B -- "Violacao" --> C["Rejeitar Promocao Transfronteirica\n(ERR_EPISTEME_BIOPIRACY_FPIC_SISGEN_REQUIRED / DUAL_USE_REFUSAL_TRIGGERED)"]
    B -- "Ciencia Valida" --> D["Carimbar Prior Art Defensivo e Publicar Coorte N>=3 Positiva/Nula\n(Patente Bloqueada | Controle de Exportacao Tier-2 Sinalizado)"]
    B -- "Guildmark Valido" --> E["Verificar Guildmark BBS+ Zero PII (0 B PII R0 | 0 BCC Taxa)\nReconhecimento Interno Imediato e Exportacao para Tekhne/Epsilon\n(Zero Usurpacao de Licenca Estatal L7)"]
    D --> F["Ponte Federada R3-R6 Episteme Concluida"]
    E --> F
```

```xml
<bpmn:process id="IotaKappaEpistemeCrossBorderBridgeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_EpistemeBridge" name="Receber EpistemeCrossBorderReplicationAndPriorArtIntent ou EpistemePortableGuildmarkAndTechneBridgeIntent"/>
  <bpmn:serviceTask id="Task_VerifyNonErasureAndSafety" name="Verificar existingInquiryAndCraftLensesPreserved == true, directInquiryOrTeachingReplacementBanned == true, dualUseWeaponsOrRestrictedTechBanned == true e fpicAndSisgenBiopiracyShieldVerified == true"/>
  <bpmn:exclusiveGateway id="Gw_EpistemePayloadKind" name="Rotear Replicacao Cientifica (N &gt;= 3, Deriva &lt;= 50 bp) vs. Guildmark BBS+ Zero PII?"/>
  <bpmn:serviceTask id="Task_PublishPriorArtAndNullParity" name="Verificar N &gt;= 3, Deriva &lt;= 50 bp, negativeResultsPublishedOpenly == true, Carimbar Prior Art Defensivo e Sinalizar Controle de Exportacao Tier-2"/>
  <bpmn:serviceTask id="Task_VerifyBbsGuildmarkAndBridgeTechne" name="Verificar Divulgacao Seletiva BBS+ (0 B PII R0, 0 BCC Taxa), Bloquear Usurpacao L7 e Exportar Portfolio para Tekhne/Epsilon"/>
  <bpmn:endEvent id="End_EpistemeBridged" name="Ciencia Aberta ou Guildmark Portatil Conectados Sem Apagar Lentes Existentes"/>
  <bpmn:sequenceFlow id="Flow_Epi1" sourceRef="Start_EpistemeBridge" targetRef="Task_VerifyNonErasureAndSafety"/>
  <bpmn:sequenceFlow id="Flow_Epi2" sourceRef="Task_VerifyNonErasureAndSafety" targetRef="Gw_EpistemePayloadKind"/>
  <bpmn:sequenceFlow id="Flow_Epi3_Sci" sourceRef="Gw_EpistemePayloadKind" targetRef="Task_PublishPriorArtAndNullParity"/>
  <bpmn:sequenceFlow id="Flow_Epi4_Cred" sourceRef="Gw_EpistemePayloadKind" targetRef="Task_VerifyBbsGuildmarkAndBridgeTechne"/>
  <bpmn:sequenceFlow id="Flow_Epi5_EndA" sourceRef="Task_PublishPriorArtAndNullParity" targetRef="End_EpistemeBridged"/>
  <bpmn:sequenceFlow id="Flow_Epi6_EndB" sourceRef="Task_VerifyBbsGuildmarkAndBridgeTechne" targetRef="End_EpistemeBridged"/>
</bpmn:process>
```
