# Suite de spécifications d'ingénierie détaillées (`v3.3`) — Scénario Pi : Mosaïque Polycentrique de Guildes, Balises de Captation de Demande et Traités Ricardiens (`SCN-PI-GUILD`)

* **Identifiant du scénario :** `SCN-PI-GUILD`
* **Vague horizontale :** Vague E (Tiers-lieu, R-D épistémique, culture et guildes polycentriques)
* **Aperçu conceptuel (`fr-CA`) :** [../README.md](../README.md)
* **Spécification détaillée anglaise (`en-us`) :** [../../detailed/README.md](../../detailed/README.md)
* **Édition brésilienne (`pt-br`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md)
* **Ligne de base complète versionnée :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)

---

## 1. Architecture de nœuds opérationnels à double domaine

Pour éviter que la gouvernance des traités inter-vallées et l'agrégation de la demande ne se figent en une bureaucratie étatique centralisée au-dessus des corvées de terrain et des ateliers de rétrofit matériel, le Scénario Pi sépare sa surface opérationnelle en deux archétypes de nœuds spécialisés :

1. **Domaine A — Atelier de traités Ricardiens polycentriques, balise stigmergique de demande et compensation `BCC` pair-à-pair (`PiPolycentricTreatyAndDemandBeaconNode`) :**
   * **Responsabilité centrale :** Gouverne la mosaïque polycentrique 3D (Collectivités spatiales $\times$ Guildes de métier non spatiales), l'**Atelier de traités Ricardiens multipartites en 4 étapes (`PolycentricMultiPartyRicardianTreaty`, `Treaty_CID` + cosignature matérielle à seuil `FROST`)**, la captation de demande respectueuse de la vie privée (`AggregatedIntentDemandSignal` $\to$ `MeshGrowthBeacon`), les canaux bilatéraux de compensation à somme nulle (`BCC` : $B_{u \to v}(t) + B_{v \to u}(t) = 0\,\mu\mathrm{J}$) et la double garde d'intégrité (démurrage anti-isolationnisme et freinage anti-siphonnage).
   * **Invariants constitutionnels :** Équivalence Ricardienne tripartite (`Treaty_CID` liant prose humaine française + JSON-LD canonique W3C + BPMN déterministe de Couche 4), essai de résistance obligatoire sur `10 000` ticks dans `Oasis` (`Couche 1b`, `0x01`) prouvant que les réserves locales $F_{\mathrm{eco}} + B_{\mathrm{baseline}}$ sont inviolables (`localSurvivalAndEcoFloorProtectedVerified == true`), et objectif de redondance régionale des producteurs $k \ge 3$ (`minRegionalProducerRedundancyK >= 3`).
2. **Domaine B — Forge d'essaims de corvées éphémères auto-dissolvants et de trousses de rétrofit Stade II Droit à la réparation (`PiEphemeralSwarmAndStage2RetrofitForgeNode`) :**
   * **Responsabilité centrale :** Gouverne les **Essaims éphémères de corvée (`WorkBeeSwarmCharter`, `WorkBeeSwarmDeliveryReceipt` avec `autoDissolveOnCompletion == true`)** qui rassemblent des équipes multi-guildes pour les chantiers de charpente, les récoltes, les tournées culturelles ou les urgences d'infrastructure et se dissolvent automatiquement à la livraison, ainsi que la **Forge fédérée de trousses hybrides de rétrofit Stade II Droit à la réparation et de franchises libres (`BPVPCapabilityAdvertisement`, `Stage2RetrofitKitAndFranchiseLotV50` : `storageVolumeCm3`, `transportMassMg`, `openHardwareRiscVRetrofitVerified == true`, `franchiseRoyaltyAndRentBp == 0`)** (`D5`, `D7`).
   * **Invariants constitutionnels :** Zéro ossification de comités permanents (`autoDissolveOnCompletion == true` brise la loi d'airain de l'oligarchie au niveau cryptographique) et `0 bp` de redevance ou rente sur l'ensemble des trousses RISC-V libres et des constitutions de guilde.

---

## 2. Index modulaire d'ingénierie

