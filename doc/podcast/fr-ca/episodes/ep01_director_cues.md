# Guide de Direction et de Production (`fr-ca`) — Épisode 01 : Pied-de-biche à 2 h 38 du matin : Pourquoi la Pile Souveraine existe

## 1. Configuration dans Google NotebookLM (Audio en Français — Durée `Default`)
1. Ouvrez [NotebookLM](https://notebooklm.google.com/) et créez un nouveau carnet intitulé :
   **`Radio Lambda Québec Ép. 01 (fr-CA) — Pourquoi la Pile Souveraine existe`**
2. Dans les paramètres de langue de sortie (*Output Language*), sélectionnez **Français (Canada)**.
3. Téléversez **uniquement** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep01_source_pack.md`
4. Dans le panneau **Audio Overview (Résumé audio)** (en conservant la durée **`Default`**), cliquez sur **Customize / Personnaliser** et collez exactement le prompt ci-dessous (`468` caractères, strictement `< 500`) :

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay à Radio Lambda Québec (Ép. 01). En durée Défaut, répartissez le temps ÉGALEMENT (1/3 par Acte, sans presser la fin !) : Acte I Les deux failles d'origine (la pompe bloquée de Gabriel à Montréal et le pied-de-biche de Jonas à 2 h 38 en Estrie), Acte II Les 7 Couches et les entiers 10 000 bp (zéro flottant), Acte III De N=1 à la corvée et la Carapace Québec (C.c.Q., FUS art. 1270, coop RLRQ c. C-67.2, Hydro-Québec).
```

5. Cliquez sur **Generate**, téléchargez le fichier audio obtenu et enregistrez-le sous :
   `doc/podcast/fr-ca/episodes/01.episode.m4a`

---

## 2. Prompt de la Chanson Compagne (Gemini Lyria / Suno / Udio)
* **Titre :** *« Pied-de-biche à deux heures trente-huit (Dix mille points de soupe et de chaleur) »*
* **Style musical :** Folk québécois contemporain et chanson à répondre acoustique de ruelle verte — guitare acoustique fingerpicking, violon traditionnel chaleureux, violoncelle profond, contrebasse boisée et podorythmie discrète avec harmonies vocales homme/femme (`102 BPM`, 3 minutes).

```text
[Couplet 1]
Douzième étage de béton gris sur René-Lévesque en novembre
Un serveur bloque l'inhalateur quand le froid mord dans la chambre
Puis loin dans l'Estrie à moins vingt-cinq, sous le verglas qui craque
L'algorithme a coupé la chaleur aux bébés dans leur baraque
Pour sauver quatre pour cent d'une batterie dans le sous-sol gelé
Mais la main d'un voisin n'accepte pas ce calcul sans pitié !

[Refrain]
Jette le chiffrier dans le baril, laisse monter la flammèche
Dix mille points de base de vie où la solidarité prêche
Zéro prix sur la soupe aux pois, zéro verrou sur la porte
Saisis le pied-de-biche d'acier si la machine s'emporte
Les tout-petits passent en premier quand janvier souffle fort
La technique n'est que la terre ; l'humain reste le trésor !

[Couplet 2]
Sept couches soudées du cuivre franc jusqu'au droit civil d'ici
Pas une virgule flottante qui gèle un berceau dans la nuit
Un levier rouge en vrai métal si le logiciel s'égare
Une fiducie d'utilité qui protège nos triplex sans fard
De la ruelle verte de Rosemont jusqu'au grand fleuve Saint-Laurent
On garde la chaleur ensemble sans vendre notre âme au marchand !

[Refrain]
Jette le chiffrier dans le baril, laisse monter la flammèche
Dix mille points de base de vie où la solidarité prêche
Zéro prix sur la soupe aux pois, zéro verrou sur la porte
Saisis le pied-de-biche d'acier si la machine s'emporte
Les tout-petits passent en premier quand janvier souffle fort
La technique n'est que la terre ; l'humain reste le trésor !
```
