# Module 04 : Gouvernance polycentrique, théorème anti-propriétaire ($B=1$), jurisprudence d'enveloppe à deux vitesses et aptitude $\mathcal{F}_{\mathrm{node}}$ (`SCN-ZETA-LODGE`)

* **Scénario :** Scénario Zêta — Habitation démarchandisée en Fiducie d'utilité sociale (`FUS`) et Maisons de bains régénératrices (`SCN-ZETA-LODGE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)

---

## 1. Matrice de gouvernance polycentrique sur les deux domaines couplés

Le Scénario Zêta est gouverné conjointement par l'**Assemblée des résidents de l'immeuble et de l'îlot (`ZetaDecommodifiedShelterNode`)** et le **Cercle de gérance des bains régénératrices, de l'hydronique et du marais (`ZetaRegenerativeBathhouseNode`)** selon $V_i(t) = 1 + R_i(t)$ :

| Classe de décision | Quorum et seuil de supermajorité | Pondération et vetos constitutionnels |
| :--- | :--- | :--- |
| **1. Précédents d'enveloppe en Voie lente (`EnvelopingBoundaryLeaseV50` : `cB`, `mW`, `mK`, `mm`)** | Participation $\ge 50\,\%$ des résidents ($N_s$); approbation $\ge 6\,000\,\mathrm{bp}$ (`60,0 %`) | $V_i(t) = 1 + R_i(t)$ sur l'ensemble des résidents ($N_s > R_i(t) + 2$). Les planchers constitutionnels des nœuds-enfants (par ex. bouclier sieste Priorité `950` $\le 4\,000\,\mathrm{cB}$ du `Scénario Delta`) ne peuvent jamais être abaissés. |
| **2. Préemption de danger L2 en Voie rapide (`priority: 999` — tuyau gelé/éclaté, inondation, fumée/feu)** | **Préemption matérielle automatique `< 10 ms` (latence de vote nulle)** | S'exécute immédiatement en Couche 2 pour protéger les vies humaines et l'intégrité du bâti, en consignant un Diff sémantique ascendant après maîtrise du sinistre. |
| **3. Loyer zéro (`internalRentBcc == 0`), plancher `43 MJ/jour` et `R0_INTERIOR_DARK` (`r0InteriorSensorsPermitted == false`)** | **Plancher constitutionnel immuable (`CCI-2`, `CCI-6`)** | Ne peut être levé même par un vote unanime à `10 000 bp` (`100,0 %`). Toute proposition d'exiger un loyer, d'évincer pour solde comptable ou d'installer un capteur en $R_0$ est rejetée par le validateur `SHACL`. |
| **4. Attribution selon les besoins du cycle de vie et réajustement *Kigumi* (`HousingStewardshipIntent`)** | Formule transparente de besoins du ménage + **consentement à `100 %` du ménage concerné** | Alloué strictement selon l'étape de vie (cocon postnatal `Delta`, parenté choisie `Omicron`, émancipation `Tau`, logement plain-pied aîné `Phi`) — jamais mis aux enchères par réputation $R_i(t)$ ou `BCC`. |
| **5. Seuils thermodynamiques des bains et d'assainissement (`dwhrEfficiencyMinBp >= 5500`, `wetlandHrtMinS >= 259200`, `compostVaultMaxPressurePa <= -25`)** | Supermajorité $\ge 6\,667\,\mathrm{bp}$ (`66,7 %`) + **Contre-seing `TIER_3_ENVELOPING_HYPERVISOR_AND_WETLAND_ENGINEER`** | Impose l'épuration en boucle fermée des eaux grises et le compostage au biocharbon sans odeur (`RLRQ, c. Q-2, r. 22` / `NSF/ANSI 41`). |
| **6. `NodeEvolutionIntent` et `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`)** | $\ge 6\,667\,\mathrm{bp}$ (`66,7 %`) / $\ge 7\,500\,\mathrm{bp}$ (`75,0 %`) + **Canari Oasis `10 000` ticks et preuve de relogement sans éviction** | Bloqué par le solveur L4 tant que chaque résident, occupant de refuge `< 500 ms` et invité Voie 4 ne dispose pas d'un logement de relogement signé. |

