# Métadonnées YouTube — Radio Lambda Québec (Édition Spéciale Oasis) : « Oasis : Le Jeu bâti pour tester la réalité »

## État de production & Composition prévue
* **Statut actuel :** **Prêt pour génération NotebookLM (`fr-CA`) et montage vidéo** *(fichiers audio `.m4a` et vidéo `.mp4` non encore générés dans ce répertoire)*
* **Fichier vidéo cible :** `doc/podcast/oasis/fr-ca/Oasis_Le_Jeu_Bati_pour_Tester_la_Realite_frca_youtube.mp4` (`1920x1080` Full HD, H.264 + `44,1 kHz` AAC stéréo)
* **Chanson d'ouverture cible (`00:00:00` – `00:03:00`) :** `doc/podcast/oasis/fr-ca/Oasis_Le_Jeu_Bati_pour_Tester_la_Realite_frca_music.m4a` (*« Le Jeu bâti pour tester le vrai »*, ~3 min via Suno / Gemini Lyria)
* **Dialogue NotebookLM cible (`00:03:00` – `00:24:00`) :** `doc/podcast/oasis/fr-ca/Oasis_Le_Jeu_Bati_pour_Tester_la_Realite_frca.m4a` (Animateurs **Théo** et **Maya**, fenêtre `Default` ~21 min calibrée en 4 Actes égaux)
* **Chanson de clôture cible (`00:24:00` – `00:27:00`) :** `doc/podcast/oasis/fr-ca/Oasis_Le_Jeu_Bati_pour_Tester_la_Realite_frca_music.m4a`
* **Scènes visuelles partagées :** [`doc/podcast/renders/oasis/scenes/`](../../renders/oasis/scenes/) et [`scripts/render_oasis_video.swift`](../../../../scripts/render_oasis_video.swift)

---

## Trois options de titre YouTube (Maximum 100 caractères, zéro chevron)
1. **Oasis : Le Jeu bâti pour tester la réalité (GDD v7.2 et Simulateur Ombre) | Radio Lambda Québec** (`95` caractères)
2. **Pourquoi bâtir un jeu vidéo pour éprouver un quartier sans capitalisme : Oasis | Radio Lambda** (`93` caractères)
3. **Au-delà de Dwarf Fortress, The Sims et Stardew Valley : Les 4 Piliers d'Oasis | Radio Lambda** (`92` caractères)

---

## Description YouTube prête à copier-coller (Maximum 5 000 caractères, zéro chevron)

