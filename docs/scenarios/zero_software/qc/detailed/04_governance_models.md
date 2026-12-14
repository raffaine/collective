# 04 — Modèles de gouvernance multi-échelle en Genèse, Évolution, Déclassement et Ontologies (`SCN-ZERO-SOFTWARE`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/04_governance_models.md](../../bra/detailed/04_governance_models.md)

---

## 1. La formule constitutionnelle unifiée de la voix (`CCI-2`, `D3`, `D8`)

À travers chaque transition du cycle de vie du Scénario Zéro — de la **Genèse** au Jour 0 jusqu'à l'**Évolution**, la **Ratification ontologique**, l'**Équilibre dormant** et le **Déclassement** —, la Couche 5 (`col-kmsd`) calcule le poids décisionnel strictement sur les **Membres du nœud ($N_s$ membres actifs du groupe de travail)** au moyen d'une formule invariante unique dans le Grand Livre Thermodynamique :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$$

où :
* $B = 1$ (`10 000 bp`) est le **Socle civique universel non décroissant** garanti à chaque membre du groupe de travail ($i \in \{1, \dots, N_s\}$) depuis l'enrôlement de Genèse jusqu'au départ volontaire ou au déclassement du nœud.
* $R_i(t) \ge 0$ ($R_{i,\mathrm{bp}}(t) \in [0, R_{\max,\mathrm{bp}}]$) est la **réputation opérationnelle de Preuve de Garde en Couche 3** au Scénario Zéro, qui augmente lors des contributions logicielles, ontologiques ou Détox vérifiées ($\dot{r}_i(\tau)$) et décroît exponentiellement avec une demi-vie $\tau_{1/2}$ ($\lambda = \ln 2 / \tau_{1/2}$) en arithmétique entière déterministe de 64 bits :
  $$R_{i,\mathrm{bp}}(t) = \int_{0}^{t} \dot{r}_{i,\mathrm{bp}}(\tau)\,e^{-\lambda(t-\tau)}\,d\tau$$
* **Séparation stricte entre $N_s$ et $N_p$ :** Les voisines, résidents de ruelle verte et opérateurs de nœuds frères qui utilisent les lentilles logicielles ou jouent à **Oasis** ($N_p \gg N_s$) ne siègent pas au vote du groupe technique $N_s$ ; les usagers $N_p$ orientent plutôt l'**Aptitude de service ($\mathcal{F}_{\mathrm{node}}$)** via des rapports anonymes sans surveillance (`AnonymousFrictionReportLeaseV50`), tout en conservant une liberté de bifurcation (*fork*) à `100 %` sur le code adressé par contenu.

---

## 2. Matrice de gouvernance selon les phases et échelles humaines

