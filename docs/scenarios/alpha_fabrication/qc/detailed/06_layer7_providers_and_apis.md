# Module 06 : Fournisseurs Couche 7, Libération matérielle Stade I$\to$III et Carapace civiliste québécoise (`SCN-ALPHA-FAB`)

* **Scénario :** Scénario Alpha — Fabrication conviviale, plans paramétriques, réparation de cycle complet et Bibliothèque d'outils (`SCN-ALPHA-FAB`)
* **Index :** [detailed/README.md](./README.md) · [README principal (`fr-ca`)](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Catalogue des adaptateurs Couche 7 sur `l6_l7.sock` (`col-adversaryd`)

Chaque interaction du Scénario Alpha avec le monde marchand passe exclusivement par `/run/collective/ipc/l6_l7.sock` dans `col-adversaryd` (`VLAN 40`), qui applique le **filtre de camouflage sémantique banal** (suppression des `did:peer`, arbres `DAG BOM` et contextes d'usage internes) tout en séparant la portée transitoire de la carapace défensive :

| Identifiant d'adaptateur | Classe de fournisseur (Québec / Canada) | Direction et déclencheur | Contrôle de dépendance et arrêt automatique ($D_t, \Phi_t$) |
| :--- | :--- | :--- | :--- |
| **`L7-ALPHA-IND-01` (Achat groupé de feuilles industrielles `GPO`)** | Distributeurs industriels et métallurgiques canadiens (ex. McMaster-Carr Canada, Misumi, Acklands-Grainger, grossistes locaux de roulements et d'acier du Québec). | **Sortant transitoire (`ProcurementIntent`) :** Commande les composantes feuilles non encore usinées localement (roulements `608ZZ` / `6204`, fraises carbure, vis à billes rectifiées, électrodes tungstène). | Chaque référence s'ajoute au **Registre de dépendance héritée ($D_t$)** en masse (`mg`) et coût (`CAD` en cents entiers), guidant les primes d'import-substitution vers le `Scénario Thêta`. |
| **`L7-ALPHA-SILICON-02` (Composantes électroniques et rétrofit)** | Distributeurs de semi-conducteurs canadiens et nord-américains (DigiKey Canada, Mouser, LCSC). | **Sortant transitoire (`ProcurementIntent`) :** Approvisionne MCU RISC-V (`ESP32-C6` / `RP2350`), MOSFET SiC, optocoupleurs, cellules **Sodium-ion (`-20 °C`)** et accéléromètres MEMS (`ADXL355` / `IIS3DWB`) pour **trousses de rétrofit Stade II**. | Privilégie les empreintes multi-fournisseurs pour éviter tout blocage d'approvisionnement. |
| **`L7-ALPHA-SURPLUS-03` (Pont de sous-traitance CNC plafonné)** | Facturation coopérative externe de travaux de menuiserie ou CNC (`policy:commons_plus_l7_zero_bill` via **Caisse d'économie solidaire Desjardins**). | **Revenu entrant en `CAD` (Export plafonné) :** Vend la capacité excédentaire de jour pour couvrir taxes municipales/scolaires, factures d'Hydro-Québec ou baux de machines initiaux. | **Coupure automatique à $\Phi_t = 0\text{ CAD}$ :** `col-adversaryd` ferme l'accueil de commandes commerciales dès que les obligations mensuelles en `CAD` atteignent `0 CAD`. |
| **`L7-ALPHA-BEACON-04` (Balise de genèse et miroir des Bibliothèques)** | Mandataire HTTPS sans état durant le démarrage Voie B. | **Amorçage transitoire (`NodeGenesisIntent`) :** Sert le paquet HTML5 *La Lentille de l'Atelier* jusqu'à la mise en ligne locale sur `VLAN 30`. | Rétrogradé vers un relais chiffré sans clé dès l'activation locale de `col-kmsd`. |

---

## 2. Charges REST / JSON concrètes sur `l6_l7.sock` (`floats == []`, devise `CAD`)

### 2.1 Commande groupée camouflée de feuilles irréductibles (`L7-ALPHA-IND-01`)

```json
{
  "adapterId": "L7-ALPHA-IND-01",
  "transportSocket": "/run/collective/l6_l7.sock",
  "camouflageProfile": "MUNDANE_WHOLESALE_MACHINE_SHOP_GPO_V50",
  "scrubbingAttestation": {
    "internalDidsStripped": true,
    "parentBlueprintTreeStripped": true,
    "endUseContextStripped": true
  },
  "purchaseOrderPayload": {
    "buyerLegalEntity": "Coopérative de solidarité Atelier Point-Saint-Charles (RLRQ c. C-67.2)",
    "currencyIso4217": "CAD",
    "totalOrderAmountMinorUnits": 24850,
    "lineItems": [
      {
        "genericSku": "ISO-608ZZ-C3-STEEL-BEARING",
        "description": "Roulement à billes 8000 um alésage x 22000 um DE x 7000 um largeur",
        "quantityCount": 50,
        "unitPriceMinorUnits": 195,
        "loggedDependencyScoreDeltaBp": 12
      },
      {
        "genericSku": "CARBIDE-ENDMILL-6000UM-3FLUTE",
        "description": "Fraise carbure monobloc tige 6000 um revêtement AlTiN",
        "quantityCount": 10,
        "unitPriceMinorUnits": 1510,
        "loggedDependencyScoreDeltaBp": 18
      }
    ]
  }
}
```

### 2.2 Surplus CNC plafonné avec coupure automatique à $\Phi_t = 0\text{ CAD}$ (`L7-ALPHA-SURPLUS-03`)

```json
{
  "adapterId": "L7-ALPHA-SURPLUS-03",
  "policyBinding": "policy:commons_plus_l7_zero_bill",
  "currencyIso4217": "CAD",
  "monthlyFiatObligationsStatus": {
    "municipalAndSchoolTaxEscrowTargetMinorUnits": 45000,
    "hydroQuebecElectricityBillMinorUnits": 22000,
    "industrialLeafProcurementBudgetMinorUnits": 33000,
    "totalMonthlyObligationTargetMinorUnits": 100000,
    "collectedToDateMinorUnits": 100000,
    "remainingFiatDeficitPhiTMinorUnits": 0
  },
  "gateDecision": {
    "externalCommercialIntakeOpen": false,
    "shutoffReason": "PHI_T_ZERO_REACHED_AUTOMATIC_COMMONS_REVERSION",
    "workcellReallocation": "10000_BP_DEDICATED_TO_COMMONS_AND_R0_PERSONAL_SLOTS"
  }
}
```

---

## 3. Progression de flotte matérielle en 3 stades et libération grand froid (`CCI-6`)

Le Scénario Alpha élimine les quatre pénalités des machines propriétaires de **Stade I** (appareils récupérés sur *Kijiji / Marketplace Montréal*, verrouillés dans le nuage ou sans diagnostic) à travers trois étapes :

| Stade matériel | Contrôleur, capteurs et micrologiciel | Télémétrie, climat boréal et dépendance ($D_t$) |
| :--- | :--- | :--- |
| **Stade I : Machine ou électroménager récupéré de Couche 7** | Carte OEM propriétaire isolée sur VLAN de quarantaine sans WAN (`VLAN 66`), enveloppée par un cintre d'adaptation Couche 2 (pince ampèremétrique `mW` et contacteur de sécurité externe). | **État transitoire :** Zéro visibilité interne sur les roulements ; file prioritaire de rétrofit Stade II. |
| **Stade II : Rétrofit hybride Droit à la réparation (`ProofOfStewardshipRetrofitRecordV50`)** | Bâti robuste conservé ; carte propriétaire remplacée par un **contrôleur ouvert RISC-V `GRBL`/`LinuxCNC`**, butées optiques `< 5 ms`, relais de sécurité double canal `CNESST / CSA Z460`, **accéléromètre MEMS (`ADXL355`)**, bus interne `48V CC` (avec îlotage `< 16 ms` **Hydro-Québec / `CSA C22`**) et verrouillage charge `LiFePO4 <= 0,0 °C` + cellules **Sodium-ion (`-20 °C`)** pour outils extérieurs. | **Contrôle souverain et intégration :** Réduit $D_t$ de `> 65 %` et octroie à l'apprenti sa réputation initiale $\Delta R_i(t)$ dès la validation métrologique. |
| **Stade III : Machine ouverte native (**Libération Zero-Stat**)** | Assemblée sur roulements métriques standard (`608ZZ`, `6204`), vis à billes et moteurs ouverts avec **flux continu de vibration harmonique (`ug_rms` FFT)**. | **Libération Zero-Stat :** Dès que les vibrations dépassent `1 500 000 ug_rms`, *La Lentille de l'Atelier* planifie un remplacement de roulement de `5 minutes` entre deux tâches. |

---

## 4. Carapace juridique et sécurité du Québec (`C.c.Q.`, `Projet de loi 29`, `CNESST`, `FUS`, `Loi 25`)

| Couche opérationnelle | Carapace juridique et réglementaire native du Québec / Canada (`fr-ca`) |
| :--- | :--- |
| **1. Domaine B — Bibliothèque d'outils et Café de réparation ($N_p$ et `R0_GUEST`)** | • **Prêt à usage / Commodat gratuit (`art. 2313–2326 C.c.Q.`)** et **Association non dotée de la personnalité morale (`art. 2186, 2267–2279 C.c.Q.`)** (ou OBNL Partie III, *Loi sur les compagnies*, `RLRQ`, c. C-38) : prêt non commercial d'outils corporels et entraide gratuite sans TPS/TVQ ni revenu imposable.<br>• **Droit à la réparation du Québec (*Projet de loi 29*, L.Q. 2023, c. 21 modifiant la *Loi sur la protection du consommateur*) :** Protège la disponibilité des pièces, renseignements de diagnostic, manuels et rétrofits contre l'obsolescence programmée et les verrous logiciels. |
| **2. Domaine A — Atelier coopératif multi-baies ($N_s$)** | • **Coopérative de solidarité ou de travail (*Loi sur les coopératives*, `RLRQ`, c. C-67.2 ; *Loi sur l'économie sociale*, `RLRQ`, c. E-1.1.1) :** Facturation externe TPS/TVQ strictement confinée à `VLAN 40` et compte à la **Caisse d'économie solidaire Desjardins**.<br>• **Sécurité machine (`CNESST`, *Règlement sur la santé et la sécurité du travail* `RSST`, norme canadienne `CSA Z460` Maîtrise des énergies dangereuses) et `CSA O86` / `CCQ` (`RBQ`) :** Le verrouillage cryptographique double clé (`Scénario Kappa`), l'arrêt d'urgence `< 5 ms`, les contacteurs `LOTO` cadenassables et le captage de poussière dépassent les exigences réglementaires. |
| **3. Local, machinerie lourde, confidentialité et langue** | • **Fiducie d'utilité sociale (`FUS`, `art. 1270–1298 C.c.Q.`) :** Patrimoine d'affectation sans propriétaire soustrayant le local montréalais (modèle **Milton-Parc**), les tours CNC et les outils à la spéculation immobilière (Porte 2 de fermeture).<br>• **`Loi 25` (`RLRQ`, c. P-39.1 / `CAI`) et Charte québécoise (`art. 5`) :** Zéro télémétrie sur `PersonalSlotIntent` en $R_0$ et zéro donnée personnelle sur `l6_l7.sock`.<br>• **Charte de la langue française (`Loi 101 / Loi 96`) :** Interfaces, fiches `LOTO` et consignes de sécurité intégralement disponibles en français québécois. |


---

## 5. Nomenclature matérielle Stade I `v3.5` (Veille roulements, cyclone HEPA, casier de chutes et console d'outillothèque)

Toute l'instrumentation d'atelier Stade I du Scénario Alpha est robuste, en schéma ouvert, réparable sur place et garantit qualité d'air, sécurité mécanique et civilité acoustique :

| Sous-système | Matériel Stade I ouvert / COTS | Spécification sécurité / circularité | Frontière |
| :--- | :--- | :--- | :--- |
| **Veille prédictive des roulements** | Accéléromètre MEMS 3 axes `IIS3DWB` sur la broche + DSP RMS entier local + relais contacteur DIN | Déclenche retrait sécuritaire et verrou d'entretien au-delà de `1 800 000 ug_rms` (`FAB-01`) | Baie CNC / Tour (`R2`) |
| **Nœud d'extraction cyclone HEPA** | Capteur optique PM2.5 `SPS30` + cyclone acier double étage + extracteur HEPA H13 + registres automatiques | Maintient l'air `<= 50 ug/m^3` (`bayDustMaxUgPerM3 <= 50`) avec surrégime automatique (`FAB-02`) | Bois / Composites (`R2`) |
| **Console hors ligne d'atelier et d'outillothèque** | Terminal E-Ink 10,3 po étanche + station NFC `ATECC608A` + hôte LAN RISC-V/ARM + lecteur QR de chutes | Sert `/l6/alpha/workshop-crib-console`, prêt `0 BCC`, créneaux `>= 1 500 bp` `R0` et file de veto 72 h | Entrée atelier (`R2`) |
| **Casier indexé de chutes et métrologie** | Rayonnage cantilever numéroté + jauge optique d'épaisseur + imprimante libre d'étiquettes | Applique `offcutSalvagePriorityEnabled == true` et rendement `>= 8 500 bp` sur les coupes | Casier chutes (`R2`) |
| **Contrôleur four Modalité 6 et presse biofibres** | Double thermocouple Type-K + interverrouillage SSR + fusible thermique mécanique + presse électro-hydraulique | Cuit verre borosilicaté `Chi`, céramiques `Gamma`/`Zeta` et biofibres sous `<= 4 500 000 mW` | Alcôve four (`R2`) |

---

## 6. Carapace québécoise (`FR-CA`) du droit à la réparation (*Loi 29*), sécurité industrielle, coopératives et vie privée

Au Québec, le Scénario Alpha ancre ses invariants de droit à la réparation, anti-obsolescence, sécurité d'atelier et outillothèque gratuite dans les instruments statutaires de Couche 7 via le `Scénario Epsilon` :

1. **Droit à la réparation et anti-obsolescence (**Loi 29**, `RLRQ c. P-40.1`) :** La **Loi 29** du Québec (*Loi protégeant les consommateurs contre l'obsolescence programmée et favorisant la durabilité, la réparabilité et l'entretien des biens*, modifiant la *Loi sur la protection du consommateur*, `RLRQ c. P-40.1`) soutient directement l'éthique *Kintsugi* d'Alpha (`kintsugiRepairFirstEnabled == true`), `weaponsAndPlannedObsolescenceBanned == true` et `rightToRepairOpenSchematicRequired == true` — imposant pièces de rechange, documentation de réparation et outils courants contre le verrouillage propriétaire.
2. **Poussières, bruit et sécurité machine (`CNESST` / `RSST` `RLRQ c. S-2.1, r. 13`) :** L'extraction HEPA (`<= 50 ug/m^3`), la coupure prédictive des roulements (`<= 1 800 000 ug_rms`), le cadenassage et les plafonds acoustiques (`<= 850 cB` jour) satisfont et dépassent le *RSST* appliqué par la *CNESST*.
3. **Bouclier d'outillothèque et de coopérative d'atelier (`RLRQ c. C-67.2`) :** Le prêt gratuit (`toolLibraryRentalFeeBcc == 0`) et les ateliers communautaires opèrent sous forme de *Coopérative de solidarité* sans but lucratif (`RLRQ c. C-67.2`) ou d'OBNL avec licences matérielles libres (`CERN-OHL-S-v2` / `GPLv3`).
4. **Conformité électrique et fours (`CSA C22.1`) :** Les circuits `<= 4,5 kW`, interverrouillages SSR et protections différentielles respectent le *Code de construction du Québec — Chapitre V Électricité* (`CSA C22.1`).
5. **Vie privée créative personnelle `R0` (*Loi 25*) :** Protège les plans de projets personnels et l'historique d'emprunt d'outils contre tout profilage sous la *Loi 25* (`RLRQ c. P-39.1`).

---

## 7. Procédures opérationnelles de terrain pour la fabrication et l'outillothèque (`FAB-01`–`FAB-06`)

### `FAB-01` — Vibration des roulements dépassant `1 800 000 ug_rms` en cours de lot
1. **Déclencheur :** Le capteur `IIS3DWB` relève `1 940 000 ug_rms > 1 800 000` durant un usinage CNC dans le bois franc.
2. **Action automatisée :** Le contrôleur commande un retrait propre sur l'axe Z, arrête la broche sans briser la fraise, émet `SCHEMA_VIOLATION_SHOP_SAFETY_OR_DUST_ENVELOPE` et bloque les passes lourdes sur `/l6/alpha/workshop-crib-console`.
3. **Rétablissement :** Les responsables remplacent les roulements à contact oblique depuis le stock de réserve, vérifient un essai à vide (`<= 900 000 ug_rms`) et lèvent le verrou.

### `FAB-02` — Poussière PM2.5 au-dessus de `50 ug/m^3` ou bouclier sieste Priorité `950` de `Delta`
1. **Déclencheur :** `SPS30` relève `58 ug/m^3` au ponçage, OU le `Scénario Delta` active son bouclier acoustique de sieste Priorité `950`.
2. **Action automatisée :** En pic de poussière, le cyclone HEPA passe à 100 % et met en pause les défonceuses jusqu'à retour `<= 35 ug/m^3` ; lors d'une sieste `Delta`, l'Hyperviseur de `Zeta` suspend les baies bruyantes tout en laissant ouverts outils manuels et imprimantes 3D.
3. **Rétablissement :** Les responsables vident le bac cyclone, inspectent le préfiltre HEPA et reprennent dès la fin de la fenêtre de sieste.

### `FAB-03` — Veto éthique de 72 heures levé contre un plan d'armement, de surveillance ou d'obsolescence programmée
1. **Déclencheur :** Un membre signale une nomenclature paramétrique comme armement, matériel de surveillance dissimulé ou assemblage collé contre la réparation.
2. **Action automatisée :** Le plan entre en gel obligatoire de `>= 259 200 s` (`72 h`, `ethicalVetoWindowMinS >= 259200`).
3. **Résolution :** Si l'examen confirme l'armement ou l'obsolescence délibérée, SHACL rejette définitivement au Grand Livre Thermodynamique avec `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE` ; si seule la réparabilité pose problème, l'auteur remplace la colle par vis/assemblages (*Loi 29*) et soumet de nouveau.

### `FAB-04` — Réparation urgente de fauteuil roulant, marchette ou poêle pour un non-membre (`R0_GUEST`)
1. **Déclencheur :** Un voisin non membre arrive avec un frein de fauteuil roulant brisé, un joint de marchette ou un loquet de poêle cassé.
2. **Action automatisée :** Émet `AnonymousRepairSanctuaryTicketV50` (`anonymousRepairSanctuaryFeeBcc == 0`), plaçant la réparation en tête d'établi *Kintsugi* avec les chutes d'aluminium/acier du casier sans interrogatoire d'adhésion.
3. **Conclusion :** L'aide à la mobilité ou l'appareil reprend du service le jour même avec des notes ouvertes d'entretien.

### `FAB-05` — Imbrication prioritaire sur chutes et lot circulaire Modalité 6 (Four / Biofibres)
1. **Déclencheur :** Une équipe de quartier planifie 6 tablettes *Kigumi* (`Gamma`), des flacons borosilicatés (`Chi`) et des bacs en mycélium/chanvre.
2. **Action automatisée :** Le compositeur paramétrique affecte d'abord 70 % des pièces aux chutes indexées (`offcutSalvagePriorityEnabled == true`), consigne un rendement `9 000 bp >= 8 500 bp` et regroupe la cuisson verre/céramique pour mutualiser la chaleur (`glassCeramicBioFiberLoopActive == true`).
3. **Conclusion :** Les chutes `>= 400 cm^2` retournent étiquetées au casier ; la sciure alimente les chambres biochar `Mu`/`Zeta`.

### `FAB-06` — Tentative de facturer des pénalités de retard ou d'abolir la réserve personnelle `R0` (`>= 1 500 bp`)
1. **Déclencheur :** Une proposition tente d'instaurer des amendes de retard (`toolLibraryRentalFeeBcc > 0`) ou d'allouer 100 % des heures à la production civique, faisant chuter les créneaux `R0` sous `1 500 bp`.
2. **Action automatisée :** La validation SHACL (`alpha:ConvivialFabAndToolLibraryShape`) bloque immédiatement avec `SCHEMA_VIOLATION_WEAPONS_OR_PLANNED_OBSOLESCENCE`.
3. **Résolution :** Le prêt d'outils reste à `0 BCC` (rappels amicaux via le `Scénario Psi`) et au moins `15 %` (`>= 1 500 bp`) du temps d'atelier hebdomadaire demeure protégé pour la création personnelle et l'art (pont *Revel*).

### `FAB-07` — ***Établi-Circuit*** : Récupération et résurrection d'un onduleur / contrôleur hérité en panne (`Mu` $\to$ `Iota` $\to$ `Alpha`)
1. **Déclencheur :** Un onduleur solaire MPPT ou contrôleur d'appareil subit une panne d'étage MOSFET et un délaminage de carte propriétaire (`BIOME-04`/`08`).
2. **Action automatisée :** Les gardiens acheminent la carte vers la hotte isolée pré-RoHS de dessoudage du `Scénario Mu` (`PM2.5 <= 15 ug/m^3`), récupèrent les MOSFET de puissance, inductances, optocoupleurs et borniers intacts, puis exécutent le tri automatisé LCR/ESR/traceur de courbes d'`Iota` (`muSalvageYieldMinBp >= 7000`). `/l6/alpha/circuitbench` fraise à sec une carte porteuse de remplacement `>= 250 um` sans acide (`heavyMetalEffluentUg == 0`), monte les composants validés à la brasure sans plomb recyclée `SAC305` de `Thêta` (`<= 500 ppm` Pb) et publie les schémas ouverts conformes à la **Loi 29**.
3. **Finalisation :** Le contrôleur ressuscité reprend du service dans `Bêta` ou `Gamma` sur une porteuse réparable `>= 20` ans sans aucun rejet chimique.

### `FAB-08` — ***Établi-Circuit*** : Fabrication d'une carte porteuse `Zéro`, clé RFID invitée ou diode optique `Rhô` `VLAN 40` pour climats sévères (`BIOME-07`/`08`/`12`)
1. **Déclencheur :** Un nœud côtier (`BIOME-07`), aride (`BIOME-08`) ou équatorial (`BIOME-12`) demande des cartes porteuses `Zéro` `<= 12 W`, des clés RFID invitées portables (`Zêta v3.6`), des contrôleurs de gâche Couche 2 (`Zêta v3.6`) ou des diodes optiques unidirectionnelles `VLAN 40` de `Rhô`.
2. **Action automatisée :** Avant montage, les modules silicium Commun Planétaire Niveau 2 (`sub28nmSiliconHonestPlanetaryCommonsFlag == true`) subissent le criblage `Rhô` en chambre RF, microscope optique et signature de courant au repos (`rhoHardwareImplantScreeningVerified == true`) pour écarter toute porte dérobée ou implant RF non autorisé. Les cartes conformes reçoivent un vernis de tropicalisation acrylique/silicone retirable `IP65` (`harshClimateIp65ConformalCoatingSupported == true`) et des cosses en bronze au silicium marin `C65500` de `Thêta`.
3. **Finalisation :** Tout module présentant une émission RF anormale ou des broches non documentées est mis en quarantaine (`ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING`) ; les cartes validées sont signées au Grand Livre Thermodynamique via `/l6/alpha/circuitbench` et expédiées via `Bêta` avec leurs passifs et modules froids de rechange.

### `FAB-09` — ***Powerbench*** : Rebobinage d'un moteur de traction électrique `Scénario Bêta` et d'un alternateur micro-hydro (`Mu` $\to$ `Thêta` $\to$ `Alpha` $\to$ `Bêta`)
1. **Déclencheur :** Un moteur-moyeu de triporteur-cargo électrique `Bêta` ou un alternateur micro-hydro (`BIOME-06`/`11`) subit un claquage d'isolement de phase après des années de charge lourde.
2. **Action automatisée :** Les gardiens dégarnissent le bobinage brûlé mécaniquement dans `Mu` (zéro brûlage à l'air libre), tréfilent et recuisent du fil émaillé recyclé (`muRecycledCopperWindingRatioBp >= 7000`, `8 400 bp` nominal) via `Thêta`, rebobinent le stator intact en acier au silicium sur `/l6/alpha/powerbench`, cuisent un vernis Classe F/H sans solvant sous hotte HEPA/charbon (`PM2.5 <= 15 ug/m^3`) et vérifient `>= 100 MOhm` (`250 MOhm` mesurés) ainsi que l'équilibre des phases sur `Iota` sous cadenassage en binôme `k >= 2` (*CNESST*/*RSST*).
3. **Finalisation :** Le moteur rebobiné réintègre la flotte électrique `Bêta` couplé à un contrôleur sur support d'*Établi-Circuit* et des cosses marines `C65500` de `Thêta`.

### `FAB-10` — ***Powerbench*** : Transformateur d'isolement sec, isolateurs en porcelaine Modalité 6 et coupure mécanique Levier-Rouge `< 5 ms` (`Upsilon` / `Xi` / `Zêta`)
1. **Déclencheur :** Un nœud `BIOME-07`/`08`/`10` assemble un panneau de transfert autonome `Upsilon` ou une baie de distribution Voie 2 `Xi`/`Zêta` conforme à `CSA C22.1` exigeant transformateurs sans huile, isolateurs réfractaires, jeux de barres lourds et faisceaux étiquetés.
2. **Action automatisée :** Le four Modalité 6 d'Alpha cuit les isolateurs de support et porte-fusibles en porcelaine vitrifiée (`modality6CeramicInsulatorSupported == true`) ; la baie bobinage réalise un transformateur sec refroidi par air (`toxicDielectricOilBanned == true`, `pottedUnserviceableCoilBanned == true`) ; l'usinage produit des jeux de barres en cuivre recyclé et assemble le sectionneur physique à coupure d'air Levier-Rouge (`mechanicalRedLeverTripMaxMs == 4 < 5`, `zeroSoftwareInTripPathVerified == true`). Deux gardiens (`k >= 2`) posent leurs cadenas et exécutent le mégohmmètre `Iota` (`>= 100 MOhm`) et l'essai hi-pot, certifiant les faisceaux sous conduit sertis et boulonnés (`conduitServiceableWiringLoomRequired == true`), tout en renvoyant les disjoncteurs de réseau `> 1 kV` au domaine réglementé Niveau 2 (`over1kvAndSinteredMagnetHonestTier2Flag == true`).
3. **Finalisation :** Le tableau sec et les faisceaux partent via `Bêta` avec leurs schémas sur papier chiffon (`Iota`) et zéro dépendance logicielle dans la coupure de sécurité.

### `FAB-11` — ***Cellbench*** : Reconditionnement d'un bloc EV `LiFePO4` `Bêta` en banque stationnaire autonome `Upsilon` (`Mu` $\to$ `Iota` $\to$ `Alpha` $\to$ `Upsilon`)
1. **Déclencheur :** Un bloc de traction EV `LiFePO4` `Bêta` descend à `7 600 bp` (`76 %`) SoH — sous le seuil mobile `8 000 bp`, mais apte à `10+` années de service stationnaire (`BIOME-08`/`10`/`11`).
2. **Action automatisée :** Les gardiens déchargent le bloc sous hotte HEPA/charbon (`PM2.5 <= 15 ug/m^3`), déboulonnent les barres de compression `Thêta` (`gluedOrPottedBatteryPackBanned == true`, **Loi 29**) et trient chaque cellule sur le banc 4 fils `Iota` (`7 600 bp >= 6 500 bp`, écart IR `350 bp <= 500 bp`). Les cellules appariées sont reboulonnées avec écrans céramiques Modalité 6 (`modality6CeramicThermalBarrierRequired == true`), reliées à un BMS ouvert ***Établi-Circuit*** (`<= 328 150 mK` / `55,0 °C`) et un contacteur `< 5 ms` ***Powerbench***, couplés au stockage hydronique/gravitaire (`nonChemicalStoragePairingEnabled == true`).
3. **Finalisation :** La banque rejoint le service de démarrage autonome `Upsilon`, tandis que les rares cellules `< 6 500 bp` partent en récupération scellée de masse noire `Mu` (`batteryLandfillMassUg == 0`).

### `FAB-12` — ***Cellbench*** : Refus de cellules NMC en espace résidentiel `R0`/`R1` et mise en service de banques hivernales `Na-ion` (`BIOME-10`/`11`)
1. **Déclencheur :** Une réception apporte des cellules NMC à fort cobalt issues de trottinettes/portables pour un couloir résidentiel `BIOME-01`/`10`, en parallèle d'une demande de stockage extérieur à `-25 °C` pour l'hiver québécois.
2. **Action automatisée :** `/l6/alpha/cellbench` rejette immédiatement le placement NMC résidentiel (`ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED`), cantonnant les modules NMC sains à des caissons extérieurs ventilés (ou à la masse noire `Mu` s'ils sont gonflés). Pour la banque hivernale `-25 °C`, les gardiens assemblent des cellules boulonnées **Sodium-Ion (`Na-ion`)** (`thermalRunawaySafeChemistryDefault == true`) avec écrans céramiques Modalité 6 et déclarent la synthèse vierge en domaine régional Niveau 2 (`virginCellSynthesisHonestTier2Flag == true`).
3. **Finalisation :** Aucun stock NMC à risque d'emballement thermique ne pénètre les zones de sommeil `R0`/`R1`, le stockage hivernal résiste au grand froid et zéro gramme de batterie n'est enfoui.
