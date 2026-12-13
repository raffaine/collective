# EPISODE 04 TURNKEY PRODUCTION MANIFEST
### *BIOME-10: For Lease on Pine Street* (`54` Pages · `144` Panels = `141` Cinema Stills + `3` ImageMagick Title Cards)

Use this manifest to produce all canonical **Episode 04 ingredients (`10` sheets)** and all **`141` live-action stills (`Waves 1–19`, `4–5` parallel per wave under strict single-pass discipline)**, then render every composite page through [`../renders/ep02/ep02_composer_lib.py`](../renders/ep02/ep02_composer_lib.py) and [`build_part1_pages.py`](../renders/ep04/build_part1_pages.py)–[`build_part3_pages.py`](../renders/ep04/build_part3_pages.py).

**Shared Asset Reuse from Episodes 01–03 (All Paths Verified on Disk):**
- `PROPS_EP01`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01/ingredients/ingredient_props_sheet.jpg` (`5×` brushed-aluminum `15 W` fanless Seed Kit boxes + walnut `R0` USB-C pocket drives on hemp cord).
- `MARCUS_EP02`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/ingredients/ingredient_marcus.jpg` (First Hill bike courier crossing Broadway for sourdough & QA swaps).
- `HANNAH_EP02`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/ingredients/ingredient_hannah.jpg` (Skagit Valley `BIOME-05` grain/flax farmer delegate — appears **only on Page 42 / `Shots 111–113`**).
- `NADIA_EP03`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03/ingredients/ingredient_nadia.jpg` (Cedar Alley land defender receiving espresso grounds for `Mu` *Terra Preta*).
- `KEISHA_EP03`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03/ingredients/ingredient_keisha_eli.jpg` (Cedar Alley sanitation steward washing `82 °C` `GN 1/1` crates & pouring potash soap).
- `EP03_BEN_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03/part3/shots/shot_131.jpg` (Direct visual continuity reference for **Ben**, sourdough baker).
- `EP03_CLARA_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03/part3/shots/shot_133.jpg` (Direct visual continuity reference for **Ben & Clara**, bookshop/press keeper).

**Global Optical Envelope (Prefix & Suffix for Every `image-generator` Call):**
- **Prefix:** `Photorealistic 35mm live-action cinema still, Kodak Vision3 250D natural film grain, vintage Cooke Panchro lens warmth, organic highlight roll-off, tactile weathered Pacific Northwest red brick, dark cedar, unbleached flour sack, brass hardware and wool cotton, natural unretouched skin and understated expressions, zero sci-fi neon holograms.`
- **Suffix:** `Pure live-action 35mm film still in 16:9 widescreen; NO comic book borders, NO speech balloons, NO captions, NO watermarks. Only diegetic physical in-world signage specified in the scene.`
- **Center-Safe Rule (`632×820` Panels):** Any still marked `YES (44%)` below MUST frame all characters, hands, and diegetic text cleanly inside the **central 38%–40% horizontal span** (`30%` empty background margin on left & right) so vertical center-cropping never slices labels or faces.

---

## 1. Canonical Ingredient Generation Briefs (`10` Reference Sheets -> `renders/ep04/ingredients/`)

| Ingredient File | Subject & Continuity Anchor | Ready-to-Paste `image-generator` Prompt (`<=3` Input Anchors) |
| :--- | :--- | :--- |
| `ingredient_ben.jpg` | **BEN (30)** — Anchored to `ep03` `shot_131` & `shot_133` | `Pass ep03/part3/shots/shot_131.jpg and ep03/part3/shots/shot_133.jpg as references: Photorealistic 35mm live-action character model sheet (front + 3/4 profile) matching the exact lean 30-year-old Capitol Hill sourdough baker: tousled short dark-brown hair, light dark stubble, rolled-sleeve faded charcoal-olive chambray shirt under flour-dusted dark grey canvas apron, subtle oven-rack forearm burn scar, dark utility trousers, tired warm eyes, morning bakery light, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_clara.jpg` | **CLARA (29)** — Anchored to `ep03` `shot_133` | `Pass ONLY ep03/part3/shots/shot_133.jpg as reference: Photorealistic 35mm live-action character model sheet (front + 3/4 profile) matching the exact 29-year-old Capitol Hill indie bookshop and letterpress keeper: warm olive-fair skin, fine wire-rimmed round glasses, dark brown hair pulled into a loose messy bun with framing wisps, chunky oatmeal-brown rib-knit cardigan over dark heather tee, ink-smudged fingertips, focused warm gaze, oak bookshop light, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_owen.jpg` | **OWEN (32)** — Burned-out UX designer & morning barista | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a lanky 32-year-old Korean-American UX designer and barista, wavy black side-parted hair, dark undereye shadows, faded dark forest green washed canvas overshirt over plain charcoal tee, cuffed black denim trousers, carrying battered leather tote holding 13-inch ThinkPad and worn espresso cloth, guarded dry skeptical look fading to calm resolve, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_rosa_milo.jpg` | **ROSA (34) & MILO (4 -> 6)** — 3rd-floor tailor & toddler/child | `Photorealistic 35mm live-action dual character model sheet (front + 3/4 profile) of a 34-year-old Latina tailor with warm golden-tan skin, dark curls pinned with wooden sewing bodkins, indigo denim Sashiko-mended smock apron over burnt terracotta thermal henley, brass embroidery scissors on braided cotton cord, beside her bright 4-year-old son Milo in striped mustard wool sweater and Sashiko-patched corduroy overalls, sunny landing light, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_caleb.jpg` | **CALEB (25)** — Lightwell espresso & bicycle mechanic | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a slender 25-year-old mixed Capitol Hill bike and espresso mechanic, freckled cheeks, short copper-brown curls under worn dark corduroy cap, rolled olive mechanic coveralls over waffle thermal undershirt, brass vernier calipers clipped in breast pocket, light oil smears on forearms, rainy lightwell court light, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_ep04_core_cast.jpg` | **FIVE CORE WALK-UP NEIGHBORS** (`Ensemble Anchor`) | `Pass [ingredient_ben, ingredient_clara, ingredient_owen] + text cues: Photorealistic 35mm live-action ensemble reference standing side-by-side inside a warm Capitol Hill brick bakery backroom: Ben (30, olive-grey chambray & flour-dusted grey apron), Clara (29, wire glasses, chunky brown cardigan, loose bun), Owen (32, Korean-American in faded forest canvas overshirt, dark stubble/eyeshadows), Rosa (34, Latina in Sashiko-patched indigo smock over rust henley holding 4yo Milo in mustard wool), and Caleb (25, olive mechanic coveralls & corduroy cap), Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_pine_st_props.jpg` | **Pine Street Architecture & `v3.5` Practical Props** | `Photorealistic 35mm live-action production design sheet of six practical Capitol Hill BIOME-10 details: (1) heritage 4-story red-brick walk-up block with six contiguous storefront bays and Pike Street streetcar catenary wires; (2) matte cast-iron sidewalk /l6/beta/depot-totem-console with e-paper screen, heated brass Braille plates, and Piper TTS voice button; (3) volatile-RAM cutting projector over unbleached linen + dry kigumi fir-and-cork acoustic ceiling baffles; (4) frosted B10-03 amber quiet decibel lamp beside brass mic kill-switch and 1940s Vandercook letterpress; (5) Bay 1 oven-flue copper coils + Tier 2 liquid-cooled pad feeding Bay 6 40 C cedar bathhouse over -25 Pa biochar vault; (6) rooftop 24 kWp PV beside rosemary beds and white R6 optical lighthouse dome. Kodak Vision3 250D. NO text.` |
| `ingredient_mr_takahashi.jpg` | **MR. TAKAHASHI (72)** — Retired letterpress elder | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a gentle dignified 72-year-old Japanese-American retired letterpress master wearing fine steel-rimmed spectacles, thin tidy silver hair, dark slate-brown wool tweed waistcoat over cream oxford shirt rolled at cuffs with small ink smudges, weathered kind hands holding a brass composing stick, warm oak bookshop daylight, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_vance.jpg` | **VANCE (41)** — Commercial triple-net & STR syndicator | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a polished 41-year-old commercial real estate and Airbnb portfolio syndicator wearing a tailored charcoal wool overcoat, crisp white collar, slicked hair, manicured dark beard, shiny silver smartlock passcards clipped neatly inside coat pocket, smug transactional gaze on rainy brick sidewalk, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_jules.jpg` | **JULES (26)** — Electronic modular synth collective lead | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a genial 26-year-old Pacific Northwest electronic musician in a knitted rust beanie, vintage oversized knit cardigan over band tee, carrying an aluminum modular synthesizer flight case stuffed with coiled patch cables, expressive cheerful grin, evening twilight doorway light, Kodak Vision3 250D. NO text, NO borders.` |

