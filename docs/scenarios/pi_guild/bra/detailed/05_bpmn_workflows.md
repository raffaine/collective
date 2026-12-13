# Módulo 05: Fluxos de Trabalho BPMN 2.0 Executáveis, Tratados Ricardianos de 4 Estágios, Enxames Autodissolúveis e Montagens Entre Cenários — Cenário Pi (`SCN-PI-GUILD`)

* **Cenário:** Cenário Pi — Mosaico Policêntrico de Guildas, Sinalizadores de Demanda e Tratados Ricardianos (`SCN-PI-GUILD`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A e B, Tratado Ricardiano de 4 Estágios e Máquina de Estados de Enxame Autodissolúvel

O diagrama abaixo especifica a execução acoplada do **Domínio A (`PiPolycentricTreatyAndDemandBeaconNode`)** e do **Domínio B (`PiEphemeralSwarmAndStage2RetrofitForgeNode`)**, aplicando a equivalência Ricardiana tripartite (`Treaty_CID`), a verificação Oasis de 10.000 ticks de $F_{\mathrm{eco}} + B_{\mathrm{baseline}}$, a semeadura estigmérgica de redundância $k \ge 3$ via `MeshGrowthBeacon`, os enxames de mutirão autodissolúveis (`autoDissolveOnCompletion == true`) e a fabricação de Kits Híbridos de Retrofit Direito-ao-Reparo de Estágio II:

```mermaid
stateDiagram-v2
    [*] --> AggregateDemandAndBeacons
    state "Domínio A: PiPolycentricTreatyAndDemandBeaconNode" as DomainA {
        AggregateDemandAndBeacons: Agregar Intenções Locais Não-Atendidas, Fallbacks L7 D_t e Rotas Pesadas do Cenário Beta\nEmitir MeshGrowthBeacon Quando Redundância Produtiva Regional k < 3 (haulExergySavingsBp)
        FourStageRicardianStudio: Compor Treaty_CID Tripartite (Prosa em Português || JSON-LD Canônico || BPMN Camada 4)\nReproduzir 10.000 Ticks no Oasis (0x01) -> Verificar localSurvivalAndEcoFloorProtectedVerified == true
        ThresholdFrostAndPairwiseBcc: Co-Assinar via Chaves Físicas de Limiar FROST (2-de-3 / 3-de-5)\nCompensar no Livro-Contábil via Canais Bilaterais BCC de Soma Zero (B_uv + B_vu == 0 uJ; +1.000 bp Margem)
        AggregateDemandAndBeacons --> FourStageRicardianStudio
        FourStageRicardianStudio --> ThresholdFrostAndPairwiseBcc: Prova Oasis 10k-Ticks Aprovada
    }

    state "Domínio B: PiEphemeralSwarmAndStage2RetrofitForgeNode" as DomainB {
        Stage2RetrofitKitForge: Fabricar Kits Híbridos Abertos RISC-V de Retrofit Direito-ao-Reparo de Estágio II\n(storageVolumeCm3, transportMassMg, franchiseRoyaltyAndRentBp == 0)
        ConveneWorkBeeSwarm: Convocar Enxame Efêmero de Mutirão Multi-Guildas (Xi + Alpha + Beta + Gamma + Lambda)\n(autoDissolveOnCompletion == true)
        InstantCryptoDissolution: Co-Assinar WorkBeeSwarmDeliveryReceipt -> Dissolver Imediatamente Autoridade do Comitê\n(residualOssifiedSwarmCommitteesCount == 0)
        Stage2RetrofitKitForge --> ConveneWorkBeeSwarm
        ConveneWorkBeeSwarm --> InstantCryptoDissolution: Recibo de Entrega Assinado
    }
```

---

## 2. Cascata de Adaptação BPMN de Camada 4 de Três Níveis (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem atritos na cadeia de suprimentos ou desequilíbrios de pareamento durante a execução em `PiPolycentricTreatyAndDemandBeaconNode` ou `PiEphemeralSwarmAndStage2RetrofitForgeNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de Camada 4 de 3 Níveis**:

| Nível da Cascata | Condição de Disparo no Cenário Pi | Comportamento Determinístico de Adaptação de Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Entregas recíprocas ativas entre dois vales pareados excedem a cadência base por 4 ciclos consecutivos, ou o saque de crédito não-reciprocado de um par externo atinge $85\%$ de sua janela de canal. | Expande automaticamente a margem bilateral de crédito recíproco `BCC` em $+1{,}000\,\mathrm{bp}$ para colaboradores ativos, ou aplica estrangulamento suave Anti-Sifão / demurrage de excedente Anti-Isolacionismo mantendo $B_{u \to v} + B_{v \to u} = 0\,\mu\mathrm{J}$ no Livro-Contábil. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Redundância produtiva regional para um componente crítico cai para $k = 1$ (`currentRegionalProducerCountK < 3`), ou uma estrada de serra fecha durante uma entrega bilateral de tratado. | Substitui por macro-subprocesso BPMN pré-ratificado: (a) emite um `MeshGrowthBeacon` de alta prioridade, empacota um **Kit Híbrido de Retrofit Direito-ao-Reparo de Estágio II** (`storageVolumeCm3`, `transportMassMg`, `franchiseRoyaltyAndRentBp == 0`) e despacha um mestre itinerante do `Cenário Kappa` para semear um nó irmão $k=2, 3$; (b) redireciona a carga do tratado via barcaça fluvial/ferrovia multi-salto HTLC do `Cenário Beta`. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de ratificar um tratado que possa violar as reservas locais $F_{\mathrm{eco}} + B_{\mathrm{baseline}}$ (`ERR_SURVIVAL_OR_ECO_FLOOR_BREACH`), manter um comitê de Enxame de Mutirão ativo após a entrega da obra (`ERR_SWARM_BUREAUCRACY_OSSIFICATION_BLOCKED`) ou cobrar aluguel de franquia sobre uma receita das Bibliotecas Soberanas (`ERR_FRANCHISE_RENT_EXTRACTION_VETO`). | **Bloqueio rígido imediato.** A ratificação do `Treaty_CID` é abortada, tokens expirados de capacidade de enxame são revogados criptograficamente e payloads de cobrança de aluguel são rejeitados no portão `SHACL`. |

---

## 3. Orquestrações BPMN de Montagens Entre Cenários

### 3.1 Montagem 1: `DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50` (Domínio A `MeshGrowthBeacon` $\to$ Domínio B Kit de Retrofit de Estágio II + Mestre Itinerante `Kappa` $\to$ Gênese de Nó Irmão $k \ge 3$ `Tau`)

```mermaid
flowchart TD
    DemandCapture["Domínio A do Cenário Pi (PiPolycentricTreatyAndDemandBeaconNode)\nDetecta Ponto Quente de Importação L7 D_t, Alto Gasto de Transporte no Cenário Beta ou Lacuna k < 3\n-> Emite MeshGrowthBeacon Preservador de Privacidade (haulExergySavingsBp = 7.500 bp)"]
    RetrofitAndKappa["Domínio B do Cenário Pi (PiEphemeralSwarmAndStage2RetrofitForgeNode) + Cenário Alpha / Zero\nEmpacota Franquia de Código Aberto + Kit de Retrofit RISC-V Direito-ao-Reparo de Estágio II\n(storageVolumeCm3, transportMassMg, franchiseRoyaltyAndRentBp == 0) + Mestre Itinerante do Cenário Kappa"]
    TauSisterSeed["Cenário Tau (tau_genesis) e Guardiões do Vale Pareado\nExecutam LOCAL_MESH_SEED para Erguer Oficina de Guilda Redundante k >= 3"]
    RicardianTreaty["Tratado Ricardiano Tripartite de 4 Estágios (Treaty_CID + Limiar FROST)\nCompensa Fornecimento Recíproco via Canais Bilaterais BCC de Soma Zero (B_uv + B_vu == 0 uJ)"]

    DemandCapture --> RetrofitAndKappa --> TauSisterSeed --> RicardianTreaty
```

### 3.2 Montagem 2: `EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50` e `UniversalCrossScenarioEphemeralSwarmMontageV50` (Enxames Efêmeros Versáteis Entre Cenários: Peça de Teatro Itinerante em 9 Cenários e Levantamento de Clínica em 5 Guildas $\to$ Autodissolução Instantânea)

```mermaid
flowchart TD
    CharterSwarm["Domínio B do Cenário Pi (PiEphemeralSwarmAndStage2RetrofitForgeNode)\nCunha WorkBeeSwarmCharter (autoDissolveOnCompletion == true) para Qualquer Empreendimento Entre Cenários"]
    TheaterSwarm["Arquétipo A — Peça de Teatro e Ópera Itinerante de Solstício em 9 Cenários (UniversalCrossScenarioEphemeralSwarmMontageV50):\n• Dramaturgia/Música Lambda + Figurinos 0-Toxina Nu + Cenários Modulares Kigumi Xi/Alpha + Sinos/Lanternas Theta\n• Roteiros Papel Trapo 300 Anos Iota + Banquetes Gamma + Hospedagem Zeta + Barcaça Fluvial Elétrica Beta\n(storageVolumeCm3: 860.000 cm3, transportMassMg: 310.000.000 mg)"]
    BarnRaiseSwarm["Arquétipo B — Levantamento de Clínica do Cenário Chi em 5 Guildas (EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50):\n• Carpinteiros Xi + CNC Alpha + Guindaste/Microgrid Beta + Marmitas Quentes Gamma + Banda e Futebol-Arte Lambda\n(storageVolumeCm3: 420.000 cm3, transportMassMg: 185.000.000 mg)"]
    SignReceiptAndDissolve["Co-Assinar WorkBeeSwarmDeliveryReceipt ao Fechar a Cortina Final ou Bater a Última Cavilha\n-> Devolver Cenários/Figurinos/Ferramentas ao Acervo Comum e Dissolver Autoridade do Enxame em < 1 ms (0 Burocracia)"]

    CharterSwarm --> TheaterSwarm --> SignReceiptAndDissolve
    CharterSwarm --> BarnRaiseSwarm --> SignReceiptAndDissolve
```

### 3.3 Montagem 3: `SarauToJukeboxPlanetaryMusicMontageV50` & `SarauL7CulturalFirewallIntent` (Guilda Planetária $R_6$ **`Sarau`** $\to$ Estúdios `Lambda` & App Ouvinte **`Jukebox`** + Câmara de Descompressão L7 Anti-Corrupção Metabólica em 5 Barreiras)

```mermaid
flowchart TD
    Resonance["Jukebox do Cenário Lambda & Mapa da Musa Comunitária\nSinais Cegos k >= 5 CommunalAestheticResonanceIntent + Faróis Culturais MeshGrowthBeacon\n(0 Grafos Pessoais de Gosto | 0 Rankings de Vaidade)"]
    SarauStudio["Lente do Artista & Produção Sarau R6 no Cenário Pi (LENS-PI-07)\nReserva Estúdio Opt-In Lambda (<= 4.200 cB) & Instrumentos Alfa/Eta\nColabora em Pistas Multicanal Sem Perdas (SarauStemCollaborationRepoV50, CC-BY-SA)"]
    JukeboxFeed["Aplicativo Ouvinte Jukebox no Cenário Lambda (LENS-LAMBDA-07)\nFLAC/Opus Sem Perdas via Cache LAN Cenário Zero & Maleta DTN Cenário Beta\n(Reprodução Offline < 1 ms | 0 BCC Cultura Interna Livre)"]
    L7Airlock["Câmara de Descompressão Cultural L7 em 5 Barreiras (SarauL7CulturalFirewallIntent)\n1. VLAN 40 + Rô Remove DRM/SDKs | 2. Carapaça Épsilon Isola ECAD/Copyright\n3. 0 Fiat->BCC/R_i (Direto ao Cofre R0 Tau) | 4. Descarta Vaidade L7 | 5. Teto <= 20% Estúdio"]

    Resonance --> SarauStudio --> JukeboxFeed
    SarauStudio <--> L7Airlock
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_SarauToJukeboxAndL7Firewall_v33_BR"
                  targetNamespace="https://w3id.org/collective/v1/pi/bpmn">
  <bpmn:process id="SarauToJukeboxAndL7FirewallProcess" name="Montagem 3: Guilda Planetária R6 Sarau ao Jukebox &amp; Firewall Cultural L7 Anti-Metabólico em 5 Barreiras" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" r5R6ZeroTerritorialCoercionVerified="true" franchiseRoyaltyAndRentBp="0" l7DrmAndTelemetryStrippedVerified="true" nodeCommonsLegalLiabilityShielded="true" l7CopyrightIndemnityCarapaceIsolated="true" didPeerStrippedBeforeL7Socket="true" l7RevenueToInternalReputationBlocked="true" generalLensFiatFieldsCount="0" l7VanityMetricsIngressBlocked="true" artistLeaderboardAndStarMetricsBanned="true" maxL7CommercialStudioCapacityCapBp="2000" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_SarauSignal" name="Receber CommunalAestheticResonanceIntent Cego k&gt;=5 ou MeshGrowthBeacon Cultural no Sarau" />
    <bpmn:serviceTask id="Task_Sarau_ProduceAndCollaborateStems" name="Lente Sarau: Reservar Estúdio Opt-In Lambda (&lt;=4200 cB) &amp; Fixar Pistas Sem Perdas no Zero/Iota (SarauStemCollaborationRepoV50)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_Jukebox_PinAndDistributeCommons" name="Distribuir Master FLAC/Opus Sem Perdas ao Jukebox do Cenário Lambda via Cache LAN Zero &amp; DTN Beta (0 bp Aluguel)" col:daemon="col-execd" />
    <bpmn:serviceTask id="Task_RhoEpsilon_Enforce5BarrierL7Airlock" name="Câmara Opcional L7: Remover DRM/Vaidade (Rô), Isolar ECAD/Copyright (Épsilon), Impor Teto &lt;=20% Estúdio &amp; Rotear Pagamentos ao Cofre R0 Tau (0 Vazamento BCC/R_i)" col:daemon="col-execd" />
    <bpmn:endEvent id="End_SarauJukeboxSettled" name="Comum Musical Planetário Atualizado no Jukebox com Zero Contágio Metabólico da Camada 7" />

    <bpmn:sequenceFlow id="sj1" sourceRef="Start_SarauSignal" targetRef="Task_Sarau_ProduceAndCollaborateStems" />
    <bpmn:sequenceFlow id="sj2" sourceRef="Task_Sarau_ProduceAndCollaborateStems" targetRef="Task_Jukebox_PinAndDistributeCommons" />
    <bpmn:sequenceFlow id="sj3" sourceRef="Task_Jukebox_PinAndDistributeCommons" targetRef="Task_RhoEpsilon_Enforce5BarrierL7Airlock" />
    <bpmn:sequenceFlow id="sj4" sourceRef="Task_RhoEpsilon_Enforce5BarrierL7Airlock" targetRef="End_SarauJukeboxSettled" />
  </bpmn:process>
</bpmn:definitions>
```

### 3.4 Montagem 4: `AgoraOntologicalMorphogenesisMontageV50` & `PiOntologicalAgoraDeliberationProcess` (`Agora` Orientada por Ontologias — De Redes Dispersas de Guardiões Solo $N=1$ a Comunidades Bicamerais Plenas)

```mermaid
flowchart TD
    Trigger["Origem da Proposta: Pacto de Guardiões Solo N=1 Dispersos, Proposta Comunitária,\nSemantic Diff Ascendente de Substrate Drift L4 ou Calibração N >= 3 do Cenário Iota"]
    ShaclGate["Pré-Voo Constitucional SHACL Fechado em Tempo Real (LENS-PI-08 Agora)\nComprova Zero Violação de F_eco, B_baseline (10.000 bp), Privacidade R0 & Veto No-Transit"]
    OasisSim["Prévia Física Inline de 10.000 Ticks no Oasis (Camada 1b, 0x01)\nExibe Lado a Lado Prosa Vernácula <-> Semantic Diff <-> Consequência Metabólica"]
    AsyncDelib["Deliberação Assíncrona Calma via DTN/Malha (0 Feeds de Indignação | 0 Cronômetros)\nRatificar sob V_i(t) = 1 + R_i(t), Bifurcar Dialeto Local ou Encaminhar ao Cenário Psi"]
    CompileL4["Compilar Treaty_CID & Context_CID Ratificados para o col-execd na Camada 4\n(Trava de Equilíbrio Dormente Assíntota TeX Pronta para Ontologias Maduras)"]

    Trigger --> ShaclGate --> OasisSim --> AsyncDelib --> CompileL4
```

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn#"
                  id="Definitions_PiOntologicalAgoraDeliberation_v33_BR"
                  targetNamespace="https://w3id.org/collective/v1/pi/bpmn">
  <bpmn:process id="PiOntologicalAgoraDeliberationProcess" name="Montagem 4: Deliberação Cívica da Agora Orientada por Ontologias &amp; Morfogênese de Guardiões Solo" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:extensionElements>
      <col:invariants floatAllowed="false" constitutionalPrecheckPassed="true" minOasisShadowSimulationTicks="10000" polycentricForkFreedomPreserved="true" asyncDtnOfflineDeliberationSupported="true" algorithmicOutrageRankingBanned="true" zeroStressCountdownTimersVerified="true" />
    </bpmn:extensionElements>
    <bpmn:startEvent id="Start_AgoraProposal" name="Receber AgoraOntologicalDeliberationIntent (Malha Solo N=1 Dispersa ou Comunidade Bicameral)" />
    <bpmn:serviceTask id="Task_Agora_ShaclPrecheck" name="LENS-PI-08 Agora: Renderizar Semantic Diff JSON-LD/SHACL Vivo &amp; Verificar Pré-Voo Constitucional F_eco + B_baseline" col:daemon="col-commonsd" />
    <bpmn:serviceTask id="Task_Agora_OasisShadowPreview" name="Oasis Camada 1b (0x01): Reproduzir &gt;=10.000 Ticks &amp; Anexar Prévia Física Determinística" col:daemon="col-curationd" />
    <bpmn:userTask id="Task_Agora_AsyncCalmDeliberation" name="Deliberação Assíncrona Calma via DTN/Malha: Ratificar sob V_i(t) = 1 + R_i(t), Bifurcar Dialeto Local ou Acionar Mediação Psi" />
    <bpmn:serviceTask id="Task_Agora_CompileDownward" name="Fixar Context_CID &amp; Treaty_CID nas Três Bibliotecas Soberanas &amp; Compilar Precedente no col-execd Camada 4" col:daemon="col-execd" />
    <bpmn:endEvent id="End_AgoraMorphogenesisComplete" name="Decisão Ontológica da Agora Compilada com Zero Captura Burocrática &amp; Plena Liberdade de Fork" />

    <bpmn:sequenceFlow id="ag1" sourceRef="Start_AgoraProposal" targetRef="Task_Agora_ShaclPrecheck" />
    <bpmn:sequenceFlow id="ag2" sourceRef="Task_Agora_ShaclPrecheck" targetRef="Task_Agora_OasisShadowPreview" />
    <bpmn:sequenceFlow id="ag3" sourceRef="Task_Agora_OasisShadowPreview" targetRef="Task_Agora_AsyncCalmDeliberation" />
    <bpmn:sequenceFlow id="ag4" sourceRef="Task_Agora_AsyncCalmDeliberation" targetRef="Task_Agora_CompileDownward" />
    <bpmn:sequenceFlow id="ag5" sourceRef="Task_Agora_CompileDownward" targetRef="End_AgoraMorphogenesisComplete" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Fluxo de Trabalho BPMN do Ciclo de Vida Autopoético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Federação Cooperativa / Direito-ao-Reparo HTML5 -> Appliance DIN)\n+ Santuário da Via 4 R0_GUEST para Delegados Cooperativos e Franquias Abertas desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação de 5 Pilares F_node em [0, 10.000 bp]\n+ Libertação Zero-Stat Estágio I -> II (Kits Retrofit RISC-V) -> III (Canário Oasis de 10.000 Ticks)"]
    D["NodeDecommissionIntent (Descomissionamento Limpo de 6 Portões)\n1. Autodissolver Enxames Ativos | 2. Novar/Sunset Tratados Ricardianos\n3. Dotação Zero-Desperdício de Kits Estágio II | 4. Três Bibliotecas e BBS+ | 5. BCC=0 | 6. KMS <100ms"]
    G --> E --> D
