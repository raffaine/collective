# Module 01 : Identités sémantiques, Armure juridique ricardienne & Cycle ontologique en 6 étapes (`SCN-OMICRON-KIN`)

* **Scénario :** Scénario Omicron — Pactes de parenté choisie, Sanctuaire intime & Sortie sécuritaire unilatérale `< 500 ms` (`SCN-OMICRON-KIN`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Identités cryptographiques & ancres de confiance sur les deux domaines couplés

Le Scénario Omicron impose une **friction cryptographique asymétrique délibérée** — exigeant une cosignature NFC solennelle pour conclure un pacte de parenté choisie tout en autorisant une **sortie unilatérale à signature unique en `< 500 ms` (`exitConsentQuorumRequired == 1`)** qui cloisonne le routage CRDT et fait tourner les serrures sans aucune fuite sur `l6_l7.sock` (conformément à la **Loi 25** du Québec).

| Classe d'identité | Identifiant / Format | Domaine lié & Fonction cryptographique |
| :--- | :--- | :--- |
| **1. Identité du nœud Domaine A (`OmicronKinshipCovenantNode`)** | `did:collective:node:omicron-kinship-covenant:<bassin>-<noeud-id>` (enclave matérielle `Ed25519` + `X25519` dans `col-kmsd`) | Cosigne les cérémonies `SovereignKinshipCovenant` `N`-aires, compile l'**Armure juridique ricardienne Couche 7** (`RicardianKinshipLegalArmorV50`), synchronise les anneaux de cueillette d'enfant `Scénario Delta` (`OmicronKinPickupCapabilityV50`) et atteste les rétrofits de serrures (`ProofOfStewardshipRetrofitRecordV50`). |
| **2. Identité du nœud Domaine B (`OmicronSafeHarborRefugeNode`)** | `did:collective:node:omicron-safeharbor-refuge:<bassin>-<noeud-id>` (`Ed25519` + enclave CRDT isolée non propagée sur `VLAN 20`) | Exécute en `< 500 ms` `SafeHarborSeveranceIntent`, fait tourner les clés de serrures `ATECC608A`, débloque une suite refuge privée `Scénario Zeta` (`>= 500 bp` réserve permanente, accueillant enfants et animaux de compagnie) et active les périmètres `No-Transit` de `150 m` (`150 000 mm`, `Scénario Psi` / `Beta`). |
| **3. Identité automate serrure NFC hors ligne & sectionneur sanctuaire `R_1`** | `did:collective:hw:omicron-enclave:<classe>-<cid-serie>` (MCU RISC-V ouvert + `ATECC608A` + capteur mécanique DPDT sur `VLAN 20`) | Exécute la rotation cryptographique locale des clés de serrure en `< 500 ms` (zéro serveur infonuagique, alimenté sur batterie Sodium-ion `-20 °C` lors de pannes hydroélectriques) et atteste physiquement les coupures de sanctuaire `R_1`. |
| **4. Intervenante juridique, gardien de paix réparatrice (`Équijustice`) & technicien de serrure (`N_s`)** | `did:peer:4z...` + justificatif `BBS+` **Pilier II (`collective:WorkCapabilityMatrix`, `Scénario Kappa`)** | Certifie l'accompagnement ricardien et le soutien en refuge (`TIER_1_APPRENTICE_LOCK_RETROFITTER`, `TIER_2_SAFE_HARBOR_AND_KINSHIP_STEWARD`, `TIER_3_RICARDIAN_LEGAL_AND_NOTARY_COMMISSIONER`) ; ancre la voix `V_i(t) = 1 + R_i(t)`. |
| **5. Signataire de parenté, mandataire médical hospitalier & jeton `Delta` (`N_p`)** | Bague/carte matérielle `Ed25519` (`did:peer:4z...`) portant `RicardianKinshipLegalArmorV50` + `OmicronKinPickupCapabilityV50` (`BBS+`) | Atteste le mandat de protection et consentement médical aux urgences québécoises (`art. 15 et 2166 C.c.Q.`, RLRQ, c. S-32.0001), la cueillette autorisée en halte-garderie et la succession `R_0` (`HeirloomSuccessionDesignation`). |
| **6. Jeton de survivante externe Voie 4 (`R0_GUEST`)** | `urn:collective:ephemeral:omicron-safeharbor-pass:<nonce-aveugle>` (`AnonymousSafeHarborRefugePassV50`) | Délivré avec **zéro pièce d'identité, réputation `R_i = 0` et coût nul (`0 BCC`, `0 CAD`)** à toute personne fuyant violence conjugale, contrôle coercitif ou expulsion familiale queerphobe/transphobe — déclenchant aussitôt `SafeHarborSeveranceMontageV50` (appuyé en Couche 7 par l'art. 1974.1 C.c.Q.). |

