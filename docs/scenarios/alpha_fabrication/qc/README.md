# Scénario Alpha : Fabrication conviviale, plans paramétriques, réparation de cycle complet et Bibliothèque d'outils (`SCN-ALPHA-FAB`)

* **Identifiant :** `SCN-ALPHA-FAB`
* **Vague horizontale :** Vague B (Survie hivernale urbaine/périurbaine, Énergie, Fabrication et Logistique semence)
* **Version anglaise canonique (`en-us`) :** [../README.md](../README.md) ([Suite détaillée EN](../detailed/README.md))
* **Édition Brésil & Lusophonie (`pt-br`) :** [../bra/README.md](../bra/README.md) ([Suite détaillée PT-BR](../bra/detailed/README.md))
* **Suite d'ingénierie autopoïétique détaillée (`fr-ca`, `v3.3`) :** [detailed/README.md](./detailed/README.md) ([01 Identités & Ontologies](./detailed/01_identities_and_ontologies.md) · [02 Intentions sémantiques](./detailed/02_semantic_intents.md) · [03 UI/UX & Lentilles](./detailed/03_ui_ux_and_lenses.md) · [04 Gouvernance](./detailed/04_governance_models.md) · [05 Flux BPMN](./detailed/05_bpmn_workflows.md) · [06 Couche 7 & API](./detailed/06_layer7_providers_and_apis.md))
* **Spécification complète versionnée (`v1.0`) :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)
* **Bible de régionalisation Québec (`fr-ca`) :** [../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md](../../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Portée visée et vision du domaine (*Montréal Grise* & Biorégion laurentienne)

Le Scénario Alpha définit comment un voisinage montréalais — des ateliers coopératifs de Pointe-Saint-Charles et d'Hochelaga-Maisonneuve aux granges d'Estrie et des Laurentides — **conçoit, usine, répare et met en commun ses outils physiques, composantes constructives, cartes électroniques et biens durables**. Plutôt que de tenter de cloner une usine monolithique à chaque coin de rue ou de réduire les ateliers citoyens à de simples clubs de bricolage, le Scénario Alpha institue un **commun manufacturier biorégional fédéré**.

Sa portée couvre l'ensemble du cycle de vie matériel des objets durables, incluant la résilience hivernale québécoise (`-25 °C` / `248 150 mK`, îlotage `< 16 ms` en tempête de verglas, batteries Sodium-ion grand froid et récupération thermique hydronique) :
* **Commun cosmopolite de conception (« Concevoir globalement, fabriquer localement ») :** Des plans ouverts adaptés paramétriquement aux essences du Québec (`épinette-pin-sapin EPS`, `cèdre blanc`, `mélèze`, `merisier`, `érable à sucre` conformes à `CSA O86`), aux alliages récupérés (`Scénario Thêta`) et aux polymères recyclés (`Scénario Mu`).
* **Fabrication multimodale :** Menuiserie et charpente *Kigumi*, usinage CNC et métallurgie, extrusion additive de polymères, électronique et mecatronique de rétrofit, et textiles techniques (`Scénario Nu`).
* **Réalisation récursive de nomenclatures (`DAG BOM`) :** Décomposition automatique des assemblages entre postes locaux, ateliers voisins (acheminés par les tournées du `Scénario Bêta`) et achats résiduels tracés.
* **Réparation de première classe et classement thermodynamique (`MTBF`) :** Remanufature diagnostique soutenue par les droits québécois contre l'obsolescence programmée (`Projet de loi 29`), où la durabilité mesurée sur le terrain rétroalimente directement le classement des plans.
* **Bibliothèque d'outils et autonomie créative inviolable en $R_0$ :** Circulation d'outils portatifs et accueil d'urgence Chemin 4 (`R0_GUEST`, zéro pièce d'identité) tout en garantissant des créneaux personnels non surveillés hors pointe (`PersonalSlotIntent`).

---

## 2. Le portrait actuel (Couche 7) et ses défaillances structurelles

