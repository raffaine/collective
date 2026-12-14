# Módulo 05: Fluxos de Trabalho BPMN 2.0 Executáveis, Ilhamento *Black-Start* em `< 16 ms`, Refúgio de Lareira Aberta e Montagens Entre Cenários — Cenário Ípsilon (`SCN-UPSILON-SHOCK`)

* **Cenário:** Cenário Ípsilon — Amortecimento de Choques Ecológicos, Microgrids *Black-Start* em `< 16 ms` e Refúgio de Lareira Aberta (`SCN-UPSILON-SHOCK`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A e B, Ilhamento `< 16 ms`, Corte em 5 Níveis e Máquina de Estados do Pôr-do-Sol de 72 Horas

O diagrama abaixo especifica a execução acoplada do **Domínio A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)** e do **Domínio B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)**, aplicando o ilhamento em estado sólido em `< 16 ms`, o corte determinístico de carga em 5 níveis, a hospitalidade sem crachá do Refúgio de Lareira Aberta, as visitas presenciais em `< 30 min` a idosos/bebês e o pôr-do-sol constitucional de 72 horas ($259{,}200\,\mathrm{s}$) em hardware:

```mermaid
stateDiagram-v2
    [*] --> DetectGridOrClimateShock
    state "Domínio A: UpsilonSub16msBlackStartAndWatershedSpongeNode" as DomainA {
        DetectGridOrClimateShock: Falha de Frequência de Rede L2 OU Enchente / Domo de Fumaça Detectado\nAbrir Disjuntor de Ilhamento IEEE 1547 em Estado Sólido em <= 16 ms (islandingBreakerTripMaxMs <= 16)
        FiveTierLoadShedding: Desligar Níveis 3..5 (Indução Teta, CNC Alfa, Clusters Build Zero)\nTravar Nível 1 (Cadeia Fria 2..4°C Qui, Ar HEPA Pressão Positiva, Água) e Nível 2 (Sopa Gama, Zonas Térmicas Fi/Delta)\nVerificar Autonomia >= 259.200 s (72h) e Vazão Ecológica >= 8.000 bp
        ZeroMwEInkAndLoRaMesh: Ativar Consoles E-Ink Biestáveis de 1 Bit (0 mW) e Pagers LoRa Reticulum 915 MHz de 14 Dias
        DetectGridOrClimateShock --> FiveTierLoadShedding
        FiveTierLoadShedding --> ZeroMwEInkAndLoRaMesh
    }

    state "Domínio B: UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode" as DomainB {
        OpenHearthNeighborRefuge: Abrir Salão HEPA, Sopa Quente do Cenário Gama e Socorro do Cenário Qui a Todos os Vizinhos\n(openHearthNeighborRefugeFeeUj == 0; Sem Crachá; Quartos R0 dos Moradores Trancados)
        ElderAndInfantWelfareChecks: Despachar Guardiões p/ Visitar Presencialmente Anciãos (Cenário Fi) e Bebês (Cenário Delta)\nem <= 1.800 s (30 Minutos)
        Hard72hSunsetAndJubilee: Relógio Monotônico de Hardware Impõe Pôr-do-Sol <= 259.200 s (72h) (martialLawCivicSuspensionBanned == true)\nRatificar ShockVerifiedJubileeRatification (Zerar Déficit BCC de Nó Irmão Atingido a 0 uJ no Livro-Contábil)
        OpenHearthNeighborRefuge --> ElderAndInfantWelfareChecks
        ElderAndInfantWelfareChecks --> Hard72hSunsetAndJubilee
    }
```

---

## 2. Cascata de Adaptação BPMN de Camada 4 de Três Níveis (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem choques combinados de múltiplos dias ou depleção de baterias durante a execução em `UpsilonSub16msBlackStartAndWatershedSpongeNode` ou `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de Camada 4 de 3 Níveis**:

