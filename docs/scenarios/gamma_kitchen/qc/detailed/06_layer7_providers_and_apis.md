# 06 — Interfaces Couche 7 dans les deux domaines : Rétrofits grand froid LoRa/PID, Achats groupés `GPO`, `MAPAQ` / `RCCQ` et Carapace civiliste québécoise (`l6_l7.sock` / `col-adversaryd`) (`SCN-GAMMA-KITCHEN`)

* **Index du répertoire :** [README.md](./README.md) | **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Quarantaine des échanges agricoles et culinaires externes (`col-adversaryd`)

Le **Domaine B (Nœud de Culture)** et le **Domaine A (Nœud de Cuisine collective et Boulangerie)** communiquent avec l'économie marchande et les organismes publics de Couche 7 uniquement par `/run/collective/ipc/l6_l7.sock` vers `col-adversaryd` (carapace coopérative du `Scénario Epsilon` isolée sur `VLAN 40`) :
* **Prix interne strictement nul pour les récoltes et les repas (`domesticCareTokenMinting == 0`) :** Aucun légume livré du potager ni aucune gamelle servie à la cuisine collective ne porte de prix interne ni de jeton dans le Grand Livre Thermodynamique.
* **Étanchéité absolue des profils alimentaires et des gardiens de semences (`Loi 25` / `CAI`) :** Les bons de commande de gros suppriment `100 %` des profils domestiques `DietaryNeedIntent` et des coordonnées précises de banques de semences avant de franchir `l6_l7.sock`.
* **Priorité au socle interne et arrêt automatique à $\Phi_t = 0\text{ CAD}$ :** Toute vente transitoire externe de surplus biologiques, de pains au levain ou de paniers *Fermiers de famille* est matériellement bloquée tant que `100 %` des repas des résidents, la réserve de `1 000 bp` (`10 %`) pour les invités Chemin 4 et la réserve hivernale de `>= 90 jours` en caveau/garde-manger ne sont pas comblés — puis s'arrête automatiquement chaque mois dès que les factures résiduelles du nœud ($\Phi_t$) atteignent `0 CAD`.

---

## 2. Catalogue des interfaces Couche 7, rétrofits matériels et boucliers juridiques québécois

### 2.1 Catégorie A — Progression matérielle Stade I $\to$ Stade II/III en climat boréal (`D7`)

| Domaine et niveau matériel | Interface Couche 2 et adaptation hivernale québécoise | Rôle métrologique et Preuve de garde |
| :--- | :--- | :--- |
| **Nœud de Culture (Domaine B) : Citernes et minuteries récupérées (Stade I) $\to$ Nœuds LoRa/RISC-V ouverts grand froid (Stade II)** | • **Stade I :** Citernes IBC récupérées isolées sous serre ou enterrées sous le seuil de gel (`>= 1,5 m`), électrovannes `12V`/`24V`.<br>• **Stade II (`D7`) :** **Cartes solaires ouvertes RISC-V / ESP32-C6 LoRa** (`Scénario Alpha`/`Pi`) alimentées par batteries **Sodium-ion** jusqu'à `-20 °C` (avec verrouillage strict de charge `LiFePO4` sous `<= 0,0 °C` / `273 150 mK`), lisant l'humidité du sol (`bp`), la température racinaire `DS18B20` (`1 mK`) et les boucles hydroniques des serveurs du `Scénario Zero`. | Automatise l'irrigation antigel hors-sol ou en serre passive à mur thermique, déclenche les vannes de chauffage en Voie rapide contre le gel `-25 °C` (`248 150 mK`) et émet des Preuves de garde en Couche 3. |
| **Nœud de Cuisine (Domaine A) : Fours, chambres froides et thermopompes (Stade I) $\to$ Rétrofits PID ouverts, `R290` et îlotage `< 16 ms` (Stade II)** | • **Stade I :** Sondes `PT100` 4 fils (`MAX31865`, `1 mK`), électrodes de pH en verre (`1 mpH`), balances `HX711` (`1 mg`) et thermopompes **R290 grand froid** pour chambres froides et maintien du caveau (`4–8 °C`).<br>• **Stade II (`D7`) :** **Cartes ouvertes RISC-V PID + relais SSR + injection de vapeur** sur bus interne **48V CC TBTS** derrière onduleur d'autoproduction **Hydro-Québec** (`120V/240V 60 Hz` `CSA C22` / `IEEE 1547`, îlotage `< 16 ms` en cas de verglas). | Impose la **porte de pasteurisation Bigelow $F_0$** (`>= 347 150 mK` pendant `120 000 ms`), la **porte antibotulisme** (`<= 4 600 mpH`) et protège la chaîne du froid même lors d'une panne de réseau hivernale du type *Grand Verglas de 1998*. |
| **Convergence des contenants dans les deux domaines : Bacs Gastronorm `GN 1/1` (`530 x 325 mm`, `D2`)** | Les caisses ajourées inox `GN 1/1` du jardin s'emboîtent directement dans les laveuses, chariots de boulangerie, fours et **triporteurs à pneus cloutés du `Scénario Bêta`**. | Élimine les caisses plastiques jetables fragilisées par le gel et réduit le **coût de remplacement écologique ($\lambda_{\mathrm{ERC}}$)**. |

