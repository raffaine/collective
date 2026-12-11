# Module 03 : Interfaces Couche 6, constellation de lentilles d'application et modalités sans écran — Scénario Nu (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)

* **Scénario :** Scénario Nu — Bassin régional des fibres, textiles zéro-PFAS/zéro-Cr(VI) et confection / cordonnerie en RAM éphémère (`SCN-NU-TEXTILES` / `SCN-NU-FASHION`)
* **Index détaillé principal :** [./README.md](./README.md)
* **Miroir anglais (`EN-US`) :** [../../detailed/03_ui_ux_and_lenses.md](../../detailed/03_ui_ux_and_lenses.md)
* **Miroir brésilien (`PT-BR`) :** [../../bra/detailed/03_ui_ux_and_lenses.md](../../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Philosophie d'atténuation de la variété et de confidentialité biométrique zéro pour ateliers, métiers et tanneries

Les tailleurs maniant les ciseaux de coupe, les tisserands lançant la navette sur des métiers Jacquard à lisses multiples et les cordonniers piquant les trépointes *Goodyear-welt* de bottes d'hiver ont besoin de **projection sans écran mains libres, tactile et d'une confidentialité biométrique absolue**. La surface de Couche 6 du Scénario Nu (`col-commonsd` + `col-gatewayd`) impose une **atténuation calme de la variété et une confidentialité `ramfs` vérifiée matériellement** — en français clair conformément à la Charte de la langue française (`Loi 101`) et à la norme WCAG v2.2 AAA — dans `NuFiberShedTanneryAndLoomNode` (Domaine A) comme dans `NuEphemeralRamAtelierAndCobblerNode` (Domaine B) :

* **Confection en RAM éphémère verrouillée matériellement (`OP_PURGE_R0_LINEAGE`) :** L'Ardoise de l'atelier ne possède aucune permission d'écriture sur disque pour la partition des mensurations (`ramfs` monté avec `noexec,nosuid` et doublé d'un interrupteur physique d'effacement matériel). À la seconde où le patron est découpé ou la forme de botte usinée, `< 50 ms` `OP_PURGE_R0_LINEAGE` efface toutes les dimensions du corps et des pieds puis allume un témoin DEL vert physique (`RAM EFFACEE — 0 OCTET CONSERVE`).
* **Projection DEL sans écran directement sur l'étoffe :** Une fois imbriqués à `>= 9 200 bp` (`92 %`) d'efficacité matière, les lignes de coupe, valeurs de couture et flèches de droit-fil sont projetées directement sur le rouleau de lin ou de laine par un projecteur DEL au plafond (ou tracées sur papier kraft réutilisable), permettant aux tailleurs de travailler avec craie et ciseaux sans toucher aucun écran.

---

## 2. Constellation de lentilles d'application de Couche 6 et modalités sans écran

| Lentille d'application / Modalité sans écran | Domaine cible et portée RBAC | Expérience humaine, commandes physiques et atténuation de la variété |
| :--- | :--- | :--- |
| **1. Ardoise d'atelier tissu et forme en RAM éphémère (*La Lentille de l'Atelier* — Voie fonctionnelle calme vs Communs de style opt-in)** | **Domaine B (`NuEphemeralRamAtelierAndCobblerNode`)** (`nu:atelier`, `r0:volatile_ram`, mode sanctuaire `R0_GUEST`) | Propose en haut d'écran l'interrupteur **[MODE A : UTILITAIRE FONCTIONNEL — ZERO BRUIT DE MODE]** (`functionalOnlyZeroFashionNoiseModeEnabled == true`) pour ceux et celles qui privilégient la simple chaleur hivernale, à côté du **[MODE B : COMMUNS DE STYLE ET PATRONS SUR ADHESION VOLONTAIRE]** (`AnonymousSartorialStyleResonanceLeaseV50`) présentant des patrons paramétriques indépendants des tailles et la résonance aveugle $k \ge 5$ (`fashionInfluencerLeaderboardAndBodyStandardBanned == true`, `wearerIdentityAndWardrobeGraphZeroRetentionVerified == true`). Imbrique les pièces à `>= 9 200 bp` et déclenche `< 50 ms` `OP_PURGE_R0_LINEAGE`. |
| **2. Tableau de ravaudage visible *Sashiko* et ressemelage** | **Domaine B (`NuEphemeralRamAtelierAndCobblerNode`)** (`nu:repair`, `sigma:chore`) | Tableau E-Ink paisible de ruelle verte jumelant manteaux déchirés, talons usés par le sel de voirie et tabliers d'atelier (`< 1 500 bp` d'exergie par rapport au neuf) aux apprentis du textile (`Scénario Kappa`) et aux cercles hebdomadaires de ravaudage *Sashiko* (`Scénario Lambda`). |
| **3. Moniteur de chimie des cuves, zéro-PFAS/Cr(VI) et filtres à microfibres (*Lentille Hyperviseur de Nœud Englobant*)** | **Domaine A (`NuFiberShedTanneryAndLoomNode`)** (`nu:vat`, `bpmn:review`) | Regroupe les minuteries de macération aux tanins de pruche et de chêne (`Scénario Êta`), les potentiels rédox des cuves d'indigo boréal, les verrous `0 mg` `PFAS`/`Cr(VI)`, les vannes d'effluent à pH neutre (`[6 800, 7 200] mpH`) et les alertes de nettoyage des filtres vortex `50 um` (`>= 9 800 bp`) en une seule ronde quotidienne. |
| **4. Projecteur DEL de patrons et craie sans écran** | **Domaine B (`NuEphemeralRamAtelierAndCobblerNode`)** (`nu:atelier`, sans écran) | Projette les lignes de coupe imbriquées directement sur les rouleaux de lin, chanvre ou laine foulée sur la table de coupe (commandé par une pédale au pied pour passer d'une pièce à l'autre) afin de couper mains libres aux ciseaux et à la craie. |
| **5. Inspecteur d'`ÉPI` techniques $R_2$ à double clé et Studio de montage autopoïétique (*Lentille Studio Forge Scénario Zéro*)** | **Domaine A et Domaine B** (`nu:steward`, `zero:forge`) | Lit les puces NFC d'inspection sécurité sur les `ÉPI` partagés en $R_2$ (tout en vérifiant `r0PersonalRfIdCount == 0` sur tout vêtement personnel $R_0$) et affiche l'**Aptitude de service aux intentions ($\mathcal{F}_{\mathrm{node}}$)** à 5 piliers à travers **`BioregionalFiberShedToPpeAndRagMontageV50`** et **`EphemeralRamAtelierAndSashikoLifecycleMontageV50`**. |

