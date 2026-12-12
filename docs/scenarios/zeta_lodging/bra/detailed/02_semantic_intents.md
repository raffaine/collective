# Módulo 02: Intenções Semânticas, Payloads JSON-LD & Cascata L4 de 3 Níveis (`SCN-ZETA-LODGE`)

* **Cenário:** Cenário Zeta — Moradia Desmercantilizada em Termo Territorial Coletivo & Casas de Banhos Regenerativas (`SCN-ZETA-LODGE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Catálogo Canônico de Intenções Semânticas (Ciclo de Vida + Operações de Duplo Domínio)

Toda intenção no Cenário Zeta é canonizada via `RDFC-1.0`, validada contra W3C `SHACL` (`@vocab: null`, zero pontos flutuantes IEEE-754, unidades SI inteiras de 64 bits) e assinada com `Ed25519` ou provas `BBS+` de divulgação seletiva.

### 1.1 `NodeGenesisIntent` (Gênese Acoplada de Moradia Desmercantilizada & Casa de Banhos Regenerativa)
Semeia um **Nó Domínio A de Moradia Desmercantilizada em `TTC`/`CDRU` & Hipervisor Primário de Nó Envolvente (`ZetaDecommodifiedShelterNode`)** e um **Nó Domínio B de Casa de Banhos Regenerativa, Jardim Filtrante de 72h & Biocarvão a Pressão Negativa (`ZetaRegenerativeBathhouseNode`)** com **Via 4 de Santuário de Abrigo & Casa de Banhos Zero-ID (`R0_GUEST`, `AnonymousShelterAndBathhouseSanctuaryPassV50`)** ativa desde o tick zero.

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a001-4400-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:zeta-decommodified-shelter:serra-mantiqueira-01",
    "did:collective:node:zeta-regenerative-bathhouse:serra-mantiqueira-01"
  ],
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 43,
  "standingRefugeReserveMinBp": 500,
  "dwhrEfficiencyMinBp": 5500,
  "wetlandHrtMinS": 259200,
  "compostVaultMaxPressurePa": -25,
  "bathhousePoolTempMk": 313150,
  "nightQuietCeilingCb": 4000,
  "r0InteriorSensorsPermitted": false
}
```

### 1.2 `NodeEvolutionIntent` (Escala em 3 Eixos, Fitness $\mathcal{F}_{\mathrm{node}}$ & Libertação Hidrônica/Sanitária Estágio II)
Evolui o nó acoplado nos eixos de **Escala** (adição de ala térrea sem degraus para idosos e ampliação dos coletores de calor residual), **Fitness de Atendimento de Intenções** ($\mathcal{F}_{\mathrm{node}} = 9.760\,\mathrm{bp}$) e **Redução de Dependência da Camada 7** ($D_t: 2.100\,\mathrm{bp} \to 0\,\mathrm{bp}$ via quitação fundiária $\Phi_t = \text{R\$ } 0{,}00$ e retrofits Estágio II de serpentinas de cobre `DWHR` + exaustores CC brushless de pressão negativa).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a002-4400-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:zeta-decommodified-shelter:serra-mantiqueira-01",
    "did:collective:node:zeta-regenerative-bathhouse:serra-mantiqueira-01"
  ],
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 45,
  "standingRefugeReserveMinBp": 650,
  "dwhrEfficiencyMinBp": 5850,
  "wetlandHrtMinS": 266400,
  "compostVaultMaxPressurePa": -32,
  "bathhousePoolTempMk": 313150,
  "nightQuietCeilingCb": 3800,
  "r0InteriorSensorsPermitted": false
}
```

### 1.3 `NodeDecommissionIntent` (Descomissionamento Limpo de 6 Portões com Zero Despejo ou `CELLULAR_NODE_MERGER`)
Executa a consolidação de pátios ou hibernação de alojamento sazonal somente após cada morador, ocupante de refúgio `< 500 ms` do `Scenario Omicron` e hóspede Via 4 ser realocado para suíte Zeta pareada, as concessões `EnvelopingBoundaryLeaseV50` dos nós-filhos serem reancoradas e todos os lotes de biocarvão-estruvita e vigas Kigumi serem transferidos com zero desperdício.

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a003-4400-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:zeta-decommodified-shelter:seasonal-forestry-lodge-02"
  ],
  "internalRentBcc": 0,
  "r0InteriorSensorsPermitted": false
}
```

