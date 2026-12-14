# Module 01 : Identités, ontologies bi-domaines, formes SHACL et cycle de vie ontologique en 6 étapes — Scénario Upsilon (`SCN-UPSILON-SHOCK`)

* **Scénario :** Scénario Upsilon — Amortissement des chocs écologiques, micro-réseaux *Black-Start* et Refuge de Foyer Ouvert (`SCN-UPSILON-SHOCK`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Identité de nœud bi-domaine et attestations cryptographiques (`did:col:upsilon`)

Chaque station micro-réseau *black-start*, carrefour hydrologique *Keyline* et salle de Refuge de Foyer Ouvert du Scénario Upsilon forge une identité souveraine Ed25519 / BBS+ (`did:col:upsilon:...`) rattachée à l'un ou aux deux domaines :

1. **Domaine A — `UpsilonSub16msBlackStartAndWatershedSpongeNode` :**
   * **Ancrages physiques et cryptographiques :** Disjoncteur d'îlotage statique/mécanique `< 16 ms` conforme `CSA C22.2` / `IEEE 1547` et onduleur *grid-forming* (`islandingBreakerTripMaxMs <= 16`), contacteurs de délestage à 5 niveaux, bancs `LiFePO4` chauffés avec blocage sous `0,0 °C` et cellules extérieures **Sodium-ion** (`-20 °C`), piézomètres *Keyline* / *ruelles bleues-vertes* et limnimètres (`instreamEcologicalFlowFloorMinBp >= 8000`), ventilateurs `MERV-16`/`HEPA` en pression positive contre la fumée boréale, tableaux muraux E-Ink bistables `0 mW` et téléavertisseurs `LoRa Reticulum` `915 MHz` 14 jours (`EmergencyResilienceAndRefugeStockLotV50` : `storageVolumeCm3`, `transportMassMg`).
   * **Rôles de garde et capacités `BBS+` :** Ingénieur micro-réseau *black-start* et interconnexion (`cap:upsilon:microgrid_steward`) et Gardien hydrologie *Keyline* et coupe-feu (`cap:upsilon:watershed_firebreak`).
2. **Domaine B — `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode` :**
   * **Ancrages physiques et cryptographiques :** Vestibule sur rue du Refuge de Foyer Ouvert (`openHearthNeighborRefugeFeeUj == 0`), tableau de répartition des rondes `< 30 min` auprès des aînés (`Phi`) et nourrissons (`Delta`), horloge matérielle monotone d'extinction 72 heures (`259 200 s`, `emergencyDurationMaxSec <= 259200`) et moteur comptable de Jubilé des communs vérifié par choc (`ShockVerifiedJubileeRatification`).
   * **Rôles de garde et capacités `BBS+` :** Coordonnateur Refuge de Foyer Ouvert et sécurité civile citoyenne (`cap:upsilon:nudec_refuge_host`) et Auditeur de Jubilé des communs (`cap:upsilon:jubilee_auditor`).

---

## 2. Formes canoniques W3C `SHACL` (`https://w3id.org/collective/v1/`)

Toutes les formes imposent `@vocab: null`, zéro valeur flottante IEEE 754 (`floats == []`) et des unités SI entières 64 bits / points de base (`bp`) :

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:UpsilonSub16msBlackStartAndWatershedSpongeNodeShape a sh:NodeShape ;
    sh:targetClass col:UpsilonSub16msBlackStartAndWatershedSpongeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:islandingBreakerTripMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 16 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Ouverture du disjoncteur d'ilotage IEEE 1547 / CSA C22.2 et bascule black-start en <= 16 ms (moins d'un cycle 60 Hz)."
    ] ;
    sh:property [
        sh:path col:tier1Tier2AutonomyMinSec ;
        sh:datatype xsd:long ;
        sh:minInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Autonomie minimale 259 200 s (72 h) sans soleil au Niveau 1 (chaine du froid Chi, air HEPA, eau, protection grand froid) et Niveau 2 (soupe Gamma, suites Phi/Delta)."
    ] ;
    sh:property [
        sh:path col:instreamEcologicalFlowFloorMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Plancher inviolable >= 8 000 bp (80 %) du debit ecologique en riviere protege par les rigoles Keyline au biochar et bassins eponges."
    ] ;
    sh:property [
        sh:path col:subsurfaceCisternAndSoilSpongeAutonomyDays ;
        sh:datatype xsd:long ;
        sh:minInclusive 180 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Autonomie secheresse >= 180 jours via citernes souterraines hors gel (>= 1,5 m), recyclage >= 8 500 bp des eaux grises, ollas enterrees et toilettes seches sans eau UDDT Scenario Mu."
    ] ;
    sh:property [
        sh:path col:greywaterRecyclingLoopEfficiencyBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:lethalPoisonAndTrapWildlifeControlBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Interdiction constitutionnelle des rodenticides anticoagulants, appats empoisonnes et pieges letaux ; recours aux tampons ruches/capsaicine/bioacoustiques et translocation humanitaire."
    ] ;
    sh:property [
        sh:path col:wildlifeWaterOasisAndCorridorBufferActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantit le maintien des points d'eau fauniques et ceintures fruitieres en corridor externe R3 durant secheresses ou incendies pour proteger la faune boreale hors des ilots residentiels."
    ] .

