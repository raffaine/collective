# 03 — Spécifications UI/UX et lentilles d'application HTML5 / encre électronique de la Couche 6 (`SCN-ZERO-SOFTWARE`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie UI/UX de la Couche 6 et architecture technique

Chaque lentille d'application du Scénario Zéro respecte cinq contraintes d'ingénierie non négociables :
1. **HTML5 pur / WebComponents sans cadre lourd + formulaires déclaratifs SHACL :** Pour fonctionner aisément sous le **Mandat du matériel récupéré de 20 ans** (`<= 256 MiB` de mémoire vive OS de base, `<= 512 MiB` par application), les lentilles utilisent des éléments personnalisés HTML5 natifs (`<col-shacl-form>`, `<col-readback-card>`, `<col-nutrition-label>`, `<col-pareto-curve>`), CSS Grid hors ligne et zéro télémétrie ni moteur lourd.
2. **Même paquet sur la balise héritée et sur le `VLAN 30` local :** Le même paquet HTML5 adressé par contenu (`sha256:lens_zero_genesis_v32`) est servi d'abord en HTTPS par `col-gatewayd` sur la **Balise de Genèse** (`https://balise.<domaine>/l6/zero/genese`), puis directement depuis la passerelle locale sur `VLAN 30` (`https://zero.local/l6/zero/genese`), avec interface intégralement en français conformément à la *Charte de la langue française* (*Loi 101*).
3. **Foncteur de localisation SI à la bordure (`CCI-1`) :** Tous les échanges réseau entre la lentille et `/api/l6/v1/scenario-zero/*` emploient exclusivement des entiers SI 64 bits (`mW`, `uJ`, `mK`, `cB`, `bp`, `ms`, `MiB`), tandis que le foncteur d'affichage traduit côté interface en unités québécoises lisibles (`450 000 mW` $\to$ `450,0 W` ; `295 150 mK` $\to$ `22,0 °C` ; `420 cB` $\to$ `42,0 dBA` ; `9 150 bp` $\to$ `91,50 %`).
4. **Atténuation de variété de 91 % et typographie calme :** Les compilations d'arrière-plan, vérifications de magasin Nix et battements CRDT sont filtrés ; l'attention humaine n'est sollicitée que pour les **Lectures Déterministes**, les **cartes de réveil par dérive de substrat** et la création explicite.
5. **Accessibilité WCAG v2.2 AAA et compatibilité encre électronique / sans écran :** Thèmes monochromes ou ambre à contraste élevé (`>= 7,0:1`), navigation intégrale au clavier et sur afficheur braille HID, zéro minuterie anxiogène et lecture vocale TTS hors ligne en français québécois.

---

## 2. Lentille 1 : La lentille HTML5 de la Balise de Genèse (`/l6/zero/genese`)

