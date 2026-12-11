# Módulo 02: Intenções Semânticas, Payloads JSON-LD & Cascata L4 de 3 Níveis (`SCN-ETA-COPPICE`)

* **Cenário:** Cenário Eta — Agrofloresta Sintrópica Regenerativa, Talhadia Rotacional & Botica da Floresta (`SCN-ETA-COPPICE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Catálogo Canônico de Intenções Semânticas (Ciclo de Vida + Operações de Duplo Domínio)

Toda intenção no Cenário Eta é canonizada via `RDFC-1.0`, validada contra W3C `SHACL` (`@vocab: null`, zero pontos flutuantes IEEE-754, unidades SI inteiras de 64 bits) e assinada com `Ed25519` ou provas `BBS+` de divulgação seletiva.

### 1.1 `NodeGenesisIntent` (Gênese Acoplada de Talhadia Sintrópica/Estufa Solar & Botica da Floresta)
Semeia um **Nó Domínio A de Agrofloresta Sintrópica de 7 Estratos, Talhadia Rotacional & Estufa Solar (`EtaSyntropicCoppiceAndKilnNode`)** e um **Nó Domínio B de Extrativismo Ético 1-em-4 & Botica da Floresta de Ensaio Duplo (`EtaForestApothecaryAndMycologyNode`)** com **Via 4 de Santuário para Extrativistas Tradicionais, Guardiões de Sementes & Farmácia Viva (`R0_GUEST`, `AnonymousForagerAndApothecaryPassV50`)** ativa desde o tick zero.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a001-5500-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:serra-mantiqueira-01",
    "did:collective:node:eta-forest-apothecary:serra-mantiqueira-01"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2000,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 1200,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 20,
  "dualAssaySignatoriesCount": 2,
  "avianNestingAcousticCeilingCb": 650
}
```

### 1.2 `NodeEvolutionIntent` (Escala em 3 Eixos, Fitness $\mathcal{F}_{\mathrm{node}}$ & Libertação de Estufas Solares / Serrarias Elétricas Estágio II)
Evolui o nó acoplado nos eixos de **Escala** (expansão de aceiros verdes hidratados junto ao `Scenario Upsilon` e adição de baia de secagem de madeiras acústicas de luthieria), **Fitness de Atendimento de Intenções** ($\mathcal{F}_{\mathrm{node}} = 9.730\,\mathrm{bp}$) e **Redução de Dependência da Camada 7** ($D_t: 1.900\,\mathrm{bp} \to 0\,\mathrm{bp}$ via propagação local de mudas/micélio e retrofits Estágio II de controladores RISC-V de estufas solares + serrarias elétricas brushless).

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a002-5500-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:serra-mantiqueira-01",
    "did:collective:node:eta-forest-apothecary:serra-mantiqueira-01"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2600,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 800,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 15,
  "dualAssaySignatoriesCount": 2,
  "avianNestingAcousticCeilingCb": 600
}
```

### 1.3 `NodeDecommissionIntent` (Descomissionamento Limpo de 6 Portões com Zero Corte Raso ou `CELLULAR_NODE_MERGER`)
Executa a consolidação de guarda na bacia ou elevação permanente a santuário silvestre somente após todos os talhões serem averbados em `RPPN` / Santuário da Árvore-Mãe, as máquinas de estado fenológicas 94%-`DORMANT` serem transferidas para guardiões Eta/Phi pareados e todas as pilhas da estufa solar e lotes da Farmácia Viva concluírem sua cura.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a003-5500-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:upper-ridge-grove-04"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "basalAreaNetGrowthMinBp": 3200
}
```

