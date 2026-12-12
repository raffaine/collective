# 03 — Spécifications UI/UX et lentilles d'application HTML5 / E-Ink et sans écran (`SCN-TAU-GENESIS`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie UI/UX de la Couche 6 pour le Scénario Tau

Parce que le Scénario Tau constitue **la porte d'entrée humaine du Collectif**, ses lentilles HTML5/E-Ink et ses jetons sans écran reposent sur cinq garanties accueillantes :
1. **Accessibilité WCAG v2.2 AAA dès la première image et calme neurodivergent :** Zéro animation clignotante, contraste `>= 7,0:1` (`70 000 bp`), typographie `OpenDyslexic` ou gros caractères au choix, liaison USB HID native pour plage braille, balayage à contacteur unique / souffle / suivi oculaire (`switchScanDwellMs`) et lecture vocale hors ligne en français québécois (*Loi 101*).
2. **Dignité sans écran pour la Voie 4 et les résidents non numériques :** Nul n'est jamais obligé de toucher un écran, posséder un cellulaire ou maîtriser la cryptographie pour manger, dormir au chaud ou recevoir des soins. La Voie 4 (`R0_GUEST`) fonctionne à `100 %` avec une clé physique de laiton et un jeton NFC passif de gamelle thermique en inox.
3. **Parrainage NFC autour d'un café (`<= 40 mm`) :** Remplace les phrases mnémoniques de 24 mots et formulaires intrusifs par un contact NFC calme en personne de 60 secondes avec deux voisins.
4. **Profils d'accessibilité strictement locaux en $R_0$ (`r0:local_only`) :** L'`AccessibilityAndSensoryManifest` vit uniquement sur la carte NFC ou l'appareil personnel en $R_0$ ; toucher n'importe quelle ardoise de cuisine, d'atelier ou d'agora applique les préférences en RAM volatile puis les efface dès le départ.
5. **Foncteur de localisation SI à la bordure (`CCI-1`) :** Les messages réseau utilisent exclusivement des entiers SI 64 bits (`43 200 000 000 000 uJ`, `9 600 000 mW`, `550 cB`, `18 mm`), traduits côté interface en unités familières (`43,2 MJ / 12,0 kWh par jour`, `9,6 kW panneau général`, `55,0 dBA jour / 38,0 dBA nuit`, `1,8 cm contact NFC`).

---

## 2. Lentille 1 : L'Ardoise d'appairage Genèse sensoriellement calme (`/l6/tau/onboard`)

### 2.1 Mode A — Ensemencement clé en main Jour 0 (`TauNodeGenesisIntent`)
Lorsqu'un triplex ou foyer fondateur (`Lot 402` à Rosemont ou Pointe-Saint-Charles) démarre son premier nœud depuis une forge Scénario Zéro appariée, `/l6/tau/onboard` guide l'appairage des clés fondatrices, la vérification de la réserve `B_baseline = 10 000 bp` et l'étalonnage des **adaptateurs non invasifs pour électroménagers récupérés Stade I** (pince ampèremétrique sur panneau `120V/240V 60 Hz`, sondes sur réfrigérateur, congélateur coffre et chauffe-eau).

