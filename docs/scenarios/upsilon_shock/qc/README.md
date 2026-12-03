# Scénario Upsilon : Amortissement des chocs écologiques, sécheresses et coexistence mutualiste avec la faune, micro-réseaux *Black-Start* en `< 16 ms` et Refuge de Foyer Ouvert (`SCN-UPSILON-SHOCK`)

* **Identifiant :** `SCN-UPSILON-SHOCK`
* **Vague horizontale :** Vague F (Santé, résilience, vieillissement, justice transformatrice et découplage terminal)
* **Suite d'ingénierie détaillée (`v3.3`) :** [detailed/README.md](./detailed/README.md) ([01 Identités et ontologies](./detailed/01_identities_and_ontologies.md) · [02 Intentions sémantiques](./detailed/02_semantic_intents.md) · [03 UI/UX et lentilles](./detailed/03_ui_ux_and_lenses.md) · [04 Modèles de gouvernance](./detailed/04_governance_models.md) · [05 Flux BPMN](./detailed/05_bpmn_workflows.md) · [06 Fournisseurs et API Couche 7](./detailed/06_layer7_providers_and_apis.md))
* **Version anglaise :** [../README.md](../README.md) ([Detailed Suite EN](../detailed/README.md))
* **Édition Brésil & Lusophonie (`PT-BR`) :** [../bra/README.md](../bra/README.md) ([Suíte Detalhada PT-BR](../bra/detailed/README.md))
* **Spécification complète versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)
* **Radio Lambda Québec (`fr-ca`) :** [../../../../doc/podcast/fr-ca/README.md](../../../../doc/podcast/fr-ca/README.md)

---

## 1. Portée visée et vision du domaine

Le Scénario Upsilon régit **comment le quartier ou l'établissement se prépare, absorbe et se relève des chocs écologiques, climatiques, biologiques et infrastructurels sévères** — grands verglas hivernaux (dans la mémoire vive du **Grand Verglas de janvier 1998** sous `-25 °C`), crues printanières du Saint-Laurent et de la vallée du Richelieu, panaches de fumée des feux de forêt boréaux, vagues de chaleur humide urbaine, sécheresses estivales pluriannuelles, rencontres avec la faune déplacée et effondrements en cascade des réseaux Couche 7.