col:UpsilonOpenHearthRefugeAnd72hSunsetJubileeNodeShape a sh:NodeShape ;
    sh:targetClass col:UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode ;
    sh:closed true ;
    sh:property [
        sh:path col:openHearthNeighborRefugeFeeUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Tarif inconditionnel de 0 uJ (0 CAD / 0 jeton) pour tout voisin Couche 7 accueilli au Refuge de Foyer Ouvert."
    ] ;
    sh:property [
        sh:path col:emergencyDurationMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Extinction materielle monotone figee a 259 200 s (72 heures) pour toute posture de coordination d'urgence."
    ] ;
    sh:property [
        sh:path col:martialLawCivicSuspensionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Garantie constitutionnelle : les coordinateurs de crise ne peuvent jamais suspendre le plancher civique B=1 ni requisitionner un bien R0."
    ] ;
    sh:property [
        sh:path col:elderAndInfantWelfareCheckMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 1800 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Visite physique obligatoire en <= 1 800 s (30 minutes) de chaque aine Scenario Phi et nourrisson Scenario Delta lors d'un choc."
    ] .

col:EmergencyResilienceAndRefugeStockLotV50Shape a sh:NodeShape ;
    sh:targetClass col:EmergencyResilienceAndRefugeStockLotV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:stockLotId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Volume physique entier 64 bits en cm3 pour armoires batteries 48V Sodium-ion / LiFePO4, filtres MERV-16/HEPA, trousses LoRa et marmites/citernes d'urgence."
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Masse de transport entiere 64 bits en mg pour remorque micro-reseau mobile ou convoi de secours Scenario Beta."
    ] .

col:Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:Sub16msBlackStartToOpenHearthNeighborRefugeMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:islandingBreakerTripMaxMs ; sh:datatype xsd:long ; sh:maxInclusive 16 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:gammaHotSoupAndChiTriageLotId ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:phiDeltaWelfareCheckCompletedSec ; sh:datatype xsd:long ; sh:maxInclusive 1800 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:WatershedSpongeToShockVerifiedCommonsJubileeMontageV50Shape a sh:NodeShape ;
    sh:targetClass col:WatershedSpongeToShockVerifiedCommonsJubileeMontageV50 ;
    sh:closed true ;
    sh:property [ sh:path col:muBiocharKeylineSwaleAttestationCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:forgivenBccDeficitResetToZeroUj ; sh:datatype xsd:long ; sh:hasValue 0 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:piReconstructionSwarmCharterCid ; sh:datatype xsd:string ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:storageVolumeCm3 ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] ;
    sh:property [ sh:path col:transportMassMg ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ] .

