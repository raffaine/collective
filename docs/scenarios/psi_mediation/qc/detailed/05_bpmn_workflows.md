# Module 05 : Flux BPMN 2.0 exécutables de Couche 4, Cascade d'adaptation à 3 niveaux & Montages trans-scénarios — Scénario Psi (`SCN-PSI-MEDIATION`)

* **Scénario :** Scénario Psi — Justice transformatrice, Foyers de paix non médiatisés & Fission gracieuse (`SCN-PSI-MEDIATION`)
* **Index détaillé principal (`fr-ca`) :** [./README.md](./README.md)
* **Miroir anglais (`en-us`) :** [../../detailed/05_bpmn_workflows.md](../../detailed/05_bpmn_workflows.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/05_bpmn_workflows.md](../../bra/detailed/05_bpmn_workflows.md)

---

## 1. Flux opérationnel des Domaines A & B & Machine à états Havre sûr `< 500 ms` / Foyer de Paix non médiatisé

Le diagramme d'états ci-dessous spécifie l'exécution couplée du **Domaine A (`PsiUnmediatedPeaceHearthAndRestorativeNode`)** et du **Domaine B (`PsiSlowPathJurisprudenceAndGracefulFissionNode`)**, incluant le contournement d'abus en Havre sûr `< 500 ms`, le cercle au Foyer de Paix sans enregistrement avec cosignature NFC 3-sur-3 et la Jurisprudence à voie lente / Fission gracieuse :

```mermaid
stateDiagram-v2
    [*] --> AccueilSecuriteEtFriction
    state "Domaine A : PsiUnmediatedPeaceHearthAndRestorativeNode" as DomainA {
        AccueilSecuriteEtFriction: Ecran d accueil ("Vous sentez-vous en securite physique maintenant ?")\n+ Signal aveugle k >= 5 friction structurelle (AnonymousFrictionAndBoundarySignalLeaseV50)
        ContournementHavreSur: < 500 ms Contournement unilateral Havre sur (circleBypassedOnSafetyThreat == true)\nRefuge Scenario Omicron + Rotation cles ATECC608A + Polygone No-Transit Scenario Beta
        RefroidissementEtTirageVrf: Pause somatique 12-48h -> VRF tire T3_Mediator R2 independant (Equijustice)\n(omicronKinshipOverlapCount == 0) + Sage emerite Scenario Phi en appui
        CercleFoyerPaixNonMediatise: Interrupteur laiton ouvert (audioOrVideoTranscriptBytes == 0)\nCosignature NFC 3-sur-3 RestorativeCompact (0 cage, 0 pilori) + Restitution F_eco
        AccueilSecuriteEtFriction --> ContournementHavreSur: Violence / Coercition / Harcelement signale
        AccueilSecuriteEtFriction --> RefroidissementEtTirageVrf: Differend non violent / Friction de limite
        RefroidissementEtTirageVrf --> CercleFoyerPaixNonMediatise
    }

    state "Domaine B : PsiSlowPathJurisprudenceAndGracefulFissionNode" as DomainB {
        EnvoiCauseProfondeSystemique: Emettre SystemicRootCauseIntent (Corriger epuisement Sigma, rarete outils Alpha,\nstress thermique/acoustique Xi ou mentorat Kappa)
        ScrutinDiffSemantiqueVoieLente: Decompiler blocages recurrents L4 (cB, mW, mK, mm) en Diff semantique L6\nratifie sous V_i(t) = 1 + R_i(t) -> Compilation executoire dans col-execd
        ArchitecteFissionGracieuse: Divergence philosophique irreconciliable de bonne foi -> Partition proportionnelle\nsans envie (storageVolumeCm3, transportMassMg) -> Essaimer noeud frere (Tau/Pi)
        CercleFoyerPaixNonMediatise --> EnvoiCauseProfondeSystemique
        EnvoiCauseProfondeSystemique --> ScrutinDiffSemantiqueVoieLente
        ScrutinDiffSemantiqueVoieLente --> ArchitecteFissionGracieuse: Si les groupes choisissent la scission pacifique
    }
```

---

## 2. Cascade d'adaptation BPMN 2.0 de Couche 4 à trois niveaux (Vérifiée sur `10 000` ticks Oasis)

Lorsque surviennent alertes de sécurité, conflits d'intérêts d'un médiateur ou impasses philosophiques dans `PsiUnmediatedPeaceHearthAndRestorativeNode` ou `PsiSlowPathJurisprudenceAndGracefulFissionNode`, `col-curationd` applique la **Cascade d'adaptation BPMN à 3 niveaux de Couche 4** :

