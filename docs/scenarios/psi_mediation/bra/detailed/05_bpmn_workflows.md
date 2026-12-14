# Módulo 05: Fluxos BPMN 2.0 Executáveis da Camada 4, Cascata de Adaptação de 3 Níveis & Montagens Trans-Cenários — Cenário Psi (`SCN-PSI-MEDIATION`)

* **Cenário:** Cenário Psi — Justiça Transformativa, Lareiras de Paz Não-Mediadas & Direito de Fissão Graciosa (`SCN-PSI-MEDIATION`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B e Máquina de Estado de Porto Seguro em `< 500 ms` / Lareira de Paz Não-Mediada

O diagrama de estado abaixo especifica a execução acoplada do **Domínio A (`PsiUnmediatedPeaceHearthAndRestorativeNode`)** e do **Domínio B (`PsiSlowPathJurisprudenceAndGracefulFissionNode`)**, incluindo o Bypass de Porto Seguro contra Coerção/Abuso em `< 500 ms`, o Círculo da Lareira de Paz NFC 3-de-3 fisicamente livre de gravação e a execução de *Semantic Diff* de Via Lenta / Fissão Graciosa:

```mermaid
stateDiagram-v2
    [*] --> SafetyAndFrictionIntake
    state "Domínio A: PsiUnmediatedPeaceHearthAndRestorativeNode" as DomainA {
        SafetyAndFrictionIntake: Tela de Triagem ("Você se sente fisicamente seguro(a) agora?")\n+ Sinal Cego k >= 5 de Atrito Estrutural (AnonymousFrictionAndBoundarySignalLeaseV50)
        SafeHarborAbuseBypass: Bypass Unilateral de Porto Seguro em < 500 ms (circleBypassedOnSafetyThreat == true)\nRefúgio Cenário Ômicron + Rotação Fechadura ATECC608A + Polígono No-Transit Cenário Beta
        CoolingOffAndVrfDraw: Pausa Somática de Esfriamento de 12-48h -> VRF Sorteia T3_Mediator Independente do Anel R2\n(omicronKinshipOverlapCount == 0) + Sábio Emérito T4_Emeritus_Sage Opcional (Cenário Fi)
        UnmediatedPeaceHearthCircle: Chave-Faca Física de Latão Aberta (audioOrVideoTranscriptBytes == 0)\nCo-Assinatura NFC ATECC608A 3-de-3 no RestorativeCompact (0 Jaulas, 0 Pelourinho) + Restituição F_eco
        SafetyAndFrictionIntake --> SafeHarborAbuseBypass: Violência / Coerção / Perseguição Sinalizada
        SafetyAndFrictionIntake --> CoolingOffAndVrfDraw: Disputa Sem Abuso / Atrito de Fronteira
        CoolingOffAndVrfDraw --> UnmediatedPeaceHearthCircle
    }

    state "Domínio B: PsiSlowPathJurisprudenceAndGracefulFissionNode" as DomainB {
        SystemicRootCauseDispatch: Emite SystemicRootCauseIntent (Corrige Esgotamento Sigma, Escassez de Ferramenta Alfa,\nEstresse Térmico/Acústico Ksi ou Lacuna de Mentoria Capa)
        SlowPathSemanticDiffVote: Descompila Atrito Recorrente de Fronteira L4 (cB, mW, mK, mm)\nem Cédula Visual de Semantic Diff L6 Ratificada sob V_i(t) = 1 + R_i(t) -> Compila no col-execd
        GracefulFissionArchitect: Divergência Filosófica de Boa-Fé Irreconciliável -> Partição Proporcional\nLivre de Inveja (storageVolumeCm3, transportMassMg) -> Planta Nó Irmão Pacífico (Tau/Pi)
        UnmediatedPeaceHearthCircle --> SystemicRootCauseDispatch
        SystemicRootCauseDispatch --> SlowPathSemanticDiffVote
        SlowPathSemanticDiffVote --> GracefulFissionArchitect: Se Subcomunidades Escolhem Bifurcação Pacífica
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando alertas de segurança, conflitos de interesse de mediadores ou impasses filosóficos ocorrem no `PsiUnmediatedPeaceHearthAndRestorativeNode` ou no `PsiSlowPathJurisprudenceAndGracefulFissionNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Psi | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Biomarcadores elevados de estresse somático (`Cenário Sigma`) ou envio de madrugada detectados em um `TransformativeMediationIntent` não-urgente. | Estende automaticamente a pausa somática de esfriamento (`somaticCoolingOffBufferMs`) de `43.200.000 ms` (12h) para `172.800.000 ms` (48h) e despacha hospitalidade de chá/refeição quente do `Cenário Gama` antes de reunir o círculo. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | O `T3_Mediator` inicialmente sorteado por `VRF` compartilha vínculo familiar no `Cenário Ômicron` ou de guilda com uma das partes (`omicronKinshipOverlapCount > 0`), ou um impasse interno de guilda exige neutralidade entre bacias. | Substitui por macro-subprocesso BPMN pré-ratificado: reexecuta o sorteio `VRF` em um anel vizinho $R_3$ e pareia o mediador com um Defensor Ecológico ($F_{\mathrm{eco}}$) ou `T4_Emeritus_Sage` do `Cenário Fi`. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de agendar roda de mediação quando abuso/coerção foi sinalizado (`ERR_FORCED_MEDIATION_WITH_ABUSER_FORBIDDEN`), citar ou policiar um vizinho específico em micro-reclamação (`ERR_KAREN_TARGETED_MICRO_POLICING_BANNED`), implantar guardas fardados/armas/CCTV ou perfilamento vigilante (`ERR_OSTENSIVE_SECURITY_OR_VIGILANTE_PROFILING_VETO`), gravar áudio/transcrição dentro da Lareira de Paz (`ERR_PEACE_HEARTH_RECORDING_OR_UNILATERAL_DECREE_VETO`), impor detenção carcerária, corte do piso vital ou pelourinho público (`ERR_RETRIBUTIVE_VENGEANCE_OR_PILLORY_VETO`), ou expropriar subcomunidade durante fissão (`ERR_PUNITIVE_FISSION_EXPROPRIATION_VETO`). | **Bloqueio rígido imediato.** O barramento de hardware aborta a operação proibida, impõe o afastamento de Porto Seguro em `< 500 ms` se a segurança estiver em risco e preserva $100\%$ dos direitos $B_{\mathrm{baseline}}$ e $R_0$. |

---

## 3. Diagramas de Sequência das Montagens de Intenções Trans-Cenários

### 3.1 Execução Acoplada das Montagens 1 & 2 (`SafeHarborAndTransformativeRootCauseMontageV50` & `SlowPathJurisprudenceAndGracefulFissionMontageV50`)

```mermaid
sequenceDiagram
    participant OmicronBeta as Cenários Ômicron, Beta & Qui (Refúgio de Porto Seguro & Polígono No-Transit)
    participant KappaPhi as Cenários Capa & Fi (T3_Mediator VRF & T4_Emeritus_Sage)
    participant PsiA as Cenário Psi Domínio A (PsiUnmediatedPeaceHearthAndRestorativeNode)
    participant AlphaXiEta as Cenários Alfa, Ksi, Sigma & Eta (Correções Sistêmicas & Restituição F_eco)
    participant PsiB as Cenário Psi Domínio B (PsiSlowPathJurisprudenceAndGracefulFissionNode)
    participant PiTauIota as Cenários Pi, Tau & Iota (Tratado de Nó Irmão & Arquivo de Precedentes)

    PsiA->>OmicronBeta: 1a. Se risco de segurança sinalizado: < 500 ms SafeHarborSeveranceIntent + Polígono No-Transit (roda desviada)
    KappaPhi->>PsiA: 1b. Se disputa sem abuso: 24h esfriamento + T3_Mediator R2 VRF & Sábio Emérito na Lareira de Paz (0 bytes áudio)
    PsiA->>AlphaXiEta: 2. RestorativeCompact NFC 3-de-3 (plantio ciliar Eta + co-reparo de torno Alfa; storageVolumeCm3, transportMassMg)
    PsiA->>PsiB: 3. Emite SystemicRootCauseIntent + agrega sinais cegos k >= 5 de atrito (AnonymousFrictionAndBoundarySignalLeaseV50)
    PsiB->>AlphaXiEta: 4. Encomenda correção permanente ergonômica/acústica/de escala & ratifica precedente Semantic Diff L6 de Via Lenta
    PsiB->>PiTauIota: 5. Se divergência de boa-fé irreconciliável: executa GracefulFissionProposal livre de inveja -> planta nó irmão federado
```


---

## 4. Fluxo BPMN 2.0 da Triagem em 4 Faixas & Fissão Graciosa Sem Inveja em Inteiros (`v3.5`)

```mermaid
flowchart TD
    Intake["Triagem (/l6/psi/triage-fission)\nPrimeira Tela: Você Se Sente Fisicamente Seguro(a)?"]
    Band3{"Faixa 3 Ameaça / Abuso?"}
    Bypass["Desvio Porto Seguro < 500 ms\nRefúgio Ômicron + Polígono No-Transit Beta\nProteção Égide Soberana (0 Círculo Forçado)"]
    Band0{"Faixa 0 Micro-Atrito?"}
    Nudge["Filtro Anti-Karen (0 Marcação | Teto <= 2.000 bp)\nk>=3 -> Ajuste Espacial Sem Culpa / Micro-Tarefa Sigma"]
    Hearth["Faixa 1/2 Lareira da Paz Sem Gravação\n12-48h Esfriamento + Mediador VRF R2 (0 Parentesco)\nChave Latão ABERTA (0 Bytes) -> NFC 3-de-3"]
    Fission{"Divergência Irreconciliável?\nAcionar Fissão Graciosa"}
    Partition["Partilha Inteira Adjusted-Winner (Zero Floats)\nVetores 10.000 bp | Co-Uso 365 Dias na Fronteira\nTerra TTC/CLT Intacta -> Novo Nó Irmão"]

    Intake --> Band3
    Band3 -->|Sim| Bypass
    Band3 -->|Não| Band0
    Band0 -->|Sim| Nudge
    Band0 -->|Não| Hearth --> Fission
    Fission -->|Sim| Partition
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_PsiFourBandTriageAndEnvyFreeFission_v35_BR"
                  targetNamespace="https://w3id.org/collective/v1/psi/bpmn">
  <bpmn:process id="PsiFourBandTriageAndEnvyFreeFissionProcess" name="Triagem em 4 Faixas, Desvio Porto Seguro &lt;500 ms &amp; Fissao Sem Inveja em Inteiros de 64 Bits" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" safeHarborAbuseBypassMaxMs="500" circleBypassedOnSafetyThreat="true" coolingOffMinSec="43200" audioOrVideoTranscriptBytes="0" retributiveVengeanceOrCagesCount="0" armedVigilantismAndRetaliationBanned="true" envyFreeIntegerRatioVerified="true" zeroSpeculativeLandLiquidation="true" indivisibleAssetCoUseLeaseMaxDays="365" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_PsiTriageIntake" name="Receber ConflictTriageRoutingIntent ou EnvyFreeFissionComputationIntent" />
    <bpmn:serviceTask id="Task_Band3_SafeHarborPreemption" name="Guarda Rapida &lt;500 ms: Desviar Mediacao sob Ameaca -> Refugio Omicron &amp; Poligono No-Transit Beta" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Band0To2_RestorativeAndStepDown" name="Executar Filtro Anti-Karen (Faixa 0), Lareira da Paz Sem Gravacao (Faixa 1) ou Dissociacao Digna Nao-Carceraria (Faixa 2)" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_Compute_IntegerEnvyFreeFission" name="Arquiteto de Fissao: Calcular Partilha int64 Adjusted-Winner &amp; Cessao Compartilhada 365 Dias (0 Liquidacao de Terra)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_PeaceOrSisterNodeSeeded" name="Pacto Restaurativo Ratificado, Dissociacao Digna Concluida ou No Irmao Semeado Sem Rancor" />

    <bpmn:sequenceFlow id="ps1" sourceRef="Start_PsiTriageIntake" targetRef="Task_Band3_SafeHarborPreemption" />
    <bpmn:sequenceFlow id="ps2" sourceRef="Task_Band3_SafeHarborPreemption" targetRef="Task_Band0To2_RestorativeAndStepDown" />
    <bpmn:sequenceFlow id="ps3" sourceRef="Task_Band0To2_RestorativeAndStepDown" targetRef="Task_Compute_IntegerEnvyFreeFission" />
    <bpmn:sequenceFlow id="ps4" sourceRef="Task_Compute_IntegerEnvyFreeFission" targetRef="End_PeaceOrSisterNodeSeeded" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 6. Fluxo `v3.6` da ***Via de Paz*** (*Peaceway*, `Psi + Rho + Omega`) — Mediação Inter-Nós e Contenção de Cerco (`PsiRhoOmegaPeacewayInterNodeResilienceProcess`)

```mermaid
flowchart TD
    A["Disputa Inter-Nos ou Cerco Juridico/Financeiro Transfronteirico\n(Lareira da Paz, Escudo Vivo e Caminho do Horizonte Intactos)"] --> B{"Portao Nao-Bloqueio, Nao-Violencia e Sancoes\n0 Bloqueio Comida/Agua/Remedio | Vertedouro >= 8.000 bp\n0 Milicias Armadas | 0 Evasao Ilicita de Sancoes"}
    B -- "Violacao" --> C["Rejeitar Escalada Coercitiva\n(ERR_PEACEWAY_NON_BLOCKADE_COVENANT_VIOLATION / MIMETIC_VIOLENCE_BANNED)"]
    B -- "Disputa Inter-Nos" --> D["Convocar Mediadores Neutros VRF de 3a Bacia (0 B Logs)\nRestaurar Pacto ou Executar Desacoplamento Gracioso (BCC -> 0)"]
    B -- "Cerco Externo" --> E["Isolar Casco Atingido (0 DIDs Irmaos, Banco <= 3.300 bp, Failover <= 60 s)\nMobilizar Anti-SLAPP e Manter Farol Planetario R6 Aberto (>= 500 bp)"]
    D --> F["Paz Federada e Continuidade Geopolitica Nao Violenta Preservadas"]
    E --> F
```

```xml
<bpmn:process id="PsiRhoOmegaPeacewayInterNodeResilienceProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_PeacewayEvent" name="Receber PeacewayInterNodeMediationAndNonBlockadeIntent ou PeacewayCrossBorderSiegeContainmentIntent"/>
  <bpmn:serviceTask id="Task_VerifyPeacewayRedLines" name="Verificar existingWaveGLensesPreserved == true, foodWaterMedicineBlockadeBanned == true, watershedWeirFloorPreservedMinBp &gt;= 8000, mimeticViolencePremiseRejected == true e sanctionsComplianceNoIllicitBypassVerified == true"/>
  <bpmn:exclusiveGateway id="Gw_DisputeOrSiege" name="Rotear Disputa Inter-Nos (VRF 3a Bacia) vs. Cerco Juridico/Financeiro Transfronteirico?"/>
  <bpmn:serviceTask id="Task_ConveneThirdWatershedMediation" name="Convocar Mediadores Neutros VRF de Terceira Bacia (0 B Logs) ou Executar Desacoplamento Gracioso Sem Sabotagem"/>
  <bpmn:serviceTask id="Task_ContainCrossBorderSiege" name="Aplicar Parede Zero-Contagio (0 DIDs Irmaos, Banco &lt;= 3.300 bp, Failover &lt;= 60 s), Ativar Anti-SLAPP e Manter Farol Omega R6 &gt;= 500 bp"/>
  <bpmn:endEvent id="End_PeacewayResolved" name="Paz Inter-Nos ou Resiliencia Zero-Contagio Verificadas"/>
  <bpmn:sequenceFlow id="Flow_Pce1" sourceRef="Start_PeacewayEvent" targetRef="Task_VerifyPeacewayRedLines"/>
  <bpmn:sequenceFlow id="Flow_Pce2" sourceRef="Task_VerifyPeacewayRedLines" targetRef="Gw_DisputeOrSiege"/>
  <bpmn:sequenceFlow id="Flow_Pce3_Med" sourceRef="Gw_DisputeOrSiege" targetRef="Task_ConveneThirdWatershedMediation"/>
  <bpmn:sequenceFlow id="Flow_Pce4_Siege" sourceRef="Gw_DisputeOrSiege" targetRef="Task_ContainCrossBorderSiege"/>
  <bpmn:sequenceFlow id="Flow_Pce5_EndA" sourceRef="Task_ConveneThirdWatershedMediation" targetRef="End_PeacewayResolved"/>
  <bpmn:sequenceFlow id="Flow_Pce6_EndB" sourceRef="Task_ContainCrossBorderSiege" targetRef="End_PeacewayResolved"/>
</bpmn:process>
```
