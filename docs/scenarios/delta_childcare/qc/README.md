# Scénario Delta : Sanctuaire Périnatal, Cocons Post-Partum de 90 Jours & Haltes-Garderies Coopératives (`SCN-DELTA-CHILD`)

* **Identifiant :** `SCN-DELTA-CHILD`
* **Onda horizontale :** Vague C (Soin, Parenté choisie, Apprentissage & Logement hors-marché)
* **Version anglaise canonique (Seattle) :** [../README.md](../README.md) ([Suite détaillée EN](../detailed/README.md))
* **Édition Brésil & Lusophonie (`pt-br`) :** [../bra/README.md](../bra/README.md) ([Suite détaillée PT-BR](../bra/detailed/README.md))
* **Suite d'ingénierie autopoïétique détaillée (`v3.3`, Montréal / Québec `fr-ca`) :** [detailed/README.md](./detailed/README.md) ([01 Identités & Ontologies](./detailed/01_identities_and_ontologies.md) · [02 Intentions sémantiques](./detailed/02_semantic_intents.md) · [03 UI/UX & Lentilles](./detailed/03_ui_ux_and_lenses.md) · [04 Modèles de gouvernance](./detailed/04_governance_models.md) · [05 Flux BPMN](./detailed/05_bpmn_workflows.md) · [06 Fournisseurs Couche 7 & API](./detailed/06_layer7_providers_and_apis.md))
* **Spécification pleine pile versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Portée visée & Vision du domaine (Montréal / Québec)

Le Scénario Delta régit **la manière dont une communauté de quartier accueille une nouvelle vie, enveloppe les nouveaux parents durant le quatrième trimestre et accompagne les nourrissons, les tout-petits et les jeunes enfants**. Ancré dans la réalité hivernale et solidaire de **Tiohtià:ke / Montréal** et des **basses-terres du Saint-Laurent**, il remplace l'isolement épuisant dans un trois-et-demi ou un *triplex* mal insonorisé par -25 °C — ainsi que les listes d'attente angoissantes des services de garde commerciaux — par un **Sanctuaire périnatal & Commun de haltes-garderies coopératives de ruelle verte**.

Sa portée englobe :
* **Soutien prénatal, pratique sage-femme & sanctuaire de naissance :** Coordination des sages-femmes (réseau des Maisons de naissance du Québec / OSFQ), des accompagnantes à la naissance (*doulas*), des soins cliniques de proximité (`Scénario Chi` / `CLSC`) et de suites d'accouchement calmes.
* **Le Cocon post-partum de 90 jours (`PostpartumCocoonIntent`) :** Enveloppement des parents biologiques, adoptifs ou d'accueil pendant trois mois complets (`7 776 000 s`) de repas nourrissants, de lavage sanitaire des couches lavables et de bouclier de repos silencieux orchestrés à partir d'une seule signature avant la naissance.
* **Haltes-garderies coopératives sans caméra (*Play Pods* de ruelle verte) :** Pouponnières de voisinage et jardins de jeu nordiques régis par une coprésence matérielle vérifiée de deux adultes (`N_adults >= 2`), des plafonds stricts pondérés par âge et une sécurité purement thermodynamique et environnementale (zéro caméra optique ni microphone).
* **Soin non commensurable (`domestic_care_token_minting == 0`) :** Traitement de l'accueil des enfants comme une joie sacrée et partagée des Sept Générations (*Kaianere'kó:wa* / *Mino-bimaadiziwin*), jamais comme une transaction marchande ni une dette dans le Grand Livre Thermodynamique.

---

## 2. Le portrait actuel (Couche 7 — *Montréal Grise*) & ses failles structurelles

Dans la ville héritée (*Montréal Grise* — Couche 7), mettre un enfant au monde ou élever de jeunes enfants se heurte à cinq failles systémiques :

