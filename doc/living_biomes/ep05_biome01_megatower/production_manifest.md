# EPISODE 05 TURNKEY PRODUCTION MANIFEST
### *BIOME-01/02: Thirty-Five Floors of Glass* (`54` Pages · `144` Panels = `141` Cinema Stills + `3` ImageMagick Title Cards)

Use this manifest to produce all canonical **Episode 05 ingredients (`9` sheets)** and all **`141` live-action stills (`Waves 1–29`, `4–5` parallel per wave under strict single-pass discipline)**, then render every composite page through [`../renders/ep02/ep02_composer_lib.py`](../renders/ep02/ep02_composer_lib.py) and [`build_part1_pages.py`](../renders/ep05/build_part1_pages.py)–[`build_part3_pages.py`](../renders/ep05/build_part3_pages.py).

**Shared Asset Reuse from Episodes 01–04 (All Paths Verified on Disk):**
- `PROPS_EP01`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01/ingredients/ingredient_props_sheet.jpg` (`5×` brushed-aluminum `15 W` fanless Seed Kit boxes + walnut `R0` USB-C pocket drives on hemp cord).
- `MARCUS_EP02`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/ingredients/ingredient_marcus.jpg` (First Hill bike courier delivering CLT bylaw sheets & cargo).
- `ELENA_EP02`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/ingredients/ingredient_elena.jpg` (First Hill `Ep 02` neighbor at *Festival of the Open Podium*).
- `NADIA_EP03`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03/ingredients/ingredient_nadia.jpg` (Cedar Alley steward hauling bokashi & training zero-chlorine *Chi*/*Mu* sanitation).
- `KEISHA_EP03`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep03/ingredients/ingredient_keisha_eli.jpg` (Cedar Alley sanitation steward on anti-caste lobby mop & potash rotation).
- `BEN_EP04`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep04/ingredients/ingredient_ben.jpg` (Capitol Hill sourdough baker delivering hot morning loaves to Meridian P2).
- `CLARA_EP04`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep04/ingredients/ingredient_clara.jpg` (Capitol Hill rag press keeper joining the `Psi` Humility Circle).
- `EP04_NORA_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep04/part3/shots/shot_132.jpg` & `shot_133.jpg` (Direct Floor 29 visual continuity anchors for **Nora**).
- `EP04_BELLTOWN_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep04/part3/shots/shot_141.jpg` & `shot_142.jpg` (Direct `FOR LEASE: 18,000 SQ FT` podium & Floor 29 hand-crank radio sill continuity).

**Global Optical Envelope (Prefix & Suffix for Every `image-generator` Call):**
- **Prefix:** `Photorealistic 35mm live-action cinema still, Kodak Vision3 250D natural film grain, vintage Cooke Panchro lens warmth, organic highlight roll-off, tactile Belltown steel-and-glass curtain wall, polished concrete, warm western red cedar podium, brushed copper hydronics and unbleached wool cotton, natural unretouched skin and understated expressions, zero sci-fi neon holograms.`
- **Suffix:** `Pure live-action 35mm film still in 16:9 widescreen; NO comic book borders, NO speech balloons, NO captions, NO watermarks. Only diegetic physical in-world signage specified in the scene.`
- **Center-Safe Rule (`632×820` Panels):** Any still marked `YES (44%)` below MUST frame all characters, hands, and diegetic text cleanly inside the **central 38%–40% horizontal span** (`30%` empty background margin on left & right) so vertical center-cropping never slices labels or faces.

---

## 1. Canonical Ingredient Sheets (`9` Sheets -> `renders/ep05/ingredients/`)

| Ingredient File | Subject & Continuity Anchor |
| :--- | :--- |
| `ingredient_nora.jpg` | **NORA (35)** — Anchored to `ep04` `shot_132` & `shot_133` (braided dark locs half-tied, warm chestnut skin, charcoal quarter-zip fleece, dark tapered trousers) |
| `ingredient_viktor.jpg` | **VIKTOR (37)** — Principal cloud architect (`$260k` earner, matte titanium rectangular glasses, slate merino quarter-zip sweater, dark chinos, mechanical wristwatch) |
| `ingredient_mrs_alvarez.jpg` | **MRS. ALVAREZ (76)** — Retired symphony violinist (silver chignon, cream cashmere cardigan, burgundy silk scarf with brass treble brooch, worn walnut violin case) |
| `ingredient_derrick.jpg` | **DERRICK (42)** — Senior commercial HVAC & controls engineer (Black, neat salt-and-pepper beard, navy utility jacket, steel pocket ruler & multimeter pouch) |
| `ingredient_sora_noa.jpg` | **SORA (33) & NOA (0 -> 3)** — Biotech PM & infant/toddler (Japanese-Canadian, dark clipped bob, oatmeal linen wrap cardigan, woven olive sling) |
| `ingredient_ep05_core_cast.jpg` | **FIVE CORE MERIDIAN NEIGHBORS** (`Ensemble Anchor`) |
| `ingredient_meridian_props.jpg` | **Meridian Towers Architecture & `v3.5` High-Rise Props** (`6`-vignette borderless sheet) |
| `ingredient_gregory.jpg` | **GREGORY (52)** — Condo Board President (`B01-02`, camel topcoat, silver rimless glasses, condo fine binder) |
| `ingredient_olympic_delegate.jpg` | **OLYMPIC DELEGATE (48)** — Headwater Timber Delegate (`Psi 0x01`, olive waxed-canvas Filson cruiser, dark wool cap, hydrograph binder) |

---

## 2. Complete 54-Page / 144-Shot Render Matrix (`Part 1`, `Part 2`, `Part 3`)

### Part 1: The Birth (`Pages 01–18` · `Shots 001–048` -> `renders/ep05/part1/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `01` | `W1_B2` | `#1E2730` | `W1` | `001` | No | `meridian_props` | `3×` 35-story silver glass towers over podium `FOR LEASE: 18,000 SQ FT RETAIL PODIUM // TRIPLE-NET` (clear upper-left) |
| `01` | `W1_B2` | `#1E2730` | `W1` | `002` | **YES (44%)** | `meridian_props` | Harsh biometric turnstile lobby queue beside `ELEVATOR CAR B OUT OF ORDER` |
| `01` | `W1_B2` | `#1E2730` | `W1` | `003` | **YES (44%)** | `nora`, `EP04_BELLTOWN_142` | Floor 29 rain sill: amber radio, fobs, ceramic mug & `FLOOR 29? · RADIO LAMBDA · OPEN PLAYBOOKS` (**zero crate**) |
| `02` | `T3` | `#1E2730` | `W1` | `004` | No | `mrs_alvarez` | Floor 19 hall: Mrs. Alvarez holding violin case beside `$1,150 HOA + $1,400 ASSESSMENT // PRESSURE DROP FL 15–35` (`LEFT-CENTER`) |
| `02` | `T3` | `#1E2730` | `W1` | `005` | No | `sora_noa` | Floor 7 living room: Sora cradling infant Noa wiping a quiet tear scrolling `#build-residents-400` (`LEFT-CENTER`) |
| `02` | `T3` | `#1E2730` | `W2` | `006` | No | `viktor` | Floor 34 standing desk: Viktor eating lukewarm DoorDash alone beside `SPRINT DEADLINE` over foggy Belltown |
| `03` | `T3` | `#1E2730` | `W2` | `007` | No | `derrick` | Floor 11 utility landing: Derrick testing feeder probes beside `EXPRESS BANKS A & B OFFLINE // BOOSTER PUMP FAULT` |
| `03` | `T3` | `#1E2730` | `W2` | `008` | No | `ep05_core_cast` | Floor 11 lantern circle: Nora pouring ginger tea for Mrs. Alvarez, Sora & Noa, Derrick & arms-crossed Viktor (`LEFT-CENTER`) |
| `03` | `T3` | `#1E2730` | `W2` | `009` | No | `viktor`, `nora` | Viktor smirking dryly adjusting titanium glasses as Nora boots `BIOME-01` *Oasis* (`RIGHT-CENTER`) |
| `04` | `S2` | `#1E2730` | `W2` | `010` | No | `ep05_core_cast` | *Oasis* (`0x01`) 35-story voxel cross-section on Nora's laptop (`CLEAR TOP-LEFT & RIGHT BALLOON`) |
| `04` | `S2` | `#1E2730` | `W3` | `011` | No | `derrick`, `viktor` | Derrick tracing telecom shaft: `ZERO SLAB DRILLING // 60-SEC VERTICAL PROXIMITY // <= 200 KG/M2` (`RIGHT-CENTER`) |
| `05` | `T3` | `#1E2730` | `W3` | `012` | No | `ep05_core_cast` | Nora's Floor 29 kitchen island pooling equal pocket cash: `SELF-SOURCED // TIER_1_MINIMAL_SPROUT_5X` (`LEFT-CENTER`) |
| `05` | `T3` | `#1E2730` | `W3` | `013` | No | `derrick`, `PROPS_EP01` | Slitting carton on Floor 11 revealing `5×` silent `15 W` aluminum units & `5×` walnut `R0` drives |
| `05` | `T3` | `#1E2730` | `W3` | `014` | No | `ep05_core_cast`, `PROPS_EP01` | Five neighbor hands claiming walnut `R0` drives (`NO CLOUD CUSTODY // SHAMIR 3-OF-5`) |
| `06` | `T3` | `#1E2730` | `W4` | `015` | No | `viktor`, `PROPS_EP01` | Viktor zip-tying matte `15 W` unit behind Floor 34 standing-desk riser (`LEFT-CENTER`) |
| `06` | `T3` | `#1E2730` | `W4` | `016` | No | `nora`, `sora_noa`, `PROPS_EP01` | Sora, Nora & Mrs. Alvarez initializing Shamir `3-of-5` quorum over Floor 7 hub |
| `06` | `T3` | `#1E2730` | `W4` | `017` | No | `derrick`, `meridian_props` | Derrick clamping matte single-mode riser fiber neatly inside telecom closet (`ZERO CONCRETE DRILLING`) |
| `07` | `T3` | `#1E2730` | `W4` | `018` | No | `nora` | Nora unplugging HOA router sticker opening `/l6/zero/home // RAM ONLY // SMARTPHONE PERMANENT STORAGE: FALSE` |
| `07` | `T3` | `#1E2730` | `W4` | `019` | No | `derrick` | Derrick bolting solar LoRa/Reticulum whip onto roof vent flange (`RETICULUM MESH // CELL-OUTAGE PROOF`) |
| `07` | `T3` | `#1E2730` | `W5` | `020` | No | `meridian_props` | Dusk upward tower glass: soft blind glow on 7/11/19/29/34 under dark private floors (`R0_INTERIOR_DARK`) |
| `08` | `S2` | `#1E2730` | `W5` | `021` | No | `nora`, `sora_noa`, `meridian_props` | Targetless e-ink plaque at Bank B: `CORRIDOR CARE // DRIP TRAY & TOWEL NEEDED AT BANK B (k >= 3 VERIFIED · ZERO UNIT IDS)` (`LEFT-CENTER`) |
| `08` | `S2` | `#1E2730` | `W5` | `022` | No | `sora_noa`, `mrs_alvarez` | Floor 7 camera-free `Delta` stroller/play nook beside Mrs. Alvarez tuning muted scales (`PHI ELDER BUDDY`) |
| `09` | `T3` | `#1E2730` | `W5` | `023` | No | `nora`, `sora_noa` | `07:15 AM` Service Car 2 loading stacked stainless *Gamma* ginger soup tiffins (`DOMESTIC CARE MINTING: 0`) |
| `09` | `T3` | `#1E2730` | `W5` | `024` | No | `sora_noa`, `mrs_alvarez` | Floor 19 warm doorway: Sora & Noa handing steaming soup cylinder to Mrs. Alvarez (`R0_GUEST`) |
| `09` | `T3` | `#1E2730` | `W6` | `025` | No | `meridian_props` | Floor 11 corridor cabinet: `0 BCC TOOL LIBRARY // DEPOSIT: NOTHING // <= 450 CB` |
| `10` | `T3` | `#1E2730` | `W6` | `026` | No | `derrick` | Floor 12 balcony: Derrick politely blocking 200-gal tanks (`B01-03 SLAB GUARD // MAX LIVE LOAD: 200 KG/M2`) (`LEFT-CENTER`) |
| `10` | `T3` | `#1E2730` | `W6` | `027` | No | `derrick` | Same Floor 12 balcony swapping to ultralight cedar herb trays (`<= 45 KG/M2 // SAFE BALCONY HERBS`) |
| `10` | `T3` | `#1E2730` | `W6` | `028` | No | `derrick`, `nora` | Floor 15 riser recess: mounting stainless bypass spigot (`GRAVITY TAP FL-15 // ZERO PUMP WATTS`) |
| `11` | `S2` | `#1E2730` | `W6` | `029` | No | `derrick`, `meridian_props` | P2 closet: `60,000 WH LFP LIFELINE // >= 3,000 BP (18,000 WH) RESERVED // CAR 2 SLOW HOIST` (`LEFT-CENTER`) |
| `11` | `S2` | `#1E2730` | `W7` | `030` | No | `mrs_alvarez` | Floor 19 felt-draped evening violin practice beside subtle oak meter `305 CB // NIGHT LIMIT <= 320 CB` |
| `12` | `T3` | `#1E2730` | `W7` | `031` | No | `gregory`, `nora`, `sora_noa` | Board President Gregory at Door 7B (`BOARD VIOLATION NOTICE // NURSERY POD & HALL SHELF // $250/DAY FINE`) (`LEFT-CENTER`) |
| `12` | `T3` | `#1E2730` | `W7` | `032` | No | `gregory`, `nora`, `sora_noa` | `Psi` non-escalation barley tea + *Condominium Act* compliance brief across Floor 7 oak table |
| `12` | `T3` | `#1E2730` | `W7` | `033` | No | `derrick` | Basement P2 concrete: chalking 4 stalls (`P2 RECLAIMED // 4 CAR-FREE STALLS // TRIKE & CISTERN BAY`) |
| `13` | `T3` | `#1E2730` | `W7` | `034` | No | `gregory` | Gregory shutting half-finished violation binder stiffly at elevator (`S1✓ RESIDENTIAL COMPLIANT`) |
| `13` | `T3` | `#1E2730` | `W8` | `035` | No | `meridian_props` | Rain gale & distant blue-white utility transformer arc over Belltown at `19:00 PM` |
| `13` | `T3` | `#1E2730` | `W8` | `036` | No | `meridian_props` | Express Banks A & B frozen dead behind red doors (`EXPRESS BANKS A & B DEAD // ZERO BOOSTER PRESSURE`) |
| `14` | `S2` | `#1E2730` | `W8` | `037` | No | `derrick`, `nora`, `sora_noa` | Service Car 2 gliding smoothly on `LFP` reserve during full blackout (`B01-01 LIVE // SERVICE CAR 2 HOIST: 15 MIN/HR`) |
| `14` | `S2` | `#1E2730` | `W8` | `038` | No | `nora`, `sora_noa`, `mrs_alvarez` | Floor 19 doorway: handing boiling ginger tiffin & gravity water to relieved Mrs. Alvarez |
| `15` | `T3` | `#1E2730` | `W8` | `039` | No | `viktor` | Dark Floor 34 overlooking black Belltown holding cold soggy delivery bag by phone light (`LEFT-CENTER`) |
| `15` | `T3` | `#1E2730` | `W9` | `040` | No | `viktor`, `nora` | Corridor doorway: Viktor watching Nora calmly carry insulin cooler out of Service Car 2 (`RIGHT-CENTER`) |
| `15` | `T3` | `#1E2730` | `W9` | `041` | No | `viktor`, `PROPS_EP01` | Viktor unplugging cool `15 W` Seed Kit box from behind standing desk & opening stairwell door |
| `16` | `S2` | `#1E2730` | `W9` | `042` | No | `viktor`, `nora`, `derrick` | Inside empty marble `18,000 sq ft` podium under tripod light beside `FOR LEASE` glass (`LEFT-CENTER`) |
| `16` | `S2` | `#1E2730` | `W9` | `043` | No | `ep05_core_cast`, `PROPS_EP01` | Five neighbor hands uniting around Viktor's `15 W` box on podium marble chalk lines |
| `17` | `S2` | `#1E2730` | `W9` | `044` | No | `meridian_props` | Exterior rainy night: Floors `7, 11, 19, 29, 34` glowing softly along riser above dark street (`CLEAR UPPER-LEFT`) |
| `17` | `S2` | `#1E2730` | `W10` | `045` | No | `meridian_props` | Morning mist across empty `FOR LEASE` podium glass & silent biometric turnstiles awaiting wrenches |
| `18` | `T2_W1` | `#1E2730` | `W10` | `046` | **YES (44%)** | `nora` | Vertical portrait: Nora at Floor 29 glass holding ceramic cup ready for clinic bay |
| `18` | `T2_W1` | `#1E2730` | `W10` | `047` | **YES (44%)** | `derrick` | Vertical portrait: Derrick slinging bright insulated copper pipe coil in P2 concrete bay |
| `18` | `T2_W1` | `#1E2730` | — | `048` | — | *Title Card* | `PART 1 COMPLETE` / `NEXT: PART 2 — THE QUIET REVOLUTION` |

### Part 2: The Quiet Revolution (`Pages 19–36` · `Shots 049–096` -> `renders/ep05/part2/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `19` | `W1_B2` | `#EFEAE0` | `W10` | `049` | No | `ep05_core_cast`, `meridian_props` | Unbolting biometric turnstiles into warm `24 h` cedar Tea Hearth (`CLEAR UPPER-LEFT`) |
| `19` | `W1_B2` | `#EFEAE0` | `W10` | `050` | **YES (44%)** | `meridian_props` | Engraved podium carapace bay `/l6/epsilon/aegis // VLAN 40 EXTERNAL CARAPACE -> TAU R0 PRIVATE FIAT` |
| `19` | `W1_B2` | `#EFEAE0` | `W11` | `051` | **YES (44%)** | `viktor` | Laptop diagram beside tea bowls: `OUTSIDE DEVOPS + PT CONTRACTS -> STATUTORY PAY (TAU R0)` / `INSIDE TOWERS: ZERO EXCHANGE RATE` |
| `20` | `T3` | `#EFEAE0` | `W11` | `052` | No | `viktor`, `derrick` | P2 concrete bay: Viktor tapping `2.0 MW LEASE?` spec sheet (`LEFT-CENTER`) |
| `20` | `T3` | `#EFEAE0` | `W11` | `053` | No | `meridian_props` | Local hypervisor readout: `TIER_3_ECOLOGICAL_CEILING_CASCADE: HARD CAP <= 100 KW // horizontalFederationBeforeVerticalScaleEnforced == TRUE` |
| `20` | `T3` | `#EFEAE0` | `W11` | `054` | No | `derrick`, `meridian_props` | Derrick torquing copper manifold headers (`ALPHA BLUEPRINT 4 // <= 100 KW CLEAN CASCADE`) (`RIGHT-CENTER`) |
| `21` | `T3` | `#EFEAE0` | `W11` | `055` | No | `nora`, `sora_noa` | Ground Bay 2 sunlit Nora PT studio & Sora's camera-free `Delta` stroller nook (`LEFT-CENTER`) |
| `21` | `T3` | `#EFEAE0` | `W12` | `056` | No | `mrs_alvarez` | Ground radiant Bay 3 cove: Mrs. Alvarez morning violin duet (`ALPHA STAGE 1 RADIANT ELDER SALON`) (`RIGHT-CENTER`) |
| `21` | `T3` | `#EFEAE0` | `W12` | `057` | No | `nora` | Steaming Stage 3 heated podium lap pool (`ALPHA STAGE 3 POOL // -78% GAS BURN`) |
| `22` | `S2` | `#EFEAE0` | `W12` | `058` | No | `BEN_EP04`, `NADIA_EP03`, `MARCUS_EP02` | P2 trike bay receiving `87 kg` `GN 1/1` bread & rag crates from Capitol Hill/Cedar Alley/First Hill (`CLEAR UPPER-LEFT`) |
| `22` | `S2` | `#EFEAE0` | `W12` | `059` | No | `KEISHA_EP03`, `derrick`, `nora` | Keisha & Nadia handing cedar potash mops cleanly to Derrick & Nora (`SANITATION CASTE STRATIFICATION: BANNED`) |
| `23` | `T3` | `#EFEAE0` | `W12` | `060` | No | `viktor` | Coworking bay: Viktor projecting `PROPOSED: WEIGHTED TECH/CLINICAL SKILL PARITY (4X–10X BCC & R WEIGHT)` (`LEFT-CENTER`) |
| `23` | `T3` | `#EFEAE0` | `W13` | `061` | No | `nora`, `CLARA_EP04` | Quiet calm table response: Nora steady eyes & Clara closing rag notebook gently |
| `23` | `T3` | `#EFEAE0` | `W13` | `062` | No | `ep05_core_cast`, `NADIA_EP03`, `KEISHA_EP03` | Setting plain timber chairs into one level circle inside Ground Tea Hearth |
| `24` | `S2` | `#EFEAE0` | `W13` | `063` | No | `viktor`, `NADIA_EP03`, `meridian_props` | Level circle with console reading `LAYER 3/5 INVARIANTS: ZERO EXCHANGE RATE · V = 1 + R (B=1) · FINANCIAL WEIGHT BANNED` (`CLEAR BALLOON`) |
| `24` | `S2` | `#EFEAE0` | `W13` | `064` | No | `KEISHA_EP03`, `BEN_EP04`, `nora` | Close-up across stoneware kettle between Keisha, Ben & Nora (`NOT A SINGLE CENT, BCC, OR R VOTE FRACTION MORE`) |
| `25` | `T3` | `#EFEAE0` | `W13` | `065` | No | `viktor`, `nora`, `meridian_props` | Viktor walking into `/l6/tau/waystation` stepping out without moving off Floor 34 (`LEFT-CENTER`) |
| `25` | `T3` | `#EFEAE0` | `W14` | `066` | No | `viktor`, `meridian_props` | `WAYSTATION` E-Ink slate macro: `SCENARIO TAU EXIT // R0 FIAT CUSTODY: ZERO // CLEAN LOAN REPAYMENT // LAYER 7 FREE-PASS ENABLED` |
| `25` | `T3` | `#EFEAE0` | `W14` | `067` | No | `viktor`, `derrick` | Clean `3-of-5` Shamir shard handoff to Floor 15 peer & `RIGHT TO DESTROY DATA: TRUE` with zero animosity |
| `26` | `S2` | `#EFEAE0` | `W14` | `068` | No | `viktor`, `nora`, `meridian_props` | Morning oolong at `24 h` Tea Hearth: un-shunned Viktor handed warm cup by smiling Nora (`ZERO SHUNNING`) |
| `26` | `S2` | `#EFEAE0` | `W14` | `069` | No | `viktor` | Floor 34 solitary window: exited Viktor gazing down at glowing ground cedar podium intact (`ZERO LAND FORFEIT`) |
| `27` | `T3` | `#EFEAE0` | `W14` | `070` | No | `gregory` | Packed lobby board hearing: Gregory pitching `> 500 KW AI SUBLEASE // BIOMETRIC CAMERAS` (`LEFT-CENTER`) |
| `27` | `T3` | `#EFEAE0` | `W15` | `071` | No | `derrick`, `nora` | Derrick & Nora holding city-stamped `Alpha Blueprint 4` (`<= 100 KW`) & `B01-02` legal shield calmly |
| `27` | `T3` | `#EFEAE0` | `W15` | `072` | No | `sora_noa`, `mrs_alvarez`, `derrick` | Assembly ballot box: Sora holding 2yo Noa & Mrs. Alvarez casting equal ballots (`ONE VOICE = 1 + R`) |
| `28` | `T3` | `#EFEAE0` | `W15` | `073` | No | `nora`, `derrick` | Glass entry plaque: `RHO LIVING SHIELD // 0 BIOMETRIC CAMERAS // 0 GUEST LOGGING` above brass bell |
| `28` | `T3` | `#EFEAE0` | `W15` | `074` | No | `MARCUS_EP02`, `CLARA_EP04`, `mrs_alvarez` | Marcus & Clara unloading cotton-rag *Condo-to-CLT Permanent Covenant Guides* (`4/64 = 625 BP LOCKED`) |
| `28` | `T3` | `#EFEAE0` | `W15` | `075` | No | `meridian_props` | Slate board tally: `4/64 UNITS (625 BP) SAFE HARBOR SECURED // ZERO-PROFIT CLT CHARTER APPROVED` |
| `29` | `S2` | `#EFEAE0` | `W16` | `076` | No | `mrs_alvarez`, `ep05_core_cast` | Moving Mrs. Alvarez's walnut chest across flat heated Floor 1 oak corridor (`SHLT-05 VOLUNTARY PORCHLIGHT SWAP`) (`LEFT-CENTER`) |
| `29` | `S2` | `#EFEAE0` | `W16` | `077` | No | `meridian_props` | Cheerful young couple opening sunny Floor 19 sunset corner suite with climbing ropes (`VOLUNTARY SWAP`) |
| `30` | `T3` | `#EFEAE0` | `W16` | `078` | No | `derrick`, `BEN_EP04` | Sealing oxygen-barrier P2 grain drums: `90-DAY RESERVE // <= 1,200 BP MOISTURE // ZERO GAS` (`FOOD-03`) |
| `30` | `T3` | `#EFEAE0` | `W16` | `079` | No | `nora` | Bay 2 medical fridge readout: `+3.4 C // LIFEPO4 LIFELINE RESERVED // CHI COLD CHAIN` |
| `30` | `T3` | `#EFEAE0` | `W16` | `080` | No | `meridian_props` | P2 bolted stainless vault: `48,000 L RAINWATER CISTERN // 12 DAYS AUTONOMY (25 L/PERSON/DAY)` |
| `31` | `T3` | `#EFEAE0` | `W17` | `081` | No | `sora_noa`, `NADIA_EP03` | Podium terrace cedar reed planters polishing greywater (`HRT >= 259,200 S // FLUSH WATER POLISH`) |
| `31` | `T3` | `#EFEAE0` | `W17` | `082` | No | `derrick` | Bolting elevated `18 kWp` rooftop canopy frames (`-4,000 MK ROOF SHADE // LFP CHARGER`) |
| `31` | `T3` | `#EFEAE0` | `W17` | `083` | No | `meridian_props` | Quiet P2 corner mending alcove: `NU MENDING NOOK // <= 450 CB` |
| `32` | `S2` | `#EFEAE0` | `W17` | `084` | No | `gregory`, `nora`, `BEN_EP04` | Stiff Gregory reading `-78%` podium gas spreadsheet beside Nora's tea & Ben's sourdough (`LEFT-CENTER`) |
| `32` | `S2` | `#EFEAE0` | `W17` | `085` | No | `viktor`, `KEISHA_EP03`, `derrick` | Exited Viktor observing from upper mezzanine rail as Keisha, Derrick & Nora laugh evenly below |
| `33` | `T3` | `#EFEAE0` | `W18` | `086` | No | `ep05_core_cast` | Dusk ground podium long cedar table supper across all 3 towers (`R0_GUEST OPEN HEARTH // ALL 3 TOWERS`) |
| `33` | `T3` | `#EFEAE0` | `W18` | `087` | No | `mrs_alvarez`, `sora_noa` | `Phi` 4-violin string circle beside **2yo Noa** clapping softly (`/l6/phi/elder-circle-console`) |
| `33` | `T3` | `#EFEAE0` | `W18` | `088` | No | `meridian_props` | E-ink meter dropping cleanly: `COMMERCIAL DEPENDENCY D_t: 235 BP -> TARGET <= 200 BP` |
| `34` | `S2` | `#EFEAE0` | `W18` | `089` | No | `viktor`, `nora`, `derrick` | Sunset Floor 35 terrace over ferries; un-shunned Viktor watching Nora & Derrick (`CLEAR UPPER-LEFT`) |
| `34` | `S2` | `#EFEAE0` | `W18` | `090` | No | `nora`, `derrick`, `viktor` | Stairwell landing `D_t` tablet countdown while Viktor descends thoughtfully (`RIGHT-CENTER`) |
| `35` | `T3` | `#EFEAE0` | `W19` | `091` | No | `meridian_props` | Belltown night: three dark glass shafts (`R0_INTERIOR_DARK`) over glowing golden cedar podium below |
| `35` | `T3` | `#EFEAE0` | `W19` | `092` | No | `meridian_props` | Midnight `24 h` Tea Hearth steaming copper kettle waiting open beside clean stoneware cups |
| `35` | `T3` | `#EFEAE0` | `W19` | `093` | No | `meridian_props` | Hardware bypass clock readout: `ISLANDED RESERVE HEALTH: 100% // DAY 58 OF 60 -> READY FOR SEVERANCE` |
| `36` | `T2_W1` | `#EFEAE0` | `W19` | `094` | **YES (44%)** | `mrs_alvarez` | Vertical portrait: Mrs. Alvarez smiling beside walnut violin over warm radiant ground cedar |
| `36` | `T2_W1` | `#EFEAE0` | `W19` | `095` | **YES (44%)** | `sora_noa` | Vertical portrait: Sora cradling toddler **Noa (age 2)** beside podium greywater reeds |
| `36` | `T2_W1` | `#EFEAE0` | — | `096` | — | *Title Card* | `PART 2 COMPLETE` / `NEXT: PART 3 — A NEW LEGACY` |

### Part 3: A New Legacy (`Pages 37–54` · `Shots 097–144` -> `renders/ep05/part3/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `37` | `W1_B2` | `#2B2522` | `W20` | `097` | No | `meridian_props` | Two seasons on: golden morning over *Meridian Cooperative Commons* (`CLT 40×` clear upper-left) |
| `37` | `W1_B2` | `#2B2522` | `W20` | `098` | **YES (44%)** | `meridian_props` | Omega screen: `60/60 DAYS ISLANDED // 48,000 L CISTERN + 60 KWH LFP + <= 100 KW HYDRONICS // OMEGA READY` |
| `37` | `W1_B2` | `#2B2522` | `W20` | `099` | **YES (44%)** | `derrick`, `meridian_props` | Derrick's fingers gripping brass toggle beneath `L6_L7.SOCK // ADVERSARY SEVERANCE` |
| `38` | `T3` | `#2B2522` | `W20` | `100` | No | `derrick`, `nora`, `viktor` | Derrick flipping severance switch beside Nora while un-shunned Viktor watches calmly from mezzanine (`LEFT-CENTER`) |
| `38` | `T3` | `#2B2522` | `W20` | `101` | No | `meridian_props` | Monitor readout: `COL-ADVERSARYD: L6_L7.SOCK SEVERED IN 79 MS // DEPENDENCY D_t <= 200 BP` |
| `38` | `T3` | `#2B2522` | `W21` | `102` | No | `mrs_alvarez`, `BEN_EP04`, `MARCUS_EP02` | Quiet warm tea-mug toast around `24 h` hearth without bragging (`RIGHT-CENTER`) |
| `39` | `T3` | `#2B2522` | `W21` | `103` | No | `meridian_props` | Howling November atmospheric bomb cyclone arcing blue feeders black across Belltown glass canyons |
| `39` | `T3` | `#2B2522` | `W21` | `104` | No | `meridian_props` | Rival non-retrofitted luxury condo dropping steel turnstile gates dark (`NEIGHBORING BUNKER // DOORS LOCKED DARK`) |
| `39` | `T3` | `#2B2522` | `W21` | `105` | No | `nora`, `derrick`, `meridian_props` | Meridian podium swinging glass doors wide open under golden light: `B01-01 CYCLONE SANCTUARY OPEN // 0 BUNKER GATES` |
| `40` | `T3` | `#2B2522` | `W21` | `106` | No | `ep05_core_cast` | Glowing atrium sanctuary feeding displaced Belltown families hot soup & dry wraps (`CLEAR UPPER-LEFT`) |
| `40` | `T3` | `#2B2522` | `W22` | `107` | No | `derrick` | Derrick guiding elder wheelchair calmly onto `Service Car 2`: `>= 3,000 BP LIFELINE (18,000 WH RESERVED) // 15 MIN/HR ELDER HOIST` |
| `40` | `T3` | `#2B2522` | `W22` | `108` | No | `nora` | Drawing pure water from `48,000 L` cistern tap (`25 L/PERSON/DAY`) beside buzzing `+3.4 °C` `Chi` fridge |
| `41` | `T3` | `#2B2522` | `W22` | `109` | No | `nora` | Nora tending displaced storm ankle beside `BIOME-09` rescue responders along warm Stage 3 heated pool terrace (`LEFT-CENTER`) |
| `41` | `T3` | `#2B2522` | `W22` | `110` | No | `viktor` | Viktor watching by Floor 34 stairwell lantern as unvetted strangers dry wool around open tea hearth |
| `41` | `T3` | `#2B2522` | `W22` | `111` | No | `mrs_alvarez` | Mrs. Alvarez draping warm blankets across chilled elders on Ground radiant floor (`FLOOR 1 RADIANT SUITE`) |
| `42` | `T3` | `#EFEAE0` | `W23` | `112` | No | `viktor`, `nora`, `derrick` | **Zero-Grudge `Tau` Return:** Viktor stepping into `/l6/tau/waystation` met with open smiles (`LEFT-CENTER`) |
| `42` | `T3` | `#EFEAE0` | `W23` | `113` | No | `viktor`, `meridian_props` | `< 40 mm` NFC pairing macro: `GENESIS ONBOARDING INTENT // V = 1 + R (B = 1 BASELINE) // R_INIT = 0 BP // ZERO GRUDGE` |
| `42` | `T3` | `#EFEAE0` | `W23` | `114` | No | `viktor`, `KEISHA_EP03`, `derrick` | Viktor sliding tag cleanly onto `ANTI-CASTE LOBBY MOP & BOKASHI ROTATION BOARD` beside Keisha & Derrick (`RIGHT-CENTER`) |
| `43` | `T3` | `#EFEAE0` | `W23` | `115` | No | `olympic_delegate`, `nora`, `viktor` | **Olympic Audit (`Psi 0x01`):** Delegate questioning Nora, Derrick & humbled aproned Viktor (`LEFT-CENTER`) |
| `43` | `T3` | `#EFEAE0` | `W23` | `116` | No | `olympic_delegate`, `derrick`, `viktor` | Overhead `Psi 0x01` Hydrograph ledger: `100% SOURCE-SEPARATED BOKASHI + ZERO HYDROLOGY SOFTWARE + ALPHA REPAIRS + CHI PT = 124% NET RETURN` |
| `43` | `T3` | `#EFEAE0` | `W24` | `117` | No | `meridian_props` | Tower C `CEREMONIAL GRACEFUL FISSION // 64-BIT INTEGER ENVY-FREE PARTITION` |
| `44` | `S2` | `#EFEAE0` | `W24` | `118` | No | `meridian_props` | Elliott Bay waterfront linking P2 cargo trikes to `160 kJ` electric rail & `35 kJ` sail catamarans (`R5 >= 500 BP CULTURAL BALLAST`, clear upper-left) |
| `44` | `S2` | `#EFEAE0` | `W24` | `119` | No | `meridian_props` | Overhead freight crating `MERIDIAN CLT PLAYBOOKS`, copper valves & `Psi` anti-Karen console diagrams |
| `45` | `S2` | `#EFEAE0` | `W24` | `120` | No | `ep05_core_cast`, `NADIA_EP03`, `BEN_EP04` | Full sunlit *Festival of the Open Podium* across Belltown plaza (`05.3` string-brass band, watershed guests; clear upper-left) |
| `45` | `S2` | `#EFEAE0` | `W24` | `121` | No | `ep05_core_cast`, `KEISHA_EP03` | Center toast: Nora, humbled Viktor beside Keisha, Derrick, Mrs. Alvarez, Sora & smiling **3yo Noa** eating warm roll |
| `46` | `T3` | `#EFEAE0` | `W25` | `122` | No | `sora_noa`, `mrs_alvarez`, `meridian_props` | Tower A dusk roof: Sora hoisting **3yo Noa** toward `R6 SKYLINE LIGHTHOUSE` switch as Mrs. Alvarez plays violin (`LEFT-CENTER`, clear upper-right) |
| `46` | `T3` | `#EFEAE0` | `W25` | `123` | No | `sora_noa`, `meridian_props` | `3yo` small fingers inside Sora's palm throwing toggle lighting Tower A, B & C `R6` frosted domes cleanly (`CLEAR LOWER-RIGHT`) |
| `46` | `T3` | `#EFEAE0` | `W25` | `124` | No | `meridian_props` | Sheltered podium cedar shelf holding `OPEN >= 500 BP // VOLUNTARY HORIZON PATH` binders (**zero unsolicited crates**) |
| `47` | `T3` | `#EFEAE0` | `W25` | `125` | No | `mrs_alvarez` | Mrs. Alvarez latching walnut violin case 5 flat steps from radiant ground threshold (`ZERO ELEVATOR FEAR`) |
| `47` | `T3` | `#EFEAE0` | `W25` | `126` | No | `viktor`, `derrick` | Humbled Viktor & Derrick wringing cedar potash mops cleanly side-by-side (`B = 1 // ZERO CASTE`) |
| `47` | `T3` | `#EFEAE0` | `W26` | `127` | No | `sora_noa` | Floor 7 night window: Sora reading calmly to sleeping **3yo Noa** beneath `<= 320 CB` acoustic plaque |
| `48` | `S2` | `#2B2522` | `W26` | `128` | No | `meridian_props` | Aerial twilight pull above glowing `R6` Meridian Sky Towers triad drifting east past Lake Washington (`CLEAR UPPER-LEFT`) |
| `48` | `S2` | `#2B2522` | `W26` | `129` | No | `meridian_props` | Twilight aerial over quiet 1970s Bothell / Olympia cul-de-sac ranches boxed apart by cedar privacy fences |
| `49` | `T3` | `#2B2522` | `W26` | `130` | No | `meridian_props` | Rainy dusk down six-foot cedar privacy fence splitting manicured 600 m² suburban lawns (`BIOME-03`, clear upper-left) |
| `49` | `T3` | `#2B2522` | `W26` | `131` | No | `meridian_props` | Packed suburban double garages stuffed with cardboard tubs behind four idling solo commuter SUVs |
| `49` | `T3` | `#2B2522` | `W27` | `132` | No | `meridian_props` | Rainy suburban kitchen window: **Tessa (`38`)** holding mug staring quietly across six-foot privacy fence (**zero porch crate**) |
| `50` | `S2` | `#2B2522` | `W27` | `133` | No | `meridian_props` | Tessa (`38`, matching `132`) twisting countertop battery FM dial catching *Radio Lambda* through drizzle (`CLEAR UPPER-LEFT`) |
| `50` | `S2` | `#2B2522` | `W27` | `134` | No | `meridian_props` | Butcher-block counter macro: fence pliers, car fobs & lined pad reading `FIVE BACKYARDS? · RADIO LAMBDA · DROP THE FENCES` |
| `51` | `T3` | `#2B2522` | `W27` | `135` | No | `meridian_props` | Night horizon constellation uniting Aldercrest, Cedar Alley, Pine St & 3 Meridian `R6` beacons (`CLEAR UPPER-LEFT`) |
| `51` | `T3` | `#2B2522` | `W27` | `136` | No | `derrick` | Derrick checking green `60,000 WH LFP` readout calmly beside quiet simmering `24 h` Tea Hearth kettle |
| `51` | `T3` | `#2B2522` | `W28` | `137` | No | `meridian_props` | Midnight drizzle beading green rooftop cypress sprigs beside glowing white `R6` optical dome |
| `52` | `T3` | `#2B2522` | `W28` | `138` | No | `meridian_props` | Framed historical `+$1,400 ASSESSMENT` notice glowing quietly above stoneware teapot & four porcelain cups |
| `52` | `T3` | `#2B2522` | `W28` | `139` | No | `nora` | Floor 29 midnight silhouette: Nora turning off warm lamp calmly above dark Elliott Bay rain |
| `52` | `T3` | `#2B2522` | `W28` | `140` | No | `meridian_props` | Rain-washed Belltown exterior: three dark `R0_INTERIOR_DARK` towers breathing warmly at cedar base & white `R6` triad |
| `53` | `S2` | `#2B2522` | `W28` | `141` | No | `meridian_props` | Rain streaming down quiet suburban 6-ft cedar backyard privacy fence between silent split-level houses (`CLEAR UPPER-LEFT`) |
| `53` | `S2` | `#2B2522` | `W29` | `142` | No | `meridian_props` | Tessa's dark kitchen sill holding glowing amber battery radio, car key fobs & `FIVE BACKYARDS? · RADIO LAMBDA · DROP THE FENCES` |
| `54` | `S2` | `#2B2522` | `W29` | `143` | No | `meridian_props` | Sweeping misty dawn edge down empty wet 1970s Bothell cul-de-sac under Douglas fir silhouettes (`NEXT: EPISODE 06`) |
| `54` | `S2` | `#2B2522` | — | `144` | — | *Title Card* | `EPISODE 05 COMPLETE` / `NEXT: EPISODE 06 — DROPPING THE BACKYARD FENCES` / `(BIOME-03 · OLYMPIA / BOTHELL, WA)` |
