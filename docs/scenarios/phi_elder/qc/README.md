# Scénario Phi : Vieillissement digne, Sagesse émérite sans déclin & Sanctuaire de veille palliative non médiatisée (`SCN-PHI-ELDER`)

* **Identifiant :** `SCN-PHI-ELDER`
* **Onda / Vague horizontale :** Vague F (Santé, résilience hivernale, soin des aînés, justice transformatrice & découplage terminal)
* **Version anglaise (`en-us`) :** [../README.md](../README.md) | [Suite détaillée (`en-us`)](../detailed/README.md)
* **Édition Brésil (`pt-br`) :** [../bra/README.md](../bra/README.md) | [Suite détaillée (`pt-br`)](../bra/detailed/README.md)
* **Suite détaillée d'ingénierie en 6 modules (v3.3) :** [detailed/README.md](./detailed/README.md)
* **Spécification Full-Stack versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)
* **Radio Lambda Québec (Saison 1 — Ép. 09) :** [../../../../doc/podcast/fr-ca/README.md](../../../../doc/podcast/fr-ca/README.md)

---

## 1. Portée visée & Vision de domaine (Montréal / Québec)

Le Scénario Phi gouverne **la façon dont les personnes vieillissent avec dignité dans la réalité hivernale de Montréal et du Québec, passent du travail physique lourd au mentorat intergénérationnel honoré (`T4_Emeritus_Sage`), reçoivent des soins quotidiens sans caméras de surveillance et vivent la fin de vie en veille palliative domiciliaire sereine suivie d'un retour écologique à la terre en Boisé Mémoriel**.

Il guérit directement deux distorsions opposées de la société héritée :
* **Contre l'entreposage marchand des aînés en CHSLD privés ou RPA lucratives :** Refuse d'isoler nos aînés dans des résidences solitaires à prix prohibitifs, coupées des enfants, des ateliers et des jardins ; les personnes aînées vivent dans des logements accessibles de rez-de-chaussée sans seuil (`0 mm`, `Scénario Zeta`/`Xi`) intégrés au cœur des cours intérieures et ruelles vertes de duplex/triplex partagés avec les milieux d'enfance (`Scénario Delta`), les cuisines collectives (`Scénario Gamma`) et les établis de mentorat (`Scénario Kappa`), chauffés par planchers hydroniques radiants à `295 150 mK` (`22,0 °C`) même lorsque le mercure plonge à `-30 °C`.
* **Contre l'âgisme et la gérontocratie bureaucratique (`wisdom_decay_rate_bp == 0`, `coercive_command_rank_bp == 0`) :** Honore l'expérience vécue et la mémoire écologique multidécennale (annulant à zéro le déclin réputationnel dans le Grand Livre Thermodynamique lorsque le corps ralentit) tout en garantissant que les aînés n'accumulent jamais de grade hiérarchique coercitif sur les plus jeunes — remplaçant l'autorité de poste par le conseil socratique recherché.

---

## 2. Le portrait actuel (Couche 7) & ses failles structurelles

Dans l'économie marchande et les institutions hiérarchiques (Couche 7), le vieillissement et la fin de vie se heurtent à quatre failles systémiques :

1. **Résidences lucratives extractives & épidémie de solitude :** Les résidences privées pour aînés (`RPA`) et établissements privés drainent les économies d'une vie (`8 000 CAD à 15 000 CAD par mois` pour des soins lourds) tout en confinant les aînés loin de la vie de quartier et des générations suivantes.
2. **Le piège de l'épuisement de la proche aidante unique c. le rejet âgiste :** Lorsqu'un parent vieillissant développe des troubles cognitifs ou une perte d'autonomie motrice dans un appartement isolé, une seule conjointe ou fille assume souvent `100 %` du soin 24 heures sur 24 jusqu'à l'épuisement (`Scénario Sigma`), tandis que le marché du travail rejette les travailleurs âgés dès que leur cadence physique ralentit.
3. **Surveillance intrusive par caméras optiques de détection de chute :** Les dispositifs commerciaux de « maintien à domicile » posent des caméras vidéo reliées au nuage dans les chambres et salles de bain, violant l'intimité et la dignité corporelle au nom de la sécurité.
4. **Morts hypermédicalisées aux soins intensifs, embaumement au formol & litiges successoraux :** Les personnes en fin de vie sont trop souvent isolées sous des néons d'hôpital contre leur gré, embaumées avec du formaldéhyde toxique dans des caveaux scellés, puis soumises à des liquidations successorales qui vendent les outils et les terres familiaux (`Scénario Omega`).