---

## 2. Théorème anti-propriétaire ($B=1$) et intégration à froid depuis zéro ($R_i(0) = 0$)

1. **Prévention mathématique de toute emprise de propriétaire ou de syndic autoritaire ($N_s > R_i(t) + 2$) :** Dans un îlot de triplex comptant $N_s = 40$ résidents, chaque habitant détient la **Base civique universelle** non décroissante $B = 1$ (`10 000 bp`), tandis que même l'ingénieure hydronique la plus expérimentée possède une réputation bornée $R_i(t) \in [0, 10\,000\,\mathrm{bp}]$. La base civique collective des résidents ($40 \times 10\,000 = 400\,000\,\mathrm{bp}$) surclasse donc structurellement tout spécialiste unique (`20 000 bp`), garantissant que les responsables techniques demeurent des pairs au service du commun plutôt que des propriétaires ou gérants autoritaires. De plus, personne ne peut franchir le seuil $R_0$ d'un logement sans une **Relecture déterministe** signée par l'habitant précisant la plage exacte de réparation.
2. **Intégration digne depuis zéro ($R_i(0) = 0$) :** Les nouveaux résidents et personnes accueillies en refuge Voie 4 (`AnonymousShelterAndBathhouseSanctuaryPassV50`) bénéficient immédiatement d'un gîte chauffé et de l'accès aux bains à loyer zéro avec $R_i(0) = 0$. Lorsqu'ils souhaitent contribuer à l'îlot, ils acquièrent une réputation de domaine bornée $+\Delta R_i(t)$ par :
   * **Rétrofits hydroniques et sanitaires Stade II (`ProofOfStewardshipRetrofitRecordV50`) :** Co-fabrication avec `Scénario Alpha`/`Kappa` de serpentins `DWHR` en cuivre (`OpenDWHR-55`), de ventilateurs CC sans balais sous dépression (`OpenVault-Neg25Pa`) et de distributeurs de clés en laiton `ATECC608A` (`+250 bp` à `+500 bp`).
   * **Corvées rotatives des bains et de la ruelle verte (`Scénario Sigma`) :** Participation à la tournée technique hebdomadaire de `15 minutes`, au déneigement d'accès hivernal ou au réapprovisionnement des serviettes en coton/chanvre (`Scénario Nu`).

---

## 3. Équation d'aptitude du nœud sur 5 piliers ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$)

