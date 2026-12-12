# Module 05 : Flux exécutables BPMN 2.0 — Cycle de vie, Pactes choisis & Sortie sécuritaire `< 500 ms` (`SCN-OMICRON-KIN`)

* **Scénario :** Scénario Omicron — Pactes de parenté choisie, Sanctuaire intime & Sortie sécuritaire unilatérale `< 500 ms` (`SCN-OMICRON-KIN`, Montréal / Québec `fr-ca`)
* **Index parent :** [qc/detailed/README.md](./README.md) · [README principal (fr-ca)](../README.md)

---

## 1. Flux 1 : Cycle de vie autopoïétique du nœud (`OmicronAutopoieticLifecycleProcess`)

Orchestre la **Genèse (`NodeGenesisIntent`)**, l'**Évolution à 3 axes (`NodeEvolutionIntent`)** et le **Déclassement propre en 6 portes (`NodeDecommissionIntent`)** sur les deux domaines couplés (`OmicronKinshipCovenantNode` + `OmicronSafeHarborRefugeNode`).

```mermaid
flowchart TD
    Start(["Déclencheur de genèse :<br/>Voie A (LOCAL_MESH_SEED) ou<br/>Voie B (LEGACY_BEACON_BOOTSTRAP)"])
    P1["1. Amorçage cryptographique & souverain<br/>Émettre did:collective:node:omicron-kinship-covenant & omicron-safeharbor-refuge<br/>Figer @context hors ligne urn:cid:bafkreiomicron33contextqc50"]
    P2["2. Vérification réserve refuge & anti-moralisme<br/>Lier >= 500 bp (5 %) de suites refuges Zeta chauffées à -25 C<br/>Imposer moralisticOverreachPermitted == false & exitConsentQuorumRequired == 1"]
    P3["3. Liaison des pairs & activation Voie 4 R0_GUEST<br/>Lier Zeta, Xi, Delta, Gamma, Beta, Psi, Phi, Omega, Chi, Sigma<br/>Activer AnonymousSafeHarborRefugePassV50 (0 BCC, 0 CAD)"]
    Active["EXPLOITATION COUPLÉE ACTIVE<br/>Domaine A : Pactes N-aires & Armure ricardienne C.c.Q.<br/>Domaine B : Sortie sécuritaire < 500 ms & Partition sans commérage"]
    EvoGate{"Évolution trimestrielle ou<br/>Rétrofit serrure Stade II ?"}
    Evo["Exécuter NodeEvolutionIntent<br/>Canari Oasis 10 000 ticks (Couche 1b, 0x01)<br/>Rétrofits RISC-V ATECC608A & Sectionneurs R1 (D_t -> 0 bp)"]
    DecomGate{"Déclassement ou<br/>CELLULAR_NODE_MERGER ?"}
    G1["Portes 1 & 2 : Relais refuges non propagés & zones No-Transit<br/>Migrer SovereignKinshipCovenants & anneaux Delta vers nœud pair"]
    G3["Portes 3-6 : Transporter effets R0 (storageVolumeCm3, transportMassMg) via Beta<br/>Purger tables de rupture, vérifier B_baseline & zéroïser clés (< 100 ms)"]
    End(["Déclassé / Fusionné proprement sans exposition de survivante"])

    Start --> P1 --> P2 --> P3 --> Active
    Active --> EvoGate
    EvoGate -- "Oui" --> Evo --> Active
    EvoGate -- "Non" --> DecomGate
    DecomGate -- "Non" --> Active
    DecomGate -- "Oui" --> G1 --> G3 --> End
```

---

## 2. Flux 2 : Cérémonie de pacte `N`-aire, Armure ricardienne & Montage foyer 5 scénarios (`OmicronKinshipCovenantMontageProcess`)

Compile une cosignature NFC solennelle (`SovereignKinshipCovenant` / `KinshipHearthAndLifecycleMontageV50`) en actes exécutoires québécois (`RicardianKinshipLegalArmorV50`) et en graphe opérationnel sur 5 scénarios :

