# Macro-scénario Mu : Déconstruction chirurgicale, biocharbon et bouclage zéro-mine des nutriments (`SCN-MU-EXTRACTION`)

* **Identifiant canonique du scénario :** `SCN-MU-EXTRACTION` (Correspondance 1-pour-1 avec [docs/scenarios/mu_extraction/qc/README.md](../../../scenarios/mu_extraction/qc/README.md))
* **Vague horizontale :** `Vague D` (Terre régénératrice, déconstruction, matériaux et architecture)
* **Portée Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** *Bassin du Saint-Laurent / Tiohtià:ke / Montréal-Est & Montérégie* (`~12 000 km2`, `7` noyaux fédérés `BIOME-01`..`06`, cours de déconstruction et bioraffineries `BIOME-04` alimentant un retour de `< 150 km` vers les sols `BIOME-05`/`06` → estuaire `NBIOME-12`)
* **Biomes naturels planétaires principaux :** `NBIOME-01`, `05`, `06`, `08`, `10`, `12` (stopper la fuite de phosphore de `200 bp/décennie` des vieux boucliers et guérir les plateaux côtiers hypoxiques `NBIOME-12`)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/mu_extraction/qc/README.md](../../../scenarios/mu_extraction/qc/README.md)
* **Version anglaise canonique :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) → Villes du Saint-Laurent (`R3`–`R4`) → Terre planétaire (`R5`–`R6`)

Le Scénario Mu abolit le concept de « déchet » et la dépendance aux engrais miniers synthétiques — convertissant les gravats de démolition, les restes de table, les polymères et les flux sanitaires en **matières premières architecturales de précision et en fertilité zéro-mine de *Terre Noire boréale* (*Terra Preta*)** :

