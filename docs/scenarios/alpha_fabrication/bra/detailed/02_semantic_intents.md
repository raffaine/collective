# Módulo 02: Intenções Semânticas Sem Ponto Flutuante, Equação de Aptidão em 5 Pilares & Leituras Determinísticas (`SCN-ALPHA-FAB`)

* **Cenário:** Cenário Alfa — Fabricação Convivial, Plantas Paramétricas, Reparo de Ciclo Completo & A Biblioteca de Ferramentas (`SCN-ALPHA-FAB`)
* **Índice Principal:** [bra/detailed/README.md](./README.md) · [README Principal PT-BR](../README.md) · [English Version](../../detailed/02_semantic_intents.md)

---

## 1. Matriz Canônica de Intenções de Ciclo de Vida & Domínio (`floats == []`)

Toda intenção no Cenário Alfa cruza a fronteira da Camada 6 (`col-gatewayd` $\to$ `col-commonsd`) como um documento JSON-LD de mundo fechado (`@vocab: null`) utilizando unidades inteiras SI de 64 bits (`um`, `mW`, `cB`, `ng_m3`, `ug_rms`, `J`, `s`, `bp`).

| Tipo de Intenção | Escopo de Domínio | Gatilho Primário & Invariante |
| :--- | :--- | :--- |
| **`NodeGenesisIntent`** | Duplo Domínio (`AlphaFabShopNode` + `AlphaToolLibraryNode`) | Instancia um nó de Oficina & Biblioteca de Ferramentas via semeadura em malha local da Onda A/B (`LOCAL_MESH_SEED`) ou Farol de Gênese autônomo (`LEGACY_BEACON_BOOTSTRAP`), vinculando a concessão do Nó Envolvente (`EnvelopingBoundaryLeaseV50`) e inicializando a Reserva de Estoque Material $R_0$ de `1.500 bp` para a Via 4. |
| **`NodeEvolutionIntent`** | Duplo Domínio | Expande a escala ($\Delta N_s, \Delta N_p$), executa **Retrofits Híbridos Direito-ao-Reparo de Estágio II** (`ProofOfStewardshipRetrofitRecordV50`) ou instala **Máquinas Nativas Estágio III de Especificação Aberta** após aprovação no canário de 10.000 ticks do Oásis (`Camada 1b`, `0x01`) e melhoria ou limitação da pontuação de aptidão em 5 pilares $\mathcal{F}_{\mathrm{alpha}}$. |
| **`NodeDecommissionIntent`** | Duplo Domínio | Executa a Sequência de Encerramento em 6 Portões com Zero Lixo Eletrônico e Custódia Segura (`GRACEFUL_SUNSET` ou `CELLULAR_NODE_MERGER`). |
| **`OntologyLifecycleIntent`** | Duplo Domínio / Bibliotecas Soberanas | Propõe, localiza, valida no Oásis, ratifica sob $V_i(t) = 1 + R_i(t)$ + Veto Ético do Comum ou descompila uma **Parada Dura de Restrição Física Real de Nível 3** das Camadas 2/4 em um **Diff Semântico** na Camada 6. |
| **`ArtifactFabricationIntent`** | Domínio A (`AlphaFabShopNode`) | Instancia uma `BlueprintSpecification` paramétrica, resolve sua árvore `FunctionalBOM` contra estoque local recuperado, tratados entre vilas-irmãs e importações-folha residuais na Camada 7, e agenda a execução na célula de trabalho. |
| **`LifecycleRepairIntent`** | Domínio A + Domínio B (Café de Reparo & Via 4 `R0_GUEST`) | Faz a triagem diagnóstica de um bem durável avariado (ou equipamento emergencial de mobilidade/abrigo de não-membro sob `AnonymousRepairSanctuaryTicketV50`), usina/imprime peças de reposição e anexa prova empírica de durabilidade `collective:thermodynamicProof` no Livro-Contábil. |
| **`ToolCustodyLeaseIntent`** | Domínio B (`AlphaToolLibraryNode`) | Empresta ou devolve uma ferramenta portátil mediante apresentação `BBS+` não-vinculável de segurança e compromisso criptográfico de custódia em comodato (`ToolCustodyLeaseV50`). |
| **`PersonalSlotIntent`** | Domínio A + Domínio B (Acesso Criativo Fora de Pico em $R_0$) | Agenda horário fora de pico em célula de trabalho para criação pessoal em $R_0$, impondo `ZERO_ARTIFACT_TELEMETRY_R0` (contabilizando exclusivamente exergia do fuso em `J` e desgaste discreto de fresa). |

---

## 2. A Equação de Aptidão do Nó em 5 Pilares com Inteiros de 64 Bits ($\mathcal{F}_{\mathrm{alpha}}$)

Para avaliar se uma evolução proposta (`NodeEvolutionIntent`) ou etapa de substituição de importações melhora genuinamente a oficina e a biblioteca de ferramentas para seus membros e vizinhos, o `col-councild` calcula deterministicamente a pontuação de aptidão em pontos-base inteiros de 64 bits $\mathcal{F}_{\mathrm{alpha}} \in [0, 10.000\,\mathrm{bp}]$:

$$\mathcal{F}_{\mathrm{alpha}} = \frac{2500 \cdot S_{\mathrm{tol}} + 2000 \cdot S_{\mathrm{tool}} + 2000 \cdot S_{\mathrm{circ}} + 2000 \cdot S_{\mathrm{safety}} + 1500 \cdot S_{\mathrm{sanc}}}{10000}$$

