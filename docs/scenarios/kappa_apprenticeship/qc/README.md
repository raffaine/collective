# Scénario Kappa : Apprentissage polytechnique sans dette de guilde & Maîtrise non traçable (`SCN-KAPPA-APPRENTICE`)

* **Identifiant :** `SCN-KAPPA-APPRENTICE`
* **Onda horizontale :** Vague C (Soin, Parenté choisie, Apprentissage & Logement hors-marché)
* **Version anglaise canonique (Seattle) :** [../README.md](../README.md) ([Suite détaillée EN](../detailed/README.md))
* **Édition Brésil & Lusophonie (`pt-br`) :** [../bra/README.md](../bra/README.md) ([Suite détaillée PT-BR](../bra/detailed/README.md))
* **Suite d'ingénierie autopoïétique détaillée (`v3.3`, Montréal / Québec `fr-ca`) :** [detailed/README.md](./detailed/README.md) ([01 Identités & Ontologies](./detailed/01_identities_and_ontologies.md) · [02 Intentions sémantiques](./detailed/02_semantic_intents.md) · [03 UI/UX & Lentilles](./detailed/03_ui_ux_and_lenses.md) · [04 Modèles de gouvernance](./detailed/04_governance_models.md) · [05 Flux BPMN](./detailed/05_bpmn_workflows.md) · [06 Fournisseurs Couche 7 & API](./detailed/06_layer7_providers_and_apis.md))
* **Spécification pleine pile versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Portée visée & Vision du domaine (Montréal / Québec)

Le Scénario Kappa régit **la manière dont les personnes acquièrent des savoir-faire manuels et techniques, maîtrisent des équipements comportant des risques physiques, se forment mutuellement et obtiennent des attestations vérifiables (`T1` à `T4`) dans chaque guilde du Collectif**. Tandis que le `Scénario Iota` cultive la recherche scientifique ouverte et la littératie fondamentale, le Scénario Kappa relie ce savoir à la **préparation somatique, psychomotrice et sécuritaire dans les mains humaines** — de l'ébénisterie en merisier du Québec et des rétrofits de micro-réseau `< 16 ms` jusqu'au triage clinique (`Chi`) et à la fonderie (`Theta`).

Sa portée couvre :
* **Apprentissages polytechniques sans dette :** Permettre à toute personne d'apprendre la menuiserie, l'usinage CNC (`Alpha`), les soins cliniques (`Chi`), la métallurgie (`Theta`), l'agroforesterie boréale (`Eta`) ou le génie logiciel (`Zero`) à coût nul (`0 BCC`, `0 CAD`) avec plein soutien matériel `B_baseline`.
* **Suivi de maîtrise privé en `R_0` (`BKT` entier) :** Utilisation du traçage bayésien des connaissances en entiers 64 bits (`BKT`) strictement local afin que les erreurs, essais et rythmes d'apprentissage demeurent à `100 %` privés sur l'appareil de l'apprenant.
* **Pratique supervisée par verrouillage matériel & déverrouillage d'outils `BBS+` non traçable :** Jumelage d'une longe de proximité BLE/UWB chiffrée (`<= 2 000 mm`) pendant la pratique encadrée et de preuves `BBS+` sans divulgation (`< 50 ms`) déverrouillant les machines sans jamais enregistrer l'identité de l'opérateur.
* **Coffre privé `R_0` des permis réglementaires, ordres & cartes syndicales (`R0StatutoryLicenseAndUnionVaultV50` & `StatutoryLicenseAndUnionComplianceProof`) :** Fait le pont entre la maîtrise interne `T1`-`T4` et les exigences légales des services commerciaux Couche 7 (`Scénario Epsilon`). Au Québec, les ordres professionnels (`OIQ`, `OAQ`, `CMQ`, `OIIQ`, `OSFQ`, `Barreau`), la `CCQ`, la `RBQ`, les cartes syndicales (`CSN`/`FTQ`/`CSD`) et les dossiers de coopérative de travail (RLRQ, c. C-67.2) exigent des pièces statutaires précises. Le Scénario Kappa conserve ces titres **exclusivement dans l'enclave privée `R_0` du gardien (`r0CivilLicensePublicGraphExposureCount == 0`)** créée au `Scénario Tau`, suit les échéances de formation continue en privé et ne projette une **`StatutoryLicenseAndUnionComplianceProof`** sélective vers `Scénario Epsilon` que lorsque le gardien choisit de participer à un contrat externe (`statutoryMinimumWageAndUnionFloorCompliant == true`).
* **Secours provisoire escompté par titre Couche 7 à l'amorçage à froid & graduation empirique (`ProvisionalL7ColdBootCapabilityIntent` & `CollectiveEmpiricalTrustGraduationIntent`) :** Résout le paradoxe d'amorçage lorsqu'un nouveau nœud isolé manque de mentors `T3`/`T4` sur place. Le Collectif privilégie explicitement la confiance humaine incarnée et la validation par les pairs (`10 000 bp`) sur les diplômes institutionnels : un permis Couche 7 issu du coffre privé `R_0` n'est accepté qu'à titre **provisoire, escompté et borné** (`provisionalTrustConfidenceBp <= 6000`, escompte épistémique `>= 4 000 bp`, `legacyCredentialVotingBonusBp == 0`, répétition de sécurité `Oasis` obligatoire `>= 9 500 bp` et expiration `<= 90 jours`). Ce soupçon épistémique s'efface définitivement — hissant le gardien au statut natif `10 000 bp` `NATIVE_COLLECTIVE_VERIFIED` (`D_cred -> 0 bp`) — dès l'accomplissement de **`>= 3` lots de travail physique sans incident** ou le **contreseing direct de `>= 2` gardiens non apparentés du Collectif**.

---

## 2. Le portrait actuel (Couche 7 — *Montréal Grise*) & ses failles structurelles

Dans le marché éducatif et corporatif hérité (*Montréal Grise* — Couche 7), l'acquisition des savoir-faire subit quatre distorsions :

