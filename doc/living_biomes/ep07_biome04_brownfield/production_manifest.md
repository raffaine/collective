# EPISODE 07 TURNKEY PRODUCTION MANIFEST
### *BIOME-04: Heavy Iron, Light Hands* (`54` Pages · `144` Panels · **Complete Parts 1–3 Matrix**)

Use this manifest to produce canonical **Episode 07 ingredients (`8` sheets -> `renders/ep07/ingredients/`)** and **all `141` live-action stills (`Parts 1–3`)**, then render every composite page through [`../renders/ep02/ep02_composer_lib.py`](../renders/ep02/ep02_composer_lib.py) and [`build_part1_pages.py`](../renders/ep07/build_part1_pages.py) / [`build_part2_pages.py`](../renders/ep07/build_part2_pages.py) / [`build_part3_pages.py`](../renders/ep07/build_part3_pages.py).

**Shared Asset Reuse from Episodes 01–06 (All Paths Verified on Disk):**
- `EP06_FOUNDRY_EXT`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep06/part3/shots/shot_135.jpg` (SoDo `2,400 m²` red-brick foundry & electric rail spur anchor).
- `EP06_WELD_TABLE`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep06/part3/shots/shot_138.jpg` (cold steel welding table, analog radio, leather gloves, calipers, cast-bronze `Θ` shoe).
- `EP06_HECTOR_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep06/part3/shots/shot_139.jpg` (Direct likeness & wardrobe anchor for **Hector (`46`)**).
- `PROPS_EP01`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01/ingredients/ingredient_props_sheet.jpg` (`5×` brushed-aluminum `15 W` fanless Seed Kit boxes + walnut `R0` drives).
- `MARCUS_EP02`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/ingredients/ingredient_marcus.jpg` (**Marcus** continuity).
- `BEN_EP04`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep04/ingredients/ingredient_ben.jpg` (**Ben** continuity).
- `DERRICK_EP05`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep05/ingredients/ingredient_derrick.jpg` (**Derrick** continuity).
- `DAVE_EP06`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep06/ingredients/ingredient_dave.jpg` (**Dave** continuity + silver EV hauler).

**Global Optical Envelope (Prefix & Suffix for Every `image-generator` Call):**
- **Prefix:** `Photorealistic 35mm live-action cinema still, Kodak Vision3 250D natural film grain, vintage Cooke Panchro lens warmth, organic highlight roll-off, tactile Georgetown/SoDo Seattle red-brick and corrugated-steel industrial foundry textures, oil-darkened concrete and scrubbed gray epoxy floors, brushed brass and copper windings, natural unretouched skin and understated working-class expressions, zero sci-fi neon holograms.`
- **Suffix:** `Pure live-action 35mm film still in 16:9 widescreen; NO comic book borders, NO speech balloons, NO captions, NO watermarks, and strictly ZERO unsolicited cardboard boxes, shipping crates, or porch deliveries. Only diegetic physical in-world signage specified in the scene.`
- **Center-Safe Rule (`632×820` Panels):** Any still marked `YES (44%)` below MUST frame all characters, props, and diegetic text cleanly inside the **central 38%–40% horizontal span** (`30%` empty background margin left & right) so vertical center-cropping never slices labels or faces.

---

## 1. Canonical Ingredient Sheets (`8` Sheets -> `renders/ep07/ingredients/`, Waves `I1–I2`)

| Wave | Ingredient File | Subject & Continuity Anchor |
| :---: | :--- | :--- |
| `I1` | `ingredient_hector.jpg` | **HECTOR (46)** — Anchored directly to `ep06` `shot_139.jpg` (Mexican-American foundry metallurgist, short graying dark beard, navy flame-resistant canvas jacket over faded ash henley, rolled leather shop apron, brass calipers) |
| `I1` | `ingredient_simone.jpg` | **SIMONE (34)** — Black-Canadian robotics/electronics tech (cropped braided locs tied with burnt-orange cotton bandanna, olive work coveralls over dark ribbed tank, copper solder braid & yellow multimeter at belt) |
| `I1` | `ingredient_farid.jpg` | **FARID (29)** — Lean Moroccan-Québécois loom mechanic (dark curls under charcoal mechanic cap, terracotta rolled chambray work shirt over oil-spotted denim bib overalls, wooden cobbler awl in pocket) |
| `I1` | `ingredient_inez.jpg` | **INEZ (58)** — Filipina-American analytical chemist (silver-streaked dark bob, safety goggles raised over horn-rimmed reading glasses, steel-blue twill lab smock over charcoal knit, field assay notebook) |
| `I1` | `ingredient_brett.jpg` | **BRETT (39)** — Lean weathered white PNW CNC machinist (short brown buzz cut, deep brow lines, faded olive flannel under heavy scuffed canvas work coat with steel pocket rule) |
| `I2` | `ingredient_ep07_core_cast.jpg` | **FIVE CORE IRONWORKS FOUNDERS** (`Ensemble Anchor` locking Hector, Simone, Farid, Inez, and Brett together around the shop bay) |
| `I2` | `ingredient_ironworks_props.jpg` | **Ironworks Architecture & `v3.5/v3.6` Industrial Props** (`6`-vignette borderless sheet: `2,400 m²` brick shell & rails anchored to `shot_135`, welding table + `Θ` shoe anchored to `shot_138`, bright epoxy `400 m²` Bay 1 w/ cyclone HEPA & vinyl strip curtains, `0 BCC` open honor tool wall, `Circuitbench`/`Powerbench`/`Cellbench` w/ Red-Lever `< 5 ms` disconnect, `APPR-01` `<= 200 cm` dual-key apprentice mill tether) |
| `I2` | `ingredient_malcolm.jpg` | **MALCOLM (54)** — Slick industrial property speculator (`B04-03`: dark tailored waxed trench coat, silver watch, leather tax-assessment portfolio, cool calculating gaze) |

---

## 2. Part 1 Master Render Matrix (`Pages 01–18` · `Shots 001–048` -> `renders/ep07/part1/shots/`)

| Page | Grid | Gutter | Wave | Shot | `CenterSafe44%` | Refs (`<= 3` Paths) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `01` | `W1_B2` | `#21272D` | `W1` | `001` | No | `ironworks_props`, `EP06_135` | Rain-lashed `2,400 m²` red-brick SoDo foundry & `160 kJ` spur w/ `FOR LEASE // 2,400 M² SHELL · BROWNFIELD PHASE-II NOTICE` (clean top-left sky; **0 crates**) |
| `01` | `W1_B2` | `#21272D` | `W1` | `002` | **YES (44%)** | `ironworks_props` | Silent yellow overhead bridge crane hook hanging above oil-stained `2,500 kg/m²` slab |
| `01` | `W1_B2` | `#21272D` | `W1` | `003` | **YES (44%)** | `ironworks_props`, `EP06_138` | Cold plate-steel weld table: amber radio, calipers, leather gloves, bronze `Θ` shoe & `400 M² FIRST BAY? / RADIO LAMBDA / NO LANDFILL` (**0 crates**) |
| `02` | `T3` | `#21272D` | `W1` | `004` | No | `simone` | Simone prying rock-hard black epoxy glue off curbside washer PCB (`LEFT-CENTER`, clean right brick wall) |
| `02` | `T3` | `#21272D` | `W1` | `005` | No | `farid` | Farid leaning on padlocked iron Jacquard loom beside fast-fashion waste dumpsters (`LEFT-CENTER`, clean right wall) |
| `02` | `T3` | `#21272D` | `W2` | `006` | No | `inez` | Inez kneeling beside cracked yard concrete holding glass vial of iridescent oily runoff (`RIGHT-CENTER`) |
| `03` | `T3` | `#21272D` | `W2` | `007` | No | `brett` | Brett latching scarred red Kennedy chest tagged `AUCTION LOT 14` beside shadowed turret lathe (`RIGHT-CENTER`) |
| `03` | `T3` | `#21272D` | `W2` | `008` | No | `ep07_core_cast`, `ironworks_props` | Five artisans over hotplate red lentil soup at Hector's cold welding table while skeptical Brett crosses arms (`LEFT-CENTER`) |
| `03` | `T3` | `#21272D` | `W2` | `009` | No | `hector` | Close-up of Hector plugging scuffed laptop into orange strip beside corded voice handset `PEERS: DERRICK (EP05) · BEN (EP04)` |
| `04` | `S2` | `#21272D` | `W2` | `010` | No | `ep07_core_cast` | Five workers over Hector's laptop running `BIOME-04` *Oasis* blocky offline 3D voxel cooperative game (`RIGHT-CENTER`, clean top-left truss) |
| `04` | `S2` | `#21272D` | `W3` | `011` | No | `brett`, `ironworks_props` | Tight laptop angle: blocky 3D voxel grinder dust-trip (`VOXEL SIM // DUST > 50 UG/M3 · AIR-GAPPED GAME TEST`) as skeptical Brett leans in (`RIGHT-CENTER`) |
| `05` | `T3` | `#21272D` | `W3` | `012` | No | `inez`, `ep07_core_cast` | Inez over five cash envelopes + neighborhood repair pledges on stage-1 corner lease: `400 M² CORNER BAY // $0 BANK DEBT` (`LEFT-CENTER`) |
| `05` | `T3` | `#21272D` | `W3` | `013` | No | `simone`, `PROPS_EP01` | Simone lifting `5×` silent `15 W` brushed-aluminum nodes & walnut `R0` drives (`TIER_1_MINIMAL_SPROUT_5X`) |
| `05` | `T3` | `#21272D` | `W3` | `014` | No | `ep07_core_cast`, `PROPS_EP01` | Five hands holding walnut `R0` keys beneath bolted plaque `SHAMIR 3-OF-5 · R0_INTERIOR_DARK // ZERO TIME-CLOCKS · ZERO OVERHEAD FLOOR CAMERAS` |
| `06` | `T3` | `#21272D` | `W3` | `015` | No | `hector`, `farid` | Hector & Farid blasting 30 years of black cutting grease off Bay 1 floor with electric steam-wash lance |
| `06` | `T3` | `#21272D` | `W4` | `016` | No | `simone`, `inez` | Simone & Inez rolling bright light-gray industrial epoxy across dry Bay 1 slab under daylight LEDs |
| `06` | `T3` | `#21272D` | `W4` | `017` | No | `hector`, `farid`, `ironworks_props` | Clipping clear ribbed PVC thermal strip curtains & acoustic baffles across steel cables at Bay 1's `400 m²` boundary |
| `07` | `S2` | `#21272D` | `W4` | `018` | No | `inez`, `hector`, `ironworks_props` | Inez & Hector clamping spiral galvanized cyclone HEPA trunk overhead (`SPS30 <= 50 UG/M3 · IIS3DWB SPINDLE GUARD`, clean top-left) |
| `07` | `S2` | `#21272D` | `W4` | `019` | No | `hector`, `ironworks_props` | Spotless `0 BCC` open honor tool wall, sorted offcut bins & `/L6/ALPHA/WORKSHOP-CRIB-CONSOLE // RENTAL: 0 BCC · CAMERA-FREE` (`LEFT-CENTER`) |
| `08` | `T3` | `#21272D` | `W4` | `020` | No | `marcus` (`ep02`), `ironworks_props` | Marcus & courier wheeling electric *bakfiets* cargo trikes stacked w/ dead washer PCBs, motors & scooter packs into bright Bay 1 |
| `08` | `T3` | `#21272D` | `W5` | `021` | No | `farid` | Farid sorting clean brass valves & copper stators at stainless bench (`MU TEARDOWN // TIER-1 REUSE BEFORE MELT`, `LEFT-CENTER`) |
| `08` | `T3` | `#21272D` | `W5` | `022` | No | `simone`, `ironworks_props` | Wide sunlit view of Simone's three-bench Electrical Triad (`CIRCUITBENCH · POWERBENCH · CELLBENCH`) |
| `09` | `S2` | `#21272D` | `W5` | `023` | No | `simone`, `ironworks_props` | Simone under magnifier lamp soldering MOSFETs onto wide-trace `>= 200 um` open carrier PCB (`RIGHT-CENTER`, clean top-left) |
| `09` | `S2` | `#21272D` | `W5` | `024` | No | `simone` | Close-up clicking unpotted open controller PCB alive into washer harness (`TEST PASS // REPAIRABLE FOR 20+ YEARS`) |
| `10` | `T3` | `#21272D` | `W5` | `025` | No | `simone` | Simone at `Powerbench` winding `>= 70%` reclaimed copper wire onto burnt e-trike motor stator beside low-VOC varnish |
| `10` | `T3` | `#21272D` | `W6` | `026` | No | `ironworks_props` | Macro of white glazed ceramic standoffs & crimson mechanical Red-Lever disconnect (`AIR-GAP DISCONNECT < 5 MS // ZERO SOFTWARE IN TRIP PATH`) |
| `10` | `T3` | `#21272D` | `W6` | `027` | No | `marcus` (`ep02`), `simone` | Rewound hub motor spinning whisper-quiet on bench jig as Marcus smiles beside Simone (`LEFT-CENTER`, clean right wall) |
| `11` | `T3` | `#21272D` | `W6` | `028` | No | `simone` | Simone touching 4-wire Kelvin IR probes to graded cells in oak trays (`IR MATCHED <= 500 BP · ZERO GLUE · ZERO RESIDENTIAL NMC`) |
| `11` | `T3` | `#21272D` | `W6` | `029` | No | `simone`, `ironworks_props` | Tight macro of gloved hands torquing stainless tie-rods on bolted unglued `LiFePO4` compression pack |
| `11` | `T3` | `#21272D` | `W6` | `030` | No | `farid` | Farid across acoustic glass watching restored cast-iron Jacquard loom weave undyed wool-flax canvas shop aprons |
| `12` | `S2` | `#21272D` | `W7` | `031` | No | `hector`, `brett`, `ironworks_props` | Tense vertical mill near-miss: apprentice reaches close w/ unrolled cuff as Brett braces to shout & Hector's `APPR-01` tether snaps amber (`RIGHT-CENTER`) |
| `12` | `S2` | `#21272D` | `W7` | `032` | No | `hector`, `brett` | Spindle frozen dead (`<= 50 ms`) — Hector calmly rolling teen's sleeve w/ zero anger while skeptical Brett stares stunned (`CLEAN TOP-LEFT`) |
| `13` | `T3` | `#21272D` | `W7` | `033` | No | `brett` | Brett reading laminated charter (`UNLOGGED R0 PERSONAL BENCH TIME >= 1,500 BP · 72 H WORKER ETHICAL VETO (FAB-03) · V = 1 + R EQUALITY`, `RIGHT-CENTER`) |
| `13` | `T3` | `#21272D` | `W7` | `034` | No | `brett` | Brett setting heavy scarred red Kennedy toolbox firmly onto granite surface plate & sliding open micrometer drawer |
| `13` | `T3` | `#21272D` | `W7` | `035` | No | `brett`, `hector` | Brett wiping turret lathe chuck beside smiling Hector & high `>= 8,500 bp` bronze offcut shelf (`LEFT-CENTER`, clean right bay) |
| `14` | `T3` | `#21272D` | `W8` | `036` | No | `ep07_core_cast`, `ironworks_props` | Six months on — bright Bay 1 humming cleanly with all five founders, HEPA trunks, looms & apprentices |
| `14` | `T3` | `#21272D` | `W8` | `037` | No | `derrick` (`ep05`), `ben` (`ep04`), `dave` (`ep06`) | Loading apron w/ cargo trikes & Dave's silver EV hauler holding wooden totes (`ALDERCREST · CEDAR ALLEY · PINE ST · MERIDIAN · CEDARBROOK`) |
| `14` | `T3` | `#21272D` | `W8` | `038` | No | `ironworks_props` | Tight slate work-order board packed rim-to-rim: `BAY 1 AT 100% CAPACITY // 5 PEERED URBAN BIOMES · QUEUE FULL · NEED BAY 2–6` |
| `15` | `T3` | `#21272D` | `W8` | `039` | No | `malcolm` | Speculator Malcolm stepping out of black sedan in SoDo drizzle beside unrenovated brick south bay |
| `15` | `T3` | `#21272D` | `W8` | `040` | No | `malcolm`, `ironworks_props` | Close-up red contractor tape slapping glossy `30-DAY REDEVELOPMENT NOTICE // 2,400 M² SHELL -> LUXURY SELF-STORAGE CONDOS` onto rusty door |
| `15` | `T3` | `#21272D` | `W9` | `041` | No | `hector`, `simone`, `malcolm` | Hector & Simone reading notice in drizzle (`LEFT-CENTER`) as Malcolm pauses beside open sedan door (`RIGHT-CENTER`) |
| `16` | `S2` | `#21272D` | `W9` | `042` | No | `ep07_core_cast`, `derrick` (`ep05`), `ben` (`ep04`) | Dusk semicircle under colossal dark `2,400 m²` central crane (`RIGHT-CENTER` ensemble, clean top-left dark truss) |
| `16` | `S2` | `#21272D` | `W9` | `043` | No | `derrick` (`ep05`), `ben` (`ep04`), `dave` (`ep06`) | Derrick, Ben & Dave leaning over Hector's chalked steel grid (`6 DECOUPLED BAYS · THETA FOUNDRY · 12 MEZZANINE SUITES · EPSILON CO-OP BUYOUT`) |
| `17` | `T3` | `#21272D` | `W9` | `044` | No | `hector`, `inez` | Hector & Inez holding down corners of rolled `2,400 m²` shell drawing (`180 KWP ROOF PV · 160 KWH LFP · 120,000 L CISTERN · B04-01 YARD SOIL CAP`) |
| `17` | `T3` | `#21272D` | `W10` | `045` | No | `simone`, `brett` | Simone probing thick dry `3-phase 480 V` copper busbar lugs w/ yellow multimeter while Brett checks main breaker toggles |
| `17` | `T3` | `#21272D` | `W10` | `046` | No | `farid` | Farid sweeping gray canvas tarp off massive second dormant cast-iron Jacquard loom under dusty amber skylight rays |
| `18` | `S2` | `#21272D` | `W10` | `047` | No | `ironworks_props`, `EP06_135` | Dusk wide panorama of full `2,400 m²` red-brick Ironworks Hall beside wet SoDo rails — warm glowing Bay 1 corner vs. towering central shell (**0 crates**) |
| `18` | `S2` | `#21272D` | — | `048` | — | *Procedural Title Card* | `TITLE:PART 1 COMPLETE\|\|NEXT: PART 2 — SIX BAYS & THE CRUCIBLE\|\|(BIOME-04 · IRONWORKS COOPERATIVE HALL, SODO)` |

