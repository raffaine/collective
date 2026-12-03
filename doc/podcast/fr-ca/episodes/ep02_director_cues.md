# Guide de Direction et de Production (`fr-ca`) — Épisode 02 : Aucun flottant au sous-sol : Au cœur des Couches 1 à 4

## 1. Configuration dans Google NotebookLM (Audio en Français — Durée `Default`)
1. Ouvrez [NotebookLM](https://notebooklm.google.com/) et créez un nouveau carnet intitulé :
   **`Radio Lambda Québec Ép. 02 (fr-CA) — Couches 1 à 4 : Le Sous-Sol Cybernétique`**
2. Vérifiez que la langue de sortie (*Output Language*) est réglée sur **Français (Canada)**.
3. Téléversez **uniquement** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep02_source_pack.md`
4. Dans le panneau **Audio Overview (Résumé audio)** (durée **`Default`**), cliquez sur **Customize / Personnaliser** et collez exactement le prompt ci-dessous (`469` caractères, strictement `< 500`) :

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay à Radio Lambda Québec (Ép. 02). En durée Défaut, partagez le temps ÉGALEMENT (~20 % par partie, sans presser la fin !) : 1) Couche 1 (Levier Rouge, LiFePO4 bloqué à 0 °C, Sodium-ion -20 °C, Keyline/biochar), 2) Couche 1b (Oasis et Test Canari 10 000 ticks), 3) Couche 2 (Zephyr < 10 ms CNESST et Défaillance avant malice), 4) Couche 3 (entiers uJ/bp, demurrage et BCC), 5) Couche 4 (10 Hz, compost 72 h et Cocon 90 j).
```

5. Cliquez sur **Generate**, téléchargez le fichier audio obtenu et enregistrez-le sous :
   `doc/podcast/fr-ca/episodes/02.episode.m4a`

---

## 2. Prompt de la Chanson Compagne (Gemini Lyria / Suno / Udio)
* **Titre :** *« Moelle de cuivre et caveau gelé (Zéro flottant dans le sous-sol) »*
* **Style musical :** Reel folk acoustique québécois chaleureux avec accordéon diatonique doux, guitare acoustique cordes d'acier, violon, contrebasse et percussions boisées légères, voix homme/femme en harmonie (`106 BPM`, 3 minutes).

```text
[Couplet 1]
Quand le doigt touche à l'anneau rouge du poêle à bois
Tu n'attends pas l'avis d'un serveur dans le froid
Avant que le cortex se mette à philosopher
La moelle retire ta main sans rien demander
Dix millisecondes sur le frein de la scie d'atelier
Et le cuivre garde chaud quand janvier veut geler !

[Refrain]
Zéro flottant dans le sous-sol de notre ruelle
Chaque compte en entier, chaque citerne fidèle
Tire le levier rouge si la tempête s'abat
La terre noire et le sodium tiennent même par grand froid
Dix battements par seconde au cœur du métronome
Et la main du voisin qui reste maître chez l'homme !

[Couplet 2]
Sous zéro degré, la batterie bloque son courant
Pas de dendrite cachée sous la neige d'hiver blanc
Dix mille cycles dans Oasis avant d'ouvrir la vanne
Soixante-douze heures à cinquante-cinq pour assainir la manne
Entre l'Estrie et Rosemont, la balance revient à zéro
Quand le verglas frappe, le jubilé efface les fardeaux !

[Refrain]
Zéro flottant dans le sous-sol de notre ruelle
Chaque compte en entier, chaque citerne fidèle
Tire le levier rouge si la tempête s'abat
La terre noire et le sodium tiennent même par grand froid
Dix battements par seconde au cœur du métronome
Et la main du voisin qui reste maître chez l'homme !
```
