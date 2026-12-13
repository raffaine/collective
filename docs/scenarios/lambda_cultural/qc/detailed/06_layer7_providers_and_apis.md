# Module 06 : Fournisseurs de Couche 7, défense psychoacoustique contre les règlements de bruit, carapaces culturelles québécoises et libération Zero-Stat — Scénario Lambda (`SCN-LAMBDA-CULTURE`)

* **Scénario :** Scénario Lambda — Communs culturels, acoustiques, sports conviviaux et STIAM enracinés dans le territoire (`SCN-LAMBDA-CULTURE`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture de frontière Couche 7 à double mode (`col-gatewayd`)

Tant le **Domaine A (`LambdaUnmediatedAcousticSalonAndStudioNode`)** que le **Domaine B (`LambdaLuthieryFineArtsAndInstrumentLibraryNode`)** interagissent avec les systèmes culturels, municipaux et forestiers hérités de Couche 7 strictement par `col-gatewayd` sous deux modes constitutionnellement séparés :

1. **Interface extractive / transitoire avec la Couche 7 (`policy:commons_plus_l7_zero_bill`) :**
   * **Exportations de mécénat d'instruments artisanaux sans `CITES`, beaux-arts et albums :** Propose des guitares, violons traditionnels, mandolines, violoncelles faits main sur commande, œuvres non toxiques, billets de théâtre et trames sonores de jeux du `Scénario Zero` à des mécènes externes de Couche 7 (et accède aux subventions publiques sans dette telles que le **Conseil des arts et des lettres du Québec `CALQ`** et le **Conseil des arts de Montréal `CAM`**) via la carapace coopérative du `Scénario Épsilon` afin de couvrir les factures résiduelles du nœud ($\Phi_t \to 0\text{ CAD}$), tout en gardant $100\,\%$ des enregistrements musicaux, partitions et œuvres littéraires gratuits dans les Communs d'Alexandrie (`0` redevance interne).
   * **`GPO` de cordes musicales en acier à haut carbone et colophane naturelle :** Regroupe l'approvisionnement en fil d'acier musical à haute teneur en carbone ou en pigments minéraux traces non encore étirés par les filières du `Scénario Theta`, en consignant chaque dépendance ($D_t$) en vue de la substitution locale aux importations.
2. **Interface purement défensive avec la Couche 7 (défense cryptographique contre les plaintes de bruit et protection des droits moraux) :**
   * **Défense SPL périphérique signée matériellement contre les plaintes de bruit prétextes (`AcousticComplianceAttestation`) :** Neutralise les constats municipaux hostiles ou le harcèlement de voisinage en produisant des journaux calibrés, limités en bande et horodatés en limite de lot (`< 550 cB` jour / `< 380 cB` nuit / `< 650 cBC` basses fréquences) prouvant le respect continu des règlements municipaux de la Ville de Montréal et de la `LQE` (`RLRQ, c. Q-2` / `ISO 1996-1/2`) tout en gardant les propos et la musique intérieurs $100\,\%$ non enregistrés (`interiorAudioVideoBusOpenCircuit == true`).
   * **Bouclier culturel réciproque et exemptions associatives sans but lucratif :** Enregistre les œuvres et partitions publiques communautaires sous licences réciproques libres (CC-BY-SA v4.0) pour empêcher l'appropriation par des plateformes ou moissonneurs commerciaux, et protège les veillées acoustiques gratuites internes en vertu des exceptions associatives sans but lucratif de la *Loi sur le droit d'auteur* (`L.R.C. (1985), c. C-42`, art. 32.2).

---

## 2. Carapaces statutaires adaptées à la juridiction (ancrage Québec / Montréal / Canada et cadre international)

`col-gatewayd` compile automatiquement la télémétrie cryptographique interne de `LambdaUnmediatedAcousticSalonAndStudioNode` et de `LambdaLuthieryFineArtsAndInstrumentLibraryNode` en dossiers conformes au droit québécois et fédéral canadien :

| Domaine réglementaire | Cadre statutaire Québec & Canada (`fr-CA`) | Cadre comparatif international (référence) | Preuve cryptographique automatisée générée par `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Conformité acoustique environnementale et de voisinage** | **Règlements municipaux sur le bruit de la Ville de Montréal (arrondissements), *Loi sur la qualité de l'environnement* (`LQE`, `RLRQ, c. Q-2` — lignes directrices MELCCFP) et `ISO 1996-1/2`** | **Norme `ISO 1996-1/2` (Acoustique environnementale) et lignes directrices nocturnes de l'`OMS` (`< 40 dBA`)** | Série temporelle `cB`/`cBC` en limite de lot étalonnée au `CNRC` et signée matériellement (`AcousticComplianceAttestation`) avec zéro intelligibilité audio. |
| **Centres culturels communautaires et soutien public aux arts** | **Conseil des arts et des lettres du Québec (`CALQ`), Conseil des arts de Montréal (`CAM`), OBNL Partie III (`RLRQ, c. C-38`), Coopérative de solidarité culturelle (RLRQ, c. C-67.2) et *Loi sur le statut professionnel des artistes* (RLRQ, c. S-32.1)** | **Convention de l'UNESCO sur la diversité des expressions culturelles (`2005`) et statuts de coopératives artistiques** | Atteste l'accès communautaire gratuit, la circulation de l'instrumentothèque partagée et la préservation de partitions d'archive 300 ans (`Scénario Iota`). |
| **Traçabilité des bois d'harmonie durables et lutte contre la déforestation** | **Annexes I–III de la `CITES`, *Loi sur la protection d'espèces animales ou végétales sauvages* (`WAPPRIITA`, L.C. 1992, c. 52) et certificats d'origine forestière du `MRNF` (Ministère des Ressources naturelles et des Forêts du Québec)** | **Réglementation internationale `CITES` et règlements contre le bois illégal (`EUDR`)** | CID immuable de lignée de taillis agroforestier du `Scénario Eta` (`citesEndangeredSpeciesFreeVerified == true`, `tonewoodMoistureMaxBp <= 800`). |
| **Droit d'auteur, licences libres, sport communautaire amateur et rassemblements non commerciaux** | ***Loi sur le droit d'auteur* (`L.R.C. (1985), c. C-42`, droits moraux art. 14.1, utilisation équitable et exécutions associatives art. 32.2), licences `CC-BY-SA v4.0` et *Loi sur la sécurité dans les sports* (RLRQ, c. S-3.1 — sport communautaire sans paris ni manipulation)** | **Droits moraux de la Convention de Berne et statuts de sport amateur communautaire** | Empreinte de cosignature multiparte `StudioRecordingOptInIntent` des interprètes, journal d'événement associatif gratuit et preuve `sportsBettingAndGladiatorMonetizationBanned == true`. |
| **Sas culturel anti-corruption métabolique `Jukebox` et `Sarau` (`SarauL7CulturalFirewallIntent` — `Lambda` + `Pi` + `Épsilon` + `Rho` + `Tau`)** | **Acquisition archivistique sans DRM (*Loi sur le droit d'auteur* art. 30.1–30.2 bibliothèques/archives et domaine public), carapace coopérative culturelle isolée (RLRQ, c. C-67.2 + `SOCAN` confinée à `VLAN 40`), paie `LNT` / `GMMQ` / `UDA` routée directement vers $R_0$ (`Scénario Tau`)** | **Acquisition archivistique sans DRM, licences libres `CC-BY-SA` et isolement des redevances de diffusion externes** | Impose le pare-feu à 5 barrières : `l7DrmAndTelemetryStrippedVerified == true`, `l7VanityMetricsIngressBlocked == true`, `l7RevenueToInternalReputationBlocked == true`, `nodeCommonsLegalLiabilityShielded == true` et `l7CommercialStudioCapacityCapBp <= 2000`. |

---

## 3. Le Filtre de camouflage sémantique ordinaire (`col-gatewayd`)

Lors du dépôt externe de rapports acoustiques municipaux, de redditions de comptes au `CALQ`/`CAM` ou de déclarations d'origine forestière auprès du `MRNF` en Couche 7, le **Filtre de camouflage sémantique ordinaire** traduit la terminologie interne de la Pile Souveraine en nomenclature administrative et réglementaire usuelle au Québec :

| Concept interne du Collectif (`Couche 6 / col-commonsd`) | Traduction externe de camouflage en Couche 7 (`col-gatewayd`) |
| :--- | :--- |
| `LambdaUnmediatedAcousticSalonAndStudioNode` et `interiorAudioVideoBusOpenCircuit == true` | *« Centre culturel communautaire (OBNL / Coopérative de solidarité), salle de répétition acoustique et studio d'enregistrement à confidentialité dès la conception »* |
| `LambdaLuthieryFineArtsAndInstrumentLibraryNode` et `BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50` | *« Atelier de luthieria agroforestière québécoise exempte de CITES, atelier de beaux-arts non toxiques et bibliothèque publique de prêt d'instruments de musique »* |
| `AcousticComplianceAttestation` et `Lanterne ambrée de scène sans écran` | *« Système automatisé de suivi du niveau de pression sonore en limite de terrain conforme ISO 1996 / règlements de la Ville de Montréal et avertisseur visuel de scène »* |
| `Jurisprudence acoustique à deux vitesses (bail 4 200 cB vs préemption aspirateur 8 200 cB)` | *« Protocole de zonage acoustique d'immeuble multi-occupants avec dérogation automatisée pour interventions mécaniques d'urgence »* |
| `Jukebox` (`LENS-LAMBDA-07`) et `SarauToJukeboxPlanetaryMusicMontageV50` | *« Sonothèque numérique communautaire sans but lucratif, archives musicales sous licences libres et poste d'écoute locale hors ligne »* |

---

## 4. Progression matérielle en trois stades vers la libération Zero-Stat ($D_t \to 0\,\mathrm{bp}$)

Pour éliminer la dépendance aux stations audio propriétaires verrouillées au nuage, aux essences tropicales menacées et aux fournitures artistiques toxiques, le Scénario Lambda exécute la **Progression matérielle en 3 stades** :

1. **Stade I — Matériel récupéré de Couche 7 (`D_t ~ 4 800 bp`) :** Consoles de mixage analogiques d'occasion, moniteurs de studio et guitares données isolés derrière un interrupteur physique à couteau en laiton (`Loquet d'espace non médiatisé`) coupant l'alimentation fantôme des micros et les bus audio USB dès que la salle est en mode non médiatisé.
2. **Stade II — Trousses de mise à niveau hybrides Droit-à-la-réparation (`D_t ~ 1 500 bp`) :** Interfaces DSP RISC-V / Linux à faible latence et code source ouvert (`Scénario Zero`/`Alfa`) pilotant des DAW locaux PipeWire/Ardour, jumelées à des barres NFC multi-lecteurs, lanternes ambrées sans écran et capteurs SPL en limite de lot étalonnés `CNRC` (`cB`/`cBC`).
3. **Stade III — Flotte souveraine native à spécifications ouvertes / Libération Zero-Stat (`D_t -> 0 bp`) :** Instruments acoustiques de niveau concert fabriqués à $100\,\%$ à partir de bois d'harmonie boréaux du `Scénario Eta` séchés au solaire et torréfiés thermiquement ($\le 800\,\mathrm{bp}$ d'humidité — épinette rouge des Laurentides, érable à sucre, merisier), cloches et mécaniques en bronze coulé du `Scénario Theta`, pigments minéraux/botaniques sans métaux lourds et toiles de lin du `Scénario Nu`, préamplis de studio Classe A/D fabriqués localement et recueils de chansons sur papier de chiffons 300 ans (`Scénario Iota`) — éprouvés sur **10 000 ticks dans Oasis (`Couche 1b`, `0x01`)** avec zéro dépendance externe.

