# 04 — Modèles de gouvernance multi-échelle en repos, congé-soin double gel, anti-martyre et évolution cadencée (`SCN-SIGMA-BURNOUT`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/04_governance_models.md](../../bra/detailed/04_governance_models.md)

---

## 1. Préservation constitutionnelle de la voix au repos et en congé-soin double gel (`CCI-2`, `D3`, `D8`)

En Couche 5 (`col-kmsd`), chaque membre d'un groupe ou d'une guilde $i \in \{1, \dots, N_s\}$ détient la voix unifiée :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$$

Le Scénario Sigma verrouille trois garanties mathématiques exactes sur $V_i(t)$ afin que nul ne soit jamais contraint de travailler dans l'épuisement par crainte de perdre sa voix civique ou son statut :

1. **Socle $B = 1$ inviolable durant le repos ordinaire (`RestIntent`) :** Lorsqu'une gardienne ferme son loquet de repos ou prend une semaine de pause ($\dot{r}_i(\tau) = 0$), elle encourt **zéro pénalité réputationnelle ($\Delta R_i = 0\,\mathrm{bp}$)**, et même si son bonus actif $R_i(t)$ décroît doucement selon $\tau_{1/2}$, son **Socle civique universel $B = 1$ (`10 000 bp`) ne décroît jamais**.
2. **Équation différentielle exacte du double gel en congé-soin (`CareLeaveDeclarationIntent`) :** Lorsqu'un membre active une fenêtre de congé-soin $[t_{\mathrm{debut}}, t_{\mathrm{fin}}]$ pour maladie, chirurgie, périnatalité (`Delta`), deuil ou proche aidance (`Phi`), `col-kmsd` pose $\lambda_{\mathrm{eff}}(t) \equiv 0$ et suspend toutes les horloges de récence des accréditations `Scénario Kappa` $\dot{\tau}_{\mathrm{kappa}}(t) \equiv 0$ :
   $$\forall t \in [t_{\mathrm{debut}}, t_{\mathrm{fin}}]: \quad \frac{dR_i(t)}{dt} = 0 \implies V_i(t) \equiv 1 + R_i(t_{\mathrm{debut}})$$
   La personne revient après des mois de soin ou de convalescence avec **exactement la même voix décisionnelle $V_i$ et les mêmes cartes d'outillage** qu'au premier jour de son congé.
3. **Plafond anti-martyre à `<= 4 000 bp` (`40 %`) :** Soit $W_{i,d}(t)$ la part de tâches critiques accomplies par le membre $i$ dans le domaine $d$ sur une fenêtre glissante de 28 jours. La Couche 5 impose :
   $$\max_{i \in \{1,\dots,N_s\}} W_{i,d}(t) \le 4\,000\,\mathrm{bp} \quad \text{pour toute guilde multi-gardiens } (N_s \ge 3)$$
   Franchir `4 000 bp` suspend automatiquement toute expansion non essentielle, dépêche un essaim de relève `Scénario Pi` et ouvre des bourses `Scénario Kappa` jusqu'à atteindre $k \ge 3$ pairs formés.

---

## 2. Matrice de gouvernance selon les phases et échelles humaines