```


---

## 5. Fluxo Executável BPMN 2.0 XML `v3.5`: Governança Cívica Multicapacidade $R_2$ e Sincronismo Fluido `Pi` $\leftrightarrow$ `Epsilon` (`PiEnvelopingR2CivicCapacityAndEpsilonSyncProcess`)

Compila `EnvelopingR2MultiCapacityAllocationIntent` e `PiEpsilonFluidGovernanceSyncIntent` (`EnvelopingR2CapacityLedgerV50`, `PiEpsilonFluidCarapaceBindingV50`, `pi:EnvelopingR2CivicCapacityShape`) — alocando envelopes físicos compartilhados (`mW`, `cB`, `mm2`) entre nós produtivos simultâneos, travando reservas `R0`, disparando `MeshGrowthBeacon` horizontais em `>= 8.500 bp` e sincronizando registros externos com o `Cenário Epsilon` (*Égide*) sem vazar rigidez corporativa para dentro da *Ágora*.

```mermaid
flowchart TD
    A["Proposta Multicapacidade R2 ou Sincronismo Egide Recebido"] --> B{"Portao SHACL e Subsidiariedade\nr0SurvivalBaselineReservedBp == 10000\nguildAutonomyWithinEnvelopingR2Preserved == true"}
    B -- "Violacao" --> C["Rejeitar Microgestao ou Vazamento de Rigidez Corporativa\n(ERR_GUILD_CRAFT_MICROMANAGEMENT_VETO)"]
    B -- "Valido" --> D{"Uso >= 8.500 bp (3 Luas)\nOU Redundancia k < 3?"}
    D -- "Sim (Crescer Largo)" --> E["Bloquear Megafabrica Vertical &amp; Emitir MeshGrowthBeacon\n(Semear Campus R2 Irmao + Franquia Estagio II a 0 bp)"]
    D -- "Nao (Folga OK)" --> F["Atualizar Slots EnvelopingR2CapacityLedgerV50\n(Escala de Potencia/Som + Checagem Sigma)"]
    E --> G["Sincronizar Registros Externos via Cenario Epsilon Egide\n(Mandatario Rotativo <= 12m; Fluidez Interna Intacta)"]
    F --> G
    G --> H["Publicar Quadro Civico Agora &amp; Autodissolver Enxames Concluidos"]
