# Module 04 : Gouvernance multi-échelle, aptitude $\mathcal{F}_{\mathrm{node}}$ et terminaison propre en 6 portes — Scénario Mu (`SCN-MU-EXTRACTION`)

* **Scénario :** Scénario Mu — Déconstruction urbaine en cinq flux, biocharbon par pyrolyse et récupération des nutriments (`SCN-MU-EXTRACTION`)
* **Index détaillé principal (`fr-CA`) :** [./README.md](./README.md) · [README principal](../README.md)
* **Miroirs :** [Anglais (`en-us`)](../../detailed/04_governance_models.md) · [Portugais (`pt-br`)](../../bra/detailed/04_governance_models.md)

---

## 1. Voix unifiée de Couche 5 à travers les échelles humaines ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Sur le **Domaine A (`MuSurgicalUnbuildingAndSalvageNode`)** comme sur le **Domaine B (`MuBiorefineryAndTerraPretaNode`)**, la gouvernance de Couche 5 repose sur la formule unifiée strictement restreinte aux **Membres du nœud ($N_s$)** :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$

où $B = 1$ (`10 000 bp`) est la **Base civique universelle** non décroissante et $R_i(t)$ la réputation décroissante ($\tau_{1/2}$) acquise par triage de déconstruction vérifié, lots de compost/struvite Classe A et cycles `TLUD`, sous le plancher anti-capture $N_s > R_i(t) + 2$ :

1. **Échelle solitaire ($N = 1 \implies N_s = 1, N_p = 1$) :**
   * *Contexte :* Un foyer exploitant une baie isolée de compostage thermophile à 3 cellules, un poêle à biocharbon `TLUD` de cour et le tri des chutes d'atelier.
   * *Gouvernance :* **Zéro réunion, sûreté pathogène automatisée.** Une seule sonde PT100 et `col-commonsd` valident en silence le palier continu de `72 heures` $\ge 328\,150\,\mathrm{mK}$ sans surcharge humaine.
2. **Noyau restreint desservant un voisinage ($N_s = 1\text{ ou petit noyau}, N_p > 1\text{ ruelle verte}$) :**
   * *Contexte :* `1` à `3` gardiens gérant un dépôt de compost, biocharbon et réemploi de ruelle pour `5` à `20` ménages ($N_p > 1$), ainsi que le **Sanctuaire Voie 4 (`AnonymousCatadorAndSoilSanctuaryPassV50`)** pour les **valoristes** et jardiniers urbains.
   * *Gouvernance :*
     * **Veto dyadique ($N_s = 2$) et bouclier anti-contamination inter-ménages :** À la réception des coupes et matériaux, un balayage `XRF`/visuel empêche tout voisin d'introduire par erreur des boiseries peintes au plomb ou du bois `CCA` dans la cornue ou le paillis.
     * **Rotation ou automatisation de la pénibilité (`Scénario Sigma`/`Alpha` — cassettes sans contact des toilettes sèches et retournement mécanisé) :** Le brassage hivernal des andains, le tamisage de sciure et l'échange des cartouches auto-obturantes **`UrineStruviteFeedstockCassetteV50`** et **`DryBiosolidCompostCassetteV50`** des toilettes sèches portatives (`PORTABLE_CABIN_AND_CAMP_UDDT`) et kiosques communautaires (`COMMUNAL_KIOSK_PORTA_POTTY_UDDT`) passent par les **corvées rotatives `Scénario Sigma`** (`ChorePoolRotationIntent`, `0` jeton financier) et déclenchent des quêtes **`DrudgeryAutomationQuestIntent`** dans le `Scénario Alpha` (carrousels indexés, vis à pédale pour sciure/copeaux et basculeurs mécaniques évitant tout contact humain avec les biosolides crus).
