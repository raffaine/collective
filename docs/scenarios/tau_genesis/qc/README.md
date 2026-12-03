# Scénario Tau : Genèse du gardien, accueil multi-voies et inclusion accessible (`SCN-TAU-GENESIS`)

J'ai terminé l'adaptation complète des 8 fichiers de `zero_software/qc/` ; j'entreprends maintenant la rédaction de `tau_genesis/qc/` ancré dans les hivers montréalais, le droit civil québécois et les ontologies de *Tiohtià:ke / Mooniyang*.

* **Identifiant :** `SCN-TAU-GENESIS`
* **Vague horizontale :** Vague A (Méta-noyau autopoïétique, accueil et homéostasie)
* **Édition Montréal / Québec (`fr-ca`) :** Ancrée dans *Montréal Grise*, les hivers à `-25 °C` (`248 150 mK`), la *Fiducie d'utilité sociale* (`FUS`, *art. 1270 C.c.Q.*), la *Loi 101* et les protections de l'*art. 1974.1 C.c.Q.* — voir la [Bible de Régionalisation (`fr-ca`)](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md) et la [Disposition des locales](../../LOCALIZATION_LAYOUT.md).
* **Version anglaise :** [../README.md](../README.md) (Spécifications détaillées : [../detailed/README.md](../detailed/README.md))
* **Édition Brésil & Lusophonie (`pt-br`) :** [../bra/README.md](../bra/README.md) (Spécifications détaillées : [../bra/detailed/README.md](../bra/detailed/README.md))
* **Spécifications détaillées (Cycle de vie, Ontologies, Intentions, UI/UX, BPMN et API Couche 7) :** [detailed/README.md](./detailed/README.md)
* **Spécification pleine pile versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## Ratification du Conseil Architectural & Synthèse des Cinq Perspectives (`Les Cinq Perspectives`)

Cette spécification de scénario a été ratifiée par consensus unanime du Conseil Architectural des Cinq Perspectives (unanimous consensus reached) :

