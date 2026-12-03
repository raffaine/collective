# Macro-scénario Épsilon : Tiers-lieu de ruelle, calcul hydronique et carapace coopérative (`SCN-EPSILON-COWORK`)

* **Identifiant canonique du scénario :** `SCN-EPSILON-COWORK` (Correspondance 1-pour-1 avec [docs/scenarios/epsilon_coworking/qc/README.md](../../../scenarios/epsilon_coworking/qc/README.md))
* **Vague horizontale :** `Vague E` (Tiers-lieu, recherche épistémique, culture et guildes polycentriques)
* **Portée Horizons :** **Horizons : Villes** (`R3`–`R4`) · **Horizons : Terre** (`R5`–`R6`)
* **Ancrage du bassin versant de référence :** *Bassin du Saint-Laurent / Tiohtià:ke / Rosemont, Saint-Henri & Montréal* (`~12 000 km2`, pavillons de tiers-lieu à `<= 500 m` des gares `STM`/`REM` et rail électrifié en `BIOME-02`/`04` hors plaines `100 ans`, acheminant `320 000`–`333 150 mK` d'eau hydronique sur `<= 150 m` hors gel `>= 1 500 mm` vers bains `Zêta` et serres d'hiver `Gamma`)
* **Biomes naturels planétaires principaux :** `NBIOME-05`, `06`, `07`, `12` (ancrer les ambassades portuaires coopératives fédérées et les boucles de contenants consignés sans plastique)
* **Charte du Conseil :** [HORIZONS_STEWARDSHIP_COUNCIL.md](../../../HORIZONS_STEWARDSHIP_COUNCIL.md) (`HORIZONS-COUNCIL-V1.0`)
* **Manifeste stochastique :** [stochastic_manifest.json](../stochastic_manifest.json)
* **Équivalent local Oasis (`fr-CA`) :** [docs/scenarios/epsilon_coworking/qc/README.md](../../../scenarios/epsilon_coworking/qc/README.md)
* **Version anglaise canonique :** [../README.md](../README.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Vision verticale d'échelle : Oasis (`R0`–`R2`) → Villes du Saint-Laurent (`R3`–`R4`) → Terre planétaire (`R5`–`R6`)

Le Scénario Épsilon transforme le télétravail isolé, les emballages jetables de livraison et l'écrasante paperasse corporative en **tiers-lieux accueillants en bout de rail, communs informatiques chauffant les quartiers l'hiver (`-25 °C` / `248 150 mK`) et carapaces coopératives juridiquement étanches** :

* **Socle Oasis (`R0`–`R2`) :** Intègre le **Domaine A (`EpsilonThirdPlacePortalAndComputeNode`)** et le **Domaine B (`EpsilonCooperativeCarapaceAndGpoNode`)** : **Portail municipal ouvert du voisin Zéro-ID** sur rue (`P4` **`AnonymousThirdPlaceAndPortalSanctuaryPassV50`**) ; commutateurs rotatifs physiques en laiton coupant matériellement les portatifs externes **`VLAN 40` DMZ** des **`VLAN 30` Communs souverains** ; salles d'étude silencieuses **`<= 400 cB`** ; récupération de chaleur de calcul par plaques froides **`>= 8 000 bp`** (`320 000`–`333 150 mK`) vers bains `Zêta` et serres `Gamma` avec îlotage `< 16 ms` (`Hydro-Québec` / `CSA C22.2` / `IEEE 1547`, batterie tampon Sodium-ion `-20 °C`, verrou `LiFePO4 <= 0 °C`) ; **Hyperviseur enveloppant de plancher multi-guildes** gouvernant `K` nœuds superposés via baux physiques aveugles au domaine `EnvelopingBoundaryLeaseV50` (`cB`/`mW`/`mK`/`mm`) et **Jurisprudence à deux vitesses** ; **`Carapace-comme-Service`** (enclave tripartite québécoise : `art. 2267 C.c.Q.` + Coopérative de solidarité ou de travail *Loi sur les coopératives* RLRQ c. C-67.2 & *Loi sur l'économie sociale* RLRQ c. E-1.1.1 + `FUS` `art. 1270 C.c.Q.` + `GPO` + **Caisse d'économie solidaire Desjardins** & réseau des **Accorderies** + pare-feu parapluie **`nodeCommonsLegalLiabilityShielded == true`**) ; versements conformes aux normes du travail `LNT` (`RLRQ` c. N-1.1) et conventions syndicales directement au **Fonds personnel privé non custodial `R0`** plus la **Réserve personnelle de mobilité « Passe-Libre »** (`layer7FreePassPersonalBufferEnabled == true`, `r0PersonalFundCustodyForbidden == true`, `generalLensCurrencyFieldsCount == 0`) ; et **`CircularReturnableL7DeliveryMontageV50`** (`0 mg` d'emballage jetable, `>= 500` cycles, retour `>= 9 500 bp`, assainissement `MAPAQ` `>= 355 150 mK`).
* **Horizons : Villes (`Bassin du Saint-Laurent` `R3`–`R4`, Bassin versant et biorégion) :** Implante les tiers-lieux à `<= 500 m` des gares `STM`/`REM` et quais fluviaux dans `BIOME-02`/`04` sur socles acoustiques en pierre `>= 2 650 kg/m3` hors des plaines `100 ans` (`>= 100 m` fleuve / `>= 30 m` tributaires), acheminant une chaleur hydronique en boucle fermée (`0 L/jour` d'évaporation, `0 mK` d'échauffement fluvial) sur `<= 150 m` sous le gel (`>= 1 500 mm`) et filtrant les eaux de lavage consigné par noues à roseaux `< 5 NTU`.
* **Horizons : Terre (`R5`–`R6`, Échelle continentale et planétaire, `300 ans`, `3`–`8` Générations) :** Élève les têtes de ligne côtières `BIOME-04`/`07` en **Ambassades portuaires coopératives fédérées** traitant douanes virtuelles `col-adversaryd` `VLAN 40`, assurances de coque et quais à contenants consignés zéro plastique (`NBIOME-12`, retour `>= 9 500 bp`, rinçage `>= 355 150 mK`) le long du rail électrifié (`160 kj_per_t_km`), des barges (`110 kj_per_t_km`) et des catamarans (`35 kj_per_t_km`) avec zéro garde de fonds `R0` ni fuite de membres (`H-SBR-7`).

