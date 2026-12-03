# Module 06 : Passerelles `RAC` / `CNESST` / `CCQ` Couche 7 & Libération matérielle Stade III (`SCN-KAPPA-APPRENTICE`)

* **Scénario :** Scénario Kappa — Apprentissage polytechnique sans dette de guilde & Maîtrise non traçable (`SCN-KAPPA-APPRENTICE`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Le pare-feu `l6_l7.sock` de confidentialité des apprenants & zéro télésurveillance

À travers ses deux domaines (`KappaApprenticeshipGuildNode` et `KappaSafetyInterlockAndCapstoneNode`), le Scénario Kappa verrouille strictement `l6_l7.sock` conformément à la **Loi 25 du Québec** / `CAI` (RLRQ, c. P-39.1) et à l'art. 5 de la Charte québécoise :
1. **Zéro sortie des fautes `R_0` ou de l'historique d'utilisation des machines :** Aucune courbe d'apprentissage `BKT` (`publicMistakeTelemetryPermitted == false`), aucun échec dans `Oasis`, aucun journal individuel de déverrouillage `BBS+ < 50 ms` et aucun **Laissez-passer Voie 4 (`AnonymousLearnerCuriosityPassV50`)** ne peut jamais franchir `l6_l7.sock`.
2. **Interdiction des mouchards d'examen par webcam, LMS infonuagiques & passerelles d'endettement :** Les logiciels de télésurveillance (webcam, microphone, oculométrie), les plateformes éducatives propriétaires et les systèmes de frais de scolarité sont constitutionnellement bannis (`tuitionFeeBcc == 0`, `0 CAD`).
3. **Exportation unidirectionnelle commandée par l'apprenant :** Les ordres ou commissions externes n'interrogent jamais le nœud ; une attestation ne sort par `l6_l7.sock` que si la personne signe explicitement une exportation ponctuelle.

---

## 2. Catalogue des adaptateurs réglementaires, de sûreté & métrologie Couche 7 (Québec / Canada)

| ID d'adaptateur L7 | Institution / Cadre québécois & canadien | Direction & Transformation assainie sur `l6_l7.sock` | Posture de souveraineté & Repli (`D_t -> 0`) |
| :--- | :--- | :--- | :--- |
| **1. `kappa-l7-rac-ccq-compagnon-export`** | **Québec :** **Reconnaissance des acquis et des compétences (`RAC`)** des cégeps et centres de formation professionnelle (`CFP`), **Commission de la construction du Québec (`CCQ`)**, **Emploi-Québec** & norme `ISO/IEC 17024` | **Exportation unidirectionnelle déclenchée par l'apprenant :** compile heures d'établi signées et jurys 3-sur-3 `SociologicalCapstoneAttestation` en dossiers de reconnaissance des acquis ou de compagnonnage. | Les déverrouillages internes et la portabilité inter-bassins fonctionnent `100 %` hors ligne via `BBS+` (`D_t = 0`). |
| **2. `kappa-l7-cnesst-csa-z460-audit`** | **Québec / Canada :** **`CNESST`** (*Loi sur la santé et la sécurité du travail*, RLRQ, c. S-2.1 ; `RSST`), norme canadienne **`CSA Z460`** (*Maîtrise des énergies dangereuses : cadenassage*), **`CSA C22.1`** (`CCQ Chapitre V`) & `ISO 13849-1 PL d/e` | Preuve agrégée sortante sans divulgation : atteste coupure de broche `< 10 ms` sur longe BLE, contacteur `LOTO BBS+ < 50 ms` et `100 %` d'opérateurs certifiés `T2+`, sans aucun renseignement nominatif. | Reçu de conformité sans état ; zéro socket de contrôle entrant. |
| **3. `kappa-l7-cnrc-metrology-sync`** | **Canada :** **Conseil national de recherches du Canada (`CNRC / NRC Canada`)** — étalons nationaux de métrologie | Télécharge les courbes de calibration certifiées pour cales étalons, micromètres et sondes PT100 utilisés lors des jurys 3-sur-3. | Étalons primaires mis en cache et recoupés entre laboratoires `Alpha`/`Iota` du bassin du Saint-Laurent. |
| **4. `kappa-l7-sovereign-lib-syllabus-sync`** | **Trois Bibliothèques Souveraines** (`Scénario Iota` / `Scénario Alpha`) & **Éducation populaire civile (`art. 2186 C.c.Q.`)** | Synchronise les graphes `GuildPreparednessSyllabus`, exercices `Oasis` (`0x01`) et schémas RISC-V `OpenLOTO-50ms`. | Mis en cache permanent sur le nœud bibliothécaire local. |
| **5. `kappa-l7-r0-statutory-license-vault`** | **Québec :** **Ordres professionnels (`OIQ`, `OAQ`, `CMQ`, `OIIQ`, `OSFQ`, `Barreau`)**, licences **`RBQ`**, cartes **`CCQ`**, cartes syndicales (**`CSN`, `FTQ`, `CSD`**) & dossiers de **Coopérative de travail (RLRQ, c. C-67.2)** | Conserve titres civils, cartes syndicales et permis **strictement dans le coffre privé `R_0` (`R0StatutoryLicenseAndUnionVaultV50`, `r0CivilLicensePublicGraphExposureCount == 0`)**, suit les formations continues en privé et projette `StatutoryLicenseAndUnionComplianceProof` vers `Scénario Epsilon` uniquement sur contrat commercial volontaire (`statutoryMinimumWageAndUnionFloorCompliant == true`). | Stockage `100 %` souverain en `R_0` jumelé au Fonds privé non-custodial en `R_0` du `Scénario Tau`. |
| **6. `kappa-l7-cold-boot-provisional-bridge`** | **Québec / Canada :** Permis actifs `OIQ`, `OAQ`, `OIIQ`, `CCQ` compagnon électricien/tuyauteur, `RBQ`, attestation hygiène `MAPAQ` détenus en privé dans `R_0` | **Secours d'amorçage à froid UNIQUEMENT (`collectiveNativeTrustPreferredOverL7 == true`, `coldBootLocalMentorShortageVerified == true`) :** lit une preuve sans fuite de `R0StatutoryLicenseAndUnionVaultV50` après répétition locale `Oasis >= 9 500 bp`, émettant `ProvisionalL7KnowHowAttestationV50` (`<= 6 000 bp` confiance, `>= 4 000 bp` escompte, `0 bp` vote, `<= 90 j` TTL, émission solo bloquée). | **Extinction automatique vers `D_cred = 0 bp` :** Remplacé définitivement par `10 000 bp` `NATIVE_COLLECTIVE_VERIFIED` `BBS+` dès `>= 3` lots sans faute ou `>= 2` contreseings non apparentés (`CollectiveEmpiricalTrustGraduationIntent`). |

---

## 3. Feuille de route de libération matérielle & pédagogique en 3 stades (`D_t -> 0 bp`)

| Stade de libération | Dépendance L7 (`D_t`) | Posture interverrouillage machine, longe & cahier d'apprentissage |
| :--- | :--- | :--- |
| **Stade I : Pont hérité & Balise autonome** | `4 200 bp -> 2 400 bp` | Démarrage par **Voie B (`LEGACY_BEACON_BOOTSTRAP`)** avec commutateurs `LOTO` mécaniques à clé (`CSA Z460`), cahiers `BKT` locaux en `IndexedDB` (`R_0`) et répétitions WebGL `Oasis`. Tout LMS infonuagique et mouchardage webcam sont abolis dès le jour 1. |
| **Stade II : Rétrofits ouverts Droit à la réparation (`Scénario Alpha` + `Kappa`)** | `2 400 bp -> 150 bp` | Les apprentis `T1` et fabricants `Alpha` dotent scies, fraiseuses CNC, autoclaves et fours de contacteurs RISC-V + `ATECC608A` `OpenLOTO-50ms` et de longes UWB/BLE IEEE 802.15.4z `<= 2 000 mm` (`ProofOfStewardshipRetrofitRecordV50`, `+Delta R_i`), alimentés sur bus `48V CC` avec îlotage `< 16 ms` (`Hydro-Québec` / batteries Sodium-ion `-20 °C`). |
| **Stade III : Libération Zero-Stat native** | `D_t -> 0 bp` (`Phi_t = 0 CAD`) | Contrôleurs de sûreté RISC-V entièrement fabriqués localement, cales étalons `Alpha`/`Theta` auto-calibrées et stations `Oasis` (`0x01`) isolées. Le nœud forme des générations de polymaths sans dépendance nuage, fournisseur ni dette d'études. |

---

## 4. Démantèlement propre au déclassement (Mise à zéro `< 100 ms`)

Lorsqu'un `NodeDecommissionIntent` atteint la **Porte 6** (après relais des cohortes actives vers des mentors `T4` pairs, exportation des portefeuilles `BBS+` et clôture `Phi_t = 0 CAD`), le démon `l6_l7.sock` ferme toute liaison externe et `col-kmsd` détruit en `< 100 ms` toutes les clés `Ed25519`/`X25519` locales.
