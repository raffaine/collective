# Module 02 : Intentions sémantiques, charges JSON-LD et cascade L4 à 3 paliers (`SCN-ZETA-LODGE`)

* **Scénario :** Scénario Zêta — Habitation démarchandisée en Fiducie d'utilité sociale (`FUS`) et Maisons de bains régénératrices (`SCN-ZETA-LODGE`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-CA)](../README.md)
* **Miroir anglais :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md)

---

## 1. Catalogue des intentions sémantiques canoniques (cycle de vie + opérations bi-domaines)

Chaque intention du Scénario Zêta est canonicalisée via `RDFC v1.0`, validée contre W3C `SHACL` (`@vocab: null`, zéro flottant IEEE 754, unités entières SI 64 bits) et signée par `Ed25519` ou preuves à divulgation sélective `BBS+`.

### 1.1 `NodeGenesisIntent` (Genèse bi-domaine : habitation en `FUS` et maison de bains régénératrice)
Initialise de concert un **Domaine A : Nœud d'habitation démarchandisée en `FUS` et hyperviseur primaire d'immeuble (`ZetaDecommodifiedShelterNode`)** et un **Domaine B : Nœud de maison de bains par chaleur résiduelle, marais de `72 h` et caveau au biocharbon (`ZetaRegenerativeBathhouseNode`)**, avec le **Refuge de crise Voie 4 sans identification (`R0_GUEST`, `AnonymousShelterAndBathhouseSanctuaryPassV50`)** actif dès le tick zéro.

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a001-4400-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:zeta-decommodified-shelter:tiohtiake-montreal-01",
    "did:collective:node:zeta-regenerative-bathhouse:tiohtiake-montreal-01"
  ],
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 43,
  "standingRefugeReserveMinBp": 500,
  "dwhrEfficiencyMinBp": 5500,
  "wetlandHrtMinS": 259200,
  "compostVaultMaxPressurePa": -25,
  "bathhousePoolTempMk": 313150,
  "nightQuietCeilingCb": 4000,
  "r0InteriorSensorsPermitted": false
}
```

### 1.2 `NodeEvolutionIntent` (Échelle sur 3 axes, aptitude $\mathcal{F}_{\mathrm{node}}$ et libération hydronique Stade II)
Fait évoluer le nœud couplé sur l'**Échelle** (ajout d'un logement de plain-pied sans marche pour aîné au rez-de-chaussée du triplex et extension des collecteurs de chaleur des bains nordiques), l'**Aptitude** ($\mathcal{F}_{\mathrm{node}} = 9\,760\,\mathrm{bp}$) et la **Réduction de dépendance à la Couche 7** ($D_t : 2\,100\,\mathrm{bp} \to 0\,\mathrm{bp}$ par extinction d'hypothèque $\Phi_t = 0\text{ CAD}$ et installation des serpentins `DWHR` en cuivre et ventilateurs CC de caveau Stade II).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a002-4400-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:zeta-decommodified-shelter:tiohtiake-montreal-01",
    "did:collective:node:zeta-regenerative-bathhouse:tiohtiake-montreal-01"
  ],
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 45,
  "standingRefugeReserveMinBp": 650,
  "dwhrEfficiencyMinBp": 5850,
  "wetlandHrtMinS": 266400,
  "compostVaultMaxPressurePa": -32,
  "bathhousePoolTempMk": 313150,
  "nightQuietCeilingCb": 3800,
  "r0InteriorSensorsPermitted": false
}
```

