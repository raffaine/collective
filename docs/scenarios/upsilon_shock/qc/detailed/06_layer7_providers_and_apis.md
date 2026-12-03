# Module 06 : Fournisseurs de Couche 7, sécurité civile citoyenne (`MSP`), radioamateurs (`RAQI` / `ISDE`), normes d'îlotage `Hydro-Québec` / `CSA C22.2` et libération Zéro-État — Scénario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scénario :** Scénario Upsilon — Amortissement des chocs écologiques, micro-réseaux *Black-Start* et Refuge de Foyer Ouvert (`SCN-UPSILON-SHOCK`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture de frontière Couche 7 à double mode (`col-gatewayd`)

Tant le **Domaine A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)** que le **Domaine B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)** communiquent avec les distributeurs d'électricité (`Hydro-Québec`), les autorités de sécurité civile (`MSP` / Sécurité civile de Montréal `SIM`) et les agences hydriques et fauniques exclusivement via `col-gatewayd` sous deux modes constitutionnellement séparés :

1. **Portée transitoire / d'approvisionnement en Couche 7 (`policy:commons_plus_l7_zero_bill`) :**
   * **Programmes municipaux et provinciaux de résilience, *ruelles bleues-vertes* et restauration de bassins versants :** Accède aux subventions non coercitives d'adaptation climatique, de *parcs éponges* / *ruelles bleues-vertes* de la Ville de Montréal et de restauration des milieux hydriques (`MELCCFP`) via la carapace coopérative du `Scénario Épsilon` pour accélérer ouvrages *Keyline* au biochar et parcs de batteries grand froid, en rejetant toute clause donnant un accès ou contrôle à distance sur les disjoncteurs du nœud.
   * **Partage unidirectionnel de télémétrie météo, crue et incendie :** Diffuse en temps réel par `LoRa` des relevés anonymisés de précipitations, niveau des cours d'eau et périmètre de fumée ou d'incendie vers les services d'incendie (`SIM`) et la Sécurité civile du Québec (`MSP`) sans jamais exposer la topologie interne du nœud.
