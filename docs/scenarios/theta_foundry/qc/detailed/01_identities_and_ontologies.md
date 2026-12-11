# Module 01 : Identités, ontologies et cycle de vie opérationnel des ontologies — Scénario Thêta (`SCN-THETA-FOUNDRY`)

* **Scénario :** Scénario Thêta — Fonderie secondaire, métallurgie de ferraille par `XRF` et fusion solaire en creuset (`SCN-THETA-FOUNDRY`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/01_identities_and_ontologies.md](../../detailed/01_identities_and_ontologies.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/01_identities_and_ontologies.md](../../bra/detailed/01_identities_and_ontologies.md)

---

## 1. Identités souveraines de nœud à double domaine et laissez-passer de sanctuaire Voie 4

Le Scénario Thêta sépare la pyrométallurgie à haute température, l'électrorécupération et la vitrification des cendres dangereuses d'avec les fours à verre silicaté/borosilicaté, les céramiques réfractaires et la synthèse solaire chlore-alcali grâce à deux classes de nœuds souverains distinctes en Couche 6 sur `col-commonsd` :

| Classe ontologique / Identité | Domaine et portée d'anneau | Responsabilités constitutionnelles et physiques fondamentales |
| :--- | :--- | :--- |
| **`ThetaSecondaryFoundryAndCrucibleNode`** | **Domaine A** (`R2_NEIGHBORHOOD` .. `R4_BIOREGION`) | Impose la **Hiérarchie des matériaux à trois niveaux** (`tier1CacheMissProof` obligatoire avant toute fusion), la métrologie d'alliages `XRF`/`OES` et le blocage des contaminants (`Pb`, `Cd`, `Bi`), la fusion en creuset à induction sur lot solaire/hydrique (`crucibleFillEfficiencyMinBp >= 8500`, `solarSurplusThresholdMinBp >= 8500`), l'électrorécupération hydrométallurgique du cuivre et des métaux précieux, la vitrification fermée de `TAINTED_HEAVY_METAL_ASH` du `Scénario Mu`, les interverrouillages homme-mort à deux personnes `<= 250 ms` (`twoPersonCoincidenceMaxMs <= 250`) et la coulée des bâtis de machines Stade III pour les `Scénarios Alpha` et `Xi`. |
| **`ThetaGlassCeramicsAndChlorAlkaliNode`** | **Domaine B** (`R1_STEWARD` .. `R4_BIOREGION`) | Exploite les fours de refonte du verre silicaté et borosilicaté sur surplus énergétique (produisant des bocaux autoclave pour le `Scénario Gamma`, du vitrage double/triple grand froid pour le `Scénario Zêta` et de la verrerie de laboratoire pour les `Scénarios Khi` et `Iota`), les fours à briques réfractaires haute alumine (pour les fours à induction et les cornues de pyrolyse sans fumée `TLUD` du `Scénario Mu`), ainsi que les cellules solaires d'électrolyse chlore-alcali à membrane fermée et de calcination du calcaire synthétisant $\mathrm{NaOH}$, $\mathrm{NaOCl}$, $\mathrm{Ca(OH)_2}$ et $\mathrm{H_2}/\mathrm{O_2}$. |
| **`AnonymousFoundryAssayAndGlassSanctuaryPassV50`** | **Sanctuaire Voie 4** (`R0_GUEST`, zéro surveillance) | Accorde aux voisins, récupérateurs communautaires de ferraille et artisans/potiers de passage un accès anonyme immédiat dès le tick zéro : (a) essai `XRF` non destructif en 2 secondes sur ferraille inconnue, vieilles marmites en fonte/étain ou glaçures céramiques pour détecter plomb et cadmium, (b) échange un pour un de calcin de verre propre contre des bocaux à conserve normalisés du `Scénario Gamma`, et (c) retrait domestique de chaux éteinte ($\mathrm{Ca(OH)_2}$) ou de précurseur de soude pour savonnerie (`AnonymousAppetiteLeaseV50`, `CCI-2`). |
| **`IngotGlassAndReagentStockLotV50`** | **Lot physique de stock** (`R1` .. `R4`) | Assure la traçabilité de chaque lingot estampillé, bâti de machine coulé, bloc de laitier vitrifié inerte, caisse de verrerie borosilicatée, palette de briques réfractaires et bonbonne de réactif chlore-alcali avec entiers explicites 64 bits **`storageVolumeCm3`**, **`transportMassMg`**, **`xrfAlloyAssayHash`** et crédit du coût de remplacement écologique de Couche 3 ($\lambda_{\mathrm{ERC}}$). |
| **`SecondaryFoundryAndSolarCrucibleMontageV50`** | **Montage inter-scénarios 1** (`Alpha`, `Xi`, `Mu`, `Bêta` $\leftrightarrow$ `Thêta` Domaine A $\leftrightarrow$ `Êta`, `Sigma`) | Orchestre les demandes de métal structurel des `Scénarios Alpha`/`Xi` $\to$ vérification `Tier1RepurposeMatchIntent` sur le stock de réemploi du `Scénario Mu` $\to$ sur `tier1CacheMissProof`, regroupe en un lot de creuset `>= 8 500 bp` synchronisé au surplus solaire/hydrique du `Scénario Bêta` (`solarSurplusThresholdMinBp >= 8500`) $\to$ analyse `XRF`/`OES`, coulée bimanuelle `<= 250 ms`, vitrification fermée de `TAINTED_HEAVY_METAL_ASH` du `Scénario Mu`, cascade de chaleur résiduelle des chemises de refroidissement vers les séchoirs du `Scénario Êta` / chauffage hydronique antigel du `Scénario Bêta` et récupération hydrothermale `Scénario Sigma`/`Zêta` après le quart chaud $\to$ livre des bâtis Stade III et lingots (`storageVolumeCm3`, `transportMassMg`) aux `Scénarios Alpha` et `Xi`. |
| **`SilicateGlassAndChlorAlkaliCascadeMontageV50`** | **Montage inter-scénarios 2** (`Mu`, `Bêta` $\leftrightarrow$ `Thêta` Domaine B $\leftrightarrow$ `Gamma`, `Zêta`, `Xi`, `Nu`, `Khi`, `Iota`) | Orchestre le calcin de verre trié du `Scénario Mu` et les précurseurs saumure/calcaire/cendre de bois franc $\to$ fret électrique du `Scénario Bêta` (`storageVolumeCm3`, `transportMassMg`) $\to$ fours verriers solaires, fours réfractaires et cellules chlore-alcali de `ThetaGlassCeramicsAndChlorAlkaliNode` $\to$ livre bocaux pour autoclave et soude alimentaire au `Scénario Gamma`, vitrage architectural grand froid et réactifs d'eau au `Scénario Zêta`, chaux éteinte respirante ($\mathrm{Ca(OH)_2}$) au `Scénario Xi`, soude ($\mathrm{NaOH}$) de savonnerie et décreusage textile au `Scénario Nu`, cornues réfractaires au `Scénario Mu`, et verrerie borosilicatée aux `Scénarios Khi` et `Iota`. |

