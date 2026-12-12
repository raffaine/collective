# Módulo 02: Intenções Semânticas, Payloads JSON-LD & Cascata L4 de 3 Níveis (`SCN-OMICRON-KIN`)

* **Cenário:** Cenário Ômicron — Pactos de Parentesco Escolhido, Santuário Íntimo & Saída Unilateral de Porto Seguro em `< 500 ms` (`SCN-OMICRON-KIN`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Catálogo Canônico de Intenções Semânticas (Ciclo de Vida + Operações de Duplo Domínio)

Toda intenção no Cenário Ômicron é canonizada via `RDFC-1.0`, validada contra W3C `SHACL` (`@vocab: null`, zero pontos flutuantes IEEE-754, unidades SI inteiras de 64 bits) e assinada com `Ed25519` ou provas `BBS+` de divulgação seletiva.

### 1.1 `NodeGenesisIntent` (Gênese Acoplada de Parentesco Escolhido & Refúgio de Porto Seguro em `< 500 ms`)
Semeia um **Nó Domínio A de Pactos de Parentesco Escolhido & Blindagem Jurídica Ricardiana (`OmicronKinshipCovenantNode`)** e um **Nó Domínio B de Saída Unilateral de Porto Seguro em `< 500 ms` (`OmicronSafeHarborRefugeNode`)** com $\ge 500\,\mathrm{bp}$ ($5\%$) de suítes de reserva permanente no `Scenario Zeta` e **Via 4 de Santuário para Sobreviventes de Violência Doméstica (`R0_GUEST`, `AnonymousSafeHarborRefugePassV50`)** ativa desde o tick zero.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextv50",
  "id": "urn:uuid:0f01a001-2200-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:omicron-kinship-covenant:serra-mantiqueira-01",
    "did:collective:node:omicron-safeharbor-refuge:serra-mantiqueira-01"
  ],
  "exitConsentQuorumRequired": 1,
  "safeHarborExecutionMaxMs": 500,
  "standingRefugeReserveMinBp": 500,
  "protectiveGeofenceRadiusMm": 150000,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000
}
```

### 1.2 `NodeEvolutionIntent` (Escala em 3 Eixos, Fitness $\mathcal{F}_{\mathrm{node}}$ & Libertação de Fechaduras NFC Offline Estágio II)
Evolui o nó acoplado nos eixos de **Escala** (federação de suítes de porto seguro entre vilas-irmãs $R_2/R_3$), **Fitness de Atendimento de Intenções** ($\mathcal{F}_{\mathrm{node}} = 9.740\,\mathrm{bp}$) e **Redução de Dependência da Camada 7** ($D_t: 2.400\,\mathrm{bp} \to 100\,\mathrm{bp}$ via retrofits Estágio II de fechaduras NFC offline RISC-V + `ATECC608A` e chaves-faca mecânicas DPDT $R_1$).

```json
{
  "@context": "urn:cid:bafkreiomicron33contextv50",
  "id": "urn:uuid:0f01a002-2200-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:omicron-kinship-covenant:serra-mantiqueira-01",
    "did:collective:node:omicron-safeharbor-refuge:serra-mantiqueira-01"
  ],
  "exitConsentQuorumRequired": 1,
  "safeHarborExecutionMaxMs": 420,
  "standingRefugeReserveMinBp": 650,
  "protectiveGeofenceRadiusMm": 200000,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000
}
```

### 1.3 `NodeDecommissionIntent` (Descomissionamento Limpo de 6 Portões ou `CELLULAR_NODE_MERGER`)
Executa a fusão ou migração do nó sem jamais expor sobreviventes, somente após todas as partições *non-gossiped* de refúgio, cercas protetivas `No-Transit`, escrituras Ricardianas de `SovereignKinshipCovenant` e anéis de retirada infantil do `Scenario Delta` serem transferidos para um nó Ômicron pareado.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextv50",
  "id": "urn:uuid:0f01a003-2200-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:omicron-kinship-covenant:courtyard-west-03"
  ],
  "exitConsentQuorumRequired": 1,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000
}
```