---

### 2.2 Catégorie B — Achats groupés coopératifs (`GPO`), grains entiers et semences du patrimoine (`l6_l7.sock`)

| Fournisseur / Canal | Contrat API dans `col-adversaryd` | Règle de baisse de dépendance ($D_{\mathrm{agro}}, D_{\mathrm{food}} \to 0$) |
| :--- | :--- | :--- |
| **Réseaux de semences patrimoniales québécoises, carrières de basalte et `GPO` minéral** | • `POST /api/v1/gpo/orders` (Achat coopératif de poudre de basalte reminéralisante, inoculants mycorhiziens, semences patrimoniales reproductibles et contenants `GN 1/1` inox `304`/`316L`)<br>• Échanges pair à pair sous l'exemption non commerciale de la ***Loi sur les semences* (`L.R.C. 1985, c. S-8`)** et l'engagement **Open Source Seed Initiative (`OSSI`)** / *Semences du patrimoine du Québec*. | Chaque kilogramme importé s'inscrit au Registre de dépendance héritée ($D_{\mathrm{agro}}$), guidant la production locale de biocarbone/struvite (`Scénario Mu`/`Zeta`) et l'autoproduction de semenceaux jusqu'à $D_{\mathrm{agro}} \to 0$. |
| **Traités biorégionaux de grains entiers du Québec et `GPO` en barils consignés (`SovereignStapleSourcingLadderV50`)** | • Contrats directs avec meuneries et producteurs biologiques de Montérégie, Lanaudière et Estrie (tournées `Scénario Bêta`) & `GPO` transitoire du `Scénario Epsilon` pour **blé panificable, blé dur, sarrasin et riz brun en grains entiers non moulus (`<= 13,0 %` d'humidité en barils consignés, conservation `3–5 ans`)**, huiles de caméline/tournesol pressées à froid, sirop d'érable en bidons inox et sel marin des Îles-de-la-Madeleine (`reusableBulkContainerReturnVerified == true`). | Supprime les sacs de farine en plastique au détail (`wholeGrainBerryStorageRatioBp >= 8000`) grâce à la mouture sur pierre à froid sur place (`<= 40,0 °C`, acheminant `15–20 %` de son tamisé vers les bûches à champignons du `Scénario Êta`), basculant l'Anneau 4 (`GPO` L7) vers les traités directs de l'Anneau 3. |

---

### 2.3 Catégorie C — Ventes transitoires sous carapace coopérative québécoise ($\Phi_t \to 0\text{ CAD}$)

| Juridiction et canal | Mécanisme légal / API dans `col-adversaryd` | Coupure constitutionnelle automatique à $\Phi_t = 0\text{ CAD}$ |
| :--- | :--- | :--- |
| **Carapace coopérative québécoise : Coopérative de solidarité (`Loi sur les coopératives`, `RLRQ`, c. C-67.2), *Fermiers de famille* (`Équiterre`) & `MAPAQ`** | • Facturation externe, TPS/TVQ et comptes bancaires de la **Caisse d'économie solidaire Desjardins** strictement isolés sur `VLAN 40` dans `col-adversaryd`.<br>• Vente transitoire de surplus de paniers maraîchers *Fermiers de famille*, de pains au levain ou approvisionnement local de CPE et d'écoles de quartier avec permis de transformation alimentaire **`MAPAQ`** et traçabilité thermique/pH automatisée (*Loi sur l'économie sociale*, `RLRQ`, c. E-1.1.1). | Coupe automatiquement toute vente commerciale mensuelle dès que les factures résiduelles municipales (eau, taxes scolaires/foncières, Hydro-Québec : $\Phi_t$) atteignent `0 CAD`, redirigeant tout surplus subséquent vers les cuisines collectives voisines sans contrepartie financière. |

---

### 2.4 Catégorie D — Bouclier juridique québécois : Cuisines collectives (`RCCQ`), Agriculture urbaine de Montréal, `CARTV` et `Loi 25`

| Domaine défensif | Cadre législatif québécois et application technique | Vérification à la Porte 5 de mise hors service |
| :--- | :--- | :--- |
| **Nœud de Culture : Agriculture urbaine, poules urbaines, semences patrimoniales et `CARTV`** | • **Règlements d'arrondissement de la Ville de Montréal** (agriculture urbaine, ruelles vertes, poulaillers urbains sans coq conformes au plafond sonore `<= 520 cB` et à l'hygiène sans béton) + **Fiducie d'utilité sociale (`FUS`, `art. 1270 C.c.Q.`)** ou crédit de taxes agricoles `MAPAQ` pour les terrains nourriciers.<br>• **Exemption d'échange non commercial des semences patrimoniales** (*Loi sur les semences*) et documentation cryptographique compatible avec le **Conseil des appellations réservées et des termes valorisants (`CARTV`)** pour la certification biologique sans frais d'audit corporatifs. | Les journaux `AgroPastoralBatchAttestation` signés matériellement (`humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`, `>= 30 jours` de repos) prouvent la régie biologique intégrale sans exposer les jardiniers. |
| **Nœud de Cuisine : Cuisines collectives (`RCCQ`), don alimentaire (`C.c.Q.`) et confidentialité (`Loi 25` / `Loi 101`)** | • **Association non dotée de la personnalité morale (`art. 2186, 2267–2279 C.c.Q.`)** ou OBNL (Partie III, *Loi sur les compagnies*, `RLRQ`, c. C-38) sur le modèle du **Regroupement des cuisines collectives du Québec (`RCCQ`)**, et partage gratuit hors champ commercial de la ***Loi sur les produits alimentaires* (`MAPAQ`, `RLRQ`, c. P-29)**.<br>• **Exonération de responsabilité du donateur alimentaire de bonne foi (`art. 1471 C.c.Q.`)** appuyée par la preuve matérielle Bigelow $F_0$ et pH.<br>• **`Loi 25` (`CAI`) & Art. 5 Charte québécoise (`RLRQ`, c. C-12)** pour la confidentialité absolue des allergies ; **`Loi 101 / Loi 96`** pour les interfaces et étiquettes en français. | Prouve à la **Porte 5** que l'entraide culinaire interne est non marchande (`domesticCareTokenMinting == 0`) et que zéro table nominative de régimes alimentaires, d'allergies ou de semenciers n'a jamais traversé `l6_l7.sock` (`zeroOutboundDietaryProfileVerified == true`). |


---

## 3. Nomenclature matérielle Stade I `v3.5` (Console IP65 cuisine, sondes PT1000, silo hermétique et trousse BSFL/Keyline)

Tout le matériel Stade I de cuisine et d'agroécologie du Scénario Gamma est lavable au jet, réparable, hors ligne d'abord et élimine gaspillage alimentaire et pesticides :

| Sous-système | Matériel Stade I ouvert / COTS | Spécification salubrité / écologie | Frontière |
| :--- | :--- | :--- | :--- |
| **Console IP65 de cuisine et allergènes** | Écran E-Ink 10,3 po inox IP65 + lecteur NFC `ATECC608A` allergènes `BBS+` + hôte hors ligne RISC-V/ARM | Sert `/l6/gamma/hearth-pantry-console`, bols ouverts `0 BCC` et masques non corrélables 64 bits | Passe-plat (`R2`) |
| **Enregistreur thermique multi-sondes PT1000** | Sonde inox 316L à piquer + sondes PT1000 bain-marie et chambre froide + alarme locale | Vérifie `>= 347 150 mK` (`74 °C`) cœur, `>= 333 150 mK` (`60 °C`) chaud et `<= 277 150 mK` (`+4 °C`) froid | Cuisine / Froid (`R2`) |
| **Silo solaire déshydratant hermétique 90 jours** | Barils étanches à l'oxygène PEHD/inox + sondes capacitives d'humidité + ventilateur solaire au gel de silice | Maintient `>= 90` jours de calories sèches à `<= 1 200 bp` (`12,0 %`) contre les aflatoxines (`FOOD-03`) | Garde-manger (`R2`) |
| **Induction `6,0 kW` et récupérateur de cheminée** | Cuisinière commerciale induction 3 zones + serpentin inox de hotte préchauffant les bains publics `Zeta` | Respecte `<= 6 000 000 mW` et `<= 680 cB` tout en exportant `+4 500 mK` de chaleur fatale | Cuisine (`R2`) |
| **Trousse BSFL et sol vivant Keyline** | Bac ventilé auto-récolteur de larves de mouche soldat noire + tensiomètres de sol + filets solaires de pâturage | Valorise les restes (`humanEdibleGrainFedMg == 0`), impose `>= 35 j` de repos et `coverCropLivingSoilSealed == true` | Cour / Ferme (`R2`/`R3`) |
| **Flotte standardisée de bacs inox `GN 1/1`** | Bacs inox 304 empilables `GN 1/1`, couvercles couleur allergènes/végane et caissons isothermes `Beta` | Supprime les contenants jetables sur les tournées vélo-cargo `Beta` | Circulation (`R2`) |

---

## 4. Carapace québécoise (`FR-CA`) d'hygiène alimentaire (`MAPAQ`), terres agricoles (`CPTAQ`), élevage éthique et coopératives

Au Québec, le Scénario Gamma ancre la cuisine communautaire, le garde-manger de 90 jours et l'agroécologie Keyline directement dans les lois de Couche 7 via le `Scénario Epsilon` :

1. **Hygiène alimentaire et allergènes (*MAPAQ* — `RLRQ c. P-29`) :** Les cuisines communautaires opèrent sous la *Loi sur les produits alimentaires* (`RLRQ c. P-29`) et le *Règlement sur les aliments*, combinant l'attestation obligatoire *MAPAQ* (*Hygiène et salubrité alimentaires*) des cuisiniers aux journaux déterministes `74 °C` / `60 °C` / `4 °C` et à l'isolement strict des allergènes.
2. **Protection permanente du territoire agricole (*CPTAQ* — `RLRQ c. P-41.1`) :** L'agroforesterie Keyline et le sylvopâturage périurbain s'appuient sur la *Loi sur la protection du territoire et des activités agricoles* (`CPTAQ`, `RLRQ c. P-41.1`) et les `FUS` (`Zeta`) pour soustraire durablement les sols vivants à l'étalement urbain.
3. **Sylvopâturage éthique et abattoirs inspectés (`RLRQ c. B-3.1` et *MAPAQ*) :** L'élevage respectueux et la valorisation du cinquième quartier (*Tourtière du Lac-Saint-Jean*, *Cretons*, *Feijoada Completa* avec marmites véganes jumelles) respectent strictement la *Loi sur le bien-être et la sécurité de l'animal* (`RLRQ c. B-3.1`) et la traçabilité d'abattoirs inspectés *MAPAQ* (`humaneNoseToTailZeroWasteActive == true`).
4. **Cuisine collective et coopérative de solidarité (`RLRQ c. C-67.2`) :** Cuisines communes et paniers fermiers s'organisent en *Coopérative de solidarité* sans but lucratif (`RLRQ c. C-67.2`) ou en OBNL *Cuisine collective* (arrimé au *RCCQ*), maintenant les repas à `0 BCC` au Grand Livre Thermodynamique (`unconditionalMealFeeBcc == 0`).
5. **Confidentialité alimentaire non corrélable (*Loi 25*) :** Protège allergies et régimes par masques `BBS+` 64 bits sans identité civile sous la *Loi 25* (`RLRQ c. P-39.1`).

---

## 5. Procédures opérationnelles de terrain pour la cuisine communautaire et l'agroécologie (`FOOD-01`–`FOOD-06`)

### `FOOD-01` — Visiteur ou famille affamée arrivant sans préavis au souper (`R0_GUEST`)
1. **Déclencheur :** Un voisin non membre ou une famille de passage entre dans la salle à manger pendant le service du soir.
2. **Action automatisée :** L'équipe sert aussitôt des bols chauds depuis la réserve permanente `>= 1 000 bp` `R0_GUEST` à `0 BCC` (`unconditionalMealFeeBcc == 0`), en vérifiant les allergènes par cartes couleur sans pièce d'identité ni enquête de revenu.
3. **Suivi :** Les convives mangent en paix, repartent avec une gamelle inox au besoin ou donnent un coup de main à la vaisselle uniquement s'ils le souhaitent.

### `FOOD-02` — Masque `BBS+` 64 bits signalant une allergie grave arachides / crustacés / gluten
1. **Déclencheur :** Un convive badge sa carte `BBS+` non corrélable portant des bits d'anaphylaxie sur `/l6/gamma/hearth-pantry-console`.
2. **Action automatisée :** Le passe-plat illumine les bacs `GN 1/1` sûrs et les louches couleur dédiées, orientant le service vers le poste jumeau sans contamination croisée (`parallelPlantBasedParityActive == true`) sans enregistrer d'identité civile ni de dossier médical.
3. **Conclusion :** Deux responsables contrevérifient l'étiquette du plateau avant la remise.

### `FOOD-03` — Humidité des grains / manioc dépassant `1 200 bp` (`12,0 %`) par temps humide
1. **Déclencheur :** La sonde capacitive relève `1 260 bp > 1 200 bp` durant une semaine humide.
2. **Action automatisée :** Émet `SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING`, déclenche la recirculation solaire déshydratante jusqu'à retour `<= 1 100 bp` et suspend la mouture de ce baril.
3. **Rétablissement :** Les responsables passent une bandelette rapide anti-aflatoxines avant de rouvrir le lot pour la boulangerie.

### `FOOD-04` — Chambre froide au-dessus de `277 150 mK` (`+4,0 °C`) ou bain-marie sous `333 150 mK` (`60,0 °C`)
1. **Déclencheur :** Une sonde PT1000 relève un joint de chambre froide défectueux (`279 000 mK`) ou un élément chauffant coupé (`330 000 mK`).
2. **Action automatisée :** La console verrouille les bacs touchés hors service (`SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING`) et consigne les secondes entières passées en zone de danger.
3. **Rétablissement :** Les bacs ayant dépassé la fenêtre sûre partent aussitôt vers le bac BSFL (zéro enfouissement, zéro intoxication) pendant que le joint ou l'élément est réparé au `Scénario Alpha`.

### `FOOD-05` — Repos de pâturage inférieur à `35 jours` ou sol laissé nu avant l'hiver
1. **Déclencheur :** Le carnet de champ signale une parcelle pâturée il y a `29` jours (`< 35 jours`) OU une planche récoltée restée sans couvert avant le gel.
2. **Action automatisée :** Bloque la rotation animale prématurée et affiche l'alerte Porte 4 `coverCropLivingSoilSealed`.
3. **Rétablissement :** L'équipe dirige volailles ou animaux vers une bande Keyline reposée `>= 35 j` et sème seigle d'automne et trèfle incarnat pour sceller les racines vivantes avant la neige.

### `FOOD-06` — Tentative de facturer les repas, donner des grains comestibles aux BSFL ou épandre des pesticides synthétiques
1. **Déclencheur :** Une proposition vise à instaurer un tarif repas (`unconditionalMealFeeBcc > 0`), acheter du maïs pour les BSFL (`humanEdibleGrainFedMg > 0`) ou pulvériser un herbicide synthétique (`syntheticPesticideUg > 0`).
2. **Action automatisée :** La validation SHACL (`gamma:CommunalHearthAndKeylineAgroecologyShape`) bloque immédiatement avec `SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN` / `SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING`.
3. **Résolution :** La nourriture demeure inconditionnelle (`0 BCC`), les BSFL consomment exclusivement les restes inévitables et l'équilibre phytosanitaire repose sur les guildes de sol vivant.
