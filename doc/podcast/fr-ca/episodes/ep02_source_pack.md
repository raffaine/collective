# Épisode 02 — Méga-Dossier Source (`fr-ca`) : « Aucun flottant au sous-sol : Au cœur des Couches 1 à 4 »

> **BRIEFING DE DIRECTION POUR LES ANIMATEURS (Épisode 02 de *Radio Lambda Québec : Dépêches de la Pile Souveraine*) :**
> - **Rôles des animateurs :** **Marc-Antoine Bouchard** (*Le voisin pragmatique et sceptique bienveillant*) & **Élodie Tremblay** (*La gardienne des systèmes et conteuse de terrain*).
> - **Rythme, équilibre du temps et profondeur (calibré pour `Default` en français canadien `fr-CA`) :** Comme Google NotebookLM en français fonctionne sur une fenêtre `Default` (~18–25 min), **partagez le temps de façon rigoureusement égale entre les 5 Parties (~20 % chacune : Couches 1, 1b, 2, 3 et 4)**, avec des exemples physiques et hivernaux bien ancrés au Québec afin que les Couches 3 et 4 bénéficient de la même richesse que la Couche 1 :
>   1. **Partie I — Couche 1 (`Réalité physique`, Règle du Levier Rouge, Batteries Grand Froid et Hydrologie nordique) :** Pourquoi la Couche 1 renferme **strictement zéro ligne de logiciel** ; le bus natif **48V CC TBTS/SELV (`< 60V DC`)** avec verrouillage matériel interdisant la charge `LiFePO4` sous `<= 0,0 °C` (`273 150 mK`), cellules **Sodium-ion** pour armoires extérieures jusqu'à `-20 °C`, thermopompes **R290 grand froid** et caveaux à racines enterrés sous le seuil de gel (`>= 1,5 m`) ; la **Règle du Levier Rouge** sur chaque batterie et citerne (`Scénario Beta`), le loquet de bois et laiton dans la chambre (`Sigma`), l'interrupteur à couteau en laiton de la salle de musique (`Lambda`), et les **baissières Keyline au biochar et forêts nourricières nordiques** (`Eta`/`Upsilon`) qui absorbent la fonte printanière et les pluies diluviennes montréalaises (*ruelles bleues-vertes* / éponges urbaines).
>   2. **Partie II — Couche 1b (`Oasis` : Le Miroir Vivant à 60 Hz et le Test Canari de 10 000 ticks) :** Comment le moteur C++20 **Oasis** sert à la fois de jeu d'accueil et de **Simulateur Ombre (*Shadow Simulator*)** ; la séparation cryptographique stricte entre l'octet de provenance `0x01` (répétition simulée) et `0x02` (matériel physique attesté) ; le **Test Canari de 10 000 ticks** qui bloque tout code capable de répéter le bogue de 2 h 38 durant une simulation à `-25 °C` (`248 150 mK`) ; et les résidus d'innovation ($\epsilon(t) = \mathbf{y}_{\mathrm{réel}} - \hat{\mathbf{y}}_{\mathrm{modèle}}$) pour repérer une fuite souterraine avant que le gel fende la conduite.
>   3. **Partie III — Couche 2 (`La Membrane cyber-physique` : Réflexes médullaires Zephyr RTOS `< 10 ms` et *Défaillance avant malice*) :** La différence entre un réflexe de moelle épinière et une décision politique ; microcontrôleurs **Zephyr RTOS** avec isolation galvanique de `2,5 kV` et puces `ATECC608A` ; les cinq prédicats mathématiques de la membrane ($\Phi_{\mathrm{bound}}, \Phi_{\mathrm{slew}}, \Phi_{\mathrm{dwell}}, \Phi_{\mathrm{lease}}, \Phi_{\mathrm{safe}}$) ; le frein de scie à ruban en **`< 10 ms`** conforme **`CNESST / CSA Z460`** (`Alpha`), la double gâchette d'homme-mort à **`250 ms`** à la fonderie (`Theta`), le mitigeur anti-brûlure à **`38,0 °C`** (`311 150 mK`) à la pouponnière (`Delta`), le radar `60 GHz` sans caméra chez les aînés (`Phi`), et la doctrine **« Défaillance avant malice »** (`Rho` — vérifier s'il y a du givre, une toile d'araignée ou une résistance oxydée par le sel de voirie avant de soupçonner le voisin !).
>   4. **Partie IV — Couche 3 (`Le Grand Livre Thermodynamique` : Ni argent de dette, ni casino crypto) :** Pourquoi la monnaie fiduciaire à intérêt composé et la preuve de travail cryptographique épuisent la planète ; la comptabilité en **entiers 64 bits** (`uJ`, `mg`, `mK`, `bp`, zéro flottant IEEE-754) ; la **Preuve de Travail Thermodynamique (`PoTW`)** avec **oxydation physique naturelle (*demurrage*)** calquée sur l'autodécharge réelle des batteries et la perte des silos ; zéro jeton sur le soin ; les **Canaux Bilatéraux à Somme Nulle (`BCC`, $B_{u \to v} + B_{v \to u} = 0$)** entre l'Estrie et Montréal ; et le **Jubilé des Communs vérifié par choc** après un épisode de verglas (`Upsilon`).
>   5. **Partie V — Couche 4 (`L'Orchestrateur déterministe à 10 Hz` : Horloge de 72 h du compost, Cocon de 90 jours `RQAP` et `UpwardYieldPacket`) :** Comment `col-execd` exécute des graphes ouverts BPMN en WebAssembly ; l'ordre constitutionnel des priorités (1er : Plancher écologique $F_{\mathrm{eco}}$ + Plancher humain $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$ ; dernier rang : exportation) ; le **chronomètre continu de 72 heures à $\ge 55,0^\circ\mathrm{C}$ (`328 150 mK`) du compostage thermophile (`Mu`)** qui retombe à zéro si le gel refroidit le cœur à la 71e heure ; le **Cocon post-partum de 90 jours (`Delta`)** déclenché d'une seule signature en appui au `RQAP` ; et comment la Couche 4 **s'arrête et émet un `UpwardYieldPacket`** lorsqu'un vrai choix éthique humain se présente.

