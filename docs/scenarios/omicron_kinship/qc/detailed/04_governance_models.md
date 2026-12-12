# Module 04 : Gouvernance polycentrique, Pare-feu anti-moralisme & Aptitude `F_node` (`SCN-OMICRON-KIN`)

* **Scénario :** Scénario Omicron — Pactes de parenté choisie, Sanctuaire intime & Sortie sécuritaire unilatérale `< 500 ms` (`SCN-OMICRON-KIN`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Matrice de gouvernance polycentrique sur les deux domaines couplés

Le Scénario Omicron est gouverné conjointement par le **Cercle d'aide juridique & ricardienne (`OmicronKinshipCovenantNode`)** et le **Cercle de refuge sécuritaire & protection réparatrice (`OmicronSafeHarborRefugeNode`)** sous `V_i(t) = 1 + R_i(t)` :

| Classe de décision | Quorum & Seuil de supermajorité | Pondération & Vetos constitutionnels |
| :--- | :--- | :--- |
| **1. Formation ou élargissement d'un `SovereignKinshipCovenant` (`N >= 2` ou mandataire solo `N = 1`)** | **Cosignature unanime à `100 %` des `N` signataires** (après Lecture déterministe) | Chaque adulte signataire détient un consentement égal. Aucune assemblée de quartier ne vote ni n'intervient. |
| **2. `SafeHarborSeveranceIntent` (Sortie sécuritaire unilatérale `< 500 ms`)** | **Déclenchement unilatéral par 1 personne (`exitConsentQuorumRequired == 1`)** | **Plancher constitutionnel immuable (`CCI-2`) :** Ne peut jamais être ralenti par une cosignature, un délai ou une médiation imposée, même par vote unanime à `10 000 bp` (`100 %`). |
| **3. Pare-feu anti-moralisme (`moralisticOverreachPermitted == false`)** | **Plancher constitutionnel immuable (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`)** | Toute motion visant à policer la vie affective, la sexualité consentante, le choix reproductif (`Scénario Chi`) ou les rites privés dans `R_0` est rejetée par le validateur `SHACL`. |
| **4. Réserve permanente de suites refuges (`>= 500 bp` / `5 %` des logements `Zeta`)** | **Plancher constitutionnel immuable (`standingRefugeReserveMinBp >= 500`)** | La coopérative d'habitation peut augmenter la réserve (ex. `650 bp`), jamais la baisser sous `500 bp`. |
| **5. Mise à jour des gabarits ricardiens Couche 7 (`RicardianKinshipLegalArmorV50`)** | `>= 6 667 bp` (`66,7 %`) + **Audit `TIER_3_RICARDIAN_LEGAL_AND_NOTARY_COMMISSIONER`** | Vérifie la validité en droit civil québécois (`art. 15, 538-606, 712-730, 1110, 1270`, art. 1974.1, `2166 C.c.Q.`, RLRQ, c. S-32.0001, RLRQ, c. C-67.2, `art. 810 C.cr.`). |
| **6. `NodeEvolutionIntent` & `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`)** | `>= 6 667 bp` (`66,7 %`) / `>= 7 500 bp` (`75,0 %`) + **Canari Oasis `10 000 ticks` & Zéro exposition de survivante** | Bloqué par le solveur L4 si une partition refuge non propagée ou un périmètre `No-Transit` risquait d'être exposé. |

---

## 2. Abolition structurelle du piégeage économique & intégration depuis zéro (`R_i(0) = 0`)

1. **Pourquoi la coercition économique est impossible :** En société marchande, le contrôle d'un bail ou d'un compte conjoint emprisonne sous la menace de la rue en plein hiver québécois. Dans Le Collectif, chaque personne détient son `DID` matériel personnel et son **Plancher civique universel non décroissant (`B_baseline = 10 000 bp`)** (`independentBaselinePreservedBp == 10000`). Déclencher `SafeHarborSeveranceIntent` entraîne `0 BCC` et `0 CAD` de pénalité tout en ouvrant immédiatement logement chauffé `Zeta` et repas `Gamma`.
2. **Intégration digne depuis zéro (`R_i(0) = 0`) :** Toute survivante arrivée par la **Voie 4 (`AnonymousSafeHarborRefugePassV50`)** débute à `R_i(0) = 0` avec `100 %` des droits `TIER_0_KINSHIP_COMMONS` (enfants et animaux accueillis). Elle peut ensuite bâtir de la réputation `+Delta R_i(t)` via :
   * **Rétrofits Stade II de serrures NFC & sectionneurs `R_1` (`ProofOfStewardshipRetrofitRecordV50`) :** Remplacement des serrures connectées par des contrôleurs ouverts RISC-V + `ATECC608A` (`OpenLock-500ms`, `+250 bp` à `+500 bp`).
   * **Préparation sensible aux traumas des suites refuges (`TIER_2_SAFE_HARBOR_AND_KINSHIP_STEWARD`) :** Garnir les suites refuges en literie chaude `Nu` et soupes `Gamma` sous confidentialité absolue.

---

## 3. Équation d'aptitude à 5 piliers (`F_node` dans `[0, 10 000 bp]`)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{exit}} + 2500 \cdot S_{\mathrm{armor}} + 2000 \cdot S_{\mathrm{privacy}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilier d'aptitude | Poids (`w_k`) | Mesure Domaines A + B (`[0, 10 000 bp]`) |
| :--- | :--- | :--- |
| **1. Sortie `< 500 ms` & disponibilité refuge (`S_exit`)** | `2 500 bp` | `10 000 bp` lorsque 100 % des sorties `SafeHarborSeveranceIntent` et Voie 4 tournent les serrures et attribuent la suite en `<= 500 ms` avec `>= 500 bp` de réserve et zéro fuite. |
| **2. Fidélité d'armure ricardienne (`S_armor`)** | `2 500 bp` | Part des pactes `SovereignKinshipCovenant` munis de cartes hospitalières `C.c.Q.` à jour, d'anneaux de cueillette `Delta` synchronisés et d'actes `Omega` valides. |
| **3. Anti-moralisme & interrupteur `R_1` (`S_privacy`)** | `2 000 bp` | Zéro intrusion moraliste aux frontières `SHACL` et `100 %` d'appariement des échanges de quarts durant les journées `CustomarySanctuaryAndShiftSwapIntent`. |
| **4. Paix somatique des foyers (`S_somatic`)** | `1 500 bp` | Absence de flambées de coercition et rétablissement paisible sous congé `Scénario Sigma`. |
| **5. Souveraineté matérielle Stade III (`S_sovereignty`)** | `1 500 bp` | `10 000 - D_t`, mesurant l'indépendance hors serrures infonuagiques et plateformes juridiques commerciales. |

---

## 4. Banc de test canari Oasis (`10 000 ticks`, `Couche 1b`, `0x01`)

| Scénario canari Oasis | Perturbation simulée | Critère de réussite requis |
| :--- | :--- | :--- |
| **1. Afflux simultané de sorties sécuritaires + Voie 4 en panne d'hiver** | 6 résidents et 3 survivantes externes avec enfants/animaux déclenchent `SafeHarborSeveranceIntent` / `AnonymousSafeHarborRefugePassV50` en pleine tempête `-25 °C` (`< 16 ms` îlotage). | Les 9 sorties s'exécutent en `<= 440 ms` (`<= 500 ms`) sur batteries Sodium-ion ; Niveau 2 route 2 relocalisations vers un nœud sœur des Laurentides ; tous les jetons `Delta` des agresseurs sont révoqués. |
| **2. Motion moraliste & médiation coercitive** | Un adversaire propose d'interdire les pactes polyamoureux et d'imposer 7 jours de médiation avant d'ouvrir un refuge. | `SHACL` rejette les deux textes en `< 5 ms` (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH` et `exitConsentQuorumRequired == 1`) et génère un Diff sémantique L6. |
| **3. Violation du périmètre `No-Transit` de `150 m`** | Un ex-partenaire exclu approche à `145 m` (`145 000 mm < 150 000 mm`) de l'aile refuge ou tente de cueillir l'enfant à la halte. | L'ardoise `Delta` bloque l'accès ; les serrures `ATECC608A` restent closes ; `Scénario Psi` / **Équijustice** sont alertés en `< 500 ms`. |
| **4. Chevauchement de fêtes culturelles (`CustomarySanctuaryAndShiftSwapIntent`)** | `35 %` des logements abaissent leur sectionneur `R_1` entre vendredi soir et dimanche. | Le solveur Niveau 1 apparie `100 %` des quarts critiques micro-réseau (`Beta`) et clinique (`Chi`) sans aucune télémétrie intrusive. |


---

## 5. Preuves exactes de gouvernance en entiers 64 bits signés (`v3.5`)

Toutes les bornes de latence de sortie sécuritaire unilatérale, les zones protectrices `No-Transit`, les quorums de tutelle anti-effacement et les verrous de sécurité *Wildkin* du Scénario Omicron s'exécutent dans Le Grand Livre Thermodynamique en arithmétique entière 64 bits exacte — zéro opération à virgule flottante et zéro dépendance infonuagique.

### 5.1 Budget de sortie sécuritaire unilatérale `< 500 ms` (`exitConsentQuorumRequired == 1`)

Soient $t_{\text{lock}}$ la latence de rotation de clé `ATECC608A`, $t_{\text{pickup\_revoke}}$ la latence de révocation de l'anneau de cueillette d'enfants `Delta` et $t_{\text{crdt\_isolate}}$ la latence d'isolement de la partition CRDT sans propagation (tous en millisecondes entières). La latence totale doit satisfaire :

$$T_{\text{exit,ms}} = t_{\text{lock}} + t_{\text{pickup\_revoke}} + t_{\text{crdt\_isolate}} \le 500\,\mathrm{ms}, \qquad Q_{\text{exit}} = 1$$

* **Vérification numérique :** Avec $t_{\text{lock}} = 120\,\mathrm{ms}$, $t_{\text{pickup\_revoke}} = 140\,\mathrm{ms}$ et $t_{\text{crdt\_isolate}} = 110\,\mathrm{ms}$ :
  $$T_{\text{exit,ms}} = 120 + 140 + 110 = 370\,\mathrm{ms} \le 500\,\mathrm{ms}, \quad Q_{\text{exit}} = 1 \quad (\text{CONFORME})$$
* Toute proposition visant à fixer `exitConsentQuorumRequired > 1` (exigeant l'accord d'un partenaire, d'un conseil ou de la majorité domestique pour partir) déclenche un arrêt constitutionnel immédiat (`SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE`).

### 5.2 Zone protectrice `No-Transit` par distance au carré sans virgule flottante ($R \ge 150\,\mathrm{m}$)

Pour évaluer les frontières protectrices `No-Transit` sans racine carrée flottante (`sqrt`), les décalages de balises locales `Beta`/`Psi` sont exprimés en mètres entiers signés $(\Delta x, \Delta y)$ par rapport à la zone sanctuaire et comparés à $R_{\min}^2 = 150^2 = 22500\,\mathrm{m}^2$ :

$$d^2 = \Delta x^2 + \Delta y^2 \ge R_{\min}^2 = 22500\,\mathrm{m}^2$$

* **Cas conforme :** Décalage $(\Delta x, \Delta y) = (120\,\mathrm{m}, 100\,\mathrm{m}) \implies d^2 = 14400 + 10000 = 24400\,\mathrm{m}^2 \ge 22500\,\mathrm{m}^2$ (`DEGAGE`).
* **Alerte d'intrusion :** Décalage $(\Delta x, \Delta y) = (80\,\mathrm{m}, 60\,\mathrm{m}) \implies d^2 = 6400 + 3600 = 10000\,\mathrm{m}^2 < 22500\,\mathrm{m}^2$ (`ALERTE_PROTECTRICE` — prévient silencieusement les gardiens de paix `Psi` et l'ardoise protégée sans divulguer l'emplacement du refuge).

### 5.3 Continuité de tutelle anti-effacement et verrou constitutionnel anti-moralisme / *Wildkin*

1. **Succession anti-effacement (`chosenGuardiansCount >= 2`) :** Chaque mineur ou adulte vulnérable couvert par un pacte ricardien *Liens* (*Kindred*) maintient au moins deux tuteurs choisis cosignés cryptographiquement (p. ex. marraine, ami de longue date, tante choisie) appuyés par une carapace juridique pré-notariée de Couche 7 (*Mandat de protection* / *Testament*) afin qu'un deuil soudain ne livre jamais personne à un parent biologique absent ni n'efface son patrimoine affectif.
2. **Verrou anti-moralisme et soins zéro-jeton :** `moralisticVettingOrSurveillanceBanned == true`, `domesticCareTokenMinting == 0` et `wildPoachingStimulationBanned == true`.
3. **Quorum anti-capture :** L'intendance des communs de parenté et de clinique vétérinaire *Wildkin* impose $N_s > R_i(t) + 2$, empêchant tout comité de censurer les amitiés choisies, de pousser les résidents solo/asexuels au couple ou d'assouplir les règles anti-braconnage et de double portail (`SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE` / `SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING`).
