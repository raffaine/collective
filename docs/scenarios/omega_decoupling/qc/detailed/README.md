# Suite d'ingénierie détaillée — Scénario Omega : Horizon de découplage terminal, Post-abondance durable & Phare planétaire (`SCN-OMEGA-DECOUPLE`)

* **Aperçu du scénario (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)
* **Ligne de base Full-Stack (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## Index des spécifications modulaires (`v3.3` — Édition Nœud autopoïétique & Cycle de vie ontologique — Couronnement des 25 scénarios)

Ce répertoire décompose le Scénario Omega (`SCN-OMEGA-DECOUPLE`) en six modules d'ingénierie opérationnelle adaptés au droit civil du Québec (`FUS`, `art. 1270 C.c.Q.`, liquidation coopérative au `REQ`, Réserves naturelles reconnues) et au bassin versant du Saint-Laurent pour le **Domaine A (`OmegaFiveDomainDecouplingAndEndowmentNode`)** et le **Domaine B (`OmegaPlanetaryLighthouseAndGenesisSeedbedNode`)** :

1. **[Module 01 — Identités, Formes W3C `SHACL` fermées & Cycle de vie opérationnel des ontologies en 6 étapes](./01_identities_and_ontologies.md)**
   Définit les classes sémantiques à double domaine, le laissez-passer anonyme de sanctuaire Voie 4 du Phare planétaire et des Trousses Gênesis (`AnonymousPlanetaryLighthouseAndSeedSanctuaryPassV50`), le bail aveugle $k \ge 5$ de demande de trousse et d'aspiration post-abondance (`AnonymousGenesisSeedRequestAndHorizonLeaseV50`), la géométrie des lots (`GenesisSeedKitAndDarkFiberIntertieLotV50` avec `storageVolumeCm3` et `transportMassMg`), les formes `SHACL` fermées (`@vocab: null`, `floats == []`) et le cycle de vie ontologique en 6 étapes.
2. **[Module 02 — Intentions sémantiques JSON-LD canoniques de Couche 6 & Montages trans-scénarios](./02_semantic_intents.md)**
   Fournit les charges JSON-LD complètes sans virgule flottante (`@vocab: null`) pour `SovereignFederationDeclaration`, `EstateLiberationIntent`, `CommunalGenesisSeedAndHorizonSignalIntent`, `PlanetaryLighthouseBroadcastIntent`, `GenesisSeedbedAllocation`, `BioregionalTreatyIntent`, deux **Montages trans-scénarios culminants** (`FiveDomainDecouplingAndCarapaceSunsetMontageV50` et `PlanetaryLighthouseAndGenesisSeedKitMontageV50`) et les trois intentions autopoïétiques (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`).
3. **[Module 03 — UI/UX de Couche 6, Constellation de lentilles d'application & Modalités sans écran](./03_ui_ux_and_lenses.md)**
   Spécifie l'Observatoire de l'horizon de dépendance en cinq domaines ($D_1 \dots D_5 \to \le 200\,\mathrm{bp}$), le Studio du Phare planétaire & Pépinière Gênesis (`>= 500 bp` de surplus offert), l'Ardoise mémorielle de libération successorale et `Wisdom_Anchor`, le Monument mécanique d'isolement au Pavillon d'appareillage (contacteurs externes verrouillés ouverts sous verre) et la maquette ASCII déterministe de relecture (*Read-Back*).
4. **[Module 04 — Gouvernance multi-échelle de Couche 5, Adéquation en 5 piliers ($\mathcal{F}_{\mathrm{node}}$) & Décommissionnement propre en 6 portes](./04_governance_models.md)**
   Détaille comment $V_i(t) = B + R_i(t) = 1 + R_i(t)$ gouverne la double supermajorité du Noyau intangible (`8 000 bp` / `80 %`) et l'exercice îloté de `60 jours`, comment l'**Hyperviseur fractal à 3 niveaux** opère en **Équilibre dormant (« L'Asymptote $\TeX$ »)** à `<= 15 h/semaine` (`<= 900 min/semaine`), calcule $\mathcal{F}_{\mathrm{node}}$ en entiers 64 bits (avec invariants C++ purs) et exécute l'auto-dissolution propre de `col-adversaryd` en `< 100 ms`.
5. **[Module 05 — Flux BPMN 2.0 exécutables de Couche 4, Cascade d'adaptation à 3 niveaux & Répétition Oasis 10 000 ticks](./05_bpmn_workflows.md)**
   Illustre la machine à états couplée des Domaines A/B (vérification des 5 domaines, verrouillage `10 000 bp` de la dotation `FUS` pour taxes foncières, mise à zéro `< 100 ms` de `col-adversaryd` avec confinement propre `EPIPE`/`EOF` sur `l6_l7.sock`, et diffusion sortante $R_6$), la cascade BPMN à 3 niveaux et la séquence complète des 25 scénarios.
6. **[Module 06 — Extinction transitoire en Couche 7, Autonomie passive perpétuelle & Carapaces juridiques québécoises](./06_layer7_providers_and_apis.md)**
   Trace la trajectoire civilisationnelle ($D_t : 8\,500\,\mathrm{bp} \to 5\,000\,\mathrm{bp} \to \le 200\,\mathrm{bp} \to 0\,\mathrm{bp}$), la **Fiducie d'utilité sociale (`FUS`, art. 1270 C.c.Q.) perpétuelle dotée pour taxes foncières**, la Réserve naturelle reconnue (RLRQ, c. C-61.01), la liquidation et dissolution volontaire au `REQ` (art. 181, RLRQ, c. C-67.2) et le retournement complet de la membrane en solidarité sortante du Phare planétaire.


---

## Élévation d'ingénierie `v3.5` : économie des jalons `0`–`4` *Sentier de l'Horizon*, dotation fiscale actuarielle, liquidité et 6 manuels de chocs

* **Modules `01` et `02` :** Enregistrent `HorizonPathMilestoneLedgerV50`, `MemberStewardshipLoanTrancheV50`, la forme SHACL `omega:HorizonPathTransitionShape` et les intentions JSON-LD `@vocab: null` (`HorizonPathMilestoneAuditIntent`, `TransitionShockMitigationIntent`).
* **Modules `03` et `04` :** Ajoutent le **Simulateur *Sentier de l'Horizon*** (`/l6/omega/horizon-path-sim`), la **formule actuarielle `40×` de dotation fiscale** et la **réserve liquide anti-secte `>= 1 500 bp`**.
* **Modules `05` et `06` :** Ajoutent le BPMN 2.0 XML exécutable (`OmegaHorizonPathMilestoneAndEndowmentShockProcess`, `col:zeroFloatVerified="true"`), la table de transition Jalons `0`–`4`, la carapace québécoise `FUS` / `RLRQ c. C-67.2` et 6 manuels de chocs de transition.