### 1.4 `OntologyLifecycleIntent` (Ratificação Estágio 4 de `CoppiceToKigumiAndTonewoodMontageV50` & `ForestApothecaryAndTanninMontageV50`)
Fixa o contexto offline endereçado por conteúdo (`urn:cid:bafkreieta33contextv50`) após validação em canário Oasis (`Layer 1b`, `0x01`) de 10.000 ticks dos despertares fenológicos na dormência da seiva e dos bloqueios rígidos `ERR_MOTHER_TREE_SANCTUARY_VETO`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a004-5500-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2000,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 1200,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 99,
  "dualAssaySignatoriesCount": 2
}
```

---

## 2. Intenções Operacionais & Montagens Entre Cenários (Domínio A & Domínio B)

### 2.1 `HeavyTimberAndCoppiceIntent` (Domínio A — Corte na Dormência da Seiva, Cura em Estufa Solar & Montagem Cepa-a-Kigumi)
Autoriza um manejo seletivo de talhadia no Talhão B4 após a temperatura radicular atingir `soilDormancyTempMaxMk: 276150` ($3{,}0\,^\circ\mathrm{C} \le 5{,}0\,^\circ\mathrm{C}$), verificando `motherTreeSanctuaryOverlapCount: 0` e crescimento líquido na bacia `basalAreaNetGrowthMinBp: 2450` ($+24{,}5\% \ge +20{,}0\%$) no Livro-Contábil. Compila `CoppiceToKigumiAndTonewoodMontageV50`: cura a pilha de madeira na estufa solar até `kilnTargetMoistureMaxBp: 1150` ($11{,}5\% \le 12{,}0\%$) e despacha transporte elétrico do `Scenario Beta` (`storageVolumeCm3: 4200000`, `transportMassMg: 2940000000`) como `MaterialStockLotV50` (`DEVELOPED_INTERMEDIATE`) para o `Scenario Xi` e `Scenario Alpha`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a005-5500-4000-8000-000000000005",
  "type": ["HeavyTimberAndCoppiceIntent", "CoppiceToKigumiAndTonewoodMontageV50", "MaterialStockLotV50"],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276150,
  "basalAreaNetGrowthMinBp": 2450,
  "kilnTargetMoistureMaxBp": 1150,
  "avianNestingAcousticCeilingCb": 620,
  "storageVolumeCm3": 4200000,
  "transportMassMg": 2940000000
}
```

### 2.2 `ForagingQuotaIntent` (Domínio B — Cota de Coleta Silvestre Ética 1-em-4 & Acolhimento Via 4)
Registra levantamento de abundância e aloca cota sazonal de coleta em `wildForagingQuotaMaxBp: 1800` ($18{,}0\% \le 25{,}0\%$ teto 1-em-4) para frutos de juçara, pinhão e cogumelos (incluindo extrativistas tradicionais da **Via 4 `AnonymousForagerAndApothecaryPassV50`**), embalando os cestos colhidos (`storageVolumeCm3: 45000`, `transportMassMg: 18500000`) e deixando $82{,}0\%$ intocados para a fauna.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a006-5500-4000-8000-000000000006",
  "type": ["ForagingQuotaIntent", "AnonymousForagerAndApothecaryPassV50"],
  "motherTreeSanctuaryOverlapCount": 0,
  "wildForagingQuotaMaxBp": 1800,
  "storageVolumeCm3": 45000,
  "transportMassMg": 18500000
}
```

### 2.3 `PharmacopoeiaBatchAttestation` (Domínio B — Liberação `2-de-2` da Farmácia Viva & Montagem de Taninos/Despensa)
Co-assinado por `dualAssaySignatoriesCount: 2` fitoterapeutas/químicos `T3` independentes do `Scenario Kappa` após verificação analítica de `amatoxinConcentrationNg: 0` e `heavyMetalMaxPpb: 14` ($< 100\,\mathrm{ppb}$), acionando `ForestApothecaryAndTanninMontageV50` para distribuir cogumelos *Hericium*/*Lentinula*, ervas pró-lactação para casulos pós-parto de 90 dias, tinturas clínicas e taninos vegetais de casca (`storageVolumeCm3: 28000`, `transportMassMg: 16400000`) ao `Scenario Gamma`, `Scenario Delta`, `Scenario Chi` e `Scenario Nu`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a007-5500-4000-8000-000000000007",
  "type": ["PharmacopoeiaBatchAttestation", "ForestApothecaryAndTanninMontageV50", "ProofOfStewardshipRetrofitRecordV50"],
  "wildForagingQuotaMaxBp": 1800,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 14,
  "dualAssaySignatoriesCount": 2,
  "storageVolumeCm3": 28000,
  "transportMassMg": 16400000
}
```