| Nível da Cascata | Condição de Disparo no Cenário Ípsilon | Comportamento Determinístico de Adaptação de Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Fumaça externa de queimadas PM2.5 excede `250 ug/m3` ou `SoC_bp` da bateria cai abaixo de `4,500 bp` ($45\%$) no Dia 3 de uma tempestade. | Aumenta automaticamente o diferencial de pressão positiva dos dampers `MERV-16/HEPA` (`Pa`) para manter o PM2.5 interno `< 10 ug/m3`, e modula a climatização de corredores de Nível 2 mantendo as cadeias frias clínicas `[275.150, 277.150] mK` do `Cenário Qui` (Nível 1) travadas em $100\%$. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Um nó irmão sofre dano verificado de enchente/incêndio (`MicrogridIslandingAndLandscapeAttestation`), ou a autonomia local de bateria de Nível 1 cai para `24 horas` durante um apagão regional prolongado. | Substitui por macro-subprocesso BPMN pré-ratificado: (a) ratifica a `ShockVerifiedJubileeRatification` zerando o déficit `BCC` do nó irmão atingido no Livro-Contábil (`0 uJ`) e convoca um enxame autodissolúvel de reconstrução do `Cenário Pi`/`Ksi` (`storageVolumeCm3`, `transportMassMg`); (b) despacha um reboque móvel de bateria V2G do `Cenário Beta` a partir de um nó de serra não atingido. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de estender delegações de emergência além de `259,200 s` (72 horas) sem re-ratificação da assembleia (`ERR_72H_EMERGENCY_SUNSET_EXPIRED`), suspender o piso cívico $B=1$ ou requisitar quartos privados $R_0$ (`ERR_MARTIAL_LAW_OR_R0_REQUISITION_BANNED`), cobrar dinheiro/tokens no Refúgio de Lareira Aberta (`ERR_DISASTER_REFUGE_MONETIZATION_VETO`), usar raticidas anticoagulantes ou armadilhas letais contra a fauna (`ERR_LETHAL_WILDLIFE_POISON_OR_TRAP_VETO`), cortar a água dos oásis externos de fauna durante uma seca (`ERR_WILDLIFE_OASIS_DEPRIVATION_BLOCKED`) ou captar água do riacho abaixo de `8,000 bp` (`ERR_INSTREAM_ECO_FLOW_BREACH`). | **Bloqueio rígido imediato.** O relógio monotônico de hardware reverte as permissões de emergência às regras de tempo de paz em $t = 259{,}200\,\mathrm{s}$, as portas do refúgio permanecem incondicionalmente gratuitas (`0 uJ`), intenções de veneno/armadilha são rejeitadas e as bombas de captação travam para proteger a bacia e os oásis de fauna. |

---

## 3. Orquestrações BPMN de Montagens Entre Cenários

### 3.1 Montagem 1: `Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50` (Ilhamento `< 16 ms` e Corte em 5 Níveis $\to$ Portal `Epsilon` + Sopa Quente `Gamma` + Socorro `Chi` $\to$ Ronda `< 30 min` de Idosos `Phi` / Bebês `Delta`)

```mermaid
flowchart TD
    GridFault["Domínio A do Cenário Ípsilon (UpsilonSub16msBlackStartAndWatershedSpongeNode)\nAbre Disjuntor de Ilhamento em Estado Sólido em 11 ms (<= 16 ms) e Executa Corte de Carga em 5 Níveis\n(Preserva Cadeia Fria 2..4°C do Cenário Qui, Ar HEPA e Caldeirões de Sopa do Cenário Gama por >= 72 Horas)"]
    OpenHearth["Domínio B do Cenário Ípsilon (UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode) + Portal do Cenário Épsilon\nComuta Vestíbulo de Rua para Refúgio de Lareira Aberta Sem Crachá (0 uJ / R$ 0,00 Cobrados)\n+ 200 L de Sopa Quente do Cenário Gama e Primeiros Socorros do Cenário Qui (storageVolumeCm3, transportMassMg)"]
    WelfareChecks["Malha LoRa Reticulum de 14 Dias Despacha Guardiões da Quadra\n100% dos Anciãos do Cenário Fi e Bebês do Cenário Delta Visitados Presencialmente em <= 1.800 s (30 Min)"]
    HardwareSunset["Relógio Monotônico de Hardware Impõe Pôr-do-Sol Antiautoritário de 259.200 s (72 Horas)\n(Piso Cívico B = 1 Intacto; Quartos Privados R0 Trancados)"]

    GridFault --> OpenHearth --> WelfareChecks --> HardwareSunset
```