---

## 5. Nomenclature Matérielle Stade I — Salon Non Médiatisé, Hi-Fi `Jukebox`, Lutherie et *Liesse* (*Revel*) `v3.5`

Un nœud culturel de quartier (`R2`) amorce salons acoustiques sans captation, salles d'écoute `Jukebox` sans perte, lutherie biorégionale et communs ludiques ***Liesse*** avec un matériel ouvert durable et réparable :

| Sous-système | Outillage d'Amorçage et Spécification Matérielle | Métrique de Vérification / Sécurité |
| :--- | :--- | :--- |
| **Verrou d'Espace Non Médiatisé** | Interrupteur physique mural à couteau en laiton 4PDT à drapeau mécanique et contact sec coupant l'alimentation + données des micros/caméras | `interiorAudioVideoBusOpenCircuit == true` ; zéro coupure logicielle falsifiable |
| **Trousse Psychoacoustique Périmétrique** | Sonde SPL extérieure Classe 2 étanche (limitée par bande, zéro captation vocale) + lanterne de scène ambre reliée au relais L2 | `< 550 cB` jour / `< 380 cB` nuit / `< 650 cBC` faune ; ambre à `>= 9000 bp` |
| **Chaîne Hi-Fi Hors Ligne `Jukebox`** | Serveur local `VLAN 30` sans perte `FLAC`/`Opus` (`Scenario Zero`) + ampli ouvert Classe A/D + enceintes passives en bois | `internalCommonsRoyaltyBp == 0` ; `0` SDK/DRM de diffusion L7 |
| **Établi de Lutherie Sans `CITES`** | Humidimètre sans broches + rabots noisette, gouges, fer à cintrer, pot de colle animale réversible et micro *tap-tone* | `tonewoodMoistureMaxBp <= 800` ; `citesEndangeredSpeciesFreeVerified == true` ; `0 mg` `Cd`/`Pb` |
| **Trousse Sports Conviviaux & *Liesse*** | Ballons cousus main en cuir végétal/bio-cuir (`Scenario Nu`), kettlebells en fonte (`Scenario Theta`), cerfs-volants à fil de coton sécuritaire, plateaux de JDR en bois et presse de fiches `Scenario Iota` | `pfasAndCrumbRubberSyntheticTurfMg == 0` ; `domesticCareTokenMinting == 0` ; tente calme `<= 300 cB` |

