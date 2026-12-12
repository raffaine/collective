# Módulo 01: Identidades Semânticas, Concessões do Hipervisor Envolvente & O Ciclo de Vida Ontológico de 6 Estágios (`SCN-ZETA-LODGE`)

* **Cenário:** Cenário Zeta — Moradia Desmercantilizada em Termo Territorial Coletivo & Casas de Banhos Regenerativas (`SCN-ZETA-LODGE`)
* **Índice Pai:** [bra/detailed/README.md](./README.md) · [README Principal (PT-BR)](../README.md)

---

## 1. Identidades Criptográficas & Âncoras de Confiança nos Dois Domínios Acoplados

O Cenário Zeta impõe a **Fronteira Arquitetônica da Não-Representação (`R0_INTERIOR_DARK`, `r0InteriorSensorsPermitted == false`)** dentro das moradias privadas enquanto governa as fronteiras compartilhadas do edifício (`EnvelopingBoundaryLeaseV50`) e a termodinâmica em ciclo fechado da Casa de Banhos e do saneamento.

| Classe de Identidade | Identificador / Formato | Domínio Vinculado & Finalidade Criptográfica |
| :--- | :--- | :--- |
| **1. Identidade do Nó Domínio A (`ZetaDecommodifiedShelterNode`)** | `did:collective:node:zeta-decommodified-shelter:<bacia>-<quadra-id>` (enclave de hardware `Ed25519` + `X25519` em `col-kmsd`) | Assina pactos vitalícios de guarda residencial em `TTC`/`CDRU` (`internalRentBcc == 0` no Livro-Contábil), governa **Concessões de Fronteira do Nó Envolvente** (`EnvelopingBoundaryLeaseV50`), mantém a **Reserva Permanente de Refúgio** ($\ge 500\,\mathrm{bp}$) e registra **Retrofits Estágio II** (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identidade do Nó Domínio B (`ZetaRegenerativeBathhouseNode`)** | `did:collective:node:zeta-regenerative-bathhouse:<bacia>-<banho-id>` (`Ed25519` + enclave CLP hidrônico e sanitário na `VLAN 20`) | Atesta eficiência da serpentina de cobre `DWHR` (`dwhrEfficiencyMinBp >= 5500`), Tempo de Retenção Hidráulica de 72h do Jardim Filtrante (`wetlandHrtMinS >= 259200`), pressão negativa da câmara de biocarvão (`compostVaultMaxPressurePa <= -25`) e entrega de lotes de biocarvão-estruvita (`Scenario Mu`/`Eta`). |
| **3. Identidade CLP do Hipervisor Predial, Serpentina `DWHR`, Jardim Filtrante & Dispensador de Chaves `< 500 ms`** | `did:collective:hw:zeta-utility:<classe>-<serial-cid>` (MCU RISC-V aberto + `ATECC608A` na borda externa/subsolo do edifício na `VLAN 20`) | Executa Preempção de Perigo L2 de Via Rápida (`priority: 999` para cano estourado / incêndio), dispensa chaves físicas de latão em `< 500 ms` para suítes de Porto Seguro / Via 4 e registra apenas sensores agregados na borda externa (zero sensores no interior de $R_0$). |
| **4. Identidade de Morador(a), Anfitrião(ã) de Hospitalidade & Guardião(ã) Hidrônico(a) (`N_s`)** | `did:peer:4z...` (DID pseudônimo par-a-par) + credenciais `BBS+` do **Pilar II (`collective:WorkCapabilityMatrix`)** (`Scenario Kappa`) | Ancora o peso de voto na assembleia de moradores $V_i(t) = 1 + R_i(t)$ ($B=1$ por morador impedindo poder de senhorio quando $N_s > R_i(t) + 2$) e certifica manutenção hidrônica (`TIER_1_RETROFIT_APPRENTICE`, `TIER_2_HOSPITALITY_AND_BATHHOUSE_STEWARD`, `TIER_3_ENVELOPING_HYPERVISOR_AND_WETLAND_ENGINEER`). |
| **5. Chave Residencial `TTC`/`CDRU` & Token de Par Visitante Federado (`N_p`)** | Chave física de latão + tag NFC offline `ATECC608A` (`did:peer:4z...`) | Garante acesso à suíte privada $R_0$, piso incondicional de $43{,}2\,\mathrm{MJ/dia}$ (`dailyUtilityBaselineMj: 43`) de conforto e hospedagem recíproca gratuita entre nós pareados $R_2\text{–}R_4$. |
| **6. Passe Via 4 de Santuário para Pessoas Desabrigadas, Refugiados Climáticos & Crise (`R0_GUEST`)** | `urn:collective:ephemeral:zeta-sanctuary-key:<nonce-cego>` (`AnonymousShelterAndBathhouseSanctuaryPassV50`) | Dispensa uma chave física de latão para uma suíte privada aquecida em `< 500 ms` com **zero documento de identidade, zero reputação ($R_i = 0$) e zero aluguel (`internalRentBcc == 0` no Livro-Contábil)**, liberando Casa de Banhos, roupas limpas (`Scenario Nu`) e refeição quente (`Scenario Gamma`). |

---

## 2. Níveis de Zeladoria Habitacional, de Nó Envolvente & Hidrônica (`Scenario Kappa`)

1. **Nível 0 — Morador(a) do Edifício, Visitante de Nó Par & Hóspede Via 4 (`TIER_0_RESIDENT_AND_GUEST_COMMONS`):**
   * *Escopo:* Direito incondicional a moradia aluguel-zero sob `TTC`/`CDRU` (`internalRentBcc == 0`), piso de $43{,}2\,\mathrm{MJ/dia}$ de conforto elétrico/hidrônico, privacidade `R0_INTERIOR_DARK` 100% sem telas, sessões de hidroterapia na Casa de Banhos e piso cívico $B = 1$ ($10.000\,\mathrm{bp}$) na governança das fronteiras do edifício.
2. **Nível 1 — Aprendiz de Retrofit Estágio II de Serpentina `DWHR`, Exaustor de Biocarvão & Dispensador de Chaves (`TIER_1_RETROFIT_APPRENTICE`):**
   * *Escopo:* Parceria com o `Scenario Alpha` e o `Scenario Kappa` para fabricar serpentinas de cobre de recuperação de calor de dreno (`OpenDWHR-55`), exaustores CC brushless de pressão negativa (`OpenVault-Neg25Pa`) e dispensadores `< 500 ms` `ATECC608A` de chaves de latão.
   * *Integração a Frio de Reputação ($R_i(0) = 0$):* Cada retrofit verificado emite um `ProofOfStewardshipRetrofitRecordV50`, concedendo $+\Delta R_i(t)$ (`+250 bp` a `+500 bp` no Livro-Contábil).
3. **Nível 2 — Anfitrião(ã) da Casa de Banhos & Guardião(ã) Rotativo(a) do Pátio (`TIER_2_HOSPITALITY_AND_BATHHOUSE_STEWARD`):**
   * *Escopo:* Execução da ronda técnica semanal de 15 minutos (condensando 290+ verificações hidrônicas, `DWHR`, jardim filtrante de 72h e pressão $\le -25\,\mathrm{Pa}$), reabastecimento sob custódia cega das suítes de reserva $\ge 500\,\mathrm{bp}$ e preparo de toalhas/sauna.
4. **Nível 3 — Arquiteto(a) do Hipervisor de Nó Envolvente & Comissário(a) de Saneamento / `TTC` (`TIER_3_ENVELOPING_HYPERVISOR_AND_WETLAND_ENGINEER`):**
   * *Escopo:* Calibra envelopes de fronteira de Duas Velocidades (`EnvelopingBoundaryLeaseV50`), homologa retenção hidráulica de 72 horas do jardim filtrante (`ABNT NBR 13969` / `NSF-41`) e mantém escrituras antiespeculativas do `TTC (Lei 13.465/2017)` / `CDRU`.

---

## 3. Jurisprudência de Duas Velocidades do Nó Envolvente, `R0_INTERIOR_DARK` & Montagens Entre Cenários

1. **Hipervisor Primário de Nó Envolvente de Edifício e Quadra (`EnvelopingBoundaryLeaseV50`) & Jurisprudência de Duas Velocidades:**
   * O Cenário Zeta atua como o envelope físico cego ao domínio para todos os nós-filhos internos (`Scenario Gamma` padaria térrea, `Scenario Delta` ala infantil com escudo de soneca Prioridade `950` $\le 4.000\,\mathrm{cB}$, `Scenario Lambda` estúdio musical, `Scenario Alpha` ateliê e suítes $R_0$).
   * **Via Rápida (`priority: 999` Preempção de Perigo na Camada 2):** Canos estourados, sensores de inundação ou alarmes de incêndio preemptam imediatamente em hardware (`< 10 ms`) as concessões normais para acionar bombas de emergência ou fechar registros gerais.
   * **Via Lenta (Compilação de Precedentes via *Semantic Diff*):** Quando o horário desejado por um nó-filho conflita com o silêncio noturno do edifício (`nightQuietCeilingCb: 4000`), o `col-execd` emite um **Diff Semântico** na Camada 6 para que os $N_s$ moradores ratifiquem um precedente sob $V_i(t) = 1 + R_i(t)$.
2. **Montagem 1 — A Montagem de Moradia Adaptativa pelo Ciclo da Vida & Hospitalidade Inter-Assentamentos (`zeta:AdaptiveShelterAndHospitalityMontageV50`):**
   * Orquestra transições habitacionais sem atrito ao longo da vida humana sem mercado imobiliário:
     * **`Scenario Zeta` (Domínio A):** Aloca ou adapta suítes aluguel-zero sob `TTC`/`CDRU` e ajusta partições `EnvelopingBoundaryLeaseV50`.
     * **`Scenario Xi` & `Scenario Alpha` (Arquitetura Modular Kigumi & Mobiliário):** Reconfigura divisórias não-estruturais de madeira Kigumi (unindo ou dividindo suítes adjacentes em uma tarde) e fabrica móveis sob medida, rastreando painéis e mudanças via `storageVolumeCm3` e `transportMassMg`.
     * **`Scenario Omicron`, `Scenario Delta`, `Scenario Tau` & `Scenario Phi` (Gatilhos do Ciclo da Vida):** Responde automaticamente ao nascimento de um bebê (expansão do quarto para o casulo de 90 dias no `Scenario Delta`), à formação ou saída de um pacto familiar (`Scenario Omicron`), à graduação de maioridade no Estágio IV (`Scenario Tau` primeiro estúdio independente) ou à transição de um idoso para suíte térrea sem degraus (`Scenario Phi`).
     * **`Scenario Beta`, `Scenario Gamma` & `Scenario Lambda` (Mudança Convivial & Hospitalidade Cultural):** Despacha triciclos de carga do `Scenario Beta` (`storageVolumeCm3`, `transportMassMg`), entrega marmitas de boas-vindas do `Scenario Gamma` e acolhe saraus ou oficinas voluntárias (`SkillOfferingBarterIntent`) de visitantes do `Scenario Lambda`/`Iota`.
3. **Montagem 2 — A Montagem de Cascata Termodinâmica de Calor Residual, Casa de Banhos Somática & Ciclo Fechado de Nutrientes (`zeta:ThermodynamicBathhouseAndNutrientMontageV50`):**
   * Encadeia **`Scenario Zero` / `Epsilon` / `Gamma` / `Theta`** (calor residual de $55\text{–}65\,^\circ\mathrm{C}$ de servidores, fornos e fundições) $\to$ **`Scenario Zeta` Domínio B Casa de Banhos & Serpentina de Cobre `DWHR` ($\ge 5.500\,\mathrm{bp}$)** (piscinas de hidroterapia a $313.150\,\mathrm{mK}$ / $40{,}0\,^\circ\mathrm{C}$, saunas de cedro a $358.150\,\mathrm{mK}$ / $85{,}0\,^\circ\mathrm{C}$ e lavanderia a ozônio para recuperação somática do `Scenario Sigma`) $\to$ **`Scenario Nu`** (toalhas e roupões de algodão orgânico) $\to$ **Jardins Filtrantes de 72 Horas (`wetlandHrtMinS >= 259200`) & Câmaras de Biocarvão a Pressão Negativa ($\le -25\,\mathrm{Pa}$)** $\to$ **`Scenario Beta` / `Mu` / `Eta`** (transporte de lotes curados de biocarvão-estruvita rastreados por `storageVolumeCm3` e `transportMassMg` para biorrefinarias e pomares sintrópicos).
4. **Montagem 3 — A Montagem *Luz de Varanda* (*Porchlight*) de Permuta Voluntária de Moradias, Hospitalidade Anti-Airbnb & Escudo de Aluguel Compartilhado Estágio 1 (`zeta:PorchlightDwellingSwapAndConvivialHospitalityMontageV50` — `LENS-ZETA-PORCHLIGHT`, `/l6/zeta/porchlight`):**
   * Operacionaliza o habitar cotidiano entre o **`Scenario Zeta`** (guarda aluguel-zero em `TTC`/`CDRU`, interruptor soberano de Luz de Varanda, trava anti-senhorio `landlordEvictionAndUnannouncedEntryBanned == true` e escudo sem ágio para aluguéis compartilhados Estágio 1 `subleaseProfitMarkupBcc == 0` no Livro-Contábil), **`Scenario Xi`** (divisórias sanfona *Kigumi* Trilha 2 & portas de estúdio independente com `track2InteriorInfillTelemetryEnabled == false`), **`Scenario Omicron`** (transições de famílias escolhidas, moradias inclusivas para animais companheiros `companionAnimalInclusiveDwellingSupported == true` e sobreposição `< 500 ms` de `SafeHarborSeveranceIntent`), **`Scenario Psi`** (Perfis de Ritmo de Varanda, `GentleAmbientNormNudgeIntent` anti-fiscalização com `karenBusybodyEscalationSuppressed == true` e `noFaultGracefulMoveOutGuaranteed == true`), **`Scenario Beta`** (estadias recíprocas *Wanderer* & mutirões de mudança em triciclos de carga via `storageVolumeCm3` e `transportMassMg`) e **`Scenario Sigma`** (Mutirões domésticos rotativos com `domesticCareTokenMinting == 0` e descanso sem culpa do anfitrião).

---

## 4. O Ciclo de Vida Operacional de 6 Estágios das Intenções Semânticas, Ontologias de Moradia/Nó Envolvente & Montagens

```mermaid
flowchart TD
    S1["Estágio 1: Emergência Vernacular em G_dialect^(k)<br/>('Suíte térrea Kigumi sem degraus para avó', 'casa de banhos a 40C com 55% DWHR e jardim 72h')"]
    S2["Estágio 2: Funtor de Localização SI de Borda & Vínculo QUDT / SHACL<br/>(internalRentBcc: 0, dwhrEfficiencyMinBp >= 5500, wetlandHrtMinS >= 259200, câmara <= -25 Pa)"]
    S3["Estágio 3: Fronteira @vocab: null, Cascata L4 de 3 Níveis & Canário Oasis 10.000 Ticks<br/>(Nível 1 modulação térmica; Nível 2 divisórias Kigumi e transbordo entre quadras-irmãs)"]
    S4["Estágio 4: Ratificação pela Assembleia de Moradores V_i(t) = 1 + R_i(t)<br/>(Pisos Constitucionais: internalRentBcc == 0, r0InteriorSensors == false, refúgio >= 500 bp)"]
    S5["Estágio 5: Compilação Descendente do Hipervisor de Duas Velocidades & Montagens<br/>(Deriva Ascendente do Substrato: Perigo L2 / Excursão de Fronteira -> Diff Semântico L6)"]
    S6["Estágio 6: Linhagem Estigmérgica Hidrônica & de Nó Envolvente & Aliasing @context<br/>(Provas empíricas de recuperação DWHR, pureza 72h e harmonia acústica atualizam thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Excursão de Fronteira Nível 3 / Diff Semântico de Via Lenta" --> S2
    S6 -- "Feedback da Assembleia de Moradores & Guardiões Hidrônicos" --> S1
```

---

## 5. `@context` JSON-LD Offline & Shapes W3C `SHACL` (`SCN-ZETA-LODGE`)

### 5.1 `@context` JSON-LD Offline Endereçado por Conteúdo (`urn:cid:bafkreizeta33contextv50`)
```json
{
  "@context": {
    "@version": 1.1,
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "zeta": "https://schema.collective.org/v5/zeta/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "ZetaDecommodifiedShelterNode": "zeta:ZetaDecommodifiedShelterNode",
    "ZetaRegenerativeBathhouseNode": "zeta:ZetaRegenerativeBathhouseNode",
    "AdaptiveShelterAndHospitalityMontageV50": "zeta:AdaptiveShelterAndHospitalityMontageV50",
    "ThermodynamicBathhouseAndNutrientMontageV50": "zeta:ThermodynamicBathhouseAndNutrientMontageV50",
    "PorchlightDwellingSwapAndConvivialHospitalityMontageV50": "zeta:PorchlightDwellingSwapAndConvivialHospitalityMontageV50",
    "EnvelopingBoundaryLeaseV50": "collective:EnvelopingBoundaryLeaseV50",
    "AnonymousShelterAndBathhouseSanctuaryPassV50": "zeta:AnonymousShelterAndBathhouseSanctuaryPassV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "HousingStewardshipIntent": "zeta:HousingStewardshipIntent",
    "LodgingIntent": "zeta:LodgingIntent",
    "BathhouseAndLaundrySlotIntent": "zeta:BathhouseAndLaundrySlotIntent",
    "SkillOfferingBarterIntent": "zeta:SkillOfferingBarterIntent",
    "PorchlightDwellingSwapAndHospitalityIntent": "zeta:PorchlightDwellingSwapAndHospitalityIntent",
    "internalRentBcc": { "@id": "zeta:internalRentBcc", "@type": "xsd:long" },
    "subleaseProfitMarkupBcc": { "@id": "zeta:subleaseProfitMarkupBcc", "@type": "xsd:long" },
    "dailyUtilityBaselineMj": { "@id": "zeta:dailyUtilityBaselineMj", "@type": "xsd:long" },
    "standingRefugeReserveMinBp": { "@id": "zeta:standingRefugeReserveMinBp", "@type": "xsd:long" },
    "dwhrEfficiencyMinBp": { "@id": "zeta:dwhrEfficiencyMinBp", "@type": "xsd:long" },
    "wetlandHrtMinS": { "@id": "zeta:wetlandHrtMinS", "@type": "xsd:long" },
    "compostVaultMaxPressurePa": { "@id": "zeta:compostVaultMaxPressurePa", "@type": "xsd:long" },
    "bathhousePoolTempMk": { "@id": "zeta:bathhousePoolTempMk", "@type": "xsd:long" },
    "nightQuietCeilingCb": { "@id": "zeta:nightQuietCeilingCb", "@type": "xsd:long" },
    "swapRingHouseholdCount": { "@id": "zeta:swapRingHouseholdCount", "@type": "xsd:long" },
    "voluntaryGuestStayTargetDays": { "@id": "zeta:voluntaryGuestStayTargetDays", "@type": "xsd:long" },
    "domesticCareTokenMinting": { "@id": "zeta:domesticCareTokenMinting", "@type": "xsd:long" },
    "safeHarborOverrideMaxMs": { "@id": "zeta:safeHarborOverrideMaxMs", "@type": "xsd:long" },
    "r0InteriorSensorsPermitted": { "@id": "zeta:r0InteriorSensorsPermitted", "@type": "xsd:boolean" },
    "track2InteriorInfillTelemetryEnabled": { "@id": "zeta:track2InteriorInfillTelemetryEnabled", "@type": "xsd:boolean" },
    "l7PassThroughCostAuditTransparent": { "@id": "zeta:l7PassThroughCostAuditTransparent", "@type": "xsd:boolean" },
    "commercialShortTermRentalFlipBanned": { "@id": "zeta:commercialShortTermRentalFlipBanned", "@type": "xsd:boolean" },
    "starRatingAndHostReviewEconomyBanned": { "@id": "zeta:starRatingAndHostReviewEconomyBanned", "@type": "xsd:boolean" },
    "forcedDownsizingOrEmptyNesterEvictionBanned": { "@id": "zeta:forcedDownsizingOrEmptyNesterEvictionBanned", "@type": "xsd:boolean" },
    "landlordEvictionAndUnannouncedEntryBanned": { "@id": "zeta:landlordEvictionAndUnannouncedEntryBanned", "@type": "xsd:boolean" },
    "noFaultGracefulMoveOutGuaranteed": { "@id": "zeta:noFaultGracefulMoveOutGuaranteed", "@type": "xsd:boolean" },
    "hostVoluntaryPorchlightToggleSovereign": { "@id": "zeta:hostVoluntaryPorchlightToggleSovereign", "@type": "xsd:boolean" },
    "companionAnimalInclusiveDwellingSupported": { "@id": "zeta:companionAnimalInclusiveDwellingSupported", "@type": "xsd:boolean" },
    "karenBusybodyEscalationSuppressed": { "@id": "zeta:karenBusybodyEscalationSuppressed", "@type": "xsd:boolean" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" }
  }
}
```

### 5.2 Shapes de Validação W3C `SHACL` (`zeta_lodging_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix zeta: <https://schema.collective.org/v5/zeta/> .
@prefix collective: <https://schema.collective.org/v5/> .

zeta:HousingStewardshipIntentShape a sh:NodeShape ;
    sh:targetClass zeta:HousingStewardshipIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path zeta:internalRentBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante de Moradia Desmercantilizada: internalRentBcc DEVE ser igual a 0 no Livro-Contabil."
    ] ;
    sh:property [
        sh:path zeta:dailyUtilityBaselineMj ;
        sh:datatype xsd:long ;
        sh:minInclusive 43 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Toda moradia deve garantir >= 43 MJ/dia (12 kWh/dia) de conforto eletrico e hidronico."
    ] ;
    sh:property [
        sh:path zeta:r0InteriorSensorsPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante R0_INTERIOR_DARK: Sensores de rede, cameras e microfones dentro das moradias privadas R0 sao estritamente proibidos."
    ] .