### 3.2 Montagem 2: `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50` (Biocarvão `Mu` + Esponja Keyline e Aceiro `Eta` $\to$ Prova de Choque L2 $\to$ Jubileu `BCC` a `0 uJ` $\to$ Enxame Autodissolúvel de Reconstrução `Pi`/`Xi`/`Beta`)

```mermaid
flowchart TD
    KeylineBuffer["Biocarvão Terra Preta do Cenário Mi (mu_extraction) + Valas-Esponja Keyline e Aceiros Folhosos Irrigados\ndo Cenário Eta (eta_coppice) Amortecem Enxurradas Preservando >= 8.000 bp de Vazão Ecológica"]
    L2DamageProof["Telemetria de Hardware de Camada 2 (MicrogridIslandingAndLandscapeAttestation)\nVerifica Dano Assimétrico de Enchente/Vendaval no Nó Irmão (did:col:eta:east-ridge-coppice-node-04)"]
    CommonsJubilee["Domínio B do Cenário Ípsilon Ratifica ShockVerifiedJubileeRatification\nPerdoa o Déficit Bilateral BCC do Nó Irmão Atingido de Volta a 0 uJ no Livro-Contábil"]
    RebuildSwarm["Cenário Pi (pi_guild) Convoca Enxame Efêmero Autodissolúvel de Reconstrução (autoDissolveOnCompletion: true)\ncom Madeira Kigumi do Cenário Ksi e Reboques de Microgrid Móvel do Cenário Beta (storageVolumeCm3, transportMassMg)"]

    KeylineBuffer --> L2DamageProof --> CommonsJubilee --> RebuildSwarm
```

---

## 4. Fluxo de Trabalho BPMN do Ciclo de Vida Autopoético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Associação de Quadra / NUDEC HTML5 -> Appliance DIN)\n+ Santuário Incondicional da Via 4 R0_GUEST do Refúgio de Lareira Aberta desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação de 5 Pilares F_node em [0, 10.000 bp]\n+ Libertação Zero-Stat Estágio I -> II -> III (Canário Oasis de 10.000 Ticks)"]
    D["NodeDecommissionIntent (Descomissionamento Limpo de 6 Portões)\n1. Continuidade de Refúgio e Ronda de Idosos | 2. 0 Poderes Emergenciais Residuais\n3. Dotação Zero-Desperdício Bateria/HEPA/Despensa | 4. Três Bibliotecas e BBS+ | 5. L3=0 | 6. KMS <100ms"]
    G --> E --> D