```

```xml
<bpmn:process id="PiEnvelopingR2CivicCapacityAndEpsilonSyncProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_PiR2AllocationOrSync" name="Receber EnvelopingR2MultiCapacityAllocationIntent ou PiEpsilonFluidGovernanceSyncIntent"/>
  <bpmn:serviceTask id="Task_ValidateR2ShaclAndSubsidiarity" name="Validar pi:EnvelopingR2CivicCapacityShape: r0SurvivalBaselineReservedBp == 10000, guildAutonomyWithinEnvelopingR2Preserved == true &amp; centralPlanningPolitburoBanned == true"/>
  <bpmn:exclusiveGateway id="Gw_GoWideCheck" name="Verificar U_R2 &gt;= 8.500 bp (3 Luas) ou Redundancia k &lt; 3?"/>
  <bpmn:serviceTask id="Task_EmitHorizontalGrowthBeacon" name="Aplicar horizontalFederationBeforeVerticalScaleEnforced == true: Bloquear Centralizacao Vertical &amp; Emitir MeshGrowthBeacon + Kit Franquia 0 bp"/>
  <bpmn:serviceTask id="Task_RebalanceR2Envelopes" name="Rebalancear Envelopes Compartilhados mW/cB/mm2 Entre Nos Produtivos Com Trava Sigma &amp; Zero Microgestao de Oficio"/>
  <bpmn:serviceTask id="Task_SyncEpsilonAegisCarapace" name="Sincronizar Carapacas Estatutarias (SHELL-01..07) via Cenario Epsilon Egide (internalCivicFluidityShieldedFromCorporateRigidity == true, polycentricForkFreedomPreserved == true)"/>
  <bpmn:endEvent id="End_R2CivicCapacityBalanced" name="Capacidades R2 Equilibradas &amp; Governanca Civica Fluida Preservada"/>
  <bpmn:sequenceFlow id="Flow_P1" sourceRef="Start_PiR2AllocationOrSync" targetRef="Task_ValidateR2ShaclAndSubsidiarity"/>
  <bpmn:sequenceFlow id="Flow_P2" sourceRef="Task_ValidateR2ShaclAndSubsidiarity" targetRef="Gw_GoWideCheck"/>
  <bpmn:sequenceFlow id="Flow_P3_Wide" sourceRef="Gw_GoWideCheck" targetRef="Task_EmitHorizontalGrowthBeacon"/>
  <bpmn:sequenceFlow id="Flow_P4_Bal" sourceRef="Gw_GoWideCheck" targetRef="Task_RebalanceR2Envelopes"/>
  <bpmn:sequenceFlow id="Flow_P5_SyncA" sourceRef="Task_EmitHorizontalGrowthBeacon" targetRef="Task_SyncEpsilonAegisCarapace"/>
  <bpmn:sequenceFlow id="Flow_P6_SyncB" sourceRef="Task_RebalanceR2Envelopes" targetRef="Task_SyncEpsilonAegisCarapace"/>
  <bpmn:sequenceFlow id="Flow_P7_End" sourceRef="Task_SyncEpsilonAegisCarapace" targetRef="End_R2CivicCapacityBalanced"/>
