# Méga-scénario Upsilon : Éponges Keyline, coexistence faunique mutualiste, micro-réseaux Black-Start et Refuges à foyer ouvert (`SCN-UPSILON-SHOCK`)

* **Identifiant canonique du scénario :** `SCN-UPSILON-SHOCK` (correspond trait pour trait à [docs/scenarios/upsilon_shock/qc/README.md](../../../scenarios/upsilon_shock/qc/README.md) et [../README.md](../README.md))
* **Vague horizontale :** `Vague F` (Santé, résilience hivernale, soin des aînés, justice et immunité)
* **Portée Horizons :** **Villes d'Horizons** (`R3`–`R4`) · **Terre d'Horizons** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke et Bouclier laurentien` (`~12 000 km2`, barrages souterrains en sable sur seuils cristallins et rigoles-éponges *Keyline* au biochar d'autonomie `180`–`365 j` hors gel préservant `>= 8 000 bp` de débit d'étiage aux côtés des Refuges à foyer ouvert `<= 200 m` dans les `7` noyaux)
* **Biomes naturels planétaires principaux :** `NBIOME-03`, `04`, `05`, `07`, `08`, `10`, `12` (protection des aquitards pléistocènes fragiles, zones sismiques côtières, corridors d'hivers volcaniques et bassins frappés par la sécheresse)
* **Charte du Grand Conseil d'intendance :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/upsilon_shock/qc/README.md](../../../scenarios/upsilon_shock/qc/README.md) ([EN](../../../scenarios/upsilon_shock/README.md))
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation (`fr-CA`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)
* **Édition Brésil & Lusophonie (`PT-BR`) :** [../bra/README.md](../bra/README.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Villes d'Horizons (`R3`–`R4`) -> Terre d'Horizons (`R5`–`R6`)

Le Scénario Upsilon remplace la paranoïa du bunker survivaliste isolé, l'empoisonnement de la faune, la paralysie des pannes réseau et les décrets d'urgence éternels par **l'amortissement hydrologique des crues et sécheresses, les corridors fauniques mutualistes et la solidarité de Foyer Ouvert lors des sinistres** — porté à Montréal et au Québec par la mémoire collective du **Grand Verglas de janvier 1998** sous `-25 °C` (`248 150 mK`) :

* **Fondation Oasis (`R0`–`R2`) :** Réunit le **Domaine A (`UpsilonSub16msBlackStartAndWatershedSpongeNode`)** et le **Domaine B (`UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`)** : rigoles *Keyline* au biochar, *ruelles bleues-vertes* / *parcs éponges* et barrages souterrains en sable enfouis sous le seuil de gel (`>= 1 500 mm`, autonomie `180`–`365 j`, plancher écologique `>= 8 000 bp`), marais d'eaux grises `>= 8 500 bp` alimentant *ollas* d'argile (`Theta`) + toilettes sèches isolées `Mu` UDDT ; **Protection mutualiste de la faune boréale** (`lethalPoisonAndTrapWildlifeControlBanned == true`, `wildlifeWaterOasisAndCorridorBufferActive == true`, `0 mg` d'anticoagulants dans les silos, haies épineuses/ruches/capsaïcine/bioacoustique en lisière, abreuvoirs externes pour cerfs de Virginie, ours noirs, renards et castors, et translocation douce avec sérums `Chi`) ; îlotage *black-start* `< 16 ms` (`Hydro-Québec` / `CSA C22.2` / `IEEE 1547`, verrou matériel interdisant la charge `LiFePO4` sous `<= 0 °C` / `273 150 mK`, armoires extérieures **Sodium-ion** à `-20 °C` / `253 150 mK` et thermopompes `R290` grand froid) + **Délestage déterministe à 5 niveaux** (`>= 259 200 s` = `72 h` d'autonomie Niveaux 1–2) ; tableaux E-Ink bistables `0 mW` + téléavertisseurs `LoRa Reticulum 915 MHz` (`14 j`) ; rondes `< 30 min` auprès des aînés et nourrissons ; **Refuge de Foyer Ouvert `P4` sans pièce d'identité** (`openHearthNeighborRefugeFeeUj == 0`, `AnonymousOpenHearthDisasterRefugePassV50`) ; **extinction constitutionnelle monotone stricte `<= 259 200 s` (`72 h`)** ; et **Jubilé des communs vérifié par choc**.
* **Villes d'Horizons (`Bassin du Saint-Laurent` `R3`–`R4`) :** Ancre les barrages souterrains en sable uniquement sur seuils rocheux cristallins intacts du Bouclier laurentien (jamais sur karst fissuré), entretient des coupe-feu feuillus hydratés `BIOME-05` et des points d'eau fauniques extérieurs bien à l'écart des habitations, et garantit salles d'air pur `HEPA` contre les panaches de fumée boréale + chaudrons de soupe aux pois (`<= 200 m`) à tous les îlots.
* **Terre d'Horizons (`R5`–`R6`, `300 ans`, `3`–`8` générations) :** Protège les aquitards argileux pléistocènes (`NBIOME-04`/`08`) contre la compaction irréversible (`10`–`150 mm/an` de subsidence), dimensionne les toits aux fortes charges de neige du `CCQ` et de téphra volcanique (`100`–`300 kg/m2` en zones `NBIOME-07`/`10`), traverse des hivers volcaniques `2 000`–`4 000 mK` de type Tambora grâce aux **catamarans de secours `BIOME-09` en `72 h`** (relève `<= 900 min/sem` entre `k >= 3` guildes côtières), réserves de grains secs `<= 1 300 bp` (`0 mg` poison) et gel automatique d'exportation **`SUSPENDED_LOCAL_FLOOR_GUARD`**.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Îlotage < 16 ms Hydro-Québec, Sodium-ion -20 °C, LoRa 915 MHz et <= 259 200 s"]
        O2["Éponges 180-365 j, faune 0 mg poison et Refuge Foyer Ouvert P4"]
    end
    subgraph Towns["Villes d'Horizons — Saint-Laurent (R3-R4)"]
        T1["Barrages sable sur roc cristallin (>= 8 000 bp) et eaux grises >= 8 500 bp"]
        T2["Salles HEPA + soupe aux pois <= 200 m et rondes aînés <= 30 min"]
    end
    subgraph Earth["Terre d'Horizons — 12 Biomes (R5-R6, 300 ans)"]
        E1["Garde aquitards et réserves hiver volcanique 2 000-4 000 mK"]
        E2["Flottilles BIOME-09 72 h, grains <= 1 300 bp et SUSPENDED_LOCAL_FLOOR_GUARD"]
        E3["Lignées TRAIT_CRISIS_RESPONDER et pagers LoRa 915 MHz laiton"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Biochar/UDDT Mu, sérums Chi et ollas Theta"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Jubilé vérifié par choc et entraide k >= 3"| E2
    E2 -->|"Zéro état d'exception permanent et solidarité ouverte"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé strictement par représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` sous `H-SBR-7` ; aucun courtier de spéculation alimentaire, monopole de réseau électrique ni registre de loi martiale externe ne se connecte jamais.)*

