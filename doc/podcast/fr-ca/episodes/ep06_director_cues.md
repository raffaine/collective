# Guide de Direction et de Production (`fr-ca`) — Épisode 06 : Vague C (`Delta`, `Omicron`, `Kappa`, `Zeta`)

## 1. Configuration dans Google NotebookLM (Audio en Français — Durée `Default`)
1. Ouvrez [NotebookLM](https://notebooklm.google.com/) et créez un nouveau carnet intitulé :
   **`Radio Lambda Québec Ép. 06 (fr-CA) — Vague C : Scénarios Delta, Omicron, Kappa et Zeta`**
2. Vérifiez que la langue de sortie (*Output Language*) est réglée sur **Français (Canada)**.
3. Téléversez **uniquement** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep06_source_pack.md`
4. Dans le panneau **Audio Overview (Résumé audio)** (durée **`Default`**), cliquez sur **Customize / Personnaliser** et collez exactement le prompt ci-dessous (`477` caractères, strictement `< 500`) :

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay à Radio Lambda Québec (Ép. 06 — Vague C). En durée Défaut, partagez le temps ÉGALEMENT (~25 % par scénario, sans presser !) : 1) Delta (Cocon 90 j + RQAP/CLSC, >=2 adultes sans caméra <=38 °C et lait Héma-Québec), 2) Omicron (parenté choisie, mandat art. 2166 C.c.Q., anti-moralisme et sortie < 500 ms art. 1974.1 C.c.Q.), 3) Kappa (T1-T4, BKT privé R0 et laisse BLE 2 m), 4) Zeta (FUS art. 1270, R0 sans écran et bains DWHR).
```

5. Cliquez sur **Generate**, téléchargez le fichier audio obtenu et enregistrez-le sous :
   `doc/podcast/fr-ca/episodes/06.episode.m4a`

---

## 2. Prompt de la Chanson Compagne (Gemini Lyria / Suno / Udio)
* **Titre :** *« Quatre-vingt-dix jours de soupe chaude et de cèdre (Zéro caméra au berceau) »*
* **Style musical :** Folk acoustique intime et chaleureux du Québec — guitare fingerpicking douce, contrebasse boisée, violoncelle enveloppant, accordéon léger et harmonies vocales apaisantes homme/femme (`102 BPM`, 3 minutes).

```text
[Couplet 1]
Une seule signature avant les premiers pleurs du matin
Et quatre-vingt-dix jours de paix sur la galerie en sapin
La gamelle chaude t'attend bien à l'abri sur la galerie
Deux paires de mains posent leurs cartes pour ouvrir la halte-garderie
Pas une lentille de verre ne guette le sommeil du tout-petit
Et l'eau du bain s'arrête juste à trente-huit degrés précis !

[Refrain]
Aucun prix sur le berceau, zéro loyer sur le plancher
De vrais interrupteurs en laiton derrière la porte fermée
Scelle ta famille choisie à deux, trois ou quatre de cœur
Ou quitte en cinq cents millisecondes sans peur et sans rançonneur
Apprends tous les métiers du monde sans t'endetter d'un sou
Pendant que la maison de bains fume sous la neige de chez nous !

[Couplet 2]
Cinquante essais manqués restent cachés dans ton carnet privé
Personne ne juge au bout de l'établi tant que tu veux chercher
Deux mètres de laisse invisible tant que le maître veille à côté
Trois juges indépendants quand ton chef-d'œuvre est achevé
Puis viens déposer tes épaules dans le cèdre chaud du soir
Chauffé par le cuivre du drain et la chaleur des serveurs noirs !

[Refrain]
Aucun prix sur le berceau, zéro loyer sur le plancher
De vrais interrupteurs en laiton derrière la porte fermée
Scelle ta famille choisie à deux, trois ou quatre de cœur
Ou quitte en cinq cents millisecondes sans peur et sans rançonneur
Apprends tous les métiers du monde sans t'endetter d'un sou
Pendant que la maison de bains fume sous la neige de chez nous !
```