### 2.4 `MotherTreeSanctuaryAmendment` (Domínio A — Ampliação de Polígono Inviolável de Santuário da Árvore-Mãe & Mata Ciliar)
Adiciona permanentemente um corredor de 14 hectares de araucárias/castanheiras centenárias e mata ciliar ao registro inviolável de Santuário da Árvore-Mãe (`motherTreeSanctuaryOverlapCount: 0`, `avianNestingAcousticCeilingCb: 600` / $60{,}0\,\mathrm{dBC}$), disparando averbação perpétua de `RPPN`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a008-5500-4000-8000-000000000008",
  "type": "MotherTreeSanctuaryAmendment",
  "motherTreeSanctuaryOverlapCount": 0,
  "basalAreaNetGrowthMinBp": 2800,
  "avianNestingAcousticCeilingCb": 600
}
```

### 2.5 `LivingWatershedAquiferAndWetlandIntent` (`LENS-BETA-ETA-WELLSPRING`, Coancorada com o `Cenário Beta` — `WaterSovereigntyAndLivingWatershedMontageV50`)
Acopla as cisternas e coletores de águas cinzas livres de PFAS da Artéria 3 (`Cenário Beta`) diretamente às zonas de raízes e círculos de bananeira do `Cenário Eta` (retenção `>= 259.200 s` / 72 horas), valas em curva de nível de recarga do Aquífero Guarani/Cantareira, proteção de nascentes e piso rígido de vazão ecológica `>= 8.000 bp` (`waterShutoffOrPrivatizationBanned: true`).

```json
{
  "@context": {
    "@vocab": null,
    "eta": "https://schema.collective.org/v5/eta/"
  },
  "@id": "urn:collective:intent:eta-wellspring-watershed:0001",
  "@type": [
    "eta:LivingWatershedAquiferAndWetlandIntent",
    "eta:WaterSovereigntyAndLivingWatershedMontageV50"
  ],
  "eta:greywaterWetlandRetentionS": 259200,
  "eta:instreamEcologicalFlowFloorBp": 8500,
  "eta:aquiferRechargeExceedsExtractionVerified": true,
  "eta:greywaterBiocompatibleZeroPfasSoapVerified": true,
  "eta:riparianSpringSanctuaryProtected": true,
  "eta:waterShutoffOrPrivatizationBanned": true
}
```

### 2.6 `StillwaterPlanetaryWatershedHealingIntent` (`LENS-ETA-STILLWATER`, `/l6/eta/stillwater` — `StillwaterPlanetaryWatershedHealingMontageV50`)
Fecha o ciclo da autossuficiência da ***Nascente*** (`Cenário Beta`, `/l6/beta/wellspring`) rumo à cura planetária de bacias: desacelerando, espalhando e infiltrando `>= 7.500 bp` da água da chuva, desenterrando córregos urbanos canalizados, monitorando o retorno de macroinvertebrados/anfíbios/peixes (`Cenário Iota`), resfriando ilhas de calor em `>= 3.000 mK` (`3,0 °C`) e garantindo recarga líquida positiva de aquíferos com solidariedade montante–jusante.

```json
{
  "@context": {
    "@vocab": null,
    "eta": "https://schema.collective.org/v5/eta/"
  },
  "@id": "urn:collective:intent:eta-stillwater-healing:0001",
  "@type": [
    "eta:StillwaterPlanetaryWatershedHealingIntent",
    "eta:StillwaterPlanetaryWatershedHealingMontageV50"
  ],
  "eta:wellspringSelfRelianceBridgeVerified": true,
  "eta:slowSpreadSinkInfiltrationTargetBp": 8200,
  "eta:culvertedStreamDaylightingOrWetlandRestorationActive": true,
  "eta:aquiferNetPositiveRechargeVerified": true,
  "eta:benthicAndAmphibianBiodiversityRecoveryTracked": true,
  "eta:instreamEcologicalFlowFloorBp": 8500,
  "eta:riparianCanopyAndSoilSpongeCoolingDeltaMk": 3500,
  "eta:upstreamDownstreamBioregionalSolidarityBound": true,
  "eta:waterShutoffOrPrivatizationBanned": true
}
```

> **Leitura Determinística Estágio 4 (`PT-BR` — Lente *Água Mansa* `/l6/eta/stillwater`):**
> * **Fechando o Ciclo (*Nascente* $\to$ *Água Mansa*):** Conecta a autossuficiência Níveis 1–3 do `Cenário Beta` à cura ativa do planeta (`slowSpreadSinkInfiltrationTargetBp: 8.200 bp` / `82% >= 75%`).
> * **Métricas da Terra Viva:** Desenterramento de córregos ocultos e várzeas ciliares ativo; recarga líquida positiva do Aquífero Guarani verificada; resfriamento de `3,5 °C` (`3.500 mK`) por água viva + dossel; retorno bentônico/anfíbio registrado no `Cenário Iota`; piso fluvial `8.500 bp` protegido montante–jusante.

---

## 3. Cascata Determinística de 3 Níveis do Solver da Camada 4 (`SCN-ETA-COPPICE`)

| Nível da Cascata | Condição de Disparo | Ação Determinística do Solver L4 nos Domínios A & B |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Paramétrico Automático** | Variação na insolação solar ou no calor residual da fundição (`Scenario Theta`) para as estufas de secagem de madeira, ou entrada na época de nidificação da avifauna (`avianNestingAcousticCeilingCb <= 650`). | Modula os ciclos dos desumidificadores por bomba de calor para evitar rachaduras na madeira mantendo a curva de cura ($\le 1.200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$), e limita o ruído das serrarias/guinchos elétricos a $\le 650\,\mathrm{cBC}$. |
| **Nível 2: Aproveitamento de Árvores Caídas por Vento & Substituição de Espécies de Talhadia** | O `Scenario Xi` ou `Scenario Alpha` solicita vigas estruturais de um talhão cujo crescimento basal está próximo do piso de $+2.000\,\mathrm{bp}$, ou uma mancha de coleta silvestre atinge seu teto de $2.500\,\mathrm{bp}$ (`RESTING_FOR_WILDLIFE`). | Substitui por toras de salvamento derrubadas por tempestade (`Scenario Upsilon`) ou varas curadas de eucalipto/bracatinga de um talhão vizinho de alto crescimento (`storageVolumeCm3`, `transportMassMg`), ou redireciona coletores para as aléias cultivadas de agrofloresta de 7 estratos. |
| **Nível 3: Bloqueio Rígido de Restrição Ecológica/Toxicológica & Diff Semântico Ascendente L6** | 1. Qualquer polígono de `HeavyTimberAndCoppiceIntent` intersecta um Santuário da Árvore-Mãe (`motherTreeSanctuaryOverlapCount > 0`).<br/>2. Temperatura do solo $> 278.150\,\mathrm{mK}$ ($5{,}0\,^\circ\mathrm{C}$ fluxo ativo de seiva) ou crescimento basal $< +2.000\,\mathrm{bp}$.<br/>3. Coleta silvestre $> 2.500\,\mathrm{bp}$ ou lote da Farmácia Viva com `amatoxinConcentrationNg > 0`, `heavyMetalMaxPpb >= 100` ou `< 2` assinaturas. | **1. Bloqueio Imediato de Hardware & Quarentena de Lote:** Rejeita o manejo com `ERR_MOTHER_TREE_SANCTUARY_VETO`, mantém travados os contatores `LOTO` `BBS+` das motosserras/serrarias, fecha a mancha de coleta ou coloca o lote botânico/fúngico em quarentena.<br/>**2. Diff Semântico Ascendente L6:** Descompila a violação ecológica ou toxicológica exata no Caderno GIS Offline e na Lousa da Botica. |


---

## 4. Intenções do Aprofundamento `v3.5`: Auditoria de Talhadia em Dormência/Estufa e Liberação *Água Serena*/Farmácia Viva (`CoppiceDormancyHarvestAndKilnAuditIntent` & `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent`)

Todas as cargas úteis `v3.5` silvícolas e hidrológicas aplicam fechamento `@vocab: null` e aritmética pura em inteiros assinados de 64 bits (`floats == []`).

### 4.1 `CoppiceDormancyHarvestAndKilnAuditIntent` (Zero Sobreposição em Árvores-Mãe, Dormência, Área Basal e Estufa Solar)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "eta": "https://w3id.org/collective/v1/eta#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "coupeParcelId": "col:coupeParcelId",
    "motherTreeSanctuaryOverlapCount": "col:motherTreeSanctuaryOverlapCount",
    "soilDormancyTempMaxMk": "col:soilDormancyTempMaxMk",
    "basalAreaNetGrowthMinBp": "col:basalAreaNetGrowthMinBp",
    "kilnTargetMoistureMaxBp": "col:kilnTargetMoistureMaxBp",
    "kilnMeasuredMoistureBp": "col:kilnMeasuredMoistureBp",
    "thetaWasteHeatKilnAssisted": "col:thetaWasteHeatKilnAssisted",
    "wildForagingQuotaMaxBp": "col:wildForagingQuotaMaxBp",
    "amatoxinConcentrationNg": "col:amatoxinConcentrationNg",
    "dualAssaySignatoriesCount": "col:dualAssaySignatoriesCount",
    "slowSpreadSinkInfiltrationTargetBp": "col:slowSpreadSinkInfiltrationTargetBp",
    "instreamEcologicalFlowFloorBp": "col:instreamEcologicalFlowFloorBp",
    "waterShutoffOrPrivatizationBanned": "col:waterShutoffOrPrivatizationBanned",
    "wildPoachingAndExoticPetTradeBanned": "col:wildPoachingAndExoticPetTradeBanned",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:c109af10-bcde-4def-9567-112233445621",
  "intentType": "CoppiceDormancyHarvestAndKilnAuditIntent",
  "ledgerType": "CoppiceRotationalYieldAndKilnCureLedgerV50",
  "coupeParcelId": "COPPICE_PARCEL_B4_LOCUST_CHESTNUT_YEAR10",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276400,
  "basalAreaNetGrowthMinBp": 2450,
  "kilnTargetMoistureMaxBp": 1200,
  "kilnMeasuredMoistureBp": 1140,
  "thetaWasteHeatKilnAssisted": true,
  "wildForagingQuotaMaxBp": 1850,
  "amatoxinConcentrationNg": 0,
  "dualAssaySignatoriesCount": 2,
  "slowSpreadSinkInfiltrationTargetBp": 8100,
  "instreamEcologicalFlowFloorBp": 8600,
  "waterShutoffOrPrivatizationBanned": true,
  "wildPoachingAndExoticPetTradeBanned": true,
  "storageVolumeCm3": 35000000,
  "transportMassMg": 24500000000
}
```

