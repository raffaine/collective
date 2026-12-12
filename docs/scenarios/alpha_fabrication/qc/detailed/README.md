# Spécification d'ingénierie et de cycle de vie détaillée — Scénario Alpha (`SCN-ALPHA-FAB`, Édition Montréal / Québec `fr-ca`, `v3.3`)

* **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Spécification complète versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Objet de cette suite d'ingénierie détaillée (`qc/detailed/`)

Alors que le [README principal du Scénario Alpha](../README.md) expose la vision d'ensemble de la fabrication conviviale, des plans paramétriques et de la Bibliothèque d'outils, ce répertoire `qc/detailed/` rassemble les **spécifications d'ingénierie prêtes pour l'implémentation** du **Cycle de vie autopoïétique des nœuds et des ontologies (`v3.3`)** adaptées au climat hivernal, aux unités de chantier et au droit civil du Québec sur les deux domaines couplés de `SCN-ALPHA-FAB` :

1. **Domaine A — L'Atelier de fabrication multimodale, de rétrofit et de remanufacture (`AlphaFabShopNode`) :**
   * Postes fixes et semi-fixes alimentés sur micro-réseau `48V CC` avec îlotage `< 16 ms` (`Hydro-Québec` / `CSA C22`) : toupies CNC 3/4 axes, impression additive polymère/métal, menuiserie structurale `CSA O86` (*Kigumi* `Scénario Xi`), soudure TIG/MIG, électronique/bobinage et **Banc de rétrofit hybride Droit à la réparation Stade II** (produisant cartes RISC-V `GRBL`/`LinuxCNC`, butées optiques `< 5 ms`, capteurs harmoniques MEMS et contrôleurs grand froid sur batterie Sodium-ion `-20 °C`).
2. **Domaine B — La Bibliothèque d'outils de quartier, Café de réparation et Réserve de matériaux (`AlphaToolLibraryNode`) :**
   * Prêt d'outils portatifs (`50–400+` outils étiquetés QR/NFC sous baux cryptographiques `ToolCustodyLeaseV50` encadrés par le **prêt à usage du `C.c.Q.`**), comptoir diagnostique de **Café de réparation** (`LifecycleRepairIntent` sous **Projet de loi 29**), **Réserve de démontage circulaire et d'inventaire `fBOM`** (`MaterialDisassemblyIntent`), plages créatives hors pointe en $R_0$ (`PersonalSlotIntent` avec `0` télémétrie) et **Accueil de réparation d'urgence Chemin 4 (`R0_GUEST`, `AnonymousRepairSanctuaryTicketV50`)**.

---

## 2. Architecture des six modules d'ingénierie

| Module | Fichier | Portée technique principale |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Identités sémantiques, ontologie des matériaux (`RAW_FEEDSTOCK` vs `DEVELOPED_INTERMEDIATE`) et cycle en 6 étapes :** DID double domaine, justificatifs `BBS+` du `Scénario Kappa`, jetons zéro-identité `R0_GUEST`, `MaterialStockLotV50`, `VisualArtifactBundleV50`, `RecursiveCompositeNodeV50` et formes `SHACL` complètes. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Intentions sémantiques zéro-flottant, fabrications composites récursives et équation d'aptitude à 5 piliers ($\mathcal{F}_{\mathrm{alpha}}$) :** Charges JSON-LD 64 bits (`floats == []`, `@vocab: null`) pour genèse, évolution, fermeture en 6 portes, dérive de substrat, réparation `R0_GUEST`, créneau $R_0$, et les **6 plans phares** (`Lit Kigumi`, `Matelas sans colle`, `Jardinière roulante`, `Collecteur hydronique grand froid`, `Poulailler mobile`, `Trousse boulangerie/pâtes`). |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **UI/UX Couche 6 — *La Lentille de l'Atelier*, compositeur BPMN et modalités sans écran :** Maquettes et WebComponents WCAG AAA en français (`Loi 101`), localisateur SI québécois (`"2×4"`, `"3/4 de pouce"`, `"calibre #16"` $\to$ `um`), extension Blender *Collective Alpha Studio*, bornes e-ink, pédales et voix locale hors-ligne. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Gouvernance adaptative à l'échelle ($V_i(t) = 1 + R_i(t)$) et hyperviseur de nœud enveloppant :** Parité $N_s = 1$, veto dyadique $N_s = 2$, guildes $N_s > 2$, *Équilibre dormant*, veto éthique de la Chambre ($N_p$), intégration `R_i(0) = 0` par rétrofits Stade II et jurisprudence à deux vitesses (`cB`, `mW`, `ng/m³`). |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Flux BPMN 2.0 exécutables en Couche 4 (`col-execd`) et cascade en 3 niveaux :** Diagrammes Mermaid et XML BPMN 2.0 complets pour genèse, cascade 3 niveaux, évolution, fermeture 6 portes, fabrication composite récursive et les plans phares 1 à 6. |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Fournisseurs Couche 7, libération Stade I$\to$III et carapace juridique québécoise :** Adaptateurs `l6_l7.sock` (`col-adversaryd` exclusivement en `CAD`, zéro devise étrangère), coupure automatique $\Phi_t = 0\text{ CAD}$, commodat `C.c.Q.`, **Projet de loi 29** (droit à la réparation), **Coopérative de solidarité (`Loi sur les coopératives`)**, **`FUS` (`art. 1270 C.c.Q.`)** et **`CNESST / RSST / CSA Z460`**. |

