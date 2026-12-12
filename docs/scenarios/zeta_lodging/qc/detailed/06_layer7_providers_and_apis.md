# Module 06 : Verrouillages antispéculatifs Couche 7 (`FUS art. 1270 C.c.Q.`, `FECHIMM`), ponts sanitaires `RLRQ, c. Q-2, r. 22 / NSF-41` et libération Stade III (`SCN-ZETA-LODGE`)

* **Scénario :** Scénario Zêta — Habitation démarchandisée en Fiducie d'utilité sociale (`FUS`) et Maisons de bains régénératrices (`SCN-ZETA-LODGE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Le pare-feu `R0_INTERIOR_DARK` et de confidentialité des résidents sur `l6_l7.sock`

Sur les deux domaines couplés (`ZetaDecommodifiedShelterNode` et `ZetaRegenerativeBathhouseNode`), le Scénario Zêta impose des frontières strictes de vie privée et de démarchandisation à travers `l6_l7.sock` :
1. **Zéro sortie de listes de résidents ou d'occupation des refuges (`Loi 25` / Charte québécoise art. 5) :** Aucune liste nominative de résidents, attribution de logement, allocation de refuge Havre de paix `< 500 ms` (`Scénario Omicron` / `§ 1974.1 C.c.Q.`) ou **Passe de refuge Voie 4 (`AnonymousShelterAndBathhouseSanctuaryPassV50`)** ne peut jamais traverser `l6_l7.sock` vers un registre externe ou municipal.
2. **Interdiction des objets connectés de surveillance et de la location touristique marchande :** Les thermostats en nuage, assistants vocaux, caméras de porte (`r0InteriorSensorsPermitted == false`) et plateformes commerciales d'hébergement à court terme (Airbnb/VRBO dans les îlots résidentiels $R_0/R_1$) sont constitutionnellement interdits (`internalRentBcc == 0`).
3. **Uniquement des preuves agrégées à la bordure extérieure du bâtiment :** Les autorités municipales montréalaises ou sanitaires du Québec (`MELCCFP` / `RBQ`) ne reçoivent que des attestations signées de bordure extérieure (par ex. `HRT` de `72 h` du marais filtrant, étanchéité `-32 Pa` du caveau au biocharbon, rétention d'eaux pluviales des ruelles bleues-vertes et capacité des citernes).

---

## 2. Catalogue des adaptateurs fonciers, fiscaux et sanitaires en Couche 7 (Profils Québec `QC` et Canada)

| Identifiant d'adaptateur L7 | Institution / Cadre juridique externe (`Québec / Canada`) | Direction et transformation assainissante via `l6_l7.sock` | Posture de souveraineté et repli ($D_t \to 0$) |
| :--- | :--- | :--- | :--- |
| **1. `zeta-l7-fus-coop-antimortgage-carapace`** | **Québec :** **Fiducie d'utilité sociale (`FUS`, art. 1270–1298 C.c.Q.)**, **Droit de superficie (`art. 1110 C.c.Q.`)**, **Coopérative d'habitation / solidarité (*Loi sur les coopératives*, RLRQ, c. C-67.2, modèle `FECHIMM` et `Milton-Parc`)** et **Résiliation urgente pour violence (`§ 1974.1 C.c.Q.`)**. | Retire à perpétuité le terrain et les triplex du marché immobilier spéculatif au sein d'un patrimoine d'affectation sans propriétaire (`FUS`) et protège les sorties urgentes `< 500 ms` sans délai ni pénalité. | Verrouillage foncier perpétuel ; zéro loyer interne au Grand Livre (`internalRentBcc == 0`, $D_t = 0$). |
| **2. `zeta-l7-fiscal-fus-ruelle-omega`** | **Québec / Montréal :** Statut d'exonération ou d'allègement municipal/scolaire (OBNL/coopérative/FUS reconnue, *Loi sur la fiscalité municipale*), crédits **Ruelles bleues-vertes** (Ville de Montréal) et **Fonds de dotation perpétuel du Scénario Oméga**. | Prépare des déclarations fiscales synthétiques sans données personnelles montrant la gestion pluviale sur place (`éponges urbaines`) et coordonne les versements avec la dotation `FUS` du `Scénario Oméga`. | Le rendement de la dotation perpétuelle couvre de façon permanente les taxes résiduelles ($\Phi_t = 0\text{ CAD}$). |
| **3. `zeta-l7-sanitary-q2r22-rbq-nsf41`** | **Québec / Canada :** ***Règlement sur l'évacuation et le traitement des eaux usées des résidences isolées* (`RLRQ, c. Q-2, r. 22` / `MELCCFP`)**, **Code de construction du Québec (`CCQ` / `RBQ` — mesures différentes RLRQ, c. B-1.1 art. 127–128)**, charpente bois **`CSA O86`**, `OIQ`/`OAQ`, électricité **`Hydro-Québec` / `CSA C22.2` (`IEEE 1547`)** et **`NSF/ANSI 41` / `350`**. | Preuve thermodynamique sortante sans PII : exporte des attestations signées confirmant `HRT >= 259 200 s` (`72 h`), pression du caveau `<= -25 Pa`, îlotage `< 16 ms` et rendement `DWHR >= 5 500 bp`. | Reçu de conformité sans état ; zéro socket de commande entrante. |
| **4. `zeta-l7-vlan40-transitional-ecolodge-shutoff`** | **Passerelle transitoire Stade I/II (`policy:commons_plus_l7_zero_bill`) :** Pavillons d'accueil périphériques isolés sur `VLAN 40` (sans accès aux cours $R_0/R_1$). | N'accepte des séjours payants externes qu'une fois `100 %` des logements résidents et le tampon refuge $\ge 500\,\mathrm{bp}$ assurés, et **se ferme automatiquement** chaque mois à l'instant où les obligations externes atteignent $\Phi_t = 0\text{ CAD}$. | Décommissionné définitivement dès la libération foncière Stade III ($D_t = 0$). |

---

## 3. Feuille de route en 3 stades vers la libération foncière et matérielle ($D_t \to 0\,\mathrm{bp}$)

| Stade de libération | Dépendance Couche 7 ($D_t$) | Posture foncière, d'enveloppe et d'assainissement hivernal |
| :--- | :--- | :--- |
| **Stade I : Pont vers le monde hérité et balise autonome** | `4 400 bp` $\to$ `2 100 bp` | Le nœud démarre via la **Voie B (`LEGACY_BEACON_BOOTSTRAP`)** dans un triplex coopératif ou un écovillage amortissant son emprunt foncier par des séjours périphériques sur `VLAN 40` ($\Phi_t \to 0\text{ CAD}$), retire toute domotique commerciale des logements $R_0$ et transfère le titre en `FUS` (`art. 1270 C.c.Q.`). |
| **Stade II : Rétrofits hybrides à spécification ouverte (`Scénario Alpha` + `Scénario Kappa`)** | `2 100 bp` $\to$ `120 bp` | Des apprentis `TIER_1` et fabricants `Scénario Alpha` installent des serpentins `DWHR` en cuivre (`OpenDWHR-55`, $\ge 5\,500\,\mathrm{bp}$), des ventilateurs CC sans balais sous dépression (`OpenVault-Neg25Pa`, $\le -25\,\mathrm{Pa}$), des thermopompes `R290` grand froid avec batteries Sodium-ion (`-20 °C`) / verrouillage `LiFePO4` à `0 °C`, des marais hors gel `72 h` et des distributeurs de clés en laiton `ATECC608A` (`ProofOfStewardshipRetrofitRecordV50`, `+\Delta R_i`). |
| **Stade III : Libération Zero-Stat native à spécification ouverte** | $D_t \to 0\,\mathrm{bp}$ ($\Phi_t = 0\text{ CAD}$) | Îlots de ruelle verte et coopératives sans dette en `FUS`, charpentes modulaires *Kigumi* (`Scénario Xi`, `CSA O86`) conformes aux charges de neige québécoises, maisons de bains `100 %` alimentées par chaleur résiduelle (`Zéro`/`Epsilon`/`Gamma`/`Thêta`), exportation de biocharbon-struvite vers `Scénario Mu`/`Êta` et autonomie micro-réseau `48 V CC` de `43 MJ/jour` avec îlotage `< 16 ms`. |

---

## 4. Démantèlement propre au décommissionnement (zéroïsation `< 100 ms`)

Lorsqu'un `NodeDecommissionIntent` atteint la **Porte 6** (après relogement sans éviction des résidents, fin de maturation des lots de biocharbon, réemploi des poutres *Kigumi* et vérification que le terrain reste perpétuellement verrouillé dans la `FUS` avec `internalRentBcc == 0` au Grand Livre L3), le démon `l6_l7.sock` détache tous les webhooks externes ($\Phi_t = 0\text{ CAD}$), et `col-kmsd` exécute une mise à zéro cryptographique déterministe en `< 100 ms` de toutes les clés privées `Ed25519`/`X25519` du nœud.


---

## 5. Nomenclature matérielle Stade I `v3.5` (Vestibule, bains `DWHR` et marais/chambre)

Tout le matériel déployé dans le Scénario Zeta maintient les chambres résidentielles 100 % analogiques et sans écran (`R0_INTERIOR_DARK`), concentrant l'instrumentation civique robuste et réparable strictement dans le vestibule du rez-de-chaussée, la salle mécanique et les bains publics régénératifs :

| Sous-système | Matériel Stade I ouvert / COTS | Spécification thermodynamique / sécurité | Frontière |
| :--- | :--- | :--- | :--- |
| **Serpentin `DWHR` en cuivre à contre-courant** | Échangeur vertical à film gravitaire en cuivre Type-L à double paroi ventilée (75 mm / 100 mm) + collecteur hydronique PEX-A inox | Récupère `>= 5 500 bp` (55 %–62 %) de la chaleur du drain de douche ; `0` pièce mobile ; détartrable au vinaigre | Salle mécanique (`R2`) |
| **Boucle thermique des bains publics** | Échangeur à plaques brasées en inox (relié à la chaleur fatale des serveurs `Zero`/`Epsilon`, fours `Gamma` ou ballon tampon) + mitigeurs thermostatiques mécaniques | Verrouille le bassin d'hydrothérapie à `313 150 mK` (`40,0 °C`) et le sauna en cèdre à `358 150 mK` (`85,0 °C`) | Bains publics (`R2`) |
| **Chambre biochar/struvite en pression négative** | Deux ventilateurs en ligne CC 24 V sans balais redondants + manomètre différentiel silicium industriel (`-100..+100 Pa`) + biofiltre de toiture au biochar | Maintient un tirage négatif continu `<= -25 Pa` ; bascule automatique sur ventilateur CC de secours sur batterie LiFePO4 | Chambre enfouie (`R2`) |
| **Marais filtrant souterrain** | Géomembrane EPDM 1,5 mm, gravier lavé 16–32 mm, drains distributeurs PEHD perforés, guilde indigène de quenouilles/roseaux/iris et déversoir ultrasonique | Garantit un temps de rétention hydraulique (`HRT`) `>= 259 200 s` (72 h) sans eau stagnante en surface ni moustiques | Cour (`R2`/`R3`) |
| **Kiosque de vestibule et loquet en laiton** | Écran E-Ink basse consommation + hôte LAN local RISC-V/ARM + signeur matériel `ATECC608A` + solénoïde mécanique de clé en laiton 24 V (sur `LiFePO4`) | Distribue une clé physique de sanctuaire en `<= 500 ms` sans pièce d'identité ; sert `/l6/zeta/vestibule-bathhouse-console` | Vestibule (`R2`) |
| **Quincaillerie de logement `R0_INTERIOR_DARK`** | Porte acoustique en chêne massif, pêne dormant en laiton, vanne thermostatique mécanique de radiateur (TRV), interrupteurs en laiton, enduit à la chaux zéro-COV | `r0InteriorSensorsPermitted == false` ; zéro émetteur RF, compteur intelligent ou microphone dans les chambres | Logement privé (`R0`) |

---

## 6. Carapace québécoise (`FR-CA`) d'habitation civique, `FUS`, protection locative et eaux grises

Au Québec, le Scénario Zeta traduit ses invariants anti-spéculatifs, anti-éviction et d'assainissement écologique en instruments statutaires contraignants de Couche 7 ancrés via le `Scénario Epsilon` :

1. **Démarchandisation permanente (`FUS` et coopérative d'habitation) :** Le titre foncier est verrouillé de façon perpétuelle hors du marché spéculatif au moyen d'une **Fiducie d'utilité sociale (`FUS`)** en vertu du *Code civil du Québec* (`C.c.Q. art. 1270`), dissociant l'intendance foncière perpétuelle de l'occupation gérée comme **Coopérative d'habitation** sans but lucratif sous la *Loi sur les coopératives* (`RLRQ c. C-67.2`) ou OBNL d'habitation. Les plus-values spéculatives sont structurellement interdites (`internalRentBcc == 0` dans Le Grand Livre Thermodynamique interne ; les taxes municipales externes et l'amortissement sont répartis strictement au prix coûtant).
2. **Bouclier anti-éviction et marge nulle au Stade 1 (`TAL` / `C.c.Q. art. 1957`) :** Durant les transitions Stade 1 dans des multiplex loués, l'occupation s'appuie sur le droit au maintien dans les lieux garanti devant le *Tribunal administratif du logement (`TAL`)* et `C.c.Q. art. 1957` (encadrement strict des reprises/subdivisions et interdiction d'entrée sans préavis). Les baux partagés Stade 1 lient `subleaseProfitMarkupBcc == 0` au moyen de grilles transparentes de partage des coûts conformes aux `C.c.Q. art. 1870–1873`.
3. **Protection résidentielle anti-Airbnb (`CITQ`) :** S'harmonise avec la *Loi sur l'hébergement touristique* (`RLRQ c. H-1.01`) et les règlements municipaux prohibant la location touristique commerciale dans le parc résidentiel, garantissant que l'hospitalité réciproque *Porchlight* demeure strictement non commerciale (`commercialShortTermRentalFlipBanned == true`, `starRatingAndHostReviewEconomyBanned == true`).
4. **Marais filtrants d'eaux grises et compostage (`Q-2, r. 22` / `MELCCFP`) :** Les lits filtrants souterrains et chambres de compostage en pression négative s'arriment au *Règlement sur l'évacuation et le traitement des eaux usées des résidences isolées* (`Q-2, r. 22`) et aux parcours d'homologation secondaire/tertiaire du *MELCCFP* (plans scellés par ingénieur pour nœuds multilogements, lits enfouis hors gel et analyses d'effluents en laboratoire).
5. **Bouclier de vie privée résidentielle (*Loi 25*) :** Consolide `R0_INTERIOR_DARK` sous la *Loi 25* (`RLRQ c. P-39.1`), interdisant aux propriétaires ou comités d'immeuble de déployer des caméras IoT intérieures, serrures biométriques ou profilage comportemental d'occupation.

---

## 7. Procédures opérationnelles de terrain pour le logement et les bains publics (`SHLT-01`–`SHLT-06`)

### `SHLT-01` — Dérive de pression de la chambre biochar au-dessus de `-25 Pa` (Défaut ventilateur / odeur)
1. **Déclencheur :** Le manomètre différentiel de la salle mécanique relève `compostVaultMaxPressurePa > -25` (p. ex. `-18 Pa`) pendant `> 10 s`.
2. **Action automatisée :** Le contrôleur local enclenche aussitôt le ventilateur CC 24 V sans balais redondant, allume un témoin ambré Niveau 3 sur `/l6/zeta/vestibule-bathhouse-console` (jamais dans `R0`) et consigne `SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION`.
3. **Rétablissement :** Deux responsables d'entretien vérifient l'humidité du biofiltre de toiture, dégagent le givre ou les débris de la prise d'air, confirment le retour à `<= -25 Pa` et remplacent la cartouche du ventilateur principal depuis le stock Stade I.

### `SHLT-02` — Déclenchement sanctuaire `< 500 ms` pour personne en détresse ou refuge domestique (`R0_GUEST`)
1. **Déclencheur :** Une personne en besoin urgent appuie sur le loquet physique en laiton du vestibule (ou une `SafeHarborSeveranceIntent` du Scénario `Omicron` est émise).
2. **Action automatisée :** En `<= 500 ms`, le solénoïde hors ligne `ATECC608A` libère une clé physique en laiton vers l'une des suites permanentes de refuge (`>= 500 bp`) avec **zéro demande de pièce d'identité, zéro capture vidéo et zéro interrogatoire**, tout en éclairant le balisage vers les bains publics et le garde-manger de nuit `Gamma`.
3. **Suivi humain :** Uniquement si la personne retourne l'étiquette physique d'accueil le lendemain matin, un pair formé d'`Omicron`/`Phi` propose vêtements chauds, relais juridique (`Epsilon`) ou accompagnement résidentiel.

### `SHLT-03` — Locataire Stade 1 tentant une marge de sous-location ou une entrée sans préavis
1. **Déclencheur :** Un titulaire de bail Stade 1 propose de facturer à un colocataire un montant supérieur à sa quote-part exacte (`subleaseProfitMarkupBcc > 0`) ou entre dans la chambre `R0` d'autrui sans consentement.
2. **Action automatisée :** La Couche 4 rejette la grille dans Le Grand Livre Thermodynamique avec `SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE` et ouvre un audit *Porchlight*.
3. **Résolution :** Les répondants juridiques d'`Epsilon` invoquent les protections `TAL` / `C.c.Q.`, rétablissent le partage exact sans marge et offrent à la personne concernée un transfert sans faute immédiat (`noFaultGracefulMoveOutGuaranteed == true`) vers une suite refuge ou un autre logement si la confiance est rompue.

### `SHLT-04` — Tentative d'installer un thermostat intelligent ou un capteur de présence dans une chambre `R0`
1. **Déclencheur :** Un bénévole en efficacité énergétique ou un fournisseur propose d'ajouter des capteurs Zigbee de mouvement/température dans les chambres privées.
2. **Action automatisée :** Le validateur SHACL (`zeta:DecommodifiedShelterAndBathhouseShape`) rejette durement la configuration avec `SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE` (`r0InteriorSensorsPermitted == false`).
3. **Résolution :** L'équilibrage thermique demeure strictement sur la colonne hydronique du bâtiment (`R2`, delta-T aller/retour) couplé à des vannes thermostatiques mécaniques en laiton dans chaque unité `R0` — préservant 100 % de souveraineté acoustique, thermique et numérique.

### `SHLT-05` — Échange volontaire triangulaire selon les étapes de vie (Famille + Apprenti solo + Aîné)
1. **Déclencheur :** Un aîné choisit volontairement une suite de plain-pied sur jardin, une famille grandissante souhaite un 3 chambres sur cour et un apprenti solo préfère un studio calme au dernier étage — sans aucune contrainte (`forcedDownsizingOrEmptyNesterEvictionBanned == true`).
2. **Action automatisée :** *Porchlight* apparie l'anneau d'échange de 3 foyers (`activePorchlightSwapRingSize == 3`) avec `internalRentBcc == 0` et zéro dépôt, mobilisant une corvée de vélos-cargos du `Scénario Beta` et un ajustement facultatif de cloisons *Kigumi* du `Scénario Xi`.
3. **Conclusion :** Les trois foyers confirment leur emménagement à la console de vestibule ; les clés physiques en laiton passent directement de main en main entre voisins et une corvée conviviale de peinture/nettoyage prépare les lieux (`domesticCareTokenMinting == 0`).

### `SHLT-06` — Animal de compagnie à risque élevé ou friction de couloir dans une cour multilogement
1. **Déclencheur :** Une friction quotidienne de bruit/vaisselle survient dans le couloir, OU un résident arrive avec un animal exotique ou réactif présentant un risque objectif de morsure/sécurité.
2. **Action automatisée :** Les micro-frictions courantes sont dirigées vers `GentleAmbientNormNudgeIntent` du `Scénario Psi` (empêchant toute surveillance tatillonne). Les risques objectifs liés aux animaux déclenchent le protocole *Wildkin* : double portail obligatoire dans la cour, zone tampon laisse/muselière et accompagnement comportemental — jamais d'interdiction punitive des animaux (`companionAnimalInclusiveDwellingSupported == true`).
3. **Résolution :** Si les rythmes ou les besoins de l'animal restent incompatibles après médiation, *Porchlight* organise un transfert volontaire sans faute vers un logement clôturé au rez-de-chaussée ou un refuge partenaire, sans stigmatisation ni éviction.


### `SHLT-07` — Talonnage ou effraction détecté au seuil `R0` lors du coupe-circuit numérique (Protection anti-captivité)
1. **Déclencheur :** Le résident bascule le levier mécanique en laiton coupant l'infrastructure numérique de sa suite `R0` (`r0BrassLatchIsDigitalInfraCutOffOnly == true`), tandis que les capteurs non optiques de seuil détectent une personne supplémentaire non consentie s'étant glissée derrière ou une poussée forcée.
2. **Action automatisée :** La Couche 2 **inhibe le verrouillage automatique de la porte** (`r0AutoLockSuppressedOnThresholdViolation == true`) afin que le résident ne soit jamais enfermé avec l'intrus, maintient la sortie en `FAIL_OPEN` et transmet une alerte silencieuse `Scénario Omicron` aux pairs de confiance.
3. **Alternative consensuelle et panne électrique :** Si une seconde personne est bien invitée, les deux effectuent le pointage double éphémère optionnel (fortement recommandé, `<= 43 200 s` TTL, purgé au départ). En panne de courant, toute suite `R0` standard libère en `FAIL_OPEN` ; les suites refuges `Omicron` configurées en `FAIL_LOCKED_WITH_ALT_EGRESS` restent verrouillées de l'extérieur tout en garantissant une sortie libre par barre antipanique mécanique ou issue secondaire vérifiée (`r0IndependentMechanicalAltEgressVerified == true`).

### `SHLT-08` — Accueil invité casual `R1`, activation en unités fragmentées et rituel sécuritaire de migration des données
1. **Déclencheur :** Un invité casual visite un salon ou une cuisine `R1` (défaut `LOCKED_ON_NON_OCCUPANCY` sous pression héritée) ou circule entre des unités `R1` fragmentées réparties dans plusieurs logements (`BIOME-01`/`10`).
2. **Action automatisée :** Sans aucun moniteur de porte ostentatoire en corridor (`r1FragmentedOstensiveDoorMonitorsBanned == true`), l'unité `R1` occupée active discrètement l'accès invité vers les unités `R1` sœurs (`r1OccupiedUnitEnablesPeerR1GuestAccess == true`), provisionne automatiquement le Wi-Fi invité `Scénario Beta` (sans corvée de mot de passe) et délivre un disque portable + jeton RFID du `Scénario Zero`.
3. **Départ et clôture sanitaire :** Avant de quitter, l'invité exécute le **rituel de migration** en deux touches transférant ses fichiers vers son appareil personnel ou son nuage avant l'effacement cryptographique (`<= 50 ms`) et la restitution du disque. L'entretien après séjour vérifie **strictement la literie propre, les pathogènes et les toxines** — jamais le rangement personnel (`humanMessinessAllowed == true`, `tidinessPolicingBanned == true`).
