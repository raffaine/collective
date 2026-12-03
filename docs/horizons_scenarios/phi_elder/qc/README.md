# Méga-scénario Phi : Vieillissement digne, sagesse émérite et consécration des ancres « Wisdom_Anchor » (`SCN-PHI-ELDER`)

* **Identifiant canonique du scénario :** `SCN-PHI-ELDER` (correspond trait pour trait à [docs/scenarios/phi_elder/qc/README.md](../../../scenarios/phi_elder/qc/README.md) et [../README.md](../README.md))
* **Vague horizontale :** `Vague F` (Santé, résilience hivernale, soin des aînés, justice et immunité)
* **Portée Horizons :** **Villes d'Horizons** (`R3`–`R4`) · **Terre d'Horizons** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke et Bouclier laurentien` (`~12 000 km2`, cloîtres pour aînés de plain-pied sans marche `0 mm` / rampes `<= 400 bp` à `<= 200 m` des fours `Gamma` avec planchers hydroniques `295 150 mK`, et **Boisés Mémoriels** `BIOME-05` `Eta` d'érables à sucre et cèdres blancs en hautes terres bien drainées)
* **Biomes naturels planétaires principaux :** `NBIOME-01`..`12` (relais multigénérationnel `Wisdom_Anchor` préservant `300 ans` de mémoire et de conseil à travers `3`–`8` générations)
* **Charte du Grand Conseil d'intendance :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/phi_elder/qc/README.md](../../../scenarios/phi_elder/qc/README.md) ([EN](../../../scenarios/phi_elder/README.md))
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation (`fr-CA`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)
* **Édition Brésil & Lusophonie (`PT-BR`) :** [../bra/README.md](../bra/README.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Villes d'Horizons (`R3`–`R4`) -> Terre d'Horizons (`R5`–`R6`)

Le Scénario Phi abolit l'entreposage lucratif en CHSLD privés ou RPA marchandes, les caméras de surveillance dans les chambres, la saisie successorale des outils d'atelier et les cimetières au formaldéhyde — unissant **dignité intergénérationnelle des aînés, sagesse émérite sans grade coercitif et transmission paisible par `Wisdom_Anchor`** :

* **Fondation Oasis (`R0`–`R2`) :** Réunit le **Domaine A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** et le **Domaine B (`PhiUnmediatedHospiceAndMemorialGroveNode`)** : logements accessibles de rez-de-chaussée dans les cours intérieures et ruelles vertes à `<= 200 m` des cuisines (`0 mm` seuil sans marche, rampes déneigées `<= 400 bp`, calme acoustique `<= 400 cB`, planchers hydroniques radiants à `295 150 mK` / `22 °C` même sous `-25 °C` en janvier à Montréal) tissés aux côtés des milieux d'enfance `Delta`, fours `Gamma` et ateliers `Kappa` ; **Compagnons tactiles en laiton et voix `fr-CA` `WCAG AAA`** ; **radar à ondes millimétriques `60 GHz` sans caméra** (`opticalCameraAndContinuousMicCount == 0`, nuages de points effacés aussitôt en RAM volatile, réflexe de chute `< 500 ms` + coupe-induction) ; **plafond de dispersion `<= 2 000 bp` par aidant** réparti sur `>= 5` membres d'une cellule (`domesticCareTokenMinting == 0`, appuyé par le congé de soin `Sigma`) ; statut permanent sans déclin **`T4_Emeritus_Sage`** (`wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`, `LongHorizonMemoryConsultation`) ; signal aveugle `k >= 5` `CommunalElderComfortAndMobilitySignalIntent` ; **Sanctuaire de veille palliative 100 % non médiatisé** (`unmediatedHospiceVigilLatchActive == true`, Directives médicales anticipées `RAMQ` + Mandat de protection + mandataires `Omicron`) ; **Terramation** / linceul de lin `Nu` à `0 mg` de formol dans des **Boisés Mémoriels `Eta`** ; `EstateLiberationIntent` ; et laissez-passer `P4` **`AnonymousElderAndPalliativeSanctuaryPassV50`**.
* **Villes d'Horizons (`Bassin du Saint-Laurent` `R3`–`R4`) :** Implante cloîtres accessibles au rez-de-chaussée (`<= 400 bp`) et Boisés Mémoriels `BIOME-05` sur des loams bien drainés au-dessus des crues centennales du Saint-Laurent et à `>= 100 m` des sources potables et conduits karstiques, recyclant le phosphore ancestral dans des canopées d'érables à sucre, noyers et chênes de `300 ans` tout en transmettant les outils d'atelier directement aux apprentis `Kappa` sans liquidation notariale.
* **Terre d'Horizons (`R5`–`R6`, `300 ans`, `3`–`8` générations) :** Institutionnalise la **Consécration `Wisdom_Anchor` du `Scénario Phi`** à travers `3`–`8` générations d'émissaires (`40`–`60 ans` chacune) : archivant `300 ans` de conseils non coercitifs et d'**Ancres souvenirs du Saint-Laurent** dans les dépôts `Iota`, plafonnant chaque groupe de `3`–`5` successeurs désignés à **`active_reputation_bp <= 1 500 bp`** (mettant fin au népotisme dynastique) et organisant des déplacements côtiers sans marche `0 mm` (`<= 120 kg` de souvenirs, `35 kj_per_t_km`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Radar 60 GHz zéro-caméra, cellule <= 2 000 bp et seuils 0 mm"]
        O2["T4_Emeritus_Sage (rang coercitif 0), veille laiton et terramation"]
    end
    subgraph Towns["Villes d'Horizons — Saint-Laurent (R3-R4)"]
        T1["Marches <= 200 m au fournil, planchers 295 150 mK et boisés >= 100 m"]
        T2["Outils EstateLiberationIntent -> jeunes Kappa et refuge P4"]
    end
    subgraph Earth["Terre d'Horizons — 12 Biomes (R5-R6, 300 ans)"]
        E1["Consécration Wisdom_Anchor (300 ans de mémoire et ancres)"]
        E2["Réinitialisation anti-dynastie : 3-5 successeurs <= 1 500 bp"]
        E3["TRAIT_DEEP_TIME_ARCHIVIST et jeunes érables en pot"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Érables mémoriels Eta, soins Chi et linceuls Nu"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Conseil V_i(t) non héréditaire et relais sans marche 0 mm"| E2
    E2 -->|"Mémoire institutionnelle pluriséculaire"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé strictement par représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` sous `H-SBR-7` ; aucune chaîne lucrative de RPA/CHSLD, plateforme de caméras domestiques ou liquidation successorale prédatrice ne se connecte jamais.)*