---

## 2. Formes W3C `SHACL` canoniques et contraintes SI en entiers 64 bits

Toutes les charges utiles ingérées par `col-commonsd` pour `ThetaSecondaryFoundryAndCrucibleNode` et `ThetaGlassCeramicsAndChlorAlkaliNode` sont validées contre des formes W3C `SHACL` fermées (`@vocab: null`, `sh:closed true`) :

```turtle
@prefix sh: <http://www.w3.org/ns/shacl#> .
@prefix xsd: <http://www.w3.org/2001/XMLSchema#> .
@prefix col: <https://w3id.org/collective/v1/> .

col:PyrometallurgyAndCruciblePourShape
    a sh:NodeShape ;
    sh:targetClass col:PyrometallurgyAndElectrowinIntent ;
    sh:closed true ;
    sh:property [
        sh:path col:intentId ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:nodeClass ;
        sh:in ( "ThetaSecondaryFoundryAndCrucibleNode" "ThetaGlassCeramicsAndChlorAlkaliNode" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:materialHierarchyTier ;
        sh:in ( "TIER_1_DIRECT_DIMENSIONAL_REUSE" "TIER_2_SECONDARY_SOLAR_REMELT" "TIER_3_GEOSPHERIC_LAST_RESORT" ) ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:tier1CacheMissProof ;
        sh:datatype xsd:string ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleFillEfficiencyMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:solarSurplusThresholdMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleTargetTempMk ;
        sh:datatype xsd:long ;
        sh:minInclusive 900000 ;
        sh:maxInclusive 1950000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:twoPersonCoincidenceMaxMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 250 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:coSigningStewardCountNs ;
        sh:datatype xsd:long ;
        sh:minInclusive 2 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:scrubberNegativePressureMaxPa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:xrfTrampElementMaxBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 50 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### Invariants constitutionnels inter-propriétés (`SHACL-SPARQL`)
1. **Préemption Niveau 1 « Réutiliser avant de fondre » (`ERR_TIER1_CACHE_HIT_PREEMPTS_MELT`) :** Toute intention `PyrometallurgyAndElectrowinIntent` est rejetée à moins que `tier1CacheMissProof` ne soit signé par un nœud pair du `Scénario Mu` confirmant l'absence de correspondance dimensionnelle dans le parc de réemploi local ou adjacent ($R_2$).
2. **Interdiction de coulée solitaire et coïncidence matérielle `<= 250 ms` (`ERR_SOLO_POUR_PROHIBITED` / `ERR_TWO_PERSON_SYNC_TIMEOUT`) :** Toute fusion ayant `crucibleTargetTempMk >= 900000` (`900 000 mK`) exige `coSigningStewardCountNs >= 2`, deux preuves `BBS+` `T3_Foundry` (`Scénario Kappa`) distinctes, `twoPersonCoincidenceMaxMs <= 250` et `scrubberNegativePressureMaxPa <= -150`.
3. **Supermajorité géosphérique de Niveau 3 et cautionnement $10\times \lambda_{\mathrm{ERC}}$ (`ERR_TIER3_WATERSHED_VETO`) :** Toute intention `LastResortGeosphericExtractionIntent` requiert une preuve de supermajorité de l'Assemblée du bassin versant $R_4$ (`>= 6667 bp`) et `ercRestorationMultiplierBp >= 100000` ($10\times$).

---

## 3. Cycle de vie opérationnel en six étapes des intentions sémantiques, significations et ontologies (`OntologyLifecycleIntent`)

Pour compléter les preuves algébriques statiques du Volume d'accompagnement de Couche 6 ([doc/book_layer6/chapters/02_uniform_semantic_foundation.tex](../../../../../doc/book_layer6/chapters/02_uniform_semantic_foundation.tex)), le Scénario Thêta exécute le **Cycle de vie opérationnel des ontologies en 6 étapes** :

```mermaid
flowchart LR
    S1["Etape 1 : Emergence vernaculaire dans G_dialect^(k)\n(ex. 'coulee de fonte ductile sur surplus hydrique', 'vitrification plomb triplex', 'chaux pierre grise')"]
    S2["Etape 2 : Foncteur de localisation SI en bordure et liaison QUDT/SHACL\n(mK, mW, Pa, mg, mm, cm3, ms, bp ; storageVolumeCm3 et transportMassMg)"]
    S3["Etape 3 : Fermeture @vocab:null, Zero-Flottant, RDFC v1.0 et canari Oasis 10 000 ticks\n(Test cascade L4 a 3 niveaux : passage nuageux et derive 260 ms du declencheur)"]
    S4["Etape 4 : Ratification groupe de travail V_i(t) = 1 + R_i(t)\net epinglage hors ligne Context_CID dans les Trois Bibliotheques Souveraines"]
    S5["Etape 5 : Compilation descendante, Equilibre dormant (Asymptote TeX)\net decompilation ascendante Substrate Drift par diff semantique"]
    S6["Etape 6 : Classement thermodynamique stigmergique\net alias @context retrocompatibles"]
    S1 --> S2 --> S3 --> S4 --> S5 --> S6
