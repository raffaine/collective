# Scénario Êta : Agroforesterie boréale et laurentienne, taillis rotatif, érablières nourricières et apothicairerie forestière (`SCN-ETA-COPPICE`)

* **Identifiant :** `SCN-ETA-COPPICE`
* **Onda / Vague horizontale :** Vague D (Terre régénératrice, déconstruction, matériaux et architecture)
* **Version anglaise canonique :** [../README.md](../README.md) ([Suite détaillée EN](../detailed/README.md))
* **Édition Brésil & Lusophonie (PT-BR) :** [../bra/README.md](../bra/README.md) ([Suite détaillée PT-BR](../bra/detailed/README.md))
* **Spécification complète versionnée :** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Suite d'ingénierie autopoïétique détaillée (`v3.3`) :** [detailed/README.md](./detailed/README.md) ([01 Identités & ontologies](./detailed/01_identities_and_ontologies.md) · [02 Intentions sémantiques](./detailed/02_semantic_intents.md) · [03 UI/UX & lentilles](./detailed/03_ui_ux_and_lenses.md) · [04 Modèles de gouvernance](./detailed/04_governance_models.md) · [05 Flux BPMN](./detailed/05_bpmn_workflows.md) · [06 Fournisseurs & API L7](./detailed/06_layer7_providers_and_apis.md))
* **Journal des décisions architecturales :** [../CHANGELOG.md](../CHANGELOG.md)

---

## 1. Portée visée et vision du domaine

Le Scénario Êta gouverne **la façon dont le collectif travaille en alliance vivante avec les forêts laurentiennes et boréales, les érablières nourricières, les guildes agroforestières pérennes à sept strates, les boisés en taillis rotatif, les bosquets mycologiques et les plantes médicinales indigènes**. Il boucle la chaîne de matières biologiques pour le bois de charpente conforme `CSA O86` (`Scénario Xi`), la menuiserie et les bois de lutherie (`Scénario Alpha`/`Lambda`), les fibres végétales et tanins naturels (`Scénario Nu`), les noix, petits fruits et sirop d'érable (`Scénario Gamma`) ainsi que les précurseurs phytothérapeutiques éprouvés (`Scénario Chi`).