### 4.2 `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent` (Hidrologia Solo-Esponja *Água Serena* e Liberação 2-de-2 da Farmácia Viva)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "eta": "https://w3id.org/collective/v1/eta#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "watershedBasinCode": "col:watershedBasinCode",
    "motherTreeSanctuaryOverlapCount": "col:motherTreeSanctuaryOverlapCount",
    "soilDormancyTempMaxMk": "col:soilDormancyTempMaxMk",
    "basalAreaNetGrowthMinBp": "col:basalAreaNetGrowthMinBp",
    "wildForagingQuotaMaxBp": "col:wildForagingQuotaMaxBp",
    "amatoxinConcentrationNg": "col:amatoxinConcentrationNg",
    "heavyMetalMaxPpb": "col:heavyMetalMaxPpb",
    "dualAssaySignatoriesCount": "col:dualAssaySignatoriesCount",
    "slowSpreadSinkInfiltrationTargetBp": "col:slowSpreadSinkInfiltrationTargetBp",
    "instreamEcologicalFlowFloorBp": "col:instreamEcologicalFlowFloorBp",
    "riparianCanopyAndSoilSpongeCoolingDeltaMk": "col:riparianCanopyAndSoilSpongeCoolingDeltaMk",
    "aquiferNetPositiveRechargeVerified": "col:aquiferNetPositiveRechargeVerified",
    "culvertedStreamDaylightingOrWetlandRestorationActive": "col:culvertedStreamDaylightingOrWetlandRestorationActive",
    "waterShutoffOrPrivatizationBanned": "col:waterShutoffOrPrivatizationBanned",
    "wildPoachingAndExoticPetTradeBanned": "col:wildPoachingAndExoticPetTradeBanned",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:c21ab021-cdef-4ef0-a678-223344556732",
  "intentType": "StillwaterSpongeInfiltrationAndApothecaryReleaseIntent",
  "ledgerType": "StillwaterWatershedHealingAndSoilSpongeLedgerV50",
  "watershedBasinCode": "STILLWATER_BASIN_TIETE_HEADWATERS_01",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276400,
  "basalAreaNetGrowthMinBp": 2450,
  "wildForagingQuotaMaxBp": 1850,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 38,
  "dualAssaySignatoriesCount": 2,
  "slowSpreadSinkInfiltrationTargetBp": 8100,
  "instreamEcologicalFlowFloorBp": 8600,
  "riparianCanopyAndSoilSpongeCoolingDeltaMk": 3400,
  "aquiferNetPositiveRechargeVerified": true,
  "culvertedStreamDaylightingOrWetlandRestorationActive": true,
  "waterShutoffOrPrivatizationBanned": true,
  "wildPoachingAndExoticPetTradeBanned": true,
  "storageVolumeCm3": 120000,
  "transportMassMg": 95000000
}
```