zeta:BathhouseAndSanitationShape a sh:NodeShape ;
    sh:targetClass zeta:BathhouseAndLaundrySlotIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path zeta:dwhrEfficiencyMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 5500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A eficiencia da serpentina de cobre DWHR deve ser >= 5.500 bp (55,0%)."
    ] ;
    sh:property [
        sh:path zeta:wetlandHrtMinS ;
        sh:datatype xsd:long ;
        sh:minInclusive 259200 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "O Tempo de Retencao Hidraulica (HRT) do jardim filtrante deve ser >= 259.200 segundos (72 horas)."
    ] ;
    sh:property [
        sh:path zeta:compostVaultMaxPressurePa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -25 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "A pressao da camara de compostagem com biocarvao deve ser <= -25 Pa (pressao negativa 100% sem odor)."
    ] .

zeta:PorchlightDwellingSwapAndHospitalityShape a sh:NodeShape ;
    sh:targetClass zeta:PorchlightDwellingSwapAndHospitalityIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path zeta:internalRentBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante Anti-Senhorio Luz de Varanda: internalRentBcc DEVE ser igual a 0 no Livro-Contabil."
    ] ;
    sh:property [
        sh:path zeta:subleaseProfitMarkupBcc ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Escudo Sem Agio Estagio 1: subleaseProfitMarkupBcc DEVE ser igual a 0 no Livro-Contabil."
    ] ;
    sh:property [
        sh:path zeta:l7PassThroughCostAuditTransparent ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Custos externos repassados de aluguel ou financiamento legado devem ser 100% transparentes aos co-moradores."
    ] ;
    sh:property [
        sh:path zeta:commercialShortTermRentalFlipBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante Anti-Airbnbizacao: Converter moradias comunitarias em locacao comercial de curta temporada e proibido."
    ] ;
    sh:property [
        sh:path zeta:starRatingAndHostReviewEconomyBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante de Hospitalidade Convivial: Avaliacoes de 5 estrelas e extorsao de faxina sao estritamente proibidas."
    ] ;
    sh:property [
        sh:path zeta:forcedDownsizingOrEmptyNesterEvictionBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante de Permuta Voluntaria: Reducao forcada de moradia ou despejo de ninho vazio sao proibidos."
    ] ;
    sh:property [
        sh:path zeta:landlordEvictionAndUnannouncedEntryBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante Anti-Senhorio: Despejo unilateral e entrada sem aviso em R0 sao constitucionalmente banidos."
    ] ;
    sh:property [
        sh:path zeta:noFaultGracefulMoveOutGuaranteed ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante de Co-Habitacao Digna: Incompatibilidades irreconciliaveis resolvem-se via transferencia voluntaria sem culpa."
    ] ;
    sh:property [
        sh:path zeta:hostVoluntaryPorchlightToggleSovereign ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante de Soberania do Anfitriao: Qualquer lar pode desligar a Luz de Varanda a qualquer momento sem penalidade."
    ] ;
    sh:property [
        sh:path zeta:companionAnimalInclusiveDwellingSupported ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Perfis de Ritmo de Varanda devem suportar explicitamente moradias inclusivas para animais companheiros."
    ] ;
    sh:property [
        sh:path zeta:r0InteriorSensorsPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante R0_INTERIOR_DARK: Sensores internos nas moradias seguem estritamente proibidos."
    ] ;
    sh:property [
        sh:path zeta:track2InteriorInfillTelemetryEnabled ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante Habraken Trilha 2: Layouts de divisorias desmontaveis Kigumi permanecem 100% locais e sem telemetria."
    ] ;
    sh:property [
        sh:path zeta:domesticCareTokenMinting ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante de Mutirao Domestico: domesticCareTokenMinting DEVE ser igual a 0 no Livro-Contabil."
    ] ;
    sh:property [
        sh:path zeta:karenBusybodyEscalationSuppressed ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante Anti-Fiscalizacao: Micro-atritos de corredor/cozinha passam pelo GentleAmbientNormNudgeIntent sem culpa do Scenario Psi."
    ] ;
    sh:property [
        sh:path zeta:safeHarborOverrideMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariante de Sobreposicao de Porto Seguro: Ameacas de seguranca desviam ao Scenario Omicron em <= 500 ms."
    ] ;
    sh:property [
        sh:path zeta:swapRingHouseholdCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 2 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Aneis voluntarios de permuta exigem >= 2 lares em consentimento mutuo."
    ] ;
    sh:property [
        sh:path zeta:voluntaryGuestStayTargetDays ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 90 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Janela alvo de estadia reciproca deve ficar entre 1 e 90 dias (renovavel por consentimento mutuo)."
    ] .
