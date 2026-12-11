# Módulo 05: Fluxos BPMN 2.0 Executáveis, Cascata L4 de 3 Níveis & Montagens Trans-Cenários — Cenário Mi (`SCN-MU-EXTRACTION`)

* **Cenário:** Cenário Mi — Desconstrução Urbana em Cinco Fluxos, Biocarvão por Pirólise & Recuperação de Nutrientes (`SCN-MU-EXTRACTION`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)

---

## 1. Fluxo Operacional dos Domínios A & B e Máquina de Estado de Reset Termofílico Contínuo de 72 Horas

O diagrama abaixo especifica a execução acoplada do **Domínio A (`MuSurgicalUnbuildingAndSalvageNode`)** e do **Domínio B (`MuBiorefineryAndTerraPretaNode`)**, incluindo o laço de reset termofílico contínuo de 72 horas imposto em hardware e o roteamento imutável de quarentena `TAINTED_HEAVY_METAL_ASH`:

```mermaid
stateDiagram-v2
    [*] --> IntakeAndSpectrometricTriage
    state "Domínio A: MuSurgicalUnbuildingAndSalvageNode" as DomainA {
        IntakeAndSpectrometricTriage: Recebimento em 5 Fluxos & Leitura Portátil NIR/XRF\n(Calcula storageVolumeCm3 & transportMassMg)
        TaintGate: Chumbo XRF > 9.000 bp ou Arsênio CCA > 200 bp\nou Cinza de Fitomineração Brassica?
        QuarantineLock: Marca taintStatus = TAINTED_HEAVY_METAL_ASH\nTrava Tambor Magnético -> Roteia EXCLUSIVAMENTE ao Cenário Teta
        CleanFiveStreamSort: Marca taintStatus = CLEAN_VERIFIED (>= 9.800 bp Desvio)\nFluxo 1 Madeira -> Ksi | Fluxo 2 Metais/E-Lixo -> Teta/Zero\nFluxo 3 Polímeros/Solventes -> Alfa/Qui
        IntakeAndSpectrometricTriage --> TaintGate
        TaintGate --> QuarantineLock: Sim (Contaminação Tóxica Detectada)
        TaintGate --> CleanFiveStreamSort: Não (Material Limpo)
    }

    state "Domínio B: MuBiorefineryAndTerraPretaNode" as DomainB {
        BiosolidAndSlashIntake: Entrada de Orgânicos Gama/Zeta, Urina & Poda Lenhosa Eta\n(Marca UNSANITIZED_BIOSOLIDS, storageVolumeCm3, transportMassMg)
        ThermophilicHold72h: Patamar Termofílico Contínuo de 72h\n(Núcleo PT100 >= 328.150 mK / 55,0 C por >= 259.200 s)
        ClockResetZero: Queda Térmica < 328.150 mK!\nZera continuousHoldElapsedS = 0 s (Suprime Alertas de Rotina)
        StruviteAndTludPyrolysis: Cristalização de Estrubita (pH 8.500..9.200 mpH, >= 9.000 bp P)\n+ Biocarvão TLUD Sem Fumaça (673.150..823.150 mK & Exportação Hidrônica)
        TerraPretaRelease: Inocula Terra Preta de Índio -> Marca CLEAN_VERIFIED\nLeitura Determinística -> Despacha para Gama & Eta
        BiosolidAndSlashIntake --> ThermophilicHold72h
        ThermophilicHold72h --> ClockResetZero: Qualquer Amostra < 328.150 mK antes de 259.200 s
        ClockResetZero --> ThermophilicHold72h: Aerar / Isolar Leira
        ThermophilicHold72h --> StruviteAndTludPyrolysis: 259.200 s Contínuos Alcançados
        StruviteAndTludPyrolysis --> TerraPretaRelease
    }
```

---

## 2. Cascata de Adaptação BPMN de Três Níveis da Camada 4 (Verificada em 10.000 Ticks no Oasis)