1. **Isolement hivernal du quatrième trimestre & épuisement parental :** Deux jours après l'accouchement, les nouveaux parents rentrent souvent dans un logement d'étage de *triplex* à Rosemont ou Hochelaga-Maisonneuve où il faut guérir, allaiter ou préparer les boires de nuit, cuisiner, laver des montagnes de linge et composer avec la reprise du travail salarié malgré les congés du `RQAP` — déclenchant détresse périnatale et isolement.
2. **Pénurie de places en CPE & facture des garderies non subventionnées :** Entre les longues listes d'attente sur les guichets centralisés et les tarifs exorbitants des garderies privées non subventionnées, les familles s'asphyxient financièrement tandis que les éducatrices à la petite enfance subissent surcharge, pénurie de relève et ratios serrés.
3. **« Pouponnières intelligentes » sous surveillance & le piège des gardiennes ponctuelles (*Nanny / Babysitter Hostage Trap*) :** Les moniteurs vidéo Wi-Fi et les applications commerciales de garderie diffusent images et sons d'enfants endormis vers des serveurs infonuagiques. De plus, dès que les parents ont un **besoin imprévu de répit, un rendez-vous ou une soirée de ressourcement**, le recours aux gardiennes privées piégées par des plateformes ou le bouche-à-oreille crée deux impasses : une **anxiété de confiance** (laisser un étranger seul à huis clos avec un enfant préverbal, poussant à installer des caméras espionnes) et une **taxe sur le temps libre** prohibitive facturée à l'heure.
4. **Déchets de couches pétrochimiques & rupture d'accès au lait humain :** Des millions de couches jetables finissent enfouies chaque semaine alors que les familles peinent à accéder à un lait maternel donné pasteurisé localement et à des cuisines collectives de premières purées biologiques.
5. **Suivi custodial institutionnel sans parcours d'émancipation :** Les systèmes scolaires et préscolaires hérités fichent les enfants dans des dossiers comportementaux permanents dès la petite enfance au lieu de les accompagner vers une pleine souveraineté communautaire à l'âge adulte.
6. **Escalade autoritaire sous la pression de la Couche 7, frictions des tâches domestiques & violence verbale/psychologique :** Bombardés par les risques et pressions du monde hérité (algorithmes dopaminergiques sur cellulaire, rues accaparées par l'auto solo, pression scolaire rigide et épuisement de la famille nucléaire isolée), des parents aimants mais à bout de souffle glissent vers un **contrôle autoritaire**. Combiné à l'**absence de participation réelle des jeunes** à leur propre cheminement (si bien que l'apprentissage et le développement d'habiletés sont vécus comme une corvée imposée plutôt qu'une occasion vivante) et à l'organisation de la maisonnée, le quotidien dégénère en frictions, stress chronique et escalades punitives — allant du **retrait d'accès aux appareils, amis ou activités comme levier disciplinaire** jusqu'aux **cris, insultes et violences verbales ou psychologiques**.

---

## 3. Horizon élargi des fonctionnalités

Le Scénario Delta dissout l'isolement parental, la pénurie commerciale et le piège des gardiennes ponctuelles grâce à sept boucles intégrées :

1. **Cocon post-partum de 90 jours en une seule signature (`PostpartumCocoonIntent`) :** Signer une seule intention avant l'accouchement ou l'accueil orchestre silencieusement **90 jours (`7 776 000 s`) de flux inter-scénarios en arrière-plan**, sans aucune gestion quotidienne pour des parents épuisés :
   * Livraison silencieuse quotidienne dans la boîte isotherme de la galerie arrière de gamelles en inox (`boîtes à lunch thermiques`, `Scénario Gamma`) : soupe aux pois jaunes du Québec, bouillons de collagène, ragoûts riches en fer et tisanes d'allaitement au fenouil, à l'avoine et à l'érable.
   * Collecte bihebdomadaire par triporteur électrique à pneus cloutés (`Scénario Beta`) et désinfection thermique de calibre hospitalier (`>= 344 150 mK` / `71,0 °C` + ozone aquatique) des couches lavables en coton biologique et des trousseaux de laine mérinos/chanvre du `Scénario Nu`.
   * Activation automatique dans le `Scénario Sigma` d'un **Congé de soin à double gel** pour tous les adultes du foyer, coupant les sollicitations de guilde et gelant la décroissance des compétences (`dot(R)_i = 0`) tout en préservant `100 %` du plancher de base `B_baseline = 10 000 bp`.
2. **Coprésence NFC obligatoire de deux adultes (`N_adults >= 2`) & plafonds pondérés par âge :** Les haltes-garderies coopératives exigent au moins deux gardiens adultes certifiés `BBS+` présents physiquement (jumelant parents, éducatrices et aînés conteurs du `Scénario Phi`) et appliquent matériellement un plafond pondéré par âge (`somme w_i <= 40 000 * N_adults`, soit nourrisson `0-12 mois = 20 000 bp` [max 2/adulte], trottineur `1-3 ans = 10 000 bp` [max 4/adulte], préscolaire `3-5 ans = 5 000 bp` [max 8/adulte]).
3. **Sécurité thermodynamique de pouponnière sans caméra (`opticalAndAudioSensorsPermitted == false`) :** Bannit toute caméra optique et tout microphone des espaces d'accueil, assurant la sécurité par la physique des Couches 1 et 2 : robinets mitigeurs thermostatiques verrouillés mécaniquement à `<= 311 150 mK` (`38,0 °C`) contre les brûlures, ventilateur récupérateur de chaleur (`VRC` essentiel en hiver montréalais) maintenant le `CO2 < 800 ppm`, et calme acoustique `<= 4 500 cB` (`<= 4 000 cB` à l'heure de la sieste).
4. **Banque communautaire de lait humain pasteurisé Holder (`62,5 °C`) & garde-manger de premières purées :** Les dons de lait maternel subissent une pasteurisation Holder vérifiée (`335 650 mK` / `62,5 °C` pendant `1 800 s`, alignée sur les protocoles d'**Héma-Québec** et `HMBANA`) puis un refroidissement éclair (`277 150 mK` / `4,0 °C`) avant distribution aux côtés des purées allergène-sécurisées (`BBS+`) du `Scénario Gamma`.
5. **Libération du soin spontané & imprévu (`SpontaneousCareLiberationIntent` — Remplacer le système de gardiennes) :** Libère le temps libre, les urgences imprévues, le repos et la vie culturelle des parents (`Scénario Lambda`, randonnée `Scénario Beta` au mont Royal ou sortie en couple) **sans jamais exiger de justification (`careReasonDisclosureRequired == false`)** et **sans aucun coût ni dette d'heures (`domesticCareTokenMinting == 0`)** via deux modes à haute confiance sans caméra :
   * **Mode A — Foyer crépusculaire & pyjama de ruelle (`TWILIGHT_POD_HEARTH`) :** Soirées et fins de semaine à la halte-garderie du quartier animées par un duo coprésent (`N_adults >= 2`) de gardiens `TIER_2+` et d'aînés du `Scénario Phi`, avec bols de soupe chaude du `Scénario Gamma` et alcôves de repos en bois *Kigumi*.
   * **Mode B — Duo vérifié de gardiens à domicile (`TWO_STEWARD_HOME_VISIT`) :** Quand les bébés ou tout-petits dorment mieux chez eux, le nœud déploie une **paire coprésente de deux gardiens accrédités `BBS+`** (ou membres de la parenté choisie `Scénario Omicron`) qui s'authentifient ensemble par NFC sur le seuil du logement (`minVettedAdultsPresent: 2`), éliminant l'angoisse d'un inconnu isolé sans aucune caméra.
6. **Montage développemental & graduation vers la souveraineté du jeune (`ChildSovereigntyGraduationMontageV50` — `Delta` -> `Omicron` -> `Kappa` -> `Tau`) :** Accompagne l'enfant de la naissance à l'âge adulte souverain :
   * **Stade I (`Scénario Delta`, 0-5 ans) :** Sanctuaire sans caméra avec pondération dégressive (`20 000 -> 10 000 -> 5 000 bp`).
   * **Stade II (`Scénario Omicron`, 5-10 ans) :** Élargissement du cercle de parenté choisie et couloirs de libre circulation sécuritaire entre jardins de ruelle verte, cuisines collectives et cercles d'aînés.
   * **Stade III (`Scénario Kappa` + `Eta`/`Iota`/`Alpha`, 7-15 ans) :** Guildes de curiosité polytechnique et micro-apprentissages manuels où l'adolescent accumule son propre portefeuille `BBS+` de savoir-faire sans travail forcé ni classement compétitif.
   * **Stade IV (`Scénario Tau`, Graduation de majorité & Table rase) :** Mise à zéro cryptographique en `< 100 ms` de tous les jetons éphémères d'enfance (`urn:collective:ephemeral:delta-child-fob:*` — garantissant une **majorité adulte *Tabula Rasa*** sans aucun dossier comportemental d'enfance), création de l'identité matérielle `Ed25519` souveraine du jeune adulte, activation de sa base `BCC` indépendante (`B_baseline`) et entrée en autonomie avec voix égale `V_i(t) = 1 + R_i(t)`.
7. **Papier de dessin de Niveau 1 abondant et sans culpabilité & feuilles ensemencées pour le jeu (`ThreeTierPaperLifecycleAndPrintArtsMontageV50` — Pont entre `Iota`, `Lambda` & `Mu`) :** Approvisionne chaque halte-garderie coopérative de ruelle verte en **Papier de rêverie éphémère de Niveau 1** non blanchi (`TIER_1_EPHEMERAL_DREAMING_PAPER`, `0–2 ans`, paille d'avoine ou de blé du Québec, fibres de chanvre et pâte recyclée locale, `chlorineBleachMassMg == 0`, `heavyMetalInkMassMg == 0`, incluant des feuilles plantables ensemencées de fleurs indigènes) afin que les enfants dessinent, plient et peignent librement sans aucune culpabilité matérielle — tandis que les dessins terminés demeurent avec les familles ou retournent proprement dans la boucle de repulpage 5–7× et le compost de jardin du `Scénario Mu` (`cleanCircularPaperReturnToCircleVerified == true`).
8. ***Éclaireur*** (*Wayfinder*) — **Agence jeunesse, souveraineté graduée & pacte domestique anti-autoritaire (`LENS-DELTA-WAYFINDER`, `/l6/delta/wayfinder` — `YouthAgencyAndGraduatedSovereigntyMontageV50` — Pont `Kappa`, `Iota`, `Lambda`, `Beta`, `Omicron`, `Psi`, `Sigma` & `Zero`) :** Bâtit la passerelle des **7 à 18 ans** et désamorce structurellement la spirale stress-autoritarisme de la Couche 7 autant pour les **jeunes que pour leurs parents** :
   * **L'apprentissage comme occasion coécrite, jamais comme corvée imposée (`youthCoAuthoredGrowthPlanVerified == true`) :** Via ***Éclaireur*** relié au ***Tuteur Socratique*** (`Scénario Iota`), au ***Sceau de Guilde*** (`Scénario Kappa`) et à ***Arpenteur*** (`Scénario Beta`), le jeune choisit ses propres quêtes de curiosité, métiers, instruments et explorations en plein air — transformant l'amélioration de soi d'obligation subie en fierté authentique.
   * **Gouvernance participative de la maisonnée et des communs (`participatoryHouseholdStewardshipCovenantVerified == true`) :** Remplace les ordres unilatéraux par des ententes familiales calmes et coconstruites (`Scénario Omicron` + `Gamma` + `Alpha`) où les jeunes choisissent des rôles concrets et valorisants aux côtés d'adultes qui œuvrent *avec* eux et non *au-dessus* d'eux (`domesticCareTokenMinting == 0`, `childBehaviorPointScoringForbidden == true`).
   * **Interdiction matérielle du retrait punitif d'accès & de l'escalade verbale (`coerciveAccessRevocationForbidden == true`, `punitiveShamingOrYellingEscalationRejected == true`) :** *Éclaireur* ne peut JAMAIS servir d'interrupteur punitif parental pour couper l'accès d'un jeune aux arts de quartier (`Lambda`), aux amis, au *Tuteur Socratique* ou à l'atelier communautaire.
   * **Soupape de décompression parentale & canal confidentiel jeunesse (`parentDecompressionReliefValveActive == true`, `youthSafeConfidantChannelActive == true`) :** Prend soin de l'épuisement parental grâce à une **Pause adulte** en un geste reliée au `Scénario Sigma` et à `SpontaneousCareLiberationIntent` (répit immédiat de la ruelle verte *avant* que la tension ne déborde en cris ou paroles blessantes), tout en garantissant au jeune un accès confidentiel et non carcéral à un adulte de confiance (`Scénario Omicron` / `Scénario Psi` — cercles réparateurs familiaux) si un conflit domestique vire à la violence verbale ou psychologique.
   * **Trois anneaux gradués d'autonomie & ruelles vertes sans technologie dopaminergique (`antiDopamineOfflineFirstTechVerified == true`, `gpsContinuousAnkleTrackingForbidden == true`) :** Progression fluide de l'**Anneau 1 (7–11 ans : Ruelles vertes et jeu libre)** sur corridors apaisés `Beta` et foyers ouverts `Omicron`/`Phi` sans pistage GPS continu, à l'**Anneau 2 (12–14 ans : Guildes de curiosité & vie privée `R0` développementale)** où journaux personnels et questions au *Tuteur Socratique* ne sont jamais lisibles comme mouchards parentaux (`developmentalR0PrivacyBoundaryActive == true`), jusqu'à l'**Anneau 3 (15–17 ans : Voix civique réelle & rites volontaires de passage)** assorti d'un droit de codécision sur les espaces jeunesse et d'un plafond strict anti-exploitation (`childExploitationWeeklyWorkCeilingS <= 28800` / 8 h par semaine), menant à la majorité *Tabula Rasa* en `< 100 ms` (`ephemeralChildhoodHistoryZeroizedOnMajority == true`).

---

## 4. La surface de la Couche 6 : Besoins, Intentions, Représentations sémantiques & Lentilles d'application

### A. Besoins humains & Intentions canoniques
* **`PostpartumCocoonIntent` (ou `PrenatalAndBirthSanctuaryIntent`) :** Préinscription d'une fenêtre de naissance ou d'adoption afin d'enchaîner automatiquement 90 jours de gamelles `Gamma`, de boucle de couches `Beta`/`Nu` et de congé `Sigma`.
* **`CarePodSessionIntent` :** Ouverture ou accueil d'un enfant dans une séance de halte-garderie coopérative, en validant la coprésence de deux adultes et la marge de capacité pondérée par âge.
* **`SpontaneousCareLiberationIntent` (`TrustedCareRovingPodV50`) :** Demande de répit imprévu, de soirée ou de fin de semaine (en mode `TWILIGHT_POD_HEARTH` ou `TWO_STEWARD_HOME_VISIT`) à coût nul (`0 BCC`), sans culpabilité ni caméra.
* **`ChildAutonomyGraduationIntent` (`ChildSovereigntyGraduationMontageV50`) :** Pilotage de la transition évolutive à travers `Delta`, `Omicron`, `Kappa` et l'émancipation *Tabula Rasa* dans le `Scénario Tau`.
* **`YouthAgencyAndGraduatedSovereigntyIntent` (`YouthAgencyAndGraduatedSovereigntyMontageV50` / `LENS-DELTA-WAYFINDER`) :** Coécriture par le jeune de ses quêtes d'apprentissage, ententes participatives non coercitives de maisonnée, anneaux gradués de vie privée `R0` (7–17 ans), informatique locale antidopamine, soupape de décompression parentale (`Sigma`) et accès confidentiel jeunesse (`Omicron`/`Psi`) contre toute violence verbale ou psychologique.
* **`HumanMilkAndInfantNutritionAttestation` :** Consignation des paliers thermiques Holder et des preuves sans divulgation contre les allergènes alimentaires du nourrisson.
* **`EmergencyCareFlare` :** Alerte prioritaire Classe 1 sans modèle de langage déclenchant un adulte de relève ou un secouriste pédiatrique du `Scénario Chi` en `< 500 ms`.

### B. Représentations sémantiques & Lectures déterministes (*Read-Backs*)
* **Expansion silencieuse de graphe orienté acyclique (DAG) sur 90 jours (`col-commonsd` -> `col-execd`) :** Illustration maximale de l'atténuation de variété en Couche 6 : un unique document JSON-LD signé avant l'accouchement se compile en dizaines de flux de cuisine, de triporteur, de buanderie sanitaire et de gel de guilde pendant trois mois sans qu'aucun parent n'ait à cliquer.
* **Invariants pédiatriques imposés par le matériel :** Aucune séance ne passe à `SESSION_ACTIVE` sans `N_adults >= 2` lectures NFC matérielles actives, charge pondérée `<= 40 000 * N_adults`, eau du robinet `<= 311 150 mK` et `opticalAndAudioSensorsPermitted == false`.
* **Lecture déterministe obligatoire du Cocon & de la Garde :** Avant toute signature de `PostpartumCocoonIntent` ou désignation d'adultes autorisés à venir chercher l'enfant (parenté `Scénario Omicron`), l'ardoise affiche une **Lecture déterministe (*Read-Back*)** en français clair confirmant les `DID` autorisés, les masques d'allergie et l'absence totale d'envoi vers la Couche 7.

### C. Constellation de lentilles d'application & Modalités sans écran

| Lentille d'application / Modalité | Contexte cible & Portée RBAC | Expérience humaine & Atténuation de variété |
| :--- | :--- | :--- |
| **Ardoise e-ink sans caméra du vestibule & double NFC** | Entrée de la halte-garderie (`care:pod_steward`) | Deux adultes accrédités balaient leurs cartes pour ouvrir ; les parents effleurent le bracelet passif de l'enfant à l'arrivée et au départ ; affiche `CO2`, eau anti-brûlure (`<= 38,0 °C`) et ratio sans aucune caméra. |
| **Planificateur du Cocon post-partum en une signature** | Tablette familiale / Foyer (`intent:author`) | Configuration calme en une page conforme WCAG v2.2 AAA et Loi 101 avant la naissance : portions de soupe, restrictions alimentaires et tailles de couches une seule fois, puis repos de 90 jours. |
| **Cordon tactile de soutien pédiatrique / secouriste** | Mur de la pouponnière (`chi:responder`, `care:pod_steward`) | Cordon physique sans écran à deux boutons : le bouton 1 appelle un parent ou aîné de relève du pâté de maisons ; le bouton 2 alerte un secouriste du `Scénario Chi` en `< 500 ms`. |
| **Étiquette NFC du bac de couches lavables & trousseau** | Boîte isotherme de galerie (`courier:dtn`) | Signale automatiquement les bacs scellés pour le passage du triporteur d'hiver `Scénario Beta` et le cycle thermique `71,0 °C` + ozone. |
| **Lentille ***Éclaireur*** (*Wayfinder*, `LENS-DELTA-WAYFINDER`, `/l6/delta/wayfinder`)** | Ardoise jeunesse, Foyer familial & Guildes de curiosité (`youth:agent`, `kin:steward`) | Boussole jeunesse calme, antidopamine et sans surveillance (7–17 ans) : quêtes choisies sur *Tuteur Socratique* / *Sceau de Guilde* / *Arpenteur*, ententes domestiques participatives, zéro interrupteur punitif d'accès, frontière privée `R0` développementale, Pause adulte (`Sigma`) et confident sécuritaire `Omicron`/`Psi`. |

---

## 5. Gouvernance à travers les échelles humaines (`N = 1 -> N_s >= 1, N_p > 1 -> N_s > 1, N_p > 1`)

À toutes les échelles, la gouvernance de la Couche 5 dans le Scénario Delta repose sur la formule unifiée de poids de vote limitée strictement aux **Membres du nœud (`N_s`)** :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$

où `B = 1` (`10 000 bp`) constitue le **Plancher civique universel** non décroissant détenu par chaque parent et gardien du cercle (`N_s > R_i(t) + 2`), tandis que l'aile pouponnière détient une protection prioritaire `950` Voie rapide de silence (`4 000 cB` pendant la sieste) et de confort thermique (`294 150 mK` malgré `-25 °C` dehors) au sein de l'**Hyperviseur de nœud enveloppant**.

1. **Échelle du gardien solitaire (`N = 1 => N_s = 1 foyer monoparental, N_p = 1 unité familiale`) :**
   * *Contexte :* Un parent seul élevant un nourrisson ou un tout-petit dans son logement ou sa maison-graine.
   * *Modèle de gouvernance :* **Enveloppement communautaire inconditionnel (*Aucun parent seul isolé*).** Même lorsque le foyer ne compte que `N_s = 1` adulte, activer `PostpartumCocoonIntent` ou `EmergencyCareFlare` mobilise les gamelles chaudes `Gamma`, la collecte de couches et les duos de répit des anneaux `R_1 / R_2`.
2. **Noyau de soin desservant un cercle de voisinage (`N_s = 2 gardiens de halte-garderie, N_p > 1 familles voisines`) :**
   * *Contexte :* Deux parents, éducateurs ou grands-parents en rotation accueillant 4 à 8 enfants de la ruelle verte (`N_p > 1`) dans un rez-de-chaussée de *triplex* chauffé par thermopompe `R290` grand froid.
   * *Modèle de gouvernance :*
     * **Coprésence obligatoire de deux adultes (`N_s >= 2`) :** Contrairement à l'atelier ou à la cuisine, le Scénario Delta exige constitutionnellement **au moins deux adultes certifiés physiquement présents** pour toute séance partagée.
     * **Plafond strict de ratio pondéré :** Si l'arrivée d'un enfant supplémentaire fait dépasser `40 000 bp` par adulte, l'ardoise du vestibule met l'enregistrement en pause douce et convoque un troisième adulte de garde en moins de quelques minutes.
3. **Guilde multi-gardiens desservant une communauté & biorégion (`N_s > 1 gardiens, N_p > 1 communauté & nœuds pairs`) :**
   * *Contexte :* Une Guilde périnatale et de petite enfance de quartier ou de vallée laurentienne (`N_s = 15 à 60+` éducatrices, sages-femmes, parents et aînés) gérant maison de naissance, pouponnières multi-salles, banque de lait et forêt-école nordique à travers `R_1 .. R_3`.
   * *Modèle de gouvernance :*
     * **Jumelage intergénérationnel avec les aînés du `Scénario Phi` :** Relie conteurs aînés, musiciens (`Scénario Lambda`) et forestiers (`Scénario Eta`) aux groupes de tout-petits sous double protection adulte.
     * **Zéro monétisation du soin (`domestic_care_token_minting == 0`) :** L'accès aux cocons et haltes-garderies est un droit universel inaliénable de chaque enfant et parent, jamais conditionné par un solde ou des heures de travail.

---

## 6. Gouverner l'interface avec la Couche 7 (Extractif transitoire vs purement défensif)

| Mode d'interface | Objectif de gouvernance & Déclencheur | Contrôles constitutionnels & Clauses d'extinction |
| :--- | :--- | :--- |
| **1. Interface extractive / transitoire vers la Couche 7** | **A. Équipement pédiatrique spécialisé :** Approvisionnement initial en flacons borosilicatés de pasteurisation, sièges d'auto certifiés Transports Canada ou consommables néonataux non encore fabriqués localement.<br>**B. Prestations parentales `RQAP` & `ACE` / Allocation famille :** Aider les parents hybrides de Phase 1/2 à percevoir l'intégralité de leurs prestations `RQAP` et allocations familiales publiques. | • **Priorité pédiatrique :** La Couche 5 accorde la priorité budgétaire aux équipements de sécurité homologués tout en journalisant les besoins de layette et mobilier pour `Scénario Nu` et `Scénario Alpha`.<br>• **Rétention familiale intégrale :** Tout revenu du `RQAP` ou allocation externe demeure à `100 %` dans le coffre privé `R_0` du foyer (`0 CAD` prélevé de force). |
| **2. Interface purement défensive face à la Couche 7** | **A. Standards de banque de lait (`Héma-Québec` / `HMBANA`) & Entraide parentale réciproque :** Protéger les haltes-garderies coopératives de ruelle verte contre les charges administratives commerciales et aligner la pasteurisation Holder sur les plus hauts standards sanitaires.<br>**B. Confidentialité infantile absolue (`Loi 25`, `C.c.Q.` & Camouflage sémantique banal) & Portefeuille scolaire défensif (`LIP` / `DEM`) :** Empêcher courtiers de données et systèmes externes de capter présences ou dossiers comportementaux tout en répondant sereinement aux obligations légales d'instruction. | • **Carapace associative civile (`art. 2186, 2267-2279 C.c.Q.`, Charte québécoise `art. 3`) & Fiducie d'utilité sociale (`FUS`, `art. 1270 C.c.Q.`) :** Encadre les groupes de jeu réciproques comme entraide familiale non commerciale (`0 CAD` de frais d'inscription, distincts des garderies à but lucratif de la *Loi sur les services de garde éducatifs à l'enfance*, RLRQ c. S-4.1.1) avec traçabilité thermique rigoureuse.<br>• **Carapace de portefeuille éducatif défensif (`defensiveSchoolingPortfolioOnlyVerified == true`) :** Produit uniquement les bilans d'apprentissage minimaux requis par la *Loi sur l'instruction publique* (`RLRQ, c. I-13.3`) et la *Direction de l'enseignement à la maison (`DEM`)* à partir du *Sceau de Guilde* (`Scénario Kappa`/`Epsilon`), dans le respect des droits de l'enfant (`art. 39 Charte québécoise`), sans jamais divulguer journaux intimes ni fiches disciplinaires.<br>• **Verrouillage total de télémétrie infantile (`Loi 25` / `CAI`) :** Noms d'enfants, dates de naissance et registres de présence ne franchissent jamais `l6_l7.sock`. |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud & des ontologies (Genèse, Évolution, Déclassement & Sens)

Afin que les sanctuaires périnataux, cocons de 90 jours et haltes-garderies coopératives croissent avec une sûreté pédiatrique absolue, zéro surveillance et zéro marchandisation (`domestic_care_token_minting == 0`), le Scénario Delta gouverne **ses deux domaines couplés** — **Domaine A : Nœud de sanctuaire périnatal, cocon de 90 jours & commun lait/couches (`DeltaPerinatalCocoonNode`)** et **Domaine B : Nœud de halte-garderie sans caméra, jardin nordique & pouponnière intergénérationnelle (`DeltaChildcarePodNode`)** — selon quatre flux opérationnels ([suite détaillée](./detailed/README.md)) :

### 7.1 Genèse bido-domaine du nœud (`NodeGenesisIntent`)
1. **Voie A — Ensemencement local sur maillage depuis les Vagues A + B (`LOCAL_MESH_SEED`) :** Quand un nœud Vague A (`Zero` + `Tau` + `Sigma`) et des nœuds Cuisine/Atelier/Transport (`Gamma` + `Alpha` + `Beta`) tournent déjà sur `VLAN 30` avec îlotage `< 16 ms` (`Hydro-Québec` `120V/240V` <-> `48V CC` et batteries Sodium-ion `-20 °C` / `LiFePO4` verrouillées à `0 °C`), sages-femmes, éducatrices, parents et aînés tirent un **Gabarit de franchise libre (*Open-Source Franchise Package*)** des Trois Bibliothèques Souveraines :
   * **Domaine A (`DeltaPerinatalCocoonNode`) :** Instancie l'orchestrateur du Cocon de 90 jours (gamelles chaudes `Gamma`, triporteurs d'hiver `Beta`, couches et lainages `Nu`, gel `Sigma`), une laveuse sanitaire à vapeur/ozone (`>= 344 150 mK` / `71,0 °C`) et un **Pasteurisateur Holder communautaire & garde-manger de premières purées** (`335 650 mK` / `62,5 °C` pendant `1 800 s`).
   * **Domaine B (`DeltaChildcarePodNode`) :** Instancie la halte-garderie sans caméra (`N_s = 2-18` gardiens, double lecteur NFC de vestibule exigeant `N_adults >= 2` et `somme w_i <= 40 000 * N_adults`, mitigeurs mécaniques `<= 311 150 mK` / `38,0 °C`, ventilation VRC `CO2 <= 800 ppm`, cordons `< 500 ms` et polygone **`No-Transit`** dans le `Scénario Beta` devant la ruelle verte).
2. **Voie B — Amorçage autonome par balise héritée (`LEGACY_BEACON_BOOTSTRAP`) :** Pour un cercle de parents de Rosemont ou une maison de naissance sans nœud voisin, une **Balise de genèse** sert *La Lentille du Garde-Manger* et *La Lentille de l'Hyperviseur de nœud enveloppant* via HTTPS (`HTML5 + WebAuthn`), lie la **Concession prioritaire `950`** (`<= 4 000 cB` sieste, `294 150 mK` hiver) et migre sur boîtier DIN local dès la validation du premier **Rétrofit Stade II de pasteurisateur Holder ouvert / mitigeur anti-brûlure**.
3. **Voie 4 — Sanctuaire périnatal de crise & refuge sans identité (`R0_GUEST`) :** Dès le tick zéro, toute personne enceinte ou jeune parent en crise, famille à la rue sous `-25 °C`, ou survivante exécutant une sortie sécuritaire `< 500 ms` du `Scénario Omicron` (protégée par l'art. 1974.1 C.c.Q., avec enfants et animaux de compagnie) reçoit un laissez-passer éphémère sans aucune pièce d'identité (`AnonymousPerinatalSanctuaryPassV50`), activant aussitôt repas `Gamma`, couches `71,0 °C`, lait pasteurisé (`1 500 bp` de réserve périnatale `R_0`) et garde d'urgence à deux adultes (`0 BCC`, `0 CAD`).

### 7.2 Évolution à trois axes (`NodeEvolutionIntent`)
Répétée sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** avant tout déploiement :
1. **Évolution d'échelle (`Delta N_s, Delta N_p`) :** Du foyer monoparental soutenu par la ruelle au cercle de *triplex* (`N_s = 2-6`, `N_p = 4-10`) jusqu'au sanctuaire périnatal biorégional & forêt-école laurentienne (`N_s = 15-60+`, `N_p = 40-250+`).
2. **Aptitude à servir les intentions (`F_delta` dans `[0, 10 000 bp]`) :**
   $$\mathcal{F}_{\mathrm{delta}} = \frac{2500 \cdot S_{\mathrm{safeguard}} + 2000 \cdot S_{\mathrm{cocoon}} + 2000 \cdot S_{\mathrm{env}} + 2000 \cdot S_{\mathrm{milk}} + 1500 \cdot S_{\mathrm{sanc}}}{10000}$$
   mesurant intégrité de coprésence/ratios (`S_safeguard`), continuité des cocons 90 jours (`S_cocoon`), sûreté thermodynamique/acoustique sans caméra (`S_env`), fidélité pasteurisation Holder/allergènes (`S_milk`) et accueil de crise Voie 4 sans tokenisation (`S_sanc`).
3. **Réduction de dépendance Couche 7 (`D_t -> 0 bp`) & Libération matérielle Stades I->III :** Remplacement des couches jetables et moniteurs Wi-Fi (Stade I) par des **Rétrofits Droit à la réparation Stade II** (`ProofOfStewardshipRetrofitRecordV50` sur pasteurisateurs et laveuses ozone avec `Scénario Alpha`) puis par des **capteurs thermodynamiques locaux & berços Kigumi `CSA O86` Stade III**.

### 7.3 Déclassement propre en six portes (`NodeDecommissionIntent`)
Lorsqu'une cohorte grandit vers `Scénario Kappa` ou fusionne (`CELLULAR_NODE_MERGER`) :
* **Porte 1 — Relais intégral des cocons 90 jours & cohortes actives :** Zéro abandon en cours de route ; transfert complet vers un nœud Delta pair.
* **Porte 2 — Transfert chaîne froide du lait humain & purées :** Transfert à `[253 150, 255 150] mK` (`-20,0 °C`) par bacs `Scenario Beta` vers une banque de lait paire ou `Scénario Chi`.
* **Porte 3 — Dotation des couches, layettes, berços `Kigumi` & pasteurisateurs :** Désinfection `>= 344 150 mK` et transfert à la `FUS` (`art. 1270 C.c.Q.`) ou aux haltes voisines.
* **Porte 4 — Purge cryptographique des caches éphémères de garde (`OP_PURGE_PEDIATRIC_CUSTODY_CACHE`) & exportation des titres `BBS+` des éducatrices.**
* **Porte 5 — Libération du bail prioritaire `950` & mise à jour de la carte `No-Transit` de ruelle.**
* **Porte 6 — Fermeture Couche 7 (`Phi_t = 0 CAD`), attestation `Loi 25` zéro fuite sur `l6_l7.sock` et mise à zéro des clés `col-kmsd` en `< 100 ms`.**

### 7.4 Cycle de vie opérationnel des intentions & ontologies (`OntologyLifecycleIntent`)
1. **Stade 1 (`G_dialect^(k)`) :** Expression vernaculaire québécoise (« *préparer notre cocon de 90 jours à partir du 15 novembre avec bouillons sans gluten et couches nouveau-né* », « *garder l'eau du bain sous 38 degrés et silence pendant la sieste* »).
2. **Stade 2 (Localisation SI & `SHACL`) :** Conversion en entiers SI 64 bits (`cocoonDurationS: 7776000`, `diaperSanitationTempMinMk: 344150`, `holderPasteurizationTempMk: 335650`, `holderPasteurizationHoldS: 1800`, `antiScaldTapWaterMaxMk: 311150`, `napAcousticCeilingCb: 4000`, `weightedChildLoadMaxBp: 40000`, `domesticCareTokenMinting: 0`, `opticalAndAudioSensorsPermitted: false`).
3. **Stade 3 (`@vocab: null`, Cascade L4 & Canari Oasis `10 000` ticks) :** Rejet des champs inconnus, `floats == []`, test Niveau 1 (jumeaux/triplés) et Niveau 2 (relève `Phi` + parents).
4. **Stade 4 (Ratification `V_i(t) = 1 + R_i(t)` & planchers immuables) :** Verrous constitutionnels (`minVettedAdultsPresent >= 2`, `domesticCareTokenMinting == 0`, `opticalAndAudioSensorsPermitted == false`), figés dans un `Context_CID` hors ligne.
5. **Stade 5 (Compilation DAG 90 jours & décompilation ascendante) :** En cas de **Blocage dur Niveau 3** (9e enfant dépassant `40 000 * N_adults`, eau `> 311 150 mK`, pasteurisateur `< 335 650 mK`), arrêt matériel en `< 5 ms` et **Diff sémantique** en Couche 6.
6. **Stade 6 (Lignée stigmergique & dépréciation `@context` rétrocompatible).**

---

## 8. Liaison architecturale Horizon Council v3.2 (*L'Architecture du Temps Sans Limite* — D1–D8)

| Dimension Horizon Council | Liaison Scénario Delta (`SCN-DELTA-CHILD` / `delta_childcare`) |
| :--- | :--- |
| **Régime d'appartenance (`N_s`) & Voix `V_i(t) = 1 + R_i(t)`** | `N_s = 4 -> 18` éducateurs et parents (`B = 1` garantit la cogouvernance sous `N_s > R_i(t) + 2` avec `domesticCareTokenMinting: 0`). |
| **Lentille primaire Couche 6 & Capture de besoins** | ***La Lentille du Garde-Manger*** (TTL d'Arrhenius lait/purées) + ***La Lentille de l'Hyperviseur de nœud enveloppant*** (bouclier acoustique de sieste). |
| **Bail de l'Hyperviseur (`cB`, `mW`, `mK`, `mm`)** | **Enveloppe de l'aile pouponnière** (silence strict `4 000 cB` en sieste, confort hivernal `294 150 mK` sous `-25 °C`, priorité `950`). |
| **Cascade L4 à 3 niveaux & Rétrofit Stade I->III** | Préemption acoustique et thermique prioritaire `950` modulant automatiquement les ateliers adjacents (`Alpha`/`Beta`). |

---

## 9. Ratification du Conseil architectural & Synthèse des Cinq Perspectives (*Les Cinq Perspectives*)

Cette adaptation québécoise conserve la ratification unanime des **Cinq Perspectives** du Conseil architectural pour le Scénario Delta :

| Perspective du Conseil | Représentant disciplinaire | Contribution centrale au Scénario Delta (`qc/`) |
| :--- | :--- | :--- |
| **1. Concepteur de systèmes & de jeu** | Architecte d'expérience & de simulation sociale | Modélise dans **Oasis** le continuum complet prénatal, naissance, **Cocon de 90 jours**, bibliothèques de berceaux *Kigumi* (`Alpha`) et parcours de graduation `Delta -> Omicron -> Kappa -> Tau` sans jamais réduire l'enfance à un casier. |
| **2. Ingénieur principal C++ & simulation** | Architecte DOD / `Flecs` & temps réel | `PerinatalHouseholdComponent`, `NewbornSomaticCareComponent`, `CarePodZoneComponent`, moteur BPMN déterministe à `10 Hz` (`col-execd`) et harnais C++20 strictement en entiers SI 64 bits (`mK`, `cB`, `mg`, `uJ`, `bp`, zéro flottant). |
| **3. Spécialiste de la Pile Souveraine** | Architecte des 7 couches & cryptographie | Isolation stricte sur `l1_l2.sock .. l6_l7.sock`, **non-commensurabilité constitutionnelle du soin (`domesticCareTokenMinting == 0`)**, preuves `BBS+` sans divulgation et blocage absolu de toute télémétrie infantile sous `Loi 25`. |
| **4. Penseur solarpunk & écologiste biorégional** | Écologiste boréal & urbaniste des ruelles vertes | Abolit l'isolement parental des hivers montréalais (`-25 °C` / verglas `< 16 ms`) grâce à l'entraide de ruelle verte, au linge en laine/coton biologique (`Nu`), à la soupe aux pois nourrissante (`Gamma`) et à l'élimination de `6 000+` couches jetables par enfant. |
| **5. Spécialiste du domaine périnatal** | Sage-femme (`OSFQ`), pédiatre & éducatrice petite enfance | Aligne les protocoles cliniques sur les Maisons de naissance du Québec, **Héma-Québec** (`62,5 °C` × `1 800 s` Holder), la sécurité anti-brûlure `<= 38,0 °C`, la coprésence `N_adults >= 2` et l'accueil sans jugement de la Voie 4 (art. 1974.1 C.c.Q.). |

**Déclaration de ratification :** *Consensus unanime atteint* à travers *Les Cinq Perspectives* — l'affection parentale, l'allaitement et le soin des tout-petits ne peuvent jamais être quantifiés ni facturés ; Le Collectif gouverne plutôt l'infrastructure matérielle, thermique, nutritionnelle et coopérative qui permet aux familles de s'épanouir dans une dignité paisible.
