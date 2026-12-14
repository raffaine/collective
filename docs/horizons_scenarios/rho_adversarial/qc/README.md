# Méga-scénario Rho : Immunité autopoïétique, « Défaillance avant malice » et diversité silicium multi-plaques (`SCN-RHO-ADVERSARIAL`)

* **Identifiant canonique du scénario :** `SCN-RHO-ADVERSARIAL` (correspond trait pour trait à [docs/scenarios/rho_adversarial/qc/README.md](../../../scenarios/rho_adversarial/qc/README.md) et [../README.md](../README.md))
* **Vague horizontale :** `Vague F` (Santé, résilience hivernale, soin des aînés, justice et immunité)
* **Portée Horizons :** **Villes d'Horizons** (`R3`–`R4`) · **Terre d'Horizons** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** `Bassin du Saint-Laurent / Tiohtià:ke et Bouclier laurentien` (`~12 000 km2`, jauges mécaniques ouvertes de déversoir en laiton et verre et piézomètres vérifiés publiquement sur les places du marché, postes de quarantaine `VLAN 40` en périphérie et liens `DTN` RF/optiques `k >= 3`)
* **Biomes naturels planétaires principaux :** `NBIOME-01`, `04`, `06`, `07`, `12` (diversité tectonique du silicium ouvert sur `k >= 3` continents et carapaces portuaires cloisonnées)
* **Charte du Grand Conseil d'intendance :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/rho_adversarial/qc/README.md](../../../scenarios/rho_adversarial/qc/README.md) ([EN](../../../scenarios/rho_adversarial/README.md))
* **Journal des décisions architecturales :** [CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation (`fr-CA`) :** [REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)
* **Édition Brésil & Lusophonie (`PT-BR`) :** [../bra/README.md](../bra/README.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) -> Villes d'Horizons (`R3`–`R4`) -> Terre d'Horizons (`R5`–`R6`)

Le Scénario Rho dote les biorégions d'un **système immunitaire anti-autoimmun de qualité biologique** : neutralisant assignations exploratoires, injections de prompt, robots `Sybil` et captations de chaînes d'approvisionnement sans police secrète, surveillance faciale ni coupure des planchers vitaux `R0` :

* **Fondation Oasis (`R0`–`R2`) :** Réunit le **Domaine A (`RhoFaultBeforeMaliceAndAntiAutoimmuneNode`)** et le **Domaine B (`RhoVlan40QuarantineAndSubpoenaCarapaceNode`)** : **Défaillance avant malice** (`faultBeforeMaliceDiagnosticVerified == true`, un écart de conservation `> 500 bp` déclenche un contrôle matériel calme en binôme — p. ex. valve gelée sous `-25 °C` ou shunt oxydé par le sel de voirie — et une Quarantaine passive maintenant **`r0SurvivalBaselineSevered == false`**) ; signal aveugle `k >= 5` **`CommunalInfrastructureAnomalySignalIntent`** (`personalBlameOrAccusationAttached == false`) ; **Quarantaine d'admission cloisonnée `VLAN 40` (`col-nlu-intake`, `vlan40ToolCallAuthorityCount == 0`, `l4_l7.sock` interdit, affichage en français conforme à la Loi 101)** ; immunité `Sybil` par coprésence physique `<= 40 mm` NFC (`0 bp` pour robots synthétiques) + tirage `VRF` anti-cartel + preuve contre le **détournement d'un nœud dormant par mainteneur unique (`N_s > Delta_R + 2`)** ; audit continu de **stérilité aux assignations** (`layer7StoredMemberDidAndBallotCount == 0`, minimisation dès la conception `Loi 25` et Charte québécoise) ; effacement optique SRAM antiviolation `< 5 ms` ; basculement multi-caisses `< 60 s` (`singleExternalBankMaxShareBp <= 3 300`, Caisse d'économie solidaire Desjardins et caisses coopératives distinctes) ; extinction monotone **`<= 259 200 s` (`72 h`) des alertes de sécurité** ; **`H-SBR-6` (rejet `0x02`)** et **`H-SBR-7` (`col-adversaryd` DES uniquement)** ; et laissez-passer `P4` **`AnonymousWhistleblowerAndDigitalRefugePassV50`**.
* **Villes d'Horizons (`Bassin du Saint-Laurent` `R3`–`R4`) :** Place les postes `VLAN 40` aux marges municipales, ancre la véracité télémétrique dans des **jauges mécaniques ouvertes de déversoir en laiton et verre**, rubans piézométriques manuels et tubes de turbidité (`< 5 NTU`) vérifiés publiquement sur les places du marché (`Iota`/`Beta`), et sécurise des liens `DTN` RF/fibre noire `k >= 3` à travers les vallées.
* **Terre d'Horizons (`R5`–`R6`, `300 ans`, `3`–`8` générations) :** Élimine les points uniques de défaillance matériels à travers **`k >= 3` fonderies de silicium ouvert et provinces minérales sur plaques tectoniques distinctes** (`Zero`/`Alpha`/`Theta` : quartz à arc solaire, Cu `>= 9 900 bp`, mine urbaine `>= 9 500 bp` dans le plafond `12 820`–`19 540 t/an`), compartimente les carapaces portuaires `VLAN 40` (`< 100 ms` mise à zéro à la fermeture) et protège les lignes vitales `B_baseline` derrière des diodes optiques `R6` à sens unique.

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Défaillance avant malice (> 500 bp), Sybil <= 40 mm (0 bp) et VLAN 40"]
        O2["Audit zéro-DID (Loi 25), extinction <= 259 200 s et sas H-SBR-6/7"]
    end
    subgraph Towns["Villes d'Horizons — Saint-Laurent (R3-R4)"]
        T1["Jauges mécaniques laiton-verre et forages témoins (< 5 NTU)"]
        T2["Postes VLAN 40 en lisière, DTN RF/optique k >= 3 et bascule < 60 s"]
    end
    subgraph Earth["Terre d'Horizons — 12 Biomes (R5-R6, 300 ans)"]
        E1["k >= 3 Fonderies silicium ouvert et enclaves multi-plaques"]
        E2["Immunité détournement dormant et ports VLAN 40 cloisonnés"]
        E3["Lignées judgment_aptitude_bp et jauges laiton-verre"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Redondance Pi k >= 3, étalonnage Iota et foyers Psi"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Zéro clé privée au cœur et contrôles mécaniques ouverts"| E2
    E2 -->|"Zéro paranoïa autoimmune sur les siècles"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé strictement par représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` sous `H-SBR-7` ; aucun nuage de surveillance, moteur de gel bancaire coercitif ni porte dérobée télémétrique de fournisseur ne se connecte jamais.)*

### A. Défaillances à l'échelle du bassin versant (`Villes d'Horizons`)
* **Défaillance envers la société :** L'appareil sécuritaire hérité déploie caméras faciales, bases de données SQL centralisées exposées aux assignations, coupures d'eau « intelligentes » à distance depuis des serveurs fournisseurs ou robots courriels piégés par injection de prompt ouvrant des serrures (`col-nlu-intake` tranche net). Dans les petites villes, des compteurs givrés ou encrassés déclenchent de fausses paniques de vol (`towns_meter_drift_or_supply_capture`).
* **Défaillance envers l'écologie de soutien et la lithosphère :** Des boucles de capteurs falsifiées ou encrassées dissimulent l'effondrement progressif des sources `F_eco` (`< 8 000 bp` d'étiage ou excès de nitrates) derrière des boîtiers opaques tandis que des vannes d'un seul fournisseur paralysent tout le réseau.

### B. Défaillances à l'échelle continentale et planétaire (`Terre d'Horizons`)
* **Défaillance envers la société :** Concentrer usines de puces, enclaves cryptographiques ou comptes coopératifs dans un seul port ou une seule institution expose aux gels coercitifs (`> 3 300 bp` de concentration) et au chantage diplomatique (`earth_vlan40_carapace_probe_surge`).
* **Défaillance envers l'écologie de soutien et la lithosphère :** Les monocultures matérielles (`k = 1` fonderie silicium sur zone sismique, `earth_silicon_enclave_supply_fault`) reproduisent la vulnérabilité des monocultures agricoles — un séisme ou embargo coupe la maintenance planétaire d'un coup.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Métrologie mécanique laiton-et-verre et lois de conservation (`Villes`)
* **Vérité hydrologique inviolable :** La télémétrie numérique `0x01` ne sert jamais d'oracle aveugle. Les bourgs vérifient la santé du bassin sur des **jauges mécaniques ouvertes de déversoir en laiton et verre**, rubans de forage et tubes de turbidité (`< 5 NTU`) installés à la vue de tous près des marchés hebdomadaires — diagnostiquant d'abord fuites, shunts oxydés par le sel hivernal ou vannes bloquées par le gel à `-25 °C` (`Défaillance avant malice`, divergence `> 500 bp`) avant de soupçonner qui que ce soit.

### 3.2. Quarantaine `VLAN 40` et audit `Loi 25` de stérilité aux assignations (`Villes` et `Terre`)
* **Quarantaine protocolaire stricte (`vlan40ToolCallAuthorityCount == 0`) :** Factures, PDF et avis externes non fiables passent exclusivement par `col-nlu-intake` vers des lecteurs texte brut / hexadécimaux inertes sur `VLAN 40`, physiquement isolés de `l5_l6.sock` et `l4_l7.sock`. Des vérificateurs continus certifient `layer7StoredMemberDidAndBallotCount == 0` : toute saisie de `col-adversaryd` ne livre strictement aucun dossier nominatif.
* **Sas de racine matérielle (`H-SBR-6` et `H-SBR-7`) :** **`ValidateDigestAirgap` rejette tout paquet `QUALITY_HARDWARE_ROOT (0x02)` (`REJECTED_HARDWARE_ROOT_AIRGAP`)**, maintenant Horizons scellé dans `0x01` déterministe et `col-adversaryd` virtuel.

### 3.3. Diversité minérale et silicium ouvert multi-plaques `k >= 3` (`Terre`)
* **Stratigraphie anti-goulot tectonique :** `Zero`, `Alpha` et `Theta` s'approvisionnent en quartz silicium à arc solaire, cathodes Cu `>= 9 900 bp` et flux de mine urbaine `XRF` `>= 9 500 bp` (dans le plafond continental `12 820`–`19 540 t/an`) sur **`k >= 3` plaques tectoniques indépendantes** afin qu'aucun séisme ni embargo ne capture le silicium cryptographique (`earth_silicon_enclave_supply_fault`).

### 3.4. Ambassades portuaires cloisonnées et bascule multi-caisses `< 60 s` (`Terre`)
* **Canaux maritimes répartis (`<= 3 300 bp` max) :** Les ports de transition répartissent leurs comptes externes entre plusieurs coopératives financières (dont la **Caisse d'économie solidaire Desjardins** et d'autres caisses distinctes, `singleExternalBankMaxShareBp <= 3 300`, bascule automatique `< 60 s`) couplées à des relais `DTN` RF/optiques `k >= 3` sans aucune clé privée stockée en moteur.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (*Villes d'Horizons* et *Terre d'Horizons*) :**
  * **Le Sanctuaire :** Quarantaine passive maintenant **`r0SurvivalBaselineSevered == false`** (`B = 10 000 bp` vivres, eau, chauffage hivernal et soins intouchables), zéro liste de membres (`layer7StoredMemberDidAndBallotCount == 0`), effacement d'armoire `< 5 ms`, notes aveugles d'anomalie `k >= 5` (`personalBlameOrAccusationAttached == false`) et laissez-passer **`P4`** lanceurs d'alerte / désintoxication de logiciels espions (`AnonymousWhistleblowerAndDigitalRefugePassV50`).
  * **Le Socle :** `Défaillance avant malice` (`> 500 bp` + jauges laiton-verre), sas cloisonné `VLAN 40` `col-nlu-intake` (`0` autorité d'outil), immunité `Sybil` `<= 40 mm` NFC (`0 bp` vote synthétique) + tirage `VRF` + immunité de nœud dormant `N_s > Delta_R + 2`, basculement `< 60 s` (`<= 3 300 bp`), extinction `<= 259 200 s` (`72 h`), `H-SBR-6`/`7` et silicium ouvert `k >= 3`.
  * **L'Âme :** Remplacer les rumeurs empoisonnées (*« Qui a trafiqué la pompe ? »*) par de joyeux contrôles d'étalonnage du samedi en binôme devant des jauges transparentes.
* **Arc de crise planétaire (*Détournement Sybil et siège d'enclave portuaire*) :** Durant un serrage commercial (`TRADE_SHOCK`), des automates externes bombardent `col-nlu-intake` (`earth_vlan40_carapace_probe_surge`) tout en tentant une prise de contrôle opportuniste sur un module en `Équilibre dormant` et un gel bancaire portuaire. Les émissaires écrasent les `Sybils` à `0 bp` (`<= 40 mm` NFC), bloquent le détournement dormant par **`N_s > Delta_R + 2`**, déclenchent la bascule `< 60 s` (`<= 3 300 bp`), prouvent `0` `DID` divulgué et éteignent l'alerte `VLAN 40` sous `<= 259 200 s` (`72 h`).
* **Schéma topologique minimal (`5` repères, zéro SIG) :** Visualise `(a)` contrôles d'étalonnage `Défaillance avant malice` vs jauges mécaniques `F_eco`, `(b)` sas `col-nlu-intake` (`0` fuite) et rejets `0x02`, `(c)` diversification des caisses `<= 3 300 bp` et minuteries `< 259 200 s`, `(d)` plaques continentales `k >= 3` de silicium ouvert, et `(e)` distance `d` d'audit de l'Avatar.

### 4.1. Arc narratif en trois temps (`2`–`5 ans`, postes de quarantaine et audits du Saint-Laurent)
| Temps de la chronique | Fenêtre type | Friction humaine / Couche 7 virtuelle et résolution | Effet sur la vignette et la ligne du temps |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Panique de vol et sonde d'injection `NLU`** | `1`–`6 mois` | Un écart de compteur et un PDF fournisseur piégé de `col-adversaryd` déclenchent une rumeur de sabotage (`towns_sybil_or_nlu_injection_probe`, `towns_meter_drift_or_supply_capture`) ; le binôme `Défaillance avant malice` repère un flotteur givré et `col-nlu-intake` isole l'injection sur `VLAN 40`. | Remplace boîtiers opaques verrouillés par jauges en laiton et verre (`T1` -> `T2`). |
| **Temps 2 — Assignation exploratoire et bascule `< 60 s`** | `1`–`2 ans` | Une autorité `col-adversaryd` lance une assignation de pêche et menace un gel de compte ; l'auditeur `Loi 25` prouve `0` `DID` stocké pendant que la bascule `< 60 s` répartit `<= 3 300 bp` sous extinction `<= 259 200 s` (`T2`–`T3`). | Mue les places en tableaux mécaniques vérifiés par les jeunes et relais `DTN` (`T2`–`T3`). |
| **Temps 3 — Défense de nœud dormant et enclaves `k >= 3`** | `2`–`5 ans` | Des apprentis mènent des audits silicium ouvert `k >= 3` et scellent les armoires à fibre optique `< 5 ms` près des étals du marché, ancrant la confiance sans espionnage. | Accélère la ligne du temps vers une transparence cristalline (`T4`–`T5`). |

### 4.2. Progression des vignettes vivantes en cinq paliers (`T1`–`T5`)
| Palier | Évolution visuelle du décor (*Couche 7 héritée en déclin* -> *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Boîtes métalliques scellées commandées par serveurs distants, poteaux CCTV bourdonnants, stations de pompage rongées par la méfiance et vannes nuagiques cassantes. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : jauges de déversoir en laiton derrière verre clair boulonnées aux prises d'eau pendant que les consoles `col-nlu-intake` clignotent derrière des panneaux d'acier `VLAN 40`. |
| **`T3` (`D_t 3 501`–`6 000`)** | Épine dorsale hybride : jeunes `Kappa` comparant débits ultrasoniques et balances mécaniques du marché (`Défaillance avant malice`) sous voyants verts **Fuite nulle `Loi 25`** (`0` `DID` stocké). |
| **`T4` (`D_t 501`–`3 500`)** | Immunité cohérente : armoires bois `col-kmsd` scellées par double touche NFC, relais RF `k >= 3` tenant le verglas et zéro paranoïa sécuritaire autour des foyers. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : canaux limpides et postes solaires veillés par les habitants vérifiant **des ancres souvenirs de jauges de déversoir en laiton et verre étalonnées à la main** devant le café matinal. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse ancrée du citoyen quotidien (*Norme du cuisinier* — `SCN-RHO-ADVERSARIAL`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` *Villes* / `100 ans` *Terre*)** | Au lieu de factures numériques coupant l'eau de la cuisine depuis une tour distante, les voisins passent devant de rutilantes **jauges mécaniques en laiton et verre** et des balances étalonnées près des étals de légumes (`Défaillance avant malice`), voyant de leurs yeux la clarté du canal (`< 5 NTU`). Les avis externes tombent dans le sas `VLAN 40` (`vlan40ToolCallAuthorityCount == 0`) avec certitude que **`layer7StoredMemberDidAndBallotCount == 0`** et `r0SurvivalBaselineSevered == false`. À `100 ans`, **`k >= 3`** pôles continentaux de silicium ouvert protègent des outils honnêtes partout sur Terre. |
| **2. Plafond de travail et dignité (`<= 15 h/sem`)** | Présumer la panne matérielle avant la malice et imposer l'**extinction `<= 259 200 s` (`72 h`)** évitent chasses aux sorcières et rondes de sécurité incessantes, maintenant l'audit citoyen sous `<= 900 min/sem`. |
| **3. Goût en situation de panne et tampons de choc** | Basculement `< 60 s` entre caisses (`<= 3 300 bp`), verrou SRAM `< 5 ms`, refuges `P4` contre logiciels espions et plancher vital `B_baseline` inaliénable protègent chaque foyer même sous siège juridique ou numérique. |
| **4. Joie quotidienne** | Observer les jeunes du bourg vérifier un indicateur de déversoir en laiton gravé à côté de la boulangerie — confiants dans la jauge, le ruisseau et les voisins. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles du Scénario Rho imposent `faultBeforeMaliceDiagnosticVerified == true`, `r0SurvivalBaselineSevered == false`, `layer7StoredMemberDidAndBallotCount == 0`, `security_alert_sunset_max_s <= 259 200`, renvoient `HTTP 405` sur toute écriture directe `L1`–`L5`/`L7` et exigent une Relecture déterministe.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de Relecture déterministe |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Lentille d'étalonnage « Défaillance avant malice » et Auditeur fuite nulle** (`rho:auditor`, `crdt:read`) | Rejette toute étiquette d'accusation sur divergence `> 500 bp` (`personalBlameOrAccusationAttached == false`), planifie la Relecture de contrôle physique en binôme sur jauge mécanique ouverte, garantit `r0SurvivalBaselineSevered == false` et audite `layer7StoredMemberDidAndBallotCount == 0`. |
| **`Villes` (`R3`–`R4`)** | **Inspecteur Hex de quarantaine `VLAN 40` `col-nlu-intake`** (`rho:quarantine`, `envelope:hypervisor`) | Assainit toute entrée Couche 7 en vue hex/texte brut inerte en français (`Loi 101`, `vlan40ToolCallAuthorityCount == 0`), rejette `0x02` (`H-SBR-6`), suit les boucles SRAM `< 5 ms` et applique les minuteries `<= 259 200 s`. |
| **`Terre` (`R5`–`R6`)** | **Lentille Immunité portuaire et Diversité silicium `k >= 3`** (`/api/l6/v1/horizons/diplomacy`) | Audite la diversité tectonique silicium/minerais **`k >= 3`** (`>= 9 900 bp` Cu, `>= 9 500 bp` mine urbaine), vérifie les bascules `< 60 s` (`singleExternalBankMaxShareBp <= 3 300`), prouve `N_s > Delta_R + 2` sur nœuds dormants et contrôle les diodes optiques `R6`. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Verrou constitutionnel anti-autoimmun (`r0SurvivalBaselineSevered == false`) :** Aucun protocole de sécurité, anomalie en quarantaine ou différend ne peut couper vivres, eau, logement, chauffage hivernal ou soins `B_baseline` d'un membre, ni déployer armes autonomes ou caméras faciales.
* **Immunité prouvée contre `Sybil` et détournement dormant :** Coprésence physique NFC `<= 40 mm` (`0 bp` bots) + tirage `VRF` + `N_s > Delta_R + 2` déjouent capture ploutocratique et prise de contrôle de dépôts dormants sans modérateur central.
* **Fission gracieuse cérémonielle (`Scénario Psi`) :** Les établissements qui se séparent héritent de configurations `col-nlu-intake` propres, répartissent leurs comptes coopératifs indépendants `<= 3 300 bp` et conservent les mêmes audits `H-SBR-6`/`7`.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Garde-fous constitutionnels (Carapace Québec `Loi 25` / `Loi 101` / anti-SLAPP) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Assainit les avis de vulnérabilité `CVE` libres via diodes unidirectionnelles `VLAN 40` (`Zero`, `H-SBR-6`/`7`) et diversifie les comptes coopératifs entre la Caisse d'économie solidaire Desjardins et autres caisses (`<= 3 300 bp`, `D_sec -> 0`). | Dédouanement multi-ports `VLAN 40` et routage de basculement multi-caisses dans la simulation `col-adversaryd` (`H-SBR-7`) entre juridictions distinctes. | `vlan40ToolCallAuthorityCount == 0` ; `singleExternalBankMaxShareBp <= 3 300` (rotation `< 60 s`) ; zéro fuite `l4_l7.sock` ; interface de quarantaine en français conforme à la `Loi 101` / `Loi 96`. |
| **2. Bouclier purement défensif** | **Stérilité structurelle aux assignations (`Loi 25` RLRQ, c. P-39.1 et Charte québécoise RLRQ, c. C-12, art. 3 et 5) :** Inexistence mathématique des listes de membres (`layer7StoredMemberDidAndBallotCount == 0`), appuyée sur les dispositions anti-SLAPP (`art. 51–56 C.p.c.`) et `FUS` (`art. 1270 C.c.Q.`). | Carapaces portuaires cloisonnées `Epsilon`, antériorité ouverte (`Iota`, *Loi sur les brevets*) et **preuves anti-détournement dormant (`D3`, `D8`)** bloquant les injonctions commerciales coordonnées. | Camouflage sémantique banal sur `l6_l7.sock` ; effacement `col-kmsd` `< 100 ms` préservant la sécurité `R0` et la vérification locale hors ligne. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`RhoFaultBeforeMaliceAndAntiAutoimmuneNode` + `RhoVlan40QuarantineAndSubpoenaCarapaceNode`) et démantèlement en 6 portes :** Installe contrôles `Défaillance avant malice` (`> 500 bp`), inspecteurs `col-nlu-intake` sur `VLAN 40`, jauges mécaniques ouvertes en laiton et verre, barrières `Sybil` `<= 40 mm` NFC, jurys `VRF`, verrous SRAM optiques `< 5 ms`, bascules multi-caisses `< 60 s` (`<= 3 300 bp`), extinctions de sécurité `<= 259 200 s` et refuge numérique `P4` dès le Jour 0 ; progresse vers enclaves de silicium ouvert `RISC-V` (`Pi`/`Zero`) réparties sur `k >= 3` plaques (`10 000` ticks `Oasis`) ; et exécute la **Fermeture d'intégrité immunitaire en 6 portes** : certifier `layer7StoredMemberDidAndBallotCount == 0` sur toute coquille `VLAN 40` dissoute, lever proprement les états d'alerte `<= 259 200 s` (`0` blocage permanent), doter gabarits d'étalonnage, jauges en laiton et répéteurs `DTN` aux pairs (`Iota`/`Beta`/`Alpha`), archiver les preuves `0x01` dans les **Trois Bibliothèques Souveraines** (`BBS+` `Kappa`), solder `BCC` à `0` et effacer justificatifs bancaires `VLAN 40` et clés `col-kmsd` en `< 100 ms`.
* **Couplage aux Biomes naturels :** Empêche la falsification de capteurs de masquer l'assèchement des nappes (`NBIOME-04`/`06`), protège la clarté aquatique (`< 5 NTU`) par jauges physiques vérifiables et répartit quartz silicium et cuivre sur `k >= 3` continents (`NBIOME-01`..`12`).
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Élève des gardiens **`judgment_aptitude_bp`** et **`conscientiousness_bp`** (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`).
  * *Faible culture / sur-réaction sécuritaire (`< 4 000 bp`) :* Dérives autoimmunes ou négligence d'étalonnage font émerger des gardiens d'humilité analytique et de libertés matérielles.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, judgment_aptitude_bp)`. Si le Saint-Laurent déclenche un rejet `H-SBR-6` de télémétrie `0x02` ou décèle une concentration bancaire `> 3 300 bp` (`SUSPENDED_LOCAL_FLOOR_GUARD`), *Terre d'Horizons* rejoue déterministement depuis `towns_epoch_tick`, isolant les ports compromis et basculant sur des enclaves redondantes `k >= 3`, inscrivant une **Révision de chronique sur papier chiffon `Iota`** et faisant éclore les **Ancres souvenirs du Saint-Laurent** (**jauges mécaniques de déversoir en laiton et verre étalonnées à la main**) sur les places du marché.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Villes d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Planchers Défaillance avant malice, Sybil et Airgap** | **Déterministe** | `faultBeforeMaliceDiagnosticVerified == true` (contrôle `> 500 bp`), `r0SurvivalBaselineSevered == false`, `vlan40ToolCallAuthorityCount == 0`, NFC `<= 40 mm` (`0 bp` vote synthétique), `layer7StoredMemberDidAndBallotCount == 0`, effacement SRAM `< 5 ms`, bascule `< 60 s` (`<= 3 300 bp`), extinction `<= 259 200 s`, `H-SBR-6`/`7`. |
| **Sonde Sybil ou injection NLU (`towns_sybil_or_nlu_injection_probe`)** | **Stochastique** | `base_hazard_rate_bp = 2 200`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 6 000` (`col-nlu-intake`, preuve NFC `<= 40 mm` et tirage `VRF`), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 900`, `variance = 1 000`. |
| **Dérive de compteur ou capture d'approvisionnement (`towns_meter_drift_or_supply_capture`)** | **Stochastique** | `base_hazard_rate_bp = 2 100`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 5 000` (jauges mécaniques en laiton et `MeshGrowthBeacon` `k >= 3`), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 1 800`, `variance = 1 000`. |

### B. Pont stochastique `Villes d'Horizons (0x01) -> Terre d'Horizons`
| Phénomène | Mode | Règle déterministe / A priori et signaux d'incitation |
| :--- | :--- | :--- |
| **Silicium ouvert `k >= 3` et ports compartimentés** | **Déterministe** | Fonderies/minerais silicium ouvert sur `k >= 3` continents, preuve anti-détournement dormant `N_s > Delta_R + 2`, `l4_l7.sock` banni, `r6OpticalDiodeOneWayVerified == true`, `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Défaut d'enclave silicium (`earth_silicon_enclave_supply_fault`)** | **Stochastique** | `base_hazard_rate_bp = 3 300`, `irreducible_floor_bp = 200`, `towns_weight_bp = 5 000` (`k3_silicon_enclave_diversity_min`, `conscientiousness_bp`), `peer_weight_bp = 5 000` (`k3_producer_redundancy_bp`), `max_nudge_delta_bp = 3 000`, `variance = 1 700`, défaut `TRADE_SHOCK`. |
| **Poussée de sondes sur carapace `VLAN 40` (`earth_vlan40_carapace_probe_surge`)** | **Stochastique** | `base_hazard_rate_bp = 3 000`, `irreducible_floor_bp = 150`, `towns_weight_bp = 6 000` (`stage3_corridor_ratio_bp`, santé audit zéro-DID), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 2 700`, `variance = 1 500`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` et audits des lois de conservation identiques sur `40 ans` (*Villes*) et `300 ans` (*Terre*).
* **`HG2` :** `layer7StoredMemberDidAndBallotCount == 0` ; `personalBlameOrAccusationAttached == false` ; signaux aveugles d'anomalie `k >= 5`.
* **`HG3` :** `r0SurvivalBaselineSevered == false`, extinction d'alerte `<= 259 200 s`, sûreté `N_s > Delta_R + 2`, successeurs `<= 1 500 bp`.
* **`HG4` :** Basculement multi-caisses (`<= 3 300 bp`), diversité silicium `k >= 3` et jauges mécaniques en laiton abaissent les risques de capture au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Contrôles ouverts `< 5 NTU`, verrous SRAM `< 5 ms`, cuivre `>= 9 900 bp` / mine urbaine `>= 9 500 bp` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** `QUALITY_HARDWARE_ROOT (0x02)` rejeté (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; effacement `col-kmsd` `< 100 ms` et `vlan40ToolCallAuthorityCount == 0` vérifiés ; zéro ingestion Couche 7 réelle (`H-SBR-7`).
* **Liaison `v3.6` ***Voie de Paix*** de Défense Zéro-Contagion (`LENS-PSI-PEACEWAY`, `/l6/psi/peaceway`) :** Garde ***Bouclier Vivant*** intact (`existingWaveGLensesPreserved == true`), verrouillant `singleJurisdictionContagionFirewallVerified == true`, `0` DID frères en `VLAN 40`, banque `<= 3 300 bp`, bascule `<= 60 s`, anti-SLAPP solidaire et zéro milice (`shacl_psi_peaceway_v36.jsonld`).
