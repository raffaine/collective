# Méga-scénario Chi : Maillage trauma Zéro-LLM, pharmacopée ouverte analytique et immunité zoonotique (`SCN-CHI-PARAMEDIC`)

* **Identifiant canonique du scénario :** `SCN-CHI-PARAMEDIC` (correspond trait pour trait à [docs/scenarios/chi_paramedic/qc/README.md](../../../scenarios/chi_paramedic/qc/README.md) et [../README.md](../README.md))
* **Vague horizontale :** `Vague F` (Santé, résilience hivernale, soin des aînés, justice et immunité)
* **Portée Horizons :** **Villes d'Horizons** (`R3`–`R4`) · **Terre d'Horizons** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke et Bouclier laurentien` (`~12 000 km2`, mouillages de cliniques-bateaux fluviales `< 180 s` à sillage propre `<= 2 200 mm/s`, cliniques de plain-pied accessibles à `<= 200 m` avec rampes `<= 400 bp` dans les `7` noyaux, et bandes de dilution zoonotique sauvage `>= 5 000 bp`)
* **Biomes naturels planétaires principaux :** `NBIOME-01`, `03`, `06`, `07`, `12` (préservation des cœurs sauvages de biodiversité et exploitation des catamarans réfrigérés de pharmacopée à `275 150`–`281 150 mK`)
* **Charte du Grand Conseil d'intendance :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/chi_paramedic/qc/README.md](../../../scenarios/chi_paramedic/qc/README.md) ([EN](../../../scenarios/chi_paramedic/README.md))
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation (`fr-CA`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)
* **Édition Brésil & Lusophonie (`PT-BR`) :** [../bra/README.md](../bra/README.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Villes d'Horizons (`R3`–`R4`) -> Terre d'Horizons (`R5`–`R6`)

Le Scénario Chi met fin aux urgences engorgées, aux robots conversationnels de triage sujets aux hallucinations, aux interventions policières armées en santé mentale et aux monopoles sur l'insuline grâce au **secours clinique déterministe, à la pharmacopée vérifiée par essai analytique et à la garde non custodiale des données par le patient** :

* **Fondation Oasis (`R0`–`R2`) :** Réunit le **Domaine A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`)** et le **Domaine B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`)** : **Santé souveraine intégrale en 8 modalités (`domesticCareTokenMinting == 0`)** — cordon rouge physique `< 500 ms` Zéro-LLM et arrivée `< 180 s` même sous `-25 °C` (`248 150 mK`), soins primaires/`PT`/`OT`/`ergothérapie` (`OPPQ`/`OEQ`), pratique sage-femme en maisons de naissance (`OSFQ`, jumelée au `RQAP`), cercles de médecine holistique et préventive, suites de répit psychique non carcérales (modèle des ressources alternatives en santé mentale du Québec, zéro police), décompression automatique `Sigma` aux bains chauds, et transfert tertiaire `HL7`/`FHIR` minimisé vers `Urgences-santé` (`911`), `CLSC`/`CISSS`, `CHUM`, `CUSM` et `CHU Sainte-Justine` ; **Pharmacopée analytique en boucle fermée et *Apothicairerie boréale*** (calendule, achillée, sureau du Canada, sapin baumier, échinacée) verrouillée derrière double essai `HPLC`/`GC-MS` (`>= 9 950 bp`, activité `+- 200 bp`, endotoxines `< 500 mEU/mL`, réfrigérateurs cliniques isolés `[275 150, 277 150] mK` protégés autant contre le gel à `-25 °C` que la canicule, lots rejetés routés vers pyrolyse `Mu` `material_id = 99`) ; savons et cosmétiques saponifiés sans toxines (`endocrineDisruptorPfasParabenPhthalateMg == 0`) ; signal aveugle `k >= 5` `CommunalHealthAndHygieneNeedSignalIntent` ; **Remise non custodiale sur Clé de poche personnelle `R0` *Local-First*** (`LocalFirstR0PersonalPocketDriveV50`, `clinicCustodyOfPersonalMedicalDataForbidden == true`, `rightToDestroyPersonalDataGuaranteed == true`, épidémiologie dépersonnalisée `k >= 5`) ; et laissez-passer `P4` **`AnonymousClinicalAndEmergencySanctuaryPassV50`**.
* **Villes d'Horizons (`Bassin du Saint-Laurent` `R3`–`R4`) :** Ancre les mouillages fluviaux de cliniques-bateaux électriques à sillage propre (`<= 2 200 mm/s`, `< 5 NTU`, arrivée `< 180 s`) le long du Saint-Laurent et du Richelieu et des cliniques de plain-pied sans marche (`<= 200 m` à pied, rampes déneigées `<= 400 bp`) dans les `7` noyaux, tout en protégeant des bandes de dilution zoonotique `Zone 5` contiguës `>= 5 000 bp` dont la biodiversité trophique freine les débordements pathogènes.
* **Terre d'Horizons (`R5`–`R6`, `300 ans`, `3`–`8` générations) :** Relie les pharmacopées régionales par **Guildes planétaires de pharmacopée** exploitant des catamarans réfrigérés à changement de phase et ailes solaires (`275 150`–`281 150 mK`, gyres de `14`–`35 j`, batteries **Sodium-ion** `-20 °C` pour traversées boréales, remise `HTLC` à double NFC sur sonde `PT100`), des relais épidémiologiques `k >= 5` sans données personnelles et la diffusion d'Open-Insulin et de remèdes libres par diodes optiques `R6` (`r6OpenPharmacopoeiaDiodeVerified == true`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Cordon < 500 ms Zéro-LLM, 8 modalités et remise Clé de poche R0"]
        O2["Verrou HPLC/GC-MS >= 9 950 bp, savons 0 mg PFAS et besoins k >= 5"]
    end
    subgraph Towns["Villes d'Horizons — Saint-Laurent (R3-R4)"]
        T1["Cliniques-bateaux < 180 s (<= 2 200 mm/s) et cliniques <= 200 m"]
        T2["Bandes dilution zoonotique >= 5 000 bp et pyrolyse Mu material_id=99"]
    end
    subgraph Earth["Terre d'Horizons — 12 Biomes (R5-R6, 300 ans)"]
        E1["Catamarans Pharmacopée (275 150-281 150 mK, Sodium-ion)"]
        E2["Épidémiologie zéro-PII (k >= 5) et diodes optiques libres R6"]
        E3["Lignées CLINICAL_STEWARD et clés R0 gravées chiffrées"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Flore Eta, ampoules borosilicates Theta et repos Sigma"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Ampoules Type-I et pactes chaîne du froid non coercitifs"| E2
    E2 -->|"Zéro brevet médical et longévité en santé"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé strictement par représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` sous `H-SBR-7` ; aucun nuage d'assurance privée, cartel de gestion pharmaceutique ou plateforme policière prédictive ne se connecte jamais.)*