1. **Endettement étudiant & inflation des parchemins :** Écoles privées et cursus spécialisés exigent des dizaines de milliers de dollars de droits de scolarité ou des frais d'accréditation, enfermant les jeunes avant même qu'ils ne touchent un tour à bois ou une paillasse.
2. **Surveillance d'examen & anxiété de classement :** Tests à choix multiples classés sur courbe et télésurveillance par webcam punissent l'erreur précoce tout en étant incapables d'évaluer si quelqu'un sait stopper une scie en toute sécurité ou calibrer un pasteurisateur.
3. **Hyperspécialisation en silo :** Le marché impose une étiquette professionnelle rigide à vie, décourageant la polymathie et laissant les quartiers vulnérables en cas de pénurie d'un spécialiste lors d'une panne hivernale.
4. **Contingentement corporatiste & népotisme :** Cartels d'accréditation et passe-droits familiaux bloquent les apprenants motivés afin de maintenir une rareté salariale artificielle.

---

## 3. Horizon élargi des fonctionnalités

Le Scénario Kappa remplace la dette scolaire et les examens de surveillance par dix boucles conviviales :

1. **Progression somatique à quatre niveaux (`T1` -> `T4`) :**
   * *`T1_Supervised_Novice` :* A réussi la répétition des dangers dans **Oasis (`Couche 1b`)** ; autorisé à opérer en mode `ARMED_SUPERVISED` à l'intérieur d'une longe BLE/UWB chiffrée `<= 2 000 mm` (`2,0 m`) d'un mentor.
   * *`T2_Autonomous_Practitioner` :* A atteint `>= 9 500 bp` (`95 %`) de maîtrise privée `BKT` et réussi un jury pratique ; autorisé au déverrouillage autonome sans surveillance (`ZeroKnowledgeToolUnlockIntent`).
   * *`T3_Guild_Steward` :* Qualifié pour calibrer, réparer et signer les lots critiques (`Gamma`, `Chi`, `Theta`, `Delta` Holder).
   * *`T4_Master_Mentor` (et `T4_Emeritus_Sage` dans le `Scénario Phi`) :* Qualifié pour tenir la longe des novices, rédiger les `GuildPreparednessSyllabus` et siéger aux jurys de maîtrise 3-sur-3.