### A. Défaillances à l'échelle du bassin versant (`Villes d'Horizons`)
* **Défaillance envers la société :** Les onduleurs solaires commerciaux raccordés au réseau s'éteignent dès que les lignes de transport cèdent sous le verglas ; les commerces sont dévalisés en quelques heures ; les portes de bunkers privés dressent les voisins les uns contre les autres ; des comités opportunistes s'accrochent aux pouvoirs d'urgence bien après la tempête (`towns_emergency_sunset_or_refuge_strain`).
* **Défaillance envers l'écologie de soutien et la lithosphère :** Les plaines inondables asphaltées transforment les fontes de neige et orages en crues soudaines (`> 150 NTU`), les monocultures résineuses alimentent les dômes de fumée des feux de forêt, les égouts gaspillent `35 %` de l'eau potable et les agriculteurs posent pièges mortels et appâts anticoagulants contre la faune assoiffée déplacée.

### B. Défaillances à l'échelle continentale et planétaire (`Terre d'Horizons`)
* **Défaillance envers la société :** Les sécheresses pluriannuelles ou hivers volcaniques `2 000`–`4 000 mK` transforment les régions endettées en vassaux affamés quand des traités d'exportation rigides refusent tout allègement.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Le pompage excessif des aquitards argileux `NBIOME-04`/`08` compacte irréversiblement le sol (`10`–`150 mm/an` d'affaissement détruisant la porosité souterraine à jamais), tandis que le poids des cendres et les ruptures sismiques (`NBIOME-07`/`10`) brisent barrages et pylônes centralisés simultanément.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Barrages de sable sur seuils cristallins, protection des aquitards et marais `>= 8 500 bp` (`Villes` et `Terre`)
* **Éponges ancrées au roc (`180`–`365 j` d'autonomie) :** Contrairement aux réservoirs en béton sur karst fissuré ou aux argiles surexploitées (`10`–`150 mm/an` d'hystérésis irréversible en `NBIOME-04`/`08`), nos barrages souterrains en sable `180`–`365 j` s'ancrent sous le seuil de gel (`>= 1 500 mm`) sur des seuils cristallins intacts du Bouclier laurentien — supprimant l'évaporation tout en maintenant `>= 8 000 bp` d'étiage.
* **Toilettes sèches isolées et *ollas* souterraines :** Coupler les toilettes sèches `Mu` UDDT isolées grand froid aux marais filtrants de biochar (`>= 8 500 bp`) alimentant les *ollas* d'argile enterrées irrigue les serres passives sans gaspillage même durant les sécheresses multi-saisons (`towns_multi_season_drought_or_grid_island`).