### 1.4 `OntologyLifecycleIntent` (Ratificação Estágio 4 de `AdaptiveShelterAndHospitalityMontageV50` & `ThermodynamicBathhouseAndNutrientMontageV50`)
Fixa o contexto offline endereçado por conteúdo (`urn:cid:bafkreizeta33contextv50`) após validação em canário Oasis (`Layer 1b`, `0x01`) de 10.000 ticks da Jurisprudência de Duas Velocidades do Hipervisor Envolvente e dos ciclos de 72 horas do jardim filtrante / biocarvão.

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a004-4400-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 43,
  "standingRefugeReserveMinBp": 500,
  "dwhrEfficiencyMinBp": 5500,
  "wetlandHrtMinS": 259200,
  "compostVaultMaxPressurePa": -25,
  "nightQuietCeilingCb": 4000,
  "r0InteriorSensorsPermitted": false
}
```

---

## 2. Intenções Operacionais & Montagens Entre Cenários (Domínio A & Domínio B)

### 2.1 `HousingStewardshipIntent` (Domínio A — Guarda Residencial em `TTC`/`CDRU` & Montagem Adaptativa pelo Ciclo da Vida)
Aloca ou adapta uma moradia privada $R_0$ (`internalRentBcc: 0` no Livro-Contábil, `dailyUtilityBaselineMj: 43`, `r0InteriorSensorsPermitted: false`), acionando `AdaptiveShelterAndHospitalityMontageV50` através do **Cenário Zeta** (`EnvelopingBoundaryLeaseV50`), **Cenário Xi & Alpha** (reconfiguração de divisórias modulares Kigumi e mudança de mobiliário rastreada via `storageVolumeCm3: 1850000`, `transportMassMg: 142000000`), **Cenário Omicron / Delta / Tau / Phi** (adaptação pelo ciclo da vida para casulos de recém-nascidos, unificações familiares, estúdios de emancipação juvenil ou suítes térreas sem degraus para idosos) e **Cenário Beta & Gamma** (mudança com triciclo de carga + marmitas de boas-vindas).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a005-4400-4000-8000-000000000005",
  "type": ["HousingStewardshipIntent", "AdaptiveShelterAndHospitalityMontageV50", "EnvelopingBoundaryLeaseV50"],
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 43,
  "nightQuietCeilingCb": 4000,
  "r0InteriorSensorsPermitted": false,
  "storageVolumeCm3": 1850000,
  "transportMassMg": 142000000
}
```

### 2.2 `LodgingIntent` (Domínio A — Hospitalidade Recíproca a Pares & Suíte de Santuário de Crise / Porto Seguro em `< 500 ms`)
Aloca um quarto de hóspedes gratuito para um guardião visitante dos anéis $R_2\text{–}R_5$ (ex.: examinador itinerante do `Scenario Tau` Caminho 3 ou pesquisador do `Scenario Iota`) ou uma suíte de santuário não-monitorada em `< 500 ms` para acolhimento **Via 4 (`AnonymousShelterAndBathhouseSanctuaryPassV50`)** ou saída unilateral do `Scenario Omicron` a partir da reserva permanente $\ge 500\,\mathrm{bp}$ (`standingRefugeReserveMinBp: 650`, `internalRentBcc: 0` no Livro-Contábil).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a006-4400-4000-8000-000000000006",
  "type": ["LodgingIntent", "AnonymousShelterAndBathhouseSanctuaryPassV50"],
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 43,
  "standingRefugeReserveMinBp": 650,
  "r0InteriorSensorsPermitted": false
}
```

### 2.3 `BathhouseAndLaundrySlotIntent` (Domínio B — Casa de Banhos Regenerativa, `DWHR`, Jardim Filtrante de 72h & Montagem de Nutrientes)
Orquestra `ThermodynamicBathhouseAndNutrientMontageV50` através do **Cenário Zero/Epsilon/Gamma/Theta** (captura de calor residual a $55\text{–}65\,^\circ\mathrm{C}$), **Cenário Zeta Domínio B** (serpentina de cobre `DWHR` em `dwhrEfficiencyMinBp: 5850` $\ge 5.500\,\mathrm{bp}$, piscina de imersão mineral em `bathhousePoolTempMk: 313150` / $40{,}0\,^\circ\mathrm{C}$, Jardim Filtrante de 72 horas em `wetlandHrtMinS: 266400` $\ge 259.200\,\mathrm{s}$ e Câmara de Biocarvão sem odor em `compostVaultMaxPressurePa: -32` $\le -25\,\mathrm{Pa}$), **Cenário Nu** (toalhas de algodão orgânico) e **Cenário Beta/Mu/Eta** (exportação de lotes curados de biocarvão-estruvita `storageVolumeCm3: 320000`, `transportMassMg: 195000000`).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a007-4400-4000-8000-000000000007",
  "type": ["BathhouseAndLaundrySlotIntent", "ThermodynamicBathhouseAndNutrientMontageV50", "ProofOfStewardshipRetrofitRecordV50"],
  "internalRentBcc": 0,
  "dwhrEfficiencyMinBp": 5850,
  "wetlandHrtMinS": 266400,
  "compostVaultMaxPressurePa": -32,
  "bathhousePoolTempMk": 313150,
  "storageVolumeCm3": 320000,
  "transportMassMg": 195000000
}
```

