# Scénario Bêta — Module 04 : Modèles de gouvernance et jurisprudence à deux vitesses (Québec)

> **Navigation :** [Sommaire détaillé](./README.md) · [Module 03 : Interfaces et UX](./03_ui_ux_and_lenses.md) · [Module 05 : Processus BPMN](./05_bpmn_workflows.md) · [Sommaire Bêta](../README.md)

---

## 1. Équation unifiée de gouvernance en Couche 5 selon l'échelle $N_s$

L'ensemble des décisions coopératives du **Scénario Bêta** — attribution d'un créneau de tournée, ouverture d'une artère enterrée de ruelle, modification d'une carte `No-Transit` ou priorisation d'une navette de proximité — applique l'équation unifiée de la Couche 5 :

$$V_i(t) = 1 + R_i(t)$$

exprimée sans virgule flottante en points de base entiers sous la forme $10\,000 + R_{i,\mathrm{bp}}(t)$, où $R_{i,\mathrm{bp}}(t) \in [0, 10\,000]$ mesure l'enracinement de gouvernance (*Stewardship Rootedness*) bâti exclusivement par des tâches vérifiables de maintenance mécanique, de dégagement hivernal ou de médiation — jamais par achat ni par rétention d'attention. La portée de cette formule s'adapte dynamiquement à la taille du cercle $N_s$ :

| Régime d'échelle $N_s$ | Contexte Bêta typique au Québec | Mécanisme de décision et seuil de sécurité |
| --- | --- | --- |
| **Solo ($N_s = 1$)** | Courrier autonome de quartier ou détenteur d'un triporteur remisé en cour privée | Souveraineté d'usage personnel soumise aux garde-fous physiques invariants (vitesse `<= 12 km/h` en zone calme, verrouillage de charge `<= 273 150 mK`). Aucun vote externe sur l'itinéraire individuel. |
| **Dyadique ($N_s = 2$)** | Relais à deux entre un mécanicien d'atelier et une cuisine `Gamma`, ou deux triplex partageant un conduit enterré | **Droit de veto dyadique structuré :** toute minorité dépassant `3 333 bp` (`33,33 %`) bloque un passage à l'acte à `> 6 667 bp`, imposant une médiation immédiate plutôt qu'une imposition majoritaire entre voisins immédiats. |
| **Guilde de mobilité / ruelle ($N_s = 6$ à $N_s \ge 60$)** | Coopérative de solidarité de quartier (RLRQ, c. C-67.2), comité de ruelle verte ou cercle d'usagers `STM`/`REM` | **Plafonnement d'influence coopératif :** $N_s > R_i(t) + 2$, empêchant qu'un petit noyau d'anciens membres ne capture le conseil. Les décisions d'infrastructure requièrent un consentement élargi intégrant les non-cyclistes et personnes à mobilité réduite. |
| **Équilibre dormant ($\dot{r}_i \to 0$)** | Période d'accalmie hivernale ou artère stabilisée à maturité | Lorsque l'infrastructure roule sans incident et que le fonds de pièces `Open-BMS` est complet, le poids marginal supplémentaire tend vers zéro : la routine l'emporte sur la politique de réunion, libérant du temps de vie réel (*Temps souverain* `Scénario Tau`). |

---

## 2. Intégration de Stade II : Flotte existante vers `Open-BMS` et `VESC`

Au démarrage d'une artère dans un quartier montréalais (parc hétérogène de vélos cargos commerciaux, remorques usagées ou petits véhicules de déneigement), aucun participant n'arrive avec un équipement neuf conforme dès le jour 1. Le **Stade II** permet à n'importe quel gardien démarrant à $R_i(0) = 0$ d'intégrer la flotte coopérative :

1. **Rétrofit ouvert documenté (`ProofOfStewardshipRetrofitRecordV50`)** : Le membre remplace ou double le contrôleur propriétaire par un module ouvert (`Open-BMS` protégeant la charge `LiFePO4` à `0 °C` + cellule tampon sodium-ion `-20 °C`, et contrôleur moteur `VESC` bridé par micrologiciel vérifié) dans un atelier partenaire (`Scénario Alpha`).
2. **Accumulation vérifiable de points d'enracinement (`+250` à `+500 bp`)** : Chaque inspection de freins, équilibrage de roulement sous `1 400 000 ug_rms`, déblaiement d'accès pour fauteuil roulant ou livraison `HTLC` réussie sans bris de chaîne thermique ajoute de `+250` à `+500 bp` au poids local $R_{i,\mathrm{bp}}(t)$, plafonné de sorte qu'aucune personne ne puisse imposer un changement unilatéral à la guilde.

---

