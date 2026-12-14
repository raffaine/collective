# 05 — Fluxos de Trabalho Determinísticos BPMN 2.0 na Camada 4 (`col-execd` & `col-swarmd`) (`SCN-ZERO-SOFTWARE`)

* **Índice do Diretório:** [README.md](./README.md) | **Cenário Conceitual Principal:** [../README.md](../README.md)
* **English Version (Full BPMN 2.0 XML Definitions):** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Invariantes de Execução no `col-execd`

Todos os quatro fluxos de ciclo de vida do Cenário Zero executam dentro do `col-execd` como máquinas de estado WebAssembly (`WASM`) BPMN 2.0 determinísticas e livres de ponto flutuante (`Registro de Orquestração`, a segunda das **Três Bibliotecas Soberanas**):
* **Zero Instruções IEEE-754 de Ponto Flutuante:** Verificado no carregamento do módulo WASM (`floats == []`); todos os temporizadores (`ms`), limites de memória (`MiB`), escores de aptidão (`bp`), razões de dependência (`bp`) e concessões de fronteira (`cB`, `mW`, `mK`, `mm`) utilizam inteiros assinados de 64 bits (`int64_t`).
* **Adjacência Estrita entre Camadas (`CCI-1`):** Tarefas de serviço na Camada 4 jamais invocam APIs HTTP da Camada 7 diretamente; sempre que um fluxo precisa provisionar, rebaixar ou desmontar um provedor externo na Camada 7, o `col-execd` emite uma requisição assinada através de `l4_l5.sock` $\to$ `l5_l6.sock` $\to$ `l6_l7.sock` até o `col-adversaryd`.

---

## 2. Fluxo 1: Gênese do Nó (`wf_zero_node_genesis_v32.bpmn`)

```mermaid
flowchart TD
    Start(["Recebe NodeGenesisIntent Assinada\n(l5_l6.sock -> l4_l5.sock)"]) --> ModeGate{"genesisMode?"}

    ModeGate -->|"LEGACY_BEACON_BOOTSTRAP\n(1º Nó no Dia 0)"| B1["1. Verifica Cerimônia de Chaves FROST\n(B = 10.000 bp, R_i(0) = 0 bp no Livro-Contábil)"]
    B1 --> B2["2. Fixa as 3 Bibliotecas Soberanas & Compila\nImagem Reprodutível do Nó Local (Nix/Guix)"]
    B2 --> B3["3. Estabelece Túnel WireGuard / Reticulum\ncom o Hardware Local de Destino na VLAN 30"]
    B3 --> B4["4. Replica Grafo Merkle-CRDT & Bibliotecas\npara o col-storaged Local (Verifica CID Raiz)"]
    B4 --> B5["5. Ativa EnvelopingBoundaryLeaseV50 Local\n(4.200 cB / 150.000 mW / +1.200 mK)"]
    B5 --> B6["6. Executa Rebaixamento do Farol Legado via l6_l7.sock:\nZeroiza KMS na Nuvem (<100ms) & Muda para Proxy Sem Estado"]
    B6 --> Ready(["Nó Soberano Local ATIVO\n(Modo Autopoético Desbloqueado)"])

    ModeGate -->|"AUTOPOIETIC_LOCAL_MESH\n(Nós Subsequentes)"| L1["1. Extrai Bibliotecas Soberanas & Binários\ndo Cache Local VLAN 30 / DTN (0 Tráfego L7)"]
    L1 --> L2["2. Verifica Guardiões Fundadores (B = 10.000 bp)\n& Aloca EnvelopingBoundaryLeaseV50"]
    L2 --> L3["3. Pareia col-meshd & col-storaged Locais\ncom a Forja Mãe do Cenário Zero"]
    L3 --> Ready
```

*(A definição XML BPMN 2.0 executável completa `wf_zero_node_genesis_v32.bpmn` encontra-se na [Seção 2.2 da especificação em inglês](../../detailed/05_bpmn_workflows.md)).*

---

## 3. Fluxo 2: Evolução do Nó (`wf_zero_node_evolution_v32.bpmn`)

