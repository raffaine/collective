# Module 02 : Intentions sémantiques, Charges JSON-LD & Cascade L4 en 3 niveaux (`SCN-OMICRON-KIN`)

* **Scénario :** Scénario Omicron — Pactes de parenté choisie, Sanctuaire intime & Sortie sécuritaire unilatérale `< 500 ms` (`SCN-OMICRON-KIN`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Catalogue canonique des intentions sémantiques (Cycle de vie + Opérations bido-domaine)

Chaque intention du Scénario Omicron est canonisée via RDFC v1.0, validée contre W3C `SHACL` (`@vocab: null`, zéro flottant IEEE-754, unités SI entières 64 bits) et signée par `Ed25519` ou preuve sélective `BBS+`.

### 1.1 `NodeGenesisIntent` (Genèse bido-domaine Parenté choisie & Refuge `< 500 ms`)
Amorce un **Domaine A (`OmicronKinshipCovenantNode`)** et un **Domaine B (`OmicronSafeHarborRefugeNode`)** à Montréal ou dans les Laurentides avec `>= 500 bp` (`5 %`) de suites refuges `Scénario Zeta` toujours prêtes et **Voie 4 sanctuaire pour survivantes (`R0_GUEST`, `AnonymousSafeHarborRefugePassV50`)** active dès le tick zéro.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextqc50",
  "id": "urn:uuid:0f01a001-2200-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:omicron-kinship-covenant:tiohtiake-saint-henri-01",
    "did:collective:node:omicron-safeharbor-refuge:tiohtiake-saint-henri-01"
  ],
  "exitConsentQuorumRequired": 1,
  "safeHarborExecutionMaxMs": 500,
  "standingRefugeReserveMinBp": 500,
  "protectiveGeofenceRadiusMm": 150000,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000
}
```

### 1.2 `NodeEvolutionIntent` (Échelle, Aptitude `F_node` & Libération des serrures NFC Stade II)
Fait évoluer le nœud en **Échelle** (fédération de suites refuges sur `R_2/R_3` entre Montréal, Laurentides et Estrie), en **Aptitude** (`F_node = 9 740 bp`) et en **Réduction de dépendance Couche 7** (`D_t : 2 400 bp -> 100 bp` via rétrofit ouvert RISC-V + `ATECC608A` de serrures NFC hors ligne et pose de sectionneurs mécaniques `R_1`).

```json
{
  "@context": "urn:cid:bafkreiomicron33contextqc50",
  "id": "urn:uuid:0f01a002-2200-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:omicron-kinship-covenant:tiohtiake-saint-henri-01",
    "did:collective:node:omicron-safeharbor-refuge:tiohtiake-saint-henri-01"
  ],
  "exitConsentQuorumRequired": 1,
  "safeHarborExecutionMaxMs": 420,
  "standingRefugeReserveMinBp": 650,
  "protectiveGeofenceRadiusMm": 200000,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000
}
```

### 1.3 `NodeDecommissionIntent` (Fermeture sécuritaire en 6 portes ou `CELLULAR_NODE_MERGER`)
Exécute une fusion de cour ou un déménagement inter-bassin uniquement après transfert complet de toutes les partitions refuges non propagées, périmètres `No-Transit`, actes ricardiens `C.c.Q.` et anneaux de cueillette d'enfants `Delta`.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextqc50",
  "id": "urn:uuid:0f01a003-2200-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:omicron-kinship-covenant:verdun-ruelle-03"
  ],
  "exitConsentQuorumRequired": 1,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000
}
```

### 1.4 `OntologyLifecycleIntent` (Ratification Stade 4 de `KinshipHearthAndLifecycleMontageV50` & `SafeHarborSeveranceMontageV50`)
Scelle le contexte hors ligne (`urn:cid:bafkreiomicron33contextqc50`) après vérification canari Oasis de `10 000 ticks` (`Couche 1b`, `0x01`).