| Perspective du Conseil (`Les Cinq Perspectives`) | Représentation disciplinaire | Contribution fondamentale au scénario (`fr-CA` / Montréal) |
| :--- | :--- | :--- |
| **Concepteur de jeu** (*Game Designer*) | Architecte principal des systèmes et de l'expérience | **Création de gardien dans Oasis, 4 voies d'intégration et jeu inclusif :** Élargit l'entrée bien au-delà d'un archétype unique « Fondateur 01 ». Modélise (1) les **voisins hybrides de quartier**, (2) les **co-gardiens résidents pleins**, (3) les **artisans visiteurs / jeunes natifs à l'âge adulte** (sans réputation héritée, avec congé exploratoire optionnel) et (4) les **hôtes en sanctuaire de crise `R0_GUEST`** ainsi que les personnes handicapées ou neurodivergentes dont les aides techniques sur mesure (`SCN-ALPHA-FAB`) sont célébrées dès le premier jour (`« Accueilli avec fauteuil roulant en titane sur mesure et cérémonie calme de ruelle verte (+4 500 bp moral d'appartenance) »`). |
| **Ingénieur de jeu** (*Game Engineer*) | Architecte principal simulation C++ et moteur | **Composantes Flecs ECS multi-voies et accessibilité en entiers 64 bits :** Encapsule `IntegrationPathway`, `AccessibilityAndSensoryProfile`, `KappaEquivalenceClaim` et `Node0HardwareBOM` dans des structures C++20 alignées en cache et voxels compacts (`material_id = 30` `GENESIS_TERMINAL`, `material_id = 31` `ASSISTIVE_TECH_FIT_BAY`), pilotés par des transitions BPMN déterministes à `10 Hz` en entiers SI purs (`uJ`, `mW`, `mK`, `mdBm`, `cB`, `bp`, zéro virgule flottante). |
| **Spécialiste de la Pile Souveraine** (*Sovereign Stack Specialist*) | Architecte des systèmes de la Pile Souveraine | **Adjacence stricte des 7 couches, non-héritabilité de $\mathcal{R}$ et récupération sociale NFC :** Applique la frontière stricte des sockets `l1_l2.sock`..`l6_l7.sock` via `/run/collective/ipc/l4_l5.sock`. Génère les clés Ed25519 dans `ATECC608B` / TPM local avec toucher NFC physique (`<= 40 mm`) autour d'une table de cuisine, fractionnement Shamir `3-de-5` sans phrase secrète de 24 mots, et **invariant antidynastique** ($R_i(0) = 0$ pour tous, y compris les fondateurs financiers). |
| **Penseur solarpunk** (*Solarpunk Thinker*) | Écologiste biorégional régénératif | **Membrane perméable contre l'isolement sectaire et foyer énergétique boréal :** Rejette les communes fermées « tout ou rien ». Accueille le voisin de triplex qui participe 4 heures par semaine ou partage une marmite de soupe aux pois jaunes, tout en ancrant le Lot 402 dans une enveloppe hivernale fiable (`9 600 000 mW`, batterie `LiFePO4` verrouillée sous `0 °C` + Sodium-ion `-20 °C`, thermopompe grand froid `R290`). |
| **Spécialiste du scénario** (*Scenario Specialist*) | Ergonomiste du handicap, architecte identité SSI et juriste civiliste | **Conception universelle, dignité animale (art. 898.1 C.c.Q.) et bouclier légal québécois :** Scelle le plancher de survie inconditionnel (`10 000 bp`), la propriété permanente en $R_0$ des aides techniques (`OPHQ`/`RAMQ`/`CLSC`), l'accessibilité WCAG v2.2 AAA dès la première image, le co-accueil des animaux compagnons sans « taxe animal », le **Fonds fiduciaire privé non custodial en $R_0$** conforme à la *LNT* (*RLRQ, c. N-1.1*), la sortie sécuritaire `< 500 ms` (*art. 1974.1 C.c.Q.*), la *FUS* (*art. 1270 C.c.Q.*) et la *Loi 25*. |

**Consensus unanime atteint :** Les Cinq Perspectives ratifient sans réserve le Scénario Tau comme protocole canonique d'accueil, de genèse domestique et d'inclusion accessible pour Montréal et le Québec.

---

## 1. Portée visée et vision du domaine

Le Scénario Tau régit **comment les êtres humains entrent, participent et sont soutenus de façon inconditionnelle par le Collectif**. Il remplace autant le filtrage bureaucratique humiliant des guichets d'aide sociale que les barrières ploutocratiques des « écovillages à droit d'entrée » par un protocole d'accueil chaleureux, sensoriellement apaisé et ouvert à de multiples parcours d'arrivée.

Sa portée couvre tout le spectre de l'arrivée et de l'appartenance humaines :
* **Quatre voies distinctes d'entrée :** Accueil des voisins hybrides de quartier (ruelle verte, duplex/triplex), des co-gardiens résidents pleins, des artisans visiteurs en échange inter-bassins et des hôtes en sanctuaire de crise sans cellulaire ni papier d'identité (`R0_GUEST`).
* **Identité souveraine ancrée en matériel sans jargon crypto :** Émission de clés personnelles non exportables et récupération sociale par simples cérémonies en personne par toucher NFC autour d'un café et d'un bol de soupe aux pois, plutôt que de fragiles phrases mnémoniques de 24 mots sur papier.
* **Parité inconditionnelle du plancher de survie ($B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$) :** Garantie dès la première minute de repas chauds, d'un abri chauffé à `20,0 °C` (`293 150 mK`) même lors des froids polaires à `-25 °C`, d'eau potable, d'assainissement et de soins cliniques, entièrement découplée des heures travaillées ou de tout apport monétaire.
* **Souveraineté universelle face au capacitisme et à la neurodivergence :** Considère l'accessibilité WCAG v2.2 AAA, le calme sensoriel et la titularité permanente des aides techniques en $R_0$ comme des droits constitutionnels fondamentaux, en harmonie avec la *Charte des droits et libertés de la personne* (*RLRQ, c. C-12*) et les prestations `OPHQ`/`RAMQ`.
* **Dignité des compagnons non humains domestiqués, co-accueil et statut d'êtres doués de sensibilité en $R_0/R_1$ (`NonHumanCompanionGenesisAndDignityIntent`) :** Rejette la cruauté des clauses de bail interdisant les animaux ou des refuges d'urgence qui forcent des personnes vulnérables ou victimes de violence conjugale (*art. 1974.1 C.c.Q.*) à abandonner leurs chiens ou chats. En plein accord avec l'**art. 898.1 du *Code civil du Québec*** (reconnaissant que les animaux ne sont pas des biens mais des êtres doués de sensibilité ayant des impératifs biologiques), les compagnons domestiqués sont accueillis avec leurs humains sur **les quatre voies d'entrée, incluant le sanctuaire de crise `R0_GUEST` de la Voie 4** (`companionAnimalSeveranceOrPetRentBanned == true`, `nonHumanCompanionSentientKinshipStandingVerified == true`), appuyés par des gardiens suppléants choisis (`Scénario Omicron`) et inclus sans condition dans le plancher $B_{\mathrm{baseline}}$ d'alimentation adaptée (`Scénario Gamma`) et de soins vétérinaires (`Scénario Chi`).
* **Fonds fiduciaire privé souverain en $R_0$, outil personnel non custodial de gestion patrimoniale, réserve « Passe-Libre » vers le monde hérité et coffre $R_0$ des permis légaux (`R0PersonalFiatVaultAndStatutoryComplianceIntent`) :** Répond avec réalisme aux exigences de la *Loi sur les normes du travail* (`LNT`, *RLRQ, c. N-1.1*), des conventions syndicales et des ordres professionnels lorsque des gardiens rendent des services externes rémunérés via le `Scénario Epsilon`. Dès l'accueil, le Scénario Tau provisionne un **Fonds fiduciaire privé en $R_0$** que **le Collectif ne détient jamais en fidéicommis ni en garde (`r0PersonalFiatCustodyByCollectiveForbidden == true`)**. Le logiciel local en $R_0$ agit strictement comme outil personnel non custodial de gestion patrimoniale (`collectiveFiduciaryLiabilityZero == true`), exécutant uniquement les règles configurées par la personne (retenues `RRQ` / `RQAP` / `Revenu Québec`, partage volontaire vers `Phi_t`, épargne personnelle). Tout en préservant la **minimalité commerciale** du `Scénario Epsilon`, il bannit toute servitude contractuelle ou captivité financière (`indenturedServitudeAndFinancialLockInBanned == true`) en assurant une **Réserve personnelle « Passe-Libre » Couche 7 (`layer7FreePassPersonalBufferEnabled == true`)** — ressources non surveillées pour titres `STM`/`OPUS`, visites familiales ou départ libre à tout instant — tout en logeant permis d'ordres (`OIQ`, `OAQ`, `CMQ`, `OIIQ`, `Barreau`, cartes `CCQ` de la construction) et attestations syndicales dans le **Coffre privé $R_0$ (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0`)** relié au `Scénario Kappa`.
* **« L'Œil Intérieur » (*Inner Eye*) — Lentille personnelle $R_0$ facultative à cinq piliers sur actifs gérés par les domaines (`InnerEyePersonalStewardshipManifestIntent`, `FivePillarPersonalStewardshipModelV50`, `PersonalStewardshipAssetV50`, `PersonalStewardshipEventIntent`) :** Remplace les tableaux de bord productivistes froids par un miroir personnel `100 %` privé en $R_0$ (`r0PersonalLifeModelPublicExposureCount == 0`), également sélectionnable sous les noms conviviaux ***La Boussole Intérieure***, ***Les Cinq Foyers***, ***L'Astrolabe Personnel*** ou ***Le Miroir Calme*** :
  1. **100 % facultatif (`innerEyeUsageStrictlyOptional == true`) :** Personne n'est jamais tenu de l'utiliser ; toutes les données demeurent accessibles directement dans les lentilles natives de chaque scénario (`Chi`, `Gamma`, `Kappa`, `Sigma`) ou sans écran.
  2. **Actifs définis et gérés par les scénarios de domaine (`domainScenarioManagedAssets == true`) :** Les **Actifs (`PersonalStewardshipAssetV50`)**, leurs paliers de décroissance ($\lambda_{\mathrm{state}}$ de `TIER_0_INVARIANT_ANCHOR` à `TIER_3_METABOLIC_DAILY_ASSET`) et la vitesse à laquelle leur **Fidélité épistémique de mesure ($F_k(t)$, `assetFidelityScoreBp`)** s'estompe sans réévaluation (quasi nulle pour certains actifs structurels ou de métier) sont pilotés par chaque domaine : **Vitalité** (*bien-être physique*, `Chi`/`Sigma`/`Gamma`) ; **Équilibre** (*bien-être mental et somatique*, `Chi`/`Sigma`/`Lambda`/`Eta`/`Psi`) ; **Résonance** (*bien-être social et relationnel*, `Omicron`/`Delta`/`Phi`/`Lambda`/`Psi`) ; **Éveil / Clarté** (*Enlightening — bien-être intellectuel et culturel*, `Iota`/`Kappa`/`Lambda`/`Ni`) ; et **Souveraineté** (*bien-être matériel et indépendance Couche 7*, `Tau`/`Zeta`/`Alpha`/`Eta`/`Omega`).
  3. **Modèles en pure lecture seule (`modelIsReadOnlyProjectionFilter == true`, `normativeProductivityTyrannyBanned == true`) :** Un **Modèle de mode de vie et d'ambition (`PersonalLifestyleAmbitionModelV50`)** ne modifie jamais les données des domaines ; il projette un compas sobre à 5 indicateurs selon les choix de vie propres à la personne.
  4. **La vraie souveraineté est l'indépendance face à la Couche 7 et la vie collective avec les humains et la planète (`trueSovereigntyMeasuresLayer7Independence == true`) :** Parce que **la souveraineté financière est une illusion qui égare**, le pilier **Souveraineté** reflète avant tout votre degré d'autonomie réelle face à la Couche 7 (`10 000 - D_t`), enracinée dans le vivre-ensemble collectif et l'écologie vivante du bassin du Saint-Laurent, ne traitant la réserve monétaire en $R_0$ que comme un pont transitoire.
  5. **Clés de poche personnelles $R_0$ *local-first*, réplication maîtrisée et droit inviolable de détruire ses propres données (`R0PersonalPocketDriveReplicationAndSovereigntyIntent`, `LocalFirstR0PersonalPocketDriveV50`) :** Appliquant le principe physique des clés *sneakernet* à la souveraineté personnelle (`localFirstPersonalDrivePrimaryCustodyVerified == true`), les résultats d'examens médicaux et actifs **Vitalité**/**Équilibre** remis en main propre lors d'une consultation (`Scénario Chi`) restent sous garde physique directe du patient sur clé USB-C/NFC chiffrée. Celui-ci décide librement d'intégrer ces actifs dans son graphe $R_0$ et *L'Œil Intérieur* (`selectiveR0AssetIntegrationUserControlled == true`, ramenant $F_k(t) \to 10\,000\,\mathrm{bp}$), de répliquer des fragments Reed-Solomon chiffrés côté client vers le stockage au repos du `Scénario Zéro`, ou d'exercer son **droit absolu de détruire ses données médicales ou personnelles (`rightToDestroyPersonalDataGuaranteed == true`)**.