1. **Monopole intellectuel et obsolescence programmée :** Les fabricants verrouillent plans CAD, schémas, micrologiciels et pièces de rechange derrière des boîtiers collés et des puces sérialisées, forçant le rejet d'un appareil entier pour un simple roulement à billes usé ou un condensateur grillé.
2. **Fragilité transocéanique et gaspillage d'exergie :** Des quincailleries élémentaires parcourent des milliers de kilomètres en plastique jetable, laissant les quartiers impuissants lors des chocs logistiques ou des hivers rigoureux.
3. **Le paradoxe des trente perceuses qui dorment dans la même ruelle :** Trente ménages d'un même bloc de triplex achètent séparément trente perceuses, scies et souffleuses qui demeurent inutilisées dans les sous-sols pendant plus de `9 500 bp` (`95 %`) de leur durée de vie utile.
4. **Aliénation industrielle contre impuissance de bricolage :** Les machines de précision restent confinées dans des usines où les travailleurs n'ont aucun mot à dire, tandis que les ateliers communautaires manquent de coordination matérielle et de sécurité `LOTO`.

---

## 3. Horizon fonctionnel élargi

* **Cinq modalités d'atelier adaptées au Québec :**
  1. *Menuiserie et charpente structurale (`CSA O86`) :* Scieries, dégauchisseuses, toupies CNC et étuves à vapeur façonnant l'érable, le merisier, le cèdre blanc et l'épinette (`Scénario Êta`) pour produire charpentes, **lits démontables en bois *Kigumi* (`SimpleKigumiWoodFrameBedBlueprintV50`)**, **jardinières roulantes à capillarité pour fines herbes (`WheeledYearRoundHerbPlanterBlueprintV50`)**, **poulaillers mobiles hivernisables (`MobileChickenTractorAndEggMobileBlueprintV50`)**, ruches et outillage de boulangerie.
  2. *Usinage CNC et serrurerie :* Fraiseuses 3 à 5 axes, tours, découpe plasma/laser et soudure TIG fabriquant engrenages, moyeux, fourches de roulettes à frein double, **plaques froides en cuivre et échangeurs doubles parois inox `316L` (`ScaledHydronicHeatCaptureManifoldBlueprintV50`)** pour récupérer la chaleur des serveurs sous `-25 °C`, essieux de triporteurs à pneus cloutés (`Scénario Bêta`) et ressorts hélicoïdaux trempés (`Scénario Thêta`).
  3. *Mise en forme additive de polymères recyclés et élastomères :* Extrudeuses alimentées par granulés et bobines du `Scénario Mu` produisant joints étanches TPU, **réservoirs capillaires `18,0 L` (`SIP`), mangeoires auto-récolteuses `BSFL`**, patins anti-grincement et renforts gyroïdes respirants.
  4. *Électronique, bobinage et mécatronique grand froid :* Fraiseuses de `PCB`, stations de reprise et soudeuses par points fabriquant cartes de capteurs Couche 2, **automates hydroniques RISC-V 4 zones avec vanne thermostatique anti-brûlure (`TMV <= 48,0 °C`)**, **portes solaires anti-pincement alimentées par batterie Sodium-ion (`-20 °C`)** avec verrouillage de charge `LiFePO4` sous `<= 0,0 °C`, régulateurs `MPPT` et contrôleurs LoRa.
  5. *Textiles techniques et biocomposites (`Scénario Nu`) :* Machines à coudre triple entraînement et presses à fibres naturelles fabriquant **matelas modulaires sans colle à ressorts ensachés et housse zippée 360° (`ModularSpringSupportedMattressBlueprintV50`)**, cloches hivernales anti-gel, bâches étanches pour remorques hivernales et feutres isolants en laine de mouton du Québec.
* **Quatre boucles de cycle de vie et progression matérielle (`D7`, `D8`) :**
  * *Dérivation paramétrique globale-locale (« Impôt de la récupération » vers l'autonomie) :* Amorçage sur **Stade I (machines récupérées sur *Kijiji / Marketplace Montréal*)** équipées de cintres d'adaptation Couche 2, libération par **Stade II (rétrofits hybrides Droit à la réparation)** avec cartes ouvertes RISC-V `GRBL`/`LinuxCNC` et accéléromètres MEMS (comptant comme **Preuve de garde $\Delta R_i$**), jusqu'au **Stade III (flotte ouverte native)** avec suivi vibratoire harmonique continu (`Zero-Stat Liberation`).
  * *Franchisage Open Source et Cascade BPMN Couche 4 en 3 niveaux (`D5`) :* (Niveau 1) Mise à l'échelle SI des passes/vitesses $\to$ (Niveau 2) Substitution de macro-activité (flasque boulonnée `M6` à la place d'une soudure laser) $\to$ (Niveau 3) Arrêt dur de contrainte réelle décompilé en **Diff sémantique de Couche 6**.

---

## 4. La surface de Couche 6 : besoins, intentions, représentations et lentilles

