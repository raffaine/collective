# Module 06 : Fournisseurs Couche 7, groupements d'achat de fibres techniques, protection biométrique `Loi 25` et libération Zero-Stat — Scénario Nu (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Scénario :** Scénario Nu — Bassin régional des fibres, textiles zéro-PFAS/zéro-Cr(VI) et confection / cordonnerie en RAM éphémère (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture frontalière de Couche 7 en mode double (`col-gatewayd`)

Les deux nœuds **Domaine A (`NuFiberShedTanneryAndLoomNode`)** et **Domaine B (`NuEphemeralRamAtelierAndCobblerNode`)** interagissent avec l'économie conventionnelle de Couche 7 exclusivement par l'entremise de `col-gatewayd`, sous deux régimes constitutionnellement distincts :

1. **Portée extractive / transitoire en Couche 7 (`policy:commons_plus_l7_zero_bill`) :**
   * **Groupement d'achat de fibres techniques et fournitures de couture (`ProcurementIntent`) :** Regroupe les commandes biorégionales pour les intrants spécialisés irréductibles non encore produits localement — fil para-aramide (`Kevlar`/`Nomex`) pour les `ÉPI` de fonderie (`Scénario Thêta`) et de pompiers, aiguilles industrielles et chirurgicales en acier inoxydable, et semelles en crêpe de caoutchouc naturel résistant au froid extrême. Chaque bobine importée est inscrite au **Registre de dépendance héritée (`Scénario Oméga`, $D_{\mathrm{materials}}$)** afin d'orienter l'expansion des cultures de lin textile, chanvre et ortie au `Scénario Êta`.
   * **Exportation plafonnée de confection artisanale, tricot et bottes *Goodyear-welt* ($\Phi_t \to \text{0 CAD}$) :** Une fois `100 %` des besoins vestimentaires saisonniers des résidents ($B_{\mathrm{baseline}}$) et des trousseaux de naissance du `Scénario Delta` pourvus, la guilde peut vendre des manteaux d'hiver en laine/lin ciré ou des bottes cousues tannées à l'écorce de pruche à des acheteurs externes strictement jusqu'au plafond mensuel des factures d'entretien, d'électricité et de taxes foncières du nœud ($\Phi_t = \text{0 CAD}$).