### A. Défaillances à l'échelle du bassin versant (`Villes d'Horizons`)
* **Défaillance envers la société :** Les résidences lucratives entreposent les aînés loin des enfants et des ateliers tout en siphonant l'épargne d'une vie ; les aidantes familiales uniques s'épuisent à `10 000 bp` (`towns_caregiver_pod_dispersion_breach`) ; les caméras nuagiques violent l'intimité des chambres ; une retraite bureaucratique jette la mémoire écologique pendant que l'autorité de poste bâillonne les jeunes.
* **Défaillance envers l'écologie de soutien et la lithosphère :** Les fluides d'embaumement au formaldéhyde et caveaux de béton scellés stérilisent les sols (`> 0 mg` contaminant), tandis que les encans successoraux morcellent ateliers et vergers bâtis sur des décennies (`towns_estate_or_succession_handover_gap`).

### B. Défaillances à l'échelle continentale et planétaire (`Terre d'Horizons`)
* **Défaillance envers la société :** Au fil des siècles, les transitions de leadership basculent soit vers le **népotisme dynastique** (des héritiers captant tout le pouvoir institutionnel), soit vers l'**amnésie civilisationnelle** (`earth_lineage_wisdom_anchor_gap`, oubliant en deux générations les leçons constitutionnelles durement acquises).
* **Défaillance envers l'écologie de soutien et la lithosphère :** Isoler la fin de vie en tours de soins intensifs et mégacimetières bétonnés retire à perpétuité le phosphore et le carbone humains aux sols forestiers vivants (`NBIOME-05`/`06`).

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Boisés Mémoriels bien drainés et terramation `0 mg` (`Villes` et `Terre`)
* **Implantation hydrogéologique (`>= 100 m` des sources) :** Contrairement aux tombes en plaine inondable, les **Boisés Mémoriels `Eta` (`BIOME-05`)** reposent sur des loams aérobies au-dessus des crues centennales et à `>= 100 m` des sources potables et conduits karstiques.
* **Bouclage du phosphore forestier (`0 mg` formaldéhyde) :** La **terramation** écologique (réduction organique naturelle isolée contre le gel) et l'inhumation en linceul de lin brut `Nu` restituent le phosphore osseux aux mycorhizes d'érables à sucre, noyers noirs, chênes et cèdres blancs de `300 ans` — transformant le souvenir ancestral en sanctuaire forestier vivant.

