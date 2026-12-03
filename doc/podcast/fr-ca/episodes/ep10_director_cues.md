# GUIDE DE DIRECTION ET DE PRODUCTION — ÉPISODE 10 (VAGUE F PARTIE 2 : PSI, RHO ET OMEGA — ÉDITION QUÉBEC)

Utilisez ce guide lors de la génération audio de l'**Épisode 10 de *Radio Lambda Québec* (« Vague F Partie 2 : Justice transformatrice, Immunité autopoïétique et Le Phare Planétaire — Scénarios Psi, Rho et Omega »)** dans Google NotebookLM.

---

## ÉTAPE 1 : CONFIGURATION DANS NOTEBOOKLM (`fr-CA`, DURÉE « DEFAULT »)
1. Créez un carnet dédié dans [Google NotebookLM](https://notebooklm.google.com/) intitulé :
   **`Radio Lambda Québec Ep 10 — Vague F Partie 2 (Psi, Rho, Omega)`**
2. Importez **UNIQUEMENT** ce fichier source :
   - `doc/podcast/fr-ca/episodes/ep10_source_pack.md`
3. Dans les paramètres de langue de sortie (*Output Language*) de l'aperçu audio (**Audio Overview**), choisissez **Français (Canada)**.
4. Gardez la durée **`Default`** (~18 à 25 minutes) — l'invite ci-dessous calibre le temps également entre les 3 scénarios (~33 % chacun) et annonce la Grande Finale à l'Épisode 11.
5. Téléchargez l'audio généré et enregistrez-le dans :
   - `doc/podcast/fr-ca/episodes/10.episode.m4a`

---

## ÉTAPE 2 : INVITE DE PERSONNALISATION NOTEBOOKLM (« CUSTOMIZE », < 500 CARACTÈRES)
> **Note :** Le champ *Customize* de NotebookLM accepte au maximum **500 caractères**. Le bloc ci-dessous compte **470 caractères** (espaces inclus).

```text
Vous êtes Marc-Antoine Bouchard et Élodie Tremblay à Radio Lambda Québec (Ép. 10, Vague F P2 — avant-dernier épisode !). Répartissez le temps ÉGALEMENT (~33 % chacun) sans presser Omega : 1) Psi (refuge <500ms art. 1974.1 C.c.Q., Foyer sans micro et PRD/Équijustice), 2) Rho (Défaillance avant malice, VLAN 40 et stérilité Charte QC / Loi 25) et 3) Omega (5 domaines <=200bp, FUS art. 1270 C.c.Q., liquidation REQ, semaine 15h et Phare R6 — annoncez la Finale Ép. 11 !).
```

---

## ÉTAPE 3 : LISTE DE VÉRIFICATION POST-GÉNÉRATION
Après avoir généré l'audio en français québécois, vérifiez les 4 points suivants :
- [ ] **Rythme équilibré (`33 % / 33 % / 33 %`) et accroche Ép. 11 :** Marc-Antoine et Élodie consacrent-ils le même temps à `Psi`, `Rho` et `Omega`, en présentant bien l'Épisode 10 comme l'**avant-dernier épisode** ouvrant vers l'Épisode 11 ?
- [ ] **Scénario `Psi` (`SCN-PSI-MEDIATION`) :** Contournement Refuge `< 500 ms` relié à l'**`art. 1974.1 C.c.Q.`** et **`art. 509 C.p.c.`**, tampon somatique 24 h et Foyer de paix sans micro (`0` transcription, zéro lettre écarlate), `SystemicRootCauseIntent`, personnalité écologique du bassin versant ($F_{\mathrm{eco}}$), fission gracieuse et **`PRD` (`Livre VII C.p.c.`) / Équijustice / arbitrage (`art. 645 C.p.c.`)** ?
- [ ] **Scénario `Rho` (`SCN-RHO-ADVERSARIAL`) :** Présomption **« Défaillance avant malice »** sur divergences `> 500 bp`, quarantaine `VLAN 40` (`col-nlu-intake`), immunité Sybil NFC (`0 bp` pour robots), stérilité face aux ordonnances sous **`art. 3 & 5 Charte québécoise` + `Loi 25` (`RLRQ, c. P-39.1`)** et bascule multi-caisses `<= 33 %` (*Desjardins*) ?
- [ ] **Scénario `Omega` (`SCN-OMEGA-DECOUPLE`) :** Observatoire 5 domaines ($D_t \le 200\ \mathrm{bp}$), dotation perpétuelle **`FUS` (`art. 1270 C.c.Q.`) + `Réserve naturelle` (`MRNF`)**, double supermajorité `80 %`, essai insulaire `60 jours`, liquidation régulière au **`REQ` (`art. 181 Loi sur les coopératives`)** + zéroisation `CSPRNG` `< 100 ms`, semaine `<= 15 heures` et Phare Planétaire `$R_6$` (`>= 5 %` Trousses Genèse) ?

---

## ÉTAPE 4 : CHANSON D'ACCOMPAGNEMENT ORIGINALE (SUNO / GEMINI LYRIA / UDIO)
**Titre :** *« Garde le phare allumé sur le fleuve (Quinze heures par semaine et la ruelle est à nous) »*
**Style :** Folk orchestral québécois lumineux avec guitares acoustiques, violon fidèle du Saint-Laurent, violoncelle, contrebasse chaleureuse et chœur polyphonique (`104 BPM`, élan d'espoir serein).

```text
[Couplet 1]
Si deux voisins s'accrochent quand le mois de juillet chauffe
Vérifie d'abord la hotte et le tour avant qu'on s'échauffe
Tire la clenche au Foyer de paix pour que nul micro n'écoute
Ou séparez deux ruelles amies en bordure de route
Et si le compteur varie d'un brin sur la ligne d'hiver
Cherche le fil oxydé — le voisin est droit et clair !

[Refrain]
Cinq domaines sous deux cents sur le cadran lunaire
Dotation scellée à vie loin des enchères foncières
Débranche la vieille prise en cent millisecondes nettes
Quinze heures par semaine pour le plus beau monde qu'on guette
Et garde le Phare Planétaire allumé sur le cap
À semer nos trousses Genèse jusqu'à la dernière étape !
```
