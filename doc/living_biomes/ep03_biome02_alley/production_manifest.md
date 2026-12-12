# EPISODE 03 TURNKEY PRODUCTION MANIFEST
### *BIOME-02: Cedar Alley Cottages* (`54` Pages · `144` Panels = `141` Cinema Stills + `3` ImageMagick Title Cards)

Use this manifest to produce all canonical **Episode 03 ingredients (`10` sheets)** and all **`141` live-action stills (`Waves 1–18`, `4–5` parallel per wave under strict single-pass discipline)**, then render every composite page through [`../renders/ep02/ep02_composer_lib.py`](../renders/ep02/ep02_composer_lib.py) and [`build_part1_pages.py`](../renders/ep03/build_part1_pages.py)–[`build_part3_pages.py`](../renders/ep03/build_part3_pages.py).

**Shared Asset Reuse from Episodes 01–02:**
- `PROPS_EP01`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep01/ingredients/ingredient_props_sheet.jpg` (`5×` brushed-aluminum `15 W` fanless Seed Kit boxes in oiled cedar dovetail crate + walnut `R0` USB-C pocket drive on hemp cord).
- `MARCUS_EP02`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/ingredients/ingredient_marcus.jpg` (First Hill bike courier & `R3` cargo carrier).
- `ELENA_EP02`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/ingredients/ingredient_elena.jpg` (First Hill ICU nurse crossing over for `Chi` `MAT` & flooded clinic aid).
- `EP02_POPS_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/part3/shots/shot_131.jpg` (Direct visual continuity reference for **Pops Ray**).
- `EP02_SAMIR_ANCHOR`: `/Users/raffaine/dev/collective/doc/living_biomes/renders/ep02/part3/shots/shot_133.jpg` (Direct visual continuity reference for **Samir**).

**Global Optical Envelope (Prefix & Suffix for Every `image-generator` Call):**
- **Prefix:** `Photorealistic 35mm live-action cinema still, Kodak Vision3 250D natural film grain, vintage Cooke Panchro lens warmth, organic highlight roll-off, tactile weathered cedar corrugated iron brick and cotton, natural unretouched skin and understated expressions, zero sci-fi neon holograms.`
- **Suffix:** `Pure live-action 35mm film still in 16:9 widescreen; NO comic book borders, NO speech balloons, NO captions, NO watermarks. Only diegetic physical in-world signage specified in the scene.`
- **Center-Safe Rule (`632×820` Panels):** Any still marked `YES (44%)` below MUST frame all characters, hands, and diegetic text cleanly inside the **central 38%–40% horizontal span** (`30%` empty background margin on left & right) so vertical center-cropping never slices labels or faces.

---

## 1. Canonical Ingredient Generation Briefs (`10` Reference Sheets -> `renders/ep03/ingredients/`)

| Ingredient File | Subject & Continuity Anchor | Ready-to-Paste `image-generator` Prompt (`<=3` Input Anchors) |
| :--- | :--- | :--- |
| `ingredient_nadia.jpg` | **NADIA (38)** — Land defender & organizer | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a 38-year-old Black community land defender, warm medium-brown skin, short practical dark twists pinned back with two brass hairpins, worn burgundy flannel overshirt rolled at sleeves over faded heather work tee, sturdy canvas carpenter trousers, scuffed leather boots, calm sharp warm eyes, overcast Rainier Valley alley light, Kodak Vision3 250D grain. NO text, NO borders.` |
| `ingredient_devon.jpg` | **DEVON (41)** — Scrap-metal welder & skeptic | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a 41-year-old Black scrap-metal welder, deep dark-brown skin, short cropped beard flecked grey along jaw, welding goggles pushed up onto dark knit skullcap, scarred grease-smudged leather welding apron over sweat-stained navy cotton tee, heavy scarred knuckles holding a slag hammer, guarded brow, damp metal shop light, Kodak Vision3 250D grain. NO text, NO borders.` |
| `ingredient_pops_ray.jpg` | **POPS RAY (70)** — Anchored to `ep02` `shot_131` | `Pass ONLY ep02/part3/shots/shot_131.jpg as reference: Photorealistic 35mm live-action character model sheet (chest-up front + 3/4 standing profile) matching the exact 70-year-old weathered white carpenter from the reference still: wispy silver-grey hair and short salt-and-pepper stubble, heavy charcoal ribbed knit wool cardigan over worn dark plaid flannel shirt, weathered brown-grey trousers, muddy leather work boots, holding his worn brass harmonica in an open cardboard box, clear tired hazel eyes, rainy porch light, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_keisha_eli.jpg` | **KEISHA (34) & ELI (8)** — Cleaner & son | `Photorealistic 35mm live-action dual character model sheet (front + 3/4 profile) of a 34-year-old Black overnight office cleaner (braided ponytail tucked under olive canvas scarf, tired warm eyes, quilted olive liner over dark utility scrubs, slightly red chapped forearms in Part 1) beside her curious 8-year-old son Eli wearing a faded yellow cotton hoodie and scuffed sneakers holding a wooden thermometer clip, moody morning porch daylight, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_samir_tariq.jpg` | **SAMIR (20, `ep02` `shot_133`) & TARIQ (16)** — Salvager & apprentice | `Pass ONLY ep02/part3/shots/shot_133.jpg as reference: Photorealistic 35mm live-action dual character model sheet showing Samir (exact 20-year-old olive-tan young organizer from reference in dark hooded waterproof rain shell over grey hoodie with a battered vintage black ThinkPad under one arm) standing beside his 16-year-old cousin Tariq (lean Black teen with neat braided cornrows in oversized grey fleece pullover), damp Rainier Avenue shed doorway light, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_ep03_core_cast.jpg` | **FIVE CORE ALLEY NEIGHBORS** (`Ensemble Anchor`) | `Pass [nadia, devon, keisha_eli] OR use sequential sheet: Photorealistic 35mm live-action ensemble reference standing side-by-side in damp Cedar Alley gravel yard: Nadia (38, burgundy flannel over tee, pinned dark twists), Devon (41, leather welding apron over navy tee, goggles on dark knit cap), Pops Ray (70, weathered white carpenter in chunky charcoal knit cardigan over plaid flannel, silver stubble), Keisha (34, quilted olive liner, braided ponytail) holding 8yo Eli (yellow hoodie), and Samir (20, olive-tan youth in dark hooded shell holding black ThinkPad), Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_cedar_alley_props.jpg` | **Cedar Alley Architecture & Practical Props** | `Photorealistic 35mm live-action production design sheet of six practical props against wet western red cedar: (1) weathered 1–2 story Rainier Valley cottages beside flooded alley mud and low porch lines; (2) waterless kigumi cedar UDDT kiosk with -25 Pa galvanized vent stack and sawdust scoop; (3) framed oak glass wall display holding historical orange 30-day demolition paper beside cast-iron kettle; (4) matte red naloxone sanctuary pull-box; (5) waist-high insulated Tier 2 liquid-cooled cabinet piped to stainless GN 1/1 bins; (6) clear glass R6 optical beacon dome over black-soil sword fern planter. Kodak Vision3 250D. NO text overlays.` |
| `ingredient_alley_enforcer_inspector.jpg` | **Dual Vise Antagonists** (Enforcers & Code Inspector) | `Photorealistic 35mm live-action supporting character pair sheet: Left, two intimidating plainclothes alley protection enforcers in dark damp leather jackets standing by chain-link fence; Right, stone-faced municipal compliance inspector in olive rain trench and bright plastic helmet holding metal violation clipboard, overcast sodium street gloom, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_defender_ally.jpg` | **PUBLIC DEFENDER ALLY (45)** — Restorative diversion counsel | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a weary, principled 45-year-old female Seattle public defender wearing a scuffed herringbone tweed blazer over soft charcoal turtleneck, steel-rimmed glasses, carrying a worn brown leather briefcase stuffed with yellow legal pads, steady protective warmth, courthouse/porch daylight, Kodak Vision3 250D. NO text, NO borders.` |
| `ingredient_tacoma_delegate.jpg` | **TACOMA GUILD DELEGATE (52)** — Skeptical upland carpenter | `Photorealistic 35mm live-action character model sheet (front + 3/4 profile) of a sturdy 52-year-old Pacific Northwest mill carpenter with dusty sandy-grey stubble, heavy rust-plaid pendleton wool overshirt powdered in sawdust, leather suspender pouches and folding wooden carpenter rule in hand, blunt skeptical honest gaze, morning timber-yard mist, Kodak Vision3 250D. NO text, NO borders.` |