| Niveau de cascade | Condition déclencheuse dans le Scénario Psi | Comportement d'adaptation déterministe en Couche 4 |
| :--- | :--- | :--- |
| **Niveau 1 : Mise à l'échelle automatique des paramètres SI** | Biomarqueurs élevés de tension somatique (`Scénario Sigma`) ou dépôt nocturne tardif sur un `TransformativeMediationIntent` non urgent. | Prolonge automatiquement le tampon de refroidissement somatique (`somaticCoolingOffBufferMs`) de `43 200 000 ms` (`12 h`) à `172 800 000 ms` (`48 h`) et dépêche une hospitalité chaude (`Scénario Gamma` tisane et repas) avant de fixer le cercle. |
| **Niveau 2 : Substitution gouvernée par sous-processus macro** | Le `T3_Mediator` tiré initialement par `VRF` partage un lien de ménage ou de parenté `Scénario Omicron` (`omicronKinshipOverlapCount > 0`), ou un conflit inter-guildes exige une neutralité élargie au bassin versant. | Substitue le sous-processus BPMN pré-ratifié : relance le tirage `VRF` sur un anneau pair adjacent $R_3$ (réseau de médiateurs citoyens type *Équijustice*) et adjoint un défenseur écologique ($F_{\mathrm{eco}}$) ou un `T4_Emeritus_Sage` (`Scénario Phi`). |
| **Niveau 3 : Blocage dur constitutionnel sur contrainte vraie** | Tentative de convoquer une médiation malgré un drapeau d'abus/coercition (`ERR_FORCED_MEDIATION_WITH_ABUSER_FORBIDDEN`), de nommer un voisin dans une micro-plainte (`ERR_KAREN_TARGETED_MICRO_POLICING_BANNED`), de déployer gardes armés/caméras/profilage (`ERR_OSTENSIVE_SECURITY_OR_VIGILANTE_PROFILING_VETO`), d'enregistrer l'audio au Foyer de Paix (`ERR_PEACE_HEARTH_RECORDING_OR_UNILATERAL_DECREE_VETO`), d'imposer cages, coupures de survie ou pilori (`ERR_RETRIBUTIVE_VENGEANCE_OR_PILLORY_VETO`), ou de spolier un groupe lors d'une fission (`ERR_PUNITIVE_FISSION_EXPROPRIATION_VETO`). | **Blocage dur immédiat.** Le bus matériel annule l'opération interdite, impose la séparation Havre sûr `< 500 ms` en cas de danger et préserve `100 %` des droits $B_{\mathrm{baseline}}$ et $R_0$. |

---

## 3. Diagramme de séquence des Montages trans-scénarios

### 3.1 Exécution couplée Montage 1 & Montage 2 (`SafeHarborAndTransformativeRootCauseMontageV50` & `SlowPathJurisprudenceAndGracefulFissionMontageV50`)

```mermaid
sequenceDiagram
    participant OmicronBeta as Scenarios Omicron, Beta & Chi (Havre sur & Polygone No-Transit)
    participant KappaPhi as Scenarios Kappa & Phi (Mediateur VRF T3 & Sage emerite T4)
    participant PsiA as Scenario Psi Domaine A (PsiUnmediatedPeaceHearthAndRestorativeNode)
    participant AlphaXiEta as Scenarios Alpha, Xi, Sigma & Eta (Correctifs & Restitution F_eco)
    participant PsiB as Scenario Psi Domaine B (PsiSlowPathJurisprudenceAndGracefulFissionNode)
    participant PiTauIota as Scenarios Pi, Tau & Iota (Traite de fission & Archive precedents)

    PsiA->>OmicronBeta: 1a. Si menace physique signalee : < 500 ms SafeHarborSeveranceIntent + No-Transit (mediation court-circuitee)
    KappaPhi->>PsiA: 1b. Si litige non violent : pause 24h + VRF R2 T3_Mediator & Sage Phi au Foyer de Paix (0 octet audio)
    PsiA->>AlphaXiEta: 2. RestorativeCompact NFC 3-sur-3 (saules riverains Eta + coreparation Alpha ; storageVolumeCm3, transportMassMg)
    PsiA->>PsiB: 3. Emettre SystemicRootCauseIntent + signaux aveugles k >= 5 (AnonymousFrictionAndBoundarySignalLeaseV50)
    PsiB->>AlphaXiEta: 4. Commander correctif ergonomique/acoustique/horaire & ratifier precedent Diff semantique L6
    PsiB->>PiTauIota: 5. Si divergence irreconciliable de bonne foi : GracefulFissionProposal sans envie -> essaimer noeud frere
```
