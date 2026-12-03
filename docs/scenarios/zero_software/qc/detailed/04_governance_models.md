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
