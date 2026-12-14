# Macro-scénario Thêta : Métallurgie secondaire, creusets solaires/hors-pointe et enrichissement à la mine (`SCN-THETA-FOUNDRY`)

* **Identifiant canonique du scénario :** `SCN-THETA-FOUNDRY` (Correspondance 1-pour-1 avec [docs/scenarios/theta_foundry/qc/README.md](../../../scenarios/theta_foundry/qc/README.md))
* **Vague horizontale :** `Vague D` (Terre régénératrice, déconstruction, matériaux et architecture)
* **Portée Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** *Bassin du Saint-Laurent / Tiohtià:ke / Montréal-Est & Canal de Lachine* (`~12 000 km2`, `7` noyaux fédérés `BIOME-01`..`06`, `k >= 3` fonderies de friches `BIOME-04` et vallées solaires `NBIOME-03` sur embranchements ferroviaires `<= 250 bp` → estuaire `NBIOME-12`)
* **Biomes naturels planétaires principaux :** `NBIOME-03`, `04`, `05`, `06`, `10` (supprimer les mines à ciel ouvert destructrices dans les têtes de bassin fragiles `NBIOME-01` `8 600 bp`, `NBIOME-04` `7 800 bp` et `NBIOME-10` `8 800 bp`)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/theta_foundry/qc/README.md](../../../scenarios/theta_foundry/qc/README.md)
* **Version anglaise canonique :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) → Villes du Saint-Laurent (`R3`–`R4`) → Terre planétaire (`R5`–`R6`)

Le Scénario Thêta forme l'épine dorsale matérielle et métallurgique du Collectif — remplaçant hauts fourneaux au charbon, dégradation des alliages et mines à ciel ouvert par le **bouclage secondaire en lot énergétique (`>= 9 500 bp`), la sécurité matérielle bimanuelle à deux personnes et l'enrichissement strict à la mine** :

