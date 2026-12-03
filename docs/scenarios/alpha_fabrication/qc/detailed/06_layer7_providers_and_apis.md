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
