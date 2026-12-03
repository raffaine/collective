# Macro-scénario Êta : Agroforesterie boréale, taillis rotatif et pompes biotiques continentales (`SCN-ETA-COPPICE`)

* **Identifiant canonique du scénario :** `SCN-ETA-COPPICE` (Correspondance 1-pour-1 avec [docs/scenarios/eta_coppice/qc/README.md](../../../scenarios/eta_coppice/qc/README.md))
* **Vague horizontale :** `Vague D` (Terre régénératrice, déconstruction, matériaux et architecture)
* **Portée Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** *Bassin du Saint-Laurent / Tiohtià:ke / Laurentides & Montérégie* (`~12 000 km2`, `7` noyaux fédérés `BIOME-01`..`06`, têtes de bassin du Bouclier laurentien `NBIOME-09`/`10` nourrissant les forêts mixtes `NBIOME-06` et ceintures de taillis/érablières `NBIOME-05` → estuaire `NBIOME-12`)
* **Biomes naturels planétaires principaux :** `NBIOME-01`, `02`, `05`, `06`, `07`, `09`, `10` (défendre les pompes biotiques équatoriales `NBIOME-01` au-dessus de la falaise de savannisation `7 500 bp` et stabiliser les pentes et tourbières `NBIOME-09`/`10`)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/eta_coppice/qc/README.md](../../../scenarios/eta_coppice/qc/README.md)
* **Version anglaise canonique :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) → Villes du Saint-Laurent (`R3`–`R4`) → Terre planétaire (`R5`–`R6`)

Le Scénario Êta remplace la coupe à blanc industrielle, le bois traité toxique au `CCA` et l'arrachage des plantes sauvages par une **sylviculture régénératrice multidécennale ancrée dans la réciprocité de *Tiohtià:ke*, *Mooniyang* et *Nitassinan*, et par la gérance planétaire des rivières volantes** :