### 1.3 `NodeDecommissionIntent` (Fermeture sans éviction en 6 portes ou `CELLULAR_NODE_MERGER`)
Exécute une fusion d'îlot de ruelle verte ou la fermeture saisonnière d'un pavillon forestier des Laurentides uniquement après relogement de chaque résident, occupant de refuge `< 500 ms` (`Scénario Omicron` / `§ 1974.1 C.c.Q.`) et invité Voie 4 vers un logement Zêta pair, réancrage des baux `EnvelopingBoundaryLeaseV50`, transfert des lots de biocharbon-struvite et récupération sans perte des poutres *Kigumi*.

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a003-4400-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:zeta-decommodified-shelter:laurentides-pavillon-02"
  ],
  "internalRentBcc": 0,
  "r0InteriorSensorsPermitted": false
}
```

### 1.4 `OntologyLifecycleIntent` (Ratification à l'étape 4 de `AdaptiveShelterAndHospitalityMontageV50` et `ThermodynamicBathhouseAndNutrientMontageV50`)
Épingle le contexte hors ligne adressé par contenu (`urn:cid:bafkreizeta33contextv50`) après vérification sur `10 000` ticks dans Oasis (`Couche 1b`, `0x01`) de la jurisprudence d'enveloppe à deux vitesses et des boucles marais `72 h` / caveau sous pression négative.

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a004-4400-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 43,
  "standingRefugeReserveMinBp": 500,
  "dwhrEfficiencyMinBp": 5500,
  "wetlandHrtMinS": 259200,
  "compostVaultMaxPressurePa": -25,
  "nightQuietCeilingCb": 4000,
  "r0InteriorSensorsPermitted": false
}
```

---

## 2. Intentions opérationnelles bi-domaines et montages inter-scénarios (Domaine A et Domaine B)

### 2.1 `HousingStewardshipIntent` (Domaine A — Gérance en `FUS` / coopérative et montage adaptatif au fil de la vie)
Attribue ou réajuste un logement privé $R_0$ (`internalRentBcc: 0`, `dailyUtilityBaselineMj: 43`, `r0InteriorSensorsPermitted: false`), déclenchant `AdaptiveShelterAndHospitalityMontageV50` entre **Scénario Zêta** (`EnvelopingBoundaryLeaseV50`), **Scénario Xi et Alpha** (reconfiguration des cloisons modulaires *Kigumi* conformes `CSA O86` et transport des meubles suivi par `storageVolumeCm3: 1850000`, `transportMassMg: 142000000`), **Scénario Omicron / Delta / Tau / Phi** (cocon postnatal de `90 jours`, union de ménage, studio d'émancipation jeunesse ou logement de plain-pied sans marche pour aîné), et **Scénario Bêta et Gamma** (déménagement par triporteur cargo à pneus cloutés et gamelles chaudes de soupe aux pois).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a005-4400-4000-8000-000000000005",
  "type": ["HousingStewardshipIntent", "AdaptiveShelterAndHospitalityMontageV50", "EnvelopingBoundaryLeaseV50"],
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 43,
  "nightQuietCeilingCb": 4000,
  "r0InteriorSensorsPermitted": false,
  "storageVolumeCm3": 1850000,
  "transportMassMg": 142000000
}
```

### 2.2 `LodgingIntent` (Domaine A — Hospitalité fédérée et refuge de crise `< 500 ms` sans identification)
Attribue soit une chambre d'hôte réciproque pour un pair en visite des anneaux $R_2\text{–}R_5$ (par ex. évaluateur itinérant Voie 3 du `Scénario Tau` ou chercheur du `Scénario Iota`), soit un logement refuge non surveillé en `< 500 ms` pour une arrivée **Voie 4 (`AnonymousShelterAndBathhouseSanctuaryPassV50`)** ou une sortie urgente `Scénario Omicron` / `§ 1974.1 C.c.Q.` depuis la réserve permanente ($\ge 500\,\mathrm{bp}$, ici `standingRefugeReserveMinBp: 650`, `internalRentBcc: 0`).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a006-4400-4000-8000-000000000006",
  "type": ["LodgingIntent", "AnonymousShelterAndBathhouseSanctuaryPassV50"],
  "internalRentBcc": 0,
  "dailyUtilityBaselineMj": 43,
  "standingRefugeReserveMinBp": 650,
  "r0InteriorSensorsPermitted": false
}
```