```

1. **Étape 1 — Émergence vernaculaire dans le graphe dialectal local ($G_{\mathrm{dialect}}^{(k)}$) :** Les fondeurs, souffleurs de verre et technologues chimiques forgent des expressions locales québécoises — telles que *« coulée de fonte ductile pour bâti de tour CNC hors pointe hivernale »*, *« vitrification inerte de cendres plombifères des vieux triplex de Montréal-Est »*, ou *« chaux éteinte pour mortier de pierre grise montréalaise »* — dans le graphe dialectal de leur nœud (*Tiohtià:ke / Mooniyang*).
2. **Étape 2 — Foncteur de localisation SI à la bordure et liaison entière QUDT 64 bits / W3C `SHACL` :** Le foncteur de localisation SI de Couche 6 traduit les unités industrielles héritées (degrés Fahrenheit/Celsius décimaux, livres, kWh, PSI, `%` massique d'alliage) en propriétés entières SI canoniques de 64 bits (`crucibleTargetTempMk` en `mK`, `scrubberNegativePressureMaxPa` en `Pa`, `twoPersonCoincidenceMaxMs` en `ms`, `storageVolumeCm3`, `transportMassMg`, `xrfTrampElementMaxBp` en `bp`).
3. **Étape 3 — Fermeture `@vocab: null`, preuve zéro-flottant, isomorphisme `RDFC v1.0` et canari Oasis de 10 000 ticks :** Les schémas candidats subissent une canonisation déterministe `RDFC v1.0` (`floats == []`) et une **simulation de `10 000` ticks dans Oasis (`Couche 1b`, `0x01`)** mettant à l'épreuve la **Cascade BPMN de Couche 4 à 3 niveaux** contre des chutes transitoires d'ensoleillement hivernal, la détection de bismuth/plomb contaminant dans une charge de ferraille et une dérive simulée de `260 ms` sur les interrupteurs homme-mort.
4. **Étape 4 — Ratification par le groupe de travail sous $V_i(t) = 1 + R_i(t)$ et épinglage hors ligne du `Context_CID` :** Le groupe de travail biorégional en métallurgie, verre et chimie de base ratifie le schéma sous $V_i(t) = 1 + R_i(t)$ (en imposant $N_s > R_i(t) + 2$), épinglant l'identifiant immuable `Context_CID` dans les **Trois Bibliothèques Souveraines** pour une vérification `100 %` hors ligne.
5. **Étape 5 — Compilation descendante, Équilibre dormant (« L'asymptote $\TeX$ ») et décompilation ascendante par *Substrate Drift* :** Les ontologies ratifiées se compilent vers le bas en gardes BPMN de Couche 4, en équations $\lambda_{\mathrm{ERC}}$ du Grand Livre de Couche 3 et en verrous matériels IGBT/bimanuels de Couche 2. Une fois stabilisée, l'ontologie entre en **Équilibre dormant (« L'asymptote $\TeX$ »)** avec zéro frais de gouvernance jusqu'à ce qu'une **dérive physique du substrat** (*Substrate Drift*, p. ex. un nouvel alliage aéronautique recyclé aluminium-lithium de l'industrie montréalaise exigeant un fondant modifié et une calibration spectrale `OES`) déclenche une **proposition de diff sémantique** décompilée vers la Couche 6.
6. **Étape 6 — Classement thermodynamique stigmergique et alias `@context` non destructifs :** Les schémas qui maximisent la préemption Niveau 1, l'efficacité énergétique du creuset et le rendement de coulée sans défaut montent stigmergiquement dans le catalogue des Bibliothèques Souveraines, tandis que les noms de propriétés antérieurs demeurent résolubles via des alias `@context` stables.


---

## 4. Approfondissement `v3.5` : Ontologies d'Essai de Creuset, Micro-Fonderie et Cascade Thermique (`CrucibleChargeAndXrfAssayLedgerV50` & `StageIMicroFoundryAndKilnEnclaveSpecV50`)

Pour rendre la métallurgie secondaire de ferraille, la fusion de verre borosilicate/silicate et la synthèse de réactifs inorganiques constructibles et sûres à l'échelle du quartier, la version `v3.5` enregistre dans *Le Grand Livre Thermodynamique* deux classes entières 64 bits validées par la forme W3C `SHACL` fermée `theta:FoundryMeltSafetyAndExergyShape` :

1. **`CrucibleChargeAndXrfAssayLedgerV50` :** Lie chaque fusion en creuset à induction ou four verrier à une preuve signée de non-disponibilité Niveau 1 du `Scénario Mu` (`tier1CacheMissProofVerified == true`), au taux de remplissage (`crucibleFillEfficiencyBp >= 8500`), à la synchronisation au surplus solaire/hydro (`solarSurplusMinBp >= 8500`), aux plafonds `XRF`/`OES` d'éléments indésirables (`trampLeadMaxPpm <= 500`, `trampCadmiumMaxPpm == 0`, `leadCadmiumLeachateUg == 0`), à la dépression du dépoussiéreur (`scrubberDiffPressureMaxPa <= -150`), à la coïncidence bimanuelle (`twoPersonCoincidenceMaxMs <= 250`) et à la récupération de chaleur fatale (`wasteHeatCascadeRecoveredBp >= 6000`).
2. **`StageIMicroFoundryAndKilnEnclaveSpecV50` :** Définit l'enveloppe physique d'une micro-fonderie et d'un four de `15–35 kW` Stade I (`noSoloMoltenPourEnforced == true`, `minimumCertifiedFoundryStewards >= 2`, `scrapPreHeatDryMinMk >= 423000`, `sigmaHydrationAndCoolingBreakEnforced == true`, `vitrifiedSlagLeachateZeroVerified == true`, `storageVolumeCm3`, `transportMassMg`).

### Forme W3C `SHACL` (`theta:FoundryMeltSafetyAndExergyShape`)

```turtle
@prefix sh:    <http://www.w3.org/ns/shacl#> .
@prefix xsd:   <http://www.w3.org/2001/XMLSchema#> .
@prefix col:   <https://w3id.org/collective/v1/> .
@prefix theta: <https://w3id.org/collective/v1/theta#> .

