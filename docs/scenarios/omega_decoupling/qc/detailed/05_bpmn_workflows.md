# Module 05 : Flux BPMN 2.0 exécutables de Couche 4, Cascade d'adaptation à 3 niveaux & Montages trans-scénarios — Scénario Omega (`SCN-OMEGA-DECOUPLE`)

* **Scénario :** Scénario Omega — Horizon de découplage terminal, Post-abondance durable & Phare planétaire (`SCN-OMEGA-DECOUPLE`)
* **Index détaillé principal (`fr-ca`) :** [./README.md](./README.md)
* **Miroir anglais (`en-us`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A & B & Machine à états Dissolution `< 100 ms` / Phare planétaire

Le diagramme d'états ci-dessous spécifie l'exécution couplée du **Domaine A (`OmegaFiveDomainDecouplingAndEndowmentNode`)** et du **Domaine B (`OmegaPlanetaryLighthouseAndGenesisSeedbedNode`)**, incluant le portail du maillon le plus faible en 5 domaines, le verrou de dotation `10 000 bp` pour taxes foncières, la mise à zéro cryptographique `< 100 ms` de `col-adversaryd` + dissociation de `l6_l7.sock` et la boucle sortante $R_6$ du Phare planétaire & Trousses Gênesis Stade 1A :

```mermaid
stateDiagram-v2
    [*] --> VeilleMaillonFaible5Domaines
    state "Domaine A : OmegaFiveDomainDecouplingAndEndowmentNode" as DomainA {
        VeilleMaillonFaible5Domaines: Suivre D1..D5 sur les 24 scenarios pendant >= 12 cycles lunaires\nVerifier compositeDependencyMaxBp <= 500 ET singleDomainWeakestLinkMaxBp <= 500 (-> 200 bp)
        DotationTaxesEtExercice60Jours: Verrouiller dotation FUS 10 000 bp + Titres FUS / Reserve naturelle\n+ Exercice ilote 60 jours + Double supermajorite Noyau intangible >= 8 000 bp (80 %)
        DissolutionCarapaceEtRaz: Deposer dissolution volontaire REQ (art. 181, dettes 0 CAD) -> Arreter col-adversaryd\nRaz CSPRNG ChaCha20 < 100 ms + Dissocier l6_l7.sock pour toujours (EPIPE/EOF propre)
        PostAbondanceEtSuccession: Post-abondance durable (<= 900 min/sem = 15 h/sem d entretien)\n+ EstateLiberationIntent (R0 proche Omicron, outils R2 Kappa, DID Wisdom_Anchor)
        VeilleMaillonFaible5Domaines --> DotationTaxesEtExercice60Jours: Tous les 5 domaines <= seuil sur 12 lunes
        DotationTaxesEtExercice60Jours --> DissolutionCarapaceEtRaz: Double supermajorite 80 % reaffirmee
        DissolutionCarapaceEtRaz --> PostAbondanceEtSuccession
    }

    state "Domaine B : OmegaPlanetaryLighthouseAndGenesisSeedbedNode" as DomainB {
        DiffusionUnidirectionnellePhareR6: Diode optique materielle protegee en ecriture (bunkerIsolationismBanned == true)\nDiffuser gratuitement remedes Chi, logiciels Zero, CAO Alpha & monographies Iota
        AccueilRequetesAveuglesPepiniere: Agreger requetes aveugles k >= 5 et aspirations (AnonymousGenesisSeedRequestAndHorizonLeaseV50)\n(requesterIdentityProtectedFromLayer7Retaliation == true)
        EnvoiTroussesGenesisStade1A: Allouer >= 500 bp (5 %) surplus industriel (GenesisSeedbedAllocation)\nFabriquer et expedier Trousses Genesis Stade 1A (storageVolumeCm3, transportMassMg) + Mentors T4
        DiffusionUnidirectionnellePhareR6 --> AccueilRequetesAveuglesPepiniere
        AccueilRequetesAveuglesPepiniere --> EnvoiTroussesGenesisStade1A
    }
```

---

## 2. Cascade d'adaptation BPMN 2.0 de Couche 4 à trois niveaux (Vérifiée sur `10 000` ticks Oasis)

Lorsqu'un domaine civilisationnel subit une dérive passagère pendant l'exercice îloté de `60 jours` ou lorsqu'un quartier naissant demande une Trousse Gênesis, `col-curationd` applique la **Cascade d'adaptation BPMN à 3 niveaux de Couche 4** :

| Niveau de cascade | Condition déclencheuse dans le Scénario Omega | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle automatique des paramètres SI** | Variation saisonnière hydro/solaire ou raccordement d'un nœud pair du Saint-Laurent modifiant la capacité de fibre noire `BCC` ou le cycle du Phare. | Rééquilibre automatiquement les routes `HTLC` `PoTW` (`3,6 × 10^12 uJ`) sur fibre noire `10 Gbps` et liens `LoRa` boréaux et ajuste les fenêtres de diffusion optique (`mW`, `ms`) sans intervention humaine. |
| **Niveau 2 : Substitution gouvernée par sous-processus macro** | Un seul domaine $D_d$ repasse au-dessus de `200 bp` (ou `500 bp`) pendant la fenêtre de `12` cycles lunaires, ou un groupe de quartiers atteint $k \ge 5$ requêtes aveugles de trousse. | Substitue le sous-processus BPMN pré-ratifié : suspend le compte à rebours de `SovereignFederationDeclaration` et diffuse une bourse `MeshGrowthBeacon` (`Scénario Pi`) de substitution aux importations pour combler le domaine retardataire ; ou assemble une **Trousse Gênesis Stade 1A** (`storageVolumeCm3`, `transportMassMg`) à travers `Alpha`, `Theta`, `Eta`, `Chi` et `Zero`. |
| **Niveau 3 : Blocage dur constitutionnel sur contrainte vraie** | Tentative de dissoudre la carapace alors qu'un domaine $D_d > 500\,\mathrm{bp}$ ou avant la capitalisation `10 000 bp` de la dotation `FUS` (`ERR_PREMATURE_CARAPACE_SEVERANCE_VETO`), rétention de données SQLite/WAL résiduelles en Couche 7 (`ERR_L7_REMANENCE_OR_SOCKET_LEAK_VETO`), ou thésaurisation en bunker sous `500 bp` d'allocation Gênesis (`ERR_BUNKER_ISOLATIONISM_FORBIDDEN`). | **Blocage dur immédiat.** `col-execd` annule toute rupture prématurée tant que les 5 domaines et la dotation `FUS` ne satisfont pas les portes constitutionnelles, ou impose l'allocation `>= 500 bp` au Phare planétaire. |

---

## 3. Diagramme de séquence des Montages trans-scénarios

### 3.1 Exécution couplée Montage 1 & Montage 2 (`FiveDomainDecouplingAndCarapaceSunsetMontageV50` & `PlanetaryLighthouseAndGenesisSeedKitMontageV50`)

```mermaid
sequenceDiagram
    participant All24 as 24 Scenarios precedents (Zero..Psi sur 5 domaines civilisationnels)
    participant OmegaA as Scenario Omega Domaine A (OmegaFiveDomainDecouplingAndEndowmentNode)
    participant OmicronPhiKappa as Scenarios Omicron, Phi, Kappa & Iota (Liberation successorale & Wisdom_Anchor)
    participant OmegaB as Scenario Omega Domaine B (OmegaPlanetaryLighthouseAndGenesisSeedbedNode)
    participant AlphaChiZero as Scenarios Alpha, Theta, Eta, Chi, Zero & Beta (Fabrication & Fret Trousses Genesis)
    participant TauNew as Quartiers naissants en L7 & Nouveaux noeuds Scenario Tau (R5 / R6)

    All24->>OmegaA: 1. Maintenir max(D_1..D_5) <= 185 bp sur 12 lunes + Dotation FUS 10 000 bp & Reserve naturelle
    OmegaA->>OmegaA: 2. Reussir exercice ilote 60 jours & double supermajorite 8 000 bp (80 %) -> Dissolution REQ
    OmegaA->>OmegaA: 3. Executer raz CSPRNG < 100 ms (38 ms) col-adversaryd & dissocier l6_l7.sock (<= 15 h/sem)
    OmegaA->>OmicronPhiKappa: 4. Executer EstateLiberationIntent (R0 proche Omicron, outils R2 Kappa, memoire Iota)
    OmegaB->>TauNew: 5. Diffuser percees Chi/Zero/Alpha/Iota via diode optique unidirectionnelle R6 du Phare
    TauNew->>OmegaB: 6. Deposer requete aveugle k >= 5 (AnonymousGenesisSeedRequestAndHorizonLeaseV50, 0 represaille)
    OmegaB->>AlphaChiZero: 7. Allouer >= 500 bp (680 bp) surplus -> assembler Trousse Genesis Stade 1A (storageVolumeCm3, transportMassMg)
    AlphaChiZero->>TauNew: 8. Livrer CNC Machine-Mere, skid solaire Sodium-ion/eau, semences nordiques & mentors T4
```

---

## 4. Flux XML BPMN 2.0 exécutable du Montage 3 : ***Sentier de l'Horizon*** (*Horizon Path*) — Transition concrète en 5 jalons de 5 amis à la terre libérée (`OmegaHorizonPathSeedToLiberatedLandProcess`)

Compile `HorizonPathTransitionPlaybookIntent` (`HorizonPathSeedKitToLiberatedLandMontageV50`, `LENS-OMEGA-HORIZON-PATH`, `/l6/omega/horizon-path`) à travers le **Scénario Zéro**, le **Scénario Tau**, le **Scénario Zêta**, le **Scénario Épsilon**, le **Scénario Pi** et le **Scénario Oméga** — imposant la liberté financière de sortie anti-secte, les prêts de gérance remboursables sans intérêt ni voix supplémentaires, le verrouillage foncier antispéculatif en **Fiducie d'utilité sociale (`FUS`, art. 1270–1298 C.c.Q.)**, la dissolution volontaire au `REQ` (`art. 181, RLRQ, c. C-67.2`) et le cercle d'essaimage des **Trousses-Graines du Collectif** :

```xml
<bpmn:process id="OmegaHorizonPathSeedToLiberatedLandProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_Milestone0FiveFriends" name="Jalon 0 : 5 amis deploient une Trousse-Graine du Collectif Niveau 1 (TIER_1_MINIMAL_SPROUT_5X via /l6/zero/home)"/>
  <bpmn:serviceTask id="Task_M0ImmediateBillRelief" name="Zero, Tau, Beta et Gamma : Activer recuperation Shamir 3-sur-5, fibre mutualisee, achats groupes GPO, outils partages et preserver fonds Passe-Libre R0 non depositaires (activeStewardMinimumCount &gt;= 1)"/>
  <bpmn:serviceTask id="Task_M1PorchlightAndEpsilonEngine" name="Jalon 1 (Zeta, Epsilon et Mu) : Imposer bail partage sans surprime Lanterne de Galerie (subleaseProfitMarkupBcc == 0, art. 1870 C.c.Q.) et lancer moteur cooperatif d'emancipation RLRQ c. C-67.2 (zeroPlutocraticBuyInRequired == true)"/>
  <bpmn:serviceTask id="Task_M2AntiCultLandAcquisition" name="Jalon 2 (Omega, Zeta, Epsilon et Rho) : Acquerir premiere parcelle via prets remboursables sans interet ni voix (irrevocableAssetSurrenderOrCultLockInBanned == true, financialContributionBuysExtraVotesBanned == true, Caisse economie solidaire Desjardins / Batir son quartier) et verrouiller acte FUS art. 1270-1298 C.c.Q."/>
  <bpmn:serviceTask id="Task_M3HalfwayGateAndFederation" name="Jalon 3 (Omega, Pi, Xi et Upsilon) : Renover parcelle, federer horizontalement entre cellules de 5 amis (horizontalFederationBeforeVerticalScaleEnforced == true), franchir D_t &lt;= 5 000 bp et solder hypotheque a 0 CAD"/>
  <bpmn:serviceTask id="Task_M4TaxEndowmentAndSunset" name="Jalon 4 (Omega) : Capitaliser dotation FUS taxes foncieres a 10 000 bp, verifier D_t &lt;= 500 bp sur 12 lunes, dissoudre cooperative commerciale au REQ (art. 181, &lt;= 900 min/sem) et offrir &gt;= 500 bp de Trousses-Graines Niveau 1 (storageVolumeCm3, transportMassMg)"/>
  <bpmn:endEvent id="End_HorizonPathCircleClosed" name="Terre liberee a perpetuite en FUS et prochaine cellule de 5 amis lancee"/>
</bpmn:process>
```


---

## 5. Flux Exécutable BPMN 2.0 XML `v3.5` : Audit des Jalons *Horizon Path*, Dotation `40x` et Atténuation des Chocs (`OmegaHorizonPathMilestoneAndEndowmentShockProcess`)

Compile `HorizonPathMilestoneAuditIntent` et `TransitionShockMitigationIntent` (`HorizonPathMilestoneLedgerV50`, `MemberStewardshipLoanTrancheV50`, `omega:HorizonPathTransitionShape`) à travers les scénarios `Zero`, `Tau`, `Sigma`, `Zeta`, `Epsilon`, `Pi` et `Omega` — garantissant une absorption déterministe des chocs sans jamais forcer la vente de la terre en `FUS` (`zeroSpeculativeLandLiquidation == true`).

```mermaid
flowchart TD
    A["Audit Jalon M0-M4 Declenche (HorizonPathMilestoneAuditIntent)"] --> B{"Porte SHACL et Anti-Secte\nloanRedemptionLiquidityReserveBp >= 1500\nrealSafeYieldCeilingBp <= 250"}
    B -- "Violation" --> C["Bloquer Expansion Non Essentielle et Suspendre Dissolution\n(ERR_CULT_OR_PLUTOCRATIC_LOCKIN_VETO)"]
    B -- "Valide" --> D{"Choc de Transition Detecte?\n(Depart / Eviction / Inflation / Echec 60j / Offre 3x)"}
    D -- "Oui" --> E["Executer TransitionShockMitigationIntent\nTourner Shamir, Restituer 100% R0, File FIFO Rachat,\nActiver Sigma TIER_2/3 et Emettre Pi MeshGrowthBeacon"]
    D -- "Non" --> F{"Porte Jalon M4 Atteinte?\n12 Lunes max(Dd) <= 500 bp + Dotation 40x a 10 000 bp"}
    E --> G["Preserver Verrou FUS/CLT/TTC (zeroSpeculativeLandLiquidation == true)"]
    F -- "Non" --> H["Poursuivre Jalons et Capitalisation Dotation Fiscale"]
    F -- "Oui" --> I["Autoriser Exercice en Ilot 60 Jours et Dissolution Legale\n+ Don >= 500 bp Trousses Semences"]
```

```xml
<bpmn:process id="OmegaHorizonPathMilestoneAndEndowmentShockProcess"
              xmlns:bpmn="http://www.omg.org/spec/BPMN/20100524/MODEL"
              xmlns:col="https://w3id.org/collective/v1/bpmn-ext#"
              isExecutable="true"
              col:zeroFloatVerified="true">
  <bpmn:startEvent id="Start_HorizonPathAuditOrShock" name="Recevoir HorizonPathMilestoneAuditIntent ou TransitionShockMitigationIntent"/>
  <bpmn:serviceTask id="Task_ValidateShaclAndLiquidity" name="Valider omega:HorizonPathTransitionShape: financialContributionBuysExtraVotesBanned == true, irrevocableAssetSurrenderOrCultLockInBanned == true, loanRedemptionLiquidityReserveBp &gt;= 1500 &amp; realSafeYieldCeilingBp &lt;= 250"/>
  <bpmn:exclusiveGateway id="Gw_ShockDetected" name="Choc Actif de Transition Detecte?"/>
  <bpmn:serviceTask id="Task_ExecuteShockMitigation" name="Attenuer Choc: Tourner Shamir 3-de-5, Restituer 100% Biens R0 (Tau), Enfiler Rachat FIFO (90-365j), Activer Delestage Sigma TIER_2/TIER_3, Indexer Dotation sur ORI/TIPS/IPCA+ &amp; Emettre Pi MeshGrowthBeacon"/>
  <bpmn:serviceTask id="Task_EnforceAntiSpeculativeLock" name="Appliquer antiSpeculativeLandLockPerfected == true &amp; zeroSpeculativeLandLiquidation == true (Bloquer Offre Speculative 3x et Vente Forcee FUS)"/>
  <bpmn:serviceTask id="Task_AdvanceMilestoneOrGraduate" name="Auditer Dotation Fiscale 40x (+2 000 bp Coussin) &amp; 12 Lunes D_d &lt;= 500 bp; Si M4 Verifie, Executer Exercice 60 Jours &amp; Donner &gt;= 500 bp Trousses Semences"/>
  <bpmn:endEvent id="End_HorizonPathStabilized" name="Grand Livre Thermodynamique Reconcilie &amp; Sanctuaire Foncier Preserve"/>
  <bpmn:sequenceFlow id="Flow_1" sourceRef="Start_HorizonPathAuditOrShock" targetRef="Task_ValidateShaclAndLiquidity"/>
  <bpmn:sequenceFlow id="Flow_2" sourceRef="Task_ValidateShaclAndLiquidity" targetRef="Gw_ShockDetected"/>
  <bpmn:sequenceFlow id="Flow_3_Shock" sourceRef="Gw_ShockDetected" targetRef="Task_ExecuteShockMitigation"/>
  <bpmn:sequenceFlow id="Flow_4_Steady" sourceRef="Gw_ShockDetected" targetRef="Task_AdvanceMilestoneOrGraduate"/>
  <bpmn:sequenceFlow id="Flow_5_Lock" sourceRef="Task_ExecuteShockMitigation" targetRef="Task_EnforceAntiSpeculativeLock"/>
  <bpmn:sequenceFlow id="Flow_6_EndA" sourceRef="Task_EnforceAntiSpeculativeLock" targetRef="End_HorizonPathStabilized"/>
  <bpmn:sequenceFlow id="Flow_7_EndB" sourceRef="Task_AdvanceMilestoneOrGraduate" targetRef="End_HorizonPathStabilized"/>
</bpmn:process>
```
