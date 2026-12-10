# Scénario Omicron : Pactes de parenté choisie, Sanctuaire intime & Sortie sécuritaire unilatérale `< 500 ms` (`SCN-OMICRON-KIN`)

* **Identifiant :** `SCN-OMICRON-KIN`
* **Onda horizontale :** Vague C (Soin, Parenté choisie, Apprentissage & Logement hors-marché)
* **Version anglaise canonique (Seattle) :** [../README.md](../README.md) ([Suite détaillée EN](../detailed/README.md))
* **Édition Brésil & Lusophonie (`pt-br`) :** [../bra/README.md](../bra/README.md) ([Suite détaillée PT-BR](../bra/detailed/README.md))
* **Suite d'ingénierie autopoïétique détaillée (`v3.3`, Montréal / Québec `fr-ca`) :** [detailed/README.md](./detailed/README.md) ([01 Identités & Ontologies](./detailed/01_identities_and_ontologies.md) · [02 Intentions sémantiques](./detailed/02_semantic_intents.md) · [03 UI/UX & Lentilles](./detailed/03_ui_ux_and_lenses.md) · [04 Modèles de gouvernance](./detailed/04_governance_models.md) · [05 Flux BPMN](./detailed/05_bpmn_workflows.md) · [06 Fournisseurs Couche 7 & API](./detailed/06_layer7_providers_and_apis.md))
* **Spécification pleine pile versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Portée visée & Vision du domaine (Montréal / Québec)

