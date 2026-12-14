# Módulo 01: Identidades, Ontologias de Domínio Duplo, Shapes SHACL e Ciclo de Vida Ontológico de 6 Estágios — Cenário Ípsilon (`SCN-UPSILON-SHOCK`)

* **Cenário:** Cenário Ípsilon — Amortecimento de Choques Ecológicos, Microgrids *Black-Start* em `< 16 ms` e Refúgio de Lareira Aberta (`SCN-UPSILON-SHOCK`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Identidade de Nó de Domínio Duplo e Credenciais Criptográficas (`did:col:upsilon`)

Cada estação de microgrid *black-start*, núcleo hidrológico Keyline e salão de Refúgio de Lareira Aberta no Cenário Ípsilon cunha uma identidade soberana Ed25519 / BBS+ (`did:col:upsilon:...`) escopada a um ou ambos os domínios operacionais de nó do Cenário Ípsilon:

1. **Domínio A — `UpsilonSub16msBlackStartAndWatershedSpongeNode`:**
   * **Âncoras Físicas e Criptográficas:** Disjuntor de ilhamento `IEEE 1547` de estado sólido/mecânico sub-$16\,\mathrm{ms}$ e inversor formador de rede (`islandingBreakerTripMaxMs <= 16`), contatores de barramento de corte de carga em 5 níveis, piezômetros de valas-esponja Keyline com biocarvão e medidores de vazão de riacho (`instreamEcologicalFlowFloorMinBp >= 8000`), insufladores de ar limpo `MERV-16/HEPA` em pressão positiva contra fumaça, consoles murais E-Ink biestáveis de 1 bit (`0 mW`) e pagers de texto `LoRa Reticulum` $915\,\mathrm{MHz}$ com 14 dias de bateria (`EmergencyResilienceAndRefugeStockLotV50`: `storageVolumeCm3`, `transportMassMg`).
   * **Papéis de Guardião e Capacidades `BBS+`:** Engenheiro de Microgrid *Black-Start* e Interligação (`cap:upsilon:microgrid_steward`) e Guardião de Hidrologia Keyline e Aceiros Verdes (`cap:upsilon:watershed_firebreak`).
2. **Domínio B — `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`:**
   * **Âncoras Físicas e Criptográficas:** Vestíbulo voltado para a rua do Refúgio de Lareira Aberta (`openHearthNeighborRefugeFeeUj == 0`), quadro de despacho de ronda de 30 minutos para idosos (`Cenário Fi`) e bebês (`Cenário Delta`), relógio monotônico em hardware de contagem regressiva de 72 horas ($259{,}200\,\mathrm{s}$) (`emergencyDurationMaxSec <= 259200`) e o motor de Jubileu dos Comuns Verificado por Choque no Livro-Contábil (`ShockVerifiedJubileeRatification`).
   * **Papéis de Guardião e Capacidades `BBS+`:** Coordenador do Refúgio de Lareira Aberta e Defesa Civil (`cap:upsilon:nudec_refuge_host`) e Auditor de Jubileu dos Comuns (`cap:upsilon:jubilee_auditor`).

---

## 2. Shapes W3C `SHACL` Canônicos (`https://w3id.org/collective/v1/`)

Todos os shapes impõem `@vocab: null`, zero valores de ponto flutuante IEEE 754 (`floats == []`) e unidades SI inteiras de 64 bits / pontos-base (`bp`):

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:UpsilonSub16msBlackStartAndWatershedSpongeNodeShape a sh:NodeShape ;
    sh:targetClass col:UpsilonSub16msBlackStartAndWatershedSpongeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:islandingBreakerTripMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 16 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Abertura sub-16 ms (menos de um ciclo AC de 60 Hz) do disjuntor de ilhamento IEEE 1547 e transição black-start."
    ] ;
    sh:property [
        sh:path col:tier1Tier2AutonomyMinSec ;
        sh:datatype xsd:long ;
        sh:minInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Mínimo de 259.200 s (72 horas) de autonomia de sobrevivência sem sol para Nível 1 (cadeia fria Qui, ar HEPA, água) e Nível 2 (sopa Gama, zonas térmicas Fi/Delta)."
    ] ;
    sh:property [
        sh:path col:instreamEcologicalFlowFloorMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Piso ecológico inviolável >= 8.000 bp (80%) de vazão do curso d'água protegido pelas valas-esponja Keyline com biocarvão."
    ] ;
    sh:property [
        sh:path col:subsurfaceCisternAndSoilSpongeAutonomyDays ;
        sh:datatype xsd:long ;
        sh:minInclusive 180 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Autonomia mínima de 180 dias contra secas prolongadas via barragens subterrâneas de areia, cisternas sombreadas, reciclagem >= 8.500 bp de águas cinzas, ollas de barro enterradas e banheiros secos zero-água do Cenário Mi."
    ] ;
    sh:property [
        sh:path col:greywaterRecyclingLoopEfficiencyBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:lethalPoisonAndTrapWildlifeControlBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Proibição constitucional de raticidas anticoagulantes, iscas de veneno e armadilhas letais contra a fauna; utiliza barreiras não-letais de colmeias/capsaicina/bioacústica e translocação humanitária."
    ] ;
    sh:property [
        sh:path col:wildlifeWaterOasisAndCorridorBufferActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garante que os oásis externos de dessedentação de fauna e cinturões de frutos nativos permaneçam abastecidos durante secas/queimadas para proteger os animais silvestres sem que precisem entrar nas áreas residenciais."
    ] .