---

## 3. Lectures de confirmation déterministes obligatoires (gabarit ASCII)

Avant de découper un vêtement sur mesure ou de tourner une forme orthopédique dans `NuEphemeralRamAtelierAndCobblerNode` (appairé avec les étoffes et cuirs de `NuFiberShedTanneryAndLoomNode`), la personne valide une **Lecture de confirmation déterministe (*Read-Back*)** attestée matériellement de rétention zéro et de pureté écologique :

```text
+------------------------------------------------------------------------------+
| [SCN-NU-TEXTILES] LECTURE DETERMINISTE RAM VOLATILE & ZERO-PFAS (v3.3)       |
+------------------------------------------------------------------------------+
| NOEUD  : NuEphemeralRamAtelierAndCobblerNode (Appaire : NuFiberShedTannery)  |
| MONTAGE: EphemeralRamAtelierAndSashikoLifecycleMontageV50 & FiberShedToPpe   |
| ARTICLE: Manteau hiver lin cire / laine + Bottes Goodyear-welt tannees pruche|
+------------------------------------------------------------------------------+
| 1. PROPRIETE & INTERDIT RFID : R0_PERSONAL_SOVEREIGN_ATTIRE | Puces RFID : 0 |
| 2. VERROU CONFIDENTIALITE RAM: Monte en ramfs (diskPersistencePermitted=non) |
|    Instruction d'effacement  : OP_PURGE_R0_LINEAGE (< 50 ms a la decoupe)    |
| 3. RENDEMENT IMBRICATION     : 9 480 bp (94,8 % >= cible 9 200 bp)           |
| 4. ESSAI ECOLOGIQUE CUVES    : PFAS: 0 mg | Cr(VI): 0 mg | Microfibres:9850bp|
| 5. ENVELOPPE LOGISTIQUE      : storageVolumeCm3 = 28 000 cm3 (0,028 m3)      |
|                                transportMassMg  = 3 400 000 mg (3,40 kg)     |
+------------------------------------------------------------------------------+
| 6. MODE ESTHETIQUE & VIE PRIVEE (AnonymousSartorialStyleResonanceV50) :      |
|    [ ] Mode Fonctionnel Pur (0 bruit mode) | [x] Communs Style Opt-In        |
|    * Resonance aveugle (k>=5) : 8 700 bp (Veste Sashiko indigo/verge d'or)   |
|    * Anti-elite / Anti-norme  : Patrons parametriques sans modele corporel   |
|    * Zero suivi du porteur    : 0 lien numerique entre vous et vos habits !  |
+------------------------------------------------------------------------------+
| [ APPUYER SUR LA PEDALE POUR PROJETER LA COUPE ET PURGER LA RAM EN < 50 ms ] |
+------------------------------------------------------------------------------+
```