### A. Défaillances à l'échelle du bassin versant (`Villes d'Horizons`)
* **Défaillance envers la société :** Les bassins ruraux et périurbains subissent urgences fermées, trajets d'ambulance de `3 h` dans les tempêtes de neige, rationnement de l'insuline derrière des brevets, chatbots de triage qui hallucinent des posologies, patrouilles armées en situation de crise psychique et bases de données SQL médicales exposant dossiers reproductifs et de thérapie.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Morceler les lisières forestières en mosaïques dégradées multiplie les réservoirs de rongeurs et tiques porteurs de pathogènes (`towns_zoonotic_edge_or_clinic_surge`), tandis que jeter des médicaments périmés aux toilettes ou lessiver des savons aux `PFAS`/parabènes perturbe le système endocrinien des poissons et amphibiens du Saint-Laurent.

### B. Défaillances à l'échelle continentale et planétaire (`Terre d'Horizons`)
* **Défaillance envers la société :** Les verrous de brevets et chaînes du froid cassées abandonnent les villages côtiers et montagneux au moindre blocage logistique (`earth_pharmacopoeia_coldchain_drift`), causant des pertes humaines évitables faute d'insuline, de sérums ou d'antibiotiques purs.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Rejeter des antibiotiques non pyrolysés au-dessus de karsts perméables engendre des résistances microbiennes régionales, tandis que le verre industriel chargé en fer lixivie des métaux lourds dans les ampoules cliniques.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Dilution zoonotique (`>= 5 000 bp` cœurs sauvages) et cliniques-bateaux fluviales (`Villes` et `Terre`)
* **Tampon écologique contre les zoonoses :** Des couverts forestiers fragmentés (`NBIOME-01`/`02`/`06`) éliminent rapaces et mustélidés prédateurs, amplifiant les vecteurs pathogènes en bordure de village. Préserver **`>= 5 000 bp` de bandes contiguës `Zone 5` de cœur sauvage** couplées à `<= 2 500 bp` d'apothicairerie médicinale boréale amortit naturellement le risque de débordement zoonotique.
* **Secours fluvial à sillage propre (`<= 2 200 mm/s`) :** Les cliniques-bateaux électriques partent en urgence (`< 180 s` dans les noyaux riverains), plafonnées à `<= 2 200 mm/s` pour protéger frayères et berges (`< 5 NTU`), tandis que les cliniques terrestres s'implantent dans un rayon sans obstacle de `<= 200 m` (rampes chauffées ou sablées `<= 400 bp`).

