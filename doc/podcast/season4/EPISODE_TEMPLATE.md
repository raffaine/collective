# Radio Lambda Season 4 — Three-Part Biome Episode Template (`EPISODE_TEMPLATE`)

Use this template whenever authoring **Episodes 02–12 (`BIOME-01`..`BIOME-10`, including `Ep. 04` `BIOME-10` Mixed-Use Walk-Up Street and `Ep. 05` Urban Core Mega-Towers)** across **English (`en-us` · US / WA State)**, **Português (`pt-br` · Brasil)**, and **Français (`fr-ca` · Québec & Canada)**.

Every biome episode comprises **three separate `~18–25 minute` NotebookLM source packs** (`XX.1.source.pack.md`, `XX.2.source.pack.md`, `XX.3.source.pack.md`). In assembly, **every episode opens with the shared Season 4 Intro Theme** (`00.intro.music.m4a`, `~15–20 s` — defined in [`README.md`](./README.md), [`pt-br/README.md`](./pt-br/README.md), and [`fr-ca/README.md`](./fr-ca/README.md)) and **closes with that part's bespoke original theme song** (`XX.1.music.m4a`, `XX.2.music.m4a`, `XX.3.music.m4a`) appended directly to its corresponding `.source.pack.md` to bridge cleanly into the next episode/part:

* **Opening Bumper (`00.intro.music.m4a` — Season 4 Intro Theme):** Intimate `~15–20 s` acoustic-and-cello crescendo bumper played at `00:00` of every episode across the season.
* **Movement I (`XX.1.music.m4a` — Closing/Bridge of Part 1 *The Birth*):** Raw, gritty, or tragic roots grounded in the Legacy struggle of that biome and territory.
* **Movement II (`XX.2.music.m4a` — Closing/Bridge of Part 2 *The Quiet Revolution*):** Vibrant cultural fusion blending street/modern rhythm with local traditional roots as the `R3` watershed awakens.
* **Movement III (`XX.3.music.m4a` — Closing/Bridge of Part 3 *A New Legacy*):** Elevated symphonic fusion uniting classical orchestration with that biome's living heritage to honor both old and new.
* **Suno Tag Rule:** Keep artist names and cultural references in director/editorial notes, and write Suno `Style of Music` tags (`< 200 chars`) using **pure musical/instrumentation descriptors with zero artist names**.

---

## 1. File Naming & Localization Checklist

