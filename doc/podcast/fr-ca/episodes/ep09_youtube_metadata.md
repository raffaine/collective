# Épisode 09 (`fr-ca`) — Métadonnées YouTube & Chapitres de marche

* **Statut de production :** Prêt pour génération NotebookLM (`fr-CA`, durée `Default` ~18–25 min)
* **Fichier audio cible :** [`09.episode.m4a`](./09.episode.m4a) *(à générer via Google NotebookLM à partir de [`ep09_source_pack.md`](./ep09_source_pack.md))*
* **Fichier vidéo cible :** [`09.episode_youtube.mp4`](./09.episode_youtube.mp4) *(rendu `1920x1080` H.264 + AAC à assembler après génération audio)*
* **Guide de direction & Chanson :** [`ep09_director_cues.md`](./ep09_director_cues.md) (*« La lanterne sur la galerie dans le verglas »*)
* **Vignette recommandée (rendus partagés) :** [`../../renders/ep09/scenes/scene_08.png`](../../renders/ep09/scenes/scene_08.png) (Lanterne ambrée du refuge de tempête sur la rue sombre) ou [`../../renders/ep09/scenes/scene_11.png`](../../renders/ep09/scenes/scene_11.png) (Cour intergénérationnelle des Sages émérites)

---

## 1. Trois options de titre YouTube (`<= 100` caractères, sans chevrons)

1. `Radio Lambda Québec Ép. 09 — Vague F (P1) : Cliniques Zéro-LLM, Verglas & Sages Émérites`
2. `Cordon rouge 500 ms, insuline HPLC, îlotage Grand Verglas 16 ms et vieillir digne | Ép. 09`
3. `Comment un quartier affronte urgences, tempêtes de verglas et vieillesse | Ép. 09`

---

## 2. Description prête à copier-coller sur YouTube (`<= 5000` caractères, sans chevrons)

> *Note : Les repères temporels ci-dessous sont calibrés sur une génération `Default` indicative de ~20 min ; ajuster au chronomètre exact après export de `09.episode.m4a`.*

```text
Bienvenue à l'Épisode 09 de RADIO LAMBDA QUÉBEC : Dépêches de la Pile Souveraine — une marche approfondie d'environ 20 minutes avec Marc-Antoine Bouchard et Élodie Tremblay entrant dans la Vague horizontale F (Partie 1 : Scénarios Chi, Upsilon et Phi). Voici l'épreuve de vérité : comment une communauté protège-t-elle les corps vulnérables, traverse-t-elle un grand verglas hivernal sans paranoïa de bunker, et honore-t-elle ses aînés du statut de Sage émérite jusqu'à la veillée palliative sans écrans et aux bois mémoriaux ?

Accompagné d'un parcours visuel contemplatif de 15 tableaux passant des vestibules cliniques à cordon rouge, aux laboratoires d'insuline ouverte, aux baissières Keyline sous tempête, aux refuges éclairés d'ambre, aux cours intergénérationnelles sans seuil et aux érablières mémorielles.

CHAPITRES ET PAYSAGES DE MARCHE (CALIBRATION INDICATIVE ~20 MIN) :
00:00 Partie I — Scénario Chi : Vestibule clinique et cordon rouge (alerte Zéro-LLM en moins de 500 ms)
01:20 Salle de soin sans caméra et pont HL7/FHIR avec RAMQ, CLSC et Urgences-santé
02:40 Suites de répit psychique sans police armée (RLRQ c. P-38.001 et LSSSS)
04:00 Bioréacteur Open-Insulin et double essai analytique HPLC et GC-MS (au moins 99,50 %)
05:20 Armoire pharmaceutique à solénoïde et chaîne du froid 2 °C à 4 °C (normes OPQ / Santé Canada)
06:40 Partie II — Scénario Upsilon : Baissières éponges Keyline, ruelles bleues-vertes et pare-feu vivants
08:00 Îlotage autonome Black-Start en moins de 16 ms à 5 paliers (mémoire du Grand Verglas de 1998)
09:20 Console E-Ink 0 mW, téléavertisseurs LoRa 14 jours (RAQI / Sécurité civile) et refuge Zéro-ID à 0 CAD
10:40 Lendemain de tempête : Clause crépusculaire dure de 72 heures (259 200 s) et Jubilé de choc
12:00 Partie III — Scénario Phi : Logements de plain-pied sans seuil bordant la cour des tout-petits
13:20 Radar de chute 60 GHz mmWave en RAM sans caméra et Compagnon tactile WCAG 2.2 AAA
14:40 Plafond rotatif de soin à max 20 % par personne et mémoire des Sages émérites sans déclin
16:00 Veillée palliative à domicile sans écrans (Soins de fin de vie, Mandat art. 2166 C.c.Q. et CLSC)
17:20 Bois mémoriel d'érables et de pins (FUS / RPPN) et ancre permanente Wisdom_Anchor

PILIERS TECHNIQUES ET QUÉBÉCOIS ABORDÉS :
• Scénario Chi : Cordon rouge physique à chemin déterministe sans LLM (alerte sous 500 ms, arrivée physique sous 180 s) ; 6 modalités gratuites dont les suites de répit psychique entre pairs sans police (RLRQ, c. P-38.001 et LSSSS) ; enclave clinique R0 stérile (Loi 25) ; transfert HL7/FHIR minimaliste vers RAMQ / CLSC / Urgences-santé ; et Pharmacopée ouverte (Open-Insulin) verrouillée mécaniquement jusqu'à validation indépendante HPLC et GC-MS d'au moins 99,50 % (9 950 bp) selon les normes OPQ et Santé Canada.
• Scénario Upsilon : Baissières Keyline au biochar et ruelles éponges ; îlotage en moins de 16 ms (CSA C22.2 No. 107.1 / IEEE 1547 / Hydro-Québec) maintenant par -20 °C les frigos d'insuline, l'air HEPA et les marmites sur batteries Sodium-ion / LiFePO4 protégées ; consoles E-Ink 0 mW et téléavertisseurs LoRa 915 MHz (RAQI / Loi sur la sécurité civile, RLRQ, c. S-2.3) ; Refuge à porte ouverte Zéro-ID à 0 CAD ; arrêt matériel automatique à 72 heures (259 200 s) ; et Jubilé vérifié par choc.
• Scénario Phi : Statut T4_Emeritus_Sage avec déclin nul (wisdom_decay_rate_bp == 0) et zéro commandement coercitif (coercive_command_rank_bp == 0) ; radar 60 GHz mmWave sans lentille ni micro traité en RAM volatile ; plafond rotatif de soin à 2 000 bp (20 %) sans jetons ; veillée palliative non médiatisée (Loi concernant les soins de fin de vie, RLRQ, c. S-32.0001 et Mandat de protection art. 2166 C.c.Q.) ; et Bois mémoriaux pérennes sous Loi sur les activités funéraires (RLRQ, c. A-5.02) et FUS (art. 1270 C.c.Q.).

Dépôt du projet : doc/podcast/fr-ca/episodes/ep09_source_pack.md
```
