# Spécification architecturale et de cycle de vie détaillée — Scénario Gamma : Couplage en double domaine de (A) la Cuisine, Boulangerie et Garde-manger et (B) la Culture nordique Keyline et Micro-élevage (`SCN-GAMMA-KITCHEN`)

* **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base historique (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Fondation Vague A :** [Scénario Zero (`zero_software`)](../../../zero_software/README.md) | [Scénario Tau (`tau_genesis`)](../../../tau_genesis/README.md) | [Scénario Sigma (`sigma_burnout`)](../../../sigma_burnout/README.md)

---

## 1. Objet de la suite d'artefacts `qc/detailed/` pour le Scénario Gamma

Inaugurant la **Vague B (*Foyer métabolique quotidien, fabrication et logistique — Stade 1B*)** en contexte québécois et montréalais, le **Scénario Gamma (`SCN-GAMMA-KITCHEN`) gouverne le métabolisme agroculinaire complet d'un voisinage sur deux domaines physiques couplés stœchiométriquement** :

* **Domaine A — Le nœud de Cuisine collective, Boulangerie à double boucle et Garde-manger (`GammaHearthNode` / `need:`) :** Production culinaire intérieure (soupe aux pois jaunes québécoise, pain français croûté à mie moelleuse en farine du Québec et variante dédiée sans gluten `GN 1/1`, pâtes fraîches/séchées, gnocchis, pizzas de foyer), lactofermentations, conserves en autoclave `316L`, lentilles domestiques ***Le Garde-Manger*** (entropie d'Arrhenius et frein automatique de `12 h` lors d'escapades de fin de semaine) et **casiers à gamelles thermiques NFC Zero-Knowledge** (incluant les jetons d'urgence Chemin 4 sans cellulaire).
* **Domaine B — Le nœud de Culture boréale Keyline, Serre hydronique et Micro-élevage (`GammaCultivationNode` / `agro:`) :** Production primaire en ruelles vertes, cours de triplex, serres passives à mur thermique chauffées par la récupération hydronique des serveurs du `Scénario Zero`, caves à champignons, bioréacteurs tempérés de mouche soldat noire (`BSFL`), banques de semences du patrimoine québécois et petits troupeaux rotatifs sans céréales humaines (`human_edible_grain_fed_mg == 0`).

Ce répertoire `qc/detailed/` rassemble les spécifications d'ingénierie complètes pour les **deux domaines couplés** à travers les quatre volets du **Cycle de vie autopoïétique du nœud et des ontologies** :

1. **Genèse en double domaine (`GammaCultivationNodeGenesisIntent` et `GammaHearthNodeGenesisIntent`) :** Comment un voisinage initialise un **nœud de culture** (ruelle verte unifiée, serre communautaire ou parcelle périurbaine) et un **nœud de cuisine et boulangerie** (cuisine collective sur le modèle `RCCQ` ou rez-de-chaussée de triplex) à partir de gabarits ouverts (**Franchisage Open Source `D5`**) fournis par la triade Vague A — en équipant les fours, réfrigérateurs, caveaux à racines et systèmes d'irrigation récupérés (Stade I) de cintres de Couche 2 (`PT100`, électrodes de pH, sondes LoRa sur batteries Sodium-ion `-20 °C`, verrouillage `LiFePO4` sous `<= 0,0 °C` / `273 150 mK`, îlotage `< 16 ms` Hydro-Québec / `CSA`).
2. **Évolution couplée (`GammaCultivationNodeEvolutionIntent` et `GammaHearthNodeEvolutionIntent`) :** Comment le nœud de culture progresse sur les axes **Échelle $\times$ Aptitude agroécologique ($\mathcal{F}_{\mathrm{cultivation}} \in [8\,000, 10\,000\,\mathrm{bp}]$) $\times$ Baisse de dépendance aux intrants externes ($D_{\mathrm{agro}} \to 0\,\mathrm{bp}$)** tandis que le nœud de cuisine progresse sur **Convives $\times$ Aptitude culinaire ($\mathcal{F}_{\mathrm{hearth}} \in [8\,000, 10\,000\,\mathrm{bp}]$) $\times$ Baisse de dépendance alimentaire ($D_{\mathrm{food}} \to 0\,\mathrm{bp}$)** — validés sur `10 000 ticks` hivernaux (`-25 °C`) et estivaux dans **Oasis (`Couche 1b`, `0x01`)**.
3. **Fermeture propre en 6 portes : scellement du sol vivant et zéro gaspillage (`GammaCultivationNodeDecommissionIntent` et `GammaHearthNodeDecommissionIntent`) :** Comment un nœud de culture met sa parcelle en jachère régénératrice en récoltant ses cultures, répliquant ses semences et mycéliums sur `r >= 3` nœuds Alexandrie (`Scénario Iota`), relogeant ses volailles sans abattage et **scellant obligatoirement la terre sous un couvert végétal fixateur d'azote résistant au gel** (`coverCropLivingSoilSealed == true`) ; et comment une cuisine transfère ses mères de levain, caveaux et convives sans une once de gaspillage.
4. **Cycle ontologique stœchiométrique bidirectionnel (`agro:` $\longleftrightarrow$ `need:`) :** Comment `fabaceae_cultivars.jsonld` (`agro:`) et `pea_to_soup_needs.jsonld` (`need:`) s'emboîtent en compilateur bidirectionnel entre la fertilité du sol et les chaudrons de la cuisine, unifiant les ontologies de *Tiohtià:ke / Mooniyang*, les mesures culinaires québécoises (`tasse`, `c. à soupe`, `%`, `°C`) et les prédicats entiers QUDT SI 64 bits via le **Foncteur de localisation SI à la bordure**.

---

## 2. Architecture des artefacts et carte des fichiers

| Fichier | Portée architecturale | Principaux artefacts inclus (Domaine A Cuisine + Domaine B Culture) |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités double domaine, baux d'appétit anonymes, preuves ZK et ontologies `agro:`/`need:` | • Identités du **Nœud de Culture** ($N_{s,\mathrm{cult}}$) et du **Nœud de Cuisine à double boucle** ($N_{s,\mathrm{hearth}}$ contre $N_p$ baux `AnonymousAppetiteLeaseV50` et jetons Chemin 4)<br>• Cycle ontologique bidirectionnel en 6 étapes reliant `agro:` et `need:` avec *Tiohtià:ke / Mooniyang*<br>• Contexte JSON-LD hors-ligne et formes W3C `SHACL` complètes pour les deux domaines |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Intentions sémantiques JSON-LD canoniques et relectures déterministes | • `GammaCultivationNodeGenesisIntent` et `GammaHearthNodeGenesisIntent`<br>• `AgroPastoralBatchAttestation`, `AnonymousAppetiteLeaseV50`, `CrispyFluffyFrenchBreadRecipeV50`, `PeaSoupAndFrenchBreadPairingOfferingV50`, `FreshArtisanPastaAndGnocchiRecipeV50`, `NeighborhoodHearthPizzaRecipeV50`, guildes de patates, jardinière roulante, poulailler mobile et cascade en 4 anneaux<br>• Équations d'évolution ($\mathcal{F}_{\mathrm{cultivation}}$, $\mathcal{F}_{\mathrm{hearth}}$) et intentions de fermeture en 6 portes |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Spécifications UI/UX des lentilles HTML5 / e-ink `IP67` et modalités sans écran | • ***Le Domaine*** (`/l6/gamma/homestead` — zones `0` à `5`, guilde patates, jardinière roulante anti-gel, poulailler mobile)<br>• ***Le Garde-Manger*** (`/l6/gamma/pantry` — caveau, entropie Arrhenius et frein fin de semaine `12 h`)<br>• ***La Boulangerie / Le Foyer*** (`/l6/gamma/hearth` — `85 %`/`15 %`, Bigelow $F_0$, 4 anneaux)<br>• Casiers NFC Zero-Knowledge et Observatoire d'évolution double domaine (`/l6/gamma/evolution`) |
| **[04_governance_models.md](./04_governance_models.md)** | Modèles de gouvernance multi-échelle en culture et cuisine | • Voix unifiée $V_i(t) = 1 + R_i(t)$ en $N_{s,\mathrm{cult}}$ et $N_{s,\mathrm{hearth}}$ + appariement stœchiométrique horizontal<br>• Invariants constitutionnels (`human_edible_grain_fed_mg == 0`, `syntheticPesticideUg == 0`, semences patrimoniales)<br>• Jurisprudence à deux vitesses des hyperviseurs d'enveloppe hivernale et sonore |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Flux déterministes BPMN 2.0 XML en Couche 4 (`col-execd`) | • `wf_gamma_dual_domain_genesis_v32.bpmn` (genèse couplée et appariement `GN 1/1`)<br>• `wf_gamma_dual_domain_evolution_v32.bpmn` (canari hivernal Oasis `10 000 ticks`)<br>• `wf_gamma_dual_domain_decommission_v32.bpmn` (fermeture en 6 portes avec couvert végétal)<br>• `wf_gamma_french_bread_and_soup_pairing_v33.bpmn` (cascade four 3 niveaux + soupe aux pois) |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Interfaces Couche 7, rétrofits grand froid, `GPO` et carapace juridique québécoise | • Cintres LoRa/RISC-V Sodium-ion `-20 °C` et PID de fours (`D7`) + convergence `GN 1/1`<br>• Achats coopératifs `GPO` de grains entiers, sel marin des Îles et semences patrimoniales<br>• Ventes transitoires via coopérative de solidarité (`Loi sur les coopératives`), `MAPAQ`, `Équiterre` jusqu'à $\Phi_t = 0\text{ CAD}$<br>• Boucliers juridiques québécois (`C.c.Q. art. 2186, 1471`, `RCCQ`, `MAPAQ` `RLRQ`, `CARTV`, `Loi 25 / CAI`, `Loi 101`, règlements de Montréal) |


---

## 3. Index des modules de l'approfondissement d'ingénierie `v3.5`

Chaque module détaillé de ce répertoire a été porté au niveau d'ingénierie `v3.5` sans virgule flottante :

| Module | Mise à niveau d'ingénierie `v3.5` | Artefacts canoniques |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §4 | Verrous SHACL en monde fermé pour cuisine communautaire, garde-manger 90 j, `BBS+` et Keyline/BSFL | `CommunalHearthAndLarderLedgerV50`, `KeylineAgroecologyAndBsflLedgerV50`, `gamma:CommunalHearthAndKeylineAgroecologyShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §6 | Intentions d'audit en entiers 64 bits (`@vocab: null`) pour cuisine, thermique, grains et sol | `CommunalHearthAndLarderAuditIntent`, `KeylinePastureBsflAndSoilAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §6 | Console hors ligne E-Ink étanche aux éclaboussures avec masques `BBS+` et sondes en direct | `/l6/gamma/hearth-pantry-console` |
| [04_governance_models.md](./04_governance_models.md) §4 | Preuves entières garde-manger 90 j, `>= 1 000 bp` `R0_GUEST`, thermique/humidité et sol vivant | `SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN`, `SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §6 | XML BPMN 2.0 sans virgule flottante pour boucle complète cuisine, allergènes, thermique et sol | `GammaHearthAgroecologyAndLarderLoopProcess` |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §3–§5 | Nomenclature Stade I cuisine/PT1000/silo/BSFL, carapace `MAPAQ`/`CPTAQ`/`B-3.1` et 6 procédures | `FOOD-01`–`FOOD-06` |