```mermaid
sequenceDiagram
    autonumber
    participant Kin as N Adultes consentants (ou Adulte solo N=1)
    participant OmicronA as Domaine A : OmicronKinshipCovenantNode
    participant ZetaXi as Scénario Zeta / Xi (Logement & Kigumi)
    participant Delta as Scénario Delta (Enfance & Jeunesse)
    participant Gamma as Scénario Gamma (Foyer nourricier)
    participant PhiOmega as Scénario Phi / Omega (Aînés & Legs)

    Kin->>OmicronA: 1. Revoir Lecture déterministe & effleurer N bagues NFC ensemble
    OmicronA->>OmicronA: 2. Compiler RicardianKinshipLegalArmorV50 (Mandat 2166 C.c.Q., S-32.0001, 538-606 C.c.Q.)
    OmicronA->>ZetaXi: 3. Unir/adapter cloisons Kigumi & planifier triporteur Beta (storageVolumeCm3, transportMassMg)
    OmicronA->>Delta: 4. Mettre à jour anneau cueillette (OmicronKinPickupCapabilityV50) & libre passage Stade II
    OmicronA->>Gamma: 5. Configurer bail d'appétit familial (AnonymousAppetiteLeaseV50)
    OmicronA->>PhiOmega: 6. Lier mandats aînés & HeirloomSuccessionDesignation (712-730 C.c.Q.)
```

---

## 3. Flux 3 : Sortie sécuritaire unilatérale `< 500 ms` & Montage protecteur en 6 scénarios (`OmicronSafeHarborSeveranceProcess`)

Déclenché par un geste unilatéral unique (`SafeHarborSeveranceIntent`, `exitConsentQuorumRequired == 1`) ou une survivante externe Voie 4 (`AnonymousSafeHarborRefugePassV50`), exécutant `SafeHarborSeveranceMontageV50` en `< 500 ms` :

```mermaid
flowchart TD
    Trigger(["Déclencheur unilatéral 1-effleurement (< 500 ms)<br/>Appareil personnel, Kiosque de vestibule ou Voie 4 R0_GUEST"])
    Fork["Déploiement SafeHarborSeveranceMontageV50 (Zéro cosignature / Zéro médiation)"]
    M1["1. Scénario Omicron (Domaine B CRDT)<br/>Créer partition non propagée (nonGossipedRefugePartition == true)<br/>Préserver 100 % du Plancher de base (10 000 bp / 0 BCC)"]
    M2["2. Scénario Zeta (Réserve refuge >= 500 bp)<br/>Attribuer suite refuge privée (Local ou Laurentides/Estrie)<br/>Tourner clés ATECC608A en <= 380 ms (enfants + animaux admis)"]
    M3["3. Scénario Delta (Protection des enfants)<br/>Révoquer sur-le-champ le jeton de cueillette de l'ex-partenaire<br/>Émettre AnonymousPerinatalSanctuaryPassV50 (0 BCC)"]
    M4["4. Scénario Psi & Beta (Tampon & Récupération)<br/>Activer périmètre No-Transit 150 m (150 000 mm, art. 1974.1 C.c.Q.)<br/>Dépêcher triporteur d'hiver escorté (storageVolumeCm3, transportMassMg)"]
    M5["5. Scénario Gamma, Nu & Sigma (Soutien & Paix)<br/>Livrer boîtes chaudes & literie bio au casier du refuge<br/>Activer Congé somatique à double gel (dot(R)_i = 0)"]
    Safe(["Survivante, enfants & animaux abrités en < 500 ms en pleine autonomie"])

    Trigger --> Fork
    Fork --> M1 & M2 & M3 & M4 & M5
    M1 & M2 & M3 & M4 & M5 --> Safe
```

### Fragment BPMN 2.0 exécutable (`OmicronSafeHarborSeveranceProcess`)
```xml
<bpmn:process xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://w3id.org/collective/v1/bpmn-ext#" id="OmicronSafeHarborSeveranceProcess" isExecutable="true" col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_UnilateralSafeExit" name="SafeHarborSeveranceIntent ou Voie 4 AnonymousSafeHarborRefugePassV50 activé (exitConsentQuorumRequired == 1)"/>
  <bpmn:parallelGateway id="Fork_6ScenarioSafeHarborMontage" name="Exécuter SafeHarborSeveranceMontageV50 en &lt;= 500 ms"/>

  <bpmn:serviceTask id="Task_OmicronNonGossipedCrdt" name="Domaine B : Partition CRDT non propagée (nonGossipedRefugePartition == true) &amp; Plancher 10 000 bp"/>
  <bpmn:serviceTask id="Task_ZetaRefugeAndLockRotate" name="Scénario Zeta : Attribuer suite refuge (&gt;= 500 bp) &amp; rotation ATECC608A (&lt;= 380 ms)"/>
  <bpmn:serviceTask id="Task_DeltaRevokePickupAndProtectChild" name="Scénario Delta : Révoquer jeton cueillette ex-partenaire &amp; émettre AnonymousPerinatalSanctuaryPassV50"/>
  <bpmn:serviceTask id="Task_PsiBetaGeofenceAndRetrieval" name="Scénario Psi &amp; Beta : Périmètre No-Transit 150 000 mm (art. 1974.1 C.c.Q.) &amp; escorte R0"/>
  <bpmn:serviceTask id="Task_GammaNuSigmaSanctuary" name="Scénario Gamma, Nu &amp; Sigma : Repas/literie refuge &amp; Congé somatique à double gel"/>

  <bpmn:parallelGateway id="Join_SafeHarborComplete" name="Montage de sortie sécuritaire achevé (&lt;= 500 ms)"/>
  <bpmn:endEvent id="End_SafeHarborActive" name="Personne abritée en pleine autonomie avec zéro fuite de localisation"/>
</bpmn:process>
```