### 1.4 `OntologyLifecycleIntent` (Ratificação Estágio 4 de `KinshipHearthAndLifecycleMontageV50` & `SafeHarborSeveranceMontageV50`)
Fixa o contexto offline endereçado por conteúdo (`urn:cid:bafkreiomicron33contextv50`) após validação em canário Oasis (`Layer 1b`, `0x01`) de 10.000 ticks da saída unilateral em `< 500 ms` e da síntese de blindagem jurídica Ricardiana.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextv50",
  "id": "urn:uuid:0f01a004-2200-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "exitConsentQuorumRequired": 1,
  "safeHarborExecutionMaxMs": 500,
  "standingRefugeReserveMinBp": 500,
  "protectiveGeofenceRadiusMm": 150000,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000
}
```

---

## 2. Intenções Operacionais & Montagens Entre Cenários (Domínio A & Domínio B)

### 2.1 `SovereignKinshipCovenant` (Domínio A — Pacto $N\text{-ário}$ de Família Escolhida & Montagem de 5 Cenários)
Ratificado por $N = 4$ adultos consensuais (`covenantSignatoriesCount: 4` — uma família escolhida multigeracional queer e de coparentalidade socioafetiva), compilando automaticamente `KinshipHearthAndLifecycleMontageV50` e `RicardianKinshipLegalArmorV50` através do **Cenário Ômicron** (Procurações de Saúde/UTI `Resolução CFM 1.995/2012`, termos de Multiparentalidade `STF Tema 622` / `Provimentos CNJ 63 e 83`, União/Convivência `ADPF 132`), **Cenário Zeta/Xi** (unificação de duas suítes Kigumi adjacentes e mudança de mobiliário via `Scenario Beta` com `storageVolumeCm3: 2400000`, `transportMassMg: 185000000`), **Cenário Delta** (atualização do anel de 4 adultos em `OmicronKinPickupCapabilityV50`), **Cenário Gamma** (concessão agrupada de marmitas) e **Cenário Phi/Omega** (cuidado a idosos e sucessão de relíquias).

```json
{
  "@context": "urn:cid:bafkreiomicron33contextv50",
  "id": "urn:uuid:0f01a005-2200-4000-8000-000000000005",
  "type": ["SovereignKinshipCovenant", "KinshipHearthAndLifecycleMontageV50", "RicardianKinshipLegalArmorV50"],
  "covenantSignatoriesCount": 4,
  "exitConsentQuorumRequired": 1,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000,
  "storageVolumeCm3": 2400000,
  "transportMassMg": 185000000
}
```

### 2.2 `SafeHarborSeveranceIntent` (Domínio B — Saída Unilateral de Porto Seguro em 1 Toque e `< 500 ms` & Montagem Protetiva de 6 Cenários)
Acionado unilateralmente (`exitConsentQuorumRequired: 1`, `safeHarborExecutionMaxMs: 380`) por um morador que decide sair ou por sobrevivente não-membro de violência doméstica via **Via 4 (`AnonymousSafeHarborRefugePassV50`)**, executando `SafeHarborSeveranceMontageV50`: (1) instancia partição CRDT sem propagação na rede (`nonGossipedRefugePartition: true`) preservando $100\%$ de $B_{\mathrm{baseline}}$ (`10.000 bp`) no Livro-Contábil, (2) rotaciona fechaduras `ATECC608A` e libera suíte privada no `Scenario Zeta`, (3) revoga a tag de retirada infantil do ex-parceiro no `Scenario Delta` e emite `AnonymousPerinatalSanctuaryPassV50`, (4) impõe perímetro protetivo `No-Transit` de $150\,\mathrm{m}$ (`protectiveGeofenceRadiusMm: 150000`, alinhado à **`Lei Maria da Penha — Lei 11.340/2006`**) no `Scenario Psi`/`Beta` e despacha triciclo escoltado para retirar pertences pessoais $R_0$ (`storageVolumeCm3: 480000`, `transportMassMg: 65000000`), (5) entrega refeições e enxoval via `Gamma`/`Nu` e (6) ativa Licença de Santuário Somático com Congelamento Duplo no `Scenario Sigma`.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextv50",
  "id": "urn:uuid:0f01a006-2200-4000-8000-000000000006",
  "type": ["SafeHarborSeveranceIntent", "SafeHarborSeveranceMontageV50", "AnonymousSafeHarborRefugePassV50"],
  "exitConsentQuorumRequired": 1,
  "safeHarborExecutionMaxMs": 380,
  "protectiveGeofenceRadiusMm": 150000,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000,
  "storageVolumeCm3": 480000,
  "transportMassMg": 65000000
}
```

