# 01 — Identités sémantiques, justificatifs cryptographiques et cycle de vie ontologique (`SCN-ZERO-SOFTWARE`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Architecture d'identités cryptographiques et sémantiques au long du cycle de vie du nœud

Un nœud du Scénario Zéro traverse des postures cryptographiques distinctes à mesure qu'il passe d'une **Balise de Genèse** en Couche 7 à un **Nœud local autopoïétique** sur `VLAN 30`, évolue vers un groupe de travail multi-gardiens ($N_s = 1 \to 12$), puis entre en **Équilibre dormant** ou exécute un **Déclassement propre**.

### 1.1 Matrice de progression des identités

| Classe d'identité | Méthode W3C DID / Justificatif | Phase du cycle de vie et démon ancre | Rôle, portée de confiance et règle d'effacement |
| :--- | :--- | :--- | :--- |
| **1. Identité transitoire de la Balise de Genèse** | `did:web:balise.<domaine>:zero:genese` | **Étape 1A (Amorçage sur balise héritée)** $\to$ Rétrogradée à l'**Étape 1B** (`col-adversaryd` / `col-gatewayd`) | Permet aux membres fondateurs de repérer la lentille HTML5 de la Balise de Genèse via DNS/HTTPS et de vérifier le manifeste d'amorçage signé. **Invariant de rétrogradation :** dès que le premier matériel local achève la synchro Merkle-CRDT, la balise révoque sa clé `assertionMethod` dans son `did.json` et la remplace par un renvoi `service` (`type: "StatelessRendezvousProxyV32"`) pointant vers le point d'accès WireGuard/Reticulum du nœud local. |
| **2. Identité matérielle du nœud souverain** | `did:peer:4z6Mk...` (document DID auto-certifiant numalgo 4) | **Étape 1B $\to$ Exploitation $\to$ Déclassement** (`col-kmsd` TPM / ATECC608B / Nitrokey HSM) | Ancrée dans la racine matérielle de confiance du serveur ou portable réusiné sur `VLAN 30`. Identifie le nœud dans les appairages `col-meshd`, les baux d'hyperviseur `EnvelopingBoundaryLeaseV50` et les journaux causaux `col-storaged`. Effacée en `< 100 ms` lors de `NodeDecommissionIntent`. |
| **3. Identité du gardien du groupe de travail** | `did:peer:2.Ez6LS...` (DID pair-à-pair par relation) + récupération sociale Shamir `3-de-5` | **Toutes échelles ($N_s = 1 \to 12$)** (`col-kmsd` jeton matériel personnel / carte NFC) | Représente un membre humain du groupe de travail ($N_s$). Évalue la voix constitutionnelle $V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$. Jamais transmise sur `l6_l7.sock` (`CCI-2` et *Loi 25*, RLRQ, c. P-39.1). |
| **4. Identité de publication par seuil du groupe** | `did:key:z6Mkr...` portée par **FROST (`t-de-n` Schnorr Ed25519)** | **Phase 4 ratification et signature de paquets** (`col-kmsd` entre $N_s$ gardiens + co-signature `Rho`/`Iota`) | Produit une signature Ed25519 déterministe unique de 64 octets sur `SoftwareAgoraPackageManifest`, les paquets `Context_CID` et `TombstoneAndSuccessorManifest` sans jamais reconstituer de clé privée monolithique sur une seule machine. |
| **5. Justificatif de capacité et d'appétence à divulgation nulle** | **Signature aveugle non corrélable BBS+** (`AppCapabilityTokenV32` / `AnonymousFrictionReportLeaseV50`) | **Appairage de lentilles et retours $N_p$** (`col-commonsd` + `col-gatewayd`) | Prouve qu'un résident ou apprenti détient le niveau requis du Pilier II (`collective:WorkCapabilityMatrix`, ex. `forge:detox` ou `gov:ratify`) ou permet à un usager $N_p$ d'envoyer un rapport de friction sans pistage nominatif. |
| **6. Identité externe du studio coopératif en carapace** | `urn:collective:carapace:studio:coop-qc` + clé PGP/minisign | **Sortie Couche 7 (`l6_l7.sock`)** (`col-adversaryd` enclave `VLAN 40`) | Signe les miroirs publics vers GitHub/Codeberg, les dépôts Steam/itch.io ou *Software Heritage* après suppression de tous les graphes `did:peer` internes par le **Filtre de camouflage sémantique ordinaire**. |
| **7. Identité du coffre souverain de stockage numérique (`PaaS` au repos)** | `did:peer:4z6MkZeroStoragePool...` + `ErasureCodedStorageLeaseV50` (scelleur Reed-Solomon `k-de-n` dans `col-storaged`) | **Tous scénarios (`Tau`..`Omega`) et canaux stockage L7** (`col-storaged` + `col-kmsd`) | Régit le stockage au repos adressé par contenu (`CID`) et chiffré à la source (`XChaCha20-Poly1305`, `clientSideCiphertextVerified == true`) sur NVMe/SSD/disques froids, en déléguant tout transport en mouvement au `Scénario Beta` (`dataTransferDelegatedToScenarioBeta == true`). Impose le chiffrement aveugle sur le repli L7 entrant et la préemption du commun (`commonsStoragePreemptionGuaranteed == true`) sur le `PaaS` sortant. |
| **8. Identité d'exécuteur de calcul spécialisé et de compilation (`SaaS`)** | `did:peer:4z6MkZeroComputeRunner...` + `DeterministicComputeBatchLeaseV50` (bac à sable `col-execd` + `col-swarmd`) | **Solveurs internes multi-scénarios et canaux calcul L7** (`col-execd` + `VLAN 40` `WASM`/`KVM`) | Exécute la **Compilation-comme-service (`COMPILATION_AS_A_SERVICE`)**, les canaris **Oasis (`0x01`)** de `10 000 ticks` et calculs `FEA` en entiers (`Xi`), les parcours CAO/FAO (`Alpha`) et essais (`Iota`/`Chi`). Impose la vérification bit à bit des reçus (`reproducibleReceiptVerificationRequired == true`) en calcul L7 entrant et zéro paquet d'évasion (`l7TenantSandboxEscapePacketsCount == 0`) pour les clients externes. |

