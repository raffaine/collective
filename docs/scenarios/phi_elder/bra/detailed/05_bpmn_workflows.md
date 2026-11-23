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