</bpmn:process>
```

---

## 6. Fluxo `v3.6` da ***Politeia*** — Federação Cívica Ecológica Orgânica (`PiPoliteiaOrganicCivicFederationProcess`)

```mermaid
flowchart TD
    A["Agoras Locais Propoem Carta ou Resolucao Organica R3-R6"] --> B{"Portao Ecologico e Subsidiariedade\nSem Fronteira Politica Fixa | R3/R4 Estimulados Nao Impostos\nSem Sobreposicao R0-R2 | Zero Usurpacao Estatal"}
    B -- "Violacao" --> C["Rejeitar Carta\n(ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED / STATE_IMPERSONATION_BANNED)"]
    B -- "Valido" --> D{"Checagem de Delegado e Anti-Hegemonia\nMandato <= 180 d | 0 Dinastias | Polo <= 1.500 bp\n0 B PII em Votos | 0 Bastidores Secretos | CLPI OK"}
    D -- "Violacao" --> E["Rejeitar Captura ou Vazamento PII\n(ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED / BALLOT_PII_LEAK)"]
    D -- "Valido" --> F["Cobrir Fronteiras L7 Cruzadas via Associacao Civil Epsilon\n&amp; Encaminhar Trabalho/Sindicatos de Guildas para Pi+Epsilon"]
    F --> G["Publicar Resolucao Politeia Aberta e Prova Oasis 10.000 Ticks"]
