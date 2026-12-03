# Suite d'ingénierie détaillée (`v3.3`) — Scénario Épsilon : Café-portail de tiers-lieu Zéro-ID, commun informatique hydronique et carapace coopérative (`SCN-EPSILON-COWORK`)

* **Identifiant du scénario :** `SCN-EPSILON-COWORK`
* **Vague horizontale :** Vague E (Tiers-lieu, recherche épistémique, culture et guildes polycentriques)
* **Présentation conceptuelle (FR-CA) :** [../README.md](../README.md)
* **Version anglaise détaillée :** [../../detailed/README.md](../../detailed/README.md) · [Conceptuel EN](../../README.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Spécification complète versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Architecture à deux domaines du commun informatique de tiers-lieu et de la carapace coopérative québécoise

Le Scénario Épsilon (`SCN-EPSILON-COWORK`) régit la membrane civique de tiers-lieu montréalais, la grappe informatique partagée à récupération thermique hivernale, l'hyperviseur enveloppant de plancher multi-guildes et la **`Carapace-comme-Service`** juridique, fiscale et d'assurance à travers deux domaines souverains couplés :

1. **Domaine A (`EpsilonThirdPlacePortalAndComputeNode` — Portail de ruelle/rue Zéro-ID, cotravail double-VLAN, hyperviseur enveloppant multi-guildes et commun informatique hydronique $\ge 8\,000\,\mathrm{bp}$) :**
   * Exploite le **Portail municipal ouvert du voisin Zéro-ID** sur rue (`zeroIdCookiesAndTrackingCount == 0`), permettant aux voisins externes de consulter en direct les preuves de niveau sonore et de qualité de l'air en limite de lot (`Scénario Lambda`/`Theta`), de parcourir les calendriers des repas et ateliers, de réserver une table de réunion ou d'envoyer des demandes (`NeighborPetitionOrInquirySubmission` assainie via `Scénario Rho`).
   * Impose la **segmentation matérielle double-VLAN par sélecteur rotatif en laiton (`VLAN 40` DMZ externe vs `VLAN 30` Communs souverains, `vlanCrossLeakagePacketsCount == 0`)** et les salles d'étude et de programmation silencieuses à $\le 4\,000\,\mathrm{cB}$ ($40,0\,\mathrm{dBA}$, `deepFocusAcousticCapMaxCb <= 4000`).
   * Héberge l'**Hyperviseur enveloppant de plancher multi-guildes** (`EnvelopingBoundaryLeaseV50` : `cB`, `mW`, `mK`, `mm`), permettant à $K$ nœuds enfants autonomes superposés (artisans $N = 1$ important des chartes de guilde externes de Couche 5, cellules logicielles, établis électroniques et café de quartier) de coexister dans un même local sous **Jurisprudence à deux vitesses** sans traités bilatéraux en $O(K^2)$.
   * Capte $\ge 8\,000\,\mathrm{bp}$ ($80\,\%$, `computeHydronicHeatRecoveryMinBp >= 8000`) de la dissipation thermique des serveurs par refroidissement liquide sur plaques froides en cuivre entre $320\,000\text{ et }333\,150\,\mathrm{mK}$ ($47\text{ à }60\,^\circ\mathrm{C}$), exportée par boucles PEX-a enfouies sous la ligne de gel ($\ge 1,5\,\mathrm{m}$) directement vers les douches des bains publics du `Scénario Zeta` et les serres solaires hivernales du `Scénario Gamma`, avec îlotage `< 16 ms` (`Hydro-Québec` / CSA C22.2 / IEEE 1547).
2. **Domaine B (`EpsilonCooperativeCarapaceAndGpoNode` — Carapace coopérative RLRQ, c. C-67.2, achats regroupés en gros `GPO` et mutuelle d'assurance parapluie) :**
   * Met en quarantaine $100\,\%$ des champs fiduciaires externes (`CAD`), calendriers fiscaux (`Revenu Québec` / `ARC`, `TPS/TVQ`) et polices d'assurance à l'intérieur de l'enclave à accès restreint `carapace:fiduciary` (`col-adversaryd`, `generalLensFiatFieldsCount == 0`) afin que les lentilles courantes de Couche 6 demeurent totalement exemptes d'étiquettes de prix ou de paperasse corporative.
   * Regroupe les commandes d'intrants de base provenant de `Scénario Alfa`, `Gamma`, `Chi`, `Nu`, `Theta` et `Xi` en commandes de gros **Group Purchasing Organization (`GPO`)** à rabais de volume (`GpoWholesaleAggregationIntent`, suivies par `storageVolumeCm3` et `transportMassMg`), en consignant chaque dépendance externe au **Registre de dépendance Couche 7 sur 5 domaines ($D_t$, `Scénario Ômega`)** et en réglant les factures mensuelles jusqu'à $\Phi_t = 0\text{ CAD}$, avec appui de la **Caisse d'économie solidaire Desjardins** et du réseau des **Accorderies**.

---

## 2. Index des modules (suite d'ingénierie détaillée en 7 fichiers)

| Fichier de module | Portée et couverture technique |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités de nœuds à deux domaines (`EpsilonThirdPlacePortalAndComputeNode`, `EpsilonCooperativeCarapaceAndGpoNode`), sanctuaire de café, imprimerie, Wi-Fi et requête civique en Voie 4 (`AnonymousThirdPlaceAndPortalSanctuaryPassV50`), lots de stock physiques (`GpoWholesaleAndPrintStockLotV50` avec `storageVolumeCm3` et `transportMassMg`), formes `SHACL` double-VLAN et carapace, et **Cycle de vie opérationnel des ontologies en 6 étapes** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Charges utiles JSON-LD complètes (`@vocab: null`, SI entiers 64 bits, `floats == []`) pour `MultiDomainWorkspaceAndCarapaceIntent`, `GpoWholesaleAggregationIntent`, `NeighborPetitionOrInquirySubmission`, `CarapaceFiduciarySettlementNotice`, les trois montages trans-scénarios (`ThirdPlaceComputeToHydronicBathhouseMontageV50`, `MultiGuildGpoAndZeroBillCarapaceMontageV50`, `CircularReturnableL7DeliveryMontageV50`) et les 4 intentions autopoïétiques de cycle de vie (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentilles d'application de Couche 6 (*Portail municipal ouvert du voisin Zéro-ID*, *Afficheur acoustique de bureau et moniteur à diode VLAN*, *Studio fiduciaire de la carapace coopérative*, *Lentille de l'hyperviseur de nœud enveloppant* et *Sélecteur rotatif physique en laiton*) ainsi que les lectures déterministes (*Read-Backs*). |
| **[04_governance_models.md](./04_governance_models.md)** | Voix unifiée $V_i(t) = 1 + R_i(t)$ à toutes les échelles humaines ($N = 1$ artisan ou télétravailleur superposé $\to N_s \ge 1, N_p > 1$ véranda d'étude de ruelle et cercle `GPO` $\to$ carrefour multi-guildes), Jurisprudence à deux vitesses entre $K$ nœuds enfants superposés, rotation fiduciaire par sortition VRF, **Équilibre dormant (« L'Asymptote $\TeX$ »)**, **Équation d'aptitude à servir l'intention ($\mathcal{F}_{\mathrm{node}}$)** en 5 piliers entiers 64 bits et **Séquence de fermeture propre en 6 portails**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Machines d'états exécutables BPMN 2.0 (`mermaid` et XML), **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux**, machine d'états double-VLAN et jurisprudence de plancher à deux vitesses, les 3 flux d'orchestration de montages trans-scénarios et les 4 flux de cycle de vie autopoïétiques. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptateurs Couche 7 pour API de gros `GPO`, carapace juridique tripartite québécoise (`art. 2267 C.c.Q.` + Coopérative de solidarité/travail RLRQ, c. C-67.2 + `FUS art. 1270 C.c.Q.` + `LNT` / `CNESST` / `Loi 25` / `Caisse Desjardins` / `Accorderies`), Filtre de camouflage sémantique ordinaire et progression matérielle Stade I $\to$ Stade III (**Libération Zero-Stat**). |

---

## 3. Résumé des invariants architecturaux

* **Invariant filaire strict SI entier 64 bits :** Toutes les quantités utilisent des entiers signés 64 bits (`int64_t`) dans les unités SI ou points de base canoniques (`mg`, `mm`, `cm3`, `mK`, `mW`, `cB`, `ms`, `s`, `bp`). Les types à virgule flottante sont rejetés dès l'ingestion en Couche 6 (`ERR_FLOAT_PROHIBITED`).
* **Invariant d'isolement physique double-VLAN (`ERR_VLAN40_TO_VLAN30_CROSS_LEAK`) :** `vlanCrossLeakagePacketsCount == 0` est garanti par des sélecteurs rotatifs physiques en laiton et des diodes optiques/matérielles de paquets entre le `VLAN 40` (portables corporatifs MDM externes) et le `VLAN 30` (communs souverains).
* **Quarantaine fiduciaire et plafond de mise à zéro $\Phi_t = 0\text{ CAD}$ (`ERR_FIAT_LEAK_INTO_GENERAL_LENS`) :** `generalLensFiatFieldsCount == 0` en dehors de `carapace:fiduciary`, et l'admission commerciale externe ralentit automatiquement dès que les obligations mensuelles du nœud atteignent $\Phi_t = 0\text{ CAD}$.
