# EPISODE 06 TURNKEY PRODUCTION MANIFEST
### *BIOME-03: Dropping the Backyard Fences* (`54` Pages · `144` Panels Target; **Part 1 Complete `Pages 01–18` Matrix Ready**)

Use this manifest to produce canonical **Episode 06 ingredients (`8` Part 1 sheets)** and Part 1's **`47` live-action stills (`Waves W1–W10`, `4–5` parallel per wave under strict single-pass discipline)**, then render every composite page through [`../renders/ep02/ep02_composer_lib.py`](../renders/ep02/ep02_composer_lib.py) and [`build_part1_pages.py`](../renders/ep06/build_part1_pages.py).

**Shared Asset Reuse from Episodes 01 & 05 (All Paths Verified on Disk):**
- `PROPS_EP01`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01/ingredients/ingredient_props_sheet.jpg` (`5×` brushed-aluminum `15 W` fanless Seed Kit boxes + walnut `R0` USB-C pocket drives on hemp cord).
- `EP05_TESSA_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep05/part3/shots/shot_132.jpg` & `shot_133.jpg` (Direct kitchen dusk continuity locks for **Tessa**: olive-stone rolled work shirt, cream waffle henley, low tortoiseshell claw clip).
- `EP05_CULDESAC_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep05/part3/shots/shot_129.jpg` & `shot_141.jpg` (Direct 1970s split-level/ranch cul-de-sac ring & wet 6-foot vertical cedar privacy fence anchors).

**Global Optical Envelope (Prefix & Suffix for Every `image-generator` Call):**
- **Prefix:** `Photorealistic 35mm live-action cinema still, Kodak Vision3 250D natural film grain, vintage Cooke Panchro lens warmth, organic highlight roll-off, tactile Olympia/Bothell 1970s split-level wood-siding, weathered cedar backyard fences, wet Pacific Northwest Douglas fir needles, brushed brass hardware and flour-dusted kitchen/shop benches, natural unretouched skin and understated expressions, zero sci-fi neon holograms.`
- **Suffix:** `Pure live-action 35mm film still in 16:9 widescreen; NO comic book borders, NO speech balloons, NO captions, NO watermarks, and strictly ZERO unsolicited cardboard boxes, shipping crates, or porch deliveries. Only diegetic physical in-world signage specified in the scene.`
- **Center-Safe Rule (`632×820` Panels):** Any still marked `YES (44%)` below MUST frame all characters, props, and diegetic text cleanly inside the **central 38%–40% horizontal span** (`30%` empty background margin left & right) so vertical center-cropping never slices labels or faces.

---

## 1. Canonical Ingredient Sheets (`9` Sheets -> `renders/ep06/ingredients/`, plus reused `Ep 02–05` sheets)

| Ingredient File | Subject & Continuity Anchor |
| :--- | :--- |
| `ingredient_tessa.jpg` | **TESSA (39)** — Anchored to `ep05` `shot_132` & `shot_133` (brunette hair in low tortoiseshell claw clip, olive-stone rolled work shirt over cream waffle henley, canvas garden trousers, mechanical calipers at hip) |
| `ingredient_dave.jpg` | **DAVE (44)** — Stocky suburban commuter mechanic (cropped sandy-brown hair & short beard, weathered plaid flannel over faded grey shop tee, worn work jeans, steel tape measure at hip) |
| `ingredient_amara_leo.jpg` | **AMARA (36) & LEO (5)** — Black nurse-midwife (high twisted braids under mustard cotton headband, cozy rust knit wrap sweater over navy scrubs/denim) holding energetic **Leo (5)** (mossy green hoodie, grass-stained patched corduroys) |
| `ingredient_tomas.jpg` | **TOMÁS (48)** — Chilean-American home chef & Keyline gardener (silver-flecked dark curls, short beard, copper-ochre canvas work apron over rolled blue chambray shirt, flour-and-loam dusted hands) |
| `ingredient_walter_bea.jpg` | **WALTER (74) & BEA (71)** — White-mustached retired machinist (olive wool vest over cream chambray, tortoise glasses, micrometer) beside silver-bobbed botanist wife **Bea** (sage shawl over linen apron, herbarium press) |
| `ingredient_ep06_core_cast.jpg` | **FIVE CORE CEDARBROOK HOUSEHOLDS** (`Ensemble Anchor` locking Tessa, Dave, Amara & Leo, Tomás, and Walter & Bea together) |
| `ingredient_cedarbrook_props.jpg` | **Cedarbrook Architecture & `v3.5` Suburban Props** (`6`-vignette borderless sheet: 8-lot split-level ring + 6ft fences anchored to `ep05` `shot_129`/`shot_141`, hinged brass `KIN-05` double-latch gate, perimeter `Beta` EV shelter, Garage 1 `Gamma` hearth, Garage 2 `Alpha` shop & `B03-02` amber beacon, solar EV camper dash `ROAM_FREE_ZERO_GPS_TELEMETRY_R0`) |
| `ingredient_cheryl.jpg` | **CHERYL (57)** — Cul-de-sac HOA Chair (`B03-01`: crisp beige trench coat, neat blonde bob, horn-rimmed glasses, yellow violation citation clipboard) |
| `ingredient_ep06_swarm_guests.jpg` | **PART 2 SWARM VISITORS (`Ep 05 / 07 / 10`)** — **LEILA (38)** structural architect (`Ep 05`, rolled blueprint tube, rolled black linen cuff), **HECTOR (46)** SoDo machinist (`Ep 07`, shop canvas jacket & cast-bronze `Theta` beam shoe), **SOREN (41)** Sitka timberwright (`Ep 10`, olive waxed wool cruiser vest over slate chambray & suspenders); reused on-disk sheets: `Ep 05` (`Derrick`), `Ep 03` (`Devon`, `Tariq`), `Ep 04` (`Ben`, `Owen`), `Ep 02` (`Mateo`, `Marcus`, `Elena`, `Hannah`) |

---

## 2. Part 1 Master Render Matrix (`Pages 01–18` · `Shots 001–048` -> `renders/ep06/part1/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `01` | `W1_B2` | `#2B2522` | `W1` | `001` | No | `cedarbrook_props`, `EP05_129` | Wide 8-lot 1970s cul-de-sac w/ 6ft fences & `11` driveways SUVs (clean upper-left rainy sky; **0 crates**) |
| `01` | `W1_B2` | `#2B2522` | `W1` | `002` | **YES (44%)** | `cedarbrook_props` | Crammed 2-car garage forcing Dave's dark V6 pickup onto wet curb |
| `01` | `W1_B2` | `#2B2522` | `W1` | `003` | **YES (44%)** | `tessa`, `ep05/142` ref | Oak kitchen sill: amber radio, pliers, 4 fobs & `FIVE BACKYARDS? / RADIO LAMBDA / DROP THE FENCES` (**0 crates**) |
| `02` | `T3` | `#2B2522` | `W1` | `004` | No | `amara_leo` | Rainy windshield carpool jam: Amara weary at wheel beside sleeping 5yo Leo (`LEFT-CENTER`) |
| `02` | `T3` | `#2B2522` | `W1` | `005` | No | `tomas` | Tomás holding brimming zucchini colander beside dead-end padlocked 6ft cedar fence (`LEFT-CENTER`) |
| `02` | `T3` | `#2B2522` | `W2` | `006` | No | `walter_bea` | Walter gripping steep split-level stair rail while Bea peeks into silent lathe alcove (`LEFT-CENTER`) |
| `03` | `T3` | `#2B2522` | `W2` | `007` | No | `dave` | Dave polishing V6 truck hood inside crammed garage (`RIGHT-CENTER`) |
| `03` | `T3` | `#2B2522` | `W2` | `008` | No | `cedarbrook_props`, `EP05_141` | Dusk storm maple limb smashing 3 backyard cedar fence panels as cul-de-sac lamps go dark |
| `03` | `T3` | `#2B2522` | `W2` | `009` | No | `ep06_core_cast` | Five households round Walter's covered porch fire pit ladling sourdough tomato soup (`LEFT-CENTER`) |
| `04` | `S2` | `#2B2522` | `W2` | `010` | No | `ep06_core_cast` | *Oasis* (`0x01`) offline 3D voxel cul-de-sac model on Tessa's porch laptop (`CLEAR TOP-LEFT & RIGHT`) |
| `04` | `S2` | `#2B2522` | `W3` | `011` | No | `tessa`, `dave` | Tessa's fingertip tracing 4 voxel garage blocks & `11` redundant cars (`RIGHT-CENTER` Dave reflection) |
| `05` | `T3` | `#2B2522` | `W3` | `012` | No | `ep06_core_cast` | Walter's porch sawhorses: 5 equal cash envelopes on paper (`SELF-SOURCED // TIER_1_MINIMAL_SPROUT_5X`) (`LEFT-CENTER`) |
| `05` | `T3` | `#2B2522` | `W3` | `013` | No | `tomas`, `PROPS_EP01` | Unboxing `5×` silent `15 W` aluminum nodes & `5×` walnut `R0` drives on Tomás's cedar table |
| `05` | `T3` | `#2B2522` | `W3` | `014` | No | `ep06_core_cast`, `PROPS_EP01` | Five neighbor hands holding walnut `R0` drives (`NO CLOUD CUSTODY // SHAMIR 3-OF-5`) |
| `06` | `T3` | `#2B2522` | `W4` | `015` | No | `tessa`, `walter_bea` | Tessa & Walter feeding slim HDPE conduit along shallow hydrangea flower-bed trench (`LEFT-CENTER`) |
| `06` | `T3` | `#2B2522` | `W4` | `016` | No | `dave`, `tomas` | Dave & Tomás saw-cutting clean human-height gate opening through 6ft backyard cedar fence |
| `06` | `T3` | `#2B2522` | `W4` | `017` | No | `walter_bea`, `amara_leo`, `cedarbrook_props` | Bea latching brass `KIN-05` double child/pet gate while 5yo Leo sprints cleanly into sunny lawn |
| `07` | `S2` | `#2B2522` | `W4` | `018` | No | `dave` | Dave pointing with black marker at garage whiteboard: `11 PRIVATE CARS = $108,000/YR // 4 GARAGES CHOKED -> 4 SHARED EVS` (`RIGHT-CENTER`) |
| `07` | `S2` | `#2B2522` | `W4` | `019` | No | `dave`, `ep06_core_cast` | Dave setting his dark V6 truck fob firmly onto oak sawhorse planks as Walter grins warmly |
| `08` | `T3` | `#2B2522` | `W5` | `020` | No | `cedarbrook_props` | External buyers driving surplus sedans/SUVs cleanly out of Saturday cul-de-sac driveways |
| `08` | `T3` | `#2B2522` | `W5` | `021` | No | `cedarbrook_props` | Bright morning light streaming into freshly broom-swept empty 2-car garage concrete slabs |
| `08` | `T3` | `#2B2522` | `W5` | `022` | No | `cedarbrook_props`, `dave` | Neighbors bolting cedar timber charging shelter strictly on outer cul-de-sac asphalt apron (`0` inside) |
| `09` | `S2` | `#2B2522` | `W5` | `023` | No | `cedarbrook_props`, `dave` | Curb lineup: `1` silver EV utility hauler + `1` green solar EV camper + `2` white compacts (`CLEAR TOP-LEFT`) |
| `09` | `S2` | `#2B2522` | `W5` | `024` | No | `amara_leo`, `cedarbrook_props` | Bike awning: *bakfiets* cargo trikes + sign `ZERO GPS HARDWARE // AMARA 04:00 AM MIDWIFE: UNCONDITIONAL` (`LEFT-CENTER` Amara) |
| `10` | `T3` | `#2B2522` | `W6` | `025` | No | `tomas`, `cedarbrook_props` | Garage 1 transformed into `Gamma` induction kitchen, deck bread oven & `90-day` cool pantry |
| `10` | `T3` | `#2B2522` | `W6` | `026` | No | `tomas` | Flour-dusted Tomás passing steaming sourdough loaf & stew bowl across open garage threshold |
| `10` | `T3` | `#2B2522` | `W6` | `027` | No | `walter_bea`, `dave`, `cedarbrook_props` | Garage 2 `Alpha` `0 BCC TOOL LIBRARY // DEPOSIT: NOTHING` pegboard, CNC router & Walter's oiled lathe |
| `11` | `T3` | `#2B2522` | `W6` | `028` | No | `amara_leo` | Garage 3 `Delta` 2-adult cedar block play-pod & `Nu` Sashiko canvas mending studio (`LEFT-CENTER`) |
| `11` | `T3` | `#2B2522` | `W6` | `029` | No | `cedarbrook_props` | Close-up clicking solid brass `Wildkin` double safety latch shutting garden door behind Leo (`0` escape) |
| `11` | `T3` | `#2B2522` | `W7` | `030` | No | `walter_bea` | Garage 4 early `Zeta` steaming cedar soaking tub (`40 C`), copper `DWHR` coil & Bea pouring chamomile tea |
| `12` | `S2` | `#2B2522` | `W7` | `031` | No | `cedarbrook_props` | Garage 2 brass amber beacon lit beside oak plaque: `B03-02 // DELTA NAP WINDOW (> 4,000 CB PAUSED)` |
| `12` | `S2` | `#2B2522` | `W7` | `032` | No | `dave`, `walter_bea` | Dave smilingly paring whisper-quiet fir curls with hand chisel beside Walter (`RIGHT-CENTER`) |
| `13` | `T3` | `#2B2522` | `W7` | `033` | No | `ep06_core_cast` | Dusk supper under café string lights straight across unlocked backyard cedar gates & green lawns |
| `13` | `T3` | `#2B2522` | `W7` | `034` | No | `walter_bea`, `amara_leo` | Bea & Walter kneeling on zero-step flagstones guiding 5yo Leo planting kale seedlings |
| `13` | `T3` | `#2B2522` | `W8` | `035` | No | `tessa` | Matte oak counter screen reading cleanly: `/L6/ZERO/HOME // 5/5 HOMES R0_INTERIOR_DARK · RAM ONLY · GPS: 0` |
| `14` | `T3` | `#2B2522` | `W8` | `036` | No | `dave`, `cedarbrook_props` | Camper dash close-up: Dave's thumb flipping metal `ROAM_FREE_ZERO_GPS_TELEMETRY_R0 // FARADAY OPEN` switch off |
| `14` | `T3` | `#2B2522` | `W8` | `037` | No | `cedarbrook_props`, `amara_leo`, `tomas` | Green solar EV camper parked in misty Cascade pines, bikes unloaded & Leo roasting apples |
| `14` | `T3` | `#2B2522` | `W8` | `038` | No | `ep06_core_cast` | Sunday twilight return: 3 new cul-de-sac households (`8/8` homes) waiting by gate with hot cider pitchers |
| `15` | `T3` | `#2B2522` | `W8` | `039` | No | `tessa`, `dave` | All 8 homes around Garage 1 table pooling fiber bills (`85% SAVINGS`) & remaining spare car keys (`LEFT-CENTER`) |
| `15` | `T3` | `#2B2522` | `W9` | `040` | No | `tessa` | Overhead vellum tracing: Tessa drawing Keyline curves, `32,000 L` cistern & `2× R1` clusters across all 8 lots |
| `15` | `T3` | `#2B2522` | `W9` | `041` | No | `cheryl` | HOA Chair Cheryl in beige trench holding clipboard: `HOA NOTICE // UNAUTHORIZED FENCE & PRODUCE` (`RIGHT-CENTER`) |
| `16` | `S2` | `#2B2522` | `W9` | `042` | No | `cheryl`, `walter_bea`, `tessa` | Tessa, Walter, Bea & Amara calmly offering figs + municipal compliance binder across open fence gate (`LEFT-CENTER`) |
| `16` | `S2` | `#2B2522` | `W9` | `043` | No | `cedarbrook_props` | Dusk aerial above 8 dark private cul-de-sac roofs, 4 glowing garages, open fence gates & `0` backyard cars (`CLEAR TOP-LEFT`) |
| `17` | `T3` | `#2B2522` | `W9` | `044` | No | `tessa`, `dave` | Garage 2 lamp glow over stamped `PRAGMATIC L7 PERMIT VARIANCE` & note: `CALL THE WATERSHED SWARM BEE?` |
| `17` | `T3` | `#2B2522` | `W10` | `045` | No | `tomas`, `dave` | Tomás sweeping driveway apron while Dave snaps bright chalk saw-cut lines across concrete pads |
| `17` | `T3` | `#2B2522` | `W10` | `046` | No | `cedarbrook_props` | Pre-dawn mist over clean chalk-marked driveway concrete slabs awaiting wet-saws & visiting friends |
| `18` | `S2` | `#2B2522` | `W10` | `047` | No | `cedarbrook_props` | Clean sunrise panorama of rain-washed Cedarbrook cul-de-sac ring, curbside EVs, 4 glowing garages & open yards (**0 crates**) |
| `18` | `S2` | `#2B2522` | — | `048` | — | *Procedural Title Card* | `PART 1 COMPLETE` / `NEXT: PART 2 — THE SWARM BEE & THE PERMACULTURE OASIS` / `(BIOME-03 · CEDARBROOK CUL-DE-SAC COMMONS)` |

