# 06 — Interfaces Couche 7, rétrofits Zéro-Stat, `RQAP`/`CNESST` et protection de l'entraide (`l6_l7.sock` / `col-adversaryd`) (`SCN-SIGMA-BURNOUT`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Comment le Scénario Sigma dialogue avec la Couche 7 tout en protégeant l'intimité somatique

Le Scénario Sigma n'atteint la Couche 7 par `/run/collective/ipc/l6_l7.sock` (`col-adversaryd` sur `VLAN 40`) que pour deux motifs transitoires — **(1) acquérir des actionneurs ergonomiques et composants de rétrofit Stade II éliminant durablement les tâches physiques pénibles**, et **(2) aider les gardiennes et gardiens hybrides (Phase 1 et 2) à exercer leurs droits légaux de congé parental, maladie ou proche aidance (`RQAP`, `LNT`, `RRQ`, `CNESST`)** — tout en maintenant une muraille infranchissable contre la requalification salariale des *corvées* et contre toute fuite de renseignements de santé (*Loi 25*, *RLRQ, c. P-39.1*).

---

## 2. Catalogue des interfaces Couche 7, matériel et boucliers légaux québécois

### 2.1 Catégorie A — Matériel du loquet de sanctuaire et progression de flotte Stade I $\to$ Stade III (`D1`, `D7`)

| Matériel / Palier de flotte | Interface Couche 2 et rôle dans le cycle de vie | Effet sur l'épuisement et la Libération Zéro-Stat |
| :--- | :--- | :--- |
| **Loquet physique de repos en bois et laiton sur porte de chambre** | **Contact sec magnétique (`Reed-Switch NC/NO`)** relié au microcontrôleur local (`ESP32-C6` / `STM32` sur `VLAN 30`, `0 mW` RF dans la chambre). | Fermer le loquet verrouille physiquement la porte, commande à l'**Hyperviseur du nœud enveloppant** le silence de `3 800 cB` / `300 cB` et émet `STEWARD_UNAVAILABLE_RESTING` en `< 50 ms`. Délié proprement à la **Porte 4 du déclassement**. |
| **Machines récupérées Couche 7 (Stade I) $\to$ Kits hybrides (Stade II) $\to$ Flotte ouverte (Stade III)** | • **Stade I :** Pinces `CT-clamp`/thermocouples externes ; sujettes aux pannes imprévues en cours de lot.<br>• **Stade II (`D7`) :** Cartes ouvertes RISC-V (`Pi`/`Alpha`) exposant des compteurs d'usure déterministes.<br>• **Stade III (`D7`) :** Cartouches modulaires standard (`5 minutes` pour un remplacement préventif planifié). | **Mécanisme central de la Libération Zéro-Stat (`D1`) :** Remplacer les pannes aveugles Stade I par des échanges préventifs de 5 minutes élimine l'urgence chronique qui brûle les mainteneurs, permettant d'évacuer les jauges anxiogènes de « Stress du fondateur ». |

---

### 2.2 Catégorie B — Approvisionnement collectif (`GPO`) priorisé par soulagement ergonomique (`CNESST` / `LSST`)

Lorsqu'une tâche manuelle cumule `>= 3` retraits anonymes `UNCLAIM_GUILT_FREE` et déclenche un **`DrudgeryAutomationQuestIntent`** :

| Fournisseur / Canal | Contrat API / Protocole (`l6_l7.sock`) | Priorité budgétaire et extinction |
| :--- | :--- | :--- |
| **Fournisseurs industriels `GPO` de motoréducteurs, lavage inox et levage** (via carapace `Scénario Epsilon`) | • `POST /api/v1/gpo/orders` (Achat prioritaire de motoréducteurs 24V/48V CC sans balais, roulements inox étanches, vérins électriques et palans sur rail)<br>• Étiqueté `priorityClass: "ERGONOMIC_DRUDGERY_ELIMINATION"` | La Couche 5 accorde la **priorité absolue du budget d'importation externe** aux composants éliminant les manutentions répétitives au-delà des seuils ergonomiques **`CNESST` (`LSST` / `RSST` et cadenassage `CSA Z460`, ex. `> 15 000 000 mg` / `15 kg`)** ou le récurage en eau froide. Dès fabrication locale par `Alpha`/`Theta`, $D_{\mathrm{automation}} \to 0$. |

---

### 2.3 Catégorie C — Exercice des congés parentaux, maladie et proche aidance (`RQAP` / `LNT` / `RRQ` / `CNESST`)

Pour les membres hybrides de la Voie 1 et en transition vers la Voie 2 :

