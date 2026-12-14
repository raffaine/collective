# Spécification architecturale et de cycle de vie détaillée — Scénario Zéro (`SCN-ZERO-SOFTWARE`)

* **Scénario conceptuel principal (QC / `fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise détaillée :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base historique pleine pile (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Alignement du Conseil Horizon (`v3.2`) :** [../../../../COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md](../../../../COUNCIL_GUIDANCE_SOVEREIGN_STACK_AND_BOOKS.md)

---

## 1. Finalité de la suite d'artefacts `qc/detailed/`

Alors que le [document conceptuel du Scénario Zéro](../README.md) présente la vision humaine, l'horizon fonctionnel, la gouvernance multi-échelle et la philosophie du cycle de vie dans le contexte montréalais et québécois, ce répertoire `qc/detailed/` rassemble les **plans d'ingénierie exécutables** nécessaires à la mise en œuvre complète du **cycle de vie autopoïétique du nœud et des ontologies** :

1. **Genèse du nœud (`NodeGenesisIntent`) :** Comment le tout premier nœud du Collectif s'amorce à partir d'une **Balise de Genèse** en Couche 7 (ex. serveur hébergé à Beauharnois `BHS` exécutant la pile complète des 7 couches et servant une lentille d'application HTML5 en Couche 6), ensemence son premier matériel local réusiné sur `VLAN 30`, rétrograde le serveur infonuagique en **mandataire de bordure sans état**, puis traite toutes les genèses ultérieures **100 % localement et autopoïétiquement**.
2. **Évolution du nœud (`NodeEvolutionIntent`) :** Comment un nœud actif croît selon trois axes couplés — **Échelle** ($\Delta N_s, \Delta N_p$, enveloppe énergétique et thermique hydronique adaptée à l'hiver québécois), **Aptitude de service aux intentions** ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) et **Réduction de la dépendance Couche 7** ($D_t \to 0\,\mathrm{bp}$) — en répétant la courbe de compromis sur `10 000 ticks` dans le canari **Oasis (`Couche 1b`, `0x01`)** avant toute promotion.
3. **Déclassement propre du nœud (`NodeDecommissionIntent`) :** Comment un nœud s'arrête, fusionne ou entre en **Équilibre dormant (« L'asymptote du $\TeX$ »)** proprement — en garantissant la réplication $r \ge 3$ vers Alexandrie (`Scénario Iota`), la diffusion du `TombstoneAndSuccessorManifest`, la clôture des canaux `BCC` et des baux physiques, le démontage automatisé des fournisseurs Couche 7 (`Phi_t = 0 CAD`) et l'effacement cryptographique en `< 100 ms` des clés privées de `col-kmsd`.
4. **Cycle de vie ontologique et des significations (`OntologyLifecycleIntent`) :** Comment les significations émergent dans les graphes dialectaux vernaculaires ($G_{\mathrm{dialect}}^{(k)}$ en français québécois et en langues de *Tiohtià:ke / Mooniyang*), se lient aux 13 dimensions entières SI de 64 bits QUDT et aux formes W3C `SHACL`, se ratifient en paquets hors ligne adressés par contenu (`Context_CID`), se compilent vers le bas (`L6 -> L2`) et se décompilent vers le haut en **Diffs sémantiques en Couche 6** lors d'une évolution matérielle (**Dérive de substrat**).

---

## 2. Architecture des artefacts et carte des fichiers

| Fichier | Portée architecturale | Principaux artefacts inclus |
| :--- | :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités sémantiques, justificatifs et cycle ontologique | • Progression d'identités (`did:web` Balise $\to$ `did:peer` maillé $\to$ clés à seuil `FROST` `t-de-n` et capacités `BBS+`)<br>• Cycle opérationnel en 6 étapes des intentions, significations et ontologies<br>• Tuples pluralistes de graphes nommés $\langle G_{\mathrm{thermo}}, G_{\mathrm{gov}}, G_{\mathrm{dialect}}\rangle$<br>• Schémas `@context` hors ligne, formes `SHACL` (`sh:NodeShape`) et dérivation `CID` préfixée par longueur (`RDFC v1.0` + `RFC 8785 JCS`) |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Intentions sémantiques JSON-LD canoniques et lectures déterministes | • `NodeGenesisIntent` (mode Balise héritée vs mode local autopoïétique)<br>• `NodeEvolutionIntent` (vecteur couplé Échelle $\times$ Aptitude $\mathcal{F}_{\mathrm{node}}$ $\times$ Dépendance $D_t$)<br>• `NodeDecommissionIntent` et `TombstoneAndSuccessorManifest`<br>• `OntologyLifecycleIntent`, `SovereignDataStorageVaultIntent` (`PaaS`) et `SpecializedComputeAndCompilationServiceIntent` (`SaaS`) |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Spécifications UI/UX et lentilles HTML5 / encre électronique Couche 6 | • **Lentille HTML5 de la Balise de Genèse** (maquettes ASCII, composants Web, cérémonie `#pair_token`, assistant de rétrogradation)<br>• **Observatoire Pareto Évolution et Aptitude vs Dépendance**<br>• **Lentille de cérémonie de déclassement propre et pierre tombale**<br>• **Studio ontologique SHACL et carte de réveil par dérive de substrat** |
| **[04_governance_models.md](./04_governance_models.md)** | Modèles de gouvernance multi-échelle ($N=1 \to N=2 \to N \gg 2$) | • Formule unifiée $V_i(t) = B + R_i(t) = 1 + R_i(t)$ (`10 000 + R_bp`) du démarrage à froid (`R_i(0)=0, B=1`)<br>• Seuils de ratification des compromis $\Delta D_t < 0$ vs $\Delta \mathcal{F}_{\mathrm{node}}$<br>• Quorums anti-sabotage au déclassement ($N_s > R_i(t) + 2$)<br>• Équilibre dormant (« L'asymptote du $\TeX$ ») et hyperviseur spatial (`cB`, `mW`, `mK`, `mm`) |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Flux déterministes BPMN 2.0 en Couche 4 (`col-execd`) | • `wf_zero_node_genesis_v32.bpmn` (Balise héritée $\to$ synchro locale $\to$ rétrogradation mandataire $\to$ réplication autopoïétique)<br>• `wf_zero_node_evolution_v32.bpmn` (diagnostic d'aptitude $\to$ cascade 3 niveaux $\to$ canari Oasis 10 000 ticks $\to$ bascule)<br>• `wf_zero_node_decommission_v32.bpmn` (terminaison propre en 6 portes)<br>• `wf_zero_ontology_lifecycle_v32.bpmn` (cycle Khronos en 5 phases + réveil par dérive de substrat) |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Fournisseurs Couche 7, API transitoires et carapace québécoise | • Fournisseurs VPS/métal nu au Québec (OVHcloud Beauharnois `BHS`, Vultr Montréal `YUL`, Hetzner) et contrats REST<br>• Fournisseurs DNS et TLS ACME (`CIRA .ca`, `deSEC.io`, Let's Encrypt RFC 8555) et démontage automatisé<br>• Diode Détox amont (GitHub/GitLab/Codeberg, caches Nix/Guix, *Software Heritage* `SWHID` et *OPIC/CIPO*)<br>• Carapace coopérative québécoise (*Loi sur les coopératives* RLRQ, c. C-67.2, *Caisse d'économie solidaire Desjardins*, *Virement Interac*, *Loi 25*, *Loi 101*) et canaux `PaaS`/`SaaS` |

---

## 3. Philosophie de réutilisabilité inter-scénarios

Chaque scénario du Collectif (`tau_genesis` jusqu'à `omega_decoupling`) reprend ce même triptyque du cycle de vie — **Genèse $\to$ Évolution (Échelle / Aptitude / Réduction de $D_t$) $\to$ Déclassement** — couplé à des ontologies de domaine ratifiées à travers le **Graphe ontologique** du Scénario Zéro. En établissant ici le pont d'amorçage depuis une balise Couche 7 vers un nœud local autopoïétique, tous les scénarios physiques subséquents (`Gamma` cuisine collective, `Alpha` atelier de fabrication, `Beta` mobilité hivernale et liens maillés, `Zeta` habitation en FUS, `Chi` clinique de proximité) peuvent instancier leur pile directement à partir d'une forge Scénario Zéro appairée, sans aucune dépendance envers l'Internet commercial.


---

## 4. Élévation d'ingénierie `v3.5` : *Groupe Numérique du Collectif* (`GNC`/`CDG`), Trousse Semence Stade I et notes dev *Oasis*

* ***Groupe Numérique du Collectif* (`GNC`/`CDG`) :** Organe initial de gouvernance de la Pile Souveraine (`CollectiveDigitalGroupCharterV50`, `Époques 0–3`, `aiAgentVotingWeightZeroVerified == true`, `founderCustodianDilutionRatchetEnforced == true`, coque `SHELL-06` d'`Épsilon`) dans les Modules `01`, `02`, `04` et `06`.
* **Notes d'intégration pour l'équipe *Oasis* (`OasisThresholdFiveFriendBootstrapSpecV50`) :** Contrat complet pour démarrer **Oasis (`Couche 1b`, `0x01`)** directement dans la lentille ***Le Seuil*** (`/l6/zero/home`) avec le départ modulable à 5 amis (*Étincelle solitaire*, *Foyer en duo*, *Cercle convivial*, curseurs libres) et automate `PASSIVE_ANCHOR_HOST` dans les Modules `01`, `02`, `03`, `05` et `06`.
* **Pile d'ingénierie Trousse Semence `5-Pack` Jour 0 :** Nomenclature matérielle (BOM) Stade I, protocole RAM uniquement sans flash sur téléphone, cérémonie Shamir `3-sur-5` et pare-feu `VLAN 30/40` dans les Modules `03`, `05` et `06`.

---

## 5. Extension de lentille `v3.6` : ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`) — Émancipation du silicium en société ouverte (`Zéro` + `Alpha` + `Thêta` + `Iota` + `Kappa`)

* **Ontologies et SHACL monde fermé (`01` §5) :** Ajoute `LithosOpenSiliconEmancipationLedgerV50` et `zero:shape.lithos_open_silicon_emancipation.v36` ([`shacl_zero_lithos_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) verrouillant les paliers `SIL_0`–`SIL_3`, la chaîne EDA ouverte RTL-vers-GDSII, RISC-V sans moteur de gestion propriétaire, la réplication `N >= 3` des PDK sans NDA, l'audit optique/MEB puce vs GDSII, l'`OSAT` céramique ouvert, le recyclage `UPW >= 9 000 bp`, l'interdiction sur aquitards secs, `0 ug` d'effluent `HF`/solvant, les résines sans PFAS, le binôme `k >= 2` en banc humide, l'exclusion résidentielle, l'accès MPW apprentis et la dérive `<= 50 bp`.
* **Intention sémantique (`02` §11) :** Ajoute `LithosOpenSiliconTapeoutAndEmancipationIntent` (`@vocab: null`, zéro flottant).
* **Console wireframe (`03` §5) :** Ajoute la console `/l6/zero/lithos` ***Lithos***.
* **Gouvernance et preuves entières (`04` §5) :** Formalise la conservation `UPW`, le verrou hydrogéologique, la parité `N >= 3` et la sécurité `k >= 2` dans le Grand Livre Thermodynamique.
* **BPMN 2.0 exécutable (`05` §5) :** Ajoute `ZeroLithosOpenSiliconEmancipationProcess` (`col:zeroFloatVerified="true"`).
* **BOM, carapace québécoise et guides (`06` §4) :** Détaille la BOM `SIL-1` (`OSAT` ouvert + écriture directe `405/365 nm`), la carapace `MELCCFP`/`CNESST`/`RSST`/`OIQ`/`Loi 29` et les guides `SIL-01`–`SIL-04`.
