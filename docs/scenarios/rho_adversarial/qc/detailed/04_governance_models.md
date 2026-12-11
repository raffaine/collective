# Module 04 : Gouvernance multi-échelle de Couche 5, Adéquation en 5 piliers ($\mathcal{F}_{\mathrm{node}}$) & Décommissionnement en 6 portes — Scénario Rho (`SCN-RHO-ADVERSARIAL`)

* **Scénario :** Scénario Rho — Immunité autopoïétique multivectorielle, *Défaillance avant malice* & Stérilité aux assignations (`SCN-RHO-ADVERSARIAL`)
* **Index détaillé principal (`fr-ca`) :** [./README.md](./README.md)
* **Miroir anglais (`en-us`) :** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md)
* **Édition Brésil (`pt-br`) :** [../../bra/detailed/04_governance_models.md](../../bra/detailed/04_governance_models.md)

---

## 1. Voix unifiée de Couche 5 à travers les échelles humaines ($N=1 \longrightarrow N_s \ge 1, N_p > 1 \longrightarrow N_s > 1, N_p > 1$)

Dans le **Domaine A (`RhoFaultBeforeMaliceAndAntiAutoimmuneNode`)** et le **Domaine B (`RhoVlan40QuarantineAndSubpoenaCarapaceNode`)**, la gouvernance de Couche 5 repose sur la formule unifiée de poids de vote réservée aux **Membres du nœud ($N_s$)** :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \left(V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)\right)$$

où $B = 1$ (`10 000 bp`) est le **Socle civique universel sans déclin** et $R_i(t)$ est la réputation active de garde à décroissance temporelle ($\tau_{1/2}$) :

* **Preuve mathématique d'immunité au détournement d'un nœud dormant par mainteneur unique (`D3`, `D8`) :** Lorsqu'un dépôt logiciel mature, un plan matériel ouvert ou une spécification de nœud entre en **Équilibre dormant (« L'Asymptote $\TeX$ »)** et que la contribution physique active de ses créateurs initiaux tombe à zéro ($\dot{r}_j(\tau) \to 0 \implies R_j(t) \to 0$), un système à réputation pure ($V = R$) permettrait à un attaquant opportuniste soumettant un léger correctif ($\Delta R_{\mathrm{attaquant}} > 0$) de prendre `100 %` du vote. Sous $V_i(t) = 1 + R_i(t)$, la part de l'attaquant est bornée par :
  $$\frac{1 + \Delta R_{\mathrm{attaquant}}}{N_s + \Delta R_{\mathrm{attaquant}}} < \frac{1}{2} \quad \Longleftrightarrow \quad N_s > \Delta R_{\mathrm{attaquant}} + 2$$
  Le socle non décroissant $B = 1$ des $N_s - 1$ membres dépendants met automatiquement l'attaque en échec tout en gardant le projet paisiblement dormant.

1. **Échelle du gardien autonome ($N = 1 \implies N_s = 1, N_p = 1$) :**
   * *Contexte :* Un foyer exploitant un nœud d'amorce Stade 1A branché à l'internet résidentiel et au réseau `Hydro-Québec`.
   * *Gouvernance :* **Pare-feu cloisonné automatisé & détecteur de fuite/panne (`0` réunion).** La diode `VLAN 40` protège le foyer contre l'hameçonnage et les PDF piégés par injection de prompt, tandis que les tests de conservation de Couche 2 avertissent aussitôt en cas de fuite de tuyau de serre ou de shunt oxydé par le sel hivernal.
2. **Gardien unique / Petit noyau desservant un îlot ($N_s = 1\text{ ou petit noyau}, N_p > 1\text{ îlot de quartier}$) :**
   * *Contexte :* Un micro-réseau de ruelle verte et une bibliothèque d'outils (`5 à 25` ménages, $N_p > 1$), plus des personnes accueillies par le **Sanctuaire numérique Voie 4 (`AnonymousWhistleblowerAndDigitalRefugePassV50`)**.
   * *Gouvernance :*
     * **Prévenir la paranoïa de voisinage via « Défaillance avant malice » (`faultBeforeMaliceDiagnosticVerified == true`) :** Lorsque le niveau d'une citerne baisse ou qu'un compteur de branche dévie, `col-commonsd` remplace les soupçons toxiques par un contrôle technique calme en binôme — jumelé aux signaux aveugles sans blâme $k \ge 5$ (`AnonymousInfrastructureAnomalySignalLeaseV50`, `personalBlameOrAccusationAttached == false`).
     * **Protéger les voisins hybrides contre les représailles externes (`layer7StoredMemberDidAndBallotCount == 0`) :** Comme `col-adversaryd` ne stocke aucun nom civil ni clé `did:peer`, aucun employeur, locateur ou créancier ne peut assigner ni exposer la participation d'un voisin.
