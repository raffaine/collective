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

### 2.5 `LivingWatershedAquiferAndWetlandIntent` (`LENS-BETA-ETA-WELLSPRING`, Coancrée avec le `Scénario Bêta` — `WaterSovereigntyAndLivingWatershedMontageV50`)
Couple les citernes et conduites d'eaux grises sans PFAS de l'Artère 3 (`Scénario Bêta`) directement aux marais filtrants à saules et roseaux du `Scénario Êta` (rétention `>= 259 200 s` / 72 heures), aux baissières de recharge aquifère du bassin du Saint-Laurent, aux sanctuaires de sources et au plancher fluvial écologique `>= 8 000 bp` (`waterShutoffOrPrivatizationBanned: true`).

```json
{
  "@context": {
    "@vocab": null,
    "eta": "https://schema.collective.org/v5/eta/"
  },
  "@id": "urn:collective:intent:eta-wellspring-watershed:0001",
  "@type": [
    "eta:LivingWatershedAquiferAndWetlandIntent",
    "eta:WaterSovereigntyAndLivingWatershedMontageV50"
  ],
  "eta:greywaterWetlandRetentionS": 259200,
  "eta:instreamEcologicalFlowFloorBp": 8500,
  "eta:aquiferRechargeExceedsExtractionVerified": true,
  "eta:greywaterBiocompatibleZeroPfasSoapVerified": true,
  "eta:riparianSpringSanctuaryProtected": true,
  "eta:waterShutoffOrPrivatizationBanned": true
}
```

### 2.6 `StillwaterPlanetaryWatershedHealingIntent` (`LENS-ETA-STILLWATER`, `/l6/eta/stillwater` — `StillwaterPlanetaryWatershedHealingMontageV50`)
Boucle la boucle de l'autonomie ***Source Vive*** (`Scénario Bêta`, `/l6/beta/wellspring`) vers la guérison planétaire des bassins : ralentir, étaler et infiltrer `>= 7 500 bp` du ruissellement pluvial, remettre au jour les ruisseaux enfouis (rivière Saint-Pierre), suivre le retour des macroinvertébrés/amphibiens/poissons (`Scénario Iota`), rafraîchir les îlots de chaleur de `>= 3 000 mK` (`3,0 °C`) et garantir une recharge aquifère nette positive avec solidarité amont–aval.

```json
{
  "@context": {
    "@vocab": null,
    "eta": "https://schema.collective.org/v5/eta/"
  },
  "@id": "urn:collective:intent:eta-stillwater-healing:0001",
  "@type": [
    "eta:StillwaterPlanetaryWatershedHealingIntent",
    "eta:StillwaterPlanetaryWatershedHealingMontageV50"
  ],
  "eta:wellspringSelfRelianceBridgeVerified": true,
  "eta:slowSpreadSinkInfiltrationTargetBp": 8200,
  "eta:culvertedStreamDaylightingOrWetlandRestorationActive": true,
  "eta:aquiferNetPositiveRechargeVerified": true,
  "eta:benthicAndAmphibianBiodiversityRecoveryTracked": true,
  "eta:instreamEcologicalFlowFloorBp": 8500,
  "eta:riparianCanopyAndSoilSpongeCoolingDeltaMk": 3500,
  "eta:upstreamDownstreamBioregionalSolidarityBound": true,
  "eta:waterShutoffOrPrivatizationBanned": true
}
```

> **Lecture déterministe Stade 4 (`FR-CA` — Lentille *Eau Calme* `/l6/eta/stillwater`) :**
> * **Boucler la boucle (*Source Vive* $\to$ *Eau Calme*) :** Relie l'autonomie Paliers 1–3 du `Scénario Bêta` à la guérison planétaire (`slowSpreadSinkInfiltrationTargetBp: 8 200 bp` / `82 % >= 75 %`).
> * **Indicateurs de la Terre vivante :** Remise au jour de ruisseaux enfouis et marais riverains active ; recharge nette positive vérifiée ; refroidissement de `3,5 °C` (`3 500 mK`) par eau calme + canopée ; retour benthique/amphibien consigné dans `Scénario Iota` ; débit écologique `8 500 bp` garanti amont–aval.

---

## 3. Cascade déterministe du solveur en Couche 4 à 3 paliers (`SCN-ETA-COPPICE`)