### 2.1 Parcours d'utilisation : de la balise à Beauharnois vers le matériel local à Montréal

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] SCÉNARIO ZÉRO — LENTILLE BALISE DE GENÈSE & ENSEMENCEMENT    [v3.2]|
| Posture : [ÉTAPE 1A : BALISE HÉRITÉE PLEINE PILE] -> Cible : [MATÉRIEL VLAN 30]   |
+-----------------------------------------------------------------------------------+
| ÉTAPE 1 : GROUPE DE TRAVAIL FONDATEUR & CÉRÉMONIE D'IDENTITÉ SOUVERAINE (N_s = 3) |
|  • Gardiennes/Gardiens appariés via WebAuthn / Clé physique NFC :                 |
|    [x] Gardienne 1 (did:peer:2.Ez6LS...a1) — B = 10 000 bp | R_1(0) = 0 bp (33,3%)|
|    [x] Gardien 2   (did:peer:2.Ez6LS...b2) — B = 10 000 bp | R_2(0) = 0 bp (33,3%)|
|    [x] Gardienne 3 (did:peer:2.Ez6LS...c3) — B = 10 000 bp | R_3(0) = 0 bp (33,3%)|
|  • Clé de publication par seuil FROST générée : did:key:z6Mkr... (2-de-3)         |
+-----------------------------------------------------------------------------------+
| ÉTAPE 2 : MATÉRIEL LOCAL CIBLE & BAIL D'HYPERVISEUR DU NŒUD ENVELOPPANT           |
|  • Machine locale détectée sur tunnel VLAN 30 (Triplex Rosemont) :                |
|    ThinkPad T420 / Mini-PC Libreboot (x86_64, 4 GiB RAM, 512 GiB SSD)             |
|    Empreinte OS de base : 184 MiB (Mandat <= 256 MiB RÉUSSI)                      |
|  • Bail d'hyperviseur spatial (Placard serveur du logement) :                     |
|    Acoustique : [ 42,0 dBA jour / 38,0 dBA nuit ]  Puissance : [ 150,0 W max ]    |
|    Rejet thermique : [ +1,2 °C boucle hydronique ] Dimensions : [ 600x600x1200 mm]|
+-----------------------------------------------------------------------------------+
| ÉTAPE 3 : TROIS BIBLIOTHÈQUES SOUVERAINES & IMAGE REPRODUCTIBLE (ZÉRO FLOTTANT)   |
|  [==================================================] 100 % Vérifié (Zéro flottant)|
|  • CID Graphe ontologique :       sha256:11a2b3c4... (@context & SHACL hors ligne)|
|  • CID Registre d'orchestration : sha256:22b3c4d5... (Flux WASM BPMN 2.0)         |
|  • CID Ligne de base physique :   sha256:33c4d5e6... (Constantes QUDT SI & ERC)   |
+-----------------------------------------------------------------------------------+
| ÉTAPE 4 : POLITIQUE DE RÉTROGRADATION DE LA BALISE (AUTO APRÈS SYNCHRONISATION)    |
|  (•) Rétrograder le serveur Beauharnois en mandataire L7 sans état & effacer KMS  |
|  ( ) Supprimer complètement le serveur infonuagique via API OVHcloud (Air-Gap)    |
+-----------------------------------------------------------------------------------+
| LECTURE DÉTERMINISTE : Signer cette NodeGenesisIntent migrera la Pile Souveraine  |
| des 7 couches vers did:peer:4z6MkLocalZeroNode01, effacera toutes les clés sur    |
| balise.collectif.coop.qc.ca en < 100 ms et activera le service 100 % local.       |
|                                                                                   |
|   [ Co-signer la Genèse avec clés matérielles (3/3) ]   [ Exporter ISO USB ]      |
+-----------------------------------------------------------------------------------+
```

### 2.2 Mode local autopoïétique (vue après migration)
Une fois l'étape 4 terminée, l'adresse `/l6/zero/genese` sur le `VLAN 30` local affiche :
`Posture : [ÉTAPE 1C : FORGE LOCALE AUTOPOÏÉTIQUE — ZÉRO DÉPENDANCE NUAGE L7]`
et permet de générer en un clic des images de postes de travail, de nœuds de ruelles sœurs ou de contrôleurs Zephyr RTOS (`Gamma`, `Alpha`, `Beta`) sur Ethernet, Wi-Fi local ou clé USB/SD.

---

## 3. Lentille 2 : Observatoire Pareto Évolution et Aptitude vs Dépendance (`/l6/zero/evolution`)

Parce que faire évoluer l'**Échelle**, l'**Aptitude de service ($\mathcal{F}_{\mathrm{node}}$)** et la **Dépendance Couche 7 ($D_t$)** implique de vrais choix techniques, cette lentille visualise la simulation sur `10 000 ticks` dans **Oasis (`Couche 1b`, `0x01`)** :

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] OBSERVATOIRE ÉVOLUTION & APTITUDE VS DÉPENDANCE COUCHE 7     [v3.2]|
+-----------------------------------------------------------------------------------+
| VECTEUR D'ÉVOLUTION PROPOSÉ (Canari Oasis SITL : 10 000 / 10 000 Ticks VÉRIFIÉS)  |
|                                                                                   |
|  1. AXE D'ÉCHELLE :                                                               |
|     Membres du groupe de travail (N_s) : 3 gardiens --->  8 gardiens              |
|     Cohorte desservie (N_p) :           15 voisins  ---> 60 voisins               |
|     Bail puissance & chaleur :          150,0 W     ---> 450,0 W (82 % hydronique)|
|                                                                                   |
|  2. AXE DE DÉPENDANCE COUCHE 7 (D_t) :                                            |
|     D_t antérieur : 48,00 % (4 800 bp) -> Projeté : 12,00 % (1 200 bp) [-36,00 %] |
|     • Coupés : GitHub Actions infonuagiques, tirages crates.io/npm, VPS distant   |
|     • Remplacés par : Bâti local Nix/Guix hors pointe / solaire + Diode Détox    |
|                                                                                   |
|  3. AXE D'APTITUDE DE SERVICE (F_node) :                                          |
|     F_node antérieur : 84,00 % (8 400 bp) -> Projeté : 91,50 % (9 150 bp)         |
|     Plancher constitutionnel : 70,00 % (7 000 bp) [MARGE SÛRE : +2 150 bp]        |
|     +---------------------------------------------------------------------------+ |
|     | Sous-métrique d'aptitude               | Avant     | Projeté   | Compromis  | |
|     |----------------------------------------+-----------+-----------+------------| |
|     | Reproductibilité bit à bit (F_repro)   | 94,00 %   | 99,50 %   | +5,50 %    | |
|     | SLA intentions interactives (F_latence)| 92,00 %   | 90,50 %   | -1,50 % (*)| |
|     | Marge RAM matériel 20 ans (F_recup)    | 81,00 %   | 88,00 %   | +7,00 %    | |
|     | Calme / atténuation variété (F_calme)  | 85,00 %   | 92,50 %   | +7,50 %    | |
|     | Soulagement ergonomique (F_ergo)       | 68,00 %   | 87,00 %   | +19,00 %   | |
|     +---------------------------------------------------------------------------+ |
|     (*) Note de compromis : Couper le CI infonuagique décale les grosses builds   |
|         hors pointe hivernale (~15 min d'attente) mais élimine 190 CAD/mois de   |
|         facture externe et fournit 13 200 000 000 000 uJ/jour (13,2 MJ/jour)      |
|         d'eau chaude aux bains Zeta.                                              |
+-----------------------------------------------------------------------------------+
|   [ Examiner diff télémétrique Oasis 10k ]   [ Ratifier NodeEvolutionIntent ]     |
+-----------------------------------------------------------------------------------+
```