### A. Besoins humains et intentions canoniques
* **`BlueprintSpecializationIntent` :** Dérivation d'un plan ouvert (`parentBlueprintCid`) selon les dimensions de bois/métal locales tout en conservant les interfaces normalisées.
* **`ArtifactFabricationIntent` / `ManufacturingOrderIntent` :** Lancement d'une fabrication avec décomposition récursive (`fBOM`), courte-circuitage sur bois pré-coupé `DEVELOPED_INTERMEDIATE` et liaison logistique `Scénario Bêta`.
* **`ToolCustodyLeaseIntent` et `MaintenanceIntent` :** Emprunt d'outils portatifs dans la Bibliothèque d'outils (`AlphaToolLibraryNode`) et planification préventive des roulements/affûtages.
* **`PersonalSlotIntent` :** Réservation hors pointe d'un poste d'atelier en $R_0$ avec **zéro télémétrie sur l'objet fabriqué** (`ZERO_ARTIFACT_TELEMETRY_R0`).
* **`LifecycleRepairIntent` et `SalvageIntent` :** Triage diagnostique au Café de réparation (incluant l'accueil d'urgence `R0_GUEST` Chemin 4) et réacheminement des rebuts vers `Scénario Mu` / `Thêta`.

### B. Représentations sémantiques, stock de matériaux et vecteur de coût $\mathbf{C}_{\mathrm{prod}}$
* **Plans-comme-flux BPMN exécutables et artéfacts visuels (`VisualArtifactBundleV50`) :** Chaque plan réunit un processus BPMN 2.0 récursif, des vues éclatées 3D `glTF`, des géométries `STEP` (hôte CAM uniquement), des plans d'imbrication `SVG` et des fiches e-ink `1 bit`.
* **Ontologie des matériaux consommés (`MaterialStockLotV50`) :** Distingue strictement **`RAW_FEEDSTOCK`** (bobines `1 750 um` PETG-CF, madriers bruts, barres 6061-T6) et **`DEVELOPED_INTERMEDIATE`** (pièces pré-coupées, chutes répertoriées automatiquement après sciage), tout en mesurant l'encombrement de rayonnage (`storageVolumeCm3`), les boîtes englobantes (`um`) et la masse de transport (`transportMassMg`) pour les bacs du `Scénario Bêta` (`<= 45 000 000 mg`).
* **Relecture déterministe obligatoire ($\mathbf{C}_{\mathrm{prod}}$) :**
  $$\mathbf{C}_{\mathrm{prod}} = \bigl\langle E_{\mathrm{broche}\,\mu\mathrm{J}},\; M_{\mathrm{consomm\acute{e}}\,\mathrm{mg}},\; V_{\mathrm{stockage}\,\mathrm{cm}^3},\; M_{\mathrm{transport}\,\mathrm{mg}},\; \lambda_{\mathrm{ERC}\,\mu\mathrm{J}},\; \tau_{\mathrm{machine}\,\mathrm{ms}} \bigr\rangle$$

### C. Constellation de lentilles et modalités sans écran

| Lentille / Modalité | Contexte cible et portée RBAC | Expérience humaine et atténuation de la variété |
| :--- | :--- | :--- |
| ***La Lentille de l'Atelier* (*The Workshop Lens*)** | Kiosque d'atelier / bureau (`workshop:steward`, `tool:unlock`) | Contrepartie mécanique du *Garde-Manger* : suit les cycles d'usure (`um`, heures de broche), les baux de garde d'outils et les harmoniques de roulements Stade III (`ug_rms`). |
| **Navigateur paramétrique et localisateur SI à la bordure** | Poste local (`intent:author`, `crdt:read`) | Convertit les mesures de chantier québécoises (`"2×4"` $\to$ `38 000 x 89 000 um`, `"3/4 de pouce"` $\to$ `19 050 um`, `"contreplaqué 4×8"` $\to$ `1 220 000 x 2 440 000 um`, `"calibre #16"`, `"14 AWG"`) en entiers SI 64 bits avant la signature. |
| ***Collective Alpha Studio* (Extension Blender GPLv3)** | Poste hors-ligne ([`tools/blender_alpha_studio/`](../../../../tools/blender_alpha_studio/README.md)) | Édition 3D paramétrique, gabarits de caisses `Scénario Bêta`, compilation visuelle vers BPMN 2.0 XML, validation `SHACL` sans flottant et rendu de cartes e-ink. |
| **Terminal e-ink étanche `IP67` et cadenassage `LOTO` (`CNESST` / `CSA Z460`)** | Sur chaque machine (`tool:unlock`, `bpmn:review`) | Utilisable avec gants de soudure ; vérification `BBS+` `< 50 ms`, pédale double détente et arrêt d'urgence mécanique `< 5 ms` (`< 10 ms` sur capots de trémie). |
| **Fiche suiveuse papier QR / code-barres** | Postes sans écran | Fiche papier accompagnant le lot de bois ou métal ; validation par douchette sans écran. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