---

## 2. Complete 54-Page / 144-Shot Render Matrix (`Part 1`, `Part 2`, `Part 3`)

### Part 1: The Birth (`Pages 01–18` · `Shots 001–048` -> `renders/ep03/part1/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `01` | `W1_B2` | `#1E2730` | `W1` | `001` | No | `cedar_alley_props` | Rainy muddy Cedar Alley cottages + overflowing storm drain + low wires (clear upper-left) |
| `01` | `W1_B2` | `#1E2730` | `W1` | `002` | **YES (44%)** | `pops_ray` | Thumb peeling soaking orange paper: `NOTICE OF CODE LIEN & 30-DAY DEMOLITION // SPECULATIVE PARCEL CLEARANCE` |
| `01` | `W1_B2` | `#1E2730` | `W1` | `003` | **YES (44%)** | `PROPS_EP01` | Dry unopened `STAGE 1A GENESIS SEED KIT` on burlap behind torn post + muddy boots |
| `02` | `T3` | `#1E2730` | `W1` | `004` | No | `keisha_eli` | Keisha rinsing chapped knuckles; stub: `BROKER DEDUCTION: 50% // UNAPPROVED SOAP BAN` (`LEFT-CENTER`) |
| `02` | `T3` | `#1E2730` | `W1` | `005` | No | `keisha_eli` | Hot attic bunk + Eli + dial: `ROOM TEMP: 35.8 C // ZERO ROOF VENT` (`LEFT-CENTER`) |
| `02` | `T3` | `#1E2730` | `W1` | `006` | No | `keisha_eli` | Keisha sitting alone on bottom stair wrapping sore fingers in damp towel |
| `03` | `T3` | `#1E2730` | `W1` | `007` | No | `pops_ray`, `cedar_alley_props` | Municipal abatement crew tossing hand-planes & fern pots onto steel truck bed |
| `03` | `T3` | `#1E2730` | `W2` | `008` | No | `devon`, `alley_enforcer_inspector` | Dusk chain-link fence: street enforcers demanding protection tax from Devon (`LEFT-CENTER`) |
| `03` | `T3` | `#1E2730` | `W2` | `009` | No | `nadia` | Nadia watching fence latch close over empty pockets in cold dusk light |
| `04` | `S2` | `#1E2730` | `W2` | `010` | No | `cedar_alley_props` | Frozen bystanders behind alley dumpster near collapsed overdose neighbor (`no police` / clear upper-left) |
| `04` | `S2` | `#1E2730` | `W2` | `011` | No | `samir_tariq` | Shed bench: Samir & Tariq beside document `JUVENILE WAIVER MOTION: TRY MINOR AS ADULT // FELONY SALVAGE TRESPASS` |
| `05` | `T3` | `#1E2730` | `W2` | `012` | No | `pops_ray` | Muddy knuckles lifting waterlogged harmonica cardboard box up from flooded curb puddle |
| `05` | `T3` | `#1E2730` | `W3` | `013` | No | `pops_ray`, `nadia` | Curb cry: Pops Ray weeping clutching wet harmonica box beside Nadia (`LEFT-CENTER`) |
| `05` | `T3` | `#1E2730` | `W3` | `014` | No | `cedar_alley_props` | Pole transformer blowing dull orange as Cedar Alley plunges into blackout night |
| `06` | `T3` | `#1E2730` | `W3` | `015` | No | `samir_tariq`, `PROPS_EP01` | Battery lantern shed: Samir unlatching Aldercrest's gifted cedar kit `OPEN BLUEPRINTS // NO DEBT ATTACHED` |
| `06` | `T3` | `#1E2730` | `W3` | `016` | No | `samir_tariq`, `nadia`, `devon` | Golf-cart battery powering ThinkPad booting *Oasis* while skeptical Devon crosses arms (`LEFT-CENTER`) |
| `06` | `T3` | `#1E2730` | `W3` | `017` | No | `nadia` | Nadia tapping `Scenario Mu` sanitation/cooling plan on screen beside printed paper sheets (`LEFT-CENTER`) |
| `07` | `T3` | `#1E2730` | `W4` | `018` | No | `ep03_core_cast`, `PROPS_EP01` | Five friends pooling scrap change strictly for cedar boards & sawdust next to gifted nodes (`LEFT-CENTER`) |
| `07` | `T3` | `#1E2730` | `W4` | `019` | No | `devon`, `PROPS_EP01` | Devon sliding silent 15 W aluminum node out of sight beneath dusty welding bench (`LEFT-CENTER`) |
| `07` | `T3` | `#1E2730` | `W4` | `020` | No | `PROPS_EP01` | Close-up five distinct neighbor hands inserting 3-of-5 walnut `R0` USB-C drives cleanly |
| `08` | `S2` | `#1E2730` | `W4` | `021` | No | `pops_ray`, `samir_tariq`, `cedar_alley_props` | Pops Ray & Samir assembling *Kigumi* cedar UDDT kiosk with `-25 Pa` vent pipe (`clear upper-left`) |
| `08` | `S2` | `#1E2730` | `W4` | `022` | No | `pops_ray`, `cedar_alley_props` | Close-up dropping golden XRF sawdust + dark biochar scoop onto stainless UDDT diverter |
| `09` | `T3` | `#1E2730` | `W5` | `023` | No | `cedar_alley_props` | Three straw-insulated cedar compost bays + gauge: `BAY 1 TEMP: 58.2 C // 72 HR CONTINUOUS CLASS-A TIMER ARMED` |
| `09` | `T3` | `#1E2730` | `W5` | `024` | No | `samir_tariq` | Samir testing cool probe reset (`< 55.0 C RESET // 00:00:00`) (`LEFT-CENTER`) |
| `09` | `T3` | `#1E2730` | `W5` | `025` | No | `pops_ray` | White vapor drifting calmly off rich dark crumbly finished loam inside Bay 3 |
| `10` | `T3` | `#1E2730` | `W5` | `026` | No | `samir_tariq` | Open alley gate (`FREE XRF TIMBER CHECK // HOT SOUP // ZERO ID`): Samir scanning plank for older canner |
| `10` | `T3` | `#1E2730` | `W5` | `027` | No | `keisha_eli` | Keisha pouring warm amber frying-oil potash bar soap (`TOXIC CHLORINE VOC: 0 MG`) (`LEFT-CENTER`) |
| `10` | `T3` | `#1E2730` | `W6` | `028` | No | `keisha_eli` | Keisha tossing caustic corporate bleach jug into steel hazardous lockup bin (`SFX` room) |
| `11` | `S2` | `#1E2730` | `W6` | `029` | No | `devon`, `nadia`, `cedar_alley_props` | Raising `2.2 m` solar pergola shade roof over Keisha's flat cottage + gutters (`clear upper-left`) |
| `11` | `S2` | `#1E2730` | `W6` | `030` | No | `keisha_eli`, `samir_tariq` | Cool shaded Eli with fan + Samir holding black `/l6/zero/home` screen (`ZERO LOCAL STORAGE // STEAL IT -> ZERO BYTES EXPOSED`) |
| `12` | `T3` | `#1E2730` | `W6` | `031` | No | `keisha_eli`, `cedar_alley_props` | Keisha yanking red cord on `CLEAN BREATH SANCTUARY // ZERO POLICE DISPATCH` naloxone box |
| `12` | `T3` | `#1E2730` | `W6` | `032` | No | `keisha_eli`, `nadia` | Nadia & Keisha kneeling calmly administering naloxone behind dumpster without police (`LEFT-CENTER`) |
| `12` | `T3` | `#1E2730` | `W7` | `033` | No | `nadia` | Unlocked `<= 300 cB` warm quilt respite room; returning lone `R0` drive with zero site copies |
| `13` | `T3` | `#1E2730` | `W7` | `034` | No | `keisha_eli`, `cedar_alley_props` | Warm `2,200 K` glass porch tea hearths lighting Keisha's safe `04:00 AM` walk past composters |
| `13` | `T3` | `#1E2730` | `W7` | `035` | No | `cedar_alley_props` | Five anonymous hands dropping slips into `BLINDED SAFETY PULSE // k >= 5 REQUIRED // ZERO PROFILING` box |
| `13` | `T3` | `#1E2730` | `W7` | `036` | No | `samir_tariq`, `nadia`, `pops_ray` | Teen Tariq at wood bench under carved plaque `PEACE HEARTH // ZERO RECORDING DEVICES // 0 BYTES` (`LEFT-CENTER`) |
| `14` | `S2` | `#1E2730` | `W7` | `037` | No | `alley_enforcer_inspector`, `ep03_core_cast` | Enforcers freezing inside unchained gate against twelve awake `2,200 K` tea witnesses & zero cash box |
| `14` | `S2` | `#1E2730` | `W8` | `038` | No | `alley_enforcer_inspector`, `pops_ray` | Earlier afternoon compliance inspector stymied by clean XRF beams + `CLASS A` compost log |
| `15` | `T3` | `#1E2730` | `W8` | `039` | No | `alley_enforcer_inspector` | Enforcers retreating empty-handed down sodium-mist Rainier Ave away from lit warm gate |
| `15` | `T3` | `#1E2730` | `W8` | `040` | No | `devon`, `PROPS_EP01` | Devon kneeling under pedestal grinder wiping dust off 15 W aluminum node + inserting `R0` fob |
| `15` | `T3` | `#1E2730` | `W8` | `041` | No | `devon`, `nadia` | Devon facing Nadia steadily across amber lantern workbench (`LEFT-CENTER`) |
| `16` | `S2` | `#1E2730` | `W8` | `042` | No | `devon`, `nadia` | Devon tapping greasy thumb on `BROKER DEDUCTION: 50%` & demolition sheet (`LEFT-CENTER`) |
| `16` | `S2` | `#1E2730` | `W9` | `043` | No | `pops_ray` | Pops Ray setting brass carpentry framing square across orange paper margin under lantern warmth |
| `17` | `S2` | `#1E2730` | `W9` | `044` | No | `cedar_alley_props` | Wide 11 PM rain look down tranquil six-cottage amber porch row under pergola silhouettes |
| `17` | `S2` | `#1E2730` | `W9` | `045` | No | `pops_ray`, `cedar_alley_props` | Warm ceramic teacup steaming beside weathered orange notice staple in rain mist |
| `18` | `T2_W1` | `#1E2730` | `W9` | `046` | **YES (44%)** | `pops_ray` | Hands gently polishing wet C-harmonica inside dry linen cloth (center 40%) |
| `18` | `T2_W1` | `#1E2730` | `W9` | `047` | **YES (44%)** | `samir_tariq` | Finger over ThinkPad reading `VLAN 40 // SUBCHAPTER T SHELL -> ARMED` (center 40%) |
| `18` | `T2_W1` | `#1E2730` | — | `048` | — | **ImageMagick Card** | `PART 1 COMPLETE // NEXT: PART 2 — THE QUIET REVOLUTION` |