### 2.3 `BathhouseAndLaundrySlotIntent` (Domaine B — Maison de bains à chaleur résiduelle, `DWHR`, marais `72 h` et montage biocharbon)
Orchestre `ThermodynamicBathhouseAndNutrientMontageV50` entre **Scénario Zéro / Epsilon / Gamma / Thêta** (capture de chaleur résiduelle `55` à `65 °C`), **Scénario Zêta Domaine B** (`DWHR` en cuivre à `dwhrEfficiencyMinBp: 5850` $\ge 5\,500\,\mathrm{bp}$, bassin d'immersion nordique à `bathhousePoolTempMk: 313150` / `40,0 °C`, marais filtrant souterrain de `72 h` à `wetlandHrtMinS: 266400` $\ge 259\,200\,\mathrm{s}$ et caveau au biocharbon sans odeur à `compostVaultMaxPressurePa: -32` $\le -25\,\mathrm{Pa}$), **Scénario Nu** (serviettes en fibres naturelles) et **Scénario Bêta / Mu / Êta** (export des lots de nutriments assainis `storageVolumeCm3: 320000`, `transportMassMg: 195000000`).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a007-4400-4000-8000-000000000007",
  "type": ["BathhouseAndLaundrySlotIntent", "ThermodynamicBathhouseAndNutrientMontageV50", "ProofOfStewardshipRetrofitRecordV50"],
  "internalRentBcc": 0,
  "dwhrEfficiencyMinBp": 5850,
  "wetlandHrtMinS": 266400,
  "compostVaultMaxPressurePa": -32,
  "bathhousePoolTempMk": 313150,
  "storageVolumeCm3": 320000,
  "transportMassMg": 195000000
}
```

### 2.4 `SkillOfferingBarterIntent` (Domaine A et B — Don culturel convivial d'un pair en visite)
Permet à un voyageur, musicien (`Scénario Lambda`) ou artisan (`Scénario Kappa`) hébergé dans une suite d'hôte Zêta d'offrir volontairement une soirée acoustique, une causerie ou un atelier dans la salle commune — strictement dissocié de son droit inconditionnel au gîte et au couvert (`internalRentBcc: 0`).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a008-4400-4000-8000-000000000008",
  "type": "SkillOfferingBarterIntent",
  "internalRentBcc": 0,
  "nightQuietCeilingCb": 4000,
  "r0InteriorSensorsPermitted": false
}
```

### 2.5 `PorchlightDwellingSwapAndHospitalityIntent` (Montage 3 — ***Lanterne de Galerie*** : échange volontaire de logements multi-ménages, hospitalité anti-Airbnb et bouclier de colocation sans surprime de Stade 1)
Exécute `PorchlightDwellingSwapAndConvivialHospitalityMontageV50` via ***Lanterne de Galerie*** (*Porchlight*, `LENS-ZETA-PORCHLIGHT`, `/l6/zeta/porchlight`), coordonnant un anneau volontaire d'échange de logements à 3 ménages dans un même îlot de plex (`swapRingHouseholdCount: 3`, `forcedDownsizingOrEmptyNesterEvictionBanned: true`), des cloisons accordéon *Kigumi* Voie 2 de Habraken (`Scénario Xi`, `track2InteriorInfillTelemetryEnabled: false`), l'hospitalité réciproque anti-Airbnb (`starRatingAndHostReviewEconomyBanned: true`, `hostVoluntaryPorchlightToggleSovereign: true`, `voluntaryGuestStayTargetDays: 14`), l'appariement de Rythme de Galerie incluant les animaux compagnons (`Scénario Omicron`/`Psi`, `noFaultGracefulMoveOutGuaranteed: true`, `karenBusybodyEscalationSuppressed: true`), les corvées de déménagement à vélo-cargo du `Scénario Bêta` (`storageVolumeCm3: 2400000`, `transportMassMg: 480000000`) et la comptabilité sans surprime d'un bail partagé de Stade 1 alignée sur `art. 1870 C.c.Q.` et le `TAL` (`subleaseProfitMarkupBcc: 0`, `l7PassThroughCostAuditTransparent: true`, `landlordEvictionAndUnannouncedEntryBanned: true`).

```json
{
  "@context": "urn:cid:bafkreizeta33contextv50",
  "id": "urn:uuid:2e01a009-4400-4000-8000-000000000009",
  "type": ["PorchlightDwellingSwapAndHospitalityIntent", "PorchlightDwellingSwapAndConvivialHospitalityMontageV50"],
  "internalRentBcc": 0,
  "subleaseProfitMarkupBcc": 0,
  "l7PassThroughCostAuditTransparent": true,
  "commercialShortTermRentalFlipBanned": true,
  "starRatingAndHostReviewEconomyBanned": true,
  "forcedDownsizingOrEmptyNesterEvictionBanned": true,
  "landlordEvictionAndUnannouncedEntryBanned": true,
  "noFaultGracefulMoveOutGuaranteed": true,
  "hostVoluntaryPorchlightToggleSovereign": true,
  "companionAnimalInclusiveDwellingSupported": true,
  "r0InteriorSensorsPermitted": false,
  "track2InteriorInfillTelemetryEnabled": false,
  "domesticCareTokenMinting": 0,
  "karenBusybodyEscalationSuppressed": true,
  "safeHarborOverrideMaxMs": 500,
  "swapRingHouseholdCount": 3,
  "voluntaryGuestStayTargetDays": 14,
  "storageVolumeCm3": 2400000,
  "transportMassMg": 480000000
}
```