2. **Traçage bayésien `BKT` `100 %` privé en `R_0` :** À mesure que l'apprenti s'exerce dans **Oasis** et sur banc encadré, son cahier local met à jour `P(L_t)` en points de base 64 bits (`0..10 000 bp`). **Toutes les erreurs et reprises restent confinées à `R_0`** ; la guilde ne reçoit que le prédicat signé `P(L_t) >= 9500 bp`.
3. **Attestation de maîtrise 3-sur-3 anti-népotisme (`SociologicalCapstoneAttestation`) :** Délivrer un titre `T2+` exige la cosignature NFC simultanée de trois examinateurs ne partageant **aucun lien de parenté `Scénario Omicron` (`omicronKinshipOverlapCount == 0`)** avec le candidat.
4. **Verrous machines `BBS+` non traçables (`< 50 ms`) :** La carte du gardien présente une preuve aveuglée `BBS+` devant la scie (`Alpha`), le four (`Theta`) ou l'autoclave (`Chi`), enclenchant le contacteur en `< 50 ms` (conforme à la sûreté `CNESST / CSA Z460`) sans journaliser qui a utilisé quelle machine.
5. **Rappels de fraîcheur & gel automatique en congé de soin (`Sigma`) :** Les habilitations critiques prévoient une courte répétition calme de 15 minutes dans **Oasis** après 6 mois d'inactivité (le décompte étant automatiquement gelé durant un congé `Scénario Sigma` ou cocon `Delta`).
6. **Asymétrie épistémique pour l'amorçage Couche 7 (`PROVISIONAL_L7_COLD_BOOT` -> `NATIVE_COLLECTIVE_VERIFIED`) :** Les mentors natifs du Collectif priment toujours (`collectiveNativeTrustPreferredOverL7 == true`). Uniquement lors d'une pénurie locale avérée (`coldBootLocalMentorShortageVerified == true`), un permis québécois privé `R_0` (`CCQ`, `OIQ`, `OIIQ`, `RBQ`) peut amorcer un accès plafonné à `<= 6 000 bp` (`l7EpistemicDiscountBp >= 4 000 bp`, `0 bp` de poids de vote, `<= 90 jours`, répétition `Oasis >= 9 500 bp`), avant graduation définitive à `10 000 bp` par l'œuvre vérifiée ou les pairs.
7. **Immersion linguistique incarnée & anti-effacement des compétences des personnes migrantes (`MultilingualCraftImmersionAndCredentialCrossingIntent` — Jumelée à `SovereignMigrationAndCulturalCrossingMontageV50`) :** Met fin au gaspillage hérité d'infirmières, d'ingénieurs, de maçons, de cuisiniers et d'artisans formés à l'étranger relégués au travail précaire (`migrantSkillErasureBlocked == true`) en permettant aux nouveaux arrivants de démontrer immédiatement leur compétence incarnée par répétition rapide de sécurité `Oasis` + jury 3-sur-3 (ou graduation depuis `PROVISIONAL_L7_COLD_BOOT`), pendant que le `Scénario Epsilon` et `R0StatutoryLicenseAndUnionVaultV50` accompagnent en parallèle les démarches d'***Évaluation comparative des études effectuées hors du Québec*** et de reconnaissance auprès des ordres professionnels (`OIQ`, `OIIQ`, `CMQ`, `CCQ`, `CPMT`). Remplace les cours de langue aliénants par une **immersion linguistique réciproque directement à l'établi, au fournil, au jardin et dans *L'Almanach*** (`languageImmersionThroughSharedCraftVerified == true`, `publicMistakeTelemetryPermitted == false` — apprendre le français québécois en pétrissant le pain, en travaillant le bois ou en réparant une thermopompe, tandis que les voisins apprennent le créole haïtien, l'espagnol, l'arabe ou le yoruba en retour, sans jamais de honte face aux accents).
8. **Ensemencement des savoir-faire & d'*Almanach* sans barrière dans la Trousse-Graine du Collectif (`CollectiveSeedKitMontageV50`) & ***La Lentille du Seuil*** (*The Threshold Lens*, `/l6/zero/home`) :** Embarque d'office les cahiers `BKT` privés `R_0` du `Scénario Kappa`, la synchronisation `Almanac` et les syllabus de risques `Oasis` hors ligne dans chaque trousse de 5 unités `TIER_1_MINIMAL_SPROUT_5X`, permettant même à 1 gardien actif entouré de 4 amis passifs de développer des savoir-faire locaux incarnés à travers `R_0 -> R_2 -> R_6` sans aucune écriture permanente sur cellulaire (`smartphonePermanentStorageForbidden == true`).
9. **Échafaudage artisanal thérapeutique volontaire & verrous de sécurité non moralistes (`TherapeuticCraftAndBelongingIntent` — Appuyant `SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50`) :** Jumele les personnes en rétablissement volontaire de dépendances (`Scénarios Chi`/`Sigma`/`Psi`/`Iota`) avec des mentors `T4` patients et un rythme `BKT` privé en `R_0` (`coerciveOrUnpaidRehabLaborBanned == true`, `therapeuticLaborStrictlyVoluntaryVerified == true`, pause en 1 geste sans culpabilité), tout en appliquant des **verrous objectifs et non moralistes sur les machines dangereuses (`objectiveHazardousMachinerySafetyGateEnforced == true`)** qui redirigent calmement toute personne sous effet psychoactif aigu loin des scies, fours ou véhicules vers l'artisanat manuel sans danger, sans honte ni stigmate.
10. ***Sceau de Guilde*** (*Guildmark*) — **Lentille de certification incarnée jumelée à *Tuteur Socratique* du `Scénario Iota` (`LENS-KAPPA-GUILDMARK`, `/l6/kappa/guildmark`, `GuildmarkEmbodiedCertificationIntent` / `SocraticTutorToGuildmarkLearningMontageV50`) :** Unifie tout le parcours de certification incarnée `T1 -> T4` dans une seule lentille Couche 6 calme et anti-anxiété étroitement jumelée à ***Tuteur Socratique*** (`/l6/iota/socratic-tutor`) : accepte un relais de maturité conceptuelle sans fuite de transcriptions privées Q&R, suit le `BKT` privé `R_0` (`>= 9 500 bp`, `publicMistakeTelemetryPermitted == false`), lance des **simulateurs de répétition enfichables adaptés au métier** (`pluggableDomainSimulationToolingEnabled == true`, `oasisSingleGodToolMythRejected == true` — recourant à `Oasis` lorsque la répétition spatiale/écologique s'y prête, à des simulateurs libres spécialisés comme `SPICE`/`KiCad`/FAO/exercices cliniques lorsqu'ils conviennent mieux, commandant les outils manquants au **`Scénario Zero`** via `scenarioZeroMissingToolCommissionBridgeEnabled == true`, et recourant à la Couche 7 en privilégiant d'abord les outils libres et gratuits sans exclure un outil commercial au besoin), orchestre la pratique supervisée à l'établi (longe BLE `<= 2 000 mm`), impose des **jurys 3-sur-3 strictement humains et anti-népotisme (`aiSoloSafetyCertificationBanned == true`, `surveillanceProctoringAndKeystrokeLoggingBanned == true`, `omicronKinshipOverlapCount == 0`)**, émet des titres `BBS+` non traçables `< 50 ms` dans `R_0` / `LocalFirstR0PersonalPocketDriveV50`, et gère les rappels de fraîcheur gelés par `Sigma`, les jurys accélérés pour personnes migrantes et la graduation d'amorçage à froid Couche 7.
11. **Micro-apprentissages jeunesse coécrits via ***Éclaireur*** (*Wayfinder*, `YouthAgencyAndGraduatedSovereigntyMontageV50` / `/l6/delta/wayfinder`) :** Relie la lentille d'agence jeunesse ***Éclaireur*** (`Scénario Delta`, `LENS-DELTA-WAYFINDER`) au ***Sceau de Guilde*** afin que les jeunes de 7 à 17 ans choisissent leurs propres quêtes d'habiletés comme occasions vivantes plutôt que corvées imposées (`youthCoAuthoredGrowthPlanVerified == true`, `coerciveAccessRevocationForbidden == true`), encadrées par un plafond anti-exploitation (`childExploitationWeeklyWorkCeilingS <= 28800` / 8 h par semaine) et produisant uniquement les bilans scolaires défensifs requis (`LIP`/`DEM`, `defensiveSchoolingPortfolioOnlyVerified == true`).

---

## 4. La surface de la Couche 6 : Besoins, Intentions, Représentations sémantiques & Lentilles d'application

### A. Besoins humains & Intentions canoniques
* **`ApprenticeshipEnrollmentIntent` :** Inscription à un `GuildPreparednessSyllabus` et jumelage avec des mentors `T4`.
* **`SociologicalCapstoneAttestation` :** Cosignature 3-sur-3 hors parenté certifiant sécurité physique, tolérances de métier et soin écologique à `>= 9 500 bp`.
* **`ZeroKnowledgeToolUnlockIntent` :** Présentation d'une preuve `BBS+` non traçable devant un verrou Couche 2 en `< 50 ms`.
* **`MentorshipFellowshipOffer` (avec `Sigma` / `Pi`) :** Bourses d'apprentissage prioritaires publiées dès qu'un spécialiste concentre `> 4 000 bp` de charge critique (alerte anti-martyrdom).
* **`StatutoryLicenseAndUnionComplianceProof` :** Preuve sélective issue de `R0StatutoryLicenseAndUnionVaultV50` (`0` exposition publique) vers `Scénario Epsilon` lors d'un contrat commercial réglementé (`statutoryMinimumWageAndUnionFloorCompliant == true`).
* **`ProvisionalL7ColdBootCapabilityIntent` & `CollectiveEmpiricalTrustGraduationIntent` :** Secours d'amorçage escompté et graduation vers la confiance native `10 000 bp`.
* **`AlmanacLivingNetworkSyncIntent` (`LENS-KAPPA-IOTA-ALMANAC`, `IotaKappaAlmanacToInnerEyeMontageV50`) :** Relie les parcours `BKT` privés `Kappa`, les mises à jour empiriques `N >= 3` du `Scénario Iota` et les élans de corvée non coercitifs `Sigma`/`Pi`, avec projection optionnelle en lecture seule vers ***L'Œil Intérieur*** (`Scénario Tau`, zéro notation coercitive du travail).
* **`MultilingualCraftImmersionAndCredentialCrossingIntent` (jumelée à `SovereignMigrationAndCulturalCrossingMontageV50`) :** Jumele les personnes migrantes arrivantes (`Scénario Tau` / `Epsilon`) à des jurys incarnés accélérés pour empêcher l'effacement des diplômes étrangers (`migrantSkillErasureBlocked == true`) et à une immersion linguistique réciproque privée en `R_0` par l'artisanat partagé (`languageImmersionThroughSharedCraftVerified == true`, `publicMistakeTelemetryPermitted == false`).
* **`GuildmarkEmbodiedCertificationIntent` (`LENS-KAPPA-GUILDMARK`, `/l6/kappa/guildmark`, jumelée à `SocraticTutorToGuildmarkLearningMontageV50`) :** Pilote la certification `T1 -> T4` depuis le relais sans fuite de ***Tuteur Socratique*** jusqu'au `BKT` privé, aux simulateurs de domaine enfichables (`oasisSingleGodToolMythRejected == true`, passerelle `Scénario Zero` / Couche 7 libre-d'abord), au travail encadré sous longe BLE et aux jurys 3-sur-3 strictement humains (`aiSoloSafetyCertificationBanned == true`, `surveillanceProctoringAndKeystrokeLoggingBanned == true`, `omicronKinshipOverlapCount == 0`) afin d'émettre des titres `BBS+` non traçables en `< 50 ms`.