---

## 3. Part 2 Master Render Matrix (`Pages 19–36`, `Shots 049–096`, `WARM_PAPER` `#EFEAE0`)

| Page | Grid | Gutter | Wave | Shot | `CenterSafe44%` | Refs (`<= 3` Paths) | Key Visual Content |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| `19` | `W1_B2` | `#EFEAE0` | `W1` | `049` | No | `cedarbrook_props` | Bright Cedarbrook morning (`0` driveway cars, scaled silver EVs at outer ring, chalk saw lines on slabs) |
| `19` | `W1_B2` | `#EFEAE0` | `W1` | `050` | Yes (`44%`) | `cedarbrook_props` | Garage 2 `OpenWRT`/`CAKE` pooled fiber rack (`VLAN 40 AEGIS // 85% ISP BILL DROP · ZERO INTERNAL CURRENCY`) |
| `19` | `W1_B2` | `#EFEAE0` | `W1` | `051` | Yes (`44%`) | `cedarbrook_props` | Matte tablet ledger (`ZERO EXCHANGE RATE INSIDE // PRIVATE TAU OUTSIDE · 0 RENT MARKUP`) |
| `20` | `T3` | `#EFEAE0` | `W2` | `052` | No | `tessa`, `dave`, `cedarbrook_props` | Tessa & Dave bolting matte black `24 kWp` solar panels onto Garage 1 & 2 roofs |
| `20` | `T3` | `#EFEAE0` | `W2` | `053` | No | `tessa`, `cedarbrook_props` | Garage 1 `48 V DC` copper busbar & `40,000 Wh` LFP battery wall (`>= 3,000 bp` lifeline reserve) |
| `20` | `T3` | `#EFEAE0` | `W2` | `054` | No | `tomas`, `cedarbrook_props` | Tomás tightening brass rainwater manifolds feeding `32,000 L` buried cisterns |
| `21` | `T3` | `#EFEAE0` | `W2` | `055` | No | `tessa`, `cedarbrook_props` | Oak table municipal permit binder (`PRAGMATIC L7 VARIANCE // ALLOWED: DRIVEWAY DEPAVE · R1/R0 CLUSTERS`) |
| `21` | `T3` | `#EFEAE0` | `W2` | `056` | No | `derrick` (`ep05`), `swarm_guests`, `devon` (`ep03`) | `08:00` Watershed Swarm Bee arrival with saws, blueprint rolls & Mobile Kitchen trailer |
| `21` | `T3` | `#EFEAE0` | `W3` | `057` | No | `tessa`, `derrick` (`ep05`), `swarm_guests` | Derrick & Leila shaking hands with Dave & Tessa beside timber sawhorses |
| `22` | `S2` | `#EFEAE0` | `W3` | `058` | No | `ben` (`ep04`), `owen` (`ep04`), `cedarbrook_props` | Ep 04 Mobile Kitchen serving steaming squash stew & sourdough (`0 BCC`) at Lot 2 apron |
| `22` | `S2` | `#EFEAE0` | `W3` | `059` | No | `devon` (`ep03`), `tariq` (`ep03`), `cedarbrook_props` | Devon & Tariq operating water-misted electric concrete wet-saws along driveway chalk cuts |
| `23` | `T3` | `#EFEAE0` | `W3` | `060` | No | `tessa`, `walter_bea`, `cedarbrook_props` | Tessa & Walter loading cut *urbanite* blocks onto timber barrow sleds (`0` dumpsters) |
| `23` | `T3` | `#EFEAE0` | `W3` | `061` | No | `tariq` (`ep03`), `tomas`, `cedarbrook_props` | Dry-laying cut *urbanite* into curved Keyline contour terraces filled with dark compost loam |
| `23` | `T3` | `#EFEAE0` | `W4` | `062` | No | `swarm_guests`, `cedarbrook_props` | Leila's hands rolling open architectural vellum over *urbanite* wall showing dual `R1`/`R0` clusters |
| `24` | `T3` | `#EFEAE0` | `W4` | `063` | No | `swarm_guests`, `mateo` (`ep02`), `cedarbrook_props` | Soren (`Ep 10`) unloading cured Douglas-fir rafters stamped `I, II, III` (`<= 1,200 bp`) with Mateo |
| `24` | `T3` | `#EFEAE0` | `W4` | `064` | No | `swarm_guests`, `cedarbrook_props` | Hector (`Ep 07`) bolting cast-bronze `Theta` beam shoe onto *urbanite* pier footing |
| `24` | `T3` | `#EFEAE0` | `W4` | `065` | No | `mateo` (`ep02`), `marcus` (`ep02`), `elena` (`ep02`) | Mateo, Marcus & Elena raising North Cedar `R1` pergola with wooden gin poles & *Kigumi* mallets |
| `25` | `S2` | `#EFEAE0` | `W4` | `066` | No | `swarm_guests`, `tessa`, `cedarbrook_props` | Wide reveal of North Cedar `R1` Covered Cluster Commons uniting `4–6` private `R0` homes (`FEA >= 25,000 bp`) |
| `25` | `S2` | `#EFEAE0` | `W5` | `067` | No | `cedarbrook_props` | Sealed oak `R0` home door inside House 2 (`TRACK 2 TELEMETRY: OFF // INTERIOR R0 PRIVATE`) |
| `26` | `T3` | `#EFEAE0` | `W5` | `068` | No | `tomas`, `marcus` (`ep02`), `cedarbrook_props` | Garage 4 communal bathhouse `DWHR` copper recovery coils (`>= 5,500 bp`) & `40 °C` cedar stalls |
| `26` | `T3` | `#EFEAE0` | `W5` | `069` | No | `cedarbrook_props` | Garage 4 `85 °C` cedar sauna stove above airtight steel biochar retort (`-28 Pa <= -25 Pa`) |
| `26` | `T3` | `#EFEAE0` | `W5` | `070` | No | `elena` (`ep02`), `dave`, `cedarbrook_props` | Elena & Dave testing clear outflow at `18,000 L` iris & willow gravel greywater wetland (`72 h` HRT) |
| `27` | `T3` | `#EFEAE0` | `W5` | `071` | No | `hannah` (`ep02`), `amara_leo`, `cedarbrook_props` | Hannah (`Ep 02/08`), Amara & Leo setting dwarf pear & Keyline swale stakes (`#4F7A48`) |
| `27` | `T3` | `#EFEAE0` | `W6` | `072` | No | `cedarbrook_props` | `6` khaki Indian Runner ducks walking single-file along mulched Keyline swale (`>= 35 d` rest, `0` grain) |
| `27` | `T3` | `#EFEAE0` | `W6` | `073` | No | `amara_leo`, `walter_bea`, `cedarbrook_props` | Amara, Leo & Bea planting neat HOA-compliant low rosemary/berry front yard (`<= 0.9 m`, `B03-01`) |
| `28` | `S2` | `#EFEAE0` | `W6` | `074` | No | `cheryl`, `walter_bea`, `cedarbrook_props` | Bea welcoming Cheryl at front pollinator gate with warm sourdough & ripe mission figs |
| `28` | `S2` | `#EFEAE0` | `W6` | `075` | No | `cheryl`, `cedarbrook_props` | Cheryl smiling over warm fig slice as she sees Leo happily watering orchard kale behind |
| `29` | `T3` | `#EFEAE0` | `W6` | `076` | No | `ep06_core_cast`, `swarm_guests`, `ben` (`ep04`) | South Orchard `R1` Courtyard trestle feast uniting Cedarbrook hosts & all `Ep 02–05, 07, 08, 10` allies |
| `29` | `T3` | `#EFEAE0` | `W7` | `077` | No | `amara_leo`, `walter_bea`, `cedarbrook_props` | Garage 3 communal pantry shelves stocked (`5,544,000 kcal // 90-DAY HOUSEHOLD PANTRY`) |
| `29` | `T3` | `#EFEAE0` | `W7` | `078` | No | `cedarbrook_props` | Early dusk reveal of all `4` transformed garages (`Shop · Battery · Pantry · Bathhouse`, `0` crates) |
| `30` | `T3` | `#EFEAE0` | `W7` | `079` | No | `walter_bea`, `amara_leo`, `cedarbrook_props` | Walter, Bea & Amara over evening tea signing `SHLT-05 PORCHLIGHT SWAP` (`0 BCC` rent markup) |
| `30` | `T3` | `#EFEAE0` | `W7` | `080` | No | `walter_bea`, `amara_leo`, `dave` | Morning courtyard transition: Walter & Bea onto flush ground suite `KIN-01`, Amara & Leo upstairs |
| `30` | `T3` | `#EFEAE0` | `W7` | `081` | No | `walter_bea`, `cedarbrook_props` | Walter's hand placing brass house key beside terracotta geranium on zero-step `KIN-01` sill |
| `31` | `S2` | `#EFEAE0` | `W8` | `082` | No | `devon` (`ep03`), `swarm_guests`, `dave` | Devon & Soren loading cedar trim into scaled `Beta` electric hauler while Dave rolls e-trikes past orchard |
| `31` | `S2` | `#EFEAE0` | `W8` | `083` | No | `amara_leo`, `cheryl`, `cedarbrook_props` | Amara pedaling Leo safely in cargo e-bike past Cheryl waving warmly from her porch step |
| `32` | `T3` | `#EFEAE0` | `W8` | `084` | No | `ep06_core_cast`, `swarm_guests`, `derrick` (`ep05`) | Golden-hour swarm farewell at cul-de-sac ring as allies depart with saws & Mobile Kitchen |
| `32` | `T3` | `#EFEAE0` | `W8` | `085` | No | `cedarbrook_props` | Dusk `~35°` aerial isometric panorama of `4,800 m²` Cedarbrook Permaculture Oasis (dual `R1`, terraces, wetland) |
| `32` | `T3` | `#EFEAE0` | `W9` | `086` | No | `tessa`, `cedarbrook_props` | Waterproof survey notebook & mesh readout glowing (`D_t: 230 bp -> <= 200 bp · WATER 38 d · FOOD 90 d`) |
| `33` | `T3` | `#EFEAE0` | `W9` | `087` | No | `tessa`, `ep06_core_cast`, `cedarbrook_props` | Blue-hour lantern glow inside North Cedar & South Orchard `R1` Cluster Pavilions powered by `48 V DC` |
| `33` | `T3` | `#EFEAE0` | `W9` | `088` | No | `walter_bea`, `tomas`, `cedarbrook_props` | Soft sauna steam drifting from Garage 4 as Walter & Tomás step onto cedar duckboards (`#B56B45`) |
| `33` | `T3` | `#EFEAE0` | `W9` | `089` | No | `walter_bea`, `cheryl`, `amara_leo` | Leo asleep in wool blanket on `KIN-01` porch swing while adults chat calmly around covered brazier |
| `34` | `S2` | `#EFEAE0` | `W10` | `090` | No | `cedarbrook_props` | Wide moonlit cul-de-sac ring (`BIOME-03`): silver dew on green Keyline swales, warm `R1` lanterns, `0` driveway cars |
| `34` | `S2` | `#EFEAE0` | `W10` | `091` | No | `tessa`, `cedarbrook_props` | Hand-inked Watershed Ledger & braided cedar Swarm Cord beside cider mugs above reed bed glow |
| `35` | `T3` | `#EFEAE0` | `W10` | `092` | No | `cedarbrook_props` | Crisp misty `06:15` dawn: Runner ducks walking single-file past glistening iris reeds & sauna mist |
| `35` | `T3` | `#EFEAE0` | `W10` | `093` | No | `cheryl`, `walter_bea`, `cedarbrook_props` | Cheryl watering her own front fig sapling while chatting cheerfully with Bea across low unlocked gate |
| `35` | `T3` | `#EFEAE0` | `W10` | `094` | No | `ep06_core_cast`, `cedarbrook_props` | Morning reveal looking up sunlit car-free cul-de-sac toward tiered terraces, kids biking & dual `R1` clusters |
| `36` | `S2` | `#EFEAE0` | `W10` | `095` | No | `ep06_core_cast`, `cedarbrook_props` | All `8` Cedarbrook residents (plus Cheryl) sharing morning coffee on North Cedar `R1` deck under pear blossoms |
| `36` | `S2` | `#EFEAE0` | — | `096` | — | *Procedural Title Card* | `PART 2 COMPLETE` / `NEXT: PART 3 — HEARTH BETWEEN YARDS & THE COURTYARD BEACON` / `(BIOME-03 · CEDARBROOK CUL-DE-SAC COMMONS)` |