* **Socle Oasis (`R0`–`R2`) :** Couple le **Domaine A (`EtaSyntropicCoppiceAndKilnNode`)** et le **Domaine B (`EtaForestApothecaryAndMycologyNode`)** : `9 400 bp` de machines à états phénologiques silencieuses `DORMANT` ne réveillant les gardiens qu'en dormance hivernale de sève (`soilDormancyTempMaxMk <= 278 150 mK` avec débardage électrique sur neige durcie) ou à la fin du séchage ; taillis rotatif sur `5`–`25 ans` (`<= 7 000 bp` de prélèvement, `basalAreaNetGrowthMinBp >= 2 000 bp`) de saules, noisetiers à bec, bouleaux jaunes (merisiers) et érables ; **`Polygones sanctuaires des Arbres-Mères` inviolables (`ERR_MOTHER_TREE_SANCTUARY_VETO`, `motherTreeSanctuaryOverlapCount == 0`, couvert `>= 8 000 bp`)** ; **plafond éthique de cueillette sauvage 1-sur-4 (`wildForagingQuotaMaxBp <= 2 500 bp`)** laissant `>= 75 %` intact (et `0 bp` sur l'ail des bois vulnérable) ; séchoirs solaires à déshumidification appuyés par thermopompe `R290` et chaleur `Thêta` séchant le bois `EPS`/cèdre blanc/mélèze (`CSA O86`, `<= 1 200 bp`) et les bois de lutherie (`<= 800 bp`) ; Apothicairerie forestière à double signature (`amatoxin == 0 ng`, métaux lourds `< 100 ppb`) ; quiétude de nidification (`<= 650 cB`) ; servitudes et réserves naturelles réduisant les impôts fonciers forestiers de `70`–`100 %` (`MRNF / MAPAQ` jusqu'à `85 %`) ; et passe `P4` **`AnonymousForagerAndApothecaryPassV50`**.
* **Horizons : Villes (`Bassin du Saint-Laurent` `R3`–`R4`, Bassin versant et biorégion) :** Verrouille les têtes de bassin `NBIOME-09`/`10`/`06` et bandes riveraines (`>= 100 m` fleuve / `>= 30 m` tributaires) en **Réserve naturelle reconnue** (`RLRQ` c. C-61.01) et servitude réelle (`art. 1177 C.c.Q.`) ; couple les séchoirs solaires en bout de rail `BIOME-05`/`06` (`<= 1 200 bp`) avec des érablières nourricières et taillis `5`–`25 ans` offrant `4 000 mK` de fraîcheur estivale et une **Recharge éponge bénigne** (`<= 1 500 bp` de baisse de ruissellement humide + `>= 8 000 bp` de débit de base sec + `>= 0 mm/an` de nappe phréatique).
* **Horizons : Terre (`R5`–`R6`, Échelle continentale et planétaire, `300 ans`, `3`–`8` Générations) :** Assure la cohésion racinaire profonde sur pentes escarpées `NBIOME-10` (`5`–`15 mm/siècle` de genèse du régolithe) et maintient rémanents et cendres sur place sur les boucliers anciens `NBIOME-01`/`02` et `NBIOME-09` ; défend les **Pompes biotiques équatoriales `NBIOME-01`** (`1 800`–`4 500 mm/an`, `950 000 mg C/m2/an`, fragilité `8 600 bp`) au-dessus de la **falaise de savannisation de `7 500 bp`** (`>= 8 000 bp` de canopée continue propulsant `3 000 km` de rivières volantes vers `NBIOME-02`/`08`) via des **Pactes non coercitifs de bassins d'humidité (`Treaty_CID`)**, tandis que les navires pélagiques `Bêta` (`35 kj_per_t_km`) ne transportent hors boucliers que des bois de lutherie légers (`<= 800 bp`), résines/tanins de pruche (`Nu`) et extraits botaniques dosés (`Chi`/`Gamma`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["9 400 bp DORMANT (<= 278 150 mK) & Veto Arbres-Mères"]
        O2["Cueillette 1-sur-4 (<= 2 500 bp), séchoirs & banc 0 ng"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Réserves NBIOME-09/10/06 & séchoirs rail <= 7 000 bp"]
        T2["Recharge éponge bénigne (<= 1 500 bp humide / >= 8 000 bp sec)"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Pompes biotiques NBIOME-01 (>= 8 000 bp, rivières 3 000 km)"]
        E2["Pactes d'humidité Treaty_CID & rétention de rémanents"]
        E3["Exports lutherie/botanique seuls & lignées HYDROLOGIST"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Bois vers Alpha/Xi & tanins pruche vers Nu"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Réciprocité non coercitive Thêta/Alpha/Chi"| E2
    E2 -->|"Refus de coupe d'urgence & diodes R6"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé exclusivement via représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` DES sous `H-SBR-7` ; aucun marché à terme du bois d'œuvre, épandeur de phytocides ni registre de brevets pharmaceutiques n'est raccordé.)*

### A. Défaillances biorégionales et de bassin versant (`Horizons : Villes`)
* **Défaillance envers la société :** Les collectivités rurales dépendent de séchoirs industriels au gaz fossile et de bois traité au `CCA` impropre au compostage ou aux jardins d'enfants ; la pression des taxes foncières force les propriétaires de boisés à liquider des érablières et chênaies centenaires ; des suppléments herboristes commerciaux non testés intoxiquent les foyers aux métaux lourds ou champignons mal identifiés.
* **Défaillance envers l'écologie et la lithosphère :** Les coupes à blanc industrielles et plantations traitées au glyphosate dénudent les pentes `NBIOME-10` (`> 150 NTU` de glissements boueux), assèchent le débit d'étiage estival sous `8 000 bp`, détruisent les stations d'ail des bois et mycorhizes et dressent des échelles de combustible résineux propices aux mégafeux `Upsilon`.

### B. Défaillances continentales et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Après des cyclones, verglas ou feux régionaux, des décrets centralisés exigent des coupes de récupération dans les vieilles forêts sacrées, détruisant des forêts nourricières pluriséculaires pour des quotas de contreplaqué tout en évinçant les gardiens traditionnels de semences et d'herboristerie.
* **Défaillance envers l'écologie et la lithosphère :** Raser les forêts tropicales humides `NBIOME-01` sous la falaise de `7 500 bp` effondre l'évapotranspiration biotique — desséchant les prairies continentales `NBIOME-02`/`08` à `3 000 km` sous le vent en moins de deux siècles tout en lessivant les cations nutritifs des vieux boucliers cratoniques.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Canopées `Arbres-Mères` et Recharge éponge bénigne (`Villes`)
* **Têtes de bassin inviolables (`ERR_MOTHER_TREE_SANCTUARY_VETO`) :** Les sources `NBIOME-09`/`10`/`06` et bandes riveraines (`>= 100 m` fleuve / `>= 30 m` tributaires) portent un verrou SHACL inamendable protégeant `>= 8 000 bp` de couvert continu et la quiétude aviaire (`<= 650 cB`). Les taillis rotatifs `5`–`25 ans` (`<= 7 000 bp` de prélèvement, `basalAreaNetGrowthMinBp >= 2 000 bp`) n'ouvrent qu'en dormance hivernale (`<= 278 150 mK`) avec débardage électrique sur sol gelé.
* **Recharge éponge bénigne vs accaparement (`<= 1 500 bp` humide / `>= 8 000 bp` sec) :** L'agroforesterie en courbes de niveau abaisse de `4 000 mK` la chaleur estivale des cours tout en démontrant la **Recharge éponge bénigne** : le ruissellement en saison humide fléchit de `<= 1 500 bp` par interception et infiltration racinaire tandis que l'étiage sec reste `>= 8 000 bp` et que les nappes phréatiques montent (`>= 0 mm/an` de charge piézométrique) — à l'opposé des barrages accapareurs (`< 8 000 bp` en aval + `< 0 mm/an`).

### 3.2. Réserves naturelles, séchoirs solaires en bout de rail et cueillette `P4` (`Villes`)
* **Servitudes territoriales et allègement fiscal (`70`–`100 %`) :** Dans les `7` noyaux du bassin du Saint-Laurent, les boisés sont inscrits en **Réserve naturelle reconnue** (*Loi sur la conservation du patrimoine naturel*, RLRQ c. C-61.01), **servitude de conservation** (`art. 1177 C.c.Q.`) et **remboursement des taxes foncières `MRNF / MAPAQ` (`85 %`)**, interdisant à perpétuité coupe à blanc et lotissement.
* **Séchoirs solaires à déshumidification et bancs d'apothicairerie :** Les billes glissent des taillis hivernaux vers les séchoirs solaires en bout de rail `BIOME-05`/`06` (`<= 1 200 bp` bois *Kigumi* `CSA O86`, `<= 800 bp` lutherie `Lambda`, assistés `R290` grand froid et chaleur `Thêta`), tandis que les bancs d'apothicairerie à double signature certifient `amatoxin == 0 ng` et `< 100 ppb` de métaux lourds pour les lots de guilde comme pour les cueilleurs de passage (`P4` `AnonymousForagerAndApothecaryPassV50`).

### 3.3. Cohésion des pentes rocheuses et rétention nutritive des boucliers (`Terre`)
* **Verrou de cisaillement racinaire (`NBIOME-10`) :** Préserver `>= 8 000 bp` de systèmes racinaires `Arbres-Mères` ancre les colluvions escarpés `NBIOME-10` contre les glissements de terrain, gardant tout prélèvement bien plus lent que les `5`–`15 mm/siècle` d'altération du granit.
* **Stœchiométrie des vieux boucliers (`NBIOME-01`/`02` & `NBIOME-09`) :** Les latérites cratoniques comme les podzols boréaux conservent l'essentiel de leurs nutriments dans la biomasse vivante et les `200 cm` supérieurs d'humus ; laisser branches, écorces et décomposition mycorhizienne sur place empêche l'épuisement irréversible des cations basiques.

### 3.4. Pompes biotiques continentales `NBIOME-01` et Pactes d'humidité (`Terre`)
* **Histoire et écologie (`3 000 km` de rivières volantes) :** La déforestation historique de chênaies-cèdraies méditerranéennes (`NBIOME-05`) a asséché les intérieurs continentaux en `200 ans`, alors que les taillis multistrates de châtaigniers, noisetiers et érables préservent des pluies douces indéfiniment. À l'échelle planétaire, l'évapotranspiration `NBIOME-01` (`1 800`–`4 500 mm/an`, `950 000 mg C/m2/an`, fragilité `8 600 bp`) exige **`>= 8 000 bp` de canopée continue** au-dessus de la **falaise de `7 500 bp`** pour propulser l'humidité océanique sur `3 000 km` vers `NBIOME-02`/`08`.
* **Pactes d'humidité et zéro exportation de biomasse brute (Corridors `Bêta`) :** Sous `r5R6ZeroTerritorialCoercionVerified == true`, les plaines sous le vent signent des **Pactes non coercitifs de réciprocité hydrique (`Treaty_CID`)** échangeant alliages `Thêta`, séchoirs `Alpha` et cliniques fluviales `Chi` contre une vitalité vérifiée `0x01` de la canopée. Les catamarans `35 kj_per_t_km` et barges `110 kj_per_t_km` n'exportent aucun bois brut hors des boucliers — uniquement du bois de lutherie séché `<= 800 bp`, des résines/tanins d'écorce (`Nu`) et des concentrés botaniques dosés.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (`Horizons : Villes` et `Horizons : Terre`) :**
  * **Le Sanctuaire :** Cueillettes silencieuses `1-sur-4` (`<= 2 500 bp`, quiétude aviaire `<= 650 cB`), double essai toxicologique (`amatoxin == 0 ng`, `< 100 ppb` métaux), dépistage gratuit `P4` et rythmes hivernaux paisibles `<= 900 min/sem`.
  * **Le Socle :** `9 400 bp` d'automates `DORMANT`, coupes en dormance `<= 278 150 mK`, taillis `5`–`25 ans` (`<= 7 000 bp` / `basalAreaNetGrowthMinBp >= 2 000 bp`), séchoirs solaires (`<= 1 200 bp` / `<= 800 bp`), **Recharge éponge bénigne** (`<= 1 500 bp` humide / `>= 8 000 bp` sec), verrous racinaires `NBIOME-10` et servitudes `RLRQ` c. C-61.01 / `art. 1177 C.c.Q.`.
  * **L'Âme :** **`Polygones sanctuaires des Arbres-Mères` inviolables (`ERR_MOTHER_TREE_SANCTUARY_VETO`)**, érablières et noyers noirs plantés pour sept générations (`Phi`) et **Pactes continentaux de bassins d'humidité**.
* **Arc de crise planétaire (*La Tentation de l'urgence*) :** Après des séismes ou grands coups de vent, des lobbys forestiers pressent votre Émissaire de suspendre `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8 000 bp`) pour des coupes de récupération rapides — menaçant la falaise de savannisation `7 500 bp` de `NBIOME-01`. Refuser cette coercition débloque les **Pactes de bassins d'humidité**, le chablis de tempête strict en `Niveau 2` et les réserves patientes des séchoirs solaires sans fracturer les pluies planétaires.
* **Schéma topologique minimal à cinq repères (`Modal 3`, Zéro SIG) :** Affiche `(a)` les marges de canopée `Arbres-Mères` au-dessus de `7 500 bp`, `(b)` l'état `9 400 bp` `DORMANT` vs calendrier hivernal des cépées, `(c)` les hydrogrammes d'éponge bénigne (`>= 8 000 bp` en étiage), `(d)` les liens `Treaty_CID` sous le vent et `(e)` la crête de l'Avatar et coût `d`.

### 4.1. Arc de construction en trois temps (`2`–`5 ans`, Têtes de bassin et séchoirs du Saint-Laurent)
| Temps de la chronique | Fenêtre typique | Friction Couche 7 virtuelle / humaine et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Baux forestiers L7 et pression fiscale** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` simule des coupeurs commerciaux et évaluateurs municipaux pressant les boisés `NBIOME-09`/`10` ; la Réserve naturelle reconnue (`RLRQ` c. C-61.01), l'`art. 1177 C.c.Q.` et le remboursement `MRNF / MAPAQ` (`85 %`) + `V_i(t)` scellent les sanctuaires. | Grave les premières limites `Arbres-Mères` (`T1` → `T2`). |
| **Temps 2 — Impatience des chantiers pour du bois vert** | `1`–`2 ans` | Les équipes `Xi`/`Alpha` s'impatientent d'attendre la dormance `<= 278 150 mK` et `6`–`18 mois` de séchoir solaire ; `ERR_MOTHER_TREE_SANCTUARY_VETO`, le chablis hivernal et les piles séchées prouvent la précision *Kigumi* sans gauchissement (`T2`–`T3`). | Fait basculer le décor vers les hangars solaires ordonnés `T2`–`T3`. |
| **Temps 3 — Recharge éponge et pacte des rivières volantes** | `2`–`5 ans` | La fraîcheur `4 000 mK` des boisés relève les ruisseaux d'été `BIOME-06` au-dessus de `8 000 bp` et maintient la quiétude `DORMANT` sur des décennies. | Accélère naturellement la chronologie vers les sources brumeuses `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Bascule de scène visuelle (*Couche 7 déclinante* → *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Ravines érodées sous monocultures résineuses rasées à blanc, ruisseaux à omble colmatés de limon, bandes brûlées au glyphosate et flacons d'herboristerie non testés sous ampoules poussiéreuses. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : souches vivantes de merisier, saule et châtaignier rejetant des perches droites entre bornes `art. 1177 C.c.Q.` pendant que les séchoirs solaires chauffent des madriers `EPS` et d'érable en bout de rail. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : deux herboristes cosignant des étiquettes `amatoxin == 0 ng` près des cuves de tanin d'écorce de pruche (`Nu`) tandis que les billes de shiitake et d'hydne hérisson brumisent sous les aulnes. |
| **`T4` (`D_t 501`–`3 500`)** | Communs forestiers cohérents : ruisseaux moussus `NBIOME-10` tenant `>= 8 000 bp` d'eau froide à truite sous les pins blancs intacts et les vergers-forêts à `7` strates d'érables et camerisiers. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : nuages de rivières volantes s'élevant des horizons verts continus `NBIOME-01` pendant que **des incrustations en bois de lutherie de taillis comme Ancres-souvenirs** réchauffent les salles de Terre. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse citoyenne concrète (*Norme de la Cuisinière* — `SCN-ETA-COPPICE`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Les marmites d'automne mijotent chanterelles, pleurotes et châtaignes ou noix certifiées sûres au banc d'apothicairerie à double signature (`amatoxin == 0 ng`, `< 100 ppb` métaux, plafond `1-sur-4 <= 2 500 bp`, passe `P4` `AnonymousForagerAndApothecaryPassV50`), tandis que le couvert `Arbres-Mères` (`>= 8 000 bp`) garde l'eau de source de la cuisine fraîche (`4 000 mK` d'ombre, `>= 8 000 bp` en étiage). Pelles à pain et tables brillent d'érable et chêne huilé au lin séché au solaire (`<= 1 200 bp`), jamais au `CCA` arsenical. À `100 ans` sur Terre, les pompes biotiques `NBIOME-01` gardent les moissons à `3 000 km` irriguées par la pluie. |
| **2. Plafond de labeur et dignité (`<= 15 h/sem`)** | `9 400 bp` d'automates `DORMANT` silencieux laissent les sylviculteurs vérifier dormance et humidité une fois par saison à l'intérieur de `<= 900 min/sem`, sans garde forestier policier. |
| **3. Goût de l'échec et tampons de choc** | Si sécheresse ou verglas frappe, le routage de chablis `Niveau 2`, les réserves de bois séché `<= 1 200 bp` / `<= 800 bp` et les sources éponges `>= 8 000 bp` maintiennent eau et foyers fournis calmement. |
| **4. Joie quotidienne** | Marcher en silence (`<= 650 cB`) sous les érables et pruches frais avec ses petits-enfants pour marquer les perches de taillis du prochain hiver et rapporter des champignons vérifiés pour le bouillon du soir. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles Êta appliquent `motherTreeSanctuaryOverlapCount == 0` via `ERR_MOTHER_TREE_SANCTUARY_VETO`, maintiennent `94 %` (`9 400 bp`) des flux phénologiques silencieux en `DORMANT`, renvoient `HTTP 405` sur écriture directe `L1`–`L5`/`L7` et exigent des Relectures déterministes.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **SIG agroforestier de taillis et sanctuaires `Arbres-Mères`** (`agro:forestry`, `watershed`) | Applique `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8 000 bp`), exige la Relecture dormance `<= 278 150 mK`, valide `basalAreaNetGrowthMinBp >= 2 000 bp`, `<= 7 000 bp` récolte, `<= 2 500 bp` cueillette, `<= 650 cB` nidification et hydrogrammes éponges. |
| **`Villes` (`R3`–`R4`)** | **Ardoise d'apothicairerie double essai et tableau des séchoirs** (`pharma:assay`, `bpmn:review`) | Exige une Relecture 2 signatures certifiant `amatoxin == 0 ng` et `< 100 ppb` métaux (inclus `P4` gratuit) ; suit l'équilibre `<= 1 200 bp` charpente (`CSA O86`) et `<= 800 bp` lutherie. |
| **`Terre` (`R5`–`R6`)** | **Lentille de plafond d'exportation forestière et boucliers cratoniques** (`/api/l6/v1/horizons/corridor`) | Bloque toute exportation de biomasse brute (`C`/`N`/`P`) hors boucliers `NBIOME-01`/`02`/`09` ; autorise uniquement bois de lutherie `<= 800 bp`, résines/tanins et concentrés botaniques dosés (`35 kj_per_t_km`). |
| **`Terre` (`R5`–`R6`)** | **Observatoire des pompes biotiques continentales et canopées** (`/api/l6/v1/horizons/planetary`) | Surveille la marge `>= 8 000 bp` de `NBIOME-01` au-dessus de `7 500 bp` (`3 000 km` rivières volantes), compense les `Treaty_CID` d'humidité (`r5R6ZeroTerritorialCoercionVerified == true`) et diffuse les courbes `R6`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Personnalité juridique du polygone sanctuaire (`V_i(t) = 10 000 bp + R_i(t)`) :** Même dans des guildes forestières où `N_s > R_i(t) + 2`, ni un vote majoritaire ni une pénurie temporaire de bois ne peuvent lever `ERR_MOTHER_TREE_SANCTUARY_VETO` (verrou dur `Palier 3`) ou dépasser `2 500 bp` en cueillette et `7 000 bp` en taillis — cogérés en réciprocité *Tiohtià:ke / Kaianere'kó:wa* avec les sages `Phi` et justice réparatrice `Équijustice`.
* **Réciprocité hydrique non coercitive (`r5R6ZeroTerritorialCoercionVerified == true`) :** Les plaines sous le vent (`NBIOME-02`/`08`) n'imposent jamais d'ingérence aux gardiens forestiers en amont (`NBIOME-01`) ; les pactes `Treaty_CID` partagent navires-cliniques (`Chi`), métallurgie solaire (`Thêta`) et outillage (`Alpha`) au-dessus de `B_baseline`.
* **Fission `Psi` cérémonielle :** Les biorégions qui se scindent tracent leurs limites de réserves `RLRQ` c. C-61.01 le long des lignes de crête sans fragmenter les corridors `Arbres-Mères` continus ni privatiser l'antériorité ouverte des cultivars `Scénario Iota`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Gardes constitutionnels (`Zéro coupe à blanc`) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Importation initiale de scions rustiques et blanc de champignon multipliés aussitôt en pépinières `Iota` (`D_agro -> 0`) ; ventes restreintes de bois de lutherie ou extraits permises uniquement à `basalAreaNetGrowthMinBp >= 2 000 bp`, coupées à `Phi_t = 0`. | Dédouanement phytosanitaire virtuel `VLAN 40` pour bois de lutherie `<= 800 bp` et teintures dosées dans `col-adversaryd` DES (`H-SBR-7`). | Zéro exportation de grumes brutes hors boucliers ; multiplication immédiate des cultivars sous antériorité ouverte (`Iota` / `OPIC`). |
| **2. Bouclier purement défensif** | **Réserve naturelle reconnue (RLRQ c. C-61.01), servitude de conservation (`art. 1177 C.c.Q.`) et remboursement fiscal `MRNF / MAPAQ` (`85 %`) :** Soustrait les boisés à tout morcellement spéculatif tout en réduisant drastiquement l'impôt foncier. | Défense du domaine public contre la biopiraterie de génomes et protections phytosanitaires des échanges d'apothicairerie (`PCAP / OCAP` autochtones respectés). | `motherTreeSanctuaryOverlapCount == 0` ; vérification publique `amatoxin == 0 ng` ; zéro GPS de stations rares exporté sur `l6_l7.sock` ; effacement KMS `< 100 ms`. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`EtaSyntropicCoppiceAndKilnNode` + `EtaForestApothecaryAndMycologyNode`) et Décommissionnement en `6` portes :** Déploie automates `9 400 bp` `DORMANT`, verrous `Arbres-Mères`, sondes hivernales `<= 278 150 mK`, séchoirs solaires, compteurs de cueillette `<= 2 500 bp`, bancs double essai et dépistage `P4` Jour-0 ; évolue via scieries électriques et contrôleurs solaires `Stade II` plus culture tissulaire `Iota` (`10 000` ticks Oasis) ; et exécute **la fermeture de continuité écologique en `6` portes** : élever les cépées en statut perpétuel `RLRQ` c. C-61.01 / `art. 1177 C.c.Q.` (`0` coupe à blanc), transférer les automates `DORMANT` multidécennaux aux sages `Êta`/`Phi` pairs, achever les cycles de séchoir (`<= 1 200 bp` / `<= 800 bp` → `Xi`/`Lambda`) et d'essais, archiver souches mycologiques et registres de semences dans `Iota`, régler `BCC` à `0` (mise à jour coupe-feux `Upsilon`) et effacer les clés KMS en `< 100 ms`.
* **Couplage aux Biomes naturels :** Ancrage des pompes biotiques `NBIOME-01` (`>= 8 000 bp` alimentant `3 000 km` de rivières volantes), cohésion des pentes `NBIOME-10`, protection des vieilles forêts `NBIOME-07`/`09` (`840 000`/`410 000 mg C/m2/an`), rétention des rémanents sur `NBIOME-01`/`02`/`09` et soutien des éponges de taillis `NBIOME-05`/`06` (`<= 650 cB`).
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Propulse `eta_ecological_vitality_bp`, formant des gardiens **`WATERSHED_HYDROLOGIST`** et **`TRAIT_BIOTIC_PUMP_VISIONARY`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Basse culture / Dépassement de coupe (`< 4 000 bp`) :* Passer sous `8 000 bp` de canopée/étiage suscite des lignées de restauration hydrologique et de droit des sanctuaires.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, eta_ecological_vitality_bp)`. Si le Bassin du Saint-Laurent déclenche `ERR_MOTHER_TREE_SANCTUARY_VETO` face à une réquisition externe (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de manière déterministe depuis `towns_epoch_tick` en réorientant la demande vers les chablis et séchoirs pairs `k >= 3`, grave une **Révision de chronique sur papier de chiffons `Iota`** et fait éclore les **Ancres-souvenirs du Saint-Laurent** (**incrustations en bois de lutherie de taillis**) du sépia sec au grain miellé.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Planchers sanctuaire, dormance et apothicairerie** | **Déterministe** | `ERR_MOTHER_TREE_SANCTUARY_VETO` (`>= 8 000 bp`, `0` chevauchement), coupe hivernale `<= 278 150 mK`, taillis `<= 7 000 bp` (`>= 2 000 bp` croissance nette), cueillette `<= 2 500 bp`, séchoirs `<= 1 200 bp`/`<= 800 bp`, double essai `0 ng` amatoxine / `< 100 ppb` métaux, `<= 650 cB`, Recharge éponge (`<= 1 500 bp` humide / `>= 8 000 bp` sec). |
| **Stress hydrique de canopée en tête de bassin (`towns_headwater_canopy_drought_stress`)** | **Stochastique** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5 500` (`eta_ecological_vitality_bp`, éponges en courbes de niveau), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 000`, `variance = 1 100`. |
| **Empiétement bois ou servitude Couche 7 virtuelle (`towns_l7_timber_or_easement_encroachment`)** | **Stochastique** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000` (réserves/servitudes `RLRQ` c. C-61.01 & `art. 1177 C.c.Q.`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 1 900`, `variance = 1 000` + `col-adversaryd` DES. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Pompes biotiques, rétention cratonique et pactes d'humidité** | **Déterministe** | Canopée `NBIOME-01 >= 8 000 bp` au-dessus de `7 500 bp` (`3 000 km` rivières volantes), pactes `Treaty_CID` non coercitifs, verrou racinaire `NBIOME-10`, fret pélagique lutherie/botanique seul (`35 kj_per_t_km`), `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Pression de savannisation des pompes biotiques (`earth_biotic_pump_savannization_pressure`)** | **Stochastique** | `base_hazard_rate_bp = 3 000`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6 000` (`bioregion_f_eco_bp`, `watershed_hydrology_health_bp`, `D_t`), `peer_weight_bp = 4 000` (`upstream_baseflow_health_bp`), `max_nudge_delta_bp = 2 800`, `variance = 1 600`, régime par défaut `NEUTRAL_BUREAUCRACY`. |
| **Rupture logistique de canopée (`earth_canopy_logistics_disruption`)** | **Stochastique** | `base_hazard_rate_bp = 1 800`, `irreducible_floor_bp = 100`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`stage3_corridor_ratio_bp`), `max_nudge_delta_bp = 1 600`, `variance = 950`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` bit-à-bit identique sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** Aucune identité de cueilleur `P4` ne quitte `R0` ; antériorité ouverte des cultivars (`Iota` / `OPIC`) et confidentialité `PCAP / OCAP` respectées.
* **`HG3` :** Plancher inamendable `ERR_MOTHER_TREE_SANCTUARY_VETO`, `r5R6ZeroTerritorialCoercionVerified == true`, pactes d'humidité non coercitifs `Treaty_CID`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des valeurs positives de `bioregion_f_eco_bp`, `watershed_hydrology_health_bp` et réserves forestières réduisent le risque de sécheresse et de savannisation au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Recharge éponge bénigne (`<= 1 500 bp` humide / `>= 8 000 bp` sec), canopée `NBIOME-01 >= 8 000 bp`, `0 ng` amatoxine / `< 100 ppb` métaux, rétention des rémanents sur bouclier et **Test de la table de cuisine** vérifiés.
* **`HG6` :** Paquets `QUALITY_HARDWARE_ROOT (0x02)` rejetés (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; porte matérielle de dormance hivernale `<= 278 150 mK` ; zéro ingestion L7 réelle (`H-SBR-7`).