### 3.2. Sécurité radar `60 GHz` zéro caméra et dispersion `<= 2 000 bp` (`Villes`)
* **Matériel protecteur de l'intimité (`opticalCameraAndContinuousMicCount == 0`) :** Salles de bain et chambres utilisent des capteurs radar **`60 GHz`** exécutant l'inférence de posture exclusivement en RAM volatile locale (émettant une alerte `1 bit` `< 500 ms` + coupure d'induction avant d'effacer immédiatement les points).
* **Briser l'épuisement de la proche aidante :** Les cellules intergénérationnelles répartissent visites, physiothérapie/ergothérapie (`Chi`) et repas sur `>= 5` voisins (`<= 2 000 bp` max par personne) avec répit `Sigma` et boucles de promenade déneigées sécuritaires pour les troubles neurocognitifs (`0 mm` seuil, `<= 400 bp` rampes).

### 3.3. Voix non décroissante `B = 10 000 bp`, `T4_Emeritus_Sage` et `Wisdom_Anchor` (`Villes` et `Terre`)
* **Neutraliser gérontocratie et âgisme ensemble (`coerciveCommandRankBp == 0`) :** Lorsque le travail lourd ralentit (`R_i(t) -> 0`), la Base civique universelle (`B = 10 000 bp`) garantit aux aînés pleine citoyenneté pour toujours, tandis que **`T4_Emeritus_Sage` (`wisdomDecayRateBp == 0`)** ouvre **`LongHorizonMemoryConsultation`** sur les projets de `20`–`50 ans` (`Eta`/`Upsilon`/`Psi`) par rayonnement de sagesse et non par ordre coercitif.
* **Verrou anti-dynastie (`<= 1 500 bp` pour les successeurs) :** Au décès d'un Avatar, la **Consécration `Wisdom_Anchor` du `Scénario Phi`** fige récits historiques et refus constitutionnels dans les chroniques `Terre` tout en réinitialisant ses `3`–`5` successeurs choisis à `active_reputation_bp <= 1 500 bp`.

### 3.4. Sanctuaires maritimes sans marche et `EstateLiberationIntent` (`Terre`)
* **Continuité de lignée sans droit de mutation (`<= 120 kg`, `35 kj_per_t_km`) :** Des rampes d'embarquement sans seuil `0 mm` (`<= 400 bp`) assurent un transport maritime digne vers les sanctuaires côtiers (`<= 400 cB` en cabines chauffées), tandis que **`EstateLiberationIntent`** transmet outils d'atelier et cahiers `Wisdom_Anchor` (`<= 120 kg`) vers les ateliers `Kappa` pairs sans saisie successorale.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (*Villes d'Horizons* et *Terre d'Horizons*) :**
  * **Le Sanctuaire :** Logements accessibles de rez-de-chaussée (`<= 200 m` des fournils, `0 mm` seuil, rampes `<= 400 bp`, quiétude `<= 400 cB`, planchers hydroniques `295 150 mK` sous `-25 °C`), **radar `60 GHz` zéro caméra** (`opticalCameraAndContinuousMicCount == 0`), **Compagnons tactiles/vocaux `fr-CA` `WCAG AAA`**, **interrupteur laiton de veille palliative 100 % non médiatisée** et accueil ouvert `P4` (`AnonymousElderAndPalliativeSanctuaryPassV50`).
  * **Le Socle :** Dispersion `<= 2 000 bp` par aidant sur `>= 5` gardiens, statut `T4_Emeritus_Sage` (`wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`), `EstateLiberationIntent`, terramation `0 mg` formol à `>= 100 m` des sources et réinitialisation **`Wisdom_Anchor`** des `3`–`5` successeurs à `<= 1 500 bp`.
  * **L'Âme :** Grands-parents écosser des pois dans une cour ensoleillée ou un jardin d'hiver à dix pas des fours à pain tout en initiant des apprentis `Kappa` à la tenue d'un ciseau à bois.
