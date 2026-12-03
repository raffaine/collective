# Macro-Scénario Omicron : Parenté choisie, anti-moralisme et sorties sécuritaires unilatérales `< 500 ms` (`SCN-OMICRON-KIN`)

* **Identifiant canonique du scénario :** `SCN-OMICRON-KIN` (Correspondance 1 pour 1 avec [docs/scenarios/omicron_kinship/qc/README.md](../../../scenarios/omicron_kinship/qc/README.md))
* **Vague horizontale :** `Vague C` (Soin, Parenté choisie, Apprentissage et Logement hors marché)
* **Couverture Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage de bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke (Archipel d'Hochelaga, Vallée du Richelieu et Laurentides)` (`~12 000 km2`, `7` localités `BIOME-01`..`06`, cœur `NBIOME-06` + terrasses refuges inter-villes `BIOME-02`/`03` -> estuaire `NBIOME-12` ; identifiant machine `rio_claro_nbiome_06`)
* **Biomes naturels planétaires principaux :** `NBIOME-02`, `03`, `04`, `05`, `06`, `07`, `10`, `12` (la redondance géorisque multi-plaques garantit qu'aucun séisme, chute de cendre ni compaction d'aquitard ne piège des proches en fuite)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contrepartie locale Oasis (`fr-ca`) :** [docs/scenarios/omicron_kinship/qc/README.md](../../../scenarios/omicron_kinship/qc/README.md) · **Version EN :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Bassin du Saint-Laurent (`R3`–`R4`) -> Terre planétaire (`R5`–`R6`)

Le Scénario Omicron protège à la fois le **pluralisme des familles choisies** et la **liberté matérielle instantanée de départ**, refusant également l'enfermement domestique économique et la police morale communautaire :

* **Fondation Oasis (`R0`–`R2`) :** Couple le **Domaine A (`OmicronKinshipCovenantNode`)** et le **Domaine B (`OmicronSafeHarborRefugeNode`)** : pactes pluralistes `N >= 2` **`SovereignKinshipCovenant`** (et mandats médicaux solos externes) compilés de façon déterministe en **`RicardianKinshipLegalArmorV50`** ancrée dans le droit civil québécois (**Mandat de protection *art. 2166 C.c.Q.***, **Directives médicales anticipées *RLRQ, c. S-32.0001*** pour visites `RAMQ`/CHUM/CUSM, **conventions parentales *art. 538–606 C.c.Q.***, **testaments *art. 712–730 C.c.Q.*** et **`FUS` *art. 1270 C.c.Q.* / *FECHIMM***) ; le **Pare-feu anti-moralisme (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`)** bloquant toute intrusion d'assemblée dans la vie adulte consentante `R0` ; la **Sortie sécuritaire unilatérale en 1 effleurement `< 500 ms` (`SafeHarborSeveranceIntent`)** (`exitConsentQuorumRequired == 1`, zéro cosignature du partenaire, zéro médiation forcée, rotation matérielle des clés `ATECC608A`, suite refuge non ébruitée `>= 500 bp` `Zeta`, périmètre `No-Transit` de `150 m` en harmonie avec la **résiliation d'urgence de bail pour violence *art. 1974.1 C.c.Q.*** et **Équijustice**, plein plancher indépendant `B_baseline = 10 000 bp` et accueil des animaux compagnons sous l'*art. 898.1 C.c.Q.*) ; l'**Interrupteur physique de sanctuaire `R_1`** + `CustomarySanctuaryAndShiftSwapIntent` ; et **`P4` `AnonymousSafeHarborRefugePassV50`** (`0 BCC`) pour survivantes de violence conjugale ou d'expulsion familiale.
* **Horizons : Villes (`Bassin du Saint-Laurent / Tiohtià:ke`, `R3`–`R4`) :** Répartit `>= 500 bp` de suites refuges sans commérage sur **au moins `k >= 3` localités distinctes du bassin** (sans jamais concentrer les survivantes dans un immeuble stigmatisé), protégées dans des haies acoustiques indigènes `150 m` `No-Transit` (`<= 400 cB`), tandis que le réagencement modulaire *Kigumi* à l'intérieur des duplex et triplex existants `BIOME-02`/`03` absorbe fusions et scissions familiales avec `0 ha` d'étalement sur les plaines `100 ans` ou refuges `Zone 5` (`0` graphe de parenté `R0` franchissant `l6_l7.sock`).
* **Horizons : Terre (`R5`–`R6` Continental et Planétaire, `300 ans`, `3` à `8` Générations) :** Couple les pôles refuges inter-provinces sur des plaques tectoniques et bassins géorisques disjoints avec planches topographiques d'évasion hors ligne ; reflète les réseaux historiques de parenté fluide sur `10 000 ans` afin que les migrations climatiques familiales s'intègrent dans les plafonds d'accueil `<= 500 bp/an` ; transporte objets familiaux scellés `R0` (`<= 2 000 000 cm3`, `<= 250 000 000 mg`) et compagnons animaux sur des corridors sans GPS `Bêta` ; et lie les traités `R5` `Treaty_CID` contre toute extradition ou blocage frontalier des `R0_GUEST` durant **La Tentation de l'urgence**.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Pacte pluraliste + Armure C.c.Q. (art. 2166, 1270, 1974.1)"]
        O2["Sortie sécuritaire < 500 ms (ATECC608A, Anti-moralisme, R_1)"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1[">= 500 bp Refuges non ébruités sur k >= 3 Localités (150 m)"]
        T2["Réagencement modulaire 0 étalement & Échanges de fêtes"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Corridors d'évasion multi-plaques & Cartes pentes hors ligne"]
        E2["Relais d'asile sans GPS (<= 250 kg Coffres + Ponts compagnons)"]
        E3["Treaty_CID Non-extradition & Refus fermetures frontalières"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64 o, 0x01)"| T1
    T1 <-->|"Tampons Zeta & Bouclier art. 1974.1 C.c.Q."| T2
    T2 -->|"HorizonsTownsBioregionDigest (64 o, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Zéro fuite de listes & Modèles C.c.Q. sur diodes R6"| E2
    E2 -->|"Engagement de non-extradition Scénario Psi"| E3
```

---

## 2. Comment la Couche 7 virtuelle échoue à la société, à l'écologie et à la lithosphère à macro-échelle

*(Modélisé exclusivement via des représentants virtuels déterministes dans `col-adversaryd` `VLAN 40` DES sous `H-SBR-7` ; aucun registre d'état civil, aucune police municipale de zonage ni base de greffe de cour n'est connectée.)*

### A. Modes de défaillance du bassin et de la biorégion (`Horizons : Villes`)
* **Défaillance envers la société :** Dépendance économique, comptes conjoints gelés et pénurie de logements refuges à Montréal retiennent des survivantes auprès de partenaires coercitifs ; le droit hospitalier et successoral traditionnel écarte familles choisies et partenaires queer des soins intensifs ; les « cercles de médiation » obligatoires revictimisent les personnes en fuite ; les règlements municipaux sur « personnes non apparentées » criminalisent la colocation solidaire.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Un zonage mononucléaire rigide engendre un étalement de maisons redondantes sur les riches terres agricoles `BIOME-05` de Montérégie chaque fois qu'un ménage se scinde ou s'agrandit, tandis que des refuges voyants en bord d'artères bruyantes stressent autant les personnes en rétablissement que la faune locale.

### B. Modes de défaillance continentaux et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Visas frontaliers, verrous de droit familial et registres punitifs de garde piègent des proches marginalisés dans des juridictions hostiles ou en effondrement — divisant les foyers et poliçant les coutumes privées sous de faux prétextes moraux.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Concentrer les familles en fuite dans des camps le long des bordures arides fragiles (`NBIOME-03`/`04`) rase le couvert végétal et épuise les nappes en `10 ans`, tandis que tracer des couloirs d'évasion à l'aveugle sur escarpements instables ou plaines inondables multiplie les pertes lors des tempêtes.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Tampons de sanctuaire calmes et flexibilité modulaire sans étalement (`Villes`)
* **Sanctuaires en haies `No-Transit` de `150 m` :** Les `>= 500 bp` de suites refuges distribuées s'abritent derrière **`150 m` de haies épineuses indigènes `No-Transit`** (appuyées juridiquement par l'*art. 1974.1 C.c.Q.*), amortissant le bruit de rue sous `<= 400 cB` tout en servant de corridors à passereaux et pollinisateurs (`0 mg` poison).
* **Réagencement modulaire sans étalement (`BIOME-02`/`03`) :** Des cloisons *Kigumi* amovibles à l'intérieur des immeubles `FUS` / *FECHIMM* se reconfigurent proprement lorsque des pactes pluralistes accueillent des aînés, grandissent ou se scindent après une rupture `< 500 ms` — absorbant les transitions familiales avec **`0 ha` soustrait aux plaines inondables `100 ans` ou aux refuges `>= 5 000 bp` `Zone 5`**.

### 3.2. Répartition anti-commérage entre `k >= 3` localités (`Villes`)
* **Implantation répartie anti-stigmatisation :** L'aménagement répartit les `>= 500 bp` de suites refuges à travers **au moins `k >= 3` localités distinctes du bassin** dans un rayon marchable `<= 200 m` des foyers `Gamma` (`<= 400 bp` rampes), évitant qu'un unique « bâtiment refuge » ne devienne une cible ou un goulot dangereux.
* **Sécurité invisible et réciprocité interculturelle :** Les bornes de vestibule déverrouillent `AnonymousSafeHarborRefugePassV50` discrètement à côté des clés ordinaires de bibliothèque ou de bain (`0` alarme publique, `0` liste ID sur `l6_l7.sock`), tandis que les calendriers partagés automatisent les échanges de quarts lors des fêtes religieuses et culturelles (`CustomarySanctuaryAndShiftSwapIntent`) pour que cuisines et cliniques restent couvertes.

### 3.3. Corridors géologiques de sanctuaire inter-plaques (`Terre`)
* **Redondance géorisque multi-provinces :** Les itinéraires trans-biorégionaux `SafeHarborSeveranceIntent` relient des pôles refuges jumeaux sur plaques tectoniques et bassins hydrologiques indépendants (`NBIOME-02`, `05`, `06`, `07`, `10`, `12`) afin qu'un hiver volcanique, une onde de tempête côtière ou une compaction d'aquitard `NBIOME-04`/`08` ne bloque jamais le passage vers un refuge sûr.
* **Cartes lithologiques d'évasion statiques hors ligne :** Les sacoches portables de refuge `R0` renferment des cartes statiques DEM et stabilité des pentes guidant sans pistage les voyageuses sur des terrasses de gravier (`Xi`) hors des failles, argiles sensibles liquéfiables et vallées emportées.

### 3.4. Parenté historique fluide, déménagements `250 kg` et traversées refuges (`Terre`)
* **Histoire et écologie (`10 000 ans` de parenté fluide) :** Les cultures résilientes ont cultivé des parentés souples — réseaux insulaires *hanai* (`NBIOME-12`), liens verticaux andins de *compadrazgo* (`NBIOME-10`), traditions d'accueil et d'adoption de *Tiohtià:ke / Mooniyang* — déplaçant les familles entre microclimats sans camps destructeurs. `Horizons : Terre` couple cette souplesse sociale au plafond d'accueil `<= 500 bp/an` pour protéger les éponges hydriques hôtes (`F_eco`).
* **Relocalisation sans GPS et protection des compagnons (`Corridors Bêta`) :** Les déplacements trans-biorégionaux `< 500 ms` empruntent rail électrifié `160 kj_per_t_km` et catamarans à voile `35 kj_per_t_km` avec **`gpsTrackingHardwareInstalled == false`**, accès passager `0 BCC` (`P4` `AnonymousSafeHarborRefugePassV50`), coffres scellés d'héritages `R0` (`<= 2 000 000 cm3`, `<= 250 000 000 mg` = `250 kg`/ménage) et ponts pour animaux compagnons (`companionAnimalSeveranceOrPetRentBanned == true`, *art. 898.1 C.c.Q.*, `0 mg` poison).

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes vivantes (`T1`–`T5`) et Test de la table de cuisine

* **Calibrage des Trois Domaines (*Le Sanctuaire / Le Socle / L'Âme*) :**
  * **Le Sanctuaire :** Sortie sécuritaire unilatérale en 1 effleurement `< 500 ms` (`exitConsentQuorumRequired == 1`, zéro cosignature, zéro médiation, rotation `ATECC608A`), interrupteur physique de sanctuaire `R_1`, plein plancher indépendant `B_baseline = 10 000 bp` et laissez-passer survivant `R0_GUEST`.
  * **Le Socle :** `SovereignKinshipCovenant` `N >= 2` (+ mandats solos), `RicardianKinshipLegalArmorV50` (*art. 2166*, *538–606*, *712–730*, *1270*, *1974.1 C.c.Q.* et *RLRQ, c. S-32.0001*), refuges non ébruités `>= 500 bp` sur `k >= 3` localités, tampons `150 m` `No-Transit`, routes d'asile inter-plaques et transport de `250 kg`.
  * **L'Âme :** Inébranlable **Pare-feu anti-moralisme (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`)**, échanges réciproques de quarts aux fêtes et appartenance digne sans ingérence morale.
* **Arc de crise Terre (*La Tentation de l'urgence*) :** Durant les paniques frontalières `SYSTEMIC_CRISIS`, des provinces anxieuses pressent votre Émissaire de fermer les ports d'asile inter-bassins ou d'imposer une médiation de réconciliation avant d'accorder un logement refuge. Refuser préserve `r5R6ZeroTerritorialCoercionVerified == true`, garantit la non-extradition des `R0_GUEST` à travers toute fission `Scénario Psi` et grave un art d'État irréprochable sur `300 ans`.
* **Schéma topologique minimal à cinq repères (`Modal 3`, zéro SIG) :** Affiche `(a)` la marge agrégée de refuges du bassin (`>= 500 bp`, zéro épingle de chambre `R0`), `(b)` l'état des tampons `150 m` `No-Transit`, `(c)` les corridors sûrs `Bêta` inter-villes, `(d)` le solde `P4` et échanges de fêtes et `(e)` l'ancrage de l'Avatar et son coût `d`.

### 4.1. Arc de construction en trois temps sur plusieurs années (`2`–`5 ans`, Armure ricardienne et Havres du Saint-Laurent)
| Temps de chronique | Fenêtre typique | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Hôpital L7 virtuel et zonage anti-colocation** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` simule hôpitaux et règlements « non apparentés » bloquant la famille choisie ; `V_i(t)` ratifie `RicardianKinshipLegalArmorV50` (*art. 2166 C.c.Q.*, DMA *RLRQ, c. S-32.0001*, `FUS` *art. 1270*). | Compile cartes de mandat en portefeuille et interrupteurs `R_1` (`T1` -> `T2`). |
| **Temps 2 — Confidentialité des refuges et test anti-moralisme** | `1`–`2 ans` | Des voisins bien intentionnés réclament registres de médiation ou droit de regard d'assemblée sur les foyers privés ; `SCHEMA_VIOLATION_MORALISTIC_OVERREACH` et répartition `k >= 3` non ébruitée protègent l'intimité (`T2`–`T3`). | Bascule la vignette vers perrons refuges sereins bordés de haies `T2`–`T3`. |
| **Temps 3 — Réciprocité d'asile sur `7` localités** | `2`–`5 ans` | Sortie unilatérale `< 500 ms` et réciprocité de quarts aux fêtes mûrissent sur les `7` localités, abaissant fortement les priors de crise domestique. | Accélère sereinement la chronologie vers l'appartenance paisible `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle de la scène (*Montréal Grise L7* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Tourniquets de greffe verrouillés, salles d'attente d'urgence sous néons écartant la famille choisie, pancartes « Complet » sur portes d'hébergement et caméras en couloirs bondés. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fissure du lit de semence : vestibules de bois massif munis d'interrupteurs physiques `R_1` en laiton, serrures discrètes `ATECC608A` et tiroirs à clés de vestibule calmes. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : haies épineuses fleuries de `150 m` abritant des seuils ensoleillés où des gamelles de soupe aux pois fumante attendent devant des portes de refuge non ébruitées. |
| **`T4` (`D_t 501`–`3 500`)** | Sanctuaire cohérent : appartements modulaires *Kigumi* de cour s'ajustant sans heurt aux aînés et coparents, tandis que des catamarans acheminent proprement les coffres d'héritage `250 kg`. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : tables de fête éclairées aux chandelles où familles plurielles échangent joyeusement leurs quarts de four tandis que des **Ancres commémoratives (clés refuges en laiton `ATECC608A`)** scellent la diplomatie `Terre`. |

### 4.3. Test obligatoire de la table de cuisine (*La Cuisinière*)
| Critère | Réponse concrète du citoyen ordinaire (*Norme de la Cuisinière* — `SCN-OMICRON-KIN`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Quand quelqu'un effleure en `< 500 ms` `SafeHarborSeveranceIntent` (`exitConsentQuorumRequired == 1`, zéro médiation), une suite banalisée `>= 500 bp` derrière un jardin `150 m` `No-Transit` l'accueille (`P4` `AnonymousSafeHarborRefugePassV50`, `B_baseline = 10 000 bp`) avec soupe fumante et pain croûté posés au seuil — zéro interrogatoire. Les pactes NFC mutuels impriment des Mandats de protection et DMA reconnus aux urgences externes (`RAMQ`/CHUM/CUSM), tandis que les interrupteurs `R_1` laissent célébrer chaque fête en paix. Sur `100 ans`, des passages inter-biorégions accueillent proches et animaux avec `250 kg` d'effets intacts. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | Compilateurs juridiques ricardiens automatisés et échanges de quarts entre voisins suppriment la paperasse d'accueil, gardant le soutien d'hospitalité sous `<= 900 min/sem`. |
| **3. Goût de la panne et tampons de choc** | Si frontières ou partenaires coercitifs bloquent la sortie, routes géologiques multi-plaques, suites cachées `k >= 3` et garde-manger `90 j` empêchent exposition, faim ou retour forcé. |
| **4. Joie quotidienne** | Des proches choisis partageant le repas des fêtes derrière des haies calmes, sûrs que l'amour est librement choisi parce que chacun peut partir proprement à tout instant. |

---

## 5. Lentilles applicatives Couche 6 guidées par le scénario (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Omicron bloquent l'exportation des graphes de parenté sur `l6_l7.sock`, imposent le cloisonnement sans commérage des refuges, rejettent l'ingérence morale au pré-vol SHACL et retournent `HTTP 405` sur écritures directes `L1`–`L5`/`L7`.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Studio Pactes de parenté, Anti-moralisme et Armure ricardienne** (`kin:covenant`, `gov:ratify`) | Relecture déterministe lente sur Mandats *art. 2166*, DMA *RLRQ, c. S-32.0001*, parenté *art. 538–606* et testaments *art. 712–730 C.c.Q.* (`N >= 2` + solos) ; rejette toute ingérence morale via `SCHEMA_VIOLATION_MORALISTIC_OVERREACH`. |
| **`Villes` (`R3`–`R4`)** | **Routeur Refuge sans commérage en 1 effleurement** (`kin:safe_exit`, `r0:hardware_latch`) | Exécution instantanée `< 500 ms` (`exitConsentQuorumRequired == 1`, zéro délai de relecture) ; tourne les clés `ATECC608A`, attribue un refuge `>= 500 bp` `k >= 3` sans commérage CRDT vers l'ancien foyer et active le tampon `150 m` `No-Transit`. |
| **`Terre` (`R5`–`R6`)** | **Lentille Corridor d'asile, Redondance de plaques et Héritages** (`/api/l6/v1/horizons/corridor`) | Relie des ports géorisques disjoints avec cartes DEM hors ligne, impose un passage `0 BCC` sans GPS, scelle coffres `<= 250 kg` et ponts animaux, et veille au plafond d'accueil `<= 500 bp/an`. |
| **`Terre` (`R5`–`R6`)** | **Studio Havre sûr trans-biorégional et Carapace** (`/api/l6/v1/horizons/diplomacy`) | Vérifie `r0KinshipRosterPublicExposureCount == 0`, applique la non-extradition des `R0_GUEST` à travers toute frontière `Scénario Psi` et diffuse les modèles juridiques ouverts d'asile par diodes `R6`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Parité individuelle indépendante (`V_i(t) = 10 000 bp + R_i(t)`) :** Dans chaque `SovereignKinshipCovenant` dyadique ou `N`-aire, chaque adulte détient son propre DID matériel et un droit inaliénable `B_baseline = 10 000 bp` au logement, aux repas et aux soins — supprimant la dépendance économique au sein du foyer.
* **Pare-feu anti-moralisme et silence physique `R_1` :** Aucune assemblée locale ni guilde `R5` ne peut légiférer sur les relations adultes consentantes, l'autonomie corporelle ou les retraites spirituelles en `R0`/`R1` (`moralisticOverreachPermitted == false`), ne laissant en `R_2` que les verrouillages objectifs de sécurité `Kappa` sur machines dangereuses.
* **Fission cérémonielle `Psi` et non-extradition (`r5R6ZeroTerritorialCoercionVerified == true`) :** Les biorégions qui divergent demeurent constitutionnellement tenues de ne jamais extrader ni livrer les réfugiées sanctuaires `P4` `R0_GUEST` à travers une couture `Scénario Psi`, ni de démanteler la reconnaissance de `RicardianKinshipLegalArmorV50`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin et municipal (*Villes*) | Continental et intergouvernemental (*Terre*) | Garde-fous constitutionnels (*Zéro export de liste familiale*) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Découplage fiscal et d'assurance (*Revenu Québec*, `ARC`, `RQAP`, `RRQ` : les déclarations `Phi_t` ne contraignent jamais la géométrie interne de `SovereignKinshipCovenant`) ; accueil immédiat `R0_GUEST` (`Tau` `Voie 4`) sans bail préalable ni pièce d'identité. | Réciprocité portuaire virtuelle `VLAN 40` pour mandats hospitaliers de famille choisie et relocalisation refuge dans `col-adversaryd` DES (`H-SBR-7`). | Aucun graphe de parenté `R0`, pointeur de garde ni événement de séparation ne franchit `l6_l7.sock` (`r0KinshipRosterPublicExposureCount == 0`, *Loi 25*). |
| **2. Bouclier purement défensif** | **Armure juridique ricardienne (`C.c.Q.` *art. 2166, 538–606, 712–730, 898.1, 1974.1*, DMA *RLRQ, c. S-32.0001*), `FUS` (*art. 1270 C.c.Q.*), *FECHIMM*, *Loi 25* et *Équijustice* :** Défend accès aux soins intensifs, garde parentale et colocation solidaire tout en purgeant les graphes internes à `l6_l7.sock`. | Havre souverain d'asile empêchant assignations coercitives ou filatures de localiser les suites banalisées `Zeta` ou journaux de transit `Bêta`. | Intégrité de sortie unilatérale `< 500 ms` ; purge KMS `< 100 ms` effaçant proprement les caches éphémères de rupture. |

---

## 8. Cycle de vie autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse en double domaine (`OmicronKinshipCovenantNode` + `OmicronSafeHarborRefugeNode`) et Déclassement en `6` portes :** Démarre pactes pluralistes, `RicardianKinshipLegalArmorV50`, interrupteurs `R_1`, refuges `>= 500 bp` et serrures intelligentes `ATECC608A` (portes NFC hors ligne `Stade II` remplaçant les serrures infonuagiques sur tests de latence `Oasis` `10 000` ticks), et exécute la **Fermeture sûre pour les survivantes en `6` portes** : zéro abandon de refuge (`100 %` de transfert des `R0_GUEST` actifs et tampons `150 m` `No-Transit`), migration intacte des mandats `C.c.Q.` et anneaux de cueillette `Delta`, livraison `Bêta` des effets personnels `<= 250 kg` (`0` rebut), purge cryptographique des journaux de rupture avec export des attestations d'aide juridique `BBS+`, solde `0 BCC` et libération des baux, et mise à zéro KMS en `< 100 ms`.
* **Couplage aux Biomes naturels :** Répartit les refuges sur plaques disjointes (`NBIOME-02`/`05`/`06`/`07`/`10`/`12`), évite l'érosion de camps en zone sèche (`NBIOME-03`/`04`) par densification modulaire douce (`<= 500 bp/an`) et préserve `>= 5 000 bp` d'habitat sauvage intact.
* **Succession de l'Avatar (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Forme des gardiennes **`TRAIT_BRIDGE_MIGRANT`** et **`DIPLOMATIC_MEDIATOR`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`) veillant sur l'hospitalité transfrontalière sans s'immiscer dans les foyers privés.
  * *Faible culture / Filtrage (`< 4 000 bp`) :* Les frictions bureaucratiques de sortie font émerger stochastiquement des réformatrices des libertés civiles et des havres sûrs.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, anti_burnout_headroom_bp)`. Si le Bassin du Saint-Laurent atteint son plafond d'absorption de refuge `<= 500 bp/an` durant une crise régionale (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de façon déterministe depuis `towns_epoch_tick` en dirigeant le surplus vers des plaques géorisques sœurs sans dévoiler une seule chambre `R0`, déclenche une **`Révision de chronique sur papier chiffon Iota`** et fait fleurir les **Ancres commémoratives du Bassin** (**clés de refuge brossées en laiton `ATECC608A`**) du sépia d'archive au laiton brillant.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Sortie instantanée, Anti-moralisme et Dispersion** | **Déterministe** | `safe_harbor_execution_max_ms <= 500`, `exitConsentQuorumRequired == 1`, zéro médiation, `moralisticOverreachPermitted == false`, refuges `>= 500 bp` sur `k >= 3` localités, `150 m` `No-Transit` (`<= 400 cB`), `0` fuite `R0`, `B_baseline = 10 000 bp`. |
| **Friction de reconnaissance juridique L7 (`towns_l7_legal_recognition_friction`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000` (`RicardianKinshipLegalArmorV50`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 100`, `variance = 1 100` + `col-adversaryd` DES. |
| **Poussée de demande de refuges (`towns_safe_harbor_refuge_surge`)** | **Stochastique** | `base_hazard_rate_bp = 1 900`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 700`, `variance = 900`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Corridors inter-plaques, Héritages et Non-extradition** | **Déterministe** | Redondance refuge inter-plaques + cartes pentes statiques, corridors `0 BCC` sans GPS (`<= 250 kg` coffres + ponts compagnons), plafond hôte `<= 500 bp/an`, `r5R6ZeroTerritorialCoercionVerified == true`, non-extradition à travers `Psi`. |
| **Tension d'asile trans-biorégional (`earth_trans_bioregional_asylum_strain`)** | **Stochastique** | `base_hazard_rate_bp = 2 700`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5 500` (`anti_burnout_headroom_bp`, `bioregion_f_eco_bp`, `D_t`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 500`, `variance = 1 400`, défaut `REGULATORY_FRICTION` (`+800 bp`). |
| **Friction de refuge transfrontalier (`earth_cross_border_refuge_friction`)** | **Stochastique** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 110`, `towns_weight_bp = 5 000`, `peer_weight_bp = 5 000` (`peer_corridor_reliability_bp`), `max_nudge_delta_bp = 1 900`, `variance = 1 100`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; rejeu déterministe `SplitMix64` identique au bit près sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** Aucun graphe de parenté, emplacement de suite refuge (`non_gossiped_refuge_partition == true`) ni journal de départ ne quitte `R0` (*Loi 25*) ; interrupteur physique `R_1` respecté.
* **`HG3` :** `exitConsentQuorumRequired == 1`, `moralisticOverreachPermitted == false`, `r5R6ZeroTerritorialCoercionVerified == true`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Couverture positive `RicardianKinshipLegalArmorV50`, dispersion `k >= 3` des refuges et `peer_corridor_reliability_bp` abaissent monotoniquement les frictions légales et frontalières au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Corridors géorisques inter-plaques, `0 ha` d'étalement en plaine inondable, biosécurité des compagnons (*art. 898.1 C.c.Q.*) et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`), rotation `ATECC608A` `< 500 ms` vérifiée, zéro ingestion L7 en direct (`H-SBR-7`).