---

## 2. Le portrait actuel (Couche 7) et ses failles structurelles

Dans la société héritée (Couche 7), rejoindre un réseau d'entraide ou accéder aux besoins vitaux de base se heurte à quatre blocages structurels :

1. **Interrogatoire bureaucratique coercitif et fichage surveillé :** Services gouvernementaux et plateformes soumettent les arrivants à des preuves intrusives de pauvreté, collectes biométriques et enquêtes de crédit qui blessent la dignité et créent des bases vulnérables aux fuites.
2. **Écovillages ploutocratiques (« domaines verts privés ») :** De nombreuses communautés intentionnelles exigent `50 000` à `500 000 CAD` comptant pour acheter une part sociale ou un terrain, transformant l'écologie en club fermé et excluant locataires montréalais, familles ouvrières et jeunes.
3. **Barrières d'ergonomie crypto hostiles :** Les protocoles décentralisés classiques imposent des clés hexadécimales et des listes de 24 mots sur papier où perdre une feuille signifie perdre définitivement son identité.
4. **Conditionnement capacitiste à la productivité :** Marchés salariaux comme communes mal conçues à quotas d'heures lient le droit de manger, de se chauffer ou de voter au rendement physique — marginalisant personnes handicapées, malades chroniques, neurodivergentes, femmes enceintes et aînés.

