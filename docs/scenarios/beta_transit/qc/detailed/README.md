# Spécification d'ingénierie et de cycle de vie détaillée — Scénario Bêta (`SCN-BETA-TRANSIT`, Édition Montréal / Québec `fr-ca`, `v3.3`)

* **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Spécification complète versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Objet de cette suite d'ingénierie détaillée (`qc/detailed/`)

Alors que le [README principal du Scénario Bêta](../README.md) expose la vision des cinq artères physiques (Personnes, Fret/`DAG BOM`, Exergie électrique, Boucles eau/thermique et Données `DTN`/Wi-Fi coopératif), ce répertoire `qc/detailed/` fournit les **spécifications techniques complètes** du **Cycle de vie autopoïétique des nœuds et des ontologies (`v3.3`)** compilées pour l'hiver montréalais (`-25 °C`, verglas, éponges urbaines) et le cadre juridique québécois sur les **trois domaines couplés** :

1. **Domaine A — Dépôt de fret, tournées en chaîne thermique et messagerie `DTN` (`BetaTransitDepotNode` — Artères 2 et 5) :**
   * Flotte hivernale de **triporteurs électriques à pneus cloutés** et remorques isolées, quai de quarantaine périphérique (`VLAN 40`), solveur `CVRP` entier (`eta_route >= 6 000 bp`), bacs inox `Euro` à chaîne froide hors gel (`[275 150, 277 150] mK` même par `-25 °C`) et maintien chaud (`>= 333 150 mK`), contrats `HTLC` par double toucher NFC, polygones **`No-Transit`** et caches NVMe `DTN` de `4 To`.
   * Consomme directement les descripteurs `MaterialStockLotV50` du `Scénario Alpha` (`storageVolumeCm3`, `transportMassMg`, `materialMaturityState`) et les lots `ColdChainTiffinLotV50` du `Scénario Gamma`.
2. **Domaine B — Interconnexion micro-réseau grand froid, boucles hydroniques et maillage Wi-Fi / `QIX` (`BetaArteryIntertieNode` — Artères 3, 4 et 5) :**
   * Bus domestiques `48V CC TBTS` et liaisons `380V HVDC` enterrées sous `>= 1,5 m`, batteries **Sodium-ion (`-20 °C`)** avec verrouillage charge `LiFePO4` sous `<= 0,0 °C`, îlotage mécanique `< 5 ms` (*Levier rouge*) et `< 16 ms` (`Hydro-Québec` / `CSA C22` / `IEEE 1547`), citernes hors-gel, *ruelles bleues-vertes* / marais filtrants `72 h`, boucles `PEX-a` enterrées, **plancher hydrologique matériel `>= 8 000 bp` (`80 %`)**, radio `LoRa 915 MHz` (`ISDE`) et maillage Wi-Fi 6E/7 & `60 GHz` `CAKE <= 5 ms` avec pont FSI coopératif (`QIX`).