col:AnonymousOpenHearthDisasterRefugePassV50Shape a sh:NodeShape ;
    sh:targetClass col:AnonymousOpenHearthDisasterRefugePassV50 ;
    sh:closed true ;
    sh:property [
        sh:path col:ephemeralBlindedGuestToken ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Jeton R0_GUEST Voie 4 accueillant tout voisin ou sinistre dans le Refuge de Foyer Ouvert HEPA pour chaleur, soupe chaude, recharge et premiers soins a 0 uJ et sans piece d'identite."
    ] .

col:RefugeGridDownMutualAidShape a sh:NodeShape ;
    sh:targetClass col:RefugeGridDownMutualAidIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:islandingBreakerTripMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 16 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Transition d'ilotage statique IEEE 1547 / CSA C22.2 en <= 16 ms vers le mode d'entraide hors reseau."
    ] ;
    sh:property [
        sh:path col:welfareSweepDeadlineS ;
        sh:datatype xsd:long ;
        sh:maxInclusive 1800 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Ronde obligatoire de porte-a-porte en <= 1 800 s (30 minutes) pour alimentation medicale oxygene/insuline, aines (Phi), nourrissons (Delta), personnes en fauteuil roulant (Beta) et animaux compagnons (SPCA de Montreal)."
    ] ;
    sh:property [
        sh:path col:emergencyDurationMaxSec ;
        sh:datatype xsd:long ;
        sh:maxInclusive 259200 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Extinction materielle monotone anti-autoritaire figee a 72 heures (259 200 s) sur toute delegation de triage d'urgence."
    ] ;
    sh:property [
        sh:path col:openHearthNeighborRefugeFeeUj ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Tarif inconditionnel de 0 uJ (0 CAD) pour tous les voisins Couche 7 entrant dans Refuge."
    ] ;
    sh:property [
        sh:path col:domesticCareTokenMinting ;
        sh:datatype xsd:long ;
        sh:hasValue 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "L'hebergement d'urgence, la soupe aux pois chaude, les premiers soins et les secours ne frappent aucun jeton de dette interne."
    ] ;
    sh:property [
        sh:path col:coldChainMinTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 275150 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:coldChainMaxTempMk ;
        sh:datatype xsd:long ;
        sh:maxInclusive 277150 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:zeroCloudOrCellularDependencyVerified ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Refuge (LENS-UPSILON-REFUGE) fonctionne 100 % hors ligne sur E-Ink 0 mW, LoRa Reticulum 915 MHz (ISDE Canada) et coursiers DTN Scenario Beta."
    ] ;
    sh:property [
        sh:path col:smartphonePermanentStorageForbidden ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:streetSideCaptiveRefugeBoardActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Diffuse un tableau captif local R0_GUEST ouvert aux voisins Couche 7 lorsque les tours cellulaires tombent."
    ] ;
    sh:property [
        sh:path col:companionAnimalEvacuationParityGuaranteed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Les animaux compagnons evacuent et s'abritent aux cotes de leurs humains (parite SPCA de Montreal) afin que personne ne reste derriere durant un grand verglas ou une crue."
    ] ;
    sh:property [
        sh:path col:antiRumorFieldAttestationRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:description "Remplace la panique virale par des faits de terrain horodates et signes materiellement sur place."
    ] ;
    sh:property [
        sh:path col:ostensiveWeaponsUniformsAndPanopticonBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:martialLawOrCivicRightsSuspensionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:shockVerifiedJubileeEligible ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1
    ] .
