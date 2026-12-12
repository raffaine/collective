# Módulo 03: UI/UX da Camada 6, Constelação de Lentes de Aplicação & Modalidades Sem Tela — Cenário Fi (`SCN-PHI-ELDER`)

* **Cenário:** Cenário Fi — Envelhecimento Digno, Sábios Eméritos Sem Decaimento & Santuário de Vigília Paliativa (`SCN-PHI-ELDER`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)

---

## 1. Filosofia de Design Atenuadora de Variedade, Tátil de Alto Contraste & Zero-Câmera

Olhos que envelhecem, mãos com artrite e vigílias familiares de despedida jamais devem ser submetidos a telas minúsculas de celular, notificações piscantes ou câmeras invasivas dentro do quarto. A superfície da Camada 6 do Cenário Fi (`col-commonsd` + `col-gatewayd`) impõe **simplicidade tátil/falada pausada `WCAG 2.2 AAA` e privacidade zero-óptica verificada em hardware** tanto no `PhiIntergenerationalCourtyardAndEmeritusNode` (Domínio A) quanto no `PhiUnmediatedHospiceAndMemorialGroveNode` (Domínio B):

* **Zero Câmeras Ópticas & Zero Microfones Contínuos (`opticalCameraAndContinuousMicCount == 0`):** Toda suíte de idoso é fisicamente desprovida de lentes de câmera e microfones em nuvem. Sensores de radar `60 GHz mmWave FMCW` no teto calculam vetores verticais de queda postural localmente na RAM volátil do Zephyr RTOS (`0` gravações em disco) e fazem uma confirmação falada suave no quarto (*"Está tudo bem, Dona Maria?"*) antes de chamar a roda de cuidado (`Cenário Qui`) em `< 500 ms`.
* **Controles Táteis em Latão & Leituras Faladas Offline sem Pressa:** Os idosos interagem por botões mecânicos grandes e seletores giratórios recartilhados em latão, lousas E-Ink de letras grandes `WCAG 2.2 AAA` e síntese de voz TTS offline—com zero senhas, zero janelas pop-up e uma chave-faca física de latão (`unmediatedHospiceVigilLatchActive`) na entrada da suíte.

---

## 2. Constelação de Lentes de Aplicação da Camada 6 & Modalidades Sem Tela

