# Macro-Scénario Gamma : Cuisine collective, agroécologie Keyline et alimentation inter-biomes (`SCN-GAMMA-KITCHEN`)

* **Identifiant canonique du scénario :** `SCN-GAMMA-KITCHEN` (Correspondance 1 pour 1 avec [docs/scenarios/gamma_kitchen/qc/README.md](../../../scenarios/gamma_kitchen/qc/README.md))
* **Vague horizontale :** `Vague B` (Métabolisme physique : Alimentation, Fabrication et Corridors)
* **Couverture Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage de bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke (Archipel d'Hochelaga, Montérégie, Estrie et Laurentides)` (`~12 000 km2`, `7` localités `BIOME-01`..`06`, cœur `NBIOME-06` + crêtes appalachiennes/laurentiennes `NBIOME-10` + bordures sèches `NBIOME-03`/`05` -> estuaire `NBIOME-12` ; identifiant machine `rio_claro_nbiome_06`)
* **Biomes naturels planétaires principaux :** `NBIOME-01`, `02`, `03`, `05`, `06`, `08`, `10`, `12` (protégeant les latérites cratoniques altérées `NBIOME-01`/`02` et les aquitards argileux pléistocènes `NBIOME-04`/`08` tout en régénérant les plateaux côtiers `NBIOME-12`)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contrepartie locale Oasis (`fr-ca`) :** [docs/scenarios/gamma_kitchen/qc/README.md](../../../scenarios/gamma_kitchen/qc/README.md) · **Version EN :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Bassin du Saint-Laurent (`R3`–`R4`) -> Terre planétaire (`R5`–`R6`)

Le Scénario Gamma ancre l'alimentation quotidienne comme un **droit biologique inconditionnel (`B_baseline = 10 000 bp`, `domesticCareTokenMinting == 0`)**, bouclant les cycles des nutriments, des sols et de la cuisine depuis les buttes de patates sous paillis d'une ruelle verte jusqu'au ballast d'épices et d'huile d'olive des traversées océaniques :

* **Fondation Oasis (`R0`–`R2`) :** Couplage stœchiométrique du **Domaine A (`GammaHearthNode`)** et du **Domaine B (`GammaCultivationNode`)** dans ***Le Domaine*** (`Zone 0`–`5`, plancher sauvage `>= 2 000 bp` en `Zone 5`, sans exigence de SIG rigide) ; autopropagation de la patate (`tuberMultiplicationYieldRatioBp >= 80 000`, réserve froide `1 250 bp` en caveau à racines `277 150`–`281 150 mK`) et guilde *Trois Sœurs* / *Fabaceae* ; micro-élevages hors compétition trophique (poules Chantecler du Québec en `Egg-Mobile`, `humanEdibleGrainFedMg == 0`, sans coq `<= 520 cB`, rotation **`>= 30 j` de rupture d'helminthes**, `0 mg` vermifuges/antibiotiques de synthèse, nourries de larves `BSFL` tempérées l'hiver à `297 150 mK`) ; **soupe aux pois jaunes québécoise** (pois secs du Québec, carottes/oignons de caveau, sarriette, sans viande industrielle) + **pain français croûté à mie nuageuse (`CrispyFluffyFrenchBreadRecipeV50`)** (`5 200`–`6 000 mpH` *poolish* doux en farine biologique du Québec, `>= 4 500 mm3/g` de mie, `<= 1 200 um` de croûte), pâtes fraîches et séchées (`<= 1 250 bp` humidité, `180 j`) et pizzas au four sur acier `6 000 um` (`573 150`–`693 150 mK`) ; partage `8 500 bp` classiques vérifiés / `1 500 bp` *montage* festif + bacs `Gastronorm GN 1/1` isolés sans gluten (`mask: 0`, sarrasin/riz/psyllium) et verrous anaphylactiques `BBS+` sur casiers à gamelles NFC (`0` fuite médicale `R0`) ; pasteurisation Bigelow `F_0` (`>= 347 150 mK` / `120 000 ms`, autoclave `>= 394 150 mK`, fermentations lactiques `<= 4 600 mpH`) ; et **Approvisionnement en 4 Anneaux** (grains entiers non moulus `<= 1 300 bp` humidité, `3`–`5 ans` à température ambiante, moulins froids sur meules de pierre `<= 313 150 mK`).
* **Horizons : Villes (`Bassin du Saint-Laurent / Tiohtià:ke`, `R3`–`R4`) :** Des fiducies `FUS` (*art. 1270 C.c.Q.*) verrouillent une **isochrone stricte de foyer marchable `<= 200 m`** sans obstacles (`<= 400 bp` rampes, `1` foyer de coin de rue par `150`–`300` voisins, garages `BIOME-03` convertis tous les `180`–`200 m` avec caveaux `90 j` et serres solaires chauffées sous `-25 °C` par récupération hydronique `Zéro`), reliée aux **Silos Anneau 3 et Moulins froids sur éperons ferroviaires `BIOME-05`/`02`** implantés hors des méandres inondables `100 ans` (`>= 100 m` retrait). Les éponges Keyline (`>= 50 g/kg` humus, `160 000 L/ha` par `100 bp` de carbone) abaissent les nitrates fluviaux sous `< 5 mg/L` tandis que barges solaires `110 kj_per_t_km` (`<= 550 cB`), rail `160 kj_per_t_km` et triporteurs hivernaux à pneus cloutés bouclent des livraisons `<= 150 km` en gamelles inox (`singleUsePackagingMassMg == 0` + retour compost `Mu`).
* **Horizons : Terre (`R5`–`R6` Continental et Planétaire, `300 ans`, `3` à `8` Générations) :** Des pactes tripartites de grains de sécheresse (`Treaty_CID`) relient plaines humides (`NBIOME-06`/`08`) et zones sèches (`NBIOME-03`/`05`) en grains entiers `<= 1 300 bp` (`<= 150 bp` perte en transit équatorial) sous stricts **Plafonds d'exportation de latérites cratoniques (`NBIOME-01`/`02`)**, **Limites d'aquitards argileux pléistocènes (`NBIOME-04`/`08`)**, fermeture du phosphore sans nouvelle mine (`< 50 bp/décennie`) et le **Plancher constitutionnel de ballast culinaire `500 bp`** (`25 t/an` épices/cacao + `100 t/an` huile d'olive en jarres de grès par `50 000` habitants) soutenant les garde-manger `180 j` et l'estuaire `NBIOME-12`.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Foyer & Domaine double (10 000 bp Plancher, 0 Jeton)"]
        O2["Bigelow F_0, Verrou allergène BBS+ & Poulaillers >= 30 j"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Foyers marchables <= 200 m & Moulins froids Anneau 3 sur rail"]
        T2["Éponges Keyline (< 5 mg/L Nitrates) & Tournées <= 150 km"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Plafonds Cratons/Aquitards & < 50 bp/déc. Phosphore zéro-mine"]
        E2["Ballast culinaire 500 bp & Échanges grains <= 1 300 bp"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (0 kg export en sécheresse) & Estuaires"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64 o, 0x01)"| T1
    T1 <-->|"Récoltes GN 1/1 & Retour Biochar/Struvite Mu"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64 o, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Treaty_CID sans coercition & Moulins <= 313 150 mK"| E2
    E2 -->|"Garde-manger 180 j & Tampons calmes plats 45 j"| E3
```

---

## 2. Comment la Couche 7 virtuelle échoue à la société, à l'écologie et à la lithosphère à macro-échelle

*(Modélisé exclusivement via des représentants virtuels déterministes dans `col-adversaryd` `VLAN 40` DES sous `H-SBR-7` ; aucune bourse de denrées, bannière d'épicerie ni base d'assurance-maladie réelle n'est connectée.)*

### A. Modes de défaillance du bassin et de la biorégion (`Horizons : Villes`)
* **Défaillance envers la société :** Les chaînes d'épiceries réfrigérées sur `2 000 km` placent les localités à `72 h` des tablettes vides dès qu'un grand verglas ou blocage routier survient, isolent parents seuls et aînés dans la corvée nocturne des vingt poêles allumés à `18 h` en pointe hivernale d'*Hydro-Québec*, remplacent le pain vivant par des pains industriels ultra-transformés et exposent les voisins cœliaques ou anaphylactiques (`mask != 0`) à une contamination croisée opaque.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Le labour continu lessive `20 000 kg/ha/an` de terres noires des basses-terres du Saint-Laurent et `40 mg/L` de nitrates d'engrais vers les puits et les lagunes asphyxiées `NBIOME-12`, tandis que les élevages industriels confinés concentrent le lisier au-dessus des graviers alluviaux et conduits karstiques.

### B. Modes de défaillance continentaux et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Les monocultures d'exportation siphonnent le grain hors des bassins frappés par la sécheresse vers les ports les plus offrants, convertissant des épisodes secs en famines spéculatives tout en ruinant meuniers régionaux et négociants d'épices côtiers.
* **Défaillance envers l'écologie de soutien et la lithosphère :** L'exportation massive de grains et de soya fourrager hors des boucliers tropicaux anciens (`NBIOME-01`/`02`) arrache des millénaires de phosphore en quelques décennies, vide les aquitards argileux pléistocènes (`NBIOME-04`/`08`) jusqu'à l'affaissement irréversible des sols et élargit les zones marines hypoxiques à chaque embouchure fluviale (`NBIOME-12`).

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Bassins nourriciers Keyline, *Le Domaine* et sylvopâturage sans grain (`Villes`)
* **Éponges Keyline et ruissellement sans nitrates :** Remplacer la charrue par le sous-solage Keyline en courbes de niveau, les allées céréalières sous couverts et le retour de biochar/struvite `Mu` bâtit `>= 50 g/kg` d'humus fongique (`160 000 L/ha` d'eau stockée par `100 bp` de carbone), abaissant les nitrates fluviaux sous `< 5 mg/L` (contre `40 mg/L`).
* **Permaculture `Zone 0`–`5` et boucle de la patate (`VegetativePotatoAndTuberGuildIntent`) :** *Le Domaine* place les fines herbes quotidiennes (`WheeledYearRoundHerbPlanterBlueprintV50`) en `Zone 0`/`1`, les patates sous paillis sans bêchage (`tuberMultiplicationYieldRatioBp >= 80 000`, réserve sombre en caveau `1 250 bp` sur `90 j`, `0` lux contre la solanine) + pois *Fabaceae*/consoude/œillets d'Inde en `Zone 2`, les grains pluviaux en `Zone 3`, les forêts nourricières boréales (argousier, amélanchier, camerise, érable) en `Zone 4`, et **`>= 2 000 bp` de sanctuaire `Zone 5` intact pour pollinisateurs** en bordure.
* **Sylvopâturage à rupture d'helminthes (`humanEdibleGrainFedMg == 0`) :** Des poulaillers mobiles `Egg-Mobile` en `3` stades (`MobileChickenTractorAndEggMobileBlueprintV50`, poules Chantecler sans coq `<= 520 cB`) suivent `3 j` après la récolte de patates sur résidus et larves `BSFL` (`0 mg` de céréale humaine) et tournent dans les vergers de pommiers avec **`>= 30 j` de repos sanitaire contre les helminthes**, supprimant vermifuges et antibiotiques de synthèse.

### 3.2. Foyers de quartier marchables, silos Anneau 3 et rayon frais (`Villes`)
* **Isochrone de foyer marchable (`FUS` / *RCCQ*) :** À travers les `7` localités (`BIOME-01`..`06`), chaque logement demeure à **`<= 200 m` de marche sans obstacles** (`<= 400 bp` pente de rampe, zéro traversée artérielle) d'une boulangerie-cuisine collective `Gamma` (`1` foyer par `150`–`300` habitants), aménagée dans des garages ou rez-de-chaussée de triplex reconvertis tous les `180`–`200 m` avec fours sur acier `6 000 um` (`573 150`–`693 150 mK`), serres solaires passives `-25 °C` et caveaux à racines enterrés `90 j`.
* **Silos Anneau 3 sur rail et barges de l'aube :** Les silos Anneau 3 de grains entiers (`<= 1 300 bp` humidité, conservation `3`–`5 ans`) et moulins froids sur meules de pierre (`<= 313 150 mK`, envoyant `150`–`200 bp` de son vers champignons/`BSFL`) s'ancrent aux embranchements ferroviaires `BIOME-05`/`02` hors des méandres `100 ans` (`>= 100 m` retrait). Légumes frais et gamelles `Gastronorm GN 1/1` restent à **`<= 150 km`** de la récolte sur barges solaires matinales `110 kj_per_t_km` (`<= 550 cB` / `<= 450 cB` nidification) et rail électrique `160 kj_per_t_km` (`singleUsePackagingMassMg == 0` + retour compost `Mu`).

### 3.3. Stœchiométrie lithosphérique, plafonds cratoniques et conservation des aquitards (`Terre`)
* **Minéralogie des roches mères et plafonds cratoniques (`NBIOME-01`/`02` vs `NBIOME-10`/`08`) :** Les arcs volcaniques jeunes (`NBIOME-10`) et plaines de lœss glaciaires (`NBIOME-08`) régénèrent des sols minéraux riches, alors que les vieux boucliers cratoniques (`NBIOME-01`, `02`) reposent sur des latérites hyper-lessivées dépourvues d'apatite. `F_eco` plafonne strictement les exportations alimentaires des boucliers cratoniques aux huiles végétales C-H-O, noix, résines et cacao, gardant cendres et tourteaux dans le bassin.
* **Pédogenèse et boucle du phosphore zéro-mine (`< 50 bp/décennie`) :** La formation des sols (`5`–`20 mm/siècle`) ne peut suivre l'érosion industrielle (`500`–`2 000 mm/siècle`). `Terre` boucle le phosphore dans des rayons `< 150 km` par capture `>= 9 000 bp` de struvite/`UDDT` `Mu` plus **reminéralisation sans nouvelle mine** — poussières basaltiques des carrières d'agrégats existantes (`Xi`/`Bêta`) et granulés de struvite estuarienne `NBIOME-12` (`>= 2 000 bp` de P élémentaire) couvrant le déficit résiduel `< 1 000 bp` sans ouvrir de mines de phosphate à ciel ouvert.
* **Protection des aquitards argileux permanents (`NBIOME-04`/`08`) :** Le surpompage d'aquitards argileux pléistocènes entraîne un tassement irréversible (`10`–`150 mm/an`). L'irrigation agricole se limite strictement à la recharge phréatique renouvelable (`mm/an`) appuyée sur barrages de sable `365 j`.

### 3.4. Polycultures historiques, grain de sécheresse et ballast culinaire `500 bp` (`Terre`)
* **Conception évolutive anti-famine :** Les monocultures clonées s'effondrent brutalement (effondrement en `5 ans` de la patate *Lumper* en Irlande `NBIOME-06`, épuisement des latifundia `NBIOME-05`, zones mortes estuariennes), alors que les polycultures traversent les millénaires (*Trois Sœurs* / *milpa* de `3 000 ans`, mosaïques andines de `3 000` tubercules en `NBIOME-10`, *terra preta* amazonienne de `200 cm` fertile après `2 000 ans`).
* **Grains entiers + Plancher constitutionnel de ballast culinaire `500 bp` (`R4`) :** Les récoltes solidaires inter-bassins voyagent uniquement en grains entiers non moulus (`<= 1 300 bp` humidité, `3`–`5 ans` de stabilité, `<= 150 bp` perte en traversée équatoriale `NBIOME-01`), moulus localement à `<= 313 150 mK`, tandis que le sel marin régional (Îles-de-la-Madeleine / salines `NBIOME-03`/`05`/`12`) circule par barge ou rail. Chaque traversée `Treaty_CID` réserve **`500 bp` de ballast de pont bas-CG** aux jarres en grès d'huile d'olive (`~100 t/an`) et fûts scellés d'épices/cacao (`~25 t/an` par `50 000` habitants, `<= 1 000 bp` humidité, `0 kJ` réfrigération, `365`–`730 j` de garde), stabilisant les coques sous les charpentes `Stade 1A` et alimentant les garde-manger `180 j` à travers `45 j` de calmes plats.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes vivantes (`T1`–`T5`) et Test de la table de cuisine

* **Calibrage des Trois Domaines (*Le Sanctuaire / Le Socle / L'Âme*) :**
  * **Le Sanctuaire :** Alimentation inconditionnelle (`B_baseline = 10 000 bp`, `domesticCareTokenMinting == 0`), soupe aux pois jaunes et pain français croûté à mie nuageuse (`5 200`–`6 000 mpH`, `>= 4 500 mm3/g`, `<= 1 200 um`), bacs `GN 1/1` sans gluten (`mask: 0`), casiers NFC `BBS+` contre l'anaphylaxie (`0` fuite PII) et rotation d'équipes `<= 900 min/sem`.
  * **Le Socle :** Foyers marchables `<= 200 m` (`<= 400 bp` rampes), silos Anneau 3 `<= 1 300 bp` + moulins de pierre `<= 313 150 mK`, verrouillages matériels Bigelow `F_0` (`>= 347 150 mK`, `<= 4 600 mpH`), poulaillers `>= 30 j`, barges solaires `110 kj_per_t_km`, ballast pélagique `500 bp` et fermeture du phosphore sans nouvelle mine.
  * **L'Âme :** `8 500 bp` de classiques fiables aux côtés de `1 500 bp` de *montages* festifs (pâtes au bronze, pizza sur acier, tartes aux pommes du Québec et érable), transformant l'anxiété alimentaire en tables conviviales entre maraîchères, boulangers et voisins.
* **Schéma topologique minimal à cinq repères (`Modal 3`, zéro SIG) :** Affiche `(a)` les trous de desserte `< 200 m`, `(b)` les jours d'autonomie en caveau `90 j`–`180 j` et silos Anneau 3, `(c)` les lignes fraîches `< 150 km` par barge et rail, `(d)` la cadence maritime du ballast `500 bp` (`<= 45 j` tampon) et `(e)` la position de l'Avatar et son coût `d`.

### 4.1. Arc de construction en trois temps sur plusieurs années (`2`–`5 ans`, Foyers et Moulins du Saint-Laurent)
| Temps de chronique | Fenêtre typique | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Friction virtuelle `MAPAQ` et zonage de silo** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` conteste un silo Anneau 3 sur rail `BIOME-05` et une cuisine collective `RCCQ` sous prétexte de restauration commerciale ; la carapace *art. 2186 / 1471 C.c.Q.*, *RLRQ, c. P-29* et l'audit SHACL `<= 200 m` ratifient le foyer. | Ouvre la première boulangerie de coin de rue (`T1` -> `T2`). |
| **Temps 2 — Poussière de farine et crainte cœliaque** | `1`–`2 ans` | Les voisins signalent la poussière de meule et le risque gluten ; les cuisinières isolent les bacs `GN 1/1` cœliaques (`mask: 0`), capotent les meules sous hottes `Alpha` `6` modules et déploient les poulaillers `>= 30 j`. | Bascule la vignette en `T2`–`T3` avec meunerie propre et foyers chauds. |
| **Temps 3 — Autonomie `180 j` et glissement calme** | `2`–`5 ans` | Silos Anneau 3 (`<= 1 300 bp`), éponges Keyline (`>= 50 g/kg`) et gamelles sur barges effacent la panique des `72 h` dans les `7` localités. | Accélère sereinement la chronologie vers `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle de la scène (*Montréal Grise L7* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Services au volant sous néons, pain blanc sous plastique sur tablettes d'acier, nuages de poussière des labours et fossés de drainage verts d'algues (`40 mg/L` nitrates). |
| **`T2` (`D_t 6 001`–`8 000`)** | Fissure du lit de semence : garages `BIOME-03` reconvertis laissant filer une bonne odeur de levain tous les `180 m`, buttes de patates sous paille près des perrons, casiers NFC en inox brossé. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : meules de granite `<= 313 150 mK` bourdonnant près des éperons ferroviaires, barges solaires débarquant des caisses de chou vert lavées (`< 150 km`) et `Egg-Mobile` glissant sous les pommiers. |
| **`T4` (`D_t 501`–`3 500`)** | Bassin nourricier cohérent : ruisseaux clairs `< 5 mg/L` longeant les zones sauvages `Zone 5`, caveaux de `90 j`–`180 j` bien garnis et sacs d'épices débarqués des catamarans sur quais en bois. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : longues tables de ruelle verte rompant des miches croûtées dans la soupe aux pois parfumée à la sarriette tandis que des **Ancres commémoratives (jarre d'huile d'olive en grès et pot de levain)** brillent près des estuaires calmes. |

### 4.3. Test obligatoire de la table de cuisine (*La Cuisinière*)
| Critère | Réponse concrète du citoyen ordinaire (*Norme de la Cuisinière* — `SCN-GAMMA-KITCHEN`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | À `<= 200 m` de marche sans obstacles (`<= 400 bp` rampe), le souper embaume la soupe aux pois jaunes et patates à la sarriette avec pain français croûté à mie nuageuse (`5 200`–`6 000 mpH`, `>= 4 500 mm3/g`, `<= 1 200 um`) et pâtes filées au bronze (`<= 1 250 bp` humidité), moulus à froid (`<= 313 150 mK`) à partir des grains entiers Anneau 3 (`<= 1 300 bp`, `3`–`5 ans`). Effleurer un casier NFC `BBS+` protège cœliaques (`mask: 0`) et allergiques avec `0` exposition PII et `domesticCareTokenMinting == 0`. Sur `100 ans`, le ballast pélagique `500 bp` apporte cardamome, cacao et huile d'olive pressée à froid sans réfrigération pour parfumer les ragoûts d'hiver à `-25 °C`. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | Foyers collectifs en lots, régulation `Bigelow` automatisée et rotations de lavage/tournée libèrent les ménages de la corvée solitaire nocturne, gardant le travail sous `<= 900 min/sem` (`15 h/sem`). |
| **3. Goût de la panne et tampons de choc** | Si une sécheresse de `2 ans` ou une tempête de verglas coupe les routes, les silos `90 j`–`180 j`, patates de caveau (`1 250 bp`), poulaillers `>= 30 j` et `SUSPENDED_LOCAL_FLOOR_GUARD` (`0 kg` d'export forcé) assurent soupe chaude et pain sans rationnement ni gruau coupé. |
| **4. Joie quotidienne** | Couper du persil frais dans la jardinière roulante pour parfumer le bouillon fumant, entendre le pain français chanter en refroidissant et ouvrir une jarre d'huile d'olive d'outre-mer en plein janvier montréalais. |

---

## 5. Lentilles applicatives Couche 6 guidées par le scénario (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Gamma opèrent en local ou via `col-commonsd` + `col-gatewayd` sur état `0x01`/`0x02`, imposant `HTTP 405` sur écritures `L1`–`L5`/`L7` et Relecture déterministe sans fuite PII diététique.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | ***Le Garde-Manger* et Ardoise allergènes Zero-Knowledge** (`r0:local_only`, `tiffin:dispense`) | Calcule localement les courbes d'Arrhenius ; émet des baux anonymes `12 h` (`AnonymousAppetiteLeaseV50` freinant les commandes durant les escapades de fin de semaine sans pistage d'agenda) ; prouve la disjonction `BBS+` (`mask == 0` -> arrêt mécanique anaphylactique). |
| **`Villes` (`R3`–`R4`)** | **La Boulangerie / Le Foyer et Registre Anneau 3** (`hearth:steward`) | Traduit `%`/`°C`/`tasses` (`250 mL`)/`c. à soupe` (`15 mL`) en entiers SI `bp`/`mK`/`mg` ; sépare `8 500 bp` classiques / `1 500 bp` *montage* ; impose Bigelow `F_0` (`>= 347 150 mK`/`120 000 ms`, autoclave `>= 394 150 mK`, `<= 4 600 mpH`), grains `<= 1 300 bp` et meules `<= 313 150 mK`. |
| **`Villes` (`R3`–`R4`)** | **Table de cuisine, *Le Domaine* et Lentille Keyline** (`/api/l6/v1/horizons/{watershed,corridor}`) | Rejette avant vote tout plan brisant `<= 200 m` foyer / `<= 400 bp` rampes, `>= 2 000 bp` `Zone 5`, `humanEdibleGrainFedMg == 0`, `>= 30 j` repos d'helminthes, rayon frais `<= 150 km`, ou seuils crue `100 ans` / nitrates `< 5 mg/L`. |
| **`Terre` (`R5`–`R6`)** | **Lentille Paléo-Biome, Aquitards et Stœchiométrie cratonique** (`/api/l6/v1/horizons/planetary`) | Impose les plafonds cratoniques `NBIOME-01`/`02`, les limites d'aquitards `NBIOME-04`/`08`, la boucle phosphore `>= 9 000 bp` / `< 50 bp/déc.` sans nouvelle mine et `SUSPENDED_LOCAL_FLOOR_GUARD`. |
| **`Terre` (`R5`–`R6`)** | **Lentille Garde-manger intermodal, Ballast culinaire et Cultivars** (`/api/l6/v1/horizons/diplomacy`) | Verrouille le ballast bas-CG `500 bp` (`365`–`730 j`), vérifie `<= 150 bp` perte sur grains non moulus, compense les échanges de sécheresse `k >= 3` (`Treaty_CID`) et lit les flux unidirectionnels `R6`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Boulangerie à double boucle et appétit souverain (`V_i(t) = 10 000 bp + R_i(t)`) :** La voix gouvernante appartient strictement aux gardiens actifs des foyers et cultures (`N_s`, empêchant l'accaparement grâce à `B = 10 000 bp`), tandis que les convives (`N_p`) orientent organiquement la proportion `8 500 bp` classiques / `1 500 bp` *montage* via les vecteurs non reliables `AnonymousAppetiteLeaseV50` et les cellules de pesée des tablettes (`domesticCareTokenMinting == 0`).
* **Priorité absolue au garde-manger local (`SUSPENDED_LOCAL_FLOOR_GUARD`) :** Ni les conseils biorégionaux `R4` ni les pactes continentaux `R5` `Treaty_CID` ne peuvent prélever un seul kilogramme de grain, d'huile ou de pois quand un bassin descend sous `F_eco + B_baseline` ou sa réserve de `90 j`–`180 j` — déclenchant le relais déterministe `k >= 3` des régions sœurs abondantes.
* **Fission cérémonielle `Psi` et non-coercition (`r5R6ZeroTerritorialCoercionVerified == true`) :** Silos Anneau 3 partagés, communs de semences paysannes et schémas `BBS+` demeurent mutuellement portables et non bloquables à travers toute séparation pacifique du `Scénario Psi`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin et municipal (*Villes*) | Continental et intergouvernemental (*Terre*) | Garde-fous constitutionnels (*Zéro donnée L7 en direct*) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Achats groupés Anneau 4 (sel marin des Îles-de-la-Madeleine, épices, grains d'amorce) via `l6_l7.sock` (`legacyFoodImportShareBp` comptabilisé en `D_t`) ; paniers *Fermiers de famille* (*Équiterre* / `MAPAQ`) et approvisionnement de CPE/écoles sous coopérative de solidarité (*RLRQ, c. C-67.2*) strictement au-dessus de `F_eco + B_baseline`, coupés automatiquement à `Phi_t = 0`. | Dédouanement virtuel portuaire pour jarres d'huile/épices `500 bp` et secours en grains entiers de sécheresse dans `col-adversaryd` `VLAN 40` DES (`H-SBR-7`). | `domesticCareTokenMinting == 0` ; `singleUsePackagingMassMg == 0` ; bons d'achat groupés nettoyés (`0` profil diététique ou médical ménager sur `l6_l7.sock`, *Loi 25*). |
| **2. Bouclier purement défensif** | **Cuisines collectives `RCCQ`, *art. 1471 C.c.Q.* & `MAPAQ` (*RLRQ, c. P-29*) :** Protège le don et partage alimentaire mutuel entre voisins (*art. 2186, 2267–2279 C.c.Q.*, exonération du donateur de bonne foi *art. 1471 C.c.Q.* avec traçabilité thermique complète) et la conservation des semences patrimoniales contre l'assimilation à de la restauration commerciale. | Souveraineté des semences du domaine public libre de brevets et protection contre la saisie des réserves alimentaires communautaires `180 j` en cas d'insolvabilité commerciale. | Confidentialité alimentaire inconditionnelle `BBS+` (*Loi 25*) ; purge KMS `< 100 ms` au déclassement sans détruire les banques vivantes de semences. |

---

## 8. Cycle de vie autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse en double domaine (`GammaCultivationNode` + `GammaHearthNode`) et Déclassement en `6` portes :** Démarre sur cuisinières et citernes `Stade I` équipées de sondes PT100, pH et humidité du sol (`<= 550 cB` / `<= 680 cB` baie foyer, réserve `<= 150 j`), évolue vers fours PID RISC-V ouverts `Stade II` et foyers à induction `Stade III`, et exécute le **Déclassement en `6` portes** : récolter proprement les cultures sur pied, sauvegarder semences paysannes et ferments vivants (*poolish*/levain), relocaliser doucement les `Egg-Mobile` (`Scénario Êta`), couvrir les planches sous engrais verts fixateurs d'azote (zéro sol nu), fermer les comptes Anneau 4 (`0` fuite PII) et effacer les clés KMS en `< 100 ms` — tandis que `PlanetaryLighthouseBroadcastIntent` diffuse génomes ouverts de cultivars, courbes Bigelow `F_0` et `@context` `BBS+` par diodes optiques unidirectionnelles `R6` (`lighthouseOutboundOpticalDiodeWriteProtected == true`).
* **Couplage aux Biomes naturels :** Ancre le stockage frais de grains et polycultures en `NBIOME-06`/`08`/`05`, la mouture sur pierre froide `<= 313 150 mK` et terrasses en `NBIOME-10`, restreint les exportations cratoniques `NBIOME-01`/`02` aux lipides/noix/cacao C-H-O, protège les aquitards `NBIOME-04`/`08` et élimine l'hypoxie des estuaires `NBIOME-12` (`< 5 mg/L`).
* **Succession de l'Avatar (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Forme des successeurs `WATERSHED_HYDROLOGIST` et **`TRAIT_BIOTIC_PUMP_VISIONARY`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor` du `Scénario Phi`) unissant agroécologie et abondance culinaire.
  * *Faible culture / Négligence (`< 4 000 bp`) :* Les efflorescences de nitrates ou garde-manger vides en saison sèche élèvent stochastiquement des réformateurs agraires et guérisseurs de sols.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, watershed_f_eco_bp)`. Si une sécheresse sévère frappe le Bassin du Saint-Laurent (`< 90 j` d'autonomie), `Terre` rejoue de façon déterministe depuis `towns_epoch_tick` (`SUSPENDED_LOCAL_FLOOR_GUARD` coupant les exportations et activant les relais `k >= 3`), émet une **`Révision de chronique sur papier chiffon Iota`** et fait fleurir les **Ancres commémoratives du Bassin** (jarre d'huile d'olive en grès et pot de levain) du sépia d'archive à la terre cuite chaude.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Marchabilité, Salubrité et Planchers sylvopastoraux** | **Déterministe** | `B_baseline = 10 000 bp`, `domesticCareTokenMinting == 0`, foyer `<= 200 m` (`<= 400 bp` rampe), Bigelow `F_0 >= 347 150 mK`/`120 000 ms`, `<= 4 600 mpH`, `humanEdibleGrainFedMg == 0`, `>= 30 j` repos helminthes, `< 5 mg/L` nitrates, rayon frais `<= 150 km`. |
| **Sécheresse ou mildiou du bassin (`towns_watershed_drought_or_blight`)** | **Stochastique** | `base_hazard_rate_bp = 2 600`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5 500` (`bioregion_f_eco_bp`, carbone Keyline), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 300`, `variance = 1 200`. |
| **Altération de grain Anneau 3 ou panne de moulin (`towns_ring3_grain_spoilage_or_mill_fault`)** | **Stochastique** | `base_hazard_rate_bp = 1 800`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 000` (`stage3_fleet_ratio_bp`, discipline `<= 1 300 bp`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 600`, `variance = 900`. |
| **Choc d'approvisionnement ou de sel L7 Anneau 4 (`towns_l7_ring4_salt_or_supply_shock`)** | **Stochastique** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000`, `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 1 900`, `variance = 1 000` + `col-adversaryd` DES. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Craton, Aquitard et Ballast culinaire `500 bp`** | **Déterministe** | Exportations `NBIOME-01`/`02` C-H-O uniquement, plafonds phréatiques `NBIOME-04`/`08`, perte P `< 50 bp/décennie`, grains `<= 1 300 bp` (`<= 150 bp` perte équatoriale), ballast pélagique épices/huile `500 bp` (`25` + `100 t/an` par `50 000`), `SUSPENDED_LOCAL_FLOOR_GUARD`. |
| **Tension continentale sur grain de sécheresse (`earth_continental_drought_grain_strain`)** | **Stochastique** | `base_hazard_rate_bp = 2 900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6 000` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 700`, `variance = 1 500`, défaut `REGULATORY_FRICTION` (`+800 bp`). |
| **Altération intermodale de grain / rupture (`earth_intermodal_grain_spoilage_or_rupture`)** | **Stochastique** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5 500` (`stage3_corridor_ratio_bp`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 900`, `variance = 1 200`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; rejeu déterministe `SplitMix64` identique au bit près sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** Aucun profil diététique, allergie ou marqueur médical ménager ne quitte `R0` (disjonction `BBS+` uniquement, *Loi 25*).
* **`HG3` :** `B_baseline = 10 000 bp`, `domesticCareTokenMinting == 0`, `r5R6ZeroTerritorialCoercionVerified == true`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Croissance des éponges Keyline, discipline de stockage `<= 1 300 bp` et `stage3_corridor_ratio_bp` réduisent monotoniquement sécheresses et pertes au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Plafonds craton/aquitard, phosphore zéro-mine `< 50 bp/déc.`, ballast culinaire `500 bp`, pâturages `>= 30 j` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`), zéro ingestion L7 en direct (`H-SBR-7`), `singleUsePackagingMassMg == 0`.
