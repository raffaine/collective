# Radio Lambda — Season 4 Master Production Bible
## *From Zero to Freedom: The Living Biome Chronicles (The Birth · The Quiet Revolution · A New Legacy)*

* **Series Title (EN · US / Washington State):** *Radio Lambda: Season 4 — From Zero to Freedom (The Living Biome Chronicles)*
* **Título da Série (PT-BR · Brasil):** *Rádio Lambda Brasil: 4ª Temporada — Do Zero à Liberdade (As Crônicas dos Biomas Vivos)*
* **Titre de la Série (FR-CA · Québec & Canada):** *Radio Lambda Québec : Saison 4 — De Zéro à la Liberté (Les Chroniques des Biomes Vivants)*
* **Hosts:** **Theo & Maya** (`EN` / `PT-BR`) · **Théo & Maya** (`FR-CA`)
* **Companion Soundtrack Album (`1` Shared Opening Intro + `40` Original Closing/Bridge Songs per Language):**
  * **Opening Every Episode (`~15–20 s`):** `00.intro.music.m4a` (*"Radio Lambda: From Zero to Freedom (Season 4 Intro Theme)"*) — opens every episode across the feed with a warm, intimate acoustic-and-cello crescendo before the dialogue begins.
  * **EN Closing/Bridge Tracks:** *From Zero to Freedom: The 40-Track Living Biome Symphony* (`01.music.m4a` + `02.1.music.m4a`–`14.3.music.m4a` — closing each episode/part and bridging directly into the next).
  * **PT-BR Closing/Bridge Tracks:** *Do Zero à Liberdade: A Sinfonia dos Biomas Vivos (40 Canções Originais)* (`01.music.m4a` + `02.1.music.m4a`–`14.3.music.m4a`).
  * **FR-CA Closing/Bridge Tracks:** *De Zéro à la Liberté : La Symphonie des Biomes Vivants (40 Chansons Originales)* (`01.music.m4a` + `02.1.music.m4a`–`14.3.music.m4a`).
* **Production Priority Queue:** `English (EN-US)` -> `Português (PT-BR)` -> `Français (FR-CA)` *(all Season 4 Bibles, template, and Episode packs authored in parallel across all three territories)*
* **Canonical Repo Anchors:**
  * [`doc/book_collective/chapters/00_preface.tex`](../../book_collective/chapters/00_preface.tex) (*Preface: The Physics of Exhaustion*) & [`01_anatomy_of_a_node.tex`](../../book_collective/chapters/01_anatomy_of_a_node.tex) (*Chapter 1: The Anatomy of a Node / The Historical Rupture*)
  * [`docs/SCENARIO_BIOMES.md`](../../../docs/SCENARIO_BIOMES.md) (`BIOME-01`..`BIOME-12`) & [`docs/HORIZONS_NATURAL_BIOMES.md`](../../../docs/HORIZONS_NATURAL_BIOMES.md) (`NBIOME-01`..`NBIOME-12`)
  * [`docs/scenarios/zero_software/README.md`](../../../docs/scenarios/zero_software/README.md) (`CollectiveSeedKitMontageV50` & *The Threshold Lens* `/l6/zero/home`)
  * [`locales/pt-br/REGIONALIZATION_BIBLE.md`](../../../locales/pt-br/REGIONALIZATION_BIBLE.md) & [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../../locales/fr-ca/REGIONALIZATION_BIBLE.md)

---

## 1. Core Narrative Architecture (Season 4 Design Charter)

Where **Season 1** sketched the 7-layer blueprint, **Season 2** walked through all eight engineering monographs, and **Season 3** stepped inside all 25 scenarios one scenario at a time, **Season 4** raises the curtain to **epic, biome-scale living chronicles: *From Zero to Freedom***.

