# Scénario Sigma : Prévention de l'épuisement, homéostasie somatique et soin rotatif (`SCN-SIGMA-BURNOUT`)

* **Identifiant :** `SCN-SIGMA-BURNOUT`
* **Vague horizontale :** Vague A (Méta-noyau autopoïétique, accueil et homéostasie)
* **Édition Montréal / Québec (`fr-ca`) :** Ancrée dans *Montréal Grise*, les hivers à `-25 °C`, les *corvées* d'entraide sans jetons de soin, le *loquet de repos en bois et laiton* et le cadre `CNESST` / `LNT` / `RQAP` / `Loi 25` — voir la [Bible de Régionalisation (`fr-ca`)](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md) et la [Disposition des locales](../../LOCALIZATION_LAYOUT.md).
* **Version anglaise :** [../README.md](../README.md) (Spécifications détaillées : [../detailed/README.md](../detailed/README.md))
* **Édition Brésil & Lusophonie (`pt-br`) :** [../bra/README.md](../bra/README.md) (Spécifications détaillées : [../bra/detailed/README.md](../bra/detailed/README.md))
* **Spécifications détaillées (Cycle de vie, Ontologies, Intentions, UI/UX, BPMN et API Couche 7) :** [detailed/README.md](./detailed/README.md)
* **Spécification pleine pile versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## Ratification du Conseil Architectural & Synthèse des Cinq Perspectives (`Les Cinq Perspectives`)

Cette spécification de scénario a été ratifiée par consensus unanime du Conseil Architectural des Cinq Perspectives (unanimous consensus reached) :

| Perspective du Conseil (`Les Cinq Perspectives`) | Représentation disciplinaire | Contribution fondamentale au scénario (`fr-CA` / Montréal) |
| :--- | :--- | :--- |
| **Concepteur de jeu** (*Game Designer*) | Architecte principal des systèmes et de l'expérience | **La boucle immunitaire humaine et le jeu anti-martyre :** Étend le système immunitaire technique du Scénario Rho à l'esprit et au système nerveux humains. Empêche l'effondrement silencieux des quelques « héros » surmenés qui portent seuls une ruelle ou un atelier. Dans Oasis, dès qu'une personne porte une charge excessive ou revient d'un quart critique (`Chi`/`Upsilon`, verglas de janvier), le nœud déclenche une **boucle de relève et de bain chaud hydronique (`Zeta`)**, transformant les corvées éreintantes en corvées musicales conviviales (`Lambda`) ou en quêtes d'automatisation `Alpha` (`« Ressourcé par un bain chaud de cèdre, une relève fraternelle et un repos sans surveillance (+4 500 bp moral) »`). |
| **Ingénieur de jeu** (*Game Engineer*) | Architecte principal simulation C++ et moteur | **Composantes ECS immunitaires et délestage en entiers 64 bits :** Encapsule `VoxelSanitationState`, `CareLeaveShieldComponent`, `AntiMartyrdomLoadTracker` et `RotationalTaskQueueComponent` dans des structures C++20 alignées en cache et voxels compacts (`material_id = 64` `MAINTENANCE_HUB_SANCTUARY`, `material_id = 65` `THERMAL_HYDROTHERAPY_BATHHOUSE`). Exécute des transitions BPMN déterministes à `10 Hz` garantissant files rotatives non monétaires, double gel des décroissances et déclencheurs vers `Alpha`/`Zéro` en entiers SI purs (zéro flottant). |
| **Spécialiste de la Pile Souveraine** (*Sovereign Stack Specialist*) | Architecte des systèmes de la Pile Souveraine | **Adjacence stricte, non-commensurabilité et aveuglement cryptographique :** Cartographie `col-sensord` jusqu'à `col-adversaryd` via `/run/collective/ipc/l4_l5.sock` et `l6_l7.sock`. Applique la **Non-commensurabilité du soin humain** (`domestic_care_token_minting == 0`), la préservation absolue du socle $B_{\mathrm{baseline}}$ indépendamment des corvées accomplies, l'aveuglement en 1 bit de `RestIntent` et zéro télémétrie biométrique. |
| **Penseur solarpunk** (*Solarpunk Thinker*) | Écologiste biorégional régénératif | **La jachère humaine comme impératif écologique boréal :** Tout comme la terre du bassin du Saint-Laurent exige un repos sous la neige et des engrais verts pour régénérer sa néguentropie, le corps et l'esprit exigent repos sans hâte, espace de deuil, chaleur d'eau (`>= 40,5 °C` issue de la chaleur des serveurs en plein `-25 °C`) et jeu (`SCN-LAMBDA-CULTURAL`). Rejette tant le taylorisme marchand que la culture militante du sacrifice perpétuel. |
| **Spécialiste du scénario** (*Scenario Specialist*) | Ergonomiste du travail, traumatologie et droit coopératif québécois | **Immunité structurelle à l'épuisement et arrimage `CNESST` / `LNT` / `RQAP` :** Associe les cercles horizontaux de *corvées* (avec accommodements `Tau`) au **disjoncteur anti-martyre (`<= 4 000 bp`)**, à la co-régulation silencieuse avec les animaux compagnons (*art. 898.1 C.c.Q.*), aux normes ergonomiques dépassant la `CNESST` (`LSST`/`RSST`), au tirage sans fuite des prestations `RQAP`/`LNT`/`RRQ`, et au cloisonnement strict des données de santé sous la *Loi 25* (*RLRQ, c. P-39.1*). |

**Consensus unanime atteint :** Les Cinq Perspectives ratifient sans réserve le Scénario Sigma comme système immunitaire humain et somatique du Collectif à Montréal et au Québec.

---

## 1. Portée visée et vision du domaine

