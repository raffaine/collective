# Module 04 : Gouvernance adaptative à l'échelle ($V_i(t) = 1 + R_i(t)$) et jurisprudence d'hyperviseur (`SCN-ALPHA-FAB`)

* **Scénario :** Scénario Alpha — Fabrication conviviale, plans paramétriques, réparation de cycle complet et Bibliothèque d'outils (`SCN-ALPHA-FAB`)
* **Index :** [detailed/README.md](./README.md) · [README principal (`fr-ca`)](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/04_governance_models.md](../../bra/detailed/04_governance_models.md)

---

## 1. Formule de vote unifiée $V_i(t) = 1 + R_i(t)$ aux échelles de l'atelier et de la bibliothèque (`CCI-2`)

Conformément aux décisions `D3` / `D8` du Conseil Horizon, la gouvernance interne dans le Scénario Alpha est réservée aux **Membres actifs du nœud ($N_s$)** — artisans, machinistes, ébénistes, responsables de l'outillage et mentors du Café de réparation qui assument la garde d'`AlphaFabShopNode` et d'`AlphaToolLibraryNode` :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \quad \Longleftrightarrow \quad V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$$

où $B = 1$ (`10 000 bp`) est la **base civique inviolable et non décroissante** attribuée à tout membre admis $i \in \{1, \dots, N_s\}$, et $R_{i,\mathrm{bp}}(t) \in [0, 10\,000\,\mathrm{bp}]$ est la réputation de métier acquise par les fabrications réussies au contrôle métrologique, l'entretien des outils et les **rétrofits Droit à la réparation Stade II**.

### 1.1 Comportement mathématique selon les échelles ($N_s = 1 \to N_s = 2 \to N_s > 2$)

