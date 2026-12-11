# Módulo 05: Fluxos de Trabalho Executáveis BPMN 2.0 — Ciclo de Vida do Nó, Linhagem da Cepa à Viga Kigumi & Montagens da Farmácia Viva (`SCN-ETA-COPPICE`)

* **Cenário:** Cenário Eta — Agrofloresta Sintrópica Regenerativa, Talhadia Rotacional & Botica da Floresta (`SCN-ETA-COPPICE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Fluxo 1: Ciclo de Vida Autopoiético do Nó (`EtaAutopoieticLifecycleProcess`)

Orquestra a **Gênese do Nó (`NodeGenesisIntent`)**, a **Evolução em 3 Eixos (`NodeEvolutionIntent`)** e o **Descomissionamento Limpo de 6 Portões com Zero Corte Raso (`NodeDecommissionIntent`)** nos dois domínios acoplados (`EtaSyntropicCoppiceAndKilnNode` + `EtaForestApothecaryAndMycologyNode`).

```mermaid
flowchart TD
    Start(["Gatilho de Gênese:<br/>Via A (LOCAL_MESH_SEED) ou<br/>Via B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Bootstrap Criptográfico & Santuário da Árvore-Mãe<br/>Emitir did:collective:node:eta-syntropic-coppice e eta-forest-apothecary<br/>Fixar @context offline urn:cid:bafkreieta33contextv50 & Mapear Polígonos de Santuário"]
    P2["2. Verificação de Portões Fenológicos & Toxicológicos<br/>Verificar motherTreeSanctuaryOverlapCount == 0 e wildForagingQuotaMaxBp <= 2.500 bp<br/>Calibrar Sondas Radiculares (<= 278.150 mK), Estufas Solares & Bancada 2-de-2"]
    P3["3. Pareamento com a Malha & Ativação da Via 4<br/>Parear nós Xi, Alpha, Lambda, Nu, Gamma, Delta, Chi, Zeta, Mu, Beta, Phi, Upsilon<br/>Habilitar AnonymousForagerAndApothecaryPassV50 (R0_GUEST, 0 BCC no Livro-Contábil)"]
    Active["OPERAÇÃO ACOPLADA 94%-DORMANT ATIVA<br/>Domínio A: Talhadia Sintrópica 7 Estratos, Veto Árvore-Mãe & Estufas Solares (1.200/800 bp)<br/>Domínio B: Extrativismo Ético 1-em-4 & Farmácia Viva de Ensaio Duplo 2-de-2"]
    EvoGate{"Evolução Plurianual ou<br/>Retrofit Estágio II?"}
    Evo["Executar NodeEvolutionIntent<br/>Canário Oasis (Layer 1b, 0x01) de 10.000 Ticks<br/>Retrofits OpenKiln-1200bp & Serrarias Elétricas Brushless (Phi_t -> 0, D_t -> 0 bp)"]
    DecomGate{"Descomissionamento ou<br/>CELLULAR_NODE_MERGER?"}
    G1["Portões 1 & 2: Travar Todos os Talhões em Santuário Perpétuo da Árvore-Mãe / RPPN<br/>Transferir Máquinas de Estado 94%-DORMANT das Cepas para Guilda Eta/Phi Pareada"]
    G3["Portões 3–6: Concluir Cura da Estufa Solar & Lotes da Botica (storageVolumeCm3, transportMassMg)<br/>Arquivar Sementes Crioulas/Micélio no Iota, Liquidar 0 BCC & Zerar Chaves (< 100 ms)"]
    End(["Elevado a Santuário Perpétuo / Fundido com Zero Corte Raso"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Sim" --> Evo --> Active
    EvoGate -- "Não" --> DecomGate
    DecomGate -- "Não" --> Active
    DecomGate -- "Sim" --> G1 --> G3 --> End
```

---

## 2. Fluxo 2: Domínio A — Manejo 94%-`DORMANT` na Dormência da Seiva, Estufa Solar & Montagem Cepa-a-Kigumi/Luthieria (`EtaCoppiceToKigumiMontageProcess`)

Compila `HeavyTimberAndCoppiceIntent` / `CoppiceToKigumiAndTonewoodMontageV50` desde o retorno de nutrientes da bacia até a secagem solar e fabricação estrutural/acústica:

```mermaid
sequenceDiagram
    autonumber
    participant ZetaMu as Cenário Zeta / Mu (Jardim 72h & Biocarvão)
    participant EtaA as Domínio A: EtaSyntropicCoppiceAndKilnNode
    participant Phi as Cenário Phi (Fenologia T4_Emeritus_Sage)
    participant Beta as Cenário Beta (Guincho Elétrico & Carreta)
    participant XiAlphaLambda as Cenário Xi / Alpha / Lambda (Kigumi & Luthieria)

    ZetaMu->>EtaA: 1. Nutrir Zona Radicular do SAF 7 Estratos (Água Cinza Purificada 72h + Biocarvão Curado)
    Note over EtaA,Phi: Equilíbrio Fenológico 94%-DORMANT ao longo de 5–25 Anos de Rebrota
    EtaA->>Phi: 2. Sonda Radicular Atinge Dormência da Seiva (soilDormancyTempMaxMk <= 278.150 mK)
    Phi->>EtaA: 3. Co-Assinar HeavyTimberAndCoppiceIntent (motherTreeSanctuaryOverlap == 0, Crescimento >= +2.000 bp)
    EtaA->>EtaA: 4. Corte Seletivo (<= 650 cBC), Cravar Plaqueta Inox 316L & Empilhar na Estufa Solar
    EtaA->>EtaA: 5. Cura Solar Térmica & Calor Residual (<= 1.200 bp Estrutural / <= 800 bp Luthieria)
    EtaA->>Beta: 6. Despachar MaterialStockLotV50 Curado (storageVolumeCm3: 4200000, transportMassMg: 2940000000)
    Beta->>XiAlphaLambda: 7. Entregar Vigas/Pranchas para Encaixes Kigumi (Xi), Mobiliário (Alpha) & Luthieria (Lambda)
```

---

## 3. Fluxo 3: Domínio B — Extrativismo Ético 1-em-4 ($\le 2.500\,\mathrm{bp}$), Farmácia Viva `2-de-2` & Montagem de Taninos/Despensa (`EtaForestApothecaryMontageProcess`)

Impõe a montagem `ForestApothecaryAndTanninMontageV50` através dos bosques nativos, pátios micológicos de toras, bancada analítica `2-de-2` e cenários recebedores (`Gamma`, `Delta`, `Chi`, `Nu`):

```mermaid
flowchart TD
    Forage(["Levantamento de Abundância & ForagingQuotaIntent<br/>(Membro ou Via 4 AnonymousForagerAndApothecaryPassV50)"])
    QuotaGate{"Colheita Acumulada<br/><= 2.500 bp (1-em-4)?"}
    Rest["Travar Mancha em RESTING_FOR_WILDLIFE (>= 75% Preservado p/ Fauna)<br/>Redirecionar Coletores para Aléias Cultivadas do SAF de 7 Estratos"]
    Harvest["Colher Botânicos / Fungos em Toras (storageVolumeCm3, transportMassMg)<br/>Entregar na Bancada Analítica do Domínio B (Farmácia Viva)"]
    Assay["Executar Verificação de Ensaio Duplo 2-de-2 (PharmacopoeiaBatchAttestation)<br/>1. ELISA/HPLC Amatoxina == 0 ng | 2. ICP/XRF Metais Pesados < 100 ppb<br/>Co-Assinado por 2 Fitoterapeutas/Químicos T3 Independentes do Scenario Kappa"]
    AssayGate{"amatoxin == 0 ng &<br/>metais < 100 ppb & 2 Assin.?"}
    Quarantine["Bloqueio Rígido Nível 3: Quarentena do Lote Contaminado<br/>Roteamento ao Scenario Mu p/ Destruição Térmica & Diff Semântico"]
    FanOut["Distribuir ForestApothecaryAndTanninMontageV50 para os Comuns Recebedores:<br/>* Scenario Gamma & Delta: Cogumelos, Castanhas & Chás de Lactação dos Casulos 90 Dias<br/>* Scenario Chi: Tinturas Fitoterápicas Padronizadas da Farmácia Viva<br/>* Scenario Nu: Taninos Vegetais de Acácia/Angico & Corantes Naturais"]

    Forage --> QuotaGate
    QuotaGate -- "Atingiu 2.500 bp" --> Rest
    QuotaGate -- "<= 2.500 bp" --> Harvest --> Assay --> AssayGate
    AssayGate -- "Reprovado" --> Quarantine
    AssayGate -- "Aprovado (2-de-2)" --> FanOut
```

### Fragmento XML Executável BPMN 2.0 (`EtaForestApothecaryMontageProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="EtaForestApothecaryMontageProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_ForagingOrMycologyBatch" name="ForagingQuotaIntent ou Colheita Micologica Registrada"/>
  <bpmn:serviceTask id="Task_Verify1in4ForagingCeiling" name="Dominio B: Verificar wildForagingQuotaMaxBp &lt;= 2500 &amp; motherTreeSanctuaryOverlapCount == 0"/>
  <bpmn:serviceTask id="Task_Execute2of2DualAssay" name="Dominio B Farmacia Viva: Verificar amatoxinConcentrationNg == 0, heavyMetalMaxPpb &lt; 100 &amp; dualAssaySignatoriesCount &gt;= 2"/>
  <bpmn:serviceTask id="Task_DistributeApothecaryMontage" name="Executar ForestApothecaryAndTanninMontageV50 (storageVolumeCm3, transportMassMg) para Gamma, Delta, Chi &amp; Nu"/>
  <bpmn:endEvent id="End_ApothecaryBatchReleased" name="Lotes Botanicos, Micologicos &amp; de Tanino Entregues"/>

  <bpmn:sequenceFlow id="f1" sourceRef="Start_ForagingOrMycologyBatch" targetRef="Task_Verify1in4ForagingCeiling"/>
  <bpmn:sequenceFlow id="f2" sourceRef="Task_Verify1in4ForagingCeiling" targetRef="Task_Execute2of2DualAssay"/>
  <bpmn:sequenceFlow id="f3" sourceRef="Task_Execute2of2DualAssay" targetRef="Task_DistributeApothecaryMontage"/>
  <bpmn:sequenceFlow id="f4" sourceRef="Task_DistributeApothecaryMontage" targetRef="End_ApothecaryBatchReleased"/>
</bpmn:process>
```

---

## 3. ***Nascente*** (*Wellspring*) — Bacia Viva, Zona de Raízes 72h &amp; Recarga de Aquífero (`EtaBetaLivingWatershedAndGreywaterWetlandProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_EtaWellspring" targetNamespace="https://schema.collective.org/v5/eta/wellspring">
  <bpmn:process id="EtaBetaLivingWatershedAndGreywaterWetlandProcess" name="Nascente (Wellspring): Bacia Viva, Zona de Raizes 72h &amp; Recarga de Aquifero" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_EtaWellspring" name="LivingWatershedAquiferAndWetlandIntent Assinado (LENS-BETA-ETA-WELLSPRING)"/>
    <bpmn:serviceTask id="Task_ReceiveArtery3Greywater" name="Receber Aguas Cinzas Sem PFAS da Arteria 3 Beta &amp; Direcionar para Zona de Raizes / Circulo de Bananeira 72h (&gt;= 259200 s)"/>
    <bpmn:serviceTask id="Task_RechargeAquiferAndGuardSprings" name="Infiltrar Chuvas em Valas de Curva de Nivel, Proteger Nascentes em Poligonos Arvore-Mae &amp; Verificar aquiferRechargeExceedsExtractionVerified==true"/>
    <bpmn:serviceTask id="Task_EnforceRiverFlowFloor" name="Impor instreamEcologicalFlowFloorBp &gt;= 8000 &amp; waterShutoffOrPrivatizationBanned==true"/>
    <bpmn:endEvent id="End_EtaWellspring" name="Bacia Viva &amp; Aquifero Biorregional Equilibrados"/>
    <bpmn:sequenceFlow id="Flow_EW_1" sourceRef="Start_EtaWellspring" targetRef="Task_ReceiveArtery3Greywater"/>
    <bpmn:sequenceFlow id="Flow_EW_2" sourceRef="Task_ReceiveArtery3Greywater" targetRef="Task_RechargeAquiferAndGuardSprings"/>
    <bpmn:sequenceFlow id="Flow_EW_3" sourceRef="Task_RechargeAquiferAndGuardSprings" targetRef="Task_EnforceRiverFlowFloor"/>
    <bpmn:sequenceFlow id="Flow_EW_4" sourceRef="Task_EnforceRiverFlowFloor" targetRef="End_EtaWellspring"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. ***Água Mansa*** (*Stillwater*) — Cura Planetária de Bacias Fechando o Ciclo da *Nascente* (`EtaStillwaterPlanetaryWatershedHealingProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_EtaStillwater" targetNamespace="https://schema.collective.org/v5/eta/stillwater">
  <bpmn:process id="EtaStillwaterPlanetaryWatershedHealingProcess" name="Agua Mansa (Stillwater): Cura Planetaria de Bacias, Desenterramento de Rios &amp; Biodiversidade" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Stillwater" name="StillwaterPlanetaryWatershedHealingIntent Assinado (LENS-ETA-STILLWATER)"/>
    <bpmn:serviceTask id="Task_LinkWellspringSelfRelianceOutward" name="Conectar Autossuficiencia da Nascente Beta a Cura Planetaria (wellspringSelfRelianceBridgeVerified==true) &amp; Impor waterShutoffOrPrivatizationBanned==true"/>
    <bpmn:serviceTask id="Task_SlowSpreadSinkAndDaylightStreams" name="Executar Infiltracao Lenta (&gt;= 7500 bp), Desenterramento de Corregos Ocultos, Varzeas &amp; Solos-Esponja com Biocarvao Mi"/>
    <bpmn:serviceTask id="Task_VerifyAquiferCoolingAndIotaBiodiversity" name="Verificar Recarga Liquida Positiva, Resfriamento &gt;= 3000 mK &amp; Retorno Bentônico/Anfibio no Iota"/>
    <bpmn:serviceTask id="Task_BindUpstreamDownstreamSolidarity" name="Impor instreamEcologicalFlowFloorBp &gt;= 8000 &amp; upstreamDownstreamBioregionalSolidarityBound==true"/>
    <bpmn:endEvent id="End_StillwaterHealed" name="Bacia Curada &amp; Rio Vivo Restaurado"/>
    <bpmn:sequenceFlow id="Flow_SW_1" sourceRef="Start_Stillwater" targetRef="Task_LinkWellspringSelfRelianceOutward"/>
    <bpmn:sequenceFlow id="Flow_SW_2" sourceRef="Task_LinkWellspringSelfRelianceOutward" targetRef="Task_SlowSpreadSinkAndDaylightStreams"/>
    <bpmn:sequenceFlow id="Flow_SW_3" sourceRef="Task_SlowSpreadSinkAndDaylightStreams" targetRef="Task_VerifyAquiferCoolingAndIotaBiodiversity"/>
    <bpmn:sequenceFlow id="Flow_SW_4" sourceRef="Task_VerifyAquiferCoolingAndIotaBiodiversity" targetRef="Task_BindUpstreamDownstreamSolidarity"/>
    <bpmn:sequenceFlow id="Flow_SW_5" sourceRef="Task_BindUpstreamDownstreamSolidarity" targetRef="End_StillwaterHealed"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 5. Fluxo Executável BPMN 2.0 XML `v3.5`: Talhadia em Dormência, Farmácia Viva 2-de-2 e Bacias *Água Serena* (`EtaCoppiceStillwaterAndDualAssayProcess`)

Compila `CoppiceDormancyHarvestAndKilnAuditIntent` e `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent` (`CoppiceRotationalYieldAndKilnCureLedgerV50`, `StillwaterWatershedHealingAndSoilSpongeLedgerV50`, `eta:CoppiceStillwaterAndApothecaryShape`) — protegendo Árvores-Mãe, impondo dormência e umidade da estufa solar, travando coleta `1-em-4` + duplo ensaio zero-amatoxina e garantindo vazão ecológica `>= 8.000 bp`.

```mermaid
flowchart TD
    A["Auditoria de Talhadia, Farmacia Viva ou Agua Serena Disparada"] --> B{"Portao SHACL e Santuario\nmotherTreeSanctuaryOverlapCount == 0\nsoilDormancyTempMaxMk <= 278150"}
    B -- "Violacao Santuario / Seiva" --> C["Bloquear Corte &amp; Substituir por Galho Caido / Estoque Mu\n(ERR_MOTHER_TREE_SANCTUARY_VETO)"]
    B -- "Aprovado" --> D{"Coleta <= 2.500 bp E Duplo Ensaio Limpo\n(amatoxina == 0 ng, metais < 100 ppb)?"}
    D -- "Teto / Toxina" --> E["Mudar Trecho para RESTING_FOR_WILDLIFE\nOU Quarentenar Biomassa no Cenario Mu"]
    D -- "Aprovado" --> F["Secar Madeira na Estufa Solar/Theta (<= 1.200 / 800 bp)\nLiberar Farmacia Viva 2-de-2 &amp; Auditar Infiltracao (>= 7.500 bp)"]
    F --> G["Verificar Vazao Ecologica >= 8.000 bp &amp; Voltar a 94% DORMANT"]
```

```xml
<bpmn:process id="EtaCoppiceStillwaterAndDualAssayProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_EtaCoppiceOrStillwater" name="Receber CoppiceDormancyHarvestAndKilnAuditIntent ou StillwaterSpongeInfiltrationAndApothecaryReleaseIntent"/>
  <bpmn:serviceTask id="Task_ValidateEtaShaclAndSanctuary" name="Validar eta:CoppiceStillwaterAndApothecaryShape: motherTreeSanctuaryOverlapCount == 0, soilDormancyTempMaxMk &lt;= 278150, basalAreaNetGrowthMinBp &gt;= 2000 &amp; waterShutoffOrPrivatizationBanned == true"/>
  <bpmn:exclusiveGateway id="Gw_ForagingAndAssayGate" name="Coleta &lt;= 2.500 bp, Duplo Ensaio &gt;= 2 &amp; Amatoxina == 0 ng?"/>
  <bpmn:serviceTask id="Task_RestPatchOrQuarantine" name="Alterar Trecho para RESTING_FOR_WILDLIFE OU Enviar Biomassa Contaminada para Quarentena Mu (ERR_FORAGING_CAP_OR_TOXIN_VETO)"/>
  <bpmn:serviceTask id="Task_SolarKilnAndApothecaryRelease" name="Curar Madeira em Estufa Solar/Theta (&lt;= 1.200 bp / 800 bp), Liberar Farmacia Viva 2-de-2 &amp; Cravar Plaqueta Inox de Linhagem"/>
  <bpmn:serviceTask id="Task_VerifyStillwaterFlowAndDormant" name="Auditar Infiltracao Agua Serena &gt;= 7.500 bp, Resfriamento &gt;= 3.000 mK &amp; Vazao &gt;= 8.000 bp; Retornar para 94% DORMANT"/>
  <bpmn:endEvent id="End_WatershedAndForestRegenerated" name="Madeira/Farmacia Certificada &amp; Solo-Esponja em Regeneracao"/>
  <bpmn:sequenceFlow id="Flow_E1" sourceRef="Start_EtaCoppiceOrStillwater" targetRef="Task_ValidateEtaShaclAndSanctuary"/>
  <bpmn:sequenceFlow id="Flow_E2" sourceRef="Task_ValidateEtaShaclAndSanctuary" targetRef="Gw_ForagingAndAssayGate"/>
  <bpmn:sequenceFlow id="Flow_E3_Block" sourceRef="Gw_ForagingAndAssayGate" targetRef="Task_RestPatchOrQuarantine"/>
  <bpmn:sequenceFlow id="Flow_E4_Pass" sourceRef="Gw_ForagingAndAssayGate" targetRef="Task_SolarKilnAndApothecaryRelease"/>
  <bpmn:sequenceFlow id="Flow_E5_EndA" sourceRef="Task_RestPatchOrQuarantine" targetRef="End_WatershedAndForestRegenerated"/>
  <bpmn:sequenceFlow id="Flow_E6_Flow" sourceRef="Task_SolarKilnAndApothecaryRelease" targetRef="Task_VerifyStillwaterFlowAndDormant"/>
  <bpmn:sequenceFlow id="Flow_E7_EndB" sourceRef="Task_VerifyStillwaterFlowAndDormant" targetRef="End_WatershedAndForestRegenerated"/>
</bpmn:process>
```
