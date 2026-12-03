# Module 05 : Flux BPMN 2.0 exécutables de Couche 4, Cascade d'adaptation à 3 niveaux & Montages trans-scénarios — Scénario Phi (`SCN-PHI-ELDER`)

* **Scénario :** Scénario Phi — Vieillissement digne, Sagesse émérite sans déclin & Sanctuaire de veille palliative non médiatisée (`SCN-PHI-ELDER`)
* **Index détaillé principal (`fr-ca`) :** [./README.md](./README.md)
* **Miroir anglais (`en-us`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A & B & Machine à états `mmWave < 500 ms` / Veille palliative non médiatisée

Le diagramme d'états ci-dessous spécifie l'exécution couplée du **Domaine A (`PhiIntergenerationalCourtyardAndEmeritusNode`)** et du **Domaine B (`PhiUnmediatedHospiceAndMemorialGroveNode`)**, incluant le répartiteur de soins rotatifs `<= 2 000 bp`, le réflexe de chute radar `60 GHz mmWave` sans optique en `< 500 ms`, la régulation boréale hivernale et l'interrupteur physique en laiton du Sanctuaire de veille palliative :

```mermaid
stateDiagram-v2
    [*] --> VieEmeriteEtCourIntergenerationnelle
    state "Domaine A : PhiIntergenerationalCourtyardAndEmeritusNode" as DomainA {
        VieEmeriteEtCourIntergenerationnelle: Transition T4_Emeritus_Sage (wisdomDecayRateBp == 0, coerciveCommandRankBp == 0)\nLogement plain-pied (Plancher 295 150 mK, Silence 4 000 cB) + Cour Delta/Gamma/Lambda
        SoinsRotatifsEtBesoinsAveugles: Quarts de 30 min sur 5 a 10 voisins (singleCaregiverWeeklyLoadMaxBp <= 2000)\n+ Signal aveugle k >= 5 confort et mobilite (AnonymousElderCareAndMobilityAppetiteLeaseV50)
        VeilleRadarMmWaveSansOptique: Radar plafond 60 GHz mmWave FMCW en RAM volatile (opticalCameraAndContinuousMicCount == 0)\nVerification vocale douce fr-CA -> Si aucune reponse, alerte < 500 ms vers Scenario Chi
        VieEmeriteEtCourIntergenerationnelle --> SoinsRotatifsEtBesoinsAveugles
        SoinsRotatifsEtBesoinsAveugles --> VeilleRadarMmWaveSansOptique
    }

    state "Domaine B : PhiUnmediatedHospiceAndMemorialGroveNode" as DomainB {
        CosignatureDirectivesAnticipees: AdvanceDirectiveAndHospiceIntent signe en materiel (RLRQ c. S-32.0001 / art. 2166 C.c.Q.)\nMandataire choisi (Scenario Omicron) + Plan confort palliatif Scenario Chi et CLSC
        VeillePalliativeNonMediatisee: Interrupteur laiton active (unmediatedHospiceVigilLatchActive == true)\n0 bps telemetrie hors palliatif + Tampon calme No-Transit Scenario Beta + Confort Chi/Lambda
        TerramationBoiseMemoriel: Depart serein a domicile -> Linceul de lin Scenario Nu (0 mg formaldehyde)\nTerramation Boisé Memoriel Scenario Eta (>= 328 150 mK) + Memoire Iota & Wisdom_Anchor Omega
        CosignatureDirectivesAnticipees --> VeillePalliativeNonMediatisee
        VeillePalliativeNonMediatisee --> TerramationBoiseMemoriel
    }
```

---

## 2. Cascade d'adaptation BPMN 2.0 de Couche 4 à trois niveaux (Vérifiée sur `10 000` ticks Oasis)

Lorsque surviennent une vague de froid polaire (`-30 °C`), une panne de réseau externe de type verglas, l'indisponibilité d'un proche aidant ou une évolution clinique, `col-curationd` applique la **Cascade d'adaptation BPMN à 3 niveaux de Couche 4** :

| Niveau de cascade | Condition déclencheuse dans le Scénario Phi | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle automatique des paramètres SI** | Chute brusque de température hivernale ou épisode de verglas dans la cour, ou ralentissement de la vitesse de marche (`gait_velocity_mms`) après fatigue passagère. | Ajuste automatiquement la boucle hydronique du plancher à `295 150 mK` (`22,0 °C`) avec îlotage `< 16 ms` sur batterie isolée, prolonge les temporisations d'ouverture automatique des portes (`ms`) et calibre le seuil micro-Doppler du radar `60 GHz mmWave` en RAM volatile sans intervention humaine. |
| **Niveau 2 : Substitution gouvernée par sous-processus macro** | Un aidant de la cellule tombe malade ou approche `1 800 bp` (`18 %`) de charge hebdomadaire, ou un aîné passe du soutien de mobilité général aux soins palliatifs intensifs à domicile. | Substitue le sous-processus BPMN pré-ratifié : rééquilibre dynamiquement les quarts de 30 minutes vers des aidants accrédités de réserve $R_2$ (activation du congé-soin à double gel `Scénario Sigma` pour la famille proche) et dépêche l'équipe palliative (`Scénario Chi` / `CLSC`) et le matériel d'assistance (`Scénario Alpha`, `storageVolumeCm3`, `transportMassMg`). |
| **Niveau 3 : Blocage dur constitutionnel sur contrainte vraie** | Tentative de poser une caméra optique ou un microphone continu (`ERR_OPTICAL_ELDER_SURVEILLANCE_VETO`), d'assigner une charge aidant `> 2 000 bp` ou d'émettre des jetons de soin (`ERR_CAREGIVER_OVERLOAD_OR_TOKENIZATION_VETO`), de relier un signal aveugle de confort à une identité publique (`ERR_ELDER_DIAGNOSIS_ATTRIBUTION_BANNED`), ou d'employer du formaldéhyde (`ERR_TOXIC_EMBALMING_FORBIDDEN`). | **Blocage dur immédiat.** Le bus matériel rejette la transaction, maintient la télémétrie non palliative coupée et avise le Conseil des aînés et le Cercle d'éthique clinique. |

---

## 3. Diagramme de séquence des Montages trans-scénarios

### 3.1 Exécution couplée Montage 1 & Montage 2 (`IntergenerationalCourtyardAndEmeritusCareMontageV50` & `UnmediatedHospiceVigilToMemorialGroveMontageV50`)

```mermaid
sequenceDiagram
    participant XiAlphaNu as Scenarios Xi, Zeta, Alpha & Nu (Logements, Aides mobilite & Linceuls)
    participant DeltaKappa as Scenarios Delta, Kappa & Eta (Enfants, Apprentis & Bassin versant)
    participant PhiA as Scenario Phi Domaine A (PhiIntergenerationalCourtyardAndEmeritusNode)
    participant ChiOmicron as Scenarios Chi, Omicron & Sigma (Palliatif, Parente choisie & Conge-soin)
    participant PhiB as Scenario Phi Domaine B (PhiUnmediatedHospiceAndMemorialGroveNode)
    participant EtaIotaOmega as Scenarios Eta, Iota & Omega (Boise Memoriel, Papier 300 ans & Wisdom_Anchor)

    XiAlphaNu->>PhiA: 1. Livrer logement plain-pied 295 150 mK + barres appui & bottes orthopediques (storageVolumeCm3, transportMassMg)
    PhiA->>DeltaKappa: 2. T4_Emeritus_Sage (0 declin, 0 commande) forme apprentis (+3 500 bp) & livre LongHorizonMemoryConsultation 50 ans
    ChiOmicron->>PhiA: 3. Executer quarts <= 2 000 bp + repondre signaux aveugles k >= 5 (reflexe radar 60 GHz < 500 ms)
    ChiOmicron->>PhiB: 4. Cosigner AdvanceDirectiveAndHospiceIntent & basculer loquet laiton UnmediatedHospiceVigil (0 bps telemetrie)
    XiAlphaNu->>PhiB: 5. Fournir linceul de lin non blanchi Scenario Nu (0 mg formaldehyde, storageVolumeCm3, transportMassMg)
    PhiB->>EtaIotaOmega: 6. Terramation isolee (>= 328 150 mK) au Boise Memoriel d'erables Eta + memoire Iota & Wisdom_Anchor Omega
```
