# Métadonnées YouTube — Radio Lambda Québec (Saison 2, Épisode 04) : Machines silencieuses (Partie 1) — Zephyr RTOS, Frigo Kijiji & Hyperviseur

## État de production & Composition audio/vidéo prévue
- **Statut actuel :** **Prêt pour génération NotebookLM (`fr-CA`) et montage vidéo** *(fichiers audio/vidéo cibles non encore générés dans ce répertoire)*
- **Fichier vidéo cible :** `doc/podcast/season2/fr-ca/episodes/04.episode_youtube.mp4` (`1920x1080` Full HD, H.264 + AAC stéréo `44,1 kHz`)
- **Chanson d'ouverture cible (`00:00:00` – `00:03:00`) :** `doc/podcast/season2/fr-ca/episodes/04.music.m4a` (*« Le Frigo de Kijiji qui ne m'espionne pas »*, ~3 min via Suno / Lyria)
- **Dialogue NotebookLM cible (`00:03:00` – `00:24:00`) :** `doc/podcast/season2/fr-ca/episodes/04.episode.m4a` (Animateurs **Théo** et **Maya**, fenêtre cible ~21 min en 4 Actes égaux)
- **Chanson de clôture cible (`00:24:00` – `00:27:00`) :** `doc/podcast/season2/fr-ca/episodes/04.music.m4a` (*« Le Frigo de Kijiji qui ne m'espionne pas »*)
- **Durée totale estimée :** `00:27:00` (repères temporels indicatifs pour le montage final)

---

## Trois options de titre YouTube (Maximum 100 caractères, zéro chevron)
1. **Radio Lambda Québec S02E04 : Du frigo sur Kijiji à la Libération Zéro-Stat (Couche 2 Pt 1)** (`90` caractères)
2. **La Membrane non-panoptique : capteurs 32 kHz qui n'espionnent jamais les humains | S02E04** (`89` caractères)
3. **Zephyr RTOS, FFT prédictive et Hyperviseur de triplex montréalais | Radio Lambda S02E04** (`87` caractères)

---

## Description YouTube prête à copier-coller (Maximum 5 000 caractères, zéro chevron)

```text
Bienvenue à l'épisode 04 de la Saison 2 de Radio Lambda Québec : Les Chroniques d'Ingénierie et de Vie — « Machines silencieuses et Membrane non-panoptique (Partie 1) : Zephyr RTOS, Du frigo sur Kijiji au RISC-V et Hyperviseur ».

Dans cette première moitié de la Monographie de la Couche 2 (doc/book_layer2, Chapitres 1 à 7 — Partie 1 de 2), Théo (le voisin terre-à-terre et sceptique pragmatique) et Maya (la gardienne des systèmes, luthière boréale et conteuse) explorent comment la membrane cyberphysique protège l'atelier et le logement montréalais sans jamais tomber dans le panoptique, avec la chanson originale « Le Frigo de Kijiji qui ne m'espionne pas (Le Levier Rouge) ».

🏛️ PRINCIPAUX THÈMES ET PILIERS ABORDÉS :
• Acte I — La Paroi cellulaire non-panoptique, Zephyr RTOS en 3 niveaux et isolement 2,5 kV : freins de scie CNESST / CSA Z460 en moins de 10 ms, HardwareAirgapFilterV50 bloquant les trames simulées 0x01 et zéro capture biométrique.
• Acte II — Du frigo usagé sur Kijiji (Stade I) au Rétrofit RISC-V Droit à la réparation (Stade II) : shims non invasifs, les 4 pénalités de l'Impôt de la récupération, sauvetage d'un four en fonte de 420 kg et résolution du paradoxe de l'apprenti par double clé.
• Acte III — Libération Zéro-Stat (Stade III) et Dérive de substrat : analyse FFT Q15 à 32 kHz repérant l'usure d'un roulement 40 heures avant la panne pour un changement calme de 5 minutes avec une clé 10 mm.
• Acte IV — L'Hyperviseur de Nœud Enveloppant d'un triplex montréalais : micros MEMS effaçant l'audio par DMA en 125 ms pour qu'aucune parole ne soit jamais enregistrée, Levier Rouge et Jurisprudence à deux vitesses lors du tuyau fendu à 21 h 15.

⏱️ CHAPITRES ESTIMÉS (À AJUSTER SELON LE MONTAGE FINAL NOTEBOOKLM) :
00:00:00 - Ouverture : « LE FRIGO DE KIJIJI QUI NE M'ESPIONNE PAS » — Les Fréquences de 48 Volts
00:01:30 - S02E04 (AVEC THÉO ET MAYA) — Couche 2 (Partie 1) : Chapitres 1 à 7
00:03:00 - Acte I : Pourquoi une paroi cellulaire remplace l'Internet des objets espion
00:04:18 - Acte I : STM32H743 (frein CNESST), ESP32-S3 et RP2040 sous Zephyr RTOS MPU
00:05:37 - Acte I : Barrière galvanique 2,5 kV et blocage des paquets Oasis 0x01
00:06:56 - Acte I : Noyau SI 64 bits (1 mW par 1 ms égale 1 uJ) et Kalman EKF
00:08:15 - Acte II : Démarrer au jour 0 avec des électros usagés de Kijiji (Stade I)
00:09:33 - Acte II : Pince CT, thermistance et photodiodes sans briser le scellé DRM
00:10:52 - Acte II : Sauver un four de 420 kg avec une carte ouverte RISC-V (Stade II)
00:12:11 - Acte II : Double clé 2-de-2 débloquant le parcours de l'apprenti
00:13:30 - Acte III : FFT à 32 kHz entendant un roulement usé 40 heures d'avance
00:14:48 - Acte III : Libération Zéro-Stat : cinq minutes avec une clé de 10 mm
00:16:07 - Acte III : Comment la Dérive de substrat réveille le Scénario Zéro en paix
00:17:26 - Acte III : Retour du calme sur le bus de pannes et après-midis libres
00:18:45 - Acte IV : Atelier de lutherie, CNC, cuisine et pouponnière sous un même toit
00:20:03 - Acte IV : Effacement audio DMA en 125 ms — zéro parole enregistrée
00:21:22 - Acte IV : Tuyau gelé à 21 h 15 : Voie rapide de l'aspirateur d'eau en ms
00:22:41 - Acte IV : Voie lente du lendemain matin compilant la règle à double capteur
00:24:00 - Clôture : « LE FRIGO DE KIJIJI QUI NE M'ESPIONNE PAS » — Édition Montréal
00:25:30 - Prochain épisode : S02E05 — Couche 2 (Partie 2) : Garde-Manger, Boulangerie 85/15 et LoRa

🔗 DOSSIERS ET RÉFÉRENCES DU PROJET :
• Dossier source de l'épisode 04 : doc/podcast/season2/fr-ca/episodes/04.source.pack.md
• Guide de production Saison 2 Québec : doc/podcast/season2/fr-ca/README.md
• Bible de régionalisation Montréal / QC : locales/fr-ca/REGIONALIZATION_BIBLE.md
```
