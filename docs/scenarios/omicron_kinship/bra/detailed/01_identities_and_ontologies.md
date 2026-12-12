# Módulo 01: Identidades Semânticas, Blindagem Jurídica Ricardiana & O Ciclo de Vida Ontológico de 6 Estágios (`SCN-OMICRON-KIN`)

* **Cenário:** Cenário Ômicron — Pactos de Parentesco Escolhido, Santuário Íntimo & Saída Unilateral de Porto Seguro em `< 500 ms` (`SCN-OMICRON-KIN`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Identidades Criptográficas & Âncoras de Confiança nos Dois Domínios Acoplados

O Cenário Ômicron impõe **fricção criptográfica assimétrica deliberada** — exigindo co-assinaturas NFC multipartidárias solenes para formar um pacto de família escolhida, enquanto habilita uma **saída unilateral de assinatura única em `< 500 ms` (`exitConsentQuorumRequired == 1`)** que particiona o roteamento CRDT e rotaciona fechaduras com zero vazamento do grafo familiar através de `l6_l7.sock`.

| Classe de Identidade | Identificador / Formato | Domínio Vinculado & Finalidade Criptográfica |
| :--- | :--- | :--- |
| **1. Identidade do Nó Domínio A (`OmicronKinshipCovenantNode`)** | `did:collective:node:omicron-kinship-covenant:<bacia>-<id>` (enclave de hardware `Ed25519` + `X25519` em `col-kmsd`) | Co-assina cerimônias $N\text{-árias}$ de `SovereignKinshipCovenant`, compila a **Blindagem Jurídica Ricardiana L7** (`RicardianKinshipLegalArmorV50`), sincroniza anéis de retirada infantil autorizada no `Scenario Delta` (`OmicronKinPickupCapabilityV50`) e registra **Retrofits Estágio II de Fechaduras / Chaves-Faca** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identidade do Nó Domínio B (`OmicronSafeHarborRefugeNode`)** | `did:collective:node:omicron-safeharbor-refuge:<bacia>-<id>` (`Ed25519` + enclave CRDT isolado *non-gossiped* na `VLAN 20`) | Executa `SafeHarborSeveranceIntent` unilateral em `< 500 ms`, rotaciona chaves de fechaduras `ATECC608A`, libera suíte privada de refúgio no `Scenario Zeta` (reserva permanente $\ge 500\,\mathrm{bp}$) e compila cercas protetivas `No-Transit` de $150\,\mathrm{m}$ (`150.000 mm`) (`Scenario Psi`/`Beta`). |
| **3. Identidade CLP da Fechadura NFC Offline & Chave-Faca Física de Santuário $R_1$** | `did:collective:hw:omicron-enclave:<classe>-<serial-cid>` (MCU RISC-V aberto + `ATECC608A` + sensor mecânico DPDT na `VLAN 20`) | Executa rotação criptográfica offline de fechaduras em `< 500 ms` após `SafeHarborSeveranceIntent` (sem servidor de fechadura inteligente em nuvem) e atesta em hardware desconexões físicas de santuário $R_1$ (`CustomarySanctuaryAndShiftSwapIntent`). |
| **4. Identidade de Defensor(a) Popular, Guardião(ã) de Paz Restaurativa & Técnico(a) de Retrofit (`N_s`)** | `did:peer:4z...` (DID pseudônimo par-a-par) + credenciais `BBS+` do **Pilar II (`collective:WorkCapabilityMatrix`)** (`Scenario Kappa`) | Certifica síntese jurídica Ricardiana (`TIER_1_APPRENTICE_LOCK_RETROFITTER`, `TIER_2_SAFE_HARBOR_AND_KINSHIP_STEWARD`, `TIER_3_RICARDIAN_LEGAL_AND_NOTARY_COMMISSIONER`); ancora o peso de voto $V_i(t) = 1 + R_i(t)$ no Livro-Contábil. |
| **5. Anel/Cartão de Signatário de Parentesco, Procurador de UTI & Retirada Infantil `Delta` (`N_p`)** | Anel/cartão de hardware `Ed25519` (`did:peer:4z...`) portando provas `BBS+` `RicardianKinshipLegalArmorV50` + `OmicronKinPickupCapabilityV50` | Comprova direito de visitação em UTI / Procuração de Saúde (`Resolução CFM 1.995/2012`, `STF Tema 622`, `HIPAA`), retirada autorizada de crianças no `Scenario Delta` e sucessão de relíquias $R_0$ (`HeirloomSuccessionDesignation`). |
| **6. Passe Via 4 de Santuário para Sobreviventes Não-Membros de Violência Doméstica & Coerção (`R0_GUEST`)** | `urn:collective:ephemeral:omicron-safeharbor-pass:<nonce-cego>` (`AnonymousSafeHarborRefugePassV50`) | Emitido com **zero documento de identidade, zero reputação ($R_i = 0$) e zero taxa (`0 BCC` no Livro-Contábil)** a qualquer não-membro fugindo de violência doméstica, coerção ou expulsão familiar LGBTQIA+-fóbica — acionando imediatamente a montagem de 6 cenários `SafeHarborSeveranceMontageV50`. |

---

## 2. Níveis de Zeladoria do Pilar II & Integração por Retrofit Estágio II (`Scenario Kappa`)

1. **Nível 0 — Morador(a) Autônomo(a), Membro de Família Escolhida & Beneficiário(a) de Porto Seguro (`TIER_0_KINSHIP_COMMONS`):**
   * *Escopo:* Direito incondicional de formar ou aditar pactos $N\text{-ários}$ `SovereignKinshipCovenant`, designar procuradores médicos solo ($N = 1$), acionar a Chave-Faca Física de Santuário $R_1$ ou executar `SafeHarborSeveranceIntent` em `< 500 ms` com $100\%$ de preservação de $B_{\mathrm{baseline}} = 10.000\,\mathrm{bp}$ no Livro-Contábil e `0 BCC` de custo de saída.
2. **Nível 1 — Aprendiz de Retrofit Estágio II de Fechaduras NFC Offline & Chaves-Faca $R_1$ (`TIER_1_APPRENTICE_LOCK_RETROFITTER`):**
   * *Escopo:* Parceria com o `Scenario Alpha` e o `Scenario Zeta` para remover placas Wi-Fi proprietárias de fechaduras eletrônicas comerciais e convertê-las para controladores NFC offline RISC-V + `ATECC608A` (`OpenLock-500ms`) e chaves-faca mecânicas DPDT de desconexão $R_1$.
   * *Integração de Reputação a partir do Zero ($R_i(0) = 0$):* Cada retrofit verificado emite um `ProofOfStewardshipRetrofitRecordV50`, concedendo $+\Delta R_i(t)$ (`+250 bp` a `+500 bp`).
3. **Nível 2 — Guardião(ã) de Logística de Porto Seguro & Facilitador(a) de Trocas Culturais de Turno (`TIER_2_SAFE_HARBOR_AND_KINSHIP_STEWARD`):**
   * *Escopo:* Logística de refúgio informada sobre trauma (abastecimento de suítes de reserva do `Scenario Zeta` com refeições do `Gamma` e enxovais do `Nu` sob custódia cega, ou escolta de triciclos do `Scenario Beta` para busca de pertences $R_0$ junto ao `Scenario Psi`).
4. **Nível 3 — Arquiteto(a) de Blindagem Jurídica Ricardiana & Comissário(a) Notarial (`TIER_3_RICARDIAN_LEGAL_AND_NOTARY_COMMISSIONER`):**
   * *Escopo:* Mantém e audita os modelos jurídicos Ricardianos (`Scenario Pi`) para conformidade no Brasil (`STF Tema 622`, `Provimentos CNJ 63/2017 e 83/2019`, `Art. 1.723 CC`, `ADPF 132`, `Resolução CFM 1.995/2012`, `Lei Maria da Penha 11.340/2006`, `TTC Lei 13.465/2017`) e globalmente (`HIPAA`, `Durable Medical POA`, `UUNAA`, `CLT`).

---

## 3. Fricção Assimétrica Deliberada & As Duas Montagens de Intenções Entre Cenários

1. **Invariante de Fricção Assimétrica Deliberada (Entrada Solene vs. Saída Unilateral em `< 500 ms`):**
   * **Entrada (`SovereignKinshipCovenant`):** Exige co-assinatura NFC unânime de $100\%$ das partes (`covenantSignatoriesCount >= 2`, ou $N = 1$ para designação solo de procurador médico/relíquias) após uma **Leitura Determinística (*Read-Back*)** obrigatória.
   * **Saída (`SafeHarborSeveranceIntent`):** Exige `exitConsentQuorumRequired == 1` (um único toque unilateral da pessoa que sai) e executa-se em `safeHarborExecutionMaxMs <= 500`, ignorando qualquer quórum de conselho, mediação ou notificação prévia ao ex-parceiro.
2. **Montagem 1 — A Montagem de 5 Cenários do Lar de Família Escolhida & Marcos de Vida (`omicron:KinshipHearthAndLifecycleMontageV50`):**
   * Formar ou expandir um `SovereignKinshipCovenant` compila-se em uma montagem operacional através de 5 cenários:
     * **`Scenario Omicron` (Domínio A):** Emite `RicardianKinshipLegalArmorV50` (cartões de carteira impressos/NFC de visitação em UTI, procuração médica `CFM 1.995/12` / `HIPAA` e termos de multiparentalidade `STF Tema 622`).
     * **`Scenario Zeta` & `Scenario Xi` (Moradia Desmercantilizada & Arquitetura Kigumi):** Reconfigura divisórias modulares Kigumi ou unifica suítes adjacentes sob uma `EnvelopingBoundaryLeaseV50`, agendando mudanças de mobiliário/relíquias via `Scenario Beta` (`storageVolumeCm3`, `transportMassMg`).
     * **`Scenario Delta` (Santuário Perinatal & Cirandas Infantis):** Atualiza o anel criptográfico de adultos autorizados a buscar as crianças da casa (`OmicronKinPickupCapabilityV50`), habilita cuidado espontâneo em domicílio com dupla verificada (`TrustedCareRovingPodV50`) e ancora os Estágios II (`STAGE_2_OMICRON_KIN_RING`) e IV (`STAGE_4_TAU_SOVEREIGN_AGENT`) da montagem de graduação da criança.
     * **`Scenario Gamma` (Cozinha & Despensa):** Configura concessões agrupadas de marmitas e despensa (`AnonymousAppetiteLeaseV50`).
     * **`Scenario Phi` & `Scenario Omega` (Santuário de Anciãos & Bosque Memorial):** Vincula procuradores de cuidado intergeracional e sucessão de relíquias pessoais $R_0$ (`HeirloomSuccessionDesignation`).
3. **Montagem 2 — A Montagem de 6 Cenários de Saída Unilateral de Porto Seguro em `< 500 ms` (`omicron:SafeHarborSeveranceMontageV50`):**
   * Um único toque unilateral (`SafeHarborSeveranceIntent` ou Via 4 `AnonymousSafeHarborRefugePassV50`) compila-se em `< 500 ms` através de 6 cenários:
     * **`Scenario Omicron` (Domínio B):** Instancia uma partição CRDT isolada e sem propagação na rede (`nonGossipedRefugePartition == true`), revoga chaves domésticas compartilhadas e preserva $100\%$ de $B_{\mathrm{baseline}} = 10.000\,\mathrm{bp}$ no Livro-Contábil.
     * **`Scenario Zeta` (Reserva Permanente de Refúgio):** Libera uma suíte privada mobiliada da reserva constitucional $\ge 500\,\mathrm{bp}$ ($5\%$) e rotaciona chaves de fechadura `ATECC608A` em `< 500 ms`.
     * **`Scenario Delta` (Salvaguarda Infantil):** Revoga instantaneamente a credencial de retirada infantil do ex-parceiro na Lousa NFC da Ciranda e emite um `AnonymousPerinatalSanctuaryPassV50` (`0 BCC`) para filhos acompanhantes.
     * **`Scenario Psi` & `Scenario Beta` (Perímetro Protetivo `No-Transit` & Busca Escoltada de Pertences):** Ativa um perímetro protetivo `No-Transit` de $150\,\mathrm{m}$ (`protectiveGeofenceRadiusMm: 150000`, alinhado à **`Lei Maria da Penha — Lei nº 11.340/2006`**) e despacha triciclo de carga do `Scenario Beta` escoltado por dois guardiões do `Scenario Psi` para retirar pertences pessoais $R_0$ (`storageVolumeCm3`, `transportMassMg`).
     * **`Scenario Gamma` & `Scenario Nu` (Provisão Silenciosa):** Entrega marmitas quentes e roupa de cama orgânica na caixa-trancada da suíte de refúgio.
     * **`Scenario Sigma` (Escudo Somático):** Ativa Licença de Santuário Somático com Congelamento Duplo ($\dot{R}_i = 0$).

---

## 4. O Ciclo de Vida Operacional de 6 Estágios das Intenções Semânticas, Ontologias de Parentesco & Montagens de Porto Seguro

```mermaid
flowchart TD
    S1["Estágio 1: Emergência Vernacular em G_dialect^(k)<br/>('Pacto de 4 adultos com multiparentalidade e UTI', 'saída de porto seguro com perímetro de 150m')"]
    S2["Estágio 2: Funtor de Localização SI de Borda & Vínculo QUDT / SHACL<br/>(safeHarborExecutionMaxMs <= 500, protectiveGeofenceRadiusMm: 150000, reserva >= 500 bp)"]
    S3["Estágio 3: Fronteira @vocab: null, Cascata L4 de 3 Níveis & Canário Oasis 10.000 Ticks<br/>(Nível 1 escala Kigumi/marmitas; Nível 2 transbordo R2; Nível 3 bloqueio Anti-Moralismo)"]
    S4["Estágio 4: Ratificação pelo Círculo de Parentesco & Porto Seguro V_i(t) = 1 + R_i(t)<br/>(Pisos Constitucionais: exitConsentQuorum == 1, latência <= 500 ms, moralism == false)"]
    S5["Estágio 5: Compilação Descendente das Montagens Ricardiana & de Porto Seguro<br/>(Deriva Ascendente do Substrato: Excesso Moralista -> Diff Semântico L6)"]
    S6["Estágio 6: Linhagem Estigmérgica de Blindagem Jurídica & Aliasing @context<br/>(Provas empíricas de reconhecimento hospitalar e rotação <500ms atualizam thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Bloqueio Rígido Nível 3 (SCHEMA_VIOLATION_MORALISTIC_OVERREACH)" --> S2
    S6 -- "Feedback de Defensoria Popular & Sobreviventes" --> S1
```

---

## 5. `@context` JSON-LD Offline & Shapes W3C `SHACL` (`SCN-OMICRON-KIN`)

### 5.1 `@context` JSON-LD Offline Endereçado por Conteúdo (`urn:cid:bafkreiomicron33contextv50`)
```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "omicron": "https://schema.collective.org/v5/omicron/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "OmicronKinshipCovenantNode": "omicron:OmicronKinshipCovenantNode",
    "OmicronSafeHarborRefugeNode": "omicron:OmicronSafeHarborRefugeNode",
    "KinshipHearthAndLifecycleMontageV50": "omicron:KinshipHearthAndLifecycleMontageV50",
    "SafeHarborSeveranceMontageV50": "omicron:SafeHarborSeveranceMontageV50",
    "RicardianKinshipLegalArmorV50": "omicron:RicardianKinshipLegalArmorV50",
    "AnonymousSafeHarborRefugePassV50": "omicron:AnonymousSafeHarborRefugePassV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "SovereignKinshipCovenant": "omicron:SovereignKinshipCovenant",
    "SafeHarborSeveranceIntent": "omicron:SafeHarborSeveranceIntent",
    "CustomarySanctuaryAndShiftSwapIntent": "omicron:CustomarySanctuaryAndShiftSwapIntent",
    "HeirloomSuccessionDesignation": "omicron:HeirloomSuccessionDesignation",
    "covenantSignatoriesCount": { "@id": "omicron:covenantSignatoriesCount", "@type": "xsd:long" },
    "exitConsentQuorumRequired": { "@id": "omicron:exitConsentQuorumRequired", "@type": "xsd:long" },
    "safeHarborExecutionMaxMs": { "@id": "omicron:safeHarborExecutionMaxMs", "@type": "xsd:long" },
    "standingRefugeReserveMinBp": { "@id": "omicron:standingRefugeReserveMinBp", "@type": "xsd:long" },
    "protectiveGeofenceRadiusMm": { "@id": "omicron:protectiveGeofenceRadiusMm", "@type": "xsd:long" },
    "sanctuaryDisconnectDurationS": { "@id": "omicron:sanctuaryDisconnectDurationS", "@type": "xsd:long" },
    "nonGossipedRefugePartition": { "@id": "omicron:nonGossipedRefugePartition", "@type": "xsd:boolean" },
    "moralisticOverreachPermitted": { "@id": "omicron:moralisticOverreachPermitted", "@type": "xsd:boolean" },
    "independentBaselinePreservedBp": { "@id": "omicron:independentBaselinePreservedBp", "@type": "xsd:long" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" }
  }
}
```

### 5.2 Shapes de Validação W3C `SHACL` (`omicron_kinship_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix omicron: <https://schema.collective.org/v5/omicron/> .
@prefix collective: <https://schema.collective.org/v5/> .

omicron:SafeHarborSeveranceIntentShape a sh:NodeShape ;
    sh:targetClass omicron:SafeHarborSeveranceIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path omicron:exitConsentQuorumRequired ;
        sh:hasValue 1 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante de Saida Unilateral de Porto Seguro: exitConsentQuorumRequired DEVE ser igual a 1 (zero co-assinatura ou mediacao)."
    ] ;
    sh:property [
        sh:path omicron:safeHarborExecutionMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A rotacao de chaves de fechadura e alocacao de suite de refugio devem concluir em <= 500 ms."
    ] ;
    sh:property [
        sh:path omicron:nonGossipedRefugePartition ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A particao CRDT da suite de refugio deve ser non-gossiped (invisivel aos dispositivos da antiga moradia)."
    ] ;
    sh:property [
        sh:path omicron:independentBaselinePreservedBp ;
        sh:hasValue 10000 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "100% (10.000 bp) da Base Civica Universal no Livro-Contabil deve ser preservada na saida."
    ] .