theta:FoundryMeltSafetyAndExergyShape a sh:NodeShape ;
    sh:targetClass theta:CrucibleChargeAndXrfAssayLedgerV50 ,
                   theta:StageIMicroFoundryAndKilnEnclaveSpecV50 ;
    sh:property [
        sh:path col:tier1CacheMissProofVerified ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:crucibleFillEfficiencyBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:solarSurplusMinBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 8500 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:twoPersonCoincidenceMaxMs ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:maxInclusive 250 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:scrubberDiffPressureMaxPa ;
        sh:datatype xsd:long ;
        sh:maxInclusive -150 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:trampCadmiumMaxPpm ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:leadCadmiumLeachateUg ;
        sh:datatype xsd:long ;
        sh:minInclusive 0 ;
        sh:maxInclusive 0 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:noSoloMoltenPourEnforced ;
        sh:hasValue true ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:wasteHeatCascadeRecoveredBp ;
        sh:datatype xsd:long ;
        sh:minInclusive 6000 ;
        sh:maxInclusive 10000 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:storageVolumeCm3 ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] ;
    sh:property [
        sh:path col:transportMassMg ;
        sh:datatype xsd:long ;
        sh:minInclusive 1 ;
        sh:minCount 1 ; sh:maxCount 1 ;
    ] .
