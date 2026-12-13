# Module 03 : Interface UX/UI de Couche 6, lentilles opérationnelles souveraines, localisation SI de bordure et maquettes ASCII — Scénario Lambda (`SCN-LAMBDA-CULTURE`)

* **Scénario :** Scénario Lambda — Communs culturels, acoustiques, sports conviviaux et STIAM enracinés dans le territoire (`SCN-LAMBDA-CULTURE`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Édition Brésil (PT-BR) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Constellation de sept lentilles opérationnelles souveraines et modalités sans écran

Toutes les surfaces respectent nativement la Charte de la langue française (Loi 101 / Loi 96) ainsi que la norme WCAG v2.2 AAA (contraste $\ge 7,0:1$, zéro minuterie stressante, synthèse vocale hors ligne en français québécois).

| ID de lentille | Nom de la lentille opérationnelle | Domaine cible et persona | Garantie constitutionnelle UX/UI et atténuation de variété |
| :--- | :--- | :--- | :--- |
| **`LENS-LAMBDA-01`** | **Interrupteur à couteau en laiton de l'espace non médiatisé et barre NFC de consentement** | Domaine A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Interprètes et hôtes de veillée | Interrupteur mécanique à couteau en laiton à drapeau physique coupant alimentation et données audio/vidéo de la salle (`interiorAudioVideoBusOpenCircuit == true`) ; barre NFC multi-lecteurs pour consentement explicite à $100\,\%$ (`StudioRecordingOptInIntent`). |
| **`LENS-LAMBDA-02`** | **Lanterne ambrée de scène sans écran et bouclier SPL périphérique** | Domaine A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Musiciens en direct et gardiens acoustiques | Lanterne en verre ambré sans écran sur scène qui luit doucement quand le niveau SPL en bordure approche $9\,000\,\mathrm{bp}$ ($90\,\%$) des plafonds de jour ($< 550\,\mathrm{cB}$), de nuit ($< 380\,\mathrm{cB}$) ou de corridor aviaire ($< 650\,\mathrm{cBC}$). |
| **`LENS-LAMBDA-03`** | **Console de bail acoustique et préemption à deux vitesses de l'hyperviseur de nœud enveloppant** | Domaine A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Ingénieurs de son et gardiens d'immeuble | Coordonne les baux de silence de studio (`4 200 cB`) et fenêtres de spectacle (`9 500 cB`) ; affiche les préemptions matérielles L2 de voie rapide (`8 200 cB` aspirateur d'urgence sur bris de conduite en gel) et les scrutins *Semantic Diff* de voie lente (`D4`). |
| **`LENS-LAMBDA-04`** | **Établi de luthieria *tap-tone* FFT, bois d'harmonie ($\le 800\,\mathrm{bp}$) et pigments sans métaux lourds** | Domaine B (`LambdaLuthieryFineArtsAndInstrumentLibraryNode`) — Luthiers et plasticiens | Suit l'humidité du bois séché au solaire du `Scénario Eta` ($\le 800\,\mathrm{bp}$), les fréquences de résonance de Chladni (`mHz`), la provenance $100\,\%$ sans `CITES` et les lots de pigments à `0 mg` de `Cd`/`Pb` (`BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50`, `storageVolumeCm3`, `transportMassMg`). |
| **`LENS-LAMBDA-05`** | **Affiche culturelle chronologique sans algorithme, Carte de résonance de la Muse, tableau des sports conviviaux et instrumentothèque/équipement sportif** | Domaines A et B — Tous les membres, artistes, athlètes et jeunes apprenants | Tableau chronologique calme des veillées, pièces, matchs amicaux de soccer 7c7, patinoires de ruelle et fêtes saisonnières jumelé à la **Carte météo de la Muse et des matchs amicaux** (`CommunalAestheticResonanceIntent`, `ConvivialSportsAndSomaticPlayIntent` : vecteurs aveugles $k \ge 5$, `artistLeaderboardAndStarMetricsBanned == true`, `sportsBettingAndGladiatorMonetizationBanned == true`, `openParticipationWithoutSafetyGateVerified == true`, `preventiveBiomechanicalAndCardioResilienceVerified == true`), emprunt d'instruments, ballons de cuir cousus main et poids en fonte en un toucher, et distribution des recueils `UnmediatedSalonToOptInDawAndAlexandriaPressMontageV50`. |
| **`LENS-LAMBDA-06`** | **Borne sanctuaire Voie 4 de session acoustique ouverte et prêt d'instrument (`R0_GUEST`)** | Domaines A et B — Visiteurs de passage et voyageurs | Affiche E-Ink sans connexion délivrant `AnonymousUnmediatedSalonAndInstrumentPassV50` afin que tout invité puisse joindre une veillée acoustique non médiatisée ou jouer d'une guitare ou d'un violon du salon dès le tick zéro. |
| **`LENS-LAMBDA-07`** | **`Jukebox` (*L'application musicale conviviale post-Spotify*, alimentée par `Sarau` du `Scénario Pi`)** | Domaine A (`lambda:jukebox`) — Auditeurs du quotidien, triplex, cafés et salons d'écoute | Découverte sans perte (`FLAC`/`Opus`), listes de lecture humaines de quartier et de biorégion, paroles synchronisées et provenance des bois `Scénario Eta`, lecture hors ligne `< 1 ms` sur LAN `Scénario Zero` / DTN `Scénario Beta`, et rétroaction d'ambiance aveugle $k \ge 5$ vers **`Sarau`** (`JukeboxListeningAndCatalogIntent` : `internalCommonsRoyaltyBp == 0`, `audienceR0TasteGraphZeroRetentionVerified == true`, `artistLeaderboardAndStarMetricsBanned == true`, `l7DrmAndTelemetryStrippedVerified == true`). |

---

## 2. Foncteur de localisation SI de bordure et lectures déterministes

Toutes les charges utiles filaires restent strictement en unités SI / points de base (`bp`) entières 64 bits (`cB`, `cBC`, `mHz`, `bp`, `mg`, `cm3`), tandis que le **Foncteur de localisation SI de bordure** présente aux musiciens et luthiers des valeurs lisibles en français québécois :

* **`interiorAudioVideoBusOpenCircuit: true` $\longrightarrow$** `[LOQUET MATERIEL NON MEDIATISE : CIRCUIT OUVERT — 100 % DES MICROS ET CAMERAS PHYSIQUEMENT COUPES]`
* **`perimeterMeasuredDaytimeCb: 485`, `perimeterDaytimeMaxCb: 550`, `avianCorridorLowFreqMeasuredCbc: 590` $\longrightarrow$** `Niveau limite de lot : 48,5 dBA / 55,0 dBA limite diurne (Corridor aviaire basses : 59,0 dBC / 65,0 dBC — Conforme)`
* **`tonewoodMoistureMaxBp: 740`, `fundamentalTapToneFreqMhz: 98000` $\longrightarrow$** `Humidite d'equilibre bois d'harmonie : 7,40 % (<= 8,00 % seuil) | Tap-tone table : 98,0 Hz (Sol2) | 100 % sans CITES`
* **`storageVolumeCm3: 68500`, `transportMassMg: 4850000` $\longrightarrow$** `Guitare acoustique en etui rigide : 68,5 L (68 500 cm3) | Masse de transport : 4,85 kg (4 850 000 mg)`

---

## 3. Maquettes ASCII des lentilles opérationnelles principales

### 3.1 `LENS-LAMBDA-01` et `LENS-LAMBDA-02` : Interrupteur non médiatisé, lanterne de scène et barre d'enregistrement consenti
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-01/02] CONSOLE INTIMITE ACOUSTIQUE SALON & STUDIO (did:lambda)  |
+------------------------------------------------------------------------------+
| COUTEAU LAITON MECANIQUE      : [=== CIRCUIT OUVERT (SALLE NON MEDIATISEE) ==]|
| BUS MICRO / CAMERA INTERIEUR  : 0 mV / COUPE PHYSIQUEMENT (100 % Ephemere)   |
| LANTERNE AMBREE DE SCENE      : [ ( ) ETEINTE — Perimetre calme ]            |
| SPL LIMITE DE LOT (BANDE LIM) : 48,5 dBA (485 cB / < 550 cB limite de jour)  |
| CORRIDOR AVIAIRE BASSES C     : 59,0 dBC (590 cBC / < 650 cBC limite)        |
+------------------------------------------------------------------------------+
| SEANCE D'ENREGISTREMENT CONSENTIE (StudioRecordingOptInIntent) :             |
| Pour alimenter la station DAW Scenario Zero, TOUS les 4 interpretes doivent  |
| toucher leur badge NFC apres verification de la Lecture deterministe :       |
|   [x] Musicien 1/4   [x] Musicien 2/4   [x] Musicien 3/4   [ ] Musicien 4/4  |
|   Licence : CC-BY-SA v4.0 ALEXANDRIA LIBRE (0 redevance interne)             |
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-LAMBDA-03` : Console de bail acoustique et préemption à deux vitesses (`D4`)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-03] HYPERVISEUR NOEUD ENVELOPPANT — BAIL ACOUSTIQUE 2 VITESSES  |
+------------------------------------------------------------------------------+
| BAIL ACTIF         : Bail silence studio (<= 4 200 cB / 42,0 dBA baies adj.) |
| DETENTEUR DU BAIL  : Studio Lambda A (Quatuor d'equinoxe - Rosemont)         |
+------------------------------------------------------------------------------+
| [!] PREEMPTION MATERIELLE L2 VOIE RAPIDE (priority: 999, < 1 ms) :           |
|   * Evenement      : Bris de conduite d'eau en gel dans gaine technique 3    |
|   * Action         : Aspirateur d'urgence autorise a 8 200 cB (82,0 dBA)     |
|   * Compensation   : Credit de prise interrompue ajoute au registre quatuor  |
+------------------------------------------------------------------------------+
| SCRUTIN SEMANTIC DIFF VOIE LENTE COUCHE 6 (Decompile de L4 col-execd) :      |
|   + Exiger consensus double capteur humidite + debit avant d'interrompre      |
|     les baux actifs de silence studio 4 200 cB (evite faux positif condensation)|
|   [ Ratifier sous V_i(t) = 1 + R_i(t) ]  [ Simuler 10 000 ticks dans Oasis ] |
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-LAMBDA-04` : Établi de luthieria sans `CITES` et instrumentothèque partagée (`Domaine B`)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-04] ETABLI LUTHIERIA TAP-TONE, PIGMENTS & INSTRUMENTOTHEQUE     |
+------------------------------------------------------------------------------+
| LOT EN COURS     : LOT-LAMBDA-GUITARE-ERABLE-EPINETTE-2026-11                |
| LIGNEE BOIS      : Table epinette rouge Laurentides + fond erable torrefie   |
| PORTE HUMIDITE   : 740 bp (7,40 % <= 800 bp / 8,00 % max)    [PASSE — PRET]  |
| AUDIT CITES      : 100 % agroforesterie sans CITES (verifie = VRAI)          |
| FFT TAP-TONE     : Fondamentale 98 000 mHz (98,0 Hz Sol2) | Monopole/Dipole  |
| VERNIS & PIGMENT : Gomme-laque Scenario Nu & ocre fer (0 mg Cd / 0 mg Pb)    |
| GABARIT STOCK    : Volume 68 500 cm3 (68,5 L) | Masse 4 850 000 mg (4,85 kg) |
+------------------------------------------------------------------------------+
| [ Verser a l'instrumentotheque du quartier ] [ Expedier via navette Beta ]   |
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-LAMBDA-05` et `LENS-LAMBDA-06` : Affiche chronologique zéro algorithme, Carte de la Muse (`AnonymousAestheticResonanceLeaseV50`) et sanctuaire de veillée Voie 4
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-05/06] AFFICHE CHRONOLOGIQUE, MUSE COMMUNE & SANCTUAIRE VEILLEE |
+------------------------------------------------------------------------------+
| CALENDRIER CHRONOLOGIQUE SANS ALGORITHME (0 fil | 0 j'aime | 0 palmares) :   |
|  * 17 h 00 Auj.  — Cercle violon & accordeon jeunes/aines (Salon B - Libre)  |
|  * 19 h 30 Soir  — Veillee d'equinoxe & poesie (Amphitheatre de ruelle)      |
|  * Sam 14 h 00   — Fanfare de corvee charpente Kigumi (Scenario Xi)          |
+------------------------------------------------------------------------------+
| MUSE COMMUNE, SPORTS CONVIVIAUX & CARTE RESONANCE (Lot k>=5 | 0 ego) :       |
|  * Ruelle Nord crepuscule : 8 400 bp resonance pour violoncelle et flute     |
|  * Pre Sud gazon naturel  : 8 900 bp resonance match amical soccer 7c7 17h30!|
|    (0 mg PFAS gazon | 0 pari sportif | Ponts stress Sigma & ossature Chi)    |
|  * COCREATION SANS MUR    : 18 voisins resonnent pour chanter et peindre !   |
|    (openParticipationWithoutSafetyGate == true | Outils lourds/fours -> L2)  |
|  [ Emettre souhait aveugle d'ambiance ou match (AnonymousAestheticResonance)]|
+------------------------------------------------------------------------------+
| SANCTUAIRE VOIE 4 VEILLEE OUVERTE & PRET D'INSTRUMENT (R0_GUEST - Zero ID) : |
|  * Jeton : AnonymousUnmediatedSalonAndInstrumentPassV50                      |
|  [ Imprimer / toucher passe de veillee ]  [ Voir recueil papier chiffons ]   |
+------------------------------------------------------------------------------+
```

### 3.5 `LENS-LAMBDA-07` : `Jukebox` (*L'application musicale conviviale post-Spotify*, alimentée par `Sarau` du `Scénario Pi`)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-07] JUKEBOX — COMMUNS MUSICAL POST-SPOTIFY (Par Pi : SARAU R6)  |
+------------------------------------------------------------------------------+
| LECTURE EN COURS (CACHE LAN VLAN 30 < 1 ms | FLAC 24 bits/48 kHz 2 304 kbps):|
|  ♫ "Reel du Saint-Laurent" — Ensemble des Laurentides (Montreal <-> Estrie)  |
|  * Provenance  : Communs Sarau R6 | Violon & guitare (Epinette Eta 740 bp)   |
|  * Pistes ouvr.: bafybeisarau... (CC-BY-SA v4.0 — Ouvert dans lentille Sarau)|
|  * Vie privee  : 0 graphe de gout | 0 compteur ecoutes | 0 pub | 0 DRM       |
+------------------------------------------------------------------------------+
| LISTES HUMAINES BIOREGIONALES & SALONS D'ECOUTE (0 fil algorithmique) :      |
|  * "Veillee d'hiver au violoncelle et piano" (Choisi par salon de the Zeta)  |
|  * "Corvee d'erabliere et cuivres"           (Choisi par cuisine Gamma)      |
|  * "Archives L7 (Sans DRM)"                  (Origine : L7_EXTERNAL_DRM_FREE |
|     etiquete D_t ; 0 SDK Spotify/YouTube ; 0 classement commercial importe !) |
+------------------------------------------------------------------------------+
| [ Epingler lecteur R0 hors ligne ] [ Envoyer souhait aveugle k>=5 ] [Paroles]|
+------------------------------------------------------------------------------+
```

---

## 4. Console Hors Ligne Foyer Culturel, Jukebox & *Liesse* (*Revel*) `v3.5` (`/l6/lambda/cultural-hearth-console`)

Conçue comme console murale E-Ink/HTML5 calme et sans flux algorithmique pour salons acoustiques, ateliers de lutherie, pavillons sportifs et rues festives, `/l6/lambda/cultural-hearth-console` affiche l'état physique du verrou non médiatisé, la lanterne psychoacoustique `cB`/`cBC`, le Pare-Feu 5 Barrières `Jukebox`/`Sarau` et les verrous anti-productivistes de ***Liesse***.

```text
+------------------------------------------------------------------------------+
| /l6/lambda/cultural-hearth-console         [E-INK HORS LIGNE | SI ENTIER]    |
+------------------------------------------------------------------------------+
| DOMAINE A : VERROU NON MEDIATISE, PERIMETRE SPL & PARE-FEU JUKEBOX           |
|  Lieu ID  : lambda-parlor-south-courtyard-052                                |
|  Verrou   : interiorAudioVideoBusOpenCircuit = TRUE  [LAITON CIRCUIT OUVERT] |
|  Perimetre: 485 cB / 550 cB jour (8818 bp < 9000 bp -> LANTERNE VERTE)       |
|  Nuit/Faun: 340 cB (<= 380 cB OK) | Faune Basse Freq: 590 cBC (<= 650 cBC OK)|
|  StudioCap: 36 h / 200 h L7 externe = 1800 bp (<= 2000 bp -> >= 80 % OUVERT) |
|  Jukebox  : 0 bp redevance | 0 profil de gout | 0 classement | 0 DRM L7      |
|  Classe   : UnmediatedAcousticAndJukeboxFirewallLedgerV50                    |
+------------------------------------------------------------------------------+
| DOMAINE B : LUTHERIE, GAZON CONVIVIAL & COMMUN ANTI-PRODUCTIVISTE LIESSE     |
|  BoisLuth.: 740 bp humidite (<= 800 bp OK) | Sans CITES: TRUE | Cd/Pb: 0 mg  |
|  Terrain  : pfasAndCrumbRubberSyntheticTurfMg = 0 mg | Paris Sport: INTERDIT |
|  VerrouJoi: playAsConstitutionalEndInItself = TRUE | Jetons : 0              |
|  JeuLibre : adultChildishJoyShamingBanned = TRUE | Tables JDR : ACTIVES      |
|  ZoneCalme: sensoryQuietCornerMaxCb = 280 cB (<= 300 cB Steady Light OK)     |
|  Classe   : LuthieryConvivialPlayAndRevelLedgerV50                           |
+------------------------------------------------------------------------------+
| [1] Emettre UnmediatedAcousticAndJukeboxAuditIntent [2] Exporter Preuve SPL  |
| [3] Emettre LuthieryTurfAndRevelCommonsAuditIntent  [4] Ouvrir Liesse/Jukebox|
+------------------------------------------------------------------------------+
```

### 4.1 Invariants Rigides d'Interface
- **Zéro Flux Algorithmique ni Compteur de Popularité :** La console n'affiche jamais de compteurs d'écoutes, d'abonnés, de classements ou de listes triées par engagement (`artistLeaderboardAndStarMetricsBanned == true`).
- **Confiance Matérielle Non Médiatisée :** L'indicateur `interiorAudioVideoBusOpenCircuit` lit directement un contact sec auxiliaire sur l'interrupteur à couteau en laiton, empêchant tout logiciel de simuler un microphone coupé.
- **Protection Zéro-Jeton de *Liesse* :** Les festivals, tables de JDR et jeux de rue/cerfs-volants sécuritaires n'exposent aucun champ `BCC` ni `R_i` dans le DOM (`domesticCareTokenMinting == 0`).

---

## 5. Console hors ligne `v3.6` ***Joie de Créer*** (`/l6/lambda/joy-of-creating`) — *« Chevalet Calme / Établi Ouvert »*

Conçue pour l'accompagnement serein et sans hâte dans tous les arts — peinture à l'huile, sculpture sur bois, pain au levain, couture, poterie, décors de JDR et piano — **`/l6/lambda/joy-of-creating`** (`LENS-LAMBDA-JOY-OF-CREATING`) tourne `100 %` localement sur un nœud `Zéro`, une tablette ou un établi domestique avec zéro portée nuage, zéro compteur, zéro note et un compagnon `MIDI` local opt-in.

### 5.1 Ergonomie d'accompagnement et compagnon `MIDI` local opt-in

* **Commandes mains libres à votre rythme :** Chapitres, boucle de geste (*« rejouer ce coup de pinceau / accord / point »*), réglage de tempo sans dénaturer la hauteur (`25 %–100 %`, ex. `7 500 bp`), piste audio seule et pause locale par pédale ou voix (`Whisper.cpp`).
* **Compagnon `MIDI` / matériel local opt-in (divergence sans note) :** Brancher un clavier USB-MIDI ou DIN 5 broches (ou DSP micro local) active au choix la pause douce *« attendre la note »* et un tracé descriptif calme en RAM éphémère `R0` (`companionTelemetryUploadBytes == 0`). Si l'apprenant improvise ou s'écarte volontairement (*« septième plus chaude »* ou touche personnelle), le compagnon l'accueille sans pourcentage, sans sonnerie d'erreur ni rupture de série.
* **Création sans pression et mise au rebut sans culpabilité :** Ne demande jamais *« Publier votre résultat ? »*. Propose une consultation anonyme de l'outillothèque `0 BCC` d'`Alpha`, une carte postale privée non comptabilisée de remerciement et un bouton sans trace *« Repeindre par-dessus / Composter l'ébauche »* (`privateDraftZeroTraceDeleteEnabled == true`).

### 5.2 Schéma de la console ***Joie de Créer***

```text
+------------------------------------------------------------------------------+
|  /l6/lambda/joy-of-creating   [100% LOCAL R0]   [0 COMPTEURS · 0 NOTES]      |
+--------------------------------------+---------------------------------------+
|  1. CHEVALET CALME (ACCOMPAGNER)     |  2. COMPAGNON MIDI / LOCAL OPT-IN     |
|  Parcours   : Nuages de fin de jour  |  Appareil   : CLAVIER USB-MIDI (RAM)  |
|  Medium     : Peinture|Musique|Tous  |  Mode       : ATTENDRE NOTE / LIBRE   |
|  Tempo      : 7 500 bp (75 % Calme)  |  Divergence : BIENVENUE (VOLONTAIRE)  |
|  Boucle     : [04:12 <-> 04:28]      |  Note/Score : DESACTIVE (0 EMIS)      |
|  [PAUSE/PED.] [AUDIO SEUL] [ZINE PDF]|  Envoi Res. : 0 o (RAM EPHEMERE R0)   |
+--------------------------------------+---------------------------------------+
|  3. INTIMITE R0 SANS PRESSION        |  4. ETABLI OUVERT (CREATEUR)          |
|  Historique : 0 o CONSERVE (Loi 25)  |  Publier Sur: ZERO LAN / BETA DTN     |
|  Series     : INTERDIT               |  Vues/J'aime: INTERDIT (INEXISTANT)   |
|  Outils Alp.: RECHERCHE ANONYME 0 BCC|  Reputation : 0 R_i / 0 BCC (VERR.)   |
|  [GARDER R0] [COMPOSTER EBAUCHE]     |  [ENREG. CHAPITRES] [CARTE MERCI]     |
+--------------------------------------+---------------------------------------+
```

---

## 6. Console hors ligne `v3.6` ***Téménos*** (`/l6/lambda/temenos`) — Conscience, espace calme neutre et coupe-feu laïques

Montée à l'entrée de la salle calme neutre, du pavillon de cour ou du calendrier communautaire, **`/l6/lambda/temenos`** (`LENS-LAMBDA-TEMENOS`) organise la rotation des créneaux calmes et la logistique pratique anonyme (voies alimentaires, repas tardifs de jeûne, veillées `Phi`) tout en affichant les trois coupe-feu laïques avec `0 o` de registre de credo (*Loi 25* et *Charte québécoise*).

### 6.1 Ergonomie neutre et zéro moralisme

* **Calendrier rotatif neutre (`<= 2 000 bp`) :** Tout cercle — prière, méditation silencieuse, lecture humaniste laïque, dialogue interconvictionnel ou veillée de deuil — réserve des créneaux avec objets portatifs (`<= 20 %` max), remettant la salle en base neutre sans symbole ensuite.
* **Registre zéro de credo et logistique anonyme :** Ne demande ni ne stocke jamais la foi ou l'incroyance (`0 o`). Oriente les repas de jeûne et régimes uniquement via `AnonymousAppetiteLeaseV50` dans `Gamma`.
* **Bouclier visible des trois coupe-feu :** Bandeau clair confirmant `0 bp` de poids confessionnel en gouvernance (`Pi`), intégrité scientifique (`Chi`/`Iota`/`Delta`) et zéro moralisme ou conditionnement de l'entraide (`Psi`/`Omega`).

### 6.2 Schéma de la console ***Téménos***

```text
+------------------------------------------------------------------------------+
|  /l6/lambda/temenos   [HORS LIGNE · 0 o REGISTRE CREDO]   [BASE NEUTRE]      |
+--------------------------------------+---------------------------------------+
|  1. SALLE CALME NEUTRE (R2)          |  2. TROIS COUPE-FEU CONSTITUTIONNELS  |
|  Plafond    : <= 2 000 bp / groupe OK|  1. Poids Civique L5  : 0 bp (VERR.)  |
|  Creneau    : 1 250 bp (Neutre)    OK|     Fonds Clerge/Culte: 0 BCC (VERR.) |
|  Symboles   : PORTATIFS SEULEMENT  OK|  2. Science / Chi     : EMPIRIQUE SEUL|
|  Acoustique : 480 cB (<=550 Jour)  OK|     Mineurs (Delta)   : PROTEGES      |
|  [RESERVER CRENEAU] [REMETTRE NEUTRE]|  3. Moralisme/Coerc.  : INTERDIT      |
+--------------------------------------+---------------------------------------+
|  3. LOGISTIQUE PRATIQUE ANONYME      |  4. BOUCLIER CONSCIENCE & APOSTASIE   |
|  Diete Gamma: VOIES ANONYMES      OK |  Croyants & Incroyants: EGAUX         |
|  Jeune      : REPAS TARDIF (0 ID) OK |  Aide Conditionnee    : INTERDITE     |
|  Veillee Phi: ATRE NON ENREGISTRE OK |  Penalite d'Apostasie : 0 (OMEGA/PSI) |
|  BIOME-12   : AUTONOMIE FPIC OK      |  [TRIAGE PSI] [RESERVE SORTIE OMEGA]  |
+--------------------------------------+---------------------------------------+
```