---

## 3. Horizon fonctionnel élargi

Le Scénario Phi remplace l'isolement institutionnel et la surveillance vidéo par cinq boucles de dignité sur tout le cycle de vie :

1. **Statut permanent de Sage émérite sans déclin (`T4_Emeritus_Sage` : `wisdom_decay_rate_bp == 0`, `coercive_command_rank_bp == 0`) :** Lorsqu'une maître charpentière, une sage-femme, un ingénieur forestier ou une machiniste choisit de se retirer des quarts physiques lourds, sa maîtrise `T4` du `Scénario Kappa` devient un statut permanent de **`T4_Emeritus_Sage` (Sage émérite)**. Sa voix réputationnelle et ses crédits de mentorat **ne subissent jamais de décroissance temporelle**, et tout projet de long horizon (`Scénario Eta` foresterie de 25 à 50 ans sur le bouclier laurentien, `Scénario Upsilon` gestion des crues printanières et du verglas de 50 ans, `Scénario Psi` cercles restauratifs) comprend une **Consultation de mémoire de long horizon** auprès des Sages émérites — tout en maintenant `coercive_command_rank_bp == 0` afin que le conseil éclaire par la sagesse et jamais par ordre coercitif.
2. **Radar de chute `60 GHz mmWave` sans caméra & coupure automatique d'induction/baignoire :** Les logements des aînés bannissent toute caméra optique et tout microphone continu (`0` flux vidéo/audio). À la place, des capteurs radar à ondes millimétriques `60 GHz` montés au plafond détectent les chutes posturales soudaines ou l'immobilité prolongée dans la salle de bain (en traitant les nuages de points uniquement dans la RAM volatile du microcontrôleur local avant destruction immédiate des formes d'onde) pour lancer une vérification vocale douce hors ligne avant d'alerter le cercle de soins (`Scénario Chi`) en `< 500 ms`, jumelés à des coupe-circuits automatiques de cuisinière à induction et anti-débordement de bain.
3. **Plafond de dispersion du soin rotatif (`<= 2 000 bp` / `20 %` max par aidant) :** L'accompagnement quotidien, le partage des repas, les marches et l'aide à la mobilité tournent au sein d'une cellule intergénérationnelle de `5 à 10` voisins où aucune personne ni proche aidant ne porte plus de `2 000 bp` (`20 %`) des heures hebdomadaires (`domestic_care_token_minting == 0`), prévenant l'épuisement familial (`Scénario Sigma`).
4. **Cours intérieures et ruelles vertes intergénérationnelles accessibles (`Delta` + `Phi` + `Lambda`) :** Des logements de rez-de-chaussée sans marche (`0 mm`), dotés de douches accessibles de plain-pied et de planchers hydroniques chauffants (`295 150 mK`, essentiels sous les hivers montréalais à `-25 °C`), s'ouvrent sur des cours ensoleillées partagées avec les groupes d'enfants (`Scénario Delta`) et les salons acoustiques (`Scénario Lambda`) — faisant du conte, du triage de semences patrimoniales et de la musique un rythme quotidien naturel.
5. **Veilles palliatives à domicile 100 % non médiatisées (`Loi concernant les soins de fin de vie`, RLRQ, c. S-32.0001) & retour écologique en Boisés Mémoriels (`Scénario Eta`) :** Des directives médicales anticipées signées matériellement (et des mandataires de parenté choisie du `Scénario Omicron`) garantissent le respect des volontés de fin de vie chez soi, entouré des proches et des soins de confort (`Scénario Chi` / `CLSC`) dans un **Sanctuaire 100 % non médiatisé** (interrupteur physique à couteau en laiton coupant toute télémétrie non palliative). Après le décès, le corps retourne doucement à la terre vivante sans formol (`formaldehydeAndToxicEmbalmingMg == 0`) par **terramation / réduction organique naturelle** ou inhumation écologique en linceul de lin (`Scénario Nu`) dans un **Boisé Mémoriel d'érables à sucre, de merisiers et de cèdres blancs (`Scénario Eta`)**, tandis que le DID de la personne aînée est consacré en permanence comme `Wisdom_Anchor` (`Scénario Omega`).

---

## 4. La surface de Couche 6 : Besoins, Intentions, Représentations sémantiques & Lentilles d'application

### A. Besoins humains & Intentions canoniques
* **`ElderStewardshipAndWisdomIntent` :** Transition vers le statut `T4_Emeritus_Sage` (`wisdomDecayRateBp == 0`, `coerciveCommandRankBp == 0`), demande d'un logement de rez-de-chaussée sans seuil `Scénario Zeta`/`Xi` (plancher hydronique à `295 150 mK`) ou configuration d'une cellule rotative de soins intergénérationnels (`<= 2 000 bp` par aidant, `domesticCareTokenMintingBp == 0`).
* **`LongHorizonMemoryConsultation` :** Invitation aux Sages émérites à joindre un témoignage oral ou écrit de mémoire historique et écologique (p. ex. la ligne des hautes eaux de la rivière des Prairies ou du Saint-Laurent lors d'embâcles historiques, le comportement d'un bâti lors du *Grand Verglas de 1998* ou la résolution d'un défaut métallurgique passé) à une proposition majeure des `Scénarios Eta`, `Xi`, `Upsilon` ou `Psi`.
* **`CommunalElderComfortAndMobilitySignalIntent` (`AnonymousElderCareAndMobilityAppetiteLeaseV50`) :** Signalisation aveugle $k$-anonymisée ($k \ge 5$, `CCI-2`) permettant aux aînés d'exprimer un besoin de visites de physiothérapie/ergothérapie à domicile (`Scénario Chi`), de barres d'appui ou rampes hivernales antidérapantes sur mesure (`Scénario Alpha`/`Xi`), de visites de lecture et tisane en après-midi ou d'activités somatiques douces, sans jamais exposer la fragilité, la solitude ni le diagnostic d'un aîné (`elderDiagnosisToPublicIdentityLinked == false`).
* **`AdvanceDirectiveAndHospiceIntent` :** Rédaction et signature matérielle des **Directives médicales anticipées** (RLRQ, c. S-32.0001 / registre `RAMQ`) et du **Mandat de protection** (art. 2166 C.c.Q.) avec mandataires choisis (`Scénario Omicron`), activation de l'interrupteur physique en laiton du Sanctuaire de veille palliative non médiatisée (`unmediatedHospiceVigilLatchActive == true`), et choix d'un retour écologique sans formol (`formaldehydeAndToxicEmbalmingMg == 0`) par **terramation / réduction organique naturelle** ou linceul de lin brut (`Scénario Nu`) au **Boisé Mémoriel d'érables et de cèdres blancs (`Scénario Eta`)**.
* **`ElderSafetyAttestation` (Réflexe de bordure `mmWave`) :** Alerte locale de `1 bit` de chute posturale émise par le microcontrôleur radar `60 GHz` vers le cercle de soins/premiers répondants en `< 500 ms` avec zéro image ni audio (`opticalCameraAndContinuousMicCount == 0`).
* **Intentions du cycle de vie autopoïétique des nœuds et ontologies (`v3.3`) :** `NodeGenesisIntent` (Voie A `LOCAL_MESH_SEED`, Voie B `LEGACY_BEACON_BOOTSTRAP` et Sanctuaire d'accueil sans rendez-vous de Voie 4 pour aînés et soins palliatifs `AnonymousElderAndPalliativeSanctuaryPassV50`), `NodeEvolutionIntent` (Indice d'adéquation aux intentions en 5 piliers $\mathcal{F}_{\mathrm{node}}$ et libération matérielle Stade I$\to$III), `NodeDecommissionIntent` (Terminaison propre en 6 portes préservant à perpétuité les Boisés Mémoriels) et `OntologyLifecycleIntent` (Cycle de vie opérationnel des ontologies en 6 étapes), orchestrées par **`IntergenerationalCourtyardAndEmeritusCareMontageV50`** et **`UnmediatedHospiceVigilToMemorialGroveMontageV50`** (`storageVolumeCm3`, `transportMassMg`).

### B. Représentations sémantiques & Relectures déterministes (*Read-Backs*)
* **Invariant émérite à déclin nul (`wisdom_decay_rate_bp == 0`) :** Dans `col-kmsd` et `col-commonsd`, la transition vers `T4_Emeritus_Sage` annule définitivement la décroissance temporelle de réputation tout en verrouillant `coerciveCommandRankBp: 0` et la priorité intégrale de `10 000 bp` sur le socle `B_baseline`.
* **Relecture déterministe obligatoire des directives anticipées & de la veille :** Lorsqu'une personne aînée rédige ou met à jour un `AdvanceDirectiveAndHospiceIntent`, son ardoise présente une **Relecture déterministe (*Read-Back*)** calme, lue à haute voix en français québécois clair et affichée en grands caractères, confirmant ses choix palliatifs exacts, ses mandataires `Omicron` et l'équivalence légale avec les directives médicales anticipées (RLRQ, c. S-32.0001) et le mandat de protection (art. 2166 C.c.Q.) avant la signature matérielle.

### C. Constellation de lentilles d'application & modalités sans écran

| Lentille d'application / Modalité | Contexte cible & Portée RBAC | Expérience humaine & Atténuation de variété |
| :--- | :--- | :--- |
| **Compagnon tactile en laiton & voix hors ligne WCAG v2.2 AAA** | Fauteuil / Chevet du logement (`phi:companion`) | Boutons rotatifs et poussoirs physiques en laiton moleté, horaire sur encre électronique (`E-Ink`) à très fort contraste en grands caractères et lecture vocale `TTS` hors ligne `fr-CA` ; zéro mot de passe, zéro icône minuscule, zéro caméra. |
| **Tableau de la cellule de soins & cercle de contes** | Vestibule de la cour / ruelle verte (`phi:care_pod`, `delta:pod`) | Coordonne les visites rotatives de tisane/café, les marches extérieures sécuritaires, les heures de conte avec les enfants (`Delta`) et l'aide à la mobilité parmi `5 à 10` voisins tout en imposant le plafond de `<= 2 000 bp` par aidant. |
| **Capteur de posture radar `60 GHz mmWave` (Zéro caméra)** | Plafond de salle de bain / chambre (`r0:edge_reflex`) | Radar non optique sans écran : traite les réflexions millimétriques localement en RAM volatile pour détecter les chutes et lancer une vérification vocale douce (*« Tout va bien, madame Gagnon ? »*) avant d'avertir la cellule de soins. |
| **Interrupteur physique à couteau en laiton de veille palliative** | Seuil d'entrée du logement (`r0:hardware_latch`) | Interrupteur mécanique en laiton qui coupe matériellement toute télémétrie non palliative, active une zone tampon silencieuse `No-Transit` dans la cour (`Scénario Beta`) et assure un sanctuaire sacré sans aucun enregistrement pour les veilles familiales. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

À toutes les échelles, la gouvernance de Couche 5 du Scénario Phi s'ancre dans la formule unifiée du poids de vote réservée aux **Membres du nœud ($N_s$)** :
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$
Le Scénario Phi constitue la pierre angulaire humaine du **Socle civique universel sans déclin ($B = 1$, `D3`, `D8`)** : lorsqu'une personne aînée se retire des tâches physiques lourdes et que son taux de contribution physique active tend vers zéro ($\dot{r}_i(\tau) \to 0$, ramenant $R_i(t) \to 0$ selon la demi-vie $\tau_{1/2}$), sa voix civique $V_i(t)$ **converge proprement vers $B = 1$ (`10 000 bp`)** — garantissant que nos aînés ne deviennent jamais des citoyens de seconde zone.

1. **Échelle de la personne aînée autonome ($N = 1 \implies N_s = 1\text{ aîné}, N_p = 1\text{ résident}$) :**
   * *Contexte :* Un aîné vivant seul dans son logement de rez-de-chaussée de duplex ou sa maison qui souhaite une pleine autonomie sans isolement hivernal.
   * *Modèle de gouvernance :* **Autonomie souveraine appuyée par des filets de sécurité silencieux.** La personne gère son propre horaire, utilise le Compagnon tactile/vocal pour enregistrer son histoire orale ou répondre aux consultations de guilde, et s'appuie sur le radar de chute `60 GHz` sans caméra, les coupe-circuits d'induction et la visite quotidienne chaleureuse avec la gamelle chaude (`Scénario Gamma`).
2. **Échelle du ménage intergénérationnel / Cellule de soins ($N_s = 3\text{ à }10\text{ aidants}, N_p = 1\text{ à }6\text{ aînés accompagnés}$) :**
   * *Contexte :* Une famille multigénérationnelle ou une cellule de voisins de ruelle verte soutenant des parents ou voisins atteints de troubles neurocognitifs ou de fragilité motrice ($N_p \ge 1$).
   * *Modèle de gouvernance :*
     * **Briser le piège d'épuisement de la proche aidante unique (`<= 2 000 bp` / `20 %`) :** En Couche 7, une conjointe ou une fille finit souvent par porter `100 %` du soin jusqu'à l'effondrement. Le Scénario Phi répartit structurellement le soin sur au moins `5+` membres de la cellule (`<= 20 %` chacun), appuyé par le congé de soin à double gel du `Scénario Sigma` durant les semaines intensives.
     * **Déambulation sécuritaire en cour ouverte :** Plutôt que d'enfermer ou de sédater les personnes ayant des pertes de mémoire, les boucles de jardin clôturées et déneigées l'hiver entre la cour `Scénario Delta` et les jardiniers `Scénario Eta` permettent de marcher librement en sécurité.
3. **Communauté multigardienne & Biorégion ($N_s > 1\text{ gardiens}, N_p > 1\text{ communauté & nœuds pairs}$) :**
   * *Contexte :* Conseil des Sages émérites, Cercle de soins palliatifs (`Scénario Chi`) et Guilde des Boisés Mémoriels à travers les anneaux $R_1 \dots R_4$ de l'archipel montréalais et des Laurentides.
   * *Modèle de gouvernance :*
     * **Expérience vivante au-dessus du grade bureaucratique (`Consultation de mémoire de long horizon`) :** Avant d'adopter un plan d'aménagement ou d'infrastructure sur 20 à 50 ans, `col-commonsd` invite les Sages émérites à consigner le contexte historique oral ou écrit — assurant la transmission sans accorder de droit de veto gérontocratique sur la jeunesse.
     * **Libération successorale & Continuité mémorielle (`Scénario Omega`) :** Au décès, les souvenirs personnels en $R_0$ reviennent à la parenté choisie (`Omicron`), les outils de guilde en $R_2$ retournent aux apprentis (`Scénario Kappa`), et les cahiers de savoir demeurent vivants dans la bibliothèque commune (`Scénario Iota`).

---

## 6. Gouverner la portée en Couche 7 (Transitoire extractif c. Purement défensif)

| Mode de portée | Objectif de gouvernance & Déclencheur | Contrôles constitutionnels & Clauses d'extinction automatique |
| :--- | :--- | :--- |
| **1. Portée extractive / transitoire en Couche 7** | **A. Versement intégral des rentes (`RRQ`), pensions fédérales (`SV`/`SRG`) & services `RAMQ`/`CLSC` :** Veiller à ce que les personnes aînées reçoivent `100 %` des rentes de retraite du Québec (`Retraite Québec`), prestations fédérales et soutiens à domicile du `CLSC`/`CISSS` auxquels elles ont droit.<br>**B. Achats groupés (`GPO`) d'équipements spécialisés de mobilité et de confort palliatif :** Lits articulés, rails de levage au plafond ou processeurs auditifs. | • **Souveraineté personnelle absolue des rentes en $R_0$ :** Les rentes `RRQ`/`SV`/`SRG` appartiennent exclusivement à l'aîné dans son anneau privé $R_0$ — jamais saisies par un trésor collectif central — tandis que logement, nourriture, chauffage et soins restent garantis par $B_{\mathrm{baseline}}$.<br>• **Propriété inaliénable en $R_0$ des aides techniques :** Tout déambulateur, fauteuil roulant ou appareil auditif est titré en permanence à la personne aînée (`Scénario Tau`). |
| **2. Portée purement défensive en Couche 7** | **A. Directives médicales anticipées (RLRQ, c. S-32.0001), Mandat de protection (art. 2166 C.c.Q.) & Protection contre les abus (RLRQ, c. L-6.3) :** Empêcher des hôpitaux externes ou des tiers éloignés d'imposer une réanimation non souhaitée ou une tutelle prédatrice.<br>**B. Conformité légale des Boisés Mémoriels & Retour écologique (RLRQ, c. A-5.02 & c. C-61.01) :** Protéger le retour écologique à la terre dans les Boisés Mémoriels (`Scénario Eta`). | • **Compilation ricardienne des directives médicales anticipées & Mandat de protection :** Génère les formulaires officiels `RAMQ` (RLRQ, c. S-32.0001) et le mandat de protection devant témoins/notaire (art. 2166 C.c.Q.), désignant la parenté choisie (`Scénario Omicron`) et l'équipe palliative du `CLSC` (`Scénario Chi`).<br>• **Coopérative d'habitation (`FECHIMM`) + Fiducie d'utilité sociale (`FUS`, art. 1270 C.c.Q.) + Réserve naturelle reconnue (RLRQ, c. C-61.01) :** Exclut le statut commercial de `RPA` lucrative, protège les ateliers et logements contre toute liquidation successorale et protège à perpétuité les Boisés Mémoriels sous servitude de conservation réelle (art. 1177 C.c.Q.). |

---

## 7. Liaison architecturale du Conseil Horizon v3.2 & Autopoïétique v3.3 (*L'Architecture du Temps Illimité* — D1–D8)

| Dimension du Conseil Horizon | Liaison dans le Scénario Phi (`SCN-PHI-ELDER` / `phi_elder`) |
| :--- | :--- |
| **Classes de nœud à double domaine & Sanctuaire Voie 4** | **Domaine A :** `PhiIntergenerationalCourtyardAndEmeritusNode` + **Domaine B :** `PhiUnmediatedHospiceAndMemorialGroveNode` + **Voie 4 :** `AnonymousElderAndPalliativeSanctuaryPassV50` (`R0_GUEST`) + **Bail aveugle $k \ge 5$ de confort & mobilité :** `AnonymousElderCareAndMobilityAppetiteLeaseV50`. |
| **Régime d'appartenance ($N_s$) & Voix unifiée $V_i(t) = 1 + R_i(t)$** | $N_s = 6 \to 30$ gardiens du soin et résidents aînés (voix civique non décroissante $B=1$ lorsque $\dot{r}_i(\tau) \to 0$, jumelée à `T4_Emeritus_Sage` `wisdomDecayRateBp == 0` et `coerciveCommandRankBp == 0`). |
| **Lentille primaire de Couche 6 & Capture de besoins** | ***La Lentille du Garde-Manger*** (TTL d'Arrhenius pour médicaments/nutrition et collecte aveugle $k \ge 5$ de confort/mobilité) + ***La Lentille de l'Hyperviseur de Nœud Enveloppant*** (écrans acoustiques/thermiques du sanctuaire & Compagnon tactile/vocal WCAG v2.2 AAA). |
| **Bail d'Hyperviseur de Nœud Enveloppant (`cB`, `mW`, `mK`, `mm`)** | **Enveloppe du Sanctuaire des Aînés (`EnvelopingBoundaryLeaseV50`)** (seuil silencieux de `4 000 cB`, plancher hydronique à `295 150 mK`, alimentation prioritaire `800 000 mW` sur secours d'îlotage `< 16 ms`, seuil zéro-marche `0 mm`). |
| **Cascade L4 à 3 niveaux, Montages trans-scénarios & Libération Stades I$\to$III** | Pierre angulaire humaine du **Socle civique universel sans déclin ($B=1$, `D3`, `D8`)** ; exécute `IntergenerationalCourtyardAndEmeritusCareMontageV50` et `UnmediatedHospiceVigilToMemorialGroveMontageV50` (`storageVolumeCm3`, `transportMassMg`) et réduit la dépendance Couche 7 $D_t : 8\,200\,\mathrm{bp} \to 2\,200\,\mathrm{bp} \to 0\,\mathrm{bp}$ (**Libération Zero-Stat**). |

---

## 8. Ratification du Conseil Architectural — Les Cinq Perspectives (`SCN-PHI-ELDER`)

Cette spécification adaptée pour Montréal et le Québec a été ratifiée par **consensus unanime des Cinq Perspectives du Conseil Architectural** :

| Perspective du Conseil | Représentant disciplinaire | Apport central au Scénario Phi (`fr-ca`) |
| :--- | :--- | :--- |
| **Concepteur de systèmes et de simulation** | Concepteur principal de systèmes & simulation | **L'expérience au-dessus du grade & la cour intergénérationnelle :** Contraste la relégation en résidence privée et l'autorité bureaucratique. Lorsque le rythme physique ralentit, l'expertise devient `T4_Emeritus_Sage` sans décroissance (`+3 500 bp` d'élan d'apprentissage pour les apprentis) et nourrit les consultations de mémoire hydrologique et forestière de long horizon. |
| **Ingénieur principal C++ et moteur ECS** | Architecte simulation C++ / ECS `Flecs` | **Composants déterministes 64 bits sans virgule flottante :** Encapsule `KineticCapacityComponent`, `EmeritusWisdomComponent`, `RotationalCareScheduler` et `PalliativeAndMemorialState` en arithmétique entière SI pure (`mK`, `cB`, `ms`, `bp`, `mg`) à `10 Hz` garantissant le plafond de `<= 2 000 bp` par aidant et le réflexe `mmWave < 500 ms`. |
| **Spécialiste de la Pile Souveraine** | Architecte des 7 Couches & IPC | **Adjacence stricte Couches 1 à 7 & armure juridique québécoise :** Orchestre le flux `col-sensord` $\to$ `col-adversaryd` via `l1_l2.sock`..`l6_l7.sock`, garantissant zéro monétisation du soin, souveraineté des rentes `RRQ`/`SV` en $R_0$, directives médicales anticipées (RLRQ, c. S-32.0001) et bouclier coopératif `FUS` (art. 1270 C.c.Q.). |
| **Écologiste biorégional et penseur solarpunk** | Écologiste biorégional laurentien | **Le cycle complet de vie, de la cour d'enfants au Boisé Mémoriel :** Fait des aînés les gardiens des semences patrimoniales, des vergers nordiques et de la mémoire du Saint-Laurent (`Eta`, `Iota`), tout en remplaçant l'embaumement chimique au formol par le linceul de lin (`Nu`) et la terramation nourrissant les érables et cèdres blancs du Boisé Mémoriel. |
| **Spécialiste du domaine gérontologique & palliatif** | Spécialiste soins gériatriques, palliatifs & habitation | **Dignité corporelle, consentement & immunité contre l'épuisement :** Combine l'accès universel sans seuil (`CSA B651`), le radar `60 GHz` sans caméra ni micro, le veto de seuil d'entrée, la rotation `<= 2 000 bp` avec bouclier `Sigma` et la protection contre la tutelle prédatrice ou l'acharnement thérapeutique. |

**Consensus unanime atteint :** Le Conseil ratifie sans réserve la version `qc` du Scénario Phi comme spécification canonique du vieillissement digne, de la sagesse émérite et du sanctuaire palliatif non médiatisé à Montréal et au Québec.