3. **Domaine C — Mobilité conviviale des personnes, micro-transport accessible et flotte active sans GPS (`BetaPassengerMobilityNode` — Artères 1 et 5) :**
   * Parc de prêt gratuit sans GPS (vélos d'hiver, *bakfiets* familiaux `ISOFIX`, fauteuils roulants tout-terrain sous `SharedMobilityCustodyLeaseV50`), navettes électriques agenouillables (`<= 15 000 um`, rampe `<= 833 bp`, ancrages `ISO 10542`, cabine `<= 5 500 cB`), totems tactiles Braille / e-ink, diode `VLAN 40` unidirectionnelle **`GTFS-RT` (`STM` / `REM` / `exo`)**, et **priorité inconditionnelle dès 1 passager** + **Sanctuaire de mobilité d'urgence Chemin 4 (`R0_GUEST`, `0 CAD` / `0 BCC`)**.

---

## 2. Architecture des six modules d'ingénierie

| Module | Fichier | Portée technique principale |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Identités sémantiques, ontologie d'empaquetage cargo et cycle en 6 étapes :** DID des trois domaines, justificatifs `BBS+` `Scénario Kappa`, laissez-passer `R0_GUEST` (`AnonymousTransitSanctuaryPassV50`), `CargoManifestLotV50`, `AccessibleShuttleEnvelopeV50`, `VehicleCustodyLeaseIntent`, `NeighborhoodWifiMeshAndCooperativeIspIntent` et formes `SHACL` complètes. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Intentions sémantiques zéro-flottant et aptitude sur 5 piliers ($\mathcal{F}_{\mathrm{beta}}$) :** Charges JSON-LD 64 bits (`floats == []`, `@vocab: null`) pour genèse tri-domaine, tournée `CVRP`, `HydroTransferIntent` (`>= 8 000 bp`), évolution, fermeture 6 portes, `PassengerMobilityIntent` (`STM`/`REM`), `VehicleCustodyLeaseIntent` + `ConvivialExcursionMontageV50` et `NeighborhoodWifiMeshAndCooperativeIspIntent` (`CAKE <= 5 ms`, `QIX`). |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **UI/UX Couche 6 — *La Lentille de l'Atelier*, *Console de guidon* et modalités sans écran :** Maquettes WCAG AAA en français (`Loi 101`), localisateur SI québécois (`lb`, `gal/min`, `°F`, `kWh`), panneaux du Levier rouge `< 5 ms`, totems Braille/e-ink sur Sodium-ion `-20 °C` et lecteurs NFC de porche. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Gouvernance adaptative ($V_i(t) = 1 + R_i(t)$), veto `No-Transit` et Charte de dignité humaine :** Parité $N_s = 1$, veto dyadique $N_s = 2$, guilde $N_s > 2$, *Équilibre dormant*, rétrofits BMS/VESC Stade II depuis $R_i(0) = 0$, souveraineté du Levier rouge, plancher rivière `>= 80 %` et jurisprudence à deux vitesses (`8 200 / 4 500 cB`, `2 400 000 um`). |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Flux BPMN 2.0 exécutables en Couche 4 (`col-orchestratord`) :** Diagrammes Mermaid et XML BPMN 2.0 complets pour genèse, tournée `CVRP` + cascade 3 niveaux + `HTLC`, fermeture en 6 portes, mobilité accessible `STM`/`REM`, et montage d'excursion sans GPS. |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Fournisseurs Couche 7, libération flotte/réseau Stade I$\to$III et carapace juridique québécoise :** Adaptateurs `l6_l7.sock` (`CAD` uniquement), quai de groupage `VLAN 40`, `GTFS-RT` `STM`/`REM`/`exo`, WISP `ISDE Canada` / `CRTC` / `QIX`, `Hydro-Québec` / `CSA C22`, *Loi sur l'eau* (`RLRQ`, c. C-6.2), *Code civil du Québec* (`art. 2313, 2280, 1177, 1270`) et `Loi 25`. |

---

## 3. Invariants architecturaux transversaux

1. **Zéro virgule flottante (`floats == []`) :** Volumes (`storageVolumeCm3`), dimensions (`um`), masses (`transportMassMg`), plages thermiques (`mK`), bus électriques (`mV`, `mA`, `mW`), débits (`mL/s`), parts de débit naturel (`bp`), niveaux sonores (`cB`) et vibrations harmoniques (`ug_rms`) sont exclusivement encodés en entiers 64 bits.
2. **Frontière monde fermé (`@vocab: null`) :** Tout champ JSON-LD non déclaré est rejeté à la bordure `col-gatewayd` avec épinglage hors-ligne d'un `Context_CID`.
3. **Planchers écologiques et de survie constitutionnels (`CCI-2`) :** Prise d'eau verrouillée matériellement pour préserver `>= 8 000 bp` (`80 %`) du débit naturel ; réserve domestique `R0` verrouillée (`SoC_bp >= 3 000 bp`) ; Levier rouge `< 5 ms` dans chaque foyer ; zéro suivi GPS en Domaine C ; gratuité totale (`0 BCC` / `0 CAD`) pour l'entraide interne et l'accueil Chemin 4 (`R0_GUEST`).
4. **Respect aveugle au domaine de l'hyperviseur de nœud enveloppant (`CCI-4`) :** Baux physiques de voirie et de borne (`cB`, `mW`, `mm`) respectant la souveraineté `No-Transit` des ruelles vertes et blocs résidentiels.


---

## 4. Index des modules de l'approfondissement d'ingénierie `v3.5`

Chaque module détaillé de ce répertoire a été porté au niveau d'ingénierie `v3.5` sans virgule flottante :

| Module | Mise à niveau d'ingénierie `v3.5` | Artefacts canoniques |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Verrous SHACL en monde fermé pour cinq artères, levier `< 5 ms`, flotte sans GPS et *Source Vive* | `FiveArteryMobilityAndNoTransitLedgerV50`, `WellspringWaterAndColdChainLedgerV50`, `beta:FiveArteryTransitAndWellspringShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Intentions d'audit en entiers 64 bits (`@vocab: null`) pour mobilité, seuil, SoC et chaîne du froid | `FiveArteryMobilityAndNoTransitAuditIntent`, `WellspringWeirMicrogridAndColdChainAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §6 | Totem hors ligne braille `0 mW` / E-Ink solaire `Piper TTS` de dépôt et de rue | `/l6/beta/depot-totem-console` |
| [04_governance_models.md](./04_governance_models.md) §5 | Preuves entières de débit écologique (`>= 8000 bp`), SoC (`>= 3000 bp`) et chargement vélo-cargo | `SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION`, `SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §8 | XML BPMN 2.0 sans virgule flottante sur toute la suite + boucle cinq artères/*Source Vive* | `BetaFiveArteryWellspringAndNoTransitLoopProcess` (plus les 5 flux `v3.3` durcis) |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §6–§7 | Nomenclature Stade I levier/totem/seuil/`VLAN 40`, complément carapace Québec et 8 procédures | `TRNS-01`–`TRNS-08` |
| **Lentille `v3.6` ***Xénia***** | `01`–`06` — Entraide intermunicipale/provinciale (`Horizons: Towns`) et transnationale (`Horizons: Earth`) sur les 5 artères + conformité droit d'auteur/*Loi 25* Artère 5 | `XeniaCrossBorderFiveArteryMutualAidLedgerV50`, `/l6/beta/xenia`, `BetaXeniaCrossBorderFiveArteryProcess` |
