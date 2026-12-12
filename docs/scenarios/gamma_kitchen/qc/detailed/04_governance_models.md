# 04 — Modèles de gouvernance multi-échelle dans les deux domaines : le Nœud de Culture et le Nœud de Cuisine/Boulangerie à double boucle (`SCN-GAMMA-KITCHEN`)

* **Index du répertoire :** [README.md](./README.md) | **Scénario conceptuel principal (`fr-ca`) :** [../README.md](../README.md)
* **Spécification anglaise (`en-us`) :** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)
* **Édition Brésil & Lusophonie (`pt-br`) :** [../../bra/detailed/04_governance_models.md](../../bra/detailed/04_governance_models.md)

---

## 1. Souveraineté polycentrique en double domaine et formule de voix unifiée (`CCI-2`, `D3`, `D4`, `D8`)

Le Scénario Gamma démontre comment deux communautés de pratique distinctes — **(B) la Guilde d'agroécologie boréale et de conservation des semences ($N_{s,\mathrm{cult}}$)** et **(A) la Guilde culinaire et boulangère ($N_{s,\mathrm{hearth}}$)** — gouvernent leur propre domaine avec `100 %` d'autonomie de métier tout en se coordonnant stœchiométriquement pour nourrir $N_p$ convives du voisinage et les invités non membres du Chemin 4 :

1. **Gouvernance interne restreinte aux gardiens actifs de chaque nœud ($N_{s,\mathrm{cult}}$ et $N_{s,\mathrm{hearth}}$) :**
   Dans le **Nœud de Culture** comme dans le **Nœud de Cuisine**, la Couche 5 (`col-kmsd`) calcule le droit de vote exclusivement sur les membres actifs selon la formule constitutionnelle unifiée :
   $$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$$
   * Dans le **Nœud de Culture ($N_{s,\mathrm{cult}}$)**, maraîchers et gardiens de semences gouvernent les planches Keyline, les serres hydroniques, les rotations d'engrais verts hivernaux et le sylvopastoralisme sans être mis en minorité par des consommateurs externes ; parallèlement, le socle civique non décroissant $B = 1$ ($N_{s,\mathrm{cult}} > R_i(t) + 2$) empêche qu'un agronome chevronné monopolise les décisions.
   * Dans le **Nœud de Cuisine ($N_{s,\mathrm{hearth}}$)**, boulangers et cuisinières gouvernent la fermentation du *poolish*, les fournées et la salubrité (**Boucle 1**), tandis que les $N_p$ convives orientent les quantités par les baux anonymes `AnonymousAppetiteLeaseV50` (**Boucle 2**), dans le respect du **Pilier constitutionnel I** (`8 500 bp` de classiques vérifiés / `1 500 bp` de *montage* validés par les cellules de pesée en Couche 2).
2. **Appariement stœchiométrique horizontal (`fabaceae_cultivars` $\longleftrightarrow$ `pea_to_soup_needs`) :**
   Plutôt que de fusionner jardiniers et cuisiniers dans un comité centralisé bureaucratique, les deux nœuds coopèrent par une **entente déclarative d'approvisionnement et de retour organique** :
   * Le Nœud de Cuisine projette son vecteur agrégé sur 90 jours (`pea_to_soup_needs.jsonld`) et renvoie `100 %` des rognures pré-consommation, os de bouillon et bacs rincés **Gastronorm GN 1/1 (`530 x 325 mm`)** vers le bioréacteur `BSFL` tempéré et le compost thermophile hivernal du `Scénario Mu` (`>= 55 °C` / `72 h`).
   * Le Nœud de Culture livre pois jaunes, patates, légumes-racines, fines herbes, champignons et œufs sans grain en caisses `GN 1/1` tout en réservant `>= 1 000 bp` (`10 %`) des récoltes fraîches pour l'accueil Chemin 4 (`R0_GUEST`).

---

## 2. Matrice de gouvernance selon les phases du cycle de vie et les échelles humaines

