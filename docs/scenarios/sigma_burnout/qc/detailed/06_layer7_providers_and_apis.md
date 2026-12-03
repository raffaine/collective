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