| Lente de Aplicação / Modalidade Sem Tela | Domínio-Alvo & Escopo RBAC | Experiência Humana, Controles Físicos & Atenuação de Variedade |
| :--- | :--- | :--- |
| **1. Companheiro Tátil em Latão & Voz Offline `WCAG 2.2 AAA` (*Lente do Hipervisor de Nó Envolvente*)** | **Domínio A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** (`phi:companion`, `r0:elder_suite`) | Companheiro de poltrona/cabeceira com botões físicos grandes de latão, tela E-Ink de 24pt de altíssimo contraste e leitura por voz TTS offline pausada. Permite gravar memórias orais (`Cenário Iota`), responder a pedidos de `LongHorizonMemoryConsultation` (`T4_Emeritus_Sage`) ou sinalizar necessidades cegas $k \ge 5$ de conforto e mobilidade (`AnonymousElderCareAndMobilityAppetiteLeaseV50`). |
| **2. Quadro da Roda Intergeracional de Cuidado & Histórias (*A Lente da Despensa*)** | **Domínio A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** (`phi:care_pod`, `delta:pod`, modo santuário `R0_GUEST`) | Quadro E-Ink calmo no vestíbulo do pátio coordenando turnos rotativos de 30 minutos para o chá/café, caminhadas no jardim, horas de contação de histórias com as crianças do `Cenário Delta`, lembretes de TTL de Arrhenius para medicamentos e apoio de mobilidade entre $5\text{ a }10$ vizinhos, impondo `singleCaregiverWeeklyLoadMaxBp <= 2000` ($20\%$) e o **Acolhimento do Santuário da Via 4 (`AnonymousElderAndPalliativeSanctuaryPassV50`)**. |
| **3. Sensor de Queda Postural por Radar `60 GHz mmWave` (Sem Tela & Zero-Câmera)** | **Domínio A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** (`r0:edge_reflex`, sem tela) | Microcontrolador de radar não-óptico no teto pareado com desligamento automático de fogão de indução e transbordo de banheira. Processa reflexos de ondas milimétricas estritamente na RAM volátil (`opticalCameraAndContinuousMicCount == 0`) para detectar quedas bruscas e emitir alertas de 1 bit `ElderSafetyAttestation` em `< 500 ms` ao `Cenário Qui`. |
| **4. Chave-Faca Física de Latão da Vigília Paliativa Não-Mediada** | **Domínio B (`PhiUnmediatedHospiceAndMemorialGroveNode`)** (`r0:hardware_latch`, sem tela) | Chave mecânica de latão na entrada da suíte que abre fisicamente o barramento de telemetria não-paliativa (`nonPalliativeTelemetryBitrateBps == 0`), ativa um polígono suave de silêncio `No-Transit` do `Cenário Beta` (`4.000 cB`) ao redor do pátio e garante um santuário 100% não-gravado para a despedida familiar. |
| **5. Estúdio de Testamento Vital Soberano & Bosque Memorial (*Lente do Estúdio Forja do Cenário Zero*)** | **Domínio A & Domínio B** (`phi:steward`, `zero:forge`) | Guia a elaboração pausada e co-assinatura das Diretivas Antecipadas de Vontade (`Resolução CFM 1.995/2012` / `POLST` — `AdvanceDirectiveAndHospiceIntent`), rastreia berços de terramação zero-formol (`0 mg`) nos Bosques Memoriais (`storageVolumeCm3`, `transportMassMg`) e exibe a **Adequação de Atendimento às Intenções ($\mathcal{F}_{\mathrm{node}}$)** em 5 pilares no Livro-Contábil através de **`IntergenerationalCourtyardAndEmeritusCareMontageV50`** e **`UnmediatedHospiceVigilToMemorialGroveMontageV50`**. |

---

## 3. Leituras Determinísticas Obrigatórias (*Read-Backs* — Wireframe ASCII)

Antes de assinar em hardware um `AdvanceDirectiveAndHospiceIntent` ou ativar uma roda de cuidado rotativo no `PhiIntergenerationalCourtyardAndEmeritusNode` e no `PhiUnmediatedHospiceAndMemorialGroveNode`, o Companheiro Tátil & de Voz `WCAG 2.2 AAA` lê em voz alta e exibe em letras grandes uma **Leitura Determinística de Sábio Emérito, Teto de Cuidado & Santuário de Vigília Paliativa** atestada em hardware:

```text
+------------------------------------------------------------------------------+
| [SCN-PHI-ELDER] LEITURA DETERMINÍSTICA EMÉRITO, RODA & VIGÍLIA (v3.3)        |
+------------------------------------------------------------------------------+
| NÓS     : PhiIntergenerationalCourtyardAndEmeritusNode & HospiceGroveNode    |
| MONTAGENS: IntergenerationalCourtyardAndEmeritusCareMontageV50 &             |
|            UnmediatedHospiceVigilToMemorialGroveMontageV50                   |
+------------------------------------------------------------------------------+
| 1. ESTATUTO SÁBIO EMÉRITO    : T4_EMERITUS_SAGE | Decaimento: 0 bp/ano       |
|    CARGO DE COMANDO COERCITIVO: 0 bp (Conselho Socrático; Voz Cívica B=1)    |
| 2. DISPERSÃO & PRIVACIDADE   : Carga Máx Cuidador: 1.450 bp (Teto <=2.000 bp)|
|    CÂMERAS ÓPTICAS / MICS    : 0 Câmeras / 0 Mics (Radar 60 GHz RAM Volátil) |
|    SINAL CEGO DE CONFORTO    : Coorte Cega k=14 | 0 Vínculo c/ Diagnóstico   |
| 3. VIGÍLIA & BOSQUE MEMORIAL : Chave de Latão Pronta (0 bps Telemetria)      |
|    PROCURADOR & RITO         : Procurador Cenário Ômicron | 0 mg Formol      |
|                                Terramação Bosque de Ipês Eta (>=328.150 mK)  |
| 4. ENVELOPE FÍSICO MATERIAL  : storageVolumeCm3 = 920.000 cm3 | 310.000.000mg|
+------------------------------------------------------------------------------+
| [ PRESSIONE O BOTÃO DE LATÃO OU DIGA "CONFIRMAR" PARA ASSINAR EM HARDWARE ]  |
+------------------------------------------------------------------------------+
```

