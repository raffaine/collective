# 02 — Intentions sémantiques JSON-LD canoniques et lectures déterministes (`SCN-ZERO-SOFTWARE`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/02_semantic_intents.md](../../detailed/02_semantic_intents.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/02_semantic_intents.md](../../bra/detailed/02_semantic_intents.md)

---

## 1. Vue d'ensemble des huit familles d'intentions du cycle de vie

Toutes les transitions de cycle de vie du Scénario Zéro sont déclenchées par des gardiennes et gardiens humains au moyen d'intentions déclaratives JSON-LD en Couche 6 soumises à la **validation zéro virgule flottante** (`floats == []`), au **hachage canonique W3C RDFC v1.0 + RFC 8785 JCS** et à une **Lecture Déterministe (*Read-Back*)** obligatoire avant compilation descendante sur `l5_l6.sock` :

1. **`NodeGenesisIntent`** — Démarre un nouveau nœud du Scénario Zéro (**Voie 1A : amorçage sur balise héritée** via la lentille HTML5 de la Balise de Genèse, ou **Voie 1C : genèse locale autopoïétique** à partir d'un nœud déjà ensemencé sur `VLAN 30`) et programme la rétrogradation automatique de la balise distante en mandataire Couche 7 sans état.
2. **`NodeEvolutionIntent`** — Fait évoluer un nœud actif le long du vecteur couplé **Échelle** ($\Delta N_s, \Delta N_p$, bail physique d'hyperviseur), **Aptitude de service** ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) et **Réduction de dépendance Couche 7** ($D_t \to 0\,\mathrm{bp}$), appuyé sur un canari `Oasis` (`0x01`) de `10 000 ticks`.
3. **`NodeDecommissionIntent` (appairée à `TombstoneAndSuccessorManifest`)** — Termine, fusionne ou place proprement un nœud en **Équilibre dormant (« L'asymptote du $\TeX$ »)** après réplication $r \ge 3$, clôture `BCC` et libération du bail spatial, démontage des fournisseurs Couche 7 (`Phi_t = 0 CAD`) et effacement des clés `col-kmsd` en `< 100 ms`.
4. **`OntologyLifecycleIntent`** — Régit la création, la liaison `SHACL`/`QUDT`, la ratification (`Context_CID`) et l'adaptation par **Dérive de substrat** des significations sémantiques et ontologies.
5. **`SovereignDataStorageVaultIntent` (jumelée à `ErasureCodedStorageLeaseV50`)** — Provisionne du stockage numérique au repos (`PaaS`) codé Reed-Solomon (`k-de-n`) et chiffré côté client (`clientSideCiphertextVerified == true`), ou régit les fragments aveugles entrants et les baux d'archivage coopératif sortants tout en déléguant tout transport en mouvement au `Scénario Beta` (`dataTransferDelegatedToScenarioBeta == true`).
6. **`SpecializedComputeAndCompilationServiceIntent` (jumelée à `DeterministicComputeBatchLeaseV50`)** — Répartit la puissance de calcul générale ou spécialisée (`SaaS` — **Compilation-comme-service**, simulations **Oasis** / `FEA` en entiers `Xi`, parcours CAO/FAO `Alpha`, vérification formelle `Iota`/`Chi`) sur les bâtis locaux à récupération thermique ou via des canaux Couche 7 encadrés.
7. **`ThresholdHomeLensPortalIntent` (***La Lentille du Seuil*** — `/l6/zero/home`)** — Ouvre le portail d'accueil universel du Collectif en mémoire vive éphémère (`smartphonePermanentStorageForbidden == true`), créant nœuds et membres (humains et animaux de compagnie) et montant les actifs $R_0$ et liens Couche 7 cloisonnés via le maillage du Collectif ou une clé de poche synchronisée par `Scénario Bêta` DTN.
8. **`CollectiveSeedKitDeploymentIntent` (`CollectiveSeedKitMontageV50`)** — Déploie une Trousse-Graine du Collectif autonome à 3 paliers (`TIER_1_MINIMAL_SPROUT_5X`, `TIER_2_COOLING_CHAMBER_5X_OR_7X`, `TIER_3_ECOLOGICAL_CEILING_CASCADE`) selon la règle *« Ne jamais monter en hauteur avant d'essaimer en largeur »* (`<= 100 kW`, `<= 5 000` personnes).

---

## 2. Intention 1 : `NodeGenesisIntent` (Amorçage sur balise héritée vs genèse locale autopoïétique)

### 2.1 Mode A — Charge utile d'amorçage sur balise héritée (servie par la lentille HTML5)

Lorsqu'aucune infrastructure locale n'existe encore dans un quartier de Montréal, le groupe fondateur accède à la **Lentille de la Balise de Genèse** hébergée à Beauharnois (`did:web:balise.collectif.coop.qc.ca:zero:genese`) pour signer le premier `NodeGenesisIntent` et migrer vers sa première machine physique locale (`did:peer:4z6MkLocalZeroNode01`):

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:7a9f2d8e4b1c0a3f5e6d9c8b7a6f5e4d3c2b1a0987654321fedcba0987654321",
  "@type": "life:NodeGenesisIntent",
  "life:genesisMode": "LEGACY_BEACON_BOOTSTRAP",
  "life:beaconOriginDid": "did:web:balise.collectif.coop.qc.ca:zero:genese",
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:beaconDemotionPolicy": "DEMOTE_TO_STATELESS_L7_PROXY_ON_SYNC",
  "life:foundingMembershipCountNs": 3,
  "life:initialCivicBaselineBp": 10000,
  "life:initialReputationBp": 0,
  "life:sovereignLibrariesBundle": {
    "@id": "urn:collective:libraries:v32-genese",
    "life:ontologicalGraphCid": "sha256:11a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f80",
    "life:orchestrationRegistryCid": "sha256:22b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091",
    "life:physicsBaselineCid": "sha256:33c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2"
  },
  "env:requestedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkTriplexRosemontEnvelope01",
    "env:acousticCeilingCb": 420,
    "env:nightQuietCeilingCb": 380,
    "env:electricalPowerCeilingMw": 150000,
    "env:thermalExhaustDeltaMk": 1200,
    "env:spatialFootprintPolygonMm": [ 600, 600, 1200 ],
    "env:leaseTtlMs": 2592000000
  },
  "col:hlcTimestampMs": 1795275957000
}
```

### 2.2 Mode B — Charge utile de genèse locale autopoïétique (une fois ensemencée sur `VLAN 30`)

Dès que le premier nœud local tourne sur matériel souverain, tout `NodeGenesisIntent` subséquent règle `"life:genesisMode": "AUTOPOIETIC_LOCAL_MESH"`, `"life:beaconOriginDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4"` et `"life:beaconDemotionPolicy": "LOCAL_ONLY_NO_BEACON"`, extrayant les fermetures Nix/Guix et les Trois Bibliothèques Souveraines uniquement sur `VLAN 30` ou par clé *sneakernet* en triporteur.

### 2.3 Lecture Déterministe présentée sur la Lentille HTML5 de la Balise de Genèse

> **LECTURE DÉTERMINISTE — `NodeGenesisIntent` (`LEGACY_BEACON_BOOTSTRAP`)**
> * **Balise d'origine :** `did:web:balise.collectif.coop.qc.ca:zero:genese` (Serveur transitoire Couche 7 à Beauharnois)
> * **Nœud matériel souverain cible :** `did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4` (ThinkPad / Mini-PC réusiné sur `VLAN 30`, ruelle verte de Rosemont)
> * **Groupe de travail fondateur ($N_s$) :** `3` gardiens — chacun initialisé avec le socle civique universel $B = 1$ (`10 000 bp`) et une réputation opérationnelle de Jour 0 $R_i(0) = 0$ (`0 bp`), assurant un poids initial de vote égal de $V_i(0) = 10\,000\,\mathrm{bp}$ (`33,33 %` chacun).
> * **Trois Bibliothèques Souveraines épinglées hors ligne :** Graphe ontologique (`sha256:11a2...`), Registre d'orchestration (`sha256:22b3...`), Ligne de base physique (`sha256:33c4...`).
> * **Bail physique du nœud enveloppant :** Placard serveur du triplex `<= 420 cB` le jour / `<= 380 cB` la nuit, `<= 150 000 mW` (`150 W`), rejet hydronique `+1 200 mK` vers le chauffe-eau domestique, renouvellement TTL de 30 jours.
> * **Engagement automatique de rétrogradation :** Aussitôt la racine Merkle-CRDT vérifiée localement, la balise infonuagique effacera ses clés privées `col-kmsd` en `< 100 ms` et basculera en mandataire inverse sans état.

---

## 3. Intention 2 : `NodeEvolutionIntent` (Échelle $\times$ Aptitude $\mathcal{F}_{\mathrm{node}}$ $\times$ Dépendance Couche 7 $D_t$)

### 3.1 Définition formelle de l'aptitude de service du nœud ($\mathcal{F}_{\mathrm{node}}$)

Un nœud du Scénario Zéro calcule son **Aptitude de service aux intentions** $\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$ comme moyenne pondérée entière de 64 bits sur cinq indicateurs mesurés au cours du cycle lunaire :

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot F_{\mathrm{repro}} + 2000 \cdot F_{\mathrm{latence}} + 2000 \cdot F_{\mathrm{recuperation}} + 2000 \cdot F_{\mathrm{calme}} + 1500 \cdot F_{\mathrm{ergo}}}{10\,000}$$

où chaque composante s'exprime en points de base (`0..10 000 bp`) :
* $F_{\mathrm{repro}}$ : proportion de compilations `SoftwareOrGameProductionIntent` atteignant la reproductibilité bit à bit multi-architecture (`x86_64`, `aarch64`, `riscv64`) ;
* $F_{\mathrm{latence}}$ : proportion des compilations d'intentions interactives Couche 6 achevées dans le délai cible (`<= 250 ms` interactif ; fenêtre solaire ou hors pointe pour les lots CI lourds) ;
* $F_{\mathrm{recuperation}}$ : respect du **Mandat du matériel récupéré de 20 ans** (`<= 256 MiB` OS de base, `<= 512 MiB` arène applicative) ;
* $F_{\mathrm{calme}}$ : **indice d'atténuation de variété** (part des événements CI, mises à jour et dépendances résolus silencieusement sans solliciter l'attention humaine) ;
* $F_{\mathrm{ergo}}$ : taux d'achèvement des quêtes `DrudgeryAutomationIntake` soumises par les guildes physiques (`Sigma`/`Alpha`/`Gamma`).

### 3.2 Charge utile JSON-LD canonique (Passage de $N_s = 3 \to 8$, chute de $D_t$ de `4 800 bp` à `1 200 bp`)

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:9c8b7a6f5e4d3c2b1a0987654321fedcba09876543217a9f2d8e4b1c0a3f5e6d",
  "@type": "life:NodeEvolutionIntent",
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:evolutionAxes": {
    "life:targetScaleNs": 8,
    "life:targetServedCohortNp": 60,
    "life:baselineFitnessScoreBp": 8400,
    "life:projectedFitnessScoreBp": 9150,
    "life:minimumConstitutionalFitnessFloorBp": 7000,
    "life:intentFulfillmentP95LatencyMs": 180,
    "life:reproducibleBuildCoverageBp": 9950,
    "life:salvagedHardwareRamCeilingMib": 448,
    "life:varietyAttenuationBp": 9250,
    "life:priorLayer7DependencyBp": 4800,
    "life:projectedLayer7DependencyBp": 1200
  },
  "env:updatedBoundaryLease": {
    "@type": "env:EnvelopingBoundaryLeaseV50",
    "env:envelopingParentNodeDid": "did:peer:4z6MkTriplexRosemontEnvelope01",
    "env:acousticCeilingCb": 420,
    "env:nightQuietCeilingCb": 380,
    "env:electricalPowerCeilingMw": 450000,
    "env:thermalExhaustDeltaMk": 2000,
    "env:hydronicHeatCaptureTargetBp": 8200
  },
  "life:oasisCanaryTicksExecuted": 10000,
  "life:oasisCanaryPassHash": "sha256:44d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3",
  "col:hlcTimestampMs": 1797867957000
}
```

---

## 4. Intention 3 : `NodeDecommissionIntent` et `TombstoneAndSuccessorManifest`

### 4.1 Charge utile JSON-LD canonique

Lorsqu'un groupe du Scénario Zéro fusionne son bâti dans un commun de calcul de quartier (`Scénario Epsilon`) ou clôt un projet en **Équilibre dormant (« L'asymptote du $\TeX$ »)**, il signe un **`NodeDecommissionIntent`** :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:5e6d9c8b7a6f5e4d3c2b1a0987654321fedcba09876543217a9f2d8e4b1c0a3f",
  "@type": "life:NodeDecommissionIntent",
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "life:decommissionMode": "CELLULAR_NODE_MERGER",
  "life:successorNodeDid": "did:peer:4z6MkEpsilonComputeCommonsRack01",
  "life:archivalReplicationCount": 3,
  "life:alexandriaArchiveCids": [
    "sha256:aa11bb22cc33dd44ee55ff6677889900aa11bb22cc33dd44ee55ff6677889900",
    "sha256:bb22cc33dd44ee55ff6677889900aa11bb22cc33dd44ee55ff6677889900aa11",
    "sha256:cc33dd44ee55ff6677889900aa11bb22cc33dd44ee55ff6677889900aa11bb22"
  ],
  "life:layer3BccChannelsSettled": true,
  "life:envelopingLeaseReleased": true,
  "life:layer7ProvidersTerminated": true,
  "life:kmsZeroizationDeadlineMs": 85,
  "life:tombstoneManifest": {
    "@type": "life:TombstoneAndSuccessorManifest",
    "life:decommissionedNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
    "life:redirectToNodeDid": "did:peer:4z6MkEpsilonComputeCommonsRack01",
    "life:finalMerkleRootCid": "sha256:fe98dc76ba543210fe98dc76ba543210fe98dc76ba543210fe98dc76ba543210",
    "life:frostThresholdSignature": "ed25519:frost:5b7a9c1d3e..."
  },
  "col:hlcTimestampMs": 1803138357000
}
```

### 4.2 Lecture Déterministe présentée avant la co-signature de déclassement

> **LECTURE DÉTERMINISTE — `NodeDecommissionIntent` (`CELLULAR_NODE_MERGER`)**
> 1. **Préservation des savoirs et artefacts vérifiée ($r = 3$) :** Tous les dépôts sources, DAG Merkle de SBOM et ontologies dialectales locales ont été vérifiés cryptographiquement sur `3` pairs d'Alexandrie (`Scénario Iota` / `col-storaged`).
> 2. **Continuité des nœuds dépendants :** Un `TombstoneAndSuccessorManifest` co-signé par seuil FROST sera diffusé sur `col-meshd`, redirigeant automatiquement les nœuds dépendants (`Beta` mobilité, `Alpha` CNC, tablettes `Gamma`) vers `did:peer:4z6MkEpsilonComputeCommonsRack01`.
> 3. **Clôture Couche 3 et nœud enveloppant :** Tous les canaux `BCC` sont réglés à `0`, les reçus historiques de Preuve de Garde restent acquis, et le bail de `420 cB` / `450 000 mW` est libéré vers l'hyperviseur du triplex.
> 4. **Démontage Couche 7 (`Phi_t = 0 CAD`) :** Le mandataire VPS résiduel à Beauharnois, les enregistrements DNS `did:web` (`CIRA`/`deSEC`) et les certificats ACME ont été résiliés via `l6_l7.sock` avec `0 CAD` de facturation récurrente.
> 5. **Effacement irréversible des clés en `< 100 ms` :** Dès la co-signature finale, `col-kmsd` détruira cryptographiquement les clés privées du nœud en `85 ms`.

---

## 5. Intention 4 : `OntologyLifecycleIntent` (Ratification du sens et réveil par dérive de substrat)

Lorsqu'un concept de terrain ou un **Diff sémantique de dérive de substrat** (ex. carte capteur ouverte RISC-V Stade II sur un four à pain de ruelle verte) est prêt à être épinglé dans le **Graphe ontologique**, le groupe soumet un `OntologyLifecycleIntent` :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#"
  ],
  "@id": "urn:cid:sha256:3c2b1a0987654321fedcba09876543217a9f2d8e4b1c0a3f5e6d9c8b7a6f5e4d",
  "@type": "life:OntologyLifecycleIntent",
  "forge:lifecycleStage": "STAGE_4_RATIFICATION_AND_PINNING",
  "forge:triggerReason": "SUBSTRATE_DRIFT_WAKEUP_ADAPTER",
  "forge:priorContextCid": "sha256:11a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f80",
  "forge:newContextCid": "sha256:88f9e0d1c2b3a495867564534231201f88f9e0d1c2b3a495867564534231201f",
  "forge:preservedDialectGraphs": [
    "urn:collective:dialect:fr-ca:tiohtiake-boulangerie:v1",
    "urn:collective:dialect:moh:ohenton-stewardship:v1"
  ],
  "forge:zeroFloatVerified": true,
  "forge:rdfc10IsomorphismVerified": true,
  "life:oasisCanaryTicksExecuted": 10000,
  "col:hlcTimestampMs": 1799100000000
}
```