```

---

## 5. Fluxo Executável BPMN 2.0 XML da Montagem 3: *Refúgio* — Ajuda Mútua Sem Rede, Paridade de Evacuação com Animais Companheiros & Fatos Anti-Boatos (`UpsilonRefugeGridDownMutualAidProcess`)

Compila `RefugeGridDownMutualAidIntent` (`RefugeGridDownMutualAidAndClimateShockMontageV50`, `LENS-UPSILON-REFUGE`, `/l6/upsilon/refuge`) através do **Cenário Ípsilon**, **Cenário Beta**, **Cenário Qui**, **Cenário Gama**, **Cenário Zeta** e **Cenário Psi** — resistindo a enchentes prolongadas, apagões de temporais urbanos, tempestades de gelo (*verglas*) e domos de calor com zero dependência de celular/nuvem e pôr-do-sol rígido de 72 horas em hardware:

```xml
<bpmn:process id="UpsilonRefugeGridDownMutualAidProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_RefugeShockDetected" name="Apagao, Enchente, Tempestade de Gelo, Fumaca ou Domo de Calor Detectado (RefugeGridDownMutualAidIntent)"/>
  <bpmn:serviceTask id="Task_Sub16msIslandAndWakeRefuge" name="Ipsilon Dominio A: Abrir Disjuntor IEEE 1547 (&lt;= 16 ms), Travar Energia Nivel 1/2 &amp; Acordar E-Ink 0 mW + LoRa Reticulum (zeroCloudOrCellularDependencyVerified == true)"/>
  <bpmn:parallelGateway id="Fork_GridDownMutualAid" name="Iniciar Quadro Cativo de Calcada, Ronda de 30 Min &amp; Ajuda Mutua de Lareira Aberta"/>
  <bpmn:serviceTask id="Task_BetaStreetCaptiveBoardAndDtn" name="Beta &amp; Ipsilon: Irradiar Quadro Cativo R0_GUEST na Calcada (0 uJ) &amp; Executar Relays DTN de Bicicleta/Barco (storageVolumeCm3, transportMassMg)"/>
  <bpmn:serviceTask id="Task_30MinMedicalElderAnimalSweep" name="Qui, Beta, Fi &amp; Delta: Concluir Ronda &lt;= 1.800 s para Oxigenio/Insulina (275.150..277.150 mK), Idosos, Bebes &amp; Paridade de Evacuacao com Animais Companheiros"/>
  <bpmn:serviceTask id="Task_GammaSoupZetaRefugeAndPsiFacts" name="Gama, Zeta &amp; Psi: Servir Sopa Quente Gratuita, Abrir Saloes HEPA + Leitos Luz de Varanda, Fixar Fatos de Campo Anti-Boatos &amp; Rondas de Lanternas Nao-Ostensivas"/>
  <bpmn:parallelGateway id="Join_GridDownMutualAid" name="Todos os Lacos de Ajuda Mutua Sem Rede Ativos"/>
  <bpmn:serviceTask id="Task_Enforce72hHardwareSunsetAndJubilee" name="Ipsilon Dominio B: Impor Por-do-Sol Monotonico de 259.200 s (72h) (martialLawOrCivicRightsSuspensionBanned == true) &amp; Acionar ShockVerifiedJubileeRatification"/>
  <bpmn:endEvent id="End_PeacetimeRestored" name="Governanca de Tempo de Paz Restaurada &amp; Deficits BCC de Nos Irmaos Atingidos Zerados no Livro-Contabil"/>
</bpmn:process>
```

---

## 6. BPMN 2.0 Executável — Black-Start, Pôr-do-Sol de 72 h e Jubileu `v3.5` (`UpsilonBlackStartRefugeSunsetAndJubileeProcess`)

Este fluxo unifica o ilhamento `< 16 ms`, alívio de carga em 5 níveis, amortecimento de seca `>= 180` dias e oásis de fauna do Domínio A às varreduras *Refúgio* `<= 1.800 s` (com paridade *Wildkin*), pôr-do-sol monotônico de `259.200 s` (72 horas) e Jubileu dos Comuns Verificado por Choque do Domínio B.

### 6.1 Topologia do Processo em Mermaid

```mermaid
flowchart LR
    S(["Inicio: Apagao, Enchente, Fumaca ou Seca"]) --> G1{"Dominio de Choque"}
    G1 -->|"Dominio A Rede/Seca/Fauna"| A1["Atuar Disjuntor <= 16 ms & Cortar Niveis 3-5"]
    A1 --> A2["Validar >= 72 h Autonomia, >= 8000 bp Vazao & Oasis Nao-Letais"]
    A2 --> A3["Emitir BlackStartDroughtAndWildlifeBufferAuditIntent"]
    G1 -->|"Dominio B Refugio/PorDoSol/Jubileu"| B1["Abrir Quadro Refugio 0 uJ & Varredura <= 1800 s (+ Wildkin)"]
    B1 --> G2{"Relogio == 259200 s (72 h)?"}
    G2 -->|"Por-do-Sol Automatico (SHK-05)"| B2["Reverter Poderes Emergenciais & Executar Jubileu (SHK-06)"]
    B2 --> B3["Emitir OpenHearthRefugeSunsetAndJubileeAuditIntent"]
    A3 --> E(["Fim: Registro de Resiliencia Verificado no Livro-Contabil"])
    B3 --> E
