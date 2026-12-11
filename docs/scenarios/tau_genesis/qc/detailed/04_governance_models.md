# 04 — Modèles de gouvernance multi-échelle en Genèse, Accueil, Évolution et Déclassement (`SCN-TAU-GENESIS`)

* **Index du répertoire :** [README.md](./README.md) | **Parent conceptuel :** [../README.md](../README.md)
* **Version anglaise :** [../../detailed/04_governance_models.md](../../detailed/04_governance_models.md) | **Édition Brésil (`pt-br`) :** [../../bra/detailed/04_governance_models.md](../../bra/detailed/04_governance_models.md)

---

## 1. Parité civique unifiée dès la première minute (`CCI-2`, `D3`, `D8`)

Le Scénario Tau est le point où la promesse constitutionnelle du **Socle civique universel ($B = 1 \iff 10\,000\,\mathrm{bp}$)** entre dans une vie humaine. En Couche 5 (`col-kmsd`), chaque membre accueilli $i \in \{1, \dots, N_s\}$ détient la voix :

$$V_i(t) = B + R_i(t) = 1 + R_i(t) \qquad \Longleftrightarrow \qquad V_{i,\mathrm{bp}}(t) = 10\,000 + R_{i,\mathrm{bp}}(t)$$

soumise à trois invariants constitutionnels fondateurs du Scénario Tau :
1. **Parité sans hiérarchie héritée au Jour 0 ($R_i(0) = 0\,\mathrm{bp}$) :** Tout nouvel arrivant débute avec $R_{i,\mathrm{bp}}(0) = 0$ et $B_{\mathrm{bp}} = 10\,000$, soit $V_{i,\mathrm{bp}}(0) = 10\,000\,\mathrm{bp}$.
2. **Théorème anti-ploutocratie ($\partial V_i / \partial \Phi_0 \equiv 0$) :** Tout apport volontaire initial en argent, immeuble ou outillage ($\Phi_0$) demeure mathématiquement orthogonal à $B$ et à $R_i(t)$. Avancer `20 000 CAD` pour équiper un triplex de ruelle verte confère **`0 bp` de pouvoir de vote** et **`0 bp` de réputation**.
3. **Découplage inconditionnel de la survie et des aides techniques :** L'accès à `10 000 bp` à `B_baseline` (alimentation, chaleur hivernale `>= 20,0 °C`, eau, soins) et la propriété en $R_0$ des aides techniques sont des planchers inaliénables même si le taux de travail physique d'une personne reste à zéro en permanence ($\dot{r}_i(\tau) \equiv 0$).

---

## 2. Matrice de gouvernance selon les phases et échelles humaines

| Phase du cycle de vie et intention | Foyer solitaire ($N_s = 1$) | Petit ménage / noyau dyadique ($N_s = 2 \to 4$, servant $N_p > 1$ voisins) | Foyer de quartier / îlot FUS ($N_s \ge 5$, servant $N_p = 50 \to 2\,500+$) |
| :--- | :--- | :--- | :--- |
| **1. Genèse du foyer (`TauNodeGenesisIntent`)** | **Auto-souveraineté à clé unique ($V_1(0) = 1 = 100\,\%$) :** L'opérateur amorce le `Lot 402` depuis un gabarit Scénario Zéro, pose les capteurs Stade I et fixe son profil sensoriel $R_0$ sans quorum externe. | **Fondation égale du ménage ($V_i(0) = 1/N_s$) :** Tous les cofondateurs partent à $B=1, R_i(0)=0$ à voix égale, quel que soit le nom figurant sur le bail ou l'acte antérieur au transfert vers la `FUS` (*art. 1270 C.c.Q.*). | **Charte coopérative d'îlot / *Milton-Parc* :** Tous les logements fondateurs ratifient l'enveloppe commune sous parité exacte `1 membre = 1 socle` ($B=1$). |
| **2. Accueil en quatre voies (`GenesisOnboardingIntent`)** | L'hôte solitaire peut apparier des voisins Voie 1 pour le casier à gamelles du vestibule et l'établi via NFC 1-de-1 tout en gardant l'intérieur du logement en $R_0$. | **Parrainage 2-de-2 + bouclier $R_0$ de l'hôte :** Accueillir $N_p$ voisins Voie 1 limite leurs droits strictement aux zones communes $R_1$ (vestibule, jardin de ruelle, remise), jamais aux chambres privées $R_0$. | **Parrainage décentralisé 2-de-3 inter-logements (zéro « comité RH ») :** Deux gardiens de logements distincts peuvent parrainer en personne (`<= 40 mm` NFC), empêchant les cliques et bloquant les attaques Sybil (`Rho`). L'accueil d'urgence Voie 4 (art. 1974.1 C.c.Q.) s'opère sans vote dans la limite du tampon réservé. |
| **3. Évolution du foyer (`TauNodeEvolutionIntent`)** | Le gardien remplace librement ses appareils Stade I par des rétrofits Stade II ; `col-commonsd` vérifie le canari `10 000 ticks` Oasis (`0x01`). | **Consensus d'extension de capacité :** Ajouter des places Voie 2 ou élargir le bail électrique requiert l'accord du ménage et la preuve canari $F_{\mathrm{baseline}} == 10\,000\,\mathrm{bp}$. | **Majorité conditionnée au plancher de survie (`> 5 000 bp` ou `>= 6 667 bp`) :** Toute évolution est bloquée en Couche 4 si le canari hivernal Oasis montre $F_{\mathrm{baseline}} < 10\,000\,\mathrm{bp}$ ou une réserve Voie 4 `< 500 bp`. Au-dessus du plancher, les gains Pareto passent à la majorité simple. |
| **4. Accessibilité et ontologie (`TauOntologyLifecycleIntent`)** | L'`AccessibilityAndSensoryManifest` personnel est `100 %` souverain en $R_0$ (zéro vote collectif requis). | Les ardoises communes de cuisine appliquent automatiquement le plus exigeant des besoins sensoriels $R_0$ des personnes présentes (silence ou contraste maximal). | **Veto constitutionnel anti-capacitiste :** Tout gardien détient un veto sans pénalité contre toute lentille brisant la conformité WCAG v2.2 AAA. Nouveaux `Context_CID` ratifiés sous $V_i(t) = 1 + R_i(t)$ ($N_s > R_i(t) + 2$). |
| **5. Déclassement propre (`TauNodeDecommissionIntent`)** | Le fondateur peut retirer les capteurs et fermer le nœud dès restitution des outils empruntés à la guilde. | **Consentement unanime des résidents + Porte 1 :** Impossible de déclasser tant que chaque résident n'a pas un nouveau foyer et une continuité `B_baseline` confirmée. | **Supermajorité à priorité humaine (`>= 8 000 bp` + transfert 100 %) :** Verrouillé matériellement jusqu'à ce que la Porte 1 prouve le relogement de tous les résidents et hôtes Voie 4 et la Porte 2 la permanence en $R_0$ de toutes les aides techniques. |