| Régime d'échelle | Gardiens actifs ($N_s$) et cercle desservi ($N_p$) | Comportement de $V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$ | Effet opérationnel |
| :--- | :--- | :--- | :--- |
| **1. Micro-atelier individuel** | $N_s = 1, N_p = 1\text{–}15$ | $V_1(t) / \sum V_j(t) = 100\,\%$. Aucun vote multiparti. | **Souveraineté sans formalisme :** L'artisan règle ses postes et travaille en $R_0$ sans comité ; la Couche 2 impose l'arrêt d'urgence `< 5 ms` et les limites d'enveloppe (`cB`, `mW`). |
| **2. Atelier dyadique** | $N_s = 2, N_p = 15\text{–}80$ | Même si le gardien 1 détient $R_1 = 10\,000\,\mathrm{bp}$ ($V_1 = 20\,000\,\mathrm{bp}$) et l'apprenti 2 détient $R_2 = 0\,\mathrm{bp}$ ($V_2 = 10\,000\,\mathrm{bp}$), les modifications constitutionnelles exigent `> 6 667 bp` (`2/3`), conférant au gardien 2 (`3 333 bp`) un **veto dyadique mathématique**. | **Partenariat anti-domination :** Aucun maître machiniste ne peut supprimer un interverrouillage de sécurité ou privatiser l'outillage contre l'avis du co-gardien. |
| **3. Guilde multi-gardiens** | $N_s = 3\text{–}40, N_p = 100\text{–}2\,500+$ | Puisque $R_i(t) \le 1$, toute coalition de $k \ge 3$ membres de base ($30\,000\,\mathrm{bp}$) dépasse le plus haut maître ($20\,000\,\mathrm{bp}$) : $N_s > R_i(t) + 2$. | **Compétence sans oligarchie :** Les maîtres guident les tolérances courantes, mais la guilde ne peut jamais être capturée par une seule personne. |
| **4. Équilibre dormant (« L'asymptote $\TeX$ »)** | Tout $N_s \ge 2$ lorsque $\dot{r}_i(\tau) \to 0$ | Quand un plan mûr (moyeu `M8`, charpente *Kigumi*) ne nécessite plus de retouche, $\dot{r}_i(\tau) \to 0$ et $R_i(t) \to 0$, convergeant vers l'égalité $V_i(t) = 1$ (`10 000 bp`). | **Immunité contre l'accaparement tardif :** Empêche un contributeur opportuniste tardif de détourner un dépôt matériel stable. |

---

## 2. Parcours depuis $R_i(0) = 0$ par les rétrofits hybrides Stade II (`Scénario Kappa`)

Pour offrir aux nouveaux arrivants (`R_i(0) = 0`) une voie concrète et non monétaire vers $\Delta R_i(t)$ tout en réduisant $D_t$ :
1. Un apprenti `TIER_1_APPRENTICE_TETHER` s'associe à un mentor `TIER_2+` au **Banc de rétrofit Stade II** sur une machine ou un électroménager récupéré (ex. mélangeur de boulangerie `Scénario Gamma` ou toupie Stade I à carte brûlée).
2. Ils retirent l'électronique propriétaire, montent un contrôleur ouvert RISC-V `GRBL`/`LinuxCNC`, câblent des butées `< 5 ms`, un relais de sécurité double canal `CNESST / CSA Z460` et un accéléromètre MEMS triaxial, puis valident `100` cycles sans défaut.
3. Au passage du contrôle métrologique, `col-councild` émet `ProofOfStewardshipRetrofitRecordV50`, ajoutant `+250 bp` à `+500 bp` à la réputation de l'apprenti.

---

## 3. Bicaméralisme avec la Chambre des communs du quartier ($N_p$)

* **Chambre I — La Guilde de l'atelier et des outils ($N_s$, pondérée par $V_i(t) = 1 + R_i(t)$) :** Gère les trajectoires d'usinage, la maintenance, les durées de prêt et le **droit de refus de conscience des postes** (nul ne peut être forcé de fabriquer un objet jugé dangereux).
* **Chambre II — La Chambre des communs du voisinage ($N_p$, 1 personne = 1 vote) :** Détient un **veto éthique de conception inconditionnel** (armes, matériel de surveillance dissimulé, obsolescence programmée) et fixe les planchers écologiques, sonores et la réserve de `1 500 bp` dédiée au sanctuaire Chemin 4 (`R0_GUEST`).

---

## 4. Gouvernance à travers le cycle de vie et hyperviseur à deux vitesses (`CCI-4`)

| Phase du cycle de vie | Quorum et seuil requis | Garde-fous constitutionnels |
| :--- | :--- | :--- |
| **1. Genèse (`NodeGenesisIntent`)** | Consentement unanime des fondateurs ($N_s \ge 1$) + signature d'`EnvelopingBoundaryLeaseV50`. | Pré-alloue `1 500 bp` au stock de réparation Chemin 4 et impose `ZERO_ARTIFACT_TELEMETRY_R0` dès le tick `0`. |
| **2. Ratification ontologique (`OntologyLifecycleIntent`)** | `>= 5 500 bp` dans $N_s$ après `10 000 ticks` Oasis + aucun veto éthique de $N_p$ sous `72 h`. | Repli automatique vers le `Context_CID` précédent si un arrêt dur Niveau 3 touche `> 10 %` des postes. |
| **3. Évolution sur 3 axes (`NodeEvolutionIntent`)** | Supermajorité `>= 6 667 bp` (`2/3`) dans $N_s$ + canari Oasis prouvant $\Delta \mathcal{F}_{\mathrm{alpha}} \ge 0$. | Toute hausse de puissance (`mW`) ou de bruit (`cB`) exige un avenant cosigné à l'enveloppe. |
| **4. Fermeture en 6 portes (`NodeDecommissionIntent`)** | Supermajorité `>= 7 500 bp` (`75 %`) dans $N_s$ + préavis de rappel d'outils de `30 jours`. | **Anti-enclosure :** Interdit de vendre les machines pour profit privé ; la Porte 2 transfère `100 %` du parc à une fiducie `FUS` (`art. 1270 C.c.Q.`) ou une bibliothèque paire. |

### Jurisprudence spatiale à deux vitesses (Montréal / ruelle verte / triplex)
1. **Voie rapide Couche 2 (`< 10 ms`) :** Plafond acoustique `<= 8 500 cB` le jour (`08 h–18 h`), `<= 5 000 cB` en soirée (`18 h–22 h`) et `<= 3 800 cB` la nuit (`22 h–08 h`) ; alimentation `4 500 000 mW` (ou `15 000 000 mW` Stade 3) sur bus `48V CC` avec îlotage `< 16 ms` en cas de verglas ; poussières `PM2,5/PM10 <= 50 000 ng/m³` verrouillées par pressostat de dépoussiéreur (`>= 1 200 Pa`).
2. **Voie lente Couche 5/6 (Justice réparatrice *Équijustice* et Diffs sémantiques) :** Tout conflit récurrent avec les logements voisins (`Scénario Zêta`) passe par un cercle de médiation communautaire (`Scénario Psi` / *Équijustice*) qui compile un précédent exécutable (ex. financement collectif de panneaux acoustiques `+1 200 cB` et report des passes d'ébauche entre `10 h 00` et `16 h 00`).


---

## 5. Preuves exactes de gouvernance en entiers 64 bits signés (`v3.5`)

Chaque borne de rendement des chutes, limite prédictive de vibration des roulements, seuil de poussières PM2.5 HEPA, réserve créative personnelle `R0` et verrou de veto éthique du Scénario Alpha s'exécute dans Le Grand Livre Thermodynamique strictement en arithmétique entière 64 bits.

### 5.1 Rendement du casier de chutes et priorité au réemploi (`>= 8 500 bp`)

Étant données la surface brute de panneau $A_{\text{stock}}$ ($\mathrm{cm}^2$), la surface des pièces imbriquées $A_{\text{parts}}$ ($\mathrm{cm}^2$) et la surface de chute réutilisable indexée au casier $A_{\text{remnant}}$ ($\mathrm{cm}^2$), le rendement entier exact vaut :

$$\eta_{\text{yield,bp}} = \left\lfloor \frac{(A_{\text{parts}} + A_{\text{remnant}}) \times 10000}{A_{\text{stock}}} \right\rfloor \ge 8500$$

* **Vérification numérique :** Panneau standard $A_{\text{stock}} = 28800\,\mathrm{cm}^2$ (`120 × 240 cm`), pièces $A_{\text{parts}} = 21600\,\mathrm{cm}^2$, chute répertoriée $A_{\text{remnant}} = 4320\,\mathrm{cm}^2$ :
  $$\eta_{\text{yield,bp}} = \left\lfloor \frac{(21600 + 4320) \times 10000}{28800} \right\rfloor = 9000\,\mathrm{bp} \ge 8500\,\mathrm{bp} \quad (\text{CONFORME})$$

### 5.2 RMS prédictif des roulements, poussières PM2.5 HEPA et réserve personnelle `R0` (`>= 1 500 bp`)

Le contrôleur d'atelier applique simultanément trois enveloppes entières ainsi que le plancher hebdomadaire de créneaux personnels `R0` :

$$a_{\text{rms}} \le 1800000\,\mu\mathrm{g}_{\text{rms}}, \qquad D_{\text{pm25}} \le 50\,\mu\mathrm{g/m}^3, \qquad P_{\text{bay}} \le 4500000\,\mathrm{mW}$$

$$R_{\text{personal,bp}} = \left\lfloor \frac{H_{\text{personal}} \times 10000}{H_{\text{total}}} \right\rfloor \ge 1500$$

* **Vérification numérique :** Broche à $1150000 \le 1800000\,\mu\mathrm{g}_{\text{rms}}$, poussières $28 \le 50\,\mu\mathrm{g/m}^3$, puissance $3200000 \le 4500000\,\mathrm{mW}$ et `18` heures personnelles `R0` sur `96` heures hebdomadaires $\implies \lfloor 18 \times 10000 / 96 \rfloor = 1875\,\mathrm{bp} \ge 1500\,\mathrm{bp}$ (`CONFORME`).
* Tout dépassement de `1 800 000 ug_rms` ou `50 ug/m^3` émet `SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE` et déclenche un retrait sécuritaire de broche (`FAB-01`/`FAB-02`).

### 5.3 Veto éthique de 72 heures, droit à la réparation et verrou anti-capture

1. **Frontière éthique et anti-obsolescence inaltérable :** `ethicalVetoWindowMinS >= 259200`, `weaponsAndPlannedObsolescenceBanned == true`, `rightToRepairOpenSchematicRequired == true` et `toolLibraryRentalFeeBcc == 0`.
2. **Récursion bornée et vigueur minimale :** `recursiveBlueprintMaxDepth <= 8` et $\mathcal{F}_{\mathrm{alpha}} \ge 8000\,\mathrm{bp}$.
3. **Quorum anti-capture :** La gouvernance d'atelier impose $N_s > R_i(t) + 2$, empêchant toute clique d'abolir les créneaux personnels `R0`, de facturer le prêt d'outils ou de contourner le veto éthique de 72 heures (`SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`).

### 5.4 Preuves exactes en entiers 64 bits de la `v3.6` ***Établi-Circuit***

Chaque lot de cartes d'***Établi-Circuit*** (`LENS-ALPHA-CIRCUITBENCH`) s'exécute strictement en arithmétique entière signée 64 bits sur six verrous inaltérables de sécurité, de circularité et d'intégrité matérielle :

1. **Plancher de rejet zéro de métaux lourds et géométrie réparable :**
   $$E_{\text{heavy}} = 0\,\mu\mathrm{g}, \qquad w_{\text{trace}} \ge 200\,\mu\mathrm{m}, \qquad L_{\text{carrier}} \ge 20\,\mathrm{ans}$$
2. **Enveloppe des fumées d'établi et brasure recyclée sans plomb :**
   $$D_{\text{solder,pm25}} \le 15\,\mu\mathrm{g/m}^3, \qquad C_{\text{Pb}} \le 1000\,\mathrm{ppm}$$
3. **Rendement entier exact de résurrection `Mu` $\to$ `Iota` (`>= 7 000 bp`) :** Soit $N_{\text{tested}}$ composants dessoudés de cartes héritées retirées du service et $N_{\text{passed}}$ validés dans les tolérances LCR, ESR et traceur de courbes d'`Iota` :
   $$\eta_{\text{salvage,bp}} = \left\lfloor \frac{N_{\text{passed}} \times 10000}{N_{\text{tested}}} \right\rfloor \ge 7000$$
   * **Vérification numérique :** Le dessoudage d'un onduleur solaire retiré produit $N_{\text{tested}} = 40$ MOSFET, inductances, régulateurs et borniers dont $N_{\text{passed}} = 32$ réussissent la validation `Iota` :
     $$\eta_{\text{salvage,bp}} = \left\lfloor \frac{32 \times 10000}{40} \right\rfloor = 8000\,\mathrm{bp} \ge 7000\,\mathrm{bp} \quad (\text{VALIDE})$$
   * Combiné à `heavyMetalEffluentUg == 0`, `minHandRepairableTraceSpaceUm == 250 >= 200`, `benchSolderFumeMaxPm25UgM3 == 12 <= 15`, `thetaLeadFreeSolderMaxLeadPpm == 500 <= 1000`, `rhoHardwareImplantScreeningVerified == true` et `sub28nmSiliconHonestPlanetaryCommonsFlag == true`, la carte est libérée vers `Zéro`/`Bêta`/`Zêta`/`Rhô`/`Chi` ; tout écart bloque la fabrication (`ERR_CIRCUITBENCH_*`).

### 5.5 Preuves exactes en entiers 64 bits de la `v3.6` ***Powerbench***

Chaque lot ***Powerbench*** (`LENS-ALPHA-POWERBENCH`) s'exécute strictement en arithmétique entière signée 64 bits sur cinq verrous inaltérables de sécurité électrique, de cuivre circulaire et de coupure mécanique :

1. **Levier-Rouge mécanique sans logiciel et cadenassage en binôme haute tension :**
   $$t_{\text{trip}} \le 4\,\mathrm{ms} \ (< 5\,\mathrm{ms}), \qquad R_{\text{insul}} \ge 100\,\mathrm{M}\Omega, \qquad k_{\text{lockout}} \ge 2, \qquad D_{\text{varnish,pm25}} \le 15\,\mu\mathrm{g/m}^3$$
2. **Part entière exacte de cuivre recyclé `Mu` $\to$ `Thêta` (`>= 7 000 bp`) :** Soit la masse de fil/barre de cuivre récupéré $M_{\text{recycled}}$ ($\mathrm{mg}$) sur la masse conductrice totale $M_{\text{total}}$ ($\mathrm{mg}$) :
   $$\eta_{\text{Cu,bp}} = \left\lfloor \frac{M_{\text{recycled}} \times 10000}{M_{\text{total}}} \right\rfloor \ge 7000$$
   * **Vérification numérique :** Rebobinage d'un stator de traction électrique `Bêta` et jeux de barres de phase avec $M_{\text{recycled}} = 4{,}200{,}000\,\mathrm{mg}$ (`4,20 kg`) de fil recyclé `Mu`/`Thêta` sur $M_{\text{total}} = 5{,}000{,}000\,\mathrm{mg}$ (`5,00 kg`) :
     $$\eta_{\text{Cu,bp}} = \left\lfloor \frac{4200000 \times 10000}{5000000} \right\rfloor = 8400\,\mathrm{bp} \ge 7000\,\mathrm{bp} \quad (\text{VALIDE})$$
   * Combiné à `toxicDielectricOilBanned == true`, `pottedUnserviceableCoilBanned == true`, `zeroSoftwareInTripPathVerified == true`, `iotaMinInsulationResistanceMohm == 250 >= 100`, `mechanicalRedLeverTripMaxMs == 4 <= 4`, `highVoltageBuddyLockoutMinStewards == 2` et `over1kvAndSinteredMagnetHonestTier2Flag == true`, l'ensemble est libéré au Grand Livre Thermodynamique ; tout écart déclenche `ERR_POWERBENCH_*`.

### 5.6 Preuves exactes en entiers 64 bits de la `v3.6` ***Cellbench***

Chaque lot de stockage ***Cellbench*** (`LENS-ALPHA-CELLBENCH`) s'exécute strictement en arithmétique entière signée 64 bits sur cinq verrous de tri, de confinement et de zéro enfouissement :

1. **État de santé (`SoH`) entier exact et écart d'impédance en série (`<= 500 bp`) :** Soit la capacité nominale $C_{\text{rated}}$ ($\mathrm{mAh}$), la capacité mesurée par `Iota` $C_{\text{meas}}$ ($\mathrm{mAh}$) et les résistances internes 4 fils minimale/maximale $R_{\min}, R_{\max}$ ($\mu\Omega$) d'une chaîne série :
   $$\text{SoH}_{\text{bp}} = \left\lfloor \frac{C_{\text{meas}} \times 10000}{C_{\text{rated}}} \right\rfloor \ge \begin{cases} 8000 & \text{(traction EV `Bêta`)} \\ 6500 & \text{(stationnaire `Upsilon`)} \end{cases}, \qquad \Delta R_{\text{bp}} = \left\lfloor \frac{(R_{\max} - R_{\min}) \times 10000}{R_{\min}} \right\rfloor \le 500$$
2. **Coupure thermique, hotte HEPA et plafond zéro enfouissement :**
   $$T_{\text{cutoff}} \le 328150\,\mathrm{mK} \ (55{,}0^\circ\mathrm{C}), \qquad D_{\text{vent,pm25}} \le 15\,\mu\mathrm{g/m}^3, \qquad M_{\text{landfill}} = 0\,\mu\mathrm{g}$$
   * **Vérification numérique :** Des cellules prismatiques `LiFePO4` seconde vie de $C_{\text{rated}} = 100{,}000\,\mathrm{mAh}$ mesurent $C_{\text{meas}} = 76{,}000\,\mathrm{mAh}$ avec $R_{\min} = 400\,\mu\Omega$ et $R_{\max} = 414\,\mu\Omega$ :
     $$\text{SoH}_{\text{bp}} = \left\lfloor \frac{76000 \times 10000}{100000} \right\rfloor = 7600\,\mathrm{bp} \ge 6500\,\mathrm{bp} \quad (\text{VALIDE : stationnaire `Upsilon`})$$
     $$\Delta R_{\text{bp}} = \left\lfloor \frac{(414 - 400) \times 10000}{400} \right\rfloor = 350\,\mathrm{bp} \le 500\,\mathrm{bp} \quad (\text{VALIDE})$$
   * Combiné à `gluedOrPottedBatteryPackBanned == true`, `thermalRunawaySafeChemistryDefault == true`, `nmcInsideResidentialR0R1Banned == true`, `modality6CeramicThermalBarrierRequired == true`, `batteryLandfillMassUg == 0` et `virginCellSynthesisHonestTier2Flag == true`, le bloc est validé au Grand Livre Thermodynamique ; tout écart déclenche `ERR_CELLBENCH_*`.