Quando ocorrem restrições de recursos ou anomalias físicas durante a execução no `MuSurgicalUnbuildingAndSalvageNode` ou no `MuBiorefineryAndTerraPretaNode`, o `col-curationd` aplica a **Cascata de Adaptação BPMN de 3 Níveis da Camada 4**:

| Nível da Cascata | Condição de Gatilho no Cenário Mi | Comportamento Determinístico de Adaptação na Camada 4 |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Automático de Parâmetros SI** | Queda de temperatura ambiente no inverno desacelera o aquecimento da leira de composto, ou concentração de fósforo na urina recebida varia em $\pm 15\%$. | Escalona automaticamente o ciclo de trabalho de pré-aquecimento hidrônico do piso (`mW`) sob a baia de compostagem e ajusta a taxa de dosagem de magnésio (`mg/s`) para manter `struviteReactorPhMpH` dentro de $[8.500,\, 9.200]\,\mathrm{mpH}$ sem intervenção humana. |
| **Nível 2: Substituição Governada de Macro-Subprocesso** | Linha primária de lavagem/granulação de termoplásticos entra em manutenção, ou uma queda na sonda PT100 na hora 71 zera o relógio de 72 horas de uma baia (`ERR_THERMOPHILIC_DIP_CLOCK_RESET`). | Substitui por macro-subprocesso BPMN pré-ratificado: (a) encaminha polímeros limpos enfardados (`storageVolumeCm3`, `transportMassMg`) para um triturador par do `Cenário Alfa` ou armazena em caçambas secas seladas; (b) atende às entregas de solo do `Cenário Gama`/`Eta` a partir de um lote pulmão já curado de *Terra Preta* enquanto a baia afetada reinicia seu relógio de 259.200 segundos. |
| **Nível 3: Bloqueio Rígido Constitucional de Restrição Verdadeira** | Tentativa de liberar composto com `compostHoldDurationMinS < 259200`, encaminhar `TAINTED_HEAVY_METAL_ASH` para agricultura/habitação, ou exportar resíduo perigoso externamente (`hazardousExternalExportPermitted == true`). | **Bloqueio rígido imediato (`ERR_UNSANITIZED_BIOSOLID_RELEASE` / `ERR_TAINT_LINEAGE_VIOLATION` / `ERR_HAZARDOUS_EXPORT_PROHIBITED`).** As travas magnéticas físicas permanecem acionadas; exige remediação explícita e assinatura de Leitura Determinística (*Read-Back*). |

---

## 3. Orquestrações BPMN das Montagens Trans-Cenários

### 3.1 Montagem 1: `UrbanUnbuildingToFeedstockMontageV50` (Matéria-Prima Circular do Domínio A & Quarentena de Contaminação)

```mermaid
flowchart TD
    L7Contract["Contrato na Camada 7 com Inversão da Taxa de Demolição (PNRS / Desconstrução)\nPago em Moeda Fiduciária enquanto Colhe Vigas Centenárias de Madeira de Lei & Metais"]
    MuTriage["Cenário Mi Domínio A (MuSurgicalUnbuildingAndSalvageNode)\nDesconstrução Cirúrgica em 5 Fluxos (>= 9.800 bp) & Ensaio Portátil NIR/XRF"]
    BetaFreight["Cenário Beta (beta_transit)\nRota Elétrica de Carga Dimensionada por storageVolumeCm3 & transportMassMg"]
    XiTimber["Cenário Ksi (xi_architecture)\nVigas de Cerne de Peroba-Rosa Despregadas para Encaixes Kigumi"]
    AlphaPolymer["Cenário Alfa (alpha_fabrication)\nPellets Regranulados de PEAD/PP/PETG/PLA para Impressão 3D"]
    ThetaFoundry["Cenário Teta (theta_foundry)\nLigas Classificadas + Vitrificação Fechada de TAINTED_HEAVY_METAL_ASH"]
    ZeroChi["Cenário Zero (Metareciclagem de 20 Anos) & Cenário Qui/Eta (Solventes Destilados)"]

    L7Contract --> MuTriage --> BetaFreight
    BetaFreight --> XiTimber
    BetaFreight --> AlphaPolymer
    BetaFreight --> ThetaFoundry
    BetaFreight --> ZeroChi
```