### Part 2: The Quiet Revolution (`Pages 19–36` · `Shots 049–096` -> `renders/ep03/part2/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `19` | `W1_B2` | `#EFEAE0` | `W10` | `049` | No | `ep03_core_cast`, `cedar_alley_props` | Rainier Ave unbuilding crew rescuing clean fir joists (`LANDFILL DIVERSION >= 98% // SALVAGE FIR KEPT`) |
| `19` | `W1_B2` | `#EFEAE0` | `W10` | `050` | **YES (44%)** | `nadia` | Escrow clipboard (`TIPPING FEE DIVERSION CREDIT: 100% PAID UP FRONT -> R0 WAGES + CLT LAND ESCROW`) |
| `19` | `W1_B2` | `#EFEAE0` | `W10` | `051` | **YES (44%)** | `devon` | Clamping steel collar onto `TAINTED HEAVY METAL ASH // ZERO EXTERNAL EXPORT` drum (center 40%) |
| `20` | `T3` | `#EFEAE0` | `W10` | `052` | No | `keisha_eli` | Keisha steam-cleaning birch Montessori floor (`TOXIC VOC: 0 MG // TIER 1–3 SANITATION CO-OP`) (`LEFT-CENTER`) |
| `20` | `T3` | `#EFEAE0` | `W10` | `053` | No | `devon`, `keisha_eli` | Woodburned wheel `ANTI-CASTE ROTATION // CLEANERS + WELDERS + CODERS EQUAL TURN` (`LEFT-CENTER`) |
| `20` | `T3` | `#EFEAE0` | `W11` | `054` | No | `cedar_alley_props` | Cargo trikes backhauling espresso grounds, rag paper, HDPE & fryer oil into shed bay |
| `21` | `T3` | `#EFEAE0` | `W11` | `055` | No | `samir_tariq`, `pops_ray`, `cedar_alley_props` | `TIER_2_COOLING_CHAMBER` preheating tank (`WASH LOOP TEMP: 82.0 C // ZERO SINGLE-USE PLASTIC`) |
| `21` | `T3` | `#EFEAE0` | `W11` | `056` | No | `cedar_alley_props` | Steam rolling off mirrored stainless `GN 1/1` bins free of foam clamshells |
| `21` | `T3` | `#EFEAE0` | `W11` | `057` | No | `devon` | Empty shelf (`ZERO CASH KEPT IN ALLEY`) + Devon verifying non-custodial `R0` pay (`NO MIDDLEMAN // NO CASH JAR`) |
| `22` | `S2` | `#EFEAE0` | `W11` | `058` | No | `MARCUS_EP02`, `nadia`, `pops_ray` | Marcus riding downhill from First Hill into shaded Cedar Alley (`R3 DUWAMISH...` stamp upper-left) |
| `22` | `S2` | `#EFEAE0` | `W12` | `059` | No | `samir_tariq` | Dark `/l6/zero/home` tablet + indigo bench map uniting `BIOME-02`, `BIOME-01`, `BIOME-04`, `BIOME-05` |
| `23` | `T3` | `#EFEAE0` | `W12` | `060` | No | `nadia` | Pouring white *struvite* fertilizer crystals from settler (`PH 8.9 // 92% PHOSPHORUS CAPTURED`) |
| `23` | `T3` | `#EFEAE0` | `W12` | `061` | No | `cedar_alley_props` | SoDo brick makers delivering motorized compost auger & rebuilt LiFePO4 packs |
| `23` | `T3` | `#EFEAE0` | `W12` | `062` | No | `pops_ray`, `MARCUS_EP02` | Swapping *Terra Preta* bags for crisp Skagit hubbard squash baskets |
| `24` | `S2` | `#EFEAE0` | `W12` | `063` | No | `samir_tariq` | Dropping unnumbered capsule onto FTIR (`NO ID CHECKS // BLINDED BATCH SPECTRUM: XYL + FENTANYL DETECTED`) |
| `24` | `S2` | `#EFEAE0` | `W13` | `064` | No | `keisha_eli` | Phones showing `PUBLIC HEALTH ADVISORY (k >= 5): TAINTED PURPLE BATCH // ZERO NAMES // NALOXONE STOCKED AT POST` |
| `25` | `T3` | `#EFEAE0` | `W13` | `065` | No | `ELENA_EP02`, `cedar_alley_props` | Nurse Elena supporting unlocked voluntary `MAT` respite beside golden retriever (`ZERO PUNISHMENT // R0-ONLY HEALTH LOG`) |
| `25` | `T3` | `#EFEAE0` | `W13` | `066` | No | `nadia`, `ELENA_EP02` | Hanging blue tag `SIGMA CARE LEAVE: R_i FROZEN (0 BP PENALTY) // RELAPSE SHAMING BANNED` (`LEFT-CENTER`) |
| `25` | `T3` | `#EFEAE0` | `W13` | `067` | No | `cedar_alley_props` | Outdoor woodbench `IOTA CIRCLE` study + paid voluntary `Kappa`-guarded carving |
| `26` | `S2` | `#EFEAE0` | `W13` | `068` | No | `nadia`, `samir_tariq`, `defender_ally` | `PEACE HEARTH` + Defender Ally + Tariq (`EXTERNAL PSI YOUTH DIVERSION // F_ECO RESTITUTION // ZERO ADULT RECORD`) |
| `26` | `S2` | `#EFEAE0` | `W14` | `069` | No | `pops_ray`, `samir_tariq` | Tariq in `T1_Supervised` apron planing golden fir beam guided steadily by Pops Ray (`LEFT-CENTER`) |
| `27` | `T3` | `#EFEAE0` | `W14` | `070` | No | `alley_enforcer_inspector` | King County court corridor: developer counsel & grandstanding council aide by press rope |
| `27` | `T3` | `#EFEAE0` | `W14` | `071` | No | `defender_ally` | Court binders: `EPA 503 CLASS-A 72H COMPOST PROOF`, `PEACE HEARTH ZERO-BYTE UAA PRIVILEGE`, `R0 NON-CUSTODIAL HEALTH ENCLAVE` |
| `27` | `T3` | `#EFEAE0` | `W14` | `072` | No | `ep03_core_cast` | Sunlit title closing stamping `CEDAR ALLEY CLT // SPECULATIVE TAX LIENS RETIRED` |
| `28` | `T3` | `#EFEAE0` | `W14` | `073` | No | `devon`, `nadia` | Shoulder ache triggering `SIGMA QUEST // ADD PEDAL-ELECTRIC AUGER` clamp-on upgrade |
| `28` | `T3` | `#EFEAE0` | `W15` | `074` | No | `keisha_eli` | Keisha tapping slate: `COUNCIL FLOOR: V_i(t) = 1 + R_i(t) // ZERO HOURS BUY OUT POPS RAY` (`LEFT-CENTER`) |
| `28` | `T3` | `#EFEAE0` | `W15` | `075` | No | `pops_ray`, `samir_tariq` | Sliding wool acoustic doors `ENVELOPING HYPERVISOR // SHOP WALL <= 450 CB` shut |
| `29` | `T3` | `#EFEAE0` | `W15` | `076` | No | `cedar_alley_props` | Transformed green-rush bio-swales + solar pergolas + neat *Kigumi* UDDT cabins in rainbreak sun |
| `29` | `T3` | `#EFEAE0` | `W15` | `077` | No | `keisha_eli` | Keisha's completely healed palms holding amber twine-tied soap (`ZERO BLEACH // ZERO SKIM`) |
| `29` | `T3` | `#EFEAE0` | `W15` | `078` | No | `samir_tariq` | Samir calibrating 82 C pipes beside Tariq finishing clean walnut joinery |
| `30` | `S2` | `#EFEAE0` | `W16` | `079` | No | `ep03_core_cast`, `MARCUS_EP02`, `defender_ally` | Dusk string-bulb long table supper with live trombones & Marcus (`MUSIC: 03.2` clear upper-left) |
| `30` | `S2` | `#EFEAE0` | `W16` | `080` | No | `keisha_eli`, `pops_ray` | Barefoot Eli grinning running past tambourine-slapping Pops Ray on shaded clean concrete |
| `31` | `T3` | `#EFEAE0` | `W16` | `081` | No | `samir_tariq` | Samir's tablet reading `OUTSIDE DEPENDENCE RATIO: 244 BP // HEADING TOWARD OMEGA (<= 200 BP)` (`LEFT-CENTER`) |
| `31` | `T3` | `#EFEAE0` | `W16` | `082` | No | `devon`, `nadia` | Devon & Nadia strapping salvaged old-growth Douglas fir retrofit joists (`LEFT-CENTER`) |
| `31` | `T3` | `#EFEAE0` | `W16` | `083` | No | `keisha_eli`, `cedar_alley_props` | Keisha stocking clean nasal naloxone & quilts inside twilight sanctuary box |
| `32` | `T3` | `#EFEAE0` | `W17` | `084` | No | `cedar_alley_props` | Morning mist vista uniting Cedar Alley pergolas -> SoDo foundry -> First Hill Aldercrest |
| `32` | `T3` | `#EFEAE0` | `W17` | `085` | No | `cedar_alley_props` | Cargo trikes trading potash soap & *Terra Preta* bags cleanly for Valley squash baskets |
| `32` | `T3` | `#EFEAE0` | `W17` | `086` | No | `cedar_alley_props` | Green rush bio-swale drinking pouring rain clean with zero mud street runoff |
| `33` | `S2` | `#EFEAE0` | `W17` | `087` | No | `devon`, `pops_ray` | Devon chalking shop board verbatim: `60-DAY SUMMER-AUTUMN ISLAND DRILL // SPECULATIVE EXCHANGE: OFF (PHI_T = 0)` |
| `33` | `S2` | `#EFEAE0` | `W17` | `088` | No | `pops_ray`, `keisha_eli` | Brass porch scale weighing valley squash with young Eli tallying integer pounds |
| `34` | `S2` | `#EFEAE0` | `W18` | `089` | No | `cedar_alley_props` | Quiet Day 58 dusk across cooled green pergolas & six steaming porches (`clear upper-left`) |
| `34` | `S2` | `#EFEAE0` | `W18` | `090` | No | `cedar_alley_props` | Still close-up on red `L6_L7.SOCK` switch (`EXTERNAL BROKER SOCKET`) on timber beam |
| `35` | `T3` | `#EFEAE0` | `W18` | `091` | No | `cedar_alley_props` | Gilded morning dew across gleaming solar pergola rafters & stainless gutters |
| `35` | `T3` | `#EFEAE0` | `W18` | `092` | No | `keisha_eli`, `nadia` | Keisha & Nadia flipping drill ledger to final Day 60 page over chicory (`clear upper-left`) |
| `35` | `T3` | `#EFEAE0` | `W18` | `093` | No | `devon`, `pops_ray` | Devon torquing final cedar joist bolt below weathered orange demolition post |
| `36` | `T2_W1` | `#EFEAE0` | `W18` | `094` | **YES (44%)** | `samir_tariq` | Gloved hands cradling e-ink meter: `DEPENDENCE RATIO: / 203 BP // 3 BP TO HORIZON` (center 40%) |
| `36` | `T2_W1` | `#EFEAE0` | `W18` | `095` | **YES (44%)** | `samir_tariq`, `cedar_alley_props` | Thumb & fingers resting lightly on brass toggle of red cutoff box in skylight (center 40%) |
| `36` | `T2_W1` | `#EFEAE0` | — | `096` | — | **ImageMagick Card** | `PART 2 COMPLETE // NEXT: PART 3 — A NEW LEGACY` |