```


---

## 6. Aprofundamento de Engenharia `v3.5`: Travas SHACL de Mundo Fechado para Moradia, *Luz de Varanda*, Casa de Banhos e `R0_INTERIOR_DARK`

Para garantir matematicamente no Livro-Contábil que nenhum nó habitacional regrida para rentismo imobiliário, vigilância IoT em quartos privados, despejo de moradores por redução compulsória de área ou descarte insalubre de águas cinzas/compostagem, a versão `v3.5` vincula dois perfis de mundo fechado (`@vocab: null`) em inteiros de 64 bits (`DecommodifiedShelterAndPorchlightLedgerV50` e `RegenerativeBathhouseAndWetlandLedgerV50`) a uma forma canônica W3C `SHACL` (`zeta:DecommodifiedShelterAndBathhouseShape`).

### 6.1 `DecommodifiedShelterAndPorchlightLedgerV50` e `RegenerativeBathhouseAndWetlandLedgerV50` (JSON-LD, Inteiros SI de 64 Bits)

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "shelterProfile": "zeta:shelterProfile",
    "bathhouseProfile": "zeta:bathhouseProfile",
    "nodeId": "zeta:nodeId",
    "internalRentBcc": { "@id": "zeta:internalRentBcc", "@type": "xsd:integer" },
    "subleaseProfitMarkupBcc": { "@id": "zeta:subleaseProfitMarkupBcc", "@type": "xsd:integer" },
    "r0InteriorSensorsPermitted": { "@id": "zeta:r0InteriorSensorsPermitted", "@type": "xsd:boolean" },
    "standingRefugeReserveMinBp": { "@id": "zeta:standingRefugeReserveMinBp", "@type": "xsd:integer" },
    "safeHarborKeyDispenseMaxMs": { "@id": "zeta:safeHarborKeyDispenseMaxMs", "@type": "xsd:integer" },
    "dailyUtilityBaselineMj": { "@id": "zeta:dailyUtilityBaselineMj", "@type": "xsd:integer" },
    "forcedDownsizingOrEmptyNesterEvictionBanned": { "@id": "zeta:forcedDownsizingOrEmptyNesterEvictionBanned", "@type": "xsd:boolean" },
    "starRatingAndHostReviewEconomyBanned": { "@id": "zeta:starRatingAndHostReviewEconomyBanned", "@type": "xsd:boolean" },
    "landlordEvictionAndUnannouncedEntryBanned": { "@id": "zeta:landlordEvictionAndUnannouncedEntryBanned", "@type": "xsd:boolean" },
    "soloAndAsexualSovereigntyProtected": { "@id": "zeta:soloAndAsexualSovereigntyProtected", "@type": "xsd:boolean" },
    "companionAnimalInclusiveDwellingSupported": { "@id": "zeta:companionAnimalInclusiveDwellingSupported", "@type": "xsd:boolean" },
    "dwhrEfficiencyMinBp": { "@id": "zeta:dwhrEfficiencyMinBp", "@type": "xsd:integer" },
    "bathhousePoolTempMk": { "@id": "zeta:bathhousePoolTempMk", "@type": "xsd:integer" },
    "cedarSaunaTempMk": { "@id": "zeta:cedarSaunaTempMk", "@type": "xsd:integer" },
    "wetlandHrtMinS": { "@id": "zeta:wetlandHrtMinS", "@type": "xsd:integer" },
    "compostVaultMaxPressurePa": { "@id": "zeta:compostVaultMaxPressurePa", "@type": "xsd:integer" },
    "domesticCareTokenMinting": { "@id": "zeta:domesticCareTokenMinting", "@type": "xsd:integer" },
    "wasteHeatRecoveryActive": { "@id": "zeta:wasteHeatRecoveryActive", "@type": "xsd:boolean" }
  },
  "@id": "urn:collective:zeta:node:patio-norte-01:v35-profile",
  "@type": [
    "zeta:DecommodifiedShelterAndPorchlightLedgerV50",
    "zeta:RegenerativeBathhouseAndWetlandLedgerV50"
  ],
  "nodeId": "did:key:z6MkrZetaCourtyardNorth01",
  "shelterProfile": {
    "internalRentBcc": 0,
    "subleaseProfitMarkupBcc": 0,
    "r0InteriorSensorsPermitted": false,
    "standingRefugeReserveMinBp": 550,
    "safeHarborKeyDispenseMaxMs": 420,
    "dailyUtilityBaselineMj": 44,
    "forcedDownsizingOrEmptyNesterEvictionBanned": true,
    "starRatingAndHostReviewEconomyBanned": true,
    "landlordEvictionAndUnannouncedEntryBanned": true,
    "soloAndAsexualSovereigntyProtected": true,
    "companionAnimalInclusiveDwellingSupported": true
  },
  "bathhouseProfile": {
    "dwhrEfficiencyMinBp": 6000,
    "bathhousePoolTempMk": 313150,
    "cedarSaunaTempMk": 358150,
    "wetlandHrtMinS": 311040,
    "compostVaultMaxPressurePa": -32,
    "domesticCareTokenMinting": 0,
    "wasteHeatRecoveryActive": true
  }
}
```

