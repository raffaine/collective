# Module 06 : Fournisseurs de Couche 7, topologie juridique québécoise anti-contagion, compensation inter-coopérative et libération Zéro-État — Scénario Pi (`SCN-PI-GUILD`)

* **Scénario :** Scénario Pi — Mosaïque Polycentrique de Guildes, Balises de Captation de Demande et Traités Ricardiens (`SCN-PI-GUILD`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture de frontière Couche 7 à double mode (`col-gatewayd`)

Tant le **Domaine A (`PiPolycentricTreatyAndDemandBeaconNode`)** que le **Domaine B (`PiEphemeralSwarmAndStage2RetrofitForgeNode`)** communiquent avec les systèmes commerciaux, coopératifs et législatifs de Couche 7 exclusivement via `col-gatewayd` sous deux régimes constitutionnellement distincts :

1. **Portée transitoire / d'approvisionnement en Couche 7 (`policy:commons_plus_l7_zero_bill`) :**
   * **Groupement d'achats fédéré (`GPO`) et pipeline vers la substitution d'importations :** Agrège les recours `ProcurementIntent` à travers plusieurs vallées du Québec en commandes de gros (cellules solaires certifiées hiver, roulements de précision, microcontrôleurs RISC-V, farines biologiques) par la carapace `GPO` du `Scénario Épsilon`. Chaque commande `GPO` rehausse automatiquement le poids gravitationnel de la `MeshGrowthBeacon` correspondante, orientant les bourses `Scénario Kappa` et la fabrication de trousses de rétrofit Stade II vers le remplacement prioritaire des plus gros volumes importés ($D_t \to 0$).
   * **Compensation inter-coopérative de l'économie sociale :** Établit des partenariats avec les coopératives de travail, coopératives agricoles, *Accorderies* et réseaux du *Chantier de l'économie sociale* et du *CQCM* au Québec pour échanger des biens spécialisés sans intermédiaires spéculatifs.
   * **Sas culturel en 5 barrières de `Sarau` (`SarauL7CulturalFirewallIntent` — Blindage `Sarau` $\leftrightarrow$ `Jukebox`) :** Comme **`Sarau`** (qui alimente **`Jukebox`** dans le `Scénario Lambda`) peut acquérir des archives audio sans DRM ou du matériel de studio en Couche 7 ou diffuser des créations à l'externe, `col-gatewayd` et le `Scénario Rho` appliquent cinq barrières non négociables : (1) **Zéro SDK commercial/DRM sur `VLAN 30`** (`l7DrmAndTelemetryStrippedVerified == true`) ; (2) **Quarantaine droit d'auteur / `SOCAN` / `SOPROQ` / `Artisti`** isolée dans la carapace coopérative du `Scénario Épsilon` (`nodeCommonsLegalLiabilityShielded == true`, `l7CopyrightIndemnityCarapaceIsolated == true`, `didPeerStrippedBeforeL7Socket == true`) ; (3) **Cloison métabolique financière** interdisant toute conversion de redevances externes en `BCC` ou en réputation $R_i(t)$ (`l7RevenueToInternalReputationBlocked == true`, `generalLensFiatFieldsCount == 0`, acheminement direct vers le fonds privé non custodial $R_0$ du `Scénario Tau` respectant les planchers `GMMQ`/`UDA` et `CNESST`) ; (4) **Diode anti-vanité** ramenant à `0` les compteurs d'écoutes et palmarès au connecteur `l6_l7.sock` (`l7VanityMetricsIngressBlocked == true`) ; et (5) **Plafond de priorité communautaire du studio** limitant les réservations commerciales Couche 7 à `l7CommercialStudioCapacityCapBp <= 2000` ($20\,\%$).
2. **Portée purement défensive en Couche 7 (Topologie juridique québécoise anti-contagion et sécurité opérationnelle pair-à-pair) :**
   * **Coquilles juridiques cloisonnées par domaine de risque :** Sépare le foncier physique en **Fiducies d'utilité sociale (`FUS`, `art. 1270–1298 C.c.Q.`)** libres de dettes spéculatives, le partage non marchand entre membres en **associations civiles privées (`art. 2186 et 2267–2279 C.c.Q.`)** ou OBNL Partie III (`RLRQ, c. C-38`), et les opérations externes en coopératives de solidarité à responsabilité limitée — empêchant qu'une poursuite commerciale externe touche jamais les logements de ruelle verte ou l'outillage des nœuds pairs.
   * **Sécurité pair-à-pair des traités :** Les pactes `Treaty_CID` répliquent uniquement dans les anneaux participants ($R_1 \dots R_4$) et ne franchissent jamais `l6_l7.sock`.

---

## 2. Carapaces législatives adaptatives (Liens globaux et Québec / Canada)

`col-gatewayd` compile automatiquement la télémétrie cryptographique interne de `PiPolycentricTreatyAndDemandBeaconNode` et `PiEphemeralSwarmAndStage2RetrofitForgeNode` en pièces conformes au droit applicable :

| Domaine réglementaire | Cadre mondial / Comparatif | Cadre juridique québécois et canadien (`fr-CA` — `C.c.Q.` / `RLRQ`) | Preuve cryptographique générée par `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Fédérations coopératives polycentriques et compensation interne hors taxe** | **Principes de Rochdale de l'ACI (6e principe : Coopération entre coopératives)**, **Régimes mutuels coopératifs sans but lucratif** et **Statut SCE (`EC 1435/2003`)** | ***Loi sur les coopératives* du Québec (fédérations de coopératives, `art. 211`, et coopératives de solidarité, `art. 221`)**, ***Loi sur l'économie sociale* du Québec**, **Associations non dotées de personnalité (`art. 2186, 2267–2279 C.c.Q.`)** et **Charte québécoise (`RLRQ, c. C-12, art. 3`)** | Preuve `BCC` à somme nulle ($B_{u \to v} + B_{v \to u} = 0\,\mu\mathrm{J}$) attestant une compensation inter-coopérative mutuelle sans but lucratif. |
| **Traités Ricardiens tripartites, signature électronique et arbitrage privé** | **Loi type de la CNUDCI sur l'arbitrage commercial international** et **Convention de New York (`1958`)** | **Modes privés de prévention et règlement des différends (`C.p.c., Livre VII, art. 605–655` — arbitrage conventionnel)**, **`art. 2638–2643 C.c.Q.`** et ***Loi concernant le cadre juridique des technologies de l'information (`LCCJTI`)*** (intégrité documentaire) | Empreinte tripartite `Treaty_CID` cosignée via clés matérielles à seuil `FROST` avec journal de vérification `Oasis` `10 000` ticks (`0x01`). |
| **Corvées éphémères de chantier auto-dissolvantes** | **Ententes de groupement momentané sous condition résolutoire expresse** | **Code civil du Québec (`art. 1497–1506 C.c.Q.` — obligation sous condition résolutoire expresse)** | `WorkBeeSwarmCharter` et `WorkBeeSwarmDeliveryReceipt` cosigné prouvant la résolution de plein droit (`autoDissolveOnCompletion == true`) à la livraison. |
| **Trousses hybrides de rétrofit Stade II Droit à la réparation et matériel libre** | **Directive européenne Droit à la réparation (`2024/1799`)** et **Licence `CERN-OHL-S v2`** | ***Loi sur la protection du consommateur (`L.P.C.` du Québec — interdiction de l'obsolescence programmée et droit à la réparation / disponibilité des pièces)*** et **Licence `CERN-OHL-S v2` sans redevance** | Spécification `Stage2RetrofitKitAndFranchiseLotV50` prouvant `openHardwareRiscVRetrofitVerified == true` et `franchiseRoyaltyAndRentBp == 0`. |
| **Guilde musicale `Sarau` et Sas culturel C7 en 5 barrières (`SarauL7CulturalFirewallIntent`)** | **Licence `CC-BY-SA v4.0`**, **Coopérative culturelle isolée**, **Importation d'archives sans DRM** | **Coopérative de solidarité culturelle (*Loi sur les coopératives*)**, ***Loi sur le droit d'auteur* du Canada (`L.R.C. c. C-42`)**, **Quarantaine `SOCAN` / `SOPROQ` / `Artisti` / `SODRAC` sur `VLAN 40`**, **Planchers `GMMQ`/`UDA`/`CNESST`**, **`Loi 25`** et ***Charte de la langue française* (`Loi 101` / `Loi 96`)** | Vérifie les 5 barrières anti-contagion : `l7DrmAndTelemetryStrippedVerified == true`, `nodeCommonsLegalLiabilityShielded == true`, `l7RevenueToInternalReputationBlocked == true`, `l7VanityMetricsIngressBlocked == true` et `l7CommercialStudioCapacityCapBp <= 2000`. |

---

## 3. Le Filtre de camouflage sémantique ordinaire (`col-gatewayd`)

Lors de la transmission de relevés de compensation inter-coopérative, de conventions d'arbitrage ou de dossiers de conformité Droit à la réparation aux autorités et partenaires de Couche 7, le **Filtre de camouflage sémantique ordinaire** traduit les termes internes de la Pile Souveraine en vocabulaire juridique et administratif québécois usuel :

| Concept interne du Collectif (`Couche 6 / col-commonsd`) | Traduction ordinaire vers la Couche 7 (`col-gatewayd`) |
| :--- | :--- |
| `PiPolycentricTreatyAndDemandBeaconNode` et `PolycentricMultiPartyRicardianTreaty` | *« Fédération de coopératives de solidarité (`art. 211` Loi sur les coopératives) et entente d'approvisionnement mutuel à signature cryptographique (`LCCJTI`) »* |
| `MeshGrowthBeacon` et `DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50` | *« Bulletin régional de planification de capacité coopérative et trousse de transfert technique sans redevance »* |
| `PiEphemeralSwarmAndStage2RetrofitForgeNode` et `WorkBeeSwarmCharter` | *« Convention de corvée inter-coopérative à durée déterminée assortie d'une condition résolutoire expresse (`art. 1497 C.c.Q.`) »* |
| `Stage2RetrofitKitAndFranchiseLotV50` (`openHardwareRiscVRetrofitVerified == true`) | *« Trousse de remplacement et d'entretien industriel PLC/CNC libre de droits sous licence CERN-OHL-S v2 (`L.P.C.` droit à la réparation) »* |
| `Sarau` (`LENS-PI-07`), `SarauStemCollaborationRepoV50` et `SarauL7CulturalFirewallIntent` | *« Coopérative culturelle indépendante d'artistes-musiciens, archives ouvertes Creative Commons et entité d'édition isolée (`SOCAN`/`SOPROQ`) »* |

---

## 4. Progression de rétrofit matériel en trois stades vers la libération Zéro-État ($D_t \to 0\,\mathrm{bp}$)

Le Scénario Pi constitue la salle des machines de la fédération pour concevoir, éprouver et essaimer la **Progression matérielle en 3 stades** à travers les 25 scénarios :

1. **Stade I — Matériel Couche 7 récupéré (`D_t ~ 5 600 bp`) :** Fraiseuses CNC usagées, tracteurs, fours commerciaux et appareils de laboratoire isolés de la télémétrie des fabricants derrière `col-gatewayd`, approvisionnés par commandes groupées `GPO` pendant que `MeshGrowthBeacon` cartographie chaque goulot de pièces détachées.
2. **Stade II — Trousses hybrides de rétrofit Droit à la réparation (`D_t ~ 1 200 bp`) :** Livrable emblématique du Scénario Pi (`Stage2RetrofitKitAndFranchiseLotV50`) : cartes ouvertes RISC-V / STM32 capteurs/actionneurs, ponts Modbus/CAN opto-isolés et adaptateurs mécaniques métriques remplaçant les contrôleurs propriétaires grillés ou verrouillés par DRM à `0 bp` de rente de franchise.
3. **Stade III — Flotte souveraine ouverte native / Libération Zéro-État (`D_t -> 0 bp`) :** Équipements à spécification ouverte fabriqués localement à $100\,\%$ (`Scénario Alpha`/`Theta`/`Zero`) coordonnés entre $k \ge 3$ guildes biorégionales redondantes via traités Ricardiens en 4 étapes et canaux `BCC` à somme nulle — éprouvés sur **`10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`)** sans aucune dépendance externe.


---

## 5. Matrice Civique `v3.5` Multi-Capacités $R_2$ (Campus `45 kW`, `6` Nœuds Productifs Simultanés)

Illustre comment un seul Commun $R_2$ Enveloppant de quartier orchestre six capacités productives spécialisées (`27 360 000 mW` sur `36 000 000 mW` disponibles, avec `9 000 000 mW` de réserve vitale `R0` verrouillée), en jumelant chaque nœud au `Scénario Epsilon` (*Égide*) :

| Nœud Productif | Bus Alloué (`mW`) | Plage Sonore / Surface | Cascade Thermique / Synergie Civique | Redondance ($k$) | Carapace `Epsilon` (*Égide*) |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **`Gamma` Boulangerie & Cuisine** | `9 600 000 mW` | `<= 4 800 cB`, `95 m2` | Chaleur fatale chauffe les bains `Zeta` et le séchoir `Delta` | `k = 4` | `SHELL-02` Coop + `SHELL-05` MAPAQ |
| **`Alpha` Atelier CNC / Bois / Verre** | `8 200 000 mW` | `<= 5 500 cB` (08h–19h), `120 m2` | Fabrique pièces `Beta`/`Mu`/`Chi` + Kits Rétrofit Stade II | `k = 3` | `SHELL-02` Coop + `SHELL-01` OBNL Outillothèque |
| **`Chi` Labo Clinique & Préparation** | `3 100 000 mW` | `<= 3 800 cB`, `65 m2` | Ventilation isolée en surpression ; zéro nuisance sonore | `k = 3` | `SHELL-06` Bouclier Clinique |
| **`Nu` Atelier Textile & Cuir** | `2 400 000 mW` | `<= 4 500 cB`, `55 m2` | Bains de teinture végétale dirigés vers les roseaux `Mu` | `k = 4` | `SHELL-02` Coopérative Artisanale |
| **`Mu` Biodigesteur & Assainissement** | `2 200 000 mW` | `<= 4 200 cB`, `50 m2` | Convertit les matières organiques `Gamma`/`Zeta` en biogaz | `k = 3` | `SHELL-02` Coop Assainissement (Émancipation L7) |
| **`Beta` Microréseau & Relais DTN** | `1 860 000 mW` | `<= 3 800 cB`, `35 m2` | Équilibre batteries `LiFePO4`, Trousses `Zero` et vélos-cargos | `k = 5` | `SHELL-04` Fiducie `FUS` / Énergie |

---

## 6. Carapace Québécoise (`FR-CA`) de Fédération Coopérative Polycentrique et Multi-Guildes

En pleine symétrie avec les États-Unis (`UUNAA`/`Subchapter T`/`CLT`) et le Brésil (`Lei 5.764/1971`/`Lei 12.690/2012`/`TTC`), le binôme `Pi` + `Epsilon` s'appuie directement sur les lois québécoises de l'économie sociale :

| Instrument Juridique (Québec / Canada) | Assise Statutaire | Rôle Opérationnel dans le Binôme `Pi` $\leftrightarrow$ `Epsilon` |
| :--- | :--- | :--- |
| **Fédération de coopératives** | **Loi sur les coopératives (`RLRQ c. C-67.2`, art. 227–243)** | Permet à des coopératives de métier autonomes (`Alpha`, `Gamma`, `Mu`, `Nu`) de se fédérer horizontalement pour achats groupés `GPO` et entraide tout en gardant leur pleine souveraineté locale. |
| **Coopérative de solidarité (Multi-Collèges)** | **Loi sur les coopératives (`RLRQ c. C-67.2`, art. 226.1)** | Reflète naturellement le bicamérisme de `Pi` : *membres travailleurs* (Chambre de Métier) + *membres utilisateurs/soutien* (Chambre Spatiale Commune) sous une même carapace. |
| **Loi sur l'économie sociale** | **RLRQ c. E-1.1.1** | Reconnaît la gouvernance démocratique (une personne, une voix de base), la réserve impartageable et la finalité communautaire hors spéculation. |
| **Fiducie d'utilité sociale (`FUS`)** | **Code civil du Québec (`art. 1270 C.c.Q.`)** | Sépare la propriété immobilière du campus $R_2$ enveloppant des coopératives d'exploitation afin qu'aucun litige commercial ne menace jamais le commun physique. |

---

## 7. Six Manuels Réels de Gouvernance $R_2$ Enveloppante et Binôme `Pi` $\leftrightarrow$ `Epsilon` (`FED-01`..`FED-06`)

1. **`FED-01` — Deux Nœuds Productifs en Concurrence pour la Pointe `mW` ou l'Espace dans un Campus $R_2$ :**
   * *Déclencheur :* Les fours de la boulangerie `Gamma` et l'atelier CNC `Alpha` sollicitent tous deux la pointe diurne, poussant `allocatedPowerMw` vers le plafond productif de `36 kW`.
   * *Réponse Déterministe :* Ne jamais créer de directeur central (`centralPlanningPolitburoBanned == true`). Ouvrir un Diff Sémantique dans *Agora* (`/l6/pi/r2-capacity-board`) affichant les courbes `mW`/`cB` ; convenir de plages horaires complémentaires (ex. charge thermique pré-aube pour `Gamma` + pointe solaire de midi pour `Alpha`) validées par le rythme humain `Scénario Sigma`, chaque guilde restant souveraine dans sa plage.
2. **`FED-02` — Tension Soutenue `>= 8 500 bp` (« S'étendre en Largeur Avant de Monter ») :**
   * *Déclencheur :* L'utilisation productive du campus reste `>= 8 500 bp` durant `>= 3` cycles lunaires consécutifs.
   * *Réponse Déterministe :* La Couche 5 applique `horizontalFederationBeforeVerticalScaleEnforced == true`, bloque la centralisation en méga-usine et émet une balise `MeshGrowthBeacon` assortie d'une demande `BCC` pré-engagée et de recettes de franchise Stade II à `0 bp` pour aider un quartier frère à ouvrir un campus $R_2$ parallèle.
3. **`FED-03` — Une Guilde Productive Clé Tombe sous la Redondance Régionale `k < 3` :**
   * *Déclencheur :* Maladie, déménagement ou réfection réduit la vallée à `k = 2` (ou `k = 1`) producteurs actifs dans un métier essentiel (ex. fonderie `Theta` ou laboratoire `Chi`).
   * *Réponse Déterministe :* Déclenche immédiatement la protection anti-surcharge (`Scénario Sigma`) des gardiens restants ; diffuse une balise `MeshGrowthBeacon` prioritaire jumelée aux apprentissages (`Scénario Kappa`) et aux transferts de Franchise Ouverte `0 bp` jusqu'au retour à `minRegionalProducerRedundancyK >= 3`.
4. **`FED-04` — Une Banque ou Autorité Externe Exige un « PDG » Unique ou un Conseil Rigide :**
   * *Déclencheur :* Une institution ou municipalité exige un dirigeant nommé sur les formulaires officiels.
   * *Réponse Déterministe :* Le `Scénario Epsilon` (*Égide*) désigne un **mandataire statutaire rotatif (`<= 12 mois`)** strictement limité à signer les Diffs Sémantiques préalablement ratifiés dans *Agora* (`PiEpsilonFluidGovernanceSyncIntent`, `internalCivicFluidityShieldedFromCorporateRigidity == true`) ; le vote interne en Couche 5 demeure horizontal sous $V_i(t) = 1 + R_i(t)$ sans aucun pouvoir exécutif sur les pairs.
5. **`FED-05` — Une Corvée Temporaire Résiste à sa Dissolution Après Achèvement du Projet :**
   * *Déclencheur :* Un groupe monté pour une toiture ou un festival tente de conserver indéfiniment son budget et son autorité (*Loi d'airain de l'oligarchie*).
   * *Réponse Déterministe :* Dès la signature du `WorkBeeSwarmDeliveryReceipt` (ou à l'échéance cryptographique), `autoDissolveOnCompletion == true` révoque les clés de signature de la corvée en `< 1 ms`. Tout besoin durable doit fonder une guilde ouverte via *Agora* soumise à $N_s > R_i(t) + 2$.
6. **`FED-06` — Scission Philosophique au Sein d'une Guilde de Métier (Bifurcation Polycentrique Sereine) :**
   * *Déclencheur :* Deux équipes d'un atelier divergent irréconciliablement sur l'orientation technique ou l'horaire (ex. travail manuel traditionnel c. séries CNC).
   * *Réponse Déterministe :* Respecter `polycentricForkFreedomPreserved == true` sans stigmate ni confiscation : invoquer l'algorithme entier sans envie de fission du `Scénario Psi` pour tout partage d'outillage, fonder une guilde sœur horizontale dans `Scénario Pi` et laisser `Scénario Epsilon` (*Égide*) enregistrer deux carapaces parallèles propres afin que les deux lignées prospèrent en `BCC`.

---

## 8. Interface Associative Couche 7 et Manuels `v3.6` de ***Politeia*** (`POL-01`..`POL-04`)

Parce que les anneaux écologiques organiques (`R3` bassin versant, `R4` biorégion, `R5` bassin géologique, `R6` planète) chevauchent naturellement les frontières municipales, provinciales et nationales de la Couche 7, ***Politeia*** s'appuie sur **`Scénario Epsilon` (*Égide*)** et **`Scénario Beta` (*Xénia*)** pour rester 100 % conforme comme association civile volontaire (`stateSovereigntyImpersonationBanned == true`) :

| Juridiction / Échelle | Carapace Associative Licite Couche 7 (via *Épsilon*) | Frontière Constitutionnelle |
| :--- | :--- | :--- |
| **Québec et Canada** | *Fédération de coopératives* (`RLRQ c. C-67.2`), *Loi canadienne sur les organisations à but non lucratif* (`CNCA`), *Loi sur la transparence et l'éthique en matière de lobbyisme* | Transparence publique intégrale ; *Loi 25* `0 B` de PII dans les votes ; zéro taxation parallèle. |
| **Brésil (`MROSC` / Fédérations)** | *Marco Regulatório das OSCs* (`Lei 13.019/2014`), *Federação de Cooperativas* (`Lei 5.764/1971 Art. 8–9`), *Associação Civil* (`CC Art. 53`) | Association civile volontaire ; zéro pouvoir policier/fiscal ; `LGPD` `0 B` de PII. |
| **Transnational (*Terre d'Horizons* `R5`–`R6`)** | Pactes civils d'entraide entre OBNL/coopératives (`FARA` / déclarations applicables) | Risque résiduel honnête Tier-2 (`stateAssociationRestrictionHonestResidualFlag == true`) en cas d'interdiction étatique. |

### Quatre Manuels Opérationnels de ***Politeia*** (`POL-01`..`POL-04`)
1. **`POL-01` — Un Anneau de Bassin Versant Chevauche Deux MRC, Provinces ou Pays :** *Épsilon* maintient les déclarations associatives de part et d'autre sans morceler le bassin `R3` selon des frontières politiques arbitraires ; *Beta* ***Xénia*** couvre les flux physiques et énergétiques.
2. **`POL-02` — Un Pôle Métropolitain Tente de Mettre en Minorité l'Amont Rural :** `singleClusterMaxShareBp <= 1500` plafonne automatiquement le pôle urbain à `<= 15 %`, protégeant la gestion des sources et les vetos `CLPE` (`BIOME-12`).
3. **`POL-03` — Tentative d'Imposer un Découpage Biorégional Rigide à des Nœuds Dissidents :** Rejetée par `r3WatershedAlignmentStimulatedNotForced == true` et `r4BioregionAlignmentStimulatedNotForced == true` ; l'alignement écologique s'encourage par affinité réelle, jamais par contrainte.
4. **`POL-04` — Une Assemblée Civique Tente de Contourner le Droit du Travail ou Syndical d'une Guilde :** Bloqué ; ***Politeia*** gouverne uniquement le civique/écologique et confie salaire minimum, certifications (`CCQ`/`OIQ`) et relations syndicales à la carapace dédiée **`Pi + Epsilon` des Guildes de Production**.

---

## 9. Matrice `v3.6` de ***Technè*** (`Pi + Epsilon`) — Travail, Certifications Réglementées et Syndicats (`TEC-01`..`TEC-04`)

| Juridiction | Auto-Organisation Coopérative Licite (Voie A) | Carapace Formelle Obligatoire Salaire, Cartes et Syndicats (Voie B via `Epsilon` *Égide*) |
| :--- | :--- | :--- |
| **Québec et Canada** | Entraide en coopérative de travailleurs sans subordination (*Loi sur les coopératives* `RLRQ c. C-67.2`) | *Normes du travail* (`CNESST`) salaire minimum/heures sup./SST ; cartes `CCQ`, `RBQ`, `CMEQ`, `CMMTQ`, `OIQ` ; juridictions syndicales et décrets *Loi R-20*. |
| **Brésil** | Coopération sans subordination (*Lei 12.690/2012*, `Lei 5.764/1971`) | Paie `CLT` + `FGTS`/`INSS`/salaire minimum dès qu'il y a subordination ; sceaux `CREA`/`CAU`/`ANVISA` ; *Sindicatos* et *CCT*. |
| **É.-U. / Transfrontalier** | Travail coopératif de membres (*Subchapter T* / lois d'État) | `FLSA` salaire minimum/heures sup. + assurance accident ; licences `PE`/`OSHA` ; syndicats de métiers (*Building Trades*) et salaires prévalants. |

### Quatre Manuels Opérationnels de ***Technè*** (`TEC-01`..`TEC-04`)
1. **`TEC-01` — Quart de Boulangerie ou Réparation Communautaire (Voie A Coopérative) :** *Épsilon* confirme l'absence de subordination, de carte réglementée obligatoire et de décret syndical ; ***Technè*** tourne léger en `INTERNAL_COOP_SELF_ORGANIZATION` sans bureaucratie superflue.
2. **`TEC-02` — Rétrofit Électrique Haute Tension ou Charpente Majeure (Voie B Obligatoire) :** *Épsilon* détecte l'obligation légale `CMEQ`/`CCQ`/`OIQ` et *Loi R-20* ; active `MANDATORY_L7_FORMAL_CARAPACE` (`SHELL-02`), vérifie les cartes actives, verse les salaires minimums/syndicaux dans la coque isolée (`0 B` de PII en `R2`) et prévient toute poursuite existentielle.
3. **`TEC-03` — Une Guilde Mature Tente de Devenir un Monopole Perpétuel de Production :** Bloqué par `foundationGuildMaxCharterHorizonDays <= 730` et `perennialProductionTyrannyBanned == true` ; les motifs prouvés par le réel coalescent au commun planétaire dormant `R6` tandis que les guildes vivantes restent fluides.
4. **`TEC-04` — Tentative de Convertir l'Ancienneté Salariale L7 en Grade Interne :** Bloqué par `l7PayrollNeverInflatesInternalReputation == true` ; la paie L7 ne modifie jamais la voix horizontale $V_i(t) = 1 + R_i(t)$.