---

## 4. ***Faune & Foyer*** (*Wildkin*) — Commun plus-qu'humain, clinique vétérinaire & balises de sécurité (`OmicronChiWildkinMoreThanHumanCommonsProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_OmicronWildkin" targetNamespace="https://schema.collective.org/v5/omicron/wildkin">
  <bpmn:process id="OmicronChiWildkinMoreThanHumanCommonsProcess" name="Faune et Foyer (Wildkin) : Clinique vétérinaire, exotiques hérités &amp; sécurité communautaire" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Wildkin" name="WildkinMoreThanHumanCareAndCoexistenceIntent signé (LENS-OMICRON-WILDKIN)"/>
    <bpmn:serviceTask id="Task_LockSentientKinAndAntiPoaching" name="Imposer sentientNonHumanKinRecognized==true, economicEuthanasiaBanned==true &amp; wildPoachingAndExoticPetTradeBanned==true"/>
    <bpmn:exclusiveGateway id="Gw_ExoticOrDangerousScreen" name="Évaluation d'exotique hérité, venimeux/prédateur sauvage ou compagnon à risque ?"/>
    <bpmn:serviceTask id="Task_LegacyExoticAndSafetyContainment" name="Transférer venimeux/prédateurs en sanctuaire accrédité ; clause grand-père sans reproduction pour exotiques hérités (zéro relâchement) ; imposer dangerousAnimalObjectiveSafetyContainmentEnforced==true (double sas, séparation Delta &amp; consentement voisins)"/>
    <bpmn:serviceTask id="Task_ActivateVetCareRingAndTnr" name="Lier clinique vétérinaire sans dette Chi, anneau Omicron, CSRM hivernal &amp; corridors Êta (0 BCC)"/>
    <bpmn:serviceTask id="Task_BindHearthstoneAndRefugeParity" name="Lier parité d'évacuation (Upsilon Refuge) &amp; mémoires zéro-formaldéhyde (Phi Pierre de Foyer)"/>
    <bpmn:endEvent id="End_WildkinActive" name="Coexistence plus-qu'humaine digne &amp; sécurité de voisinage actives"/>
    <bpmn:sequenceFlow id="Flow_WK_1" sourceRef="Start_Wildkin" targetRef="Task_LockSentientKinAndAntiPoaching"/>
    <bpmn:sequenceFlow id="Flow_WK_2" sourceRef="Task_LockSentientKinAndAntiPoaching" targetRef="Gw_ExoticOrDangerousScreen"/>
    <bpmn:sequenceFlow id="Flow_WK_3a" sourceRef="Gw_ExoticOrDangerousScreen" targetRef="Task_LegacyExoticAndSafetyContainment"/>
    <bpmn:sequenceFlow id="Flow_WK_3b" sourceRef="Task_LegacyExoticAndSafetyContainment" targetRef="Task_ActivateVetCareRingAndTnr"/>
    <bpmn:sequenceFlow id="Flow_WK_4" sourceRef="Gw_ExoticOrDangerousScreen" targetRef="Task_ActivateVetCareRingAndTnr"/>
    <bpmn:sequenceFlow id="Flow_WK_5" sourceRef="Task_ActivateVetCareRingAndTnr" targetRef="Task_BindHearthstoneAndRefugeParity"/>
    <bpmn:sequenceFlow id="Flow_WK_6" sourceRef="Task_BindHearthstoneAndRefugeParity" targetRef="End_WildkinActive"/>
  </bpmn:process>
