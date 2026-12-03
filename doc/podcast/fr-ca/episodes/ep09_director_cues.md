# GUIDE DE DIRECTION ET DE PRODUCTION — ÉPISODE 09 (VAGUE F PARTIE 1 : CHI, UPSILON ET PHI — ÉDITION QUÉBEC)

Utilisez ce guide lors de la génération audio de l'**Épisode 09 de *Radio Lambda Québec* (« Vague F Partie 1 : La garde de la vie — Scénarios Chi, Upsilon et Phi »)** dans Google NotebookLM.

---

## ÉTAPE 1 : CONFIGURATION DANS NOTEBOOKLM (`fr-CA`, DURÉE « DEFAULT »)
1. Créez un carnet dédié dans [Google NotebookLM](https://notebooklm.google.com/) intitulé :
   **`Radio Lambda Québec Ep 09 — Vague F Partie 1 (Chi, Upsilon, Phi)`**
2. Importez **UNIQUEMENT** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep09_source_pack.md`
3. Dans les paramètres de langue de sortie (*Output Language*) de l'aperçu audio (**Audio Overview**), choisissez **Français (Canada)**.
4. Gardez la durée **`Default`** (~18 à 25 minutes) — l'invite ci-dessous calibre le temps également entre les 3 scénarios (~33 % chacun) sans bousculer `Phi`.
5. Téléchargez l'audio généré et enregistrez-le dans :
   - `doc/podcast/fr-ca/episodes/09.episode.m4a`

---

## ÉTAPE 2 : INVITE DE PERSONNALISATION NOTEBOOKLM (« CUSTOMIZE », < 500 CARACTÈRES)
> **Note :** Le champ *Customize* de NotebookLM accepte au maximum **500 caractères**. Le bloc ci-dessous compte **486 caractères** (espaces inclus).

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay à Radio Lambda Québec (Ép. 09, Vague F P1). Répartissez le temps ÉGALEMENT (~33 % chacun) sans presser Phi ! Couvrez : 1) Chi (cordon rouge <500ms Zero-LLM, répit sans police P-38.001, pont HL7 RAMQ/CLSC et labo HPLC/GC-MS >=99,5% OPQ), 2) Upsilon (Grand Verglas 1998, baissières Keyline, îlotage <16ms Hydro-Québec, refuge 0 CAD et sunset 72h) et 3) Phi (Sages émérites, radar 60GHz sans caméra, soins <=20% et Directives fin de vie).
```

---

## ÉTAPE 3 : LISTE DE VÉRIFICATION POST-GÉNÉRATION
Après avoir généré l'audio en français québécois, vérifiez les 4 points suivants :
- [ ] **Rythme équilibré (`33 % / 33 % / 33 %`) :** Marc-Antoine et Élodie consacrent-ils autant de soin à `Phi` qu'à `Chi` et `Upsilon` ?
- [ ] **Scénario `Chi` (`SCN-CHI-PARAMEDIC`) :** Cordon rouge `< 500 ms` Zéro-LLM (`< 180 s` au chevet), suites de répit psychique sans police (`RLRQ, c. P-38.001` / `LSSSS`), enclave clinique `$R_0$` (`Loi 25`), pont `HL7/FHIR` vers `RAMQ / CLSC / Urgences-santé` et Pharmacopée ouverte (`Open-Insulin`) verrouillée par double essai `HPLC` + `GC-MS` `>= 9 950 bp` (`OPQ / Santé Canada`) ?
- [ ] **Scénario `Upsilon` (`SCN-UPSILON-SHOCK`) :** Baissières *Keyline* au biochar, îlotage `< 16 ms` (`Hydro-Québec / CSA C22.2 No. 107.1 / IEEE 1547`) avec délestage à 5 paliers tenant `-20 °C` (*Grand Verglas de 1998*), consoles E-Ink `0 mW` et `LoRa` 14 jours (`RAQI / Loi sur la sécurité civile`), refuge de tempête à porte ouverte `0 CAD`, clause crépusculaire constitutionnelle de `72 h` (`259 200 s`) et Jubilé de choc ?
- [ ] **Scénario `Phi` (`SCN-PHI-ELDER`) :** Statut `T4_Emeritus_Sage` sans déclin (`wisdom_decay_rate_bp == 0`) ni commandement coercitif, radar `60 GHz mmWave` sans caméra ni micro, plafond rotatif de soin `<= 2 000 bp` (`20 %`) par personne, veillée palliative non médiatisée (*Loi concernant les soins de fin de vie*, `Mandat de protection art. 2166 C.c.Q.`, `CLSC`) et Bois mémoriaux (`FUS` / *Loi sur les activités funéraires*) ?

---

## ÉTAPE 4 : CHANSON D'ACCOMPAGNEMENT ORIGINALE (SUNO / GEMINI LYRIA / UDIO)
**Titre :** *« La lanterne sur la galerie dans le verglas (Zéro déclin sur le nom de l'aînée) »*
**Style :** Folk acoustique québécois touchant et feutré avec accordéon, violoncelle, guitare acoustique arpégée, violon discret et harmonies vocales chaudes (`100 BPM`, atmosphère intime de janvier sous le givre).

```text
[Couplet 1]
Tire le cordon rouge accroché près du seuil
Aucun robot parlant ne barre le secours d'un coup d'œil
Trois minutes à pied par la ruelle blanche et claire
Quatre-vingt-dix-neuf et demi sur l'essai du laboratoire vert
Quand le verglas coupe les fils d'Hydro dans le froid noir
Seize millisecondes et la chaleur revient ce soir !

[Refrain]
Pends la lanterne ambrée sur le bord du balcon
Soupe chaude aux pois pour tout le quartier dans le salon
Soixante-douze heures au cadran qui rend le pouvoir
Et zéro déclin sur le nom de nos anciens ce soir
Du berceau tout neuf jusqu'à l'érablière du souvenir
Chaque vie est tenue dans la ruelle qui sait s'unir !

[Couplet 2]
Pas une caméra dans la chambre de grand-mère
Juste un écho en RAM où fleurissent les lumières
Cinq paires de mains pour que personne ne plie
En écoutant les récits d'un siècle accompli
Puis dépose-moi doucement au pied d'un jeune érable blanc
Pour nourrir la forêt qui chantera dans cent ans !
```
