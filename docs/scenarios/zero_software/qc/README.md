# Scénario Zéro : Le Commun du Logiciel Souverain, des Jeux et de l'Infrastructure Numérique (`SCN-ZERO-SOFTWARE`)

* **Identifiant :** `SCN-ZERO-SOFTWARE`
* **Vague horizontale :** Vague A (Méta-noyau autopoïétique, accueil et homéostasie)
* **Édition Montréal / Québec (`fr-ca`) :** Ancrée dans *Montréal Grise*, la physique hivernale boréale (`-25 °C` / `248 150 mK`), la *Charte de la langue française* (*Loi 101*) et le *Code civil du Québec* (`C.c.Q.`) — voir la [Bible de Régionalisation (`fr-ca`)](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md) et la [Disposition des locales](../../LOCALIZATION_LAYOUT.md).
* **Version anglaise :** [../README.md](../README.md) (Spécifications détaillées : [../detailed/README.md](../detailed/README.md))
* **Édition Brésil & Lusophonie (`pt-br`) :** [../bra/README.md](../bra/README.md) (Spécifications détaillées : [../bra/detailed/README.md](../bra/detailed/README.md))
* **Spécifications détaillées (Cycle de vie, Ontologies, Intentions, UI/UX, BPMN et API Couche 7) :** [detailed/README.md](./detailed/README.md)
* **Spécification pleine pile versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## Ratification du Conseil Architectural & Synthèse des Cinq Perspectives (`Les Cinq Perspectives`)

Cette spécification de méta-scénario a été ratifiée par consensus unanime du Conseil Architectural des Cinq Perspectives (unanimous consensus reached) :

| Perspective du Conseil (`Les Cinq Perspectives`) | Représentation disciplinaire | Contribution fondamentale au scénario (`fr-CA` / Montréal) |
| :--- | :--- | :--- |
| **Concepteur de jeu** (*Game Designer*) | Architecte principal des systèmes et de l'expérience | **Culture vivante du logiciel libre, du jeu vidéo et du modding :** Le Scénario Zéro est aux biens numériques ce que le Scénario Alpha est aux ateliers physiques. Les membres forment des studios coopératifs de jeux indépendants (dans la grande tradition montréalaise du jeu vidéo, sans heures supplémentaires abusives ni microtransactions), conçoivent des systèmes d'exploitation sobres et publient des *mods* complets pour **Oasis**. Publier une mise à jour fluide pour un ordinateur récupéré de 15 ans ou un *mod* populaire confère l'état d'âme *« Ému par la joie collective autour de notre artisanat numérique (+45 moral) »* et le **Veto souverain de studio** contre tout logiciel espion ou boucle compulsive. |
| **Ingénieur de jeu** (*Game Engineer*) | Architecte principal simulation C++ et moteur | **Pipeline d'artefacts multi-niveaux en entiers 64 bits :** Composantes ECS alignées en cache (`SoftwareCatalogCapabilityComponent`, `RecursiveSbomDagComponent`, `SandboxedWasmModComponent`, `ReproducibleBuildJobComponent`, `OasisCanarySoakComponent`), voxels compacts 32 bits (`material_id = 120..123`), ABI de *modding* en bac à sable WebAssembly (`wasm32`) / Lua, et harnais de test C++20 exclusivement en arithmétique entière SI à virgule fixe (zéro virgule flottante IEEE 754). |
| **Spécialiste de la Pile Souveraine** (*Sovereign Stack Specialist*) | Architecte des systèmes de la Pile Souveraine | **Double rôle horizontal et vertical :** (1) industrie numérique horizontale distribuant OS, applications, jeux, *mods* et bibliothèques dans l'Agora locale ; (2) auto-hébergement autopoïétique vertical des sept démons de la pile (`col-sensord` jusqu'à `col-gatewayd` et `col-adversaryd`) sur `l1_l2.sock`..`l6_l7.sock` (via `/run/collective/ipc/l4_l5.sock`), compilation croisée déterministe sur au moins `3` nœuds indépendants et synchronisation P2P locale sans serveur central. |
| **Penseur solarpunk** (*Solarpunk Thinker*) | Écologiste biorégional régénératif | **Fin de l'obsolescence programmée & couplage thermique boréal :** Désintoxication des logiciels libres pour qu'ils tournent rapidement sur de vieux ThinkPad récupérés pendant 20 ans ; récupération de `>= 8 000 bp` (`80 %`) de la chaleur résiduelle des serveurs de compilation et de calcul (`50–60 °C`) pour préchauffer les bains communautaires (`Zeta`) et les serres hivernales (`Gamma`) sous `-25 °C` à Montréal ; financement sans extraction écologique de l'acquisition foncière via `FUS` (`Phi_t -> 0 CAD`). |
| **Spécialiste du scénario** (*Scenario Specialist*) | Architecte systèmes d'exploitation, moteurs et builds reproductibles | **Sécurité par capacités & conformité québécoise :** Distributions à micro-noyau sécurisé, graphes de nomenclature logicielle (`SBOM`) récursifs 100 % mis en cache hors ligne, vérification statique et dynamique (zéro télémétrie, zéro DRM, zéro opcode flottant dans les démons L2–L5), netcode déterministe à retour arrière, interface native en français selon la *Charte de la langue française* (*Loi 101*), et carapace coopérative sous la *Loi sur les coopératives* (*RLRQ, c. C-67.2*) et la *Loi 25*. |

**Consensus unanime atteint :** Les Cinq Perspectives ratifient sans réserve le Scénario Zéro comme méta-noyau numérique officiel de la Pile Souveraine pour Montréal et le Québec.

---

## 1. Portée visée et vision du domaine

Le Scénario Zéro est le **méta-scénario numérique autopoïétique** du Collectif. Il définit comment un milieu de vie, un îlot de ruelles vertes ou un atelier de quartier conçoit, compile, vérifie, distribue et maintient l'ensemble de sa pile logicielle — des micrologiciels temps réel des microcontrôleurs jusqu'aux démons des sept couches de la Pile Souveraine (`col-*`), à la **Constellation ouverte de lentilles d'application de la Couche 6**, aux suites de création collaborative, aux bacs à sable de simulation 3D (**Oasis**), aux jeux vidéo, aux *mods* communautaires et aux bibliothèques numériques hors ligne.

Au-delà de la création logicielle et ludique, le Scénario Zéro agit comme le **Commun souverain d'infrastructure numérique et d'exécution de calcul** du Collectif, offrant deux services structurants à tous les autres scénarios (`Tau` à `Omega`) tout en encadrant strictement la manière dont ces services peuvent être **contractés à travers la Couche 7 (repli transitoire entrant)** ou **offerts à la Couche 7 (service coopératif sortant via le `Scénario Epsilon`)** :

