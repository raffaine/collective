# Scénario Mu : Déconstruction urbaine en cinq flux, biocharbon par pyrolyse et récupération des nutriments (`SCN-MU-EXTRACTION`)

* **Identifiant :** `SCN-MU-EXTRACTION`
* **Onda / Vague horizontale :** Vague D (Terre régénératrice, déconstruction, matériaux et architecture)
* **Version anglaise canonique :** [../README.md](../README.md) ([Suite détaillée EN](../detailed/README.md))
* **Édition Brésil & Lusophonie (PT-BR) :** [../bra/README.md](../bra/README.md) ([Suite détaillée PT-BR](../bra/detailed/README.md))
* **Spécification complète versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Suite d'ingénierie autopoïétique détaillée (`v3.3`) :** [detailed/README.md](./detailed/README.md) ([01 Identités & ontologies](./detailed/01_identities_and_ontologies.md) · [02 Intentions sémantiques](./detailed/02_semantic_intents.md) · [03 UI/UX & lentilles](./detailed/03_ui_ux_and_lenses.md) · [04 Modèles de gouvernance](./detailed/04_governance_models.md) · [05 Flux BPMN](./detailed/05_bpmn_workflows.md) · [06 Fournisseurs & API L7](./detailed/06_layer7_providers_and_apis.md))
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Portée visée et vision du domaine

