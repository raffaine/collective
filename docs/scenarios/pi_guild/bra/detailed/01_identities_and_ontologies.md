# Módulo 01: Identidades, Ontologias de Domínio Duplo, Shapes SHACL e Ciclo de Vida Ontológico de 6 Estágios — Cenário Pi (`SCN-PI-GUILD`)

* **Cenário:** Cenário Pi — Mosaico Policêntrico de Guildas, Sinalizadores de Demanda e Tratados Ricardianos (`SCN-PI-GUILD`)
* **Índice Detalhado Mestre:** [./README.md](./README.md)
* **Espelho em Inglês:** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)

---

## 1. Identidade de Nó de Domínio Duplo e Credenciais Criptográficas (`did:col:pi`)

Cada núcleo de guilda policêntrica e forja de retrofit no Cenário Pi cunha uma identidade soberana Ed25519 / BBS+ / limiar `FROST` (`did:col:pi:...`) escopada a um ou ambos os domínios operacionais de nó do Cenário Pi:

1. **Domínio A — `PiPolycentricTreatyAndDemandBeaconNode`:**
   * **Âncoras Físicas e Criptográficas:** Console físico de co-assinatura por limiar `FROST` (`2-de-3` / `3-de-5`), Estúdio de Tratados Ricardianos tripartite (`Treaty_CID` vinculando prosa humana + W3C JSON-LD canônico + BPMN de Camada 4), observatório `MeshGrowthBeacon` preservador de privacidade (redundância regional $k \ge 3$ e mapa de calor de exergia de transporte do `Cenário Beta`) e Canais Bilaterais de Compensação (`BCC`: $B_{u \to v}(t) + B_{v \to u}(t) = 0\,\mu\mathrm{J}$ no Livro-Contábil).
   * **Papéis de Guardião e Capacidades `BBS+`:** Redator e Árbitro de Tratados Ricardianos (`cap:pi:treaty_steward`), Analista Biorregional de Demanda e Redundância (`cap:pi:beacon_analyst`) e Articulador Intercooperativo (`cap:pi:coop_liaison`).
2. **Domínio B — `PiEphemeralSwarmAndStage2RetrofitForgeNode`:**
   * **Âncoras Físicas e Criptográficas:** Despachante de Enxames Efêmeros de Mutirão autodissolúveis (`autoDissolveOnCompletion == true`), laboratório de retrofit eletrônico e mecânico protegido contra ESD (`EnvelopingBoundaryLeaseV50`: `7.200 cB`, `3.500.000 mW`, intertravamentos de particulados `ug`) e a **Forja de Kits Híbridos de Retrofit Direito-ao-Reparo de Estágio II** (`Stage2RetrofitKitAndFranchiseLotV50`: `storageVolumeCm3`, `transportMassMg`, `openHardwareRiscVRetrofitVerified == true`, `franchiseRoyaltyAndRentBp == 0`).
   * **Papéis de Guardião e Capacidades `BBS+`:** Coordenador de Enxame de Mutirão (`cap:pi:swarm_coordinator`), Engenheiro de PCB e Firmware Direito-ao-Reparo de Estágio II (`cap:pi:retrofit_engineer`) e Bibliotecário de Franquias de Código Aberto (`cap:pi:franchise_curator`).

---

## 2. Shapes W3C `SHACL` Canônicos (`https://w3id.org/collective/v1/`)

Todos os shapes impõem `@vocab: null`, zero valores de ponto flutuante IEEE 754 (`floats == []`) e unidades SI inteiras de 64 bits / pontos-base (`bp`):

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:PiPolycentricTreatyAndDemandBeaconNodeShape a sh:NodeShape ;
    sh:targetClass col:PiPolycentricTreatyAndDemandBeaconNode ;
    sh:closed true ;
    sh:property [
        sh:path col:tripartiteRicardianTreatyCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "SHA-256 Treaty_CID vinculando prosa em português, esquema canônico JCS/RDFC-1.0 JSON-LD e máquina de estados determinística BPMN de Camada 4."
    ] ;
    sh:property [
        sh:path col:localSurvivalAndEcoFloorProtectedVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Prova obrigatória de 10.000 ticks no Oasis de que o tratado jamais pode violar as reservas locais de sobrevivência F_eco + B_baseline."
    ] ;
    sh:property [
        sh:path col:minRegionalProducerRedundancyK ;
        sh:datatype xsd:long ;
        sh:minInclusive 3 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Redundância produtiva regional alvo (k >= 3 nós de guilda independentes) antes que um MeshGrowthBeacon seja satisfeito."
    ] ;
    sh:property [
        sh:path col:pairwiseBccChannelNetSumUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Invariante de soma zero exata (B_uv + B_vu == 0 uJ) no Livro-Contábil em todo Canal Bilateral de Compensação."
    ] ;
    sh:property [
        sh:path col:r5R6ZeroTerritorialCoercionVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garante que Macroguildas Perenes nos Anéis de Confiança R5 (Continental / Macrobioma) e R6 (Comuns Planetários) coordenem necessidades superiores da sociedade (metrologia, arcas de sementes, medicamentos essenciais, precursores de silício aberto) com zero autoridade coercitiva territorial sobre os nós locais R1..R3."
    ] ;
    sh:property [
        sh:path col:deepTimeStewardshipHorizonYears ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Horizonte de guarda multigeracional (>= 100..300 anos) para pactos de Macroguildas Perenes em R5/R6 (PerennialMacroGuildCovenantIntent)."
    ] .

