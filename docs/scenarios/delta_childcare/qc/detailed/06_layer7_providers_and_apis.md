# Module 06 : Fournisseurs Couche 7, Ponts `Héma-Québec` / `RQAP` & Libération matérielle Stade III (`SCN-DELTA-CHILD`)

* **Scénario :** Scénario Delta — Sanctuaire périnatal, Cocons post-partum & Haltes-garderies coopératives (`SCN-DELTA-CHILD`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Le pare-feu de confidentialité infantile sur `l6_l7.sock` & Invariant zéro-nuage

Le Scénario Delta impose la frontière de confidentialité sortante la plus stricte de toute la Pile Souveraine à travers `l6_l7.sock` (en pleine conformité avec la **Loi 25 du Québec** / `CAI`, RLRQ, c. P-39.1 et la Charte québécoise art. 5) :
1. **Zéro sortie de renseignements personnels d'enfant ou de famille :** Aucun nom d'enfant, date de naissance, nonce de bracelet NFC éphémère, anneau de cueillette `Scénario Omicron`, adresse résidentielle d'un cocon post-partum de 90 jours ni **Laissez-passer de sanctuaire de crise Voie 4 (`AnonymousPerinatalSanctuaryPassV50`, incluant refuge art. 1974.1 C.c.Q.)** ne peut jamais franchir `l6_l7.sock`.
2. **Interdiction des SaaS commerciaux de garderie, plateformes de gardiennes à la tâche & caméras Wi-Fi :** Les applications infonuagiques commerciales de garde, les plateformes d'embauche d'inconnus isolés et les moniteurs vidéo/audio connectés (« caméras de surveillance ») sont constitutionnellement interdits (`opticalAndAudioSensorsPermitted == false`, remplacés par la coprésence `TrustedCareRovingPodV50` à deux adultes).
3. **Uniquement des CID de lots anonymisés & mise à zéro *Tabula Rasa* à la graduation :** Vers les laboratoires de référence ou autorités sanitaires, `l6_l7.sock` ne transmet que des CID de lots aveugles (ex. `lot-cid:bafkrei...`) ou des bilans thermodynamiques globaux du bâtiment. Au **Stade IV (`STAGE_4_TAU_SOVEREIGN_AGENT`)**, tous les jetons éphémères d'enfance (`ephemeralChildhoodHistoryZeroized == true`) sont détruits en `< 100 ms`.

---

## 2. Catalogue des adaptateurs & institutions Couche 7 (Québec / Canada)

| ID d'adaptateur L7 | Institution / Cadre juridique québécois & canadien | Direction & Transformation assainie sur `l6_l7.sock` | Posture de souveraineté & Repli (`D_t -> 0`) |
| :--- | :--- | :--- | :--- |
| **1. `delta-l7-milkbank-hema-hmbana`** | **Québec :** Banque publique de lait maternel d'**Héma-Québec** & protocoles cliniques **`HMBANA`** / **INSPQ** (*Mieux vivre avec notre enfant*) | Attestation aveugle de lot entrante/sortante : transmet la courbe matérielle de pasteurisation Holder (`335 650 mK` / `62,5 °C × 1 800 s`), l'acidité Dornic (`<= 8 °D`) et le crémocrit sans aucun nom de donneuse ou de receveuse. | Le laboratoire clinique local du `Scénario Chi` exécute acidité Dornic et culture bactériologique localement hors ligne (`D_t = 0`). |
| **2. `delta-l7-pediatric-fhir-ramq`** | **Québec :** **`RAMQ` / `CLSC` / `CISSS` / `CIUSSS`**, Maisons de naissance & **Ordre des sages-femmes du Québec (`OSFQ`)**, Carnet de vaccination du Québec | Exportation/importation ponctuelle **uniquement déclenchée par les parents** via le `Scénario Chi` (`HL7 FHIR R4` canadien). Aucune requête externe permanente vers la halte-garderie. | `100 %` facultatif ; preuves d'allergènes et premiers soins opèrent hors ligne par justificatifs `BBS+`. |
| **3. `delta-l7-sanitary-ccq-mapaq`** | **Québec :** **Entraide familiale civile** (`art. 2186, 2267-2279 C.c.Q.`, Charte québécoise `art. 3`, hors champ commercial de la *Loi sur les services de garde éducatifs à l'enfance* RLRQ c. S-4.1.1), **MAPAQ** / **RCCQ** (cuisines collectives), **RBQ / CCQ** & **Loi 25 / CAI** | Preuve agrégée zéro PII : atteste eau anti-brûlure `<= 311 150 mK` (`38,0 °C`), échangeur d'air VRC `CO2 <= 800 ppm`, lavage couches `>= 344 150 mK` (`71,0 °C`) et coprésence `N_adults >= 2` à coût nul (`0 CAD`, `0 BCC`). | Reçu PDF / RDFC v1.0 sans état ; zéro socket de contrôle entrant. |
| **4. `delta-l7-rqap-leave-bridge`** | **Québec / Canada :** **`RQAP`** (*Régime québécois d'assurance parentale*) & **`ACE`** (*Allocation canadienne pour enfants* / Allocation famille Retraite Québec) | Aide les parents hybrides Phase 1/2 à recevoir `100 %` de leurs prestations parentales directement dans leur coffre privé non-custodial `R_0` (`0 CAD` retenu par Le Collectif). | Les foyers pleinement découplés reposent sur `B_baseline = 10 000 bp` et le congé `Sigma` sans aucun guichet externe. |
| **5. `delta-l7-sovereign-lib-sync`** | **Trois Bibliothèques Souveraines** (`Scénario Iota` / `Scénario Alpha`) & **FUS (`art. 1270 C.c.Q.`)** | Synchronise schémas RISC-V ouverts, circuits KiCad et plans de berços *Kigumi* conformes `CSA O86` ; ancre les murs de la maison de naissance/halte dans une **Fiducie d'utilité sociale (`FUS`)**. | Mis en cache permanent sur le nœud bibliothécaire du bassin du Saint-Laurent. |

---

## 3. Feuille de route de libération matérielle en 3 stades (`D_t -> 0 bp`)

| Stade de libération | Dépendance L7 (`D_t`) | Posture matérielle, énergétique & logicielle (Montréal / Québec) |
| :--- | :--- | :--- |
| **Stade I : Pont hérité & Balise autonome** | `4 500 bp -> 2 500 bp` | Démarrage via **Voie B (`LEGACY_BEACON_BOOTSTRAP`)** avec chauffe-biberons commerciaux, laveuses industrielles munies de sondes de température et mitigeurs mécaniques TMV2/TMV3. Tout moniteur Wi-Fi infonuagique est retiré dès le jour 1. Alimentation secourue par onduleur îlotable `< 16 ms` (`Hydro-Québec` `120V/240V` / `CSA C22.2`) pour affronter pannes hivernales et verglas. |
| **Stade II : Rétrofits ouverts Droit à la réparation (`Scénario Alpha` + `Kappa`)** | `2 500 bp -> 300 bp` | Les apprentis `TIER_1` et fabricants `Alpha` remplacent les cartes propriétaires par des contrôleurs ouverts RISC-V (`ESP32-S3 / STM32 + ATECC608A`, `OpenHolder-625` et `OpenOzoneWash-710`), obtenant `ProofOfStewardshipRetrofitRecordV50` (`+Delta R_i`). L'ardoise double NFC du vestibule tourne sur `VLAN 20` hors ligne avec batteries Sodium-ion `-20 °C` et verrouillage `LiFePO4` à `0 °C`. |
| **Stade III : Libération Zero-Stat native** | `D_t -> 0 bp` (`Phi_t = 0 CAD`) | Pasteurisateur Holder inox fabriqué localement, boucle couches à ozone aquatique alimentée par micro-réseau solaire thermique et thermopompe `R290` grand froid, berços *Kigumi* sans COV en merisier/cèdre blanc du Québec (`CSA O86`, `Scénario Xi`) et tissage de langes coton/laine (`Scénario Nu`). Autonomie illimitée hors nuage, hors couches jetables et sans frais marchands. |

---

## 4. Démantèlement propre au déclassement (Mise à zéro `< 100 ms`)

Lorsqu'un `NodeDecommissionIntent` atteint la **Porte 6** (après règlement à `0 BCC` dans le Grand Livre L3 et clôture `Phi_t = 0 CAD` en Couche 7), le démon `l6_l7.sock` délie tout point d'exportation `Héma-Québec` / `MAPAQ` en émettant la preuve cryptographique de conformité **Loi 25 / CAI** (zéro télémétrie infantile exposée), puis `col-kmsd` détruit en `< 100 ms` toutes les clés `Ed25519`/`X25519` locales et nonces éphémères (`urn:collective:ephemeral:delta-child-fob:*`).