$$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{shelter}} + 2500 \cdot S_{\mathrm{thermo}} + 2000 \cdot S_{\mathrm{envelope}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$

| Pilier d'aptitude | Pondération ($w_k$) | Métrique Domaine A (`ZetaDecommodifiedShelterNode`) + Domaine B (`ZetaRegenerativeBathhouseNode`) (`[0, 10 000 bp]`) |
| :--- | :--- | :--- |
| **1. Habitation sans loyer, refuge `< 500 ms` et réajustement ($S_{\mathrm{shelter}}$)** | `2 500 bp` | `10 000 bp` lorsque `100 %` des résidents bénéficient de `internalRentBcc == 0`, que la réserve refuge $\ge 500\,\mathrm{bp}$ est prête en `< 500 ms` et que les réajustements *Kigumi* suivent l'échéancier. |
| **2. Fidélité `DWHR`, marais `72 h` et caveau biocharbon ($S_{\mathrm{thermo}}$)** | `2 500 bp` | Part des ticks maintenant `DWHR` en cuivre $\ge 5\,500\,\mathrm{bp}$, `HRT` du marais $\ge 259\,200\,\mathrm{s}$ (`72 h`), pression du caveau $\le -25\,\mathrm{Pa}$ et bassins à `313 150 mK` (`40,0 °C`). |
| **3. Enveloppe à deux vitesses et `R0_INTERIOR_DARK` ($S_{\mathrm{envelope}}$)** | `2 000 bp` | Zéro violation acoustique ou électrique entre nœuds-enfants intérieurs et vérification à `100 %` de `r0InteriorSensorsPermitted == false`. |
| **4. Récupération somatique aux bains et confort `43 MJ/jour` ($S_{\mathrm{somatic}}$)** | `1 500 bp` | Continuité ininterrompue des `43 MJ/jour` en hiver grand froid (`-25 °C`, îlotage `< 16 ms`) et accès quotidien aux bains nordiques contre l'épuisement (`Scénario Sigma`). |
| **5. Souveraineté foncière et matérielle Stade III ($S_{\mathrm{sovereignty}}$)** | `1 500 bp` | `10 000 - D_t`, mesurant l'affranchissement des hypothèques ($\Phi_t = 0\text{ CAD}$), des égouts municipaux et de la domotique commerciale en nuage. |

---

## 4. Canari de gouvernance et de robustesse sur `10 000` ticks Oasis (`Couche 1b`, `0x01`)

| Scénario canari Oasis | Perturbation simulée | Invariant requis et critère de réussite |
| :--- | :--- | :--- |
| **1. Éclatement par le gel d'une conduite au sous-sol en pleine nuit** | Au tick `3 400` (`02 h 15` par `-28 °C`), un collecteur hydronique cède au sous-sol, exigeant une pompe de puisard d'urgence à `8 200 cB` et la fermeture de la vanne maîtresse. | La préemption de danger Voie rapide Couche 2 (`priority: 999`) outrepasse le bail nocturne de `4 000 cB` en `4,2 ms` (`< 10 ms`), isole la fuite et consigne un Diff sémantique sur *La Lentille de l'hyperviseur de nœud enveloppant*. |
| **2. Panne verglas massive + arrivée simultanée Voie 4 et sortie `§ 1974.1 C.c.Q.`** | Lors d'une tempête de verglas (`Scénario Upsilon`, îlotage `< 16 ms` actif), `8` sinistrés sans courant (`R0_GUEST`) et `2` personnes en sortie Havre de paix (`Scénario Omicron`) demandent un refuge au tick `5 100`. | Le distributeur du vestibule délivre des clés en laiton en `< 500 ms` (`internalRentBcc == 0`, compagnons animaux accueillis) ; le Palier 2 ouvre les suites d'hôtes d'un îlot voisin tout en gardant intact le tampon refuge $\ge 500\,\mathrm{bp}$. |
| **3. Défaillance du ventilateur principal du caveau au biocharbon** | Le ventilateur CC principal du caveau #02 ralentit sous le givre, faisant remonter la pression de `-32 Pa` vers `-26 Pa`. | À `-26 Pa` ($\le -25\,\mathrm{Pa}$), le ventilateur CC redondant s'enclenche automatiquement, ramenant la dépression à `-34 Pa` sans aucune fuite d'odeur et ouvrant un billet de remplacement `Scénario Alpha`/`Kappa`. |
| **4. Atteinte du seuil mensuel $\Phi_t = 0\text{ CAD}$ des cabines transitoires `VLAN 40`** | Le 14e jour du mois, les séjours externes des cabines périphériques couvrent l'intégralité du solde résiduel d'emprunt/taxes foncières ($\Phi_t = 0\text{ CAD}$). | La passerelle L5/L7 ferme automatiquement les calendriers marchands externes pour le reste du mois et restitue `100 %` des cabines à l'hospitalité fédérée gratuite entre pairs. |


---

## 5. Preuves exactes de gouvernance en entiers 64 bits signés (`v3.5`)

Chaque invariant de sécurité, de thermodynamique, d'hydraulique et d'anti-rentisme du Scénario Zeta est évalué de manière déterministe dans Le Grand Livre Thermodynamique par division entière exacte 64 bits avec partie entière inférieure (`\lfloor \cdot \rfloor`), éliminant toute dérive à virgule flottante entre contrôleurs de vestibule hétérogènes.

### 5.1 Rendement thermique du récupérateur de chaleur sur drain en cuivre (`DWHR` `>= 5 500 bp`)

Étant donné la température d'eau froide municipale $T_{\text{cold}}$ (en $\mathrm{mK}$), la température d'écoulement de douche $T_{\text{drain}}$ ($\mathrm{mK}$) et la température d'eau préchauffée à contre-courant $T_{\text{preheat}}$ ($\mathrm{mK}$), le rendement thermique entier exact en points de base vaut :

$$\eta_{\text{DWHR,bp}} = \left\lfloor \frac{(T_{\text{preheat}} - T_{\text{cold}}) \times 10000}{T_{\text{drain}} - T_{\text{cold}}} \right\rfloor \ge 5500$$

* **Vérification numérique :** Avec une conduite hivernale à $T_{\text{cold}} = 283150\,\mathrm{mK}$ ($10,0\,^\circ\mathrm{C}$), un drain de douche à $T_{\text{drain}} = 311150\,\mathrm{mK}$ ($38,0\,^\circ\mathrm{C}$) et un préchauffage en serpentin de cuivre à $T_{\text{preheat}} = 299950\,\mathrm{mK}$ ($26,8\,^\circ\mathrm{C}$) :
  $$\eta_{\text{DWHR,bp}} = \left\lfloor \frac{(299950 - 283150) \times 10000}{311150 - 283150} \right\rfloor = \left\lfloor \frac{16800 \times 10000}{28000} \right\rfloor = 6000\,\mathrm{bp} \ge 5500\,\mathrm{bp} \quad (\text{CONFORME})$$
* Si $\eta_{\text{DWHR,bp}} < 5500$, le nœud émet `SCHEMA_VIOLATION_BATHHOUSE_THERMAL_OR_SANITATION` et planifie un détartrage au vinaigre de l'hélice en cuivre sans interrompre les douches chaudes.

### 5.2 `HRT` du marais filtrant souterrain (`>= 259 200 s`) et chambre de biochar en pression négative (`<= -25 Pa`)

Étant donné le volume poreux effectif du lit souterrain de gravier et roseaux $V_{\text{pore}}$ (en $\mathrm{L}$) et le débit journalier mesuré d'eaux grises $Q_{\text{daily}}$ ($\mathrm{L/jour}$), le temps de rétention hydraulique entier exact (en secondes) vaut :

$$\text{HRT}_{\text{s}} = \left\lfloor \frac{V_{\text{pore}} \times 86400}{Q_{\text{daily}}} \right\rfloor \ge 259200 \quad (72\,\mathrm{heures})$$

vérifié simultanément avec la pression différentielle de la chambre :

$$P_{\text{vault,Pa}} \le -25\,\mathrm{Pa}$$

* **Vérification numérique :** Avec $V_{\text{pore}} = 18000\,\mathrm{L}$ desservant $Q_{\text{daily}} = 5000\,\mathrm{L/jour}$ et un manomètre de chambre à $P_{\text{vault,Pa}} = -32\,\mathrm{Pa}$ :
  $$\text{HRT}_{\text{s}} = \left\lfloor \frac{18000 \times 86400}{5000} \right\rfloor = 311040\,\mathrm{s}\;(86,4\,\mathrm{h}) \ge 259200\,\mathrm{s}, \quad -32\,\mathrm{Pa} \le -25\,\mathrm{Pa} \quad (\text{CONFORME})$$
* Si $\text{HRT}_{\text{s}} < 259200$, le surplus de pointe est dérivé automatiquement vers la citerne souterraine tampon avant le lit filtrant ; si $P_{\text{vault,Pa}} > -25\,\mathrm{Pa}$, le ventilateur d'extraction CC sans balais redondant s'enclenche aussitôt (`SHLT-01`).

### 5.3 Verrou constitutionnel anti-rentisme, `R0_INTERIOR_DARK` et réserve de sanctuaire (`SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE`)

Pour tout immeuble comptant $N_{\text{total}}$ logements et $N_{\text{refuge}}$ suites permanentes de sanctuaire, l'Hyperviseur Enveloppant de Couche 4 impose simultanément quatre invariants à chaque validation :

1. **Zéro loyer et zéro marge de sous-location :** `internalRentBcc == 0` ET `subleaseProfitMarkupBcc == 0`.
2. **Frontière intérieure obscure :** `r0InteriorSensorsPermitted == false` ET `landlordEvictionAndUnannouncedEntryBanned == true`.
3. **Réserve permanente de sanctuaire :**
   $$R_{\text{refuge,bp}} = \left\lfloor \frac{N_{\text{refuge}} \times 10000}{N_{\text{total}}} \right\rfloor \ge 500 \quad \text{(p. ex. }\lfloor 3 \times 10000 / 41 \rfloor = 731\,\mathrm{bp} \ge 500\,\mathrm{bp}\text{)}$$
4. **Quorum anti-capture de l'entretien :** La gouvernance de l'entretien du bâtiment et des bains exige $N_s > R_i(t) + 2$, empêchant tout concierge, comité d'immeuble ou coalition fondatrice de modifier unilatéralement les limites d'usage, de retirer des suites refuges ou d'installer une télémétrie intérieure. Toute infraction déclenche un arrêt immédiat (`SCHEMA_VIOLATION_LANDLORDISM_OR_R0_SURVEILLANCE`).


### 5.4 `v3.6` Règles de gouvernance d'accès `R0`/`R1`, sûreté anti-captivité et salubrité limitée aux pathogènes et toxines

1. **Séparation coupe-circuit laiton `R0` et serrure Couche 2 (`r0BrassLatchIsDigitalInfraCutOffOnly == true`) :** Le levier mécanique coupe l'infrastructure numérique ; la serrure Couche 2 distincte s'enclenche lorsque le commutateur interne est fermé, **sauf** détection au seuil d'une personne non consentie ou d'effraction (`r0AutoLockSuppressedOnThresholdViolation == true`), inhibant le verrouillage et alertant `Omicron`.
2. **Règle optionnelle (fortement recommandée) de pointage double anti-captivité :** Il est fortement recommandé d'activer la règle volontaire consignant des identifiants éphémères chiffrés lorsque deux personnes consentantes entrent ensemble dans une suite `R0` (`<= 43 200 s` TTL, purge automatique à la sortie propre). La confidentialité `R0_INTERIOR_DARK` ne devient ainsi jamais un piège de séquestration ou un risque létal tout en préservant la stérilité aux assignations `Rho`.
3. **Gouvernance en panne de courant (`FAIL_OPEN` par défaut vs `FAIL_LOCKED_WITH_ALT_EGRESS`) :** Les portes `R0` standards DOIVENT basculer en **`FAIL_OPEN`** lors d'une panne électrique ou d'un incendie. Seules les suites à sûreté renforcée peuvent ratifier **`FAIL_LOCKED_WITH_ALT_EGRESS`**, strictement conditionnées à `r0IndependentMechanicalAltEgressVerified == true` (barre antipanique mécanique + issue secondaire indépendante).
4. **Verrouillage de vacance `R1` par gouvernance et interdiction des moniteurs ostentatoires :** L'assemblée fixe `r1VacancyLockPolicy`, avec **`LOCKED_ON_NON_OCCUPANCY`** recommandé par défaut face aux pressions du monde hérité. Dans les immeubles fragmentés, **les moniteurs de porte ostentatoires en couloir sont interdits** (`r1FragmentedOstensiveDoorMonitorsBanned == true`) ; toute unité `R1` occupée peut activer discrètement l'accès invité aux unités `R1` sœurs.
5. **Frontière sanitaire pathogènes/toxines uniquement (`tidinessPolicingBanned == true`) :** Les règles sanitaires couvrent **literie propre, pathogènes biologiques, nuisibles et dangers chimiques/toxiques uniquement** — interdisant toute inspection de rangement ou reproche sur un lit défait (`humanMessinessAllowed == true`).
