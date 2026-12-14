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

---

## 5. Nomenclature Matérielle Stade I — Micro-Réseau Îlotable, E-Ink 0-mW, LoRa et Sécheresse/Faune `v3.5`

Un nœud de résilience de quartier (`R2`) amorce l'îlotage `< 16 ms`, l'autonomie vitale 72 h, les réserves de sécheresse `>= 180` jours et la solidarité *Refuge* sans frais avec un équipement ouvert et réparable :

| Sous-système | Outillage d'Amorçage et Spécification Matérielle | Métrique de Vérification / Sécurité |
| :--- | :--- | :--- |
| **Cœur Démarrage à Noir `< 16 ms`** | Onduleur hybride *grid-forming* `IEEE 1547` + parc 48 V `LiFePO4` (`>= 48 kWh`) + contacteurs DIN 5 niveaux + minuterie matérielle 72 h | `islandingBreakerTripMaxMs <= 16` ; `tier1Tier2AutonomyMinSec >= 259200` |
| **Comms Zéro-Cellulaire & E-Ink** | Tableaux E-Ink bistables `0 mW` (intérieur + panneau de rue étanche) + téléavertisseurs `LoRa Reticulum` 14 jours + point Wi-Fi solaire `R0_GUEST` | `zeroCloudOrCellularDependencyVerified == true` ; `0` dépendance cellulaire |
| **Air Pur & Eau Potable d'Urgence** | Ventilateurs MERV-16/HEPA à pression positive + capteurs PM2.5 laser + filtre gravitaire céramique/UV-C + citernes ombragées et *ollas* | `subsurfaceCisternAndSoilSpongeAutonomyDays >= 180` ; `>= 20 000 mL/pers./j` |
| **Trousse Faune Mutualiste** | Abreuvoir faunique gravitaire en corridor externe + lignes ruches/capsaïcine + silos anti-rongeurs (`0 mg` poison) + pinces de translocation | `lethalPoisonAndTrapWildlifeControlBanned == true` ; `wildlifeWaterOasisAndCorridorBufferActive == true` |
| **Évacuation & *Wildkin*** | Traîneaux d'évacuation d'escalier à frein (`BIOME-01`) + cages thermiques sécuritaires pour animaux de compagnie et exotiques antérieurs | `welfareSweepDeadlineS <= 1800` ; `companionAnimalEvacuationParityGuaranteed == true` |

---

## 6. Carapace Juridique Québec (`FR-CA`) — Sécurité Civile, Verglas, Inondations et Refuge Bon Samaritain

Opérant au Québec sous le `Scenario Epsilon` (*Aegis*), le `Scenario Upsilon` arrime la résilience communautaire directement aux lois provinciales :

1. **Entraide de Sécurité Civile (*Loi sur la sécurité civile — LSC*, `RLRQ, c. S-2.3`) :** Transmet de façon unidirectionnelle les relevés limnimétriques, l'état des routes et les places d'accueil aux centres municipaux durant crues printanières, dômes de chaleur et tempêtes de verglas sans céder la commande des disjoncteurs ni la vie privée `R0`.
2. **Conformité d'Îlotage (*Hydro-Québec* `E.12-08` et `CSA C22.3 No. 9`) :** Les contacteurs `< 16 ms` garantissent une protection anti-îlotage totale protégeant les monteurs de lignes tout en gardant la salle communautaire chauffée.
3. **Immunité d'Accueil Gratuit (*Charte*, `art. 2` et *C.c.Q. art. 1471*) :** Exploiter le Refuge Foyer Ouvert à `0 uJ` / gratuit sans exiger d'identité s'inscrit directement dans la protection québécoise du bon samaritain.
4. **Coexistence Faunique et Débit Réservé (*LCMVF*, `RLRQ, c. C-61.1` et *MELCCFP*) :** Oasis non létaux, silos sans poison, translocation encadrée et débit écologique `>= 8 000 bp` protègent à la fois les citoyens et la faune indigène.

---

## 7. Six Guides Opératoires de Chocs Climatiques, Électriques et Fauniques (`SHK-01`..`SHK-06`)