| Régime légal québécois et canadien | Interface dans `col-adversaryd` (`carapace:fiduciary`) | Garantie de confidentialité et non-saisie en $R_0$ |
| :--- | :--- | :--- |
| **Régime québécois d'assurance parentale (`RQAP`), `Loi sur les normes du travail` (`LNT`, *RLRQ, c. N-1.1* — congés maladie, deuil et proche aidance), `RRQ` / `Retraite Québec` et `CNESST`** | • Compilateur hors ligne de dossiers et attestations cliniques/ergonomiques signés par les professionnels du `Scénario Chi` (`CMQ`, `OIIQ`, `OPPQ`) sans aucune donnée communautaire superflue<br>• Activation du fonds d'éducation et d'aide mutuelle prévu à la **Loi sur les coopératives (RLRQ, c. C-67.2)** pour les membres de coopérative de solidarité<br>• Dépôt direct vers le compte personnel en $R_0$ (*Caisse Desjardins* ou banque personnelle) | Permet à tout membre hybride traversant maladie, naissance (`Delta`), deuil ou proche aidance (`Phi`) de toucher intégralement ses prestations légales tout en activant simultanément le **congé-soin à double gel** dans le Grand Livre Thermodynamique — sans jamais exposer le collectif à l'employeur externe. |

---

### 2.4 Catégorie D — Havre juridique des *corvées* d'entraide et étanchéité des données somatiques (`Loi 25`)

| Domaine défensif | Cadre légal québécois et mise en œuvre technique | Vérification à la Porte 5 du déclassement |
| :--- | :--- | :--- |
| **Havre juridique des *corvées* rotatives et de l'entraide réciproque** | • **Association non dotée de la personnalité morale (*art. 2186, 2267–2279 C.c.Q.*)** et **OBNL Partie III (*RLRQ, c. C-38*)**<br>• **Coopérative de solidarité (*Loi sur les coopératives*, *RLRQ, c. C-67.2* et *Loi sur l'économie sociale*, *RLRQ, c. E-1.1.1*)**<br>• Modèles éprouvés du **Réseau des Accorderies** (échange horizontal hors marché) et d'**Équijustice** | En imposant `domesticCareTokenMinting == 0` (`0` jeton ni rémunération marchande pour l'entretien domestique ou le soin) et en garantissant le plancher inconditionnel $B_{\mathrm{baseline}} = 10\,000\,\mathrm{bp}$ quel que soit le volume d'heures, les *corvées* de ruelle et de cuisine ne peuvent jamais être requalifiées en travail salarié. |
| **Quarantaine absolue des données somatiques et de santé (`zeroOutboundSomaticDataVerified`)** | • **`Loi 25` (*RLRQ, c. P-39.1* — renseignements personnels sensibles de santé)**<br>• **Charte québécoise (*RLRQ, c. C-12*, art. 5 vie privée et art. 9 secret professionnel)** | Les ressentis subjectifs en $R_0$ ne quittent jamais la RAM volatile de l'appareil ; les états 1 bit de `RestIntent` et `CareLeaveDeclarationIntent` sont bloqués par le pare-feu de schéma de `l6_l7.sock`. À la **Porte 5**, `col-adversaryd` certifie que zéro donnée somatique ou de repos n'a franchi vers la Couche 7. |


---

## 3. BOM Stade I des capteurs homéostatiques (`VLAN 30`, zéro capture vocale) (`v3.5`)

| Unité matérielle | Spécification Stade I sur étagère | Coût / Puissance | Garantie constitutionnelle de vie privée et sécurité |
| :--- | :--- | :--- | :--- |
| **Loquet physique de sanctuaire** | Verrou bois/laiton + capteur magnétique reed `NC/NO` sur GPIO filaire (`ESP32-C6`/`STM32`, radio coupée dans la chambre) | `< 15 $` · `0 mW` RF | Émet 1 bit `STEWARD_UNAVAILABLE_RESTING` en `< 50 ms` ; abaisse le bruit de couloir à `<= 3 800 cB`. |
| **Station `WBGT` globe noir et vent** | Globe cuivre noir mat `150 mm` + `DS18B20` + `SHT45` + anémomètre câblé sur `VLAN 30` | `< 35 $` · `< 500 mW` | Pilote l'inversion aube/crépuscule (`>= 301 150 mK`) et les arrêts matériels `priority: 995` (`>= 305 150 mK` / `<= 233 150 mK`). |
| **Sonomètre de limite `cB` sans voix** | Intégrateur SPL RMS matériel (`I2S` tronqué en scalaire entier `cB` toutes les `5 s`) | `< 20 $` · `< 300 mW` | Physiquement incapable d'enregistrer ou transmettre une onde vocale (`audioOrVideoTranscriptBytes == 0`). |