```

```xml
<bpmn:process id="PiPoliteiaOrganicCivicFederationProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_PoliteiaCharter" name="Receber PoliteiaOrganicFederationCharterIntent ou PoliteiaDelegateMandateRotationIntent"/>
  <bpmn:serviceTask id="Task_VerifyOrganicEcologicalFormation" name="Verificar organicEcologicalFormationFromR3Up == true, fixedPoliticalBorderMirroringBanned == true, R3 Bacia e R4 Biorregiao Estimulados, R5 Geologico e R6 Unico Anel Pre-Existente"/>
  <bpmn:exclusiveGateway id="Gw_PoliteiaSubsidiarityAndAntiHegemony" name="Verificar Piso Local Protegido, Delegado &lt;= 180 d, Polo &lt;= 1.500 bp, 0 B PII, 0 Usurpacao Estatal e CLPI?"/>
  <bpmn:serviceTask id="Task_RejectPoliteiaViolation" name="Rejeitar Violacao (ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED / ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED / ERR_POLITEIA_BALLOT_PII_LEAK)"/>
  <bpmn:serviceTask id="Task_BridgeEpsilonCivilAssociationAndPublish" name="Cobrir Fronteiras Politicas L7 Cruzadas via Associacao Civil Voluntaria Epsilon, Manter Trabalho Produtivo em Pi+Epsilon e Publicar Resolucao Assinada"/>
  <bpmn:endEvent id="End_PoliteiaRatified" name="Resolucao Civica Organica Politeia Ratificada Sem Usurpacao Estatal"/>
  <bpmn:sequenceFlow id="Flow_Pol1" sourceRef="Start_PoliteiaCharter" targetRef="Task_VerifyOrganicEcologicalFormation"/>
  <bpmn:sequenceFlow id="Flow_Pol2" sourceRef="Task_VerifyOrganicEcologicalFormation" targetRef="Gw_PoliteiaSubsidiarityAndAntiHegemony"/>
  <bpmn:sequenceFlow id="Flow_Pol3_Rej" sourceRef="Gw_PoliteiaSubsidiarityAndAntiHegemony" targetRef="Task_RejectPoliteiaViolation"/>
  <bpmn:sequenceFlow id="Flow_Pol4_Ok" sourceRef="Gw_PoliteiaSubsidiarityAndAntiHegemony" targetRef="Task_BridgeEpsilonCivilAssociationAndPublish"/>
  <bpmn:sequenceFlow id="Flow_Pol5_End" sourceRef="Task_BridgeEpsilonCivilAssociationAndPublish" targetRef="End_PoliteiaRatified"/>