col:UpsilonOpenHearthRefugeAnd72hSunsetJubileeNodeShape a sh:NodeShape ;
    sh:targetClass col:UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:openHearthNeighborRefugeFeeUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Taxa incondicional de 0 uJ (R$ 0,00 / 0 tokens no Livro-Contábil) para vizinhos externos da Camada 7 acolhidos no Refúgio de Lareira Aberta."
    ] ;
    sh:property [
        sh:path col:emergencyDurationMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Pôr-do-sol constitucional cravado em hardware de 259.200 s (72 horas) sobre qualquer postura de coordenação de emergência."
    ] ;
    sh:property [
        sh:path col:martialLawCivicSuspensionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantia constitucional: coordenadores de emergência jamais podem suspender o piso cívico B=1 ou requisitar propriedade privada R0."
    ] ;
    sh:property [
        sh:path col:elderAndInfantWelfareCheckMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 1800 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Visita presencial obrigatória em <= 1.800 s (30 minutos) a todos os anciãos do Cenário Fi e bebês do Cenário Delta durante um choque."
    ] .

col:EmergencyResilienceAndRefugeStockLotV50Shape a sh:NodeShape ;
    sh:targetClass col:EmergencyResilienceAndRefugeStockLotV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:stockLotId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Volume físico de deslocamento em centímetros cúbicos inteiros de 64 bits (cm3) para racks de bateria 48V íon-sódio/LiFePO4, caixas de filtros MERV-16/HEPA, kits de pagers LoRa e cisternas/caldeirões de emergência."
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Massa de transporte em miligramas inteiros de 64 bits (mg) para despacho de reboques de microgrid móvel e comboios de socorro do Cenário Beta."
    ] .

col:Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:islandingBreakerTripMaxMs ; sh:datatype xsd:long ; sh:maxInclusive 16 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:gammaHotSoupAndChiTriageLotId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:phiDeltaWelfareCheckCompletedSec ; sh:datatype xsd:long ; sh:maxInclusive 1800 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:WatershedSpongeToShockVerifiedCommonsJubileeMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:WatershedSpongeToShockVerifiedCommonsJubileeMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:muBiocharKeylineSwaleAttestationCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:forgivenBccDeficitResetToZeroUj ; sh:datatype xsd:long ; sh:hasValue 0 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:piReconstructionSwarmCharterCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:AnonymousOpenHearthDisasterRefugePassV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousOpenHearthDisasterRefugePassV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:ephemeralBlindedGuestToken ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Token R0_GUEST da Via 4 acolhendo qualquer vizinho ou desabrigado no salão filtrado por HEPA do Refúgio de Lareira Aberta com abrigo aquecido, sopa quente, recarga de celular e primeiros socorros com zero documento e taxa de 0 uJ."
    ] .