### 3.2. Protection mutualiste de la faune (`0 mg` de poison, oasis d'eau externes) (`Villes` et `Terre`)
* **Protéger la faune pour protéger les jardins :** Quand sécheresses ou feux de forêt rapprochent cerfs de Virginie, ours noirs, renards ou castors des cultures, pièges mortels et appâts empoisonnés déciment grands-ducs, chouettes rayées et faucons pèlerins, déclenchant des pullulations de rongeurs. Au contraire, **`wildlifeWaterOasisAndCorridorBufferActive == true`** maintient des abreuvoirs gravitaires et vergers d'amélanchiers en périphérie, bordés de haies épineuses, ruches, cordes au piment, capteurs bioacoustiques sans nuage, silos blindés à `0 mg` d'anticoagulant, nichoirs à chauves-souris et hirondelles anti-moustiques et translocation douce (`Chi`).

### 3.3. Îlotage `< 16 ms`, physique hivernale `-25 °C`, hivers volcaniques et sismique (`Villes` et `Terre`)
* **Durcissement climatique et tectonique (`100`–`300 kg/m2`, `2 000`–`4 000 mK`, `-25 °C`) :** Les charpentes *Kigumi* à pente raide délestent aussi bien la neige humide du `CCQ` et le verglas que `100`–`300 kg/m2` de cendres volcaniques (`NBIOME-07`/`10`). En `< 16 ms` (`CSA C22.2` / `IEEE 1547`), les disjoncteurs basculent sur le Délestage à 5 niveaux — avec verrou `LiFePO4` sous `<= 0 °C` (`273 150 mK`), cellules **Sodium-ion** à `-20 °C` (`253 150 mK`) et thermopompes `R290` — préservant chaîne du froid `Chi` (`275 150`–`277 150 mK`), salles en surpression `HEPA / MERV-16` contre la fumée boréale, marmites de soupe aux pois `Gamma` et balises E-Ink `0 mW` / `LoRa 915 MHz` (`14 j`) sur `>= 259 200 s` (`72 h`) sans soleil.