Each of our **12 Built Biomes (`BIOME-01`..`12`)**—which are *not* natural biomes alone, but **human socio-spatial habitats** nested orthogonally inside one or more of the **12 Planetary Natural Biomes (`NBIOME-01`..`12`)**—receives a parallel narrative across **three real-world territories**:
1. **United States (Washington State / Cascadia)** (`en-us`)
2. **Brasil** (`pt-br`)
3. **Québec** *(or another Canadian province where ecologically more fitting, such as British Columbia's Okanagan Valley / Prairies for `BIOME-08`)* (`fr-ca`)

### 1.1. Episode 01 — The Overture (`S04E01`)
* **English (`01.source.pack.md`):** Single `Long` (`40–50 min`) 4-Act Overture episode.
* **Portuguese (`01a` + `01b`) & French (`01a` + `01b`):** Split cleanly into two `~18–25 min` `Default` parts so NotebookLM never rushes a single concept:
  1. **The Legacy Tragedy:** Drawn directly from the **Preface (*The Physics of Exhaustion*)** and **Chapter 1 (*The Historical Rupture*)** of *The Sovereign Stack* main volume—thermodynamic exhaustion, Byung-Chul Han's achievement burnout, Mark Fisher's *Capitalist Realism*, Marx's *metabolic rift*, Shoshana Zuboff's behavioral surplus, the three historical traps of 20th-century revolution (the vanguard Leviathan, Gosplan's cybernetic bottleneck vs. Ashby's Law & Beer's VSM, and Tolkien's One Ring vs. the Hobbits of the Shire), and Landauer/Fuller's parallel construction via the medieval centering arch (*le cintre*).
  2. **The Sovereign Stack & Fast Tour of the 25 Scenarios:** How Layers 1–7 (`L1a/1b` through `L7` Carapace), 64-bit fixed-point SI metrology, privacy-by-non-existence (`R0_INTERIOR_DARK`), *The Threshold Lens*, and the `CollectiveSeedKitMontageV50` turn theory into livable infrastructure across **all 25 Scenarios (`Zero` through `Omega`, Waves A–G)**.
  3. **The 12 Built Biomes & Their Supporting Natural Biomes:** Introducing `BIOME-01`..`12`, `NBIOME-01`..`12`, why a warehouse, walkable street, deep rural ranch, regenerative forest town, or ancestral forest territory operates differently in Puget Sound (`NBIOME-07`), the Mata Atlântica (`NBIOME-01`), or the St. Lawrence boreal edge (`NBIOME-06`/`09`), and why no single biome emancipates in isolation.
  4. **The Season 4 Three-Part Plan:** Previewing the *Birth -> Quiet Revolution -> New Legacy* arc from 5 friends with a Seed Kit to `R5` continental boundaries and `R6` Planetary Lighthouses.

### 1.2. The Three-Part Epic Lineage Engine (Episodes 02–14, Per Biome)
Starting with **Episode 02 (`BIOME-01`)** through **Episode 14 (`BIOME-09`)**, every biome episode is recorded as **three separate, warm, story-driven NotebookLM episodes (`XX.1`, `XX.2`, `XX.3`, `~18–25 min` each)**—with **every episode opening with the short Season 4 Intro Theme (`00.intro.music.m4a`, `~15–20 s`) and closing with its own bespoke theme song (`XX.1.music.m4a`, `XX.2.music.m4a`, `XX.3.music.m4a`)** bridging into the next part/episode across a **3-Movement Musical Progression**: *Movement I (Raw Legacy Roots & Defiant Spark)* -> *Movement II (Vibrant Street/Craft Cultural Fusion)* -> *Movement III (Symphonic Elevation of the Old & New)*:

1. **Part 1 — *The Birth* (`XX.1` · `R0` -> `R1`/`R2`):**
   * **Total Legacy Starting Point:** Opens inside ordinary, exhausting Legacy reality in that exact built and natural biome.
   * **The 5 Friends & The Oasis Awakening:** Follows a grounded circle of **5 friends**—explicitly including **at least 1 fiercely committed steward** and **1 openly disinterested/skeptical friend who still tags along out of loyalty**—after several of them played **Oasis (`Layer 1b`, `0x01`)** and had a **culture-shattering realization** that the game wasn't escapist fiction, it was literally showing them the exact exit ramp out of their own misery.
   * **The Collective Seed Kit (`Scenario Zero` — `CollectiveSeedKitMontageV50`):** They pool together to acquire a **Tier 1 Minimal Sprout Collective Seed Kit (`TIER_1_MINIMAL_SPROUT_5X`)**—5 silent, fanless book-sized appliances (`15–45 W`, `<= 200 cB`, `3-of-5` Reed-Solomon + `3-of-5` Shamir recovery) plus `5×` carried **`LocalFirstR0PersonalPocketDriveV50`** USB-C/NFC pocket drives. Even while the disinterested friend refuses to touch admin panels, their quiet home box anchors `3-of-5` resilience (surviving 2 simultaneous outages) and keeps open `Pathway 1`/`Pathway 4` doors waiting.
   * **Node-by-Node Growth & Engagement:** They adopt a biome-fitted starter cluster of **Scenarios**, bringing nodes online one by one to cover their own daily needs first (food, care, repair, shelter, transit, connectivity) while managing more and more pooled resources. Seeing real bills vanish and privacy remain inviolate (`R0_INTERIOR_DARK`), even the disinterested friend sees it working and actively engages!
   * **Hook to Part 2:** The pivotal moment they decide to stop using **Layer 7** purely for inbound procurement and begin **exporting their labor safely across Layer 7** toward financial emancipation (`Phi_t -> 0`).

2. **Part 2 — *The Quiet Revolution* (`XX.2` · `R2` -> `R3` Watershed):**
   * **Establishing the Layer 7 Extractive Carapace:** The growing group deploys its localized **Layer 7 Carapace** (`col-adversaryd` / `VLAN 40` / *Le Cintre* / *O Cimbre*) under the **Zero Exchange Rate** (`external money never buys votes or R_i(t)`), exporting craft, compute, food, or services lawfully to zero external burn (`Phi_t -> 0`) and upgrading toward Stage II Right-to-Repair fleets and **`Tier 2` Cooling-Chamber Seed Kits (`5×`/`7×` attaching to `Alpha` Blueprint 4 hydronic heat capture)**.
   * **Discovery via *The Threshold Lens* (`/l6/zero/home`):** Navigating without any permanent smartphone flash storage (`smartphonePermanentStorageForbidden == true`) via local Collective mesh and `Scenario Beta` DTN pocket-drive sync, they discover through ***The Threshold Lens*** that **other Collective nodes are spontaneously spawning** in their own biome AND in complementary neighboring biomes—igniting a **robust `R3` watershed community** (`Horizons: Towns` scale, obeying *"no going up before going wide"* at the `<= 100 kW` `Tier 3` ecological ceiling).
   * **Internal & External Hurdles + Graceful Solutions:** They confront real friction—internal (burnout, "Karen" micro-policing, factional tension, governance-capture fear) and external (eviction threats, licensing/utility ambushes, subpoenas, predatory VC buyouts)—resolving them gracefully via `Sigma` brass latches (`<= 15 h/wk`), `Psi` targetless norm nudges & `VRF` Peace Circles, `V_i(t) = 1 + R_i(t)` Dormant Equilibrium, `Zeta` land trusts, and `Rho` mathematical sterility.
   * **Hook to Part 3:** With the `R3` watershed humming across complementary biomes, the watershed turns toward **Omega emancipation (`D_t <= 200 bp`)**.

3. **Part 3 — *A New Legacy* (`XX.3` · `R3` -> `R4` Bioregion -> `R5` Continental -> `R6` Lighthouses):**
   * **The Omega Horizon & `R4` Bioregional Boundary:** Crossing the Five-Domain Weakest-Link threshold (`D_t <= 200 bp`, `10,000 bp` perpetual Tax Endowment, `60 d` islanded drill, `< 100 ms` `l6_l7.sock` wipe, striking *Le Cintre*), the watershed joins **neighboring watersheds** to form a protective **`R4` Bioregional boundary** defending aquifers, `F_eco` floors, wildlife corridors, and the voiceless.
   * **Macro Hurdles & `R5` Continental Complementarity:** Navigating climate shocks (`Upsilon` `72 h` sunset & `BIOME-09` swarms), rejecting bunker isolationism (`bunkerIsolationismBanned == true`), resolving cross-basin disputes (`Psi` `0x01` hydrograph truth & Ceremonial Graceful Fission), and weaving a non-colonial **`R5` Continental boundary** across diverse Natural Biomes via `160 kJ` electric rail and `35 kJ` zero-bunker wind-sail catamarans.
   * **Turning On the `R6` Planetary Lighthouses:** Entire bioregions reach **Omega emancipation**, switch on their **Planetary Lighthouses** (write-protected optical knowledge diodes + shipping `>= 500 bp` Stage 1A Genesis Seed Kits across the seas), leave the old Legacy behind forever, and inaugurate **A New Legacy**.

---

## 2. Complete 14-Episode Trilingual Biome & Natural-Biome Map

| Ep. | Built Biome (`SCENARIO_BIOMES.md`) | US / WA State Parallel (+ `NBIOME`) | Brasil Parallel (+ `NBIOME`) | Québec / Canada Parallel (+ `NBIOME`) | Starter Scenarios (*Part 1: Birth*) | 3-Movement Soundtrack Arc (`XX.1` -> `XX.2` -> `XX.3`) |
| :-: | :--- | :--- | :--- | :--- | :--- | :--- |
| **01** | **Overture: From Zero to Freedom** (*All 12 Biomes + 12 Natural Biomes*) | Puget Sound & Cascadia (`NBIOME-07`, `NBIOME-08`, `NBIOME-10`, `NBIOME-12`) | Brasil Continental (`NBIOME-01`, `NBIOME-02`, `NBIOME-03`, `NBIOME-06`, `NBIOME-08`, `NBIOME-12`) | Québec & Canada (`NBIOME-05`, `NBIOME-06`, `NBIOME-08`, `NBIOME-09`, `NBIOME-11`, `NBIOME-12`) | Fast tour of all 25 Scenarios (Waves A–G) | `01.music.m4a` (*"From Zero to Freedom"*) — Cinematic progressive symphonic folk-rock overture |
| **02** | **`BIOME-01`**: Mid-Rise Vertical Apartment Block | **Seattle, WA** (First Hill / Capitol Hill 12-story tower · `NBIOME-07`) | **São Paulo, SP** (Santa Cecília / Barra Funda 16-story tower · `NBIOME-01`) | **Montréal, QC** (Côte-des-Neiges / Verdun 10-story block · `NBIOME-06`/`09`) | `Zero`, `Tau`, `Gamma`, `Delta`, `Epsilon`, `Psi`, `Sigma` | Lo-fi concrete soul -> Warm urban jazz-hop -> Symphonic neo-soul |
| **03** | **`BIOME-02`**: Dense Horizontal Urban, Rowhouses & *Vila* / *Mutirão* | **Seattle (Central District / Rainier Valley) & Tacoma, WA** (Alley cottages & bungalows facing displacement · `NBIOME-07`) | **Downtown São Paulo, SP** (Small central favela facing municipal eviction & gentrification · `NBIOME-01` Alto Tietê) | **Montréal, QC** (Saint-Henri / Rosemont triplex & *ruelles vertes* facing renoviction · `NBIOME-06`) | `Zero`, **`Mu`**, `Beta`, `Gamma`, `Lambda`, `Chi`, `Xi`, `Psi` | **Tragic SP Rap (*Racionais MC's* lineage) -> Hip-Hop + Samba Fusion (*Marcelo D2 & Bezerra da Silva* lineage) -> Symphonic Classical Hip-Hop** *(WA/QC: raw boom-bap -> brass/soul/trad fusion -> symphonic hip-hop)* |
| **04** | **`BIOME-10`**: **Walkable Mixed-Use Low-to-Mid-Rise Street** (*"Missing Middle": 2–6 Story Walk-Ups, Prédinhos, Plexes & Storefronts*) | **Seattle, WA** (**Capitol Hill** Pike/Pine & 15th Ave brick walk-ups over bakeries/bookshops · `NBIOME-07`) | **São Paulo, SP** (**Pinheiros** Rua dos Pinheiros / Fradique *prédinhos* without elevators, *padarias* & ateliers · `NBIOME-01`) | **Montréal, QC** (**Plateau-Mont-Royal / Mile End / Villeray** 3–5 story *plexes* & corner storefronts · `NBIOME-06`) | `Zero`, `Gamma`, `Lambda`, `Nu`, `Alpha`, `Epsilon`, `Zeta`, `Psi` | PNW indie-folk/MPB/Montréal sidewalk melancholy -> Indie-funk/samba-rock brass street market -> Symphonic chamber-indie street festival |
| **05** | **`BIOME-01/02`**: **Urban Core Mega-Towers** (*25–40+ Story Multi-Tower High-Density Complex*) | **Seattle, WA** (Belltown / Denny Triangle / South Lake Union 35-story towers · `NBIOME-07`) | **São Paulo, SP** (Centro / República / Copan–Barra Funda 35-story *Mega-Condomínio-Clube* · `NBIOME-01`) | **Montréal, QC** (Griffintown / Centre-Ville 30+ story glass megablock · `NBIOME-06`/`09`) | `Zero` (`Tier 3`), `Tau`, `Gamma`, `Delta`, `Epsilon`, `Psi`, `Upsilon`, `Phi` | Nocturnal urban synthwave / trip-hop -> Kinetic nu-disco / electro-funk -> Futuristic orchestral electronica |
| **06** | **`BIOME-03`**: Suburban Conceptual Lot & Courtyard Block | **Olympia / Bothell, WA** (5-house 1970s cul-de-sac · `NBIOME-07`) | **Curitiba, PR** (*Quadra-pátio* na Bacia do Iguaçu · `NBIOME-06`/`01`) | **Longueuil / Lévis, QC** (Post-war suburban *banlieue* lots · `NBIOME-06`) | `Zero`, `Zeta`, `Alpha`, `Gamma`, `Mu`, `Sigma`, `Phi` | Stark solo acoustic -> Bluegrass/forró/trad stomp -> Symphonic barn-raising folk |
| **07** | **`BIOME-04`**: Adaptive Commercial / Post-Industrial Brownfield | **Seattle (Georgetown / SoDo), WA** (Duwamish brick warehouse · `NBIOME-07`) | **ABC Paulista / Mooca, SP** (Shuttered auto-parts *galpão* · `NBIOME-01`) | **Montréal (Bridge–Wellington) / Shawinigan, QC** (Brick industrial mill · `NBIOME-06`) | `Zero`, `Alpha`, `Epsilon`, `Mu`, `Theta`, `Nu` | Gritty industrial pulse -> Krautrock/synth-rock workshop -> Orchestral post-rock |
| **08** | **`BIOME-05`**: Peri-Urban Agro-Ecological Belt & Small Town | **Skagit / Snoqualmie Valley, WA** (Mount Vernon / Duvall · `NBIOME-07`) | **São Paulo Green Belt — Parelheiros / Juquitiba / Embu-Guaçu, SP** (Remaining Mata Atlântica & headwaters · `NBIOME-01`) | **Cantons-de-l'Est / Estrie, QC** (Sutton / Compton valley · `NBIOME-06`) | `Zero`, `Gamma`, `Beta`, `Kappa`, `Nu`, `Pi`, `Eta` | Dry-earth acoustic/viola -> Pastoral folk-rock -> Chamber-orchestral pastoral prog |
| **09** | **`BIOME-06`**: Deep Rural Watershed & Regenerated Estate/Ranch | **Methow Valley / Okanogan Highlands, WA** (Grazing estate & aquifer sponge · `NBIOME-08`/`10`) | **Cerrado Goiano / Serra da Canastra, GO/MG** (*Fazenda regenerada & Berço das Águas* · `NBIOME-02`) | **Abitibi-Témiscamingue / Bas-Saint-Laurent Rural Profond, QC** (`NBIOME-06`/`09`) | `Zero`, `Gamma`, `Upsilon`, `Eta`, `Beta`, `Chi`, `Phi` | Stark lap-steel/viola rural ballad -> Heartland/sertanejo-raiz/country-folk stomp -> Sweeping orchestral prairie/cerrado anthem |
| **10** | **`BIOME-11`**: **Forest Modern** (*Regenerative Forestry & Ex-Logging Town*) | **Olympic Peninsula / Darrington, WA** (Ex-logging spruce town & kilns · `NBIOME-07`+`10`) | **Serra da Mantiqueira / Serra Catarinense, MG/SP/SC** (*Vila florestal regenerativa & RPPN* · `NBIOME-10`/`06`) | **Haute-Mauricie / Saguenay–Lac-Saint-Jean, QC** (La Tuque / Dolbeau ville-forêt boréale · `NBIOME-09`) | `Zero`, `Eta`, `Xi`, `Alpha`, `Iota`, `Upsilon`, `Lambda` | Rainforest/sawmill acoustic drone & flute -> Progressive forest-folk & percussion -> Lush symphonic mountain-forest post-rock |
| **11** | **`BIOME-12`**: **Forest Traditional & Ancestral Territory (`FPIC`)** | **Olympic Coast / Puget Sound Ancestral Commons, WA** (Allied treaty cedar watershed · `NBIOME-07`+`10`) | **Amazônia — Bacia do Tapajós, PA** (*Terra Indígena, RESEX, Quilombo & Rios Voadores* · `NBIOME-01`) | **Nitassinan / Eeyou Istchee / Haute-Mauricie, QC** (*Territoire Ancestral Innu / Atikamekw / Cri* · `NBIOME-09`) | `Zero` (`FPIC`/air-gapped), `Iota` (`Prior Art`), `Eta`, `Chi`, `Beta`, `Upsilon`, `Phi` | Whispering ancestral wooden flute & earth drum -> Ceremonial rainforest/boreal percussion fusion -> Majestic symphonic earth-choir & orchestral ambient |
| **12** | **`BIOME-07`**: Coastal, Estuarine, Riparian & Island Commons | **San Juan Islands / Port Townsend, WA** (Salish Sea cove · `NBIOME-12`+`07`) | **Cananéia–Lagamar, SP/PR** (*Caiçara* mangrove estuary · `NBIOME-12`+`01`) | **Îles-de-la-Madeleine / Gaspésie, QC** (Gulf maritime commons · `NBIOME-12`) | `Zero`, `Beta`, `Omicron`, `Theta`, `Mu`, `Chi`, `Omega` | Foghorn shanty / coastal roots-reggae (BR) -> Wind-sail maritime folk-rock / coastal ska (BR) -> Grand pelagic symphony / symphonic reggae-ska (BR) |
| **13** | **`BIOME-08`**: Arid, Semi-Arid (*Sertão* / Drylands) & Thermal Oasis | **Yakima / Columbia Basin, WA** (Rain-shadow steppe · `NBIOME-08` / `NBIOME-04`) | **Sertão do Pajeú / Cariri, PE/CE** (*Caatinga* & sand dams · `NBIOME-03`) | **Vallée de l'Okanagan (Osoyoos, C.-B.) & Fransaskoisie (Gravelbourg, SK)** (`NBIOME-05` / `NBIOME-08` / `NBIOME-04`) | `Zero`, `Upsilon`, `Xi`, `Sigma`, `Theta`, `Mu`, `Nu` | Parched desert-blues/rabeca -> Sun-charged xote/steppe rock -> Dawn orchestral desert-prog |
| **14** | **`BIOME-09`**: Ephemeral Caravan, Swarm & Crisis Field Camp (*Finale*) | **Cascades Wildfire & Subduction Caravan** (`NBIOME-10`/`07`/`12`) | **Caravana Climática & Teatro Fluvial** (RS -> SE -> NE · `NBIOME-08`/`01`/`03`) | **Caravane Boréale & Nordique** (Abitibi -> Nunavik · `NBIOME-09`/`11`/`06`) | `Zero`, `Pi`, `Upsilon`, `Xi`, `Chi`, `Lambda`, `Mu`, `Omega` | Gritty survival funk-punk (*RATM* guitar riff lineage) -> Fast hopeful skate-punk -> Symphonic punk-philharmonic Lighthouse finale |

---

## 3. Detailed Launch & Primed Narrative Blueprints

### 3.1. Episode 02 (`BIOME-01` — High-Density Vertical Apartment Block)

To make authoring **Episode 02** immediate across all three locales, here is the synchronized tri-locale cast and arc:

| Dimension | US / WA (`en-us`) | Brasil (`pt-br`) | Québec (`fr-ca`) |
| :--- | :--- | :--- | :--- |
| **Setting & Natural Biome** | 12-story concrete apartment tower in **First Hill, Seattle, WA** (`NBIOME-07` Temperate Rainforest) | 16-story residential tower in **Santa Cecília / Barra Funda, São Paulo, SP** (`NBIOME-01` Mata Atlântica plateau) | 10-story apartment block in **Côte-des-Neiges / Verdun, Montréal, QC** (`NBIOME-06`/`09` St. Lawrence winter-boreal edge) |
| **The 5 Friends** | **1. Elena** (committed steward, 9th fl. nurse), **2. Marcus** (disinterested skeptical friend, 4th fl. bike courier who tags along for Wednesday soup), **3. Priya** (tired software QA), **4. Mateo** (young dad on 3rd fl.), **5. Auntie June** (6th fl. retired seamstress). | **1. Camila** (guardiã firme, enfermeira 9º andar), **2. Bruno** (amigo cético/desinteressado, motoboy 4º andar que vai só pela sopa), **3. Mariana** (analista exausta), **4. Thiago** (pai solo 3º andar), **5. Dona Rosa** (costureira aposentada 6º andar). | **1. Camille** (gardienne engagée, infirmière 9e), **2. Maxime** (ami sceptique/indifférent, livreur 4e qui vient pour le souper), **3. Leïla** (testeuse logicielle épuisée), **4. Samuel** (jeune père 3e), **5. Madame Lise** (couturière retraitée 6e). |
| **Part 1 (`02.1` Birth)** | Elena, Priya & Mateo play **Oasis**, buy a `TIER_1_MINIMAL_SPROUT_5X` kit (`3-of-5` across 5 apartments; Marcus shrugs and plugs his box behind his TV). Bring up `Zero` + `Tau`, `Gamma` stainless tiffins in Basement Bay B-4, `Delta` camera-free 2nd-fl. play pod, `Psi` anti-Karen norm nudge, `Sigma` rest latch. Marcus's courier injury + warm soup wins him over -> decision to launch `Epsilon` L7 carapace! | Mesmo arco com marmitas de inox no subsolo G-2, pão quentinho, ciranda sem câmeras e ferrolho de descanso; acidente de Bruno na garoa convence o cético -> virada para exportar trabalho na Camada 7. | Même arc avec gamelles inox au sous-sol, garderie sans caméras au 2e sous `-20 °C`, et Maxime convaincu après sa chute sur le verglas -> lancement de la carapace coopérative! |
| **Part 2 (`02.2` Quiet Revolution)** | Subchapter T + Credit Union + CLT carapace (`Zero Exchange Rate`, `Tier 2` hydronic server heat warming lobby showers); via ***The Threshold Lens*** they discover a `BIOME-04` SoDo warehouse + `BIOME-05` Skagit farm -> **`R3` Duwamish–Puget Watershed**! Defeats landlord eviction + toxic condo WhatsApp + VC buyout. | Ato Cooperativo + TTC + PNAE/Cozinha Solidária (`Taxa Zero`); via ***A Lente Limiar*** conectam com galpão `BIOME-04` na Mooca e chácara `BIOME-05` em Parelheiros -> **Bacia `R3` do Alto Tietê**! | Coopérative de solidarité (`RLRQ c. C-67.2`) + FUS (`art. 1270 C.c.Q.`) + Desjardins (`Taux Zéro`); via ***La Lentille Seuil*** découvrent friche `BIOME-04` Bridge–Wellington et ferme `BIOME-05` en Estrie -> **Bassin `R3` du Saint-Laurent**! |
| **Part 3 (`02.3` A New Legacy)** | `D_t <= 200 bp` across 5 domains; `R4` Puget Sound + Olympic + Skagit boundary; subduction & wildfire smoke hurdles (`Upsilon`); `R5` Cascadia–Columbia–Boreal rail & Salish sail catamarans; switching on the `R6` Lighthouse! | `D_t <= 200 bp`; fronteira biorregional `R4` Serra do Mar–Cantareira–Paraíba; ondas de calor/enchente; fronteira continental `R5` Amazônia–Cerrado–Sertão–Sul; Faróis `R6` ligados! | `D_t <= 200 bp`; frontière biorégionale `R4` Saint-Laurent–Laurentides–Estrie; Grand Verglas; frontière continentale `R5` Boréal–Atlantique–Prairies–Pacifique; Phares `R6` allumés! |

### 3.2. Primed Narrative Blueprint: Episode 03 (`BIOME-02` — Small Downtown São Paulo Favela Facing Municipal Eviction, Gentrification & Dual Extortion)

* **Primary Brasil Anchor (`NBIOME-01` Alto Tietê Plateau):** A small, tight-knit historic favela tucked beside rail tracks and viaducts in **downtown São Paulo (*Centro* — Campos Elíseos / Baixada do Glicério / Luz)** caught in the vise of **physical extortion from both the state** (municipal eviction/*remoção*, abusive raids, punitive utility shutoffs driven by downtown gentrification) **and the state's absence** (armed protection rackets extorting cooking gas, power, internet, and alley access, uncollected sewage, and predatory scrap middlemen).
* **Thematic Mirrors:** **Seattle (Central District / Rainier Valley) & Tacoma, WA** (`NBIOME-07`, alley cottages facing speculative displacement & code sweeps) and **Montréal (Saint-Henri / Rosemont), QC** (`NBIOME-06`, triplexes and *ruelles vertes* facing renoviction).
* **Core Extraction & Self-Reliance Pillar (`Scenario Mu` / `Cenário Mi`):** `Scenario Mu` anchors both Day-1 urban survival and high-margin Layer 7 economic emancipation, working alongside `Psi` non-ostensive safety and `Rho` sterility to starve extortion rackets of cash targets and monopoly choke points.
* **Three-Part Narrative Arc:**
  1. **Part 1 (`03.1` *The Birth* / *O Nascimento*):** **5 friends** inside the downtown favela—at least **1 committed community organizer** and **1 openly disinterested skeptical friend** tagging along out of loyalty—suffering eviction notices, absent sanitation, armed utility gatekeeping, scorching *lajes*, **deadly drug-overdose moral stigma**, and **teens threatened with adult-court prosecution**. Awakened by **Oasis**, they pool for a **Tier 1 Collective Seed Kit (`TIER_1_MINIMAL_SPROUT_5X`, `3-of-5`)**. **`Scenario Mu`** steps forward from Day 1 alongside `Zero`, `Gamma`, `Beta`, `Xi`, `Lambda`, `Chi`, and `Psi`: waterless `UDDT` compost toilets (`UrineDivertingDryCompostToiletBlueprintV50`) + `72 h` hot composting end dependence on absent municipal sewage; `NIR`/`XRF` 5-stream triage welcomes downtown *catadores* anonymously (`AnonymousCatadorAndSoilSanctuaryPassV50`, `R0_GUEST`), rescuing Peroba-Rosa beams, copper, clean polymers, and e-waste (feeding salvaged `Zero` ThinkPads); sovereign zero-toxin soaps saponified from `Gamma` used cooking oil + `TLUD` potash ash; `Chi` opens zero-police `< 500 ms` naloxone/respite care (`SubstanceUseHarmReductionAndSanctuaryIntent`, records strictly on `LocalFirstR0PersonalPocketDriveV50`, zero criminal/addiction registry); while `Xi`/`Zero` *laje* solar pergolas (`4–6 °C` cooler), *laje*-to-*laje* mesh, and `Psi` non-ostensive convivial safety (`24 h` lit hearths, `2,200 K` amber lanterns, blinded `k >= 5` safety resonance, and unrecorded `0`-byte Peace Hearths diverting teens from adult courts) strip away the monopolies armed rackets exploit. Seeing it work without surveillance (`R0_INTERIOR_DARK`), the skeptic engages -> hook to pivot Layer 7 toward safe labor export and land defense.
  2. **Part 2 (`03.2` *The Quiet Revolution* / *A Revolução Silenciosa*):** **`Scenario Mu`** becomes the community's **high-margin Layer 7 extractive engine** inside a lawful Brazilian carapace (`Epsilon` + `Ato Cooperativo Lei 5.764/71` + `Trabalho Lei 12.690/12` + `Cozinha Solidária Lei 14.628/23` + `ATHIS Lei 11.888/08` + *Defensoria Pública*):
     - **Tipping-Fee Inversion (`PNRS Lei 12.305/2010`):** Turning downtown gentrification's own demolition budgets upside down—getting paid in `R$` for surgical 5-stream urban unbuilding (`>= 9,800 bp` diversion) while harvesting structural Peroba-Rosa timber and metals for their own `Xi` *Kigumi* upgrades;
     - **High-Margin Ecological Human-Space Sanitation & Feedstock Harvest (`HumanSpaceSanitationAndCircularHygieneMontageV50`):** Low-capital, anti-caste (`sanitationCasteStratificationBanned == true`), zero-toxin cleaning under `Chi` bio-hygiene tiers capturing the `40–60%` corporate outsourcing margin while hauling client organics, rag paper, polymers, oil, and e-waste back on `Beta` trikes;
     - **`Chi` Non-Carceral Harm Reduction & Externally Facing `Psi` Youth Diversion:** `SubstanceUseHarmReductionAndTherapeuticRecoveryMontageV50` adds anonymous `HPLC`/`GC-MS` (`R3`) + `FTIR` drug checking (`k >= 5` cluster warnings, zero individual retention), unlocked `MAT` (banning coercive *Comunidades Terapêuticas* and unpaid `laborterapia`), `Sigma` Dual-Freeze Care Leave, companion animals, and paid voluntary `Kappa` craft; meanwhile **externally facing `Scenario Psi`** partners with *Defensoria Pública* under `CNJ 225/2016` / `ECA` / `SINASE` (`0` carceral/ankle-monitor contracting!) to intercept criminalized youth threatened with adult prison into `0`-byte Peace Hearths, `F_eco` restitution, and paid `Kappa` `T1_Supervised` apprenticeships.
     - **Defeating State & Non-State Extortion Structurally:** Zero cash stash on-site (revenues route via `VLAN 40` directly to non-custodial $R_0$ accounts and **`ZEIS` / `Reurb-S` / `TTC` (`Lei 13.465/17`) + `CDRU` / `Direito Real de Laje` (`Art. 1.369 CC`)** land defense), no single boss to intimidate, mathematical roster sterility (`Rho`/`LGPD`), and `< 16 ms` solar islanding (`Upsilon`). Through ***The Threshold Lens*** (`/l6/zero/home`, zero permanent smartphone flash storage), they discover sister nodes in the **Santa Cecília `BIOME-01` tower**, a **Mooca/Brás `BIOME-04` maker *galpão***, and **Parelheiros `BIOME-05` farms**—making `Mu` (*Terra Preta*, struvite, `XRF` alloys, returnable `GN 1/1` wash loops) the metabolic heart of an **`R3` Alto Tietê watershed community**.
  3. **Part 3 (`03.3` *A New Legacy* / *Um Novo Legado*):** Crossing **`D_t <= 200 bp`** (`TTC` land permanently decommodified + `Lei 13.800/19` perpetual endowment, `Phi_t = 0`), closing `< 150 km` nutrient/material loops to end landfills and coastal dead zones, ending fatal overdoses via zero-stigma `Chi` sanctuary and graduating `Psi`-diverted youth as debt-free `Kappa` journeypeople without criminal records, joining the **`R4` Serra do Mar–Alto Tietê–Paraíba** bioregion and **`R5`** continental boundary, and switching on **`R6` Planetary Lighthouses** exporting `Mu` unbuilding/sanitation cooperatives, `TTC` anti-eviction playbooks, non-carceral `Chi` harm reduction, `Psi` youth diversion, and `Rho` anti-extortion sovereignty worldwide!
* **3-Movement Musical Arc (`03.1.music.m4a` -> `03.2.music.m4a` -> `03.3.music.m4a`):**
  * *Editorial Inspirations:* Opens in the tragic, stark cadence of São Paulo peripheral Rap (*Racionais MC's* lineage), blossoms in Part 2 into the joyful Hip-Hop + Samba fusion pioneered by *Marcelo D2* and *Bezerra da Silva* (*partido-alto* percussion + boom-bap), and culminates in Part 3 in a soaring **Classical Symphonic Hip-Hop** elevation honoring both the community's old roots and its new legacy. *(Keep artist names in director notes; keep Suno Style tags pure instrumentation/genre `< 200 chars`.)*
  * **Part 1 Suno Style (`183/200`):** `Tragic stark Sao Paulo boom-bap rap, slow heavy 90s hip-hop drums, mournful minor-key piano loop, deep sub-bass, gritty vinyl crackle, raw conscious male and female rap vocals, 86 BPM`
  * **Part 2 Suno Style (`187/200`):** `Vibrant Brazilian hip-hop and samba fusion, punchy boom-bap beat locked with surdo, pandeiro, tamborim, cuica and bright cavaquinho, joyful street call-and-response rap and chorus, 98 BPM`
  * **Part 3 Suno Style (`178/200`):** `Majestic symphonic classical hip-hop anthem, sweeping orchestra strings, cello, French horns, timpani and choir fused with crisp hip-hop drums and soaring rap-duet vocals, 96 BPM`

### 3.3. Primed Narrative Blueprint: Episode 04 (`BIOME-10` — Walkable Mixed-Use Street: Capitol Hill · Pinheiros · Plateau–Mile End)

* **Territory Parallels:**
  * **US / WA (`en-us`):** **Capitol Hill (Pike/Pine & 15th Ave E), Seattle, WA** (3–5 story brick courtyard walk-ups over ground-floor bakeries, indie bookshops, cafés & acoustic spaces · `NBIOME-07`).
  * **Brasil (`pt-br`):** **Pinheiros (Rua dos Pinheiros / Fradique Coutinho), São Paulo, SP** (2–6 story *prédinhos* without elevators, *sobrados*, tree-lined *calçadas*, corner *padarias*, bookshops & craft ateliers · `NBIOME-01` Alto Tietê).
  * **Québec (`fr-ca`):** **Plateau-Mont-Royal / Mile End / Villeray, Montréal, QC** (3-story exterior-stair *plexes*, 4–5 story corner walk-ups, *ruelles vertes* & neighborhood bakeries/print shops · `NBIOME-06`).
* **Three-Part Narrative Arc:**
  1. **Part 1 (`04.1` *The Birth* / *O Nascimento* / *La Naissance*):** **5 friends** spanning upstairs flats and precarious ground-floor shops—including **1 committed steward** (e.g., third-wave bakery/café baker watching triple-net lease hikes crush their block) and **1 openly disinterested burned-out freelance barista/designer** who rolls his eyes at collectives yet carries flour sacks anyway—crushed by commercial rent tripling, Airbnb hollowing out walk-up apartments, delivery app vans blocking crosswalks, and late-night bar noise vs. kids sleeping above. After **Oasis** snaps open a walkable main-street voxel block, they pool a **`TIER_1_MINIMAL_SPROUT_5X`** (`3-of-5`) across five walk-up flats and storefronts—booting `Gamma` corner sourdough/bulk pantry jars, `Lambda` unamplified backyard/salon press nights, `Nu` coat-mending, `Alpha` sidewalk repair bench, and `Psi` nocturnal acoustic balance (`480 cB` day shop / `350 cB` upstairs after `22:00`) -> skeptic sees neighbors rescue a beloved bookshop without debt and asks how to shield the storefront's outward commerce on Layer 7!
  2. **Part 2 (`04.2` *The Quiet Revolution* / *A Revolução Silenciosa* / *La Révolution Silencieuse*):** Forming a mixed-use commercial-residential `Epsilon` carapace (`VLAN 40`, `Zero Exchange Rate` `Phi_t -> 0`), upgrading to **`TIER_2_COOLING_CHAMBER` + `Alpha` Blueprint 4** waste heat warming bakery dishwashers and upstairs showers, converting sidewalk delivery vans to `Beta` cargo-trike hubs, securing mixed-use `CLT` / `TTC` / `FUS` leases, and connecting via ***The Threshold Lens*** (`/l6/zero/home`) with the **Ep. 02 tower**, **Ep. 03 horizontal block/favela**, **`BIOME-04` maker warehouse**, and **`BIOME-05` grain/produce farms** into a rich **`R3` watershed**.
  3. **Part 3 (`04.3` *A New Legacy* / *Um Novo Legado* / *Un Nouvel Héritage*):** Crossing Omega (`D_t <= 200 bp`), enduring urban heat domes/ice storms/smoke inside `R4` (`bunkerIsolationismBanned == true`), sharing cultural/culinary surpluses along `R5` corridors (`500 bp` Cultural Ballast Floor), lighting **`R6` Planetary Lighthouses** exporting walkable mixed-use street-guild packs globally, and looking toward the **Episode 05 Mega-Towers** looming down the avenue!
* **3-Movement Musical Arc (`04.1.music.m4a` -> `04.2.music.m4a` -> `04.3.music.m4a`):**
  * **EN `04.1` Suno Style (`175/200`):** `Melancholic Seattle indie-folk post-punk, 92 BPM, chiming rain-washed clean electric guitar, upright piano, steady bassline, wistful alto and baritone harmonies, urban evening`
  * **EN `04.2` Suno Style (`178/200`):** `Warm upbeat indie-funk street-market groove, 108 BPM, pocket bassline, bright analog brass section, crisp guitar stabs, acoustic drums, joyful neighborhood male and female vocals`
  * **EN `04.3` Suno Style (`175/200`):** `Anthemic chamber-indie symphonic soul, 100 BPM, lush string quartet and cello, soaring French horns, warm acoustic guitar, celebratory choir and lead vocals, hopeful dawn feel`

### 3.4. Primed Narrative Blueprint: Episode 05 (`BIOME-01/02` — Urban Core Mega-Towers: 25–40+ Story Multi-Tower High-Density Complex)

* **Territory Parallels:**
  * **US / WA (`en-us`):** **Belltown / Denny Triangle / South Lake Union, Seattle, WA** (35-story glass-and-concrete multi-tower residential complex with dead ground-floor retail podium · `NBIOME-07`).
  * **Brasil (`pt-br`):** **Centro / República / Barra Funda, São Paulo, SP** (30–40-story *Mega-Condomínio-Clube* housing 1,500+ residents across 3 towers · `NBIOME-01` Alto Tietê).
  * **Québec (`fr-ca`):** **Griffintown / Centre-Ville, Montréal, QC** (28–38-story glass condo-rental megablock · `NBIOME-06`/`09`).
* **Three-Part Narrative Arc:**
  1. **Part 1 (`05.1` *The Birth* / *O Nascimento*):** **5 friends** across floors 7 to 34—at least **1 committed steward** and **1 disinterested skeptic** who lives on DoorDash/iFood and refuses HOA meetings—trapped in anonymous high-rise isolation, toxic 400-person building WhatsApp/Slack wars, dead elevator blackouts, and soaring HOA/condo fees. After playing **Oasis**, they deploy a **`TIER_1_MINIMAL_SPROUT_5X`** kit (`3-of-5`) linked through vertical telecom risers (`Epsilon`), launching `Gamma` sky-pantry tiffins, `Delta` camera-free play pods, `Psi` targetless ambient norm nudges silencing building-chat toxicity, and `Upsilon` battery-backed elevator & upper-floor emergency water headers until even the skeptic turns -> hook into Layer 7 labor export.
  2. **Part 2 (`05.2` *The Quiet Revolution* / *A Revolução Silenciosa*):** Converting vacant ground-floor retail podiums into a **`Scenario Epsilon` coworking & compute carapace** (`VLAN 40` / `Zero Exchange Rate`) and scaling Scenario Zero to **`TIER_3_ECOLOGICAL_CEILING_CASCADE`** (`<= 100 kW` cap—*"no going up before going wide"*!), using the mega-complex's **community swimming pool, radiant elder floors (`Phi`), and DHW** as the 3-stage hydronic thermal sink (`Alpha` Blueprint 4)! Replaces lobby facial-recognition turnstiles with a `24 h` **Non-Ostensive Tea Hearth (`Psi`)**. Through ***The Threshold Lens*** (`/l6/zero/home`), the mega-towers peer directly with the **downtown favela (`Ep. 03`)**, **walkable mixed-use street (`Ep. 04`, `BIOME-10`)**, **mid-rise tower (`Ep. 02`)**, **industrial warehouses (`BIOME-04`)**, and **peri-urban farms (`BIOME-05`)**, creating a massive **`R3` urban-watershed engine**.
  3. **Part 3 (`05.3` *A New Legacy* / *Um Novo Legado*):** Crossing `D_t <= 200 bp` via cooperative/CLT/`FUS` condo buyouts and `Phi_t = 0` endowments, federating horizontally (never scaling vertically past `100 kW` per site!) across **`R4` bioregions** and **`R5` continental rail/sail corridors**, and illuminating **`R6` Planetary Lighthouses** from the top of emancipated urban skylines!
* **3-Movement Musical Arc (`05.1.music.m4a` -> `05.2.music.m4a` -> `05.3.music.m4a`):**
  * **Part 1 Suno Style (`162/200`):** `Cold nocturnal urban synthwave and concrete trip-hop, moody analog bass pulses, glassy arpeggios, sparse crisp breakbeat, detached melancholic duet vocals, 92 BPM`
  * **Part 2 Suno Style (`168/200`):** `Kinetic nu-disco and electro-funk tower-podium groove, slap bassline, bright analog brass synths, crisp four-on-the-floor drums, energetic collaborative vocals, 114 BPM`
  * **Part 3 Suno Style (`153/200`):** `Radiant futuristic orchestral electronica, sweeping cinema strings, soaring French horns, shimmering modular arpeggios, triumphant chorus vocals, 112 BPM`

---

## 4. Storytelling Tone, Privacy & Production Standards

1. **Epic Yet Intimate:** Tell big civilizational transformations through the kitchen tables, elevators, freight docks, porches, and riverbanks of real people—especially protecting the voiceless (infants, elders, exhausted caregivers, newcomers, future generations, and wild creatures).
2. **Privacy-by-Non-Existence (`R0_INTERIOR_DARK`):** Whenever *The Threshold Lens* (`/l6/zero/home`) or any Layer 6 lens appears, emphasize that smartphones hold **zero permanent flash storage** (`smartphonePermanentStorageForbidden == true`) and personal care/sleep/body data never exists inside shared ledgers.
3. **Duration & NotebookLM Discipline:**
   * Upload **only 1 `.source.pack.md` file** per NotebookLM notebook.
   * Paste the **Compact Prompt (`< 500 chars`)** into **Customize** (`Long` for EN Ep 01; `Default` `~18–25 min` for PT-BR/FR-CA `01a`/`01b` and all `XX.1`/`XX.2`/`XX.3` parts).
   * Follow [`EPISODE_TEMPLATE.md`](./EPISODE_TEMPLATE.md) before authoring Episodes 02–12.

---

## 5. Localized Production Indexes & Authoring Template

* **Reusable 3-Part Biome Template:** [`EPISODE_TEMPLATE.md`](./EPISODE_TEMPLATE.md)
* **Português — Brasil (`pt-br` · 41 Planned Packs, 1 Intro Theme & 40 Closing Songs):** [`pt-br/README.md`](./pt-br/README.md)
* **Français — Québec & Canada (`fr-ca` · 41 Planned Packs, 1 Intro Theme & 40 Closing Songs):** [`fr-ca/README.md`](./fr-ca/README.md)

---

## 6. English Production Catalog & Status Tracker (40 Planned Source Packs, 1 Shared Intro Theme + 40 Closing/Bridge Songs)

| File | Episode & Part | Built Biome & US/WA Anchor | Status | Episode Bookend Audio (`00.intro` Open -> Part Close/Bridge) |
| :--- | :--- | :--- | :---: | :--- |
| — | **Season 4 Opening Bumper (`S04 Intro`)** — Plays at `00:00` of every episode before NotebookLM hosts begin | All Season 4 Feeds (`~15–20 s`) | **Ready for Gemini & Suno** | `00.intro.music.m4a` (*"Radio Lambda: From Zero to Freedom (Season 4 Intro Theme)"*) |
| [`01.source.pack.md`](./episodes/01.source.pack.md) | **S04E01 Overture** — From Zero to Freedom (Legacy Tragedy, Stack, 25 Scenarios & Biomes Plan) | All `BIOME-01`..`12` × `NBIOME-01`..`12` | **Ready for NotebookLM** | `01.music.m4a` (*"From Zero to Freedom"*) |
| [`02.1.source.pack.md`](episodes/02.1.source.pack.md) | **S04E02.1** — The Birth (*Twelve Floors of Concrete, Oasis & Behind-the-TV Seed Kit*) | `BIOME-01` · Seattle First Hill, WA (`NBIOME-07`) | **Ready for NotebookLM** | `02.1.music.m4a` (*Twelve Floors of Rain*) |
| [`02.2.source.pack.md`](episodes/02.2.source.pack.md) | **S04E02.2** — The Quiet Revolution (*Layer 7 Carapace, Warm Showers & Duwamish R3*) | `BIOME-01` · Seattle First Hill, WA (`NBIOME-07`) | **Ready for NotebookLM** | `02.2.music.m4a` (*Light Across the Skyline*) |
| [`02.3.source.pack.md`](episodes/02.3.source.pack.md) | **S04E02.3** — A New Legacy (*Omega Horizon, R4–R5 Corridors & R6 Lighthouses*) | `BIOME-01` · Seattle First Hill, WA (`NBIOME-07`) | **Ready for NotebookLM** | `02.3.music.m4a` (*Skyline of Lighthouses*) |
| [`03.1.source.pack.md`](episodes/03.1.source.pack.md) | **S04E03.1** — The Birth (*Red Tape on the Porch, Dual Extortion & Scenario Mu*) | `BIOME-02` · Seattle CD / Rainier Valley & Tacoma, WA (`NBIOME-07`) | **Ready for NotebookLM** | `03.1.music.m4a` (*Red Tape on the Porch*) |
| [`03.2.source.pack.md`](episodes/03.2.source.pack.md) | **S04E03.2** — The Quiet Revolution (*Mu Layer 7 Engine, Anti-Caste & Duwamish R3*) | `BIOME-02` · Seattle CD / Rainier Valley & Tacoma, WA (`NBIOME-07`) | **Ready for NotebookLM** | `03.2.music.m4a` (*Brass & Alley Groove*) |
| [`03.3.source.pack.md`](episodes/03.3.source.pack.md) | **S04E03.3** — A New Legacy (*CLT Land Liberation, < 150 km Loops & R6 Lighthouses*) | `BIOME-02` · Seattle CD / Rainier Valley & Tacoma, WA (`NBIOME-07`) | **Ready for NotebookLM** | `03.3.music.m4a` (*Symphony of the Alley*) |
| [`04.1.source.pack.md`](episodes/04.1.source.pack.md) | **S04E04.1** — The Birth (*"For Lease" on Pine Street, Walk-Ups & Lightwell Seed Kit*) | `BIOME-10` · Seattle Capitol Hill, WA (`NBIOME-07`) | **Ready for NotebookLM** | `04.1.music.m4a` (*For Lease on Pine Street*) |
| [`04.2.source.pack.md`](episodes/04.2.source.pack.md) | **S04E04.2** — The Quiet Revolution (*Storefront Carapace, Waste-Heat Sinks & R3 Commons*) | `BIOME-10` · Seattle Capitol Hill, WA (`NBIOME-07`) | **Ready for NotebookLM** | `04.2.music.m4a` (*Brass on the Sidewalk*) |
| [`04.3.source.pack.md`](episodes/04.3.source.pack.md) | **S04E04.3** — A New Legacy (*Omega Street, 500 bp Cultural Ballast & R6 Corner Beacons*) | `BIOME-10` · Seattle Capitol Hill, WA (`NBIOME-07`) | **Ready for NotebookLM** | `04.3.music.m4a` (*Festival of the Open Street*) |
| [`05.1.source.pack.md`](episodes/05.1.source.pack.md) | **S04E05.1** — The Birth (*Thirty-Five Floors of Glass, Condo-Slack & Riser Seed Kit*) | `BIOME-01/02` · Seattle Belltown / SLU, WA (`NBIOME-07`) | **Ready for NotebookLM** | `05.1.music.m4a` (*Thirty-Five Floors of Glass*) |
| [`05.2.source.pack.md`](episodes/05.2.source.pack.md) | **S04E05.2** — The Quiet Revolution (*Podium Carapace, Tier 3 <= 100 kW Pool & R3*) | `BIOME-01/02` · Seattle Belltown / SLU, WA (`NBIOME-07`) | **Ready for NotebookLM** | `05.2.music.m4a` (*Podium in Motion*) |
| [`05.3.source.pack.md`](episodes/05.3.source.pack.md) | **S04E05.3** — A New Legacy (*Horizontal Federation, Storm Refuge & R6 Skyline Beacons*) | `BIOME-01/02` · Seattle Belltown / SLU, WA (`NBIOME-07`) | **Ready for NotebookLM** | `05.3.music.m4a` (*Beacons Above the Clouds*) |
| [`06.1.source.pack.md`](episodes/06.1.source.pack.md) | **S04E06.1** — The Birth (*Six Feet of Cedar, Five Lawns & Solar Courtyard*) | `BIOME-03` · Olympia / Bothell, WA (`NBIOME-07`) | **Ready for NotebookLM** | `06.1.music.m4a` (*Six Feet of Cedar*) |
| [`06.2.source.pack.md`](episodes/06.2.source.pack.md) | **S04E06.2** — The Quiet Revolution (*Backyard 48V DC Ring, Garage Carapace & R3*) | `BIOME-03` · Olympia / Bothell, WA (`NBIOME-07`) | **Ready for NotebookLM** | `06.2.music.m4a` (*Fences Coming Down*) |
| [`06.3.source.pack.md`](episodes/06.3.source.pack.md) | **S04E06.3** — A New Legacy (*Omega Courtyard, Ice-Storm Bathhouse & R6 Beacon*) | `BIOME-03` · Olympia / Bothell, WA (`NBIOME-07`) | **Ready for NotebookLM** | `06.3.music.m4a` (*Courtyard of the Watershed*) |
| [`07.1.source.pack.md`](episodes/07.1.source.pack.md) | **S04E07.1** — The Birth (*Cold Brick, Silent Crane & Two-Person Pour Locks*) | `BIOME-04` · Seattle Georgetown/SoDo, WA (`NBIOME-07`) | **Ready for NotebookLM** | `07.1.music.m4a` (*Cold Brick, Silent Crane*) |
| [`07.2.source.pack.md`](episodes/07.2.source.pack.md) | **S04E07.2** — The Quiet Revolution (*Solar Noon Crucible, Sand Batteries & R3*) | `BIOME-04` · Seattle Georgetown/SoDo, WA (`NBIOME-07`) | **Ready for NotebookLM** | `07.2.music.m4a` (*Solar Noon Crucible*) |
| [`07.3.source.pack.md`](episodes/07.3.source.pack.md) | **S04E07.3** — A New Legacy (*60 Days Off-Grid, R4 Forge & Smokestack Lighthouse*) | `BIOME-04` · Seattle Georgetown/SoDo, WA (`NBIOME-07`) | **Ready for NotebookLM** | `07.3.music.m4a` (*Smokestack of Light*) |
| [`08.1.source.pack.md`](episodes/08.1.source.pack.md) | **S04E08.1** — The Birth (*Rain on the Barbed Wire, Keyline & Feed Bin Kit*) | `BIOME-05` · Skagit / Snoqualmie Valley, WA (`NBIOME-07`) | **Ready for NotebookLM** | `08.1.music.m4a` (*Rain on the Barbed Wire*) |
| [`08.2.source.pack.md`](episodes/08.2.source.pack.md) | **S04E08.2** — The Quiet Revolution (*Agrivoltaics, Milk-Runs & R3 Bridge*) | `BIOME-05` · Skagit / Snoqualmie Valley, WA (`NBIOME-07`) | **Ready for NotebookLM** | `08.2.music.m4a` (*Valley Milk-Run*) |
| [`08.3.source.pack.md`](episodes/08.3.source.pack.md) | **S04E08.3** — A New Legacy (*60 Days Zero-NPK, R4 Corridors & Tower Beacon*) | `BIOME-05` · Skagit / Snoqualmie Valley, WA (`NBIOME-07`) | **Ready for NotebookLM** | `08.3.music.m4a` (*Watershed Between Worlds*) |
| [`09.1.source.pack.md`](episodes/09.1.source.pack.md) | **S04E09.1** — The Birth (*Dust on the Hardpan, Leaky Weirs & Bolt Shelf Kit*) | `BIOME-06` · Methow / Okanogan Highlands, WA (`NBIOME-08`/`10`) | **Ready for NotebookLM** | `09.1.music.m4a` (*Dust on the Hardpan*) |
| [`09.2.source.pack.md`](episodes/09.2.source.pack.md) | **S04E09.2** — The Quiet Revolution (*Biodigesters, CLT & R3 Aquifer Sponge*) | `BIOME-06` · Methow / Okanogan Highlands, WA (`NBIOME-08`/`10`) | **Ready for NotebookLM** | `09.2.music.m4a` (*Sponge of the High Plains*) |
| [`09.3.source.pack.md`](episodes/09.3.source.pack.md) | **S04E09.3** — A New Legacy (*60 Days Off-Diesel, Megafire Aid & Silo Beacon*) | `BIOME-06` · Methow / Okanogan Highlands, WA (`NBIOME-08`/`10`) | **Ready for NotebookLM** | `09.3.music.m4a` (*Cradle of the Waters*) |
| [`10.1.source.pack.md`](episodes/10.1.source.pack.md) | **S04E10.1** — The Birth (*Rust on the Bandsaw, Chains Locker & 800 bp Wood*) | `BIOME-11` · Olympic / Darrington, WA (`NBIOME-07`+`10`) | **Ready for NotebookLM** | `10.1.music.m4a` (*Rust on the Bandsaw*) |
| [`10.2.source.pack.md`](episodes/10.2.source.pack.md) | **S04E10.2** — The Quiet Revolution (*Gravity Cableways, Solar Kilns & R3*) | `BIOME-11` · Olympic / Darrington, WA (`NBIOME-07`+`10`) | **Ready for NotebookLM** | `10.2.music.m4a` (*Solar Kiln & Sitka Song*) |
| [`10.3.source.pack.md`](episodes/10.3.source.pack.md) | **S04E10.3** — A New Legacy (*60 Winter Days, -4 C Streams & Treaty Threshold*) | `BIOME-11` · Olympic / Darrington, WA (`NBIOME-07`+`10`) | **Ready for NotebookLM** | `10.3.music.m4a` (*Cathedral of the Second Growth*) |
| [`11.1.source.pack.md`](episodes/11.1.source.pack.md) | **S04E11.1** — The Birth (*Cedar Smoke, Bentwood Chest & Air-Gapped Shield*) | `BIOME-12` · Olympic Coast Treaty (`NBIOME-07`+`10`) | **Ready for NotebookLM** | `11.1.music.m4a` (*Before the Maps Were Drawn*) |
| [`11.2.source.pack.md`](episodes/11.2.source.pack.md) | **S04E11.2** — The Quiet Revolution (*VLAN 40 Escrow, Pi Compacts & Dual Vault*) | `BIOME-12` · Olympic Coast Treaty (`NBIOME-07`+`10`) | **Ready for NotebookLM** | `11.2.music.m4a` (*Canoe of the Living Shield*) |
| [`11.3.source.pack.md`](episodes/11.3.source.pack.md) | **S04E11.3** — A New Legacy (*>= 8,000 bp Pump, R5 Solidarity & Delta Tide*) | `BIOME-12` · Olympic Coast Treaty (`NBIOME-07`+`10`) | **Ready for NotebookLM** | `11.3.music.m4a` (*Rivers of the Sky*) |
| [`12.1.source.pack.md`](episodes/12.1.source.pack.md) | **S04E12.1** — The Birth (*Salt on the Bilge Pump, Flare Box & Bronze*) | `BIOME-07` · San Juan / Port Townsend, WA (`NBIOME-12`+`07`) | **Ready for NotebookLM** | `12.1.music.m4a` (*Salt on the Bilge Pump*) |
| [`12.2.source.pack.md`](episodes/12.2.source.pack.md) | **S04E12.2** — The Quiet Revolution (*35 kJ Sail-Cats, Clinic-Boat & R3*) | `BIOME-07` · San Juan / Port Townsend, WA (`NBIOME-12`+`07`) | **Ready for NotebookLM** | `12.2.music.m4a` (*Canvas & Copper Tide*) |
| [`12.3.source.pack.md`](episodes/12.3.source.pack.md) | **S04E12.3** — A New Legacy (*King-Tide Surge, Omicron & Salish Lighthouse*) | `BIOME-07` · San Juan / Port Townsend, WA (`NBIOME-12`+`07`) | **Ready for NotebookLM** | `12.3.music.m4a` (*Lantern of the Salish Sea*) |
| [`13.1.source.pack.md`](episodes/13.1.source.pack.md) | **S04E13.1** — The Birth (*Cracked Clay, Welding Tube & Sand Dams*) | `BIOME-08` · Yakima Basin, WA (`NBIOME-08`/`04`) | **Ready for NotebookLM** | `13.1.music.m4a` (*Cracked Clay & Dust*) |
| [`13.2.source.pack.md`](episodes/13.2.source.pack.md) | **S04E13.2** — The Quiet Revolution (*Noon Crucible, Ice Banks & R3*) | `BIOME-08` · Yakima Basin, WA (`NBIOME-08`/`04`) | **Ready for NotebookLM** | `13.2.music.m4a` (*Crucible of Noon*) |
| [`13.3.source.pack.md`](episodes/13.3.source.pack.md) | **S04E13.3** — A New Legacy (*47 C Heat Dome, Heliostat & Caravans*) | `BIOME-08` · Yakima Basin, WA (`NBIOME-08`/`04`) | **Ready for NotebookLM** | `13.3.music.m4a` (*Water Beneath the Sand*) |
| [`14.1.source.pack.md`](episodes/14.1.source.pack.md) | **S04E14.1** — The Birth (*No Diesel in the Mud, Amp Case & 6h Camp*) | `BIOME-09` · Cascades Caravan (`NBIOME-10`/`07`/`12`) | **Ready for NotebookLM** | `14.1.music.m4a` (*No Diesel in the Mud*) |
| [`14.2.source.pack.md`](episodes/14.2.source.pack.md) | **S04E14.2** — The Quiet Revolution (*Retrofit Swarms, Rich Soil & R3*) | `BIOME-09` · Cascades Caravan (`NBIOME-10`/`07`/`12`) | **Ready for NotebookLM** | `14.2.music.m4a` (*Six Hours to Standing*) |
| [`14.3.source.pack.md`](episodes/14.3.source.pack.md) | **S04E14.3** — A New Legacy (*Mega-Crisis, Punk Finale & 12 R6 Beacons*) | `BIOME-09` · Cascades Caravan (`NBIOME-10`/`07`/`12`) | **Ready for NotebookLM** | `14.3.music.m4a` (*Burn the Fence, Light the World*) |

---

## 7. English Quick-Copy NotebookLM Prompt (`< 500 chars`) & Suno Style (`< 200 chars`)

### `00.intro.music.m4a` — Season 4 Opening Intro Theme (`~15–20 sec` · Opens Every Episode)

* **Option 1: One-Shot Gemini Prompt:**
```text
Generate a short, intimate 15-to-20-second podcast intro jingle at 104 BPM (opens every episode of Radio Lambda Season 4 before the hosts speak). Keep it grounded and warm rather than grandiose: begin with quiet fingerpicked acoustic guitar, build smoothly with a warm cello and soft brushed-percussion crescendo into an understated, inviting male and female duet (Theo and Maya), and resolve with a clean acoustic chord fade. Lyrics:
[Short Warm Intro: quiet fingerpicked acoustic guitar, gentle cello crescendo]
[Hook — Warm Intimate Male & Female Duet, Gentle Swell]
Five friends, one table, a light through the door
Radio Lambda—Season Four
From zero to freedom
[Clean Soft Ending: warm acoustic chord and cello swell fade]
```
* **Option 2: Suno (Custom Mode):**
  * **Style of Music (`182/200` chars):** `Short 15-second intimate podcast intro jingle, 104 BPM, quiet acoustic guitar building in a warm cello and brushed percussion crescendo, cozy understated male female duet, clean fade`
  * **Lyrics Box:** Use the compact `[Short Warm Intro]` .. `[Clean Soft Ending]` block inside Option 1 above.
  * **Short-Duration Tip:** Toggle **Instrumental** (or leave Lyrics blank) for an optional `~12–15 s` vocal-free bed; if Suno extends past `25 s`, trim cleanly right after the `[Clean Soft Ending]` swell.

### `01.source.pack.md` — S04E01 Overture: From Zero to Freedom (`476 chars`)
```text
You are Theo & Maya opening Radio Lambda Season 4 Ep 01 Overture (Long): From Zero to Freedom. Cover 4 Acts unhurriedly: (1) Legacy tragedy from Preface & Ch 1 of The Sovereign Stack (Physics of Exhaustion, Historical Rupture, One Ring vs Centering Arch); (2) 7-Layer Stack, Threshold Lens, Seed Kit & fast tour of 25 Scenarios; (3) 9 Built Biomes x 12 Natural Biomes across WA, Brasil & Quebec; (4) 3-part Season 4 arc (Birth, Quiet Revolution, New Legacy) to R6 Lighthouses.
```
- **Suno Style (`181/200`):** `Cinematic progressive symphonic folk-rock overture, driving acoustic guitar, warm French horns, soaring cello, hand percussion, analog synth pads, epic male and female duet, 106 BPM`

### `02.1.source.pack.md` — BIOME-01 Part 1: The Birth (`446/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E02 Part 1 (The Birth). Tell how five Seattle apartment neighbors (Elena, skeptical courier Marcus, Priya, dad Mateo, Auntie June) escape concrete isolation after Oasis sparks a Tier 1 Seed Kit pool (Marcus hides his behind his TV), booting Zero, Epsilon riser fiber, the zero-storage Threshold Lens, Gamma tiffins, Delta+Phi play pods, and Sigma latches—until Marcus asks how to export labor safely.
```
- **Suno Style (`178/200`):** `Lo-fi concrete soul, 86 BPM, warm dusty Rhodes electric piano, muted deep bass, brushed snare, subtle rain vinyl crackle, intimate alto and baritone soul duet, rainy urban groove`

### `02.2.source.pack.md` — BIOME-01 Part 2: The Quiet Revolution (`484/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E02 Part 2 (The Quiet Revolution). Follow our five Seattle apartment friends as they stop merely cutting grocery costs and build an outward Layer 7 carapace (Subchapter T co-op, VLAN 40, Zero Exchange Rate), upgrade to Tier 2 nodes heating lobby showers, and discover sister BIOME-04/05/02 nodes via the zero-storage Threshold Lens to form a Duwamish R3 watershed—solving REIT pressure, utility friction, and elevator limits toward Omega.
```
- **Suno Style (`165/200`):** `Warm urban jazz-hop, 94 BPM, walking upright bass, crisp Rhodes chords, lyrical muted trumpet, punchy acoustic boom-bap drums, uplifting soulful female and male duet`

### `02.3.source.pack.md` — BIOME-01 Part 3: A New Legacy (`466/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E02 Part 3 (A New Legacy). Trace Aldercrest crossing Omega (D_t <= 200 bp, 10,000 bp Tax Endowment, 60-day islanded drill, < 100 ms l6_l7.sock wipe, striking the carapace) and uniting Puget Sound watersheds into R4. Cover wildfire smoke and tremor shocks, resolving resource friction via Psi 0x01 truth and Graceful Fission, opening R5 rail/sail corridors, lighting R6 optical Lighthouses, and teasing Ep. 03 (BIOME-02).
```
- **Suno Style (`166/200`):** `Symphonic neo-soul anthem, 98 BPM, soaring cello and orchestral strings, warm Rhodes chords, deep sub-bass, triumphant brass swells, luminous alto baritone choir duet`

### `03.1.source.pack.md` — BIOME-02 Part 1: The Birth (`461/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E03 Part 1 (The Birth). Tell the unvarnished story of five Seattle alley neighbors (Nadia, welder Devon, Pops Ray facing demolition, cleaner Keisha, salvager Samir) crushed by sweeps, bleach wages, dual extortion, overdose stigma, and teens facing adult courts—until Oasis sparks a Tier 1 Seed Kit where Mu (UDDT, 72h compost, soap), Xi shade, Chi zero-police naloxone/R0 care, and Psi amber hearths break the vise.
```
- **Suno Style (`183/200`):** `Tragic stark 90s boom-bap rap, 86 BPM, slow heavy dusty drums, mournful minor-key piano loop, deep sub-bass, gritty vinyl crackle, raw conscious female and male rap duet, Seattle rain`

### `03.2.source.pack.md` — BIOME-02 Part 2: The Quiet Revolution (`494/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E03 Part 2 (The Quiet Revolution). Follow Cedar Alley wrapping Scenario Mu inside a Subchapter T co-op (VLAN 40, Zero Exchange Rate) to flip demolition fees and capture cleaning margins via anti-caste Chi sanitation. Watch Chi add anonymous drug checking (k >= 5), unlocked MAT, Sigma shame-free care, and externally facing Psi Restorative Justice diverting teens away from adult courts—linking Ep. 02's tower, SoDo and Skagit into R3 toward Omega.
```
- **Suno Style (`176/200`):** `Vibrant hip-hop and brass street soul fusion, 98 BPM, punchy boom-bap drums locked with live trombone, trumpet stabs, tambourine, acoustic guitar chop, joyful rap and soul duet`

### `03.3.source.pack.md` — BIOME-02 Part 3: A New Legacy (`451/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E03 Part 3 (A New Legacy). Trace Cedar Alley crossing Omega (D_t <= 200 bp, CLT permanent land, 10,000 bp Endowment, 60-day islanded drill, < 100 ms wipe, < 150 km Mu loops) into R4 Puget Sound. Cover floods and smoke, Psi 0x01 truth + Graceful Fission, zero-stigma Chi harm reduction ending fatal overdoses, diverted teens graduating as paid Kappa crafters, R6 justice Lighthouses, and Ep. 04 (BIOME-10).
```
- **Suno Style (`188/200`):** `Majestic symphonic classical hip-hop anthem, 96 BPM, sweeping orchestra strings, cello, French horns, timpani, soaring choir fused with crisp boom-bap hip-hop drums and triumphant rap duet`

### `04.1.source.pack.md` — BIOME-10 Part 1: The Birth (`495/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E04 Part 1 (The Birth). Tell the bittersweet Capitol Hill story of five neighbors in 4-story brick walk-ups over storefronts (baker Hannah, burned-out barista/designer Owen, bookbinder Mr. Takahashi, mom Rosa, repair tinkerer Caleb) squeezed by triple-net leases, Airbnbs, and upstairs bar bass—until Oasis sparks a Tier 1 Seed Kit booting lightwell fiber, zero-storage Threshold Lens, Gamma bakehouse, Lambda press, Xi baffles, and Psi quiet hours.
```
- **Suno Style (`175/200`):** `Melancholic Seattle indie-folk post-punk, 92 BPM, chiming rain-washed clean electric guitar, upright piano, steady bassline, wistful alto and baritone harmonies, urban evening`

### `04.2.source.pack.md` — BIOME-10 Part 2: The Quiet Revolution (`494/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E04 Part 2 (The Quiet Revolution). Follow our Capitol Hill walk-up crew building a Subchapter T storefront carapace (VLAN 40, Zero Exchange Rate), upgrading to Tier 2 nodes heating bakery dishwashers and upstairs showers, swapping delivery vans for Beta cargo trikes, and peering via zero-storage Threshold Lens with Ep. 02's tower, Ep. 03's Cedar Alley (Mu organics!), BIOME-04 and BIOME-05 in an R3 watershed—stopping Airbnb buyouts toward Omega.
```
- **Suno Style (`178/200`):** `Warm upbeat indie-funk street-market groove, 108 BPM, pocket bassline, bright analog brass section, crisp guitar stabs, acoustic drums, joyful neighborhood male and female vocals`

### `04.3.source.pack.md` — BIOME-10 Part 3: A New Legacy (`492/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E04 Part 3 (A New Legacy). Trace Pine Street crossing Omega (D_t <= 200 bp, 10,000 bp Endowment, 60-day islanded drill, < 100 ms l6_l7.sock wipe) inside R4 Puget Sound. Cover heat-dome/smoke emergencies where storefronts open as public cooling hearths (no bunkers!), resolving grain/paper disputes via Psi 0x01 truth and Graceful Fission, R5 corridors with the 500 bp Cultural Ballast Floor, R6 Corner Lighthouses, and teasing Ep. 05 mega-towers.
```
- **Suno Style (`175/200`):** `Anthemic chamber-indie symphonic soul, 100 BPM, lush string quartet and cello, soaring French horns, warm acoustic guitar, celebratory choir and lead vocals, hopeful dawn feel`

### `05.1.source.pack.md` — BIOME-01/02 Part 1: The Birth (`490/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E05 Part 1 (The Birth). Tell the nocturnal story of five Seattle 35-story mega-tower neighbors (therapist Claire, cloud-engineer skeptic Viktor, elder violinist Mrs. Alvarez, HVAC tech Derrick, new mom Sora) trapped in biometric turnstiles, toxic condo-Slack shaming, and dead-elevator blackouts—until Oasis sparks a Tier 1 Seed Kit booting telecom-riser fiber, Psi targetless anti-Karen nudges, Gamma sky-tiffins, and Upsilon elevator backups.
```
- **Suno Style (`162/200`):** `Cold nocturnal urban synthwave and concrete trip-hop, moody analog bass pulses, glassy arpeggios, sparse crisp breakbeat, detached melancholic duet vocals, 92 BPM`

### `05.2.source.pack.md` — BIOME-01/02 Part 2: The Quiet Revolution (`478/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E05 Part 2 (The Quiet Revolution). Follow our 35-story Seattle tower crew converting empty retail podiums into an Epsilon coworking carapace (VLAN 40, Zero Exchange Rate), scaling to TIER_3_ECOLOGICAL_CEILING_CASCADE (<= 100 kW!) heating the pool, elder radiant floors and DHW, swapping turnstiles for a 24h Tea Hearth (Psi), and peering via Threshold Lens with Ep. 02, Ep. 03, Ep. 04 (BIOME-10), BIOME-04 and BIOME-05 toward Omega.
```
- **Suno Style (`168/200`):** `Kinetic nu-disco and electro-funk tower-podium groove, slap bassline, bright analog brass synths, crisp four-on-the-floor drums, energetic collaborative vocals, 114 BPM`

### `05.3.source.pack.md` — BIOME-01/02 Part 3: A New Legacy (`484/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E05 Part 3 (A New Legacy). Trace Meridian's 3 towers crossing Omega (D_t <= 200 bp, CLT/co-op buyout, 10,000 bp Tax Endowment, 60-day islanded drill, < 100 ms l6_l7.sock wipe) scaling horizontally (<= 100 kW cap!) into R4 Puget Sound. Cover windstorm/blackout triage where lobbies open as sanctuaries, Psi 0x01 truth and Graceful Fission, R5 rail/sail, R6 Skyline Lighthouses, and panning outward to Episode 06's suburban lots (BIOME-03).
```
- **Suno Style (`153/200`):** `Radiant futuristic orchestral electronica, sweeping cinema strings, soaring French horns, shimmering modular arpeggios, triumphant chorus vocals, 112 BPM`

### `06.1.source.pack.md` — BIOME-03 Part 1: The Birth (`480/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E06 Part 1 (The Birth). Follow five Seattle suburban cul-de-sac neighbors (horticulturist Grace, fence-guarding machinist skeptic Walt, commuter Tessa, nurse Omar, 81-year-old Grandma Ruth) isolated behind 6-foot cedar fences and car dependency—until Oasis's BIOME-03 Reference Baseline sparks a Tier 1 Seed Kit, garden trench fiber, dropping backyard fences into a solar courtyard, specialized garages, and Walt cutting his own gate.
```
- **Suno Style (`169/200`):** `Stark solo acoustic folk ballad, 84 BPM, intimate fingerpicked steel-string guitar, sparse upright bass notes, quiet cello sigh, weary warm baritone and alto duet vocals`

### `06.2.source.pack.md` — BIOME-03 Part 2: The Quiet Revolution (`481/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E06 Part 2 (The Quiet Revolution). Follow our five suburban neighbors building a Subchapter T garage carapace (VLAN 40, Zero Exchange Rate) to sell machined parts and joinery outward, wiring a 48 V / 380 V backyard DC microgrid plus Tier 2 heat warming Grandma Ruth's cedar bathhouse, peering via zero-storage Threshold Lens with BIOME-04/05 and city neighborhoods in an R3 watershed—and defeating HOA lawn & zoning suits toward Omega.
```
- **Suno Style (`167/200`):** `Joyful acoustic bluegrass barn-raising stomp, 116 BPM, driving guitar and upright bass, bright clawhammer banjo, fiery fiddle reels, lively vocal harmonies, sunny mood`

### `06.3.source.pack.md` — BIOME-03 Part 3: A New Legacy (`472/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E06 Part 3 (A New Legacy). Trace Alder Court crossing Omega (D_t <= 200 bp, CLT + UUNAA easement, 10,000 bp Tax Endowment, 60-day islanded drill, < 100 ms l6_l7.sock wipe) inside R4 Puget Sound. Cover ice-storm blackouts where suburbs open bathhouses and Keyline ponds (no bunkers!), urban land-use friction solved via Psi 0x01 truth and Graceful Fission, R5 rail/sail, R6 Courtyard Lighthouses, and teasing Ep. 07 (BIOME-04).
```
- **Suno Style (`177/200`):** `Symphonic barn-raising folk anthem, 104 BPM, soaring orchestra strings, warm cello, bright acoustic guitar, driving mandolin and fiddle swells, French horns, joyful choir vocals`

### `07.1.source.pack.md` — BIOME-04 Part 1: The Birth (`499/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E07 Part 1 (The Birth). Tell how five displaced industrial craftspeople in a 1924 Seattle Georgetown brick warehouse (machinist Nora, skeptical welder Frank, electronics tech Tariq, weaver Mei, soil chemist Jolene) escape brownfield ruin after Oasis unveils Epsilon's Hypervisor, pooling a Tier 1 Seed Kit (Frank hides his by his rod oven), booting XRF salvage, oyster-mushroom asphalt remediation, cork-lined loom bays, and two-person Theta pour locks.
```
- **Suno Style (`175/200`):** `Gritty industrial workshop pulse, 94 BPM, rhythmic metallic anvil and pipe percussion, brooding analog bass ostinato, muted tense electric guitar, gravelly weathered rock duet`

### `07.2.source.pack.md` — BIOME-04 Part 2: The Quiet Revolution (`485/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E07 Part 2 (The Quiet Revolution). Follow our Georgetown brick warehouse erecting a Subchapter T worker-co-op carapace (VLAN 40, union-floor wages straight to non-custodial R0 accounts, Zero Exchange Rate), running rooftop solar melts at 10-15h with Tier 2 sand-battery heat capture, Beta freight docks, Chi HPLC and Iota binderies—linking Ep. 02-06 and BIOME-05 in an R3 watershed via Threshold Lens and winning a CLT buyout toward Omega.
```
- **Suno Style (`167/200`):** `Motorik krautrock and synth-rock workshop groove, 118 BPM, relentless steady acoustic drums, bright analog sequencer bass, interlocking clean guitars, energetic vocals`

### `07.3.source.pack.md` — BIOME-04 Part 3: A New Legacy (`497/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E07 Part 3 (A New Legacy). Trace Duwamish Forge crossing Omega (D_t <= 200 bp, CLT brownfield, 10,000 bp Endowment, 60-day off-grid melt drill, < 100 ms l6_l7.sock wipe) as R4's clean specialty foundry (shutting out virgin mining). Cover storm triage casting municipal pump impellers (no bunkers!), rural fears solved via Psi 0x01 and Graceful Fission, R5 rail/sail Stage III kits, R6 Smokestack Lighthouse, and panning out to Ep. 08 farms (BIOME-05).
```
- **Suno Style (`168/200`):** `Monumental orchestral post-rock anthem, 106 BPM, soaring tremolo reverb guitars, sweeping orchestra strings, cello, French horns, deep timpani, luminous uplifting choir`

### `08.1.source.pack.md` — BIOME-05 Part 1: The Birth (`489/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E08 Part 1 (The Birth). Tell how five Washington peri-urban valley neighbors (dairy farmer Clara, broker-scarred skeptic Dale, forester Sonia, EV tech Micah, weaver-tanner Miriam) resist sprawl, spray drift, and middlemen after Oasis sparks a Tier 1 Seed Kit (Dale hides his in a tack-room grain bin), booting water-tower OpenWRT mesh, Keyline swales, 35-day silvopasture, Mother-Tree Sanctuary vetoes, solar kilns, and zero-PFAS tannery vats.
```
- **Suno Style (`170/200`):** `Stark rural Pacific Northwest acoustic ballad, 86 BPM, weathered fingerpicked dreadnought guitar, lone mournful fiddle, sparse upright bass, earthy baritone and alto duet`

### `08.2.source.pack.md` — BIOME-05 Part 2: The Quiet Revolution (`499/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E08 Part 2 (The Quiet Revolution). Follow our Skagit/Snoqualmie valley circle building a Subchapter T farm-and-craft carapace (CSA, VLAN 40, Zero Exchange Rate), raising agrivoltaic berry canopies, coppice wood-gas CHP and Tier 2 creamery heating, running Beta 2-4C cold-chain vans trading grain/flax for city Mu biochar and Georgetown bronze valves while bringing city kids out via Threshold Lens—and beating spray drift with a CLT buyout toward Omega.
```
- **Suno Style (`169/200`):** `Sunlit Pacific Northwest pastoral folk-rock, 114 BPM, driving acoustic guitar, bright fiddle and mandolin interplay, melodic electric bass, crisp drums, joyful harmonies`

### `08.3.source.pack.md` — BIOME-05 Part 3: A New Legacy (`490/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E08 Part 3 (A New Legacy). Trace Skagit/Snoqualmie crossing Omega (D_t <= 200 bp, CLT farmland, 10,000 bp Endowment, 60-day zero-NPK/zero-diesel drill, < 100 ms l6_l7.sock wipe, Phi Memorial Groves) stitching R4 forest-to-city corridors (>= 80% river flow). Cover mudslide food triage (no bunkers!), compost/yield trust solved via Psi 0x01 and Graceful Fission, R5 rail/sail, R6 Water-Tower Lighthouse, and heading to Ep. 09 ranches (BIOME-06).
```
- **Suno Style (`187/200`):** `Verdant chamber-orchestral pastoral progressive folk, 104 BPM, warm 12-string acoustic guitar, rich cello and chamber strings, noble French horns, subtle prog rhythm, radiant choir vocals`

### `09.1.source.pack.md` — BIOME-06 Part 1: The Birth (`484/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E09 Part 1 (The Birth). Follow five rural WA neighbors healing 420 ha compacted ranch land 90 km from town (Maren, skeptical mechanic Hank, paramedic Lydia, Rohan, Joanna) after Oasis unveils BIOME-06 Keyline sponges: Tier 1 Kit (Hank hides his by his bolt shelf), LoRa Sovereign Libraries, leaky-woody weirs, wildlife oases, plus Chi zero-police naloxone/withdrawal sanctuary in R0 pocket drives ending silent rural overdose abandonment.
```
- **Suno Style (`168/200`):** `Stark rural high-plains acoustic ballad, 84 BPM, weeping slide lap-steel guitar, spare parlor acoustic guitar, lonely harmonica, upright bass, aching baritone alto duet`

### `09.2.source.pack.md` — BIOME-06 Part 2: The Quiet Revolution (`484/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E09 Part 2 (The Quiet Revolution). Follow Benchland Ranch selling grain, wool, hides, and water credits via Subchapter T (VLAN 40, Zero Exchange Rate), running biodigesters, Tier 2 bathhouses, and electric rail links with Ep. 02-08 & BIOME-11. Watch Chi Montage 3 heal ignored rural addiction via anonymous rail-sent drug checking, unlocked MAT, Sigma Dual-Freeze Care Leave, animal grounding, Iota literacy, and CLT victory toward Omega.
```
- **Suno Style (`175/200`):** `Heartland folk-country stomp, 116 BPM, driving flatpicked acoustic guitar, bright clean twangy Telecaster, slapping upright bass, spirited fiddle and banjo, joyful duet chorus`

### `09.3.source.pack.md` — BIOME-06 Part 3: A New Legacy (`473/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E09 Part 3 (A New Legacy). Trace Benchland crossing Omega (D_t <= 200 bp, CLT, 10,000 bp Endowment, 60-day off-diesel drill, < 100 ms wipe) defending R4 aquifers (>= 80% flow, wildlife oases). Cover August megafire rescue (no bunkers!) quietly opening zero-shame Chi overdose/withdrawal sanctuary to ignored Legacy ranch hands, Psi 0x01 + Graceful Fission, R6 Silo Lighthouse beaming rural Chi guides, and Ep. 10 Forest Modern.
```
- **Suno Style (`171/200`):** `Sweeping orchestral prairie anthem, 102 BPM, expressive pedal-steel and acoustic guitar, lush symphonic strings, noble French horns, warm snare, triumphant uplifting choir`

### `10.1.source.pack.md` — BIOME-11 Part 1: The Birth (`484/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E10 Part 1 (The Birth). Follow five Olympic/Darrington ex-mill neighbors (luthier Kira, 3rd-gen sawyer skeptic Boone, micro-hydro tech Gabe, mycologist Linnea, Kigumi joiner Samson) reviving a dead logging town and fire-trap lots after Oasis unveils Eta's dormant winter-coppice cycles, pooling a Tier 1 Kit (Boone locks his with chainsaw chains), booting ridge LoRa libraries, Mother-Tree vetoes, biochar firebreaks, and 800 bp tonewood.
```
- **Suno Style (`176/200`):** `Haunting Pacific Northwest acoustic drone ballad, 86 BPM, bowed cello and baritone guitar drone, wooden cedar flute, sparse upright bass, weathered baritone and alto vocal duet`

### `10.2.source.pack.md` — BIOME-11 Part 2: The Quiet Revolution (`498/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E10 Part 2 (The Quiet Revolution). Follow our Darrington sawmill town forming a Subchapter T wood-and-luthiery carapace (VLAN 40, Zero Exchange Rate), recovering 50-65% gravity power on timber cableways, curing 1200/800 bp wood in solar kilns, warming snow-load bathhouses via Tier 2 CHP, peering via Threshold Lens with Ep. 02-09 and respecting BIOME-12 treaty neighbors—then beating a corporate REIT clear-cut via Community Forest Trust toward Omega.
```
- **Suno Style (`173/200`):** `Progressive mountain forest-folk, 114 BPM, interlocking 12-string and clean guitars, warm wooden marimba and cajon, fretless bass, dancing wooden flute, joyful vocal harmony`

### `10.3.source.pack.md` — BIOME-11 Part 3: A New Legacy (`488/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E10 Part 3 (A New Legacy). Trace Spruce Bend crossing Omega (D_t <= 200 bp, CLT forest, 10,000 bp Endowment, 60-day off-grid drill, < 100 ms wipe, local tonewood concert) cooling R4 salmon streams by 4 C. Cover crown-fire/mudslide rescue without bunkers (free Kigumi rebuild timber!), hydro/logging distrust settled via Psi 0x01 log tags and Graceful Fission, R5 rail/sail, R6 Lookout Lighthouse, and reverent entry to Ep. 11 (BIOME-12 FPIC).
```
- **Suno Style (`171/200`):** `Lush symphonic forest post-rock anthem, 104 BPM, pure Sitka acoustic guitar arpeggios, layered tremolo guitars, sweeping strings, alpine French horns, serene hopeful choir`

### `11.1.source.pack.md` — BIOME-12 Part 1: The Birth (`492/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E11 Part 1 (The Birth). Follow five Olympic Coast treaty community guardians (biologist Talia, skeptical Elder carver Cliff, LoRa tech Noah, nurse Naomi, oral archivist Jonah) choosing the Sovereign Stack strictly by Council FPIC consent as an anti-colonial shield: booting air-gapped Tier 1 boxes (Cliff locks his in a cedar chest), Iota Prior Art anti-biopiracy vaults, silent LoRa trespass alerts, and solar DC clinics honoring Elder medicine.
```
- **Suno Style (`175/200`):** `Grounded Pacific Northwest flute and earth drum ballad, 82 BPM, carved cedar flute, steady frame drum, deep cello drone, river rain texture, calm elder and youth unison vocals`

### `11.2.source.pack.md` — BIOME-12 Part 2: The Quiet Revolution (`493/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E11 Part 2 (The Quiet Revolution). Follow Cedar River Treaty Commons wrapping smoked salmon and cedar exports inside a non-colonial VLAN 40 Escrow (Phi_t = 0 inside), swapping smoky motors for silent solar canoes, and inverting Threshold Lens so Ep. 02-10 co-sign Scenario Pi Moisture-Shed Compacts! Hear sacred knowledge protected via a Dual-Vault Air-Gap as the Council vetoes Wall Street carbon offsets and smashes a pharma patent toward Omega.
```
- **Suno Style (`175/200`):** `Ceremonial coastal forest folk fusion, 108 BPM, carved cedar log percussion, acoustic 12-string guitar, warm fretless bass, soaring wooden cedar flute, resolute choral harmony`

### `11.3.source.pack.md` — BIOME-12 Part 3: A New Legacy (`490/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E11 Part 3 (A New Legacy). Follow Cedar River Treaty Commons crossing Omega (D_t <= 200 bp, 10,000 bp endowment, 60-day storm isolation, < 100 ms wipe) proving why >= 8,000 bp intact canopy protects Earth's 7,500 bp Biotic Pump cliff! Hear solar canoes rescue slide-marooned neighbors without bunkers, Psi 0x01 vetoing an invasive rail path via Mother-Tree Law, Graceful Fission, R5 Tapajos-Nitassinan solidarity, paddling to Ep. 12 (BIOME-07).
```
- **Suno Style (`185/200`):** `Luminous symphonic earth-choir anthem, 96 BPM, carved wooden cedar flute, steady river frame drums, rippling acoustic guitars, sweeping orchestral strings, warm multi-generational choir`

### `12.1.source.pack.md` — BIOME-07 Part 1: The Birth (`486/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E12 Part 1 (The Birth). Follow five San Juan / Port Townsend neighbors (boatwright Maren, skeptical ferry engineer Sal, marine electrician Devon, paramedic Nadia, bronze founder Owen) beating salt corrosion, sewage bans, and diesel ferry tolls after Oasis unveils marine BIOME-07: conformal Tier 1 Kit (Sal locks his in a flare box), 40-km sea microwave + DTN, zero-sewage UDDTs, solar stills, C65500 bronze shackles, and kelp/oyster lines.
```
- **Suno Style (`190/200`):** `Salt-weathered maritime shanty ballad, 84 BPM, low foghorn swell, bowed upright bass drone, parlor acoustic guitar, melancholic accordion, dock creak percussion, raspy baritone and alto duet`

### `12.2.source.pack.md` — BIOME-07 Part 2: The Quiet Revolution (`494/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E12 Part 2 (The Quiet Revolution). Follow Marrowstone Cove sealing a Subchapter T maritime carapace (VLAN 40, Zero Exchange Rate), sailing 35 kJ/ton-km wind-electric catamarans on tidal/vertical-wind LFP swaps, launching floating Chi clinics and Iota library boats, linking Ep. 02-11 via Threshold Lens (closing upstream nitrates to end dead zones!), calming crabber-vs-kelp disputes, and beating a mega-yacht buyout via Shoreline CLT toward Omega.
```
- **Suno Style (`179/200`):** `Buoyant maritime folk-rock anthem, 112 BPM, brisk acoustic guitars, bodhran frame drum, dancing fiddle and accordion, warm fretless bass, joyful sea-shanty multi-part vocal chorus`

### `12.3.source.pack.md` — BIOME-07 Part 3: A New Legacy (`498/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E12 Part 3 (A New Legacy). Trace Marrowstone Cove crossing Omega (D_t <= 200 bp, CLT + 10,000 bp endowment, 60-day storm isolation, < 100 ms wipe) proving R4 zero dead zones and 760,000 mg C/m2/yr kelp buffers. Hear floating Kigumi pontoons ride a 5.2 m king-tide bomb cyclone, catamarans & clinic boats rescuing flooded neighbors (Omicron safe-harbor compacts), Psi 0x01 + Graceful Fission, R5 pelagic corridors, R6 Lighthouse, and crossing to Ep. 13.
```
- **Suno Style (`188/200`):** `Grand pelagic maritime symphony, 98 BPM, solo sea fiddle and brass harbor bell, sweeping Celtic orchestral strings, noble French horns, rolling timpani swells, triumphant full harbor choir`

### `13.1.source.pack.md` — BIOME-08 Part 1: The Birth (`479/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E13 Part 1 (The Birth). Follow five Yakima / Columbia Basin neighbors (earth architect Nora, skeptical welder-ditcher Hector, solar metallurgist Caleb, agroforester Marisol, fiber-mesh tech Tessa) turning 45 C drought into abundance via Oasis BIOME-08: dust-sealed IP65 Tier 1 Kit (Hector hides his in a welding-rod tube), clear-air LoRa, 0%-evap sand dams, buried clay ollas, zero-water UDDTs, and Sigma WBGT dawn/dusk work rhythms.
```
- **Suno Style (`180/200`):** `Parched desert-blues steppe ballad, 84 BPM, resonator slide guitar, dry gourd upright bass, hollow brushed snare, mournful desert harmonica, weathered baritone and alto duet vocals`

### `13.2.source.pack.md` — BIOME-08 Part 2: The Quiet Revolution (`469/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E13 Part 2 (The Quiet Revolution). Follow Basalt & Sage sealing a Subchapter T Solar-Forge carapace (VLAN 40, Zero Exchange Rate), routing 11:00-15:30 desert sun into Theta foundries, batch filtration, and night ice banks while humans rest in cool rammed earth (Sigma WBGT), shipping solar bronze to Ep. 12 boats via Threshold Lens (Ep. 02-12), and beating a water-truck cartel's lawsuit via piezometer proofs toward Omega.
```
- **Suno Style (`179/200`):** `Sun-charged desert-steppe folk-rock, 114 BPM, crisp 12-string and delay guitars, organic tom drums, bright fiddle and accordion hooks, warm melodic bass, uplifting vocal harmonies`

### `13.3.source.pack.md` — BIOME-08 Part 3: A New Legacy (`497/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E13 Part 3 (A New Legacy). Trace Basalt & Sage crossing Omega (D_t <= 200 bp, 10,000 bp Water-Trust endowment, 60-day peak drought drill, < 100 ms wipe) proving R4 anti-desertification and >= 8,500 bp water reuse. Hear ice-cooled adobe shelters & free sand-dam water rescues during a 47 C heat dome (no bunkers!), Psi 0x01 well proofs + Graceful Fission, R5 solar-alloy rail, R6 Heliostat Lighthouse, and packing caravans for Ep. 14 (BIOME-09 Finale).
```
- **Suno Style (`181/200`):** `Dawn orchestral desert-prog anthem, 100 BPM, canyon wooden flute, fingerpicked acoustic guitar, lush orchestral strings, noble French horns, synth-harp arpeggios, radiant dawn choir`

### `14.1.source.pack.md` — BIOME-09 Part 1: The Birth (`493/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E14 Part 1 (The Birth · Season Finale). Follow five Cascade wildfire & refugee camp allies (logistician Sora, burnt-out punk roadie skeptic Vince, war-refugee medic Rami, LFP tech Keisha, soil steward Tomas) ditching muddy 850 cB diesel camps after Oasis unveils BIOME-09: rugged Tier 1 Kit (Vince locks his in a guitar-amp case), 6-hour storageVolumeCm3 setups, < 16 ms LFP skids (<= 450 cB), UV water, sealed UDDT drums, and pneumatic libraries.
```
- **Suno Style (`187/200`):** `Gritty survival funk-punk rock, 136 BPM, heavy drop-D percussive guitar riff, distorted bassline, slamming live punk drums, megaphone-edged defiant spoken-sung duet and fierce gang shouts`

### `14.2.source.pack.md` — BIOME-09 Part 2: The Quiet Revolution (`481/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E14 Part 2 (The Quiet Revolution · Season Finale). Follow Camp Phoenix forming a Subchapter T Retrofit & Touring Caravan carapace (VLAN 40, Phi_t = 0 relief), leaving meadows richer via coverCropLivingSoilSealed and UDDT transfers, connecting ALL 12 Biomes (Ep. 02-13) via Threshold Lens, calming hypervigilance via Sigma quiet tents & host sanctuaries, and beating contractor anti-camp sweeps via Omicron CLT invitations toward Omega.
```
- **Suno Style (`184/200`):** `Fast hopeful melodic skate-punk, 164 BPM, razor-sharp drop-D palm-muted guitars, galloping D-beat punk drums, punchy bass runs, gritty hopeful vocals, defiant joyful gang-chorus shouts`

### `14.3.source.pack.md` — BIOME-09 Part 3: A New Legacy (`494/500` chars)
```text
You are Theo and Maya hosting Radio Lambda S04E14 Part 3 (Season Finale). Follow Camp Phoenix crossing Omega (D_t <= 200 bp, 10,000 bp endowment, 60-day tour, < 100 ms wipe) proving R4 living-soil healing. Hear all 12 Biomes (Ep. 02-13) respond together to a cascading mega-crisis (bunkerIsolationismBanned == true), Psi 0x01 soil telemetry + Graceful Fission, R5 planetary metabolism, a symphonic punk finale, and closing Season 4 with 12 R6 Lighthouses lighting the path From Zero to Freedom.
```
- **Suno Style (`190/200`):** `Symphonic punk-philharmonic finale, 148 BPM, roaring drop-D punk guitars, double-time drums, frantic staccato orchestra strings, blazing brass fanfare, timpani, defiant choir and gang shouts`