omicron:SovereignKinshipCovenantShape a sh:NodeShape ;
    sh:targetClass omicron:SovereignKinshipCovenant ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path omicron:covenantSignatoriesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:moralisticOverreachPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "SCHEMA_VIOLATION_MORALISTIC_OVERREACH: Regulacao de assembleia sobre intimidade adulta consensual ou geometria familiar em R0 e constitucionalmente proibida."
    ] .

omicron:WildkinMoreThanHumanCommonsShape a sh:NodeShape ;
    sh:targetClass omicron:WildkinMoreThanHumanCareAndCoexistenceIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path omicron:sentientNonHumanKinRecognized ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:economicEuthanasiaBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:sharedCompanionCareRingActive ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:companionAnimalSuccessionDesignatedVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:humaneTnrAndZeroKillShelterVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:urbanWildlifeAndPollinatorCorridorProtected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:wildPoachingAndExoticPetTradeBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Trafico de fauna, reproducao ou aquisicao de novos exoticos silvestres sao estritamente proibidos."
    ] ;
    sh:property [
        sh:path omicron:legacyExoticPetSanctuaryGrandfatheringVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:venomousOrApexWildPredatorInResidenceBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Animais peconhentos e grandes predadores silvestres NAO PODEM residir em R0/R1; encaminhar a CETAS ou santuarios credenciados."
    ] ;
    sh:property [
        sh:path omicron:dangerousAnimalObjectiveSafetyContainmentEnforced ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:companionAnimalHearthstoneMemorialIncluded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:domesticCareTokenMinting ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .

omicron:KindredRelationalTransitionsAndChosenKinShape a sh:NodeShape ;
    sh:targetClass omicron:KindredRelationalTransitionAndFriendshipKinshipIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path omicron:friendshipAsFirstClassKinshipRecognized ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Amizades platonicas DEVEM deter pleno estatuto de parentesco escolhido (proximidade residencial, procuracoes e ancoragem contra afastamento)."
    ] ;
    sh:property [
        sh:path omicron:soloAndAsexualSovereigntyProtected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:coupleCentricPenaltyOrSingleTaxBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:chosenGuardianshipOverridesEstrangedBiology ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Madrinhas, padrinhos e guardioes escolhidos DEVEM prevalecer sobre entrega automatica estatal a genitores ausentes ou parentes inseguros (STF Tema 622 / ECA art. 28)."
    ] ;
    sh:property [
        sh:path omicron:heritageAndLineageErasurePrevented ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:noFaultDignifiedUncouplingSupported ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:blendedAndCoParentingRingSupported ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:childWeaponizationOrFinancialLeverageBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:communitySideTakingOrMoralGossipBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:wildkinSharedPetContinuityBridged ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:safeHarborImmediateOverridePreserved ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "A saida unilateral instantanea < 500 ms (SafeHarborSeveranceIntent) DEVE permanecer sempre desbloqueada diante de qualquer coacao."
    ] ;
    sh:property [
        sh:path omicron:domesticCareTokenMinting ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```


---

## 6. Aprofundamento de Engenharia `v3.5`: Travas SHACL de Mundo Fechado para Parentesco Escolhido, Anti-Apagamento, Porto Seguro `< 500 ms` e *Wildkin*

Para garantir matematicamente no Livro-Contábil que nenhum lar possa aprisionar alguém em arranjos coercitivos, apagar amigos escolhidos ou madrinhas da tutela, implantar vigilância moralista ou estimular caça ilegal de animais silvestres, a versão `v3.5` vincula dois perfis de mundo fechado (`@vocab: null`) em inteiros de 64 bits (`ChosenKinshipAndAntiErasureLedgerV50` e `WildkinAndCompanionSafetyLedgerV50`) a uma forma canônica W3C `SHACL` (`omicron:ChosenKinshipAndSafeHarborShape`).

### 6.1 `ChosenKinshipAndAntiErasureLedgerV50` e `WildkinAndCompanionSafetyLedgerV50` (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://w3id.org/collective/v1/omicron#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "kinshipProfile": "omicron:kinshipProfile",
    "wildkinProfile": "omicron:wildkinProfile",
    "nodeId": "omicron:nodeId",
    "exitConsentQuorumRequired": { "@id": "omicron:exitConsentQuorumRequired", "@type": "xsd:integer" },
    "safeHarborSeveranceMaxMs": { "@id": "omicron:safeHarborSeveranceMaxMs", "@type": "xsd:integer" },
    "nonGossipedRefugePartition": { "@id": "omicron:nonGossipedRefugePartition", "@type": "xsd:boolean" },
    "noTransitGeofenceRadiusM": { "@id": "omicron:noTransitGeofenceRadiusM", "@type": "xsd:integer" },
    "friendshipKinshipParityEnabled": { "@id": "omicron:friendshipKinshipParityEnabled", "@type": "xsd:boolean" },
    "soloAndAsexualSovereigntyProtected": { "@id": "omicron:soloAndAsexualSovereigntyProtected", "@type": "xsd:boolean" },
    "antiErasureGuardianshipRegistryActive": { "@id": "omicron:antiErasureGuardianshipRegistryActive", "@type": "xsd:boolean" },
    "moralisticVettingOrSurveillanceBanned": { "@id": "omicron:moralisticVettingOrSurveillanceBanned", "@type": "xsd:boolean" },
    "r1PhysicalKnifeSwitchPresent": { "@id": "omicron:r1PhysicalKnifeSwitchPresent", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "omicron:domesticCareTokenMinting", "@type": "xsd:integer" },
    "wildPoachingStimulationBanned": { "@id": "omicron:wildPoachingStimulationBanned", "@type": "xsd:boolean" },
    "legacyExoticGrandfatherRegistryActive": { "@id": "omicron:legacyExoticGrandfatherRegistryActive", "@type": "xsd:boolean" },
    "dangerousAnimalDoubleGateRequired": { "@id": "omicron:dangerousAnimalDoubleGateRequired", "@type": "xsd:boolean" },
    "communityVetAccessFeeBcc": { "@id": "omicron:communityVetAccessFeeBcc", "@type": "xsd:integer" },
    "animalCrueltyOrAbandonmentVetoActive": { "@id": "omicron:animalCrueltyOrAbandonmentVetoActive", "@type": "xsd:boolean" }
  },
  "@id": "urn:collective:omicron:node:lar-comum-01:v35-profile",
  "@type": [
    "omicron:ChosenKinshipAndAntiErasureLedgerV50",
    "omicron:WildkinAndCompanionSafetyLedgerV50"
  ],
  "nodeId": "did:key:z6MkrOmicronHearthCommons01",
  "kinshipProfile": {
    "exitConsentQuorumRequired": 1,
    "safeHarborSeveranceMaxMs": 370,
    "nonGossipedRefugePartition": true,
    "noTransitGeofenceRadiusM": 150,
    "friendshipKinshipParityEnabled": true,
    "soloAndAsexualSovereigntyProtected": true,
    "antiErasureGuardianshipRegistryActive": true,
    "moralisticVettingOrSurveillanceBanned": true,
    "r1PhysicalKnifeSwitchPresent": true,
    "domesticCareTokenMinting": 0
  },
  "wildkinProfile": {
    "wildPoachingStimulationBanned": true,
    "legacyExoticGrandfatherRegistryActive": true,
    "dangerousAnimalDoubleGateRequired": true,
    "communityVetAccessFeeBcc": 0,
    "animalCrueltyOrAbandonmentVetoActive": true
  }
}
```

### 6.2 `omicron:ChosenKinshipAndSafeHarborShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:      <http://www.w3.org/ns/shacl#> .
@prefix xsd:     <http://www.w3.org/2001/XMLSchema#> .
@prefix omicron: <https://w3id.org/collective/v1/omicron#> .

omicron:ChosenKinshipAndSafeHarborShape
    a sh:NodeShape ;
    sh:targetClass omicron:ChosenKinshipAndAntiErasureLedgerV50,
                   omicron:WildkinAndCompanionSafetyLedgerV50 ;
    sh:closed false ;

    # Travas de Saida Unilateral, Anti-Apagamento e Anti-Moralismo
    sh:property [
        sh:path omicron:exitConsentQuorumRequired ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1 ;
        sh:maxInclusive 1 ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: exitConsentQuorumRequired deve ser igual a 1 (saida unilateral)."
    ] ;
    sh:property [
        sh:path omicron:safeHarborSeveranceMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 500 ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Latencia de saida de porto seguro deve ser <= 500 ms."
    ] ;
    sh:property [
        sh:path omicron:nonGossipedRefugePartition ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Particao CRDT de refugio deve permanecer sem fofoca de rede."
    ] ;
    sh:property [
        sh:path omicron:noTransitGeofenceRadiusM ;
        sh:datatype xsd:integer ;
        sh:minInclusive 150 ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Raio protetivo No-Transit deve ser >= 150 m."
    ] ;
    sh:property [
        sh:path omicron:friendshipKinshipParityEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Paridade de amizade como parentesco deve permanecer ativa."
    ] ;
    sh:property [
        sh:path omicron:soloAndAsexualSovereigntyProtected ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Soberania de moradia solo e assexual deve permanecer protegida."
    ] ;
    sh:property [
        sh:path omicron:antiErasureGuardianshipRegistryActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Registro de tutela escolhida anti-apagamento deve permanecer ativo."
    ] ;
    sh:property [
        sh:path omicron:moralisticVettingOrSurveillanceBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Triagem moralista e vigilancia intima sao constitucionalmente banidas."
    ] ;
    sh:property [
        sh:path omicron:r1PhysicalKnifeSwitchPresent ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Chave faca fisica de santuario R1 deve estar presente."
    ] ;
    sh:property [
        sh:path omicron:domesticCareTokenMinting ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Cuidado intimo e parentesco devem cunhar 0 tokens."
    ] ;

    # Travas Wildkin Anti-Trafico Silvestre e Seguranca Objetiva
    sh:property [
        sh:path omicron:wildPoachingStimulationBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Caca ilegal e comercio de animais silvestres sao banidos."
    ] ;
    sh:property [
        sh:path omicron:legacyExoticGrandfatherRegistryActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Registro de acolhimento para exoticos legados deve permanecer ativo."
    ] ;
    sh:property [
        sh:path omicron:dangerousAnimalDoubleGateRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Protocolo de portao duplo para animais perigosos e obrigatorio."
    ] ;
    sh:property [
        sh:path omicron:communityVetAccessFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Taxa de acesso a clinica veterinaria comunitaria deve ser 0 BCC."
    ] ;
    sh:property [
        sh:path omicron:animalCrueltyOrAbandonmentVetoActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Veto contra crueldade ou abandono animal deve permanecer ativo."
    ] .
```