Le Scénario Omicron régit **la manière dont des adultes forment librement des familles plurielles, des foyers de parenté choisie, des pactes de coparentalité et des sanctuaires intimes — et dont toute personne peut quitter un foyer non sécuritaire ou terminé en moins de `500 ms` avec pleine sécurité matérielle**. Ancré à **Tiohtià:ke / Montréal** (des *triplex* de Rosemont et Saint-Henri aux maisons coopératives des Laurentides et de l'Estrie), il établit trois garanties constitutionnelles :

* **Pluralisme radical des liens de parenté (Pactes `N`-aires) :** Reconnaît à égalité absolue les couples de même sexe, les constellations *queer* et polyamoureuses, les coparents platoniques, les familles autochtones élargies et les maisonnées intergénérationnelles — compilant automatiquement leurs pactes internes en **Armure juridique ricardienne Couche 7** conforme au *Code civil du Québec* (mandats de protection, consentement aux soins en hôpital, filiation/projet parental et survie au bail coopératif).
* **Le pare-feu anti-moralisme :** Protège la vie affective et sexuelle adulte consentante, les traditions spirituelles et l'autonomie corporelle/cognitive à l'intérieur de `R_0 / R_1` contre toute ingérence morale d'assemblée de voisinage.
* **Sortie sécuritaire unilatérale `< 500 ms` (Appuyée par l'art. 1974.1 C.c.Q.) :** Assure qu'aucun être humain — ni ses enfants, ni ses compagnons animaux — ne demeure jamais piégé par la rareté de logements à Montréal, la dépendance économique, l'hiver à `-25 °C` ou une médiation forcée : un seul geste privé fait tourner les serrures, ouvre une suite refuge chauffée et garantit `100 %` du plancher de survie dès la première seconde.

---

## 2. Le portrait actuel (Couche 7 — *Montréal Grise*) & ses failles structurelles

Dans le droit et le marché locatif hérités (*Montréal Grise* — Couche 7), la vie intime et familiale se heurte à quatre failles structurelles :

1. **Piégeage économique dans des foyers dangereux :** Trop de personnes subissant violence conjugale ou contrôle coercitif demeurent bloquées parce que partir en plein mois de janvier signifie affronter la crise du logement montréalaise, des comptes gelés, des refuges qui refusent les animaux de compagnie et des mois de procédures.
2. **Mononormativité administrative & préjugés de zonage :** Même au Québec, les formulaires bancaires, règlements municipaux sur les « personnes non apparentées » ou refus familiaux biologiques compliquent la reconnaissance des constellations à plus de deux partenaires, des coparents platoniques ou des proches choisis aux soins intensifs (`CHUM`, `CUSM`, `Hôpital Maisonneuve-Rosemont`).
3. **Le piège moraliste des communes historiques :** À l'inverse, maintes communes utopiques ont échoué en abolissant l'intimité `R_0`, en scrutant la vie amoureuse des membres ou en imposant des interdits puritains sur l'autonomie corporelle.
4. **Médiation coercitive :** Certaines approches communautaires mal conçues forcent une personne victime de violence à participer à une séance de médiation face à son agresseur avant d'obtenir un toit séparé.

---

## 3. Horizon élargi des fonctionnalités

Le Scénario Omicron résout à la fois le piégeage économique marchand et le moralisme de commune grâce à huit mécanismes :

1. **Pactes souverains de parenté choisie `N`-aires (`SovereignKinshipCovenant`) :** Tout ensemble de `N >= 2` adultes consentants (ou `N = 1` adulte solo désignant des mandataires extérieurs) ratifie un pacte définissant l'espace partagé `R_0` (`Scénario Zeta`/`Xi` à cloisons démontables *Kigumi* `CSA O86`), les autorisations de coparentalité (`Scénario Delta`), le soutien aux aînés (`Scénario Phi`) et la succession des biens sentimentaux (`Scénario Omega`).
2. **Compilation automatique d'armure juridique ricardienne Couche 7 (`RicardianKinshipLegalArmorV50`) :** Dès la ratification, `col-commonsd` génère des actes conformes au droit québécois prêts à présenter aux hôpitaux, écoles ou notaires : **Mandats de protection (`art. 2166 C.c.Q.`)**, cartes de mandataire hospitalier et **Directives médicales anticipées (RLRQ, c. S-32.0001)**, conventions d'exercice conjoint de l'autorité parentale et de projet parental (`art. 538-542, 599-606 C.c.Q.`), baux coopératifs (RLRQ, c. C-67.2) et clauses testamentaires (`art. 712-730 C.c.Q.`).
3. **Rupture sécuritaire unilatérale en 1 effleurement (`SafeHarborSeveranceIntent`, `< 500 ms`) :** Quitter un foyer n'exige **zéro cosignature du partenaire, zéro médiation de conseil, zéro délai de carence et zéro justification**. Un geste privé de `<= 500 ms` fait tourner les clés matérielles `ATECC608A` des serrures, débloque une suite refuge privée du `Scénario Zeta` (invisible même dans les tables CRDT de l'ancien ménage, accueillant enfants et animaux de compagnie), active un périmètre `No-Transit` de `150 m` (`Scénario Psi`/`Beta` + **Équijustice**) et préserve `B_baseline = 10 000 bp` sans interruption (en cohérence avec la résiliation d'urgence prévue à l'art. 1974.1 C.c.Q.).
4. **Pare-feu anti-moralisme (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`) :** Les Couches 5 et 6 rejettent constitutionnellement toute proposition d'assemblée visant à réguler la sexualité consentante adulte, la géométrie relationnelle, le choix reproductif (`Scénario Chi`) ou les coutumes spirituelles et cognitives privées dans `R_0` — tout en maintenant des verrous objectifs de sobriété (`Scénario Kappa`) sur les machines dangereuses en `R_2`.
5. **Interrupteur physique de sanctuaire `R_1` & échange réciproque de quarts (`CustomarySanctuaryAndShiftSwapIntent`) :** Les ménages observant le shabbat, les cérémonies kanien'kehá:ka / anishinaabeg, l'Aïd, les fêtes solsticiales ou un retrait familial actionnent un sectionneur mécanique mural coupant la télémétrie externe sur `VLAN 30` tout en appariant des échanges de quarts avec d'autres maisonnées de ruelle verte.
6. **Garde en réseau de cinq amis par Trousse-Graine & accueil des compagnons animaux via ***La Lentille du Seuil*** (*The Threshold Lens*, `CollectiveSeedKitMontageV50` / `/l6/zero/home`) :** Ancre la parenté choisie et la garde de relève des compagnons animaux directement dans les trousses d'amorçage à 5 unités des `Scénarios Zero` + `Tau` (`TIER_1_MINIMAL_SPROUT_5X`, récupération sociale de Shamir `3-sur-5`), permettant à un cercle d'amis — même 1 gardien actif entouré de 4 ancrages domestiques passifs dans un pâté de maisons montréalais — d'enregistrer des humains et des compagnons non humains sentients (`NonHumanCompanionGenesisAndDignityIntent`) et de gérer les pactes `R_0/R_1` de façon éphémère sans aucun stockage permanent sur cellulaire (`smartphonePermanentStorageForbidden == true`).
7. **Mandats médicaux de famille choisie, succession des compagnons animaux & volontés posthumes via ***Pierre de Foyer*** (*Hearthstone*, `HearthstoneLivingWillBereavementAndMemorialMontageV50` / `/l6/phi/hearthstone`) :** Jumele l'armure juridique ricardienne du `Scénario Omicron` (mandats de protection `art. 2166 C.c.Q.` et directives médicales anticipées `RLRQ, c. S-32.0001`) à la lentille ***Pierre de Foyer*** du `Scénario Phi` afin que ni des parents biologiques éloignés ni une liquidation successorale prédatrice ne puissent écarter la famille choisie, garantit la garde aimante prédéterminée des compagnons animaux survivants (`companionAnimalSuccessionDesignatedVerified == true`), respecte le droit posthume à la destruction ou à la transmission privée de souvenirs (`posthumousRightToDestroyDataAndPaperHonored == true`) et enveloppe les proches endeuillés dans un **Cocon de deuil de 40 jours** en une signature (`predatoryFuneralDebtBanned == true`).
8. **Échange volontaire de logements entre proches choisis, cohabitation inclusive des animaux & bouclier de colocation sans marge de Stade 1 via ***Lanterne de Galerie*** (*Porchlight*, `PorchlightDwellingSwapAndConvivialHospitalityMontageV50` / `/l6/zeta/porchlight`) :** Relie les transitions familiales plurielles du `Scénario Omicron` à la lentille ***Lanterne de Galerie*** du `Scénario Zeta` — soutenant les anneaux volontaires d'échange de logements à `N` foyers selon les étapes de vie (`forcedDownsizingOrEmptyNesterEvictionBanned == true`), l'appariement de rythme de vie incluant les compagnons animaux (`companionAnimalInclusiveDwellingSupported == true`), la comptabilité transparente sans marge des baux partagés de Stade 1 (`subleaseProfitMarkupBcc == 0`, `landlordEvictionAndUnannouncedEntryBanned == true`, respect intégral du *Tribunal administratif du logement* et du `C.c.Q.`), le départ gracieux sans faute (`noFaultGracefulMoveOutGuaranteed == true`) et la préséance immédiate `< 500 ms` de `SafeHarborSeveranceIntent` en cas de menace domestique (`safeHarborOverrideMaxMs <= 500`, appuyée par l'`art. 1974.1 C.c.Q.`).
9. **Ententes domestiques participatives, anneaux de répit parental & adultes confidents pour les jeunes via ***Éclaireur*** (*Wayfinder*, `YouthAgencyAndGraduatedSovereigntyMontageV50` / `/l6/delta/wayfinder`) :** Ancre la lentille ***Éclaireur*** (`Scénario Delta`) dans les anneaux de parenté choisie du `Scénario Omicron` — remplaçant les ordres unilatéraux de tâches par des ententes domestiques coconstruites et apaisées (`participatoryHouseholdStewardshipCovenantVerified == true`, `punitiveShamingOrYellingEscalationRejected == true`), offrant aux parents épuisés un répit `Sigma`/`Delta` immédiat avant que la tension ne dégénère en cris (`parentDecompressionReliefValveActive == true`), et assurant aux 7–17 ans un adulte confident hors foyer en cas de violence verbale ou psychologique (`youthSafeConfidantChannelActive == true`).
10. **Ancres humaines volontaires anti-abandon & compagnons de Directive psychiatrique anticipée pour ***Lumière Douce*** (*Steady Light*, `DisabilityNeurodivergenceAndPeerRespiteSanctuaryMontageV50` / `/l6/chi/steady-light`) :** Dote la lentille ***Lumière Douce*** (`Scénario Chi`, `LENS-CHI-STEADY-LIGHT`) d'ancres humaines douces et volontaires (`optInSteadyLightCheckInIntervalS`, `socialAbandonmentAndLonelyDisappearancePrevented == true`) et de Plans de compagnie de crise `$R_0$` en parenté choisie (`r0PsychiatricAdvanceDirectiveHonored == true`, `carceralPoliceDispatchBanned == true`) afin que personne vivant avec handicap, neurodivergence ou détresse psychique ne disparaisse dans un abandon indigne.
11. ***Faune & Foyer*** (*Wildkin*) — **Commun plus-qu'humain, clinique vétérinaire sans dette, animaux exotiques hérités & balises de sécurité (`LENS-OMICRON-WILDKIN`, `/l6/omicron/wildkin`, `WildkinMoreThanHumanCareAndCoexistenceIntent` / `MoreThanHumanCommonsAndCommunityVetMontageV50` — Reliant `Omicron` + `Chi` + `Phi` + `Êta` + `Upsilon` + `Gamma` + `Zêta`) :** Unifie l'attention portée aux animaux compagnons doués de sensibilité (`art. 898.1 C.c.Q.`, `Loi sur le bien-être et la sécurité de l'animal RLRQ, c. B-3.1`, `sentientNonHumanKinRecognized == true`, `domesticCareTokenMinting == 0`) et à la faune voisine :
    * **Fin de « l'euthanasie économique » & anneaux de soin partagé (`economicEuthanasiaBanned == true`, `sharedCompanionCareRingActive == true`, `companionAnimalSuccessionDesignatedVerified == true`) :** Jumelle les anneaux d'entraide `Scénario Omicron` (promenades, garde lors d'hospitalisation, voyage, post-partum ou sortie `< 500 ms`) à la clinique vétérinaire communautaire sans dette `Scénario Chi` + fonds solidaire de spécialistes, tout en honorant le deuil animalier et les sépultures écologiques dans *Pierre de Foyer* (`Scénario Phi`, `companionAnimalHearthstoneMemorialIncluded == true`).
    * **Coexistence zéro-euthanasie des chats/chiens errants & corridors fauniques (`humaneTnrAndZeroKillShelterVerified == true`, `urbanWildlifeAndPollinatorCorridorProtected == true`) :** Remplace fourrières létales et poisons par les programmes `CSRM` (Capture-Stérilisation-Relâche-Maintien, inspirés de la `SPCA de Montréal`), abris hivernaux isolés contre le `-25 °C`, fenêtres anti-collision aviaire (`Xi`) et corridors fauniques/pollinisateurs (`Êta`/`Upsilon`).
    * **Anti-braconnage & clause grand-père bienveillante pour animaux exotiques hérités (`wildPoachingAndExoticPetTradeBanned == true`, `legacyExoticPetSanctuaryGrandfatheringVerified == true`) :** Interdit constitutionnellement d'acquérir, de reproduire ou de stimuler le commerce d'espèces sauvages ou exotiques (`WAPPRIITA` / `MELCCFP` / `CITES`), tout en offrant aux animaux exotiques déjà présents en Couche 7 des soins vétérinaires `Chi` à vie sans reproduction ou un transfert vers un sanctuaire accrédité (interdisant strictement tout relâchement dans la nature).
    * **Frontières objectives pour animaux dangereux (`venomousOrApexWildPredatorInResidenceBanned == true`, `dangerousAnimalObjectiveSafetyContainmentEnforced == true`) :** Reconnaît que reptiles venimeux, grands prédateurs sauvages ou chiens réactifs mal encadrés créent de vives tensions et risques de sécurité. Interdit tout animal venimeux ou prédateur sauvage en logement `R0`/`R1` (transfert humain vers un sanctuaire accrédité) et applique des balises matérielles sans cruauté pour les compagnons à risque de morsure (double sas, muselière panier en ruelle partagée, séparation des haltes-garderies `Delta`, rééducation comportementale et consentement des voisins touchés).

---

## 4. La surface de la Couche 6 : Besoins, Intentions, Représentations sémantiques & Lentilles d'application

### A. Besoins humains & Intentions canoniques
* **`SovereignKinshipCovenant` :** Création ou mise à jour d'un pacte de foyer pluriel, coparentalité, mandat médical et succession sentimentale par signature NFC simultanée.
* **`SafeHarborSeveranceIntent` :** Sortie unilatérale d'urgence ou paisible en un effleurement, exécutée en `< 500 ms` sans cosignature.
* **`CustomarySanctuaryAndShiftSwapIntent` :** Déclaration des jours de repos culturels/spirituels et appariement réciproque des relèves de guilde dans le quartier.
* **`HeirloomSuccessionDesignation` :** Attribution des biens personnels `R_0` (instruments de musique, carnets, outils, vêtements d'artisans) aux proches choisis (`Scénario Phi`/`Omega`).
* **`WildkinMoreThanHumanCareAndCoexistenceIntent` (`LENS-OMICRON-WILDKIN`, jumelée à `MoreThanHumanCommonsAndCommunityVetMontageV50`) :** Orchestration des anneaux de garde partagée des animaux compagnons (`art. 898.1 C.c.Q.`), clinique vétérinaire sans dette (`Chi`, `economicEuthanasiaBanned == true`), programmes `CSRM` & corridors fauniques (`Êta`/`Upsilon`), clause grand-père anti-braconnage pour exotiques hérités (`MELCCFP`/`CITES`, `wildPoachingAndExoticPetTradeBanned == true`), confinement objectif des animaux dangereux et mémoires *Pierre de Foyer* (`Phi`).

### B. Représentations sémantiques & Lectures déterministes (*Read-Backs*)
* **Friction asymétrique délibérée (Entrée solennelle vs Sortie instantanée) :** Conclure un `SovereignKinshipCovenant` exige une **Lecture déterministe (*Read-Back*)** calme et complète vérifiant chaque mandat médical, clause parentale et clause locative avant l'effleurement simultané des bagues ou cartes NFC. À l'inverse, `SafeHarborSeveranceIntent` contourne tout délai et toute médiation pour s'exécuter en `< 500 ms`.
* **Partitionnement de refuge sans commérage (`nonGossipedRefugePartition == true`) :** Lors d'une sortie sécuritaire, `col-commonsd` crée un document CRDT isolé pour la suite refuge et bloque toute propagation de localisation aux `DID` de l'ancien foyer.

### C. Constellation de lentilles d'application & Modalités sans écran

| Lentille d'application / Modalité | Contexte cible & Portée RBAC | Expérience humaine & Atténuation de variété |
| :--- | :--- | :--- |
| **Ardoise de cérémonie de pacte de parenté** | Foyer / Jardin de ruelle (`kin:covenant`) | Guide les partenaires dans la lecture claire des engagements, l'effleurement NFC simultané et l'impression de cartes plastifiées de mandat hospitalier québécois (`RAMQ` / `C.c.Q.`). |
| **Jeton 1-clic de sortie sécuritaire / Kiosque de refuge** | Appareil personnel ou vestibule de bains publics (`kin:safe_exit`) | Geste privé de `500 ms` (accessible même sans cellulaire à tout kiosque `Scénario Zeta`) : déverrouille aussitôt une suite refuge chaude et fait tourner les anciennes serrures sans aucune question. |
| **Interrupteur mural mécanique de sanctuaire `R_1`** | Entrée du logement (`r0:hardware_latch`) | Sectionneur physique en laiton coupant mécaniquement le pont `VLAN 30` pendant retraites, shabbats ou jours sacrés. |
| **Carte de portefeuille hospitalier & vérifieur QR** | Carte imprimée / Ardoise paramédic (`chi:responder`) | Attestation de mandataire médical conforme aux `art. 15 et 2166 C.c.Q.` et RLRQ, c. S-32.0001 immédiatement reconnue à l'urgence d'un hôpital québécois. |
| **Lentille ***Faune & Foyer*** (*Wildkin*, `LENS-OMICRON-WILDKIN`, `/l6/omicron/wildkin`)** | Ardoise domestique, clinique vétérinaire & corridors fauniques (`omicron:kin`, `chi:vet`) | Coordonne garde partagée des compagnons (`art. 898.1 C.c.Q.`), soins vétérinaires sans dette (`0` euthanasie économique), `CSRM` hivernal, gestion anti-braconnage des exotiques hérités, balises de sécurité pour animaux dangereux et deuil *Pierre de Foyer*. |

---

## 5. Gouvernance à travers les échelles humaines (`N = 1 -> N_s >= 1, N_p > 1 -> N_s > 1, N_p > 1`)

La gouvernance Couche 5 du Scénario Omicron repose sur la formule unifiée restreinte aux **Membres du nœud (`N_s`)** :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$

où `B = 1` (`10 000 bp`) est le **Plancher civique universel** non décroissant. Dans un couple dyadique `N = 2` (`V_1 = 1 + R_1, V_2 = 1 + R_2`), le consentement mutuel régit les choix partagés tandis que chacun conserve une sortie unilatérale `< 500 ms` (`SafeHarborSeveranceIntent`) emportant intégralement son plancher `B = 1` et son `R_i(t)` personnel.

1. **Échelle du gardien solitaire (`N = 1 => N_s = 1 adulte solo, N_p = 1 personne`) :**
   * *Contexte :* Un adulte vivant seul par choix dans un studio coopératif.
   * *Modèle de gouvernance :* **Pleine dignité de la vie solo & mandataires choisis.** Jamais pénalisé comme « ménage incomplet » ; peut désigner tout proche du réseau `R_1 / R_2` comme mandataire de protection et légataire sans partager de logement.
2. **Échelle du foyer ou noyau de parenté (`N_s = 1-6 co-gardiens adultes, N_p = 2-12 membres du foyer`) :**
   * *Contexte :* Couple, polycule, famille autochtone élargie ou foyer coparental partageant des suites adaptables `Scénario Zeta`/`Xi`.
   * *Modèle de gouvernance :*
     * **Autodétermination intérieure du foyer :** Le foyer gouverne son espace `R_0`, sa cuisine et ses coutumes sans ingérence morale du quartier (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`).
     * **Indépendance économique individuelle absolue :** Chaque personne détient son propre `DID` matériel et son propre `B_baseline = 10 000 bp` pour se nourrir, se loger et se soigner — rendant toute coercition financière structurellement impossible.
3. **Communauté & biorégion multi-gardiens (`N_s > 1 gardiens, N_p > 1 quartier & nœuds pairs`) :**
   * *Contexte :* Un îlot coopératif montréalais ou réseau laurentien (`N_p = 100 à 2 500+` résidents).
   * *Modèle de gouvernance :*
     * **Tampon permanent de suites refuges (`>= 500 bp` / `5 %` des logements `Zeta`) :** Maintenu chaud, meublé et ouvert `24/7` (y compris vers les nœuds sœurs des Laurentides ou de l'Estrie en `R_2 / R_3` si une distance géographique est souhaitée).
     * **Réciprocité interculturelle des relèves :** `col-commonsd` appaire automatiquement les échanges de quarts lors des fêtes religieuses ou culturelles multiples.

---

## 6. Gouverner l'interface avec la Couche 7 (Extractif transitoire vs purement défensif)

| Mode d'interface | Objectif de gouvernance & Déclencheur | Contrôles constitutionnels & Clauses d'extinction |
| :--- | :--- | :--- |
| **1. Interface extractive / transitoire vers la Couche 7** | **A. Coordination fiscale / rentes de survivant :** Permettre aux ménages hybrides Phase 1/2 d'exercer les déductions ou protections familiales/rentes publiques (`RQAP`, `RRQ`) sans contraindre leur pacte interne.<br>**B. Accueil de survivantes fuyant la Couche 7 (`Voie 4` / `R0_GUEST`) :** Accueillir immédiatement toute personne fuyant violence conjugale ou expulsion familiale. | • **Découplage vérité interne / formulaires fiscaux :** Les déclarations à Revenu Québec ou à l'ARC ne limitent jamais un `SovereignKinshipCovenant` `N`-aire en Couche 6.<br>• **Refuge Voie 4 sans aucune barrière :** Accès instantané à un logement chauffé, repas `Gamma` et sécurité `Psi`/`Équijustice` à `0 CAD`, sans bail préalable ni pièce d'identité. |
| **2. Interface purement défensive face à la Couche 7** | **A. Protection hospitalière, parentale & successorale :** Empêcher des proches biologiques hostiles ou des tiers d'écarter la famille choisie lors d'une hospitalisation ou d'un décès.<br>**B. Défense contre les règlements de zonage anti-colocation (`Camouflage sémantique banal`) :** Protéger les foyers collectifs contre les restrictions municipales sur le nombre de personnes non apparentées. | • **Synthèse juridique ricardienne (`C.c.Q.`) :** Produit **Mandats de protection (`art. 2166 C.c.Q.`)**, **Directives médicales anticipées (RLRQ, c. S-32.0001)**, conventions parentales (`art. 538-606 C.c.Q.`), avis de résiliation (art. 1974.1 C.c.Q.) et testaments (`art. 712-730 C.c.Q.`).<br>• **Bouclier `FUS` (`art. 1270 C.c.Q.`) & Coopérative d'habitation (`FECHIMM` / `Loi 25`) :** Purge tout graphe interne de parenté avant `l6_l7.sock` de sorte que l'extérieur ne voie que des membres ou bénéficiaires conformes. |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud & des ontologies (Genèse, Évolution, Déclassement & Sens)

Le Scénario Omicron régit **ses deux domaines couplés** — **Domaine A : Nœud de pactes de parenté choisie, armure ricardienne & foyer intergénérationnel (`OmicronKinshipCovenantNode`)** et **Domaine B : Nœud de sortie sécuritaire `< 500 ms`, partitionnement sans commérage & périmètre protecteur (`OmicronSafeHarborRefugeNode`)** — selon quatre flux ([suite détaillée](./detailed/README.md)) :

### 7.1 Genèse bido-domaine (`NodeGenesisIntent`)
1. **Voie A — Ensemencement local sur maillage (`LOCAL_MESH_SEED`) :** Depuis `VLAN 30` (Vagues A/B/C actives avec îlotage `< 16 ms` `Hydro-Québec` / `Sodium-ion -20 °C`), instancie le moteur de cérémonie `N`-aire, le synthétiseur `RicardianKinshipLegalArmorV50` (`C.c.Q.`, RLRQ, c. S-32.0001, art. 1974.1 C.c.Q.), l'interrupteur mécanique `R_1`, le montage inter-scénarios du foyer de parenté choisie (`KinshipHearthAndLifecycleMontageV50` reliant `Omicron`, `Zeta`/`Xi`, `Delta`, `Gamma` et `Phi`/`Omega`), la réserve `>= 500 bp` de suites refuges `Scenario Zeta` armées par serrures `ATECC608A` tournant en `<= 500 ms`, ainsi que le montage de sortie sécuritaire unilatérale à 6 scénarios (`SafeHarborSeveranceMontageV50`).
2. **Voie B — Amorçage par balise héritée (`LEGACY_BEACON_BOOTSTRAP`) :** Pour un réseau d'entraide *queer* montréalais ou un organisme de maison d'hébergement, génère les cartes hospitalières `C.c.Q.` et coordonne les suites d'urgence avant migration sur boîtier DIN hors ligne dès la pose du premier **Rétrofit Stade II de serrure NFC `ATECC608A` + sectionneur `R_1`** (`ProofOfStewardshipRetrofitRecordV50`).
3. **Voie 4 — Sanctuaire de crise pour survivantes hors membre (`R0_GUEST`, `AnonymousSafeHarborRefugePassV50`) :** Déclenche immédiatement `SafeHarborSeveranceMontageV50` en `< 500 ms` — activant la suite refuge `Zeta` (avec accueil des enfants `AnonymousPerinatalSanctuaryPassV50` et animaux domestiques), le périmètre `No-Transit` de `150 m` (`150 000 mm`, appuyé art. 1974.1 C.c.Q. & `Équijustice`), les repas chauds `Gamma` et le soutien traumatologique `Chi` à `0 BCC` / `0 CAD`.

### 7.2 Évolution à trois axes (`NodeEvolutionIntent`)
Testée sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** :
1. **Échelle (`Delta N_s, Delta N_p`) :** Du mandataire solo (`N_s = 1`) au réseau fédéré inter-établissements (`Montréal -> Laurentides -> Estrie`, `N_p = 100 à 5 000+`) permettant la relocalisation inter-bassin en `< 500 ms`.
2. **Aptitude (`F_node` dans `[0, 10 000 bp]`) :**
   $$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{exit}} + 2500 \cdot S_{\mathrm{armor}} + 2000 \cdot S_{\mathrm{privacy}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$
3. **Réduction `D_t -> 0 bp` & Libération Stades I->III :** Remplacement des serrures connectées infonuagiques (risque de traçage par ex-conjoint) par des **serrures hors ligne RISC-V + `ATECC608A` Stade II (`OpenLock-500ms`)** et des **serrures en laiton usinées localement + compilateur ricardien local Stade III**.

### 7.3 Déclassement propre en six portes (`NodeDecommissionIntent`)
1. **Porte 1 — Relais des refuges sans commérage & zones `No-Transit`.**
2. **Porte 2 — Migration des pactes `SovereignKinshipCovenant`, mandats médicaux et anneaux `Delta`.**
3. **Porte 3 — Transport `Beta` des biens personnels `R_0` (`storageVolumeCm3`, `transportMassMg`) & restitution des cloisons *Kigumi* à la `FUS`.**
4. **Porte 4 — Purge des tables de routage de séparation & export `BBS+`.**
5. **Porte 5 — Règlement `BCC` à `0` (`100 %` `B_baseline` intact) & libération du bail enveloppant.**
6. **Porte 6 — Fermeture API notariales (`Phi_t = 0 CAD`) & mise à zéro `col-kmsd` en `< 100 ms`.**

### 7.4 Cycle ontologique en 6 étapes (`OntologyLifecycleIntent`)
1. **Stade 1 (`G_dialect^(k)`) :** Expression vernaculaire (« *pacte de coparentalité et mandat médical à 4 adultes* », « *sortie sécuritaire unilatérale immédiate avec mon enfant, mon chien et zone tampon de 150 m* »).
2. **Stade 2 (Localisation SI & `SHACL`) :** `covenantSignatoriesCount`, `safeHarborExecutionMaxMs: 500`, `standingRefugeReserveMinBp: 500`, `protectiveGeofenceRadiusMm: 150000`, `nonGossipedRefugePartition: true`, `moralisticOverreachPermitted: false`, `exitConsentQuorumRequired: 1`.
3. **Stade 3 (`@vocab: null`, Cascade L4 & `10 000` ticks Oasis) :** Niveau 1 ajustement *Kigumi*/repas, Niveau 2 débordement vers nœud sœur `R_2/R_3`.
4. **Stade 4 (Ratification `V_i(t) = 1 + R_i(t)`) :** Planchers immuables (`exitConsentQuorumRequired == 1`, `moralisticOverreachPermitted == false`, `safeHarborExecutionMaxMs <= 500`).
5. **Stade 5 (Compilation ricardienne de `KinshipHearthAndLifecycleMontageV50` et `SafeHarborSeveranceMontageV50` & Diff sémantique sur `SCHEMA_VIOLATION_MORALISTIC_OVERREACH`).**
6. **Stade 6 (Lignée stigmergique & alias `@context`).**

---

## 8. Liaison architecturale Horizon Council v3.2 (*L'Architecture du Temps Sans Limite* — D1–D8)

| Dimension Horizon Council | Liaison Scénario Omicron (`SCN-OMICRON-KIN` / `omicron_kinship`) |
| :--- | :--- |
| **Régime d'appartenance (`N_s`) & Voix `V_i(t) = 1 + R_i(t)`** | `N_s = 2 -> 15` membres du foyer (`N = 2` consentement mutuel avec sortie `< 500 ms` et voix `N_s > R_i(t) + 2`). |
| **Lentille primaire Couche 6 & Capture de besoins** | ***La Lentille du Garde-Manger*** + ***La Lentille de l'Hyperviseur de nœud enveloppant*** (mise en commun sans surveillance & cloisonnement de suites). |
| **Bail de l'Hyperviseur (`cB`, `mW`, `mK`, `mm`)** | **Enveloppe multi-suites de parenté** (puissance cuisine/buanderie partagée `mW` et heures calmes `cB` entre suites `R_0`, chauffage `-25 °C`). |
| **Cascade L4 à 3 niveaux & Rétrofit Stade I->III** | Fusion/scission sans friction des baux spatiaux et relocalisation sécuritaire `< 500 ms` sans surveillance biométrique ni calendrier indiscret. |

---

## 9. Ratification du Conseil architectural & Synthèse des Cinq Perspectives (*Les Cinq Perspectives*)

| Perspective du Conseil | Représentant disciplinaire | Contribution centrale au Scénario Omicron (`qc/`) |
| :--- | :--- | :--- |
| **1. Concepteur de systèmes & de jeu** | Architecte d'expérience & simulation relationnelle | Modélise dans **Oasis** la diversité réelle des familles montréalaises (couples de même sexe, constellations polyamoureuses, coparents platoniques, aînés `Phi`, adultes solo) sans modèle nucléaire rigide, avec liberté corporelle/cognitive sans jugement. |
| **2. Ingénieur principal C++ & simulation** | Architecte DOD / `Flecs` & temps réel | Remplace `spouse_id` binaire par un graphe `KinshipCovenantComponent` `N`-aire en entiers 64 bits à `10 Hz`, complété par `SafeHarborSeveranceComponent` et verrouillage matériel `< 500 ms` sans flottants. |
| **3. Spécialiste de la Pile Souveraine** | Architecte des 7 couches & cryptographie | Isolation stricte sur `l1_l2.sock .. l6_l7.sock`, compilation ricardienne automatisée vers la Couche 7, partitionnement CRDT non propagé et pare-feu `Loi 25` empêchant toute fuite d'organigramme familial. |
| **4. Penseur solarpunk & écologiste biorégional** | Urbaniste coopératif & apothicaire biorégional | Élimine la hiérarchie de « chambre des maîtres » grâce aux cloisons démontables *Kigumi* (`Xi`/`Zeta`), tisse l'alloparentalité avec les aînés (`Phi`) et relie coutumes saisonnières et réduction des méfaits botanique (`Eta`/`Chi`). |
| **5. Spécialiste du domaine juridique & social** | Juriste en droit civil québécois (`C.c.Q.`) & intervenante sociale | Aligne les protections sur art. 1974.1 C.c.Q., les mandats `art. 2166 C.c.Q.`, RLRQ, c. S-32.0001, la filiation/coparentalité du `C.c.Q.`, les refuges accueillant enfants et animaux et la justice réparatrice **Équijustice** (jamais de médiation imposée en cas de violence). |

**Déclaration de ratification :** *Consensus unanime atteint* à travers *Les Cinq Perspectives* — aucune personne ne doit jamais être retenue contre son gré par le loyer, l'hiver ou la peur juridique, ni jugée par ses voisins pour la forme aimante et consentie de son foyer.
