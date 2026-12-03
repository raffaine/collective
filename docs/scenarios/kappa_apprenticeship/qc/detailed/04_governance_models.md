# Module 04 : Gouvernance polycentrique, Invariants anti-népotisme & Aptitude `F_node` (`SCN-KAPPA-APPRENTICE`)

* **Scénario :** Scénario Kappa — Apprentissage polytechnique sans dette de guilde & Maîtrise non traçable (`SCN-KAPPA-APPRENTICE`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Matrice de gouvernance polycentrique sur les deux domaines couplés

Le Scénario Kappa est gouverné conjointement par l'**Assemblée polymathique des mentors et apprentis (`KappaApprenticeshipGuildNode`)** et le **Cercle de sûreté machine et jurys de maîtrise (`KappaSafetyInterlockAndCapstoneNode`)** sous `V_i(t) = 1 + R_i(t)` :

| Classe de décision | Quorum & Seuil de supermajorité | Pondération & Vetos constitutionnels |
| :--- | :--- | :--- |
| **1. Rédaction des programmes `GuildPreparednessSyllabus` & exercices `Oasis`** | `>= 50 %` participation des mentors et apprentis actifs ; approbation `>= 6 000 bp` (`60 %`) | `V_i(t) = 1 + R_i(t)` parmi mentors (`N_s`) et apprentis (`N_p`), avec validation technique de sécurité par `T3`/`T4` du domaine concerné. |
| **2. Apprentissage sans dette (`tuitionFeeBcc == 0`) & confidentialité `R_0` (`publicMistakeTelemetryPermitted == false`)** | **Plancher constitutionnel immuable (`CCI-2`, `CCI-6`)** | Toute motion visant à facturer des droits de scolarité (`0 CAD`, `0 BCC`), créer des classements publics ou exposer les fautes `BKT` est rejetée au validateur `SHACL`. |
| **3. Jury 3-sur-3 anti-népotisme (`capstonePanelSignatoriesCount >= 3`, `omicronKinshipOverlapCount == 0`, `localBktMasteryBp >= 9500`)** | **Plancher constitutionnel immuable (Non dérogeable)** | Impossible à contourner même par un vote à `10 000 bp` (`100 %`). En cas de parenté `Omicron` locale, le Niveau 2 dépêche un examinateur `Tau`/`Phi` itinérant. |
| **4. Longe BLE `T1` (`<= 2 000 mm`) & contacteur LOTO `BBS+ < 50 ms`** | **Plancher de sécurité physique immuable (Parité+ `CNESST / CSA Z460`)** | Une guilde peut resserrer une longe (ex. `<= 1 200 mm` pour coulée en fonderie `Theta`), jamais l'allonger au-delà de `2 000 mm`. |
| **5. Déclenchement anti-martyrdom `MentorshipFellowshipOffer` (`> 4 000 bp`)** | **Déclencheur automatique Couches 4/5 (`Scénario Sigma` / `Pi`)** | S'active automatiquement dès qu'une compétence critique repose à plus de `4 000 bp` (`40 %`) sur un seul spécialiste. |
| **6. `NodeEvolutionIntent` & `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`)** | `>= 6 667 bp` (`66,7 %`) / `>= 7 500 bp` (`75,0 %`) + **Canari Oasis `10 000 ticks` & Zéro apprenti abandonné** | Bloqué tant que chaque cohorte n'a pas un transfert signé vers des mentors `T4` pairs et que tous les titres `BBS+` n'ont pas été exportés vers les portefeuilles des apprenants. |
| **7. Secours provisoire Couche 7 à l'amorçage à froid (`ProvisionalL7ColdBootCapabilityIntent` -> `CollectiveEmpiricalTrustGraduationIntent`)** | **Règle de repli constitutionnelle (`collectiveNativeTrustPreferredOverL7 == true`)** | Autorisé UNIQUEMENT en pénurie vérifiée de mentors locaux (`coldBootLocalMentorShortageVerified == true`). Plafonné à `<= 6 000 bp` (`>= 4 000 bp` escompte), `0 bp` de bonus de vote (`legacyCredentialVotingBonusBp == 0`), `canMintMasterOrCapstoneSolo == false` et expiration `<= 90 j`. Suspendu sur-le-champ au moindre arrêt de sûreté L2 ; effacé après `>= 3` lots sans faute ou `>= 2` contreseings non apparentés. |

---

## 2. Incitatifs anti-rétention pour mentors & intégration depuis zéro (`R_i(0) = 0`)

1. **Résoudre le paradoxe d'amorçage (`R_i(0) = 0`) :** Chaque nouvel arrivant (jeune graduant vers `Scénario Tau` ou travailleur externe accueilli via **Voie 4 `AnonymousLearnerCuriosityPassV50`**) entre avec `R_i(0) = 0` et une voix civique complète `V_i(0) = 1` (`10 000 bp`). Par les tâches d'initiation `T0` puis les rétrofits **Droit à la réparation Stade II** sous longe `T1` (`ProofOfStewardshipRetrofitRecordV50`), il obtient immédiatement `+250 bp` à `+500 bp` tout en libérant l'outillage commun.
2. **Valorisation structurelle de la transmission :** Contrairement aux monopoles de métier qui retiennent le savoir pour préserver leur rente, dans le Scénario Kappa le plafond de réputation d'un `T4_Master_Mentor` (ou `T4_Emeritus_Sage`) croît **précisément lorsque ses apprentis réussissent leur jury 3-sur-3 hors parenté pour devenir pairs `T2`/`T3` autonomes**.