| Variável do Pilar | Peso (`bp`) | Fórmula Inteira de 64 Bits & Significado Físico |
| :--- | :--- | :--- |
| **$S_{\mathrm{tol}}$ (Fidelidade Dimensional & Termodinâmica)** | `2500 bp` | $S_{\mathrm{tol}} = \min\!\left(10000,\; \frac{10000 \cdot N_{\mathrm{pass\_metrology}}}{N_{\mathrm{total\_artifacts}}}\right) - P_{\mathrm{exergy\_overrun\_bp}}$. Mede a fração de peças fabricadas e consertadas aprovadas nas tolerâncias dimensionais (`um`) do Portão de Metrologia dentro do orçamento exergético previsto (`exergyBudgetUj`). |
| **$S_{\mathrm{tool}}$ (Custódia da Biblioteca de Ferramentas & Disponibilidade da Frota)** | `2000 bp` | $S_{\mathrm{tool}} = \frac{5000 \cdot N_{\mathrm{tools\_ready}}}{N_{\mathrm{tools\_catalog}}} + \frac{5000 \cdot N_{\mathrm{on\_time\_custody}}}{N_{\mathrm{total\_leases}}}$. Mede a disponibilidade imediata de ferramentas portáteis no Domínio B somada ao tempo ativo preditivo de rolamentos de Estágio III (**Libertação Zero-Stat**) no Domínio A. |
| **$S_{\mathrm{circ}}$ (Autarquia Circular de Materiais & Retrofits)** | `2000 bp` | $S_{\mathrm{circ}} = \frac{6000 \cdot M_{\mathrm{salvaged\_mg}}}{M_{\mathrm{total\_stock\_mg}}} + \frac{4000 \cdot N_{\mathrm{stage2\_3\_machines}}}{N_{\mathrm{total\_machines}}}$. Mede a razão em massa (`mg`) de estoque `fBOM` recuperado/desmontado frente ao total consumido, combinada à fração de máquinas da oficina libertadas via Retrofits Híbridos Estágio II ou Hardware Aberto Nativo Estágio III ($10.000 - D_t$). |
| **$S_{\mathrm{safety}}$ (Integridade de Travas NR-12 & Equilíbrio Ergonômico)** | `2000 bp` | $S_{\mathrm{safety}} = 10000 - P_{\mathrm{interlock\_fault\_bp}} - P_{\mathrm{acoustic\_particulate\_breach\_bp}} - P_{\mathrm{sigma\_burnout\_bp}}$. Mede prontidão de parada de emergência `< 5 ms`, zero acionamentos sem credencial, conformidade com a concessão `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `ng/m^3`) e distribuição de carga do `Cenário Sigma` ($\le 4.000\,\mathrm{bp}$ por guardião). |
| **$S_{\mathrm{sanc}}$ (Privacidade Criativa $R_0$ & Santuário de Reparo Via 4)** | `1500 bp` | $S_{\mathrm{sanc}} = \frac{5000 \cdot N_{\mathrm{sanctuary\_repairs\_under\_4h}}}{N_{\mathrm{sanctuary\_requests}}} + \frac{5000 \cdot N_{\mathrm{r0\_personal\_slots\_fulfilled}}}{N_{\mathrm{r0\_personal\_slots\_requested}}}$. Mede a agilidade de atendimento a reparos emergenciais de mobilidade/abrigo `R0_GUEST` e a disponibilidade de horários criativos fora de pico `PersonalSlotIntent` com zero telemetria. |

---

## 3. Cargas JSON-LD Concretas Sem Floats & Leituras Determinísticas de Estágio 4

### 3.1 `NodeGenesisIntent` (Gênese em Duplo Domínio da Oficina & Biblioteca de Ferramentas + Santuário de Reparo Via 4)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000101",
  "type": "NodeGenesisIntent",
  "scenarioId": "SCN-ALPHA-FAB",
  "genesisPathway": "LOCAL_MESH_SEED",
  "parentWaveANodeDid": "did:collective:node:tau-commons:mantiqueira-01",
  "peeredGammaNodeDid": "did:collective:node:gamma-hearth:mantiqueira-01",
  "domainAWorkshopConfig": {
    "type": "AlphaFabShopNode",
    "nodeDid": "did:collective:node:alpha-fab-shop:mantiqueira-baia-01",
    "facilityStage": "STAGE_2_NEIGHBORHOOD_GUILD_SHOP",
    "initialStewardCountNs": 4,
    "workcellsInstalled": [
      {
        "cellId": "cell-cnc-gantry-01",
        "hardwareStage": "STAGE_II_RISCV_LINUXCNC_RETROFIT",
        "workEnvelopeXUm": 1220000,
        "workEnvelopeYUm": 2440000,
        "workEnvelopeZUm": 200000,
        "repeatabilityToleranceUm": 25,
        "spindlePowerPeakMw": 2200000
      },
      {
        "cellId": "cell-retrofit-bench-01",
        "hardwareStage": "STAGE_III_NATIVE_OPEN_SPEC",
        "capabilityClass": "RIGHT_TO_REPAIR_PCB_AND_HARMONIC_KIT_ASSEMBLY",
        "spindlePowerPeakMw": 450000
      }
    ]
  },
  "domainBToolLibraryConfig": {
    "type": "AlphaToolLibraryNode",
    "nodeDid": "did:collective:node:alpha-tool-lib:mantiqueira-almox-01",
    "servedCommunityCircleNp": 180,
    "initialCatalogedToolsCount": 145,
    "r0MaterialStockReserveShareBp": 1500,
    "pathway4CrisisRepairSanctuaryEnabled": true,
    "offPeakPersonalSlotZeroTelemetry": true
  },
  "envelopingBoundaryLease": {
    "leaseId": "urn:lease:enveloping:industrial-bay-04",
    "daytimeAcousticCeilingCb": 8500,
    "eveningAcousticCeilingCb": 5000,
    "nightCurfewAcousticCeilingCb": 3800,
    "electricalFeederPeakMw": 4500000,
    "particulateCeilingNgM3": 50000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Instanciando Nó de Duplo Domínio do Cenário Alfa: Oficina Domínio A (`did:collective:node:alpha-fab-shop:mantiqueira-baia-01`, Galpão de Guilda Estágio 2, 4 guardiões, Router LinuxCNC Estágio II de 1220x2440x200 mm + Bancada de Retrofit Direito-ao-Reparo Estágio III) acoplada à Biblioteca de Ferramentas & Café de Reparo Domínio B (`did:collective:node:alpha-tool-lib:mantiqueira-almox-01`, 145 ferramentas catalogadas atendendo 180 vizinhos). Vinculado à Concessão do Nó Envolvente `industrial-bay-04` (85,0 dBA dia / 50,0 dBA noite / 38,0 dBA madrugada; ramal de pico de 4,50 kW; teto de serragem/poeira de 50 ug/m^3). Santuário de Reparo Emergencial Via 4 para Não-Membros ATIVO com 15,00% (1.500 bp) de Reserva de Estoque Material R0 e proteção de 0 telemetria para sessões criativas PersonalSlotIntent."*

---

### 3.2 `NodeEvolutionIntent` (Libertação Zero-Stat Estágio II$\to$III & Expansão Trifásica)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000102",
  "type": "NodeEvolutionIntent",
  "targetNodeDid": "did:collective:node:alpha-fab-shop:mantiqueira-baia-01",
  "coupledToolLibraryDid": "did:collective:node:alpha-tool-lib:mantiqueira-almox-01",
  "evolutionAxes": [
    "SCALE_AND_ENVELOPE_UPGRADE",
    "FITNESS_OPTIMIZATION",
    "LAYER7_DEPENDENCY_REDUCTION_STAGE_III"
  ],
  "scaleDelta": {
    "stewardCountBeforeNs": 4,
    "stewardCountAfterNs": 8,
    "toolLibraryCatalogBefore": 145,
    "toolLibraryCatalogAfter": 260,
    "newElectricalFeederPeakMw": 9000000,
    "newAcousticBaffleAttenuationCb": 1200
  },
  "hardwareFleetProgression": {
    "stage1ScavengedMachinesRemaining": 0,
    "stage2HybridRetrofitsCompleted": 6,
    "stage3NativeOpenSpecMachinesInstalled": 4,
    "continuousHarmonicBearingThresholdUgRms": 1500000,
    "predictiveBearingSwapIntervalTargetS": 300
  },
  "fitnessProjectionBp": {
    "oasisCanaryTicksSimulated": 10000,
    "fitnessBeforeBp": 8120,
    "fitnessAfterBp": 9340,
    "pillarBreakdownAfterBp": {
      "sTolDimensionalFidelityBp": 9500,
      "sToolLibraryAvailabilityBp": 9400,
      "sCircMaterialAndRetrofitAutarkyBp": 9100,
      "sSafetyInterlockAndErgonomicsBp": 9600,
      "sSancPrivacyAndCrisisRepairBp": 8950
    },
    "layer7DependencyBeforeBp": 2400,
    "layer7DependencyAfterBp": 850
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Evoluindo Nó do Cenário Alfa (`mantiqueira-baia-01` + `mantiqueira-almox-01`) após ensaio de 10.000 ticks no Oásis: ampliando núcleo de guardiões de 4 para 8, expandindo acervo da Biblioteca de Ferramentas de 145 para 260 itens e atualizando concessão elétrica para 9,00 kW com +12,0 dBA de isolamento acústico. Eliminando todas as máquinas Estágio I com DRM remanescentes (6 Retrofits Híbridos Estágio II + 4 Máquinas Nativas Estágio III online com telemetria harmônica contínua de rolamentos em limiar de 1,50 g_rms para trocas preditivas em 5 minutos). Aptidão F_alpha sobe de 81,20% (8.120 bp) para 93,40% (9.340 bp) enquanto a dependência da Camada 7 D_t cai de 24,00% (2.400 bp) para 8,50% (850 bp)."*

---

### 3.3 `LifecycleRepairIntent` (Reparo Emergencial de Mobilidade Via 4 para Não-Membro — `R0_GUEST`)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000103",
  "type": "LifecycleRepairIntent",
  "intakeMode": "PATHWAY_4_R0_GUEST_REPAIR_SANCTUARY",
  "sanctuaryTicket": {
    "type": "AnonymousRepairSanctuaryTicketV50",
    "ticketId": "urn:collective:ephemeral:alpha-repair-sanctuary:99f2a10c",
    "reputationFloorRequiredBp": 0,
    "bccChargeAmount": 0,
    "identityLoggingMode": "ZERO_ID_BLIND_NONCE"
  },
  "failedArtifactClass": "MOBILITY_WHEELCHAIR_CASTER_FORK_AND_BEARING",
  "diagnosticSummary": "Garfo dianteiro de aluminio fundido trincado e rolamento 608ZZ travado em cadeira de rodas de visitante.",
  "parametricReplacementBlueprintCid": "urn:cid:bafkreiwheelchairforkm8modularv50",
  "EdgeLocalizedDimensions": {
    "axleBoltDiameterUm": 8000,
    "bearingBoreDiameterUm": 8000,
    "bearingOuterDiameterUm": 22000,
    "forkStemDiameterUm": 12700,
    "interferenceFitToleranceUm": -15
  },
  "materialSource": "R0_SALVAGED_FBOM_STOCK_RESERVE",
  "salvagedStockBatchId": "urn:stock:6061-t6-bar-salvage-042",
  "estimatedExergyBudgetJ": 420000,
  "targetCompletionLatencyS": 3600
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Acolhimento do Santuário de Reparo Emergencial Via 4 (`tíquete: 99f2a10c`, visitante `R0_GUEST` sem exigência de documento, custo 0 BCC): Consertando garfo dianteiro trincado e rolamento 608ZZ travado de cadeira de rodas. Usinando garfo modular substituto (`bafkreiwheelchairforkm8modularv50`) a partir de barra de alumínio 6061-T6 recuperada (`salvage-042`, retirada da Reserva de Estoque Material R0) com espiga de 12,700 mm (`1/2 polegada` localizada), furo de eixo de 8,000 mm e alojamento de rolamento de 22,000 mm (ajuste interferente de -15 um). Orçamento exergético: 420 kJ; conclusão prevista em 60 minutos."*

---

### 3.4 `PersonalSlotIntent` (Acesso Criativo Fora de Pico $R_0$ Inviolável com Zero Telemetria)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000104",
  "type": "PersonalSlotIntent",
  "targetWorkcellId": "cell-cnc-gantry-01",
  "capabilityProofPresentation": "urn:bbs:proof:tier2-solo-operator-unlinkable-8831",
  "slotWindowStartEpochS": 1795312800,
  "slotWindowDurationS": 7200,
  "telemetryMode": "ZERO_ARTIFACT_TELEMETRY_R0",
  "blueprintLoggingEnabled": false,
  "cameraAndMicrophoneHardwareRelay": "PHYSICALLY_OPEN_CIRCUIT",
  "boundedResourceAccountingOnly": {
    "maxSpindlePowerPeakMw": 2200000,
    "maxAcousticCeilingCb": 5000,
    "maxExergyAllowanceJ": 3600000,
    "discreteSpindleWearTicksCharged": 120
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Reservando sessão criativa pessoal R0 de 2 horas fora de pico na célula `cell-cnc-gantry-01` via prova de capacidade Nível 2 não-vinculável (`8831`). Modo de Privacidade: `ZERO_ARTIFACT_TELEMETRY_R0` — buffers de G-code, arquivos de planta e dimensões da peça são zerados da RAM ao encerrar a sessão, e câmeras/microfones do galpão permanecem em circuito fisicamente aberto. O Livro-Contábil registra estritamente a exergia agregada (<= 3,60 MJ), o teto acústico vespertino (<= 50,0 dBA) e 120 ticks discretos de desgaste de fuso."*

---

### 3.5 `NodeDecommissionIntent` (Encerramento em 6 Portões com Zero Lixo Eletrônico e Custódia Segura)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000105",
  "type": "NodeDecommissionIntent",
  "targetNodeDid": "did:collective:node:alpha-fab-shop:mantiqueira-baia-01",
  "coupledToolLibraryDid": "did:collective:node:alpha-tool-lib:mantiqueira-almox-01",
  "decommissionMode": "CELLULAR_NODE_MERGER",
  "successorGuildNodeDid": "did:collective:node:alpha-fab-shop:mantiqueira-campus-02",
  "sixGateChecklist": {
    "gate1ActiveToolCustodyRecalledCount": 145,
    "gate1OpenSanctuaryRepairsTransferred": 0,
    "gate2MachinesAndToolsEndowedCount": 155,
    "gate2SalvagedFbomStockTransferredMg": 840000000,
    "gate2ZeroEWasteCertified": true,
    "gate3BlueprintsAndCalibrationPinnedCid": "urn:cid:bafybeialphaarchivev50",
    "gate4Layer3BccNetBalance": 0,
    "gate5EnvelopingLeaseReleasedId": "urn:lease:enveloping:industrial-bay-04",
    "gate6Layer7AccountsTerminated": true,
    "gate6KmsZeroizationLatencyMs": 42
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Fusão Celular de Nó em 6 Portões para `mantiqueira-baia-01` + `mantiqueira-almox-01` junto ao nó sucessor `mantiqueira-campus-02`: Todas as 145 ferramentas portáteis recolhidas; 155 máquinas/ferramentas e 840,0 kg de estoque fBOM graduado transferidos sob recibos de patrimônio com zero lixo eletrônico; todas as plantas locais e matrizes de calibração cinemática fixadas nas Bibliotecas Soberanas (`bafybeialphaarchivev50`); Livro-Contábil BCC da Camada 3 liquidado em 0; concessão `industrial-bay-04` do Nó Envolvente liberada com segurança; túneis de fornecedores da Camada 7 encerrados (Phi_t = R$ 0,00); chaves do enclave local `col-kmsd` zeroizadas em 42 ms."*

---

### 3.6 `OntologyLifecycleIntent` (Descompilação Ascendente de Deriva de Substrato $\to$ Diff Semântico)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000106",
  "type": "OntologyLifecycleIntent",
  "lifecycleStage": "STAGE_5_SUBSTRATE_DRIFT_SEMANTIC_DIFF",
  "sourceBlueprintCid": "urn:cid:bafkreikigumibeamjointv50",
  "triggeringConstraint": "TIER_3_TRUE_CONSTRAINT_HARD_BLOCK",
  "workcellTelemetrySnapshot": {
    "workcellId": "cell-cnc-gantry-01",
    "substitutedMaterial": "SALVAGED_EUCALYPTUS_CITRIODORA_HIGH_DENSITY",
    "measuredDensityKgM3": 980,
    "observedBearingVibrationRmsUg": 2650000,
    "maxPermittedVibrationRmsUg": 1800000
  },
  "proposedSemanticDiff": {
    "parameterPath": "alpha:roughingPassDepthUm",
    "previousValueUm": 6000,
    "proposedValueUm": 3500,
    "parameterFeedPath": "alpha:spindleFeedRateUmS",
    "previousFeedUmS": 45000,
    "proposedFeedUmS": 28000,
    "oasisCanaryVerificationTicks": 10000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Diff Semântico de Deriva de Substrato (Estágio 5) descompilado a partir de Parada Dura Nível 3 na célula `cell-cnc-gantry-01`: A madeira nativa de alta densidade substituída (`Eucalyptus citriodora`, 980 kg/m^3) provocou vibração harmônica no rolamento do fuso (2,65 g_rms) acima do teto de segurança (1,80 g_rms) na profundidade de passe de 6,000 mm. A variante paramétrica proposta reduz o passe de desbaste para 3,500 mm e a velocidade de avanço de 45,0 mm/s para 28,0 mm/s, validada por 10.000 ticks no Oásis."*

---

### 3.7 `ArtifactFabricationIntent` (Montagem Composta Recursiva Multimodal: Polímero 3D de Carretel + Madeira Pré-Cortada `DEVELOPED_INTERMEDIATE` + Metal Usinado com Espaço de Armazenamento & Peso de Transporte)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000107",
  "type": "ArtifactFabricationIntent",
  "blueprintSpecificationCid": "urn:cid:bafkreicargotrikegantrybracev50",
  "executableBpmnProcessId": "AlphaRecursiveCompositeBlueprintProcess",
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltftrikebraceexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeisteptrikebracebrepv50",
    "svgNestingLayoutCid": "urn:cid:bafybeisvgtimbernestingsheetv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitassemblycardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-composite-cargo-trike-gantry-brace",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_CompositeJoineryAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-3dprinted-petgcf-pivot-housing",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "bpmnSubProcessId": "SubProcess_AdditivePolymerPrint",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:spool-petgcf-1750um-drybox-09",
          "materialClass": "RECYCLED_PETG_CARBON_FIBER_1750UM_SPOOL",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 112500000,
          "consumedMassMg": 340000,
          "remainingSpoolMassAfterMg": 660000,
          "storageVolumeCm3": 2400,
          "boundingBoxXUm": 200000,
          "boundingBoxYUm": 200000,
          "boundingBoxZUm": 60000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 1250000
        },
        "producedIntermediateOutput": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:developed-petgcf-pivot-housing-01",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 340000,
          "storageVolumeCm3": 720,
          "boundingBoxXUm": 120000,
          "boundingBoxYUm": 100000,
          "boundingBoxZUm": 60000,
          "transportMassMg": 340000
        }
      },
      {
        "nodeId": "subnode-02-kigumi-mortised-hardwood-strut",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberJoineryBypassRoughSaw",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": [
          "Task_RipSawRoughTimberPlank",
          "Task_FourSideThicknessPlaner"
        ],
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:precut-eucalyptus-blank-40x60x850-014",
          "materialClass": "KILN_DRIED_EUCALYPTUS_PRECUT_DIMENSIONAL_BLANK",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 1680000,
          "remnantOffcutMassMg": 280000,
          "reCatalogedRemnantLotId": "urn:stock:precut-eucalyptus-remnant-40x60x140-014r",
          "reCatalogedRemnantStorageVolumeCm3": 336,
          "storageVolumeCm3": 2040,
          "boundingBoxXUm": 850000,
          "boundingBoxYUm": 60000,
          "boundingBoxZUm": 40000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 1680000
        }
      },
      {
        "nodeId": "subnode-03-machined-aluminum-bearing-sleeve-and-steel-gusset",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "bpmnSubProcessId": "SubProcess_MetalTurningAndGusset",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:6061-t6-round-bar-38100um-042",
          "materialClass": "ALUMINUM_6061_T6_ROUND_BAR_AND_M8_FASTENERS",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "consumedMassMg": 520000,
          "remnantOffcutMassMg": 110000,
          "storageVolumeCm3": 450,
          "boundingBoxXUm": 250000,
          "boundingBoxYUm": 38100,
          "boundingBoxZUm": 38100,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 520000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-trike-gantry-brace-2026-088",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "consumedMassMg": 2150000,
    "storageVolumeCm3": 3600,
    "boundingBoxXUm": 750000,
    "boundingBoxYUm": 120000,
    "boundingBoxZUm": 40000,
    "rackSlotClass": "EURO_TOTE_400X300",
    "transportMassMg": 2150000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 4890,
    "cribAvailableFreeRackVolumeCm3": 142000,
    "totalExergyBudgetUj": 1850000000000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Fluxo BPMN de Planta Recursiva Multimodal `AlphaRecursiveCompositeBlueprintProcess` (`bafkreicargotrikegantrybracev50`, apoiado por vista 3D explodida glTF + mapa 2D SVG de plano de corte de madeira + cartão visual de montagem em E-Ink):*
  > *1. **Ramo Polimérico Aditivo (`cell-3dprint-voron-01`):** Consumindo 340,0 g (112,50 m) de filamento 1,75 mm PETG-CF do carretel `RAW_FEEDSTOCK` em estufa seca `drybox-09` (660,0 g restantes no carretel; slot de 2.400 cm^3 no carrossel seco) para imprimir o mancal de pivô intermediário (`720 cm^3`, `340,0 g`).*
  > *2. **Ramo de Marcenaria (`cell-cnc-gantry-01`):** Encontrado bloco compatível de eucalipto já aparelhado e pré-cortado `DEVELOPED_INTERMEDIATE` `40x60x850 mm` (`2.040 cm^3`, `1,68 kg`) na Estante Cantilever — **ignorando dinamicamente as etapas de serra bruta e plaina de 4 faces**. A sobra aproveitável de 140 mm (`280,0 g`, `336 cm^3`) será recatalogada automaticamente no Almoxarifado (Domínio B) como `precut-eucalyptus-remnant-40x60x140-014r`.*
  > *3. **Ramo de Usinagem Metálica (`cell-lathe-mill-02`):** Torneando bucha de rolamento em alumínio 6061-T6 (barra `RAW_FEEDSTOCK` de `38,100 mm` DE, `520,0 g` consumidos, `450 cm^3`).*
  > *4. **Montagem Composta, Espaço de Armazenamento & Peso de Transporte:** Unindo mancal impresso em 3D + travessa de madeira pré-cortada + bucha de alumínio torneada no artefato composto final (`750x120x40 mm`). Espaço ocupado no almoxarifado: `3.600 cm^3` (insumos separados `4.890 cm^3` <= `142.000 cm^3` livres nas estantes). Peso bruto de transporte: `2,150 kg` (`2.150.000 mg`), alocado em caixa `CARGO_BIKE_EURO_TOTE_45KG` para entrega via `Cenário Beta`."*

---

### 3.8 `ArtifactFabricationIntent` — Planta 1: Cama Simples Desmontável de Madeira com Encaixes Kigumi (`SimpleKigumiWoodFrameBedBlueprintV50`: Madeira Manejada do `Cenário Eta` / Longarinas e Ripas Pré-Cortadas no `Cenário Alfa` + Amortecedores Antirrangido em TPU Reciclado do `Cenário Mi`)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000108",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "SimpleKigumiWoodFrameBedBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreibedframewoodkigumiv50",
  "executableBpmnProcessId": "AlphaKigumiWoodFrameBedBlueprintProcess",
  "restLoopVitalityAndEquilibriumActuationEnabled": true,
  "toolFreeDisassemblyTimeS": 240,
  "acousticCreakFloorCb": 2200,
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfkigumibedframeexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeistepkigumibedframebrepv50",
    "svgNestingLayoutCid": "urn:cid:bafybeisvgbedrailsandslatsnestingv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitkigumibedcardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-simple-kigumi-wood-frame-bed-2080x1460",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_BedFrameKigumiJoineryAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-precut-hardwood-side-rails-and-corner-posts",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberJoineryBypassRoughSaw",
        "sourceScenario": "SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": [
          "Task_RipSawRoughTimberPlank",
          "Task_FourSideThicknessPlaner"
        ],
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-eucalyptus-bed-rails-40x140x2080-lot-05",
          "materialClass": "KILN_DRIED_EUCALYPTUS_PRECUT_BED_RAILS_AND_POSTS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 21800000,
          "remnantOffcutMassMg": 900000,
          "reCatalogedRemnantLotId": "urn:stock:precut-eucalyptus-kigumi-wedge-blanks-05r",
          "storageVolumeCm3": 58000,
          "boundingBoxXUm": 2080000,
          "boundingBoxYUm": 280000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 21800000
        }
      },
      {
        "nodeId": "subnode-02-fourteen-breathable-cambered-hardwood-slats",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_CamberedBedSlatsMilling",
        "sourceScenario": "SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
        "preCutDevelopedStockShortCircuit": true,
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-slats-20x70x1380-14pack-09",
          "materialClass": "KILN_DRIED_FLEX_HARDWOOD_SLAT_BUNDLE_14X",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 11900000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 36000,
          "boundingBoxXUm": 1380000,
          "boundingBoxYUm": 280000,
          "boundingBoxZUm": 95000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 11900000
        }
      },
      {
        "nodeId": "subnode-03-3dprinted-tpu-anticreak-foot-pads-and-slat-dampers",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "bpmnSubProcessId": "SubProcess_AdditiveTpuDampers",
        "sourceScenario": "SCN-MU-CIRCULAR_RECYCLED_TPU_SPOOL",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:mu-recycled-tpu95a-1750um-drybox-12",
          "materialClass": "RECYCLED_TPU_95A_ELASTOMER_1750UM_SPOOL",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 265000000,
          "consumedMassMg": 800000,
          "remainingSpoolMassAfterMg": 1200000,
          "storageVolumeCm3": 4000,
          "boundingBoxXUm": 250000,
          "boundingBoxYUm": 250000,
          "boundingBoxZUm": 64000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 800000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-kigumi-wood-frame-bed-2026-301",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 2080000,
    "assembledFootprintYUm": 1460000,
    "assembledFootprintZUm": 850000,
    "consumedMassMg": 34500000,
    "storageVolumeCm3": 98000,
    "boundingBoxXUm": 2080000,
    "boundingBoxYUm": 350000,
    "boundingBoxZUm": 135000,
    "rackSlotClass": "CANTILEVER_TIMBER_RACK",
    "transportMassMg": 34500000,
    "transitContainerClass": "ARTICULATED_TRIKE_TRAILER_180KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 98000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 4200000000000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Planta 1 do Laço de Descanso `SimpleKigumiWoodFrameBedBlueprintV50` (`bafkreibedframewoodkigumiv50`, cama de casal montada `2080x1460x850 mm`, desmontagem sem ferramentas em `240 s` <= `300 s`):*
  > *1. **Ramos de Longarinas & Ripas do Estrado (`cell-cnc-gantry-01`, `Cenário Eta` -> Estoque Pré-Cortado do `Cenário Alfa`):** Encontradas longarinas/pés de eucalipto secos em estufa já pré-cortados `DEVELOPED_INTERMEDIATE` (`58.000 cm^3`, `21,80 kg`) e pacote com 14 ripas abauladas ventiladas (`36.000 cm^3`, `11,90 kg`) — **ignorando dinamicamente a serra bruta e a plaina de 4 faces**. Usinando furas e cunhas cônicas Kigumi e recatalogando `900,0 g` de sobras como blocos para cunhas (`05r`). Acabamento zero-COV com óleo de linhaça e cera de abelha.*
  > *2. **Ramo de Amortecedores Acústicos em TPU Reciclado (`cell-3dprint-voron-01`, Insumo do `Cenário Mi`):** Extrusando `800,0 g` (`265,0 m`) de TPU 95A reciclado em 4 sapatas de piso e 28 amortecedores antirrangido para os apoios das ripas (`acousticCreakFloorCb: 2.200 cB` / `22,0 dBA`).*
  > *3. **Pacote Plano, Entrega pelo `Cenário Beta` & Atuação no Laço de Descanso:** Embalada plana em `98.000 cm^3` com `34,50 kg` (`34.500.000 mg`), pronta para entrega conjunta no reboque de triciclo do `Cenário Beta` (`ARTICULATED_TRIKE_TRAILER_180KG`, `restLoopVitalityAndEquilibriumActuationEnabled: true` para a simulação Oásis `Camada 1b`, `Cenário Zeta`/`Sigma` e *O Olho Interior* no `Cenário Tau`)."*

---

### 3.9 `ArtifactFabricationIntent` — Planta 2: Colchão Modular Reparável de Molas Ensacadas sem Cola (`ModularSpringSupportedMattressBlueprintV50`: Aço/TPU Reciclado do `Cenário Mi` $\to$ 384 Molas Temperadas no `Cenário Teta` + Bolsos de Cânhamo/Algodão, Manta de Lã/Fibra de Coco & Capa em Linho com Zíper $360^\circ$ do `Cenário Ni` $\to$ Montagem no `Cenário Alfa`)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000109",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ModularSpringSupportedMattressBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreimattressmodularspringv50",
  "executableBpmnProcessId": "AlphaModularSpringMattressBlueprintProcess",
  "glueMassMg": 0,
  "zipperedModularRepairAccess": true,
  "temperedHelicalSpringsCount": 384,
  "lumbarZoneStiffnessNPerM": 4200,
  "restLoopVitalityAndEquilibriumActuationEnabled": true,
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfmodularspringmattressexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeisteppocketcoilmatrixbrepv50",
    "svgNestingLayoutCid": "urn:cid:bafybeisvgtickingandpocketsnestingv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitmattresszoningcardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-modular-pocket-spring-mattress-2000x1400x220",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_GlueFreeSpringMattressAssemblyAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-theta-384-tempered-3zone-helical-coil-springs",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-spring-matrix-fixture-02",
        "bpmnSubProcessId": "SubProcess_VerifyThetaTemperedCoilSprings",
        "sourceScenario": "SCN-THETA-FOUNDRY_FROM_SCN-MU-CIRCULAR_SAE1070_STEEL",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:theta-tempered-coil-springs-1070-384pack-08",
          "materialClass": "TEMPERED_SAE1070_HIGH_CARBON_3ZONE_HELICAL_SPRINGS_2000UM",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 13400000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 42000,
          "boundingBoxXUm": 600000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 175000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 13400000
        }
      },
      {
        "nodeId": "subnode-02-nu-cotton-hemp-pocket-sleeves-wool-coir-topper-and-zippered-ticking",
        "modalityClass": "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
        "assignedWorkcellId": "cell-textile-walkingfoot-03",
        "bpmnSubProcessId": "SubProcess_PocketInsertionAndZipperedTicking",
        "sourceScenario": "SCN-NU-TEXTILES",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:nu-pocket-sleeves-wool-coir-and-linen-ticking-19",
          "materialClass": "UNBLEACHED_HEMP_POCKET_SLEEVES_CARDED_WOOL_COIR_40MM_AND_360ZIP_LINEN_TICKING",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 11200000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 96000,
          "boundingBoxXUm": 1400000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 172000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 11200000
        }
      },
      {
        "nodeId": "subnode-03-alpha-3dprinted-recycled-tpu-gyroid-perimeter-edge-bolsters",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "bpmnSubProcessId": "SubProcess_PrintGyroidEdgeSupportBolsters",
        "sourceScenario": "SCN-MU-CIRCULAR_RECYCLED_TPU_VIA_SCN-ALPHA-FAB",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:mu-recycled-tpu95a-1750um-drybox-14",
          "materialClass": "RECYCLED_TPU_95A_OPEN_CELL_GYROID_EDGE_LATTICE",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 730000000,
          "consumedMassMg": 2200000,
          "remainingSpoolMassAfterMg": 800000,
          "storageVolumeCm3": 7200,
          "boundingBoxXUm": 300000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 80000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 2200000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-modular-spring-mattress-2026-302",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "expandedDimensionsXUm": 2000000,
    "expandedDimensionsYUm": 1400000,
    "expandedDimensionsZUm": 220000,
    "consumedMassMg": 26800000,
    "storageVolumeCm3": 176000,
    "boundingBoxXUm": 1400000,
    "boundingBoxYUm": 400000,
    "boundingBoxZUm": 400000,
    "rackSlotClass": "CANTILEVER_TIMBER_RACK",
    "transportMassMg": 26800000,
    "transitContainerClass": "ARTICULATED_TRIKE_TRAILER_180KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 145200,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 5100000000000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Planta 2 do Laço de Descanso `ModularSpringSupportedMattressBlueprintV50` (`bafkreimattressmodularspringv50`, colchão de casal expandido `2000x1400x220 mm`, 100% Sem Cola `glueMassMg: 0`, acesso de reparo por zíper 360°):*
  > *1. **Núcleo de Molas Helicoidais Temperadas (`Cenário Mi` -> `Cenário Teta` `DEVELOPED_INTERMEDIATE`):** Separando `384` molas helicoidais de aço alto-carbono `SAE 1070` temperadas (`260°C` / `533.150 mK`, arame `2,0 mm` na zona lombar `4.200 N/m` / `1,8 mm` nos ombros e pernas; `13,40 kg`, `42.000 cm^3`) trefiladas e enroladas pelo `Cenário Teta` a partir de aço secundário do `Cenário Mi`.*
  > *2. **Bolsos de Fibra Natural, Manta de Lã/Fibra de Coco & Capa com Zíper 360° (`Cenário Ni` `DEVELOPED_INTERMEDIATE` -> `cell-textile-walkingfoot-03`):** Inserindo as 384 molas nas fileiras de bolsos de algodão/cânhamo cru, cobrindo com manta de conforto de `40 mm` de lã de ovelha lavada + fibra de coco agulhada (naturalmente antichama sem químicos tóxicos) e fechando na capa externa de linho/cânhamo pesado com zíper de latão 360° (`11,20 kg`, `96.000 cm^3`).*
  > *3. **Bordas Perimetrais Giroide Impressas em 3D (`Cenário Mi` -> `Cenário Alfa` `cell-3dprint-voron-01`):** Extrusando `2,20 kg` (`730,0 m`) de TPU 95A reciclado em bordas perimetrais respiráveis de célula aberta encaixadas mecanicamente ao redor da matriz de molas (`0 mg` de cola).*
  > *4. **Envelope Enrolado & Entrega Conjunta pelo `Cenário Beta`:** Enrolado em `176.000 cm^3` com `26,80 kg` (`26.800.000 mg`). Agrupado com a Cama Desmontável de Madeira Kigumi de `34,50 kg` (`61,30 kg` / `274.000 cm^3` totais <= capacidade de `180,00 kg` / `600.000 cm^3` do reboque `ARTICULATED_TRIKE_TRAILER_180KG`) para entrega em viagem única pelo `Cenário Beta`, ativando o Laço de Descanso da casa ou abrigo no Livro-Contábil."*

---

### 3.10 `ArtifactFabricationIntent` — Planta 3: Canteiro Móvel de Ervas para o Ano Todo com Sub-Irrigação sobre Base com Rodízios (`WheeledYearRoundHerbPlanterBlueprintV50`: Réguas Pré-Cortadas do `Cenário Eta`/`Alfa` + Reservatório Capilar de $18{,}0\,\mathrm{L}$ & Pneus em TPU 3D do `Cenário Mi` + 4 Garfos Giratórios com Trava do `Cenário Teta` + Manta de Cânhamo & Cúpula Anti-Geada do `Cenário Ni` para as Zonas Dinâmicas d'*O Sítio Vivo / Homestead* no `Cenário Gama`)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000110",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "WheeledYearRoundHerbPlanterBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreiwheeledyearroundherbplanterv50",
  "executableBpmnProcessId": "AlphaWheeledYearRoundHerbPlanterBlueprintProcess",
  "blueprintSpecification": {
    "type": "WheeledYearRoundHerbPlanterBlueprintV50",
    "casterSwivelWheelsCount": 4,
    "footBrakeLockingCastersCount": 2,
    "subIrrigatedReservoirCapacityMl": 18000,
    "wetSoilLoadCapacityMg": 120000000,
    "removableFrostClocheCanopyIncluded": true,
    "dynamicPermacultureZoneMobilityEnabled": true
  },
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfwheeledherbplanterexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeistepwheeledherbplanterbrepv50",
    "stepAssetHostCamOnly": true,
    "svgNestingLayoutCid": "urn:cid:bafybeisvgherbplanterslatsnestingv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bitwheeledherbplantercardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-wheeled-subirrigated-year-round-herb-planter-900x500x850",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_WheeledHerbPlanterAssemblyAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-precut-eucalyptus-planter-box-and-wheeled-base-frame",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberJoineryBypassRoughSaw",
        "sourceScenario": "SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": [
          "Task_RipSawRoughTimberPlank",
          "Task_FourSideThicknessPlaner"
        ],
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-eucalyptus-planter-slats-25x120x900-11",
          "materialClass": "KILN_DRIED_ROT_RESISTANT_EUCALYPTUS_PRECUT_PLANTER_SLATS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 9400000,
          "remnantOffcutMassMg": 350000,
          "reCatalogedRemnantLotId": "urn:stock:precut-eucalyptus-herb-label-stakes-11r",
          "storageVolumeCm3": 52000,
          "boundingBoxXUm": 900000,
          "boundingBoxYUm": 240000,
          "boundingBoxZUm": 240000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 9400000
        }
      },
      {
        "nodeId": "subnode-02-3dprinted-petg-18l-wicking-reservoir-and-tpu-caster-treads",
        "modalityClass": "ADDITIVE_3D_POLYMER",
        "assignedWorkcellId": "cell-3dprint-voron-01",
        "bpmnSubProcessId": "SubProcess_PrintSubIrrigatedWickingBasinAndTpuTires",
        "sourceScenario": "SCN-MU-CIRCULAR_RECYCLED_PETG_AND_TPU",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:mu-recycled-foodsafe-petg-and-tpu95a-drybox-16",
          "materialClass": "RECYCLED_FOOD_SAFE_PETG_SIP_BASIN_AND_TPU95A_WHEEL_TREADS",
          "materialMaturityState": "RAW_FEEDSTOCK",
          "filamentDiameterUm": 1750,
          "linearConsumedUm": 860000000,
          "consumedMassMg": 2600000,
          "remainingSpoolMassAfterMg": 400000,
          "storageVolumeCm3": 18000,
          "boundingBoxXUm": 840000,
          "boundingBoxYUm": 440000,
          "boundingBoxZUm": 120000,
          "rackSlotClass": "DRYBOX_FILAMENT_CAROUSEL",
          "humidityCeilingRhBp": 1500,
          "transportMassMg": 2600000
        }
      },
      {
        "nodeId": "subnode-03-theta-4x-locking-swivel-caster-forks-and-iso-bearings",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "bpmnSubProcessId": "SubProcess_FabricateLockingSwivelCasterForks",
        "sourceScenario": "SCN-THETA-FOUNDRY_AND_SCN-ALPHA-FAB",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:theta-stainless-304-caster-forks-and-6204-bearings-04",
          "materialClass": "STAINLESS_304_SWIVEL_CASTER_FORKS_AND_ISO_6204_2RS_BEARINGS",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 1600000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 4200,
          "boundingBoxXUm": 300000,
          "boundingBoxYUm": 200000,
          "boundingBoxZUm": 70000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 1600000
        }
      },
      {
        "nodeId": "subnode-04-nu-hemp-wicking-liner-and-snap-on-winter-frost-cloche",
        "modalityClass": "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
        "assignedWorkcellId": "cell-textile-walkingfoot-03",
        "bpmnSubProcessId": "SubProcess_SewHempCapillaryLinerAndFrostCloche",
        "sourceScenario": "SCN-NU-TEXTILES",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:nu-needlepunched-hemp-wicking-mat-and-frost-cloche-07",
          "materialClass": "NEEDLE_PUNCHED_HEMP_CAPILLARY_LINER_AND_TRANSLUCENT_FROST_CLOCHE",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 600000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 9800,
          "boundingBoxXUm": 450000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 72000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 600000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-wheeled-year-round-herb-planter-2026-303",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 900000,
    "assembledFootprintYUm": 500000,
    "assembledFootprintZUm": 850000,
    "consumedMassMg": 14200000,
    "storageVolumeCm3": 84000,
    "boundingBoxXUm": 900000,
    "boundingBoxYUm": 500000,
    "boundingBoxZUm": 186000,
    "rackSlotClass": "CANTILEVER_TIMBER_RACK",
    "transportMassMg": 14200000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 84000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 2350000000000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Planta 3 `WheeledYearRoundHerbPlanterBlueprintV50` (`bafkreiwheeledyearroundherbplanterv50`, canteiro móvel acessível `900x500x850 mm` sobre 4 rodízios giratórios com 2 travas de pedal, capacidade para `120,0 kg` de terra úmida, orçamento exergético `2,35 MJ` / `2.350.000.000.000 uJ`; `0 STEP` em `L1b` WASM):*
  > *1. **Ramo de Caixa de Madeira & Base com Rodízios (`cell-cnc-gantry-01`, `Cenário Eta` -> Estoque Pré-Cortado do `Cenário Alfa`):** Encontradas réguas pré-cortadas `DEVELOPED_INTERMEDIATE` de eucalipto resistente à umidade (`52.000 cm^3`, `9,40 kg`) — **ignorando a serra bruta e a plaina de 4 faces**. Usinando encaixes rabo-de-andorinha Kigumi, divisória radicular para hortelã e barra de condução; recatalogando `350,0 g` de sobras como plaquinhas de identificação de ervas (`11r`).*
  > *2. **Reservatório Capilar Sub-Irrigado de 18,0 L & Pneus em TPU (`cell-3dprint-voron-01`, Insumo do `Cenário Mi`):** Extrusando `2,60 kg` de PETG reciclado de grau alimentício e TPU 95A na grade capilar sub-irrigada de `18.000 mL` (`18,0 L`, 14 dias de autonomia hídrica) com tubo visor de boia e 4 bandas de rodagem macias.*
  > *3. **Garfos de Rodízios com Trava & Cúpula Anti-Geada (`Cenário Teta` + `Cenário Ni`):** Montando 4 garfos giratórios em inox `304` com rolamentos `6204-2RS` (`1,60 kg`) e instalando a manta capilar agulhada de cânhamo + cúpula translúcida anti-geada do `Cenário Ni` (`600,0 g`, `removableFrostClocheCanopyIncluded: true`).*
  > *4. **Armazenamento, Entrega pelo `Cenário Beta` & Mobilidade Dinâmica entre Zonas de Permacultura:** Pacote aninhado ocupa `84.000 cm^3` com `14,20 kg` (`14.200.000 mg` <= `45,00 kg` da caixa `CARGO_BIKE_EURO_TOTE_45KG`), permitindo realocação sem esforço entre `Zona 2` <-> `Zona 1` <-> `Zona 0` na lente *The Homestead / O Sítio Vivo* do `Cenário Gama` (`dynamicPermacultureZoneMobilityEnabled: true`)."*

---

### 3.11 `ArtifactFabricationIntent` — Planta 4: Sistema Hidrônico Modular Escalável de Captura de Calor da Onda A (Servidores & Exaustão) para Água Quente (`ScaledHydronicHeatCaptureManifoldBlueprintV50`: Calor Computacional do `Cenário Zero` $\to$ Chuveiros Restauradores do `Cenário Sigma` + Estufas de Inverno d'*O Sítio Vivo / Homestead* & Pré-Aquecimento da Cozinha do `Cenário Gama` + Artéria 4 PEX-a do `Cenário Beta`)
```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000111",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ScaledHydronicHeatCaptureManifoldBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreiscaledhydronicheatcapturev50",
  "executableBpmnProcessId": "AlphaScaledHydronicHeatCaptureBlueprintProcess",
  "blueprintSpecification": {
    "type": "ScaledHydronicHeatCaptureManifoldBlueprintV50",
    "hydronicScalingStage": "STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW",
    "thermalCaptureCapacityMw": 4800000,
    "thermalCaptureEfficiencyBp": 8850,
    "modularExpansionPortsCount": 6,
    "potableWaterGalvanicIsolationVerified": true,
    "showerAntiScaldCutoffTempMk": 321150,
    "legionellaPasteurizationTempMk": 333150,
    "stage1SolarSsrPasteurizationPaired": true,
    "nocturnalQuietVetoPriorityFloor": 980,
    "computeFollowsHeatDispatchEnabled": true
  },
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "gltfExplodedViewCid": "urn:cid:bafybeigltfhydronicheatcaptureexplodedv50",
    "stepCadGeometryCid": "urn:cid:bafybeistepcopperand316lmanifoldbrepv50",
    "stepAssetHostCamOnly": true,
    "svgNestingLayoutCid": "urn:cid:bafybeisvghydronicskidandwooljacketv50",
    "eInkAssemblyCardCid": "urn:cid:bafkreieink1bithydronicmanifoldcardv50"
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-scaled-hydronic-heat-capture-manifold-skid",
    "modalityClass": "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "bpmnSubProcessId": "SubProcess_HydronicManifoldPressureTestAndMetrology",
    "childCompositeNodes": [
      {
        "nodeId": "subnode-01-cnc-copper-coldplates-and-theta-316l-doublewall-bphe-headers",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "bpmnSubProcessId": "SubProcess_MachineCopperColdPlatesAnd316LHeaders",
        "sourceScenario": "SCN-MU-CIRCULAR_COPPER_VIA_SCN-THETA-FOUNDRY_BRAZING",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:theta-c110-copper-coldplates-and-316l-doublewall-bphe-09",
          "materialClass": "C110_ELECTROLYTIC_COPPER_COLDPLATES_AND_316L_DOUBLEWALL_BRAZED_PLATE_HEX",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 11800000,
          "remnantOffcutMassMg": 420000,
          "storageVolumeCm3": 24000,
          "boundingBoxXUm": 600000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 11800000
        }
      },
      {
        "nodeId": "subnode-02-open-riscv-4zone-hydronic-plc-and-petgcf-pump-brackets",
        "modalityClass": "ELECTRONICS_AND_ADDITIVE_POLYMER",
        "assignedWorkcellId": "cell-retrofit-bench-01",
        "bpmnSubProcessId": "SubProcess_AssembleRiscVHydronicPlcAnd3DPrintBrackets",
        "sourceScenario": "SCN-ZERO-SOFTWARE_FIRMWARE_AND_SCN-MU-CIRCULAR_PETGCF",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-riscv-4zone-hydronic-plc-pt100-and-petgcf-mounts-03",
          "materialClass": "OPEN_RISCV_4ZONE_HYDRONIC_PLC_8X_PT100_24V_VALVES_AND_PETGCF_MOUNTS",
          "materialMaturityState": "COMPOSITE_SUBASSEMBLY",
          "consumedMassMg": 2400000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 12000,
          "boundingBoxXUm": 400000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "transportMassMg": 2400000
        }
      },
      {
        "nodeId": "subnode-03-precut-kigumi-equipment-skid-and-nu-60mm-wool-thermal-jacket",
        "modalityClass": "TIMBER_AND_TEXTILE_INSULATION",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "bpmnSubProcessId": "SubProcess_TimberSkidBypassRoughSawAndWoolJacket",
        "sourceScenario": "SCN-ETA-FORESTRY_PRECUT_SKID_AND_SCN-NU-TEXTILES_WOOL_JACKET",
        "preCutDevelopedStockShortCircuit": true,
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:stock:alpha-precut-skid-and-nu-60mm-felted-wool-jacket-14",
          "materialClass": "PRECUT_EUCALYPTUS_SKID_RAILS_AND_60MM_CARDED_WOOL_ZIPPERED_TANK_JACKET",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 6300000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 32000,
          "boundingBoxXUm": 800000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 100000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 6300000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-scaled-hydronic-heat-capture-skid-2026-304",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 800000,
    "assembledFootprintYUm": 500000,
    "assembledFootprintZUm": 420000,
    "consumedMassMg": 20500000,
    "storageVolumeCm3": 68000,
    "boundingBoxXUm": 800000,
    "boundingBoxYUm": 500000,
    "boundingBoxZUm": 170000,
    "rackSlotClass": "EURO_TOTE_400X300",
    "transportMassMg": 20500000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 68000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 3400000000000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Planta 4 `ScaledHydronicHeatCaptureManifoldBlueprintV50` (`bafkreiscaledhydronicheatcapturev50`, `STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW` — Sistema Hidrônico Modular de Captura de Calor Computacional & Exaustão; capacidade `4,80 kW_th` / `4.800.000 mW` com eficiência de `88,50%` / `8.850 bp` em coletor líquido fechado + BPHE; `6` portas de expansão por engate rápido; orçamento exergético `3,40 MJ` / `3.400.000.000.000 uJ`; `0 STEP` carregado na WASM de `L1b`):*
  > *1. **Ramo de Blocos Frios de Cobre & Trocador `316L` de Parede Dupla (`cell-lathe-mill-02`, `Cenário Mi` -> `Cenário Teta`):** Usinando blocos frios de microcanais em cobre C110 para servidores e coletores em inox de `25,4 mm` (`1 polegada`) acoplados ao trocador a placas brasadas `316L` de parede dupla (`potableWaterGalvanicIsolationVerified: true`, `11,80 kg`).*
  > *2. **CLP Hidrônico Aberto RISC-V de 4 Zonas, TMV Mecânica Antiescaldamento & Veto Acústico (`cell-retrofit-bench-01`, `Cenário Zero` + `Cenário Mi`):** Montando controladora RISC-V de 4 zonas (`8x sondas PT100`, vazão volumétrica em `mL` por janela `ms`, relés `0x02` fail-closed `< 60 s`), `TMV` mecânica passiva em série (`<= 48,0 °C` / `321.150 mK` nos chuveiros do `Cenário Sigma` a jusante do cabeçalho isolado a `55–60 °C`; imersão segura `40,5 °C`), pareamento do Estágio 1 com o `arch.hot_water_tank_ssr` do `Cenário Tau` para pasteurização semanal contra *Legionella* (`>= 60,0 °C` / `333.150 mK`), e **`Prioridade 999` Segurança `>` `Prioridade 980` Silêncio Noturno (`<= 380 cB` / `<= 65.000 mW` após `22h00`, `<= 300 cB` dormitório) `>` `Computação-Segue-o-Calor` (`computeFollowsHeatDispatchEnabled: true`)**.*
  > *3. **Base Kigumi Pré-Cortada & Jaqueta Térmica de Lã de Ovelha 60 mm (`cell-cnc-gantry-01`):** Atalho de serra bruta via travessas de eucalipto pré-cortadas e revestimento do boiler na jaqueta isolante com zíper de 60 mm de lã cardada do `Cenário Ni` (`6,30 kg`).*
  > *4. **Escalonamento em 3 Estágios & Entrega pelo `Cenário Beta`:** Inicia no **Estágio 1** (boiler `150 L` / `627.600 J/K` ligando 1 nó de servidor da Onda A ao chuveiro e bancada de mudas, pareado ao reforço solar SSR do `Cenário Tau`) e expande pelas 6 portas de engate rápido para o **Estágio 2** (`500–1.000 L` unindo rack de servidores + chaminé do forno do `Cenário Gama`) e **Estágio 3** (malha distrital PEX-a da Artéria 4 do `Cenário Beta`). Skid central (`20,50 kg`, `68.000 cm^3`) embarca em uma única caixa `CARGO_BIKE_EURO_TOTE_45KG`."*

---

### 3.12 Planta 5 — Trator de Galinhas Móvel Modular & Galinheiro Móvel Silvipastoril (`MobileChickenTractorAndEggMobileBlueprintV50` — Integrado à Lente *O Sítio Vivo / Homestead* do `Cenário Gama`)

Esta `ArtifactFabricationIntent` demonstra a fabricação multimodal de um **Núcleo Modular Desmontável de Trator de Galinhas & Galinheiro Móvel Silvipastoril** (`2.400 x 1.200 x 1.100 mm`, sem fundação de concreto), atendendo primeiro às restrições de um quintal residencial unifamiliar (`Estágio 1`, 3–6 poedeiras, `<= 520 cB` / `52,0 dBA` sem galos, movimentação diária por uma pessoa via alavancas de roda) e escalando sem descarte de peças para corredores unificados (`Estágio 2`, 12–24 aves) e pastoreio silvipastoril na paisagem ampla (`Estágio 3`, 30–60 aves rebocadas pelo triciclo elétrico do `Cenário Beta`):

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:intent:alpha:fab-mobile-chicken-tractor-coop-2026-405",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "MobileChickenTractorAndEggMobileBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreimobilechickentractorcoopv50",
  "blueprintSpecification": {
    "type": "MobileChickenTractorAndEggMobileBlueprintV50",
    "poultryHousingScaleStage": "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS",
    "flockCapacityBirdsCount": 5,
    "predatorProofMeshApertureUm": 12700,
    "gravityWatererCapacityMl": 20000,
    "dawnFlockAcousticCeilingCb": 490,
    "nonStructuralMovableImplementVerified": true,
    "bsflSelfHarvestTroughIntegrated": true,
    "towBarCouplerForScenarioBetaTrikeIncluded": true,
    "popDoorAntiPinchManualOverrideVerified": true
  },
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "previewImageCid": "urn:cid:bafkreimobilechickentractorpreview2026",
    "viewportGlbCid": "urn:cid:bafkreimobilechickentractorglb2026",
    "stepAssetHostCamOnly": true
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-mobile-chicken-tractor-core-v50",
    "modalityClass": "COMPOSITE_MULTI_MODAL_ASSEMBLY",
    "bpmnSubProcessId": "AlphaMobileChickenTractorBlueprintProcess",
    "childCompositeNodes": [
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-1-kigumi-roost-and-rollaway-nests",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "sourceScenario": "SCN-ETA-SILVICULTURE",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": "SKIPPED_ROUGH_SAWING_AND_PLANING_DEVELOPED_STOCK",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:eta-eucalyptus-precut-coop-kigumi-2026-405a",
          "materialClass": "EUCALYPTUS_CEDAR_PRECUT_SLATS_AND_PLY",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 21000000,
          "remnantOffcutMassMg": 1200000,
          "reCatalogedRemnantLotId": "urn:lot:alpha-eucalyptus-coop-offcut-2026-405r",
          "storageVolumeCm3": 76000,
          "boundingBoxXUm": 2400000,
          "boundingBoxYUm": 600000,
          "boundingBoxZUm": 55000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 21000000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-2-lever-wheels-towbar-and-12mm-mesh",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "sourceScenario": "SCN-THETA-MINERALS",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:theta-galv-mesh-12mm-and-axle-kit-2026-405b",
          "materialClass": "GALVANIZED_12_7MM_MESH_AND_TUBULAR_STEEL_AXLE",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 14500000,
          "remnantOffcutMassMg": 350000,
          "reCatalogedRemnantLotId": "urn:lot:theta-remelt-steel-trim-2026-405r",
          "storageVolumeCm3": 38000,
          "boundingBoxXUm": 1200000,
          "boundingBoxYUm": 500000,
          "boundingBoxZUm": 65000,
          "rackSlotClass": "HEAVY_METAL_BAR_RACK",
          "humidityCeilingRhBp": 6000,
          "transportMassMg": 14500000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-3-waterer-bsfl-trough-and-solar-popdoor",
        "modalityClass": "ELECTRONICS_MECHATRONICS",
        "assignedWorkcellId": "cell-retrofit-bench-01",
        "sourceScenario": "SCN-MU-RECOVERY",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:mu-petg-waterer-bsfl-and-riscv-door-2026-405c",
          "materialClass": "RECYCLED_PETG_FOODSAFE_AND_RISCV_SOLAR_ACTUATOR",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 6100000,
          "remnantOffcutMassMg": 0,
          "filamentDiameterUm": 1750,
          "remainingSpoolMassAfterMg": 420000,
          "storageVolumeCm3": 22000,
          "boundingBoxXUm": 600000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 95000,
          "rackSlotClass": "DRY_BOX_FILAMENT_BAY",
          "humidityCeilingRhBp": 3500,
          "transportMassMg": 6100000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-4-waxed-hemp-shade-and-vent-canopy",
        "modalityClass": "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
        "assignedWorkcellId": "cell-textile-walkfoot-01",
        "sourceScenario": "SCN-NU-TEXTILES",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:nu-waxed-hemp-coop-canopy-2026-405d",
          "materialClass": "WAXED_HEMP_WEATHERPROOF_SHADE_CANOPY",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 2400000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 12000,
          "boundingBoxXUm": 600000,
          "boundingBoxYUm": 400000,
          "boundingBoxZUm": 50000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 2400000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-mobile-chicken-tractor-coop-2026-405",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 2400000,
    "assembledFootprintYUm": 1200000,
    "assembledFootprintZUm": 1100000,
    "consumedMassMg": 44000000,
    "storageVolumeCm3": 148000,
    "boundingBoxXUm": 2400000,
    "boundingBoxYUm": 600000,
    "boundingBoxZUm": 105000,
    "rackSlotClass": "CANTILEVER_TIMBER_RACK",
    "transportMassMg": 44000000,
    "transitContainerClass": "CARGO_BIKE_LONG_FLATPACK_60KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 148000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 3100000000000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Planta 5 `MobileChickenTractorAndEggMobileBlueprintV50` (`bafkreimobilechickentractorcoopv50`, `STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS` — Núcleo Modular Desmontável de Trator de Galinhas & Galinheiro Móvel Silvipastoril; capacidade `5` poedeiras no Estágio 1 unifamiliar sem galos, `490 cB <= 520 cB` / `49,0 <= 52,0 dBA`; implemento móvel não-estrutural sem concreto `nonStructuralMovableImplementVerified: true`; orçamento exergético `3,10 MJ` / `3.100.000.000.000 uJ`; `0 STEP` carregado na WASM de `L1b`):*
  > *1. **Ramo de Marcenaria Kigumi & Ninhos de Rolagem (`cell-cnc-gantry-01`, `Cenário Eta`):** Atalho de serra bruta consumindo sarrafos e painéis pré-cortados de eucalipto/cedro (`21,00 kg`), fresando pórticos em `A` desmontáveis, poleiros removíveis e ninhos com acesso externo limpo (`1,20 kg` de aparas recatalogadas).*
  > *2. **Ramo de Rodas Retráteis, Engate `Cenário Beta` & Tela `12,7 mm` (`cell-lathe-mill-02`, `Cenário Teta`):** Montando alavancas retráteis de roda para deslocamento diário por uma pessoa, engate modular de reboque para triciclo elétrico (`towBarCouplerForScenarioBetaTrikeIncluded: true`) e tela galvanizada soldada `<= 12,7 mm` (`12.700 um`) com saia dobrável antiescavação (`14,50 kg`).*
  > *3. **Ramo de Bebedouro `20,0 L`, Cocho `BSFL` & Portinhola Solar RISC-V (`cell-retrofit-bench-01`, `Cenário Mi`):** Imprimindo reservatório de chuva de `20,0 L` com bicos *nipple* e cocho autocolhedor de larvas `BSFL` (`bsflSelfHarvestTroughIntegrated: true`, mantendo `humanEdibleGrainFedMg == 0`), mais portinhola solar crepúsculo-amanhecer RISC-V com antiesmagamento, pulsos fail-closed `< 60 s` sob raiz `0x02` e trava mecânica manual por gravidade (`6,10 kg`).*
  > *4. **Cobertura de Cânhamo Encerado (`cell-textile-walkfoot-01`, `Cenário Ni`) & Entrega pelo `Cenário Beta`:** Costurando cobertura impermeável ventilada (`2,40 kg`). Kit desmontado (`44,00 kg`, `148.000 cm^3`) embarca em `CARGO_BIKE_LONG_FLATPACK_60KG`, pronto para escalar do Estágio 1 (quintal unifamiliar) aos Estágios 2 (comboio de corredor unificado com cerca solar) e 3 (galinheiro móvel silvipastoril na `Zona 3`/`Zona 4`)."*

---

### 3.13 Planta 6 — Kit Modular de Ferramentas de Padaria Artesanal, Pizza & Pastifício (`ModularArtisanBakeryAndPastaToolsetBlueprintV50` — Equipando a Padaria de Duplo Laço & Pastifício do `Cenário Gama`)

Esta `ArtifactFabricationIntent` demonstra a fabricação multimodal do **`STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT`** (escalável sem descartar peças para o `Estágio 2` Padaria & Pastifício de Bairro com motor `24V CC` acoplável, câmara PID de 10 bandejas `GN 1/1` e moinho de pedra a frio, e `Estágio 3` Forno Modular de Múltiplos Lastros ligado à recuperação térmica de chaminé da `Planta 4`):

```json
{
  "@context": "urn:cid:bafkreialpha33contextv50",
  "id": "urn:intent:alpha:fab-artisan-bakery-pasta-toolset-2026-506",
  "type": "ArtifactFabricationIntent",
  "blueprintClass": "ModularArtisanBakeryAndPastaToolsetBlueprintV50",
  "blueprintSpecificationCid": "urn:cid:bafkreialphabakerypastatoolsetv50",
  "blueprintSpecification": {
    "type": "ModularArtisanBakeryAndPastaToolsetBlueprintV50",
    "bakeryScaleStage": "STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT",
    "bakeryToolsetModulesCount": 6,
    "bakingSteelThicknessUm": 6000,
    "pastaRollerGapMinUm": 600,
    "proofingCabinetTempAccuracyMk": 500,
    "freshMilledFlourTempCeilingMk": 313150,
    "brassExtrusionDiesIncluded": true,
    "gn11StandardCompatible": true,
    "foodContactSurfaceStandardVerified": true,
    "hopperLidInterlockCutoffMs": 8
  },
  "visualArtifactBundle": {
    "type": "VisualArtifactBundleV50",
    "previewImageCid": "urn:cid:bafkreialphabakerypastatoolsetpreview2026",
    "viewportGlbCid": "urn:cid:bafkreialphabakerypastatoolsetglb2026",
    "stepAssetHostCamOnly": true
  },
  "recursiveCompositeBuildTree": {
    "type": "RecursiveCompositeNodeV50",
    "nodeId": "root-artisan-bakery-pasta-toolset-v50",
    "modalityClass": "COMPOSITE_MULTI_MODAL_ASSEMBLY",
    "bpmnSubProcessId": "AlphaBakeryAndPastaToolsetBlueprintProcess",
    "childCompositeNodes": [
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-1-baking-steel-pasta-rollers-bronze-dies",
        "modalityClass": "CNC_METALWORKING",
        "assignedWorkcellId": "cell-lathe-mill-02",
        "sourceScenario": "SCN-THETA-MINERALS",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:theta-304-steel-baking-plate-and-bronze-dies-2026-506a",
          "materialClass": "CARBON_STEEL_6MM_304_STAINLESS_AND_LEADFREE_BRONZE",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 12400000,
          "remnantOffcutMassMg": 320000,
          "reCatalogedRemnantLotId": "urn:lot:theta-steel-scraper-offcut-2026-506r",
          "storageVolumeCm3": 19000,
          "boundingBoxXUm": 530000,
          "boundingBoxYUm": 325000,
          "boundingBoxZUm": 110000,
          "rackSlotClass": "HEAVY_METAL_BAR_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 12400000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-2-kigumi-pizza-peel-and-gn11-drying-racks",
        "modalityClass": "TIMBER_JOINERY_WOOD",
        "assignedWorkcellId": "cell-cnc-gantry-01",
        "sourceScenario": "SCN-ETA-SILVICULTURE",
        "preCutDevelopedStockShortCircuit": true,
        "skippedRoughSawingAndPlaningTasks": "SKIPPED_ROUGH_SAWING_AND_PLANING_DEVELOPED_STOCK",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:eta-precut-hardwood-peel-and-drying-racks-2026-506b",
          "materialClass": "FOODSAFE_KILN_DRIED_MAPLE_EUCALYPTUS_PRECUT",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 4200000,
          "remnantOffcutMassMg": 210000,
          "reCatalogedRemnantLotId": "urn:lot:alpha-hardwood-gnocchi-board-offcut-2026-506r",
          "storageVolumeCm3": 24000,
          "boundingBoxXUm": 530000,
          "boundingBoxYUm": 325000,
          "boundingBoxZUm": 140000,
          "rackSlotClass": "CANTILEVER_TIMBER_RACK",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 4200000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-3-motor-coupler-interlock-and-pid-controller",
        "modalityClass": "ELECTRONICS_MECHATRONICS",
        "assignedWorkcellId": "cell-retrofit-bench-01",
        "sourceScenario": "SCN-MU-RECOVERY",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:mu-foodsafe-petg-hoppers-and-riscv-pid-2026-506c",
          "materialClass": "RECYCLED_FOODSAFE_PETG_AND_RISCV_INTERLOCK_PID",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 1100000,
          "remnantOffcutMassMg": 0,
          "filamentDiameterUm": 1750,
          "remainingSpoolMassAfterMg": 650000,
          "storageVolumeCm3": 5000,
          "boundingBoxXUm": 260000,
          "boundingBoxYUm": 180000,
          "boundingBoxZUm": 105000,
          "rackSlotClass": "DRY_BOX_FILAMENT_BAY",
          "humidityCeilingRhBp": 3000,
          "transportMassMg": 1100000
        }
      },
      {
        "type": "RecursiveCompositeNodeV50",
        "nodeId": "branch-4-unbleached-linen-couches-and-mesh-screens",
        "modalityClass": "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
        "assignedWorkcellId": "cell-textile-walkfoot-01",
        "sourceScenario": "SCN-NU-TEXTILES",
        "consumedMaterialLot": {
          "type": "MaterialStockLotV50",
          "lotId": "urn:lot:nu-unbleached-linen-couches-and-hemp-mesh-2026-506d",
          "materialClass": "UNBLEACHED_LINEN_PROOFING_COUCHE_AND_HEMP_DRY_MESH",
          "materialMaturityState": "DEVELOPED_INTERMEDIATE",
          "consumedMassMg": 800000,
          "remnantOffcutMassMg": 0,
          "storageVolumeCm3": 4000,
          "boundingBoxXUm": 400000,
          "boundingBoxYUm": 300000,
          "boundingBoxZUm": 35000,
          "rackSlotClass": "EURO_TOTE_400X300",
          "humidityCeilingRhBp": 5500,
          "transportMassMg": 800000
        }
      }
    ]
  },
  "finishedCompositeArtifactEnvelope": {
    "type": "MaterialStockLotV50",
    "lotId": "urn:artifact:finished-artisan-bakery-pasta-toolset-2026-506",
    "materialMaturityState": "FINISHED_DURABLE_ARTIFACT",
    "assembledFootprintXUm": 530000,
    "assembledFootprintYUm": 325000,
    "assembledFootprintZUm": 300000,
    "consumedMassMg": 18500000,
    "storageVolumeCm3": 52000,
    "boundingBoxXUm": 530000,
    "boundingBoxYUm": 325000,
    "boundingBoxZUm": 300000,
    "rackSlotClass": "EURO_TOTE_400X300",
    "transportMassMg": 18500000,
    "transitContainerClass": "CARGO_BIKE_EURO_TOTE_45KG",
    "scenarioBetaTransitHandoffReady": true
  },
  "cribStorageAndExergyVerification": {
    "totalStagedInputStorageVolumeCm3": 52000,
    "cribAvailableFreeRackVolumeCm3": 450000,
    "totalExergyBudgetUj": 2650000000000
  }
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando Planta 6 `ModularArtisanBakeryAndPastaToolsetBlueprintV50` (`bafkreialphabakerypastatoolsetv50`, `STAGE_1_HOUSEHOLD_ARTISAN_BAKE_KIT` escalável sem descarte para o `Estágio 2` Padaria & Pastifício de Bairro e `Estágio 3` Forno Comunitário; `6` ferramentas modulares `GN 1/1` grau alimentício livres de PTFE; orçamento exergético `2,65 MJ` / `2.650.000.000.000 uJ`; `0 STEP` carregado na WASM de `L1b`):*
  > *1. **Chapa de Lastro, Cilindro Inox `304` & Trefilas de Bronze Sem Chumbo (`cell-lathe-mill-02`, `Cenário Teta`):** Usinando chapa de aço de `6,0 mm` (`6.000 um`) padrão `GN 1/1`, bandeja de vapor em ferro fundido, lame curvo de padeiro, rolos laminadores em inox `304` (abertura mínima `600 um`, rolamentos selados `608ZZ`) e trefilas de massa em bronze-silício (`12,40 kg`; `320 g` de retalho recatalogados como espátulas de bancada).*
  > *2. **Pá de Pizza Kigumi & Estantes Empilháveis `GN 1/1` de Secagem de Massas (`cell-cnc-gantry-01`, `Cenário Eta`):** Atalho de serra bruta em madeira seca de manejo (`4,20 kg`; `210 g` de aparas recatalogadas como tábuas frisadas de nhoque).*
  > *3. **Acoplador Motor `24V CC`, Trava de Moega `< 10 ms` & PID RISC-V Aberto (`cell-retrofit-bench-01`, `Cenário Mi`):** Montando moegas em PETG alimentício reciclado (com manga dedicada sem glúten), acoplador `0x02` fail-closed `< 60 s` (`hopperLidInterlockCutoffMs: 8 ms <= 10 ms`) e controlador PID `±0,5 K` para fermentação (`1,10 kg`).*
  > *4. **Panos *Couche* de Linho (`Cenário Ni`) & Entrega pelo `Cenário Beta`:** Incluindo tecidos de linho cru e telas de secagem de cânhamo (`800 g`). Kit completo (`18,50 kg`, `52.000 cm^3`) embarca em uma única caixa `CARGO_BIKE_EURO_TOTE_45KG` para a Padaria de Duplo Laço do `Cenário Gama`."*

---

### 3.14 `GlassCeramicAndBioFiberFabricationIntent` & `AlphaZeroAutopoieticFabricationCircleMontageV50` (Modalidade 6 Vidro & Cerâmica para `Qui`/`Gama`/`Zeta`/`Xi`, Fibras Animais & Vegetais do `Cenário Gama` e o Círculo Autopoiético `Zero` $\leftrightarrow$ `Alfa`)
```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "id": "@id",
    "type": "@type",
    "montageType": "alpha:montageType",
    "fabricationMaterialModality": "alpha:fabricationMaterialModality",
    "leadCadmiumLeachateUg": "alpha:leadCadmiumLeachateUg",
    "borosilicateThermalShockDeltaMk": "alpha:borosilicateThermalShockDeltaMk",
    "gammaAnimalOrVegetableFiberSourcedVerified": "alpha:gammaAnimalOrVegetableFiberSourcedVerified",
    "zeroToAlphaDigitalGenesisVerified": "alpha:zeroToAlphaDigitalGenesisVerified",
    "alphaToZeroSubstrateReturnVerified": "alpha:alphaToZeroSubstrateReturnVerified",
    "openSpiralBeyondDigitalClosureVerified": "alpha:openSpiralBeyondDigitalClosureVerified",
    "materialTargets": "alpha:materialTargets",
    "scenarioSlug": "alpha:scenarioSlug",
    "fabricatedOutputs": "alpha:fabricatedOutputs",
    "upstreamFeedstockSource": "alpha:upstreamFeedstockSource",
    "storageVolumeCm3": "alpha:storageVolumeCm3",
    "transportMassMg": "alpha:transportMassMg"
  },
  "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000114",
  "type": "GlassCeramicAndBioFiberFabricationIntent",
  "montageType": "AlphaZeroAutopoieticFabricationCircleMontageV50",
  "fabricationMaterialModality": "ALPHA_ZERO_AUTOPOIETIC_SUBSTRATE_CIRCLE",
  "leadCadmiumLeachateUg": 0,
  "borosilicateThermalShockDeltaMk": 165000,
  "gammaAnimalOrVegetableFiberSourcedVerified": true,
  "zeroToAlphaDigitalGenesisVerified": true,
  "alphaToZeroSubstrateReturnVerified": true,
  "openSpiralBeyondDigitalClosureVerified": true,
  "storageVolumeCm3": 94000,
  "transportMassMg": 31200000,
  "materialTargets": [
    {
      "scenarioSlug": "chi_paramedic",
      "upstreamFeedstockSource": "THETA_BOROSILICATE_33_AND_STONEWARE_CLAY",
      "fabricatedOutputs": [
        "BOROSILICATE_33_DISTILLATION_COILS_AND_HPLC_RESERVOIRS",
        "AUTOCLAVABLE_CERAMIC_MORTAR_PESTLE_AND_FILTER_CANDLES"
      ]
    },
    {
      "scenarioSlug": "gamma_kitchen",
      "upstreamFeedstockSource": "MU_CLEAN_CULLET_THETA_CLAY_AND_GAMMA_WOOL_FLAX_HEMP_BEESWAX",
      "fabricatedOutputs": [
        "WATER_SEAL_STONEWARE_FERMENTATION_CROCKS_AND_SOURDOUGH_CLOCHES",
        "RETURNABLE_GLASS_JARS_AND_GAMMA_FIBER_FELTED_INSULATORS"
      ]
    },
    {
      "scenarioSlug": "zeta_lodging",
      "upstreamFeedstockSource": "XI_TIMBER_AND_THETA_ARCHITECTURAL_GLAZING_AND_TILES",
      "fabricatedOutputs": [
        "GLAZED_BATHHOUSE_CERAMIC_TILES_AND_DOUBLE_PANE_INSULATED_GLASS"
      ]
    },
    {
      "scenarioSlug": "zero_software",
      "upstreamFeedstockSource": "ZERO_CAD_SHACL_OASIS_CAM_RETURNING_VIA_ALPHA_6_MODALITIES",
      "fabricatedOutputs": [
        "OPEN_RISCV_CARRIER_PCBS_COPPER_COLD_PLATES_AND_SEED_KIT_CHASSIS",
        "LOCAL_FIRST_R0_POCKET_DRIVE_HOUSINGS_AND_OPTICAL_GLASS_LENSES"
      ]
    }
  ]
}
```
* **Leitura Determinística de Estágio 4 (PT-BR):**
  > *"Executando `AlphaZeroAutopoieticFabricationCircleMontageV50` (`storageVolumeCm3: 94.000 cm^3`, `transportMassMg: 31,20 kg`, `leadCadmiumLeachateUg: 0 ug`, `borosilicateThermalShockDeltaMk: 165,0 K`, registrada no Livro-Contábil):*
  > *• **Modalidade 6 Vidro & Cerâmica (`Teta`/`Mi` $\to$ `Alfa`):** Conformando serpentinas de destilação em borossilicato 3.3 recozido, frascos `HPLC` e velas filtrantes cerâmicas para o **`Cenário Qui`**; potes de fermentação em grés com selo d'água, campânulas de pão e frascos de vidro retornáveis para o **`Cenário Gama`**; e azulejos vitrificados de casa de banho e vidros duplos isolantes para o **`Cenário Zeta` via `Cenário Xi`**.*
  > *• **Fibras Vivas Bidirecionais do `Cenário Gama` (`gammaAnimalOrVegetableFiberSourcedVerified: true`):** Recebendo lã de pastoreio rotativo, cera de abelha, lanolina, cânhamo, linho e fibra de bananeira de `Cenário Gama`/`Eta`/`Ni` para mantas térmicas feltradas, lonas enceradas e biocompósitos.*
  > *• **O Círculo `Zero` $\leftrightarrow$ `Alfa` (`zeroToAlphaDigitalGenesisVerified: true`, `alphaToZeroSubstrateReturnVerified: true`, `openSpiralBeyondDigitalClosureVerified: true`):** Começando no universo digital CAD/`SHACL`/`Oasis`/`CAM` do `Cenário Zero` e devolvendo placas `PCB` abertas, *cold-plates* CNC de cobre, lentes ópticas de vidro e carcaças do Kit Semente de volta ao `Cenário Zero`—permanecendo uma espiral ascendente aberta a serviço dos ecossistemas vivos, do ofício artesanal e da cultura."*


---

## 4. Intenções de Auditoria de Mundo Fechado `v3.5` (`@vocab: null`, Inteiros SI de 64 Bits)

A versão `v3.5` introduz duas intenções determinísticas de auditoria verificadas localmente no console da oficina para certificar aproveitamento de retalhos, saúde preditiva de rolamentos, contenção de poeira PM2.5 HEPA, reserva pessoal `R0` e conformidade com a janela de veto ético de 72 horas.

### 4.1 `ConvivialFabAndOffcutCribAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "auditEpochS": { "@id": "alpha:auditEpochS", "@type": "xsd:integer" },
    "stockInputAreaCm2": { "@id": "alpha:stockInputAreaCm2", "@type": "xsd:integer" },
    "nestedPartsAreaCm2": { "@id": "alpha:nestedPartsAreaCm2", "@type": "xsd:integer" },
    "salvagedOffcutAreaCm2": { "@id": "alpha:salvagedOffcutAreaCm2", "@type": "xsd:integer" },
    "materialYieldBp": { "@id": "alpha:materialYieldBp", "@type": "xsd:integer" },
    "weeklyBayHoursTotal": { "@id": "alpha:weeklyBayHoursTotal", "@type": "xsd:integer" },
    "weeklyPersonalR0Hours": { "@id": "alpha:weeklyPersonalR0Hours", "@type": "xsd:integer" },
    "personalR0ReserveMinBp": { "@id": "alpha:personalR0ReserveMinBp", "@type": "xsd:integer" },
    "toolLibraryRentalFeeBcc": { "@id": "alpha:toolLibraryRentalFeeBcc", "@type": "xsd:integer" },
    "anonymousRepairSanctuaryFeeBcc": { "@id": "alpha:anonymousRepairSanctuaryFeeBcc", "@type": "xsd:integer" },
    "offcutSalvagePriorityEnabled": { "@id": "alpha:offcutSalvagePriorityEnabled", "@type": "xsd:boolean" },
    "kintsugiRepairFirstEnabled": { "@id": "alpha:kintsugiRepairFirstEnabled", "@type": "xsd:boolean" },
    "glassCeramicBioFiberLoopActive": { "@id": "alpha:glassCeramicBioFiberLoopActive", "@type": "xsd:boolean" },
    "nodeFitnessMinBp": { "@id": "alpha:nodeFitnessMinBp", "@type": "xsd:integer" }
  },
  "@type": "alpha:ConvivialFabAndOffcutCribAuditIntent",
  "intentId": "urn:collective:alpha:intent:fab-crib-audit:20261211-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "auditEpochS": 1797052800,
  "stockInputAreaCm2": 28800,
  "nestedPartsAreaCm2": 21600,
  "salvagedOffcutAreaCm2": 4320,
  "materialYieldBp": 9000,
  "weeklyBayHoursTotal": 96,
  "weeklyPersonalR0Hours": 18,
  "personalR0ReserveMinBp": 1875,
  "toolLibraryRentalFeeBcc": 0,
  "anonymousRepairSanctuaryFeeBcc": 0,
  "offcutSalvagePriorityEnabled": true,
  "kintsugiRepairFirstEnabled": true,
  "glassCeramicBioFiberLoopActive": true,
  "nodeFitnessMinBp": 8650
}
```

### 4.2 `ShopBearingDustAndEthicalVetoAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "auditEpochS": { "@id": "alpha:auditEpochS", "@type": "xsd:integer" },
    "spindleBearingMaxUgRms": { "@id": "alpha:spindleBearingMaxUgRms", "@type": "xsd:integer" },
    "bayDustMaxUgPerM3": { "@id": "alpha:bayDustMaxUgPerM3", "@type": "xsd:integer" },
    "bayPowerCeilingMw": { "@id": "alpha:bayPowerCeilingMw", "@type": "xsd:integer" },
    "dayAcousticCeilingCb": { "@id": "alpha:dayAcousticCeilingCb", "@type": "xsd:integer" },
    "nightAcousticCeilingCb": { "@id": "alpha:nightAcousticCeilingCb", "@type": "xsd:integer" },
    "recursiveBlueprintMaxDepth": { "@id": "alpha:recursiveBlueprintMaxDepth", "@type": "xsd:integer" },
    "ethicalVetoWindowMinS": { "@id": "alpha:ethicalVetoWindowMinS", "@type": "xsd:integer" },
    "weaponsAndPlannedObsolescenceBanned": { "@id": "alpha:weaponsAndPlannedObsolescenceBanned", "@type": "xsd:boolean" },
    "rightToRepairOpenSchematicRequired": { "@id": "alpha:rightToRepairOpenSchematicRequired", "@type": "xsd:boolean" }
  },
  "@type": "alpha:ShopBearingDustAndEthicalVetoAuditIntent",
  "intentId": "urn:collective:alpha:intent:safety-veto-audit:20261211-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "auditEpochS": 1797052800,
  "spindleBearingMaxUgRms": 1150000,
  "bayDustMaxUgPerM3": 28,
  "bayPowerCeilingMw": 3200000,
  "dayAcousticCeilingCb": 780,
  "nightAcousticCeilingCb": 340,
  "recursiveBlueprintMaxDepth": 5,
  "ethicalVetoWindowMinS": 259200,
  "weaponsAndPlannedObsolescenceBanned": true,
  "rightToRepairOpenSchematicRequired": true
}
```

### 4.3 `CircuitbenchBoardFabAndSalvageIntent` (`v3.6` ***Bancada de Circuitos*** `/l6/alpha/circuitbench`)

Emitida sempre que uma bancada eletrônica do `Cenário Alfa` fabrica uma placa portadora em soquete (`Zero`/`Beta`/`Zeta`/`Rô`/`Qui`) ou ressuscita componentes resgatados do `Mu`, validados na bancada LCR/curvas do `Iota`, montados com solda reciclada sem chumbo do `Teta` e aprovados na triagem de implantes do `Rô`:

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "targetBoardClass": "alpha:targetBoardClass",
    "fabricationMethod": "alpha:fabricationMethod",
    "salvagedComponentsTestedCount": { "@id": "alpha:salvagedComponentsTestedCount", "@type": "xsd:integer" },
    "salvagedComponentsPassedCount": { "@id": "alpha:salvagedComponentsPassedCount", "@type": "xsd:integer" },
    "muSalvageYieldBp": { "@id": "alpha:muSalvageYieldBp", "@type": "xsd:integer" },
    "minHandRepairableTraceSpaceUm": { "@id": "alpha:minHandRepairableTraceSpaceUm", "@type": "xsd:integer" },
    "heavyMetalEffluentUg": { "@id": "alpha:heavyMetalEffluentUg", "@type": "xsd:integer" },
    "thetaLeadFreeSolderMaxLeadPpm": { "@id": "alpha:thetaLeadFreeSolderMaxLeadPpm", "@type": "xsd:integer" },
    "benchSolderFumeMaxPm25UgM3": { "@id": "alpha:benchSolderFumeMaxPm25UgM3", "@type": "xsd:integer" },
    "carrierBoardServiceLifeMinYears": { "@id": "alpha:carrierBoardServiceLifeMinYears", "@type": "xsd:integer" },
    "ip65ConformalCoatingApplied": { "@id": "alpha:ip65ConformalCoatingApplied", "@type": "xsd:boolean" },
    "rhoHardwareImplantScreeningVerified": { "@id": "alpha:rhoHardwareImplantScreeningVerified", "@type": "xsd:boolean" },
    "sub28nmSiliconHonestPlanetaryCommonsFlag": { "@id": "alpha:sub28nmSiliconHonestPlanetaryCommonsFlag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CircuitbenchBoardFabAndSalvageIntent",
  "intentId": "urn:collective:alpha:intent:circuitbench-fab:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CIRCUITBENCH",
  "targetBoardClass": "ZERO_CARRIER_AND_VLAN40_OPTICAL_DIODE",
  "fabricationMethod": "TIER1_DRY_CNC_ISOLATION_MILLING",
  "salvagedComponentsTestedCount": 40,
  "salvagedComponentsPassedCount": 32,
  "muSalvageYieldBp": 8000,
  "minHandRepairableTraceSpaceUm": 250,
  "heavyMetalEffluentUg": 0,
  "thetaLeadFreeSolderMaxLeadPpm": 500,
  "benchSolderFumeMaxPm25UgM3": 12,
  "carrierBoardServiceLifeMinYears": 25,
  "ip65ConformalCoatingApplied": true,
  "rhoHardwareImplantScreeningVerified": true,
  "sub28nmSiliconHonestPlanetaryCommonsFlag": true
}
```