---

## 6. Intention 5 : `SovereignDataStorageVaultIntent` et `ErasureCodedStorageLeaseV50` (Stockage numérique `PaaS` au repos)

Le Scénario Zéro offre le stockage au repos adressé par contenu, codé par effacement Reed-Solomon (`k-de-n`) et chiffré côté client (`PaaS`) pour tous les scénarios du Collectif (ainsi que la gestion des fragments aveugles de repli en Couche 7 et des baux coopératifs d'archivage sortants), tout en déléguant strictement tout transfert en mouvement au `Scénario Beta` (`dataTransferDelegatedToScenarioBeta: true`) :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/zero#"
  ],
  "@id": "urn:cid:sha256:6f708192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e",
  "@type": [ "forge:SovereignDataStorageVaultIntent", "forge:ErasureCodedStorageLeaseV50", "forge:LocalFirstR0PersonalPocketDriveV50" ],
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "forge:requestingScenarioSlug": "kappa_apprenticeship",
  "forge:storageChannelDirection": "INTERNAL_COLLECTIVE_COMMONS_PAAS",
  "forge:storageCapacityBytes": 107374182400,
  "forge:erasureCodingDataShardsK": 4,
  "forge:erasureCodingTotalShardsN": 6,
  "forge:clientSideCiphertextVerified": true,
  "forge:dataTransferDelegatedToScenarioBeta": true,
  "forge:commonsStoragePreemptionGuaranteed": true,
  "forge:localFirstPersonalDrivePrimaryCustodyVerified": true,
  "forge:rightToDestroyPersonalDataGuaranteed": true,
  "col:hlcTimestampMs": 1799500000000
}
```

### 6.1 Lecture Déterministe pour `SovereignDataStorageVaultIntent`
> **LECTURE DÉTERMINISTE — `SovereignDataStorageVaultIntent` (`PaaS de stockage au repos`)**
> * **Canal et scénario demandeur :** `INTERNAL_COLLECTIVE_COMMONS_PAAS` desservant `Scénario Kappa` / `Scénario Iota` (`100 GiB` = `107 374 182 400 octets` alloués au repos).
> * **Codage par effacement et scellement :** Fragments Reed-Solomon `4-de-6` (`k=4, n=6`) adressés par contenu ; chiffrement côté client `XChaCha20-Poly1305` vérifié (`clientSideCiphertextVerified == true`).
> * **Séparation stricte du transport :** Tout transfert en mouvement (fibre, radio Reticulum ou clé en triporteur d'hiver) relève du `Scénario Beta` (`dataTransferDelegatedToScenarioBeta == true`).
> * **Discipline Couche 7 :** En repli entrant, les hôtes S3 externes ne reçoivent que des fragments bourrés et chiffrés localement ; en offre sortante via `Scénario Epsilon`, le commun garde la préemption immédiate (`commonsStoragePreemptionGuaranteed == true`).

---

## 7. Intention 6 : `SpecializedComputeAndCompilationServiceIntent` et `DeterministicComputeBatchLeaseV50` (`SaaS` de calcul et de compilation)

Qu'un vieux ThinkPad du `Scénario Tau` délègue une compilation multi-architecture Rust/C++20/Nix (`COMPILATION_AS_A_SERVICE`), que le `Scénario Xi` lance une simulation par éléments finis `FEA` en entiers pour une charpente bois `CSA O86` (`OASIS_AND_FEA_SIMULATION_SAAS`), ou qu'un organisme québécois partenaire contracte de la compilation reproductible via la coopérative de solidarité (`OUTBOUND_OFFERED_L7_COOPERATIVE_SAAS`), le lot est régi par **`SpecializedComputeAndCompilationServiceIntent`** :

```json
{
  "@context": [
    "https://w3id.org/collective/v1/",
    "https://w3id.org/collective/v1/lifecycle#",
    "https://w3id.org/collective/v1/zero#"
  ],
  "@id": "urn:cid:sha256:8192a3b4c5d6e7f8091a2b3c4d5e6f708192a3b4c5d6e7f8091a2b3c4d5e6f70",
  "@type": [ "forge:SpecializedComputeAndCompilationServiceIntent", "forge:DeterministicComputeBatchLeaseV50" ],
  "life:targetNodeDid": "did:peer:4z6MkLocalZeroNode01a9b8c7d6e5f4",
  "forge:requestingScenarioSlug": "alpha_fabrication",
  "forge:computeServiceClass": "COMPILATION_AS_A_SERVICE",
  "forge:computeChannelDirection": "INTERNAL_COLLECTIVE_COMMONS_SAAS",
  "forge:computeWallClockBudgetMs": 120000,
  "forge:computeExergyBudgetUj": 54000000000,
  "life:salvagedHardwareRamCeilingMib": 512,
  "forge:deterministicOutputCid": "sha256:99a8b7c6d5e4f302112233445566778899a8b7c6d5e4f3021122334455667788",
  "forge:reproducibleReceiptVerificationRequired": true,
  "forge:l7TenantSandboxEscapePacketsCount": 0,
  "forge:statutoryMinimumWageAndUnionFloorCompliant": true,
  "col:hlcTimestampMs": 1799600000000
}
```

### 7.1 Lecture Déterministe pour `SpecializedComputeAndCompilationServiceIntent`
> **LECTURE DÉTERMINISTE — `SpecializedComputeAndCompilationServiceIntent` (`COMPILATION_AS_A_SERVICE`)**
> * **Classe et demandeur :** Compilation hermétique multi-architectures (`x86_64`, `aarch64`, `riscv64`, `WASM`) pour micrologiciel matériel ouvert Stade II du `Scénario Alpha` (`120 000 ms` max, `54 000 000 000 uJ`, `>= 8 000 bp` de capture hydronique vers les bains `Zeta` / serres `Gamma`).
> * **Reproductibilité et garde-fou L7 entrant :** Le binaire produit doit correspondre bit à bit à `sha256:99a8b7c6...` (`reproducibleReceiptVerificationRequired == true`) ; en calcul de pointe L7, aucune donnée $R_0/R_1$ ne sort du nœud.
> * **Isolation L7 sortante et normes `LNT` :** Pour les clients externes via `Scénario Epsilon`, l'exécution est confinée en `VLAN 40` (`l7TenantSandboxEscapePacketsCount == 0`), plafonnée à `Phi_t = 0 CAD`, et toute prestation humaine respecte la *Loi sur les normes du travail* (`statutoryMinimumWageAndUnionFloorCompliant == true`) vers le **Fonds fiduciaire privé non custodial en $R_0$** (`Scénario Tau`).

---

## 8. Intention 7 : `ThresholdHomeLensPortalIntent` (***La Lentille du Seuil*** — `/l6/zero/home`)

```json
{
  "@context": {
    "@vocab": null,
    "forge": "https://w3id.org/collective/v1/forge#",
    "portalSessionId": "forge:portalSessionId",
    "intentType": "forge:intentType",
    "lensRoute": "forge:lensRoute",
    "hostClientClass": "forge:hostClientClass",
    "smartphonePermanentStorageForbidden": "forge:smartphonePermanentStorageForbidden",
    "zeroClientFlashPersistenceVerified": "forge:zeroClientFlashPersistenceVerified",
    "volatileRamSessionZeroizedOnExit": "forge:volatileRamSessionZeroizedOnExit",
    "collectiveMeshNavigationEnabled": "forge:collectiveMeshNavigationEnabled",
    "betaDtnPocketDriveNavigationEnabled": "forge:betaDtnPocketDriveNavigationEnabled",
    "carriedPocketDriveClass": "forge:carriedPocketDriveClass",
    "l7ManagedDataLinksCompartmentalized": "forge:l7ManagedDataLinksCompartmentalized",
    "memberAndCompanionAnimalCreationEnabled": "forge:memberAndCompanionAnimalCreationEnabled",
    "dispatchedCreationIntents": "forge:dispatchedCreationIntents",
    "r0SanctuaryNamespacesMounted": "forge:r0SanctuaryNamespacesMounted",
    "sessionRamCeilingMib": "forge:sessionRamCeilingMib"
  },
  "portalSessionId": "urn:uuid:e4a9120f-7b31-4c92-9e50-112233445566",
  "intentType": "ThresholdHomeLensPortalIntent",
  "lensRoute": "/l6/zero/home",
  "hostClientClass": "LEGACY_SMARTPHONE_EPHEMERAL_WEB_OR_NATIVE_WRAPPER",
  "smartphonePermanentStorageForbidden": true,
  "zeroClientFlashPersistenceVerified": true,
  "volatileRamSessionZeroizedOnExit": true,
  "collectiveMeshNavigationEnabled": true,
  "betaDtnPocketDriveNavigationEnabled": true,
  "carriedPocketDriveClass": "LocalFirstR0PersonalPocketDriveV50",
  "l7ManagedDataLinksCompartmentalized": true,
  "memberAndCompanionAnimalCreationEnabled": true,
  "dispatchedCreationIntents": [
    "NodeGenesisIntent",
    "GenesisOnboardingIntent",
    "NonHumanCompanionGenesisAndDignityIntent"
  ],
  "r0SanctuaryNamespacesMounted": [
    "tau_inner_eye",
    "tau_migration_and_license_vault",
    "chi_pocket_clinical_chart",
    "kappa_almanac_credentials",
    "omicron_kin_and_companion_bonds",
    "lambda_jukebox_personal_library"
  ],
  "sessionRamCeilingMib": 192
}
```

---

## 9. Intention 8 : `CollectiveSeedKitDeploymentIntent` et `CollectiveSeedKitMontageV50` (Trousses-Graines à 3 paliers et *« Ne jamais monter en hauteur avant d'essaimer en largeur »*)

```json
{
  "@context": {
    "@vocab": null,
    "forge": "https://w3id.org/collective/v1/forge#",
    "montageId": "forge:montageId",
    "montageType": "forge:montageType",
    "intentType": "forge:intentType",
    "primaryDriverScenario": "forge:primaryDriverScenario",
    "secondaryAnchorScenario": "forge:secondaryAnchorScenario",
    "alliedScenarios": "forge:alliedScenarios",
    "seedKitScalingTier": "forge:seedKitScalingTier",
    "seedKitPackUnitCount": "forge:seedKitPackUnitCount",
    "activeStewardsMinCount": "forge:activeStewardsMinCount",
    "passiveFriendAnchorsSupported": "forge:passiveFriendAnchorsSupported",
    "erasureCodingDataShardsK": "forge:erasureCodingDataShardsK",
    "erasureCodingTotalShardsN": "forge:erasureCodingTotalShardsN",
    "r0R1R2BottomUpWithR6PlanetaryMeshEnabled": "forge:r0R1R2BottomUpWithR6PlanetaryMeshEnabled",
    "horizontalFederationBeforeVerticalScaleEnforced": "forge:horizontalFederationBeforeVerticalScaleEnforced",
    "evaporativeCoolingTowersBanned": "forge:evaporativeCoolingTowersBanned",
    "scaledTierSpecifications": "forge:scaledTierSpecifications",
    "peopleCapacityMinCount": "forge:peopleCapacityMinCount",
    "peopleCapacityMaxCount": "forge:peopleCapacityMaxCount",
    "supportingNodesMinCount": "forge:supportingNodesMinCount",
    "supportingNodesMaxCount": "forge:supportingNodesMaxCount",
    "ecologicalThermalCeilingMaxMw": "forge:ecologicalThermalCeilingMaxMw",
    "coolingChamberQuickDisconnectReady": "forge:coolingChamberQuickDisconnectReady",
    "thermalCascadeStagesCount": "forge:thermalCascadeStagesCount",
    "thermalSinkTargets": "forge:thermalSinkTargets"
  },
  "montageId": "urn:uuid:f9b8c7d6-5e43-4a21-8f09-9876543210aa",
  "montageType": "CollectiveSeedKitMontageV50",
  "intentType": "CollectiveSeedKitDeploymentIntent",
  "primaryDriverScenario": "zero_software",
  "secondaryAnchorScenario": "tau_genesis",
  "alliedScenarios": [
    "kappa_apprenticeship",
    "omicron_kinship",
    "phi_elder",
    "chi_paramedic",
    "pi_guild",
    "beta_transit",
    "alpha_fabrication",
    "gamma_kitchen",
    "zeta_lodging",
    "sigma_burnout"
  ],
  "seedKitScalingTier": "TIER_1_MINIMAL_SPROUT_5X",
  "seedKitPackUnitCount": 5,
  "activeStewardsMinCount": 1,
  "passiveFriendAnchorsSupported": true,
  "erasureCodingDataShardsK": 3,
  "erasureCodingTotalShardsN": 5,
  "r0R1R2BottomUpWithR6PlanetaryMeshEnabled": true,
  "horizontalFederationBeforeVerticalScaleEnforced": true,
  "evaporativeCoolingTowersBanned": true,
  "scaledTierSpecifications": [
    {
      "seedKitScalingTier": "TIER_1_MINIMAL_SPROUT_5X",
      "seedKitPackUnitCount": 5,
      "peopleCapacityMinCount": 5,
      "peopleCapacityMaxCount": 50,
      "supportingNodesMinCount": 5,
      "supportingNodesMaxCount": 25,
      "ecologicalThermalCeilingMaxMw": 225000,
      "coolingChamberQuickDisconnectReady": false,
      "thermalCascadeStagesCount": 0,
      "thermalSinkTargets": [
        "FANLESS_PASSIVE_HOME_BOOKSHELF_SILENT_200CB"
      ]
    },
    {
      "seedKitScalingTier": "TIER_2_COOLING_CHAMBER_5X_OR_7X",
      "seedKitPackUnitCount": 7,
      "peopleCapacityMinCount": 50,
      "peopleCapacityMaxCount": 500,
      "supportingNodesMinCount": 25,
      "supportingNodesMaxCount": 120,
      "ecologicalThermalCeilingMaxMw": 10500000,
      "coolingChamberQuickDisconnectReady": true,
      "thermalCascadeStagesCount": 2,
      "thermalSinkTargets": [
        "ALPHA_BLUEPRINT_4_DOUBLE_WALL_BPHE_STAGE_2",
        "SIGMA_RESTORATIVE_SHOWERS",
        "GAMMA_HEARTH_AND_WINTER_GREENHOUSE"
      ]
    },
    {
      "seedKitScalingTier": "TIER_3_ECOLOGICAL_CEILING_CASCADE",
      "seedKitPackUnitCount": 5,
      "peopleCapacityMinCount": 500,
      "peopleCapacityMaxCount": 5000,
      "supportingNodesMinCount": 100,
      "supportingNodesMaxCount": 500,
      "ecologicalThermalCeilingMaxMw": 100000000,
      "coolingChamberQuickDisconnectReady": true,
      "thermalCascadeStagesCount": 3,
      "thermalSinkTargets": [
        "STAGE_A_55C_65C_APARTMENT_COMPLEX_DHW_AND_MU_WASH_PREHEAT",
        "STAGE_B_35C_45C_APARTMENT_AND_PHI_ELDER_RADIANT_FLOORS_AND_ZETA_BATHHOUSE",
        "STAGE_C_26C_32C_COMMUNITY_SWIMMING_POOLS_CHI_HYDROTHERAPY_AND_GREENHOUSES"
      ]
    }
  ]
}
```


---

## 10. Intentions du *Groupe Numérique du Collectif* (`GNC`/`CDG`) et amorçage des 5 amis dans *Oasis* (`v3.5`)

### 10.1 `CdgEpochTransitionAndReleaseIntent` (`CollectiveDigitalGroupCharterV50`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "governingBodyName": "col:governingBodyName",
    "cdgGovernanceEpoch": "col:cdgGovernanceEpoch",
    "humanMaintainerCountNs": "col:humanMaintainerCountNs",
    "aiAgentVotingWeightZeroVerified": "col:aiAgentVotingWeightZeroVerified",
    "founderCustodianDilutionRatchetEnforced": "col:founderCustodianDilutionRatchetEnforced",
    "unilateralProprietaryRelicensingBanned": "col:unilateralProprietaryRelicensingBanned",
    "reproducibleBuildBinaryVerificationRequired": "col:reproducibleBuildBinaryVerificationRequired",
    "breakingProtocolPushWithoutNodeOptInBanned": "col:breakingProtocolPushWithoutNodeOptInBanned",
    "epsilonCarapaceShellId": "col:epsilonCarapaceShellId",
    "releaseArtifactCid": "col:releaseArtifactCid"
  },
  "intentId": "urn:uuid:00000000-zero-4000-cdg0-000000000035",
  "intentType": "CdgEpochTransitionAndReleaseIntent",
  "governingBodyName": "Groupe Numérique du Collectif (GNC / CDG)",
  "cdgGovernanceEpoch": "EPOCH_0_GENESIS_BENCH",
  "humanMaintainerCountNs": 1,
  "aiAgentVotingWeightZeroVerified": true,
  "founderCustodianDilutionRatchetEnforced": true,
  "unilateralProprietaryRelicensingBanned": true,
  "reproducibleBuildBinaryVerificationRequired": true,
  "breakingProtocolPushWithoutNodeOptInBanned": true,
  "epsilonCarapaceShellId": "CARAPACE_SHELL_06_CULTURAL_MOBILITY_AND_IP_COMMONS",
  "releaseArtifactCid": "bafybeicollectivedigitalgroupv35specbundle"
}
```