### B. Représentations sémantiques & Lectures déterministes (*Read-Backs*)
* **Graphes déclaratifs `GuildPreparednessSyllabus` :** Relient théorie `Iota`, simulations d'échec `Oasis` (`0x01`) et heures d'établi encadrées.
* **Lecture déterministe obligatoire du jury 3-sur-3 :** Confirme avant effleurement NFC : (1) `localBktMasteryBp >= 9500`, (2) zéro chevauchement `Omicron` entre examinateurs et candidat, et (3) classes d'outils et fenêtres de fraîcheur déverrouillées.

### C. Constellation de lentilles d'application & Modalités sans écran

| Lentille d'application / Modalité | Contexte cible & Portée RBAC | Expérience humaine & Atténuation de variété |
| :--- | :--- | :--- |
| **Cahier d'apprentissage `BKT` privé `R_0`** | Ardoise personnelle (`kappa:learner`, `r0:local_only`) | Suit l'évolution en ébénisterie, boulangerie, code ou botanique ; zéro note publique, zéro classement, zéro télémétrie des fautes. |
| **Lentille de répétition des dangers `Oasis`** | Poste d'atelier / Tablette (`kappa:drill`) | Permet d'affronter sans risque blocage de tour, surpression d'autoclave ou démarrage noir `380 V` (`0x01`) avant de toucher l'énergie réelle. |
| **Insigne de longe BLE mentor-apprenti** | Équipement de sécurité d'atelier (`tool:unlock`) | Balise matérielle sans écran : maintient la machine en `ARMED_SUPERVISED` tant que le mentor reste à `<= 2 000 mm` ; met la broche en arrêt doux dès qu'il s'éloigne. |
| **Ardoise de jury 3-sur-3** | Établi de guilde (`gov:ratify`, `kappa:examiner`) | Affiche les tolérances métrologiques de la pièce d'épreuve et recueille les trois effleurements NFC simultanés. |
| **`Almanac` (*L'Almanach vivant des savoirs, métiers & corvées* — `/l6/almanac`)** | Ardoise / Bureau d'étude (`kappa:learner`, `iota:researcher`, `r0:local_only`) | Unit protocoles répliqués `Iota`, parcours `BKT` privés `Kappa`, bourses anti-martyrdom et appels aux corvées `Sigma`/`Pi`, avec projection optionnelle en lecture seule dans *L'Œil Intérieur* (`Tau`). |
| ***Sceau de Guilde* (*Guildmark*, `LENS-KAPPA-GUILDMARK` — `/l6/kappa/guildmark`)** | Ardoise personnelle / Établi de guilde (`kappa:learner`, `kappa:examiner`, `r0:local_only`) | Lentille de certification jumelée à ***Tuteur Socratique*** du `Scénario Iota` : unit `BKT` privé `R_0`, simulateurs spécialisés enfichables (`Oasis` comme un outil parmi d'autres, pont `Scénario Zero`, recours Couche 7 libre-d'abord), pratique sous longe BLE, jurys 3-sur-3 strictement humains (`aiSoloSafetyCertificationBanned == true`, `0` télésurveillance d'examen), émission de titres `BBS+` `< 50 ms` et rappels de fraîcheur gelés par `Sigma`. |

---

## 5. Gouvernance à travers les échelles humaines (`N = 1 -> N_s >= 1, N_p > 1 -> N_s > 1, N_p > 1`)

La gouvernance Couche 5 repose sur la formule unifiée restreinte aux **Membres du nœud (`N_s`)** :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$

Le Scénario Kappa incarne le **Pilier II constitutionnel (`collective:WorkCapabilityMatrix`, `D3`, `D7`)** : tout nouvel arrivant débute au Jour 0 avec `R_apprentice(0) = 0` mais jouit de l'égalité civique `V_apprentice(0) = 1` (`10 000 bp`), gagnant `R_i(t) > 0` par les tâches d'initiation `T0` puis par les rétrofits co-signés **Droit à la réparation Stade II** en `T1`.

1. **Échelle solitaire (`N = 1 => N_s = 1 opérateur, N_p = 1 apprenant`) :** Cahier privé `R_0` + exercices `Oasis` à son rythme, et évaluation finale 3-sur-3 lors du passage d'artisans itinérants Voie 3 (`Tau`) ou d'une corvée inter-quartier de fin de semaine.
2. **Mentor de noyau desservant un atelier de voisinage (`N_s = 1-3 mentors, N_p > 1 apprentis`) :** Supervision simultanée sécuritaire de `2 à 3` novices sous longe `<= 2 000 mm` ; le plafond de réputation du maître augmente **précisément lorsqu'il forme de nouveaux pairs `T2`/`T3`** (anti-rétention de savoir).
3. **Guilde polycentrique & biorégion (`N_s > 1 mentors, N_p > 1 communauté & nœuds pairs`) :** Jurys 3-sur-3 sans népotisme et mobilité polymathique totale entre boulangerie (`Gamma`), lutherie (`Lambda`/`Alpha`) et botanique boréale (`Eta`/`Chi`) grâce au plancher `B_baseline = 10 000 bp`.

---

## 6. Gouverner l'interface avec la Couche 7 (Extractif transitoire vs purement défensif)

| Mode d'interface | Objectif de gouvernance & Déclencheur | Contrôles constitutionnels & Clauses d'extinction |
| :--- | :--- | :--- |
| **1. Interface extractive / transitoire vers la Couche 7** | **A. Portabilité vers la `RAC`, `CCQ`, ordres professionnels & coffre `R_0` (`R0StatutoryLicenseAndUnionVaultV50`) :** Convertir des heures d'atelier en crédits reconnus (`RAC`, `CFP`, `Emploi-Québec`, `CCQ`, `OIQ`, `OIIQ`, `RBQ`) et garder cartes syndicales (`CSN`/`FTQ`/`CSD`) en coffre privé `R_0` (`0` exposition publique).<br>**B. Manuels & étalons `CNRC` :** Importer normes ou cales métrologiques.<br>**C. Secours provisoire escompté à l'amorçage à froid (`ProvisionalL7ColdBootCapabilityIntent`) :** Suppléer temporairement à l'absence de mentors locaux `T3`/`T4` (`<= 6 000 bp` vs `10 000 bp`). | • **Exportation unidirectionnelle & projection commerciale sélective (`StatutoryLicenseAndUnionComplianceProof`) :** Compilée uniquement à la demande du gardien pour `RAC` / contrat réglementé `Scénario Epsilon`.<br>• **Ingestions vers `Iota` :** Toute référence technique importée est versée aux communs Alexandrie.<br>• **Escompte épistémique & extinction (`CollectiveEmpiricalTrustGraduationIntent`) :** `0 bp` de bonus de vote, interdiction de signer seul un jury 3-sur-3, expiration `<= 90 jours`, retrait (`D_cred -> 0 bp`) après `>= 3` lots sans faute ou `>= 2` contreseings non apparentés. |
| **2. Interface purement défensive face à la Couche 7** | **A. Démonstration sécurité `CNESST / CSA Z460` & assureurs :** Prouver que les ateliers respectent un cadenassage `LOTO` plus strict que l'industrie commerciale.<br>**B. Confidentialité des apprenants (`Camouflage sémantique banal`) :** Protéger courbes d'apprentissage et données d'usage contre tout registre externe. | • **Audit sans divulgation :** Démontre arrêt broche `< 10 ms` et verrouillage `BBS+ < 50 ms` sans nommer d'opérateur (`Loi 25 / CAI`).<br>• **Éducation populaire civile non marchande :** Encadrée comme entraide éducative bénévole (`art. 2186 C.c.Q.`, Charte québécoise `art. 3`, `0 CAD` de droits de scolarité). |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud & des ontologies (Genèse, Évolution, Déclassement & Sens)

Le Scénario Kappa régit **ses deux domaines couplés** — **Domaine A : Nœud de guilde d'apprentissage sans dette, cahier `BKT` `R_0` & simulateur `Oasis` (`KappaApprenticeshipGuildNode`)** et **Domaine B : Nœud de longe BLE `<= 2 000 mm`, jury 3-sur-3 & déverrouillage `BBS+ < 50 ms` (`KappaSafetyInterlockAndCapstoneNode`)** — selon quatre flux ([suite détaillée](./detailed/README.md)) :

### 7.1 Genèse bido-domaine (`NodeGenesisIntent`)
1. **Voie A — Ensemencement maillage (`LOCAL_MESH_SEED`) :** Depuis `VLAN 30`, instancie `GuildPreparednessSyllabus`, cahier `BKT` 64 bits (`>= 9 500 bp`), simulateur `Oasis`, banc d'intégration Stade II (`ProofOfStewardshipRetrofitRecordV50`), montage `PolymathicApprenticeshipMontageV50` (reliant le Stade III jeunesse de `ChildSovereigntyGraduationMontageV50` avec `Delta`/`Omicron`/`Tau`), longe UWB/BLE `<= 2 000 mm`, jury 3-sur-3 (`omicronKinshipOverlapCount == 0`), contacteur `LOTO BBS+ < 50 ms` et montage `CapstoneAndToolSovereigntyMontageV50` (reliant `Kappa`, `Omicron`, `Alpha`/`Theta`/`Chi`, `Phi` et `Beta`/`Zeta`).
2. **Voie B — Balise héritée (`LEGACY_BEACON_BOOTSTRAP`) :** Pour un atelier coopératif ou cercle d'éducation populaire montréalais, déploie cahier `BKT` local (`IndexedDB`) et exercices `Oasis` avant migration vers un boîtier DIN dès le premier **Rétrofit Stade II `OpenLOTO-50ms` + longe UWB/BLE**.
3. **Voie 4 — Sanctuaire apprenant & curiosité jeunesse (`R0_GUEST`, `AnonymousLearnerCuriosityPassV50`) :** Accueil sans papier et sans frais (`tuitionFeeBcc == 0`, `0 CAD`) pour travailleurs déplacés ou jeunes curieux, ouvrant cours `Iota`, répétitions `Oasis`, bancs Stade II et repas chauds `Gamma`.

### 7.2 Évolution à trois axes (`NodeEvolutionIntent`)
Testée sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** :
1. **Échelle (`Delta N_s, Delta N_p`) :** De l'établi solo (`N_s = 1`) à l'atelier de ruelle verte (`N_s = 2-8`) et aux communs polytechniques fédérés (`N_s = 20-200+` mentors sur 25 scénarios).
2. **Aptitude (`F_node` dans `[0, 10 000 bp]`) :**
   $$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{safety}} + 2500 \cdot S_{\mathrm{mastery}} + 2000 \cdot S_{\mathrm{anti\_martyr}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$
3. **Réduction `D_t -> 0 bp` & Libération Stades I->III :** Remplacement des LMS infonuagiques et télésurveillance par **`OpenLOTO-50ms` + longe IEEE 802.15.4z UWB/BLE Stade II** et **contrôleurs RISC-V + simulateurs `Oasis` hors ligne Stade III** (secourus en hiver par batteries Sodium-ion `-20 °C` et îlotage `< 16 ms`).

### 7.3 Déclassement propre en six portes (`NodeDecommissionIntent`)
1. **Porte 1 — Relais des cohortes actives vers mentors `T4` pairs (zéro abandon).**
2. **Porte 2 — Exportation des preuves portables `BBS+` (`T1`-`T4`, `ProofOfStewardshipRetrofitRecordV50`, export `RAC` optionnel).**
3. **Porte 3 — Dotation des établis, cales métrologiques (`CNRC`) et lots d'essai (`storageVolumeCm3`, `transportMassMg`) via `Beta`.**
4. **Porte 4 — Archivage des syllabus et scénarios de panne vers la Bibliothèque `Iota`.**
5. **Porte 5 — Règlement `BCC` à `0` (`tuitionFeeBcc == 0`) & libération du bail `7 500 cB` de la baie d'apprentissage.**
6. **Porte 6 — Fermeture des API d'accréditation (`Phi_t = 0 CAD`) & mise à zéro `col-kmsd` en `< 100 ms`.**

### 7.4 Cycle ontologique en 6 étapes (`OntologyLifecycleIntent`)
1. **Stade 1 (`G_dialect^(k)`) :** Expression vernaculaire (« *apprentissage CNC 3 axes avec longe de 2 mètres* », « *déverrouiller le four après 95 % BKT et jury 3-sur-3 hors famille* »).
2. **Stade 2 (Localisation SI & `SHACL`) :** `localBktMasteryBp: 9500`, `mentorTetherMaxDistanceMm: 2000`, `toolUnlockMaxLatencyMs: 50`, `capstonePanelSignatoriesCount: 3`, `omicronKinshipOverlapCount: 0`, `tuitionFeeBcc: 0`, `publicMistakeTelemetryPermitted: false`.
3. **Stade 3 (`@vocab: null`, Cascade L4 & `10 000` ticks Oasis) :** Niveau 1 bourses anti-martyrdom (`> 4 000 bp`), Niveau 2 examinateurs itinérants `Tau`/`Phi` (ou secours escompté Couche 7 si pénurie).
4. **Stade 4 (Ratification `V_i(t) = 1 + R_i(t)`) :** Planchers immuables (`localBktMasteryBp >= 9500`, `omicronKinshipOverlapCount == 0`, `tuitionFeeBcc == 0`, `publicMistakeTelemetryPermitted == false`).
5. **Stade 5 (Compilation LOTO de `PolymathicApprenticeshipMontageV50` et `CapstoneAndToolSovereigntyMontageV50` & Diff sémantique sur dépassement `> 2 000 mm` -> arrêt broche `< 10 ms`).**
6. **Stade 6 (Lignée stigmergique & alias `@context`).**

---

## 8. Liaison architecturale Horizon Council v3.2 (*L'Architecture du Temps Sans Limite* — D1–D8)

| Dimension Horizon Council | Liaison Scénario Kappa (`SCN-KAPPA-APPRENTICE` / `kappa_apprenticeship`) |
| :--- | :--- |
| **Régime d'appartenance (`N_s`) & Voix `V_i(t) = 1 + R_i(t)`** | `N_s = 2 -> 20` mentors et apprentis (`R_mentor > 0` jumelé à `R_apprentice(0) = 0`, plancher `B = 1` garanti dès le Jour 0). |
| **Lentille primaire Couche 6 & Capture de besoins** | ***La Lentille de l'Atelier*** (tâches d'initiation Pilier II `T0` & tâches à double clé `T1` co-signées). |
| **Bail de l'Hyperviseur (`cB`, `mW`, `mK`, `mm`)** | **Enveloppe de baie de formation** (`7 500 cB`, bail électrique d'interverrouillage `mW`, longe BLE `<= 2 000 mm`). |
| **Cascade L4 à 3 niveaux & Rétrofit Stade I->III** | Vitrine canonique du **Pilier II (`collective:WorkCapabilityMatrix`)** : résout le paradoxe `R_i = 0` par les rétrofits **Droit à la réparation Stade II**. |