```

---

## 3. Cycle de vie opérationnel en 6 étapes des intentions, significations et ontologies

En complément des preuves mathématiques du Volume compagnon Couche 6 ([Chapitre 2 : Fondation sémantique uniforme](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), le Scénario Upsilon exécute le **Cycle de vie opérationnel en 6 étapes** :

| Étape du cycle | Réalisation opérationnelle dans le Scénario Upsilon (`UpsilonSub16msBlackStartAndWatershedSpongeNode` & `UpsilonOpenHearthRefugeAnd72hSunsetJubileeNode`) |
| :--- | :--- |
| **Étape 1 : Émergence vernaculaire dans le sous-graphe dialectal ($G_{\mathrm{dialect}}^{(k)}$)** | Un ingénieur micro-réseau ou hydrologue propose une métrique locale d'amortissement de choc en $G_{\mathrm{dialect}}^{(k)}$ (p. ex. capacité d'absorption de ruelle bleue-verte lors de la fonte des neiges ou surpression `HEPA` sous panache de feu boréal). |
| **Étape 2 : Foncteur de localisation SI à la bordure et liaison QUDT 64 bits / `SHACL`** | Lie les mesures humaines (`11 ms ouverture disjoncteur`, `96 heures autonomie batterie`, `12 ug/m3 PM2,5 intérieur`, `420 kg remorque batterie`) aux champs entiers 64 bits (`islandingBreakerTripMaxMs: 11`, `tier1Tier2AutonomyMinSec: 345600`, `storageVolumeCm3`, `transportMassMg`). |
| **Étape 3 : `@vocab: null`, zéro flottant, isomorphisme `RDFC v1.0` et canari `Oasis` `10 000` ticks** | `col-curationd` vérifie `@vocab: null`, `floats == []` et empreintes canoniques `RDFC v1.0`, puis rejoue `10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`) sous verglas hivernal `-25 °C`, crue et fumée prolongés 72 heures. |
| **Étape 4 : Ratification par groupe de travail sous $V_i(t) = 1 + R_i(t)$ et épinglage `Context_CID`** | Ratifié par le groupe de travail Résilience, Micro-réseau et Bassin versant ($N_s > R_i(t) + 2$) et épinglé hors ligne sur `IPFS`/`IPLD` et `LoRa Reticulum`. |
| **Étape 5 : Compilation descendante, Équilibre dormant (« L'Asymptote $\TeX$ ») et décompilation de dérive** | Compile dans `col-execd`. Si une pointe d'appel thermique sollicite le Niveau 2 en plein grand verglas, le délestage voie rapide Couche 2 préserve aussitôt les enceintes `Chi` Niveau 1 et décompile la dérive en **Diff sémantique visuel Couche 6** (`+ Décaler de 15 s le démarrage progressif des marmites à induction Gamma après îlotage`). Les invariants `< 16 ms` et 72 h entrent en **Équilibre dormant (« L'Asymptote $\TeX$ »)**. |
| **Étape 6 : Classement thermodynamique stigmergique et alias `@context` non cassant** | Classe les configurations d'éponges hydrologiques et micro-réseaux selon la survie réelle aux chocs entre vallées paires, en dépréciant les anciens champs sans rupture via `@context`. |

---

## 4. Ontologies en Monde Fermé et Validation SHACL `v3.5` (`BlackStartIslandingAndDroughtSpongeLedgerV50` & `OpenHearthRefugeAnd72hSunsetJubileeLedgerV50`)

Pour verrouiller l'îlotage `< 16 ms`, les citernes de sécheresse `>= 180` jours, la protection mutualiste de la faune, le ***Refuge*** sans frais, la parité d'évacuation des animaux de compagnie et la caducité matérielle anti-autoritaire de 72 heures en garanties entières, le `Scenario Upsilon` (`v3.5`) définit deux classes du Grand Livre Thermodynamique `@vocab: null` validées par une forme SHACL unifiée.

### 4.1 `BlackStartIslandingAndDroughtSpongeLedgerV50` (JSON-LD, Monde Fermé)

```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "resilienceNodeId": { "@id": "upsilon:resilienceNodeId", "@type": "xsd:string" },
    "islandingBreakerTripMaxMs": { "@id": "upsilon:islandingBreakerTripMaxMs", "@type": "xsd:integer" },
    "tier1Tier2AutonomyMinSec": { "@id": "upsilon:tier1Tier2AutonomyMinSec", "@type": "xsd:integer" },
    "subsurfaceCisternAndSoilSpongeAutonomyDays": { "@id": "upsilon:subsurfaceCisternAndSoilSpongeAutonomyDays", "@type": "xsd:integer" },
    "greywaterRecyclingLoopEfficiencyBp": { "@id": "upsilon:greywaterRecyclingLoopEfficiencyBp", "@type": "xsd:integer" },
    "instreamEcologicalFlowFloorMinBp": { "@id": "upsilon:instreamEcologicalFlowFloorMinBp", "@type": "xsd:integer" },
    "lethalPoisonAndTrapWildlifeControlBanned": { "@id": "upsilon:lethalPoisonAndTrapWildlifeControlBanned", "@type": "xsd:boolean" },
    "wildlifeWaterOasisAndCorridorBufferActive": { "@id": "upsilon:wildlifeWaterOasisAndCorridorBufferActive", "@type": "xsd:boolean" },
    "zeroCloudOrCellularDependencyVerified": { "@id": "upsilon:zeroCloudOrCellularDependencyVerified", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "upsilon:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:upsilon:grid:audit-2026-q4-031",
  "type": "upsilon:BlackStartIslandingAndDroughtSpongeLedgerV50",
  "resilienceNodeId": "upsilon-microgrid-sponge-031",
  "islandingBreakerTripMaxMs": 11,
  "tier1Tier2AutonomyMinSec": 288000,
  "subsurfaceCisternAndSoilSpongeAutonomyDays": 195,
  "greywaterRecyclingLoopEfficiencyBp": 8700,
  "instreamEcologicalFlowFloorMinBp": 8400,
  "lethalPoisonAndTrapWildlifeControlBanned": true,
  "wildlifeWaterOasisAndCorridorBufferActive": true,
  "zeroCloudOrCellularDependencyVerified": true,
  "recordedEpochSec": 1796965200
}
```

### 4.2 `OpenHearthRefugeAnd72hSunsetJubileeLedgerV50` (JSON-LD, Monde Fermé)

```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "refugeSessionId": { "@id": "upsilon:refugeSessionId", "@type": "xsd:string" },
    "openHearthNeighborRefugeFeeUj": { "@id": "upsilon:openHearthNeighborRefugeFeeUj", "@type": "xsd:integer" },
    "emergencyDurationMaxSec": { "@id": "upsilon:emergencyDurationMaxSec", "@type": "xsd:integer" },
    "welfareSweepDeadlineS": { "@id": "upsilon:welfareSweepDeadlineS", "@type": "xsd:integer" },
    "martialLawOrCivicRightsSuspensionBanned": { "@id": "upsilon:martialLawOrCivicRightsSuspensionBanned", "@type": "xsd:boolean" },
    "antiRumorFieldAttestationRequired": { "@id": "upsilon:antiRumorFieldAttestationRequired", "@type": "xsd:boolean" },
    "companionAnimalEvacuationParityGuaranteed": { "@id": "upsilon:companionAnimalEvacuationParityGuaranteed", "@type": "xsd:boolean" },
    "dangerousAnimalObjectiveSafetyContainmentEnforced": { "@id": "upsilon:dangerousAnimalObjectiveSafetyContainmentEnforced", "@type": "xsd:boolean" },
    "shockVerifiedJubileeDeficitZeroed": { "@id": "upsilon:shockVerifiedJubileeDeficitZeroed", "@type": "xsd:boolean" },
    "recordedEpochSec": { "@id": "upsilon:recordedEpochSec", "@type": "xsd:integer" }
  },
  "id": "urn:collective:upsilon:refuge:session-2026-q4-094",
  "type": "upsilon:OpenHearthRefugeAnd72hSunsetJubileeLedgerV50",
  "refugeSessionId": "upsilon-refuge-ice-storm-094",
  "openHearthNeighborRefugeFeeUj": 0,
  "emergencyDurationMaxSec": 259200,
  "welfareSweepDeadlineS": 1320,
  "martialLawOrCivicRightsSuspensionBanned": true,
  "antiRumorFieldAttestationRequired": true,
  "companionAnimalEvacuationParityGuaranteed": true,
  "dangerousAnimalObjectiveSafetyContainmentEnforced": true,
  "shockVerifiedJubileeDeficitZeroed": true,
  "recordedEpochSec": 1796965800
}
```

### 4.3 Forme de Validation SHACL Unifiée (`upsilon:BlackStartRefugeAndWildlifeShape`)

```turtle
@prefix sh:      <http://www.w3.org/ns/shacl#> .
@prefix xsd:     <http://www.w3.org/2001/XMLSchema#> .
@prefix upsilon: <https://w3id.org/collective/v1/upsilon#> .