### 2.2 Mode B — Accueil humain en quatre voies et parrainage NFC en personne

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] SCÉNARIO TAU — ARDOISE D'APPAIRAGE GENÈSE & ACCUEIL CALME    [v3.2]|
| [Voix TTS : ON] [Contraste : AAA 9,5:1] [Police : OpenDyslexic 18pt] [Braille : OK]|
+-----------------------------------------------------------------------------------+
| BIENVENUE AU FOYER LOT 402 — CHOISISSEZ VOTRE VOIE (Zéro minuterie / Zéro fichage):|
|                                                                                   |
|  ( ) Voie 1 : Voisin hybride de ruelle (Gardez emploi/logis ; soupe, outils)      |
|  (•) Voie 2 : Co-gardien résident plein (Logement FUS + voix civique pleine B = 1)|
|  ( ) Voie 3 : Artisan visiteur / échange (Apparier preuve de métier BBS+)         |
|  ( ) Voie 4 : Sanctuaire de crise à porte ouverte (Délivrer clé laiton sur-le-champ)|
+-----------------------------------------------------------------------------------+
| ÉTAPE 1 : GARANTIE INCONDITIONNELLE DE SURVIE ET PARITÉ CIVIQUE (VERROUILLÉE 100%)|
|  • Plancher quotidien (B_baseline) : 100,00 % (43 200 000 000 000 uJ/j)             |
|  • Socle civique universel (B) :     10 000 bp (1,00 vote plein dès aujourd'hui)  |
|  • Réputation initiale (R_init) :         0 bp (Zéro hiérarchie héritée)          |
|  • Aides techniques permanentes :    100 % titre personnel R0 (Jamais saisissable)|
+-----------------------------------------------------------------------------------+
| ÉTAPE 2 : PARRAINAGE NFC EN PERSONNE (<= 4,0 cm) & 5 AMIS DE RÉCUPÉRATION SHAMIR  |
|  • Parrains présents à la table (2 logements distincts ont touché la borne) :      |
|    [x] Parrain Logement A (Proximité : 1,8 cm RÉUSSI)                             |
|    [x] Parrain Logement B (Proximité : 2,1 cm RÉUSSI)                             |
|  • 5 Amis choisis (3 cartes sur 5 suffisent pour restaurer une carte en 60 s) :   |
|    [x] Ami 1   [x] Ami 2   [x] Ami 3   [x] Ami 4   [x] Ami 5                      |
+-----------------------------------------------------------------------------------+
| LECTURE DÉTERMINISTE (Lue par TTS hors ligne fr-CA et affichée en braille) :      |
| « Vous rejoignez le Foyer Lot 402 avec soutien de base 100 % et voix civique      |
|   égale (B = 1, R_0 = 0). Cinq parts Shamir sont scellées chez vos cinq amis.     |
|   Aucun nom légal, aucune biométrie ni liste de membres ne quitte cette pièce. »  |
|                                                                                   |
|   [ Toucher la carte NFC pour sceller (< 4 cm) ]   [ Configurer accès R0 ]        |
+-----------------------------------------------------------------------------------+
```

---

## 3. Lentille 2 : L'Observatoire d'aptitude d'inclusion et d'évolution (`/l6/tau/evolution`)

Visualise la répétition sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** lors d'une proposition **`TauNodeEvolutionIntent`** sous conditions de vague de froid de `-25 °C` (`248 150 mK`) :

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] SCÉNARIO TAU — OBSERVATOIRE D'APTITUDE D'INCLUSION           [v3.2]|
+-----------------------------------------------------------------------------------+
| ÉVOLUTION PROPOSÉE DU FOYER (Canari Oasis SITL : 10 000 / 10 000 Ticks VÉRIFIÉS)  |
|                                                                                   |
|  1. CROISSANCE D'ÉCHELLE ET DU CERCLE D'ACCUEIL :                                 |
|     Gardiens actifs du nœud (N_s) :     4 gardiens  ---> 12 gardiens              |
|     Voisins et hôtes desservis (N_p) : 15 personnes ---> 45 personnes             |
|     Réserve sanctuaire Voie 4 :         8,00 % (800 bp >= 500 bp min.)            |
|                                                                                   |
|  2. RÉDUCTION DE DÉPENDANCE COUCHE 7 (D_t) :                                      |
|     D_t antérieur : 62,00 % (6 200 bp) ---> Projeté : 24,00 % (2 400 bp) [-38 %]  |
|     • 6 électroménagers Stade I rétrofittés avec cartes RISC-V ouvertes Stade II   |
|     • 8 voisins hybrides Voie 1 passant co-gardiens résidents Voie 2              |
|                                                                                   |
|  3. APTITUDE D'ACCUEIL ET D'INCLUSION (F_tau) :                                   |
|     F_tau antérieur : 85,00 % (8 500 bp) ---> Projeté : 93,50 % (9 350 bp)        |
|     +---------------------------------------------------------------------------+ |
|     | Pilier d'inclusion                      | Avant   | Projeté   | État      | |
|     |-----------------------------------------+---------+-----------+-----------| |
|     | Couverture survie & chaleur (F_base)    | 100,00% | 100,00 %  | VERROUILLÉ| |
|     | Cérémonies NFC & Shamir 60 s (F_cerem)  | 91,00 % | 98,00 %   | +7,00 %   | |
|     | WCAG AAA & aides R0 (F_acces)           | 84,00 % | 95,00 %   | +11,00 %  | |
|     | Rétrofit Stade I -> II (F_materiel)     | 45,00 % | 80,00 %   | +35,00 %  | |
|     | Calme & zéro liste de membres (F_calme) | 92,00 % | 96,00 %   | +4,00 %   | |
|     +---------------------------------------------------------------------------+ |
+-----------------------------------------------------------------------------------+
|   [ Examiner preuve Oasis vague de froid -25 °C ]   [ Ratifier l'évolution ]      |
+-----------------------------------------------------------------------------------+
```

---

## 4. Lentille 3 : La lentille de déclassement en 6 portes à priorité humaine (`/l6/tau/decommission`)

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] SCÉNARIO TAU — DÉCLASSEMENT EN 6 PORTES À PRIORITÉ HUMAINE   [v3.2]|
| Foyer cible : did:peer:4z6MkTauLot402RosemontHearth01 | [CELLULAR_NODE_MERGER]    |
+-----------------------------------------------------------------------------------+
|  [RÉUSSI] Porte 1 — Transfert inconditionnel B_baseline & hôtes Voie 4 :          |
|                     Les 12 gardiens, 31 voisins Voie 1 et 2 hôtes Voie 4 sont     |
|                     accueillis sans coupure par did:peer:4z6MkZetaMiltonParc01.   |
|  [RÉUSSI] Porte 2 — Permanence R0 aides techniques & ré-ancrage Shamir 3-de-5 :   |
|                     100 % des fauteuils roulants, tablettes CAA et coquilles      |
|                     restent en titre R0 ; 60 parts Shamir ré-ancrées sur maillage.|
|  [RÉUSSI] Porte 3 — Règlement BCC Couche 3 & réserve d'amorçage (Phi_0) :         |
|                     Tous canaux BCC à 0 ; zéro reprise ploutocratique d'outils.   |
|  [RÉUSSI] Porte 4 — Libération bail enveloppant & retrait capteurs Stade I :      |
|                     Bail 9,6 kW / 55 dBA libéré ; pinces CT-clamp débranchées.    |
|  [RÉUSSI] Porte 5 — Clôture Hydro-Québec / bail & preuve zéro liste (Loi 25) :    |
|                     Comptes L7 fermés (0 CAD) ; attestation cryptographique       |
|                     confirmant ZÉRO liste de membres en Couche 7.                 |
|  [PRÊT]   Porte 6 — Effacement matériel KMS (< 100 ms) :                          |
|                     En attente de la co-signature FROST à supermajorité.          |
+-----------------------------------------------------------------------------------+
|   [ Co-signer la fusion propre et effacer les clés KMS locales (< 100 ms) ]       |
+-----------------------------------------------------------------------------------+
```

---

## 5. Lentille 4 : « L'Œil Intérieur » — Lentille personnelle $R_0$ à 5 piliers et fidélité épistémique (`/l6/tau/inner-eye`)

### 5.1 Philosophie de conception et palette de noms conviviaux
Afin d'écarter le vocabulaire froid de type « système d'exploitation de vie », cette lentille personnelle `100 %` privée en $R_0$ (`r0:local_only`, `r0PersonalLifeModelPublicExposureCount == 0`) porte le nom de **« L'Œil Intérieur »** tout en laissant chaque personne choisir dans son graphe dialectal `G_dialect` l'un des intitulés conviviaux suivants :
* ***L'Œil Intérieur*** — perception calme distinguant la vérité matérielle vécue de l'illusion virtuelle.
* ***La Boussole Intérieure*** — orientation personnelle selon son propre cap plutôt que des horloges productivistes.
* ***Les Cinq Foyers*** — veiller aux cinq flammes d'une vie (corps, esprit, lien, savoir, ancrage matériel) à son rythme saisonnier.
* ***L'Astrolabe Personnel*** — instrument d'observation de sa position par rapport à son propre modèle de vie.
* ***Le Miroir Calme*** — reflète autant l'état présent que le temps écoulé depuis le dernier contact avec le réel.

### 5.2 Quatre piliers de « L'Œil Intérieur »
1. **Outil de synthèse 100 % facultatif (`innerEyeUsageStrictlyOptional == true`) :** Nul n'est jamais obligé d'utiliser *L'Œil Intérieur* ; toutes les données demeurent accessibles directement dans leurs lentilles natives (`Chi`, `Gamma`, `Kappa`, `Sigma`).
2. **Actifs définis et gérés par les scénarios de domaine (`domainScenarioManagedAssets == true`) :** **Vitalité** (`Chi`/`Sigma`/`Gamma`), **Équilibre** (`Chi`/`Sigma`/`Lambda`/`Eta`/`Psi`), **Résonance** (`Omicron`/`Delta`/`Phi`/`Lambda`/`Psi`), **Éveil / Clarté** (`Iota`/`Kappa`/`Lambda`/`Ni`, incluant la synchro en lecture seule avec ***L'Almanach*** `/l6/almanac`, `zeroCoerciveLaborScoringVerified == true`) et **Souveraineté** (`Tau`/`Zeta`/`Alpha`/`Eta`/`Omega`).
3. **Modèles en lecture seule uniquement (`modelIsReadOnlyProjectionFilter == true`, `normativeProductivityTyrannyBanned == true`) :** Un modèle de mode de vie ne modifie jamais les actifs sous-jacents ; il projette un compas sobre à 5 indicateurs.
4. **Souveraineté réelle face à la Couche 7 vs illusion financière (`trueSovereigntyMeasuresLayer7Independence == true`) :** La **Souveraineté** mesure l'autonomie réelle par rapport à la Couche 7 (`10 000 - D_t`) ancrée dans le vivre-ensemble humain et planétaire plutôt que l'accumulation monétaire.
5. **Double vecteur État $S_k(t)$ vs Fidélité épistémique $F_k(t)$ et clé de poche $R_0$ *local-first* :** Lorsque la fidélité matérielle d'un marqueur baisse sans nouvelle mesure, il passe en brume translucide `[BRUME !]` ; dès remise sur clé de poche physique après une visite au `Scénario Chi`, la personne choisit d'intégrer l'actif (`F_k -> 100 %`), de répliquer ses fragments chiffrés au `Scénario Zéro` ou de détruire ses données.

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6 — R0 PRIVÉ & FACULTATIF] « L'ŒIL INTÉRIEUR » (BOUSSOLE)       [v3.3]|
| Filtre lecture seule : [Minimaliste contemplatif & artisan] | Fuite publique : 0  |
+-----------------------------------------------------------------------------------+
| COMPAS À CINQ PILIERS (Filtré depuis les actifs de domaine — Vue 100 % optionnelle)|
|  1. VITALITÉ (Chi/Sigma/Gamma)       [==================--] 91,0% | Fidél : 97,5% |
|  2. ÉQUILIBRE (Chi/Sigma/Lambda)     [=================== ] 94,5% | Fidél : 96,0% |
|  3. RÉSONANCE (Omicron/Delta/Phi/Psi)[=================---] 88,0% | Fidél : 95,0% |
|  4. ÉVEIL (Iota/Kappa/Lambda)        [=================== ] 96,0% | Fidél : 99,0% |
|  5. SOUVERAINETÉ (Omega/Zeta/Eta/Tau)[=================== ] 98,0% | Fidél : 94,0% |
|     (Souveraineté réelle = 96,5 % indépendance L7 [10 000 - D_t] via vie commune  |
|      humaine et boréale ; coussin Passe-Libre R0 pondéré comme simple passerelle)  |
+-----------------------------------------------------------------------------------+
| ACTIFS PERSONNELS GÉRÉS PAR LES DOMAINES — VECTEUR ÉTAT S_k(t) vs FIDÉLITÉ F_k(t) |
|  +-----------------------------------+--------+---------+----------+------------+ |
|  | Actif géré par domaine (Pilote)   | Palier | État S  | Fidél. F | Ancrage    | |
|  |-----------------------------------+--------+---------+----------+------------| |
|  | Vie commune & bassin (Omega/Eta)  | TIER_0 | 98,50 % | 100,00 % | Invariant  | |
|  | Marche hiver & repas (Gamma/Sigma)| TIER_3 | 91,00 % |  97,50 % | Il y a 4 h | |
|  | Co-régulation chien (Sigma/Lambda)| TIER_3 | 96,00 % |  99,00 % | Il y a 2 h | |
|  | Ébénisterie & lutherie (Kap/Iota) | TIER_2 | 95,00 % |  99,00 % | Chute lente| |
|  | Synchro Almanach (Iota/Kap/Sigma) | TIER_2 | 91,80 % |  98,00 % | Lect. seule| |
|  | Bilan sanguin & tension (Chi)     | TIER_1 | 89,00 % |  38,00 % | 7 mois[BRU]| |
|  | Coussin Passe-Libre R0 (Tau/Eps)   | TIER_1 | 94,00 % |  64,00 % | 28 j [~]   | |
|  +-----------------------------------+--------+---------+----------+------------+ |
|  [ALMANACH] 2 mises à jour Iota, maîtrise BKT & pouls travail collectif (0 quota).|
|  [BRUME !] Avis d'honnêteté épistémique : « Bilan sanguin (Chi) » (89 %) est une  |
|            PROJECTION VIRTUELLE (Fidélité 38 %). Ouvrez la lentille native Chi si |
|            vous souhaitez réancrer cette mesure dans le réel.                     |
+-----------------------------------------------------------------------------------+
| ÉVÉNEMENTS RÉCENTS (PersonalStewardshipEventIntent) :                             |
|  • [PLANNED_ACTUATION_EVENT] Marche ruelle enneigée & soupe aux pois (+450 bp Vit)|
|  • [UNPLANNED_LIFE_SHOCK_EVENT] Chute mineure sur glace (-300 bp Vit ; soutien    |
|    optionnel Chi/Sigma disponible d'un toucher si souhaité)                       |
+-----------------------------------------------------------------------------------+
| CLÉ DE POCHE R0 LOCAL-FIRST DÉTECTÉE (LocalFirstR0PersonalPocketDriveV50) :       |
|  • Source : Remise non custodiale Scénario Chi (RAM clinique effacée : 0 retenue) |
|  • Contenu : Mise à jour Bilan sanguin (Fidélité 38 % [BRUME !] -> 100 % [RÉEL])  |
|  [ Intégrer au graphe R0 ]   [ Répliquer fragments chiffrés ]   [ Détruire ]      |
+-----------------------------------------------------------------------------------+
|   [ Ouvrir L'Almanach (/l6/almanac) ]  [ Lentilles natives ]  [ Changer modèle ]  |
+-----------------------------------------------------------------------------------+
```