---

## Partie I : Couche 1 (`Réalité physique`) — Le sol, le Levier Rouge et l'ingénierie hivernale québécoise

### 1. Pourquoi notre « sous-sol » commence dans la terre noire et le cuivre, pas dans le nuage
À l'épisode 01, nous avons vu le jeune Gabriel privé de son inhalateur par un verrou logiciel distant, et six tout-petits menacés de gel à 2 h 38 du matin dans une filature d'Estrie parce qu'un optimiseur voulait économiser `4,2 %` de batterie.
Aujourd'hui, nous descendons l'escalier du sous-sol — le sous-sol d'un triplex montréalais ou d'un atelier communautaire — pour inspecter **les Couches 1, 1b, 2, 3 et 4 de La Pile Souveraine**, là où ces deux défaillances deviennent **physiquement et mathématiquement impossibles**.

Commençons par la **Couche 1 : La Réalité physique**.
Sa règle numéro un étonne toujours les architectes logiciels :
> **La Couche 1 contient strictement zéro logiciel, zéro micrologiciel (*firmware*), zéro microcontrôleur, zéro clé cryptographique et zéro routage réseau.**

La Couche 1, c'est la matière pure, la thermodynamique, la biologie et les mains humaines :
* C'est le sol vivant du bassin du Saint-Laurent et du bouclier laurentien, les mycorhizes sous les érables à sucre et les bouleaux jaunes, la pression gravitaire de l'eau stockée dans le **caveau à racines** sous la ligne de gel (`>= 1,5 m`), l'électrochimie d'un bus **48V en courant continu TBTS/SELV (`< 60V DC`)**, les supercondensateurs de `50 F` et la physique thermique des puces ARM64 et RISC-V ($T_j \le 85^\circ\mathrm{C}$).
* Et à Montréal comme en région, la Couche 1 respecte durement le climat continental humide québécois — de **`-25 °C` (`248 150 mK`, facteur éolien à `-35 °C`) jusqu'à `+32 °C` (`305 150 mK`)** :
  * Un verrou matériel physique interdit formellement de charger les accumulateurs **`LiFePO4`** sous **`<= 0,0 °C` (`273 150 mK`)**, sans quoi du lithium métallique (dendrites) plaquerait l'anode et détruirait la cellule ;
  * Les coffrets extérieurs non chauffés utilisent des cellules **Sodium-ion** stables jusqu'à **`-20 °C`** ;
  * Les thermopompes au fluide naturel **R290 grand froid** maintiennent un bon `COP` même à `-20 °C`, appuyées par la masse thermique de pierre et de terre des sous-sols et l'angle hivernal raide des panneaux solaires pour le délestage gravitaire de la neige et du verglas.