```json
{
  "@context": "urn:cid:bafkreiomicron33contextqc50",
  "id": "urn:uuid:0f01a004-2200-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "exitConsentQuorumRequired": 1,
  "safeHarborExecutionMaxMs": 500,
  "standingRefugeReserveMinBp": 500,
  "protectiveGeofenceRadiusMm": 150000,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000
}
```

---

## 2. Intentions opérationnelles & montages des Domaines A & B

### 2.1 `SovereignKinshipCovenant` (Domaine A — Pacte `N`-aire & Montage foyer en 5 scénarios)
Ratifié par `N = 4` adultes consentants (`covenantSignatoriesCount: 4` — maisonnée intergénérationnelle *queer* et coparentale), compilant `KinshipHearthAndLifecycleMontageV50` et `RicardianKinshipLegalArmorV50` sur **Omicron** (mandats de protection `art. 2166 C.c.Q.`, cartes médicales `CHUM`/`CUSM`, conventions de projet parental `art. 538-606 C.c.Q.`), **Zeta/Xi** (réaménagement de suites *Kigumi* `CSA O86` et transport `Beta` avec `storageVolumeCm3: 2400000`, `transportMassMg: 185000000`), **Delta** (`OmicronKinPickupCapabilityV50`), **Gamma** (mise en commun des boîtes à lunch thermiques) et **Phi/Omega** (mandats aînés et succession).

```json
{
  "@context": "urn:cid:bafkreiomicron33contextqc50",
  "id": "urn:uuid:0f01a005-2200-4000-8000-000000000005",
  "type": ["SovereignKinshipCovenant", "KinshipHearthAndLifecycleMontageV50", "RicardianKinshipLegalArmorV50"],
  "covenantSignatoriesCount": 4,
  "exitConsentQuorumRequired": 1,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000,
  "storageVolumeCm3": 2400000,
  "transportMassMg": 185000000
}
```

### 2.2 `SafeHarborSeveranceIntent` (Domaine B — Sortie unilatérale `< 500 ms` & Montage protecteur en 6 scénarios)
Déclenchée unilatéralement (`exitConsentQuorumRequired: 1`, `safeHarborExecutionMaxMs: 380`) par un résident ou une survivante Voie 4 (`AnonymousSafeHarborRefugePassV50`), exécutant `SafeHarborSeveranceMontageV50` : (1) partition CRDT non propagée préservant `10 000 bp` de base ; (2) rotation des clés `ATECC608A` et suite refuge `Zeta` chaude ; (3) révocation du jeton `Delta` de l'ex-partenaire + `AnonymousPerinatalSanctuaryPassV50` ; (4) zone `No-Transit` de `150 m` (`protectiveGeofenceRadiusMm: 150000`) avec triporteur clouté escorté par `Scénario Psi` / **Équijustice** (`storageVolumeCm3: 480000`, `transportMassMg: 65000000`) ; (5) repas `Gamma` et lainages `Nu` ; et (6) congé somatique `Sigma`.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextqc50",
  "id": "urn:uuid:0f01a006-2200-4000-8000-000000000006",
  "type": ["SafeHarborSeveranceIntent", "SafeHarborSeveranceMontageV50", "AnonymousSafeHarborRefugePassV50"],
  "exitConsentQuorumRequired": 1,
  "safeHarborExecutionMaxMs": 380,
  "protectiveGeofenceRadiusMm": 150000,
  "nonGossipedRefugePartition": true,
  "moralisticOverreachPermitted": false,
  "independentBaselinePreservedBp": 10000,
  "storageVolumeCm3": 480000,
  "transportMassMg": 65000000
}
```

### 2.3 `CustomarySanctuaryAndShiftSwapIntent` (Domaine A — Sectionneur mécanique `R_1` & Échange réciproque)
Attestée matériellement lorsque la maisonnée bascule son sectionneur `R_1` pour 24 heures (`sanctuaryDisconnectDurationS: 86400` — shabbat, cérémonie kanien'kehá:ka/anishinaabe, Aïd ou retraite familiale), appariant automatiquement les relèves de guilde avec des voisins.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextqc50",
  "id": "urn:uuid:0f01a007-2200-4000-8000-000000000007",
  "type": "CustomarySanctuaryAndShiftSwapIntent",
  "covenantSignatoriesCount": 3,
  "sanctuaryDisconnectDurationS": 86400,
  "moralisticOverreachPermitted": false
}
```

