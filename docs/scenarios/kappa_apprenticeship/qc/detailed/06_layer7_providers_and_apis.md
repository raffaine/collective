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


---

## 5. Nomenclature matérielle Stade I `v3.5` (Interverrouillage `<= 200 cm`, console d'établi et métrologie de jury aveugle)

Tout le matériel d'atelier Stade I du Scénario Kappa est étanche aux poussières, réparable, hors ligne d'abord et conçu pour garantir la sécurité physique de l'apprenti sans surveillance scolaire infonuagique :

| Sous-système | Matériel Stade I ouvert / COTS | Spécification sécurité / vie privée | Frontière |
| :--- | :--- | :--- | :--- |
| **Interverrouillage double UWB/BLE `<= 200 cm`** | Émetteur-récepteur de distance DW3000 UWB + BLE + contacteur industriel DIN (`IEC 60947-4-1`) + arrêt coup-de-poing | Applique $d_{\text{cm}}^2 \le 40000\,\mathrm{cm}^2$ et coupe l'alimentation en `<= 50 ms` (`hardwareInterlockShutdownMaxMs <= 50`) | Baie à risque (`R2`) |
| **Console hors ligne d'établi *Guildmark*** | Écran E-Ink 10,3 po étanche + station NFC double `ATECC608A` (mentor + apprenti) + hôte LAN hors ligne RISC-V/ARM | Sert `/l6/kappa/guildmark-bench-console`, cosignature Niveau 1 et jury aveugle `3-de-3` | Établi (`R2`) |
| **Cahier local `R0` BKT et carte ZKP** | Liseuse E-Ink personnelle `R0` / téléphone hors ligne ou carte à puce NFC (`BBS+` ZKP) | Calcule BKT en entiers localement (`r0BktWorkbookLocalOnly == true`) ; émet des preuves non corrélables (`zkpCredentialUnlinkable == true`) | Apprenti (`R0`) |
| **Trousse métrologique jury aveugle `3-de-3`** | Pied à coulisse 0,01 mm, capteur de charge 1 kN, mégohmmètre 500 V et étiquettes numérotées anonymes | Permet l'inspection physique objective par `>= 3` artisans indépendants sans dévoiler l'identité civile | Banc jury (`R2`) |
| **Sonomètre de baie sans enregistrement** | Sonomètre Classe 2 sans enregistrement (sortie scalaire entière `cB` uniquement) | Maintient `trainingBayMaxAcousticCb <= 7500` et respecte la pause Priorité `950` de `Delta` | Atelier (`R2`) |

---

## 6. Carapace québécoise (`FR-CA`) des métiers spécialisés, apprentissage, reconnaissance des acquis (`RAC`) et sécurité au travail

Au Québec, le Scénario Kappa relie la maîtrise *Guildmark* sans dette directement aux qualifications provinciales reconnues et à la sécurité statutaire en atelier via le `Scénario Epsilon` :

1. **Carapace d'apprentissage construction et industrie (`CCQ` `RLRQ c. R-20` et `PAMT`) :** Les baies de menuiserie, électricité, plomberie et métallerie arriment heures supervisées et chefs-d'œuvre physiques à la *Commission de la construction du Québec (`CCQ`)* (`RLRQ c. R-20`) et au **Programme d'apprentissage en milieu de travail (`PAMT`)** / *Certificat de qualification professionnelle* d'*Emploi-Québec* — permettant d'obtenir les cartes légales externes en parallèle des preuves ZKP internes (`tuitionAndApprenticeshipDebtBcc == 0`).
2. **Reconnaissance des acquis et reconversion (`RAC`) :** Relie `ExLoggerRestorativeSilvicultureTrackIntent` et les métiers polymathes au dispositif public de **Reconnaissance des acquis et des compétences (`RAC`)** des *CÉGEPs* et *Centres de services scolaires*, créditant l'expérience terrain réelle sans renvoyer les travailleurs déplacés sur des bancs élémentaires humiliants (`exWorkerZeroShameRetrainingSupported == true`).
3. **Sécurité des machines (`CNESST` / `LSST` `RLRQ c. S-2.1`) :** Respecte et dépasse la *Loi sur la santé et la sécurité du travail (`LSST`)* (`RLRQ c. S-2.1`) et le *RSST* en matière de cadenassage, protecteurs mécaniques, bruit (`<= 7 500 cB`) et proximité continue du mentor (`<= 200 cm`, coupure `<= 50 ms`).
4. **Vie privée des apprenants (*Loi 25*) :** Consolide `r0BktWorkbookLocalOnly == true` et `zkpCredentialUnlinkable == true` sous la *Loi 25* (`RLRQ c. P-39.1`), interdisant le profilage scolaire centralisé et la captation de données par des plateformes commerciales.

---

## 7. Procédures opérationnelles de terrain pour l'apprentissage et l'atelier (`APPR-01`–`APPR-06`)

### `APPR-01` — Le mentor s'éloigne au-delà de `200 cm` durant une coupe au tour ou à la scie
1. **Déclencheur :** Pendant qu'un apprenti Niveau 1 utilise la scie sur table ou le tour, le mentor recule chercher une règle ($d^2 = 46 800\,\mathrm{cm}^2 > 40 000\,\mathrm{cm}^2$).
2. **Action automatisée :** Le relais DW3000 UWB/BLE coupe le contacteur DIN en `32 ms <= 50 ms`, active le frein de broche et affiche une pause ambrée neutre sur `/l6/kappa/guildmark-bench-console`.
3. **Rétablissement :** Le mentor revient sous `<= 200 cm`, vérifie le dégagement de la pièce et badge de nouveau la station NFC double pour reprendre — zéro blâme, zéro blessure.

