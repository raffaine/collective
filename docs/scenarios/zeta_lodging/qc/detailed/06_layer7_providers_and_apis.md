# Module 06 : Verrouillages antispéculatifs Couche 7 (`FUS art. 1270 C.c.Q.`, `FECHIMM`), ponts sanitaires `RLRQ, c. Q-2, r. 22 / NSF-41` et libération Stade III (`SCN-ZETA-LODGE`)

* **Scénario :** Scénario Zêta — Habitation démarchandisée en Fiducie d'utilité sociale (`FUS`) et Maisons de bains régénératrices (`SCN-ZETA-LODGE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)

---

## 1. Le pare-feu `R0_INTERIOR_DARK` et de confidentialité des résidents sur `l6_l7.sock`

Sur les deux domaines couplés (`ZetaDecommodifiedShelterNode` et `ZetaRegenerativeBathhouseNode`), le Scénario Zêta impose des frontières strictes de vie privée et de démarchandisation à travers `l6_l7.sock` :
1. **Zéro sortie de listes de résidents ou d'occupation des refuges (`Loi 25` / Charte québécoise art. 5) :** Aucune liste nominative de résidents, attribution de logement, allocation de refuge Havre de paix `< 500 ms` (`Scénario Omicron` / `§ 1974.1 C.c.Q.`) ou **Passe de refuge Voie 4 (`AnonymousShelterAndBathhouseSanctuaryPassV50`)** ne peut jamais traverser `l6_l7.sock` vers un registre externe ou municipal.
2. **Interdiction des objets connectés de surveillance et de la location touristique marchande :** Les thermostats en nuage, assistants vocaux, caméras de porte (`r0InteriorSensorsPermitted == false`) et plateformes commerciales d'hébergement à court terme (Airbnb/VRBO dans les îlots résidentiels $R_0/R_1$) sont constitutionnellement interdits (`internalRentBcc == 0`).
3. **Uniquement des preuves agrégées à la bordure extérieure du bâtiment :** Les autorités municipales montréalaises ou sanitaires du Québec (`MELCCFP` / `RBQ`) ne reçoivent que des attestations signées de bordure extérieure (par ex. `HRT` de `72 h` du marais filtrant, étanchéité `-32 Pa` du caveau au biocharbon, rétention d'eaux pluviales des ruelles bleues-vertes et capacité des citernes).

---

## 2. Catalogue des adaptateurs fonciers, fiscaux et sanitaires en Couche 7 (Profils Québec `QC` et Canada)

| Identifiant d'adaptateur L7 | Institution / Cadre juridique externe (`Québec / Canada`) | Direction et transformation assainissante via `l6_l7.sock` | Posture de souveraineté et repli ($D_t \to 0$) |
| :--- | :--- | :--- | :--- |
| **1. `zeta-l7-fus-coop-antimortgage-carapace`** | **Québec :** **Fiducie d'utilité sociale (`FUS`, art. 1270–1298 C.c.Q.)**, **Droit de superficie (`art. 1110 C.c.Q.`)**, **Coopérative d'habitation / solidarité (*Loi sur les coopératives*, RLRQ, c. C-67.2, modèle `FECHIMM` et `Milton-Parc`)** et **Résiliation urgente pour violence (`§ 1974.1 C.c.Q.`)**. | Retire à perpétuité le terrain et les triplex du marché immobilier spéculatif au sein d'un patrimoine d'affectation sans propriétaire (`FUS`) et protège les sorties urgentes `< 500 ms` sans délai ni pénalité. | Verrouillage foncier perpétuel ; zéro loyer interne au Grand Livre (`internalRentBcc == 0`, $D_t = 0$). |
| **2. `zeta-l7-fiscal-fus-ruelle-omega`** | **Québec / Montréal :** Statut d'exonération ou d'allègement municipal/scolaire (OBNL/coopérative/FUS reconnue, *Loi sur la fiscalité municipale*), crédits **Ruelles bleues-vertes** (Ville de Montréal) et **Fonds de dotation perpétuel du Scénario Oméga**. | Prépare des déclarations fiscales synthétiques sans données personnelles montrant la gestion pluviale sur place (`éponges urbaines`) et coordonne les versements avec la dotation `FUS` du `Scénario Oméga`. | Le rendement de la dotation perpétuelle couvre de façon permanente les taxes résiduelles ($\Phi_t = 0\text{ CAD}$). |
| **3. `zeta-l7-sanitary-q2r22-rbq-nsf41`** | **Québec / Canada :** ***Règlement sur l'évacuation et le traitement des eaux usées des résidences isolées* (`RLRQ, c. Q-2, r. 22` / `MELCCFP`)**, **Code de construction du Québec (`CCQ` / `RBQ` — mesures différentes RLRQ, c. B-1.1 art. 127–128)**, charpente bois **`CSA O86`**, `OIQ`/`OAQ`, électricité **`Hydro-Québec` / `CSA C22.2` (`IEEE 1547`)** et **`NSF/ANSI 41` / `350`**. | Preuve thermodynamique sortante sans PII : exporte des attestations signées confirmant `HRT >= 259 200 s` (`72 h`), pression du caveau `<= -25 Pa`, îlotage `< 16 ms` et rendement `DWHR >= 5 500 bp`. | Reçu de conformité sans état ; zéro socket de commande entrante. |
| **4. `zeta-l7-vlan40-transitional-ecolodge-shutoff`** | **Passerelle transitoire Stade I/II (`policy:commons_plus_l7_zero_bill`) :** Pavillons d'accueil périphériques isolés sur `VLAN 40` (sans accès aux cours $R_0/R_1$). | N'accepte des séjours payants externes qu'une fois `100 %` des logements résidents et le tampon refuge $\ge 500\,\mathrm{bp}$ assurés, et **se ferme automatiquement** chaque mois à l'instant où les obligations externes atteignent $\Phi_t = 0\text{ CAD}$. | Décommissionné définitivement dès la libération foncière Stade III ($D_t = 0$). |

---

## 3. Feuille de route en 3 stades vers la libération foncière et matérielle ($D_t \to 0\,\mathrm{bp}$)

| Stade de libération | Dépendance Couche 7 ($D_t$) | Posture foncière, d'enveloppe et d'assainissement hivernal |
| :--- | :--- | :--- |
| **Stade I : Pont vers le monde hérité et balise autonome** | `4 400 bp` $\to$ `2 100 bp` | Le nœud démarre via la **Voie B (`LEGACY_BEACON_BOOTSTRAP`)** dans un triplex coopératif ou un écovillage amortissant son emprunt foncier par des séjours périphériques sur `VLAN 40` ($\Phi_t \to 0\text{ CAD}$), retire toute domotique commerciale des logements $R_0$ et transfère le titre en `FUS` (`art. 1270 C.c.Q.`). |
| **Stade II : Rétrofits hybrides à spécification ouverte (`Scénario Alpha` + `Scénario Kappa`)** | `2 100 bp` $\to$ `120 bp` | Des apprentis `TIER_1` et fabricants `Scénario Alpha` installent des serpentins `DWHR` en cuivre (`OpenDWHR-55`, $\ge 5\,500\,\mathrm{bp}$), des ventilateurs CC sans balais sous dépression (`OpenVault-Neg25Pa`, $\le -25\,\mathrm{Pa}$), des thermopompes `R290` grand froid avec batteries Sodium-ion (`-20 °C`) / verrouillage `LiFePO4` à `0 °C`, des marais hors gel `72 h` et des distributeurs de clés en laiton `ATECC608A` (`ProofOfStewardshipRetrofitRecordV50`, `+\Delta R_i`). |
| **Stade III : Libération Zero-Stat native à spécification ouverte** | $D_t \to 0\,\mathrm{bp}$ ($\Phi_t = 0\text{ CAD}$) | Îlots de ruelle verte et coopératives sans dette en `FUS`, charpentes modulaires *Kigumi* (`Scénario Xi`, `CSA O86`) conformes aux charges de neige québécoises, maisons de bains `100 %` alimentées par chaleur résiduelle (`Zéro`/`Epsilon`/`Gamma`/`Thêta`), exportation de biocharbon-struvite vers `Scénario Mu`/`Êta` et autonomie micro-réseau `48 V CC` de `43 MJ/jour` avec îlotage `< 16 ms`. |

---

## 4. Démantèlement propre au décommissionnement (zéroïsation `< 100 ms`)

Lorsqu'un `NodeDecommissionIntent` atteint la **Porte 6** (après relogement sans éviction des résidents, fin de maturation des lots de biocharbon, réemploi des poutres *Kigumi* et vérification que le terrain reste perpétuellement verrouillé dans la `FUS` avec `internalRentBcc == 0` au Grand Livre L3), le démon `l6_l7.sock` détache tous les webhooks externes ($\Phi_t = 0\text{ CAD}$), et `col-kmsd` exécute une mise à zéro cryptographique déterministe en `< 100 ms` de toutes les clés privées `Ed25519`/`X25519` du nœud.
