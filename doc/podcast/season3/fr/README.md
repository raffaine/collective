# Radio Lambda Québec — Saison 3 : Vingt-Cinq Chemins pour Fondre l'Anneau (`fr`)
## *Récits de la Pile Vivante (Graine · Pont · Horizon — 77 Enregistrements & 26 Chansons Originales)*

* **Animateurs :** **Théo** (*Le Voisin Pragmatique & Sceptique Bienveillant*) & **Maya** (*La Gardienne des Systèmes, Luthière & Conteuse*)
* **Format de Production :** Google NotebookLM Audio Overview (`Français` · `Par défaut` · `~18–25 minutes` par enregistrement)
* **Album de la Bande Originale :** *L'Anneau dans le Feu (26 Chansons de la Pile Vivante — `01.music.m4a` à `26.music.m4a`, + Hymne Final Trilingue `27.music.m4a`)*
* **Rotation Trilingue au Montage Vidéo (`Ép. 02`–`26`) :** La **Partie 1 (`XX.1`)** ouvre toujours avec la chanson en **Français (`FR`)** ; les **Parties 2 et 3 (`XX.2`, `XX.3`)** alternent d'un épisode à l'autre entre **Anglais (`EN`)** et **Portugais (`PT-BR`)** (épisodes pairs `02, 04, ..., 26` : Pt 2 `EN` / Pt 3 `PT-BR` ; épisodes impairs `03, 05, ..., 25` : Pt 2 `PT-BR` / Pt 3 `EN`). À la toute fin de **`26.3`**, les trois chaînes concluent ensemble sur l'hymne choral-symphonique **trilingue original** ***« Une Terre en Commun / One Common Earth / Uma Terra Comum »*** (`27.music.m4a` — paroles complètes et prompts dans [`episodes/26.3.source.pack.md`](./episodes/26.3.source.pack.md)).
* **Bible Maîtresse Trilingue :** [`../README.md`](../README.md)

---

## 1. Comment Générer Chaque Épisode sur Google NotebookLM (`fr`)

1. Créez un Notebook dédié pour la partie souhaitée (ex. : `Radio Lambda S03E02.1 — Scénario Zéro : La Graine`).
2. Choisissez **Français** comme langue de sortie (*Output Language*).
3. **Importez uniquement 1 fichier source :** le fichier `episodes/XX.Y.source.pack.md` correspondant.
4. Dans **Audio Overview**, cliquez sur **Customize** et collez le **Prompt Compact (`< 500 caractères`)** ci-dessous.
5. Enregistrez les fichiers audio dans `doc/podcast/season3/fr/episodes/` sous `01a.m4a`, `01b.m4a` et `02.1.m4a` .. `26.3.m4a`, et la chanson Suno sous `01.music.m4a` .. `26.music.m4a`.

---

## 2. Catalogue Complet (77 Packs-Sources & 26 Chansons Originales)

