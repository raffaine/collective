# Module 02 : Intentions sémantiques, charges JSON-LD et cascade L4 à 3 paliers (`SCN-ETA-COPPICE`)

* **Scénario :** Scénario Êta — Agroforesterie boréale et laurentienne, taillis rotatif, érablières nourricières et apothicairerie forestière (`SCN-ETA-COPPICE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Catalogue des intentions sémantiques canoniques (cycle de vie + opérations bi-domaines)

Chaque intention du Scénario Êta est canonicalisée via `RDFC v1.0`, validée contre W3C `SHACL` (`@vocab: null`, zéro flottant IEEE 754, unités entières SI 64 bits) et signée par `Ed25519` ou preuves à divulgation sélective `BBS+`.

### 1.1 `NodeGenesisIntent` (Genèse bi-domaine : taillis/séchoir solaire et apothicairerie forestière)
Initialise de concert un **Domaine A : Nœud d'agroforesterie laurentienne, taillis rotatif et séchoir solaire (`EtaSyntropicCoppiceAndKilnNode`)** et un **Domaine B : Nœud de cueillette 1-sur-4 et d'apothicairerie à double essai (`EtaForestApothecaryAndMycologyNode`)**, avec le **Sanctuaire Voie 4 sans identification (`R0_GUEST`, `AnonymousForagerAndApothecaryPassV50`)** actif dès le tick zéro.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a001-5500-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:laurentides-01",
    "did:collective:node:eta-forest-apothecary:laurentides-01"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2000,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 1200,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 20,
  "dualAssaySignatoriesCount": 2,
  "avianNestingAcousticCeilingCb": 650
}
```

### 1.2 `NodeEvolutionIntent` (Échelle sur 3 axes, aptitude $\mathcal{F}_{\mathrm{node}}$ et libération séchoir/scierie Stade II)
Fait évoluer le nœud couplé sur l'**Échelle** (extension de corridors coupe-feu hydratés avec `Scénario Upsilon` et ajout d'une cellule de séchage pour bois de lutherie en érable ondé et épinette de résonance), l'**Aptitude** ($\mathcal{F}_{\mathrm{node}} = 9\,730\,\mathrm{bp}$) et la **Réduction de dépendance Couche 7** ($D_t : 1\,900\,\mathrm{bp} \to 0\,\mathrm{bp}$ par multiplication locale de greffons en cépées-mères et rétrofits Stade II de contrôleurs RISC-V ouverts et scieries/treuils électriques sans balais).

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a002-5500-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:laurentides-01",
    "did:collective:node:eta-forest-apothecary:laurentides-01"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2600,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 800,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 15,
  "dualAssaySignatoriesCount": 2,
  "avianNestingAcousticCeilingCb": 600
}
```

### 1.3 `NodeDecommissionIntent` (Verrouillage conservation sans coupe à blanc en 6 portes ou `CELLULAR_NODE_MERGER`)
Exécute une fusion de gérance de bassin versant ou le passage en réserve naturelle intégrale uniquement après mise sous protection perpétuelle des parcelles en **Réserve naturelle reconnue (RLRQ, c. C-61.01)** / servitude (`art. 1177 C.c.Q.`), transfert des machines à états `94 % DORMANT` aux gardiens Êta/Phi pairs, et fin de séchage des piles de bois et maturation des lots d'apothicairerie.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a003-5500-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:eta-syntropic-coppice:estrie-cretes-04"
  ],
  "motherTreeSanctuaryOverlapCount": 0,
  "basalAreaNetGrowthMinBp": 3200
}
```