---

## 3. Part 2 Master Render Matrix (`Pages 19–36`, `Shots 049–096`, `WARM_PAPER` `#EFEAE0`)

| Page | Grid | Gutter | Wave | Shot | `CenterSafe44%` | Refs (`<= 3` Paths) | Key Visual Content |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `19` | `W1_B2` | `#EFEAE0` | `W1` | `049` | No | `ironworks_props`, `EP07_047` | Sunlit `2,400 m²` barn-raising exterior w/ `IRONWORKS COOPERATIVE HALL // SUBCHAPTER T SOLIDARITY CO-OP` (**0 crates**, open top-left sky) |
| `19` | `W1_B2` | `#EFEAE0` | `W1` | `050` | **YES (44%)** | `ironworks_props` | Oak desk matte tablet: `/L6/EPSILON/COWORKING-CARAPACE // VLAN 40 MUNICIPAL PAY -> PRIVATE TAU R0` |
| `19` | `W1_B2` | `#EFEAE0` | `W1` | `051` | **YES (44%)** | `ironworks_props` | Etched shop rule plaque & bronze bell: `INSIDE SIX BAYS: ZERO EXCHANGE RATE // 0 BCC INTERNAL REPAIRS · V = 1 + R` |
| `20` | `T3` | `#EFEAE0` | `W2` | `052` | No | `farid`, `tariq` (`ep03`) | Farid & Tariq scrubbing soot off high sawtooth skylights flooding floor w/ daylight |
| `20` | `T3` | `#EFEAE0` | `W2` | `053` | No | `simone`, `derrick` (`ep05`) | Simone & Derrick bolting `180 kWp` solar PV onto corrugated roof (`LEFT-CENTER`, clean right sky) |
| `20` | `T3` | `#EFEAE0` | `W3` | `054` | No | `simone`, `brett`, `ironworks_props` | Simone & Brett bolting copper busbars on `160 kWh` `Cellbench` `LiFePO4` peak-shaver (`48,000 Wh` reserve) |
| `21` | `T3` | `#EFEAE0` | `W3` | `055` | No | `inez`, `marcus` (`ep02`) | Inez & Marcus sealing `120,000 L` closed rainwater quench cistern (`ZERO SEWER DISCHARGE`) |
| `21` | `T3` | `#EFEAE0` | `W4` | `056` | No | `brett`, `devon` (`ep03`), `jules` (`ep04`) | Brett, Devon & Jules framing six decoupled acoustic bays (`ALPHA · THETA · MU · NU · CHI · EPSILON`) |
| `21` | `T3` | `#EFEAE0` | `W4` | `057` | No | `ironworks_props` | Acoustic steel door closing cleanly beside `<= 850 CB DAY // <= 500 CB NIGHT` plate |
| `22` | `S2` | `#EFEAE0` | `W5` | `058` | No | `hector`, `ironworks_props` | Upper timber mezzanine w/ `12` caretaker & refuge suites + step-free hoist (`RIGHT-CENTER`, clean top-left) |
| `22` | `S2` | `#EFEAE0` | `W5` | `059` | No | `ironworks_props` | Suite `04` quiet oiled-fir threshold (`R0_INTERIOR_DARK // <= 500 CB · ZERO SENSOR TELEMETRY`) |
| `23` | `T3` | `#EFEAE0` | `W6` | `060` | No | `farid` | Farid inside Bay 4 (`Nu`) w/ three restored humming cast-iron Jacquard looms weaving wool-flax bolts |
| `23` | `T3` | `#EFEAE0` | `W6` | `061` | No | `jules` (`ep04`), `ben` (`ep04`) | Jules & Ben ladling soup & sourdough in Bay 6 `Gamma` `0 BCC` `150`-seat canteen |
| `23` | `T3` | `#EFEAE0` | `W7` | `062` | No | `jules` (`ep04`) | Courier tapping anonymous `BBS+ ANONYMOUS ALLERGY CHECK` card beside steaming soup bowl (`LEFT-CENTER`) |
| `24` | `T3` | `#EFEAE0` | `W7` | `063` | No | `ironworks_props` | Insulated copper heat-exchange loop piping `+4,500 mK` Bay 2 heat into Bay 6 (`Zeta`) |
| `24` | `T3` | `#EFEAE0` | `W8` | `064` | No | `ironworks_props` | Steamy warm cedar `Zeta` bathhouse tubs (`40 C`) w/ folded natural Bay 4 wool-flax towels |
| `24` | `T3` | `#EFEAE0` | `W8` | `065` | No | `hector` | Quiet grease-free artisan soaking in `40 °C` cedar bathhouse beside herbal chamomile-mint tea mug |
| `25` | `T3` | `#EFEAE0` | `W9` | `066` | No | `simone` | Simone's electric mini-excavator halting as steel bucket hits black oily 1970s solvent clay |
| `25` | `T3` | `#EFEAE0` | `W9` | `067` | No | `inez` | Inez strapping goggles over glasses holding PID sniffer halting dig (`Runbook B04-01`, `LEFT-CENTER`) |
| `25` | `T3` | `#EFEAE0` | `W10` | `068` | No | `inez`, `ironworks_props` | Compacted bentonite clay + impermeable concrete cap sealed w/ plaque `B04-01 LEGACY CAP SEALED · 0 IN-GROUND FOOD ROOTS` |
| `26` | `S2` | `#EFEAE0` | `W10` | `069` | No | `inez`, `farid` | Inez & Farid planting phytoremediation willows & sunflowers beside elevated steel canteen greens beds (`RIGHT-CENTER`, clean top-left) |
| `26` | `S2` | `#EFEAE0` | `W11` | `070` | No | `inez`, `ironworks_props` | Laminated public soil & water lab sheets pinned in vestibule (`LEAD & CADMIUM LEACHATE: 0 UG · VERIFIED`) |
| `27` | `T3` | `#EFEAE0` | `W11` | `071` | No | `hector`, `ironworks_props` | Hector confirming `TIER-1 REUSE CHECK COMPLETE -> SOLAR FILL >= 8,500 BP` before firing furnace (`LEFT-CENTER`) |
| `27` | `T3` | `#EFEAE0` | `W12` | `072` | No | `brett`, `ironworks_props` | `B04-02` surge: Brett running twin CNC mills as Bay 2 induction furnace ramps amber behind glass |
| `27` | `T3` | `#EFEAE0` | `W12` | `073` | No | `ironworks_props` | `160 kWh` `LiFePO4` shaving surge (`DIESEL: 0`) & cyclone HEPA clearing air to `31 UG/M3 <= 35 UG/M3 · -150 PA` |
| `28` | `T3` | `#EFEAE0` | `W13` | `074` | No | `inez` | Inez in Bay 5 scanning scrap bronze w/ handheld `XRF` (`TRAMP CADMIUM: 0 PPM · LEAD: 0 PPM`, `RIGHT-CENTER`) |
| `28` | `T3` | `#EFEAE0` | `W13` | `075` | No | `inez` | Dropping suspect valve into locked amber bin `TRAMP CADMIUM FLAGGED -> VITRIFICATION ONLY // ZERO LANDFILL` |
| `28` | `T3` | `#EFEAE0` | `W14` | `076` | No | `inez` | Macro of inert obsidian-smooth vitrified silicate glass beads inside sealed borosilicate jar (`ZERO LEACHATE`) |
| `29` | `S2` | `#EFEAE0` | `W14` | `077` | No | `hector`, `farid`, `ironworks_props` | Hero `/l6/theta/foundry-pulpit`: Hector & Farid `3 m` apart pressing twin brass dead-man paddles (`<= 250 MS`) |
| `29` | `S2` | `#EFEAE0` | `W15` | `078` | No | `hector`, `ironworks_props` | Molten golden recycled bronze pouring into greensand machine-bed molds as water jackets glow overhead |
| `30` | `T3` | `#EFEAE0` | `W15` | `079` | No | `ironworks_props` | Three anonymous machined bronze pump housings (`#04 · #07 · #11 — ZERO WORKER NAMES`) on granite plate |
| `30` | `T3` | `#EFEAE0` | `W16` | `080` | No | `brett`, `hector`, `marcus` (`ep02`) | `3-of-3` blind *Guildmark* jury (`Brett`, `Hector`, `Marcus`) measuring Housing `#07` w/ bore gauge (`LEFT-CENTER`) |
| `30` | `T3` | `#EFEAE0` | `W16` | `081` | No | `hector` | 19yo female apprentice saving `BBS+ T3_FOUNDRY GUILDMARK VERIFIED` to her walnut `R0` USB-C drive |
| `31` | `S2` | `#EFEAE0` | `W17` | `082` | No | `simone`, `derrick` (`ep05`), `jules` (`ep04`) | Evening `Zeta` cedar tea lounge: Simone in wool-flax robe w/ Derrick, Jules & Tariq (`RIGHT-CENTER`, clean top-left) |
| `31` | `S2` | `#EFEAE0` | `W17` | `083` | No | `derrick` (`ep05`), `tariq` (`ep03`) | Chalked boundary card beside tea mugs (`LOCAL BIOME-04` vs `EXTERNAL EPSILON TIER-2`) w/ Derrick nodding |
| `32` | `T3` | `#EFEAE0` | `W18` | `084` | No | `ironworks_props`, `EP07_047` | Dusk exterior of `Ironworks Hall` w/ `180 kWp` PV catching twilight & willow swales glowing serene |
| `32` | `T3` | `#EFEAE0` | `W18` | `085` | No | `hector` | Hector stamping `KAPPA CIVIC UTILITY LOGS` loading rebuilt brass hospital pumps onto electric trike |
| `32` | `T3` | `#EFEAE0` | `W19` | `086` | No | `malcolm` | Slick Malcolm beside wet switchyard watching municipal tax assessor snap telephoto building shots |
| `33` | `T3` | `#EFEAE0` | `W19` | `087` | No | `malcolm`, `ironworks_props` | City notice clipped to metal gate: `PROPERTY VALUATION SPIKE: 3.0X // LUXURY LOFT CORRIDOR RE-ASSESSMENT` |
| `33` | `T3` | `#EFEAE0` | `W20` | `088` | No | `malcolm` | Municipal hearing room: Malcolm smirking over luxury loft comps facing review board (`RIGHT-CENTER`) |
| `33` | `T3` | `#EFEAE0` | `W20` | `089` | No | `inez`, `hector` | Inez & Hector presenting bound `KAPPA CIVIC UTILITY LOGS` before municipal review board (`LEFT-CENTER`) |
| `34` | `S2` | `#EFEAE0` | `W21` | `090` | No | `malcolm` | Clerk stamping crimson `EPSILON UTILITY EXEMPTION APPROVED // B04-03 REJECTED` as Malcolm closes portfolio |
| `34` | `S2` | `#EFEAE0` | `W21` | `091` | No | `ep07_core_cast`, `derrick` (`ep05`), `marcus` (`ep02`) | Five founders + `Ep 02–06` allies pooling signed `CLT / FUS SOLIDARITY RESERVE` deeds in Bay 6 (`RIGHT-CENTER`) |
| `35` | `T3` | `#EFEAE0` | `W22` | `092` | No | `ironworks_props` | Evening stack of gleaming freshly poured golden recycled bronze ingots beside Bay 2 hearth |
| `35` | `T3` | `#EFEAE0` | `W22` | `093` | No | `ironworks_props` | Oak-framed e-ink energy wall meter beside `160 kWh` LFP rack reading `STAGE 2 COMPLETE // DEPENDENCY INDEX D_t: 225 BP · 0 DIESEL` |
| `35` | `T3` | `#EFEAE0` | `W23` | `094` | No | `brett` | Intimate hero beat: Brett (`39`) stroking crisp white soapstone `D_t -> 225 BP` onto black cast-iron anvil |
| `36` | `S2` | `#EFEAE0` | `W23` | `095` | No | `ironworks_props`, `EP07_047` | Night wide panorama across wet SoDo rails showing ALL SIX bays + skylights blazing warm beneath `180 kWp` solar (**0 crates**) |
| `36` | `S2` | `#EFEAE0` | — | `096` | — | *Procedural Title Card* | `TITLE:PART 2 COMPLETE\|\|NEXT: PART 3 — THE BIOREGIONAL FOUNDRY\|\|(BIOME-04 · IRONWORKS COOPERATIVE HALL, SODO)` |

