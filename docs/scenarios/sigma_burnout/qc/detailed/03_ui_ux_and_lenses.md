# 03 — Spécifications UI/UX et lentilles d'application HTML5 / E-Ink et sans écran (`SCN-SIGMA-BURNOUT`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie UI/UX de la Couche 6 : friction asymétrique et Libération Zéro-Stat (`D1`, `D7`)

L'architecture des interfaces du Scénario Sigma repose sur deux lois cardinales ratifiées par le Conseil Horizon :
1. **Friction asymétrique entre repos et engagement :** Entrer au repos (`RestIntent`), remettre une tâche (`UNCLAIM_GUILT_FREE`) ou fermer le **loquet physique de sanctuaire en bois et laiton** sur la porte de la chambre demande **au maximum 1 geste et 0 fenêtre de confirmation**. Aucune modale du type « Êtes-vous sûr de vouloir vous reposer ? », aucune zone de texte exigeant une excuse et aucun classement public d'heures accomplies.
2. **Libération Zéro-Stat (aucune barre anxiogène « Stress du fondateur ») :** Comme l'établit le Dialogue `D1`, les lentilles Couche 6 **n'affichent jamais de jauges rouges culpabilisantes** qui transforment le repos lui-même en indicateur anxiogène. Le nœud absorbe la variété silencieusement : faire passer les machines du Stade I aux Stades II/III transforme les pannes stressantes en calmes échanges préventifs de 5 minutes, tandis que le tableau des corvées affiche uniquement la dispersion structurelle (`<= 40 %`) et les quêtes d'automatisation ouvertes.

---

## 2. Lentille 1 : Le loquet physique en bois et laiton et le widget `RestShield` 1 toucher (`/l6/sigma/rest`)

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] SCÉNARIO SIGMA — SANCTUAIRE PERSONNEL & BOUCLIER REPOS       [v3.2]|
| Loquet physique de porte : [FERMÉ — SANCTUAIRE ACTIF] | Cible : [<= 30,0 dBA]     |
+-----------------------------------------------------------------------------------+
|                                                                                   |
|    +-------------------------------------------------------------------------+    |
|    |                   [ BOUCLIER DE REPOS ACTIF (0 ALERTE) ]                |    |
|    |                                                                         |    |
|    |  • Projection réseau : 1 bit `STEWARD_UNAVAILABLE_RESTING`              |    |
|    |  • Tâches réclamées :  2 tâches non critiques remises sans pénalité     |    |
|    |  • Socle civique (B) : 10 000 bp (100 % voix civique et survie intactes)|    |
|    |  • Impact réputation : 0 bp de pénalité                                 |    |
|    +-------------------------------------------------------------------------+    |
|                                                                                   |
|  [ 1 toucher : Revenir à la file ]     [ Activer congé-soin double gel (RQAP/LNT) ]|
|                                                                                   |
+-----------------------------------------------------------------------------------+
| HOMÉOSTAT SOMATIQUE VOLATIL STRICTEMENT EN R0 (Ne quitte jamais la RAM locale) :  |
|  Ressenti du jour :  (1) Frais   (2) Stable   (3) Fatigué   (•) Au repos          |
|  Maintien hystérésis : Bouclier suggéré jusqu'à récupération <= 45,00 %           |
|  Bain chaud hydronique réservé : Cèdre Zeta #2 prêt à 17 h 30 (40,5 °C, chaleur   |
|  récupérée des serveurs Zéro pendant le froid de -25 °C)                          |
+-----------------------------------------------------------------------------------+
```

---

## 3. Lentille 2 : Tableau de corvée rotative et quêtes d'automatisation (`D1`, `/l6/sigma/corvee`)

Installée sur ardoise E-Ink dans la cuisine collective ou l'atelier de ruelle verte, cette lentille coordonne les rotations horizontales à `0` jeton de soin et permet de transformer une tâche pénible en quête d'ingénierie d'un seul toucher :

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] TABLEAU DE CORVÉE ROTATIVE & QUÊTES D'ERGONOMIE              [v3.2]|
| Invariant constitutionnel : domestic_care_token_minting == 0 (Zéro enchère)       |
+-----------------------------------------------------------------------------------+
| CORVÉE CONVIVIALE DE LA SEMAINE (Jeudi 16 h — Musique Lambda & soupe aux pois) :  |
|  • Grand nettoyage cuisine et dégraisseur : 4 membres appariés (Équité : RÉUSSIE) |
|  • Déneigement pente d'accès & compost -25 °C : 2 membres appariés (20 min)       |
+-----------------------------------------------------------------------------------+
| QUÊTES DE PÉNIBILITÉ À AUTOMATISATION (Déclenchées dès >= 3 retraits anonymes) :  |
|  +-----------------------------------------------------------------------------+  |
|  | QUÊTE #SIG-409 : Brossage en eau froide de 80 kg de racines terreuses       |  |
|  | • Déclencheur : 4 retraits `UNCLAIM_GUILT_FREE` + signalement lombaire CNESST| |
|  | • Guildes assignées : Scénario Alpha (Atelier) + Scénario Zéro (MCU)        |  |
|  | • Solution : Tambour lave-légumes inox 24V CC & bac d'eau tempérée          |  |
|  | • État : [PROTOTYPE STADE II EN CANARI OASIS — DÉPLOIEMENT VENDREDI]        |  |
|  +-----------------------------------------------------------------------------+  |
|                                                                                   |
|   [ Signaler une tâche usante -> Créer quête ]   [ Demander relève Pi ]           |
+-----------------------------------------------------------------------------------+
```

---