### 3.2 Montagem 2: `MetabolicRiftTerraPretaMontageV50` (Recuperação de Nutrientes do Domínio B, Planta do Banheiro Seco Compostável `Alfa`–`Mi`–`Sigma`–`Eta` & *Terra Preta de Índio*)

```mermaid
flowchart TD
    SawdustFeed["Insumo de Serragem & Maravalha Rica em Carbono:\n1. Subproduto de Serragem de Madeira Maciça das Oficinas do Cenário Alfa\n2. Maravalha Aromática de Pinus & Eucalipto do Cenário Eta\n3. Serragem Urbana Gratuita da Camada 7 (Verificada Limpa via XRF/NIR)\n+ 5..10% Finos de Biocarvão TLUD do Cenário Mi"]
    UddtBlueprint["UrineDivertingDryCompostToiletBlueprintV50 (Fabricado no Cenário Alfa)\nVariantes: PORTABLE_CABIN_AND_CAMP_UDDT & COMMUNAL_KIOSK_PORTA_POTTY_UDDT\nVaso Fisiognômico Masculino/Feminino Coanda (>= 9.800 bp Separação de Urina, 0 mL Água, <= -25 Pa Exaustão)"]
    SigmaSwap["Cenário Sigma (sigma_burnout) Rodízio & Automação de Cassetes Sem Contato\nUrineStruviteFeedstockCassetteV50 & DryBiosolidCompostCassetteV50 Auto-Vedantes (<= 15 kg)"]
    Residuals["Restos de Cozinha do Cenário Gama + Câmaras das Casas de Banho do Cenário Zeta\n+ Restos de Poda Sintrópica do Cenário Eta"]
    BetaCollection["Cenário Beta (beta_transit)\nColeta em Contentores Selados com NFC Tátil (storageVolumeCm3, transportMassMg)"]
    MuBiorefinery["Cenário Mi Domínio B (MuBiorefineryAndTerraPretaNode)\nComposto Classe-A 72h >= 328.150 mK + Estrubita >= 9.000 bp + Biocarvão TLUD Sem Fumaça"]
    HydronicExport["100% do Calor do Pós-Combustor de Gás de Síntese Capturado nos Laços Hidrônicos PEX-a de Beta / Zeta"]
    SoilReturn["Terra Preta de Índio Classe-A & Estrubita Entregues (storageVolumeCm3, transportMassMg)\nao Cultivo do Domínio B do Cenário Gama & Agrofloresta de 7 Estratos do Cenário Eta"]

    SawdustFeed --> UddtBlueprint --> SigmaSwap --> BetaCollection
    Residuals --> BetaCollection --> MuBiorefinery
    MuBiorefinery --> HydronicExport
    MuBiorefinery --> SoilReturn
```

### 3.3 Montagem 3: `HumanSpaceSanitationAndCircularHygieneMontageV50` (Designações de Bio-Higiene do `Cenário Qui`, Colheita de Insumos Circulares & Motor de Emancipação da Camada 7 de Alta Margem)