## 3. Garde-fous bicaméraux : Droits territoriaux, énergie, rivière et dignité

La gouvernance Bêta soumet toute optimisation logistique (`CVRP` ou équilibrage réseau) à quatre verrous bicaméraux non négociables :

1. **Veto territorial *Non-Transit* ($N_p$) et corridor autochtone / citoyen** : Les résidents d'une ruelle verte, une école primaire, une maison d'hébergement ou les gardiens de la paix territoriale (*Tiohtià:ke / Mooniyang*) peuvent inscrire un polygone `No-Transit` empêchant tout triporteur en transit de traverser leur tronçon. Seules les missions vitales `Scénario Chi` / `Scénario Upsilon` (soins cliniques urgents, sinistre, verglas critique) peuvent ouvrir temporairement ce verrou avec trace locale d'audit non nominative.
2. **Souveraineté du Levier rouge (`< 5 ms`) et plancher de batterie (`SoC >= 3 000 bp`)** : Dans le Domaine B (micro-réseau d'îlot de ruelle), aucun ordre automatisé d'équilibrage ne peut vider le banc d'un triplex ou d'un foyer sous `3 000 bp` (`30 %`), réservés au chauffage d'urgence et aux équipements médicaux (`Scénario Chi`). Tout occupant peut abaisser physiquement le Levier rouge mécanique en `< 5 ms` pour déconnecter son bâtiment sans permission logicielle.
3. **Intégrité hydrologique et ruisseaux enterrés (`>= 8 000 bp` de débit de base)** : Au dégel printanier ou lors d'orages estivaux, les pompes et bassins éponges de quartier ne peuvent jamais assécher un ruisseau urbain ou un milieu humide de ruelle en deçà de `8 000 bp` (`80 %`) de son débit écologique minimal mesuré à la jauge.
4. **Charte de mobilité dans la dignité humaine (Domaine C)** :
   - `accessibilityPriorityOverride` : Une personne utilisant un fauteuil roulant, un déambulateur hivernal ou accompagnée d'un jeune enfant jouit d'une priorité immédiate de répartition sans enchère financière (`0 CAD`, `0 BCC`).
   - `gpsTrackingHardwareInstalled == false` : Il est matériellement et statutairement interdit d'installer un mouchard GPS persistant à bord des navettes de quartier ou de profiler les déplacements individuels (`Loi 25` du Québec).
   - **Co-conception `STM` / `REM` / `exo`** : Les points de rabattement respectent la géométrie de quai (`<= 15 000 um` d'écart, pente `<= 1 000 bp`) et le tampon horaire `>= 420 s` pour éviter qu'un aîné ne rate la correspondance d'hiver.

---

## 4. Jurisprudence à deux vitesses du *Hyperviseur d'enveloppement*

La Couche 5 ne confie ni la sécurité physique immédiate à des votes en assemblée, ni la vie morale de quartier à des robots punitifs. Elle fonctionne comme un **hyperviseur d'enveloppement à deux vitesses** :

- **Voie rapide matérielle (`< 10 ms`, réflexe physique sans appel)** :
  - **Enveloppe acoustique et cinétique** : Plafond sonore vérifié à `8 200 cB` (`82 dBA`) le jour et abaissé automatiquement à `4 500 cB` (`45 dBA`) entre `22 h 00` et `07 h 00` ; activation du mode *Glisse silencieuse VESC* (`<= 12 km/h`) dans les zones apaisées et ruelles vertes.
  - **Enveloppe électrique et dimensionnelle** : Limitation de puissance active/régénérative `6 000 000 mW` nominal / `25 000 000 mW` crête selon le bus, interdiction stricte de recharge `LiFePO4` sous `273 150 mK`, et gabarit d'encombrement maximal sur trottoir ou ruelle `<= 2 400 000 um` (`2,4 m`).
  - Tout dépassement déclenche une réduction de couple instantanée en `< 10 ms` avant même qu'un conflit humain puisse naître.
- **Voie lente réparatrice (*Scénario Iota* / *Équijustice Montréal*)** :
  - Lorsqu'un désaccord survient sur l'horaire d'un quai, un bac mal rangé, l'usure prématurée d'une remorque ou une divergence sur un polygone `No-Transit`, aucune amende pécuniaire ni exclusion automatique n'est prononcée.
  - Le différend est transmis par paquet chiffré au cercle de justice réparatrice communautaire (*Scénario Iota*, s'inspirant des pratiques d'Équijustice au Québec et des cercles de concertation locale). L'accord issu de la médiation compile un **diff sémantique local** (*Semantic Diff*) mis à jour dans le règlement numérique du nœud de quartier — transformant chaque friction en règle de cohabitation plus sage pour les sept générations à venir.