upsilon:BlackStartRefugeAndWildlifeShape
    a sh:NodeShape ;
    sh:targetClass upsilon:BlackStartIslandingAndDroughtSpongeLedgerV50 ,
                   upsilon:OpenHearthRefugeAnd72hSunsetJubileeLedgerV50 ;
    sh:property [
        sh:path upsilon:islandingBreakerTripMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 16 ;
        sh:message "Le disjoncteur d'îlotage micro-réseau doit déclencher en <= 16 ms."
    ] ;
    sh:property [
        sh:path upsilon:tier1Tier2AutonomyMinSec ;
        sh:datatype xsd:integer ;
        sh:minInclusive 259200 ;
        sh:message "L'autonomie Niveau 1/2 en démarrage à noir doit couvrir >= 259200 s (72 heures)."
    ] ;
    sh:property [
        sh:path upsilon:subsurfaceCisternAndSoilSpongeAutonomyDays ;
        sh:datatype xsd:integer ;
        sh:minInclusive 180 ;
        sh:message "L'autonomie des citernes et sols-éponges en sécheresse doit être >= 180 jours."
    ] ;
    sh:property [
        sh:path upsilon:greywaterRecyclingLoopEfficiencyBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8500 ;
        sh:message "L'efficacité du recyclage des eaux grises par roselières doit être >= 8500 bp (85,0 %)."
    ] ;
    sh:property [
        sh:path upsilon:instreamEcologicalFlowFloorMinBp ;
        sh:datatype xsd:integer ;
        sh:minInclusive 8000 ;
        sh:message "Le débit réservé écologique doit rester >= 8000 bp (80,0 %)."
    ] ;
    sh:property [
        sh:path upsilon:lethalPoisonAndTrapWildlifeControlBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "Poisons et pièges létaux interdits ; utiliser oasis mutualistes et barrières non létales."
    ] ;
    sh:property [
        sh:path upsilon:openHearthNeighborRefugeFeeUj ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 0 ;
        sh:message "Le Refuge Foyer Ouvert pour voisins doit rester strictement à 0 uJ / gratuit."
    ] ;
    sh:property [
        sh:path upsilon:emergencyDurationMaxSec ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 259200 ;
        sh:message "SCHEMA_VIOLATION_MARTIAL_LAW_OR_SUNSET_BYPASS : Les pouvoirs d'urgence expirent à <= 259200 s (72 h)."
    ] ;
    sh:property [
        sh:path upsilon:welfareSweepDeadlineS ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 1800 ;
        sh:message "La tournée des personnes vulnérables et animaux de compagnie doit finir en <= 1800 s (30 min)."
    ] ;
    sh:property [
        sh:path upsilon:martialLawOrCivicRightsSuspensionBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_MARTIAL_LAW_OR_SUNSET_BYPASS : Les droits civiques et le socle B=1 sont insuspendables."
    ] ;
    sh:property [
        sh:path upsilon:companionAnimalEvacuationParityGuaranteed ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "La parité d'évacuation des animaux de compagnie Wildkin est obligatoire dans tout plan Refuge."
    ] .
