# 06 — Fournisseurs Couche 7, API transitoires et protocoles de la carapace québécoise (`l6_l7.sock` / `col-adversaryd`) (`SCN-ZERO-SOFTWARE`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/06_layer7_providers_and_apis.md](../../detailed/06_layer7_providers_and_apis.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/06_layer7_providers_and_apis.md](../../bra/detailed/06_layer7_providers_and_apis.md)

---

## 1. Architecture de quarantaine du pont avec la Couche 7 (`col-adversaryd`)

Toutes les interactions avec des fournisseurs d'infrastructure externes en Couche 7 durant la **Genèse** (démarrer puis rétrograder la Balise de Genèse), l'**Évolution** (ingérer des paquets libres amont via la Diode de quarantaine Détox ou diffuser des éditions coopératives pour annuler les factures) et le **Déclassement** (détruire les mandataires résiduels, DNS, certificats et comptes de facturation) transitent exclusivement par `/run/collective/ipc/l6_l7.sock` vers `col-adversaryd` dans un **`VLAN 40`** isolé.

* **Zéro clé API dans les Couches 1 à 6 :** Les démons internes (`col-commonsd`, `col-execd`, `col-storaged`) ne détiennent jamais de jetons infonuagiques, de clés bancaires Desjardins/Interac ni d'identifiants DNS.
* **Filtre de camouflage sémantique ordinaire et *Loi 25* (*RLRQ, c. P-39.1*) :** Tous les appels sortants sont dépouillés des identifiants internes `did:peer`, des noms de résidents et des graphes de vote ; ils n'exposent que les métadonnées institutionnelles de la **coopérative de solidarité ou de travail en logiciel libre** (*Loi sur les coopératives*, *RLRQ, c. C-67.2* et *Loi sur l'économie sociale*, *RLRQ, c. E-1.1.1* ; `Scénario Epsilon`).
* **Décroissance monotone de la dépendance ($D_t \to 0$) et coupure automatique à `Phi_t = 0 CAD` :** Chaque lien externe porte un contrat explicite de rétrogradation et de résiliation suivi dans le Registre de dépendance héritée en Couche 3.

---

## 2. Catalogue des fournisseurs Couche 7 et contrats API au long du cycle de vie

### 2.1 Catégorie A — Fournisseurs de serveurs nus et VPS au Québec (Balise $\to$ Mandataire $\to$ Suppression)

Utilisés à l'**Étape 1A** pour héberger temporairement la **Balise de Genèse** et sa lentille HTML5 en français (*Loi 101*), réduits à l'**Étape 1B** à un mandataire de bordure sans état (`WireGuard` / relais `Reticulum`), puis supprimés à la **Porte 5 du déclassement**.

| Fournisseur | Principaux points de terminaison REST utilisés par `col-adversaryd` | Rôle dans le cycle de vie et mécanique d'effacement |
| :--- | :--- | :--- |
| **OVHcloud Canada — Centre de données de Beauharnois (`BHS`, Québec — hydroélectricité bas-carbone)** (`https://ca.api.ovh.com/1.0`) | • `POST /cloud/project/{serviceName}/instance` (Amorçage Étape 1A avec image NixOS/Collectif)<br>• `POST /cloud/project/{serviceName}/instance/{instanceId}/reinstall` (Rétrogradation Étape 1B vers image mandataire lecture seule de `64 MiB`)<br>• `DELETE /cloud/project/{serviceName}/instance/{instanceId}` (Porte 5 : destruction définitive et coût `0 CAD`) | Fournisseur primaire québécois privilégiant l'hydroélectricité locale. À la **rétrogradation Étape 1B**, `col-adversaryd` efface `/var/lib/collective/kms/` en mémoire vive avant de déclencher `/reinstall`, ne laissant qu'un passe-plat WireGuard sans clé privée. |
| **Vultr Montréal (`YUL`) / Hetzner Cloud API** (`api.vultr.com/v2`, `api.hetzner.cloud/v1`) | • `POST /v2/instances` $\to$ `POST /v2/instances/{id}/reinstall` $\to$ `DELETE /v2/instances/{id}` | Repli géographique à faible latence sur l'Île de Montréal lorsque la coopérative détient déjà des crédits prépayés. |