### 10.2 `OasisFiveFriendStartConfigIntent` (`OasisThresholdFiveFriendBootstrapSpecV50` — Charge utile d'intégration *Oasis*)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/",
    "intentId": "col:intentId",
    "intentType": "col:intentType",
    "difficultyPresetId": "col:difficultyPresetId",
    "biomeProfileId": "col:biomeProfileId",
    "naturalBiomeId": "col:naturalBiomeId",
    "seedKitTier": "col:seedKitTier",
    "seedKitHostCount": "col:seedKitHostCount",
    "shamirQuorumThresholdCount": "col:shamirQuorumThresholdCount",
    "activeParticipantCount": "col:activeParticipantCount",
    "activeStewardCount": "col:activeStewardCount",
    "passiveAnchorHostCount": "col:passiveAnchorHostCount",
    "companionAnimalCount": "col:companionAnimalCount",
    "initialEpsilonCarapaceStage": "col:initialEpsilonCarapaceStage",
    "diegeticThresholdLensEmbedded": "col:diegeticThresholdLensEmbedded",
    "coerciveXpOrNaggingBarsBanned": "col:coerciveXpOrNaggingBarsBanned",
    "smartphonePermanentStorageForbidden": "col:smartphonePermanentStorageForbidden",
    "initialRoster": "col:initialRoster"
  },
  "intentId": "urn:uuid:00000000-zero-4000-oas5-000000000035",
  "intentType": "OasisFiveFriendStartConfigIntent",
  "difficultyPresetId": "CONVIVIAL_CIRCLE_EASY",
  "biomeProfileId": "BIOME-01",
  "naturalBiomeId": "NBIOME-06",
  "seedKitTier": "TIER_1_MINIMAL_SPROUT_5X",
  "seedKitHostCount": 5,
  "shamirQuorumThresholdCount": 3,
  "activeParticipantCount": 4,
  "activeStewardCount": 3,
  "passiveAnchorHostCount": 1,
  "companionAnimalCount": 2,
  "initialEpsilonCarapaceStage": "STAGE_0_ZERO_ENTITY_SHELTER",
  "diegeticThresholdLensEmbedded": true,
  "coerciveXpOrNaggingBarsBanned": true,
  "smartphonePermanentStorageForbidden": true,
  "initialRoster": [
    { "slotIndex": 1, "agentRole": "ACTIVE_STEWARD_PLAYER", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 10000 },
    { "slotIndex": 2, "agentRole": "ACTIVE_STEWARD_FRIEND", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 8500 },
    { "slotIndex": 3, "agentRole": "ACTIVE_STEWARD_FRIEND", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 8000 },
    { "slotIndex": 4, "agentRole": "ACTIVE_PARTICIPANT_CASUAL", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 6500 },
    { "slotIndex": 5, "agentRole": "PASSIVE_ANCHOR_HOST", "holdsSeedKitBox": true, "holdsShamirShard": true, "initialWarmthBp": 3000 }
  ]
}
```

---

## 11. Intention `v3.6` ***Lithos*** de gravure et d'émancipation silicium ouvert (`LithosOpenSiliconTapeoutAndEmancipationIntent`)

Ordonnance une navette Multi-Project Wafer (`MPW`) ouverte RTL-vers-GDSII, un lot `SIL-1` d'encapsulation céramique `OSAT` / lithographie directe ou un lot coopératif `SIL-2`/`SIL-3` unissant `Zéro`, `Alpha`, `Thêta`, `Iota` et `Kappa` sans virgule flottante :

```json
{
  "@context": {
    "@vocab": null,
    "zero": "https://collective.network/ontology/v1/zero/"
  },
  "@id": "urn:collective:zero:intent:lithos-mpw-tapeout-001-qc",
  "@type": "zero:LithosOpenSiliconTapeoutAndEmancipationIntent",
  "zero:lensId": "LENS-ZERO-LITHOS",
  "zero:consoleRoute": "/l6/zero/lithos",
  "zero:siliconEmancipationTier": "SIL_2_BIOREGIONAL_130_180NM_FAB",
  "zero:targetProcessNodeNm": 130,
  "zero:lithographyWavelengthNm": 248,
  "zero:openRtlToGdsiiToolchainVerified": true,
  "zero:openIsaNoProprietaryManagementEngineVerified": true,
  "zero:ndaFreeOpenPdkReplicatedMinNodesN": 3,
  "zero:gdsiiToDieOpticalSemAuditVerified": true,
  "zero:openOsatCeramicPackagingSupported": true,
  "zero:upwClosedLoopRecycleMinBp": 9800,
  "zero:dryAquitardWetFabSitingBanned": true,
  "zero:untreatedFluorideOrSolventEffluentUg": 0,
  "zero:pfasFreePhotoresistMandateActive": true,
  "zero:hazardousWetBenchBuddyMinStewards": 2,
  "zero:residentialZoneWetFabColocationBanned": true,
  "zero:mpwShuttleApprenticeAccessEnabled": true,
  "zero:metrologyDriftMaxBp": 50,
  "zero:existingZeroAndAlphaLensesPreserved": true,
  "zero:sub28nmEuvNotSurvivalDependencyFlag": true,
  "zero:internalRentBcc": 0
}
```

> **Lecture déterministe — ***Lithos*** (`LENS-ZERO-LITHOS`) :** Lot MPW ouvert `130 nm` (`248 nm KrF`) compilé à 100 % sous Yosys/OpenROAD/Magic/KLayout (`0` licence EDA propriétaire, RISC-V pur sans moteur de gestion), implanté uniquement en friche industrielle `BIOME-04` dans un bassin hydro `NBIOME-06` (`>= 9 800 bp` recyclage `UPW`, `0 ug` d'effluent `HF`/solvant, résine sans PFAS), appuyé par la réplication `N >= 3` de PDK libre (`Iota`), l'audit optique/MEB puce vs GDSII (`Rhô`), l'`OSAT` céramique (`Alpha`/`Thêta`) et le binôme `k >= 2` (`Kappa` ; `0 BCC` de rente ; `< 28 nm` EUV hors dépendance vitale).
