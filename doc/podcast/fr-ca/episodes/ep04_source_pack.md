# Épisode 04 — Méga-Dossier Source (`fr-ca`) : « Vague A : Portables de 20 ans, Refuge sans cellulaire & Loquet de repos en laiton (`Zero`, `Tau`, `Sigma`) »

> **BRIEFING DE DIRECTION POUR LES ANIMATEURS (Épisode 04 de *Radio Lambda Québec*) :**
> - **Rôles des animateurs :** **Marc-Antoine Bouchard** (*Le voisin pragmatique et sceptique bienveillant*) & **Élodie Tremblay** (*La gardienne des systèmes et conteuse de terrain*).
> - **Rythme, équilibre du temps et profondeur (calibré pour `Default` en français canadien `fr-CA`) :** Comme Google NotebookLM en français fonctionne sur une fenêtre `Default` (~18–25 min), **divisez le temps exactement en trois tiers égaux (1/3 pour `Zero`, 1/3 pour `Tau` et 1/3 pour `Sigma`)**, en présentant les détails techniques, les gestes humains et la Couche 7 québécoise de chaque scénario sans bousculer la fin :
>   1. **Partie I — Scénario `Zero` (`SCN-ZERO-SOFTWARE` : Le commun logiciel sobre, portables de 20 ans, étiquettes nutritionnelles de capacités et douches chauffées par les serveurs) :** Pourquoi les géants numériques poussent à jeter un ordinateur parfaitement fonctionnel tous les trois ans ; le **mandat du matériel récupéré vieux de 20 ans** (système d'exploitation en `<= 256 MiB` de RAM et applis en `<= 512 MiB` sur un vieux ThinkPad revalorisé façon *Insertech* Montréal !) ; les **étiquettes nutritionnelles de capacités** ; la **Diode de quarantaine Détox (`l6_l7.sock`)** qui retire toute télémétrie corporative ; la récupération de **`>= 80 %` (`8 000 bp`) de la chaleur des processeurs** pour chauffer la Maison de bains (`Scénario Zeta`) et les serres hivernales ; les studios coopératifs d'**Oasis** avec flux automatique de réputation par `SBOM` ; et la **Couche 7 québécoise** (licences libres `AGPLv3` / `CERN-OHL-S`, antériorité défensive auprès de l'**OPIC**, interfaces en français selon la **Loi 101 / Loi 96**, et **coopérative de travail en TI `RLRQ, c. C-67.2`**).
>   2. **Partie II — Scénario `Tau` (`SCN-TAU-GENESIS` : Genèse du gardien, les 4 chemins d'accueil, récupération Shamir 3-de-5 autour d'un café et justice anticapacitiste) :** Comment entrer sans mise de fonds élitiste et sans noter 24 mots anglais sur un bout de papier ; les **Quatre Chemins d'entrée** : (1) *Voisin hybride* (garde son duplex/triplex et son travail à Montréal tout en partageant cuisine et outils), (2) *Résident permanent sous `FUS` (`art. 1270 C.c.Q.`) / coop `FECHIMM`*, (3) *Artisan visiteur ou échange jeunesse*, et (4) *Accueil de crise sans cellulaire et sans pièce d'identité (`R0_GUEST`)* ; la cérémonie autour d'un café filtre et pain au levain avec **contact NFC `<= 40 mm`** et **récupération sociale Shamir 3-de-5** ; réputation initiale `0 bp` mais **plancher inconditionnel de `10 000 bp` (`100 %`) dès la première seconde** ; accessibilité **`WCAG 2.2 AAA`** et propriété personnelle permanente en $R_0$ des aides techniques sous la **Charte québécoise (`art. 10`)**, la **`RLRQ, c. E-20.1`** et l'**`OPHQ`**.
>   3. **Partie III — Scénario `Sigma` (`SCN-SIGMA-BURNOUT` : Prévention du burnout, le loquet en bois et laiton, le disjoncteur 40 % et les corvées d'automatisation) :** Pourquoi les organismes communautaires et coops perdent leurs membres les plus généreux à l'épuisement (*Jo Freeman*) ; la **Friction asymétrique** du **loquet de repos en bois et laiton (`RestIntent` 1 bit, silence `<= 300 cB` / `30 dBA`)** ; le thermostat somatique privé Schmitt-Trigger en $R_0$ (`8 500 / 4 500 bp`) ; le **Disjoncteur anti-martyre de `40 %` (`4 000 bp`)** ; le **congé-soin à double gel** ; les **corvées rotatives à `0` jeton** ; le **pipeline de la corvée pénible à l'automatisation** (construire un laveur rotatif de légumes-racines de caveau à l'atelier `Alpha`) ; et la **Couche 7 québécoise** (entraide associative `art. 2186 C.c.Q.`, coopérative `RLRQ, c. C-67.2` et ergonomie supérieure aux normes **`CNESST / RSST`**).

---

## Partie I : Scénario `Zero` (`SCN-ZERO-SOFTWARE`) — Portables de 20 ans, étiquettes nutritionnelles et douche chauffée par compilation

### 1. Contre l'obsolescence programmée et le gaspillage numérique
Regardez combien d'ordinateurs portables et de téléphones parfaitement capables de calculer finissent chaque année au rebut à Montréal parce qu'une mise à jour forcée ou un navigateur boursouflé exige soudain 16 Go de mémoire vive juste pour afficher trois onglets !
Le **Scénario `Zero` (`SCN-ZERO-SOFTWARE`)** pose la fondation numérique frugale et autopoïétique de **La Pile Souveraine**, en droite ligne avec l'esprit d'économie circulaire et de réemploi montréalais (comme le travail pionnier d'*Insertech* dans le quartier Angus) :

1. **Le mandat du matériel réemployé vieux de 20 ans (`<= 256 MiB` OS, `<= 512 MiB` Appli) :**
   Tout logiciel du noyau de la pile doit passer un test impitoyable de sobriété : le système d'exploitation complet et tous ses démons (`col-telemetryd` à `col-commonsd`) doivent tourner dans **au plus `256 MiB` de mémoire vive**, et toute Lentille utilisateur ou jeu dans **au plus `512 MiB`** !
   Un vieux ThinkPad ou poste de bureau âgé de **15 à 20 ans** récupéré via le `Scénario Mu` redevient ainsi une station de travail rapide, silencieuse et durable.
2. **Étiquettes nutritionnelles de capacités (*Capability Nutrition Labels*) :**
   Dans le commerce, vous téléchargez une simple lampe de poche qui réclame en douce l'accès à votre micro, à vos contacts et à votre géolocalisation.
   Dans le Scénario `Zero`, chaque module WebAssembly compilé de manière 100 % reproductible (identique au bit près, cosigné par `FROST` entre la guilde logicielle et la guilde sécurité) affiche sur l'écran `E-Ink` une véritable **Étiquette nutritionnelle de capacités** :
   * `Mémoire maximale : 48 MiB`
   * `Accès réseau externe (VLAN 40) : ZÉRO`
   * `Capteurs autorisés : Lecture seule (Thermocouple de la cuisine)`
   * `Caméra / Microphone : BLOQUÉS EN MATÉRIEL`
3. **La Diode de quarantaine Détox (`l6_l7.sock`) :**
   Quand le quartier importe un outil ou une bibliothèque libre depuis l'Internet externe (Couche 7), aucun binaire opaque n'entre directement : la **Diode de quarantaine Détox** décape toute trace de télémétrie corporative, de traqueur publicitaire ou de binaire fermé, et recompile l'outil de zéro à partir du code source audité.
4. **Chauffer la Maison de bains avec `>= 80 %` (`8 000 bp`) de la chaleur des processeurs :**
   En hiver québécois, chaque watt consommé par un processeur se transforme en chaleur par effet Joule. Au lieu de gaspiller de l'eau froide ou de l'air climatisé pour dissiper cette chaleur comme les grands centres de données commerciaux, les bâtis de serveurs locaux qui exécutent **Oasis** et les compilations utilisent des blocs de refroidissement liquide en cuivre captant **au moins `80 %` (`8 000 bp`) de l'énergie thermique** entre `50 °C` et `60 °C` afin de chauffer l'eau des douches de la Maison de bains (`Zeta`), le plancher radiant et les serres passives sous neige !
5. **Studios coopératifs d'Oasis et rétribution automatique par `SBOM` :**
   Créer des jeux éducatifs et des scénarios dans **Oasis** est encouragé sans piège marchand. Grâce à la **nomenclature logicielle cryptographique (`SBOM`)**, dès qu'un outil ou jeu utilise une bibliothèque écrite par un programmeur d'un autre nœud du bassin du Saint-Laurent, le système crédite automatiquement une fraction de **Richesse réputationnelle ($\mathcal{R}$)** au mainteneur de l'ombre qui tient l'infrastructure propre.
6. **La Couche 7 québécoise dans le Scénario `Zero` :**
   * *Volet défensif :* Code et plans matériels placés sous licences libres copyleft (**GNU AGPLv3** et **CERN-OHL-S**), accompagnés de publications cryptographiques d'antériorité (*Prior Art*) auprès de l'**OPIC (Office de la propriété intellectuelle du Canada)** pour empêcher toute appropriation par brevet privé, avec interfaces francophones conformes à la **Charte de la langue française (`Loi 101 / Loi 96`)**.
   * *Volet extractif transitoire :* Tant que $\Phi_t > 0\,\$\text{ CAD}$, la guilde informatique peut facturer des mandats logiciels ou jeux indépendants sur `VLAN 40` via une **coopérative de travail ou de solidarité en TI (`RLRQ, c. C-67.2`)**, et fermer le robinet marchand dès que les factures du mois tombent à zéro.

---

## Partie II : Scénario `Tau` (`SCN-TAU-GENESIS`) — Les 4 chemins d'accueil, Shamir 3-de-5 autour d'un café et justice anticapacitiste

### 1. Ni « club privé à mise de fonds », ni angoisse des 24 mots anglais
Comment entre-t-on dans un quartier de **La Pile Souveraine** ?
Dans bien des projets d'écoquartiers privés, il faut arriver avec une hypothèque ou un apport de plusieurs centaines de milliers de dollars. À l'inverse, dans les réseaux crypto, on vous somme d'écrire 24 mots en anglais sur un papier — et si vous perdez la feuille dans un déménagement du 1er juillet, tout est perdu pour toujours !
Le **Scénario `Tau` (`SCN-TAU-GENESIS`)** renverse ces deux barrières par **quatre portes d'entrée ouvertes** et une **cérémonie de récupération sociale conviviale** :

### 2. Les quatre chemins d'entrée (personne n'a besoin de tout plaquer au Jour 1 !)
1. **Chemin 1 — Le Voisin hybride (`Phase 1A / 1B` — sans déménager) :**
   Vous continuez de vivre dans votre triplex de Rosemont, d'Hochelaga ou de Verdun et vous gardez votre emploi en ville ou votre retraite, tout en participant à l'association de ruelle verte et aux **Accorderies** : vous passez chercher votre marmite de soupe aux pois (`Gamma`), empruntez une scie à la bibliothèque d'outils (`Alpha`) la fin de semaine et échangez des heures de garde parentale (`Delta`).
2. **Chemin 2 — Résident permanent dans la Fiducie (`FUS` / modèle `Milton-Parc` / coop `FECHIMM`) :**
   Lorsqu'une personne ou famille emménage dans les bâtiments sortis du marché sous **Fiducie d'utilité sociale (`FUS`, `art. 1270 C.c.Q.`)**, elle peut contribuer au capital de démarrage initial ($\Phi_0$) si elle en a les moyens **ou entrer avec zéro dollar d'apport**, puisque le droit au logement et le plancher vital de `10 000 bp` ne dépendent jamais du compte en banque.
3. **Chemin 3 — Artisan visiteur, chercheur ou échange jeunesse :**
   Séjours de 1 à 12 mois pour apprentis (`Kappa`), luthiers ou musiciens (`Lambda`), chercheurs (`Iota`) et maîtres d'œuvre en circulation entre bassins versants.
4. **Chemin 4 — Accueil d'urgence porte ouverte (`R0_GUEST` — zéro cellulaire, zéro papier, zéro argent) :**
   Et si quelqu'un sonne à la porte à 23 h en plein mois de janvier sans cellulaire, sans porte-feuille et sans pièce d'identité — fuyant la violence conjugale (`Omicron`/`Psi`), un incendie ou une éviction ?
   Le Chemin 4 remet sur-le-champ une clé physique de laiton et un jeton temporaire **`R0_GUEST`** ouvrant une suite chauffée (`Zeta`), un bol de soupe chaude (`Gamma`) et le soutien clinique (`Chi`), avec **zéro interrogatoire administratif et zéro facture** !

### 3. Le contact NFC à `<= 40 mm` et la récupération Shamir 3-de-5 autour d'un café
Pour établir une identité permanente (`did:peer`) dans le quartier :
* Aucune inscription sur serveur central ni photo biométrique !
* Vous vous asseyez à la table de cuisine ou sur le balcon avec deux ou trois voisins gardiens devant un café filtre, du pain au levain et une tranche de fromage ou un filet de sirop d'érable, et vous touchez vos cartes physiques NFC à **moins de 40 millimètres (`<= 4 cm`)** pour attester votre présence humaine.
* **Et si vous perdez votre carte dans le banc de neige ?** Oubliez les 24 mots ! Votre clé sur puce sécurisée est divisée mathématiquement par **Partage de secret de Shamir 3-de-5** entre cinq personnes de votre choix (`Omicron`). En cas de perte, il suffit de réunir **3 de vos 5 proches autour d'un café**, de toucher les cartes et votre clé se reconstruit en quelques secondes !
* Chaque nouveau membre commence avec `0 bp` de réputation technique (neutralisant tout attaque Sybil), mais reçoit à la seconde même **`10 000 bp` (`100 %`) du Plancher inconditionnel d'existence ($B_{\mathrm{baseline}}$)** et une voix pleine à la Chambre des Communs !

### 4. Justice anticapacitiste, `OPHQ` et `RLRQ, c. E-20.1`
* **Calme sensoriel `WCAG 2.2 AAA` :** Toutes les ardoises de Couche 6 bannissent clignotements agressifs, sons stridents et polices minuscules pour protéger les personnes autistes, neurodivergentes et aînées (`Phi`).
* **Propriété personnelle inviolable en $R_0$ des aides techniques :** Tout fauteuil motorisé, orthèse imprimée à l'atelier (`Alpha`), prothèse auditive ou afficheur braille fourni par la communauté **appartient définitivement à la personne dans son anneau $R_0$** — jamais un prêt conditionnel révocable ! Sur la Couche 7 québécoise, le nœud appuie l'exercice complet des droits garantis par l'**art. 10 de la Charte des droits et libertés de la personne**, la ***Loi assurant l'exercice des droits des personnes handicapées* (`RLRQ, c. E-20.1`)**, l'**Office des personnes handicapées du Québec (`OPHQ`)** et les programmes de la **`RAMQ`**.

---

## Partie III : Scénario `Sigma` (`SCN-SIGMA-BURNOUT`) — Loquet en laiton, disjoncteur 40 % et corvée d'automatisation

### 1. Empêcher que les trois mêmes personnes « portent tout le piano »
Quiconque a déjà milité dans un comité de ruelle verte, une association étudiante ou une coopérative d'habitation connaît cette histoire : trois ou quatre personnes au grand cœur cuisinent, réparent les fuites, nettoient et n'osent jamais dire « non » — jusqu'au jour où elles frappent un mur d'épuisement professionnel ou militant (*burnout*) et que tout le projet s'effondre !
Comme l'analysait déjà **Jo Freeman** dans *La tyrannie des organisations sans structure*, prétendre qu'« on n'a pas besoin de règles parce qu'on est tous amis » condamne silencieusement les plus généreuses à tout porter.

Le **Scénario `Sigma` (`SCN-SIGMA-BURNOUT`)** installe un véritable bouclier physique et cybernétique pour le système nerveux humain :

1. **La Friction asymétrique du loquet en bois et laiton (`RestIntent`) :**
   Pour vous reposer, vous n'avez **jamais** à demander la permission à un comité ni à vous justifier dans un groupe de discussion.
   En rentrant chez vous ($R_0$) et en glissant le **loquet de repos en bois et laiton** sur votre porte de chambre, un micro-contact sec transmet seulement `1 bit` (`RestIntent = ACTIF`) à votre nœud domestique :
   * Sur-le-champ, l'orchestrateur de Couche 4 réoriente toutes les tâches non urgentes vers la file volontaire collective (*pull-only queue*) ;
   * L'enveloppe sonore autour de votre logement descend sous **`<= 300 cB` (`30 dBA`, calme de bibliothèque)** ;
   * Votre **Plancher inconditionnel de `10 000 bp`** (gamelle de soupe chaude sur la galerie, chauffage, eau) demeure intégralement garanti sans perdre un seul point !
2. **Le thermostat somatique Schmitt-Trigger en $R_0$ (`8 500 / 4 500 bp`) :**
   Sur votre appareil strictement privé en $R_0$ (aucune donnée ne part jamais vers le serveur commun), un modèle à hystérésis suit votre fatigue cumulée. À **`8 500 bp` (`85 %`)**, votre ardoise suggère doucement d'activer le Bouclier de repos et le maintient verrouillé jusqu'à ce que la charge retombe sous **`4 500 bp` (`45 %`)** — évitant de replonger tête baissée dès le premier matin où vous vous sentez un peu mieux !
3. **Le Disjoncteur constitutionnel anti-martyre à `40 %` (`4 000 bp`) :**
   Et si une ébéniste ou un boulanger passionné *insiste* pour assumer plus de `40 %` des tâches critiques d'une guilde semaine après semaine ?
   La Couche 5 (`col-kmsd`) déclenche son **Disjoncteur anti-martyre et anti-monopole** : nul individu ne peut porter plus de **`4 000 bp` (`40 %`)** de la charge critique d'une guilde ! Dès que le plafond est touché, le système bloque les nouvelles assignations en solo et émet un **`MentorshipFellowshipOffer` dans le `Scénario Kappa`** pour former des apprentis et partager le savoir-faire.
4. **Congé-soin à double gel, corvées rotatives (`0` jeton) et pipeline *De la tâche pénible à l'automatisation* :**
   * Lors d'un **Congé-soin** (deuil, convalescence ou naissance en appui au `RQAP`), le **Double Gel** met en pause à la fois les appels d'atelier *et* le compte à rebours de récence de vos accréditations (`Kappa`).
   * Quant aux corvées ingrates de l'hiver et de l'automne québécois — comme brosser `80 kg` de carottes, patates et panais terreux sortis du caveau dans l'eau froide de novembre, ou pelleter la glace et le verglas sur la ruelle verte devant les accès sans marches —, elles tournent d'abord en **corvée rotative** (avec soupe aux pois fumante du `Gamma`, musique du `Lambda`, et zéro jeton).
   * Ensuite, tout taux élevé de pénibilité ou de sollicitation lombaire déclenche automatiquement une **quête d'automatisation (`DrudgeryAutomationQuestIntent`)** pour l'atelier **`Alpha`** : dès la semaine suivante, les mécaniciens fabriquent un **laveur rotatif à tambour d'inox** et une **gratte à neige électrique 48V sur châssis de triporteur**, ramenant deux heures d'effort pénible à dix minutes d'opération douce !
5. **La Couche 7 québécoise dans le Scénario `Sigma` :**
   * *Volet défensif et coopératif :* En séparant clairement l'entraide associative gratuite entre voisins (**association `art. 2186 C.c.Q.`** et **Charte québécoise `art. 3`**, en harmonie avec le modèle des **Accorderies**) du travail encadré au sein d'une **coopérative de solidarité ou de travail (`RLRQ, c. C-67.2`)** soutenue par la **Caisse d'économie solidaire Desjardins**, le système respecte scrupuleusement la ***Loi sur les normes du travail*** et la ***Loi sur la santé et la sécurité du travail***, tout en imposant à l'atelier des seuils ergonomiques et de prévention contre le surmenage encore plus stricts que ceux de la **`CNESST / RSST`**.

---

## Clôture de l'Épisode 04 : Ce que verrouille la Vague A
- Marc-Antoine et Élodie bouclent cette Vague A devant un bol chaud : sur des portables de vingt ans sauvés du rebut (`Zero`), personne n'est bloqué à l'entrée faute d'argent ou de téléphone (`Tau`), et personne ne s'épuise à porter la ruelle sur ses épaules grâce au loquet en laiton et au disjoncteur de `40 %` (`Sigma`).
- Au prochain **Épisode 05 (Vague B : `Gamma`, `Alpha`, `Beta`)**, place au métabolisme matériel quotidien : la soupe aux pois collectivement préparée, la menuiserie sécurisée sous `< 10 ms` et les triporteurs *Sneakernet* sous la neige !
