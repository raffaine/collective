# EPISODE 02 TURNKEY PRODUCTION MANIFEST
### *BIOME-01: Aldercrest Apartments* (`54` Pages · `144` Panels = `141` Cinema Stills + `3` ImageMagick Title Cards)

Use this manifest directly once image-generation quota resets to produce all canonical **Episode 02 ingredients (`10` sheets)** and all **`141` live-action stills (`Waves 1–18`)**, then render every composite page through [`ep02_composer_lib.py`](../renders/ep02/ep02_composer_lib.py) and [`build_part1_pages.py`](../renders/ep02/build_part1_pages.py)–[`build_part3_pages.py`](../renders/ep02/build_part3_pages.py).

**Shared Asset Reuse from Episode 01:**
- `PROPS_EP01`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01/ingredients/ingredient_props_sheet.jpg` (5 brushed-aluminum `15 W` fanless Seed Kit boxes in cedar dovetail crate + walnut `R0` USB-C pocket drive on hemp cord).

**Global Optical Envelope (Prefix & Suffix for Every `image-generator` Call):**
- **Prefix:** `Photorealistic 35mm live-action cinema still, Kodak Vision3 250D natural film grain, vintage Cooke Panchro lens warmth, organic highlight roll-off, tactile weathered timber brick metal and cotton, natural unretouched skin and understated expressions, zero sci-fi neon holograms or glossy futuristic domes.`
- **Suffix:** `Pure live-action 35mm film still in 16:9 widescreen; NO comic book borders, NO speech balloons, NO captions, NO watermarks. Only diegetic physical in-world signage specified in the scene.`
- **Center-Safe Rule (`632×820` Panels):** Any still marked `YES (44%)` below MUST frame all characters, hands, and diegetic text cleanly inside the **central 44% horizontal span** of the 16:9 canvas so portrait center-cropping never slices faces or labels.

---

## 1. Canonical Ingredient Generation Briefs (`10` Reference Sheets -> `renders/ep02/ingredients/`)

| Ingredient File | Subject & Continuity Anchor | Ready-to-Paste `image-generator` Prompt |
| :--- | :--- | :--- |
| `ingredient_elena.jpg` | **ELENA (35)** — Night-shift ICU nurse | `Photorealistic 35mm live-action character model sheet of a 35-year-old tired ICU night-shift nurse, olive-pale complexion, dark hair in a loose nurse bun, violet fatigue circles under steady warm eyes, rain-damp plum wool knit cardigan worn over teal hospital scrubs, hospital ID clipped silently without barcode glow, chest-up neutral portrait + 3/4 turn inside rainy Seattle hallway tungsten, Kodak Vision3 250D film grain, Cooke Panchro lens, natural unretouched skin. NO text overlays, NO borders.` |
| `ingredient_marcus.jpg` | **MARCUS (28)** — Bike courier & skeptic | `Photorealistic 35mm live-action character model sheet of a 28-year-old Black bike courier, wet dark waterproof cycling shell jacket with faded grey reflective stripes, damp wool cuff, holding a scuffed yellow bicycle helmet under one arm, guarded dry half-smile, chest-up front + 3/4 profile inside overcast First Hill doorway, Kodak Vision3 250D film grain, Cooke Panchro lens, natural skin texture. NO text overlays, NO borders.` |
| `ingredient_priya.jpg` | **PRIYA (31)** — Burned-out systems engineer | `Photorealistic 35mm live-action character model sheet of a 31-year-old South Asian woman, thick tortoiseshell glasses, dark wavy hair pulled loosely back, oversized heather-grey wool knit sweater, attentive tired eyes, holding a closed scratched vintage black ThinkPad under one arm, front + 3/4 profile inside natural apartment tungsten, Kodak Vision3 250D film grain, Cooke Panchro lens. NO text overlays, NO borders.` |
| `ingredient_mateo_toby.jpg` | **MATEO (34) & TOBY (2)** — Solo father & toddler | `Photorealistic 35mm live-action character model sheet of a 34-year-old Latino father in a rumpled beige thermal waffle shirt and dark utility jeans holding his sleepy two-year-old toddler boy wearing blue-and-cream striped cotton pajamas balanced naturally on one hip, tired tender eyes, soft apartment lamp light, Kodak Vision3 250D film grain, Cooke Panchro lens, natural unretouched skin. NO text overlays, NO borders.` |
| `ingredient_auntie_june.jpg` | **AUNTIE JUNE (68)** — Retired seamstress | `Photorealistic 35mm live-action character model sheet of a 68-year-old East Asian grandmother, long silver braid draped neatly over one shoulder, warm rust wool knitted shawl over collared cotton blouse, calm warm observant eyes, holding a blue-rimmed white enamel stockpot ladle gently in sunlit kitchen light, Kodak Vision3 250D film grain, Cooke Panchro lens. NO text overlays, NO borders.` |
| `ingredient_garrett.jpg` | **GARRETT (33)** — Floor 8 newcomer | `Photorealistic 35mm live-action character model sheet of a 33-year-old earnest neighborhood newcomer, clean-shaven, neat sandy-brown side-part hair, slim dark charcoal quilted puffer vest over crisp light-blue oxford button-down shirt, clutching a laminated spreadsheet clipboard and felt marker, pressured eager expression, 4100K hallway light, Kodak Vision3 250D film grain. NO text overlays, NO borders.` |
| `ingredient_halvorsen.jpg` | **MS. HALVORSEN (46)** — REIT property manager | `Photorealistic 35mm live-action character model sheet of a 46-year-old corporate property manager, blonde hair pulled tight into a dry low bun, narrow steel-framed glasses, immaculate untouched slate wool trench coat over stiff white collar, clutching a rigid tablet folio beside a clear vinyl umbrella inside fluorescent apartment foyer, Kodak Vision3 250D film grain. NO text overlays, NO borders.` |
| `ingredient_okafor.jpg` | **MR. OKAFOR (52)** — City building inspector | `Photorealistic 35mm live-action character model sheet of a 52-year-old sturdy Black municipal Seattle building inspector, short salt-and-pepper close beard, clean neon-yellow high-visibility safety vest over navy flannel shirt, brass-bodied maglite clipped on belt, holding a brushed-aluminum form box, calm fair gaze, Kodak Vision3 250D film grain. NO text overlays, NO borders.` |
| `ingredient_hannah.jpg` | **HANNAH (44)** — Skagit watershed grower | `Photorealistic 35mm live-action character model sheet of a 44-year-old upland Skagit rural farmer, sun-weathered cheeks with squint lines, faded straw-blonde ponytail tucked under an oiled olive waxed brimmed field cap, dusty barn jacket and mud-caked green chore boots holding a burlap rolled-oat sack, skeptical steady gaze, Kodak Vision3 250D film grain. NO text overlays, NO borders.` |
| `ingredient_aldercrest_props.jpg` | **Architectural & Practical Prop Reference** | `Photorealistic 35mm live-action production design sheet showing six practical props on weathered timber concrete background: (1) 1974 twelve-story cast-concrete First Hill apartment facade with narrow balconies and rain streaks; (2) three-tier brushed stainless steel hotel soup tiffins with spring latches; (3) two steel basement conduit boxes 6 inches apart with bright red outer wire vs bright yellow internal fiber; (4) heavy brushed solid brass Sanctuary Rest Latch bolted to oak locker door; (5) knee-high wool-insulated stainless Tier 2 liquid-cooled rack on cedar load-spreader boards; (6) low bolted weatherproof clear glass rooftop lighthouse beacon dome over gravel parapet. Kodak Vision3 250D grain. NO text overlays.` |

---

## 2. Complete 54-Page / 144-Shot Render Matrix (`18` Waves × `8` Shots, minus `3` Pure Title Cards)

### Part 1: The Birth (`Pages 01–18` · `Shots 001–048` -> `renders/ep02/part1/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `01` | `W1_B2` | `#1E2730` | `W1` | `001` | No | `elena`, `aldercrest_props` | Wet concrete 12-story tower + Elena in teal scrubs/plum cardigan on steps |
| `01` | `W1_B2` | `#1E2730` | `W1` | `002` | **YES (44%)** | `elena`, `aldercrest_props` | Sterile beige Amazon lockers + white ceiling camera dome + Elena swiping fob |
| `01` | `W1_B2` | `#1E2730` | `W1` | `003` | **YES (44%)** | `elena` | Chilled fingers on radiator; white notice: `WINTER HEATING SCHEDULE LOCKED BY CENTRAL TIMER` |
| `02` | `T3` | `#1E2730` | `W1` | `004` | No | `mateo_toby` | Feverish Toby on hip + invoice: `EARLY MORNING DAYCARE FEE: $1,650 DUE FRIDAY` |
| `02` | `T3` | `#1E2730` | `W1` | `005` | No | `auntie_june` | June setting 1 floral ceramic bowl + 1 spoon beside 3 empty oak chairs |
| `02` | `T3` | `#1E2730` | `W1` | `006` | No | `marcus` | 3/4 OTS Marcus by door + phone bezel: `WEEKLY SHIFT PAYOUT: -$18 FUEL/APP FEE // TAKE-HOME: 60%` |
| `03` | `T3` | `#1E2730` | `W1` | `007` | No | `aldercrest_props` | Storm blackout sweeping across dark First Hill apartment blocks & windblown maples |
| `03` | `T3` | `#1E2730` | `W1` | `008` | No | `priya` | Dark 6th-floor hall lit by yellow headlamp; Priya knocking on `6B` with ThinkPad + mini-projector |
| `03` | `T3` | `#1E2730` | `W2` | `009` | No | `priya`, `elena`, `mateo_toby`, `auntie_june`, `marcus` | Projector beam on 6B plaster wall (`OASIS SIMULATOR // OFF-GRID BATTERY RUN`), June ladling soup |
| `04` | `S2` | `#1E2730` | `W2` | `010` | No | `priya` | Projector wall UI: frost blue `LEGACY HOARDING RULE` flipping to `COMMONS BUFFER MODE: 140% HEATING SURPLUS // ZERO HUNGER` |
| `04` | `S2` | `#1E2730` | `W2` | `011` | No | `elena`, `mateo_toby` | Close-up on Elena's stunned eyes in flickering projector light beside steaming chipped mug |
| `05` | `W1_B2` | `#EFEAE0` | `W2` | `012` | No | `PROPS_EP01` | Open cedar crate on 6B oilcloth table showing 5 aluminum boxes, cords, and 5 walnut R0 fobs |
| `05` | `W1_B2` | `#EFEAE0` | `W2` | `013` | **YES (44%)** | `elena`, `marcus` | Close-up sliding two twenties beside cycling glove and paper receipt across floral oilcloth |
| `05` | `W1_B2` | `#EFEAE0` | `W2` | `014` | **YES (44%)** | `marcus`, `PROPS_EP01` | Marcus pinching aluminum box by two fingers with skeptical crooked grin over paper tea cup |
| `06` | `T3` | `#EFEAE0` | `W2` | `015` | No | `marcus`, `PROPS_EP01` | Marcus kneeling behind dusty 42" TV in Studio 4D tucking silent box behind stand & wet helmet |
| `06` | `T3` | `#EFEAE0` | `W2` | `016` | No | `PROPS_EP01` | 5 stacked cutaway/split walnut fobs touching oak desks (`3-OF-5 THRESHOLD QUORUM ACTIVE // 0 NAMES SENT OUTSIDE`) |
| `06` | `T3` | `#EFEAE0` | `W3` | `017` | No | `marcus`, `PROPS_EP01` | Studio 4D dusk: TV muted low while tiny warm amber pin LED holds steady 3 weeks untouched behind TV |
| `07` | `S2` | `#EFEAE0` | `W3` | `018` | No | `priya`, `mateo_toby` | Priya feeding slim bright yellow fiber down empty telephone riser sleeve (`0` concrete drilled) |
| `07` | `S2` | `#EFEAE0` | `W3` | `019` | No | `priya`, `mateo_toby` | Stairwell firebreak with two matchbook white mm-wave radios mounted via removable putty |
| `08` | `T3` | `#EFEAE0` | `W3` | `020` | No | `mateo_toby` | 3/4 OTS Mateo tablet: `JUNE'S PANTRY: 4 VEGETARIAN TIFFINS READY` / `LOCAL FLASH SAVED: 0 BYTES // READS OVER LOCAL WIRE` |
| `08` | `T3` | `#EFEAE0` | `W3` | `021` | No | — | Dropped smartphone in Pike St rain puddle + matte card `IF SEIZED OR STOLEN: 0 CONTACTS // 0 CHATS // 0 BALANCES INSIDE` |
| `08` | `T3` | `#EFEAE0` | `W3` | `022` | No | `elena`, `PROPS_EP01` | Elena in 9C pulling walnut R0 key cleanly out of scrub pocket, resting forehead gently against wall |
| `09` | `T3` | `#EFEAE0` | `W3` | `023` | No | `auntie_june`, `aldercrest_props` | June latching 3-tier stainless steel tiffins with plain dry-erase tag `VEGETARIAN // HOT SOUP` (no names) |
| `09` | `T3` | `#EFEAE0` | `W3` | `024` | No | `priya`, `aldercrest_props` | Service elevator wood cab: Priya sliding two hot tiffins into milk crate beside empty washed pots |
| `09` | `T3` | `#EFEAE0` | `W4` | `025` | No | `priya`, `aldercrest_props` | Hallway shelf hand lifting steel tin; e-ink tile: `3 SPARE TIFFINS LEFT // 12 HR LEASE EXPIRED CLEAN` |
| `10` | `S2` | `#EFEAE0` | `W4` | `026` | No | `auntie_june`, `mateo_toby` | Sunlit 3B foam rug: June knitting socks beside Toby & friend stacking cedar blocks (zero wall cameras) |
| `10` | `S2` | `#EFEAE0` | `W4` | `027` | No | `elena` | Darkened 9C bedroom at 11 AM: Elena deep asleep in cotton bedding, phone unplugged, warm radiator hiss |
| `11` | `T3` | `#EFEAE0` | `W4` | `028` | No | `mateo_toby` | Corridor e-ink slate beside 6B: `SPARE SOUP CHILLED BASEMENT BAY // RADIATOR KEY IN 6B` (no points/names) |
| `11` | `T3` | `#EFEAE0` | `W4` | `029` | No | `priya`, `aldercrest_props` | Priya screwing heavy solid-brass Sanctuary Rest Latch to oak basement locker (`BASEMENT BAY LOCKER: R0 KEY REQUIRED`) |
| `11` | `T3` | `#EFEAE0` | `W4` | `030` | No | `priya` | Wooden mechanical rest-hour dial beside locker sliding cleanly up to `15 HRS / WK CAP` |
| `12` | `T3` | `#1E2730` | `W4` | `031` | No | `marcus` | Freezing Yesler Way 6:10 PM sleet: Marcus beside snapped slack greasy bicycle chain & streetcar tracks |
| `12` | `T3` | `#1E2730` | `W4` | `032` | No | `marcus` | Macro sleet phone screen: red banner `DELIVERY LATE: SHIFT BLOCK DEACTIVATED // PAYOUT HELD ($0 EARNED TODAY)` |
| `12` | `T3` | `#1E2730` | `W5` | `033` | No | `marcus`, `elena` | Marcus pushing wrecked bike past sterile lobby lockers as damp-scrubs Elena quietly clocks his mud |
| `13` | `T3` | `#EFEAE0` | `W5` | `034` | No | `elena`, `mateo_toby`, `aldercrest_props` | Basement alcove: Elena placing hot 3-tier tiffin beside dry sweater & blue chain breaker tool (no slips/notes) |
| `13` | `T3` | `#EFEAE0` | `W5` | `035` | No | `marcus`, `PROPS_EP01`, `aldercrest_props` | Scraped-shin Marcus tapping walnut R0 key against oak basement locker revealing warm steel pot & tool |
| `13` | `T3` | `#EFEAE0` | `W5` | `036` | No | `marcus`, `aldercrest_props` | Tight close-up: chilled knuckles cradling warm steaming brushed-steel tiffin handle and oiled chain pin tool |
| `14` | `S2` | `#EFEAE0` | `W5` | `037` | No | `marcus`, `PROPS_EP01` | Marcus kneeling behind 4D TV set wiping 3 weeks of household dust cleanly off silent `15 W` box |
| `14` | `S2` | `#EFEAE0` | `W5` | `038` | No | `PROPS_EP01` | Tight close-up sliding walnut R0 USB-C stick cleanly into front aluminum slot; green pin LED waking beside amber |
| `15` | `T3` | `#EFEAE0` | `W5` | `039` | No | `marcus`, `auntie_june`, `elena`, `priya`, `mateo_toby` | Marcus in oversized charcoal sweater knocking on 6B with washed tiffins as June opens door to team |
| `15` | `T3` | `#EFEAE0` | `W5` | `040` | No | `marcus`, `auntie_june`, `elena`, `priya`, `mateo_toby` | Tight 5-shot around floral oilcloth table, Marcus earnest with both palms flat beside steaming ginger tea |
| `15` | `T3` | `#EFEAE0` | `W6` | `041` | No | `marcus`, `elena` | Eye-level close-up: Marcus leaning forward in warm lamp light opposite Elena beside the brass latch notebook |
| `16` | `T3` | `#EFEAE0` | `W6` | `042` | No | `priya` | High angle over oilcloth: Priya ink-sketching concentric squares on brown napkin (`OUR WORK & SOUP ($0 INTERNAL)` / `CO-OP SHELL -> OUTSIDE USD`) |
| `16` | `T3` | `#EFEAE0` | `W6` | `043` | No | `elena`, `marcus` | Elena sliding fire-escape basement riser floorplan beside napkin, pointing toward lobby shower utility bay |
| `16` | `T3` | `#EFEAE0` | `W6` | `044` | No | `mateo_toby` | Mateo leaning back rocking asleep Toby under knitted blanket across quiet lamp-lit 6B living room |
| `17` | `S2` | `#1E2730` | `W6` | `045` | No | `marcus`, `aldercrest_props` | Three-zone rainy montage: greasing bike chain, gleaming yellow riser fiber, five warm LED windows past dead dome cams |
| `17` | `S2` | `#1E2730` | `W6` | `046` | No | `aldercrest_props` | Wide First Hill midnight pull-back: 12-story dark concrete facade lit warmly at floors `3, 4, 6, 7, 9` in rain |
| `18` | `S2` | `#1E2730` | `W6` | `047` | No | `auntie_june` | Tight telephoto hold on Floor 6 misty window as June waves once through condensation and clicks lamp off |
| `18` | `S2` | `#1E2730` | — | `048` | — | **ImageMagick Card** | Rendered directly via `title_card_cmds`: `PART 1 COMPLETE` / `NEXT: PART 2 — THE QUIET REVOLUTION` |