| Phase et intention | Gardien solitaire ($N_s = 1$) | Petit noyau servant un cercle ($N_s = 1$ à `2`, pour $N_p = 5$ à `15`) | Guilde et quartier ($N_s \ge 3$, pour $N_p = 100$ à `2 500+`) |
| :--- | :--- | :--- | :--- |
| **1. Co-genèse homéostatique (`SigmaNodeGenesisIntent`)** | **Minuteries de maintien autonomique Jour 0 :** L'habitat démarre avec arrosage/mangeoires automatisés et loquet de chambre (`<= 300 cB`) actifs dès la première minute. | **File *pull-only* et tampon voisin :** Protège les 1 ou 2 cuisiniers ou mécaniciens de quartier contre les sollicitations directes des $N_p$ voisins via files à tirage volontaire et gamelles de secours $R_1$. | **Charte constitutionnelle anti-martyre et zéro jeton :** Verrouille `singleStewardMaxConcentrationBp <= 4000`, `minCrossTrainedStewardsK >= 3` et `domesticCareTokenMinting == 0`. |
| **2. Repos, congé-soin et automatisation (`RestIntent`, `DrudgeryAutomationQuestIntent`)** | **Maintien autonomique en 1 geste :** Fermer le loquet met en pause les chantiers non essentiels et retient les alertes non critiques sans quorum. | **Mobilisation automatique du cercle :** Dès que le cuisinier ou aidant touche `Me reposer`, `col-commonsd` bascule le groupe sur des réserves en libre-service ou sollicite une relève voisine sans culpabilité. | **Repos unilatéral + quête automatique dès 3 retraits :** Activer `RestIntent` ou un `CareLeaveDeclarationIntent` de 30 jours est un **droit individuel unilatéral (`0` vote requis)**. Toute tâche cumulant `>= 3` retraits `UNCLAIM_GUILT_FREE` compile un `DrudgeryAutomationQuestIntent` vers `Alpha`/`Zéro`. |
| **3. Évolution cadencée anti-épuisement (`SigmaNodeEvolutionIntent`)** | Le gardien migre ses appareils Stade I vers Stade II pour remplacer les pannes stressantes par des échanges calmes de 5 minutes (**Libération Zéro-Stat**). | **Garde-fou `15 h/semaine` :** Le foyer ne peut voter de nouvelles productions manuelles si le canari Oasis de `10 000 ticks` dépasse `15 h/semaine` par membre pivot. | **Porte de cadence anti-épuisement sur les coupures $D_t$ :** Toute coupure d'un fournisseur L7 ($\Delta D_t < 0$) qui dépasserait `15 h/sem`, violerait `4 000 bp` ou ferait tomber $\mathcal{F}_{\mathrm{sigma}} < 8\,000\,\mathrm{bp}$ est **bloquée en Couche 4** jusqu'à déploiement préalable d'un rétrofit `Alpha` ou d'une cohorte `Kappa`. |
| **4. Ontologie ergonomique (`SigmaOntologyLifecycleIntent`)** | Les seuils d'hystérésis Schmitt-Trigger en $R_0$ (`8 500 bp` / `4 500 bp`) restent `100 %` souverains en RAM locale. | Les partenaires dyadiques co-signent les plafonds partagés d'ergonomie et d'acoustique d'atelier. | Ratifiée sous $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$), imposant des planchers ergonomiques supérieurs aux normes **`CNESST` (`LSST` / `RSST`)** et bannissant toute télémétrie biométrique ou tarification du soin. |
| **5. Déclassement sûr (`SigmaNodeDecommissionIntent`)** | Le gardien solitaire peut mettre en veille hivernale ou fermer son nœud librement sans verrou externe. | **Zéro soin orphelin :** Impossible de clore une cellule de quartier tant que les aînés ou enfants dépendants ne sont pas reliés à une cellule $R_1$ active. | **Supermajorité en 6 portes (`>= 8 000 bp`) + continuité congé-soin :** Verrouillé matériellement jusqu'au transfert de la Porte 1 et migration des quêtes en Porte 2 afin qu'aucun dernier volontaire isolé n'hérite de corvées orphelines. |

---

## 3. Bouclier de silence du sanctuaire personnel dans l'hyperviseur spatial (`D4`)