### 1.4 `OntologyLifecycleIntent` (Ratification étape 4 de `CoppiceToKigumiAndTonewoodMontageV50` et `ForestApothecaryAndTanninMontageV50`)
Épingle le contexte hors ligne (`urn:cid:bafkreieta33contextv50`) après vérification sur `10 000` ticks dans Oasis (`Couche 1b`, `0x01`) des réveils de dormance hivernale et des blocages durs `ERR_MOTHER_TREE_SANCTUARY_VETO`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a004-5500-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 278150,
  "basalAreaNetGrowthMinBp": 2000,
  "wildForagingQuotaMaxBp": 2500,
  "kilnTargetMoistureMaxBp": 1200,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 99,
  "dualAssaySignatoriesCount": 2
}
```

---

## 2. Intentions opérationnelles bi-domaines et montages inter-scénarios (Domaine A et Domaine B)

### 2.1 `HeavyTimberAndCoppiceIntent` (Domaine A — Taillis hivernal en dormance, séchoir solaire et montage souche-à-*Kigumi*)
Autorise une coupe rotative de taillis de bouleau jaune, cèdre blanc et mélèze sur la parcelle B4 après refroidissement racinaire à `soilDormancyTempMaxMk: 276150` (`3,0 °C` $\le 5,0\,^\circ\mathrm{C}$), vérifiant `motherTreeSanctuaryOverlapCount: 0` et une croissance nette `basalAreaNetGrowthMinBp: 2450` (`+24,5 %` $\ge +20,0\,\%$). Compile `CoppiceToKigumiAndTonewoodMontageV50` : sèche la pile au séchoir solaire/thermopompe `R290` à `kilnTargetMoistureMaxBp: 1150` (`11,5 %` $\le 12,0\,\%$) et dépêche le transport électrique `Scénario Bêta` (`storageVolumeCm3: 4200000`, `transportMassMg: 2940000000`) comme `MaterialStockLotV50` vers `Scénario Xi` (`CSA O86`) et `Scénario Alpha`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a005-5500-4000-8000-000000000005",
  "type": ["HeavyTimberAndCoppiceIntent", "CoppiceToKigumiAndTonewoodMontageV50", "MaterialStockLotV50"],
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276150,
  "basalAreaNetGrowthMinBp": 2450,
  "kilnTargetMoistureMaxBp": 1150,
  "avianNestingAcousticCeilingCb": 620,
  "storageVolumeCm3": 4200000,
  "transportMassMg": 2940000000
}
```

### 2.2 `ForagingQuotaIntent` (Domaine B — Plafond éthique 1-sur-4 et accueil Voie 4)
Consigne un inventaire d'abondance et alloue un quota saisonnier à `wildForagingQuotaMaxBp: 1800` (`18,0 %` $\le 25,0\,\%$ plafond 1-sur-4) pour amélanches, chanterelles et thé du Labrador (incluant les cueilleurs traditionnels **Voie 4 `AnonymousForagerAndApothecaryPassV50`**), conditionnant les paniers récoltés (`storageVolumeCm3: 45000`, `transportMassMg: 18500000`) tout en laissant `82,0 %` intacts pour la faune et le renouvellement du peuplement.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a006-5500-4000-8000-000000000006",
  "type": ["ForagingQuotaIntent", "AnonymousForagerAndApothecaryPassV50"],
  "motherTreeSanctuaryOverlapCount": 0,
  "wildForagingQuotaMaxBp": 1800,
  "storageVolumeCm3": 45000,
  "transportMassMg": 18500000
}
```

### 2.3 `PharmacopoeiaBatchAttestation` (Domaine B — Libération d'apothicairerie 2-sur-2 et montage tanins/garde-manger)
Cosignée par `dualAssaySignatoriesCount: 2` herboristes/chimistes `Scénario Kappa` `T3` indépendants après vérification analytique de `amatoxinConcentrationNg: 0` et `heavyMetalMaxPpb: 14` (`< 100 ppb`), déclenchant `ForestApothecaryAndTanninMontageV50` pour livrer hydne hérisson/shiitake, tisanes de soutien à l'allaitement (`90 jours` / `RQAP`), teintures cliniques et tanins d'écorce de pruche (`storageVolumeCm3: 28000`, `transportMassMg: 16400000`) vers `Scénario Gamma`, `Scénario Delta`, `Scénario Chi` et `Scénario Nu`.

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a007-5500-4000-8000-000000000007",
  "type": ["PharmacopoeiaBatchAttestation", "ForestApothecaryAndTanninMontageV50", "ProofOfStewardshipRetrofitRecordV50"],
  "wildForagingQuotaMaxBp": 1800,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 14,
  "dualAssaySignatoriesCount": 2,
  "storageVolumeCm3": 28000,
  "transportMassMg": 16400000
}
```