col:RefugeGridDownMutualAidShape a sh:NodeShape ;
    sh:targetClass col:RefugeGridDownMutualAidIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:islandingBreakerTripMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 16 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Transição de ilhamento IEEE 1547 em estado sólido em <= 16 ms para modo de ajuda mútua sem rede."
    ] ;
    sh:property [
        sh:path col:welfareSweepDeadlineS ;
        sh:datatype xsd:long ;
        sh:maxInclusive 1800 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Ronda presencial obrigatória em <= 1.800 s (30 min) para oxigênio/insulina, idosos (Fi), bebês (Delta), cadeirantes (Beta) e animais companheiros."
    ] ;
    sh:property [
        sh:path col:emergencyDurationMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Pôr-do-sol constitucional antiautoritário de 72 horas (259.200 s) em relógio monotônico de hardware."
    ] ;
    sh:property [
        sh:path col:openHearthNeighborRefugeFeeUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Taxa incondicional de 0 uJ / R$ 0,00 no Livro-Contábil para todos os vizinhos da Camada 7 acolhidos no Refúgio."
    ] ;
    sh:property [
        sh:path col:domesticCareTokenMinting ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Abrigo emergencial, sopa, primeiros socorros e resgates emitem zero tokens de dívida no Livro-Contábil."
    ] ;
    sh:property [
        sh:path col:coldChainMinTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 275150 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:coldChainMaxTempMk ;
        sh:datatype xsd:long ;
        sh:maxInclusive 277150 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:zeroCloudOrCellularDependencyVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Refúgio (LENS-UPSILON-REFUGE) opera 100% offline via E-Ink 0 mW, LoRa Reticulum e mensageiros DTN do Cenário Beta."
    ] ;
    sh:property [
        sh:path col:smartphonePermanentStorageForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:streetSideCaptiveRefugeBoardActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Irradia quadro cativo local R0_GUEST na calçada para vizinhos da Camada 7 quando torres celulares caem."
    ] ;
    sh:property [
        sh:path col:companionAnimalEvacuationParityGuaranteed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Animais companheiros são evacuados e abrigados junto aos seus humanos para que ninguém fique para trás em enchentes ou geadas."
    ] ;
    sh:property [
        sh:path col:antiRumorFieldAttestationRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Substitui boatos virais de pânico por fatos de campo carimbados e assinados em hardware."
    ] ;
    sh:property [
        sh:path col:ostensiveWeaponsUniformsAndPanopticonBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:martialLawOrCivicRightsSuspensionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:shockVerifiedJubileeEligible ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .
```

---

## 3. Ciclo de Vida Operacional de Seis Estágios de Intenções Semânticas, Significados e Ontologias

Complementando as provas matemáticas estáticas do Volume Companheiro da Camada 6 ([Capítulo 2: Fundação Semântica Uniforme](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), o Cenário Ípsilon executa o **Ciclo de Vida Operacional de 6 Estágios**:

| Estágio do Ciclo de Vida | Realização Operacional no Cenário Ípsilon (`UpsilonSub16msBlackStartAndWatershedSpongeNode` e `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) |
| :--- | :--- |
| **Estágio 1: Emergência Vernacular no Subgrafo de Dialeto Local ($G_{\mathrm{dialect}}^{(k)}$)** | Um engenheiro de microgrid ou guardião da bacia propõe uma métrica local de amortecimento de choque em $G_{\mathrm{dialect}}^{(k)}$ (ex.: coluna de infiltração de vala Keyline com biocarvão durante trombas d'água tropicais ou atenuação de particulados `HEPA` em pressão positiva durante domos de fumaça). |
| **Estágio 2: Funtor de Localização SI de Borda e Vínculo QUDT SI Inteiro de 64 Bits / `SHACL`** | O Funtor de Localização SI de Borda vincula unidades humanas (`11 ms abertura disjuntor`, `96 horas autonomia bateria`, `8 ug/m3 PM2.5 interno`, `reboque de bateria 420 kg`) a propriedades SI inteiras de 64 bits (`islandingBreakerTripMaxMs: 11`, `tier1Tier2AutonomyMinSec: 345600`, `storageVolumeCm3`, `transportMassMg`). |
| **Estágio 3: `@vocab: null`, Zero-Float, Isomorfismo `RDFC-1.0` e Canário Oasis de 10.000 Ticks** | O `col-curationd` verifica `@vocab: null`, `floats == []` e hashes canônicos `RDFC-1.0`, e então reproduz 10.000 ticks no Oasis (`Camada 1b`, `0x01`) através de choques combinados de 72 horas de apagão, enchente e fumaça. |
| **Estágio 4: Ratificação por Grupo de Trabalho Sob $V_i(t) = 1 + R_i(t)$ e Fixação Offline de `Context_CID`** | Ratificado pelo Grupo de Trabalho de Resiliência, Microgrid e Bacia Hidrográfica ($N_s > R_i(t) + 2$) e fixado offline via `IPFS`/`IPLD` e `LoRa Reticulum`. |
| **Estágio 5: Compilação Descendente, Equilíbrio Dormente ("A Assíntota $\TeX$") e Descompilação de Deriva de Substrato** | Compila no `col-execd` de Camada 4. Se uma carga indutiva inesperada desarmar um barramento de Nível 2 durante uma tempestade, o corte de carga de Via Rápida de Camada 2 protege imediatamente as geladeiras clínicas de Nível 1 do `Cenário Qui` enquanto o `col-execd` descompila o log de deriva em um **Semantic Diff Visual de Camada 6** (`+ Escalonar partida suave do caldeirão de sopa do Nível 2 em 15 s após ilhamento black-start`). Regras maduras de ilhamento `< 16 ms` e pôr-do-sol de 72 horas entram em **Equilíbrio Dormente ("A Assíntota $\TeX$")**. |
| **Estágio 6: Ranqueamento Termodinâmico Estigmérgico e Aliasing `@context` Não-Quebrante** | Ranqueia topologias de microgrid e valas Keyline pela sobrevivência comprovada a choques de múltiplos dias no Livro-Contábil, aposentando campos legados via aliases `@context` não-quebrantes. |

---

## 4. Ontologias em Mundo Fechado e Validação SHACL `v3.5` (`BlackStartIslandingAndDroughtSpongeLedgerV50` e `OpenHearthRefugeAnd72hSunsetJubileeLedgerV50`)

Para consolidar o ilhamento `< 16 ms`, cisternas de seca `>= 180` dias, proteção mutualista de fauna, ***Refúgio*** sem identificação, paridade de evacuação para animais de companhia e o pôr-do-sol anti-autoritário de 72 horas em garantias inteiras de mundo fechado, o `Scenario Upsilon` (`v3.5`) define duas classes de Livro-Contábil `@vocab: null` validadas por uma forma SHACL unificada.

### 4.1 `BlackStartIslandingAndDroughtSpongeLedgerV50` (JSON-LD, Mundo Fechado)

```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "resilienceNodeId": { "@id": "upsilon:resilienceNodeId", "@type": "xsd:string" },
    "islandingBreakerTripMaxMs": { "@id": "upsilon:islandingBreakerTripMaxMs", "@type": "xsd:integer" },
    "tier1Tier2AutonomyMinSec": { "@id": "upsilon:tier1Tier2AutonomyMinSec", "@type": "xsd:integer" },
    "subsurfaceCisternAndSoilSpongeAutonomyDays": { "@id": "upsilon:subsurfaceCisternAndSoilSpongeAutonomyDays", "@type": "xsd:integer" },
    "greywaterRecyclingLoopEfficiencyBp": { "@id": "upsilon:greywaterRecyclingLoopEfficiencyBp", "@type": "xsd:integer" },
    "instreamEcologicalFlowFloorMinBp": { "@id": "upsilon:instreamEcologicalFlowFloorMinBp", "@type": "xsd:integer" },
    "lethalPoisonAndTrapWildlifeControlBanned": { "@id": "upsilon:lethalPoisonAndTrapWildlifeControlBanned", "@type": "xsd:boolean" },
    "wildlifeWaterOasisAndCorridorBufferActive": { "@id": "upsilon:wildlifeWaterOasisAndCorridorBufferActive", "@type": "xsd:boolean" },
    "zeroCloudOrCellularDependencyVerified": { "@id": "upsilon:zeroCloudOrCellularDependencyVerified", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "upsilon:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:upsilon:grid:audit-2026-q4-031",
  "type": "upsilon:BlackStartIslandingAndDroughtSpongeLedgerV50",
  "resilienceNodeId": "upsilon-microgrid-sponge-031",
  "islandingBreakerTripMaxMs": 11,
  "tier1Tier2AutonomyMinSec": 288000,
  "subsurfaceCisternAndSoilSpongeAutonomyDays": 195,
  "greywaterRecyclingLoopEfficiencyBp": 8700,
  "instreamEcologicalFlowFloorMinBp": 8400,
  "lethalPoisonAndTrapWildlifeControlBanned": true,
  "wildlifeWaterOasisAndCorridorBufferActive": true,
  "zeroCloudOrCellularDependencyVerified": true,
  "recordedEpochSec": 1796965200
}
```

### 4.2 `OpenHearthRefugeAnd72hSunsetJubileeLedgerV50` (JSON-LD, Mundo Fechado)

```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "refugeSessionId": { "@id": "upsilon:refugeSessionId", "@type": "xsd:string" },
    "openHearthNeighborRefugeFeeUj": { "@id": "upsilon:openHearthNeighborRefugeFeeUj", "@type": "xsd:integer" },
    "emergencyDurationMaxSec": { "@id": "upsilon:emergencyDurationMaxSec", "@type": "xsd:integer" },
    "welfareSweepDeadlineS": { "@id": "upsilon:welfareSweepDeadlineS", "@type": "xsd:integer" },
    "martialLawOrCivicRightsSuspensionBanned": { "@id": "upsilon:martialLawOrCivicRightsSuspensionBanned", "@type": "xsd:boolean" },
    "antiRumorFieldAttestationRequired": { "@id": "upsilon:antiRumorFieldAttestationRequired", "@type": "xsd:boolean" },
    "companionAnimalEvacuationParityGuaranteed": { "@id": "upsilon:companionAnimalEvacuationParityGuaranteed", "@type": "xsd:boolean" },
    "dangerousAnimalObjectiveSafetyContainmentEnforced": { "@id": "upsilon:dangerousAnimalObjectiveSafetyContainmentEnforced", "@type": "xsd:boolean" },
    "shockVerifiedJubileeDeficitZeroed": { "@id": "upsilon:shockVerifiedJubileeDeficitZeroed", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "upsilon:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:upsilon:refuge:session-2026-q4-094",
  "type": "upsilon:OpenHearthRefugeAnd72hSunsetJubileeLedgerV50",
  "refugeSessionId": "upsilon-refuge-ice-storm-094",
  "openHearthNeighborRefugeFeeUj": 0,
  "emergencyDurationMaxSec": 259200,
  "welfareSweepDeadlineS": 1320,
  "martialLawOrCivicRightsSuspensionBanned": true,
  "antiRumorFieldAttestationRequired": true,
  "companionAnimalEvacuationParityGuaranteed": true,
  "dangerousAnimalObjectiveSafetyContainmentEnforced": true,
  "shockVerifiedJubileeDeficitZeroed": true,
  "recordedEpochSec": 1796965800
}
```

### 4.3 Forma de Validação SHACL Unificada (`upsilon:BlackStartRefugeAndWildlifeShape`)

```turtle
@prefix sh:      <http://www.w3.org/ns/shacl#> .
@prefix xsd:     <http://www.w3.org/2001/XMLSchema#> .
@prefix upsilon: <https://w3id.org/collective/v1/upsilon#> .

upsilon:BlackStartRefugeAndWildlifeShape
    a sh:NodeShape ;
    sh:targetClass upsilon:BlackStartIslandingAndDroughtSpongeLedgerV50 ,
                   upsilon:OpenHearthRefugeAnd72hSunsetJubileeLedgerV50 ;
    sh:property [
        sh:path upsilon:islandingBreakerTripMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 16 ;
        sh:message "O disjuntor de ilhamento da microrrede deve atuar em <= 16 ms."
    ] ;
    sh:property [
        sh:path upsilon:tier1Tier2AutonomyMinSec ;
        sh:datatype xsd:integer ;
        sh:minInclusive 259200 ;
        sh:message "A autonomia black-start Nível 1/2 deve cobrir >= 259200 s (72 horas)."
    ] ;
    sh:property [
        sh:path upsilon:subsurfaceCisternAndSoilSpongeAutonomyDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 180 ;
        sh:message "A autonomia de cisternas e solo-esponja na seca deve ser >= 180 dias."
    ] ;
    sh:property [
        sh:path upsilon:greywaterRecyclingLoopEfficiencyBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8500 ;
        sh:message "A eficiência de reúso de águas cinzas em jardins filtrantes deve ser >= 8500 bp (85,0%)."
    ] ;
    sh:property [
        sh:path upsilon:instreamEcologicalFlowFloorMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "O piso de vazão ecológica no curso d'água deve permanecer >= 8000 bp (80,0%)."
    ] ;
    sh:property [
        sh:path upsilon:lethalPoisonAndTrapWildlifeControlBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Venenos e armadilhas letais são proibidos; use oásis mutualistas e escudos não-letais."
    ] ;
    sh:property [
        sh:path upsilon:openHearthNeighborRefugeFeeUj ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 0 ;
        sh:message "O Refúgio Lareira Aberta para vizinhos deve permanecer estritamente em 0 uJ / gratuito."
    ] ;
    sh:property [
        sh:path upsilon:emergencyDurationMaxSec ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 259200 ;
        sh:message "SCHEMA_VIOLATION_MARTIAL_LAW_OR_SUNSET_BYPASS: Poderes emergenciais expiram em <= 259200 s (72 h)."
    ] ;
    sh:property [
        sh:path upsilon:welfareSweepDeadlineS ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 1800 ;
        sh:message "A varredura de residentes vulneráveis e animais de companhia deve concluir em <= 1800 s (30 min)."
    ] ;
    sh:property [
        sh:path upsilon:martialLawOrCivicRightsSuspensionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MARTIAL_LAW_OR_SUNSET_BYPASS: Direitos cívicos e piso B=1 não podem ser suspensos."
    ] ;
    sh:property [
        sh:path upsilon:companionAnimalEvacuationParityGuaranteed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "A paridade de evacuação para animais de companhia Wildkin é obrigatória em todo plano de Refúgio."
    ] .
```

---

## 5. Livro-Contábil e SHACL Fechado `v3.6` da ***Linha de Abrigo*** (*Harborline*, `Upsilon + Chi`, `LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`)

Ancorado em [shacl_upsilon_harborline_v36.jsonld](../../../../../core/6_intent/shacl/shacl_upsilon_harborline_v36.jsonld), o registro `HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50` valida no Livro-Contábil despacho Zero-LLM, pôr-do-sol de 72 h, cadeia fria `[275150, 277150] mK`, pureza `>= 9.950 bp`, autorizações `ANVISA`/`Health Canada`/`FDA`/`OMS`, `0 B` de PII na triagem, taxa `0 BCC`, paridade animal e Jubileu Verificado por Choque:

```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "upsilon:nodeId",
    "lensId": "upsilon:lensId",
    "consoleRoute": "upsilon:consoleRoute",
    "existingRefugeAndClinicalLensesPreserved": { "@id": "upsilon:existingRefugeAndClinicalLensesPreserved", "@type": "xsd:boolean" },
    "zeroLlmDeterministicSurgeDispatch": { "@id": "upsilon:zeroLlmDeterministicSurgeDispatch", "@type": "xsd:boolean" },
    "emergencyCorridorSunsetMaxSec": { "@id": "upsilon:emergencyCorridorSunsetMaxSec", "@type": "xsd:integer" },
    "martialLawOrCivicRightsSuspensionBanned": { "@id": "upsilon:martialLawOrCivicRightsSuspensionBanned", "@type": "xsd:boolean" },
    "coldChainMinMk": { "@id": "upsilon:coldChainMinMk", "@type": "xsd:integer" },
    "coldChainMaxMk": { "@id": "upsilon:coldChainMaxMk", "@type": "xsd:integer" },
    "pharmaAssayPurityMinBp": { "@id": "upsilon:pharmaAssayPurityMinBp", "@type": "xsd:integer" },
    "l7EmergencyPharmaCarapaceCompliant": { "@id": "upsilon:l7EmergencyPharmaCarapaceCompliant", "@type": "xsd:boolean" },
    "unlicensedCrossBorderDrugSmugglingBanned": { "@id": "upsilon:unlicensedCrossBorderDrugSmugglingBanned", "@type": "xsd:boolean" },
    "foreignMedicalLicenseImpersonationBanned": { "@id": "upsilon:foreignMedicalLicenseImpersonationBanned", "@type": "xsd:boolean" },
    "crossBorderTriageR0PiiBytes": { "@id": "upsilon:crossBorderTriageR0PiiBytes", "@type": "xsd:integer" },
    "humanitarianAidFeeBcc": { "@id": "upsilon:humanitarianAidFeeBcc", "@type": "xsd:integer" },
    "companionAnimalEvacuationParityPreserved": { "@id": "upsilon:companionAnimalEvacuationParityPreserved", "@type": "xsd:boolean" },
    "shockVerifiedJubileeEnabled": { "@id": "upsilon:shockVerifiedJubileeEnabled", "@type": "xsd:boolean" },
    "geopoliticalHumanitarianBlockadeHonestResidualFlag": { "@id": "upsilon:geopoliticalHumanitarianBlockadeHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "upsilon:HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50",
  "nodeId": "did:key:z6MkrUpsilonLinhaDeAbrigoBr01",
  "lensId": "LENS-UPSILON-HARBORLINE",
  "consoleRoute": "/l6/upsilon/harborline",
  "existingRefugeAndClinicalLensesPreserved": true,
  "zeroLlmDeterministicSurgeDispatch": true,
  "emergencyCorridorSunsetMaxSec": 259200,
  "martialLawOrCivicRightsSuspensionBanned": true,
  "coldChainMinMk": 275650,
  "coldChainMaxMk": 276650,
  "pharmaAssayPurityMinBp": 9965,
  "l7EmergencyPharmaCarapaceCompliant": true,
  "unlicensedCrossBorderDrugSmugglingBanned": true,
  "foreignMedicalLicenseImpersonationBanned": true,
  "crossBorderTriageR0PiiBytes": 0,
  "humanitarianAidFeeBcc": 0,
  "companionAnimalEvacuationParityPreserved": true,
  "shockVerifiedJubileeEnabled": true,
  "geopoliticalHumanitarianBlockadeHonestResidualFlag": true
}
```

```turtle
@prefix upsilon: <https://w3id.org/collective/v1/upsilon#> .
@prefix sh:      <http://www.w3.org/ns/shacl#> .
@prefix xsd:     <http://www.w3.org/2001/XMLSchema#> .

upsilon:HarborlineCrossBorderDisasterAndClinicalSurgeShape
    a sh:NodeShape ;
    sh:targetClass upsilon:HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path upsilon:existingRefugeAndClinicalLensesPreserved ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_EXISTING_LENSES_PRESERVATION_REQUIRED: Linha de Abrigo conecta R3-R6 sem apagar Refúgio nem Luz Serena."
    ] ;
    sh:property [
        sh:path upsilon:zeroLlmDeterministicSurgeDispatch ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_ZERO_LLM_DISPATCH_REQUIRED: Despacho clínico e de desastre deve permanecer 100% determinístico sem LLMs."
    ] ;
    sh:property [
        sh:path upsilon:emergencyCorridorSunsetMaxSec ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 259200 ;
        sh:message "ERR_HARBORLINE_SUNSET_OR_MARTIAL_LAW_VIOLATION: Delegações emergenciais expiram automaticamente em <= 259.200 s (72 h)."
    ] ;
    sh:property [
        sh:path upsilon:martialLawOrCivicRightsSuspensionBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_SUNSET_OR_MARTIAL_LAW_VIOLATION: Lei marcial e suspensão de direitos cívicos são vedadas."
    ] ;
    sh:property [
        sh:path upsilon:coldChainMinMk ;
        sh:datatype xsd:integer ; sh:minInclusive 275150 ; sh:maxInclusive 277150 ;
        sh:message "ERR_HARBORLINE_COLD_CHAIN_BREACH: Cadeia fria clínica deve permanecer em [275150, 277150] mK (2,0-4,0 C)."
    ] ;
    sh:property [
        sh:path upsilon:coldChainMaxMk ;
        sh:datatype xsd:integer ; sh:minInclusive 275150 ; sh:maxInclusive 277150 ;
        sh:message "ERR_HARBORLINE_COLD_CHAIN_BREACH: Limite superior da cadeia fria clínica deve ficar <= 277150 mK."
    ] ;
    sh:property [
        sh:path upsilon:pharmaAssayPurityMinBp ;
        sh:datatype xsd:integer ; sh:minInclusive 9950 ; sh:maxInclusive 10000 ;
        sh:message "ERR_HARBORLINE_PHARMA_PURITY_INSUFFICIENT: Medicamentos essenciais transfronteiriços exigem pureza >= 9.950 bp."
    ] ;
    sh:property [
        sh:path upsilon:l7EmergencyPharmaCarapaceCompliant ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_L7_EMERGENCY_CARAPACE_REQUIRED: Envios farmacêuticos exigem autorizações emergenciais ANVISA/Health Canada/FDA/OMS."
    ] ;
    sh:property [
        sh:path upsilon:unlicensedCrossBorderDrugSmugglingBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_L7_EMERGENCY_CARAPACE_REQUIRED: Contrabando informal de medicamentos através de fronteiras é vedado."
    ] ;
    sh:property [
        sh:path upsilon:foreignMedicalLicenseImpersonationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_L7_EMERGENCY_CARAPACE_REQUIRED: Equipes visitantes nunca usurpam CRM ou licenças médicas estrangeiras."
    ] ;
    sh:property [
        sh:path upsilon:crossBorderTriageR0PiiBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_HARBORLINE_TRIAGE_PII_LEAK: Telemetria regional de triagem deve carregar estritamente 0 B de PII R0 (LGPD)."
    ] ;
    sh:property [
        sh:path upsilon:humanitarianAidFeeBcc ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_HARBORLINE_HUMANITARIAN_FEE_BANNED: Socorro humanitário e clínico transfronteiriço é estritamente 0 BCC / R$ 0."
    ] .
```
