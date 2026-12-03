# Macro-scénario Zêta : Habitation démarchandisée en `FUS`, maisons de bains et villes résilientes au climat (`SCN-ZETA-LODGE`)

* **Identifiant canonique du scénario :** `SCN-ZETA-LODGE` (Correspondance 1-pour-1 avec [docs/scenarios/zeta_lodging/qc/README.md](../../../scenarios/zeta_lodging/qc/README.md))
* **Vague horizontale :** `Vague C` (Soin, parenté choisie, apprentissage et habitation démarchandisée)
* **Portée Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** *Bassin du Saint-Laurent / Tiohtià:ke / Vallée du Richelieu & Laurentides* (`~12 000 km2`, `7` noyaux fédérés `BIOME-01`..`06`, cœur `NBIOME-06` + remplissage en terrasses `<= 400 bp`, réensauvagement des méandres inondables `100 ans` et taïga/tourbières laurentiennes `NBIOME-09` → estuaire `NBIOME-12`)
* **Biomes naturels planétaires principaux :** `NBIOME-02`, `05`, `06`, `07`, `08`, `09`, `12` (épargner les mollisols fertiles `NBIOME-06`/`08` et `>= 5 000 bp` d'habitats sauvages tout en amorçant un repli ordonné hors des deltas en subsidence de `NBIOME-12` et des zones de faille)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/zeta_lodging/qc/README.md](../../../scenarios/zeta_lodging/qc/README.md)
* **Version anglaise canonique :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) → Villes du Saint-Laurent (`R3`–`R4`) → Terre planétaire (`R5`–`R6`)

Le Scénario Zêta met fin à l'extraction locative et hypothécaire (`300`–`600 bp`+ de la vie salariée), à l'espionnage domestique par objets connectés et à la spéculation en zone inondable en conjuguant **Fiducies d'utilité sociale (`FUS`, art. 1270–1298 `C.c.Q.`)**, **sanctuaires `R0` sans écran** et **assainissement régénérateur à chaleur résiduelle adapté au grand froid (`-25 °C` / `248 150 mK`)** :