1. **Commun souverain de stockage de données numériques (`PaaS` au repos — `SovereignDataStorageVaultIntent` et `ErasureCodedStorageLeaseV50`) :** Fournit un stockage numérique persistant au repos, adressé par contenu (`CID`), encodé par effacement Reed-Solomon (`k-de-n` fragments dans `col-storaged`) et chiffré à la source par anneau ($R_0$ coffres personnels, $R_1$ CRDT familiaux ou de triplex, $R_2\text{–}R_4$ archives d'Alexandrie et des guildes, `clientSideCiphertextVerified == true`). **Frontière stricte avec le `Scénario Beta` (`dataTransferDelegatedToScenarioBeta == true`) :** le Scénario Zéro régit exclusivement **les données numériques au repos** (adressage par contenu, codage Reed-Solomon, détection de corruption de bits, scellement cryptographique et allocation sur disques NVMe/SSD/froids), tandis que **tout transfert et transport de données en mouvement** (routage fibre/radio Reticulum, liens WISP sans licence *ISDE Canada* et transport physique *sneakernet* `DTN` par triporteur à pneus cloutés en hiver) relève exclusivement du `Scénario Beta`.
2. **Commun de puissance de calcul générale et spécialisée (`SaaS` de calcul et de compilation — `SpecializedComputeAndCompilationServiceIntent` et `DeterministicComputeBatchLeaseV50`) :** Offre une exécution déterministe et isolée en bac à sable — incluant la **Compilation-comme-service (`COMPILATION_AS_A_SERVICE`)** (permettant à un portable récupéré vieux de 20 ans de déléguer des compilations lourdes multi-architectures Rust/C++20/Nix/Zephyr vers les bâtis alimentés au solaire et à l'hydroélectricité), les **simulations canari Oasis de 10 000 ticks (`Couche 1b`, `0x01`) et calculs par éléments finis (`FEA`) en entiers (`OASIS_AND_FEA_SIMULATION_SAAS`)** pour la charpente bois `CSA O86` des Scénarios `Xi` et `Eta`, les **parcours d'usinage CNC 5 axes et le rendu audio/lumière (`CAD_CAM_AND_MEDIA_RENDER_SAAS`)** pour `Alpha` et `Lambda`, ainsi que la **vérification formelle (`Lean 4`/`TLA+`) et la déconvolution d'essais cliniques ou scientifiques (`EPISTEMIC_AND_CLINICAL_COMPUTE_SAAS`)** pour `Iota` et `Chi`.

Inspiré par l'ingénierie des systèmes sobres et l'écosystème québécois d'économie sociale et de culture numérique libre (*Foulab*, *Réseau des Accorderies*, *Chantier de l'économie sociale*), le Scénario Zéro ne traite jamais le logiciel, le stockage ou le calcul comme une rente infonuagique opaque, mais comme un **artisanat convivial de proximité**. Chaque binaire exécuté sur un nœud est compilé de façon reproductible à partir d'un code source auditable, conçu pour tourner rondement sur des ordinateurs réusinés âgés de vingt ans, dépouillé de toute télémétrie et de tout piège attentionnel (*dark patterns*), conforme d'emblée à la *Charte de la langue française* (*Loi 101*), et couplé thermodynamiquement au bâtiment afin que la chaleur résiduelle des serveurs tempère l'eau domestique et les serres boréales en plein mois de janvier montréalais.

---

## 2. Le portrait actuel (Couche 7) et ses failles structurelles

Dans l'économie héritée du logiciel et des médias numériques (Couche 7), les personnes et les communautés se heurtent à quatre pièges systémiques :

1. **Féodalisme infonuagique et rente `SaaS` perpétuelle :** Les outils de travail quotidiens, suites de CAO, contrôleurs agricoles et logiciels de création sont verrouillés derrière des abonnements mensuels sans fin. Si le fournisseur augmente ses tarifs, fait faillite ou révoque un compte, la communauté perd l'accès à ses propres fichiers et à sa mémoire technique du jour au lendemain.
2. **Embonpoint logiciel et obsolescence électronique forcée :** Les systèmes d'exploitation commerciaux et les applications Web empaquetées dans des navigateurs consomment des gigaoctets de mémoire vive pour des tâches simples, rendant obsolètes en trois à cinq ans des portables et tablettes parfaitement fonctionnels et alimentant les filières de rebuts électroniques.
3. **Télémétrie de surveillance et capture algorithmique de l'attention :** Les applications grand public et jeux commerciaux sont conçus autour de la surveillance comportementale, des boucles de récompense variables, des fils addictifs et des microtransactions prédatrices qui épuisent la sérénité mentale.
4. **Chaînes d'approvisionnement opaques et épuisement du mainteneur isolé :** Les infrastructures critiques dépendent souvent de mainteneurs bénévoles solitaires au bord de l'épuisement, tandis que les exécutables binaires propriétaires dissimulent des portes dérobées et des dérives non déterministes en virgule flottante.

---

## 3. Large horizon fonctionnel

Le Scénario Zéro remplace la dépendance au nuage propriétaire par quatorze capacités numériques intégrées :

1. **Auto-hébergement autopoïétique de la Pile Souveraine :** Compilations hermétiques et reproductibles bit à bit sur architectures multiples (`x86_64`, `aarch64`, `riscv64`) de tous les démons du nœud, des images microcontrôleurs Zephyr RTOS et des modules de flux déterministes WebAssembly (`WASM`).
2. **Le SDK de la Constellation et la suite d'applications conviviales :** Outils de création pour des lentilles d'application légères de la Couche 6 (tablettes des cuisines collectives, carnets agroécologiques, bornes d'atelier, téléavertisseurs cliniques) et applications collaboratives locales d'abord (*local-first*) sur CRDT (CAO/FAO paramétrique, BIM, stations audionumériques, studios vectoriels/matriciels et visionneuses médicales).
3. **Le mandat du matériel récupéré de 20 ans (`<= 256 MiB` OS, `<= 512 MiB` App) :** Chaque démon système et chaque lentille de la Constellation respecte un plafond strict de `<= 256 MiB` de mémoire vive pour le système de base et `<= 512 MiB` pour l'arène applicative, afin que les vieux ThinkPad réusinés, Raspberry Pi et cartes RISC-V demeurent des postes de travail rapides pendant des décennies.
4. **Oasis, studios coopératifs de jeux et *modding* sans redevance :** Les jeux vidéo, jeux de rôle narratifs, simulateurs physiques et **Oasis** (à la fois jeu coopératif biorégional et jumeau numérique de la `Couche 1b`) sont développés en partenariat avec les musiciens, auteurs et artistes du `Scénario Lambda`, avec un graphe natif de *mods* et zéro redevance de plateforme.
5. **La diode de quarantaine Détox (`l6_l7.sock`) :** Un pipeline d'assainissement en salle blanche qui importe des paquets libres utiles depuis la Couche 7, retire les SDK de télémétrie, traceurs publicitaires et binaires fermés, remplace les appels infonuagiques par des liaisons locales CRDT/maillées et dépose le code source assaini dans l'entrepôt hors ligne local.
6. **Calcul thermodynamique et ordonnancement énergétique :** Les compilations CI lourdes, la cuisson d'éclairage 3D, les preuves formelles (`Lean 4` / `TLA+`) et l'inférence locale de modèles ouverts sont ordonnancés automatiquement durant les surplus solaires ou les heures creuses hors pointes hivernales d'Hydro-Québec, tout en récupérant `>= 8 000 bp` (`80 %`) de la chaleur des bâtis via des plaques froides hydroniques (`50–60 °C`) vers les bains (`Zeta`) et les serres nordiques (`Gamma`).
7. **Cycle de vie gouverné style Khronos/OpenGL, Équilibre dormant (« L'asymptote du $\TeX$ ») et réveil par dérive de substrat (`D1`, `D2`) :** Plutôt que la refonte perpétuelle du SaaS commercial — ou l'émulation binaire interne dans **Oasis (`Couche 1b`)** —, chaque artefact logiciel est suivi par un groupe de travail de la Couche 5 le long d'un **cycle BPMN en 5 phases entre les Couches 4 et 6** (*1. Friction vers RFC* $\to$ *2. Charte du groupe* $\to$ *3. Conception et compilation* $\to$ *4. Ratification de spécification* $\to$ *5. Exploitation et maintenance*), en ne projetant qu'une empreinte physique modérée en Couches 1–2 (`mW`/`uJ`, `mK`, usure SSD). Lorsqu'un logiciel mûr atteint une stabilité exemplaire (tel le $\TeX$ de Donald Knuth), les incidents tombent à zéro, la réputation opérationnelle $R_i(t) \to 0$ par entropie $\lambda$ dans le Grand Livre Thermodynamique, et le module entre en **Équilibre dormant** jusqu'à ce qu'une révision matérielle en Couche 1/2 (**Dérive de substrat**) déclenche un arrêt sécuritaire en Couche 4 décompilé en carte de **Diff sémantique en Couche 6**.
8. **Commun souverain de stockage numérique (`PaaS` au repos et clés de poche personnelles $R_0$ *local-first* — `SovereignDataStorageVaultIntent`, `ErasureCodedStorageLeaseV50`, `LocalFirstR0PersonalPocketDriveV50`) :** Fournit à tous les scénarios (sauvegardes des coffres $R_0$ et de *L'Œil Intérieur* du `Scénario Tau`, brevets et attestations du `Scénario Kappa`, archives d'Alexandrie du `Scénario Iota`, modèles CAO/BIM `Alpha`/`Xi`, dossiers cliniques remis en main propre `Chi`, matrices audio `Lambda`) un stockage persistant codé Reed-Solomon (`k-de-n`) et vérifié contre la dégradation des bits (`storageCapacityBytes`, `clientSideCiphertextVerified == true`), tout en déléguant tout transport en mouvement au `Scénario Beta` (`dataTransferDelegatedToScenarioBeta == true`). Suivant le principe physique des clés *sneakernet*, chaque gardienne ou gardien conserve la **garde primaire *local-first* de ses données personnelles $R_0$ sur une clé de poche USB-C/NFC chiffrée (`LocalFirstR0PersonalPocketDriveV50`, `localFirstPersonalDrivePrimaryCustodyVerified == true`)**, peut répliquer des fragments chiffrés côté client sur une clé secondaire ou dans `col-storaged`, et garde le **droit unilatéral de détruire ses propres données (`rightToDestroyPersonalDataGuaranteed == true`)**. En Couche 7 : (a) **contracter du stockage *via* la Couche 7 (`INBOUND_CONTRACTED_L7_BLIND_FALLBACK`)** lorsque le nœud amorce ses disques ($D_{\mathrm{storage}} > 0$) en n'envoyant que des fragments Reed-Solomon bourrés et chiffrés localement avec `XChaCha20-Poly1305` (zéro texte clair ni métadonnées exposées) ; (b) **offrir du stockage *à* la Couche 7 (`OUTBOUND_OFFERED_L7_ARCHIVAL_PAAS`)** aux coopératives alliées et archives scientifiques ouvertes via le `Scénario Epsilon` jusqu'à `Phi_t = 0 CAD`, avec préemption constitutionnelle garantie pour les besoins internes du commun (`commonsStoragePreemptionGuaranteed == true`).
9. **Commun de puissance de calcul générale et spécialisée (`SaaS` — `SpecializedComputeAndCompilationServiceIntent` et `DeterministicComputeBatchLeaseV50`) :** Expose les grappes CPU/GPU/FPGA/RISC-V à refroidissement liquide (`col-execd` + `col-swarmd`) en tant que fabrique `SaaS` interne et disciplinée en Couche 7 : (a) **Compilation-comme-service (`COMPILATION_AS_A_SERVICE`)** restituant des binaires déterministes co-signés par seuil (`deterministicOutputCid`) ; (b) **Simulation, CAO/FAO et calculs spécialisés (`SaaS`)** (`OASIS_AND_FEA_SIMULATION_SAAS`, `CAD_CAM_AND_MEDIA_RENDER_SAAS`, `EPISTEMIC_AND_CLINICAL_COMPUTE_SAAS`). La **sous-traitance ponctuelle en Couche 7 (`INBOUND_CONTRACTED_L7_BURST_RUNNER`)** est restreinte aux charges publiques/non-$R_0$ avec **double vérification reproductible obligatoire (`reproducibleReceiptVerificationRequired == true`)**, tandis que l'**offre `SaaS` sortante** s'exécute dans des bacs à sable matériels `VLAN 40` / `WASM` / `KVM` isolés (`l7TenantSandboxEscapePacketsCount == 0`), en convertissant les travaux externes en `>= 8 000 bp` d'eau chaude gratuite et en acheminant toute rémunération humaine de travail directement vers le **Fonds fiduciaire privé non custodial en $R_0$** du gardien conformément à la *Loi sur les normes du travail* (*LNT*) (`statutoryMinimumWageAndUnionFloorCompliant == true`).
10. ***La Lentille du Seuil* (*The Threshold Lens*) — Portail d'accueil du Collectif sans persistance sur téléphone intelligent et à double navigation maillage / clé de poche DTN `Scénario Bêta` (`/l6/zero/home`, `ThresholdHomeLensPortalIntent`) :** Porte d'entrée unifiée de la Couche 6 du Collectif — aussi accessible depuis un ordinateur de bureau ou une tablette à encre électronique que depuis le navigateur ou l'enveloppe légère d'un cellulaire hérité, sans céder un seul principe de souveraineté :
    * **Création de nœuds et de membres (humains + animaux de compagnie) :** Pilote la création de nouveaux nœuds $R_1$/$R_2$ (`NodeGenesisIntent`) et de nouveaux membres — **personnes (gardiens actifs $N_s$ ou participants non-gardiens $N_p$) ET leurs animaux de compagnie** (`Scénario Tau` `GenesisOnboardingIntent` & `NonHumanCompanionGenesisAndDignityIntent`, appuyés par la tutelle de parenté choisie `Scénario Omicron`, la nutrition adaptée `Scénario Gamma` et les soins vétérinaires `Scénario Chi`).
    * **Actifs du Sanctuaire $R_0$ + liens Couche 7 cloisonnés :** Donne un accès unifié à tous les actifs numériques hébergés dans le **Sanctuaire $R_0$** personnel (**L'Œil Intérieur**, *Almanach*, dossiers cliniques de clé de poche `Chi`, coffres de migration et permis `Tau`, *Jukebox*, archives familiales) à côté d'un tiroir strictement mis en quarantaine de **Liens de données gérés Couche 7** (favoris/portails acheminés via `col-gatewayd` / `Scénario Epsilon` avec zéro fuite de traceurs ou de métadonnées vers $R_0$).
    * **Interdiction stricte de stockage permanent sur téléphone intelligent (`smartphonePermanentStorageForbidden == true`, `zeroClientFlashPersistenceVerified == true`) :** Même ouverte sur un navigateur mobile hérité ou une enveloppe native, **zéro octet de données $R_0$ n'est jamais écrit sur la mémoire flash du cellulaire** (`Cache-Control: no-store`, zéro écriture `IndexedDB`/`localStorage`/`SQLite`/sauvegarde infonuagique ; la mémoire vive volatile de session est effacée au verrouillage ou à la fermeture). La navigation s'opère uniquement via **(a) l'effet maillage local/biorégional du Collectif** (`VLAN 30`/Wi-Fi Direct/Reticulum/`iroh`) et **(b) les réseaux DTN du `Scénario Bêta` couplés à une clé de poche `LocalFirstR0PersonalPocketDriveV50` portée sur soi**.
11. **La Trousse-Graine du Collectif autonome à 3 paliers (`CollectiveSeedKitMontageV50` / `CollectiveSeedKitDeploymentIntent` — *« Ne jamais monter en hauteur avant d'essaimer en largeur »*) :** Montage physico-numérique piloté par le `Scénario Zéro` (avec le `Scénario Tau` comme second pilier, reliant `Kappa`, `Omicron`, `Phi`, `Chi`, `Pi`, `Bêta` et le Plan 4 d'`Alpha`) dimensionné strictement à **l'échelle humaine et écologique** (`horizontalFederationBeforeVerticalScaleEnforced == true`) — refusant toute centralisation hyperscale absurde :
    * **Palier 1 — Trousse-Graine Pousse minimale (`TIER_1_MINIMAL_SPROUT_5X`, groupes de 5 amis) :** Livrée par **lots de 5** boîtiers silencieux sans ventilateur de la taille d'un livre (`15–45 W` crête chacun, `<= 200 cB`, `8–16 GiB` RAM, `2–4 TB` NVMe = `6–12 TB` utiles en Reed-Solomon `3-de-5` + récupération Shamir `3-de-5`) et `5×` clés de poche `LocalFirstR0PersonalPocketDriveV50`. Soutient **`P = 5–50` personnes** (plus leurs animaux de compagnie) et **`N = 5` ancres physiques hébergeant `12–25` nœuds logiques $R_0$/$R_1$/$R_2$**, maillés d'office à **l'environnement planétaire partagé $R_6$** (du bas vers le haut depuis $R_0$, tout en reconnaissant que la planète nous est commune). Même si **1 seul ami administre activement** et que les **4 autres amis ne touchent jamais à l'administration**, leurs 4 boîtiers silencieux à la maison assurent la résilience cryptographique (résistant à 2 pertes simultanées) et gardent des portes ouvertes (`Chemin 1`/`Chemin 4`).
    * **Palier 2 — Trousse communautaire prête pour chambre de refroidissement (`TIER_2_COOLING_CHAMBER_5X_OR_7X`, groupes de 5 ou 7) :** Châssis modulaires prêts pour refroidissement liquide/immersion (`300 W–1,5 kW` par unité ; grappe de `1,5–10,5 kW`) à raccords rapides sans goutte se branchant directement au **Plan 4 du `Scénario Alpha` (`ScaledHydronicHeatCaptureManifoldBlueprintV50` Stade 1/2, capture `>= 8 500 bp`)**. Livrée par **lots de 5 (`3-de-5`) ou de 7 (`4-de-7`/`5-de-7` recommandé pour la marge de maintenance)**, soutenant **`P = 50–500` personnes** et **`N = 25–120` nœuds** tout en chauffant les douches `Scénario Sigma`, les cuisines `Scénario Gamma` et les serres hivernales québécoises.
    * **Palier 3 — Structure en cascade thermique au plafond écologique maximal (`TIER_3_ECOLOGICAL_CEILING_CASCADE`, anneaux fédérés de 5 à 7 sites) :** Impose un **plafond écologique constitutionnel strict de `<= 100 kW` (`100 000 000 mW`) et `P = 500–5 000` personnes (`N = 100–500+` nœuds) par site physique** (`evaporativeCoolingTowersBanned == true`). Implantée uniquement là où existe un grand puits thermique annuel — chauffant **piscines communautaires, bassins d'hydrothérapie `Chi`/`Phi` et immeubles d'habitation multifamiliaux** par **cascade thermique en 3 étages** (`55–65 °C` ECS d'immeubles et préchauffage de lavage `Gamma`/`Mu` $\to$ `35–45 °C` planchers radiants d'appartements / aînés `Phi` et bains `Zêta` $\to$ `26–32 °C` piscines et serres d'hiver, retour `22–26 °C` sans aucun refroidisseur). Au-delà de ce plafond humain et écologique, **on ne monte jamais en hauteur avant d'essaimer en largeur** : la demande supplémentaire se fédère horizontalement vers la prochaine piscine, le prochain immeuble ou le prochain bain public !
12. **Le Cercle autopoïétique `Scénario Zéro` $\longleftrightarrow$ `Scénario Alpha` (`AlphaZeroAutopoieticFabricationCircleMontageV50` — Univers numérique comme origine et bord de retour, mais spirale ouverte ascendante) :** Reconnaît le **`Scénario Zéro`** comme son propre univers numérique et la frontière circulaire de départ et de retour de la fabrication physique (`zeroToAlphaDigitalGenesisVerified == true`, `alphaToZeroSubstrateReturnVerified == true`) : chaque plan physique *naît* dans le `Scénario Zéro` (CAO paramétrique / *Collective Alpha Studio*, schémas `SHACL` zéro-flottant, répétition `Oasis` `0x01` de `10 000 ticks`, parcours `CAD_CAM_AND_MEDIA_RENDER_SAAS`, micrologiciels RISC-V/Zephyr), se matérialise dans les six modalités du `Scénario Alpha` (bois, métal CNC, polymère recyclé, mécatronique, fibres animales/végétales `Gamma`/`Êta`, et Modalité 6 `GLASS_AND_CERAMIC_CRAFT`), puis **retourne du matériel vers le `Scénario Zéro`** (cartes `PCB` ouvertes, plaques froides cuivre, collecteurs de chambre de refroidissement, lentilles optiques en verre, coques `LocalFirstR0PersonalPocketDriveV50` et boîtiers `CollectiveSeedKitMontageV50`) — tout en demeurant une **spirale ouverte ascendante (`openSpiralBeyondDigitalClosureVerified == true`)**, jamais une finalité ultime fermée, car l'écologie vivante (`Gamma`/`Êta`), la maîtrise artisanale (`Kappa`/`Phi`), la culture (`Lambda`) et la science ouverte planétaire $R_6$ (`Iota`/`Pi`) transcendent continuellement le calcul.
13. **Outillage de simulation de domaine enfichable et pont de commande d'outils manquants pour *Tuteur Socratique* et *Sceau de Guilde* (`SocraticTutorToGuildmarkLearningMontageV50`) :** Rejette explicitement le mythe d'`Oasis` comme outil-dieu unique pour tous les métiers (`oasisSingleGodToolMythRejected == true`, `pluggableDomainSimulationToolingEnabled == true`). Alimente l'inférence socratique locale à poids ouverts (`aiTeachingOrMentorReplacementForbidden == true`, `socraticInquiryOverDirectAnswersEnforced == true`) et reçoit directement les commandes de simulateurs manquants depuis **Tuteur Socratique** (`Scénario Iota`, `/l6/iota/socratic-tutor`) et **Sceau de Guilde** (`Scénario Kappa`, `/l6/kappa/guildmark`) (`scenarioZeroMissingToolCommissionBridgeEnabled == true`) afin de bâtir, désintoxiquer ou empaqueter des simulateurs spécialisés (SPICE/KiCad, traceurs CNC, FEA, simulateurs de chimie/clinique) ; tant qu'un outil souverain local n'existe pas encore, discipline la portée éducative en Couche 7 via `col-gatewayd` pour **privilégier d'abord les modèles et outils libres/gratuits tout en autorisant un recours en bac à sable aux outils commerciaux au besoin (`l7OpenSourceAndFreeToolPreferenceEnforced == true`, `l7CommercialToolFallbackPermittedWhenNeeded == true`)**.
14. **Boucler la boucle complète de la Trousse-Graine Palier 1 `5×` (Jalon 0) jusqu'à la terre libérée (`FUS`) et au don au suivant (`HorizonPathSeedKitToLiberatedLandMontageV50` / `/l6/omega/horizon-path` — *Sentier de l'Horizon*) :** Relie le Jalon 0 **`TIER_1_MINIMAL_SPROUT_5X`** du `Scénario Zéro` et ***La Lentille du Seuil*** (`/l6/zero/home`, où 1 gardien actif + 4 amis passifs démarrent aussitôt en logements locatifs montréalais) directement au guide en 5 jalons **Sentier de l'Horizon** (*Horizon Path*) du `Scénario Omega` — bouclant la boucle planétaire lorsque des bassins versants découplés mûrs consacrent `>= 500 bp` (`5 %`) de leur surplus annuel à fabriquer et offrir de nouvelles Trousses-Graines Palier 1 (`genesisSeedbedPayItForwardMinBp >= 500`, `horizontalFederationBeforeVerticalScaleEnforced == true`) aux 5 amis suivants !
15. **Profils informatiques jeunesse antidopamine & sans surveillance pour ***Éclaireur*** (*Wayfinder*, `YouthAgencyAndGraduatedSovereigntyMontageV50` / `/l6/delta/wayfinder`) :** Dote la lentille ***Éclaireur*** (`Scénario Delta`, `LENS-DELTA-WAYFINDER`) d'une informatique créative calme et hors ligne d'abord (`antiDopamineOfflineFirstTechVerified == true`) — bannissant structurellement défilement infini, algorithmes captateurs d'attention, tableaux de points disciplinaires (`childBehaviorPointScoringForbidden == true`), pistage GPS continu (`gpsContinuousAnkleTrackingForbidden == true`) et coupe-circuits punitifs parentaux (`coerciveAccessRevocationForbidden == true`), tout en protégeant la frontière `R0` adolescente (`developmentalR0PrivacyBoundaryActive == true`).
16. **Retrait de DRM infonuagique & résurrection logicielle sur 20 ans pour ***Kintsugi*** (`LegacyShellRetrofitAndRightToRepairMontageV50` / `/l6/xi/kintsugi`) :** Publie des images libres reproductibles Linux/RISC-V/OpenWRT libérant ordinateurs portables, routeurs, thermostats et appareils « intelligents » de 10–20 ans de l'obsolescence programmée (`Loi 29`, `plannedObsolescenceDrmStripped == true`, `hardwareServiceLifeExtensionMinYears >= 10`) dans la lentille ***Kintsugi*** du `Scénario Xi`.

---

## 4. La surface de la Couche 6 : besoins, intentions, représentations sémantiques et lentilles d'application

### A. Besoins humains et intentions canoniques
Les développeurs, artistes, mainteneurs et résidents coordonnent la production numérique à l'aide de huit intentions JSON-LD principales :
* **`SoftwareOrGameProductionIntent` :** Commande d'une nouvelle lentille d'application, d'un correctif de démon, d'une compilation de jeu ou d'un lot CI hermétique, en liant automatiquement la récupération de chaleur hydronique et le plafond acoustique nocturne des chambres (`<= 380 cB`).
* **`CommunityModPublicationIntent` :** Publication d'un *mod* créatif, d'une extension ontologique, d'un lot de formulaires SHACL ou d'une simulation pédagogique (`Scénario Iota`) avec attribution cryptographique automatique aux dépendances amont.
* **`SoftwareAgoraPackageManifest` :** Enregistrement d'un CID de paquet compilé de manière reproductible et co-signé par seuil dans le catalogue logiciel décentralisé du maillage.
* **`DrudgeryAutomationIntake` (jumelée au `Scénario Sigma`) :** Réception des quêtes de soulagement ergonomique issues des guildes physiques afin de les transformer en projets ouverts d'automatisation et de micrologiciels conviviaux.
* **`SovereignDataStorageVaultIntent` (jumelée à `ErasureCodedStorageLeaseV50`) :** Provisionnement de stockage au repos (`PaaS`) codé Reed-Solomon (`k-de-n`) et chiffré côté client (`storageCapacityBytes`, `clientSideCiphertextVerified == true`, `dataTransferDelegatedToScenarioBeta == true`), ou encadrement des fragments aveugles entrants et des baux d'archivage coopératif sortants (`commonsStoragePreemptionGuaranteed == true`).
* **`SpecializedComputeAndCompilationServiceIntent` (jumelée à `DeterministicComputeBatchLeaseV50`) :** Répartition des lots généraux ou spécialisés (`COMPILATION_AS_A_SERVICE`, `OASIS_AND_FEA_SIMULATION_SAAS`, `CAD_CAM_AND_MEDIA_RENDER_SAAS`, `EPISTEMIC_AND_CLINICAL_COMPUTE_SAAS`) sur les bâtis locaux à récupération thermique ou via des canaux Couche 7 vérifiés (`reproducibleReceiptVerificationRequired == true`, `l7TenantSandboxEscapePacketsCount == 0`).
* **`ThresholdHomeLensPortalIntent` (***La Lentille du Seuil*** — `/l6/zero/home`) :** Ouverture du portail d'accueil canonique du Collectif pour créer des nœuds (`NodeGenesisIntent`) et des membres — humains (gardiens ou non-gardiens) et leurs animaux de compagnie (`Scénario Tau`/`Omicron`/`Chi`) —, accéder aux actifs numériques du Sanctuaire $R_0$ et atteindre des liens de données gérés Couche 7 cloisonnés strictement en mémoire vive éphémère (`smartphonePermanentStorageForbidden == true`, `zeroClientFlashPersistenceVerified == true`) via l'effet maillage du Collectif ou une clé de poche `LocalFirstR0PersonalPocketDriveV50` synchronisée sur le réseau DTN du `Scénario Bêta`.
* **`CollectiveSeedKitDeploymentIntent` (`CollectiveSeedKitMontageV50`) :** Déploiement d'une grappe-graine souveraine autonome de 5 unités (`TIER_1_MINIMAL_SPROUT_5X`, `P = 5–50`, `N = 5–25`), d'une trousse de 5 ou 7 unités prête pour chambre de refroidissement (`TIER_2_COOLING_CHAMBER_5X_OR_7X`, `P = 50–500`, `N = 25–120`) ou d'une ancre thermique de district au plafond écologique (`TIER_3_ECOLOGICAL_CEILING_CASCADE`, `P = 500–5 000`, `<= 100 kW`, `horizontalFederationBeforeVerticalScaleEnforced == true`) reliant `Zéro` + `Tau` + `Kappa`/`Omicron`/`Phi`/`Chi`/`Pi` + `Bêta`/`Alpha` depuis les frontières $R_0$/$R_1$/$R_2$ jusqu'au maillage planétaire $R_6$.

### B. Représentations sémantiques et lectures déterministes (*Read-Backs*)
`col-commonsd` expose le commun logiciel à travers des graphes ontologiques autodescriptifs sous `https://w3id.org/collective/v1/` (interfaces et libellés nativement en français conformément à la *Loi 101*) :
* **Étiquettes nutritionnelles de capacité (`AppCapabilityManifestV1`) :** Chaque lentille ou paquet affiche avant installation une **Étiquette nutritionnelle de capacité** en langage clair déclarant les plafonds mémoire (`<= 512 MiB`), l'absence totale de virgule flottante (`0` opcode IEEE-754 dans les modules déterministes), les portées RBAC demandées (`intent:author`, `crdt:read`), l'isolation réseau (`Accès VLAN 40 : ZÉRO`) et le résultat du test canari `>= 10 000` ticks dans Oasis (`0x01`).
* **DAG Merkle de nomenclatures `SBOM` adressées par contenu :** Relient chaque CID binaire à son arbre de code source exact, au hachage du compilateur et aux DID des contributeurs, faisant circuler automatiquement la reconnaissance non financière en Richesse Réputationnelle ($\mathcal{R}$) dans le Grand Livre Thermodynamique.
* **Lecture déterministe obligatoire de publication :** Avant que les mainteneurs co-signent une version avec leurs clés matérielles, la lentille présente une **Lecture Déterministe** soulignant toute modification des permissions, de l'empreinte mémoire ou des sockets par rapport à la version antérieure.

### C. Constellation de lentilles d'application et modalités sans écran
La Couche 6 sert l'artisanat numérique au moyen de lentilles sobres qui suppriment `91 %` du bruit de compilation et de télémétrie routinière :

| Lentille d'application / Modalité | Contexte cible et portée RBAC | Expérience humaine et atténuation de variété |
| :--- | :--- | :--- |
| ***La Lentille du Seuil* (*The Threshold Lens*) — Page d'accueil du Collectif (`/l6/zero/home`)** | Tout navigateur / Encre électronique / Enveloppe légère de cellulaire (`home:portal`, `r0:ephemeral_ram`) | Porte d'entrée universelle du Collectif : crée des nœuds et des membres (personnes — gardiens ou non — et leurs animaux de compagnie), ouvre les actifs numériques du Sanctuaire $R_0$ aux côtés d'un tiroir cloisonné de liens gérés Couche 7, et garantit **zéro stockage flash permanent sur téléphone intelligent** (`smartphonePermanentStorageForbidden == true`) en naviguant uniquement par le maillage du Collectif ou une clé de poche `LocalFirstR0PersonalPocketDriveV50` synchronisée sur `Scénario Bêta` DTN. |
| **Studio Forge Souveraine** | Portable réusiné / Poste (`forge:author`, `bpmn:review`) | EDI local d'abord (*local-first*), établi de *mods* et éditeur SHACL/JSON-LD ; affiche l'état de reproductibilité Nix/Guix et planifie les lourdes compilations hors pointe énergétique ou lors des surplus solaires. |
| **Registre des étiquettes nutritionnelles de capacité** | Tablette / Encre électronique / Bureau (`crdt:read`, `gov:ratify`) | Affiche des étiquettes à contraste élevé pour chaque logiciel et *mod* ; permet d'inspecter les permissions et de confirmer zéro télémétrie avant l'appariement sur VLAN 30 via `#pair_token`. |
| **Inspecteur de quarantaine Détox** | Établi de mainteneur (`forge:detox`) | Visionneuse de *diff* côte à côte soulignant les points d'écoute de pistage Couche 7 retirés, les verrous de licence infonuagique éliminés et les appels flottants remplacés avant l'entrée dans le miroir hors ligne. |
| **Synchronisateur DTN de paquets par triporteur** | Sans écran / CLI / Station encre électronique (`courier:dtn`) | Synchronise des versions multi-gigaoctets, ressources ludiques et images système par clés *sneakernet* transportées en triporteur d'hiver (`Scénario Beta`) et liens radio Reticulum sans connexion Internet. |
| **Inspecteur des coffres de stockage et fragments Reed-Solomon (`PaaS`)** | Établi de stockage / Tablette (`storage:paas`, `crdt:read`) | Affiche la santé des fragments `k-de-n` sur NVMe/SSD/archive froide, les vérifications anti-corruption, les preuves de chiffrement à la source $R_0/R_1$ (`clientSideCiphertextVerified == true`) et l'évacuation des fragments aveugles Couche 7 ($D_{\mathrm{storage}} \to 0$). |
| **Répartiteur de compilation et calcul spécialisé (`SaaS`)** | Portable réusiné / Terminal de guilde (`compute:saas`, `forge:author`) | Délègue les compilations multi-architectures, canaris Oasis de 10 000 ticks, calculs `FEA` en entiers (`Xi`) ou parcours CNC 5 axes (`Alpha`) aux bâtis hydroniques à récupération thermique, en retournant des reçus déterministes `deterministicOutputCid`. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

À toutes les échelles, la Couche 5 évalue le poids décisionnel strictement sur les **Membres du nœud ($N_s$ gardiens actifs du groupe de travail)** selon la formule constitutionnelle unifiée $V_i(t) = B + R_i(t) = 1 + R_i(t)$ (en points de base à virgule fixe dans le Grand Livre Thermodynamique : $V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$), où $B = 1$ (`10 000 bp`) est le socle civique non décroissant et $R_i(t)$ la réputation opérationnelle à décroissance exponentielle ($\tau_{1/2}$) :

1. **Échelle du gardien solitaire ($N = 1 \implies N_s = 1$ opérateur, $N_p = 1$ personne servie) :**
   * *Contexte :* Un résident ou développeur exploitant un serveur domestique autonome (`col-storaged` + applications locales) sur un mini-PC ou un ThinkPad récupéré dans un triplex montréalais.
   * *Modèle de gouvernance :* **Souveraineté personnelle complète sans cérémonie ($V_1(t) = 1 + R_1(t) = 100\,\%$).** Détenir `100 %` d'un nœud d'une personne relève de l'autonomie pure car les flux Couche 4 n'affectent que sa propre empreinte matérielle en Couche 1. L'opérateur peut créer, bifurquer (*fork*) et déployer immédiatement ; les garde-fous automatisés des Couches 5 et 6 continuent de vérifier l'étiquette nutritionnelle, l'absence de flottants et le plafond acoustique nocturne (`<= 380 cB`).
2. **Gardien unique ou noyau dyadique servant un cercle plus large ($N_s = 1$ ou 2, $N_p > 1$ personnes servies) :**
   * *Contexte :* Un ou deux administrateurs de quartier maintenant le serveur partagé et le catalogue de lentilles pour une ruelle verte de 5 à 15 logements ($N_p > 1$).
   * *Modèle de gouvernance :*
     * **Portée stricte à $N_s$ et bris d'égalité dyadique ($N_s = 2$) :** Dans un duo de mainteneurs ($N_s = 2$), toute réputation opérationnelle active $R_1(t) > 0$ tranche en faveur du mainteneur actif tout en garantissant au partenaire dissident une liberté totale de bifurcation (*fork*) sur le graphe adressé par contenu. Les résidents $N_p$ soumettent des rapports de friction anonymes sans microgérer le compilateur.
     * **Isolation applicative au moindre privilège :** Chaque voisin appaire son appareil via des baux `AppCapabilityToken` restreints sur TLS v1.3 en VLAN 30 ; le mainteneur n'a jamais accès aux notes privées $R_0$, dossiers médicaux ou données familiales des voisins.
     * **Canari avant production et bouclier anti-martyre :** Toute mise à jour partagée doit réussir un essai fantôme de `10 000 ticks` dans **Oasis (`0x01`)**, tandis que le `Scénario Sigma` place les souhaits non critiques dans une file calme à tirage volontaire (*pull-only*).
3. **Guilde multi-gardiens servant une communauté et une biorégion ($N_s > 1$ gardiens, $N_p > 1$ communauté et nœuds pairs) :**
   * *Contexte :* Une guilde fédérée de logiciel libre et de jeux ($N_s = 10$ à 100+ développeurs, artistes et auditeurs) à l'échelle du bassin du Saint-Laurent ($R_2 \dots R_5$).
   * *Modèle de gouvernance :*
     * **Immunité contre la capture d'un nœud dormant par un mainteneur isolé ($N_s > R_i(t) + 2$) :** Lorsqu'un module mûr repose en **Équilibre dormant (« L'asymptote du $\TeX$ »)** et que $R_i(t) \to 0$ pour tous les auteurs, une méritocratie pure ($B=0$) permettrait à un opportuniste soumettant un petit correctif de s'emparer de `100 %` du vote. Parce que chaque membre $N_s$ conserve $B = 1$ (`10 000 bp`), dès que $N_s > R_i(t) + 2$, la part d'un acteur isolé reste strictement sous `50 %`.
     * **Co-signature par seuil bi-guilde (`t-de-n` FROST) :** Promouvoir un démon central ou une lentille par défaut exige des signatures matérielles indépendantes de la **Guilde logicielle** et de la **Guilde sécurité/épistémique** (`Scénario Rho`/`Iota`).
     * **Veto créatif de studio (`Protocole de refus`) et liberté de *fork* :** Tout développeur, artiste ou testeur détient un veto architectural sans pénalité pour bloquer l'ajout de télémétrie ou de pièges attentionnels, tout en conservant le droit de bifurquer proprement le projet avec propagation de réputation par SBOM.

---

## 6. Encadrement de la portée en Couche 7 (Transition extractive vs défense pure)

| Mode de portée | Objectif de gouvernance et déclencheur | Contrôles constitutionnels et extinction automatique |
| :--- | :--- | :--- |
| **1. Portée extractive / transitoire en Couche 7** | **A. Ingestion de paquets libres amont :** Récupération de compilateurs, noyaux Linux/Zephyr et bibliothèques scientifiques depuis l'Internet public.<br>**B. Édition coopérative de jeux/logiciels + offre de stockage (`PaaS`) et de calcul/compilation (`SaaS`) (`policy:commons_plus_l7_zero_bill`) :** Diffusion d'éditions commerciales d'**Oasis** et de jeux indépendants, ou offre d'archivage chiffré zéro connaissance (`PaaS`) et de compilation reproductible / vérification formelle (`SaaS`) aux coopératives alliées, cégeps/universités et organismes communautaires via une **coopérative de solidarité ou de travail** (*Loi sur les coopératives*, RLRQ, c. C-67.2) dans le `Scénario Epsilon`.<br>**C. Sous-traitance transitoire de stockage aveugle (`PaaS`) et de calcul de pointe (`SaaS`) :** Location temporaire de stockage objet S3 ou de serveurs éphémères lorsque la capacité locale d'un nœud en démarrage reste insuffisante ($D_{\mathrm{storage}}, D_{\mathrm{compute}} > 0$). | • **Diode obligatoire de quarantaine Détox :** Aucun code externe ne franchit `l6_l7.sock` sans suppression automatisée des balises de télémétrie, binaires propriétaires et appels infonuagiques.<br>• **Discipline des canaux entrants (`clientSideCiphertextVerified == true`, `reproducibleReceiptVerificationRequired == true`) :** En stockage entrant, `col-storaged` n'émet que des fragments Reed-Solomon chiffrés localement en $R_0/R_1$ (`XChaCha20-Poly1305`) en laissant tout transport au `Scénario Beta` (`dataTransferDelegatedToScenarioBeta == true`). En calcul de pointe entrant, aucune donnée $R_0/R_1$ ne sort et tout binaire reçu doit passer une vérification bit à bit (`deterministicOutputCid`).<br>• **Isolation `VLAN 40` / `WASM` / `KVM` sortante, préemption du commun et salaire conforme `LNT` vers $R_0$ :** Les locataires externes s'exécutent dans des bacs à sable matériels isolés (`l7TenantSandboxEscapePacketsCount == 0`) avec préemption immédiate du commun (`commonsStoragePreemptionGuaranteed == true`). Les recettes s'arrêtent à `Phi_t = 0 CAD` (tout en transformant le calcul externe en `>= 8 000 bp` de chauffage hydronique pour `Zeta`/`Gamma`), et toute prestation humaine facturée respecte le salaire minimum et les conventions syndicales (`LNT`, RLRQ, c. N-1.1 ; `statutoryMinimumWageAndUnionFloorCompliant == true`) avec versement direct au **Fonds fiduciaire privé non custodial en $R_0$** (`Scénario Tau`/`Epsilon`).<br>• **Suivi de dépendance matérielle ($D_t \to 0$) :** Processeurs, disques et baux infonuagiques transitoires sont inscrits au Registre de dépendance héritée pour guider la récupération (`Scénario Mu`). |
| **2. Portée purement défensive en Couche 7** | **A. Bouclier *copyleft* et antériorité défensive (*Prior Art*) :** Empêcher l'appropriation corporative ou les poursuites abusives par brevets contre les logiciels et moteurs du Collectif.<br>**B. Sécurité opérationnelle des contributeurs (`Camouflage sémantique ordinaire` et *Loi 25*) :** Protéger les développeurs individuels contre le *doxxing*, les représailles patronales ou le harcèlement juridique. | • **Licences réciproques fortes et bouclier canadien :** Diffusion externe sous licences `GNU AGPLv3` / `CERN-OHL-S v2` portées par la coopérative de solidarité (*RLRQ, c. C-67.2*), avec dépôt d'antériorité dans *Software Heritage* (`SWHID`) et enregistrement défensif au registre canadien de l'**OPIC / CIPO** (*Loi sur le droit d'auteur*).<br>• **Pseudonymat et *Loi 25* (*RLRQ, c. P-39.1*) :** `col-commonsd` dépouille tous les graphes internes `did:peer` avant toute publication sur `l6_l7.sock`, signant les dépôts publics uniquement avec la clé de la coopérative en `VLAN 40`. |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud et des ontologies (Genèse, Évolution, Déclassement et Sens)

Méta-scénario numérique fondateur du Collectif, le Scénario Zéro établit une **philosophie du cycle de vie autopoïétique** en quatre piliers qui sert de modèle architectural à l'ensemble des 25 scénarios — tout en résolvant le paradoxe du démarrage à froid du tout premier nœud lorsqu'aucune infrastructure locale préalable n'existe encore. Le modèle est résumé ci-dessous et détaillé sur le plan technique dans [./detailed/README.md](./detailed/README.md) :

```mermaid
flowchart LR
    subgraph L7["Substrat hérité Couche 7 (Amorçage Jour 0)"]
        B["1A. Serveur Balise de Genèse\n(Pile complète en L7 + Lentille HTML5 L6)"]
        P["1B. Mandataire de bordure L7 sans état\n(Clés effacées ; relais/miroir seulement)"]
    end
    subgraph Sovereign["Infrastructure souveraine locale et maillée (Couches 1–6)"]
        G["1C. Nœud local autopoïétique\n(Matériel réusiné sur VLAN 30)"]
        E["2. Flux d'évolution du nœud\n(Échelle × Aptitude F_node × Dépendance D_t)"]
        O["4. Cycle de vie sémantique et ontologique\n(Dialecte -> SHACL/QUDT -> Context_CID ratifié)"]
        D["3. Déclassement propre du nœud\n(Archivage 3x -> Pierre tombale -> Démontage L7 -> Effacement)"]
    end
    B -->|"NodeGenesisIntent\n(Ensemence le 1er nœud local)"| G
    G -->|"Migre la pile hors du nuage"| P
    G -->|"Sert les genèses futures\n100 % localement"| G
    G <--> E
    G <--> O
    G -->|"NodeDecommissionIntent"| D
```

### 1. Le flux de genèse du nœud : de la balise héritée à la réplication locale autopoïétique
Parce que le Scénario Zéro ne peut pas s'appuyer au départ sur un maillage local préexistant, l'une des voies canoniques de genèse suit une **transition en deux étapes vers l'autopoïèse** ([spécification détaillée](./detailed/05_bpmn_workflows.md)) :
* **Étape 1A — La Balise de Genèse en monde hérité (`GenesisBeaconNode`) :** Un groupe fondateur instancie une **Balise de Genèse** sur un serveur conventionnel (ex. serveur dédié à **Beauharnois `BHS` au Québec** via OVHcloud en Couche 7). Au départ, cette balise exécute les 7 couches complètes et sert une **Lentille HTML5 de Couche 6 (*La Lentille de la Balise de Genèse*)** en français conforme à la *Loi 101*, permettant de signer l'intention inaugurale **`NodeGenesisIntent`**.
* **Étape 1B — Exfiltration vers du matériel souverain et rétrogradation en mandataire sans état :** Dès que la première machine physique locale est activée dans le logement ou l'atelier montréalais sur `VLAN 30`, le graphe Merkle-CRDT et les **Trois Bibliothèques Souveraines** (*Graphe ontologique*, *Registre d'orchestration*, *Ligne de base physique*) s'y répliquent. Le serveur distant exécute aussitôt le **protocole de rétrogradation en mandataire** : il efface cryptographiquement toutes ses clés privées `col-kmsd` et se réduit à un **mandataire inverse sans état** derrière `l6_l7.sock`.
* **Étape 1C — Genèse locale autopoïétique :** Une fois ensemencé localement, tout nouveau `NodeGenesisIntent` — postes de travail, nœuds de ruelles sœurs ou contrôleurs des guildes (`Gamma`, `Alpha`, `Beta`) — est servi **100 % localement** à partir du magasin Nix/Guix hors ligne sans toucher Internet.

### 2. Le flux d'évolution du nœud : équilibrer échelle, aptitude ($\mathcal{F}_{\mathrm{node}}$) et dépendance Couche 7 ($D_t$)
Un nœud vivant s'adapte via une intention explicite **`NodeEvolutionIntent`** ([spécification détaillée](./detailed/02_semantic_intents.md)) évaluant trois axes couplés avant toute mise en production :
* **Croissance d'échelle ($\Delta N_s, \Delta N_p$, enveloppe physique) :** Passage d'un portable solitaire $N=1$ (`45 000 mW`) à un établi dyadique $N_s = 2$ ou à un bâti de guilde à refroidissement liquide pour $N_s = 12$ gardiens (`450 000 mW`, bail de `420 cB` dans l'hyperviseur spatial du bâtiment).
* **Croissance en aptitude de service ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) :** Mesurée en entiers 64 bits selon la latence d'exécution (`ms`), la reproductibilité bit à bit (`bp`), la sobriété sur matériel de 20 ans (`<= 256 MiB` OS / `<= 512 MiB` application), l'atténuation de variété (`>= 9 100 bp` de bruit filtré) et la complétion des quêtes ergonomiques (`Scénario Sigma`).
* **Réduction de la dépendance Couche 7 ($D_t \to 0\,\mathrm{bp}$) et courbe de compromis :** Couper un miroir externe ou un serveur CI infonuagique abaisse $D_t$ mais peut décaler les grosses compilations vers les fenêtres d'énergie excédentaire. Chaque proposition est répétée sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** afin de ratifier uniquement les transitions maintenant $\mathcal{F}_{\mathrm{node}}$ au-dessus du plancher constitutionnel (`>= 7 000 bp`).

### 3. L'intention de déclassement du nœud et la terminaison propre (`NodeDecommissionIntent`)
Pour prévenir les dépendances orphelines, factures résiduelles ou pertes de mémoire technique, **`NodeDecommissionIntent`** ([spécification détaillée](./detailed/05_bpmn_workflows.md)) couvre trois modes (*mise en équilibre dormant*, *fusion cellulaire*, *évacuation d'urgence*) via 6 portes strictes :
1. **Archivage triple des savoirs et SBOM ($r \ge 3$) :** Réplication vérifiée sur au moins `3` nœuds pairs `col-storaged` / Alexandrie (`Scénario Iota`).
2. **Diffusion d'un manifeste pierre tombale et successeur :** Émission d'un `TombstoneAndSuccessorManifest` signé par seuil FROST redirigeant les nœuds dépendants (`Beta`, `Alpha`, `Gamma`).
3. **Règlement en Couche 3 et libération du bail enveloppant :** Clôture à zéro des canaux `BCC`, conservation des reçus de Preuve de Garde, restitution du bail `EnvelopingBoundaryLeaseV50` et acheminement du matériel vers le réemploi (`Scénario Mu`).
4. **Démontage des fournisseurs Couche 7 et effacement cryptographique en `< 100 ms` :** Résiliation automatisée via `l6_l7.sock` des instances VPS, enregistrements DNS `CIRA`/`deSEC`, certificats ACME et comptes fiscaux (`Phi_t = 0 CAD`), suivie de l'effacement matériel en `< 100 ms` des clés privées dans `col-kmsd`.

### 4. Le cycle de vie des intentions sémantiques, des significations et des ontologies
Appuyé sur le **Volume compagnon de la Couche 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), le Scénario Zéro pilote le **cycle de vie sociotechnique en 6 étapes** des significations et ontologies ([spécification détaillée](./detailed/01_identities_and_ontologies.md)) :
1. **Émergence vernaculaire ($G_{\mathrm{dialect}}^{(k)}$) :** Capture des nuances locales en français québécois (`fr-CA`), en langues autochtones de *Tiohtià:ke / Mooniyang* (`Kanien'kehá:ka`, `Anishinaabemowin`) ou en jargon de chantier (`2×4`, *tasse* de `250 mL`, *corvée*) sans permission centrale.
2. **Ancrage métrologique SHACL et QUDT :** Liaison aux 13 unités entières SI de 64 bits, validation `sh:NodeShape` et `@frame` JSON-LD.
3. **Isomorphisme canari et zéro virgule flottante :** Vérification `@vocab: null`, hachage canonique `RDFC v1.0` + `RFC 8785 JCS` et essai `10 000 ticks` dans `Oasis`.
4. **Ratification et épinglage hors ligne (`Context_CID`) :** Stockage immuable dans `/var/lib/collective/ontologies/<Context_CID>` sans aucune requête HTTP à l'exécution.
5. **Compilation sociétale descendante et décompilation ascendante de *Diff sémantique* :** Compilation `L6 -> L2` et réveil `L4 -> L6` lorsqu'une révision matérielle (**Dérive de substrat**) survient.
6. **Aliasing rétrocompatible permanent :** Préservation perpétuelle de la lisibilité des archives vieilles de plusieurs décennies via `col:supersededByContextCid`.

### 5. Répertoire modulaire des artefacts détaillés d'ingénierie ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md) :** Progression des identités (`did:web` $\to$ `did:peer` $\to$ `FROST` / `BBS+`), cycle ontologique en 6 étapes, graphes nommés pluriels et formes `SHACL`.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md) :** Charges JSON-LD sans virgule flottante et lectures déterministes pour `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, `SovereignDataStorageVaultIntent` et `SpecializedComputeAndCompilationServiceIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md) :** Maquettes et spécifications UI/UX de la Lentille HTML5 de la Balise de Genèse, de l'Observatoire Pareto aptitude vs dépendance, de la Cérémonie de déclassement propre et du Studio d'ontologies.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md) :** Formules $V_i(t) = 1 + R_i(t)$ au démarrage à froid, compromis d'évolution, quorums anti-sabotage et Équilibre dormant.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md) :** Flux BPMN 2.0 exécutables en Couche 4 et diagrammes d'états pour la genèse, l'évolution, le déclassement en 6 portes et la dérive ontologique.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md) :** Catalogue des fournisseurs Couche 7 adaptés au Québec (OVHcloud Beauharnois, DNS `CIRA (.ca)` / `deSEC.io`, ACME, Diode Détox GitHub/Nix, *Caisse d'économie solidaire Desjardins* / *Virement Interac*, coopératives *RLRQ, c. C-67.2*, *Loi 25*, *OPIC/CIPO* et canaux `PaaS`/`SaaS`).

### 6. Harnais de référence C++20 à virgule fixe SI (`engine/tests/scenario_zero_qc_test.cpp`)

```cpp
#include <cassert>
#include <cstdint>
#include <string>

namespace collectif::scenario_zero {

enum class CategorieArtefactLogiciel : uint8_t {
    SYSTEME_ET_NOYAU = 1,
    APPLICATION_L6_OU_DETOX = 2,
    JEU_VIDEO_OU_MOTEUR = 3,
    MOD_WASM_COMMUNAUTAIRE = 4,
    BIBLIOTHEQUE_REUTILISABLE = 5,
    DEMON_PILE_SOUVERAINE = 6
};

struct MandatProductionLogicielle {
    std::string id_projet;
    CategorieArtefactLogiciel categorie;
    bool contient_telemetrie_surveillance{false};
    bool contient_verrou_drm{false};
    bool contient_piege_attentionnel{false};
    bool veto_souverain_studio{false}; // Protocole de refus inconditionnel
    uint32_t dependances_sbom_totales{0};
    uint32_t dependances_sbom_locales_assainies{0};
};

inline bool evaluer_veto_studio_et_sbom(const MandatProductionLogicielle& m) {
    if (m.veto_souverain_studio) return false;
    if (m.contient_telemetrie_surveillance || m.contient_verrou_drm || m.contient_piege_attentionnel) {
        return false;
    }
    return m.dependances_sbom_locales_assainies == m.dependances_sbom_totales;
}

struct BilanVerificationBinaire {
    CategorieArtefactLogiciel categorie;
    std::string empreinte_noeud_1_sha256;
    std::string empreinte_noeud_2_sha256;
    std::string empreinte_noeud_3_sha256;
    uint32_t appels_reseau_externes_compilation{0}; // Doit valoir 0
    uint32_t ram_inactive_mib{184};
    uint32_t plafond_ram_mib{512};                  // Mandat matériel de 20 ans
    uint32_t opcodes_flottants_detectes{0};         // Doit valoir 0
    uint32_t ticks_canari_oasis{10000};
};

inline bool verifier_chaine_publication_locale(const BilanVerificationBinaire& b) {
    if (b.appels_reseau_externes_compilation != 0U) return false;
    if (b.empreinte_noeud_1_sha256.empty() ||
        b.empreinte_noeud_1_sha256 != b.empreinte_noeud_2_sha256 ||
        b.empreinte_noeud_2_sha256 != b.empreinte_noeud_3_sha256) {
        return false;
    }
    if (b.ram_inactive_mib > b.plafond_ram_mib) return false;
    if (b.categorie == CategorieArtefactLogiciel::DEMON_PILE_SOUVERAINE) {
        if (b.opcodes_flottants_detectes != 0U || b.ticks_canari_oasis < 10000U) return false;
    }
    return true;
}

struct CanalBccCalculThermique {
    int64_t solde_studio_vers_pair_uj{0};
    int64_t solde_pair_vers_studio_uj{0};
    int64_t plafond_credit_uj{200000000000000LL};
};

inline bool regler_calcul_et_recuperation_hydronique(
    CanalBccCalculThermique& canal,
    uint64_t prime_sbom_uj,
    uint64_t exergie_calcul_brute_uj,
    uint64_t chaleur_hydronique_recuperee_uj
) {
    if (exergie_calcul_brute_uj == 0ULL) return false;
    uint64_t taux_recup_bp = (chaleur_hydronique_recuperee_uj * 10000ULL) / exergie_calcul_brute_uj;
    if (taux_recup_bp < 8000ULL) return false; // >= 8000 bp (80 %) requis pour serres/bains d'hiver
    uint64_t exergie_nette_uj = exergie_calcul_brute_uj - chaleur_hydronique_recuperee_uj;
    int64_t transfert_uj = static_cast<int64_t>(prime_sbom_uj + exergie_nette_uj);
    if (canal.solde_pair_vers_studio_uj + transfert_uj > canal.plafond_credit_uj) return false;
    canal.solde_pair_vers_studio_uj += transfert_uj;
    canal.solde_studio_vers_pair_uj -= transfert_uj;
    return (canal.solde_pair_vers_studio_uj + canal.solde_studio_vers_pair_uj) == 0LL;
}

} // namespace collectif::scenario_zero
```

---

## 8. Arrimage architectural du Conseil Horizon v3.2 (*L'Architecture du temps illimité* — D1–D8)

| Dimension architecturale | Arrimage canonique v3.2 pour `SCN-ZERO-SOFTWARE` (`zero_software` / `qc`) |
| :--- | :--- |
| **1. Régime de membres du nœud ($N_s$) et formule de vote $V_i(t) = 1 + R_i(t)$ (`CCI-2`)** | $N_s = 1 \to 12$ membres du groupe de travail ($V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$ dans le Grand Livre Thermodynamique). Démontre l'**Équilibre dormant (« L'asymptote du $\TeX$ »)** : lorsqu'un module WASM ou démon ratifié fonctionne sans défaut, $R_i(t) \to 0\,\mathrm{bp}$ afin que les auteurs passent librement à un autre chapitre de vie sans culpabilité, tandis que le socle non décroissant $B = 1$ (`10 000 bp`) sur $N_s > R + 2$ membres empêche toute capture par un acteur isolé. |
| **2. Lentille primaire Couche 6 et décompilateur sociétal (`CCI-1`, `CCI-3`)** | ***Lentille Studio Forge Souveraine*** servie localement par `col-commonsd` + `col-gatewayd` en français québécois (*Loi 101*). Gère les diff RFC, l'inspection des étiquettes nutritionnelles de capacité et les **cartes de réveil par dérive de substrat** lorsque la Couche 4 se fige proprement et décompile vers la Couche 6 (`L4 -> L5 -> L6`). |
| **3. Bail de l'hyperviseur spatial du nœud enveloppant (`CCI-4`)** | Le placard serveur / bâti de compilation fonctionne comme nœud enfant dans l'**hyperviseur spatial du triplex ou du tiers-lieu** : plafond acoustique `<= 4 200 cB` (`42,0 dBA` le jour, réduit à `<= 3 800 cB` / `38,0 dBA` la nuit), puissance électrique `<= 450 000 mW` (`450,0 W` en suivi de production solaire / heures creuses Hydro-Québec), et rejet thermique hydronique `+2 000 mK` avec capture `>= 8 000 bp` vers les serres hivernales (`Gamma`) et bains (`Zeta`). |
| **4. Cycle Khronos en 5 phases, cascade L4 et progression matérielle (`CCI-5`, `CCI-6`)** | Exécute le **cycle BPMN en 5 phases** avec une empreinte thermo-électrique légère dans **Oasis (`Couche 1b`, `0x01`)** sans émulation binaire interne, et co-maintient les micrologiciels des **ensembles de rétrofit hybrides Droit à la réparation Stade II** (cartes RISC-V/ESP32 sauvant les appareils récupérés). |


---

## Extensions d'adaptation de surface de biome (`v3.4` — `BiomeAdaptationProfileV50`)

* **`BIOME-08` × `NBIOME-04` (Semi-aride et déserts hyper-arides) — Nœuds de calcul passifs étanches `IP65` sans ventilateur (`Ip65DustSealedPassiveComputeIntent`) :** Adapte le matériel `CollectiveSeedKitMontageV50` aux tempêtes de poussière siliceuse et aux pointes `ambientDesignTempMaxMk >= 318150` (`>= 45 °C`) grâce à des boîtiers à ailettes étanches `IP65` sans ventilateur (`marineCorrosionOrIp65SealingRequired == true`) couplés à des puits thermiques souterrains empêchant l'abrasion et l'étranglement thermique.
* **`NBIOME-11` (Toundra polaire et cryosphère nordique) — Radio HF/NVIS résiliente aux aurores et relais DTN polaires (`AuroraResilientHfDtnCommsIntent`) :** Équipe les nœuds nordiques `CollectiveSeedKitMontageV50` d'une radio numérique par paquets HF/NVIS tolérante aux orages géomagnétiques et de relais DTN polaires (`Scénario Beta`) assurant la continuité du maillage souverain lorsque les aurores boréales coupent VHF et satellites.


---

## 9. *Groupe Numérique du Collectif* (`GNC` / `CDG`) et notes d'intégration pour l'équipe dev d'*Oasis* (`v3.5`)

1. ***Groupe Numérique du Collectif* (`GNC` / `CDG` — `CollectiveDigitalGroupCharterV50`) :** Établit la représentation initiale de l'organe de gouvernance chargé de la garde de la Pile Souveraine, des compilations reproductibles, des avis de sécurité et des licences libres copyleft/CERN-OHL (enveloppé sous la coque `SHELL-06` du `Scénario Épsilon` via ***Égide***). Reconnaît franchement l'**Époque 0** (Banc de genèse pré-lancement : fondateur humain + collaborateurs logiciels IA strictement sans droit de vote, `aiAgentVotingWeightZeroVerified == true`) avec un **cliquet constitutionnel de dilution (`founderCustodianDilutionRatchetEnforced == true`)** évoluant vers l'**Époque 1** (guilde multi-mainteneurs `M-sur-N`), l'**Époque 2** (assemblée fédérée de développeurs et gardiens de nœuds actifs sous $V_i(t) = 1 + R_i(t)$, `breakingProtocolPushWithoutNodeOptInBanned == true`) et l'**Époque 3** (Équilibre dormant / *« L'Asymptote $\TeX$ »*).
2. **Notes d'intégration pour l'équipe *Oasis* — Lentille *Le Seuil* (`/l6/zero/home`) et départ modulable des 5 amis (`OasisThresholdFiveFriendBootstrapSpecV50`) :** Plutôt qu'un menu de jeu artificiel, **Oasis (`Couche 1b`, `0x01`)** démarre directement dans la véritable interface HTML5/WebView de ***Le Seuil*** avec la Trousse Semence des 5 amis (`TIER_1_MINIMAL_SPROUT_5X`, `seedKitHostCount = 5`). Le choix de difficulté reflète la réalité sociale : combien des 5 amis sont **Participants actifs (`1..5`)** et combien sont **Gardiens actifs (`1..activeParticipantCount`)** — de **Étincelle solitaire (Difficile/Réaliste : `1` gardien, `1–2` participants, `2–3` hôtes passifs)** à **Foyer en duo (Standard : `2` gardiens, ex. joueur + conjoint·e)** et **Cercle convivial (Facile : `3–4` gardiens, `5` participants)**. Les hôtes passifs agissent comme agents autonomes (`PASSIVE_ANCHOR_HOST`) conservant des parts Shamir `1-sur-5`, qui se rapprochent organiquement de l'action uniquement par la convivialité réelle (repas, prêt d'outils, refuge en panne). Détails complets dans [qc/detailed/](./detailed/README.md).

---

## 10. Lentille `v3.6` : ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`) — Émancipation du silicium en société ouverte (`Zéro` + `Alpha` + `Thêta` + `Iota` + `Kappa`)

Prolongeant la spirale d'émancipation matérielle au-dessus de la triade électrique d'`Alpha` (***Établi-Circuit*** `/l6/alpha/circuitbench`, ***Powerbench*** `/l6/alpha/powerbench` et ***Cellbench*** `/l6/alpha/cellbench`) vers la conception ouverte de puces, l'encapsulation et la fabrication coopérative, la **lentille `v3.6` *Lithos*** (`EN`/`PT-BR`/`FR-CA` : ***Lithos*** ; `lensId: "LENS-ZERO-LITHOS"`, `consoleRoute: "/l6/zero/lithos"`) organise une société ouverte de **`R2` $\to$ `R6`** autour du silicium souverain — ancrée dans **`Scénario Zéro`** et coportée par **`Alpha`**, **`Thêta`**, **`Iota`** et **`Kappa`** (avec `Mu`, `Rhô`, `Pi`/`Technè` et `Épsilon`) :

* **Échelle stratifiée d'émancipation du silicium en 4 paliers (`SIL-0` $\to$ `SIL-3`) :** Rejette autant le mythe qu'un atelier de quartier grave du 3 nm que le fatalisme d'une dépendance perpétuelle aux méga-usines EUV de 20 G\$. Puisque le `Scénario Zéro` bannit l'embonpoint logiciel (`<= 256 MiB` OS, démons entiers), le silicium libre mûr tourne vivement pendant `25+` ans sur quatre paliers réalistes :
  1. **`SIL_0_BOARD_SALVAGE` (`R2` Quartier — *Établi-Circuit*) :** Cartes porteuses fraisées à sec `>= 200 um`, modules sur support `20` ans, résurrection `Mu` et criblage `Rhô`.
  2. **`SIL_1_OSAT_AND_DIRECT_WRITE` (`R3` Bassin / `BIOME-04`) :** Lithographie directe sans masque (`405/365 nm` DMD/laser, `1–10 um`) en mini-salle blanche `ISO-5` SMIF pour MOSFET/diodes discrets, photodiodes de diodes optiques (`Rhô` `VLAN 40`) et capteurs MEMS, jumelée à l'**`OSAT` ouvert** (découpe de tranche, câblage par fil, boîtiers céramiques hermétiques et sondage de tranche) éliminant aussitôt l'altération en fin de chaîne.
  3. **`SIL_2_BIOREGIONAL_130_180NM_FAB` (`R4`/`R5` Fabrique coopérative biorégionale) :** Outils `200 mm` **`365 nm i-line` et `248 nm KrF`** reconditionnés exécutant des PDK sans entente de non-divulgation (`SKY130`/`GF180`/`SG13G2`) produisant **`95 %+` du silicium de la Pile Souveraine** — microcontrôleurs `RV32`/`RV64` auditables, racines cryptographiques `col-kmsd` (`Ed25519`/`FROST`), circuits analogiques/BMS/MPPT, RF/mmWave BiCMOS et processeurs `RV64GC` `100–400 MHz` vérifiables au microscope optique/MEB.
  4. **`SIL_3_PLANETARY_28_65NM_DUV_FAB` (`R5`/`R6` Commun planétaire de fabriques coopératives) :** Fonderies coopératives **`193 nm ArF` DUV** (toujours **zéro EUV**) pour postes de travail, accélérateurs `Oasis` et mémoire DRAM/Flash souveraine.
* **Chorégraphie à cinq scénarios :** `Zéro` (chaîne RTL-vers-GDSII libre Yosys/OpenROAD/Magic/KLayout/Verilator, RISC-V sans moteur de gestion propriétaire et navettes MPW fédérées), `Thêta` (récupération de tranches `Mu` $\to$ `Thêta`, quartz solaire `NBIOME-04`, boîtiers céramiques `Al2O3`/`AlN`, recyclage `UPW` en circuit fermé `>= 9 000 bp` / cible `9 800 bp` exclusivement en bassins hydro `NBIOME-06`/`07`, interdiction sur aquitards secs et `0 ug` d'effluent fluoré via minéralisation `CaF2`), `Alpha` (`OSAT` céramique, tables granit, mini-salles `ISO-5` et interposeurs chiplets), `Iota` (PDK sans NDA répliqués sur `N >= 3` labos + `Prior Art` défensif, audit MEB puce vs GDSII avec `Rhô`, dérive `<= 50 bp` et résines sans PFAS) et `Kappa` (Guilde ouverte du silicium `T1`–`T4` sans dette, accès MPW pour apprentis, binôme `k >= 2` et longe `<= 200 cm` en banc humide strictement en zone industrielle `BIOME-04`).
* **Non-effacement et frontière anti-utopique honnête (`existingZeroAndAlphaLensesPreserved == true`, `sub28nmEuvNotSurvivalDependencyFlag == true`) :** Préserve *Le Seuil*, *Studio Forge*, *Établi-Circuit*, *Powerbench*, *Cellbench*, *Tuteur Socratique*, *Sceau de Guilde* et *Épistémè* ; garde `< 28 nm` EUV hors du périmètre de survie et documente franchement l'horizon `5–25` ans ainsi que la spécialisation DRAM/NAND. Contrat SHACL monde fermé : [shacl_zero_lithos_v36.jsonld](../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld).
