# Módulo 05: Fluxos BPMN 2.0 Executáveis, Cascata L4 de 3 Níveis & Montagens Trans-Cenários — Cenário Teta (`SCN-THETA-FOUNDRY`)

* **Cenário:** Cenário Teta — Fundição Secundária, Metalurgia de Sucata via `XRF` & Cadinhos Solares em Lote (`SCN-THETA-FOUNDRY`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B e Máquina de Estado de Vazamento Bimanual a Duas Pessoas em $\le 250\,\mathrm{ms}$

O diagrama abaixo especifica a execução acoplada do **Domínio A (`ThetaSecondaryFoundryAndCrucibleNode`)** e do **Domínio B (`ThetaGlassCeramicsAndChlorAlkaliNode`)**, impondo a preempção Nível-1 ("Reuso Antes de Fusão"), o agrupamento solar de cadinho $\ge 8.500\,\mathrm{bp}$ e o intertravamento de vazamento a duas pessoas em $\le 250\,\mathrm{ms}$:

```mermaid
stateDiagram-v2
    [*] --> Tier1ReusePreemptionCheck
    state "Domínio A: ThetaSecondaryFoundryAndCrucibleNode" as DomainA {
        Tier1ReusePreemptionCheck: Consulta Inventário de Resgate do Cenário Mi (Tier1RepurposeMatchIntent)\n(Verifica Correspondência Dimensional Direta < 5% da Exergia de Refusão)
        DirectColdReuse: Acerto de Cache Nível-1! Roteia Viga/Eixo Intacto Diretamente ao Cenário Alfa/Ksi\n(storageVolumeCm3, transportMassMg — Aborta Fusão no Forno)
        SolarCrucibleBatchGate: Falha de Cache Nível-1 (tier1CacheMissProof Assinado)\nAguarda Preenchimento do Cadinho >= 8.500 bp E Excedente Solar >= 8.500 bp
        InductionMeltAndXrfAssay: Energiza Cadinho de Indução (900.000..1.900.000 mK)\n+ Vitrificação Fechada de TAINTED_HEAVY_METAL_ASH do Cenário Mi\nVerifica Estequiometria XRF/OES (Contaminantes Pb/Cd/Bi <= 50 bp)
        TwoPersonDeadManGate: 2x Guardiões Capa T3_Foundry nos Gatilhos a 2,5m\nCoincidência <= 250 ms E Lavador de Gases <= -150 Pa?
        PourAndHeatCascade: Aciona Basculamento -> Estampa Pedigree no Lingote/Barramento\nExporta Calor das Camisas (mW) para Estufas do Cenário Eta & Rede do Cenário Beta
        Tier1ReusePreemptionCheck --> DirectColdReuse: Peça Pronta Encontrada
        Tier1ReusePreemptionCheck --> SolarCrucibleBatchGate: Peça Ausente (Cache Miss)
        SolarCrucibleBatchGate --> InductionMeltAndXrfAssay: Limiares >= 8.500 bp Atingidos
        InductionMeltAndXrfAssay --> TwoPersonDeadManGate
        TwoPersonDeadManGate --> InductionMeltAndXrfAssay: Sinc > 250 ms ou Lavador > -150 Pa (Trava)
        TwoPersonDeadManGate --> PourAndHeatCascade: Sinc <= 250 ms & Lavador Verde
    }

    state "Domínio B: ThetaGlassCeramicsAndChlorAlkaliNode" as DomainB {
        CulletAndBrineIntake: Entrada de Cacos de Vidro do Cenário Mi, Argila & Salmoura/Calcário\n(Calcula storageVolumeCm3 & transportMassMg)
        GlassAndRefractoryKiln: Forno Solar de Vidro Silicato/Borossilicato (1.523.150 mK)\n+ Queima de Tijolos Refratários de Alta Alumina para Retortas TLUD de Mi
        ChlorAlkaliElectrolysis: Eletrólise de Salmoura por Membrana Fechada & Calcinação Solar de Cal\n(Sintetiza Soda NaOH, NaOCl, Cal Hidratada Ca(OH)2 & H2/O2 Verdes)
        DispatchGlassAndReagents: Leitura Determinística -> Despacha para Gama, Zeta, Ksi, Ni, Mi & Qui
        CulletAndBrineIntake --> GlassAndRefractoryKiln
        CulletAndBrineIntake --> ChlorAlkaliElectrolysis
        GlassAndRefractoryKiln --> DispatchGlassAndReagents
        ChlorAlkaliElectrolysis --> DispatchGlassAndReagents
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem restrições de recursos ou anomalias físicas durante a execução no `ThetaSecondaryFoundryAndCrucibleNode` ou no `ThetaGlassCeramicsAndChlorAlkaliNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Teta | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Passagem de nuvem reduz em $15\%$ o excedente solar da microrrede durante manutenção térmica de cadinho ou eletrólise de cloro-álcali. | Modula automaticamente a frequência/ciclo de trabalho IGBT de indução (`mW`) para manter o equilíbrio térmico sem drenar potência de ponta da rede, e escalona a densidade de corrente da eletrólise (`mA/cm2`) proporcionalmente ao excedente solar instantâneo. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Amostra `XRF`/`OES` pré-vazamento detecta cobre/estanho residual elevado em carga de sucata de aço (`> 50 bp`), ou revestimento refratário do cadinho primário atinge limite de desgaste. | Substitui por macro-subprocesso BPMN pré-ratificado: (a) dilui a carga com ferro eletrorecuperado de alta pureza ou redireciona a corrida para uma classe de liga onde aquele elemento é constituinte desejado; (b) transfere o lote agendado (`storageVolumeCm3`, `transportMassMg`) para o cadinho rotativo secundário enquanto agenda a reforma refratária. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de vazar metal fundido com $N_s < 2$ (`ERR_SOLO_POUR_PROHIBITED`), coincidência bimanual $> 250\,\mathrm{ms}$ (`ERR_TWO_PERSON_SYNC_TIMEOUT`), pressão do filtro de manga $> -150\,\mathrm{Pa}$, ou fusão sem `tier1CacheMissProof`. | **Bloqueio rígido imediato.** As válvulas hidráulicas de basculamento e contatores IGBT permanecem fisicamente bloqueados; exige correção explícita e assinatura dupla de Leitura Determinística (*Read-Back*). |

---

## 3. Orquestrações BPMN das Montagens Trans-Cenários

### 3.1 Montagem 1: `SecondaryFoundryAndSolarCrucibleMontageV50` (Preempção Nível-1, Fusão Solar em Cadinho & Barramentos Estágio III)

```mermaid
flowchart TD
    AlphaRequest["Requisição de Metal Estrutural ou Barramento de Máquina do Cenário Alfa / Cenário Ksi"]
    MuTier1Check["Cenário Mi (mu_extraction) Verificação Nível-1 'Reuso Antes de Fusão' (Tier1RepurposeMatchIntent)\ntier1CacheMissProof Assinado + Sucata Classificada & TAINTED_HEAVY_METAL_ASH"]
    BetaFreight["Cenário Beta (beta_transit)\nEntrega por Frete Elétrico (storageVolumeCm3, transportMassMg) + Sinal de Excedente Solar (>= 8.500 bp)"]
    ThetaCrucible["Cenário Teta Domínio A (ThetaSecondaryFoundryAndCrucibleNode)\nCadinho >= 8.500 bp + Ensaio XRF/OES + Vazamento a 2 Pessoas <= 250 ms + Vitrificação de Cinzas"]
    EtaHeatCascade["Cenário Eta (eta_coppice) & Cenário Beta\nCalor Residual das Camisas de Resfriamento Exportado para Estufas de Madeira & Rede Hidrônica"]
    AlphaStageIII["Cenário Alfa (alpha_fabrication) & Cenário Ksi (xi_architecture)\nBarramentos Fundidos Estágio III Estampados & Ligas Estruturais (storageVolumeCm3, transportMassMg)"]

    AlphaRequest --> MuTier1Check --> BetaFreight --> ThetaCrucible
    ThetaCrucible --> EtaHeatCascade
    ThetaCrucible --> AlphaStageIII
```

### 3.2 Montagem 2: `SilicateGlassAndChlorAlkaliCascadeMontageV50` (Vidro de Cacos, Refratários & Reagentes de Cloro-Álcali do Domínio B)

```mermaid
flowchart TD
    MuFeedstock["Cenário Mi (mu_extraction) Cacos de Vidro Triados, Argila & Salmoura/Calcário/Cinza Vegetal\nTransportados via Cenário Beta (storageVolumeCm3, transportMassMg)"]
    ThetaDomainB["Cenário Teta Domínio B (ThetaGlassCeramicsAndChlorAlkaliNode)\nFornos Solares de Vidro Silicato/Borossilicato + Fornos Refratários + Células de Cloro-Álcali"]
    GammaJars["Cenário Gama (gamma_kitchen)\nPotes Padronizados de Conserva para Autoclave & Soda Grau Alimentício"]
    NuSoaps["Cenário Ni (nu_fashion) & Cenário Zeta (zeta_lodging)\nSoda NaOH para Saboaria/Beneficiamento Têxtil, Vidros Duplos & Saneamento de Casas de Banho"]
    XiLime["Cenário Ksi (xi_architecture) & Cenário Mi\nArgamassa Respirável de Cal Hidratada Ca(OH)2 & Tijolos Refratários de Alta Alumina para Retortas TLUD"]
    ChiLabware["Cenário Qui (chi_health) & Cenário Iota (iota_science)\nVidraria Científica em Borossilicato 3.3 & Reagentes Analíticos Puros"]

    MuFeedstock --> ThetaDomainB
    ThetaDomainB --> GammaJars
    ThetaDomainB --> NuSoaps
    ThetaDomainB --> XiLime
    ThetaDomainB --> ChiLabware
```

---

## 4. Fluxo BPMN do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Fundição Comunitária HTML5 -> Aparelho DIN)\n+ Via 4 R0_GUEST Santuário de Ensaio XRF de Panelas/Sucatas & Troca de Vidros desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s >= 2, Delta N_p) + Adequação em 5 Pilares F_node em [0, 10.000 bp]\n+ Estágio I -> II -> III Liberação Zero-Stat (Canário de 10.000 Ticks no Oasis)"]
    D["NodeDecommissionIntent (Terminação Limpa em 6 Portões)\n1. Resfriamento, Vitrificação & Neutralização | 2. Doação de Estoque Sem Desperdício\n3. Pedigrees XRF & Exportação BBS+ | 4. L3 BCC = 0 | 5. Liberação de Fronteira | 6. KMS <100ms"]
    G --> E --> D
```


---

## 5. Fluxo Executável BPMN 2.0 XML `v3.5`: Intertravamento de Cadinho Solar, Ensaio `XRF` e Cascata Térmica (`ThetaSolarCrucibleSafetyAndHeatCascadeProcess`)

Compila `SolarCrucibleBatchAndXrfGateIntent` e `FoundryHazardContainmentAndHeatCascadeIntent` (`CrucibleChargeAndXrfAssayLedgerV50`, `StageIMicroFoundryAndKilnEnclaveSpecV50`, `theta:FoundryMeltSafetyAndExergyShape`) — impondo preempção Nível 1 (`Cenário Mu`), carga e pico solar `>= 8.500 bp`, pré-secagem `>= 423.000 mK`, `XRF` zero cádmio, lavador `<= -150 Pa`, chave bimanual `<= 250 ms` e recuperação térmica `>= 6.000 bp` para `Eta` e `Beta`.

```mermaid
flowchart TD
    A["Pedido de Fundicao / Vidro Recebido (SolarCrucibleBatchAndXrfGateIntent)"] --> B{"Prova Nivel 1 Mu\nE Carga >= 8.500 bp E Solar >= 8.500 bp?"}
    B -- "Nao" --> C["Rotear para Reuso Nivel 1 ou Aguardar Lote no Pico Solar\n(ERR_UNBATCHED_OR_OFFPEAK_MELT_VETO)"]
    B -- "Sim" --> D{"Pre-Seco >= 423.000 mK E XRF Limpo (Cd == 0)\nE Lavador <= -150 Pa?"}
    D -- "Falha / Risco" --> E["Cortar Bobina &amp; Executar Contencao\n(Poco de Areia Seca / Desviar Carga para Vitrificacao)"]
    D -- "Aprovado" --> F["Energizar Inducao &amp; Armar Chave Bimanual 2,5 m\n(N_s >= 2, twoPersonCoincidenceMaxMs <= 250)"]
    F --> G["Vazar Cadinho, Carimbar Pedigree XRF &amp; Exportar >= 6.000 bp Calor\n(para Estufas Eta / Aquecimento Beta)"]
    G --> H["Acionar Pausa Obrigatoria de Hidratacao e Resfriamento Sigma"]
```

```xml
<bpmn:process id="ThetaSolarCrucibleSafetyAndHeatCascadeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_ThetaMeltOrContainment" name="Receber SolarCrucibleBatchAndXrfGateIntent ou FoundryHazardContainmentAndHeatCascadeIntent"/>
  <bpmn:serviceTask id="Task_ValidateTier1AndSolarBatch" name="Validar theta:FoundryMeltSafetyAndExergyShape: tier1CacheMissProofVerified == true, crucibleFillEfficiencyBp &gt;= 8500 &amp; solarSurplusMinBp &gt;= 8500"/>
  <bpmn:exclusiveGateway id="Gw_SafetyAndXrfGate" name="Pre-Seco &gt;= 423.000 mK, XRF Cd == 0 &amp; Lavador &lt;= -150 Pa?"/>
  <bpmn:serviceTask id="Task_HazardContainmentAndVitrify" name="Cortar Inducao, Manter Poco Seco de Areia Refrataria, Desviar Carga Contaminada para Vitrificacao Fechada (vitrifiedSlagLeachateZeroVerified == true)"/>
  <bpmn:serviceTask id="Task_TwoPersonDeadManPour" name="Verificar noSoloMoltenPourEnforced == true &amp; twoPersonCoincidenceMaxMs &lt;= 250 (2x Kappa T3_Foundry), Executar Vazamento &amp; Carimbar Pedigree XRF"/>
  <bpmn:serviceTask id="Task_HeatCascadeAndSigmaCooldown" name="Exportar &gt;= 6.000 bp de Calor Residual da Camisa para Eta/Beta &amp; Acionar Pausa Termica Obrigatoria Sigma"/>
  <bpmn:endEvent id="End_FoundryBatchCompleted" name="Liga/Vidro Certificado Entregue &amp; Equipe Resfriada com Seguranca"/>
  <bpmn:sequenceFlow id="Flow_T1" sourceRef="Start_ThetaMeltOrContainment" targetRef="Task_ValidateTier1AndSolarBatch"/>
  <bpmn:sequenceFlow id="Flow_T2" sourceRef="Task_ValidateTier1AndSolarBatch" targetRef="Gw_SafetyAndXrfGate"/>
  <bpmn:sequenceFlow id="Flow_T3_Haz" sourceRef="Gw_SafetyAndXrfGate" targetRef="Task_HazardContainmentAndVitrify"/>
  <bpmn:sequenceFlow id="Flow_T4_Pour" sourceRef="Gw_SafetyAndXrfGate" targetRef="Task_TwoPersonDeadManPour"/>
  <bpmn:sequenceFlow id="Flow_T5_EndA" sourceRef="Task_HazardContainmentAndVitrify" targetRef="End_FoundryBatchCompleted"/>
  <bpmn:sequenceFlow id="Flow_T6_Casc" sourceRef="Task_TwoPersonDeadManPour" targetRef="Task_HeatCascadeAndSigmaCooldown"/>
  <bpmn:sequenceFlow id="Flow_T7_EndB" sourceRef="Task_HeatCascadeAndSigmaCooldown" targetRef="End_FoundryBatchCompleted"/>
</bpmn:process>
```