---

## 6. Lentille 5 : Vue Sanctuaire intime $R_0$ et valve de consentement dans ***Œil Intérieur*** (`/l6/tau/hearth-r0`, `v3.5`)

Déverrouillée strictement en RAM volatile par la carte NFC personnelle ou le lecteur de poche `LocalFirstR0PersonalPocketDriveV50` (`0` octet sur la mémoire flash mobile ; `0` visibilité pour tout nœud, gardien ou administrateur) :

```text
+-----------------------------------------------------------------------------------+
| [ŒIL INTÉRIEUR — /l6/tau/hearth-r0]  MON SANCTUAIRE INTIME SOUVERAIN (R0)   [v3.5]|
| Lecteur de poche : MONTÉ (RAM seule) | Visibilité commune : ZÉRO (0 octet indexé) |
+-----------------------------------------------------------------------------------+
| 1. VALVE DE CONSENTEMENT R0 -> R1 (Défaut : CLOSED_PRIVATE) :                     |
|    • Partage actif #1 : Guitare personnelle -> Sarau samedi (Expire dimanche)     |
|    • Partage actif #2 : Plan Voie-2 anonymisé -> Commun Xi                        |
|    [ 1 geste : Rappeler un prêt ]     [ FERMER LA VALVE : TOUT RÉVOQUER R0->R1 ]  |
+-----------------------------------------------------------------------------------+
| 2. PASSE-LIBRE PERSONNEL, PRESTATIONS ET MATÉRIEL D'ASSISTANCE (100 % R0) :       |
|    • Réserve « Passe-Libre » Couche 7   : PRIVÉE (Visible par vous seul)          |
|    • Matériel d'assistance / médical    : TITRE PERMANENT EN R0                   |
+-----------------------------------------------------------------------------------+
| 3. SCEAU DE CONTINUITÉ DES PROCHES CHOISIS ET ANIMAUX (Anti-effacement) :         |
|    • Directive scellée : VERROUILLÉE (3-sur-5 amis | Testament/Mandat Égide)      |
|    • Animaux compagnons (2) : Garde confiée -> Amie B et Marraine C               |
|    • Journaux / Lettres / Notes JDR : Strictement local R0 (Droit de détruire)    |
+-----------------------------------------------------------------------------------+
| [ Modifier le sceau ]   [ Détruire un fichier local ]   [ Verrouiller & purger ]  |
+-----------------------------------------------------------------------------------+
```

