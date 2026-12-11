# Módulo 05: Fluxos BPMN 2.0 Executáveis, Cascata L4 de 3 Níveis & Montagens Trans-Cenários — Cenário Ni (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Cenário:** Cenário Ni — Bacia Regional de Fibras, Têxteis Zero-PFAS/Zero-Cr(VI) & Alfaiataria e Calçados em RAM Efêmera (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B e Máquina de Estado de Expurgo em RAM Volátil `OP_PURGE_R0_LINEAGE` em `< 50 ms`

O diagrama abaixo especifica a execução acoplada do **Domínio A (`NuFiberShedTanneryAndLoomNode`)** e do **Domínio B (`NuEphemeralRamAtelierAndCobblerNode`)**, incluindo o portão de dornas `0 mg` `PFAS`/`Cr(VI)` e o expurgo em hardware das medidas corporais na RAM volátil em `< 50 ms` (`OP_PURGE_R0_LINEAGE`):

```mermaid
stateDiagram-v2
    [*] --> FiberAndTanninIntake
    state "Domínio A: NuFiberShedTanneryAndLoomNode" as DomainA {
        FiberAndTanninIntake: Recebe Fibras Vegetais e Taninos do Cenário Eta, Soda NaOH de Teta & Algodão Reciclado de Mi\n(Calcula storageVolumeCm3 & transportMassMg)
        ZeroPfasVatGate: Ensaio das Dornas de Tingimento Botânico & Curtume Vegetal de Angico\n(pfasConcentrationMaxMg == 0 E hexavalentChromiumMaxMg == 0?)
        VatHardLock: Veto Constitucional (ERR_TOXIC_TEXTILE_TREATMENT_VETO)\nTrava Descarte da Dorna & Encaminha para Quarentena
        JacquardWeaveAndPpeCert: Fia & Tece Rolos + Curte Couro de Angico + Filtro de Microfibras 50um (>= 9.800 bp)\nAssinatura Dupla Capa T3 para EPIs Coletivos R2 (Teta/Alfa/Eta/Qui/Delta)
        FiberAndTanninIntake --> ZeroPfasVatGate
        ZeroPfasVatGate --> VatHardLock: PFAS ou Cr(VI) Detectado
        ZeroPfasVatGate --> JacquardWeaveAndPpeCert: 0 mg PFAS & 0 mg Cr(VI) Verificados
    }

    state "Domínio B: NuEphemeralRamAtelierAndCobblerNode" as DomainB {
        VolatileRamFitting: Captura Geometria 3D do Corpo/Pés Estritamente em ramfs Volátil\n(diskPersistencePermitted = false, r0PersonalRfIdCount = 0)
        PatternNestAndLastMill: Encaixa Molde a >= 9.200 bp + Projeção LED de Giz no Teto\n+ Usinagem CNC 3 Eixos da Forma do Sapato em Madeira Dura (Cenário Alfa/Eta)
        GarmentAndBootCraft: Costura Roupa Sob Medida / Bota Ressolável Goodyear-Welt\n(85% Vestuário Essencial / 15% Reserva Criativa Montage)
        PurgeR0Lineage: Entrega Física -> Executa OP_PURGE_R0_LINEAGE em < 50 ms\nZeroiza Todos os Buffers de Medidas na RAM & Transfere à Propriedade Privada R0
        SashikoAndCobblerLoop: Décadas de Remendo Visível Sashiko & Ressola em 30 Min (< 1.500 bp Exergia)\nTrapos Naturais em Fim de Vida -> Papel de 300 Anos (Iota) & Micélio (Ksi)
        VolatileRamFitting --> PatternNestAndLastMill
        PatternNestAndLastMill --> GarmentAndBootCraft
        GarmentAndBootCraft --> PurgeR0Lineage
        PurgeR0Lineage --> SashikoAndCobblerLoop
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem restrições de recursos ou variações físicas durante a execução no `NuFiberShedTanneryAndLoomNode` ou no `NuEphemeralRamAtelierAndCobblerNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Ni | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Largura do rolo de linho/algodão tecido varia ($1.180\,\mathrm{mm}$ vs. $1.450\,\mathrm{mm}$), ou espessura do couro varia em $\pm 400\,\mu\mathrm{m}$. | Reexecuta automaticamente o solucionador paramétrico 2D de encaixe de polígonos em `ramfs` para manter `patternNestingEfficiencyMinBp >= 9200` e escalona a calibração do projetor LED de teto (`mm/px`) e a tensão do ponto sem intervenção humana. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Estoque sazonal de rolos de linho fica baixo, ou lote de zíperes/botões de latão se esgota. | Substitui por macro-subprocesso BPMN pré-ratificado: alterna a lista de materiais do molde para sarja de algodão agroecológico/cânhamo/rami (`storageVolumeCm3`, `transportMassMg`) e substitui por botões torneados de madeira dura (`Cenário Eta`/`Alfa`) ou fivelas fundidas de bronze-silício (`Cenário Teta`). |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de gravar medidas corporais `R0` em disco não-volátil (`ERR_R0_BODY_METRIC_PERSISTENCE_FORBIDDEN`), embutir chip RFID/NFC em roupa pessoal $R_0$, rastrear digitalmente quem veste determinado estilo ou peça (`ERR_WEARER_WARDROBE_ATTRIBUTION_BANNED`), publicar *rankings* de influenciadores de moda ou padrões de corpo/beleza (`ERR_FASHION_ELITE_OR_BEAUTY_STANDARD_VETO`), ou utilizar químicos `PFAS`/`Cr(VI)` (`ERR_TOXIC_TEXTILE_TREATMENT_VETO`). | **Bloqueio rígido imediato.** O bloqueador físico de escrita aborta a transação e dispara `OP_PURGE_R0_LINEAGE` em `< 50 ms`; as válvulas das dornas permanecem trancadas até remediação. |