| Phase et intention | Lot domestique solitaire ($N_{s,\mathrm{cult}} = 1, N_{s,\mathrm{hearth}} = 1, N_p = 1$) | Ruelle verte unifiée + Cuisine de quartier ($N_{s,\mathrm{cult}} = 4, N_{s,\mathrm{hearth}} = 5, N_p = 50 \to 500$) | Fédération biorégionale du Saint-Laurent ($N_s = 20 \to 100+, N_p = 500 \to 2\,500+$) |
| :--- | :--- | :--- | :--- |
| **1. Genèse en double domaine (`GenesisIntent`)** | **Compagnon de cour et de cuisine ($V_1 = 100\,\%$) :** Un même ménage pilote le carnet de jardin et le garde-manger sans aucune réunion. | **Semis clé en main coordonné (`D5`) :** Les jardiniers sèment la ruelle verte Keyline (`CultivationFacilityBlueprint`) et les cuisinières la cuisine de rez-de-chaussée (`HearthFacilityBlueprint`), verrouillant `domesticCareTokenMinting: 0`. | **Appariement polycentrique ceinture-quartier :** Plusieurs fermes périurbaines (Montérégie, Lanaudière, Estrie) s'apparient avec des cuisines de triplex via les tournées réfrigérées du `Scénario Bêta`. |
| **2. Récolte, menu et sécurité trophique/allergénique** | Minuteurs automatisés Bigelow $F_0$ (`>= 394 150 mK` en autoclave), pH (`<= 4 600 mpH`) et rotation avicole de 30 jours assistent l'opérateur unique. | **Verrous constitutionnels + Frein de fin de semaine :** `human_edible_grain_fed_mg == 0`, `syntheticPesticideUg == 0`, Bigelow $F_0$ et disjonction `BBS+` imposés par le matériel ; les baux `12 h` évitent tout gaspillage lors des départs spontanés. | **Compensation saisonnière `BCC` (`R2–R4`) :** Les surplus d'automne (pommes, pois secs, courges, blé entier, sirop d'érable) se compensent à somme nulle entre vallées tandis que les repas locaux restent `100 %` gratuits. |
| **3. Évolution couplée (`EvolutionIntent`)** | Ajout libre de planches, serre froide, citernes ou capteurs LoRa Sodium-ion `-20 °C`. | **Porte de maturité du sol et porte hivernale de 90 jours de caveau :** Impossible de réduire les achats `GPO` ($\Delta D_{\mathrm{agro}} < 0$ ou $\Delta D_{\mathrm{food}} < 0$) sans un canari Oasis de `10 000 ticks` à `-25 °C` prouvant $\mathcal{F}_{\mathrm{cultivation}} \ge 8\,000\,\mathrm{bp}$ et `>= 90 jours` de réserves en caveau. | **Clause de non-régression trophique et ontologique :** Aucune assemblée ne peut autoriser l'alimentation de bétail en céréales humaines, l'épandage de pesticides synthétiques ou les semences brevetées stériles ; respect permanent des traités biorégionaux de *Tiohtià:ke / Mooniyang*. |
| **4. Ratification ontologique bidirectionnelle (`OntologyLifecycleIntent`)** | Recettes familiales et notes phénologiques québécoises vivent librement dans $G_{\mathrm{dialect}}$. | Les mesures vernaculaires (`tasses`, `c. à soupe`, `%`) compilent via le **Foncteur de localisation SI** ; les cascades de four Niveaux 1 et 2 s'adaptent automatiquement. | Les mises à jour `agro:` $\leftrightarrow$ `need:` et nouveaux registres PID/LoRa Stade II sont ratifiés sous $V_i(t) = 1 + R_i(t)$ dans les deux guildes. |
| **5. Fermeture en 6 portes (`DecommissionIntent`)** | Semis d'engrais vert d'automne et mise en conserve avant fermeture. | **Verrous en 6 portes Sol vivant & Zéro gaspillage :** Un nœud de culture ne peut fermer sans récolter, archiver ses semences (`r >= 3`), reloger ses volailles et **sceller le sol sous un couvert végétal** ; une cuisine ne peut fermer sans relais à `100 %` des convives/Chemin 4 et transfert sans déchet du levain et du caveau. | **Supermajorité (`>= 8 000 bp`) et archivage Alexandrie :** Mères de levain, mycéliums et semences patrimoniales vérifiés sur `r >= 3` biobanques régionales du `Scénario Iota`. |

---

## 3. Hyperviseurs de nœud enveloppant et jurisprudence à deux vitesses (`D4`)

1. **Domaine B — Enveloppe de parcelle agricole et micro-élevage (`Enveloppe de ruelle verte`) :**
   * **Bail physique SI (`EnvelopingBoundaryLeaseV50`) :** Polygones de bacs (`mm`), débit pluvial/marais filtrant (`mL/s`), zéro ruissellement chimique (`0 ug/L`) et plafonds acoustiques (`5 200 cB` jour / `3 500 cB` nuit — la porte isolée du poulailler reste fermée jusqu'à `07 h 30` afin qu'aucune poule Chantecler ne réveille les triplex voisins).
   * **Voie rapide Couche 2 (`priority: 999`) :** Si un orage ou la fonte printanière menace de saturer un jardin de pluie ou si une chute soudaine vers `-25 °C` refroidit la serre, les actionneurs de Couche 2 ouvrent les déversoirs d'urgence et augmentent instantanément les vannes hydroniques de récupération thermique du `Scénario Zero`/`Epsilon` (et basculent sur micro-réseau îloté `< 16 ms` en cas de verglas sur le réseau Hydro-Québec).
   * **Voie lente de compilation de précédents sémantiques :** Si le brassage d'un bac `BSFL` ou d'un composteur près d'une galerie cause une gêne olfactive l'après-midi, `col-execd` soumet un **Diff sémantique en Couche 6** proposant un précédent compilé : `+ Restreindre l'ouverture du bioréacteur BSFL et le retournement du compost aux heures de ventilation filtrée sur charbon (10 h 00–14 h 00) lorsque le vent est inférieur à 15 km/h`.
2. **Domaine A — Enveloppe du foyer de rez-de-chaussée (`Hyperviseur d'immeuble / triplex`) :**
   * Applique `<= 6 800 cB` en cuisson / `<= 4 500 cB` tôt le matin (`04 h 30–06 h 30`) pour le pétrissage silencieux, un plafond électrique de `6 000 000 mW` sur bus `48V CC` (`120V/240V 60 Hz` à la frontière) et la récupération thermique `+4 500 mK` vers le préchauffage d'eau chaude sanitaire et les serres hivernales.


---

## 4. Preuves exactes de gouvernance en entiers 64 bits signés (`v3.5`)

Chaque réserve de garde-manger de 90 jours, plancher inconditionnel `R0_GUEST`, seuil d'hygiène thermique, plafond d'humidité anti-mycotoxines et sceau sol vivant du Scénario Gamma s'exécute dans Le Grand Livre Thermodynamique strictement en arithmétique entière 64 bits.

### 4.1 Réserve hermétique 90 jours et plancher de repas ouverts `R0_GUEST` (`>= 1 000 bp`)

Étant données les kilocalories sèches stockées $E_{\text{larder,kcal}}$ pour $N_{\text{diners}}$ résidents sur une base de $2200\,\mathrm{kcal/jour}$, plus les bols ouverts `R0_GUEST` $M_{\text{guest}}$ sur $M_{\text{total}}$ repas quotidiens :

$$D_{\text{larder}} = \left\lfloor \frac{E_{\text{larder,kcal}}}{N_{\text{diners}} \times 2200} \right\rfloor \ge 90\,\mathrm{jours}, \qquad R_{\text{guest,bp}} = \left\lfloor \frac{M_{\text{guest}} \times 10000}{M_{\text{total}}} \right\rfloor \ge 1000$$

* **Vérification numérique :** Avec $N_{\text{diners}} = 120$, $E_{\text{larder,kcal}} = 26400000\,\mathrm{kcal}$, $M_{\text{guest}} = 18$ et $M_{\text{total}} = 150$ :
  $$D_{\text{larder}} = \left\lfloor \frac{26400000}{264000} \right\rfloor = 100\,\mathrm{jours} \ge 90\,\mathrm{jours}, \qquad R_{\text{guest,bp}} = \left\lfloor \frac{180000}{150} \right\rfloor = 1200\,\mathrm{bp} \ge 1000\,\mathrm{bp} \quad (\text{CONFORME})$$

### 4.2 Fenêtre d'hygiène thermique (`74 °C` / `60 °C` / `<= 4 °C`) et plafond d'humidité des grains (`<= 1 200 bp`)

Chaque bac de service et silo hermétique vérifie en continu quatre inégalités entières :

$$T_{\text{core}} \ge 347150\,\mathrm{mK}, \qquad T_{\text{hot}} \ge 333150\,\mathrm{mK}, \qquad T_{\text{cold}} \le 277150\,\mathrm{mK}, \qquad H_{\text{grain,bp}} \le 1200\,\mathrm{bp}$$

* **Vérification numérique :** Cuisson à cœur `349 150 mK` (`76,0 °C`), chaud `337 150 mK` (`64,0 °C`), chambre froide `276 150 mK` (`+3,0 °C`), humidité grains `1 080 bp` (`10,8 % <= 12,0 %`) (`CONFORME`).
* Toute dérive thermique détourne proprement le bac vers la bioconversion BSFL (`FOOD-04`) ; toute humidité `> 1 200 bp` active la boucle solaire déshydratante (`FOOD-03`).

### 4.3 Alimentation inconditionnelle, sceau sol vivant et verrou anti-capture

1. **Zéro filtrage alimentaire :** `unconditionalMealFeeBcc == 0`, `allergenBbs64MaskActive == true` et `parallelPlantBasedParityActive == true`.
2. **Sol vivant et intégrité agroécologique :** `silvopastureMinRestDays >= 35`, `humanEdibleGrainFedMg == 0`, `syntheticPesticideUg == 0`, `coverCropLivingSoilSealed == true` et $\mathcal{F}_{\mathrm{gamma}} \ge 8000\,\mathrm{bp}$.
3. **Quorum anti-capture :** La gouvernance cuisine/ferme impose $N_s > R_i(t) + 2$, empêchant tout groupe de tarifer les repas, de relâcher le contrôle allergènes, d'épandre des pesticides ou de laisser le sol nu au déclassement (`SCHEMA_VIOLATION_MEAL_GATEKEEPING_OR_ALLERGEN` / `SCHEMA_VIOLATION_THERMAL_SAFETY_OR_SOIL_MINING`).