### Part 3: A New Legacy (`Pages 37–54` · `Shots 097–144` -> `renders/ep03/part3/shots/`)

| Page | Grid | Gutter | Wave | Shot | Center-Safe | Ingredient Locks (`<=3`) | Verbatim Diegetic Signage / Verification Check |
| :---: | :--- | :--- | :---: | :---: | :---: | :--- | :--- |
| `37` | `W1_B2` | `#EFEAE0` | `W19` | `097` | No | `cedar_alley_props` | Two summers on: lush fern pergolas + green swales across serene sunlit Cedar Alley Commons |
| `37` | `W1_B2` | `#EFEAE0` | `W19` | `098` | **YES (44%)** | `pops_ray`, `keisha_eli` | Framed historical orange notice above ledger (`40X PROPERTY TAX ENDOWMENT: 10,000 BP FUNDED // CEDAR ALLEY LAND FREE FOREVER`) |
| `37` | `W1_B2` | `#EFEAE0` | `W19` | `099` | **YES (44%)** | `devon`, `cedar_alley_props` | Devon checking stainless struvite bins & squash tagged `DAY 60 OF 60 COMPLETE // < 150 KM LOOP` |
| `38` | `T3` | `#EFEAE0` | `W19` | `100` | No | `ep03_core_cast`, `cedar_alley_props` | Ten neighbors behind Samir throwing switch; console: `AEGIS CARAPACE SUNSET // L6_L7.SOCK SEVERED: 78 MS // D_t: 182 BP` |
| `38` | `T3` | `#EFEAE0` | `W19` | `101` | No | `devon`, `pops_ray` | Unbolting `TEMPORARY SUBCHAPTER T BROKER SHELL` board off brick/timber wall (`LEFT-CENTER`) |
| `38` | `T3` | `#EFEAE0` | `W20` | `102` | No | `keisha_eli` | 10yo Eli in bright yellow hoodie sweeping dust into Keisha's steel pan (`LEFT-CENTER`) |
| `39` | `T3` | `#EFEAE0` | `W20` | `103` | No | `nadia` | Shop cloth wall map (`R4 BIOREGIONAL BOUNDARY // ZERO BUNKERS`) linking towers, alleys & farms |
| `39` | `T3` | `#EFEAE0` | `W20` | `104` | No | `devon` | Torching chain locks open & mounting placard: `BUNKER BOLLARDS WELDED OPEN // SHARED STORM SHELTER` |
| `39` | `T3` | `#EFEAE0` | `W20` | `105` | No | `samir_tariq`, `cedar_alley_props` | 18yo Tariq in `Kappa` belt checking bio-swale depth & HEPA clean-air intake plenums |
| `40` | `S2` | `#2B2522` | `W20` | `106` | No | `cedar_alley_props` | 5-inch November atmospheric river storm: Rainier Ave flooding while green swales stay dry |
| `40` | `S2` | `#2B2522` | `W21` | `107` | No | — | Flooded Georgetown riverfront clinic sidewalk & nurses rescuing supply cartons uphill in storm rain |
| `41` | `T3` | `#EFEAE0` | `W21` | `108` | No | `devon`, `keisha_eli`, `cedar_alley_props` | Rolling `BIOME-09` portable *Kigumi* UDDT cabins & steam wash cart onto electric flatbed (`LEFT-CENTER`) |
| `41` | `T3` | `#EFEAE0` | `W21` | `109` | No | `ELENA_EP02`, `devon`, `nadia` | Nurse Elena catching mobile UDDT handle from Devon & Nadia at flooded Georgetown clinic door |
| `41` | `T3` | `#EFEAE0` | `W21` | `110` | No | `pops_ray` | Pops Ray pouring warm ginger tea inside dry hearth for four flooded neighborhood elders |
| `42` | `T3` | `#EFEAE0` | `W21` | `111` | No | `tacoma_delegate`, `devon`, `nadia` | Tacoma carpenter delegate confronting Devon in timber yard (clean wall above right for linked balloons) |
| `42` | `T3` | `#EFEAE0` | `W22` | `112` | No | `tacoma_delegate`, `nadia`, `devon` | Manifest wall board: `DISPATCHED OUTWARD: 122% NET RETURN (SCHOOL REMEDIATION SOIL, EMERGENCY CLINIC SHORING, TRAUMA SHELTER JOISTS)` |
| `42` | `T3` | `#EFEAE0` | `W22` | `113` | No | `tacoma_delegate`, `devon`, `pops_ray` | Tacoma delegate setting down steel rule to break warm rye bread & shake Devon's hand |
| `43` | `T3` | `#EFEAE0` | `W22` | `114` | No | `ep03_core_cast` | Stamping courtyard bench deal: `GRACEFUL FISSION // 64-BIT ENVY-FREE SPLIT & SHARD KEYS IN PEACE` |
| `43` | `T3` | `#EFEAE0` | `W22` | `115` | No | `devon`, `samir_tariq` | Devon & Tariq wheeling partitioned arc leads & solar inverters smoothly into barge annex electric van |
| `43` | `T3` | `#EFEAE0` | `W22` | `116` | No | `ep03_core_cast` | Raising ginger tea cups warmly in winter rainbreak as barge annex truck coasts toward Elliott Bay |
| `44` | `S2` | `#EFEAE0` | `W23` | `117` | No | — | Sage-green electric coastal freight railcar (`160 KJ / TONNE-KM // ZERO DIESEL CORRIDOR`) carrying Douglas fir trusses |
| `44` | `S2` | `#EFEAE0` | `W23` | `118` | No | — | Twin-hull white-sailed timber catamaran (`35 KJ / TONNE-KM`) hauling stainless crates across green Salish swell |
| `45` | `T3` | `#EFEAE0` | `W23` | `119` | No | `pops_ray`, `keisha_eli`, `samir_tariq` | Pops Ray, Tariq in `Kappa` belt, Keisha & 10yo Eli beside fern pot & dome (`R6 OPTICAL BEACON // WRITE-PROTECTED DIODE // MU + CLT + CHI + PSI`) |
| `45` | `T3` | `#EFEAE0` | `W23` | `120` | No | `keisha_eli`, `cedar_alley_props` | Macro Eli's fingers beside Keisha's healed hands flipping brass dome toggle forward |
| `45` | `T3` | `#EFEAE0` | `W23` | `121` | No | `keisha_eli`, `cedar_alley_props` | Twilight Rainier sky: steady white optical beacons beaming cleanly from Cedar Alley, SoDo & Aldercrest |
| `46` | `T3` | `#EFEAE0` | `W24` | `122` | No | `samir_tariq`, `nadia`, `cedar_alley_props` | Woodshop mirroring discs/books: `ONE-WAY R6 DIODE // OPEN PLAYBOOKS: MU · CLT · STEADY LIGHT · PEACE HEARTH` |
| `46` | `T3` | `#EFEAE0` | `W24` | `123` | No | `devon`, `pops_ray` | Devon & Pops Ray stocking `500 BP COMMONS SEEDBED // OPEN TO ANY NEIGHBORHOOD` jigs on depot shelf |
| `46` | `T3` | `#EFEAE0` | `W24` | `124` | No | `cedar_alley_props` | Steady white `R6` optical beacon beside humming low-power *Radio Lambda* mast over solar pergolas (`MUSIC: 03.3`) |
| `47` | `T3` | `#EFEAE0` | `W24` | `125` | No | `ep03_core_cast`, `MARCUS_EP02`, `defender_ally` | Golden warm Pops Ray porch packed with twelve laughing neighbors (`WEDNESDAY NIGHT TEA`, zero phones) |
| `47` | `T3` | `#EFEAE0` | `W24` | `126` | No | `pops_ray`, `cedar_alley_props` | Close-up glowing Pops Ray blowing long warm major-key C-harmonica chord below emerald sword fern |
| `47` | `T3` | `#EFEAE0` | `W25` | `127` | No | `keisha_eli` | Keisha's smooth healed palms beside calm 10yo Eli drafting roof drains under golden string lights |
| `48` | `S2` | `#EFEAE0` | `W25` | `128` | No | `ep03_core_cast` | Six neighbors + Tariq along shaded pergola deck gazing peacefully north toward dusk Central District & Capitol Hill |
| `48` | `S2` | `#EFEAE0` | `W25` | `129` | No | `cedar_alley_props` | Aerial glide north off steady white roof beacon climbing up toward brick walk-ups (`BIOME-10`) on Pike/Pine |
| `49` | `T3` | `#1E2730` | `W25` | `130` | No | — | Dark Capitol Hill 4-story brick walk-up corner (`BIOME-10`) beside dimmed bakery & LED Airbnb lockboxes |
| `49` | `T3` | `#1E2730` | `W25` | `131` | No | — | Weary 30yo flour-aproned baker by dark oven door holding unpaid utility bills |
| `49` | `T3` | `#1E2730` | `W26` | `132` | No | — | Macro glass storefront sign: `TRIPLE-NET LEASE RENEWAL: +85% RENT HIKE // 60 DAYS TO VACATE` (`SFX` lower-right) |
| `50` | `S2` | `#1E2730` | `W26` | `133` | No | — | Pike St. bookshop back counter: baker & clerk tuning radio/laptop to `HORIZON PATH // OPEN PLAYBOOKS (ZERO DEBT)` (`PINE STREET BACK COUNTER...` upper-left) |
| `50` | `S2` | `#1E2730` | `W26` | `134` | No | — | Clerk sketching `5 FRIENDS? // HORIZON PATH -> SEED KIT` on `+85%` lease envelope beside laptop blueprint |
| `51` | `T3` | `#EFEAE0` | `W26` | `135` | No | `cedar_alley_props` | Night horizon vista uniting First Hill, SoDo, Cedar Alley white roof beacons under drifting clouds |
| `51` | `T3` | `#EFEAE0` | `W26` | `136` | No | `devon` | Devon buckling waterproof tarp cleanly over grinder stand in peaceful quiet alley yard |
| `51` | `T3` | `#EFEAE0` | `W27` | `137` | No | `cedar_alley_props` | Wet dark green sword fern glistening in *Terra Preta* soil beside warm white optical lighthouse dome |
| `52` | `T3` | `#EFEAE0` | `W27` | `138` | No | `cedar_alley_props` | Framed historical orange demolition notice glowing softly above steaming iron porch kettle |
| `52` | `T3` | `#EFEAE0` | `W27` | `139` | No | `keisha_eli` | Keisha serenely latching cool timber dormer shutter above sleeping Eli in folded blankets |
| `52` | `T3` | `#EFEAE0` | `W27` | `140` | No | `cedar_alley_props` | All six lit Cedar Alley CLT cottages breathing gently together under calm midnight Pacific rain |
| `53` | `S2` | `#1E2730` | `W27` | `141` | No | — | Rain beads streaming cleanly past `TRIPLE-NET LEASE` glass notice in Pike/Pine darkness (`clear upper-left`) |
| `53` | `S2` | `#1E2730` | `W27` | `142` | No | — | Handwritten `5 FRIENDS? · RADIO LAMBDA · SOURCE SEED KIT` checklist beside mug, flour sacks & laptop behind bookshop glass |
| `54` | `S2` | `#1E2730` | `W27` | `143` | No | — | Gleaming wet overhead wires & steel streetcar rails climbing upward into Pike Street rain mist (`BIOME-10`) |
| `54` | `S2` | `#1E2730` | — | `144` | — | **ImageMagick Card** | `EPISODE 03 COMPLETE // NEXT: EPISODE 04 — FOR LEASE ON PINE STREET // (BIOME-10 · CAPITOL HILL, SEATTLE)` |