### 2.4 `SkillOfferingBarterIntent` (Domínio A & B — Presente Cultural Convivial Voluntário de Visitante)
Permite que um viajante, músico (`Scenario Lambda`) ou artesão (`Scenario Kappa`) hospedado em suíte Zeta ofereça voluntariamente uma roda de violão, contação de histórias ou oficina no salão comum — estritamente desvinculada de seu direito incondicional a abrigo e alimentação gratuitos (`internalRentBcc: 0`).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a008-4400-4000-8000-000000000008",
  "type": "SkillOfferingBarterIntent",
  "internalRentBcc": 0,
  "nightQuietCeilingCb": 4000,
  "r0InteriorSensorsPermitted": false
}
```

### 2.5 `PorchlightDwellingSwapAndHospitalityIntent` (Montagem 3 — *Luz de Varanda*: Permuta Voluntária em $N$ Vias, Hospitalidade Anti-Airbnb & Escudo Sem Ágio Estágio 1)
Executa `PorchlightDwellingSwapAndConvivialHospitalityMontageV50` via ***Luz de Varanda*** (*Porchlight* — `LENS-ZETA-PORCHLIGHT`, `/l6/zeta/porchlight`), coordenando um anel voluntário de permuta de 3 lares na mesma quadra (`swapRingHouseholdCount: 3`, `forcedDownsizingOrEmptyNesterEvictionBanned: true`), estúdios sanfona *Kigumi* Trilha 2 (`Scenario Xi`, `track2InteriorInfillTelemetryEnabled: false`), hospitalidade recíproca anti-Airbnb (`starRatingAndHostReviewEconomyBanned: true`, `hostVoluntaryPorchlightToggleSovereign: true`, `voluntaryGuestStayTargetDays: 14`), afinidade de Ritmo de Varanda com animais companheiros (`Scenario Omicron`/`Psi`, `noFaultGracefulMoveOutGuaranteed: true`, `karenBusybodyEscalationSuppressed: true`), mutirões de mudança em triciclos de carga do `Scenario Beta` (`storageVolumeCm3: 2400000`, `transportMassMg: 480000000`) e auditoria transparente sem ágio em aluguel compartilhado Estágio 1 (`subleaseProfitMarkupBcc: 0` no Livro-Contábil, `l7PassThroughCostAuditTransparent: true`, `landlordEvictionAndUnannouncedEntryBanned: true`).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a009-4400-4000-8000-000000000009",
  "type": ["PorchlightDwellingSwapAndHospitalityIntent", "PorchlightDwellingSwapAndConvivialHospitalityMontageV50"],
  "internalRentBcc": 0,
  "subleaseProfitMarkupBcc": 0,
  "l7PassThroughCostAuditTransparent": true,
  "commercialShortTermRentalFlipBanned": true,
  "starRatingAndHostReviewEconomyBanned": true,
  "forcedDownsizingOrEmptyNesterEvictionBanned": true,
  "landlordEvictionAndUnannouncedEntryBanned": true,
  "noFaultGracefulMoveOutGuaranteed": true,
  "hostVoluntaryPorchlightToggleSovereign": true,
  "companionAnimalInclusiveDwellingSupported": true,
  "r0InteriorSensorsPermitted": false,
  "track2InteriorInfillTelemetryEnabled": false,
  "domesticCareTokenMinting": 0,
  "karenBusybodyEscalationSuppressed": true,
  "safeHarborOverrideMaxMs": 500,
  "swapRingHouseholdCount": 3,
  "voluntaryGuestStayTargetDays": 14,
  "storageVolumeCm3": 2400000,
  "transportMassMg": 480000000
}
```