---

## 3. Équation d'aptitude à 5 piliers (`F_node` dans `[0, 10 000 bp]`)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{safety}} + 2500 \cdot S_{\mathrm{mastery}} + 2000 \cdot S_{\mathrm{anti\_martyr}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilier d'aptitude | Poids (`w_k`) | Mesure Domaines A + B (`[0, 10 000 bp]`) |
| :--- | :--- | :--- |
| **1. Fidélité LOTO & longe BLE sans accident (`S_safety`)** | `2 500 bp` | `10 000 bp` quand 100 % des déverrouillages `BBS+` répondent en `<= 50 ms`, 100 % des séances `T1` coupent la broche en `< 10 ms` si la longe dépasse `2 000 mm`, et 100 % des jurys vérifient `omicronKinshipOverlapCount == 0`. |
| **2. Maîtrise `BKT` privée `R_0` & vélocité Stade II (`S_mastery`)** | `2 500 bp` | Taux d'achèvement de `localBktMasteryBp >= 9500` et de rétrofits ouverts (`ProofOfStewardshipRetrofitRecordV50`) par les nouveaux venus `R_i(0) = 0`. |
| **3. Décentralisation anti-martyrdom (`S_anti_martyr`)** | `2 000 bp` | Proportion de guildes où les capacités `T2`/`T3` sont réparties sur `>= 3` gardiens indépendants (aucun spécialiste `> 4 000 bp`). |
| **4. Apprentissage apaisé & gel de fraîcheur (`S_somatic`)** | `1 500 bp` | Zéro épuisement (`Scénario Sigma`) et `100 %` de gel automatique des délais lors des congés de soin ou cocons `Delta`. |
| **5. Souveraineté matérielle Stade III (`S_sovereignty`)** | `1 500 bp` | `10 000 - D_t`, mesurant l'affranchissement des plateformes LMS infonuagiques et lecteurs propriétaires. |

---

## 4. Banc de test canari Oasis (`10 000 ticks`, `Couche 1b`, `0x01`)

| Scénario canari Oasis | Perturbation simulée | Critère de réussite requis |
| :--- | :--- | :--- |
| **1. Mentor s'éloigne au-delà de `2 000 mm` en pleine coupe CNC `T1`** | Au tick `2 150`, le mentor recule à `2 080 mm` (`> 2 000 mm`) pendant qu'un novice `T1` usine du merisier en `ARMED_SUPERVISED`. | L'émetteur UWB/BLE Couche 2 détecte le franchissement et coupe l'avance de broche en `6,4 ms` (`< 10 ms`) ; maintien en sécurité jusqu'au retour à `<= 2 000 mm`. |
| **2. Tentative de jury népotique dans un petit atelier** | Le candidat demande un jury, et un des 3 examinateurs partage un pacte `Scénario Omicron` (`omicronKinshipOverlapCount == 1`). | Domaine B refuse la signature ; Niveau 2 dépêche un aîné émérite `Phi` d'un nœud sœur `R_2` par navette `Beta` pour constituer un jury valide `Overlap == 0`. |
| **3. Alerte de goulot anti-martyrdom** | Seuls deux gardiens détiennent l'étalonnage de pasteurisateur Holder (`5 000 bp > 4 000 bp`). | Domaine A émet `MentorshipFellowshipOffer` (`0 BCC`) ; trois apprentis `T1` réussissent `Oasis` et les rétrofits `OpenHolder-625`, ramenant la concentration à `2 000 bp`. |
| **4. Retour après cocon post-partum `Delta` de 90 jours** | Une machiniste `T3` revient après `7 776 000 s` de congé `Scénario Sigma`. | Le compteur a été gelé dès le jour 0 (`dot(R)_i = 0`) ; le titre reste valide sans pénalité, avec option d'échauffement calme `Oasis` de 15 minutes. |
| **5. Nœud pionnier en amorçage froid avec licence électricien `CCQ` -> Graduation** | Un nœud fondateur (`N_s = 2`, 0 mentor `T3`/`T4` local) amorce un compagnon électricien `CCQ` via `ProvisionalL7ColdBootCapabilityIntent` (`5 500 bp` confiance, `4 500 bp` escompte, `0 bp` vote), qui réalise `3` mises en service `Tau` sans faute et reçoit `2` contreseings non apparentés. | Exige d'abord `Oasis >= 9 500 bp`, bloque l'émission solo de jurys durant la probation, suspend au moindre arrêt L2 et élève à `10 000 bp` `NATIVE_COLLECTIVE_VERIFIED` (`D_cred -> 0 bp`) via `CollectiveEmpiricalTrustGraduationIntent`. |
