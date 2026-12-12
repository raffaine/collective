# Spécification architecturale et de cycle de vie détaillée — Scénario Tau (`SCN-TAU-GENESIS`)

* **Scénario conceptuel principal (QC / `fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise détaillée :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base historique pleine pile (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Frère de la Vague A (Méta-noyau numérique — Scénario Zéro) :** [../../../zero_software/qc/detailed/README.md](../../../zero_software/qc/detailed/README.md)

---

## 1. Finalité de la suite d'artefacts `qc/detailed/` pour le Scénario Tau

Alors que le [Scénario Zéro](../../../zero_software/qc/README.md) résout l'amorçage de la pile logicielle depuis une balise infonuagique jusqu'à une forge locale autopoïétique, **le Scénario Tau (`SCN-TAU-GENESIS`) régit la Genèse physique et humaine d'une maison-graine ou d'un noyau de ruelle verte (`Lot 402`)** — et la façon dont des êtres humains réels entrent, appartiennent et sont soutenus sans condition par le Collectif à travers quatre voies d'arrivée.

Ce répertoire `qc/detailed/` rassemble les artefacts d'ingénierie complets des quatre piliers du **Cycle de vie autopoïétique du nœud et des ontologies** du Scénario Tau :

1. **Genèse du foyer et du vestibule d'accueil (`TauNodeGenesisIntent`) :** Comment un ménage fondateur ($N_s = 1$ à `4`) instancie un nœud physique au Jour 0 à partir d'un gabarit `NodeFacilityBlueprint` de **Franchise libre (`D5`)** (extrait sur `VLAN 30` d'un nœud Scénario Zéro ou téléchargé une fois depuis une balise HTML5), équipe ses **électroménagers récupérés Stade I** d'adaptateurs non invasifs en Couche 2 (`D7`), active son bail `EnvelopingBoundaryLeaseV50` (`550 cB` jour / `380 cB` nuit, disjoncteur `9 600 000 mW`, confort hivernal `293 150 mK`), puis accueille tous les voisins et hôtes **100 % sur place** par toucher NFC et clés de laiton.
2. **Évolution du vestibule d'accueil (`TauNodeEvolutionIntent`) :** Comment le nœud croît sur trois axes couplés — **Échelle** ($\Delta N_s, \Delta N_p$), **Aptitude d'accueil et d'inclusion** ($\mathcal{F}_{\mathrm{tau}} \in [0, 10\,000\,\mathrm{bp}]$, avec plancher intangible $F_{\mathrm{baseline}} == 10\,000\,\mathrm{bp}$) et **Réduction de dépendance Couche 7** ($D_t \to 0\,\mathrm{bp}$) — validés sur `10 000 ticks` dans le simulateur **Oasis (`Couche 1b`, `0x01`)** sous vague de froid hivernale québécoise.
3. **Déclassement propre à priorité humaine (`TauNodeDecommissionIntent`) :** Comment une maison-graine déménage ou fusionne dans un vestibule permanent de quartier (`Scénario Zeta`/`Epsilon`) via une **Séquence de terminaison en 6 portes** (transfert sans rupture de `B_baseline` et des hôtes Voie 4, verrouillage permanent en $R_0$ des aides techniques et ré-ancrage Shamir 3-de-5, règlement `BCC`, libération du bail enveloppant et retrait des capteurs Stade I, clôture des contrats Couche 7 avec preuve d'inexistence de liste de membres selon la *Loi 25*, et effacement en `< 100 ms` dans `col-kmsd`).
4. **Cycle de vie ontologique de l'accessibilité, de la parenté et de l'accueil (`TauOntologyLifecycleIntent`) :** Comment des concepts vernaculaires affirmatifs de handicap, neurodivergence et hospitalité ($G_{\mathrm{dialect}}^{(k)}$) s'arriment aux entiers SI QUDT 64 bits (`cB`, `ms`, `mm`, `bp`, `uJ`) et aux formes W3C `SHACL` sans pathologisation médicale (`CIM`/`DSM`), et s'éveillent via **Diffs sémantiques Couche 6** lorsqu'un nouvel équipement d'assistance ou kit Stade II apparaît en Couche 2.

---

## 2. Architecture des artefacts et carte des fichiers

| Fichier | Portée architecturale | Principaux artefacts inclus |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités sur 4 voies, récupération Shamir et ontologies d'accessibilité | • Posture cryptographique des Voies 1 à 4 (`did:peer`, parts Shamir `3-de-5` sur $\mathrm{GF}(2^8)$, équivalence `BBS+` et clés de laiton `R0_GUEST`)<br>• Compagnons animaux (art. 898.1 C.c.Q.), Fonds privé $R_0$ (`LNT`) et lentille *L'Œil Intérieur*<br>• Cycle ontologique en 6 étapes pour `tau:` et `a11y:`, `@context` hors ligne et formes `SHACL` |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Intentions sémantiques JSON-LD canoniques et lectures déterministes | • `TauNodeGenesisIntent` (ensemencement clé en main Lot 402 + adaptateurs Stade I)<br>• `GenesisOnboardingIntent` et `AccessibilityAndSensoryManifest` local en $R_0$<br>• `TauNodeEvolutionIntent` (équation à 5 piliers $\mathcal{F}_{\mathrm{tau}}$ et réduction $D_t$)<br>• `TauNodeDecommissionIntent` et `InnerEyePersonalStewardshipManifestIntent` |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Spécifications UI/UX et lentilles HTML5 / E-Ink et sans écran | • **Ardoise d'appairage Genèse calme** (`/l6/tau/onboard` — WCAG v2.2 AAA, zéro minuterie, NFC `< 40 mm`, TTS hors ligne)<br>• **Assistant de récupération Shamir 3-de-5** (`/l6/tau/recovery`)<br>• **Observatoire d'aptitude d'inclusion** (`/l6/tau/evolution`) & **Déclassement en 6 portes** (`/l6/tau/decommission`)<br>• **« L'Œil Intérieur » — Lentille $R_0$ à 5 piliers et fidélité épistémique** (`/l6/tau/inner-eye`) |
| **[04_governance_models.md](./04_governance_models.md)** | Modèles de gouvernance multi-échelle ($N=1 \to N=2 \to N \gg 2$) | • Parité Jour 0 $V_i(t) = 1 + R_i(t)$ (`R_i(0)=0, B=1`) et théorème anti-ploutocratie ($\Phi_0$ donne `0 bp` de vote)<br>• Parrainages décentralisés 2-de-3 et bouclier des chambres privées $R_0$ de l'hôte<br>• Hyperviseur spatial Lot/Duplex (`550 cB` jour / `380 cB` nuit, `9 600 000 mW`, `293 150 mK` hiver) |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Flux déterministes BPMN 2.0 en Couche 4 (`col-execd`) | • `wf_tau_node_genesis_v32.bpmn` (gabarit clé en main $\to$ étalonnage Stade I $\to$ cérémonie NFC fondatrice)<br>• `wf_tau_node_evolution_v32.bpmn` (aptitude $\mathcal{F}_{\mathrm{tau}}$ vs $D_t$ et canari grand froid Oasis 10 000 ticks)<br>• `wf_tau_node_decommission_v32.bpmn` (terminaison en 6 portes à priorité humaine) |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Interfaces Couche 7, adaptateurs Stade I et carapace civiliste québécoise | • Protocoles d'adaptation Stade I (`CT-Clamp`, thermocouples, compteur Hydro-Québec `IEC 62056-21` / `OpenADR`)<br>• Achats `GPO` d'aides techniques et intégration `OPHQ`/`RAMQ`/`CLSC`/`MakersMakingChange`<br>• Protection du Fonds $R_0$ (`LNT`, `RRQ`, `RQAP`, *RLRQ, c. A-13.1.1*), sortie art. 1974.1 C.c.Q., FUS art. 1270 C.c.Q., Loi 25 et `MAPAQ`/`RCCQ` |


---

## 3. Élévation d'ingénierie `v3.5` : L'Intime souverain ($R_0$ — *« La part du Collectif qui n'appartient qu'à vous »*)

* **Modules `01` et `02` :** Enregistrent `R0IntimateSovereigntyCharterV50` (7 domaines inviolables de l'intime), `R0ShareGrantV50`, `R0ChosenKinContinuityDirectiveV50`, la forme SHACL `tau:R0IntimateSanctuaryShape` et les intentions JSON-LD `@vocab: null` (`R0ToR1IntimateMembraneIntent`, `R0ChosenKinContinuitySealIntent`).
* **Modules `03` et `04` :** Ajoutent la vue **Sanctuaire intime $R_0$ et valve de consentement dans *Œil Intérieur*** (`/l6/tau/hearth-r0`) et le **Théorème de la frontière stricte de la démocratie** (`unanimousVoteCannotPierceR0Sanctuary == true`).
* **Modules `05` et `06` :** Ajoutent le BPMN 2.0 XML exécutable (`TauR0IntimateMembraneAndContinuityProcess`, `col:zeroFloatVerified="true"`), la BOM matérielle `R0` Stade I, les garanties québécoises (`Charte` art. 5/7, `Loi 25`, `RRQ`/`RAMQ`) et 6 manuels de frontières intimes.

---

## 4. Index d'Ingénierie de la Lentille ***Passerelle*** (*Waystation*, `LENS-TAU-WAYSTATION`, `/l6/tau/waystation`, `v3.5`)

| Module | Section | Artefacts Canoniques et Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §5 | `StewardNodeCovenantAndDepartureLedgerV50`, `tau:WaystationArrivalAndDepartureShape` (`unilateralStewardDepartureRightVerified == true`, `dormancyDistinctFromDepartureEnforced == true`, `keyAndCustodyGraceRolloverMaxHours <= 72`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §8 | `StewardNodeJoiningCovenantIntent`, `StewardVoluntaryDepartureAndUnbindingIntent` (`@vocab: null`, SI entier 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §7 | Console hors ligne E-Ink/HTML5 `/l6/tau/waystation` pour Pacte d'Arrivée, Bifurcation Dormance vs Départ, déliement `Epsilon`, rotation `Pi` `<= 72 h` et balayage des 25 scénarios |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Mathématiques entières 64 bits de déliement du quorum ($N_s \to N_s - 1$), remboursement équitable sans pénalité (plancher `>= 1500 bp`) et preuves Dormance vs Départ |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §5 | `TauWaystationArrivalAndDepartureProcess` (`col:zeroFloatVerified="true"`) Mermaid + BPMN 2.0 XML exécutable |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§6 | Carapace Québec (`FR-CA`) de Démission Coopérative, Résiliation Sécurité `C.c.Q. art. 1974` et Effacement `Loi 25` + 6 Guides d'Arrivée et de Départ (`WAY-01`..`WAY-06`) |