| Locale | Directory | Naming Pattern | Host Names | Mandatory Regionalization Bible |
| :--- | :--- | :--- | :--- | :--- |
| **EN-US** | `doc/podcast/season4/episodes/` | `XX.1.source.pack.md` .. `XX.3.source.pack.md` | **Theo & Maya** | US / Washington State parallel (`CLT`, Subchapter T, UUNAA, Credit Union, `Title 23B RCW` / `UTC Sec 409`) |
| **PT-BR** | `doc/podcast/season4/pt-br/episodes/` | `XX.1.source.pack.md` .. `XX.3.source.pack.md` | **Theo & Maya** | [`locales/pt-br/REGIONALIZATION_BIBLE.md`](../../../locales/pt-br/REGIONALIZATION_BIBLE.md) — Natural Brazilian Portuguese, **zero lusitanisms** (`telemóvel`, `comboio`, `ecrã`, `autocarro`, `frigorífico` forbidden), Brazilian legal carapace (`Art. 5º XVIII CF/88`, `Ato Cooperativo Lei 5.764/71`, `TTC Lei 13.465/17`, `RPPN Lei 9.985/00`, `Cozinha Solidária Lei 14.628/23`, `PNAE`, `SUS / Farmácias Vivas`, `LGPD`, `Lei 13.800/19`). |
| **FR-CA** | `doc/podcast/season4/fr-ca/episodes/` | `XX.1.source.pack.md` .. `XX.3.source.pack.md` | **Théo & Maya** | [`locales/fr-ca/REGIONALIZATION_BIBLE.md`](../../../locales/fr-ca/REGIONALIZATION_BIBLE.md) — Natural Québécois French, `C.c.Q.`, `FUS art. 1270–1298 C.c.Q.`, `Coopérative de solidarité RLRQ c. C-67.2`, `Caisse d'économie solidaire Desjardins`, `Accorderies`, `RCCQ`, `RQAP`, `RAMQ/CLSC`, `Loi 25`, `Loi 101`, `CNESST/CSA O86`. Never misapply US (`UUNAA`, `Subchapter T`, `HIPAA`) or Brazilian (`TTC`, `RPPN`, `SUS`) laws as Canadian law. *(Where a natural biome fits better outside Québec—e.g. `BIOME-08` drylands—ground in an appropriate Canadian province such as BC's Okanagan Valley or Saskatchewan.)* |

---

## 2. Part 1 Skeleton — `XX.1.source.pack.md` (*The Birth* / *O Nascimento* / *La Naissance*)

* **Scale:** Total Legacy -> `R0` -> `R1`/`R2` (`TIER_1_MINIMAL_SPROUT_5X`)
* **Required Narrative Invariants:**
  1. **Total Legacy Opening:** Concrete daily misery in that specific Built Biome (`BIOME-XX`) + Natural Biome (`NBIOME-YY`).
  2. **The 5 Friends:** Name all 5 friends with distinct personalities and sensory anchors:
     - **At least 1 deeply committed steward** driving the leap;
     - **1 visibly disinterested / skeptical friend** who doesn't care about protocol specs or meetings, yet **still tags along out of friendship**;
     - **3 friends** spanning quiet curiosity, caregiver exhaustion, and practical craft.
  3. **The Oasis Awakening:** Several of the friends played **Oasis (`Layer 1b`, `0x01`)** and experienced a **culture-shattering realization** that the simulator wasn't escapism—it was proving a runnable exit path out of their exact Legacy trap.
  4. **Buying the Collective Seed Kit (`Scenario Zero` — `CollectiveSeedKitMontageV50`):** They pool funds for a **Tier 1 Minimal Sprout Seed Kit (`TIER_1_MINIMAL_SPROUT_5X`)**—5 silent, fanless book-sized appliances (`15–45 W`, `<= 200 cB`, `3-of-5` Reed-Solomon + `3-of-5` Shamir) + `5×` **`LocalFirstR0PersonalPocketDriveV50`** USB-C/NFC drives. Highlight why `3-of-5` matters: even when the disinterested friend ignores admin, their quiet box anchors resilience and keeps `Pathway 1`/`Pathway 4` doors open.
  5. **Node-by-Node Scenario Growth & Winning Over the Skeptic:** They pick a biome-fitted starter cluster of **Scenarios** (covering their own food, shelter, care, tools, or transit first), pooling more shared resources as real bills fall and privacy stays absolute (`R0_INTERIOR_DARK`). Witnessing it work in flesh and blood, **the disinterested friend engages**.
  6. **Hook to Part 2:** Deciding to stop using **Layer 7** solely for inbound buying and instead build a safe **outbound/extractive Layer 7 Carapace** to export collective labor toward emancipation (`Phi_t -> 0`).

```markdown
# Radio Lambda (Season 4, Episode XX — Part 1: The Birth): <Title>

* **Podcast:** *Radio Lambda: Season 4 — From Zero to Freedom (The Living Biome Chronicles)*
* **Hosts:** **Theo** & **Maya**
* **Built Biome & Territory:** `BIOME-XX` (<Name>) — <City, Region> (`NBIOME-YY`: <Natural Biome>)
* **Scale & Seed Kit:** Total Legacy -> `R0`/`R1`/`R2` (`TIER_1_MINIMAL_SPROUT_5X` + `5x` `LocalFirstR0PersonalPocketDriveV50`)
* **Starter Scenarios:** `<Scenario List>`
* **Format:** Google NotebookLM Audio Overview (`Deep Dive` · `Default` · `~18–25 minutes`)
* **Companion Theme Song (`XX.1.music.m4a`):** *"<Part 1 Song Title>"*

## Show-Runner Director Brief for Theo & Maya
> ... (3 balanced acts, 5-friend names, Oasis awakening, Seed Kit, starter scenarios, skeptic turn, L7 labor-export hook) ...

### Compact NotebookLM UI-Box Prompt (`< 500 chars` — verify with Python `len()`)
```text
...
```

## ACT I: Total Legacy Misery, Five Friends & The Oasis Awakening
## ACT II: Unboxing the Collective Seed Kit & Spawning Nodes One by One
## ACT III: The Skeptic Turns & The Hook to Safe Layer 7 Labor Export
## Appendix: Part 1 Original Theme Song (Gemini & Suno — `XX.1.music.m4a`)
* **Suno Style (`< 200 chars` — pure musical descriptors, zero artist names; verify with Python `len()`):** `...`
```

---

## 3. Part 2 Skeleton — `XX.2.source.pack.md` (*The Quiet Revolution* / *A Revolução Silenciosa* / *La Révolution Silencieuse*)

* **Scale:** `R2` -> `R3` Watershed (`Horizons: Towns` scale, `Tier 2` `5×`/`7×` hydronic cooling-chamber kits & `Tier 3` `<= 100 kW` ecological ceiling)
* **Required Narrative Invariants:**
  1. **The Layer 7 Extractive Carapace:** Establishing the localized Layer 7 carapace (`VLAN 40` / *Le Cintre* / *O Cimbre*) with **Zero Exchange Rate** (`external money never buys votes or R_i(t)`), exporting lawful labor/services/craft to push external bills toward `Phi_t = 0` and upgrade toward Stage II Right-to-Repair fleets.
  2. ***The Threshold Lens* Discovery (`/l6/zero/home`):** Using ***The Threshold Lens*** (with **zero permanent smartphone flash storage** — `smartphonePermanentStorageForbidden == true` — navigating via local mesh and `Scenario Beta` DTN pocket drives), they discover **other Collective nodes spawning** both in their own biome AND in complementary neighboring biomes!
  3. **Forming the `R3` Watershed Community:** Multi-biome peering across `BIOME-01`..`09` obeying **"no going up before going wide"** (`horizontalFederationBeforeVerticalScaleEnforced == true`).
  4. **Internal & External Hurdles + Graceful Solutions:**
     - *Internal:* Burnout (`Sigma` brass latch, `<= 15 h/wk`), interpersonal conflict/"Karen" policing (`Psi` targetless norm nudges, `VRF` Peace Circles), governance capture worries (`V_i(t) = 1 + R_i(t)` Dormant Equilibrium).
     - *External:* Eviction/REIT pressure (`Zeta` `CLT`/`TTC`/`FUS`), permit/utility ambushes (`Epsilon`/`Upsilon`), subpoenas/IP bullying (`Rho` `VLAN 40` sterility).
  5. **Hook to Part 3:** The `R3` watershed sets its sights on **Omega emancipation (`D_t <= 200 bp`)**.

```markdown
# Radio Lambda (Season 4, Episode XX — Part 2: The Quiet Revolution): <Title>
* **Companion Theme Song (`XX.2.music.m4a`):** *"<Part 2 Song Title>"*
...
## ACT I: Crossing Layer 7 Safely — The Extractive Carapace & Tier 2 Upgrade
## ACT II: The Threshold Lens & Spawning an R3 Cross-Biome Watershed
## ACT III: Internal & External Hurdles, Graceful Solutions & The Omega Hook
## Appendix: Part 2 Original Theme Song (Gemini & Suno — `XX.2.music.m4a`)
* **Suno Style (`< 200 chars` — pure musical descriptors, zero artist names; verify with Python `len()`):** `...`
```

---

## 4. Part 3 Skeleton — `XX.3.source.pack.md` (*A New Legacy* / *Um Novo Legado* / *Un Nouvel Héritage*)

* **Scale:** `R3` -> `R4` Bioregion -> `R5` Continental Boundary -> `R6` Planetary Lighthouses (`Horizons: Earth` scale)
* **Required Narrative Invariants:**
  1. **The Omega Horizon & `R4` Bioregional Boundary:** Crossing `D_t <= 200 bp` across the Five Domains (`10,000 bp` Tax Endowment, `60 d` islanded drill, `< 100 ms` `l6_l7.sock` severance, striking *Le Cintre*), then uniting with **neighboring watersheds** to establish an **`R4` Bioregional boundary** protecting aquifers, `F_eco` floors, wildlife corridors, and the voiceless.
  2. **Macro Hurdles & Multi-Biome Complementarity:** Surviving cascading climate/drought/seismic/fire/ice shocks (`Upsilon` `72 h` sunset & `BIOME-09` swarms), defeating prosperous bunker isolationism (`bunkerIsolationismBanned == true`), and resolving inter-watershed friction (`Psi` `0x01` hydrograph truth & Ceremonial Graceful Fission).
  3. **Promoting the `R5` Continental Boundary & Turning On the `R6` Lighthouses:** Linking complementary Natural Biomes (`NBIOME-01`..`12`) across continents (`160 kJ` rail, `35 kJ` wind-sail catamarans), reaching **Omega emancipation across whole bioregions**, switching on **`R6` Planetary Lighthouses** (write-protected optical knowledge diodes + shipping `>= 500 bp` Stage 1A Genesis Seed Kits), leaving old Legacy behind, and promoting **A New Legacy**!

```markdown
# Radio Lambda (Season 4, Episode XX — Part 3: A New Legacy): <Title>
* **Companion Theme Song (`XX.3.music.m4a`):** *"<Part 3 Song Title>"*
...
## ACT I: The Omega Horizon & Raising the R4 Bioregional Boundary
## ACT II: Macro Hurdles, Graceful Fission & Non-Colonial Complementarity
## ACT III: The R5 Continental Boundary, R6 Lighthouses & Leaving Legacy Behind
## Appendix: Part 3 Original Theme Song (Gemini & Suno — `XX.3.music.m4a`)
* **Suno Style (`< 200 chars` — pure musical descriptors, zero artist names; verify with Python `len()`):** `...`
```