> **Relecture déterministe obligatoire de l'Étape 4 (*Lanterne de Galerie*) :** Avant de cosigner tout échange volontaire de logements multi-ménages, toute invitation réciproque ou tout pacte de bail partagé sans surprime de Stade 1 (`art. 1870 C.c.Q.`), l'ardoise locale de chaque participant relit : *« Zéro loyer interne (`0 BCC`), zéro surprime de sous-location (`0 BCC`), zéro réduction forcée d'espace, zéro note à 5 étoiles d'hôte ou d'invité, zéro télémétrie intérieure `$R_0$` ou Voie 2, extinction souveraine de la Lanterne de Galerie en tout temps, déménagement gracieux sans faute garanti et contournement unilatéral de Havre sûr `< 500 ms` (`art. 1974.1 C.c.Q.`) actif. »*

---

## 3. Cascade déterministe du solveur en Couche 4 à 3 paliers (`SCN-ZETA-LODGE`)

| Palier de cascade | Condition de déclenchement | Action déterministe du solveur L4 (Domaine A et Domaine B) |
| :--- | :--- | :--- |
| **Palier 1 : Mise à l'échelle paramétrique automatique** | Baisse de chaleur résiduelle `Scénario Zéro`/`Gamma`, vague de froid à `-25 °C` (`248 150 mK`) ou bascule nocturne à `22 h 00` (`nightQuietCeilingCb: 4000`). | Module automatiquement les tampons des thermopompes grand froid `R290` et réservoirs solaires-thermiques pour maintenir les bassins de bains à `313 150 mK` (`40,0 °C`) tout en garantissant les `43 MJ/jour` de chaque logement, et abaisse les plafonds acoustiques `EnvelopingBoundaryLeaseV50` des nœuds-enfants à $\le 4\,000\,\mathrm{cB}$. |
| **Palier 2 : Re-cloisonnement *Kigumi* et débordement d'hospitalité entre îlots** | Agrandissement d'un ménage (naissance `Delta` ou arrivée d'un aîné `Phi`), émancipation jeunesse (`Tau`) ou afflux hivernal de pairs tout en préservant intacte la réserve de refuge $\ge 500\,\mathrm{bp}$. | Planifie un déplacement de cloisons amovibles *Kigumi* (`Scénario Xi`/`Alpha`) et un transport par triporteur `Scénario Bêta` (`storageVolumeCm3`, `transportMassMg`), ou dirige les visiteurs fédérés vers un îlot voisin de ruelle verte (`ZetaDecommodifiedShelterNode`). |
| **Palier 3 : Blocage dur de contrainte vraie, préemption L2 Voie rapide et Diff sémantique L6** | 1. Rupture de conduite par le gel, dégât d'eau ou alarme incendie (`priority: 999`).<br/>2. Pression du caveau au biocharbon $> -25\,\mathrm{Pa}$ ou `HRT` du marais $< 259\,200\,\mathrm{s}$ (`72 h`).<br/>3. Toute tentative d'installer un capteur en $R_0$ (`r0InteriorSensorsPermitted == true`), d'exiger un loyer (`internalRentBcc > 0`) ou d'entamer la réserve de refuge $\ge 500\,\mathrm{bp}$. | **1. Action matérielle Voie rapide L2 `< 10 ms` et rejet SHACL :** Déclenche l'override de pompe et fermeture de vanne maîtresse (`priority: 999`), enclenche le ventilateur CC redondant du caveau, dévie les eaux grises vers le bassin tampon ou rejette le JSON-LD invalide.<br/>**2. Diff sémantique ascendant en Couche 6 :** Affiche un Diff sémantique sur *La Lentille de l'hyperviseur de nœud enveloppant* pour examen par l'assemblée des résidents. |


---

## 4. Intentions d'audit en monde fermé `v3.5` (`@vocab: null`, Entiers SI 64 bits)

La version `v3.5` introduit deux intentions d'audit déterministes évaluées directement sur le nœud de périphérie du vestibule (strictement à l'extérieur des logements `R0_INTERIOR_DARK`) afin de prouver l'anti-rentisme, la disponibilité des sanctuaires, le rendement thermique du récupérateur en cuivre (`DWHR`), le temps de rétention hydraulique (`HRT`) de 72 heures du marais filtrant souterrain et le confinement en pression négative de la chambre de compostage.

### 4.1 `DecommodifiedShelterAndPorchlightAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "nodeId": "zeta:nodeId",
    "auditEpochS": { "@id": "zeta:auditEpochS", "@type": "xsd:integer" },
    "occupiedSuitesCount": { "@id": "zeta:occupiedSuitesCount", "@type": "xsd:integer" },
    "standingRefugeSuitesCount": { "@id": "zeta:standingRefugeSuitesCount", "@type": "xsd:integer" },
    "standingRefugeReserveMinBp": { "@id": "zeta:standingRefugeReserveMinBp", "@type": "xsd:integer" },
    "safeHarborKeyDispenseMaxMs": { "@id": "zeta:safeHarborKeyDispenseMaxMs", "@type": "xsd:integer" },
    "internalRentBcc": { "@id": "zeta:internalRentBcc", "@type": "xsd:integer" },
    "subleaseProfitMarkupBcc": { "@id": "zeta:subleaseProfitMarkupBcc", "@type": "xsd:integer" },
    "dailyUtilityBaselineMj": { "@id": "zeta:dailyUtilityBaselineMj", "@type": "xsd:integer" },
    "r0InteriorSensorsPermitted": { "@id": "zeta:r0InteriorSensorsPermitted", "@type": "xsd:boolean" },
    "forcedDownsizingOrEmptyNesterEvictionBanned": { "@id": "zeta:forcedDownsizingOrEmptyNesterEvictionBanned", "@type": "xsd:boolean" },
    "starRatingAndHostReviewEconomyBanned": { "@id": "zeta:starRatingAndHostReviewEconomyBanned", "@type": "xsd:boolean" },
    "landlordEvictionAndUnannouncedEntryBanned": { "@id": "zeta:landlordEvictionAndUnannouncedEntryBanned", "@type": "xsd:boolean" },
    "soloAndAsexualSovereigntyProtected": { "@id": "zeta:soloAndAsexualSovereigntyProtected", "@type": "xsd:boolean" },
    "companionAnimalInclusiveDwellingSupported": { "@id": "zeta:companionAnimalInclusiveDwellingSupported", "@type": "xsd:boolean" },
    "activePorchlightSwapRingSize": { "@id": "zeta:activePorchlightSwapRingSize", "@type": "xsd:integer" },
    "nightQuietCeilingCb": { "@id": "zeta:nightQuietCeilingCb", "@type": "xsd:integer" }
  },
  "@type": "zeta:DecommodifiedShelterAndPorchlightAuditIntent",
  "intentId": "urn:collective:zeta:intent:shelter-audit:20261211-01",
  "nodeId": "did:key:z6MkrZetaCourtyardNorth01",
  "auditEpochS": 1797048000,
  "occupiedSuitesCount": 38,
  "standingRefugeSuitesCount": 3,
  "standingRefugeReserveMinBp": 731,
  "safeHarborKeyDispenseMaxMs": 390,
  "internalRentBcc": 0,
  "subleaseProfitMarkupBcc": 0,
  "dailyUtilityBaselineMj": 44,
  "r0InteriorSensorsPermitted": false,
  "forcedDownsizingOrEmptyNesterEvictionBanned": true,
  "starRatingAndHostReviewEconomyBanned": true,
  "landlordEvictionAndUnannouncedEntryBanned": true,
  "soloAndAsexualSovereigntyProtected": true,
  "companionAnimalInclusiveDwellingSupported": true,
  "activePorchlightSwapRingSize": 3,
  "nightQuietCeilingCb": 4000
}
```

### 4.2 `BathhouseDwhrWetlandAndVaultAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "nodeId": "zeta:nodeId",
    "auditEpochS": { "@id": "zeta:auditEpochS", "@type": "xsd:integer" },
    "coldMainsTempMk": { "@id": "zeta:coldMainsTempMk", "@type": "xsd:integer" },
    "showerDrainTempMk": { "@id": "zeta:showerDrainTempMk", "@type": "xsd:integer" },
    "preheatedSupplyTempMk": { "@id": "zeta:preheatedSupplyTempMk", "@type": "xsd:integer" },
    "dwhrEfficiencyMinBp": { "@id": "zeta:dwhrEfficiencyMinBp", "@type": "xsd:integer" },
    "bathhousePoolTempMk": { "@id": "zeta:bathhousePoolTempMk", "@type": "xsd:integer" },
    "cedarSaunaTempMk": { "@id": "zeta:cedarSaunaTempMk", "@type": "xsd:integer" },
    "wetlandEffectivePoreVolumeL": { "@id": "zeta:wetlandEffectivePoreVolumeL", "@type": "xsd:integer" },
    "dailyGreywaterInflowL": { "@id": "zeta:dailyGreywaterInflowL", "@type": "xsd:integer" },
    "wetlandHrtMinS": { "@id": "zeta:wetlandHrtMinS", "@type": "xsd:integer" },
    "compostVaultMaxPressurePa": { "@id": "zeta:compostVaultMaxPressurePa", "@type": "xsd:integer" },
    "redundantExhaustBlowerReady": { "@id": "zeta:redundantExhaustBlowerReady", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "zeta:domesticCareTokenMinting", "@type": "xsd:integer" },
    "wasteHeatRecoveryActive": { "@id": "zeta:wasteHeatRecoveryActive", "@type": "xsd:boolean" }
  },
  "@type": "zeta:BathhouseDwhrWetlandAndVaultAuditIntent",
  "intentId": "urn:collective:zeta:intent:bathhouse-audit:20261211-01",
  "nodeId": "did:key:z6MkrZetaCourtyardNorth01",
  "auditEpochS": 1797048000,
  "coldMainsTempMk": 283150,
  "showerDrainTempMk": 311150,
  "preheatedSupplyTempMk": 299950,
  "dwhrEfficiencyMinBp": 6000,
  "bathhousePoolTempMk": 313150,
  "cedarSaunaTempMk": 358150,
  "wetlandEffectivePoreVolumeL": 18000,
  "dailyGreywaterInflowL": 5000,
  "wetlandHrtMinS": 311040,
  "compostVaultMaxPressurePa": -32,
  "redundantExhaustBlowerReady": true,
  "domesticCareTokenMinting": 0,
  "wasteHeatRecoveryActive": true
}
```


### 4.3 `R0ThresholdAccessAndAntiCaptivityIntent` (`v3.6` — Coupe-circuit laiton vs serrure Couche 2, inhibition sur talonnage et pointage double optionnel)

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "suiteId": "zeta:suiteId",
    "r0BrassLatchIsDigitalInfraCutOffOnly": { "@id": "zeta:r0BrassLatchIsDigitalInfraCutOffOnly", "@type": "xsd:boolean" },
    "internalDigitalCutOffEngaged": { "@id": "zeta:internalDigitalCutOffEngaged", "@type": "xsd:boolean" },
    "thresholdTailgatingOrForcedEntryDetected": { "@id": "zeta:thresholdTailgatingOrForcedEntryDetected", "@type": "xsd:boolean" },
    "doorLockActuatorEngaged": { "@id": "zeta:doorLockActuatorEngaged", "@type": "xsd:boolean" },
    "consensualDualOccupantCheckInActive": { "@id": "zeta:consensualDualOccupantCheckInActive", "@type": "xsd:boolean" },
    "dualOccupantEphemeralTtlS": { "@id": "zeta:dualOccupantEphemeralTtlS", "@type": "xsd:integer" },
    "r0PowerFailurePolicy": "zeta:r0PowerFailurePolicy",
    "r0IndependentMechanicalAltEgressVerified": { "@id": "zeta:r0IndependentMechanicalAltEgressVerified", "@type": "xsd:boolean" }
  },
  "@type": "zeta:R0ThresholdAccessAndAntiCaptivityIntent",
  "intentId": "urn:collective:zeta:intent:r0-access:20261212-01",
  "suiteId": "urn:collective:zeta:suite:courtyard-01:r0-204",
  "r0BrassLatchIsDigitalInfraCutOffOnly": true,
  "internalDigitalCutOffEngaged": true,
  "thresholdTailgatingOrForcedEntryDetected": false,
  "doorLockActuatorEngaged": true,
  "consensualDualOccupantCheckInActive": true,
  "dualOccupantEphemeralTtlS": 43200,
  "r0PowerFailurePolicy": "FAIL_OPEN",
  "r0IndependentMechanicalAltEgressVerified": true
}
```

