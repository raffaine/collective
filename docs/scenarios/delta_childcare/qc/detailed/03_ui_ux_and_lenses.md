# Module 03 : Lentilles d'application Couche 6, Ardoises sans caméra & Localisation SI à la bordure (`SCN-DELTA-CHILD`)

* **Scénario :** Scénario Delta — Sanctuaire périnatal, Cocons post-partum & Haltes-garderies coopératives (`SCN-DELTA-CHILD`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Philosophie d'interface calme, sans caméra & sans culpabilité

Les interfaces du Scénario Delta à Montréal et au Québec respectent la Charte de la langue française (Loi 101), l'accessibilité WCAG v2.2 AAA et trois règles somatiques inflexibles :
1. **Invariant pouponnière sans caméra (`opticalAndAudioSensorsPermitted == false`) :** Aucune tablette ni borne murale d'une halte-garderie ou chambre périnatale ne comporte de caméra optique ni de microphone. La confiance repose sur la **coprésence physique vérifiée de deux adultes (`N_adults >= 2`)** et la télémétrie thermodynamique locale signée matériellement.
2. **Soulagement cognitif en une signature :** Les parents épuisés ne remplissent aucun formulaire logistique complexe. Le **Cocon post-partum de 90 jours (`PostpartumCocoonMontageV50`)** replie cinq scénarios de repas, couches, layette, sage-femme et congé sur un **seul appui prénatal**, doublé d'un bouton tactile `< 15 min` pour `EmergencyCareFlare`.
3. **Zéro dette ni culpabilité comptable (`domesticCareTokenMinting == 0`) :** Aucune lentille n'affiche d'heures dues, de dette de soin ni de palmarès parental.

---

## 2. Les cinq lentilles d'application Couche 6 (`SCN-DELTA-CHILD`)

### 2.1 Lentille 1 : Cocon post-partum de 90 jours en une signature (`DeltaPerinatalCocoonNode`)
```text
+------------------------------------------------------------------------------+
| [SCÉNARIO DELTA] LENTILLE DU COCON POST-PARTUM DE 90 JOURS (MONTRÉAL QC)     |
| Cercle familial : did:peer:4z...9a2f (Pacte Omicron #14) | Dette de soin : 0 |
+------------------------------------------------------------------------------+
| [ MONTAGE ACTIF : PostpartumCocoonMontageV50 — Jour 18 sur 90 (7 776 000 s) ]|
|                                                                              |
|  1. [GAMMA FOYER] Boîte à lunch thermique quotidienne & tisane d'allaitement |
|     État : DÉPOSÉE SUR LA GALERIE À 11 h 30 (Dépôt muet <= 35,0 dBA/3 500 cB)|
|     Menu : Soupe aux pois jaunes, bouillon collagène, tisane fenouil-avoine  |
|                                                                              |
|  2. [BETA TRIPORTEUR + DELTA] Échange couches lavables 71,0 C + Ozone        |
|     Prochain passage : Demain 08 h 30 (Bac Euro 38 400 cm3 / 12,50 kg)       |
|     Dernier lot : 71,2 C (344 350 mK) x 15 min + Ozone | Zéro jetable        |
|                                                                              |
|  3. [NU COMMUNS TEXTILES] Trousseau & lainages évolutifs                     |
|     Trousseau actif : NEWBORN_0_3M (36 langes coton bio + 6 couvre-couches)  |
|     [ Effleurer pour passer au format INFANT_3_6M à la prochaine tournée ]   |
|                                                                              |
|  4. [SIGMA BOUCLIER SOMATIQUE] Congé de soin à double gel du foyer           |
|     État : ACTIF (72 jours restants) | Décroissance : GELÉE (0 bp/jour)      |
+------------------------------------------------------------------------------+
|  [ (!) DÉCLENCHER UN RÉPIT D'URGENCE < 15 MIN (2 Adultes certifiés à la porte)]|
+------------------------------------------------------------------------------+
```

### 2.2 Lentille 2 : Ardoise e-ink du vestibule à 2 adultes & ratio pondéré (`DeltaChildcarePodNode`)
Fixée hors de la porte d'entrée sur `VLAN 20` isolé avec double lecteur NFC `PN532` et zéro caméra :

```text
+------------------------------------------------------------------------------+
| [HALTE DELTA #01 : "RUELLE DES ÉRABLES"] ARDOISE DE SAUVEGARDE 2 ADULTES     |
| Audit matériel : ZÉRO CAPTEUR OPTIQUE OU AUDIO PRÉSENT (CONFORME)            |
+------------------------------------------------------------------------------+
| ADULTES CERTIFIÉS COPRÉSENTS (Min requis : 2) -> [ ÉTAT : SESSION_ACTIVE ]   |
|  * Adulte 1 : Gardienne Maude T. (TIER_2_VETTED_POD_ADULT_STEWARD | RCR OK)  |
|  * Adulte 2 : Aîné Gilles B.     (TIER_2_VETTED_POD_ADULT_STEWARD | Aîné Phi)|
|  * Adulte 3 : Apprentie Noémie L.(TIER_1_APPRENTICE_TETHER | Hors plafond)   |
+------------------------------------------------------------------------------+
| CAPACITÉ PONDÉRÉE PAR ÂGE : 75 000 bp / 80 000 bp Max (2 Adultes certifiés)  |
|  [||||||||||||||||||||||||||||||..] Charge pondérée à 93,7 %                 |
|  * Nourrissons (0-12 m @ 20 000 bp) :  2 inscrits (40 000 bp)                |
|  * Trottineurs (12-36 m @ 10 000 bp) : 2 inscrits (20 000 bp)                |
|  * Préscolaires (36-60 m @ 5 000 bp) : 3 inscrits (15 000 bp)                |
+------------------------------------------------------------------------------+
| ENVELOPPE THERMODYNAMIQUE & ACOUSTIQUE (SI 64 BITS EN TEMPS RÉEL)            |
|  * Mitigeur anti-brûlure : 36,2 C (309 350 mK <= 311 150 mK Max) [VERROUILLÉ]|
|  * Bouclier sieste :       37,5 dBA (3 750 cB <= 4 000 cB Priorité 950)      |
|  * Qualité d'air VRC CO2 : 640 ppm (<= 800 ppm Max | Registre OUVERT)        |
+------------------------------------------------------------------------------+
| [ BRACELET ENFANT + JETON PARENTÉ OMICRON POUR CUEILLETTE CRYPTOGRAPHIQUE ]   |
| [ RELÈVE DE GARDE < 60 s ]           [ ACCUEIL D'URGENCE VOIE 4 R0_GUEST ]   |
+------------------------------------------------------------------------------+
```

### 2.3 Lentille 3 : Banc de banque de lait humain & boucle de couches à `71,0 °C` (`DeltaPerinatalCocoonNode`)
Utilisée par les sages-femmes `TIER_3_MIDWIFE_AND_MILK_BANK_LEAD` (`OSFQ`) et les apprentis de rétrofit `TIER_1` :
* **Pasteurisation Holder du lait humain (normes **Héma-Québec** & `HMBANA`) :** Affiche en direct les courbes PT100 (`335 650 mK` / `62,5 °C` pendant `1 800 s`, puis refroidissement rapide à `277 150 mK` / `4,0 °C`), l'acidité Dornic et l'emballage en bacs isothermes (`storageVolumeCm3: 14200`, `transportMassMg: 8400000`).
* **Boucle sanitaire des couches lavables à l'ozone :** Contrôle le palier `>= 344 150 mK` (`71,0 °C`), la neutralisation à l'ozone, le rinçage au pH neutre et le bordereau du triporteur d'hiver `Scénario Beta` (`38 400 cm³`, `12 500 000 mg`).
* **Délivrance Voie 4 sans identité (`AnonymousPerinatalSanctuaryPassV50`) :** Émission en un effleurement d'un laissez-passer de crise de 90 jours (`R0_GUEST`, `0 BCC`, `0 CAD`) ouvrant lait pasteurisé, couches stériles et suite chaude (y compris refuge art. 1974.1 C.c.Q.).

### 2.4 Lentille 4 : Cycle de vie du nœud, Aptitude `F_node` & File de rétrofit Stade II
Permet au cercle de gouvernance de suivre la décomposition à 5 piliers (`S_match`, `S_thermo`, `S_resilience`, `S_somatic`, `S_sovereignty = 10 000 - D_t`) et la file des rétrofits Droit à la réparation RISC-V (`ProofOfStewardshipRetrofitRecordV50`).

### 2.5 Lentille 5 : Libération du soin spontané & Montage de graduation souveraine (`TrustedCareRovingPodV50` & `ChildSovereigntyGraduationMontageV50`)
```text
+------------------------------------------------------------------------------+
| [SCÉNARIO DELTA] LIBÉRATION DU SOIN SPONTANÉ & GRADUATION SOUVERAINE         |
| Sans piège de gardienne : careReasonDisclosureRequired == false | 0 BCC      |
+------------------------------------------------------------------------------+
| PARTIE A : SOIN SPONTANÉ & IMPRÉVU (TrustedCareRovingPodV50)                 |
|  Besoin de temps libre ce soir, d'une sieste ou d'un imprévu ?               |
|  * [ MODE A : TWILIGHT_POD_HEARTH ] (Veillée pyjama & contes @ Halte #01)    |
|    Duo coprésent : Gardienne Chloé + Aîné Réjean (Phi) + Soupe chaude Gamma  |
|    Plage : 18 h 00 - 23 h 00 (18 000 s) | N_adults = 2 | Zéro caméra         |
|  * [ MODE B : TWO_STEWARD_HOME_VISIT ] (Duo certifié à votre porte)          |
|    Paire coprésente : 2 gardiens BBS+ tapent NFC ensemble au seuil           |
|    Élimine l'inquiétude d'un inconnu isolé sans aucune caméra espionne !     |
|  [ ACTIVER 4 H DE SOIN SPONTANÉ (14 400 s | 0 BCC | Zéro justification) ]    |
+------------------------------------------------------------------------------+
| PARTIE B : MONTAGE DE GRADUATION DE L'ENFANT (ChildSovereigntyGraduationV50) |
|  Enfant : Émile | Trajectoire : DELTA -> OMICRON -> KAPPA -> TAU             |
|  [x] Stade I   (0-5 ans  | STAGE_1_DELTA_PLAY_POD) : Halte sans caméra       |
|  [x] Stade II  (5-10 ans | STAGE_2_OMICRON_KIN_RING) : 9 foyers & ruelles    |
|  [>] Stade III (7-15 ans | STAGE_3_KAPPA_CURIOSITY_GUILD) : Bois Alpha & Eta |
|  [ ] Stade IV  (Majorité | STAGE_4_TAU_SOVEREIGN_AGENT) :                    |
|      -> Mise à zéro < 100 ms des jetons d'enfance (Tabula Rasa)              |
|      -> Création DID Ed25519 Tau + Base L3 BCC + Voix V_i = 1 + R_i          |
+------------------------------------------------------------------------------+
```

---

## 3. Foncteur déterministe de localisation SI à la bordure (`SCN-DELTA-CHILD`)

Toutes les grandeurs humaines des lentilles sont converties à la bordure Couche 6 en arithmétique entière depuis les champs SI 64 bits de la Couche 4 :

| Dimension physique | Champ canonique SI L4 | Affichage Québec (`fr-ca` métrique) | Équivalent impérial nord-américain usuel | Invariant constitutionnel / Limite |
| :--- | :--- | :--- | :--- | :--- |
| **Durée du cocon post-partum** | `cocoonDurationS` (`s`) | `90 jours` (`7 776 000 s`) | `90 days` (`7 776 000 s`) | `>= 7 776 000 s` |
| **Eau du robinet anti-brûlure** | `antiScaldTapWaterMaxMk` (`mK`) | `38,0 °C` (`311 150 mK`) | `100,4 °F` (`311 150 mK`) | `<= 311 150 mK` (butée mécanique) |
| **Température du bain du nouveau-né** | `antiScaldTapWaterMaxMk` (`mK`) | `37,0 °C` (`310 150 mK`) | `98,6 °F` (`310 150 mK`) | `310 150 mK` à `311 150 mK` |
| **Pasteurisation Holder du lait** | `holderPasteurizationTempMk` (`mK`) | `62,5 °C × 30 min` | `144,5 °F × 30 min` | `335 650 mK` durant `>= 1 800 s` |
| **Volume flacon de lait** | `storageVolumeCm3` (`uL` / `cm³`) | `118 mL` (`118 294 uL`) | `4 oz liq.` (`118 294 uL`) | Tracé par lot `Héma-Québec` / `HMBANA` |
| **Assainissement des couches** | `diaperSanitationTempMinMk` (`mK`) | `>= 71,0 °C` (`344 150 mK`) | `>= 159,8 °F` (`344 150 mK`) | `>= 344 150 mK` + ozone aquatique |
| **Bouclier acoustique de sieste** | `napAcousticCeilingCb` (`cB`) | `<= 40,0 dBA` (`4 000 cB`) | `<= 40,0 dBA` (`4 000 cB`) | Voie rapide priorité `950` |
| **Volume & masse du bac Euro** | `storageVolumeCm3` / `transportMassMg` | `38,4 L` / `12,50 kg` | `1,36 pi³` / `27,56 lb` | Validé sur triporteur d'hiver `Beta` |


---

## 4. Tableau hors ligne sans caméra de pouponnière et *Éclaireur* `v3.5` (`/l6/delta/nursery-wayfinder-board`)

La sécurité des enfants dans le Scénario Delta repose sur **l'architecture, les lignes de vue ouvertes et la présence cryptographique de deux adultes — jamais sur des caméras**. Toute coordination s'effectue sur un tableau mural E-Ink / HTML5 statique monté dans le vestibule de la pouponnière, jumelé à un panneau tactile en bois pour les ententes participatives *Éclaireur* (*Wayfinder*, 7–18 ans).

### 4.1 Conception sans caméra et commandes tactiles

* **Station NFC de présence double :** Deux lecteurs `ATECC608A` incrustés dans le bois vérifient la présence continue d'au moins `>= 2` adultes autorisés (`twoAdultPresenceRequired == true`) avant le passage en mode halte-garderie active.
* **Commutateur acoustique de sieste Priorité `950` :** Un cadran mécanique en laiton active le bouclier acoustique `<= 4 000 cB` (`napEnvelopePriority == 950`), avisant automatiquement par LAN local les ateliers voisins (`Alpha`/`Zeta`) de suspendre les outils bruyants durant la sieste.
* **Panneau jeunesse participatif *Éclaireur* :** Les jeunes de 7 à 18 ans co-choisissent leurs rôles domestiques et quêtes artisanales `Kappa` — remplaçant ordres autoritaires, cris et confiscations punitives d'écrans (`authoritarianPunishmentAndYellingBanned == true`, `domesticCareTokenMinting == 0`).

### 4.2 Maquette du tableau de pouponnière et *Éclaireur*

```text
+------------------------------------------------------------------------------+
|  /l6/delta/nursery-wayfinder-board   [LAN HORS LIGNE] [CAMERAS: 0 / BANNIES] |
+--------------------------------------+---------------------------------------+
|  1. HALTE DEUX ADULTES ET RATIOS     |  2. COCON PERINATAL ET BANQUE DE LAIT |
|  Adultes NFC presents : 2 (>=2) OK   |  Cocons 90j actifs  : 2 (0 BCC)       |
|  Nourrissons (<=3/ad.): 2            |  Lot Holder min.    : 335 800 mK OK   |
|  Tout-petits (<=5/ad.): 5            |  Maintien Holder    : 1 860 s    OK   |
|  Charge ponderee      : 16 666 bp OK |  Congelateur (-20..-18): 254 150 mK OK|
|  [BADGER NFC ADULTE]  [CUEILLETTE]   |  Couches lavables   : 335 150 mK OK   |
+--------------------------------------+---------------------------------------+
|  3. BOUCLIER SIESTE (PRIORITE 950)   |  4. AGENCE JEUNESSE ECLAIREUR (7-18)  |
|  Mesure acoustique: 3 600 cB (<=4000)|  Ententes jeunesse  : 6 actives       |
|  Temp. pouponniere: 294 150 mK (21C) |  Cris / punitions   : INTERDITS       |
|  Frein atelier    : PRET             |  Emission de jetons : 0               |
|  [ACTIVER SIESTE]  [CARTE ALLERGIES] |  [Co-creer roles] [Quetes Kappa]      |
+--------------------------------------+---------------------------------------+
```
