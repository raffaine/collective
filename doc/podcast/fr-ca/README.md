# Radio Lambda Québec (Édition Montréal & Francophonie Nord-Américaine) — Saison 1 (`fr-ca`)

* **Titre de la série :** *Radio Lambda Québec : Dépêches de la Pile Souveraine*
* **Animateurs désignés :** **Marc-Antoine Bouchard** (*Le voisin pragmatique et sceptique bienveillant*) & **Élodie Tremblay** (*La gardienne des systèmes et conteuse de terrain*)
* **Format de production :** Conversation approfondie à deux voix dans **Google NotebookLM** (langue de sortie : **Français — Canada / Québec (`fr-CA`)**) + Musique originale de 3 minutes + Paysages visuels 1080p (réutilisation initiale des 150 scènes de `doc/podcast/renders/` ou rendus montréalais dédiés).
* **Bible de régionalisation obligatoire :** [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Principe d'Adaptation Native pour Montréal / Québec (Couches 1, 6 et 7)

Tout comme *Rádio Lambda Brasil* a recompilé les Couches 1, 6 et 7 pour la réalité brésilienne, **Radio Lambda Québec** adapte intégralement l'ancrage juridique, climatique et culturel à **Montréal / QC** :
* **Couches 1 à 5 :** Mathématique et physique universelles (`48V DC`, `64-bit SI` en `uJ`/`mg`/`mK`/`bp`, `BCC` à somme nulle, orchestrateur 10 Hz, Ostrom + VSM), enrichies par les réalités hivernales du Québec (`LiFePO4` bloqué sous `<= 0,0 °C`, cellules `Sodium-ion` à `-20 °C`, thermopompes `R290`, *Grand Verglas de 1998*).
* **Couche 6 & Couche 7 :** Remplacement complet des lois américaines par le **Code civil du Québec (`C.c.Q.`)**, la **Fiducie d'utilité sociale (`FUS`, art. 1270 C.c.Q.)**, les coopératives de solidarité (`RLRQ, c. C-67.2`), les cuisines collectives (`RCCQ`), `Hydro-Québec`, la `Loi 25`, `RAMQ`/`CLSC`/`RQAP` et la résiliation immédiate `art. 1974.1 C.c.Q.`.

---

## 2. Plan des 11 Épisodes Cibles (`doc/podcast/fr-ca/episodes/`)

| Épisode | Titre cible en français québécois (`fr-ca`) | Dossier source & Direction *(à générer par Swarm)* | Statut |
| :--- | :--- | :--- | :--- |
| **Ép. 01** | **Pied-de-biche à 2 h 38 du matin : Pourquoi la Pile Souveraine existe** | `episodes/ep01_source_pack.md` · `ep01_director_cues.md` | *Planifié* |
| **Ép. 02** | **Aucun flottant au sous-sol : Au cœur des Couches 1 à 4** | `episodes/ep02_source_pack.md` · `ep02_director_cues.md` | *Planifié* |
| **Ép. 03** | **L'Âme de la machine : Parenté choisie, Ostrom, Ontologies de Tiohtià:ke & Carapace Québec (`C.c.Q.` / `FUS`)** | `episodes/ep03_source_pack.md` · `ep03_director_cues.md` | *Planifié* |
| **Ép. 04** | **Vague A : Portables de 20 ans, Refuge sans cellulaire & Loquet de repos en laiton (`Zero`, `Tau`, `Sigma`)** | `episodes/ep04_source_pack.md` · `ep04_director_cues.md` | *Planifié* |
| **Ép. 05** | **Vague B : Soupe aux pois, Cadenassage `LOTO` `CNESST` & Triporteurs Sneakernet (`Gamma`, `Alpha`, `Beta`)** | `episodes/ep05_source_pack.md` · `ep05_director_cues.md` | *Planifié* |
| **Ép. 06** | **Vague C : Cocon 90 jours (`RQAP`), Parenté choisie, Maîtrise sans dette & Triplex sans écran (`Delta`, `Omicron`, `Kappa`, `Zeta`)** | `episodes/ep06_source_pack.md` · `ep06_director_cues.md` | *Planifié* |
| **Ép. 07** | **Vague D : Veto de l'Arbre-Mère, Creusets solaires, Compost `-20 °C` & Charpente `Kigumi` (`Eta`, `Mu`, `Theta`, `Nu`, `Xi`)** | `episodes/ep07_source_pack.md` · `ep07_director_cues.md` | *Planifié* |
| **Ép. 08** | **Vague E : Cafés sans badge, Science des résultats nuls, Musique sans micro & Corvées (`Epsilon`, `Iota`, `Lambda`, `Pi`)** | `episodes/ep08_source_pack.md` · `ep08_director_cues.md` | *Planifié* |
| **Ép. 09** | **Vague F (Partie 1) : Cordon rouge `< 500 ms`, Foyer ouvert en tempête de verglas & Sages émérites (`Chi`, `Upsilon`, `Phi`)** | `episodes/ep09_source_pack.md` · `ep09_director_cues.md` | *Planifié* |
| **Ép. 10** | **Vague F (Partie 2) : Cercles de paix, Défaillance avant malice (`Loi 25`) & Phare Planétaire (`Psi`, `Rho`, `Omega`)** | `episodes/ep10_source_pack.md` · `ep10_director_cues.md` | *Planifié* |
| **Ép. 11** | **Grande Finale Saison 1 : La Société Minimale Viable, l'Anneau Unique de Tolkien & Le Cintre de Bois** | `episodes/ep11_source_pack.md` · `ep11_director_cues.md` | *Planifié* |

> **Protocole de mise en ligne :** À mesure que les *swarms* génèrent les `.source_pack.md`, les pistes `.m4a` et les vidéos YouTube, mettre à jour [`book/podcast_s2_data.js`](../../../book/podcast_s2_data.js) (`episodesFR`, `scheduleFR`) et [`locales/registry.json`](../../../locales/registry.json), puis lancer `python3 scripts/check_locales.py --sync-js`.