À l'opposé de la coupe à blanc industrielle qui traite la forêt comme un gisement de pâte à papier, le Scénario Êta pratique une **sylviculture régénératrice multidécennale ancrée dans la réciprocité de *Tiohtià:ke*, *Mooniyang* et *Nitassinan*** :
* **Taillis rotatif et têtard (`5` à `25 ans`) :** Coupe sélective de saules (*Salix*), noisetiers à bec, bouleaux jaunes (merisiers), robiniers, peupliers faux-trembles et frênes en régénération sur cycles de `5` à `25 ans` où le système racinaire vivant et les réseaux mycorhiziens restent `100 %` intacts, séquestrant du carbone dans le sol tout en produisant des perches et des billes droites à chaque rotation.
* **Polygones sanctuaires des Arbres-Mères :** Imposition d'un veto constitutionnel inviolable en matériel et logiciel sur les pins blancs, érables à sucre et pruches centenaires, les corridors riverains (saumon/omble) et les habitats d'espèces vulnérables (tels que l'ail des bois ou le ginseng à cinq folioles).
* **L'Apothicairerie forestière :** Culture sur billes et cueillette éthique de champignons médicinaux et culinaires, d'écorces, de résines et d'herbes nordiques sous double essai toxicologique obligatoire.

---

## 2. Le portrait actuel (Couche 7) et ses failles structurelles

Dans les filières forestières et herboristes conventionnelles (Couche 7), la demande de bois, de papier et d'extraits végétaux provoque quatre dérives écologiques :

1. **Monocultures et coupes à blanc érosives :** Les exploitants rasent des bassins versants biodiversifiés, épandent des herbicides synthétiques contre les feuillus et replantent des peuplements équiennes vulnérables aux tordeuses, à l'assèchement des ruisseaux et aux mégafeux de cime (`Scénario Upsilon`).
2. **Séchoirs industriels fossiles et bois traité à l'arsenic (`CCA`) :** Le bois d'œuvre parcourt des centaines de kilomètres vers des séchoirs au gaz naturel avant d'être imprégné d'arséniate de cuivre chromaté (`CCA`) ou de créosote toxique qui lessive dans les jardins et interdit tout compostage ou pyrolyse sûre (`Scénario Mu`).
3. **Surexploitation des plantes sauvages :** Des filières commerciales de suppléments arrachent les populations sauvages d'ail des bois, de chaga et de plantes médicinales jusqu'à l'extinction locale sans suivi d'abondance.
4. **Extraits botaniques frelatés et non testés :** Les produits commerciaux dissimulent souvent métaux lourds, résidus de pesticides ou erreurs d'identification d'espèces toxiques (telles que les amanites à amatoxines).

---

## 3. Horizon élargi de fonctionnalités

Le Scénario Êta remplace la coupe industrielle à blanc et la cueillette prédatrice par huit boucles écologiques et inter-scénarios de long terme :

1. **Forêts nourricières à sept strates et taillis hivernal en dormance de sève (`HeavyTimberAndCoppiceIntent`) :** Gère des guildes agroforestières boréales et tempérées nordiques (canopée d'érable à sucre, noyer noir et caryer ovale ; sous-étage de pommiers rustiques, amélanchiers et poiriers ; taillis de bouleau jaune, cèdre blanc, saule et mélèze ; arbustes fixateurs d'azote comme l'aulne et l'argousier ; camerisiers, pimbinas et sureaux ; herbes pérennes, racines et lianes rustiques) où les coupes de taillis ne se déverrouillent que durant la **dormance hivernale de sève** ($< 278\,150\,\mathrm{mK}$ / `5,0 °C` moyenne plurijournalière en zone racinaire), avec débardage électrique sur neige durcie pour préserver les sols.
2. **Protocole de refus écologique dur (`Polygones sanctuaires des Arbres-Mères` / `ERR_MOTHER_TREE_SANCTUARY_VETO`) :** Les arbres-mères ancestraux, îlots mycorhiziens, chicots de nidification, bandes riveraines et colonies d'espèces vulnérables forment des polygones sacrés munis d'un veto matériel/logiciel absolu bloquant toute réquisition de coupe, quelle que soit la demande des ateliers.
3. **Plafond éthique de cueillette sauvage 1-sur-4 ($\le 2\,500\,\mathrm{bp}$ / `25,0 %` — `ForagingQuotaIntent`) :** La récolte de petits fruits sauvages, chanterelles, thé du Labrador, chaga et racines médicinales est plafonnée matériellement à $\le 2\,500\,\mathrm{bp}$ (`25,0 %` de l'abondance observée — et `0 bp` pour les espèces protégées comme l'ail des bois sauvage), laissant $\ge 75\,\%$ intacts pour la faune et la régénération.
4. **Séchoirs solaires à déshumidification hivernale :** Sèchent les bois d'œuvre `Épinette-Pin-Sapin (EPS)` / cèdre blanc / mélèze jusqu'à $\le 1\,200\,\mathrm{bp}$ (`12,0 %`) d'humidité pour les assemblages *Kigumi* conformes `CSA O86` (`Scénario Xi`) et les bois de lutherie (érable à sucre ondé, merisier, épinette de résonance, noyer) jusqu'à $\le 800\,\mathrm{bp}$ (`8,0 %`) pour `Scénario Lambda`, en combinant capteurs solaires thermiques, thermopompes `R290` grand froid et chaleur résiduelle de fonderie (`Scénario Thêta`).
5. **Apothicairerie forestière et mycologique à double essai (`PharmacopoeiaBatchAttestation`) :** Les champignons sur billes de bouleau/érable (*Hericium* hydne hérisson, *Trametes* queue-de-dinde, *Lentinula* shiitake) et les teintures/huiles essentielles passent obligatoirement par un **double essai analytique** signé par deux gardiens indépendants certifiant `amatoxin == 0 ng` et métaux lourds `< 100 ppb` avant d'entrer dans les garde-mangers (`Scénario Gamma`), les tanins d'écorce de pruche (`Scénario Nu`) ou l'apothicairerie clinique (`Scénario Chi`).
6. **Appui paysager naturel pour ***Arpenteur*** (*Wanderer*, `LENS-BETA-LAMBDA-ETA-WANDERER`, `/l6/beta/wanderer`, `WandererLandscapeExplorationMontageV50`) :** Alimente la couche écologique de l'explorateur personnel et de groupe du `Scénario Bêta` en courbes topographiques de bassins versants hors ligne (Mont-Royal, Laurentides, Cantons-de-l'Est, archipel d'Hochelaga et rives du Saint-Laurent), sources d'eau potable, guides de terrain de flore, faune et fonge boréales (`Scénario Iota`), phénologie saisonnière, jauges de cueillette éthique en direct $\le 2\,500\,\mathrm{bp}$, jetons non reliables de bivouac en arrière-pays (`Scénario Zêta`) et zones tampons passives autour des `Polygones sanctuaires des Arbres-Mères` et corridors de nidification (`motherTreeAndWildlifeSanctuaryRespected == true`, `overtourismViralHotspotRankingBanned == true` au moyen d'incitations de capacité de charge aveugles $k \ge 5$).
7. **Tanins d'écorce, broutage sylvopastoral, bio-cuirs mycéliens/liège et régulation écologique plafonnée par recensement des espèces envahissantes (`HumaneSilvopastureNoseToTailAndEthicalLeatherMontageV50`) :** Approvisionne le `Scénario Nu` en tanins végétaux d'écorces et de gousses à `0 mg Cr(VI)`/`PFAS` (pruche du Canada, chêne, sumac vinaigrier, écorce de bouleau et tanins fédérés), écorces renouvelables et tapis de mycélium de *Ganoderma* (`plantAndMycelialLeatherParityGuaranteed == true`), accueille les chèvres et moutons débroussailleurs du `Scénario Gamma` (coupe-feux du `Scénario Upsilon`), et encadre strictement par recensement faunique (`MELCCFP`) la régulation écologique des espèces envahissantes ou en surdensité hors des `Polygones sanctuaires des Arbres-Mères` (sangliers féraux échappés, carpes envahissantes du bassin du Saint-Laurent, cerfs de Virginie en surpopulation périurbaine) — acheminant proprement la viande et les peaux sous-produits sans abattage dédié vers `Scénario Gamma` et `Scénario Nu`.
8. **Bosquets commémoratifs en taillis zéro-formaldéhyde et arbres indigènes vivants (`HearthstoneLivingWillBereavementAndMemorialMontageV50`) :** Relie les `Polygones sanctuaires des Arbres-Mères` permanents du `Scénario Êta` à la lentille ***Pierre de Foyer*** (*Hearthstone*, `/l6/phi/hearthstone`) du `Scénario Phi` — fournissant des planches de linceul en résineux locaux non traités (cèdre blanc, pin blanc) et dédiant des **Bosquets commémoratifs en taillis** protégés à perpétuité où le terreau de terramation zéro-formaldéhyde (`formaldehydeAndToxicEmbalmingMg == 0`) ou l'inhumation en linceul de lin biologique nourrit de jeunes arbres indigènes à noix, fruitiers ou de canopée (érable à sucre, noyer noir, chêne rouge, amélanchier — `predatoryFuneralDebtBanned == true`).

---

## 4. La surface de la Couche 6 : besoins, intentions, représentations sémantiques et lentilles d'application

### A. Besoins humains et intentions canoniques
* **`HeavyTimberAndCoppiceIntent` :** Demande de coupe de taillis en dormance hivernale ou de récupération de chablis après tempête de vent ou de verglas, traçant chaque bille de la souche au séchoir solaire puis à l'atelier.
* **`ForagingQuotaIntent` :** Enregistrement d'un inventaire d'abondance d'un boisé et réclamation d'un quota saisonnier strictement borné à $\le 2\,500\,\mathrm{bp}$ (`25,0 %`).
* **`PharmacopoeiaBatchAttestation` :** Cosignature analytique de sécurité et d'activité d'un extrait botanique, d'un bain de tanin d'écorce de pruche (`Scénario Nu`) ou d'un lot de champignons médicinaux.
* **`MotherTreeSanctuaryAmendment` :** Agrandissement d'un polygone de conservation perpétuel (vieille forêt, érablière ancestrale ou bande riveraine).

### B. Représentations sémantiques et relectures déterministes (*Read-Backs*)
* **94 % de machines à états phénologiques silencieuses (`DORMANT`) :** Puisque les cépées poussent sur `5` à `25 ans` et les piles de bois sèchent sur `6` à `18 mois`, `col-commonsd` et `col-execd` maintiennent `94 %` des `340+` flux simultanés du Scénario Êta à l'état silencieux `DORMANT` — ne réveillant un gardien humain que lorsque les sondes racinaires franchissent la dormance hivernale ($< 278\,150\,\mathrm{mK}$) ou que le bois atteint sa teneur cible ($\le 1\,200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$).
* **Relecture déterministe obligatoire de sanctuaire et de dormance :** Avant qu'une sylvicultrice signe un `HeavyTimberAndCoppiceIntent`, son carnet de terrain affiche une **Relecture déterministe (*Read-Back*)** attestant zéro chevauchement avec les `Polygones sanctuaires des Arbres-Mères`, une température du sol en dormance vérifiée ($< 278\,150\,\mathrm{mK}$) et une croissance nette positive de la surface terrière du couvert ($F_{\mathrm{eco}} > 0$).

### C. Constellation de lentilles d'application et modalités sans écran

| Lentille d'application / Modalité | Contexte cible et portée RBAC | Expérience humaine et atténuation de variété |
| :--- | :--- | :--- |
| **Carnet de terrain SIG agroforestier hors ligne (Domaine B)** | Randonnée forestière / Tablette E-Ink (`agro:forestry`, `crdt:sync`) | Carte topographique hors ligne affichant l'âge des cépées, les limites des sanctuaires d'Arbres-Mères et les jauges 1-sur-4 ($\le 2\,500\,\mathrm{bp}$) ; synchronisation via LoRa `Scénario Bêta` ou Wi-Fi de grange au retour. |
| **Ardoise d'apothicairerie à double essai** | Banc d'apothicairerie / Laboratoire humide (`pharma:assay`) | Ardoise à contraste élevé exigeant deux herboristes/chimistes certifiés `Scénario Kappa` indépendants pour relire `amatoxin == 0 ng` et métaux lourds `< 100 ppb` avant d'imprimer les étiquettes de lot. |
| **Tableau d'humidité du séchoir solaire à bois** | Hangar de séchage (`agro:forestry`, `bpmn:review`) | Afficheur E-Ink `0 mW` posé sur chaque pile montrant l'humidité au cœur en points de base (`1 200 bp` charpente `CSA O86` / `800 bp` lutherie) afin d'éviter de couper du bois encore vert. |
| **Médaillon en inox estampé de lignée de souche et de bille** | Cloué sur bout de bille / souche de taillis | Marqueur physique sans écran reliant chaque poutre séchée du `Scénario Xi` à sa cépée mère et à son hiver de récolte exact. |

---

## 5. Gouvernance à travers les échelles humaines ($N = 1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

À toutes les échelles, la gouvernance de Couche 5 dans le Scénario Êta repose sur la formule unifiée de pondération des votes restreinte aux **Membres du nœud ($N_s$)** :
$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$
où $B = 1$ (`10 000 bp`) constitue la **Base civique universelle** non décroissante et $R_i(t)$ la réputation sylvicole décroissante ($\tau_{1/2}$). Lorsque $N_s > R_i(t) + 2$, le plancher civique $B = 1$ et les blocages durs de Palier 3 protègent le bassin versant contre toute surexploitation par un opérateur de scierie.

1. **Échelle de la gardienne ou du gardien solitaire ($N = 1 \implies N_s = 1\text{ opérateur}, N_p = 1\text{ foyer}$) :**
   * *Contexte :* Un foyer rural ou périurbain entretenant un verger-forêt à sept strates, une haie en taillis de saule et noisetier pour la vannerie et les tuteurs, quelques billes de shiitake et un séchoir à tisanes.
   * *Modèle de gouvernance :* **Calendrier saisonnier paisible et guide de sécurité botanique.** La Couche 6 reste silencieuse durant des mois, n'émettant de doux rappels phénologiques qu'à la dormance hivernale ou au trempage des billes, tout en offrant des fiches rigoureuses d'identification mycologique.
2. **Noyau restreint desservant un cercle élargi ($N_s = 1\text{ ou petit noyau}, N_p > 1\text{ voisinage}$) :**
   * *Contexte :* Une ou deux arboricultrices et herboristes de quartier gérant un boisé de taillis de `2 ha`, un séchoir solaire et une armoire d'apothicairerie pour `10` à `30` foyers ($N_p > 1$).
   * *Modèle de gouvernance :*
     * **Prévenir la tragédie des communs en cueillette sauvage :** Lorsque $N_p$ voisins parcourent le sous-bois pour champignons, camerises ou thé du Labrador, la jauge partagée `ForagingQuotaIntent` verrouille automatiquement le secteur à `2 500 bp` (`25,0 %`), protégeant la station sans garde forestier coercitif.
     * **Double signature sécuritaire en apothicairerie :** Avant qu'une teinture ou un lot de champignons n'entre dans l'armoire commune `Scénario Gamma`/`Chi`, un second pair qualifié cosigne `PharmacopoeiaBatchAttestation`.
3. **Guilde multigardiens desservant une communauté et une biorégion ($N_s > 1\text{ gardiens}, N_p > 1\text{ communauté et nœuds pairs}$) :**
   * *Contexte :* Une guilde de sylviculture et d'apothicairerie du bassin du Saint-Laurent et des Laurentides ($N_s = 15\text{ à }80+$ forestiers, écologues et mycologues) veillant sur des centaines d'hectares d'agroforesterie, d'érablières et de coupe-feux hydratés (`Scénario Upsilon`) sur $R_2 \dots R_5$.
   * *Modèle de gouvernance :*
     * **Personnalité juridique permanente de la forêt (veto $F_{\mathrm{eco}}$) :** En cohérence avec la tradition des **Sept Générations (*Kaianere'kó:wa*)** et de ***Mino-bimaadiziwin***, la guilde reconnaît les `Polygones sanctuaires des Arbres-Mères` comme sujets vivants inviolables ; toute coupe non autorisée déclenche une enquête de justice réparatrice (`Scénario Psi` / *Équijustice*).
     * **Gérance intergénérationnelle multidécennale (`Scénario Phi`) :** Les boisés de longue rotation (érablières, noyers, pins blancs plantés pour les générations futures) sont co-gérés avec les sages émérites du `Scénario Phi` porteurs de la mémoire phénologique du territoire.

---

## 6. Gouverner la portée en Couche 7 (transitoire extractif vs purement défensif)

| Mode de portée | Finalité de gouvernance et déclencheur | Contrôles constitutionnels et extinction automatique |
| :--- | :--- | :--- |
| **1. Portée transitoire / extractive en Couche 7** | **A. Import initial de scions rustiques et blanc de champignon :** Acquérir des cultivars résistants (pommiers, châtaigniers rustiques, camerisiers, souches fongiques) pour fonder des peuplements diversifiés.<br>**B. Exportation certifiée de bois de lutherie ou produits forestiers non ligneux (`policy:commons_plus_l7_zero_bill`) :** Vendre une faible fraction de bois séché au solaire ou d'extraits pour solder l'achat foncier ou les scieries. | • **Multiplication locale en pépinière :** Les greffons et mycéliums importés sont multipliés dès l'an 1 dans nos propres cépées-mères et laboratoires de culture tissulaire (`Scénario Iota`) jusqu'à `0 bp` de dépendance.<br>• **Plancher de croissance basale et coupure $\Phi_t = 0\text{ CAD}$ :** Toute vente externe est bloquée si la croissance annuelle ne dépasse pas la récolte de $\ge 2\,000\,\mathrm{bp}$ (`20,0 %`) et cesse dès que les factures foncières atteignent `0 CAD`. |
| **2. Portée purement défensive en Couche 7** | **A. Allègement fiscal forestier de `85 %` à `100 %` et verrouillage écologique perpétuel :** Neutraliser la pression des taxes foncières sur les boisés ruraux et périurbains.<br>**B. Défense contre la biopiraterie et protection des données autochtones :** Empêcher le brevetage de semences rustiques ou le pillage de stations rares. | • **Réserve naturelle reconnue (*Loi sur la conservation du patrimoine naturel*, RLRQ, c. C-61.01), servitude réelle de conservation (`art. 1177 C.c.Q.`) et Programme de remboursement des taxes foncières des producteurs forestiers reconnus (`MRNF / MAPAQ` jusqu'à `85 %`) :** Soustrait les boisés à tout morcellement spéculatif tout en réduisant drastiquement l'impôt foncier.<br>• **Antériorité ouverte (`OSSI` / `Scénario Iota`) et principes `PCAP® / OCAP®` :** Publie les descripteurs défensifs des cultivars tout en bloquant l'exportation GPS des peuplements rares sur `l6_l7.sock`. |

---

## 7. Philosophie autopoïétique du cycle de vie du nœud et des ontologies (Genèse, Évolution, Décommissionnement et Signification)

Pour garantir que l'agroforesterie à sept strates, le taillis hivernal en dormance de sève, les séchoirs solaires et l'apothicairerie à double essai respectent des bornes écologiques inviolables (`motherTreeSanctuaryOverlapCount == 0`, `wildForagingQuotaMaxBp <= 2500`, `basalAreaNetGrowthMinBp >= 2000`), le Scénario Êta gouverne **ses deux domaines opérationnels couplés** — **Domaine A : Le nœud d'agroforesterie boréale/laurentienne, taillis rotatif, sanctuaire des Arbres-Mères et séchoir solaire (`EtaSyntropicCoppiceAndKilnNode`)** et **Domaine B : Le nœud de cueillette éthique 1-sur-4 et d'apothicairerie forestière et mycologique à double essai (`EtaForestApothecaryAndMycologyNode`)** — à travers quatre flux de cycle de vie et deux montages inter-scénarios (détaillés dans [detailed/README.md](./detailed/README.md)) :

### 7.1 Genèse du nœud à double domaine (`NodeGenesisIntent`)
Un nœud du Scénario Êta émerge selon deux voies autopoïétiques :
1. **Voie A — Ensemencement local sur maillage depuis les vagues A à C (`LOCAL_MESH_SEED`) :** Lorsque les nœuds A (`Zéro` + `Tau` + `Sigma`), B (`Gamma` + `Alpha` + `Bêta`) et C (`Delta` + `Omicron` + `Kappa` + `Zêta`) sont actifs sur `VLAN 30`, forestiers, agroécologues, herboristes et sages émérites (`Scénario Phi`) déploient un nœud Êta depuis les Trois Bibliothèques Souveraines :
   * **Domaine A (`EtaSyntropicCoppiceAndKilnNode`) :** Instancie le Carnet SIG agroforestier hors ligne, verrouille les **Polygones sanctuaires des Arbres-Mères** (`ERR_MOTHER_TREE_SANCTUARY_VETO`), déploie les sondes de dormance racinaire (`soilDormancyTempMaxMk <= 278150` / `5,0 °C`) et les contrôleurs de séchoirs solaires à déshumidification (`kilnTargetMoistureMaxBp <= 1200` charpente `CSA O86` / `<= 800` lutherie), et active le **Montage lignée bois multidécennale de la souche au *Kigumi* et à la lutherie (`CoppiceToKigumiAndTonewoodMontageV50`)** reliant `Zêta`/`Mu` + `Êta` + `Bêta` + `Alpha`/`Xi`/`Lambda` + `Phi`.
   * **Domaine B (`EtaForestApothecaryAndMycologyNode`) :** Instancie le registre 1-sur-4 de cueillette sauvage ($\le 2\,500\,\mathrm{bp}$, `ForagingQuotaIntent`), le banc analytique 2-sur-2 (`PharmacopoeiaBatchAttestation` vérifiant `amatoxinConcentrationNg == 0` et `heavyMetalMaxPpb < 100`) et le **Montage d'apothicairerie forestière, garde-manger mycologique et tanins/teintures végétales (`ForestApothecaryAndTanninMontageV50`)** reliant `Êta` + `Gamma`/`Delta` + `Chi` + `Nu` + `Iota`/`Kappa`.
2. **Voie B — Amorçage autonome par balise depuis le monde hérité (`LEGACY_BEACON_BOOTSTRAP`) :** Pour une coopérative forestière de solidarité, une érablière communautaire ou un cercle d'herboristerie en Couche 7 sans nœud voisin, une **Balise de Genèse** distante sert le **Carnet SIG hors ligne** et le **Registre d'apothicairerie à double essai** via HTTPS (`HTML5 + WebAuthn`). Elle guide les membres dans le dépôt de servitudes de conservation (`art. 1177 C.c.Q.`) ou de **Réserve naturelle reconnue (RLRQ, c. C-61.01)** et l'inscription au remboursement fiscal `MRNF / MAPAQ`, puis bascule vers un appareil souverain local dès vérification du premier **Rétrofit Stade II de contrôleur de séchoir solaire et scierie/scie à chaîne électrique sans balais** (`ProofOfStewardshipRetrofitRecordV50`).
3. **Voie 4 — Sanctuaire de cueillette traditionnelle, gardiens de semences et dépistage apothicaire sans identification (`R0_GUEST`) :** Dès le tick zéro, les deux domaines assurent un plancher communautaire et écologique inconditionnel (`CCI-2`). Tout cueilleur voisin, gardien de semences ancestrales ou membre des Premières Nations en visite (`R0_GUEST`) reçoit un **`AnonymousForagerAndApothecaryPassV50`** éphémère sans pièce d'identité (`0 BCC`), ouvrant l'accès gratuit à l'échange de greffons rustiques et de mycélium ainsi qu'au dépistage 2-sur-2 gratuit d'amatoxines (`0 ng`) et de métaux lourds (`< 100 ppb`) pour les récoltes familiales.

### 7.2 Évolution du nœud sur trois axes (`NodeEvolutionIntent`)
Une fois en opération, un nœud Êta évolue sur des horizons annuels et multidécennaux éprouvés sur `10 000` ticks dans la **Simulation Oasis (`Couche 1b`, `0x01`)** :
1. **Évolution d'échelle ($\Delta N_s, \Delta N_p$ et corridors du bassin versant) :** Passe d'un boisé-verger domestique à sept strates ($N_s = 1$) à un boisé communautaire de `2 ha` avec séchoir solaire ($N_s = 2\text{–}8$), puis à une forêt nourricière biorégionale de plusieurs centaines d'hectares, érablière et coupe-feu hydraté (`Scénario Upsilon`) sur $R_2 \dots R_5$ ($N_s = 15\text{–}80+$ gardiens).
2. **Aptitude à servir les intentions ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) :** Calculée en entiers 64 bits sur cinq piliers :
   $$\mathcal{F}_{\mathrm{node}}(t) = \left\lfloor \frac{2500 \cdot S_{\mathrm{regen}} + 2500 \cdot S_{\mathrm{sanctuary}} + 2000 \cdot S_{\mathrm{kiln\_apoth}} + 1500 \cdot S_{\mathrm{somatic}} + 1500 \cdot S_{\mathrm{sovereignty}}}{10000} \right\rfloor$$
   où $S_{\mathrm{regen}}$ mesure **la croissance nette de surface terrière ($\ge +2\,000\,\mathrm{bp}$), l'accrétion de carbone du sol et la biodiversité à 7 strates**, $S_{\mathrm{sanctuary}}$ mesure **l'intégrité à `100 %` des polygones sanctuaires (`motherTreeSanctuaryOverlapCount == 0`), le respect de la dormance ($\le 278\,150\,\mathrm{mK}$) et le plafond 1-sur-4 ($\le 2\,500\,\mathrm{bp}$)**, $S_{\mathrm{kiln\_apoth}}$ mesure **la précision des séchoirs ($\le 1\,200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$) et la fidélité des essais apothicaires (`amatoxin == 0 ng`, `< 100 ppb`)**, $S_{\mathrm{somatic}}$ mesure **la sécurité `CNESST / CSA Z460` des bûcherons et la rotation ergonomique (`Sigma`)** et $S_{\mathrm{sovereignty}}$ mesure **l'autonomie en semences, mycélium et équipement ouvert ($10\,000 - D_t$)**.
3. **Réduction de dépendance Couche 7 ($D_t \to 0\,\mathrm{bp}$) et libération Stade I$\to$III :** Remplace les pépinières commerciales, séchoirs fossiles et moteurs à essence par la **propagation locale sur planches-mères (`Scénario Iota`)**, les **kits Stade II de contrôleur solaire ouvert et scieries/treuils électriques sans balais** (`ProofOfStewardshipRetrofitRecordV50`) et les **Réserves naturelles reconnues perpétuelles (RLRQ, c. C-61.01 / `art. 1177 C.c.Q.`)**.

### 7.3 Décommissionnement propre en six portes (`NodeDecommissionIntent`)
Une forêt vivante ne s'éteint pas comme un serveur : la fusion (`CELLULAR_NODE_MERGER`) ou le passage en réserve intégrale impose une **Séquence de continuité écologique sans coupe à blanc en 6 portes** :
* **Porte 1 — Verrouillage irrévocable en sanctuaire des Arbres-Mères et Réserve naturelle (RLRQ, c. C-61.01) :** Élève toutes les parcelles de taillis en sanctuaire permanent ou en transfère la gérance à une guilde Êta/Phi voisine, garantissant **zéro coupe spéculative ni lotissement**.
* **Porte 2 — Transfert des automates phénologiques `DORMANT` et lignées de cépées :** Transfère les `300+` machines à états pluriannuelles au nœud récepteur et aux sages émérites `Scénario Phi`.
* **Porte 3 — Fin de séchage au séchoir solaire et libération des lots apothicaires :** Termine le cycle des piles en séchoir (`storageVolumeCm3`, `transportMassMg` transférés comme `MaterialStockLotV50` à `Alpha`/`Xi`/`Lambda`) et remet les extraits et tanins testés 2-sur-2 à `Chi`/`Gamma`/`Nu`.
* **Porte 4 — Archivage biologique et export des titres `BBS+` :** Dépose les souches mycéliennes, semences rustiques et antériorités ouvertes dans les communs biologiques du `Scénario Iota` et exporte les attestations `BBS+` (`Scénario Kappa`).
* **Porte 5 — Règlement à `0 BCC` en Couche 3 et libération de la sous-enveloppe :** Solde les comptes à `0 BCC` et met à jour la carte des corridors hydratés anti-incendie (`Scénario Upsilon`).
* **Porte 6 — Fermeture des API forestières/fiscales Couche 7 ($\Phi_t = 0\text{ CAD}$) et zéroïsation `col-kmsd` (`< 100 ms`) :** Clôture les webhooks externes et efface les clés matérielles locales en `< 100 ms`.

### 7.4 Cycle de vie opérationnel des intentions, ontologies et montages (`OntologyLifecycleIntent`)
1. **Étape 1 — Émergence vernaculaire en $G_{\mathrm{dialect}}^{(k)}$ :** Les gardiens formulent leurs besoins (« *couper le taillis de la parcelle B4 dès que le sol gèle sous 5 °C, hors du sanctuaire d'érables #02, et sécher à 12 % pour les tenons Kigumi CSA O86 de Xi* », « *plafonner la cueillette de chanterelles et de thé du Labrador à 25 % de l'abondance* »).
2. **Étape 2 — Foncteur SI de bordure et liaison QUDT / `SHACL` :** Mappage vers les entiers 64 bits (`soilDormancyTempMaxMk: 278150`, `motherTreeSanctuaryOverlapCount: 0`, `basalAreaNetGrowthMinBp: 2000`, `wildForagingQuotaMaxBp: 2500`, `kilnTargetMoistureMaxBp: 1200`, `amatoxinConcentrationNg: 0`, `heavyMetalMaxPpb: 100`, `dualAssaySignatoriesCount: 2`, `avianNestingAcousticCeilingCb: 650`, `storageVolumeCm3`, `transportMassMg`).
3. **Étape 3 — Frontière `@vocab: null`, cascade L4 à 3 paliers et canari Oasis `10 000` ticks :** Rejette les champs inconnus et éprouve sur `10 000` ticks le **Palier 1 (modulation des séchoirs par chaleur résiduelle)** et le **Palier 2 (substitution par chablis de verglas ou coupe de taillis d'une parcelle excédentaire)**.
4. **Étape 4 — Ratification par la guilde ($V_i(t) = 1 + R_i(t)$) et planchers constitutionnels :** Ratifié sous $V_i(t) = 1 + R_i(t)$, avec verrous immuables (`motherTreeSanctuaryOverlapCount == 0`, `wildForagingQuotaMaxBp <= 2500`, `amatoxinConcentrationNg == 0`, `dualAssaySignatoriesCount >= 2`).
5. **Étape 5 — Compilation phénologique `94 % DORMANT`, équilibre dormant et décompilation ascendante :** Compile `CoppiceToKigumiAndTonewoodMontageV50` et `ForestApothecaryAndTanninMontageV50` en flux BPMN silencieux jusqu'aux seuils hivernaux ou de séchage. Toute intrusion dans un polygone sanctuaire (`ERR_MOTHER_TREE_SANCTUARY_VETO`), tentative de coupe hors dormance ($> 278\,150\,\mathrm{mK}$) ou dépassement des `2 500 bp` déclenche un **Blocage dur de Palier 3** et remonte un **Diff sémantique** en Couche 6.
6. **Étape 6 — Lignée sylvicole stigmergique et alias `@context` :** Les rendements de cépées sur plusieurs décennies, courbes de séchage et certificats 2-sur-2 mettent à jour `collective:thermodynamicProof`.

### 7.5 Répertoire modulaire des artefacts d'ingénierie détaillés ([`./detailed/`](./detailed/README.md))
* **[`detailed/01_identities_and_ontologies.md`](./detailed/01_identities_and_ontologies.md) :** Identités bi-domaines, polygones des Arbres-Mères, cycle ontologique en 6 étapes et formes W3C `SHACL`.
* **[`detailed/02_semantic_intents.md`](./detailed/02_semantic_intents.md) :** Charges utiles JSON-LD sans flottants, montages inter-scénarios et cascade L4 à 3 paliers.
* **[`detailed/03_ui_ux_and_lenses.md`](./detailed/03_ui_ux_and_lenses.md) :** Carnet SIG hors ligne, ardoise d'apothicairerie 2-sur-2, tableau `0 mW` de séchoir solaire et foncteur SI québécois.
* **[`detailed/04_governance_models.md`](./detailed/04_governance_models.md) :** Personnalité forestière $F_{\mathrm{eco}}$, équation d'aptitude à 5 piliers $\mathcal{F}_{\mathrm{node}}$ et canaris Oasis `10 000` ticks.
* **[`detailed/05_bpmn_workflows.md`](./detailed/05_bpmn_workflows.md) :** Flux BPMN 2.0 exécutables et diagrammes Mermaid du cycle de vie, du taillis vers *Kigumi* et de l'apothicairerie.
* **[`detailed/06_layer7_providers_and_apis.md`](./detailed/06_layer7_providers_and_apis.md) :** Pare-feu `PCAP®/OCAP®` sur `l6_l7.sock`, Réserve naturelle (RLRQ, c. C-61.01), `art. 1177 C.c.Q.`, remboursement fiscal `MRNF/MAPAQ`, `Santé Canada PSN` et libération Stade III.

---

## 8. Liaison architecturale du Conseil Horizon v3.2 (*L'Architecture du Temps Illimité* — D1–D8)

| Dimension du Conseil Horizon | Liaison dans le Scénario Êta (`SCN-ETA-COPPICE` / `eta_coppice`) |
| :--- | :--- |
| **Régime des membres du nœud ($N_s$) et voix unifiée $V_i(t) = 1 + R_i(t)$** | $N_s = 4 \to 16$ gardiens agroforestiers et forestiers ($N_s > R_i(t) + 2$ protégeant les plafonds écologiques du bassin versant). |
| **Lentille primaire de Couche 6 et mode de saisie des besoins** | ***La Lentille du Garde-Manger*** (cadence biologique de cueillette et d'érablière) + ***La Lentille de l'Atelier*** (cycles de scierie, séchoirs solaires et bois de charpente/lutherie). |
| **Bail de l'hyperviseur de nœud enveloppant (`cB`, `mW`, `mK`, `mm`)** | **Sous-enveloppe forestière et de bassin versant** (polygones `mm`, exergie de biomasse `uJ`, plafond de calme de nidification aviaire `< 650 cBC`). |
| **Cascade L4 à 3 paliers et archétype de rétrofit matériel Stade I$\to$III** | Palier 1 calibrage dimensionnel (`mm`) et intégration des séchoirs solaires (`mK`, `ms`) ; passage des scies à chaîne/scieries propriétaires Stade I aux rétrofits électriques ouverts Stade II. |

---

## 9. Synthèse du Conseil architectural — Les Cinq Perspectives (Ratification par consensus unanime)

Cette adaptation québécoise du Scénario Êta a été **ratifiée par consensus unanime** des cinq perspectives du Conseil architectural pour ancrer la sylviculture régénératrice et l'apothicairerie nordique dans le bassin du Saint-Laurent :

| Perspective du Conseil (`Les Cinq Perspectives`) | Représentant disciplinaire | Contribution essentielle au Scénario Êta (`fr-CA`) |
| :--- | :--- | :--- |
| **Concepteur ludique (`Game Designer`)** | Architecte principal des systèmes et de l'expérience | Inscrit le temps long des arbres dans Oasis : `94 %` des machines à états dorment paisiblement durant `5` à `25 ans`, ne sollicitant l'attention qu'à l'ouverture de la fenêtre hivernale de dormance de sève ou à l'équilibre du séchoir solaire. |
| **Ingénieur simulation (`Game Engineer`)** | Architecte C++20 orienté données (`Flecs ECS`) | Modélise les peuplements multi-strates, polygones d'Arbres-Mères, sondes racinaires `mK` et piles de séchage (`bp`, `cm³`, `mg`) sans aucun flottant IEEE 754 dans `col-execd`. |
| **Spécialiste de la Pile Souveraine (`Sovereign Stack Specialist`)** | Architecte de la Pile à 7 couches | Compile `ERR_MOTHER_TREE_SANCTUARY_VETO` et le seuil thermique de dormance directement dans les contacteurs matériels L2 `BBS+` LOTO (`< 50 ms`, `CSA Z460`), et protège les coordonnées de stations rares par blocage strict sur `l6_l7.sock`. |
| **Penseur(euse) solarpunk (`Solarpunk Thinker`)** | Écologue forestière de *Tiohtià:ke / Mooniyang* | Substitue les essences indigènes et nordiques (érable à sucre, merisier, cèdre blanc, pruche, pin blanc, camerisier, amélanchier, ail des bois protégé, chaga) à la monoculture traitée au `CCA` ou au glyphosate, tout en honorant la gouvernance des Sept Générations. |
| **Spécialiste du scénario (`Scenario Specialist`)** | Juriste environnemental québécois et sylvicultrice | Intègre la *Loi sur la conservation du patrimoine naturel* (RLRQ, c. C-61.01), les servitudes de conservation (`art. 1177 C.c.Q.`), le remboursement fiscal `MRNF / MAPAQ`, la souveraineté `PCAP®/OCAP®`, les normes `CSA O86`, `CNESST` et `Santé Canada PSN / MAPAQ`. |

**Déclaration de ratification :** Ratifié par consensus unanime des Cinq Perspectives (`unanimous consensus reached`).
