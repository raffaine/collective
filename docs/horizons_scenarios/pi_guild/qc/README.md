# Méga-scénario Pi : Mosaïque polycentrique de guildes, corvées auto-dissolvantes et pare-feu « Sarau » (`SCN-PI-GUILD`)

* **Identifiant canonique du scénario :** `SCN-PI-GUILD` (correspond trait pour trait à [docs/scenarios/pi_guild/qc/README.md](../../../scenarios/pi_guild/qc/README.md) et [../README.md](../README.md))
* **Vague horizontale :** `Vague E` (Tiers-lieu, science épistémique, culture et guildes polycentriques)
* **Portée Horizons :** **Villes d'Horizons** (`R3`–`R4`) · **Terre d'Horizons** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke et Bouclier laurentien` (`~12 000 km2`, forges de rétrofit redondantes `k >= 3` en `BIOME-04` sur embranchements ferroviaires `<= 250 bp`, aires de corvée `BIOME-09` à l'écart de `>= 500 m` des corridors fauniques et compensation bilatérale `BCC` à somme nulle sur `7` noyaux)
* **Biomes naturels planétaires principaux :** `NBIOME-01`..`12` (macro-guildes continentales réparties sur `k >= 3` plaques tectoniques et corridors non coercitifs de relais en sécheresse)
* **Charte du Grand Conseil d'intendance :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/pi_guild/qc/README.md](../../../scenarios/pi_guild/qc/README.md) ([EN](../../../scenarios/pi_guild/README.md))
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation (`fr-CA`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)
* **Édition Brésil & Lusophonie (`PT-BR`) :** [../bra/README.md](../bra/README.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Villes d'Horizons (`R3`–`R4`) -> Terre d'Horizons (`R5`–`R6`)

Le Scénario Pi coordonne les métiers régionaux complexes, les guildes culturelles et l'entraide inter-biomes sans centralisation corporative, sans monopole fournisseur `k = 1` ni bureaucratie permanente auto-perpétuée :

* **Fondation Oasis (`R0`–`R2`) :** Unit le **Domaine A (`PiPolycentricTreatyAndDemandBeaconNode`)** et le **Domaine B (`PiEphemeralSwarmAndStage2RetrofitForgeNode`)** : la **mosaïque 4D** (Collectivités spatiales `R1`–`R4` x Guildes régionales de métier `R2`–`R4` x **Macro-guildes pérennes `R5`/`R6`** respectant **`r5R6ZeroTerritorialCoercionVerified == true`** et des horizons `>= 100 ans` x **Corvées éphémères polyvalentes** `WorkBeeSwarmCharter` / `UniversalCrossScenarioEphemeralSwarmMontageV50` imposant **`autoDissolveOnCompletion == true`** en `< 1 ms` — incluant des tournées théâtrales à travers `9` scénarios le long du Saint-Laurent) ; signatures tripartites en 4 étapes **`Treaty_CID` + `FROST`** ; balises respectueuses de la vie privée **`MeshGrowthBeacon`** visant la redondance productrice `k >= 3` et la réduction d'exergie de transport ; canaux bilatéraux à somme nulle **`BCC`** (`B_u_to_v + B_v_to_u == 0 uJ`, démourrage anti-isolationnisme et freinage anti-siphonnage) ; **Trousses hybrides de rétrofit Droit à la réparation Stade II** (`PCB` capteurs/actionneurs `RISC-V` usinés en forges `<= 720 cB`) ; **`Sarau` (`LENS-PI-07`)** guilde musicale planétaire `R6` + **`SarauStemCollaborationRepoV50`** alimentant `Jukebox` (`Scénario Lambda`) derrière le **Pare-feu culturel anti-corruption métabolique en 5 barrières** (`l7DrmAndTelemetryStrippedVerified`, `l7CopyrightIndemnityCarapaceIsolated`, `l7RevenueToInternalReputationBlocked`, `l7VanityMetricsIngressBlocked`, `l7CommercialStudioCapacityCapBp <= 2 000 bp`) ; la lentille ontologique **`Agora` (`LENS-PI-08`, `/l6/pi/agora`)** reliant gardiens solo `N = 1` et assemblées bicamérales ; et le laissez-passer `P4` **`AnonymousGuildAgoraAndRetrofitDiscoveryPassV50`**.
* **Villes d'Horizons (`Bassin du Saint-Laurent` `R3`–`R4`) :** Répartit `k >= 3` forges de rétrofit `BIOME-04` entre des bourgs distincts sur embranchements ferroviaires `<= 250 bp` (`<= 720 cB` atelier -> `<= 450 cB` limite résidentielle derrière `>= 100 m` de vergers et haies tampons), installe les camps de corvée `BIOME-09` hors nidification printanière et à `>= 500 m` des couloirs fauniques `No-Transit` tout en verrouillant les planchers de canopée et d'étiage `>= 8 000 bp` sur chaque `MeshGrowthBeacon`.
* **Terre d'Horizons (`R5`–`R6`, `300 ans`, `3`–`8` générations) :** Déploie `k >= 3` laboratoires métrologiques de Macro-guildes pérennes, arches de semences nordiques et pôles de conteneurs `6 058 mm` de trousses de rétrofit `Stade II` sur des plaques tectoniques et gyres océaniques distincts (rail `1 435 mm` / catamarans `35 kj_per_t_km`), garantissant l'arrêt automatique d'exportation **`SUSPENDED_LOCAL_FLOOR_GUARD`** dès qu'une sécheresse ou un séisme menace les planchers locaux d'un bassin.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Treaty_CID + FROST, BCC pair-à-pair (=0 uJ) et MeshGrowthBeacon"]
        O2["Corvées auto-dissolvantes (< 1 ms), Stade II RISC-V et Sarau 5 barrières"]
    end
    subgraph Towns["Villes d'Horizons — Saint-Laurent (R3-R4)"]
        T1["k >= 3 Forges BIOME-04 (<= 720 cB / >= 100 m) et camps BIOME-09"]
        T2["Limites du bassin (>= 8 000 bp étiage, <= 900 min/sem par corvée)"]
    end
    subgraph Earth["Terre d'Horizons — 12 Biomes (R5-R6, 300 ans)"]
        E1["k >= 3 Macro-guildes multi-plaques et conteneurs 6 058 mm (rail 1 435 mm)"]
        E2["Relais sécheresse SUSPENDED_LOCAL_FLOOR_GUARD et diode R6 Sarau"]
        E3["Lignées DIPLOMATIC_MEDIATOR et écussons Stade II en cuivre"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Trousses Stade II Alpha/Tau et pistes Jukebox Lambda"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Treaty_CID non coercitifs et relais de redondance k >= 3"| E2
    E2 -->|"Zéro ossification bureaucratique ni repli culturel"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé strictement par représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` sous `H-SBR-7` ; aucune bourse spéculative de fret, agence de perception monopolistique ni ministère de planification centralisée ne se connecte jamais.)*