```mermaid
flowchart TD
    EStart(["1. Gatilho: Fila Anônima de Fricção,\nCrescimento de Escala (Delta N_s) ou Corte de Dependência (Delta D_t)"]) --> E2["2. Calcula Aptidão F_node (bp)\n& Aplica Cascata L4 de Adaptação de Hardware em 3 Níveis"]
    E2 --> E3["3. Executa Canário Oasis SITL de 10.000 Ticks (0x01)\nSimulando Nova Escala, Concessão Física & Corte de APIs L7"]
    E3 --> EGate{"F_node Projetada >= 7.000 bp\n& RAM <= 512 MiB?"}
    EGate -->|"NÃO (Violação de Piso)"| EDecompile["Descompila para Cima em Cartão de Diff Semântico L6:\nDestaca Gargalo de Aptidão para o Grupo de Trabalho"]
    EGate -->|"SIM (Canário Aprovado)"| EVote{"Delta F_node >= 0?"}
    EVote -->|"Melhoria de Pareto\n(Delta F_node >= 0, Delta D_t <= 0)"| QMaj["Ratifica por Maioria Simples (> 5.000 bp)\nde V_i(t) = 1 + R_i(t)"]
    EVote -->|"Evolução com Compromisso\n(Delta D_t < 0 com leve queda Delta F_node)"| QSuper["Ratifica por Supermaioria de 2/3 (>= 6.667 bp)\nde V_i(t) = 1 + R_i(t)"]
    QMaj --> ECutover["4. Cutover Atômico de Geração Nix/Guix,\nAtualiza EnvelopingLeaseV50 & Desliga Provedores L7 Redundantes"]
    QSuper --> ECutover
    ECutover --> EEnd(["Nó Evoluído (Nova F_node & Menor D_t Ativos)"])
```

---

## 4. Fluxo 3: Descomissionamento Limpo em 6 Portões (`wf_zero_node_decommission_v32.bpmn`)

Executa sequencialmente os 6 Portões determinísticos (`Gate1_AlexandriaArchival` com $r \ge 3$ réplicas $\to$ `Gate2_TombstoneBroadcast` via FROST no `col-meshd` $\to$ `Gate3_LedgerSettlement` zerando canais `BCC` no Livro-Contábil Termodinâmico $\to$ `Gate4_ReleaseEnvelopingLease` devolvendo `cB`/`mW`/`mK`/`mm` e encaminhando peças ao `Cenário Mi` $\to$ `Gate5_TeardownLayer7` encerrando VPS, DNS, ACME e webhooks Pix pelo `l6_l7.sock` $\to$ `Gate6_ZeroizeKms` destruindo as chaves privadas locais em `< 100 ms`).

---

## 5. Fluxo 4: Ciclo Khronos de 5 Fases & Despertar por Deriva de Substrato (`wf_zero_ontology_lifecycle_v32.bpmn`)

Conecta as 5 Fases (*1. Fricção para RFC* $\to$ *2. Carta do Grupo de Trabalho* $\to$ *3. Concepção & Compilação SHACL/QUDT* $\to$ *4. Ratificação e Fixação do `Context_CID`* $\to$ *5. Operação & Equilíbrio Dormente*) ao laço de **Descompilação Ascendente de Diff Semântico** quando uma revisão física de hardware na Camada 2 desperta o grupo de trabalho.

---

## 6. Fluxo 5: Montagem do Kit Semente Autocontido & Sessão Efêmera d'***A Lente Limiar*** (`CollectiveSeedKitMontageV50` / `ZeroTauCollectiveSeedKitAndThresholdProcess`)