> **Leitura Determinística Obrigatória Estágio 4 (*Luz de Varanda*):** Antes de co-assinar qualquer permuta em $N$ vias, convite de hospedagem recíproca ou pacto sem ágio de aluguel compartilhado Estágio 1, a lousa local de cada participante exibe: *"Zero aluguel interno (`0 BCC` no Livro-Contábil), zero ágio de sublocação (`0 BCC`), zero redução forçada de moradia, zero notas de 5 estrelas, zero telemetria interna `$R_0$` ou de layout Trilha 2, desligamento soberano da Luz de Varanda a qualquer momento, transferência voluntária sem culpa garantida e sobreposição unilateral de Porto Seguro em `< 500 ms` ativa."*

---

## 3. Cascata Determinística de 3 Níveis do Solver da Camada 4 (`SCN-ZETA-LODGE`)

| Nível da Cascata | Condição de Disparo | Ação Determinística do Solver L4 nos Domínios A & B |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Paramétrico Automático** | Queda na geração de calor residual do `Scenario Zero`/`Gamma` em dias amenos, ou transição diurna para o horário de silêncio noturno às `22:00` (`nightQuietCeilingCb: 4000`). | Modula automaticamente bombas de calor solares térmicas auxiliares para manter as piscinas da Casa de Banhos a $313.150\,\mathrm{mK}$ ($40{,}0\,^\circ\mathrm{C}$) preservando o piso de $43\,\mathrm{MJ/dia}$ de cada moradia, e atenua os tetos acústicos `EnvelopingBoundaryLeaseV50` dos nós-filhos para $\le 4.000\,\mathrm{cB}$. |
| **Nível 2: Reconfiguração Modular Kigumi & Transbordo de Hospitalidade entre Quadras-Irmãs** | Expansão familiar (nascimento no `Scenario Delta` ou vinda de idoso no `Scenario Phi`), graduação de jovem para o `Scenario Tau`, ou festival sazonal que ocupa os quartos de hóspedes locais mantendo intocada a reserva $\ge 500\,\mathrm{bp}$ de Porto Seguro. | Agenda uma tarde de ajuste de divisórias móveis Kigumi no `Scenario Xi`/`Alpha` e mudança de mobiliário no `Scenario Beta` (`storageVolumeCm3`, `transportMassMg`), ou roteia visitantes de nós pares para uma quadra-pátio vizinha pareada (`ZetaDecommodifiedShelterNode`). |
| **Nível 3: Bloqueio Rígido, Preempção L2 de Via Rápida & Diff Semântico Ascendente L6** | 1. Cano estourado, sensor de inundação ou alarme de incêndio (`priority: 999`).<br/>2. Pressão da câmara de biocarvão sobe acima de $-25\,\mathrm{Pa}$ ou `HRT` do jardim filtrante cai abaixo de $259.200\,\mathrm{s}$ ($72\,\mathrm{h}$).<br/>3. Tentativa de instalar sensores internos em $R_0$ (`r0InteriorSensorsPermitted == true`), cobrar aluguel (`internalRentBcc > 0`) ou reduzir a reserva $\ge 500\,\mathrm{bp}$. | **1. Ação de Hardware L2 de Via Rápida em `< 10 ms` & Rejeição no Parser:** Dispara comando `priority: 999` de bomba/registro geral, aciona exaustores CC secundários de pressão negativa, desvia águas cinzas para leito de retenção ou rejeita o payload `SHACL`.<br/>**2. Diff Semântico Ascendente L6:** Emite um Diff Semântico de Via Lenta em *A Lente do Hipervisor de Nó Envolvente* para deliberação da assembleia de moradores. |


---