---

## 2. Complete 54-Page / 144-Shot Render Matrix (`Part 1`, `Part 2`, `Part 3`)

### Part 1: The Birth (`Pages 01–18` · `Shots 001–048` -> `renders/ep04/part1/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `01` | `W1_B2` | `#1E2730` | `W1` | `001` | No | `pine_st_props` | Rainy Capitol Hill 4-story brick walk-up block + streetcar catenary (clear upper-left) |
| `01` | `W1_B2` | `#1E2730` | `W1` | `002` | **YES (44%)** | `clara` | Clara's thumb behind glass: `TRIPLE-NET LEASE RENEWAL: +85% RENT HIKE // 60 DAYS TO VACATE` |
| `01` | `W1_B2` | `#1E2730` | `W1` | `003` | **YES (44%)** | `ben` | Crackle radio + flour sacks + checklist: `5 FRIENDS? · RADIO LAMBDA · SOURCE SEED KIT` |
| `02` | `T3` | `#1E2730` | `W1` | `004` | No | `rosa_milo` | Hallway suitcases + white LED Airbnb keypad; Rosa rocking 4yo Milo (`LEFT-CENTER`) |
| `02` | `T3` | `#1E2730` | `W1` | `005` | No | `owen` | 4th-floor studio beside jazz LPs + ThinkPad tabs: `60 HR WEEK // FIGMA + ESPRESSO` (`LEFT-CENTER`) |
| `02` | `T3` | `#1E2730` | `W2` | `006` | No | `caleb` | Lightwell repair bay boiler PCB: `SUBSCRIPTION LOCKED // VENDOR CLOUD KEY REQUIRED` |
| `03` | `T3` | `#1E2730` | `W2` | `007` | No | `ben` | Sunday storm POS outage at dead tap pad: `CLOUD POS OFFLINE // CASH ONLY` |
| `03` | `T3` | `#1E2730` | `W2` | `008` | No | `ep04_core_cast`, `mr_takahashi` | Spiced cider around kneading table beside cooling deck oven (`LEFT-CENTER`) |
| `03` | `T3` | `#1E2730` | `W2` | `009` | No | `clara` | Wiping maple flour dust beside torn lease envelope opening matte ThinkPad |
| `04` | `S2` | `#1E2730` | `W2` | `010` | No | `ep04_core_cast` | *Oasis* (`0x01`) `BIOME-10` voxel block cut on counter screen (`CLEAR TOP-LEFT & RIGHT BALLOON`) |
| `04` | `S2` | `#1E2730` | `W3` | `011` | No | `clara`, `owen` | Inked finger tracing `2 MIN ON FOOT // SIX BAYS + 42 FLATS // STONE CELLAR READY` (`RIGHT-CENTER`) |
| `05` | `T3` | `#1E2730` | `W3` | `012` | No | `ep04_core_cast`, `mr_takahashi` | Pooling own modest cash on Takahashi blotter: `SELF-SOURCED // TIER_1_MINIMAL_SPROUT_5X` (`LEFT-CENTER`) |
| `05` | `T3` | `#1E2730` | `W3` | `013` | No | `caleb`, `PROPS_EP01` | Slitting brown carton revealing `5×` `15 W` aluminum Seed Kits & `5×` walnut `R0` drives |
| `05` | `T3` | `#1E2730` | `W3` | `014` | No | `ep04_core_cast`, `PROPS_EP01` | Five neighbor hands claiming individual walnut `R0` pocket keys cleanly |
| `06` | `T3` | `#1E2730` | `W3` | `015` | No | `owen`, `PROPS_EP01` | Owen tucking `15 W` box behind Bill Evans/Mingus vinyl LPs (`LEFT-CENTER`) |
| `06` | `T3` | `#1E2730` | `W4` | `016` | No | `clara`, `PROPS_EP01` | Three `R0` keys initializing Shamir `3-of-5` quorum cleanly over hub |
| `06` | `T3` | `#1E2730` | `W4` | `017` | No | `caleb`, `pine_st_props` | Pulling UV fiber cleats cleanly up brick lightwell masonry (`ZERO STREET TRENCHING`) |
| `07` | `T3` | `#1E2730` | `W4` | `018` | No | `ben` | Unclipping `FREE WIFI: ACCEPT MARKETING TRACKERS` plastic router above espresso bar |
| `07` | `T3` | `#1E2730` | `W4` | `019` | No | `ben` | Old smartphone showing `/l6/zero/home // RAM ONLY // SMARTPHONE PERMANENT STORAGE: FALSE` (`LEFT-CENTER`) |
| `07` | `T3` | `#1E2730` | `W4` | `020` | No | `pine_st_props` | Dusk view: bright ground storefronts under un-tracked dark Floors 2–4 (`R0_INTERIOR_DARK`) |
| `08` | `S2` | `#1E2730` | `W5` | `021` | No | `ben` | `85% STAPLE SOURDOUGH + PEA SOUP // 15% MONTAGE PASTRIES // DOMESTIC CARE MINTING: 0` |
| `08` | `S2` | `#1E2730` | `W5` | `022` | No | `ben`, `rosa_milo` | Cool stone basement vaults: `+4.8 C // 277,950 mK // 90-DAY BASELINE RESERVE` |
| `09` | `T3` | `#1E2730` | `W5` | `023` | No | `pine_st_props` | Glass jars & `GN 1/1` cubbies stamped `BBS+ 64-BIT // ZERO PEANUT / GLUTEN DISJOINT` |
| `09` | `T3` | `#1E2730` | `W5` | `024` | No | `ben` | Unhoused neighbor ladling hot split-pea soup (`R0_GUEST BASELINE // WARMTH WITHOUT PAPERWORK`) |
| `09` | `T3` | `#1E2730` | `W5` | `025` | No | `caleb`, `pine_st_props` | Bay 3 alcove: `0 BCC TOOL LIBRARY // DEPOSIT: NOTHING // MATERIAL YIELD >= 8,500 BP` |
| `10` | `T3` | `#1E2730` | `W6` | `026` | No | `caleb`, `pine_st_props` | Soldering copper jumpers onto boiler PCB (`KINTSUGI DRM BYPASS // LOCAL PID CONTROLLER`) |
| `10` | `T3` | `#1E2730` | `W6` | `027` | No | `rosa_milo` | Stitching rice-cross indigo *Sashiko* sleeve over wool coat beside Milo (`LEFT-CENTER`) |
| `10` | `T3` | `#1E2730` | `W6` | `028` | No | `rosa_milo`, `pine_st_props` | Cutting LED projector on Bay 4 landing: `OP_PURGE_R0_LINEAGE // CLIENT DIMENSIONS ZEROIZED` |
| `11` | `S2` | `#1E2730` | `W6` | `029` | No | `clara`, `mr_takahashi`, `pine_st_props` | Unamplified Vandercook press salon (`UNMEDIATED SPACE // HARDWARE KILL-SWITCH ENGAGED`) |
| `11` | `S2` | `#1E2730` | `W6` | `030` | No | `rosa_milo`, `pine_st_props` | Camera-free Bay 2 *Wayfinder* wood pegboard (`CHLD-01 / CHLD-05`) with Milo & neighbors |
| `12` | `T3` | `#1E2730` | `W7` | `031` | No | `caleb`, `ben`, `pine_st_props` | Snapping dry *Kigumi* fir-and-cork acoustic ceiling coffer blocks under Floor 2 |
| `12` | `T3` | `#1E2730` | `W7` | `032` | No | `clara`, `pine_st_props` | Frosted `B10-03` amber quiet dial dropping gently to `325 cB` at `21:00` (`RIGHT-CENTER`) |
| `12` | `T3` | `#1E2730` | `W7` | `033` | No | `ben` | Wood shift pegboard (`SIGMA HARD CAP: ZERO SOLO 65-HR WEEKS`) |
| `13` | `T3` | `#1E2730` | `W7` | `034` | No | `vance`, `clara` | Vance taping citation: `UNPERMITTED HERITAGE AWNING OVERHANG // 24-HR CLEARANCE` (`LEFT-CENTER`) |
| `13` | `T3` | `#1E2730` | `W7` | `035` | No | `rosa_milo`, `caleb`, `ben` | Direct door knocks mobilizing neighbors with rolling baker's scaffold & salvaged iron brackets |
| `13` | `T3` | `#1E2730` | `W8` | `036` | No | `caleb`, `ben` | Anchoring galvanized through-bolts before dusk (`CODE SPEC COMPLIANT // ZERO CONTRACTOR DEBT`) |
| `14` | `S2` | `#1E2730` | `W8` | `037` | No | `clara`, `pine_st_props` | Sixty calm readers holding cider under dry rebuilt awning (`DAYTIME <= 480 cB // LOCKOUT DEFEATED`) |
| `14` | `S2` | `#1E2730` | `W8` | `038` | No | `clara`, `rosa_milo` | Counting sourdough jar & repair envelopes covering citation fee bank-free |
| `15` | `T3` | `#1E2730` | `W8` | `039` | No | `ben`, `clara`, `rosa_milo` | Closing hour bakery table (`Vance still holds deed on 6 bays & 42 leases`) (`LEFT-CENTER`) |
| `15` | `T3` | `#1E2730` | `W8` | `040` | No | `owen`, `PROPS_EP01` | Rain-beaded Owen entering carrying cool aluminum `15 W` box onto flour table |
| `15` | `T3` | `#1E2730` | `W9` | `041` | No | `owen`, `ep04_core_cast` | Owen tapping box bezel asking how external revenue stays co-op protected (`RIGHT-CENTER`) |
| `16` | `S2` | `#1E2730` | `W9` | `042` | No | `owen`, `clara`, `ben` | Unpacking Subchapter T carapace sketch (`ZERO EXCHANGE RATE INSIDE -> CLT ESCROW`) |
| `16` | `S2` | `#1E2730` | `W9` | `043` | No | `ep04_core_cast`, `PROPS_EP01` | Five weathered hands hovering quietly around single `15 W` box on flour dust |
| `17` | `S2` | `#1E2730` | `W9` | `044` | No | `pine_st_props` | Night vertical view up bright rear brick airshaft (`SIX BAYS CONNECTED // FORTY-TWO HOMES ABOVE`) |
| `17` | `S2` | `#1E2730` | `W9` | `045` | No | `pine_st_props` | Rainy gleaming wet streetcar tracks climbing Pike toward warm Bay 1–4 transoms |
| `18` | `T2_W1` | `#1E2730` | `W9` | `046` | **YES (44%)** | `ben` | Portrait: Ben tying fresh dark canvas apron beside warm oven hearth |
| `18` | `T2_W1` | `#1E2730` | `W9` | `047` | **YES (44%)** | `owen` | Portrait: Owen drafting Bay 5 Subchapter T diagram over espresso ceramic |
| `18` | — | `#1E2730` | — | `048` | — | *Title Card* | ImageMagick `TITLE:PART 1 COMPLETE\|\|NEXT: PART 2 — THE QUIET REVOLUTION` |

