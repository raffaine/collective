# Radio Lambda Québec — Guide de production de l'Édition Spéciale Oasis (`fr-ca`)

* **Titre de l'épisode spécial :** *« Oasis : Le Jeu bâti pour tester la réalité »* (`OASIS-GDD-V7.2` & `OASIS-ARCH-V5.2`)
* **Animateurs désignés :** **Théo** (*Le voisin terre-à-terre et sceptique pragmatique*) & **Maya** (*La gardienne des systèmes, luthière boréale et conteuse*)
* **Format de production :** Google NotebookLM Audio Overview (Langue de sortie : **Français (Canada)**, fenêtre **`Default`** de ~18–25 minutes calibrée en 4 Actes égaux) + Chanson compagne originale (*Les Fréquences de 48 Volts — Édition Montréal*)
* **Référence anglaise d'origine (`49:27`) :** [`../oasis_youtube_metadata.md`](../oasis_youtube_metadata.md) & [`../../../../scripts/render_oasis_video.swift`](../../../../scripts/render_oasis_video.swift)
* **Bible de régionalisation obligatoire :** [`../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Pourquoi l'Édition Spéciale Oasis est calibrée en 4 Actes pour `fr-CA`

Alors que la version anglaise de Google NotebookLM permet des épisodes d'environ 50 minutes (comme [`Oasis_The_Game_Built_to_Test_Reality.m4a`](../Oasis_The_Game_Built_to_Test_Reality.m4a), d'une durée de `49:27`), la génération audio en **Français (Canada)** au format **`Default`** opère sur une fenêtre concentrée d'environ **18 à 25 minutes**.

Afin qu'aucune loi du **GDD v7.2** (`docs/OASIS_GDD.md`) ni de l'**Architecture v5.2** (`docs/OASIS_ARCHITECTURE.md`) ne soit tronquée en fin d'émission, ce dossier condense l'arc intégral — du Lot 402 hivernal à Montréal jusqu'au Découplage Oméga et à l'Asymptote de $\TeX$ — dans un **Briefing de direction en 4 Actes équilibrés (~5–6 min par Acte)** embarqué en tête de [`oasis_source_pack.md`](./oasis_source_pack.md).

### Carte des 4 Actes (~5–6 min chacun)

| Acte | Fenêtre cible | Cœur thématique (`GDD v7.2` & Réalité québécoise) | Repères incontournables |
| :--- | :---: | :--- | :--- |
| **Acte I** | `~5–6 min` | **Les 3 Sophismes des simulateurs & Départ au Lot 402 (`Montréal Grise`)** | Rejet des sophismes de *Sims*, *Cities: Skylines* et *Colony Sim / Curseur-Dieu* ; `Dre Sofia` au Lot 402 à Montréal/Longueuil (asphalte fissuré, argile `140 bp`, réserve `20 000 $ USD` / `~28 000 $ CAD` fondant aux `12 h` avec tarifs `120V/240V` d'`Hydro-Québec`) ; démantèlement vers `urbanite`, rigoles *Keyline* sous `1,5 m`, `-25 °C` (`248150 mK`) et soupe aux pois `GN 1/1` (`F0 >= 347150 mK`). |
| **Acte II** | `~5–6 min` | **Les Quatre Piliers Socratiques de l'Action (`D-1` à `D-5` & Exemption épistémique)** | Ordre `Capacité -> Savoir-faire -> Volonté -> Jugement` (`socratic_action_engine.hpp`) ; **`D-2` Autonomie douce (`+2000 bp`)** & **`76,48 %` de refus digne** ; **`D-3` entorse (`12 %`) et marmite brûlée (`15 %`) avec `+350..+600 bp` d'XP** ; **`D-1` frein mortel** ; **`D-4` sursaut `+6500 bp` en famine** ; **`D-5` retrait sans culpabilité (`>= 3`) -> Sigma** ; `[Regarder]`/`[Inspecter]` toujours à `10000 bp`. |
| **Acte III** | `~5–6 min` | **Esprit *Dwarf Fortress* (`64 o`), Confidentialité épistémique, Frein `1x` & Flotte en 3 stades** | `AgentPsychologyComponent` (`64 o` Flecs ECS) ; anneau épisodique de **`32 cases`** (traumatismes permanents) + `AgentMonotonyRing` (`8 cases`) ; **Lyapunov `18,0 °C` (`291150 mK`, `+45 Focus/h`)** ; **Boucle d'apaisement (`-25 %/h` solo vs `-40 %/h` foyer social)** ; **Bande qualitative `1–5`** ; **frein obligatoire `1x (30 Hz)`** + loquet laiton `< 50 ms` ; **Flotte 3 stades** (`Kijiji/L7` $\to$ *Droit à la réparation* `-80 %` $\to$ *Open-Spec* `48V CC`, verrou `LiFePO4 <= 0,0 °C`, **Sodium-ion** `-20 °C`, thermopompe `R290`). |
| **Acte IV** | `~5–6 min` | **SI 64 bits, Airgap `0x01`, Canari `10k`, Oméga, $\TeX$ & Temps illimité** | Zéro flottant IEEE-754 (17 codes QUDT) ; **100 % local-first (`256 MiB` WASM)** + **`Arcadia (server-01)`** ; **9 daemons POSIX** + Lentilles Couche 6 + Carapace `QC` (C.c.Q., `FUS art. 1270`, coop RLRQ c. C-67.2, `Hydro-Québec`, `Loi 25`, `Loi 101`, `Tiohtià:ke`) ; **`QUALITY_SIMULATED (0x01)`** + **canari `10000` ticks** ; **Découplage Oméga**, **Asymptote de $\TeX$ (`3,14159...`)**, **`R6 -> R3 -> R1`** ($V_i = 1 + R_i$), *montage* `15 %` & excursion sans GPS. |

---

## 2. Guide des animateurs & Direction vocale (`fr-CA`)

* **Registre linguistique (`fr-CA`) :** Français québécois chaleureux, rigoureux et accessible (*« on s'entend-tu »*, *« fin de semaine »*, *« cellulaire »*, *« courriel »*, *« ruelle verte »*, *« corvée »*, *« Kijiji »*, *« verglas »*, *« caveau à racines »*, *« gamelle en inox »*), typographie conforme aux règles de l'OQLF (guillemets `« … »`, espace avant `:`, `;`, `!`, `?`, séparateur des milliers par espace `10 000 bp`). **Aucun calque franco-français**.
* **Théo (*Le voisin terre-à-terre et sceptique pragmatique*) :** Interroge chaque mécanique depuis la réalité quotidienne montréalaise — facture d'Hydro-Québec en janvier, panne d'un frigo de Kijiji, tempête de verglas à `-25 °C`, méfiance face au contrôle bureaucratique — afin que chaque abstraction s'incarne dans la matière.
* **Maya (*La gardienne des systèmes, luthière boréale et conteuse*) :** Traduit l'architecture C++20, Flecs ECS, les courbes de Lyapunov et les tampons SPSC avec clarté et poésie concrète, en préservant la séparation absolue entre la simulation (`Couche 1b`, `0x01`) et le matériel réel (`Couche 1a`).

---

## 3. Protocole de production étape par étape (NotebookLM + Suno + Vidéo 1080p)

* **Statut actuel du répertoire :** Les **4 fichiers textuels** du dossier (`README.md`, `oasis_source_pack.md`, `oasis_director_cues.md`, `oasis_youtube_metadata.md`) sont prêts pour la génération. Aucun fichier `.m4a` ni `.mp4` n'a encore été produit ici.

### Liste de vérification de production
- [ ] **1. Importer l'unique source dans NotebookLM :** Créez un nouveau carnet dans [Google NotebookLM](https://notebooklm.google.com/), choisissez **Français (Canada)** comme *Output Language* et téléversez **uniquement** [`oasis_source_pack.md`](./oasis_source_pack.md).
- [ ] **2. Coller l'invite compacte (`< 500` car.) :** Dans **Audio Overview $\to$ Customize**, conservez la durée **`Default`** et collez l'invite de `468` caractères figurant dans [`oasis_director_cues.md`](./oasis_director_cues.md).
- [ ] **3. Auditer & sauvegarder l'audio :** Passez en revue la liste de contrôle des 4 Actes dans [`oasis_director_cues.md`](./oasis_director_cues.md) et enregistrez l'audio sous `doc/podcast/oasis/fr-ca/Oasis_Le_Jeu_Bati_pour_Tester_la_Realite_frca.m4a`.
- [ ] **4. Générer la chanson compagne (~3 min) :** Utilisez le *Style Prompt* (`169` caractères, `< 200`) et les paroles complètes de *« Le Jeu bâti pour tester le vrai »* dans [`oasis_director_cues.md`](./oasis_director_cues.md) sous Suno ou Gemini Lyria et enregistrez sous `Oasis_Le_Jeu_Bati_pour_Tester_la_Realite_frca_music.m4a`.
- [ ] **5. Assembler la vidéo `1080p` & finaliser YouTube :** Réutilisez les scènes visuelles de [`doc/podcast/renders/oasis/scenes/`](../../renders/oasis/scenes/) (en adaptant les incrustations HUD de [`scripts/render_oasis_video.swift`](../../../../scripts/render_oasis_video.swift) en `fr-CA`), ajustez les horodatages exacts et publiez avec l'un des 3 titres (`<= 100` car., zéro `<`/`>`) et la description (maximum 5 000 car., zéro `<`/`>`) de [`oasis_youtube_metadata.md`](./oasis_youtube_metadata.md).
- [ ] **6. Intégration au portail (après génération audio uniquement) :** Une fois les fichiers `.m4a` et `.mp4` générés, référencer l'édition `fr-ca` dans le catalogue du portail et exécuter `python3 scripts/check_locales.py`.