### 3.2. Quartz borosilicaté `Type-I`, essai `HPLC >= 9 950 bp` et pyrolyse hors karst (`Villes` et `Terre`)
* **Verrerie de pharmacopée inerte :** Raffiner du quartz pegmatitique pauvre en fer (`< 50 mg/kg` Fe/Pb/As) dans les fours solaires `Theta` au fondant boraté produit des ampoules en **borosilicate `Type-I`** à lixiviation nulle (`0 mg`) pour l'insuline ouverte, la lidocaïne et les antibiotiques (`>= 9 950 bp` pureté, `+- 200 bp` activité, `< 500 mEU/mL` endotoxine).
* **Zéro rejet pharmaceutique aux rivières (`material_id = 99`) :** Deux gardiens indépendants (`Kappa T3`, chimiste `OCQ` + pharmacien `OPQ`) cosignent la Relecture déterministe avant d'ouvrir les solénoïdes ; tout lot non conforme ou périmé part hors zone karstique droit vers la pyrolyse haute température `Mu` (`material_id = 99`). Les savons au chanvre/caméline du Québec, dentifrices à l'hydroxyapatite et écrans minéraux au zinc imposent `endocrineDisruptorPfasParabenPhthalateMg == 0`.

### 3.3. Clés de poche `R0` non custodiales et épidémiologie `k >= 5` (`Villes`)
* **Zéro garde clinique de surveillance (`clinicCustodyOfPersonalMedicalDataForbidden == true`) :** Après chaque bilan médical, suivi sage-femme (`OSFQ`) ou séance `OPPQ`/`OEQ`, notes et Actifs mesurés de **Vitalité** / **Équilibre** s'écrivent directement sur la **`LocalFirstR0PersonalPocketDriveV50`** du patient pendant que la RAM du cabinet est mise à zéro immédiatement. Le patient décide librement d'intégrer ses données dans `L'Œil Intérieur` ou de les détruire (`rightToDestroyPersonalDataGuaranteed == true`), tandis que les cliniciens conservent uniquement des tendances `k >= 5` dépersonnalisées (`aggregatedDepersonalizedMedicalInsightRetained == true`).

### 3.4. Caissons pélagiques `275 150`–`281 150 mK`, froid boréal et décompression `Sigma` (`Terre`)
* **Chaînes du froid à changement de phase (`35 kj_per_t_km`) :** Des catamarans à voile rigide (`14`–`35 j`) transportent les produits biologiques dans des enceintes à changement de phase (`275 150`–`281 150 mK`) avec batteries **Sodium-ion** stables à `-20 °C` et régulation antigel empêchant aussi bien le gel à `-25 °C` (`248 150 mK`) que la surchauffe, contrôlées à quai par double NFC sur sonde `PT100` vers les réfrigérateurs cliniques `[275 150, 277 150] mK`. Chaque mission trauma déclenche aussitôt une **Décompression des répondants `Sigma`** afin qu'aucune équipe soignante ne s'épuise sur `300 ans`.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (*Villes d'Horizons* et *Terre d'Horizons*) :**
  * **Le Sanctuaire :** Accueil inconditionnel **`domesticCareTokenMinting == 0`** (`P4` `AnonymousClinicalAndEmergencySanctuaryPassV50`), propriété physique **`LocalFirstR0PersonalPocketDriveV50`** (`rightToDestroyPersonalDataGuaranteed == true`), chambres de répit psychique non carcérales sans police, et hydrothérapie de décompression `Sigma` automatique pour les paramédics et sages-femmes.
  * **Le Socle :** Répartition trauma Zéro-LLM `< 500 ms`, cliniques-bateaux `< 180 s` (`<= 2 200 mm/s`), double verrou `HPLC`/`GC-MS` `>= 9 950 bp` (`+- 200 bp`, `< 500 mEU/mL`), chaîne du froid `[275 150, 277 150] mK` clinique / `[275 150, 281 150] mK` pélagique, pyrolyse `Mu` `material_id = 99`, `endocrineDisruptorPfasParabenPhthalateMg == 0`, dilution sauvage `>= 5 000 bp` et verrerie borosilicatée `Type-I`.
  * **L'Âme :** Porter bouillons d'herboristerie boréale, aides ergonomiques `Alpha`/`Xi` et présence bienveillante jusqu'au pas de chaque porte sans aucun comptoir de facturation.