---

## 4. Lentille 3 : Cérémonie de déclassement propre et pierre tombale (`/l6/zero/declassement`)

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] LENTILLE DE DÉCLASSEMENT PROPRE & PIERRE TOMBALE             [v3.2]|
| Nœud cible : did:peer:4z6MkLocalZeroNode01 | Mode : [CELLULAR_NODE_MERGER]        |
+-----------------------------------------------------------------------------------+
| LISTE DE CONTRÔLE OBLIGATOIRE EN 6 PORTES (Appliquée par SHACL et col-execd) :    |
|  [RÉUSSI] Porte 1 — Archivage triple Alexandrie : 3 pairs indépendants ont validé |
|                     tous les SBOM & la racine Merkle CRDT (sha256:fe98dc76...).   |
|  [RÉUSSI] Porte 2 — Pierre tombale & successeur : 14 contrats dépendants (Beta,   |
|                     Alpha CNC, tablettes Gamma) redirigés vers EpsilonRack01.     |
|  [RÉUSSI] Porte 3 — Règlement BCC Couche 3 : tous les canaux bilatéraux clos à 0 ;|
|                     reçus de Preuve de Garde préservés pour les N_s = 8 membres.  |
|  [RÉUSSI] Porte 4 — Libération du bail enveloppant : 450,0 W / 42,0 dBA restitués |
|                     à l'hyperviseur du bâtiment.                                  |
|  [RÉUSSI] Porte 5 — Démontage L7 (l6_l7.sock) : mandataire OVHcloud BHS détruit ; |
|                     DNS CIRA/deSEC tombstoné ; cert ACME révoqué ; coût = 0 CAD.  |
|  [PRÊT]   Porte 6 — Effacement matériel KMS (< 100 ms) :                          |
|                     En attente de la co-signature FROST à supermajorité.          |
+-----------------------------------------------------------------------------------+
|   [ Co-signer le déclassement irréversible et effacer les clés KMS (< 100 ms) ]   |
+-----------------------------------------------------------------------------------+
```

---

## 5. Lentille 4 : Studio ontologique SHACL et carte de réveil par dérive de substrat (`/l6/zero/ontologie`)

Lorsqu'un module en **Équilibre dormant (« L'asymptote du $\TeX$ »)** est réveillé par une mise à niveau matérielle en Couche 2 (par exemple le remplacement d'un thermostat propriétaire d'étuve ou de four collectif par une carte RISC-V ouverte Stade II), `col-commonsd` affiche une **Carte de réveil par diff sémantique** :

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] STUDIO ONTOLOGIQUE SHACL & RÉVEIL PAR DÉRIVE DE SUBSTRAT    [v3.2]|
| État du dépôt : [ÉQUILIBRE DORMANT (412 jours, R_i -> 0 bp)] -> [RFC DE RÉVEIL]   |
+-----------------------------------------------------------------------------------+
| DIFF SÉMANTIQUE ASCENDANT DÉCOMPILÉ DEPUIS LA COUCHE 4 (col-execd figé proprement):|
|  • Déclencheur : Carte rétrofit Stade II (RISC-V OpenThermocouple v2) détectée    |
|                  sur l2_l3.sock avec registre non mappé `thermocoupleColdJuncMk`  |
|  • Graphes dialectaux préservés :                                                 |
|    - G_dialect (fr-CA) : « Jonction froide du thermocouple (Four de ruelle) »     |
|    - G_dialect (moh)   : « Kanien'kehá:ka — Référence thermique hivernale »        |
|  • Diff SHACL & QUDT SI 64 bits proposé :                                         |
|    + Prédicat : https://w3id.org/collective/v1/needs#thermocoupleColdJunctionMk   |
|    + Type :     xsd:long (Zéro flottant) | Unité QUDT : qudt:MilliK (mK)          |
|    + Bornes :   sh:minInclusive 243150 ( -30,00 °C ) .. sh:maxInclusive 350000    |
|  • Aliasing rétrocompatible :                                                     |
|    + Épingle le nouveau Context_CID sha256:88f9e0d1... succédant à sha256:11a2... |
|  • Vérification canari : 10 000 ticks Oasis RÉUSSIS | Hash RDFC v1.0 isomorphe    |
+-----------------------------------------------------------------------------------+
|   [ Ratifier le correctif (+1 200 bp Delta R_i puis retour au sommeil) ]          |
+-----------------------------------------------------------------------------------+
```