```

### 6.2 BPMN 2.0 XML Executável (`col:zeroFloatVerified="true"`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions
    xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
    xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
    xmlns:col="https://w3id.org/collective/v1/bpmn#"
    id="UpsilonBlackStartRefugeSunsetAndJubileeDefinitions"
    targetNamespace="https://w3id.org/collective/v1/upsilon#">

  <bpmn:process
      id="UpsilonBlackStartRefugeSunsetAndJubileeProcess"
      name="Processo Upsilon Black-Start, Por-do-Sol 72h e Jubileu"
      isExecutable="true"
      col:zeroFloatVerified="true"
      col:schemaVersion="v3.5">

    <bpmn:startEvent id="Start_UpsilonShock" name="Gatilho de Apagao, Enchente, Fumaca ou Seca">
      <bpmn:outgoing>Flow_StartToDomain</bpmn:outgoing>
    </bpmn:startEvent>

    <bpmn:exclusiveGateway id="Gw_UpsilonDomain" name="Dominio A Black-Start/Seca/Fauna vs Dominio B Refugio/PorDoSol/Jubileu">
      <bpmn:incoming>Flow_StartToDomain</bpmn:incoming>
      <bpmn:outgoing>Flow_ToBlackStart</bpmn:outgoing>
      <bpmn:outgoing>Flow_ToRefugeSweep</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_IslandAndShed" name="SHK-01/03/04: Ilhar &lt;= 16 ms, Cortar Niveis 3-5 e Verificar Oasis Fauna">
      <bpmn:incoming>Flow_ToBlackStart</bpmn:incoming>
      <bpmn:outgoing>Flow_ToBlackStartIntent</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_EmitBlackStartAudit" name="Validar &gt;= 72 h Autonomia, &gt;= 8000 bp Vazao e Emitir BlackStartDroughtAndWildlifeBufferAuditIntent">
      <bpmn:incoming>Flow_ToBlackStartIntent</bpmn:incoming>
      <bpmn:outgoing>Flow_DomainADone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_OpenRefugeAndSweep" name="SHK-01/02: Abrir Quadro Refugio 0 uJ e Executar Varredura &lt;= 1800 s (Phi/Delta/Chi/Wildkin)">
      <bpmn:incoming>Flow_ToRefugeSweep</bpmn:incoming>
      <bpmn:outgoing>Flow_SweepToSunsetGate</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:exclusiveGateway id="Gw_HardwareSunsetGate" name="Por-do-Sol Monotonico 72 h (&lt;= 259200 s) e Zero Lei Marcial?">
      <bpmn:incoming>Flow_SweepToSunsetGate</bpmn:incoming>
      <bpmn:outgoing>Flow_SunsetViolation</bpmn:outgoing>
      <bpmn:outgoing>Flow_AutoSunsetAndJubilee</bpmn:outgoing>
    </bpmn:exclusiveGateway>

    <bpmn:serviceTask id="Task_BlockMartialLaw" name="SHK-05: Rejeitar Extensao (SCHEMA_VIOLATION_MARTIAL_LAW_OR_SUNSET_BYPASS)">
      <bpmn:incoming>Flow_SunsetViolation</bpmn:incoming>
      <bpmn:outgoing>Flow_VetoEnd</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:serviceTask id="Task_SunsetAndJubilee" name="SHK-06: Reverter Poderes em 72 h, Ratificar Jubileu e Emitir OpenHearthRefugeSunsetAndJubileeAuditIntent">
      <bpmn:incoming>Flow_AutoSunsetAndJubilee</bpmn:incoming>
      <bpmn:outgoing>Flow_DomainBDone</bpmn:outgoing>
    </bpmn:serviceTask>

    <bpmn:endEvent id="End_UpsilonVerified" name="Registro de Resiliencia e Jubileu Verificado no Livro-Contabil">
      <bpmn:incoming>Flow_DomainADone</bpmn:incoming>
      <bpmn:incoming>Flow_DomainBDone</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:endEvent id="End_UpsilonVeto" name="Veto Constitucional de Por-do-Sol Aplicado">
      <bpmn:incoming>Flow_VetoEnd</bpmn:incoming>
    </bpmn:endEvent>

    <bpmn:sequenceFlow id="Flow_StartToDomain" sourceRef="Start_UpsilonShock" targetRef="Gw_UpsilonDomain"/>
    <bpmn:sequenceFlow id="Flow_ToBlackStart" sourceRef="Gw_UpsilonDomain" targetRef="Task_IslandAndShed"/>
    <bpmn:sequenceFlow id="Flow_ToRefugeSweep" sourceRef="Gw_UpsilonDomain" targetRef="Task_OpenRefugeAndSweep"/>
    <bpmn:sequenceFlow id="Flow_ToBlackStartIntent" sourceRef="Task_IslandAndShed" targetRef="Task_EmitBlackStartAudit">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">islandingBreakerTripMaxMs &lt;= 16 &amp;&amp; tier1Tier2AutonomyMinSec &gt;= 259200 &amp;&amp; lethalPoisonAndTrapWildlifeControlBanned == true</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_DomainADone" sourceRef="Task_EmitBlackStartAudit" targetRef="End_UpsilonVerified"/>
    <bpmn:sequenceFlow id="Flow_SweepToSunsetGate" sourceRef="Task_OpenRefugeAndSweep" targetRef="Gw_HardwareSunsetGate"/>
    <bpmn:sequenceFlow id="Flow_SunsetViolation" sourceRef="Gw_HardwareSunsetGate" targetRef="Task_BlockMartialLaw">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">emergencyDurationMaxSec &gt; 259200 || martialLawOrCivicRightsSuspensionBanned == false || openHearthNeighborRefugeFeeUj &gt; 0</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_AutoSunsetAndJubilee" sourceRef="Gw_HardwareSunsetGate" targetRef="Task_SunsetAndJubilee">
      <bpmn:conditionExpression xsi:type="bpmn:tFormalExpression">emergencyDurationMaxSec &lt;= 259200 &amp;&amp; martialLawOrCivicRightsSuspensionBanned == true &amp;&amp; openHearthNeighborRefugeFeeUj == 0 &amp;&amp; welfareSweepDeadlineS &lt;= 1800</bpmn:conditionExpression>
    </bpmn:sequenceFlow>
    <bpmn:sequenceFlow id="Flow_VetoEnd" sourceRef="Task_BlockMartialLaw" targetRef="End_UpsilonVeto"/>
    <bpmn:sequenceFlow id="Flow_DomainBDone" sourceRef="Task_SunsetAndJubilee" targetRef="End_UpsilonVerified"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 7. Fluxo `v3.6` da ***Linha de Abrigo*** (*Harborline*, `Upsilon + Chi`) — Corredor Transfronteiriço (`UpsilonChiHarborlineCrossBorderSurgeProcess`)

```mermaid
flowchart TD
    A["Choque Climatico Regional ou Escassez Clinica Aguda\n(Refugio e Luz Serena Locais Permanecem Intactos)"] --> B{"Portao Zero-LLM, Por-do-Sol 72 h e Carapaca\nZero-LLM | <= 259.200 s | 0 Lei Marcial\nDispensa ANVISA/HC/FDA/OMS | 0 Contrabando | 0 Usurpacao CRM"}
    B -- "Violacao" --> C["Rejeitar Despacho de Corredor\n(ERR_HARBORLINE_SUNSET_OR_MARTIAL_LAW_VIOLATION / L7_EMERGENCY_CARAPACE_REQUIRED)"]
    B -- "Valido" --> D{"Cadeia Fria Clinica e Privacidade\n[275150, 277150] mK | HPLC >= 9.950 bp\n0 B PII Triagem | 0 BCC Taxa | Paridade Wildkin"}
    D -- "Desvio Termico/Pureza" --> E["Quarentenar Lote Comprometido para Pirolise Mu\n(ERR_HARBORLINE_COLD_CHAIN_BREACH / PHARMA_PURITY_INSUFFICIENT)"]
    D -- "Verificado Seguro" --> F["Despachar Comboio BIOME-09 e Lote Clinico via Xenia\nAcionar Jubileu Verificado por Choque e Expirar em 72 h"]