---

## 3. Orquestrações BPMN das Montagens Trans-Cenários

### 3.1 Montagem 1: `BioregionalFiberShedToPpeAndRagMontageV50` (Bacia de Fibras do Domínio A, Curtume Zero-PFAS, `EPIs` `T3` & Ciclagem de Trapos)

```mermaid
flowchart TD
    EtaHarvest["Cenário Eta (eta_coppice) & Cenário Gama\nFibras Vegetais (Algodão Agroecológico, Rami, Linho, Cânhamo, Caroá), Corantes Botânicos & Tanino de Angico"]
    ThetaLye["Cenário Teta (theta_foundry) & Cenário Mi (mu_extraction)\nSoda NaOH de Cloro-Álcali Solar + Fibras Naturais Recicladas Pós-Consumo"]
    BetaFreight["Cenário Beta (beta_transit)\nEntrega por Frete Elétrico Dimensionada por storageVolumeCm3 & transportMassMg"]
    NuDomainA["Cenário Ni Domínio A (NuFiberShedTanneryAndLoomNode)\nTecelagem Jacquard + Tingimento & Curtume Vegetal 0 mg PFAS / 0 mg Cr(VI) + Filtro 50um"]
    PpeAndLinens["EPIs Capa T3 de Dupla Chave -> Cenários Teta/Alfa/Eta\nCampos Cirúrgicos Estéreis -> Cenário Qui | Fraldas de Algodão 71,0 C -> Cenário Delta"]
    EndOfLifeRags["Trapos Naturais de Linho/Algodão em Fim de Vida (storageVolumeCm3, transportMassMg)\n-> Cenário Iota (Papel de Trapo de 300 Anos) & Cenário Ksi (Isolamento de Micélio)"]

    EtaHarvest --> BetaFreight
    ThetaLye --> BetaFreight
    BetaFreight --> NuDomainA
    NuDomainA --> PpeAndLinens
    NuDomainA --> EndOfLifeRags
```

### 3.2 Montagem 2: `EphemeralRamAtelierAndSashikoLifecycleMontageV50` (Alfaiataria em RAM Volátil do Domínio B, Formas CNC, `OP_PURGE_R0_LINEAGE` & Remendo *Sashiko*)

