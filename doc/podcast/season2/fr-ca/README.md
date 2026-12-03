# Radio Lambda Québec — Saison 2 : Les Chroniques d'Ingénierie et de Vie (`fr-ca`)

* **Animateurs désignés :** **Théo** (*Le voisin terre-à-terre et sceptique pragmatique*) & **Maya** (*La gardienne des systèmes, luthière boréale et conteuse*)
* **Format de production :** Google NotebookLM Audio Overview (langue de sortie : **Français — Canada / Québec (`fr-CA`)**, fenêtre **`Default`** ~18–25 min calibrée à parts égales en 4 actes)
* **Trame sonore d'accompagnement :** *Radio Lambda : Les Fréquences de 48 Volts (Édition Montréal — 17 chansons originales pour Gemini Lyria & Suno)*
* **Bible de régionalisation obligatoire :** [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)
* **Saison 1 (`fr-ca`) :** [`doc/podcast/fr-ca/README.md`](../../fr-ca/README.md)

---

## 1. Architecture en 17 Épisodes (Modèle *Partie 1 & Partie 2* adapté à NotebookLM FR)

Comme pour l'édition brésilienne ([`doc/podcast/season2/pt-br/README.md`](../pt-br/README.md)), la génération audio en français dans Google NotebookLM opère typiquement sur des fenêtres de **~18 à 25 minutes**. Pour qu'aucune équation `SI` 64 bits sans flottant, histoire humaine, audit C++20 du Lot 402 ou disposition du **Code civil du Québec (`C.c.Q.`)** ne soit écourtée ou précipitée en fin d'épisode :
1. **Les 7 Monographies de Couches (`Couche 1` à `Couche 7`, soit Ép. 02–08 en anglais) sont divisées en `Partie 1` et `Partie 2`** (14 épisodes : **Ép. 02 à Ép. 15**).
2. **Les 3 Épisodes du Volume Principal (`Préface + Ch. 1`, `Ch. 9–10`, `Ch. 11`) demeurent en Partie Unique concentrée** (**Ép. 01, Ép. 16 et Ép. 17**).

### Carte complète des 17 Épisodes (`doc/podcast/season2/fr-ca/episodes/`)