---

## 6. Carapace Juridique Québec (`FR-CA`) — Communs Culturels, Règlement sur le Bruit, Statut de l'Artiste et Copyleft

Couplé au `Scenario Epsilon` (*Aegis*), le `Scenario Lambda` s'inscrit directement dans le cadre culturel et municipal québécois :

1. **Statut de l'Artiste et Coopératives Culturelles (*Loi sur le statut professionnel des artistes*, `RLRQ, c. S-32.1`, *CALQ* / *SODEC*) :** Le mécénat Couche 7, les ventes d'albums et la billetterie transitent par la carapace coopérative culturelle (`SHELL-04`), versant les revenus aux comptes privés `Tau` $R_0$ des artistes tout en préservant un accès interne à `0 bp`.
2. **Défense contre les Plaintes de Bruit (*Ville de Montréal — Règlement sur le bruit*, `R.R.V.M. c. B-3`) :** Les preuves extérieures signées `AcousticComplianceAttestation` (`< 550 cB` jour / `< 380 cB` nuit, sans enregistrement vocal) neutralisent les plaintes abusives contre les veillées acoustiques et fêtes de ruelle (`CULT-01`).
3. **Droit d'Auteur, Droits Moraux et Frontière `SOCAN` (*Loi sur le droit d'auteur*, `L.R.C. (1985), c. C-42`) :** Les œuvres communes sont protégées par licences Creative Commons / copyleft contre le moissonnage commercial ; `Jukebox` diffuse exclusivement des catalogues libres, du domaine public ou validés par `Sarau` (`l7DrmAndTelemetryStrippedVerified == true`).
4. **Zéro Profilage de Goût (*Loi 25*) et Interdiction des Paris (*Loto-Québec*) :** `Jukebox` conserve les favoris strictement en `R0` (`audienceR0TasteGraphZeroRetentionVerified == true`), dépassant les exigences de la *Loi 25*, tandis que les paris sportifs restent bannis (`sportsBettingAndGladiatorMonetizationBanned == true`).