3. **Guilde multigardiens desservant une communauté et une biorégion ($N_s > 1\text{ gardiens}, N_p > 1\text{ communauté et nœuds pairs}$) :**
   * *Contexte :* Une guilde régionale de déconstruction et bioraffinage ($N_s = 6 \to 60+$ spécialistes de chantier, coopératives de **valoristes**, techniciens chimistes et pédologues) exploitant entrepôts de réemploi, réacteurs à struvite et sites de phytominage sur les anneaux $R_2 \dots R_4$.
   * *Gouvernance :*
     * **Application constitutionnelle du Zéro déversement (`Registre d'exportation dangereuse prohibée`) :** Aucune instance ne peut voter l'enfouissement externe de résidus toxiques ; `hazardousExternalExportPermitted == false` est un verrou cryptographique dur appliqué par `col-kmsd`.
     * **Équilibre dormant (« L'asymptote $\TeX$ ») :** Une fois stabilisées les règles de triage et recettes de compost/struvite ($\dot{r}_i(\tau) \to 0$), la gouvernance entre en équilibre dormant avec zéro réunion obligatoire jusqu'à dérive physique du substrat.

---

## 2. Bail d'hyperviseur de nœud enveloppant à deux vitesses (`EnvelopingBoundaryLeaseV50`)

`MuSurgicalUnbuildingAndSalvageNode` et `MuBiorefineryAndTerraPretaNode` opèrent dans une enveloppe physique aveugle au domaine louée à l'hyperviseur du site :

* **Enveloppe acoustique :** Plafond diurne de concassage, sciage et déclouage à `9 000 cB` (`90,0 dBA` en limite de terrain, `08 h 00–18 h 00`) ; plafond nocturne à `4 500 cB` (`45,0 dBA`).
* **Verrouillages particules, thermique et odeur/lixiviat :** Poussières en limite `PM2.5/PM10 <= 35 ug/m3` (en prose `35 ug/m3`, surveillé par capteurs locaux) ; post-combustion `TLUD` $\ge 973\,150\,\mathrm{mK}$ (`700 °C`) pour zéro fumée visible ; biofiltres sous pression négative et zéro ruissellement de lixiviat (`0 mL/s`). Tout dépassement déclenche une coupure matérielle L2 Voie rapide en `< 10 ms`.

---

## 3. Équation d'aptitude sur 5 piliers en entiers 64 bits ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$)

Lors de `NodeEvolutionIntent`, `col-curationd` évalue l'**Aptitude du nœud ($\mathcal{F}_{\mathrm{node}}$)** en arithmétique entière 64 bits :

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{div}} + 2500 \cdot F_{\mathrm{taint}} + 2000 \cdot F_{\mathrm{bio}} + 1500 \cdot F_{\mathrm{tlud}} + 1500 \cdot (10000 - D_t)}{10000}$$

où chaque pilier est borné dans $[0, 10\,000\,\mathrm{bp}]$ :
1. **$F_{\mathrm{div}}$ (Fidélité du détournement en 5 flux — poids `25 %`) :** Ratio du détournement réel face à l'objectif constitutionnel (`unbuildingDiversionTargetMinBp = 9800 bp` / `98,0 %`), pondéré par la masse $\lambda_{\mathrm{ERC}}$ récupérée.
2. **$F_{\mathrm{taint}}$ (Intégrité de quarantaine cryptographique et zéro déversement — poids `25 %`) :** `10 000 bp` lorsque `100 %` des lots entrants sont analysés par `NIR`/`XRF` et qu'aucun `TAINTED_HEAVY_METAL_ASH` ni `UNSANITIZED_BIOSOLIDS` ne fuit vers l'alimentation ou les sols ; tombe à `0 bp` au moindre manquement.
3. **$F_{\mathrm{bio}}$ (Fiabilité du palier Classe A `72 h` et récupération de phosphore en struvite — poids `20 %`) :** Mesure le taux d'achèvement continu de `72 heures` ($\ge 259\,200\,\mathrm{s}$ à $\ge 328\,150\,\mathrm{mK}$ même en hiver) et le rendement de précipitation de struvite ($\ge 9\,000\,\mathrm{bp}$ dans `[8 500, 9 200] mpH`).
4. **$F_{\mathrm{tlud}}$ (Biocharbon `TLUD` sans fumée et chaleur hydronique de gaz de synthèse — poids `15 %`) :** Mesure la conversion en carbone stable (`[673 150, 823 150] mK`) et la fraction de chaleur transférée aux boucles `PEX-a` `Scénario Bêta`/`Zêta`.
5. **$10000 - D_t$ (Indépendance Couche 7 et libération Stade III — poids `15 %`) :** Suit la baisse de $D_t \to 0\,\mathrm{bp}$ à mesure que les broyeurs et sondes propriétaires cèdent la place à des équipements ouverts Stade III.

---

## 4. Séquence de terminaison propre en six portes (`NodeDecommissionIntent`)

Lorsqu'un `MuSurgicalUnbuildingAndSalvageNode` ou `MuBiorefineryAndTerraPretaNode` fusionne (`CELLULAR_NODE_MERGER`), hiberne ou ferme, il doit franchir les **6 portes** avant toute mise à zéro des clés :