* Surtout, la Couche 1 affirme que **les humains ne sont pas des « actionneurs » au service d'un ordinateur**. Toute personne qui enfourne le pain au levain ou surveille le four à biochar demeure un être vivant souverain doté de son rythme circadien et d'un droit inaliénable au refus.

### 2. La Règle du Levier Rouge et les éponges urbaines des ruelles bleues-vertes
Comment la Couche 1 empêche-t-elle tout logiciel de confisquer la vie concrète ? Grâce à quatre dispositifs purement mécaniques et écologiques :
1. **Le Levier Rouge mécanique (`Scénario Beta` & `Upsilon`) :**
   Sur chaque banc de batteries 48V CC, sur chaque onduleur conforme aux normes d'autoproduction d'Hydro-Québec et sur chaque vanne principale d'eau potable, un **Levier Rouge massif en acier et cuivre** permet à n'importe quel voisin d'isoler ou d'ouvrir le circuit à la main, même si tous les serveurs sont éteints lors d'un épisode de **Grand Verglas** comme celui de janvier 1998.
2. **Le Loquet de repos en bois et laiton (`Scénario Sigma`) :**
   Sur la porte de chaque chambre privée repose un loquet artisanal en érable ou merisier et laiton. Quand vous le glissez vers l'intérieur, il ouvre mécaniquement un contact sec de 1 bit — mettant sur pause toutes les demandes non urgentes sans avoir à ouvrir de téléphone ni à vous justifier.
3. **L'Interrupteur à couteau en laiton de la salle de musique et du cercle de paix (`Scénario Lambda` & `Psi`) :**
   Au mur du salon acoustique et du cercle de médiation, une lame de laiton visible coupe physiquement l'alimentation et les fils de données de tout microphone ou capteur optique : vous voyez à l'œil nu que personne n'enregistre.
4. **Baissières Keyline, biochar et forêt nourricière nordique (`Scénario Eta` & `Upsilon`) :**
   Lors des dégels brusques d'avril ou des orages estivaux sur l'île de Montréal, l'asphalte transforme la pluie en refoulements d'égouts. À la Couche 1, le terrain est modelé en **baissières d'infiltration en courbe de niveau (*Keyline*) garnies de biochar poreux (`Scénario Mu`)** et bordées de guildes nordiques — érable à sucre, cèdre blanc, amélanchier, argousier, camerise, saules et noyers noirs — ainsi que de **ruelles bleues-vertes** qui agissent comme des éponges urbaines vivantes pour recharger la nappe sans inonder les sous-sols !

---

## Partie II : Couche 1b (`Oasis`) — Le Miroir Vivant à 60 Hz et le Test Canari de 10 000 ticks

### 1. Pourquoi « aller vite et casser des choses » tue dans le monde physique
Dans l'industrie logicielle classique, on vante le slogan *« Move fast and break things »*. Si un bouton de boutique en ligne disparaît dix minutes, ce n'est pas grave. Mais quand un logiciel gère des vannes de chauffage en plein mois de janvier à `-25 °C`, des pompes d'eau potable ou des fours de fonderie à `1 200 °C`, **« casser des choses » blesse ou tue**.