---

## 9. Ratification du Conseil architectural & Synthèse des Cinq Perspectives (*Les Cinq Perspectives*)

| Perspective du Conseil | Représentant disciplinaire | Contribution centrale au Scénario Kappa (`qc/`) |
| :--- | :--- | :--- |
| **1. Concepteur de systèmes & de jeu** | Architecte d'expérience & simulation de métier | Unit la vérité théorique (`Scénario Iota`) à la préparation incarnée (`Kappa`) : les apprentis progressent `4x` plus sûrement en compagnonnage et reçoivent reconnaissance de guilde sans jamais transformer l'erreur en note punitive. |
| **2. Ingénieur principal C++ & simulation** | Architecte DOD / `Flecs` & temps réel | `GuildPreparednessComponent`, `BayesianMasteryTrackerComponent`, `SociologicalMultiSigReviewComponent`, `SkillFadeRecencyComponent` et `HardwareContactorInterlockComponent` en entiers 64 bits à `10 Hz` sans flottant. |
| **3. Spécialiste de la Pile Souveraine** | Architecte des 7 couches & cryptographie | Isolation stricte sur `l1_l2.sock .. l6_l7.sock`, longe UWB/BLE `<= 2 000 mm` en Couche 2 (`col-sensord`, `col-actuated`), verrous `BBS+ < 50 ms` sans trace identitaire et canaux `BCC` à somme nulle pour l'usure partagée des outils. |
| **4. Penseur solarpunk & écologiste biorégional** | Écologiste boréal & promoteur d'éducation populaire | Remplace dettes d'études et cartels par l'apprentissage convivial et les tournées de compagnonnage (*Wanderjahre*) entre Montréal, Laurentides et Estrie, gardant le mentorat non marchand (`pedagogical_care_monetized_uj == 0`). |
| **5. Spécialiste du domaine sécurité & formation** | Pédagogue de guilde & ingénieure ergonome (`CNESST`) | Matrice `T0`-`T4` universelle, réflexe d'arrêt d'urgence `<= 1 500 ms` (`< 10 ms` sur rupture longe), jurys 3-sur-3 anti-népotisme, conformité `CSA Z460` / `CNESST`, passerelles `RAC` / `CCQ` / `OIQ` privées en `R_0` et secours froid escompté graduant par l'œuvre réelle. |

