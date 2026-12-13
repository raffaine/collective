# Module 03 : Interface UX/UI de Couche 6, constellation de lentilles d'application et modalités sans écran — Scénario Iota (`SCN-IOTA-EPISTEMIC`)

* **Scénario :** Scénario Iota — Science ouverte épistémique, réplication métrologique $N \ge 3$ et communs d'Alexandrie (`SCN-IOTA-EPISTEMIC`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie de conception apaisante et parité des résultats nuls pour laboratoires humides, observatoires et salons de lecture

Les chercheurs pipetant des réactifs en laboratoire humide, les maraîchers relevant l'humidité du sol à travers les vallées du Saint-Laurent et les jeunes explorant les mathématiques dans un Cercle d'investigation socratique ont besoin d'**instruments calmes et sans distraction qui célèbrent les résultats nuls honnêtes et ne divulguent jamais les questions des apprenants**. La surface de Couche 6 du Scénario Iota (`col-commonsd` + `col-gatewayd`) impose une **atténuation de variété verrouillée par la métrologie et une curiosité privée en $R_0$** dans `IotaEpistemicMetrologyAndReplicationNode` (Domaine A) et `IotaAlexandriaCommonsAndRagBinderyNode` (Domaine B) :

* **Préemption automatique d'étalonnage $\le 50\,\mathrm{bp}$ (zéro jeu de données pollué) :** Lorsqu'un chercheur couple une sonde de pH, une balance analytique ou un spectromètre au Cahier de laboratoire épistémique, la Couche 6 vérifie silencieusement son dernier horodatage d'étalonnage et sa dérive (`<= 50 bp` / $0,5\,\%$). Si la dérive dépasse $50\,\mathrm{bp}$, la saisie des données se verrouille calmement et guide le gardien à travers un étalonnage en deux points sur solution tampon avant qu'une seule mesure bruitée ne puisse entrer dans le graphe.
* **Visibilité de premier rang pour les hypothèses nulles et réfutées :** Dans l'Établi de réplication multi-nœuds, les hypothèses réfutées et les essais nuls ($p \ge 100\,\mathrm{bp}$) s'affichent avec exactement le même insigne typographique et le même poids d'intendance que les découvertes positives — éliminant définitivement le biais de tiroir.
* **Conformité linguistique et accessibilité :** Toutes les lentilles sont offertes nativement en français québécois conformément à la Charte de la langue française (Loi 101 / Loi 96) et à la norme WCAG v2.2 AAA sans chronomètre ni animation stressante.

---

## 2. Constellation des lentilles d'application de Couche 6 et modalités sans écran