```

```xml
<bpmn:process id="UpsilonChiHarborlineCrossBorderSurgeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_HarborlineSurge" name="Receber HarborlineCrossBorderDisasterSurgeIntent e HarborlineClinicalColdChainRelayIntent"/>
  <bpmn:serviceTask id="Task_VerifyHarborlineSunsetAndCarapace" name="Verificar existingRefugeAndClinicalLensesPreserved == true, zeroLlmDeterministicSurgeDispatch == true, emergencyCorridorSunsetMaxSec &lt;= 259200, martialLawOrCivicRightsSuspensionBanned == true e Dispensa Emergencial Epsilon"/>
  <bpmn:exclusiveGateway id="Gw_ColdChainAndPurity" name="Verificar Cadeia Fria [275150, 277150] mK, HPLC &gt;= 9.950 bp, 0 B PII Triagem e 0 BCC Taxa?"/>
  <bpmn:serviceTask id="Task_QuarantineBreachedLot" name="Quarentenar Lote com Falha Termica ou Pureza (ERR_HARBORLINE_COLD_CHAIN_BREACH / ERR_HARBORLINE_PHARMA_PURITY_INSUFFICIENT)"/>
  <bpmn:serviceTask id="Task_DispatchCorridorAndJubilee" name="Despachar Comboio BIOME-09 e Lote Clinico via Xenia com Paridade Animal, Jubileu Verificado por Choque e Por-do-Sol 72 h"/>
  <bpmn:endEvent id="End_HarborlineComplete" name="Corredor Linha de Abrigo Entregue e Retornado com Seguranca a Paz"/>
  <bpmn:sequenceFlow id="Flow_Hbl1" sourceRef="Start_HarborlineSurge" targetRef="Task_VerifyHarborlineSunsetAndCarapace"/>
  <bpmn:sequenceFlow id="Flow_Hbl2" sourceRef="Task_VerifyHarborlineSunsetAndCarapace" targetRef="Gw_ColdChainAndPurity"/>
  <bpmn:sequenceFlow id="Flow_Hbl3_Quar" sourceRef="Gw_ColdChainAndPurity" targetRef="Task_QuarantineBreachedLot"/>
  <bpmn:sequenceFlow id="Flow_Hbl4_Ok" sourceRef="Gw_ColdChainAndPurity" targetRef="Task_DispatchCorridorAndJubilee"/>
  <bpmn:sequenceFlow id="Flow_Hbl5_End" sourceRef="Task_DispatchCorridorAndJubilee" targetRef="End_HarborlineComplete"/>
</bpmn:process>
```
