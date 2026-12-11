# Module 03 : Interface UX/UI de Couche 6, constellation de lentilles d'application et modalités sans écran — Scénario Épsilon (`SCN-EPSILON-COWORK`)

* **Scénario :** Scénario Épsilon — Café-portail de tiers-lieu Zéro-ID, commun informatique hydronique et carapace coopérative (`SCN-EPSILON-COWORK`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie de conception apaisante et mise en quarantaine fiduciaire des tiers-lieux

Un café de quartier et une salle d'étude en ruelle verte doivent offrir l'atmosphère chaleureuse d'une bibliothèque de bois et d'un foyer d'hiver — jamais celle d'un salon d'aéroport corporatif, d'un espace de cotravail sous surveillance ni d'une salle de marché. La surface de Couche 6 du Scénario Épsilon (`col-commonsd` + `col-gatewayd` + `col-adversaryd`) applique une **atténuation de variété calme et exempte de toute mention monétaire au quotidien** dans les deux domaines `EpsilonThirdPlacePortalAndComputeNode` (Domaine A) et `EpsilonCooperativeCarapaceAndGpoNode` (Domaine B) :

* **Mise en quarantaine totale des signes monétaires hors du quotidien (`generalLensFiatFieldsCount == 0`) :** Dans le café, les salles d'étude, l'atelier d'impression et la salle des serveurs, résidents et visiteurs de passage ne voient zéro symbole monétaire (`CAD`), zéro compteur de facturation et zéro terminal de paiement. Toutes les écritures fiscales (`TPS/TVQ`, impôts fonciers, `Revenu Québec`/`ARC`), assurances et factures de gros `GPO` restent isolées dans le **Studio fiduciaire de la carapace coopérative** (`carapace:fiduciary`), où les gardiens en rotation les règlent calmement par lots toutes les deux semaines.
* **Coupure physique tactile en laiton entre télétravail externe (`VLAN 40`) et vie souveraine (`VLAN 30`) :** Au lieu de bascules logicielles VPN opaques, chaque poste de travail dispose d'un lourd sélecteur rotatif mécanique en laiton qui bascule physiquement la prise Ethernet et la liaison locale entre le `VLAN 40` (ordinateurs portatifs MDM d'employeurs externes) et le `VLAN 30` (communs souverains internes) avec `0` paquet de fuite croisée.
* **Accessibilité et Charte de la langue française :** Toutes les interfaces locales respectent la **Charte de la langue française** (Loi 101 / Loi 96) ainsi que la norme d'accessibilité WCAG v2.2 AAA (contraste $\ge 7,0:1$, zéro clignotement, synthèse vocale hors ligne en français québécois).

---

## 2. Constellation des lentilles d'application de Couche 6 et modalités sans écran