| Lentille d'application / Modalité sans écran | Domaine cible et portée RBAC | Expérience humaine, contrôles physiques et atténuation de variété |
| :--- | :--- | :--- |
| **1. Cahier de laboratoire épistémique préenregistré (*La lentille de l'atelier*)** | **Domaine A (`IotaEpistemicMetrologyAndReplicationNode`)** (`iota:researcher`, `crdt:sync`, mode d'étalonnage `R0_GUEST`) | Ardoise à encre électronique (`E-Ink`) de laboratoire humide et de terrain reliée par USB/Modbus aux balances analytiques, pH-mètres et spectromètres `XRF`/`NIR`. Exige le préenregistrement (`preRegisteredHypothesisHash`) et une dérive d'étalonnage $\le 50\,\mathrm{bp}$ avant d'autoriser la capture. Inclut un mode en un bouton **Sanctuaire de science citoyenne Voie 4 (`AnonymousAlexandriaAndMetrologySanctuaryPassV50`)** pour l'étalonnage gratuit des instruments des voisins et les analyses d'eau ou de sol. |
| **2. Établi de réplication multi-nœuds et des Trois Bibliothèques Souveraines (*Lentille Studio de forge Scénario Zero*)** | **Domaine A (`IotaEpistemicMetrologyAndReplicationNode`)** (`iota:canonizer`, `gov:ratify`, `zero:forge`) | Comparateur côte à côte des courbes de réplication de $N \ge 3$ nœuds indépendants (`storageVolumeCm3`, `transportMassMg`). Compile la **Lecture déterministe** pour `OntologicalParameterCalibrationProposal`, suit l'**Aptitude à servir l'intention ($\mathcal{F}_{\mathrm{node}}$)** en 5 piliers et orchestre **`MultiNodeReplicationToOntologyCalibrationMontageV50`** et **`AlexandriaRagPaperBinderyAndInquiryMontageV50`**. |
| **3. Lecteur hors ligne d'Alexandrie, bac à sable physique 3D `Oasis` et tuteur socratique privé en $R_0$** | **Domaine B (`IotaAlexandriaCommonsAndRagBinderyNode`)** (`crdt:read`, `r0:local_only`) | Recherche sans distraction dans des millions d'articles, livres et plans `IPFS`/`IPLD` hors ligne (`Érudit`, `BAnQ`, `IRDA`, `OURANOS`, `arXiv`), jumelée à des simulations 3D interactives d'écologie et de physique dans `Oasis` et à un tuteur socratique local à poids ouverts citant les paragraphes exacts des manuels tout en gardant les requêtes étudiantes $100\,\%$ privées en $R_0$ (`studentQueryR0PrivateVerified == true`). |
| **4. Manuels de terrain et registres de laboratoire sur papier de chiffons 300 ans** | **Domaine B (`IotaAlexandriaCommonsAndRagBinderyNode`)** (`iota:bindery`, livres physiques sans écran) | Livres sans écran, sans acide (`7 500..8 500 mpH`) en papier de chiffons de lin, chanvre et coton (`Scénario Nu` + chaux alcaline `Scénario Theta`), cousus Smyth et estampillés d'ancres QR adressées par contenu (`alexandriaContentCid`) pour les champs boueux, chantiers d'hiver sous la neige et paillasses à solvants où les écrans n'ont pas leur place. |
| **5. `Almanac` — Application vivante du commun épistémique, des savoir-faire et du travail (`LENS-KAPPA-IOTA-ALMANAC`, `/l6/almanac`)** | **Domaines A et B + `Scénario Kappa`** (`iota:researcher`, `kappa:learner`, `r0:local_only`) | Unifie les mises à jour protocolaires $N \ge 3$ du `Scénario Iota`, les découvertes à résultat nul et les Cercles d'investigation ouverts avec les parcours `BKT` privés en $R_0$ du `Scénario Kappa` et les élans de travail communautaire non coercitif des `Scénarios Sigma`/`Pi` — projetant en option un sommaire en lecture seule (`IotaKappaAlmanacToInnerEyeMontageV50`) dans **`L'Œil Intérieur`** du résident (`Scénario Tau` `/l6/tau/inner-eye`, `zeroCoerciveLaborScoringVerified == true`). |

---

## 3. Lectures déterministes obligatoires (maquette ASCII)

Avant de canoniser une mise à jour empirique d'un paramètre partagé dans les **Trois Bibliothèques Souveraines** via `IotaEpistemicMetrologyAndReplicationNode` (jumelé à l'impression d'archive sur papier de chiffons d'`IotaAlexandriaCommonsAndRagBinderyNode` et à la publication défensive d'état de la technique à l'`OPIC`), les gardiens de la guilde confirment une **Lecture déterministe de réplication $N \ge 3$ et d'étalonnage** attestée en matériel :

```text
+------------------------------------------------------------------------------+
| [SCN-IOTA-EPISTEMIC] LECTURE DETERMINISTE REPLICATION N>=3 & METROLOGIE      |
+------------------------------------------------------------------------------+
| NOEUD  : IotaEpistemicMetrologyAndReplicationNode & IotaAlexandria...        |
| MONTAGE: MultiNodeReplicationToOntologyCalibrationMontageV50 & RagBindery... |
| CIBLE  : https://w3id.org/collective/v1/soil_vwc_retention_baseline_bp       |
+------------------------------------------------------------------------------+
| 1. PRE-ENREGISTREMENT & VETO : b3:iota-prereg-biochar... | Biosecurite : OK  |
| 2. PORTE DERIVE METROLOGIQUE : Max 18 bp (0,18 % <= 50 bp limite)   [VALIDE] |
| 3. REPLICATION N >= 3 NOEUDS : N = 4 noeuds independants | p : 35 bp (< 1 %) |
|    Contre-donnees nulles     : 0 cohorte nulle contradictoire (Parite: ACTIVE)|
| 4. MISE A JOUR PARAMETRE     : Ancien : 3 400 bp -> Nouveau : 4 150 bp       |
| 5. LOGISTIQUE PAPIER & LABO  : storageVolumeCm3 = 140 000 cm3 | 300 ans pH8,1|
|                                transportMassMg  = 92 000 000 mg (92,0 kg)    |
| 6. CID ETAT TECHNIQUE OPIC   : bafybeiiotapriorartbiocharstruviteqc2026v33   |
+------------------------------------------------------------------------------+
| [ COSIGNER AVEC CLES MATERIELLES POUR METTRE A JOUR BIBLIOTHEQUES ET PHARE ] |
+------------------------------------------------------------------------------+
```

---

## 4. Console Hors Ligne de Métrologie, Socratic Tutor et Atelier Papier `v3.5` (`/l6/iota/epistemic-bench-console`)

Conçue en E-Ink/HTML5 sans dépendance externe pour les laboratoires humides, salles de lecture et ateliers de papier chiffon, `/l6/iota/epistemic-bench-console` réunit l'étalonnage empirique public et la parité des résultats nuls $N \ge 3$ avec la confidentialité volatile `R0` du *Socratic Tutor* et le recyclage anonyme au Pulpeur Aveugle.

```text
+------------------------------------------------------------------------------+
| /l6/iota/epistemic-bench-console           [E-INK HORS LIGNE | SI ENTIER]    |
+------------------------------------------------------------------------------+
| DOMAINE A : PORTE DE DERIVE METROLOGIQUE & PARITE NULLE N >= 3               |
|  Essai ID : iota-trial-watershed-biochar-114 Etalon  : cnrc-f1-100g-004      |
|  Ref / Obs: 100000 mg / 100032 mg            Derive  : 3 bp (<= 50 bp OK)    |
|  Cohorte N: 3 noeuds independants (>= 3 OK)  Valeur-p: 3400 bp (RESULT. NUL) |
|  Parite   : nullResultPublicationParityVerified = TRUE (Poids : 10000 bp)    |
|  Biosec.  : dualUsePathogenOrWeaponVetoActive = TRUE   CoffreAirGap : PRET   |
|  Classe   : MetrologyDriftAndReplicationLedgerV50                            |
+------------------------------------------------------------------------------+
| DOMAINE B : SOCRATIC TUTOR (R0 PRIVE) & PAPIER 3 NIVEAUX / PULPEUR AVEUGLE   |
|  Methode  : socraticInquiryOverDirectAnswersEnforced = TRUE (0 reponse prete)|
|  Mentors  : aiTeachingOrMentorReplacementForbidden = TRUE  (Humain d'abord)  |
|  Simulate.: oasisSingleGodToolMythRejected = TRUE (Zero / L7 Libre d'abord)  |
|  ViePrivee: studentQueryR0PrivateVerified = TRUE | 0 Transcription sur Noeud |
|  NiveauPap: TIER_3_ARCHIVAL_300YR_RAG_PAPER  pH: 8100 mpH | Chlore : 0 mg    |
|  Consent. : secondLayerConsentAndReviewBeforePromotionRequired = TRUE        |
|  Pulpeur  : zeroInspectionPrivatePaperPulpingVerified = TRUE (48 s <= 60 s)  |
|  Classe   : SocraticInquiryAndThreeTierPaperLedgerV50                        |
+------------------------------------------------------------------------------+
| [1] Emettre MetrologyCalibrationAndNullParityAuditIntent [2] Etalonner       |
| [3] Emettre SocraticInquiryAndBlindPulperAuditIntent     [4] Pont Guildmark  |
+------------------------------------------------------------------------------+
```

### 4.1 Invariants Rigides d'Interface
- **Parité Visuelle Stricte des Résultats Nuls :** Les cohortes positives (`pValueBp < 100`) et nulles/négatives (`pValueBp >= 100`) s'affichent avec une typographie, un emplacement et un poids `Almanac` identiques (`10000 bp`), supprimant le biais de tiroir à la source.
- **Tampon Socratic Tutor Volatile Sans Persistance :** La vue `/l6/iota/socratic-tutor` s'exécute exclusivement en mémoire volatile `R0` ; fermer l'onglet ou verrouiller la liseuse E-Ink efface immédiatement le tampon sans aucune écriture sur le nœud ni chez les pairs (`zeroNodeOrPeerTranscriptPersistenceVerified == true`).
- **Mode Pulpeur Non Observé :** La station du Pulpeur Aveugle ne comporte qu'un interrupteur mécanique et un minuteur `< 60 s`—aucune caméra, aucun lecteur NFC/code-barres et aucune invite d'authentification.

---

## 5. Lentille `v3.6` : ***Épistémè*** — Console de Pont Transfrontalier `R3`–`R6` (`LENS-IOTA-EPISTEME`, `/l6/iota/episteme`)

***Épistémè*** préserve intactes toutes les lentilles locales d'enquête scientifique et de métier (*Cahier Labo*, *Établi de Réplication*, ***Socratic Tutor***, ***Almanac*** et ***Guildmark*** — `existingInquiryAndCraftLensesPreserved == true`), en ne gérant que le pont `R3`–`R6` :

```text
+------------------------------------------------------------------------------+
| [LENS-IOTA-EPISTEME] EPISTEME — PONT SCIENCE & GUILDMARK (/iota/episteme)    |
| Role : PONT R3-R6 UNIQUEMENT (Socratic Tutor / Labo / Guildmark INTACTS)     |
+------------------------------------------------------------------------------+
| 1. PORTAIL REPLICATION N >= 3 & PRIOR ART (Source : Etabli de Replication) : |
|  • Noeuds Independants           : N = 3 Bioregions (Derive 25 <= 50 bp)     |
|  • Parite Resultats Nuls         : PUBLIES A PARITE (10 000 bp)              |
|  • Antériorite Prior Art Signee  : ACTIF (Brevets sur Communs : BANNIS)      |
|  • Boucliers Ancestral & Dual    : BIOME-12 CLPE/SISGEN ON | Dual : BLOQUE   |
+------------------------------------------------------------------------------+
| 2. PONT GUILDMARK BBS+ PORTATIF (Source : LENS-KAPPA-GUILDMARK -> TECHNE) :  |
|  • Preuve Divulgation Selective  : BBS+ Verifie | 0 B PII Loi 25 | 0 BCC     |
|  • Reconnaissance Interne        : IMMEDIATE DANS LES NOEUDS FRERES          |
|  • Honnetete Permis L7           : ZERO USURPATION PERMIS ETATIQUE ->        |
|    Exporte Portfolio Heures vers Techne/Epsilon (RAC CEGEP / CCQ / OIQ)      |
+------------------------------------------------------------------------------+
| [ PUBLIER N>=3 + PRIOR ART ] [ VERIFIER BBS+ ] [ EXPORTER VERS TECHNE ]      |
+------------------------------------------------------------------------------+
```