| Phase du cycle de vie et intention | Échelle solitaire ($N_s = 1$) | Partenariat dyadique ($N_s = 2$) | Groupe multi-gardiens ($N_s \ge 3$, ex. $N_s = 3 \to 12$) |
| :--- | :--- | :--- | :--- |
| **1. Genèse du nœud (`NodeGenesisIntent`)** | **Démarrage auto-souverain instantané ($V_1(0) = 1 = 100\,\%$) :** L'opérateur signe sur la lentille HTML5, synchronise son mini-PC local et rétrograde/ferme la balise sans quorum externe. | **Genèse double unanime ($V_1(0) = 1, V_2(0) = 1$) :** Les deux cofondateurs partent à $R_i(0)=0, B=1$ (`50 %` chacun) et co-signent la clé FROST `2-de-2` et la politique de rétrogradation. | **Suffrage fondateur égalitaire ($V_i(0) = 1 / N_s$) :** Tous les $N_s$ fondateurs débutent avec `initialReputationBp: 0` et $B = 10\,000\,\mathrm{bp}$, instituant un seuil FROST `t-de-n` ($\lceil 2N_s / 3 \rceil$) et interdisant à tout apport financier initial ($\Phi_0$) d'acheter du poids de vote. |
| **2. Évolution du nœud (`NodeEvolutionIntent`)** | **Garde-fou automatisé uniquement :** Le gardien adapte le matériel ou coupe des dépendances L7 librement ; `col-commonsd` impose seulement le canari Oasis de `10 000 ticks` (`0x01`) et le silence nocturne (`<= 380 cB`). | **Bris d'égalité actif + liberté de *fork* :** Si $R_1(t) > R_2(t)$, le gardien 1 peut ratifier des améliorations d'aptitude/dépendance au-dessus du plancher de `7 000 bp`, tandis que le gardien 2 conserve un droit de *fork* CRDT instantané. | **Quorum de compromis Aptitude vs Dépendance :**<br>• *Évolution Pareto-supérieure* ($\Delta \mathcal{F}_{\mathrm{node}} \ge 0$ et $\Delta D_t \le 0$) : majorité pondérée simple $> 5\,000\,\mathrm{bp}$ de $\sum_{i=1}^{N_s} V_i(t)$.<br>• *Coupure sacrificielle de dépendance* ($\Delta D_t < 0$ avec léger recul $\Delta \mathcal{F}_{\mathrm{node}} < 0$, toujours $\ge 7\,000\,\mathrm{bp}$) : exige une **supermajorité de `6 667 bp` (`2/3`)** afin qu'aucune clique ne dégrade l'usage quotidien sans large consensus. |
| **3. Ratification ontologique (`OntologyLifecycleIntent`)** | **Liberté dialectale locale ($G_{\mathrm{dialect}}$) :** L'opérateur crée librement ses formulaires SHACL ; épingler un `Context_CID` exige seulement de réussir les portes zéro flottant et `RDFC v1.0`. | **Co-signature 2-de-2 :** Les deux partenaires valident la Lecture Déterministe du diff SHACL/QUDT avant d'épingler un nouveau `Context_CID`. | **Ratification style Khronos + attestation inter-guildes :** Exige $\ge 6\,667\,\mathrm{bp}$ d'approbation sous $V_i(t) = 1 + R_i(t)$ **plus** une co-signature à seuil du `Scénario Iota`/`Rho` attestant l'absence de télémétrie et l'isomorphisme `RDFC v1.0`. |
| **4. Équilibre dormant (« L'asymptote du $\TeX$ »)** | Le nœud tourne de façon autonome ; le gardien se repose sans alertes incessantes (**Libération Zéro-Stat**, `Scénario Sigma`). | Lorsque $R_1(t), R_2(t) \to 0$, les deux partenaires reviennent à l'égalité civique exacte `50 % / 50 %` ($B=1$). | **Théorème anti-capture ($N_s > R_{\mathrm{acteur}} + 2$) :** Lorsqu'un dépôt mûr repose à $R_i(t) \to 0$ pendant des années, tous les membres conservent $B=1$. Un acteur opportuniste soumettant un correctif ($\Delta R$) ne peut dépasser $\frac{1 + \Delta R}{N_s + \Delta R} < \frac{1}{2}$ dès que $N_s > \Delta R + 2$. |
| **5. Déclassement du nœud (`NodeDecommissionIntent`)** | **Fermeture propre solitaire :** L'opérateur archive vers 3 pairs du maillage (ou disques froids), démonte tout mandataire L7 et efface ses clés à sa guise. | **Clôture mutuelle 2-de-2 ou scission unilatérale :** Exige l'accord des deux partenaires pour déclasser le nœud partagé ; si un seul quitte, le nœud bascule à $N_s=1$ et le partant exporte un instantané CRDT complet. | **Supermajorité anti-sabotage ($\ge 8\,000\,\mathrm{bp}$ / `80 %` de $\sum V_i(t)$ + plancher nominal) :** Parce que le déclassement efface les clés `col-kmsd` et libère les baux physiques, il requiert **à la fois** $\ge 8\,000\,\mathrm{bp}$ de voix pondérée **et** $\ge 75\,\%$ d'effectifs bruts ($B=1$) de $N_s$, plus validation matérielle des Portes 1 à 5. |

---

## 3. Hyperviseur spatial du nœud enveloppant et jurisprudence à deux vitesses (`D4`)

Même si le Scénario Zéro relève du numérique, ses serveurs, postes réusinés et bâtis à refroidissement liquide occupent une pièce réelle dans un triplex (`Scénario Tau`/`Zeta`) ou un tiers-lieu coopératif (`Scénario Epsilon`). Il opère donc comme **nœud enfant dans un hyperviseur spatial de nœud enveloppant** :

1. **Baux physiques aveugles au domaine (`EnvelopingBoundaryLeaseV50`) :**
   * L'hyperviseur du bâtiment ne possède **aucune visibilité ni autorité** sur les options de compilation, branches git, jeux ou les **Quatre Piliers constitutionnels** internes du Scénario Zéro (*Pilier I : 85 % infrastructure / 15 % montage créatif* ; *Pilier II : `collective:WorkCapabilityMatrix`* ; *Pilier III : $V_i(t) = 1 + R_i(t)$* ; *Pilier IV : Méta-droit*).
   * Il n'applique que les quatre canaux physiques SI du placard serveur :
     * **Acoustique (`cB`) :** `<= 4 200 cB` (`42,0 dBA`) le jour ; ramené automatiquement à `<= 3 800 cB` (`38,0 dBA`) la nuit (`22 h 00 – 07 h 00`).
     * **Électrique (`mW`) :** `<= 150 000 mW` (`150 W`) pour un placard de départ ou `<= 450 000 mW` (`450 W`) pour un bâti de guilde, asservi aux surplus solaires et heures creuses hivernales d'Hydro-Québec (`Scénario Beta`).
     * **Thermique (`mK`) :** `+2 000 mK` d'élévation ambiante maximale, avec `>= 8 000 bp` (`80 %`) de la chaleur acheminée via plaques de cuivre (`323 150–333 150 mK` / `50–60 °C`) vers le préchauffage d'eau domestique (`Zeta`) ou les serres d'hiver (`Gamma`).
     * **Spatial (`mm`) :** Confiné au volume alloué du bâti (`600 x 600 x 1200 mm`).
2. **Jurisprudence à deux vitesses en action :**
   * **Voie rapide (préemption matérielle Couche 2) :** Si une pompe hydronique lâche et que la jonction thermique $T_j$ approche `353 150 mK` (`80 °C`), ou lors d'un îlotage de verglas `< 16 ms` (`Scénario Upsilon` `0x01`), les verrouillages matériels Couche 2 suspendent instantanément les compilations CI en quelques millisecondes sans scrutin.
   * **Voie lente (compilation de précédents par Diff sémantique Couche 6) :** Si le souffle des ventilateurs nocturnes déclenche le capteur `3 800 cB` de la chambre voisine, `col-execd` bloque les compilations nocturnes et émet un **Diff sémantique Couche 6** soumettant au vote un précédent permanent : `+ Basculer toute compilation Rust/C++20 non interactive après 21 h 30 en mode passif bridé (<= 65 000 mW, 0 RPM)`.


---

## 4. *Groupe Numérique du Collectif* (`GNC` / `CDG`) — Organe initial de gouvernance de la Pile Souveraine et charte en 4 époques (`v3.5`)

Les spécifications, démons de référence (`col-commonsd`, `col-execd`, `col-kmsd`, `col-storaged`, `col-gatewayd`, `col-adversaryd`), images matérielles reproductibles et le moteur `Oasis` exigent un organe de gouvernance honnête dès le Jour 0 — sans simuler une décentralisation fictive avant l'arrivée de l'équipe humaine, ni jamais verrouiller une monarchie du fondateur après le lancement.

Le **Groupe Numérique du Collectif (`GNC` / `CDG` — `CollectiveDigitalGroupCharterV50`)** est établi comme organe initial de gouvernance de la Pile Souveraine (protégé en Couche 7 sous la coque `SHELL-06` licences libres/copyleft du `Scénario Épsilon` via ***Égide***) selon **quatre invariants constitutionnels et un cliquet de dilution en 4 époques** :

### 4.1 Quatre invariants constitutionnels du `GNC`/`CDG`
1. **Règle transparente des collaborateurs IA sans droit de vote (`aiAgentVotingWeightZeroVerified == true`) :** Pendant la conception initiale, les outils IA sont reconnus ouvertement comme accélérateurs d'ingénierie, de traduction et de vérification formelle — **jamais** comme membres civiques (`B = 0`, `R = 0`, zéro clé de signature de version).
2. **Cliquet constitutionnel de dilution du fondateur (`founderCustodianDilutionRatchetEnforced == true`) :** Chaque développeur, auditeur sécurité, traducteur ou délégué de nœud réel intègre l'organe à pleine égalité civique $B = 1$ ($10\,000\,\mathrm{bp}$), diluant de façon monotone le poids initial jusqu'à ce que $N_s > R_i(t) + 2$ bloque toute capture.
3. **Verrou copyleft permanent anti-enclosure (`unilateralProprietaryRelicensingBanned == true`) :** Code, ontologies SHACL, flux BPMN et plans matériels sont publiés irrévocablement sous licences libres fortes (`AGPLv3` / `CERN-OHL-S v2` / `CC BY-SA 4.0`) ; aucun conseil ni fondateur ne peut fermer ou privatiser la pile.
4. **Souveraineté pull-only des nœuds (`breakingProtocolPushWithoutNodeOptInBanned == true`) :** Le `GNC` publie des compilations reproductibles signées (`reproducibleBuildBinaryVerificationRequired == true`) et avis de sécurité, sans **aucun bouton d'arrêt distant ni mise à jour forcée** sur les nœuds communautaires.

### 4.2 Progression en 4 époques du *Groupe Numérique du Collectif* (`GNC`/`CDG`)

| Époque `GNC`/`CDG` | Composition humaine ($N_s$) | Signature des versions et gouvernance | Déclencheur automatique de transition |
| :--- | :--- | :--- | :--- |
| **`EPOCH_0_GENESIS_BENCH`** *(Pré-lancement actuel)* | Architecte fondateur ($N_s = 1$) + assistants IA sans vote (`0` voix) | Publie spécifications ouvertes, prototypes `Oasis` et compilations de référence sous copyleft `SHELL-06` en toute transparence. | Passe en Époque 1 dès que `>= 3` développeurs humains indépendants reproduisent et cosignent une version. |
| **`EPOCH_1_MAINTAINER_GUILD`** *(Équipe initiale de livraison)* | Mainteneurs code, sécurité, matériel et traduction ($N_s = 3 \to 15$) | Signature matérielle `M-sur-N` (`>= 2/3`) de compilations reproductibles ; $V_i(t) = 1 + R_i(t)$ sur RFC ; zéro clé unique. | S'élargit dès que `>= 5` nœuds de quartier réels exploitent la pile. |
| **`EPOCH_2_FEDERATED_NODE_ASSEMBLY`** *(Commun multi-biomes)* | Mainteneurs + gardiens délégués de nœuds vivants ($N_s > 15$) | Équilibre bicaméral : aucun changement de protocole disruptif sans ratification des gardiens de nœuds actifs ($N_s > R_i(t) + 2$). | Se stabilise lorsque le protocole `v50` atteint une maturité pluriannuelle ($\dot{r}_i \to 0$). |
| **`EPOCH_3_DORMANT_TEX_ASYMPTOTE`** *(Commun de protocole mûr)* | Anneau fédéré de garde | Les contrats `v50` SI/SHACL/`RDFC-1.0` se figent tel $\TeX$ ; le `GNC` agit comme gardien léger des avis de sécurité et des Trois Bibliothèques Souveraines. | Équilibre stable permanent, réveillé uniquement par *Semantic Diffs* de dérive matérielle. |

---

## 5. Preuves entières de gouvernance `v3.6` ***Lithos*** et verrous hydrogéologiques / de sécurité

1. **Conservation `UPW` en circuit fermé et verrou d'aquitard sec (entiers SI 64 bits dans le Grand Livre Thermodynamique) :**
   $$\eta_{\mathrm{UPW,bp}} = \left\lfloor \frac{V_{\mathrm{reclaimed,mL}} \cdot 10\,000}{V_{\mathrm{rinse,mL}}} \right\rfloor \ge 9\,000\,\mathrm{bp} \quad (\text{cible } \ge 9\,800\,\mathrm{bp}\text{ en } \texttt{NBIOME-06/07})$$
   Toute implantation humide au-dessus d'aquitards argileux secs (`NBIOME-04`/`08`, `dryAquitardWetFabSitingBanned == false`) ou en zone résidentielle (`residentialZoneWetFabColocationBanned == false`) est bloquée en Couche 4 (`ERR_LITHOS_HYDROGEOLOGY_OR_ZONING_VIOLATION`).
2. **Preuve anti-accaparement des PDK et silicium sans porte dérobée :** Toute recette coopérative exige `ndaFreeOpenPdkReplicatedMinNodesN >= 3` réplications indépendantes (`Iota`, dérive `<= 50 bp`) et des audits aléatoires optiques/MEB puce vs GDSII (`Iota`/`Rhô`, `gdsiiToDieOpticalSemAuditVerified == true`).
3. **Rotation anti-caste (`Technè` + `Kappa`) :** Les maîtres de procédé `T3`/`T4` gouvernent sous $V_i(t) = 1 + R_i(t)$ (`N_s > R_i(t) + 2`) au sein de guildes temporaires fluides (*Technè*), avec verrou binôme `k >= 2` obligatoire en banc humide (`hazardousWetBenchBuddyMinStewards >= 2`) et accès `0 BCC` aux navettes MPW pour les apprentis `T1`.