| Porte | Invariant de vérification constitutionnelle |
| :--- | :--- |
| **Porte 1 : Remise des lots en quarantaine et achèvement thermophile** | Zéro baie active ne reste en état `UNSANITIZED_BIOSOLIDS` (toute baie achève son cycle `72 h` $\ge 328\,150\,\mathrm{mK}$ ou est transférée scellée vers un nœud `MuBiorefineryAndTerraPretaNode` pair), et `100 %` des fûts `TAINTED_HEAVY_METAL_ASH` sont remis contre reçu au `Scénario Thêta`. |
| **Porte 2 : Transfert sans déchet du stock physique et des outils** | Toutes poutres classées, lingots, granulés polymères, cristaux de struvite, lots de *Terre Noire* et spectromètres/cornues (`storageVolumeCm3`, `transportMassMg`) sont transférés aux nœuds pairs `Xi`, `Alpha`, `Thêta`, `Gamma`, `Êta` ou fiducies `FUS`. |
| **Porte 3 : Archivage de provenance et export des titres `BBS+`** | Tous journaux de lignée `NIR`/`XRF` et registres thermiques `72 h` sont épinglés aux **Trois Bibliothèques Souveraines**, et gardiens/**valoristes** exportent leurs titres portables `BBS+` (`Scénario Kappa`). |
| **Porte 4 : Règlement du Grand Livre Couche 3 à zéro** | Tous crédits en cours `BCC` et $\lambda_{\mathrm{ERC}}$ en Couche 3 soldent proprement à `0`. |
| **Porte 5 : Attestation de dépollution du site et libération d'enveloppe** | L'analyse `XRF` et pédologique (`MELCCFP` Critère A) confirme un sol plus propre qu'à l'origine, libérant le bail `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `mK`, `mm`). |
| **Porte 6 : Fermeture API Couche 7 et zéroïsation `col-kmsd` `< 100 ms`** | Tous contrats externes de déconstruction ou manifestes ferment ($\Phi_t = 0\text{ CAD}$), et `col-kmsd` zéroïse les clés matérielles en `< 100 ms`. |


---

## 5. Mathématiques Entières 64 Bits `v3.5` : Stœchiométrie des Nutriments, Remise à Zéro `72 h` et Économie d'Émancipation

### 5.1 Bouclage du Phosphore par Struvite et Loi Atomique de Remise à Zéro Thermophile `72 h`

Pour éliminer le phosphate minier et garantir un compost Classe A sans pathogènes sans dépendre de vérifications manuelles faillibles, la Couche 5 applique une stœchiométrie entière 64 bits dans *Le Grand Livre Thermodynamique* et un suivi thermique matériel :

$$R_{P,\mathrm{bp}} = \left\lfloor \frac{10{,}000 \cdot m_{P,\mathrm{struvite,mg}}}{m_{P,\mathrm{urine,mg}}} \right\rfloor \ge 9{,}000\,\mathrm{bp}, \qquad T_{\mathrm{core}}(t) < 328{,}150\,\mathrm{mK} \implies t_{\mathrm{hold}} := 0\,\mathrm{s}$$

* **Exemple Auditable (Noyau de `50` Personnes avec Cassettes `UDDT`) :**
  1. Apport d'urine séparée à la source : `75 L/jour` à `~330 mg/L` de phosphore soluble $\implies m_{P,\mathrm{urine,mg}} = 24{,}750\,\mathrm{mg/jour}$.
  2. Dosé en oxyde de magnésium (`MgO`) à `8 850 mpH` (`pH 8,85`), le réacteur capte `22 869 mg/jour` de phosphore ($R_{P,\mathrm{bp}} = 9{,}240\,\mathrm{bp} \ge 9{,}000\,\mathrm{bp}$) dans `~182 000 mg/jour` (`182 g/jour`) de cristaux secs inodores de struvite ($\mathrm{MgNH_4PO_4 \cdot 6H_2O}$), restituant `> 90 %` du phosphore à la *Terra Preta* (`Gamma`/`Eta`).
  3. **Remise à Zéro Sans Dérogation :** Aucun vote sous $V_i(t) = 1 + R_i(t)$ ne peut libérer un lot précocement ; toute lecture `PT100` sous `328 150 mK` (`55,0 °C`) avant `259 200 s` (`72 h`) remet `t_hold := 0` atomiquement.

### 5.2 Mathématiques d'Émancipation Coopérative en Entretien Écologique (`Mu` + `Epsilon` + `Sigma` + `Omega`)

Les agences commerciales de nettoyage prélèvent couramment `4 000–6 000 bp` (`40 %–60 %`) de la facturation en marge d'intermédiaire. En opérant une coopérative de travail écologique dans le **`Scénario Epsilon`** (`nodeCommonsLegalLiabilityShielded == true`) :
1. **Salaires Décents Directs vers `R0` (`Scénario Tau`) :** Les gardiens reçoivent au moins le salaire du *Décret sur le personnel d'entretien d'édifices publics* versé directement sur leurs fonds personnels non dépositaires `R0` (`r0PersonalFiatCustodyByCollectiveForbidden == true`).
2. **Surplus d'Émancipation (`4 800 bp` Captés) :** Avec un capital de départ minime (vapeur sèche, microfibre, savon potassique/éthanol circulaire) et zéro redevance de franchise, le surplus annule rapidement $\Phi_t \to 0$ et finance la libération foncière (`Scénario Omega`) — soutenant les collectifs centrés sur le soin, l'agroécologie et la culture (`Delta`, `Phi`, `Chi`, `Eta`, `Lambda`), tandis que `sanitationCasteStratificationBanned == true` interdit toute caste permanente de nettoyage.
