# Guide de Direction et de Production (`fr-ca`) — Épisode 05 : Vague B (`Gamma`, `Alpha`, `Beta`)

## 1. Configuration dans Google NotebookLM (Audio en Français — Durée `Default`)
1. Ouvrez [NotebookLM](https://notebooklm.google.com/) et créez un nouveau carnet intitulé :
   **`Radio Lambda Québec Ép. 05 (fr-CA) — Vague B : Scénarios Gamma, Alpha et Beta`**
2. Vérifiez que la langue de sortie (*Output Language*) est réglée sur **Français (Canada)**.
3. Téléversez **uniquement** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep05_source_pack.md`
4. Dans le panneau **Audio Overview (Résumé audio)** (durée **`Default`**), cliquez sur **Customize / Personnaliser** et collez exactement le prompt ci-dessous (`475` caractères, strictement `< 500`) :

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay à Radio Lambda Québec (Ép. 05 — Vague B). En durée Défaut, partagez le temps ÉGALEMENT (1/3 chacun, sans presser !) : 1) Gamma (soupe aux pois 10 000 bp, 0 mg de grain humain aux bêtes, Bigelow 74 °C, gamelles BBS+, RCCQ et MAPAQ), 2) Alpha (menuiserie EPS/cèdre CSA O86, LOTO < 10 ms CNESST, vie privée R0 et commodat C.c.Q.), 3) Beta (5 artères, triporteurs Sneakernet 4 To, >= 80 % rivière RLRQ c. C-6.2 et Hydro-Québec).
```

5. Cliquez sur **Generate**, téléchargez le fichier audio obtenu et enregistrez-le sous :
   `doc/podcast/fr-ca/episodes/05.episode.m4a`

---

## 2. Prompt de la Chanson Compagne (Gemini Lyria / Suno / Udio)
* **Titre :** *« Soupe aux pois sur la galerie, dix millisecondes à l'atelier »*
* **Style musical :** Folk entraînant et reel acoustique québécois chaleureux — accordéon diatonique vif, guitare acoustique, violon joyeux, cuillères discrètes et chœur festif de voisinage (`108 BPM`, 3 minutes).

```text
[Couplet 1]
Vingt ronds allumés au bord du soir un mardi de novembre
Vingt voisins fatigués qui épluchent seuls dans leur chambre
Pourquoi pleurer vingt fois l'oignon quand le grand chaudron chante
Et que la gamelle en inox t'attend sur la galerie blanche ?

[Refrain]
Dix mille points de base de soupe aux pois et pain au levain
Zéro grain humain détourné dans les cages sans lendemain
Dix millisecondes sur le frein si ta main s'approche du fer
Et quatre-vingts pour cent du ruisseau laissé libre pour l'hiver !

[Couplet 2]
Cèdre blanc, merisier et sapin coupés sous le soleil d'or
Aucun espion ne regarde le violon que tu tailles dehors
Le triporteur roule dans la ruelle avec quatre téraoctets
Sous le verglas d'Hydro-Québec, l'îlot reste chaud et net
De l'atelier CNESST jusqu'aux marmites du RCCQ
Le quartier tient debout ensemble sans payer tribut en surplus !

[Refrain]
Dix mille points de base de soupe aux pois et pain au levain
Zéro grain humain détourné dans les cages sans lendemain
Dix millisecondes sur le frein si ta main s'approche du fer
Et quatre-vingts pour cent du ruisseau laissé libre pour l'hiver !
```