### 2.4 `HeirloomSuccessionDesignation` (Domaine A — Succession des biens personnels `R_0` aux proches choisis)
Lie les effets sentimentaux `R_0` (lutherie, carnets, outils, vêtements tissés suivis via `storageVolumeCm3: 125000`, `transportMassMg: 22000000`) aux proches désignés dans `Phi` et `Omega`, blindés par testament conforme aux art. 712-730 C.c.Q.

```json
{
  "@context": "urn:cid:bafkreiomicron33contextqc50",
  "id": "urn:uuid:0f01a008-2200-4000-8000-000000000008",
  "type": ["HeirloomSuccessionDesignation", "RicardianKinshipLegalArmorV50"],
  "covenantSignatoriesCount": 2,
  "storageVolumeCm3": 125000,
  "transportMassMg": 22000000,
  "moralisticOverreachPermitted": false
}
```

### 2.6 `WildkinMoreThanHumanCareAndCoexistenceIntent` (`LENS-OMICRON-WILDKIN`, `/l6/omicron/wildkin` — `MoreThanHumanCommonsAndCommunityVetMontageV50`)
Coordonne les anneaux de garde partagée des animaux doués de sensibilité (`art. 898.1 C.c.Q.`), la clinique vétérinaire communautaire sans dette (`Scénario Chi`, `economicEuthanasiaBanned: true`), les programmes `CSRM` et corridors fauniques (`Êta`/`Upsilon`), l'anti-braconnage (`MELCCFP`/`WAPPRIITA`/`CITES`) avec clause grand-père bienveillante sans reproduction pour les exotiques préexistants, les balises objectives pour animaux dangereux (`venomousOrApexWildPredatorInResidenceBanned: true`, `dangerousAnimalObjectiveSafetyContainmentEnforced: true`) et les mémoires *Pierre de Foyer* (`Phi`).

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://schema.collective.org/v5/omicron/"
  },
  "@id": "urn:collective:intent:omicron-wildkin:0001",
  "@type": [
    "omicron:WildkinMoreThanHumanCareAndCoexistenceIntent",
    "omicron:MoreThanHumanCommonsAndCommunityVetMontageV50"
  ],
  "omicron:sentientNonHumanKinRecognized": true,
  "omicron:economicEuthanasiaBanned": true,
  "omicron:sharedCompanionCareRingActive": true,
  "omicron:companionAnimalSuccessionDesignatedVerified": true,
  "omicron:humaneTnrAndZeroKillShelterVerified": true,
  "omicron:urbanWildlifeAndPollinatorCorridorProtected": true,
  "omicron:wildPoachingAndExoticPetTradeBanned": true,
  "omicron:legacyExoticPetSanctuaryGrandfatheringVerified": true,
  "omicron:venomousOrApexWildPredatorInResidenceBanned": true,
  "omicron:dangerousAnimalObjectiveSafetyContainmentEnforced": true,
  "omicron:companionAnimalHearthstoneMemorialIncluded": true,
  "omicron:domesticCareTokenMinting": 0
}
```

> **Lecture déterministe Stade 4 (`FR-CA` — Lentille *Faune & Foyer* `/l6/omicron/wildkin`) :**
> * **Êtres sensibles & zéro euthanasie économique :** Compagnons reconnus sous `art. 898.1 C.c.Q.` (`0` jeton dans le Grand Livre Thermodynamique) avec clinique vétérinaire `Chi`, garde partagée `Omicron` et mémoires *Pierre de Foyer*.
> * **Anti-braconnage & sécurité de voisinage :** Zéro acquisition/reproduction d'animaux sauvages exotiques (exotiques hérités soignés sans reproduction ou confiés à un sanctuaire accrédité, zéro relâchement sauvage) ; zéro animal venimeux/prédateur en logement ; balises objectives et consentement des voisins pour compagnons à risque.

### 2.7 `KindredRelationalTransitionAndFriendshipKinshipIntent` (`LENS-OMICRON-KINDRED`, `/l6/omicron/kindred` — `KindredRelationalTransitionsSoloAndFriendshipKinshipMontageV50`)
Élève l'amitié platonique au statut de parenté de première classe contre la dérive (`friendshipAsFirstClassKinshipRecognized: true`), protège la souveraineté résidentielle solo et asexuelle/aromantique sans taxe de célibat (`soloAndAsexualSovereigntyProtected: true`, `coupleCentricPenaltyOrSingleTaxBanned: true`), ancre la tutelle dative choisie (`art. 200 C.c.Q.`) pour marraines, parrains et amis contre la remise à un parent biologique absent et l'effacement familial (`chosenGuardianshipOverridesEstrangedBiology: true`, `heritageAndLineageErasurePrevented: true`), et orchestre séparation sans avocats, coparentalité recomposée (`Delta`/`Zêta`/`Xi`/`Psi`/`Sigma`) et continuité *Faune & Foyer*, avec bascule `< 500 ms` toujours accessible.

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://schema.collective.org/v5/omicron/"
  },
  "@id": "urn:collective:intent:omicron-kindred:0001",
  "@type": [
    "omicron:KindredRelationalTransitionAndFriendshipKinshipIntent",
    "omicron:KindredRelationalTransitionsSoloAndFriendshipKinshipMontageV50"
  ],
  "omicron:friendshipAsFirstClassKinshipRecognized": true,
  "omicron:soloAndAsexualSovereigntyProtected": true,
  "omicron:coupleCentricPenaltyOrSingleTaxBanned": true,
  "omicron:chosenGuardianshipOverridesEstrangedBiology": true,
  "omicron:heritageAndLineageErasurePrevented": true,
  "omicron:noFaultDignifiedUncouplingSupported": true,
  "omicron:blendedAndCoParentingRingSupported": true,
  "omicron:childWeaponizationOrFinancialLeverageBanned": true,
  "omicron:communitySideTakingOrMoralGossipBanned": true,
  "omicron:wildkinSharedPetContinuityBridged": true,
  "omicron:safeHarborImmediateOverridePreserved": true,
  "omicron:domesticCareTokenMinting": 0
}
```