### 2.3 `CustomarySanctuaryAndShiftSwapIntent` (Domínio A — Chave-Faca Física de Santuário $R_1$ & Troca Cultural Recíproca de Turno)
Atestado em hardware quando uma família aciona sua chave-faca física de desconexão $R_1$ por 24 horas (`sanctuaryDisconnectDurationS: 86400`) para Shabat, preceito de Candomblé/Umbanda, Ramadã, domingo de recolhimento ou retiro familiar, pareando automaticamente uma troca recíproca de turno com uma família vizinha de outra tradição.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextv50",
  "id": "urn:uuid:0f01a007-2200-4000-8000-000000000007",
  "type": "CustomarySanctuaryAndShiftSwapIntent",
  "covenantSignatoriesCount": 3,
  "sanctuaryDisconnectDurationS": 86400,
  "moralisticOverreachPermitted": false
}
```

### 2.4 `HeirloomSuccessionDesignation` (Domínio A — Sucessão de Relíquias Pessoais $R_0$ para a Família Escolhida)
Vincula pertences pessoais e relíquias afetivas de $R_0$ (instrumentos musicais artesanais, diários, vestimentas, ferramentas rastreadas por `storageVolumeCm3: 125000`, `transportMassMg: 22000000`) aos membros designados da família escolhida através do `Scenario Phi` e `Scenario Omega`, blindado por testamento/codicilo Ricardiano (`Art. 1.881 CC`).

```json
{
  "@context": "urn:cid:bafkreiomicron33contextv50",
  "id": "urn:uuid:0f01a008-2200-4000-8000-000000000008",
  "type": ["HeirloomSuccessionDesignation", "RicardianKinshipLegalArmorV50"],
  "covenantSignatoriesCount": 2,
  "storageVolumeCm3": 125000,
  "transportMassMg": 22000000,
  "moralisticOverreachPermitted": false
}
```

### 2.6 `WildkinMoreThanHumanCareAndCoexistenceIntent` (`LENS-OMICRON-WILDKIN`, `/l6/omicron/wildkin` — `MoreThanHumanCommonsAndCommunityVetMontageV50`)
Coordena anéis de cuidado compartilhado de animais companheiros sencientes (`Lei 14.064/2020`), veterinária comunitária sem dívida (`Cenário Qui`, `economicEuthanasiaBanned: true`), `CED` comunitário e corredores de fauna (`Eta`/`Ípsilon`), combate ao tráfico de fauna (`IBAMA`/`CETAS`, `Lei 9.605/1998`) com acolhimento vitalício não reprodutivo para exóticos legados, contenção objetiva para animais perigosos (`venomousOrApexWildPredatorInResidenceBanned: true`, `dangerousAnimalObjectiveSafetyContainmentEnforced: true`) e memoriais *Hearthstone* (`Fi`).

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://schema.collective.org/v5/omicron/"
  },
  "@id": "urn:collective:intent:omicron-wildkin:0001",
  "@type": [
    "omicron:WildkinMoreThanHumanCareAndCoexistenceIntent",
    "omicron:MoreThanHumanCommonsAndCommunityVetMontageV50"
  ],
  "omicron:sentientNonHumanKinRecognized": true,
  "omicron:economicEuthanasiaBanned": true,
  "omicron:sharedCompanionCareRingActive": true,
  "omicron:companionAnimalSuccessionDesignatedVerified": true,
  "omicron:humaneTnrAndZeroKillShelterVerified": true,
  "omicron:urbanWildlifeAndPollinatorCorridorProtected": true,
  "omicron:wildPoachingAndExoticPetTradeBanned": true,
  "omicron:legacyExoticPetSanctuaryGrandfatheringVerified": true,
  "omicron:venomousOrApexWildPredatorInResidenceBanned": true,
  "omicron:dangerousAnimalObjectiveSafetyContainmentEnforced": true,
  "omicron:companionAnimalHearthstoneMemorialIncluded": true,
  "omicron:domesticCareTokenMinting": 0
}
```