```mermaid
flowchart TD
    ChiTier["Designação de Bio-Higiene do Cenário Qui\nTIER_1 Convivência | TIER_2 Alimentar >= 82 C | TIER_3 Clínico Asséptico >= 9.990 bp\n(toxicChlorineQuatVocMassMg == 0)"]
    MuChem["Química Circular Soberana do Cenário Mi\nÓleo Recuperado + Potassa de Cinza TLUD + Etanol Destilado + Hidrolatos do Cenário Eta\n(circularSoapAndEthanolFeedstockSourcedBp >= 8.000 bp; Água Cinza Segura para Raízes)"]
    SigmaDignity["Rotação Anti-Casta & Automação Ergonômica do Cenário Sigma\n(sanitationCasteStratificationBanned == true; ergonomicDrudgeryAutomationEnabled == true)\n+ EPIs do Cenário Capa & Vapor Seco"]
    CleanWork["Execução de Saneamento Ecológico de Espaços Humanos\n(Espaços Internos do Comum OU Contratos Externos L7 Residenciais/Comerciais/Pós-Obra/Clínicas)"]
    FeedstockHarvest["Colheita de Insumos Circulares no Cliente -> Logística Reversa em Triciclo do Cenário Beta\nCafé/Orgânicos, Papel de Trapo, PEAD/PET, Óleo Usado, Panos de Algodão -> Biorrefinaria 5 Fluxos do Cenário Mi\n(storageVolumeCm3, transportMassMg; >= 9.800 bp de Desvio)"]
    EpsilonL7["Carapaça Cooperativa do Cenário Épsilon (VLAN 40 — Apenas Contratos Externos L7)\nCaptura 40..60% de Margem das Terceirizadoras (nodeCommonsLegalLiabilityShielded == true)"]
    TauR0Wage["Liquidação Não-Custodial em R0 no Cenário Tau\nSalário Mínimo Legal + Piso Sindical -> Fundo Fiduciário Privado R0 do Guardião (collectiveFiduciaryLiabilityZero == true)"]
    OmegaSub["Subsídio Cruzado do Cenário Ômega (Phi_t -> 0)\nFundo de IPTU/ITR & Liberação Fundiária para Cenários Não-Monetizáveis (Delta, Fi, Qui, Eta, Lambda)"]

    ChiTier --> CleanWork
    MuChem --> CleanWork
    SigmaDignity --> CleanWork
    CleanWork --> FeedstockHarvest
    CleanWork --> EpsilonL7
    EpsilonL7 --> TauR0Wage
    EpsilonL7 --> OmegaSub
```

