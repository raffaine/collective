# Radio Lambda Québec — Saison 2 : Les Chroniques d'Ingénierie et de Vie (`fr-ca`)

* **Animateurs désignés :** **Théo** (*Le voisin pragmatique et sceptique bienveillant*) & **Maya** (*La gardienne des systèmes, luthière et conteuse*)
* **Format de production :** Google NotebookLM Audio Overview (langue de sortie : **Français — Canada / Québec (`fr-CA`)**)
* **Trame sonore d'accompagnement :** *Radio Lambda : Les Fréquences de 48 Volts (Édition Montréal — 17 chansons originales pour Gemini & Suno)*
* **Bible de régionalisation obligatoire :** [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Architecture en 17 Épisodes (Modèle *Partie 1 & Partie 2* adapté à NotebookLM FR)

Comme pour l'édition brésilienne ([`doc/podcast/season2/pt-br/README.md`](../pt-br/README.md)), la génération audio en français dans NotebookLM opère typiquement sur des fenêtres de **~18 à 25 minutes**. Pour qu'aucune équation, histoire humaine, audit C++20 du Lot 402 ou disposition du **Code civil du Québec (`C.c.Q.`)** ne soit écourtée :
1. **Les 7 Monographies de Couches (`Couche 1` à `Couche 7`, soit Ép. 02–08 en anglais) sont divisées en `Partie 1` et `Partie 2`** (14 épisodes : **Ép. 02 à Ép. 15**).
2. **Les 3 Épisodes du Volume Principal (`Préface + Ch. 1`, `Ch. 9–10`, `Ch. 11`) demeurent en Partie Unique** (**Ép. 01, Ép. 16 et Ép. 17**).

### Carte des 17 Épisodes Cibles (`doc/podcast/season2/fr-ca/episodes/`)

| Ép. (`fr-ca`) | Équivalent EN | Source principale | Titre cible de l'épisode | Statut |
| :--- | :--- | :--- | :--- | :--- |
| **Ép. 01** (*Partie unique*) | EN Ep. 01 | Volume Principal (`Préface` & `Ch. 1`) | **La Physique de l'épuisement, La Rupture historique, l'Anneau Unique de Tolkien & L'Anatomie d'un Nœud** | *Planifié* |
| **Ép. 02** (*Couche 1 — P1*) | EN Ep. 02 (1re moitié) | `book_layer1` (Ch. 1–6) | **La Terre Souveraine (Partie 1) : Couche 1a vs. Airgap Oasis `0x01`, Flotte en 3 stades, Bus 48V DC & Thermopompes grand froid** | *Planifié* |
| **Ép. 03** (*Couche 1 — P2*) | EN Ep. 02 (2e moitié) | `book_layer1` (Ch. 7–12) | **La Terre Souveraine (Partie 2) : Démarrage à froid (`-20 °C`), Struvite, Anneau mémoire *Dwarf Fortress*, Keyline & Audit** | *Planifié* |
| **Ép. 04** (*Couche 2 — P1*) | EN Ep. 03 (1re moitié) | `book_layer2` (Ch. 1–7) | **Machines silencieuses & Membrane non-panoptique (Partie 1) : Zephyr RTOS, Du frigo sur Kijiji au RISC-V & Hyperviseur** | *Planifié* |
| **Ép. 05** (*Couche 2 — P2*) | EN Ep. 03 (2e moitié) | `book_layer2` (Ch. 8–14) | **Machines silencieuses & Membrane non-panoptique (Partie 2) : Garde-Manger vs. Atelier, Boulangerie 85/15, `ATECC608A` & 25 Scénarios** | *Planifié* |
| **Ép. 06** (*Couche 3 — P1*) | EN Ep. 04 (1re moitié) | `book_layer3` (Ch. 1–8) | **Le Grand Livre qui s'efface dans l'abondance (Partie 1) : Comptabilité vectorielle de Neurath, $\lambda_{\mathrm{ERC}}$, 85/15 & Asymptote $\TeX$** | *Planifié* |
| **Ép. 07** (*Couche 3 — P2*) | EN Ep. 04 (2e moitié) | `book_layer3` (Ch. 9–14) | **Le Grand Livre qui s'efface dans l'abondance (Partie 2) : RocksDB + CRDTs, Canaux bilatéraux `BCC` & 25 Scénarios** | *Planifié* |
| **Ép. 08** (*Couche 4 — P1*) | EN Ep. 05 (1re moitié) | `book_layer4` (Ch. 1–7) | **Le Métronome silencieux de la liberté conviviale (Partie 1) : `col-execd`, `ClaimHandle` 24B, WASM zéro-float & Sagas** | *Planifié* |
| **Ép. 09** (*Couche 4 — P2*) | EN Ep. 05 (2e moitié) | `book_layer4` (Ch. 8–14) | **Le Métronome silencieux de la liberté conviviale (Partie 2) : Porte Canari 10 000 ticks, Audit Lot 402 & Chorégraphie des 25 Scénarios** | *Planifié* |
| **Ép. 10** (*Couche 5 — P1*) | EN Ep. 06 (1re moitié) | `book_layer5` (Ch. 1–5) | **Gouvernance polycentrique sans dirigeants (Partie 1) : `col-kmsd`, `ATECC608A`, Loi de vote $V_i(t)=1+R_i(t)$, Ostrom & `BPVP`** | *Planifié* |
| **Ép. 11** (*Couche 5 — P2*) | EN Ep. 06 (2e moitié) | `book_layer5` (Ch. 6–14) | **Gouvernance polycentrique sans dirigeants (Partie 2) : Soins zéro-jeton, Sortie refuge `< 500 ms` (`art. 1974.1 C.c.Q.`) & Équijustice** | *Planifié* |
| **Ép. 12** (*Couche 6 — P1*) | EN Ep. 07 (1re moitié) | `book_layer6` (Ch. 1–5) | **La Communauté sémantique (Partie 1) : 5 Lentilles, Compilateur sociétal, *Semantic Diff*, Ontologies de Tiohtià:ke & LLM bacs à sable** | *Planifié* |
| **Ép. 13** (*Couche 6 — P2*) | EN Ep. 07 (2e moitié) | `book_layer6` (Ch. 6–14) | **La Communauté sémantique (Partie 2) : Écrans E-Ink 0 mW, Agora avec dissidence co-signée & « Quand l'interface sait se taire »** | *Planifié* |
| **Ép. 14** (*Couche 7 — P1*) | EN Ep. 08 (1re moitié) | `book_layer7` (Ch. 1–7) | **Le Cintre de bois et la Carapace québécoise (Partie 1) : `VLAN 40`, Fiducie d'utilité sociale (`FUS`), Coop de solidarité, `Hydro-Québec` & `RAMQ`** | *Planifié* |
| **Ép. 15** (*Couche 7 — P2*) | EN Ep. 08 (2e moitié) | `book_layer7` (Ch. 8–14) | **Le Cintre de bois (Partie 2) : Équation $\Phi_t = 0$, Îlotage verglas `< 16 ms`, Non-existence des données (`Loi 25`) & Retrait du Cintre** | *Planifié* |
| **Ép. 16** (*Partie unique*) | EN Ep. 09 | Volume Principal (`Ch. 9` & `Ch. 10`) | **Le Protocole Genèse & le Démarrage du Collectif : Cercle d'accueil, Libération ablative des dettes, Corvée & Mitose cellulaire** | *Planifié* |
| **Ép. 17** (*Grande Finale*) | EN Ep. 10 | Volume Principal (`Ch. 11`) | **Un mardi matin à l'Horizon Commun : Triplex de ruelle verte, Rue des 50 perceuses, Friche industrielle & Érablière vivante** | *Planifié* |
