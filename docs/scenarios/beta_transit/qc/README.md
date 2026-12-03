# Scénario Bêta : Logistique des cinq artères, tournées en chaîne thermique, mobilité conviviale et veto autonome `No-Transit` (`SCN-BETA-TRANSIT`)

* **Identifiant :** `SCN-BETA-TRANSIT`
* **Vague horizontale :** Vague B (Survie hivernale urbaine/périurbaine, Énergie, Fabrication et Logistique semence)
* **Version anglaise canonique (`en-us`) :** [../README.md](../README.md) ([Suite détaillée EN](../detailed/README.md))
* **Édition Brésil & Lusophonie (`pt-br`) :** [../bra/README.md](../bra/README.md) ([Suite détaillée PT-BR](../bra/detailed/README.md))
* **Suite d'ingénierie autopoïétique détaillée (`fr-ca`, `v3.3`) :** [detailed/README.md](./detailed/README.md) ([01 Identités & Ontologies](./detailed/01_identities_and_ontologies.md) · [02 Intentions sémantiques](./detailed/02_semantic_intents.md) · [03 UI/UX & Lentilles](./detailed/03_ui_ux_and_lenses.md) · [04 Gouvernance](./detailed/04_governance_models.md) · [05 Flux BPMN](./detailed/05_bpmn_workflows.md) · [06 Couche 7 & API](./detailed/06_layer7_providers_and_apis.md))
* **Spécification complète versionnée (`v1.0`) :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Portée visée et vision du domaine (*Montréal Grise* & Fleuve Saint-Laurent)

