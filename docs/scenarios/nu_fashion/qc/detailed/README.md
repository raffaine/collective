# Suite d'ingénierie détaillée (`v3.3`) — Scénario Nu : Bassin régional des fibres, textiles zéro-PFAS/zéro-Cr(VI) et confection / cordonnerie en RAM éphémère (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Identifiant du scénario :** `SCN-NU-TEXTILES` (`SCN-NU-FASHION`)
* **Vague horizontale :** Vague D (Terre régénérative, déconstruction, matériaux et architecture)
* **Vue conceptuelle (`fr-CA`) :** [../README.md](../README.md)
* **Édition globale en anglais (`EN-US`) :** [../../detailed/README.md](../../detailed/README.md) · [Vue conceptuelle EN](../../README.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/README.md](../../bra/detailed/README.md) · [Vue conceptuelle PT-BR](../../bra/README.md)
* **Spécification Full-Stack versionnée (`v1.0`) :** [../../versions/v1_full_stack_spec.md](../../versions/v1_full_stack_spec.md)
* **Journal des décisions architecturales :** [../../CHANGELOG.md](../../CHANGELOG.md)

---

## 1. Architecture à double domaine : Bassin régional des fibres et Atelier en RAM éphémère

Le Scénario Nu (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`) habille la communauté pour les hivers rigoureux du Québec (`-25 °C` / `-35 °C`) comme pour les étés humides, fabrique des bottes et souliers ressemelables pour plusieurs décennies, confectionne des équipements de protection individuelle (`ÉPI`) certifiés et réfute la caricature d'uniformes gris collectivistes en exploitant deux domaines souverains couplés :

1. **Domaine A (`NuFiberShedTanneryAndLoomNode` — Bassin régional des fibres, métiers Jacquard à lisses multiples, teinturerie botanique et tannerie végétale zéro-PFAS/zéro-Cr(VI), `ÉPI` certifiés et recyclage de chiffons/microfibres) :**
   * Transforme les fibres libériennes et animales nordiques (lin textile de Montérégie, chanvre industriel d'Estrie, ortie du `Scénario Êta`/`Gamma`), la laine de pâturage rotationnel de Charlevoix/Cantons-de-l'Est et les fibres recyclées (`Scénario Mu`), décreusées avec la soude électrolytique solaire ($\mathrm{NaOH}$ du `Scénario Thêta`).
   * Teint les étoffes avec des pigments botaniques mordancés (`Scénario Êta` : garance, indigo boréal, gaude, verge d'or, brou de noyer noir) et tanne les peaux strictement aux tanins d'écorce de pruche et de chêne avec verrouillage matériel **`pfasConcentrationMaxMg == 0`** (`0 mg` `PFAS`) et **`hexavalentChromiumMaxMg == 0`** (`0 mg` `Cr(VI)`), puis imperméabilise contre le verglas et la neige fondante avec cire d'abeille, huile de lin et colophane de pin.
   * Confectionne les `ÉPI` partagés en $R_2$ certifiés à double clé `T3` du `Scénario Kappa` (`CNESST / CSA Z195 / CSA Z96` : tabliers aluminisés de fonderie, moufles de soudage, jambières anti-coupures forestières, champs cliniques stériles pour le `Scénario Khi` et couches/trousseaux en coton bio lavables à `71,0 °C` pour les `CPE` du `Scénario Delta`), capte `>= 9 800 bp` (`98 %` à `50 um`) des microfibres de lessive synthétiques de transition et recycle les chiffons naturels en papier d'archive de 300 ans (`Scénario Iota`) ou en panneaux d'isolation mycéliens (`Scénario Xi`).
2. **Domaine B (`NuEphemeralRamAtelierAndCobblerNode` — Confection sur mesure en RAM éphémère, effacement privé `< 50 ms` `OP_PURGE_R0_LINEAGE`, formes CNC orthopédiques, cordonnerie *Goodyear-welt* et ravaudage visible *Sashiko*) :**
   * Utilise des traceurs paramétriques atteignant `>= 9 200 bp` (`92 %`) d'efficacité d'imbrication sur le tissu (`patternNestingEfficiencyMinBp >= 9200`), des projecteurs DEL sans écran à la craie et des tours CNC 3 axes (`Scénario Alpha`) usinant des formes orthopédiques sur mesure dans de l'érable dur ou du charme du `Scénario Êta`.
   * Impose la **souveraineté vestimentaire personnelle inviolable en $R_0$ (`OP_PURGE_R0_LINEAGE`) :** les mensurations 3D du corps et des pieds vivent exclusivement en `ramfs` volatile (`diskPersistencePermitted == false`). Dès la remise du vêtement ou de la botte cousue *Goodyear-welt*, `col-commonsd` exécute `OP_PURGE_R0_LINEAGE` en `< 50 ms` — effaçant cryptographiquement tous les tampons de mensurations en RAM et transférant l'article hors du graphe public dans la propriété privée $R_0$ avec **zéro puce RFID/NFC**.
   * Valorise le **ravaudage visible *Sashiko* et le ressemelage *Goodyear-welt* en 30 minutes (`TextileRepairBounty`)** à `< 1 500 bp` (`15 %`) de l'exergie d'une confection neuve, tout en réservant `15 %` de la capacité d'atelier (`creativeMontageReserveMinBp >= 1500`) à la création *montage* expérimentale et à l'expression esthétique libre (sans classement d'influenceurs ni suivi numérique des tenues).

---

## 2. Index des modules (suite d'ingénierie détaillée en 7 fichiers)

| Fichier de module | Portée et couverture d'ingénierie |
| :--- | :--- |
| **[01_identities_and_ontologies.md](./01_identities_and_ontologies.md)** | Identités de nœuds à double domaine (`NuFiberShedTanneryAndLoomNode`, `NuEphemeralRamAtelierAndCobblerNode`), communs de style sans trace (`AnonymousSartorialStyleResonanceLeaseV50`), sanctuaire Voie 4 vestiaire digne, bottes d'hiver et réparation (`AnonymousWardrobeAndCobblerSanctuaryPassV50`), lots de stock (`FiberBoltAndFootwearStockLotV50` avec `storageVolumeCm3` et `transportMassMg`), formes `SHACL` `OP_PURGE_R0_LINEAGE` & zéro-PFAS et **Cycle de vie opérationnel des ontologies en 6 étapes** (`OntologyLifecycleIntent`). |
| **[02_semantic_intents.md](./02_semantic_intents.md)** | Charges JSON-LD complètes (`@vocab: null`, entiers SI 64 bits, `floats == []`) pour `PersonalGarmentCraftIntent`, `CommunalSartorialStyleResonanceIntent`, `TextileRepairBounty`, `TechnicalPpeAndCommonsLinenIntent`, `DyeAndTanneryVatAttestation`, les deux montages inter-scénarios (`BioregionalFiberShedToPpeAndRagMontageV50` et `EphemeralRamAtelierAndSashikoLifecycleMontageV50`), et les 4 intentions autopoïétiques (`NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`). |
| **[03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md)** | Lentilles d'application de Couche 6 (*Ardoise d'atelier tissu et forme en RAM éphémère*, *Tableau de ravaudage visible Sashiko et cordonnerie*, *Moniteur de chimie des cuves et filtres à microfibres*, *Projecteur DEL de patrons et craie sans écran* et *Studio d'aptitude textile autopoïétique*) plus lectures de confirmation déterministes. |
| **[04_governance_models.md](./04_governance_models.md)** | Voix unifiée $V_i(t) = 1 + R_i(t)$ à travers les échelles humaines ($N=1$ liberté créative $\to N_s \ge 1, N_p > 1$ atelier de ruelle verte $\to$ guilde régionale du Bassin des fibres), réserve créative Pilier I `85 % / 15 %`, seuil anti-capture $N_s > R_i(t) + 2$, **Équilibre dormant (« L'asymptote $\TeX$ »)**, **Équation entière 64 bits d'aptitude de service ($\mathcal{F}_{\mathrm{node}}$)** à 5 piliers et **Séquence de terminaison propre en 6 portes**. |
| **[05_bpmn_workflows.md](./05_bpmn_workflows.md)** | Machines à états BPMN 2.0 exécutables (`mermaid`), **Cascade d'adaptation BPMN de Couche 4 à 3 niveaux**, machine à états d'effacement `ramfs` `< 50 ms` `OP_PURGE_R0_LINEAGE`, flux des 2 montages inter-scénarios (`BioregionalFiberShedToPpeAndRagMontageV50` et `EphemeralRamAtelierAndSashikoLifecycleMontageV50`), et les 4 flux du cycle de vie autopoïétique. |
| **[06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md)** | Adaptateurs Couche 7 pour groupements d'achat de fils techniques (fils aramide `Kevlar`/`Nomex`, caoutchouc naturel, aiguilles avec suivi $D_{\mathrm{materials}}$), carapaces réglementaires québécoises et canadiennes (`CNESST`, `LSST`, `RSST`, `CSA Z195`, `CSA Z96`, `LQE`, `CMM 2008-47`, `Loi 25`, `Loi 101`, `LCSPC`, `Loi sur les coopératives`, art. 1974.1 C.c.Q.), filtre de camouflage sémantique ordinaire et progression Stade I $\to$ Stade III de **Libération Zero-Stat**. |

---

## 3. Résumé des invariants architecturaux

* **Invariant strict d'entiers SI 64 bits sur le fil :** Toutes les grandeurs utilisent des entiers signés de 64 bits (`int64_t`) en unités SI canoniques ou points de base (`mg`, `um`, `mm`, `cm3`, `mK`, `mpH`, `mW`, `uJ`, `cB`, `ms`, `s`, `bp`). Les types à virgule flottante sont rejetés à l'ingestion en Couche 6 (`ERR_FLOAT_PROHIBITED`).
* **Invariant de confidentialité en RAM volatile `OP_PURGE_R0_LINEAGE` (`ERR_R0_BODY_METRIC_PERSISTENCE_FORBIDDEN`) :** Les tampons de mensurations personnelles sont verrouillés matériellement en `ramfs` volatile (`diskPersistencePermitted == false`) et effacés en `< 50 ms` dès la coupe du patron / remise du vêtement, avec interdiction absolue de puce RFID/NFC dans tout vêtement ou botte personnels en $R_0$ (`r0PersonalRfIdCount == 0`).
* **Plancher écologique constitutionnel zéro-PFAS et zéro-Cr(VI) (`ERR_TOXIC_TEXTILE_TREATMENT_VETO`) :** `pfasConcentrationMaxMg == 0` et `hexavalentChromiumMaxMg == 0` sont imposés dans toutes les cuves de teinture et tannerie.


---

## 4. Ajouts de l'Approfondissement d'Ingénierie `v3.5` (Vague D — Bassin de Fibres et Atelier Sans Surveillance)

Les six modules ci-dessus sont portés à la version **`v3.5`** avec des artefacts directement constructibles de textile, tannerie végétale, bio-cuir et couture en RAM éphémère :
* **Module 01 :** `FiberShedTanneryAndVatPurityLedgerV50`, `EphemeralRamAtelierAndSashikoLedgerV50` et forme W3C `SHACL` `nu:FiberShedPrivacyAndTanneryShape`.
* **Module 02 :** Intentions entières `@vocab: null` `FiberShedVatAndBioLeatherAuditIntent` et `EphemeralRamPatternPurgeAndAdaptiveCraftIntent`.
* **Module 03 :** Tableau E-Ink/HTML5 hors ligne ***Atelier RAM Éphémère, Tannerie Éthique & Sashiko (`/l6/nu/atelier-console`)***.
* **Module 04 :** Mathématiques entières d'imbrication ($\ge 9\,200\,\mathrm{bp}$), exergie de ressemelage (`1 142 bp`) et partage `85/15` du Pilier I.
* **Module 05 :** Flux BPMN 2.0 XML exécutable `NuFiberShedRamPurgeAndEthicalLeatherProcess` (`col:zeroFloatVerified="true"`).
* **Module 06 :** Nomenclature matérielle Stade I (atelier, tannerie, filtres `50 um`), carapace québécoise (*Loi 25* / `CSA Z195` / `RSST`) et 6 manuels (`LOOM-01`..`LOOM-06`).
