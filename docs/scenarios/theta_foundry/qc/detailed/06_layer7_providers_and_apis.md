# Module 06 : Fournisseurs Couche 7, API d'arbitrage de ferraille, carapaces juridiques québécoises et libération Zero-Stat — Scénario Thêta (`SCN-THETA-FOUNDRY`)

* **Scénario :** Scénario Thêta — Fonderie secondaire, métallurgie de ferraille par `XRF` et fusion solaire en creuset (`SCN-THETA-FOUNDRY`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture frontalière de Couche 7 en mode double (`col-gatewayd`)

Les deux nœuds **Domaine A (`ThetaSecondaryFoundryAndCrucibleNode`)** et **Domaine B (`ThetaGlassCeramicsAndChlorAlkaliNode`)** interagissent avec l'économie conventionnelle de Couche 7 exclusivement via `col-gatewayd`, sous deux régimes constitutionnellement séparés :

1. **Portée extractive / transitoire en Couche 7 (`policy:commons_plus_l7_zero_bill`) :**
   * **Arbitrage de ferraille et achat d'éléments d'alliage trace :** Acquiert de la ferraille municipale sous-valorisée, du calcin de verre ou des éléments d'alliage trace irréductibles (ferrosilicium, molybdène, nickel ou tubes borosilicatés vierges non encore récoltés en pureté suffisante par la déconstruction urbaine du `Scénario Mu`). Chaque gramme importé est inscrit au **Registre de dépendance héritée (`Scénario Oméga`, $D_{\mathrm{materials}}$)** afin que les brigades `XRF` du `Scénario Mu` ciblent prioritairement ces alliages dans les chantiers de démantèlement à Montréal.
   * **Exportation plafonnée de pièces architecturales et de verrerie recyclée ($\Phi_t \to \text{0 CAD}$) :** Exécute des commandes externes de ferronnerie en bronze-silicium, quincaillerie patrimoniale pour immeubles montréalais ou verrerie recyclée strictement jusqu'au plafond mensuel des factures d'entretien, d'électricité hors pointe (`Hydro-Québec`) et de taxes foncières du nœud ($\Phi_t = \text{0 CAD}$), en désactivant automatiquement les soumissions externes dès que ce seuil est atteint.
2. **Portée purement défensive en Couche 7 (carapaces statutaires et camouflage sémantique ordinaire) :**
   * Protège la fonderie secondaire, l'atelier verrier et les cellules chlore-alcali contre les litiges de zonage industriel, les plaintes prétextes concernant la qualité de l'air et les vérifications administratives sur la provenance de la ferraille, sans jamais exposer les nomenclatures internes (`BOM`) ni les identités des membres (`Loi 25`, RLRQ, c. P-39.1).

---

## 2. Carapaces réglementaires adaptées au Québec et au Canada (`fr-CA`)

`col-gatewayd` compile automatiquement la télémétrie cryptographique interne de `ThetaSecondaryFoundryAndCrucibleNode` et `ThetaGlassCeramicsAndChlorAlkaliNode` en dossiers techniques conformes au droit civil du Québec, aux règlements environnementaux et aux normes canadiennes de sécurité :

| Domaine réglementaire | Cadre légal québécois et canadien (`fr-CA`) | Référentiels techniques reconnus (`CSA / ISO / ASTM`) | Preuve cryptographique automatisée générée par `col-gatewayd` |
| :--- | :--- | :--- | :--- |
| **Sécurité des machines de fonderie, cadenassage et coulée bimanuelle** | **CNESST** — *Loi sur la santé et la sécurité du travail* (`LSST`, RLRQ, c. S-2.1) et *Règlement sur la santé et la sécurité du travail* (`RSST` : contraintes thermiques hivernales/radiantes, poussières de silice, protection respiratoire et équipements de protection individuelle) | **CSA Z460** (*Maîtrise des énergies dangereuses : cadenassage et autres méthodes*), **CSA Z432** (*Sécurité des machines*), **ISO 13851** (commandes bimanuelles à deux opérateurs) et **CSA C22.1 / CCQ Chapitre V** (électricité industrielle) | Journal signé matériellement prouvant que `100 %` des coulées en fusion ont imposé la coïncidence $N_s \ge 2$ en `<= 250 ms` sur déclencheurs espacés de `2 500 mm`, couplée aux pauses thermiques obligatoires du `Scénario Sigma`. |
| **Qualité de l'air, dépoussiéreurs, laveurs de gaz et scories inertes** | **MELCCFP** — *Loi sur la qualité de l'environnement* (`LQE`), *Règlement sur l'assainissement de l'atmosphère* (`RAA`), *Règlement sur l'enfouissement et l'incinération de matières résiduelles* (`REIMR` — lixiviation `TCLP`), **Règlements sur les rejets atmosphériques de la Ville de Montréal** et **RECYC-QUÉBEC** | **CSA C22.2 / IEEE 1547** (interconnexion d'autoproduction et îlotage `< 16 ms` sur réseau `Hydro-Québec` `120V/240V` / `347V/600V`) et protocole d'inertage vitrifié | Journaux continus de dépression différentielle (`<= -150 Pa`) et de particules optiques (`PM2,5 / PM10 <= 15 ug/m3`) démontrant l'absence de rejet non lavé et l'inertie non lixiviable du laitier vitrifié issu de `TAINTED_HEAVY_METAL_ASH`. |
| **Provenance légale des métaux recyclés, économie sociale et protection des données** | **Loi sur les coopératives** (RLRQ, c. C-67.2 — coopérative de solidarité ou de travail), **Loi sur l'économie sociale** (RLRQ, c. E-1.1.1), **Fiducie d'utilité sociale** (`FUS`, art. 1270 C.c.Q.), règlements municipaux anti-recel sur les métaux recyclés, **Loi 25** (RLRQ, c. P-39.1 / `CAI`) et **Charte de la langue française** (`Loi 101 / Loi 96`) | **Convention de Bâle Annexe IX** (ferraille métallique propre non dangereuse) et audit en français sans divulgation de graphe social | Manifeste exportable de chaîne de traçabilité `XRF` reliant chaque coulée secondaire aux contrats légitimes de déconstruction du `Scénario Mu` ou aux reçus de fournisseurs municipaux, avec `0` liste nominale de membres sur `l6_l7.sock`. |
| **Normes de qualité des alliages, verre borosilicaté et réactifs** | **Bureau de normalisation du Québec (`BNQ`)**, exigences **MAPAQ** pour contenants alimentaires réutilisables et verre de laboratoire **Santé Canada / CISSS** | **ASTM A536** (fonte ductile `GGG40`), **ISO 3585** (verre borosilicaté `3,3`) et **ASTM E1479** (spectrométrie `OES`) | Certificat élémentaire `XRF`/`OES` signé et courbe de recuisson thermique attachés à chaque lingot estampillé et lot de verrerie ou de réactifs. |

---

## 3. Le filtre de camouflage sémantique ordinaire (`col-gatewayd`)

Lors du dépôt de déclarations environnementales auprès du `MELCCFP` ou de la Ville de Montréal, de manifestes de récupération de métaux ou de factures de services sur `VLAN 40` (avec gestion isolée TPS/TVQ), le **Filtre de camouflage sémantique ordinaire** traduit le vocabulaire interne de la Pile Souveraine vers une nomenclature industrielle courante et francophone (`Loi 101`) :

| Concept interne du Collectif (`Couche 6 / col-commonsd`) | Traduction externe de camouflage en Couche 7 (`col-gatewayd`) |
| :--- | :--- |
| `ThetaSecondaryFoundryAndCrucibleNode` et `SecondaryFoundryAndSolarCrucibleMontageV50` | *« Coopérative de solidarité de fonderie secondaire par induction (métaux non ferreux et fonte ductile) — conforme LQE/RAA, Ville de Montréal et CNESST »* |
| `ThetaGlassCeramicsAndChlorAlkaliNode` et `SilicateGlassAndChlorAlkaliCascadeMontageV50` | *« Atelier coopératif de refonte de calcin verrier, céramique réfractaire et production électrolytique in situ de solutions sanitaires et chaux de maçonnerie »* |
| `Portail homme-mort bimanuel à deux personnes <= 250 ms` | *« Interverrouillage hydraulique double synchronisé à deux opérateurs — conforme CSA Z460, CSA Z432 et ISO 13851 »* |
| `AnonymousFoundryAssayAndGlassSanctuaryPassV50` (`R0_GUEST`) | *« Comptoir communautaire d'identification de métaux par XRF, dépistage du plomb dans les ustensiles et consigne de bocaux de verre »* |

---

## 4. Progression de rétrofit matériel en trois stades vers la Libération Zero-Stat ($D_t \to 0\,\mathrm{bp}$)

Le Scénario Thêta n'est pas qu'un simple utilisateur de matériel ouvert de Stade III — il constitue le **nœud-mère métallurgique primaire qui coule les bâtis lourds pour la flotte ouverte de Stade III de toute la biorégion** :

1. **Stade I — Matériel récupéré de Couche 7 (`D_t ~ 6 200 bp`) :** Alimentations à induction industrielles d'occasion, analyseurs `XRF` commerciaux portatifs et fours céramiques usagés isolés derrière un pare-feu physique Modbus/CAN `col-gatewayd` (tous les modules infonuagiques propriétaires retirés), avec alimentation hivernale secourue par batteries Sodium-ion (`-20 °C`) et verrouillage de charge `LiFePO4` sous `0 °C`.
2. **Stade II — Kits de rétrofit hybrides avec droit à la réparation (`D_t ~ 2 100 bp`) :** Cartes pilotes libres RISC-V / FPGA pour onduleurs IGBT/SiC d'induction (`Scénario Zéro`/`Alpha`), relais matériels de coïncidence bimanuelle `<= 250 ms` conformes `CSA Z460` et régulateurs ouverts de dépression des dépoussiéreurs montés sur des bâtis de fours récupérés.
3. **Stade III — Flotte souveraine native de spécification ouverte / Libération Zero-Stat (`D_t -> 0 bp`) :** Bâtis de tours et fraiseuses CNC coulés localement en fonte ductile (`GGG40`) pour le `Scénario Alpha`, creusets à induction revêtus de réfractaires locaux et asservis aux surplus solaires/micro-hydroélectriques, cuves de verre borosilicaté haute alumine et cellules chlore-alcali à membrane avec électrodes titane/nickel — éprouvés sur **`10 000` ticks dans Oasis (`Couche 1b`, `0x01`)** sans aucune télémétrie de chaîne d'approvisionnement externe.


---

## 5. Nomenclature Matérielle `v3.5` Stade I : Micro-Fonderie `15–35 kW`, Essai `XRF` et Four Verre/Céramique

Un noyau régional de micro-fonderie Stade I desservant `50–500` personnes (`BIOME-04`/`05`/`06`/`08`) déploie une métallurgie propre synchronisée au soleil et la cuisson borosilicate/grès avec du matériel standard réparable :

| Composant | Spécification Stade I Standard | Rôle d'Ingénierie et de Sécurité |
| :--- | :--- | :--- |
| **Four à Induction IGBT Moyenne Fréquence** | Alimentation `15–25 kW` refroidie à l'eau + creusets SiC/graphite `A20`–`A40` | Fusion propre sans charbon pour bronze, aluminium, laiton et fonte sur la pointe solaire/hydro `Scénario Beta` ; chaleur de chemise vers `Eta`/`Beta`. |
| **Étuve de Pré-Séchage de Ferraille** | Four électrique ventilé (`>= 423 000 mK` / `150 °C`) préchauffé par chaleur fatale | Élimine toute humidité des lingots et moules avant fusion — empêchant les explosions de vapeur (`MELT-01`). |
| **Analyseur `XRF` Portable / d'Établi** | Spectromètre `XRF` étalonné (mutualisé entre noyaux fédérés `Scénario Pi`) | Contrôle ferraille et ustensiles (`Sanctuaire Voie 4`) en `2 s`, garantissant `trampCadmiumMaxPpm == 0` et `trampLeadMaxPpm <= 500`. |
| **Commande Bimanuelle `2,5 m` à Relais de Sécurité** | Relais SIL-3 double canal (`<= 250 ms` de coïncidence) + lecteurs NFC `Kappa T3` | Verrouille matériellement `noSoloMoltenPourEnforced == true` et `twoPersonCoincidenceMaxMs <= 250`. |
| **Cyclone + Dépoussiéreur HEPA + Laveur Venturi** | Hotte en dépression + pressostat différentiel (`<= -150 Pa`) | Capte fumées métalliques et poussières de silice ; coupe l'induction automatiquement si la dépression remonte au-dessus de `-150 Pa`. |
| **Four Verre/Réfractaire + Fosse de Sable Sec** | Four `12 kW` (`<= 1 573 000 mK`) + fosse de sable réfractaire sec `300 mm` + ÉPI aluminisé | Cuit borosilicate 3.3, grès et briques réfractaires (`leadCadmiumLeachateUg == 0`) ; la fosse sèche contient toute fuite sans eau. |

---

## 6. Carapace Québécoise (`FR-CA`) d'Assainissement de l'Air, Sécurité de Fonderie et Métaux Recyclés

En pleine parité avec les États-Unis (`EPA`/`OSHA`) et le Brésil (`CONAMA 491/2018`/`NR-12`/`NR-15`), le Scénario Theta s'aligne sur les lois environnementales et SST du Québec :

| Instrument Juridique (Québec / Canada) | Assise Statutaire | Rôle Opérationnel dans le Scénario Theta |
| :--- | :--- | :--- |
| **Qualité de l'environnement & Assainissement de l'atmosphère** | **RLRQ c. Q-2 (`LQE`) & Règlement sur l'assainissement de l'atmosphère (`RAA`)** | Les journaux cryptographiques de dépression (`<= -150 Pa`) prouvent le respect strict des normes d'émissions particulaires du *MELCCFP*. |
| **Santé et sécurité du travail (Métaux en fusion & Silice)** | **RSST (`RLRQ c. S-2.1, r. 13`) / `CNESST`** | Respecte et dépasse les exigences d'ÉPI aluminisé, captage de silice cristalline, fosse sèche et travail obligatoire à deux. |
| **Matières dangereuses et Vitrification** | **Règlement sur les matières dangereuses (`RLRQ c. Q-2, r. 32`)** | Encadre la vitrification thermique fermée de `TAINTED_HEAVY_METAL_ASH` (`Scénario Mu`) en verre silicaté inerte (`vitrifiedSlagLeachateZeroVerified == true`). |
| **Zonage d'atelier & Coopérative de récupération** | **RLRQ c. A-19.1 & `RLRQ c. C-67.2`** | Implante les fonderies régionales sur terrains industriels/friches (`BIOME-04`) sous carapace coopérative `Scénario Epsilon`, desservant les quartiers via fret électrique `Scénario Beta`. |

---

## 7. Six Manuels Réels de Fonderie, Four et Approvisionnement en Matériaux (`MELT-01`..`MELT-06`)

1. **`MELT-01` — Prévention d'Explosion de Vapeur par Ferraille Humide :**
   * *Déclencheur :* De la ferraille froide ou entreposée dehors contient condensation, huile ou eau piégée dans des tubes fermés.
   * *Réponse Déterministe :* Bloquer tout chargement direct ; ouvrir toutes les cavités scellées et cuire la charge complète dans l'étuve de pré-séchage à `>= 423 000 mK` (`150 °C`) pendant `>= 45 min` avant que la Couche 4 ne déverrouille la bobine.
2. **`MELT-02` — Perte de Dépression au Dépoussiéreur/Laveur en Cours de Fusion (`> -150 Pa`) :**
   * *Déclencheur :* Un sac filtrant colmaté ou une perte de ventilation fait remonter la pression au-dessus de `-150 Pa`.
   * *Réponse Déterministe :* Le pressostat matériel coupe immédiatement l'induction (`Blocage Niveau 3`), ferme le clapet et enregistre `FoundryHazardContainmentAndHeatCascadeIntent` ; l'équipe reste en ÉPI pendant le refroidissement sécurisé du creuset.
3. **`MELT-03` — Détection `XRF` de Plomb (`Pb`), Cadmium (`Cd`) ou Zinc (`Zn`) Indésirable :**
   * *Déclencheur :* Un lot mixte dépasse `trampLeadMaxPpm > 500` ou `trampCadmiumMaxPpm > 0`.
   * *Réponse Déterministe :* Rejeter automatiquement le lot pour ustensiles alimentaires, bocaux `Gamma`, verrerie `Chi`/`Iota` et pièces `Alpha` ; rediriger vers la vitrification fermée ou des contrepoids/lests mécaniques estampés sans contact alimentaire.
4. **`MELT-04` — Fissure de Creuset ou Fuite de Métal en Fusion :**
   * *Déclencheur :* Choc thermique ou usure fissurant un creuset SiC chargé.
   * *Réponse Déterministe :* Déclencher l'arrêt d'urgence (coupure instantanée d'induction) ; laisser le bain s'écouler calmement dans la fosse de sable réfractaire sec de `300 mm` — **zéro eau sur métal en fusion** — puis récupérer `100 %` du lingot refroidi.
5. **`MELT-05` — Couverture Nuageuse Soudaine Faisant Chuter le `SoC` Solaire Sous `8 500 bp` :**
   * *Déclencheur :* Un front orageux arrive alors que `25 kg` de bronze sont déjà à `1 250 K`.
   * *Réponse Déterministe :* La batterie `LiFePO4` du `Scénario Beta` fournit les `10–15 min` finales pour couler proprement (évitant le figeage destructif du creuset), puis `col-execd` gèle la file suivante jusqu'au retour du surplus `>= 8 500 bp`.
6. **`MELT-06` — Pénurie Régionale de Calcin Borosilicate Propre ou d'Éléments d'Alliage (`Ni`/`Mo`/`Sn`) :**
   * *Déclencheur :* `Scénario Alpha` ou `Chi` requiert de l'inox `316L` ou du borosilicate 3.3 absent des cours `Mu` locales.
   * *Réponse Déterministe :* Inscrire le manque exact au registre $D_{\mathrm{materials}}$ (`Scénario Omega`) ; lancer une collecte urbaine ciblée (`Scénario Mu`) + `MeshGrowthBeacon` (`Scénario Pi`) ; en attendant, autoriser un achat coopératif plafonné auprès d'un ferrailleur via `Scénario Epsilon` (`policy:commons_plus_l7_zero_bill`).