| Palier de cascade | Condition de déclenchement | Action déterministe du solveur L4 (Domaine A et Domaine B) |
| :--- | :--- | :--- |
| **Palier 1 : Mise à l'échelle paramétrique automatique** | Faible ensoleillement de novembre à février au Québec, variation thermique `Scénario Thêta` dans les séchoirs, ou entrée en période de nidification printanière (`avianNestingAcousticCeilingCb <= 650`). | Module les cycles des thermopompes de déshumidification grand froid `R290` pour éviter le fendillement ou la cémentation du bois tout en maintenant la courbe cible ($\le 1\,200\,\mathrm{bp}$ / $\le 800\,\mathrm{bp}$), et bride la scierie/treuil électrique à $\le 650\,\mathrm{cBC}$ durant la nidification. |
| **Palier 2 : Récupération de chablis de verglas et substitution d'essences de taillis** | `Scénario Xi` ou `Scénario Alpha` demande des poutres alors que la parcelle frôle le plancher $+2\,000\,\mathrm{bp}$ de surface terrière, ou une station sauvage atteint le plafond `2 500 bp` (`RESTING_FOR_WILDLIFE`). | Substitue des chablis tombés lors des tempêtes de verglas (`Scénario Upsilon`) ou des perches de robinier/peuplier d'une parcelle adjacente à forte croissance (`storageVolumeCm3`, `transportMassMg`), ou oriente la cueillette vers les allées agroforestières cultivées à 7 strates. |
| **Palier 3 : Blocage dur de contrainte vraie et Diff sémantique ascendant L6** | 1. Un polygone `HeavyTimberAndCoppiceIntent` chevauche un sanctuaire d'Arbre-Mère (`motherTreeSanctuaryOverlapCount > 0`).<br/>2. Température racinaire $> 278\,150\,\mathrm{mK}$ (`5,0 °C` montée de sève printanière) ou croissance $< +2\,000\,\mathrm{bp}$.<br/>3. Cueillette $> 2\,500\,\mathrm{bp}$ ou lot apothicaire avec `amatoxinConcentrationNg > 0`, `heavyMetalMaxPpb >= 100` ou `< 2` signatures. | **1. Verrouillage matériel immédiat et quarantaine du lot :** Rejette la coupe par `ERR_MOTHER_TREE_SANCTUARY_VETO`, maintient verrouillés les contacteurs `BBS+` LOTO (`CSA Z460`), ferme la station sauvage ou met en quarantaine le lot fongique non conforme.<br/>**2. Diff sémantique ascendant Couche 6 :** Décompile l'écart écologique ou toxicologique exact sur le Carnet SIG hors ligne et l'Ardoise apothicaire. |


---

## 4. Intentions de l'Approfondissement `v3.5` : Audit Taillis en Dormance/Séchoir et Libération *Eau Calme*/Apothicairerie (`CoppiceDormancyHarvestAndKilnAuditIntent` & `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent`)

Toutes les charges utiles `v3.5` sylvicoles et hydrologiques appliquent la fermeture `@vocab: null` et une arithmétique pure en entiers signés 64 bits (`floats == []`).

