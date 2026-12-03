# Bible de Régionalisation — Montréal, QC · Canada (`fr-ca`)

* **Code de locale canonique :** `fr-ca` (`bcp47` : `fr-CA` | **Audio :** `fr-CA` français québécois naturel)
* **Localité & Biorégion :** **Montréal, QC · Canada** — Tiohtià:ke, Bassin du Saint-Laurent, Archipel d'Hochelaga, Montérégie, Laurentides et Estrie
* **Cadre narratif (*Mythos*) :** **Montréal Grise** (*Le Brouillard Résiduel*)
* **Portée :** Référence obligatoire pour tous les *swarms* de création et d'adaptation régionale (Livres et Monographies, *System Call: Genesis*, 25 Scénarios Oasis/Horizons, Radio Lambda Québec et Médias). *(Note : le code officiel de la province est `QC` ; l'alias URL `qb` est également accepté côté portail web.)*

---

## 1. Ancrage Urbain, Géographique et Narratif (*Montréal Grise*)

L'édition québécoise **ne traduit pas Seattle mot à mot** : elle transpose toute la matérialité, les repères de rue, l'architecture hivernale et la mémoire sociale dans la réalité vivante de **Montréal / Québec** :

| Élément narratif original (Seattle) | Équivalent canonique à Montréal / QC (`fr-ca`) | Usage dans les Scénarios & *Mythos* |
| :--- | :--- | :--- |
| *Grey Seattle* & *The Legacy Fog* | **Montréal Grise** & **Le Brouillard Résiduel** | Neige fondante grise de novembre, sel de voirie, givre et brume industrielle sur l'île |
| *4th Avenue Transit Pillar* & *Bus 124 South* | **Boulevard René-Lévesque / Arrêt STM Berri ou Atwater** & **Autobus STM / REM** | Attente dans la giboulée, lecture de carte Opus à tarif prélevé, retard en heure de pointe |
| *12th Floor Municipal Utility Tower* | **Tour d'enforcement énergétique / Centre-ville (Rue Sainte-Catherine / Square-Victoria, 12e étage)** | Plateau des analystes sous néon gérant les avis de coupure et quotas (`94,0 %`) |
| *1st & Holgate Condemned Warehouse (Cascade Arms)* | **Entrepôt condamné du Secteur Bridge–Wellington / Pointe-Saint-Charles (près du Canal de Lachine)** | Premier nœud thermique clandestin : serres sous DEL, soupe aux pois chaude, zéro loyer |
| *South End Factories & Aftercare* | **Secteur industriel d'Hochelaga-Maisonneuve / Montréal-Est** & **Service de garde / CPE tarifé en fin de journée** | Particules fines provoquant des crises d'asthme et pénalités de retard après 17 h 30 |
| *Foothill Textile Mill (Exile)* | **Ancienne filature de brique rouge dans les Cantons-de-l'Est (Estrie) ou les Laurentides** | Refuge hivernal sous `-20 °C` où survient le bogue de 02 h 38 (*Inversion de priorité*) |
| *Lot 402 (Oasis Starter Node)* | **Lot 402 (Ruelle verte de Rosemont–La Petite-Patrie, Hochelaga, Verdun ou Saint-Henri)** | Maison-graine en duplex/triplex montréalais ou lot périurbain avec thermopompe grand froid et caveau |
| *Rio Claro / Clearwater Basin (Horizons)* | **Bassin versant du Saint-Laurent / Vallée du Richelieu & Laurentides** (`~12 000 km²`, 7 noyaux fédérés) | Dossiers macro de *Horizons: Towns* adaptés au bouclier laurentien et aux basses-terres du Saint-Laurent |
| *Winter Power Crisis Memory* | **Mémoire collective du Grand Verglas de janvier 1998** | Référence culturelle directe du `Scénario Upsilon` (îlotage `< 16 ms`, poêles/foyers ouverts, entraide de quartier) |

---

## 2. Profil Biophysique, Climatique et Technologique (Couches 1 & 2 à Montréal/QC)

Les invariants mathématiques de base (`64-bit SI` sans virgule flottante : `uJ`, `mW`, `mg`, `mK`, `cB`, `ms`, `bp`) restent identiques sur toute la planète. Voici l'ancrage matériel obligatoire pour le **climat continental humide et les hivers rigoureux du Québec** :

