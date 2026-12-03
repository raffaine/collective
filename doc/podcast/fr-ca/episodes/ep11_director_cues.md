# GUIDE DE DIRECTION ET DE PRODUCTION — ÉPISODE 11 (GRANDE FINALE DE LA SAISON 1 — ÉDITION QUÉBEC)

Utilisez ce guide lors de la génération audio de l'**Épisode 11 (Grande Finale de la Saison 1) de *Radio Lambda Québec* (« La Société Minimale Viable, La Rupture historique, l'Anneau Unique de Tolkien et Le Cintre de bois »)** dans Google NotebookLM.

---

## ÉTAPE 1 : CONFIGURATION DANS NOTEBOOKLM (`fr-CA`, DURÉE « DEFAULT »)
1. Créez un carnet dédié dans [Google NotebookLM](https://notebooklm.google.com/) intitulé :
   **`Radio Lambda Québec Ep 11 (Grande Finale S1) — MVS, Tolkien & Le Cintre`**
2. Importez **UNIQUEMENT** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep11_source_pack.md`
3. Dans les paramètres de langue de sortie (*Output Language*) de l'aperçu audio (**Audio Overview**), choisissez **Français (Canada)**.
4. Gardez la durée **`Default`** (~18 à 25 minutes) — l'invite ci-dessous partage le temps à `50 % / 50 %` entre les deux grands axes sans presser la fin, afin que l'allégorie de l'Anneau Unique de Tolkien et *Le Cintre de bois* conservent tout leur souffle final.
5. Téléchargez l'audio généré et enregistrez-le dans :
   - `doc/podcast/fr-ca/episodes/11.episode.m4a`

---

## ÉTAPE 2 : INVITE DE PERSONNALISATION NOTEBOOKLM (« CUSTOMIZE », < 500 CARACTÈRES)
> **Note :** Le champ *Customize* de NotebookLM accepte au maximum **500 caractères**. Le bloc ci-dessous compte **495 caractères** (espaces inclus).

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay pour la GRANDE FINALE (Ép. 11, Saison 1) de Radio Lambda Québec ! Répartissez le temps 50%/50% sans presser l'épilogue : Acte 1 — Rétrospective de la Société Minimale Viable (MVS vs MVP, Vagues A-F et dignité égale des Non-Gardiens contre l'étiquette NPC). Acte 2 — Ch. 1 et 12 : Marx, Lénine et Trotsky ; la Chine et l'Anneau Unique de Tolkien (soyons les joyeux Hobbits jetant l'Anneau au feu) ; racines Tiohtià:ke / Desjardins et Le Cintre !
```

---

## ÉTAPE 3 : LISTE DE VÉRIFICATION POST-GÉNÉRATION
Après avoir généré l'audio en français québécois, vérifiez les 5 points suivants :
- [ ] **Rythme équilibré (`50 % Acte I / 50 % Acte II`) :** Marc-Antoine et Élodie consacrent-ils la moitié de l'épisode au panorama `MVS`/Non-Gardiens et l'autre moitié aux réflexions historiques des Chapitres 1 et 12 sans précipiter la finale ?
- [ ] **Acte I (`MVS` vs `MVP` et dignité des Non-Gardiens) :** Contraste entre `MVP` extractif et **Société Minimale Viable (`MVS`)** sur 7 Couches et 6 Vagues, et **Promotion non adversariale des Non-Gardiens** contre le mépris « NPC » ?
- [ ] **Acte II — Marx, Lénine, Trotsky et paradoxe de l'État :** Analyse rigoureuse du diagnostic de Marx (rupture métabolique) et des raisons pour lesquelles l'assaut frontal de 1917 a frappé l'alerte d'Arendt/Bookchin (absence du sunset `72 h`) et le goulot cybernétique du `Gosplan` ?
- [ ] **Acte II — La Chine et l'allégorie de l'Anneau Unique de J.R.R. Tolkien :** Explication de l'**Anneau Unique comme Capitalisme / monnaie fiduciaire** — pourquoi prétendre brandir l'Anneau pour le bien mène au `996` et à l'Œil panoptique de Sauron, et pourquoi nous choisissons la voie des **joyeux Hobbits de la Comté** portant l'Anneau sur chaîne froide (`VLAN 40`) jusqu'au feu d'`Omega` ?
- [ ] **Acte II — Racines québécoises / autochtones et *Le Cintre de bois (le cintre)* :** Connexion entre Landauer, Fuller, Tiohtià:ke (Sept Générations kanien'kehá:ka / Mino-bimaadiziwin anishinaabe), Desjardins, Accorderies, Milton-Parc et les 7 leviers de la Carapace québécoise (`FUS`, coop de solidarité, `MRNF`, `LQE`, $\Phi_t = 0\ \mathrm{CAD}$), jusqu'à l'épilogue : *« La technologie n'est que le sol ; l'épanouissement humain est la récolte. »*

---

## ÉTAPE 4 : CHANSON D'ACCOMPAGNEMENT ORIGINALE (SUNO / GEMINI LYRIA / UDIO)
**Titre :** *« Jette l'Anneau dans le feu (Comme les Hobbits de la ruelle) »*
**Style :** Hymne folk-chambre québécois et celtique-gaspésien grandiose mais intime avec guitare acoustique arpégée, flûte traversière en bois, violon trad, violoncelle, cor d'harmonie chaleureux, contrebasse et chœur puissant (`102 BPM`).

```text
[Couplet 1]
Marx voyait l'usine brûler les sols et les os humains
Lénine et Trotsky prenaient les grilles au petit matin
De grands empires ont cru porter l'Anneau d'or au doigt
Pour plier le vieux marché sous une nouvelle loi
Mais l'Anneau ne sert qu'un maître et ronge le cœur vaillant
Entre la journée de douze heures et l'Œil qui guette les passants !

[Refrain]
Sois pareil aux joyeux Hobbits quand s'allonge le soir gris
Porte l'Anneau sur une chaîne froide et ne le mets jamais ici !
Dresse le cintre de bois franc dans le monde tel qu'il est
Pose chaque pierre des vingt-cinq scénarios en paix
Et dès que la clé de voûte tient au-dessus du grand fleuve bleu
Décintre les coins de bois — et jette l'Anneau dans le feu !

[Couplet 2]
Ça ne veut pas dire qu'il n'y aura plus de verglas ni de débats
Il faudra toujours sarcler la cour près de la porte en bas
Mais aucun pouvoir vorace ne corrompra nos mains d'ici
La technique n'est que la terre — l'humain fleurit comme le fruit !
```