---

### Part 2: The Quiet Revolution (`Pages 19–36` · `Shots 049–096` -> `renders/ep04/part2/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `19` | `W1_B2` | `#EFEAE0` | `W10` | `049` | No | `ep04_core_cast`, `pine_st_props` | Hanging cedar Bay 5 fascia (`PINE STREET SUBCHAPTER T CO-OP // BAY 5 AEGIS STUDIO`) |
| `19` | `W1_B2` | `#EFEAE0` | `W10` | `050` | **YES (44%)** | `owen`, `pine_st_props` | Hardware toggle plate: red `VLAN 40 (EXTERNAL USD)` vs yellow `VLAN 30 (ZERO EXCHANGE RATE)` |
| `19` | `W1_B2` | `#EFEAE0` | `W10` | `051` | **YES (44%)** | `pine_st_props` | Unified Subchapter T sheet: `STATUTORY UNION WAGES FIRST -> SURPLUS TO MIXED-USE CLT ESCROW` |
| `20` | `T3` | `#EFEAE0` | `W10` | `052` | No | `owen`, `rosa_milo`, `ben` | Settling statutory wages cleanly into private non-custodial `Tau R0` funds (`LEFT-CENTER`) |
| `20` | `T3` | `#EFEAE0` | `W10` | `053` | No | `pine_st_props` | Unmonitored oak consultation table (`Tau WAYSTATION · WAY-07`) behind felt drapes |
| `20` | `T3` | `#EFEAE0` | `W11` | `054` | No | `mr_takahashi`, `ep04_core_cast` | Stamping wax seals jointly (`COMMERCIAL + RESIDENTIAL HELD UNDER ONE ROOF`) |
| `21` | `T3` | `#EFEAE0` | `W11` | `055` | No | `caleb`, `pine_st_props` | Brazing copper coils bridging `TIER_2_COOLING_CHAMBER` (`<= 250 kg/m2`) & bakery oven flues (`+4,500 mK`) |
| `21` | `T3` | `#EFEAE0` | `W11` | `056` | No | `ben`, `pine_st_props` | Bay 1 dishwasher gauge `82.0 C (355,150 mK) // ZERO FOSSIL GAS WATER HEATER` |
| `21` | `T3` | `#EFEAE0` | `W11` | `057` | No | `ben`, `pine_st_props` | Bay 6 `40.0 C` cedar sauna + glass floor hatch over `6,000 bp` DWHR & `-25 Pa` biochar (`LEFT-CENTER`) |
| `22` | `S2` | `#EFEAE0` | `W11` | `058` | No | `caleb`, `pine_st_props` | Electric cargo-trike bay (`SINGLE-USE PACKAGING: 0 MG // ZERO CURB DIESEL`) |
| `22` | `S2` | `#EFEAE0` | `W12` | `059` | No | `caleb`, `pine_st_props` | Eldest Metro rider testing `/l6/beta/depot-totem-console` (`L7-BETA-GTFS-05` diode, Braille, `Piper TTS` `TRNS-03`) |
| `23` | `T3` | `#EFEAE0` | `W12` | `060` | No | `clara`, `owen` | `/l6/zero/home` `R3` directory: `BIOME-10 // THETA 2/5 FOUNDRY // ETA 2/5 TIMBER` |
| `23` | `T3` | `#EFEAE0` | `W12` | `061` | No | `owen` | Penciling Puget Sound trade hinge (`FIRST HILL < 6 MIN · CEDAR ALLEY 4 KM · SODO < 1,200 M · SKAGIT`) (`LEFT-CENTER`) |
| `23` | `T3` | `#EFEAE0` | `W12` | `062` | No | `pine_st_props` | Four empty labeled stainless `GN 1/1` dock trays waiting along morning Pike brick |
| `24` | `T3` | `#EFEAE0` | `W12` | `063` | No | `MARCUS_EP02`, `pine_st_props` | Ep 02 Crossover: **Marcus** braking cargo trike smoothly up Broadway into Bay 1 |
| `24` | `T3` | `#EFEAE0` | `W13` | `064` | No | `MARCUS_EP02`, `ben`, `owen` | Marcus swapping Priya's QA folder for 6 hearth sourdough loaves & stitched clinic books (`LEFT-CENTER`) |
| `24` | `T3` | `#EFEAE0` | `W13` | `065` | No | `MARCUS_EP02` | Writing aluminum slate (`LOAVES TO ALDERCREST NIGHT WARD // 0 BCC SURCHARGE`) |
| `25` | `T3` | `#EFEAE0` | `W13` | `066` | No | `caleb`, `pine_st_props` | Strapping 80 lbs/day espresso grounds & rye crusts (`80 LBS/DAY ORGANICS -> MU TERRA PRETA`) |
| `25` | `T3` | `#EFEAE0` | `W13` | `067` | No | `NADIA_EP03`, `KEISHA_EP03`, `caleb` | Ep 03 Crossover: **Nadia & Keisha** dumping grounds onto Cedar Alley compost (`LEFT-CENTER`) |
| `25` | `T3` | `#EFEAE0` | `W13` | `068` | No | `KEISHA_EP03`, `caleb` | Backhauling `82 °C` sterilized `GN 1/1` crates & amber potash soap jugs north |
| `26` | `S2` | `#EFEAE0` | `W14` | `069` | No | `caleb`, `pine_st_props` | SoDo `BIOME-04` lathe shop (<1,200 m): `THETA FOUNDRY PARTNER // ZERO ON-BLOCK HEAVY MELT` |
| `26` | `S2` | `#EFEAE0` | `W14` | `070` | No | `ben`, `rosa_milo` | Stacking Skagit spelt sacks & winter squash: `CELLAR RESERVE: +4.6 C // DAY 100 VERIFIED` |
| `27` | `T3` | `#1E2730` | `W14` | `071` | No | `vance` | Vance slipping notices under Floor 2 doors (`ALL 42 UNITS -> CORPORATE SHORT-TERM RENTAL`) |
| `27` | `T3` | `#1E2730` | `W14` | `072` | No | `owen`, `rosa_milo`, `clara` | Bay 5 earnest contract shock (`42 WALK-UPS + 6 BAYS -> OUT-OF-STATE STR SYNDICATE`) (`RIGHT-CENTER`) |
| `27` | `T3` | `#1E2730` | `W14` | `073` | No | `clara`, `owen` | Flipping binder open to `RUNBOOK B10-02 (EPSILON / ZETA / PI STR DEFENSE)` |
| `28` | `T3` | `#EFEAE0` | `W15` | `074` | No | `owen` | Filing unpermitted Airbnb citations + Tenant Right-of-First-Refusal seal (`LEFT-CENTER`) |
| `28` | `T3` | `#EFEAE0` | `W15` | `075` | No | `clara`, `mr_takahashi` | Neighbor savers pooling *Horizon Path* loans (`FINANCIAL CONTRIBUTION BUYS ZERO EXTRA VOTES`) |
| `28` | `T3` | `#EFEAE0` | `W15` | `076` | No | `pine_st_props` | Notary stamp hitting rag folio: `PINE STREET MIXED-USE CLT // OFF SPECULATIVE MARKET FOREVER` |
| `29` | `T3` | `#EFEAE0` | `W15` | `077` | No | `pine_st_props` | Brass keys hanging on `SAFE-HARBOR KIN-01 (3 OF 42 = 714 BP >= 500 BP MIN // MARKUP: 0 BCC)` |
| `29` | `T3` | `#EFEAE0` | `W15` | `078` | No | `mr_takahashi`, `ben`, `rosa_milo` | Voluntary `SHLT-05` *Porchlight* swap settling 72yo Mr. Takahashi beside ground press (`LEFT-CENTER`) |
| `29` | `T3` | `#EFEAE0` | `W16` | `079` | No | `pine_st_props` | Parchment ledger crossing profit margin out: `SUBLEASE PROFIT MARKUP: 0 BCC` |
| `30` | `S2` | `#EFEAE0` | `W16` | `080` | No | `ben`, `owen` | Dawn lamination under `Sigma` cap + `Kappa` dual-key tether `<= 200 cm` `APPR-01` (`RIGHT-CENTER`) |
| `30` | `S2` | `#EFEAE0` | `W16` | `081` | No | `owen`, `rosa_milo` | Sunlit street market brass horns (`04.2`) beside Owen's golden croissants & Rosa's mending rack |
| `31` | `T3` | `#EFEAE0` | `W16` | `082` | No | `rosa_milo`, `mr_takahashi` | Courtyard vote discs on chalk board: `GOVERNANCE FORMULA: V = 1 + R (BASE = 1 FLOOR)` (`LEFT-CENTER`) |
| `31` | `T3` | `#EFEAE0` | `W16` | `083` | No | `caleb`, `pine_st_props` | `Rho` *Living Shield* housing display: `DAILY VISITORS: ZERO NAMES · SUBPOENA SURFACE: 0 BYTES` |
| `31` | `T3` | `#EFEAE0` | `W17` | `084` | No | `ben` | Refusing iPad loyalty app vendor cleanly beside sign `NO POINT ACCOUNTS // ONLY WARM BREAD` |
| `32` | `T3` | `#EFEAE0` | `W17` | `085` | No | `jules`, `pine_st_props` | `21:15` Jules cueing modular synth sub-bass beneath Floor 3 bedroom glass |
| `32` | `T3` | `#EFEAE0` | `W17` | `086` | No | `pine_st_props` | Frosted `B10-03` lamp blinking amber at `385 cB (> 350 cB)` opening sub-speaker relay (`SCALAR ONLY`) |
| `32` | `T3` | `#EFEAE0` | `W17` | `087` | No | `jules`, `rosa_milo`, `clara` | Next-morning `B10-03` Slow-Path Semantic Diff moving electric amps before curfew, cello/flute welcomed (`LEFT-CENTER`) |
| `33` | `S2` | `#EFEAE0` | `W17` | `088` | No | `caleb`, `pine_st_props` | Terminating `24 kWp` roof PV into `48 kWh` (`48,000 Wh`) LiFePO4 rack (`14,400 WH LIFELINE`) |
| `33` | `S2` | `#EFEAE0` | `W18` | `089` | No | `owen` | Chalk chart dropping past `260 bp -> 258 bp` toward `<= 200 bp` Omega threshold (`RIGHT-CENTER`) |
| `34` | `S2` | `#EFEAE0` | `W18` | `090` | No | `ep04_core_cast`, `jules`, `mr_takahashi` | Autumn courtyard supper under `2,200 K` lights (`AUTUMN EQUINOX // SIX BAYS SELF-FUNDED`) |
| `34` | `S2` | `#EFEAE0` | `W18` | `091` | No | `clara`, `owen` | Rag calendar flipped open: `DAY 01 OF 60 // AUTUMN ISLAND RUN — COMMERCIAL SPECULATION OFF` |
| `35` | `S2` | `#EFEAE0` | `W18` | `092` | No | `ep04_core_cast`, `mr_takahashi` | Crisp morning steam across all six steady bays (`DAY 59 OF 60 // ZERO EXTERNAL BROKER DEBT`) |
| `35` | `S2` | `#EFEAE0` | `W18` | `093` | No | `owen` | Chalking `60 / 60` directly above idle brass `VLAN 40` cutoff lever |
| `36` | `T2_W1` | `#EFEAE0` | `W19` | `094` | **YES (44%)** | `rosa_milo` | Portrait: Rosa measuring unbleached wool bolt against golden morning skylight |
| `36` | `T2_W1` | `#EFEAE0` | `W19` | `095` | **YES (44%)** | `caleb` | Portrait: Caleb lifting calibrated wrench beside dry `48 kWh` battery gauges |
| `36` | — | `#EFEAE0` | — | `096` | — | *Title Card* | ImageMagick `TITLE:PART 2 COMPLETE\|\|NEXT: PART 3 — A NEW LEGACY` |