col:PiEphemeralSwarmAndStage2RetrofitForgeNodeShape a sh:NodeShape ;
    sh:targetClass col:PiEphemeralSwarmAndStage2RetrofitForgeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:autoDissolveOnCompletion ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Cláusula criptográfica resolutiva que dissolve automaticamente um comitê de Enxame Efêmero de Mutirão no instante em que WorkBeeSwarmDeliveryReceipt é co-assinado."
    ] ;
    sh:property [
        sh:path col:openHardwareRiscVRetrofitVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Verifica que os Kits Híbridos de Retrofit Direito-ao-Reparo de Estágio II usam esquemáticos RISC-V / STM32 100% abertos e firmware livre."
    ] ;
    sh:property [
        sh:path col:franchiseRoyaltyAndRentBp ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Tolerância estrita de 0 bp de royalty/aluguel em todos os pacotes de Franquia de Código Aberto nas Três Bibliotecas Soberanas."
    ] .

col:Stage2RetrofitKitAndFranchiseLotV50Shape a sh:NodeShape ;
    sh:targetClass col:Stage2RetrofitKitAndFranchiseLotV50 ;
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
        sh:description "Volume físico de deslocamento em centímetros cúbicos inteiros de 64 bits (cm3) para caixas ESD de kits de retrofit RISC-V de Estágio II, chicotes métricos e baús de ferramentas de mutirão."
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Massa seca de transporte em miligramas inteiros de 64 bits (mg) para entrega entre nós via Cenário Beta."
    ] ;
    sh:property [
        sh:path col:haulExergySavingsBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Redução projetada ou realizada de exergia de transporte / dependência de Camada 7 em pontos-base (0..10.000 bp)."
    ] .

col:DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:meshGrowthBeaconId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:stage2RetrofitKitLotId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:kappaMentorshipFellowshipId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:tauSeededSisterNodeDid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:workBeeSwarmCharterCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:participatingGuildCount ; sh:datatype xsd:long ; sh:minInclusive 2 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:autoDissolveOnCompletion ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:UniversalCrossScenarioEphemeralSwarmMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:UniversalCrossScenarioEphemeralSwarmMontageV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:swarmEndeavorArchetype ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Empreendimento versátil de enxame entre cenários (ex.: NINE_SCENARIO_TRAVELING_THEATER_PLAY_AND_SOLSTICE_OPERA, WATERSHED_SEED_EXPEDITION ou MULTI_GUILD_BARN_RAISING)."
    ] ;
    sh:property [
        sh:path col:participatingScenarioSlugs ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Lista separada por vírgulas dos cenários entrelaçados pelo enxame efêmero (ex.: lambda_cultural,nu_fashion,xi_architecture,alpha_fabrication,theta_foundry,iota_epistemic,gamma_kitchen,zeta_lodging,beta_transit)."
    ] ;
    sh:property [
        sh:path col:autoDissolveOnCompletion ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:AnonymousGuildAgoraAndRetrofitDiscoveryPassV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousGuildAgoraAndRetrofitDiscoveryPassV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:ephemeralBlindedGuestToken ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Token R0_GUEST da Via 4 permitindo que delegados cooperativos e artesãos visitantes naveguem por Kits de Retrofit de Estágio II e pacotes de Franquia de Código Aberto com zero registro de identidade."
    ] .