```mermaid
flowchart TD
    LastAndBolts["Blocos de Madeira Dura do Cenário Eta -> Usinagem CNC 3 Eixos de Formas Ortopédicas no Cenário Alfa\n+ Rolos de Tecido & Couro Vegetal do NuFiberShedTanneryAndLoomNode (storageVolumeCm3, transportMassMg)"]
    NuAtelier["Cenário Ni Domínio B (NuEphemeralRamAtelierAndCobblerNode)\nMedidas em ramfs Volátil + Encaixe de Moldes >= 9.200 bp + Projeção LED de Giz no Teto"]
    PurgeHandoff["Zeroização Física de RAM OP_PURGE_R0_LINEAGE em < 50 ms na Entrega\n0 Chips RFID | Soberania Pessoal Permanente em R0 de Roupas & Botas Goodyear-Welt"]
    SashikoLoop["Cenário Lambda (lambda_culture), Cenário Sigma (sigma_burnout) & Cenário Capa\nDécadas de Rodas Comunitárias de Remendo Visível Sashiko & Ressola em 30 Minutos (< 1.500 bp Exergia)"]

    LastAndBolts --> NuAtelier --> PurgeHandoff --> SashikoLoop
```

### 3.3 Montagem 3: `HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50` (`NuEthicalLeatherAndBioParityProcess` — Couro Ético de Subproduto & Peixe + Paridade de Bio-Couros Vegetais/Micélio Sem Plástico)