---

## 4. Table déterministe des verrous thermiques `WBGT` et grand froid (`mK`) + Congés statutaires québécois (`CNESST`/`RQAP`/`LNT`)

| Plage thermique (`int64_t` `mK`) | Équivalent courant | Action obligatoire Couche 2 / Couche 4 (`0 bp` pénalité) |
| :--- | :--- | :--- |
| **`WBGT < 298 150 mK`** | `< 25,0 °C WBGT` | Horaire extérieur nominal (`<= 15 h/sem`). |
| **`298 150 <= WBGT < 301 150 mK`** | `25,0–28,0 °C WBGT` | Pause obligatoire `15 min` à l'ombre + `>= 750 mL/h` d'hydratation par heure. |
| **`301 150 <= WBGT < 305 150 mK`** | `28,0–32,0 °C WBGT` | **Inversion aube/crépuscule** (`04 h 30–09 h 30`, `17 h 30–21 h 30`) + sieste ombragée. |
| **`WBGT >= 305 150 mK`** | `>= 32,0 °C WBGT` | **Arrêt matériel Couche 2 (`priority: 995`)** suspendant tout travail extérieur non vital ; ouvre le refuge frais `Upsilon`. |
| **`Refroidissement éolien <= 243 150 mK`** | `<= -30,0 °C` | Exposition extérieure en binôme obligatoire limitée à `<= 20 min` (`soloSubZeroExposureBanned == true`). |
| **`Refroidissement éolien <= 233 150 mK`** | `<= -40,0 °C` | **Arrêt matériel Couche 2 (`priority: 995`)** suspendant toute tâche extérieure non vitale ; ouvre refuge chauffé. |

* **Carapace québécoise des congés statutaires :** Couple le Congé de soin à double gel au **`RQAP`** (*Régime québécois d'assurance parentale*), à la **`CNESST`** (prévention des risques psychosociaux et ergonomiques), aux congés maladie/famille de la **`LNT`** (`RLRQ c. N-1.1`) et aux prestations de maladie/proche aidant de l'`AE` — versés à `100 %` dans le compte personnel `R0` sans aucune fuite somatique de `VLAN 30`.

---

## 5. Six manuels de résistance contre l'épuisement et les crises humaines

| Crise réelle | Protocole automatisé et convivial immédiat | Invariant vérifié |
| :--- | :--- | :--- |
| **1. Spirale du fondateur martyr solitaire** *(ex. `Oasis` `SOLO_SPARK_HARD`)* | `Sigma` bloque toute expansion `> 15 h/sem` et coupe les ventes Couche 7 (`TIER_2`/`TIER_3`) avant l'effondrement ; priorise le compagnonnage `Kappa` (`k >= 3`) ou l'hibernation digne (`TIER_4`). | `commercialExportsShedBeforeCareOrRest == true`. |
| **2. Vague grippale hivernale / crise familiale simultanée** | Disponibilité `< 5 000 bp` $\to$ bascule automatique `TIER_3_ESSENTIAL_HEARTH_ONLY` (mijotés uniques, zéro chantier) + appel sans gêne à l'essaim de relève `Scénario Pi`. | `baselineSurvivalProtectedDuringShedding == true`. |
| **3. Surcharge sensorielle ou exécutive neurodivergente** | 1 geste sur *Mode sensoriel calme* ou Loquet de sanctuaire coupe `100 %` des alertes, impose `<= 300 cB` et libère les tâches via `UNCLAIM_GUILT_FREE` sans justification ni diagnostic. | `clinicalDiagnosisPublicExposureCount == 0`. |
| **4. Dôme de chaleur humide (`>= 32 °C`) ou gel `-40 °C`** | Couche 2 `priority: 995` arrête immédiatement le travail extérieur quelles que soient les livraisons ; active les salles tempérées de ***Refuge*** (`Upsilon`). | `wbgtHardStopThresholdMk == 305150` / `233150`. |
| **5. Dérive de charge mentale invisible (soin / administration)** | Audit mensuel intégrant menus, rondes aînés, médiation `Psi` et dossiers ***Égide*** (`Épsilon`) au même plafond `<= 4 000 bp` que les métiers manuels. | `invisibleCareMentalLoadCountedInDispersion == true`. |
| **6. Culpabilisation sociale ou retour de la culture de surmenage** | Signal aveugle $k \ge 5$ vers `Scénario Psi` redistribuant structurellement les rôles tout en réaffirmant l'immunité constitutionnelle du repos sans explication. | `civicBaselinePenaltyBp == 0`. |
