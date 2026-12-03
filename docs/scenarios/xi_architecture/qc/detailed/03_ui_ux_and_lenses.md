# Module 03 : Interfaces Couche 6, constellation de lentilles d'application et modalités sans écran — Scénario Xi (`SCN-XI-ARCH`)

* **Scénario :** Scénario Xi — Architecture ouverte paramétrique à deux voies et corvée de levage *Kigumi* (`SCN-XI-ARCH`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie d'atténuation de la variété et de confidentialité intérieure pour chantiers et logements

Les équipes de corvée qui lèvent de lourdes fermes de charpente *Kigumi* à l'aide de maillets de bois franc et de palans ont besoin de **marques de charpentier physiques gravées à même le bois sans dépendre d'écrans**, tandis que les familles réaménageant l'intérieur de leur logement veulent la **garantie absolue qu'aucun capteur ni jumeau numérique n'observe derrière leurs murs**. La surface de Couche 6 du Scénario Xi (`col-commonsd` + `col-gatewayd`) impose — en français clair conforme à la Charte de la langue française (`Loi 101`) et à la norme WCAG v2.2 AAA — une **atténuation calme, physique d'abord, et une séparation hermétique entre Voie 1 et Voie 2** dans `XiTrack1KigumiSupportAndBarnRaisingNode` (Domaine A) et `XiTrack2SovereignInfillAndSuburbanRetrofitNode` (Domaine B) :

* **Assemblage *Kigumi* sans écran par chiffres romains entaillés :** Lors de l'usinage CNC 5 axes au `Scénario Alpha`, chaque mortaise, tenon et enture à clé reçoit des marques traditionnelles de charpentier (`I`, `II`, `III`, `IV`) ainsi que des flèches de chevillage afin que l'équipe de corvée monte la charpente à l'œil, au câble de levage et au maillet de chêne/érable sans fixer une tablette.
* **Arrêt net du graphe à l'enveloppe intérieure du logement (`R0_INTERIOR_DARK`) :** Le carnet d'esquisse d'aménagement Voie 2 s'exécute strictement dans un bac à sable local (`r0:local_only`, `track2InteriorInfillTelemetryEnabled == false`). Il n'importe en lecture seule que les coordonnées des poteaux porteurs Voie 1 et des robinets d'arrêt des murs humides pour éviter de percer un élément porteur ou une conduite antigel, tout en interdisant tout envoi vers l'extérieur des plans intérieurs.

---

## 2. Constellation de lentilles d'application de Couche 6 et modalités sans écran

| Lentille d'application / Modalité sans écran | Domaine cible et portée RBAC | Expérience humaine, commandes physiques et atténuation de la variété |
| :--- | :--- | :--- |
| **1. Tablette hors ligne de corvée paramétrique *Kigumi* et `FEA` entier (*La Lentille de l'Atelier*)** | **Domaine A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** (`xi:builder`, `bpmn:review`, mode sanctuaire `R0_GUEST`) | Ardoise E-Ink / plein jour robuste, fonctionnant à `-25 °C`, indiquant l'ordre de chevillage *Kigumi*, les limites de charge d'élingage, le taux d'humidité du bois (`<= 1 200 bp`) et les facteurs de sécurité `FEA` entiers (`>= 25 000 bp` sous charges de neige `CCQ / CSA O86`). Inclut un bouton **Sanctuaire d'hiverisation Voie 4 (`AnonymousWeatherizationAndStructuralSanctuaryPassV50`)** pour bâchage d'urgence après tempête de verglas et inspection thermographique / plomb `XRF` anonyme. |
| **2. Lentille Hyperviseur de nœud englobant et certification de paroi (*Lentille Hyperviseur de nœud englobant*)** | **Domaine A (`XiTrack1KigumiSupportAndBarnRaisingNode`)** (`envelope:hypervisor`) | Certifie l'atténuation acoustique des murs et planchers Voie 1 (`>= 5 500 cB`) et la résistance thermique hivernale (`mK/mW`) selon les baux `EnvelopingBoundaryLeaseV50`, permettant la cohabitation sans nuisance entre nœuds enfants (boulangerie, lutherie, logements calmes), tout en gérant la puissance de grue (`mW`) et les fenêtres acoustiques (`cB`) du chantier. |
| **3. Carnet d'esquisse local exclusif Voie 2 et Studio de patrons de design intérieur anonymisés** | **Domaine B (`XiTrack2SovereignInfillAndSuburbanRetrofitNode`)** (`r0:local_only`, unidirectionnel `OP_SANITIZE_AND_PUBLISH_INFILL_PATTERN`) | Planificateur strictement local de cloisons démontables, panneaux acoustiques, réflexion de lumière hivernale et armoires (`track2InteriorInfillTelemetryEnabled == false`). Met en évidence les poteaux porteurs Voie 1, les dégagements d'issue incendie et la plomberie afin de réaménager en fin de semaine un cocon `Delta`, une mezzanine d'étude `Kappa` ou une suite accessible `Phi` sans vote d'assemblée. Permet de puiser dans la **Bibliothèque souveraine des patrons de design intérieur (`AnonymizedTrack2InfillPatternV50`)** ou de cliquer volontairement sur **« Épurer et partager ce patron fonctionnel »** (`ShareAnonymizedInfillDesignIntent`), qui supprime `100 %` de l'identité, de l'adresse et des objets (`r0ResidenceLocationAndIdentityStripped == true`) et projette le plan sur une travée Voie 1 abstraite (`mm`). Bascule sur un canevas collaboratif pour les **Aires communes $R_1/R_2$**. |
| **4. Compilateur d'équivalence `CCQ / CSA O86` et sceaux `OIQ / OAQ`** | **Domaine A et Domaine B** (`xi:engineer`, `carapace:fiduciary`) | Traduit les preuves `FEA` entières 64 bits, les classements ultrasoniques de poutres récupérées du `Scénario Mu` (`storageVolumeCm3`, `transportMassMg`) et les essais chanvre-chaux / `BTC` en plans scellés `OIQ` / `OAQ` conformes au `CCQ`, à `CSA O86` et aux **mesures différentes (art. 127–128 Loi sur le bâtiment)**, ne montrant que l'enveloppe structurale Voie 1. |
| **5. Marques d'assemblage en chiffres romains entaillées et Studio autopoïétique (*Lentille Studio Forge Scénario Zéro*)** | **Domaine A et Domaine B** (`alpha:cnc`, `zero:forge`, sans écran sur poutre) | Chiffres romains gravés directement dans chaque tenon, jumelés à la lentille Studio Forge suivant l'**Aptitude de service aux intentions ($\mathcal{F}_{\mathrm{node}}$)** à 5 piliers et l'avancement de **`KigumiSupportAndBarnRaisingMontageV50`** et **`SuburbanFenceUnificationAndTrack2AdaptiveInfillMontageV50`**. |

---

## 3. Lectures de confirmation déterministes obligatoires (gabarit ASCII)

Avant de lancer l'usinage CNC d'une charpente *Kigumi* Voie 1 et la corvée de levage dans `XiTrack1KigumiSupportAndBarnRaisingNode` (avec garanties de confidentialité Voie 2 dans `XiTrack2SovereignInfillAndSuburbanRetrofitNode`), l'ingénieur `OIQ` / architecte `OAQ` gardien et l'assemblée de quartier valident une **Lecture de confirmation déterministe (*Read-Back*)** attestée matériellement :

```text
+------------------------------------------------------------------------------+
| [SCN-XI-ARCH] LECTURE DETERMINISTE FEA VOIE 1 & CONFIDENTIALITE VOIE 2 (v3.3)|
+------------------------------------------------------------------------------+
| NOEUD  : XiTrack1KigumiSupportAndBarnRaisingNode & XiTrack2SovereignInfill   |
| MONTAGE: KigumiSupportAndBarnRaisingMontageV50 / SuburbanFenceUnification... |
| PROJET : BLDG-XI-ZETA-PAVILLON-RUELLE-ROSEMONT-2026-07 (Kigumi + Chanvre-Chaux)|
+------------------------------------------------------------------------------+
| 1. FACTEUR SECURITE FEA ENTIER: 28 400 bp (2,84 x >= 25 000 bp neige CCQ)    |
| 2. HUMIDITE BOIS & ARBRE-MERE : 1 080 bp (10,8 % <= 1 200 bp) | Empietement:0|
| 3. ASSEMBLAGES KIGUMI REVERS. : 100 % sans clous par chevilles bois [VERIFIE]|
| 4. ISOLATION NOEUD ENGLOBANT  : Acoustique: 5 800 cB (>=5 500) | Valeur R: OK|
| 5. VERROU PRIVATIF VOIE 2 R0  : track2InteriorInfillTelemetryEnabled = FALSE |
| 6. ENVELOPPE LOGISTIQUE       : storageVolumeCm3 = 38 500 000 cm3 (38,5 m3)  |
|                                 transportMassMg  = 26 400 000 000 mg (26,4 t)|
+------------------------------------------------------------------------------+
| [ COSIGNER AVEC CLES MATERIELLES : INGENIEUR OIQ/OAQ + ASSEMBLEE QUARTIER ]  |
+------------------------------------------------------------------------------+
```