* **Arc de crise planétaire (*Verrou de brevet et poussée zoonotique en lisière*) :** Des cartels pharmaceutiques ferment l'exportation de produits biologiques au moment même où la déforestation pousse un pic vectoriel vers les villes côtières (`earth_zoonotic_spillover_alert`). Au lieu de céder au triage par nuage de surveillance ou de relâcher les seuils analytiques, les émissaires verrouillent les corridors sauvages `>= 5 000 bp`, déploient les catamarans de **Pharmacopée planétaire** (`275 150`–`281 150 mK`) et publient protocoles d'Open-Insulin et préparations libres via diodes optiques `R6`.
* **Schéma topologique minimal (`5` repères, zéro SIG) :** Visualise `(a)` la couverture `< 180 s` des cliniques-bateaux et marches `<= 200 m`, `(b)` les marges thermiques `[275 150, 277 150] mK` et de pureté `HPLC >= 9 950 bp`, `(c)` les périmètres de dilution zoonotique `Zone 5` `>= 5 000 bp`, `(d)` les liaisons maritimes réfrigérées `275 150`–`281 150 mK` et signaux anonymisés `k >= 5`, et `(e)` la distance `d` d'intervention clinique de l'Avatar.

### 4.1. Arc narratif en trois temps (`2`–`5 ans`, cliniques et apothicaireries du Saint-Laurent)
| Temps de la chronique | Fenêtre type | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la ligne du temps |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Rupture d'insuline sous brevet et silence du triage** | `1`–`6 mois` | Les pharmacies commerciales de `col-adversaryd` rationnent l'insuline pendant que les cliniques rurales ferment (`towns_biologic_cold_chain_or_assay_fault`) ; `V_i(t) = 10 000 bp + R_i(t)` érige un poste `< 500 ms` Zéro-LLM au bord du fleuve, une aile `<= 200 m` et un banc `HPLC`. | Remplace les guichets fermés par des apothicaireries solaires ouvertes (`T1` -> `T2`). |
| **Temps 2 — Doute sur la pureté et refus des nuages médicaux** | `1`–`2 ans` | Les résidents hésitent à faire confiance aux préparations locales ou aux dossiers numériques (`towns_zoonotic_edge_or_clinic_surge`) ; la double cosignature `HPLC >= 9 950 bp` publique et la **`LocalFirstR0PersonalPocketDriveV50`** scellent la confiance (`T2`–`T3`). | Transforme les postes en laboratoires `Type-I` lumineux et quais de cliniques-bateaux (`T2`–`T3`). |
| **Temps 3 — Relais fluviaux, savons sans toxines et tampons sauvages** | `2`–`5 ans` | Des cliniques-bateaux silencieuses `< 180 s` relient tisanes d'*Apothicairerie boréale*, baumes grand froid au souci (`0 mg PFAS`) et bandes sauvages `>= 5 000 bp`, élevant **`chi_upsilon_resilience_bp`**. | Accélère la ligne du temps vers des places de soin riveraines (`T4`–`T5`). |