### Part 2: The Quiet Revolution (`Pages 19–36` · `Shots 049–096` -> `renders/ep02/part2/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `19` | `W1_B2` | `#EFEAE0` | `W6` | `049` | No | `elena`, `priya`, `marcus`, `auntie_june`, `mateo_toby` | 11 neighbors crowded into 6B around crisp Washington co-op papers, nursing & courier routes |
| `19` | `W1_B2` | `#EFEAE0` | `W7` | `050` | **YES (44%)** | `elena`, `priya`, `marcus` | Ink hands signing co-op docket stamped `WOODEN FORMWORK // OUTSIDE SHELL ONLY` beside empty phone tray |
| `19` | `W1_B2` | `#EFEAE0` | `W7` | `051` | **YES (44%)** | `priya` | Priya at 6B doorway holding green co-op bank ledger while pointing back to June's steaming stockpot |
| `20` | `T3` | `#EFEAE0` | `W7` | `052` | No | `priya`, `aldercrest_props` | Basement utility boxes 6" apart: red `OUTSIDE WIRE // GIG & CLIENT BILLING` vs yellow `INSIDE BUILDING // 0 TAX ACCESS` |
| `20` | `T3` | `#EFEAE0` | `W7` | `053` | No | `elena`, `marcus` | Laundry table: direct clinic/bakery courier cards + pinned staffing sheet (`WORKERS KEEP FULL WAGE // ZERO BROKER CUT`) |
| `20` | `T3` | `#EFEAE0` | `W7` | `054` | No | `elena` | Pen ticking paper ledger: `MUNICIPAL WATER: PAID`, `HARDWARE PARTS: PAID`, `BUILDING BUYOUT SAVINGS FUND: +$1,940` |
| `21` | `T3` | `#EFEAE0` | `W7` | `055` | No | `priya`, `mateo_toby`, `aldercrest_props` | Sliding knee-high acoustic-wool Tier 2 rack onto cedar load boards (`WEIGHT SAFE FOR SLAB <= 200 KG/M2`) |
| `21` | `T3` | `#EFEAE0` | `W7` | `056` | No | `auntie_june` | Warm basement laundry room: dry cotton sheets above copper hydronic fin coils as June feels radiator warmth |
| `21` | `T3` | `#EFEAE0` | `W7` | `057` | No | `mateo_toby` | Evening 3B: toddler Toby sleeping deeply holding wooden duck beside warm dry frost-free radiator glow |
| `22` | `S2` | `#EFEAE0` | `W8` | `058` | No | `marcus` | Dawn drizzle uphill on Rainier Ave steel cargo bike, yellow waterproof panniers holding canvas-wrapped DTN drives |
| `22` | `S2` | `#EFEAE0` | `W8` | `059` | No | `marcus` | Clean reusable brass-clipped canvas tag on bike bag: `WINTER SQUASH -> ALDERCREST 6B // TIN RETURN` (no QR codes) |
| `23` | `T3` | `#EFEAE0` | `W8` | `060` | No | `elena`, `marcus` | 3/4 OTS tablet at June's table: `LOCAL FLASH SAVED: 0 BYTES` + 3 amber neighborhood icons lighting Seattle corridor |
| `23` | `T3` | `#EFEAE0` | `W8` | `061` | No | — | 3-frame R3 montage: SoDo welders rebuilding LiFePO4 packs / Skagit winter squash boxes / Rainier Valley solar alley |
| `23` | `T3` | `#EFEAE0` | `W8` | `062` | No | `elena` | Close-up on Elena holding chipped tea mug against misty 6th-floor pane smiling south toward SoDo & Rainier mist |
| `24` | `T3` | `#EFEAE0` | `W8` | `063` | No | `mateo_toby`, `marcus`, `aldercrest_props` | Basement ramp unloading slotted cedar boxes of Skagit acorn squash & kale beside spotless sterilized steel tiffins |
| `24` | `T3` | `#EFEAE0` | `W8` | `064` | No | `priya`, `PROPS_EP01` | SoDo brick bay: Priya inserting walnut R0 sync drive into battery test bench, handed rebuilt stainless manifolds |
| `24` | `T3` | `#EFEAE0` | `W8` | `065` | No | — | Hand-drawn crayon watershed flow map on 6B corkboard linking `FIRST HILL`, `SODO`, `SKAGIT`, `RAINIER VALLEY` |
| `25` | `T3` | `#EFEAE0` | `W9` | `066` | No | `garrett`, `marcus` | Garrett pinning laminated sheet `WEEKLY CHORE RANKINGS // TOP LEADERS GET PRIORITY BUILDING VOTES` as Marcus watches |
| `25` | `T3` | `#EFEAE0` | `W9` | `067` | No | `elena`, `marcus` | Wall e-ink display next to chart: `FLOOR SEAT = 1 BASELINE // VOICE CAP REACHED FOR GARRETT`, Marcus leaning calmly |
| `25` | `T3` | `#EFEAE0` | `W9` | `068` | No | `garrett`, `auntie_june` | June's supper table: humbled Garrett staring at folded laminated sheet while June quietly sets ceramic tea mug down |
| `26` | `S2` | `#EFEAE0` | `W9` | `069` | No | `priya` | Laundry meeting: Priya wiping chalk box cleanly reading `CREDITS DECAY NATURALLY // ZERO RENT COMPOUNDING` |
| `26` | `S2` | `#EFEAE0` | `W9` | `070` | No | `priya`, `aldercrest_props` | 3/4 OTS 2:14 AM in 7A: red-box outside script rejected at firewall plate (`UNVETTED CALL BLOCKED AT MEMBRANE // 0 HOME BYTES EXPOSED`) |
| `27` | `T3` | `#1E2730` | `W9` | `071` | No | `halvorsen`, `okafor`, `elena`, `priya` | Rainy foyer: Ms. Halvorsen in slate trench & clear umbrella waving slip while Inspector Okafor clicks brass maglite |
| `27` | `T3` | `#1E2730` | `W9` | `072` | No | `okafor`, `aldercrest_props` | Stairwell chase: Okafor shining flashlight onto orange UL intumescent firestop putty & tidy yellow fiber saddles |
| `27` | `T3` | `#1E2730` | `W9` | `073` | No | `okafor`, `elena`, `halvorsen` | Basement battery backup holding elevator lit + `72-HR POTABLE WATER BOOSTER` green gauge as Halvorsen freezes |
| `28` | `T3` | `#EFEAE0` | `W10` | `074` | No | `okafor`, `halvorsen` | Okafor clipping laminated green `LIFE SAFETY PASSED // CITY OF SEATTLE` tag onto breaker door as Halvorsen exits |
| `28` | `T3` | `#EFEAE0` | `W10` | `075` | No | `elena`, `auntie_june`, `priya`, `mateo_toby`, `marcus` | Brick credit union conference table signing bond deeds: `ALDERCREST DECOMMODIFIED // PERMANENT LAND TRUST TITLE` |
| `28` | `T3` | `#EFEAE0` | `W10` | `076` | No | `auntie_june`, `mateo_toby` | Tight close-up on June's fountain pen signing lifetime protection deed with Mateo's gentle hand on her shoulder |
| `29` | `T3` | `#EFEAE0` | `W10` | `077` | No | `marcus`, `mateo_toby` | Marcus on small stepladder unscrewing white ceiling camera dome while Mateo & 3yo Toby hold the ladder feet |
| `29` | `T3` | `#EFEAE0` | `W10` | `078` | No | `auntie_june` | June pinning bright index cards onto foyer corkboard: `WEDNESDAY SOUP 6 PM`, `SKAGIT SQUASH FRIDAY`, `FREE BIKE REPAIR BAY` |
| `29` | `T3` | `#EFEAE0` | `W10` | `079` | No | — | Warm Friday dusk foyer doorway open onto rain as neighbors stroll home with cloth grocery totes and tiffins |
| `30` | `S2` | `#EFEAE0` | `W10` | `080` | No | `elena`, `priya`, `aldercrest_props` | Wet gravel parapet overlooking Elliott Bay ferries & Olympic twilight haze; Elena & Priya beside rosemary tubs |
| `30` | `S2` | `#EFEAE0` | `W10` | `081` | No | `priya` | Close-up on waterproof matte e-ink glass displaying falling trend line: `OUTSIDE DEPENDENCE RATIO: 280 BP // HORIZON TARGET: <= 200 BP` |
| `31` | `T3` | `#EFEAE0` | `W11` | `082` | No | `elena`, `marcus` | Table 6B: Elena checking off `RESERVE GOAL: 100% TAX YIELD READY` while Marcus unfolds 60-day winter route sheet |
| `31` | `T3` | `#EFEAE0` | `W11` | `083` | No | `mateo_toby` | Basement booster: Mateo checking white ceramic sediment cartridges beside green LiFePO4 gauge (`RESERVE CELLS: FULL // 72-HR SAFE`) |
| `31` | `T3` | `#EFEAE0` | `W11` | `084` | No | `mateo_toby` | Floor 3B sill beside dry glass: Mateo steadying Toby as little fingers press dark kale seeds into warm potting soil |
| `32` | `T3` | `#EFEAE0` | `W11` | `085` | No | `aldercrest_props` | High sweeping misty rain view linking lit Aldercrest roof across dark city to glowing SoDo, Rainier & Skagit nodes |
| `32` | `T3` | `#EFEAE0` | `W11` | `086` | No | `marcus` | Marcus coasting bike trailer past warm orange SoDo welding sparks as workers load fresh copper shower manifolds |
| `32` | `T3` | `#EFEAE0` | `W11` | `087` | No | — | Ground-floor Aldercrest cedar shower stalls steaming warm golden air as mud-booted neighbors rinse cleanly off |
| `33` | `S2` | `#EFEAE0` | `W11` | `088` | No | `garrett` | Flour-dusted aproned Garrett cheerfully writing on wide lobby slate: `WINTER ISLAND DRILL: 60 DAYS // OUTSIDE DEPENDENCE TARGET: 200 BP` |
| `33` | `S2` | `#EFEAE0` | `W11` | `089` | No | `elena`, `priya` | Roof hatch dusk: Elena & Priya clinking two chipped ceramic mugs beneath glowing Puget Sound mist |
| `34` | `S2` | `#EFEAE0` | `W12` | `090` | No | `aldercrest_props` | Wide First Hill dusk pull-back: all 12 stories of Aldercrest glowing amber with rosemary tubs & balconies |
| `34` | `S2` | `#EFEAE0` | `W12` | `091` | No | `aldercrest_props` | Tight basement close-up on the red outside box's quiet polished brass mechanical disconnect switch awaiting Day 60 |
| `35` | `S2` | `#EFEAE0` | `W12` | `092` | No | `aldercrest_props` | Dawn frost glinting across tilted dark rooftop solar panels while low winter orange sun clears Mt. Rainier |
| `35` | `S2` | `#EFEAE0` | `W12` | `093` | No | `marcus`, `elena` | First Hill street 6:45 AM frost breath: Marcus latching insulated bike panniers and nodding up to Elena in June's window |
| `36` | `T2_W1` | `#EFEAE0` | `W12` | `094` | **YES (44%)** | `priya` | Gloved hands holding crisp matte e-ink meter reading down cleanly: `DEPENDENCE RATIO: 204 BP // 4 BP TO HORIZON` |
| `36` | `T2_W1` | `#EFEAE0` | `W12` | `095` | **YES (44%)** | `priya`, `aldercrest_props` | Fingers resting lightly on smooth red basement cutoff toggle bathed in bright high cellar window light |
| `36` | `T2_W1` | `#EFEAE0` | — | `096` | — | **ImageMagick Card** | Rendered directly via `title_card_cmds`: `PART 2 COMPLETE` / `NEXT: PART 3 — A NEW LEGACY` |