---

## 4. Ardoise de l'Approfondissement `v3.5` : *Tableau Atelier RAM Éphémère, Tannerie Éthique & Sashiko* (`/l6/nu/atelier-console`)

Accessible hors ligne sur les tablettes E-Ink de l'atelier de couture et les tables à projecteur DEL, **`/l6/nu/atelier-console`** relie `FiberShedTanneryAndVatPurityLedgerV50` et `EphemeralRamAtelierAndSashikoLedgerV50` sans aucune conservation biométrique :

```text
+------------------------------------------------------------------------------+
| [SCN-NU] TABLEAU ATELIER RAM EPHEMERE & TANNERIE (/l6/nu/atelier-console)    |
+------------------------------------------------------------------------------+
| CUVE/FIBRE: FiberShedTanneryAndVatPurityLedgerV50 | PFAS: 0mg | Cr(VI): 0mg  |
| ATELIER   : EphemeralRamAtelierAndSashikoLedgerV50 | Mode: Fonctionnel/Style |
+------------------------------------------------------------------------------+
| 1. CONFIDENTIALITE RAM VOLATILE & IMBRICATION (OP_PURGE_R0_LINEAGE)          |
|    Effacement RAMFS : 18 ms (<= 50 ms OK) | Ecritures Disque : 0 (BLOQUE)    |
|    RFIDs R0 Perso   : 0 | Imbrication     : 9 340 bp (>= 9 200 bp VERT)      |
|    Commun de Style  : Resonance k>=5 | Classements Influenceurs : INTERDIT   |
| 2. VOIES SEPAREES : CUIR SANS ABATTAGE & BIO-CUIR SANS PLASTIQUE             |
|    Voie A (Sans Animal) : Mycelium, Liege, Chanvre Cire [PARITE]             |
|    Voie B (Sous-Produit): Poissons/Paturage Gamma, Cuir Mu, Regulation Eta   |
|    Effluent pH : 7 020 mpH [6 800-7 200 OK] | Filtre 50um : 9 840 bp         |
| 3. COUPE ADAPTATIVE LUMIERE STABLE & SASHIKO / RESSEMELAGE                   |
|    File Adaptative : Coutures Plates / Sans Etiquette / Aimants (0 Marge)    |
|    Ressemelage     : 1 142 bp Exergie (<= 1 500 bp) | Metiers : 85 % / 15 %  |
+------------------------------------------------------------------------------+
| [ PROJETER PATRON DEL ] [ PURGER RAMFS & REMETTRE R0 ] [ SAISIR SASHIKO ]    |
+------------------------------------------------------------------------------+
```