```mermaid
flowchart TD
    Ship5["1. Kit Broto Minimo de 5 Unidades (TIER_1_MINIMAL_SPROUT_5X)\n5 Amigos: >=1 Guardiao Ativo + Ate 4 Ancoras Passivas (Shamir & Reed-Solomon 3-de-5)\nSuporta P = 5..50 Pessoas + Animais Companheiros | N = 5..25 Nos"]
    Threshold["2. Abrir A Lente Limiar (/l6/zero/home)\nCriar Nos & Membros (Pessoas + Animais) | Ativos R0 + Links Isolados L7\nZero Gravacao Flash no Smartphone (RAM Volatil + Malha + Drive de Bolso DTN Beta)"]
    R6Mesh["3. Fronteiras R0 -> R1 -> R2 de Baixo p/ Cima Conectadas ao R6 Planetario Comum\nIntegra Tau, Capa, Omicron, Fi, Qui, Pi, Beta, Alfa"]
    ScaleGate{"Crescimento Comunitario\nP > 50 ou N > 25?"}
    Tier2["4. Acoplar Kit Nivel 2 com Camara de Resfriamento (5x ou 7x Unidades)\nP = 50..500 Pessoas | N = 25..120 Nos | 1,5..10,5 kW\nEngate Rapido a Planta 4 Alfa -> Chuveiros Sigma, Cozinhas Gama & Estufas"]
    EcoGate{"Sitio Aproximando-se do Teto Ecologico?\n(P -> 5.000 ou Termico -> 100 kW)"}
    Tier3["5. Ancora Termica de Limite Ecologico Nivel 3 (15..100 kW, P <= 5.000)\nCascata 3 Estagios: 55-65C AQS Predial -> 35-45C Piso Radiante/Fi -> 26-32C Piscinas Comunitarias\n(Zero Torres Evaporativas, Zero Chillers)"]
    GoWide["6. NAO SE SOBE ANTES DE SE ALARGAR!\nRecusa Constitucional ao Hiperescalonamento -> Federacao Horizontal na Proxima Piscina/Condominio"]

    Ship5 --> Threshold --> R6Mesh --> ScaleGate
    ScaleGate -->|"Nao (Manter Minimo)"| R6Mesh
    ScaleGate -->|"Sim"| Tier2 --> EcoGate
    EcoGate -->|"Acoplado a Piscina/Predio"| Tier3 --> GoWide
    EcoGate -->|"Teto Atingido"| GoWide
```

#### BPMN 2.0 XML Executável — `ZeroTauCollectiveSeedKitAndThresholdProcess`

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  id="Defs_ZeroTauCollectiveSeedKitAndThreshold"
                  targetNamespace="https://w3id.org/collective/v1/bpmn/zero_software">
  <bpmn:process id="ZeroTauCollectiveSeedKitAndThresholdProcess"
                name="Kit Semente Autocontido em 3 Níveis, A Lente Limiar &amp; Cascata Ecológica Não-Subir-Antes-de-Alargar"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_SeedKitGenesis" name="Desembalar Kit Semente de 5 Unidades (TIER_1_MINIMAL_SPROUT_5X)"/>
    <bpmn:serviceTask id="Task_BindFiveFriendQuorum"
                      name="Parear 5 Aparelhos de Amigos (1+ Guardião Ativo, 4 Âncoras Passivas) em Quórum Shamir/Reed-Solomon 3-de-5 &amp; Conectar à Malha Planetária R6"
                      col:scenarioSlug="zero_software"/>
    <bpmn:userTask id="Task_ServeThresholdHomeLens"
                   name="Servir A Lente Limiar (/l6/zero/home): Criar Nós &amp; Membros (Pessoas + Animais Companheiros via Tau/Omicron/Qui), Montar Ativos R0 &amp; Links Isolados L7 com Zero Gravação Flash no Smartphone (Malha + Drive de Bolso DTN Beta)"
                   col:scenarioSlug="tau_genesis"/>
    <bpmn:exclusiveGateway id="Gw_ScaleOrFederate" name="Avaliar Escala Humana &amp; Sumidouro Térmico (P, N, mW)"/>
    <bpmn:serviceTask id="Task_AttachTier2CoolingChamber"
                      name="Implantar Kit Nível 2 com Câmara de Resfriamento (5x ou 7x Unidades, P=50..500, N=25..120) Acoplado à Planta 4 Hidrônica do Cenário Alfa (&gt;= 8500 bp Captura)"
                      col:scenarioSlug="alpha_fabrication"/>
    <bpmn:serviceTask id="Task_DeployTier3EcologicalThermalAnchor"
                      name="Implantar Âncora de Teto Ecológico Nível 3 (&lt;= 100000000 mW / &lt;= 5000 Pessoas, Zero Torres Evaporativas) em Cascata Térmica de 3 Estágios (AQS Predial -&gt; Pisos Radiantes -&gt; Piscinas Comunitárias)"
                      col:scenarioSlug="beta_transit"/>
    <bpmn:serviceTask id="Task_EnforceHorizontalFederationWide"
                      name="Impor Não Se Sobe Antes de Se Alargar (horizontalFederationBeforeVerticalScaleEnforced == true): Federar Nova Âncora Irmã na Próxima Piscina, Condomínio ou Casa de Banho"
                      col:scenarioSlug="pi_guild"/>
    <bpmn:endEvent id="End_HumanScaleMeshActive" name="Malha Semente em Escala Humana Ativa no Livro-Contábil através de R0..R2 e R6 Planetário"/>

    <bpmn:sequenceFlow id="Flow_SK1" sourceRef="Start_SeedKitGenesis" targetRef="Task_BindFiveFriendQuorum"/>
    <bpmn:sequenceFlow id="Flow_SK2" sourceRef="Task_BindFiveFriendQuorum" targetRef="Task_ServeThresholdHomeLens"/>
    <bpmn:sequenceFlow id="Flow_SK3" sourceRef="Task_ServeThresholdHomeLens" targetRef="Gw_ScaleOrFederate"/>
    <bpmn:sequenceFlow id="Flow_SK4_T1" name="Nível 1 Broto (P &lt;= 50)" sourceRef="Gw_ScaleOrFederate" targetRef="End_HumanScaleMeshActive"/>
    <bpmn:sequenceFlow id="Flow_SK4_T2" name="Nível 2 Câmara de Resfriamento (P 50..500)" sourceRef="Gw_ScaleOrFederate" targetRef="Task_AttachTier2CoolingChamber"/>
    <bpmn:sequenceFlow id="Flow_SK4_T3" name="Nível 3 Âncora Térmica Ecológica (P 500..5000, &lt;= 100 kW)" sourceRef="Gw_ScaleOrFederate" targetRef="Task_DeployTier3EcologicalThermalAnchor"/>
    <bpmn:sequenceFlow id="Flow_SK5" sourceRef="Task_AttachTier2CoolingChamber" targetRef="End_HumanScaleMeshActive"/>
    <bpmn:sequenceFlow id="Flow_SK6" sourceRef="Task_DeployTier3EcologicalThermalAnchor" targetRef="Task_EnforceHorizontalFederationWide"/>
    <bpmn:sequenceFlow id="Flow_SK7" sourceRef="Task_EnforceHorizontalFederationWide" targetRef="End_HumanScaleMeshActive"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 7. Fluxo BPMN 2.0 do Bootstrap dos 5 Amigos no *Oasis*, Agentes `PASSIVE_ANCHOR_HOST` & Recuperação Shamir `3-de-5` (`v3.5`)