---

## 2. Niveaux de gardiennage Pilier II & intégration par rétrofit Stade II (`Scénario Kappa`)

Afin que les personnes arrivant avec `R_i(0) = 0` (y compris les survivantes accueillies par la Voie 4) puissent développer une voix respectée tout en gardant un secret absolu (`CCI-2`, `CCI-6`) :

1. **Niveau 0 — Résident autonome, membre de famille choisie & bénéficiaire de refuge (`TIER_0_KINSHIP_COMMONS`) :**
   * *Portée :* Droit inconditionnel de signer des pactes `SovereignKinshipCovenant` `N`-aires, nommer des mandataires solo (`N = 1`), basculer l'interrupteur `R_1` ou exécuter `SafeHarborSeveranceIntent` en `< 500 ms` avec `100 %` de `B_baseline = 10 000 bp` et `0 BCC` / `0 CAD` de frais.
2. **Niveau 1 — Apprenti de rétrofit de serrure NFC & sectionneur `R_1` Stade II (`TIER_1_APPRENTICE_LOCK_RETROFITTER`) :**
   * *Portée :* Collaboration avec `Scénario Alpha` et `Scénario Zeta` pour retirer les cartes Wi-Fi propriétaires des serrures commerciales et poser des contrôleurs ouverts RISC-V + `ATECC608A` (`OpenLock-500ms`) et des sectionneurs mécaniques DPDT en laiton sur `R_1`.
   * *Intégration depuis zéro (`R_i(0) = 0`) :* Chaque rétrofit vérifié émet un `ProofOfStewardshipRetrofitRecordV50` accordant `+250 bp` à `+500 bp`.