> **Lecture déterministe Stade 4 (`FR-CA` — Lentille *Liens* `/l6/omicron/kindred`) :**
> * **Amitié-parenté, souveraineté solo/asexuelle & tutelle anti-effacement :** Les amitiés platoniques disposent de droits complets de proximité résidentielle et de mandats médicaux (`art. 2166 C.c.Q.`) ; les logements solo et asexuels/aromantiques n'ont `0` taxe de célibat ni pression de colocation ; marraines, parrains et tuteurs choisis (`art. 200 C.c.Q.`) priment sur une biologie absente et préservent la mémoire familiale (*Pierre de Foyer*).
> * **Séparation digne & coparentalité :** Médiation volontaire sans avocats au Foyer de Paix (`Psi`), reconfiguration *Kigumi* (`Xi`/`Zêta`), coparentalité de voisinage (`Delta` + voix *Éclaireur*), continuité des compagnons (*Faune & Foyer*), zéro commérage et sortie unilatérale `< 500 ms` préservée (`0` jeton au Grand Livre).

---

## 3. Cascade déterministe du solveur Couche 4 en 3 niveaux (`SCN-OMICRON-KIN`)

| Niveau de cascade | Condition de déclenchement | Action déterministe du solveur L4 (Domaines A & B) |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle paramétrique automatique** | Agrandissement ou séparation paisible d'un ménage (`N_s : 2 -> 5` ou `4 -> 2+2`) ou chevauchement de fêtes culturelles. | Ajuste les portions de repas `Scénario Gamma`, planifie le déplacement de cloisons *Kigumi* `Scénario Xi` et les triporteurs `Beta` (`storageVolumeCm3`, `transportMassMg`), et équilibre les échanges de quarts entre maisonnées. |
| **Niveau 2 : Débordement de refuge vers nœud sœur inter-bassin** | Vague simultanée de `SafeHarborSeveranceIntent` approchant la réserve `>= 500 bp`, ou demande de distance géographique. | Achemine l'allocation non propagée vers un nœud sœur `R_2 / R_3` (ex. Montréal <-> Laurentides ou Estrie) en `< 500 ms` et dépêche une navette fermée `Scénario Beta` sans trace GPS. |
| **Niveau 3 : Blocage dur de contrainte réelle & Diff sémantique L6** | 1. Motion visant à réguler la sexualité, la géométrie relationnelle ou les rites privés dans `R_0`.<br/>2. Tentative d'exiger une cosignature (`exitConsentQuorumRequired > 1`) ou médiation préalable avant sortie.<br/>3. Intrusion dans un périmètre `No-Transit` de `150 m`. | **1. Rejet & Verrouillage matériel immédiat :** Rejette la motion au validateur `SHACL` (`SCHEMA_VIOLATION_MORALISTIC_OVERREACH`), bloque l'accès `ATECC608A` à la personne exclue et alerte les gardiens de paix `Scénario Psi` en `< 500 ms`.<br/>**2. Diff sémantique ascendant Couche 6 :** Décompile la violation constitutionnelle exacte sur l'ardoise de l'auteur. |


