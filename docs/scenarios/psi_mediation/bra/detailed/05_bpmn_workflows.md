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