</bpmn:definitions>
```

---

## 5. ***Liens*** (*Kindred*) — Amitié-parenté, souveraineté solo/asexuelle, tutelle anti-effacement & transitions dignes (`OmicronKindredRelationalTransitionsAndChosenKinProcess`)

```xml
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL" xmlns:col="https://schema.collective.org/v5/" id="Defs_OmicronKindred" targetNamespace="https://schema.collective.org/v5/omicron/kindred">
  <bpmn:process id="OmicronKindredRelationalTransitionsAndChosenKinProcess" name="Liens (Kindred) : Amitié-parenté, souveraineté solo/asexuelle, tutelle dative &amp; séparation digne" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_Kindred" name="KindredRelationalTransitionAndFriendshipKinshipIntent signé (LENS-OMICRON-KINDRED)"/>
    <bpmn:exclusiveGateway id="Gw_CoercionOrDangerCheck" name="Présence de coercition, peur ou menace à la sécurité domestique ?"/>
    <bpmn:serviceTask id="Task_ImmediateSafeHarborOverride" name="Court-circuiter toute médiation : exécuter SafeHarborSeveranceIntent unilatéral en &lt; 500 ms (safeHarborImmediateOverridePreserved==true)"/>
    <bpmn:serviceTask id="Task_AnchorFriendshipSoloAndGuardianship" name="Imposer friendshipAsFirstClassKinshipRecognized==true, soloAndAsexualSovereigntyProtected==true &amp; chosenGuardianshipOverridesEstrangedBiology==true (art. 200 C.c.Q. &amp; garde mémorielle Pierre de Foyer)"/>
    <bpmn:serviceTask id="Task_OrchestrateUncouplingHousingAndCoParenting" name="Coordonner Foyer de Paix volontaire Psi, cloisons Kigumi Zêta/Xi (zéro taxe célibat), coparentalité Delta &amp; continuité Faune &amp; Foyer (zéro commérage)"/>
    <bpmn:serviceTask id="Task_ActivateSigmaTransitionCare" name="Activer congé de décompression Sigma &amp; soutien non intrusif anti-isolement (0 BCC au Grand Livre)"/>
    <bpmn:endEvent id="End_KindredActive" name="Amitié-parenté, souveraineté solo/asexuelle, tutelle anti-effacement &amp; transitions dignes actives"/>
    <bpmn:sequenceFlow id="Flow_KD_1" sourceRef="Start_Kindred" targetRef="Gw_CoercionOrDangerCheck"/>
    <bpmn:sequenceFlow id="Flow_KD_2a" sourceRef="Gw_CoercionOrDangerCheck" targetRef="Task_ImmediateSafeHarborOverride"/>
    <bpmn:sequenceFlow id="Flow_KD_2b" sourceRef="Gw_CoercionOrDangerCheck" targetRef="Task_AnchorFriendshipSoloAndGuardianship"/>
    <bpmn:sequenceFlow id="Flow_KD_3" sourceRef="Task_AnchorFriendshipSoloAndGuardianship" targetRef="Task_OrchestrateUncouplingHousingAndCoParenting"/>
    <bpmn:sequenceFlow id="Flow_KD_4" sourceRef="Task_OrchestrateUncouplingHousingAndCoParenting" targetRef="Task_ActivateSigmaTransitionCare"/>
    <bpmn:sequenceFlow id="Flow_KD_5" sourceRef="Task_ActivateSigmaTransitionCare" targetRef="End_KindredActive"/>
    <bpmn:sequenceFlow id="Flow_KD_6" sourceRef="Task_ImmediateSafeHarborOverride" targetRef="End_KindredActive"/>
  </bpmn:process>