---

## 7. Lentille 6 : ***Passerelle*** (*Waystation*) — Console d'Adhésion et de Départ Volontaire (`/l6/tau/waystation`, `v3.5`)

Affichée en E-Ink/HTML5 hors ligne exclusivement sur l'appareil `Tau` $R_0$ de la personne, `/l6/tau/waystation` gouverne l'adhésion volontaire au nœud et le départ propre sans stigmate—distinguant explicitement la **Dormance** (pause en restant membre) du **Départ Volontaire** (déliement complet).

```text
+------------------------------------------------------------------------------+
| /l6/tau/waystation  [PASSERELLE | LENS-TAU-WAYSTATION | R0 SOUVERAIN]        |
+------------------------------------------------------------------------------+
| NOEUD : watershed-st-laurent-04   ETAT : [ACTIF] -> [DEPART / PAUSE]         |
|  1. CHOISIR VOTRE VOIE (UNILATERAL - ZERO PERMISSION DE COMITE REQUISE) :    |
|     ( ) PASSER EN DORMANCE        -> Garde siege B=1, logement et liens R0   |
|     (X) DEPART VOLONTAIRE         -> Deliement propre (Ns -> Ns - 1)         |
|     [!] SORTIE SECURITE (0 h)     -> Deliement immediat + relais Refuge      |
+------------------------------------------------------------------------------+
| ANCRE PRIMAIRE A — EPSILON (AEGIS JURIDIQUE, IMMIGRATION ET FINANCIER)         |
|  Droits Sortie Divulgues Avant  : TRUE   Decharge Juridique : PRETE A SIGNER |
|  Evaluation Immigration (R0)    : OK (0 statut inscrit au Grand Livre R1..R5)|
|  Remboursement Parts Volontaires: 250000 cents (100 % | Penalite : 0 cent)   |
|  Plancher Liquidite Sortie Omega: 1850 bp (>= 1500 bp VERIFIE)               |
|  Dossier Destination            : [SISTER_NODE_MIGRATION | LAYER_7_RECEIPT]  |
+------------------------------------------------------------------------------+
| ANCRE PRIMAIRE B — PI (AGORA CAPACITES, CLES ET QUORUM)                      |
|  Roles Actifs / Parts FROST     : 2 roles -> Rotation auto <= 72 h (0 gene)  |
|  Outils Empruntes (Alpha/Beta)  : 1 retour ok | Quorum Ns : 42 -> 41         |
+------------------------------------------------------------------------------+
| BALAYAGE PROPRE DES 25 SCENARIOS (TAU R0 INTACT)                             |
|  Cle R0, Animaux (Wildkin), Kits: 100 % PORTATIFS | Valve R0->R1 : FERMEE    |
|  BBS+ Guildmark & Sante Chi     : EXPORTES        | Dette BCC : 0            |
|  Amities Kindred a Distance     : PRESERVEES      | Liste Noire Rho: INTERD. |
|  Classe : StewardNodeCovenantAndDepartureLedgerV50                           |
+------------------------------------------------------------------------------+
| [1] Emettre StewardNodeJoiningCovenantIntent                                 |
| [2] Emettre StewardVoluntaryDepartureAndUnbindingIntent [3] Mode Dormance    |
+------------------------------------------------------------------------------+
```

### 7.1 Invariants Rigides d'Interface
- **Zéro Écran de Culpabilisation ni Interrogatoire de Sortie :** Déclencher un Départ ne demande jamais *« Pourquoi partez-vous ? »* et n'impose aucune entrevue de sortie ; tout retour demeure facultatif et ne bloque jamais le déliement.
- **Droits de Sortie en Page 1 Avant l'Adhésion :** Sur l'onglet d'Adhésion, le bouton d'engagement reste désactivé tant que les Droits de Sortie `Epsilon` et le plancher de liquidité `Omega` n'ont pas été présentés.
- **Sortie de Sécurité Urgente en Un Geste (`0 h`) :** Toujours accessible sans sous-menu ; révoque immédiatement les clés locales, produit l'avis statutaire `C.c.Q. art. 1974` et active le soutien *Refuge* (`Upsilon`, `WAY-04`).