### 6.2 `zeta:DecommodifiedShelterAndBathhouseShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix zeta: <https://w3id.org/collective/v1/zeta#> .

zeta:DecommodifiedShelterAndBathhouseShape
    a sh:NodeShape ;
    sh:targetClass zeta:DecommodifiedShelterAndPorchlightLedgerV50,
                   zeta:RegenerativeBathhouseAndWetlandLedgerV50 ;
    sh:closed false ;

    # Travas Anti-Rentismo e R0_INTERIOR_DARK
    sh:property [
        sh:path zeta:internalRentBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: internalRentBcc deve ser igual a 0."
    ] ;
    sh:property [
        sh:path zeta:subleaseProfitMarkupBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: subleaseProfitMarkupBcc no Estagio 1 deve ser igual a 0."
    ] ;
    sh:property [
        sh:path zeta:r0InteriorSensorsPermitted ;
        sh:datatype xsd:boolean ;
        sh:hasValue false ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: R0_INTERIOR_DARK proibe sensores no interior residencial."
    ] ;
    sh:property [
        sh:path zeta:standingRefugeReserveMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 500 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Reserva permanente de refugio deve ser >= 500 bp."
    ] ;
    sh:property [
        sh:path zeta:safeHarborKeyDispenseMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 500 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Latencia da chave de latao de porto seguro deve ser <= 500 ms."
    ] ;
    sh:property [
        sh:path zeta:dailyUtilityBaselineMj ;
        sh:datatype xsd:integer ;
        sh:minInclusive 43 ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Piso diario incondicional de utilidades deve ser >= 43 MJ."
    ] ;
    sh:property [
        sh:path zeta:forcedDownsizingOrEmptyNesterEvictionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Reducao forcada ou despejo de ninho vazio e constitucionalmente banido."
    ] ;
    sh:property [
        sh:path zeta:starRatingAndHostReviewEconomyBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Economia comercial de estrelas e avaliacoes de anfitrioes e banida."
    ] ;
    sh:property [
        sh:path zeta:landlordEvictionAndUnannouncedEntryBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Despejo locaticio e entrada sem aviso em R0 sao banidos."
    ] ;
    sh:property [
        sh:path zeta:soloAndAsexualSovereigntyProtected ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Soberania de moradia solo e assexual deve permanecer protegida."
    ] ;
    sh:property [
        sh:path zeta:companionAnimalInclusiveDwellingSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE: Moradia inclusiva para animais de companhia deve permanecer garantida."
    ] ;

    # Travas da Casa de Banhos Regenerativa, DWHR e Zona Umida/Camara
    sh:property [
        sh:path zeta:dwhrEfficiencyMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 5500 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Eficiencia DWHR de cobre deve ser >= 5500 bp."
    ] ;
    sh:property [
        sh:path zeta:bathhousePoolTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 313150 ;
        sh:maxInclusive 313150 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Piscina de hidroterapia deve travar em 313150 mK (40,0 C)."
    ] ;
    sh:property [
        sh:path zeta:cedarSaunaTempMk ;
        sh:datatype xsd:integer ;
        sh:minInclusive 358150 ;
        sh:maxInclusive 358150 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Sauna de cedro deve travar em 358150 mK (85,0 C)."
    ] ;
    sh:property [
        sh:path zeta:wetlandHrtMinS ;
        sh:datatype xsd:integer ;
        sh:minInclusive 259200 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: HRT da zona umida construida deve ser >= 259200 s (72 h)."
    ] ;
    sh:property [
        sh:path zeta:compostVaultMaxPressurePa ;
        sh:datatype xsd:integer ;
        sh:maxInclusive -25 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Camara de biochar/estruvita deve manter pressao <= -25 Pa."
    ] ;
    sh:property [
        sh:path zeta:domesticCareTokenMinting ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Cuidado domestico e hospitalidade da casa de banhos devem cunhar 0 tokens."
    ] ;
    sh:property [
        sh:path zeta:wasteHeatRecoveryActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION: Circuito de recuperacao de calor residual deve permanecer ativo."
    ] .