À l'opposé de la culture sombre du « bunker survivaliste » (où chacun s'enferme derrière des clôtures avec des conserves, du poison et des armes), le Scénario Upsilon conçoit **l'Amortissement régénératif des chocs et sécheresses, la Coexistence mutualiste avec la faune boréale et la Solidarité de Foyer Ouvert lors des sinistres** :
* **Amortissement préventif des crues et sécheresses ($\ge 180\text{ jours}$ d'autonomie hydrique hors gel) :** Travaille avec le bassin versant vivant des années avant la crise grâce aux rigoles-éponges *Keyline* chargées de biochar (`Scénario Mu`/`Eta`), aux *ruelles bleues-vertes* et parcs éponges montréalais, aux citernes souterraines ombragées enfouies sous le seuil de gel (`>= 1,5 m`, `subsurfaceCisternAndSoilSpongeAutonomyDays >= 180`), aux *ollas* d'argile enterrées (`Scénario Theta`), au recyclage $\ge 8\,500\,\mathrm{bp}$ ($85\,\%$) des eaux grises par marais filtrants, aux toilettes sèches à compost isolées grand froid (`Scénario Mu` UDDT) et aux coupe-feu feuillus hydratés.
* **Protection mutualiste de la faune (protéger la communauté *contre* les risques fauniques d'une manière qui protège aussi la faune) :** Maintient des points d'eau externes et ceintures fruitières indigènes (amélanchiers, pommiers sauvages) le long des corridors écologiques $R_3$ pour que cerfs de Virginie, ours noirs, renards ou castors déplacés par la sécheresse ou le feu n'aient jamais à entrer dans les îlots résidentiels par soif, combinés à des haies épineuses, clôtures non létales à ruches/capsaïcine et capteurs bioacoustiques en bordure (`0` caméra nuagique), silos à grains blindés contenant `0 mg` de raticide anticoagulant (préservant grands-ducs, chouettes rayées et faucons pèlerins), contrôle biologique des moustiques par nichoirs à chauves-souris/hirondelles, libellules et poissons larvivores indigènes, et relocalisation humanitaire avec chaîne du froid `[275 150, 277 150] mK` maintenue au `Scénario Chi` (`lethalPoisonAndTrapWildlifeControlBanned == true`, `wildlifeWaterOasisAndCorridorBufferActive == true`).
* **Îlotage micro-réseau `< 16 ms` et continuité E-Ink bistable `0 mW` par grand froid :** Bascule automatiquement en moins d'un cycle $60\,\mathrm{Hz}$ (`CSA C22.2` / `IEEE 1547`) vers une survie électrique et hydrique à 5 niveaux — avec verrouillage matériel `LiFePO4` sous `0,0 °C` (`273 150 mK`), batteries extérieures **Sodium-ion** opérationnelles à `-20 °C` (`253 150 mK`) et thermopompes `R290` grand froid — gardant chaînes du froid cliniques (`Chi`), eau potable (`Beta`), salles d'air filtré `HEPA` contre la fumée boréale et coordination E-Ink / `LoRa` vivantes pendant plus de 72 heures sans soleil.
* **Le Refuge de Foyer Ouvert pour voisins (`0 uJ` / `0 CAD`) et l'extinction matérielle de 72 heures (`259 200 s`) :** Ouvre les salles communes chauffées et filtrées `HEPA` ainsi que le chaudron de soupe aux pois jaunes (`Scénario Gamma`) aux voisins Couche 7 de la ruelle à **coût nul et sans pièce d'identité**, tout en imposant matériellement une extinction anti-autoritaire de 72 heures sur toute délégation d'urgence et un **Jubilé des communs vérifié par choc** pour les nœuds sœurs sinistrés.

---

## 2. Le paysage actuel (Couche 7) et ses failles structurelles

Lorsque tempêtes de verglas, inondations ou panaches de fumée frappent villes et banlieues héritées (Couche 7), les collectivités subissent cinq défaillances cumulatives :

1. **Asphalte imperméable et monocultures résineuses inflammables :** L'imperméabilisation urbaine transforme les pluies intenses en refoulements d'égouts et inondations, tandis que les peuplements monotones desséchés et lignes aériennes fragiles alimentent feux boréaux et fumées toxiques.
2. **Aveuglement des onduleurs solaires raccordés au réseau :** Paradoxalement, la quasi-totalité des installations solaires résidentielles commerciales se coupent d'elles-mêmes dès qu'une ligne d'Hydro-Québec tombe sous le verglas (faute de contacteurs d'îlotage et d'onduleurs *grid-forming*), laissant les maisons équipées dans le noir et le gel.
3. **Surenchère commerciale vs paranoïa du bunker individuel :** Les commerces se vident de génératrices et d'eau embouteillée en quelques heures, tandis que l'individualisme survivaliste sème la méfiance à l'instant même où le voisinage a le plus besoin d'entraide.
4. **Dérives autoritaires par « état d'urgence permanent » :** Historiquement, les pouvoirs exceptionnels accordés durant une catastrophe peinent à expirer une fois la crise passée et se figent en commandement permanent.
5. **Gaspillage hydrique et gestion létale des conflits fauniques :** Les réseaux urbains gaspillent $35\,\%$ de l'eau potable dans les chasses d'eau alors que les cours d'eau s'assèchent l'été ; et lorsque des animaux assoiffés ou chassés par le feu approchent des jardins, la réponse héritée recourt aux pièges mortels et poisons anticoagulants qui déciment toute la chaîne trophique et les rapaces.

---

## 3. Horizon fonctionnel étendu

Le Scénario Upsilon remplace les réseaux fragiles, le conflit faunique létal et l'isolement par sept boucles de résilience :

1. **Paysage-éponge préventif, autonomie hydrique $\ge 180\text{ jours}$ et délestage hydrique à cinq niveaux (`DroughtBufferingAndAquiferRechargeIntent`) :** Rigoles *Keyline* chargées de biochar *Terra Preta* (`Scénario Mu`) rechargeant nappes et citernes souterraines hors gel (`subsurfaceCisternAndSoilSpongeAutonomyDays >= 180`), coupe-feu feuillus hydratés (`Scénario Eta`), **toilettes sèches compostables à séparation d'urine sans eau (`Scénario Mu` UDDT)**, recyclage de $\ge 8\,500\,\mathrm{bp}$ ($85\,\%$) des eaux grises en marais filtrants (`greywaterRecyclingLoopEfficiencyBp >= 8500`) vers *ollas* d'argile (`Scénario Theta`), préservant toujours le plancher de débit écologique $\ge 8\,000\,\mathrm{bp}$ ($80\,\%$).
2. **Protection mutualiste de la faune et périmètres non létaux (`MutualisticWildlifeCoexistenceAndBufferIntent`) :** Protège humains, enfants (`Scénario Delta`) et cultures/ruchers (`Scénario Eta`/`Gamma`) d'une manière qui **protège la faune elle-même** (`lethalPoisonAndTrapWildlifeControlBanned == true`) :
   * *Points d'eau et vergers tampons en corridor externe $R_3$ (`wildlifeWaterOasisAndCorridorBufferActive == true`) :* Abreuvoirs gravitaires et bandes fruitières natives maintenus en périphérie même en alerte sécheresse.
   * *Haies épineuses, ruches, capsaïcine et capteurs bioacoustiques en bordure :* Clôtures vivantes et capteurs basse consommation (`0` caméra nuagique) émettant des signaux dissuasifs non blessants et alertant les gardiens via `LoRa Reticulum`.
   * *Silos sans poison, contrôle biologique et soins prêts :* Silos étanches `Theta`/`Alpha` à `0 mg` de poison anticoagulant (sauvant chouettes, hiboux et renards), lutte biologique anti-moustiques (chauves-souris, hirondelles, libellules, épinoches) et sérums/adrénaline en chaîne du froid `Scénario Chi`.
3. **Îlotage autonome (*Black-Start*) en `< 16 ms` et délestage électrique déterministe à cinq niveaux :** Lorsque les capteurs Couche 2 détectent une perte de fréquence ou tension, les disjoncteurs d'îlotage ouvrent en `< 16 ms` (`CSA C22.2` / `IEEE 1547`) et enclenchent le **Délestage déterministe à cinq niveaux** :
   * *Niveau 1 (Vie et sécurité écologique inviolables) :* Chaîne du froid clinique `[275 150, 277 150] mK` (`Chi`), concentrateurs d'oxygène, salles à air filtré `HEPA / MERV-16` en pression positive contre la fumée boréale, stérilisation d'eau potable, gestion thermique antigel `Sodium-ion`/`R290` et balises E-Ink `0 mW` / `LoRa`.
   * *Niveau 2 (Plancher foyer) :* Marmites de soupe aux pois `Scénario Gamma` et chauffage/climatisation des suites pouponnière (`Delta`) et aînés (`Phi`).
   * *Niveaux 3 à 5 (Délestés jusqu'au retour des surplus) :* Fours d'induction (`Theta`), broches CNC (`Alpha`), grappes de compilation (`Zero`) et charges non essentielles.
4. **Tableaux E-Ink bistables 1 bit (`0 mW`) et téléavertisseurs `LoRa Reticulum` autonomes 14 jours :** Même si $100\,\%$ des ordinateurs et routeurs tombent pendant trois jours de blizzard ou de verglas, les tableaux muraux E-Ink consomment `0 mW` entre rafraîchissements et les pagers texte `LoRa 915 MHz` tiennent plus de 14 jours sur une cellule `LiFePO4` / `Sodium-ion`.
5. **Refuge de Foyer Ouvert sans pièce d'identité (`0 uJ` / `0 CAD`) :** Dès qu'une panne régionale, crue ou alerte fumée est déclarée, le Portail voisinage `Scénario Épsilon` bascule en **Mode Refuge de Foyer Ouvert** — accueillant les voisins Couche 7 dans la salle commune chauffée et filtrée `HEPA` pour se réchauffer, recharger leurs cellulaires, recevoir premiers soins (`Chi`) et soupe chaude (`Gamma`) sans paiement, jeton ni carte d'identité (`art. 1471 C.c.Q.`).
6. **Extinction matérielle de 72 heures (`259 200 s`) et Jubilé des communs vérifié par choc :** Toute délégation rapide de crise expire automatiquement sur l'horloge matérielle monotone après `259 200 s` (72 heures) sans renouvellement explicite en assemblée ; après la crise, les preuves signées Couche 2 (`MicrogridIslandingAndLandscapeAttestation`) déclenchent un **Jubilé des communs vérifié par choc** effaçant les soldes négatifs `BCC` des nœuds sœurs sinistrés à `0 uJ` et mobilisant des corvées de reconstruction `Scénario Pi`/`Xi`.

---

## 4. La surface de la Couche 6 : Besoins, intentions, représentations sémantiques et lentilles

### A. Besoins humains et intentions canoniques
* **`EcologicalShockAndRefugeIntent` :** Passage en posture îlotée verglas/fumée/crue/sécheresse, ouverture des salles `HEPA` aux voisins (`Refuge de Foyer Ouvert`) et mobilisation des rondes `Chi` / `Beta`.
* **`DroughtBufferingAndAquiferRechargeIntent` :** Délestage hydrique 5 niveaux, citernes hors gel ($\ge 180\text{ jours}$), recyclage $\ge 8\,500\,\mathrm{bp}$ des eaux grises, *ollas* d'argile et toilettes sèches `Scénario Mu` tout en protégeant le débit écologique $\ge 8\,000\,\mathrm{bp}$.
* **`MutualisticWildlifeCoexistenceAndBufferIntent` :** Maintien des points d'eau fauniques externes (`wildlifeWaterOasisAndCorridorBufferActive == true`), activation des périmètres non létaux (`lethalPoisonAndTrapWildlifeControlBanned == true`) et dispatch des gardiens de faune.
* **`MicrogridIslandingAndLandscapeAttestation` :** Preuve télémétrique signée en Couche 2 attestant l'ouverture `< 16 ms`, le délestage 5 niveaux, la trajectoire `SoC_bp` des batteries et l'impact météorologique.
* **`ShockVerifiedJubileeRatification` :** Remise à `0 uJ` des déficits bilatéraux `BCC` d'un nœud sœur ayant subi un dommage écologique avéré.
* **`EmergencySunsetReaffirmation` (ou expiration automatique à `259 200 s`) :** Retour automatique aux règles ordinaires du temps de paix dès l'échéance des 72 heures.

### B. Représentations sémantiques et relectures déterministes (*Read-Backs*)
* **Extinction constitutionnelle figée à `259 200 s` (72 heures) (`col-kmsd` / `col-commonsd`) :** Dans `https://w3id.org/collective/v1/`, aucun schéma `EcologicalShockAndRefugeIntent` ne peut être instancié avec `durationSeconds > 259200`. À $t = 259\,200\,\mathrm{s}$, l'horloge matérielle monotone rétablit les seuils normaux.
* **Relecture déterministe obligatoire de Jubilé et réaffirmation :** Prolonger une posture d'urgence ou ratifier un `ShockVerifiedJubileeRatification` exige une **relecture déterministe** affichant les preuves de capteurs Couche 2 et la confirmation que $100\,\%$ des libertés civiles $R_0$ et droits d'asile demeurent intacts.

### C. Constellation de lentilles d'application et modalités sans écran

| Lentille d'application / Modalité | Contexte cible et portée RBAC | Expérience humaine et atténuation de variété |
| :--- | :--- | :--- |
| **Console E-Ink bistable 1 bit de survie (*Black-Start*)** | Mur du foyer / Micro-réseau (`upsilon:blackstart`, `bpmn:review`) | Consomme `0 mW` entre rafraîchissements : affiche les heures d'autonomie Niveau 1/2 restantes, les particules PM2,5 intérieures vs extérieures et les niveaux de délestage actifs. |
| **Panneau d'accueil Refuge de Foyer Ouvert** | Vestibule / Façade sur rue ou ruelle (`neighbor:public`) | Tableau E-Ink résistant au verglas + lanterne solaire ambrée visible de la rue : *« Salle chauffée à air filtré HEPA, soupe aux pois chaude, premiers soins et recharge cellulaire gratuits pour tous les voisins — Sans pièce ID. »* |
| **Téléavertisseur texte `LoRa Reticulum` basse consommation** | Poche du gardien et répondant (`upsilon:pager`, `chi:responder`) | Fonctionne 14+ jours sur une cellule lorsque tours cellulaires et fibre sont coupées ; coordonne les visites aux aînés (`Phi`) et les équipes crues/verglas. |
| **Compte à rebours mécanique 72 h et levier de réenclenchement** | Salle électrique du micro-réseau (`intertie:steward`) | Indicateur mécanique de compte à rebours et levier manuel de resynchronisation lorsque tension et fréquence d'Hydro-Québec se stabilisent. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

À chaque échelle, la gouvernance de Couche 5 du Scénario Upsilon repose sur l'équation unifiée de poids de vote strictement restreinte aux **Membres du nœud ($N_s$)** :
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$
Parce que la **Base civique universelle** $B = 1$ ($10\,000\,\mathrm{bp}$) reste constitutionnellement active même durant une panne réseau `0x01` ou une tempête de verglas (avec extinction obligatoire à 72 heures et zéro loi martiale), l'**Enveloppe de choc micro-réseau et bassin versant** exécute le délestage voie rapide (`D4`) pour préserver clinique (`Chi`), soins (`Delta`/`Phi`) et garde-manger (`Gamma`).

1. **Échelle du gardien solo ($N = 1 \implies N_s = 1\text{ opérateur}, N_p = 1\text{ foyer}$) :**
   * *Contexte :* Un occupant traversant 3 jours de verglas ou de fumée boréale sur batterie $48\,\mathrm{V}$ (avec batteries Sodium-ion extérieures `-20 °C`), citerne hors gel et filtre `HEPA`.
   * *Modèle de gouvernance :* **Zéro panique, maintien autonome 72 heures.** En `< 16 ms` après la coupure, le nœud déleste atelier et serveurs, maintient chauffage, frigo, pompe et filtre `HEPA` pendant plus de 72 heures et émet un battement `LoRa` périodique (*« Tout va bien au Lot 402 »*).
2. **Noyau desservant un îlot de ruelle verte ou un duplex/triplex ($N_s = 1\text{ ou petit noyau}, N_p > 1\text{ îlot de rue}$) :**
   * *Contexte :* Une maison-graine ou micro-réseau de 5 triplex ouvrant sa salle commune chauffée, sa barre de recharge solaire et son chaudron de soupe `Scénario Gamma` à $15\text{ à }50$ voisins plongés dans le noir et le froid ($N_p > 1$).
   * *Modèle de gouvernance :*
     * **Transformer la crise en solidarité de voisinage :** Rien ne dissout plus vite la méfiance que de partager soupe aux pois chaude, air sain et recharge de cellulaire quand le réseau lâche. Le Refuge opère strictement dans l'espace commun $R_1$ en gardant les chambres privées $R_0$ verrouillées (`Scénario Sigma`).
     * **Ronde automatisée aînés et nourrissons :** Dès la panne ou canicule, `col-commonsd` invite les gardiens à rendre visite physiquement en moins de 30 minutes à chaque aîné (`Phi`) et nourrisson (`Delta`) de la ruelle.
3. **Guilde multi-gardiens desservant une communauté et un bassin versant ($N_s > 1\text{ gardiens}, N_p > 1\text{ communauté et nœuds pairs}$) :**
   * *Contexte :* Une Guilde biorégionale de résilience, hydrologie et protection contre les feux ($N_s = 20\text{ à }100+$ gardiens) gérant bassins *Keyline*, coupe-feu feuillus, réserves de grains/médicaments et convois entre $R_2 \dots R_5$.
   * *Modèle de gouvernance :*
     * **Extinction anti-autoritaire de 72 heures (`259 200 s`) :** Même en crue majeure ou grand verglas, les coordinateurs détiennent **zéro pouvoir de suspendre la Chambre des communs, zéro pouvoir de réquisitionner des biens $R_0$ et zéro pouvoir de prolonger leur mandat au-delà de `259 200 s` (72 heures)** sans vote démocratique.
     * **Jubilé des communs vérifié par choc :** Évite que les sinistres ne transforment des nœuds sœurs frappés en débiteurs perpétuels ; les pertes attestées remettent les déficits `BCC` à `0 uJ` et mobilisent des corvées de reconstruction `Scénario Pi`/`Xi`.

---

## 6. Gouverner la portée en Couche 7 (Transitoire vs purement défensive)

| Mode d'interface | Finalité de gouvernance et déclencheur | Contrôles constitutionnels et extinction automatique |
| :--- | :--- | :--- |
| **1. Portée transitoire / d'approvisionnement en Couche 7** | **A. Subventions publiques d'adaptation climatique, *ruelles bleues-vertes* et restauration hydrique :** Accéder aux programmes non coercitifs (*parcs éponges* de la Ville de Montréal, fonds d'adaptation `MELCCFP`) pour financer rigoles *Keyline* et bancs de batteries.<br>**B. Entraide météo/feu avec la Sécurité civile (`MSP` / `SIM`) :** Partager en temps réel via `LoRa` des relevés anonymisés de précipitations, niveau d'eau et points de puisage incendie. | • **Clauses non coercitives uniquement :** La Couche 5 rejette tout financement exigeant un contrôle à distance sur les disjoncteurs du nœud ou compromettant la vie privée $R_0$.<br>• **Exportation unidirectionnelle de télémétrie :** Partage des données environnementales anonymisées sans exposer la topologie interne. |
| **2. Portée purement défensive en Couche 7** | **A. Équipe citoyenne de sécurité civile (*Sécurité civile* `MSP`), radioamateurs (`RAQI` / `ISDE`) et exonération du secours (`art. 1471 C.c.Q.`) :** Protéger la brigade bénévole, les relais radio et le Refuge de Foyer Ouvert.<br>**B. Défense des débits écologiques ($\ge 8\,000\,\mathrm{bp}$) et milieux humides (`LQE` / `MRNF`) :** Protéger sources, *ollas* et corridors fauniques contre la pollution et les appâts empoisonnés. | • **Cadre québécois de sécurité civile, radio d'urgence et abri humanitaire gratuit (`0 CAD`) :** Enregistre le foyer comme équipe citoyenne de résilience (`Loi sur la sécurité civile`), opère les fréquences hors réseau (`RAQI` / `ISDE Canada`), abrite gratuitement sans pièce d'identité (`art. 1471 C.c.Q.`) et certifie l'anti-îlotage `< 16 ms` (`Hydro-Québec` / `CSA C22.2` / `IEEE 1547-2018` / `CCQ Chapitre V`).<br>• **Fiducie d'utilité sociale (`FUS`, `art. 1270 C.c.Q.`), Réserves naturelles et `Loi sur la faune` (`MRNF`) :** Sanctuarise les bassins d'infiltration, servitudes réelles (`art. 1177 C.c.Q.`) et la protection non létale de la faune. |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud et de l'ontologie (`v3.3`)

Pour garantir que micro-réseaux *black-start* de quartier, éponges hydrologiques *Keyline* et Refuges de Foyer Ouvert puissent s'auto-assembler depuis la batterie $48\,\mathrm{V}$ et la citerne hors gel d'un seul foyer, passer à l'échelle d'un réseau biorégional autonome 72 heures et se décommissionner proprement sans jamais laisser de pouvoirs d'urgence résiduels ni de couplages dangereux, le Scénario Upsilon met en œuvre la **Philosophie autopoïétique du cycle de vie du nœud et de l'ontologie** sur deux domaines opérationnels distincts (**Domaine A : `UpsilonSub16msBlackStartAndWatershedSpongeNode`** et **Domaine B : `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`**) :

### 7.1 Flux de genèse du nœud (`NodeGenesisIntent`)
* **Voie A — Ensemencement local autopoïétique (`LOCAL_MESH_SEED`) :** Une nouvelle station *black-start*, éponge hydrologique ou salle de Refuge de Foyer Ouvert démarre depuis des nœuds pairs via un **Forfait de franchise libre** des **Trois Bibliothèques Souveraines** :
  1. **Bibliothèque ontologique (`https://w3id.org/collective/v1/`) :** Fournit les formes `SHACL` pour `UpsilonSub16msBlackStartAndWatershedSpongeNode` et `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`, `EmergencyResilienceAndRefugeStockLotV50` (`storageVolumeCm3`, `transportMassMg`, `islandingBreakerTripMaxMs <= 16`, `tier1Tier2AutonomyMinSec >= 259200`, `instreamEcologicalFlowFloorMinBp >= 8000`), `Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50` et `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50`.
  2. **Bibliothèque opérationnelle exécutable (BPMN 2.0 et verrouillages C2) :** Charge la machine à états d'îlotage `IEEE 1547` / `CSA C22.2` en `< 16 ms`, le **Délestage déterministe en cinq niveaux**, la ronde de 30 minutes auprès des aînés et nourrissons (`Scénario Phi`/`Delta`), l'extinction matérielle de `259 200 s` (72 heures) (`emergencyDurationMaxSec <= 259200`) et le protocole de **Jubilé des communs vérifié par choc**.
  3. **Bibliothèque matérielle et recettes :** Fournit les profils *Keyline* au biochar (`Scénario Mu`/`Eta`), les matrices de coupe-feu feuillus nordiques, les schémas de consoles E-Ink bistables `0 mW` et le micrologiciel des téléavertisseurs `LoRa Reticulum` 14 jours.
* **Voie B — Amorçage autonome depuis le monde hérité (`LEGACY_BEACON_BOOTSTRAP`) :** Un comité de ruelle verte ou groupe d'entraide citoyen initialise une liste de visite hors ligne `LoRa`/E-Ink, une carte d'entraide aux aînés et un calculateur d'autonomie 72 heures batterie/eau sur lentilles HTML5 Couche 6 avant de migrer vers un boîtier local sur rail DIN.
* **Sanctuaire inconditionnel Voie 4 de Refuge de Foyer Ouvert, air sain et soupe chaude (`R0_GUEST`) :** Dès le tick zéro, les deux domaines honorent `AnonymousOpenHearthDisasterRefugePassV50`, accueillant tout voisin Couche 7, famille évacuée ou passant (`R0_GUEST`) dans la salle `HEPA` chauffée avec recharge de cellulaire, eau potable, soupe aux pois chaude (`Gamma`) et premiers soins (`Chi`) sans pièce d'identité ni frais (`openHearthNeighborRefugeFeeUj == 0`).

### 7.2 Flux d'évolution du nœud (`NodeEvolutionIntent`)
1. **Évolution d'échelle ($\Delta N_s, \Delta N_p$ et baux micro-réseau/bassin versant) :** Évolue d'un foyer solo ($N_s = 1$) à un micro-réseau de 5 triplex ouvrant son Refuge de Foyer Ouvert sur la ruelle ($N_s = 1\text{ à }5, N_p > 1$) jusqu'à une Guilde biorégionale d'hydrologie, coupe-feu et sécurité civile ($N_s > 1, N_p > 1$), actualisant son bail d'enveloppe (`EnvelopingBoundaryLeaseV50` : îlotage `< 16 ms`, délestage 5 niveaux `mW`, plancher écologique `mL/s` $\ge 8\,000\,\mathrm{bp}$).
2. **Aptitude de service des intentions ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) :** Évaluée par une équation entière 64 bits à 5 piliers combinant îlotage `< 16 ms` et autonomie Niveaux 1/2 $\ge 72\text{ h}$ ($25\,\%$), infiltration *Keyline* et débit écologique $\ge 8\,000\,\mathrm{bp}$ ($25\,\%$), fidélité du Refuge de Foyer Ouvert et rondes `< 30 min` ($20\,\%$), intégrité de l'extinction 72 h et du Jubilé ($15\,\%$) et indépendance réseau Couche 7 ($10000 - D_t$, $15\,\%$).
3. **Réduction de dépendance Couche 7 ($D_t \to 0\,\mathrm{bp}$ — Libération Zéro-État Stade I $\to$ Stade III) :** Progresse des onduleurs *grid-tied* et génératrices (**Stade I**) vers les contacteurs d'îlotage RISC-V `< 16 ms` Stade II du `Scénario Pi`, onduleurs *grid-forming* et émetteurs `LoRa Reticulum` (**Stade II**) jusqu'aux parcs de batteries saisonnières **Sodium-ion** (jusqu'à `-20 °C`) / fer-air (`Scénario Theta`/`Beta`), onduleurs SiC ouverts (`Alpha`/`Zero`), consoles E-Ink `0 mW` et bassins éponges mûrs (**Libération Zéro-État Stade III**), éprouvés sur **`10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`)**.

### 7.3 Flux de décommissionnement du nœud (`NodeDecommissionIntent`)
Lorsqu'un `UpsilonSub16msBlackStartAndWatershedSpongeNode` ou `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode` fusionne (`CELLULAR_NODE_MERGER`), modernise son appareillage ou ferme, il franchit une **Séquence de terminaison propre en 6 portes** :
1. **Porte 1 — Relais continu des hôtes du Refuge et des rondes aînés/nourrissons :** Transfère en toute sécurité les personnes hébergées et listes de visite vers des nœuds voisins pairs sans interruption d'alimentation Niveau 1 ni de filtration `HEPA`.
2. **Porte 2 — Preuve sur horloge monotone de zéro pouvoir d'urgence résiduel :** Confirme que toute délégation temporaire d'urgence est éteinte (`activeEmergencyOverridePowersCount == 0`).
3. **Porte 3 — Dotation zéro gaspillage des batteries, filtres HEPA, pagers LoRa et réserves :** Transfère les racks Sodium-ion/`LiFePO4`, cartouches `MERV-16/HEPA`, téléavertisseurs `LoRa` et vivres (`EmergencyResilienceAndRefugeStockLotV50` : `storageVolumeCm3`, `transportMassMg`) aux nœuds pairs `Upsilon`/`Beta`/`Gamma` ou aux Fiducies d'utilité sociale (`FUS`).
4. **Porte 4 — Archivage hydrologique et *black-start* + export portable `BBS+` :** Épingle les journaux d'infiltration et de bascule `< 16 ms` aux **Trois Bibliothèques Souveraines** et délivre des attestations `BBS+` (`Scénario Kappa`).
5. **Porte 5 — Règlement à zéro au Grand Livre Couche 3 et libération d'enveloppe :** Règle tous soldes `BCC` et $\lambda_{\mathrm{ERC}}$ à `0` et libère `EnvelopingBoundaryLeaseV50`.
6. **Porte 6 — Clôture des passerelles réseau/sécurité civile Couche 7 et mise à zéro `col-kmsd` `< 100 ms` :** Ferme les connecteurs externes ($\Phi_t = 0$) et efface les clés de l'enclave matérielle en `< 100 ms`.

### 7.4 Cycle de vie opérationnel des intentions, significations et ontologies (`OntologyLifecycleIntent`)
En complément des preuves mathématiques du Volume compagnon Couche 6 ([Chapitre 2 : Fondation sémantique uniforme](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), toutes les ontologies d'îlotage, choc hydrologique et refuge évoluent selon le **Cycle de vie opérationnel en 6 étapes** :
1. **Étape 1 — Proposition vernaculaire dans le sous-graphe dialectal ($G_{\mathrm{dialect}}^{(k)}$) :** Un hydrologue ou gardien de micro-réseau propose une métrique locale en $G_{\mathrm{dialect}}^{(k)}$ (p. ex. vitesse d'infiltration en fonte des neiges printanière ou débit `HEPA` sous panache de fumée boréale).
2. **Étape 2 — Foncteur de localisation SI à la bordure et liaison QUDT 64 bits / `SHACL` :** Traduit les grandeurs humaines (`ms ouverture disjoncteur`, `heures d'autonomie`, `IQA ug/m3`, `L/s débit`) en champs entiers stricts (`islandingBreakerTripMaxMs: 16`, `tier1Tier2AutonomyMinSec: 259200`, `storageVolumeCm3`, `transportMassMg`).
3. **Étape 3 — `@vocab: null`, zéro flottant, isomorphisme `RDFC v1.0` et canari `Oasis` `10 000` ticks :** Vérifie la canonisation déterministe et éprouve la **Cascade BPMN Couche 4 à 3 niveaux** sur `10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`) sous scénarios combinés de grand verglas et crue.
4. **Étape 4 — Ratification par groupe de travail sous $V_i(t) = 1 + R_i(t)$ et épinglage `Context_CID` :** Ratifié par le groupe de travail Résilience, Micro-réseau et Bassin versant ($N_s > R_i(t) + 2$) et épinglé hors ligne sur `IPFS`/`IPLD` et `LoRa Reticulum`.
5. **Étape 5 — Compilation descendante, Équilibre dormant (« L'Asymptote $\TeX$ ») et décompilation de dérive :** Compile dans `col-execd` ; si un appel de courant imprévu frappe le Niveau 2 pendant un verglas, le délestage voie rapide Couche 2 protège aussitôt les réfrigérateurs cliniques Niveau 1 tout en décompilant la dérive en un **Diff sémantique visuel Couche 6** (`+ Échelonner de 15 s le démarrage progressif des marmites à induction Gamma après îlotage`). Les invariants mûrs entrent en **Équilibre dormant (« L'Asymptote $\TeX$ »)**.
6. **Étape 6 — Classement thermodynamique stigmergique et alias `@context` non cassant :** Classe les aménagements selon la tenue réelle lors des sinistres, en retirant les anciens champs sans rupture via `@context`.

---

## 8. Liaison architecturale du Conseil Horizon v3.2 (*L'Architecture du Temps Illimité* — D1–D8)

| Dimension du Conseil Horizon | Liaison dans le Scénario Upsilon (`SCN-UPSILON-SHOCK` / `upsilon_shock`) |
| :--- | :--- |
| **Régime d'appartenance ($N_s$) et Voix unifiée $V_i(t) = 1 + R_i(t)$** | Réponse fédérée de crise sur tous les nœuds locaux (continuité constitutionnelle $V_i(t) = 1 + R_i(t)$ ; aucune suspension d'état d'exception sur le plancher civique $B=1$). |
| **Lentille primaire Couche 6 et mode de captation** | ***La Lentille de l'Hyperviseur du nœud enveloppant*** + ***La Lentille du Garde-Manger*** (tampons d'urgence biorégionaux et état d'îlotage du micro-réseau). |
| **Bail d'hyperviseur du nœud enveloppant (`cB`, `mW`, `mK`, `mm`)** | **Enveloppe de choc micro-réseau et bassin versant** (îlotage matériel `IEEE 1547` / `CSA C22.2` en `< 16 ms`, délestage automatique d'énergie `mW` et d'eau `mL/s`). |
| **Cascade C4 à 3 niveaux et archétype de rétrofit Stade I$\to$III** | Prouve la dégradation gracieuse lorsque chaînes d'approvisionnement ou réseaux Couche 7 cèdent : le délestage voie rapide préserve les planchers cliniques, de soin et de chaîne du froid alimentaire. |