#### Exemple de séquence de rétrogradation Étape 1B dans `col-adversaryd`
```http
# Étape 1 : Après vérification de la racine Merkle-CRDT sur VLAN 30, effacement KMS en < 100 ms
# Étape 2 : Reconstruction de l'instance OVHcloud Beauharnois en mandataire sans état en lecture seule
POST https://ca.api.ovh.com/1.0/cloud/project/qc48192901/instance/inst-zero-bhs01/reinstall HTTP/1.0
X-Ovh-Application: <JETON_COFFRE_CARAPACE_OVH>
Content-Type: application/json

{
  "imageId": "collectif-mandataire-l7-sans-etat-v32-ro",
  "userData": "#cloud-config\nwrite_files:\n  - path: /etc/wireguard/wg-proxy.conf\n    content: |\n      # Tunnel chiffre sans etat vers le noeud local de ruelle ; zero cle privee stockee\n"
}
```

---

### 2.2 Catégorie B — DNS (`CIRA .ca` / `deSEC.io`), découverte `did:web` et TLS ACME

| Fournisseur / Protocole | Opérations API | Rôle et démontage à la Porte 5 |
| :--- | :--- | :--- |
| **Registraire `CIRA (.ca / .qc.ca)` / `deSEC.io` (API DNSSEC sans but lucratif)** (`desec.io/api/v1`) | • `POST /api/v1/domains/{domaine}/rrsets/` (`A`, `AAAA`, `TLSA`/`TXT` pour `balise.collectif.coop.qc.ca`)<br>• `PATCH /api/v1/domains/{domaine}/rrsets/{sousnom}/{type}/` (Publication d'un enregistrement TXT `_tombstone`)<br>• `DELETE /api/v1/domains/{domaine}/rrsets/{sousnom}/{type}/` | Publie les enregistrements DNSSEC de la Balise de Genèse. Au **déclassement**, remplace l'adresse active par un enregistrement TXT `_tombstone` signé pointant vers le nœud successeur et supprime `A`/`AAAA`. |
| **Let's Encrypt / RFC 8555 ACME v2** (`acme-v02.api.letsencrypt.org`) | • `POST /acme/new-order` (défi `dns-01` évitant d'ouvrir le port 80 sur le `VLAN 30` domestique)<br>• `POST /acme/revoke-cert` (Porte 5 : révocation cryptographique immédiate) | Délivre les certificats TLS de la lentille HTML5 de la Balise et les révoque automatiquement lors du déclassement. |

---

### 2.3 Catégorie C — Ingestion amont (Diode Détox), archives mondiales et antériorité (`OPIC / CIPO`)

| Fournisseur | Protocoles et endpoints | Règle de quarantaine et réduction de dépendance ($D_t \downarrow$) |
| :--- | :--- | :--- |
| **GitHub / GitLab / Codeberg REST et Git Smart-HTTP** | • `GET /repos/{org}/{depot}/tarball/{commit_sha}` (Lecture seule par empreinte SHA-256 figée vers le bac à sable Détox)<br>• `POST /repos/{org}/{depot}/git/blobs` (Miroir public camouflé) | **Entrée :** Strictement en lecture seule par empreinte SHA-256 ; dépouillé de toute télémétrie, binaire fermé et virgule flottante avant d'entrer dans `/var/lib/collective/nix-store/`.<br>**Sortie :** Les validations publiques sont réécrites par le **Filtre de camouflage sémantique ordinaire** sous la seule identité de la coopérative québécoise. |
| **Substituts binaires NixOS (`cache.nixos.org`) et GNU Guix (`ci.guix.gnu.org`)** | • `GET /{store_hash}.narinfo` et `GET /nar/{nar_hash}.nar.xz` | Utilisés à l'**Étape 1A** pour accélérer l'amorçage initial ; désactivés aussitôt que la ferme de compilation locale produit son propre cache hors ligne ($D_{\mathrm{compute}} \to 0\,\mathrm{bp}$). |
| **Software Heritage (`archive.softwareheritage.org/api/1`) et dépôt défensif `OPIC / CIPO` (Canada)** | • `POST /api/1/origin/save/git/url/{url_origine}/`<br>• Dépôt d'antériorité (*Prior Art*) sous licences **GNU AGPLv3 / CERN-OHL-S v2** et *Loi sur le droit d'auteur du Canada* | Ancré à la **Phase 4 de ratification** et à la **Porte 1 du déclassement** pour protéger le commun logiciel contre toute appropriation corporative. |

---

