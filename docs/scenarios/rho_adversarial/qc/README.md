# Scénario Rho : Immunité autopoïétique multivectorielle, *Défaillance avant malice* & Stérilité aux assignations (`SCN-RHO-ADVERSARIAL`)

* **Identifiant :** `SCN-RHO-ADVERSARIAL`
* **Vague horizontale :** Vague F (Santé, résilience hivernale, soin des aînés, justice transformatrice & découplage terminal)
* **Version anglaise (`en-us`) :** [../README.md](../README.md) | [Suite détaillée (`en-us`)](../detailed/README.md)
* **Édition Brésil (`pt-br`) :** [../bra/README.md](../bra/README.md) | [Suite détaillée (`pt-br`)](../bra/detailed/README.md)
* **Suite détaillée d'ingénierie en 6 modules (v3.3) :** [detailed/README.md](./detailed/README.md)
* **Spécification Full-Stack versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)
* **Radio Lambda Québec (Saison 1 — Ép. 10) :** [../../../../doc/podcast/fr-ca/README.md](../../../../doc/podcast/fr-ca/README.md)

---

## 1. Portée visée & Vision de domaine (Montréal / Québec)

Le Scénario Rho est le **système immunitaire technique, cryptographique et institutionnel** du Collectif (en binôme avec le `Scénario Sigma`, qui étend l'immunité humaine à la prévention de l'épuisement professionnel et au soin somatique). Il défend le milieu de vie montréalais ou québécois sur quatre vecteurs concentriques :
1. **Sièges institutionnels externes de Couche 7 :** Pêches réglementaires abusives, assignations (*subpoenas*) visant des listes de membres, gels bancaires arbitraires, trolls de brevets, poursuites-bâillons (`SLAPP`) et charges d'injection de prompt dissimulées dans des factures PDF ou avis municipaux.
2. **Attaques réseau & usurpation d'identité :** Réseaux de robots `Sybil` distants tentant de forger des identités ou de détourner les scrutins de l'assemblée.
3. **Cartels internes & accaparement de guilde :** Cliques internes tentant de monopoliser un savoir-faire critique ou de biaiser la sélection des comités.
4. **Dérives de capteurs physiques & pannes matérielles :** Débitmètres givrés, shunts oxydés par le sel de voirie, thermocouples encrassés ou compteurs électriques divergents.

De façon cruciale, le Scénario Rho obéit à des **Garde-fous constitutionnels anti-autoimmuns** stricts : comme un système immunitaire biologique sain qui distingue un grain de pollen ou une éraflure d'un pathogène mortel, le Scénario Rho impose le diagnostic **« Défaillance avant malice »**, interdit toute police secrète interne ou caméra biométrique, et **ne coupe jamais le socle de survie $R_0$ ($B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$) d'un être humain à titre de réponse sécuritaire**.

---

## 2. Le portrait actuel (Couche 7) & ses failles structurelles

Les États/entreprises classiques autant que les réseaux décentralisés naïfs échouent gravement face aux menaces :

1. **États de surveillance & paranoïa autoimmune :** Gouvernements et entreprises réagissent aux incidents en déployant reconnaissance faciale généralisée, logiciels espions et blocages punitifs — transformant l'appareil de sécurité en maladie autoimmune qui détruit la confiance de l'intérieur.
2. **Assignations de masse & bases de données centralisées (*pots de miel*) :** Les plateformes usuelles stockent des tables SQL centralisées contenant noms légaux, adresses, messages et transactions — de sorte qu'une seule assignation abusive ou fuite informatique expose toute la communauté d'un coup.
3. **Réseaux de robots `Sybil` & capture ploutocratique de jetons :** Les blockchains financières et « DAO » naïves permettent à quiconque dispose de capitaux ou de scripts infonuagiques de générer `50 000` portefeuilles factices (`Sybils`) ou d'acheter des jetons de gouvernance pour détourner la trésorerie en un bloc.
4. **Injection indirecte de prompt & détournement d'actionneurs :** Les immeubles dits « intelligents » branchent courriels externes, PDF et formulaires web non fiables directement sur des agents LLM ayant droit d'écriture sur les bases de données et serrures physiques.

---

## 3. Horizon fonctionnel élargi

Le Scénario Rho neutralise à la fois les sièges externes et la paranoïa autoimmune interne par cinq mécanismes immunitaires :

