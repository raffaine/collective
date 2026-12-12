# Module 03 : UI/UX de Couche 6, Constellation de lentilles d'application & Modalités sans écran — Scénario Phi (`SCN-PHI-ELDER`)

* **Scénario :** Scénario Phi — Vieillissement digne, Sagesse émérite sans déclin & Sanctuaire de veille palliative non médiatisée (`SCN-PHI-ELDER`)
* **Index détaillé principal (`fr-ca`) :** [./README.md](./README.md)
* **Miroir anglais (`en-us`) :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie de conception tactile à fort contraste, atténuatrice de variété & zéro caméra

Des yeux vieillissants, des doigts arthritiques et les veilles familiales de fin de vie ne devraient jamais être soumis à de minuscules écrans tactiles de cellulaire, à des alertes clignotantes ni à des caméras intrusives dans les chambres. La surface de Couche 6 du Scénario Phi (`col-commonsd` + `col-gatewayd`) impose **une simplicité tactile et vocale calme conforme WCAG v2.2 AAA en français québécois (`Loi 101`) et une confidentialité matérielle sans optique** dans les deux domaines, `PhiIntergenerationalCourtyardAndEmeritusNode` (Domaine A) et `PhiUnmediatedHospiceAndMemorialGroveNode` (Domaine B) :

* **Zéro caméra optique & zéro microphone continu (`opticalCameraAndContinuousMicCount == 0`) :** Chaque logement d'aîné est physiquement dépourvu d'objectif optique et de microphone relié au nuage. Des capteurs radar `60 GHz mmWave FMCW` au plafond calculent la vélocité de chute posturale localement dans la RAM volatile de Zephyr RTOS (`0` écriture sur disque) et déclenchent une vérification vocale douce hors ligne (*« Tout va bien, madame Gagnon ? »*) avant d'alerter le cercle de soins (`Scénario Chi` / `CLSC`) en `< 500 ms`.
* **Commandes tactiles en laiton & relectures vocales posées hors ligne :** Les aînés interagissent via des cadrans rotatifs moletés en laiton, des boutons-poussoirs mécaniques, des ardoises à encre électronique (`E-Ink`) chaudes à grands caractères conformes WCAG v2.2 AAA et une synthèse vocale `TTS` locale en `fr-CA` — sans mot de passe, sans fenêtre surgissante, avec un interrupteur physique à couteau en laiton (`unmediatedHospiceVigilLatchActive`) au seuil du logement.

---

## 2. Constellation de lentilles d'application de Couche 6 & modalités sans écran