### 2.4 Catégorie D — Vitrines coopératives, *Caisse d'économie solidaire Desjardins* et règlement (`Phi_t = 0 CAD`)

| Fournisseur (Carapace Québec `qc/`) | API et mécanismes utilisés par `col-adversaryd` | Contrôles constitutionnels `Phi_t = 0 CAD` et confidentialité |
| :--- | :--- | :--- |
| **itch.io Wharf / Butler API et Steamworks Web API (`partner.steam-api.com`)** | • `butler push build.zip collectif-qc/oasis:linux-amd64`<br>• `POST /ISteamApps/SetAppBuildLive/v2/`<br>• `GET /ISteamMicroTxn/GetReport/v5/` (Rapprochement en lecture seule dans `col-adversaryd`) | Les binaires diffusés vers l'extérieur ne contiennent **zéro DRM et zéro télémétrie**. Dès que les recettes mensuelles atteignent le plafond des factures résiduelles `Phi_t`, `col-adversaryd` bascule automatiquement les vitrines externes en mode **« Don communautaire 100 % gratuit / 0 CAD »** jusqu'à la fin du cycle. |
| **Rails coopératifs québécois : *Caisse d'économie solidaire Desjardins* (`AccèsD Affaires` / `ISO 20022`), *Virement Interac* et `Stripe Canada` / `OpenCollective`** | • `GET /api/ca/iso20022/camt053` (Rapprochement des dépôts coopératifs dans `VLAN 40`)<br>• `POST /api/ca/interac/payouts` (Versement vers la **Fiducie d'utilité sociale `FUS`, art. 1270 C.c.Q.** pour taxes foncières et Hydro-Québec)<br>• `DELETE /api/l7/webhooks/billing` (Fermeture à la Porte 5) | Strictement confiné dans le sous-graphe `carapace:fiduciary` de la **coopérative de solidarité** (*RLRQ, c. C-67.2*) ; **aucun montant en CAD** ne pénètre dans les lentilles quotidiennes Couche 6 ni dans le Grand Livre Thermodynamique Couche 3, et la facturation se coupe dès `Phi_t = 0 CAD`. |

---

### 2.5 Catégorie E — Canaux Couche 7 encadrés pour le stockage numérique (`PaaS` au repos) et le calcul / compilation (`SaaS`)

Le Scénario Zéro discipline l'interaction avec la Couche 7 pour le stockage au repos (`SovereignDataStorageVaultIntent` / `ErasureCodedStorageLeaseV50`, transport en mouvement délégué au `Scénario Beta` via `dataTransferDelegatedToScenarioBeta == true`) et le calcul / compilation (`SpecializedComputeAndCompilationServiceIntent` / `DeterministicComputeBatchLeaseV50`) :