## 4. Lentille 3 : Observatoire Libération Zéro-Stat et évolution anti-burnout (`/l6/sigma/evolution`)

Visualise la **porte de cadence anti-épuisement** simulée sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** avant ratification d'un **`SigmaNodeEvolutionIntent`** :

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] OBSERVATOIRE LIBÉRATION ZÉRO-STAT & ÉVOLUTION ANTI-BURNOUT   [v3.2]|
+-----------------------------------------------------------------------------------+
| ÉVOLUTION PROPOSÉE (Canari Oasis SITL : 10 000 / 10 000 Ticks — CADENCE RÉUSSIE)  |
|                                                                                   |
|  1. DISPERSION ANTI-MARTYRE ET CADENCE HEBDOMADAIRE :                             |
|     Part maximale d'un seul membre : 38,0 % ---> 28,0 % (Plafond <= 40,0 % PASS)  |
|     Membres polyvalents par rôle :   k = 2  ---> k = 3  (Bourses Kappa ouvertes)  |
|     Charge hebdomadaire routinière : 14,2 h/sem -> 11,5 h/sem (<= 15,0 h PASS)    |
|                                                                                   |
|  2. LIBÉRATION ZÉRO-STAT & PROGRESSION DE FLOTTE (Stade I -> Stades II/III) :     |
|     Part prédictive Stades II/III :  52,0 % ---> 88,0 % (+36,0 %)                 |
|     • Pannes imprévues Stade I :     4,2 / mois ---> 0,2 / mois                   |
|     • Remplacées par : Échanges préventifs calmes planifiés de 5 minutes          |
|                                                                                   |
|  3. BAISSE CADENCÉE DE D_t & APTITUDE HOMÉOSTATIQUE (F_sigma) :                   |
|     Dépendance Couche 7 (D_t) :    42,00 % (4 200 bp) ---> 14,00 % (1 400 bp)     |
|     Aptitude homéostatique F_sig : 83,00 % (8 300 bp) ---> 94,50 % (9 450 bp)     |
+-----------------------------------------------------------------------------------+
|   [ Inspecter courbe de dispersion Oasis 10k ]   [ Ratifier l'évolution ]         |
+-----------------------------------------------------------------------------------+
```

---

## 5. Lentille 4 : La lentille de déclassement sûr en 6 portes (`/l6/sigma/decommission`)

Valide les 6 portes obligatoires avant toute fusion ou fermeture : (1) transfert intact à `100 %` des boucliers de congé-soin à double gel et repas `B_baseline` vers `successorNodeDid` ; (2) migration des quêtes ouvertes `DrudgeryAutomationQuestIntent` vers la forge `Alpha`/`Zéro` sans laisser aucune corvée orpheline sur une dernière personne isolée ; (3) instantané Couche 3 de Preuve de Garde et vérification `domesticCareTokenMinting == 0` ; (4) libération des baux `3 800 cB` / `300 cB` et déliaison GPIO des loquets ; (5) clôture des dossiers `RQAP`/`LNT`/`GPO` (`Phi_t = 0 CAD`) avec preuve cryptographique de **zéro fuite somatique** conforme à la *Loi 25* ; et (6) effacement matériel en `< 100 ms` des tampons volatils $R_0$ et clés `col-kmsd`.


---

## 6. Lentille 5 : Ardoise *Lumière Constante* et délestage automatique en 5 paliers (`/l6/sigma/load-shed`, `v3.5`)

Reliant `Scénario Chi` (*Lumière Constante*), `Scénario Épsilon` (*Égide* plafond `<= 8 000 bp`) et `Scénario Zéro` (`Oasis` `SOLO_SPARK_HARD`), cette ardoise E-Ink / HTML5 affiche uniquement la **contraction structurelle du noyau — jamais de jauge de stress individuel** :

```text
+-----------------------------------------------------------------------------------+
| [COLLECTIF C6] SIGMA — LUMIÈRE CONSTANTE & DÉLESTAGE EN 5 PALIERS          [v3.5] |
+-----------------------------------------------------------------------------------+
| POSTURE     : [ PALIER 3 — FOYER ESSENTIEL SEULEMENT ] (Disponibilité : 4 200 bp) |
| THERMIQUE   : Refroidissement éolien 242 150 mK (-31 C) -> Binôme <= 20 min ACTIF |
+-----------------------------------------------------------------------------------+
| SUSPENDUS AUTOMATIQUEMENT EN PREMIER (Zéro culpabilité | Commercial Phi_t d'abord)|
|  • Facturation commerciale C7 Épsilon (Boulangerie / Livraison) [ EN PAUSE ]      |
|  • Chantiers neufs Xi & Fabrication non essentielle Alpha       [ EN PAUSE ]      |
|  • Menu multiple Gamma -> Soupe/Mijoté unique de garde-manger   [ ACTIF    ]      |
+-----------------------------------------------------------------------------------+
| 100 % PRÉSERVÉS (Plancher B=1 intact | Essaim de relève Pi sollicité) :           |
|  • Repas de base Gamma             | Clinique Chi et rondes Lumière Constante     |
|  • Garde Delta et aînés Phi        | Services vitaux Upsilon / Beta               |
+-----------------------------------------------------------------------------------+
| BOUCLIER COGNITIF R0 (RAM uniquement | 0 diagnostic exposé) :                     |
|  Changements de contexte : 1 / 3 max | Délai asynchrone : 24 h | <= 40 dBA        |
|  [ 1 geste : Mode sensoriel calme ]  [ Mettre ma file en pause (0 justification) ]|
+-----------------------------------------------------------------------------------+
```