| Fichier | Épisode & Partie | Chanson-Thème Partagée (`XX.music.m4a`) |
| :--- | :--- | :--- |
| [`01a.source.pack.md`](./episodes/01a.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 01a — Ouverture Partie 1) : Retour au Rêve, la Pile Souveraine & la Couche 6 | ** |
| [`01b.source.pack.md`](./episodes/01b.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 01b — Ouverture Partie 2) : La Constellation, le Mythe Partagé & les 25 Scénarios | ** |
| [`02.1.source.pack.md`](./episodes/02.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 02 — Partie 1 : La Graine) : Scénario Zéro — Le Fourgon de Compilation Hors-Ligne au Bord du Ruisseau des Aulnes | ** |
| [`02.2.source.pack.md`](./episodes/02.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 02 — Partie 2 : Le Pont) : Scénario Zéro — Le Tiers-Lieu Forge en Coop de solidarité & Traverser la Couche 7 Sans l'Anneau | ** |
| [`02.3.source.pack.md`](./episodes/02.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 02 — Partie 3 : L'Horizon) : Scénario Zéro — L'Asymptote de TeX, Guildes Silicium Ouvert & Mémoire sur 300 Ans | ** |
| [`03.1.source.pack.md`](./episodes/03.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 03, Partie 1 — La Graine) : Une Clé dans une Halle Qui Fuit (`SCN-ALPHA-FAB`) | ** |
| [`03.2.source.pack.md`](./episodes/03.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 03, Partie 2 — Le Pont) : Racheter la Halle Sans Passer l'Anneau au Doigt (`SCN-ALPHA-FAB`) | ** |
| [`03.3.source.pack.md`](./episodes/03.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 03, Partie 3 — L'Horizon) : Des Machines-Mères au Bord d'un Ruisseau Clair (`SCN-ALPHA-FAB`) | ** |
| [`04.1.source.pack.md`](./episodes/04.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 04, Partie 1 — La Graine) : Roues Calmes dans l'Impasse des Tilleuls (`Scénario Beta` en `BIOME-02`) | ** |
| [`04.2.source.pack.md`](./episodes/04.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 04, Partie 2 — Le Pont) : Franchir la Couche 7 Sans Passer l'Anneau au Doigt (`Scénario Beta` & Carapaces Québécoises) | ** |
| [`04.3.source.pack.md`](./episodes/04.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 04, Partie 3 — L'Horizon) : Rail Calme, Péniches Nicheuses & Mers à Voile (`Horizons: Towns & Earth`) | ** |
| [`05.1.source.pack.md`](./episodes/05.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 05, Partie 1 — La Graine) : Scénario Gamma — Gamelles en Inox & Pain Chaud à la Tour des Tilleuls | ** |
| [`05.2.source.pack.md`](./episodes/05.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 05, Partie 2 — Le Pont) : Scénario Gamma — Coop de solidarité, Protec-Terre (FUS agricole) & ASC / paniers bio (RCCQ) pour Relier la Tour à la Terre Vivante | ** |
| [`05.3.source.pack.md`](./episodes/05.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 05, Partie 3 — L'Horizon) : Scénario Gamma — Fournils à Deux Cents Mètres, Garde-Manger de 180 Jours & Lest d'Épices Océanique | ** |
| [`06.1.source.pack.md`](./episodes/06.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 06 — Partie 1 : La Graine) : Scénario Delta — Quatre-Vingt-Dix Jours au Creux du Chaud (`BIOME-01` : Immeuble Collectif Vertical) | ** |
| [`06.2.source.pack.md`](./episodes/06.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 06 — Partie 2 : Le Pont) : Scénario Delta — La Carapace Solidaire & La Fin du Piège des Baby-Sitters | ** |
| [`06.3.source.pack.md`](./episodes/06.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 06 — Partie 3 : L'Horizon) : Scénario Delta — Forêts-Écoles Riveraines, Tabula Rasa & L'Enfance Libre | ** |
| [`07.1.source.pack.md`](./episodes/07.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 07 — Partie 1 : La Graine) : Scénario Epsilon — Tisane sur le Porche, Sans Badge à l'Entrée (`BIOME-04` : Halle Ferroviaire / Loft Commercial Reconversible) | ** |
| [`07.2.source.pack.md`](./episodes/07.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 07 — Partie 2 : Le Pont) : Scénario Epsilon — La Carapace Solidaire, Taux de Change Zéro & Réserve Passe-Libre (`BIOME-04` : Halle Ferroviaire / Loft Commercial Reconversible) | ** |
| [`07.3.source.pack.md`](./episodes/07.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 07 — Partie 3 : L'Horizon) : Scénario Epsilon — Halles-Porches Ferroviaires, Ambassades Portuaires & Le Commutateur en Laiton (`Horizons: Towns & Earth`) | ** |
| [`08.1.source.pack.md`](./episodes/08.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 08 — Partie 1 : La Graine) : Scénario Zeta — Tombons la Palissade en Cèdre (`BIOME-03` : Lotissement Pavillonnaire / Rue aux 50 Perceuses) | ** |
| [`08.2.source.pack.md`](./episodes/08.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 08 — Partie 2 : Le Pont) : Scénario Zeta — L'FUS (art. 1270 C.c.Q.) et la Coop de solidarité Contre l'Expulsion | ** |
| [`08.3.source.pack.md`](./episodes/08.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 08 — Partie 3 : L'Horizon) : Scénario Zeta — Cours Kigumi Hors Crue & La Maison Sans Regard | ** |
| [`09.1.source.pack.md`](./episodes/09.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 09 — Partie 1 : La Graine) : Scénario Eta — Là où Naissent les Rivières Volantes (`BIOME-06` : Bassin Versant Rural & Forêt) | ** |
| [`09.2.source.pack.md`](./episodes/09.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 09 — Partie 2 : Le Pont) : Scénario Eta — Servitude de conservation (MRNF), Protec-Terre (FUS agricole), Séchoir Solaire & Taux de Change Zéro | ** |
| [`09.3.source.pack.md`](./episodes/09.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 09 — Partie 3 : L'Horizon) : Scénario Eta — Éponges Bénignes, Rivières Volantes & Pactes d'Humidité | ** |
| [`10.1.source.pack.md`](./episodes/10.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 10 — Partie 1 : La Graine) : Scénario Thêta — Fondu de Ce Que Nous Avions Déjà (`BIOME-04` : Friche Post-Industrielle & Halle de Fonderie) | ** |
| [`10.2.source.pack.md`](./episodes/10.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 10 — Partie 2 : Le Pont) : Scénario Thêta — Haies de Saules, Carapace Coop de solidarité & FUS & Taux de Change Zéro | ** |
| [`10.3.source.pack.md`](./episodes/10.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 10 — Partie 3 : L'Horizon) : Scénario Thêta — Quatre-Vingt-Quinze Pour Cent Circulaire, Téléphériques à Gravité & La Cocotte de Vingt Ans | ** |
| [`11.1.source.pack.md`](./episodes/11.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 11 — Partie 1 : La Graine) : Scénario Iota — De l'Encre sur Papier Chiffon (`BIOME-06` : Bassin Versant Rural Profond & Forêt) | ** |
| [`11.2.source.pack.md`](./episodes/11.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 11 — Partie 2 : Le Pont) : Scénario Iota — Le Cercle d'Enquête, La Reliure de 300 Ans & La Fin d'un Brevet | ** |
| [`11.3.source.pack.md`](./episodes/11.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 11 — Partie 3 : L'Horizon) : Scénario Iota — Arches de Semences, Filtre en 3 Paliers & Trois Cents Ans de Vérité | ** |
| [`12.1.source.pack.md`](./episodes/12.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 12 — Partie 1 : La Graine) : Scénario Kappa — Les Mains sur le Rabot (`BIOME-05` : Ceinture Périurbaine & Petite Ville) | ** |
| [`12.2.source.pack.md`](./episodes/12.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 12 — Partie 2 : Le Pont) : Scénario Kappa — L'École Rotative de la Halle, Verrous `BBS+` & Carapace Solidaire | ** |
| [`12.3.source.pack.md`](./episodes/12.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 12 — Partie 3 : L'Horizon) : Scénario Kappa — Relais Océaniques de 300 Ans, Laiton Tourné & Métiers Vivants | ** |
| [`13.1.source.pack.md`](./episodes/13.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 13 — Partie 1 : La Graine) : Scénario Lambda — Des Chansons Qui Ne Montent Pas au Nuage (`BIOME-02` : Maisons Mitoyennes & *Toits-Terrasses / Lajes*) | ** |
| [`13.2.source.pack.md`](./episodes/13.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 13 — Partie 2 : Le Pont) : Scénario Lambda — La Maison du Sarau, Le Pré en Herbe & La Carapace Solidaire (`BIOME-02`) | ** |
| [`13.3.source.pack.md`](./episodes/13.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 13 — Partie 3 : L'Horizon) : Scénario Lambda — Péniches-Théâtres Fluviales, Amphithéâtres Géomorphiques & Le Lest Culturel Pélagique | ** |
| [`14.1.source.pack.md`](./episodes/14.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 14 — Partie 1 : La Graine) : Scénario Mu — Rien Ne Quitte le Cercle (`BIOME-04` : Quartier Post-Industriel & Friche Artisanale) | ** |
| [`14.2.source.pack.md`](./episodes/14.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 14 — Partie 2 : Le Pont) : Scénario Mu — Inversion des Frais de Décharge, Halle en Coop de solidarité & FUS & Le Passage de Moussa | ** |
| [`14.3.source.pack.md`](./episodes/14.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 14 — Partie 3 : L'Horizon) : Scénario Mu — Barges de Struvite, Lest de Basalte & Guérison des Zones Mortes | ** |
| [`15.1.source.pack.md`](./episodes/15.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 15 — Partie 1 : La Graine) : Scénario Nu — Tissé dans la Vallée, Effacé de la RAM (`BIOME-05` : Ceinture Périurbaine / Petite Ville) | ** |
| [`15.2.source.pack.md`](./episodes/15.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 15 — Partie 2 : Le Pont) : Scénario Nu — Tenir le Métier, Zéro PFAS & Carapace Solidaire (`BIOME-05` : Ceinture Périurbaine / Petite Ville) | ** |
| [`15.3.source.pack.md`](./episodes/15.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 15 — Partie 3 : L'Horizon) : Scénario Nu — Prairies de Rouissage, Voiliers de Laine & Le Tablier-Mémoire (`Horizons : Towns & Earth`) | ** |
| [`16.1.source.pack.md`](./episodes/16.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 16 — Partie 1 : La Graine) : Scénario Xi — Sans Colle ni Clou, Bâtie pour Se Déplier (`BIOME-08` : Terres Arides & Semi-Arides) | ** |
| [`16.2.source.pack.md`](./episodes/16.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 16 — Partie 2 : Le Pont) : Scénario Xi — L'Arrêté de Suspension, la `Coop de solidarité` Terre-Bois & Le Chantier Participatif de 48 Heures | ** |
| [`16.3.source.pack.md`](./episodes/16.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 16 — Partie 3 : L'Horizon) : Scénario Xi — Socles Sismiques, Kits *Kigumi* Pélagiques & Villages Qui Se Déplient dans Douze Biomes | ** |
| [`17.1.source.pack.md`](./episodes/17.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 17 — Partie 1 : La Graine) : Scénario Omicron — Une Porte Plus Large Pour Sortir Que Pour Entrer (`BIOME-07` : Crique Côtière & Estuaire) | ** |
| [`17.2.source.pack.md`](./episodes/17.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 17 — Partie 2 : Le Pont) : Scénario Omicron — La Réquisition, Le Guichet de l'Hôpital & La Carapace Sanctuaire de Six Criques | ** |
| [`17.3.source.pack.md`](./episodes/17.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 17 — Partie 3 : L'Horizon) : Scénario Omicron — Asile Maritime, Portabilité de la Parenté & Havres Sûrs dans Douze Biomes | ** |
| [`18.1.source.pack.md`](./episodes/18.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 18 — Partie 1 : La Graine) : Scénario Pi — Zéro Trésor, Trois Chemins Vers la Maison (`BIOME-05` : Ceinture Périurbaine / Petit Bourg) | ** |
| [`18.2.source.pack.md`](./episodes/18.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 18 — Partie 2 : Le Pont) : Scénario Pi — Noyau `FROST`, `MeshGrowthBeacon` (`k >= 3`) & La Carapace Solidaire Québécoise | ** |
| [`18.3.source.pack.md`](./episodes/18.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 18 — Partie 3 : L'Horizon) : Scénario Pi — Macro-Guildes Sans Coercition, Théâtre Fluvial en 9 Scénarios & Continents Sans Trésor | ** |
| [`19.1.source.pack.md`](./episodes/19.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 19 — Partie 1 : La Graine) : Scénario Rhô — Vérifie le Fil Avant de Blâmer l'Ami (`BIOME-09` : Camp de Terrain Éphémère / Nœud Maillé) | ** |
| [`19.2.source.pack.md`](./episodes/19.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 19 — Partie 2 : Le Pont) : Scénario Rhô — L'Exercice `VLAN 40`, La Réquisition Vide & Traverser Sans l'Anneau | ** |
| [`19.3.source.pack.md`](./episodes/19.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 19 — Partie 3 : L'Horizon) : Scénario Rhô — Déversoirs en Laiton, Trois Plaques de Silicium Libre & Immunité Sans Peur | ** |
| [`20.1.source.pack.md`](./episodes/20.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 20 — Partie 1 : La Graine) : Scénario Sigma — Tire le Laiton, Pose la Rame (`BIOME-03` : Îlot Pavillonnaire) | ** |
| [`20.2.source.pack.md`](./episodes/20.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 20 — Partie 2 : Le Pont) : Scénario Sigma — Le Contrôle, Le Seuil des 15 Heures & La Carapace Solidaire | ** |
| [`20.3.source.pack.md`](./episodes/20.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 20 — Partie 3 : L'Horizon) : Scénario Sigma — Sanctuaires Géothermaux, Relèves de 14 Jours & Temps Illimité | ** |
| [`21.1.source.pack.md`](./episodes/21.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 21 — Partie 1 : La Graine) : Scénario Tau — Un Bol de Soupe Avant Ton Nom (`BIOME-03` : Quartier Pavillonnaire & Îlot-Jardin) | ** |
| [`21.2.source.pack.md`](./episodes/21.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 21 — Partie 2 : Le Pont) : Scénario Tau — Le Bouclier Sans Fichier, La Réserve Passe-Libre & Le Campus Multi-Voies | ** |
| [`21.3.source.pack.md`](./episodes/21.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 21 — Partie 3 : L'Horizon) : Scénario Tau — Piézomètres, Voiles de Havre Sûr & Une Chaise Prête Trente Ans à l'Avance | ** |
| [`22.1.source.pack.md`](./episodes/22.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 22 — Partie 1 : La Graine) : Scénario Upsilon — Quand le Réseau S'Éteint à l'Aube (`BIOME-08` : Terres Semi-Arides / Causse Sec & Garrigue) | ** |
| [`22.2.source.pack.md`](./episodes/22.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 22 — Partie 2 : Le Pont) : Scénario Upsilon — Barrage de Sable, Carapace `< 16 ms` & L'Épreuve des `72 Heures` | ** |
| [`22.3.source.pack.md`](./episodes/22.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 22 — Partie 3 : L'Horizon) : Scénario Upsilon — Hivers de Cendre, Flottilles de `72 h` & Ne Jamais Garder l'Épée | ** |
| [`23.1.source.pack.md`](./episodes/23.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 23 — Partie 1 : La Graine) : Scénario Phi — Le Fauteuil de l'Aîné Près du Fournil (`BIOME-06` : Bassin Versant Rural Profond & Forêt) | ** |
| [`23.2.source.pack.md`](./episodes/23.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 23 — Partie 2 : Le Pont) : Scénario Phi — Châtaigneraie Mémorielle, `EstateLiberationIntent` & Fin des Successions Prédatrices | ** |
| [`23.3.source.pack.md`](./episodes/23.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 23 — Partie 3 : L'Horizon) : Scénario Phi — `Wisdom_Anchor` de 300 Ans & Relève Jeunesse Libre | ** |
| [`24.1.source.pack.md`](./episodes/24.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 24 — Partie 1 : La Graine) : Scénario Chi — Remède Ouvert, Bateau Silencieux (`BIOME-02` : Maisons Mitoyennes & Ruelle Compacte) | ** |
| [`24.2.source.pack.md`](./episodes/24.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 24 — Partie 2 : Le Pont) : Scénario Chi — Double Signature HPLC, Bateau-Clinique et Carapace de l'Apothicairerie | ** |
| [`24.3.source.pack.md`](./episodes/24.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 24 — Partie 3 : L'Horizon) : Scénario Chi — Pharmacopée Planétaire à Voile, Cœurs Sauvages & Remède Sans Brevet | ** |
| [`25.1.source.pack.md`](./episodes/25.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 25 — Partie 1 : La Graine) : Scénario Psi — Défaire le Bois, Garder la Paix (`BIOME-01` : Immeuble Résidentiel Vertical) | ** |
| [`25.2.source.pack.md`](./episodes/25.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 25 — Partie 2 : Le Pont) : Scénario Psi — Cercles par Tirage `VRF`, Comptoir de Tisane 24h & Carapace de Paix | ** |
| [`25.3.source.pack.md`](./episodes/25.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 25 — Partie 3 : L'Horizon) : Scénario Psi — Vérité Hydrographique, Fission Cérémonielle & Ports Sans Blocus | ** |
| [`26.1.source.pack.md`](./episodes/26.1.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 26 — Partie 1 : La Graine) : Scénario Oméga — Franchir l'Horizon des Cinq Domaines (`BIOME-07` : Anse Côtière & Estuarienne) | ** |
| [`26.2.source.pack.md`](./episodes/26.2.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 26 — Partie 2 : Le Pont) : Scénario Oméga — Dotation Perpétuelle, `Phi_t = 0` & Décintrement en `< 100 ms` | ** |
| [`26.3.source.pack.md`](./episodes/26.3.source.pack.md) | Radio Lambda Québec (Saison 3, Épisode 26 — Partie 3 : L'Horizon) : Scénario Oméga — Retirer le Cintre pour Toujours, Neuf Limites Planétaires & Le Phare Planétaire | ** |
---

## 3. Index Rapide des Prompts Compacts (`< 500 caractères`) & Styles Suno (`< 200 caractères`)

### `01a.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 01a — Ouverture Partie 1) : Retour au Rêve, la Pile Souveraine & la Couche 6
```text
Vous êtes Théo et Maya, ouvrant la Saison 3 de Radio Lambda Québec (Ep 01a, Partie 1/2). 3 actes chaleureux : 1) Le Rêve du Collectif remplaçant le Legacy tout en protégeant les voix peu entendues (enfants, aînés, générations futures et êtres vivants) ; 2) La Pile Souveraine tamponnant le Legacy (Le Cintre, VLAN 40, Coop de solidarité, FUS (C.c.Q.)) tout en soutenant le nouveau ; 3) La Couche 6, écosystème de lentilles ontologiques où violer la vie privée est structurellement impossible.
```
- **Suno Style (`176/200`):** `Cinematic progressive folk-rock and world-fusion overture, French male and female duet vocals, brass fanfare, cello, world percussion, acoustic guitar, warm synth pads, 102 BPM`

### `01b.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 01b — Ouverture Partie 2) : La Constellation, le Mythe Partagé & les 25 Scénarios
```text
Vous êtes Théo et Maya dans la Partie 2 de l'Ouverture Saison 3 de Radio Lambda Québec (Ep 01b). 3 actes chaleureux : 1) Oasis, Horizons Towns et Earth reliant l'imagination aux vraies compétences pour bâtir Le Collectif avec tout le vivant ; 2) System Call, Fault Tolerance et ce podcast tissant un Mythe et rêve commun ; 3) Programme des 25 Scénarios (Zéro à Oméga) en 3 histoires (Graine, Pont Couche 7, Horizon) pour fondre l'Anneau pour toujours.
```

### `02.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 02 — Partie 1 : La Graine) : Scénario Zéro — Le Fourgon de Compilation Hors-Ligne au Bord du Ruisseau des Aulnes
```text
Théo et Maya dans Radio Lambda Québec S03E02 Pt 1 (La Graine) : Scénario Zéro en BIOME-09 (fourgon de terrain). Récit vivant (~20 min), 3 actes : 1) Fissure Legacy : tempête sans réseau, SaaS DRM bloquant les secours, diesel couvrant les rainettes et bloatware. 2) Scène Vivante : fourgon solaire de Sami, Genesis Beacon -> effacement <100ms -> ThinkPad 2008 (<=256Mio), Forge Studio, Étiquette Nutritionnelle (R0_INTERIOR_DARK), Canari 0x01 et clé R0. 3) Pont Pt 2.
```
- **Suno Style (`182/200`):** `90s big-beat electronic meets French-touch synth funk, French vocoder hooks and energetic duet vocals, gritty acid breakbeat drums, punchy analog bassline, pulsing arpeggios, 128 BPM`

### `02.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 02 — Partie 2 : Le Pont) : Scénario Zéro — Le Tiers-Lieu Forge en Coop de solidarité & Traverser la Couche 7 Sans l'Anneau
```text
Théo et Maya dans Radio Lambda Québec S03E02 Pt 2 (Le Pont) : Scénario Zéro (~20 min). 4 ans plus tard, Sami, Inès et Bastien fixent la tablette en cèdre sur une maisonnette au-dessus du Ruisseau des Aulnes. 3 actes : 1) Mur d'échelle : loyers, VC SaaS et dégénérescence coopérative. 2) Carapace québécoise (Coop de solidarité, Tiers-Lieu, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Taux Zéro), Détox, PaaS/SaaS, chaleur vers le fournil et DTN. 3) Pont Pt 3.
```

### `02.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 02 — Partie 3 : L'Horizon) : Scénario Zéro — L'Asymptote de TeX, Guildes Silicium Ouvert & Mémoire sur 300 Ans
```text
Théo et Maya dans Radio Lambda Québec S03E02 Pt 3 (L'Horizon) : Scénario Zéro (~20 min). 3 générations plus tard, Léna (petite-nièce d'Inès) entre au scriptorium Kigumi. 3 actes : 1) Effondrement Legacy : data centers vidant les nappes, +10 000mK en rivière, 60Mt e-déchets et cartels. 2) Horizons Towns/Earth : Asymptote de TeX, Dérive riscv64, silicium NBIOME-04/06, coffres DTN à voile (14 109 Mbit/s), silice fondue et soin des truites/oiseaux/aînés. 3) Pont Ép 03.
```

### `03.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 03, Partie 1 — La Graine) : Une Clé dans une Halle Qui Fuit (`SCN-ALPHA-FAB`)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E03 Partie 1 : La Graine (Scénario Alpha, Halle BIOME-04). Causerie chaleureuse (~20 min) : 1) Faille Legacy—30 perceuses dormantes, fauteuil roulant verrouillé et CNC bloquée par le cloud ; 2) Scène Vivante—Henri et Inès avec L'Atelier, MaterialStockLotV50, Porche Voie 4 M6/M8 et créneaux R0_INTERIOR_DARK sans surveillance ; 3) Véranda et lettre de loyer vers la Partie 2.
```
- **Suno Style (`186/200`):** `Gritty industrial rock anthem, French defiant melodic male and female vocals, crunchy distorted guitars, rhythmic metallic anvil clangs, pounding workshop percussion, heavy bass, 118 BPM`

### `03.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 03, Partie 2 — Le Pont) : Racheter la Halle Sans Passer l'Anneau au Doigt (`SCN-ALPHA-FAB`)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E03 Partie 2 : Le Pont (Scénario Alpha, Halle BIOME-04). Causerie chaleureuse (~20 min) : 1) Mur d'Échelle—loyer triplé, investisseur offrant l'Anneau et menace brevet ; 2) Scène Vivante—Henri, Inès et Léo via Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale avec Taux de Change Zéro, rétrofits RISC-V Stade II et noue de saules ; 3) Pont vers la Partie 3.
```

### `03.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 03, Partie 3 — L'Horizon) : Des Machines-Mères au Bord d'un Ruisseau Clair (`SCN-ALPHA-FAB`)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E03 Partie 3 : L'Horizon (Scénario Alpha, Horizons Towns & Earth). Causerie chaleureuse (~20 min) : 1) Macro Faille—cartels matériels, mines et obsolescence ; 2) Scène Vivante—Maëlle dans le Bassin Rivière Claire : réseau k>=3 de Machines-Mères ouvertes, Stade III Zéro-Stat, <=2 kg/pers/an, Porche Voie 4 et ruisseau propre pour grenouilles et oiseaux ; 3) Pont vers S03E04 Scénario Bêta.
```

### `04.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 04, Partie 1 — La Graine) : Roues Calmes dans l'Impasse des Tilleuls (`Scénario Beta` en `BIOME-02`)
```text
Vous êtes Théo et Maya dans Radio Lambda Québec S03E04 Partie 1 (La Graine, ~20 min) sur le Scénario Beta dans une ruelle de maisons mitoyennes (BIOME-02). Récit chaleureux en 3 actes : 1) Fissure Legacy — camionnettes diesel, Mme Pelletier bloquée en haut des 38 marches, toits brûlants, bufferbloat ; 2) Le vélo-cargo de Karim, Levier Rouge 48V, Éditeur No-Transit, console au guidon et vie privée sans GPS ; 3) Réflexion et pont vers la Partie 2.
```
- **Suno Style (`182/200`):** `Upbeat surf rock meets energetic ska, French joyful sunny duet vocals, reverb-drenched twangy surf guitar, bouncy off-beat brass horns, crisp skank rhythm, driving ska drums, 142 BPM`

### `04.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 04, Partie 2 — Le Pont) : Franchir la Couche 7 Sans Passer l'Anneau au Doigt (`Scénario Beta` & Carapaces Québécoises)
```text
Vous êtes Théo et Maya dans Radio Lambda Québec S03E04 Partie 2 (Le Pont, ~20 min) : le Scénario Beta grandit dans l'Impasse des Tilleuls. 3 actes : 1) Mur d'échelle — transporteurs, coupure fibre, batteries CAN et banque exigeant des votes ; 2) Karim, Élodie et Claire sur la Couche 7 via Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale (Taux de Change Zéro, lentilles sans GPS) ; 3) Pont Partie 3.
```

### `04.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 04, Partie 3 — L'Horizon) : Rail Calme, Péniches Nicheuses & Mers à Voile (`Horizons: Towns & Earth`)
```text
Vous êtes Théo et Maya dans Radio Lambda Québec S03E04 Partie 3 (L'Horizon, ~20 min) sur le Scénario Beta dans Horizons: Towns & Earth. Récit en 3 actes : 1) Fissure macro — autoroutes écrasant les grenouilles, navires au fioul assourdissant les baleines et blocus ; 2) Inès et le vieux Rémi sur Claire-Rivière : rail 160 kJ, tunnels d'amphibiens 1 500 mm, péniches 450 cB, libre errance Faraday, catamarans 35 kJ et Routeur Pélagique ; 3) Pont vers S03E05 Gamma.
```

### `05.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 05, Partie 1 — La Graine) : Scénario Gamma — Gamelles en Inox & Pain Chaud à la Tour des Tilleuls
```text
Vous êtes Théo et Maya dans Radio Lambda Québec S03E05 Partie 1 (La Graine, ~20m). Récit chaleureux à la Tour des Tilleuls (BIOME-01). Acte 1 : Fissure Legacy — Nadia épuisée à 20h, Henri, Youssef et l'allergie de Lina, gaspillage. Acte 2 : Local B-4, gamelles inox, baguette douce et velouté de pois, lentilles Garde-Manger (bail 12h sans GPS) et Fournil 85/15, verrou BBS+ NFC (vie privée sans données), Bigelow F0, herbes sur roulettes. Acte 3 : Partie 2.
```
- **Suno Style (`184/200`):** `Rich Brazilian batucada samba, full percussion bateria with surdo, tamborim, cuica, pandeiro, agogo and repinique, bright cavaquinho, festive kitchen choir, French duet vocals, 108 BPM`

### `05.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 05, Partie 2 — Le Pont) : Scénario Gamma — Coop de solidarité, Protec-Terre (FUS agricole) & ASC / paniers bio (RCCQ) pour Relier la Tour à la Terre Vivante
```text
Vous êtes Théo et Maya dans Radio Lambda Québec S03E05 Partie 2 (Le Pont, ~20m). Cinq ans après, la Tour des Tilleuls nourrit 150 voisins. Acte 1 : Mur Legacy — syndic, normes industrielles, farine plastique et fonds tendant l'Anneau. Acte 2 : Carapace québécoise (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale), Taux Zéro et Phi_t=0 ; ferme Keyline de Léo, Egg-Mobile zéro-grain/BSFL et meule froide. Acte 3 : Partie 3.
```

### `05.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 05, Partie 3 — L'Horizon) : Scénario Gamma — Fournils à Deux Cents Mètres, Garde-Manger de 180 Jours & Lest d'Épices Océanique
```text
Vous êtes Théo et Maya dans Radio Lambda Québec S03E05 Partie 3 (L'Horizon, ~20m). Des décennies plus tard, Inès et Noé vivent à Claire-Rivière (Horizons Towns & Earth). Acte 1 : Legacy macro — paniques 72h, zones mortes 40 mg/L nitrates, boucliers épuisés, aquitards affaissés, famines spéculatives. Acte 2 : Fournils <=200m, Table de Cuisine, silos 180j et meules froides, péniches <=450 cB, lest 500 bp, verrou sécheresse et sans-voix. Acte 3 : Ep 06 Delta.
```

### `06.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 06 — Partie 1 : La Graine) : Scénario Delta — Quatre-Vingt-Dix Jours au Creux du Chaud (`BIOME-01` : Immeuble Collectif Vertical)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E06 Partie 1 (La Graine : Scénario Delta en immeuble collectif). Récit chaleureux (~20 min) : Acte I : 3h14 à la Résidence des Tilleuls, isolement post-partum, listes d'attente de CPE et babyphone cloud ; Acte II : cocon de 90 jours en 1 signature, salle 2B sans caméras (2 adultes NFC, zéro jeton, non-existence des données) ; Acte III : réflexion sur la véranda et pont vers la Partie 2.
```
- **Suno Style (`182/200`):** `Dreamy tender lullaby chamber-pop, French soothing hushed male and female vocals, shimmering celesta, soft concert harp, warm fingerpicked nylon guitar, gentle heartbeat drum, 76 BPM`

### `06.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 06 — Partie 2 : Le Pont) : Scénario Delta — La Carapace Solidaire & La Fin du Piège des Baby-Sitters
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E06 Partie 2 (Le Pont : Scénario Delta). Récit chaleureux (~20 min) : Acte I : pression de CPEs privées, loyer haussé et piège des baby-sitters ; Acte II : carapace québécoise (Coop de solidarité, FUS (C.c.Q.), ASC/RCCQ, Tiers-Lieux, Économie sociale, Coopérative de solidarité) à Taux de Change Zéro, lactarium Holder, veillée pyjama gratuite et refuge de crise sans papiers ; Acte III : pont vers la Partie 3.
```

### `06.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 06 — Partie 3 : L'Horizon) : Scénario Delta — Forêts-Écoles Riveraines, Tabula Rasa & L'Enfance Libre
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E06 Partie 3 (L'Horizon : Scénario Delta dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : échec macro Legacy des CPE et haltes-garderies sur boulevards, sols toxiques et dossiers permanents ; Acte II : bassin de Rio Claro à 200 m sans voitures, forêts-écoles en Servitude MRNF protégeant grenouilles et oiseaux, passage Tabula Rasa de Maëlle et catamarans cryo-lait ; Acte III : courtepointe et pont Ep 07 Epsilon.
```

### `07.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 07 — Partie 1 : La Graine) : Scénario Epsilon — Tisane sur le Porche, Sans Badge à l'Entrée (`BIOME-04` : Halle Ferroviaire / Loft Commercial Reconversible)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E07 Partie 1 (La Graine : Scénario Epsilon). Chaleureux (~20 min) : Acte I : télétravail isolé, MDM, tiers-lieux disparus et migrants craignant contrôles d'identité ; Acte II : porche Zéro-ID de Julien, Nadia et Léon (voisin migrant sur VLAN 40 consultant l'aide juridique sans exposer son visa), laiton VLAN 40/30, alcôves 400 cB et serveurs ; Acte III : réflexion et Partie 2.
```
- **Suno Style (`175/200`):** `Warm lo-fi jazz-hop and cafe bossa-jazz, French cozy relaxed duet vocals, velvety Rhodes electric piano, mellow muted trumpet, brushed jazz snare, walking upright bass, 88 BPM`

### `07.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 07 — Partie 2 : Le Pont) : Scénario Epsilon — La Carapace Solidaire, Taux de Change Zéro & Réserve Passe-Libre (`BIOME-04` : Halle Ferroviaire / Loft Commercial Reconversible)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E07 Partie 2 (Le Pont : Scénario Epsilon). Vivant (~20 min) : Acte I : loyer +45 %, 5 sociétés, livraison jetable, bruit et permis liés à l'employeur ; Acte II : carapace (Coop de solidarité, Coopérative de solidarité, FUS (C.c.Q.), Loi 25, RLRQ, c. C-67.2, IRPA/IMP/CSQ/PEQ/PSTQ, CNESST), Studio Taux Zéro, parrainage coopératif VLAN 40, R0 Passe-Libre, Hyperviseur et boîtes consignées ; Acte III : Tau-Epsilon-Pi et Partie 3.
```

### `07.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 07 — Partie 3 : L'Horizon) : Scénario Epsilon — Halles-Porches Ferroviaires, Ambassades Portuaires & Le Commutateur en Laiton (`Horizons: Towns & Earth`)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E07 Partie 3 (L'Horizon : Scénario Epsilon, Towns & Earth). Chaleureux (~20 min) : Acte I : plaines bétonnées, datacenters, plastiques, pression portuaire et diplômes effacés ; Acte II : Camille aux halles (0 mK, 80 % chaleur), Ambassades VLAN 40 (Montréal <-> São Paulo/Salvador/Dakar/Marseille) orchestrant Montage 4 (Tau-Epsilon-Kappa-Lambda-Pi) et refusant l'Urgence ; Acte III : laiton et Ép. 08 Zeta.
```

### `08.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 08 — Partie 1 : La Graine) : Scénario Zeta — Tombons la Palissade en Cèdre (`BIOME-03` : Lotissement Pavillonnaire / Rue aux 50 Perceuses)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E08 Partie 1 (La Graine : Scénario Zeta, BIOME-03). Récit chaleureux (~20 min) : Acte I : loyers lourds, palissades, maison connectée espionne et chaleur perdue sur l'Allée des Charmilles ; Acte II : palissades tombées, garage de Youssef en bains DWHR, roseaux 72h, biochar -25 Pa, Kiosque du Vestibule et chambres R0_INTERIOR_DARK au laiton ; Acte III : réflexion et pont vers la Partie 2.
```
- **Suno Style (`171/200`):** `Trad quebecois reel de corvee festif, violon quebecois vif, accordeon diatonique, podorythmie cadencée, guitare acoustique, repondons joyeux en francais du Quebec, 128 BPM`

### `08.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 08 — Partie 2 : Le Pont) : Scénario Zeta — L'FUS (art. 1270 C.c.Q.) et la Coop de solidarité Contre l'Expulsion
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E08 Partie 2 (Le Pont : Scénario Zeta). Récit chaleureux (~20 min) : Acte I : foncière menaçant Bastien et Youssef sur l'Allée des Charmilles et piège urbanisme ; Acte II : Carapace Québécoise (FUS (C.c.Q.), Coop de solidarité, Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale), Taux de Change Zéro, cabanes VLAN 40 coupées à Phi_t=0 et Hyperviseur à Deux Vitesses ; Acte III : pont vers la Partie 3.
```

### `08.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 08 — Partie 3 : L'Horizon) : Scénario Zeta — Cours Kigumi Hors Crue & La Maison Sans Regard
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E08 Partie 3 (L'Horizon : Scénario Zeta, Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : zones inondables bétonnées, zones mortes marines et camps climatiques surveillés ; Acte II : Milo et Maëlle rendant les méandres aux castors, terrasses Kigumi sur granit, bains tous les 200m, kits 6058mm et refus de la surveillance d'urgence ; Acte III : réflexion et pont vers l'Ép 09 Eta.
```

### `09.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 09 — Partie 1 : La Graine) : Scénario Eta — Là où Naissent les Rivières Volantes (`BIOME-06` : Bassin Versant Rural & Forêt)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E09 Partie 1 (La Graine : Scénario Eta en bassin forestier). Récit chaleureux (~20 min) : Acte I : coupes rases, Ruisseau des Combes à sec, bois CCA et cueillette pillée ; Acte II : Mathieu, Tante Odile et Salomé avec Carnet SIG Hors-Ligne et Lentille Keyline (Veto Arbre-Mère, taillis sous 5°C, règle 1 sur 4, banc 0ng amatoxine, vie privée sans données) ; Acte III : réflexion et pont Partie 2.
```
- **Suno Style (`181/200`):** `Organic ambient world-fusion and forest percussion, French serene earthy duet vocals, breathy wooden flutes, kalimba, rainstick textures, deep frame drums, lush cello swells, 90 BPM`

### `09.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 09 — Partie 2 : Le Pont) : Scénario Eta — Servitude de conservation (MRNF), Protec-Terre (FUS agricole), Séchoir Solaire & Taux de Change Zéro
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E09 Partie 2 (Le Pont : Scénario Eta). Récit vivant (~20 min) : Acte I : 150 ha menacés de coupe rase, pression foncière et fonds carbone privés ; Acte II : Carapace Québécoise (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale), Taux de Change Zéro à Phi_t=0, séchoir solaire et scierie électrique Stade II, zéro donnée sur l6_l7.sock ; Acte III : pont Partie 3.
```

### `09.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 09 — Partie 3 : L'Horizon) : Scénario Eta — Éponges Bénignes, Rivières Volantes & Pactes d'Humidité
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E09 Partie 3 (L'Horizon : Scénario Eta dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : glissements de terrain, épuisement des cratons et chute des rivières volantes de 3 000 km sous 7 500 bp ; Acte II : Éponge Bénigne de Lina en Rivière Claire, bouillon de châtaignes, Pactes Volontaires d'Humidité de Yanis sur NBIOME-01 et refus des coupes d'urgence ; Acte III : réflexion et pont vers Ep 10 Thêta.
```

### `10.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 10 — Partie 1 : La Graine) : Scénario Thêta — Fondu de Ce Que Nous Avions Déjà (`BIOME-04` : Friche Post-Industrielle & Halle de Fonderie)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E10 Partie 1 (La Graine : Scénario Thêta en BIOME-04). Récit chaleureux (~20 min) : Acte I : broyage-downcycling, mines à ciel ouvert et coulées solitaires aux Forges-Vives ; Acte II : Gérard et Sonia avec Lentille Minerai Urbain et XRF, Console de Creuset solaire, Portail Homme-Mort 250 ms (2 personnes) et test Voie 4 sans données (R0_INTERIOR_DARK) ; Acte III : perron et Partie 2.
```
- **Suno Style (`176/200`):** `Classic heavy metal anthem, French soaring operatic metal duet vocals, thunderous twin-guitar riffs, molten bassline, driving double-kick drums, blistering guitar solo, 148 BPM`

### `10.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 10 — Partie 2 : Le Pont) : Scénario Thêta — Haies de Saules, Carapace Coop de solidarité & FUS & Taux de Change Zéro
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E10 Partie 2 (Le Pont : Scénario Thêta). Récit vivant (~20 min) : Acte I : cartels de ferraille, spéculation sur la friche, plaintes d'air et fonds imposant l'Anneau ; Acte II : Carapace Québécoise (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale) à Taux de Change Zéro et Phi_t=0, logs laveurs, saules >=100 m et Domaine B ; Acte III : cloche et Partie 3.
```

### `10.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 10 — Partie 3 : L'Horizon) : Scénario Thêta — Quatre-Vingt-Quinze Pour Cent Circulaire, Téléphériques à Gravité & La Cocotte de Vingt Ans
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E10 Partie 3 (L'Horizon : Scénario Thêta dans Horizons Towns & Earth). Récit vivant (~20 min) : Acte I : mines à ciel ouvert, 99 % de roche morte et panaches karstiques ; Acte II : Claire-Eau (k>=3 fonderies solaires, >=9 500 bp circularité, <=2 kg/personne/an à la source, téléphériques NBIOME-10, refus du charbon en hiver volcanique, cocottes de 20 ans) ; Acte III : cloche et Ep 11 Iota.
```

### `11.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 11 — Partie 1 : La Graine) : Scénario Iota — De l'Encre sur Papier Chiffon (`BIOME-06` : Bassin Versant Rural Profond & Forêt)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E11 Partie 1 (La Graine : Scénario Iota en forêt). Récit chaleureux (~20 min) : Acte I : paywall à 45 $, biais du tiroir, sondes dérivantes et école tracée au Ruisseau Clair ; Acte II : Claire, Malo (11 ans) et Marcel étalonnant <=50bp, célébrant un résultat nul dans le Carnet Épistémique, Alexandrie hors ligne/Tuteur Socratique privé R0 et Almanac ; Acte III : pont Partie 2.
```
- **Suno Style (`187/200`):** `Baroque math-rock and chamber-prog, French articulate bright duet vocals, intricate clean electric guitar arpeggios, crisp harpsichord, nimble odd-meter drums, cello counterpoint, 116 BPM`

### `11.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 11 — Partie 2 : Le Pont) : Scénario Iota — Le Cercle d'Enquête, La Reliure de 300 Ans & La Fin d'un Brevet
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E11 Partie 2 (Le Pont : Scénario Iota). Récit vivant (~20 min) : Acte I : pression scolaire, brevet sur un haricot rustique et labo verrouillé sur trois vallons ; Acte II : carapace québécoise (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale) à Taux Zéro, Prior Art tuant le brevet, reliure papier chiffon 300 ans et Voie 4 ; Acte III : Partie 3.
```

### `11.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 11 — Partie 3 : L'Horizon) : Scénario Iota — Arches de Semences, Filtre en 3 Paliers & Trois Cents Ans de Vérité
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E11 Partie 3 (L'Horizon : Scénario Iota dans Horizons Towns et Earth). Récit tendre (~20 min) : Acte I : brevets semenciers, link-rot et climat à 2 000 m/an ; Acte II : Malo adulte et Élise au Val-Clair avec coffres N>=3 sur granit, Filtre en 3 Paliers protégeant >=50 % Zone 5, Bibliothèques alpines, catamarans DTN 40 kg et Arches de Semences ; Acte III : pont Ép 12 Kappa.
```

### `12.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 12 — Partie 1 : La Graine) : Scénario Kappa — Les Mains sur le Rabot (`BIOME-05` : Ceinture Périurbaine & Petite Ville)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E12 Partie 1 (La Graine : Scénario Kappa). Chaleureux (~20 min) : Acte I : prêt étudiant, webcams, effacement de diplômes migrants et Henri à Saint-Aulne ; Acte II : Henri, Inès et l'ingénieure-boulangère Soraya via Pilier II (R=0), BKT privé R0, Oasis, laisse BLE <=2m, rétrofit LOTO, francisation par le métier sans honte d'accent et Almanac ; Acte III : Tau+Epsilon+Kappa+Lambda+Pi et Partie 2.
```
- **Suno Style (`176/200`):** `Gritty roots blues-rock and workshop work-song groove, French call-and-response duet vocals, soulful resonator slide guitar, blues harmonica, stomping drums, warm bass, 100 BPM`

### `12.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 12 — Partie 2 : Le Pont) : Scénario Kappa — L'École Rotative de la Halle, Verrous `BBS+` & Carapace Solidaire
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E12 Partie 2 (Le Pont : Scénario Kappa). Chaleureux (~20 min) : Acte I : promoteurs, caméras, EdTech, permis fermé/diplômes effacés et Karim ; Acte II : Carapace (Coop de solidarité, 1435/2003, FUS (C.c.Q.), Loi 25, CNESST, CSQ/PEQ/PSTQ, Évaluation comparative, francisation par le métier), 3-sur-3, BBS+ <50ms, coffre R0, <=90j & Almanac multilingue ; Acte III : mobilité & Partie 3.
```

### `12.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 12 — Partie 3 : L'Horizon) : Scénario Kappa — Relais Océaniques de 300 Ans, Laiton Tourné & Métiers Vivants
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E12 Partie 3 (L'Horizon : Scénario Kappa, Horizons Villes & Terre). Chaleureux (~20 min) : Acte I : diplômes bloqués, réquisition et Référence Glissante ; Acte II : Inès (60) et Léo (24) à Val-Clair, relais à la voile de 300 ans (Montréal/Dakar/Marseille<->São Paulo/Salvador) avec malles IP67 <=120kg, 7 langues d'égal à égal, refus d'Urgence et sans-voix ; Acte III : mobilité & Ep 13.
```

### `13.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 13 — Partie 1 : La Graine) : Scénario Lambda — Des Chansons Qui Ne Montent Pas au Nuage (`BIOME-02` : Maisons Mitoyennes & *Toits-Terrasses / Lajes*)
```text
Théo et Maya sur Radio Lambda Québec S03E13 P1 (La Graine : Lambda, BIOME-02, ~20 min). Acte I : caméras, streaming, paris, PFAS, enclos IP (200 $, loot-boxes), violence/transphobie pro, assimilation ; Acte II : Léo, Inès, Lucien (laiton, Jukebox R0/Loi 25), théâtre musical « Les Gardiens de Lanterne d'Eaux-Claires » + JdR préados (Alpha/Iota), Flag Football mixte trans-inclusif (JO LA, adieu au mot « professionnel ») et veillées multilingues ; Acte III : pont P2.
```
- **Suno Style (`186/200`):** `Theatrical musical-theater brass meets global street carnival fanfare, vibrant pit orchestra, celebratory horns, kompa guitar, oud accent, joyous French ensemble duet and chorus, 118 BPM`

### `13.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 13 — Partie 2 : Le Pont) : Scénario Lambda — La Maison du Sarau, Le Pré en Herbe & La Carapace Solidaire (`BIOME-02`)
```text
Théo et Maya, Radio Lambda Québec S03E13 P2 (Le Pont : Lambda, BIOME-02, ~20 min). Acte I : loyer, tapage, paris, club VIP, enclos copyright pièce/JdR, servitude visa ; Acte II : Carapace (Coop de solidarité, FUS (C.c.Q.), Coop solidarité, IRPA/CSQ/PEQ/PSTQ, CNESST, Loi 25), théâtre musical « Les Gardiens de Lanterne d'Eaux-Claires » (orchestre, fanzines JdR Iota), Flag Football mixte trans-inclusif (JO LA + enfants, fin du mot « professionnel »), Sarau, D4 ; Acte III : pont P3.
```

### `13.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 13 — Partie 3 : L'Horizon) : Scénario Lambda — Péniches-Théâtres Fluviales, Amphithéâtres Géomorphiques & Le Lest Culturel Pélagique
```text
Théo et Maya, Radio Lambda Québec S03E13 P3 (Horizon : Lambda, Towns/Earth, ~20 min). Acte I : franchises passives, paris, PFAS, palissandre, langues effacées ; Acte II : Inès (54) et Sami sur péniches-théâtres (« Les Gardiens de Lanterne d'Eaux-Claires », conques <650 cBC), guildes JdR préados + lest 500bp (folios/partitions, diasporas), Flag Football mixte trans-inclusif (JO LA rivaux amicaux puis jeu <=200m avec enfants, fin du mot « professionnel ») ; Acte III : Ép. 14.
```

### `14.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 14 — Partie 1 : La Graine) : Scénario Mu — Rien Ne Quitte le Cercle (`BIOME-04` : Quartier Post-Industriel & Friche Artisanale)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E14 Partie 1 (La Graine : Scénario Mu dans une friche urbaine). Récit chaleureux (~20 min) : Acte I : pelleteuses broyant des poutres centenaires, algues dans le Ruisseau des Forges, plomb et cabines bleues à la Vieille Chaudronnerie ; Acte II : Salima, Henri et Léo (9 ans) lançant compost 72h à 55°C, toilettes sèches UDDT au pin, Ardoise NIR/XRF, Registre Nutriments et vie privée R0 ; Acte III : pont Partie 2.
```
- **Suno Style (`179/200`):** `Brazilian Manguebeat meets classic Afrobeat, heavy maracatu alfaia drums, funky wah guitar, punchy brass horn stabs, psychedelic bass groove, French energetic duet vocals, 114 BPM`

### `14.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 14 — Partie 2 : Le Pont) : Scénario Mu — Inversion des Frais de Décharge, Halle en Coop de solidarité & FUS & Le Passage de Moussa
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E14 Partie 2 (Le Pont : Scénario Mu). Récit vivant (~20 min) : Acte I : cartel des déchets, friche, fonds VC et peur d'odeurs face à Salima, Henri, Léo (13 ans) et Moussa ; Acte II : carapace québécoise (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale), Taux de Change Zéro, Inversion des frais (>=98%), TLUD, struvite, verrous XRF et Voie 4 ; Acte III : pont Partie 3.
```

### `14.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 14 — Partie 3 : L'Horizon) : Scénario Mu — Barges de Struvite, Lest de Basalte & Guérison des Zones Mortes
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E14 Partie 3 (L'Horizon : Scénario Mu dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : fuite de 200 bp/déc de phosphore, zones mortes marines et rejets toxiques ; Acte II : Léo et Maëlle à Rio Claro bouclant struvite/Terra Preta sur <150 km (<5 mg/L nitrate), phosphore zéro-mine (<50 bp/déc) en lest de basalte sur catamarans, refus du déversement et retour des huîtres ; Acte III : pont Ép 15.
```

### `15.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 15 — Partie 1 : La Graine) : Scénario Nu — Tissé dans la Vallée, Effacé de la RAM (`BIOME-05` : Ceinture Périurbaine / Petite Ville)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E15 Partie 1 (La Graine : Scénario Nu en BIOME-05 à Val-de-Lin). Récit chaleureux (~20 min) : Acte I : veste PFAS qui pèle, bottes collées jetables, appli 3D biométrique et microfibres dans la Claire ; Acte II : atelier de Claire, Henri et Yasmine — RAM éphémère (OP_PURGE_R0_LINEAGE, non-existence des données), mode calme vs Commun de Style k>=5, Sashiko, filtre 50um et Voie 4 gratuite ; Acte III : pont vers Partie 2.
```
- **Suno Style (`177/200`):** `Hypnotic motorik Krautrock meets shimmering loom-pulse indie-pop, French airy duet vocals, steady weaving-loom beat, interlocking marimba and clean synth-guitar threads, 122 BPM`

### `15.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 15 — Partie 2 : Le Pont) : Scénario Nu — Tenir le Métier, Zéro PFAS & Carapace Solidaire (`BIOME-05` : Ceinture Périurbaine / Petite Ville)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E15 Partie 2 (Le Pont : Scénario Nu à Val-de-Lin). Récit chaleureux (~20 min) : Acte I : promoteurs, métiers DRM, normes EPI et offre de luxe ; Acte II : Carapace Solidaire (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale), Taux de Change Zéro (Phi_t=0 $), rétrofit libre, tannerie chêne 0mg PFAS/Cr(VI) et EPI R2 vs R0 ; Acte III : pont vers Partie 3.
```

### `15.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 15 — Partie 3 : L'Horizon) : Scénario Nu — Prairies de Rouissage, Voiliers de Laine & Le Tablier-Mémoire (`Horizons : Towns & Earth`)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E15 Partie 3 (L'Horizon : Scénario Nu dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : aquifères taris par le coton, microplastiques marins, moules tuées et steppes érodées ; Acte II : Yasmine dans la Claire avec rouissage à la rosée, chiffon vers papier Iota et panneaux Xi, soin du vivant et Voie 4, trocs à la voile laine-caroá et crise humidité/gel ; Acte III : tablier-mémoire et Ep 16 Xi.
```

### `16.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 16 — Partie 1 : La Graine) : Scénario Xi — Sans Colle ni Clou, Bâtie pour Se Déplier (`BIOME-08` : Terres Arides & Semi-Arides)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E16 Partie 1 (La Graine : Scénario Xi en BIOME-08 semi-aride). Récit chaleureux (~20 min) : Acte I : boîtes collées à 41 °C, clim hors de prix, interdits de lotissement et plans figés à l'Oued Sec ; Acte II : Karim, Inès, Tante Mireille et Noé ouvrant les cours, levant une pergola Kigumi sans clou avec Tablette de Chantier et chiffres romains, fraîcheur -6 000 mK et Voie 2 en R0_INTERIOR_DARK ; Acte III : pont Partie 2.
```
- **Suno Style (`170/200`):** `Japanese Taiko and resonant wood-block percussion meets neo-classical strings, French majestic duet vocals, crisp wooden joinery clacks, plucked koto, warm cello, 106 BPM`

### `16.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 16 — Partie 2 : Le Pont) : Scénario Xi — L'Arrêté de Suspension, la `Coop de solidarité` Terre-Bois & Le Chantier Participatif de 48 Heures
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E16 Partie 2 (Le Pont : Scénario Xi). (~20 min) : Acte I : arrêt de chantier, refus bancaires et fonds proptech tentant Karim, Inès, Mireille et Noé à l'Oued Sec ; Acte II : Carapace Québec (Coop de solidarité, FUS, Protec-Terre, MRNF, ASC/RCCQ, Taux Zéro, Phi_t=0), dossiers CSA O86 / CCQ (art. 127-128) Voie 1 (R0_INTERIOR_DARK), Hyperviseur et levage 48h ; Acte III : pont Partie 3.
```

### `16.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 16 — Partie 3 : L'Horizon) : Scénario Xi — Socles Sismiques, Kits *Kigumi* Pélagiques & Villages Qui Se Déplient dans Douze Biomes
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E16 Partie 3 (L'Horizon : Scénario Xi dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : îlots de chaleur en béton, liquéfaction sismique, fonte du pergélisol et bungalows toxiques ; Acte II : Noé adulte, Salma et Inès aînée à Rivière-Claire avec Lentille Sismique, socles >=2 650 kg/m3, fraîcheur -6 000 mK, kits pélagiques 6 058 mm/1 435 mm dans 12 biomes et démontage >=100 ans ; Acte III : pont Ep 17.
```

### `17.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 17 — Partie 1 : La Graine) : Scénario Omicron — Une Porte Plus Large Pour Sortir Que Pour Entrer (`BIOME-07` : Crique Côtière & Estuaire)
```text
Théo et Maya sur Radio Lambda Québec S03E17 Partie 1 (La Graine : Scénario Omicron en BIOME-07 crique côtière). Récit chaleureux (~20 min) : Acte I : Hana piégée par serrure cloud et bail, refus réa sur Capitaine Sam et médiation forcée à l'Anse-aux-Hérons ; Acte II : Nora, Tomas, Claire, Juno et Sam : Ardoise de Pacte, sortie <500 ms (ATECC608A, R0_INTERIOR_DARK), sectionneur R1 et Pare-Feu Anti-Moralisme ; Acte III : pont Partie 2.
```
- **Suno Style (`182/200`):** `Choeur polyphonique a cappella pur, zero instrument, riches harmonies vocales humaines a six voix, basses chaleureuses, pulsations vocales douces, duo vocal francais emouvant, 84 BPM`

### `17.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 17 — Partie 2 : Le Pont) : Scénario Omicron — La Réquisition, Le Guichet de l'Hôpital & La Carapace Sanctuaire de Six Criques
```text
Théo et Maya sur Radio Lambda Québec S03E17 Partie 2 (Le Pont : Scénario Omicron). Récit chaleureux (~20 min) : Acte I : zonage, hôpital, réquisition d'un harceleur et VC biométrique face à Nora, Hana, Tomas, Claire et Juno (8 ans) à l'Anse-aux-Hérons ; Acte II : Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux (Taux de Change Zéro, Phi_t=0), armure Ricardienne, zéro registre et refuges k>=3 ; Acte III : pont Partie 3.
```

### `17.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 17 — Partie 3 : L'Horizon) : Scénario Omicron — Asile Maritime, Portabilité de la Parenté & Havres Sûrs dans Douze Biomes
```text
Théo et Maya sur Radio Lambda Québec S03E17 Partie 3 (L'Horizon : Scénario Omicron dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : visas, cages de garde, camps arides et routes pistées ; Acte II : Juno adulte, Milo et Hana aînée à Rivière-Claire avec refuges k>=3, haies 150 m, catamarans d'asile à voile sans GPS (250 kg reliques + animaux), routes inter-plaques et refus des fermetures d'urgence ; Acte III : pont Ep 18.
```

### `18.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 18 — Partie 1 : La Graine) : Scénario Pi — Zéro Trésor, Trois Chemins Vers la Maison (`BIOME-05` : Ceinture Périurbaine / Petit Bourg)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E18 Partie 1 (La Graine : Scénario Pi, BIOME-05). Récit (~20 min) : Acte I : moulin bloqué, monopole k=1, comités éternels et Évaluation comparative effaçant un artisan migrant ; Acte II : Claire, Benoît, Salma et Léo avec BCC 40 octets, Studio Ricardien, rétrofit RISC-V, Agora, Essaim d'Accueil (Tau+Epsilon+Zêta+Gamma+Kappa+Lambda), francisation par le métier et Loi 25/R0_INTERIOR_DARK ; Acte III : Partie 2.
```
- **Suno Style (`179/200`):** `Exuberant polyrhythmic jazz fusion meets Balkan brass ensemble, French playful duet vocals, independent horn sections weaving in harmony, clarinet, tuba bass, funky drums, 124 BPM`

### `18.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 18 — Partie 2 : Le Pont) : Scénario Pi — Noyau `FROST`, `MeshGrowthBeacon` (`k >= 3`) & La Carapace Solidaire Québécoise
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E18 Partie 2 (Le Pont : Scénario Pi). Récit (~20 min) : Acte I : goulot k=1, menace OEM, label/SOCAN, permis fermé et Évaluation comparative ; Acte II : FROST, MeshGrowthBeacon (k>=3), Carapace (Coop de solidarité, RLRQ, c. C-67.2, Coopérative de solidarité, FUS (C.c.Q.), Protec-Terre, Loi 25, IRPA/IMP/CSQ/PEQ/PSTQ, CNESST), traités Montréal<->São Paulo/Dakar/Marseille, Agora multilingue et 5 Barrières Sarau ; Acte III : Partie 3.
```

### `18.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 18 — Partie 3 : L'Horizon) : Scénario Pi — Macro-Guildes Sans Coercition, Théâtre Fluvial en 9 Scénarios & Continents Sans Trésor
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E18 Partie 3 (L'Horizon : Scénario Pi, Towns & Earth). Récit (~20 min) : Acte I : cartels k=1, tributs en sécheresse, ministères figés et murs frontaliers ; Acte II : Léo, Maïa, Salma et Claire à Rio Claro avec forges k>=3, théâtre fluvial 9 scénarios (<1 ms), Macro-Guildes R5/R6 sans coercition, réseaux continentaux d'hospitalité migratoire, bouclier de sécheresse et défaite de l'Ossification ; Acte III : Ép 19.
```

### `19.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 19 — Partie 1 : La Graine) : Scénario Rhô — Vérifie le Fil Avant de Blâmer l'Ami (`BIOME-09` : Camp de Terrain Éphémère / Nœud Maillé)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E19 Partie 1 (La Graine : Scénario Rhô, BIOME-09 Camp Éphémère). Récit chaleureux (~20 min) : Acte I : groupes diesel, compteurs cloud semant la suspicion et CCTV/SQL ; Acte II : Nadia, Samir, Mina et Toby à la Courbe-des-Aulnes démarrant ATECC608A hors-ligne, Panne Avant Malveillance trouvant une araignée sans blâmer un ami, socle R0 intact, VLAN 40/0x02 et refuge Voie 4 ; Acte III : pont Partie 2.
```
- **Suno Style (`179/200`):** `Taut cyberpunk synthwave meets dark post-punk, French cool urgent duet vocals, driving pulsing bass synth, shimmering neon arpeggios, crisp gated snare, sharp guitar riff, 120 BPM`

### `19.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 19 — Partie 2 : Le Pont) : Scénario Rhô — L'Exercice `VLAN 40`, La Réquisition Vide & Traverser Sans l'Anneau
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E19 Partie 2 (Le Pont : Scénario Rhô). Récit chaleureux (~20 min) : Acte I : gel bancaire, PDF à injection de prompt, réquisition-chalut et cloud biométrique visant Nadia, Samir, Mina et Toby ado ; Acte II : Carapace Québécoise (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Loi 25, multi-banques <=33%, Taux Zéro), exercice VLAN 40/0x02, Duress PIN, bascule <60s et fin 72h ; Acte III : pont Partie 3.
```

### `19.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 19 — Partie 3 : L'Horizon) : Scénario Rhô — Déversoirs en Laiton, Trois Plaques de Silicium Libre & Immunité Sans Peur
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E19 Partie 3 (L'Horizon : Scénario Rhô, Towns & Earth). Récit chaleureux (~20 min) : Acte I : compteurs opaques cachant la baisse des nappes, panoptiques et goulots silicium k=1 ; Acte II : Toby, Lin et Nadia à Rio Claro auditant des déversoirs laiton-verre (<5 NTU), diodes VLAN 40, silicium RISC-V sur k>=3 continents, déjouant Sybil/Nœud Dormant et veillant sur rivières et grenouilles ; Acte III : pont Ep 20.
```

### `20.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 20 — Partie 1 : La Graine) : Scénario Sigma — Tire le Laiton, Pose la Rame (`BIOME-03` : Îlot Pavillonnaire)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E20 Partie 1 (La Graine : Scénario Sigma en BIOME-03 pavillonnaire). Récit chaleureux (~20 min) : Acte I : télétravail espionné de Samira et piège du martyr d'Hélène à 23 h 40 au Ruisseau des Aulnes ; Acte II : Verrou de Laiton (<50 ms, <=300 cB, 1 bit), Schmitt en R0_INTERIOR_DARK, Disjoncteur <=4 000 bp, balade muette avec Mousse, Double Gel et DrudgeryAutomationQuest ; Acte III : pont Partie 2.
```
- **Suno Style (`178/200`):** `Warm roots reggae and mellow dub groove, French relaxed soothing duet vocals, deep round dub bassline, laid-back one-drop drums, off-beat Hammond organ skank, sunny horns, 78 BPM`

### `20.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 20 — Partie 2 : Le Pont) : Scénario Sigma — Le Contrôle, Le Seuil des 15 Heures & La Carapace Solidaire
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E20 Partie 2 (Le Pont : Scénario Sigma). Récit chaleureux (~20 min) : Acte I : contrôle des chantiers 0-token, assureur curieux, hâte D_t et start-up RH au Ruisseau des Aulnes ; Acte II : Carapace Québécoise (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Économie sociale, Loi 25, Taux Zéro), portail Oasis 10 000 ticks <=15 h/sem et Lentille WBGT ; Acte III : pont Partie 3.
```

### `20.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 20 — Partie 3 : L'Horizon) : Scénario Sigma — Sanctuaires Géothermaux, Relèves de 14 Jours & Temps Illimité
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E20 Partie 3 (L'Horizon : Scénario Sigma dans Horizons Villes et Terre). Récit chaleureux (~20 min) : Acte I : fret 24/7 et équipes épuisées ravageant forêts, karsts et tourbières ; Acte II : Julien, Lina et Hélène à Rio Claro avec <=900 min/sem WBGT, k>=3 bains, verrous karstiques, relèves 14 j autoDissolveOnCompletion sous cendres, SUSPENDED_LOCAL_FLOOR_GUARD et thermes ; Acte III : pont Ép 21.
```

### `21.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 21 — Partie 1 : La Graine) : Scénario Tau — Un Bol de Soupe Avant Ton Nom (`BIOME-03` : Quartier Pavillonnaire & Îlot-Jardin)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E21 Partie 1 (La Graine : Tau, BIOME-03, ~20 min). Ouvrir sur pourquoi Tau est à l'Ép 21 : décentrer le moi (la genèse humaine repose sur toute la trame vivante ; Zéro+alphabet grec guide l'âme du projet, les Vagues S1 guident Oasis/Horizons). Acte I : KYC, « animaux interdits » (Nora/Milo), migrants ; Acte II : Lot 402, clé R0_GUEST, Zéro-ICD, Shamir, ancre aveugle & Œil Intérieur ; Acte III : Partie 2.
```
- **Suno Style (`178/200`):** `Uplifting gospel-folk and campfire singalong, French welcoming soul-folk choir and duet, warm Hammond organ swell, strummed acoustic guitars, tambourine, joyful handclaps, 96 BPM`

### `21.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 21 — Partie 2 : Le Pont) : Scénario Tau — Le Bouclier Sans Fichier, La Réserve Passe-Libre & Le Campus Multi-Voies
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E21 Partie 2 (Le Pont : Scénario Tau). Récit chaleureux (~20 min) : Acte I : registre municipal, ASFC/CBSA, permis fermés CNESST et Évaluation comparative ; Acte II : Carapace (Coop de solidarité, Coopérative de solidarité, 1435/2003, FUS (C.c.Q.), Loi 25 zéro fichier, IRPA/IMP/CSQ/PEQ/PSTQ via Epsilon VLAN 40), Taux Zéro, Passe-Libre R0 et francisation par le métier ; Acte III : pont Partie 3.
```

### `21.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 21 — Partie 3 : L'Horizon) : Scénario Tau — Piézomètres, Voiles de Havre Sûr & Une Chaise Prête Trente Ans à l'Avance
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E21 Partie 3 (L'Horizon : Scénario Tau, Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : cages frontalières, diplômes effacés, aquitards et deltas engloutis ; Acte II : Tom, Lina et Claire à la Rivière-Claire — Vestibules FUS/CLT, Piézométrie 10-30 ans tôt, voiliers Kigumi, nœuds-frères (Montréal-São Paulo/Salvador/Dakar/Marseille), portabilité R0 et zéro liste ; Acte III : pont Ép. 22.
```

### `22.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 22 — Partie 1 : La Graine) : Scénario Upsilon — Quand le Réseau S'Éteint à l'Aube (`BIOME-08` : Terres Semi-Arides / Causse Sec & Garrigue)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E22 Partie 1 (La Graine : Scénario Upsilon en BIOME-08 Terres Arides). Récit chaleureux (~20 min) : Acte I : sécheresse, onduleurs grid-tied aveugles, poisons et bunkers face à Nadia, Mathieu et M. Henri ; Acte II : comparateur d'aube 75 nA, îlotage <16 ms, citerne 365 j, ollas, oasis faune, Foyer Ouvert 0 $ et Disjoncteur 72h (R0_INTERIOR_DARK) ; Acte III : pont Partie 2.
```
- **Suno Style (`185/200`):** `Cinematic post-rock crescendo, French soaring duet vocals, quiet solitary delayed guitar pulse swelling with tremolo guitars, thunderous storm drums and brass into radiant dawn, 108 BPM`

### `22.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 22 — Partie 2 : Le Pont) : Scénario Upsilon — Barrage de Sable, Carapace `< 16 ms` & L'Épreuve des `72 Heures`
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E22 Partie 2 (Le Pont : Scénario Upsilon). Récit chaleureux (~20 min) : Acte I : amendes réseau, marchands d'eau, assurances et urgence permanente face à Nadia, Mathieu et Lina ; Acte II : barrage de sable, microgrid <16 ms (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Taux de Change Zéro), Lentille Piézométrie, Disjoncteur 72h et Jubilé ; Acte III : pont Partie 3.
```

### `22.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 22 — Partie 3 : L'Horizon) : Scénario Upsilon — Hivers de Cendre, Flottilles de `72 h` & Ne Jamais Garder l'Épée
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E22 Partie 3 (L'Horizon : Scénario Upsilon dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : sécheresses ENSO, compaction d'aquitards, hivers volcaniques et loi martiale ; Acte II : Lina adulte, Yanis et Nadia au Rio Claro — barrages de sable, Piézométrie, Disjoncteur 72h, flottilles BIOME-09 de 72h, oasis sans poison et SUSPENDED_LOCAL_FLOOR_GUARD ; Acte III : pont Ep 23.
```

### `23.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 23 — Partie 1 : La Graine) : Scénario Phi — Le Fauteuil de l'Aîné Près du Fournil (`BIOME-06` : Bassin Versant Rural Profond & Forêt)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E23 Partie 1 (La Graine : Scénario Phi en BIOME-06 Forêt). Récit chaleureux (~20 min) : Acte I : CHSLD lucratifs, épuisement de Claire aidante isolée, caméras de chambre et âgisme face à Marcel ; Acte II : suite de plain-pied 0 mm à <=200 m du fournil, voix B=1 sans déclin, T4_Emeritus_Sage (0 commandement), radar 60 GHz sans caméra, ronde <=2 000 bp et lentilles R0_INTERIOR_DARK ; Acte III : pont Partie 2.
```
- **Suno Style (`165/200`):** `Dignified slow classical nylon guitar and warm cello ballad with bolero grace, subtle brushed percussion, mahogany warmth, tender timeless French duet vocals, 72 BPM`

### `23.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 23 — Partie 2 : Le Pont) : Scénario Phi — Châtaigneraie Mémorielle, `EstateLiberationIntent` & Fin des Successions Prédatrices
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E23 Partie 2 (Le Pont : Scénario Phi). Récit (~20 min) : Acte I : tutelle abusive, foncière CHSLD, formol et succession contre Marcel, Claire et Bastien ; Acte II : Châtaigneraie Mémorielle Servitude MRNF/Protec-Terre/FUS (C.c.Q.) (>=100 m sources, 0 mg formol), Coop de solidarité/ASC/RCCQ/Tiers-Lieux à Taux de Change Zéro, Directives Anticipées, levier de Veillée, EstateLiberationIntent & Wisdom_Anchor ; Acte III : pont Partie 3.
```

### `23.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 23 — Partie 3 : L'Horizon) : Scénario Phi — `Wisdom_Anchor` de 300 Ans & Relève Jeunesse Libre
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E23 Partie 3 (L'Horizon : Scénario Phi dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : népotisme dynastique, amnésie civilisationnelle, saisies successorales et mégacimetières ; Acte II : Claire âgée, Bastien et Inès (24 ans) au Rio Claro — cloîtres <=200 m, Châtaigneraies Mémorielles, Wisdom_Anchor 300 ans, relève <=1 500 bp, catamarans 0 mm et SUSPENDED_LOCAL_FLOOR_GUARD ; Acte III : pont Ep 24.
```

### `24.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 24 — Partie 1 : La Graine) : Scénario Chi — Remède Ouvert, Bateau Silencieux (`BIOME-02` : Maisons Mitoyennes & Ruelle Compacte)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E24 Partie 1 (La Graine : Scénario Chi en BIOME-02 Ruelle). Récit chaleureux (~20 min) : Acte I : insuline rationnée, chatbots IA hallucinant, police armée en crise psy et ambulance bloquée ; Acte II : Nadia, Mathieu, Mme Rose et Noé au 14 — cordon rouge Zéro-LLM <500ms, Pacte d'Ulysse non carcéral, Ardoise Clinique et Clé R0 (zéro fichier), Farmácia Viva et savons 0mg PFAS ; Acte III : pont Partie 2.
```
- **Suno Style (`182/200`):** `Gentle riverine cumbia meets warm Afro-samba sway, French compassionate duet vocals, soft accordion, wooden flute, steady comforting boat-pulse percussion, warm acoustic bass, 94 BPM`

### `24.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 24 — Partie 2 : Le Pont) : Scénario Chi — Double Signature HPLC, Bateau-Clinique et Carapace de l'Apothicairerie
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E24 Partie 2 (Le Pont : Scénario Chi). Récit chaleureux (~20 min) : Acte I : pénuries d'insuline, brevets, fonds healthtech, réquisitions et doute DIY (Nadia, Mathieu, Mme Rose, Noé 18 ans) ; Acte II : Carapace québécoise (Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Loi 25, HL7/FHIR hôpital, Taux de Change Zéro), verrou HPLC >=9 950bp, pyrolyse Mu 99 et bateau-clinique <180s ; Acte III : pont Partie 3.
```

### `24.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 24 — Partie 3 : L'Horizon) : Scénario Chi — Pharmacopée Planétaire à Voile, Cœurs Sauvages & Remède Sans Brevet
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E24 Partie 3 (L'Horizon : Scénario Chi dans Horizons Villes et Terre). Récit chaleureux (~20 min) : Acte I : brevets bloqués, déserts médicaux à 3h, zoonoses de lisière et antibiotiques karstiques ; Acte II : Noé adulte, Lina (<=1 500bp) et Nadia aînée à Rio Claro — bateaux-cliniques <180s, cœurs sauvages >=5 000bp, catamarans solaires 275-281K, diodes R6, épidémiologie k>=5 et Clés R0 ; Acte III : pont Ep 25.
```

### `25.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 25 — Partie 1 : La Graine) : Scénario Psi — Défaire le Bois, Garder la Paix (`BIOME-01` : Immeuble Résidentiel Vertical)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E25 Partie 1 (La Graine : Scénario Psi en BIOME-01 Immeuble Vertical). Récit chaleureux (~20 min) : Acte I : WhatsApp toxique de copro, effet Karen, caméras de hall et fausse pacification face à Claire, Karim et Inès ; Acte II : contournement Havre Sûr <500 ms, signal sans cible (k>=3), pause 24h, Foyer de Paix coupe-micro en laiton (0 B audio), SystemicRootCause et R0_INTERIOR_DARK ; Acte III : pont Partie 2.
```
- **Suno Style (`173/200`):** `Velvety cinematic neo-soul and slow-burn chamber R&B, French intimate tender duet vocals, warm Rhodes electric piano, deep laid-back pocket bass, lush subtle strings, 82 BPM`

### `25.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 25 — Partie 2 : Le Pont) : Scénario Psi — Cercles par Tirage `VRF`, Comptoir de Tisane 24h & Carapace de Paix
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E25 Partie 2 (Le Pont : Scénario Psi). (~20 min) : Acte I : procès civils, saisies de dossiers, VC de scoring et scission 51%-contre-49% face à Claire, Karim, Inès et Noé ; Acte II : Carapace Québec (Coop de solidarité, FUS, Protec-Terre, MRNF, ASC/RCCQ, arbitrage restauratif, Taux Zéro), 0-audio Loi 25, tirage VRF, Comptoir Tisane 24h (k>=5) et Studio de Fission ; Acte III : pont Partie 3.
```

### `25.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 25 — Partie 3 : L'Horizon) : Scénario Psi — Vérité Hydrographique, Fission Cérémonielle & Ports Sans Blocus
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E25 Partie 3 (L'Horizon : Scénario Psi dans Horizons Towns & Earth). Récit chaleureux (~20 min) : Acte I : guerres de l'eau, projecteurs 6000K, frontières sur karst et blocus fluviaux ; Acte II : Noé mûr, Maëlle et Claire aînée à Rio Claro—hydrographie 0x01 (Éponge vs Accaparement), voix F_eco du fleuve, corridors 2200K, Fission Cérémonielle sûre et verrous sans blocus Gamma/Iota/Chi ; Acte III : pont Final Ep 26.
```

### `26.1.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 26 — Partie 1 : La Graine) : Scénario Oméga — Franchir l'Horizon des Cinq Domaines (`BIOME-07` : Anse Côtière & Estuarienne)
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E26 Partie 1 (La Graine : Scénario Oméga en BIOME-07 Anse Côtière). Récit chaleureux (~20 min) : Acte I : diesel, corrosion saline, taxe foncière et mythe N=1 face à Jeanne, Sébastien, Odette et Lou à l'Anse des Hérons ; Acte II : factures à 0 $, Observatoire 5 Domaines (D_t<=200 bp sur 12 lunes), appariement Médecine/Matériaux, R0_INTERIOR_DARK et Diode R6 ; Acte III : pont Partie 2.
```
- **Suno Style (`184/200`):** `Grande symphonie philharmonique complete et choeur mixte triomphal en francais, cordes epiques, cors majestueux, timbales, harpe de concert, bois et final orchestral grandiose, 104 BPM`

### `26.2.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 26 — Partie 2 : Le Pont) : Scénario Oméga — Dotation Perpétuelle, `Phi_t = 0` & Décintrement en `< 100 ms`
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E26 Partie 2 (Le Pont : Scénario Oméga). Récit chaleureux (~20 min) : Acte I : saisie foncière, succession d'Odette et marina 6 M$ CAD face à Jeanne, Sébastien et Lou ; Acte II : Coop de solidarité, FUS (C.c.Q.), Protec-Terre, Servitude MRNF, ASC/RCCQ, Tiers-Lieux, Fonds de Dotation 10 000 bp, Taux de Change Zéro, Phi_t=0, EstateLiberationIntent, exercice 60 j, vote 8 000 bp et wipe <100 ms ; Acte III : pont Partie 3.
```

### `26.3.source.pack.md` — Radio Lambda Québec (Saison 3, Épisode 26 — Partie 3 : L'Horizon) : Scénario Oméga — Retirer le Cintre pour Toujours, Neuf Limites Planétaires & Le Phare Planétaire
```text
Vous êtes Théo et Maya sur Radio Lambda Québec S03E26 Partie 3 (L'Horizon : Scénario Oméga, Horizons Towns & Earth, Final Saison 3). Récit chaleureux (~20 min) : Acte I : bunkers et Neuf Limites ; Acte II : Lou (54), Yanis (24) et Jeanne (86) à Rio Claro—Temps Illimité <=15 h/sem, Zone 5, bunkerIsolationismBanned, >=500 bp Kits Genèse 6 058 mm, Diodes R6 et NBIOME-01/09/11/12 + basalte/géothermie ; Acte III : Table de Cuisine et final.
```