---

## 3. Large horizon fonctionnel

Le Scénario Tau démonte ces barrières grâce à six capacités fondamentales :

1. **Inclusion pluraliste en quatre voies (nul besoin de tout quitter au Jour 1) :**
   * *Voie 1 — Voisin hybride de quartier (Phase 1A / 1B) :* Conserve son logement de ruelle verte et son emploi ou sa rente (`RRQ`), tout en appariant une lentille mobile pour partager la soupe aux pois collective (`Gamma`), la bibliothèque d'outils (`Alpha`) et le jardin/halte-répit d'îlot (`Delta`).
   * *Voie 2 — Co-gardien résident plein (`FUS` — Fiducie d'utilité sociale `art. 1270 C.c.Q.`) :* Emmenage dans un logement hors-marché inspiré du modèle montréalais de *Milton-Parc* et de la *FECHIMM* (`Scénario Zeta`) avec clé physique et gardiens de récupération sociale.
   * *Voie 3 — Artisan visiteur / échange de savoirs :* Apparie des justificatifs fédérés `BBS+` de métier ($R_2\text{–}R_4$, `KappaEquivalenceClaim`) pour collaborer aussitôt entre l'Île de Montréal, l'Estrie et les Laurentides sans paperasse.
   * *Voie 4 — Hôte en sanctuaire de crise à porte ouverte (`R0_GUEST` — zéro cellulaire, zéro papier, zéro argent) :* N'exige **aucun téléphone intelligent, aucune identité numérique ni aucun interrogatoire** — remettant en `< 500 ms` une clé physique de laiton non surveillée et un accès complet à une chambre chauffée (`Zeta`), des repas chauds (`Gamma`), les bains et les soins cliniques (`Chi`, avec protection art. 1974.1 C.c.Q. et animaux admis sous art. 898.1 C.c.Q.).
2. **Parité sans hiérarchie héritée ($R_{\mathrm{init}} = 0\,\mathrm{bp}$) :** Tout nouvel arrivant — hôte sans le sou, jeune né dans le Collectif atteignant la majorité ou membre fondateur ayant avancé `20 000 CAD` de réserve d'amorçage ($\Phi_0$) pour acheter thermopompe grand froid, panneaux solaires et outils — débute avec une voix rigoureusement égale en Chambre des Communs et une réputation initiale `R_init = 0 bp`.
3. **Parrainage NFC en personne (`<= 40 mm`) et récupération sociale Shamir 3-de-5 autour d'un café :** Remplace les 24 mots par un contact NFC à `<= 4 cm` avec deux voisins ; cinq amis de confiance (`Omicron`) détiennent les parts Shamir afin qu'une carte perdue soit restaurée en `60 s` par `3` d'entre eux.
4. **Accessibilité WCAG v2.2 AAA dès la première trame et appariement par le calme ($S_{\mathrm{calma}}$) :** Zéro clignotement, police optionnelle `OpenDyslexic`, contraste `>= 7,0:1`, afficheurs braille HID, contacteurs à souffle ou oculométrie, synthèse vocale hors ligne en français québécois.
5. **Propriété permanente inviolable en $R_0$ des aides techniques :** Fauteuils roulants, prothèses usinées (`Alpha`), tablettes `CAA`, appareils auditifs et coquilles antibruit fournis par le commun (ou coordonnés avec `OPHQ`/`RAMQ`) appartiennent à vie à la personne dans son anneau privé $R_0$ sans jamais pouvoir être réquisitionnés.
6. **« L'Œil Intérieur » (*Inner Eye*) — Filtre personnel $R_0$ facultatif à 5 piliers sur actifs de domaine (`/l6/tau/inner-eye`) :** Miroir `100 %` local et facultatif en lecture seule montrant *L'Almanach* épistémologique et artisanal en lecture seule (`zeroCoerciveLaborScoringVerified == true`) ainsi que l'indépendance réelle face à la Couche 7 (`10 000 - D_t`).

---

## 4. La surface de la Couche 6 : besoins, intentions, représentations sémantiques et lentilles d'application

### A. Besoins humains et intentions canoniques
* **`GenesisOnboardingIntent` :** Amorce l'accueil des Voies 1, 2 ou 3 par parrainage NFC en personne et lie les 5 gardiens de récupération sociale Shamir 3-de-5.
* **`AccessibilityAndSensoryManifest` :** Profil strictement local ($R_0$) réglant contraste, police, débit vocal TTS, temps de balayage et plafonds acoustiques sur chaque ardoise touchée.
* **`KappaEquivalenceClaim` :** Présentation d'expérience de métier ou de cartes de compétence antérieures pour planifier une validation pratique rapide au `Scénario Kappa` sans reprendre la base.
* **`SanctuaryWalkInGrant` (Voie 4) :** Attribution immédiate d'une chambre chauffée non surveillée et d'une gamelle thermique de repas sans créer aucun dossier nominatif.
* **`NonHumanCompanionGenesisAndDignityIntent` :** Co-accueil des animaux compagnons avec statut d'être sensible en $R_0/R_1$ (*art. 898.1 C.c.Q.*, `nonHumanCompanionSentientKinshipStandingVerified == true`, `companionAnimalSeveranceOrPetRentBanned == true`), gardiens suppléants `Omicron`, ration `Gamma`, suivi `Chi` et co-régulation somatique `Sigma`.
* **`R0PersonalFiatVaultAndStatutoryComplianceIntent` :** Initialisation locale du **Fonds fiduciaire privé non custodial en $R_0$**, routage conforme `LNT`/syndical (`statutoryMinimumWageAndUnionFloorCompliant == true`), réserve « Passe-Libre » (`layer7FreePassPersonalBufferEnabled == true`) et coffre des permis civils (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0`).
* **`InnerEyePersonalStewardshipManifestIntent` et `PersonalStewardshipEventIntent` :** Pilotage facultatif local en $R_0$ de **L'Œil Intérieur** (`FivePillarPersonalStewardshipModelV50`), du double vecteur État/Fidélité (`assetStateScoreBp`, `assetFidelityScoreBp`) et des événements planifiés ou imprévus (`PLANNED_ACTUATION_EVENT`, `UNPLANNED_LIFE_SHOCK_EVENT`).

### B. Représentations sémantiques et lectures déterministes (*Read-Backs*)
* **Plancher inconditionnel de survie (`baselineCoverageBp: 10000`) :** Sous `https://w3id.org/collective/v1/`, toute entité résidente ou hôte porte une garantie immuable de `10 000 bp` (`100 %`) d'accès à `B_baseline` (nourriture, chaleur hivernale `>= 20,0 °C`, eau/assainissement et soins) qu'aucun vote ni flux ne peut réduire.
* **Lecture déterministe obligatoire des gardiens :** Avant toute signature de `GenesisOnboardingIntent`, la tablette lit à haute voix et en français clair les 5 gardiens Shamir choisis, confirme `initialReputationBp: 0` et certifie qu'aucune biométrie ni identité civile ne sort de la pièce.

### C. Constellation de lentilles d'application et modalités sans écran

| Lentille d'application / Modalité | Contexte cible et portée RBAC | Expérience humaine et atténuation de variété |
| :--- | :--- | :--- |
| **Ardoise d'appairage Genèse sensoriellement calme** | Vestibule d'accueil / Cuisine (`tau:onboard`) | Encre électronique ou écran mat sans minuterie ni piège visuel, boutons tactiles, synthèse vocale hors ligne en `fr-CA` et appairage local `#pair_token` sur `VLAN 30`. |
| **Clé de laiton physique et jeton de gamelle sans application** | Voie 4 / Résidents sans écran (`R0_GUEST`) | Serrure mécanique de laiton et jeton NFC passif non numéroté pour gamelle thermique en inox et outils, exigeant zéro écran ni littératie numérique. |
| **Assistant de cérémonie de récupération sociale Shamir** | Table de cuisine / Récupération (`tau:recovery`) | Guide 3 amis sur 5 à toucher simultanément leur carte NFC en 60 secondes pour restaurer une clé perdue sur une nouvelle carte. |
| **Configurateur de modalités d'assistance** | Appareil personnel $R_0$ (`r0:local_only`) | Règle braille, suivi oculaire, contacteur à souffle ou haut contraste une seule fois et l'applique automatiquement à toute ardoise touchée. |
| **« L'Œil Intérieur » — Lentille personnelle à 5 piliers** (*La Boussole Intérieure / Les Cinq Foyers / L'Astrolabe Personnel*) | Ardoise personnelle $R_0$ / Cellulaire / Carnet E-Ink (`/l6/tau/inner-eye`, `r0:local_only`) | Miroir `100 %` privé en $R_0$ des 5 piliers (**Vitalité**, **Équilibre**, **Résonance**, **Éveil** et **Souveraineté**) ; filtre les actifs par le **Modèle de mode de vie**, intègre optionnellement la synchro lecture seule de ***L'Almanach*** (`IotaKappaAlmanacToInnerEyeMontageV50`, `zeroCoerciveLaborScoringVerified == true`), et trace le **Double vecteur** État ($S_k$) vs Fidélité ($F_k$). |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

À toutes les échelles, la Couche 5 du Scénario Tau s'ancre dans la formule unifiée restreinte aux **Membres du nœud ($N_s$)** :
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$
où tout nouveau membre arrive au Jour 0 avec `initialReputationBp == 0` tout en détenant immédiatement le **Socle civique universel** $B = 1$ (`10 000 bp`), amorçant le triplex ou le lot de quartier par des gabarits de **Franchise libre (`D5`)** sur **appareils ménagers récupérés de Couche 7 (Stade I)** équipés d'interfaces de mesure non invasives en Couche 2 (`D7`) :

1. **Échelle du gardien solitaire ($N = 1 \implies N_s = 1$ opérateur, $N_p = 1$ personne servie) :**
   * *Contexte :* Un fondateur solitaire amorçant un lot urbain dans Rosemont ou périurbain en Estrie en Phase 1A avec sa clé matérielle et sa réserve initiale ($\Phi_0$).
   * *Modèle de gouvernance :* **Auto-souveraineté à clé unique.** Le fondateur initialise le nœud et son `AccessibilityAndSensoryManifest` sans quorum externe, tout en préparant le partage futur avec sa ruelle verte.
2. **Gardien unique ou petit noyau servant un cercle élargi ($N_s = 1$ ou petit noyau, $N_p > 1$ personnes servies) :**
   * *Contexte :* Un duplex ou noyau de 2 à 3 gardiens accueillant proches, enfants, parents âgés ou 5 à 10 voisins hybrides de la Voie 1 participant à la soupe aux pois et au prêt d'outils.
   * *Modèle de gouvernance :*
     * **Inclusion sans friction :** Enfants, aînés et hôtes `R0_GUEST` reçoivent `B_baseline` sans devoir porter de clé ni siéger en réunion ; les voisins Voie 1 s'apparient par parrainage `1-de-1` ou `2-de-2`.
     * **Protection des frontières privées de l'hôte :** Accueillir $N_p$ voisins ne transforme jamais les chambres privées ($R_0$) en lieu public ; les droits d'invité sont bornés aux espaces communs $R_1$ (vestibule à gamelles, ruelle, atelier) et protégés par le loquet de repos du `Scénario Sigma`.
3. **Guilde multi-gardiens servant une communauté et une biorégion ($N_s > 1$ gardiens, $N_p > 1$ communauté et nœuds pairs) :**
   * *Contexte :* Un îlot coopératif en fiducie foncière ou écoquartier ($N_s = 10$ à 100+ gardiens, $N_p = 50$ à 2 500+ résidents et hôtes).
   * *Modèle de gouvernance :*
     * **Parrainages décentralisés 2-de-3 (zéro « comité central RH ») :** Deux gardiens établis de foyers distincts peuvent co-signer en personne tout `GenesisOnboardingIntent`, empêchant les cliques tout en bloquant les attaques Sybil distantes (`Scénario Rho`).
     * **Anti-ploutocratie et suffrage universel :** Qu'un membre travaille 20 heures par semaine à l'atelier ou soit alité sous soins de proximité, chaque résident dispose d'une voix identique (`1 personne = 1 vote`) et d'un plancher de `10 000 bp`.

---

## 6. Encadrement de la portée en Couche 7 (Transition extractive vs défense pure)

| Mode de portée | Objectif de gouvernance et déclencheur | Contrôles constitutionnels et extinction automatique |
| :--- | :--- | :--- |
| **1. Portée extractive / transitoire en Couche 7** | **A. Capital d'amorçage et outillage ($\Phi_0$) :** Recevoir des apports volontaires initiaux (ex. `20 000 CAD` pour thermopompe grand froid, panneaux solaires et outillage) ou les prestations personnelles du résident (`OPHQ`, `RRQ`, `Aide financière de dernier recours`).<br>**B. Pont salarial du voisin hybride (Voie 1) et routage conforme `LNT` vers le Fonds privé $R_0$ (`R0PersonalFiatVaultAndStatutoryComplianceIntent`) :** Permettre aux voisins Voie 1 de garder leur emploi externe et garantir aux gardiens mandatés via `Scénario Epsilon` une rémunération conforme à la *Loi sur les normes du travail* (`LNT`) et aux conventions syndicales (`statutoryMinimumWageAndUnionFloorCompliant == true`) directement versée dans leur **Fonds fiduciaire privé $R_0$**. | • **Zéro achat de pouvoir politique (`initialReputationBp == 0`) :** La Couche 5 interdit mathématiquement à tout apport en dollars canadiens (`CAD`) de créer du poids de vote ou de la réputation ($\mathcal{R}$).<br>• **Fonds privé non custodial en $R_0$, insaisissabilité sociale et réserve « Passe-Libre » :** Le Collectif ne prend jamais garde des fonds personnels (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`), préserve les rentes et aides (`RRQ`, `RQAP`, *RLRQ, c. A-13.1.1*) et maintient une réserve « Passe-Libre » sans surveillance (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`). |
| **2. Portée purement défensive en Couche 7** | **A. Inexistence de liste de membres (*Charte québécoise art. 3 & 5*, *Loi 25*) :** Protéger voisins hybrides Voie 1 et hôtes vulnérables Voie 4 (y compris survivantes protégées par l'*art. 1974.1 C.c.Q.*) contre représailles patronales, évictions ou saisies abusives.<br>**B. Havre d'hospitalité gratuite et cuisines collectives :** Empêcher que le partage gratuit ne soit requalifié en hôtellerie ou restauration commerciale. | • **Inexistence structurelle de dossiers :** `col-kmsd` et `col-commonsd` ne transmettent jamais de listes de membres, graphes `did:peer` ni décomptes d'hôtes sur `l6_l7.sock` ; `col-adversaryd` ne détient aucune table nominative assignable.<br>• **Carapace associative (*art. 2186 / 2267 C.c.Q.*) et partage alimentaire `MAPAQ`/`RCCQ` :** Encadre l'accueil dans la liberté d'association (*art. 3 Charte québécoise* ; *art. 2d Charte canadienne*) et la cuisine collective / hospitalité domestique gratuite (`0 CAD` facturé). |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud et des ontologies (Genèse, Évolution, Déclassement et Sens)

Alors que le [Scénario Zéro](../../zero_software/qc/README.md) établit comment la pile numérique démarre d'une balise vers une forge locale, **le Scénario Tau régit la Genèse physique et humaine d'une maison-graine ou d'un foyer de ruelle (`Lot 402`)** — définissant comment des personnes réelles, des électroménagers récupérés et des vestibules accessibles sont ensemencés, évoluent et se déclinent proprement ([./detailed/README.md](./detailed/README.md)) :

```mermaid
flowchart LR
    subgraph Seed["1. Genèse du foyer et des gardiens"]
        Z["Forge Scénario Zéro appariée\nou Balise HTML5 de rencontre"]
        G["1A/1B. Ensemencement clé en main Jour 0 (Lot 402)\n(Adaptateurs L2 Stade I + Café/Soupe NFC\nB = 10 000 bp, R_i(0) = 0 bp)"]
    end
    subgraph Living["2 & 4. Exploitation autopoïétique, Évolution & Sens"]
        P["Accueil local en 4 voies\n(100 % en personne via NFC / Clé de laiton)"]
        E["2. Flux d'évolution du nœud\n(Échelle × Aptitude d'inclusion F_tau × Dépendance D_t)"]
        O["4. Ontologie accessibilité et parenté\n(G_dialect affirmatif -> QUDT SI / SHACL)"]
    end
    subgraph Sunset["3. Déclassement propre du foyer"]
        D["3. Terminaison en 6 portes\n(Transition B_baseline -> Verrou R0 aides techniques\n-> Retrait capteurs L2 -> Démontage L7 -> Effacement)"]
    end
    Z -->|"NodeFacilityBlueprint (D5)"| G
    G --> P
    P <--> E
    P <--> O
    E -->|"TauNodeDecommissionIntent"| D
```

### 1. Le flux de genèse du nœud : ensemencement clé en main Jour 0 et accueil autopoïétique en personne
* **Voie 1A — Ensemencement local/maillé depuis une forge Scénario Zéro appariée :** Le foyer fondateur ($N_s = 1$ à `4`) importe un plan **`NodeFacilityBlueprint`** de **Franchise libre (`D5`)** sur `VLAN 30` ou clé USB. Au moyen de l'**Ardoise d'appairage Genèse sensoriellement calme**, il équipe ses **électroménagers récupérés de Couche 7 (Stade I)** (réfrigérateur, congélateur coffre, chauffe-eau, thermopompe grand froid, panneau général `120V/240V` de `9 600 000 mW`) de pinces ampèremétriques et thermocouples non invasifs en Couche 2 (`D7`), active son bail `EnvelopingBoundaryLeaseV50` (`5 500 cB` jour / `3 800 cB` nuit, plancher hivernal `293 150 mK`) et émet ses clés (`B = 10 000 bp`, `R_i(0) = 0 bp`).
* **Voie 1B — Pionniers assistés par balise :** Lorsqu'un triplex ou un rang rural de Montérégie amorce le tout premier nœud de sa municipalité, il télécharge une seule fois l'ensemble vérifié depuis la lentille HTML5 d'une Balise Scénario Zéro sur un mini-PC avec lecteur NFC USB, ferme la session distante et fonctionne ensuite en vase clos local.
* **Accueil autopoïétique dès le Jour 1 :** Toute arrivée suivante (Voies 1 à 4) s'accomplit **100 % sur place** autour de la table par toucher NFC (`<= 40 mm`), récupération Shamir 3-de-5 ou clé de laiton.

### 2. Le flux d'évolution du nœud : élargir le cercle, l'aptitude d'inclusion ($\mathcal{F}_{\mathrm{tau}}$) et réduire $D_t$
Pilotée par **`TauNodeEvolutionIntent`** ([spécification détaillée](./detailed/02_semantic_intents.md)) sur trois axes couplés :
* **Croissance d'échelle ($\Delta N_s, \Delta N_p$) :** Passage d'un résident $N_s = 1$ à un foyer $N_s = 4$ desservant 15 voisins de ruelle verte, puis un vestibule collectif de 18 gardiens servant 120+ résidents et hôtes.
* **Aptitude d'accueil et d'inclusion ($\mathcal{F}_{\mathrm{tau}} \in [0, 10\,000\,\mathrm{bp}]$) :** Moyenne entière sur 5 sous-métriques : (1) $F_{\mathrm{baseline}} == 10\,000\,\mathrm{bp}$ (invariante survie et réserve `>= 500 bp` pour la Voie 4), (2) $F_{\mathrm{ceremonie}}$ (`<= 60 000 ms` NFC/Shamir sans blocage), (3) $F_{\mathrm{acces}}$ (couverture WCAG v2.2 AAA et aides techniques en $R_0$), (4) $F_{\mathrm{materiel}}$ (rétrofit Stade I $\to$ Stade II/III incluant batteries Sodium-ion `-20 °C`) et (5) $F_{\mathrm{calme}}$ (atténuation de variété et zéro fuite).
* **Réduction de dépendance $D_t \to 0\,\mathrm{bp}$ sans fragiliser la survie :** Toute transition est testée sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** sous scénario grand froid hivernal pour prouver que $F_{\mathrm{baseline}}$ reste figé à `10 000 bp`.

### 3. Le déclassement propre à priorité humaine (`TauNodeDecommissionIntent`)
Exécute une **séquence stricte en 6 portes** ([spécification détaillée](./detailed/05_bpmn_workflows.md)) : (1) transfert à `100 %` des résidents, voisins Voie 1 et hôtes Voie 4 vers un foyer successeur actif sans coupure de `B_baseline` ; (2) maintien inviolable des aides techniques en $R_0$ et ré-ancrage des parts Shamir 3-de-5 ; (3) règlement `BCC` en Couche 3 sans récupération ploutocratique ; (4) libération du bail enveloppant et déconnexion propre des capteurs Couche 2 Stade I ; (5) clôture Hydro-Québec/bail dans `col-adversaryd` (`Phi_t = 0 CAD`) avec preuve cryptographique d'inexistence de liste de membres (`Loi 25`) ; (6) effacement matériel `< 100 ms` des clés locales dans `col-kmsd`.

### 4. Le cycle de vie ontologique de l'accessibilité, de la parenté et de l'accueil (`tau:` et `a11y:`)
* **Autodescription vernaculaire affirmative sans pathologisation médicale ($G_{\mathrm{dialect}}^{(k)}$) :** Les personnes handicapées ou neurodivergentes expriment leurs préférences sensorielles en français québécois ou langues autochtones sans codes diagnostiques (`CIM`/`DSM`), liées aux entiers QUDT 64 bits (`cB`, `ms`, `bp`, `mm`, `43 200 000 000 000 uJ/jour`).
* **Réveils par dérive de substrat :** L'ajout d'une plage braille libre ou d'un kit de rétrofit Stade II déclenche une carte de Diff sémantique en Couche 6 ratifiée hors ligne dans un nouveau `Context_CID`.

### 5. Répertoire modulaire des artefacts d'ingénierie ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md) :** Identités sur 4 voies (`did:peer`, Shamir 3-de-5, `BBS+`, clé laiton `R0_GUEST`), cycle ontologique `tau:`/`a11y:`, contexte JSON-LD et formes `SHACL`.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md) :** Charges JSON-LD sans flottant et lectures déterministes pour `TauNodeGenesisIntent`, `GenesisOnboardingIntent`, `TauNodeEvolutionIntent`, `TauNodeDecommissionIntent` et `InnerEyePersonalStewardshipManifestIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md) :** Ardoise d'appairage Genèse calme, Observatoire d'inclusion, Lentille de déclassement en 6 portes et lentille facultative *L'Œil Intérieur* (`/l6/tau/inner-eye`).
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md) :** $V_i(t) = 1 + R_i(t)$ à parité Jour 0 (`R_i(0)=0, B=1`), parrainage 2-de-3, verrous anti-ploutocratie et bail d'hyperviseur hivernal.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md) :** Flux BPMN 2.0 exécutables en Couche 4 pour genèse, accueil 4 voies, évolution et déclassement en 6 portes.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md) :** Ponts Couche 7 via `l6_l7.sock` (capteurs Stade I sur réseau `120V/240V 60 Hz` Hydro-Québec, achats `GPO` d'aides techniques `OPHQ`/`RAMQ`, boucliers `LNT`/`RRQ`/`RQAP`, FUS art. 1270 C.c.Q., art. 898.1 et art. 1974.1 C.c.Q., Loi 25 et `MAPAQ`/`RCCQ`).