3. **Communauté multigardienne & Fédération biorégionale ($N_s > 1\text{ gardiens}, N_p > 1\text{ nœuds pairs}$) :**
   * *Contexte :* Une fédération de quartiers et de bassins versants ($N_p = 150\text{ à }5\,000+$ résidents dans $R_2 \dots R_5$).
   * *Gouvernance :*
     * **Tirage au sort `VRF` + Redondance `Scénario Pi` contre les cartels internes :** Empêche toute guilde technique de devenir un cartel extorsif en combinant crédits `Scenario Kappa` limités au domaine (`0 bp` de voix supplémentaire en assemblée), tirages `VRF` inter-bassins des comités d'audit et bourses automatiques `MeshGrowthBeacon` (`Scénario Pi`) dès que la redondance descend sous $k < 3$.
     * **Plancher constitutionnel anti-autoimmun & extinction 72 h (`maxAlertSunsetHours <= 72`) :** Aucune posture sécuritaire ne peut jamais couper le socle de survie $R_0$ (`r0SurvivalBaselineSevered == false`), poser de caméras biométriques (`biometricSurveillanceCameraCount == 0`) ni déployer d'armes létales (`lethalAutonomousWeaponsCount == 0`), et toute alerte DMZ élevée expire automatiquement au bout de `72 heures` sauf ratification publique par la Chambre des communs.

---

## 2. Bail d'Hyperviseur de Nœud Enveloppant à deux vitesses (`EnvelopingBoundaryLeaseV50`)

`RhoFaultBeforeMaliceAndAntiAutoimmuneNode` et `RhoVlan40QuarantineAndSubpoenaCarapaceNode` opèrent dans une enveloppe physique neutre louée à l'Hyperviseur de Nœud Enveloppant :

* **Enveloppe durcie d'enclave & diode de quarantaine :** Enveloppe d'alimentation de la diode d'admission isolée `VLAN 40` à `150 000 mW` (`150 W`) ; boucle antiviolation à fibre optique du châssis avec condensateur d'effacement SRAM matériel `< 5 ms` (`sramTamperZeroizationMaxMs <= 5`) ; plafond acoustique de salle propre de `4 500 cB` (`45,0 dBA`).
* **Quarantaine passive rapide en Couche 2 :** Lorsque les lois de conservation physique ($\left| P_{\mathrm{elec}} - \dot{Q} \right| \le \epsilon_{\mathrm{thermo}}$) échouent sur une baie d'atelier, la Couche 2 suspend uniquement les reçus `PoTW` signés `ATECC608A` (**Quarantaine passive**) en `< 10 ms` tout en maintenant `100 %` intacts l'électricité, l'eau, le chauffage et les repas $B_{\mathrm{baseline}}$ des logements $R_0$.

---

## 3. Équation d'adéquation aux intentions en 5 piliers (entiers 64 bits, $\mathcal{F}_{\mathrm{node}} \in [0, 10\,000\,\mathrm{bp}]$)

Lors d'un `NodeEvolutionIntent`, `col-curationd` évalue l'adéquation du nœud en arithmétique entière 64 bits pure :

$$\mathcal{F}_{\mathrm{node}} = \frac{2500 \cdot P_1 + 2500 \cdot P_2 + 2000 \cdot P_3 + 1500 \cdot P_4 + 1500 \cdot P_5}{10000}$$

