# Guide de Direction et de Production (`fr-ca`) — Épisode 04 : Vague A (`Zero`, `Tau`, `Sigma`)

## 1. Configuration dans Google NotebookLM (Audio en Français — Durée `Default`)
1. Ouvrez [NotebookLM](https://notebooklm.google.com/) et créez un nouveau carnet intitulé :
   **`Radio Lambda Québec Ép. 04 (fr-CA) — Vague A : Scénarios Zero, Tau et Sigma`**
2. Vérifiez que la langue de sortie (*Output Language*) est réglée sur **Français (Canada)**.
3. Téléversez **uniquement** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep04_source_pack.md`
4. Dans le panneau **Audio Overview (Résumé audio)** (durée **`Default`**), cliquez sur **Customize / Personnaliser** et collez exactement le prompt ci-dessous (`446` caractères, strictement `< 500`) :

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay à Radio Lambda Québec (Ép. 04 — Vague A). En durée Défaut, partagez le temps ÉGALEMENT (1/3 chacun, sans presser !) : 1) Zero (portables de 20 ans <=256 MiB, Diode Détox, 80 % de chaleur pour les bains et OPIC/coop TI), 2) Tau (4 chemins dont R0_GUEST sans cellulaire ni papier, Shamir 3-de-5 autour d'un café et OPHQ), 3) Sigma (loquet en laiton, disjoncteur 40 %, laveur de légumes et CNESST).
```

5. Cliquez sur **Generate**, téléchargez le fichier audio obtenu et enregistrez-le sous :
   `doc/podcast/fr-ca/episodes/04.episode.m4a`

---

## 2. Prompt de la Chanson Compagne (Gemini Lyria / Suno / Udio)
* **Titre :** *« Glisse le loquet de laiton (Personne ne porte le piano tout seul) »*
* **Style musical :** Chanson folk acoustique chaleureuse montréalaise avec guitare acoustique 6 cordes, contrebasse, violon doux, flûte de bois et chœur de cuisine en harmonie (`98 BPM`, 3 minutes).

```text
[Couplet 1]
Un vieux portable de vingt ans posé sur l'établi de cèdre
Deux cent cinquante mégaoctets sans jamais céder au piège
Regarde l'étiquette claire, zéro espion dans la machine
Et la chaleur du processeur chauffe l'eau du bain qui fume fine !

[Refrain]
Monte sur la galerie, laisse ta dette sur le trottoir
Quatre portes grandes ouvertes quand novembre devient noir
Pas vingt-quatre mots anglais à retenir dans l'angoisse
Trois amis autour d'un café reconstituent ta clé sur place
Et si le poids du monde te pèse avant la fin du jour
Glisse le loquet de laiton, le quartier veille à son tour !

[Couplet 2]
Pas de cellulaire exigé quand on frappe à onze heures du soir
Une clé de laiton chaud et la soupe aux pois dans le noir
Quarante pour cent de plafond pour qu'aucun brave ne s'effondre
Un tambour d'acier inox lave les racines qui abondent
De l'OPIC à la CNESST, nos outils servent le vivant
Sans jamais demander pardon pour prendre un vrai temps de repos franc !

[Refrain]
Monte sur la galerie, laisse ta dette sur le trottoir
Quatre portes grandes ouvertes quand novembre devient noir
Pas vingt-quatre mots anglais à retenir dans l'angoisse
Trois amis autour d'un café reconstituent ta clé sur place
Et si le poids du monde te pèse avant la fin du jour
Glisse le loquet de laiton, le quartier veille à son tour !
```
