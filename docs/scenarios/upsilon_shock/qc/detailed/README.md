# Suite de spécifications d'ingénierie détaillées (`v3.3`) — Scénario Upsilon : Amortissement des chocs écologiques, micro-réseaux *Black-Start* et Refuge de Foyer Ouvert (`SCN-UPSILON-SHOCK`)

* **Identifiant du scénario :** `SCN-UPSILON-SHOCK`
* **Vague horizontale :** Vague F (Santé, résilience, vieillissement, justice transformatrice et découplage terminal)
* **Aperçu conceptuel (`fr-CA`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition brésilienne (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base complète versionnée :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## 1. Architecture de nœuds opérationnels à double domaine

Pour éviter que l'ingénierie physique des disjoncteurs de micro-réseau et de l'hydrologie ne soit confondue avec la gouvernance civique d'urgence et les jubilés de dettes — ou vice versa — le Scénario Upsilon sépare sa surface opérationnelle en deux archétypes de nœuds spécialisés :

1. **Domaine A — Micro-réseau *Black-Start* `< 16 ms`, délestage en 5 niveaux et éponge hydrologique *Keyline* (`UpsilonSub16msBlackStartAndWatershedSpongeNode`) :**
   * **Responsabilité centrale :** Gouverne les **Ouvrages préventifs de paysage-éponge et coupe-feu** (rigoles *Keyline* au biochar `Scénario Mu`, *ruelles bleues-vertes*, ceintures feuillues hydratées `Scénario Eta`, stockage hors gel `>= 1,5 m`), l'**Îlotage autonome du micro-réseau en `< 16 ms` (`CSA C22.2` / `IEEE 1547`, `islandingBreakerTripMaxMs <= 16`)** avec protection électrochimique grand froid (`LiFePO4` verrouillé sous `0,0 °C` et cellules **Sodium-ion** à `-20 °C`), le **Délestage déterministe en cinq niveaux** (préservant Niveaux 1–2 : chaînes du froid `Chi` `[275 150, 277 150] mK`, oxygène, air filtré `HEPA`/`MERV-16`, eau potable et marmites `Gamma` pendant $\ge 72\text{ heures}$ sans soleil) et la **Continuité hors ligne E-Ink `0 mW` et `LoRa Reticulum` 14 jours** (`MicrogridIslandingAndLandscapeAttestation`, `EmergencyResilienceAndRefugeStockLotV50` : `storageVolumeCm3`, `transportMassMg`).
   * **Invariants constitutionnels :** Ouverture du disjoncteur d'îlotage en $\le 16\,\mathrm{ms}$, autonomie minimale `259 200 s` (72 heures) aux Niveaux 1/2 (`tier1Tier2AutonomyMinSec >= 259200`) et plancher de débit écologique $\ge 8\,000\,\mathrm{bp}$ ($80\,\%$).
2. **Domaine B — Refuge de Foyer Ouvert sans pièce d'identité, extinction anti-autoritaire de 72 heures et Jubilé vérifié par choc (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) :**
   * **Responsabilité centrale :** Gouverne le **Refuge de Foyer Ouvert sans pièce ID (`EcologicalShockAndRefugeIntent`, `openHearthNeighborRefugeFeeUj == 0`)**, les **Rondes physiques en `< 30 min` auprès des aînés (`Phi`) et nourrissons (`Delta`)**, l'**Extinction matérielle anti-autoritaire figée à 72 heures (`259 200 s`) (`EmergencySunsetReaffirmation`, `emergencyDurationMaxSec <= 259200`, `martialLawCivicSuspensionBanned == true`)** et le **Jubilé des communs vérifié par choc (`ShockVerifiedJubileeRatification`)** remettant à `0 uJ` les soldes négatifs `BCC` des nœuds sœurs sinistrés et mobilisant les corvées `Scénario Pi`/`Xi`.
   * **Invariants constitutionnels :** Zéro paiement ni pièce d'identité exigé au Refuge de Foyer Ouvert (`openHearthNeighborRefugeFeeUj == 0`), zéro suspension martiale du plancher civique $B=1$ (`martialLawCivicSuspensionBanned == true`) et révocation automatique sur horloge monotone à $t = 259\,200\,\mathrm{s}$.

---

## 2. Index modulaire d'ingénierie

| Module | Lien | Portée d'ingénierie et cible de vérification |
| :--- | :--- | :--- |
| **Module 01 : Identités, ontologies et SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Formes `SHACL` bi-domaines (`UpsilonSub16msBlackStartAndWatershedSpongeNode`, `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`), `EmergencyResilienceAndRefugeStockLotV50`, montages inter-scénarios, laissez-passer Voie 4 `AnonymousOpenHearthDisasterRefugePassV50` et cycle de vie ontologique en 6 étapes. |
| **Module 02 : Intentions sémantiques et charges** | [02_semantic_intents.md](./02_semantic_intents.md) | Charges JSON-LD sans flottant et `@vocab: null` pour `MicrogridIslandingAndLandscapeAttestation`, `DroughtBufferingAndAquiferRechargeIntent`, `MutualisticWildlifeCoexistenceAndBufferIntent`, `EcologicalShockAndRefugeIntent`, `ShockVerifiedJubileeRatification`, montages et cycle de vie. |
| **Module 03 : UI/UX, lentilles et sans-écran** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 6 lentilles souveraines (Console E-Ink bistable `0 mW`, Panneau d'accueil Refuge de Foyer Ouvert, Téléavertisseur `LoRa` 14 jours, Compte à rebours mécanique 72 h, Observatoire Jubilé, Borne Voie 4), localisation SI et maquettes ASCII. |
| **Module 04 : Gouvernance et aptitude** | [04_governance_models.md](./04_governance_models.md) | Voix unifiée $V_i(t) = 1 + R_i(t)$ sans loi martiale, extinction anti-autoritaire de 72 heures, aptitude 5 piliers ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) et terminaison en 6 portes. |
| **Module 05 : Flux BPMN 2.0 exécutables** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Automates Mermaid pour îlotage `< 16 ms` et délestage 5 niveaux, Refuge de Foyer Ouvert et extinction 72 h, Jubilé vérifié par choc, Cascade C4 à 3 niveaux, montages et cycle de vie. |
| **Module 06 : Fournisseurs C7, API et rétrofits** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Sécurité civile du Québec (`MSP` / `SIM`), radioamateurs (`RAQI` / `ISDE`), normes `Hydro-Québec` / `CSA C22.2` / `IEEE 1547`, exonération `art. 1471 C.c.Q.`, conservation `LQE`/`MRNF`/`FUS` et libération Stade I $\to$ Stade III. |

---

## 3. Index des Artefacts d'Ingénierie `v3.5`

| Module | Section `v3.5` | Artefacts Canoniques et Invariants |
| :--- | :--- | :--- |
| [`01_identities_and_ontologies.md`](./01_identities_and_ontologies.md) | §4 | `BlackStartIslandingAndDroughtSpongeLedgerV50`, `OpenHearthRefugeAnd72hSunsetJubileeLedgerV50`, `upsilon:BlackStartRefugeAndWildlifeShape` (`islandingBreakerTripMaxMs <= 16`, `emergencyDurationMaxSec <= 259200`, `openHearthNeighborRefugeFeeUj == 0`) |
| [`02_semantic_intents.md`](./02_semantic_intents.md) | §5 | `BlackStartDroughtAndWildlifeBufferAuditIntent`, `OpenHearthRefugeSunsetAndJubileeAuditIntent` (`@vocab: null`, SI entier 64 bits, `floats == []`) |
| [`03_ui_ux_and_lenses.md`](./03_ui_ux_and_lenses.md) | §4 | Console hors ligne `0 mW` E-Ink/HTML5 `/l6/upsilon/refuge-blackstart-console` pour îlotage `< 16 ms`, délestage 5 niveaux, éponge sécheresse, faune et caducité 72 h |
| [`04_governance_models.md`](./04_governance_models.md) | §5 | Preuves entières 64 bits d'autonomie `>= 72 h`, eaux grises `>= 8 500 bp`, débit écologique `>= 8 000 bp` et verrou `SCHEMA_VIOLATION_MARTIAL_LAW_OR_SUNSET_BYPASS` |
| [`05_bpmn_workflows.md`](./05_bpmn_workflows.md) | §6 | `UpsilonBlackStartRefugeSunsetAndJubileeProcess` (`col:zeroFloatVerified="true"`) Mermaid + BPMN 2.0 XML exécutable |
| [`06_layer7_providers_and_apis.md`](./06_layer7_providers_and_apis.md) | §5–§7 | Nomenclature Matérielle Stade I Îlotage/LoRa/HEPA/Sécheresse/Faune, Carapace Québec (`FR-CA`) `LSC`/`CSA C22.3`/`LCMVF`/`MELCCFP` et 6 Guides (`SHK-01`..`SHK-06`) |

---

## 4. Ajout de la Lentille `v3.6` : ***Ligne de Havre*** (*Harborline*, `Upsilon + Chi`) — Corridors Transfrontaliers `R3`–`R6` de Catastrophe et d'Afflux Clinique (`/l6/upsilon/harborline`)

En préservant ***Refuge*** (`/l6/upsilon/refuge`) et ***Lumière Douce*** (`/l6/chi/steady-light`) intacts (`existingRefugeAndClinicalLensesPreserved == true`), les six modules ajoutent le pont **`v3.6` *Ligne de Havre*** (`LENS-UPSILON-HARBORLINE`) :
* **Module 01 :** `HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50` au *Grand Livre Thermodynamique* + contrat W3C `SHACL` fermé [shacl_upsilon_harborline_v36.jsonld](../../../../../core/6_intent/shacl/shacl_upsilon_harborline_v36.jsonld).
* **Module 02 :** Intentions entières `@vocab: null` `HarborlineCrossBorderDisasterSurgeIntent` et `HarborlineClinicalColdChainRelayIntent`.
* **Module 03 :** Console hors ligne E-Ink 0-mW / LoRa ***Ligne de Havre*** (`/l6/upsilon/harborline`).
* **Module 04 :** Preuves de Non-Effacement, Caducité 72 h, Bornes Thermiques `[275150, 277150] mK` et Jubilé Vérifié par Choc.
* **Module 05 :** Flux BPMN 2.0 XML exécutable `UpsilonChiHarborlineCrossBorderSurgeProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Matrice de Carapaces d'Urgence (*Santé Canada*/`LSC`/`ANVISA`/`FDA`/`OMS`) et guides `HBL-01`..`HBL-04`.