```mermaid
flowchart TD
    Boot["Nova Partida Oasis / Dia 0 Real\nEmbute a Lente /l6/zero/home O Limiar\n(Somente RAM | 0 Bytes em Flash no Celular)"]
    Diff["Jogador Define Topologia dos 5 Amigos\nOasisFiveFriendStartConfigIntent\n5 Caixas | 1..5 Participantes | 1..P Guardiões"]
    Shamir["Cerimônia de Chaves Shamir 3-de-5\nTodos os 5 Hospedam Caixa Silenciosa + Parcela 1/5\nRegistra Membros e Animais Companheiros"]
    Passive["Estado Autônomo PASSIVE_ANCHOR_HOST\n0 Cobrança / 0 Barras de XP | Mantém Caixa Ligada\nResponde à Recuperação de Drive Perdido em <15 min"]
    Warm["Faísca Convivial Orgânica\n(Almoço Gama | Empréstimo Alfa | Refúgio Upsilon)\nAmigo Opta Livremente por Participar ou Guardar"]
    Steady["Núcleo Soberano Operacional\nPronto para Épsilon Égide Estágio 0->1 & Caminho do Horizonte"]

    Boot --> Diff --> Shamir --> Passive
    Shamir --> Steady
    Passive -.->|Aquecimento Convivial Opcional| Warm --> Steady
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_OasisThresholdFiveFriendBootstrap_v35_BR"
                  targetNamespace="https://w3id.org/collective/v1/zero/bpmn">
  <bpmn:process id="OasisThresholdFiveFriendBootstrapProcess" name="Bootstrap Diegetico da Lente O Limiar com 5 Amigos no Oasis, Cerimonia Shamir 3-de-5 &amp; Aquecimento Organico" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" seedKitHostCount="5" shamirQuorumThresholdCount="3" diegeticThresholdLensEmbedded="true" coerciveXpOrNaggingBarsBanned="true" smartphonePermanentStorageForbidden="true" aiAgentVotingWeightZeroVerified="true" founderCustodianDilutionRatchetEnforced="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_OasisThresholdBoot" name="Abrir Lente Embutida /l6/zero/home O Limiar no Oasis (0x01) ou Kit Semente Nivel 1" />
    <bpmn:userTask id="Task_Select_FiveFriendDifficulty" name="Configurar OasisFiveFriendStartConfigIntent (5 Caixas, 1..5 Participantes, 1..P Guardioes, Animais, Bioma)" />
    <bpmn:serviceTask id="Task_Execute_Shamir3Of5Ceremony" name="col-kmsd: Provisionar 5 Caixas Silenciosas, Distribuir Parcelas Shamir 3-de-5 &amp; Impor Somente-RAM no Celular" col:daemon="col-kmsd" />
    <bpmn:serviceTask id="Task_Run_PassiveAnchorStateMachine" name="Oasis 0x01: Simular Amigos PASSIVE_ANCHOR_HOST (0 Cobranca, Recuperacao de Drive, Aquecimento Convivial)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_FiveFriendPodOperational" name="Malha Soberana de 5 Amigos Ativa &amp; Integrada ao Caminho do Horizonte / Epsilon Egide Estagio 0" />

    <bpmn:sequenceFlow id="ot1" sourceRef="Start_OasisThresholdBoot" targetRef="Task_Select_FiveFriendDifficulty" />
    <bpmn:sequenceFlow id="ot2" sourceRef="Task_Select_FiveFriendDifficulty" targetRef="Task_Execute_Shamir3Of5Ceremony" />
    <bpmn:sequenceFlow id="ot3" sourceRef="Task_Execute_Shamir3Of5Ceremony" targetRef="Task_Run_PassiveAnchorStateMachine" />
    <bpmn:sequenceFlow id="ot4" sourceRef="Task_Run_PassiveAnchorStateMachine" targetRef="End_FiveFriendPodOperational" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. BPMN 2.0 Executável `v3.6`: Emancipação do Silício Aberto e Ônibus MPW ***Lithos*** (`ZeroLithosOpenSiliconEmancipationProcess`)

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  targetNamespace="https://w3id.org/collective/v1/zero/lithos"
                  col:zeroFloatVerified="true">
  <bpmn:process id="ZeroLithosOpenSiliconEmancipationProcess" isExecutable="true">
    <bpmn:startEvent id="Start_LithosMpwRequest" name="Receber LithosOpenSiliconTapeoutAndEmancipationIntent (SIL-0..SIL-3)" />
    <bpmn:serviceTask id="Task_OpenEdaAndFormalVerify" name="Zero: Executar RTL-para-GDSII Aberto (Yosys/OpenROAD/Magic/KLayout) e Verificar Zero IME/PSP" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_CheckHydrogeologyAndAbatement" name="Teta/Iota: Verificar Bacia NBIOME-06/07, Reciclo UPW &gt;= 9.000 bp, 0 ug HF e Resiste sem PFAS" col:daemon="col-telemetryd" />
    <bpmn:userTask id="Task_KappaBuddyWetBenchAndFab" name="Capa/Teta: Executar Lote com Dupla k &gt;= 2 e Metrologia PDK Aberto N &gt;= 3 (&lt;= 50 bp)" />
    <bpmn:serviceTask id="Task_AlphaOsatAndRhoSemAudit" name="Alfa/Iota/Rô: Corte, Encapsulamento Cerâmico OSAT, Placa Portadora e Auditoria MEV Chip vs GDSII" col:daemon="col-adversaryd" />
    <bpmn:endEvent id="End_SovereignSiliconDelivered" name="Silício Aberto Soberano Verificado Retornado ao Zero / Bancada de Circuitos (0 BCC)" />

    <bpmn:sequenceFlow id="lt1" sourceRef="Start_LithosMpwRequest" targetRef="Task_OpenEdaAndFormalVerify" />
    <bpmn:sequenceFlow id="lt2" sourceRef="Task_OpenEdaAndFormalVerify" targetRef="Task_CheckHydrogeologyAndAbatement" />
    <bpmn:sequenceFlow id="lt3" sourceRef="Task_CheckHydrogeologyAndAbatement" targetRef="Task_KappaBuddyWetBenchAndFab" />
    <bpmn:sequenceFlow id="lt4" sourceRef="Task_KappaBuddyWetBenchAndFab" targetRef="Task_AlphaOsatAndRhoSemAudit" />
    <bpmn:sequenceFlow id="lt5" sourceRef="Task_AlphaOsatAndRhoSemAudit" targetRef="End_SovereignSiliconDelivered" />
  </bpmn:process>
</bpmn:definitions>
```