* **Socle Oasis (`R0`–`R2`) :** Couple le **Domaine A (`MuSurgicalUnbuildingAndSalvageNode`)** et le **Domaine B (`MuBiorefineryAndTerraPretaNode`)** : déconstruction chirurgicale `NIR`/`XRF` en `5` flux (`>= 9 800 bp` : bois/pierre grise/brique, métaux/électronique, polymères, biocharbon/gaz de synthèse, compost thermophile/struvite) ; compost Classe A conforme `BNQ 0413-200` maintenu en baies isolées grand froid (`-25 °C` / `248 150 mK`) à `>= 328 150 mK` (`55 °C`) pendant `72 h` (`259 200 s`, remise à zéro à `0 ms` au moindre fléchissement) ; **struvite d'urine (`>= 9 000 bp` de phosphore entre `[8 500, 9 200] mpH`)** ; biocharbon `TLUD` sans fumée (`[673 150, 823 150] mK` + boucles `PEX-a` antigel → *Terre Noire boréale*) ; quarantaine immuable `TAINTED_HEAVY_METAL_ASH` pour le phytominage des friches de Montréal-Est/Pointe-Saint-Charles reliée à la vitrification fermée `Thêta` ; interdiction constitutionnelle d'exportation dangereuse (`hazardousExternalExportPermitted == false`) ; **`UrineDivertingDryCompostToiletBlueprintV50`** (`>= 9 800 bp` de séparation, dépression `<= -25 Pa`, sciure propre `XRF` + `500`–`1 000 bp` de biocharbon) ; **`CircularReturnableL7DeliveryMontageV50`** (assainissement `MAPAQ` `>= 355 150 mK`, `>= 500` cycles, retour `>= 9 500 bp`) ; critères `MELCCFP / LQE` ; et passe `P4` **`AnonymousCatadorAndSoilSanctuaryPassV50`** pour les **valoristes** et jardiniers de ruelle.
* **Horizons : Villes (`Bassin du Saint-Laurent` `R3`–`R4`, Bassin versant et biorégion) :** Implante les cours de triage `NIR`/`XRF` (`BIOME-04`, `<= 900 cB` à l'intérieur) sur embranchements ferroviaires ou fluviaux derrière des ceintures de phytominage à saules, peupliers et moutarde *Brassica* de `>= 100 m` maintenant les lisières résidentielles à `<= 450 cB` (strictement hors des conduits karstiques et nappes vulnérables), tandis que les barges solaires et trains de l'aube (`< 150 km`) ramènent compost `BNQ 0413-200`, struvite `>= 9 000 bp` et biocharbon `TLUD` vers les sols `BIOME-05`/`06` (`>= 50 g/kg` d'humus, `< 5 mg/L` de nitrates fluviaux).
* **Horizons : Terre (`R5`–`R6`, Échelle continentale et planétaire, `300 ans`, `3`–`8` Générations) :** Referme l'horloge lithosphérique de `10 000 000 ans` de soulèvement du phosphore (**`< 50 bp/décennie` de perte nette de P** avec zéro mine de phosphorite vierge) en associant horizons *Terra Preta* de `200 cm`, struvite estuarienne `>= 9 500 bp` (`>= 2 000 bp` de P élémentaire), fines basaltiques de carrières `Xi`/`Bêta` ramenées en lest bas de catamaran (`35 kj_per_t_km` aux.) et convoyeurs naturels (limons volcaniques `NBIOME-10`, `22 000 t/an` de poussières sahariennes, pompes saumons/oiseaux marins `>= 8 000 bp`), tout en verrouillant `hazardousExternalExportPermitted == false` sur chaque quai.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Déconstruction 5 flux >= 9 800 bp NIR/XRF & quarantaine"]
        O2["Compost 72 h (>= 328 150 mK), struvite, TLUD & UDDT <= -25 Pa"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Cours BIOME-04 (<= 900 cB, phyto-ceinture >= 100 m -> <= 450 cB)"]
        T2["Retour < 150 km struvite/biocharbon -> Terre Noire (< 5 mg/L)"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["< 50 bp/déc P zéro-mine (fines basalte + struvite estuarienne)"]
        E2["Convoyeurs naturels saumon/Sahara & zéro déversement"]
        E3["Guérison hypoxie NBIOME-12 & lignées METABOLIC_ENGINEER"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Poutres réemploi vers Xi/Alpha & cendres vers Thêta"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Lest pélagique bas-CG en retour (Bêta)"| E2
    E2 -->|"Refus de déversement en mer & diodes R6"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé exclusivement via représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` DES sous `H-SBR-7` ; aucun cartel commercial d'enfouissement, courtier en déchets ni bourse d'engrais pétrochimiques n'est raccordé.)*

### A. Défaillances biorégionales et de bassin versant (`Horizons : Villes`)
* **Défaillance envers la société :** Les pelles mécaniques broient des poutres centenaires de pruche et de fonte (`> 9 000 bp` d'énergie grise perdue) tout en dépouillant les **valoristes** de leur dignité ; le bois peint au plomb ou `CCA` non vérifié empoisonne les bricoleurs ; les monopoles d'enfouissement prélèvent des redevances pour enterrer des nutriments fertiles ; les toilettes chimiques bleues qui gèlent à `-25 °C` dégradent chantiers et parcs.
* **Défaillance envers l'écologie et la lithosphère :** Les égouts à eau potable chassent le phosphore et l'azote humains vers les rivières (`40 mg/L` de nitrates) causant des algues bleues dans le Saint-Laurent, tandis que le brûlage des résidus enfume les vallées et que les cendres de métaux lourds lessivent à travers les sols fissurés.

### B. Défaillances continentales et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Des blocs côtiers expédient outre-mer déchets électroniques, plastiques souillés et cendres toxiques vers des dépotoirs informels (`hazardousExternalExportPermitted == true` dans le commerce hérité), perpétuant l'injustice écologique planétaire.
* **Défaillance envers l'écologie et la lithosphère :** Les métropoles perdent `200 bp/décennie` de phosphore hors des boucliers anciens (`NBIOME-01`/`02`) vers les zones mortes côtières (`NBIOME-12`, fragilité `8 700 bp`) bien plus vite que le soulèvement tectonique de `10 000 000 ans` ne régénère l'apatite — poussant les mines à ciel ouvert dans les bassins fragiles.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. *Terre Noire boréale* à `< 150 km`, phytominage et quarantaine karstique (`Villes`)
* **Bouclage du phosphore et des sols (`< 5 mg/L` nitrates) :** Dans un rayon de `< 150 km`, la struvite d'urine (`>= 9 000 bp`, `[8 500, 9 200] mpH`), le compost `BNQ 0413-200` ininterrompu `72 h` (`259 200 s` à `>= 328 150 mK`, remise à `0 ms` si fléchissement sous zéro) et le biocharbon `TLUD` sans fumée (`[673 150, 823 150] mK` chauffant les boucles antigel `Bêta`) rebâtissent `>= 50 g/kg` d'humus fongique sur `BIOME-05`/`06` — ramenant les nitrates fluviaux sous `< 5 mg/L`.
* **Phytominage de friches industrielles et quarantaine immuable :** *Brassica juncea* et saules-peupliers extraient plomb, cadmium et nickel des anciennes cours de Montréal-Est/Pointe-Saint-Charles (critères `MELCCFP` / `LQE`) ; tout lot signalé par `XRF` ou bois `CCA` reçoit le verrou permanent `TAINTED_HEAVY_METAL_ASH` hors zones karstiques et file exclusivement vers la vitrification fermée `Thêta`.

### 3.2. Cours `BIOME-04`, `UDDT` grand froid sans odeur et contenants consignés (`Villes`)
* **Cours de déconstruction tamponnées (`<= 900 cB` → `<= 450 cB`) :** Les cours `NIR`/`XRF` à `5` flux (`>= 9 800 bp`) s'implantent sur embranchements `BIOME-04` derrière `>= 100 m` de ceintures végétales maintenant les abords résidentiels à `<= 450 cB`, et accueillent les **valoristes** via `P4` `AnonymousCatadorAndSoilSanctuaryPassV50` (essais `XRF` gratuits + bains chauds `Zêta`).
* **Toilettes `UDDT` physiognomiques et `500` cycles consignés :** Les modèles isolés grand froid (`PORTABLE_CABIN_AND_CAMP_UDDT` et kiosques publics `COMMUNAL_KIOSK_PORTA_POTTY_UDDT`) atteignent `>= 9 800 bp` de séparation d'urine et `<= -25 Pa` avec de la sciure propre (`Alpha`/`Êta`/ébénistes locaux vérifiée `XRF`) mêlée à `500`–`1 000 bp` de biocharbon (échange sans contact `Sigma`). Les contenants consignés (`>= 355 150 mK` `MAPAQ`, `>= 500` cycles, retour `>= 9 500 bp`) ferment la boucle `CircularReturnableL7DeliveryMontageV50` par triporteurs d'hiver `Bêta`.

### 3.3. Boucler l'horloge du phosphore de `10 000 000 ans` sans mine (`Terre`)
* **Reminéralisation zéro-mine (`< 50 bp/décennie`) :** Attendre `10 000 000 ans` pour le soulèvement géologique est impossible. Combiner struvite locale `>= 9 000 bp` dans `< 150 km`, granulés de struvite estuarienne `NBIOME-12` (`>= 9 500 bp` récupéré, `>= 2 000 bp` de P élémentaire) et **fines de carrières basaltiques** (`Xi`/`Bêta`) compense toute perte résiduelle à `< 50 bp/décennie` sans aucune mine de phosphate vierge.

### 3.4. Précédent *Terra Preta*, convoyeurs naturels et lest de retour (`Terre`)
* **Histoire et écologie (`2 000 ans` de fertilité) :** Les sols *Terra Preta* amazoniens restent fertiles après `2 000 ans`, tandis que les convoyeurs naturels — crues volcaniques `NBIOME-10`, `22 000 t/an` de poussières sahariennes, montaisons de saumons et guano `>= 8 000 bp` — réapprovisionnaient les bassins avant que les égouts linéaires ne créent les zones mortes `NBIOME-12`.
* **Lest nutritif de retour et zéro déversement (Corridors `Bêta`) :** L'équilibrage continental transporte struvite estuarienne séchée et fines basaltiques en lest bas sur catamarans `35 kj_per_t_km` et barges fluviales `110 kj_per_t_km` (`Phi`), tandis que `hazardousExternalExportPermitted == false` bloque toute cendre ou déchet électronique aux quais (`VLAN 40`).

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (`Horizons : Villes` et `Horizons : Terre`) :**
  * **Le Sanctuaire :** Kiosques `UDDT` isolés sans odeur à `<= -25 Pa` (`>= 9 800 bp` séparation), cassettes `Sigma` sans contact, dépistage `P4` gratuit des métaux lourds dans la terre des potagers (`AnonymousCatadorAndSoilSanctuaryPassV50`) et sols domestiques sains.
  * **Le Socle :** Déconstruction `NIR`/`XRF` `>= 9 800 bp`, compost continu `72 h` `>= 328 150 mK` (`BNQ 0413-200`, remise à `0 ms`), struvite `[8 500, 9 200] mpH` `>= 9 000 bp`, biocharbon `TLUD` `[673 150, 823 150] mK` + chaleur antigel, lavage `>= 355 150 mK` (`>= 500` cycles), fines basaltiques, struvite estuarienne et quarantaine `TAINTED_HEAVY_METAL_ASH`.
  * **L'Âme :** Honorer les **valoristes** comme **Ingénieurs métaboliques** transformant les rebuts en terre noire vivante, et bannir à jamais les zones de sacrifice (`hazardousExternalExportPermitted == false`).
* **Arc de crise planétaire (*La Tentation de l'urgence*) :** Lors d'une reconstruction post-séisme rapide, des entrepreneurs pressent votre Émissaire d'autoriser le déversement de cendres en mer (`hazardousExternalExportPermitted == true`) ou le broyage non trié. Refuser verrouille le triage `XRF`/`NIR`, envoie `TAINTED_HEAVY_METAL_ASH` à la vitrification `Thêta` et referme les zones mortes `NBIOME-12`.
* **Schéma topologique minimal à cinq repères (`Modal 3`, Zéro SIG) :** Affiche `(a)` le bilan retour `UDDT`/struvite `< 150 km`, `(b)` la marge des cours de réemploi `>= 9 800 bp` (`<= 450 cB` en lisière), `(c)` le couplage thermique `72 h` + `TLUD` (`Bêta`/`Zêta`), `(d)` la vitesse de compensation struvite estuarienne/basalte et `(e)` l'ancre de l'Avatar et coût `d`.

### 4.1. Arc de construction en trois temps (`2`–`5 ans`, Bioraffineries du Saint-Laurent et *Terre Noire boréale*)
| Temps de la chronique | Fenêtre typique | Friction Couche 7 virtuelle / humaine et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Portail `MELCCFP` / `LQE` et monopoles d'enfouissement** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` simule des monopoles de sites d'enfouissement tentant d'interdire composts et cours de réemploi ; l'inversion des frais d'enfouissement, les journaux `BNQ 0413-200` et `V_i(t)` ratifient les pôles `BIOME-04`. | Lance la déconstruction `NIR`/`XRF` et le phytominage (`T1` → `T2`). |
| **Temps 2 — Craintes d'odeurs de compost et poussières de plomb** | `1`–`2 ans` | Les voisins craignent odeurs aigres ou plomb près des logements ; les caveaux `<= -25 Pa` (`0` odeur), la post-combustion `TLUD`, les phyto-ceintures `>= 100 m` et les fûts verrouillés `TAINTED` gagnent la confiance (`T2`–`T3`). | Bascule vers les cornues `TLUD` propres et chantiers ordonnés `T2`–`T3`. |
| **Temps 3 — Bouclage zéro nitrate et essor des sols** | `2`–`5 ans` | Des rivières `< 5 mg/L` de nitrates et `>= 9 500 bp` de retour de contenants mettent fin au lixiviat et aux camions vers l'enfouissement dans les `7` noyaux. | Accélère la ligne du temps vers les jardins d'humus noir `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Bascule de scène visuelle (*Couche 7 déclinante* → *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Bennes débordantes près de ruisseaux verts d'algues bleues, feux à ciel ouvert fumants, poutres de pruche écrasées en éclats et cabines bleues gelées en hiver. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : étiquettes `XRF` sur piles nettes de pruche et pin blanc (`MaterialStockLotV50`) pendant que les kiosques *Kigumi* `UDDT` isolés à la sciure et au biocharbon restent sans odeur. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : cornues `TLUD` chauffant les serres d'hiver (`Gamma`), bacs inox rutilants sortant du lavage `355 150 mK` et trémies de struvite dorée cristallisée. |
| **`T4` (`D_t 501`–`3 500`)** | Récupération cohérente : terrasses de saules et *Brassica* nettoyant d'anciennes friches pétrolières pendant que les barges fluviales troquent gamelles propres (`>= 9 500 bp`) contre caisses de fines basaltiques. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : planches de *Terre Noire boréale* de `200 cm` prospérant face à l'estuaire limpide `NBIOME-12` pendant que **des jardinières en grès émaillé garnies de *Terre Noire* comme Ancres-souvenirs** ornent les tables de Terre. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse citoyenne concrète (*Norme de la Cuisinière* — `SCN-MU-EXTRACTION`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Foyers et parcs utilisent en toute saison des kiosques `UDDT` chauffés sans odeur (`<= -25 Pa`, `>= 9 800 bp` séparation) parfumés de copeaux de pin et charbon, pendant que les épluchures partent en contenants consignés assainis à `355 150 mK` (`>= 500` cycles) vers les composteurs `72 h` (`>= 328 150 mK` `BNQ 0413-200`) et cornues `TLUD`. Chacun teste la terre de son jardin gratuitement par `XRF` (`P4` `AnonymousCatadorAndSoilSanctuaryPassV50`) et récolte carottes et panais dans une *Terre Noire* propre (`< 5 mg/L`). À `100 ans` sur Terre, lest basaltique et struvite estuarienne guérissent les océans sans déversement. |
| **2. Plafond de labeur et dignité (`<= 15 h/sem`)** | Cassettes `UDDT` à baïonnette auto-obturantes (`Sigma`), contrats d'inversion d'enfouissement (`Epsilon`/`Tau`) et sondes PT100 continues gardent le bouclage sous `<= 900 min/sem`. |
| **3. Goût de l'échec et tampons de choc** | Quand les engrais phosphatés importés manquent ou qu'une grève éclate, réserves de struvite/biocharbon `< 150 km` et parcs de réemploi `>= 9 800 bp` soutiennent potagers et charpentes sans odeur ni lixiviat. |
| **4. Joie quotidienne** | Respirer la pluie tiède sur des rangs de légumes en *Terre Noire* face à un estuaire du Saint-Laurent redevenu assez limpide pour huîtres, bars et saumons. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles Mu imposent `hazardousExternalExportPermitted == false`, remise à `0 ms` sur fléchissement thermique des `72 h`, verrouillage `TAINTED_HEAVY_METAL_ASH` hors graphes alimentaires/résidentiels, `HTTP 405` sur écriture directe `L1`–`L5`/`L7` et Relectures déterministes.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Tableau de tri `NIR`/`XRF` et stocks de réemploi** (`mu:triage`, `crdt:sync`) | Classe la déconstruction en `5` flux (`>= 9 800 bp`), imprime étiquettes QR étanches (`MaterialStockLotV50`) et bloque bois `CCA`/plomb hors des graphes `Gamma`/`Êta`/`Delta`/`Zêta`. |
| **`Villes` (`R3`–`R4`)** | **Inspecteur biocharbon, compost `72 h`, struvite et `UDDT`** (`mu:biorefinery`) | Consolide paliers `>= 328 150 mK` x `259 200 s` (`0 ms` si baisse), struvite `[8 500, 9 200] mpH` (`>= 9 000 bp`), `TLUD` `[673 150, 823 150] mK`, échanges `UDDT` `<= -25 Pa` et Relectures `XRF`. |
| **`Villes` (`R3`–`R4`)** | **Verrou de quarantaine toxique et atlas retour `< 150 km`** (`/api/l6/v1/horizons/corridor`) | Lie les serrures magnétiques exclusivement aux reçus de vitrification `Thêta` ; valide pré-vol `<= 900 cB` / `<= 450 cB`, phyto-ceintures `>= 100 m`, zéro karst et retour `< 150 km`. |
| **`Terre` (`R5`–`R6`)** | **Lentille de lest nutritif en retour** (`/api/l6/v1/horizons/corridor`) | Optimise le lest bas de catamarans (`35 kj_per_t_km`) et barges (`110 kj_per_t_km`) en struvite estuarienne (`>= 2 000 bp` P) et fines basaltiques en auditant `hazardousExternalExportPermitted == false`. |
| **`Terre` (`R5`–`R6`)** | **Observatoire planétaire `lambda_ERC` et eutrophisation** (`/api/l6/v1/horizons/planetary`) | Suit la perte de P `< 50 bp/décennie` sur `200 cm` de *Terra Preta*, la guérison `NBIOME-12`, valide les `Treaty_CID` basalte/struvite et émet les plans `UDDT`/`TLUD` `R6`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Zéro déversement constitutionnel (`V_i(t) = 10 000 bp + R_i(t)`) :** `col-kmsd` verrouille matériellement le **Registre d'exportation dangereuse prohibée (`hazardousExternalExportPermitted == false`)** comme plancher inamendable ; `lambda_ERC` crédite les stocks récupérés (`mg`) restitués aux communs.
* **Zéro transfert de fardeau toxique en `Scénario Psi` (`r5R6ZeroTerritorialCoercionVerified == true`) :** Les biorégions qui se scindent restent responsables de vitrifier ou bioremédier localement leurs lots `TAINTED_HEAVY_METAL_ASH`, sans jamais exporter de cendres toxiques vers d'autres bassins ni en mer.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Gardes constitutionnels (`Zéro exportation toxique`) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | **Inversion des frais d'enfouissement et boucle consignée `RECYC-QUÉBEC` :** Contrats de déconstruction sélective et `CircularReturnableL7DeliveryMontageV50` (`>= 9 800 bp`, `singleUsePackagingMassMg == 0`), versant les salaires `CNESST / LNT` via la coopérative `Epsilon` (RLRQ c. C-67.2) vers le fonds privé non custodial `R0` (`Tau`) jusqu'à `Phi_t = 0`. | Dédouanement virtuel `VLAN 40` pour lest de basalte de carrière et calcin de verre propre dans `col-adversaryd` DES (`H-SBR-7`), bloquant toute cendre ou déchet électronique sortant. | Refus spectrométrique `XRF`/`NIR` à l'entrée pour amiante ou BPC non traitables ; `hazardousExternalExportPermitted == false`. |
| **2. Bouclier purement défensif** | **Normes `BNQ 0413-200`, `MELCCFP / LQE` (`RLRQ c. Q-2 r. 22`), `MAPAQ` (`>= 355 150 mK`) et reclassement `CSA O86` / `NLGA` (`OIQ`) :** Journaux thermiques `72 h` cryptographiques et sceaux d'ingénieurs protégeant compostage, `UDDT` et bois d'époque sous `Loi 25` et `Loi 101`. | Audits internationaux prouvant `100 %` de confinement terrestre par *Terre Noire* et struvite et `< 5 mg/L` de ruissellement. | Verrous immuables `TAINTED` ; effacement KMS `< 100 ms` après achèvement complet du cycle actif de `72 h`. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`MuSurgicalUnbuildingAndSalvageNode` + `MuBiorefineryAndTerraPretaNode`) et Décommissionnement en `6` portes :** Démarre triage `NIR`/`XRF` en `5` flux (`>= 9 800 bp`), bacs de quarantaine magnétiques `TAINTED`, composteurs continus `72 h` (`>= 328 150 mK`), réacteurs struvite (`[8 500, 9 200] mpH`, `>= 9 000 bp`), cornues `TLUD`, kiosques `UDDT` (`<= -25 Pa`) et dépistage `P4` gratuit Jour-0 ; évolue via sondes `PT100` `Stade II`, trieurs `NIR` et post-combustion `TLUD` (canaris Oasis `10 000` ticks) ; et exécute **la fermeture zéro-contamination en `6` portes** : achever tout lot actif `72 h` (`259 200 s`, `0` solide brut abandonné), transférer tout `TAINTED_HEAVY_METAL_ASH` scellé vers vitrification `Thêta`, céder bois trié et *Terre Noire* (`storageVolumeCm3`, `transportMassMg`) aux guildes paires, réussir la validation `MELCCFP` / `< 100 ppb` par `XRF`, régler `BCC`/`lambda_ERC` à `0` (`<= 900 cB`) et effacer les clés KMS en `< 100 ms`.
* **Couplage aux Biomes naturels :** Stoppe l'extraction de phosphore de `200 bp/décennie` sur `NBIOME-01`/`02` (`< 50 bp/décennie`), stabilise les horizons *Terra Preta* `200 cm` en `NBIOME-05`/`06`/`08`, restaure les convoyeurs saumons/oiseaux marins (`>= 8 000 bp`) en `NBIOME-07`/`10` et élimine l'hypoxie de `NBIOME-12` (`< 5 mg/L`).
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Forme des successeurs **`METABOLIC_ENGINEER`** et **`TRAIT_BIOTIC_PUMP_VISIONARY`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`) reliant villes et fermes comme un seul organe nutritif.
  * *Basse culture / Pic de pollution (`< 4 000 bp`) :* Les hausses de nitrates ou menaces de déversement font émerger des lignées d'ingénierie circulaire et de décontamination.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, bioregion_f_eco_bp)`. Si le Bassin du Saint-Laurent met en quarantaine un panache de friche (`SUSPENDED_LOCAL_FLOOR_GUARD` bloquant les sorties), `Terre` rejoue de manière déterministe depuis `towns_epoch_tick` en mobilisant la vitrification `Thêta` et en détournant les lests propres de struvite/basalte, inscrit une **Révision de chronique sur papier de chiffons `Iota`** et fait éclore les **Ancres-souvenirs du Saint-Laurent** (**jardinières en grès émaillé garnies de *Terre Noire***) du biscuit pâle au noir charbon et vert mousse.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Planchers assainissement, quarantaine et retour** | **Déterministe** | `>= 9 800 bp` détournement, `>= 328 150 mK` x `259 200 s` (`0 ms` remise), `>= 9 000 bp` P struvite (`[8 500, 9 200] mpH`), `[673 150, 823 150] mK` `TLUD`, `hazardousExternalExportPermitted == false`, `UDDT <= -25 Pa`, `>= 355 150 mK` / `>= 500` cycles, `< 150 km`, `< 5 mg/L` nitrates, `<= 450 cB` lisière. |
| **Défaillance thermique compost ou quarantaine cendres (`towns_compost_thermal_or_ash_quarantine_fault`)** | **Stochastique** | `base_hazard_rate_bp = 1 900`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 000` (`stage3_fleet_ratio_bp`, discipline PT100/XRF), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 700`, `variance = 900`. |
| **Usure contenants consignés ou pic nitrates (`towns_returnable_vessel_or_nitrate_spike`)** | **Stochastique** | `base_hazard_rate_bp = 2 000`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 800`, `variance = 1 000`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Phosphore zéro-mine, convoyeurs et zéro déversement** | **Déterministe** | Fuite P `< 50 bp/décennie` (*Terra Preta* `200 cm`, struvite estuarienne `>= 9 500 bp` / `>= 2 000 bp` P, fines basalte), `22 000 t/an` poussières/saumons, `hazardousExternalExportPermitted == false` aux quais. |
| **Eutrophisation estuarienne ou pression de déversement (`earth_estuarine_eutrophication_or_dumping_pressure`)** | **Stochastique** | `base_hazard_rate_bp = 2 800`, `irreducible_floor_bp = 120`, `towns_weight_bp = 6 000` (`bioregion_f_eco_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 600`, `variance = 1 400`, régime par défaut `REGULATORY_FRICTION` (`+800 bp`). |
| **Retard de bouclage nutritif par lest (`earth_ballast_nutrient_closure_lag`)** | **Stochastique** | `base_hazard_rate_bp = 2 000`, `irreducible_floor_bp = 110`, `towns_weight_bp = 5 500` (`bcc_clearing_velocity_bp`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 800`, `variance = 1 000`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` bit-à-bit identique sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** Aucune identité `P4` de **valoriste** ou jardinier exportée ; manifestes d'enfouissement assainis sur `l6_l7.sock` (`Loi 25`).
* **`HG3` :** Verrou constitutionnel `hazardousExternalExportPermitted == false`, `r5R6ZeroTerritorialCoercionVerified == true`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des valeurs positives de `bioregion_f_eco_bp`, `stage3_corridor_ratio_bp` et `bcc_clearing_velocity_bp` réduisent de façon monotone le risque au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** P zéro-mine `< 50 bp/décennie`, nitrates `< 5 mg/L`, phyto-ceintures `>= 100 m`, quarantaine `TAINTED` hors karst, `0` enfouissement et **Test de la table de cuisine** vérifiés.
* **`HG6` :** Paquets `QUALITY_HARDWARE_ROOT (0x02)` rejetés (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; remise à `0 ms` sur fléchissement `72 h` et serrures magnétiques de quarantaine vérifiées ; zéro ingestion L7 réelle (`H-SBR-7`).
