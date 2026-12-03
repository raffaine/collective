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