```mermaid
flowchart LR
    subgraph Oasis["Oasis (Couche 1b-Micro, R0-R2)"]
        O1["Portail P4 Zéro-ID, commutateur laiton VLAN 40/30 & calme <= 400 cB"]
        O2["Carapace-comme-Service (Phi_t = 0), calcul >= 8 000 bp & Passe-Libre R0"]
    end
    subgraph Towns["Horizons : Villes — Bassin du Saint-Laurent (R3-R4)"]
        T1["Halles <= 500 m des gares sur socles >= 2 650 kg/m3 (hors crues)"]
        T2["Boucles <= 150 m hors gel -> Zêta/Gamma & lavage >= 9 500 bp"]
    end
    subgraph Earth["Horizons : Terre — 12 Biomes (R5-R6, 300 ans)"]
        E1["Ambassades portuaires VLAN 40 fédérées (RLRQ c. C-67.2)"]
        E2["Refus d'urgence : zéro rupture de coupure ni verrou de dette"]
        E3["Lignées DIPLOMATIC_MEDIATOR & cadrans laiton Ancres-souvenirs"]
    end

    O1 & O2 -->|"OasisWatershedAggregateDigest (64B, 0x01)"| T1
    T1 <-->|"Chaleur 320 000-333 150 mK & retours 0 mg jetable"| T2
    T2 -->|"HorizonsTownsBioregionDigest (64B, 0x01) + CrossScaleRecord"| E1
    E1 -->|"Compensation non coercitive Treaty_CID & GPO"| E2
    E2 -->|"Isolement VLAN vérifié & mobilité R0"| E3
```

---

## 2. Défaillances structurelles de la Couche 7 virtuelle à macro-échelle