```

---

## 5. Grand Livre Thermodynamique et SHACL Fermé `v3.6` — ***Ligne de Havre*** (*Harborline*, `Upsilon + Chi`, `LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`)

Ancré à [shacl_upsilon_harborline_v36.jsonld](../../../../../core/6_intent/shacl/shacl_upsilon_harborline_v36.jsonld), `HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50` verrouille le dispatch Zéro-LLM, la caducité matérielle 72 h, la chaîne du froid `[275150, 277150] mK`, la pureté `>= 9 950 bp`, les dérogations *Santé Canada*/`ANVISA`/`FDA`/`OMS`, `0 B` de PII *Loi 25*, `0 BCC` de frais, la parité animale et le Jubilé :

```json
{
  "@context": {
    "@vocab": null,
    "upsilon": "https://w3id.org/collective/v1/upsilon#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "nodeId": "upsilon:nodeId",
    "lensId": "upsilon:lensId",
    "consoleRoute": "upsilon:consoleRoute",
    "existingRefugeAndClinicalLensesPreserved": { "@id": "upsilon:existingRefugeAndClinicalLensesPreserved", "@type": "xsd:boolean" },
    "zeroLlmDeterministicSurgeDispatch": { "@id": "upsilon:zeroLlmDeterministicSurgeDispatch", "@type": "xsd:boolean" },
    "emergencyCorridorSunsetMaxSec": { "@id": "upsilon:emergencyCorridorSunsetMaxSec", "@type": "xsd:integer" },
    "martialLawOrCivicRightsSuspensionBanned": { "@id": "upsilon:martialLawOrCivicRightsSuspensionBanned", "@type": "xsd:boolean" },
    "coldChainMinMk": { "@id": "upsilon:coldChainMinMk", "@type": "xsd:integer" },
    "coldChainMaxMk": { "@id": "upsilon:coldChainMaxMk", "@type": "xsd:integer" },
    "pharmaAssayPurityMinBp": { "@id": "upsilon:pharmaAssayPurityMinBp", "@type": "xsd:integer" },
    "l7EmergencyPharmaCarapaceCompliant": { "@id": "upsilon:l7EmergencyPharmaCarapaceCompliant", "@type": "xsd:boolean" },
    "unlicensedCrossBorderDrugSmugglingBanned": { "@id": "upsilon:unlicensedCrossBorderDrugSmugglingBanned", "@type": "xsd:boolean" },
    "foreignMedicalLicenseImpersonationBanned": { "@id": "upsilon:foreignMedicalLicenseImpersonationBanned", "@type": "xsd:boolean" },
    "crossBorderTriageR0PiiBytes": { "@id": "upsilon:crossBorderTriageR0PiiBytes", "@type": "xsd:integer" },
    "humanitarianAidFeeBcc": { "@id": "upsilon:humanitarianAidFeeBcc", "@type": "xsd:integer" },
    "companionAnimalEvacuationParityPreserved": { "@id": "upsilon:companionAnimalEvacuationParityPreserved", "@type": "xsd:boolean" },
    "shockVerifiedJubileeEnabled": { "@id": "upsilon:shockVerifiedJubileeEnabled", "@type": "xsd:boolean" },
    "geopoliticalHumanitarianBlockadeHonestResidualFlag": { "@id": "upsilon:geopoliticalHumanitarianBlockadeHonestResidualFlag", "@type": "xsd:boolean" }
  },
  "@type": "upsilon:HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50",
  "nodeId": "did:key:z6MkrUpsilonLigneDeHavreQc01",
  "lensId": "LENS-UPSILON-HARBORLINE",
  "consoleRoute": "/l6/upsilon/harborline",
  "existingRefugeAndClinicalLensesPreserved": true,
  "zeroLlmDeterministicSurgeDispatch": true,
  "emergencyCorridorSunsetMaxSec": 259200,
  "martialLawOrCivicRightsSuspensionBanned": true,
  "coldChainMinMk": 275650,
  "coldChainMaxMk": 276650,
  "pharmaAssayPurityMinBp": 9965,
  "l7EmergencyPharmaCarapaceCompliant": true,
  "unlicensedCrossBorderDrugSmugglingBanned": true,
  "foreignMedicalLicenseImpersonationBanned": true,
  "crossBorderTriageR0PiiBytes": 0,
  "humanitarianAidFeeBcc": 0,
  "companionAnimalEvacuationParityPreserved": true,
  "shockVerifiedJubileeEnabled": true,
  "geopoliticalHumanitarianBlockadeHonestResidualFlag": true
}
```

```turtle
@prefix upsilon: <https://w3id.org/collective/v1/upsilon#> .
@prefix sh:      <http://www.w3.org/ns/shacl#> .
@prefix xsd:     <http://www.w3.org/2001/XMLSchema#> .