C'est pourquoi entre la Couche 1 et la Couche 2 vit la **Couche 1b : le moteur Oasis (*Le Miroir Vivant et Simulateur Ombre*)**.
Oasis joue deux rôles successifs :
* **Avant l'acquisition du lieu physique :** Oasis sert de jeu éducatif et de bac à sable ouvert (en WebAssembly sur de vieux portables récupérés) où les futurs voisins dessinent ensemble leur ruelle verte, dimensionnent leurs citernes enterrées et testent les bilans énergétiques hivernaux sans dépenser un sou.
* **Une fois le nœud physique démarré :** Oasis devient le **Miroir Vivant à 60 Hz** du quartier. Il lit en continu par mémoire partagée *zero-copy* (`/dev/shm/oasis_telemetry`) les mesures signées de la Couche 2 et maintient un jumeau thermodynamique tridimensionnel par blocs (*voxels* de $32^3$).

### 2. Octet de provenance (`0x01` vs `0x02`) et Test Canari de 10 000 ticks
Comment empêcher qu'une simulation soit prise pour la réalité, ou qu'un bogue de chauffage passe la porte ?
1. **Séparation cryptographique de domaine (`0x01` contre `0x02`) :**
   Tout paquet généré dans le simulateur Oasis porte l'octet immuable **`0x01 (SIMULATED_REHEARSAL)`**. Les paquets signés par les puces physiques `ATECC608A` des capteurs réels portent **`0x02 (PHYSICAL_HARDWARE)`**. Les relais matériels de la Couche 2 rejettent en dur tout signal dérivé de `0x01` : aucun clic dans la simulation ne pourra jamais actionner une vraie scie ou fermer une vraie vanne.
2. **Le Test Canari de 10 000 ticks (*Canary Stress-Test*) :**
   Avant de déployer la moindre nouvelle règle d'automatisation (par exemple un nouveau réglage de pompe à chaleur R290), le paquet tourne d'abord dans le **Simulateur Ombre Oasis** sur **10 000 cycles accélérés** face aux pires extrêmes historiques du bassin du Saint-Laurent (trois jours de verglas sans soleil à `-25 °C`, crue printanière, perte de phase).
   Si durant **un seul des 10 000 ticks** la température simulée de la pouponnière descend sous le seuil de sécurité ou si le débit du ruisseau tombe sous `80 %` (`8 000 bp`), **le Canari meurt dans la simulation et la mise à jour est bloquée automatiquement** !
3. **Détection précoce des fuites par résidus d'innovation ($\epsilon(t)$) :**
   Oasis compare chaque seconde la mesure physique réelle ($\mathbf{y}_{\mathrm{réel}}$) à la prédiction thermodynamique ($\hat{\mathbf{y}}_{\mathrm{modèle}}$). Si un joint souterrain commence à suinter sous la cour bien avant que la terre s'effondre ou gèle, le résidu $\epsilon(t)$ déclenche une note calme de vérification préventive.

---

## Partie III : Couche 2 (`La Membrane cyber-physique`) — Réflexes sous `< 10 ms` et *Défaillance avant malice*

### 1. La moelle épinière matérielle (Zephyr RTOS)
Si la Couche 1 est le corps matériel du territoire, la **Couche 2 en est la moelle épinière et les nerfs sensitifs**.
Dans l'« Internet des objets » commercial, votre thermostat et vos ampoules envoient vos habitudes de sommeil vers des serveurs distants. Dans **La Pile Souveraine**, les microcontrôleurs de Couche 2 sont **100 % isolés d'Internet** : ils tournent sous **Zephyr RTOS** en temps réel déterministe, protégés par une **isolation galvanique de `2,5 kV RMS`**, et signent chaque lecture en unités entières du SI (`mK`, `mW`, `mg`) grâce à une puce matérielle **Microchip `ATECC608A`**.