1. **Artisan solitaire ($N = 1 \implies N_s = 1, N_p = 1$) :** Zéro comité ($V_1 = 100\,\%$) ; la Couche 2 applique les arrêts `LOTO`, le micro-réseau `48V CC` (`< 16 ms` îlotage verglas) et les plafonds de bruit (`<= 550 cB` jour / `<= 380 cB` nuit).
2. **Noyau restreint desservant un voisinage ($N_s = 1\text{ à }3, N_p > 1$) :** Déverrouillage automatisé par preuves `BBS+` du `Scénario Kappa` (`T1` double clé tuteur-apprenti où un **rétrofit Stade II** rapporte les premiers $\Delta R_i$ depuis `0 bp` ; `T2+` autonome), file tirée anti-épuisement (`Scénario Sigma`, plafond `4 000 bp`), accueil d'urgence `R0_GUEST` (`1 500 bp` de stock réservé) et secret créatif `R0` garanti (`PersonalSlotIntent`).
3. **Guilde biorégionale ($N_s > 1, N_p > 1$) :** Séparation bicamérale : la **Guilde des artisans ($N_s$)** vote les paramètres techniques sous $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$, protégeant les plans stables en *Équilibre dormant*) tandis que la **Chambre des communs ($N_p$, 1 personne = 1 vote)** détient un **veto éthique inconditionnel** (zéro arme, zéro matériel de surveillance, zéro obsolescence programmée) et fixe les planchers écologiques et acoustiques.

---

## 6. Gouverner la portée vers la Couche 7 (Transitoire vs purement défensif)

| Mode de portée | Finalité et déclencheur | Contrôles constitutionnels et arrêt automatique |
| :--- | :--- | :--- |
| **1. Portée transitoire / extractive** | **A. Achats groupés de feuilles irréductibles (`ProcurementIntent`) :** Roulements `608ZZ`, fraises carbure, MOSFET SiC, microcontrôleurs RISC-V et capteurs MEMS via `l6_l7.sock`.<br>**B. Travaux CNC de surplus plafonnés (`policy:commons_plus_l7_zero_bill`) :** Travaux externes facturés en `CAD` via une **coopérative de solidarité ou de travail (`Loi sur les coopératives`, `RLRQ`, c. C-67.2)** uniquement pour payer taxes municipales/scolaires, Hydro-Québec ou baux initiaux. | • **Registre de dépendance héritée ($D_t$) :** Oriente les primes d'import-substitution vers le `Scénario Thêta`.<br>• **Coupure automatique à $\Phi_t = 0\text{ CAD}$ :** Dès que les obligations mensuelles en `CAD` atteignent `0 CAD`, l'accueil de commandes commerciales ferme automatiquement sur `VLAN 40`. |
| **2. Portée purement défensive** | **A. Protection des bibliothèques d'outils et Cafés de réparation :** Bouclier contre les réclamations de propriété intellectuelle ou tracasseries de zonage commercial.<br>**B. Secret de chaîne d'approvisionnement :** Aucun profil interne ou projet personnel ne sort sur `l6_l7.sock`. | • **Carapace civiliste et législative québécoise :** **Prêt à usage gratuit (`art. 2313–2326 C.c.Q.`)**, **Association sans personnalité morale (`art. 2186 C.c.Q.`)**, **Droit à la réparation du Québec (`Projet de loi 29`, L.Q. 2023, c. 21)**, **Fiducie d'utilité sociale (`FUS`, `art. 1270 C.c.Q.`)** pour les machines et locaux hors marché, et conformité `CNESST / RSST / CSA Z460`.<br>• **Camouflage sémantique banal :** Suppression de tous les `did:peer` et arborescences avant `l6_l7.sock`. |

---

## 7. Philosophie autopoïétique du cycle de vie, stock de matériaux et plans phares (1 à 6)

