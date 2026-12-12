# Módulo 05: Fluxos BPMN 2.0 Executáveis da Camada 4, Cascata de Adaptação de 3 Níveis & Montagens Trans-Cenários — Cenário Fi (`SCN-PHI-ELDER`)

* **Cenário:** Cenário Fi — Envelhecimento Digno, Sábios Eméritos Sem Decaimento & Santuário de Vigília Paliativa (`SCN-PHI-ELDER`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B e Máquina de Estado de Radar mmWave Zero-Óptico em `< 500 ms` / Vigília Paliativa Não-Mediada

O diagrama de estado abaixo especifica a execução acoplada do **Domínio A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** e do **Domínio B (`PhiUnmediatedHospiceAndMemorialGroveNode`)**, incluindo o escalonador de cuidado rotativo $\le 2.000\,\mathrm{bp}$, o reflexo de queda por radar `60 GHz mmWave` sem câmera em `< 500 ms` e a chave-faca física de latão do Santuário de Vigília Paliativa Não-Mediada:

```mermaid
stateDiagram-v2
    [*] --> EmeritusAndCourtyardLife
    state "Domínio A: PhiIntergenerationalCourtyardAndEmeritusNode" as DomainA {
        EmeritusAndCourtyardLife: Transição T4_Emeritus_Sage (wisdomDecayRateBp == 0, coerciveCommandRankBp == 0)\nSuíte Térrea (Piso 295.150 mK, Silêncio 4.000 cB) + Pátio Compartilhado Delta/Gama/Lambda
        RotationalCareAndBlindedNeeds: Turnos Rotativos de 30 Min entre 5-10 Vizinhos da Roda (singleCaregiverWeeklyLoadMaxBp <= 2000)\n+ Sinal Cego k >= 5 de Conforto & Mobilidade (AnonymousElderCareAndMobilityAppetiteLeaseV50)
        ZeroOpticalMmWaveWatch: Radar de Teto 60 GHz mmWave FMCW em RAM Volátil (opticalCameraAndContinuousMicCount == 0)\nChecagem Local por Voz ("Está tudo bem?") -> Se Sem Resposta, Alerta < 500 ms ao Cenário Qui
        EmeritusAndCourtyardLife --> RotationalCareAndBlindedNeeds
        RotationalCareAndBlindedNeeds --> ZeroOpticalMmWaveWatch
    }

    state "Domínio B: PhiUnmediatedHospiceAndMemorialGroveNode" as DomainB {
        AdvanceDirectiveCoSign: AdvanceDirectiveAndHospiceIntent Assinado em Hardware (CFM 1.995/2012 / POLST)\nProcurador de Parentesco Escolhido (Cenário Ômicron) + Plano Paliativo do Cenário Qui
        UnmediatedHospiceVigil: Chave-Faca Física de Latão Acionada (unmediatedHospiceVigilLatchActive == true)\n0 bps Telemetria Não-Paliativa + Silêncio No-Transit no Pátio (Beta) + Conforto Qui/Lambda
        MemorialGroveTerramation: Partida Serena em Casa -> Mortalha de Linho Cru do Cenário Ni (0 mg Formol)\nTerramação no Bosque Memorial de Ipês Eta (>= 328.150 mK) + Memórias Iota & Wisdom_Anchor Ômega
        AdvanceDirectiveCoSign --> UnmediatedHospiceVigil
        UnmediatedHospiceVigil --> MemorialGroveTerramation
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem restrições de recursos, ausências de cuidadores ou mudanças de saúde no `PhiIntergenerationalCourtyardAndEmeritusNode` ou no `PhiUnmediatedHospiceAndMemorialGroveNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Fi | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Frente fria de inverno reduz a temperatura externa do pátio, ou a velocidade de marcha (`gait_velocity_mms`) de um idoso diminui após cansaço leve. | Escalona automaticamente o circuito hidrônico radiante do piso da suíte para manter `295.150 mK` ($22{,}0^\circ\mathrm{C}$), amplia o tempo de abertura das portas automáticas do pátio (`ms`) e ajusta o limiar postural micro-Doppler do radar local de $60\,\mathrm{GHz}$ na RAM volátil sem intervenção humana. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Um cuidador da roda adoece ou aproxima-se de `1.800 bp` ($18\%$) das horas semanais de cuidado, ou um idoso transita do apoio geral de mobilidade para cuidados paliativos domiciliares intensivos. | Substitui por macro-subprocesso BPMN pré-ratificado: rebalanceia dinamicamente os turnos rotativos de 30 minutos entre cuidadores secundários $R_2$ (ativando a Licença-Cuidado com Congelamento Duplo do `Cenário Sigma` para familiares) e despacha enfermeiros paliativistas do `Cenário Qui` e kits de cama articulada/guincho do `Cenário Alfa` (`storageVolumeCm3`, `transportMassMg`). |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de instalar câmera óptica ou microfone contínuo em suíte de idoso (`ERR_OPTICAL_ELDER_SURVEILLANCE_VETO`), atribuir carga semanal $> 2.000\,\mathrm{bp}$ a um único cuidador ou cunhar tokens financeiros de cuidado (`ERR_CAREGIVER_OVERLOAD_OR_TOKENIZATION_VETO`), vincular sinais cegos de conforto à identidade pública de um idoso (`ERR_ELDER_DIAGNOSIS_ATTRIBUTION_BANNED`), ou utilizar embalsamamento com formol (`ERR_TOXIC_EMBALMING_FORBIDDEN`). | **Bloqueio rígido imediato.** O barramento de hardware rejeita a transação, mantém a telemetria não-paliativa cortada e aciona o Anel dos Comuns da Longevidade e Ética Clínica. |

---

## 3. Diagramas de Sequência das Montagens de Intenções Trans-Cenários

### 3.1 Execução Acoplada das Montagens 1 & 2 (`IntergenerationalCourtyardAndEmeritusCareMontageV50` & `UnmediatedHospiceVigilToMemorialGroveMontageV50`)

```mermaid
sequenceDiagram
    participant XiAlphaNu as Cenários Ksi, Zeta, Alfa & Ni (Suítes, Apoios de Mobilidade & Mortalha de Linho)
    participant DeltaKappa as Cenários Delta, Capa & Eta (Ciranda Infantil, Aprendizes & Bacia Hidrográfica)
    participant PhiA as Cenário Fi Domínio A (PhiIntergenerationalCourtyardAndEmeritusNode)
    participant ChiOmicron as Cenários Qui, Ômicron & Sigma (Cuidado Paliativo, Família Escolhida & Licença-Cuidado)
    participant PhiB as Cenário Fi Domínio B (PhiUnmediatedHospiceAndMemorialGroveNode)
    participant EtaIotaOmega as Cenários Eta, Iota & Ômega (Bosque Memorial, Livro de 300 Anos & Wisdom_Anchor)

    XiAlphaNu->>PhiA: 1. Entrega suíte zero-degrau 295.150 mK + barras de apoio e calçados ortopédicos (storageVolumeCm3, transportMassMg)
    PhiA->>DeltaKappa: 2. T4_Emeritus_Sage (0 decaimento, 0 comando) mentora aprendizes (+3.500 bp) & presta LongHorizonMemoryConsultation de 50 anos
    ChiOmicron->>PhiA: 3. Executa turnos rotativos <= 2.000 bp + atende sinais cegos k >= 5 de conforto/mobilidade (< 500 ms radar 60GHz mmWave)
    ChiOmicron->>PhiB: 4. Co-assina AdvanceDirectiveAndHospiceIntent & aciona chave física de latão UnmediatedHospiceVigil (0 bps telemetria)
    XiAlphaNu->>PhiB: 5. Fornece mortalha de linho cru do Cenário Ni (0 mg formol, storageVolumeCm3, transportMassMg)
    PhiB->>EtaIotaOmega: 6. Redução Orgânica Natural (Terramação >= 328.150 mK) no Bosque Memorial de Ipês Eta + livro de 300 anos Iota & Wisdom_Anchor Ômega
```

---

## 3. *Hearthstone* — Testamento Vital, Memória Oral sob Segunda Camada de Consentimento & Casulo de Luto de 40 Dias (`PhiHearthstoneLivingWillAndBereavementProcess`)

Fluxo executável BPMN 2.0 do ***Hearthstone*** (`LENS-PHI-HEARTHSTONE`, `/l6/phi/hearthstone`, `HearthstoneLivingWillBereavementAndMemorialMontageV50`): gerencia testamentos vitais, procuradores `Ômicron`, sucessão de animais companheiros, histórias orais sob segunda camada de consentimento, direito póstumo de destruição (zeroização do drive $R_0$ + Hidropolpador Cego) e o **Casulo de Luto de 40 Dias** em 1 assinatura (`0` tokens no Livro-Contábil, `0` dívida funerária, `0 mg` formol):

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_PhiHearthstoneLivingWillAndBereavementV50_PTBR"
                  targetNamespace="https://w3id.org/collective/v1/phi">

  <bpmn:process id="PhiHearthstoneLivingWillAndBereavementProcess"
                name="Hearthstone Testamento Vital, Memória Oral com Segunda Camada de Consentimento, Casulo de Luto 40 Dias &amp; Bosque Memorial"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_HearthstoneLivingWillOrPassing" name="Receber HearthstoneLivingWillAndBereavementCocoonIntent (/l6/phi/hearthstone, predatoryFuneralDebtBanned == true)" />

    <bpmn:serviceTask id="Task_VerifyOmicronProxiesAndCompanionSuccession" name="Verificar Procuradores Escolhidos Ômicron, Diretivas CFM/POLST &amp; Guarda Suplente de Animais Companheiros (companionAnimalSuccessionDesignatedVerified == true)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_HS01" sourceRef="Start_HearthstoneLivingWillOrPassing" targetRef="Task_VerifyOmicronProxiesAndCompanionSuccession" />

    <bpmn:parallelGateway id="Gateway_ForkBereavementAndPosthumousBranches" name="Ramificar Casulo de Luto 40 Dias, Direito Póstumo de Destruição, Consentimento Oral &amp; Bosque Memorial" />
    <bpmn:sequenceFlow id="Flow_HS02" sourceRef="Task_VerifyOmicronProxiesAndCompanionSuccession" targetRef="Gateway_ForkBereavementAndPosthumousBranches" />

    <bpmn:serviceTask id="Task_Activate40DayBereavementCocoon" name="Ramo A (Casulo de Luto 40 Dias = 3456000 s, 0 Tokens): Ativar Licença-Luto Sigma com Congelamento Duplo, Marmitas Gama &amp; Apoio Doméstico/Pet"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HS02_A" sourceRef="Gateway_ForkBereavementAndPosthumousBranches" targetRef="Task_Activate40DayBereavementCocoon" />

    <bpmn:serviceTask id="Task_HonorPosthumousDestroyAndSecondLayerConsent" name="Ramo B (Vontades de Dados &amp; Papel): Executar Zeroização do Drive R0 &amp; Hidropolpador Cego &lt;60 s para Papéis Privados; Filtrar Memórias Orais por Segunda Camada de Consentimento (Lambda/Iota)"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_HS02_B" sourceRef="Gateway_ForkBereavementAndPosthumousBranches" targetRef="Task_HonorPosthumousDestroyAndSecondLayerConsent" />

    <bpmn:serviceTask id="Task_UnmediatedVigilAndZeroFormaldehydeTerramation" name="Ramo C (Retorno Digno): Realizar Vigília Acústica Não-Mediada Lambda, Mortalha de Linho Ni &amp; Terramação ou Sepultamento Zero-Formol Mi/Eta Plantando Árvore Nativa Memorial"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_HS02_C" sourceRef="Gateway_ForkBereavementAndPosthumousBranches" targetRef="Task_UnmediatedVigilAndZeroFormaldehydeTerramation" />

    <bpmn:parallelGateway id="Gateway_JoinHearthstoneMontage" name="Convergir Cuidado ao Luto, Consentimento Póstumo &amp; Continuidade do Bosque Memorial" />
    <bpmn:sequenceFlow id="Flow_HS03_A" sourceRef="Task_Activate40DayBereavementCocoon" targetRef="Gateway_JoinHearthstoneMontage" />
    <bpmn:sequenceFlow id="Flow_HS03_B" sourceRef="Task_HonorPosthumousDestroyAndSecondLayerConsent" targetRef="Gateway_JoinHearthstoneMontage" />
    <bpmn:sequenceFlow id="Flow_HS03_C" sourceRef="Task_UnmediatedVigilAndZeroFormaldehydeTerramation" targetRef="Gateway_JoinHearthstoneMontage" />

    <bpmn:endEvent id="End_HearthstoneMemorialComplete" name="HearthstoneLivingWillBereavementAndMemorialMontageV50 Concluída no Livro-Contábil (0 Dívida Funerária, Companheiro Animal Amparado, Árvore Memorial Plantada)" />
    <bpmn:sequenceFlow id="Flow_HS04" sourceRef="Gateway_JoinHearthstoneMontage" targetRef="End_HearthstoneMemorialComplete" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. BPMN 2.0 Executável — Dispersão de Cuidado, mmWave Zero-Câmera & *Hearthstone* `v3.5` (`PhiEmeritusCarePodAndHearthstoneMemorialProcess`)

Este fluxo acopla a dispersão rotativa `<= 2.000 bp` e a detecção de quedas mmWave `60 GHz` (`<= 500 ms`, `0` câmeras) do Domínio A à vigília não-mediada, Hidropulper Cego póstumo, sucessão *Wildkin* e Casulo de Luto de 40 dias (`0` dívida funerária, `0 mg` formol) do Domínio B.

### 5.1 Topologia do Processo em Mermaid

```mermaid
flowchart LR
    S(["Inicio: Circulo de Cuidado, Reflexo mmWave ou Evento Hearthstone"]) --> G1{"Ramo de Dominio"}
    G1 -->|"Dominio A Cuidado/Seguranca"| A1["Validar 0 Cameras, <= 500 ms mmWave & Cuidador Individual <= 2000 bp"]
    A1 --> G2{"Carga Cuidador <= 2000 bp?"}
    G2 -->|"Nao (ELD-02)"| R1["Ativar Licenca Dual-Freeze Sigma & Reequilibrar entre >= 5 Zeladores"]
    G2 -->|"Sim"| A2["Emitir EmeritusSagehoodAndCarePodAuditIntent"]
    R1 --> A2
    G1 -->|"Dominio B Hospicio/Hearthstone"| B1["Acionar Chave de Latao Vigilia & Honrar Testamento Vital (ELD-03/04)"]
    B1 --> B2["Executar Pulper <= 60 s, Sucessao Wildkin & Casulo Luto 40 Dias (ELD-05)"]
    B2 --> B3["Plantar Bosque Memorial Eta Zero-Formol & Emitir HearthstoneHospiceAndBereavementAuditIntent"]
    A2 --> E(["Fim: Registro de Dignidade Senior Verificado no Livro-Contabil"])
    B3 --> E
```

### 5.2 BPMN 2.0 XML Executável (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="PhiEmeritusCarePodAndHearthstoneDefinitions"
    targetNamespace="https://w3id.org/collective/v1/phi#">

  <bpmn:process
      id="PhiEmeritusCarePodAndHearthstoneMemorialProcess"
      name="Processo Phi Circulo de Cuidado Emerito e Hospicio Nao-Mediado Hearthstone"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_PhiEvent" name="Auditoria de Circulo de Cuidado, Alerta mmWave ou Evento Hearthstone">
      <bpmn:outgoing>Flow_StartToDomain</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_PhiDomain" name="Dominio A Circulo/mmWave vs Dominio B Hospicio/Hearthstone">
      <bpmn:incoming>Flow_StartToDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_ToCarePod</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToHospice</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_CheckCamerasAndCareLoad" name="ELD-01: Verificar 0 Cameras Opticas, &lt;= 500 ms mmWave e Carga do Cuidador">
      <bpmn:incoming>Flow_ToCarePod</bpmn:incoming>
      <bpmn:outgoing>Flow_CareLoadToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_CareLoadCap" name="Carga Individual do Cuidador &lt;= 2000 bp?">
      <bpmn:incoming>Flow_CareLoadToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_TriggerSigmaRespite</bpmn:outgoing>
      <bpmn:outgoing>Flow_CareLoadOk</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_SigmaDualFreezeRebalance" name="ELD-02: Ativar Licenca Dual-Freeze Sigma e Reequilibrar entre &gt;= 5 Zeladores">
      <bpmn:incoming>Flow_TriggerSigmaRespite</bpmn:incoming>
      <bpmn:outgoing>Flow_RespiteToCareAudit</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EmitCarePodAudit" name="Emitir EmeritusSagehoodAndCarePodAuditIntent (wisdomDecayRateBp=0, coerciveCommandRankBp=0)">
      <bpmn:incoming>Flow_CareLoadOk</bpmn:incoming>
      <bpmn:incoming>Flow_RespiteToCareAudit</bpmn:incoming>
      <bpmn:outgoing>Flow_DomainADone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_ActivateUnmediatedHospice" name="ELD-03/04: Engatar Trava de Latao da Vigilia e Cumprir Procuracao de Parentesco Escolhido">
      <bpmn:incoming>Flow_ToHospice</bpmn:incoming>
      <bpmn:outgoing>Flow_HospiceToMemorial</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_ExecuteHearthstoneCocoon" name="ELD-05: Executar Hidropulper, Sucessao Wildkin, Casulo 40d e Emitir HearthstoneHospiceAndBereavementAuditIntent">
      <bpmn:incoming>Flow_HospiceToMemorial</bpmn:incoming>
      <bpmn:outgoing>Flow_DomainBDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_PhiVerified" name="Registro de Dignidade Senior e Memorial Verificado no Livro-Contabil">
      <bpmn:incoming>Flow_DomainADone</bpmn:incoming>
      <bpmn:incoming>Flow_DomainBDone</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToDomain" sourceRef="Start_PhiEvent" targetRef="Gw_PhiDomain"/>
    <bpmn:sequenceFlow id="Flow_ToCarePod" sourceRef="Gw_PhiDomain" targetRef="Task_CheckCamerasAndCareLoad"/>
    <bpmn:sequenceFlow id="Flow_ToHospice" sourceRef="Gw_PhiDomain" targetRef="Task_ActivateUnmediatedHospice"/>
    <bpmn:sequenceFlow id="Flow_CareLoadToGw" sourceRef="Task_CheckCamerasAndCareLoad" targetRef="Gw_CareLoadCap"/>
    <bpmn:sequenceFlow id="Flow_TriggerSigmaRespite" sourceRef="Gw_CareLoadCap" targetRef="Task_SigmaDualFreezeRebalance">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">singleCaregiverMaxLoadShareBp &gt; 2000 || carePodActiveStewardCount &lt; 5</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_CareLoadOk" sourceRef="Gw_CareLoadCap" targetRef="Task_EmitCarePodAudit">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">singleCaregiverMaxLoadShareBp &lt;= 2000 &amp;&amp; carePodActiveStewardCount &gt;= 5 &amp;&amp; opticalCameraAndContinuousMicCount == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_RespiteToCareAudit" sourceRef="Task_SigmaDualFreezeRebalance" targetRef="Task_EmitCarePodAudit"/>
    <bpmn:sequenceFlow id="Flow_DomainADone" sourceRef="Task_EmitCarePodAudit" targetRef="End_PhiVerified"/>
    <bpmn:sequenceFlow id="Flow_HospiceToMemorial" sourceRef="Task_ActivateUnmediatedHospice" targetRef="Task_ExecuteHearthstoneCocoon">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">unmediatedHospiceVigilLatchActive == true &amp;&amp; formaldehydeAndToxicEmbalmingMg == 0 &amp;&amp; predatoryFuneralDebtBanned == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_DomainBDone" sourceRef="Task_ExecuteHearthstoneCocoon" targetRef="End_PhiVerified"/>
  </bpmn:process>
</bpmn:definitions>
```