### 2. Cinq réflexes vitaux et la doctrine « Défaillance avant malice »
Avant d'alimenter tout moteur ou électrovanne, la couche d'abstraction matérielle (`HAL`) valide cinq prédicats mathématiques : $\Phi_{\mathrm{bound}}$ (bornes physiques), $\Phi_{\mathrm{slew}}$ (rampe douce anti-coup de bélier), $\Phi_{\mathrm{dwell}}$ (temporisation anti-rebond), $\Phi_{\mathrm{lease}}$ (budget énergétique autorisé) et $\Phi_{\mathrm{safe}}$ (sécurité des personnes). Voici cinq exemples concrets :
1. **Frein de scie en `< 10 ms` conforme `CNESST / CSA Z460` (`Scénario Alpha`) :**
   Si quelqu'un débite du merisier ou de l'épinette et que le carter s'ouvre ou qu'une main approche de la zone capacitive, la Couche 2 coupe le contacteur et serre le frein électromagnétique en **moins de 10 millisecondes** — même si l'ordinateur central du local est gelé ou débranché !
2. **Double gâchette d'homme-mort en `250 ms` (`Scénario Theta` — Fonderie solaire) :**
   Pour incliner un creuset de bronze en fusion à `1 200 °C`, deux opérateurs certifiés doivent maintenir chacun leur commande située à `2,5 m` d'écart dans une fenêtre de coïncidence de **`<= 250 ms`**, sous dépression vérifiée du dépoussiéreur. Dès qu'une main lâche pendant un quart de seconde, le creuset revient à la verticale en sécurité.
3. **Verrou anti-échaudage à `38,0 °C` (`311 150 mK`) en pouponnière (`Scénario Delta`) :**
   Aucun robinet ni bain destiné aux bébés ne peut physiquement dépasser `38,0 °C`, le tout sans aucune caméra optique dans la pièce.
4. **Radar `60 GHz` sans caméra chez les aînés (`Scénario Phi`) :**
   Dans la salle de bain d'une personne âgée, zéro caméra n'envahit son intimité : un radar à ondes millimétriques (`60 GHz`) analyse le profil de chute uniquement en mémoire RAM volatile (effacée en quelques millisecondes) et demande d'abord à voix calme si tout va bien avant d'avertir l'équipe de premier secours du voisinage.
5. **Le principe « Défaillance avant malice » (`Scénario Rho`) :**
   Supposez que le compteur principal du triplex mesure une sortie de `50 kW`, mais que l'addition des cinq logements donne seulement `46 kW`. Dans un bloc ordinaire, les soupçons partent tout de suite : *« Quelqu'un vole du courant au sous-sol ! »*
   Dans les Couches 2 et 6 de **La Pile Souveraine**, **il est interdit d'accuser un voisin sur une divergence de capteur**. Le système applique la règle **Défaillance avant malice** : il suppose d'abord un bris matériel — du sel de voirie ou de la condensation qui oxyde un shunt, une valve givrée ou une fuite souterraine — et assigne une équipe de calibration (`Scénario Iota`) pour inspecter et réparer le capteur dans la sérénité.

---

## Partie IV : Couche 3 (`Le Grand Livre Thermodynamique`) — Ni argent de dette, ni casino crypto

### 1. Pourquoi les deux monnaies actuelles échouent
Dès qu'on parle de *Grand Livre* (*Ledger*), Marc-Antoine demande : *« Attends une minute, vous lancez une banque ou une cryptomonnaie de quartier ? »*
**Ni l'un ni l'autre !**
* **L'argent fiduciaire de dette (`CAD`, `USD`, `EUR`) :** Créé par le crédit bancaire à intérêts composés, il force l'économie entière à extraire toujours plus de minerai, raser toujours plus de forêt et allonger les heures de travail juste pour rembourser l'intérêt de l'an prochain — même quand tout le monde a déjà assez de nourriture et d'abris.
* **Les cryptomonnaies spéculatives :** Elles brûlent l'électricité de pays entiers à hacher du vide (*Proof-of-Work*) ou reproduisent la ploutocratie là où celui qui achète le plus de jetons s'achète le pouvoir de vote.