**Déclaration de ratification :** *Consensus unanime atteint* à travers *Les Cinq Perspectives* — nul ne doit s'endetter ni subir de surveillance intrusive pour apprendre un métier, et nulle machine dangereuse ne doit être libérée sur la foi d'un papier sans préparation humaine vérifiée.


---

## Extensions d'adaptation de surface de biome (`v3.4` — `BiomeAdaptationProfileV50`)

* **`BIOME-07` × `NBIOME-12` (Côtier, insulaire et pélagique) — Parcours de guilde en navigation océanique, matelotage et charpenterie navale (`MaritimeNavigationAndSeamanshipGuildIntent`) :** Étend ***Marque de Guilde*** (`/l6/kappa/guildmark`) par un compagnonnage maritime validé par les pairs couvrant pilotage côtier/astronomique, lecture des marées, prise de ris par tempête, charpenterie navale/calfatage et sauvetage marin sans GPS (`gpsTrackingHardwareInstalled == false`), jumelé aux voiles communautaires du `Scénario Lambda`.
* **`BIOME-11` × `NBIOME-08`/`NBIOME-09` (Villes forestières modernes et ex-chantiers forestiers) — Reconversion digne des travailleurs forestiers en sylviculture restaurative (`ExLoggerRestorativeSilvicultureTrackIntent`) :** Offre un parcours ***Marque de Guilde*** sans stigmatisation aux bûcherons, opérateurs de scieries et mineurs (Abitibi, Saguenay, Côte-Nord, frontière amazonienne), reconnaissant leur maîtrise technique vers la coupe sélective en taillis, le sciage *Kigumi*, la réhabilitation de bassins et le plancher $B=1$ du `Scénario Tau`.


