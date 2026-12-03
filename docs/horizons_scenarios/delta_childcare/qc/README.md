# Macro-Scénario Delta : Sanctuaire périnatal, haltes-garderies sans caméra et communs écologiques jeunesse (`SCN-DELTA-CHILD`)

* **Identifiant canonique du scénario :** `SCN-DELTA-CHILD` (Correspondance 1 pour 1 avec [docs/scenarios/delta_childcare/qc/README.md](../../../scenarios/delta_childcare/qc/README.md))
* **Vague horizontale :** `Vague C` (Soin, Parenté choisie, Apprentissage et Logement hors marché)
* **Couverture Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage de bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke (Archipel d'Hochelaga, Vallée du Richelieu et Laurentides)` (`~12 000 km2`, `7` localités `BIOME-01`..`06`, cœur `NBIOME-06` + bosquets d'écoles forestières `NBIOME-05`/`07` -> estuaire `NBIOME-12` ; identifiant machine `rio_claro_nbiome_06`)
* **Biomes naturels planétaires principaux :** `NBIOME-03`, `05`, `06`, `07`, `10`, `12` (les audits SHACL géogéniques écartent les strates alluviales riches en arsenic ou plomb de `NBIOME-01`/`08` et imposent des socles ventilés anti-radon sur le Bouclier cratonique)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Contrepartie locale Oasis (`fr-ca`) :** [docs/scenarios/delta_childcare/qc/README.md](../../../scenarios/delta_childcare/qc/README.md) · **Version EN :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Bassin du Saint-Laurent (`R3`–`R4`) -> Terre planétaire (`R5`–`R6`)

Le Scénario Delta remplace l'isolement parental dans un appartement montréalais, le coût prohibitif des services de garde commerciaux, les pénalités de retard en fin de journée, la surveillance par caméras et l'anxiété de confiance par une **alloparentalité coopérative non monétisée (`domesticCareTokenMinting == 0`)** à travers les foyers, les vallées et les générations :