</bpmn:definitions>
```


---

## 6. Boucle exécutable complète parenté, sanctuaire et *Wildkin* `v3.5` (`OmicronKinshipSafeHarborAndWildkinLoopProcess`)

Le flux `v3.5` réunit la sortie sécuritaire unilatérale en `< 500 ms` (`exitConsentQuorumRequired == 1`), la vérification `No-Transit` par distance au carré sans virgule flottante ($d^2 \ge 22500\,\mathrm{m}^2$), les audits de tutelle anti-effacement et les contrôles anti-braconnage / double portail *Wildkin* dans un unique processus BPMN 2.0 déterministe sans virgule flottante exécuté strictement sur l'ardoise domestique isolée.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<bpmn:definitions xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
                  xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
                  targetNamespace="https://w3id.org/collective/v1/omicron">
  <bpmn:process id="OmicronKinshipSafeHarborAndWildkinLoopProcess" isExecutable="true" col:zeroFloatVerified="true">
    <bpmn:startEvent id="Start_OmicronSlateTrigger" name="Declencheur Ardoise Parente Isolee, Porte-Cle Sanctuaire ou Audit Wildkin" />

    <bpmn:serviceTask id="Task_ValidateOmicronShacl" name="Valider omicron:ChosenKinshipAndSafeHarborShape (exitConsentQuorumRequired==1, moralisticVettingOrSurveillanceBanned==true)" />
    <bpmn:exclusiveGateway id="Gate_AntiCoercionValid" name="Sortie Unilaterale et Anti-Moralisme Conformes?" />
    <bpmn:endEvent id="End_HaltCoerciveLockIn" name="Arret: SCHEMA_VIOLATION_COERCIVE_LOCKIN_OR_ERASURE" />

    <bpmn:exclusiveGateway id="Gate_SafeHarborTriggered" name="Sanctuaire Unilateral 1-Geste Declenche?" />
    <bpmn:serviceTask id="Task_ExecuteUnder500msSeverance" name="Pivoter Cle Refuge Zeta, Revoquer Cueillette Delta, Isoler CRDT Sans Rumeur (&lt;= 500 ms) et Armer No-Transit d^2 &gt;= 22500 m^2" />

    <bpmn:serviceTask id="Task_AuditGuardianshipAndWildkin" name="Verifier Tuteurs Choisis (&gt;= 2), Double Portail Wildkin et Zero Braconnage (communityVetAccessFeeBcc == 0)" />
    <bpmn:exclusiveGateway id="Gate_WildkinCompliant" name="Securite et Anti-Braconnage Wildkin Nominaux?" />
    <bpmn:endEvent id="End_HaltWildkinViolation" name="Arret: SCHEMA_VIOLATION_WILDKIN_SAFETY_OR_POACHING" />

    <bpmn:serviceTask id="Task_PublishAirGappedSlateStatus" name="Consigner Intentions Zero-Jeton au Grand Livre Thermodynamique et sur /l6/omicron/kinship-safeharbor-slate (domesticCareTokenMinting == 0)" />
    <bpmn:endEvent id="End_OmicronLoopComplete" name="Cycle Parente Choisie, Sanctuaire et Wildkin Verifie" />

    <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_OmicronSlateTrigger" targetRef="Task_ValidateOmicronShacl" />
    <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateOmicronShacl" targetRef="Gate_AntiCoercionValid" />
    <bpmn:sequenceFlow id="Flow_3_Fail" sourceRef="Gate_AntiCoercionValid" targetRef="End_HaltCoerciveLockIn" name="Enfermement Coercitif Detecte" />
    <bpmn:sequenceFlow id="Flow_3_Pass" sourceRef="Gate_AntiCoercionValid" targetRef="Gate_SafeHarborTriggered" name="Invariants Conformes" />
    <bpmn:sequenceFlow id="Flow_4_Exit" sourceRef="Gate_SafeHarborTriggered" targetRef="Task_ExecuteUnder500msSeverance" name="Sanctuaire Declenche" />
    <bpmn:sequenceFlow id="Flow_4_Routine" sourceRef="Gate_SafeHarborTriggered" targetRef="Task_AuditGuardianshipAndWildkin" name="Audit Courant Parente / Wildkin" />
    <bpmn:sequenceFlow id="Flow_5" sourceRef="Task_ExecuteUnder500msSeverance" targetRef="Task_AuditGuardianshipAndWildkin" />
    <bpmn:sequenceFlow id="Flow_6" sourceRef="Task_AuditGuardianshipAndWildkin" targetRef="Gate_WildkinCompliant" />
    <bpmn:sequenceFlow id="Flow_7_Fail" sourceRef="Gate_WildkinCompliant" targetRef="End_HaltWildkinViolation" name="Infraction Securite ou Braconnage" />
    <bpmn:sequenceFlow id="Flow_7_Pass" sourceRef="Gate_WildkinCompliant" targetRef="Task_PublishAirGappedSlateStatus" name="Tout Nominal" />
    <bpmn:sequenceFlow id="Flow_8" sourceRef="Task_PublishAirGappedSlateStatus" targetRef="End_OmicronLoopComplete" />
  </bpmn:process>
</bpmn:definitions>
```