Le Scénario Mu constitue **le moteur de déconstruction circulaire, d'extraction urbaine et de récupération biogéochimique des nutriments** du Collectif (refermant la *rupture métabolique* sur le territoire de Montréal et du Saint-Laurent). Il abolit le concept de « déchet » en interceptant autant les résidus internes des îlots que les flux externes de démolition et de rebut de la Couche 7, pour les trier et raffiner en cinq filières de précision qui alimentent toute la biorégion :
1. **Bois de charpente d'époque (pruche, pin blanc, épinette, érable des triplex et entrepôts), brique d'argile rouge, pierre grise de Montréal et éléments architecturaux** ($\to$ `Scénario Xi` conforme `CSA O86` et `Scénario Alpha`).
2. **Métaux triés, déchets électroniques et concentrés de terres rares** ($\to$ fonderie du `Scénario Thêta` et réemploi informatique 20 ans du `Scénario Zéro`).
3. **Regranulation de thermoplastiques et élastomères propres** ($\to$ extrusion de filaments et granulés dans le `Scénario Alpha`).
4. **Biocharbon de pyrolyse sans fumée (`TLUD`), vinaigre de bois et chaleur hydronique de gaz de synthèse** ($\to$ sols de ***Terre Noire boréale* (*Terra Preta*)** dans `Scénario Êta`/`Gamma` et chauffage hydronique grand froid dans `Scénario Bêta`).
5. **Compost thermophile Classe A exempt de pathogènes (`55,0 °C` pendant `72 h` continues même à `-25 °C`) et struvite cristallisée ($\mathrm{MgNH_4PO_4 \cdot 6H_2O}$)** (refermant `90 %+` du cycle humain du phosphore et de l'azote).

---

## 2. Le portrait actuel (Couche 7) et ses failles structurelles

Dans l'économie linéaire héritée (« extraire-fabriquer-enfouir »), la gestion des matières et des chantiers produit quatre désastres structurels :

1. **Démolition au bélier et enfouissement :** Lors de la démolition de vieux triplex ou d'entrepôts industriels montréalais, les excavatrices broient des poutres centenaires de pruche et de pin blanc, du filage de cuivre, des radiateurs en fonte et des fenêtres intactes en gravats mélangés expédiés vers des sites d'enfouissement (Terrebonne, Lachenaie, Sainte-Sophie) — gaspillant `90 %+` de l'énergie grise incorporée.
2. **La rupture du cycle du phosphore et de l'azote :** Les villes importent des engrais phosphatés miniers et azotés fossiles Haber-Bosch, puis chassent les nutriments humains dans l'eau potable vers les égouts et le Saint-Laurent, favorisant les algues bleues tout en appauvrissant les sols agricoles.
3. **Contamination toxique et brûlage polluant :** Le bois de réemploi non contrôlé dissimule souvent peinture au plomb, amiante ou arsenic (`CCA`), tandis que le brûlage des résidus de taille emplit l'air de particules fines cancérigènes au lieu de séquestrer le carbone en biocharbon.
4. **Exportation de déchets électroniques et toxiques :** Des municipalités et courtiers revendiquent des bilans de « recyclage » en expédiant plastiques souillés, cartes électroniques toxiques et boues chimiques vers des dépotoirs informels à l'étranger.

---

## 3. Horizon élargi de fonctionnalités

Le Scénario Mu remplace les dépotoirs, engrais de synthèse importés et rejets toxiques par six boucles de raffinage fermées :

1. **Déconstruction chirurgicale en cinq flux ($\ge 9\,800\,\mathrm{bp}$ / `98,0 %` de détournement de l'enfouissement) :** Les équipes de déconstruction utilisent des spectromètres portatifs proche infrarouge (`NIR` polymères) et à fluorescence des rayons X (`XRF` métaux lourds) pour classer, déclouer et cataloguer poutres, pierres calcaires, briques, métaux et électroniques directement sur le chantier.
2. **Compostage thermophile Classe A hivernal (`BNQ 0413-200` / `EPA 503`) et cristallisation de struvite ($\ge 9\,000\,\mathrm{bp}$) :** Les matières organiques et solides des caveaux `Scénario Zêta` subissent en baies isolées grand froid une hygiénisation thermophile attestée matériellement ($\ge 328\,150\,\mathrm{mK}$ / `55,0 °C` continus pendant `72 heures`, avec remise à zéro instantanée du compteur de `72 h` au moindre fléchissement sous `55,0 °C`), tandis que les réacteurs à urine séparée précipitent $\ge 9\,000\,\mathrm{bp}$ (`90,0 %`) du phosphore et de l'azote sous forme de **cristaux purs et inodores de struvite** entre `[8 500, 9 200] mpH` (`pH 8,5` à `9,2`).
3. **Cornues de pyrolyse `TLUD` sans fumée et récupération de chaleur hydronique :** Les rémanents ligneux et résidus de coupe propres sont pyrolysés entre `[673 150, 823 150] mK` (`400` à `550 °C`) dans des cornues à post-combustion sans fumée — séquestrant le carbone stable en biocharbon poreux (inoculé avec compost Classe A et struvite pour produire une ***Terre Noire boréale* / *Terra Preta***) tandis que `100 %` de la chaleur d'échappement alimente les boucles hydroniques `PEX-a` du `Scénario Bêta` pour chauffer les baies de compost et logements en hiver (`-25 °C`).
4. **Phytominage de terrains industriels contaminés (*brownfields*) et quarantaine cryptographique (`TAINTED_HEAVY_METAL_ASH`) :** Lorsque des plantes hyperaccumulatrices (*Brassica juncea*, saule) extraient plomb, cadmium ou nickel d'anciennes friches industrielles de Montréal-Est ou Pointe-Saint-Charles, ou quand le `XRF` détecte peinture au plomb ou bois `CCA`, le lot reçoit une balise cryptographique immuable interdisant son entrée en agriculture/alimentation et l'aiguillant vers la vitrification ou récupération métallurgique fermée du `Scénario Thêta`.
5. **Le Registre d'exportation dangereuse prohibée (`Pacte constitutionnel zéro déversement`) :** Interdit constitutionnellement d'exporter tout déchet électronique dangereux, solvant chimique ou cendre contaminée vers un site d'enfouissement externe.
6. **Plan paramétrique de toilette sèche compostable à séparation physiognomique d'urine (`UrineDivertingDryCompostToiletBlueprintV50` — reliant `Scénario Alpha`, `Scénario Mu`, `Scénario Sigma` et `Scénario Êta`) :** Plan ouvert fabriqué dans le `Scénario Alpha` en deux formats — **`PORTABLE_CABIN_AND_CAMP_UDDT`** (unités portatives chauffées/isolées pour chalets, logements ou excursions hivernales `Scénario Bêta`) et **`COMMUNAL_KIOSK_PORTA_POTTY_UDDT`** (kiosques communautaires robustes *Kigumi* accessibles aux fauteuils roulants remplaçant les cabines chimiques bleues qui gèlent ou empestent sur les chantiers, ruelles vertes et parcs). Sa cuvette épouse la **physiognomie assise/suspendue masculine et féminine**, avec entonnoir frontal hydrophobe par effet Coanda ($\ge 9\,800\,\mathrm{bp}$ de séparation liquide vers une cassette scellée `UrineStruviteFeedstockCassetteV50` pour **cristallisation de struvite**) et trémie sèche arrière (`DryBiosolidCompostCassetteV50` vers le **compostage thermophile Classe A `72 h` à `55,0 °C`**). Sans une goutte d'eau ni raccord d'égout, elle élimine toute odeur à la source en dosant une **litière carbonée** issue de : (a) sciure et rabotures non traitées d'atelier `Scénario Alpha`, (b) copeaux aromatiques de pin/cèdre du `Scénario Êta`, ou (c) **sciure et copeaux urbains gratuits de Couche 7** récupérés chez les ébénistes et élagueurs de Montréal (validés propres par `XRF`/`NIR` sans colle de `MDF` ni `CCA`), mêlés à `5` à `10 %` de fines de biocharbon `TLUD` sous dépression `<= -25 Pa`. Des cassettes à baïonnette auto-obturantes et basculeurs automatisés coordonnés via **`Scénario Sigma`** (`ChorePoolRotationIntent` et `DrudgeryAutomationQuestIntent`) garantissent un vidage sans contact, sans odeur et sans tâche pénible.

---

## 4. La surface de la Couche 6 : besoins, intentions, représentations sémantiques et lentilles d'application

### A. Besoins humains et intentions canoniques
* **`EcologicalDeconstructionAndTriageIntent` :** Planification d'une équipe de déconstruction sélective ou enregistrement des matières entrantes sur les cinq canaux de tri (objectif $\ge 9\,800\,\mathrm{bp}$).
* **`PyrolysisAndTerraPretaIntent` :** Lancement d'une fournée de biocharbon en cornue `TLUD`, d'un palier thermophile de `72 heures` ou d'une précipitation de struvite.
* **`DryCompostToiletAndCarbonLitterIntent` (`UrineDivertingDryCompostToiletBlueprintV50`) :** Fabrication ou déploiement d'une toilette sèche portative (`PORTABLE_CABIN_AND_CAMP_UDDT`) ou d'un kiosque communautaire (`COMMUNAL_KIOSK_PORTA_POTTY_UDDT`), approvisionnement en sciure/copeaux/biocharbon vérifiés `XRF` (`Alpha` / `Êta` / sciure urbaine gratuite Couche 7) et échange sans contact des cassettes scellées (`UrineStruviteFeedstockCassetteV50` et `DryBiosolidCompostCassetteV50`) via les corvées rotatives `Scénario Sigma` et les tournées `Scénario Bêta`.
* **`PhytominingAndTaintQuarantineIntent` :** Balisage de biomasse de phytominage ou de bois au plomb/amiante/`CCA` avec le verrou immuable `TAINTED_HEAVY_METAL_ASH`.
* **`SolventAndPolymerRecoveryIntent` :** Envoi des thermoplastiques triés (`PEHD`, `PP`, `PETG`, `PLA`) vers lavage/granulation ou distillation en boucle fermée des alcools botaniques/cliniques usés (`Scénario Chi`/`Êta`).

### B. Représentations sémantiques et relectures déterministes (*Read-Backs*)
* **Propagation immuable de lignée de contamination (`https://w3id.org/collective/v1/`) :** Dans `col-commonsd`, tout lot portant `taintStatus: TAINTED_HEAVY_METAL_ASH` ou `UNSANITIZED_BIOSOLIDS` est empêché par validation `SHACL` d'alimenter le `Scénario Gamma` (alimentation), `Scénario Êta` (sols nourriciers), `Scénario Delta` (mobilier d'enfants) ou `Scénario Zêta` (logements).
* **Invariant de remise à zéro du compteur thermique continu de `72 heures` :** Si la sonde PT100 au cœur d'un andain chute sous `328 150 mK` (`55,0 °C`) à la 71e heure, la Couche 4 remet l'horloge sanitaire à `0 ms` — et la Couche 6 tait les notifications de routine jusqu'à l'achèvement ininterrompu de `259 200 000 ms` (`72 h`).
* **Relecture déterministe obligatoire de levée de quarantaine :** Libérer un lot de compost/struvite vers les potagers ou transférer une cendre contaminée vers le `Scénario Thêta` exige une **Relecture déterministe (*Read-Back*)** du journal thermique/pH complet et du spectre `XRF` avant signature matérielle.

### C. Constellation de lentilles d'application et modalités sans écran

| Lentille d'application / Modalité | Contexte cible et portée RBAC | Expérience humaine et atténuation de variété |
| :--- | :--- | :--- |
| **Analyseur portatif de tri `NIR`/`XRF` sur chantier** | Chantier de déconstruction / Cour de réemploi (`mu:triage`, `crdt:sync`) | Spectromètre durci hors ligne + ardoise E-Ink : viser une poutre ou un tuyau identifie le polymère/alliage ou signale le plomb/arsenic en `2 s` et imprime une étiquette QR étanche ; mode **Sanctuaire Voie 4** pour les **valoristes** et jardiniers de ruelle. |
| **Inspecteur biosolides, struvite et biocharbon `TLUD`** | Plateforme de compostage / Bioraffinerie (`mu:biorefinery`) | Condense les paliers `72 h` ($\ge 328\,150\,\mathrm{mK}$), la fenêtre de pH struvite (`[8 500, 9 200] mpH`) et la post-combustion `TLUD` en une seule tournée matinale. |
| **Tableau de verrouillage de quarantaine toxique** | Baie sécurisée (`mu:quarantine`, `rho:auditor`) | Ardoise d'avertissement à haut contraste reliée aux serrures magnétiques des fûts ; les matières contaminées ne se déverrouillent que sur reçu de transfert de fusion du `Scénario Thêta`. |
| **Étiquettes NFC tactiles par code couleur (5 flux)** | Bacs de tri de ruelle et d'atelier (`courier:dtn`) | Pastilles NFC tactiles sans écran sur bacs consignés pour que les tournées `Scénario Bêta` collectent sans effort restes alimentaires, polymères propres, copeaux métalliques et verre. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

À toutes les échelles, la gouvernance de Couche 5 dans le Scénario Mu repose sur la formule unifiée restreinte aux **Membres du nœud ($N_s$)** :
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$
où $B = 1$ (`10 000 bp`) est la **Base civique universelle** et $R_i(t)$ la réputation de déconstruction et bioraffinage ($\tau_{1/2}$), versant les stocks récupérés (`mg`) au registre du **Coût de remplacement écologique ($\lambda_{\mathrm{ERC}}$)** en Couche 3 (`D2`).

1. **Échelle de la gardienne ou du gardien solitaire ($N = 1 \implies N_s = 1\text{ opérateur}, N_p = 1\text{ foyer}$) :**
   * *Contexte :* Un foyer exploitant un composteur thermophile isolé à 3 cellules, un poêle à biocharbon `TLUD` de jardin sans fumée et le tri d'atelier.
   * *Modèle de gouvernance :* **Zéro réunion, sûreté pathogène automatisée.** Une seule sonde PT100 et `col-commonsd` suivent en silence le palier continu `72 h` $\ge 328\,150\,\mathrm{mK}$, avisant le jardinier le matin même où son compost est Classe A pour les planches maraîchères.
2. **Noyau restreint desservant un cercle élargi ($N_s = 1\text{ ou petit noyau}, N_p > 1\text{ voisinage}$) :**
   * *Contexte :* `1` à `3` gardiens des sols et du réemploi gérant un dépôt de compost, biocharbon et tri de quartier pour `5` à `20` foyers ($N_p > 1$).
   * *Modèle de gouvernance :*
     * **Bouclier anti-contamination entre voisins :** À la réception des coupes et bois de récupération de $N_p$ foyers, un contrôle rapide `XRF`/visuel empêche toute introduction accidentelle de bois peint au plomb ou traité `CCA` dans la cornue ou le paillis.
     * **Corvée rotative et mécanisation de la pénibilité (`Scénario Sigma`) :** Le retournement hivernal des andains et le tamisage tournent par **corvées** (`0` jeton) ou déclenchent un `DrudgeryAutomationQuestIntent` pour fabriquer un retourneur à vis sans fin électrique (`Scénario Alpha`), tandis que la *Terre Noire* et la struvite reviennent aux potagers.
3. **Guilde multigardiens desservant une communauté et une biorégion ($N_s > 1\text{ gardiens}, N_p > 1\text{ communauté et nœuds pairs}$) :**
   * *Contexte :* Une guilde régionale de déconstruction et bioraffinage ($N_s = 10\text{ à }60+$ spécialistes de chantier, coopératives de **valoristes**, chimistes et pédologues) exploitant entrepôts de matériaux anciens, réacteurs à struvite et parcelles de phytominage sur $R_2 \dots R_5$.
   * *Modèle de gouvernance :*
     * **Application constitutionnelle du Zéro déversement :** Aucune assemblée ne peut voter l'envoi de résidus dangereux vers un site d'enfouissement externe ; le **Registre d'exportation dangereuse prohibée** est verrouillé matériellement dans `col-kmsd`.
     * **Approvisionnement vers `Xi`, `Alpha`, `Thêta` et `Êta` :** Les stocks catalogués (poutres de pruche saines, tôles d'acier, barres de cuivre, granulés polymères propres, struvite pure) sont offerts sur le maillage (`BPVP`) au strict coût de récupération thermodynamique.

---

## 6. Gouverner la portée en Couche 7 (transitoire extractif vs purement défensif)

| Mode de portée | Finalité de gouvernance et déclencheur | Contrôles constitutionnels et extinction automatique |
| :--- | :--- | :--- |
| **1. Portée transitoire / extractive en Couche 7** | **A. Inversion des frais d'enfouissement et contrats de déconstruction (`policy:commons_plus_l7_zero_bill`) :** Contracter avec des propriétaires ou la Ville de Montréal pour déconstruire sélectivement des bâtiments destinés à la démolition ou capter des flux organiques propres — **en étant rémunéré en `CAD` pour éviter les frais de site d'enfouissement** tout en conservant poutres centenaires, métaux et nutriments !<br>**B. Acquisition à rabais de terrains industriels contaminés (*brownfields*) :** Acquérir des friches urbaines à bas coût et les réhabiliter par phytominage et *Terre Noire* (`Scénario Tau`/`Zêta`).<br>**C. Boucle de contenants consignés sans déchet Couche 7 et collecte retour (`CircularReturnableL7DeliveryMontageV50` / `ReturnableDeliveryVesselLotV50`) :** Gère l'assainissement en boucle fermée ($\ge 355\,150\,\mathrm{mK}$ / `82,0 °C` préchauffé via `Scénario Alpha` Plan 4), le suivi NFC ($\ge 500$ cycles, retour $\ge 9\,500\,\mathrm{bp}$), la regranulation `100 %` en filament `Alpha` et la collecte de retour en 5 flux lors des livraisons `Scénario Bêta` (`singleUsePackagingMassMg == 0`). | • **Quarantaine `XRF`/`NIR` obligatoire à l'entrée :** Tout lot externe franchit un portail spectrométrique strict ; l'amiante ou les BPC non traitables sur place sont refusés dès l'inspection contractuelle.<br>• **Routage $\Phi_t = 0\text{ CAD}$, carapace coopérative (`Scénario Epsilon`) et règlement `R0` non custodial (`Scénario Tau`) :** Les revenus en `CAD` transitent exclusivement par la **coopérative de travail/solidarité du Scénario Epsilon (RLRQ, c. C-67.2, `VLAN 40`)**, versant au moins le salaire minimum `CNESST / LNT` directement dans les fonds privés `R0` non custodiaux (`Scénario Tau`, `collectiveFiduciaryLiabilityZero == true`) tout en finançant la dotation fiscale `Scénario Oméga`. |
| **2. Portée purement défensive en Couche 7** | **A. Havre de paix réglementaire pour le compostage, les toilettes sèches et le bois recyclé :** Empêcher que des règlements linéaires de collecte municipale bloquent le compostage de quartier, les toilettes sèches à compostage ou le réemploi structural.<br>**B. Défense en audit environnemental :** Prouver l'absence de lixiviat et d'émissions de fumée face aux plaintes de voisinage prétextuelles. | • **Journaux conformes `BNQ 0413-200`, `LQE` (`RLRQ, c. Q-2`), `RLRQ, c. Q-2, r. 22` et reclassement `CSA O86` / `NLGA` :** Conserve les journaux cryptographiques `72 h`, les courbes sans fumée `TLUD` et les sceaux d'ingénieurs `OIQ` (`Scénario Xi`) sur le bois d'époque reclassé. |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud et des ontologies (Genèse, Évolution, Décommissionnement et Signification)

Pour garantir que la déconstruction urbaine en cinq flux ($\ge 9\,800\,\mathrm{bp}$), la quarantaine des métaux lourds (`TAINTED_HEAVY_METAL_ASH`), la pyrolyse `TLUD` sans fumée, le compostage Classe A continu de `72 h` ($\ge 328\,150\,\mathrm{mK}$) et la récupération de struvite ($\ge 9\,000\,\mathrm{bp}$) opèrent avec zéro déversement dangereux (`hazardousExternalExportPermitted == false`), le Scénario Mu gouverne **ses deux domaines couplés** — **Domaine A : Le nœud de déconstruction sélective, triage spectrométrique `NIR`/`XRF`, récupération des polymères/solvants et réemploi architectural (`MuSurgicalUnbuildingAndSalvageNode`)** et **Domaine B : Le nœud de bioraffinerie `TLUD`, compostage thermophile Classe A `72 h` et cristallisation de struvite (`MuBiorefineryAndTerraPretaNode`)** — selon quatre flux de cycle de vie et deux montages inter-scénarios (détaillés dans [detailed/README.md](./detailed/README.md)) :

### 7.1 Genèse du nœud à double domaine (`NodeGenesisIntent`)
1. **Voie A — Ensemencement local sur maillage depuis les vagues A à D (`LOCAL_MESH_SEED`) :** Déploiement sur `VLAN 30` depuis les Trois Bibliothèques Souveraines par des équipes de déconstruction, pédologues et coopératives de **valoristes** :
   * **Domaine A (`MuSurgicalUnbuildingAndSalvageNode`) :** Instancie le registre `NIR`/`XRF` à 5 flux (`EcologicalDeconstructionAndTriageIntent`, `landfillDiversionMinBp >= 9800`), la **Baie de quarantaine à verrouillage magnétique** (`PhytominingAndTaintQuarantineIntent`), le granulateur et alambic à solvants (`SolventAndPolymerRecoveryIntent`) et le **Montage déconstruction urbaine vers matières premières et crédit $\lambda_{\mathrm{ERC}}$ (`UrbanUnbuildingToFeedstockMontageV50`)** reliant `Mu` + `Bêta` + `Xi`/`Alpha` + `Thêta` + `Zéro` + `Chi`/`Êta`.
   * **Domaine B (`MuBiorefineryAndTerraPretaNode`) :** Instancie l'automate de compostage `72 h` $\ge 328\,150\,\mathrm{mK}$ à remise à zéro instantanée, le réacteur à struvite (`>= 9 000 bp` dans `[8 500, 9 200] mpH`), la cornue `TLUD` (`[673 150, 823 150] mK` couplée aux boucles hydroniques `PEX-a` `Bêta`/`Zêta`), le **Plan de toilette sèche à séparation physiognomique (`UrineDivertingDryCompostToiletBlueprintV50`)** alimenté par sciure `Alpha`, copeaux `Êta` et sciure urbaine gratuite vérifiée `XRF`, et le **Montage fermeture de rupture métabolique : *Terre Noire boréale*, struvite et gaz de synthèse hydronique (`MetabolicRiftTerraPretaMontageV50`)**.
2. **Voie B — Amorçage autonome par balise (`LEGACY_BEACON_BOOTSTRAP`) :** Pour une coopérative de **valoristes**, un centre de réemploi architectural ou un site de compostage de quartier en Couche 7, une balise HTTPS (`HTML5 + WebAuthn`) guide l'inversion économique des frais d'enfouissement (*Tipping-Fee Inversion*) avant de basculer sur matériel local souverain dès vérification du premier **Rétrofit Stade II de capteur PT100 à verrou `72 h`, doseur pH struvite et contrôleur `TLUD`** (`ProofOfStewardshipRetrofitRecordV50`).
3. **Voie 4 — Sanctuaire sans identification pour valoristes et jardiniers urbains (`R0_GUEST`, `AnonymousCatadorAndSoilSanctuaryPassV50`) :** Dès le tick zéro, offre anonymement (`0 BCC`) aux valoristes, cueilleurs urbains et jardiniers de ruelle des essais `XRF` plomb/arsenic/cadmium gratuits pour sols et bois récupérés, accès aux douches chaudes (`Scénario Zêta`) et repas chauds (`Scénario Gamma`) ainsi que des sacs gratuits de *Terre Noire* et de struvite Classe A.

### 7.2 Évolution du nœud sur trois axes (`NodeEvolutionIntent`)
Éprouvée sur `10 000` ticks dans Oasis (`Couche 1b`, `0x01`) :
1. **Évolution d'échelle ($\Delta N_s, \Delta N_p$ et réhabilitation de terrains contaminés) :** Passe d'un composteur 3 cellules + poêle `TLUD` ($N_s = 1$) à un dépôt de ruelle pour `20` foyers ($N_s = 2\text{–}6$) et un campus biorégional de déconstruction et bioraffinerie ($N_s = 10\text{–}60+$ gardiens) réhabilitant des friches industrielles (*Critères MELCCFP*) vers des fiducies foncières `FUS` (`Scénario Tau`/`Zêta`).
2. **Aptitude à servir les intentions ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) :**
   $$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{diversion}} + 2500 \cdot S_{\mathrm{nutrient}} + 2000 \cdot S_{\mathrm{taint}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$
3. **Réduction de dépendance Couche 7 ($D_t \to 0\,\mathrm{bp}$) et libération Stade I$\to$III :** Remplace engrais fossiles, plastiques vierges et machinerie de démolition par `90 %+` de struvite/*Terre Noire*, granulés recyclés et équipements ouverts Stade II/III (`Open-Spec`), atteignant la libération *Zero-Stat*.

### 7.3 Décommissionnement propre en six portes (`NodeDecommissionIntent`)
1. **Porte 1 :** Achèvement obligatoire des cycles thermophiles `72 h`, lots de struvite et cornues `TLUD` en cours (`0` biosolide cru abandonné).
2. **Porte 2 :** Transfert scellé des fûts `TAINTED_HEAVY_METAL_ASH` sous verrou magnétique vers `Scénario Thêta`.
3. **Porte 3 :** Transfert de tout le stock propre (`MaterialStockLotV50`, `storageVolumeCm3`, `transportMassMg`) vers `Xi`, `Alpha`, `Thêta`, `Gamma` et `Êta` (`0` déchet enfoui).
4. **Porte 4 :** Contrôle `XRF` final de propreté du terrain (`< 100 ppb` métaux / Critère A `MELCCFP`) archivé dans `Scénario Iota` et export des titres `BBS+` (`Scénario Kappa`).
5. **Porte 5 :** Règlement Couche 3 à `0 BCC` / $\lambda_{\mathrm{ERC}}$ et libération du bail d'enveloppe (`9 000 cB`).
6. **Porte 6 :** Fermeture des API et manifestes Couche 7 ($\Phi_t = 0\text{ CAD}$) et zéroïsation `col-kmsd` (`< 100 ms`).

### 7.4 Cycle de vie opérationnel des intentions, ontologies et montages (`OntologyLifecycleIntent`)
Des expressions de chantier (*« déconstruire l'entrepôt Bridge–Wellington avec >= 98 % de détournement, isoler par XRF le bois au plomb et envoyer la pruche saine vers Xi »*, *« maintenir 55 °C pendant 72 h continues même à -25 °C »*) se compilent en propriétés 64 bits vérifiées dans Oasis (`10 000` ticks) et reposent en **Équilibre dormant (« L'asymptote $\TeX$ »)** jusqu'à dérive de substrat ou blocage dur de Palier 3.

### 7.5 Répertoire modulaire des artefacts d'ingénierie détaillés ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md) :** Identités bi-domaines, `UrineDivertingDryCompostToiletBlueprintV50`, formes `SHACL` et cycle ontologique.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md) :** Charges JSON-LD sans flottants, montages et cascade L4.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md) :** Lentilles Couche 6 (`NIR`/`XRF`, inspecteur `72 h`, verrou quarantaine, pastilles NFC).
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md) :** Gouvernance multi-échelle, pacte Zéro déversement, aptitude $\mathcal{F}_{\mathrm{node}}$ et 6 portes.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md) :** Automates `72 h`, cascade 3 paliers et diagrammes Mermaid des montages.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md) :** `LQE` (`RLRQ, c. Q-2`), `RECYC-QUÉBEC`, `BNQ 0413-200`, `MELCCFP` terrains contaminés, `CSA O86`/`NLGA` et libération Stade III.

---

## 8. Liaison architecturale du Conseil Horizon v3.2 (*L'Architecture du Temps Illimité* — D1–D8)

| Dimension du Conseil Horizon | Liaison dans le Scénario Mu (`SCN-MU-EXTRACTION` / `mu_extraction`) |
| :--- | :--- |
| **Régime des membres du nœud ($N_s$) et voix unifiée $V_i(t) = 1 + R_i(t)$** | $N_s = 6 \to 25$ gardiens de déconstruction, valoristes et bioraffineurs ($N_s > R_i(t) + 2$ protégeant contre toute capture extractive). |
| **Lentille primaire de Couche 6 et mode de saisie des besoins** | ***La Lentille de l'Atelier*** (usure broyeurs/tamis, récupération de stock $\lambda_{\mathrm{ERC}}$ et essais `XRF`/`NIR`). |
| **Bail de l'hyperviseur de nœud enveloppant (`cB`, `mW`, `mK`, `mm`)** | **Enveloppe d'extraction et de réhabilitation** (fenêtre diurne `9 000 cB`, verrouillages matériels particules `ug` et lixiviat `0 mL/s`). |
| **Cascade L4 à 3 paliers et archétype de rétrofit matériel Stade I$\to$III** | Alimente directement en stock récupéré (`mg`) le registre **Coût de remplacement écologique ($\lambda_{\mathrm{ERC}}$)** en Couche 3, réduisant l'exergie grise régionale. |

---

## 9. Synthèse du Conseil architectural — Les Cinq Perspectives (Ratification par consensus unanime)

Cette adaptation québécoise du Scénario Mu a été **ratifiée par consensus unanime** des cinq perspectives du Conseil architectural pour fermer la rupture métabolique sur l'archipel d'Hochelaga et le bassin du Saint-Laurent :

| Perspective du Conseil (`Les Cinq Perspectives`) | Représentant disciplinaire | Contribution essentielle au Scénario Mu (`fr-CA`) |
| :--- | :--- | :--- |
| **Concepteur ludique (`Game Designer`)** | Architecte principal des systèmes et de l'expérience | Transforme la démolition et le « déchet » en boucle d'abondance dans Oasis : chaque poutre de pruche déclouée, chaque watt de chaleur `TLUD` hivernale et chaque gramme de struvite nourrit visiblement `Xi`, `Alpha`, `Gamma` et `Êta`. |
| **Ingénieur simulation (`Game Engineer`)** | Architecte C++20 orienté données (`Flecs ECS`) | Modélise la conservation exacte de masse (`mg`), de volume (`cm³`), l'horloge matérielle `259 200 s` (`>= 328 150 mK`) et l'état de contamination sans aucun flottant IEEE 754. |
| **Spécialiste de la Pile Souveraine (`Sovereign Stack Specialist`)** | Architecte de la Pile à 7 couches | Verrouille matériellement en Couche 2 les fûts magnétiques `TAINTED_HEAVY_METAL_ASH` (déverrouillables uniquement par `Scénario Thêta`) et impose `hazardousExternalExportPermitted == false`. |
| **Penseur(euse) solarpunk (`Solarpunk Thinker`)** | Écologue industrielle et pédologue du Saint-Laurent | Referme la rupture métabolique entre ville et campagne grâce au compostage thermophile isolé pour `-25 °C`, à la struvite, au biocharbon *Terre Noire boréale* et aux toilettes sèches à séparation physiognomique sans odeur. |
| **Spécialiste du scénario (`Scenario Specialist`)** | Juriste environnemental québécois et ingénieur en déconstruction | Aligne la carapace Couche 7 sur la `LQE` (`RLRQ, c. Q-2`), `BNQ 0413-200`, `RLRQ, c. Q-2, r. 22`, `RECYC-QUÉBEC`, `MELCCFP` (terrains contaminés), `CSA O86`/`NLGA` et le statut digne des **valoristes** montréalais. |

**Déclaration de ratification :** Ratifié par consensus unanime des Cinq Perspectives (`unanimous consensus reached`).
