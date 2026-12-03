# Module 05 : Flux BPMN 2.0 exécutables de Couche 4, Cascade d'adaptation à 3 niveaux & Montages trans-scénarios — Scénario Rho (`SCN-RHO-ADVERSARIAL`)

* **Scénario :** Scénario Rho — Immunité autopoïétique multivectorielle, *Défaillance avant malice* & Stérilité aux assignations (`SCN-RHO-ADVERSARIAL`)
* **Index détaillé principal (`fr-ca`) :** [./README.md](./README.md)
* **Miroir anglais (`en-us`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A & B & Machine à états *Défaillance avant malice* / Quarantaine `VLAN 40`

Le diagramme d'états ci-dessous spécifie l'exécution couplée du **Domaine A (`RhoFaultBeforeMaliceAndAntiAutoimmuneNode`)** et du **Domaine B (`RhoVlan40QuarantineAndSubpoenaCarapaceNode`)**, incluant l'envoi d'un binôme d'étalonnage **« Défaillance avant malice »**, la Quarantaine passive (`r0SurvivalBaselineSevered == false`), l'assainissement `VLAN 40` des injections de prompt et le basculement multi-caisses `< 60 s` :

```mermaid
stateDiagram-v2
    [*] --> SurveillanceConservationMulticapteurs
    state "Domaine A : RhoFaultBeforeMaliceAndAntiAutoimmuneNode" as DomainA {
        SurveillanceConservationMulticapteurs: Recoupement |P_elec - Q_dot| <= eps_thermo & Fragments BCC pre-partition\n+ Signaux aveugles k >= 5 (AnonymousInfrastructureAnomalySignalLeaseV50)
        QuarantainePassiveDefaillanceDabord: Divergence > 500 bp -> Quarantaine passive (suspendre recu PoTW seul)\nr0SurvivalBaselineSevered = false (100 % repas/logement/chauffage intacts)
        EnvoiBinomeEtalonnage: Emettre TelemetryDivergenceAttestation ("Defaillance avant malice")\nDepecher binome Alpha/Beta/Iota (Nettoyer givre / sel / shunt / valve)
        AuditVrfEtBalisePi: Tirage VRF inter-bassins anti-cartel + Balise MeshGrowthBeacon Pi (k >= 3)\nMinuterie extinction 72h obligatoire (0 camera biometrique, 0 arme letale)
        SurveillanceConservationMulticapteurs --> QuarantainePassiveDefaillanceDabord: Ecart de conservation > 500 bp
        QuarantainePassiveDefaillanceDabord --> EnvoiBinomeEtalonnage
        EnvoiBinomeEtalonnage --> AuditVrfEtBalisePi
    }

    state "Domaine B : RhoVlan40QuarantineAndSubpoenaCarapaceNode" as DomainB {
        AdmissionBacASableVlan40: PDF/Courriel/Avis L7 non fiable entre dans diode isolee VLAN 40\nvlan40ToolCallAuthorityCount == 0 (Retirer scripts & injections vers hex/texte inerte)
        AuditSteriliteAssignations: Audit continu Loi 25 / Charte quebecoise fuite nulle\nVerifier layer7StoredMemberDidAndBallotCount == 0 dans col-adversaryd
        BasculementMultiCaisses: Gel ou siege L7 -> < 60 s CarapaceFailoverIntent\nBasculer vers caisses cooperatives secondaires (singleExternalBankMaxShareBp <= 3300)
        AdmissionBacASableVlan40 --> AuditSteriliteAssignations
        AuditSteriliteAssignations --> BasculementMultiCaisses
    }
```

---

## 2. Cascade d'adaptation BPMN 2.0 de Couche 4 à trois niveaux (Vérifiée sur `10 000` ticks *red-team* Oasis)

Lorsque surviennent dérive hivernale de capteurs, coupure de lien ou siège institutionnel externe dans `RhoFaultBeforeMaliceAndAntiAutoimmuneNode` ou `RhoVlan40QuarantineAndSubpoenaCarapaceNode`, `col-curationd` applique la **Cascade d'adaptation BPMN à 3 niveaux de Couche 4** :

| Niveau de cascade | Condition déclencheuse dans le Scénario Rho | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle automatique des paramètres SI** | Grand écart thermique saisonnier (`-30 °C` à `+30 °C`) décalant les thermocouples, ou brouillage radio transitoire réduisant la bande passante maillée. | Applique automatiquement les courbes de compensation thermique `Scénario Iota` en virgule fixe SI (`mK`, `mW`) et ajuste les intervalles de battement (`ms`) des fragments `BCC` pré-partition sans intervention humaine. |
| **Niveau 2 : Substitution gouvernée par sous-processus macro** | L'écart de conservation dépasse `500 bp` sur un bus d'atelier, la redondance d'une guilde tombe sous $k < 3$ ou une institution externe gèle un compte coopératif. | Substitue le sous-processus BPMN pré-ratifié : active la **Quarantaine passive** non punitive et dépêche un binôme d'étalonnage `Alpha`/`Iota` (`TelemetryDivergenceAttestation`), émet une bourse `MeshGrowthBeacon` (`Scénario Pi`) ou exécute en `< 60 s` un `CarapaceFailoverIntent` vers les autres caisses coopératives (`singleExternalBankMaxShareBp <= 3300`). |
| **Niveau 3 : Blocage dur constitutionnel sur contrainte vraie** | Tentative de couper le socle de survie $R_0$ ($B_{\mathrm{baseline}}$), de poser caméras biométriques ou armes létales (`ERR_AUTOIMMUNE_SURVIVAL_CUT_OR_SURVEILLANCE_VETO`), d'accorder des appels d'outils à une charge `VLAN 40` (`ERR_UNTRUSTED_L7_TOOL_CALL_VETO`), ou de stocker des listes `did:peer` dans `col-adversaryd` (`ERR_L7_PII_HONEYPOT_OR_SINGLE_BANK_CONCENTRATION_VETO`). | **Blocage dur immédiat.** Le bus matériel annule l'opération interdite, maintient `100 %` des services $R_0$ $B_{\mathrm{baseline}}$ et verrouille la diode `VLAN 40` en lecture hexadécimale seule. |

---

## 3. Diagramme de séquence des Montages trans-scénarios

### 3.1 Exécution couplée Montage 1 & Montage 2 (`FaultBeforeMaliceCalibrationAndAntiCartelMontageV50` & `Vlan40QuarantineAndSubpoenaCarapaceFailoverMontageV50`)

```mermaid
sequenceDiagram
    participant MuTheta as Scenarios Mu, Theta & Upsilon (Capteurs conservation L2 & Micro-reseau)
    participant RhoA as Scenario Rho Domaine A (RhoFaultBeforeMaliceAndAntiAutoimmuneNode)
    participant AlphaIotaPi as Scenarios Alpha, Beta, Iota & Pi (Etalonnage binome & Redondance k>=3)
    participant ZeroEpsilon as Scenarios Zero, Epsilon & Xi (Diode Detox, Cooperative & Paroi FUS)
    participant RhoB as Scenario Rho Domaine B (RhoVlan40QuarantineAndSubpoenaCarapaceNode)
    participant TauOmicronChi as Scenarios Tau, Omicron, Chi & Omega (DIDs, Parente & Clinique proteges)

    MuTheta->>RhoA: 1. Signaler ecart conservation > 500 bp ou signal aveugle k >= 5 (AnonymousInfrastructureAnomalySignalLeaseV50)
    RhoA->>AlphaIotaPi: 2. Activer Quarantaine passive (R0 intact) & depecher binome etalonnage Alpha/Iota (storageVolumeCm3, transportMassMg)
    RhoA->>AlphaIotaPi: 3. Lancer audit VRF inter-bassins & emettre MeshGrowthBeacon Pi si redondance guilde k < 3
    ZeroEpsilon->>RhoB: 4. Ingérer depot L7 non fiable dans diode VLAN 40 (vlan40ToolCallAuthorityCount == 0 -> hex/texte inerte)
    RhoB->>TauOmicronChi: 5. Prouver layer7StoredMemberDidAndBallotCount == 0 (Bouclier Loi 25 / Charte pour Tau, Omicron & Chi)
    RhoB->>ZeroEpsilon: 6. Executer < 60 s CarapaceFailoverIntent sur caisses cooperatives secondaires (singleExternalBankMaxShareBp <= 3300)
```