### 4.2. Progression des vignettes vivantes en cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle du décor (*Couche 7 héritée en déclin* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Cliniques rurales barricadées à `3 h` d'autoroute hivernale, écrans de triage automatisé clignotants près de bureaux d'assurance sous néon, fossés pollués d'antibiotiques et lisières déboisées pullulantes de tiques. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : quais de cèdre amarrant des embarcations cliniques électriques près de planches d'herboristerie boréale et de suites de répit psychique ouvrant sur un jardin calme. |
| **`T3` (`D_t 3 501`–`6 000`)** | Épine dorsale hybride : colonnes `HPLC` reflétant le soleil d'hiver dans des salles `<= 400 cB` pendant que des coursiers valident deux clés NFC sur des caissons isothermes `275 150 mK`. |
| **`T4` (`D_t 501`–`3 500`)** | Soins cohérents du bassin : aînés marchant sur des allées déneigées sans marche `<= 400 bp` vers la tisane matinale et la physiothérapie face aux boisés sauvages riches en hiboux et faucons. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : cliniques-bateaux accostant sans bruit aux quais des boulangeries pendant que **des ancres souvenirs de clés de poche cliniques `R0` chiffrées matériellement** accompagnent les familles sur des décennies. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse ancrée du citoyen quotidien (*Norme du cuisinier* — `SCN-CHI-PARAMEDIC`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` *Villes* / `100 ans` *Terre*)** | Quand la fièvre frappe un foyer en plein janvier, un bouillon d'*Apothicairerie boréale* arrive sur la galerie en `20 min`, les cliniques-bateaux `< 180 s` (`<= 2 200 mm/s`) livrent insuline et antibiotiques `>= 9 950 bp` maintenus entre `275 150` et `277 150 mK` (jamais gelés sous `-25 °C`), les éviers moussent aux savons de chanvre et calendule (`endocrineDisruptorPfasParabenPhthalateMg == 0`), et chacun rentre avec sa propre **`LocalFirstR0PersonalPocketDriveV50`** (`clinicCustodyOfPersonalMedicalDataForbidden == true`, `rightToDestroyPersonalDataGuaranteed == true`, accès `P4`). À `100 ans`, les catamarans à voile maintiennent les réserves pélagiques à `275 150`–`281 150 mK` sans mur de brevets. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | `domesticCareTokenMinting == 0` et l'**hydrothérapie de décompression `Sigma`** automatique maintiennent les équipes cliniques reposées sous `<= 900 min/sem`, sans jamais rationner un soin selon un solde comptable. |
| **3. Goût en situation de panne et tampons de choc** | Tout lot hors norme part automatiquement vers la pyrolyse `Mu` `material_id = 99` (`0` risque aux puits), les manchons à changement de phase franchissent `72 h` de panne hivernale et les transferts `HL7`/`FHIR` relient directement à `Urgences-santé` et à la neurochirurgie du `CHUM` ou de `Sainte-Justine` au besoin. |
| **4. Joie quotidienne** | Verser une tisane fumante de sapin baumier et camomille à un ami convalescent, mains lavées au savon `0 mg` toxines, avec la certitude absolue que personne sur Terre ne peut vendre, saisir ni profiler l'histoire intime de sa famille. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Chi imposent `domesticCareTokenMinting == 0`, `clinicCustodyOfPersonalMedicalDataForbidden == true`, `endocrineDisruptorPfasParabenPhthalateMg == 0`, renvoient `HTTP 405` sur toute écriture directe `L1`–`L5`/`L7` et exigent une Relecture déterministe avant ouverture du dispensaire ou transfert hospitalier.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de Relecture déterministe |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Téléavertisseur trauma Zéro-LLM et Suite clinique clé `R0`** (`chi:responder`, `chi:clinical`, `r0:local_only`) | Impose `0` chemin `LLM`/`NLU` (`<= 500 ms`), déclenche l'envoi `< 180 s` (`<= 2 200 mm/s`) + retenue de décompression `Sigma`, écrit les notes uniquement sur `LocalFirstR0PersonalPocketDriveV50` avant effacement de la RAM, et verrouille tout transfert `HL7`/`FHIR` (`Urgences-santé` / `RAMQ`) sur Relecture déterministe du patient ou mandataire `Omicron`. |
| **`Villes` (`R3`–`R4`)** | **Banc d'essai `HPLC`/`GC-MS` et Dispensaire *Apothicairerie boréale*** (`chi:pharma`, `zoonotic:dilution`) | Bloque mécaniquement les armoires jusqu'à double Relecture déterministe (`OCQ` + `OPQ`) prouvant `>= 9 950 bp` pureté, `+- 200 bp`, `< 500 mEU/mL`, `0 mg` `PFAS`/parabènes et journaux `[275 150, 277 150] mK` ; détourne tout lot échoué vers pyrolyse `Mu` et protège la dilution sauvage `>= 5 000 bp`. |
| **`Terre` (`R5`–`R6`)** | **Lentille chaîne du froid Pharmacopée et épidémiologie `k >= 5`** (`/api/l6/v1/horizons/planetary`) | Planifie les catamarans réfrigérés `275 150`–`281 150 mK` (`35 kj_per_t_km`), agrège sous `k >= 5` les besoins d'hygiène/prévention et la veille épidémiologique (`0` PII) et vérifie les diodes optiques `R6` d'Open-Insulin. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Droit aux soins et zéro surveillance (`B_baseline == 10 000 bp`, `clinicCustodyOfPersonalMedicalDataForbidden == true`) :** Nul ne peut conditionner la stabilisation d'urgence, l'accouchement (`OSFQ`), la physiothérapie/ergothérapie (`OPPQ`/`OEQ`), l'insuline ou le répit psychique à un solde de grand livre (`domesticCareTokenMinting == 0`), une présence policière ou la rétention nuagique des dossiers.
* **Séparation analytique indépendante (`Kappa T3`) :** L'équipe qui synthétise un lot ne peut jamais le libérer seule — double validation indépendante `HPLC`/`GC-MS` obligatoire (`OCQ` + `OPQ` / `Iota`).
* **Fission gracieuse cérémonielle (`Scénario Psi`) :** Les biorégions qui se séparent partagent équitablement verrerie `Type-I`, caissons réfrigérés et horaires de cliniques-bateaux tout en interdisant constitutionnellement tout blocus contre les remèdes ouverts, les alertes épidémiologiques `k >= 5` ou les évacuations d'urgence.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Garde-fous constitutionnels (Carapace Québec `RAMQ`/`Loi 25` et zéro saisie de dossiers) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Orchestre les transferts tertiaires (`Urgences-santé` `911`, `CHUM`, `CUSM`, `Sainte-Justine`) par paquets papier/QR `HL7`/`FHIR` minimisés et acquiert colonnes `HPLC` / étalons USP via `GPO` (`D_medecine -> 0`) en appui au réseau public `RAMQ`/`CLSC`/`CISSS` et `RQAP`. | Déclaration douanière virtuelle `VLAN 40` et veille de santé publique (`k >= 5` zéro-PII) dans la simulation `col-adversaryd` (`H-SBR-7`), avec réserve solidaire `Phi_t`. | Zéro `DID` de patient, dossier reproductif ou note psychologique dans `col-adversaryd` ; conformité aux ordres professionnels du Québec (`CMQ`, `OIIQ`, `OPQ`, `ODQ`, `OSFQ`, `OPPQ`, `OEQ`, `OCQ` sous Code des professions `RLRQ, c. C-26`) et Santé Canada (BPF). |
| **2. Bouclier purement défensif** | Secret professionnel (`art. 10–11 C.c.Q.`), minimisation absolue `Loi 25` (RLRQ, c. P-39.1), protection des baux d'urgence (art. 1974.1 C.c.Q.) et exonération du secours (`art. 1471 C.c.Q.`) bloquant les assignations exploratoires ; immeubles en `FUS` (`art. 1270 C.c.Q.`). | `Phare planétaire` (`R6` diodes optiques + antériorité `Iota`) protégeant Open-Insulin, monographies d'*Apothicairerie boréale* et formulations d'hygiène contre les injonctions de brevets. | La RAM du cabinet revient à zéro dès l'écriture sur `LocalFirstR0PersonalPocketDriveV50` ; effacement `col-kmsd` `< 100 ms` laissant cliniques de plain-pied et dispensaires pleinement opérationnels hors ligne. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode` + `ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`) et démantèlement en 6 portes :** Installe cordons rouges `< 500 ms` Zéro-LLM, suites de répit non carcérales, cliniques-bateaux `< 180 s` (`<= 2 200 mm/s`), lignes de synthèse en borosilicate `Type-I` (`Theta`/`Eta`), verrouillages `HPLC`/`GC-MS` (`>= 9 950 bp`), graveurs `LocalFirstR0PersonalPocketDriveV50`, cuves de savons `0 mg` toxines et accueil `P4` dès le Jour 0 ; progresse via rétrofits `Stade II` RISC-V sur autoclaves et spectromètres (`Pi`) vers des bioréacteurs biorégionaux autonomes (`10 000` ticks `Oasis`) ; et exécute la **Fermeture de souveraineté médicale en 6 portes** : transférer sans rupture patients, suivis périnataux `OSFQ` et hôtes en répit vers des cliniques sœurs, transférer les stocks valides sous `[275 150, 277 150] mK` tout en détruisant les réactifs périmés par pyrolyse `Mu` (`material_id = 99`), prouver `unencryptedR0ClinicalRecordsCount == 0`, archiver les monographies dans les **Trois Bibliothèques Souveraines** (`BBS+` `Kappa`), solder `BCC` à `0` (`EnvelopingBoundaryLeaseV50` `priority: 999` libéré) et couper `HL7`/`FHIR` + `col-kmsd` en `< 100 ms`.
* **Couplage aux Biomes naturels :** Maintient `>= 5 000 bp` de dilution zoonotique dans `NBIOME-01`/`02`/`06`, élimine toute contamination endocrinienne ou pharmaceutique `< 50 um` (`0 mg` PFAS/parabènes + pyrolyse `material_id = 99`), respecte le sillage propre `<= 2 200 mm/s` sur le Saint-Laurent et déploie les chaînes du froid maritimes `NBIOME-12` à `35 kj_per_t_km`.
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Alimente **`chi_upsilon_resilience_bp`**, formant des guérisseurs **`CLINICAL_STEWARD`** et augmentant **`lifespan_expectancy_years`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Faible culture / dérive d'essai ou de lisière (`< 4 000 bp`) :* Ruptures de chaîne du froid ou empiètement sur les cœurs sauvages font émerger des gardiens d'écologie préventive et de métrologie analytique.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, chi_upsilon_resilience_bp)`. Si le Saint-Laurent met en quarantaine un lot (`< 9 950 bp` ou excursion hors `[275 150, 277 150] mK`) ou bloque une coupe forestière empiétant sur les cœurs zoonotiques `>= 5 000 bp` (`SUSPENDED_LOCAL_FLOOR_GUARD`), *Terre d'Horizons* rejoue déterministement depuis `towns_epoch_tick`, envoyant le lot en pyrolyse `Mu` et dépêchant des catamarans réfrigérés `275 150`–`281 150 mK` de remplacement, inscrivant une **Révision de chronique sur papier chiffon `Iota`** et faisant éclore les **Ancres souvenirs du Saint-Laurent** (**clés de poche cliniques `R0` chiffrées matériellement**) dans les foyers.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Villes d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Planchers de sécurité, pureté et garde `R0`** | **Déterministe** | `domesticCareTokenMinting == 0`, triage Zéro-LLM `< 500 ms`, arrivée bateau `< 180 s` (`<= 2 200 mm/s`), `>= 9 950 bp` `HPLC`/`GC-MS` (`+- 200 bp`, `< 500 mEU/mL`), `[275 150, 277 150] mK` clinique / `[275 150, 281 150] mK` mer, `endocrineDisruptorPfasParabenPhthalateMg == 0`, `clinicCustodyOfPersonalMedicalDataForbidden == true`, `rightToDestroyPersonalDataGuaranteed == true`, cœur sauvage `>= 5 000 bp`. |
| **Défaut chaîne du froid ou essai (`towns_biologic_cold_chain_or_assay_fault`)** | **Stochastique** | `base_hazard_rate_bp = 1 800`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (double essai `HPLC` et réfrigérateurs sur batterie antighibernation), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 600`, `variance = 900`. |
| **Poussée zoonotique ou afflux clinique (`towns_zoonotic_edge_or_clinic_surge`)** | **Stochastique** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 000` (dilution sauvage `>= 5 000 bp` et réserve de décompression `Sigma`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 1 900`, `variance = 1 100`. |