### `APPR-02` — Apprenti débutant ($R_i(0) = 0$) cosignant sa première réparation Stade II
1. **Déclencheur :** Un nouveau venu à `R_i(0) = 0` souhaite apprendre le rebobinage moteur ou le dévoilage de roue de vélo.
2. **Action automatisée :** Les outils manuels Niveau 0 s'ouvrent immédiatement à `0 BCC` (`tuitionAndApprenticeshipDebtBcc == 0`) ; pour les machines motorisées, un mentor badge son jeton `Guildmark` avec celui de l'apprenti (`coldStartMentorCoSignEnabled == true`), autorisant l'usage supervisé Niveau 1.
3. **Conclusion :** La réparation réelle validée construit une capacité empirique (`R_i > 0`) au Grand Livre Thermodynamique sans dette ni liste d'attente bureaucratique.

### `APPR-03` — Jury aveugle physique `3-de-3` et émission d'un *Sceau de Guilde* ZKP non corrélable
1. **Déclencheur :** Un apprenti dépose une pièce numérotée (p. ex. assemblage *Kigumi* ou carte BMS soudée) sur le banc du jury.
2. **Action automatisée :** Trois artisans indépendants (`capstonePeerJuryMinCount >= 3`) contrôlent les tolérances avec la trousse métrologique sans connaître le nom de l'auteur et signent avec leurs clés `ATECC608A`.
3. **Conclusion :** La console émet un *Sceau de Guilde* (*Guildmark*) ZKP BBS+ non corrélable directement sur la carte `R0` de l'apprenant (`zkpCredentialUnlinkable == true`), ouvrant l'accès autonome dans les ateliers pairs.

### `APPR-04` — Parcours de reconversion sans stigmate pour ex-bûcheron / travailleur industriel
1. **Déclencheur :** Un travailleur forestier ou de scierie cherche une transition hors coupe à blanc vers la sylviculture sélective et la charpenterie *Kigumi*.
2. **Action automatisée :** `ExLoggerRestorativeSilvicultureTrackIntent` reconnaît directement sa maîtrise sécuritaire de la tronçonneuse et des engins (`exWorkerZeroShameRetrainingSupported == true`), évitant les cours débutants et le reliant aux mentors sylvicoles (`Eta`/`Xi`) et conseillers `RAC`.
3. **Conclusion :** Le travailleur accède rapidement à un rôle digne de co-mentor sans dette ni déclassement.

### `APPR-05` — Manuel d'amorçage Couche 7 utilisé sans mentor local (`<= 5 000 bp`)
1. **Déclencheur :** Un hameau isolé doit réparer une roue Pelton micro-hydro ou un onduleur solaire libre sans mentor certifié sur place.
2. **Action automatisée :** L'apprenant interroge le *Tuteur Socratique* du `Scénario Iota` (`socraticInquiryNoAnswerSpoiling == true`, modèles ouverts privilégiés `openSourceModelPreferred == true`), s'exerce sur simulateur de domaine ou dans le `Scénario Zero` et consigne un savoir provisoire plafonné à `l7ColdBootEpistemicDiscountBp <= 5000`.
3. **Graduation :** Avant la mise sous tension haute énergie, deux artisans distants du maillage valident photos et mesures (`Epsilon`) pour lever le verrou de sécurité empirique.

### `APPR-06` — Tentative de facturer des frais de scolarité ou téléverser le cahier BKT `R0` vers un serveur central
1. **Déclencheur :** Une proposition tente d'instaurer des frais de formation (`tuitionAndApprenticeshipDebtBcc > 0`) ou de synchroniser les courbes BKT personnelles vers un serveur analytique central (`r0BktWorkbookLocalOnly == false`).
2. **Action automatisée :** La validation SHACL (`kappa:DebtFreeGuildmarkAndWorkshopSafetyShape`) bloque immédiatement la transaction avec `SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE`.
3. **Résolution :** L'apprentissage demeure strictement sans dette (`0 BCC`) et chaque apprenant conserve la garde locale souveraine de ses essais et progrès en `R0`.

### `APPR-07` — Pont Transfrontalier *Guildmark* `BBS+` via ***Épistémè*** (`Iota + Kappa` $\to$ ***Technè***, `v3.6`)
1. **Déclencheur :** Un intendant déménage entre provinces ou pays (`R3`–`R6`) avec un *Guildmark* `T2`/`T3` et souhaite rejoindre un atelier frère ou un métier réglementé Couche 7.
2. **Action automatisée :** ***Épistémè*** (`/l6/iota/episteme`) vérifie la preuve `BBS+` avec `0 B` de PII *Loi 25* et `0 BCC` de frais (préservant *Guildmark* : `existingInquiryAndCraftLensesPreserved == true`), accorde la confiance interne immédiate, bloque toute usurpation de permis d'État (`l7StatutoryLicenseImpersonationBanned == true`) et exporte un portfolio vérifiable vers ***Technè*** / *Épsilon* (`RAC` *CÉGEP* / `CCQ` / `OIQ`).
3. **Résolution :** Zéro déqualification migratoire dans le Collectif et équivalence statutaire 100 % licite en Couche 7.
