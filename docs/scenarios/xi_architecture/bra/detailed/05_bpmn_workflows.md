# Módulo 05: Fluxos BPMN 2.0 Executáveis, Cascata L4 de 3 Níveis & Montagens Trans-Cenários — Cenário Ksi (`SCN-XI-ARCH`)

* **Cenário:** Cenário Ksi — Edificação Aberta Paramétrica em Duas Vias & Mutirão *Kigumi* (`SCN-XI-ARCH`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B e Máquina de Estado de Separação em Duas Vias de Habraken

O diagrama abaixo especifica a execução acoplada do **Domínio A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** e do **Domínio B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)**, impondo `FEA` inteiro $\ge 25.000\,\mathrm{bp}$, umidade da madeira $\le 1.200\,\mathrm{bp}$ e a fronteira rígida de zero telemetria na Via 2 ($R_0$):

```mermaid
stateDiagram-v2
    [*] --> ArchitecturalIntentClassification
    state "Domínio A: XiTrack1KigumiSupportAndBarnRaisingNode (Via 1 Suporte)" as DomainA {
        ArchitecturalIntentClassification: Classifica Requisição: Via-1 Suporte Estrutural vs. Via-2 Recheio R0
        FeaAndMoistureGate: Executa Solucionador FEA Inteiro 64-Bit (Fator de Segurança >= 25.000 bp)\nVerifica Umidade da Madeira <= 1.200 bp & Invasão de Árvore-Mãe == 0
        CncKigumiMilling: Usina Espigas Kigumi Reversíveis Sem Pregos & Algarismos Romanos no Cenário Alfa\n(Calcula storageVolumeCm3 & transportMassMg)
        ChoreographedBarnRaising: Mutirão Comunitário de Fim de Semana (Cenário Pi/Sigma + Capa NR-35)\nApiloa Paredes Respiráveis de Cânhamo-Cal / BTC + Certifica Isolamento Acústico >= 5.500 cB
        ArchitecturalIntentClassification --> FeaAndMoistureGate: Via 1 (Esqueleto Estrutural Comunitário)
        FeaAndMoistureGate --> CncKigumiMilling: FEA >= 25.000 bp & Umidade <= 1.200 bp
        CncKigumiMilling --> ChoreographedBarnRaising
    }

    state "Domínio B: XiTrack2SovereignInfillAndSuburbanRetrofitNode (Via 2 Recheio & Retrofit)" as DomainB {
        SuburbanFenceUnification: Unificação Voluntária de Quintais de Fase 1 (FenceUnificationAndRetrofitIntent)\nVerifica 100% Assinaturas Confrontantes -> Desconstrução de Muros pelo Cenário Mi\n+ Vedação Blower-Door & Plantio de Pátio Agroflorestal (storageVolumeCm3, transportMassMg)
        Track2ZeroTelemetryInfill: Reconfiguração Estritamente Local de Divisórias & Armários R0\n(track2InteriorInfillTelemetryEnabled == false — Zero Upload no Grafo)\nVerifica Apenas Desobstrução de Saída de Incêndio e Registro da Prumada
        ArchitecturalIntentClassification --> SuburbanFenceUnification: Unificação de Divisas Fase 1
        ArchitecturalIntentClassification --> Track2ZeroTelemetryInfill: Via 2 (Interior Doméstico R0)
        SuburbanFenceUnification --> Track2ZeroTelemetryInfill
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem restrições de recursos ou variações físicas durante a execução no `XiTrack1KigumiSupportAndBarnRaisingNode` ou no `XiTrack2SovereignInfillAndSuburbanRetrofitNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Ksi | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Seção transversal de viga de Peroba-Rosa resgatada pelo `Cenário Mi` varia levemente da bitola nominal (`194x196 mm` vs. `200x200 mm`), ou pressão admissível do solo varia em $\pm 10\%$. | Reescalona automaticamente os rebaixos paramétricos dos ombros da fura/espiga *Kigumi* (`mm`) no percurso CNC de 5 eixos e amplia a área das sapatas de pedra (`mm2`) preservando `feaSafetyFactorMinBp >= 25000`. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Lote de madeira de talhadia ainda está com `1.350 bp` ($13{,}5\%$) de umidade na estufa solar, ou rajadas de vento diurno excedem `12.000 mm/s` ($12\,\mathrm{m/s}$) durante o içamento de um mutirão. | Substitui por macro-subprocesso BPMN pré-ratificado: (a) substitui a lista de materiais estruturais por vigas centenárias de Peroba-Rosa já curadas do estoque do `Cenário Mi` (`<= 1.100 bp` de umidade, `storageVolumeCm3`, `transportMassMg`); (b) pausa o içamento aéreo de vigas e desloca a equipe do mutirão para o apiloamento de cânhamo-cal e assentamento de blocos `BTC` no nível do solo até o vento amainar. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de erguer estrutura da Via 1 com `feaSafetyFactorMinBp < 25000`, madeira verde `> 1.200 bp`, invasão de Santuário de Árvore-Mãe, ou ativar telemetria interna da Via 2 (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`). | **Bloqueio rígido imediato.** A geração de código G do CNC e a compilação de alvará são abortadas; os soquetes de rede da Via 2 permanecem fisicamente desconectados. |

---

## 3. Orquestrações BPMN das Montagens Trans-Cenários

### 3.1 Montagem 1: `KigumiSupportAndBarnRaisingMontageV50` (Madeira Resgatada/Talhadia do Domínio A $\to$ CNC *Kigumi* $\to$ Mutirão de Fim de Semana)

```mermaid
flowchart TD
    TimberAndLime["Madeira de Talhadia Seca em Estufa Solar do Cenário Eta (<= 1.200 bp Umidade)\n+ Vigas Centenárias de Peroba-Rosa Despregadas & Sapatas de Pedra do Cenário Mi\n+ Cal Hidratada Ca(OH)2 & Pinos de Bronze do Cenário Teta + Painéis de Micélio do Cenário Ni"]
    AlphaCnc["Cenário Alfa (alpha_fabrication)\nUsinagem CNC de 5 Eixos dos Encaixes Reversíveis Kigumi + Algarismos Romanos Entalhados\n(storageVolumeCm3, transportMassMg)"]
    BetaDelivery["Cenário Beta (beta_transit)\nEntrega em Caminhão Elétrico Prancha até o Canteiro"]
    XiBarnRaising["Cenário Ksi Domínio A (XiTrack1KigumiSupportAndBarnRaisingNode)\nFEA Inteiro >= 25.000 bp + Mutirão de Fim de Semana (Cenário Pi/Sigma + Segurança NR-35 Capa)\n+ Certificação de Divisórias do Nó Envolvente (>= 5.500 cB Isolamento Acústico)"]
    ZetaShell["Cenário Zeta (Moradia TTC/CLT), Cenário Delta (Ciranda) & Cenário Épsilon (Café-Portal)\nEntrega do Esqueleto Estrutural Multissecular Reversível da Via 1"]

    TimberAndLime --> AlphaCnc --> BetaDelivery --> XiBarnRaising --> ZetaShell
```

### 3.2 Montagem 2: `SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50` (Abertura de Quintais de Fase 1, Design Colaborativo de Áreas Comuns & Compartilhamento Anonimizado de Design de Interiores Via-2 em $R_0$)

```mermaid
flowchart TD
    AdjoiningLots["Domicílios Vizinhos Contíguos (Cenário Zeta / Cenário Ômicron)\n100% Co-Assinatura Unânime das Famílias Confrontantes no FenceUnificationAndRetrofitIntent"]
    MuFenceRemoval["Cenário Mi (mu_extraction)\nDesconstrução Cirúrgica dos Muros e Cercas Divisórias de Quintal (storageVolumeCm3, transportMassMg)"]
    CourtyardAndRetrofit["Design Colaborativo de Áreas Comuns R1/R2 & Pátio Agroflorestal Sombreado (Cenários Eta/Gama/Delta)\n+ Vedação Blower-Door no Cenário Ksi Domínio B & Isolamento de Forro com Cal/Micélio (Teta/Ni)"]
    Track2Infill["Cenário Ksi Domínio B (XiTrack2SovereignInfillAndSuburbanRetrofitNode)\nReconfiguração Estritamente Local das Divisórias Desmontáveis da Via 2 (track2InteriorInfillTelemetryEnabled = false)\nAdapta Cômodos para Casulo Pós-Parto (Cenário Delta), Mezanino de Estudos (Capa) ou Suíte de Idosos (Cenário Fi)"]
    AnonymizedShare["Publicação Voluntária OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN (AnonymizedTrack2InfillPatternV50)\nRemove 100% da Identidade Familiar & Localização do Lote (r0ResidenceLocationAndIdentityStripped = true)\nProjeta Design Funcional de Interiores & BOM Alfa/Ni sobre Vão Abstrato Normalizado da Via 1"]

    AdjoiningLots --> MuFenceRemoval --> CourtyardAndRetrofit --> Track2Infill --> AnonymizedShare
```

---

## 4. Fluxo BPMN do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Coop. de Carpintaria/ATHIS HTML5 -> Aparelho DIN)\n+ Via 4 R0_GUEST Santuário de Reparo Emergencial de Telhado & Vistoria de Salubridade desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação em 5 Pilares F_node em [0, 10.000 bp]\n+ Estágio I -> II -> III Liberação Zero-Stat (Canário de 10.000 Ticks no Oasis)"]
    D["NodeDecommissionIntent (Terminação Limpa em 6 Portões)\n1. Desmonte Reversível Kigumi (0 Entulho) | 2. Auditoria de 0 Plantas Via-2\n3. Doação de Vigas/BTC | 4. FEA/ART/RRT & Exportação BBS+ | 5. L3=0 & Fronteira | 6. KMS <100ms"]
    G --> E --> D
```

---

## 4. ***Kintsugi*** — Retrofit da Casca Legada &amp; Ressurreição Direito-ao-Reparo (`XiKintsugiLegacyShellRetrofitAndRepairProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/" id="Defs_XiKintsugi" targetNamespace="https://w3id.org/collective/v1/xi/kintsugi">
  <bpmn:process id="XiKintsugiLegacyShellRetrofitAndRepairProcess" name="Kintsugi: Retrofit Portatil para Inquilinos, Destravamento DRM &amp; Upcycling Textil" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Kintsugi" name="KintsugiLegacyShellRetrofitIntent Assinado (LENS-XI-KINTSUGI)"/>
    <bpmn:serviceTask id="Task_AuditRepairBeforeExtraction" name="Impor zeroLandfillSalvagePriorityVerified==true &amp; track2InteriorInfillTelemetryEnabled==false"/>
    <bpmn:exclusiveGateway id="Gw_KintsugiTrack" name="Rotear Trilha: Imovel Alugado, Eletrodomestico/DRM, Mobilidade ou Fast Fashion?"/>
    <bpmn:serviceTask id="Task_RenterSafeEnvelopeUpgrade" name="Instalar Brises Remotiveis, Vedacao Magnetica &amp; Solar de Sacada (&gt;= 2500 bp Ganho, Escudo Anti-Despejo Ativo)"/>
    <bpmn:serviceTask id="Task_ApplianceDrmAndMobilityResurrection" name="Remover DRM em Nuvem (Alfa + Zero + Teta, &gt;= 10 anos) &amp; Eletrificar Bicicletas/Baterias/Utilitarios (Beta)"/>
    <bpmn:serviceTask id="Task_FastFashionSashikoUpcycling" name="Desviar Fast Fashion via Remendo Visivel Sashiko, Retingimento Botanico &amp; Filtro de Microfibras (Ni + Mi)"/>
    <bpmn:endEvent id="End_KintsugiComplete" name="Casca Legada Reparada com Dignidade e Zero Aterro"/>
    <bpmn:sequenceFlow id="Flow_KN_1" sourceRef="Start_Kintsugi" targetRef="Task_AuditRepairBeforeExtraction"/>
    <bpmn:sequenceFlow id="Flow_KN_2" sourceRef="Task_AuditRepairBeforeExtraction" targetRef="Gw_KintsugiTrack"/>
    <bpmn:sequenceFlow id="Flow_KN_3a" sourceRef="Gw_KintsugiTrack" targetRef="Task_RenterSafeEnvelopeUpgrade"/>
    <bpmn:sequenceFlow id="Flow_KN_3b" sourceRef="Gw_KintsugiTrack" targetRef="Task_ApplianceDrmAndMobilityResurrection"/>
    <bpmn:sequenceFlow id="Flow_KN_3c" sourceRef="Gw_KintsugiTrack" targetRef="Task_FastFashionSashikoUpcycling"/>
    <bpmn:sequenceFlow id="Flow_KN_4a" sourceRef="Task_RenterSafeEnvelopeUpgrade" targetRef="End_KintsugiComplete"/>
    <bpmn:sequenceFlow id="Flow_KN_4b" sourceRef="Task_ApplianceDrmAndMobilityResurrection" targetRef="End_KintsugiComplete"/>
    <bpmn:sequenceFlow id="Flow_KN_4c" sourceRef="Task_FastFashionSashikoUpcycling" targetRef="End_KintsugiComplete"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. BPMN 2.0 Executável em Duas Faixas Kigumi FEA & Retrofit Kintsugi `v3.5` (`XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess`)

Este fluxo acopla a fabricação estrutural `Support` e os portões de segurança do mutirão na Faixa 1 (`feaSafetyFactorMinBp >= 25000`, `timberMoistureMaxBp <= 1200`, `siteWindGustKmh <= 35`, `kappaFallArrestVerified == true`) aos retrofits portáteis *Kintsugi* offline da Faixa 2 (`track2InteriorInfillTelemetryEnabled == false`, `thermalEnvelopeGainMinBp >= 2500`).

### 5.1 Topologia do Processo em Mermaid

```mermaid
flowchart LR
    S(["Inicio: Pedido de Obra ou Retrofit"]) --> G1{"Selecao de Faixa"}
    G1 -->|"Faixa 1 Support"| T1["Validar Umidade Lote Eta <= 1200 bp & FEA Inteira >= 25000 bp"]
    T1 --> G2{"FEA e Estufa OK?"}
    G2 -->|"Nao (BUILD-01)"| R1["Retornar Lote a Estufa Solar Eta / Bloquear CNC Alpha"]
    G2 -->|"Sim"| T2["Usinagem CNC Kigumi Alpha & Carimbo CREA/OIQ Epsilon"]
    T2 --> G3{"Vento <= 35 km/h & Cinto Kappa OK?"}
    G3 -->|"Nao (BUILD-02)"| R2["Bloqueio Fast-Path L2 de Talha / Pausa de Seguranca"]
    G3 -->|"Sim"| T3["Montagem em Mutirao & Emitir Track1KigumiFeaAndBarnRaisingAuditIntent"]
    G1 -->|"Faixa 2 Kintsugi"| K1["Travar R0_INTERIOR_DARK & Verificacao Zero Furos"]
    K1 --> K2["Instalar Kit Termico Portatil / 0 Hz CC / <= 300 cB"]
    K2 --> K3["Auditoria Blower-Door >= 2500 bp & Emitir Track2DarkInfillAndKintsugiRetrofitIntent"]
    T3 --> E(["Fim: Registro Verificado no Livro-Contabil"])
    K3 --> E
```

### 5.2 BPMN 2.0 XML Executável (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="XiTwoTrackKigumiAndKintsugiDefinitions"
    targetNamespace="https://w3id.org/collective/v1/xi#">

  <bpmn:process
      id="XiTwoTrackKigumiFeaAndKintsugiRetrofitProcess"
      name="Processo Xi Duas Faixas Kigumi FEA e Retrofit Kintsugi"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_XiRequest" name="Pedido de Obra Faixa 1 ou Retrofit Kintsugi Faixa 2">
      <bpmn:outgoing>Flow_StartToTrackSplit</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_TrackSplit" name="Faixa 1 Support vs Faixa 2 Kintsugi">
      <bpmn:incoming>Flow_StartToTrackSplit</bpmn:incoming>
      <bpmn:outgoing>Flow_ToTrack1Audit</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToTrack2Privacy</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_VerifyFeaAndKiln" name="Verificar FEA Inteira (&gt;= 25000 bp) e Umidade (&lt;= 1200 bp)">
      <bpmn:incoming>Flow_ToTrack1Audit</bpmn:incoming>
      <bpmn:outgoing>Flow_FeaToGw</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_FeaKilnGate" name="FEA e Umidade Aprovados?">
      <bpmn:incoming>Flow_FeaToGw</bpmn:incoming>
      <bpmn:outgoing>Flow_KilnReject</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToCncAndStamp</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_ReturnToEtaKiln" name="BUILD-01: Bloquear CNC Alpha e Devolver Madeira a Estufa Solar Eta">
      <bpmn:incoming>Flow_KilnReject</bpmn:incoming>
      <bpmn:outgoing>Flow_KilnRejectEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_CncAndEpsilonStamp" name="Corte CNC Kigumi Alpha e Verificacao do Pool de Carimbos Epsilon">
      <bpmn:incoming>Flow_ToCncAndStamp</bpmn:incoming>
      <bpmn:outgoing>Flow_ToWindGate</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_WindAndKappaGate" name="Vento &lt;= 35 km/h e Cinto Antiqueda Kappa Verificado?">
      <bpmn:incoming>Flow_ToWindGate</bpmn:incoming>
      <bpmn:outgoing>Flow_HoistLockout</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToBarnRaising</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_HoistSafetyLockout" name="BUILD-02: Bloqueio Fast-Path L2 de Talha e Pausa de Seguranca">
      <bpmn:incoming>Flow_HoistLockout</bpmn:incoming>
      <bpmn:outgoing>Flow_HoistPauseEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_BarnRaisingAndLedger" name="Executar Mutirao e Emitir Track1KigumiFeaAndBarnRaisingAuditIntent">
      <bpmn:incoming>Flow_ToBarnRaising</bpmn:incoming>
      <bpmn:outgoing>Flow_Track1Done</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EnforceR0Dark" name="Travar track2InteriorInfillTelemetryEnabled=false e Conferencia Nao-Destrutiva">
      <bpmn:incoming>Flow_ToTrack2Privacy</bpmn:incoming>
      <bpmn:outgoing>Flow_ToKintsugiInstall</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_KintsugiAudit" name="Verificar Ganho Termico &gt;= 2500 bp, 0 Hz CC, &lt;= 300 cB e Emitir Track2DarkInfillAndKintsugiRetrofitIntent">
      <bpmn:incoming>Flow_ToKintsugiInstall</bpmn:incoming>
      <bpmn:outgoing>Flow_Track2Done</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_XiVerified" name="Registro Duas Faixas Verificado no Livro-Contabil">
      <bpmn:incoming>Flow_Track1Done</bpmn:incoming>
      <bpmn:incoming>Flow_Track2Done</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:endEvent id="End_XiSafetyHold" name="Parada Segura (Estufa ou Bloqueio de Talha)">
      <bpmn:incoming>Flow_KilnRejectEnd</bpmn:incoming>
      <bpmn:incoming>Flow_HoistPauseEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToTrackSplit" sourceRef="Start_XiRequest" targetRef="Gw_TrackSplit"/>
    <bpmn:sequenceFlow id="Flow_ToTrack1Audit" sourceRef="Gw_TrackSplit" targetRef="Task_VerifyFeaAndKiln"/>
    <bpmn:sequenceFlow id="Flow_ToTrack2Privacy" sourceRef="Gw_TrackSplit" targetRef="Task_EnforceR0Dark"/>
    <bpmn:sequenceFlow id="Flow_FeaToGw" sourceRef="Task_VerifyFeaAndKiln" targetRef="Gw_FeaKilnGate"/>
    <bpmn:sequenceFlow id="Flow_KilnReject" sourceRef="Gw_FeaKilnGate" targetRef="Task_ReturnToEtaKiln">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">feaSafetyFactorMinBp &lt; 25000 || timberMoistureMaxBp &gt; 1200 || motherTreeSanctuaryEncroachmentCount &gt; 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToCncAndStamp" sourceRef="Gw_FeaKilnGate" targetRef="Task_CncAndEpsilonStamp">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">feaSafetyFactorMinBp &gt;= 25000 &amp;&amp; timberMoistureMaxBp &lt;= 1200 &amp;&amp; motherTreeSanctuaryEncroachmentCount == 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_KilnRejectEnd" sourceRef="Task_ReturnToEtaKiln" targetRef="End_XiSafetyHold"/>
    <bpmn:sequenceFlow id="Flow_ToWindGate" sourceRef="Task_CncAndEpsilonStamp" targetRef="Gw_WindAndKappaGate"/>
    <bpmn:sequenceFlow id="Flow_HoistLockout" sourceRef="Gw_WindAndKappaGate" targetRef="Task_HoistSafetyLockout">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">siteWindGustKmh &gt; 35 || kappaFallArrestVerified == false</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_ToBarnRaising" sourceRef="Gw_WindAndKappaGate" targetRef="Task_BarnRaisingAndLedger">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">siteWindGustKmh &lt;= 35 &amp;&amp; kappaFallArrestVerified == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_HoistPauseEnd" sourceRef="Task_HoistSafetyLockout" targetRef="End_XiSafetyHold"/>
    <bpmn:sequenceFlow id="Flow_Track1Done" sourceRef="Task_BarnRaisingAndLedger" targetRef="End_XiVerified"/>
    <bpmn:sequenceFlow id="Flow_ToKintsugiInstall" sourceRef="Task_EnforceR0Dark" targetRef="Task_KintsugiAudit"/>
    <bpmn:sequenceFlow id="Flow_Track2Done" sourceRef="Task_KintsugiAudit" targetRef="End_XiVerified"/>
  </bpmn:process>
</bpmn:definitions>
```


### 5.2 `v3.6` Fluxo BPMN Executável de Equilíbrio Espacial e Expansão Sanfona ***Átrio*** (`XiAtriumClusterBalanceAndAccordionProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/xi">
  <bpmn:process id="XiAtriumClusterBalanceAndAccordionProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_AtriumDesign" name="AtriumR1R0BalanceDesignIntent Enviada via /l6/xi/atrium" />

    <bpmn:serviceTask id="Task_CheckR0SuiteAndBalconyBounds" name="Verificar 4-6 Suítes R0, 1-2 Adultos/Suíte (+ Bebê Opcional), >= 12 m2 Internos e >= 2 m2 Varanda/Sacada" />
    <bpmn:serviceTask id="Task_CheckR1HearthAndBathRatio" name="Verificar Átrio R1 >= max(36, 6*Adultos) m2, >= 2 Banheiros Completos, Adultos &lt;= 3*Banheiros e STC >= 480 cB" />
    <bpmn:exclusiveGateway id="Gate_AtriumBalanced" name="Todas as Razões Inteiras Espaciais, Acústicas e de Varanda Aprovadas?" />
    <bpmn:endEvent id="End_AtriumRejected" name="Rejeitar e Emitir Diff Paramétrico de Reequilíbrio (Adicionar Banheiro, Sacada ou Dividir Núcleo)" />

    <bpmn:exclusiveGateway id="Gate_ContiguousOrFragmented" name="Andar Contíguo Kigumi ou Átrio Virtual em Unidades Fragmentadas?" />
    <bpmn:serviceTask id="Task_CompileKigumiAndWetWall" name="Compilar Tampões Acústicos Kigumi Faixa 1 e Divisórias Desmontáveis Faixa 2 (track2InteriorInfillTelemetryEnabled == false)" />
    <bpmn:serviceTask id="Task_BindZetaFragmentedR1Enabler" name="Vincular Habilitador R1 Ocupado do Zeta v3.6 (Zero Monitores Ostensivos, Wi-Fi Beta e Drive Zero)" />

    <bpmn:serviceTask id="Task_PublishAnonymizedPattern" name="Opcionalmente Publicar Geometria Normalizada via AnonymizedTrack2InfillPatternV50 (0 Vazamento de Planta)" />
    <bpmn:endEvent id="End_AtriumReady" name="Núcleo Equilibrado Átrio R1/R0 Ativo e Pronto Para Expansão Sanfona" />

    <bpmn:sequenceFlow id="A1" sourceRef="Start_AtriumDesign" targetRef="Task_CheckR0SuiteAndBalconyBounds" />
    <bpmn:sequenceFlow id="A2" sourceRef="Task_CheckR0SuiteAndBalconyBounds" targetRef="Task_CheckR1HearthAndBathRatio" />
    <bpmn:sequenceFlow id="A3" sourceRef="Task_CheckR1HearthAndBathRatio" targetRef="Gate_AtriumBalanced" />
    <bpmn:sequenceFlow id="A4_Fail" sourceRef="Gate_AtriumBalanced" targetRef="End_AtriumRejected" name="Desequilibrado" />
    <bpmn:sequenceFlow id="A4_Pass" sourceRef="Gate_AtriumBalanced" targetRef="Gate_ContiguousOrFragmented" name="Equilibrado" />
    <bpmn:sequenceFlow id="A5_Contig" sourceRef="Gate_ContiguousOrFragmented" targetRef="Task_CompileKigumiAndWetWall" name="Contíguo" />
    <bpmn:sequenceFlow id="A5_Frag" sourceRef="Gate_ContiguousOrFragmented" targetRef="Task_BindZetaFragmentedR1Enabler" name="Fragmentado" />
    <bpmn:sequenceFlow id="A6" sourceRef="Task_CompileKigumiAndWetWall" targetRef="Task_PublishAnonymizedPattern" />
    <bpmn:sequenceFlow id="A7" sourceRef="Task_BindZetaFragmentedR1Enabler" targetRef="Task_PublishAnonymizedPattern" />
    <bpmn:sequenceFlow id="A8" sourceRef="Task_PublishAnonymizedPattern" targetRef="End_AtriumReady" />
  </bpmn:process>
</bpmn:definitions>
```
