# Macro-Scénario Bêta : Corridors à cinq artères, mobilité accessible, veto `No-Transit` et navigation zéro-soute (`SCN-BETA-TRANSIT`)

* **Identifiant canonique du scénario :** `SCN-BETA-TRANSIT` (Correspondance 1 pour 1 avec [docs/scenarios/beta_transit/qc/README.md](../../../scenarios/beta_transit/qc/README.md))
* **Vague horizontale :** `Vague B` (Métabolisme physique : Alimentation, Fabrication et Corridors)
* **Couverture Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage de bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke (Archipel d'Hochelaga, Vallée du Richelieu et Laurentides)` (`~12 000 km2`, `7` localités `BIOME-01`..`06`, cœur `NBIOME-06` + crêtes `NBIOME-10` à téléphériques + corridors solaires `NBIOME-03`/`05` -> estuaire et golfe `NBIOME-12` ; identifiant machine `rio_claro_nbiome_06`)
* **Biomes naturels planétaires principaux :** `NBIOME-01`, `06`, `07`, `08`, `09`, `10`, `11`, `12` (protégeant les nourriceries de bélugas et baleines à carbone bleu `760 000 mg C/m2/an` en `NBIOME-12`, les passes à saumons `NBIOME-07` et les passages de glaces boréales `180`–`240 j/an` en `NBIOME-09`/`11`)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contrepartie locale Oasis (`fr-ca`) :** [docs/scenarios/beta_transit/qc/README.md](../../../scenarios/beta_transit/qc/README.md) · **Version EN :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Bassin du Saint-Laurent (`R3`–`R4`) -> Terre planétaire (`R5`–`R6`)

Le Scénario Bêta orchestre les **cinq artères métaboliques sur trois domaines** — Personnes, Fret, Exergie électrique, Boucles hydro-thermiques et Données en mouvement (`dataTransferForScenarioZeroEnabled == true`) — en assurant une circulation hivernalement fiable, silencieuse, sans surveillance, accessible à tous et perméable au vivant :

* **Fondation Oasis (`R0`–`R2`) :** Régit le **Domaine C (`BetaPassengerMobilityNode`)** : navettes et traversiers agenouillables (`<= 833 bp` rampes, `<= 15 000 um` seuil, cabines `<= 550 cB`, totems braille/encre électronique `0 mW`), flottes actives sans GPS (`gpsTrackingHardwareInstalled == false` sur vélos, triporteurs à pneus cloutés d'hiver/*bakfiets* et fauteuils), répartition prioritaire inconditionnelle à `0 BCC` (accessibilité, périnatalité, sécurité nocturne, sortie sécuritaire), plus **`AutonomousRoamLeaseV50`** avec interrupteur physique Faraday GNSS et **`ConvivialExcursionMontageV50`** pour escapades familiales vers les Laurentides ou l'Estrie. Régit le **Domaine A (`BetaTransitDepotNode`)** : routage `CVRP` Clarke-Wright (`eta_route >= 6 000 bp`), caissons `HTLC` double NFC `PT100` froids (`[275 150, 277 150] mK`) et chauds (`>= 333 150 mK`), livraison zéro déchet en contenants consignés (`singleUsePackagingMassMg == 0` + retour compost `Mu`) et relais `DTN` NVMe embarqués. Régit le **Domaine B (`BetaArteryIntertieNode`)** : bus `48 V` / `380 V` HVDC enterré sous `>= 1 500 mm` avec **îlotage manuel Levier Rouge `< 5 ms`** (et `< 16 ms` sur réseau *Hydro-Québec* *CSA C22.2 no 107.1* hérité du *Grand Verglas de 1998*, verrouillage `LiFePO4 <= 0 °C` et armoires **Sodium-ion** `-20 °C`), plancher de débit réservé fluvial `>= 8 000 bp`, **Vetos spatiaux constituants `No-Transit`**, et **Artère 5 Données en mouvement** : maillage `OpenWRT`/`B.A.T.M.A.N.-adv` Wi-Fi `6E`/`7` & `60 GHz`, anti-tampon `CAKE` (`<= 5 ms`), isolement strict `VLAN 30`/`40` (`vlanCrossLeakagePacketsCount == 0`), aveuglement DPI `WireGuard` et pont WISP exempt de licence *ISDE Canada* (`CNR-210`/`CNR-247`) vers pairage fédéré **`QIX`** (`BGP ASN`/`IXP`).
* **Horizons : Villes (`Bassin du Saint-Laurent / Tiohtià:ke`, `R3`–`R4`) :** Remplace les artères diesel `1 900 kj_per_t_km` (boulevard René-Lévesque / autoroutes encombrées de giboulée) par le rail électrique de vallée (`<= 250 bp` pente, `160 kj_per_t_km`, `<= 650 cB`, viaducs ouverts *Kigumi*/pierre `>= 3 m` hors de la bande de méandre `100 ans`) et les barges solaires fluviales (`110 kj_per_t_km`, quais espacés `>= 5 000 m`, `<= 550 cB` / `<= 450 cB` en nidification printanière avec `0` klaxon, `<= 2 200 mm/s` sans sillage `< 5 NTU`, `>= 8 000 bp` débit fluvial) croisés à des pôles sans marches `<= 500 m`. Verrouille les bandes boisées `>= 30 m` sur tributaires / `>= 100 m` sur fleuve et rivières (*RLRQ, c. C-61.01*), ponceaux à amphibiens `1 500 mm` aux `250 m`, passages fauniques `>= 12 m` aux `1 500 m`, ruptures épineuses `No-Transit` `>= 500 m`, rues nocturnes `<= 380 cB` et mailles `60 GHz` en toiture `BIOME-01`/`02`.
* **Horizons : Terre (`R5`–`R6` Continental et Planétaire, `300 ans`, `3` à `8` Générations) :** Des catamarans à voiles rigides zéro-soute sur le golfe du Saint-Laurent et `NBIOME-12` (`35 kj_per_t_km` aux., `0 g` soufre, `eta_route >= 6 000 bp`, gyres `14`–`35 j`, fenêtres de glaces boréales `180`–`240 j/an` en `NBIOME-09`/`11`) accostent directement sur rail portuaire `1 435 mm` posé au-dessus de l'enfoncement côtier (`2`–`15 mm/an`) ; des téléphériques `NBIOME-10` récupèrent `5 000`–`6 500 bp` d'énergie gravitaire ; les **Protocoles Ballast fermé et Bio-encrassement de coque** rendent le silence aux bélugas et cétacés ; les caissons `PT100` `275 150`–`281 150 mK` portent les produits biologiques `Chi` avec le ballast culinaire `500 bp` ; des flottilles `<= 72 h` `BIOME-09` se déploient volontairement (`Sigma <= 900 min/sem`) ; et les liaisons **`BGP ASN`/`QIX`/`IXP` sans interrupteur d'arrêt + voûtes `DTN` navales `col-meshd`** maintiennent la circulation solidaire durant **La Tentation de l'urgence** via les **Engagements de non-blocus `Scénario Psi`**.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Domaine C Accessibilité, Faraday libre & Montage Excursion"]
        O2["Fret CVRP HTLC (0 Déchet), Levier Rouge HVDC & CAKE/VLAN"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Rail électrifié <= 250 bp (160 kJ) & Barges solaires (110 kJ, <= 450 cB)"]
        T2["Tunnels amphibiens 1 500 mm, No-Transit & WISP 60 GHz ISDE"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Catamarans à voile (35 kJ aux., 0 g soufre) & Implantation géorisque"]
        E2["Ballast fermé silence baleines & Téléphériques NBIOME-10"]
        E3["BGP/QIX/DTN sans coupe-circuit, Secours <= 72 h & Non-Blocus Psi"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64 o, 0x01)"| T1
    T1 <-->|"Garde HTLC double NFC & Débit réservé >= 8 000 bp"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64 o, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Rail portuaire 1 435 mm & Fenêtres glaces/gyres"| E2
    E2 -->|"SUSPENDED_LOCAL_FLOOR_GUARD & Refus Tentation"| E3
```

---

## 2. Comment la Couche 7 virtuelle échoue à la société, à l'écologie et à la lithosphère à macro-échelle

*(Modélisé exclusivement via des représentants virtuels déterministes dans `col-adversaryd` `VLAN 40` DES sous `H-SBR-7` ; aucune bourse de fret commerciale, aucun courtier de géolocalisation cellulaire ni API télécom étatique réel n'est connecté.)*

### A. Modes de défaillance du bassin et de la biorégion (`Horizons : Villes`)
* **Défaillance envers la société :** La dépendance à l'automobile privée de deux tonnes exclut personnes handicapées, aînés et jeunes ; les oligopoles télécoms prélèvent des rentes mensuelles doublées par foyer tout en imposant `100`–`500 ms` de tamponnement (*bufferbloat*) et l'inspection profonde `DPI` ; les camionnettes de livraison point-à-point transforment les ruelles vertes tranquilles en couloirs pollués ; les capteurs commerciaux muent chaque emprunt de vélo en pistage de déplacements.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Les autoroutes asphaltées `1 900 kj_per_t_km` tranchent les plaines alluviales `100 ans` — écrasant amphibiens et tortues les nuits pluvieuses, drainant `> 150 NTU` de sels de voirie et boues vers les frayères `NBIOME-07`/`06`, asséchant les ruisseaux sous `8 000 bp` et saturant les dépotoirs de glacières jetables en polystyrène.

### B. Modes de défaillance continentaux et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Le camionnage diesel en flux tendu et les conglomérats maritimes s'effondrent en quelques jours lors de sanctions, flambées de carburant ou coupures de transit — transformant les détroits et le fleuve en goulots politiques et plongeant des régions entières dans le noir numérique.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Les porte-conteneurs au mazout lourd saturent `NBIOME-12` (`8 700 bp` de fragilité) d'un vacarme d'hélices `> 1 900 cB` sous-marin — brouillant l'acoustique de mise bas des bélugas et rorquals — tandis que le rejet d'eau de ballast brute déclenche des extinctions par espèces envahissantes et que les quais de béton rigide fissurent sur les vases côtières qui s'affaissent.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Perméabilité riveraine, barges sans sillage et polygones `No-Transit` (`Villes`)
* **Débit réservé et retraits protégés :** Les trois artères hydrauliques et logistiques imposent un **plancher matériel de débit naturel `>= 8 000 bp`**. Le rail électrifié reste strictement hors de la bande de méandre `100 ans`, honorant `>= 30 m` sur tributaires et `>= 100 m` sur le fleuve et les rivières principales (`Réserve naturelle reconnue`, *RLRQ, c. C-61.01*, et viaducs *Kigumi*/pierre `>= 3 m` sur les passages étroits).
* **Perméabilité faunique et eaux calmes :** Les corridors intègrent **ponceaux humides sombres à amphibiens de `1 500 mm` aux `250 m`**, passages végétalisés `>= 12 m` ou ponts verts `>= 50 m` aux `1 500 m`, et **ruptures épineuses `No-Transit` continues `>= 500 m`** protégeant les rues nocturnes `<= 380 cB` et les sentiers d'enfants `Delta`. Les barges solaires (`>= 5 000 m` entre quais, `110 kj_per_t_km`) tiennent **`<= 550 cB` (`<= 450 cB` à l'aube et au crépuscule en nidification printanière, `0` sirène)** et `<= 2 200 mm/s` sans sillage (`< 5 NTU`), le rail sur élastomères reste `<= 650 cB` et la logistique de gamelles verrouille `singleUsePackagingMassMg == 0` avec retour compost `Mu`.

### 3.2. Pôles polycentriques à cinq artères et géométrie maillée `60 GHz` (`Villes`)
* **Pôles accessibles à `<= 500 m` :** Rail électrique (`<= 250 bp` pente) et quais de barges convergent en **pôles multi-artères marchables `<= 500 m`** avec navettes électriques agenouillables (`<= 833 bp` rampes, `<= 15 000 um` seuil, ancrages ISO, totems braille/encre `0 mW`), quais sans GPS pour triporteurs d'hiver à pneus cloutés/*bakfiets*/fauteuils (`gpsTrackingHardwareInstalled == false`), répartition prioritaire `0 BCC` et baies `HTLC` double NFC froid/chaud (`[275 150, 277 150] mK` / `>= 333 150 mK`, `45 000 000 mg` vélos-cargos / `180 000 000 mg` remorques articulées).
* **Artère 5 WISP communautaire (`60 GHz` & `VLAN 30`/`40`) :** Les toits `BIOME-01`/`02` portent des secteurs `OpenWRT`/`B.A.T.M.A.N.-adv` Wi-Fi `6E`/`7` et `60 GHz` (`CAKE <= 5 ms`, miroirs LAN locaux `Zéro`/`Iota`), isolement matériel `VLAN 30`/`40` (`vlanCrossLeakagePacketsCount == 0`), aveuglement DPI `WireGuard`, et montée en charge sous exemption radio **`ISDE Canada` (`CNR-210`/`CNR-247`)** jusqu'au pairage fédéré **`QIX` (`BGP ASN`/`IXP`)** (`neighborhoodInternetCostReductionBp >= 8 000`).

### 3.3. Implantation crustale, quais sur subsidence et téléphériques gravitaires (`Terre`)
* **Implantation sismique et géorisque (`Horizons : Terre`) :** Rail lourd `1 435 mm` et piles de viaducs évitent argiles marines sensibles liquéfiables, failles actives et éboulis instables par audit géorisque pré-vol, s'ancrant uniquement sur socle compétent et terrasses de gravier compact (`Xi`).
* **Isostasie côtière et téléphériques régénératifs `NBIOME-10` :** Dans les estuaires `NBIOME-12` subissant `2`–`15 mm/an` d'enfoncement tectonique ou isostatique, des quais surélevés *Kigumi* reposent sur socles de pierre sèche au-dessus des courbes `100 ans` plutôt que derrière des digues cassantes, laissant les marais côtiers s'exhausser naturellement. Sur les pentes `> 250 bp` de `NBIOME-10`, des téléphériques électriques régénératifs récupèrent **`5 000`–`6 500 bp` d'énergie potentielle gravitaire**.

### 3.4. Gyres pélagiques, acoustique des cétacés et biosécurité de coque (`Terre`)
* **Circulation éolienne historique et cadence saisonnière (`35 kj_per_t_km` aux.) :** Faisant écho aux traversées austronésiennes de `3 000 ans` (`10 000 km` du Pacifique) et aux ligues saisonnières maritimes, les catamarans à voiles rigides `NBIOME-12` (`35 kj_per_t_km` aux., `0 g` soufre, `eta_route >= 6 000 bp`) empruntent les gyres alizés/mousson de `14`–`35 j` et les fenêtres de glaces boréales `180`–`240 j/an` du golfe du Saint-Laurent et de `NBIOME-09`/`11` (relayés l'hiver par le rail et la radio `DTN`). Les navires emportent caissons biologiques `PT100` `275 150`–`281 150 mK`, **`500 bp` de ballast culinaire bas-CG** et **flottilles de secours `<= 72 h` `BIOME-09`** (`autoDissolveOnCompletion == true`, rotation d'équipage `14 j` sous `Sigma <= 900 min/sem`).
* **Couloirs silencieux à cétacés et biosécurité à ballast fermé :** Supprimer les hélices diesel `> 1 900 cB` rend le calme acoustique aux sanctuaires de mise bas des bélugas et baleines (`760 000 mg C/m2/an`). Chaque coque transocéanique impose les **Protocoles Ballast fermé et Bio-encrassement** — brossage mécanique de coque avant départ, zéro rejet d'eau de ballast brute entre bassins et revêtements minéraux sans cuivre — prévenant toute invasion marine et protégeant les montaisons de saumons `>= 8 000 bp` (`NBIOME-07`).

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes vivantes (`T1`–`T5`) et Test de la table de cuisine

* **Calibrage des Trois Domaines (*Le Sanctuaire / Le Socle / L'Âme*) :**
  * **Le Sanctuaire :** Navettes accessibles sans surveillance (`<= 833 bp` rampe, `<= 15 000 um` seuil, priorité `0 BCC` solo), vélos/triporteurs sans GPS (`gpsTrackingHardwareInstalled == false`), interrupteur Faraday GNSS physique sur `AutonomousRoamLeaseV50`, et autonomie micro-réseau `< 5 ms` Levier Rouge (`<= 380 cB` nuit).
  * **Le Socle :** Circulation à cinq artères combinant rail/barge/catamaran `160`/`110`/`35 kj_per_t_km`, chaînes thermiques `CVRP` `HTLC` consignées (`singleUsePackagingMassMg == 0`), débits fluviaux `>= 8 000 bp`, **Artère 5 Données en mouvement** (`dataTransferForScenarioZeroEnabled == true`, étanchéité `VLAN 30`/`40`, `CAKE <= 5 ms`, `BGP`/`QIX`/`DTN` sans coupe-circuit) et quais géorisques.
  * **L'Âme :** **Vetos spatiaux constituants `No-Transit`** défendant les marais de nidification et ruelles d'enfants, pique-niques spontanés `ConvivialExcursionMontageV50` et **Engagements de non-blocus `Scénario Psi`** refusant les embargos portuaires durant **La Tentation de l'urgence**.
* **Schéma topologique minimal à cinq repères (`Modal 3`, zéro SIG) :** Affiche `(a)` la marge des `5` artères (`160`/`110`/`35` face au diesel `D_t`), `(b)` les fenêtres `No-Transit` et de nidification (`<= 450 cB`), `(c)` l'âge de synchro `HTLC` / `60 GHz` `DTN`, `(d)` les trajets de gyres et fenêtres de glaces (`14`–`35 j`) et `(e)` le nœud de transit de l'Avatar et son coût `d`.

### 4.1. Arc de construction en trois temps sur plusieurs années (`2`–`5 ans`, Corridors, WISP et `No-Transit` du Saint-Laurent)
| Temps de chronique | Fenêtre typique | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Blocus routier et télécom L7 virtuel** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` oppose oligopoles routiers et télécoms à un éperon ferroviaire `<= 250 bp` et un mât WISP `60 GHz` ; l'exemption radio `ISDE Canada` (*CNR-210*/*CNR-247*) et les servitudes *art. 1177 C.c.Q.* ratifient proprement les Artères 2 et 5. | Lance le maillage `OpenWRT` `CAKE` et les trains de l'aube (`T1` -> `T2`). |
| **Temps 2 — Veto `No-Transit` de nidification printanière** | `1`–`2 ans` | Les résidents invoquent un veto `No-Transit` quand les grands hérons nichent près des quais ; les équipes percent des tunnels à amphibiens `1 500 mm` (`250 m`) et limitent les barges du soir à `<= 450 cB` (`<= 2 200 mm/s`, `0` klaxon). | Bascule la vignette vers des quais fluviaux silencieux bordés de roseaux `T2`–`T3`. |
| **Temps 3 — Circulation sans diesel `>= 5 000 bp` et glissement `BGP`/`QIX`** | `2`–`5 ans` | `stage3_corridor_ratio_bp >= 5 000 bp` et le pairage fédéré `BGP ASN`/`QIX` réduisent de moitié le coût `d` des trajets entre les `7` localités. | Accélère sereinement la chronologie vers `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle de la scène (*Montréal Grise L7* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Semi-remorques diesel rugissant sur des ponceaux écrasés dans la gadoue grise, irisations d'huile au port, sillages boueux `> 150 NTU` sous cheminées au mazout lourd et enchevêtrement de routeurs souffrant de `100`–`500 ms` de latence. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fissure du lit de semence : triporteurs électriques à pneus cloutés empilant des gamelles inox consignées, toits de triplex ornés de discrets faisceaux `60 GHz` et bornes peintes `<= 380 cB` de nuit `No-Transit`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : viaducs *Kigumi* enjambant les prairies humides au-dessus de tunnels clairs à amphibiens pendant que des barges solaires glissent devant des quais ferroviaires agenouillables en braille (`<= 833 bp` rampes). |
| **`T4` (`D_t 501`–`3 500`)** | Circulation cohérente : catamarans à voiles rigides bordant des quais sur socle de pierre (`1 435 mm`), débarquant des cadres `Stade 1A` pendant que bélugas et baleines soufflent au large dans le silence. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : familles basculant l'interrupteur Faraday physique de carrioles vers des pique-niques de verger sous les châtaigniers tandis que des **Ancres commémoratives (sacoches `DTN` à coupe-circuit Faraday et tolets de chêne sculptés)** ancrent les ports `Terre`. |

### 4.3. Test obligatoire de la table de cuisine (*La Cuisinière*)
| Critère | Réponse concrète du citoyen ordinaire (*Norme de la Cuisinière* — `SCN-BETA-TRANSIT`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Les verdures du matin arrivent aux foyers `Gamma` en `< 4 h` sur barges solaires silencieuses (`<= 150 km`, `PT100` `[275 150, 277 150] mK` / `>= 333 150 mK` `HTLC` double NFC) dans des gamelles inox consignées (`singleUsePackagingMassMg == 0`) avec retour compost `Mu`. Les aînés montent en navettes sans marches (`<= 833 bp` rampe, `<= 15 000 um` seuil, totems braille `0 mW`) sans cellulaire ni carte Opus payante, tandis que les familles partent en excursion `ConvivialExcursionMontageV50` avec interrupteur Faraday (`gpsTrackingHardwareInstalled == false`). Sur `100 ans`, des catamarans `35 kj_per_t_km` livrent le ballast culinaire `500 bp` à travers des eaux calmes pour les cétacés. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | Consolidation `CVRP` (`eta_route >= 6 000 bp`), transbordement grue-rail `1 435 mm` direct et micro-réseaux Levier Rouge `< 5 ms` suppriment les courses frénétiques — tenant transport et relève sous `<= 900 min/sem`. |
| **3. Goût de la panne et tampons de choc** | Sous tempêtes côtières, glaces boréales `180`–`240 j` ou grèves L7 virtuelles, garde-manger `90 j`–`180 j`, caches hivernales rail/`DTN`, flottilles `<= 72 h` et artères `BGP`/`QIX` sans coupe-circuit évitent pénuries et rationnement. |
| **4. Joie quotidienne** | Entendre le gréement grincer doucement devant les quais bordés de varech plutôt que les klaxons diesel, observer les hérons pêcher dans l'eau limpide `< 5 NTU` derrière une barge solaire et rouler à vélo en sécurité à côté des enfants. |

---

## 5. Lentilles applicatives Couche 6 guidées par le scénario (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Bêta s'exécutent localement ou via `col-commonsd` + `col-gatewayd` sur état `0x01`/`0x02`, imposant `HTTP 405` sur écritures directes `L1`–`L5`/`L7`, `ROAM_FREE_ZERO_GPS_TELEMETRY_R0` et Relectures obligatoires d'interconnexion/`No-Transit`.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Totem tactile, *Appétit de transport anonyme* et Excursion** (`transit:rider`, `BetaPassengerMobilityNode`) | Émet les répartitions prioritaires `0 BCC` sans ID (fauteuil/périnatal/sortie), vérifie `gpsTrackingHardwareInstalled == false` et l'état ouvert Faraday (`AutonomousRoamLeaseV50`), et emballe les malles `ConvivialExcursionMontageV50` (`cm3`/`mg`). |
| **`Villes` (`R3`–`R4`)** | **Répartiteur `HTLC` froid et Moniteur Mesh WISP / Levier Rouge** (`courier:dtn`, `intertie:steward`) | Applique `CVRP` `eta_route >= 6 000 bp`, verrouille préimages `HTLC` `PT100` (`[275 150, 277 150] mK` / `>= 333 150 mK`), suit `< 5 ms` Levier Rouge et `CAKE <= 5 ms` QoS, et garantit `vlanCrossLeakagePacketsCount == 0`. |
| **`Villes` (`R3`–`R4`)** | **Atlas Pente de corridor, `No-Transit` et Perméabilité** (`/api/l6/v1/horizons/corridor`) | Rejette avant vote pentes rail `> 250 bp`, rail en méandre `100 ans`, atteintes `< 30 m`/`< 100 m`, prélèvement sous `< 8 000 bp`, ponceaux `< 1 500 mm`, coupures `No-Transit` `< 500 m` ou barges `> 450 cB` en nidification. |
| **`Terre` (`R5`–`R6`)** | **Lentille Géorisques sismiques et Quais intermodaux** (`/api/l6/v1/horizons/{corridor,diplomacy}`) | Bloque piles et quais sur vases liquéfiables, failles ou subsidence `< 100 ans` (`2`–`15 mm/an`) ; coordonne transbordements `1 435 mm` et téléphériques `NBIOME-10` (`5 000`–`6 500 bp`). |
| **`Terre` (`R5`–`R6`)** | **Lentille Gyres pélagiques, Acoustique baleines et Biosécurité** (`/api/l6/v1/horizons/planetary`) | Trace traversées `14`–`35 j` et fenêtres de glaces `180`–`240 j`, applique **Ballast fermé et Bio-encrassement**, protège les zones de mise bas silencieuses (`0 g` soufre) et audite les chemins de survie `BGP`/`DTN` sans coupe-circuit. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Séparer la physique du fret de l'éthique des passagers (`V_i(t) = 10 000 bp + R_i(t)`) :** Seuls mécaniciens et coursiers (`N_s`) votent calibration BMS et logistique `CVRP` (`N_s > R_i(t) + 2`), tandis que chaque îlot de voisinage (`N_p`) garde son **Veto spatial constituant `No-Transit`** inconditionnel et que toute personne handicapée, enceinte, aînée ou en danger conserve sa **Répartition prioritaire solo à `0 BCC`**.
* **Îlotage matériel et souveraineté physique anti-pistage :** Chaque foyer tient son interrupteur physique Levier Rouge `< 5 ms` protégeant sa batterie/citerne `R0`, chaque vélo partagé omet le GPS (`gpsTrackingHardwareInstalled == false`) et tout véhicule autonome coupe le GNSS par matériel Faraday physique.
* **De la Tentation de l'urgence aux Engagements de non-blocus `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`) :** Quand un `TRADE_SHOCK` ou blocage de détroit frappe `Horizons : Terre`, des blocs réclament la réquisition des navires, le dépassement `Sigma` et des blocus portuaires de représailles. Refuser débloque le secours volontaire `<= 72 h` `BIOME-09` (`autoDissolveOnCompletion == true`), le réacheminement `BGP`/`DTN` sans coupe-circuit et les **Engagements cérémoniels de non-blocus `Scénario Psi`** garantissant le passage de `B_baseline`, des biologiques `Chi` et des paquets `DTN`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin et municipal (*Villes*) | Continental et intergouvernemental (*Terre*) | Garde-fous constitutionnels (*Zéro donnée L7 en direct*) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Quai périphérique `VLAN 40` et synchro rail régional ; appairage fibre multi-WAN et **`QIX`** (`CAKE <= 5 ms`) ; **Livraison circulaire L7 zéro déchet** (`CircularReturnableL7DeliveryMontageV50`) via coopérative de solidarité (*RLRQ, c. C-67.2*) et salaires conformes `LNT` (*RLRQ, c. N-1.1*) directement vers fonds fiduciaires privés `R0`. | Dédouanement portuaire virtuel `VLAN 40`, traités de détroits et règlement fédéré `BGP ASN`/`QIX` dans `col-adversaryd` DES (`H-SBR-7`). | `vlanCrossLeakagePacketsCount == 0` ; `singleUsePackagingMassMg == 0` ; `collectiveFiduciaryLiabilityZero == true` ; `0` trace de déplacement passager franchissant `l6_l7.sock` (*Loi 25*). |
| **2. Bouclier purement défensif** | **Prêt à usage gratuit (*art. 2313 C.c.Q.*), Dépôt gratuit (*art. 2280 C.c.Q.*), Exclusion *RLRQ, c. T-11.2*, Servitudes réelles (*art. 1177 C.c.Q.*), Exemption radio *ISDE Canada* (`CNR-210`/`CNR-247`) & Immunité d'intermédiaire (*L.R.C. 1985, c. C-42, art. 31.1*) avec `WireGuard` :** Protège navettes bénévoles, prêt de vélos et WISP coopératif contre permis commerciaux et DPI. | Immunité de transporteur neutre contre la saisie pour navires de secours à voile, caches coursiers `DTN` et laissez-passer d'assistance `R0_GUEST`. | `gpsTrackingHardwareInstalled == false` ; `ispDeepPacketInspectionBlinded == true` ; mise à zéro `DTN`/clés `< 100 ms` au déclassement sans couper les services voisins. |

---

## 8. Cycle de vie autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse tri-domaine (`BetaTransitDepotNode` + `BetaArteryIntertieNode` + `BetaPassengerMobilityNode`) et Déclassement en `6` portes :** Démarre sur fourgons à cales `Stade I`, BMS et routeurs LoRa avec totems tactiles Jour 0 `R0_GUEST` et réserve `R0` (`>= 1 500 bp`), évolue via Open BMS/`VESC` `Stade II` et mailles `60 GHz` vers navettes agenouillables, barges, catamarans et autonomie `BGP`/`QIX` `Stade III` (canaris `Oasis` `10 000` ticks) et exécute la **Fermeture sûre en `6` portes** : achever toute course active (`0` passager bloqué), ouvrir doucement les leviers rouges domestiques et rétablir `10 000 bp` de débit fluvial, céder navettes/caissons/totems aux fiducies `FUS`, purger les caches `DTN` et effacer les disques NVMe, solder les canaux `HTLC`/`BCC` à `0 BCC` et mettre à zéro les clés passerelle en `< 100 ms` — tout en publiant les plans ouverts de coque/rail/maille sur diodes optiques `R6`.
* **Couplage aux Biomes naturels :** Préserve `>= 8 000 bp` de débit réservé (`NBIOME-06`/`07`/`10`), protège les sanctuaires de cétacés à carbone bleu `NBIOME-12` (`760 000 mg C/m2/an`) via barges `<= 450 cB` et voiliers sans soufre à ballast fermé, récupère `5 000`–`6 500 bp` en descente `NBIOME-10` et synchronise les glaces `180`–`240 j` de `NBIOME-09`/`11`.
* **Succession de l'Avatar (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Pousse `beta_logistics_bp`, forme des successeurs **`OCEANIC_NAVIGATOR`** et **`METABOLIC_ENGINEER`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`), unissant précision ferroviaire et communs maritimes non coercitifs.
  * *Faible culture / Fragmentation (`< 4 000 bp`) :* Les affouillements ou blocus de détroits font émerger des traits de médiation restauratrice et résilience multimodale.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, stage3_corridor_ratio_bp)`. Si le Bassin du Saint-Laurent oppose un veto **`No-Transit`** à un contournement ferroviaire intrusif (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de façon déterministe depuis `towns_epoch_tick` en basculant les charges côtières vers les barges solaires silencieuses et catamarans sans troubler la paix du bassin, rédige une **`Révision de chronique sur papier chiffon Iota`** et fait fleurir les **Ancres commémoratives du Bassin** (sacoches `DTN` en toile cirée à interrupteur Faraday et tolets sculptés en chêne) de l'encre sépia au grain vivant.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Perméabilité, Accessibilité et Étanchéité** | **Déterministe** | `5` artères (`0` GPS sur vélos/excursions), répartition prioritaire `0 BCC` (`<= 833 bp` rampe, `<= 15 000 um` seuil), `CVRP >= 6 000 bp`, `HTLC` `[275 150, 277 150]` / `>= 333 150 mK`, `singleUsePackagingMassMg == 0`, `< 5 ms` Levier Rouge & `CAKE`, `vlanCrossLeakagePacketsCount == 0`, rail `<= 250 bp` (`<= 650 cB`), barge `<= 550`/`450 cB` (`<= 2 200 mm/s`, débit `>= 8 000 bp`), ponceaux `1 500 mm`, `No-Transit >= 500 m`. |
| **Affouillement ou îlotage HVDC (`towns_corridor_washout_or_hvdc_island`)** | **Stochastique** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5 000`, `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 000`, `variance = 1 100`. |
| **Excursion thermique `HTLC` (`towns_cold_chain_htlc_excursion`)** | **Stochastique** | `base_hazard_rate_bp = 1 700`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (`stage3_fleet_ratio_bp`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 500`, `variance = 800`. |
| **Coupure collecte ou permis L7 (`towns_l7_backhaul_or_permit_cutoff`)** | **Stochastique** | `base_hazard_rate_bp = 2 500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 500` (autonomie WISP en `3` stades), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 200`, `variance = 1 200` + `col-adversaryd` DES. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Physique zéro-soute, Géorisques et Biosécurité** | **Déterministe** | `160`/`110`/`35 kj_per_t_km` rail/barge/catamaran (`0 g` soufre), éperons port `1 435 mm`, Ballast fermé, téléphériques `NBIOME-10` `5 000`–`6 500 bp`, biologiques `275 150`–`281 150 mK`, secours `<= 72 h` `BIOME-09` (`<= 900 min/sem`), `BGP`/`DTN` sans coupe-circuit, Non-blocus `Psi`. |
| **Choc pélagique ou de détroit `BGP` (`earth_pelagic_or_bgp_strait_shock`)** | **Stochastique** | `base_hazard_rate_bp = 3 100`, `irreducible_floor_bp = 180`, `towns_weight_bp = 5 000` (`stage3_corridor_ratio_bp`, `bcc_clearing_velocity_bp`, `k3_producer_redundancy_bp`, `D_t`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 800`, `variance = 1 600`, défaut `TRADE_SHOCK` (`+1 800 bp`). |
| **Perturbation de corridor gyre (`earth_gyre_corridor_disruption`)** | **Stochastique** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5 500`, `peer_weight_bp = 4 500` (`peer_corridor_reliability_bp`), `max_nudge_delta_bp = 2 000`, `variance = 1 200`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; rejeu déterministe `SplitMix64` identique au bit près sur `40 ans` (`Villes`) et `300 ans` (`Terre`) incluant `CVRP` et `HTLC`.
* **`HG2` :** `gpsTrackingHardwareInstalled == false`, interrupteur Faraday respecté sur `AutonomousRoamLeaseV50`, `vlanCrossLeakagePacketsCount == 0`, `ispDeepPacketInspectionBlinded == true` (*Loi 25*).
* **`HG3` :** Répartition prioritaire inconditionnelle `0 BCC`, Veto `No-Transit`, `r5R6ZeroTerritorialCoercionVerified == true`, Non-blocus `Scénario Psi`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des hausses de `stage3_corridor_ratio_bp`, d'autonomie WISP et de `peer_corridor_reliability_bp` réduisent monotoniquement lessivages et coupures au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Débit `>= 8 000 bp`, ponceaux `1 500 mm`, sillage `< 5 NTU`, implantation sismique/subsidence des quais, acoustique cétacés à ballast fermé et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`), verrous Levier Rouge `< 5 ms` et `HTLC`, zéro ingestion L7 en direct (`H-SBR-7`), `dataTransferForScenarioZeroEnabled == true`.