Dans le Scénario Sigma, chaque chambre privée ou suite de rétablissement détient un **Bouclier de silence du sanctuaire personnel** (`EnvelopingBoundaryLeaseV50`) au sein de l'hyperviseur du triplex ou bâtiment (`Zeta`/`Tau`) :
* **Voie rapide — Préemption de sanctuaire (`priority: 980`) :** Lorsqu'un résident ferme son **loquet de repos en bois et laiton**, le contact sec local ordonne à l'hyperviseur d'abaisser le plafond acoustique du couloir et du mur mitoyen à `<= 3 800 cB` (`<= 300 cB` à l'intérieur) et coupe `100 %` des notifications non vitales. Seul un **danger vital Couche 2 (`priority: 999` — incendie, fumée, fuite d'eau majeure, détresse clinique ou panne critique de chauffage sous `-20 °C`)** peut outrepasser un loquet fermé.
* **Voie lente — Compilation de précédent par Diff sémantique :** Si des livraisons matinales en triporteur (`Beta`) ou des outils d'atelier (`Alpha`) dérangent répétitivement le sommeil de jour d'une secouriste de nuit (`Chi`), `col-execd` soumet un **Diff sémantique Couche 6** compilant une règle permanente d'itinéraire silencieux autour de son aile.


---

## 4. Échelle automatique de délestage en 5 paliers, charge mentale invisible et immunité contre la culpabilisation (`v3.5`)

### 4.1 Échelle déterministe de contraction gracieuse (`PodHomeostasisAndLoadSheddingStateMachineV50`)
Lorsque la disponibilité des gardiens baisse (vague grippale hivernale, crise familiale ou départ solitaire `SOLO_SPARK_HARD` dans `Oasis`), la Couche 4 contracte le nœud **automatiquement, sans réunion ni culpabilité** :

| Palier de délestage | Disponibilité active (`bp`) | Actions automatiques (zéro scrutin requis) | Plancher strictement préservé |
| :--- | :---: | :--- | :--- |
| **`LOAD_SHED_TIER_0_ABUNDANCE`** | `>= 8 500 bp` | Activité complète, fêtes *Liesse* (`Lambda`), réductions $D_t$ et ventes plafonnées à $\Phi_t$. | Plafond `<= 15 h/sem` et part `<= 4 000 bp`. |
| **`LOAD_SHED_TIER_1_STEADY_CRUISE`** | `6 500–8 499 bp` | Rythme nominal ; extensions non urgentes en file d'attente. | Cuisine, soins, garde et mobilité complets. |
| **`LOAD_SHED_TIER_2_TRIM_DISCRETIONARY`** | `5 000–6 499 bp` | **Coupe d'abord le commercial Couche 7 (`commercialExportsShedBeforeCareOrRest == true`)** et reporte les chantiers `Xi`/`Alpha`. | `100 %` des repas internes, soins et boucliers de repos. |
| **`LOAD_SHED_TIER_3_ESSENTIAL_HEARTH_ONLY`** | `3 000–4 999 bp` | `Gamma` bascule sur soupes/mijotés uniques ; appelle un essaim de relève `Pi` ; verrouille `<= 2` changements de contexte/jour. | Clinique `Chi`, garde `Delta`, aînés `Phi`, plancher `B=1`. |
| **`LOAD_SHED_TIER_4_HIBERNATION_AND_PI_RELIEF`** | `< 3 000 bp` | Hibernation protectrice du nœud ; les nœuds sœurs `Pi` couvrent repas, rondes d'aînés et échéances ***Égide*** (`Épsilon`). | Aucun dépendant isolé ; aucun martyr solitaire. |

### 4.2 Équité de la charge mentale invisible et immunité contre la culpabilisation
1. **La coordination invisible compte autant (`invisibleCareMentalLoadCountedInDispersion == true`) :** Planification des repas, suivi des aînés, médiation (`Psi`), gestion juridique ***Égide*** (`Épsilon`) et garde d'enfants comptent dans le même plafond `<= 4 000 bp` que la menuiserie ou la fonderie.
2. **Immunité constitutionnelle contre la pression sociale (`Scénario Psi`) :** Exiger un billet médical pour un repos ordinaire, culpabiliser un gardien en pause ou valoriser l'héroïsme des semaines de 60 h déclenche un signal structurel aveugle $k \ge 5$ vers `Scénario Psi` entraînant une redistribution des rôles.