* **Fondation Oasis (`R0`–`R2`) :** Couple le **Domaine A (`DeltaPerinatalCocoonNode`)** et le **Domaine B (`DeltaChildcarePodNode`)** sous soins universels sans prix (`domesticCareTokenMinting == 0`) : **`PostpartumCocoonIntent` à signature unique de `90 j` (`7 776 000 s`)** enchaînant silencieusement les gamelles de lactation `Gamma`, les tournées de couches lavables désinfectées à `>= 344 150 mK` (`Bêta`/`Nu`) et le Congé-soin à double gel `Sigma` (appuyé sur les prestations publiques **`RQAP`** en `R0`) ; **Garantie NFC à `2` adultes** (`N_adults >= 2`, plafond pondéré `<= 40 000 bp * N_adults` : nourrissons `20 000 bp`, trottineurs `10 000 bp`, préscolaires `5 000 bp`) ; **Pouponnières thermodynamiques sans caméra** (`opticalAndAudioSensorsPermitted == false`, vanne anti-brûlure `TMV <= 311 150 mK`, `CO2 <= 800 ppm`, sieste `<= 400 cB` / jeu `<= 450 cB`, priorité `950` assurant `294 150 mK` même sous `-25 °C`) ; lait humain de donneuses pasteurisé Holder (`335 650 mK` / `1 800 s`, congelé `[253 150, 255 150] mK` selon les standards **`Héma-Québec`** / `HMBANA`) ; tirette d'urgence pédiatrique `< 500 ms` (`EmergencyCareFlare`) ; **`SpontaneousCareLiberationIntent`** (`careReasonDisclosureRequired == false`, `0 BCC` : `TWILIGHT_POD_HEARTH` et `TWO_STEWARD_HOME_VISIT` `minVettedAdultsPresent: 2`) ; **`P4` `AnonymousPerinatalSanctuaryPassV50`** (`>= 1 500 bp` réserve) ; et **`ChildSovereigntyGraduationMontageV50`** (`Delta -> Omicron -> Kappa -> Tau` mise à zéro *Tabula Rasa* des jetons d'enfance et identité `Ed25519` indépendante).
* **Horizons : Villes (`Bassin du Saint-Laurent / Tiohtià:ke`, `R3`–`R4`) :** Les fiducies `FUS` (*art. 1270 C.c.Q.*) verrouillent des haltes-garderies de ruelle verte au rez-de-chaussée sans voitures à **`<= 200 m` de marche sans obstacles** (`<= 400 bp` rampes, bornes de rue `No-Transit`) près des foyers `Gamma` dans les `7` localités, jumelées aux **écoles forestières `BIOME-05`/`06`** implantées en bosquets protégés à `>= 30 m` des tributaires / `>= 100 m` des cours d'eau principaux (`Réserve naturelle reconnue`, `0 mg` pesticides/allergènes, `-4 000 mK` de fraîcheur estivale, noues filtrantes pour le lavage des couches `< 5 NTU`) reliées par navettes agenouillables `Bêta` (`<= 833 bp` rampes) et annexes `TWILIGHT_POD_HEARTH`.
* **Horizons : Terre (`R5`–`R6` Continental et Planétaire, `300 ans`, `3` à `8` Générations) :** Étend l'alloparentalité coopérative entre continents via des **échanges écologiques jeunesse inter-climats de `1` à `2 ans`** non monétisés (`domesticCareTokenMinting == 0`, `NBIOME-03`/`06`/`10`/`12`), des vérifications de pureté géogénique des pouponnières (`< 10 ug/L` As, `< 50 mg/kg` Pb, socles pierre ventilés contre le radon `<= 100 Bq/m3`), des caissons cryogéniques à changement de phase `[253 150, 255 150] mK` + cabines périnatales sans caméra `<= 400 cB` sur navires zéro-soute `Bêta`, et des macro-guildes pédagogiques `R5` publiant programmes ouverts et courbes de nutrition périnatale via diodes optiques `R6` (`0` télémétrie d'enfant sortant de `R0`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Cocon post-partum 90 j, NFC 2 adultes (<= 40 000 bp) & 0 caméra"]
        O2["Libération spontanée, Lait Holder & Graduation Tabula Rasa"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Haltes sans voitures <= 200 m (<= 400 cB sieste) & Sanctuaire P4 1 500 bp"]
        T2["Écoles forestières BIOME-05/06 (Bosquets >= 30 m, 0 mg pesticides)"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Pureté géogénique (< 10 ug/L As, <= 100 Bq/m3 Rn) & Diodes R6"]
        E2["Cryo-caissons lait maternel [253 150, 255 150] mK à voile"]
        E3["Échanges jeunesse 1-2 ans & Lignées CLINICAL_STEWARD"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64 o, 0x01)"| T1
    T1 <-->|"Navettes Bêta sans marches & Foyers crépuscule"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64 o, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Treaty_CID sans coercition & Diodes optiques 0-PII"| E2
    E2 -->|"SUSPENDED_LOCAL_FLOOR_GUARD & Relais havres sûrs"| E3
```

---

## 2. Comment la Couche 7 virtuelle échoue à la société, à l'écologie et à la lithosphère à macro-échelle

*(Modélisé exclusivement via des représentants virtuels déterministes dans `col-adversaryd` `VLAN 40` DES sous `H-SBR-7` ; aucun registre étatique de protection de la jeunesse, portail commercial de garde ni serveur de caméras de surveillance n'est connecté.)*

### A. Modes de défaillance du bassin et de la biorégion (`Horizons : Villes`)
* **Défaillance envers la société :** L'isolement du quatrième trimestre en appartement nourrit l'épuisement maternel et parental ; les frais et listes d'attente des garderies privées ou pénalités de retard après `17 h 30` grugent les ménages ; les gardiens sur demande plongent les parents seuls entre coûts prohibitifs et risque d'inconnu sous panoptiques à caméras ; les navettes routières coupent les tout-petits de leurs aînés.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Les centres commerciaux dépendants de l'auto bordent des boulevards saturés d'échappement (`> 1 200 ppm` de `CO2` intérieur), enfouissent des tonnes de couches jetables pétrochimiques et traitent leurs cours aux herbicides de synthèse et plantes ornementales allergènes au ras de l'asphalte brûlant.

### B. Modes de défaillance continentaux et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Restrictions frontalières, monopoles d'assurance et dossiers scolaires comportementaux permanents enferment les jeunes familles dans des villes dégradées, punissent les congés imprévus et normalisent une éducation institutionnelle hors-sol jusqu'à `18 ans`.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Construire des pouponnières à l'aveugle sur des strates alluviales riches en arsenic (`> 50 ug/L`), des sols sulfurés plombifères ou des dalles cratoniques non ventilées au radon empoisonne discrètement les systèmes nerveux en développement sur des décennies, tout en élevant une jeunesse coupée de la mémoire vivante des biomes.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Écoles forestières riveraines, guildes non toxiques et noues filtrantes (`Villes`)
* **Sanctuaires de jeu sous canopée riveraine (`BIOME-05`/`06`) :** Ancrent les boisés d'écoles forestières à l'intérieur des retraits protégés `>= 30 m` (tributaires) et `>= 100 m` (cours d'eau principaux), plantés exclusivement d'essences indigènes sans épines ni toxicité (`0 mg` pesticides/herbicides, `0 mg` ornementales hautement allergènes) offrant `-4 000 mK` d'ombre estivale et abri coupe-vent hivernal.
* **Air pur passif et noues pour lavage des couches :** La ventilation traversante *Kigumi* maintient `CO2 <= 800 ppm`, confort prioritaire `294 150 mK` (`priorité 950`) sous `-25 °C`, verrou anti-brûlure `TMV <= 311 150 mK`, limites `<= 400 cB` sieste / `<= 450 cB` jeu et `opticalAndAudioSensorsPermitted == false`. Les cycles de désinfection thermique/ozone des couches (`>= 344 150 mK`) rejettent leurs eaux grises à travers des noues à gravier et roseaux (`< 5 NTU`).

### 3.2. Marchabilité sans voitures et intégration au foyer crépusculaire (`Villes`)
* **Géométrie de halte-garderie sans voitures `<= 200 m` :** Chaque cour résidentielle des `7` localités se trouve à `<= 200 m` sans marches (`<= 400 bp` rampes, protégée physiquement par des bornes `No-Transit` `Bêta` en ruelle verte) d'une halte coopérative et salle `TWILIGHT_POD_HEARTH` voisine d'un foyer `Gamma` (`domesticCareTokenMinting == 0`).
* **Liaisons inter-villes accessibles :** Navettes électriques et barges solaires agenouillables `Bêta` (`<= 833 bp` rampes, répartition périnatale prioritaire `0 BCC`) conduisent sûrement les groupes à `N_adults >= 2` vers les bosquets d'écoles forestières et rapportent les bacs de couches assainies (`Nu`/`Bêta`).

### 3.3. Pureté géogénique des pouponnières et socles ventilés anti-radon (`Terre`)
* **Dépistage hydro-pédologique des métaux lourds (`< 10 ug/L` As, `< 50 mg/kg` Pb) :** Les bassins alluviaux jeunes et ceintures sulfurées (`NBIOME-01`, `08`) relarguent souvent arsenic géogénique (`> 50 ug/L`) et plomb résiduel. Les audits pré-vol SHACL de Couche 6 imposent `< 10 ug/L` d'arsenic dans l'eau potable, `< 50 mg/kg` de plomb dans le sol de jeu et des sources filtrées hors karst avant toute mise en service de pouponnière ou banque de lait `Delta`.
* **Rez-de-chaussée ventilés contre le radon (`<= 100 Bq/m3`) :** Sur les cratons granitiques fracturés et schistes noirs (notamment des basses-terres du Saint-Laurent et des Laurentides), les salles des tout-petits reposent sur socles de pierre ventilés à cheminée sous-dalle passive maintenant le radon intérieur sous **`<= 100 Bq/m3`** sans ventilateurs énergivores ni bruyants.

### 3.4. Alloparentalité évolutive, cryo-logistique du lait et échanges jeunesse (`Terre`)
* **Alloparentalité coopérative et échanges inter-climats (`1`–`2 ans`) :** L'espèce humaine a évolué en réseaux alloparentaux multigénérationnels réduisant l'épuisement et transmettant la connaissance de multiples milieux. `Horizons : Terre` rétablit ce modèle évolutif par des **échanges écologiques jeunesse inter-climats de `1` à `2 ans`** non monétisés (`domesticCareTokenMinting == 0`) reliant `NBIOME-03`, `06`, `10` et `12`, formant la jeunesse dans `>= 3` biomes vivants (`0 mg` toxines).
* **Lait maternel cryogénique zéro-soute et cabines périnatales :** Des cryo-caissons à changement de phase sur catamarans à voile `Bêta` (`35 kj_per_t_km` aux.) et rail `160 kj_per_t_km` maintiennent le lait humain pasteurisé Holder strictement dans **`[253 150, 255 150] mK`** par garde `HTLC` `PT100` double NFC (`0` excursion sur `14`–`35 j`, lancement secours `72 h` `BIOME-09`), à côté de cabines migratoires périnatales sans caméra `<= 400 cB`.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes vivantes (`T1`–`T5`) et Test de la table de cuisine

* **Calibrage des Trois Domaines (*Le Sanctuaire / Le Socle / L'Âme*) :**
  * **Le Sanctuaire :** `PostpartumCocoonIntent` à signature unique de `90 j` coupant toute paperasse, `SpontaneousCareLiberationIntent` (`careReasonDisclosureRequired == false`, zéro frais ni culpabilité), salles sans caméra (`opticalAndAudioSensorsPermitted == false`) et tirettes d'urgence pédiatriques `< 500 ms`.
  * **Le Socle :** `domesticCareTokenMinting == 0`, garantie NFC `N_adults >= 2` (`<= 40 000 bp * N_adults`), haltes sans voitures `<= 200 m` (`<= 400 cB` sieste, `TMV <= 311 150 mK`, `CO2 <= 800 ppm`), couches `>= 344 150 mK`, lait Holder (`335 650 mK` / `[253 150, 255 150] mK`), gardes géogéniques As/Pb/Rn et sanctuaires périnataux `P4` `1 500 bp`.
  * **L'Âme :** Aînés conteurs (`Phi`), marches lentes en forêt (`Êta`) et `ChildSovereigntyGraduationMontageV50` (`Delta -> Omicron -> Kappa -> Tau` mise à zéro *Tabula Rasa* laissant l'enfance hors surveillance et souveraine).
* **Schéma topologique minimal à cinq repères (`Modal 3`, zéro SIG) :** Affiche `(a)` les lacunes de couverture `< 200 m` des haltes sans voitures, `(b)` les cocons `90 j` actifs et réserves périnatales `P4` (`>= 1 500 bp`), `(c)` la charge pondérée `N_adults >= 2` (`<= 40 000 bp`), `(d)` les liens d'écoles forestières `BIOME-05`/`06` et d'échanges jeunesse et `(e)` l'ancrage de l'Avatar et son coût `d`.

### 4.1. Arc de construction en trois temps sur plusieurs années (`2`–`5 ans`, Haltes et Écoles forestières du Saint-Laurent)
| Temps de chronique | Fenêtre typique | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Permis commercial de garderie L7 virtuel** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` exige des audits commerciaux lucratifs (*RLRQ, c. S-4.1.1*) pour une halte de ruelle verte `<= 200 m` ; la carapace civile associative (*art. 2186 C.c.Q.*, `FUS` *art. 1270*) et `V_i(t)` ratifient la halte sans voitures. | Ouvre la première pouponnière de quartier sans caméra (`T1` -> `T2`). |
| **Temps 2 — Crainte d'absence de caméras vs confiance NFC 2 adultes** | `1`–`2 ans` | Des parents habitués aux caméras questionnent `opticalAndAudioSensorsPermitted == false` ; la coprésence matérielle NFC à `2` adultes, les vannes mécaniques `TMV <= 311 150 mK` et marches `>= 30 m` fondent la confiance (`T2`–`T3`). | Bascule la vignette vers foyers crépuscule et sentiers boisés `T2`–`T3`. |
| **Temps 3 — Stabilité des cocons inter-villes et cadence sereine** | `2`–`5 ans` | Les `7` localités roulent des cocons `90 j` et écoles forestières fluides, éliminant l'épuisement périnatal sur des décennies. | Accélère sereinement la chronologie vers l'épanouissement `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle de la scène (*Montréal Grise L7* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Salles sous néons blancs hérissées de caméras au plafond près de boulevards à quatre voies rugissants, parents exténués courant avec des plats froids après `17 h 30` et montagnes de couches plastiques. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fissure du lit de semence : rez-de-chaussée de triplex `<= 200 m` convertis en haltes à boiserie chaleureuse protégées par bornes `No-Transit` et paniers matinaux de bouillon `Gamma`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : lanternes `TWILIGHT_POD_HEARTH` éclairant les berceaux de bois tandis que deux aînés parrainés lisent des contes et que les couches de coton assainies à l'ozone sèchent au-dessus des noues à saules. |
| **`T4` (`D_t 501`–`3 500`)** | Soin de village cohérent : sentiers d'école forestière longeant des ruisseaux limpides `< 5 NTU`, tout-petits croquant du pain chaud sous les noyers noirs et voiliers cryo `[253 150, 255 150] mK` accostant aux quais. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : sanctuaires de cour *Kigumi* à `<= 400 cB` bourdonnant sous les érables tandis que les jeunes graduent *Tabula Rasa* vers `Tau` et que des **Ancres commémoratives (courtepointes de pouponnière cousues main sans caméra)** réchauffent les salles `Terre`. |

### 4.3. Test obligatoire de la table de cuisine (*La Cuisinière*)
| Critère | Réponse concrète du citoyen ordinaire (*Norme de la Cuisinière* — `SCN-DELTA-CHILD`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Dans les ruelles vertes sans voitures à `<= 200 m`, une signature prénatale unique active un `PostpartumCocoonIntent` de `90 j` (`7 776 000 s`) apportant bouillons de lactation au gingembre, soupes aux pois jaunes riches en fer, purées douces et couches de coton assainies `>= 344 150 mK` (`domesticCareTokenMinting == 0`). Les chambres calmes `TWILIGHT_POD_HEARTH` sans caméra (`<= 400 cB`, `CO2 <= 800 ppm`, `TMV <= 311 150 mK`, `294 150 mK` par `-25 °C`) et le lait Holder (`335 650 mK` / `[253 150, 255 150] mK`) nourrissent parents et nourrissons. Sur `100 ans`, passages périnataux sûrs et échanges jeunesse `1`–`2 ans` gardent le soin généreux et gratuit. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | La coprésence rotative `N_adults >= 2` entre voisins et `SpontaneousCareLiberationIntent` (`careReasonDisclosureRequired == false`, zéro frais ni dette) laissent les parents souffler bien sous `<= 900 min/sem`. |
| **3. Goût de la panne et tampons de choc** | En cas de maladie familiale soudaine, deuil ou arrivée d'urgence `P4`, `AnonymousPerinatalSanctuaryPassV50` (`>= 1 500 bp` réserve) et les tirettes pédiatriques `< 500 ms` mobilisent bouillons chauds et relais à deux adultes aussitôt sans paperasse. |
| **4. Joie quotidienne** | Tout-petits égrenant des pois frais avec des grands-parents souriants sous l'ombre riveraine `>= 30 m` pendant que de jeunes parents partagent un thé tranquille le soir en sachant leur foyer sûr et jamais filmé. |

---

## 5. Lentilles applicatives Couche 6 guidées par le scénario (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Delta imposent `opticalAndAudioSensorsPermitted == false`, zéro télémétrie pédiatrique sortante sur `l6_l7.sock` selon la *Loi 25*, `HTTP 405` sur écritures directes `L1`–`L5`/`L7` et Relecture déterministe.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Protection de halte sans caméra et Ardoise thermique** (`care:pod_steward`) | Impose coprésence NFC `N_adults >= 2` (`<= 40 000 bp * N_adults`), `TMV <= 311 150 mK`, `CO2 <= 800 ppm`, sieste `<= 400 cB`, `opticalAndAudioSensorsPermitted == false` et tests tirette `< 500 ms`. |
| **`Villes` (`R3`–`R4`)** | **Cocon post-partum, Couches et Registre froid lait maternel** (`intent:author`, `chi:responder`) | Compile `PostpartumCocoonIntent` `90 j` à 1 signature, vérifie assainissement couches `>= 344 150 mK` et courbes Holder `335 650 mK` / `1 800 s`, avec Relecture déterministe sur DID `Omicron` autorisés. |
| **`Villes` (`R3`–`R4`)** | **Lentille Sanctuaire périnatal et Pureté géogénique** (`/api/l6/v1/horizons/{watershed,corridor}`) | Rejette avant vote toute halte brisant `<= 200 m` sans voitures, retrait `>= 30 m` d'école forestière, `< 10 ug/L` As, `< 50 mg/kg` Pb, cheminées radon `<= 100 Bq/m3` ou réserve `P4 >= 1 500 bp`. |
| **`Terre` (`R5`–`R6`)** | **Console continentale Sanctuaire périnatal et Échanges** (`/api/l6/v1/horizons/diplomacy`) | Coordonne échanges écologiques jeunesse `1`–`2 ans` (`domesticCareTokenMinting == 0`), `SUSPENDED_LOCAL_FLOOR_GUARD` lors des creux locaux et diodes unidirectionnelles `R6` Montessori/nutrition. |
| **`Terre` (`R5`–`R6`)** | **Lentille Chaîne cryogénique périnatale et Couchettes** (`/api/l6/v1/horizons/planetary`) | Audite cryo-caissons `[253 150, 255 150] mK` (`PT100` `HTLC`) et cabines de migration familiales sans caméra `<= 400 cB` sur routes `Bêta` à voile et rail. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Coprésence constitutionnelle à deux adultes et zéro tokenisation (`V_i(t) = 10 000 bp + R_i(t)`) :** Toutes les haltes verrouillent `N_adults >= 2`, plafond `<= 40 000 bp` par adulte et `domesticCareTokenMinting == 0` à perpétuité — ne facturant jamais de frais aux parents et n'émettant aucun jeton de dette de soin, tout en protégeant l'acoustique de sieste `<= 400 cB` (`priorité 950`) dans l'hyperviseur du bâtiment.
* **Majorité *Tabula Rasa* (`ChildSovereigntyGraduationMontageV50`) :** Chaque jeton éphémère de garde d'enfance est cryptographiquement effacé à la graduation vers le `Scénario Tau`, offrant à chaque jeune adulte une identité `Ed25519` vierge et pleine égalité `B_baseline = 10 000 bp` sans aucun dossier comportemental permanent.
* **Échanges jeunesse sans coercition et Fission cérémonielle `Psi` (`r5R6ZeroTerritorialCoercionVerified == true`) :** Ni les macro-guildes pédagogiques `R5` ni les mandats de crise ne peuvent réquisitionner les aidantes au-delà de `Sigma` (`<= 900 min/sem`), poser des caméras en pouponnière ou bloquer les envois solidaires de lait humain à travers une séparation `Scénario Psi`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin et municipal (*Villes*) | Continental et intergouvernemental (*Terre*) | Garde-fous constitutionnels (*Zéro télémétrie infantile*) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Achats prioritaires d'équipements pédiatriques spécialisés (flacons borosilicatés, sièges d'auto certifiés *Transports Canada*, coquilles antibruit) ; rétention intégrale (`100 %`) des prestations familiales **`RQAP`** et **`ACE`** dans le coffre privé `R0` du foyer (`Phi_t`). | Visas diplomatiques virtuels `VLAN 40` pour échanges écologiques jeunesse `1`–`2 ans` et dédouanement portuaire de la chaîne cryogénique périnatale dans `col-adversaryd` DES (`H-SBR-7`). | `domesticCareTokenMinting == 0` ; `100 %` de rétention familiale des prestations `RQAP`/`ACE` ; zéro facturation commerciale de garde dans `VLAN 30`. |
| **2. Bouclier purement défensif** | **Carapace civile (*art. 2186, 2267–2279 C.c.Q.*, Charte *art. 3*), `FUS` (*art. 1270 C.c.Q.*), *RLRQ, c. S-4.1.1* & Standards `Héma-Québec` / `HMBANA` :** Protège l'entraide parentale réciproque non commerciale contre les charges de garderies à but lucratif et bloque toute présence d'enfant sur `l6_l7.sock` (*Loi 25* / `CAI`). | Immunité protégeant les familles `P4` sans ID (`AnonymousPerinatalSanctuaryPassV50`) et pouponnières sans caméra contre les exigences de fichiers biométriques. | `opticalAndAudioSensorsPermitted == false` ; `0` nom ou date de naissance d'enfant exporté (*Loi 25*) ; mise à zéro `< 100 ms` des clés avec purge des caches éphémères. |

---

## 8. Cycle de vie autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse en double domaine (`DeltaPerinatalCocoonNode` + `DeltaChildcarePodNode`) et Déclassement en `6` portes :** Démarre l'orchestration du cocon `90 j`, assainisseurs de couches `>= 344 150 mK`, pasteurisateurs Holder (`335 650 mK`) et haltes sans caméra à `2` adultes avec sanctuaires `P4` Jour 0 (`>= 1 500 bp`), évolue via pasteurisateurs ouverts `Stade II` et mobilier *Kigumi* non toxique (canaris de sûreté `Oasis` `10 000` ticks) et exécute la **Fermeture sûre pour l'enfant en `6` portes** : mener à terme tout cocon de `90 j` actif (`0` abandon), transférer intacts les stocks congelés `[253 150, 255 150] mK` via caissons `HTLC` `Bêta`, assainir et céder couches et berceaux *Kigumi* aux haltes paires, purger cryptographiquement les journaux éphémères (`OP_PURGE_PEDIATRIC_CUSTODY_CACHE`) tout en exportant les certifications `BBS+` des éducatrices, libérer les baux `priorité 950` et effacer les clés KMS en `< 100 ms`.
* **Couplage aux Biomes naturels :** Ancre les écoles forestières dans des bosquets `NBIOME-06`/`07`/`05` (`>= 30 m`, `0 mg` poison), impose la pureté géogénique `< 10 ug/L` As et `< 50 mg/kg` Pb dans `NBIOME-01`/`08`, installe des cheminées radon `<= 100 Bq/m3` sur cratons et relie les échanges jeunesse `1`–`2 ans` sur `NBIOME-03`/`06`/`10`/`12`.
* **Succession de l'Avatar (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Élève `agreeableness_bp` et `will_aptitude_bp`, formant des successeurs **`CLINICAL_STEWARD`** et `TRAIT_BIOTIC_PUMP_VISIONARY` (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Faible culture / Déficit de soin (`< 4 000 bp`) :* La tension sur les ratios ou l'épuisement post-partum fait émerger stochastiquement des réformatrices en architecture du soin.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, anti_burnout_headroom_bp)`. Si le Bassin du Saint-Laurent atteint un épuisement de relève adulte (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de façon déterministe depuis `towns_epoch_tick` en reportant l'accueil d'échanges jeunesse sortants sans toucher aux cocons `90 j`, rédige une **`Révision de chronique sur papier chiffon Iota`** et fait fleurir les **Ancres commémoratives du Bassin** (**courtepointes de pouponnière cousues main sans caméra**) du sépia d'archive vers le coton indigo et safran vivant.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Sauvegarde, Confidentialité et Planchers géogéniques** | **Déterministe** | `domesticCareTokenMinting == 0`, cocon `90 j` (`7 776 000 s`), `N_adults >= 2` (`<= 40 000 bp`), `opticalAndAudioSensorsPermitted == false`, `TMV <= 311 150 mK`, `CO2 <= 800 ppm`, `<= 400 cB` sieste / `<= 450 cB` jeu, haltes `<= 200 m` sans voitures, écoles forestières `>= 30 m`. |
| **Tension sur les ratios adultes (`towns_pod_caregiver_ratio_strain`)** | **Stochastique** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 000` (`anti_burnout_headroom_bp`, relève `Pi`/`Phi`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 900`, `variance = 1 000`. |
| **Creux de chaîne du froid lait maternel (`towns_donor_milk_cold_chain_dip`)** | **Stochastique** | `base_hazard_rate_bp = 1 500`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 500` (`stage3_fleet_ratio_bp`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 300`, `variance = 800`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux de poussée |
| :--- | :--- | :--- |
| **Règles Cryo-lait, Géogéniques et Échanges jeunesse** | **Déterministe** | Cryo-caissons `[253 150, 255 150] mK`, `< 10 ug/L` As, `< 50 mg/kg` Pb, `<= 100 Bq/m3` Rn, `0` PII infantile sur `l6_l7.sock`, échanges `1`–`2 ans` non monétisés (`domesticCareTokenMinting == 0`). |
| **Tension d'échange périnatal continental (`earth_continental_perinatal_exchange_strain`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6 000` (`anti_burnout_headroom_bp`, `bioregion_f_eco_bp`, `D_t`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 200`, `variance = 1 200`, défaut `NEUTRAL_BUREAUCRACY`. |
| **Perturbation transit lait maternel (`earth_donor_milk_transit_disruption`)** | **Stochastique** | `base_hazard_rate_bp = 1 600`, `irreducible_floor_bp = 90`, `towns_weight_bp = 5 500` (`stage3_corridor_ratio_bp`), `peer_weight_bp = 4 500` (`peer_corridor_reliability_bp`), `max_nudge_delta_bp = 1 400`, `variance = 850`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; rejeu déterministe `SplitMix64` identique au bit près sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** `opticalAndAudioSensorsPermitted == false` ; aucun registre de présence, date de naissance ni motif de soin ne franchit `l6_l7.sock` (*Loi 25*) ; mise à zéro *Tabula Rasa* `Tau` vérifiée.
* **`HG3` :** `domesticCareTokenMinting == 0`, plancher inamendable `N_adults >= 2`, `r5R6ZeroTerritorialCoercionVerified == true`, successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Des marges positives `anti_burnout_headroom_bp` et `stage3_corridor_ratio_bp` réduisent monotoniquement tension sur les ratios et risques cryo au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Dépistage `< 10 ug/L` As / `< 50 mg/kg` Pb / `<= 100 Bq/m3` Rn, retraits d'écoles forestières `>= 30 m`, cryo-caissons `[253 150, 255 150] mK` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`), verrous mécaniques `TMV <= 311 150 mK` et tirettes `< 500 ms`, zéro ingestion L7 en direct (`H-SBR-7`).