#### BPMN 2.0 XML Executável — `MuChiEpsilonHumanSpaceSanitationProcess`

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/"
                  id="Defs_MuChiEpsilonHumanSpaceSanitation"
                  targetNamespace="https://w3id.org/collective/v1/bpmn/mu_extraction">
  <bpmn:process id="MuChiEpsilonHumanSpaceSanitationProcess"
                name="Saneamento Ecológico de Espaços Humanos, Designação de Bio-Higiene, Colheita Circular &amp; Emancipação L7"
                isExecutable="true"
                col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_SanitationIntent" name="Receber HumanSpaceSanitationAndFeedstockHarvestIntent"/>
    <bpmn:serviceTask id="Task_ChiDesignationAndZeroToxinBatch"
                      name="Vincular Nível de Bio-Higiene Qui (1/2/3), Validar toxicChlorineQuatVocMassMg == 0 &amp; Emitir Kit Circular Potassa/Etanol Mi"
                      col:scenarioSlug="chi_paramedic"/>
    <bpmn:userTask id="Task_SigmaAntiCasteErgonomicSanitation"
                   name="Executar Saneamento Ecológico Ergonômico sob Rodízio Sigma (sanitationCasteStratificationBanned == true) &amp; Validar Redução Microbiana &gt;= 9900 bp"
                   col:scenarioSlug="sigma_burnout"/>
    <bpmn:serviceTask id="Task_BetaClientSiteFeedstockBackhaul"
                      name="Recolher Orgânicos, Papel de Trapo, Polímeros, Óleo Usado &amp; Panos de Algodão do Cliente de Volta à Biorrefinaria Mi (&gt;= 9800 bp)"
                      col:scenarioSlug="beta_transit"/>
    <bpmn:exclusiveGateway id="Gw_IsExternalL7Contract" name="Contrato Externo de Emancipação na Camada 7?"/>
    <bpmn:serviceTask id="Task_EpsilonCarapaceInvoicing"
                      name="Faturar Saneamento Ecológico de Alta Margem na Carapaça do Cenário Épsilon (VLAN 40, nodeCommonsLegalLiabilityShielded == true)"
                      col:scenarioSlug="epsilon_gpo"/>
    <bpmn:serviceTask id="Task_TauR0WageAndOmegaCrossSubsidy"
                      name="Pagar Salário Mínimo Legal + Piso Sindical no Fundo Privado R0 do Guardião (collectiveFiduciaryLiabilityZero == true) &amp; Rotear Excedente para Phi_t -&gt; 0 / Fundo Ômega de Delta/Fi/Qui/Eta/Lambda"
                      col:scenarioSlug="tau_genesis"/>
    <bpmn:endEvent id="End_SanitationClosedLoop" name="Espaço Humano Sanitizado, Insumos Circulares Registrados no Livro-Contábil Mi &amp; Margem de Emancipação Liquidada"/>

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_SanitationIntent" targetRef="Task_ChiDesignationAndZeroToxinBatch"/>
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ChiDesignationAndZeroToxinBatch" targetRef="Task_SigmaAntiCasteErgonomicSanitation"/>
    <bpmn:sequenceFlow id="Flow_3" sourceRef="Task_SigmaAntiCasteErgonomicSanitation" targetRef="Task_BetaClientSiteFeedstockBackhaul"/>
    <bpmn:sequenceFlow id="Flow_4" sourceRef="Task_BetaClientSiteFeedstockBackhaul" targetRef="Gw_IsExternalL7Contract"/>
    <bpmn:sequenceFlow id="Flow_5_L7" name="Contrato Externo L7" sourceRef="Gw_IsExternalL7Contract" targetRef="Task_EpsilonCarapaceInvoicing"/>
    <bpmn:sequenceFlow id="Flow_5_Internal" name="Espaço Interno do Comum (0 BCC)" sourceRef="Gw_IsExternalL7Contract" targetRef="End_SanitationClosedLoop"/>
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_EpsilonCarapaceInvoicing" targetRef="Task_TauR0WageAndOmegaCrossSubsidy"/>
    <bpmn:sequenceFlow id="Flow_7" sourceRef="Task_TauR0WageAndOmegaCrossSubsidy" targetRef="End_SanitationClosedLoop"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 4. Fluxo BPMN do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Coop. de Catadores HTML5 -> Aparelho DIN)\n+ Via 4 R0_GUEST Santuário para Catadores & Teste de Solo desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação em 5 Pilares F_node em [0, 10.000 bp]\n+ Estágio I -> II -> III Liberação Zero-Stat (Canário de 10.000 Ticks no Oasis)"]
    D["NodeDecommissionIntent (Terminação Limpa em 6 Portões)\n1. Lotes Contaminados -> Teta & Fim das 72h | 2. Doação de Estoque Sem Desperdício\n3. Proveniência & Exportação BBS+ | 4. L3 BCC = 0 | 5. Liberação de Fronteira | 6. KMS <100ms"]
    G --> E --> D
```


---

## 5. Fluxo Executável BPMN 2.0 XML `v3.5`: Triagem em 5 Fluxos, Ciclo Classe A `72h` e Higienização Emancipatória (`MuFiveStreamTriageThermophilicAndSanitationProcess`)

Compila `FiveStreamTriageAndClassABatchAuditIntent` e `SanitationEmancipationAndBackhaulSettlementIntent` (`FiveStreamTriageAndThermophilicBatchLedgerV50`, `HumanSpaceSanitationEmancipationContractV50`, `mu:CircularBiorefineryAndSanitationShape`) — roteando lotes contaminados exclusivamente ao `Cenário Theta`, zerando atomicamente qualquer queda termofílica, mantendo o Hidropolpador Cego livre de câmeras/NFC e liquidando contratos `Epsilon`/`Tau`/`Sigma`.

```mermaid
flowchart TD
    A["Evento de Lote 5-Fluxos ou Contrato de Higienizacao Recebido"] --> B{"Triagem XRF/NIR &amp; Portao SHACL\nhazardousExternalExportPermitted == false\ntoxicChlorineQuatVocMassMg == 0"}
    B -- "Contaminacao" --> C["Acionar Trava Magnetica (TAINTED_HEAVY_METAL_ASH)\nRotear Somente para Vitrificacao Fechada no Cenario Theta"]
    B -- "Fluxo Limpo" --> D{"Ciclo 72h >= 259.200 s @ >= 328.150 mK?"}
    D -- "Queda Termica" --> E["Reset Atomico t_hold := 0 s &amp; Rebalancear C:N / Umidade"]
    D -- "Classe A OK" --> F["Colher Estruvita (>= 9.000 bp) &amp; Biochar TLUD -> Terra Preta\nProcessar Papel no Hidropolpador Cego (0 Cameras/NFC)"]
    F --> G["Liquidar Contrato Epsilon -> Salario Direto Tau R0\n&amp; Rodizio Anticasta Sigma + Coleta Circular de Retorno"]