### B. Pont stochastique `Villes d'Horizons (0x01) -> Terre d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Pharmacopée planétaire et relais de remèdes libres** | **Déterministe** | Catamarans réfrigérés `275 150`–`281 150 mK` (`35 kj_per_t_km`), ampoules borosilicatées `Type-I`, épidémiologie dépersonnalisée `k >= 5`, `r6OpenPharmacopoeiaDiodeVerified == true`, `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Dérive froide de pharmacopée (`earth_pharmacopoeia_coldchain_drift`)** | **Stochastique** | `base_hazard_rate_bp = 3 000`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5 000` (`chi_upsilon_resilience_bp`, télémétrie `PT100` terre/mer), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 700`, `variance = 1 500`, défaut `REGULATORY_FRICTION`. |
| **Alerte débordement zoonotique (`earth_zoonotic_spillover_alert`)** | **Stochastique** | `base_hazard_rate_bp = 2 900`, `irreducible_floor_bp = 160`, `towns_weight_bp = 6 000` (`wild_core_zoonotic_dilution_min_bp`, `D_t`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 600`, `variance = 1 600`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` identique sur `40 ans` (*Villes*) et `300 ans` (*Terre*).
* **`HG2` :** `clinicCustodyOfPersonalMedicalDataForbidden == true`, `rightToDestroyPersonalDataGuaranteed == true`, `unencryptedR0ClinicalRecordsCount == 0`, confidentialité `k >= 5`.
* **`HG3` :** `domesticCareTokenMinting == 0`, répit psychique non carcéral, double séparation `HPLC`, successeurs `<= 1 500 bp`.
* **`HG4` :** Essais `HPLC` actifs, repos `Sigma` des soignants et tampons sauvages `>= 5 000 bp` réduisent débordements et pertes de lots au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Pureté `>= 9 950 bp`, caissons maritimes `[275 150, 281 150] mK`, savons `0 mg` perturbateurs, pyrolyse `material_id = 99`, cliniques-bateaux `< 180 s` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; cordon rouge Zéro-LLM + verrou solénoïde d'essai vérifiés ; zéro ingestion Couche 7 réelle (`H-SBR-7`).
* **Pont Clinique Transfrontalier `v3.6` ***Ligne de Havre*** (*Harborline*, `LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`) :** Maintient ***Lumière Douce*** et les bancs Zéro-LLM/`HPLC` intacts (`existingRefugeAndClinicalLensesPreserved == true`), en vérifiant la chaîne du froid `[275150, 277150] mK`, la pureté `>= 9 950 bp`, les dérogations *Santé Canada*/`ANVISA`/`FDA`/`OMS`, `0 B` PII *Loi 25* et `0 BCC` sur `R3`–`R6` (`shacl_upsilon_harborline_v36.jsonld`).
* **Émancipation Stratifiée `v3.6` ***Materia Medica*** (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`) :** Déploie `MED-0` (`R2` clinique sans synthèse d'injectables) $\to$ `MED-1` (`R3`/`BIOME-04` MedTech libre et IRM Halbach `0,05–0,5 T` sans hélium) $\to$ `MED-2` (`R4`/`R5` usines coopératives `cGMP` Essentiels OMS / *Open Insulin* à contrôle indépendant `Iota` et pyrolyse `Mu 99`) $\to$ `MED-3` (`R5`/`R6` commun planétaire + passerelle tertiaire *RAMQ*/*SUS* `HL7/FHIR`) sous la **Triade de confidentialité `Chi` + `Tau` + `Phi`** (*Loi 25* : `0` garde clinique, `0 B` flash mobile, `R0` sans caméras + `DMA`, pharmacovigilance `k >= 5` / `0 B` PII, `0 BCC` ; [shacl_chi_materia_medica_v36.jsonld](../../../../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld)).

* **Cadre Préventif `v3.6` ***Mieux-Vivre*** (*Wellcraft*, `LENS-CHI-WELLCRAFT`, `/l6/chi/wellcraft`) :** Réunit physiologie préventive `Chi`, littératie par paliers de preuve `Iota` (`N >= 3`, pseudoscience dangereuse bloquée), provision nutritionnelle aveugle `k >= 5` / `0 B` PII dans `Gamma` (zéro culpabilisation calorique) et pratiques corps-esprit `Lambda` (*futebol-arte*, *Joie de Créer*, *Liesse*, recueillement *Téménos*, zéro classement) comme socle social de *L'Œil Intérieur* (`Tau`) strictement facultatif et en lecture seule (`0` écriture `L3`–`L5`, `0 B` objets connectés nuage, `0 B` flash mobile, Droit de détruire, `0 BCC`, *Loi 25* ; [shacl_chi_wellcraft_v36.jsonld](../../../../core/6_intent/shacl/shacl_chi_wellcraft_v36.jsonld)).
* **Chimie Fine Verte Ouverte `v3.6` ***Établi Chimique*** (*Chembench*, `LENS-CHI-IOTA-CHEMBENCH`, `/l6/chi/chembench`) :** Co-ancrée sur `Chi` + `Iota` reliant `Gamma`, `Alpha`, `Mu` et `Nu` (`CHEM-0` $\to$ `CHEM-3`), avec refus double usage/`PFAS`/`CS2`, quarantaine stricte verrerie industrielle vs clinique/alimentaire, priorité alimentaire `Gamma`, `0 mg` de colorants métalliques/azoïques et tannage sans chrome pour `Nu`, récupération de solvants `>= 9 000 bp` et `0 ug` d'effluent dans `Mu` ([shacl_chi_iota_chembench_v36.jsonld](../../../../core/6_intent/shacl/shacl_chi_iota_chembench_v36.jsonld)).
