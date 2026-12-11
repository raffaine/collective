# Module 03 : Interfaces Couche 6, constellation de lentilles d'application et modalités sans écran — Scénario Thêta (`SCN-THETA-FOUNDRY`)

* **Scénario :** Scénario Thêta — Fonderie secondaire, métallurgie de ferraille par `XRF` et fusion solaire en creuset (`SCN-THETA-FOUNDRY`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie d'atténuation de la variété pour fonderies haute température et ateliers verriers / chlore-alcali

Les gardiens et gardiennes qui portent des tabliers aluminisés anti-rayonnement, des visières faciales et d'épais gants de cuir près d'un creuset à induction de fonte ductile à `1 723 150 mK` (`1 450 °C`) — dans une fonderie où l'air extérieur hivernal atteint `-25 °C` (`248 150 mK`) près des quais de réception — ne peuvent ni toucher des écrans tactiles capacitifs de cellulaire, ni déchiffrer des tableaux de bord chargés. La surface de Couche 6 du Scénario Thêta (`col-commonsd` + `col-gatewayd`) impose une **atténuation de la variété protégée contre la chaleur, d'abord sans écran et interverrouillée matériellement à deux personnes**, conforme à la Charte de la langue française (`Loi 101`) et à la norme WCAG v2.2 AAA, tant dans `ThetaSecondaryFoundryAndCrucibleNode` (Domaine A) que dans `ThetaGlassCeramicsAndChlorAlkaliNode` (Domaine B) :

* **Regroupement silencieux des lots jusqu'à l'alignement des seuils énergétiques et du creuset :** Les petites commandes de fonderie du `Scénario Alpha` et les demandes de verre ou de réactifs des `Scénarios Gamma`/`Xi`/`Nu` s'accumulent silencieusement à l'arrière-plan sans déranger le personnel tant que : (a) une vérification de réemploi Niveau 1 auprès du `Scénario Mu` n'a pas retourné une preuve signée `tier1CacheMissProof`, (b) la masse cumulée de l'arbre de moules n'a pas atteint `>= 8 500 bp` (`85 %`) de la capacité du creuset, et (c) le `Scénario Bêta` n'a pas signalé une fenêtre de surplus solaire ou micro-hydroélectrique `>= 8 500 bp` (avec bascule d'îlotage `< 16 ms` prête et batteries auxiliaires Sodium-ion opérationnelles jusqu'à `-20 °C`).
* **Portail physique de coulée homme-mort bimanuel à deux personnes en `<= 250 ms` :** Dès que le métal liquide est prêt à être coulé, toute interaction bascule sur deux déclencheurs physiques robustes sans écran espacés de `2 500 mm` hors de la zone d'éclaboussure, exigeant que deux gardiens détenteurs du badge `T3_Foundry` (`Scénario Kappa`) ferment le contact dans une fenêtre `<= 250 ms` pendant que la dépression du dépoussiéreur/laveur de gaz (`<= -150 Pa`) est validée matériellement (`CSA Z460`).

---

## 2. Constellation de lentilles d'application de Couche 6 et modalités sans écran

| Lentille d'application / Modalité sans écran | Domaine cible et portée RBAC | Expérience humaine, commandes physiques et atténuation de la variété |
| :--- | :--- | :--- |
| **1. Console de métrologie et de lot de creuset (*La Lentille de l'Atelier*)** | **Domaine A (`ThetaSecondaryFoundryAndCrucibleNode`)** (`theta:foundry`, `bpmn:review`) | Ardoise E-Ink industrielle à haut contraste, blindée contre le rayonnement infrarouge et installée dans le pupitre de commande de la fonderie. Regroupe les commandes hebdomadaires en coulées à plein creuset (`>= 8 500 bp`) sur surplus énergétique, affiche les spectres `XRF`/`OES` en direct et les plafonds de contaminants (`Pb`, `Cd`, `Bi <= 50 bp`), suit la vitrification fermée de `TAINTED_HEAVY_METAL_ASH` du `Scénario Mu` et mesure l'exportation hydronique antigel (`mW`) vers les séchoirs du `Scénario Êta` et les logements du `Scénario Zêta`. |
| **2. Interrupteurs homme-mort à deux personnes (`<= 250 ms`)** | **Domaine A (`ThetaSecondaryFoundryAndCrucibleNode`)** (`tool:unlock`, `theta:pour`, sans écran) | Deux postes de déclenchement physique sans écran espacés de `2 500 mm` munis de lecteurs de jeton `BBS+` matériels. Exige deux gardiens `T3_Foundry` distincts ($N_s \ge 2$) maintenant le contact dans une fenêtre de coïncidence `<= 250 ms` lorsque la dépression du dépoussiéreur/laveur est `<= -150 Pa`. Le relâchement de l'un ou l'autre déclencheur coupe l'hydraulique de basculement en `< 15 ms`. |
| **3. Apparieur Niveau 1 « Réutiliser avant de fondre » et kiosque sanctuaire `XRF` Voie 4** | **Domaine A et Domaine B** (`crdt:read`, `intent:author`, `R0_GUEST`) | Intercepte les requêtes de matière brute et affiche des superpositions 3D montrant comment un arbre, une poutre ou un bocal déjà récupéré au `Scénario Mu` (`storageVolumeCm3`, `transportMassMg`) peut être usiné ou réemployé à froid. Intègre un mode **Sanctuaire Voie 4 (`AnonymousFoundryAssayAndGlassSanctuaryPassV50`)** à un bouton permettant à tout voisin, récupérateur de ferraille ou artisan d'analyser gratuitement au `XRF` ses chaudrons de fonte, vieilles conduites ou rebuts et d'échanger du calcin contre des bocaux sans aucune trace identitaire. |
| **4. Ardoise de four verrier silicaté et de réactifs chlore-alcali solaires (*La Lentille du Garde-Manger et de l'Atelier*)** | **Domaine B (`ThetaGlassCeramicsAndChlorAlkaliNode`)** (`theta:glass`, `theta:reagents`) | Pilote les paliers de recuisson du verre (`1 523 150 mK -> 793 150 mK`), la cuisson des briques réfractaires haute alumine pour les cornues `TLUD` du `Scénario Mu` et l'électrolyse chlore-alcali en membrane fermée ($\mathrm{NaOH}$, $\mathrm{NaOCl}$, $\mathrm{Ca(OH)_2}$, $\mathrm{H_2}/\mathrm{O_2}$) avec coupures matérielles automatiques sur limite inférieure d'explosivité (`LEL`) de l'hydrogène. |
| **5. Poinçon de pédigrée de coulée estampé et Studio d'aptitude autopoïétique (*Lentille Studio Forge Scénario Zéro*)** | **Domaine A et Domaine B** (`theta:steward`, `zero:forge`) | Estampe à froid ou à chaud un poinçon alphanumérique/QR indélébile sur chaque lingot, bâti de machine et bloc de laitier vitrifié (`storageVolumeCm3`, `transportMassMg`), tout en visualisant l'**Aptitude de service aux intentions ($\mathcal{F}_{\mathrm{node}}$)** à 5 piliers et l'avancement en direct de **`SecondaryFoundryAndSolarCrucibleMontageV50`** et **`SilicateGlassAndChlorAlkaliCascadeMontageV50`**. |

---

## 3. Lectures de confirmation déterministes obligatoires (gabarit ASCII)

Avant d'alimenter un creuset à induction ou de déverrouiller le circuit hydraulique de basculement à deux personnes, les deux gardiens cosignataires doivent valider une **Lecture de confirmation déterministe (*Read-Back*)** attestée matériellement sur l'ardoise E-Ink du pupitre :

```text
+------------------------------------------------------------------------------+
| [SCN-THETA-FOUNDRY] LECTURE DETERMINISTE CREUSET SOLAIRE & COULEE A 2 MAINS  |
+------------------------------------------------------------------------------+
| NOEUD  : ThetaSecondaryFoundryAndCrucibleNode (Appaire : Domaine B Verre)    |
| MONTAGE: SecondaryFoundryAndSolarCrucibleMontageV50 / SilicateGlassAndChlor.. |
| COULEE : HEAT-THETA-FONTE-DUCTILE-MTL-2026-084 (Bati tour CNC Stade III)     |
+------------------------------------------------------------------------------+
| 1. PREEMPTION NIVEAU 1       : tier1CacheMissProof VERIFIE (SCN-MU-EXTRACT)  |
| 2. VERROU CREUSET & ENERGIE  : Remplissage: 9 150 bp (>=8 500) | SoC: 9 420bp|
| 3. ESSAI XRF/OES CONTAMINANTS: Temp: 1 723 150 mK | Pb/Cd/Bi: 14 bp (<=50 bp)|
| 4. LAVEUR & VITRIFICATION    : Depoussiereur: -240 Pa (<=-150 Pa) | INERTE   |
| 5. LOT LOGISTIQUE PHYSIQUE   : storageVolumeCm3 = 380 000 cm3 (0,38 m3)      |
|                                transportMassMg  = 2 736 000 000 mg (2 736 kg)|
| 6. PORTAIL ENCLAVE 2 MAINS   : 2x Gardiens Kappa T3_Foundry (Synchro <=250ms)|
+------------------------------------------------------------------------------+
| [ LES DEUX GARDIENS : MAINTENIR LES DECLENCHEURS A 2,5 m EN <= 250 ms ]      |
+------------------------------------------------------------------------------+
```


---

## 4. Ardoise de l'Approfondissement `v3.5` : *Pupitre de Sécurité Creuset & Four* (`/l6/theta/foundry-pulpit`)

Monté derrière un verre borosilicate pare-chaleur au poste de commande du four, **`/l6/theta/foundry-pulpit`** relie `CrucibleChargeAndXrfAssayLedgerV50` et `StageIMicroFoundryAndKilnEnclaveSpecV50` dans une console de coulée à contraste élevé et sans ambiguïté :

```text
+------------------------------------------------------------------------------+
| [SCN-THETA] PUPITRE SECURITE CREUSET & FOUR (/l6/theta/foundry-pulpit)       |
+------------------------------------------------------------------------------+
| REGISTRE: CrucibleChargeAndXrfAssayLedgerV50 | Lot : Bronze Marin C65500     |
| ENCLAVE : StageIMicroFoundryAndKilnEnclaveSpecV50 | Equipe : 2x Kappa T3     |
+------------------------------------------------------------------------------+
| 1. HIERARCHIE 3 NIVEAUX & LOT SYNCHRONISE A LA POINTE SOLAIRE                |
|    Preuve Reemploi Niveau 1 (Mu)  : VERIFIEE (Aucune Barre Intacte)          |
|    Remplissage : 25 500 / 28 000 g [#########-] 9 107 bp (>= 8 500 bp OK)    |
|    Surplus Solaire : 8 900 bp (>= 8 500 bp OK) | Energie Fusion : 25 800 kJ  |
| 2. SPECTRE XRF & PRE-SECHAGE ANTI-EXPLOSION DE VAPEUR                        |
|    Etuve Pre-Sechage Ferraille : 453 000 mK (180 C >= 150 C SEC VERIFIE)     |
|    Essai XRF : Pb 120 ppm (<= 500) | Cd 0 ppm | Lixiviation : 0 ug [VALIDE]  |
| 3. VERROUS PHYSIQUES DE COULEE & CASCADE DE CHALEUR FATALE                   |
|    Depoussiereur/Laveur   : -220 Pa (<= -150 Pa DEPRESSION VERTE)            |
|    Synchro Bimanuelle 2,5m: 142 ms (<= 250 ms) | Coulee Solo : BLOQUEE       |
|    Chaleur -> Eta/Beta    : 6 800 bp (17 544 kJ) | Pause Sigma : 45 min      |
+------------------------------------------------------------------------------+
| [ ACTIVER INDUCTION ] [ ARMER COULEE A DEUX ] [ GRAVER PEDIGREE XRF ]        |
+------------------------------------------------------------------------------+
```