| Ép. (`fr-ca`) | Équivalent EN | Source principale | Titre de l'épisode | Dossier source & Métadonnées YouTube | Chanson de clôture (*Les Fréquences de 48 Volts*) | Statut |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| **Ép. 01** (*Partie unique*) | EN Ep. 01 | Volume Principal (`Préface` & `Ch. 1`) | **La Physique de l'épuisement, La Rupture historique, l'Anneau Unique de Tolkien & L'Anatomie d'un Nœud** | [`01.source.pack.md`](./episodes/01.source.pack.md) · [`ep01_youtube_metadata.md`](./episodes/ep01_youtube_metadata.md) | *« Le Terreau et la Récolte (Porte l'Anneau sur la chaîne) »* | *Prêt pour NotebookLM* |
| **Ép. 02** (*Couche 1 — P1*) | EN Ep. 02 (1re moitié) | `doc/book_layer1` (Ch. 1–6) | **La Terre Souveraine (Partie 1) : Couche 1a vs. Airgap Oasis `0x01`, Flotte en 3 stades, Bus 48V DC & Thermopompes grand froid** | [`02.source.pack.md`](./episodes/02.source.pack.md) · [`ep02_youtube_metadata.md`](./episodes/ep02_youtube_metadata.md) | *« Quarante-huit volts sous le givre (Chauffage de l'aube à six heures) »* | *Prêt pour NotebookLM* |
| **Ép. 03** (*Couche 1 — P2*) | EN Ep. 02 (2e moitié) | `doc/book_layer1` (Ch. 7–12 + Audit) | **La Terre Souveraine (Partie 2) : Démarrage à froid (`-20 °C`), Struvite, Anneau mémoire *Dwarf Fortress*, Keyline & Audit** | [`03.source.pack.md`](./episodes/03.source.pack.md) · [`ep03_youtube_metadata.md`](./episodes/ep03_youtube_metadata.md) | *« Soixante-quinze nanoampères sous la neige (Le Fer froid se réveille) »* | *Prêt pour NotebookLM* |
| **Ép. 04** (*Couche 2 — P1*) | EN Ep. 03 (1re moitié) | `doc/book_layer2` (Ch. 1–7) | **Machines silencieuses & Membrane non-panoptique (Partie 1) : Zephyr RTOS, Du frigo sur Kijiji au RISC-V & Hyperviseur** | [`04.source.pack.md`](./episodes/04.source.pack.md) · [`ep04_youtube_metadata.md`](./episodes/ep04_youtube_metadata.md) | *« Le Frigo de Kijiji qui ne m'espionne pas (Le Levier Rouge) »* | *Prêt pour NotebookLM* |
| **Ép. 05** (*Couche 2 — P2*) | EN Ep. 03 (2e moitié) | `doc/book_layer2` (Ch. 8–14) | **Machines silencieuses & Membrane non-panoptique (Partie 2) : Garde-Manger vs. Atelier, Boulangerie 85/15, `ATECC608A` & 25 Scénarios** | [`05.source.pack.md`](./episodes/05.source.pack.md) · [`ep05_youtube_metadata.md`](./episodes/ep05_youtube_metadata.md) | *« Montez dans les Laurentides vendredi matin (Quand les machines savent se taire) »* | *Prêt pour NotebookLM* |
| **Ép. 06** (*Couche 3 — P1*) | EN Ep. 04 (1re moitié) | `doc/book_layer3` (Ch. 1–8) | **Le Grand Livre qui s'efface dans l'abondance (Partie 1) : Comptabilité vectorielle de Neurath, $\lambda_{\mathrm{ERC}}$, 85/15 & Asymptote $\TeX$** | [`06.source.pack.md`](./episodes/06.source.pack.md) · [`ep06_youtube_metadata.md`](./episodes/ep06_youtube_metadata.md) | *« Pas d'étiquette de prix sur la bouilloire (Le Grand Livre qui disparaît) »* | *Prêt pour NotebookLM* |
| **Ép. 07** (*Couche 3 — P2*) | EN Ep. 04 (2e moitié) | `doc/book_layer3` (Ch. 9–14) | **Le Grand Livre qui s'efface dans l'abondance (Partie 2) : RocksDB + CRDTs, Canaux bilatéraux `BCC` & 25 Scénarios** | [`07.source.pack.md`](./episodes/07.source.pack.md) · [`ep07_youtube_metadata.md`](./episodes/ep07_youtube_metadata.md) | *« Somme nulle entre les deux rives (La Voix de l'aîné ne s'éteint pas) »* | *Prêt pour NotebookLM* |
| **Ép. 08** (*Couche 4 — P1*) | EN Ep. 05 (1re moitié) | `doc/book_layer4` (Ch. 1–7) | **Le Métronome silencieux de la liberté conviviale (Partie 1) : `col-execd`, `ClaimHandle` 24B, WASM zéro-float & Sagas** | [`08.source.pack.md`](./episodes/08.source.pack.md) · [`ep08_youtube_metadata.md`](./episodes/ep08_youtube_metadata.md) | *« Le Métronome silencieux (Reel de l'atelier sans patron) »* | *Prêt pour NotebookLM* |
| **Ép. 09** (*Couche 4 — P2*) | EN Ep. 05 (2e moitié) | `doc/book_layer4` (Ch. 8–14) | **Le Métronome silencieux de la liberté conviviale (Partie 2) : Porte Canari 10 000 ticks, Audit Lot 402 & Chorégraphie des 25 Scénarios** | [`09.source.pack.md`](./episodes/09.source.pack.md) · [`ep09_youtube_metadata.md`](./episodes/ep09_youtube_metadata.md) | *« Dix mille ticks avant l'aurore »* | *Prêt pour NotebookLM* |
| **Ép. 10** (*Couche 5 — P1*) | EN Ep. 06 (1re moitié) | `doc/book_layer5` (Ch. 1–5) | **Gouvernance polycentrique sans dirigeants (Partie 1) : `col-kmsd`, `ATECC608A`, loi de vote $V_i(t)=1+R_i(t)$, Ostrom & `BPVP`** | [`10.source.pack.md`](./episodes/10.source.pack.md) · [`ep10_youtube_metadata.md`](./episodes/ep10_youtube_metadata.md) | *« Personne ne vaut moins qu'Un (Et le plafond est Pi) »* | *Prêt pour NotebookLM* |
| **Ép. 11** (*Couche 5 — P2*) | EN Ep. 06 (2e moitié) | `doc/book_layer5` (Ch. 6–14) | **Gouvernance polycentrique sans dirigeants (Partie 2) : Soins zéro-jeton, Sortie refuge `< 500 ms` (`art. 1974.1 C.c.Q.`) & Équijustice** | [`11.source.pack.md`](./episodes/11.source.pack.md) · [`ep11_youtube_metadata.md`](./episodes/ep11_youtube_metadata.md) | *« Cinq cents millisecondes pour la liberté »* | *Prêt pour NotebookLM* |
| **Ép. 12** (*Couche 6 — P1*) | EN Ep. 07 (1re moitié) | `doc/book_layer6` (Ch. 1–5) | **La Communauté sémantique (Partie 1) : 5 Lentilles, Compilateur sociétal, *Semantic Diff*, Ontologies de Tiohtià:ke & LLM bacs à sable** | [`12.source.pack.md`](./episodes/12.source.pack.md) · [`ep12_youtube_metadata.md`](./episodes/ep12_youtube_metadata.md) | *« Cinq lentilles pour la même lumière »* | *Prêt pour NotebookLM* |
| **Ép. 13** (*Couche 6 — P2*) | EN Ep. 07 (2e moitié) | `doc/book_layer6` (Ch. 6–14) | **La Communauté sémantique (Partie 2) : Écrans E-Ink 0 mW, Agora avec dissidence co-signée (*Steelman*) & « Quand l'interface sait se taire »** | [`13.source.pack.md`](./episodes/13.source.pack.md) · [`ep13_youtube_metadata.md`](./episodes/ep13_youtube_metadata.md) | *« Quand l'écran sait se taire »* | *Prêt pour NotebookLM* |
| **Ép. 14** (*Couche 7 — P1*) | EN Ep. 08 (1re moitié) | `doc/book_layer7` (Ch. 1–7) | **Le Cintre de bois et la Carapace québécoise (Partie 1) : `VLAN 40`, Fiducie d'utilité sociale (`FUS`), Coop de solidarité, `Hydro-Québec` & `RAMQ`** | [`14.source.pack.md`](./episodes/14.source.pack.md) · [`ep14_youtube_metadata.md`](./episodes/ep14_youtube_metadata.md) | *« Le Cintre de bois et la clé de voûte »* | *Prêt pour NotebookLM* |
| **Ép. 15** (*Couche 7 — P2*) | EN Ep. 08 (2e moitié) | `doc/book_layer7` (Ch. 8–14 + 25 Annexes) | **Le Cintre de bois (Partie 2) : Équation $\Phi_t = 0$, Îlotage verglas `< 16 ms`, Non-existence des données (`Loi 25`) & Tombée du Cintre** | [`15.source.pack.md`](./episodes/15.source.pack.md) · [`ep15_youtube_metadata.md`](./episodes/ep15_youtube_metadata.md) | *« Frappez les cales (Le Cintre s'efface) »* | *Prêt pour NotebookLM* |
| **Ép. 16** (*Partie unique*) | EN Ep. 09 | Volume Principal (`Ch. 9` & `Ch. 10`) | **Le Protocole Genèse & le Démarrage du Collectif : Cercle d'accueil, Libération ablative des dettes, Corvée & Mitose cellulaire** | [`16.source.pack.md`](./episodes/16.source.pack.md) · [`ep16_youtube_metadata.md`](./episodes/ep16_youtube_metadata.md) | *« La Première DEL dans la neige (Chanson de la Corvée Genèse) »* | *Prêt pour NotebookLM* |
| **Ép. 17** (*Grande Finale*) | EN Ep. 10 | Volume Principal (`Ch. 11`) | **Un mardi matin à l'Horizon Commun : Triplex de ruelle verte, Rue des 50 perceuses, Friche Bridge–Wellington & Érablière vivante** | [`17.source.pack.md`](./episodes/17.source.pack.md) · [`ep17_youtube_metadata.md`](./episodes/ep17_youtube_metadata.md) | *« Mardi matin à l'Horizon Commun »* | *Prêt pour NotebookLM* |

---

## 2. Comment générer et publier chaque épisode (Google NotebookLM + Suno / Gemini)

* **Statut actuel du dépôt :** Les **34 fichiers textuels** de production (17 `XX.source.pack.md` avec Briefing en 4 Actes, invite `< 500` caractères et chanson originale + 17 `epXX_youtube_metadata.md` avec 3 titres `<= 100` caractères sans chevrons et description `<= 5000` caractères) sont prêts. Aucun fichier `.m4a` ni `.mp4` n'a encore été généré dans ce répertoire.

### Protocole par épisode (`XX` = `01` à `17`)
1. Créez un **nouveau Carnet** dans [Google NotebookLM](https://notebooklm.google.com/) pour l'épisode visé.
2. Réglez la langue de sortie (*Output Language*) sur **Français (Canada)**.
3. **Importez uniquement 1 fichier source :** le document `episodes/XX.source.pack.md` correspondant.
   - *Pourquoi ?* Chaque `.source.pack.md` embarque en tête un **Briefing de direction en 4 Actes** qui fixe les rôles de **Théo** et **Maya**, garantit le français québécois naturel et impose un rythme égal sur les 4 actes afin d'éviter une conclusion précipitée.
4. Dans **Audio Overview**, cliquez sur **Customize**, laissez la durée sur **`Default`** et collez l'un des **17 Prompts compacts (`< 500 caractères`)** ci-dessous. Exportez ensuite l'audio sous `episodes/XX.episode.m4a` (ou `XX.m4a`).
5. **Chanson d'accompagnement (*Les Fréquences de 48 Volts — Édition Montréal*) :** Générez la pièce (~3 min) sous `episodes/XX.music.m4a` à l'aide du style `< 200` caractères et des paroles complètes figurant en annexe de `episodes/XX.source.pack.md`.
6. **Montage vidéo & portail :** Assemblez `episodes/XX.episode_youtube.mp4` (`1920x1080` H.264 + AAC), ajustez les horodatages exacts de `episodes/epXX_youtube_metadata.md`, puis mettez à jour [`book/podcast_s2_data.js`](../../../../book/podcast_s2_data.js) et [`locales/registry.json`](../../../../locales/registry.json) avant de lancer `python3 scripts/check_locales.py --sync-js`.

---

## 3. Les 17 Prompts compacts prêts à coller dans Google NotebookLM (`< 500 caractères`)

### Épisode 01 — Volume Principal (Préface & Chapitre 1) — Partie unique (`443` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 01 (Préface et Ch 1). Divisez également en 4 Actes : (1) Physique de l'épuisement à Montréal, Kropotkine/Ostrom/Beer et Nœud autopoiétique; (2) Rupture historique : Marx, Lénine, Trotsky, Chine et l'Anneau Unique de Tolkien vs Hobbits et le Cintre de bois (FUS C.c.Q.); (3) 7 Couches, SI 64 bits, ERC, V_i=1+R_i, Nœud Enveloppant, Lentilles HTTP et Oasis 0x01; (4) Éthique, zéro NPC et ScDD.
```

### Épisode 02 — Couche 1 (Partie 1 : Chapitres 1 à 6) (`458` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 02 (Couche 1, Partie 1 : Ch 1-6). Divisez également en 4 Actes : (1) Zéro logiciel en L1a vs airgap 0x01 d'Oasis et supercap 105 s du Nœud 0; (2) Coup de bélier 30 bar, précharge 30 ohms, Flotte 3 stades (Kijiji -> Rétrofit -> Open-Spec) et bois CSA O86; (3) Bus 48V DC vs AC, 1mW*1ms=1uJ, thermopompe R290 grand froid (COP 5,7) et Cascade 4 étages; (4) LiFePO4 bloqué <=0°C, Sodium-ion -20°C et Voxel 1dm.
```

### Épisode 03 — Couche 1 (Partie 2 : Chapitres 7 à 12 + Audit) (`474` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 03 (Couche 1, Partie 2 : Ch 7-12 et Audit). Divisez également en 4 Actes : (1) Tampon UHAI 192B, démarrage à froid 7 étapes à 75 nA sous -20 °C, marais 5 °C et Struvite (>95 % P); (2) Purge tayloriste CNESST et Anneau mémoire Dwarf Fortress 24B anti-trauma; (3) Keyline, bassin du Saint-Laurent, Sallen-Key/Kelvin/EKF, rack Scénario Zéro et Epsilon 0,001; (4) Audit C++20 honnête sur raymarch.wgsl et uhai_ring_buffer.hpp.
```

### Épisode 04 — Couche 2 (Partie 1 : Chapitres 1 à 7) (`470` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 04 (Couche 2, Partie 1 : Ch 1-7). Divisez également en 4 Actes : (1) Membrane non-panoptique, MCU Zephyr en 3 niveaux (frein <10 ms CNESST), isolation 2,5 kV et SI 64 bits; (2) Stade I shims sur frigo usagé de Kijiji -> Stade II Rétrofit RISC-V sur four de 420 kg; (3) Stade III FFT 32 kHz (40 h avant bris), Zéro-Stat et Dérive de substrat; (4) Hyperviseur de triplex (effacement DMA 125 ms) et tuyau fendu à 21 h 15.
```

### Épisode 05 — Couche 2 (Partie 2 : Chapitres 8 à 14) (`487` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 05 (Couche 2, Partie 2 : Ch 8-14). Divisez également en 4 Actes : (1) Garde-Manger (Arrhenius et détour dans les Laurentides sans GPS) vs Atelier vs Boulangerie 85/15, puce ATECC608A (<10 us) et LoRa 915 MHz col-meshd; (2) Vagues A, B et C (Zero à Zeta dont verrou NFC art. 1974.1 C.c.Q.); (3) Vagues D et E (Eta à Pi dont érablières et cloisons CSA O86); (4) Vague F (Chi, verglas Upsilon <16 ms, Phi, Omega) et Machines silencieuses.
```

### Épisode 06 — Couche 3 (Partie 1 : Chapitres 1 à 8) (`480` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 06 (Couche 3, Partie 1 : Ch 1-8). Divisez également en 4 Actes : (1) Comptabilité vectorielle In Natura d'Otto Neurath vs prix/cripto, zéro jeton de soin, 1mW*1ms=1uJ et démurrage; (2) Coût de remplacement écologique lambda_ERC convergeant vers bacs Gastronorm GN 1/1 et boulons M6/M8; (3) Boulangerie 85/15 et Asymptote de TeX protégée par V_i=1+R_i; (4) Rétrofits Stade II, RocksDB Garde-Manger vs Atelier et Nœud Enveloppant.
```

### Épisode 07 — Couche 3 (Partie 2 : Chapitres 9 à 14) (`488` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 07 (Couche 3, Partie 2 : Ch 9-14). Divisez également en 4 Actes : (1) RocksDB + CRDT Automerge, partitionnement pré-rupture S_local(u), Défaillance avant malice et Canaux BCC à somme zero sous coopérative RLRQ c. C-67.2; (2) Vagues A à D (Zero à Xi, double clé en Kappa, blocage dur en Theta); (3) Vagues E et F (Epsilon à Omega, voix B=1 inaltérable de l'aîné en Phi); (4) Audit honnête de col-storaged et le Grand Livre qui disparaît.
```

### Épisode 08 — Couche 4 (Partie 1 : Chapitres 1 à 7) (`464` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 08 (Couche 4, Partie 1 : Ch 1-7). Divisez également en 4 Actes : (1) Outils conviviaux d'Illich vs patron algorithmique, membrane col-execd et ClaimHandle 24B; (2) Machine BPMN/WASM zéro-float (1 000 = 1,0) et Franchise Open-Source (.colpkg); (3) Cascade matérielle 3 niveaux, ActuationEnvelopeV1 et Sagas de sauvetage Georgescu-Roegen (zéro CTRL+Z); (4) Routeur pull (Loi de Little 0,70) et UX Calme E-Ink 0 mW.
```

### Épisode 09 — Couche 4 (Partie 2 : Chapitres 8 à 14) (`488` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec S2 Ép 09 (Couche 4, Partie 2 : Ch 8-14). Divisez également en 4 Actes : (1) Porte Canari 10 000 ticks dans Oasis avant de toucher au matériel; (2) Audit C++20 honnête du Lot 402 (6 réussites, 7 plafonds et 5 chantiers v5.0 sur execd_self_host.hpp et shared_stack_runtime.hpp); (3) Chorégraphie des Vagues A, B et C (feux boréaux, verglas, insuline, inondations); (4) Vagues D, E et F (dossier MAPAQ en 3 s, corvées, mitose et Scénario Omega).
```

### Épisode 10 — Couche 5 (Partie 1 : Préface & Chapitres 1 à 5) (`480` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec (Ép 10 : Couche 5 Partie 1, Ch 1-5). Débattez en 4 actes : 1) Membrane col-kmsd, fin du root, puce ATECC608A sans biométrie, Shamir 3-de-5 et verrou apprenti ; 2) Immunité Sybil et loi de vote V_i(t)=1+R_i(t) au plafond Pi contre le détournement de nœud dormant ; 3) Gouverner 2 600 flux sans réunions de condo (enveloppes, plafond 800 bp, VRF Sept Générations) ; 4) Scrutin secret BPVP, fédération et Hyperviseur du Nœud Enveloppant.
```

### Épisode 11 — Couche 5 (Partie 2 : Chapitres 6 à 14) (`482` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec (Ép 11 : Couche 5 Partie 2, Ch 6-14). Débattez en 4 actes : 1) Soins à zéro jeton, cascade 5 paliers et boucliers (RQAP, aînés T4_Emeritus_Sage) ; 2) Protocole du refus, sortie sécuritaire <500ms (art. 1974.1 C.c.Q.), Équijustice et jurisprudence à deux vitesses ; 3) Audit C++20 honnête de col-kmsd/kms_assimilation.hpp (7 succès, 8 plafonds, v5.0) ; 4) Les 25 Scénarios (crise 72h verglas, anti-cartel, 200 réfugiés, mitose et Oméga).
```

### Épisode 12 — Couche 6 (Partie 1 : Préface & Chapitres 1 à 5) (`452` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec (Ép 12 : Couche 6 Pt 1, Ch 1-5). Débattez en 4 actes : 1) Démon HTTP local et 5 Lentilles (Garde-Manger, Atelier, Boulangerie, Forge Zéro, Enveloppant) ; 2) Compilateur sociétal et Décompilateur Semantic Diff contre clauses cachées WASM ; 3) Noyau SI 64 bits vs mesures d'ici (tasses, 2x4) et Ontologies de Tiohtià:ke ; 4) Autoria 6 étapes, virées sans surveillance et LLM hors ligne en double bac à sable.
```

### Épisode 13 — Couche 6 (Partie 2 : Chapitres 6 à 14) (`497` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec (Ép 13 : Couche 6 Partie 2, Ch 6-14). Débattez en 4 actes : 1) Panneaux E-Ink à 0 mW dans le verglas, boucle <30s anti-dopamine, modalités sans écran, loquet d'Espace non médié et WCAG 2.2 AAA (Loi 101) ; 2) Agora biorégionale, règle Steelman avec co-signature de la dissidence et Franchisage libre ; 3) Audit honnête de companion_l6.js / col-commonsd (6 patrons, 7 plafonds) et bulletin 1+R_i ; 4) 25 Scénarios et « Quand l'interface sait se taire ».
```

### Épisode 14 — Couche 7 (Partie 1 : Préface & Chapitres 1 à 7) (`488` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec (Ép 14 : Couche 7 Partie 1, Ch 1-7). Débattez en 4 actes : 1) Le Cintre de bois, retrait du mot « parasitisme » et Taxe de bricolage (20 000 CAD) ; 2) VLAN 40, taux de change zéro (CAD vs uJ/V_i) et rétrofits Droit à la réparation ; 3) Carapace juridique québécoise (Coop de solidarité RLRQ c. C-67.2, FUS art. 1270 C.c.Q. Milton-Parc, MRNF, CCQ/CSA O86) ; 4) RCCQ/MAPAQ, Hydro-Québec, RAMQ/RQAP, Desjardins, Accorderies et arrêt à Phi_t = 0.
```

### Épisode 15 — Couche 7 (Partie 2 : Chapitres 8 à 14 + 25 Annexes) (`489` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec (Ép 15 : Couche 7 Partie 2, Ch 8-14 + 25 Annexes). Débattez en 4 actes : 1) Équation Phi_t -> 0, exportation résiduelle sans prime R_i, Franchisage libre et îlotage Hydro-Québec <16ms ; 2) Non-existence des données (Loi 25 / NAACP v. Alabama), dossier 3s MAPAQ/MRNF et Asymptote du TeX ; 3) Audit honnête de col-adversaryd/adversary_engine.hpp et 3 Suites de Chaos v5.0 ; 4) Les 25 Annexes et la tombée du Cintre au Scénario Oméga (FUS + REQ).
```

### Épisode 16 — Volume Principal (Chapitres 9 & 10) — Partie unique (`494` car.)
```text
Vous êtes Théo et Maya de Radio Lambda Québec (Ép 16 : Volume Principal Ch 9-10, Partie unique). Débattez en 4 actes : 1) Genèse de l'extérieur vers l'intérieur, Cercle d'accueil et rachat ablatif des dettes sans servitude interne ; 2) Corvée québécoise, levée 48 V CC et non-violence asymétrique (immunité sociale) ; 3) Les 4 Piliers d'Oasis et les 4 Racines matérielles avant tout serveur ; 4) Bouclier anti-Howey/AMF, pourquoi 90 % des communes échouent en 24 mois et mitose à 1 500 voisins.
```

### Épisode 17 — Volume Principal (Chapitre 11) — Grande Finale en Partie unique (`475` car.)
```text
Vous êtes Théo et Maya dans la Grande Finale de Radio Lambda Québec (Ép 17 : Ch 11, Partie unique). Racontez avec chaleur humaine en 4 actes : 1) Biomes de départ : triplex urbain montréalais et Rue des 50 perceuses ; 2) Friche industrielle Bridge-Wellington guérie par tournesols/biochar et terre rurale régénérée ; 3) Mardi matin mature : pain sans prix, école vivante, quart de 3-4h ; 4) Lutherie, verglas <16ms, aînés, graduation Oméga sous les étoiles et adieu Saison 2.
```