## 4. Intenções de Auditoria de Mundo Fechado `v3.5` (`@vocab: null`, Inteiros SI de 64 Bits)

A versão `v3.5` introduz duas intenções determinísticas de auditoria avaliadas diretamente no nó de borda do vestíbulo (estritamente fora das unidades residenciais `R0_INTERIOR_DARK`) para comprovar anti-rentismo, prontidão de santuário, desempenho térmico do recuperador de cobre (`DWHR`), tempo de retenção hidráulica (`HRT`) de 72 horas em zona úmida subsuperficial e contenção por pressão negativa da câmara de compostagem.

### 4.1 `DecommodifiedShelterAndPorchlightAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "nodeId": "zeta:nodeId",
    "auditEpochS": { "@id": "zeta:auditEpochS", "@type": "xsd:integer" },
    "occupiedSuitesCount": { "@id": "zeta:occupiedSuitesCount", "@type": "xsd:integer" },
    "standingRefugeSuitesCount": { "@id": "zeta:standingRefugeSuitesCount", "@type": "xsd:integer" },
    "standingRefugeReserveMinBp": { "@id": "zeta:standingRefugeReserveMinBp", "@type": "xsd:integer" },
    "safeHarborKeyDispenseMaxMs": { "@id": "zeta:safeHarborKeyDispenseMaxMs", "@type": "xsd:integer" },
    "internalRentBcc": { "@id": "zeta:internalRentBcc", "@type": "xsd:integer" },
    "subleaseProfitMarkupBcc": { "@id": "zeta:subleaseProfitMarkupBcc", "@type": "xsd:integer" },
    "dailyUtilityBaselineMj": { "@id": "zeta:dailyUtilityBaselineMj", "@type": "xsd:integer" },
    "r0InteriorSensorsPermitted": { "@id": "zeta:r0InteriorSensorsPermitted", "@type": "xsd:boolean" },
    "forcedDownsizingOrEmptyNesterEvictionBanned": { "@id": "zeta:forcedDownsizingOrEmptyNesterEvictionBanned", "@type": "xsd:boolean" },
    "starRatingAndHostReviewEconomyBanned": { "@id": "zeta:starRatingAndHostReviewEconomyBanned", "@type": "xsd:boolean" },
    "landlordEvictionAndUnannouncedEntryBanned": { "@id": "zeta:landlordEvictionAndUnannouncedEntryBanned", "@type": "xsd:boolean" },
    "soloAndAsexualSovereigntyProtected": { "@id": "zeta:soloAndAsexualSovereigntyProtected", "@type": "xsd:boolean" },
    "companionAnimalInclusiveDwellingSupported": { "@id": "zeta:companionAnimalInclusiveDwellingSupported", "@type": "xsd:boolean" },
    "activePorchlightSwapRingSize": { "@id": "zeta:activePorchlightSwapRingSize", "@type": "xsd:integer" },
    "nightQuietCeilingCb": { "@id": "zeta:nightQuietCeilingCb", "@type": "xsd:integer" }
  },
  "@type": "zeta:DecommodifiedShelterAndPorchlightAuditIntent",
  "intentId": "urn:collective:zeta:intent:shelter-audit:20261211-01",
  "nodeId": "did:key:z6MkrZetaCourtyardNorth01",
  "auditEpochS": 1797048000,
  "occupiedSuitesCount": 38,
  "standingRefugeSuitesCount": 3,
  "standingRefugeReserveMinBp": 731,
  "safeHarborKeyDispenseMaxMs": 390,
  "internalRentBcc": 0,
  "subleaseProfitMarkupBcc": 0,
  "dailyUtilityBaselineMj": 44,
  "r0InteriorSensorsPermitted": false,
  "forcedDownsizingOrEmptyNesterEvictionBanned": true,
  "starRatingAndHostReviewEconomyBanned": true,
  "landlordEvictionAndUnannouncedEntryBanned": true,
  "soloAndAsexualSovereigntyProtected": true,
  "companionAnimalInclusiveDwellingSupported": true,
  "activePorchlightSwapRingSize": 3,
  "nightQuietCeilingCb": 4000
}
```

### 4.2 `BathhouseDwhrWetlandAndVaultAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "nodeId": "zeta:nodeId",
    "auditEpochS": { "@id": "zeta:auditEpochS", "@type": "xsd:integer" },
    "coldMainsTempMk": { "@id": "zeta:coldMainsTempMk", "@type": "xsd:integer" },
    "showerDrainTempMk": { "@id": "zeta:showerDrainTempMk", "@type": "xsd:integer" },
    "preheatedSupplyTempMk": { "@id": "zeta:preheatedSupplyTempMk", "@type": "xsd:integer" },
    "dwhrEfficiencyMinBp": { "@id": "zeta:dwhrEfficiencyMinBp", "@type": "xsd:integer" },
    "bathhousePoolTempMk": { "@id": "zeta:bathhousePoolTempMk", "@type": "xsd:integer" },
    "cedarSaunaTempMk": { "@id": "zeta:cedarSaunaTempMk", "@type": "xsd:integer" },
    "wetlandEffectivePoreVolumeL": { "@id": "zeta:wetlandEffectivePoreVolumeL", "@type": "xsd:integer" },
    "dailyGreywaterInflowL": { "@id": "zeta:dailyGreywaterInflowL", "@type": "xsd:integer" },
    "wetlandHrtMinS": { "@id": "zeta:wetlandHrtMinS", "@type": "xsd:integer" },
    "compostVaultMaxPressurePa": { "@id": "zeta:compostVaultMaxPressurePa", "@type": "xsd:integer" },
    "redundantExhaustBlowerReady": { "@id": "zeta:redundantExhaustBlowerReady", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "zeta:domesticCareTokenMinting", "@type": "xsd:integer" },
    "wasteHeatRecoveryActive": { "@id": "zeta:wasteHeatRecoveryActive", "@type": "xsd:boolean" }
  },
  "@type": "zeta:BathhouseDwhrWetlandAndVaultAuditIntent",
  "intentId": "urn:collective:zeta:intent:bathhouse-audit:20261211-01",
  "nodeId": "did:key:z6MkrZetaCourtyardNorth01",
  "auditEpochS": 1797048000,
  "coldMainsTempMk": 283150,
  "showerDrainTempMk": 311150,
  "preheatedSupplyTempMk": 299950,
  "dwhrEfficiencyMinBp": 6000,
  "bathhousePoolTempMk": 313150,
  "cedarSaunaTempMk": 358150,
  "wetlandEffectivePoreVolumeL": 18000,
  "dailyGreywaterInflowL": 5000,
  "wetlandHrtMinS": 311040,
  "compostVaultMaxPressurePa": -32,
  "redundantExhaustBlowerReady": true,
  "domesticCareTokenMinting": 0,
  "wasteHeatRecoveryActive": true
}
```


### 4.3 `R0ThresholdAccessAndAntiCaptivityIntent` (`v3.6` — Corte de Latão vs. Tranca Camada 2, Supressão de Carona e Check-in Duplo Opcional)

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "suiteId": "zeta:suiteId",
    "r0BrassLatchIsDigitalInfraCutOffOnly": { "@id": "zeta:r0BrassLatchIsDigitalInfraCutOffOnly", "@type": "xsd:boolean" },
    "internalDigitalCutOffEngaged": { "@id": "zeta:internalDigitalCutOffEngaged", "@type": "xsd:boolean" },
    "thresholdTailgatingOrForcedEntryDetected": { "@id": "zeta:thresholdTailgatingOrForcedEntryDetected", "@type": "xsd:boolean" },
    "doorLockActuatorEngaged": { "@id": "zeta:doorLockActuatorEngaged", "@type": "xsd:boolean" },
    "consensualDualOccupantCheckInActive": { "@id": "zeta:consensualDualOccupantCheckInActive", "@type": "xsd:boolean" },
    "dualOccupantEphemeralTtlS": { "@id": "zeta:dualOccupantEphemeralTtlS", "@type": "xsd:integer" },
    "r0PowerFailurePolicy": "zeta:r0PowerFailurePolicy",
    "r0IndependentMechanicalAltEgressVerified": { "@id": "zeta:r0IndependentMechanicalAltEgressVerified", "@type": "xsd:boolean" }
  },
  "@type": "zeta:R0ThresholdAccessAndAntiCaptivityIntent",
  "intentId": "urn:collective:zeta:intent:r0-access:20261212-01",
  "suiteId": "urn:collective:zeta:suite:courtyard-01:r0-204",
  "r0BrassLatchIsDigitalInfraCutOffOnly": true,
  "internalDigitalCutOffEngaged": true,
  "thresholdTailgatingOrForcedEntryDetected": false,
  "doorLockActuatorEngaged": true,
  "consensualDualOccupantCheckInActive": true,
  "dualOccupantEphemeralTtlS": 43200,
  "r0PowerFailurePolicy": "FAIL_OPEN",
  "r0IndependentMechanicalAltEgressVerified": true
}
```