2. **Portée purement défensive en Couche 7 (carapaces statutaires et preuves d'inexistence biométrique) :**
   * Protège la fabrication coopérative d'`ÉPI`, les rejets phytorémédiés de la tannerie végétale et la vie privée biométrique des membres contre toute inspection tatillonne ou assignation de données.

---

## 2. Carapaces réglementaires adaptées au Québec et au Canada (`fr-CA`)

`col-gatewayd` compile automatiquement la télémétrie cryptographique interne de `NuFiberShedTanneryAndLoomNode` et `NuEphemeralRamAtelierAndCobblerNode` en pièces justificatives conformes aux lois québécoises et fédérales canadiennes :

| Domaine réglementaire | Cadre légal québécois et canadien (`fr-CA`) | Référentiels techniques internationaux (`ISO / UE / GOTS`) | Preuve cryptographique automatisée générée par `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Certification des équipements de protection individuelle (`ÉPI`)** | **CNESST** — *Loi sur la santé et la sécurité du travail* (`LSST`), *Règlement sur la santé et la sécurité du travail* (`RSST`, art. 338 à 345 sur les `ÉPI`), **CSA Z195** (chaussures de protection) et **CSA Z96** (haute visibilité) | **ISO 11612** (vêtements contre la chaleur et la flamme) et **Règlement UE sur les EPI** (`2016/425`) | Certificats d'essais destructifs de traction, perforation et résistance à la flamme cosignés en double clé `T3` (`Scénario Kappa`), liés à la puce NFC de chaque lot d'`ÉPI` partagé en $R_2$. |
| **Effluents de tannerie végétale et teinturerie zéro-PFAS / zéro-Cr(VI)** | **MELCCFP** — *Loi sur la qualité de l'environnement* (`LQE`), **Règlement 2008-47 de la Communauté métropolitaine de Montréal (`CMM`) / Ville de Montréal** sur les rejets dans les égouts, et **Loi canadienne sur la protection de l'environnement (`LCPE`)** (restrictions sur les `PFAS`) | **UE REACH Annexe XVII** (interdiction `Cr(VI)` et `PFAS`), **ISO 17075** (absence de chrome VI dans le cuir) et **OEKO-TEX Standard 100** | Journaux continus attestant `0 mg` de `PFAS`, `0 mg` de `Cr(VI)`, un pH neutre après phytoremédiation en lit de roseaux (`[6 800, 7 200] mpH`) et une rétention `>= 9 800 bp` des microfibres à `50 um`. |
| **Protection des données biométriques et mensurations corporelles** | **Loi 25** (RLRQ, c. P-39.1 — protection des renseignements personnels et données biométriques sous l'égide de la `CAI`), **Art. 5 de la Charte québécoise** (vie privée) et **Charte de la langue française** (`Loi 101 / Loi 96`) | **Principes de minimisation dès la conception** (*Privacy by Design*) | **Attestation cryptographique d'inexistence `OP_PURGE_R0_LINEAGE`** prouvant que les mensurations 3D du corps et des pieds existent uniquement en `ramfs` volatile (`diskPersistencePermitted == false`) et sont effacées en `< 50 ms`, ne laissant `0` donnée pouvant fuiter ou être saisie. |
| **Trousseaux pour enfants, étiquetage et refuge d'urgence** | **Loi canadienne sur la sécurité des produits de consommation (`LCSPC`)**, *Règlement sur l'inflammabilité des produits textiles*, **Loi sur l'étiquetage des textiles (`Bureau de la concurrence Canada`)**, normes **BNQ** et soutien Voie 4 aux départs d'urgence (art. 1974.1 C.c.Q.) | **GOTS** (référentiel biologique textile mondial) | Certificats signés de composition en fibres végétales biologiques et d'absence de plomb/phtalates (contrôlée au `XRF`) pour les couches et trousseaux du `Scénario Delta`. |

---

## 3. Le filtre de camouflage sémantique ordinaire (`col-gatewayd`)

Lors de la soumission de rapports environnementaux à la `CMM` / Ville de Montréal, de certificats `ÉPI` `CNESST`, ou de factures de coopérative de solidarité/travail (*Loi sur les coopératives*, RLRQ, c. C-67.2) sur `VLAN 40`, le **Filtre de camouflage sémantique ordinaire** traduit la terminologie de la Pile Souveraine vers le registre sectoriel standard en français (`Loi 101`) :

| Concept interne du Collectif (`Couche 6 / col-commonsd`) | Traduction externe de camouflage en Couche 7 (`col-gatewayd`) |
| :--- | :--- |
| `NuFiberShedTanneryAndLoomNode` et `BioregionalFiberShedToPpeAndRagMontageV50` | *« Coopérative de solidarité de filature de fibres nordiques, tannerie végétale à la pruche et confection d'ÉPI certifiés — conforme CNESST / CSA et CMM 2008-47 »* |
| `NuEphemeralRamAtelierAndCobblerNode` et `EphemeralRamAtelierAndSashikoLifecycleMontageV50` | *« Atelier de couture sur mesure, cordonnerie orthopédique Goodyear-welt et réparation textile durable »* |
| `OP_PURGE_R0_LINEAGE` (Purge RAM volatile `< 50 ms`) | *« Protocole de session éphémère d'essayage sans conservation de données biométriques — conforme à la Loi 25 »* |
| `AnonymousWardrobeAndCobblerSanctuaryPassV50` (`R0_GUEST`) | *« Vestiaire communautaire d'hiver et service bénévole de ressemelage et raccommodage »* |

---

## 4. Progression de rétrofit matériel en trois stades vers la Libération Zero-Stat ($D_t \to 0\,\mathrm{bp}$)

Pour éliminer toute dépendance aux brodeuses commerciales reliées au nuage, métiers à tricoter verrouillés par DRM et numériseurs corporels propriétaires, le Scénario Nu exécute la **Progression matérielle en 3 stades** :

1. **Stade I — Matériel récupéré de Couche 7 (`D_t ~ 5 800 bp`) :** Piqueuses industrielles point noué, surjeteuses, machines à coudre les semelles *Goodyear-welt* et métiers informatisés isolés derrière un pare-feu matériel `col-gatewayd` (modules Wi-Fi manufacturiers physiquement retirés).
2. **Stade II — Kits de rétrofit hybrides avec droit à la réparation (`D_t ~ 1 900 bp`) :** Cartes pilotes libres RISC-V / STM32 pour moteurs pas-à-pas et solénoïdes (`Scénario Alpha`/`Zéro`) remplaçant les cartes mères verrouillées des brodeuses multi-aiguilles, tricoteuses rectilignes et lisses de métiers Jacquard, complétées par des bloqueurs matériels d'écriture disque (`ramfs`) sur les capteurs optiques 3D de pieds et de silhouette.
3. **Stade III — Flotte souveraine native de spécification ouverte / Libération Zero-Stat (`D_t -> 0 bp`) :** Métiers Jacquard multi-lisses à charpente *Kigumi* fabriqués localement (`Scénario Alpha`/`Xi`), têtes de machines à coudre et piqueuses de cordonnerie coulées en fonte ductile (`Scénario Thêta`), tours CNC 3 axes pour formes à chaussures et cuves fermées en acier inoxydable pour teinture botanique et tannage à la pruche — éprouvés sur **`10 000` ticks dans Oasis (`Couche 1b`, `0x01`)** avec zéro télémétrie externe.


---

## 5. Nomenclature Matérielle `v3.5` Stade I : Bassin de Fibres, Atelier RAM Éphémère et Tannerie Végétale

Un atelier de couture, cordonnerie et tannerie végétale zéro-Cr(VI) de Stade I (`10`–`150` personnes sur `BIOME-01`..`BIOME-12`) déploie le raccommodage, le sur-mesure et le bio-cuir avec du matériel durable et réparable :

| Composant | Spécification Stade I Standard | Rôle Artisanal, de Confidentialité et Écologique |
| :--- | :--- | :--- |
| **Banc Couture Lourde & Surjeteuse** | Machine double entraînement à servomoteur + surjeteuse 4 fils couture plate | Travaille toile de chanvre, denim, mycélium/cuir végétal et vêtements sensoriels *Lumière Stable*. |
| **Poste Patron `ramfs` + Projecteur DEL** | SBC à racine en lecture seule montée en `ramfs` + projecteur DEL au plafond | Projette des imbrications `>= 9 200 bp` sur le tissu et efface les mensurations en `<= 50 ms` (`OP_PURGE_R0_LINEAGE`). |
| **Banc Cordonnerie Goodyear & Formes** | Machine à trépointe / alênes, presse à semelles, formes bois CNC (`Alpha`) | Ressemelle en `30 min` (`1 142 bp` d'exergie) sur les voies Sans Animal et Sous-Produit Éthique. |
| **Cuves Zéro-PFAS / Zéro-Cr(VI)** | Cuves `PEHD` `200 L` tannage végétal & indigo + `pH`-mètre + rejet vers marais filtrant (`6 800–7 200 mpH`) | Tanne peaux et mycélium uniquement aux tanins `Scénario Eta` (chêne, mimosa) et cire d'abeille/lin. |
| **Filtres Vortex `50 um` à Microfibres** | Filtres externes inox `50 um` sur laveuses (`>= 9 800 bp` de captage) | Intercepte les fibres synthétiques héritées avant tout rejet vers les marais ou rivières. |

---

## 6. Carapace Québécoise (`FR-CA`) de Confidentialité Biométrique, Effluents Propres et `ÉPI` Certifiés

En pleine parité avec les États-Unis (`OSHA`/`ANSI`) et le Brésil (`NR-6`, `CONAMA 430/2011`, `LGPD`), le Scénario Nu s'appuie directement sur les lois québécoises :

| Instrument Juridique (Québec / Canada) | Assise Statutaire | Rôle Opérationnel dans le Scénario Nu |
| :--- | :--- | :--- |
| **Loi 25 — Non-Existence Biométrique** | **RLRQ c. P-39.1** (*Protection des renseignements personnels*) | Confidentialité par conception : `OP_PURGE_R0_LINEAGE` en `< 50 ms` (`diskPersistencePermitted == false`) prouve qu'aucun scan corporel n'est conservé. |
| **Chaussures & ÉPI de Sécurité Certifiés** | **`CSA Z195` & `RSST` (`RLRQ c. S-2.1, r. 13`) / `CNESST`** | Encadre la double validation `T3` des tabliers de fonderie, jambières forestières et bottes de sécurité (`Theta`/`Eta`/`Alpha`). |
| **Effluents Zéro-Chrome et Zéro-PFAS** | **LQE (`RLRQ c. Q-2`) & Règlements municipaux d'égouts** | Garantit `pfasConcentrationMaxMg == 0`, `hexavalentChromiumMaxMg == 0` et rejet neutre `[6 800, 7 200] mpH`. |
| **Coopérative Artisanale d'Économie Sociale** | **RLRQ c. C-67.2 & `RLRQ c. E-1.1.1`** | Encadre les ventes artisanales externes optionnelles via `Scénario Epsilon` tout en protégeant le socle vestimentaire `B_baseline`. |

---

## 7. Six Manuels Réels du Bassin de Fibres, Atelier et Tannerie Éthique (`LOOM-01`..`LOOM-06`)

1. **`LOOM-01` — Tentative d'Enregistrer des Mensurations 3D sur Disque ou Infonuagique :**
   * *Déclencheur :* Un script tente de mettre en cache les mesures d'une personne pour « accélérer les commandes futures ».
   * *Réponse Déterministe :* Racine lecture seule + `ramfs` volatile et SHACL Couche 5 (`ERR_R0_BODY_METRIC_PERSISTENCE_FORBIDDEN`) bloquent toute écriture disque ; effacement en `<= 50 ms`. Chacun conserve s'il le souhaite un patron papier kraft ou une forme bois dans son `R0` privé.
2. **`LOOM-02` — Dérive de `pH` de Cuve Hors `6 800–7 200 mpH` ou Peau Héritée Tannée au Chrome :**
   * *Déclencheur :* Le pH d'une cuve dérive ou `Scénario Mu` récupère des blousons en cuir hérités.
   * *Réponse Déterministe :* Retenir l'effluent dans un bassin tampon neutralisant avant rejet ; effectuer un test `XRF` (`2 s`) sur tout cuir récupéré — confinant le cuir au chrome à la réparation/réemploi sec non compostable, jamais en cuve humide ni au compost.
3. **`LOOM-03` — Saturation du Filtre à Microfibres `50 um` Durant la Transition Synthétique :**
   * *Déclencheur :* La perte de charge monte sur un filtre de buanderie (`Zeta`/`Delta`) captant du polyester hérité.
   * *Réponse Déterministe :* Signaler le nettoyage calme sur `/l6/nu/atelier-console` ; transférer les peluches synthétiques sèches vers la vitrification fermée du `Scénario Theta` — jamais dans l'égout.
4. **`LOOM-04` — Un Membre Végane/Végétarien/Jaïn Demande Bottes de Travail ou `ÉPI` Sans Produit Animal :**
   * *Déclencheur :* Un résident choisit la voie `Bio-Cuir Sans Animal` pour bottes d'hiver ou tablier d'atelier.
   * *Réponse Déterministe :* Diriger vers l'établi dédié (`dietaryPluralismSeparateTrackVerified == true`) fabriquant mycélium tanné végétal, liège épais, toile de chanvre cirée et aramide (`Kevlar`/`Nomex`) à parité complète.
5. **`LOOM-05` — Vague de Froid Augmentant la Demande de Manteaux et Bottes (`BIOME-01`/`NBIOME-10`) :**
   * *Déclencheur :* Gel soudain provoquant une hausse d'affluence (`Voie 4` + résidents) pour vêtements d'hiver.
   * *Réponse Déterministe :* Réallouer temporairement la réserve créative `15 %` vers les manteaux isolés et ressemelages `30 min` ; organiser des corvées *Kintsugi* de raccommodage et reteinture (`Lambda`/`Sigma`).
6. **`LOOM-06` — Ajustement Sensoriel/Accessible pour Personne Neurodivergente ou en Fauteuil (*Lumière Stable*) :**
   * *Déclencheur :* Coutures épaisses, étiquettes ou fermetures rigides causant douleur ou surcharge sensorielle (`Scénario Chi` *Lumière Stable*).
   * *Réponse Déterministe :* Conduire un essayage privé calme en `ramfs` pour coconcevoir des vêtements à coutures plates, sans étiquette, à aimants ou coupe assise (`assistiveHardwareAndAdaptiveGarmentCoDesignEnabled == true`, sans marge), effaçant toutes les mesures en `<= 50 ms`.