| Lentille d'application / Modalité sans écran | Domaine cible et portée RBAC | Expérience humaine, contrôles physiques et atténuation de variété |
| :--- | :--- | :--- |
| **1. Portail municipal ouvert du voisin Zéro-ID** | **Domaine A (`EpsilonThirdPlacePortalAndComputeNode`)** (`neighbor:public`, vestibule sur rue `R0_GUEST`) | Borne mate à encre électronique (`E-Ink`) à l'entrée donnant sur rue ou ruelle, sans connexion, sans témoin de suivi (*cookie*) et sans identité `did:peer` (`zeroIdCookiesAndTrackingCount == 0`). Affiche en direct les preuves acoustiques (`cB`) et de qualité de l'air (`ug/m3`) en limite de lot (`Scénario Lambda`/`Theta`), le calendrier chronologique des repas et ateliers de réparation, ainsi qu'un bouton en un toucher pour activer le **Sanctuaire Voie 4 (`AnonymousThirdPlaceAndPortalSanctuaryPassV50`)** afin de réserver une table, imprimer des documents ou déposer une `NeighborPetitionOrInquirySubmission`. |
| **2. Afficheur acoustique de bureau, moniteur à diode VLAN et récupération thermique (*La lentille de l'atelier*)** | **Domaine A (`EpsilonThirdPlacePortalAndComputeNode`)** (`workspace:steward`) | Afficheur E-Ink bistable de $0\,\mathrm{mW}$ sur la table indiquant le niveau de silence de la salle ($\le 4\,000\,\mathrm{cB}$ / $40,0\,\mathrm{dBA}$), la position du commutateur mécanique en laiton (`VLAN 40 DMZ` vs `VLAN 30 Souverain`) et l'exportation de chaleur hydronique des serveurs du sous-sol ($\ge 8\,000\,\mathrm{bp}$ entre $320\,000\text{ et }333\,150\,\mathrm{mK}$) chauffant les douches du `Scénario Zeta` et les serres hivernales du `Scénario Gamma`. |
| **3. Console de plancher multi-guildes (*Lentille de l'hyperviseur de nœud enveloppant*)** | **Domaine A (`EpsilonThirdPlacePortalAndComputeNode`)** (`envelope:hypervisor`) | Moniteur de baux spatiaux aveugle au domaine gouvernant $K$ nœuds enfants superposés sur le plancher via `EnvelopingBoundaryLeaseV50` (`cB`, `mW`, `mK`, `mm`). Visualise l'état des baux à TTL fini de voie rapide et les propositions de précédents **Diff sémantique** de voie lente sans jamais inspecter les piliers internes de Couche 5 d'un nœud enfant. |
| **4. Studio fiduciaire de la carapace coopérative (*Lentille Studio de forge Scénario Zero*)** | **Domaine B (`EpsilonCooperativeCarapaceAndGpoNode`)** (`carapace:fiduciary`, accès par sortition VRF) | Lentille réservée aux gardiens administratifs en rotation : regroupe les palettes multi-guildes `GpoWholesaleAggregationIntent` (`storageVolumeCm3`, `transportMassMg`), suit le plafond mensuel de mise à zéro $\Phi_t \to 0\text{ CAD}$ et le ratio de dépendance sur 5 domaines $D_t$ (`Scénario Ômega`), et visualise l'**Aptitude à servir l'intention ($\mathcal{F}_{\mathrm{node}}$)** en 5 piliers à travers **`ThirdPlaceComputeToHydronicBathhouseMontageV50`** et **`MultiGuildGpoAndZeroBillCarapaceMontageV50`**. |
| **5. Sélecteur rotatif physique en laiton `VLAN 40/30` et loquet acoustique de cabine** | **Domaine A (`EpsilonThirdPlacePortalAndComputeNode`)** (Matériel sans écran au mur de la cabine et du bureau) | Interrupteur rotatif mécanique à coupure franche (*break-before-make*) qui isole électriquement la prise Ethernet du poste entre le `VLAN 40` et le `VLAN 30` avec un déclic tactile net, jumelé à des cabines d'appel feutrées à fermeture gravitaire. |

---

## 3. Lectures déterministes obligatoires (maquette ASCII)

Avant que les gardiens fiduciaires en rotation cosignent une commande de gros multi-guildes `GPO` consolidée ou un règlement fiscal/utilitaire mensuel à travers `l6_l7.sock` dans `EpsilonCooperativeCarapaceAndGpoNode` (couplé à `EpsilonThirdPlacePortalAndComputeNode`), le terminal à encre électronique présente une **Lecture déterministe fiduciaire et de retrait des identités** attestée en matériel :

```text
+------------------------------------------------------------------------------+
| [SCN-EPSILON-COWORK] LECTURE DETERMINISTE CARAPACE & DOUBLE-VLAN (v3.3)      |
+------------------------------------------------------------------------------+
| NOEUD  : EpsilonCooperativeCarapaceAndGpoNode & EpsilonThirdPlacePortal...   |
| MONTAGE: MultiGuildGpoAndZeroBillCarapaceMontageV50 & HydronicBathhouse...   |
| LOT    : GPO-EPSILON-MTL-ROSEMONT-2026-11B (Alfa, Chi, Nu, Theta, Xi)        |
+------------------------------------------------------------------------------+
| 1. RETRAIT IDENTITES (L6/L7) : didPeerStrippedBeforeL7Socket = VRAI (0 DID)  |
| 2. QUARANTAINE FIDUCIAIRE    : generalLensFiatFieldsCount = 0 | Phi_t = 0 CAD|
| 3. ISOLEMENT DOUBLE-VLAN     : Fuite croisee VLAN 40 <-> VLAN 30 : 0 paquet  |
| 4. CAPTURE HYDRONIQUE CALCUL : 8 640 bp (>= 8 000 bp) a 328 150 mK -> Zeta   |
| 5. RABAIS GROS & OMEGA D_t   : 5 400 bp (54,0 % sous detail) | D_t : 410 bp  |
| 6. GABARIT FRET PHYSIQUE     : storageVolumeCm3 = 4 800 000 cm3 (4,80 m3)    |
|                                transportMassMg  = 2 150 000 000 mg (2 150 kg)|
+------------------------------------------------------------------------------+
| [ 3 SUR 3 GARDIENS FIDUCIAIRES (SORTITION VRF) : INSERER CLES POUR SIGNER ]  |
+------------------------------------------------------------------------------+
```


---

## 4. ***Égide*** (*Aegis*, `/l6/epsilon/aegis`, `LENS-EPSILON-AEGIS`) — Lentille d'amorçage de carapaces pour gardiens juridiques et administratifs (`v3.5`)

***Égide*** est la lentille Couche 6 dédiée, isolée sur `VLAN 40` et réservée aux rôles `carapace:aegis_counsel`/`carapace:fiduciary`, où avocats coopératifs (`Barreau du Québec`), notaires (`CNQ`), `CPA Québec`, parajuristes et administrateurs amorcent et opèrent les carapaces statutaires Couche 7 des **25 scénarios** afin d'épargner toute paperasse corporative ou devise aux nœuds opérationnels.

### 4.1 Quatre vues calmes à l'intérieur d'***Égide***
1. **Admission et assistant anti-incorporation prématurée :** Reçoit les requêtes `CarapaceBootstrapRequestIntent` sans devises de tout scénario (`Alpha`..`Oméga`), applique `zeroPrematureIncorporationRule == true` (maintenant les cellules initiales de 5 amis en `Stade 0` sans personne morale ou en cellule parapluie `Stade 1` en `< 48 h`) et compose l'ensemble minimal parmi `SHELL-01`..`SHELL-07`.
2. **Calendrier statutaire et compilateur de garde-fous physiques :** Suit `Revenu Québec`/`ARC`, `TPS/TVQ`, permis `MAPAQ`/`CNESST` et assurances parapluie dans `col-adversaryd`, tout en ne renvoyant au nœud opérationnel qu'une fiche physique claire sans montant en `CAD` (`ActiveStatutoryCarapaceLeaseV50`, `generalLensFiatFieldsCount == 0`).
3. **Coffre du secret professionnel (monté sur lecteur `R0`) :** Espace isolé sous secret professionnel (`LegalStewardCredentialAndPrivilegeVaultV50`, `clientConfidentialityPrivilegePreserved == true`) protégeant stratégies de défense, dossiers `MIFI`/`IMP` et preuves d'inscription au Barreau/CNQ/CPA hors du Grand Livre Thermodynamique de `VLAN 30`.
4. **Console pare-feu `SHELL-07` et bascule multi-caisses :** Surveille la dispersion bancaire (`singleBankConcentrationMaxBp <= 3300` entre caisses Desjardins/partenaires), l'étanchéité du voile corporatif entre `SHELL-01`..`SHELL-06` et le déclenchement `< 60 s` de `LegalFirewallContainmentIntent` avec `Scénario Rho` (*Bouclier Vivant*).

### 4.2 Lecture déterministe obligatoire d'***Égide*** (Maquette ASCII)

```text
+------------------------------------------------------------------------------+
| [SCN-EPSILON-COWORK] ÉGIDE (/l6/epsilon/aegis) LECTURE DE DÉPÔT STATUTAIRE   |
+------------------------------------------------------------------------------+
| DEMANDEUR  : gamma_kitchen + alpha_fabrication + zeta_lodging (BIOME-01)     |
| COQUES     : SHELL-02 (Coopérative c. C-67.2) + SHELL-07 (Pare-feu civil)    |
| STADE      : STAGE_1_FISCAL_SPONSOR_CELL (<48h, 0 Nouvelle Incorporation)    |
+------------------------------------------------------------------------------+
| 1. ANTI-INCORPORATION PRÉMATURÉE: zeroPrematureIncorporationRule = TRUE      |
| 2. VERROU ANTI-ARISTOCRATIE     : unilateralLegalOverrideBanned  = TRUE      |
| 3. CONTAGION VOILE CORPORATIF   : liabilityFirewallContagionCount = 0        |
| 4. SECRET PRO & RETRAIT DIDs    : privilegePreserved=TRUE | 0 DID vers C7    |
| 5. DISPERSION CAISSES/BASCULE   : maxInst=3 200 bp | bascule=45 s            |
| 6. GARDE-FOUS AU NŒUD OPÉRATEUR : Rinçage>=355 150 mK | <=550/350 cB | 0 CAD |
+------------------------------------------------------------------------------+
| [ 1 CONSEIL ÉGIDE (PREUVE KAPPA R0) + COSIGNATURE COMMUNAUTAIRE VRF 3-SUR-5 ]|
+------------------------------------------------------------------------------+
```
