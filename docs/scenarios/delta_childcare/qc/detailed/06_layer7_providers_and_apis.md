# Module 06 : Fournisseurs Couche 7, Ponts `Héma-Québec` / `RQAP` & Libération matérielle Stade III (`SCN-DELTA-CHILD`)

* **Scénario :** Scénario Delta — Sanctuaire périnatal, Cocons post-partum & Haltes-garderies coopératives (`SCN-DELTA-CHILD`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Le pare-feu de confidentialité infantile sur `l6_l7.sock` & Invariant zéro-nuage

Le Scénario Delta impose la frontière de confidentialité sortante la plus stricte de toute la Pile Souveraine à travers `l6_l7.sock` (en pleine conformité avec la **Loi 25 du Québec** / `CAI`, RLRQ, c. P-39.1 et la Charte québécoise art. 5) :
1. **Zéro sortie de renseignements personnels d'enfant ou de famille :** Aucun nom d'enfant, date de naissance, nonce de bracelet NFC éphémère, anneau de cueillette `Scénario Omicron`, adresse résidentielle d'un cocon post-partum de 90 jours ni **Laissez-passer de sanctuaire de crise Voie 4 (`AnonymousPerinatalSanctuaryPassV50`, incluant refuge art. 1974.1 C.c.Q.)** ne peut jamais franchir `l6_l7.sock`.
2. **Interdiction des SaaS commerciaux de garderie, plateformes de gardiennes à la tâche & caméras Wi-Fi :** Les applications infonuagiques commerciales de garde, les plateformes d'embauche d'inconnus isolés et les moniteurs vidéo/audio connectés (« caméras de surveillance ») sont constitutionnellement interdits (`opticalAndAudioSensorsPermitted == false`, remplacés par la coprésence `TrustedCareRovingPodV50` à deux adultes).
3. **Uniquement des CID de lots anonymisés & mise à zéro *Tabula Rasa* à la graduation :** Vers les laboratoires de référence ou autorités sanitaires, `l6_l7.sock` ne transmet que des CID de lots aveugles (ex. `lot-cid:bafkrei...`) ou des bilans thermodynamiques globaux du bâtiment. Au **Stade IV (`STAGE_4_TAU_SOVEREIGN_AGENT`)**, tous les jetons éphémères d'enfance (`ephemeralChildhoodHistoryZeroized == true`) sont détruits en `< 100 ms`.

---

## 2. Catalogue des adaptateurs & institutions Couche 7 (Québec / Canada)

| ID d'adaptateur L7 | Institution / Cadre juridique québécois & canadien | Direction & Transformation assainie sur `l6_l7.sock` | Posture de souveraineté & Repli (`D_t -> 0`) |
| :--- | :--- | :--- | :--- |
| **1. `delta-l7-milkbank-hema-hmbana`** | **Québec :** Banque publique de lait maternel d'**Héma-Québec** & protocoles cliniques **`HMBANA`** / **INSPQ** (*Mieux vivre avec notre enfant*) | Attestation aveugle de lot entrante/sortante : transmet la courbe matérielle de pasteurisation Holder (`335 650 mK` / `62,5 °C × 1 800 s`), l'acidité Dornic (`<= 8 °D`) et le crémocrit sans aucun nom de donneuse ou de receveuse. | Le laboratoire clinique local du `Scénario Chi` exécute acidité Dornic et culture bactériologique localement hors ligne (`D_t = 0`). |
| **2. `delta-l7-pediatric-fhir-ramq`** | **Québec :** **`RAMQ` / `CLSC` / `CISSS` / `CIUSSS`**, Maisons de naissance & **Ordre des sages-femmes du Québec (`OSFQ`)**, Carnet de vaccination du Québec | Exportation/importation ponctuelle **uniquement déclenchée par les parents** via le `Scénario Chi` (`HL7 FHIR R4` canadien). Aucune requête externe permanente vers la halte-garderie. | `100 %` facultatif ; preuves d'allergènes et premiers soins opèrent hors ligne par justificatifs `BBS+`. |
| **3. `delta-l7-sanitary-ccq-mapaq`** | **Québec :** **Entraide familiale civile** (`art. 2186, 2267-2279 C.c.Q.`, Charte québécoise `art. 3`, hors champ commercial de la *Loi sur les services de garde éducatifs à l'enfance* RLRQ c. S-4.1.1), **MAPAQ** / **RCCQ** (cuisines collectives), **RBQ / CCQ** & **Loi 25 / CAI** | Preuve agrégée zéro PII : atteste eau anti-brûlure `<= 311 150 mK` (`38,0 °C`), échangeur d'air VRC `CO2 <= 800 ppm`, lavage couches `>= 344 150 mK` (`71,0 °C`) et coprésence `N_adults >= 2` à coût nul (`0 CAD`, `0 BCC`). | Reçu PDF / RDFC v1.0 sans état ; zéro socket de contrôle entrant. |
| **4. `delta-l7-rqap-leave-bridge`** | **Québec / Canada :** **`RQAP`** (*Régime québécois d'assurance parentale*) & **`ACE`** (*Allocation canadienne pour enfants* / Allocation famille Retraite Québec) | Aide les parents hybrides Phase 1/2 à recevoir `100 %` de leurs prestations parentales directement dans leur coffre privé non-custodial `R_0` (`0 CAD` retenu par Le Collectif). | Les foyers pleinement découplés reposent sur `B_baseline = 10 000 bp` et le congé `Sigma` sans aucun guichet externe. |
| **5. `delta-l7-sovereign-lib-sync`** | **Trois Bibliothèques Souveraines** (`Scénario Iota` / `Scénario Alpha`) & **FUS (`art. 1270 C.c.Q.`)** | Synchronise schémas RISC-V ouverts, circuits KiCad et plans de berços *Kigumi* conformes `CSA O86` ; ancre les murs de la maison de naissance/halte dans une **Fiducie d'utilité sociale (`FUS`)**. | Mis en cache permanent sur le nœud bibliothécaire du bassin du Saint-Laurent. |

---

## 3. Feuille de route de libération matérielle en 3 stades (`D_t -> 0 bp`)

| Stade de libération | Dépendance L7 (`D_t`) | Posture matérielle, énergétique & logicielle (Montréal / Québec) |
| :--- | :--- | :--- |
| **Stade I : Pont hérité & Balise autonome** | `4 500 bp -> 2 500 bp` | Démarrage via **Voie B (`LEGACY_BEACON_BOOTSTRAP`)** avec chauffe-biberons commerciaux, laveuses industrielles munies de sondes de température et mitigeurs mécaniques TMV2/TMV3. Tout moniteur Wi-Fi infonuagique est retiré dès le jour 1. Alimentation secourue par onduleur îlotable `< 16 ms` (`Hydro-Québec` `120V/240V` / `CSA C22.2`) pour affronter pannes hivernales et verglas. |
| **Stade II : Rétrofits ouverts Droit à la réparation (`Scénario Alpha` + `Kappa`)** | `2 500 bp -> 300 bp` | Les apprentis `TIER_1` et fabricants `Alpha` remplacent les cartes propriétaires par des contrôleurs ouverts RISC-V (`ESP32-S3 / STM32 + ATECC608A`, `OpenHolder-625` et `OpenOzoneWash-710`), obtenant `ProofOfStewardshipRetrofitRecordV50` (`+Delta R_i`). L'ardoise double NFC du vestibule tourne sur `VLAN 20` hors ligne avec batteries Sodium-ion `-20 °C` et verrouillage `LiFePO4` à `0 °C`. |
| **Stade III : Libération Zero-Stat native** | `D_t -> 0 bp` (`Phi_t = 0 CAD`) | Pasteurisateur Holder inox fabriqué localement, boucle couches à ozone aquatique alimentée par micro-réseau solaire thermique et thermopompe `R290` grand froid, berços *Kigumi* sans COV en merisier/cèdre blanc du Québec (`CSA O86`, `Scénario Xi`) et tissage de langes coton/laine (`Scénario Nu`). Autonomie illimitée hors nuage, hors couches jetables et sans frais marchands. |

---

## 4. Démantèlement propre au déclassement (Mise à zéro `< 100 ms`)

Lorsqu'un `NodeDecommissionIntent` atteint la **Porte 6** (après règlement à `0 BCC` dans le Grand Livre L3 et clôture `Phi_t = 0 CAD` en Couche 7), le démon `l6_l7.sock` délie tout point d'exportation `Héma-Québec` / `MAPAQ` en émettant la preuve cryptographique de conformité **Loi 25 / CAI** (zéro télémétrie infantile exposée), puis `col-kmsd` détruit en `< 100 ms` toutes les clés `Ed25519`/`X25519` locales et nonces éphémères (`urn:collective:ephemeral:delta-child-fob:*`).


---

## 5. Nomenclature matérielle Stade I `v3.5` (Pouponnière NFC double sans caméra, pasteurisateur Holder et tableau *Éclaireur*)

Tout le matériel Stade I du Scénario Delta applique **zéro caméra (`surveillanceCamerasBanned == true`)**, une présence physique vérifiable de deux adultes, une hygiène thermique hospitalière du lait humain et une agence jeunesse analogique :

| Sous-système | Matériel Stade I ouvert / COTS | Spécification sécurité / hygiène | Frontière |
| :--- | :--- | :--- | :--- |
| **Tableau d'entrée NFC double sans caméra** | Écran E-Ink antireflet 10,3 po + deux lecteurs NFC `ATECC608A` incrustés dans le bois + hôte hors ligne RISC-V/ARM (`0` caméra, `0` micro) | Vérifie `twoAdultPresenceRequired == true` et sert `/l6/delta/nursery-wayfinder-board` | Vestibule (`R2`) |
| **Pasteurisateur Holder et enregistreur congélateur** | Pasteurisateur Holder au bain-marie inox + deux sondes PT1000 Classe A calibrées + enregistreur de congélateur `-20 °C` sur batterie | Verrouille `335 650 mK × >= 1 800 s` et `[253 150, 255 150] mK` avec loquet strict de quarantaine | Lactarium (`R2`) |
| **Boucle d'assainissement de couches lavables** | Laveuse frontale commerciale haute température (`>= 60 °C` / `333 150 mK`) + séchoir solaire/thermopompe + couches en coton bio `Nu` | Élimine les déchets jetables tout en garantissant `clothDiaperSanitizeTempMk >= 333150` | Buanderie (`R2`) |
| **Sonomètre de sieste Priorité `950`** | Intégrateur SPL Classe 2 sans enregistrement (sortie scalaire entière `cB` uniquement — incapable de capter la voix) + cadran en laiton | Maintient `<= 4 000 cB` (`napEnvelopePriority == 950`) et modère les ateliers voisins (`Alpha`/`Zeta`) | Pouponnière (`R2`) |
| **Panneau jeunesse *Éclaireur* (*Wayfinder*)** | Panneau en érable massif avec jetons de bois gravés pour tâches et quêtes artisanales + cartes d'horaire sans éblouissement | Soutient les ententes participatives `7–18` ans et les quêtes `Kappa` (`authoritarianPunishmentAndYellingBanned == true`) | Foyer commun (`R1`/`R2`) |

---

## 6. Carapace québécoise (`FR-CA`) périnatale, sages-femmes, garde coopérative et protection de la jeunesse

Au Québec, le Scénario Delta ancre ses cocons périnataux, haltes coopératives, hygiène du lait donné et agence jeunesse directement dans les lois de Couche 7 coordonnées via le `Scénario Epsilon` :

1. **Sages-femmes et sanctuaire périnatal (*Loi sur les sages-femmes*, `RLRQ c. S-0.1`) :** Les cocons postnataux de 90 jours et naissances communautaires s'arriment aux sages-femmes membres de l'*Ordre des sages-femmes du Québec* et aux *Maisons de naissance* / *CISSS* publics, assurant un soutien clinique gratuit (`perinatalSanctuaryFeeBcc == 0`) et un transfert hospitalier fluide au besoin.
2. **Carapace de garde coopérative et familiale (`RLRQ c. S-4.1.1`) :** Les haltes-garderies coopératives s'harmonisent avec la *Loi sur les services de garde éducatifs à l'enfance* (`RLRQ c. S-4.1.1`) — soit comme **CPE** (*Centres de la petite enfance*) sans but lucratif gouvernés par les parents, responsables de service de garde en milieu familial (**RSG**), ou dans le seuil légal d'entraide (`<= 6` enfants) — avec vérification obligatoire d'antécédents judiciaires en secteur vulnérable combinée à la présence NFC de deux adultes.
3. **Banque de lait maternel et hygiène (*Héma-Québec* et *MAPAQ*) :** Les circuits de lait donné s'interfacent directement avec la **Banque publique de lait maternel d'Héma-Québec** et respectent les normes thermiques du *MAPAQ* (`335 650 mK × 1 800 s`, chaîne du froid `-20 °C`, lavage thermique des couches `>= 60 °C`).
4. **Protection de la jeunesse et souveraineté graduée (*LPJ* `RLRQ c. P-34.1` et `C.c.Q. art. 14`) :** Tous les responsables respectent l'obligation légale de signalement en vertu de la *Loi sur la protection de la jeunesse* (`LPJ`, `RLRQ c. P-34.1`) tout en appliquant la voix jeunesse anti-autoritaire d'*Éclaireur* (`graduatedYouthSovereigntyMinAgeYears == 7`) et le consentement médical autonome dès 14 ans (`C.c.Q. art. 14`).
5. **Vie privée des mineurs et anti-surveillance (*Loi 25*) :** Consolide `surveillanceCamerasBanned == true` sous la *Loi 25* (`RLRQ c. P-39.1`), interdisant le suivi biométrique ou l'enregistrement vidéo continu d'enfants.

---

## 7. Procédures opérationnelles de terrain pour la périnatalité, la garde et l'agence jeunesse (`CHLD-01`–`CHLD-06`)

### `CHLD-01` — Retard du deuxième adulte NFC (chute sous `N_adults >= 2`)
1. **Déclencheur :** Un adulte prévu est retardé, laissant `verifiedNfcAdultsPresent == 1` sur `/l6/delta/nursery-wayfinder-board`.
2. **Action automatisée :** Le tableau verrouille les salles fermées, affiche un bandeau ambré de visibilité ouverte et envoie un appel discret à la relève vérifiée de la cour (aînés et parents `Zeta`/`Phi`).
3. **Rétablissement :** La garde demeure strictement dans le jardin ou la véranda à vue dégagée jusqu'à ce que le deuxième adulte vérifié badge son jeton NFC `ATECC608A` (`N_adults >= 2`).

### `CHLD-02` — Échec de pasteurisation Holder (`< 335 650 mK`) ou dérive du congélateur (`> 255 150 mK`)
1. **Déclencheur :** Une sonde PT1000 relève `334 900 mK` durant le cycle Holder de 30 min, OU le congélateur monte à `256 000 mK` (`-17,15 °C`).
2. **Action automatisée :** Le contrôleur émet `SCHEMA_VIOLATION_MILK_COLDCHAIN_OR_COCOON`, bloque le lot en `QUARANTAINE` au Grand Livre Thermodynamique et demande automatiquement un réapprovisionnement vérifié à un nœud `Delta` pair.
3. **Rétablissement :** Les flacons en quarantaine sont étiquetés et redirigés vers des usages non alimentaires (bains topiques ou compost) — jamais donnés aux nourrissons — pendant l'entretien de la sonde ou du joint.

### `CHLD-03` — Pic acoustique durant la sieste (`> 4 000 cB`) provenant de l'atelier `Alpha` voisin
1. **Déclencheur :** Avec le cadran de sieste actif (`napEnvelopePriority == 950`), le sonomètre sans enregistrement relève `4 350 cB` émis par une toupie dans l'atelier `Alpha` attenant.
2. **Action automatisée :** L'Hyperviseur Enveloppant de `Zeta` priorise la sieste sur le LAN local et affiche un avis calme de pause sur le tableau de l'atelier.
3. **Résolution :** Les artisans passent au rabot manuel silencieux ou attendent la fin de la sieste, protégeant le sommeil des nourrissons sans tension interpersonnelle.

### `CHLD-04` — Cocon postnatal de 90 jours déclenché pour une naissance en crise / non-membre (`R0_GUEST`)
1. **Déclencheur :** Un parent venant d'accoucher sans adhésion préalable arrive en épuisement postnatal ou en fuite domestique (pont `Omicron`).
2. **Action automatisée :** Émet `AnonymousPerinatalSanctuaryPassV50` (`perinatalSanctuaryFeeBcc == 0`, `domesticCareTokenMinting == 0`), ouvrant une suite calme de plain-pied `Zeta`, des bouillons chauds `Gamma`, la boucle de couches lavables `Nu` et des visites de sage-femme `Chi` pendant `>= 90` jours.
3. **Suivi humain :** Les voisins se relaient pour déposer silencieusement les repas devant la porte sans exiger de paperasse ni d'effort social.

### `CHLD-05` — Escalade tâches/écrans entre parents et jeune redirigée vers l'entente *Éclaireur*
1. **Déclencheur :** La pression du système classique entraîne cris et confiscation punitive d'appareils autour des devoirs et tâches domestiques avec un jeune de 11 ans.
2. **Action automatisée :** Le parent ou le jeune actionne la carte de médiation *Éclaireur* sur `/l6/delta/nursery-wayfinder-board` (`authoritarianPunishmentAndYellingBanned == true`).
3. **Résolution :** Un mentor calme de `Psi`/`Kappa` anime 30 minutes de co-conception autour du panneau en érable : le jeune choisit deux contributions concrètes dont il est fier (p. ex. cuire le pain au levain chez `Gamma` ou nourrir les canards de la cour) jumelées à un mentorat volontaire `Kappa` — transformant la contrainte en véritable agence.

### `CHLD-06` — Tentative d'installer des caméras Wi-Fi ou de convertir les heures de garde en jetons
1. **Déclencheur :** Quelqu'un propose des caméras Wi-Fi infonuagiques sur les berceaux ou l'émission de « jetons de gardiennage » échangeables pour comptabiliser les heures dues.
2. **Action automatisée :** La validation SHACL (`delta:PerinatalChildcareAndWayfinderShape`) stoppe la transaction avec `SCHEMA_VIOLATION_CHILD_SAFETY_OR_SURVEILLANCE` (`surveillanceCamerasBanned == true`, `domesticCareTokenMinting == 0`).
3. **Résolution :** La sécurité repose strictement sur la présence physique de deux adultes, des lignes de vue ouvertes et une vérification transparente ; le soin demeure un bien commun inconditionnel hors de toute comptabilité de dette.