* **Socle Oasis (`R0`–`R2`) :** Couple le **Domaine A (`ThetaSecondaryFoundryAndCrucibleNode`)** et le **Domaine B (`ThetaGlassCeramicsAndChlorAlkaliNode`)** sous l'inviolable **Hiérarchie des matériaux à trois niveaux** (*« Réutiliser avant de fondre, fondre avant d'extraire »*) : `Niveau 1` (`Tier1RepurposeMatchIntent`, `< 500 bp` d'exergie par réemploi à froid des poutres et arbres récupérés `Mu`) → `Niveau 2` refonte secondaire et électrorécupération en lot (`PyrometallurgyAndElectrowinIntent`, remplissage `>= 8 500 bp` synchronisé aux surplus solaires, micro-hydroélectriques ou hors pointe `Hydro-Québec`, avec batterie tampon Sodium-ion jusqu'à `-20 °C` à `253 150 mK`, verrouillage `LiFePO4 <= 0 °C` à `273 150 mK` et îlotage `< 16 ms`) → `Niveau 3` rare prélèvement géosphérique (`LastResortGeosphericExtractionIntent`, exigeant supermajorité `R4` + caution `10x` `lambda_ERC`). Chaque coulée valide `XRF`/`OES` (`Pb`/`Cd`/`Bi <= 50 bp`) et verrouille le basculement derrière des **interrupteurs homme-mort à deux personnes `<= 250 ms`** (`pas de coulée solitaire`, `N_s >= 2`, écartement `2 500 mm`, dépression verte aux laveurs de gaz `CNESST / CSA Z460`). Le Domaine B opère fours à verre silicaté/borosilicaté, réfractaires, vitrification fermée de `TAINTED_HEAVY_METAL_ASH` (`Mu`) et électrolyse chlore-alcali (`NaOH`, `Ca(OH)2`, `H2`/`O2` verts), exportant la chaleur des chemises glycolées vers `Êta`/`Bêta`/`Zêta` et offrant le test `XRF` gratuit `2 s` des marmites et ferrailles via `P4` **`AnonymousFoundryAssayAndGlassSanctuaryPassV50`**.
* **Horizons : Villes (`Bassin du Saint-Laurent` `R3`–`R4`, Bassin versant et biorégion) :** Implante `k >= 3` fonderies en friches `BIOME-04` (Montréal-Est, Canal de Lachine, Bridge–Wellington) et pôles solaires de midi (`10 h`–`15 h`) sur embranchements électrifiés `<= 250 bp` derrière des ceintures de phytoextraction de `>= 100 m` (saules, peupliers, mycoremédiation) — atténuant les halls `<= 920 cB` à `<= 450 cB` en lisière résidentielle sur dalles étanches (`0 mg/L` d'acide ou métaux lourds dans le karst et le fleuve).
* **Horizons : Terre (`R5`–`R6`, Échelle continentale et planétaire, `300 ans`, `3`–`8` Générations) :** Maintient un **bouclage secondaire continental des alliages `>= 9 500 bp`** au sein des guildes pérennes `R5` (matrices ouvertes `M6`/`M8` `Treaty_CID`), limitant l'appoint d'usure thermodynamique (`200`–`500 bp`) à l'**Enrichissement à la mine** (zéro gangue brute sur pentes `> 250 bp` : cathodes Cu `>= 9 900 bp`, `Li2CO3 >= 9 950 bp` avec recyclage d'eau `>= 9 500 bp`, Si `>= 9 999 bp`) sous le plafond dur **`12 820`–`19 540 t/an` par `10 000 000` résidents (`<= 2 kg/personne/an`)**, descendant les pentes `NBIOME-10` par câbles électriques à récupération gravitaire (`5 000`–`6 500 bp`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Hiérarchie 3 niveaux (< 500 bp -> >= 8 500 bp -> 10x Niv. 3)"]
        O2["Homme-mort <= 250 ms (2 500 mm), XRF & vitrification/verre"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["k >= 3 fonderies BIOME-04 / solaires (10-15 h) hors pointe"]
        T2["Phytoextraction >= 100 m (<= 450 cB lisière, 0 mg/L karst)"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1[">= 9 500 bp alliages & <= 2 kg/pers/an enrichissement"]
        E2["Câbles NBIOME-10 (5 000-6 500 bp) & matrices ouvertes M6/M8"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (cendres/verglas) & refus"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Marmites/matrices 20 ans -> Alpha/Gamma/Xi & chaleur -> Êta"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Zéro gangue brute (> 250 bp) via Bêta"| E2
    E2 -->|"Scénario Psi matrices propres & spécifications R6"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé exclusivement via représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` DES sous `H-SBR-7` ; aucune bourse mondiale des métaux, lobby minier ni courtier de ferraille non réglementé n'est raccordé.)*

### A. Défaillances biorégionales et de bassin versant (`Horizons : Villes`)
* **Défaillance envers la société :** Les ateliers isolés non sécurisés infligent projections de métal en fusion, intoxications aux fumées et silicose ; les ferrailleurs broient le câblage de cuivre avec l'acier, dégradant les alliages en métal cassant tandis qu'un monopole régional de fonderie (`k = 1`) rançonne tout le bassin.
* **Défaillance envers l'écologie et la lithosphère :** Les fonderies au charbon brûlent `24/7` en tirant sur les pointes hivernales d'`Hydro-Québec` à `-25 °C` et lâchent des panaches acides (`Pb`/`Cd`/`Bi`) au-dessus de nappes calcaires et cours d'eau pour des générations.

### B. Défaillances continentales et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Les envolées spéculatives et cartels métallurgiques paralysent les ateliers ouverts tant qu'un bouclage secondaire régional `k >= 3` ne remplace pas l'extraction primaire.
* **Défaillance envers l'écologie et la lithosphère :** Les trains commerciaux montent de la gangue brute pauvre à `50`–`100 bp` (`9 900 bp` de stériles brûlant `1 900 kj_per_t_km`), fracturant les bassins fragiles `NBIOME-01` (`8 600 bp`), `NBIOME-04` (`7 800 bp`) et `NBIOME-10` (`8 800 bp`) sous des digues de résidus cyanurés.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Tampons de phytoextraction et zéro rejet karstique (`Villes`)
* **Ceintures de phytoextraction `>= 100 m` et protection calcaire :** Chaque fonderie et cellule chlore-alcali `k >= 3` (`BIOME-04`/`NBIOME-03`) repose sur une dalle double étanchéité entourée de `>= 100 m` de saules-peupliers et mycoremédiation — garantissant `0 mg/L` de lixiviat acide ou métallique vers le karst et le Saint-Laurent (critères `MELCCFP` / `LQE`).
* **Atténuation acoustique et vitrification :** Les baies `<= 920 cB` s'atténuent derrière baffles et merlons végétalisés `>= 100 m` à **`<= 450 cB` en lisière résidentielle**, pendant que les creusets vitrifient `TAINTED_HEAVY_METAL_ASH` (`Mu`) en verre minéral inerte.

### 3.2. Regroupement en lots `k >= 3` et sécurité bimanuelle (`Villes`)
* **Fenêtres solaires/hors-pointe (`10 h`–`15 h`, creuset `>= 8 500 bp`) :** Au lieu de hauts fourneaux continus tirant en pointe hivernale à `-25 °C`, la Console de lot accumule les commandes hebdomadaires `Alpha` en coulées saturées `>= 8 500 bp` réparties sur `k >= 3` noyaux du bassin, renvoyant l'eau glycolée chaude des chemises vers les séchoirs `Êta` et boucles antigel `Bêta`/`Zêta` (batterie tampon Sodium-ion `-20 °C`, verrou `LiFePO4 <= 0 °C`, îlotage `< 16 ms` `CSA C22.2`).
* **Zéro coulée solitaire (`<= 250 ms`) :** Les vérins de basculement restent physiquement hors tension tant que deux gardiens certifiés `Kappa` `T3` n'appuient pas simultanément sur deux bornes homme-mort distantes de `2 500 mm` en `<= 250 ms` avec dépression verte (`<= -150 Pa`, `CNESST / CSA Z460`).

### 3.3. Bouclage secondaire des alliages et plafonds d'enrichissement (`Terre`)
* **Fermer la boucle (`>= 9 500 bp`) :** Le tri `XRF`/`OES` de l'acier, du bronze, de l'aluminium et des cartes électroniques `Mu` maintient `>= 9 500 bp` des alliages en circulation continue (après vérification du `Niveau 1 < 500 bp`).
* **Plafond d'enrichissement à la mine (`<= 2 kg/personne/an`) :** L'appoint `Niveau 3` (`200`–`500 bp` d'usure) exige supermajorité `R4` + caution `10x` `lambda_ERC` et raffinage sur site avant tout transport : polysilicium solaire `NBIOME-04 >= 9 999 bp` (`20`–`40 t/an`), cathodes Cu `>= 9 900 bp` (`4 000`–`6 000 t/an`), `Li2CO3 >= 9 950 bp` à eau recyclée `>= 9 500 bp` (`800`–`1 500 t/an`) et concentré P (`8 000`–`12 000 t/an`) — strictement sous **`12 820`–`19 540 t/an` par `10 000 000` résidents**.

### 3.4. Fin des zones de sacrifice et câbles régénératifs (`Terre`)
* **Métallurgie épargnant les habitats (`NBIOME-01`/`04`/`10`) :** Mettre fin à l'extraction vierge à ciel ouvert supprime les effondrements de digues au cyanure ou mercure sur les cratons et têtes de bassin (`7 800`–`8 800 bp` de fragilité).
* **Zéro gangue brute et récupération gravitaire `NBIOME-10` (Corridors `Bêta`) :** L'interdiction du minerai brut sur pentes `> 250 bp` (`> 450 kj_per_t_km` gaspillés) se conjugue aux **câbles descendants `NBIOME-10` récupérant `5 000`–`6 500 bp` d'énergie potentielle** pour livrer les lingots au rail `160 kj_per_t_km` et à la compensation `BCC` `k >= 3`.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (`Horizons : Villes` et `Horizons : Terre`) :**
  * **Le Sanctuaire :** Sécurité matérielle bimanuelle `<= 250 ms` (`N_s >= 2`, `2 500 mm`, verrou dépoussiéreur), plafonds `<= 920 cB` / `<= 450 cB`, bains frais `Sigma`/`Zêta` après coulée et test `XRF` `P4` gratuit en `2 s` des marmites/ferrailles (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`).
  * **Le Socle :** Hiérarchie 3 niveaux (`Niveau 1 < 500 bp` → `Niveau 2 >= 8 500 bp` → `Niveau 3` caution `10x`), `k >= 3` fonderies `10 h`–`15 h` (`BIOME-04`/`NBIOME-03`) derrière phyto-ceintures `>= 100 m`, fours verriers/chlore-alcali, vitrification `TAINTED`, alliages `>= 9 500 bp`, `<= 2 kg/personne/an` enrichissement et câbles `NBIOME-10`.
  * **L'Âme :** Transformer des friches toxiques en guildes solaires coulant chaudrons durables `20 ans` sans empoisonner les quartiers en aval.
* **Arc de crise planétaire (*La Tentation de l'urgence*) :** Pendant des chocs `TRADE_SHOCK` sur les métaux ou des hivers volcaniques voilés de cendres, des lobbys pressent de rouvrir les hauts fourneaux au charbon ou de lever la caution `10x` `Niveau 3` et l'homme-mort bimanuel. Refuser maintient le `Niveau 1` + partage `BCC` `k >= 3` et déclenche `SUSPENDED_LOCAL_FLOOR_GUARD` (`0 kg` d'exportation d'alliage durant le déficit solaire).
* **Schéma topologique minimal à cinq repères (`Modal 3`, Zéro SIG) :** Affiche `(a)` la marge des `k >= 3` fonderies, `(b)` le taux de réemploi `Niveau 1` (`< 500 bp`) vs file de fusion `Niveau 2` (`>= 8 500 bp`), `(c)` l'intégrité des phyto-ceintures `>= 100 m` et laveurs, `(d)` le bouclage continental `>= 9 500 bp` et enrichissement, et `(e)` le pôle de l'Avatar et coût `d`.

### 4.1. Arc de construction en trois temps (`2`–`5 ans`, Fonderies du Saint-Laurent)
| Temps de la chronique | Fenêtre typique | Friction Couche 7 virtuelle / humaine et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Cartels des métaux et permis L7** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` simule des cartels coupant l'acier neuf et contestant les permis d'air ; la coopérative de métaux secondaires, les journaux `RAA` / `MELCCFP` en continu et `V_i(t)` ratifient `k >= 3` baies `BIOME-04`. | Lance l'apparieur `Niveau 1` et les premières coulées propres (`T1` → `T2`). |
| **Temps 2 — Craintes de fumées et scories** | `1`–`2 ans` | Les riverains redoutent les émanations près des rivières ; phyto-ceintures de saules `>= 100 m`, laveurs humides scellés (`0 mg/L`), lisière `<= 450 cB` et essais `P4` gratuits gagnent la confiance (`T2`–`T3`). | Fait évoluer le décor vers des fonderies vertes `T2`–`T3`. |
| **Temps 3 — Le bouclage `>= 9 500 bp` brise les cartels** | `2`–`5 ans` | Les fonderies et fours verriers `XRF` `k >= 3` isolent le Bassin du Saint-Laurent des chocs mondiaux de commodités sur plusieurs décennies. | Accélère la ligne du temps vers l'artisanat durable `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Bascule de scène visuelle (*Couche 7 déclinante* → *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Cheminées à charbon crachant des panaches jaunes soufrés, bassins ocre acides bordant des clôtures rouillées et terrils de scories déchiquetés. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : miroirs solaires et barres propres sur creusets céramiques `BIOME-04`, analyseurs `XRF` sur établis et jeunes saules dans les noues. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : deux fondeurs actionnant ensemble les deux bornes `2 500 mm` sous le soleil de midi, rangées de bocaux borosilicatés et paliers de bronze refroidissant doucement. |
| **`T4` (`D_t 501`–`3 500`)** | Métallurgie cohérente : marais de peupliers bordant des ruisseaux limpides (`0 mg/L`), câbles électriques descendants silencieux et bâtis `Stade III` empilés sur wagons `1 435 mm`. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : fonderies à charpente *Kigumi* coulant des cocottes en fonte garanties `20 ans` dans des parcs calmes `<= 450 cB` pendant que **des cloches en fonte certifiées `XRF` comme Ancres-souvenirs** résonnent aux sommets de Terre. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse citoyenne concrète (*Norme de la Cuisinière* — `SCN-THETA-FOUNDRY`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Chaque foyer cuisine dans de lourdes cocottes en fonte culottées `20 ans`, des plaques de cuisson en acier au carbone (`6 000 um`) et d'épais bocaux borosilicatés (`ThetaGlassCeramicsAndChlorAlkaliNode`), avec filières à pâtes en bronze-silicium exemptes de plomb (`XRF`/`OES`). Les voisins apportent poêles anciennes au porche `P4` (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`) pour un test plomb/cadmium gratuit de `2 s`, et lavent au savon fabriqué à la soude solaire `NaOH`/`Ca(OH)2`. À `100 ans` sur Terre, `>= 9 500 bp` de bouclage secondaire ferme les mines à ciel ouvert sans abaisser la qualité des casseroles. |
| **2. Plafond de labeur et dignité (`<= 15 h/sem`)** | Coulées groupées `10 h`–`15 h` (`>= 8 500 bp`) et hors pointe, sécurité bimanuelle `<= 250 ms` et récupération aux bains `Sigma`/`Zêta` maintiennent le travail lourd sûr sous `<= 900 min/sem`. |
| **3. Goût de l'échec et tampons de choc** | Quand l'acier ou les roulements manquent (`TRADE_SHOCK`), le réemploi `Niveau 1` (`< 500 bp`) et les fonderies `k >= 3` coulent loquets de four, pompes et paliers en moins de `7 jours`. |
| **4. Joie quotidienne** | Mijoter une soupe aux pois jaunes québécoise d'hiver dans une lourde marmite en fonte dont le culottage servira cinq petits-enfants sans téflon ni résidus miniers. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles Thêta imposent la vérification `Niveau 1` avant fusion, verrouillent les bornes bimanuelles `<= 250 ms`, interdisent le transport de `raw_gangue` sur pentes `> 250 bp`, renvoient `HTTP 405` sur écriture directe `L1`–`L5`/`L7` et exigent des Relectures déterministes.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Console `Niveau 1` avant fusion et lot de creuset** (`theta:foundry`, `bpmn:review`) | Exige `tier1CacheMissProof` signé depuis `Mu` avant mise en file (`>= 8 500 bp`, fenêtre `10 h`–`15 h` ou hors pointe) ; relit bornes `XRF`, `SoC_bp`, dépression laveur et `2` identités `T3`. |
| **`Villes` (`R3`–`R4`)** | **Enclave de coulée bimanuelle et implantation `k >= 3`** (`theta:pour`, `/api/l6/v1/horizons/corridor`) | Vérification matérielle `< 250 ms` (`N_s >= 2`, `2 500 mm`, `CNESST / CSA Z460`) ; SHACL impose répartition `k >= 3`, phyto-ceintures `>= 100 m`, lisière `<= 450 cB` et zéro rejet karstique. |
| **`Terre` (`R5`–`R6`)** | **Lentille alliages enrichis, pentes et câbles `NBIOME-10`** (`/api/l6/v1/horizons/corridor`) | Interdit gangue brute sur `> 250 bp` (`>= 9 900 bp` Cu, `>= 9 950 bp` `Li2CO3` eau fermée, `>= 9 999 bp` Si, `<= 2 kg/personne/an`) et optimise la récupération `5 000`–`6 500 bp`. |
| **`Terre` (`R5`–`R6`)** | **Studio continental de bouclage secondaire et `XRF`** (`/api/l6/v1/horizons/diplomacy`) | Audite le bouclage `>= 9 500 bp`, impose supermajorité `R4` + caution `10x` sur `Niveau 3`, déclenche `SUSPENDED_LOCAL_FLOOR_GUARD` lors des hivers voilés et diffuse les plans `R6`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Sécurité constitutionnelle au-dessus de la cadence (`V_i(t) = 10 000 bp + R_i(t)`) :** Même en guildes `N_s > R_i(t) + 2`, `col-execd` verrouille durement plafonds thermiques de métal liquide, dépression aux filtres et `pas de coulée solitaire` (`N_s >= 2`, `CNESST / CSA Z460`) comme invariants physiques non votables `Palier 3`, tandis que l'extraction `Niveau 3` requiert supermajorité `R4` + caution `10x` `lambda_ERC` (fiducie *Sept Générations*).
* **Zéro cartellisation et Fission `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`) :** Les guildes pérennes `R5` partagent librement les matrices ouvertes `M6`/`M8` (`Treaty_CID`) ; `Scénario Psi` scinde creusets et bibliothèques de modèles sans enclore les alliages secondaires communs ni retenir les plans de paliers `Stade III`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Gardes constitutionnels (`Zéro dégradation d'alliage`) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Arbitrage de ferraille et approvisionnement d'éléments d'alliage trace (`Mo`, `Ni`, tubes borosilicatés suivis sur `D_materials` pour récupération `Mu`) ; ventes architecturales de bronze/verre au-dessus de `B_baseline` coupées automatiquement à `Phi_t = 0`. | Dédouanement virtuel `VLAN 40` pour cathodes enrichies `>= 9 900 bp` et polysilicium solaire (`<= 2 kg/personne/an`) dans `col-adversaryd` DES (`H-SBR-7`). | Tout métal trace importé relève la priorité de minage urbain `Mu` jusqu'à fermeture ; zéro ingestion de minerai brut non enrichi. |
| **2. Bouclier purement défensif** | **Journaux d'air propre `MELCCFP` / `LQE` / `RAA` / Ville de Montréal, `CNESST` / `LSST` / `RSST` / `CSA Z460` / `CSA Z432` et Coopérative de solidarité (RLRQ c. C-67.2, `FUS` art. 1270 `C.c.Q.`) :** Preuves cryptographiques des dépoussiéreurs/laveurs et conformité `Loi 25` / `Loi 101` sur `l6_l7.sock`. | Immunité conventionnelle protégeant les matrices ouvertes `M6`/`M8` et fonderies communautaires contre tarifs ou brevets extractifs. | Zéro coulée solitaire ; effacement KMS `< 100 ms` après refroidissement complet des fours et vitrification des cendres. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`ThetaSecondaryFoundryAndCrucibleNode` + `ThetaGlassCeramicsAndChlorAlkaliNode`) et Décommissionnement en `6` portes :** Déploie apparieurs `Niveau 1`, portes `XRF`/`OES`, contrôleurs de creusets solaires/hors-pointe, stations bimanuelles `<= 250 ms`, laveurs en dépression, fours verriers, cellules chlore-alcali et essai `XRF` gratuit `P4` Jour-0 ; évolue via induction IGBT/SiC ouverte `Stade II` vers les fonderies natives `Stade III` (canaris Oasis `10 000` ticks) ; et exécute **la terminaison de refroidissement sûr en `6` portes** : refroidir sous `313 150 mK`, vitrifier toute cendre `TAINTED` et neutraliser les cellules (`[6 800, 7 200] mpH`), transférer lingots, verrerie, réfractaires et réactifs via `Bêta`, archiver les pédigrées `XRF` et exporter les accréditations `BBS+` `T3_Foundry`, régler `BCC`/`lambda_ERC` à `0`, passer la libération `XRF` des sols/conduits (`<= 920 cB`) et effacer les clés KMS en `< 100 ms`.
* **Couplage aux Biomes naturels :** Protège les bassins fragiles `NBIOME-01` (`8 600 bp`), `NBIOME-04` (`7 800 bp`) et `NBIOME-10` (`8 800 bp`) contre les mines à ciel ouvert, exploite `NBIOME-03`/`04` pour l'induction solaire et récupère `5 000`–`6 500 bp` gravitaires sur les pentes `NBIOME-10`.
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Forme des successeurs **`METABOLIC_ENGINEER`** et **`TRAIT_OPEN_SPEC_ARTISAN`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`) maîtrisant métallurgie propre et matrices circulaires.
  * *Basse culture / Contamination (`< 4 000 bp`) :* Les contaminations d'alliages ou goulots de cartels font émerger des réformateurs axés sur la sécurité et le bouclage secondaire.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, k3_producer_redundancy_bp)`. Si des hivers voilés de cendres ou pannes réseau effondrent la capacité locale du Saint-Laurent (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de manière déterministe depuis `towns_epoch_tick` en routant les alliages depuis des bassins frères `k >= 3` (`0 kg` de fusion forcée locale), inscrit une **Révision de chronique sur papier de chiffons `Iota`** et fait éclore les **Ancres-souvenirs du Saint-Laurent** (**cloches en fonte certifiées `XRF`**) de la suie mate au lustre huilé.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Planchers trois niveaux, coulée sûre et tampons** | **Déterministe** | Réemploi `Niveau 1 < 500 bp` prioritaire, fusion `>= 8 500 bp` (`10 h`–`15 h` / hors pointe), `Niveau 3` supermajorité `R4` + caution `10x`, tri `XRF`/`OES`, coulée bimanuelle `<= 250 ms` (`2 500 mm`), pôles `k >= 3`, phyto-ceintures `>= 100 m` (`0 mg/L` karst), `<= 920`/`<= 450 cB`. |
| **Contamination d'alliage ou arrêt de coulée (`towns_tramp_alloy_contamination_or_pour_halt`)** | **Stochastique** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 500` (`stage3_fleet_ratio_bp`, discipline de tri `XRF`), `peer_weight_bp = 3 500`, `max_nudge_delta_bp = 1 900`, `variance = 1 000`. |
| **Choc minerai vierge ou réfractaires Couche 7 virtuelle (`towns_l7_virgin_ore_or_refractories_shock`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000`, `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 100`, `variance = 1 100` + `col-adversaryd` DES. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Bouclage secondaire, enrichissement et câbles** | **Déterministe** | Bouclage secondaire `>= 9 500 bp`, `<= 2 kg/personne/an` (`>= 9 900 bp` Cu, `>= 9 950 bp` `Li2CO3` eau fermée, `>= 9 999 bp` Si), zéro gangue brute (`> 250 bp`), câbles `NBIOME-10` `5 000`–`6 500 bp`, `SUSPENDED_LOCAL_FLOOR_GUARD`. |
| **Cartel d'alliages secondaires ou creux solaire (`earth_secondary_alloy_cartel_or_solar_trough`)** | **Stochastique** | `base_hazard_rate_bp = 2 900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5 500` (`k3_producer_redundancy_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 700`, `variance = 1 500`, régime par défaut `TRADE_SHOCK` (`+1 800 bp`). |
| **Rupture d'approvisionnement en alliages enrichis (`earth_beneficiated_alloy_supply_rupture`)** | **Stochastique** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 130`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`bcc_clearing_velocity_bp`), `max_nudge_delta_bp = 2 100`, `variance = 1 200`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` bit-à-bit identique sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** Aucune identité `P4` d'artisan ou de **valoriste** en essai `XRF` exportée ; manifestes coopératifs assainis sur `l6_l7.sock` (`Loi 25`).
* **`HG3` :** Verrou supermajorité `R4` + caution `10x` sur `Niveau 3`, `pas de coulée solitaire`, `r5R6ZeroTerritorialCoercionVerified == true`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des valeurs positives de `k3_producer_redundancy_bp`, `stage3_corridor_ratio_bp` et `bcc_clearing_velocity_bp` réduisent de façon monotone le risque au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Bouclage `>= 9 500 bp`, enrichissement `<= 2 kg/personne/an`, phyto-ceintures `>= 100 m` (`0 mg/L` karst), câbles `NBIOME-10` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** Paquets `QUALITY_HARDWARE_ROOT (0x02)` rejetés (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; interverrouillages `<= 250 ms` / dépoussiéreur et verrou batterie `LiFePO4 <= 0 °C` vérifiés ; zéro ingestion L7 réelle (`H-SBR-7`).

---

## 9. Passerelle co-pilier `v3.6` : ***Lithos*** (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`)

Relie la réduction solaire du quartz/polysilicium en `NBIOME-04`, la récupération de tranches/fils `Mu`, les boîtiers céramiques hermétiques `Al2O3`/`AlN` et les verrous `UPW` (`>= 9 000/9 800 bp`) + minéralisation `CaF2` (`0 ug` d'effluent) en bassins `NBIOME-06`/`07` directement à la lentille ***Lithos* du `Scénario Zéro`** ([shacl_zero_lithos_v36.jsonld](../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)).