Le Scénario Sigma est le **système immunitaire humain et somatique** du Collectif. Même la communauté la plus écologique se fissure de l'intérieur si les personnes les plus dévouées s'épuisent en silence à porter seules l'entretien invisible, le soin et la coordination pendant que d'autres se reposent — ou si une pression sociale diffuse pousse des gardiennes exténuées vers la surcharge chronique.

Le Scénario Sigma régit l'**équilibre métabolique entre contribution humaine, repos, récupération et automatisation** :
* **Repos inconditionnel sans friction (`RestShield` et loquet de repos en bois et laiton) :** Garantit que tout membre puisse se retirer au repos à tout moment d'un seul geste physique, sans aucune explication ni pénalité dans le Grand Livre Thermodynamique.
* **Disjoncteurs constitutionnels anti-martyre (`<= 4 000 bp` / `40 %`) :** Détecte lorsqu'une tâche critique se concentre sur une seule personne et convoque aussitôt des escouades de relève (`Scénario Pi`) et du compagnonnage (`Scénario Kappa`) avant l'épuisement.
* **Bouclier de congé-soin à double gel :** Protège les gardiens en cas de maladie, deuil, grossesse/post-partum (`Scénario Delta`) ou proche aidance (`Scénario Phi`) en figeant simultanément la décroissance réputationnelle ($\mathcal{R}$) et les horloges de récence des certifications, tout en maintenant `100 %` du plancher de survie.
* **Co-régulation somatique avec les compagnons non humains, lien non social et escouade de relève animale (`NonHumanCompanionSomaticCoRegulationIntent` et `CompanionAnimalCareAndSomaticBondLeaseV50`) :** Honore les animaux compagnons domestiqués (*art. 898.1 C.c.Q.*, `Scénario Tau`) comme partenaires vitaux d'apaisement nerveux. Contrairement aux rassemblements humains qui exigent parole et effort cognitif, le lien silencieux avec un chien, un chat ou un cheval offre une **co-régulation somatique sans parole et sans exigence sociale** (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`). En cas de maladie, d'hospitalisation (`Scénario Chi`) ou de grand repos, une **escouade de relève animale** en $R_1/R_2$ (`companionCareReliefPodBacked == true`) assure promenades et repas, et le **congé-soin à double gel** couvre explicitement les urgences vétérinaires et le deuil animalier (`companionVeterinaryAndBereavementLeaveProtected == true`).
* **Corvées rotatives justes et pipeline *De la tâche pénible à l'automatisation* :** Répartit horizontalement les tâches ingrates (déneigement critique, brassage de compost isolé hivernal, grand ménage de cuisine) avec `0` jeton de soin ou de corvée, et convertit l'usure physique répétée en quêtes prioritaires d'ingénierie vers l'atelier `Alpha` et le `Scénario Zéro`.

---

## 2. Le portrait actuel (Couche 7) et ses failles structurelles

Tant le marché du travail salarié que les collectifs informels souffrent de quatre pathologies destructrices autour du travail et du repos :