### 3.4. Catamarans de secours `BIOME-09` en `72 h` et réserves de grains `<= 1 300 bp` (`Terre`)
* **Secours rapide non extractif (`35 kj_per_t_km`) :** Des modules `BIOME-09` pré-positionnés sur catamarans (unités de dessalement, onduleurs îlotables, relais `LoRa`, cliniques-skiffs) appareillent en `72 h` (`autoDissolveOnCompletion == true`, rotation d'équipages `<= 900 min/sem` `Sigma`) avec des grains secs non moulus `<= 1 300 bp` (`0 mg` poison, perte `<= 150 bp`).

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (*Villes d'Horizons* et *Terre d'Horizons*) :**
  * **Le Sanctuaire :** **Refuge de Foyer Ouvert `P4` sans pièce d'identité** (`openHearthNeighborRefugeFeeUj == 0`, `AnonymousOpenHearthDisasterRefugePassV50`), rondes `< 30 min` auprès des aînés (`Phi`) et nourrissons (`Delta`), zéro rationnement ni justificatif, et battements radio `LoRa 14 j` sereins.
  * **Le Socle :** Disjoncteurs d'îlotage `< 16 ms`, autonomie batteries Niveaux 1–2 `>= 259 200 s` et barrages de sable `180`–`365 j`, étiage `>= 8 000 bp`, eaux grises `>= 8 500 bp`, **extinction constitutionnelle monotone `<= 259 200 s` (`72 h`)**, **Jubilé des communs vérifié par choc**, grains `<= 1 300 bp` et `SUSPENDED_LOCAL_FLOOR_GUARD`.
  * **L'Âme :** Hospitalité mutualiste accueillant voisins transis par le verglas et faune assoiffée sans verrous, poison ni dette.
* **Arc de crise planétaire (*La Tentation de l'urgence et l'épreuve des `72 h`*) :** Une éruption explosive de classe Tambora refroidit les récoltes de `2 000`–`4 000 mK` (`earth_volcanic_ash_winter_trough`) en plein séisme côtier ; des responsables effrayés exigent de suspendre indéfiniment l'extinction à `<= 259 200 s` (`72 h`) et d'imposer des quarts obligatoires `> 900 min/sem`. Les émissaires refusent l'état d'exception permanent par réaffirmation démocratique, déploient des équipages rotatifs `BIOME-09` en `72 h`, activent **`SUSPENDED_LOCAL_FLOOR_GUARD`** et distribuent les réserves de grains `<= 1 300 bp` sans aucun contrat d'asservissement par dette.
* **Schéma topologique minimal (`5` repères, zéro SIG) :** Visualise `(a)` marges des citernes/barrages de sable `180`–`365 j` et piézométrie, `(b)` heures d'autonomie en Délestage à 5 niveaux `< 16 ms` (`>= 72 h`), `(c)` points d'eau fauniques extérieurs vs lisières résidentielles, `(d)` minuterie d'extinction `<= 259 200 s` et **Refuges à foyer ouvert** / routes de secours `BIOME-09`, et `(e)` coût de tournée `d` de l'Avatar.

### 4.1. Arc narratif en trois temps (`2`–`5 ans`, éponges et refuges du Saint-Laurent)
| Temps de la chronique | Fenêtre type | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la ligne du temps |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Sécheresse d'aquitard et panne verglas de réseau** | `1`–`6 mois` | Une sécheresse suivie d'un verglas hivernal coupe les onduleurs solaires raccordés (`towns_multi_season_drought_or_grid_island`) ; `V_i(t) = 10 000 bp + R_i(t)` érige barrages sur roc, marais `>= 8 500 bp`, îlotage `< 16 ms` et panneaux E-Ink `0 mW`. | Ouvre des galeries à soupe chaude pendant les pannes municipales (`T1` -> `T2`). |
| **Temps 2 — Tentation du poison faunique et échéance `72 h`** | `1`–`2 ans` | Cerfs et rongeurs approchent les jardins en saison sèche pendant que certains demandent appâts empoisonnés et prolongation de l'état d'urgence (`towns_emergency_sunset_or_refuge_strain`) ; abreuvoirs externes, ruches et horloge mécanique `259 200 s` apaisent champs et gouvernance (`T2`–`T3`). | Verdit les lisières en coupe-feu feuillus, ruchers et saulaies (`T2`–`T3`). |
| **Temps 3 — Jubilé vérifié par choc et paré aux hivers volcaniques** | `2`–`5 ans` | Une vallée voisine subit grêle ou embâcle ; `ShockVerifiedJubileeRatification` remet les soldes `BCC` à `0 uJ` pendant que les éponges `180`–`365 j` tiennent l'étiage, haussant **`chi_upsilon_resilience_bp`**. | Accélère la ligne du temps vers des oasis d'eau claire (`T4`–`T5`). |

### 4.2. Progression des vignettes vivantes en cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle du décor (*Couche 7 héritée en déclin* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Réservoirs de boue fissurée crachant de l'eau brune, monocultures résineuses sèches sous fumée orange, boîtes de raticide derrière portails éclairés et génératrices bruyantes sous toits solaires éteints. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : saules verdis sur barrages de sable souterrains près des hangars à batteries **Sodium-ion** (`< 16 ms`), lanternes ambrées des Refuges de Foyer Ouvert et abreuvoirs fauniques externes remplis. |
| **`T3` (`D_t 3 501`–`6 000`)** | Épine dorsale hybride : tableaux E-Ink `0 mW` affichant `>= 72 h` d'autonomie pendant que les pagers `LoRa 915 MHz` confirment tous les aînés sains et saufs en `< 30 min`, entourés de haies à ruches et marais filtrants. |
| **`T4` (`D_t 501`–`3 500`)** | Résilience cohérente : fortes fontes ou pluies de `200 mm` absorbées proprement dans les rigoles *Keyline* de *Terre Noire boréale* (`>= 8 000 bp` débit) tandis que les salles `HEPA` partagent le bouillon d'automne. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : profondes citernes hors gel sous saules alimentant des sources claires après `300 j` de sécheresse sous l'œil des rapaces, catamarans `72 h` prêts à quai et **ancres souvenirs de pagers `LoRa Reticulum 915 MHz` en laiton** suspendues au foyer. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse ancrée du citoyen quotidien (*Norme du cuisinier* — `SCN-UPSILON-SHOCK`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` *Villes* / `100 ans` *Terre*)** | Après `180`–`365 j` sans pluie, les citernes de sable ombragées (`>= 8 000 bp` d'étiage) et *ollas* alimentées par marais `>= 8 500 bp` gardent verdures croquantes et caveaux pleins (`<= 1 300 bp` grains sans `0 mg` raticide). Lors d'un verglas généralisé sous `-25 °C`, les bascules `< 16 ms` maintiennent frigos (`Chi`), air filtré `HEPA` contre la fumée et marmites de soupe aux pois `Gamma` pour tous les voisins marchant `< 200 m` au **Refuge de Foyer Ouvert** (`openHearthNeighborRefugeFeeUj == 0`, accueil `P4` sans pièce d'identité), tandis que `LoRa 915 MHz` veille sur chaque aîné en `< 30 min`. À `100 ans`, les catamarans `72 h` (`<= 900 min/sem`) et **`SUSPENDED_LOCAL_FLOOR_GUARD`** traversent les hivers volcaniques `2 000`–`4 000 mK`. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | L'**extinction monotone `<= 259 200 s` (`72 h`)**, le délestage automatique des Niveaux 3–5 et la rotation des équipes maintiennent l'effort de crise sous `<= 900 min/sem`, empêchant épuisement ou corvée martiale. |
| **3. Goût en situation de panne et tampons de choc** | Le Jubilé vérifié par choc efface à `0 uJ` la dette de tempête entre bourgs sœurs ; les toits pentus chassent neige et cendres, et les cartes E-Ink restent lisibles même quand tout routeur dort. |
| **4. Joie quotidienne** | Partager une soupe aux pois fumante dans le foyer chauffé à air `HEPA` en regardant les chouettes chasser sur les prés sans poison pendant que les rigoles au biochar boivent doucement la pluie ou la fonte. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Upsilon imposent `emergencyDurationMaxSec <= 259200`, `lethalPoisonAndTrapWildlifeControlBanned == true`, `openHearthNeighborRefugeFeeUj == 0`, renvoient `HTTP 405` sur toute écriture directe `L1`–`L5`/`L7` et exigent une Relecture déterministe avant prolongation d'urgence ou Jubilé.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de Relecture déterministe |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Console d'îlotage *Black-Start* et Délestage 5 niveaux** (`upsilon:blackstart`, `intertie:steward`) | Vérifie bascule `< 16 ms` (`Hydro-Québec` / `IEEE 1547`), autonomie Niveaux 1–2 `>= 259 200 s` (`Chi` froid, air `HEPA`, eau potable, thermopompes `R290` / **Sodium-ion** `-20 °C`, foyer `Gamma`) ; bloque la reprise Niveaux 3–5 tant que la marge est basse ; verrouille la Relecture mécanique `259 200 s` (`72 h`). |
| **`Villes` (`R3`–`R4`)** | **Atlas Éponge sécheresse, Oasis faunique et Foyer Ouvert** (`watershed`, `neighbor:public`, `upsilon:pager`) | Contrôle barrages de sable `180`–`365 j` et marais `>= 8 500 bp` (`>= 8 000 bp` étiage), vérifie abreuvoirs fauniques externes (`0 mg` poison), déclenche rondes `< 30 min` `Phi`/`Delta` via `LoRa 915 MHz` et ouvre panneaux `P4` sans pièce d'identité. |
| **`Terre` (`R5`–`R6`)** | **Lentille Secours chocs, Garde aquitards et Réserve de grains** (`/api/l6/v1/horizons/{planetary,diplomacy}`) | Arrête le pompage avant hystérésis `10`–`150 mm/an` (`NBIOME-04`/`08`), déploie flottilles `BIOME-09` `72 h` (`<= 900 min/sem`) et réserves de grains secs `<= 1 300 bp`, et active `SUSPENDED_LOCAL_FLOOR_GUARD`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Extinction constitutionnelle anti-état-d'exception (`V_i(t) = 10 000 bp + R_i(t)` et `<= 259 200 s`) :** Aucun intervenant d'urgence ne détient le pouvoir légal ou cryptographique de suspendre le socle civique `B = 10 000 bp`, de réquisitionner les logements `R0` ou de prolonger l'autorité d'exception au-delà de **`259 200 s` (`72 h`)** sans Relecture explicite en assemblée (`col-kmsd` revient automatiquement par horloge monotone).
* **Jubilé des communs vérifié par choc (`ShockVerifiedJubileeRatification`) :** Les preuves Couche 2 de verglas, crue, feu ou séisme remettent à `0 uJ` les déficits `BCC` d'urgence afin qu'un sinistre naturel n'asservisse jamais un village meurtri.
* **Fission gracieuse cérémonielle (`Scénario Psi`) :** Des partenaires qui se séparent isolent proprement les disjoncteurs d'interconnexion, partagent équitablement les modules de secours `BIOME-09` et gardent ouvertes les portes des **Refuges à foyer ouvert (`P4`)** des deux côtés.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Garde-fous constitutionnels (Carapace Québec et abri gratuit) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Diffuse **en sens unique** pluviométrie, niveau des seuils et contours de feu anonymisés vers la Sécurité civile (`MSP` / `SIM`) sans ouvrir l'appareillage (`D_grid -> 0`) ; mobilise aides non coercitives (*parcs éponges*, *ruelles bleues-vertes* de Montréal, `MELCCFP`). | Dédouanement et subventions virtuelles `VLAN 40` de sécurité civile dans la simulation `col-adversaryd` (`H-SBR-7`), rejetant toute clause de contrôle à distance ou de surveillance. | Aucune télémétrie entrante n'actionne les disjoncteurs (`H-SBR-6`) ; refuge `P4` sans frais ni pièce d'identité exonéré sous `art. 1471 C.c.Q.` ; conformité `Hydro-Québec` / `CSA C22.2` / `IEEE 1547` / `CCQ Chapitre V` et radio `RAQI` / `ISDE Canada`. |
| **2. Bouclier purement défensif** | **`FUS` (`art. 1270 C.c.Q.`), Réserves naturelles (RLRQ, c. C-61.01), servitudes réelles (`art. 1177 C.c.Q.`) et *Loi sur la faune* (`MRNF`)** protégeant débits écologiques `>= 8 000 bp` et corridors contre pompages abusifs et poisons. | Réserves souveraines de grains (`<= 1 300 bp`, `0 mg` poison) et `SUSPENDED_LOCAL_FLOOR_GUARD` inter-biomes protégeant les bassins en sécheresse contre l'extraction forcée. | `emergencyDurationMaxSec <= 259 200` ; `lethalPoisonAndTrapWildlifeControlBanned == true` ; effacement `col-kmsd` `< 100 ms` préservant tableaux E-Ink `0 mW` et pagers `LoRa 915 MHz` hors ligne pour toujours. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`UpsilonSub16msBlackStartAndWatershedSpongeNode` + `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) et démantèlement en 6 portes :** Installe barrages souterrains sur socle cristallin `180`–`365 j` et rigoles *Keyline*, marais d'eaux grises `>= 8 500 bp`, disjoncteurs `< 16 ms` et Délestage à 5 niveaux, tableaux E-Ink `0 mW`, pagers `LoRa 915 MHz` (`14 j`), abreuvoirs fauniques externes (`0 mg` poison), horloges mécaniques `259 200 s` (`72 h`) et Refuges `P4` dès le Jour 0 ; progresse via contacteurs RISC-V ouverts (`Pi`) et micrologiciels `LoRa` vers des parcs **Sodium-ion** `-20 °C` / fer-air souverains et bassins éponges mûrs (`10 000` ticks `Oasis`) ; et exécute la **Fermeture résiliente en 6 portes** : relayer les hôtes et rondes `< 30 min` vers des nœuds sœurs sans coupure `HEPA` ni Niveau 1, prouver `activeEmergencyOverridePowersCount == 0` sur horloge monotone, doter racks de batteries, cartouches `HEPA`, pagers `LoRa` et silos de grains (`Gamma`/`Beta`/`Chi`/`FUS`), archiver hydrologie et bascules `< 16 ms` dans les **Trois Bibliothèques Souveraines** (`BBS+` `Kappa`), solder `BCC` de Jubilé à `0 uJ` et fermer les passerelles de sécurité civile + `col-kmsd` en `< 100 ms`.
* **Couplage aux Biomes naturels :** Stoppe la subsidence irréversible `10`–`150 mm/an` dans `NBIOME-04`/`08`, ancre les barrages sur le socle cristallin de `NBIOME-03` et du Bouclier laurentien, protège les versants volcaniques `NBIOME-07`/`10` par toits à forte pente, hydrate les coupe-feu feuillus `NBIOME-05` et coordonne les flottilles `BIOME-09` le long de `NBIOME-12`.
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Éveille des gardiens **`TRAIT_CRISIS_RESPONDER`** et développe **`grit_stoicism_bp`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Faible culture / dérive d'urgence (`< 4 000 bp`) :* Abus de pompage ou refus d'extinction `72 h` font émerger des gardiens de restauration hydrologique et de limite constitutionnelle.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, chi_upsilon_resilience_bp)`. Si le Saint-Laurent tombe sous `>= 8 000 bp` d'étiage ou atteint son extinction `<= 259 200 s` activant **`SUSPENDED_LOCAL_FLOOR_GUARD`**, *Terre d'Horizons* rejoue déterministement depuis `towns_epoch_tick`, suspendant les exportations à `0` dette et envoyant les catamarans `72 h` `BIOME-09` (`<= 900 min/sem`), inscrivant une **Révision de chronique sur papier chiffon `Iota`** et faisant éclore les **Ancres souvenirs du Saint-Laurent** (**téléavertisseurs en laiton `LoRa Reticulum 915 MHz`**) aux murs des foyers.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Villes d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Îlotage, faune et extinction `72 h`** | **Déterministe** | Îlotage `< 16 ms` (`>= 259 200 s` autonomie Niveaux 1–2), barrages de sable `180`–`365 j` (`>= 8 000 bp` étiage), marais `>= 8 500 bp`, rondes `< 30 min`, `openHearthNeighborRefugeFeeUj == 0`, `lethalPoisonAndTrapWildlifeControlBanned == true`, `wildlifeWaterOasisAndCorridorBufferActive == true` et extinction stricte `<= 259 200 s` (`72 h`). |
| **Sécheresse multi-saisons ou îlotage (`towns_multi_season_drought_or_grid_island`)** | **Stochastique** | `base_hazard_rate_bp = 2 600`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5 000` (réserves barrages de sable, rigoles *Keyline* et `SoC` batteries), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 300`, `variance = 1 200`. |
| **Tension sur refuge ou extinction (`towns_emergency_sunset_or_refuge_strain`)** | **Stochastique** | `base_hazard_rate_bp = 2 000`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (rotation `Sigma` et horloges mécaniques `72 h`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 800`, `variance = 1 000`. |