### 4.4 `R1CasualGuestConstellationAndDataMigrationIntent` (`v3.6` — Wi-Fi `Beta`, disque portable/RFID `Zero` et activation `R1` fragmentée)

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "r1VacancyLockPolicy": "zeta:r1VacancyLockPolicy",
    "betaGuestWifiAutoProvisioned": { "@id": "zeta:betaGuestWifiAutoProvisioned", "@type": "xsd:boolean" },
    "zeroPortableDriveRfidIssued": { "@id": "zeta:zeroPortableDriveRfidIssued", "@type": "xsd:boolean" },
    "enablingOccupiedR1UnitId": "zeta:enablingOccupiedR1UnitId",
    "linkedPeerR1UnitIds": "zeta:linkedPeerR1UnitIds",
    "r1FragmentedOstensiveDoorMonitorsBanned": { "@id": "zeta:r1FragmentedOstensiveDoorMonitorsBanned", "@type": "xsd:boolean" },
    "departureSafeDataMigrationCompleted": { "@id": "zeta:departureSafeDataMigrationCompleted", "@type": "xsd:boolean" },
    "guestDriveCryptographicWipeMs": { "@id": "zeta:guestDriveCryptographicWipeMs", "@type": "xsd:integer" }
  },
  "@type": "zeta:R1CasualGuestConstellationAndDataMigrationIntent",
  "intentId": "urn:collective:zeta:intent:r1-guest:20261212-01",
  "r1VacancyLockPolicy": "LOCKED_ON_NON_OCCUPANCY",
  "betaGuestWifiAutoProvisioned": true,
  "zeroPortableDriveRfidIssued": true,
  "enablingOccupiedR1UnitId": "urn:collective:zeta:unit:block-01:r1-living-2b",
  "linkedPeerR1UnitIds": [
    "urn:collective:zeta:unit:block-01:r1-kitchen-2d",
    "urn:collective:zeta:unit:block-01:r1-bathhouse-1a"
  ],
  "r1FragmentedOstensiveDoorMonitorsBanned": true,
  "departureSafeDataMigrationCompleted": true,
  "guestDriveCryptographicWipeMs": 42
}
```

### 4.5 `PathogenAndToxinOnlySanitationIntent` (`v3.6` — Literie propre, pathogènes et toxines uniquement ; désordre humain permis)

```json
{
  "@context": {
    "@vocab": null,
    "zeta": "https://w3id.org/collective/v1/zeta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "zeta:intentId",
    "humanMessinessAllowed": { "@id": "zeta:humanMessinessAllowed", "@type": "xsd:boolean" },
    "tidinessPolicingBanned": { "@id": "zeta:tidinessPolicingBanned", "@type": "xsd:boolean" },
    "sanitationScopePathogensAndToxinsOnly": { "@id": "zeta:sanitationScopePathogensAndToxinsOnly", "@type": "xsd:boolean" },
    "hygienicBeddingRotationDays": { "@id": "zeta:hygienicBeddingRotationDays", "@type": "xsd:integer" },
    "pathogenOrMoldHazardCount": { "@id": "zeta:pathogenOrMoldHazardCount", "@type": "xsd:integer" },
    "toxicElementOrVocHazardCount": { "@id": "zeta:toxicElementOrVocHazardCount", "@type": "xsd:integer" }
  },
  "@type": "zeta:PathogenAndToxinOnlySanitationIntent",
  "intentId": "urn:collective:zeta:intent:sanitation-scope:20261212-01",
  "humanMessinessAllowed": true,
  "tidinessPolicingBanned": true,
  "sanitationScopePathogensAndToxinsOnly": true,
  "hygienicBeddingRotationDays": 14,
  "pathogenOrMoldHazardCount": 0,
  "toxicElementOrVocHazardCount": 0
}
```