---

## 4. Part 3 Master Render Matrix (`Pages 37–54`, `Shots 097–144`, `DARK_SLATE` `#21272D`)

**Additional Shared Continuity References for Part 3 (`<= 3` Paths per Call):**
- `EP07_081` (`19yo *Guildmark* Apprentice`): `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep07/part2/shots/shot_081.jpg`
- `EP07_084` (`Dusk Ironworks Hall`): `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep07/part2/shots/shot_084.jpg`
- `EP07_095` (`Night Six Living Bays`): `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep07/part2/shots/shot_095.jpg`
- `TACOMA_EP03` (`Tacoma Delegate`): `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03/ingredients/ingredient_tacoma_delegate.jpg`
- `JULES_EP04` (`Jules`): `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep04/ingredients/ingredient_jules.jpg`
- `HANNAH_EP02` (`Hannah`): `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/ingredients/ingredient_hannah.jpg`

| Page | Grid | Gutter | Wave | Shot | `CenterSafe44%` | Refs (`<= 3` Paths) | Key Visual Content |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `37` | `W1_B2` | `#21272D` | `W1` | `097` | No | `ironworks_props`, `EP07_084` | Sunlit winter `2,400 m²` `Ironworks Hall` (`TWO YEARS LATER // PERMANENT INDUSTRIAL FUS / CLT · 40X ENDOWMENT`, **0 crates**) |
| `37` | `W1_B2` | `#21272D` | `W1` | `098` | **YES (44%)** | `ironworks_props` | Oak/brass wall trust plaque `INDUSTRIAL LAND TRUST (FUS) // 40X ENDOWMENT · INTERNAL RENT: 0 BCC` |
| `37` | `W1_B2` | `#21272D` | `W2` | `099` | **YES (44%)** | `ironworks_props` | Steel-framed Bay 1 e-ink console `STAGE 3 OMEGA READY // 60 DAYS ISLANDED · 0 LEGACY PARTS BROKERS` |
| `38` | `T3` | `#21272D` | `W2` | `100` | No | `brett`, `simone` | Brett & Simone beside Bay 1 `< 5 ms` Red Lever (`LEFT-CENTER`, clean upper-right brick) |
| `38` | `T3` | `#21272D` | `W3` | `101` | No | `brett`, `ironworks_props` | Macro of Brett's hand throwing heavy mechanical crimson Red Lever open (`CLACK-SNAP!`) |
| `38` | `T3` | `#21272D` | `W3` | `102` | No | `ironworks_props` | Crisp Bay 1 e-ink plaque `L6_L7.SOCK SEVERED IN 74 MS // D_t <= 200 BP · OMEGA NOMINAL` |
| `39` | `T3` | `#21272D` | `W4` | `103` | No | `ironworks_props` | January coastal freeze icing SoDo transmission lines, bridge trusses & frozen streets (`KRAAK-SNAP!`) |
| `39` | `T3` | `#21272D` | `W4` | `104` | No | `ironworks_props` | Darkened shuttered non-co-op warehouse behind frosted gate: `GRID OUTAGE — CLOSED UNTIL FURTHER NOTICE` |
| `39` | `T3` | `#21272D` | `W5` | `105` | No | `hector`, `ironworks_props` | Ironworks bay doors rolling wide open pouring amber warmth onto frosty asphalt as Hector waves drivers inside (`LEFT-CENTER`) |
| `40` | `S2` | `#21272D` | `W5` | `106` | No | `simone`, `farid` | Simone & Farid bolting `-25 C` `Cellbench Na-ion` packs & dry-type *Powerbench* transformers (`RIGHT-CENTER`, clean top-left) |
| `40` | `S2` | `#21272D` | `W6` | `107` | No | `simone`, `dave` (`ep06`) | Simone & Dave rolling `-25 C` `Na-ion` dolly into iced clinic as corridor lights blink warm back ON (`HUMM-RESTORED!`) |
| `41` | `T3` | `#21272D` | `W6` | `108` | No | `ironworks_props` | Steaming foundry-heated `Zeta` cedar bathhouse warming chilled drivers & unhoused neighbors in wool-flax robes |
| `41` | `T3` | `#21272D` | `W7` | `109` | No | `jules` (`ep04`), `hector` | Jules & Hector serving `Gamma` `0 BCC` open soup canteen (`0 BCC OPEN CANTEEN // ZERO ID CHECKS · BBS+ ALLERGY SAFE`, `LEFT-CENTER`) |
| `41` | `T3` | `#21272D` | `W7` | `110` | No | `ironworks_props` | Quiet dark oiled-timber mezzanine sanctuary hall (`SHLT-02 REFUGE SUITE 04 // CAMERA-DARK · <= 500 CB`) |
| `42` | `S2` | `#21272D` | `W8` | `111` | No | `inez`, `hector` | Inez & Hector walking Estuary Stewards past `B04-01` cap & winter willow swales (`RIGHT-CENTER`, clean top-left) |
| `42` | `S2` | `#21272D` | `W8` | `112` | No | `inez`, `ironworks_props` | Bay 5 anonymized report `PSI 0X01 TRUTH // 126% BIOREGIONAL RETURN · 0 UG SEWER METALS · 90+ FREE MOTORS & PACKS` |
| `43` | `T3` | `#21272D` | `W9` | `113` | No | `brett`, `hector`, `TACOMA_EP03` | Brett, Hector & Tacoma Delegate beside three calibrated mobile TIG/lathe trailers (`RIGHT-CENTER`, clean top-left) |
| `43` | `T3` | `#21272D` | `W9` | `114` | No | `ironworks_props` | Signed `PI GRACEFUL FISSION COMPLETE // 3 MOBILE TRAILERS · 0 DEBT · EQUAL PEER NODE` document w/ brass keys |
| `43` | `T3` | `#21272D` | `W10` | `115` | No | `ep07_core_cast`, `TACOMA_EP03` | Electric tow trucks pulling three matte-blue trailers south as five founders raise stoneware mugs (`ROLL-SOUTH!`) |
| `44` | `S2` | `#21272D` | `W10` | `116` | No | `ep07_core_cast`, `EP07_081` | `V = 1 + R` equal circle assembly (`RIGHT-CENTER`): five founders + 19yo *Guildmark* apprentice raising identical wooden ballot paddles |
| `44` | `S2` | `#21272D` | `W11` | `117` | No | `hector`, `farid`, `EP07_081` | Close-up Hector placing brass rooftop beacon key (`R6`) into 19yo apprentice's palm beside proud Farid |
| `45` | `T3` | `#21272D` | `W11` | `118` | No | `simone`, `brett`, `ironworks_props` | Gantry hoist loading bronze farm pumps, sourdough cloches & `Na-ion` packs onto `160 kJ` electric rail flatcar (**0 crates**) |
| `45` | `T3` | `#21272D` | `W12` | `119` | No | `ironworks_props` | Waxed canvas saddlebags holding `>= 500 BP CULTURAL BALLAST // LOI 29 CIRCUITBENCH MANUALS · XRF & VITRIFICATION LOGS` |
| `45` | `T3` | `#21272D` | `W12` | `120` | No | `ironworks_props` | Pier hoisting rewound motors onto `35 kJ` Puget Sound wind-sail cargo catamaran (**0 crates**, `SNAP-SAIL!`) |
| `46` | `T3` | `#21272D` | `W13` | `121` | No | `hector`, `EP07_081` | Dusk roof ladder climb past `180 kWp` PV & steaming `Zeta` vents as Hector steps back for 19yo apprentice |
| `46` | `T3` | `#21272D` | `W13` | `122` | No | `EP07_081`, `ironworks_props` | Apprentice (`LEFT-CENTER`) unlocking weathered brass weatherproof panel beside white copper-banded `R6` optical dome |
| `46` | `T3` | `#21272D` | `W14` | `123` | No | `EP07_081` | Macro apprentice's thumb throwing knurled brass `< 5 ms` switch igniting warm-white `R6` fresnel lens (`CLICK-PULSE!`) |
| `47` | `S2` | `#21272D` | `W14` | `124` | No | `ironworks_props`, `EP07_095` | Hero night wide of `2,400 m²` `Ironworks Hall` w/ blazing bays, steaming `Zeta` vents & newly lit pure-white `R6` ridge beacon (**0 crates**) |
| `47` | `S2` | `#21272D` | `W15` | `125` | No | `ep07_core_cast`, `EP07_081` | Five founders + 19yo apprentice leaning shoulder-to-shoulder on rooftop parapet w/ stoneware tea mugs under `R6` glow |
| `48` | `T3` | `#21272D` | `W15` | `126` | No | `ironworks_props` | Bay 6 oak archive alcove & e-ink plaque `HORIZON PATH SEEDBED // >= 500 BP OPEN SPECS · ZERO UNSOLICITED CRATES` |
| `48` | `T3` | `#21272D` | `W16` | `127` | No | `ironworks_props` | Bay 1 analog shortwave radio & LoRa transmitter displaying `RADIO LAMBDA // BIOME-04 OPEN SIGNAL — HEAVY IRON, LIGHT HANDS` |
| `48` | `T3` | `#21272D` | `W16` | `128` | No | `ironworks_props`, `EP07_084` | `160 kJ` electric flatcar gliding smoothly north out of glowing SoDo yard (**0 crates**, `WHISH-GLIDE`) |
| `49` | `T3` | `#21272D` | `W17` | `129` | No | `ironworks_props` | Bay 1 oak-framed master e-ink charter `BIOME-04 STAGE 3 COMPLETE // D_t <= 200 BP · 126% PSI RETURN · 40X FUS` |
| `49` | `T3` | `#21272D` | `W17` | `130` | No | `brett`, `ironworks_props` | Peaceful evening close: Brett (`39`) hanging steel micrometer on camera-free `0 BCC` pegboard beside anvil (`CLINK-SOFT`) |
| `49` | `T3` | `#21272D` | `W18` | `131` | No | `ironworks_props`, `EP07_095` | Ascending twilight drone pull-away following northbound electric rail line curving past Elliott Bay mist (`HUMMM...`) |
| `50` | `T3` | `#21272D` | `W18` | `132` | No | `ironworks_props` | Telephoto corridor glide past distant fading port cranes toward tall dark Douglas-fir valley ridges (`WHISH-NORTH`) |
| `50` | `T3` | `#21272D` | `W19` | `133` | No | `ironworks_props` | Slender `160 kJ` electric valley tracks crossing emerald Skagit alluvial pastures & drainage ditches in blue mist |
| `50` | `T3` | `#21272D` | `W19` | `134` | No | `ironworks_props` | Valley farmland squeezed by highway cloverleaf concrete & weathered wood sign `FOR SALE: 12 HA FARMLAND // HIGHWAY INTERCHANGE REZONING` |
| `51` | `S2` | `#21272D` | `W20` | `135` | No | `HANNAH_EP02`, `ironworks_props` | Misty blue-hour siding tracks approaching weathered red heritage cedar barns, silos & tractor sheds (**0 crates**) |
| `51` | `S2` | `#21272D` | `W20` | `136` | No | `ironworks_props` | Lonely warm gooseneck barn bulb over empty scoured stainless milk cans, chains & mud-caked tractor (`WIND-MIST`) |
| `52` | `T3` | `#21272D` | `W21` | `137` | No | `ironworks_props` | Close-up mist dripping off rusted corrugated barn eaves onto damp moss-speckled cedar fence rail (`DRIP...`) |
| `52` | `T3` | `#21272D` | `W21` | `138` | No | `HANNAH_EP02`, `ironworks_props` | Grain-bin fir workbench w/ damp pruning gloves, empty steel milk cans & glowing green-chrome barn FM/shortwave radio (**0 crates**) |
| `52` | `T3` | `#21272D` | `W22` | `139` | No | `HANNAH_EP02` | **Hannah (`44`)** framed `LEFT-CENTER` at barn doorway beside glowing radio gazing across misty silos toward rail spur |
| `53` | `T3` | `#21272D` | `W22` | `140` | No | `HANNAH_EP02` | Dawn-blue wide path as Hannah walks briskly between tall silent galvanized silos carrying soil tubes (`CRUNCH-GRAVEL`) |
| `53` | `T3` | `#21272D` | `W23` | `141` | No | `HANNAH_EP02` | Macro of Hannah's soil-lined hand penciling `SEVEN ACRES + COPPICE? · RADIO LAMBDA · NO BROKERS` onto spiral ledger (`SCRITCH-LEAD`) |
| `53` | `T3` | `#21272D` | `W23` | `142` | No | `HANNAH_EP02` | Atmospheric silhouette from shadowed barn doorway toward breaking Cascade dawn light & gleaming northbound rail (`HUM-DISTANT`) |
| `54` | `S2` | `#21272D` | `W24` | `143` | No | `HANNAH_EP02` | Sunlit Cascade dawn panorama across emerald Skagit pastures, red cedar barns, silos & `160 kJ` electric valley tracks (**0 crates**) |
| `54` | `S2` | `#21272D` | — | `144` | — | *Procedural Title Card* | `TITLE:EPISODE 07 COMPLETE\|\|NEXT: EPISODE 08 — THE EDGE OF THE FIELDS\|\|(BIOME-05 · SKAGIT / SNOQUALMIE VALLEY, WA)` |