---

### Part 3: A New Legacy (`Pages 37–54` · `Shots 097–144` -> `renders/ep04/part3/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `37` | `W1_B2` | `#EFEAE0` | `W19` | `097` | No | `pine_st_props` | Sunlit *Pine Street CLT Commons* two seasons on; cedar bays, rosemary & `24 kWp` PV (clear upper-left) |
| `37` | `W1_B2` | `#EFEAE0` | `W19` | `098` | **YES (44%)** | `pine_st_props` | Framed historical `+85%` notice above `40X ENDOWMENT: 10,000 BP // INTERNAL RENT: 0 BCC` |
| `37` | `W1_B2` | `#EFEAE0` | `W19` | `099` | **YES (44%)** | `ben` | Red stamp lifting off slate: `60 DAYS ISLANDED COMPLETE // PHI_t = 0` |
| `38` | `T3` | `#EFEAE0` | `W20` | `100` | No | `owen`, `ep04_core_cast` | Throwing red `VLAN 40` switch (`COL-ADVERSARYD // L6_L7.SOCK SEVERED: 81 MS // D_t <= 200 BP`) (`LEFT-CENTER`) |
| `38` | `T3` | `#EFEAE0` | `W20` | `101` | No | `caleb` | Unscrewing temporary `SUBCHAPTER T SHELL` plaque neatly into oak archive crate |
| `38` | `T3` | `#EFEAE0` | `W20` | `102` | No | `rosa_milo` | Rosa & 6yo Milo patting Cedar Alley black loam around rooftop rosemary by open *Horizon Path* drawer |
| `39` | `T3` | `#EFEAE0` | `W20` | `103` | No | `pine_st_props` | August `39.2 °C // AQI 360` smoke haze: chain shutters locked vs damp pale-green hemp open awnings |
| `39` | `T3` | `#EFEAE0` | `W20` | `104` | No | `clara`, `owen` | Walk-in HEPA `21 °C` bookshop cooling refuge handing chilled oat tea to elders (`LEFT-CENTER`) |
| `39` | `T3` | `#EFEAE0` | `W21` | `105` | No | `caleb`, `MARCUS_EP02` | Rolling `BIOME-09` zero-emission sidewalk misting & electrolyte carts onto Broadway curbs |
| `40` | `S2` | `#2B2522` | `W21` | `106` | No | `pine_st_props` | November gale blackout vs islanded glowing *Pine Street Commons* (`48 KWH / 14,400 WH LIFELINE`) |
| `40` | `S2` | `#2B2522` | `W21` | `107` | No | `ben`, `pine_st_props` | Open warm refuge (`72-HR HARDWARE SUNSET`) ladling pea soup beside `40 °C` Bay 6 sauna (`RIGHT-CENTER`) |
| `41` | `T3` | `#EFEAE0` | `W21` | `108` | No | `caleb`, `pine_st_props` | Clearing sleet off `/l6/beta/depot-totem-console` glowing on lifeline power (`TRNS-03 Piper TTS`) |
| `41` | `T3` | `#EFEAE0` | `W21` | `109` | No | `owen` | Clinical `+3.2 °C` insulin & starter culture fridge held solid through blackout |
| `41` | `T3` | `#EFEAE0` | `W22` | `110` | No | `ep04_core_cast` | Neighbors & commuters sweeping wet maple leaves off storm grates as Link shuttle rolls past |
| `42` | `T3` | `#EFEAE0` | `W22` | `111` | No | `HANNAH_EP02`, `clara` | **Skagit Valley Delegate Hannah (44, ONLY appearance on P42)** questioning grain/pulp priority (`RIGHT-CENTER`) |
| `42` | `T3` | `#EFEAE0` | `W22` | `112` | No | `clara`, `HANNAH_EP02` | `Scenario Psi 0x01` slate: `100% BOKASHI + 3,000 HYDROLOGY/PEDIATRIC MANUALS = 119% NET RETURN` |
| `42` | `T3` | `#EFEAE0` | `W22` | `113` | No | `HANNAH_EP02`, `clara` | Hannah laughing thumbing `300-YR RAG` hydrology manuals off Mr. Takahashi's press (`LEFT-CENTER`) |
| `43` | `T3` | `#EFEAE0` | `W22` | `114` | No | `jules`, `clara`, `owen` | `CEREMONIAL GRACEFUL FISSION // 64-BIT INTEGER ENVY-FREE PARTITION` splitting `3-of-5` synth rig (`LEFT-CENTER`) |
| `43` | `T3` | `#EFEAE0` | `W23` | `115` | No | `jules`, `ep04_core_cast` | Twenty cheering neighbors walking Jules's synth trailer south toward heavy-slab `BIOME-04` SoDo |
| `43` | `T3` | `#EFEAE0` | `W23` | `116` | No | `pine_st_props` | Cotton card: `PINE STREET UNPLUGGED SALON <-> SODO HEAVY WAREHOUSE SOUND COLLECTIVE` |
| `44` | `T3` | `#EFEAE0` | `W23` | `117` | No | `pine_st_props` | Puget Sound `35 kJ` wind-sail catamarans & `160 kJ` electric rail (`R5 >= 500 BP CULTURAL BALLAST`) |
| `44` | `T3` | `#EFEAE0` | `W23` | `118` | No | `pine_st_props` | Packing `PINE STREET RYE MOTHER CULTURE`, `300-YR` manuals, seeds & cello beside copper parts |
| `44` | `T3` | `#EFEAE0` | `W23` | `119` | No | `ep04_core_cast` | Unfolding cedar harvest tables directly down Pike Street tram stripes (`FESTIVAL OF THE OPEN STREET`) |
| `45` | `S2` | `#EFEAE0` | `W24` | `120` | No | `ep04_core_cast`, `NADIA_EP03`, `MARCUS_EP02` | Full sunlit *Festival of the Open Street* (`04.3` chamber soul strings/horns, loaves, *Sashiko*, books) |
| `45` | `S2` | `#EFEAE0` | `W24` | `121` | No | `ep04_core_cast`, `mr_takahashi` | Center table toast: Owen, Ben, Clara, Mr. Takahashi, Rosa, Caleb & 6yo Milo eating croissant |
| `46` | `T3` | `#EFEAE0` | `W24` | `122` | No | `caleb`, `rosa_milo` | Rooftop rosemary terrace: Caleb hoisting 6yo Milo toward `R6` brass switch (`LEFT-CENTER`) |
| `46` | `T3` | `#EFEAE0` | `W24` | `123` | No | `caleb`, `pine_st_props` | Small child fingers inside Caleb's palm throwing brass toggle arming white `R6` lighthouse dome |
| `46` | `T3` | `#EFEAE0` | `W24` | `124` | No | `pine_st_props` | Open `>= 500 bp` *Horizon Path* wooden porch shelf (*zero unsolicited drop-offs*) |
| `47` | `T3` | `#EFEAE0` | `W25` | `125` | No | `mr_takahashi` | 72yo Mr. Takahashi locking his press roller five flat courtyard steps from warm home glass (`ZERO ICY STAIRS`) |
| `47` | `T3` | `#EFEAE0` | `W25` | `126` | No | `owen`, `ben` | Owen & Ben shaping tomorrow's boules beside warm bathhouse steam (`SIGMA PEACE`) |
| `47` | `T3` | `#EFEAE0` | `W25` | `127` | No | `rosa_milo` | Calm night view through brick lightwell: Rosa reading quietly to curled 6yo Milo (`<= 300 cB`) |
| `48` | `S2` | `#1E2730` | `W25` | `128` | No | `pine_st_props` | Gentle aerial camera lift above glowing `R6` brick rooftop drifting west downhill toward downtown |
| `48` | `S2` | `#1E2730` | `W25` | `129` | No | `pine_st_props` | Looming 35-story silver glass luxury mega-towers over empty `FOR LEASE` Belltown street podium |
| `49` | `T3` | `#1E2730` | `W26` | `130` | No | `pine_st_props` | Cold keyfob lobby queue around out-of-service express elevator (`1,500+ ISOLATED HOMES`) |
| `49` | `T3` | `#1E2730` | `W26` | `131` | No | `pine_st_props` | 400-person hostile Slack feed on glowing phone (`HOA ASSESSMENT +$1,400/MO`) |
| `49` | `T3` | `#1E2730` | `W26` | `132` | No | `pine_st_props` | Lonely exhausted 29th-floor neighbor barefoot against sealed glass looking east uphill toward Capitol Hill |
| `50` | `S2` | `#1E2730` | `W26` | `133` | No | `pine_st_props` | Turning small hand-crank radio by 29th-floor window catching *Radio Lambda* (`OPEN PLAYBOOKS // NO HERO NEEDED`) |
| `50` | `S2` | `#1E2730` | `W26` | `134` | No | `pine_st_props` | Sticky note (`FLOOR 29? · RADIO LAMBDA · OPEN PLAYBOOKS`) beside cold lobby keyfob & laptop |
| `51` | `T3` | `#EFEAE0` | `W27` | `135` | No | `pine_st_props` | Night horizon linking Aldercrest (`ep02`), Cedar Alley (`ep03`), SoDo & Pine Street (`ep04`) white `R6` beacons |
| `51` | `T3` | `#EFEAE0` | `W27` | `136` | No | `ben` | Ben laying clean linen snugly across his stoneware mother-culture crock under warm embers |
| `51` | `T3` | `#EFEAE0` | `W27` | `137` | No | `pine_st_props` | Rooftop pillow shot: wet green rosemary spikes beside steady white optical dome in silver drizzle |
| `52` | `T3` | `#EFEAE0` | `W27` | `138` | No | `pine_st_props` | Framed historical `+85%` lease sheet glowing gently above steaming clay teapot & four porcelain cups |
| `52` | `T3` | `#EFEAE0` | `W27` | `139` | No | `rosa_milo` | Milo fast asleep beneath *Sashiko* patchwork wool while Rosa pulls 3B bedroom latch calmly shut |
| `52` | `T3` | `#EFEAE0` | `W28` | `140` | No | `pine_st_props` | *Pine Street CLT Commons* breathing peacefully warm and dry across rain-washed Pike cobblestones |
| `53` | `S2` | `#1E2730` | `W28` | `141` | No | `pine_st_props` | Rain streaming down empty Belltown podium pane holding `FOR LEASE: 18,000 SQ FT RETAIL PODIUM` |
| `53` | `S2` | `#1E2730` | `W28` | `142` | No | `pine_st_props` | 29th-floor window sill holding warm glowing hand-crank radio, fobs & `FLOOR 29? · OPEN PLAYBOOKS` sticky note |
| `54` | `S2` | `#1E2730` | `W28` | `143` | No | `pine_st_props` | Steep rain-slick Elliott Ave view climbing 35-story dark silver glass towers toward Episode 05 mist |
| `54` | — | `#1E2730` | — | `144` | — | *Title Card* | ImageMagick `TITLE:EPISODE 04 COMPLETE\|\|NEXT: EPISODE 05 — THIRTY-FIVE FLOORS OF GLASS\|\|(BIOME-01/02 · BELLTOWN / SLU, SEATTLE)` |