* **Arc de crise planétaire (*Captation successorale et épreuve de succession dynastique*) :** Au décès d'un émissaire chevronné, des liquidateurs externes tentent de saisir une maison de guilde tandis que des protégés zélés réclament d'hériter de son poids de vote (`earth_lineage_wisdom_anchor_gap`, `earth_probate_carapace_friction`). L'invocation de **`EstateLiberationIntent`**, des protections patrimoniales **`FUS`** et de **`Wisdom_Anchor`** bloque la liquidation, remet les outils aux jeunes `Kappa`, préserve la mémoire historique et borne chaque successeur à `<= 1 500 bp`.
* **Schéma topologique minimal (`5` repères, zéro SIG) :** Visualise `(a)` logements aînés `<= 200 m` et boucles de promenade déneigées (`<= 400 bp`), `(b)` charge des cellules de soins `>= 5` membres (`<= 2 000 bp`), `(c)` Boisés Mémoriels `BIOME-05` (`>= 100 m` des sources), `(d)` ligne de mémoire `Wisdom_Anchor` et transferts `EstateLiberationIntent`, et `(e)` distance `d` d'accompagnement de l'Avatar.

### 4.1. Arc narratif en trois temps (`2`–`5 ans`, cloîtres et boisés du Saint-Laurent)
| Temps de la chronique | Fenêtre type | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la ligne du temps |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Menace d'encan successoral et d'entreposage en RPA** | `1`–`6 mois` | Liquidation successorale et baux de résidence lucrative de `col-adversaryd` menacent la maison d'un maître forgeron vieillissant (`towns_estate_or_succession_handover_gap`) ; `V_i(t) = 10 000 bp + R_i(t)` place l'atelier sous `EstateLiberationIntent` et ouvre des cloîtres `0 mm` près de `Gamma`. | Remplace les corridors de prélart stériles par des cloîtres de brique et foyers chaleureux (`T1` -> `T2`). |
| **Temps 2 — Épuisement de la fille aidante et refus des caméras** | `1`–`2 ans` | Des proches aidantes uniques frôlent l'effondrement alors que des vendeurs poussent des caméras nuagiques de chambre (`towns_caregiver_pod_dispersion_breach`) ; cellules rotatives `>= 5` (`<= 2 000 bp`) + radar `60 GHz` sans vidéo/audio rendent autonomie et calme (`T2`–`T3`). | Mue les îlots en cours intérieures ensoleillées et salons à thé `WCAG AAA` (`T2`–`T3`). |
| **Temps 3 — Boisé Mémoriel et premier `Wisdom_Anchor`** | `2`–`5 ans` | Une veille palliative à domicile s'achève paisiblement en terramation `0 mg` sous jeunes érables tandis que `EstateLiberationIntent` lègue ciseaux et rabots aux jeunes `Kappa` et grave la mémoire orale. | Accélère la ligne du temps vers des boisés vivants (`T4`–`T5`). |

