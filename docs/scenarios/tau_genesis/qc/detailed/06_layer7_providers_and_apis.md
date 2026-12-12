# 06 — Interfaces Couche 7, capteurs Stade I, protection des prestations et carapace civiliste québécoise (`l6_l7.sock` / `col-adversaryd`) (`SCN-TAU-GENESIS`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture à double membrane d'une maison-graine à Montréal / Québec (`Lot 402`)

Parce qu'une maison-graine ou un triplex d'accueil du Scénario Tau démarre au **Jour 0 dans une ruelle verte existante de Montréal ou un rang rural québécois**, il dialogue avec le monde hérité à travers deux frontières rigoureusement étanches :
1. **La frontière physique des interfaces non invasives Couche 2 (`Matériel récupéré Stade I`, `D7`) :** Enveloppe réfrigérateurs, congélateurs coffres, chauffe-eau, thermopompes grand froid `R290` et le panneau électrique général `120V/240V 60 Hz` (`9 600 000 mW`) au moyen de capteurs externes à isolation galvanique (pinces ampèremétriques `CT-clamp`, thermocouples de surface, têtes optiques de compteur et relais statiques `SSR`), tout en gardant physiquement coupées les radios Wi-Fi commerciales de « maison connectée ».
2. **La frontière externe de la carapace Couche 7 (`l6_l7.sock` $\to$ `col-adversaryd` sur `VLAN 40`) :** Gère la conciliation résiduelle Hydro-Québec / taxes municipales de la **Fiducie d'utilité sociale (`FUS`, *art. 1270 C.c.Q.*)** (`Phi_t -> 0 CAD`), les achats groupés (`GPO`) d'aides techniques en complément de la `RAMQ`/`OPHQ`, l'insaisissabilité des prestations sociales et la protection juridique associative — en appliquant l'**invariant d'inexistence structurelle de liste de membres** (*Charte québécoise art. 3 & 5*, *Loi 25*, *RLRQ, c. P-39.1*).

---

## 2. Catalogue des interfaces Couche 7, capteurs et boucliers statutaires

### 2.1 Catégorie A — Capteurs Jour 0 sur appareils Stade I et ponts compteurs `Hydro-Québec` / municipaux