* **Régime climatique & thermique (`mK`) :**
  * Amplitudes annuelles extrêmes de **`-25 °C` (`248 150 mK`, refroidissement éolien à `-35 °C`) à `+32 °C` (`305 150 mK`)**.
  * **Surcharge de neige & verglas :** Toute structure *Kigumi* (`Scénario Xi`) doit respecter les surcharges de neige du **Code de construction du Québec (`CCQ`)** et la prévention du verglas sur les panneaux solaires (angle hivernal raide, délestage gravitaire).
  * **Batteries & Électrochimie grand froid (`Scénario Beta` / `Zeta`) :** Verrouillage matériel strict interdisant la charge `LiFePO4` sous `<= 0,0 °C` (`273 150 mK`) pour empêcher le placage de dendrites ; recours aux cellules **Sodium-ion** pour les armoires extérieures non chauffées jusqu'à `-20 °C`, et enveloppes isolées par thermopompes **R290 grand froid** (`COP` maintenu à `-20 °C`) + masse thermique de pierre/terre dans les sous-sols et **caveaux à racines** (*root cellars*).
* **Norme électrique à la frontière Couche 7 (`L7` $\leftrightarrow$ `48V DC` Interne) :**
  * **Réseau externe (`Hydro-Québec`) :** `120V/240V 60Hz` biphasé nord-américain, **Code canadien de l'électricité (`CSA C22.1`) / Code de construction du Québec Chapitre V (Électricité)**.
  * **Micro-réseau souverain interne :** Bus **48V DC TBTS / SELV (`< 60V DC`)** et liaisons HVDC `+/- 380V` enterrées sous le seuil de gel (`>= 1,5 m`). Îlotage `< 16 ms` conforme aux normes d'interconnexion d'autoproduction d'Hydro-Québec (`CSA C22.2 No. 107.1` / `IEEE 1547`).
* **Biorégion, Agriculture nordique & Gastronomie populaire (`Gamma`, `Eta`, `Xi`) :**
  * **Alimentation nordique de proximité (`Scénario Gamma`) :** **Soupe aux pois jaunes québécoise** (sans viande industrielle, pois secs du Québec cultivés en guilde *Fabaceae*, carottes/oignons de conservation en caveau, sarriette), **pain croûté à mie moelleuse au levain** (`CrispyFluffyFrenchBreadRecipeV50`, farine de blé biologique du Québec et variante sans gluten sarrasin/riz/psyllium), légumes lactofermentés, pommes, courges d'hiver, canneberges, sirop et sucre d'érable, champignons en caves fraîches, micro-pousses sous serres solaires passives à mur thermique.
  * **Foresterie & Érablières (`Scénario Eta`) :** Érable à sucre (*Acer saccharum*), bouleau jaune (*merisier*), thuya occidental (*cèdre blanc*), épinette noire/blanche, pruche, pin blanc, frêne (en régénération post-agrile), saules pour biomasse et taillis, champignons médicinaux et forêts nourricières nordiques (argousier, amélanchier, camerise, noyer noir).
  * **Construction & Matériaux locaux (`Scénario Xi`) :** Épinette-pin-sapin (`EPS` / `SPF`), cèdre blanc et mélèze du Québec conformes à la norme **`CSA O86`** (Règles de calcul des charpentes en bois), chanvre-chaux et ballots de paille à haute valeur `R` adaptés aux murs à double ossature québécois.

---

## 3. Matrice de la Carapace Juridique & Institutionnelle (Couche 7 : Droit civil du Québec `C.c.Q.` + Fédéral + Montréal)

Le Québec possède une tradition **civiliste** distincte du reste de l'Amérique du Nord (**Code civil du Québec — `C.c.Q.`**) ainsi qu'un écosystème d'économie sociale exceptionnellement fertile. **Il ne faut jamais citer de lois américaines (`UUNAA`, `HIPAA`, `Subchapter T`) ni brésiliennes comme droit applicable à Montréal** :