---

## Approfondissement d'ingénierie `v3.5` : *Sceau de Guilde* sans dette, verrouillage de proximité `<= 200 cm`, BKT local en `R0` et blindage de jury aveugle `3-de-3`

L'approfondissement d'ingénierie `v3.5` élève le Scénario Kappa au rang de **spécification sans virgule flottante et exécutable hors ligne pour l'apprentissage polymathe de guilde, la sécurité physique en atelier et la maîtrise non corrélable** sur les sept couches de la Pile Souveraine :

* **Ontologies en monde fermé et verrous SHACL (`01_identities_and_ontologies.md` §6) :** Introduit `DebtFreeGuildmarkAndBktLedgerV50`, `SocraticBridgeAndWorkshopSafetyLedgerV50` et `kappa:DebtFreeGuildmarkAndWorkshopSafetyShape`, verrouillant mathématiquement `tuitionAndApprenticeshipDebtBcc == 0`, `tuitionAndMentorshipFeeBcc == 0`, `mentorShadowTetherMaxCm <= 200`, `capstonePeerJuryMinCount >= 3`, `zkpCredentialUnlinkable == true`, `r0BktWorkbookLocalOnly == true`, `commercialCredentialGatekeepingBanned == true`, `coldStartMentorCoSignEnabled == true`, `exWorkerZeroShameRetrainingSupported == true`, `socraticInquiryNoAnswerSpoiling == true`, `openSourceModelPreferred == true`, `trainingBayMaxAcousticCb <= 7500`, `hardwareInterlockShutdownMaxMs <= 50` et `l7ColdBootEpistemicDiscountBp <= 5000`.
* **Intentions d'audit en monde fermé (`02_semantic_intents.md` §4) :** Ajoute `DebtFreeGuildmarkAndBktAuditIntent` et `WorkshopTetherInterlockAndCapstoneAuditIntent` (`@vocab: null`, entiers SI 64 bits signés) afin que les établis vérifient la latence d'interverrouillage, le jury aveugle `3-de-3`, la gratuité et la confidentialité BKT stricte en `R0`.
* **Console hors ligne d'établi *Guildmark* (`03_ui_ux_and_lenses.md` §4) :** Spécifie `/l6/kappa/guildmark-bench-console`, terminal E-Ink/HTML5 d'atelier équipé d'une station NFC double mentor/apprenti, d'un indicateur en direct UWB/BLE `<= 200 cm`, de la signature aveugle `3-de-3` et de l'export local `R0`.
* **Preuves exactes de gouvernance en entiers 64 bits (`04_governance_models.md` §5) :** Formalise les preuves entières exactes de coupure par distance au carré sans virgule flottante ($d_{\text{cm}}^2 = \Delta x^2 + \Delta y^2 \le 40000\,\mathrm{cm}^2$, $t_{\text{estop}} \le 50\,\mathrm{ms}$), de mise à jour bayésienne BKT entière 64 bits en `R0` (`0..10 000 bp`) et des verrous constitutionnels `SCHEMA_VIOLATION_DEBT_OR_TRANSCRIPT_SURVEILLANCE` et `SCHEMA_VIOLATION_TETHER_OR_CAPSTONE_INTEGRITY` ($N_s > R_i(t) + 2$).
* **Flux exécutables BPMN 2.0 (`05_bpmn_workflows.md` §6) :** Durcit `KappaCapstoneAndToolSovereigntyProcess` et ajoute `KappaGuildmarkTetherAndCapstoneLoopProcess` (`col:zeroFloatVerified="true"`).
* **Nomenclature Stade I, carapace québécoise et 6 procédures (`06_layer7_providers_and_apis.md` §5–§7) :** Détaille la nomenclature du contacteur UWB/BLE `<= 200 cm`, de la console NFC double, de la trousse métrologique de chef-d'œuvre et du sonomètre sans enregistrement ; cartographie la carapace québécoise (`FR-CA`) fondée sur la `CCQ` (`R-20`), le `PAMT`, la `RAC` dans les *CÉGEPs*, la `CNESST`/`LSST` (`S-2.1`) et la *Loi 25* ; et fournit six procédures de terrain (`APPR-01`–`APPR-06`).