### B. Pont stochastique `Villes d'Horizons (0x01) -> Terre d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Hivers volcaniques, aquitards et flottilles** | **Déterministe** | Catamarans `72 h` `BIOME-09` (`<= 900 min/sem`, `autoDissolveOnCompletion == true`), grains secs `<= 1 300 bp`, zéro compaction d'aquitard (`NBIOME-04`/`08`), `SUSPENDED_LOCAL_FLOOR_GUARD`, `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Creux d'hiver volcanique (`earth_volcanic_ash_winter_trough`)** | **Stochastique** | `base_hazard_rate_bp = 3 500`, `irreducible_floor_bp = 250`, `towns_weight_bp = 5 500` (`chi_upsilon_resilience_bp`, réserves grains/déneigement), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 3 100`, `variance = 1 900`, défaut `SYSTEMIC_CRISIS`. |
| **Cascade de sécheresse multi-biomes (`earth_multi_biome_drought_cascade`)** | **Stochastique** | `base_hazard_rate_bp = 3 400`, `irreducible_floor_bp = 200`, `towns_weight_bp = 6 000` (`stage3_corridor_ratio_bp`, `instream_weir_floor_min_bp`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 3 000`, `variance = 1 800`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` identique et déterminisme du Délestage à 5 niveaux sur `40 ans` (*Villes*) et `300 ans` (*Terre*).
* **`HG2` :** Admission sans ID au Refuge de Foyer Ouvert `P4` (`openHearthNeighborRefugeFeeUj == 0`) ; vie privée `R0` respectée lors des rondes `< 30 min`.
* **`HG3` :** Extinction constitutionnelle `<= 259 200 s` (`activeEmergencyOverridePowersCount == 0`) ; Jubilé vérifié par choc ; successeurs `<= 1 500 bp`.
* **`HG4` :** Éponges *Keyline*, barrages de sable `180`–`365 j` et flottes `BIOME-09` abaissent les conséquences des pannes et disettes au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Îlotage `< 16 ms`, étiage `>= 8 000 bp`, eaux grises `>= 8 500 bp`, `0 mg` poison faunique (`wildlifeWaterOasisAndCorridorBufferActive == true`), grains `<= 1 300 bp` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; horloge matérielle monotone `259 200 s` vérifiée ; zéro ingestion Couche 7 réelle (`H-SBR-7`).
* **Liaison `v3.6` de ***Ligne de Havre*** (*Harborline*, `LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`) :** Préserve ***Refuge*** et ***Lumière Douce*** intacts (`existingRefugeAndClinicalLensesPreserved == true`) en coordonnant les corridors `R3`–`R6` sous dispatch Zéro-LLM, caducité `<= 259 200 s` (`72 h`), chaîne du froid `[275150, 277150] mK` + `HPLC >= 9 950 bp`, dérogations *Santé Canada*/`ANVISA`/`FDA`/`OMS`, `0 B` PII *Loi 25*, `0 BCC`, parité animale et Jubilé Vérifié par Choc (`shacl_upsilon_harborline_v36.jsonld`).