Le Scénario Alpha régit ses deux domaines — **Domaine A (`AlphaFabShopNode`)** et **Domaine B (`AlphaToolLibraryNode`)** — selon les 4 workflows du cycle de vie (Genèse Voie A/B + Chemin 4, Évolution sur `10 000 ticks` Oasis avec $\mathcal{F}_{\mathrm{alpha}}$, Fermeture en 6 portes zéro déchet électronique et cycle ontologique en 6 étapes) détaillés dans [`detailed/README.md`](./detailed/README.md). En particulier, il livre six plans de référence fédérés (`Êta` + `Mu` + `Thêta` + `Nu` + `Alpha` $\to$ `Bêta`) :
1. **Plan 1 — Lit démontable en bois *Kigumi* (`SimpleKigumiWoodFrameBedBlueprintV50`) :** Bois sec du Québec (`érable`/`merisier`/`épinette`) sans outils ni vis en `<= 300 s`, amortisseurs TPU anti-grincement (`<= 2 500 cB`), court-circuitage sur bois pré-coupé `DEVELOPED_INTERMEDIATE` (`34,50 kg`, `98 000 cm³`).
2. **Plan 2 — Matelas modulaire sans colle à ressorts ensachés (`ModularSpringSupportedMattressBlueprintV50`) :** Zéro colle (`glueMassMg == 0`), fermeture éclair `360°`, `384` ressorts trempés `Scénario Thêta`, feutre de laine de mouton du Québec et housse chanvre/lin `Scénario Nu`, bordures gyroïdes TPU (`26,80 kg`, `176 000 cm³`). Ensemble lit + matelas (`61,30 kg`) livré en un voyage de remorque `Scénario Bêta`.
3. **Plan 3 — Jardinière roulante à capillarité 4 saisons (`WheeledYearRoundHerbPlanterBlueprintV50`) :** Bac sur 4 roulettes avec 2 freins (`120 kg`), réservoir capillaire `18,0 L`, doublure de chanvre et cloche anti-gel pour la transition entre la galerie et l'intérieur avant les gels d'octobre (`14,20 kg`, `84 000 cm³`).
4. **Plan 4 — Collecteur hydronique modulaire de capture de chaleur serveurs et cheminées (`ScaledHydronicHeatCaptureManifoldBlueprintV50`) :** Crucial pour les hivers québécois à `-25 °C` (`248 150 mK`). Capte la chaleur des serveurs `Scénario Zero` (`>= 8 500 bp` par plaques froides cuivre CNC + échangeur double paroi inox `316L`) et des fours du `Scénario Gamma` pour préchauffer les douches `Scénario Sigma` (vanne `TMV <= 48,0 °C` / `321 150 mK`, pasteurisation hebdomadaire *Legionella* `>= 60,0 °C` / `333 150 mK` avec `arch.hot_water_tank_ssr`), les serres d'hiver de `Gamma` et les artères `PEX-a` enterrées (`>= 1,5 m`) du `Scénario Bêta`, sous arbitrage `Priorité 999 Sécurité > Priorité 980 Calme nocturne <= 380 cB > Compute-Follows-Heat` (`20,50 kg`, `68 000 cm³`).
5. **Plan 5 — Poulailler mobile modulaire hivernisable et zéro-céréales (`MobileChickenTractorAndEggMobileBlueprintV50`) :** Sans dalle de béton, grillage `12,7 mm` + jupe anti-fouissement, `<= 520 cB` sans coq, abreuvoir `20,0 L` et auget `BSFL`, porte automatique solaire sur **Sodium-ion (`-20 °C`)** avec verrouillage gravitaire manuel, évolutif du Stade 1 (cour de triplex, déplacement `24 h`) aux Stades 2/3 (attelage triporteur `Scénario Bêta` en corridor vert et verger `Scénario Êta`) (`44,00 kg`, `148 000 cm³`).
6. **Plan 6 — Trousse modulaire de boulangerie artisanale, pâtes et pizza (`ModularArtisanBakeryAndPastaToolsetBlueprintV50`) :** `6` outils `GN 1/1` sans PTFE ni colle : pierre/acier de cuisson `6,0 mm` (`573 150 mK` / `300 °C`) + pelle *Kigumi*, laminoir `304` + filières en bronze sans plomb (manuel ou moteur `24V CC` avec coupure couvercle `< 10 ms`), claies de séchage `GN 1/1` empilables, cloche fonte à vapeur, chambre de pousse isolée en laine à PID (`+- 500 mK`) et moulin sur pierre à froid (`<= 40,0 °C`) avec manchon dédié sans gluten (`18,50 kg`, `52 000 cm³`).

