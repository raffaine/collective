# Module 03 : Interface UI/UX de Couche 6, constellation de lentilles d'application et modalités sans écran — Scénario Mu (`SCN-MU-EXTRACTION`)

* **Scénario :** Scénario Mu — Déconstruction urbaine en cinq flux, biocharbon par pyrolyse et récupération des nutriments (`SCN-MU-EXTRACTION`)
* **Index détaillé principal (`fr-CA`) :** [./README.md](./README.md) · [README principal](../README.md)
* **Miroirs :** [Anglais (`en-us`)](../../detailed/03_ui_ux_and_lenses.md) · [Portugais (`pt-br`)](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie d'atténuation de variété pour chantiers de déconstruction et bioraffineries

Les équipes sur échafaudages poussiéreux en hiver, les coopératives de **valoristes** triant des volumes élevés de matériaux et les gardiens retournant des andains fumants à `55,0 °C` par `-25 °C` ne peuvent dépendre de cellulaires fragiles ni de cascades d'alertes inutiles. La surface de Couche 6 du Scénario Mu (`col-commonsd` + `col-gatewayd`) impose une **atténuation de variété calme, utilisable avec des gants d'hiver, conforme WCAG v2.2 AAA et *Loi 101*** à travers `MuSurgicalUnbuildingAndSalvageNode` (Domaine A) et `MuBiorefineryAndTerraPretaNode` (Domaine B) :

* **Zéro notification de routine :** Le compteur continu de compostage thermophile de `72 heures` ($\ge 328\,150\,\mathrm{mK}$ sur `259 200 s`) tourne en silence en Couche 4 / Couche 2. Si la sonde PT100 fléchit à `327 800 mK` à la 71e heure, l'horloge revient automatiquement à `0 s` et met à jour l'ardoise E-Ink de la baie sans réveiller personne la nuit.
* **Interverrouillages matériels immédiats sur contamination toxique (`TAINTED_HEAVY_METAL_ASH`) :** Seuls les vrais seuils toxiques ou thermiques (par ex. un balayage `XRF` révélant peinture au plomb $> 9\,000\,\mathrm{bp}$ ou arsenic `CCA` sur une poutre devant le broyeur, ou une cornue `TLUD` dépassant `923 150 mK`) déclenchent un blocage acoustique/tactile immédiat et verrouillent le loquet magnétique du bac concerné.

---

## 2. Constellation de lentilles d'application de Couche 6 et modalités sans écran

| Lentille d'application / Modalité sans écran | Domaine cible et portée RBAC | Expérience humaine, commandes physiques et atténuation de variété |
| :--- | :--- | :--- |
| **1. Analyseur portatif de triage `NIR`/`XRF` (*La Lentille de l'Atelier*)** | **Domaine A (`MuSurgicalUnbuildingAndSalvageNode`)** (`mu:triage`, `crdt:sync`, mode analyse sol `R0_GUEST`) | Spectromètre durci hors ligne + ardoise E-Ink lisible sous la neige ou au soleil. Pointé vers une poutre de pruche, un tuyau ou un boîtier plastique, identifie polymère (`PEHD`, `PP`, `PETG`, `PLA`), alliage ou plomb/cadmium/arsenic `CCA` en `< 2 s`. Calcule `storageVolumeCm3` et `transportMassMg` et imprime une étiquette QR/NFC résistante aux intempéries. Intègre un bouton **Sanctuaire Voie 4 (`R0_GUEST`)** permettant à tout voisin ou **valoriste** de tester sols ou bois sans aucune saisie d'identité. |
| **2. Inspecteur biosolides, struvite et biocharbon `TLUD` (*Lentille du Garde-Manger et Bioraffinerie*)** | **Domaine B (`MuBiorefineryAndTerraPretaNode`)** (`mu:biorefinery`) | Rassemble les paliers continus de `72 h` ($\ge 328\,150\,\mathrm{mK}$), la fenêtre de pH struvite (`[8 500, 9 200] mpH`) et rendement en P ($\ge 9\,000\,\mathrm{bp}$), ainsi que les températures de cornue `TLUD` sans fumée (`[673 150, 823 150] mK`) et l'export hydronique `PEX-a` (`mW`) dans une unique liste de vérification matinale. |
| **3. Tableau d'interverrouillage de quarantaine (`Lentille de l'hyperviseur de nœud enveloppant`)** | **Domaine A et Domaine B** (`mu:quarantine`, `rho:auditor`) | Ardoise E-Ink à contraste élevé câblée sur CAN/Modbus aux verrous magnétiques des fûts scellés. Tout lot `TAINTED_HEAVY_METAL_ASH` (cendres de phytominage *Brassica juncea* de Montréal-Est, boiseries au plomb, verre cathodique) reste verrouillé physiquement jusqu'à présentation d'un reçu contresigné du four fermé `Scénario Thêta`. |
| **4. Pastilles NFC tactiles 5 flux et jauges de cassettes de toilettes sèches (`UDDT`)** | **Domaine A et Domaine B** (`courier:dtn`, `sigma:chore`, sans écran) | Pastilles NFC tactiles en relief sur les bacs consignés et sur les cartouches auto-obturantes **`UrineStruviteFeedstockCassetteV50`** et **`DryBiosolidCompostCassetteV50`** des toilettes sèches **`UrineDivertingDryCompostToiletBlueprintV50`** (`PORTABLE_CABIN_AND_CAMP_UDDT` et `COMMUNAL_KIOSK_PORTA_POTTY_UDDT`). Une jauge mécanique de niveau/masse bascule un témoin E-Ink rouge/vert passif quand une cassette ou la trémie de sciure `Alpha`/`Êta`/Couche 7 atteint `85 %`, créant un billet d'échange sans contact vers **`Scénario Sigma`** et les triporteurs à pneus cloutés **`Scénario Bêta`** sans aucune caméra ni traçage dans la toilette. |
| **5. Studio d'aptitude circulaire autopoïétique et de montages (`Lentille de la Forge Scénario Zéro`)** | **Domaine A et Domaine B** (`mu:steward`, `zero:forge`) | Visualise le score d'**Aptitude sur 5 piliers ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$)**, les gains $\lambda_{\mathrm{ERC}}$ en Couche 3 et l'avancement en direct des montages **`UrbanUnbuildingToFeedstockMontageV50`** et **`MetabolicRiftTerraPretaMontageV50`**. |

---

## 3. Relectures déterministes obligatoires (Maquette ASCII)

Avant de libérer un lot de *Terre Noire boréale* ou de struvite vers `Scénario Gamma`/`Êta`, ou d'expédier un fût `TAINTED_HEAVY_METAL_ASH` vers `Scénario Thêta`, la gardienne confirme une **Relecture déterministe** attestée matériellement sur la borne E-Ink locale :

```text
+------------------------------------------------------------------------------+
| [SCN-MU-EXTRACTION] RELECTURE DETERMINISTE DE LIBERATION & QUARANTAINE (v3.3)|
+------------------------------------------------------------------------------+
| NOEUD   : MuBiorefineryAndTerraPretaNode (Pair : MuSurgicalUnbuilding)       |
| MONTAGE : MetabolicRiftTerraPretaMontageV50 / UrbanUnbuildingToFeedstockV50  |
| LOT ID  : LOT-MU-TERRENOIRE-QC-2026-118 (Flux 5 : Terre Noire + Struvite)    |
+------------------------------------------------------------------------------+
| 1. HYGIENISATION THERMOPHILE : 331 650 mK (58,5 C) min sur 266 400 s (74,0 h)|
|    Remises a zero dip 72 h   : 0 reset [OK >= 328 150 mK sur >= 259 200 s]   |
| 2. ESSAI REACTEUR STRUVITE   : pH 8 850 mpH | Recup. P : 9 320 bp (93,2 %)   |
| 3. BIOCHARBON TLUD & XRF     : Cornue 753 150 mK | Pb : 40 bp | As : 0 bp    |
| 4. LIGNEE CONTAMINATION      : CLEAN_VERIFIED (Verrou Zero-Deversement ACTIF)|
| 5. ENVELOPPE LOGISTIQUE      : storageVolumeCm3 = 1 250 000 cm3 (1,25 m3)    |
|                                transportMassMg  = 875 000 000 mg (875,0 kg)  |
| 6. DESTINATAIRE & CREDIT ERC : SCN-GAMMA-KITCHEN & SCN-ETA-COPPICE           |
+------------------------------------------------------------------------------+
| [ MAINTENIR CLE MATERIELLE 3 SECONDES POUR SIGNER & DEVERROUILLER SORTIE ]   |
+------------------------------------------------------------------------------+
```


---

## 4. Ardoise de l'Approfondissement `v3.5` : *Console Bioraffinerie 5 Flux, `UDDT` et Cour Circulaire* (`/l6/mu/circular-yard`)

Installée dans le hangar de tri et sur la plateforme de compostage, **`/l6/mu/circular-yard`** rassemble `FiveStreamTriageAndThermophilicBatchLedgerV50` et `HumanSpaceSanitationEmancipationContractV50` en une ardoise de ronde quotidienne apaisée :

```text
+------------------------------------------------------------------------------+
| [SCN-MU] BIORAFFINERIE 5 FLUX & COUR CIRCULAIRE (/l6/mu/circular-yard)       |
+------------------------------------------------------------------------------+
| REGISTRE: FiveStreamTriageAndThermophilicBatchLedgerV50 | Detourn.: 9 860 bp |
| CONTRAT : HumanSpaceSanitationEmancipationContractV50   | Chi : TIER_3       |
+------------------------------------------------------------------------------+
| 1. DECONSTRUCTION 5 FLUX & QUARANTAINE DES CONTAMINANTS                      |
|    Stock Niveau 1 (Xi/Alpha/Theta) : Poutres, Toles, Calcin, HDPE/PETG       |
|    Baie Magnetique (TAINTED_HEAVY_METAL_ASH): 1 Lot -> Vitrification Theta   |
|    Export Dangereux Externe : FAUX (PACTE CONSTITUTIONNEL ZERO-DECHARGE)     |
| 2. COMPOST CLASSE A 72 h, STRUVITE & BIOCHAR TLUD                            |
|    Sonde PT100 : 331 150 mK (58,0 C) | Cycle: 262 800 / 259 200 s (Resets: 0)|
|    Struvite    : 8 850 mpH | Phosphore : 9 240 bp (182 g/jour secs)          |
|    Four TLUD   : 748 150 mK (475 C) | Biochar : 42 kg | Chaleur -> Beta      |
| 3. HYDROPULPEUR AVEUGLE & ENTRETIEN ECOLOGIQUE ANTI-CASTE                    |
|    Hydropulpeur (< 60 s) : CAMERAS 0 | NFC 0 | Papier : 5-7x Cycles -> Sol   |
|    Equipe Entretien : 0 mg Cl/Quats/PFAS | Rotation Sigma : OK | Marge 48 %  |
|    Retour Circulaire Clients : 48,5 kg Organiques/Huile/Papier -> Entree Mu  |
+------------------------------------------------------------------------------+
| [ VALIDER LOT CLASSE A ] [ SIGNER TRANSFERT THETA ] [ SAISIR RETOUR CLIENT ] |
+------------------------------------------------------------------------------+
```