---

## 3. Invariants architecturaux transversaux

1. **Zéro virgule flottante (`floats == []`) :** Toutes les grandeurs (`um`, `mW`, `cB`, `ng_m3`, `ug_rms`, `uJ`, `s`, `bp`) sont encodées strictement en entiers signés ou non signés 64 bits.
2. **Frontière monde fermé (`@vocab: null`) :** Toute propriété JSON-LD non déclarée est rejetée à la bordure `col-gatewayd` avec épinglage hors-ligne d'un `Context_CID`.
3. **Confidentialité créative en $R_0$ et sanctuaire Chemin 4 (`CCI-2`) :** Aucune télémétrie d'objet sur `PersonalSlotIntent` ; réserve matérielle de `1 500 bp` dédiée aux réparations d'urgence sans pièce d'identité (`R0_GUEST`).
4. **Respect aveugle au domaine de l'hyperviseur de nœud enveloppant (`CCI-4`) :** Baux physiques stricts (`cB`, `mW`, `mK`, `ng_m3`) compatibles avec les ruelles vertes et bâtiments résidentiels montréalais.


---

## 4. Index des modules de l'approfondissement d'ingénierie `v3.5`

Chaque module détaillé de ce répertoire a été porté au niveau d'ingénierie `v3.5` sans virgule flottante :

| Module | Mise à niveau d'ingénierie `v3.5` | Artefacts canoniques |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §5 | Verrous SHACL en monde fermé pour fabrication conviviale, chutes, roulements/poussières et *Kintsugi*/Modalité 6 | `ConvivialFabAndOffcutCribLedgerV50`, `KintsugiAndModality6CircularLedgerV50`, `alpha:ConvivialFabAndToolLibraryShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intentions d'audit en entiers 64 bits (`@vocab: null`) pour chutes, vibrations, poussières et veto éthique | `ConvivialFabAndOffcutCribAuditIntent`, `ShopBearingDustAndEthicalVetoAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §6 | Console murale E-Ink étanche aux poussières pour prêt NFC, casier de chutes et jauges de sécurité | `/l6/alpha/workshop-crib-console` |
| [04_governance_models.md](./04_governance_models.md) §5 | Preuves entières de rendement matière, RMS roulements, PM2.5, réserve `R0` et verrou anti-armement | `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`, `SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §3 | XML BPMN 2.0 sans virgule flottante sur toute la suite + boucle chutes, sécurité et veto éthique | `AlphaFabOffcutCribAndSafetyLoopProcess` (plus les 6 flux `v3.3` durcis) |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | Nomenclature Stade I `IIS3DWB`/`SPS30`/HEPA/NFC, carapace **Loi 29** & `CNESST` québécoise et 6 procédures | `FAB-01`–`FAB-06` |