### 4.4 `R1CasualGuestConstellationAndDataMigrationIntent` (`v3.6` — Wi-Fi `Beta`, Drive Portátil/RFID `Zero` e Habilitação em `R1` Fragmentado)

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "r1VacancyLockPolicy": "zeta:r1VacancyLockPolicy",
    "betaGuestWifiAutoProvisioned": { "@id": "zeta:betaGuestWifiAutoProvisioned", "@type": "xsd:boolean" },
    "zeroPortableDriveRfidIssued": { "@id": "zeta:zeroPortableDriveRfidIssued", "@type": "xsd:boolean" },
    "enablingOccupiedR1UnitId": "zeta:enablingOccupiedR1UnitId",
    "linkedPeerR1UnitIds": "zeta:linkedPeerR1UnitIds",
    "r1FragmentedOstensiveDoorMonitorsBanned": { "@id": "zeta:r1FragmentedOstensiveDoorMonitorsBanned", "@type": "xsd:boolean" },
    "departureSafeDataMigrationCompleted": { "@id": "zeta:departureSafeDataMigrationCompleted", "@type": "xsd:boolean" },
    "guestDriveCryptographicWipeMs": { "@id": "zeta:guestDriveCryptographicWipeMs", "@type": "xsd:integer" }
  },
  "@type": "zeta:R1CasualGuestConstellationAndDataMigrationIntent",
  "intentId": "urn:collective:zeta:intent:r1-guest:20261212-01",
  "r1VacancyLockPolicy": "LOCKED_ON_NON_OCCUPANCY",
  "betaGuestWifiAutoProvisioned": true,
  "zeroPortableDriveRfidIssued": true,
  "enablingOccupiedR1UnitId": "urn:collective:zeta:unit:block-01:r1-living-2b",
  "linkedPeerR1UnitIds": [
    "urn:collective:zeta:unit:block-01:r1-kitchen-2d",
    "urn:collective:zeta:unit:block-01:r1-bathhouse-1a"
  ],
  "r1FragmentedOstensiveDoorMonitorsBanned": true,
  "departureSafeDataMigrationCompleted": true,
  "guestDriveCryptographicWipeMs": 42
}
```

### 4.5 `PathogenAndToxinOnlySanitationIntent` (`v3.6` — Roupa de Cama Limpa, Patógenos e Toxinas Apenas; Bagunça Humana Permitida)

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "humanMessinessAllowed": { "@id": "zeta:humanMessinessAllowed", "@type": "xsd:boolean" },
    "tidinessPolicingBanned": { "@id": "zeta:tidinessPolicingBanned", "@type": "xsd:boolean" },
    "sanitationScopePathogensAndToxinsOnly": { "@id": "zeta:sanitationScopePathogensAndToxinsOnly", "@type": "xsd:boolean" },
    "hygienicBeddingRotationDays": { "@id": "zeta:hygienicBeddingRotationDays", "@type": "xsd:integer" },
    "pathogenOrMoldHazardCount": { "@id": "zeta:pathogenOrMoldHazardCount", "@type": "xsd:integer" },
    "toxicElementOrVocHazardCount": { "@id": "zeta:toxicElementOrVocHazardCount", "@type": "xsd:integer" }
  },
  "@type": "zeta:PathogenAndToxinOnlySanitationIntent",
  "intentId": "urn:collective:zeta:intent:sanitation-scope:20261212-01",
  "humanMessinessAllowed": true,
  "tidinessPolicingBanned": true,
  "sanitationScopePathogensAndToxinsOnly": true,
  "hygienicBeddingRotationDays": 14,
  "pathogenOrMoldHazardCount": 0,
  "toxicElementOrVocHazardCount": 0
}
```
