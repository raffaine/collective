# Métadonnées YouTube — Radio Lambda Québec (Saison 2, Épisode 02) : La Terre Souveraine (Partie 1) — `48V DC`, Thermopompes grand froid & Airgap Oasis

## État de production & Composition audio/vidéo prévue
- **Statut actuel :** **Prêt pour génération NotebookLM (`fr-CA`) et montage vidéo** *(fichiers audio/vidéo cibles non encore générés dans ce répertoire)*
- **Fichier vidéo cible :** `doc/podcast/season2/fr-ca/episodes/02.episode_youtube.mp4` (`1920x1080` Full HD, H.264 + AAC stéréo `44,1 kHz`)
- **Chanson d'ouverture cible (`00:00:00` – `00:03:00`) :** `doc/podcast/season2/fr-ca/episodes/02.music.m4a` (*« Quarante-huit volts sous le givre »*, ~3 min via Suno / Lyria)
- **Dialogue NotebookLM cible (`00:03:00` – `00:25:00`) :** `doc/podcast/season2/fr-ca/episodes/02.episode.m4a` (Animateurs **Théo** et **Maya**, fenêtre cible ~22 min en 4 Actes égaux)
- **Chanson de clôture cible (`00:25:00` – `00:28:00`) :** `doc/podcast/season2/fr-ca/episodes/02.music.m4a` (*« Quarante-huit volts sous le givre »*)
- **Durée totale estimée :** `00:28:00` (repères temporels indicatifs pour le montage final)

---

## Trois options de titre YouTube (Maximum 100 caractères, zéro chevron)
1. **Radio Lambda Québec S02E02 : La Terre Souveraine (Couche 1 Pt 1) — 48V DC et R290 grand froid** (`93` caractères)
2. **Pourquoi le nuage n'existe pas : Flotte 3 stades, bois CSA O86 et bus 48V DC | S02E02** (`85` caractères)
3. **Airgap Oasis 0x01, batteries LiFePO4 sous zéro et cascade thermique (Couche 1 Pt 1) | S02E02** (`92` caractères)

---

## Description YouTube prête à copier-coller (Maximum 5 000 caractères, zéro chevron)

```text
Bienvenue à l'épisode 02 de la Saison 2 de Radio Lambda Québec : Les Chroniques d'Ingénierie et de Vie — « La Terre Souveraine (Partie 1) : Couche 1a vs. Airgap Oasis 0x01, Flotte en 3 stades, Bus 48V DC et Thermopompes grand froid ».

Dans cette première moitié de la Monographie de la Couche 1 (doc/book_layer1, Chapitres 1 à 6 — Partie 1 de 2), Théo (le voisin terre-à-terre et sceptique pragmatique) et Maya (la gardienne des systèmes, luthière boréale et conteuse) décortiquent la physique réelle d'un Nœud québécois sous l'hiver de Montréal, avec la chanson originale « Quarante-huit volts sous le givre (Chauffage de l'aube à six heures) ».

🏛️ PRINCIPAUX THÈMES ET PILIERS ABORDÉS :
• Acte I — Zéro logiciel en Couche 1a face à l'airgap Oasis 0x01 (SBR-5) : frontière du transducteur, HardwareAirgapFilter empêchant le simulateur de toucher aux relais réels, 5 divisions VSM et supercondensateur de 105 s du Nœud 0.
• Acte II — Mécanique hivernale et Flotte en 3 stades : pourquoi l'auto gaspille 96,4 % d'exergie, coup de bélier de 30 bar (conduites sous 1,5 m de gel), précharge 30 ohms contre 16 000 A, électros usagés de Kijiji vers le Droit à la réparation (0x08) et l'Open-Spec (0x02), charpentes CSA O86 et acoustique de Berger.
• Acte III — Bus 48V DC (94,08 %), HVDC bipolaire et Thermopompe R290 grand froid : pourquoi les plinthes électriques résistives détruisent 93,18 % de l'exergie (Gouy-Stodola) et comment une thermopompe R290 (COP 5,70) couplée à une cascade thermique à 4 étages et un volant thermique de 72 h chauffe la maison et la serre.
• Acte IV — Chimie de l'olivine LiFePO4, blocage sous 0 °C, Sodium-ion à -20 °C et Voxel 1 dm : pourquoi le LiFePO4 ne libère pas d'oxygène contrairement au NMC, sécurité anti-dendrites et grille 32 bits du bac à sable Oasis.

⏱️ CHAPITRES ESTIMÉS (À AJUSTER SELON LE MONTAGE FINAL NOTEBOOKLM) :
00:00:00 - Ouverture : « QUARANTE-HUIT VOLTS SOUS LE GIVRE » — Les Fréquences de 48 Volts (Montréal)
00:01:30 - S02E02 (AVEC THÉO ET MAYA) — Couche 1 (Partie 1) : Chapitres 1 à 6
00:03:00 - Acte I : Couche 1a sans logiciel vs simulateur Oasis 0x01 unidirectionnel
00:04:22 - Acte I : Seuil du transducteur et isolement galvanique de 2,5 kV
00:05:45 - Acte I : Nœud 0 à Montréal : 14,34 kWh LiFePO4, 3x RK3588 et supercap 105 s
00:07:07 - Acte I : Les cinq divisions physiques VSM de Stafford Beer
00:08:30 - Acte II : Triporteurs d'hiver cloutés contre VUS de deux tonnes (96,4 % perdus)
00:09:52 - Acte II : Coup de bélier de 30 bar, gel sous 1,5 m et précharge 30 ohms
00:11:15 - Acte II : Des électros sur Kijiji (0x04) au Rétrofit M6 (0x08) et Open-Spec (0x02)
00:12:37 - Acte II : Bois d'ici CSA O86, charges de neige du CCQ et acoustique de Berger
00:14:00 - Acte III : Bus 48V DC sécuritaire SELV contre la triple conversion AC
00:15:22 - Acte III : Interconnexion HVDC, foudre 477 kV et pile galvanique Cuivre-Aluminium
00:16:45 - Acte III : Pourquoi les plinthes résistives détruisent 93,18 % de l'exergie
00:18:07 - Acte III : Thermopompe R290 grand froid, cascade 4 étages et déphasage de 16,3 h
00:19:30 - Acte IV : Limite de Shockley-Queisser et pente solaire hivernale contre le verglas
00:20:52 - Acte IV : Pourquoi l'olivine LiFePO4 ne flambe pas comme le NMC
00:22:15 - Acte IV : Blocage anti-dendrites à zéro degré et Sodium-ion à moins vingt
00:23:37 - Acte IV : Voxel 32 bits d'un décimètre cube (1 litre = 1 kg d'eau) dans Oasis
00:25:00 - Clôture : « QUARANTE-HUIT VOLTS SOUS LE GIVRE » — Chanson originale (Édition Montréal)
00:26:30 - Prochain épisode : S02E03 — Couche 1 (Partie 2) : Démarrage à froid, Struvite et Audit

🔗 DOSSIERS ET RÉFÉRENCES DU PROJET :
• Dossier source de l'épisode 02 : doc/podcast/season2/fr-ca/episodes/02.source.pack.md
• Guide de production Saison 2 Québec : doc/podcast/season2/fr-ca/README.md
• Bible de régionalisation Montréal / QC : locales/fr-ca/REGIONALIZATION_BIBLE.md
```