```text
Bienvenue à l'Édition Spéciale de Radio Lambda Québec : « Oasis — Le Jeu bâti pour tester la réalité. »

Que se passe-t-il lorsqu'un jeu de simulation devient un banc d'essai rigoureux Software-in-the-Loop (SITL) pour la survie et l'épanouissement d'un quartier ? Avec Théo et Maya, nous décortiquons le GDD v7.2 (docs/OASIS_GDD.md) et l'Architecture v5.2 (docs/OASIS_ARCHITECTURE.md) d'Oasis (Couche 1b) adaptés à Montréal et au Québec, accompagnés de la chanson originale « Le Jeu bâti pour tester le vrai ».

🏛️ PILIERS DE JEU ET D'ARCHITECTURE EXPLORÉS :
• Acte I — Les 3 Sophismes & Départ brut au Lot 402 (Montréal Grise) : Rejet des sophismes des Sims (6 barres et amnésie de pizza), de Cities: Skylines (eau et courant magiques) et du curseur-dieu (pions gelés envoyés à la mort pour un arbre RPG). Comme Fondatrice 01 (Dre Sofia) sur asphalte craquelé et argile compactée (140 bp) avec une réserve de 20 000 $ USD (~28 000 $ CAD) fondant aux 12 h en factures Hydro-Québec 120V/240V — résistant à l'entropie par l'urbanite, les rigoles Keyline hors gel (au moins 1,5 m) et la soupe aux pois jaunes en bacs Gastronorm GN 1/1.
• Acte II — Les 4 Piliers Socratiques de l'Action (Capacité → Savoir-faire → Volonté → Jugement) : Autonomie douce (D-2 : impulsion +2 000 bp Volonté / +666 bp Jugement, réduite au quart en burnout), risque d'entorse jusqu'à 12 % et de marmite brûlée jusqu'à 15 % (D-3 : toujours +350 à +600 bp d'XP expérientielle), 76,48 % de refus digne en épuisement, frein instinctif de mortalité routière (D-1), sursaut +6 500 bp en famine (D-4), retraits sans culpabilité vers l'automatisation Sigma (D-5) et Exemption épistémique (Regarder 0 kcal et Inspecter 5 kcal toujours à 10 000 bp).
• Acte III — Cerveau Dwarf Fortress, Confidentialité & Flotte en 3 stades : Composant Flecs ECS de 64 octets, anneau de mémoire épisodique de 32 cases (traumas permanents), anneau de monotonie de 8 cases, Big Five + Ténacité, Lyapunov et seuil de 18,0 °C (291 150 mK, +45 Focus/h), Boucle d'apaisement (-25 %/h solo vs -40 %/h Foyer social), Bande qualitative 1–5 sans biométrie, loquet de laiton en moins de 50 ms (300 cB) et frein obligatoire à 1x (30 Hz) en burnout. Plus la Flotte en 3 stades (Kijiji avec shims → Droit à la réparation -80 % veille → Open-Spec 48V CC avec verrou LiFePO4 sous 0,0 °C, Sodium-ion à -20 °C, thermopompe R290 et Libération Zéro-Stat).
• Acte IV — SI 64 bits, Airgap 0x01, Canari 10 000 ticks, Oméga et Temps illimité : Entiers fixes (zéro flottant IEEE-754, 17 codes QUDT), 100 % local-first (256 MiB WASM) + Arcadia (server-01), 9 daemons POSIX + Lentilles Couche 6 et Carapace québécoise (C.c.Q., FUS art. 1270, coop RLRQ c. C-67.2, MAPAQ/RCCQ, Hydro-Québec, RAMQ/RQAP, Loi 25, Loi 101, Tiohtià:ke), paquets QUALITY_SIMULATED (0x01) bloqués par airgap et test canari 10 000 ticks. Victoire par Découplage Oméga (D_t → 0, Phi_t → 0), Asymptote de TeX (3,14159...), accueil R6 → R3 → R1 sous V_i(t) = 1 + R_i(t), 15 % de montage culinaire et excursion sans GPS vers le Temps illimité.

⏱️ CHAPITRES INDICATIFS (À AJUSTER APRÈS GÉNÉRATION NOTEBOOKLM) :
00:00:00 - Ouverture : « LE JEU BÂTI POUR TESTER LE VRAI » — Les Fréquences de 48 Volts (Édition Montréal)
00:03:00 - Acte I : Démarrage d'Oasis (GDD v7.2) et pourquoi les simulateurs classiques mentent
00:04:35 - Acte I : Les 3 Sophismes (Sims, Cities: Skylines champ vert et Curseur-Dieu)
00:06:15 - Acte I : Dre Sofia au Lot 402 à Montréal (asphalte, argile et réserve aux 12 h)
00:07:45 - Acte I : Urbanite, rigoles Keyline hors gel et soupe aux pois GN 1/1
00:09:00 - Acte II : Les 4 Piliers Socratiques de l'Action et l'Autonomie douce (D-2)
00:10:40 - Acte II : Entorse (12 %), marmite brûlée (15 %) et XP d'échec (D-3)
00:12:15 - Acte II : 76,48 % de refus digne, danger mortel (D-1), famine (D-4) et Regarder/Inspecter (10 000 bp)
00:13:45 - Acte III : Esprit Dwarf Fortress 64 o (Flecs ECS) et Anneau de 32 cases
00:15:30 - Acte III : Lyapunov 18,0 °C (291 150 mK), Boucle d'apaisement (-25 %/h vs -40 %/h) et Bande 1–5
00:17:00 - Acte III : Frein obligatoire à 1x (30 Hz) en burnout et loquet en laiton
00:18:15 - Acte III : Flotte en 3 stades (Kijiji → Droit à la réparation -80 % → Open-Spec 48V CC & Sodium-ion)
00:19:15 - Acte IV : Arithmétique SI 64 bits (zéro flottant), Arcadia (server-01) et 9 Daemons POSIX
00:20:45 - Acte IV : Filtre Airgap 0x01, Canari 10 000 ticks et Carapace juridique québécoise
00:22:00 - Acte IV : Découplage Oméga, Asymptote de TeX (3,14159...), R6→R1 et Temps illimité
00:24:00 - Clôture : « LE JEU BÂTI POUR TESTER LE VRAI » — Compiler Stardew Valley au quartier réel

🔗 RÉFÉRENCES :
• Dossier source & Briefing 4 Actes : doc/podcast/oasis/fr-ca/oasis_source_pack.md
• Guide de direction & Paroles : doc/podcast/oasis/fr-ca/oasis_director_cues.md
• GDD v7.2 : docs/OASIS_GDD.md | Architecture v5.2 : docs/OASIS_ARCHITECTURE.md
• Bible de régionalisation Montréal / QC : locales/fr-ca/REGIONALIZATION_BIBLE.md
```