### 4.1 `CoppiceDormancyHarvestAndKilnAuditIntent` (Zéro Chevauchement Arbres-Mères, Dormance, Surface Terrière et Séchoir Solaire)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "eta": "https://w3id.org/collective/v1/eta#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "coupeParcelId": "col:coupeParcelId",
    "motherTreeSanctuaryOverlapCount": "col:motherTreeSanctuaryOverlapCount",
    "soilDormancyTempMaxMk": "col:soilDormancyTempMaxMk",
    "basalAreaNetGrowthMinBp": "col:basalAreaNetGrowthMinBp",
    "kilnTargetMoistureMaxBp": "col:kilnTargetMoistureMaxBp",
    "kilnMeasuredMoistureBp": "col:kilnMeasuredMoistureBp",
    "thetaWasteHeatKilnAssisted": "col:thetaWasteHeatKilnAssisted",
    "wildForagingQuotaMaxBp": "col:wildForagingQuotaMaxBp",
    "amatoxinConcentrationNg": "col:amatoxinConcentrationNg",
    "dualAssaySignatoriesCount": "col:dualAssaySignatoriesCount",
    "slowSpreadSinkInfiltrationTargetBp": "col:slowSpreadSinkInfiltrationTargetBp",
    "instreamEcologicalFlowFloorBp": "col:instreamEcologicalFlowFloorBp",
    "waterShutoffOrPrivatizationBanned": "col:waterShutoffOrPrivatizationBanned",
    "wildPoachingAndExoticPetTradeBanned": "col:wildPoachingAndExoticPetTradeBanned",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:c109af10-bcde-4def-9567-112233445621",
  "intentType": "CoppiceDormancyHarvestAndKilnAuditIntent",
  "ledgerType": "CoppiceRotationalYieldAndKilnCureLedgerV50",
  "coupeParcelId": "COPPICE_PARCEL_B4_LOCUST_CHESTNUT_YEAR10",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276400,
  "basalAreaNetGrowthMinBp": 2450,
  "kilnTargetMoistureMaxBp": 1200,
  "kilnMeasuredMoistureBp": 1140,
  "thetaWasteHeatKilnAssisted": true,
  "wildForagingQuotaMaxBp": 1850,
  "amatoxinConcentrationNg": 0,
  "dualAssaySignatoriesCount": 2,
  "slowSpreadSinkInfiltrationTargetBp": 8100,
  "instreamEcologicalFlowFloorBp": 8600,
  "waterShutoffOrPrivatizationBanned": true,
  "wildPoachingAndExoticPetTradeBanned": true,
  "storageVolumeCm3": 35000000,
  "transportMassMg": 24500000000
}
```

### 4.2 `StillwaterSpongeInfiltrationAndApothecaryReleaseIntent` (Hydrologie Sol-Éponge *Eau Calme* et Libération 2-sur-2 Apothicaire)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "eta": "https://w3id.org/collective/v1/eta#",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "ledgerType": "col:ledgerType",
    "watershedBasinCode": "col:watershedBasinCode",
    "motherTreeSanctuaryOverlapCount": "col:motherTreeSanctuaryOverlapCount",
    "soilDormancyTempMaxMk": "col:soilDormancyTempMaxMk",
    "basalAreaNetGrowthMinBp": "col:basalAreaNetGrowthMinBp",
    "wildForagingQuotaMaxBp": "col:wildForagingQuotaMaxBp",
    "amatoxinConcentrationNg": "col:amatoxinConcentrationNg",
    "heavyMetalMaxPpb": "col:heavyMetalMaxPpb",
    "dualAssaySignatoriesCount": "col:dualAssaySignatoriesCount",
    "slowSpreadSinkInfiltrationTargetBp": "col:slowSpreadSinkInfiltrationTargetBp",
    "instreamEcologicalFlowFloorBp": "col:instreamEcologicalFlowFloorBp",
    "riparianCanopyAndSoilSpongeCoolingDeltaMk": "col:riparianCanopyAndSoilSpongeCoolingDeltaMk",
    "aquiferNetPositiveRechargeVerified": "col:aquiferNetPositiveRechargeVerified",
    "culvertedStreamDaylightingOrWetlandRestorationActive": "col:culvertedStreamDaylightingOrWetlandRestorationActive",
    "waterShutoffOrPrivatizationBanned": "col:waterShutoffOrPrivatizationBanned",
    "wildPoachingAndExoticPetTradeBanned": "col:wildPoachingAndExoticPetTradeBanned",
    "storageVolumeCm3": "col:storageVolumeCm3",
    "transportMassMg": "col:transportMassMg"
  },
  "intentId": "urn:uuid:c21ab021-cdef-4ef0-a678-223344556732",
  "intentType": "StillwaterSpongeInfiltrationAndApothecaryReleaseIntent",
  "ledgerType": "StillwaterWatershedHealingAndSoilSpongeLedgerV50",
  "watershedBasinCode": "STILLWATER_BASIN_TIETE_HEADWATERS_01",
  "motherTreeSanctuaryOverlapCount": 0,
  "soilDormancyTempMaxMk": 276400,
  "basalAreaNetGrowthMinBp": 2450,
  "wildForagingQuotaMaxBp": 1850,
  "amatoxinConcentrationNg": 0,
  "heavyMetalMaxPpb": 38,
  "dualAssaySignatoriesCount": 2,
  "slowSpreadSinkInfiltrationTargetBp": 8100,
  "instreamEcologicalFlowFloorBp": 8600,
  "riparianCanopyAndSoilSpongeCoolingDeltaMk": 3400,
  "aquiferNetPositiveRechargeVerified": true,
  "culvertedStreamDaylightingOrWetlandRestorationActive": true,
  "waterShutoffOrPrivatizationBanned": true,
  "wildPoachingAndExoticPetTradeBanned": true,
  "storageVolumeCm3": 120000,
  "transportMassMg": 95000000
}
```
