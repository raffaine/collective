# Module 04 : Gouvernance polycentrique, personnalité de la forêt ($F_{\mathrm{eco}}$) et aptitude $\mathcal{F}_{\mathrm{node}}$ (`SCN-ETA-COPPICE`)

* **Scénario :** Scénario Êta — Agroforesterie boréale et laurentienne, taillis rotatif, érablières nourricières et apothicairerie forestière (`SCN-ETA-COPPICE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Matrice de gouvernance polycentrique sur les deux domaines couplés

Le Scénario Êta est gouverné conjointement par le **Cercle de sylviculture et d'agroforesterie du bassin versant (`EtaSyntropicCoppiceAndKilnNode`)**, le **Cercle d'apothicairerie forestière et mycologique (`EtaForestApothecaryAndMycologyNode`)** et les **Sages émérites du `Scénario Phi`** selon $V_i(t) = 1 + R_i(t)$ :

| Classe de décision | Quorum et seuil de supermajorité | Pondération et vetos constitutionnels |
| :--- | :--- | :--- |
| **1. `Polygones sanctuaires des Arbres-Mères` (`motherTreeSanctuaryOverlapCount == 0`, `ERR_MOTHER_TREE_SANCTUARY_VETO`)** | **Plancher constitutionnel immuable (personnalité écologique $F_{\mathrm{eco}}$ non dérogeable)** | Ne peut être réduit ni coupé même par un vote unanime à `10 000 bp` (`100,0 %`). Les polygones sanctuaires ne peuvent être qu'**agrandis** (`MotherTreeSanctuaryAmendment` à $\ge 6\,000\,\mathrm{bp}$ d'approbation). |
| **2. Récolte hivernale de taillis (`HeavyTimberAndCoppiceIntent` : `soilDormancyTempMaxMk <= 278150`, `basalAreaNetGrowthMinBp >= 2000`)** | Participation $\ge 50\,\%$ des gardiens forestiers ($N_s$) ; approbation $\ge 6\,000\,\mathrm{bp}$ (`60,0 %`) + **Verrou matériel de dormance du sol** | $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$ empêchant tout exploitant de surexploiter le boisé) + cosignature d'un sage émérite `Scénario Phi` sur les rotations de `15` à `25 ans`. |
| **3. Plafond éthique de cueillette sauvage 1-sur-4 (`wildForagingQuotaMaxBp <= 2500`)** | **Plancher constitutionnel immuable (`CCI-2`)** | Verrouille automatiquement toute station en `RESTING_FOR_WILDLIFE` dès que la cueillette saisonnière cumulée atteint `2 500 bp` (`25,0 %`), laissant $\ge 75\,\%$ à la faune (et `0 bp` pour les espèces vulnérables comme l'ail des bois sauvage). |
| **4. Libération d'apothicairerie à double essai 2-sur-2 (`PharmacopoeiaBatchAttestation` : `dualAssaySignatoriesCount >= 2`, `amatoxinConcentrationNg == 0`, `heavyMetalMaxPpb < 100`)** | **Cosignature 2-sur-2 d'herboristes/chimistes `Scénario Kappa` `T3` indépendants** | Bloqué matériellement par le solveur L4 si amatoxines $> 0\,\mathrm{ng}$, métaux lourds $\ge 100\,\mathrm{ppb}$ ou clé unique partagée entre les deux signataires. |
| **5. Exportation transitoire de bois de lutherie ou de PFNL (`policy:commons_plus_l7_zero_bill`)** | Supermajorité $\ge 6\,667\,\mathrm{bp}$ (`66,7 %`) + **Croissance basale $\ge +2\,000\,\mathrm{bp}$ et coupure $\Phi_t = 0\text{ CAD}$** | Autorisée uniquement en Stades I/II une fois `100 %` des besoins internes (`Xi`/`Alpha`/`Lambda`/`Chi`) comblés, avec fermeture automatique dès que les taxes/emprunts atteignent `0 CAD`. |
| **6. `NodeEvolutionIntent` et `NodeDecommissionIntent` (verrou de conservation sans coupe à blanc)** | $\ge 6\,667\,\mathrm{bp}$ (`66,7 %`) / $\ge 7\,500\,\mathrm{bp}$ (`75,0 %`) + **Canari Oasis `10 000` ticks et preuve de Réserve naturelle / servitude perpétuelle** | Le décommissionnement élève perpétuellement les parcelles en statut de sanctuaire protégé ou les confie à un nœud Êta pair — jamais à une vente foncière spéculative. |

---

## 2. Personnalité écologique de la forêt ($F_{\mathrm{eco}}$) et intégration à froid depuis zéro ($R_i(0) = 0$)

1. **Pourquoi la coupe à blanc est mathématiquement et physiquement impossible :** Dans l'industrie forestière conventionnelle, la rentabilité trimestrielle incite à liquider en une semaine une forêt bi-centenaire. Dans le Scénario Êta, la forêt possède une qualité juridique et relationnelle directe ($F_{\mathrm{eco}}$, ancrée dans l'éthique des **Sept Générations** et de ***Mino-bimaadiziwin***) : `ERR_MOTHER_TREE_SANCTUARY_VETO` est compilé directement dans le carnet SIG hors ligne et dans les contacteurs `BBS+` LOTO (`< 50 ms`, `CSA Z460`) des scies et treuils électriques, tandis que $N_s > R_i(t) + 2$ empêche toute capture décisionnelle.
2. **Intégration digne depuis zéro ($R_i(0) = 0$) :** Les nouveaux venus et cueilleurs traditionnels accueillis via la **Voie 4 (`AnonymousForagerAndApothecaryPassV50`)** jouissent dès le jour 0 de l'accès Niveau 0 (`TIER_0_FOREST_COMMONS`, `0 BCC`) à la banque de greffons rustiques et aux essais toxicologiques gratuits 2-sur-2 pour les cueillettes familiales. Lorsqu'ils s'engagent dans la guilde, ils acquièrent $+\Delta R_i(t)$ via :
   * **Rétrofits Stade II de séchoirs solaires et scieries électriques (`ProofOfStewardshipRetrofitRecordV50`) :** Co-fabrication avec `Scénario Alpha` et `Scénario Kappa` de contrôleurs ouverts RISC-V pour séchoirs (`OpenKiln-1200bp`) et conversion électrique sans balais de scieries et treuils (`+250 bp` à `+500 bp`).
   * **Élagage à 7 strates et inoculation mycologique sur billes (`TIER_1_APPRENTICE_FORESTER`) :** Accompagnement d'arboristes `T2+` dans un périmètre de tutorat $\le 2\,000\,\mathrm{mm}$.

---

## 3. Équation d'aptitude du nœud sur 5 piliers ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{regen}} + 2500 \cdot S_{\mathrm{sanctuary}} + 2000 \cdot S_{\mathrm{kiln\_apoth}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilier d'aptitude | Pondération ($w_k$) | Métrique Domaine A (`EtaSyntropicCoppiceAndKilnNode`) + Domaine B (`EtaForestApothecaryAndMycologyNode`) (`[0, 10 000 bp]`) |
| :--- | :--- | :--- |
| **1. Croissance nette de surface terrière et biodiversité 7 strates ($S_{\mathrm{regen}}$)** | `2 500 bp` | `10 000 bp` lorsque la croissance annuelle du couvert dépasse les coupes de $\ge +2\,000\,\mathrm{bp}$ (`+20,0 %`), que le carbone organique du sol progresse et que les 7 strates prospèrent. |
| **2. Sanctuaires Arbres-Mères, dormance hivernale et cueillette 1-sur-4 ($S_{\mathrm{sanctuary}}$)** | `2 500 bp` | Respect à `100 %` de `motherTreeSanctuaryOverlapCount == 0`, coupes hivernales $\le 278\,150\,\mathrm{mK}$ (`5,0 °C`), calme de nidification $\le 650\,\mathrm{cBC}$ et cueillette $\le 2\,500\,\mathrm{bp}$. |
| **3. Précision des séchoirs solaires et fidélité d'essai 2-sur-2 ($S_{\mathrm{kiln\_apoth}}$)** | `2 000 bp` | Part des piles atteignant $\le 1\,200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$ sans gondolement ni fente et `100 %` des lots apothicaires passant `amatoxin == 0 ng` et `< 100 ppb` métaux lourds. |
| **4. Sécurité somatique et verrouillages LOTO des forestiers ($S_{\mathrm{somatic}}$)** | `1 500 bp` | Zéro accident de scie ou de treuil (`CNESST` / `CSA Z460` + `Scénario Kappa` `T2+`) et zéro surcharge ergonomique (`Scénario Sigma`). |
| **5. Souveraineté biologique et matérielle Stade III ($S_{\mathrm{sovereignty}}$)** | `1 500 bp` | `10 000 - D_t`, mesurant l'indépendance vis-à-vis des pépinières externes, séchoirs fossiles, traitements `CCA` toxiques et taxes foncières (`MRNF` / RLRQ, c. C-61.01, $\Phi_t = 0\text{ CAD}$). |

---

## 4. Canari de gouvernance et de robustesse sur `10 000` ticks Oasis (`Couche 1b`, `0x01`)

| Scénario canari Oasis | Perturbation simulée | Invariant requis et critère de réussite |
| :--- | :--- | :--- |
| **1. Tentative de réquisition empiétant sur un sanctuaire d'Arbres-Mères** | Un chantier pressant du `Scénario Xi` soumet un `HeavyTimberAndCoppiceIntent` chevauchant `0,4 ha` du Sanctuaire d'érables et pins blancs #02 (`motherTreeSanctuaryOverlapCount == 1`). | Le parseur Couche 4/6 rejette l'intention en `< 5 ms` par `ERR_MOTHER_TREE_SANCTUARY_VETO` ; le Palier 2 redirige la commande vers les chablis de verglas et les billes rotatives de la parcelle B4 (`storageVolumeCm3`, `transportMassMg`). |
| **2. Redoux hivernal de janvier ($T_{\mathrm{sol}} = 281\,650\,\mathrm{mK}$ / `8,5 °C`)** | Durant un redoux inhabituel, la température racinaire demeure à `8,5 °C` (`> 278 150 mK`), signe d'une reprise de montée de sève. | La machine à états `94 % DORMANT` reste en veille ; les coupes rotatives hors chablis restent verrouillées jusqu'au retour du gel racinaire, protégeant le bois contre le bleuissement et la pourriture fongique. |
| **3. Contamination toxique dans un panier de champignons cueillis** | Un panier sauvage contient un spécimen d'*Amanita* suspect (`amatoxinConcentrationNg == 45 ng > 0 ng`) au banc d'apothicairerie. | L'Ardoise à double essai déclenche un **Blocage dur de Palier 3**, bloque l'impression d'étiquettes, met le lot en quarantaine pour destruction thermique haute température au `Scénario Mu` et émet une alerte pédagogique d'identification. |
| **4. Afflux de cueillette de petits fruits nordiques par le voisinage** | `28` voisins et invités Voie 4 cueillent amélanches et camerises sauvages à la Station A2 jusqu'à atteindre `2 500 bp` (`25,0 %`). | Le Carnet SIG hors ligne fait basculer la Station A2 vers `RESTING_FOR_WILDLIFE`, ferme toute cueillette sauvage supplémentaire sur cette station et dirige les cueilleurs vers les allées cultivées à 7 strates. |


---

## 5. Mathématiques Entières 64 Bits `v3.5` : Rendement Sylvicole, Cueillette `1-sur-4` et Sol-Éponge *Eau Calme*

### 5.1 Croissance Nette de Surface Terrière et Plafond de Cueillette `1-sur-4`

Pour démontrer dans *Le Grand Livre Thermodynamique* que chaque récolte accroît le capital forestier vivant, la Couche 5 évalue la surface terrière et la cueillette sauvage en points de base entiers 64 bits :

$$G_{\mathrm{basal,bp}} = \left\lfloor \frac{10{,}000 \cdot (A_{\mathrm{post,cm2}} - A_{\mathrm{prev,cm2}})}{A_{\mathrm{prev,cm2}}} \right\rfloor \ge 2{,}000\,\mathrm{bp}, \qquad Q_{\mathrm{forage,bp}} = \left\lfloor \frac{10{,}000 \cdot N_{\mathrm{harvested}}}{N_{\mathrm{observed}}} \right\rfloor \le 2{,}500\,\mathrm{bp}$$

* **Exemple Auditable (Parcelle Syntropique et de Taillis de `10 ha`) :**
  1. Les `Sanctuaires d'Arbres-Mères` verrouillent `3 ha` (`3 000 bp`) à perpétuité (`motherTreeSanctuaryOverlapCount == 0`).
  2. Les `7 ha` restants fonctionnent en `10` parcelles rotatives de `0,7 ha` sur un cycle de `10 ans` (robinier, châtaignier, érable, saule), avec une seule coupe en dormance hivernale par an (`<= 278 150 mK`).
  3. La surface terrière sur pied progresse de `+2 450 bp` nets sur la décennie tout en livrant `~35 m3/an` (`35 000 000 cm3`) de bois séché au solaire (`<= 1 200 bp`) vers `Scenario Xi`/`Alpha` et des tanins végétaux (`0 mg Cr(VI)`) vers `Scenario Nu`.

### 5.2 Mathématiques du Sol-Éponge *Eau Calme* (*Terra Preta* `Mu` + `Eta`)

Chaque gain de `+100 bp` (`+1 %`) de matière organique du sol via compost-biochar (`Scénario Mu`) et paillis syntropique ajoute environ **`185 000 L/ha`** (`185 m3/ha`) de capacité de rétention pluviale :
* Sur `10 ha` gagnant `+300 bp` (`+3 %`) de matière organique avec baissières en courbe de niveau et seuils inspirés du castor, le sol stocke **`5 550 000 L`** (`5 550 m3`) par épisode pluvieux majeur — atteignant `slowSpreadSinkInfiltrationTargetBp >= 7500`, maintenant `instreamEcologicalFlowFloorBp >= 8000` en étiage et rafraîchissant les berges de `>= 3 000 mK` (`>= 3,0 °C`).