| Appareil / Compteur hérité | Interface Couche 2 / Pont de protocole | Évolution (`Stade I` $\to$ `Stade II/III`) et démontage |
| :--- | :--- | :--- |
| **Panneau général domestique (`120V/240V 60 Hz`, `40 A–200 A`, conforme `CSA C22.1` / `CCQ Chapitre V`)** | Carte CAN à **pinces ampèremétriques ouvrantes (`CT-Clamp`)** (`ESP32-C6` / `STM32` sous Zephyr RTOS vers `col-telemetryd`), échantillonnant puissance (`mW`) et exergie (`uJ`) à `1 000 Hz`. | **Genèse :** Applique le plafond `9 600 000 mW` du bail `EnvelopingBoundaryLeaseV50`.<br>**Déclassement (Porte 4) :** Déclipsée en 60 secondes sans modification permanente du câblage du bâtiment. |
| **Réfrigérateurs, congélateurs coffres, chauffe-eau et batteries hivernales** | Sondes inox externes **DS18B20 / PT1000** (résolution `1 mK`) + **relais statique SSR zéro-passage** (`Stade I`) + coupure matérielle stricte de charge `LiFePO4` sous `<= 0,0 °C` (`273 150 mK`, relais sur accumulateurs Sodium-ion `-20 °C`). | **Évolution (`D7`) :** Remplacés lors de l'évolution par des **kits de rétrofit Droit à la réparation Stade II** (cartes RISC-V ouvertes fabriquées avec `Alpha`/`Pi`), supprimant les pannes surprises en plein hiver. |
| **Compteurs intelligents `Hydro-Québec` / aqueduc (`IEEE 2030`, `OpenADR`, tête optique `IEC 62056-21` / interface d'autoproduction `CSA C22.2` / `IEEE 1547`)** | • Tête optique infrarouge locale posée sur le cadran du compteur (zéro dépendance infonuagique)<br>• Rapprochement en lecture seule de l'option de mesurage net / autoproduction Hydro-Québec dans `col-adversaryd` (`Scénario Epsilon`) | Permet de rapprocher les factures résiduelles (`Phi_t`) tout en préparant l'îlotage `< 16 ms` (`Scénario Upsilon`) et en réduisant l'importation réseau ($D_{\mathrm{energy}} \to 0$). Clôturé par relevé final à la **Porte 5**. |

---

### 2.2 Catégorie B — Approvisionnement et fabrication d'aides techniques (`GPO`, `RAMQ`/`OPHQ` et matériel libre)

| Fournisseur / Canal | Contrat API / Protocole (`l6_l7.sock`) | Règle inviolable de permanence en $R_0$ |
| :--- | :--- | :--- |
| **Achats groupés coopératifs `GPO` + catalogues ouverts (`OpenAT` / `MakersMakingChange`) + programmes `OPHQ` / `RAMQ` / `CLSC`** | • `POST /api/v1/gpo/orders` (Achat consolidé via `Scénario Epsilon` de cellules braille rafraîchissables, moteurs sans balais pour fauteuils roulants, puces DSP auditives et écrans mats de `CAA`)<br>• Ingestion directe des plans CAO/micrologiciels dans les bibliothèques hors ligne `Alpha`/`Zéro` | Dès qu'une aide technique est remise ou usinée pour une personne, `col-commonsd` verrouille `"a11y:r0AssistiveEquipmentPermanenceLocked": true`. Le bien est **retiré définitivement de l'inventaire commun** et titré à vie à son utilisateur en $R_0$ — même lors de la **Porte 2 du déclassement**. |

---

### 2.3 Catégorie C — Fonds fiduciaire privé non custodial $R_0$, réserve « Passe-Libre » et protection `LNT` / `OPHQ` / `RRQ` / `RQAP`

De nombreux voisins Voie 1 et co-gardiens Voie 2 — qu'ils touchent des rentes ou prestations (`RRQ`, `OPHQ`, aide de dernier recours) ou exécutent des mandats externes encadrés via le `Scénario Epsilon` sous la *Loi sur les normes du travail* (`LNT`) et les conventions syndicales — nécessitent une frontière financière personnelle souveraine :

| Régime juridique, social et salarial (Québec) | Interface statutaire dans `col-adversaryd` et enclave $R_0$ | Contrôles constitutionnels non custodiaux et anti-servitude |
| :--- | :--- | :--- |
| **Fonds fiduciaire privé souverain en $R_0$, outil personnel non custodial de gestion patrimoniale et réserve « Passe-Libre » (`R0PersonalFiatVaultAndStatutoryComplianceIntent`)** | • Moteur local en $R_0$ (`r0:local_only`) relié au compte personnel de la personne (*Caisse Desjardins* ou banque personnelle) via *Paiements Canada* / ISO 20022 autorisé par le titulaire<br>• Versement direct au Fonds privé $R_0$ des salaires conformes `LNT` (*RLRQ, c. N-1.1*) et conventions syndicales (`statutoryMinimumWageAndUnionFloorCompliant == true`)<br>• Garde privée en $R_0$ des permis d'ordres (`OIQ`, `OAQ`, `CMQ`, `OIIQ`, `Barreau`, cartes `CCQ` de la construction, `r0CivilLicensePublicGraphExposureCount == 0` via `Scénario Kappa`) | **1. Non-garde absolue et responsabilité fiduciaire nulle (`r0PersonalFiatCustodyByCollectiveForbidden == true`, `collectiveFiduciaryLiabilityZero == true`) :** Le Collectif ne prend jamais garde des fonds personnels $R_0$. Tel un logiciel de gestion personnelle, l'outil exécute exclusivement les règles fixées par la personne (retenues `RRQ` / `RQAP` / `Revenu Québec`, contribution volontaire `Phi_t`, épargne).<br>**2. Minimalité commerciale vs réserve « Passe-Libre » (`layer7FreePassPersonalBufferEnabled == true`, `indenturedServitudeAndFinancialLockInBanned == true`) :** Protège contre toute captivité financière et assure à chacun de circuler librement hors du nœud. |
| **Prestations québécoises et canadiennes : `Aide financière de dernier recours` (*RLRQ, c. A-13.1.1*), `OPHQ`, `RAMQ`, `RRQ` / `Retraite Québec` et `RQAP`** | • Isolation stricte en $R_0$ des comptes personnels recevant rentes, prestations `OPHQ`/`Aide sociale` ou `RQAP`, sans aucun mélange avec la coopérative<br>• Production d'attestations claires de partage coopératif / logement hors-marché en `FUS` (*art. 1270 C.c.Q.*) pour éviter toute requalification erronée de revenu | **1. Insaisissabilité absolue en $R_0$ :** Les prestations publiques appartiennent à `100 %` à l'individu en $R_0$.<br>**2. Zéro dénaturation du seuil de ressources :** Les écritures internes non financières en Couche 3 (`BCC` et Preuve de Garde) n'ont ni valeur marchande en `CAD` ni convertibilité. |

---

### 2.4 Catégorie D — Vie privée associative (*Charte québécoise*, *Loi 25*), sécurité (art. 1974.1 C.c.Q.) et partage alimentaire (`MAPAQ`/`RCCQ`)

| Domaine défensif | Cadre légal québécois et mise en œuvre technique | Vérification à la Porte 5 du déclassement |
| :--- | :--- | :--- |
| **Inexistence structurelle de liste de membres** | • **`Charte des droits et libertés de la personne` (*RLRQ, c. C-12*, art. 3 liberté d'association et art. 5 vie privée)** + **`Charte canadienne` (art. 2d)**<br>• **`Code civil du Québec` (*art. 2186, 2267–2279 C.c.Q.*) / OBNL Partie III (*RLRQ, c. C-38*)**<br>• **`Loi 25` (*RLRQ, c. P-39.1*, surveillance `CAI`)** | `col-kmsd` et `col-commonsd` sont empêchés architecturalement d'exporter listes nominales, graphes `did:peer` ou décomptes Voie 4 sur `l6_l7.sock`. `col-adversaryd` certifie (`zeroOutboundMemberRosterVerified == true`) qu'aucune table de membres n'a existé en `VLAN 40`. |
| **Refuge sécuritaire (art. 1974.1 C.c.Q.), animaux compagnons (art. 898.1 C.c.Q.) et cuisines collectives (`MAPAQ` / `RCCQ`)** | • **art. 1974.1 C.c.Q.** (résiliation immédiate du bail pour violence conjugale ou agression sexuelle) appuyant la sortie unilatérale `< 500 ms` vers les suites Voie 4 (`R0_GUEST`)<br>• **art. 898.1 C.c.Q.** (statut d'être sensible des animaux compagnons) garantissant zéro séparation en refuge<br>• **Cuisines collectives (`RCCQ`) et partage non marchand sous *Loi sur les produits alimentaires* (`MAPAQ`, *RLRQ, c. P-29*)** | Protège l'armoire à gamelles du vestibule (`Voie 1`) et les refuges d'urgence (`Voie 4`) contre toute assimilation erronée à de l'hôtellerie ou restauration commerciale. |
| **Migration souveraine, portabilité du sanctuaire et confidentialité des documents en $R_0$ (`SovereignMigrationAndSanctuaryAnchorIntent` et `R0MigrationAndIdentityPortabilityVaultV50`)** | • **Québec & Canada :** *Déclaration universelle des droits de l'homme* (art. 14), *Loi sur l'immigration et la protection des réfugiés* (`LIPR`), cadres québécois **`MIFI` / `CSQ` / `PEQ` / `IMP`** et droits universels du travail **`CNESST` / `LNT`** (*RLRQ, c. N-1.1*), plus la non-divulgation associative protégée par la **`Charte québécoise`** (art. 3 & 5) et la **`Loi 25`** (*RLRQ, c. P-39.1*) — couvrant la portabilité des corridors internationaux (p. ex. Brésil $\leftrightarrow$ Montréal)<br>• Délègue tout parrainage légal de permis de travail, régularisation `MIFI`/`CSQ`, traduction assermentée (`OTTIAQ`) et orientation vers les cliniques juridiques communautaires montréalaises (*Clinique juridique itinérante*, *TCRI*) strictement à la carapace coopérative isolée du `Scénario Epsilon` sur `VLAN 40` (`CrossBorderCooperativeMobilityAndVisaCarapaceIntent`) | Applique `immigrationStatusBlindBaselineVerified == true` (`10 000 bp` de `B_baseline` sans égard aux papiers) et `immigrationStatusPublicGraphExposureCount == 0` — gardant passeports, visas, `CSQ`, permis de travail/études et dossiers d'asile `100 %` chiffrés sur la clé de poche $R_0$ *local-first* du migrant, avec zéro garde par les serveurs du Collectif et droit unilatéral de destruction. |


---

## 3. BOM Stade I du sanctuaire intime $R_0$ (zéro serrure infonuagique, zéro télémétrie intérieure) (`v3.5`)

| Composant de frontière intime | Spécification Stade I sur étagère | Rôle constitutionnel |
| :--- | :--- | :--- |
| **Pêne mécanique en laiton + Loquet de sanctuaire** | Cylindre physique à clé de laiton + verrou bois/laiton du `Scénario Sigma` (`0` serrure Wi-Fi/nuage) | Garantit qu'aucun administrateur, comité ou application ne peut ouvrir ni journaliser l'accès à une chambre privée $R_0$. |
| **Lecteur de poche `R0` (`LocalFirstR0PersonalPocketDriveV50`)** | Boîtier NVMe USB-C/NFC chiffré matériel (`256 Go–1 To`) avec interrupteur de protection et effacement instantané | Garde primaire des journaux, dossiers cliniques/immigration, photos privées et `R0ChosenKinContinuityDirectiveV50`. |
| **Trousse acoustique et coupe-caméra/micro matériel** | Bas de porte acoustique chanvre/laine (`<= 300 cB`) + interrupteurs physiques caméra/micro | Impose zéro télémétrie intérieure (`track2InteriorInfillTelemetryEnabled == false`, `zeroCommonsIndexingOfR0VaultVerified == true`). |

* **Carapace statutaire québécoise de l'intime (`qc/`) :** Ancre l'inviolabilité de $R_0$ dans la ***Charte des droits et libertés de la personne*** (`art. 5` *respect de la vie privée*, `art. 7` *demeure inviolable*), la **`Loi 25`**, la non-confiscation des prestations (`RRQ`, `RAMQ`, `Aide sociale`), ainsi que le **`Testament` et le `Mandat de protection`** compilés via ***Égide*** (`Scénario Épsilon` `SHELL-01`/`03`) protégeant proches choisis et animaux compagnons.

---

## 4. Six manuels de résistance des frontières intimes et contre l'effacement des proches choisis

| Crise intime réelle | Protocole protecteur immédiat | Invariant vérifié |
| :--- | :--- | :--- |
| **1. Voisins intrusifs jugeant la chambre ou la vie en solo** | Invoque le **Théorème de la frontière stricte de la démocratie** (`unanimousVoteCannotPierceR0Sanctuary == true`) ; dirige le conflit vers `Scénario Psi` (*Lumière du Porche*) sans exposer l'intérieur $R_0$. | `soloLivingDignityParityVerified == true`. |
| **2. Rupture amoureuse ou de colocation sous un même toit** | 1 geste sur **« Fermer la valve / Tout révoquer »** coupe aussitôt les partages `R0 -> R1` ; le relais `Omicron`/`Zeta` évite toute expulsion à la rue et préserve `100 %` des effets personnels, animaux et Passe-Libre. | `r0PersonalPossessionsConfiscationBanned == true`. |
| **3. Hospitalisation soudaine ou décès précoce (Anti-effacement)** | Quorum `3-sur-5` d'amis de confiance + `Scénario Phi` (*Pierre de l'Âtre*) descellent `R0ChosenKinContinuityDirectiveV50` appuyé par testament/mandat ***Égide*** (`Épsilon`), empêchant des proches éloignés ou abusifs d'effacer la parenté choisie ou de saisir animaux et souvenirs. | `chosenKinHeritageErasureBlocked == true`. |
| **4. Téléphone ou portable volé / saisi** | Comme ***Œil Intérieur*** / ***Le Seuil*** n'écrit `0` octet sur la mémoire flash mobile, l'appareil volé ne révèle aucun coffre ; les amis `3-sur-5` renouvellent les clés en `< 15 min`. | `zeroCommonsIndexingOfR0VaultVerified == true`. |
| **5. Pression sociale pour collectiviser épargne ou objets chers** | Verrou constitutionnel interdisant toute cession involontaire d'actifs ou achat de voix (`Scénario Oméga` verrou anti-secte). | `r0PersonalFiatCustodyByCollectiveForbidden == true`. |
| **6. Départ volontaire propre vers la Couche 7** | La personne repart avec `100 %` de son lecteur `R0`, matériel d'assistance, souvenirs, animaux et Passe-Libre sans pénalité ni mise au ban. | `indenturedServitudeAndFinancialLockInBanned == true`. |

---

## 5. Carapace Statutaire Québec (`FR-CA`) de ***Passerelle*** (*Waystation*) — Adhésion Sécuritaire en Immigration, Démission Coopérative et Sortie de Sécurité (`v3.5`)

Couplée au `Scenario Epsilon` (*Aegis*), ***Passerelle*** relie l'adhésion et le départ aux cadres statutaires québécois et canadiens :

1. **Évaluation Sécuritaire en Immigration et Non-Exposition (`IRCC`, `MIFI` et *Registraire des entreprises — REQ*) :** Avant d'inscrire un nouveau résident comme administrateur de coopérative, dirigeant ou travailleur rémunéré, `Epsilon` effectue une évaluation confidentielle strictement en $R_0$ (`immigrationRiskAssessmentCompleted == true`, `immigrationStatusNeverStoredInR2Ledger == true`). Les personnes sous permis de travail fermé, plafond d'heures d'études, demande d'asile ou statut précaire empruntent `SAFE_IMMIGRATION_CARAPACE_PATH`—bénéficiant d'une pleine dignité civique interne sans exposition publique au `REQ` ni risque de travail non autorisé. Au départ, `Epsilon` signale les délais obligatoires de changement d'adresse `IRCC`/`MIFI` et préserve les preuves de présence physique avant de clore les dossiers.
2. **Démission Coopérative et Remboursement des Parts (*Loi sur les coopératives*, `RLRQ, c. C-67.2`, art. 55–57 et *Loi sur les compagnies*, Partie III) :** Le départ unilatéral génère un avis écrit conforme et déclenche le remboursement à 100 % des parts de qualification ou privilégiées volontaires via la réserve `>= 1500 bp` d'`Omega` (`zeroExitPenaltyOrForfeitureVerified == true`).
3. **Résiliation de Bail pour Sécurité Urgente (`C.c.Q. art. 1974.1` et *Tribunal administratif du logement — TAL*) :** Lorsque `urgentSafetyImmediateExit == true` (`0 h`), *Aegis* prépare l'avis statutaire `C.c.Q. art. 1974.1` (violence conjugale ou sexuelle) et orchestre le relais immédiat vers *Refuge* (`Upsilon`).
4. **Effacement des Données Post-Départ (*Loi 25*) :** Les intendants qui partent exercent la désindexation complète *Loi 25* des registres administratifs locaux d'`Epsilon` tout en conservant leurs reçus chiffrés en $R_0$.

---

## 6. Sept Guides Opératoires d'Arrivée et de Départ (`WAY-01`..`WAY-07`)

| Code | Déclencheur de Terrain | Réponse Déterministe du Protocole |
| :--- | :--- | :--- |
| **`WAY-01`** | **Intendant Épuisé ou Endeuillé Clique sur Départ** | *Passerelle* affiche la **Bifurcation Dormance vs Départ** (`dormancyDistinctFromDepartureEnforced == true`)—offrant une pause sans culpabilité (`DORMANT_MEMBER`, gardant siège $B=1$ et logement) s'il souhaite rester, ou un déliement propre s'il part vraiment. |
| **`WAY-02`** | **Intendant Partant Détient une Part `FROST` ou des Clés Critiques d'Atelier** | `Pi` exécute automatiquement la rotation des clés/quorum et le transfert des rôles en `<= 72 h` (`keyAndCustodyGraceRolloverMaxHours <= 72`)—aucune prise d'otage ni culpabilisation sur le fait d'être « la seule personne à avoir la clé ». |
| **`WAY-03`** | **Un Partenaire Quitte un Logement Partagé Pendant que l'Autre Reste** | `Xi`/`Zeta`/`Omicron` *Kindred* délient l'appartenance et les obligations de la personne qui part sans évincer le partenaire restant, sans confisquer de biens personnels ni inspecter les intérieurs `R0_INTERIOR_DARK` Voie 2. |
| **`WAY-04`** | **Sortie de Sécurité Personnelle Urgente (Voie Rapide `0 h`)** | Un geste déclenche le déliement immédiat `0 h`, la rotation des clés `Rho`, l'avis statutaire `C.c.Q. art. 1974.1` (`Epsilon`) et le relais vers *Refuge* (`Upsilon`)—zéro préavis à l'agresseur présumé. |
| **`WAY-05`** | **Migration Biorégionale vers un Nœud Frère** | `Epsilon` émet un **Dossier de Migration vers Nœud Frère** avec badges `BBS+` *Guildmark* (`Kappa`), dossier santé chiffré `Chi` et ancres d'amitié *Kindred* (`Omicron`) pour que le déménagement ne brise jamais les amitiés choisies. |
| **`WAY-06`** | **Retour Propre vers la Vie en Couche 7** | Zéro interrogatoire ni honte ; remboursement à `100 %` des parts volontaires via le plancher `>= 1500 bp` d'`Omega` ; reçu signé de décharge juridique `Epsilon` ; Pulpeur Aveugle `< 60 s` optionnel (`Iota`) ; `zeroRetaliatoryDepartureBlacklistVerified == true`. |
| **`WAY-07`** | **Intendant sous Contrainte de Visa, Permis, Asile ou Statut Précaire (Arrivée ou Départ)** | `Epsilon` mène une évaluation confidentielle en $R_0$ (`immigrationStatusNeverStoredInR2Ledger == true`). À l'arrivée, active `SAFE_IMMIGRATION_CARAPACE_PATH` (pleine voix interne, zéro exposition au `REQ` ni travail non autorisé). Au départ, coordonne les délais d'adresse `IRCC`/`MIFI` et la continuité des preuves de résidence avant de clore les registres Couche 7. |