---

## 2. Le cycle de vie opérationnel des intentions sémantiques, des significations et des ontologies

Le **Volume compagnon de la Couche 6** ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)) démontre les invariants mathématiques statiques de la surface sémantique :
1. Tous les schémas gouvernés se résolvent hors ligne sous $\mathcal{N}_{\mathrm{core}} = \texttt{https://w3id.org/collective/v1/}$ épinglé dans `/var/lib/collective/ontologies/<Context_CID>` avec **zéro résolution HTTP à l'exécution**.
2. Toute entité physique $u_e$ peut être décrite simultanément par un tuple pluraliste de graphes nommés RDF $\mathcal{D}(u_e) = \bigl\langle G_{\mathrm{thermo}}(u_e),\; G_{\mathrm{gov}}(u_e),\; G_{\mathrm{dialect}}^{(1)}(u_e),\; \dots,\; G_{\mathrm{dialect}}^{(m)}(u_e) \bigr\rangle$.
3. Chaque intention et engagement de traité est canonisé par W3C **RDFC v1.0** (niveau graphe) + IETF **RFC 8785 JCS** (enveloppe réseau) avec préfixes de longueur gros-boutiste 64 bits $\mathrm{BE64}(|x_i|)$, et quantifié strictement dans les **13 unités entières SI de 64 bits QUDT** (`uJ`, `mW`, `mV`, `mK`, `mks`, `bp`, `mg`, `mL`, `mm`, `mpH`, `ppm`, `cB`, `ms`) avec `floats == []`.

Sur cette base, **le Scénario Zéro pilote le cycle de vie opérationnel en 6 étapes** par lequel les significations humaines, ontologies de domaine et intentions sémantiques naissent, sont ratifiées, compilées, réveillées par dérive matérielle et archivées :

```mermaid
stateDiagram-v2
    [*] --> Etape1_Vernaculaire: Friction vécue ou nuance d'artisanat
    Etape1_Vernaculaire: 1. Émergence vernaculaire (Graphe G_dialect)
    Etape2_LiaisonQudtShacl: 2. Liaison SI QUDT 64 bits et forme W3C SHACL
    Etape3_CanariOasis: 3. Isomorphisme RDFC v1.0 et canari Oasis 10 000 ticks (0x01)
    Etape4_RatificationPin: 4. Ratification groupe de travail (V_i = 1 + R_i) et Context_CID hors ligne
    Etape5_CompilationRuntime: 5. Compilation L6->L2 et Équilibre dormant (R_i -> 0)
    Etape5B_ReveilDerive: 5B. Décompilation L4->L6 en Diff sémantique (Dérive de substrat)
    Etape6_ArchivageAlias: 6. Aliasing @context rétrocompatible et archive Alexandrie

    Etape1_Vernaculaire --> Etape2_LiaisonQudtShacl: OntologyLifecycleIntent (FrictionToRfc)
    Etape2_LiaisonQudtShacl --> Etape3_CanariOasis: Porte @vocab null + zéro flottant
    Etape3_CanariOasis --> Etape4_RatificationPin: Réussit canari et bornes SHACL
    Etape4_RatificationPin --> Etape5_CompilationRuntime: Épinglé dans /var/lib/collective/ontologies/
    Etape5_CompilationRuntime --> Etape5B_ReveilDerive: Révision matérielle L2/L4 ou blocage
    Etape5B_ReveilDerive --> Etape2_LiaisonQudtShacl: Le gardien rédige adaptateur / diff de schéma
    Etape5_CompilationRuntime --> Etape6_ArchivageAlias: Remplacé par un nouveau Context_CID
```

### Étape 1 : Émergence de la signification vernaculaire ($G_{\mathrm{dialect}}^{(k)}$)
* **Où naît le sens :** Le sens ne naît jamais dans un comité central. Une boulangère du `Scénario Gamma`, un acériculteur du `Scénario Eta`, une machiniste du `Scénario Alpha` ou un créateur de *mods* du `Scénario Zéro` consigne une nuance vécue dans le graphe dialectal local de sa communauté ($G_{\mathrm{dialect}}^{(k)}(u_e)$) dans ses propres mots (*français québécois* `fr-CA`, *kanien'kehá:ka*, *anishinaabemowin*, vocabulaire de métier). Comme $G_{\mathrm{dialect}}^{(k)}$ ne pilote aucun actionneur Couche 4, aucun vote fédéré n'est requis.

### Étape 2 : Liaison métrologique QUDT 64 bits SI et rédaction `SHACL`
* **Relier le sens à la physique :** Lorsqu'un concept vernaculaire doit coordonner une exécution inter-couches (`L6 -> L4 -> L2`) ou une fédération entre nœuds, un groupe de travail ($N_s = 1 \to 12$) ouvre la **Lentille Studio ontologique SHACL** ([03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)) et lie chaque prédicat physique à l'une des 13 unités entières SI (`xsd:long` + `qudt:unit`), avec un mappage `@context`, un `sh:NodeShape` et un `@frame` de projection et de **Lecture Déterministe**.

### Étape 3 : Isomorphisme `RDFC v1.0` et vérification canari `10 000 ticks` dans `Oasis` (`0x01`)
* Avant tout scrutin humain, `col-commonsd` et `col-execd` exécutent trois portes automatisées :
  1. **Porte d'expansion stricte (`@vocab: null`) :** Tout terme non mappé déclenche un échec net `ERR_UNMAPPED_TERM`.
  2. **Porte zéro virgule flottante et hachage inter-architectures :** Interdit toute fraction décimale (`ERR_FLOAT_PROHIBITED`) et prouve l'identité des condensats `SHA-256` sur `x86_64`, `aarch64` et `riscv64`.
  3. **Répétition `Oasis` (`0x01`) sur `10 000 ticks` :** Prouve qu'aucun plancher écologique/sécuritaire Couche 4 ni aucun bail physique d'hyperviseur n'est violé (y compris lors des pointes hivernales à `-25 °C`).

### Étape 4 : Ratification Couche 5 et épinglage hors ligne (`Context_CID`)
* Ratifié via `OntologyLifecycleIntent` (`subType: "ShaclContextRatification"`) sous $V_i(t) = 1 + R_i(t)$ (co-signé par seuil `FROST` avec `Iota`/`Rho`), le paquet est épinglé dans `/var/lib/collective/ontologies/<Context_CID>.jsonld` — mettant à jour le **Graphe ontologique** (la première des **Trois Bibliothèques Souveraines**).

### Étape 5 : Compilation descendante, Équilibre dormant et réveil par dérive de substrat
* **Compilation descendante (`L6 -> L2`) :** Toute lentille HTML5 ou à encre électronique génère dynamiquement ses formulaires à partir du `sh:NodeShape`, affiche la Lecture Déterministe, recueille la signature matérielle et transmet l'intention JSON-LD sur `l5_l6.sock`.
* **Équilibre dormant (« L'asymptote du $\TeX$ ») :** Une fois stable et sans friction, $R_i(t) \to 0$ tandis que le socle $B=1$ protège le module contre toute prise de contrôle solitaire ($N_s > R_i(t) + 2$).
* **Décompilation ascendante lors d'une dérive de substrat (`L2/L4 -> L6`) :** Si une carte RISC-V Stade II remplace un contrôleur d'appareil récupéré Stade I, `col-execd` bloque proprement l'équipement concerné et décompile le conflit vers la Couche 6 sous forme de **carte de Diff sémantique**.

### Étape 6 : Évolution rétrocompatible et archivage dans Alexandrie
* Un `Context_CID` épinglé n'est jamais muté sur place ; toute évolution crée un nouveau `Context_CID_v2` lié via `col:supersedesContextCid`, garantissant que des archives vieilles de 20 ans demeurent lisibles et vérifiables hors ligne.

---

## 3. Espace de noms ontologique et formes `SHACL` pour le cycle de vie du nœud

Voici le paquet `@context` hors ligne gouverné (`https://w3id.org/collective/v1/lifecycle#`, préfixe `life:`, profil JSON-LD v1.1) et les contraintes W3C `SHACL` appliquant les invariants de **Genèse**, **Évolution**, **Déclassement** et **Cycle ontologique** sans aucune virgule flottante.

### 3.1 Paquet `@context` gouverné hors ligne (`context_zero_lifecycle_v32.jsonld`)

```json
{
  "@context": {
    "@vocab": null,
    "col": "https://w3id.org/collective/v1/core#",
    "life": "https://w3id.org/collective/v1/lifecycle#",
    "forge": "https://w3id.org/collective/v1/zero#",
    "env": "https://w3id.org/collective/v1/envelope#",
    "qudt": "http://qudt.org/schema/qudt/",
    "xsd": "http://www.w3.org/2001/XMLSchema#",
    "sh": "http://www.w3.org/ns/shacl#",

    "NodeGenesisIntent": "life:NodeGenesisIntent",
    "NodeEvolutionIntent": "life:NodeEvolutionIntent",
    "NodeDecommissionIntent": "life:NodeDecommissionIntent",
    "OntologyLifecycleIntent": "life:OntologyLifecycleIntent",
    "TombstoneAndSuccessorManifest": "life:TombstoneAndSuccessorManifest",
    "SovereignDataStorageVaultIntent": "forge:SovereignDataStorageVaultIntent",
    "ErasureCodedStorageLeaseV50": "forge:ErasureCodedStorageLeaseV50",
    "LocalFirstR0PersonalPocketDriveV50": "forge:LocalFirstR0PersonalPocketDriveV50",
    "SpecializedComputeAndCompilationServiceIntent": "forge:SpecializedComputeAndCompilationServiceIntent",
    "DeterministicComputeBatchLeaseV50": "forge:DeterministicComputeBatchLeaseV50",
    "ThresholdHomeLensPortalIntent": "forge:ThresholdHomeLensPortalIntent",
    "CollectiveSeedKitDeploymentIntent": "forge:CollectiveSeedKitDeploymentIntent",

    "genesisMode": { "@id": "life:genesisMode", "@type": "xsd:string" },
    "beaconOriginDid": { "@id": "life:beaconOriginDid", "@type": "@id" },
    "targetNodeDid": { "@id": "life:targetNodeDid", "@type": "@id" },
    "beaconDemotionPolicy": { "@id": "life:beaconDemotionPolicy", "@type": "xsd:string" },
    "sovereignLibrariesBundle": { "@id": "life:sovereignLibrariesBundle", "@type": "@id" },
    "ontologicalGraphCid": { "@id": "life:ontologicalGraphCid", "@type": "xsd:string" },
    "orchestrationRegistryCid": { "@id": "life:orchestrationRegistryCid", "@type": "xsd:string" },
    "physicsBaselineCid": { "@id": "life:physicsBaselineCid", "@type": "xsd:string" },

    "foundingMembershipCountNs": { "@id": "life:foundingMembershipCountNs", "@type": "xsd:long" },
    "initialCivicBaselineBp": { "@id": "life:initialCivicBaselineBp", "@type": "xsd:long" },
    "initialReputationBp": { "@id": "life:initialReputationBp", "@type": "xsd:long" },

    "evolutionAxes": { "@id": "life:evolutionAxes", "@type": "@id" },
    "targetScaleNs": { "@id": "life:targetScaleNs", "@type": "xsd:long" },
    "targetServedCohortNp": { "@id": "life:targetServedCohortNp", "@type": "xsd:long" },
    "baselineFitnessScoreBp": { "@id": "life:baselineFitnessScoreBp", "@type": "xsd:long" },
    "projectedFitnessScoreBp": { "@id": "life:projectedFitnessScoreBp", "@type": "xsd:long" },
    "minimumConstitutionalFitnessFloorBp": { "@id": "life:minimumConstitutionalFitnessFloorBp", "@type": "xsd:long" },
    "intentFulfillmentP95LatencyMs": { "@id": "life:intentFulfillmentP95LatencyMs", "@type": "xsd:long" },
    "reproducibleBuildCoverageBp": { "@id": "life:reproducibleBuildCoverageBp", "@type": "xsd:long" },
    "salvagedHardwareRamCeilingMib": { "@id": "life:salvagedHardwareRamCeilingMib", "@type": "xsd:long" },
    "varietyAttenuationBp": { "@id": "life:varietyAttenuationBp", "@type": "xsd:long" },

    "priorLayer7DependencyBp": { "@id": "life:priorLayer7DependencyBp", "@type": "xsd:long" },
    "projectedLayer7DependencyBp": { "@id": "life:projectedLayer7DependencyBp", "@type": "xsd:long" },
    "oasisCanaryTicksExecuted": { "@id": "life:oasisCanaryTicksExecuted", "@type": "xsd:long" },
    "oasisCanaryPassHash": { "@id": "life:oasisCanaryPassHash", "@type": "xsd:string" },

    "decommissionMode": { "@id": "life:decommissionMode", "@type": "xsd:string" },
    "archivalReplicationCount": { "@id": "life:archivalReplicationCount", "@type": "xsd:long" },
    "alexandriaArchiveCids": { "@id": "life:alexandriaArchiveCids", "@container": "@set" },
    "successorNodeDid": { "@id": "life:successorNodeDid", "@type": "@id" },
    "layer3BccChannelsSettled": { "@id": "life:layer3BccChannelsSettled", "@type": "xsd:boolean" },
    "envelopingLeaseReleased": { "@id": "life:envelopingLeaseReleased", "@type": "xsd:boolean" },
    "layer7ProvidersTerminated": { "@id": "life:layer7ProvidersTerminated", "@type": "xsd:boolean" },
    "kmsZeroizationDeadlineMs": { "@id": "life:kmsZeroizationDeadlineMs", "@type": "xsd:long" },

    "storageChannelDirection": { "@id": "forge:storageChannelDirection", "@type": "xsd:string" },
    "storageCapacityBytes": { "@id": "forge:storageCapacityBytes", "@type": "xsd:long" },
    "erasureCodingDataShardsK": { "@id": "forge:erasureCodingDataShardsK", "@type": "xsd:long" },
    "erasureCodingTotalShardsN": { "@id": "forge:erasureCodingTotalShardsN", "@type": "xsd:long" },
    "clientSideCiphertextVerified": { "@id": "forge:clientSideCiphertextVerified", "@type": "xsd:boolean" },
    "dataTransferDelegatedToScenarioBeta": { "@id": "forge:dataTransferDelegatedToScenarioBeta", "@type": "xsd:boolean" },
    "commonsStoragePreemptionGuaranteed": { "@id": "forge:commonsStoragePreemptionGuaranteed", "@type": "xsd:boolean" },
    "localFirstPersonalDrivePrimaryCustodyVerified": { "@id": "forge:localFirstPersonalDrivePrimaryCustodyVerified", "@type": "xsd:boolean" },
    "rightToDestroyPersonalDataGuaranteed": { "@id": "forge:rightToDestroyPersonalDataGuaranteed", "@type": "xsd:boolean" },

    "computeServiceClass": { "@id": "forge:computeServiceClass", "@type": "xsd:string" },
    "computeChannelDirection": { "@id": "forge:computeChannelDirection", "@type": "xsd:string" },
    "computeWallClockBudgetMs": { "@id": "forge:computeWallClockBudgetMs", "@type": "xsd:long" },
    "computeExergyBudgetUj": { "@id": "forge:computeExergyBudgetUj", "@type": "xsd:long" },
    "deterministicOutputCid": { "@id": "forge:deterministicOutputCid", "@type": "xsd:string" },
    "reproducibleReceiptVerificationRequired": { "@id": "forge:reproducibleReceiptVerificationRequired", "@type": "xsd:boolean" },
    "l7TenantSandboxEscapePacketsCount": { "@id": "forge:l7TenantSandboxEscapePacketsCount", "@type": "xsd:long" },
    "statutoryMinimumWageAndUnionFloorCompliant": { "@id": "forge:statutoryMinimumWageAndUnionFloorCompliant", "@type": "xsd:boolean" },

    "smartphonePermanentStorageForbidden": { "@id": "forge:smartphonePermanentStorageForbidden", "@type": "xsd:boolean" },
    "zeroClientFlashPersistenceVerified": { "@id": "forge:zeroClientFlashPersistenceVerified", "@type": "xsd:boolean" },
    "volatileRamSessionZeroizedOnExit": { "@id": "forge:volatileRamSessionZeroizedOnExit", "@type": "xsd:boolean" },
    "collectiveMeshNavigationEnabled": { "@id": "forge:collectiveMeshNavigationEnabled", "@type": "xsd:boolean" },
    "betaDtnPocketDriveNavigationEnabled": { "@id": "forge:betaDtnPocketDriveNavigationEnabled", "@type": "xsd:boolean" },
    "l7ManagedDataLinksCompartmentalized": { "@id": "forge:l7ManagedDataLinksCompartmentalized", "@type": "xsd:boolean" },
    "memberAndCompanionAnimalCreationEnabled": { "@id": "forge:memberAndCompanionAnimalCreationEnabled", "@type": "xsd:boolean" },

    "seedKitScalingTier": { "@id": "forge:seedKitScalingTier", "@type": "xsd:string" },
    "seedKitPackUnitCount": { "@id": "forge:seedKitPackUnitCount", "@type": "xsd:long" },
    "activeStewardsMinCount": { "@id": "forge:activeStewardsMinCount", "@type": "xsd:long" },
    "passiveFriendAnchorsSupported": { "@id": "forge:passiveFriendAnchorsSupported", "@type": "xsd:boolean" },
    "peopleCapacityMaxCount": { "@id": "forge:peopleCapacityMaxCount", "@type": "xsd:long" },
    "supportingNodesMaxCount": { "@id": "forge:supportingNodesMaxCount", "@type": "xsd:long" },
    "r0R1R2BottomUpWithR6PlanetaryMeshEnabled": { "@id": "forge:r0R1R2BottomUpWithR6PlanetaryMeshEnabled", "@type": "xsd:boolean" },
    "coolingChamberQuickDisconnectReady": { "@id": "forge:coolingChamberQuickDisconnectReady", "@type": "xsd:boolean" },
    "ecologicalThermalCeilingMaxMw": { "@id": "forge:ecologicalThermalCeilingMaxMw", "@type": "xsd:long" },
    "horizontalFederationBeforeVerticalScaleEnforced": { "@id": "forge:horizontalFederationBeforeVerticalScaleEnforced", "@type": "xsd:boolean" },
    "evaporativeCoolingTowersBanned": { "@id": "forge:evaporativeCoolingTowersBanned", "@type": "xsd:boolean" },
    "thermalCascadeStagesCount": { "@id": "forge:thermalCascadeStagesCount", "@type": "xsd:long" }
  }
}
```

### 3.2 Formes W3C `SHACL` déclaratives (`shacl_zero_lifecycle_v32.jsonld`)

Ces formes sont inspectées directement par les lentilles HTML5 de la Couche 6 pour générer des formulaires validés en français et appliquées à l'entrée de `col-gatewayd` / `col-commonsd` :

```json
{
  "@context": "https://w3id.org/collective/v1/lifecycle#",
  "@graph": [
    {
      "@id": "life:NodeGenesisIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "life:NodeGenesisIntent",
      "sh:property": [
        {
          "sh:path": "life:genesisMode",
          "sh:in": [ "LEGACY_BEACON_BOOTSTRAP", "AUTOPOIETIC_LOCAL_MESH" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "life:initialCivicBaselineBp",
          "sh:hasValue": 10000,
          "sh:minCount": 1,
          "sh:message": "Le socle civique universel B=1 (10 000 bp) est constitutionnellement obligatoire dès le Jour 0."
        },
        {
          "sh:path": "life:initialReputationBp",
          "sh:hasValue": 0,
          "sh:minCount": 1,
          "sh:message": "La réputation de Jour 0 doit être initialisée à 0 bp (aucun achat financier de voix décisionnelle)."
        },
        {
          "sh:path": "life:beaconDemotionPolicy",
          "sh:in": [ "DEMOTE_TO_STATELESS_L7_PROXY_ON_SYNC", "LOCAL_ONLY_NO_BEACON" ],
          "sh:minCount": 1
        }
      ]
    },
    {
      "@id": "life:NodeEvolutionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "life:NodeEvolutionIntent",
      "sh:property": [
        {
          "sh:path": "life:projectedFitnessScoreBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 7000,
          "sh:maxInclusive": 10000,
          "sh:message": "L'aptitude de service F_node ne peut descendre sous le plancher constitutionnel de 7 000 bp."
        },
        {
          "sh:path": "life:projectedLayer7DependencyBp",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 0,
          "sh:maxInclusive": 10000
        },
        {
          "sh:path": "life:salvagedHardwareRamCeilingMib",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 512,
          "sh:message": "Mandat matériel de 20 ans : l'arène applicative ne doit pas dépasser 512 MiB."
        },
        {
          "sh:path": "life:oasisCanaryTicksExecuted",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 10000,
          "sh:message": "Toute évolution exige au moins 10 000 ticks de vérification déterministe dans Oasis (0x01)."
        }
      ]
    },
    {
      "@id": "life:NodeDecommissionIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "life:NodeDecommissionIntent",
      "sh:property": [
        {
          "sh:path": "life:decommissionMode",
          "sh:in": [ "GRACEFUL_DORMANT_ARCHIVAL", "CELLULAR_NODE_MERGER", "EMERGENCY_HOSTILE_HOST_ZEROIZATION" ],
          "sh:minCount": 1
        },
        {
          "sh:path": "life:archivalReplicationCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 3,
          "sh:message": "Un déclassement propre exige r >= 3 réplications vérifiées vers des pairs d'Alexandrie."
        },
        {
          "sh:path": "life:layer3BccChannelsSettled",
          "sh:hasValue": true
        },
        {
          "sh:path": "life:envelopingLeaseReleased",
          "sh:hasValue": true
        },
        {
          "sh:path": "life:layer7ProvidersTerminated",
          "sh:hasValue": true
        },
        {
          "sh:path": "life:kmsZeroizationDeadlineMs",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 100,
          "sh:message": "L'effacement matériel des clés doit s'achever en <= 100 ms."
        }
      ]
    },
    {
      "@id": "forge:SovereignDataStorageVaultIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "forge:SovereignDataStorageVaultIntent",
      "sh:property": [
        {
          "sh:path": "forge:storageChannelDirection",
          "sh:in": [ "INTERNAL_COLLECTIVE_COMMONS_PAAS", "INBOUND_CONTRACTED_L7_BLIND_FALLBACK", "OUTBOUND_OFFERED_L7_ARCHIVAL_PAAS" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "forge:clientSideCiphertextVerified",
          "sh:hasValue": true,
          "sh:message": "Invariant PaaS : tous les coffres R0/R1 et fragments L7 doivent être chiffrés côté client (XChaCha20-Poly1305) avant stockage au repos."
        },
        {
          "sh:path": "forge:dataTransferDelegatedToScenarioBeta",
          "sh:hasValue": true,
          "sh:message": "Séparation de domaine : le Scénario Zéro régit le stockage au repos ; tout transfert en mouvement relève du Scénario Beta."
        },
        {
          "sh:path": "forge:commonsStoragePreemptionGuaranteed",
          "sh:hasValue": true,
          "sh:message": "Priorité du commun : les besoins internes du Collectif préemptent toujours les baux d'archivage sortants en Couche 7."
        },
        {
          "sh:path": "forge:localFirstPersonalDrivePrimaryCustodyVerified",
          "sh:hasValue": true,
          "sh:message": "Invariant clé de poche R0 : la garde primaire des données R0 repose sur le support physique personnel de l'usager."
        },
        {
          "sh:path": "forge:rightToDestroyPersonalDataGuaranteed",
          "sh:hasValue": true,
          "sh:message": "Droit à la destruction : chaque personne peut effacer unilatéralement ses données R0 et ses fragments répliqués."
        }
      ]
    },
    {
      "@id": "forge:SpecializedComputeAndCompilationServiceIntentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "forge:SpecializedComputeAndCompilationServiceIntent",
      "sh:property": [
        {
          "sh:path": "forge:computeServiceClass",
          "sh:in": [ "COMPILATION_AS_A_SERVICE", "OASIS_AND_FEA_SIMULATION_SAAS", "CAD_CAM_AND_MEDIA_RENDER_SAAS", "EPISTEMIC_AND_CLINICAL_COMPUTE_SAAS" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "forge:computeChannelDirection",
          "sh:in": [ "INTERNAL_COLLECTIVE_COMMONS_SAAS", "INBOUND_CONTRACTED_L7_BURST_RUNNER", "OUTBOUND_OFFERED_L7_COOPERATIVE_SAAS" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "forge:reproducibleReceiptVerificationRequired",
          "sh:hasValue": true,
          "sh:message": "Intégrité SaaS : tout binaire compilé ou lot solveur doit correspondre au condensat déterministe vérifié."
        },
        {
          "sh:path": "forge:l7TenantSandboxEscapePacketsCount",
          "sh:hasValue": 0,
          "sh:message": "Isolation SaaS sortante : les tâches externes s'exécutent dans des bacs à sable matériels VLAN 40 / WASM / KVM avec 0 paquet d'évasion."
        }
      ]
    },
    {
      "@id": "forge:ThresholdHomeLensSessionShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "forge:ThresholdHomeLensPortalIntent",
      "sh:property": [
        {
          "sh:path": "forge:smartphonePermanentStorageForbidden",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:message": "Invariant de La Lentille du Seuil : les actifs numériques du Sanctuaire R0 ne doivent jamais être persistés sur la mémoire flash permanente d'un téléphone intelligent (mémoire vive volatile uniquement)."
        },
        {
          "sh:path": "forge:zeroClientFlashPersistenceVerified",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:volatileRamSessionZeroizedOnExit",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:collectiveMeshNavigationEnabled",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:betaDtnPocketDriveNavigationEnabled",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:l7ManagedDataLinksCompartmentalized",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:memberAndCompanionAnimalCreationEnabled",
          "sh:hasValue": true,
          "sh:minCount": 1
        }
      ]
    },
    {
      "@id": "forge:CollectiveSeedKitDeploymentShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "forge:CollectiveSeedKitDeploymentIntent",
      "sh:property": [
        {
          "sh:path": "forge:seedKitScalingTier",
          "sh:in": [ "TIER_1_MINIMAL_SPROUT_5X", "TIER_2_COOLING_CHAMBER_5X_OR_7X", "TIER_3_ECOLOGICAL_CEILING_CASCADE" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "forge:seedKitPackUnitCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 5,
          "sh:minCount": 1,
          "sh:message": "Plancher de résilience pour 5 amis (CollectiveSeedKitMontageV50) : les Trousses-Graines sont livrées par lots d'au moins 5 unités (correspondant 1:1 à la récupération sociale Shamir 3-de-5 et au codage Reed-Solomon 3-de-5)."
        },
        {
          "sh:path": "forge:activeStewardsMinCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 1,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:passiveFriendAnchorsSupported",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:peopleCapacityMaxCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 5,
          "sh:maxInclusive": 5000,
          "sh:minCount": 1,
          "sh:message": "Plafond d'échelle humaine : un seul site physique ou une seule ancre thermique ne dépasse jamais 5 000 personnes ; la croissance au-delà de l'échelle humaine doit se fédérer horizontalement."
        },
        {
          "sh:path": "forge:supportingNodesMaxCount",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 5,
          "sh:maxInclusive": 500,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:r0R1R2BottomUpWithR6PlanetaryMeshEnabled",
          "sh:hasValue": true,
          "sh:minCount": 1
        },
        {
          "sh:path": "forge:ecologicalThermalCeilingMaxMw",
          "sh:datatype": "xsd:long",
          "sh:maxInclusive": 100000000,
          "sh:minCount": 1,
          "sh:message": "Plafond thermique écologique : aucune structure physique de calcul ne peut dépasser 100 000 000 mW (100 kW) ; au-delà, relier une nouvelle ancre fédérée à une autre piscine, un autre immeuble ou un autre bain public."
        },
        {
          "sh:path": "forge:horizontalFederationBeforeVerticalScaleEnforced",
          "sh:hasValue": true,
          "sh:minCount": 1,
          "sh:message": "Ne jamais monter en hauteur avant d'essaimer en largeur : la centralisation verticale hyperscale est constitutionnellement bannie ; fédérer horizontalement au-delà du plafond humain/écologique."
        },
        {
          "sh:path": "forge:evaporativeCoolingTowersBanned",
          "sh:hasValue": true,
          "sh:minCount": 1
        }
      ]
    },
    {
      "@id": "forge:BiomeAdaptationProfileShape",
      "@type": "sh:NodeShape",
      "sh:targetClass": "col:BiomeAdaptationProfileV50",
      "sh:property": [
        {
          "sh:path": "col:humanBiomeId",
          "sh:in": [ "BIOME-01", "BIOME-02", "BIOME-03", "BIOME-04", "BIOME-05", "BIOME-06", "BIOME-07", "BIOME-08", "BIOME-09", "BIOME-10", "BIOME-11", "BIOME-12" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "col:naturalBiomeId",
          "sh:in": [ "NBIOME-01", "NBIOME-02", "NBIOME-03", "NBIOME-04", "NBIOME-05", "NBIOME-06", "NBIOME-07", "NBIOME-08", "NBIOME-09", "NBIOME-10", "NBIOME-11", "NBIOME-12" ],
          "sh:minCount": 1,
          "sh:maxCount": 1
        },
        {
          "sh:path": "col:governanceAuthorityMode",
          "sh:in": [ "STANDARD_NODE_VI_1_PLUS_R", "FPIC_ANCESTRAL_OPT_IN_ONLY" ],
          "sh:minCount": 1,
          "sh:maxCount": 1,
          "sh:message": "Les territoires ancestraux BIOME-12 DOIVENT utiliser FPIC_ANCESTRAL_OPT_IN_ONLY (sans jamais supplanter le droit coutumier)."
        },
        {
          "sh:path": "col:waterAutonomyFloorMlPerPersonDay",
          "sh:datatype": "xsd:long",
          "sh:minInclusive": 20000,
          "sh:minCount": 1
        }
      ]
    }
  ]
}
```


---

## 4. Ontologies du *Groupe Numérique du Collectif* (`GNC`/`CDG`) et amorçage des 5 amis dans *Oasis* (`v3.5`)

1. **`CollectiveDigitalGroupCharterV50` (`forge:CollectiveDigitalGroupCharterShape`) :** Formalise le **Groupe Numérique du Collectif (`GNC`/`CDG`)** comme organe initial de gouvernance de la Pile Souveraine (spécifications, compilations reproductibles, avis de sécurité et coque `SHELL-06` d'`Épsilon` sous licences libres copyleft/CERN-OHL). Documente honnêtement l'`EPOCH_0_GENESIS_BENCH` (fondateur humain + collaborateurs IA sans droit de vote, `aiAgentVotingWeightZeroVerified == true`) avec cliquet constitutionnel de dilution (`founderCustodianDilutionRatchetEnforced == true`) vers `EPOCH_1_MAINTAINER_GUILD`, `EPOCH_2_FEDERATED_NODE_ASSEMBLY` et `EPOCH_3_DORMANT_TEX_ASYMPTOTE`.
2. **`OasisThresholdFiveFriendBootstrapSpecV50` (`forge:OasisFiveFriendStartShape`) :** Contrat normatif pour l'équipe **Oasis (`Couche 1b`, `0x01`)** démarrant la partie dans la véritable lentille ***Le Seuil*** (`/l6/zero/home`) avec la Trousse Semence des 5 amis (`seedKitHostCount >= 5`, `shamirQuorumThresholdCount == 3`), laissant le joueur régler la difficulté sociale par `activeParticipantCount` (`1..5`) et `activeStewardCount` (`1..activeParticipantCount`), tandis que les autres amis agissent comme agents autonomes `PASSIVE_ANCHOR_HOST` (`coerciveXpOrNaggingBarsBanned == true`).

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .
@prefix forge: <https://w3id.org/collective/zero/> .

forge:CollectiveDigitalGroupCharterShape a sh:NodeShape ;
    sh:targetClass col:CollectiveDigitalGroupCharterV50 ;
    sh:property [ sh:path col:aiAgentVotingWeightZeroVerified ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:founderCustodianDilutionRatchetEnforced ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:unilateralProprietaryRelicensingBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:reproducibleBuildBinaryVerificationRequired ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:breakingProtocolPushWithoutNodeOptInBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .

forge:OasisFiveFriendStartShape a sh:NodeShape ;
    sh:targetClass col:OasisThresholdFiveFriendBootstrapSpecV50 ;
    sh:property [ sh:path col:seedKitHostCount ; sh:datatype xsd:long ; sh:minInclusive 5 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:shamirQuorumThresholdCount ; sh:datatype xsd:long ; sh:minInclusive 3 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:activeParticipantCount ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:activeStewardCount ; sh:datatype xsd:long ; sh:minInclusive 1 ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:diegeticThresholdLensEmbedded ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:coerciveXpOrNaggingBarsBanned ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] ;
    sh:property [ sh:path col:smartphonePermanentStorageForbidden ; sh:datatype xsd:boolean ; sh:hasValue true ; sh:minCount 1 ; sh:maxCount 1 ; ] .
```

---

## 5. Ontologie de lentille `v3.6` : ***Lithos*** — Émancipation du silicium en société ouverte (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`)

`LithosOpenSiliconEmancipationLedgerV50` (`zero:shape.lithos_open_silicon_emancipation.v36` — fichier canonique [`shacl_zero_lithos_v36.jsonld`](../../../../../core/6_intent/shacl/shacl_zero_lithos_v36.jsonld)) formalise dans le Grand Livre Thermodynamique le contrat monde fermé (`@vocab: null`, `sh:closed: true`, zéro flottant) reliant `Zéro`, `Alpha`, `Thêta`, `Iota` et `Kappa` sur les paliers `SIL_0`–`SIL_3` :

```json
{
  "@context": {
    "@vocab": null,
    "zero": "https://collective.network/ontology/v1/zero/"
  },
  "@id": "urn:collective:zero:lithos:sil2-bioregional-130nm-v36-qc",
  "@type": "zero:LithosOpenSiliconEmancipationLedgerV50",
  "zero:lensId": "LENS-ZERO-LITHOS",
  "zero:consoleRoute": "/l6/zero/lithos",
  "zero:siliconEmancipationTier": "SIL_2_BIOREGIONAL_130_180NM_FAB",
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