```


---

### 6.3 `v3.6` `R0R1AccessAndPathogenSanitationLedgerV50` & `zeta:R0R1AccessAndPathogenSanitationShape`

Para travar no Livro-Contábil a separação entre a alavanca mecânica de latão (corte digital `R0`) e a fechadura da Camada 2, impor `FAIL_OPEN` vs. `FAIL_LOCKED_WITH_ALT_EGRESS`, blindar corredores de `R1` fragmentados contra vigilância ostensiva e separar higiene biológica de policiamento estético, a `v3.6` incorpora o perfil JSON-LD em mundo fechado e a forma W3C `SHACL`:

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "zeta:nodeId",
    "r0BrassLatchIsDigitalInfraCutOffOnly": { "@id": "zeta:r0BrassLatchIsDigitalInfraCutOffOnly", "@type": "xsd:boolean" },
    "r0DoorLockLayer2CoupledReference": { "@id": "zeta:r0DoorLockLayer2CoupledReference", "@type": "xsd:boolean" },
    "r0AutoLockSuppressedOnThresholdViolation": { "@id": "zeta:r0AutoLockSuppressedOnThresholdViolation", "@type": "xsd:boolean" },
    "r0DualOccupantAntiCaptivityCheckInMode": "zeta:r0DualOccupantAntiCaptivityCheckInMode",
    "r0DualOccupantEphemeralTtlS": { "@id": "zeta:r0DualOccupantEphemeralTtlS", "@type": "xsd:integer" },
    "r0PowerFailurePolicy": "zeta:r0PowerFailurePolicy",
    "r0IndependentMechanicalAltEgressVerified": { "@id": "zeta:r0IndependentMechanicalAltEgressVerified", "@type": "xsd:boolean" },
    "r1VacancyLockPolicy": "zeta:r1VacancyLockPolicy",
    "r1CasualGuestBetaWifiAndZeroDriveEnabled": { "@id": "zeta:r1CasualGuestBetaWifiAndZeroDriveEnabled", "@type": "xsd:boolean" },
    "r1GuestDepartureDataMigrationAndWipeMs": { "@id": "zeta:r1GuestDepartureDataMigrationAndWipeMs", "@type": "xsd:integer" },
    "r1FragmentedOstensiveDoorMonitorsBanned": { "@id": "zeta:r1FragmentedOstensiveDoorMonitorsBanned", "@type": "xsd:boolean" },
    "r1OccupiedUnitEnablesPeerR1GuestAccess": { "@id": "zeta:r1OccupiedUnitEnablesPeerR1GuestAccess", "@type": "xsd:boolean" },
    "humanMessinessAllowed": { "@id": "zeta:humanMessinessAllowed", "@type": "xsd:boolean" },
    "tidinessPolicingBanned": { "@id": "zeta:tidinessPolicingBanned", "@type": "xsd:boolean" },
    "sanitationScopePathogensAndToxinsOnly": { "@id": "zeta:sanitationScopePathogensAndToxinsOnly", "@type": "xsd:boolean" }
  },
  "@id": "urn:collective:zeta:node:courtyard-north-01:v36-r0-r1-access",
  "@type": "zeta:R0R1AccessAndPathogenSanitationLedgerV50",
  "nodeId": "did:key:z6MkrZetaCourtyardNorth01",
  "r0BrassLatchIsDigitalInfraCutOffOnly": true,
  "r0DoorLockLayer2CoupledReference": true,
  "r0AutoLockSuppressedOnThresholdViolation": true,
  "r0DualOccupantAntiCaptivityCheckInMode": "OPTIONAL_HIGHLY_RECOMMENDED",
  "r0DualOccupantEphemeralTtlS": 43200,
  "r0PowerFailurePolicy": "FAIL_OPEN",
  "r0IndependentMechanicalAltEgressVerified": true,
  "r1VacancyLockPolicy": "LOCKED_ON_NON_OCCUPANCY",
  "r1CasualGuestBetaWifiAndZeroDriveEnabled": true,
  "r1GuestDepartureDataMigrationAndWipeMs": 50,
  "r1FragmentedOstensiveDoorMonitorsBanned": true,
  "r1OccupiedUnitEnablesPeerR1GuestAccess": true,
  "humanMessinessAllowed": true,
  "tidinessPolicingBanned": true,
  "sanitationScopePathogensAndToxinsOnly": true
}
```

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix zeta: <https://w3id.org/collective/v1/zeta#> .

