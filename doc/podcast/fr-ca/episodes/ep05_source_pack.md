# Épisode 05 — Méga-Dossier Source (`fr-ca`) : « Vague B : Soupe aux pois, Cadenassage `LOTO` `CNESST` & Triporteurs Sneakernet (`Gamma`, `Alpha`, `Beta`) »

> **BRIEFING DE DIRECTION POUR LES ANIMATEURS (Épisode 05 de *Radio Lambda Québec*) :**
> - **Rôles des animateurs :** **Marc-Antoine Bouchard** (*Le voisin pragmatique et sceptique bienveillant*, tanné de laisser `350 $` chaque semaine à l'épicerie, d'arriver chez lui à 20 h pour éplucher des légumes fatigué, d'acheter une perceuse bon marché qui fond à son troisième trou, et de voir sa rue bloquée par dix camions de livraison différents) & **Élodie Tremblay** (*La gardienne des systèmes et conteuse de terrain*).
> - **Rythme, équilibre du temps et profondeur (calibré pour `Default` en français canadien `fr-CA`) :** En fenêtre `Default` (~18–25 min), **répartissez le temps exactement en trois tiers égaux (1/3 pour `Gamma`, 1/3 pour `Alpha` et 1/3 pour `Beta`)**, avec la réalité matérielle et la Couche 7 québécoise de chaque scénario :
>   1. **Partie I — Scénario `Gamma` (`SCN-GAMMA-KITCHEN` : La cuisine collective, maraîchage nordique Keyline, zéro grain humain aux animaux et gamelles à verrou `BBS+`) :** Pourquoi manger est `100 %` inconditionnel ($B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$, `0` jeton) ; le chaudron quotidien de **soupe aux pois jaunes québécoise**, **pain au levain croûté à mie moelleuse (`CrispyFluffyFrenchBreadRecipeV50`)**, légumes-racines de caveau, lactofermentations et sirop d'érable ; la loi de **non-compétition trophique (`human_edible_grain_fed_mg == 0`)** — zéro milligramme de blé, maïs ou soya comestible pour les humains donné aux bêtes (poules et canards pâturent en verger nordique, épluchures pré-consommation et larves `BSFL`) ; l'ardoise `E-Ink` lavable `IP67` avec verrous matériels de **pasteurisation Bigelow (`>= 74,0 °C` pendant `120 s`)** et **`pH <= 4,6`** contre le botulisme ; les **casiers de gamelles inox avec verrou Zero-Knowledge `BBS+` anti-allergies** ; et la **Couche 7 québécoise** (**cuisines collectives `RCCQ`**, **Fermiers de famille `Équiterre`**, frontière non marchande et traçabilité du **`MAPAQ` / `RLRQ, c. P-29`**).
>   2. **Partie II — Scénario `Alpha` (`SCN-ALPHA-FAB` : Fabrication conviviale, bois du Québec `EPS`/`cèdre`/`merisier` selon `CSA O86`, `LOTO` `< 10 ms` `CNESST` et Bibliothèque d'outils) :** L'absurdité des 30 perceuses endormies dans 30 hangars pendant `95 %` de leur vie ; le **cosmopolitisme local** (*Concevoir globalement, fabriquer localement*) adaptant les plans aux essences du Québec (**épinette-pin-sapin `EPS`, cèdre blanc, bouleau jaune/merisier, mélèze**) ; les 5 modalités d'atelier et `DAG BOM` ; la lecture déterministe (`Read-Back`) du vecteur $\mathbf{C}_{\mathrm{prod}}$ et la synchronisation sur la pointe d'énergie (`SoC_bp`) ; le terminal `E-Ink` étanche aux copeaux, déverrouillage `BBS+` en `< 50 ms` et **frein physique `LOTO` `< 10 ms` conforme `CNESST / RSST / CSA Z460`** ; la **vie privée créative en $R_0$ (`PersonalSlotIntent`)** ; et la **bibliothèque d'outils en commodat (`art. 2313 C.c.Q.`)**.
>   3. **Partie III — Scénario `Beta` (`SCN-BETA-TRANSIT` : Cinq artères physiques, tournées de triporteurs électriques *Sneakernet* 4 To et plancher `>= 80 %` du cours d'eau) :** Les **Cinq Artères Physiques** (personnes, fret et chaîne de froid, électricité `48V CC` / `+/- 380V` enterrée sous `>= 1,5 m`, eau en cascade et hydronique, données fibre / `LoRa 915 MHz` / `QIX` / **Sneakernet `DTN`**) ; le tableau hors ligne du triporteur d'hiver effectuant des tournées consolidées (`>= 60 %` / `6 000 bp`) avec gamelles chaudes, pièces d'atelier, couches lavables et **disques NVMe de 4 To** ; chaîne de froid `2,0–4,0 °C` ; le plancher sacré de **`>= 80 %` (`8 000 bp`) du débit pour les poissons** ; polygones `No-Transit` ; et la **Couche 7 québécoise** (**Hydro-Québec `CSA C22.2 No. 107.1` / `IEEE 1547` / `CCQ Chap. V`**, **Loi sur les ressources en eau `RLRQ, c. C-6.2`**, **`ISDE Canada`** et transport associatif sans visée commerciale).

---

## Partie I : Scénario `Gamma` (`SCN-GAMMA-KITCHEN`) — Soupe aux pois, serres d'hiver et nutrition inconditionnelle

### 1. Le gaspillage de vingt poêles allumés à 19 h 30 dans la même ruelle
Regardez une rangée de triplex montréalais un mardi soir à 19 h 30 :
* Vingt ménages rentrent crevés de la ligne orange du métro ou du trafic sur la 40 ;
* Vingt ronds s'allument séparément, vingt personnes coupent des oignons les yeux fatigués, vingt éviers s'emplissent de casseroles grasses à 21 h, et `30 %` des légumes payés cher à l'épicerie finissent au bac brun oubliés dans vingt tiroirs de frigo ;
* Pendant ce temps, l'agriculture industrielle consacre d'immenses surfaces fertiles à cultiver du maïs et du soya destinés à nourrir des animaux confinés en usine.

Le **Scénario `Gamma` (`SCN-GAMMA-KITCHEN`)** fait du repas quotidien la joie rassembleuse de la ruelle grâce à six piliers nordiques :

1. **Le plancher du grand chaudron : soupe aux pois jaunes, pain au levain et caveau à racines ($B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$, `0` jeton) :**
   Dès le Jour 1 sur un seul duplex ou lot de ruelle (`Phase 1A`), le Scénario `Gamma` garantit le droit matériel inconditionnel à une table généreuse : **soupe aux pois jaunes québécoise** (pois secs du Québec cultivés en guilde *Fabaceae*, carottes et oignons de conservation sortis du caveau, sarriette d'été, zéro viande industrielle), **pain croûté à mie moelleuse au levain (`CrispyFluffyFrenchBreadRecipeV50` — blé biologique du Québec et option sans gluten au sarrasin, riz et psyllium)**, courges d'hiver, pommes, canneberges, sirop et sucre d'érable, légumes lactofermentés, champignons de cave fraîche et micro-pousses cultivées sous **serre solaire passive à mur thermique** — le tout à **prix interne strictement nul (`domesticCareTokenMinting: 0`)**.
   Mijoter un chaudron d'induction en inox `316L` de `40 litres` pour 25 voisins coûte **`80 %` moins de temps humain et d'électricité** que dix cuisines isolées — et le lavage des chaudrons et gamelles tourne en **corvée rotative (`Sigma`)** !
2. **Maraîchage Keyline et guildes de légumineuses fixatrices d'azote (*Fabaceae*) :**
   Dès que des voisins contigus retirent leurs clôtures de fond de cour sur la ruelle verte (`Xi`), apparaissent des planches en courbe de niveau (*Keyline*) où pois jaunes, haricots secs, féveroles et trèfles grimpent sur des treillis de cèdre blanc et de mélèze fabriqués en `Alpha`, jumelés aux courges, choux, panais, topinambours et petits fruits nordiques (camerise, argousier, framboisiers) arrosés par l'eau des marais filtrants (`Beta`).
3. **La règle constitutionnelle de non-compétition trophique (`human_edible_grain_fed_mg == 0`) :**
   Comment garder des poules pondeuses ou des canards coureurs (redoutables contre les limaces) sans concurrencer l'alimentation humaine ?
   La Couche 5 (`col-kmsd`) grave une loi inviolable : **zéro milligramme de grain comestible par l'humain (`human_edible_grain_fed_mg == 0`) ne peut jamais être donné en moulée aux animaux** ! Les volailles pâturent dans des parcelles agroforestières en rotation (`>= 30 jours` de repos), nourries d'herbe, de fruits tombés, de parures végétales pré-consommation de la cuisine et de larves de **mouche soldat noire (`BSFL`)** élevées à l'abri du gel pour bioconvertir les restes en protéines !
4. **L'ardoise `E-Ink` lavable `IP67` et les verrous physiques Bigelow (`>= 74,0 °C`) & botulisme (`pH <= 4,6`) :**
   À côté du chaudron à induction repose une **ardoise à encre électronique lavable `IP67`** résistant à la buée, aux éclaboussures de bouillon et aux mains pleines de farine. Aucun lot ne passe au service sur parole : les sondes PT100 de Couche 2 et `col-execd` en Couche 4 ne débloquent la cuvée que lorsque :
   * Le cœur du chaudron tient **`>= 74,0 °C` (`347 150 mK`) en continu pendant au moins `120 secondes`** (ou **`121,0 °C` / `394 150 mK`** en autoclave pour conserves peu acides), avec remise à zéro instantanée en cas de chute ;
   * Les conserves lactofermentées (choucroute d'hiver, cornichons à l'aneth, kimchi de radis daïkon) valident un **`pH <= 4,6` (`4 600 mpH`)**, éliminant `100 %` du risque botulique !
5. **Casiers de gamelles thermiques en inox `304` avec verrou Zero-Knowledge `BBS+` anti-anaphylaxie :**
   Chaque foyer récupère sa part dans une **gamelle thermique en inox `304`** (*boîte à lunch en inox* munie d'une puce NFC passive) déposée dans le casier isolé de la galerie. Si un enfant ou un voisin souffre d'une allergie grave aux arachides, aux noix, aux crustacés ou au gluten (maladie cœliaque), ou suit un régime végétalien, casher ou halal, il n'affiche jamais son dossier médical `RAMQ` au mur : en posant sa carte NFC sur la porte du casier, le microcontrôleur exécute un test binaire aveugle **Zero-Knowledge (`BBS+`) en temps $O(1)$** :
   $$(\mathtt{masque\_allergenes\_lot} \mathbin{\&} \mathtt{masque\_exclusion\_zk\_voisin}) == 0$$
   À la moindre incompatibilité cachée dans la recette récursive, **le pêne solénoïde reste mécaniquement verrouillé (*Anaphylactic Hard-Stop*)** sans divulguer l'identité ni la fiche médicale de personne !
6. **La Couche 7 québécoise dans le Scénario `Gamma` :**
   * *Volet défensif :* La cuisine de ruelle s'inspire du réseau exemplaire du **Regroupement des cuisines collectives du Québec (`RCCQ`)** et de l'association civile non marchande (**art. 2186 C.c.Q.**), dans le plein respect de la ***Loi sur les produits alimentaires* (`MAPAQ`, `RLRQ, c. P-29`)** qui distingue clairement le don et le partage non commercial entre membres de la vente au public, tout en maintenant une traçabilité thermique et de pH irréprochable.
   * *Volet extractif transitoire :* Tant que $\Phi_t > 0\,\$\text{ CAD}$, l'achat groupé `GPO` acquiert en vrac les denrées hors climat (huile d'olive, épices, agrumes, sel marin — tracés dans l'indice $D_t$ de `Omega`), et les surplus peuvent passer par les **Fermiers de famille (`Équiterre` / ASC)** ou la coopérative de solidarité sur `VLAN 40`, avec coupure automatique dès $\Phi_t = 0\,\$\text{ CAD}$.

---

## Partie II : Scénario `Alpha` (`SCN-ALPHA-FAB`) — Fabrication conviviale, bois `CSA O86`, `LOTO` `CNESST` & Bibliothèque d'outils

### 1. Le paradoxe de la perceuse de douze minutes
Passez dans n'importe quelle ruelle derrière trente hangars ou balcons : vous y trouverez trente perceuses bon marché, trente bancs de scie poussiéreux et trente tondeuses qui **dorment inutilisés pendant `95 %` (`9 500 bp`) de leur vie utile** — avant de partir aux encombrants le jour où un engrenage de plastique propriétaire casse ! Pendant ce temps, les vrais tours à métal, fraiseuses CNC et soudeuses TIG restent inaccessibles.

Le **Scénario `Alpha` (`SCN-ALPHA-FAB`)** transforme le garage de ruelle (`Phase 1A`) ou l'atelier de quartier (`Phase 1B–3`) en une **Manufacture conviviale à cinq modalités et Bibliothèque d'outils** :

1. **Les cinq modalités et le cosmopolitisme local (*Concevoir globalement, fabriquer localement*) :**
   * *Menuiserie structurale et charpente :* Scierie, raboteuses et routeurs CNC 3 axes usinant les essences locales du Québec conformes à **`CSA O86` et au `CCQ`** : **épinette-pin-sapin (`EPS/SPF`), cèdre blanc (thuya occidental), bouleau jaune (merisier), mélèze et érable à sucre** issus de forêts aménagées (`Eta`) ;
   * *Usinage de précision et métallurgie :* Tours, fraiseuses et soudure TIG produisant essieux de triporteurs hivernaux (`Beta`), pièces de turbine et le laveur rotatif de légumes-racines (`Sigma`) ;
   * *Polymères recyclés et élastomères :* Extrudeuses alimentées par le plastique trié en `Mu` moulant des joints d'étanchéité en TPU et pièces de rechange ;
   * *Électronique, rebobinage de moteurs et mécatronique :* Graveuses de cartes `PCB`, bancs de réparation d'électroménagers et contrôleurs solaires `MPPT` ;
   * *Textile technique et biocomposites* (en lien avec `Nu`).
   * **Arbres de nomenclature (`DAG BOM`) :** Si un plan de remorque vient d'Europe en acier soudé mais que votre atelier en Estrie regorge de mélèze et de cèdre blanc sec, vous forkez localement la nomenclature tout en gardant les moyeux 100 % interopérables !
2. **Lecture déterministe du vecteur de coût $\mathbf{C}_{\mathrm{prod}}$ et synchronisation énergétique :**
   Avant de déverrouiller la machine, le terminal affiche une **Lecture claire (*Read-Back*)** du coût physique réel :
   $$\mathbf{C}_{\mathrm{prod}} = \bigl\langle E_{\mathrm{broche}\,\mu\mathrm{J}},\; M_{\mathrm{stock}\,\mathrm{mg}},\; \lambda_{\mathrm{ERC}\,\mu\mathrm{J}},\; \tau_{\mathrm{machine}\,\mathrm{ms}} \bigr\rangle$$
   planifiant automatiquement les coupes CNC énergivores sur le pic solaire ou lorsque les batteries atteignent leur pleine charge (`SoC_bp`).
3. **Terminal `E-Ink` anti-bran de scie, badge `BBS+` `< 50 ms` et frein `LOTO` `< 10 ms` (`CNESST / CSA Z460`) :**
   Le bran de scie fin et les vapeurs d'huile détruisent les portables fragiles. À côté de chaque banc de scie ou tour trône un **Terminal `E-Ink` étanche** relié au cadenassage matériel **Lockout/Tagout (`LOTO`)** :
   * En posant sa carte NFC (`ToolCheckoutIntent`), l'atelier vérifie en **`< 50 ms`** par preuve aveugle `BBS+` que vous détenez la qualification sécurité requise (`Kappa`) ;
   * Si le carter de protection s'ouvre ou qu'un capteur capacitif détecte un danger, la Couche 2 coupe et serre le frein électromagnétique en **moins de 10 millisecondes** — dépassant largement les exigences du **Règlement sur la santé et la sécurité du travail (`CNESST / RSST`) et de la norme `CSA Z460`** !
4. **Vie privée créative inviolable en $R_0$ (`PersonalSlotIntent`) :**
   Un atelier ne fabrique pas que des valves ou des boulons : il sert à la beauté et à la joie ! Hors des plages de production commune, tout membre qualifié peut réserver une baie via **`PersonalSlotIntent`** pour façonner un aviron en frêne, sculpter un violon en épinette (`Lambda`) ou bâtir une luge en bois pour son enfant. Le système compte *uniquement* les microjoules et l'usure de la fraise, en n'enregistrant **strictement aucune télémétrie sur l'objet personnel fabriqué** !
5. **Bibliothèque d'outils de rue (`art. 2313 C.c.Q.`) et évolution stigmergique (`MTBF`) :**
   Perceuses, caméras thermiques (indispensables en janvier pour repérer les ponts thermiques d'un triplex !) et presses à pommes attendent dans des **casiers NFC** sous le régime civiliste du **prêt à usage / commodat gratuit (`art. 2313 C.c.Q.`)**. Au retour, chaque outil noté `1` à `5` planifie son affûtage, et toute pièce réparée (`RepairDiagnosticIntent`) injecte son temps réel de survie (`observed_mtbf_sec`) dans l'arbre évolutif afin de propager les meilleurs designs dans tout le bassin du Saint-Laurent !

---

## Partie III : Scénario `Beta` (`SCN-BETA-TRANSIT`) — Cinq artères, triporteurs *Sneakernet* 4 To et `>= 80 %` du cours d'eau

### 1. Les cinq artères physiques du quartier et du bassin versant
Le **Scénario `Beta` (`SCN-BETA-TRANSIT`)** orchestre la circulation matérielle et énergétique à travers **cinq artères unifiées** :
1. **Personnes** (trottoirs dégagés, ruelles vertes sécurisées, pistes cyclables quatre saisons, navettes électriques partagées vers le REM/STM) ;
2. **Fret et chaîne de froid** (triporteurs électriques d'hiver munis de remorques thermiques isolées en inox) ;
3. **Énergie électrique CC (`48V` domestique / `+/- 380V HVDC` inter-îlots enterré sous `>= 1,5 m`, à l'abri du gel)** avec îlotage instantané ;
4. **Eau en cascade et hydronique** (collecte pluviale/fonte -> eau potable -> eaux grises traitées 72 h en marais filtrants -> irrigation de vergers) ;
5. **Paquets de données (`Fibre noire`, radio `LoRa 915 MHz`, peering `QIX` sans licence `ISDE Canada`, et *Sneakernet* `DTN` sur disques NVMe de 4 To)**.

### 2. Tournées *Milk-Run* (`>= 60 %`), chaîne de froid et *Sneakernet* au guidon
Au lieu de dix camionnettes diesel coincées dans les bancs de neige pour livrer de minuscules colis :
* L'algorithme de Clarke-Wright en Couche 4 regroupe les déplacements matin et soir en **tournées *Milk-Run* de triporteurs électriques** affichant au moins **`60 %` (`6 000 bp`) de taux d'occupation**.
* En un seul passage silencieux, le triporteur livre les gamelles chaudes de soupe aux pois (`Gamma`), ramasse les couches de coton (`Delta`), dépose un palier usiné (`Alpha`) et transporte — logé dans un étui chauffé/étanche au guidon — un **disque SSD NVMe de 4 To (`Delay-Tolerant Networking / Sneakernet`)** qui synchronise la bibliothèque scientifique `Iota` et les cartes forestières `Eta` d'un rang à l'autre sans dépendre d'Internet commercial !
* **Chaîne de froid attestée en deux phases (`2,0–4,0 °C` / `275 150–277 150 mK`) :** Pour les produits laitiers, le lait maternel pasteurisé (`Delta`) ou l'insuline (`Chi`), le contrat `HTLC` en Couche 3 ne valide la livraison que si la sonde `ATECC608A` du caisson atteste une plage thermique intacte tout au long du trajet. En cas d'écart, le lot est automatiquement refusé pour consommation humaine et dirigé vers la transformation en `Mu`.

### 3. Le plancher de `>= 80 %` (`8 000 bp`) du cours d'eau, les polygones `No-Transit` et la Couche 7 Québec
* **`>= 80 %` du ruisseau reste au ruisseau :** Aucune pompe d'irrigation ni micro-turbine ne peut prélever plus de `20 %` du débit instantané ; la Couche 2 verrouille matériellement qu'**au moins `80 %` (`8 000 bp`) de l'eau continue à couler librement** pour protéger le frai et la faune aquatique — en pleine harmonie avec la ***Loi affirmant le caractère collectif des ressources en eau* (`RLRQ, c. C-6.2`)**.
* **Polygones `No-Transit` :** Aires de jeu (`Delta`), chambres au repos (`Sigma`), unités de soins palliatifs (`Phi`) et périmètres de protection (`Omicron` / `art. 1974.1 C.c.Q.`) bloquent automatiquement le routage de tout véhicule de fret.
* **La Couche 7 québécoise dans le Scénario `Beta` :**
  * *Énergie :* Le partage électrique entre bâtiments voisins s'ancre dans les options d'**autoproduction et de mesurage net d'Hydro-Québec**, conformément aux normes **`CSA C22.2 No. 107.1`, `IEEE 1547` et au Chapitre V du Code de construction du Québec (`CCQ`)**, avec îlotage `< 16 ms` testé pour les épisodes de verglas.
  * *Transport et données :* Le transport de gamelles et d'outils entre membres d'une même association civile s'effectue sans frais de courtage marchand (`C.c.Q.`), tandis que le maillage communautaire sans fil opère sur les bandes libres **`ISDE Canada`** et l'échange régional **`QIX` (Point d'échange Internet du Québec)**.