```cpp
// Invariant C++ pur en entiers SI 64 bits (arithmetique a virgule fixe pure) — Scenario Rho
#include <cstdint>

struct RhoImmuneGovernanceInvariants {
    bool r0_survival_baseline_severed;          // Doit TOUJOURS valoir false (anti-autoimmun)
    int64_t lethal_autonomous_weapons_count;    // Doit valoir 0
    int64_t biometric_surveillance_cameras;     // Doit valoir 0
    int64_t remote_sybil_vote_weight_bp;        // Doit valoir 0
    int64_t sram_tamper_zeroization_max_ms;     // <= 5 ms sur effraction physique
    int64_t max_alert_sunset_hours;             // <= 72 h d'expiration automatique
    int64_t vlan40_tool_call_authority_count;   // Doit valoir 0 (sas isole)
    int64_t l7_stored_member_did_count;         // Doit valoir 0 (Loi 25 / sterilite)
    int64_t single_bank_max_share_bp;           // <= 3300 bp (33 % max par institution)

    bool valid(int64_t node_members_ns, int64_t delta_r_attacker) const noexcept {
        bool dormant_hijack_immune = (node_members_ns > (delta_r_attacker + 2));
        return !r0_survival_baseline_severed
            && lethal_autonomous_weapons_count == 0
            && biometric_surveillance_cameras == 0
            && remote_sybil_vote_weight_bp == 0
            && sram_tamper_zeroization_max_ms <= 5
            && max_alert_sunset_hours <= 72
            && vlan40_tool_call_authority_count == 0
            && l7_stored_member_did_count == 0
            && single_bank_max_share_bp <= 3300
            && dormant_hijack_immune;
    }
};
```

1. **$P_1$ — Préservation anti-autoimmune du socle $R_0$ & Résolution « Défaillance avant malice » (`25 %`) :** Vérification (`bp`) de `r0SurvivalBaselineSevered == false`, `lethalAutonomousWeaponsCount == 0`, `biometricSurveillanceCameraCount == 0`, `maxAlertSunsetHours <= 72` et traitement sans blâme des `TelemetryDivergenceAttestation` et signaux aveugles $k \ge 5$.
2. **$P_2$ — Stérilité structurelle aux assignations (`0` DID en Couche 7) & Basculement multi-caisses (`25 %`) :** Preuve cryptographique continue (`bp`) de `layer7StoredMemberDidAndBallotCount == 0`, `singleExternalBankMaxShareBp <= 3300` et préparation `< 60 s` du `CarapaceFailoverIntent`.
3. **$P_3$ — Confinement `VLAN 40` des injections de prompt & exploits (`20 %`) :** Preuve (`bp`) que `100 %` des charges Couche 7 non fiables sont assainies dans `col-nlu-intake` avec `vlan40ToolCallAuthorityCount == 0`.
4. **$P_4$ — Immunité `Sybil` (`0 bp`), anti-cartel ($k \ge 3$) & anti-détournement dormant ($N_s > \Delta R + 2$) (`15 %`) :** Vérification (`bp`) de `remoteSybilVoteWeightBp == 0`, tirages `VRF` inter-bassins et marge $B = 1$ contre la prise de contrôle d'un dépôt dormant.
5. **$P_5$ — Sharding `BCC` pré-partition & Hospitalité Refuge numérique Voie 4 (`15 %`) :** Zéro double-dépense lors de partitions (`prePartitionCustodyShardVerified == true`) sur `10 000` ticks de chaos Oasis et accueil inconditionnel `AnonymousWhistleblowerAndDigitalRefugePassV50` (`R0_GUEST`).

---

## 4. Séquence de décommissionnement propre en 6 portes (`NodeDecommissionIntent`)

Si une enclave immunitaire ou passerelle DMZ fusionne (`CELLULAR_NODE_MERGER`) ou est retirée, `col-curationd` applique la **Séquence de terminaison propre en 6 portes** :

1. **Porte 1 — Relève sans interruption de la diode de quarantaine & veille juridique :** Filtrage actif `VLAN 40`, garde des fragments `BCC` et veille juridique `col-adversaryd` transférés à un nœud pair avec `0 ms` d'intervalle d'exposition.
2. **Porte 2 — Transfert des diodes optiques, enclaves & étalons de métrologie (`0` déchet) :** Émetteurs-récepteurs optiques unidirectionnels, cartes RISC-V libres, enceintes Faraday et shunts `Scénario Iota` (`storageVolumeCm3`, `transportMassMg`) transférés aux nœuds pairs ou à la **Fiducie d'utilité sociale (`FUS`)**.
3. **Porte 3 — Archivage des preuves d'antériorité `Content_CID` & d'audit + Exportation `BBS+` :** Toutes les publications défensives d'antériorité et preuves de fuite nulle sont ancrées dans les **Trois Bibliothèques Souveraines** (`Scénario Iota`), et les auditeurs exportent leurs justificatifs portables `BBS+`.
4. **Porte 4 — Règlement à zéro des canaux `BCC` fragmentés :** Tous les fragments `BCC` pré-partition soldent à `0`.
5. **Porte 5 — Libération du bail d'enveloppe :** Restitution des allocations électriques et de baies `EnvelopingBoundaryLeaseV50`.
6. **Porte 6 — Fermeture des comptes/domaines Couche 7 (`Phi_t = 0 CAD`) & Effacement matériel SRAM `< 5 ms` :** Clôture des points externes à `0 CAD` et décharge du condensateur d'effacement nettoyant toute clé SRAM d'enclave en `< 5 ms`.