3. **Niveau 2 — Répondant de refuge sécuritaire & facilitateur de relèves culturelles (`TIER_2_SAFE_HARBOR_AND_KINSHIP_STEWARD`) :**
   * *Portée :* Logistique sensible aux traumas (approvisionner les suites refuges `Zeta` en linge `Nu` et soupes `Gamma` sans jamais connaître l'identité de la personne hébergée, ou escorter les triporteurs `Beta` de récupération de biens `R_0` avec `Scénario Psi` / **Équijustice**).
4. **Niveau 3 — Architecte d'armure juridique ricardienne & liaison notariale (`TIER_3_RICARDIAN_LEGAL_AND_NOTARY_COMMISSIONER`) :**
   * *Portée :* Maintient la conformité des gabarits juridiques (`Scénario Pi`) avec le **Code civil du Québec (`C.c.Q.`)** (`art. 15`, `538-606`, `712-730`, `1110`, `1270`, 1974.1, `2166-2174`), la **Loi concernant les soins de fin de vie** (RLRQ, c. S-32.0001), la **Loi sur les coopératives** (RLRQ, c. C-67.2), la **Charte québécoise** (`RLRQ, c. C-12`) et la **Chambre des notaires du Québec**.

---

## 3. Friction asymétrique délibérée & Les deux montages inter-scénarios

1. **Invariant de friction asymétrique délibérée (Entrée solennelle vs Sortie `< 500 ms`) :**
   * **Entrée (`SovereignKinshipCovenant`) :** Cosignature NFC unanime à `100 %` (`covenantSignatoriesCount >= 2`, ou `N = 1` pour mandat médical solo) après **Lecture déterministe** obligatoire.
   * **Sortie (`SafeHarborSeveranceIntent`) :** `exitConsentQuorumRequired == 1` (effleurement unilatéral unique) et exécution en `safeHarborExecutionMaxMs <= 500`, contournant tout quorum, toute attente et toute médiation.
2. **Montage 1 — Montage de foyer de parenté choisie en 5 scénarios (`omicron:KinshipHearthAndLifecycleMontageV50`) :**
   * Compile simultanément : **`Scénario Omicron`** (`RicardianKinshipLegalArmorV50` : cartes hospitalières `C.c.Q.`, mandats de protection, actes de coparentalité), **`Scénario Zeta`/`Xi`** (cloisons *Kigumi* `CSA O86` et déménagement `Beta` via `storageVolumeCm3`, `transportMassMg`), **`Scénario Delta`** (mise à jour de `OmicronKinPickupCapabilityV50`, garde spontanée `TrustedCareRovingPodV50` et stades `II`/`IV` de graduation), **`Scénario Gamma`** (`AnonymousAppetiteLeaseV50`), et **`Scénario Phi`/`Omega`** (mandats aînés et `HeirloomSuccessionDesignation`).
3. **Montage 2 — Montage de sortie sécuritaire `< 500 ms` en 6 scénarios (`omicron:SafeHarborSeveranceMontageV50`) :**
   * Compile en `< 500 ms` : **`Scénario Omicron`** (partition CRDT non propagée `nonGossipedRefugePartition == true`, `100 %` `B_baseline = 10 000 bp`), **`Scénario Zeta`** (suite refuge chauffée sur la réserve `>= 500 bp`, animaux acceptés, serrures `ATECC608A` tournées en `< 500 ms`), **`Scénario Delta`** (révocation immédiate du jeton de cueillette de l'ex-partenaire + `AnonymousPerinatalSanctuaryPassV50`), **`Scénario Psi` & `Scénario Beta`** (périmètre `No-Transit` de `150 m` = `150 000 mm` + triporteur d'hiver escorté pour les effets `R_0` via `storageVolumeCm3`, `transportMassMg`), **`Scénario Gamma` & `Nu`** (boîtes chaudes et literie) et **`Scénario Sigma`** (Congé somatique à double gel `dot(R)_i = 0`).

---

## 4. Le cycle opérationnel en 6 étapes des intentions & montages (`SCN-OMICRON-KIN`)

```mermaid
flowchart TD
    S1["Étape 1 : Émergence vernaculaire en G_dialect^(k)<br/>('pacte coparental & mandat médical 4 adultes', 'sortie sécuritaire immédiate 150 m')"]
    S2["Étape 2 : Funtor SI & Liaison QUDT / SHACL<br/>(safeHarborExecutionMaxMs <= 500, protectiveGeofenceRadiusMm: 150000, réserve >= 500 bp)"]
    S3["Étape 3 : Frontière @vocab: null, Cascade L4 & Canari Oasis 10 000 ticks<br/>(Niveau 1 Kigumi/repas, Niveau 2 débordement nœud sœur R2, Niveau 3 Anti-moralisme)"]
    S4["Étape 4 : Ratification cercle parenté & refuge V_i(t) = 1 + R_i(t)<br/>(Planchers : exitConsentQuorum == 1, latence <= 500 ms, moralisme == false)"]
    S5["Étape 5 : Compilation descendante ricardienne & refuge + Équilibre dormant<br/>(Dérive ascendante : Incursion moraliste / Pénurie refuge -> Diff sémantique L6)"]
    S6["Étape 6 : Lignée stigmergique d'armure juridique & Aliasing @context<br/>(Reconnaissance hospitalière C.c.Q. & rotation <500ms mettent à jour thermodynamicProof)"]

    S1 --> S2 --> S3 --> S4 --> S5 --> S6
    S5 -- "Blocage dur Niveau 3 (SCHEMA_VIOLATION_MORALISTIC_OVERREACH)" --> S2
    S6 -- "Rétroaction aide juridique & survivantes" --> S1
```

---

## 5. `@context` JSON-LD hors ligne & Formes W3C `SHACL` (`SCN-OMICRON-KIN`)

### 5.1 `@context` JSON-LD adressé par contenu hors ligne (`urn:cid:bafkreiomicron33contextqc50`, JSON-LD v1.1)
```json
{
  "@context": {
    "@vocab": null,
    "collective": "https://schema.collective.org/v5/",
    "omicron": "https://schema.collective.org/v5/omicron/",
    "alpha": "https://schema.collective.org/v5/alpha/",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "id": "@id",
    "type": "@type",
    "OmicronKinshipCovenantNode": "omicron:OmicronKinshipCovenantNode",
    "OmicronSafeHarborRefugeNode": "omicron:OmicronSafeHarborRefugeNode",
    "KinshipHearthAndLifecycleMontageV50": "omicron:KinshipHearthAndLifecycleMontageV50",
    "SafeHarborSeveranceMontageV50": "omicron:SafeHarborSeveranceMontageV50",
    "RicardianKinshipLegalArmorV50": "omicron:RicardianKinshipLegalArmorV50",
    "AnonymousSafeHarborRefugePassV50": "omicron:AnonymousSafeHarborRefugePassV50",
    "ProofOfStewardshipRetrofitRecordV50": "alpha:ProofOfStewardshipRetrofitRecordV50",
    "NodeGenesisIntent": "collective:NodeGenesisIntent",
    "NodeEvolutionIntent": "collective:NodeEvolutionIntent",
    "NodeDecommissionIntent": "collective:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "collective:OntologyLifecycleIntent",
    "SovereignKinshipCovenant": "omicron:SovereignKinshipCovenant",
    "SafeHarborSeveranceIntent": "omicron:SafeHarborSeveranceIntent",
    "CustomarySanctuaryAndShiftSwapIntent": "omicron:CustomarySanctuaryAndShiftSwapIntent",
    "HeirloomSuccessionDesignation": "omicron:HeirloomSuccessionDesignation",
    "covenantSignatoriesCount": { "@id": "omicron:covenantSignatoriesCount", "@type": "xsd:long" },
    "exitConsentQuorumRequired": { "@id": "omicron:exitConsentQuorumRequired", "@type": "xsd:long" },
    "safeHarborExecutionMaxMs": { "@id": "omicron:safeHarborExecutionMaxMs", "@type": "xsd:long" },
    "standingRefugeReserveMinBp": { "@id": "omicron:standingRefugeReserveMinBp", "@type": "xsd:long" },
    "protectiveGeofenceRadiusMm": { "@id": "omicron:protectiveGeofenceRadiusMm", "@type": "xsd:long" },
    "sanctuaryDisconnectDurationS": { "@id": "omicron:sanctuaryDisconnectDurationS", "@type": "xsd:long" },
    "nonGossipedRefugePartition": { "@id": "omicron:nonGossipedRefugePartition", "@type": "xsd:boolean" },
    "moralisticOverreachPermitted": { "@id": "omicron:moralisticOverreachPermitted", "@type": "xsd:boolean" },
    "independentBaselinePreservedBp": { "@id": "omicron:independentBaselinePreservedBp", "@type": "xsd:long" },
    "storageVolumeCm3": { "@id": "alpha:storageVolumeCm3", "@type": "xsd:long" },
    "transportMassMg": { "@id": "alpha:transportMassMg", "@type": "xsd:long" }
  }
}
```

### 5.2 Formes de validation W3C `SHACL` (`omicron_kinship_shapes.ttl`)
```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix omicron: <https://schema.collective.org/v5/omicron/> .
@prefix collective: <https://schema.collective.org/v5/> .

omicron:SafeHarborSeveranceIntentShape a sh:NodeShape ;
    sh:targetClass omicron:SafeHarborSeveranceIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path omicron:exitConsentQuorumRequired ;
        sh:hasValue 1 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "Invariant de sortie sécuritaire unilatérale : exitConsentQuorumRequired DOIT valoir 1 (zéro cosignature du partenaire ni médiation imposée)."
    ] ;
    sh:property [
        sh:path omicron:safeHarborExecutionMaxMs ;
        sh:datatype xsd:long ;
        sh:maxInclusive 500 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La rotation des clés de serrure et l'attribution de la suite refuge doivent s'achever en <= 500 ms."
    ] ;
    sh:property [
        sh:path omicron:nonGossipedRefugePartition ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "La partition CRDT de la suite refuge doit être non propagée (invisible à l'ancien foyer)."
    ] ;
    sh:property [
        sh:path omicron:independentBaselinePreservedBp ;
        sh:hasValue 10000 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "100 pour cent (10 000 bp) du Plancher civique universel de la personne sortante doit être préservé."
    ] .

omicron:SovereignKinshipCovenantShape a sh:NodeShape ;
    sh:targetClass omicron:SovereignKinshipCovenant ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path omicron:covenantSignatoriesCount ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:moralisticOverreachPermitted ;
        sh:hasValue false ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ;
        sh:maxCount 1 ;
        sh:message "SCHEMA_VIOLATION_MORALISTIC_OVERREACH : Toute réglementation par l'assemblée de la vie intime adulte consentante ou de la géométrie relationnelle dans R0 est constitutionnellement interdite."
    ] .

omicron:WildkinMoreThanHumanCommonsShape a sh:NodeShape ;
    sh:targetClass omicron:WildkinMoreThanHumanCareAndCoexistenceIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path omicron:sentientNonHumanKinRecognized ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:economicEuthanasiaBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:sharedCompanionCareRingActive ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:companionAnimalSuccessionDesignatedVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:humaneTnrAndZeroKillShelterVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:urbanWildlifeAndPollinatorCorridorProtected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:wildPoachingAndExoticPetTradeBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Le braconnage, la reproduction ou l'acquisition de nouveaux animaux exotiques sauvages sont strictement interdits."
    ] ;
    sh:property [
        sh:path omicron:legacyExoticPetSanctuaryGrandfatheringVerified ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:venomousOrApexWildPredatorInResidenceBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Reptiles venimeux et prédateurs sauvages NE PEUVENT PAS vivre en logement R0/R1 ; transférer humainement vers un sanctuaire accrédité."
    ] ;
    sh:property [
        sh:path omicron:dangerousAnimalObjectiveSafetyContainmentEnforced ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:companionAnimalHearthstoneMemorialIncluded ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:domesticCareTokenMinting ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .

omicron:KindredRelationalTransitionsAndChosenKinShape a sh:NodeShape ;
    sh:targetClass omicron:KindredRelationalTransitionAndFriendshipKinshipIntent ;
    sh:closed true ;
    sh:ignoredProperties ( <http://www.w3.org/1999/02/22-rdf-syntax-ns#type> ) ;
    sh:property [
        sh:path omicron:friendshipAsFirstClassKinshipRecognized ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "L'amitié platonique DOIT bénéficier d'un statut complet de parenté choisie (proximité résidentielle, mandats et ancrage anti-dérive)."
    ] ;
    sh:property [
        sh:path omicron:soloAndAsexualSovereigntyProtected ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:coupleCentricPenaltyOrSingleTaxBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:chosenGuardianshipOverridesEstrangedBiology ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "Les marraines, parrains et tuteurs choisis (art. 200 C.c.Q.) DOIVENT primer sur la remise par défaut à un parent biologique absent ou dangereux."
    ] ;
    sh:property [
        sh:path omicron:heritageAndLineageErasurePrevented ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:noFaultDignifiedUncouplingSupported ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:blendedAndCoParentingRingSupported ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:childWeaponizationOrFinancialLeverageBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:communitySideTakingOrMoralGossipBanned ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:wildkinSharedPetContinuityBridged ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path omicron:safeHarborImmediateOverridePreserved ;
        sh:hasValue true ;
        sh:datatype xsd:boolean ;
        sh:minCount 1 ; sh:maxCount 1 ;
        sh:message "La sortie unilatérale instantanée < 500 ms (SafeHarborSeveranceIntent) DOIT demeurer toujours accessible en cas de coercition."
    ] ;
    sh:property [
        sh:path omicron:domesticCareTokenMinting ;
        sh:hasValue 0 ;
        sh:datatype xsd:long ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```


---

## 6. Approfondissement d'ingénierie `v3.5` : Verrous SHACL en monde fermé pour la parenté choisie, l'anti-effacement, la sortie `< 500 ms` et *Wildkin*

Afin de garantir mathématiquement dans Le Grand Livre Thermodynamique qu'aucun foyer ne puisse enfermer une personne dans un arrangement coercitif, effacer des amis choisis ou des marraines de la tutelle, déployer une surveillance moraliste ou stimuler le braconnage faunique, la version `v3.5` lie deux profils en monde fermé (`@vocab: null`) en entiers 64 bits (`ChosenKinshipAndAntiErasureLedgerV50` et `WildkinAndCompanionSafetyLedgerV50`) à une forme canonique W3C `SHACL` (`omicron:ChosenKinshipAndSafeHarborShape`).

### 6.1 `ChosenKinshipAndAntiErasureLedgerV50` et `WildkinAndCompanionSafetyLedgerV50` (JSON-LD, Entiers SI 64 bits)

```json
{
  "@context": {
    "@vocab": null,
    "omicron": "https://w3id.org/collective/v1/omicron#",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "kinshipProfile": "omicron:kinshipProfile",
    "wildkinProfile": "omicron:wildkinProfile",
    "nodeId": "omicron:nodeId",
    "exitConsentQuorumRequired": { "@id": "omicron:exitConsentQuorumRequired", "@type": "xsd:integer" },
    "safeHarborSeveranceMaxMs": { "@id": "omicron:safeHarborSeveranceMaxMs", "@type": "xsd:integer" },
    "nonGossipedRefugePartition": { "@id": "omicron:nonGossipedRefugePartition", "@type": "xsd:boolean" },
    "noTransitGeofenceRadiusM": { "@id": "omicron:noTransitGeofenceRadiusM", "@type": "xsd:integer" },
    "friendshipKinshipParityEnabled": { "@id": "omicron:friendshipKinshipParityEnabled", "@type": "xsd:boolean" },
    "soloAndAsexualSovereigntyProtected": { "@id": "omicron:soloAndAsexualSovereigntyProtected", "@type": "xsd:boolean" },
    "antiErasureGuardianshipRegistryActive": { "@id": "omicron:antiErasureGuardianshipRegistryActive", "@type": "xsd:boolean" },
    "moralisticVettingOrSurveillanceBanned": { "@id": "omicron:moralisticVettingOrSurveillanceBanned", "@type": "xsd:boolean" },
    "r1PhysicalKnifeSwitchPresent": { "@id": "omicron:r1PhysicalKnifeSwitchPresent", "@type": "xsd:boolean" },
    "domesticCareTokenMinting": { "@id": "omicron:domesticCareTokenMinting", "@type": "xsd:integer" },
    "wildPoachingStimulationBanned": { "@id": "omicron:wildPoachingStimulationBanned", "@type": "xsd:boolean" },
    "legacyExoticGrandfatherRegistryActive": { "@id": "omicron:legacyExoticGrandfatherRegistryActive", "@type": "xsd:boolean" },
    "dangerousAnimalDoubleGateRequired": { "@id": "omicron:dangerousAnimalDoubleGateRequired", "@type": "xsd:boolean" },
    "communityVetAccessFeeBcc": { "@id": "omicron:communityVetAccessFeeBcc", "@type": "xsd:integer" },
    "animalCrueltyOrAbandonmentVetoActive": { "@id": "omicron:animalCrueltyOrAbandonmentVetoActive", "@type": "xsd:boolean" }
  },
  "@id": "urn:collective:omicron:node:foyer-commun-01:v35-profile",
  "@type": [
    "omicron:ChosenKinshipAndAntiErasureLedgerV50",
    "omicron:WildkinAndCompanionSafetyLedgerV50"
  ],
  "nodeId": "did:key:z6MkrOmicronHearthCommons01",
  "kinshipProfile": {
    "exitConsentQuorumRequired": 1,
    "safeHarborSeveranceMaxMs": 370,
    "nonGossipedRefugePartition": true,
    "noTransitGeofenceRadiusM": 150,
    "friendshipKinshipParityEnabled": true,
    "soloAndAsexualSovereigntyProtected": true,
    "antiErasureGuardianshipRegistryActive": true,
    "moralisticVettingOrSurveillanceBanned": true,
    "r1PhysicalKnifeSwitchPresent": true,
    "domesticCareTokenMinting": 0
  },
  "wildkinProfile": {
    "wildPoachingStimulationBanned": true,
    "legacyExoticGrandfatherRegistryActive": true,
    "dangerousAnimalDoubleGateRequired": true,
    "communityVetAccessFeeBcc": 0,
    "animalCrueltyOrAbandonmentVetoActive": true
  }
}
```

### 6.2 `omicron:ChosenKinshipAndSafeHarborShape` (W3C `SHACL` Turtle)

```turtle
@prefix sh:      <http://www.w3.org/ns/shacl#> .
@prefix xsd:     <http://www.w3.org/2001/XMLSchema#> .
@prefix omicron: <https://w3id.org/collective/v1/omicron#> .

omicron:ChosenKinshipAndSafeHarborShape
    a sh:NodeShape ;
    sh:targetClass omicron:ChosenKinshipAndAntiErasureLedgerV50,
                   omicron:WildkinAndCompanionSafetyLedgerV50 ;
    sh:closed false ;

    # Verrous de sortie unilaterale, anti-effacement et anti-moralisme
    sh:property [
        sh:path omicron:exitConsentQuorumRequired ;
        sh:datatype xsd:integer ;
        sh:minInclusive 1 ;
        sh:maxInclusive 1 ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: exitConsentQuorumRequired doit valoir 1 (sortie unilaterale)."
    ] ;
    sh:property [
        sh:path omicron:safeHarborSeveranceMaxMs ;
        sh:datatype xsd:integer ;
        sh:maxInclusive 500 ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: La latence de sortie securitaire doit etre <= 500 ms."
    ] ;
    sh:property [
        sh:path omicron:nonGossipedRefugePartition ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: La partition CRDT de refuge doit demeurer sans propagation."
    ] ;
    sh:property [
        sh:path omicron:noTransitGeofenceRadiusM ;
        sh:datatype xsd:integer ;
        sh:minInclusive 150 ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Le rayon protecteur No-Transit doit etre >= 150 m."
    ] ;
    sh:property [
        sh:path omicron:friendshipKinshipParityEnabled ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: La parite de l'amitie comme parente doit rester active."
    ] ;
    sh:property [
        sh:path omicron:soloAndAsexualSovereigntyProtected ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: La souverainete solo et asexuelle doit rester protegee."
    ] ;
    sh:property [
        sh:path omicron:antiErasureGuardianshipRegistryActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Le registre de tutelle choisie anti-effacement doit rester actif."
    ] ;
    sh:property [
        sh:path omicron:moralisticVettingOrSurveillanceBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Le filtrage moraliste et la surveillance intime sont interdits."
    ] ;
    sh:property [
        sh:path omicron:r1PhysicalKnifeSwitchPresent ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Le coupe-circuit physique de sanctuaire R1 doit etre present."
    ] ;
    sh:property [
        sh:path omicron:domesticCareTokenMinting ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE: Les soins intimes et la parente doivent emettre 0 jeton."
    ] ;

    # Verrous Wildkin anti-braconnage et securite objective
    sh:property [
        sh:path omicron:wildPoachingStimulationBanned ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Le braconnage et le commerce d'especes sauvages sont interdits."
    ] ;
    sh:property [
        sh:path omicron:legacyExoticGrandfatherRegistryActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Le registre de droits acquis pour exotiques existants doit rester actif."
    ] ;
    sh:property [
        sh:path omicron:dangerousAnimalDoubleGateRequired ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Le protocole de double portail pour animaux dangereux est obligatoire."
    ] ;
    sh:property [
        sh:path omicron:communityVetAccessFeeBcc ;
        sh:datatype xsd:integer ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Les frais d'acces a la clinique veterinaire communautaire doivent valoir 0 BCC."
    ] ;
    sh:property [
        sh:path omicron:animalCrueltyOrAbandonmentVetoActive ;
        sh:datatype xsd:boolean ;
        sh:hasValue true ;
        sh:message "SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING: Le veto contre la cruaute ou l'abandon animal doit rester actif."
    ] .
```