---

## 8. Liaison architecturale du Conseil Horizon v3.2 (*L'Architecture du Temps Illimité* — D1–D8)

| Dimension du Conseil Horizon | Liaison canonique pour `SCN-ALPHA-FAB` (`alpha_fabrication/qc/`) |
| :--- | :--- |
| **1. Régime des membres ($N_s$) et formule $V_i(t) = 1 + R_i(t)$ (`CCI-2`)** | $N_s = 1 \to 6$ artisans actifs par baie ($V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$), couplés au Pilier II (`Scénario Kappa`) où l'exécution de **rétrofits Stade II** permet aux nouveaux arrivants (`R_i(0) = 0`) d'acquérir leur poids initial $\Delta R_i$. |
| **2. Lentille Couche 6 et localisation SI à la bordure (`CCI-1`, `CCI-3`)** | ***La Lentille de l'Atelier*** (usure mécanique, heures de broche, baux d'outils), traduisant les unités québécoises (`"2×4"`, `"3/4 de pouce"`, `"calibre #16"`) en entiers SI `um` tout en garantissant `0` télémétrie en $R_0$ (`PersonalSlotIntent`). |
| **3. Bail spatial d'hyperviseur de nœud enveloppant (`CCI-4`)** | Plafonds acoustiques `<= 850 cB` jour / `<= 500 cB` soir / `<= 380 cB` nuit résidentielle, alimentation `4 500 000 mW` (`4,5 kW`) sur micro-réseau `48V CC` avec îlotage `< 16 ms` Hydro-Québec / `CSA`, et poussières `<= 50 000 ng/m³`. |
| **4. Franchisage ouvert, cascade L4 et libération matérielle Stade I$\to$III (`CCI-5`, `CCI-6`)** | Cascade BPMN en 3 niveaux (`Tier 1` SI $\to$ `Tier 2` substitution $\to$ `Tier 3` Diff sémantique) et transition complète du Stade I récupéré (avec verrouillage `LiFePO4` `<= 0,0 °C` et cellules Sodium-ion `-20 °C`) vers le Stade II hybride RISC-V et le Stade III natif à suivi harmonique des roulements (`Zero-Stat Liberation`). |

---

## 9. Les Cinq Perspectives et consensus unanime du Conseil architectural

| Perspective du Conseil | Représentant disciplinaire | Contribution structurante au Scénario Alpha (`Montréal / QC`) |
| :--- | :--- | :--- |
| **Concepteur de jeu (*Game Designer*)** | Conception des systèmes et boucle Oasis | Progression graduelle de l'établi de sous-sol à l'atelier multi-baies, circulation de la Bibliothèque d'outils, rétrofits de réparation et créneaux personnels $R_0$ non surveillés dans Oasis. |
| **Ingénieur moteur (*Game Engineer*)** | Architecture C++20 ECS et simulation | Composants orientés données (`WorkshopCapacityComponent`, `MaterialStockLotV50`, `ToolLibraryLockerComponent`, `PersonalTimeSlotComponent`), zéro flottant (`um`, `mg`, `mW`, `uJ`, `bp`) et harnais déterministe vérifiant le stockage `cm³` et la masse `mg`. |
| **Spécialiste de la Pile Souveraine** | Architecte systèmes des 7 couches | Étanchéité des sockets POSIX (`l1_l2.sock` à `l6_l7.sock`), sécurité temps réel Couche 2 (`LOTO < 5 ms`), compensation bilatérale `BCC` à somme nulle pour les assemblages fédérés et vétos de conscience des postes. |
| **Penseur Solarpunk** | Écologiste industriel biorégional | Localisme cosmopolite adapté au bouclier laurentien (`CSA O86`, laine du Québec, zéro colle), éradication de l'obsolescence programmée et sobriété partagée contre l'accumulation individuelle d'outils. |
| **Spécialiste du domaine** | Ingénieur manufacturier et juriste québécois | Taxonomie multimodale (5 baies), cascade BPMN de 3 niveaux, conformité `CNESST / RSST / CSA Z460`, **Projet de loi 29** (droit à la réparation du Québec), commodat `C.c.Q.`, coopérative de solidarité et `FUS`. |

**Déclaration de ratification :** Consensus unanime atteint sur les Cinq Perspectives. Le Conseil affirme que la souveraineté matérielle exige le contrôle local des plans, des outils et de la réparabilité sans surveillance ni obsolescence.
