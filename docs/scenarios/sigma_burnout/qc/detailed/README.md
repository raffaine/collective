# Spécification architecturale et de cycle de vie détaillée — Scénario Sigma (`SCN-SIGMA-BURNOUT`)

* **Scénario conceptuel principal (QC / `fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise détaillée :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base historique pleine pile (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Frères de la Vague A :** [Scénario Zéro (`zero_software`)](../../../zero_software/qc/detailed/README.md) | [Scénario Tau (`tau_genesis`)](../../../tau_genesis/qc/detailed/README.md)

---

## 1. Finalité de la suite d'artefacts `qc/detailed/` pour le Scénario Sigma

Complétant la **triade fondatrice de la Vague A** (*Méta-noyau autopoïétique, accueil et homéostasie*), **le Scénario Sigma (`SCN-SIGMA-BURNOUT`) constitue le système immunitaire humain et somatique du Collectif**. Il garantit qu'amorcer, faire évoluer ou déclasser une communauté ne prélève jamais son coût thermodynamique sur les corps et les systèmes nerveux de gardiennes et gardiens trop dévoués.

Ce répertoire `qc/detailed/` rassemble les plans exécutables des quatre piliers du **Cycle de vie autopoïétique du nœud et des ontologies** du Scénario Sigma :

1. **Co-genèse homéostatique (`SigmaNodeGenesisIntent`) :** Comment chaque nœud active dès le Jour 0 ses garde-fous somatiques (ou s'amorce via la lentille HTML5 de secours pour des collectifs informels épuisés) — en reliant les **loquets de repos physiques en bois et laiton** sur porte de chambre (`reed-switch` GPIO appliquant le Bouclier de silence à `3 800 cB` / `300 cB`), en armant le **Maintien autonomique à faible entretien**, en imposant des **files *pull-only*** avec le **disjoncteur anti-martyre `<= 4 000 bp`** (`40 %`) et en démarrant les **corvées rotatives à zéro jeton (`domesticCareTokenMinting: 0`)**.
2. **Évolution cadencée anti-épuisement (`SigmaNodeEvolutionIntent`) :** Comment le nœud évolue selon trois axes couplés — **Échelle** ($\Delta N_s, \Delta N_p$, anneaux de relève et capacité de bains hydroniques d'hiver), **Aptitude d'homéostasie somatique et Libération Zéro-Stat** ($\mathcal{F}_{\mathrm{sigma}} \in [0, 10\,000\,\mathrm{bp}]$) et **Réduction cadencée de la dépendance Couche 7** ($D_t \to 0\,\mathrm{bp}$) — validés sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** afin de bloquer toute coupure prématurée qui ferait dépasser `15 heures/semaine/membre` ou `4 000 bp` par individu.
3. **Déclassement sûr contre l'épuisement en 6 portes (`SigmaNodeDecommissionIntent`) :** Comment une cellule ou un atelier ferme ou fusionne sans laisser un « dernier martyr solitaire » — transférant les congés-soin à double gel actifs, migrant les quêtes `DrudgeryAutomationQuestIntent`, libérant les boucliers acoustiques de sanctuaire, prouvant zéro fuite somatique sur `l6_l7.sock` (*Loi 25*) et effaçant tampons volatils $R_0$ et clés KMS en `< 100 ms`.
4. **Cycle de vie ontologique de l'ergonomie, du soin et de l'agentivité somatique (`SigmaOntologyLifecycleIntent`) :** Comment les efforts vécus émergent dans les graphes dialectaux ($G_{\mathrm{dialect}}^{(k)}$) sans aucune surveillance biométrique, se lient aux unités entières SI QUDT (`bp`, `cB`, `mg`, `ms`, `uJ`) conformes aux seuils de la `CNESST` (`LSST`/`RSST`), et se décompilent automatiquement vers la Couche 6 en quêtes d'automatisation dès `>= 3` retraits `UNCLAIM_GUILT_FREE` ou blocages récurrents d'un appareil Stade I.

---

## 2. Architecture des artefacts et carte des fichiers

| Fichier | Portée architecturale | Principaux artefacts inclus |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités aveugles 1 bit, tampons $R_0$ volatils et ontologie `sigma:` | • Projection aveugle `STEWARD_UNAVAILABLE_RESTING`, jetons non corrélables `UNCLAIM_GUILT_FREE`, congé-soin à double gel et co-régulation animale (*art. 898.1 C.c.Q.*)<br>• Cycle ontologique en 6 étapes pour `https://w3id.org/collective/v1/homeostasis#` (`sigma:`)<br>• Formes `SHACL` appliquant `singleStewardMaxConcentrationBp <= 4000`, `domesticCareTokenMinting == 0` et `weeklyStewardshipHoursPerMemberBp <= 150000` |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Intentions sémantiques JSON-LD canoniques et lectures déterministes | • `SigmaNodeGenesisIntent` (co-genèse Jour 0 et liaison des loquets de sanctuaire)<br>• `RestIntent`, `CareLeaveDeclarationIntent` et `DrudgeryAutomationQuestIntent`<br>• `SigmaNodeEvolutionIntent` (équation $\mathcal{F}_{\mathrm{sigma}}$ et porte anti-épuisement sur $\Delta D_t$)<br>• `SigmaNodeDecommissionIntent` (transfert en 6 portes et preuve zéro fuite somatique) |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Spécifications UI/UX et lentilles HTML5 / E-Ink et sans écran | • **Loquet physique en bois et laiton** et **Widget `RestShield` 1 toucher** (`/l6/sigma/rest`)<br>• **Tableau de corvée rotative et quêtes ergonomiques** (`/l6/sigma/corvee`)<br>• **Observatoire Libération Zéro-Stat et évolution anti-burnout** (`/l6/sigma/evolution`)<br>• **Lentille de déclassement sûr en 6 portes** (`/l6/sigma/decommission`) |
| **[04_governance_models.md](./04_governance_models.md)** | Modèles de gouvernance multi-échelle ($N=1 \to N=2 \to N \gg 2$) | • Préservation de $V_i(t) = 1 + R_i(t)$ au repos ($\dot{r}_i \to 0$) et mathématiques du double gel ($\dot{R}_i \equiv 0$)<br>• Disjoncteur anti-martyre `<= 4 000 bp` et bourses automatiques $k \ge 3$ `Kappa`<br>• Interdiction constitutionnelle des jetons de soin (`domesticCareTokenMinting == 0`)<br>• Bouclier de silence du sanctuaire (`3 800 cB` / `300 cB`) dans l'hyperviseur spatial |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Flux déterministes BPMN 2.0 en Couche 4 (`col-execd`) | • `wf_sigma_node_genesis_v32.bpmn` (co-genèse Jour 0, repos `< 50 ms`, anti-martyre et escalade d'automatisation)<br>• `wf_sigma_node_evolution_v32.bpmn` (porte anti-épuisement via canari Oasis `10 000 ticks`)<br>• `wf_sigma_node_decommission_v32.bpmn` (terminaison sûre en 6 portes) |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Interfaces Couche 7, rétrofits Zéro-Stat, `RQAP`/`CNESST` et *Loi 25* | • Chaînes de rétrofit Stade I$\to$II/III (**Libération Zéro-Stat**, `D1`, `D7`)<br>• Achats groupés `GPO` d'actionneurs et équipements ergonomiques dépassant les seuils `CNESST`/`LSST`/`RSST`<br>• Appui documentaire aux prestations `RQAP`, `LNT`, `RRQ` et `CNESST` vers le fonds $R_0$<br>• Havre juridique de l'entraide associative (*art. 2186 C.c.Q.* / coopérative *RLRQ, c. C-67.2* / *Accorderies*) et secret des données de santé (*Loi 25*, *RLRQ, c. P-39.1*) |