---

## 4. Part 3 Master Render Matrix (`Pages 37–54`, `Shots 097–144`, `DARK_SLATE` `#1E2730`)

| Page | Grid | Gutter | Wave | Shot | `CenterSafe44%` | Refs (`<= 3` Paths) | Key Visual Content |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| `37` | `W1_B2` | `#1E2730` | `W1` | `097` | No | `cedarbrook_props` | Two winters later frost morning over Cedarbrook Permaculture Oasis (`24 kWp` solar, dual `R1`, `0` cars) |
| `37` | `W1_B2` | `#1E2730` | `W1` | `098` | Yes (`44%`) | `cedarbrook_props` | Framed easement plaque (`RECIPROCAL EASEMENT CLT // 40X ENDOWMENT · INTERNAL RENT: 0 BCC`) |
| `37` | `W1_B2` | `#1E2730` | `W1` | `099` | Yes (`44%`) | `cedarbrook_props` | Garage workbench monitor (`60 DAYS ISLANDED // PHI_t = 0 · COMMERCIAL RELIANCE: 0`) |
| `38` | `T3` | `#1E2730` | `W1` | `100` | No | `dave`, `tessa`, `cedarbrook_props` | Dave & Tessa beside Garage 2 `VLAN 40 // L6_L7.SOCK` cutover switch before severance |
| `38` | `T3` | `#1E2730` | `W1` | `101` | No | `dave`, `cedarbrook_props` | Macro thumb snapping brass/steel `L6_L7.SOCK` relay downward (`CLACK-SNAP!`) |
| `38` | `T3` | `#1E2730` | `W2` | `102` | No | `tessa`, `cedarbrook_props` | Console screen reading `COL-ADVERSARYD // L6_L7.SOCK SEVERED: 76 MS · D_t <= 200 BP · OMEGA` |
| `39` | `T3` | `#1E2730` | `W2` | `103` | No | `cedarbrook_props` | Freezing sleet snapping commercial street feeder wire outside unlit outer neighborhood (`RUNBOOK B03-03`) |
| `39` | `T3` | `#1E2730` | `W2` | `104` | No | `cedarbrook_props` | Garage 2 warm battery plaque (`40,000 Wh LFP // 12,000 Wh LIFELINE LOCKED >= 3,000 bp · WATER: 38 DAYS`) |
| `39` | `T3` | `#1E2730` | `W2` | `105` | No | `tessa`, `tomas`, `cedarbrook_props` | Frosted brass cistern manifold (`32,000 L`) humming under `24 V DC` pump autonomy |
| `40` | `S2` | `#1E2730` | `W2` | `106` | No | `dave`, `tessa`, `walter_bea` | Hanging `OPEN SANCTUARY // HOT SOUP · WARM BATHHOUSE · CHARGING · 0 BCC` board for freezing neighbors |
| `40` | `S2` | `#1E2730` | `W3` | `107` | No | `tomas`, `cheryl`, `cedarbrook_props` | Garage 1 `Gamma` soup hearth: Tomás ladling golden squash stew for cold Cheryl & neighbors |
| `41` | `T3` | `#1E2730` | `W3` | `108` | No | `walter_bea`, `cedarbrook_props` | Garage 4 warm `40 °C` cedar bathhouse & herbal tea station poured by Bea for guests |
| `41` | `T3` | `#1E2730` | `W3` | `109` | No | `amara_leo`, `cedarbrook_props` | Amara driving silver `Beta` compact EV hatchback in snow rescuing bundled neighbor (`CRUNCH-HUM`) |
| `41` | `T3` | `#1E2730` | `W3` | `110` | No | `cedarbrook_props` | Warm EV cab dash close-up: `BETA SINGLE-RIDER DISPATCH // GPS TELEMETRY: 0 · 0 BCC` |
| `42` | `T3` | `#1E2730` | `W3` | `111` | No | `cedarbrook_props` | Day 5 bright winter sun thawing `24 kWp` solar roofs & terraced Keyline beds (`0` freeze breaks) |
| `42` | `T3` | `#1E2730` | `W4` | `112` | No | `tessa`, `walter_bea`, `amara_leo` | Upper Deschutes Basin Hydrologist Delegate examining clear reed-bed outflow with Tessa, Walter & Amara |
| `42` | `T3` | `#1E2730` | `W4` | `113` | No | `cedarbrook_props` | Unfolded ledger sheet stamped `SCENARIO PSI 0x01 AUDIT // NET BIOREGIONAL RETURN: 121% · ZERO RUNOFF` |
| `43` | `S2` | `#1E2730` | `W4` | `114` | No | `tessa`, `walter_bea`, `cedarbrook_props` | Delegate countersigning Watershed Ledger while Walter passes maple *Kigumi* jig |
| `43` | `S2` | `#1E2730` | `W4` | `115` | No | `cheryl`, `cedarbrook_props` | `6` households from adjacent Maple Bend arriving behind Cheryl with garden tools (`0` crates) |
| `44` | `T3` | `#1E2730` | `W4` | `116` | No | `walter_bea`, `tessa`, `dave` | Evening lamp-lit council across maps on North Cedar `R1` cluster deck |
| `44` | `T3` | `#1E2730` | `W5` | `117` | No | `cedarbrook_props` | Partition charter on oak (`GRACEFUL FISSION // 64-BIT ENVY-FREE PARTITION · 2 INTIMATE COMMONS`) |
| `44` | `T3` | `#1E2730` | `W5` | `118` | No | `dave`, `tomas`, `cedarbrook_props` | Dave & Tomás wheeling spare cedar tool chest & pear cuttings down path to Maple Bend hosts |
| `45` | `T3` | `#1E2730` | `W5` | `119` | No | `tomas`, `walter_bea`, `cedarbrook_props` | Tomás & Bea packing dried pears & seed jars into oiled cedar crates beside silver `Beta` EV hauler |
| `45` | `T3` | `#1E2730` | `W5` | `120` | No | `walter_bea`, `cedarbrook_props` | Walter setting lathe adapters & plane jigs into box stenciled `>= 500 bp CULTURAL BALLAST` |
| `45` | `T3` | `#1E2730` | `W5` | `121` | No | `dave`, `amara_leo`, `cedarbrook_props` | Dave & Amara loading strapped pine crates onto electrified `160 kJ` interurban freight rail car |
| `46` | `S2` | `#1E2730` | `W6` | `122` | No | `dave`, `tomas`, `walter_bea` | Dave, Tomás & Walter mounting standing-seam copper lantern cupola atop Garage 1 beside witch-hazel |
| `46` | `S2` | `#1E2730` | `W6` | `123` | No | `cedarbrook_props` | Splayed clothbound bench manuals (`HORIZON PATH OPEN MANUALS // >= 500 bp · ZERO UNSOLICITED DROP-OFFS`) |
| `47` | `T3` | `#1E2730` | `W6` | `124` | No | `ep06_core_cast`, `cheryl`, `cedarbrook_props` | Blue-hour courtyard crowd gazing calmly upward toward Garage 1's timber cupola |
| `47` | `T3` | `#1E2730` | `W6` | `125` | No | `walter_bea`, `amara_leo`, `cedarbrook_props` | Walter steadying taller `7`-year-old Leo on cupola catwalk gripping brass throw switch |
| `47` | `T3` | `#1E2730` | `W6` | `126` | No | `amara_leo`, `cedarbrook_props` | Macro `7`-year-old Leo throwing solid brass lever UP (`R6 COURTYARD BEACON // ON`) |
| `48` | `S2` | `#1E2730` | `W7` | `127` | No | `cedarbrook_props` | Warm Lighthouse White (`#F9FAF9`) & amber (`#DE9A3D`) blooming over frosted Cedarbrook terraces & dual `R1` |
| `48` | `S2` | `#1E2730` | `W7` | `128` | No | `ep06_core_cast`, `cheryl`, `tessa` | Radiant upturned smiling faces of Cedarbrook households bathed in warm optical beacon light |
| `49` | `T3` | `#1E2730` | `W7` | `129` | No | `cedarbrook_props` | Night aerial linking Cedarbrook & Maple Bend beacons (`D_t <= 200 bp · 121% RETURN`) |
| `49` | `T3` | `#1E2730` | `W7` | `130` | No | `walter_bea`, `amara_leo`, `cedarbrook_props` | Walter & Bea softly shutting zero-step `KIN-01` veranda door while Amara & 7yo Leo wave above |
| `49` | `T3` | `#1E2730` | `W7` | `131` | No | `cedarbrook_props` | Clear cylindrical backyard glass rain gauge reflecting distant amber `R6` cupola light |
| `50` | `T3` | `#1E2730` | `W8` | `132` | No | `cedarbrook_props` | Nocturnal crane-away lifting off glowing Cedarbrook ridge toward winding silver `160 kJ` electric rails |
| `50` | `T3` | `#1E2730` | `W8` | `133` | No | *Style / No Cast* | Wet electrified twin steel freight rails & overhead catenary wires running north-northwest |
| `50` | `T3` | `#1E2730` | `W8` | `134` | No | *Style / No Cast* | Descending into foggy Georgetown / SoDo Seattle rail switchyards, brick foundries & static cranes |
| `51` | `S2` | `#1E2730` | `W8` | `135` | No | *Style / No Cast* | Wide noir establishing shot of rain-soaked `BIOME-04` red-brick heavy foundry & silent bridge gantry (`0` crates) |
| `51` | `S2` | `#1E2730` | `W8` | `136` | No | *Style / No Cast* | Rusted chain-link yard fence gliding past toward cracked steel service door spilling warm tungsten blade |
| `52` | `T3` | `#1E2730` | `W9` | `137` | No | `ep06_swarm_guests` | Cold brick foundry bay under single cage lamp: **Hector (46)** + four laid-off machinists at steel table |
| `52` | `T3` | `#1E2730` | `W9` | `138` | No | `ep06_swarm_guests` | Scratched steel welding bench: rugged analog FM/SW shop radio beside calipers, welding gloves & cast-bronze `Θ` shoe |
| `52` | `T3` | `#1E2730` | `W9` | `139` | No | `ep06_swarm_guests` | Medium portrait of Hector looking up toward idle massive steel overhead gantry hook (`Radio Lambda`) |
| `53` | `T3` | `#1E2730` | `W9` | `140` | No | *Style / No Cast* | Counter-shot across dark silent tarp-draped turret lathes, drill presses & I-beams in cold skylight haze |
| `53` | `T3` | `#1E2730` | `W9` | `141` | No | `ep06_swarm_guests` | Hector's gloved hand chalking white soapstone `HEAVY IRON · LIGHT HANDS?` + `Θ` circle onto mill-scale steel |
| `53` | `T3` | `#1E2730` | `W10` | `142` | No | *Style / No Cast* | Slow night exterior pullback from glowing foundry skylight pane across wet rail frogs in mist |
| `54` | `S2` | `#1E2730` | `W10` | `143` | No | `cedarbrook_props` | Split horizon: gleaming wet SoDo tracks foreground + tiny steady warm `R6` beacon pinpoint on far southern ridge |
| `54` | `S2` | `#1E2730` | — | `144` | — | *Procedural Title Card* | `EPISODE 06 COMPLETE` / `NEXT: EPISODE 07 — HEAVY IRON, LIGHT HANDS` / `(BIOME-04 · GEORGETOWN / SODO, SEATTLE)` |