| Module | Lien | Portée d'ingénierie et cible de vérification |
| :--- | :--- | :--- |
| **Module 01 : Identités, ontologies et SHACL** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | Formes `SHACL` bi-domaines (`PiPolycentricTreatyAndDemandBeaconNode`, `PiEphemeralSwarmAndStage2RetrofitForgeNode`), `Stage2RetrofitKitAndFranchiseLotV50` (`storageVolumeCm3`, `transportMassMg`), `DemandBeaconToAutopoieticFranchiseAndRedundancyMontageV50`, `EphemeralMultiGuildWorkBeeSwarmAutoDissolveMontageV50`, `AnonymousGuildAgoraAndRetrofitDiscoveryPassV50`, `SarauL7CulturalFirewallIntent`, `AgoraOntologicalDeliberationIntent` et cycle de vie ontologique en 6 étapes. |
| **Module 02 : Intentions sémantiques et charges** | [02_semantic_intents.md](./02_semantic_intents.md) | Charges JSON-LD sans flottant et `@vocab: null` pour `PolycentricMultiPartyRicardianTreaty`, `MeshGrowthBeacon`, `PerennialMacroGuildCovenantIntent`, `WorkBeeSwarmCharter`, les montages inter-scénarios (`Sarau`, `Agora`, tournée théâtrale 9 scénarios) et les 4 intentions de cycle de vie. |
| **Module 03 : UI/UX, lentilles et sans-écran** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | 8 lentilles opérationnelles souveraines (Atelier Ricardien 4 étapes, Carte `MeshGrowthBeacon`, Jauge `BCC`, Tableau des corvées universelles, Forge Stade II, Borne Voie 4, **`Sarau`** guilde musicale et **`Agora`** délibération ontologique), localisation SI en bordure et maquettes ASCII en français québécois. |
| **Module 04 : Gouvernance et aptitude** | [04_governance_models.md](./04_governance_models.md) | Poids de vote unifié $V_i(t) = 1 + R_i(t)$ à travers $N=1 \to N_s=2\text{ à }5 \to N_s > 1, N_p > 1$, subsidiarité bicamérale Spatial $\times$ Non-Spatial, double garde d'intégrité, aptitude à 5 piliers ($\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$) et terminaison en 6 portes. |
| **Module 05 : Flux BPMN 2.0 exécutables** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | Diagrammes d'états Mermaid et XML BPMN 2.0 pour l'Atelier Ricardien et `MeshGrowthBeacon`, la corvée auto-dissolvante et Forge Stade II, la Cascade C4 à 3 niveaux, les montages `Sarau`/`Agora` et le cycle de vie autopoïétique. |
| **Module 06 : Fournisseurs C7, API et rétrofits** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | Topologie juridique québécoise anti-contagion (`C.c.Q.` `FUS art. 1270–1298`, associations `art. 2186 / 2267`, *Loi sur les coopératives* de solidarité, arbitrage `C.p.c. art. 605–655`, `LCCJTI`, `L.P.C.` droit à la réparation, quarantaine `SOCAN`/`SOPROQ`), camouflage sémantique ordinaire et libération Stade I $\to$ Stade III. |


---

## 3. Ajouts de l'Approfondissement d'Ingénierie `v3.5` (Gouvernance Civique Multi-Capacités $R_2$ et Binôme `Pi` $\leftrightarrow$ `Epsilon`)