### 2.4 `MotherTreeSanctuaryAmendment` (Domaine A — Agrandissement d'un polygone sanctuaire d'érablière ancienne et riveraine)
Ajoute de façon permanente un massif ancestral de `14 ha` d'érables à sucre, de pruches, de pins blancs et de colonies d'ail des bois le long d'une bande riveraine au registre inviolable des sanctuaires (`motherTreeSanctuaryOverlapCount: 0`, `avianNestingAcousticCeilingCb: 600` / `60,0 dBC`), déclenchant l'enregistrement légal en **Réserve naturelle reconnue (RLRQ, c. C-61.01)** ou servitude de conservation (`art. 1177 C.c.Q.`).

```json
{
  "@context": "urn:cid:bafkreieta33contextv50",
  "id": "urn:uuid:e701a008-5500-4000-8000-000000000008",
  "type": "MotherTreeSanctuaryAmendment",
  "motherTreeSanctuaryOverlapCount": 0,
  "basalAreaNetGrowthMinBp": 2800,
  "avianNestingAcousticCeilingCb": 600
}
```

---

## 3. Cascade déterministe du solveur en Couche 4 à 3 paliers (`SCN-ETA-COPPICE`)

| Palier de cascade | Condition de déclenchement | Action déterministe du solveur L4 (Domaine A et Domaine B) |
| :--- | :--- | :--- |
| **Palier 1 : Mise à l'échelle paramétrique automatique** | Faible ensoleillement de novembre à février au Québec, variation thermique `Scénario Thêta` dans les séchoirs, ou entrée en période de nidification printanière (`avianNestingAcousticCeilingCb <= 650`). | Module les cycles des thermopompes de déshumidification grand froid `R290` pour éviter le fendillement ou la cémentation du bois tout en maintenant la courbe cible ($\le 1\,200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$), et bride la scierie/treuil électrique à $\le 650\,\mathrm{cBC}$ durant la nidification. |
| **Palier 2 : Récupération de chablis de verglas et substitution d'essences de taillis** | `Scénario Xi` ou `Scénario Alpha` demande des poutres alors que la parcelle frôle le plancher $+2\,000\,\mathrm{bp}$ de surface terrière, ou une station sauvage atteint le plafond `2 500 bp` (`RESTING_FOR_WILDLIFE`). | Substitue des chablis tombés lors des tempêtes de verglas (`Scénario Upsilon`) ou des perches de robinier/peuplier d'une parcelle adjacente à forte croissance (`storageVolumeCm3`, `transportMassMg`), ou oriente la cueillette vers les allées agroforestières cultivées à 7 strates. |
| **Palier 3 : Blocage dur de contrainte vraie et Diff sémantique ascendant L6** | 1. Un polygone `HeavyTimberAndCoppiceIntent` chevauche un sanctuaire d'Arbre-Mère (`motherTreeSanctuaryOverlapCount > 0`).<br/>2. Température racinaire $> 278\,150\,\mathrm{mK}$ (`5,0 °C` montée de sève printanière) ou croissance $< +2\,000\,\mathrm{bp}$.<br/>3. Cueillette $> 2\,500\,\mathrm{bp}$ ou lot apothicaire avec `amatoxinConcentrationNg > 0`, `heavyMetalMaxPpb >= 100` ou `< 2` signatures. | **1. Verrouillage matériel immédiat et quarantaine du lot :** Rejette la coupe par `ERR_MOTHER_TREE_SANCTUARY_VETO`, maintient verrouillés les contacteurs `BBS+` LOTO (`CSA Z460`), ferme la station sauvage ou met en quarantaine le lot fongique non conforme.<br/>**2. Diff sémantique ascendant Couche 6 :** Décompile l'écart écologique ou toxicologique exact sur le Carnet SIG hors ligne et l'Ardoise apothicaire. |