### 4.2. Progression des vignettes vivantes en cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle du décor (*Couche 7 héritée en déclin* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Corridors institutionnels sous néon derrière portes à code, dômes de caméras braqués sur les lits, cabarets de cafétéria solitaires, pelouses chimiques au formol et cadenas « Vente de succession » sur les ateliers. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : rampes de cèdre `<= 400 bp` bordées de romarin et sauge, horaires `WCAG AAA` à boutons de laiton près des poêles à tisane et premiers érables mémoriels plantés sur les crêtes drainées. |
| **`T3` (`D_t 3 501`–`6 000`)** | Épine dorsale hybride : chambres `<= 400 cB` donnant sur la cour résonnant doucement des contes d'enfants (`Delta`) et des violons (`Lambda`) tandis que les radars `60 GHz` veillent sans aucune image. |
| **`T4` (`D_t 501`–`3 500`)** | Îlot intergénérationnel cohérent : mentors `T4_Emeritus_Sage` vérifiant les journaux d'embâcles du fleuve (`LongHorizonMemoryConsultation`) devant un bouillon pendant que les apprentis `Kappa` huilent de vieux rabots sous les arbres. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : grands **Boisés Mémoriels** brumeux veillant sur les crêtes de sources au-dessus des cloîtres *Kigumi* en pierre avec **ancres souvenirs de jeunes érables en pot et ancres sculptées en noyer noir**. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse ancrée du citoyen quotidien (*Norme du cuisinier* — `SCN-PHI-ELDER`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` *Villes* / `100 ans` *Terre*)** | Les grands-parents `T4_Emeritus_Sage` (`wisdomDecayRateBp == 0`) s'éveillent sur des planchers hydroniques à `295 150 mK` (`22 °C`) dans des cloîtres `0 mm` baignés de lumière (`<= 400 cB` calme), marchent `< 200 m` sur des allées déneigées `<= 400 bp` pour écosser les pois à dix pas des chaudrons de soupe du fournil — veillés sans caméra (`opticalCameraAndContinuousMicCount == 0`, radar `60 GHz` + coupure d'induction uniquement) et visités par `>= 5` voisins de cellule (`<= 2 000 bp`, accueil `P4`). En fin de vie, les veilles non médiatisées passent doucement en terramation `0 mg` formol au **Boisé Mémoriel `Eta`** ; à `100 ans`, **`Wisdom_Anchor`** préserve `300 ans` de sagesse (`<= 1 500 bp` successeurs). |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | Répartir accompagnement et mobilité sur `>= 5` voisins (`<= 2 000 bp` max par personne, `domesticCareTokenMinting == 0`) + congé de soin `Sigma` garde la charge familiale sous `<= 900 min/sem` sans sacrifier la tendresse. |
| **3. Goût en situation de panne et tampons de choc** | Alertes `60 GHz` sur batterie et voisinage `< 200 m` protègent les aînés pendant `72 h` de verglas (`Upsilon`), tandis que les Directives médicales anticipées et la `FUS` bloquent toute tutelle ou liquidation étrangère. |
| **4. Joie quotidienne** | Trois générations façonnant le pain ou la soupe aux pois près de la fenêtre ensoleillée pendant qu'une grand-mère raconte la crue et le sauvetage des saules de `1996` ou du *Grand Verglas de 1998*. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Phi imposent `opticalCameraAndContinuousMicCount == 0`, `wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`, `singleCaregiverDispersionMaxBp <= 2 000`, `terramationFormaldehydeMg == 0`, renvoient `HTTP 405` sur toute écriture directe `L1`–`L5`/`L7` et exigent une Relecture déterministe vocale ou en grands caractères.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de Relecture déterministe |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Ardoise Chute zéro-optique, Cellule de soin et `WCAG AAA`** (`phi:companion`, `phi:care_pod`, `r0:edge_reflex`) | Rejette toute caméra optique ou micro continu ; impose effacement RAM `60 GHz` (`< 500 ms`), plafond `<= 2 000 bp` par aidant (`>= 5` membres), `0 mm` seuil / rampes `<= 400 bp` / `<= 400 cB` / `295 150 mK` et signaux aveugles `k >= 5` (`elderDiagnosisToPublicIdentityLinked == false`). |
| **`Villes` (`R3`–`R4`)** | **Studio Veille palliative, Boisé Mémoriel et `EstateLiberationIntent`** (`phi:hospice`, `watershed`, `omega:estate`) | Confirme Relecture déterministe vocale/grands caractères sur `AdvanceDirectiveAndHospiceIntent` (Directives anticipées `RAMQ` + Mandat de protection + `Omicron`), terramation `0 mg` formol `>= 100 m` des sources et legs d'outils vers `Kappa`. |
| **`Terre` (`R5`–`R6`)** | **Console de consécration `Wisdom_Anchor` et Continuité** (`/api/l6/v1/horizons/diplomacy`) | Consacre les récits **`Wisdom_Anchor`** (`wisdomAnchorEnshrined == true`, `300 ans` de `LongHorizonMemoryConsultation` et Ancres souvenirs) tout en bornant `3`–`5` successeurs à `active_reputation_bp <= 1 500 bp`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Non-gérontocratie constitutionnelle et pleine citoyenneté (`B = 10 000 bp`, `coerciveCommandRankBp == 0`) :** Les aînés retraités conservent pour toujours leur voix civique non décroissante (`V_i(t) >= 10 000 bp`), tandis que l'avis `T4_Emeritus_Sage` éclaire la relève via **`LongHorizonMemoryConsultation`** sans droit de veto hiérarchique sur les assemblées vivantes.
* **Anti-captation d'aidant (`<= 2 000 bp`) et interrupteur de veille en laiton :** Les interrupteurs muraux en laiton installent le calme `No-Transit` autour des veilles familiales sans aucune intrusion numérique.
* **Fission gracieuse cérémonielle (`Scénario Psi`) :** Les établissements qui divergent copient librement les chroniques orales `Wisdom_Anchor` dans les deux bibliothèques `Iota` (`r >= 3`), garantissent les visites familiales sans blocus et honorent également les servitudes perpétuelles des Boisés Mémoriels.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Garde-fous constitutionnels (Carapace Québec `C.c.Q.` et zéro tutelle prédatrice) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Verse intégralement les rentes `RRQ` (`Retraite Québec`), pensions `SV`/`SRG` et équipements de mobilité (`GPO`) vers l'anneau privé `R0` (`Tau`) sans confiscation par un trésor commun (`D_elder -> 0`), en articulation avec les services `RAMQ`/`CLSC`. | Réciprocité virtuelle de rentes et agréments de retours écologiques sur `VLAN 40` dans la simulation `col-adversaryd` (`H-SBR-7`). | Fauteuils roulants, aides auditives et rentes `RRQ`/`SV`/`SRG` restent titrés à `100 %` à la personne aînée en `R0`. |
| **2. Bouclier purement défensif** | **Directives médicales anticipées** (`RAMQ`, Loi concernant les soins de fin de vie, RLRQ, c. S-32.0001), **Mandat de protection** (`art. 2166 C.c.Q.`) avec parenté choisie `Omicron` et protection contre la maltraitance (RLRQ, c. L-6.3) bloquant réanimations forcées et tutelles abusives. | **Coopératives d'habitation `FECHIMM` + `FUS` (`art. 1270 C.c.Q.`) + Réserves naturelles reconnues (RLRQ, c. C-61.01) + servitudes réelles (`art. 1177 C.c.Q.`)** excluant le statut lucratif de `RPA` et éteignant toute liquidation successorale des terres et outils, avec retour écologique conforme (RLRQ, c. A-5.02). | Zéro caméra optique en chambre (`opticalCameraAndContinuousMicCount == 0`) ; effacement `col-kmsd` `< 100 ms` préservant horaires `WCAG AAA` et veilles palliatives hors ligne. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`PhiIntergenerationalCourtyardAndEmeritusNode` + `PhiUnmediatedHospiceAndMemorialGroveNode`) et démantèlement en 6 portes :** Installe cloîtres `0 mm` sans marche et rampes `<= 400 bp` (`295 150 mK`, `<= 400 cB`), Compagnons `WCAG AAA`, radars `60 GHz` en RAM volatile + coupe-inductions, cellules de soins `>= 5` personnes (`<= 2 000 bp`), interrupteurs en laiton de veille non médiatisée, Boisés Mémoriels `BIOME-05` (`>= 100 m` des sources, `0 mg` formol), files `EstateLiberationIntent` et suites `P4` dès le Jour 0 ; progresse via micrologiciels RISC-V `60 GHz` ouverts (`Pi`) vers l'autonomie artisanale (`10 000` ticks `Oasis`) ; et exécute la **Fermeture de dignité générationnelle en 6 portes** : relayer les cellules de soin et veilles vers des cloîtres frères sans rupture, sanctuariser les **Boisés Mémoriels `BIOME-05`** à perpétuité sous `FUS` / Réserve naturelle reconnue (RLRQ, c. C-61.01, `art. 1177 C.c.Q.`), archiver récits **`Wisdom_Anchor`** et registres d'outils dans les **Trois Bibliothèques Souveraines** (`Iota`), transmettre les outils d'atelier aux apprentis `Kappa` (`EstateLiberationIntent`), solder `BCC` / `EnvelopingBoundaryLeaseV50` à `0` et effacer clés de portail `RAMQ` en `< 100 ms`.
* **Couplage aux Biomes naturels :** Recycle le phosphore humain dans des boisés aérobies `NBIOME-05`/`06` d'érables à sucre, chênes et cèdres blancs hors zones inondables et sources karstiques (`0 mg` formol), tout en reliant boucles de promenade déneigées à `Delta` et `Gamma`.
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Transmet **`predecessor_wisdom_bp`** vers **`judgment_aptitude_bp`** et **`TRAIT_DEEP_TIME_ARCHIVIST`** des successeurs tout en plafonnant leur réputation active à `<= 1 500 bp` après `Wisdom_Anchor`.
  * *Faible culture / surcharge d'aidant (`< 4 000 bp`) :* Concentration `> 2 000 bp` ou bâti inaccessible font émerger des gardiens d'accessibilité et de dispersion du soin.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, predecessor_wisdom_bp)`. Si le Saint-Laurent bloque un bâtiment enfreignant le seuil `0 mm` / rampes `<= 400 bp` ou relève une concentration `> 2 000 bp` sur un seul aidant (`SUSPENDED_LOCAL_FLOOR_GUARD`), *Terre d'Horizons* rejoue déterministement depuis `towns_epoch_tick`, répartissant les charges sur les pairs, inscrivant une **Révision de chronique sur papier chiffon `Iota`** et faisant éclore les **Ancres souvenirs du Saint-Laurent** (**jeunes érables en pot du Boisé Mémoriel et ancres sculptées en noyer**) dans les assemblées.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Villes d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Planchers d'accessibilité, vie privée et dispersion** | **Déterministe** | Marche `<= 200 m`, seuil `0 mm` (`<= 400 bp` rampes), calme `<= 400 cB`, plancher hydronique `295 150 mK`, `opticalCameraAndContinuousMicCount == 0` (radar `60 GHz` RAM volatile, `< 500 ms`), `<= 2 000 bp` par aidant (`>= 5` membres), `T4_Emeritus_Sage` (`wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`), terramation `0 mg` formol (`>= 100 m` des sources). |
| **Bris de dispersion d'aidants (`towns_caregiver_pod_dispersion_breach`)** | **Stochastique** | `base_hazard_rate_bp = 1 800`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 500` (`care_pod_min_stewards >= 5` et congé de soin `Sigma`), `peer_weight_bp = 3 500`, `max_nudge_delta_bp = 1 600`, `variance = 800`. |
| **Lacune successorale ou d'héritage (`towns_estate_or_succession_handover_gap`)** | **Stochastique** | `base_hazard_rate_bp = 1 600`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 500` (`EstateLiberationIntent` et boucliers `FUS` / Mandat), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 1 400`, `variance = 800`. |