1. **Culture de l'urgence et panoptique de productivité :** Les employeurs déploient journaux de frappes, classements de rendement et horaires algorithmiques qui pressent l'attention humaine jusqu'à l'effondrement physique ou psychique.
2. **Le « piège du martyr » dans les collectifs (*La tyrannie de l'absence de structure*) :** Comme l'analysait Jo Freeman, sans garde-fous structurés, deux ou trois personnes hyper-consciencieuses finissent par récurer toutes les marmites, réparer toutes les pannes et absorber chaque conflit jusqu'à partir épuisées et amères.
3. **Pénalisation de la maladie et de la proche aidance :** En Couche 7, s'absenter des mois pour soigner un parent âgé, récupérer d'une chirurgie ou traverser un deuil expose à la perte d'emploi, aux fins de mois impossibles et à la péremption des cartes de métier.
4. **Enchères précarisées (« ubérisation ») des corvées :** Les systèmes qui utilisent des enchères inversées ou des jetons à tarification dynamique pour les tâches salissantes recréent aussitôt une sous-classe interne chargée du sale boulot.

---

## 3. Large horizon fonctionnel

Le Scénario Sigma remplace la productivité coercitive et le martyre informel par dix boucles homéostatiques :

1. **Friction asymétrique entre repos et engagement (`RestShield` + loquet physique du sanctuaire) :** Entrer au repos exige au plus **un toucher ou le glissement du loquet physique en bois et laiton sur la porte de la chambre**, coupant aussitôt `100 %` des alertes non urgentes et abaissant la cible acoustique de la pièce à `<= 300 cB` (`30 dBA`).
2. **Thermostat somatique Schmitt-Trigger strictement local en $R_0$ (`8 500 bp` / `4 500 bp`) :** Chaque personne peut consigner facultativement son niveau subjectif de fatigue (1 à 5) uniquement dans la mémoire volatile de son appareil $R_0$. Au franchissement de `>= 8 500 bp` (`85 %`), l'appareil active `RestShield` avec hystérésis jusqu'à redescente sous `<= 4 500 bp` (`45 %`) — sans jamais envoyer de rythme cardiaque ou de biométrie au nœud.
3. **Le disjoncteur constitutionnel anti-martyre de 40 % (`4 000 bp`) :** La Couche 5 (`col-kmsd`) observe la dispersion des tâches achevées dans les domaines critiques. Si un gardien dépasse `> 4 000 bp` (`40 %`) sur une fenêtre glissante, un **Sinalisateur de relève anti-martyre** convoque le `Scénario Pi` et ouvre des bourses prioritaires `Scénario Kappa` pour partager la compétence.
4. **Bouclier de congé-soin à double gel :** Émettre `CareLeaveDeclarationIntent` gèle **à la fois** la décroissance réputationnelle ($\mathcal{R}$) et les horloges de récence des accréditations `Kappa`, tout en conservant $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$.
5. **Corvées rotatives (`0` jeton) et pipeline *De la tâche pénible à l'automatisation* :** Les corvées collectives tournent en cercle convivial avec musique (`Lambda`) et tisane ou soupe chaude (`domestic_care_token_minting == 0`). Dès qu'une tâche provoque `>= 3` retraits ergonomiques (ex. laver `80 kg` de racines boueuses en eau froide ou déglacer manuellement une cour d'hiver), la Couche 6 compile un **`DrudgeryAutomationQuestIntent`** pour qu'`Alpha` et `Zéro` construisent un équipement d'assistance mécanique.
6. **Stabilisation somatique sans honte et protection des proches aidants en rétablissement lié aux substances (`SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` — Pilier primaire avec `Scénario Chi` et `Scénario Psi`) :** Reconnaît l'envie impérieuse, le sevrage et la rechute comme des signaux d'homéostasie du système nerveux plutôt que des fautes morales (`relapsePunishmentOrShamingBanned == true`). Accorde immédiatement un **Congé-soin à double gel (`CareLeaveDeclarationIntent`)** avec $\Delta \mathcal{R} = 0\,\mathrm{bp}$, des suites calmes `<= 300 cB`, des bains chauds d'hydrothérapie `Scénario Zeta`, une co-régulation non verbale avec un animal compagnon (`NonHumanCompanionSomaticCoRegulationIntent`), une pause sans culpabilité en un geste `UNCLAIM_GUILT_FREE` sur tout artisanat thérapeutique volontaire (`coerciveOrUnpaidRehabLaborBanned == true`), et une rotation de quarts `AntiMartyrdomReliefBeacon` afin que conjoints et pairs aidants ne sombrent jamais dans la fatigue de compassion.
7. **Rotation saisonnière anti-trauma des récoltes et abolition de la corvée d'abattoir industriel (`HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`) :** Empêche constitutionnellement tout humain d'être piégé dans un travail répétitif d'abattoir à temps plein (`antiTraumaSeasonalRotationVerified == true`). Toutes les récoltes mobiles sur pâturage du `Scénario Gamma` (conformes `MAPAQ`) et la préparation de tannerie du `Scénario Nu` sont strictement volontaires, saisonnières, sans hâte et jumelées à des plages automatiques de décompression post-récolte (`RestShield` / hydrothérapie chaude `Scénario Zeta`) afin que la prise de vie animale demeure toujours portée avec recueillement plutôt que dans le stress post-traumatique industriel.
8. **Congé de deuil à double gel du Cocon de Deuil de 40 jours (`HearthstoneLivingWillBereavementAndMemorialMontageV50`) :** En miroir du Cocon postnatal de 90 jours du `Scénario Delta` à l'autre seuil de la vie — lorsqu'un ménage active en une signature le **Cocon de Deuil de 40 jours** dans ***Pierre de Foyer*** (*Hearthstone*, `Scénario Phi`, `bereavementCocoonDurationS: 3456000`, `domesticCareTokenMinting == 0`), le `Scénario Sigma` déclenche aussitôt un Congé de deuil à double gel (gelant la décroissance de $\mathcal{R}$ et les horloges de récence `Scénario Kappa` sans aucune paperasse bureaucratique) et fait tourner les corvées de voisinage, repas et soins aux animaux afin que les proches puissent vivre leur deuil sans hâte.
9. **Repos sans culpabilité des hôtes et corvées rotatives de cohabitation pour ***Lanterne de Galerie*** (*Porchlight*, `PorchlightDwellingSwapAndConvivialHospitalityMontageV50` / `/l6/zeta/porchlight`) :** Protège les hôtes et colocataires du `Scénario Zeta` contre la fatigue d'accueil ou le martyre domestique — garantissant qu'éteindre la ***Lanterne de Galerie*** de son logement n'entraîne aucune culpabilité, aucune pénalité sociale et $\Delta \mathcal{R} = 0\,\mathrm{bp}$ (`hostVoluntaryPorchlightToggleSovereign == true`, `starRatingAndHostReviewEconomyBanned == true`), tandis que l'entretien des corridors et cuisines partagés tourne par **corvées** rotatives à 0 jeton (`domesticCareTokenMinting == 0`) alignées sur les heures calmes de `RestShield`.
10. **Distinguer la détresse réelle de l'exploitation et prévenir l'épuisement paranoïaque via ***Bouclier Vivant*** (*Living Shield*, `LivingShieldAntiCaptureAndNonViolentImmunityMontageV50` / `/l6/rho/living-shield`) :** S'associe à la lentille ***Bouclier Vivant*** du `Scénario Rho` pour garantir que les membres déprimés, endeuillés, malades ou en situation de handicap ne soient **jamais** étiquetés comme profiteurs ni privés de survie (`r0SurvivalBaselineSevered == false`), tout en protégeant les gardiens de la sécurité et de la médiation contre l'épuisement d'hypervigilance et le stress de violence mimétique (`mimeticViolencePremiseRejected == true`, `securityAlertSunsetMaxSec <= 259200`).
11. **Accommodation des capacités fluctuantes, décompression sensorielle & rythmes anti-abandon via ***Lumière Douce*** (*Steady Light*, `DisabilityNeurodivergenceAndPeerRespiteSanctuaryMontageV50` / `/l6/chi/steady-light`) :** S'associe à la lentille ***Lumière Douce*** (`Scénario Chi`, `LENS-CHI-STEADY-LIGHT`) afin que poussées chroniques, surcharge neurodivergente et énergie fluctuante n'entraînent jamais de pénalité civique ou de survie (`disabilityOutputPenaltyBanned == true`, `fluctuatingCapacityAutoAccommodationVerified == true`, `divergentLifeExperienceDiscardingBanned == true`), en reliant pauses de décompression `<= 300 cB` et ancres humaines volontaires anti-abandon (`socialAbandonmentAndLonelyDisappearancePrevented == true`).
12. **Décompression des séparations & cercles d'entraide non intrusifs pour personnes solo/asexuelles dans ***Liens*** (*Kindred*, `KindredRelationalTransitionsSoloAndFriendshipKinshipMontageV50` / `/l6/omicron/kindred`) :** Étend le congé-soin à double gel et le rythme `RestShield` aux adultes traversant le chagrin d'une séparation (`noFaultDignifiedUncouplingSupported == true`, `domesticCareTokenMinting == 0` au Grand Livre), tout en organisant un soutien discret en cas de maladie ou de fatigue pour les résidents solo et asexuels/aromantiques (`soloAndAsexualSovereigntyProtected == true`, `friendshipAsFirstClassKinshipRecognized == true`) sans jamais violer leur besoin de solitude.
13. **Verrou constitutionnel anti-productivisme & flânerie sans horaire protégée pour ***Liesse*** (*Revel*, `RevelJoyPlayFestivalsAndAntiProductivityMontageV50` / `/l6/lambda/revel`) :** Associe directement le `Scénario Sigma` à la lentille ***Liesse*** (`Scénario Lambda`) — inscrivant que **la joie n'est jamais « inutile »** (`playAsConstitutionalEndInItself == true`), bannissant toute course à la réputation `R_i`, optimisation ou monétisation du jeu, du JDR sur table ou du repos oisif dans un hamac (`joyOptimizationAndMonetizationBanned == true`, `leisureReputationFarmingBanned == true`, `unscheduledIdlenessAndWonderProtected == true`), et garantissant une alcôve calme `<= 300 cB` près de chaque fête de ruelle (`sensoryInclusiveFestivalSanctuaryVerified == true`).

---

## 4. La surface de la Couche 6 : besoins, intentions, représentations sémantiques et lentilles d'application

### A. Besoins humains et intentions canoniques
* **`RestIntent` et `UNCLAIM_GUILT_FREE` :** Signal aveugle de `1 bit` émis d'un toucher ou par la fermeture du loquet physique de porte, remettant toute tâche non critique dans la file commune sans justification écrite et avec $\Delta \mathcal{R} = 0\,\mathrm{bp}$.
* **`CareLeaveDeclarationIntent` :** Active le double gel de congé-soin pour maladie, rétablissement post-partum (`Delta`), deuil, proche aidance (`Phi`) ou **urgence vétérinaire et deuil animalier (`companionVeterinaryAndBereavementLeaveProtected == true`)**.
* **`NonHumanCompanionSomaticCoRegulationIntent` (`CompanionAnimalCareAndSomaticBondLeaseV50`) :** Réserve du temps calme de décompression non sociale auprès d'un animal compagnon (`nonVerbalNonPerformativeBondingRecognized == true`, `mandatoryGroupSocializationForRecoveryBanned == true`) ou mandate un voisin de confiance $R_1/R_2$ pour la promenade et les repas (`companionCareReliefPodBacked == true`).
* **`DrudgeryAutomationQuestIntent` :** Convertit un labeur répétitif usant en quête prioritaire de conception mécanique/automatisation pour `Alpha` et `Zéro`.
* **`AntiMartyrdomReliefBeacon` :** Sollicite un appui temporaire d'îlot ou inter-nœuds lorsqu'une petite guilde fait face à un goulot humain aigu.

### B. Représentations sémantiques et lectures déterministes (*Read-Backs*)
* **Projection aveugle de disponibilité en 1 bit :** Dans `col-commonsd`, l'état d'un membre au repos s'affiche uniquement comme `STEWARD_UNAVAILABLE_RESTING` — sans jamais distinguer sieste, deuil, maladie ou congé, et en interdisant tout palmarès public d'heures travaillées.
* **Bornes d'hystérésis Schmitt-Trigger (`8 500 bp` / `4 500 bp`) :** Empêche les oscillations d'alertes en maintenant la protection jusqu'à récupération complète.
* **Lecture déterministe pour l'automatisation et la relève :** Passer au repos est instantané et sans modale ; en revanche, émettre un `AntiMartyrdomReliefBeacon` ou un `DrudgeryAutomationQuestIntent` affiche une **Lecture Déterministe** montrant la fréquence anonymisée de fatigue ergonomique et le remède technique proposé.

### C. Constellation de lentilles d'application et modalités sans écran

| Lentille d'application / Modalité | Contexte cible et portée RBAC | Expérience humaine et atténuation de variété |
| :--- | :--- | :--- |
| **Loquet de repos en bois et laiton sur porte de chambre** | Porte de chambre / suite privée (`r0:hardware_latch`) | Verrou mécanique sans écran relié à un contact sec local (`reed switch`) : fermer le loquet verrouille physiquement l'accès, abaisse la cible acoustique à `<= 300 cB` et coupe toutes les alertes Couche 6. |
| **Widget homéostatique `RestShield`** | Ardoise personnelle / montre / encre électronique (`sigma:rest`) | Bouton calme unique (`Me reposer maintenant` / `Remettre la tâche`) sans dialogue culpabilisant ; garde les notes subjectives (1 à 5) uniquement en RAM volatile $R_0$. |
| **Tableau E-Ink de corvée rotative et quêtes d'ergonomie** | Cuisine collective / atelier (`sigma:workbee`) | Affiche la rotation hebdomadaire conviviale (avec musique et bouillon chaud) et permet de signaler d'un toucher : *« Cette tâche fait mal au dos — automatisons-la à l'atelier Alpha ! »*. |
| **Planificateur hydronique de bains chauds** | Vestibule de la maison de bains (`zeta:hospitality`, `sigma:rest`) | Réserve automatiquement des bains chauds alimentés par la chaleur résiduelle des serveurs (`Zeta`) pour les secouristes (`Chi`), fondeurs (`Theta`) et équipes revenant du déneigement à `-25 °C`. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

À toutes les échelles, la Couche 5 du Scénario Sigma s'appuie sur la formule unifiée restreinte aux **Membres du nœud ($N_s$)** :
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$
où $B = 1$ (`10 000 bp`) est le **Socle civique universel** non décroissant. Comme $B=1$ ne décroît jamais lorsque le travail actif retombe à zéro ($\dot{r}_i(\tau) \to 0$ sous `RestIntent` ou `CareLeaveDeclarationIntent`), la personne au repos garde intacte sa voix constitutionnelle, tandis que le passage des pannes aveugles du **Stade I** aux remplacements planifiés de 5 minutes des **Stades II et III** accomplit la **Libération Zéro-Stat (`D1`, `D7`)** :

1. **Échelle du gardien solitaire ($N = 1 \implies N_s = 1$ opérateur, $N_p = 1$ personne servie) :**
   * *Contexte :* Un résident isolé ou en rang gérant son potager, ses serres et son atelier.
   * *Modèle de gouvernance :* **Rythme auto-bienveillant et délestage autonome.** Quand il ferme son loquet de repos ou attrape la grippe, `col-execd` bascule le nœud en **Maintien autonomique à faible entretien** (minuteries d'arrosage, pause des chantiers non urgents, rétention des alertes non vitales).
2. **Gardien unique ou petit noyau servant un cercle élargi ($N_s = 1$ ou petit noyau, $N_p > 1$ personnes servies) :**
   * *Contexte :* Une ou deux personnes pivots (ex. cuisinier de ruelle verte, mécanicien d'atelier ou proche aidant) desservant un triplex ou une cohorte de 10 voisins ($N_p > 1$).
   * *Modèle de gouvernance :*
     * **Protéger la personne aidante contre la demande du cercle :** C'est ici que l'épuisement frappe le plus fort. Le Scénario Sigma impose des **files à tirage volontaire (*pull-only*)** empêchant les $N_p$ bénéficiaires d'inonder la personne pivot de sollicitations directes.
     * **Mobilisation automatique du cercle et relève :** Dès que la personne pivot active `RestIntent` ou `CareLeaveDeclarationIntent`, la Couche 6 mobilise les pairs $R_1 / R_2$ (ou bascule vers des provisions de garde-manger prêtes à réchauffer et gamelles voisines) sans aucune culpabilité.
3. **Guilde multi-gardiens servant une communauté et une biorégion ($N_s > 1$ gardiens, $N_p > 1$ communauté et nœuds pairs) :**
   * *Contexte :* Guildes gérant cuisines, cliniques, fonderies et réseaux pour un quartier ou bassin (`N_p = 100` à `2 500+`).
   * *Modèle de gouvernance :*
     * **Plafond strict de concentration individuelle (`<= 4 000 bp` / `40 %`) :** Aucune guilde ne peut dépendre d'un seul « héros irremplaçable » pour plus de `40 %` des tâches critiques ; franchir ce seuil bloque l'expansion non essentielle et ouvre des bourses `Kappa` jusqu'à atteindre au moins $k \ge 3$ personnes qualifiées.
     * **Interdiction constitutionnelle de monétiser le soin (`domestic_care_token_minting == 0`) :** L'assemblée est empêchée à jamais de transformer ménage, soin ou soutien émotionnel en travail à la pièce ; les tâches ingrates tournent en *corvées* horizontales jusqu'à leur automatisation par `Alpha`/`Zéro`.

---

## 6. Encadrement de la portée en Couche 7 (Transition extractive vs défense pure)

| Mode de portée | Objectif de gouvernance et déclencheur | Contrôles constitutionnels et extinction automatique |
| :--- | :--- | :--- |
| **1. Portée extractive / transitoire en Couche 7** | **A. Approvisionnement de composants ergonomiques et d'automatisation :** Importation d'actionneurs mécaniques, palans de levage ou pompes inox pour accomplir un `DrudgeryAutomationQuestIntent` tant que l'atelier local ne les fabrique pas.<br>**B. Exercice des droits aux congés maladie, parentaux (`RQAP`) et normes du travail (`LNT` / `RRQ`) :** Aider les membres hybrides (Phase 1 et 2) travaillant encore en Couche 7 à exercer pleinement leurs droits légaux de congés rémunérés. | • **Priorité budgétaire au soulagement ergonomique :** La Couche 5 accorde priorité absolue aux pièces qui éliminent les troubles musculosquelettiques (`TMS`) et dépassent les normes d'ergonomie **`CNESST`** (*LSST*, RLRQ, c. S-2.1 ; `RSST` / cadenassage `CSA Z460`).<br>• **Préparation documentaire sans fuite :** `col-adversaryd` aide le résident hybride à produire ses formulaires `RQAP`/`LNT`/`CNESST` sans jamais exposer le graphe interne du nœud. |
| **2. Portée purement défensive en Couche 7** | **A. Havre juridique de l'entraide associative et des *corvées* :** Empêcher que le partage horizontal de tâches ou les *corvées* de ruelle verte ne soient requalifiés en travail salarié clandestin.<br>**B. Étanchéité totale des données somatiques et de santé (`Loi 25`) :** Interdire à tout employeur ou assureur externe d'accéder aux historiques de repos ou de congé-soin. | • **Cadre associatif et coopératif québécois :** Maintient zéro jeton ni salaire interne pour le soin domestique et ancre l'entraide dans l'**association sans personnalité morale (*art. 2186, 2267 C.c.Q.*)**, les **OBNL** (*RLRQ, c. C-38*), les **coopératives de solidarité** (*RLRQ, c. C-67.2*) et le modèle du **Réseau des Accorderies**.<br>• **Zéro fuite somatique sortante (*Loi 25*, *RLRQ, c. P-39.1*) :** Aucun registre `RestIntent` ni `CareLeaveDeclarationIntent` ne franchit jamais `l6_l7.sock`. |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud et des ontologies (Genèse, Évolution, Déclassement et Sens)

Complétant la **triade fondatrice de la Vague A** avec le [Scénario Zéro](../../zero_software/qc/README.md) (méta-noyau numérique) et le [Scénario Tau](../../tau_genesis/qc/README.md) (foyer physique et accueil humain), **le Scénario Sigma régit le cycle de vie du système immunitaire homéostatique de tout nœud** — veillant à ce que démarrer, développer ou déclasser une communauté ne se paie jamais sur le dos ni le système nerveux des fondatrices et fondateurs ([./detailed/README.md](./detailed/README.md)) :

```mermaid
flowchart LR
    subgraph Genesis["1. Co-genèse homéostatique au Jour 0"]
        Z["Graine Vague A (Scénario Zéro/Tau)\nou Balise HTML5 de secours anti-burnout"]
        G["1A/1B. Activation homéostatique Sigma\n(Plafond anti-martyre <= 4 000 bp + loquet de bois\n+ files pull-only + corvée 0-jeton)"]
    end
    subgraph Living["2 & 4. Évolution Zéro-Stat & sens ergonomique"]
        E["2. Flux d'évolution anti-burnout\n(Échelle × Aptitude F_sigma × Baisse cadencée D_t)"]
        O["4. Cycle ontologique ergonomie et soin\n(Effort vécu G_dialect -> QUDT SI / Quête auto.)"]
    end
    subgraph Sunset["3. Déclassement sûr contre l'épuisement"]
        D["3. Terminaison en 6 portes\n(Transfert congés-soin -> Migration quêtes\n-> Décrochage loquets -> Zéro fuite -> Effacement)"]
    end
    Z -->|"Co-instanciation Jour 0"| G
    G <--> E
    G <--> O
    E -->|"SigmaNodeDecommissionIntent"| D
```

### 1. Genèse du nœud : co-instanciation homéostatique Jour 0 et amorçage de secours
* **Voie 1A — Co-genèse autopoïétique Vague A :** Dès qu'un groupe amorce un nœud à partir du [Scénario Zéro](../../zero_software/qc/README.md) ou du [Scénario Tau](../../tau_genesis/qc/README.md), `col-execd` et `col-kmsd` activent d'office : (1) la liaison des **loquets de repos en bois et laiton** (`3 800 cB` / `300 cB`), (2) les minuteries de **Maintien autonomique à faible entretien**, (3) les **files *pull-only*** et le **disjoncteur anti-martyre `<= 4 000 bp`** et (4) les cercles de **corvées rotatives** à `domesticCareTokenMinting: 0`.
* **Voie 1B — Ensemencement de secours pour collectifs épuisés :** Lorsqu'un organisme communautaire ou une coopérative existante souffre d'épuisement des piliers (*Tyrannie de l'absence de structure*), le groupe charge `/l6/sigma/genese` depuis une balise Scénario Zéro, mesure la concentration des tâches, déploie l'ardoise locale `RestShield` sur une tablette réusinée en `VLAN 30`, coupe la session distante et stoppe aussitôt l'hémorragie.

### 2. Évolution du nœud : anneaux de relève, aptitude homéostatique ($\mathcal{F}_{\mathrm{sigma}}$ / Libération Zéro-Stat) et cadence sur $D_t$
Pilotée par **`SigmaNodeEvolutionIntent`** ([spécification détaillée](./detailed/02_semantic_intents.md)) :
* **Croissance d'échelle ($\Delta N_s, \Delta N_p$) :** Passage des minuteries solitaires à des équipes de $N_s = 2$ à `6` avec $k \ge 3$ pairs formés par rôle critique, soutenues par les essaims `Pi` et les bains chauds `Zeta`.
* **Aptitude homéostatique ($\mathcal{F}_{\mathrm{sigma}} \in [0, 10\,000\,\mathrm{bp}]$) :** Moyenne entière sur 5 piliers sans surveillance biométrique : (1) $F_{\mathrm{dispersion}}$ (`<= 4 000 bp` et $k \ge 3$), (2) $F_{\mathrm{zerostat}}$ (**Libération Zéro-Stat**, `D1`/`D7`, passage du Stade I imprévisible aux échanges préventifs de 5 minutes des Stades II/III), (3) $F_{\mathrm{repos}}$ (`< 50 ms`, zéro pénalité), (4) $F_{\mathrm{penibilite}}$ (vitesse des quêtes `DrudgeryAutomationQuestIntent` sous les plafonds `CNESST`) et (5) $F_{\mathrm{sanctuaire}}$ (`100 %` d'intégrité acoustique et zéro alerte derrière un loquet fermé).
* **Porte de cadence anti-épuisement sur les coupures de dépendance ($D_t \downarrow$) :** Répétée sur `10 000 ticks` dans **Oasis (`0x01`)**. Si couper un fournisseur externe fait dépasser `15 heures/semaine/membre`, enfreint `<= 4 000 bp` ou fait chuter $\mathcal{F}_{\mathrm{sigma}} < 8\,000\,\mathrm{bp}$, la Couche 4 **bloque la coupure prématurée** et décompile un Diff sémantique commandant d'abord l'automatisation `Alpha` ou la formation `Kappa`.

### 3. Déclassement sûr contre l'épuisement en 6 portes (`SigmaNodeDecommissionIntent`)
1. **Porte 1 — Continuité intacte des congés-soin à double gel et du repos** vers `successorNodeDid`.
2. **Porte 2 — Migration des quêtes `DrudgeryAutomationQuestIntent` et clôture propre des corvées** (zéro tâche orpheline sur un dernier volontaire).
3. **Porte 3 — Instantané Couche 3 de Preuve de Garde et vérification `domesticCareTokenMinting == 0`.**
4. **Porte 4 — Libération des baux acoustiques (`3 800 cB` / `300 cB`) et déliaison GPIO des loquets** (laissant le loquet de bois et laiton `100 %` fonctionnel mécaniquement).
5. **Porte 5 — Clôture `RQAP`/`CNESST`/`GPO` Couche 7 et preuve de zéro fuite somatique sur `l6_l7.sock` (*Loi 25*).**
6. **Porte 6 — Effacement matériel `< 100 ms` des tampons volatils $R_0$ et clés KMS.**

### 4. Cycle de vie ontologique de l'ergonomie, du soin et de l'agentivité somatique (`sigma:`)
Administre l'espace **`https://w3id.org/collective/v1/homeostasis#` (`sigma:`)** ([spécification détaillée](./detailed/01_identities_and_ontologies.md)) : description vernaculaire sans surveillance biométrique ($G_{\mathrm{dialect}}^{(k)}$) et liaison QUDT 64 bits SI (`<= 4 000 bp`, hystérésis `8 500 bp` / `4 500 bp`, `<= 300 cB` / `3 800 cB`, masses `mg`, cadence `ms`, swap `300 000 ms`).

### 5. Répertoire modulaire des artefacts d'ingénierie ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md) :** Projection aveugle 1 bit, tampons $R_0$ volatils Schmitt-Trigger, cycle ontologique `sigma:` et formes `SHACL`.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md) :** Charges JSON-LD sans flottant et lectures déterministes pour `SigmaNodeGenesisIntent`, `RestIntent`, `DrudgeryAutomationQuestIntent`, `SigmaNodeEvolutionIntent` et `SigmaNodeDecommissionIntent`.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md) :** Loquet physique de sanctuaire en bois et laiton, widget `RestShield` 1 touche, Observatoire Libération Zéro-Stat et Lentille de déclassement en 6 portes.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md) :** Maintien de $V_i(t) = 1 + R_i(t)$ au repos ($\dot{r}_i \to 0$), équations du congé-soin à double gel, disjoncteur `<= 4 000 bp` et jurisprudence du bouclier de sanctuaire.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md) :** Flux BPMN 2.0 exécutables en Couche 4 pour co-genèse homéostatique, évolution cadencée et déclassement en 6 portes.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md) :** Interfaces Couche 7 via `l6_l7.sock` (rétrofits Stade I$\to$III, achats `GPO` d'actionneurs ergonomiques, tirage `RQAP`/`LNT`/`CNESST` et protection associative *C.c.Q.* / *Loi 25*).

### 6. Harnais de référence C++20 à virgule fixe SI (`engine/tests/scenario_sigma_qc_test.cpp`)

```cpp
#include <cassert>
#include <cstdint>

namespace collectif::scenario_sigma {

struct alignas(8) EtatCorveeErgonomique {
    uint32_t compteur_pas{0};
    uint16_t indice_salete{0};
    uint16_t signalements_penibilite{0};
    bool quete_automatisation_emise{false};
};

struct alignas(8) BouclierCongeSoin {
    uint64_t id_gardien{0};
    uint64_t richesse_reputationnelle_brute{1000000ULL};
    uint64_t horloge_recence_kappa{500000ULL};
    bool conge_soin_actif{false};
    bool rest_intent_silencieux{false};
    bool bain_hydronique_assigne{false};
    bool plancher_survie_inconditionnel{true};
};

struct alignas(8) DetecteurAntiMartyre {
    uint64_t id_gardien{0};
    uint32_t charge_quart_bp{0};
    uint32_t concentration_domaine_bp{0};
    bool quart_traumatique_aigu{false};
    bool disjoncteur_declenche{false};
    bool essaim_releve_pi_envoye{false};
    bool bourse_apprentissage_kappa_ouverte{false};
    uint32_t paquets_surveillance_biometrique{0}; // Doit toujours valoir 0
};

inline void avancer_horloges_avec_double_gel(BouclierCongeSoin& b, uint64_t ticks_ecoules) {
    if (b.conge_soin_actif || ticks_ecoules == 0ULL) return;
    constexpr uint64_t DEMI_VIE = 31536000ULL;
    uint64_t dec_r = (b.richesse_reputationnelle_brute * ticks_ecoules) / (DEMI_VIE * 2ULL);
    uint64_t dec_k = (b.horloge_recence_kappa * ticks_ecoules) / (DEMI_VIE * 2ULL);
    b.richesse_reputationnelle_brute = (b.richesse_reputationnelle_brute > dec_r) ? (b.richesse_reputationnelle_brute - dec_r) : 0ULL;
    b.horloge_recence_kappa = (b.horloge_recence_kappa > dec_k) ? (b.horloge_recence_kappa - dec_k) : 0ULL;
}

inline bool evaluer_disjoncteur_anti_martyre(DetecteurAntiMartyre& d, BouclierCongeSoin& b) {
    if (d.paquets_surveillance_biometrique != 0U) return false;
    if (d.charge_quart_bp >= 8500U || d.concentration_domaine_bp > 4000U || d.quart_traumatique_aigu) {
        d.disjoncteur_declenche = true;
        d.essaim_releve_pi_envoye = true;
        d.bourse_apprentissage_kappa_ouverte = true;
        b.conge_soin_actif = true;
        b.rest_intent_silencieux = true;
        b.bain_hydronique_assigne = true;
        b.plancher_survie_inconditionnel = true;
    }
    return true;
}

} // namespace collectif::scenario_sigma
```

---

## 8. Arrimage architectural du Conseil Horizon v3.2 (*L'Architecture du temps illimité* — D1–D8)

| Dimension du Conseil Horizon | Arrimage canonique pour `SCN-SIGMA-BURNOUT` (`sigma_burnout` / `qc`) |
| :--- | :--- |
| **Régime de membres du nœud ($N_s$) et voix unifiée $V_i(t) = 1 + R_i(t)$** | $N_s = 1$ à `6` opérateurs (extensible aux guildes) ; délestage automatique et maintien intact du socle $B=1$ durant le repos lorsque $\dot{r}_i(\tau) \to 0$. |
| **Lentille primaire Couche 6 et capture des besoins** | ***La Lentille de l'Atelier*** + ***La Lentille du Garde-Manger*** (**Libération Zéro-Stat** et ergonomie calme sans télémétrie d'anxiété). |
| **Bail de l'hyperviseur spatial (`cB`, `mW`, `mK`, `mm`)** | **Bouclier de silence du sanctuaire personnel** (plafond `3 800 cB` / cible intérieure `300 cB`, zéro alerte non urgente quand le loquet de bois et laiton est fermé). |
| **Cascade L4 à 3 niveaux et archétype matériel Stade I$\to$III** | Démontre la **Libération Zéro-Stat (`D1`, `D7`)** : passer des pannes aveugles Stade I aux remplacements préventifs de 5 minutes Stades II/III élimine l'épuisement des fondatrices et fondateurs. |


---

## Extensions d'adaptation de surface de biome (`v3.4` — `BiomeAdaptationProfileV50`)

* **`BIOME-08` × `NBIOME-03`/`NBIOME-04` (Semi-aride *Sertão*, *Caatinga* et déserts hyper-arides) — Inversion horaire WBGT aube/crépuscule (`WbgtDawnDuskShiftInversionIntent`) :** Impose `wbgtOutdoorShiftInversionRequired == true` dès que la température au thermomètre-globe mouillé dépasse `301 150 mK` (`28 °C WBGT`), basculant automatiquement les travaux extérieurs agricoles, de maçonnerie et de logistique sur les créneaux d'aube (`04 h 30–09 h 30`) et de soirée, tout en protégeant une sieste ombragée obligatoire à la mi-journée sans pénalité sur le plancher $B=1$ ni la réputation $R_i(t)$.


---

## 9. Moteur d'ingénierie homéostatique Vague A : rythme cognitif/sensoriel, délestage automatique en 5 paliers et verrous thermiques (`v3.5`)

Parce que l'épuisement chronique, la fragmentation cognitive et l'effondrement des bénévoles-martyrs sont le fléau central de la société Couche 7, le `Scénario Sigma` (`v3.5`) formalise quatre couches d'ingénierie déterministes dans [qc/detailed/](./qc/detailed/README.md) :

1. **Contrats neurodivergents, cognitifs et sensoriels (`CognitiveAndSensoryHomeostasisProfileV50`) :** Stockés uniquement en RAM volatile `R0` (aucun diagnostic clinique exposé), plafonnant les changements de contexte (`maxConcurrentContextSwitchesPerDay <= 3`), imposant un délai asynchrone calme `>= 86 400 s` (`24 h`), des zones calmes sans scintillement (`<= 4 200 cB`) et intégrant la charge mentale invisible de coordination/soin dans le plafond anti-martyre `<= 4 000 bp` (`invisibleCareMentalLoadCountedInDispersion == true`) — reliés à `Chi` (*Lumière Constante*), `Delta` (*Éclaireur*) et `Épsilon` (*Égide*).
2. **Automate de délestage de charge en 5 paliers (`PodHomeostasisAndLoadSheddingStateMachineV50`) :** Lors d'épidémies hivernales, de crises de soin ou de démarrages solitaires (`Oasis` `SOLO_SPARK_HARD`), le nœud déleste **automatiquement et sans culpabilité** (`TIER_0` $\to$ `TIER_4`) — coupant d'abord les ventes Couche 7 ($\Phi_t$) et les chantiers tout en préservant `100 %` des soins, de la garde et du plancher `B=1`.
3. **Verrous thermiques déterministes `WBGT` et refroidissement éolien polaire (`WbgtPhysiologicalInterlockV50`) :** Tables entières en millikelvins régissant pauses ombragées (`>= 298 150 mK` / `25 °C`), inversion aube/crépuscule (`>= 301 150 mK` / `28 °C`), arrêt matériel `priority: 995` à `>= 305 150 mK` (`32 °C WBGT`) et miroir grand froid québécois/nordique (binôme obligatoire à `<= 243 150 mK` / `-30 °C`, arrêt extérieur à `<= 233 150 mK` / `-40 °C`).
4. **BOM Stade I des capteurs et 6 manuels de crise humaine :** Matériel libre abordable (loquet magnétique de sanctuaire, globe noir `WBGT` en cuivre, sonomètre `cB` incapable d'enregistrer la voix) et protocoles contre la spirale du fondateur martyr, les vagues grippales, les surcharges neurodivergentes, les dômes de chaleur humide, la charge invisible et la culpabilisation sociale.
