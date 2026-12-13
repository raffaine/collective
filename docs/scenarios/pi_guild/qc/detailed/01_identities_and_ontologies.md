# Module 01 : Identités, ontologies bi-domaines, formes SHACL et cycle de vie ontologique en 6 étapes — Scénario Pi (`SCN-PI-GUILD`)

* **Scénario :** Scénario Pi — Mosaïque Polycentrique de Guildes, Balises de Captation de Demande et Traités Ricardiens (`SCN-PI-GUILD`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Identité de nœud bi-domaine et attestations cryptographiques (`did:col:pi`)

Chaque carrefour de guilde polycentrique et atelier de rétrofit du Scénario Pi forge une identité souveraine Ed25519 / BBS+ / `FROST` à seuil (`did:col:pi:...`) rattachée à l'un ou aux deux domaines opérationnels du Scénario Pi :

1. **Domaine A — `PiPolycentricTreatyAndDemandBeaconNode` :**
   * **Ancrages physiques et cryptographiques :** Console de signature matérielle à seuil `FROST` (`2-de-3` / `3-de-5`), Atelier de traités Ricardiens tripartites (`Treaty_CID` liant prose française québécoise + JSON-LD W3C canonique + BPMN de Couche 4), observatoire `MeshGrowthBeacon` préservant la vie privée (redondance régionale $k \ge 3$ et carte thermique d'exergie de transport `Scénario Beta` entre Montréal, Montérégie et Laurentides) et Canaux bilatéraux de compensation à somme nulle (`BCC` : $B_{u \to v}(t) + B_{v \to u}(t) = 0\,\mu\mathrm{J}$).
   * **Rôles de garde et capacités `BBS+` :** Rédacteur et arbitre de traités Ricardiens (`cap:pi:treaty_steward`), analyste biorégional de demande et redondance (`cap:pi:beacon_analyst`) et agent de liaison inter-coopératif (`cap:pi:coop_liaison`).
2. **Domaine B — `PiEphemeralSwarmAndStage2RetrofitForgeNode` :**
   * **Ancrages physiques et cryptographiques :** Répartiteur d'essaims éphémères de corvée auto-dissolvants (`autoDissolveOnCompletion == true`), laboratoire de rétrofit électronique et mécanique protégé contre les décharges électrostatiques ESD (`EnvelopingBoundaryLeaseV50` : `7 200 cB`, `3 500 000 mW`, verrouillages de particules `ug`) et la **Forge de trousses hybrides de rétrofit Stade II Droit à la réparation** (`Stage2RetrofitKitAndFranchiseLotV50` : `storageVolumeCm3`, `transportMassMg`, `openHardwareRiscVRetrofitVerified == true`, `franchiseRoyaltyAndRentBp == 0`).
   * **Rôles de garde et capacités `BBS+` :** Coordonnateur d'essaims de corvée (`cap:pi:swarm_coordinator`), ingénieur PCB et micrologiciel de rétrofit Stade II (`cap:pi:retrofit_engineer`) et conservateur des franchises libres (`cap:pi:franchise_curator`).

---

## 2. Formes canoniques W3C `SHACL` (`https://w3id.org/collective/v1/`)

Toutes les formes imposent `@vocab: null`, zéro valeur en virgule flottante IEEE 754 (`floats == []`) et exclusivement des unités SI entières 64 bits / points de base (`bp`) :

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
        sh:description "Treaty_CID SHA-256 liant prose humaine, schema JSON-LD JCS/RDFC et automate BPMN deterministe de Couche 4."
    ] ;
    sh:property [
        sh:path col:localSurvivalAndEcoFloorProtectedVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Preuve obligatoire sur 10 000 ticks dans Oasis demontrant qu'aucun traite ne peut entamer les reserves locales F_eco + B_baseline."
    ] ;
    sh:property [
        sh:path col:minRegionalProducerRedundancyK ;
        sh:datatype xsd:long ;
        sh:minInclusive 3 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Cible de redondance regionale (k >= 3 noeuds de guilde independants) avant satisfaction d'une MeshGrowthBeacon."
    ] ;
    sh:property [
        sh:path col:pairwiseBccChannelNetSumUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Invariant exact de somme nulle (B_uv + B_vu == 0 uJ) sur chaque canal bilateral BCC."
    ] ;
    sh:property [
        sh:path col:r5R6ZeroTerritorialCoercionVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantit que les macro-guildes perennes R5 (Continental / Macro-biome) et R6 (Communs planetaires) coordonnent les biens superieurs sans aucune autorite territoriale coercitive sur les noeuds R1..R3."
    ] ;
    sh:property [
        sh:path col:deepTimeStewardshipHorizonYears ;
        sh:datatype xsd:long ;
        sh:minInclusive 100 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Horizon de garde multigenerationnel (>= 100..300 ans / Sept Generations) pour les pactes R5/R6 (PerennialMacroGuildCovenantIntent)."
    ] .

col:PiEphemeralSwarmAndStage2RetrofitForgeNodeShape a sh:NodeShape ;
    sh:targetClass col:PiEphemeralSwarmAndStage2RetrofitForgeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:autoDissolveOnCompletion ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Extinction cryptographique dissolvant automatiquement l'essaim de corvee ephemere des la cosignature de WorkBeeSwarmDeliveryReceipt."
    ] ;
    sh:property [
        sh:path col:openHardwareRiscVRetrofitVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Verifie que les trousses hybrides de retrofit Stade II Droit a la reparation utilisent 100% de schemas RISC-V / STM32 et micrologiciels libres."
    ] ;
    sh:property [
        sh:path col:franchiseRoyaltyAndRentBp ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Redevance et rente strictes de 0 bp sur tous les forfaits de Franchise libre des Trois Bibliotheques Souveraines."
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
        sh:description "Volume physique entier 64 bits en centimetres cubes (cm3) pour coffrets ESD de retrofits RISC-V Stade II, caisses de harnais metriques et coffres de corvee."
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Masse de transport seche entiere 64 bits en milligrammes (mg) pour livraison inter-noeuds Scenario Beta."
    ] ;
    sh:property [
        sh:path col:haulExergySavingsBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ; sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Economie d'exergie de transport et reduction de dependance Couche 7 en points de base (0..10 000 bp)."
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
        sh:description "Initiative inter-scenarios polyvalente (ex. NINE_SCENARIO_TRAVELING_THEATER_PLAY_AND_SOLSTICE_OPERA, WATERSHED_SEED_EXPEDITION ou MULTI_GUILD_BARN_RAISING)."
    ] ;
    sh:property [
        sh:path col:participatingScenarioSlugs ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Liste separee par des virgules des scenarios relies par la corvee ephemere (lambda_cultural,nu_fashion,xi_architecture,alpha_fabrication,theta_foundry,iota_epistemic,gamma_kitchen,zeta_lodging,beta_transit)."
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
        sh:description "Jeton R0_GUEST Voie 4 permettant aux delegues de cooperatives de passage et artisans de consulter et exporter les trousses Stade II et franchises libres sans inscription."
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
        sh:description "Depot adresse par contenu de pistes multipistes et partitions (SarauStemCollaborationRepoV50) gere par la Guilde musicale planetaire R6 Sarau."
    ] ;
    sh:property [
        sh:path col:jukeboxTargetCatalogCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "CID du catalogue maitre sans perte FLAC/Opus publie vers la lentille d'ecoute Jukebox du Scenario Lambda."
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
        sh:message "Barriere 1 : Aucun SDK commercial, verrou DRM ou telemetrie ne peut franchir le VLAN 40 vers le VLAN 30."
    ] ;
    sh:property [
        sh:path col:nodeCommonsLegalLiabilityShielded ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Barriere 2 : Tous droits d'auteur externes, societes de gestion (SOCAN/SOPROQ/Artisti) et contrats commerciaux restent confines dans la carapace cooperative du Scenario Epsilon."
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
        sh:message "Barriere 3 : Les redevances externes Couche 7 ne se convertissent jamais en BCC ni n'augmentent R_i(t) ; acheminement direct au fonds prive non custodial R0 (Scenario Tau)."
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
        sh:message "Barriere 4 : Compteurs d'ecoutes externes, scores viraux et palmares sont remis a zero au connecteur l6_l7.sock."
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
        sh:message "Barriere 5 : L'occupation commerciale Couche 7 du studio est plafonnee a 2 000 bp (20 %) afin de preserver la priorite aux boeufs communautaires et aux soirees R0_GUEST."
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
        sh:description "Soutient la morphogenese collective depuis un reseau asynchrone de gardiens solo N=1 jusqu'a l'Agora bicamerale complete et aux convocations R5/R6."
    ] ;
    sh:property [
        sh:path col:ontologyBackedSchemaCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "CID immuable du contexte JSON-LD / SHACL générant dynamiquement la surface de proposition Agora."
    ] ;
    sh:property [
        sh:path col:proposalSemanticDiffCid ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "CID du Diff semantique canonique reliant prose vernaculaire, bornes SI modifiees et regles BPMN/Traite cible."
    ] ;
    sh:property [
        sh:path col:constitutionalPrecheckPassed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Toute proposition Agora doit reussir les pre-verifications SHACL prouvant l'integrite de F_eco, B_baseline == 10 000 bp, confidentialite R0, veto No-Transit et plancher N_s > R_i(t) + 2."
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

## 3. Cycle de vie opérationnel en 6 étapes des intentions, significations et ontologies

En complément des preuves mathématiques du Volume compagnon Couche 6 ([Chapitre 2 : Fondation sémantique uniforme](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), le Scénario Pi exécute le **Cycle de vie opérationnel en 6 étapes** :

| Étape du cycle | Réalisation opérationnelle dans le Scénario Pi (`PiPolycentricTreatyAndDemandBeaconNode` & `PiEphemeralSwarmAndStage2RetrofitForgeNode`) |
| :--- | :--- |
| **Étape 1 : Émergence vernaculaire dans le sous-graphe dialectal ($G_{\mathrm{dialect}}^{(k)}$)** | Un gardien de guilde ou électronicien propose une clause locale ou un brochage de rétrofit Stade II dans $G_{\mathrm{dialect}}^{(k)}$ (p. ex. clause hivernale de contrepartie entre érablières des Laurentides et meuneries de la Montérégie, ou passerelle Modbus ouverte RISC-V pour fraiseuse CNC récupérée). |
| **Étape 2 : Foncteur de localisation SI à la bordure et liaison QUDT 64 bits / `SHACL`** | Le foncteur lie les termes humains (`75 % d'exergie de transport épargnée`, `0 uJ somme nette`, `coffret de rétrofit de 14,20 kg`) aux propriétés SI entières 64 bits (`haulExergySavingsBp: 7500`, `pairwiseBccChannelNetSumUj: 0`, `storageVolumeCm3`, `transportMassMg`). |
| **Étape 3 : `@vocab: null`, zéro flottant, isomorphisme `RDFC v1.0` et canari `Oasis` `10 000` ticks** | `col-curationd` vérifie l'équivalence Ricardienne tripartite (`Treaty_CID`) et rejoue `10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`) à travers des chocs hivernaux multi-vallées afin de prouver `localSurvivalAndEcoFloorProtectedVerified == true`. |
| **Étape 4 : Ratification par groupe de travail sous $V_i(t) = 1 + R_i(t)$ et épinglage `Context_CID`** | Le groupe de travail Guildes polycentriques et Rétrofit ratifie le schéma sous $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$) et épingle le `Context_CID` immuable sur les **Trois Bibliothèques Souveraines**. |
| **Étape 5 : Compilation descendante, Équilibre dormant (« L'Asymptote $\TeX$ ») et décompilation de dérive** | Compile vers `col-execd`. Lorsqu'une tempête de verglas coupe une route des Laurentides pendant une livraison bilatérale, `col-execd` décompile le journal de dérive vers le haut en un **Diff sémantique visuel Couche 6** (`+ Autoriser le déroutement par barge fluviale ou train avec exemption de démurrage +48h lorsque le verrou verglas/vent se déclenche`). Les primitives matures entrent en **Équilibre dormant (« L'Asymptote $\TeX$ »)**. |
| **Étape 6 : Classement thermodynamique stigmergique et alias `@context` non cassant** | Classe les trousses de rétrofit Stade II et franchises selon la réduction réelle de $D_t$ observée sur les nœuds adoptants, en retirant les anciens champs sans bris via `@context`. |


---

## 4. Approfondissement `v3.5` : Gouvernance Civique Multi-Capacités en $R_2$ Enveloppant et Ontologies de Liaison Fluide `Pi` $\leftrightarrow$ `Epsilon` (`EnvelopingR2CapacityLedgerV50` & `PiEpsilonFluidCarapaceBindingV50`)

Pour ancrer une gouvernance civique fluide lorsqu'un même commun de quartier ou de village héberge plusieurs nœuds productifs spécialisés (`Alpha`, `Gamma`, `Theta`, `Chi`, `Nu`, `Mu`, `Beta`) sous un **Hyperviseur $R_2$ Enveloppant**, la version `v3.5` enregistre dans *Le Grand Livre Thermodynamique* deux entités entières 64 bits validées par la forme W3C `SHACL` fermée `pi:EnvelopingR2CivicCapacityShape` :

1. **`EnvelopingR2CapacityLedgerV50` :** Suit les enveloppes physiques partagées entre tous les nœuds productifs d'un campus $R_2$ enveloppant (`totalPowerBudgetMw`, `allocatedPowerMw`, `r2UtilizationBp`, `acousticCeilingCb`, `sharedFloorAreaMm2`, `activeProductionNodeCount`, `minRegionalProducerRedundancyK >= 3` et `r0SurvivalBaselineReservedBp == 10000`) — déclenchant une fédération horizontale (`MeshGrowthBeacon`) dès que l'utilisation soutenue atteint `>= 8 500 bp` au lieu d'une centralisation verticale en méga-usine.
2. **`PiEpsilonFluidCarapaceBindingV50` :** Relie formellement la fluidité polycentrique interne du **`Scénario Pi`** (Diffs Sémantiques *Agora*, subsidiarité bicamérale Spatial $\perp$ Métier, corvées auto-dissolvantes, droit libre de bifurcation) aux carapaces statutaires externes du **`Scénario Epsilon` (*Égide*)** (`SHELL-01`..`07`), attestant `internalCivicFluidityShieldedFromCorporateRigidity == true`, `guildAutonomyWithinEnvelopingR2Preserved == true`, `horizontalFederationBeforeVerticalScaleEnforced == true`, `autoDissolveOnCompletion == true` et `centralPlanningPolitburoBanned == true`.

### Forme W3C `SHACL` (`pi:EnvelopingR2CivicCapacityShape`)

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

### Invariants Constitutionnels `SHACL-SPARQL` du $R_2$ Enveloppant et Binôme `Pi` $\leftrightarrow$ `Epsilon` (`v3.5`)
1. **Non-Ingérence d'Enveloppe Aveugle au Domaine (`ERR_GUILD_CRAFT_MICROMANAGEMENT_VETO`) :** La Chambre Spatiale fixe uniquement les bornes physiques d'enveloppe (`mW`, `cB`, `mK`, `mm2`, `F_eco`, `B_baseline`) ; toute proposition visant à microgérer les méthodes de métier d'un nœud conforme viole `guildAutonomyWithinEnvelopingR2Preserved == true` et est rejetée d'office.
2. **Bouclier contre la Rigidité Corporative Externe (`ERR_EXTERNAL_CORPORATE_RIGIDITY_LEAK_VETO`) :** Les déclarations statutaires gérées par le `Scénario Epsilon` (*Égide*) ne peuvent jamais injecter d'autorité hiérarchique de PDG ou de conseil d'administration dans les chambres internes $V_i(t) = 1 + R_i(t)$ (`internalCivicFluidityShieldedFromCorporateRigidity == true`, `centralPlanningPolitburoBanned == true`).
3. **Plafond Physique « S'étendre en Largeur Avant de Monter » (`ERR_VERTICAL_MEGAFACTORY_CENTRALIZATION_VETO`) :** Dès que l'utilisation soutenue de l'enveloppe $R_2$ dépasse `horizontalFederationTriggerBp` (`8 500 bp`) sur `>= 3` cycles lunaires, `col-execd` bloque l'expansion verticale hors limite écologique et émet une balise horizontale `MeshGrowthBeacon` pour ensemencer un campus $R_2$ frère.

---

## 6. Grand Livre Thermodynamique et SHACL Fermé `v3.6` — ***Politeia*** (`LENS-PI-POLITEIA`, `/l6/pi/politeia`)

Ancré à [shacl_pi_politeia_v36.jsonld](../../../../../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld), `PoliteiaOrganicCivicFederationLedgerV50` verrouille la formation écologique organique (`R3` bassin versant stimulé, `R4` biorégion stimulée, `R5` frontières géologiques, `R6` seul anneau préexistant), le plafond anti-hégémonie, zéro usurpation d'État et `0 B` de PII dans les scrutins :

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
  "nodeId": "did:key:z6MkrPiPoliteiaStLaurentR301",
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
        sh:message "ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED: R3-R5 doivent émerger organiquement sans calquer les frontières politiques fixes."
    ] ;
    sh:property [
        sh:path pi:fixedPoliticalBorderMirroringBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED: Reproduire les frontières municipales/provinciales/nationales comme cadres figés est banni."
    ] ;
    sh:property [
        sh:path pi:r3WatershedAlignmentStimulatedNotForced ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: L'alignement R3 sur le bassin versant est stimulé, jamais imposé."
    ] ;
    sh:property [
        sh:path pi:r4BioregionAlignmentStimulatedNotForced ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: L'alignement R4 sur la biorégion naturelle est stimulé, jamais imposé."
    ] ;
    sh:property [
        sh:path pi:r5PlanetaryGeologicalBoundaryAligned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: R5 suit les limites géologiques imposées par la planète."
    ] ;
    sh:property [
        sh:path pi:r6SolePreExistingPlanetaryRingVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY: R6 est le seul anneau préexistant car nous partageons tous une même planète."
    ] ;
    sh:property [
        sh:path pi:localSurvivalFloorOverrideBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_LOCAL_FLOOR_SUBSIDIARITY_VIOLATION: Les conseils R3-R6 ne peuvent jamais supplanter les planchers locaux R0-R2."
    ] ;
    sh:property [
        sh:path pi:delegateTermMaxDays ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 180 ;
        sh:message "ERR_POLITEIA_DELEGATE_TERM_OR_DYNASTY_VIOLATION: Les mandats impératifs révocables sont plafonnés à <= 180 jours."
    ] ;
    sh:property [
        sh:path pi:consecutiveDelegateReelectionBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_DELEGATE_TERM_OR_DYNASTY_VIOLATION: Les dynasties par réélection consécutive de délégués sont bannies."
    ] ;
    sh:property [
        sh:path pi:singleClusterMaxShareBp ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 1500 ;
        sh:message "ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED: Aucun pôle urbain ne peut dépasser 1 500 bp (15 %) de voix fédérée."
    ] ;
    sh:property [
        sh:path pi:stateSovereigntyImpersonationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_STATE_IMPERSONATION_BANNED: Les Agoras fédérées sont des associations civiles volontaires, jamais des États parallèles."
    ] ;
    sh:property [
        sh:path pi:crossBorderBallotR0PiiBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_POLITEIA_BALLOT_PII_LEAK: Les scrutins transfrontaliers transportent strictement 0 B de PII R0 (Loi 25)."
    ] ;
    sh:property [
        sh:path pi:secretExecutiveBackroomBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_SECRET_BACKROOM_BANNED: Toutes les délibérations et décomptes R3-R6 doivent être publics et signés."
    ] ;
    sh:property [
        sh:path pi:biome12FpicVetoPreserved ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_FPIC_VETO_REQUIRED: Le veto ancestral CLPE/FPIC (BIOME-12) demeure absolu."
    ] ;
    sh:property [
        sh:path pi:stateAssociationRestrictionHonestResidualFlag ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_POLITEIA_HONEST_ASSOCIATION_RESIDUAL_REQUIRED: Les limites étatiques à l'association transfrontalière restent signalées en risque résiduel Tier-2."
    ] .
```

---

## 7. Grand Livre Thermodynamique et SHACL Fermé `v3.6` — ***Technè*** (`Pi + Epsilon`, `LENS-PI-TECHNE`, `/l6/pi/techne`)

Ancré à [shacl_pi_techne_v36.jsonld](../../../../../core/6_intent/shacl/shacl_pi_techne_v36.jsonld), `TechneProductionGuildAndEpsilonLaborLedgerV50` verrouille le **Gradient de Volatilité Temporelle** (briques planétaires de temps long c. guildes productives de base volatiles `<= 730 j`) et le **Triage Travail, Certifications & Syndicats en Deux Voies** d'`Epsilon` :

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
  "nodeId": "did:key:z6MkrPiTechneAtelierQc01",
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
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Les organisations planétaires ne fixent que les briques de temps long ; les guildes restent fluides."
    ] ;
    sh:property [
        sh:path pi:perennialProductionTyrannyBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Toute autorité perpétuelle de commande sur la production est bannie."
    ] ;
    sh:property [
        sh:path pi:foundationGuildMaxCharterHorizonDays ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 730 ;
        sh:message "ERR_TECHNE_GUILD_HORIZON_TOO_RIGID: Les chartes de guildes de base conservent un horizon fluide <= 730 jours."
    ] ;
    sh:property [
        sh:path pi:realityCoalescedPatternPromotedToPlanetaryCommons ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED: Les motifs prouvés par la réalité coalescent au commun planétaire dormant."
    ] ;
    sh:property [
        sh:path pi:epsilonL7LaborTriageCompleted ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_EPSILON_TRIAGE_REQUIRED: Le triage juridique-travail d'Epsilon est obligatoire avant tout chantier exposé en Couche 7."
    ] ;
    sh:property [
        sh:path pi:laborCarapaceMode ;
        sh:datatype xsd:string ;
        sh:in ( "INTERNAL_COOP_SELF_ORGANIZATION" "MANDATORY_L7_FORMAL_CARAPACE" ) ;
        sh:message "ERR_TECHNE_EPSILON_TRIAGE_REQUIRED: Le mode doit résoudre vers INTERNAL_COOP_SELF_ORGANIZATION ou MANDATORY_L7_FORMAL_CARAPACE."
    ] ;
    sh:property [
        sh:path pi:subordinatedEmploymentMisclassificationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MISCLASSIFICATION_BANNED: Le faux bénévolat ou faux statut autonome en contexte salarié est strictement banni."
    ] ;
    sh:property [
        sh:path pi:statutoryMinimumWageFloorVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MINIMUM_WAGE_VIOLATION: Salaire minimum, heures sup. et CNESST sont obligatoires dès qu'une formalisation L7 s'impose."
    ] ;
    sh:property [
        sh:path pi:mandatoryTradeCertificationVerified ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_MANDATORY_CERTIFICATION_MISSING: Les cartes réglementées (CCQ/RBQ/CMEQ/OIQ/CREA) doivent être vérifiées avant affectation."
    ] ;
    sh:property [
        sh:path pi:unionJurisdictionInterfaceCompliant ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_UNION_INTERFACE_VIOLATION: Les juridictions syndicales et décrets (Loi R-20/CCT) obligatoires doivent être respectés."
    ] ;
    sh:property [
        sh:path pi:antiUnionEvasionBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_UNION_INTERFACE_VIOLATION: Le contournement antisyndical est constitutionnellement banni."
    ] ;
    sh:property [
        sh:path pi:l7PayrollNeverInflatesInternalReputation ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_TECHNE_METABOLIC_REPUTATION_LEAK: La paie L7 gérée par Epsilon ne gonfle jamais la voix interne V_i(t) ni les BCC."
    ] ;
    sh:property [
        sh:path pi:l7WorkerPiiIsolatedInEpsilonShellBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_TECHNE_WORKER_PII_MESH_LEAK: Zéro octet de NAS/paie ne doit fuir de la coque Epsilon vers le maillage R2 (Loi 25)."
    ] .
```