zeta:R0R1AccessAndPathogenSanitationShape
    a sh:NodeShape ;
    sh:targetClass zeta:R0R1AccessAndPathogenSanitationLedgerV50 ;
    sh:closed false ;

    sh:property [
        sh:path zeta:r0BrassLatchIsDigitalInfraCutOffOnly ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_R0_BRASS_LATCH_MISBOUND: A alavanca de latão controla o corte digital, não a tranca da porta."
    ] ;
    sh:property [
        sh:path zeta:r0AutoLockSuppressedOnThresholdViolation ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_R0_THRESHOLD_VIOLATION_LOCK_TRAP: A fechadura da Camada 2 deve suprimir travamento automático diante de invasão/carona no limiar."
    ] ;
    sh:property [
        sh:path zeta:r0PowerFailurePolicy ;
        sh:datatype xsd:string ;
        sh:in ( "FAIL_OPEN" "FAIL_LOCKED_WITH_ALT_EGRESS" ) ;
        sh:message "ERR_R0_POWER_FAILURE_POLICY_INVALID: R0 padrão exige FAIL_OPEN; FAIL_LOCKED_WITH_ALT_EGRESS exige rota mecânica alternativa verificada."
    ] ;
    sh:property [
        sh:path zeta:r1VacancyLockPolicy ;
        sh:datatype xsd:string ;
        sh:in ( "LOCKED_ON_NON_OCCUPANCY" "OPEN_COMMONS" ) ;
        sh:message "ERR_R1_VACANCY_POLICY_INVALID: A política de trancamento em R1 deve ser ratificada (padrão recomendado: LOCKED_ON_NON_OCCUPANCY)."
    ] ;
    sh:property [
        sh:path zeta:r1FragmentedOstensiveDoorMonitorsBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_R1_OSTENSIVE_MONITOR_BANNED: Monitores ostensivos de porta em corredores de R1 fragmentados são proibidos."
    ] ;
    sh:property [
        sh:path zeta:r1OccupiedUnitEnablesPeerR1GuestAccess ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_R1_TRANSITIVE_ENABLER_REQUIRED: Qualquer unidade R1 ocupada deve poder habilitar acesso de convidados às demais unidades R1."
    ] ;
    sh:property [
        sh:path zeta:humanMessinessAllowed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_SANITATION_TIDINESS_POLICING_BANNED: A bagunça humana cotidiana (cama desarrumada, prateleiras pessoais) é permitida."
    ] ;
    sh:property [
        sh:path zeta:tidinessPolicingBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_SANITATION_TIDINESS_POLICING_BANNED: Policiamento estético de arrumação é constitucionalmente proibido."
    ] ;
    sh:property [
        sh:path zeta:sanitationScopePathogensAndToxinsOnly ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "ERR_SANITATION_SCOPE_EXCEEDED: O escopo sanitário limita-se a roupas de cama limpas, patógenos e toxinas."
    ] .
```