```

```xml
<bpmn:process id="MuFiveStreamTriageThermophilicAndSanitationProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_MuTriageOrSanitation" name="Receber FiveStreamTriageAndClassABatchAuditIntent ou SanitationEmancipationAndBackhaulSettlementIntent"/>
  <bpmn:serviceTask id="Task_ValidateMuShaclAndXrf" name="Validar mu:CircularBiorefineryAndSanitationShape: unbuildingDiversionMinBp &gt;= 9800, hazardousExternalExportPermitted == false, toxicChlorineQuatVocMassMg == 0 &amp; zeroInspectionPrivatePaperPulpingVerified == true"/>
  <bpmn:exclusiveGateway id="Gw_TaintOrDipCheck" name="Lote Contaminado por Metal Pesado ou Queda PT100 &lt; 328.150 mK?"/>
  <bpmn:serviceTask id="Task_QuarantineOrResetClock" name="Travar TAINTED_HEAVY_METAL_ASH para Vitrificacao no Cenario Theta OU Zerar Ciclo Termofilico para 0 s (ERR_THERMOPHILIC_DIP_CLOCK_RESET)"/>
  <bpmn:serviceTask id="Task_ClearBiorefineryOutputs" name="Liberar Composto Classe A (&gt;= 259.200 s), Colher Estruvita (&gt;= 9.000 bp) &amp; Biochar TLUD em Terra Preta, Operar Hidropolpador Cego"/>
  <bpmn:serviceTask id="Task_SettleSanitationEmancipation" name="Aplicar sanitationCasteStratificationBanned == true (Sigma), Coletar Retorno Circular (Beta) &amp; Liquidar Salarios Tau R0 + Excedente Omega"/>
  <bpmn:endEvent id="End_CircularLoopClosed" name="Ciclo Circular 5-Fluxos Fechado &amp; Contrato de Higienizacao Liquidado"/>
  <bpmn:sequenceFlow id="Flow_M1" sourceRef="Start_MuTriageOrSanitation" targetRef="Task_ValidateMuShaclAndXrf"/>
  <bpmn:sequenceFlow id="Flow_M2" sourceRef="Task_ValidateMuShaclAndXrf" targetRef="Gw_TaintOrDipCheck"/>
  <bpmn:sequenceFlow id="Flow_M3_Haz" sourceRef="Gw_TaintOrDipCheck" targetRef="Task_QuarantineOrResetClock"/>
  <bpmn:sequenceFlow id="Flow_M4_Clear" sourceRef="Gw_TaintOrDipCheck" targetRef="Task_ClearBiorefineryOutputs"/>
  <bpmn:sequenceFlow id="Flow_M5_EndA" sourceRef="Task_QuarantineOrResetClock" targetRef="End_CircularLoopClosed"/>
  <bpmn:sequenceFlow id="Flow_M6_San" sourceRef="Task_ClearBiorefineryOutputs" targetRef="Task_SettleSanitationEmancipation"/>
  <bpmn:sequenceFlow id="Flow_M7_EndB" sourceRef="Task_SettleSanitationEmancipation" targetRef="End_CircularLoopClosed"/>
</bpmn:process>
```