---

## 8. Arrimage architectural du Conseil Horizon v3.2 (*L'Architecture du temps illimité* — D1–D8)

| Dimension du Conseil Horizon | Arrimage canonique pour `SCN-TAU-GENESIS` (`tau_genesis` / `qc`) |
| :--- | :--- |
| **Régime de membres du nœud ($N_s$) et voix unifiée $V_i(t) = 1 + R_i(t)$** | $N_s = 1$ à `4` au foyer fondateur (autonomie $B=1$ dès le Jour 0, s'étendant à des îlots de ruelle $N_s > R_i(t) + 2$ avec `initialReputationBp: 0`). |
| **Lentille primaire Couche 6 et capture des besoins** | ***La Lentille du Garde-Manger*** + ***La Lentille de l'Atelier*** + ***La Lentille de l'Hyperviseur de Nœud Enveloppant*** (appairage Genèse calme et sélection du gabarit Jour 0). |
| **Bail de l'hyperviseur spatial (`cB`, `mW`, `mK`, `mm`)** | **Enveloppe Genèse Lot / Duplex** (`5 500 cB` jour / `3 800 cB` nuit, disjoncteur `9 600 000 mW`, plancher thermique `293 150 mK` / `20,0 °C` à `-25 °C` extérieur) régie par `EnvelopingBoundaryLeaseV50`. |
| **Cascade L4 à 3 niveaux et archétype matériel Stade I$\to$III** | Instanciation clé en main Jour 0 (`D5`) ; démarre `100 %` sur électroménagers **Stade I récupérés de la Couche 7** équipés d'interfaces non invasives en Couche 2 (`D7`). |