| Domaine et direction | Contrat API / protocole Couche 7 (`l6_l7.sock` via `col-adversaryd`) | Discipline constitutionnelle, vérification et règlement `Phi_t` / Fonds $R_0$ |
| :--- | :--- | :--- |
| **1. Contracter du stockage numérique *via* la Couche 7 (`INBOUND_CONTRACTED_L7_BLIND_FALLBACK`)** | • **API S3 / stockage objet froid au Canada** (OVH Object Storage Beauharnois `BHS`, Backblaze, Wasabi `ca-central`) : `PUT /v1/blind-shards/{shard_cid}` et `GET /v1/blind-shards/{shard_cid}`<br>• Activé uniquement tant que la grappe NVMe/SSD locale amorce sa capacité ($D_{\mathrm{storage}} > 0$). | **1. Chiffrement aveugle à la source (`clientSideCiphertextVerified == true`) :** `col-storaged` chiffre localement en $R_0/R_1$ (`XChaCha20-Poly1305`), uniformise les tailles en puissances de deux et découpe en fragments Reed-Solomon `k-de-n` avant `l6_l7.sock`.<br>**2. Transport délégué au `Scénario Beta` (`dataTransferDelegatedToScenarioBeta == true`).**<br>**3. Évacuation locale automatique ($D_{\mathrm{storage}} \to 0$) :** Suppression distante dès l'ajout de disques locaux (`Scénario Mu`/`Alpha`). |
| **2. Offrir du stockage numérique *à* la Couche 7 (`OUTBOUND_OFFERED_L7_ARCHIVAL_PAAS`)** | • **Point d'archivage S3 adressé par contenu et épinglage IPFS / Software Heritage** exposé sur `VLAN 40` (`POST /api/l7/paas/v1/storage-leases`, `PUT /api/l7/paas/v1/objects/{cid}`)<br>• Offert aux coopératives québécoises, cégeps, universités et archives scientifiques via `Scénario Epsilon`. | **1. Préemption constitutionnelle du commun (`commonsStoragePreemptionGuaranteed == true`) :** Plafonné aux surplus ; tout besoin interne (`Tau`, `Kappa`, `Iota`, `Alpha`, `Chi`) préempte instantanément.<br>**2. Zéro connaissance et plafond `Phi_t = 0 CAD`.** |
| **3. Contracter de la puissance de calcul *via* la Couche 7 (`INBOUND_CONTRACTED_L7_BURST_RUNNER`)** | • **Exécuteurs éphémères nus / GPU / Nix Remote-Builder** (`ssh-ng://`, OVHcloud Beauharnois `BHS` ou grilles publiques) appelés via `l6_l7.sock` lors de pointes temporaires ($D_{\mathrm{compute}} > 0$). | **1. Zéro sortie de données privées $R_0/R_1$** (interdit aux données familiales ou cliniques `Chi`).<br>**2. Double vérification reproductible (`reproducibleReceiptVerificationRequired == true`) :** Comparaison bit à bit (`deterministicOutputCid`) avant admission dans `/var/lib/collective/nix-store/`. |
| **4. Offrir du calcul et de la compilation *à* la Couche 7 (`OUTBOUND_OFFERED_L7_COOPERATIVE_SAAS`)** | • **Passerelle REST/gRPC de compilation hermétique, simulation Oasis/`FEA` bois `CSA O86` et rendu par lots** sur `VLAN 40` (`POST /api/l7/saas/v1/compile-jobs`, `POST /api/l7/saas/v1/fea-oasis-sim`)<br>• Offert aux fondations libres, studios indépendants montréalais et coopératives durant les fenêtres énergétiques favorables (`Scénario Beta`). | **1. Bacs à sable `VLAN 40` / `WASM` / `KVM` isolés en matériel (`l7TenantSandboxEscapePacketsCount == 0`)** avec récupération de `>= 8 000 bp` de chaleur vers les bains (`Zeta`) et serres hivernales (`Gamma`).<br>**2. Conformité `LNT` (*RLRQ, c. N-1.1*), ordres/syndicats (`R0StatutoryLicenseAndUnionVaultV50`) et versement direct au Fonds fiduciaire privé non custodial $R_0$ (`statutoryMinimumWageAndUnionFloorCompliant == true`)** conforme à la *Loi 25* (*RLRQ, c. P-39.1*). |
| **5. Approvisionnement matériel de la Trousse-Graine du Collectif à 3 paliers et carapace de cascade hydronique (`CollectiveSeedKitMontageV50`)** | • **Palier 1 (Lot `5×` Pousse minimale) :** Achat groupé via le GPO du `Scénario Epsilon` — 5 mini-PC/cartes RISC-V sans ventilateur à micrologiciel ouvert (`15–45 W`, `8–16 GiB` RAM, `2–4 TB` NVMe) + 5 boîtiers chiffrés USB-C/NFC `LocalFirstR0PersonalPocketDriveV50` + modules LoRa/Wi-Fi `VLAN 30` (ou portables ThinkPad/mini-PC réusinés Stade I du `Scénario Mu`).<br>• **Palier 2 (Lot `5×` ou `7×` Chambre de refroidissement) :** Lames serveurs prêtes pour refroidissement liquide/immersion (`300 W–1,5 kW`) à raccords rapides sans goutte EPDM/`316L` s'accouplant directement au **Plan 4 du `Scénario Alpha` (`ScaledHydronicHeatCaptureManifoldBlueprintV50`)**.<br>• **Palier 3 (Ancre au plafond écologique `<= 100 kW`) :** Contrats coopératifs/municipaux de cogénération hydronique avec immeubles d'habitation montréalais, bains publics et piscines communautaires (Artère 4 PEX-a enterrée `>= 1,5 m` du `Scénario Bêta`, cascade 3 étages). | **1. Camouflage sémantique ordinaire :** Les bons de commande et ententes d'accueil en bâtiment s'enregistrent comme *« Appareils décentralisés de sauvegarde locale et micro-serveurs à récupération thermique hydronique (Unité ISO/ASHRAE de préchauffage d'eau domestique et de piscine) »* conformes au *Code de construction du Québec (`CCQ`)* et à la *Loi 101*.<br>**2. Plafond écologique dur et verrou anti-hyperscale (`ecologicalThermalCeilingMaxMw <= 100000000`, `horizontalFederationBeforeVerticalScaleEnforced == true`, `evaporativeCoolingTowersBanned == true`) :** Empêche tout financement Couche 7 ou contrat municipal de dépasser `100 kW` / `5 000` personnes par site ; la croissance essaime toujours horizontalement vers d'autres puits thermiques.<br>**3. Politique d'en-têtes zéro persistance sur cellulaire (`smartphonePermanentStorageForbidden == true`) :** `col-gatewayd` impose `Cache-Control: no-store, no-cache`, `Clear-Site-Data` à la fermeture de session et un rendu strictement en mémoire vive volatile lorsque ***La Lentille du Seuil*** (`/l6/zero/home`) est ouverte sur un navigateur mobile hérité ou une enveloppe native (en conformité avec la *Loi 25*, `RLRQ, c. P-39.1`). |


---

## 3. Nomenclature matérielle (BOM) Stade I de la Trousse Semence `TIER_1_MINIMAL_SPROUT_5X`, garde RAM mobile et notes dev *Oasis* (`v3.5`)

### 3.1 BOM concrète Stade I sur étagère (Par boîtier d'ami $\times 5$)

| Composant | Spécification de référence Stade I | Puissance / Bruit | Rôle constitutionnel |
| :--- | :--- | :--- | :--- |
| **Nœud de calcul** | Mini-PC sans ventilateur x86-64 (N100/équiv.), carte ARM64/RISC-V (`16 Gio` RAM) ou ThinkPad revalorisé (`Scénario Mu`) | `12 000–25 000 mW` · `0 cB` passif | Exécute hors ligne la pile complète `col-commonsd` / `col-execd` / `col-storaged` / `col-gatewayd`. |
| **Stockage au repos** | SSD NVMe `2 To`–`4 To` (`ZFS`/`btrfs` + `XChaCha20-Poly1305`) | Inclus ci-dessus | Héberge une part Reed-Solomon/Shamir `1-sur-5` et un miroir local des Trois Bibliothèques Souveraines. |
| **Lecteur de poche `R0`** | Boîtier NVMe USB-C + NFC chiffré matériel (`256 Go`–`1 To`, `LocalFirstR0PersonalPocketDriveV50`) | `<= 2 500 mW` USB | Garde primaire personnelle des clés/dossiers cliniques et synchronisation DTN physique. |
| **Radio maillée et panne** | Émetteur-récepteur LoRa `915 MHz` (Amériques) USB/HAT + point d'accès Wi-Fi (`OpenWRT`/`LibreCMC`) | `<= 1 500 mW` | Maillage souverain `VLAN 30` + bascule ***Refuge*** (`Upsilon`) et DTN (`Beta`). |
| **Frontière double-VLAN** | Routeur `OpenWRT` isolant `VLAN 30` (souverain) vs `VLAN 40` (FAI/portables externes) | `<= 6 000 mW` | Garantit `vlanCrossLeakagePacketsCount == 0` dès le Jour 0 en appartement ou duplex. |

### 3.2 Contrat obligatoire RAM uniquement sans flash sur téléphone (`col-gatewayd` $\to$ `/l6/zero/home`)
Dès qu'un membre ouvre ***Le Seuil*** sur un téléphone intelligent, `col-gatewayd` impose `Cache-Control: no-store, no-cache, must-revalidate, max-age=0` et `Clear-Site-Data: "cache", "storage"` à la fermeture ; aucune écriture `localStorage`, `IndexedDB` ou cache persistant n'est autorisée (`zeroClientFlashPersistenceVerified == true`), les clés de session restant en RAM volatile déverrouillées par le lecteur `R0` ou un contact `NFC`.

### 3.3 Notes d'ingénierie pour l'équipe dev **`Oasis` (`Couche 1b`, `0x01`)** et le **`GNC`/`CDG` (`SHELL-06`)**
1. **Passerelle UI diégétique unique :** Embarquer `/l6/zero/home` dans une WebView reliée directement au bus de ticks `0x01` d'`Oasis` par IPC local échangeant les intentions JSON-LD entières 64 bits (`OasisFiveFriendStartConfigIntent`), sans dupliquer d'écrans propres au jeu.
2. **Automate déterministe `PASSIVE_ANCHOR_HOST` :** Les hôtes passifs gardent leur boîtier branché, honorent la récupération Shamir `3-sur-5` d'un lecteur perdu en `<= 900 s` (`15 min`) et **ignorent** les scrutins tant que des gestes conviviaux réels (repas `Gamma`, prêt d'outil `Alpha`, refuge verglas `Upsilon`) n'ont pas franchi leur `warmthThresholdBp` individuel — leur permettant alors de passer volontairement à `ACTIVE_PARTICIPANT` ou `ACTIVE_STEWARD` (et de redescendre sans pénalité en cas de fatigue `Sigma`).
3. **Chaîne ouverte du `GNC`/`CDG` (`Épsilon` `SHELL-06`) :** Jusqu'à l'activation d'`EPOCH_1_MAINTAINER_GUILD` (`>= 3` cosignataires humains), les dépôts `Oasis` et Pile Souveraine sont publiés de manière reproductible via Nix/Guix + `Software Heritage` sous copyleft permanent (`AGPLv3` / `CERN-OHL-S v2`), prêts à être repris sans verrouillage par l'équipe entrante.