---

## 3. Élévation d'ingénierie `v3.5` : rythme cognitif/sensoriel, délestage en 5 paliers, verrous `WBGT`/polaire et manuels de crise

* **Modules `01` et `02` :** Enregistrent `CognitiveAndSensoryHomeostasisProfileV50`, `PodHomeostasisAndLoadSheddingStateMachineV50`, `WbgtPhysiologicalInterlockV50`, la forme SHACL `sigma:HomeostasisLoadSheddingShape` et les intentions JSON-LD `@vocab: null` (`PodLoadSheddingTransitionIntent`, `CognitiveSensoryPacingIntent`, `WbgtAndColdInterlockEventIntent`).
* **Modules `03` et `04` :** Ajoutent la maquette de l'**Ardoise *Lumière Constante* et délestage en 5 paliers** (`/l6/sigma/load-shed`) et la gouvernance d'**équité sur la charge mentale invisible et d'immunité contre la culpabilisation**.
* **Modules `05` et `06` :** Ajoutent le BPMN 2.0 XML exécutable (`SigmaHomeostaticLoadSheddingAndWbgtProcess`, `col:zeroFloatVerified="true"`), la BOM capteurs Stade I, les congés statutaires québécois (`CNESST`/`RQAP`/`LNT`) et 6 manuels de crise humaine contre l'épuisement.