Le Scénario Bêta régit les **cinq artères physiques** qui relient les foyers, cuisines collectives (`Scénario Gamma`), ateliers (`Scénario Alpha`) et nœuds voisins de Montréal, de la Montérégie, de l'Estrie et des Laurentides en un organisme métabolique vivant et résilient aux hivers de `-25 °C` (`248 150 mK`) comme aux tempêtes de verglas :
1. **Personnes (Domaine C) :** Mobilité humaine accessible sur corridors déneigés, navettes électriques agenouillables (`STM`/`REM`/`exo` en périphérie `VLAN 40`), flotte partagée sans GPS de vélos d'hiver, *bakfiets* familiaux et fauteuils roulants tout-terrain, et traversiers fluviaux solaires.
2. **Fret et retours de matières (`DAG BOM`, Domaine A) :** Tournées consolidées en **triporteurs électriques à pneus cloutés** et remorques isolées (gamelles chaudes de soupe aux pois `>= 60,0 °C` protégées du gel de `-25 °C`, bacs `GN 1/1`, pièces pré-coupées `Alpha`, retours de compost `Mu`).
3. **Exergie électrique (Domaine B) :** Bus domestiques `48V CC` et interconnexions `380V HVDC` enterrées sous le seuil de gel (`>= 1,5 m`), batteries **Sodium-ion (`-20 °C`)** pour bornes extérieures avec verrouillage de charge `LiFePO4` sous `<= 0,0 °C`, et îlotage mécanique `< 5 ms` (*Levier rouge*) / `< 16 ms` conforme **Hydro-Québec / `CSA C22` / `IEEE 1547`**.
4. **Eau et boucles hydroniques en cascade (Domaine B) :** Citernes pluviales hors-gel, *ruelles bleues-vertes* et *éponges urbaines* montréalaises (marais filtrants `72 h`), boucles `PEX-a` enterrées (`>= 1,5 m`) récupérant la chaleur des serveurs `Scénario Zero` (`Alpha` Plan 4) vers les serres hivernales `Gamma`, et plancher hydrologique strict `>= 8 000 bp` (`80 %`) préservant les cours d'eau du bassin du Saint-Laurent (*Kaniatarowanenneh*).
5. **Données, maillage Wi-Fi / `60 GHz`, pont Internet coopératif (`QIX`) et paquets `DTN` (Domaine B) :** Fibre noire communautaire, maillage de toiture `OpenWRT` / `B.A.T.M.A.N.-adv` Wi-Fi 6E/7 & `60 GHz` (`802.11ay`) avec mise en commun multi-WAN et QoS anti-*bufferbloat* `CAKE` (`<= 5 ms`), radio `LoRa 915 MHz` (`ISDE Canada`), disques `DTN` `4 To` embarqués sur triporteurs (*sneakernet*), transport des données en mouvement pour le `Scénario Zero`, et évolution en 3 stades vers un FSI coopératif appairé au **`QIX` (Point d'échange Internet du Québec)**.

---

## 2. Le portrait actuel (Couche 7) et ses défaillances structurelles

1. **Dépendance automobile et entropie du point-à-point hivernal :** Les ménages subissent le coût exorbitant d'autos privées de `1 800 kg` immobilisées `95 %` du temps, qui s'enlisent dans la gadoue et le sel de voirie pendant que des camionnettes commerciales à moitié vides congestionnent les rues résidentielles.
2. **Réseaux centralisés fragiles au verglas :** L'architecture radiale héritée expose quartiers et services vitaux aux pannes généralisées lors des tempêtes hivernales (mémoire collective du *Grand Verglas de janvier 1998*) et aux refoulements d'égouts lors des fontes ou orages estivaux.
3. **Opacité de la chaîne thermique :** Les livraisons commerciales laissent geler les denrées fraîches et vaccins par `-25 °C` ou refroidir les plats tout en multipliant les emballages jetables de polystyrène.
4. **Oligopole des télécoms, facture redondante et *bufferbloat* :** Dans un bloc de 20 à 30 logements montréalais, chaque ménage paie de `60` à `100 CAD/mois` à de grands FSI pour un accès fibre sous-utilisé (`< 5 %`), grevé de pics de latence de `100–500 ms` et d'inspection profonde des paquets (`DPI`).

---

## 3. Horizon fonctionnel élargi

1. **Mobilité conviviale, accessibilité universelle et flotte active sans GPS (Domaine C — Artère 1) :** Navettes électriques agenouillables adaptées aux bordures hivernales (`<= 15 000 um` d'écart, rampe `<= 833 bp` / `1:12`, points d'ancrage `ISO 10542`, `ISOFIX`, cabine calme `<= 5 500 cB`), **répartition inconditionnelle dès 1 passager (`accessibilityPriorityOverride == true`)** pour personnes en fauteuil roulant, parents en période périnatale (`Delta`), aînés (`Phi`), trajets nocturnes sécuritaires et sorties d'urgence `< 500 ms` (`Omicron` / art. 1974.1 C.c.Q.), emprunt gratuit de *bakfiets* et vélos à pneus cloutés **physiquement dépourvus de GPS** (`gpsTrackingHardwareInstalled == false`), et synchronisation unidirectionnelle `VLAN 40` (`GTFS-RT`) avec la `STM`, le `REM` et `exo`.
2. **Tournées de fret consolidées Clarke-Wright ($\eta_{\mathrm{route}} \ge 6\,000\,\mathrm{bp}$, Domaine A — Artère 2) :** Solveur `CVRP` entier groupant gamelles `Gamma`, bois pré-coupé `Alpha`, couches lavables `Delta` et retours `Mu` selon le volume (`storageVolumeCm3`) et la masse (`transportMassMg`).
3. **Chaîne thermique vérifiée matériellement et remise `HTLC` en 2 phases :** Bacs isolés avec balances (`+- 5 000 mg`) et sondes `PT100` garantissant `[275 150, 277 150] mK` (`2,0–4,0 °C` hors gel même par `-25 °C`) ou `>= 333 150 mK` (`>= 60,0 °C`) avant la libération par double toucher NFC des contrats `HTLC`.
4. **Réseau tolérant aux délais `DTN` sur triporteurs (Artère 5) :** Chaque véhicule porte un cache NVMe `4 To` chiffré synchronisant mises à jour `Zero`, archives Alexandrie `Iota` et journaux CRDT entre nœuds isolés.
5. **Hiérarchie hydrologique à 5 niveaux et micro-réseau résilient (Domaine B — Artères 3 et 4) :** Plancher matériel `>= 8 000 bp` (`80 %`) de débit naturel des cours d'eau, cascade eau potable $\to$ eau grise $\to$ marais filtrant `72 h` / *ruelle bleue-verte* $\to$ récupération minérale `Mu`, et chauffage hydronique souterrain (`>= 1,5 m`).
6. **Polygones spatiaux `No-Transit` et Levier rouge mécanique (`< 5 ms`) :** Zones de silence autour des garderies/CPE (`Delta`), corridors fauniques (`Êta`), cérémonies (`Lambda`) et ruelles vertes, plus poignée physique isolant batterie et citerne en `< 5 ms`.
7. **Maillage Wi-Fi 6E/7 & `60 GHz`, mise en commun multi-WAN `CAKE` (`<= 5 ms`) et voie FSI coopératif (`QIX`, Artère 5) :** Réduit de `80–90 %` la facture Internet par ménage (`neighborhoodInternetCostReductionBp >= 8000`), maintient une latence de gigue `<= 5 ms` (`CAKE triple-isolate`), sert de dorsale de données en mouvement pour `Scénario Zero` (`dataTransferForScenarioZeroEnabled == true`), isole matériellement `VLAN 30` et `VLAN 40` (`vlanCrossLeakagePacketsCount == 0`, sortie `WireGuard` + `DoH` + SSID ouvert `R0_GUEST`), et progresse en 3 stades : partage de quartier $\to$ WISP communautaire exempt de licence radio (`ISDE Canada` / `CRTC`) $\to$ FSI coopératif autonome (`BGP ASN` `ARIN` + appairage au **`QIX`** de Montréal).

---

## 4. La surface de Couche 6 : besoins, intentions, représentations et lentilles

### A. Besoins humains et intentions canoniques
* **`PassengerMobilityIntent` et `SharedMobilityCustodyIntent` (Domaine C) :** Appel d'une navette agenouillable ou traversier via jeton de cohorte non corrélable (`AnonymousTransitAppetiteLeaseV50`), avec priorité inconditionnelle dès 1 personne et emprunt sans GPS de *bakfiets*/vélos/fauteuils.
* **`VehicleCustodyLeaseIntent` et `ConvivialExcursionMontageIntent` (Domaine C — Évasion libre et montage d'excursion) :** Location d'une familiale électrique 4x4 avec porte-vélos 4 places ou micro-caravane (`AutonomousRoamLeaseV50`) pour partir librement vers les Cantons-de-l'Est ou les Laurentides avec **interrupteur physique Faraday GNSS ouvert (`ROAM_FREE_ZERO_GPS_TELEMETRY_R0`)**, assemblée atomiquement (`ConvivialExcursionMontageV50`) avec le matériel de camping du `Scénario Alpha`, les vivres du `Scénario Gamma` et les cartes topographiques hors-ligne du `Scénario Êta`.
* **`FreightCourierIntent` (Domaine A) :** Tournée consolidée Clarke-Wright (`etaRouteLoadFactorBp >= 6000`) empaquetée par `storageVolumeCm3` et `transportMassMg`.
* **`ExergyIntertieIntent` et `HydroTransferIntent` (Domaine B) :** Partage `48V`/`380V` respectant le plancher de survie `SoC >= 3 000 bp` et partage hydrologique préservant `>= 8 000 bp` en rivière.
* **`NeighborhoodWifiMeshAndCooperativeIspIntent` (`SharedBackhaulAndSqmQosLeaseV50`) :** Mise en commun multi-WAN `OpenWRT`, `CAKE <= 5 ms`, cache local `CID`, étanchéité `VLAN 30`/`VLAN 40`, `WireGuard` anti-DPI et gouvernance WISP (`ISDE` / `CRTC` / `QIX`).
* **`NoTransitPolygonAmendment` et `CustodyHandoffReceipt` :** Zones sans transit et double toucher NFC de transfert thermique.

### B. Représentations sémantiques et invariants
* **Dignité humaine contre logistique des colis :** Les personnes vulnérables (`accessibilityPriorityOverride == true`) ne subissent jamais l'attente de remplissage `>= 6 000 bp` ni aucun suivi GPS (`gpsTrackingHardwareInstalled == false`).
* **Empaquetage volumétrique (`storageVolumeCm3`) et massique (`transportMassMg`) :** Respecte les capacités de caisses (`45 000 000 mg` pour bac Euro, `180 000 000 mg` pour remorque de triporteur articulée) et les cloisons thermiques (`COLD_2C_4C`, `HOT_60C`, `AMBIENT_DRY`).
* **Invariant de chaîne thermique :** Toute excursion hors `[275 150, 277 150] mK` (froid/antigel) ou `< 333 150 mK` (chaud) bloque la libération `HTLC` et réoriente les denrées compromises vers le compost `Scénario Mu`.

### C. Constellation de lentilles et modalités sans écran

| Lentille / Modalité | Contexte cible et portée RBAC | Expérience humaine et atténuation de la variété |
| :--- | :--- | :--- |
| **Totem d'arrêt tactile Braille / e-ink + *Lentille d'appétit de transport anonyme* (Domaine C)** | Abribus chauffé / arrêt de ruelle (`transit:rider`, `R0_GUEST`) | Afficheur e-ink `0 mW` alimenté par solaire + batterie Sodium-ion `-20 °C`, plans en relief Braille, annonces audio `Piper TTS` en français québécois (`Loi 101`), bouton physique **« Appeler une navette accessible »** (zéro cellulaire, zéro carte) et déverrouillage sans GPS. |
| **Console de guidon de triporteur (Domaine A)** | Guidon du triporteur (`courier:dtn`, `crdt:sync`) | Écran monochrome lisible dans l'éblouissement de la neige avec gros boutons manipulables avec des mitaines (`>= 64 x 64 px`), 100 % hors-ligne, synchronisation `DTN` automatique aux arrêts. |
| **Panneau du Levier rouge mécanique et citerne (Domaine B)** | Mur de service du sous-sol (`intertie:steward`) | Poignée rouge mécanique physique couplée à une jauge e-ink `0 mW` (`SoC_bp`, litres, débit) ; coupe le domicile en `< 5 ms` sans logiciel. |
| **Éditeur spatial `No-Transit`** | Tablette / poste (`gov:ratify`) | Trace les zones protégées autour des CPE, aînés et ruisseaux avant ratification. |
| **Lecteur NFC double de boîte de porche** | Boîte isotherme de galerie (`courier:dtn`) | Valide température/masse et règle le contrat `HTLC` en moins d'une seconde sans écran. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

La voix interne appartient aux **Membres actifs du nœud ($N_s$)** selon $V_i(t) = 1 + R_i(t)$ ($V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$), tandis que les usagers ($N_p$) pilotent la demande par jetons anonymes sans diluer le métier ($N_s > R_i(t) + 2$) :
1. **Échelle solitaire ($N = 1$) :** Protection automatique de la réserve batterie `SoC >= 3 000 bp`, du chauffage vital hivernal et du débit écologique `>= 8 000 bp`.
2. **Noyau restreint ($N_s = 1\text{–}6, N_p > 1$) :** Consolidation `CVRP >= 6 000 bp` pour éviter l'épuisement des coursiers, **Levier rouge** souverain dans chaque foyer et priorité absolue en Domaine C (`0 CAD`).
3. **Guilde biorégionale ($N_s = 10\text{–}60+, N_p = 150\text{–}5\,000+$) :** Veto spatial **`No-Transit`** de chaque ruelle ou bloc ($N_p$), compensation atomique `BCC` multi-sauts par `HTLC` à somme nulle et co-conception des horaires de navettes avec `STM`/`REM`/`exo`.

---

## 6. Gouverner la portée vers la Couche 7 (Transitoire vs purement défensif)

| Mode de portée | Finalité et déclencheur | Contrôles constitutionnels et carapace québécoise |
| :--- | :--- | :--- |
| **1. Portée transitoire / extractive** | **A. Tampon hivernal asymétrique réseau/eau :** Appoint Hydro-Québec ou aqueduc municipal lors des pointes de `-25 °C`.<br>**B. Quai de groupage périphérique (`VLAN 40`) :** Réception des palettes externes hors des ruelles vertes.<br>**C. Mise en commun multi-WAN et appairage `QIX` :** Partage de `2–3` liens fibre puis transition vers FSI coopératif au `QIX`.<br>**D. Livraison coopérative zéro déchet et logistique inverse (`CircularReturnableL7DeliveryMontageV50` / `L7-BETA-CIRCULAR-DELIVERY-07`) :** Livraisons externes `Gamma`/`Alpha` en contenants consignés (`singleUsePackagingMassMg == 0`) avec retour des contenants et matières vers `Scénario Mu`. | • **Baisse unidirectionnelle de $D_t$ :** Comptabilisation des kWh, L et Go externes.<br>• **Quarantaine `VLAN 40` et étanchéité juridique (`Scénario Epsilon`) :** Facturation en `CAD`, assurances et obligations fiscales isolées dans la **Coopérative de solidarité (`Loi sur les coopératives`, `RLRQ`, c. C-67.2)** ; salaires conformes à la ***Loi sur les normes du travail* (`RLRQ`, c. N-1.1)** versés directement aux fonds fiduciers privés non-custodiaux en $R_0$ (`Scénario Tau`). |
| **2. Portée purement défensive** | **A. Transport associatif gratuit et servitudes inter-lots :** Protéger navettes gratuites, prêt de vélos/fauteuils et tournées de quartier contre le zonage commercial.<br>**B. Immunité Wi-Fi coopératif et anti-DPI (`Loi 25`) :** Protéger partage Wi-Fi, licence exempte `ISDE`/`CRTC` et confidentialité des paquets. | • **Carapace québécoise et canadienne :** **Prêt à usage gratuit (`art. 2313 C.c.Q.`)**, **Dépôt gratuit (`art. 2280 C.c.Q.`)**, exclusion des permis commerciaux (*Loi concernant le transport rémunéré*, RLRQ, c. T-11.2, `0 CAD`), **servitudes réelles (`art. 1177 C.c.Q.`)**, **exemption de licence radio `ISDE Canada` (`CNR-210`/`CNR-247`)**, **immunité de simple intermédiaire (L.R.C. 1985, c. C-42, art. 31.1)** et tunnels `WireGuard`/`DoH` (`Loi 25`, RLRQ, c. P-39.1). |

---

## 7. Philosophie autopoïétique en trois domaines, excursions libres et progression matérielle

Le Scénario Bêta gouverne ses trois domaines couplés — **Domaine A (`BetaTransitDepotNode` — Artères 2 & 5)**, **Domaine B (`BetaArteryIntertieNode` — Artères 3, 4 & 5)** et **Domaine C (`BetaPassengerMobilityNode` — Artères 1 & 5)** — selon le cycle complet (Genèse Voie A/B + sanctuaire Chemin 4 `R0_GUEST`, Évolution avec $\mathcal{F}_{\mathrm{beta}}$ sur `10 000 ticks` hivernaux Oasis `-25 °C` et Fermeture en 6 portes garantissant zéro passager bloqué et `10 000 bp` de débit naturel restitué), détaillé dans [`detailed/README.md`](./detailed/README.md). En particulier :
* **Rétrofits Stade I$\to$III (`D8`) :** Remplacement des contrôleurs CAN verrouillés de vélos-cargos et onduleurs propriétaires par des **BMS ouverts RISC-V (`LiFePO4` verrouillé `<= 0,0 °C` + cellules Sodium-ion `-20 °C`)**, **contrôleurs moteurs `VESC` à profil silencieux** et accéléromètres MEMS de moyeu (`1 400 000 ug_rms`, changements de roulement en 5 min).
* **Montage d'excursion libre (`ConvivialExcursionMontageV50`) :** Combine véhicule électrique 4x4 + porte-vélos + équipement de camping `Alpha` + vivres `Gamma` (`210 000 / 420 000 cm³` = `50 %` du coffre) + cartes hors-ligne `Êta` avec interrupteur Faraday GNSS physiquement ouvert.

---

## 8. Liaison architecturale du Conseil Horizon v3.2 (*L'Architecture du Temps Illimité* — D1–D8)

| Dimension du Conseil Horizon | Liaison canonique pour `SCN-BETA-TRANSIT` (`beta_transit/qc/`) |
| :--- | :--- |
| **1. Régime des membres ($N_s$) et formule $V_i(t) = 1 + R_i(t)$ (`CCI-2`)** | $N_s = 6\text{ à }25$ mécaniciens, coursiers et opérateurs de réseau ($N_s > R_i(t) + 2$), distincts des usagers anonymes ($N_p$) détenteurs du veto `No-Transit`. |
| **2. Lentille Couche 6 et localisation SI (`CCI-1`, `CCI-3`)** | ***La Lentille de l'Atelier*** (cycles mécaniques/batteries) + ***Console de guidon*** + ***Lentille d'appétit de transport anonyme***, localisant `lb`, `gal/min`, `°F` et `kWh` en `mg`, `uL/s`, `mK` et `uJ`. |
| **3. Bail spatial d'hyperviseur de nœud enveloppant (`CCI-4`)** | **Enveloppe de voie et dépôt de charge** (`8 200 cB` jour / `4 500 cB` nuit, `6 000 000 mW` à `25 000 000 mW`, gabarit de quai `<= 2 400 000 um`). |
| **4. Franchisage ouvert, cascade L4 et progression Stade I$\to$III (`CCI-5`, `CCI-6`)** | Fractionnement Niveau 1 en bacs Euro `600 x 400 mm`, relais Niveau 2 par navette/traversier fluvial lors de crues ou verglas, et rétrofit BMS ouvert + Sodium-ion `-20 °C` vers la flottille native Stade III. |

---

## 9. Les Cinq Perspectives et consensus unanime du Conseil architectural

| Perspective du Conseil | Représentant disciplinaire | Contribution structurante au Scénario Bêta (`Montréal / QC`) |
| :--- | :--- | :--- |
| **Concepteur de jeu (*Game Designer*)** | Conception des systèmes et boucle Oasis | Gameplay des 5 artères dans Oasis : mobilité conviviale sans GPS, tournées hivernales à pneus cloutés, réseau `48V`/`380V` résilient au verglas, *Levier rouge* tactile et caches `DTN`. |
| **Ingénieur moteur (*Game Engineer*)** | Architecture C++20 ECS et solveurs | Composants `VehicleKinematicsComponent`, `FreightContainerComponent`, `MicrogridIntertieComponent`, `HydroConduitComponent`, `MeshLinkComponent` ; solveur `CVRP` entier, flux fluides/électriques sans flottant et moteur BPMN `10 Hz`. |
| **Spécialiste de la Pile Souveraine** | Architecte systèmes des 7 couches | Amorce ordonnée de la pile de démons (`col-sensord` $\to$ `col-adversaryd`), sockets POSIX `l1_l2.sock` à `l6_l7.sock`, synchronisation `CRDT` sur `DTN`/Reticulum, contrats `HTLC` multi-sauts et `VLAN 30`/`VLAN 40` étanche. |
| **Penseur Solarpunk** | Écologiste biorégional de bassin versant | Remplacement de l'auto solo `1 800 kg` par triporteurs cloutés, navettes accessibles et traversiers solaires ; respect des zones `No-Transit`, des *éponges urbaines* montréalaises et de la vitalité du Saint-Laurent (`>= 80 %`). |
| **Spécialiste du domaine** | Ingénieur logistique, réseaux et juriste québécois | Protection antigel/froid, bus `48V`/`380V` enterrés (`>= 1,5 m`, Hydro-Québec / `CSA C22`), maillage `OpenWRT` `CAKE <= 5 ms` + `ISDE`/`CRTC`/`QIX`, commodat/dépôt `C.c.Q.`, `CSR` et `Loi 25`. |

**Déclaration de ratification :** Consensus unanime atteint sur les Cinq Perspectives. Le Conseil affirme que la circulation des personnes, des biens, de l'énergie, de l'eau et des données est un commun vital devant rester accessible, sobre, privé et souverain en toute saison.