*(Modélisé exclusivement via représentants virtuels déterministes dans `col-adversaryd` sur `VLAN 40` DES sous `H-SBR-7` ; aucun courtier de baux commerciaux, aucune plateforme précaire de livraison à la tâche ni aucun serveur de paie externe n'est raccordé.)*

### A. Défaillances biorégionales et de bassin versant (`Horizons : Villes`)
* **Défaillance envers la société :** Les baux commerciaux spéculatifs chassent les salles de quartier non marchandes hors des artères ; la tenue de livres `TPS/TVQ`, l'assurance parapluie et les portatifs d'employeurs truffés de logiciels espions (`MDM`) enferment les télétravailleurs dans des logements solitaires pendant que les ateliers superposés se disputent sur le bruit.
* **Défaillance envers l'écologie et la lithosphère :** Les parcs de bureaux autoroutiers pavent les plaines alluviales (`NBIOME-06`), les centres de données commerciaux rejettent des mégawatts dans l'air d'hiver au lieu de chauffer le voisinage et les emballages jetables de livraison bouchent les égouts pluviaux vers le fleuve.

### B. Défaillances continentales et planétaires (`Horizons : Terre`)
* **Défaillance envers la société :** Lors de gels commerciaux ou audits portuaires (`earth_carapace_embassy_audit`), des courtiers centralisés tentent d'enfermer les coopératives portuaires dans des quotas d'exportation asservis ou de restreindre l'autonomie personnelle tant que les **tampons « Passe-Libre » `R0`** et le bouclier **`nodeCommonsLegalLiabilityShielded == true`** ne tiennent pas ferme.
* **Défaillance envers l'écologie et la lithosphère :** L'étalement portuaire sur les silts liquéfiables `NBIOME-12` et le fardage jetable à `0 %` de retour inondent les gyres océaniques de microplastiques tout en coupant les débardeurs de leurs bassins versants.

---

## 3. Fondements biophysiques, géologiques, évolutifs et logistiques

### 3.1. Emprises compactes, socles acoustiques et hydronique en boucle fermée (`Villes`)
* **Assise sur roc et isolation de masse (`>= 2 650 kg/m3`) :** Les tiers-lieux en bout de rail reposent sur terrasses fermes ou socle rocheux hors silts liquéfiables, argiles sensibles et plaines `100 ans` (`>= 100 m` fleuve / `>= 30 m` tributaires). Les socles pierre et baffles chanvre-chaux isolent passivement les salles de concentration `<= 400 cB` face aux vibrations ferroviaires `Bêta`.
* **Hydronique en boucle fermée (`0 L/jour` évaporé, `0 mK` sur rivières) :** Les plaques froides en cuivre font circuler l'eau chaude en boucles `PEX-a` fermées (`>= 8 000 bp` de capture à `320 000`–`333 150 mK`) sous le seuil de gel (`>= 1 500 mm`) sur `<= 150 m` droit vers les bains `Zêta` et serres d'hiver `Gamma`, tandis que les eaux de rinçage des quais (`>= 355 150 mK` `MAPAQ`) traversent des noues à roseaux `< 5 NTU`.

### 3.2. Hyperviseur enveloppant multi-guildes et isolement `VLAN 40`/`VLAN 30` (`Villes`)
* **Planchers aveugles au domaine (`K` cellules superposées) :** Au lieu de conflits bilatéraux en `O(K^2)`, l'**Hyperviseur enveloppant de plancher multi-guildes** gouverne strictement `cB`, `mW`, `mK` et `mm` via `EnvelopingBoundaryLeaseV50`, appliquant la **Jurisprudence à deux vitesses** (préemption L2 en microsecondes + Diffs sémantiques en Voie lente ratifiés sous `V_i(t) = 10 000 bp + R_i(t)`).
* **Coupure physique en laiton et livres cloisonnés :** Des sélecteurs rotatifs en laiton rompent mécaniquement toute continuité entre trafic externe `VLAN 40` et maillage souverain `VLAN 30` ; **zéro** lentille générale de Couche 6 n'affiche de champ monétaire (`generalLensCurrencyFieldsCount == 0`).

### 3.3. Ambassades portuaires fédérées et boucles maritimes consignées (`Terre`)
* **Infrastructures portuaires sans étalement (`NBIOME-05`–`12`) :** Aux jonctions `BIOME-04`/`07`, les tiers-lieux servent d'ambassades portuaires coopératives non extractives (RLRQ c. C-67.2 & c. E-1.1.1), compensant achats `GPO` et douanes maritimes dans `col-adversaryd` `VLAN 40` tout en préservant `nodeCommonsLegalLiabilityShielded == true`.
* **Retours circulaires sur quai (`>= 9 500 bp` de retour) :** `CircularReturnableL7DeliveryMontageV50` impose **`0 mg` d'emballage jetable**, `>= 500` cycles, `>= 9 500 bp` de récupération et un rinçage thermique `>= 355 150 mK` (`160 kj_per_t_km` rail / `110 kj_per_t_km` barge / `35 kj_per_t_km` catamaran), réduisant drastiquement les plastiques marins `NBIOME-12`.

### 3.4. Synergie géothermique et souveraineté commerciale anti-servitude (`Terre`)
* **Intégration thermique (`320 000`–`333 150 mK`) :** Les pôles portuaires boréaux `NBIOME-08`/`09` couplent hydronique informatique et boucles géothermiques basse enthalpie pour maintenir tempérées bibliothèques de semences (`Iota`) et bains de quai sans brûler de combustibles fossiles.

---

## 4. Jouabilité événementielle, Trois Domaines, Vignettes (`T1`–`T5`) et Test de la table de cuisine

* **Calibration des Trois Domaines (`Horizons : Villes` et `Horizons : Terre`) :**
  * **Le Sanctuaire :** Accueil sans identité au porche (`P4` `AnonymousThirdPlaceAndPortalSanctuaryPassV50`), tables calmes `<= 400 cB`, déclic tactile du commutateur laiton `VLAN 40`/`30`, **Fonds personnel privé non custodial `R0`** et **Réserve « Passe-Libre »** (`r0PersonalFundCustodyForbidden == true`, `layer7FreePassPersonalBufferEnabled == true`).
  * **Le Socle :** Capture hydronique `>= 8 000 bp` (`320 000`–`333 150 mK` sur `<= 150 m` hors gel), `EnvelopingBoundaryLeaseV50`, `Carapace-comme-Service` (RLRQ c. C-67.2), `CircularReturnableL7DeliveryMontageV50` (`0 mg` jetable, `>= 9 500 bp`, `>= 355 150 mK`), îlotage `< 16 ms` et implantation `<= 500 m` des gares.
  * **L'Âme :** Transformer des stationnements glacés en porches chaleureux où équipages de barges, artisans et voisins se croisent sans pression marchande.
* **Arc de crise planétaire (*La Tentation de l'urgence*) :** Durant des gels portuaires `SYSTEMIC_CRISIS`, des blocs commerciaux pressent votre Émissaire de contourner l'isolement rotatif `VLAN 40`/`VLAN 30` pour brancher des API externes ou d'enfermer les coursiers dans des quotas liés par dette. Refuser défend `nodeCommonsLegalLiabilityShielded == true`, les tampons « Passe-Libre » `R0`, les portails `P4` et le chauffage hydronique `>= 8 000 bp`.
* **Schéma topologique minimal à cinq repères (`Modal 3`, Zéro SIG) :** Affiche `(a)` les portails `<= 500 m` de gare et bassins `<= 200 m`, `(b)` les liaisons hydroniques `<= 150 m` vers `Zêta`/`Gamma`, `(c)` les zones acoustiques `EnvelopingBoundaryLeaseV50` (`<= 400 cB`), `(d)` l'état des ambassades `VLAN 40` et retours `>= 9 500 bp`, et `(e)` les déplacements `d` de l'Avatar.

### 4.1. Arc de construction en trois temps (`2`–`5 ans`, Gares et carapaces du Saint-Laurent)
| Temps de la chronique | Fenêtre typique | Friction Couche 7 virtuelle / humaine et résolution | Effet sur la vignette et la chronologie |
| :--- | :---: | :--- | :--- |
| **Temps 1 — Baux commerciaux, responsabilité et audits L7** | `1`–`6 mois` | `col-adversaryd` `VLAN 40` simule des bailleurs et auditeurs exigeant une société distincte par artisan (`towns_l7_carapace_audit_friction`) ; `V_i(t) = 10 000 bp + R_i(t)` ratifie la carapace unifiée `RLRQ` c. C-67.2 pour tiers-lieux `<= 500 m`. | Ouvre les dépôts grillagés en porches civiques chaleureux (`T1` → `T2`). |
| **Temps 2 — Frictions de plancher et pose des commutateurs** | `1`–`2 ans` | Établis, télétravailleurs et boucles de bains se disputent bruit et chaleur (`towns_hydronic_or_portal_overload`) ; `EnvelopingBoundaryLeaseV50` (`<= 400 cB`), sélecteurs laiton `VLAN 40/30` et conduites `>= 8 000 bp` ramènent le calme (`T2`–`T3`). | Fait basculer les gares vers des salles calmes et quais propres `T2`–`T3`. |
| **Temps 3 — Compensation `VLAN 40` et boucle `>= 9 500 bp`** | `2`–`5 ans` | Les ambassades portuaires synchronisent retours `GPO` (`0 mg` jetable) et versements conformes `LNT` vers les réserves « Passe-Libre » `R0` des gardiens, réduisant la dépendance dans tout le bassin. | Accélère la ligne du temps vers des tiers-lieux lumineux `T4`–`T5`. |

### 4.2. Progression des vignettes vivantes à cinq paliers (`T1`–`T5`)
| Palier | Bascule de scène visuelle (*Couche 7 déclinante* → *Collectif florissant*) |
| :--- | :--- |
| **`T1` (`D_t > 8 000`, `F_eco < 3 000`)** | Guérites de quai à barbelés, asphalte brûlant en été et glacé en janvier, refroidisseurs diesel rugissants gaspillant la chaleur de serveurs au ciel et montagnes de contenants jetables détrempés. |
| **`T2` (`D_t 6 001`–`8 000`)** | Fracture fertile : porches de bois greffés aux gares `<= 500 m` sur socles pierre `>= 2 650 kg/m3` pendant que les commutateurs rotatifs `VLAN` en laiton s'installent sur bureaux isolés au chanvre. |
| **`T3` (`D_t 3 501`–`6 000`)** | Colonne hybride : eau de serveurs `320 000`–`333 150 mK` filant en silence sous tranchées hors gel vers tomates et pousses `Gamma` pendant que triporteurs `Bêta` échangent gamelles inox (`>= 355 150 mK`). |
| **`T4` (`D_t 501`–`3 500`)** | Carrefour cohérent : voisins consultant calendriers papier sans identité autour d'un café d'orge grillée dans des galeries calmes (`<= 400 cB`) pendant que des signataires rotatifs bouclent les caisses `GPO` aux deux semaines. |
| **`T5` (`D_t <= 500`, `F_eco >= 8 200`)** | Collectif florissant : ambassades portuaires bois-et-pierre bourdonnant doucement près des quais calmes pendant que **des cadrans rotatifs gravés en laiton `VLAN 40`/`30` comme Ancres-souvenirs** marquent les salles ouvertes. |

### 4.3. Test obligatoire de la table de cuisine
| Critère | Réponse citoyenne concrète (*Norme de la Cuisinière* — `SCN-EPSILON-COWORK`) |
| :--- | :--- |
| **1. Preuve sensorielle (`10 ans` `Villes` / `100 ans` `Terre`)** | Les porches matinaux près des gares (`<= 500 m`, accueil anonyme `P4`) embaument le café d'orge près de salles calmes `<= 400 cB` dont les conduites chaudes (`>= 8 000 bp`, `320 000`–`333 150 mK`) maintiennent bains fumants et basilic en serre sous `-25 °C`. Les voisins échangent ragoûts et soupes aux pois en **gamelles thermiques inox** consignées (`0 mg` jetable, retour `>= 9 500 bp`, rinçage `>= 355 150 mK`) sans aucune application de pistage. À `100 ans` sur Terre, les ambassades portuaires protègent le travail coopératif outre-mer. |
| **2. Plafond de labeur et dignité (`<= 15 h/sem`)** | Tenue de livres regroupée `Carapace-comme-Service`, signataires fiduciaires en rotation et versements directs au fonds privé `R0` + **réserve « Passe-Libre »** (`<= 900 min/sem`) éliminent paperasse solitaire et servitude financière. |
| **3. Goût de l'échec et tampons de choc** | Quand audits externes (`towns_l7_carapace_audit_friction`) ou gels frappent, les tiers-lieux `<= 500 m` restent ouverts, les boucles de calcul chauffent les douches et les réserves « Passe-Libre » `R0` garantissent la mobilité personnelle. |
| **4. Joie quotidienne** | Tourner le lourd commutateur laiton `VLAN 40` au repos au crépuscule pour traverser le couloir et partager un café d'orge avec cheminots, tricoteuses et aînés sur un banc ensoleillé. |

---

## 5. Lentilles applicatives Couche 6 (`0..N`) et gardes SHACL pré-vol

*(Toutes les lentilles Épsilon imposent `generalLensCurrencyFieldsCount == 0`, `r0PersonalFundCustodyForbidden == true`, renvoient `HTTP 405` sur écriture directe `L1`–`L5`/`L7` et exigent des Relectures déterministes sur `HorizonsDraftProposalPayload` `320 B` et compensations `FROST`.)*

| Échelle | Lentille de domaine / Route d'ancrage | Gardes SHACL pré-vol et portée de relecture (*Read-Back*) |
| :--- | :--- | :--- |
| **`Villes` (`R3`–`R4`)** | **Hyperviseur de plancher tiers-lieu et Portail Zéro-ID** (`envelope:hypervisor`, `neighbor:public`) | Impose implantation `<= 500 m` de gare, calme `<= 400 cB`, coupure matérielle `VLAN 40`/`30`, routage hydronique `>= 8 000 bp` (`320 000`–`333 150 mK`, `<= 150 m`), Relectures Deux Vitesses et accueil `P4` `0` témoin. |
| **`Villes` (`R3`–`R4`)** | **Console `Carapace-comme-Service` `GPO` et livraisons consignées** (`carapace:fiduciary`, `corridor`) | Enclave cloisonnée gardant la comptabilité hors de `generalLensCurrencyFieldsCount == 0` ; impose `nodeCommonsLegalLiabilityShielded == true`, `0 mg` jetable (`>= 9 500 bp` retour / `>= 355 150 mK`), plancher `LNT`/syndical et tampons « Passe-Libre » `R0`. |
| **`Terre` (`R5`–`R6`)** | **Lentille carapace portuaire fédérée et quais** (`/api/l6/v1/horizons/{diplomacy,planetary}`) | Coordonne douanes et ambassades virtuelles `col-adversaryd` `VLAN 40` sans exposer de listes `did:peer` (`H-SBR-7`), équilibrant retours de contenants pélagiques par réciprocité bilatérale. |

---

## 6. Gouvernance polycentrique, bornes de non-coercition et Fission gracieuse cérémonielle

* **Plancher aveugle au domaine (`N_s > R_i(t) + 2`) et limites à deux vitesses :** L'**Hyperviseur enveloppant** gère `cB`/`mW`/`mK`/`mm` sans scruter ni dicter les **Quatre Piliers Constitutionnels** internes d'un nœud-enfant ; les signataires `carapace:fiduciary` tournent par tirage au sort (`Sortition VRF`) jusqu'à extinction `Phi_t = 0`.
* **Liberté `R0` non custodiale (`r0PersonalFundCustodyForbidden == true`, `layer7FreePassPersonalBufferEnabled == true`) :** Le Collectif ne détient jamais les fonds personnels d'un membre ni ne restreint sa mobilité L7 indépendante — brisant toute dépendance commerciale sans coercition financière.
* **Fission `Psi` cérémonielle :** Les pôles qui se scindent répartissent commutateurs `VLAN`, vannes hydroniques et stocks `GPO` équitablement tout en transférant plans ouverts du portail et de l'hyperviseur (`Iota`) sans frais de sortie.

---

## 7. Gouverner la portée Couche 7 virtuelle (`VLAN 40`, `H-SBR-7`)

| Mode de portée | Bassin versant / Municipal (`Villes`) | Continental / Intergouvernemental (`Terre`) | Gardes constitutionnels (`Isolement VLAN & anti-servitude`) |
| :--- | :--- | :--- | :--- |
| **1. Engagement transitoire / diplomatique** | Regroupe achats `GPO` de composants feuilles, paie conforme `LNT` (`RLRQ` c. N-1.1) / `Code du travail` (`RLRQ` c. C-27) / `RRQ`/`RQAP`/`AE`, permis en coffre privé `R0` (`OIQ`, `OAQ`, `CCQ`, `CMQ`, `OIIQ`, `Barreau`) et livraisons `CircularReturnableL7DeliveryMontageV50` sous plafond `Phi_t`. | Dédouanement fédéré et assurance maritime parapluie `VLAN 40` dans `col-adversaryd` DES (`H-SBR-7`) via `NEQ` coopératif uniquement (`Revenu Québec`/`ARC`, `REQ`). | `did:peer` retirés à `l6_l7.sock` (Camouflage sémantique ordinaire) ; salaire minimum + plancher syndical + réserve « Passe-Libre » `R0` et minimalité commerciale (`Phi_t -> 0`). |
| **2. Bouclier purement défensif** | **Enclave tripartite québécoise (art. 2267 `C.c.Q.` + Coopérative RLRQ c. C-67.2 & RLRQ c. E-1.1.1 + `FUS` art. 1270 `C.c.Q.`) et finance solidaire (`Desjardins` / `Accorderies`) :** Met artisans, cuisinières et coursiers à l'abri de toute poursuite ou responsabilité solidaire. | Défense mutuelle coopérative interportuaire contre expulsions de bailleurs ou injonctions de chaînes d'approvisionnement (`nodeCommonsLegalLiabilityShielded == true`). | Coupure rotative matérielle `VLAN 40`/`VLAN 30` ; zéro champ monétaire en lentilles courantes ; `Loi 25` et `Loi 101` ; effacement KMS `< 100 ms`. |

---

## 8. Cycle autopoïétique, Biomes naturels (`NBIOME-01`..`12`), Succession et Réconciliation de double parcours

* **Genèse à double domaine (`EpsilonThirdPlacePortalAndComputeNode` + `EpsilonCooperativeCarapaceAndGpoNode`) et Décommissionnement en `6` portes :** Installe portails sur rue `P4` zéro-ID, commutateurs rotatifs `VLAN 40`/`30` en laiton, cabines chanvre-chaux `<= 400 cB`, grappes de calcul sur plaques froides (`>= 8 000 bp`), contrôleurs Deux Vitesses, modèles de carapace `RLRQ` c. C-67.2, portefeuilles non custodiaux « Passe-Libre » `R0` et stations consignées `>= 9 500 bp` ; évolue via contrôleurs hydroniques RISC-V (`Pi`) et calcul natif ouvert (`Zéro`, canaris Oasis `10 000` ticks) ; et exécute **la fermeture propre en `6` portes** : migrer tâches `Zéro`/`Iota`/`Xi` et baux `EnvelopingBoundaryLeaseV50` des `K` nœuds enfants, solder à zéro engagements fiscaux/assurantiels/`GPO` (`Phi_t = 0`), transférer contenants consignés et serveurs vers `Alpha`/`Iota`/`Mu`, archiver précédents Voie lente dans les **Trois Bibliothèques Souveraines**, régler `BCC` à `0`, puis fermer `l6_l7.sock` et effacer `col-kmsd` en `< 100 ms`.
* **Couplage aux Biomes naturels :** Ancre les portails compacts de gare dans les corridors `NBIOME-05`/`06`/`07`/`12` hors silts liquéfiables, protège rivières via boucles fermées `0 L/jour` et noues `< 5 NTU` et stoppe les plastiques côtiers jetables (`NBIOME-12`).
* **Succession des Avatars (`avatar_lineage_engine.hpp`) :**
  * *Haute culture (`>= 7 000 bp`) :* Forme des gardiens **`DIPLOMATIC_MEDIATOR`** à forte `extraversion_bp` (`active_reputation_bp <= 1 500 bp` après `Wisdom_Anchor`) tissant les frontières entre mondes.
  * *Basse culture / Conflit de bail (`< 4 000 bp`) :* Les blocages de frontière ou fuites `VLAN 40` élèvent des gardiens rigoureux d'isolation matérielle et de médiation coopérative.
* **Réconciliation de double parcours (`CrossScaleReconciliationRecord`, `0x01`) :** Épingle `(avatar_id, lineage_root_cid[32], towns_epoch_tick, earth_epoch_tick, d_t_bp)`. Si le Bassin du Saint-Laurent suspend un contrat portuaire pour dérive d'isolement `VLAN`, bruit excessif (`> 400 cB`) ou manquement salarial (`SUSPENDED_LOCAL_FLOOR_GUARD`), `Terre` rejoue de manière déterministe depuis `towns_epoch_tick` en redirigeant les cargaisons par `k >= 3` ambassades redondantes, inscrit une **Révision de chronique sur papier de chiffons `Iota`** et fait éclore les **Ancres-souvenirs du Saint-Laurent** (**cadrans rotatifs gravés en laiton `VLAN 40`/`30`**) dans les salles diplomatiques.

---

## 9. Spécification stochastique en cascade (`stochastic_manifest.json`) et Portails (`HG1`–`HG6`)

### A. Pont stochastique `Oasis (0x01) -> Horizons : Villes`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Planchers isolement, hydronique et carapace** | **Déterministe** | Coupure matérielle `VLAN 40`/`30`, salles d'étude `<= 400 cB`, hydronique `>= 8 000 bp` (`320 000`–`333 150 mK`, `<= 150 m` hors gel), gares `<= 500 m` (`>= 2 650 kg/m3`), `0 mg` jetable (`>= 9 500 bp` retour / `>= 355 150 mK`), `nodeCommonsLegalLiabilityShielded == true`, `r0PersonalFundCustodyForbidden == true`, `generalLensCurrencyFieldsCount == 0`. |
| **Friction d'audit de carapace L7 (`towns_l7_carapace_audit_friction`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 50`, `oasis_weight_bp = 5 000` (réserve carapace coopérative `RLRQ` c. C-67.2), `peer_weight_bp = 5 000`, `max_nudge_delta_bp = 2 100`, `variance = 1 100` + `col-adversaryd` DES. |
| **Surcharge hydronique ou de portail (`towns_hydronic_or_portal_overload`)** | **Stochastique** | `base_hazard_rate_bp = 1 800`, `irreducible_floor_bp = 75`, `oasis_weight_bp = 6 000` (`hydronic_heat_recovery_min_bp`, équilibre Deux Vitesses), `peer_weight_bp = 4 000`, `max_nudge_delta_bp = 1 600`, `variance = 900`. |

### B. Pont stochastique `Horizons : Villes (0x01) -> Horizons : Terre`
| Phénomène | Mode | Règle déterministe / A priori et signaux modulateurs |
| :--- | :--- | :--- |
| **Ambassades portuaires fédérées et boucles de retour** | **Déterministe** | Ambassades portuaires virtuelles `VLAN 40` (`H-SBR-7`), contenants maritimes consignés `>= 9 500 bp` (`0 mg` jetable), `layer7FreePassPersonalBufferEnabled == true`, `r5R6ZeroTerritorialCoercionVerified == true`. |
| **Audit d'ambassade de carapace (`earth_carapace_embassy_audit`)** | **Stochastique** | `base_hazard_rate_bp = 2 900`, `irreducible_floor_bp = 150`, `towns_weight_bp = 5 000` (`bioregion_f_eco_bp`, `D_t`, conformité d'audit), `peer_weight_bp = 5 000` (`peer_bcc_reciprocity_bp`), `max_nudge_delta_bp = 2 600`, `variance = 1 500`, régime par défaut `REGULATORY_FRICTION`. |
| **Friction portuaire des contenants consignés (`earth_returnable_port_friction`)** | **Stochastique** | `base_hazard_rate_bp = 2 400`, `irreducible_floor_bp = 100`, `towns_weight_bp = 6 000`, `peer_weight_bp = 4 000` (`stage3_corridor_ratio_bp`), `max_nudge_delta_bp = 2 200`, `variance = 1 200`. |

### C. Portails de vérification (`HG1`–`HG6`)
* **`HG1` :** Zéro flottant IEEE-754 ; relecture `SplitMix64` bit-à-bit identique sur `40 ans` (`Villes`) et `300 ans` (`Terre`).
* **`HG2` :** Zéro fuite d'identité `did:peer` via `l6_l7.sock` (Portail `P4` Zéro-ID, Camouflage sémantique ordinaire et `Loi 25` vérifiés) ; `r0PersonalFundCustodyForbidden == true`.
* **`HG3` :** Bail aveugle au domaine `EnvelopingBoundaryLeaseV50`, `layer7FreePassPersonalBufferEnabled == true`, pactes portuaires non coercitifs (`r5R6ZeroTerritorialCoercionVerified == true`), successeurs non héréditaires `<= 1 500 bp`.
* **`HG4` :** Une bonne santé d'audit coopératif, le couplage hydronique et `stage3_corridor_ratio_bp` réduisent le risque au-dessus de `irreducible_floor_bp >= 50 bp`.
* **`HG5` :** Récupération thermique `>= 8 000 bp` (`0 L/jour` évaporation), calme `<= 400 cB`, `0 mg` jetable / retour `>= 9 500 bp` / rinçage `>= 355 150 mK` et **Test de la table de cuisine** vérifiés.
* **`HG6` :** Paquets `QUALITY_HARDWARE_ROOT (0x02)` rejetés (`REJECTED_HARDWARE_ROOT_AIRGAP`, `H-SBR-6`) ; isolement matériel rotatif laiton `VLAN 40`/`30` vérifié ; zéro ingestion L7 réelle (`H-SBR-7`).
