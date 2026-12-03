# Métadonnées YouTube — Radio Lambda Québec (Saison 2, Épisode 07) : Le Grand Livre qui s'efface (Partie 2) — RocksDB, CRDTs & Canaux BCC

## État de production & Composition audio/vidéo prévue
- **Statut actuel :** **Prêt pour génération NotebookLM (`fr-CA`) et montage vidéo** *(fichiers audio/vidéo cibles non encore générés dans ce répertoire)*
- **Fichier vidéo cible :** `doc/podcast/season2/fr-ca/episodes/07.episode_youtube.mp4` (`1920x1080` Full HD, H.264 + AAC stéréo `44,1 kHz`)
- **Chanson d'ouverture cible (`00:00:00` – `00:03:00`) :** `doc/podcast/season2/fr-ca/episodes/07.music.m4a` (*« Somme nulle entre les deux rives »*, ~3 min via Suno / Lyria)
- **Dialogue NotebookLM cible (`00:03:00` – `00:24:00`) :** `doc/podcast/season2/fr-ca/episodes/07.episode.m4a` (Animateurs **Théo** et **Maya**, fenêtre cible ~21 min en 4 Actes égaux)
- **Chanson de clôture cible (`00:24:00` – `00:27:00`) :** `doc/podcast/season2/fr-ca/episodes/07.music.m4a` (*« Somme nulle entre les deux rives »*)
- **Durée totale estimée :** `00:27:00` (repères temporels indicatifs pour le montage final)

---

## Trois options de titre YouTube (Maximum 100 caractères, zéro chevron)
1. **Radio Lambda Québec S02E07 : RocksDB, CRDTs et Canaux bilatéraux BCC (Couche 3 Partie 2)** (`88` caractères)
2. **Échanges entre Laurentides et Montréal sans banques ni intérêts : Canaux BCC | S02E07** (`85` caractères)
3. **Audit C++20 de la Couche 3 et les 25 Scénarios économiques | Radio Lambda Québec S02E07** (`87` caractères)

---

## Description YouTube prête à copier-coller (Maximum 5 000 caractères, zéro chevron)

```text
Bienvenue à l'épisode 07 de la Saison 2 de Radio Lambda Québec : Les Chroniques d'Ingénierie et de Vie — « Le Grand Livre qui s'efface dans l'abondance (Partie 2) : RocksDB + CRDTs, Canaux bilatéraux BCC et 25 Scénarios ».

Dans cette seconde moitié de la Monographie de la Couche 3 (doc/book_layer3, Chapitres 9 à 14 — Partie 2 de 2), Théo (le voisin terre-à-terre et sceptique pragmatique) et Maya (la gardienne des systèmes, luthière boréale et conteuse) plongent dans le moteur distribué de col-storaged et le cadre coopératif québécois, avec la chanson originale « Somme nulle entre les deux rives (La Voix de l'aîné ne s'éteint pas) ».

🏛️ PRINCIPAUX THÈMES ET PILIERS ABORDÉS :
• Acte I — RocksDB, Automerge CRDTs, Partitionnement pré-rupture et Canaux BCC : comment survivre à 72 heures de coupure de fibre après verglas sans double dépense, règle « Défaillance avant malice » (zéro slashing punitif) et échanges sans intérêt entre bassins protégés comme partage interne coopératif (RLRQ, c. C-67.2).
• Acte II — Vagues A, B, C et D (Zero à Xi) : récupération hydronique du Scénario Zéro, boulangerie 85/15, double signature mentor-apprenti (+350 bp / +150 bp en Kappa), hyperviseur de triplex en Fiducie d'utilité sociale (Zeta) et blocage dur Niveau 3 en Theta.
• Acte III — Vagues E et F (Epsilon à Omega) et la Voix inaltérable de l'aîné en Phi : colocation multi-guildes en complexité linéaire O(K), délestage verglas et pourquoi les 10 000 bp civiques d'une aînée retraitée ne décroissent jamais d'un seul point.
• Acte IV — Audit honnête de src/daemons/col-storaged/storaged_engine.hpp et synthèse du Chapitre 14 : comment le Grand Livre sort de l'anxiété quotidienne pour laisser place à l'abondance.

⏱️ CHAPITRES ESTIMÉS (À AJUSTER SELON LE MONTAGE FINAL NOTEBOOKLM) :
00:00:00 - Ouverture : « SOMME NULLE ENTRE LES DEUX RIVES » — Les Fréquences de 48 Volts (Montréal)
00:01:30 - S02E07 (AVEC THÉO ET MAYA) — Couche 3 (Partie 2) : Chapitres 9 à 14
00:03:00 - Acte I : RocksDB et Automerge CRDTs sur matériel modeste sans blockchain lente
00:04:18 - Acte I : Survivre à 72 h de verglas sans double dépense par ancrage spatial
00:05:37 - Acte I : Défaillance avant malice — quarantaine passive d'une sonde défectueuse
00:06:56 - Acte I : Canaux BCC 40 octets sans intérêt sous coopérative RLRQ c. C-67.2
00:08:15 - Acte II : Vagues A et B : eau chaude Scénario Zéro, GN 1/1 et HTLC triporteurs
00:09:33 - Acte II : Vague C : double clé apprenti en Kappa et triplex FUS en Zeta
00:10:52 - Acte II : Vague D : érablières protégées, XRF recyclé et blocage dur en Theta
00:12:11 - Acte II : Cloisons Kigumi M8 récupérables à au moins 95 % en Xi
00:13:30 - Acte III : Vague E : douze guildes sous un toit avec douze baux O(K) en Epsilon
00:14:48 - Acte III : Vague F : chaîne du froid médicale et Jubilé des Communs après choc
00:16:07 - Acte III : Scénario Phi : le plancher civique de 10 000 bp de l'aîné ne décroît jamais
00:17:26 - Acte III : Trois suites de chaos Rho et coupure finale Phi_t = 0 en Omega
00:18:45 - Acte IV : Audit honnête de storaged_engine.hpp et des tests C++20 actuels
00:20:03 - Acte IV : Chantiers Horizon v5.0 : RocksDB complet et synchronisation LoRa DTN
00:21:22 - Acte IV : Compter la matière honnêtement pour abolir la peur de la dette
00:22:41 - Acte IV : Quand le Grand Livre s'efface et rend le temps illimité
00:24:00 - Clôture : « SOMME NULLE ENTRE LES DEUX RIVES » — Édition Montréal
00:25:30 - Prochain épisode : S02E08 — Couche 4 (Partie 1) : Le Métronome silencieux (col-execd)

🔗 DOSSIERS ET RÉFÉRENCES DU PROJET :
• Dossier source de l'épisode 07 : doc/podcast/season2/fr-ca/episodes/07.source.pack.md
• Guide de production Saison 2 Québec : doc/podcast/season2/fr-ca/README.md
• Bible de régionalisation Montréal / QC : locales/fr-ca/REGIONALIZATION_BIBLE.md
```