---

## 7. Six Guides Opératoires Culturels, Acoustiques et Ludiques (`CULT-01`..`CULT-06`)

| Code | Déclencheur de Terrain | Réponse Déterministe du Protocole |
| :--- | :--- | :--- |
| **`CULT-01`** | **Plainte Municipale Abusive de Bruit Durant un Salon Acoustique de Cour** | L'intendant exporte l'`AcousticComplianceAttestation` signée matériellement (`<= 550 cB` jour / `<= 380 cB` nuit, `R.R.V.M. c. B-3`) prouvant la conformité continue avec `0` enregistrement intérieur (`interiorAudioVideoBusOpenCircuit == true`). |
| **`CULT-02`** | **Rupture de Conduite Déclenchant un Aspirateur d'Eau `8 200 cB` Durant un Bail Calme `4 200 cB`** | L'Hyperviseur du Nœud Enveloppant exécute la préemption Fast-Path L2 (`priority: 999`) pour sauver la charpente, crédite automatiquement une reprise aux ingénieurs du son et compile un Semantic Diff exigeant un double consensus humidité + débit. |
| **`CULT-03`** | **Demande Commerciale Externe de Studio Dépassant le Plafond Mensuel de `2 000 bp` (`20 %`)** | La Couche 4 rejette la réservation excédentaire (`l7CommercialStudioCapacityCapBp <= 2000`), garantissant que `>= 80 %` des heures restent ouvertes aux musiciens locaux, jeunes et soirées `R0_GUEST`. |
| **`CULT-04`** | **Proposition d'Ajouter Compteurs d'Écoutes, Classements Vedettes ou Paris Sportifs** | Le validateur SHACL (`lambda:UnmediatedAcousticAndRevelShape`) rejette immédiatement avec `SCHEMA_VIOLATION_ATTENTION_OR_PRODUCTIVITY_CAPTURE` ; seule la résonance communale aveugle `k >= 5` est permise. |
| **`CULT-05`** | **Captation Smartphone Performative ou Moquerie du Jeu Adulte en Fête *Liesse*** | Les hôtes préservent calmement la zone sans caméras (`performativeSocialMediaFilmingBanned == true`), ouvrent le refuge sensoriel *Steady Light* (`<= 300 cB`) et protègent la joie amateure intergénérationnelle (cerfs-volants sécuritaires, JDR, chant libre). |
| **`CULT-06`** | **Bois Menacé (`CITES`) ou Pigment à Métaux Lourds (`Cd`/`Pb`) Offert à l'Atelier** | La Couche 4 bloque la réception (`citesEndangeredSpeciesFreeVerified == true`, `heavyMetalCadmiumLeadPigmentMg == 0`), orientant luthiers et peintres vers les bois locaux `Scenario Eta` (`<= 800 bp`) et pigments minéraux/végétaux sains (`Nu`/`Theta`). |
| **`CULT-07`** | ***Joie de Créer* : Accompagnement piano USB-MIDI local avec improvisation volontaire** | L'apprenant branche un clavier USB-MIDI local sur `/l6/lambda/joy-of-creating` à `7 500 bp` (`75 %`) avec *« attendre la note »* actif, puis s'écarte volontairement vers sa propre couleur d'accord. Le compagnon en RAM éphémère `R0` restitue le motif de façon descriptive avec `0` note, `0` pénalité, `0 o` téléversé et `0 o` d'historique (*Loi 25*, `intentionalDivergenceWelcomeNoScore == true`). |
| **`CULT-08`** | ***Joie de Créer* : Après-midi solitaire peinture / sculpture sur bois avec outillothèque anonyme et rejet sans culpabilité** | Un voisin récupère hors ligne sur `Zéro` LAN un parcours de peinture humide-sur-humide ou de sculpture de cuillère, vérifie anonymement une gouge à l'outillothèque `0 BCC` d'`Alpha`, crée dans son `R0` sans obligation de montrer quoi que ce soit (`privateUnsharedR0WorkProtected == true`) et peut choisir *« Repeindre / Composter l'ébauche »* (`privateDraftZeroTraceDeleteEnabled == true`) ou envoyer une carte de remerciement privée non comptabilisée. |
| **`CULT-09`** | ***Téménos* : Réservation rotative de salle calme, repas tardif de jeûne anonyme et veillée *Pierre d'Âtre*** | Un cercle contemplatif (ou rencontre humaniste laïque) réserve `1 250 bp` (`<= 2 000 bp`) du pavillon calme `R2` avec objets portatifs uniquement (`sharedSpaceReturnsToNeutralBaseline == true`, `<= 550 cB`), tandis que des voisins optent pour des repas tardifs de jeûne dans `Gamma` via `AnonymousAppetiteLeaseV50` — ne retenant strictement `0 o` de la foi ou de l'incroyance de quiconque (`creedRegistryRetainedBytes == 0`, *Loi 25*). |
| **`CULT-10`** | ***Téménos* : Tentative d'injecter un poids sectaire en gouvernance, d'outrepasser la science clinique ou de conditionner l'entraide à la foi** | Une faction tente d'exiger un veto clérical dans `Pi`, de bloquer un soin pédiatrique/clinique fondé sur les preuves dans `Chi`/`Delta` ou de réserver l'aide `Gamma`/`Zêta` aux croyants. Le validateur SHACL (`lambda:TemenosConscienceAndLaiciteShape`) bloque immédiatement (`ERR_TEMENOS_CIVIC_LAICITE_VIOLATION`, `ERR_TEMENOS_SCIENCE_OVERRIDE_BANNED` ou `ERR_TEMENOS_MORALISM_BANNED`) et achemine harcèlement ou ostracisme envers les apostats vers le triage `Psi` + la réserve `Omega`. |