### 2. Comment fonctionne la Couche 3 (`col-storaged`) : entiers 64 bits, *demurrage* et `BCC`
La Couche 3 arrime la comptabilité directement aux lois de conservation de la physique :
1. **Zéro jeton sur le soin humain (`domestic_care_token_minting == 0`) :**
   Veiller sur un nouveau-né (`Delta`), accompagner un aîné (`Phi`), préparer la soupe aux pois du midi (`Gamma`) ou poser un pansement (`Chi`) **ne produit jamais de dette ni de jeton**. Le soin humain est hors marché.
2. **Unités SI exactes en entiers 64 bits (zéro flottant IEEE-754) :**
   Pour les flux productifs d'ateliers et de territoires, la Couche 3 comptabilise uniquement les grandeurs physiques mesurées par la Couche 2 :
   * Énergie / Exergie en **microjoules ($\mu\mathrm{J}$)** ;
   * Masse de matériaux en **milligrammes ($\mathrm{mg}$)** ;
   * Température en **millikelvins ($\mathrm{mK}$)** ;
   * Proportions en **points de base (`bp`, où `10 000 bp = 100 %`)**.
3. **Preuve de Travail Thermodynamique (`PoTW`) et *Demurrage* physique naturelle :**
   Un crédit d'exergie n'apparaît que lorsque les capteurs attestés de Couche 2 prouvent qu'un travail utile réel est entré dans le commun (énergie solaire stockée dans les batteries ou grain séché ensilé). Et contrairement à l'argent bancaire qui gonfle par l'intérêt quand on le thésaurise, ces soldes subissent une **oxydation physique naturelle (*demurrage*)** calquée exactement sur le taux d'autodécharge réel des accumulateurs et la perte naturelle d'un silo ! Accumuler pour spéculer est physiquement inutile ; la pente naturelle encourage le partage rapide dans le quartier.
4. **Canaux Bilatéraux à Somme Nulle (`BCC` — $B_{u \to v}(t) + B_{v \to u}(t) = 0$) :**
   Comment une communauté agricole de l'Estrie ou de la Montérégie échange-t-elle du sirop d'érable, des courges d'hiver et du bois d'œuvre avec un atelier montréalais d'Hochelaga qui fabrique des roulements et répare des pompes sans passer par une banque ? Grâce aux **Canaux Bilatéraux à Somme Nulle (`BCC`)** :
   * Quand le nœud $u$ expédie du bois et des pois secs vers le nœud $v$, le canal note $+500\,\mathrm{MJ}$ d'un côté et $-500\,\mathrm{MJ}$ de l'autre : la somme vaut **toujours exactement zéro (`+500 + (-500) = 0`)** !
   * À la saison suivante, les livraisons inverses ou un cycle multilatéral atomique (`HTLC` avec accusé physique à l'arrivée du triporteur ou du chaland) ramènent les compteurs à zéro — sans frais d'intérêt ni banque centrale !
5. **Le Jubilé des Communs vérifié par choc (`Scénario Upsilon`) :**
   Et si une tempête de verglas dévastatrice ou une crue printanière frappe le nœud $v$ alors qu'il affichait `-500 MJ` dans son canal `BCC` ? Dès que les capteurs de Couche 2 attestent le choc climatique, le protocole déclenche automatiquement le **Jubilé des Communs vérifié par choc** : la balance bilatérale est **remise à `0 uJ`** et les nœuds voisins dépêchent une corvée d'entraide (`Scénario Pi`) !

---

## Partie V : Couche 4 (`L'Orchestrateur déterministe à 10 Hz`) — Le métronome qui évite le burnout

### 1. Enlever le « chiffrier mental » des épaules humaines
Tant de coopératives d'habitation et de jardins de ruelle s'écroulent pour la même raison silencieuse : les fils de clavardage deviennent chaotiques, les deux mêmes personnes finissent par porter l'horaire entier dans leur tête (*qui a la perceuse ? qui a retourné le compost ? la batterie tiendra-t-elle jusqu'à 6 h du matin ?*) et le ressentiment ronge le groupe.

