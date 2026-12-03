# Radio Lambda Québec (Édition Montréal & Francophonie Nord-Américaine) — Saison 1 (`fr-ca`)

* **Titre de la série :** *Radio Lambda Québec : Dépêches de la Pile Souveraine*
* **Animateurs désignés :** **Marc-Antoine Bouchard** (*Le voisin pragmatique et sceptique bienveillant*) & **Élodie Tremblay** (*La gardienne des systèmes et conteuse de terrain*)
* **Format de production :** Conversation approfondie à deux voix dans **Google NotebookLM** (langue de sortie : **Français — Canada / Québec (`fr-CA`)**, durée **`Default`** ~18–25 min calibrée à parts égales entre actes) + **11 chansons originales de 3 minutes** (Gemini Lyria / Suno / Udio — *Communs musicaux Scénario Lambda*) + **Paysages visuels 1080p** (réutilisation des scènes de [`doc/podcast/renders/`](../renders/) ou rendus montréalais dédiés).
* **Bible de régionalisation obligatoire :** [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)
* **Saison 2 (`fr-ca`) :** [`doc/podcast/season2/fr-ca/README.md`](../season2/fr-ca/README.md)

---

## 1. Principe d'adaptation native pour Montréal / Québec (Couches 1, 6 et 7)

Tout comme *Rádio Lambda Brasil* a recompilé les Couches 1, 6 et 7 pour la réalité brésilienne, **Radio Lambda Québec** adapte intégralement l'ancrage juridique, climatique et culturel à **Montréal / Québec** :
* **Couches 1 à 5 (Physique & Mathématiques universelles) :** Bus `48V CC`, arithmétique entière **64 bits SI sans aucune virgule flottante** (`uJ`, `mW`, `mg`, `mK`, `cB`, `ms`, `bp` où `10 000 bp = 100 %`), canaux bilatéraux `BCC` à somme nulle, orchestrateur déterministe `10 Hz`, principes d'Ostrom et Système 5 VSM — enrichis par les réalités hivernales du Québec (`LiFePO4` bloqué sous `<= 0,0 °C` / `273 150 mK`, cellules **Sodium-ion** à `-20 °C`, thermopompes `R290` grand froid, compost Classe A isolé tenant `>= 55 °C / 72 h` par `-20 °C`, charges de neige `CCQ`, mémoire du *Grand Verglas de janvier 1998*).
* **Couche 6 (Ontologies plurielles de Tiohtià:ke & Langue québécoise) :** Graphiques nommés RDF coexistants incluant l'horizon des **Sept Générations** (*Kaianere'kó:wa* kanien'kehá:ka à Tiohtià:ke) et le *Mino-bimaadiziwin* anishinaabe, ardoises E-Ink calmes de `0 mW`, **zéro jeton pour les soins** (`domestic_care_token_minting == 0`), et français québécois naturel conforme à l'OQLF (`ruelle verte`, `triplex`, `corvée`, `boîte à lunch`, `triporteur`, `balado`, séparateur d'espace `10 000 bp`).
* **Couche 7 (Carapace juridique civiliste et sociale du Québec) :** Recompilation constructive complète des lois étrangères en primitives québécoises et canadiennes authentiques :

| Fonction dans la Pile Souveraine | Équivalent natif au Québec & à Montréal (`fr-ca`) |
| :--- | :--- |
| **Association de voisins ($R_1/R_2$, `0` vente)** | **Association sans personnalité morale (`art. 2186, 2267–2279 C.c.Q.`)** ou **OBNL (`Loi sur les compagnies Partie III, RLRQ, c. C-38`)**, protégée par les `art. 3 & 5` de la *Charte québécoise* (`RLRQ, c. C-12`). |
| **Carapace coopérative (`Epsilon`)** | **Coopérative de solidarité / de travail (`RLRQ, c. C-67.2`)**, *Loi sur l'économie sociale* (`RLRQ, c. E-1.1.1`), *Chantier de l'économie sociale*, *Caisse d'économie solidaire Desjardins* et *Accorderies*. |
| **Foncier hors marché (`Zeta`, `Omega`)** | **Fiducie d'utilité sociale (`FUS`, `art. 1270–1298 C.c.Q.`)** sans propriétaire (modèle *Milton-Parc*), droit de superficie (`art. 1110 C.c.Q.`), coopérative d'habitation (`FECHIMM`). |
| **Forêts & allègement foncier (`Eta`)** | **Réserve naturelle reconnue (`RLRQ, c. C-61.01`)**, servitude de conservation (`art. 1177 C.c.Q.`) et **Programme de remboursement des taxes foncières forestières (`MRNF / MAPAQ` jusqu'à `85 %`)**. |
| **Déconstruction & compost (`Mu`)** | Inversion des frais d'enfouissement sous la ***Loi sur la qualité de l'environnement* (`LQE, RLRQ, c. Q-2`)**, le **`REIMR`** et *RECYC-QUÉBEC*. |
| **Alimentation & soins (`Gamma`, `Chi`, `Delta`, `Phi`)** | **Cuisines collectives (`RCCQ`)** et partage non marchand (`MAPAQ`), réseau public **`RAMQ / CLSC / Urgences-santé`**, **Maisons de naissance (`OSFQ`)**, **`RQAP`**, **Directives médicales anticipées (`RLRQ, c. S-32.0001`)** et **Mandat de protection (`art. 2166 C.c.Q.`)**. |
| **Sécurité atelier, charpente & électricité (`Alpha`, `Theta`, `Xi`, `Beta`, `Upsilon`)** | Cadenassage **`CNESST / RSST / CSA Z460`**, bois **`CSA O86`**, **Code de construction (`CCQ / RBQ`)** et mesures différentes (`art. 127–128 RLRQ, c. B-1.1`), Pool **`OIQ / OAQ`**, autoproduction **Hydro-Québec** (`CSA C22.2 No. 107.1 / IEEE 1547`), **`RAQI` / `Loi sur la sécurité civile` (`RLRQ, c. S-2.3`)**. |
| **Justice, refuge, brevets & vie privée (`Psi`, `Rho`, `Iota`)** | Sortie `< 500 ms` + **`art. 1974.1 C.c.Q.`** & **`art. 509 C.p.c.`**, **`PRD` (`Livre VII C.p.c.`)**, **Équijustice**, arbitrage (`art. 645 C.p.c.`), **`Loi 25` (`RLRQ, c. P-39.1`)**, **`Loi 101`**, *Prior Art* (**`art. 28.2 Loi sur les brevets` / `BAnQ`**) et **`LCCJTI` (`RLRQ, c. C-1.1`)**. |

---

## 2. Notes sur les animateurs et la dynamique conversationnelle

* **Animateur A — Marc-Antoine Bouchard (*Le voisin pragmatique et sceptique bienveillant*) :**
  * Parle avec l'accent intellectuel et concret d'un Montréalais ou Québécois vivant les défis quotidiens d'ici : loyers de triplex, pointes hivernales d'Hydro-Québec, épicerie coûteuse, attente au CLSC et méfiance saine envers les réunions interminables qui tournent en rond ou le jargon de cryptomonnaie.
  * Met chaque scénario au défi par des questions directes : *« Ça prend-tu un permis de la Ville ? Qu'est-ce qui arrive en plein verglas de janvier à `-25 °C` ? Est-ce que quelqu'un peut fouiller dans mes mensurations ou mes dossiers médicaux ? Comment paie-t-on les taxes municipales à la fin ? »*
* **Animatrice B — Élodie Tremblay (*La gardienne des systèmes et conteuse de terrain*) :**
  * Chaleureuse, rigoureuse et allergique au jargon sec : explique l'architecture par les objets tangibles et les gestes vécus (loquet de repos en laiton, marmite de soupe aux pois à `74 °C`, triporteur à pneus cloutés, clenche coupant les micros, ardoise E-Ink à `0 mW`, chevilles de merisier *Kigumi*).
  * Garde constamment une posture **constructive et non adversariale** envers les institutions québécoises de la Couche 7 jusqu'au décintrage pacifique du *Cintre de bois*.

---

## 3. Carte complète des 11 épisodes de la Saison 1 (`doc/podcast/fr-ca/episodes/`)

| Ép. | Titre de l'épisode (`fr-ca`) | Dossier source | Direction & Chanson | Métadonnées YouTube | Chanson d'accompagnement |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **01** | **Pied-de-biche à 2 h 38 du matin : Pourquoi la Pile Souveraine existe** | [`ep01_source_pack.md`](./episodes/ep01_source_pack.md) | [`ep01_director_cues.md`](./episodes/ep01_director_cues.md) | [`ep01_youtube_metadata.md`](./episodes/ep01_youtube_metadata.md) | *« Pied-de-biche à deux heures trente-huit »* |
| **02** | **Aucun flottant au sous-sol : Au cœur des Couches 1 à 4** | [`ep02_source_pack.md`](./episodes/ep02_source_pack.md) | [`ep02_director_cues.md`](./episodes/ep02_director_cues.md) | [`ep02_youtube_metadata.md`](./episodes/ep02_youtube_metadata.md) | *« Moelle de cuivre et caveau gelé »* |
| **03** | **L'Âme de la machine : Parenté choisie, Ostrom, Ontologies de Tiohtià:ke & Carapace Québec** | [`ep03_source_pack.md`](./episodes/ep03_source_pack.md) | [`ep03_director_cues.md`](./episodes/ep03_director_cues.md) | [`ep03_youtube_metadata.md`](./episodes/ep03_youtube_metadata.md) | *« Sept Générations sur le graphe »* |
| **04** | **Vague A : Portables de 20 ans, Refuge sans cellulaire & Loquet de repos (`Zero`, `Tau`, `Sigma`)** | [`ep04_source_pack.md`](./episodes/ep04_source_pack.md) | [`ep04_director_cues.md`](./episodes/ep04_director_cues.md) | [`ep04_youtube_metadata.md`](./episodes/ep04_youtube_metadata.md) | *« Glisse le loquet de laiton »* |
| **05** | **Vague B : Soupe aux pois, Cadenassage `CNESST` & Triporteurs Sneakernet (`Gamma`, `Alpha`, `Beta`)** | [`ep05_source_pack.md`](./episodes/ep05_source_pack.md) | [`ep05_director_cues.md`](./episodes/ep05_director_cues.md) | [`ep05_youtube_metadata.md`](./episodes/ep05_youtube_metadata.md) | *« Soupe aux pois sur la galerie, dix millisecondes à l'atelier »* |
| **06** | **Vague C : Cocon 90 jours (`RQAP`), Parenté choisie, Maîtrise & Triplex sans écran (`Delta`, `Omicron`, `Kappa`, `Zeta`)** | [`ep06_source_pack.md`](./episodes/ep06_source_pack.md) | [`ep06_director_cues.md`](./episodes/ep06_director_cues.md) | [`ep06_youtube_metadata.md`](./episodes/ep06_youtube_metadata.md) | *« Quatre-vingt-dix jours de soupe chaude et de cèdre »* |
| **07** | **Vague D : Veto de l'Arbre-Mère, Déconstruction 98 %, Fonderie, Couture Zéro-RAM & *Kigumi* (`Eta`, `Mu`, `Theta`, `Nu`, `Xi`)** | [`ep07_source_pack.md`](./episodes/ep07_source_pack.md) | [`ep07_director_cues.md`](./episodes/ep07_director_cues.md) | [`ep07_youtube_metadata.md`](./episodes/ep07_youtube_metadata.md) | *« Chevilles de merisier et racines vivantes »* |
| **08** | **Vague E : Cafés zéro-ID, Science des résultats nuls, Musique sans micro & Corvées (`Epsilon`, `Iota`, `Lambda`, `Pi`)** | [`ep08_source_pack.md`](./episodes/ep08_source_pack.md) | [`ep08_director_cues.md`](./episodes/ep08_director_cues.md) | [`ep08_youtube_metadata.md`](./episodes/ep08_youtube_metadata.md) | *« Tire la clenche de laiton sur le mur »* |
| **09** | **Vague F (Partie 1) : Cordon rouge `< 500 ms`, Verglas `< 16 ms` & Sages émérites (`Chi`, `Upsilon`, `Phi`)** | [`ep09_source_pack.md`](./episodes/ep09_source_pack.md) | [`ep09_director_cues.md`](./episodes/ep09_director_cues.md) | [`ep09_youtube_metadata.md`](./episodes/ep09_youtube_metadata.md) | *« La lanterne sur la galerie dans le verglas »* |
| **10** | **Vague F (Partie 2) : Foyers de paix, Défaillance avant malice (`Loi 25`) & Phare Planétaire (`Psi`, `Rho`, `Omega`)** | [`ep10_source_pack.md`](./episodes/ep10_source_pack.md) | [`ep10_director_cues.md`](./episodes/ep10_director_cues.md) | [`ep10_youtube_metadata.md`](./episodes/ep10_youtube_metadata.md) | *« Garde le phare allumé sur le fleuve »* |
| **11** | **Grande Finale Saison 1 : Société Minimale Viable, Marx/Tolkien & Le Cintre de bois** | [`ep11_source_pack.md`](./episodes/ep11_source_pack.md) | [`ep11_director_cues.md`](./episodes/ep11_director_cues.md) | [`ep11_youtube_metadata.md`](./episodes/ep11_youtube_metadata.md) | *« Jette l'Anneau dans le feu »* |

---

## 4. Liste de vérification de production audio, chanson & mise en ligne (Épisodes 01 à 11)

* **Statut actuel du dépôt :** Les 33 fichiers textuels de production (11 `source_pack`, 11 `director_cues` avec invites `< 500` caractères + paroles originales, 11 `youtube_metadata` avec titres `<= 100` caractères sans chevrons) sont prêts pour la génération audio dans Google NotebookLM. Aucun fichier `.m4a` ni `.mp4` n'a encore été généré dans ce répertoire.

### Flux de travail par épisode (`XX` = `01` à `11`)
- [ ] **1. Carnet NotebookLM (`fr-CA`, `Default`) :** Créer un carnet dédié, importer **uniquement** `episodes/epXX_source_pack.md`, régler *Output Language* sur **Français (Canada)** et laisser la durée à **`Default`**.
- [ ] **2. Invite de personnalisation (`< 500` car.) :** Copier-coller l'invite exacte de `episodes/epXX_director_cues.md` dans **Customize**, générer et vérifier l'équilibre égal entre tous les actes/scénarios grâce à la liste de contrôle post-génération de `epXX_director_cues.md`.
- [ ] **3. Export audio :** Sauvegarder le fichier téléchargé sous `doc/podcast/fr-ca/episodes/XX.episode.m4a`.
- [ ] **4. Chanson d'accompagnement (Suno / Gemini Lyria / Udio) :** Générer la pièce de ~3 minutes à partir du style et des paroles québécoises fournies dans `episodes/epXX_director_cues.md`.
- [ ] **5. Montage vidéo 1080p & chapitrage :** Assembler `XX.episode_youtube.mp4` (`1920x1080` H.264 + AAC) à partir des rendus de [`doc/podcast/renders/`](../renders/), synchroniser les horodatages exacts dans `episodes/epXX_youtube_metadata.md` d'après la durée réelle de `XX.episode.m4a`, puis choisir un des 3 titres (`<= 100` car., zéro `<` ou `>`).
- [ ] **6. Publication & synchronisation du portail :** Une fois les `.m4a` et liens publiés, mettre à jour [`book/podcast_s2_data.js`](../../../book/podcast_s2_data.js) et [`locales/registry.json`](../../../locales/registry.json), puis exécuter `python3 scripts/check_locales.py --sync-js`.