---

## 6. Lentille 5 : ***La Lentille du Seuil*** (*The Threshold Lens*) — Portail d'accueil du Collectif (`/l6/zero/home`)

***La Lentille du Seuil*** est le point d'entrée canonique du Collectif sur tout appareil — ordinateur, tablette à encre électronique ou navigateur/enveloppe légère sur cellulaire hérité — tout en appliquant strictement l'**interdiction de persistance flash sur téléphone intelligent** (`smartphonePermanentStorageForbidden == true`, `zeroClientFlashPersistenceVerified == true`). Tous les actifs numériques du Sanctuaire $R_0$ s'affichent exclusivement en mémoire vive volatile (effacée immédiatement au verrouillage d'écran, à l'expiration ou à la fermeture) et proviennent uniquement **(1) de l'effet maillage du Collectif** (`VLAN 30` / Wi-Fi Direct / Reticulum / `iroh`) ou **(2) d'une clé de poche `LocalFirstR0PersonalPocketDriveV50` portée sur soi et synchronisée par `Scénario Bêta` DTN**.

```
+-----------------------------------------------------------------------------------+
| [COLLECTIF L6] LA LENTILLE DU SEUIL — PORTAIL D'ACCUEIL DU COLLECTIF      [/home] |
| Garde client : [ZÉRO ÉCRITURE FLASH CELLULAIRE : PASS] | RAM session : 94/192 MiB |
| Lien : [x] Maillage local (Graine 5 amis 5/5 en ligne) [x] Clé de poche + Bêta DTN|
+-----------------------------------------------------------------------------------+
| 1. CRÉER & ACCUEILLIR (Nœuds, Humains & Animaux de compagnie)                     |
|  [ + Lancer un nouveau nœud (R1/R2 NodeGenesisIntent) ]                           |
|  [ + Accueillir une personne (Gardien N_s ou Non-Gardien N_p — Scénario Tau) ]    |
|  [ + Inscrire un animal de compagnie (Parenté R0/R1 — Tau/Omicron/Chi) ]          |
+-----------------------------------------------------------------------------------+
| 2. MES ACTIFS NUMÉRIQUES DU SANCTUAIRE R0 (Strictement local / Maillage / Clé)    |
|  • L'Œil Intérieur & Boussole 5 piliers (/l6/tau/inner-eye) [Optionnel | R0 local]|
|  • Coffre migration, permis & fonds fiduciaire non custodial (Tau) [0 expos. L7]  |
|  • Examens cliniques clé de poche & dossiers vétérinaires (Chi) [Droit destruction]|
|  • Compétences Almanach (Kappa/Iota) | Agora (Pi) | Jukebox (Lambda)              |
|  • Pactes de parenté choisie & tutelle animale (Omicron/Phi)                      |
+-----------------------------------------------------------------------------------+
| 3. LIENS DE DONNÉES GÉRÉS COUCHE 7 EN QUARANTAINE (Sortie via col-gatewayd/Eps.)  |
|  • [↗] Favori portail municipal / MIFI / immigration  [Anti-traceur : ON | R0 iso]|
|  • [↗] Lien Desjardins / facture coopérative externe  [Zéro fuite témoin/stockage]|
+-----------------------------------------------------------------------------------+
| 4. HORIZON MAILLAGE TROUSSE-GRAINE (Du bas R0 -> R1 -> R2 -> Monde partagé R6)    |
|  • Grappe : Pousse 5 amis (1 Gardien actif + 4 Ancres passives | RS 3-de-5 sain)  |
|  • Maillage planétaire R6 : Relié (Alexandrie, Sarau, Agora, 3 Bibliothèques)     |
|  [ Effacer RAM volatile & éjecter clé de poche ]  [ File de synchro DTN hors-ligne]|
+-----------------------------------------------------------------------------------+
```