---

## 9. Pont ***Épistémè*** (`Iota + Kappa`) — *Guildmark* `BBS+` Portatif Transfrontalier et Relais vers ***Technè*** (`LENS-IOTA-EPISTEME`, `/l6/iota/episteme`, `v3.6`)

Jumelé à ***Épistémè* `v3.6` du `Scénario Iota`** ([iota_epistemic/qc/README.md](../../iota_epistemic/qc/README.md)) et à ***Technè* (`Pi + Epsilon`)** (`/l6/pi/techne`), le `Scénario Kappa` garde ***Guildmark*** (`/l6/kappa/guildmark`), les cahiers `BKT` en `R0` et les jurys `3-sur-3` **100 % souverains et intacts** (`existingInquiryAndCraftLensesPreserved == true`), en utilisant ***Épistémè*** comme pont transfrontalier (`R3`–`R6`) :

1. **Portabilité `BBS+` Zéro PII et Zéro Frais :** Les intendants migrants présentent des preuves sélectives `BBS+` (`crossBorderCredentialR0PiiBytes == 0`, `credentialRentOrTuitionFeeBcc == 0`) pour une reconnaissance interne immédiate dans les nœuds frères — empêchant la déqualification migratoire.
2. **Séparation Honnête des Permis Statutaires Couche 7 :** Un *Guildmark* portatif **n'usurpe jamais un permis professionnel d'État** (`l7StatutoryLicenseImpersonationBanned == true`) ; il exporte un portfolio vérifiable d'heures vers ***Technè*** / *Épsilon* (`l7PriorLearningBridgeExportEnabled == true`) pour accélérer la `RAC` *CÉGEP*, la `CCQ`, l'`OIQ` et l'*Évaluation comparative*. Contrat SHACL fermé : [shacl_iota_episteme_v36.jsonld](../../../../core/6_intent/shacl/shacl_iota_episteme_v36.jsonld).

---

## 10. ***Lithos*** (`Zéro + Alpha + Thêta + Iota + Kappa`) Guilde ouverte du silicium `T1`–`T4` sans dette (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`, `v3.6`)

Préservant ***Guildmark*** (`/l6/kappa/guildmark`) intégralement, le `Scénario Kappa` fait de la conception de puces et de la salle blanche un artisanat polymathique sans dette au sein de la lentille **`v3.6` *Lithos* du `Scénario Zéro`** ([zero_software/qc/README.md](../../zero_software/qc/README.md), [`shacl_zero_lithos_v36.jsonld`](../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) :
1. **Parcours ouvert `T1`–`T2` (`mpwShuttleApprenticeAccessEnabled == true`) :** Jeunes et adultes apprennent Verilog/Chisel, SPICE et le tracé RTL-vers-GDSII libre (`BKT` privé `R0`), soumettent de vraies tuiles à `0 BCC` sur navettes MPW fédérées (`T1`) et passent à l'`OSAT` céramique, au sondage et à la salle `ISO-5` (`T2`).
2. **Verrous de banc humide `T3`–`T4` (`hazardousWetBenchBuddyMinStewards >= 2`, `residentialZoneWetFabColocationBanned == true`) :** Verrouille bancs `HF`/solvants, fours de diffusion et lignes de gaz exclusivement en friche industrielle `BIOME-04` sous longe `<= 200 cm`, binôme `k >= 2`, jurys `3-sur-3` hors parenté et titres `BBS+` portatifs (*Épistémè*) pour maîtres `T4` tournants (*Technè*).

---

## 11. ***Materia Medica*** (`Chi + Iota + Alpha + Thêta + Kappa + Tau + Phi`) Passerelle de permis cliniques et `cGMP` (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`, `v3.6`)

Relié à la lentille **`v3.6` *Materia Medica* du `Scénario Chi`** ([chi_paramedic/qc/README.md](../../chi_paramedic/qc/README.md), [`shacl_chi_materia_medica_v36.jsonld`](../../../../core/6_intent/shacl/shacl_chi_materia_medica_v36.jsonld)), le `Scénario Kappa` relie l'apprentissage sans dette `T1`–`T4` aux résidences agréées et ordres professionnels (`statutoryClinicalAndCgmpLicensureBridged == true` : `CMQ`/`OIIQ`/`OPQ`/`CRM`/`COREN`/`CRF` + *Santé Canada*/`ANVISA`/`OMS` `cGMP`) — interdisant toute chirurgie ou injectable hors permis tout en gardant les titres personnels en `R0StatutoryLicenseAndUnionVaultV50`.