1. **Présomption de « Défaillance avant malice » (`TelemetryDivergenceAttestation`) :** Lorsque les recoupements multicapteurs de Couche 2 divergent (p. ex. le compteur d'une branche d'un triplex diverge du bus principal de `> 500 bp`, ou un débitmètre de serre affiche une anomalie sous `-25 °C`), `col-commonsd` **n'accuse jamais un voisin de vol**. Il présume plutôt une défaillance physique (toile d'araignée dans la turbine optique, shunt oxydé par l'humidité hivernale ou valve coincée par le gel) et dépêche un binôme calme de vérification et d'étalonnage (`Scénario Alpha`/`Beta`/`Iota`) !
2. **Quarantaine d'admission en bac à sable cloisonné sur `VLAN 40` (`col-nlu-intake`) :** Tout document externe de Couche 7 non fiable (facture de fournisseur, avis municipal, PDF ou courriel arrivant par `l6_l7.sock`) est analysé dans un sas isolé contraint par grammaire sur `VLAN 40`, avec **zéro autorité d'appel d'outils et zéro accès au socket interne `l5_l6.sock`**, retirant tout script actif et isolant toute injection de prompt dans un afficheur inerte texte brut/hexadécimal en français (`Loi 101`).
3. **Immunité `Sybil` par coprésence physique (`0 bp` pour robots distants) & Tirage `VRF` anti-cartel :** Puisque la création d'identité (`Scénario Tau`) exige un contact NFC physique en personne à `<= 40 mm` autour d'un café et que la Richesse réputationnelle ($\mathcal{R}$) est non transférable et plafonnée, les robots `Sybil` distants détiennent un **poids de vote exactement égal à `0 bp`**. À l'interne, les jurys d'inspection, comités d'audit et cercles réparateurs sont tirés au sort par **Fonction aléatoire vérifiable (`VRF`)**, tandis que `Scénario Pi` émet automatiquement des bourses `MeshGrowthBeacon` anti-monopole dès que la redondance d'une guilde tombe sous $k < 3$.
4. **Audit continu de stérilité aux assignations (`Loi 25` & Charte québécoise) :** Un vérificateur cryptographique continu confirme qu'**exactement zéro identité interne `did:peer`, zéro bulletin de vote, zéro pacte de parenté (`Omicron`) et zéro dossier clinique (`Chi`) n'existe dans `col-adversaryd` (Couche 7)** — garantissant que même si un appareil DMZ `VLAN 40` était saisi ou visé par une ordonnance de communication, aucune donnée de membre n'existe à remettre.
5. **Basculement multi-caisses de la Carapace (`<= 3 300 bp` / `33 %` par institution) & Planchers anti-autoimmuns :** Si une institution gèle un compte coopératif aux Stades I ou II, `col-adversaryd` bascule en `< 60 s` (`CarapaceFailoverIntent`) vers des rails secondaires pré-établis répartis entre la **Caisse d'économie solidaire Desjardins** et d'autres caisses coopératives locales autorisées, tandis que la vie interne continue sans coupure sur les canaux bilatéraux `BCC` — et sous aucun prétexte une alerte de sécurité ne touche à la nourriture, au logement, au chauffage d'hiver ou aux soins $R_0$ (`B_baseline = 10 000 bp`) d'un résident.
6. **Briser le cycle de la violence mimétique, neutraliser les profiteurs et résister aux sièges hostiles de Couche 7 sans devenir un État policier via ***Bouclier Vivant*** (*Living Shield*, `LENS-RHO-LIVING-SHIELD`, `/l6/rho/living-shield` — `LivingShieldAntiCaptureAndNonViolentImmunityMontageV50`) :** Affronte le piège adversarial le plus profond de la politique humaine : **la prémisse faussée de la violence mimétique voulant que la violence soit la seule protection contre la violence** — où, dès la première menace hypothétique, les collectivités acceptent la contre-violence armée, les milices ou une police secrète interne et reproduisent aussitôt le cycle de domination de l'intérieur :
   * **Rejet constitutionnel de la prémisse faussée de la violence mimétique (`mimeticViolencePremiseRejected == true`, `lethalCounterViolenceAndMilitiaEscalationBanned == true`) :** Remplace les bunkers armés et les milices de représailles par une **architecture déconcentrée et insaisissable (`centralizedSeizableTargetEliminated == true`)** — zéro coffre-fort central d'espèces, zéro base de données de membres en Couche 7 (`layer7StoredMemberDidAndBallotCount == 0`, conforme à `Loi 25 (RLRQ, c. P-39.1)` et à la `Charte des droits et libertés de la personne (RLRQ, c. C-12)`), verrous matériels à seuil `FROST` et fédération horizontale maillée — jumelée à la séparation/refuge non violente immédiate `< 500 ms` du `Scénario Omicron` (`safeHarborSeparationMaxMs <= 500`, `art. 1974.1 C.c.Q.`), à l'évacuation `Scénario Bêta` et à la présence témoin visible et non ostensive du `Scénario Psi`.
   * **Neutraliser les beaux parleurs profiteurs, les cliques charismatiques et le siphonage délibéré (`Rho` + `Pi` + `Psi` + `Sigma`) :** Bloque structurellement la capture par un « fondateur indispensable » et l'écumage via la **garde matérielle à seuil `FROST` à deux clés** (`highValueCommonsThresholdFrostRequired == true`), les comités de surveillance tirés au sort `VRF` (`vrfSortitionAuditPanelsRequired == true`), les balises anti-monopole automatiques $k \ge 3$ du `Scénario Pi` et les mandats fiduciaires rotatifs du `Scénario Épsilon`. Distingue clairement les membres en détresse, en deuil ou en situation de handicap (`Scénario Sigma`, `r0SurvivalBaselineSevered == false`) de la revente commerciale ou du détournement délibéré des communs (`commercialResaleOfCommonsBanned == true`) au moyen d'une **Échelle graduée non carcérale de frontières (`C.p.c.` `PRD`)** : (1) vérification *Défaillance avant malice* $\to$ (2) pause discrétionnaire de capacité (portées d'outils de haute valeur ou fiduciaires uniquement ; `$B_{\mathrm{baseline}}$` intact) $\to$ (3) cercle réparateur non enregistré du `Scénario Psi` (`publicShamingPilloryAndSocialCreditBanned == true`) $\to$ (4) **dissociation digne non violente** (`dignifiedNonViolentDissociationCeilingVerified == true`) restituant `100 %` des biens personnels `$R_0$` et des fonds Passe-Libre `Tau` sans cage ni force d'autodéfense.
   * **Verrous anti-infiltrateurs et anti-État policier sous siège de Couche 7 (`Rho` + `Épsilon` + `Psi`) :** Déjoue les poursuites-bâillons coordonnées (`SLAPP`, `art. 51–56 C.p.c.`), raids réglementaires ou fiscaux et gels bancaires grâce aux plafonds multi-caisses `<= 3 300 bp` + basculement `< 60 s` (`carapaceFailoverMaxSec <= 60`), tout en immunisant contre la paranoïa provocatrice par des **Verrous anti-autoimmuns stricts** : `internalSecretPoliceAndSnitchChannelsBanned == true`, `biometricAndCctvResidentSurveillanceBanned == true`, `snitchJacketingUnverifiedAccusationsBlocked == true` et une **extinction matérielle monotone de 72 heures (`securityAlertSunsetMaxSec <= 259200`)** sur toute alerte de sécurité.

---

## 4. La surface de Couche 6 : Besoins, Intentions, Représentations sémantiques & Lentilles d'application

### A. Besoins humains & Intentions canoniques
* **`TelemetryDivergenceAttestation` (Vérification « Défaillance avant malice ») :** Générée automatiquement dans `RhoFaultBeforeMaliceAndAntiAutoimmuneNode` lorsque les lois physiques de conservation ($\sum I_{\mathrm{branche}} = I_{\mathrm{bus}}$ ou $\left| P_{\mathrm{elec}} - \dot{Q} \right| \le \epsilon_{\mathrm{thermo}}$) divergent au-delà de la tolérance — activant la **Quarantaine passive** non punitive (`r0SurvivalBaselineSevered == false`, `faultBeforeMaliceDiagnosticVerified == true`) et planifiant une vérification physique non accusatoire à deux techniciens (`Scénario Alpha`/`Beta`/`Iota`).
* **`CommunalInfrastructureAnomalySignalIntent` (`AnonymousInfrastructureAnomalySignalLeaseV50`) :** Signalement aveugle $k$-anonymisé ($k \ge 5$, `CCI-2`) permettant aux résidents et gardiens de signaler l'usure subtile d'un équipement, un bruit suspect de transformateur ou une dérive de capteur sans crainte d'être blâmés ni pénalisés (`personalBlameOrAccusationAttached == false`).
* **`SecurityAnomalyIntent` & `QuarantineDispositionIntent` :** Inspection et mise au rebut sécuritaire ou assainissement d'un document externe malformé ou hostile retenu dans la diode de quarantaine `VLAN 40` (`RhoVlan40QuarantineAndSubpoenaCarapaceNode`, `vlan40ToolCallAuthorityCount == 0`).
* **`SubpoenaImmunityAuditReport` :** Preuve cryptographique continue attestant `0` fuite de `did:peer` ou de graphe social par `l6_l7.sock` (`layer7StoredMemberDidAndBallotCount == 0`).
* **`CarapaceFailoverIntent` :** Rotation des points de terminaison bancaires coopératifs, domaines ou mandataires dans `col-adversaryd` en `< 60 s` lorsqu'une contrepartie Couche 7 devient hostile (`singleExternalBankMaxShareBp <= 3300`).
* **`LivingShieldAdversarialImmunityIntent` (`LivingShieldAntiCaptureAndNonViolentImmunityMontageV50` — `LENS-RHO-LIVING-SHIELD`, `/l6/rho/living-shield`) :** Impose le rejet constitutionnel de la prémisse faussée de la violence mimétique (`mimeticViolencePremiseRejected: true`, `lethalCounterViolenceAndMilitiaEscalationBanned: true`, `centralizedSeizableTargetEliminated: true`), orchestre les garde-fous anti-profiteurs et anti-cliques `FROST`/`VRF`, exécute l'échelle graduée non carcérale de frontières (`r0SurvivalBaselineSevered: false`, `dignifiedNonViolentDissociationCeilingVerified: true`), bloque le *snitch-jacketing* et toute dérive policière interne (`internalSecretPoliceAndSnitchChannelsBanned: true`, `snitchJacketingUnverifiedAccusationsBlocked: true`, `securityAlertSunsetMaxSec <= 259200`, conformité `Loi 25` & `Charte RLRQ, c. C-12`) et déclenche la résilience anti-SLAPP (`art. 51–56 C.p.c.`) et multi-caisses `< 60 s` (`Épsilon`/`Pi`).
* **Intentions du cycle de vie autopoïétique des nœuds et ontologies (`v3.3`) :** `NodeGenesisIntent` (Voie A `LOCAL_MESH_SEED`, Voie B `LEGACY_BEACON_BOOTSTRAP` et Sanctuaire d'accueil sans rendez-vous de Voie 4 pour lanceurs d'alerte et désintoxication de logiciels espions `AnonymousWhistleblowerAndDigitalRefugePassV50`), `NodeEvolutionIntent` (Adéquation 5 piliers $\mathcal{F}_{\mathrm{node}}$ et libération matérielle Stades I$\to$III), `NodeDecommissionIntent` (Terminaison propre en 6 portes) et `OntologyLifecycleIntent` (Cycle de vie en 6 étapes), orchestrées par **`FaultBeforeMaliceCalibrationAndAntiCartelMontageV50`** et **`Vlan40QuarantineAndSubpoenaCarapaceFailoverMontageV50`** (`storageVolumeCm3`, `transportMassMg`).

### B. Représentations sémantiques & Relectures déterministes (*Read-Backs*)
* **Interdiction architecturale stricte de surveillance interne (`AntiAutoimmuneGuardrail`) :** `col-commonsd` rejette dès la validation `SHACL` toute intention ou lentille demandant reconnaissance faciale, pistage continu de localisation des résidents, canaux secrets d'accusation non audités ou verrouillage automatisé de portes de logements $R_0$.
* **Relecture déterministe obligatoire d'étalonnage à deux personnes & basculement :** Avant de réétalonner un compteur divergent ou d'exécuter un `CarapaceFailoverIntent`, deux gardiens valident une **Relecture déterministe** affichant l'écart physique brut de conservation, la date du dernier étalonnage `Scénario Iota` et la confirmation que zéro service $B_{\mathrm{baseline}}$ n'est touché.

### C. Constellation de lentilles d'application & modalités sans écran

| Lentille d'application / Modalité | Contexte cible & Portée RBAC | Expérience humaine & Atténuation de variété |
| :--- | :--- | :--- |
| **Lentille d'étalonnage & conservation « Défaillance avant malice »** | Ardoise du binôme de maintenance (`rho:auditor`, `bpmn:review`) | Formule posément les divergences comme *« Étalonnage de capteur / vérification de valve requis à la jonction B »* plutôt qu'alerte policière ; guide la paire de techniciens pour l'essai physique avec étalon `Iota`. |
| **Inspecteur Hex/Champ de quarantaine `VLAN 40`** | Établi sécurité DMZ (`rho:quarantine`) | Affiche PDF, factures et avis externes de Couche 7 dépouillés en texte brut/hexadécimal inerte en français (`Loi 101`) — mettant en évidence et neutralisant injections de prompt ou pixels traceurs avant lecture. |
| **Auditeur public de fuite nulle (`Loi 25` & Charte québécoise)** | Tableau de transparence des communs (`crdt:read`, `rho:auditor`) | Témoin vert vérifiable publiquement prouvant en temps réel que `col-adversaryd` contient `0` nom de membre, `0` clé `did:peer` et `0` bulletin de vote. |
| ***Bouclier Vivant*** (*Living Shield*, `LENS-RHO-LIVING-SHIELD`, `/l6/rho/living-shield`) | Ardoise immunitaire et de frontières des communs (`rho:auditor`, `psi:mediator`, `gov:ratify`) | Unifie la déconcentration non violente des cibles (`mimeticViolencePremiseRejected: true`), les contrôles anti-profiteurs `FROST`/`VRF`, l'échelle graduée non carcérale de frontières (préservant `$B_{\mathrm{baseline}}$` et bloquant le *snitch-jacketing*), le basculement multi-caisses/anti-SLAPP `< 60 s` (`Épsilon`, `C.p.c.`) et l'horloge matérielle d'extinction de 72 heures. |
| **Boucle physique antiviolation & témoin DEL de sceau d'enclave** | Porte d'armoire serveur / micro-réseau (`r0:hardware_latch`) | Boucle physique sans écran à fibre optique/contact sec sur les baies partagées `col-kmsd`/`col-storaged` exigeant la présentation simultanée des clés NFC de deux gardiens pour maintenance. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

À toutes les échelles, la gouvernance de Couche 5 du Scénario Rho s'ancre dans la formule unifiée du poids de vote réservée aux **Membres du nœud ($N_s$)** :
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$
Le Scénario Rho démontre mathématiquement l'immunité de la fédération contre le **Détournement d'un nœud dormant par un mainteneur unique (`D3`, `D8`)** : lorsqu'un dépôt ou module d'infrastructure mature entre en **Équilibre dormant (« L'Asymptote $\TeX$ »)** et que le $R_j(t)$ actif des créateurs initiaux retombe à `0`, un attaquant opportuniste qui soumet un léger correctif ($\Delta R_{\mathrm{attaquant}} > 0$) n'obtient qu'une part de vote de $(1 + \Delta R_{\mathrm{attaquant}}) / (N_s + \Delta R_{\mathrm{attaquant}})$, vaincue sans effort par le socle non décroissant $B=1$ des $N_s - 1$ membres dépendants dès que $N_s > \Delta R_{\mathrm{attaquant}} + 2$.

1. **Échelle du gardien autonome ($N = 1 \implies N_s = 1\text{ opérateur}, N_p = 1\text{ foyer}$) :**
   * *Contexte :* Un foyer gérant un nœud d'amorce Stade 1A branché à l'internet résidentiel et au réseau `Hydro-Québec`.
   * *Modèle de gouvernance :* **Pare-feu automatisé & détecteur de fuite/panne physique.** Le pare-feu cloisonné protège contre l'hameçonnage et les maliciels en Couche 7, tandis que les vérifications de conservation Couche 2 alertent aussitôt si un tuyau de serre gèle ou si un shunt de batterie s'oxyde.
2. **Gardien unique / Petit noyau desservant un îlot ($N_s = 1\text{ ou petit noyau}, N_p > 1\text{ îlot de quartier}$) :**
   * *Contexte :* Un micro-réseau de ruelle verte et une bibliothèque d'outils (`5 à 25` ménages, $N_p > 1$).
   * *Modèle de gouvernance :*
     * **Prévenir la paranoïa entre voisins (*« Vérifier le compteur et le givre d'abord »*) :** Dans les groupes informels, un outil égaré ou une baisse de citerne alimente souvent des rumeurs toxiques (*« Qui a pris la perceuse ? Qui a gaspillé l'eau ? »*). Le flux **Défaillance avant malice** remplace le commérage par un contrôle technique calme en binôme — découvrant `99 %` du temps une valve grippée par le froid ou un outil resté sur un établi.
     * **Protéger les voisins hybrides contre toute représaille externe :** Puisque l'Auditeur de fuite nulle garantit que la participation des voisins Voie 1 n'effleure jamais la Couche 7, aucun employeur ni propriétaire ne peut découvrir leur appartenance.
3. **Communauté multigardienne & Fédération biorégionale ($N_s > 1\text{ gardiens}, N_p > 1\text{ communauté & nœuds pairs}$) :**
   * *Contexte :* Une fédération de quartiers et de bassins versants ($N_p = 150\text{ à }5\,000+$ résidents dans $R_2 \dots R_5$).
   * *Modèle de gouvernance :*
     * **Tirage au sort `VRF` + Redondance `Scénario Pi` contre les cartels internes :** Empêche toute guilde de devenir un monopole en combinant tirage aléatoire des comités de vérification et bourses automatiques `MeshGrowthBeacon` (`Scénario Pi`) dès que la concentration augmente.
     * **Extinction automatique obligatoire à 72 heures de toute alerte de sécurité (`maxAlertSunsetHours <= 72`) :** Comme les postures de tempête de verglas du `Scénario Upsilon`, toute alerte élevée sur DMZ ou quarantaine réseau expire automatiquement après `72 heures` sauf ratification expresse en Chambre des communs — empêchant tout « état d'urgence permanent ».

---

## 6. Gouverner la portée en Couche 7 (Transitoire extractif c. Purement défensif)

| Mode de portée | Objectif de gouvernance & Déclencheur | Contrôles constitutionnels & Clauses d'extinction automatique |
| :--- | :--- | :--- |
| **1. Portée extractive / transitoire en Couche 7** | **A. Redondance multi-caisses & multi-fournisseurs (`Basculement de Carapace`) :** Maintenir des comptes d'exploitation répartis entre la Caisse d'économie solidaire Desjardins et d'autres caisses coopératives distinctes et grossistes durant les Stades I et II.<br>**B. Ingestion unidirectionnelle de bulletins `CVE` libres :** Télécharger les avis de vulnérabilité pour les pipelines de compilation du `Scénario Zero`. | • **Zéro dépendance à une seule institution (`<= 3 300 bp`) :** Aucune institution bancaire ou coopérative externe ne détient jamais plus de `33 %` de la réserve transitoire ($\Phi_t$).<br>• **Ingestion à diode unidirectionnelle :** Les flux `CVE` externes entrent uniquement par la diode de quarantaine Détox du `Scénario Zero`. |
| **2. Portée purement défensive en Couche 7** | **A. Stérilité structurelle aux assignations (`Loi 25` RLRQ, c. P-39.1 & Charte québécoise RLRQ, c. C-12, art. 3 et 5) :** Neutraliser les pêches aux listes de membres, saisies civiles abusives ou harcèlement réglementaire.<br>**B. Antériorité ouverte (*Prior Art*) & Bouclier anti-SLAPP (`art. 51–56 C.p.c.` & *Camouflage sémantique banal*) :** Se défendre contre les trolls de brevets ou poursuites-bâillons. | • **Inexistence architecturale de données personnelles en Couche 7 (`0` dossier) :** Satisfait au plus haut degré au principe de minimisation dès la conception de la `Loi 25` (`col-adversaryd` est mathématiquement incapable de stocker listes nominatives de membres, clés `did:peer` ou scrutins).<br>• **Camouflage banal, publication d'antériorité (`Scénario Iota`) & `FUS` (`art. 1270 C.c.Q.`) :** Réduit le trafic sortant `l6_l7.sock` à des agrégats comptables coopératifs banals et isole le patrimoine foncier dans une `FUS`. |

---

## 7. Liaison architecturale du Conseil Horizon v3.2 & Autopoïétique v3.3 (*L'Architecture du Temps Illimité* — D1–D8)

| Dimension du Conseil Horizon | Liaison dans le Scénario Rho (`SCN-RHO-ADVERSARIAL` / `rho_adversarial`) |
| :--- | :--- |
| **Classes de nœud à double domaine & Sanctuaire Voie 4** | **Domaine A :** `RhoFaultBeforeMaliceAndAntiAutoimmuneNode` + **Domaine B :** `RhoVlan40QuarantineAndSubpoenaCarapaceNode` + **Voie 4 :** `AnonymousWhistleblowerAndDigitalRefugePassV50` (`R0_GUEST`) + **Bail aveugle $k \ge 5$ d'anomalie :** `AnonymousInfrastructureAnomalySignalLeaseV50`. |
| **Régime d'appartenance ($N_s$) & Voix unifiée $V_i(t) = 1 + R_i(t)$** | Nœud complet sous test byzantin et *red-team* (`col-adversaryd`) ; preuve mathématique que $B=1$ parmi $N_s$ membres bat les oligarchies à fort $R_i$ et le détournement de nœud dormant ($N_s > \Delta R_{\mathrm{attaquant}} + 2$). |
| **Lentille primaire de Couche 6 & Capture de besoins** | ***Lentille Studio de Forge Scénario Zéro*** + ***Lentille de l'Hyperviseur de Nœud Enveloppant*** (étalonnage *Défaillance avant malice*, inspecteur hex `VLAN 40`, radar aveugle $k \ge 5$ d'anomalie & Auditeur de fuite nulle `Loi 25`). |
| **Bail d'Hyperviseur de Nœud Enveloppant (`cB`, `mW`, `mK`, `mm`)** | **Enveloppe de quarantaine durcie (`EnvelopingBoundaryLeaseV50`)** (isolation matérielle de quarantaine passive en Couche 2, mise à zéro SRAM antiviolation `< 5 ms` & diode optique `VLAN 40`). |
| **Cascade L4 à 3 niveaux, Montages trans-scénarios & Libération Stades I$\to$III** | Valide l'immunité au **Détournement d'un nœud dormant par mainteneur unique (`D3`, `D8`)** ; exécute `FaultBeforeMaliceCalibrationAndAntiCartelMontageV50`, `Vlan40QuarantineAndSubpoenaCarapaceFailoverMontageV50` et `LivingShieldAntiCaptureAndNonViolentImmunityMontageV50` (`LENS-RHO-LIVING-SHIELD`, `/l6/rho/living-shield`, `storageVolumeCm3`, `transportMassMg`) et réduit la dépendance Couche 7 $D_t : 7\,900\,\mathrm{bp} \to 1\,900\,\mathrm{bp} \to 0\,\mathrm{bp}$ (**Libération Zero-Stat**). |

---

## 8. Ratification du Conseil Architectural — Les Cinq Perspectives (`SCN-RHO-ADVERSARIAL`)

Cette spécification adaptée pour Montréal et le Québec a été ratifiée par **consensus unanime des Cinq Perspectives du Conseil Architectural** :

| Perspective du Conseil | Représentant disciplinaire | Apport central au Scénario Rho (`fr-ca`) |
| :--- | :--- | :--- |
| **Concepteur de systèmes et de simulation** | Concepteur principal de systèmes & simulation | **Jeu immunitaire sans paranoïa & exercices de chaos :** Remplace les clichés d'État policier par une boucle immunitaire civique : exercices *red-team* dans Oasis, plans conformes `CCQ`/`RBQ`, bris de monopoles via `Scénario Pi` et diagnostic **« Défaillance avant malice »** transformant le stress externe en solidarité. |
| **Ingénieur principal C++ et moteur ECS** | Architecte simulation C++ / ECS `Flecs` | **Matrice immunitaire complète & vérificateur anti-autoimmun 64 bits :** Encapsule `SecurityStateComponent`, `ThermodynamicDivergenceDetector`, `PrePartitionShardComponent`, `AntiCartelSortitionGuard` et `AntiAutoimmuneConstitutionalShield` en entiers SI 64 bits purs à `10 Hz` sans aucune virgule flottante. |
| **Spécialiste de la Pile Souveraine** | Architecte des 7 Couches & IPC | **Adjacence stricte Couches 1 à 7 & stérilité `Loi 25` :** Orchestre `col-sensord` jusqu'à `col-adversaryd` (`l1_l2.sock`..`l6_l7.sock`), garantit le cloisonnement `VLAN 40`, le sharding `BCC` pré-partition, la preuve `layer7StoredMemberDidAndBallotCount == 0` et le basculement multi-caisses Desjardins `< 60 s`. |
| **Écologiste biorégional et penseur solarpunk** | Écologiste biorégional laurentien | **Un système immunitaire biologique sans maladie autoimmune :** S'inspire du réseau mycorhizien boréal plutôt que d'une forteresse militarisée : les chocs externes sont compostés en résilience, tandis que les invariants anti-autoimmuns interdisent caméras biométriques, armes autonomes et toute coupure du socle de survie $R_0$. |
| **Spécialiste en sécurité maillée & droit constitutionnel** | Architecte sécurité & juriste civiliste québécois | **Défense STRIDE + boucliers légaux québécois :** Combine recoupement thermodynamique ($\left| P_{\mathrm{elec}} - \dot{Q} \right| \le \epsilon_{\mathrm{thermo}}$), tirage `VRF`, publication ouverte d'antériorité (`Loi sur les brevets`), bouclier anti-SLAPP (art. 51–56 C.p.c.), paroi patrimoniale `FUS` (art. 1270 C.c.Q.) et minimisation `Loi 25`. |

**Consensus unanime atteint :** Le Conseil ratifie sans réserve la version `qc` du Scénario Rho comme spécification canonique du système immunitaire multivectoriel et anti-autoimmun du Collectif à Montréal et au Québec.


---

## Extensions d'adaptation de surface de biome (`v3.4` — `BiomeAdaptationProfileV50`)

* **`BIOME-12` × `NBIOME-01`/`NBIOME-02` (Territoires ancestraux, forêts tropicales humides et *Cerrado*) — Alerte précoce LoRa de périmètre territorial sans fuite (`TerritorialPerimeterAcousticAlertIntent`) :** Couple des capteurs solaires passifs de canopée LoRa acoustiques/vibratoires (DTN `Scénario Beta`) détectant tronçonneuses illégales, dragues d'orpaillage (*garimpo*) et intrusions à une cryptographie d'anonymat strict des défenseurs (`defenderLocationZeroLeakVerified == true`). Achemine les alertes chiffrées exclusivement aux gardiens territoriaux sous `CLPE`, n'activant le `Scénario Psi` (*Bouclier Vivant*) ou des témoins juridiques externes (`Scénario Epsilon`) que sur quorum communautaire explicite.


---

## 9. Approfondissement d'Ingénierie `v3.5` : Preuves de Stérilité aux Assignations, Budgets Anti-Auto-Immuns et Manuels de Siège

Pour clore la **Vague G** (`Psi` + `Omega` + `Rho`) avec des spécifications de sécurité réellement constructibles qui protègent une communauté contre les sièges externes sans jamais la transformer en État policier paranoïaque, la version `v3.5` rehausse les six modules d'ingénierie ([detailed/README.md](./detailed/README.md)) :

* **Ontologies de Stérilité aux Assignations et Anti-Auto-Immunes (`01` et `02`) :** Enregistre `SubpoenaSterilityCryptographicProofV50`, `LivingShieldThreatBudgetAndSunsetLedgerV50`, la forme W3C `SHACL` fermée `rho:LivingShieldImmunityBudgetShape` et les intentions JSON-LD entières `@vocab: null` `SubpoenaSterilityContinuousAuditIntent` et `AdversarialSiegeAndAntiAutoimmuneResponseIntent` — verrouillant `layer7StoredMemberDidAndBallotCount == 0`, `vlan40ToolCallAuthorityCount == 0`, `sramTamperZeroizationMaxMs <= 5`, `maxAlertSunsetSec <= 259200` (`72 h`), `r0SurvivalBaselineSevered == false`, `singleExternalBankMaxShareBp <= 3300` et `carapaceFailoverMaxSec <= 60`.
* **Console d'Immunité *Bouclier Vivant* (`03`) :** Ajoute la maquette E-Ink/HTML5 hors ligne `/l6/rho/living-shield-console` unifiant l'audit zéro fuite (*NAACP v. Alabama* / `LGPD` / *Loi 25*), la quarantaine `VLAN 40` contre l'injection d'invites, la file *Défaillance avant malice* à deux techniciens, les plafonds bancaires et l'horloge matérielle de levée automatique après `72 h`.
* **Preuves Entières Exactes d'Immunité et d'Anti-Captation (`04`) :** Formalise en points de base 64 bits l'immunité Sybil distante (`0 bp`), l'échec mathématique du détournement de nœud dormant ($N_s \cdot 10{,}000 > \Delta R_{\mathrm{bp}} + 20{,}000$), la résilience multi-bancaire `<= 3 300 bp` (`>= 6 700 bp` intacts sous gel bancaire) et le théorème de levée matérielle à `72 h`.
* **BPMN Exécutable de Stérilité et de Bascule de Siège (`05`) :** Ajoute le diagramme Mermaid et le XML BPMN 2.0 valide `RhoSubpoenaSterilityAndSiegeFailoverProcess` (`col:zeroFloatVerified="true"`).
* **Nomenclature Matérielle Stade I, Carapace Québécoise et 6 Manuels de Menace (`06`) :** Détaille la trousse physique `VLAN 40` / diode optique / jetons `FROST` / sondes de courant (`<= 12 W`), la carapace légale québécoise (*Loi 25* `RLRQ c. P-39.1`, anti-poursuite bâillon `art. 51–54 C.p.c.`, *Charte des droits et libertés de la personne* `RLRQ c. C-12`) et six manuels déterministes (`THREAT-01`..`THREAT-06`).

---

## 10. Pont ***Voie de Paix*** (*Peaceway*, `Psi + Rho + Omega`) — Défense Transfrontalière Zéro-Contagion et Anti-SLAPP (`LENS-PSI-PEACEWAY`, `/l6/psi/peaceway`, `v3.6`)

Jumelé à ***Voie de Paix* `v3.6` du `Scénario Psi`** ([psi_mediation/qc/README.md](../../psi_mediation/qc/README.md)) et au **`Scénario Omega`**, le `Scénario Rho` garde ***Bouclier Vivant*** (`/l6/rho/living-shield`) 100 % intact (`existingWaveGLensesPreserved == true`), en verrouillant sur `R3`–`R6` : `singleJurisdictionContagionFirewallVerified == true`, `subpoenaSterileZeroCrossNodeDidCount == 0` en `VLAN 40`, `singleExternalBankMaxShareBp <= 3300`, `carapaceFailoverMaxSec <= 60`, solidarité anti-SLAPP (`art. 51–54 C.p.c.`) et rejet des milices armées (`mimeticViolencePremiseRejected == true`). Contrat SHACL fermé : [shacl_psi_peaceway_v36.jsonld](../../../../core/6_intent/shacl/shacl_psi_peaceway_v36.jsonld).