---

## 3. Hyperviseur spatial Lot / Triplex et jurisprudence à deux vitesses (`D4`)

Dans le Scénario Tau, le logement fondateur (`Lot 402`) institue l'**Enveloppe Genèse Lot / Triplex** (`EnvelopingBoundaryLeaseV50`) adaptée au climat montréalais :
* **Enveloppe physique SI :** Plafond acoustique de jour `<= 550 cB` (`55,0 dBA`), plafond nocturne calme `<= 380 cB` (`38,0 dBA`, abaissé à `<= 300 cB` lorsque le loquet de repos en laiton `Scénario Sigma` est fermé), disjoncteur principal `9 600 000 mW` (`9,6 kW` / `40 A` à `240 V 60 Hz`), et **plancher de confort thermique hivernal `293 150 mK` (`20,0 °C`)** maintenu face aux pointes de `-25 °C` (`248 150 mK`) avec verrouillage de charge `LiFePO4` sous `0,0 °C` et appoint **Sodium-ion** jusqu'à `-20 °C`.
* **Voie rapide — Préemption Couche 2 (`priority: 999`) :** Si l'appel de courant approche `9 600 000 mW` alors qu'une cuisinière, une thermopompe grand froid et un concentrateur d'oxygène ou fauteuil motorisé rechargent en même temps, la pince ampèremétrique Couche 2 déleste en quelques millisecondes les charges non vitales (chauffe-eau) pour que les appareils d'assistance médicale et le chauffage critique ne disjonctent jamais.
* **Voie lente — Compilation de précédent par Diff sémantique :** Si des retraits tardifs de gamelles par les voisins Voie 1 après `21 h 00` dérangent un résident sensible au bruit, `col-execd` propose un précédent compilé : `+ Rediriger les retraits Voie 1 après 21 h 00 vers le caisson isolé du tambour d'entrée côté ruelle (<= 350 cB)`.


---

## 4. L'Architecture constitutionnelle de l'intime ($R_0$) et le Théorème de la frontière stricte de la démocratie (`v3.5`)

Tout collectif sain repose sur un **sanctuaire intérieur inviolable appartenant strictement à la personne**. Le `Scénario Tau` protège l'intime ($R_0$) contre l'autoritarisme communautaire, la surveillance et le conformisme idéologique grâce à trois théorèmes constitutionnels :

1. **Théorème de la frontière stricte de la démocratie (`unanimousVoteCannotPierceR0Sanctuary == true`) :**
   * Même un **vote unanime à `100 %`** des $N_s$ membres sous $V_i(t) = 1 + R_i(t)$ ne détient **`0` autorité cryptographique, légale ou sociale** pour franchir une porte privée $R_0$, confisquer des effets personnels (`r0PersonalPossessionsConfiscationBanned == true`), indexer un lecteur de poche `R0` (`zeroCommonsIndexingOfR0VaultVerified == true`), scruter la réserve `Passe-Libre` ou juger solitude, sexualité, conscience ou loisirs privés.
   * **Unique exception physique étroite :** Seule une **urgence vitale de Couche 2 (`priority: 999` — incendie, fuite de gaz, effondrement, détresse médicale aiguë ou Havre sûr `< 500 ms` `Omicron`/`Psi`)** peut franchir une porte verrouillée — jamais la curiosité ni le contrôle moral.
2. **Parité pleine pour la vie en solo, asexuelle et calme (`soloLivingDignityParityVerified == true`) :**
   * Vivre seul, décliner les relations conjugales/sexuelles, manger au calme chez soi ou consacrer sa fin de semaine aux romans et jeux de rôle confère une **pleine égalité civique $B=1$** sans obligation de sociabilité permanente.
3. **Parité de départ volontaire propre :**
   * Toute personne qui quitte un nœud emporte **`100 %` de son lecteur `R0`, de ses souvenirs, de son matériel d'assistance, de ses animaux compagnons et de son fonds Passe-Libre**, sans pénalité ni mise au ban (`Scénario Psi`/`Oméga`).