upsilon:HarborlineCrossBorderDisasterAndClinicalSurgeShape
    a sh:NodeShape ;
    sh:targetClass upsilon:HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50 ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path upsilon:existingRefugeAndClinicalLensesPreserved ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_EXISTING_LENSES_PRESERVATION_REQUIRED: Ligne de Havre relie R3-R6 sans effacer Refuge ni Lumière Douce."
    ] ;
    sh:property [
        sh:path upsilon:zeroLlmDeterministicSurgeDispatch ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_ZERO_LLM_DISPATCH_REQUIRED: Le dispatch clinique et de catastrophe reste 100 % Zéro-LLM déterministe."
    ] ;
    sh:property [
        sh:path upsilon:emergencyCorridorSunsetMaxSec ;
        sh:datatype xsd:integer ; sh:minInclusive 1 ; sh:maxInclusive 259200 ;
        sh:message "ERR_HARBORLINE_SUNSET_OR_MARTIAL_LAW_VIOLATION: Les délégations d'urgence expirent automatiquement à <= 259 200 s (72 h)."
    ] ;
    sh:property [
        sh:path upsilon:martialLawOrCivicRightsSuspensionBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_SUNSET_OR_MARTIAL_LAW_VIOLATION: Loi martiale et suspension des droits civiques sont bannies."
    ] ;
    sh:property [
        sh:path upsilon:coldChainMinMk ;
        sh:datatype xsd:integer ; sh:minInclusive 275150 ; sh:maxInclusive 277150 ;
        sh:message "ERR_HARBORLINE_COLD_CHAIN_BREACH: La chaîne du froid clinique doit rester dans [275150, 277150] mK (2,0-4,0 C)."
    ] ;
    sh:property [
        sh:path upsilon:coldChainMaxMk ;
        sh:datatype xsd:integer ; sh:minInclusive 275150 ; sh:maxInclusive 277150 ;
        sh:message "ERR_HARBORLINE_COLD_CHAIN_BREACH: La borne haute de la chaîne du froid clinique doit rester <= 277150 mK."
    ] ;
    sh:property [
        sh:path upsilon:pharmaAssayPurityMinBp ;
        sh:datatype xsd:integer ; sh:minInclusive 9950 ; sh:maxInclusive 10000 ;
        sh:message "ERR_HARBORLINE_PHARMA_PURITY_INSUFFICIENT: Les médicaments essentiels transfrontaliers exigent >= 9 950 bp."
    ] ;
    sh:property [
        sh:path upsilon:l7EmergencyPharmaCarapaceCompliant ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_L7_EMERGENCY_CARAPACE_REQUIRED: Les relais pharmaceutiques exigent des dérogations Santé Canada/ANVISA/FDA/OMS."
    ] ;
    sh:property [
        sh:path upsilon:unlicensedCrossBorderDrugSmugglingBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_L7_EMERGENCY_CARAPACE_REQUIRED: La contrebande transfrontalière de médicaments est strictement bannie."
    ] ;
    sh:property [
        sh:path upsilon:foreignMedicalLicenseImpersonationBanned ;
        sh:datatype xsd:boolean ; sh:hasValue true ;
        sh:message "ERR_HARBORLINE_L7_EMERGENCY_CARAPACE_REQUIRED: Les équipes visiteuses n'usurpent jamais un permis médical étranger (CMQ/OIIQ)."
    ] ;
    sh:property [
        sh:path upsilon:crossBorderTriageR0PiiBytes ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_HARBORLINE_TRIAGE_PII_LEAK: La télémétrie régionale de triage transporte strictement 0 B de PII R0 (Loi 25)."
    ] ;
    sh:property [
        sh:path upsilon:humanitarianAidFeeBcc ;
        sh:datatype xsd:integer ; sh:minInclusive 0 ; sh:maxInclusive 0 ;
        sh:message "ERR_HARBORLINE_HUMANITARIAN_FEE_BANNED: L'aide humanitaire et clinique transfrontalière coûte strictement 0 BCC / 0 $."
    ] .
```
