# GUIDE DE DIRECTION ET DE PRODUCTION — ÉPISODE 07 (VAGUE D : ETA, MU, THETA, NU ET XI — ÉDITION QUÉBEC)

Utilisez ce guide lors de la génération audio de l'**Épisode 07 de *Radio Lambda Québec* (« Vague D : Veto de l'Arbre-Mère, Déconstruction urbaine à 98 %, Fonderie solaire, Couture Zéro-RAM et Corvée Kigumi — Scénarios Eta, Mu, Theta, Nu et Xi »)** dans Google NotebookLM.

---

## ÉTAPE 1 : CONFIGURATION DANS NOTEBOOKLM (`fr-CA`, DURÉE « DEFAULT »)
1. Créez un carnet dédié dans [Google NotebookLM](https://notebooklm.google.com/) intitulé :
   **`Radio Lambda Québec Ep 07 — Vague D (Eta, Mu, Theta, Nu, Xi)`**
2. Importez **UNIQUEMENT** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep07_source_pack.md`
3. Dans les paramètres de langue de sortie (*Output Language*) de l'aperçu audio (**Audio Overview**), choisissez **Français (Canada)**.
4. Gardez la durée **`Default`** (~18 à 25 minutes) — l'invite ci-dessous calibre le temps également entre les 5 scénarios (~20 % chacun) sans précipiter la fin.
5. Téléchargez l'audio généré et enregistrez-le dans :
   - `doc/podcast/fr-ca/episodes/07.episode.m4a`

---

## ÉTAPE 2 : INVITE DE PERSONNALISATION NOTEBOOKLM (« CUSTOMIZE », < 500 CARACTÈRES)
> **Note :** Le champ *Customize* de NotebookLM accepte au maximum **500 caractères**. Le bloc ci-dessous compte **495 caractères** (espaces inclus).

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay à Radio Lambda Québec (Ép. 07, Vague D). Répartissez le temps ÉGALEMENT (~20 % chacun) sans presser la fin : 1) Eta (taillis hivernal, Veto Arbre-Mère, cueillette <=25% et taxes forestières -85% MRNF), 2) Mu (déconstruction 98%, inversion frais LQE, compost 72h à -20°C et struvite), 3) Theta (réemploi avant fusion et coulée 2 pers <=250ms CNESST), 4) Nu (couture RAM OP_PURGE Loi 25) et 5) Xi (Habraken, Kigumi en corvée, OIQ/OAQ et CSA O86).
```

---

## ÉTAPE 3 : LISTE DE VÉRIFICATION POST-GÉNÉRATION
Après avoir généré l'audio en français québécois, vérifiez les 5 points suivants :
- [ ] **Rythme équilibré (`20 % × 5 Scénarios`) :** Marc-Antoine et Élodie accordent-ils une part égale à `Eta`, `Mu`, `Theta`, `Nu` et `Xi` sans compresser `Nu` et `Xi` dans les deux dernières minutes ?
- [ ] **Scénario `Eta` (`SCN-ETA-COPPICE`) :** Taillis rotatif d'érablière et forêt nourricière en dormance (`< 5 °C`), Veto inviolable de l'Arbre-Mère (`ERR_MOTHER_TREE_SANCTUARY_VETO`), plafond de cueillette 1-sur-4 (`<= 25 %`), séchoirs solaires (`<= 12 %` / `<= 8 %`), Apothicairerie à double essai (`amatoxin == 0 ng`) et allègement fiscal `MRNF` / Réserve naturelle (`RLRQ, c. C-61.01`) / `FUS` (`art. 1270 C.c.Q.`) ?
- [ ] **Scénario `Mu` (`SCN-MU-EXTRACTION`) :** Déconstruction urbaine `>= 98 %` en 5 flux avec `NIR`/`XRF`, inversion des frais de démolition (`LQE / REIMR`), compostage Classe A `72 h` continues à `55 °C` même par `-20 °C` dehors (remise à `0 ms` si refroidissement), `>= 90 %` struvite, biochar `TLUD` sans fumée et quarantaine `TAINTED_HEAVY_METAL_ASH` ?
- [ ] **Scénario `Theta` (`SCN-THETA-FOUNDRY`) :** Hiérarchie à 3 niveaux (*Réutilisation avant fusion* avec `tier1CacheMissProof` à `< 5 %` d'exergie, lot solaire `>= 85 %`), enclave de coulée à deux personnes `<= 250 ms` avec laveur de gaz (`CNESST / CSA Z460`), verre borosilicaté et chloro-alcali ?
- [ ] **Scénarios `Nu` & `Xi` :** Bilan zéro-`PFAS`/zéro-`Cr(VI)`, couture/bottes *Goodyear-welt* avec purge RAM **`OP_PURGE_R0_LINEAGE`** (`Loi 25`), repriser *Sashiko*, séparation Habraken (`Support` `2,5x` sous neige `CCQ` vs `Infill` `$R_0$` sans télémétrie), ruelles vertes, charpente *Kigumi* en corvée et Pool `OIQ`/`OAQ` (`CSA O86` et `art. 127–128` Loi sur le bâtiment) ?

---

## ÉTAPE 4 : CHANSON D'ACCOMPAGNEMENT ORIGINALE (SUNO / GEMINI LYRIA / UDIO)
**Titre :** *« Chevilles de merisier et racines vivantes (Rien ne s'en va aux poubelles) »*
**Style :** Folk acoustique québécois chaleureux avec guitare acoustique fingerpicking, violoncelle, mandoline, contrebasse ronde et podorythmie discrète au pied, harmonies vocales homme-femme (`106 BPM`, timbre clair de veillée de ruelle montréalaise).

```text
[Couplet 1]
Attends que la sève dorme sous la neige et le verglas
Laisse le vieux pin blanc régner tout en haut du bois bas
Un fruit sur quatre au panier, trois restent aux chevreuils
Pendant que l'érable sèche au soleil sans coup de feu

[Refrain]
Rien ne s'en va au dépotoir, rien ne meurt pour rien
Chaque poutre récupérée retrouve son chemin
Réemploi d'abord, fusion seulement au grand soleil
Deux mains sur les leviers avant que le bronze s'éveille
Efface mes mesures en RAM dès que le manteau me va
Et lève la charpente Kigumi où la ruelle bat !

[Couplet 2]
Soixante-douze heures de chaleur même à moins vingt dehors
Quatre-vingt-dix pour cent de phosphore tiré du bord
Zéro produit éternel dans la cuve d'indigo clair
Et des chiffres romains gravés sur la poutre de l'air !
```
