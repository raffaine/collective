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

---

## 4. Fluxo BPMN do Ciclo de Vida Autopoiético do Nó (`NodeGenesisIntent` $\to$ `NodeEvolutionIntent` $\to$ `NodeDecommissionIntent`)

```mermaid
flowchart LR
    G["NodeGenesisIntent\nVia A: LOCAL_MESH_SEED (Três Bibliotecas Soberanas)\nVia B: LEGACY_BEACON_BOOTSTRAP (Coop. de Catadores HTML5 -> Aparelho DIN)\n+ Via 4 R0_GUEST Santuário para Catadores & Teste de Solo desde o Tick 0"]
    E["NodeEvolutionIntent\nEscala (Delta N_s, Delta N_p) + Adequação em 5 Pilares F_node em [0, 10.000 bp]\n+ Estágio I -> II -> III Liberação Zero-Stat (Canário de 10.000 Ticks no Oasis)"]
    D["NodeDecommissionIntent (Terminação Limpa em 6 Portões)\n1. Lotes Contaminados -> Teta & Fim das 72h | 2. Doação de Estoque Sem Desperdício\n3. Proveniência & Exportação BBS+ | 4. L3 BCC = 0 | 5. Liberação de Fronteira | 6. KMS <100ms"]
    G --> E --> D
```