| Code | Déclencheur de Terrain | Réponse Déterministe du Protocole |
| :--- | :--- | :--- |
| **`SHK-01`** | **Tempête de Verglas ou Panne Urbaine Coupant le Réseau Municipal** | Le disjoncteur îlote en `<= 16 ms`, déleste Niveaux 3–5 et maintient chaîne du froid `Chi`, salle HEPA et soupe `Gamma` `>= 72 h`. Panneau `R0_GUEST` gratuit activé ; tournée `<= 1 800 s` avec traîneaux d'escalier pour aînés/bébés. |
| **`SHK-02`** | **Crue Fluviale Majeure (Profil RS 2024) ou Alerte `GLOF` Montagnarde** | Active l'absorption *Wellspring*, relais DTN vélo/radeau `Beta`, faits anti-rumeur signés matériellement (`antiRumorFieldAttestationRequired == true`) et transport sécuritaire *Wildkin* pour animaux de compagnie et exotiques antérieurs. |
| **`SHK-03`** | **Dôme de Fumée de Feu de Forêt (`AQI > 300`) et Sécheresse Pluriannuelle** | Scelle les salles MERV-16/HEPA à pression positive, engage citernes `>= 180` j, roselières `>= 8 500 bp` et toilettes sèches UDDT (`Mu`) tout en préservant `>= 8 000 bp` de débit réservé et les oasis fauniques. |
| **`SHK-04`** | **Prédateur ou Faune Venimeuse Déplacée Approchant le Périmètre** | Active la barrière bioacoustique/ruche non létale et alerte les intendants faune par `LoRa` pour translocation sans danger (`lethalPoisonAndTrapWildlifeControlBanned == true`) ; vérifie les antivenins `Chi`. |
| **`SHK-05`** | **Coordinateur Tente de Prolonger les Pouvoirs au-delà de `72 h` ou Suspendre l'Assemblée** | La minuterie matérielle monotone révoque automatiquement les délégations à `t = 259 200 s` ; la Couche 4 rejette tout contournement avec `SCHEMA_VIOLATION_MARTIAL_LAW_OR_SUNSET_BYPASS`. |
| **`SHK-06`** | **Nœud Frère Subit une Destruction Asymétrique par Tempête ou Crue** | L'`MicrogridIslandingAndLandscapeAttestation` signée déclenche le **Jubilé des Communs Vérifié par Choc**, annulant les déficits bilatéraux `BCC` (`shockVerifiedJubileeDeficitZeroed == true`) et mobilisant les brigades `Pi`/`Xi`. |

---

## 8. Matrice de Carapaces d'Urgence et Guides `v3.6` de ***Ligne de Havre*** (`HBL-01`..`HBL-04`)

| Juridiction | Carapace d'Urgence Licite Couche 7 (via *Épsilon*) | Ligne Rouge Stricte |
| :--- | :--- | :--- |
| **Québec et Canada** | *Loi sur la sécurité civile* (`LSC`), *Programme d'accès spécial de Santé Canada*, pactes interprovinciaux | Zéro loi martiale ; chaîne du froid `[275150, 277150] mK` ; `0 B` PII (*Loi 25*). |
| **Brésil** | *Defesa Civil* (`Lei 12.608/2012`), `SUS`, importation humanitaire `ANVISA` (`RDC 488/2021`) | Zéro contrebande pharmaceutique ; zéro usurpation `CRM` ; `0 B` PII (`LGPD`). |
| **É.-U. et International** | Pacte `EMAC`, `FDA` `EUA`, équipes médicales `OMS` et Croix-Rouge | Risque résiduel honnête Tier-2 (`geopoliticalHumanitarianBlockadeHonestResidualFlag == true`) en cas de blocus. |

### Quatre Guides Opérationnels de ***Ligne de Havre*** (`HBL-01`..`HBL-04`)
1. **`HBL-01` — Verglas ou Crue Interprovinciale Coupe la Chaîne du Froid d'Insuline :** Les nœuds intacts dépêchent des caissons solaires `BIOME-09` via ***Xénia*** sous dérogation *Santé Canada*/`LSC` avec preuves `[275150, 277150] mK` et `HPLC >= 9 950 bp` (`0 BCC`).
2. **`HBL-02` — Écart Thermique Détecté en Transit (`281 000 mK`) :** `ERR_HARBORLINE_COLD_CHAIN_BREACH` verrouille le solénoïde et achemine le lot vers la pyrolyse `Scenario Mu` plutôt que de risquer la santé des patients.
3. **`HBL-03` — Évacuation Régionale Avec Animaux de Compagnie :** `companionAnimalEvacuationParityPreserved == true` ouvre abris humains + loges *Wildkin* sans abandon et avec `0 B` de PII sur LoRa.
4. **`HBL-04` — Un Coordinateur Tente de Prolonger les Pouvoirs d'Urgence Après `72 h` :** L'horloge matérielle monotone révoque les délégations à `259 200 s` (`ERR_HARBORLINE_SUNSET_OR_MARTIAL_LAW_VIOLATION`).
