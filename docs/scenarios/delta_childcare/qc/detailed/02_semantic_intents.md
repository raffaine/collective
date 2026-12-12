# Module 02 : Intentions sémantiques, Charges JSON-LD & Cascade L4 en 3 niveaux (`SCN-DELTA-CHILD`)

* **Scénario :** Scénario Delta — Sanctuaire périnatal, Cocons post-partum & Haltes-garderies coopératives (`SCN-DELTA-CHILD`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Catalogue canonique des intentions sémantiques (Cycle de vie + Opérations bido-domaine)

Chaque intention du Scénario Delta est canonisée via RDFC v1.0, validée contre W3C `SHACL` (`@vocab: null`, zéro flottant IEEE-754, unités SI entières 64 bits) et signée par `Ed25519` ou preuve sélective `BBS+`.

### 1.1 `NodeGenesisIntent` (Genèse bido-domaine Cocon périnatal & Halte-garderie)
Amorce ou relie un **Domaine A (`DeltaPerinatalCocoonNode`)** et un **Domaine B (`DeltaChildcarePodNode`)** en ruelle verte montréalaise ou vallée laurentienne, avec **Voie 4 sanctuaire de crise (`R0_GUEST`)** active dès le tick zéro (incluant refuge hivernal à `-25 °C` et protection des personnes en sortie sécuritaire sous l'art. 1974.1 C.c.Q.).

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a001-1100-4000-8000-000000000001",
  "type": "NodeGenesisIntent",
  "targetDomainNodes": [
    "did:collective:node:delta-perinatal-cocoon:tiohtiake-rosemont-01",
    "did:collective:node:delta-childcare-pod:tiohtiake-rosemont-01"
  ],
  "activeVettedAdultsCount": 4,
  "minVettedAdultsPresent": 2,
  "antiScaldTapWaterMaxMk": 311150,
  "napAcousticCeilingCb": 4000,
  "indoorCo2MaxPpm": 750,
  "holderPasteurizationTempMk": 335650,
  "holderPasteurizationHoldS": 1800,
  "diaperSanitationTempMinMk": 344150,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 1.2 `NodeEvolutionIntent` (Échelle, Aptitude `F_node` & Libération matérielle Stade II)
Fait évoluer le sanctuaire périnatal et la halte-garderie en **Échelle** (ajout d'une salle pour trottineurs chauffée par thermopompe grand froid `R290` + hausse de capacité Holder), en **Aptitude** (`F_node = 9 680 bp`) et en **Réduction de dépendance Couche 7** (`D_t : 2 800 bp -> 150 bp` grâce au rétrofit ouvert RISC-V du pasteurisateur Holder, au dosage local d'ozone et au retrait complet des moniteurs Wi-Fi).

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a002-1100-4000-8000-000000000002",
  "type": "NodeEvolutionIntent",
  "targetDomainNodes": [
    "did:collective:node:delta-perinatal-cocoon:tiohtiake-rosemont-01",
    "did:collective:node:delta-childcare-pod:tiohtiake-rosemont-01"
  ],
  "activeVettedAdultsCount": 6,
  "maxPermittedWeightedLoadBp": 240000,
  "antiScaldTapWaterMaxMk": 311150,
  "napAcousticCeilingCb": 3800,
  "holderPasteurizationTempMk": 335650,
  "diaperSanitationTempMinMk": 344150,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 1.3 `NodeDecommissionIntent` (Fermeture propre en 6 portes ou `CELLULAR_NODE_MERGER`)
Exécute une transition non traumatisante uniquement après le transfert de tous les cocons de 90 jours actifs, la remise des réserves de lait congelé (`-20,0 °C`) avec journal thermique intact et la mise à zéro en `< 100 ms` des jetons de cueillette.

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a003-1100-4000-8000-000000000003",
  "type": "NodeDecommissionIntent",
  "targetDomainNodes": [
    "did:collective:node:delta-childcare-pod:laurentides-camp-02"
  ],
  "activeVettedAdultsCount": 2,
  "weightedChildLoadBp": 0,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 1.4 `OntologyLifecycleIntent` (Ratification Stade 4 de `PostpartumCocoonMontageV50` & Règles pondérées)
Scelle le contexte hors ligne (`urn:cid:bafkreidelta33contextqc50`) après vérification canari Oasis de `10 000 ticks` du montage 90 jours et des invariants de coprésence à deux adultes.

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a004-1100-4000-8000-000000000004",
  "type": "OntologyLifecycleIntent",
  "cocoonDurationS": 7776000,
  "minVettedAdultsPresent": 2,
  "antiScaldTapWaterMaxMk": 311150,
  "napAcousticCeilingCb": 4000,
  "holderPasteurizationTempMk": 335650,
  "holderPasteurizationHoldS": 1800,
  "diaperSanitationTempMinMk": 344150,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

---

## 2. Intentions opérationnelles des Domaines A & B

### 2.1 `PostpartumCocoonIntent` (Domaine A — Montage 90 jours en une seule signature)
Déclenchée par un effleurement parental ou de sage-femme (`cocoonDurationS: 7776000`), orchestrant automatiquement `PostpartumCocoonMontageV50` sur **Delta** (suivi postnatal + lait/purées), **Gamma** (90 boîtes à lunch thermiques de soupe aux pois, bouillons de collagène et tisanes d'allaitement livrées en silence à `<= 3 500 cB`), **Beta** (26 échanges bihebdomadaires en bacs isolés `38 400 cm³` / `12 500 000 mg` de couches désinfectées à `>= 344 150 mK` par triporteur à pneus cloutés), **Nu** (tailles progressives coton/laine) et **Sigma** (`7 776 000 s` de congé à double gel).

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a005-1100-4000-8000-000000000005",
  "type": ["PostpartumCocoonIntent", "PostpartumCocoonMontageV50"],
  "cocoonDurationS": 7776000,
  "diaperSanitationTempMinMk": 344150,
  "napAcousticCeilingCb": 3500,
  "storageVolumeCm3": 38400,
  "transportMassMg": 12500000,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.2 `CarePodSessionIntent` (Domaine B — Halte-garderie à deux adultes & bouclier de sieste)
Ouvre la séance après double lecture `BBS+` de deux gardiens `TIER_2+` (`activeVettedAdultsCount: 3`, `maxPermittedWeightedLoadBp: 120000`, charge présente `weightedChildLoadBp: 95000` pour 2 nourrissons + 4 trottineurs + 3 préscolaires), vérifiant le mitigeur anti-brûlure (`309 150 mK` / `36,0 °C`) et diffusant le bouclier acoustique priorité `950` (`<= 4 000 cB`).

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a006-1100-4000-8000-000000000006",
  "type": "CarePodSessionIntent",
  "activeVettedAdultsCount": 3,
  "minVettedAdultsPresent": 2,
  "weightedChildLoadBp": 95000,
  "maxPermittedWeightedLoadBp": 120000,
  "antiScaldTapWaterMaxMk": 309150,
  "napAcousticCeilingCb": 4000,
  "indoorCo2MaxPpm": 680,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.3 `HumanMilkAndInfantNutritionAttestation` (Domaine A — Lot pasteurisé Holder & premières purées)
Signée matériellement par le contrôleur RISC-V ouvert (`335 650 mK` / `62,5 °C` maintenu `1 800 s`, puis refroidissement rapide à `277 150 mK` / `4,0 °C`) et contresignée par une sage-femme ou responsable de banque de lait `TIER_3` (conforme aux protocoles **Héma-Québec** et `HMBANA`), conditionnée en bacs froids (`storageVolumeCm3: 14200`, `transportMassMg: 8400000`).

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a007-1100-4000-8000-000000000007",
  "type": "HumanMilkAndInfantNutritionAttestation",
  "holderPasteurizationTempMk": 335650,
  "holderPasteurizationHoldS": 1800,
  "storageVolumeCm3": 14200,
  "transportMassMg": 8400000,
  "domesticCareTokenMinting": 0
}
```

### 2.4 `EmergencyCareFlare` (Domaines A & B — Répit d'urgence `< 15 min` & Refuge Voie 4)
Émise par un parent épuisé ou malade d'un simple appui tactile ou par un parent hors membre / survivante se présentant au refuge Voie 4 (`AnonymousPerinatalSanctuaryPassV50`), déployant deux adultes certifiés ou une suite familiale chaude (`0 BCC`, `0 CAD`, zéro interrogatoire).

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a008-1100-4000-8000-000000000008",
  "type": ["EmergencyCareFlare", "AnonymousPerinatalSanctuaryPassV50"],
  "minVettedAdultsPresent": 2,
  "weightedChildLoadBp": 30000,
  "antiScaldTapWaterMaxMk": 311150,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.5 `SpontaneousCareLiberationIntent` (Domaine B — Libération du soin spontané)
Libère soirées culturelles (`Scénario Lambda`), sorties sur le mont Royal (`Scénario Beta`) ou imprévus sans frais ni justification (`careReasonDisclosureRequired: false`, `domesticCareTokenMinting: 0`, `minVettedAdultsPresent: 2`) en mode `TWILIGHT_POD_HEARTH` ou `TWO_STEWARD_HOME_VISIT`.

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a009-1100-4000-8000-000000000009",
  "type": ["SpontaneousCareLiberationIntent", "TrustedCareRovingPodV50"],
  "careLiberationMode": "TWO_STEWARD_HOME_VISIT",
  "careDurationS": 14400,
  "careReasonDisclosureRequired": false,
  "minVettedAdultsPresent": 2,
  "activeVettedAdultsCount": 2,
  "weightedChildLoadBp": 30000,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.6 `ChildAutonomyGraduationIntent` (Domaine B -> `Omicron` -> `Kappa` -> `Tau`)
Orchestre la graduation vers la pleine souveraineté à l'âge adulte (`STAGE_4_TAU_SOVEREIGN_AGENT`) avec remise à zéro en `< 100 ms` de tous les jetons éphémères d'enfance (`ephemeralChildhoodHistoryZeroized: true`).

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a010-1100-4000-8000-000000000010",
  "type": ["ChildAutonomyGraduationIntent", "ChildSovereigntyGraduationMontageV50"],
  "currentDevelopmentalStage": "STAGE_4_TAU_SOVEREIGN_AGENT",
  "ephemeralChildhoodHistoryZeroized": true,
  "weightedChildLoadBp": 0,
  "opticalAndAudioSensorsPermitted": false,
  "domesticCareTokenMinting": 0
}
```

### 2.7 `YouthAgencyAndGraduatedSovereigntyIntent` (Domaine B + `Kappa` + `Iota` + `Lambda` + `Beta` + `Omicron` + `Psi` + `Sigma` + `Zero` — Lentille ***Éclaireur*** / *Wayfinder*)
Bâtit la passerelle des **7 à 18 ans** (`YouthAgencyAndGraduatedSovereigntyMontageV50`, `LENS-DELTA-WAYFINDER`, `/l6/delta/wayfinder`) pour briser la spirale stress-autoritarisme de la Couche 7. Fait de l'apprentissage une occasion choisie par le jeune (`youthCoAuthoredGrowthPlanVerified: true`), instaure des ententes domestiques participatives et apaisées (`participatoryHouseholdStewardshipCovenantVerified: true`), interdit le retrait punitif d'accès ainsi que l'escalade verbale/psychologique (`coerciveAccessRevocationForbidden: true`, `punitiveShamingOrYellingEscalationRejected: true`), branche une **Pause adulte** en un geste (`Sigma`/`Delta`) et un canal confidentiel jeunesse (`Omicron`/`Psi`), et protège la vie privée `R0` développementale sans pistage GPS continu ni pointage disciplinaire dans le Grand Livre Thermodynamique.

```json
{
  "@context": "urn:cid:bafkreidelta33contextqc50",
  "id": "urn:uuid:d401a011-1100-4000-8000-000000000011",
  "type": ["YouthAgencyAndGraduatedSovereigntyIntent", "YouthAgencyAndGraduatedSovereigntyMontageV50"],
  "youthAutonomyRing": "RING_2_CURIOSITY_AND_R0_PRIVACY_12_14",
  "youthAgeYears": 13,
  "youthCoAuthoredGrowthPlanVerified": true,
  "participatoryHouseholdStewardshipCovenantVerified": true,
  "coerciveAccessRevocationForbidden": true,
  "punitiveShamingOrYellingEscalationRejected": true,
  "childBehaviorPointScoringForbidden": true,
  "parentDecompressionReliefValveActive": true,
  "youthSafeConfidantChannelActive": true,
  "developmentalR0PrivacyBoundaryActive": true,
  "antiDopamineOfflineFirstTechVerified": true,
  "gpsContinuousAnkleTrackingForbidden": true,
  "youthBindingCivicVoiceOnYouthCommonsVerified": true,
  "childExploitationWeeklyWorkCeilingS": 18000,
  "defensiveSchoolingPortfolioOnlyVerified": true,
  "ephemeralChildhoodHistoryZeroizedOnMajority": true,
  "domesticCareTokenMinting": 0
}
```

> **Lecture déterministe Stade 4 (`FR-CA` — Lentille *Éclaireur* `/l6/delta/wayfinder`) :**
> * **Anneau d'autonomie & âge :** Anneau 2 (`13` ans — Guildes de curiosité & Vie privée `R0` développementale).
> * **Quêtes coécrites & entente domestique :** Les parcours (*Tuteur Socratique* / *Sceau de Guilde* / *Arpenteur*) sont choisis par le jeune, et les responsabilités de maisonnée sont coconstruites calmement (`0` point disciplinaire, `0` jeton de soin dans le Grand Livre Thermodynamique).
> * **Verrous anti-autoritaires & non-violence :** Le retrait punitif d'accès aux arts, amis, appareils ou communs est désactivé ; les parents à bout de souffle disposent d'une Pause adulte (`Sigma`/`Delta`) avant que la pression ne vire en cris, et le jeune dispose d'un confident `Omicron`/`Psi` contre toute violence verbale ou psychologique (`art. 39 Charte québécoise`).
> * **Vie privée & plafond anti-exploitation :** Journal `R0` et questions au *Tuteur Socratique* inaccessibles à la surveillance parentale ; zéro pistage GPS continu ; plafond volontaire `18 000 s/sem` (`5 h/sem <= 8 h/sem`) ; zéroïsation *Tabula Rasa* en `< 100 ms` à la majorité.

---

## 3. Cascade déterministe du solveur Couche 4 en 3 niveaux (`SCN-DELTA-CHILD`)

| Niveau de cascade | Condition de déclenchement | Action déterministe du solveur L4 (Domaines A & B) |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle paramétrique automatique** | Naissance multiple (jumeaux/triplés) ou vague saisonnière hivernale de cocons. | Multiplie les portions de soupe et bouillons `Gamma` (`15 000 bp` à `20 000 bp`, soit `1,5x` à `2x`), double les bacs Euro de couches `71,0 °C` du `Scénario Beta` (`storageVolumeCm3`, `transportMassMg`) et ouvre des alcôves de sieste tout en gardant `N_adults >= 2` et `somme w_i <= 40 000 * N_adults`. |
| **Niveau 2 : Relève de pairs, parenté choisie & aînés** | Un gardien déclare une indisposition (`Scénario Sigma`) ou un `EmergencyCareFlare` survient près de la capacité maximale. | Interroge l'anneau local **Gardiens de garde & Aînés conteurs `Scénario Phi`** (`BBS+` `TIER_2`) à moins de 15 minutes à pied ou en triporteur, ou dirige des préscolaires (`5 000 bp`) vers une halte forestière `Delta` voisine. |
| **Niveau 3 : Blocage dur de contrainte réelle & Diff sémantique L6** | 1. Chute sous `N_adults = 2` ou charge `> 40 000 * N_adults`.<br/>2. Eau du robinet `> 311 150 mK` (`38,0 °C`) ou `CO2 > 1 000 ppm`.<br/>3. Chute Holder sous `335 650 mK` (`62,5 °C`) pendant `1 800 s`.<br/>4. Jeton de cueillette absent de l'anneau `Omicron`. | **1. Verrouillage matériel immédiat :** Déclenche l'avertisseur `RELIEF_REQUIRED` sur l'ardoise de vestibule (relève en `< 60 s`), ferme l'électrovanne anti-brûlure, met le lot de lait en quarantaine ou garde la porte magnétique verrouillée.<br/>**2. Diff sémantique ascendant Couche 6 :** Décompile l'écart physique exact en message français clair sur l'ardoise e-ink. |


---

## 4. Intentions d'audit en monde fermé `v3.5` (`@vocab: null`, Entiers SI 64 bits)

La version `v3.5` ajoute deux intentions d'audit déterministes évaluées localement sur le tableau sans caméra de la pouponnière afin de certifier la pasteurisation Holder du lait maternel donné, les bornes de chaîne du froid, la présence NFC de deux adultes, les ratios pondérés nourrissons/tout-petits et la participation jeunesse anti-autoritaire *Éclaireur* (*Wayfinder*).

### 4.1 `PerinatalCocoonAndDonorMilkAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "delta": "https://w3id.org/collective/v1/delta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "delta:intentId",
    "nodeId": "delta:nodeId",
    "auditEpochS": { "@id": "delta:auditEpochS", "@type": "xsd:integer" },
    "activePostpartumCocoonsCount": { "@id": "delta:activePostpartumCocoonsCount", "@type": "xsd:integer" },
    "postpartumCocoonDurationDays": { "@id": "delta:postpartumCocoonDurationDays", "@type": "xsd:integer" },
    "holderMeasuredMinTempMk": { "@id": "delta:holderMeasuredMinTempMk", "@type": "xsd:integer" },
    "holderPasteurizationTempMk": { "@id": "delta:holderPasteurizationTempMk", "@type": "xsd:integer" },
    "holderPasteurizationHoldS": { "@id": "delta:holderPasteurizationHoldS", "@type": "xsd:integer" },
    "milkFreezerMeasuredTempMk": { "@id": "delta:milkFreezerMeasuredTempMk", "@type": "xsd:integer" },
    "milkFreezerMinTempMk": { "@id": "delta:milkFreezerMinTempMk", "@type": "xsd:integer" },
    "milkFreezerMaxTempMk": { "@id": "delta:milkFreezerMaxTempMk", "@type": "xsd:integer" },
    "clothDiaperSanitizeTempMk": { "@id": "delta:clothDiaperSanitizeTempMk", "@type": "xsd:integer" },
    "perinatalSanctuaryFeeBcc": { "@id": "delta:perinatalSanctuaryFeeBcc", "@type": "xsd:integer" },
    "domesticCareTokenMinting": { "@id": "delta:domesticCareTokenMinting", "@type": "xsd:integer" }
  },
  "@type": "delta:PerinatalCocoonAndDonorMilkAuditIntent",
  "intentId": "urn:collective:delta:intent:perinatal-milk-audit:20261211-01",
  "nodeId": "did:key:z6MkrDeltaNurseryOak01",
  "auditEpochS": 1797050400,
  "activePostpartumCocoonsCount": 2,
  "postpartumCocoonDurationDays": 90,
  "holderMeasuredMinTempMk": 335800,
  "holderPasteurizationTempMk": 335650,
  "holderPasteurizationHoldS": 1860,
  "milkFreezerMeasuredTempMk": 254150,
  "milkFreezerMinTempMk": 253150,
  "milkFreezerMaxTempMk": 255150,
  "clothDiaperSanitizeTempMk": 335150,
  "perinatalSanctuaryFeeBcc": 0,
  "domesticCareTokenMinting": 0
}
```

### 4.2 `ChildcarePodAndWayfinderAgencyAuditIntent`

```json
{
  "@context": {
    "@vocab": null,
    "delta": "https://w3id.org/collective/v1/delta#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "intentId": "delta:intentId",
    "nodeId": "delta:nodeId",
    "auditEpochS": { "@id": "delta:auditEpochS", "@type": "xsd:integer" },
    "verifiedNfcAdultsPresent": { "@id": "delta:verifiedNfcAdultsPresent", "@type": "xsd:integer" },
    "infantsPresentCount": { "@id": "delta:infantsPresentCount", "@type": "xsd:integer" },
    "toddlersPresentCount": { "@id": "delta:toddlersPresentCount", "@type": "xsd:integer" },
    "weightedCapacityLoadBp": { "@id": "delta:weightedCapacityLoadBp", "@type": "xsd:integer" },
    "twoAdultPresenceRequired": { "@id": "delta:twoAdultPresenceRequired", "@type": "xsd:boolean" },
    "surveillanceCamerasBanned": { "@id": "delta:surveillanceCamerasBanned", "@type": "xsd:boolean" },
    "napWindowMaxAcousticCb": { "@id": "delta:napWindowMaxAcousticCb", "@type": "xsd:integer" },
    "nurseryAmbientTempMk": { "@id": "delta:nurseryAmbientTempMk", "@type": "xsd:integer" },
    "napEnvelopePriority": { "@id": "delta:napEnvelopePriority", "@type": "xsd:integer" },
    "authoritarianPunishmentAndYellingBanned": { "@id": "delta:authoritarianPunishmentAndYellingBanned", "@type": "xsd:boolean" },
    "youthParticipatoryCovenantActive": { "@id": "delta:youthParticipatoryCovenantActive", "@type": "xsd:boolean" },
    "activeWayfinderYouthCount": { "@id": "delta:activeWayfinderYouthCount", "@type": "xsd:integer" },
    "domesticCareTokenMinting": { "@id": "delta:domesticCareTokenMinting", "@type": "xsd:integer" }
  },
  "@type": "delta:ChildcarePodAndWayfinderAgencyAuditIntent",
  "intentId": "urn:collective:delta:intent:pod-wayfinder-audit:20261211-01",
  "nodeId": "did:key:z6MkrDeltaNurseryOak01",
  "auditEpochS": 1797050400,
  "verifiedNfcAdultsPresent": 2,
  "infantsPresentCount": 2,
  "toddlersPresentCount": 5,
  "weightedCapacityLoadBp": 16666,
  "twoAdultPresenceRequired": true,
  "surveillanceCamerasBanned": true,
  "napWindowMaxAcousticCb": 3600,
  "nurseryAmbientTempMk": 294150,
  "napEnvelopePriority": 950,
  "authoritarianPunishmentAndYellingBanned": true,
  "youthParticipatoryCovenantActive": true,
  "activeWayfinderYouthCount": 6,
  "domesticCareTokenMinting": 0
}
```