---

## 4. BOM `SIL-1` ***Lithos*** (`OSAT` ouvert / écriture directe), carapace québécoise et guides (`SIL-01`–`SIL-04`)

* **BOM Stade I `SIL-1` de bassin (`BIOME-04` friche industrielle — échelle coopérative / universitaire) :**
  1. **Mini-salle blanche laminaire `ISO-5` SMIF** (HEPA/ULPA `99,999 %`, `> 80 %` moins de CVCA qu'une salle blanche géante).
  2. **Tête ouverte de lithographie directe `405/365 nm` DMD/laser** sur table XY granit à paliers à air (`Alpha`, composants `1–5 um` discrets/capteurs/pédagogiques).
  3. **Scie à tranches, soudeuse par fil (*wire-bonder*), scelleuse céramique `Al2O3`/`AlN` et testeur paramétrique (`ATE`)** verrouillant l'étape d'encapsulation `OSAT` (inspiré de l'écosystème d'encapsulation québécois tel que Bromont/`C2MI` en mode ouvert sans NDA).
  4. **Boucle fermée `UPW` `18,2 MOhm·cm` (`>= 9 000 bp` recyclage)**, épurateur sous pression négative et bac de minéralisation `CaF2` (`0 ug` de rejet non traité).
* **Carapace transitoire Couche 7 (`Épsilon` + *Technè*) :** Pendant la montée `SIL-1` $\to$ `SIL-2`, les nœuds réservent des navettes MPW ouvertes (`SKY130`/`GF180`/`SG13G2` ou laboratoires universitaires) sous licences `CERN-OHL`/`Apache-2.0` (`SHELL-06`), en conformité complète avec le `MELCCFP` (`RLRQ c. Q-2`), la `CNESST` (`RSST` chimie), l'`OIQ` et la *Loi 29*.
* **Guides de terrain déterministes (`SIL-01`–`SIL-04`) :**
  * **`SIL-01` (Tape-Out MPW) :** Compilation RTL-vers-GDSII libre (`Zéro`) $\to$ preuve `SymbiYosys` $\to$ DRC/LVS sur PDK ouvert `N >= 3` (`Iota`) $\to$ soumission de tuile apprenti (`0 BCC`).
  * **`SIL-02` (Mise en route `OSAT` ouverte) :** Contrôle optique tranche $\to$ découpe, câblage fil et scellement céramique (`Alpha`) $\to$ montage sur carte porteuse *Établi-Circuit* + test `ATE`.
  * **`SIL-03` (Audit MEB puce vs GDSII `Rhô`) :** Prélèvement aléatoire sur le lot $\to$ décapage optique/MEB (`Iota`) $\to$ comparaison pixel par pixel contre l'empreinte GDSII publique ; mise en quarantaine immédiate en cas d'écart.
  * **`SIL-04` (Exercice banc humide `HF`/gaz) :** Vérifier le binôme `k >= 2` `Kappa` `T3`, la dépression `<= -150 Pa`, la trousse de gluconate de calcium et le bac `CaF2` avant l'ouverture des vannes.