### A. Défaillances à l'échelle du bassin versant (`Villes d'Horizons`)
* **Défaillance envers la société :** Les monopoles à fournisseur unique (`k = 1`) paralysent les vallées dès qu'une chaudière ou un pont cède sous le verglas ; les comités de crise temporaires mutent en bureaucraties avides de cotisations permanentes ; les guildes musicales qui s'exposent aux agences de droits ou statistiques d'écoute externes risquent de contaminer la confiance démocratique (`R_i(t)`) et d'évincer les studios de quartier (`l7_commercial_studio_cap_bp > 2 000`).
* **Défaillance envers l'écologie de soutien et la lithosphère :** Des corridors logistiques monocentrés brûlent inutilement du diesel sur `80 km` en plein hiver pendant que des quotas centraux écrasent sols, rivières et passages fauniques printaniers.

### B. Défaillances à l'échelle continentale et planétaire (`Terre d'Horizons`)
* **Défaillance envers la société :** Les alliances au long cours dérivent vers des ministères impériaux qui taxent les régions, réquisitionnent les équipages ou laissent des traités commerciaux rigides affamer un bourg frappé par la sécheresse (`earth_macro_guild_ossification_risk`).
* **Défaillance envers l'écologie de soutien et la lithosphère :** Concentrer fonderies de silicium, étalons métrologiques ou outillage le long d'une seule faille sismique ou côte en affaissement (`2`–`15 mm/an`) laisse des continents démunis dès qu'un séisme, un ouragan ou un hiver volcanique `2 000`–`4 000 mK` coupe les ports (`earth_k3_supplier_corridor_rupture`).

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Dispersion spatiale `k >= 3`, tampons acoustiques (`<= 720 cB`) et planchers écologiques (`Villes`)
* **Forges redondantes non polluantes (`BIOME-04`) :** Chaque bassin répartit fabrication, réparation (`Stade II` RISC-V) et usinage sur `k >= 3` bourgs reliés par embranchements `<= 250 bp`. Les ateliers de soudure et fraisage plafonnent leur niveau intérieur à `<= 720 cB` derrière `>= 100 m` de vergers et haies en espalier (`<= 450 cB` en lisière d'habitation, avec gestion des charges de neige `CCQ` et batteries **Sodium-ion** `-20 °C` pour les dépôts extérieurs), tandis que les camps de corvée `BIOME-09` rendent la terre intacte à `>= 500 m` des corridors fauniques.
* **Plafond du bassin sur chaque balise :** Aucune `MeshGrowthBeacon` ni aucun canal `BCC` ne peut dépasser les planchers d'étiage/canopée `>= 8 000 bp`, de repousse de taillis `<= 7 000 bp` ou `< 5 mg/L` de nitrates.

### 3.2. Équilibre bicaméral, `BCC` à somme nulle et double garde d'intégrité (`Villes`)
* **Zéro capture bureaucratique (`V_i(t) = 10 000 bp + R_i(t)`) :** Les **Guildes de métier non spatiales** régissent la rigueur technique et la sécurité (`<= 50 bp` de tolérance, établis ESD, cadenassage `CNESST` / `CSA Z460`), tandis que les **Collectivités spatiales** gardent le foncier, `F_eco` et le calme acoustique en contrôle bicaméral mutuel. Les canaux `BCC` maintiennent une symétrie stricte (`B_u_to_v + B_v_to_u == 0 uJ`, zéro trésor central) : le **démurrage anti-isolationnisme** empêche la thésaurisation égoïste et le **freinage anti-siphonnage** tempère doucement les emprunteurs chroniques sans toucher au plancher de survie `R0`.

### 3.3. Redondance tectonique multi-plaques (`k >= 3`) et Macro-guildes non coercitives (`Terre`)
* **Survie multi-plaques (`r5R6ZeroTerritorialCoercionVerified == true`) :** Les Macro-guildes pérennes `R5`/`R6` veillent sur la métrologie planétaire (`Iota`), les semences patrimoniales, les précurseurs médicaux (`Chi`), les flottes à voile (`Beta`) et `Sarau` sur **`k >= 3` plaques tectoniques et zones climatiques distinctes** afin qu'aucun hiver volcanique ni séisme n'efface la mémoire technique.
* **Bouclier automatique de sécheresse (`SUSPENDED_LOCAL_FLOOR_GUARD`) :** À l'inverse des empires exigeant tribut en pleine famine (`k = 1`), tout établissement frôlant son seuil `F_eco + B_baseline` suspend automatiquement ses engagements d'exportation à dette nulle pendant que les pôles frères `k >= 3` rééquilibrent les flux.

### 3.4. Logistique des trousses `Stade II` en conteneurs et pare-feu en 5 barrières de `Sarau` (`Terre`)
* **Libération modulaire `6 058 mm` (`35 kj_per_t_km` / rail `1 435 mm`) :** Des conteneurs pré-assemblés **`6 058 mm`** de trousses de rétrofit RISC-V `Stade II` déverrouillent tracteurs, fours et fraiseuses bloqués par nuages propriétaires dans le monde entier. Parallèlement, **`Sarau` (`LENS-PI-07`)** protège les dépôts multipistes (`SarauStemCollaborationRepoV50`) derrière son **Pare-feu culturel anti-corruption métabolique en 5 barrières**, isolant licences externes (`VLAN 40`, `Epsilon`) des artistes `VLAN 30` et des auditeurs `Jukebox` (`l7CommercialStudioCapacityCapBp <= 2 000 bp`).

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (*Villes d'Horizons* et *Terre d'Horizons*) :**
  * **Le Sanctuaire :** Cliniques de rétrofit ouvertes `P4` et agoras de guilde sans carte (`AnonymousGuildAgoraAndRetrofitDiscoveryPassV50`), studios ouverts **`Sarau` (`LENS-PI-07`)** (`l7RevenueToInternalReputationBlocked == true`, `l7VanityMetricsIngressBlocked == true`), délibération calme et asynchrone **`Agora` (`LENS-PI-08`)** et chaudrons de corvée de fin de semaine sans contrainte (`<= 900 min/sem`).
  * **Le Socle :** Relectures déterministes tripartites `Treaty_CID` + signature à seuil `FROST`, `BCC` pair-à-pair (`0 uJ`), `MeshGrowthBeacon` (`k >= 3`), corvées `autoDissolveOnCompletion == true` `< 1 ms` (secours `72 h` et tournées théâtrales en `9` scénarios), trousses `Stade II` RISC-V (`<= 720 cB`), **Pare-feu culturel en 5 barrières de `Sarau`** et conteneurs `6 058 mm` / rail `1 435 mm`.
  * **L'Âme :** Réunir les guildes voisines le temps d'une grande corvée joyeuse de fin de semaine — du déblocage d'écluse à une première théâtrale itinérante — partager soupe aux pois et pain au levain le dimanche, puis signer la dissolution cryptographique le lundi matin pour retourner aux jardins.
* **Arc de crise planétaire (*L'Ossification bureaucratique*) :** Des retards maritimes et ferroviaires pluriannuels poussent un comité régional à vouloir pérenniser ses pouvoirs d'exception (`earth_macro_guild_ossification_risk`), taxer les ports pairs et laisser des cachets commerciaux `Sarau` acheter du poids de vote interne. Les émissaires bloquent la dérive : déclenchement de **`autoDissolveOnCompletion`**, preuve **`r5R6ZeroTerritorialCoercionVerified == true`**, verrouillage du **Pare-feu en 5 barrières** et relance de l'entraide **`k >= 3`** sans hiérarchie.
* **Schéma topologique minimal (`5` repères, zéro SIG) :** Visualise `(a)` les lacunes de redondance `k < 3` et gains d'exergie `MeshGrowthBeacon`, `(b)` la marge et le démurrage des canaux `BCC`, `(c)` les corvées éphémères actives vs dissoutes (`< 1 ms`), `(d)` le sas `Sarau` 5 barrières (`<= 2 000 bp`) et les flux de conteneurs `Stade II`, et `(e)` la distance `d` d'émissaire de l'Avatar.

### 4.1. Arc narratif en trois temps (`2`–`5 ans`, guildes et corvées du Saint-Laurent)
| Temps de la chronique | Fenêtre type | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la ligne du temps |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Goulot fournisseur unique (`k = 1`) et blocage** | `1`–`6 mois` | Le verrouillage d'un distributeur unique dans `col-adversaryd` laisse `5` bourgs attendre `80 km` pour `1` atelier saturé (`towns_bcc_imbalance_or_k_lt_3_gap`) ; `MeshGrowthBeacon` (`k >= 3`) + `BCC` pair-à-pair + `V_i(t) = 10 000 bp + R_i(t)` ensemencent `2` forges `BIOME-04` sœurs. | Allume les tableaux de balises partagés et ouvre les quais d'atelier en fin de semaine (`T1` -> `T2`). |
| **Temps 2 — Sonde du pare-feu commercial `Sarau`** | `1`–`2 ans` | Des maisons de disques et outils d'audimat externes tentent d'injecter compteurs d'écoutes et privilèges de vote dans `Sarau` (`towns_l7_cultural_firewall_probe`) ; le **Pare-feu en 5 barrières** purge DRM et métriques sur `VLAN 40`, verse les droits légaux en `R0` et tient `<= 2 000 bp` (`T2`–`T3`). | Transforme salles de musique et forges en ateliers acoustiques et bancs `RISC-V` nets (`T2`–`T3`). |
| **Temps 3 — Maîtrise des corvées auto-dissolvantes** | `2`–`5 ans` | Une troupe théâtrale itinérante en `9` scénarios se monte, parcourt les `7` bourgs par barges `Beta`, range décors et costumes et se dissout en `< 1 ms`, débloquant la compensation `BCC` fluide dans tout le bassin laurentien. | Accélère la ligne du temps vers des guildes agiles (`T4`–`T5`). |

### 4.2. Progression des vignettes vivantes en cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle du décor (*Couche 7 héritée en déclin* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Cours de triage immobilisées derrière des guichets paperassiers, tracteurs agricoles bloqués par des codes d'erreur nuagiques et salles de spectacle cadenassées par des contrats exclusifs. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : faisceaux de rétrofit `Stade II` RISC-V sortant de forges `<= 720 cB` blotties derrière des haies vives tandis que les tableaux `Treaty_CID` tracent les premiers échanges `k >= 3`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Épine dorsale hybride : ardoises multipistes `Sarau` ouvertes bourdonnant près des commutateurs rotatifs `Epsilon` (`<= 2 000 bp`) pendant que les tentes `BIOME-09` de corvée se montent pour moderniser un fournil en fin de semaine. |
| **`T4` (`D_t 501`–`3 500`)** | Communauté cohérente : ateliers redondants multi-vallées soldant leurs `BCC` sans trésorerie centrale tandis que des théâtres acoustiques glissent sur les canaux et le fleuve chaque automne. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : places portuaires accueillant calmement des navires de conteneurs ouverts `6 058 mm` le long de berges herbeuses avec **ancres souvenirs d'écussons en cuivre gravés de trousse `Stade II` RISC-V**. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse ancrée du citoyen quotidien (*Norme du cuisinier* — `SCN-PI-GUILD`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` *Villes* / `100 ans` *Terre*)** | Quand le régulateur d'un four à pain tombe en panne ou qu'un seuil de canal exige réfection, `MeshGrowthBeacon` (`k >= 3`) appelle le voisinage pour une corvée du samedi calme (`autoDissolveOnCompletion == true`, accueil `P4`) ; de grands chaudrons de soupe aux pois fument sur le pré via `BCC` bilatéral (`0` frais bancaire central), les cartes `Stade II` RISC-V ressuscitent le matériel ancien (`<= 720 cB`) et les ensembles locaux partagent leurs pistes sans perte entre **`Sarau` (`LENS-PI-07`)** et **`Jukebox`** sans ingérence corporative (`<= 2 000 bp`). À `100 ans`, les Macro-guildes protègent semences, étalons et musique sans jamais taxer ni commander une seule table de cuisine (`r5R6ZeroTerritorialCoercionVerified == true`). |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | L'auto-dissolution en `< 1 ms` garantit que les comités temporaires ne dévorent jamais les soirées de semaine au-delà de `<= 900 min/sem`, muant l'entraide technique en fête conviviale. |
| **3. Goût en situation de panne et tampons de choc** | Si un atelier ou studio est inondé au dégel, les pairs `k >= 3` prennent le relais aussitôt pendant que **`SUSPENDED_LOCAL_FLOOR_GUARD`** suspend toute pression d'exportation jusqu'au rétablissement local. |
| **4. Joie quotidienne** | Le tintement des cuillères sur les bols de soupe du dimanche le long de la berge au moment même où la charte de corvée se dissout en souvenir et où les musiciens déballent leurs violons sur le quai. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Pi imposent `r5R6ZeroTerritorialCoercionVerified == true`, `autoDissolveOnCompletion == true`, `pairwise_bcc_net_sum_uj == 0`, renvoient `HTTP 405` sur toute écriture directe `L1`–`L5`/`L7` et exigent une Relecture déterministe avant signature `FROST`.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de Relecture déterministe |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **`Sarau` (`LENS-PI-07`), Sas culturel 5 barrières et `Agora` (`LENS-PI-08`)** (`pi:sarau`, `pi:agora`, `lambda:craft`) | Valide commandes aveugles `k >= 5` et dépôts multipistes (`SarauStemCollaborationRepoV50`) ; applique les 5 barrières du pare-feu (`<= 2 000 bp` studio, zéro DRM/vanité) ; délivre propositions `Agora` asynchrones `DTN` sans compte à rebours anxiogène et avec bifurcation sans pénalité. |
| **`Villes` (`R3`–`R4`)** | **Atelier `Treaty_CID` en 4 étapes, `MeshGrowthBeacon` et Corvées** (`pi:treaty_author`, `pi:beacon`, `pi:swarm`) | Affiche la Relecture déterministe prouvant l'inviolabilité de `F_eco + B_baseline` et la simulation `Oasis` (`0x01`) avant `FROST` ; suit la dispersion `k >= 3` (`<= 720 cB`, `>= 100 m`), les `BCC` (`B_u_to_v + B_v_to_u == 0 uJ`) et l'extinction `< 1 ms`. |
| **`Terre` (`R5`–`R6`)** | **Atlas continental des carapaces `k >= 3` et basculements** (`/api/l6/v1/horizons/diplomacy`) | Audite les Macro-guildes multi-plaques `k >= 3` (`>= 100 ans`), déclenche **`SUSPENDED_LOCAL_FLOOR_GUARD`** en sécheresse, achemine les conteneurs `6 058 mm` `Stade II` (`1 435 mm` rail / `35 kj_per_t_km`) et protège la diode optique `R6` de `Sarau`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Subsidiarité sous-fédérale et zéro coercition territoriale (`r5R6ZeroTerritorialCoercionVerified == true`) :** Les Macro-guildes pérennes `R5`/`R6` veillent sur bibliothèques continentales, corridors de semences, archives `Sarau` et métrologie tout en étant **constitutionnellement privées du droit de taxer, conscrire ou saisir `F_eco + B_baseline`**.
* **Équivalence ricardienne tripartite (`Treaty_CID`) et extinction `< 1 ms` :** Prose française québécoise, schéma JSON-LD et automates BPMN s'ancrent en un seul `Treaty_CID`, tandis que les chartes de corvée expirent cryptographiquement dès la cosignature du bordereau (`autoDissolveOnCompletion == true`).
* **Fission gracieuse cérémonielle (`Scénario Psi`) :** Les fédérations qui divergent ferment leurs canaux `BCC` exactement à `0 uJ`, partagent les plans ouverts `Stade II` (`Iota`), conservent des traités d'entraide `k >= 3` et préservent `B = 10 000 bp` des deux côtés.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Garde-fous constitutionnels (Carapace Québec et pare-feu 5 barrières) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Groupement d'achats `GPO` d'électronique et roulements (`MeshGrowthBeacon` -> `D_guild -> 0`), libération de machinerie par **trousses `Stade II` RISC-V** et importations sans DRM `Sarau` isolées sur `VLAN 40`, avec partenaires d'économie sociale (*Chantier de l'économie sociale*, *Accorderies*). | Dédouanement virtuel `VLAN 40` inter-coopératif et suivi des conteneurs `6 058 mm` dans la simulation `col-adversaryd` (`H-SBR-7`). | `l7DrmAndTelemetryStrippedVerified == true` ; zéro métrique de vanité ; versements externes `Sarau` (`SOCAN`/`SOPROQ`/`Artisti`, planchers `GMMQ`/`UDA` et `CNESST`) routés hors `BCC`/`R_i(t)` droit vers `R0` (`<= 2 000 bp` studio). |
| **2. Bouclier purement défensif** | Cloisonnement multi-entités isolant terres en `FUS` (`art. 1270–1298 C.c.Q.`), associations (`art. 2186 / 2267 C.c.Q.`), coopératives de solidarité (RLRQ, c. C-67.2 / RLRQ, c. E-1.1.1) et corvées sous condition résolutoire (`art. 1497 C.c.Q.`). | Réplication confidentielle des `Treaty_CID` (`R1`–`R4`) masquée au trafic de `l6_l7.sock` (Camouflage sémantique banal) + antériorité ouverte `RISC-V` (`Iota`) et clause d'arbitrage `PRD` (`art. 605–655 C.p.c.`). | `pairwise_bcc_net_sum_uj == 0` ; `l7CopyrightIndemnityCarapaceIsolated == true` ; dissolution volontaire (`art. 181` RLRQ, c. C-67.2 au `REQ`) et effacement `col-kmsd` `< 100 ms`. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`PiPolycentricTreatyAndDemandBeaconNode` + `PiEphemeralSwarmAndStage2RetrofitForgeNode`) et démantèlement en 6 portes :** Installe l'Atelier `Treaty_CID` + `FROST` en 4 étapes, canaux `BCC` à somme nulle (démourrage + anti-siphonnage), observatoires `MeshGrowthBeacon` (`k >= 3`), minuteurs de corvée `autoDissolveOnCompletion`, forges `<= 720 cB`, **`Sarau` (`LENS-PI-07`)**, **`Agora` (`LENS-PI-08`)** et découverte ouverte **`P4`** dès le Jour 0 ; progresse via les trousses `Stade II` RISC-V libérant les appareils propriétaires récupérés (`10 000` ticks `Oasis`) vers des flottes `Stade III` ; et exécute la **Fermeture fédérative en 6 portes** : achever et dissoudre toute corvée active (`< 1 ms`), nover les `Treaty_CID` vers des sœurs `k >= 3` en gardant `F_eco + B_baseline` intact, doter cartes `Stade II`, bobines et gabarits vers `Pi`/`Alpha`/`Zero` ou `FUS` (`art. 1270 C.c.Q.`), archiver plans et traités dans `>= 3` **Trois Bibliothèques Souveraines** (`BBS+` `Kappa`), solder tous canaux `BCC` à `0 uJ`, puis liquider la carapace coopérative (`art. 181` au `REQ`) et effacer `FROST` / `l6_l7.sock` en `< 100 ms`.
* **Couplage aux Biomes naturels :** Répartit les Macro-guildes pérennes `k >= 3` sur plaques tectoniques et gyres distincts (`NBIOME-01`..`12`), suspend les chantiers de corvée lors des migrations aviaires (`>= 500 m` trouées fauniques) et respecte les hydrogrammes `>= 8 000 bp`.
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Alimente **`pi_polycentric_health_bp`**, éveillant des gardiens **`DIPLOMATIC_MEDIATOR`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Faible culture / dérive de concentration (`< 4 000 bp`) :* Goulots `k < 3` ou maintien abusif d'un comité font émerger des gardiens de décentralisation et de tirage au sort.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, pi_polycentric_health_bp)`. Si le Saint-Laurent déclenche **`SUSPENDED_LOCAL_FLOOR_GUARD`** sur un `Treaty_CID` en sécheresse (`F_eco`) ou bloque une corvée dépassant la capacité acoustique locale, *Terre d'Horizons* rejoue déterministement depuis `towns_epoch_tick`, rééquilibrant la demande vers des guildes redondantes **`k >= 3`** sans dette, inscrivant une **Révision de chronique sur papier chiffon `Iota`** et faisant éclore les **Ancres souvenirs du Saint-Laurent** (**écussons de trousse `Stade II` RISC-V gravés sur cuivre**) dans les salles de guilde.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Villes d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Planchers `BCC`, redondance et pare-feu `Sarau`** | **Déterministe** | `pairwise_bcc_net_sum_uj == 0`, redondance `k >= 3` des balises, `autoDissolveOnCompletion == true` (`< 1 ms`), `r5R6ZeroTerritorialCoercionVerified == true`, forge `<= 720 cB` (`<= 450 cB` lisière derrière `>= 100 m`, rail `<= 250 bp`) et les 5 invariants du **Pare-feu culturel `Sarau`** (`<= 2 000 bp` studio). |
| **Déséquilibre `BCC` ou lacune `k < 3` (`towns_bcc_imbalance_or_k_lt_3_gap`)** | **Stochastique** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 000` (`MeshGrowthBeacon`, ateliers frères `k >= 3`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 1 800`, `variance = 1 000`. |
| **Sonde du pare-feu culturel L7 (`towns_l7_cultural_firewall_probe`)** | **Stochastique** | `base_hazard_rate_bp = 2 300`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 500` (Pare-feu 5 barrières `Sarau` et carapace `Epsilon`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 000`, `variance = 1 100` + `col-adversaryd` DES. |

### B. Pont stochastique `Villes d'Horizons (0x01) -> Terre d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Macro-guildes non coercitives et relais trousses** | **Déterministe** | `r5R6ZeroTerritorialCoercionVerified == true`, `deepTimeStewardshipHorizonYears >= 100`, répartition tectonique/biome `k >= 3`, arrêt sécheresse `SUSPENDED_LOCAL_FLOOR_GUARD`, conteneurs `6 058 mm` `Stade II` sur rail `1 435 mm` / voiliers `35 kj_per_t_km`. |
| **Risque d'ossification de Macro-guilde (`earth_macro_guild_ossification_risk`)** | **Stochastique** | `base_hazard_rate_bp = 2 700`, `irreducible_floor_bp = 120`, `towns_weight_bp = 5 000` (`pi_polycentric_health_bp`, bilan `autoDissolveOnCompletion`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 500`, `variance = 1 400`, défaut `TRADE_SHOCK`. |
| **Rupture de corridor fournisseur `k >= 3` (`earth_k3_supplier_corridor_rupture`)** | **Stochastique** | `base_hazard_rate_bp = 3 200`, `irreducible_floor_bp = 180`, `towns_weight_bp = 6 000` (`k3_producer_redundancy_min`, `bcc_clearing_velocity_bp`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 900`, `variance = 1 600`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` identique, `pairwise_bcc_net_sum_uj == 0` et déterminisme `SUSPENDED_LOCAL_FLOOR_GUARD` sur `40 ans` (*Villes*) et `300 ans` (*Terre*).
* **`HG2` :** `did:peer` purgé avant `l6_l7.sock` ; `l7DrmAndTelemetryStrippedVerified == true` et `l7VanityMetricsIngressBlocked == true` dans `Sarau`.
* **`HG3` :** `r5R6ZeroTerritorialCoercionVerified == true`, `autoDissolveOnCompletion == true`, `l7RevenueToInternalReputationBlocked == true`, `l7CommercialStudioCapacityCapBp <= 2 000 bp`, successeurs `<= 1 500 bp`.
* **`HG4` :** Ateliers `k >= 3`, marge `BCC` et dispersion `MeshGrowthBeacon` abaissent le risque de monopole et de rupture de corridor au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Forges `<= 720 cB` derrière `>= 100 m` (`<= 450 cB` lisière), trouées fauniques `>= 500 m`, trousses `Stade II` `6 058 mm`, diode optique `R6` de `Sarau` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; portail matériel de Relecture `FROST` vérifié ; zéro ingestion Couche 7 réelle (`H-SBR-7`).
* **Liaison `v3.6` de ***Politeia*** — Gouvernance Civique Écologique Organique (`LENS-PI-POLITEIA`, `/l6/pi/politeia`) :** Dans *Villes d'Horizons* (`R3`–`R4`) et *Terre d'Horizons* (`R5`–`R6`), les fédérations civiques émergent organiquement par le bas sans calquer les frontières politiques fixes (`organicEcologicalFormationFromR3Up == true`, `fixedPoliticalBorderMirroringBanned == true`) — stimulant (sans jamais imposer) **`R3` sur les bassins versants partagés** et **`R4` sur les biorégions naturelles**, alignant **`R5` sur les limites géologiques planétaires** et reconnaissant **`R6` comme seul anneau préexistant**, avec délégués révocables `<= 180 j`, plafond anti-hégémonie `<= 1 500 bp`, `0 B` de PII dans les scrutins (*Loi 25*), zéro usurpation d'État et veto `CLPE`/`FPIC` (`shacl_pi_politeia_v36.jsonld`).
* **Liaison `v3.6` de ***Technè*** (`Pi + Epsilon`) — Fluidité Temporelle et Triage Travail/Syndicats L7 (`LENS-PI-TECHNE`, `/l6/pi/techne`) :** Organise les guildes productives selon **le temps lui-même** (`timeHorizonGradientEnforced == true`, `perennialProductionTyrannyBanned == true`) — limitant le niveau planétaire `R6` aux briques de temps long (SI, zéro flottant, motifs coalescés par le réel) tout en gardant les guildes de base fluides (`<= 730 j`) et soumises au triage en deux voies d'*Épsilon* (`INTERNAL_COOP_SELF_ORGANIZATION` lorsque licite c. `MANDATORY_L7_FORMAL_CARAPACE` assurant salaire minimum `CNESST`/`CLT`/`FLSA`, cartes `CCQ`/`OIQ`/`CREA`, *Loi R-20*/syndicats, `0 B` de PII en `R2` et zéro inflation de réputation ; `shacl_pi_techne_v36.jsonld`).