</bpmn:process>
```

---

## 7. Fluxo `v3.6` da ***Tékhne*** (`Pi + Epsilon`) — Fluidez Temporal e Triagem Trabalhista/Sindical (`PiEpsilonTechneProductionGuildLaborBridgeProcess`)

```mermaid
flowchart TD
    A["Guilda de Producao Abre Carta Fluida (Horizonte <= 730 d)"] --> B{"Checagem Temporal Antitirania\nTirania Perpetua de Producao = VEDADA\nR6 Tempo Longo = Apenas Unidades Base"}
    B -- "Violacao" --> C["Rejeitar Autoridade Perpetua\n(ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED / GUILD_HORIZON_TOO_RIGID)"]
    B -- "Valido" --> D{"Triagem Trabalhista Camada 7 (Epsilon Egide)\nLei Exige Vinculo, Certificacao Regulada ou Sindicato?"}
    D -- "Nao (Cooperacao Interna Licita)" --> E["Despachar INTERNAL_COOP_SELF_ORGANIZATION\n(Auto-Org. Cooperativa Leve | Zero Burocracia Inutil)"]
    D -- "Sim (Formalizacao L7 Obrigatoria)" --> F["Ativar MANDATORY_L7_FORMAL_CARAPACE (Epsilon SHELL-02/07)\nVerificar Salario Minimo + Certs (CREA/CCQ/OIQ) + Sindicato/CCT\nGarantir 0 B PII Salarial em R2 &amp; 0 Inflacao R_i"]
    E --> G["Executar Oficio; Promover Padroes Provados pela Realidade ao R6 Dormente e Seguir"]
    F --> G