* **Socle Oasis (`R0`–`R2`) :** Couple le **Domaine A (`ZetaDecommodifiedShelterNode`)** et le **Domaine B (`ZetaRegenerativeBathhouseNode`)** : occupation perpétuelle sur `99 ans` en `FUS` / coopérative d'habitation `FECHIMM` (`internalRentBcc == 0`, plancher inconditionnel de `43 200 kJ/jour` soit `43 MJ/jour` avec îlotage `< 16 ms` face aux pannes de type *Grand Verglas de 1998*, bus `48V DC` TBTS, thermopompe grand froid `R290`, verrouillage matériel `LiFePO4 <= 0 °C` à `273 150 mK` et armoires extérieures Sodium-ion jusqu'à `-20 °C` soit `253 150 mK`) ; **`100 %` `R0_INTERIOR_DARK`** (`r0InteriorSensorsPermitted == false`, interrupteurs mécaniques en laiton et robinets hydroniques dans les triplex) ; **tampon permanent de refuge Havre de paix `>= 500 bp`** + distributeur de clé en laiton en `< 500 ms` (`P4` **`AnonymousShelterAndBathhouseSanctuaryPassV50`**, appuyant la sortie d'urgence de l'art. 1974.1 `C.c.Q.` incluant les compagnons animaux) ; maisons de bains alimentées par la chaleur résiduelle `Zero`/`Epsilon`/`Gamma`/`Thêta` (`DWHR >= 5 500 bp`, bassins à `313 150 mK`, saunas en cèdre blanc du Québec à `358 150 mK`) ; **marais filtrants souterrains de `>= 72 h` (`259 200 s`) enfouis sous le gel (`>= 1 500 mm`)** et **caveaux de biocharbon/struvite sous dépression (`<= -25 Pa`, `100 %` sans odeur)** ; **Hyperviseur primaire de nœud enveloppant d'immeuble** (`EnvelopingBoundaryLeaseV50`, Jurisprudence à deux vitesses : Voie rapide `priority: 999` jusqu'à `<= 820 cB` pour pompes anti-inondation + Voie lente `<= 400 cB` diurne) ; et cabines d'accueil transitoires `VLAN 40` s'éteignant automatiquement à `Phi_t = 0`.
* **Horizons : Villes (`Bassin du Saint-Laurent` `R3`–`R4`, Bassin versant et biorégion) :** Des `FUS` et coopératives fédérées retirent les logements vulnérables des plaines inondables de récurrence `100 ans` (`>= 100 m` de bande riveraine sur le fleuve et les grandes rivières / `>= 30 m` sur les tributaires, restaurant des éponges à saules et castors de `>= 50 g/kg` d'humus et `160 000 L/ha` de rétention par `100 bp` de carbone) vers des terrasses compactes de `<= 400 bp` en `BIOME-02` ; reconvertissent d'anciens garages de ruelle verte (`BIOME-03`) tous les `180`–`200 m` en maisons de bains de voisinage (`<= 150 m` de conduites PEX-a hors gel) ; et traitent les eaux grises dans des lits de roseaux sur argile étanche (`>= 72 h`, `< 5 mg/L` de nitrates, `< 5 NTU`, `0 mg/L` de fuite karstique) couplés aux caveaux à `<= -25 Pa` (`Mu`).
* **Horizons : Terre (`R5`–`R6`, Échelle continentale et planétaire, `300 ans`, `3`–`8` Générations) :** Nos audits **d'implantation géorisque et sismique** proscrivent les villes *Kigumi* (norme `CSA O86` et surcharges de neige du `CCQ`) sur les failles actives, les argiles sensibles et silts liquéfiables du Saint-Laurent ou les deltas en subsidence de `2`–`15 mm/an` (`NBIOME-12`), ancrant les quartiers compacts sur des socles thermiques de granit ou basalte laurentien (`>= 2 650 kg/m3`) qui épargnent `>= 5 000 bp` d'habitats sauvages et retournent `>= 9 500 bp` des nutriments urbains au sol. Un surplus annuel `Oméga >= 500 bp` expédie des trousses d'accueil *Kigumi* en conteneurs plats de `6 058 mm` (`<= 7 000 bp` de taillis `Êta`), des serpentins `DWHR >= 5 500 bp` et des membranes d'étanchéité par catamarans `Bêta` (`35 kj_per_t_km`), barges fluviales (`110 kj_per_t_km`) et rail électrifié `1 435 mm` (`160 kj_per_t_km`) tout en refusant les camps rationnés et surveillés.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["FUS 99 ans (0 loyer, 43 200 kJ/j) & 100 % R0_INTERIOR_DARK"]
        O2["Bains DWHR >= 5 500 bp, marais 72 h hors gel & caveaux <= -25 Pa"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Retrait des plaines (>= 100 m) -> terrasses <= 400 bp"]
        T2["Bains de ruelle 180-200 m & lits sur argile < 5 mg/L"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Implantation hors failles/argiles & socles >= 2 650 kg/m3"]
        E2["Kigumi compact (>= 5 000 bp épargnés) & trousses 6 058 mm"]
        E3["Actes FUS perpétuels, refus d'urgence & diodes R6"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"EnvelopingBoundaryLeaseV50 (Priorité 999 / <= 400 cB)"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Catamarans Bêta 35 kJ, barges 110 kJ & rail 1 435 mm"| E2
    E2 -->|"Verrou antispéculatif Scénario Psi"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé exclusivement via représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` DES sous `H-SBR-7` ; aucune fiducie immobilière commerciale, aucun nuage de thermostat connecté ni aucun tribunal d'éviction municipal n'est raccordé.)*

### A. Défaillances biorégionales et de bassin versant (`Horizons : Villes`)
* **Défaillance envers la société :** La rente foncière et les « rénovictions » accaparent `300`–`600 bp` du travail des ménages dans les triplex de Rosemont ou Saint-Henri ; les locations touristiques à court terme vident les îlots résidentiels ; les compteurs connectés et assistants vocaux espionnent les foyers ; les expulsions hivernales poussent aînés et jeunes vers des berges inondables et glacées.
* **Défaillance envers l'écologie et la lithosphère :** Des promoteurs asphaltent les zones inondables de récurrence `100 ans` (`> 150 NTU` de ruissellement boueux), rejettent `40 mg/L` d'eaux usées brutes dans les égouts combinés vers le Saint-Laurent et gaspillent la chaleur des douches d'hiver dans le sol gelé.

### B. Défaillances continentales et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Les déplacements climatiques le long des deltas qui s'affaissent et des plaines asséchées provoquent un rationnement paniqué par loyers d'urgence, des roulottes grillagées truffées de capteurs intérieurs et des saisies de dette sur les abris familiaux.
* **Défaillance envers l'écologie et la lithosphère :** L'étalement en béton Portland ensevelit les sols fertiles `NBIOME-06`/`08` (`8 200`–`8 800 bp` de résilience), fissure sur les silts liquéfiables ou zones côtières en subsidence de `2`–`15 mm/an` et pompe l'azote urbain brut vers des zones hypoxiques `NBIOME-12`.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Retrait des plaines inondables, marais de `>= 72 h` et boucle biocharbon (`Villes`)
* **Retrait vers des éponges riveraines :** Les `FUS` et coopératives d'habitation déplacent les maisons exposées hors des plaines alluviales `100 ans` (`>= 100 m` de retrait sur le cours principal / `>= 30 m` sur les affluents, protégés en réserve naturelle ou servitude `art. 1177 C.c.Q.`) et déconstruisent les dalles imperméables en éponges à saules et castors (`>= 50 g/kg` d'humus, `160 000 L/ha` d'absorption par `100 bp` de carbone, atténuant les crues printanières de fonte des neiges et les **ruelles bleues-vertes**).
* **Marais filtrants hors gel (`>= 72 h`) et caveaux à `<= -25 Pa` :** Chaque îlot et maison de bains (`DWHR >= 5 500 bp`, bains à `313 150 mK` nourris par `Zero`/`Gamma`/`Thêta`) achemine ses eaux grises sous la ligne de gel (`>= 1 500 mm`) à travers des **lits plantés de roseaux sur argile compactée avec `HRT >= 72 h` (`259 200 s`, `< 5 mg/L` nitrates, `< 5 NTU`, `0 mg/L` d'infiltration karstique)** jumelés à des **caveaux au biocharbon et à la struvite sous dépression `<= -25 Pa` sans odeur**, bouclant les nutriments vers les sols `BIOME-05`/`06` (`Mu`).

### 3.2. Remplissage en terrasses, bains de ruelle et enveloppes à deux vitesses (`Villes`)
* **Géométrie marchable en terrasses (`<= 400 bp`) :** Les logements retirés des berges se reconstruisent en terrasses compactes `<= 400 bp` (`BIOME-02`) reliées à `<= 200 m` des foyers culinaires `Gamma` et à `<= 500 m` des gares de rail électrifié `Bêta`. Des garages de ruelle inutilisés (`BIOME-03`) tous les `180`–`200 m` deviennent des maisons de bains communautaires (saunas de cèdre blanc à `358 150 mK`, bassins à `313 150 mK`, boucles PEX-a isolées `<= 150 m`).
* **Jurisprudence à deux vitesses du nœud enveloppant :** L'hyperviseur d'immeuble reste aveugle aux piliers internes des logements et ateliers tout en garantissant `<= 300 cB` aux portes des chambres, `<= 380 cB` sur rue nocturne, `<= 400 cB` de calme diurne et la préemption instantanée `priority: 999` en Voie rapide (`<= 820 cB` pour pompes de dénoyage ou coupures d'eau au gel) au-dessus des intérieurs `R0_INTERIOR_DARK`. Le secours électrique grand froid verrouille `LiFePO4` sous `<= 0 °C` (`273 150 mK`) et repose sur du Sodium-ion extérieur (`-20 °C` / `253 150 mK`) avec îlotage `< 16 ms` (`Hydro-Québec` / `CSA C22.2` / `IEEE 1547`).

### 3.3. Implantation géorisque *Kigumi* et socles thermiques en pierre (`Terre`)
* **Exclusions sismiques, argiles sensibles et subsidence :** L'audit **d'implantation géorisque et sismique** interdit les implantations `FUS` / *Kigumi* perpétuelles sur les failles actives (zone sismique du Saint-Laurent / Charlevoix), les argiles marines sensibles ou silts liquéfiables, les plaines `100 ans` ou les deltas en affaissement de `2`–`15 mm/an` (`NBIOME-12`), exigeant des fondations sur socle rocheux sain ou terrasses de gravier stables hors gel (`>= 1 500 mm`).
* **Socles denses en pierre grise et granit (`>= 2 650 kg/m3`) :** Les assises locales de basalte et de granit laurentien gardent les charpentes *Kigumi* réversibles (`CSA O86`, charges de neige `CCQ`) au sec au-dessus des éclaboussures de fonte tout en apportant l'inertie radiante silencieuse appuyant le plancher de `43 200 kJ/jour`.

### 3.4. Compacité épargnant les habitats et trousses d'accueil conteneurisées (`Terre`)
* **Précédent écologique des villes compactes (`>= 5 000 bp` d'habitats épargnés) :** Inspirées des quartiers *Kigumi* de l'ère d'Edo et des hameaux méditerranéens en terrasses abritant une vie artisanale dense tout en restituant `>= 9 500 bp` des nutriments urbains aux terres agricoles, les agglomérations *Kigumi* compactes (`<= 7 000 bp` de prélèvement annuel en taillis) épargnent **`>= 5 000 bp` d'habitats sauvages continus** dans `NBIOME-06`/`07`/`08`/`09` et suppriment les zones mortes côtières de `NBIOME-12` (`< 5 mg/L` d'effluent).
* **Trousses modulaires d'accueil et d'assainissement de `6 058 mm` (Délégation `Bêta`) :** Devant la subsidence côtière (`2`–`15 mm/an`) ou l'épuisement d'aquifères, un surplus `Oméga >= 500 bp` assemble charpentes *Kigumi* à plat, échangeurs cuivre `DWHR >= 5 500 bp`, ventilateurs sans balais `<= -25 Pa` et géomembranes d'argile pour marais `>= 72 h` dans des conteneurs de `6 058 mm` acheminés par catamarans `35 kj_per_t_km`, barges fluviales `110 kj_per_t_km` et rail `1 435 mm` (`160 kj_per_t_km`) directement vers de nouvelles terrasses en `FUS`.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (`Horizons : Villes` et `Horizons : Terre`) :**
  * **Le Sanctuaire :** Logements perpétuels sans loyer (`internalRentBcc == 0`, `99 ans` en `FUS` / coopérative), `100 %` `R0_INTERIOR_DARK` (`r0InteriorSensorsPermitted == false`, interrupteurs physiques en laiton et cadrans analogiques), plancher hivernal de `43 200 kJ/jour` et refuges d'urgence `< 500 ms` par clé en laiton `P4` (art. 1974.1 `C.c.Q.`).
  * **Le Socle :** Retrait hors plaine inondable vers terrasses `<= 400 bp`, bains de ruelle (`DWHR >= 5 500 bp`, bassins `313 150 mK`, saunas cèdre blanc `358 150 mK`), marais filtrants hors gel `>= 72 h` (`< 5 mg/L`), caveaux biocharbon `<= -25 Pa`, hyperviseurs d'enveloppe (`priority: 999` + `<= 400 cB`), îlotage `< 16 ms` (`Sodium-ion` `-20 °C` / `R290`), socles pierre `>= 2 650 kg/m3` et trousses `6 058 mm`.
  * **L'Âme :** Dignité évolutive au fil de la vie (ménages `Delta`/`Omicron` qui s'agrandissent, suites de plain-pied sans marche `Phi`), tisanes calmes après le sauna près des lits de roseaux et libération perpétuelle de la terre hors de toute saisie spéculative.
* **Arc de crise planétaire (*La Tentation de l'urgence*) :** Lorsque la montée côtière (`2`–`15 mm/an`) déplace des populations, des autorités d'urgence poussent pour des roulottes à loyer rationné truffées de capteurs intérieurs (`r0InteriorSensorsPermitted == true`). Refuser cette surveillance verrouille des actes `FUS` perpétuels, déploie les trousses *Kigumi* `6 058 mm` sur terrasses géosûres et maintient l'accès refuge `< 500 ms` sans pièce d'identité.
* **Schéma topologique minimal à cinq repères (`Modal 3`, Zéro SIG) :** Affiche `(a)` la progression retrait `100 ans` vs terrasses `<= 400 bp`, `(b)` la marge de refuge `>= 500 bp` et loyer nul, `(c)` l'état `DWHR` des bains et nitrates `< 5 mg/L` des marais `>= 72 h`, `(d)` les drapeaux sismiques et dépression `<= -25 Pa`, et `(e)` le niveau du logement de l'Avatar et coût de trajet `d`.

### 4.1. Arc de construction en trois temps (`2`–`5 ans`, Fiducies du Saint-Laurent et bains de ruelle)
| Temps de la chronique | Fenêtre typique | Friction Couche 7 virtuelle / humaine et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Vague d'évictions L7 et blocage de zonage** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` simule des hausses de loyer sur berges inondables tandis que des règlements municipaux freinent les bains en ruelle `BIOME-03` ; l'acte `FUS` (`art. 1270 C.c.Q.`), les mesures différentes `RBQ` et `V_i(t)` ratifient les terrasses hors marché. | Scelle le premier îlot de terrasse démarchandisée sur `99 ans` (`T1` → `T2`). |
| **Temps 2 — Craintes d'odeurs des marais et bruit d'immeuble** | `1`–`2 ans` | Des voisins redoutent les odeurs des caveaux et le bruit des buanderies ; la dépression continue `<= -25 Pa` (`0` odeur), les lits d'iris/roseaux `>= 72 h` (`< 5 mg/L`) et les baux `<= 400 cB` convainquent par la preuve (`T2`–`T3`). | Fait passer la vignette vers `T2`–`T3` aux bains fumants de ruelle verte. |
| **Temps 3 — Guérison des berges et zéro éviction** | `2`–`5 ans` | Les lots déconstruits redeviennent prairies humides à saules pendant que les cabines `VLAN 40` ferment à `Phi_t = 0`, réduisant nettement les risques de déplacement et de choc thermique. | Accélère naturellement la ligne du temps vers les cours sereines `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Bascule de scène visuelle (*Couche 7 déclinante* → *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Dalles de béton fissurées glissant vers la crue glacée de printemps, avis d'éviction sur portes de triplex, compteurs intelligents bourdonnant dans les chambres et rejets d'égouts combinés. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : portes de bois massif équipées d'interrupteurs analogiques en laiton, garages de ruelle `BIOME-03` laissant échapper la vapeur de cèdre blanc et distributeurs `P4` silencieux. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : appartements *Kigumi* sur socles de pierre (`<= 400 bp`) chauffés par les serveurs `Zero`/`Epsilon` et fours `Gamma` près des marais hors gel `>= 72 h`. |
| **`T4` (`D_t 501`–`3 500`)** | Habitat cohérent : anciennes rues inondables redevenues éponges à saules et castors pendant que des barges et trains `1 435 mm` déchargent des cadres *Kigumi* `6 058 mm`. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : cloîtres de bois chauds même à `-25 °C` parfumés au cèdre blanc et au thé du Labrador près d'espaces sauvages `>= 5 000 bp`, ancrés par **des bascules murales analogiques en laiton comme Ancres-souvenirs**. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse citoyenne concrète (*Norme de la Cuisinière* — `SCN-ZETA-LODGE`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Les fiducies perpétuelles `99 ans` (`FUS` / `FECHIMM`, `internalRentBcc == 0`, `43 200 kJ/jour`) garantissent à chaque famille un triplex ou logement *Kigumi* sec et ensoleillé bien au-dessus des crues `100 ans`, sans aucun écran ni capteur intérieur (`R0_INTERIOR_DARK`, uniquement interrupteurs en laiton et vannes hydroniques). Au bout de la ruelle tous les `180`–`200 m`, les bains `DWHR >= 5 500 bp` maintiennent bassins `313 150 mK` et saunas de cèdre `358 150 mK` sur chaleur résiduelle pendant que caveaux `<= -25 Pa` et marais `>= 72 h` nourrissent les vergers (`< 5 mg/L`). À `100 ans` sur Terre, les trousses *Kigumi* `6 058 mm` accueillent dignement les évacués des côtes. |
| **2. Plafond de labeur et dignité (`<= 15 h/sem`)** | Tournées hebdomadaires de sous-sol/marais `<= 15 min/sem`, parité antispéculative `B = 10 000 bp` (`N_s > R_i(t) + 2`) et corvées rotatives de bains (`domesticCareTokenMinting == 0`) suppriment la corvée de loyer à l'intérieur de `<= 900 min/sem`. |
| **3. Goût de l'échec et tampons de choc** | Si le marché locatif craque ou qu'un verglas coupe Hydro-Québec, l'îlotage `< 16 ms` (`Sodium-ion` `-20 °C` / `R290`), les refuges `>= 500 bp` en `< 500 ms`, les `43 200 kJ/jour` et la préemption `priority: 999` protègent sommeil et chaleur. |
| **4. Joie quotidienne** | Entrer du poudrin de janvier dans un sauna de cèdre blanc à `358 150 mK` puis boire une tisane au chaud en sachant qu'aucun propriétaire ni capteur ne peut franchir votre porte privée. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles Zêta imposent `R0_INTERIOR_DARK` par interdiction SHACL stricte de tout sujet de caméra/présence intérieure, renvoient `HTTP 405` sur écriture directe `L1`–`L5`/`L7` et exigent des Relectures déterministes.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | ***Lentille de l'hyperviseur de nœud enveloppant*** (`envelope:hypervisor`) | Gère les baux physiques aveugles au domaine (`cB`, `mW`, `mK`, `mm`) entre `Gamma`/`Delta`/`Lambda`/`Alpha`, exécute la préemption `priority: 999` (`<= 820 cB`) et compile les précédents diurnes `<= 400 cB`. |
| **`Villes` (`R3`–`R4`)** | **Borne d'hospitalité, bains et inspecteur marais/caveaux** (`zeta:hospitality`, `bpmn:review`) | Ordonnance les plages `DWHR >= 5 500 bp`, vérifie `>= 72 h` (`259 200 s`) de `HRT` hors gel et `<= -25 Pa` en une ronde hebdomadaire de `15 min`, délivre les clés laiton `P4` `< 500 ms` et exige la Relecture d'accès temporaire. |
| **`Villes` (`R3`–`R4`)** | **Lentille SIG `FUS` et retrait des plaines inondables** (`/api/l6/v1/horizons/watershed`) | Rejette pré-vol tout bâti dans les méandres `100 ans` (`< 100 m` fleuve / `< 30 m` tributaire), dépassant les terrasses `<= 400 bp`, violant `R0_INTERIOR_DARK`, sans tampon refuge `>= 500 bp` ni membrane `>= 72 h`. |
| **`Terre` (`R5`–`R6`)** | **Lentille d'implantation géorisque et socles en pierre** (`/api/l6/v1/horizons/corridor`) | Interdit l'implantation sur failles, argiles sensibles, silts liquéfiables ou zones côtières `2`–`15 mm/an` ; valide les socles `>= 2 650 kg/m3` hors gel (`>= 1 500 mm`) et les budgets bois *Kigumi* `<= 7 000 bp`. |
| **`Terre` (`R5`–`R6`)** | **Observatoire d'accueil modulaire et actes `FUS`/`PPT`** (`/api/l6/v1/horizons/planetary`) | Vérifie les trousses `6 058 mm` (`Omega >= 500 bp`), épargne `>= 5 000 bp` d'habitats, valide le retour `>= 9 500 bp` des nutriments urbains au sol et émet actes perpétuels et plans *Kigumi* par diodes unidirectionnelles `R6`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Zéro pouvoir de propriétaire mathématique (`V_i(t) = 10 000 bp + R_i(t)`) :** Dans chaque îlot `FUS`, chaque résident détient la base civique non décroissante `B = 10 000 bp` (`N_s > R_i(t) + 2`), rendant constitutionnellement impossible toute éviction unilatérale, toute captation locative (`internalRentBcc == 0`) ou toute entrée sans préavis en `R0`.
* **Hyperviseur aveugle à deux vitesses et `R0_INTERIOR_DARK` :** L'hyperviseur régit les frontières physiques (`<= 400 cB`, pression hydronique) sans ingérence dans la gouvernance des nœuds-enfants, tandis que SHACL bloque tout capteur réseau à l'intérieur des logements (`r0InteriorSensorsPermitted == false`).
* **Anti-accaparement perpétuel et Fission `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`) :** Lors d'une fission `Scénario Psi`, les fiducies `FUS` (`art. 1270 C.c.Q.`) demeurent à jamais soustraites à la spéculation (`99 ans` renouvelables), sans jamais expulser les réfugiés `R0_GUEST` ni reprendre les trousses *Kigumi* offertes en `Stage 1A`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Gardes constitutionnels (`Zéro IoT domestique`) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Séjours transitoires d'éco-pavillons sur `VLAN 40` strictement au-delà de `100 %` des besoins résidents + `>= 500 bp` refuge, s'éteignant dès `Phi_t = 0` ; approvisionnement spécialisé cuivre `DWHR`/EPDM via `l6_l7.sock`. | Dédouanement virtuel `VLAN 40` pour conteneurs *Kigumi* `6 058 mm` et échangeurs thermiques dans `col-adversaryd` DES (`H-SBR-7`). | Ségrégation stricte `VLAN 40` isolant visiteurs externes des cours `R0`/`R1` ; arrêt commercial automatique à `Phi_t = 0` sans aucune mention monétaire interne. |
| **2. Bouclier purement défensif** | **Fiducie d'utilité sociale (`FUS`, art. 1270–1298 `C.c.Q.`), droit de superficie (art. 1110 `C.c.Q.`), coopérative `FECHIMM` (RLRQ c. C-67.2), art. 1974.1 `C.c.Q.`, mesures différentes `RBQ` (art. 127–128 Loi sur le bâtiment) et RLRQ c. Q-2 r. 22 :** Bloque saisies, morcellement spéculatif et tracasseries de zonage tout en purgeant les listes nominatives sous `Loi 25` et `Loi 101`. | Immunité foncière internationale protégeant les quartiers d'accueil communautaires hors marché contre toute liquidation de dette souveraine ou faillite externe. | `r0InteriorSensorsPermitted == false` ; zéro état d'occupation journalisé ; effacement KMS `< 100 ms` laissant interrupteurs en laiton et logements pleinement sûrs hors ligne. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`ZetaDecommodifiedShelterNode` + `ZetaRegenerativeBathhouseNode`) et Décommissionnement en `6` portes :** Démarre les registres `FUS` `99 ans`, le plancher `43 200 kJ/jour`, les vestibules refuge `< 500 ms` (`>= 500 bp`), les hyperviseurs à deux vitesses, le cuivre `DWHR >= 5 500 bp`, les marais hors gel `>= 72 h` et les caveaux `<= -25 Pa` sans IoT intérieur (canaris Oasis `10 000` ticks) ; évolue via rétrofits `Stade II` de ventilateurs sans balais et `DWHR` vers les terrasses *Kigumi* `Stade III` (`Phi_t -> 0`) ; et exécute **la terminaison Zéro-Éviction en `6` portes** : reloger `100 %` des résidents, refuges `Omicron` et hôtes `P4` (transport `Bêta`) avant tout démontage, migrer les baux enveloppants, stabiliser les lots de biocharbon vers `Mu` + récupérer cuivre `DWHR` et poutres *Kigumi* (`0` rebut), sceller la parcelle en `FUS` perpétuelle, vérifier `internalRentBcc == 0` et effacer les clés KMS en `< 100 ms`.
* **Couplage aux Biomes naturels :** Libère proprement les plaines alluviales `100 ans` (`NBIOME-06`), protège les mollisols `NBIOME-06`/`08` et tourbières/forêts boréales `NBIOME-09` par des terrasses `<= 400 bp` épargnant `>= 5 000 bp` d'habitats (`<= 7 000 bp` taillis), replie calmement les habitats hors des côtes `2`–`15 mm/an` de `NBIOME-12` et guérit les estuaires via marais `< 5 mg/L`.
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Stabilise **`lifespan_expectancy_years`** et **`ability_aptitude_bp`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`), formant aînés et bâtisseurs pour qui l'abri est discret, chaud et sans loyer.
  * *Basse culture / Négligence spéculative (`< 4 000 bp`) :* Les frictions d'éviction ou débordements de marais font émerger des lignées d'architectes régénérateurs et de défenseurs antispéculatifs.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, bioregion_f_eco_bp)`. Si le Bassin du Saint-Laurent bloque un agrandissement d'accueil sur une plaine inondable `100 ans` (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de manière déterministe depuis `towns_epoch_tick` en redéployant les modules `6 058 mm` sur terrasses stables `NBIOME-02`/`06` (`<= 400 bp`), grave une **Révision de chronique sur papier de chiffons `Iota`** et fait éclore les **Ancres-souvenirs du Saint-Laurent** (**bascules murales analogiques en laiton `R0`**) de la patine sépia au laiton poli.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Planchers zéro loyer, intimité et assainissement** | **Déterministe** | `internalRentBcc == 0`, `FUS` `99 ans`, `43 200 kJ/jour`, `r0InteriorSensorsPermitted == false`, refuge `>= 500 bp` `< 500 ms`, `DWHR >= 5 500 bp`, marais `>= 72 h` (`< 5 mg/L`, argile), caveau `<= -25 Pa`, retrait `>= 100 m`, `<= 400 cB` diurne (`priority: 999`). |
| **Choc de plaine inondable ou d'enveloppe thermique (`towns_floodplain_or_thermal_envelope_shock`)** | **Stochastique** | `base_hazard_rate_bp = 2 500`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5 500` (bilan thermique `Zero`/`Gamma`, `bioregion_f_eco_bp`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 200`, `variance = 1 100`. |
| **Défaillance de marais ou caveau biocharbon (`towns_wetland_or_biochar_vault_fault`)** | **Stochastique** | `base_hazard_rate_bp = 1 600`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 500` (`stage3_fleet_ratio_bp`, redondance ventilateurs `<= -25 Pa`), `peer_weight_bp = 3 500`, `max_nudge_delta_bp = 1 400`, `variance = 800`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Implantation géorisque, compacité et trousses** | **Déterministe** | Hors failles/argiles sensibles/deltas `2`–`15 mm/an`, socles `>= 2 650 kg/m3`, `>= 5 000 bp` d'habitats épargnés, `>= 9 500 bp` bouclage nutriments, `<= 7 000 bp` taillis, `>= 500 bp` trousses `6 058 mm`, `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Tension d'abri d'accueil climatique (`earth_climate_reception_shelter_strain`)** | **Stochastique** | `base_hazard_rate_bp = 2 900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6 000` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 600`, `variance = 1 500`, régime par défaut `REGULATORY_FRICTION` (`+800 bp`). |
| **Déficit de corridor de trousses d'abri (`earth_shelter_kit_corridor_shortfall`)** | **Stochastique** | `base_hazard_rate_bp = 2 050`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5 500` (`stage3_corridor_ratio_bp`, `open_blueprint_adoption_bp`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 850`, `variance = 1 050`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` bit-à-bit identique sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** `r0InteriorSensorsPermitted == false` (verrou SHACL `R0_INTERIOR_DARK`) ; aucune télémétrie domestique privée ne quitte `R0`.
* **`HG3` :** `internalRentBcc == 0`, actes `FUS` perpétuels, parité anti-propriétaire `N_s > R_i(t) + 2`, `r5R6ZeroTerritorialCoercionVerified == true`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des valeurs positives de `bioregion_f_eco_bp`, `watershed_hydrology_health_bp` et `stage3_corridor_ratio_bp` réduisent de façon monotone le risque au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Retrait des plaines inondables, marais sur argile hors gel `>= 72 h` (`< 5 mg/L`), caveaux `<= -25 Pa`, socles pierre géorisque, `>= 5 000 bp` d'habitats épargnés et **Test de la table de cuisine** vérifiés.
* **`HG6` :** Paquets `QUALITY_HARDWARE_ROOT (0x02)` rejetés (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; préemption `priority: 999` et verrou grand froid `LiFePO4 <= 0 °C` vérifiés ; zéro ingestion L7 réelle (`H-SBR-7`) ; coupure commerciale `Phi_t = 0`.