col:SarauL7CulturalFirewallShape a sh:NodeShape ;
    sh:targetClass col:SarauL7CulturalFirewallIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:intentId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:sarauStemRepoCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Repositório endereçado por conteúdo de pistas multicanal (stems) e partituras (SarauStemCollaborationRepoV50) mantido pela Guilda Planetária R6 Sarau."
    ] ;
    sh:property [
        sh:path col:jukeboxTargetCatalogCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "CID do catálogo de masters FLAC/Opus sem perdas entregue à lente ouvinte Jukebox do Cenário Lambda."
    ] ;
    sh:property [
        sh:path col:r5R6ZeroTerritorialCoercionVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:franchiseRoyaltyAndRentBp ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:l7DrmAndTelemetryStrippedVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barreira 1: Zero SDKs proprietários de streaming, blobs DRM ou telemetria de rastreamento podem cruzar da VLAN 40 para a VLAN 30."
    ] ;
    sh:property [
        sh:path col:nodeCommonsLegalLiabilityShielded ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barreira 2: Todo contrato comercial musical, licenciamento autoral e obrigação ECAD/ASCAP/BMI DEVE permanecer em quarentena na carapaça cooperativa do Cenário Épsilon."
    ] ;
    sh:property [
        sh:path col:l7CopyrightIndemnityCarapaceIsolated ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:didPeerStrippedBeforeL7Socket ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:l7RevenueToInternalReputationBlocked ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barreira 3: Royalties ou vendas externas da Camada 7 JAMAIS podem converter-se em BCC interno ou inflar a reputação de governança R_i(t); rotear estritamente ao Fundo Privado não-custodial em R0 no Cenário Tau."
    ] ;
    sh:property [
        sh:path col:generalLensFiatFieldsCount ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:r0PersonalFiatCustodyByCollectiveForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:collectiveFiduciaryLiabilityZero ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:statutoryMinimumWageAndUnionFloorCompliant ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:l7VanityMetricsIngressBlocked ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barreira 4: Contagens externas de plays, pontuações virais e gráficos de seguidores DEVEM ser zerados no l6_l7.sock."
    ] ;
    sh:property [
        sh:path col:artistLeaderboardAndStarMetricsBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:l7CommercialStudioCapacityCapBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 2000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barreira 5: O uso comercial de estúdio/equipamentos voltado à Camada 7 NÃO PODE exceder 2.000 bp (20%) da capacidade semanal para manter soberanas as rodas locais e o santuário R0_GUEST."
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

col:AgoraOntologicalDeliberationShape a sh:NodeShape ;
    sh:targetClass col:AgoraOntologicalDeliberationIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:intentId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:networkTopologyMode ;
        sh:in ( "DISPERSED_SOLO_STEWARD_MESH" "NEIGHBORHOOD_GUILD_POD" "COMMUNITY_BICAMERAL_AGORA" "R5_R6_MACRO_GUILD_CONVOCATION" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Suporta morfogênese coletiva desde uma rede espalhada e assíncrona de guardiões solo N=1 até a Ágora bicameral comunitária plena e convocações de macroguildas R5/R6."
    ] ;
    sh:property [
        sh:path col:ontologyBackedSchemaCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "CID imutável do @context JSON-LD / shape SHACL que renderiza dinamicamente a superfície de deliberação da Agora."
    ] ;
    sh:property [
        sh:path col:proposalSemanticDiffCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "CID canônico do Semantic Diff conectando prosa vernácula, diferenças de parâmetros SI e regras BPMN/Tratados alvo na Camada 4."
    ] ;
    sh:property [
        sh:path col:constitutionalPrecheckPassed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Toda proposta na Agora DEVE passar na pré-checagem SHACL em tempo real comprovando zero violação de F_eco, B_baseline == 10.000 bp, privacidade R0, veto No-Transit ou piso anticaptura N_s > R_i(t) + 2."
    ] ;
    sh:property [
        sh:path col:oasisShadowSimulationTicks ;
        sh:datatype xsd:long ;
        sh:minInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:polycentricForkFreedomPreserved ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:asyncDtnOfflineDeliberationSupported ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:algorithmicOutrageRankingBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:zeroStressCountdownTimersVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:participatingStewardNodesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .
```

---

## 3. Ciclo de Vida Operacional de Seis Estágios de Intenções Semânticas, Significados e Ontologias

Complementando as provas matemáticas estáticas do Volume Companheiro da Camada 6 ([Capítulo 2: Fundação Semântica Uniforme](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), o Cenário Pi executa o **Ciclo de Vida Operacional de 6 Estágios**:

| Estágio do Ciclo de Vida | Realização Operacional no Cenário Pi (`PiPolycentricTreatyAndDemandBeaconNode` e `PiEphemeralSwarmAndStage2RetrofitForgeNode`) |
| :--- | :--- |
| **Estágio 1: Emergência Vernacular no Subgrafo de Dialeto Local ($G_{\mathrm{dialect}}^{(k)}$)** | Um guardião de guilda ou engenheiro eletrônico propõe uma cláusula local de tratado ou pinagem de retrofit de Estágio II em $G_{\mathrm{dialect}}^{(k)}$ (ex.: cláusula sazonal de contrapartida entre talhadias de madeira de encosta e moinhos de grãos de várzea, ou ponte Modbus RISC-V aberta para um eixo CNC resgatado). |
| **Estágio 2: Funtor de Localização SI de Borda e Vínculo QUDT SI Inteiro de 64 Bits / `SHACL`** | O Funtor de Localização SI de Borda vincula termos humanos (`75% exergia de transporte poupada`, `0 uJ soma líquida de canal`, `caixa de retrofit 14,2 kg`) a propriedades SI inteiras de 64 bits (`haulExergySavingsBp: 7500`, `pairwiseBccChannelNetSumUj: 0`, `storageVolumeCm3`, `transportMassMg`). |
| **Estágio 3: `@vocab: null`, Zero-Float, Isomorfismo `RDFC-1.0` e Canário Oasis de 10.000 Ticks** | O `col-curationd` verifica a equivalência Ricardiana tripartite (`Treaty_CID`) e reproduz 10.000 ticks no Oasis (`Camada 1b`, `0x01`) através de choques multi-vales para provar `localSurvivalAndEcoFloorProtectedVerified == true`. |
| **Estágio 4: Ratificação por Grupo de Trabalho Sob $V_i(t) = 1 + R_i(t)$ e Fixação Offline de `Context_CID`** | O Grupo de Trabalho de Guildas Policêntricas e Retrofit ratifica o esquema sob $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$) e fixa o `Context_CID` imutável através das **Três Bibliotecas Soberanas**. |
| **Estágio 5: Compilação Descendente, Equilíbrio Dormente ("A Assíntota $\TeX$") e Descompilação de Deriva de Substrato** | Compila no `col-execd` de Camada 4. Quando uma cheia de inverno bloqueia uma estrada de serra durante uma entrega bilateral de tratado, o `col-execd` descompila o log de deriva de forma ascendente em um **Semantic Diff Visual de Camada 6** (`+ Autorizar redirecionamento por barcaça fluvial com isenção de demurrage de +48h quando o intertravamento de vento/cheia da serra disparar`). Primitivas maduras de tratados e pinagens de PCBs de Estágio II entram em **Equilíbrio Dormente ("A Assíntota $\TeX$")**. |
| **Estágio 6: Ranqueamento Termodinâmico Estigmérgico e Aliasing `@context` Não-Quebrante** | Ranqueia Kits de Retrofit de Estágio II e pacotes de franquia pela redução verificada de $D_t$ no Livro-Contábil através dos nós adotantes, aposentando campos legados via aliases `@context` não-quebrantes. |


---

## 4. Aprofundamento `v3.5`: Governança Cívica Multicapacidade em $R_2$ Envolvente e Ontologias de Vínculo Fluido `Pi` $\leftrightarrow$ `Epsilon` (`EnvelopingR2CapacityLedgerV50` & `PiEpsilonFluidCarapaceBindingV50`)

Para sustentar uma governança cívica fluida quando um mesmo comum de bairro ou vila abriga múltiplos nós produtivos especializados (`Alpha`, `Gamma`, `Theta`, `Chi`, `Nu`, `Mu`, `Beta`) sob um **Hypervisor $R_2$ Envolvente**, a versão `v3.5` registra no Livro-Contábil duas entidades determinísticas em inteiros de 64 bits validadas pela forma W3C `SHACL` de mundo fechado `pi:EnvelopingR2CivicCapacityShape`:

1. **`EnvelopingR2CapacityLedgerV50`:** Acompanha os envelopes físicos compartilhados entre todos os nós produtivos de um campus $R_2$ envolvente (`totalPowerBudgetMw`, `allocatedPowerMw`, `r2UtilizationBp`, `acousticCeilingCb`, `sharedFloorAreaMm2`, `activeProductionNodeCount`, `minRegionalProducerRedundancyK >= 3` e `r0SurvivalBaselineReservedBp == 10000`) — disparando federação horizontal (`MeshGrowthBeacon`) sempre que o uso sustentado atingir `>= 8.500 bp`, em vez de escalar verticalmente para megafábricas centralizadas.
2. **`PiEpsilonFluidCarapaceBindingV50`:** Acopla formalmente a fluidez policêntrica interna do **`Cenário Pi`** (Diffs Semânticos na *Ágora*, subsidiariedade bicameral Espacial $\perp$ Ofício, enxames autodissolúveis e direito livre de bifurcação) às carapaças estatutárias externas do **`Cenário Epsilon` (*Égide*)** (`SHELL-01`..`07`), comprovando `internalCivicFluidityShieldedFromCorporateRigidity == true`, `guildAutonomyWithinEnvelopingR2Preserved == true`, `horizontalFederationBeforeVerticalScaleEnforced == true`, `autoDissolveOnCompletion == true` e `centralPlanningPolitburoBanned == true`.

### Forma W3C `SHACL` (`pi:EnvelopingR2CivicCapacityShape`)

```turtle
@prefix sh:   <http://www.w3.org/ns/shacl#> .
@prefix xsd:  <http://www.w3.org/2001/XMLSchema#> .
@prefix col:  <https://w3id.org/collective/v1/> .
@prefix pi:   <https://w3id.org/collective/v1/pi#> .

pi:EnvelopingR2CivicCapacityShape a sh:NodeShape ;
    sh:targetClass pi:EnvelopingR2CapacityLedgerV50 ,
                   pi:PiEpsilonFluidCarapaceBindingV50 ;
    sh:property [
        sh:path col:r0SurvivalBaselineReservedBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 10000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:minRegionalProducerRedundancyK ;
        sh:datatype xsd:integer ;
        sh:minInclusive 3 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:horizontalFederationTriggerBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 7500 ;
        sh:maxInclusive 8500 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:guildAutonomyWithinEnvelopingR2Preserved ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:internalCivicFluidityShieldedFromCorporateRigidity ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:horizontalFederationBeforeVerticalScaleEnforced ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:autoDissolveOnCompletion ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:centralPlanningPolitburoBanned ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### Invariantes Constitucionais `SHACL-SPARQL` do $R_2$ Envolvente e Par `Pi` $\leftrightarrow$ `Epsilon` (`v3.5`)
1. **Não Interferência de Fronteira Cega ao Domínio (`ERR_GUILD_CRAFT_MICROMANAGEMENT_VETO`):** A Câmara Espacial governa apenas os limites físicos do envelope (`mW`, `cB`, `mK`, `mm2`, `F_eco`, `B_baseline`); qualquer proposta tentando microgerir métodos internos de ofício dentro de um nó produtivo conforme viola `guildAutonomyWithinEnvelopingR2Preserved == true` e é barrada na validação.
2. **Escudo contra Rigidez Corporativa Externa (`ERR_EXTERNAL_CORPORATE_RIGIDITY_LEAK_VETO`):** Registros estatutários externos mantidos pelo `Cenário Epsilon` (*Égide*) nunca podem injetar poderes hierárquicos de CEO ou diretoria dentro das câmaras internas $V_i(t) = 1 + R_i(t)$ (`internalCivicFluidityShieldedFromCorporateRigidity == true`, `centralPlanningPolitburoBanned == true`).
3. **Teto Físico "Crescer para os Lados, Não para Cima" (`ERR_VERTICAL_MEGAFACTORY_CENTRALIZATION_VETO`):** Sempre que a utilização sustentada do envelope $R_2$ ultrapassar `horizontalFederationTriggerBp` (`8.500 bp`) por `>= 3` ciclos lunares, `col-execd` bloqueia centralização vertical acima do limite ecológico e emite um `MeshGrowthBeacon` horizontal para semear um núcleo $R_2$ irmão.

---

## 6. Livro-Contábil e SHACL Fechado `v3.6` da ***Politeia*** — Governança Cívica Ecológica Orgânica (`LENS-PI-POLITEIA`, `/l6/pi/politeia`)

Ancorado em [shacl_pi_politeia_v36.jsonld](../../../../../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld), o registro `PoliteiaOrganicCivicFederationLedgerV50` valida no Livro-Contábil a formação ecológica orgânica (`R3` bacia estimulada, `R4` biorregião estimulada, `R5` fronteiras geológicas, `R6` único anel pré-existente), teto anti-hegemonia, zero usurpação estatal e deliberação com `0 B` de PII:

```json
{
  "@context": {
    "@vocab": null,
    "pi": "https://w3id.org/collective/v1/pi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "pi:nodeId",
    "lensId": "pi:lensId",
    "consoleRoute": "pi:consoleRoute",
    "organicEcologicalFormationFromR3Up": { "@id": "pi:organicEcologicalFormationFromR3Up", "@type": "xsd:boolean" },
    "fixedPoliticalBorderMirroringBanned": { "@id": "pi:fixedPoliticalBorderMirroringBanned", "@type": "xsd:boolean" },
    "r3WatershedAlignmentStimulatedNotForced": { "@id": "pi:r3WatershedAlignmentStimulatedNotForced", "@type": "xsd:boolean" },
    "r4BioregionAlignmentStimulatedNotForced": { "@id": "pi:r4BioregionAlignmentStimulatedNotForced", "@type": "xsd:boolean" },
    "r5PlanetaryGeologicalBoundaryAligned": { "@id": "pi:r5PlanetaryGeologicalBoundaryAligned", "@type": "xsd:boolean" },
    "r6SolePreExistingPlanetaryRingVerified": { "@id": "pi:r6SolePreExistingPlanetaryRingVerified", "@type": "xsd:boolean" },
    "localSurvivalFloorOverrideBanned": { "@id": "pi:localSurvivalFloorOverrideBanned", "@type": "xsd:boolean" },
    "delegateTermMaxDays": { "@id": "pi:delegateTermMaxDays", "@type": "xsd:integer" },
    "consecutiveDelegateReelectionBanned": { "@id": "pi:consecutiveDelegateReelectionBanned", "@type": "xsd:boolean" },
    "singleClusterMaxShareBp": { "@id": "pi:singleClusterMaxShareBp", "@type": "xsd:integer" },
    "stateSovereigntyImpersonationBanned": { "@id": "pi:stateSovereigntyImpersonationBanned", "@type": "xsd:boolean" },
    "crossBorderBallotR0PiiBytes": { "@id": "pi:crossBorderBallotR0PiiBytes", "@type": "xsd:integer" },
    "secretExecutiveBackroomBanned": { "@id": "pi:secretExecutiveBackroomBanned", "@type": "xsd:boolean" },
    "biome12FpicVetoPreserved": { "@id": "pi:biome12FpicVetoPreserved", "@type": "xsd:boolean" },
    "stateAssociationRestrictionHonestResidualFlag": { "@id": "pi:stateAssociationRestrictionHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "pi:PoliteiaOrganicCivicFederationLedgerV50",
  "nodeId": "did:key:z6MkrPiPoliteiaBaciaTietR301",
  "lensId": "LENS-PI-POLITEIA",
  "consoleRoute": "/l6/pi/politeia",
  "organicEcologicalFormationFromR3Up": true,
  "fixedPoliticalBorderMirroringBanned": true,
  "r3WatershedAlignmentStimulatedNotForced": true,
  "r4BioregionAlignmentStimulatedNotForced": true,
  "r5PlanetaryGeologicalBoundaryAligned": true,
  "r6SolePreExistingPlanetaryRingVerified": true,
  "localSurvivalFloorOverrideBanned": true,
  "delegateTermMaxDays": 180,
  "consecutiveDelegateReelectionBanned": true,
  "singleClusterMaxShareBp": 1200,
  "stateSovereigntyImpersonationBanned": true,
  "crossBorderBallotR0PiiBytes": 0,
  "secretExecutiveBackroomBanned": true,
  "biome12FpicVetoPreserved": true,
  "stateAssociationRestrictionHonestResidualFlag": true
}
```

```turtle
@prefix pi:  <https://w3id.org/collective/v1/pi#> .
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .

pi:PoliteiaOrganicCivicFederationShape
    a sh:NodeShape ;
    sh:targetClass pi:PoliteiaOrganicCivicFederationLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path pi:organicEcologicalFormationFromR3Up ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED: R3-R5 devem emergir organicamente sem espelhar fronteiras políticas fixas."
    ] ;
    sh:property [
        sh:path pi:fixedPoliticalBorderMirroringBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED: Espelhar divisas municipais/estaduais/nacionais como caixas rígidas é vedado."
    ] ;
    sh:property [
        sh:path pi:r3WatershedAlignmentStimulatedNotForced ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: Bacia compartilhada em R3 é estimulada, nunca imposta coercitivamente."
    ] ;
    sh:property [
        sh:path pi:r4BioregionAlignmentStimulatedNotForced ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: Biorregião natural em R4 é estimulada pela vivência comum, nunca imposta."
    ] ;
    sh:property [
        sh:path pi:r5PlanetaryGeologicalBoundaryAligned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: R5 acompanha fronteiras geológicas impostas pelo planeta."
    ] ;
    sh:property [
        sh:path pi:r6SolePreExistingPlanetaryRingVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: R6 é o único anel pré-existente pois compartilhamos um único planeta."
    ] ;
    sh:property [
        sh:path pi:localSurvivalFloorOverrideBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_LOCAL_FLOOR_SUBSIDIARITY_VIOLATION: Conselhos R3-R6 nunca podem sobrepor pisos locais R0-R2."
    ] ;
    sh:property [
        sh:path pi:delegateTermMaxDays ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 180 ;
        sh:message "ERR_POLITEIA_DELEGATE_TERM_OR_DYNASTY_VIOLATION: Mandatos revogáveis de delegados têm limite de <= 180 dias."
    ] ;
    sh:property [
        sh:path pi:consecutiveDelegateReelectionBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_DELEGATE_TERM_OR_DYNASTY_VIOLATION: Dinastias por reeleição consecutiva de delegados são vedadas."
    ] ;
    sh:property [
        sh:path pi:singleClusterMaxShareBp ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 1500 ;
        sh:message "ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED: Nenhum polo urbano pode ultrapassar 1.500 bp (15%) de voz federada."
    ] ;
    sh:property [
        sh:path pi:stateSovereigntyImpersonationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_STATE_IMPERSONATION_BANNED: Ágoras federadas são associações civis voluntárias, nunca estados paralelos."
    ] ;
    sh:property [
        sh:path pi:crossBorderBallotR0PiiBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_POLITEIA_BALLOT_PII_LEAK: Votações transfronteiriças devem carregar estritamente 0 B de PII R0."
    ] ;
    sh:property [
        sh:path pi:secretExecutiveBackroomBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_SECRET_BACKROOM_BANNED: Todas as deliberações e contagens R3-R6 devem ser abertas e assinadas."
    ] ;
    sh:property [
        sh:path pi:biome12FpicVetoPreserved ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_FPIC_VETO_REQUIRED: O veto ancestral CLPI/FPIC (BIOME-12) permanece absoluto."
    ] ;
    sh:property [
        sh:path pi:stateAssociationRestrictionHonestResidualFlag ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_HONEST_ASSOCIATION_RESIDUAL_REQUIRED: Limites estatais à associação transfronteiriça permanecem marcados como risco residual Tier-2."
    ] .
```

---

## 7. Livro-Contábil e SHACL Fechado `v3.6` da ***Tékhne*** (`Pi + Epsilon`) — Fluidez Temporal e Triagem Trabalhista/Sindical (`LENS-PI-TECHNE`, `/l6/pi/techne`)

Ancorado em [shacl_pi_techne_v36.jsonld](../../../../../core/6_intent/shacl/shacl_pi_techne_v36.jsonld), o registro `TechneProductionGuildAndEpsilonLaborLedgerV50` trava no Livro-Contábil o **Gradiente de Volatilidade Temporal** (unidades construtivas planetárias de tempo longo vs. guildas produtivas de base voláteis `<= 730 d`) e a **Triagem Trabalhista, de Certificações e Sindical em Duas Vias** do `Cenário Epsilon`:

```json
{
  "@context": {
    "@vocab": null,
    "pi": "https://w3id.org/collective/v1/pi#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "pi:nodeId",
    "lensId": "pi:lensId",
    "consoleRoute": "pi:consoleRoute",
    "timeHorizonGradientEnforced": { "@id": "pi:timeHorizonGradientEnforced", "@type": "xsd:boolean" },
    "perennialProductionTyrannyBanned": { "@id": "pi:perennialProductionTyrannyBanned", "@type": "xsd:boolean" },
    "foundationGuildMaxCharterHorizonDays": { "@id": "pi:foundationGuildMaxCharterHorizonDays", "@type": "xsd:integer" },
    "realityCoalescedPatternPromotedToPlanetaryCommons": { "@id": "pi:realityCoalescedPatternPromotedToPlanetaryCommons", "@type": "xsd:boolean" },
    "epsilonL7LaborTriageCompleted": { "@id": "pi:epsilonL7LaborTriageCompleted", "@type": "xsd:boolean" },
    "laborCarapaceMode": "pi:laborCarapaceMode",
    "unnecessaryCorporateOverheadAvoidedWhenCoopLawful": { "@id": "pi:unnecessaryCorporateOverheadAvoidedWhenCoopLawful", "@type": "xsd:boolean" },
    "subordinatedEmploymentMisclassificationBanned": { "@id": "pi:subordinatedEmploymentMisclassificationBanned", "@type": "xsd:boolean" },
    "statutoryMinimumWageFloorVerified": { "@id": "pi:statutoryMinimumWageFloorVerified", "@type": "xsd:boolean" },
    "mandatoryTradeCertificationVerified": { "@id": "pi:mandatoryTradeCertificationVerified", "@type": "xsd:boolean" },
    "unionJurisdictionInterfaceCompliant": { "@id": "pi:unionJurisdictionInterfaceCompliant", "@type": "xsd:boolean" },
    "antiUnionEvasionBanned": { "@id": "pi:antiUnionEvasionBanned", "@type": "xsd:boolean" },
    "l7PayrollNeverInflatesInternalReputation": { "@id": "pi:l7PayrollNeverInflatesInternalReputation", "@type": "xsd:boolean" },
    "l7WorkerPiiIsolatedInEpsilonShellBytes": { "@id": "pi:l7WorkerPiiIsolatedInEpsilonShellBytes", "@type": "xsd:integer" },
    "statutoryLaborJurisdictionHonestResidualFlag": { "@id": "pi:statutoryLaborJurisdictionHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "pi:TechneProductionGuildAndEpsilonLaborLedgerV50",
  "nodeId": "did:key:z6MkrPiTechneOficinaBr01",
  "lensId": "LENS-PI-TECHNE",
  "consoleRoute": "/l6/pi/techne",
  "timeHorizonGradientEnforced": true,
  "perennialProductionTyrannyBanned": true,
  "foundationGuildMaxCharterHorizonDays": 365,
  "realityCoalescedPatternPromotedToPlanetaryCommons": true,
  "epsilonL7LaborTriageCompleted": true,
  "laborCarapaceMode": "MANDATORY_L7_FORMAL_CARAPACE",
  "unnecessaryCorporateOverheadAvoidedWhenCoopLawful": true,
  "subordinatedEmploymentMisclassificationBanned": true,
  "statutoryMinimumWageFloorVerified": true,
  "mandatoryTradeCertificationVerified": true,
  "unionJurisdictionInterfaceCompliant": true,
  "antiUnionEvasionBanned": true,
  "l7PayrollNeverInflatesInternalReputation": true,
  "l7WorkerPiiIsolatedInEpsilonShellBytes": 0,
  "statutoryLaborJurisdictionHonestResidualFlag": true
}
```

```turtle
@prefix pi:  <https://w3id.org/collective/v1/pi#> .
@prefix sh:  <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .

pi:TechneProductionGuildAndEpsilonLaborShape
    a sh:NodeShape ;
    sh:targetClass pi:TechneProductionGuildAndEpsilonLaborLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path pi:timeHorizonGradientEnforced ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Organizações planetárias definem apenas unidades de tempo longo; guildas produtivas permanecem fluidas."
    ] ;
    sh:property [
        sh:path pi:perennialProductionTyrannyBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Autoridade perpétua de comando sobre a produção é constitucionalmente vedada."
    ] ;
    sh:property [
        sh:path pi:foundationGuildMaxCharterHorizonDays ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 730 ;
        sh:message "ERR_TECHNE_GUILD_HORIZON_TOO_RIGID: Cartas de guildas produtivas de base têm horizonte fluido <= 730 dias."
    ] ;
    sh:property [
        sh:path pi:realityCoalescedPatternPromotedToPlanetaryCommons ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Padrões consolidados pela realidade coalescem no comum planetário dormente."
    ] ;
    sh:property [
        sh:path pi:epsilonL7LaborTriageCompleted ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_EPSILON_TRIAGE_REQUIRED: Triagem trabalhista do Cenário Epsilon é obrigatória antes de despachar trabalho exposto à Camada 7."
    ] ;
    sh:property [
        sh:path pi:laborCarapaceMode ;
        sh:datatype xsd:string ;
        sh:in ( "INTERNAL_COOP_SELF_ORGANIZATION" "MANDATORY_L7_FORMAL_CARAPACE" ) ;
        sh:message "ERR_TECHNE_EPSILON_TRIAGE_REQUIRED: Modo deve resolver para INTERNAL_COOP_SELF_ORGANIZATION ou MANDATORY_L7_FORMAL_CARAPACE."
    ] ;
    sh:property [
        sh:path pi:subordinatedEmploymentMisclassificationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MISCLASSIFICATION_BANNED: Fraude de pejotização ou falso voluntariado quando a CLT/lei exige vínculo é vedada."
    ] ;
    sh:property [
        sh:path pi:statutoryMinimumWageFloorVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MINIMUM_WAGE_VIOLATION: Salário mínimo legal, encargos e horas extras são obrigatórios quando houver formalização L7."
    ] ;
    sh:property [
        sh:path pi:mandatoryTradeCertificationVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MANDATORY_CERTIFICATION_MISSING: Certificações obrigatórias (CREA/CAU/ANVISA/CCQ/OIQ) devem ser checadas antes do despacho."
    ] ;
    sh:property [
        sh:path pi:unionJurisdictionInterfaceCompliant ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_UNION_INTERFACE_VIOLATION: Pisos de sindicatos, CCT e Loi R-20 obrigatórios devem ser honrados."
    ] ;
    sh:property [
        sh:path pi:antiUnionEvasionBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_UNION_INTERFACE_VIOLATION: Práticas antissindicais ou evasão de convenções coletivas são vedadas."
    ] ;
    sh:property [
        sh:path pi:l7PayrollNeverInflatesInternalReputation ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_METABOLIC_REPUTATION_LEAK: Folha L7 administrada pelo Epsilon nunca pode inflar voz V_i(t) ou BCC internos."
    ] ;
    sh:property [
        sh:path pi:l7WorkerPiiIsolatedInEpsilonShellBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_TECHNE_WORKER_PII_MESH_LEAK: Zero bytes de CPF/folha salarial podem vazar do casco Epsilon para a malha interna R2."
    ] .
```