Fluxo executável BPMN 2.0 validando o pacto de 4 níveis sem abate dedicado a couro (`slaughterSolelyForHideBanned == true`, `companionAnimalFoodOrHideUseBanned == true`), executando em paralelo o curtume vegetal livre de cromo para subprodutos e peles de peixe e as trilhas de bio-couros vegetais/fúngicos livres de plástico (`plantAndMycelialLeatherParityGuaranteed == true`, `dietaryPluralismSeparateTrackVerified == true`), e destinando integralmente o quinto quarto no Livro-Contábil (`fifthQuarterZeroWasteRoutedVerified == true`):

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  id="Defs_NuEthicalLeatherAndBioParityV50_PTBR"
                  targetNamespace="https://w3id.org/collective/v1/nu">

  <bpmn:process id="NuEthicalLeatherAndBioParityProcess"
                name="Couro Ético de Subproduto &amp; Peixe + Paridade de Bio-Couros Vegetais e Micélio Sem Plástico"
                isExecutable="true"
                col:zeroFloatVerified="true">

    <bpmn:startEvent id="Start_EthicalLeatherIntake" name="Receber EthicalByproductAndBioLeatherSourcingIntent (slaughterSolelyForHideBanned == true, companionAnimalFoodOrHideUseBanned == true)" />

    <bpmn:serviceTask id="Task_AuditProvenanceAndCompanionWall" name="Verificar Procedência em 4 Níveis (Subproduto Silvipastoril &amp; Peles de Peixe Gama, Manejo de Javali Eta, Couro Resgatado Mi ou Pequeno Produtor) &amp; Barreira de Animais Companheiros"
                      col:daemon="col-commonsd" />
    <bpmn:sequenceFlow id="Flow_NL01" sourceRef="Start_EthicalLeatherIntake" targetRef="Task_AuditProvenanceAndCompanionWall" />

    <bpmn:parallelGateway id="Gateway_ForkPluralisticLeatherTracks" name="Ramificar Trilha de Curtume Vegetal de Subproduto/Peixe &amp; Trilha de Paridade de Bio-Couros Vegetais/Micélio Sem Plástico" />
    <bpmn:sequenceFlow id="Flow_NL02" sourceRef="Task_AuditProvenanceAndCompanionWall" targetRef="Gateway_ForkPluralisticLeatherTracks" />

    <bpmn:serviceTask id="Task_VegBarkAndFatLiquorTanning" name="Trilha A (Subproduto &amp; Peles de Pirarucu/Tambaqui/Tilápia): Curtir Estritamente em Taninos de Angico/Acácia/Barbatimão do Eta ou Óleo/Fumaça (Cr(VI) == 0 mg, PFAS == 0 mg)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_NL02_A" sourceRef="Gateway_ForkPluralisticLeatherTracks" targetRef="Task_VegBarkAndFatLiquorTanning" />

    <bpmn:serviceTask id="Task_PlantMycelialBioLeatherParity" name="Trilha B (Paridade Vegana/Vegetariana/Jainista): Produzir Couro de Micélio, Cortiça, Lona Encerada de Cânhamo/Linho &amp; Fibras de Bananeira/Abacaxi (0 PU/PVC)"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_NL02_B" sourceRef="Gateway_ForkPluralisticLeatherTracks" targetRef="Task_PlantMycelialBioLeatherParity" />

    <bpmn:serviceTask id="Task_RouteFifthQuarterZeroWaste" name="Destinar Cascata do Quinto Quarto: Aparas -&gt; Cola Animal Lambda/Alfa, Sebo -&gt; Graxa de Botas/Sabão Qui-Mi, Osso/Chifre -&gt; Botões &amp; Pestanas de Violão Alfa/Ni/Lambda"
                      col:daemon="col-execd" />
    <bpmn:sequenceFlow id="Flow_NL02_C" sourceRef="Gateway_ForkPluralisticLeatherTracks" targetRef="Task_RouteFifthQuarterZeroWaste" />

    <bpmn:parallelGateway id="Gateway_JoinLeatherParityTracks" name="Convergir Couros Vegetais, Bio-Couros de Paridade &amp; Destinos do Quinto Quarto" />
    <bpmn:sequenceFlow id="Flow_NL03_A" sourceRef="Task_VegBarkAndFatLiquorTanning" targetRef="Gateway_JoinLeatherParityTracks" />
    <bpmn:sequenceFlow id="Flow_NL03_B" sourceRef="Task_PlantMycelialBioLeatherParity" targetRef="Gateway_JoinLeatherParityTracks" />
    <bpmn:sequenceFlow id="Flow_NL03_C" sourceRef="Task_RouteFifthQuarterZeroWaste" targetRef="Gateway_JoinLeatherParityTracks" />

    <bpmn:serviceTask id="Task_VerifyZeroCrPfasAndSeparateAtelierTrack" name="Testemunho L1: Verificar Cr(VI) == 0 mg, PFAS == 0 mg, Trilhas Separadas Opt-In no Ateliê &amp; Efluente Fitorremediado pH [6800, 7200] mpH"
                      col:daemon="col-telemetryd" />
    <bpmn:sequenceFlow id="Flow_NL04" sourceRef="Gateway_JoinLeatherParityTracks" targetRef="Task_VerifyZeroCrPfasAndSeparateAtelierTrack" />

    <bpmn:endEvent id="End_EthicalLeatherAndBioParityReady" name="Estoque de Couro Ético &amp; Bio-Couros Sem Plástico Pronto no Livro-Contábil para Botas Ressoláveis &amp; EPIs T3 (storageVolumeCm3 == 148000, transportMassMg == 42500000)" />
    <bpmn:sequenceFlow id="Flow_NL05" sourceRef="Task_VerifyZeroCrPfasAndSeparateAtelierTrack" targetRef="End_EthicalLeatherAndBioParityReady" />
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Fluxo BPMN do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Coop. de Costureiras/Sapateiros HTML5 -> Aparelho DIN)\n+ Via 4 R0_GUEST Santuário de Vestuário Digno, Botas & Conserto Gratuito desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação em 5 Pilares F_node em [0, 10.000 bp]\n+ Estágio I -> II -> III Liberação Zero-Stat (Canário de 10.000 Ticks no Oasis)"]
    D["NodeDecommissionIntent (Terminação Limpa em 6 Portões)\n1. Auditoria 0-Byte ramfs & Devolução | 2. Fitorremediação das Dornas\n3. Doação de Rolos/Couros | 4. Moldes & Exportação BBS+ | 5. L3=0 & Fronteira | 6. KMS <100ms"]
    G --> E --> D
