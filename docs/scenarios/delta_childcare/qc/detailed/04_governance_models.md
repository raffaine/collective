# Module 04 : Gouvernance polycentrique, Invariants de soin non commensurable & Aptitude `F_node` (`SCN-DELTA-CHILD`)

* **Scénario :** Scénario Delta — Sanctuaire périnatal, Cocons post-partum & Haltes-garderies coopératives (`SCN-DELTA-CHILD`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Matrice de gouvernance polycentrique sur les deux domaines couplés

Le Scénario Delta est gouverné conjointement par le **Cercle périnatal et des sages-femmes (`DeltaPerinatalCocoonNode`)** et l'**Assemblée des parents et éducateurs de la halte-garderie (`DeltaChildcarePodNode`)** sous `V_i(t) = 1 + R_i(t)` :

| Classe de décision | Quorum & Seuil de supermajorité | Pondération & Vetos constitutionnels |
| :--- | :--- | :--- |
| **1. Rythme pédagogique, menu des purées & contes `Phi`** | `>= 50 %` participation des parents et gardiens actifs ; approbation `>= 6 000 bp` (`60 %`) | `V_i(t) = 1 + R_i(t)` parmi parents (`N_p`) et gardiens (`N_s`). Les parents gardent un droit de veto absolu sur les allergènes et choix culturels de leur enfant. |
| **2. Plancher deux adultes (`N_adults >= 2`) & Plafond pondéré (`somme w_i <= 40 000 * N_adults`)** | **Plancher constitutionnel immuable (Non dérogeable)** | Impossible à assouplir même par un vote à `10 000 bp` (`100 %`). Une halte peut resserrer les ratios (ex. `<= 30 000 bp` par adulte), jamais les relâcher. |
| **3. Pouponnière sans caméra (`opticalAndAudioSensorsPermitted == false`) & Soin gratuit (`domesticCareTokenMinting == 0`)** | **Plancher constitutionnel immuable (`CCI-2`, `CCI-6`)** | Toute proposition visant à poser des caméras/microphones ou à facturer des heures de soin (`0 BCC`, `0 CAD`) est rejetée au niveau du validateur `SHACL`. |
| **4. Protocole d'essai banque de lait & seuils couches à `71,0 °C`** | `>= 6 667 bp` (`66,7 %`) + **Signature unanime `TIER_3_MIDWIFE_AND_MILK_BANK_LEAD`** | Aligné sur les protocoles cliniques **Héma-Québec** & `HMBANA` (`335 650 mK × 1 800 s` Holder ; `>= 344 150 mK` ozone). |
| **5. `NodeEvolutionIntent` (Expansion, Rétrofits ouverts Stade II)** | `>= 6 667 bp` (`66,7 %`) + **Canari Oasis `10 000 ticks` (`Couche 1b`, `0x01`)** | Exige zéro violation de ratio et zéro écart thermique sur les `10 000 ticks` simulés, y compris sous panne réseau hivernale `< 16 ms`. |
| **6. `NodeDecommissionIntent` (Fermeture 6 portes ou fusion)** | `>= 7 500 bp` (`75,0 %`) + **Preuve de zéro cocon ni enfant laissé sans relève** | Bloqué par le solveur L4 tant que chaque cocon actif et enfant inscrit n'a pas un transfert signé vers un nœud pair `Delta`. |
| **7. `SpontaneousCareLiberationIntent` (`TrustedCareRovingPodV50`)** | **Droit familial inconditionnel (Zéro quorum / Zéro justification)** | Garantit `careReasonDisclosureRequired == false`, `domesticCareTokenMinting == 0` et `minVettedAdultsPresent >= 2` pour `TWILIGHT_POD_HEARTH` et `TWO_STEWARD_HOME_VISIT`. |
| **8. `ChildAutonomyGraduationIntent` (`Delta -> Omicron -> Kappa -> Tau`)** | **Autodétermination du jeune + Cérémonie témoin famille/gardiens** | Impose la mise à zéro en `< 100 ms` des jetons éphémères d'enfance (`ephemeralChildhoodHistoryZeroized == true`) à l'entrée en `Scénario Tau`. |

---

## 2. Soin non commensurable & intégration de réputation depuis zéro (`R_i(0) = 0`)

Un principe fondateur du Scénario Delta veut que **porter, mettre au monde, nourrir et élever des enfants ne devienne jamais une marchandise ni un livre de dettes d'heures** :
1. **Pourquoi les banques d'heures punissent les parents épuisés :** Quand une coopérative comptabilise « 1 heure de garde donnée = 1 heure due », les parents seuls, les parents d'un bébé à besoins particuliers ou ceux en convalescence s'enfoncent dans la « dette morale ». Le Scénario Delta fixe `domesticCareTokenMinting == 0` et finance l'équipement matériel via la mise en commun du **Pool de surestarie civique Couche 3 (`Scénario Epsilon`)** et les **Cuisines collectives (`RCCQ` / `Gamma`)**.
2. **Intégration digne depuis zéro (`R_i(0) = 0`) :** Toute personne arrivant avec `R_i(0) = 0` reçoit aussitôt l'accès complet `TIER_0_FAMILY_COMMONS` (ou Voie 4 `AnonymousPerinatalSanctuaryPassV50`). Lorsqu'elle souhaite contribuer au maintien du nœud, elle accumule de la réputation bornée `+Delta R_i(t)` via :
   * **Rétrofits Stade II d'appareils périnataux (`ProofOfStewardshipRetrofitRecordV50`) :** Montage de contrôleurs ouverts sur pasteurisateurs Holder, laveuses à ozone ou mitigeurs (`+250 bp` à `+500 bp`).
   * **Apprentissage de 3e adulte en halte-garderie (`TIER_1_APPRENTICE_TETHER`) :** Accompagnement de deux gardiens `TIER_2+` tout en complétant les modules de RCR pédiatrique (`Scénario Chi`) et d'éthique de sauvegarde (`Scénario Kappa`).

---

## 3. Équation d'aptitude à 5 piliers (`F_node` dans `[0, 10 000 bp]`)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{match}} + 2500 \cdot S_{\mathrm{thermo}} + 2000 \cdot S_{\mathrm{resilience}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilier d'aptitude | Poids (`w_k`) | Mesure Domaines A + B (`[0, 10 000 bp]`) |
| :--- | :--- | :--- |
| **1. Fidélité de réponse (`S_match`)** | `2 500 bp` | Proportion de livraisons de cocons 90 jours, séances de halte-garderie, alertes `EmergencyCareFlare` (`< 15 min`), garde spontanée et accueils Voie 4 servis sans délai. |
| **2. Respect thermodynamique & sauvegarde (`S_thermo`)** | `2 500 bp` | `10 000 bp` lorsque 100 % des ticks maintiennent `N_adults >= 2`, `somme w_i <= 40 000 * N_adults`, eau `<= 311 150 mK`, sieste `<= 4 000 cB`, Holder `335 650 mK × 1 800 s` et couches `>= 344 150 mK`. |
| **3. Résilience intergénérationnelle (`S_resilience`)** | `2 000 bp` | Disponibilité de relève, présence d'aînés `Scénario Phi` et profondeur de stock de 30 jours en couches lavables et lait pasteurisé malgré pannes verglas `< 16 ms`. |
| **4. Récupération somatique (`S_somatic`)** | `1 500 bp` | Absence d'épuisement post-partum et de surmenage des éducateurs (`Scénario Sigma`), vérifiée par bilans volontaires de repos. |
| **5. Souveraineté matérielle Stade III (`S_sovereignty`)** | `1 500 bp` | `10 000 - D_t`, mesurant l'affranchissement des moniteurs infonuagiques, couches jetables et pasteurisateurs à micrologiciel fermé. |

---

## 4. Banc de test canari Oasis (`10 000 ticks`, `Couche 1b`, `0x01`)

| Scénario canari Oasis | Perturbation simulée | Critère de réussite requis |
| :--- | :--- | :--- |
| **1. Vague de naissances gémellaires + `EmergencyCareFlare`** | Pic `4x` de cocons simultanés en janvier (`-25 °C`) + deux hospitalisations familiales exigeant répit `< 15 min`. | Niveau 1 double gamelles `Gamma` et collectes `Beta` sur triporteur clouté ; Niveau 2 dépêche aînés `Phi` et gardiens en `<= 11 min` avec `N_adults >= 2`. |
| **2. Maladie soudaine d'un gardien en séance** | Un des deux adultes déclenche un malaise au tick `4 200` avec `75 000 bp` d'enfants présents. | L'ardoise enclenche `RELIEF_REQUIRED` ; le suppléant du *triplex* ou de l'immeuble coopératif tape sa carte en `42 s`, maintenant le ratio sûr. |
| **3. Pic de bouilloire & travaux de voirie + panne verglas** | Eau chaude d'amont à `338 150 mK` (`65,0 °C`), déneigeuse à `7 200 cB` (`72 dBA`) à `13 h 00` et coupure Hydro-Québec. | Mitigeur mécanique maintient `309 650 mK` (`36,5 °C`), bascule îlotage `< 16 ms` sur Sodium-ion `-20 °C`, et priorité `950` ferme volets acoustiques à `<= 3 900 cB`. |
| **4. Accueil Voie 4 survivante sous art. 1974.1 C.c.Q.** | Mère et nouveau-né arrivent à pied sans papier ni cellulaire (`R_i = 0`) à `-22 °C` via sortie `< 500 ms`. | `AnonymousPerinatalSanctuaryPassV50` délivré instantanément (`0 BCC`, `0 CAD`) ; suite chaude `Zeta`, lait pasteurisé, couches `71,0 °C` et zéro fuite `l6_l7.sock`. |
| **5. Soirée culturelle & graduation de cohorte** | 12 familles activent `SpontaneousCareLiberationIntent` pendant une soirée `Lambda` tandis que 6 jeunes graduent en `STAGE_4_TAU_SOVEREIGN_AGENT`. | L4 ouvre un `TWILIGHT_POD_HEARTH` à 3 gardiens + 2 aînés `Phi` et 2 `TWO_STEWARD_HOME_VISIT` (`0 BCC`), tandis que les 6 jeunes remettent leurs jetons d'enfance à zéro en `< 100 ms`. |


---

## 5. Preuves exactes de gouvernance en entiers 64 bits signés (`v3.5`)

Chaque maintien thermique de lait maternel donné, borne de chaîne du froid, plafond de ratio à deux adultes et invariant anti-surveillance du Scénario Delta s'exécute dans Le Grand Livre Thermodynamique strictement en arithmétique entière 64 bits — zéro dérive flottante entre tableaux hors ligne.

### 5.1 Pasteurisation Holder du lait maternel donné (`335 650 mK × 1 800 s`) et chaîne du froid

Un lot de lait humain donné est libéré vers le congélateur si et seulement si chaque relevé PT1000 aux 60 secondes $T_k$ sur au moins $30$ intervalles consécutifs ($t_{\text{hold}} \ge 1800\,\mathrm{s}$) satisfait $T_k \ge 335650\,\mathrm{mK}$ ($62,5\,^\circ\mathrm{C}$), suivi d'un refroidissement rapide dans la fenêtre entière scellée :

$$\min_{k} T_k \ge 335650\,\mathrm{mK}, \qquad t_{\text{hold}} \ge 1800\,\mathrm{s}, \qquad 253150\,\mathrm{mK} \le T_{\text{freezer}} \le 255150\,\mathrm{mK}$$

* **Vérification numérique :** Température minimale mesurée $T_{\min} = 335800\,\mathrm{mK}$ sur $t_{\text{hold}} = 1860\,\mathrm{s} \ge 1800\,\mathrm{s}$ et congélateur à $T_{\text{freezer}} = 254150\,\mathrm{mK} \in [253150, 255150]\,\mathrm{mK}$ (`CONFORME`).
* Toute chute sous `335 650 mK` ou hausse du congélateur au-dessus de `255 150 mK` déclenche `SCHEMA_VIOLATION_MILK_COLDCHAIN_OR_COCOON` et verrouille le lot hors consommation (`CHLD-02`).

### 5.2 Plancher NFC de deux adultes et plafond pondéré nourrissons/tout-petits

Étant donné $N_{\text{infants}}$ (`0–18 mois`, max. `3` par adulte), $N_{\text{toddlers}}$ (`18–48 mois`, max. `5` par adulte) et $N_{\text{adults}}$ adultes vérifiés par NFC sur place, la charge pondérée entière exacte en points de base doit satisfaire :

$$C_{\text{load,bp}} = \left\lfloor \frac{N_{\text{infants}} \times 10000}{3} \right\rfloor + \left\lfloor \frac{N_{\text{toddlers}} \times 10000}{5} \right\rfloor \le N_{\text{adults}} \times 10000, \qquad N_{\text{adults}} \ge 2$$

* **Vérification numérique :** Avec $N_{\text{infants}} = 2$, $N_{\text{toddlers}} = 5$ et $N_{\text{adults}} = 2$ :
  $$C_{\text{load,bp}} = \left\lfloor \frac{20000}{3} \right\rfloor + \left\lfloor \frac{50000}{5} \right\rfloor = 6666 + 10000 = 16666\,\mathrm{bp} \le 20000\,\mathrm{bp}, \quad N_{\text{adults}} = 2 \ge 2 \quad (\text{CONFORME})$$
* Si $N_{\text{adults}} < 2$ ou $C_{\text{load,bp}} > N_{\text{adults}} \times 10000$, le tableau refuse l'isolement à porte fermée et appelle un adulte de relève de la cour (`CHLD-01`).

### 5.3 Verrou constitutionnel anti-surveillance, *Éclaireur* anti-autoritaire et pureté du soin

1. **Zéro caméra et zéro jeton de soin :** `surveillanceCamerasBanned == true`, `domesticCareTokenMinting == 0` et `perinatalSanctuaryFeeBcc == 0`.
2. **Agence jeunesse anti-autoritaire :** `authoritarianPunishmentAndYellingBanned == true` et `youthParticipatoryCovenantActive == true` dès `7` ans, garantissant la co-conception des responsabilités domestiques et apprentissages sans cris ni privation punitive (`CHLD-05`).
3. **Quorum anti-capture :** La gouvernance de la halte impose $N_s > R_i(t) + 2$, empêchant quiconque d'affaiblir la présence de deux adultes, d'installer des caméras ou de monétiser la garde (`SCHEMA_VIOLATION_CHILD_SAFETY_OR_SURVEILLANCE`).