### 4.4 `PowerbenchWindingAndSwitchgearIntent` (`v3.6` ***Powerbench*** `/l6/alpha/powerbench`)

Emitida sempre que uma baia elétrica pesada do `Cenário Alfa` rebobina um motor de tração EV do `Cenário Beta` ou alternador micro-hídrico/eólico, enrola um transformador a seco, queima isoladores de porcelana da Modalidade 6 ou qualifica manobra mecânica Alavanca-Vermelha `< 5 ms` sob megôhmetro `Iota` `>= 100 MOhm` e bloqueio em dupla `k >= 2`:

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "apparatusClass": "alpha:apparatusClass",
    "recycledCopperMassMg": { "@id": "alpha:recycledCopperMassMg", "@type": "xsd:integer" },
    "totalCopperMassMg": { "@id": "alpha:totalCopperMassMg", "@type": "xsd:integer" },
    "muRecycledCopperWindingRatioBp": { "@id": "alpha:muRecycledCopperWindingRatioBp", "@type": "xsd:integer" },
    "toxicDielectricOilBanned": { "@id": "alpha:toxicDielectricOilBanned", "@type": "xsd:boolean" },
    "pottedUnserviceableCoilBanned": { "@id": "alpha:pottedUnserviceableCoilBanned", "@type": "xsd:boolean" },
    "varnishCureBenchMaxPm25UgM3": { "@id": "alpha:varnishCureBenchMaxPm25UgM3", "@type": "xsd:integer" },
    "mechanicalRedLeverTripMaxMs": { "@id": "alpha:mechanicalRedLeverTripMaxMs", "@type": "xsd:integer" },
    "zeroSoftwareInTripPathVerified": { "@id": "alpha:zeroSoftwareInTripPathVerified", "@type": "xsd:boolean" },
    "iotaMinInsulationResistanceMohm": { "@id": "alpha:iotaMinInsulationResistanceMohm", "@type": "xsd:integer" },
    "highVoltageBuddyLockoutMinStewards": { "@id": "alpha:highVoltageBuddyLockoutMinStewards", "@type": "xsd:integer" },
    "over1kvAndSinteredMagnetHonestTier2Flag": { "@id": "alpha:over1kvAndSinteredMagnetHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:PowerbenchWindingAndSwitchgearIntent",
  "intentId": "urn:collective:alpha:intent:powerbench-rewind:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-POWERBENCH",
  "apparatusClass": "BETA_EV_TRACTION_MOTOR_AND_RED_LEVER_CONTACTOR",
  "recycledCopperMassMg": 4200000,
  "totalCopperMassMg": 5000000,
  "muRecycledCopperWindingRatioBp": 8400,
  "toxicDielectricOilBanned": true,
  "pottedUnserviceableCoilBanned": true,
  "varnishCureBenchMaxPm25UgM3": 12,
  "mechanicalRedLeverTripMaxMs": 4,
  "zeroSoftwareInTripPathVerified": true,
  "iotaMinInsulationResistanceMohm": 250,
  "highVoltageBuddyLockoutMinStewards": 2,
  "over1kvAndSinteredMagnetHonestTier2Flag": true
}
```

### 4.5 `CellbenchGradingAndPackAssemblyIntent` (`v3.6` ***Cellbench*** `/l6/alpha/cellbench`)

Emitida sempre que uma baia de armazenamento de energia do `Cenário Alfa` desmonta packs aposentados (`Mu`), classifica células `LiFePO4`/`Na-ion` na bancada 4-fios do `Iota`, monta um pack aparafusado (barramentos `Teta` + barreiras cerâmicas Modalidade 6 + BMS aberto `Bancada de Circuitos` + contator `< 5 ms` `Powerbench`) ou envia células exauridas à recuperação de massa negra em aterro zero no `Mu`:

```json
{
  "@context": {
    "@vocab": null,
    "alpha": "https://w3id.org/collective/v1/alpha#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "alpha:intentId",
    "nodeId": "alpha:nodeId",
    "lensId": "alpha:lensId",
    "targetPackClass": "alpha:targetPackClass",
    "chemistryClass": "alpha:chemistryClass",
    "ratedCapacityMah": { "@id": "alpha:ratedCapacityMah", "@type": "xsd:integer" },
    "measuredCapacityMah": { "@id": "alpha:measuredCapacityMah", "@type": "xsd:integer" },
    "computedSohBp": { "@id": "alpha:computedSohBp", "@type": "xsd:integer" },
    "minCellIrUohm": { "@id": "alpha:minCellIrUohm", "@type": "xsd:integer" },
    "maxCellIrUohm": { "@id": "alpha:maxCellIrUohm", "@type": "xsd:integer" },
    "maxSeriesCellIrSpreadBp": { "@id": "alpha:maxSeriesCellIrSpreadBp", "@type": "xsd:integer" },
    "gluedOrPottedBatteryPackBanned": { "@id": "alpha:gluedOrPottedBatteryPackBanned", "@type": "xsd:boolean" },
    "nmcInsideResidentialR0R1Banned": { "@id": "alpha:nmcInsideResidentialR0R1Banned", "@type": "xsd:boolean" },
    "packHardThermalCutoffMaxMk": { "@id": "alpha:packHardThermalCutoffMaxMk", "@type": "xsd:integer" },
    "teardownBenchVentMaxPm25UgM3": { "@id": "alpha:teardownBenchVentMaxPm25UgM3", "@type": "xsd:integer" },
    "batteryLandfillMassUg": { "@id": "alpha:batteryLandfillMassUg", "@type": "xsd:integer" },
    "virginCellSynthesisHonestTier2Flag": { "@id": "alpha:virginCellSynthesisHonestTier2Flag", "@type": "xsd:boolean" }
  },
  "@type": "alpha:CellbenchGradingAndPackAssemblyIntent",
  "intentId": "urn:collective:alpha:intent:cellbench-pack:20261212-01",
  "nodeId": "did:key:z6MkrAlphaWorkshopCrib01",
  "lensId": "LENS-ALPHA-CELLBENCH",
  "targetPackClass": "UPSILON_STATIONARY_LFP_BLACKSTART_BANK",
  "chemistryClass": "LIFEPO4_OR_SODIUM_ION",
  "ratedCapacityMah": 100000,
  "measuredCapacityMah": 76000,
  "computedSohBp": 7600,
  "minCellIrUohm": 400,
  "maxCellIrUohm": 414,
  "maxSeriesCellIrSpreadBp": 350,
  "gluedOrPottedBatteryPackBanned": true,
  "nmcInsideResidentialR0R1Banned": true,
  "packHardThermalCutoffMaxMk": 328150,
  "teardownBenchVentMaxPm25UgM3": 12,
  "batteryLandfillMassUg": 0,
  "virginCellSynthesisHonestTier2Flag": true
}
```