| Fonction dans la Pile Souveraine | Primitif original (`en-us`) | Équivalent natif au Québec & à Montréal (`fr-ca`) |
| :--- | :--- | :--- |
| **1. Association privée de voisins (`R1/R2`, 0 vente commerciale)** | *UUNAA Section 6* | **Association non dotée de la personnalité morale (`art. 2186, 2267–2279 C.c.Q.`)** ou **OBNL constituée sous la Partie III de la *Loi sur les compagnies* (`RLRQ, c. C-38`)**, protégée par la liberté d'association de la **Charte des droits et libertés de la personne (`RLRQ, c. C-12, art. 3`)** et la Charte canadienne (`art. 2d`). |
| **2. Carapace coopérative de travail et services (`Carapace-as-a-Service`, `Epsilon`)** | *IRC Subchapter T Cooperative* | **Coopérative de solidarité** ou **Coopérative de travail** régie par la ***Loi sur les coopératives* (`RLRQ, c. C-67.2`)** et la ***Loi sur l'économie sociale* (`RLRQ, c. E-1.1.1`)** ; appui de l'écosystème montréalais (*Chantier de l'économie sociale*, *CDR du Québec*, *PME MTL*) ; facturation TPS/TVQ isolée exclusivement sur `VLAN 40`. |
| **3. Terres hors-marché & Logement perpétuel (`Zeta`, `Omega`)** | *99-Year Community Land Trust (CLT)* & *Perpetual Purpose Trust* | **Fiducie d'utilité sociale (`FUS` — `art. 1270–1298 du Code civil du Québec`, patrimoines d'affectation sans propriétaire ni capital spéculatif !)**, **Fiducie foncière communautaire** (modèle historique de **Milton-Parc à Montréal** et *Bâtir son quartier*), **Coopérative d'habitation (`FECHIMM`)**, et **droit de superficie (`art. 1110 C.c.Q.`)**. |
| **4. Protection forestière & Allègement foncier (`Eta`)** | *Designated Forest Land* & *UCEA Easements* | **Réserve naturelle reconnue** (*Loi sur la conservation du patrimoine naturel*, `RLRQ, c. C-61.01`), **servitude de conservation réelle** (`art. 1177 C.c.Q.`), **Programme de remboursement des taxes foncières des producteurs forestiers reconnus (`MRNF / MAPAQ` — remboursement jusqu'à 85 % des taxes)** et plan d'aménagement forestier durable. |
| **5. Cuisine collective, Conserves & Partage alimentaire (`Gamma`)** | *Cottage Food Laws* & *Private Food Club* | **Cuisines collectives sans but lucratif** (modèle du **Regroupement des cuisines collectives du Québec — `RCCQ`**), **Fermiers de famille (`Équiterre` / ASC)** et encadrement du ***MAPAQ*** (*Loi sur les produits alimentaires*, `RLRQ, c. P-29` — distinction nette entre don/partage mutuel non marchand et vente au détail, avec traçabilité thermique et pH complète). |
| **6. Micro-réseau, Îlotage `< 16 ms` & Eau (`Beta`, `Upsilon`)** | *IEEE 1547* & *Community Solar Net Metering* | **Option de mesurage net / Autoproduction d'Hydro-Québec** (avec dérogation/encadrement technique pour micro-réseaux communautaires), normes **`CSA C22.2`** / **`IEEE 1547`**, **CCQ Chapitre V**, et gestion pluviale municipale de la **Ville de Montréal** (*éponges urbaines* / *ruelles bleues-vertes* contre les refoulements). |
| **7. Crédit mutuel, Accorderies & Finance solidaire (`Pi`, `Epsilon`)** | *Mutual Credit Clearing* | **Réseau des *Accorderies*** (né au Québec !), **Caisse d'économie solidaire Desjardins** (coopérative financière de la transition à Montréal), monnaies locales de quartier et **Canaux bilatéraux à somme nulle (`BCC`)** en `uJ` à l'intérieur du nœud. |
| **8. Parenté choisie, Santé, Naissance & Fin de vie (`Omicron`, `Delta`, `Chi`, `Phi`)** | *HIPAA Release*, *Durable Medical POA*, *POLST* | **Mandat de protection (`art. 2166 C.c.Q.`)**, **Directives médicales anticipées** (*Loi concernant les soins de fin de vie*, `RLRQ, c. S-32.0001`), intégration avec **`RAMQ` / `CLSC` / Maisons de naissance (`OSFQ`)** et **`RQAP`** (Régime québécois d'assurance parentale soutenant le Cocon post-partum de 90 jours), plus **résiliation immédiate du bail pour violence conjugale ou agression (`art. 1974.1 C.c.Q.`)** appuyant la sortie unilatérale `< 500 ms` et les maisons d'hébergement acceptant les animaux. |
| **9. Construction *Kigumi*, Sécurité & Maillage WISP (`Xi`, `Alfa`, `Beta`)** | *IBC § 104.11*, *OSHA LOTO*, *FCC Part 15* | **Code de construction du Québec (`CCQ` / `RBQ`)** incluant l'approbation de **mesures différentes (`art. 127–128 de la Loi sur le bâtiment, RLRQ, c. B-1.1`)**, pool d'ingénieurs et architectes **`OIQ` / `OAQ`**, norme bois **`CSA O86`**, cadenassage `LOTO` conforme **`CNESST / RSST / CSA Z460`**, et programme montréalais des **Ruelles vertes** ; peering WISP **`ISDE Canada`** sans licence / **`QIX`** (Point d'échange Internet du Québec). |
| **10. Justice transformatrice, Médiation & Arbitrage (`Psi`)** | *Uniform Arbitration Act* | **Modes privés de prévention et de règlement des différends (`PRD` — `art. 1–7 et Livre VII, art. 605–655 du Code de procédure civile du Québec, C.p.c.`)** : médiation communautaire et **arbitrage conventionnel** ayant force exécutoire après homologation simple ; partenariat conceptuel avec **Équijustice** (justice réparatrice du Québec) et contournement strict `< 500 ms` sans médiation en cas de violence (`art. 1974.1 C.c.Q.`). |
| **11. Protection des données, Langue & Stérilité (`Rho`)** | *NAACP v. Alabama* & *Privacy by Design* | **`Loi 25` du Québec** (*Loi modernisant des dispositions législatives en matière de protection des renseignements personnels*, `RLRQ, c. P-39.1`), **Art. 5 de la Charte québécoise** (droit au respect de la vie privée), **Charte de la langue française (`Loi 101 / Loi 96`)** garantissant des interfaces de travail et documentation en français, et **non-existence mathématique** de listes de membres ou de `did:peer` dans `col-adversaryd`. |
| **12. Découplage terminal & Fin de la Carapace (`Omega`)** | *Property Tax Escrow* & *Dissolution* | **Fiducie d'utilité sociale perpétuelle dotée (`art. 1270 C.c.Q.`)** couvrant les taxes foncières municipales (Ville de Montréal) et scolaires résiduelles (ou statut exempté/réduit via FUS/OBNL reconnue), suivie de la **liquidation et dissolution volontaire de la coopérative (`art. 181 Loi sur les coopératives`)** au *Registraire des entreprises du Québec (`REQ`)* et mise à zéro de `l6_l7.sock` en `< 100 ms`. |

---

## 4. Ontologies Plurielles, Glossaire Canono-Québécois & Vernaculaire (`Couche 6`)

### 4.1 Ontologies Autochtones & Territoriales de Tiohtià:ke / Québec
La Couche 6 héberge des graphes nommés RDF coexistants sans colonialisme ontologique. À Montréal et au Québec, remplacer ou compléter les exemples exclusifs du Pacifique Nord-Ouest par :
* **Tiohtià:ke (Kanien'kehá:ka / Confédération Haudenosaunee) :** Horizon des **Sept Générations** (*Seven Generations* / *Kaianere'kó:wa* — Grande Loi de la Paix), déjà compatible avec les clauses de gouvernance à long terme (`Scénario Phi` / `Eta` / `Omega`).
* **Mooniyang (Anishinaabeg / Algonquins) & Nitassinan (Innu) :** Réciprocité avec le fleuve Saint-Laurent (*Kaniatarowanenneh*) et la forêt boréale comme sujets relationnels et non simples stocks marchands.

### 4.2 Glossaire Canonique Français Québécois (`EN-US` $\longrightarrow$ `FR-CA`)

| Terme original (`en-us`) | Terme canonique (`fr-ca`) | Notes d'usage obligatoire |
| :--- | :--- | :--- |
| *The Collective* | **Le Collectif** *(ou **La Collectivité**)* | Privilégier **Le Collectif** (aligné avec l'héritage montréalais de coopération) tout au long de la série. |
| *The Sovereign Stack* | **La Pile Souveraine** | 7 couches + *Oasis* (Couche 1b). |
| *Thermodynamic Ledger* | **Le Grand Livre Thermodynamique** | Jamais « blockchain », « jeton spéculatif » ou « cryptomonnaie ». |
| *Basis points (`bp`)* | **Points de base (`bp`)** | `10 000 bp = 100 %` (espace fine insécable avant `%` et unités ; **zéro float dans les specs techniques !**). |
| *The Carapace* | **La Carapace** *(Carapace juridique québécoise)* | Toujours présentée avec la métaphore du *Cintre de bois* (jamais « parasitisme »). |
| *Medieval Centering Arch (`le cintre`)* | **Le Cintre de Bois** *(ou **Cintre de charpente**)* | Le terme français originel *le cintre* retrouve ici sa langue d'origine ! |
| *The Red Lever Rule* | **La Règle du Levier Rouge** | Coupure mécanique/matérielle sans logiciel en Couche 1. |
| *Application Lens* | **Lentille d'application** *(ex. : Le Garde-Manger, L'Atelier, La Boulangerie / Le Foyer)* | Surfaces locales calmes servies par `col-commonsd`. |
| *Steward / Non-Steward* | **Gardien / Gardienne** & **Non-Gardien(ne)** | Jamais « PNJ / NPC » ; parité civique universelle `B = 1` (`10 000 bp`). |
| *Work-Bee / Barn-Raising* | **Corvée** *(Corvée auto-dissolvante)* | Mot patrimonial québécois par excellence pour le chantier collectif bénévole ! |
| *Tiffin (Stainless Lunchbox)* | **Gamelle thermique en inox** *(avec puce NFC)* | Ou *boîte à lunch en inox* dans les dialogues familiers montréalais. |
| *Sanctuary Latch* | **Loquet de repos en laiton** | Le loquet matériel en bois et laiton du `Scénario Sigma`. |
| *Inner Eye (`Tau` L6 Lens)* | **L'Œil Intérieur** *(ou La Boussole Intérieure / Les Cinq Foyers)* | 5 piliers : **Vitalité, Équilibre, Résonance, Éveil / Clarté, Souveraineté**. |
| *Shim Tax (Stage I)* | **Taxe de bricolage / L'Impôt de la récupération (Stade I)** | Électroménagers récupérés (*Kijiji* / *Marketplace* Montréal) avant le kit RISC-V (Stade II). |

### 4.3 Localisation des Unités à la Bordure Humaine (Couche 6 — `Edge SI Localization`)
Au Québec, la vie quotidienne de chantier et de cuisine mélange le **système métrique SI** (officiel : `°C`, `km`, `kg`, `L`, `mm`) et l'**héritage impérial nord-américain en construction et cuisine** :
* Atelier / Rénovation Montréal (`Alpha Studio`) : `"2×4"` (`38 000 um × 89 000 um` réel blanchi), `"3/4 de pouce"` (`19 050 um`), `"feuille de contreplaqué 4×8"` (`1 220 000 × 2 440 000 um`), jauge de tôle `"calibre #16"`, `"14 AWG"`.
* Cuisine Montréal : `"tasse"` (`250 mL` tasse métrique canadienne), `"cuillère à soupe"` (`15 mL`), `"°C"` (`mK` dans le noyau), `"g"` (`mg` dans le noyau).

---

## 5. Direction Vocale (`fr-CA`) & Feuille de Route pour les Swarms Montréal

* **Registre linguistique (`fr-CA`) :** Français québécois soigné, chaleureux et naturel (registre *Radio-Canada / balado québécois accessible* : vocabulaire authentique comme *courriel*, *fin de semaine*, *cellulaire*, *dépanneur*, *ruelle verte*, *corvée*, *soupe aux pois*, *chum/voisin*, *pelleter*, *verglas* — **jamais de calques franco-français** comme *mail*, *week-end*, *portable*, *mairie d'arrondissement de Paris*).
* **Typographie française & québécoise :** Guillemets français « … » avec espaces insécables avant `:`, `;`, `!`, `?` (règles *OQLF*).
* **Animateurs prévus pour Radio Lambda Québec :**
  * **Saison 1 (`doc/podcast/fr-ca/`) :** **Marc-Antoine Bouchard** & **Élodie Tremblay** (11 épisodes, format adapté au NotebookLM en français).
  * **Saison 2 (`doc/podcast/season2/fr-ca/`) :** **Théo** & **Maya** (17 épisodes en modèle *Partie 1 & Partie 2* par Couche + 17 chansons originales *« Les Fréquences de 48 Volts — Édition Montréal »*).
* **Prochains chantiers pour les Swarms `fr-ca` :**
  1. Adapter les **25 Scénarios Oasis** sous `docs/scenarios/<slug>/qc/` conformément à [`docs/scenarios/LOCALIZATION_LAYOUT.md`](../../docs/scenarios/LOCALIZATION_LAYOUT.md) + les dossiers **Horizons** sous `docs/horizons_scenarios/<slug>/qc/`.
  2. Adapter **Vol. I (*System Call : Montréal Grise*)** vers `doc/fr-ca/book_syscall/` -> `book/assets/system_call_qc.{pdf,epub}`, puis **Vol. II** et les **8 Monographies** (`doc/fr-ca/`).
  3. Produire les *Source Packs* et scripts audio **Radio Lambda Québec (Saisons 1 & 2 + Édition spéciale Oasis)** et adapter *System Call: Genesis* (`doc/fr-ca/origin_syscall/`).
  4. Générer la boucle vidéo cartographique `images/montrealmap.{webm,mp4}` (Île de Montréal / Mont-Royal / Fleuve Saint-Laurent / Ruelles vertes) pour le portail d'accueil.