Les six modules ci-dessus sont portés à la version **`v3.5`** comme pierre angulaire civique pour la gestion de nœuds productifs multi-capacités au sein d'un Commun $R_2$ enveloppant :
* **Module 01 :** `EnvelopingR2CapacityLedgerV50`, `PiEpsilonFluidCarapaceBindingV50` et forme W3C `SHACL` `pi:EnvelopingR2CivicCapacityShape`.
* **Module 02 :** Intentions entières `@vocab: null` `EnvelopingR2MultiCapacityAllocationIntent` et `PiEpsilonFluidGovernanceSyncIntent`.
* **Module 03 :** Tableau E-Ink/HTML5 hors ligne ***Agora* — Tableau Civique Multi-Capacités $R_2$ (`/l6/pi/r2-capacity-board`)**.
* **Module 04 :** Plafond entier exact 64 bits d'utilisation $R_2$ ($U_{\mathrm{R2,bp}} \ge 8\,500\,\mathrm{bp} \implies$ balise horizontale `MeshGrowthBeacon`) et **Théorème de Non-Ingérence de la Subsidiarité Bicamérale** (Commun Spatial $\perp$ Guilde de Métier).
* **Module 05 :** Flux BPMN 2.0 XML exécutable `PiEnvelopingR2CivicCapacityAndEpsilonSyncProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Matrice civique $R_2$ à 6 nœuds (`45 kW`), carapace québécoise de fédération coopérative (`RLRQ c. C-67.2`, `RLRQ c. E-1.1.1`, `FUS` `art. 1270 C.c.Q.`) et 6 manuels de gouvernance (`FED-01`..`FED-06`).

---

## 4. Ajout de la Lentille `v3.6` : ***Politeia*** — Gouvernance Civique Écologique Organique (`R3`–`R6`, `/l6/pi/politeia`)

Les six modules intègrent la couche **`v3.6` *Politeia*** (`LENS-PI-POLITEIA`) de gouvernance civique fédérée en `R3`–`R6` (*Villes d'Horizons* et *Terre d'Horizons*) :
* **Module 01 :** `PoliteiaOrganicCivicFederationLedgerV50` au *Grand Livre Thermodynamique* + forme W3C `SHACL` fermée [shacl_pi_politeia_v36.jsonld](../../../../../core/6_intent/shacl/shacl_pi_politeia_v36.jsonld) verrouillant la stimulation non coercitive des bassins (`R3`) et biorégions (`R4`), les frontières géologiques (`R5`) et `R6` comme seul anneau préexistant.
* **Module 02 :** Intentions entières `@vocab: null` `PoliteiaOrganicFederationCharterIntent` et `PoliteiaDelegateMandateRotationIntent`.
* **Module 03 :** Tableau E-Ink/HTML5 hors ligne ***Politeia*** (`/l6/pi/politeia`).
* **Module 04 :** Théorèmes entiers Anti-Hégémonie (`<= 1 500 bp`), Mandat Impératif (`<= 180 j`) et séparation franche avec les Guildes de Production `Pi + Epsilon`.
* **Module 05 :** Flux BPMN 2.0 XML exécutable `PiPoliteiaOrganicCivicFederationProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Interface associative Couche 7 (*Loi sur les coopératives* `RLRQ c. C-67.2`, `LCSA`/`CNCA`, *Loi 25*, `MROSC`, `FARA`) et manuels `POL-01`..`POL-04`.

---

## 5. Ajout de la Lentille `v3.6` : ***Technè*** (`Pi + Epsilon`) — Fluidité Temporelle des Guildes et Triage Travail/Syndicats (`/l6/pi/techne`)

Les six modules intègrent la couche **`v3.6` *Technè*** (`LENS-PI-TECHNE`) jumelée au **`Scénario Epsilon` (*Égide*)** :
* **Module 01 :** `TechneProductionGuildAndEpsilonLaborLedgerV50` au *Grand Livre Thermodynamique* + forme W3C `SHACL` fermée [shacl_pi_techne_v36.jsonld](../../../../../core/6_intent/shacl/shacl_pi_techne_v36.jsonld) verrouillant le Gradient de Volatilité Temporelle (`<= 730 j` aux guildes de base c. briques planétaires de temps long) et le triage travail/syndicats en deux voies.
* **Module 02 :** Intentions entières `@vocab: null` `TechneGuildTemporalCharterAndCoalescenceIntent` et `TechneEpsilonLaborAndUnionBridgeIntent`.
* **Module 03 :** Tableau E-Ink/HTML5 hors ligne ***Technè*** (`/l6/pi/techne`).
* **Module 04 :** Théorème Anti-Tyrannie de Volatilité Temporelle (coalescence au commun planétaire) et Preuve de Décision en Deux Voies (Coopérative Interne c. Carapace L7 Obligatoire).
* **Module 05 :** Flux BPMN 2.0 XML exécutable `PiEpsilonTechneProductionGuildLaborBridgeProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Matrice tri-juridictionnelle Travail, Certifications et Syndicats (`CNESST`/`CCQ`/`OIQ`/`Loi R-20`, `CLT`/`CREA`/`CCT`, `FLSA`/`OSHA`) et manuels `TEC-01`..`TEC-04`.