```

### Invariants Constitutionnels `SHACL-SPARQL` de Sécurité Métallurgique et Exergie (`v3.5`)
1. **Blocage de Coulée en Solo et d'Explosion de Vapeur (`ERR_SOLO_OR_WET_CHARGE_HARD_HALT`) :** Aucune bobine d'induction ni vérin de bascule ne s'active sans `noSoloMoltenPourEnforced == true`, `twoPersonCoincidenceMaxMs <= 250`, `scrubberDiffPressureMaxPa <= -150` et séchage préalable de la charge au-dessus de `423 000 mK` (`150 °C`).
2. **Porte Niveau 1 et Pointe Solaire (`ERR_UNBATCHED_OR_OFFPEAK_MELT_VETO`) :** Toute charge dépourvue de `tier1CacheMissProofVerified == true`, sous `crucibleFillEfficiencyBp >= 8500` ou sous `solarSurplusMinBp >= 8500` est différée jusqu'à la pointe renouvelable.
3. **Pureté Zéro Lixiviation Alimentaire et Clinique (`ERR_TRAMP_HEAVY_METAL_CONTAMINATION_VETO`) :** Tout alliage, verre ou céramique destiné au `Scénario Gamma` ou au `Scénario Chi`/`Iota` doit prouver `trampCadmiumMaxPpm == 0` et `leadCadmiumLeachateUg == 0`.