2. **Portée purement défensive en Couche 7 (Équipe citoyenne de résilience, radio d'urgence, immunité du secours désintéressé et défense des eaux et de la faune) :**
   * **Équipe citoyenne de sécurité civile, radioamateurs d'urgence (`RAQI` / `ISDE Canada`) et bouclier humanitaire (`art. 1471 C.c.Q.`) :** Inscrit l'équipe de quartier en tant qu'organisme partenaire volontaire sous la ***Loi sur la sécurité civile* du Québec (`MSP`)**, exploite les relais hors réseau avec les **Radioamateurs d'urgence du Québec (`RAQI` / `ARES` / `ISDE Canada`)** et protège l'accueil gratuit au Refuge de Foyer Ouvert (`0 uJ` / `0 CAD`) sous l'exonération légale du secours désintéressé (**`art. 1471 C.c.Q.`** — Bon Samaritain).
   * **Interconnexion anti-îlotage certifiée (`Hydro-Québec` / `CSA C22.2` / `IEEE 1547-2018` / `CCQ Chapitre V`) et protection des eaux et de la faune (`LQE` / `MRNF` / `FUS`) :** Certifie la coupure galvanique en `< 16 ms` afin de protéger à $100\,\%$ les monteurs de ligne d'`Hydro-Québec` contre toute réalimentation lors de pannes de verglas, tout en verrouillant rigoles éponges, débits écologiques $\ge 8\,000\,\mathrm{bp}$ ($80\,\%$) et coexistence faunique non létale au sein de **Fiducies d'utilité sociale (`FUS`, `art. 1270 C.c.Q.`)**, de servitudes de conservation réelles (`art. 1177 C.c.Q.`) et de réserves naturelles reconnues.

---

## 2. Carapaces législatives adaptatives (Liens globaux et Québec / Canada)

`col-gatewayd` compile automatiquement la télémétrie cryptographique interne de `UpsilonSub16msBlackStartAndWatershedSpongeNode` et `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode` en pièces conformes au cadre québécois et canadien :

| Domaine réglementaire | Cadre mondial / Comparatif | Cadre juridique québécois et canadien (`fr-CA` — `C.c.Q.` / `RLRQ`) | Preuve cryptographique générée par `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Îlotage micro-réseau et sécurité anti-retour pour monteurs de ligne** | **`IEEE 1547-2018` (Distributed Energy Resources)** et **Onduleurs *grid-forming* `UL 1741 SA`** | **Option d'autoproduction et mesurage net d'`Hydro-Québec`**, **Normes techniques `CSA C22.2` / `CSA C22.1`** et **Code de construction du Québec (`CCQ`) Chapitre V — Électricité** | `MicrogridIslandingAndLandscapeAttestation` signée matériellement attestant l'ouverture galvanique en `< 16 ms` (`islandingBreakerTripMaxMs <= 16`). |
| **Sécurité civile citoyenne, radio d'urgence et abri gratuit lors de sinistres** | **Statuts de protection des secouristes bénévoles / Bon Samaritain** et **Règlements UIT / ARES radio d'urgence** | ***Loi sur la sécurité civile* du Québec (`MSP` / sécurité civile municipale)**, **Radioamateurs d'urgence du Québec (`RAQI` / `ISDE Canada`)** et **Exonération du secours désintéressé (`art. 1471 C.c.Q.`)** | Vérifie au Grand Livre `openHearthNeighborRefugeFeeUj == 0`, rondes aînés/nourrissons `< 30 min` et `martialLawCivicSuspensionBanned == true`. |
| **Ouvrages hydrologiques éponges, autonomie sécheresse et protection mutualiste de la faune** | **Servitudes écologiques de conservation**, **Droits de débit écologique** et **Coexistence faunique non létale** | ***Loi sur la qualité de l'environnement (`LQE` — milieux humides et hydriques)*, *Loi sur la conservation du patrimoine naturel* (réserves naturelles, `MELCCFP`), *Loi sur la conservation et la mise en valeur de la faune* (`MRNF` — interdiction des appâts empoisonnés), `FUS` (`art. 1270 C.c.Q.`) et servitudes réelles (`art. 1177 C.c.Q.`)** | Preuve continue que rigoles *Keyline* au biochar et citernes hors gel maintiennent `instreamEcologicalFlowFloorMinBp >= 8000`, `subsurfaceCisternAndSoilSpongeAutonomyDays >= 180`, `wildlifeWaterOasisAndCorridorBufferActive == true` et `lethalPoisonAndTrapWildlifeControlBanned == true`. |

---

## 3. Le Filtre de camouflage sémantique ordinaire (`col-gatewayd`)

Lors de la transmission de rapports d'essai anti-îlotage à `Hydro-Québec`, de registres de bénévoles à la Sécurité civile (`MSP`) ou de bilans d'infiltration pluviale à la Ville de Montréal, le **Filtre de camouflage sémantique ordinaire** traduit la terminologie interne de la Pile Souveraine vers le langage technique et statutaire usuel :

| Concept interne du Collectif (`Couche 6 / col-commonsd`) | Traduction ordinaire vers la Couche 7 (`col-gatewayd`) |
| :--- | :--- |
| `UpsilonSub16msBlackStartAndWatershedSpongeNode` et `MicrogridIslandingAndLandscapeAttestation` | *« Micro-réseau communautaire îlotable certifié `CSA C22.2` / `IEEE 1547` et bassin d'infiltration pluviale *ruelle bleue-verte* »* |
| `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode` et `EcologicalShockAndRefugeIntent` | *« Équipe citoyenne de résilience (`Loi sur la sécurité civile`) et halte-chaleur / halte-air sain communautaire gratuite (`art. 1471 C.c.Q.`) »* |
| `ShockVerifiedJubileeRatification` et `WatershedSpongeToShockVerifiedCommonsJubileeMontageV50` | *« Remise mutuelle inter-coopérative pour force majeure (`art. 1470 C.c.Q.`) et corvée conjointe de reconstruction »* |
| `Console E-Ink bistable 1 bit (0 mW) et téléavertisseur LoRa Reticulum 14 jours` | *« Station de télémétrie radioamateur d'urgence `RAQI` / `ISDE` et affichage de sécurité civile très basse consommation »* |

---

## 4. Progression de rétrofit matériel en trois stades vers la libération Zéro-État ($D_t \to 0\,\mathrm{bp}$)

Pour éliminer la dépendance aux onduleurs *grid-tied* aveugles qui s'éteignent dès les pannes de verglas, aux génératrices à essence bruyantes et aux réseaux cellulaires centralisés, le Scénario Upsilon exécute la **Progression matérielle en 3 stades** :

1. **Stade I — Matériel Couche 7 récupéré (`D_t ~ 4 900 bp`) :** Panneaux solaires commerciaux à forte pente de délestage de neige/verglas équipés de commutateurs de transfert, bancs `LiFePO4` d'occasion dans enceintes chauffées (verrouillés sous `0,0 °C`), purificateurs `HEPA` portatifs et nœuds `LoRa` commerciaux isolés du nuagique derrière `col-gatewayd`.
2. **Stade II — Trousses hybrides de rétrofit Droit à la réparation (`D_t ~ 1 300 bp`) :** Contacteurs d'îlotage statiques RISC-V `< 16 ms` Stade II du `Scénario Pi`, rétrofits de micrologiciels d'onduleurs *grid-forming*, relais sur rail DIN pour délestage à 5 niveaux et consoles murales E-Ink bistables `0 mW`.
3. **Stade III — Flotte souveraine ouverte native / Libération Zéro-État (`D_t -> 0 bp`) :** Bancs saisonniers de batteries **Sodium-ion** (résistant à `-20 °C`) et fer-air fabriqués localement (`Scénario Theta`/`Beta`), onduleurs *grid-forming* SiC ouverts (`Scénario Alpha`/`Zero`), thermopompes `R290` grand froid, éponges hydrologiques *Keyline* au biochar mûres (`Scénario Mu`/`Eta`) et maillage matériel `LoRa Reticulum` 14 jours — éprouvés sur **`10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`)** sans aucune dépendance externe.