---

## 4. Intentions d'audit en monde fermé `v3.5` (`@vocab: null`, Entiers SI 64 bits)

La version `v3.5` introduit deux intentions d'audit isolées évaluées strictement sur l'ardoise locale du foyer afin de prouver la disponibilité de la sortie unilatérale, l'isolement sans propagation des refuges, la continuité de la tutelle anti-effacement et la conformité vétérinaire/anti-braconnage *Wildkin* sans diffuser de métadonnées intimes.

### 4.1 `ChosenKinshipAndSafeHarborAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://w3id.org/collective/v1/omicron#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "omicron:intentId",
    "nodeId": "omicron:nodeId",
    "auditEpochS": { "@id": "omicron:auditEpochS", "@type": "xsd:integer" },
    "exitConsentQuorumRequired": { "@id": "omicron:exitConsentQuorumRequired", "@type": "xsd:integer" },
    "lockRotationLatencyMs": { "@id": "omicron:lockRotationLatencyMs", "@type": "xsd:integer" },
    "pickupRevokeLatencyMs": { "@id": "omicron:pickupRevokeLatencyMs", "@type": "xsd:integer" },
    "crdtIsolationLatencyMs": { "@id": "omicron:crdtIsolationLatencyMs", "@type": "xsd:integer" },
    "safeHarborSeveranceMaxMs": { "@id": "omicron:safeHarborSeveranceMaxMs", "@type": "xsd:integer" },
    "nonGossipedRefugePartition": { "@id": "omicron:nonGossipedRefugePartition", "@type": "xsd:boolean" },
    "noTransitGeofenceRadiusM": { "@id": "omicron:noTransitGeofenceRadiusM", "@type": "xsd:integer" },
    "chosenGuardiansCount": { "@id": "omicron:chosenGuardiansCount", "@type": "xsd:integer" },
    "friendshipKinshipParityEnabled": { "@id": "omicron:friendshipKinshipParityEnabled", "@type": "xsd:boolean" },
    "soloAndAsexualSovereigntyProtected": { "@id": "omicron:soloAndAsexualSovereigntyProtected", "@type": "xsd:boolean" },
    "antiErasureGuardianshipRegistryActive": { "@id": "omicron:antiErasureGuardianshipRegistryActive", "@type": "xsd:boolean" },
    "moralisticVettingOrSurveillanceBanned": { "@id": "omicron:moralisticVettingOrSurveillanceBanned", "@type": "xsd:boolean" },
    "r1PhysicalKnifeSwitchPresent": { "@id": "omicron:r1PhysicalKnifeSwitchPresent", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "omicron:domesticCareTokenMinting", "@type": "xsd:integer" }
  },
  "@type": "omicron:ChosenKinshipAndSafeHarborAuditIntent",
  "intentId": "urn:collective:omicron:intent:kinship-audit:20261211-01",
  "nodeId": "did:key:z6MkrOmicronHearthCommons01",
  "auditEpochS": 1797049200,
  "exitConsentQuorumRequired": 1,
  "lockRotationLatencyMs": 120,
  "pickupRevokeLatencyMs": 140,
  "crdtIsolationLatencyMs": 110,
  "safeHarborSeveranceMaxMs": 370,
  "nonGossipedRefugePartition": true,
  "noTransitGeofenceRadiusM": 150,
  "chosenGuardiansCount": 3,
  "friendshipKinshipParityEnabled": true,
  "soloAndAsexualSovereigntyProtected": true,
  "antiErasureGuardianshipRegistryActive": true,
  "moralisticVettingOrSurveillanceBanned": true,
  "r1PhysicalKnifeSwitchPresent": true,
  "domesticCareTokenMinting": 0
}
```

### 4.2 `WildkinCommonsAndLegacyExoticAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://w3id.org/collective/v1/omicron#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "omicron:intentId",
    "nodeId": "omicron:nodeId",
    "auditEpochS": { "@id": "omicron:auditEpochS", "@type": "xsd:integer" },
    "registeredCompanionAnimalsCount": { "@id": "omicron:registeredCompanionAnimalsCount", "@type": "xsd:integer" },
    "grandfatheredLegacyExoticsCount": { "@id": "omicron:grandfatheredLegacyExoticsCount", "@type": "xsd:integer" },
    "newWildCapturePermittedCount": { "@id": "omicron:newWildCapturePermittedCount", "@type": "xsd:integer" },
    "wildPoachingStimulationBanned": { "@id": "omicron:wildPoachingStimulationBanned", "@type": "xsd:boolean" },
    "legacyExoticGrandfatherRegistryActive": { "@id": "omicron:legacyExoticGrandfatherRegistryActive", "@type": "xsd:boolean" },
    "dangerousAnimalDoubleGateRequired": { "@id": "omicron:dangerousAnimalDoubleGateRequired", "@type": "xsd:boolean" },
    "communityVetAccessFeeBcc": { "@id": "omicron:communityVetAccessFeeBcc", "@type": "xsd:integer" },
    "animalCrueltyOrAbandonmentVetoActive": { "@id": "omicron:animalCrueltyOrAbandonmentVetoActive", "@type": "xsd:boolean" }
  },
  "@type": "omicron:WildkinCommonsAndLegacyExoticAuditIntent",
  "intentId": "urn:collective:omicron:intent:wildkin-audit:20261211-01",
  "nodeId": "did:key:z6MkrOmicronHearthCommons01",
  "auditEpochS": 1797049200,
  "registeredCompanionAnimalsCount": 14,
  "grandfatheredLegacyExoticsCount": 2,
  "newWildCapturePermittedCount": 0,
  "wildPoachingStimulationBanned": true,
  "legacyExoticGrandfatherRegistryActive": true,
  "dangerousAnimalDoubleGateRequired": true,
  "communityVetAccessFeeBcc": 0,
  "animalCrueltyOrAbandonmentVetoActive": true
}
```