### B. Pont stochastique `Villes d'Horizons (0x01) -> Terre d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **`Wisdom_Anchor` et réinitialisation anti-dynastie** | **Déterministe** | `wisdom_anchor_enshrined == true` (`300 ans` de mémoire et Ancres souvenirs préservés), `3`–`5` successeurs réinitialisés à `active_reputation_bp <= 1 500 bp`, embarquement catamaran `0 mm`, `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Lacune de lignée `Wisdom_Anchor` (`earth_lineage_wisdom_anchor_gap`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 100`, `towns_weight_bp = 5 500` (`predecessor_wisdom_bp`, `judgment_aptitude_bp`), `peer_weight_bp = 4 500`, `max_nudge_delta_bp = 2 200`, `variance = 1 200`, défaut `NEUTRAL_BUREAUCRACY`. |
| **Friction de carapace successorale (`earth_probate_carapace_friction`)** | **Stochastique** | `base_hazard_rate_bp = 2 500`, `irreducible_floor_bp = 100`, `towns_weight_bp = 5 000` (`FUS` / `EstateLiberationIntent`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 300`, `variance = 1 300`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` identique et passage générationnel `Wisdom_Anchor` sur `40 ans` (*Villes*) et `300 ans` (*Terre*).
* **`HG2` :** `opticalCameraAndContinuousMicCount == 0` ; effacement RAM `60 GHz` vérifié ; signaux aveugles `k >= 5` (`elderDiagnosisToPublicIdentityLinked == false`).
* **`HG3` :** `wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`, plafond `<= 2 000 bp` par aidant et plafond anti-dynastie `<= 1 500 bp` sur `3`–`5` successeurs.
* **`HG4` :** Cellules rotatives `>= 5` aidants, fiducies `FUS` et préservation `Wisdom_Anchor` réduisent isolement et amnésie au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Seuils `0 mm` (`<= 400 bp`), calme `<= 400 cB`, planchers `295 150 mK`, terramation `0 mg` formol `>= 100 m` des sources et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; interrupteur physique en laiton et MCU radar `60 GHz` vérifiés ; zéro ingestion Couche 7 réelle (`H-SBR-7`).