---

## 7. Lentilles complémentaires de services communs (`PaaS` et `SaaS`)
* **Inspecteur de coffres de stockage et fragments Reed-Solomon (`/l6/zero/stockage-paas`) :** Affiche en français la répartition des fragments `k-de-n` entre clés de poche personnelles $R_0$ (`LocalFirstR0PersonalPocketDriveV50`), grappes locales `col-storaged` et progression de l'évacuation des fragments aveugles Couche 7 ($D_{\mathrm{storage}} \to 0$).
* **Répartiteur de compilation et calcul spécialisé (`/l6/zero/calcul-saas`) :** Permet de soumettre des lots vers les bâtis hydroniques locaux (`COMPILATION_AS_A_SERVICE`, `OASIS_AND_FEA_SIMULATION_SAAS`), suivre la fraction de chaleur transférée aux serres hivernales (`>= 8 000 bp`) et consulter les reçus déterministes `deterministicOutputCid`.


---

## 8. Guide d'intégration pour l'équipe dev *Oasis* : Intégrer ***Le Seuil*** (`/l6/zero/home`) et le départ modulable des 5 amis (`v3.5`)

**Note directe à l'équipe d'ingénierie *Oasis* (`Couche 1b`, `0x01`) :** Ne créez pas de menu artificiel distinct pour la création de nœuds et de membres. Embarquez le **même module HTML5/WebView `/l6/zero/home`** servi par `col-gatewayd` (en-têtes RAM uniquement `Cache-Control: no-store`, zéro stockage flash sur téléphone) comme interface diégétique Jour 0 dans `Oasis`. Chaque amélioration UX testée en jeu profite aussitôt aux véritables Trousses Semences.