```

```xml
<bpmn:process id="PiEpsilonTechneProductionGuildLaborBridgeProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_TechneGuildCharter" name="Receber TechneGuildTemporalCharterAndCoalescenceIntent e TechneEpsilonLaborAndUnionBridgeIntent"/>
  <bpmn:serviceTask id="Task_CheckTemporalVolatilityGradient" name="Verificar timeHorizonGradientEnforced == true, perennialProductionTyrannyBanned == true e foundationGuildMaxCharterHorizonDays &lt;= 730"/>
  <bpmn:exclusiveGateway id="Gw_EpsilonL7LaborTriage" name="A Lei de Camada 7 Exige Formalizacao Trabalhista, Certificacao Profissional ou Interface Sindical?"/>
  <bpmn:serviceTask id="Task_DispatchInternalCoopSelfOrg" name="Operar como INTERNAL_COOP_SELF_ORGANIZATION (unnecessaryCorporateOverheadAvoidedWhenCoopLawful == true, subordinatedEmploymentMisclassificationBanned == true)"/>
  <bpmn:serviceTask id="Task_BridgeMandatoryEpsilonCarapace" name="Construir MANDATORY_L7_FORMAL_CARAPACE via Epsilon Egide: Verificar Salario Minimo, Certificacoes (CREA/CCQ/OIQ), Sindicatos/CCT, 0 B PII em R2 e 0 Inflacao R_i"/>
  <bpmn:serviceTask id="Task_CoalesceProvenPatternAndSunset" name="Promover Padroes Estabilizados pela Realidade ao Comum R6 Dormente (realityCoalescedPatternPromotedToPlanetaryCommons == true) e Manter Guilda Fluida"/>
  <bpmn:endEvent id="End_TechneProductionGuildBalanced" name="Guilda Produtiva Fluida Despachada com Carapaca Licita Epsilon e Zero Tirania"/>
  <bpmn:sequenceFlow id="Flow_Tec1" sourceRef="Start_TechneGuildCharter" targetRef="Task_CheckTemporalVolatilityGradient"/>
  <bpmn:sequenceFlow id="Flow_Tec2" sourceRef="Task_CheckTemporalVolatilityGradient" targetRef="Gw_EpsilonL7LaborTriage"/>
  <bpmn:sequenceFlow id="Flow_Tec3_Coop" sourceRef="Gw_EpsilonL7LaborTriage" targetRef="Task_DispatchInternalCoopSelfOrg"/>
  <bpmn:sequenceFlow id="Flow_Tec4_L7" sourceRef="Gw_EpsilonL7LaborTriage" targetRef="Task_BridgeMandatoryEpsilonCarapace"/>
  <bpmn:sequenceFlow id="Flow_Tec5_JoinA" sourceRef="Task_DispatchInternalCoopSelfOrg" targetRef="Task_CoalesceProvenPatternAndSunset"/>
  <bpmn:sequenceFlow id="Flow_Tec6_JoinB" sourceRef="Task_BridgeMandatoryEpsilonCarapace" targetRef="Task_CoalesceProvenPatternAndSunset"/>
  <bpmn:sequenceFlow id="Flow_Tec7_End" sourceRef="Task_CoalesceProvenPatternAndSunset" targetRef="End_TechneProductionGuildBalanced"/>
</bpmn:process>
```