---

## 4. Console Offline `WCAG 2.2 AAA` Emérito, Círculo de Cuidado & *Hearthstone* `v3.5` (`/l6/phi/hearthstone-care-console`)

Projetado com E-Ink monocromático de letras grandes, botões físicos táteis em latão e leitura por voz offline pausada (`0` alvos pequenos, `0` senhas, `0` câmeras), o `/l6/phi/hearthstone-care-console` unifica a condição `T4_Emeritus_Sage`, dispersão rotativa de cuidados `<= 2.000 bp`, segurança mmWave `60 GHz` sem câmera e os desejos de fim de vida e luto do ***Hearthstone***.

```text
+------------------------------------------------------------------------------+
| /l6/phi/hearthstone-care-console       [WCAG 2.2 AAA E-INK + VOZ OFFLINE]    |
+------------------------------------------------------------------------------+
| DOMINIO A: SABEDORIA EMERITA, DISPERSAO DE CUIDADO & SEGURANCA ZERO-CAMERA   |
|  Circulo  : phi-courtyard-pod-south-019  Zeladores Ativos: 6 (>= 5 OK)       |
|  Carga    : 6 h / 35 h max = 1715 bp (<= 2000 bp OK | Tokens de Cuidado: 0)  |
|  Emerito  : wisdomDecayRateBp = 0 | coerciveCommandRankBp = 0 [SOCRATICO]    |
|  Privacid.: opticalCameraAndContinuousMicCount = 0 [ZERO CAMERAS / MICROS]   |
|  mmWave   : Radar 60 GHz Pronto (240 ms <= 500 ms) | Piso: 296150 mK (23 C)  |
|  Classe   : EmeritusSagehoodAndCareDispersionLedgerV50                       |
+------------------------------------------------------------------------------+
| DOMINIO B: TESTAMENTO VITAL HEARTHSTONE, HOSPICIO & CASULO DE LUTO 40 DIAS   |
|  Registro : phi-hearthstone-grove-063  Trava Vigilia: [LATAO NAO-MEDIADO]    |
|  Luto     : bereavementCocoonDurationS = 3456000 s (40 Dias | 0 Divida Fun.) |
|  Memorial : formaldehydeAndToxicEmbalmingMg = 0 mg | Bosque Nativo Eta       |
|  Dados/Pap: posthumousRightToDestroyDataAndPaperHonored = TRUE [PULPER <=60s]|
|  Wildkin  : companionAnimalSuccessionDesignatedVerified = TRUE [MEMORIAL OK] |
|  HistOral : secondLayerConsentAndReviewBeforePromotionRequired = TRUE        |
|  Classe   : UnmediatedHospiceAndHearthstoneMemorialLedgerV50                 |
+------------------------------------------------------------------------------+
| [1] Emitir EmeritusSagehoodAndCarePodAuditIntent        [2] Ler em Voz Alta  |
| [3] Emitir HearthstoneHospiceAndBereavementAuditIntent  [4] Ativar Casulo 40d|
+------------------------------------------------------------------------------+
```

### 4.1 Invariantes Rígidos de Interface
- **Santidade Zero-Óptica no Quarto:** Nenhum visualizador de câmera, botão de microfone ou envio em nuvem pode ser montado em suítes seniores (`opticalCameraAndContinuousMicCount == 0`).
- **Acessibilidade Tátil e Falada (`WCAG 2.2 AAA`):** Cada comando corresponde 1:1 a um botão físico em latão e executa leitura em voz alta offline antes de assinar testamentos vitais ou mudanças de cuidado.
- **Alerta Anti-Esgotamento do Círculo:** Sempre que a carga semanal de um familiar exceder `2.000 bp` (`20%`), o painel aciona automaticamente licença de descanso *Dual-Freeze* do `Scenario Sigma` (`ELD-02`).