### 8.1 Matrice de difficulté des 5 amis (`OasisFiveFriendStartConfigIntent`)

Chaque partie d'`Oasis` démarre avec `seedKitHostCount = 5` amis prêts à brancher un boîtier silencieux `TIER_1_MINIMAL_SPROUT_5X` chez eux (assurant le quorum Shamir `3-sur-5` dès le Tick 0). Le **choix de difficulté** fixe simplement le nombre de participants actifs et de gardiens actifs au Jour 0 :

| Préréglage (`difficultyPresetId`) | Boîtiers Semence | Participants actifs (`1..5`) | Gardiens actifs (`1..actifs`) | Hôtes passifs | Dynamique pédagogique / simulation dans `Oasis` |
| :--- | :---: | :---: | :---: | :---: | :--- |
| **`SOLO_SPARK_HARD`** *(Réaliste par défaut)* | `5` | `1–2` | `1` *(Agent joueur)* | `3–4` | Reflète un démarrage solitaire réaliste (pression d'épuisement `Sigma` réelle) pendant que les hôtes passifs ancrent Shamir `3-sur-5` et s'impliquent organiquement lors de repas (`Gamma`) ou pannes (`Upsilon`). |
| **`PARTNERED_HEARTH_STANDARD`** *(Duo / Couple)* | `5` | `3` | `2` *(Joueur + Conjoint·e/Ami)* | `2` | Illustre le consensus dyadique `N=2` et le partage de charge, avec 1 ami occasionnel et 2 ancres passives. |
| **`CONVIVIAL_CIRCLE_EASY`** *(Cercle convivial)* | `5` | `5` | `3–4` *(Joueur + 2–3 Amis)* | `0` | Déploiement rapide multi-scénarios (`Gamma` + `Alpha` + `Beta` + `Épsilon` Stade 0/1) activant $V_i(t) = 1 + R_i(t)$ dès le départ. |
| **`CUSTOM_FIVE_FRIEND_SLIDER`** | `5..10` | Curseur (`1..N`) | Curseur (`1..P`) | `N - P` | Réglage libre + `companionAnimalCount` (`0..8`) + sélecteur `(BIOME-01..12, NBIOME-01..12)`. |

### 8.2 Maquette diégétique ***Le Seuil*** / Cérémonie Shamir `3-sur-5` (Pile réelle et `Oasis`)

```text
+------------------------------------------------------------------------------+
| [LENTILLE LE SEUIL — /l6/zero/home]  TROUSSE 5 AMIS & DÉPART JOUR 0 OASIS    |
+------------------------------------------------------------------------------+
| MODE   : HUD DIÉGÉTIQUE OASIS (0x01) / TIER_1_MINIMAL_SPROUT_5X RÉEL         |
| BIOME  : [ BIOME-01 Tour verticale  v ] x [ NBIOME-06 Forêt tempérée      v ]|
| NIVEAU : ( ) Étincelle [1G/2P]  ( ) Duo [2G/3P]  (*) Cercle convivial [4G/5P]|
+------------------------------------------------------------------------------+
| CERCLE DES 5 AMIS (Chacun héberge boîtier + part Shamir 1/5 | 0 Harcèlement) |
|  [1] Vous (Joueur)      : [ GARDIEN ACTIF       ]  Boîtier: ON  Shamir: 1/5  |
|  [2] Ami·e B            : [ GARDIEN ACTIF       ]  Boîtier: ON  Shamir: 2/5  |
|  [3] Ami·e C            : [ GARDIEN ACTIF       ]  Boîtier: ON  Shamir: 3/5  |
|  [4] Ami·e D            : [ GARDIEN ACTIF       ]  Boîtier: ON  Shamir: 4/5  |
|  [5] Ami·e E            : [ PARTICIPANT ACTIF   ]  Boîtier: ON  Shamir: 5/5  |
|  + Animaux compagnons   : 2 Enregistrés (Parité Wildkin / Refuge)            |
+------------------------------------------------------------------------------+
| GARDE RAM MOBILE : 0 Octet Flash | Lecteur de poche R0 : MONTÉ               |
| [ LANCER POIGNÉE SHAMIR 3-SUR-5 ET ENTRER ]     [ PERSONNALISER CURSEURS ]   |
+------------------------------------------------------------------------------+
```

---

## 5. Console `v3.6` : ***Lithos*** — Silicium ouvert et navette MPW (`/l6/zero/lithos`)

Conçue pour les ardoises E-Ink de sas propres et les postes Linux/RISC-V récupérés (`<= 256 MiB` OS), `/l6/zero/lithos` coordonne les compilations RTL-vers-GDSII ouvertes, les tuiles MPW fédérées, les files `OSAT` céramiques (`Alpha`), l'abattement `UPW`/`HF` (`Thêta`), les audits MEB (`Iota`/`Rhô`) et les places `T1`–`T4` (`Kappa`) sans effacer *Le Seuil*, *Studio Forge* ni *Établi-Circuit* :

```text
+------------------------------------------------------------------------------+
| LITHOS (/l6/zero/lithos) — ÉMANCIPATION DU SILICIUM OUVERT [v3.6 ZÉRO-FLOT]  |
+------------------------------------------------------------------------------+
| PALIER ACTIF: SIL-2 (130 nm / 248 nm KrF Fabrique coopérative biorégionale)  |
| ÉCHELLE     : [SIL-0 PCB] -> [SIL-1 OSAT/405nm] -> [*SIL-2 130nm*] -> [SIL-3]|
| EDA LIBRE   : Yosys + OpenROAD + Verilator + Magic + KLayout [0 RENTE L7]    |
| ISA OUVERTE : RV64GC + Racine col-kmsd Ed25519 [0 PORTES DÉROBÉES IME/PSP]   |
+------------------------------------------------------------------------------+
| VERROUS CO-PILIERS (ZÉRO + ALPHA + THÊTA + IOTA + KAPPA + RHÔ)               |
|  * THÊTA Hydrogéol.   : Bassin NBIOME-06      | Recyclage UPW: 9 800 bp [OK] |
|  * THÊTA Abattement   : HF->CaF2 Minéralisé   | Effluent     : 0 ug     [OK] |
|  * IOTA PDK Libre     : N=4 Labos Répliqués   | Dérive: 18 <= 50 bp     [OK] |
|  * IOTA/RHÔ Audit MEB : Puce vs GDSII Propre  | Résine sans PFAS : ON   [OK] |
|  * ALPHA Banc OSAT    : Céramique Al2O3/AlN + Câblage fil prêts         [OK] |
|  * KAPPA Banc Humide  : Verrou Binôme k=2 ON  | Zone BIOME-04 SEULEMENT [OK] |
|  * Places Navette MPW : 14/24 Tuiles Libres (Apprenti T1 + Guilde)   [0 BCC] |
+------------------------------------------------------------------------------+
| FRONTIÈRE HONNÊTE : < 28 nm EUV = NON VITAL | DRAM/NAND : SIL-3 / L7         |
| [ SOUMETTRE TUILE MPW ]   [ VOIR DIFF MEB ]   [ OUVRIR OSAT CÉRAMIQUE ]      |
+------------------------------------------------------------------------------+
```
