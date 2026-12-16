# Module 03 : UI/UX Couche 6, lentilles opérationnelles souveraines, localisation SI et maquettes ASCII — Scénario Chi (`SCN-CHI-PARAMEDIC`)

* **Scénario :** Scénario Chi — Triage clinique Zéro-LLM, soins primaires et pharmacopée ouverte (`SCN-CHI-PARAMEDIC`)
* **Index détaillé maître :** [./README.md](./README.md)
* **Version anglaise :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Édition brésilienne (`PT-BR`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Constellation de 6 lentilles opérationnelles souveraines et modalités sans écran

| ID de lentille | Nom de la lentille opérationnelle | Domaine et persona cibles | Garantie UI/UX constitutionnelle et atténuation de variété |
| :--- | :--- | :--- | :--- |
| **`LENS-CHI-01`** | **Téléavertisseur trauma déterministe Zéro-LLM, cordon rouge et console de décompression** | Domaine A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Premiers répondants et urgentologues | Répartition matérielle/micrologicielle $100\,\%$ déterministe (alerte `< 500 ms`, arrivée `< 180 s`, `zeroLlmDeterministicTriageVerified == true`) ; arme automatiquement la pause `Scénario Sigma` (`ZeroLlmTraumaDispatchToTertiaryFhirAndSigmaDecompressionMontageV50`). |
| **`LENS-CHI-02`** | **Ardoise pharmacopée ouverte `HPLC` / `GC-MS` $\ge 9\,950\,\mathrm{bp}$, *Apothicairerie boréale* et hygiène non toxique** | Domaine B (`ChiAssayGatedPharmacopoeiaAndFarmaciaVivaNode`) — Chimistes `OCQ` et pharmaciens `OPQ` | Impose la double cosignature indépendante chimiste + pharmacien sur pureté `HPLC`/`GC-MS` ($\ge 9\,950\,\mathrm{bp}$), endotoxine ($\le 500\,\mathrm{mEU/mL}$), `0 mg` `PFAS`/parabènes/phtalates (`endocrineDisruptorPfasParabenPhthalateMg == 0`) et chaîne du froid `[275 150, 277 150] mK` (`FarmaciaVivaAndOpenInsulinToDualHplcDispenseMontageV50`, `storageVolumeCm3`, `transportMassMg`). |
| **`LENS-CHI-03`** | **Dossier privé $R_0$ clinique, holistique, physio/ergothérapie (`OPPQ`/`OEQ`) et sage-femme + exportateur `HL7/FHIR`** | Domaine A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Patients, sages-femmes `OSFQ`, dentistes `ODQ`, physio/ergothérapeutes et cliniciens | Dossier `R0_CLINICAL_ENCLAVE` lié à la clé du patient reliant soins holistiques, réadaptation musculo-squelettique/ergonomique (`Alpha`/`Xi`/`Lambda`), remise non custodiale sur clé de poche $R_0$ (`Loi 25`) et transfert en 1 geste vers `Urgences-santé` (`911`) / hôpital `RAMQ`. |
| **`LENS-CHI-04`** | **Console de répit psychique non carcéral (ressource alternative communautaire)** | Domaine A (`ChiZeroLlmTraumaPrimaryAndPeerRespiteClinicNode`) — Pairs aidants, ergothérapeutes et hôtes en détresse | Coordonne les chambres calmes sans caméra ni présence policière (`nonCarceralPeerRespiteZeroPoliceVerified == true`) et ateliers d'ergothérapie expressive pour crises psychiques ou surcharges sensorielles. |
| **`LENS-CHI-05`** | **Carte météo aveugle des soins, thérapies et hygiène (`AnonymousCareAndHygieneAppetiteLeaseV50`) et scellé NFC de trousse trauma** | Domaines A et B — Cliniciens, physio/ergothérapeutes, préparateurs et voisins | Affiche les besoins communautaires $k \ge 5$ pour cercles préventifs, ateliers physio/ergo et baumes d'hiver sans toxines (`memberR0HealthAndHygieneProfileZeroRetentionVerified == true`) avec scellés NFC sans écran sur sacs d'urgence. |
| **`LENS-CHI-06`** | **Borne universelle Voie 4 urgence, soins primaires et médicaments essentiels (`R0_GUEST`)** | Domaines A et B — Visiteurs de passage en crise médicale ou psychique | Pancarte sans connexion délivrant `AnonymousClinicalAndEmergencySanctuaryPassV50` pour soins inconditionnels et médicaments essentiels gratuits (`domesticCareTokenMinting == 0`) dès le tick zéro. |

---

## 2. Foncteur de localisation SI en bordure et relectures déterministes

Toutes les trames restent strictement en entiers 64 bits SI / points de base (`ms`, `s`, `bp`, `mK`, `mEU/mL`, `mg`, `cm3`), tandis que le **Foncteur de localisation SI en bordure** affiche des repères cliniques limpides :

* **`zeroLlmDeterministicTriageVerified: true`, `traumaPagerAlertMaxLatencyMs: 310`, `bedsideArrivalElapsedSec: 142` $\longrightarrow$** `[REPARTITION TRAUMA CLASSE 1 ZERO-LLM — Alerte teleavertisseur : 310 ms (<= 500 ms) | Arrivee au chevet : 2 min 22 s (142 s <= 180 s)]`
* **`hplcGcMsPurityMinBp: 9972`, `endotoxinMaxMeuPerMl: 180`, `coldChainTempMinMk: 275650`, `coldChainTempMaxMk: 276450` $\longrightarrow$** `"Purete double HPLC/GC-MS : 99,72 % (>= 99,50 % requis) | Endotoxine (LAL) : 0,180 UE/mL (<= 0,500 UE/mL) | Chaine du froid antigel : 2,50 a 3,30 °C"`
* **`storageVolumeCm3: 4500`, `transportMassMg: 1850000` $\longrightarrow$** `"Cassette isotherme insuline chaine du froid : 4,50 L (4 500 cm3) | Masse de transport : 1,85 kg (1 850 000 mg)"`

---

## 3. Maquettes ASCII des lentilles opérationnelles clés

### 3.1 `LENS-CHI-01` : Téléavertisseur trauma Zéro-LLM et console de décompression (`Domaine A`)
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-01] REPARTITION TRAUMA ZERO-LLM (did:col:chi:clinique-mtl-01)      |
+------------------------------------------------------------------------------+
| [!] ALERTE URGENCE CLASSE 1 : Cordon rouge mural / Radar chute Phi 60 GHz    |
| CHEMIN DETERMINISTE         : 100 % Materiel/Micrologiciel (0 LLM / 0 NLU!)  |
| LATENCE / ARRIVEE           : Alerte 310 ms | Chevet 142 s (< 180 s)         |
| PREEMPTION VOIE RAPIDE C2   : priority: 999 (Ascenseurs et portes bloques)   |
| GEOMETRIE TROUSSE TRAUMA    : Volume 32 000 cm3 (32 L) | Masse 9 400 000 mg  |
+------------------------------------------------------------------------------+
| DECOMPRESSION AUTOMATIQUE POST-APPEL & TRANSFERT TERTIAIRE :                 |
|  * Bouclier decompression Scenario Sigma : ARME pour l'equipe d'intervention |
|  [ Exporter HL7/FHIR + Mandat Omicron vers Urgences-sante 911 / CHUM ]       |
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-CHI-02` : Ardoise `HPLC` / `GC-MS` $\ge 9\,950\,\mathrm{bp}$ et *Apothicairerie boréale* (`Domaine B`)
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-02] ARDOISE ANALYTIQUE HPLC/GC-MS & APOTHICAIRERIE BOREALE         |
+------------------------------------------------------------------------------+
| LOT COMPOSE      : LOT-CHI-INSULINE-OUVERTE-ET-APOTHICAIRERIE-BOREALE-2026-11|
| LIGNEE           : Flore medicinale Eta + Verre borosilicate 3,3 Theta       |
| PORTAIL HPLC/MS  : Purete 9 972 bp (99,72 % >= 9 950 bp / 99,50 % min) [OK]  |
| ECART PRINCIPE   : +/- 45 bp (0,45 % <= 200 bp / 2,00 % max)           [OK]  |
| ENDOTOXINE (LAL) : 180 mEU/mL (<= 500 mEU/mL plafond)                  [OK]  |
| CHAINE DU FROID  : 275 650..276 450 mK (2,50..3,30 C antigel -25 C)    [OK]  |
| GEOMETRIE DU LOT : Volume 4 500 cm3 (4,5 L) | Masse 1 850 000 mg (1,85 kg)   |
+------------------------------------------------------------------------------+
| COSIGNATURE OBLIGATOIRE SEPARATION DES TACHES (Deverrouille solenoide) :     |
|  [x] Chimiste analytique independant (OCQ)  [x] Pharmacien Kappa T3 (OPQ)    |
|  (Si purete < 9 950 bp ou T hors [275 150, 277 150] -> Pyrolyse Mu 99)       |
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-CHI-03` et `LENS-CHI-04` : Remise non custodiale sur clé de poche $R_0$, droit de destruction (`Loi 25`) et suite de répit non carcérale
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-03/04] REMISE NON CUSTODIALE R0 & SUITE DE REPIT NON CARCERALE    |
+------------------------------------------------------------------------------+
| REMISE NON CUSTODIALE EN FIN D'EXAMEN (LocalFirstR0PersonalPocketDriveV50) : |
|  * Garde clinique : INTERDITE (clinicCustodyOfPersonalMedicalDataForbidden)  |
|  * Remis sur cle  : Notes + Actifs Vitalite/Equilibre mesures (F = 10000 bp) |
|  * Votre choix    : [Integrer dans R0 / Oeil Interieur] ou [Detruire donnees]|
|  * Commun clinique: Seul compteur agrege k >= 5 retenu (0 donnee nominative) |
| FACTURATION       : domesticCareTokenMinting == 0 (Droit inconditionnel)     |
+------------------------------------------------------------------------------+
| SANCTUAIRE DE REPIT NON CARCERAL (Ressource alternative communautaire) :     |
|  * Intervention police : BLOQUEE (nonCarceralPeerRespiteZeroPolice == true)  |
|  * Suite active        : Chambre calme Jardin 2 (Sans camera, pair aidant)   |
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-CHI-05` et `LENS-CHI-06` : Carte aveugle soins/thérapies/hygiène (`AnonymousCareAndHygieneAppetiteLeaseV50`) et borne Voie 4
```text
+------------------------------------------------------------------------------+
| [LENS-CHI-05/06] CARTE AVEUGLE SOINS/HYGIENE & BORNE SANCTUAIRE VOIE 4       |
+------------------------------------------------------------------------------+
| CARTE AVEUGLE SOINS, PHYSIO/ERGO & HYGIENE (k >= 5 | 0 profil R0 conserve) : |
|  * Cercle sommeil hivernal, acupuncture & camomille : 8 400 bp (k=19 membres)|
|  * Clinique physio/ergonomie lombaire & poignets    : 8 850 bp (k=16 membres)|
|  * Baume froid chanvre/calendule & ecran zinc       : 9 200 bp (0 mg PFAS!)  |
|  * Dentifrice remineralisant hydroxyapatite/propolis: 8 700 bp lot apothicaire|
|  [ Emettre besoin aveugle soin / therapie / hygiene (AppetiteLeaseV50) ]     |
+------------------------------------------------------------------------------+
| SANCTUAIRE UNIVERSEL VOIE 4 URGENCE & HYGIENE (R0_GUEST — Zero piece ID) :   |
|  * Jeton : AnonymousClinicalAndEmergencySanctuaryPassV50 (0 jeton facture)  |
|  [ Tirer cordon rouge medic <180 s ]  [ Prendre trousse hygiene gratuite ]   |
+------------------------------------------------------------------------------+
```

---

## 4. Console Hors Ligne Clinique, Clé de Poche et Dispensaire `v3.5` (`/l6/chi/clinical-dispensary-console`)

Conçue comme terminal E-Ink/HTML5 calme sans scintillement (`0 Hz`) pour salles d'examen, suites de répit *Lumière Douce* et dispensaires verrouillés par analyse, `/l6/chi/clinical-dispensary-console` réunit triage Zéro-LLM `< 500 ms`, remise de dossier sur clé `R0` avec effacement RAM et libération solénoïde `HPLC`/`GC-MS`.

```text
+------------------------------------------------------------------------------+
| /l6/chi/clinical-dispensary-console        [E-INK HORS LIGNE | SI ENTIER]    |
+------------------------------------------------------------------------------+
| DOMAINE A : TRIAGE ZERO-LLM, DOSSIER R0 NON DEPOSITAIRE & LUMIERE DOUCE      |
|  Clinique : chi-sanctuary-clinic-west-077                                    |
|  Triage   : zeroLlmDeterministicTriageVerified = TRUE (205 ms <= 500 ms OK)  |
|  Arrivee  : 145 s (<= 180 s OK) | Police : INTERDITE | Jetons de Soin : 0    |
|  Cle R0   : clinicCustodyOfPersonalMedicalDataForbidden = TRUE [RAM EFFACEE] |
|  Repit    : unlockedPeerRespiteSuiteAvailable = TRUE | Directive R0 : ACTIVE |
|  Classe   : ZeroLlmTriageAndNonCustodialChartLedgerV50                       |
+------------------------------------------------------------------------------+
| DOMAINE B : PHARMACOPEE PAR ANALYSE, CHAINE DU FROID & REDUCTION DES MEFAITS |
|  Lot ID   : chi-open-insulin-lot-412   Double Signature Chim+Pharm : VERIF.  |
|  Purete   : 9972 bp (>= 9950 bp OK)    Ecart Dose : 85 bp (<= 200 bp OK)     |
|  Endotox. : 140 mEU/mL (<= 500 OK)     Chaine Froid: 276250 mK [275150..277150]|
|  Apothic. : 0 mg PFAS/Parabenes/Phtalates | Analyse Anonyme FTIR/GC-MS: OUV. |
|  Wildkin  : economicEuthanasiaBanned = TRUE | Verrou Solenoide : [OUVERT]    |
|  Classe   : AssayGatedPharmacopoeiaAndApothecaryLedgerV50                    |
+------------------------------------------------------------------------------+
| [1] Emettre ZeroLlmTriageAndPocketDriveHandoverAuditIntent [2] Effacer RAM   |
| [3] Emettre DualAssayPharmacopoeiaAndColdChainAuditIntent  [4] Envoyer Mu 99 |
+------------------------------------------------------------------------------+
```

### 4.1 Invariants Rigides d'Interface
- **Chemin Critique Zéro-LLM :** Les alertes trauma, surdose et cardiaques contournent tout modèle de langage et toute dépendance infonuagique (`0` jeton LLM dans la boucle).
- **Effacement Obligatoire de la RAM en Fin d'Examen :** Éjecter la `LocalFirstR0PersonalPocketDriveV50` du patient remet immédiatement à zéro la RAM volatile et affiche `[RAM EFFACEE]` (`clinicCustodyOfPersonalMedicalDataForbidden == true`).
- **Verrou Solénoïde du Dispensaire :** Si `hplcGcMsPurityMinBp < 9950`, `dosageToleranceMaxBp > 200` ou si `observedColdChainTempMk` sort de `[275150, 277150] mK`, l'armoire se verrouille matériellement et met en évidence `[4] Envoyer Mu 99` (`MED-02`).

---

## 5. Console `v3.6` : ***Materia Medica*** — Pharmacopée ouverte, MedTech et confidentialité (`/l6/chi/materia-medica`)

Fonctionne strictement en RAM volatile sans disque sur les stations cliniques, MedTech/IRM ouverte `MED-1` et contrôle `cGMP` `MED-2` — préservant *Lumière Douce*, *Ligne de Havre*, *L'Œil Intérieur* et *Pierre d'Âtre* :

```text
+------------------------------------------------------------------------------+
| MATERIA MEDICA (/l6/chi/materia-medica) — SANTÉ & PHARMA LIBRE [v3.6 0-FLOT] |
+------------------------------------------------------------------------------+
| PALIER ACTIF: MED-2 (Usine coopérative cGMP ISO-5/7 Essentiels & Biologiques)|
| ÉCHELLE     : [MED-0 Clinique] -> [MED-1 IRM/MedTech] -> [*MED-2 cGMP*]      |
| GARDE R2    : Injectables en R2 INTERDITS [OK] | Facturation Soins: 0 BCC[OK]|
+------------------------------------------------------------------------------+
| VERROUS CQ INDÉPENDANT & MEDTECH (CHI + IOTA + ALPHA + THÊTA + KAPPA)        |
|  * IOTA CQ Double : Fab != Libérateur   | HPLC: 9 965 bp | LAL: 250 mEU  [OK]|
|  * THÊTA/MU Boucle: Borosilicate Type I | Rejet -> Pyrolyse Mu 99        [OK]|
|  * ALPHA/LITHOS   : IRM Halbach 0,05-0,5T sans hélium + O2 PSA + HPLC    [OK]|
|  * KAPPA/ÉPSILON  : CMQ/OIIQ/OPQ + Santé Canada/OMS cGMP Arrimage Actif  [OK]|
+------------------------------------------------------------------------------+
| TRIADE DE CONFIDENTIALITÉ CHI + TAU + PHI (LOI 25)                           |
|  * CHI Clé R0     : Scan/Ord. -> Clé R0 SEULE | RAM Salle : EFFACÉE      [OK]|
|  * TAU Œil Int.   : Projection Opt-In SEULE   | Flash Mobile : 0 Octet   [OK]|
|  * PHI Dignité    : 0 Caméra (60 GHz mmWave)  | DMA (S-32.0001) Liée     [OK]|
|  * Pharmacovigil. : Agrégat Aveugle k >= 5    | PII Exportée : 0 Octet   [OK]|
+------------------------------------------------------------------------------+
| PONT HONNÊTE NIVEAU 2 : Chirurgie/Oncologie/Sang -> RAMQ/SUS HL7/FHIR        |
| [ SIGNER CQ IOTA ] [ ÉJECTER CLÉ R0 + EFFACER RAM ] [ IMPRIMER HL7/FHIR ]    |
+------------------------------------------------------------------------------+
```


---

## 6. Console de Lentille `v3.6` : ***Mieux-Vivre*** — Vitalité préventive et socle de *L'Œil Intérieur* (`/l6/chi/wellcraft`)

S'exécute strictement en local sur la `LocalFirstR0PersonalPocketDriveV50` du membre — fournissant des modèles et pratiques socialement ancrés à *L'Œil Intérieur* (`Tau`) avec zéro nuage d'objets connectés, zéro harcèlement de séries et zéro pression productiviste :

```text
+------------------------------------------------------------------------------+
| MIEUX-VIVRE (/l6/chi/wellcraft) — VITALITE & OEIL INTERIEUR [v3.6 0-FLOTT.]  |
+------------------------------------------------------------------------------+
| EPISTEMIQUE (IOTA): Palier 1 Replique (N = 4 Noeuds) | Anti-Charlatan: ACTIF |
| NUTRITION (GAMMA) : Garde-Manger Local-R0 | Atre: k >= 5 (0 B PII, Loi 25)   |
| CORPS-ESPRIT (LAM): Futebol/Capoeira · Joie de Creer · Liesse · Temenos      |
+------------------------------------------------------------------------------+
| SOCLE SOCIAL DE L'OEIL INTERIEUR (TAU — LECTURE SEULE, 0 ECRITURE L3-L5)     |
|  * Vie Mesuree (Cle R0)  : Bilans Chi + Capteurs Locaux Hors Nuage           |
|  * Vitalite / Equilibre  : Compare Pratiques Choisies vs Realite Mesuree     |
|  * Engagements           : 100 % Volontaires (0 Series / 0 Culpabilisation)  |
+------------------------------------------------------------------------------+
| VERROUS DE CONFIDENTIALITE ET SOUVERAINETE (LOI 25)                          |
|  * Objets Nuage: 0 B [OK] | Flash Mobile: 0 B [OK] | Frais: 0 BCC [OK]       |
|  * Droit de Detruire: GARANTI | Lentilles Chi/Iota/Gamma/Lambda/Tau: INTACTES|
+------------------------------------------------------------------------------+
| [ EXPLORER GUIDE IOTA ] [ SIGNAL AVEUGLE GAMMA ] [ OUVRIR L'OEIL INTERIEUR ] |
+------------------------------------------------------------------------------+
```


---

## 7. Console de Lentille `v3.6` : ***Établi Chimique*** — Chimie fine verte et récupération de solvants (`/l6/chi/chembench`)

Montée sur les postes sous hotte analytique et à flux continu (`CHEM-1`/`CHEM-2`), verrouillant visiblement la ségrégation entre lignes industrielles (`Alpha`/`Nu`) et cliniques/alimentaires (`Chi`/`Gamma`) :

```text
+------------------------------------------------------------------------------+
| ETABLI CHIMIQUE (/l6/chi/chembench) — CHIMIE FINE VERTE [v3.6 0-FLOTT.]      |
+------------------------------------------------------------------------------+
| PALIER ACTIF: CHEM-2 (Microreacteurs Flux Continu et Biocatalyse)            |
| SECURITE LAB: Colocalisation Residentielle INTERDITE [OK] | Binome >= 2 [OK] |
| REFUS STRICT: Armes/Explosifs/PFAS/Halogenes/Viscose CS2 : INTERDITS    [OK] |
+------------------------------------------------------------------------------+
| VERROUS MATERIELS ET QUARANTAINE (6 SCENARIOS)                               |
|  * CHI + IOTA : Derive HPLC/GC-MS/FTIR : 22 bp (<= 50) | Replique N = 4 [OK] |
|  * VERRERIE   : Industrielle (Alpha/Nu) != Clinique/Alimentaire (Chi/Ga)[OK] |
|  * GAMMA BASE : Sous-produits / Surplus Non Alimentaires SEULEMENT      [OK] |
|  * ALPHA / NU : Gravure PCB Regen · Bio-Resines · 0 mg Colorant Metall. [OK] |
|  * MU BOUCLE  : Solvants Recuperes : 9 450 bp (>= 9 000) | Effl. : 0 ug [OK] |
+------------------------------------------------------------------------------+
| CARAPACE LEGALE : CNESST SIMDUT-WHMIS / MELCCFP / CWC CONFORME          [OK] |
| [ VERIFIER VERRERIE ] [ LANCER FLUX ] [ REDISTILLER ] [ PYROLYSE MU 99 ]     |
+------------------------------------------------------------------------------+
```
