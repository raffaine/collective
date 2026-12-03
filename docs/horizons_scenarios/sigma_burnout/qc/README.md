# Macro-Scénario Sigma : Prévention de l'épuisement, homéostasie somatique et soin rotatif (`SCN-SIGMA-BURNOUT`)

* **Identifiant canonique du scénario :** `SCN-SIGMA-BURNOUT` (Correspondance 1 pour 1 avec [docs/scenarios/sigma_burnout/qc/README.md](../../../scenarios/sigma_burnout/qc/README.md))
* **Vague horizontale :** `Vague A` (Méta-noyau autopoïétique, accueil et homéostasie)
* **Couverture Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage de bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke (Archipel d'Hochelaga, Vallée du Richelieu et Laurentides)` (`~12 000 km2`, `7` localités `BIOME-01`..`06`, cœur `NBIOME-06` + crêtes `NBIOME-10` + bordures `NBIOME-03`/`05` à contraintes thermiques `WBGT` -> estuaire `NBIOME-12` ; identifiant machine `rio_claro_nbiome_06`)
* **Biomes naturels planétaires principaux :** Ensemble `NBIOME-01`..`12` (limites thermiques `WBGT` critiques en `NBIOME-01`/`03`/`04`, cycles saisonniers récolte-artisanat `120 j`/`150 j` en `NBIOME-06`/`08`, poussées estivales `90 j` et hivers de glaces `180`–`240 j/an` en `NBIOME-09`/`11`, et zones géothermiques de rift)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contrepartie locale Oasis (`fr-ca`) :** [docs/scenarios/sigma_burnout/qc/README.md](../../../scenarios/sigma_burnout/qc/README.md) · **Version EN :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Bassin du Saint-Laurent (`R3`–`R4`) -> Terre planétaire (`R5`–`R6`)

Le Scénario Sigma est le **système immunitaire somatique et constitutionnel** du Collectif — rendant le repos plus rapide, plus simple et mieux protégé que l'auto-exploitation à travers les foyers de ruelles vertes, les vallées du Saint-Laurent et la logistique planétaire multiséculaire :

* **Fondation Oasis (`R0`–`R2`) :** Friction asymétrique (`RestShield` + **loquet physique en bois et laiton** sur la porte de chambre maintenant `<= 300 cB` / `<= 380 cB` nuit et déclenchant en `< 50 ms` `RestIntent` / `UNCLAIM_GUILT_FREE` avec `Delta R = 0 bp`) ; projection `1` bit `STEWARD_UNAVAILABLE_RESTING` (zéro palmarès productiviste) ; déclencheur Schmitt strictement local en `R0` (`8 500 bp` enclenchement / `4 500 bp` relâchement, zéro téléversement biométrique, *Loi 25*) ; **Disjoncteur constitutionnel anti-martyre `<= 4 000 bp` par gardien** émettant `AntiMartyrdomReliefBeacon` ; **Congé-soin à double gel** (`CareLeaveDeclarationIntent` figeant `R_i(t)` et les horloges `Kappa` pour maladie, congé périnatal `RQAP`, deuil, proche aidance et urgence/deuil vétérinaire) ; **Co-régulation somatique sans parole avec compagnon animal** (*art. 898.1 C.c.Q.*, `nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`, `companionCareReliefPodBacked == true`) ; **corvées rotatives à zéro jeton** (`domesticCareTokenMinting == 0`) ; `DrudgeryAutomationQuestIntent` ; **Porte anti-épuisement** (`<= 15 h/sem` = `<= 900 min/sem`, `F_sigma >= 8 000 bp`) ; et **Libération zéro-stat** (échanges préventifs Stade III `300 000 ms`).
* **Horizons : Villes (`Bassin du Saint-Laurent / Tiohtià:ke`, `R3`–`R4`) :** Synchronise la cadence de travail `<= 900 min/sem` sur les quatre saisons de `NBIOME-06` (semis et moissons d'été vs menuiserie intérieure au chaud en janvier sous `-25 °C` / *Grand Verglas*) et les fenêtres aube/crépuscule `WBGT` de `NBIOME-03`/`05` ; relie `k >= 3` bains hydroniques de décompression (`Zeta`/`Zéro`, `<= 150 m` tuyauterie, `<= 200 m` marche des logements) ; verrouille des anneaux acoustiques concentriques `300`/`380`/`420`/`550 cB` ; ouvre les ruelles vertes `BIOME-03` sur des **sentiers ombragés de verger avec compagnons** (`BIOME-05`) ; et mobilise escouades `Pi` et cohortes `Kappa` dès qu'une guilde dépasse `4 000 bp`.
* **Horizons : Terre (`R5`–`R6` Continental et Planétaire, `300 ans`, `3` à `8` Générations) :** Remplace le rythme industriel épuisant `1 440 min/j` par une cadence saisonnière latitudinale accordée aux gyres océaniques `14`–`35 j` et aux fenêtres de glaces boréales `180`–`240 j/an` du Saint-Laurent et de `NBIOME-09`/`11` ; n'exporte que des synthèses agrégées `64` octets `0x01` `anti_burnout_headroom_bp` (`zeroOutboundSomaticDataVerified == true`) ; fait tourner aux `14 j` les équipages de secours `72 h` en `BIOME-09` sous `<= 900 min/sem` (`autoDissolveOnCompletion == true`) ; active automatiquement **`SUSPENDED_LOCAL_FLOOR_GUARD`** dès que `anti_burnout_headroom_bp < 4 500 bp` ; et intègre des sanctuaires géothermiques à `311 150`–`315 150 mK` le long des ceintures thermales.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Loquet laiton (<= 300 cB) & Schmitt local R0 (8 500/4 500 bp)"]
        O2["Double gel, Co-régulation animale & Corvées à 0 jeton"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Cadence phénologique <= 900 min/sem & Disjoncteur <= 4 000 bp"]
        T2["k >= 3 Bains hydroniques, Anneaux cB & Sentiers de verger"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Synthèse agrégée 0x01 uniquement (0 fuite somatique)"]
        E2["Relève BIOME-09 aux 14 j & Fenêtres saisonnières"]
        E3["SUSPENDED_LOCAL_FLOOR_GUARD (< 4 500 bp) & Temps sans bornes"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64 o, 0x01)"| T1
    T1 <-->|"Échanges préventifs 300 000 ms -> Libération zéro-stat"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64 o, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Relais continental k >= 3"| E2
    E2 -->|"F_sigma >= 8 000 bp"| E3
```

---

## 2. Comment la Couche 7 virtuelle échoue à la société, à l'écologie et à la lithosphère à macro-échelle

*(Modélisé exclusivement via des représentants virtuels déterministes dans `col-adversaryd` `VLAN 40` DES sous `H-SBR-7` ; aucun bracelet biométrique, suivi de bien-être ou API d'employeur réel n'est connecté.)*

### A. Modes de défaillance du bassin et de la biorégion (`Horizons : Villes`)
* **Défaillance envers la société :** Les panoptiques corporatifs de performance, les « pièges du martyre » informels (*la tyrannie de l'absence de structure* épuisant les rares personnes consciencieuses), les pénalités pour congé maladie ou deuil et les enchères à la demande pour corvées d'assainissement créent des aidants exténués et des sous-classes internes.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Des équipes de bassin surchargées (`> 900 min/sem`) abandonnent le soin minutieux pour des raccourcis destructeurs — coupes à blanc au bulldozer brisant les canopées `Mother-Tree Veto` (`< 8 000 bp`), épandage d'herbicides de synthèse, canalisation de ruisseaux (`20 000 kg/ha/an` de perte de sol) et déversements au-dessus d'aquifères karstiques rapides.

### B. Modes de défaillance continentaux et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Les horaires maritimes continus `1 440 min/j`, les heures supplémentaires forcées en crise climatique et les quotas de brise-glace ou d'usine brisent psychologiquement les équipages et coupent les fêtes saisonnières de repos.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Des équipes épuisées deviennent destructrices à l'échelle planétaire : brûlage des tourbières boréales et forêts tropicales (`NBIOME-01`/`09`), chalutage de fond nocturne dans les nourriceries `NBIOME-12`, contournement des épurateurs `Mu` et négligence de l'inspection des toitures sous surcharge de neige/verglas ou de téphra volcanique.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Cadence phénologique et jachère parallèle humaine-sol (`Villes`)
* **Cadence synchronisée aux saisons et au `WBGT` :** Aligne le plafond `<= 15 h/sem` (`<= 900 min/sem`, `F_sigma >= 8 000 bp`) et le disjoncteur `<= 4 000 bp` directement aux saisons de `NBIOME-06` — mobilisant des *corvées* rotatives `Pi` aux semis printaniers et moissons d'automne, puis basculant vers la menuiserie intérieure, la couture et le tri calme durant les grands froids à `-25 °C`. Aux marges plus chaudes `NBIOME-03`/`05` (`294 150`–`313 150 mK`), les gros travaux passent strictement à l'aube et au crépuscule (`05 h`–`10 h`, `17 h`–`20 h`), avec pause automatique au-dessus de `301 150 mK` `WBGT` sous les canopées agroforestières (`-4 000 mK`).
* **Jachère humaine et pédologique parallèle :** Tout comme les sols en engrais verts et les taillis de `7`–`25 ans` exigent un repos intact dans l'obscurité pour rebâtir les mycorhizes, les gardiens fermant leur **loquet de repos en bois et laiton** (`RestShield`) pratiquent la **co-régulation animale sans parole** (*art. 898.1 C.c.Q.*) le long de boucles calmes de verger en retrait de `>= 30 m` des zones de nidification riveraines.

### 3.2. Anneaux acoustiques, bains de décompression et sentiers avec compagnons (`Villes`)
* **`k >= 3` Bains hydroniques de décompression (`Zeta`/`Zéro`) :** Implantent des bains hydrothérapeutiques communautaires à `<= 150 m` en boucle fermée des bâtis `Zéro` (`>= 8 000 bp` chaleur résiduelle, `+2 000 mK`) et `<= 200 m` de marche sans obstacles des logements `BIOME-01`/`02`, postes de soin `Chi` et fonderies `Thêta` — sans aucune monétisation du soin (`domesticCareTokenMinting == 0`).
* **Anneaux acoustiques concentriques (`EnvelopingBoundaryLeaseV50`) :** Imposent `<= 300 cB` dans les chambres derrière les loquets de bois et laiton à interrupteur Reed, `<= 380 cB` de silence résidentiel nocturne, `<= 420 cB` le jour près des bâtis et `<= 550 cB` en cour — isolant le sommeil des embranchements `BIOME-04` derrière `>= 100 m` de buttes végétalisées.
* **Sentiers tranquilles de verger :** Les ruelles vertes `BIOME-03` ouvrent sur des vergers ombragés `BIOME-05` (`4 000`–`6 000 mK` de fraîcheur, `mandatoryGroupSocializationForRecoveryBanned == true`, `companionCareReliefPodBacked == true`) où un système nerveux saturé décompresse en silence aux côtés d'un chien ou d'un chat sans conversation sociale imposée.

### 3.3. Décompression géothermique, hivers de cendre volcanique et verrouillages karstiques (`Villes` & `Terre`)
* **Sanctuaires géothermiques :** Le long des ceintures thermales sédimentaires ou de rift (`>= 9 000 bp` de facteur de charge), des sources basse enthalpie (`311 150`–`315 150 mK`) alimentent des bassins calmes `<= 300 cB` sans combustion ni fumée.
* **Poussées de fatigue d'hiver volcanique ou de verglas (`Upsilon`/`Sigma`) :** Les hivers d'éruption imposent `-2 000` à `-4 000 mK`, `< 1 500 Wh/m2/j` solaire et `100`–`300 kg/m2` de déneigement de téphra humide (comme le dégagement de verglas au Québec). Des escouades rotatives `autoDissolveOnCompletion` limitées à `<= 900 min/sem` et `<= 4 000 bp` protègent à la fois les toitures et les secouristes.
* **Verrouillages de sécurité sur karsts et fonderies :** Des opérateurs exténués ratent les fissures rocheuses et garnissages usés au-dessus des karsts calcaires rapides qui contaminent les sources potables en quelques heures. Les seuils Schmitt locaux en `R0` (`8 500 bp` / `4 500 bp`) et les verrous `STEWARD_UNAVAILABLE_RESTING` bloquent mécaniquement l'équipement dangereux avant qu'un épuisement ne pollue un aquifère pour des siècles.

### 3.4. Rythmes latitudinaux de repos et navigation saisonnière zéro-soute (`Terre`)
* **Alignement biomécanique sur `12` Biomes :** Les sociétés durables accordent le travail aux cycles planétaires : `120 j` de récoltes intenses balancés par `150 j` d'artisanat hivernal (`NBIOME-06`/`08`) ; cadence aube-crépuscule équatoriale (`NBIOME-01`/`03`, `307 150`–`313 150 mK`) ; poussées estivales de `90 j` et radoubs sur glaces de `180`–`240 j/an` (`NBIOME-09`/`11`). Tomber sous `F_sigma = 8 000 bp` élève les priors planétaires d'incendie de tourbe, de surexploitation et de déversements.
* **Loquets en bois et rotations d'équipage aux `14 j` (`Bêta`) :** Les couchettes des catamarans et voitures ferroviaires installent des **loquets de bois et laiton** physiques (`<= 300 cB` couchette / `<= 380 cB` nuit), plafonnent le quart individuel à `<= 4 000 bp`, assurent la garde de compagnon à bord (`companionCareReliefPodBacked == true`), respectent `<= 450 cB` en nidification printanière, font tourner aux `14 j` les **flottilles de secours `72 h` `BIOME-09`** (`<= 900 min/sem`) et préservent le ballast culinaire constitutionnel de `500 bp`.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes vivantes (`T1`–`T5`) et Test de la table de cuisine

* **Calibrage des Trois Domaines (*Le Sanctuaire / Le Socle / L'Âme*) :**
  * **Le Sanctuaire :** **Loquet physique en bois et laiton** (`<= 300 cB`, `< 50 ms` `RestIntent` / `UNCLAIM_GUILT_FREE`, `Delta R = 0 bp`), `STEWARD_UNAVAILABLE_RESTING` `1` bit, déclencheur Schmitt local `R0` `8 500 bp`/`4 500 bp`, co-régulation animale sans parole (`mandatoryGroupSocializationForRecoveryBanned == true`) et Congé-soin à double gel (maladie, périnatalité `RQAP`, deuil, proche aidance et urgence/deuil animalier).
  * **Le Socle :** Porte stricte `<= 900 min/sem` (`15 h/sem`, `F_sigma >= 8 000 bp`), disjoncteurs anti-martyre `<= 4 000 bp` appelant `Pi` + `Kappa`, *corvées* à zéro jeton (`domesticCareTokenMinting == 0`), escalade `DrudgeryAutomationQuestIntent` vers `Alpha`/`Zéro` et échanges préventifs Stade III `300 000 ms` (**Libération zéro-stat**).
  * **L'Âme :** Rythme saisonnier apaisé — libérant les gardiens de la gestion d'urgence perpétuelle pour que la chronologie glisse naturellement sur les mois et années en **Temps sans bornes** (chants, musique `Lambda` et tisane durant les *corvées*).
* **Arc de crise Terre (*La Tentation de l'urgence*) :** Durant les hivers de cendre volcanique `Upsilon`, grands verglas, sécheresses ou `SYSTEMIC_CRISIS`, des blocs supplient votre Émissaire de lever le plafond `<= 900 min/sem` et la limite de `4 000 bp`. Refuser débloque l'art d'État affirmatif : tisser des rotations volontaires `autoDissolveOnCompletion` de `14 j` sur `k >= 3` régions, activer `SUSPENDED_LOCAL_FLOOR_GUARD` sous `4 500 bp` et graver ce refus dans le conseil `Phi` sur `300 ans`.
* **Schéma topologique minimal à cinq repères (`Modal 3`, zéro SIG) :** Affiche `(a)` les alertes de concentration `> 4 000 bp`, `(b)` les pauses thermiques `WBGT >= 301 150 mK`, `(c)` la couverture en bains `Zeta` (`k >= 3`), `(d)` les relais `Pi`/`BIOME-09` actifs et `(e)` l'état de vitalité de l'Avatar et son trajet `d`.

### 4.1. Arc de construction en trois temps sur plusieurs années (`2`–`5 ans`, Homéostasie et Relève du Saint-Laurent)
| Temps de chronique | Fenêtre typique | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Alerte au martyre et contestation du travail bénévole L7** | `1`–`6 mois` | Les réparations de crue poussent des gardiens au-delà de `4 000 bp` tandis que des inspecteurs virtuels `col-adversaryd` questionnent les *corvées* sans jetons ; les protections civiles (*art. 2186 C.c.Q.*) et `V_i(t)` ratifient la cadence sans fuite biométrique. | Installe les files à tirage volontaire et loquets de sanctuaire (`T1` -> `T2`). |
| **Temps 2 — Héroïsme vétéran contre automatisation** | `1`–`2 ans` | Des « héros » vétérans épuisés résistent à passer le relais (« personne d'autre ne connaît la vanne ») ; modules `RestShield`, rotations `Kappa`, bains `Zeta` et `DrudgeryAutomationQuestIntent` dissolvent le goulot sans honte (`T2`–`T3`). | Bascule la vignette vers les bains fumants `T3` et *corvées* partagées. |
| **Temps 3 — Libération zéro-stat et glissement** | `2`–`5 ans` | Les échanges préventifs Stade III `300 000 ms` maintiennent `F_sigma >= 8 000 bp` dans `k >= 3` guildes, mettant fin aux urgences de minuit. | Débloque l'accélération calme de chronologie (**Temps sans bornes**). |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle de la scène (*Montréal Grise L7* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Cuisinier solitaire en sueur récurant des marmites brûlées à minuit sous néon crû, chalutiers sous projecteurs, traces de bulldozers frénétiques et piluliers posés devant des chambres verrouillées. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fissure du lit de semence : loquets de bois et laiton glissant en silence, bouilloires de *corvée* sur les marches de ruelle verte et premiers palans ergonomiques soulageant les dos. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : bains hydroniques `Zeta` fumant près de ruelles paisibles `<= 380 cB` pendant que des voisins de relève promènent les chiens des gardiens endormis dans le verger (`companionCareReliefPodBacked`). |
| **`T4` (`D_t 501`–`3 500`)** | Rythme cohérent : chantiers `NBIOME-03`/`05` achevés à l'aube fraîche sous les canopées, sanctuaires géothermiques et couchettes `<= 300 cB`, vérifications matinales d'équipement en `300 000 ms`. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : aînés et jeunes reposés partageant les fêtes de moisson (`Lambda`), saisons fluides en **Temps sans bornes**, et **Ancres commémoratives (loquets de bois et laiton sculptés à la main)** passant du sépia au miel chaud dans les salles `Terre`. |

### 4.3. Test obligatoire de la table de cuisine (*La Cuisinière*)
| Critère | Réponse concrète du citoyen ordinaire (*Norme de la Cuisinière* — `SCN-SIGMA-BURNOUT`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Les équipes rotatives ne franchissent jamais `<= 15 h/sem` (`<= 900 min/sem`), `<= 4 000 bp` par personne, `F_sigma >= 8 000 bp`, ni `domesticCareTokenMinting == 0`. Glisser le **loquet de bois et laiton** (`<= 300 cB` chambre) bascule doucement la cuisine en **garde-manger libre-service** (thermos de soupe aux pois chaude, miches au levain, gamelles préparées) pendant qu'une escouade promène le chien (`companionCareReliefPodBacked == true`) et que le double gel fige `R_i(t)` et `Kappa`. Sur `100 ans`, des rotations de `14 j` (`<= 900 min/sem`) et remplacements préventifs `300 000 ms` protègent cuisinières et marins. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | Files d'attente à tirage volontaire, désistement sans culpabilité en `< 50 ms` et zéro palmarès d'heures maintiennent cuisine, soin et plonge sous `<= 900 min/sem` sans billet médical ni justification. |
| **3. Goût de la panne et tampons de choc** | Des cuisinières exténuées brûlent le pain et se blessent ; les seuils Schmitt locaux `R0` (`8 500`/`4 500 bp`) et `DrudgeryAutomationQuestIntent` mécanisent le récurage lourd avant la fatigue — maintenant le souper intact grâce aux réserves libre-service. |
| **4. Joie quotidienne** | Chanter autour d'une tisane du Québec durant les *corvées*, marcher en silence dans un verger avec un compagnon animal sans causerie obligée et tremper dans un bain chaud hydronique (`+2 000 mK`) après les plantations ou le pelletage d'hiver. |

---

## 5. Lentilles applicatives Couche 6 guidées par le scénario (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Sigma appliquent `zeroOutboundSomaticDataVerified == true` — gardant journaux somatiques `R0` et seuils Schmitt strictement volatils en local tout en n'exposant que le bit `STEWARD_UNAVAILABLE_RESTING` ou une marge agrégée `64` octets `0x01` via `col-commonsd` + `col-gatewayd`, `HTTP 405` sur écritures directes `L1`–`L5`/`L7`.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Loquet physique du sanctuaire et Homéostat `RestShield`** (`r0:hardware_latch`, `sigma:rest`) | Abaisse la cible chambre à `<= 300 cB`, émet en `< 50 ms` `STEWARD_UNAVAILABLE_RESTING` `1` bit (`UNCLAIM_GUILT_FREE`), garde les journaux `ChillLoop` `1`–`5` et seuils Schmitt `8 500`/`4 500 bp` volatils en `R0`. |
| **`Villes` (`R3`–`R4`)** | **Rotation des *Corvées*, Tableau ergonomique et Bains hydroniques** (`sigma:workbee`, `zeta:hospitality`) | Fait tourner les *corvées* à `0` jeton ; escalade les tâches répétées en `UNCLAIM_GUILT_FREE` vers `DrudgeryAutomationQuestIntent` (Relecture déterministe) ; réserve les bains `Zeta` (`<= 150 m`) après les gros quarts. |
| **`Villes` (`R3`–`R4`)** | **Lentille Sanctuaire acoustique, Cadence et Dispersion** (`/api/l6/v1/horizons/watershed`) | Superpose contours `300`/`380`/`420`/`550 cB`, sentiers ombragés `BIOME-05`, limites `WBGT`, dispersion `<= 4 000 bp`, `<= 900 min/sem` et `F_sigma >= 8 000 bp` — bloquant chantiers et baisses prématurées de `D_t` si la fatigue grimpe. |
| **`Terre` (`R5`–`R6`)** | **Lentilles Phénologie, Rotations de gyre et Secours** (`/api/l6/v1/horizons/diplomacy`) | Synchronise fenêtres de repos (`120 j`/`150 j`, glaces `180`–`240 j/an`), rotations `14 j` `BIOME-09` (`autoDissolveOnCompletion`), `SUSPENDED_LOCAL_FLOOR_GUARD` (`< 4 500 bp`) et bains géothermiques (`311 150`–`315 150 mK`). |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Immunité de voix durant repos et congé-soin (`V_i(t) = 10 000 bp + R_i(t)`) :** L'assise civique non décroissante `B = 10 000 bp` ne diminue jamais lorsque le taux actif tombe à `0` sous `RestIntent` ou Congé-soin à double gel `CareLeaveDeclarationIntent` (qui fige également `R_i(t)` et la récence `Kappa`).
* **Disjoncteur anti-martyre et zéro monétisation du soin :** La Couche 5 (`col-kmsd`) bloque toute concentration `> 4 000 bp` sur une seule personne (`k >= 3` polyvalence minimale) et interdit constitutionnellement `domesticCareTokenMinting == 0`.
* **Secours sans coercition et Fission cérémonielle `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`) :** Ni les macro-guildes `R5` ni les chartes d'urgence ne peuvent réquisitionner des villes épuisées ou briser le plafond `<= 900 min/sem` (`SUSPENDED_LOCAL_FLOOR_GUARD`) ; toute séparation pacifique `Scénario Psi` conserve intacts les droits de Congé-soin à double gel des deux côtés.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin et municipal (*Villes*) | Continental et intergouvernemental (*Terre*) | Garde-fous constitutionnels (*Zéro fuite biométrique*) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Approvisionnement prioritaire de palans ergonomiques, actionneurs et pompes accomplissant `DrudgeryAutomationQuestIntent` ; préparation sans fuite des formulaires légaux **`RQAP`**, **`LNT` (*RLRQ, c. N-1.1*)**, **`RRQ`** et **`CNESST`** (*LSST*, *RLRQ, c. S-2.1* / *RSST* / cadenassage `CSA Z460`) pour les résidents hybrides (`Phi_t`). | Pactes portuaires et quarts maritimes virtuels sur `VLAN 40` respectant la rotation `<= 900 min/sem` (`col-adversaryd` DES, `H-SBR-7`). | Aucune durée de repos individuelle, aucun drapeau médical ni journal `ChillLoop` ne franchit `l6_l7.sock` (`zeroOutboundSomaticDataVerified == true`). |
| **2. Bouclier purement défensif** | **Havre associatif québécois des *corvées* bénévoles :** Ancre l'entraide à `0` jeton dans l'**association sans personnalité morale (*art. 2186, 2267 C.c.Q.*)**, les **OBNL (*RLRQ, c. C-38*)**, les **coopératives de solidarité (*RLRQ, c. C-67.2*)** et le **Réseau des Accorderies**, empêchant toute requalification en travail salarié dissimulé. | Immunité souveraine empêchant assureurs ou employeurs externes de citer en justice les horaires internes de repos ou de congé-soin (*Loi 25*, *RLRQ, c. P-39.1*, et *art. 898.1 C.c.Q.*). | `domesticCareTokenMinting == 0` non commercial ; purge `< 100 ms` des tampons volatils Schmitt en `R0` (`SigmaNodeDecommissionIntent`). |

---

## 8. Cycle de vie autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Co-genèse Jour 0 Vague A (`Voie 1A`/`1B`), Évolution et Déclassement propre en `6` portes :** Tout nœud Vague A (`Zéro`/`Tau`) amorce les loquets (`<= 300 cB` / `<= 380 cB`), la **Tenue autonomique à faible entretien**, les files à tirage volontaire et les disjoncteurs `<= 4 000 bp` dès le Jour `0` (plus sauvetage par balise des collectifs L7 épuisés). `SigmaNodeEvolutionIntent` teste les baisses de `D_t` sur `10 000` ticks `Oasis` et bloque toute coupure poussant le travail `> 900 min/sem` ou `F_sigma < 8 000 bp`. Le **Déclassement en `6` portes** transfère `100 %` des congés à double gel intacts à `successorNodeDid`, migre les quêtes d'automatisation, détache les interrupteurs Reed en laissant les verrous mécaniques fonctionnels, prouve `zeroOutboundSomaticDataVerified == true` et efface les tampons Schmitt `R0` en `< 100 ms`.
* **Couplage aux Biomes naturels :** Impose les pauses `WBGT <= 301 150 mK` (`NBIOME-01`/`03`/`04`), les cycles hiver-été (`NBIOME-06`/`08`/`09`/`11`), les relèves sur cendre volcanique ou grand verglas (`NBIOME-07`/`10`) et les sanctuaires géothermiques.
* **Succession de l'Avatar (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Élève `sigma_homeostasis_bp`, abaisse `neuroticism_bp`, allonge `lifespan_expectancy_years` et débloque le glissement **Temps sans bornes** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Tension chronique / Martyre (`< 4 200 bp`) :* La surcharge fait émerger stochastiquement des successeurs **`TRAIT_BURNOUT_REFORMER`** déterminés à briser la dépendance héroïque et à imposer le repos.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, anti_burnout_headroom_bp)`. Dès que `anti_burnout_headroom_bp < 4 500 bp` dans le Bassin du Saint-Laurent, `Terre` bifurque de façon déterministe depuis `towns_epoch_tick`, déclenche `SUSPENDED_LOCAL_FLOOR_GUARD` (`0` expédition forcée), relève `k >= 3` pairs reposés, émet une **`Révision de chronique sur papier chiffon Iota`** et fait fleurir les **Ancres commémoratives du Bassin** (**loquets de sanctuaire sculptés en bois et laiton**) du sépia au miel chaleureux.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Plafond de concentration, Repos et Cadence** | **Déterministe** | Plafond `<= 4 000 bp` par gardien, `<= 900 min/sem`, `F_sigma >= 8 000 bp`, loquets `<= 300 cB` / `<= 380 cB`, seuils Schmitt `R0` `8 500`/`4 500 bp`, `RestIntent < 50 ms`, `domesticCareTokenMinting == 0`. |
| **Cascade de martyre (`towns_steward_martyrdom_cascade`)** | **Stochastique** | `base_hazard_rate_bp = 2 500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (`anti_burnout_headroom_bp`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 200`, `variance = 1 000`. |
| **Surcharge saisonnière ou thermique (`towns_seasonal_care_or_heat_overload`)** | **Stochastique** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 100`, `oasis_weight_bp = 5 500`, `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 900`, `variance = 1 100` (`WBGT >= 301 150 mK`). |
| **Rupture de corvées Stade I (`towns_stage1_drudgery_breakdown`)** | **Stochastique** | `base_hazard_rate_bp = 1 900`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 500` (`stage3_fleet_ratio_bp`), `peer_weight_bp = 3 500`, `max_nudge_delta_bp = 1 700`, `variance = 900`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Rotations `14 j`, Géothermie et Plancher local** | **Déterministe** | Échanges `14 j` `<= 900 min/sem`, `autoDissolveOnCompletion == true`, `SUSPENDED_LOCAL_FLOOR_GUARD` sous `4 500 bp`, couchettes `<= 300 cB`, ballast culinaire `500 bp`. |
| **Poussée de fatigue des macro-guildes (`earth_macro_guild_fatigue_surge`)** | **Stochastique** | `base_hazard_rate_bp = 2 600`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6 000` (`anti_burnout_headroom_bp`, `stage3_corridor_ratio_bp`, `D_t`), `peer_weight_bp = 4 000` (`solidarity_swarm_readiness_bp`), `max_nudge_delta_bp = 2 400`, `variance = 1 200`, défaut `NEUTRAL_BUREAUCRACY`. |
| **Accident de fatigue en corridor (`earth_corridor_fatigue_accident`)** | **Stochastique** | `base_hazard_rate_bp = 1 900`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6 000`, `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 700`, `variance = 1 000`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; rejeu déterministe `SplitMix64` identique au bit près sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** `zeroOutboundSomaticDataVerified == true` ; aucun capteur cardiaque, durée de repos ni journal `ChillLoop` ne quitte `R0` (*Loi 25*).
* **`HG3` :** `r5R6ZeroTerritorialCoercionVerified == true`, `domesticCareTokenMinting == 0`, assise `V_i(t)` préservée durant `RestIntent` et Congé-soin à double gel, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des marges positives `anti_burnout_headroom_bp` et `stage3_corridor_ratio_bp` réduisent monotoniquement martyre et accidents au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Seuils `WBGT`, phénologie, verrouillages karstiques, sanctuaires géothermiques et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`), zéro ingestion L7 en direct (`H-SBR-7`).