```


---

## 5. Fluxo Executável BPMN 2.0 XML `v3.5`: Bacia de Fibras Zero-PFAS, Paridade de Couro Ético e Expurgo RAM `< 50 ms` (`NuFiberShedRamPurgeAndEthicalLeatherProcess`)

Compila `FiberShedVatAndBioLeatherAuditIntent` e `EphemeralRamPatternPurgeAndAdaptiveCraftIntent` (`FiberShedTanneryAndVatPurityLedgerV50`, `EphemeralRamAtelierAndSashikoLedgerV50`, `nu:FiberShedPrivacyAndTanneryShape`) — garantindo `0 mg PFAS/Cr(VI)`, paridade de biocouro em trilha separada, encaixe `>= 9.200 bp`, expurgo `OP_PURGE_R0_LINEAGE` em `<= 50 ms` e reparo *Sashiko* / Goodyear `< 1.500 bp`.

```mermaid
flowchart TD
    A["Intencao de Atelie, Tina ou Conserto Recebida"] --> B{"Portao SHACL Pureza &amp; Etica\npfas == 0 mg, Cr(VI) == 0 mg\nslaughterSolelyForHideBanned == true"}
    B -- "Toxico / Antiético" --> C["Bloquear Descarte de Tina ou Entrada de Couro\n(ERR_TOXIC_TEXTILE_TREATMENT_VETO)"]
    B -- "Limpo" --> D{"Peca Pessoal R0 vs Sashiko/Ressola/EPI?"}
    D -- "Peca Pessoal R0" --> E["Carregar Trilha Separada (Biocouro / Subproduto) em ramfs\nProjetar Molde LED (>= 9.200 bp) &amp; Cortar"]
    D -- "Sashiko / Ressola / EPI T3" --> F["Executar Sashiko/Ressola <= 1.500 bp\nOU Assinatura Dupla EPI T3"]
    E --> G["Executar OP_PURGE_R0_LINEAGE em <= 50 ms (0 Disco, 0 RFID R0)\nEntregar Peca Sem Etiqueta para Propriedade Privada R0"]
```

```xml
<bpmn:process id="NuFiberShedRamPurgeAndEthicalLeatherProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_NuVatOrAtelier" name="Receber FiberShedVatAndBioLeatherAuditIntent ou EphemeralRamPatternPurgeAndAdaptiveCraftIntent"/>
  <bpmn:serviceTask id="Task_ValidateNuShaclAndEthics" name="Validar nu:FiberShedPrivacyAndTanneryShape: pfasConcentrationMaxMg == 0, hexavalentChromiumMaxMg == 0, slaughterSolelyForHideBanned == true &amp; plantAndMycelialLeatherParityGuaranteed == true"/>
  <bpmn:exclusiveGateway id="Gw_CraftOrRepair" name="Rotear Confeccao Pessoal R0 vs Sashiko/Ressola/EPI?"/>
  <bpmn:serviceTask id="Task_VolatileRamNestAndCut" name="Fixar Medidas em ramfs (diskPersistencePermitted == false), Projetar Molde LED (&gt;= 9.200 bp) na Trilha Vegetal ou Subproduto Escolhida"/>
  <bpmn:serviceTask id="Task_SashikoOrPpeVerify" name="Executar Sashiko/Ressola &lt;= 1.500 bp, Reter &gt;= 9.800 bp Microfibras 50um OU Emitir EPI T3 Dupla Chave"/>
  <bpmn:serviceTask id="Task_PurgeRamAndHandoffR0" name="Executar OP_PURGE_R0_LINEAGE em &lt;= 50 ms (r0PersonalRfIdCount == 0), Neutralizar Tina em [6.800, 7.200] mpH &amp; Entregar ao R0 Privado"/>
  <bpmn:endEvent id="End_NuAtelierSettled" name="Roupa/Calcado Zero-PFAS Entregue com Retencao Biometrica Zero"/>
  <bpmn:sequenceFlow id="Flow_N1" sourceRef="Start_NuVatOrAtelier" targetRef="Task_ValidateNuShaclAndEthics"/>
  <bpmn:sequenceFlow id="Flow_N2" sourceRef="Task_ValidateNuShaclAndEthics" targetRef="Gw_CraftOrRepair"/>
  <bpmn:sequenceFlow id="Flow_N3_Craft" sourceRef="Gw_CraftOrRepair" targetRef="Task_VolatileRamNestAndCut"/>
  <bpmn:sequenceFlow id="Flow_N4_Mend" sourceRef="Gw_CraftOrRepair" targetRef="Task_SashikoOrPpeVerify"/>
  <bpmn:sequenceFlow id="Flow_N5_Purge" sourceRef="Task_VolatileRamNestAndCut" targetRef="Task_PurgeRamAndHandoffR0"/>
  <bpmn:sequenceFlow id="Flow_N6_EndA" sourceRef="Task_PurgeRamAndHandoffR0" targetRef="End_NuAtelierSettled"/>
  <bpmn:sequenceFlow id="Flow_N7_EndB" sourceRef="Task_SashikoOrPpeVerify" targetRef="End_NuAtelierSettled"/>
</bpmn:process>
```