### Part 3: A New Legacy (`Pages 37–54` · `Shots 097–144` -> `renders/ep02/part3/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `37` | `W1_B2` | `#EFEAE0` | `W12` | `097` | No | `aldercrest_props` | Pale winter dawn over 12-story Aldercrest Commons 2 years later: drying coats, herb troughs, glinting solar panels |
| `37` | `W1_B2` | `#EFEAE0` | `W12` | `098` | **YES (44%)** | `elena`, `auntie_june` | Brass desk stamp landing squarely on trust document: `MUNICIPAL TAX ENDOWMENT: 10,000 BP FUNDED // PROPERTY TAXES COVERED PERPETUALLY` |
| `37` | `W1_B2` | `#EFEAE0` | `W13` | `099` | **YES (44%)** | `marcus`, `aldercrest_props` | Split winter proof: steaming shower coils + stainless gate tiffins + Marcus unclipping winter squash (`DAY 60 OF 60 COMPLETE`) |
| `38` | `T3` | `#EFEAE0` | `W13` | `100` | No | `priya`, `elena`, `marcus`, `mateo_toby` | Eight neighbors behind Priya throwing red mechanical disconnect switch; e-ink reads `EXTERNAL BROKER SOCKET SEVERED: 84 MS // DEPENDENCE RATIO: 186 BP` |
| `38` | `T3` | `#EFEAE0` | `W13` | `101` | No | `marcus`, `mateo_toby` | Bright lobby: Marcus wrenching plywood `TEMPORARY CO-OP BROKER SHELL` off brick wall leaving 4 neat bolt holes |
| `38` | `T3` | `#EFEAE0` | `W13` | `102` | No | `garrett`, `mateo_toby` | Zero-spreadsheet Garrett sweeping drywall dust beside 3.5yo Toby holding tiny yellow toy broom |
| `39` | `T3` | `#EFEAE0` | `W13` | `103` | No | `elena` | Expanded Puget Sound cloth watershed wall map (`R4 BIOREGIONAL BOUNDARY`) linking urban & Olympic timber biomes |
| `39` | `T3` | `#EFEAE0` | `W13` | `104` | No | `marcus` | Crossing out `LOCKDOWN DOORS` flyer & pinning linen foyer sign: `ALL STAIRWELLS OPEN IN CRISIS // ZERO LOCKED BUNKERS` |
| `39` | `T3` | `#EFEAE0` | `W13` | `105` | No | `mateo_toby`, `aldercrest_props` | Roof parapet beside rosemary: Mateo fitting white pleated HEPA hospital filters into solar plywood plenum |
| `40` | `S2` | `#2B2522` | `W13` | `106` | No | `aldercrest_props` | Burnt-orange August wildfire sky choking Seattle (`AQI 380`); roof gravel dancing 3" during `M5.9` tremor + substation arc |
| `40` | `S2` | `#2B2522` | `W14` | `107` | No | — | Dark dead traffic lights over First Hill avenue where cracked city water main boils muddy geyser into ashfall |
| `41` | `T3` | `#EFEAE0` | `W14` | `108` | No | `mateo_toby` | Sealed 3B refuge (orange sky outside, cream calm inside): 3.5yo Toby coloring crayons with 4 block kids (`INDOOR AIR: AQI 14 // ROOF SOLAR RUNNING`) |
| `41` | `T3` | `#EFEAE0` | `W14` | `109` | No | `marcus`, `auntie_june` | Battery-lit foyer: Marcus & June guiding wheezing elderly couple from across street smoothly into battery-backed elevator |
| `41` | `T3` | `#EFEAE0` | `W14` | `110` | No | `elena` | Orange-haze curb steps: masked Elena in scrubs ladling hot soup stew beside arriving Emergency Relief Caravan carboys |
| `42` | `T3` | `#EFEAE0` | `W14` | `111` | No | `hannah`, `priya`, `elena`, `marcus` | Cold November basement commons: Hannah dropping half-full rolled oat burlap sack sharply onto oak table |
| `42` | `T3` | `#EFEAE0` | `W14` | `112` | No | `hannah`, `priya`, `elena` | Plain wall gauge: `OATS RECEIVED: 100% LOGGED // RETURNED TO VALLEY: 118% (REBUILT SODO PUMPS, 140 CLINIC HRS, CLEAN GREYWATER)` |
| `42` | `T3` | `#EFEAE0` | `W14` | `113` | No | `hannah`, `marcus`, `auntie_june` | Quiet reconciliation: Hannah pulling off olive cap, tearing warm heel of June's rye loaf & shaking Marcus's hand |
| `43` | `T3` | `#EFEAE0` | `W14` | `114` | No | `elena`, `priya` | Sunlit courtyard porch table: friendly outer annex stamping `GRACEFUL SEPARATION // FULL RESERVE ENDOWMENT RETURNED IN PEACE` |
| `43` | `T3` | `#EFEAE0` | `W15` | `115` | No | `marcus`, `garrett` | Basement loading ramp: Marcus & Garrett rolling 2 crates of LiFePO4 batteries & tiffins cleanly into departed annex electric van |
| `43` | `T3` | `#EFEAE0` | `W15` | `116` | No | `elena`, `auntie_june` | Rain-sunlight break on First Hill steps: residents raising ceramic mugs in genuine goodwill as annex van glides south |
| `44` | `S2` | `#EFEAE0` | `W15` | `117` | No | — | Elliott Bay waterfront tracks: sage & iron-grey electric freight rail (`160 KJ / TONNE-KM // ZERO DIESEL CORRIDOR`) carrying timber & steel drums |
| `44` | `S2` | `#EFEAE0` | `W15` | `118` | No | — | Salish Sea choppy green water past Bainbridge: crisp white-sailed timber cargo catamaran (`35 KJ / TONNE-KM`) hauling zero-diesel crates |
| `45` | `T3` | `#EFEAE0` | `W15` | `119` | No | `marcus`, `mateo_toby`, `auntie_june`, `aldercrest_props` | Dusk parapet: Marcus lifting 3.5yo Toby beside bolted glass beacon (`R6 OPTICAL BEACON // ZERO NAMES // PUBLIC SCHEMATICS`) |
| `45` | `T3` | `#EFEAE0` | `W15` | `120` | No | `marcus`, `mateo_toby`, `aldercrest_props` | Macro tiny toddler fingers braced on Marcus's wrist flipping brass waterproof toggle forward waking unblinking white glass beam |
| `45` | `T3` | `#EFEAE0` | `W15` | `121` | No | `elena`, `aldercrest_props` | Wide misty Puget Sound twilight skyline: quiet steady white optical beacons beaming unblinkingly from roofs without nightclub glare |
| `46` | `T3` | `#EFEAE0` | `W15` | `122` | No | `priya`, `elena`, `garrett`, `PROPS_EP01` | Basement bay: packing 5 identical new dovetail seed crates (`GIFT ALLOCATION: 500 BP SURPLUS // FOR ANY BLOCK STARTING AT ZERO`) |
| `46` | `T3` | `#EFEAE0` | `W16` | `123` | No | `marcus`, `PROPS_EP01` | Tight close-up rubber ink-stamping smooth oiled pine crate lid: `STAGE 1A GENESIS SEED KIT // OPEN BLUEPRINTS // NO DEBT ATTACHED` |
| `46` | `T3` | `#EFEAE0` | `W16` | `124` | No | `mateo_toby`, `PROPS_EP01` | Mateo strapping two sealed cedar Seed Kit crates cleanly onto yellow electric cargo trike deck outside dusk foyer doors |
| `47` | `T3` | `#EFEAE0` | `W16` | `125` | No | `elena`, `marcus`, `priya`, `mateo_toby`, `auntie_june`, `garrett` | Bursting warm 6B Wednesday supper: 12 neighbors around two joined oak tables passing enamel bowls & rye loaves (zero clocks/phones) |
| `47` | `T3` | `#EFEAE0` | `W16` | `126` | No | `elena`, `auntie_june`, `mateo_toby` | Rested clear-eyed Elena ladling vegetable stew beside laughing June tying fresh rosemary sprigs onto Toby's lapel |
| `47` | `T3` | `#EFEAE0` | `W16` | `127` | No | `aldercrest_props` | Softly lit camera-free 6th-floor corridor: cedar tiffin & book shelves replacing old beige REIT parcel lockers |
| `48` | `S2` | `#EFEAE0` | `W16` | `128` | No | `elena`, `marcus`, `priya`, `mateo_toby`, `auntie_june`, `aldercrest_props` | Five friends + Toby on Mateo's shoulders along Aldercrest gravel parapet looking calmly south over luminous valley horizon |
| `48` | `S2` | `#EFEAE0` | `W16` | `129` | No | `aldercrest_props` | Extreme wide aerial glide off Aldercrest's steady white roof beacon south over misty train tracks into Rainier Valley alleys (`BIOME-02`) |
| `49` | `T3` | `#1E2730` | `W16` | `130` | No | — | Cedar Alley mud (`BIOME-02`): overflowing storm drains pooling mud beneath sagging wooden cottages & low porch power lines |
| `49` | `T3` | `#1E2730` | `W17` | `131` | No | — | Sputtering yellow porch bulb: older alley homeowner on overturned paint bucket holding boxed harmonica beside gurgling drain |
| `49` | `T3` | `#1E2730` | `W17` | `132` | No | — | Soaking fluorescent-orange paper stapled to porch post: `NOTICE OF CODE LIEN & 30-DAY DEMOLITION // SPECULATIVE PARCEL CLEARANCE` |
| `50` | `S2` | `#1E2730` | `W17` | `133` | No | `mateo_toby`, `PROPS_EP01` | Mateo's yellow electric cargo trike cutting alley fog with stamped Seed Kit crate as young organizer meets wheel cleanly without IDs |
| `50` | `S2` | `#1E2730` | `W17` | `134` | No | `PROPS_EP01` | Rain-wet hands sliding oiled pine Seed Kit crate cleanly onto dry burlap sacks beneath alley porch shelter |
| `51` | `T3` | `#EFEAE0` | `W17` | `135` | No | `aldercrest_props` | Sweeping dark blue Puget horizon scattered with quiet steady white roof beacons glowing across First Hill, SoDo, Skagit & Rainier |
| `51` | `T3` | `#EFEAE0` | `W17` | `136` | No | `marcus`, `aldercrest_props` | First Hill curb twilight: Marcus turning bike key peacefully at Aldercrest's open doors, glancing south once before heading in |
| `51` | `T3` | `#EFEAE0` | `W17` | `137` | No | `aldercrest_props` | Quiet roof pillow frame: rain-wet green rosemary needles swaying beside clear glass optical beacon dome in wind |
| `52` | `T3` | `#EFEAE0` | `W17` | `138` | No | `aldercrest_props` | Clean washed stainless steel tiffin stacks gleaming softly on foyer cedar shelf in warm hallway tungsten |
| `52` | `T3` | `#EFEAE0` | `W18` | `139` | No | `auntie_june` | Floor 6B: Auntie June serenely fastening warm wooden balcony shutter inside gentle night drizzle |
| `52` | `T3` | `#EFEAE0` | `W18` | `140` | No | `aldercrest_props` | Calm twelve-story Aldercrest Commons breathing gently under night Pacific rain |
| `53` | `S2` | `#1E2730` | `W18` | `141` | No | — | Close-up on wet orange `30-DAY DEMOLITION` staple down in Cedar Alley while distant porch guitar murmurs low |
| `53` | `S2` | `#1E2730` | `W18` | `142` | No | `PROPS_EP01` | Directly behind that torn demolition post inside dry porch shadow rests the unopened cedar `GENESIS SEED KIT` beside muddy boots |
| `54` | `S2` | `#1E2730` | `W18` | `143` | No | — | Empty gleaming steel rail tracks vanishing straight south through Rainier Valley drizzle beneath pale amber porch lamps |
| `54` | `S2` | `#1E2730` | — | `144` | — | **ImageMagick Card** | Rendered directly via `title_card_cmds`: `EPISODE 02 COMPLETE` / `NEXT: EPISODE 03 — RED TAPE ON THE PORCH (BIOME-02 · CEDAR ALLEY, SEATTLE)` |