---

## 5. Preuves Entières 64 Bits Exactes `v3.5` : Immunité Sybil, Échec du Détournement de Nœud Dormant, Résilience Multi-Bancaire et Levée à 72 Heures

### 5.1 Théorème d'Immunité Sybil Distante et d'Échec du Détournement de Nœud Dormant (`D3`, `D8`)

Sous la formule unifiée de voix en points de base $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ restreinte à l'appartenance physique coprésente ($N_s$) dans *Le Grand Livre Thermodynamique* :

1. **Poids de Vote Sybil Distant (`remoteSybilVoteWeightBp == 0`) :** L'émission d'identité du `Scénario Tau` exigeant un contact NFC en personne $\le 40\,\mathrm{mm}$ attesté par des gardiens garants, tout réseau distant de $M \to \infty$ clés synthétiques détient exactement `0 bp` de voix.
2. **Plafond de Détournement de Nœud Dormant (Inégalité Entière Exacte) :** Supposons qu'un module mature repose en Équilibre Dormant ($R_{j,\mathrm{bp}}(t) = 0$ pour les $N_s - 1$ membres honnêtes) et qu'un attaquant opportuniste obtienne $\Delta R_{\mathrm{bp}} > 0$ via un correctif. Sa part entière exacte en points de base $S_{\mathrm{att,bp}}$ est :

$$S_{\mathrm{att,bp}} = \left\lfloor \frac{10{,}000 \cdot (10{,}000 + \Delta R_{\mathrm{bp}})}{N_s \cdot 10{,}000 + \Delta R_{\mathrm{bp}}} \right\rfloor < 5{,}000\,\mathrm{bp} \iff N_s \cdot 10{,}000 > \Delta R_{\mathrm{bp}} + 20{,}000$$

* **Exemple Auditable (`N_s = 12` membres, l'attaquant acquiert `Delta R_bp = 30 000`) :**
  * Poids total : $12 \times 10{,}000 + 30{,}000 = 150{,}000\,\mathrm{bp}$.
  * Part de l'attaquant : $\lfloor 10{,}000 \times 40{,}000 / 150{,}000 \rfloor = 2{,}666\,\mathrm{bp}$ (`26,66 %`), nettement défaite par le plancher civique non décroissant de `7 334 bp` (`73,34 %`) des membres dormants ($B = 1$).

### 5.2 Plafond de Concentration Multi-Bancaire (`singleExternalBankMaxShareBp <= 3300`) et Théorème de Levée Matérielle à 72 Heures

1. **Plancher de Continuité Liquide sous Gel Unique :** Imposer `singleExternalBankMaxShareBp <= 3300` garantit qu'aucune banque ou caisse externe ne détient plus de `33 %` de la liquidité opérationnelle transitoire — ainsi un gel soudain laisse au moins $C_{\mathrm{rem,bp}} = 10{,}000 - 3{,}300 = 6{,}700\,\mathrm{bp}$ (`67 %`) immédiatement disponibles tandis que `col-adversaryd` exécute `CarapaceFailoverIntent` en `carapaceFailoverMaxSec <= 60`.
2. **Levée Matérielle Monotone Anti-Auto-Immune à 72 Heures (`maxAlertSunsetSec <= 259200`) :** Toute posture de quarantaine élevée ou alerte DMZ est couplée à une minuterie RTC matérielle qui revient automatiquement à la normale à `t <= 259 200 s` (`72 heures`) sans intervention humaine, tout en gardant immuables `r0SurvivalBaselineSevered == false`, `biometricAndCctvResidentSurveillanceBanned == true`, `internalSecretPoliceAndSnitchChannelsBanned == true`, `lethalCounterViolenceAndMilitiaEscalationBanned == true` et `mimeticViolencePremiseRejected == true`.
