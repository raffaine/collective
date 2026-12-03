# Guide de Direction et Audio (`fr-ca`) — Édition Spéciale Oasis : « Oasis : Le Jeu bâti pour tester la réalité »

* **Série :** *Radio Lambda Québec — Édition Spéciale Oasis*
* **Fichier source compagnon :** [`oasis_source_pack.md`](./oasis_source_pack.md)
* **Animateurs :** **Théo** (*Le voisin terre-à-terre et sceptique pragmatique*) & **Maya** (*La gardienne des systèmes, luthière boréale et conteuse*)

---

## 1. Configuration dans Google NotebookLM (`fr-CA`, Durée `Default`)

1. Ouvrez [Google NotebookLM](https://notebooklm.google.com/) et créez un nouveau carnet intitulé :
   **`Radio Lambda Québec — Édition Spéciale Oasis (GDD v7.2 & SITL)`**
2. Dans les paramètres de langue de sortie (*Output Language*), sélectionnez **Français (Canada)**.
3. Téléversez **uniquement** ce fichier source :
   - `doc/podcast/oasis/fr-ca/oasis_source_pack.md`
4. Dans le panneau **Audio Overview (Résumé audio)**, laissez la durée sur **`Default`** (~18–25 min en `fr-CA`), cliquez sur **Customize / Personnaliser** et collez exactement l'invite ci-dessous (`468` caractères, strictement `< 500`) :

```text
Vous êtes Théo et Maya de Radio Lambda Québec (Spécial Oasis, GDD v7.2). Divisez également en 4 Actes : 1) 3 Sophismes des jeux et Dre Sofia au Lot 402 à Montréal (asphalte, argile, réserve aux 12h); 2) 4 Piliers Socratiques (autonomie douce, refus 76,48 %, entorse 12 %, XP d'échec, Regarder/Inspecter); 3) Esprit Flecs 64B, anneau 32 cases, Lyapunov 18 °C, bande 1-5, frein 1x et Flotte 3 Stades; 4) SI 64 bits, airgap 0x01, canari 10k ticks, Oméga et Asymptote TeX.
```

5. Cliquez sur **Generate**, téléchargez le fichier généré et enregistrez-le sous :
   `doc/podcast/oasis/fr-ca/Oasis_Le_Jeu_Bati_pour_Tester_la_Realite_frca.m4a`

---

## 2. Liste de contrôle post-génération (Équilibre des 4 Actes)

Avant de lancer le montage vidéo, vérifiez que le dialogue généré couvre fidèlement sans presser la fin :
- [ ] **Voix et ancrage québécois :** Les animateurs s'appellent **Théo** et **Maya**, s'expriment en français québécois naturel conforme à l'OQLF (*fin de semaine*, *courriel*, *cellulaire*, *ruelle verte*, *corvée*) et situent le **Lot 402 à Montréal / Québec** (`Hydro-Québec`, `120V/240V`, `CAD`, `Kijiji`, `-25 °C`, `Sodium-ion`, C.c.Q., `FUS art. 1270`, `Loi 25`).
- [ ] **Acte I :** Aborde les **3 Sophismes** (*Sims*, *Cities: Skylines*, *Colony Sim / curseur-dieu*), **`Dre Sofia`**, le sous-sol argileux compacté (`140 bp`) et la réserve fondant aux `12 h` jusqu'à la soupe aux pois jaunes (`GN 1/1`).
- [ ] **Acte II :** Détaille les **4 Piliers Socratiques** (`Capacité -> Savoir-faire -> Volonté -> Jugement`), l'autonomie douce (`+2000 bp`), les **`76,48 %` de refus digne**, l'entorse (`12 %`) / lot brûlé (`15 %`) avec **`+350..+600 bp` d'XP**, le sursaut de famine (`+6500 bp`) et `[Regarder]`/`[Inspecter]` à `10000 bp`.
- [ ] **Acte III :** Couvre le cerveau **Flecs ECS de `64 octets`**, l'**anneau de `32 cases`** (traumatismes permanents), **Lyapunov `18,0 °C` (`291150 mK`)**, la **Boucle d'apaisement (`-25 %/h` solo vs `-40 %/h` foyer social)**, la **Bande qualitative `1–5`**, le **frein obligatoire à `1x (30 Hz)`** et la **Flotte en 3 stades** (`Kijiji/Couche 7` $\to$ *Droit à la réparation* `-80 %` $\to$ *Open-Spec* `48V CC` & Libération Zéro-Stat).
- [ ] **Acte IV :** Couvre le noyau **SI 64 bits** sans flottants, **`Arcadia (server-01)`**, les **9 daemons POSIX + Lentilles Couche 6**, l'**airgap `0x01`**, le **test canari de `10000` ticks**, le **Découplage Oméga**, l'**Asymptote de $\TeX$ (`3,14159...`)**, l'accueil `R6 -> R3 -> R1` sous $V_i(t) = 1 + R_i(t)$ et le **Temps illimité / *Montage* (`15 %`)**.

---

## 3. Invite de la Chanson Compagne (Gemini Lyria / Suno)

* **Titre :** *« Le Jeu bâti pour tester le vrai (Lot 402 et Temps illimité) »*
* **Fichier cible :** `doc/podcast/oasis/fr-ca/Oasis_Le_Jeu_Bati_pour_Tester_la_Realite_frca_music.m4a`
* **Style Prompt (`169` caractères, strictement `< 200`) :**

```text
Quebecois acoustic folk-rock, fingerpicked acoustic guitar, warm cello, upright bass, fiddle accent, brushed snare, earnest male and female duet vocals in French, 96 BPM
```

* **Paroles complètes (`fr-CA`) :**

```text
[Intro : Guitare acoustique arpégée, violoncelle profond et violon discret comme le grésil tombant sur l'asphalte craquelé du Lot 402 à Montréal]

[Couplet 1]
Je ne veux pas six barres de couleur ni de pizza pour tout oublier
Ni d'eau infinie tombant du ciel sans jamais apprendre à la garder
Ici la cour s'est fendue au gel sur une argile dure comme le fer
Et la banque fond aux douze heures dans l'hiver d'un mois ordinaire
Je casse l'asphalte au pied-de-biche, je creuse la rigole sous la neige
Et la soupe aux pois à soixante-quatorze arrête la fuite qui nous assiège !

[Refrain]
Quatre piliers socratiques pour qu'aucun voisin ne devienne pion
Capacité, savoir, volonté, jugement au rythme de la saison
Soixante-seize pour cent de refus digne quand les deux mains se mettent à trembler
Personne n'accélère le temps quand un être humain doit se reposer
Foyer à dix-huit degrés, soixante-quatre octets sans caméra ni espion
Oasis s'essaie en zéro-x-un pour que le vrai quartier sorte de prison !

[Couplet 2]
Au début c'est un frigo de Kijiji sous ses pinces et sa veille qui fuit
Puis le rétrofit RISC-V coupe quatre-vingts pour cent de la perte de nuit
Jusqu'au matériel ouvert en silence qui s'efface enfin de tous les écrans
Dix mille ticks au banc canari avant qu'un vrai relais ne s'ouvre au vent
Sept jours de corvée mènent l'arrivant de R6 au cercle des gardiens
Et le vote Un plus R protège chacun sous le plafond de Pi qui tient bien !

[Pont : Duo chaleureux de Théo et Maya avec guitare acoustique, violoncelle et violon québécois]
Glisse le loquet de laiton sur la porte, bande de un à cinq sans surveillance
Quinze pour cent d'inventive cuisine pour célébrer l'heure de délivrance
Quand le code dort comme l'encre de Knuth et la dépendance tombe à zéro
Coupe le GPS à l'interrupteur et file dans les Laurentides au grand air beau !

[Refrain]
Quatre piliers socratiques pour qu'aucun voisin ne devienne pion
Capacité, savoir, volonté, jugement au rythme de la saison
Soixante-seize pour cent de refus digne quand les deux mains se mettent à trembler
Personne n'accélère le temps quand un être humain doit se reposer
Foyer à dix-huit degrés, soixante-quatre octets sans caméra ni espion
Oasis s'essaie en zéro-x-un pour que le vrai quartier sorte de prison !

[Finale]
Oméga ferme le compteur du dehors... la soupe aux pois embaume la galerie...
Temps illimité pour habiter enfin notre quartier en vraie vie.
```