| Lentille d'application / Modalité sans écran | Domaine cible & Portée RBAC | Expérience humaine, contrôles physiques & atténuation de variété |
| :--- | :--- | :--- |
| **1. Compagnon tactile en laiton & voix hors ligne WCAG v2.2 AAA (*Lentille de l'Hyperviseur de Nœud Enveloppant*)** | **Domaine A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** (`phi:companion`, `r0:elder_suite`) | Compagnon de fauteuil ou de chevet doté de gros boutons en laiton, affichage E-Ink 24 pt à très fort contraste du rythme quotidien et lecture vocale hors ligne `fr-CA`. Permet d'enregistrer l'histoire orale (`Scénario Iota`), de répondre aux demandes `LongHorizonMemoryConsultation` (`T4_Emeritus_Sage`) ou de signaler en mode aveugle $k \ge 5$ un besoin de confort ou de mobilité (`AnonymousElderCareAndMobilityAppetiteLeaseV50`). |
| **2. Tableau de la cellule de soins & cercle de contes (*Lentille du Garde-Manger*)** | **Domaine A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** (`phi:care_pod`, `delta:pod`, mode sanctuaire `R0_GUEST`) | Tableau calme sur E-Ink dans le vestibule de la cour ou du triplex coordonnant les visites rotatives de 30 minutes (tisane, café, marches hivernales sécuritaires, contes avec les enfants du `Scénario Delta`), les rappels d'Arrhenius pour médication/repas chauds et l'aide à la mobilité parmi `5 à 10` voisins, tout en imposant `singleCaregiverWeeklyLoadMaxBp <= 2000` (`20 %`) et l'accueil sans rendez-vous de Voie 4 (`AnonymousElderAndPalliativeSanctuaryPassV50`). |
| **3. Capteur radar `60 GHz mmWave` de posture (Sans écran, zéro caméra)** | **Domaine A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** (`r0:edge_reflex`, sans écran) | Radar non optique au plafond jumelé aux coupe-circuits automatiques de cuisinière à induction et anti-débordement de bain. Traite les réflexions millimétriques uniquement dans la RAM volatile (`opticalCameraAndContinuousMicCount == 0`) pour détecter les chutes et émettre l'alerte `ElderSafetyAttestation` (`1 bit`) en `< 500 ms` vers le `Scénario Chi`. |
| **4. Interrupteur physique à couteau en laiton de veille palliative non médiatisée** | **Domaine B (`PhiUnmediatedHospiceAndMemorialGroveNode`)** (`r0:hardware_latch`, sans écran) | Interrupteur mécanique en laiton à l'entrée ouvrant physiquement le bus de télémétrie non palliative (`nonPalliativeTelemetryBitrateBps == 0`), diffusant une zone tampon silencieuse `No-Transit` (`Scénario Beta`, plafond `4 000 cB`) autour de la cour ou ruelle verte et garantissant un espace 100 % non enregistré pour les veilles familiales. |
| **5. Studio souverain de directives anticipées & Boisés Mémoriels (*Lentille Atelier de Forge Scénario Zéro*)** | **Domaine A & Domaine B** (`phi:steward`, `zero:forge`) | Guide sans hâte la rédaction et la cosignature des Directives médicales anticipées (RLRQ, c. S-32.0001) et du Mandat de protection (art. 2166 C.c.Q.), suit les berceaux de terramation sans formol (`0 mg`, `storageVolumeCm3`, `transportMassMg`) au Boisé Mémoriel d'érables et cèdres blancs (`Scénario Eta`) et affiche l'indice d'adéquation $\mathcal{F}_{\mathrm{node}}$ pour **`IntergenerationalCourtyardAndEmeritusCareMontageV50`** et **`UnmediatedHospiceVigilToMemorialGroveMontageV50`**. |

---

## 3. Relectures déterministes obligatoires (*Read-Backs* — Maquette ASCII)

Avant de signer matériellement un `AdvanceDirectiveAndHospiceIntent` ou d'activer une cellule de soins rotatifs dans `PhiIntergenerationalCourtyardAndEmeritusNode` et `PhiUnmediatedHospiceAndMemorialGroveNode`, le Compagnon tactile et vocal WCAG v2.2 AAA lit à haute voix et affiche en gros caractères une **Relecture déterministe de statut émérite, plafond de soins & sanctuaire palliatif** attestée par le matériel :

```text
+------------------------------------------------------------------------------+
| [SCN-PHI-ELDER] RELECTURE EMERITE, PLAFOND DE SOINS & VEILLE PALLIATIVE (v3.3)|
+------------------------------------------------------------------------------+
| NOEUDS  : PhiIntergenerationalCourtyardAndEmeritusNode & HospiceGroveNode    |
| MONTAGES: IntergenerationalCourtyardAndEmeritusCareMontageV50 &              |
|           UnmediatedHospiceVigilToMemorialGroveMontageV50                    |
+------------------------------------------------------------------------------+
| 1. STATUT SAGE EMERITE       : T4_EMERITUS_SAGE | Declin savoir : 0 bp/an    |
|    GRADE COMMANDEMENT        : 0 bp (Conseil socratique ; Voix civique B=1)  |
| 2. DISPERSION & VIE PRIVEE   : Charge max aidant : 1 450 bp (Cap <= 2 000 bp)|
|    CAMERAS / MICROS CONTINUS : 0 Camera / 0 Micro (Radar 60 GHz RAM seule)   |
|    SIGNAL CONFORT AVEUGLE    : Cohorte k=14 | 0 Lien diagnostic public       |
| 3. VEILLE & BOISE MEMORIEL   : Loquet laiton pret (0 bps hors palliatif)     |
|    MANDATAIRE & RITE         : Mandat Omicron / DMA RAMQ | 0 mg Formaldehyde |
|                                Terramation Boisé Eta (>= 328 150 mK)         |
| 4. ENVELOPPE PHYSIQUE LOT    : storageVolumeCm3 = 920 000 cm3 | 310 000 000mg|
+------------------------------------------------------------------------------+
| [ APPUYER SUR LE BOUTON EN LAITON OU DIRE "CONFIRMER" POUR SIGNER ]          |
+------------------------------------------------------------------------------+
```

---

## 4. Console Hors Ligne `WCAG 2.2 AAA` Émérite, Cercle de Soins & *Pierre de Foyer* `v3.5` (`/l6/phi/hearthstone-care-console`)

Conçue en E-Ink monochrome gros caractères avec boutons physiques en laiton et synthèse vocale hors ligne posée (`0` petite cible, `0` mot de passe, `0` caméra), `/l6/phi/hearthstone-care-console` réunit le statut `T4_Emeritus_Sage`, la dispersion rotative `<= 2 000 bp`, le radar mmWave `60 GHz` sans caméra et les volontés de fin de vie / deuil de ***Pierre de Foyer*** (*Hearthstone*).

```text
+------------------------------------------------------------------------------+
| /l6/phi/hearthstone-care-console       [WCAG 2.2 AAA E-INK + VOIX HORS LIGNE]|
+------------------------------------------------------------------------------+
| DOMAINE A : SAGESSE EMERITE, DISPERSION DES SOINS & SECURITE ZERO-CAMERA     |
|  Cercle   : phi-courtyard-pod-south-019  Intendants Actifs : 6 (>= 5 OK)     |
|  Charge   : 6 h / 35 h max = 1715 bp (<= 2000 bp OK | Jetons de Soin : 0)    |
|  Emerite  : wisdomDecayRateBp = 0 | coerciveCommandRankBp = 0 [SOCRATIQUE]   |
|  ViePrivee: opticalCameraAndContinuousMicCount = 0 [ZERO CAMERA / MICRO]     |
|  mmWave   : Radar 60 GHz Pret (240 ms <= 500 ms) | Plancher: 296150 mK (23 C)|
|  Classe   : EmeritusSagehoodAndCareDispersionLedgerV50                       |
+------------------------------------------------------------------------------+
| DOMAINE B : DIRECTIVES PIERRE DE FOYER, SOINS PALLIATIFS & COCON 40 JOURS    |
|  Dossier  : phi-hearthstone-grove-063  Verrou Veillee: [LAITON NON MEDIATISE]|
|  Deuil    : bereavementCocoonDurationS = 3456000 s (40 Jours | 0 Dette Fun.) |
|  Memorial : formaldehydeAndToxicEmbalmingMg = 0 mg | Bosquet Indigene Eta    |
|  Donnees  : posthumousRightToDestroyDataAndPaperHonored = TRUE [PULP. <=60s] |
|  Wildkin  : companionAnimalSuccessionDesignatedVerified = TRUE [MEMORIAL OK] |
|  HistOrale: secondLayerConsentAndReviewBeforePromotionRequired = TRUE        |
|  Classe   : UnmediatedHospiceAndHearthstoneMemorialLedgerV50                 |
+------------------------------------------------------------------------------+
| [1] Emettre EmeritusSagehoodAndCarePodAuditIntent        [2] Lecture Vocale  |
| [3] Emettre HearthstoneHospiceAndBereavementAuditIntent  [4] Cocon 40 Jours  |
+------------------------------------------------------------------------------+
```

### 4.1 Invariants Rigides d'Interface
- **Sanctuaire Zéro-Optique :** Aucun flux caméra, micro continu ou nuage ne peut être monté dans une suite aîné (`opticalCameraAndContinuousMicCount == 0`).
- **Accessibilité Tactile et Vocale (`WCAG 2.2 AAA`) :** Chaque action correspond 1:1 à un bouton physique en laiton et prononce une relecture vocale hors ligne avant toute signature.
- **Alerte Anti-Épuisement du Cercle :** Dès qu'un proche aidant dépasse `2 000 bp` (`20 %`) des heures hebdomadaires, le tableau ouvre automatiquement un congé de répit *Dual-Freeze* `Scenario Sigma` (`ELD-02`).