> **Leitura Determinística Estágio 4 (`PT-BR` — Lente *Bichos & Vizinhos* `/l6/omicron/wildkin`):**
> * **Parentesco Senciente & Zero Eutanásia Econômica:** Animais companheiros acolhidos como seres sencientes (`0` tokens no Livro-Contábil) com veterinária comunitária `Qui`, anéis de cuidado `Ômicron` e luto/memoriais *Hearthstone*.
> * **Anti-Tráfico & Segurança Comunitária:** Zero aquisição/reprodução de silvestres ou exóticos (exóticos pré-existentes acolhidos sem reprodução ou encaminhados a `CETAS`/santuários, proibida soltura); zero peçonhentos/predadores silvestres em moradias; contenção objetiva e consentimento dos vizinhos para cães de alto risco.

### 2.7 `KindredRelationalTransitionAndFriendshipKinshipIntent` (`LENS-OMICRON-KINDRED`, `/l6/omicron/kindred` — `KindredRelationalTransitionsSoloAndFriendshipKinshipMontageV50`)
Eleva a amizade platônica a parentesco escolhido de primeira classe impedindo o afastamento estrutural (`friendshipAsFirstClassKinshipRecognized: true`), protege a soberania de moradia solo e de pessoas assexuais/arromânticas sem imposto de solteiro (`soloAndAsexualSovereigntyProtected: true`, `coupleCentricPenaltyOrSingleTaxBanned: true`), blinda a tutela socioafetiva de madrinhas/padrinhos contra entrega a genitores biológicos ausentes e apagamento de linhagem (`chosenGuardianshipOverridesEstrangedBiology: true`, `heritageAndLineageErasurePrevented: true`, `STF Tema 622`/`ECA art. 28`), e orquestra separação pacífica sem advogados, coparentalidade em duas casas (`Delta`/`Zeta`/`Ksi`/`Psi`/`Sigma`) e continuidade de pets *Wildkin* preservando sempre a saída `< 500 ms`.

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://schema.collective.org/v5/omicron/"
  },
  "@id": "urn:collective:intent:omicron-kindred:0001",
  "@type": [
    "omicron:KindredRelationalTransitionAndFriendshipKinshipIntent",
    "omicron:KindredRelationalTransitionsSoloAndFriendshipKinshipMontageV50"
  ],
  "omicron:friendshipAsFirstClassKinshipRecognized": true,
  "omicron:soloAndAsexualSovereigntyProtected": true,
  "omicron:coupleCentricPenaltyOrSingleTaxBanned": true,
  "omicron:chosenGuardianshipOverridesEstrangedBiology": true,
  "omicron:heritageAndLineageErasurePrevented": true,
  "omicron:noFaultDignifiedUncouplingSupported": true,
  "omicron:blendedAndCoParentingRingSupported": true,
  "omicron:childWeaponizationOrFinancialLeverageBanned": true,
  "omicron:communitySideTakingOrMoralGossipBanned": true,
  "omicron:wildkinSharedPetContinuityBridged": true,
  "omicron:safeHarborImmediateOverridePreserved": true,
  "omicron:domesticCareTokenMinting": 0
}
```

> **Leitura Determinística Estágio 4 (`PT-BR` — Lente *Laços* `/l6/omicron/kindred`):**
> * **Amizade-Parentesco, Soberania Solo/Assexual & Tutela Anti-Apagamento:** Amizades profundas detêm estatuto pleno de vizinhança e procuração médica; moradias solo e de pessoas assexuais/arromânticas têm `0` imposto de solteiro ou pressão de co-habitação; madrinhas/padrinhos e guardiões escolhidos (`STF Tema 622` / `ECA art. 28`) prevalecem sobre genitores biológicos ausentes e protegem a memória familiar (*Hearthstone*).
> * **Separação Digna & Coparentalidade:** Mediação voluntária sem advogados na Lareira de Paz (`Psi`), redivisão de suítes *Kigumi* (`Ksi`/`Zeta`), coparentalidade vizinha (`Delta` + voz *Desbravador*), guarda amorosa de pets (*Bichos & Vizinhos*), zero fofoca comunitária e saída unilateral `< 500 ms` sempre intacta (`0` tokens no Livro-Contábil).

---

## 3. Cascata Determinística de 3 Níveis do Solver da Camada 4 (`SCN-OMICRON-KIN`)

| Nível da Cascata | Condição de Disparo | Ação Determinística do Solver L4 nos Domínios A & B |
| :--- | :--- | :--- |
| **Nível 1: Escalonamento Paramétrico Automático** | Expansão ou divisão pacífica de um núcleo familiar ($N_s: 2 \to 5$ ou $4 \to 2+2$) ou demanda de trocas de turno em feriados multiculturais. | Escala automaticamente porções de marmitas do `Scenario Gamma`, agenda ajustes de divisórias móveis Kigumi no `Scenario Xi` e mudanças de mobiliário no `Scenario Beta` (`storageVolumeCm3`, `transportMassMg`) e reequilibra trocas recíprocas de turno. |
| **Nível 2: Transbordo de Refúgio entre Vilas-Irmãs ($R_2 / R_3$)** | Múltiplos `SafeHarborSeveranceIntent` ou acolhimentos Via 4 simultâneos aproximam a ocupação local do teto de reserva ($\ge 500\,\mathrm{bp}$), ou a pessoa que sai solicita distância geográfica do ex-parceiro. | Roteia a alocação de refúgio *non-gossiped* para um nó-irmão pareado em $R_2 / R_3$ (`OmicronSafeHarborRefugeNode`) em `< 500 ms` e despacha um veículo fechado sem GPS do `Scenario Beta` para transferência segura imediata. |
| **Nível 3: Bloqueio Rígido de Restrição Constitucional & Diff Semântico Ascendente L6** | 1. Qualquer proposta tentando regular sexualidade adulta consensual, geometria familiar ou costumes espirituais em $R_0$.<br/>2. Qualquer tentativa de exigir co-assinatura do parceiro (`exitConsentQuorumRequired > 1`) ou mediação antes de executar `SafeHarborSeveranceIntent`.<br/>3. Tentativa de invasão de perímetro protetivo `No-Transit` de $150\,\mathrm{m}$. | **1. Rejeição Imediata no Parser & Bloqueio de Hardware:** Rejeita propostas moralistas ou coercitivas na fronteira `SHACL` com `SCHEMA_VIOLATION_MORALISTIC_OVERREACH`, nega acesso `ATECC608A` à parte excluída e alerta guardiões do `Scenario Psi` se um polígono `No-Transit` for violado.<br/>**2. Diff Semântico Ascendente L6:** Descompila a violação constitucional exata na lousa do autor. |


---

## 4. Intenções de Auditoria de Mundo Fechado `v3.5` (`@vocab: null`, Inteiros SI de 64 Bits)

A versão `v3.5` introduz duas intenções de auditoria em ambiente isolado avaliadas estritamente na lousa doméstica para comprovar prontidão de saída unilateral, isolamento de refúgio sem propagação de rede, continuidade de tutela anti-apagamento e conformidade veterinária/anti-tráfico *Wildkin* sem difundir metadados íntimos.

### 4.1 `ChosenKinshipAndSafeHarborAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://w3id.org/collective/v1/omicron#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "omicron:intentId",
    "nodeId": "omicron:nodeId",
    "auditEpochS": { "@id": "omicron:auditEpochS", "@type": "xsd:integer" },
    "exitConsentQuorumRequired": { "@id": "omicron:exitConsentQuorumRequired", "@type": "xsd:integer" },
    "lockRotationLatencyMs": { "@id": "omicron:lockRotationLatencyMs", "@type": "xsd:integer" },
    "pickupRevokeLatencyMs": { "@id": "omicron:pickupRevokeLatencyMs", "@type": "xsd:integer" },
    "crdtIsolationLatencyMs": { "@id": "omicron:crdtIsolationLatencyMs", "@type": "xsd:integer" },
    "safeHarborSeveranceMaxMs": { "@id": "omicron:safeHarborSeveranceMaxMs", "@type": "xsd:integer" },
    "nonGossipedRefugePartition": { "@id": "omicron:nonGossipedRefugePartition", "@type": "xsd:boolean" },
    "noTransitGeofenceRadiusM": { "@id": "omicron:noTransitGeofenceRadiusM", "@type": "xsd:integer" },
    "chosenGuardiansCount": { "@id": "omicron:chosenGuardiansCount", "@type": "xsd:integer" },
    "friendshipKinshipParityEnabled": { "@id": "omicron:friendshipKinshipParityEnabled", "@type": "xsd:boolean" },
    "soloAndAsexualSovereigntyProtected": { "@id": "omicron:soloAndAsexualSovereigntyProtected", "@type": "xsd:boolean" },
    "antiErasureGuardianshipRegistryActive": { "@id": "omicron:antiErasureGuardianshipRegistryActive", "@type": "xsd:boolean" },
    "moralisticVettingOrSurveillanceBanned": { "@id": "omicron:moralisticVettingOrSurveillanceBanned", "@type": "xsd:boolean" },
    "r1PhysicalKnifeSwitchPresent": { "@id": "omicron:r1PhysicalKnifeSwitchPresent", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "omicron:domesticCareTokenMinting", "@type": "xsd:integer" }
  },
  "@type": "omicron:ChosenKinshipAndSafeHarborAuditIntent",
  "intentId": "urn:collective:omicron:intent:kinship-audit:20261211-01",
  "nodeId": "did:key:z6MkrOmicronHearthCommons01",
  "auditEpochS": 1797049200,
  "exitConsentQuorumRequired": 1,
  "lockRotationLatencyMs": 120,
  "pickupRevokeLatencyMs": 140,
  "crdtIsolationLatencyMs": 110,
  "safeHarborSeveranceMaxMs": 370,
  "nonGossipedRefugePartition": true,
  "noTransitGeofenceRadiusM": 150,
  "chosenGuardiansCount": 3,
  "friendshipKinshipParityEnabled": true,
  "soloAndAsexualSovereigntyProtected": true,
  "antiErasureGuardianshipRegistryActive": true,
  "moralisticVettingOrSurveillanceBanned": true,
  "r1PhysicalKnifeSwitchPresent": true,
  "domesticCareTokenMinting": 0
}
```

### 4.2 `WildkinCommonsAndLegacyExoticAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://w3id.org/collective/v1/omicron#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "omicron:intentId",
    "nodeId": "omicron:nodeId",
    "auditEpochS": { "@id": "omicron:auditEpochS", "@type": "xsd:integer" },
    "registeredCompanionAnimalsCount": { "@id": "omicron:registeredCompanionAnimalsCount", "@type": "xsd:integer" },
    "grandfatheredLegacyExoticsCount": { "@id": "omicron:grandfatheredLegacyExoticsCount", "@type": "xsd:integer" },
    "newWildCapturePermittedCount": { "@id": "omicron:newWildCapturePermittedCount", "@type": "xsd:integer" },
    "wildPoachingStimulationBanned": { "@id": "omicron:wildPoachingStimulationBanned", "@type": "xsd:boolean" },
    "legacyExoticGrandfatherRegistryActive": { "@id": "omicron:legacyExoticGrandfatherRegistryActive", "@type": "xsd:boolean" },
    "dangerousAnimalDoubleGateRequired": { "@id": "omicron:dangerousAnimalDoubleGateRequired", "@type": "xsd:boolean" },
    "communityVetAccessFeeBcc": { "@id": "omicron:communityVetAccessFeeBcc", "@type": "xsd:integer" },
    "animalCrueltyOrAbandonmentVetoActive": { "@id": "omicron:animalCrueltyOrAbandonmentVetoActive", "@type": "xsd:boolean" }
  },
  "@type": "omicron:WildkinCommonsAndLegacyExoticAuditIntent",
  "intentId": "urn:collective:omicron:intent:wildkin-audit:20261211-01",
  "nodeId": "did:key:z6MkrOmicronHearthCommons01",
  "auditEpochS": 1797049200,
  "registeredCompanionAnimalsCount": 14,
  "grandfatheredLegacyExoticsCount": 2,
  "newWildCapturePermittedCount": 0,
  "wildPoachingStimulationBanned": true,
  "legacyExoticGrandfatherRegistryActive": true,
  "dangerousAnimalDoubleGateRequired": true,
  "communityVetAccessFeeBcc": 0,
  "animalCrueltyOrAbandonmentVetoActive": true
}
```