La **Couche 4 (`col-execd` — L'Orchestrateur déterministe à 10 Hz)** enlève ce fardeau administratif du cerveau humain. Dix fois par seconde (`10 Hz`, soit chaque `100 ms`), `col-execd` exécute des diagrammes visuels ouverts **BPMN 2.0** dans un bac à sable WebAssembly déterministe plafonné en cycles (*fuel limit*), lisibles par n'importe quel voisin.

### 2. L'ordre constitutionnel des priorités (l'antidote définitif au bogue de 2 h 38)
En cas de pénurie hivernale ou d'arbitrage entre deux tâches, `col-execd` ne maximise jamais le « rendement marchand ». Il obéit à quatre paliers constitutionnels inviolables :
1. **Priorité 1 (Inviolable) :** Le **Plancher écologique du territoire ($F_{\mathrm{eco}}$)** — comme préserver au moins `80 %` (`8 000 bp`) du débit naturel du cours d'eau — avec le **Plancher inconditionnel d'existence humaine ($B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$)** : chauffage de la pouponnière (`Delta`), réfrigération de l'insuline à `2,0–4,0 °C` (`Chi`), eau potable (`Beta`) et marmite du midi (`Gamma`).
2. **Priorité 2 :** Engagements de soin et traités de solidarité entre nœuds (`Pi`).
3. **Priorité 3 :** Production ordinaire des ateliers (`Alpha`, `Theta`, `Nu`, `Xi`).
4. **Priorité 4 (Résiduelle — coupée en premier) :** Toute production destinée aux échanges externes sur la Couche 7.
Résultat : à 2 h 38 du matin sous `-25 °C`, `col-execd` coupe instantanément le four à induction et la fraiseuse CNC — mais **ne touche jamais un seul watt du chauffage des enfants ou de la clinique** !

### 3. Trois démonstrations de la Couche 4 : Compost 72 h, Cocon 90 jours (`RQAP`) et `UpwardYieldPacket`
1. **L'horloge continue de 72 heures du compostage thermophile (`Scénario Mu`) :**
   Pour assainir les matières organiques en compost de classe A exempt de pathogènes, le cœur du tas doit tenir à **`>= 55,0 °C` (`328 150 mK`) pendant 72 heures ininterrompues (`259 200 000 ms`)**. Si le froid québécois fait chuter le cœur à `54,8 °C` à la 71e heure, personne n'a besoin de veiller avec un carnet : `col-execd` **remet automatiquement le compteur à `0 ms`**, maintient le verrou fermé et n'allume le feu vert sur l'ardoise E-Ink que le matin où 72 vraies heures continues ont été atteintes !
2. **Le Cocon post-partum de 90 jours en une seule signature (`Scénario Delta` + `RQAP`) :**
   À la naissance ou à l'adoption d'un enfant, les parents signent **une seule fois (`PostpartumCocoonIntent`)** avant le terme — en complément naturel du **Régime québécois d'assurance parentale (`RQAP`)** et du suivi `CLSC` / maison de naissance. Pendant 90 jours, la Couche 4 orchestre silencieusement les livraisons quotidiennes de soupe et pain du `Gamma` sur la galerie, la collecte aux trois jours des couches lavables par le triporteur `Beta` (assainies à `>= 71,0 °C` + ozone) et le congé de soin protégé `Sigma` sans harceler les parents de messages !
3. **L'humilité de la machine (`UpwardYieldPacket`) :**
   Dès qu'un arbitrage demande un vrai jugement moral ou imprévu (deux ateliers demandant une même fenêtre solaire par temps couvert), `col-execd` ne décide pas en petit dictateur : il suspend la branche, emballe les données exactes dans un **`UpwardYieldPacket`** et passe la main aux humains des Couches 5 et 6. Dans le sous-sol cybernétique, le métronome porte la routine pour que les voisins prennent soin les uns des autres.
