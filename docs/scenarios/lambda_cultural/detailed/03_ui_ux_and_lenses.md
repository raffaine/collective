# Module 03: Layer 6 UI/UX, Sovereign Operational Lenses, Edge SI Localization & ASCII Wireframes — Scenario Lambda (`SCN-LAMBDA-CULTURE`)

* **Scenario:** Scenario Lambda — Cultural, Acoustic & Land-Rooted STEAM Commons (`SCN-LAMBDA-CULTURE`)
* **Master Detailed Index:** [./README.md](./README.md)
* **Portuguese Mirror:** [../bra/detailed/03_ui_ux_and_lenses.md](../bra/detailed/03_ui_ux_and_lenses.md)

---

## 1. Constellation of 7 Sovereign Operational Lenses & Screenless Modalities

| Lens ID | Operational Lens Name | Target Node Domain & Persona | Key Constitutional UI/UX & Variety-Attenuation Guarantee |
| :--- | :--- | :--- | :--- |
| **`LENS-LAMBDA-01`** | **Hardware Unmediated Space Brass Knife-Switch & Opt-In NFC Bar** | Domain A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Performers & Salon Hosts | Physical brass knife-switch with mechanical flag severing room audio/video power and data buses (`interiorAudioVideoBusOpenCircuit == true`); multi-reader NFC bar for explicit 100% performer opt-in (`StudioRecordingOptInIntent`). |
| **`LENS-LAMBDA-02`** | **Screenless Warm-Amber Stage Lantern & Perimeter SPL Shield** | Domain A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Live Musicians & Acoustic Stewards | Screenless amber glass lantern on stage that glows softly when lot-boundary SPL approaches $9{,}000\,\mathrm{bp}$ ($90\%$) of daytime ($< 550\,\mathrm{cB}$), nighttime ($< 380\,\mathrm{cB}$), or avian wildlife ($< 650\,\mathrm{cBC}$) ceilings. |
| **`LENS-LAMBDA-03`** | **The Enveloping Node Hypervisor Acoustic Lease & Two-Speed Preemption Console** | Domain A (`LambdaUnmediatedAcousticSalonAndStudioNode`) — Studio Engineers & Building Stewards | Coordinates `4,200 cB` Studio Quiet Leases vs. `9,500 cB` Performance Windows; displays Fast-Path Layer 2 hazard preemptions (`8,200 cB` burst-pipe wet-vac override) and Slow-Path Semantic Diff ballots (`D4`). |
| **`LENS-LAMBDA-04`** | **Luthiery Tap-Tone FFT, Tonewood ($\le 800\,\mathrm{bp}$) & Non-Toxic Pigment Workbench** | Domain B (`LambdaLuthieryFineArtsAndInstrumentLibraryNode`) — Luthiers & Visual Artists | Tracks `Scenario Eta` solar-kilned tonewood moisture ($\le 800\,\mathrm{bp}$), Chladni tap-tone frequencies (`mHz`), `100% CITES-free` provenance, and `0 mg` `Cd`/`Pb` pigment batches (`BioregionalTonewoodToLuthieryAndInstrumentLibraryMontageV50`, `storageVolumeCm3`, `transportMassMg`). |
| **`LENS-LAMBDA-05`** | **Zero-Algorithmic Chronological Cultural Broadside, Communal Muse Resonance Map, Convivial Sports Pitch Board & Shared Instrument/Athletic Library** | Domain A & B — All Community Members, Artists, Athletes & Youth Learners | Calm chronological poster board of concerts, plays, pickup *Futebol-Arte* matches, *rodas de capoeira*, and seasonal feasts paired with **The Communal Muse & Pickup Match Weather Map** (`CommunalAestheticResonanceIntent`, `ConvivialSportsAndSomaticPlayIntent`: $k \ge 5$ blinded mood/match resonance vectors, `artistLeaderboardAndStarMetricsBanned == true`, `sportsBettingAndGladiatorMonetizationBanned == true`, `openParticipationWithoutSafetyGateVerified == true`, `preventiveBiomechanicalAndCardioResilienceVerified == true`), one-tap neighborhood instrument and stitched-leather football/kettlebell borrowing, and `UnmediatedSalonToOptInDawAndAlexandriaPressMontageV50` songbook distribution. |
| **`LENS-LAMBDA-06`** | **Pathway 4 Open Jam Session & Parlor Instrument Loan Sanctuary Kiosk (`R0_GUEST`)** | Domain A & B — Walk-In Visitors & Travelers | Zero-login e-ink placard issuing `AnonymousUnmediatedSalonAndInstrumentPassV50` so any guest can join an unmediated acoustic jam or play a parlor guitar from tick zero. |
| **`LENS-LAMBDA-07`** | **`Jukebox` (*The Convivial Post-Spotify Music Commons App*, Fed by `Scenario Pi` `Sarau`)** | Domain A (`lambda:jukebox`) — Everyday Listeners, Homes, Cafés & Shared Listening Rooms | Frictionless lossless (`FLAC`/`Opus`) discovery, human-curated neighborhood/bioregional playlists, synchronized lyrics & `Scenario Eta` tonewood provenance, `< 1 ms` offline `Scenario Zero` LAN / `Scenario Beta` `DTN` playback, and blinded $k \ge 5$ mood resonance feedback to **`Sarau`** (`JukeboxListeningAndCatalogIntent`: `internalCommonsRoyaltyBp == 0`, `audienceR0TasteGraphZeroRetentionVerified == true`, `artistLeaderboardAndStarMetricsBanned == true`, `l7DrmAndTelemetryStrippedVerified == true`). |

---

## 2. Edge SI Localization Functor & Deterministic Read-Backs

All wire payloads remain strictly 64-bit integer SI / basis-point (`bp`) units (`cB`, `cBC`, `mHz`, `bp`, `mg`, `cm3`), while the **Edge SI Localization Functor** renders musician- and luthier-friendly displays:

* **`interiorAudioVideoBusOpenCircuit: true` $\longrightarrow$** `[HARDWARE UNMEDIATED LATCH: OPEN-CIRCUIT — 100% OF ROOM MICS & CAMERAS PHYSICALLY DISCONNECTED]`
* **`perimeterMeasuredDaytimeCb: 485`, `perimeterDaytimeMaxCb: 550`, `avianCorridorLowFreqMeasuredCbc: 590` $\longrightarrow$** `"Lot-Boundary SPL: 48.5 dBA / 55.0 dBA Daytime Limit (Avian Corridor Low-Bass: 59.0 dBC / 65.0 dBC — Compliant)"`
* **`tonewoodMoistureMaxBp: 740`, `fundamentalTapToneFreqMhz: 98000` $\longrightarrow$** `"Tonewood Equilibrium Moisture: 7.40% (<= 8.00% Gate) | Top Plate Tap-Tone: 98.0 Hz (G2) | 100% CITES-Free"`
* **`storageVolumeCm3: 68500`, `transportMassMg: 4850000` $\longrightarrow$** `"7-String Acoustic Guitar in Hardshell Case: 68.5 L (68,500 cm³) | Transport Mass: 4.85 kg (4,850,000 mg)"`

---

## 3. ASCII Wireframes for Key Operational Lenses

### 3.1 `LENS-LAMBDA-01` & `LENS-LAMBDA-02`: Hardware Unmediated Kill-Switch, Stage Lantern & Opt-In Recording Bar
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-01/02] SALON & STUDIO ACOUSTIC PRIVACY CONSOLE (did:col:lambda) |
+------------------------------------------------------------------------------+
| MECHANICAL BRASS KNIFE-SWITCH : [=== OPEN-CIRCUIT (UNMEDIATED ROOM) ===]     |
| INTERIOR MIC / CAMERA BUS     : 0 mV / PHYSICALLY SEVERED (100% Ephemeral)   |
| STAGE AMBER LANTERN           : [ ( ) OFF — Quiet Perimeter ]                |
| LOT-BOUNDARY SPL (BAND-LIM.)  : 48.5 dBA (485 cB / <550 cB Day Limit)        |
| AVIAN CORRIDOR C-BASS         : 59.0 dBC (590 cBC / <650 cBC Limit)          |
+------------------------------------------------------------------------------+
| OPT-IN STUDIO RECORDING SESSION (StudioRecordingOptInIntent):                |
| To energize Scenario Zero Multitrack DAW, ALL 4 performers in the room must  |
| tap their NFC badge after reviewing Deterministic Read-Back:                 |
|   [x] Performer 1/4   [x] Performer 2/4   [x] Performer 3/4   [ ] Performer 4|
|   License: CC-BY-SA-4.0-ALEXANDRIA-FREE-COMMONS (0 Internal Royalties)       |
+------------------------------------------------------------------------------+
```

### 3.2 `LENS-LAMBDA-03`: Enveloping Node Hypervisor Acoustic Lease & Two-Speed Preemption Console (`D4`)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-03] ENVELOPING NODE HYPERVISOR — TWO-SPEED ACOUSTIC LEASE (D4)  |
+------------------------------------------------------------------------------+
| ACTIVE LEASE       : Studio Quiet Lease (<= 4,200 cB / 42.0 dBA on Adj. Bays)|
| LEASE HOLDER       : Lambda Studio A (Equinox Choro Quartet Session)         |
+------------------------------------------------------------------------------+
| [!] FAST-PATH L2 HAZARD PREEMPTION LOGGED (priority: 999, < 1 ms):           |
|   • Event          : Burst Water Pipe in Adjacent Utility Chase Bay 3        |
|   • Action         : 8,200 cB (82.0 dBA) Emergency Wet-Vac Authorized        |
|   • Compensation   : Interrupted-Take Credit Auto-Minted to Quartet Ledger   |
+------------------------------------------------------------------------------+
| SLOW-PATH LAYER 6 SEMANTIC DIFF BALLOT (Decompiled from L4 col-execd):       |
|   + Require dual moisture + flow-rate sensor consensus before preempting     |
|     active 4,200 cB Studio Quiet Leases (prevents single-sensor humid drip)  |
|   [ Ratify Under V_i(t) = 1 + R_i(t) ]   [ Simulate 10,000 Ticks in Oasis ]  |
+------------------------------------------------------------------------------+
```

### 3.3 `LENS-LAMBDA-04`: CITES-Free Luthiery Tap-Tone Workbench & Shared Instrument Library (`Domain B`)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-04] LUTHIERY TAP-TONE, PIGMENT & INSTRUMENT LIBRARY WORKBENCH   |
+------------------------------------------------------------------------------+
| ACTIVE BUILD LOT : LOT-LAMBDA-VIOLAO-7CORDAS-2026-11 (7-String Guitar)       |
| TONEWOOD LINEAGE : Scenario Eta Marupa Top + Torrefied Bracatinga Back/Sides |
| MOISTURE GATE    : 740 bp (7.40% <= 800 bp / 8.00% Max) [PASS — READY]       |
| CITES AUDIT      : 100% CITES-Free Agroforestry (citesEndangeredFree == true)|
| TAP-TONE FFT     : Fundamental 98,000 mHz (98.0 Hz G2) | Monopole/Dipole OK  |
| VARNISH & PIGMENT: Scenario Nu Shellac & Iron Ochre (0 mg Cd / 0 mg Pb)      |
| STOCK GEOMETRY   : Volume 68,500 cm3 (68.5 L) | Mass 4,850,000 mg (4.85 kg)  |
+------------------------------------------------------------------------------+
| [ Endow to Shared Instrument Library ]  [ Dispatch via Beta Tour Shuttle ]   |
+------------------------------------------------------------------------------+
```

### 3.4 `LENS-LAMBDA-05` & `LENS-LAMBDA-06`: Zero-Algorithmic Broadside, Communal Muse Resonance Map (`AnonymousAestheticResonanceLeaseV50`) & Pathway 4 Open Jam Sanctuary
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-05/06] CHRONOLOGICAL BROADSIDE, COMMUNAL MUSE & JAM SANCTUARY   |
+------------------------------------------------------------------------------+
| ZERO-ALGORITHMIC CHRONOLOGICAL SCHEDULE (0 Feeds | 0 Likes | 0 Star Charts): |
|  • 17:00 Today   — Youth & Elder Viola Caipira Circle (Parlor B — Unmediated)|
|  • 19:30 Tonight — Autumn Equinox Choro & Poetry Salon (Amphitheater)        |
|  • Sat 14:00     — Scenario Xi Timber Barn-Raising Brass & Work-Bee Band     |
+------------------------------------------------------------------------------+
| COMMUNAL MUSE, PICKUP SPORTS & RESONANCE WEATHER MAP (Blinded k>=5 | 0 Ego): |
|  • North Courtyard @ Dusk : 8,400 bp Resonance for Acoustic Cello & Choro    |
|  • South Natural Pitch    : 8,900 bp Resonance for 17:30 7v7 Futebol-Arte!   |
|    (0 mg PFAS Turf | 0 Sports Betting | Bridges to Sigma Stress & Chi Bone)  |
|  • UNWALLED CO-CREATION   : 18 Neighbors Resonating to Sing, Play & Paint!   |
|    (openParticipationWithoutSafetyGate == true | Heavy Sculpting/Kiln -> L2) |
|  [ Cast Blinded Mood / Pickup Match Wish (AnonymousAestheticResonanceLease) ]|
+------------------------------------------------------------------------------+
| PATHWAY 4 OPEN JAM & PARLOR INSTRUMENT SANCTUARY (R0_GUEST — Zero ID):       |
|  • Token: AnonymousUnmediatedSalonAndInstrumentPassV50                       |
|  [ Print / Tap Anonymous Parlor Jam Pass ]   [ View Rag-Paper Songbook ]     |
+------------------------------------------------------------------------------+
```

### 3.5 `LENS-LAMBDA-07`: `Jukebox` (*The Convivial Post-Spotify Music Commons App*, Fed by `Scenario Pi` **`Sarau`**)
```text
+------------------------------------------------------------------------------+
| [LENS-LAMBDA-07] JUKEBOX — POST-SPOTIFY MUSIC COMMONS (Fed by Pi: SARAU R6)  |
+------------------------------------------------------------------------------+
| NOW PLAYING (LOCAL VLAN 30 LAN CACHE < 1 ms | 24-bit/48kHz FLAC 2,304 kbps): |
|  ♫ "Choro da Serra Atlântica" — Ensemble Mata Atlântica (Salvador <-> Valley)|
|  • Provenance : Sarau R6 Commons | 7-String Guitar (Eta Marupa 740 bp)       |
|  • Open Stems : bafybeisarau... (CC-BY-SA-4.0 — Open in Sarau Artist Lens!)  |
|  • Privacy    : 0 Cloud Taste Graph | 0 Play Counts | 0 Ads | 0 DRM          |
+------------------------------------------------------------------------------+
| HUMAN-CURATED BIOREGIONAL PLAYLISTS & LISTENING ROOMS (0 Algorithmic Feeds): |
|  • "Rainy Evening Cello & Viola Caipira"  (Curated by Zeta Tea Parlor)       |
|  • "Harvest Work-Bee Samba & Brass"       (Curated by Gamma Hearth Kitchen)  |
|  • "L7 Archival Library (DRM-Free)"       (Origin: L7_EXTERNAL_DRM_FREE — D_t|
|     tagged; 0 Spotify/YouTube SDKs; 0 L7 charts/stream metrics imported!)    |
+------------------------------------------------------------------------------+
| [ Pin to Offline R0 Player ] [ Send Blinded Mood to Sarau (k>=5) ] [ Lyrics ]|
+------------------------------------------------------------------------------+
```

---

## 4. `v3.5` Offline Cultural Hearth, Jukebox & *Revel* Console (`/l6/lambda/cultural-hearth-console`)

Built as a calm, zero-feed E-Ink/HTML5 wall console for acoustic parlors, luthiery benches, sports pavilions, and festival streets, `/l6/lambda/cultural-hearth-console` displays hardware-severed unmediated room status, exterior `cB`/`cBC` stage-lantern envelopes, `Jukebox`/`Sarau` 5-Barrier Firewall compliance, and ***Revel*** anti-productivity joy locks.

```text
+------------------------------------------------------------------------------+
| /l6/lambda/cultural-hearth-console         [OFFLINE E-INK | ZERO-FLOAT SI]   |
+------------------------------------------------------------------------------+
| DOMAIN A: UNMEDIATED SPACE LATCH, PERIMETER SPL & JUKEBOX FIREWALL           |
|  Venue ID : lambda-parlor-south-courtyard-052                                |
|  Latch    : interiorAudioVideoBusOpenCircuit = TRUE  [BRASS SWITCH OPEN]     |
|  Perimeter: 485 cB / 550 cB day (8818 bp < 9000 bp -> STAGE LANTERN GREEN)   |
|  Night/Wld: 340 cB (<= 380 cB OK) | Avian Low-Freq: 590 cBC (<= 650 cBC OK)  |
|  StudioCap: 36 h / 200 h L7 external = 1800 bp (<= 2000 bp -> >= 80% OPEN)   |
|  Jukebox  : 0 bp royalty | 0 taste graphs | 0 star leaderboards | 0 L7 DRM   |
|  Class    : UnmediatedAcousticAndJukeboxFirewallLedgerV50                    |
+------------------------------------------------------------------------------+
| DOMAIN B: LUTHIERY, CONVIVIAL TURF & REVEL ANTI-PRODUCTIVITY COMMONS         |
|  Tonewood : 740 bp moisture (<= 800 bp PASS) | CITES-Free: TRUE | Cd/Pb: 0 mg|
|  PitchTurf: pfasAndCrumbRubberSyntheticTurfMg = 0 mg | Sports Betting: BANNED|
|  RevelLock: playAsConstitutionalEndInItself = TRUE | Token Minting: 0        |
|  PlayJoy  : adultChildishJoyShamingBanned = TRUE | RPG Commons: ENABLED      |
|  QuietZone: sensoryQuietCornerMaxCb = 280 cB (<= 300 cB Steady Light PASS)   |
|  Class    : LuthieryConvivialPlayAndRevelLedgerV50                           |
+------------------------------------------------------------------------------+
| [1] Emit UnmediatedAcousticAndJukeboxAuditIntent   [2] Export SPL Proof      |
| [3] Emit LuthieryTurfAndRevelCommonsAuditIntent    [4] Open Revel / Jukebox  |
+------------------------------------------------------------------------------+
```

### 4.1 Hard UI Invariants
- **Zero Algorithmic Feeds or Popularity Counters:** The console never displays play counts, follower counts, applause rankings, or engagement-sorted lists (`artistLeaderboardAndStarMetricsBanned == true`).
- **Physical-First Unmediated Trust:** The `interiorAudioVideoBusOpenCircuit` indicator reads directly from an auxiliary dry contact on the mechanical brass knife-switch, guaranteeing software cannot spoof a "muted" state.
- **Zero-Token *Revel* Protection:** Festival, tabletop RPG, and safe kite/play bookings render zero `BCC` or `R_i` point fields in the DOM (`domesticCareTokenMinting == 0`).

---

## 5. `v3.6` ***Joy of Creating*** Offline *"Quiet Easel / Open Workbench"* Console (`/l6/lambda/joy-of-creating`)

Designed for serene, unhurried solitary or parlor accompaniment across every medium—from oil painting and whittling to sourdough, sewing, pottery, RPG terrain, and piano—**`/l6/lambda/joy-of-creating`** (`LENS-LAMBDA-JOY-OF-CREATING`) runs `100%` locally on a home `Scenario Zero` node, tablet, or studio bench with zero internet reach, zero counters, zero scores, and opt-in local MIDI / hardware accompaniment.

### 5.1 Follow-Along Ergonomics & Opt-In Local MIDI Companion

* **Hands-Free & Pace-Yourself Controls:** Chapter markers, one-tap *"loop this gesture / chord / stitch"* brackets, pitch-preserved tempo scaling (`25%–100%`, e.g., `7,500 bp`), audio-only companion track for hands-busy crafts, and local `Whisper.cpp` / foot-pedal pause.
* **Opt-In Local `MIDI` / Hardware Companion (Zero-Score Divergence):** Plugging a USB-MIDI or 5-pin DIN MIDI instrument (or local mic pitch-onset DSP) enables optional *"wait-for-note"* gentle pacing and calm visual phrasing overlays purely in ephemeral `R0` RAM (`companionTelemetryUploadBytes == 0`). If the learner improvises or diverges intentionally (*"happy little jazz seventh"* or a different brushstroke), the companion reflects it descriptively with **zero percentage score, zero red X buzzer, and zero streak penalty**.
* **Zero-Pressure Sharing & Guilt-Free Discard:** Never asks *"Post your result?"*. Offers an optional anonymous lookup into `Scenario Alpha`'s `0 BCC` Tool Library, an optional private non-counted appreciation postcard to the creator, and a one-tap zero-trace *"Paint Over / Compost Draft"* button (`privateDraftZeroTraceDeleteEnabled == true`).

### 5.2 ***Joy of Creating*** Console Wireframe Layout

```text
+------------------------------------------------------------------------------+
|  /l6/lambda/joy-of-creating   [100% LOCAL R0]   [0 COUNTERS · 0 SCORES]      |
+--------------------------------------+---------------------------------------+
|  1. QUIET EASEL (FOLLOW-ALONG)       |  2. OPT-IN LOCAL MIDI / COMPANION     |
|  Walkthrough : Warm Evening Clouds   |  Device     : USB-MIDI KEYBOARD (RAM) |
|  Medium      : Painting | Music | All|  Mode       : WAIT-FOR-NOTE / FREE    |
|  Tempo Scale : 7,500 bp (75% Calm)   |  Divergence : WELCOME (INTENTIONAL OK)|
|  Loop Bracket: [04:12 <-> 04:28]     |  Score/Grade: DISABLED (0 EMITTED)    |
|  [PAUSE/FOOT] [AUDIO-ONLY] [ZINE PDF]|  Upload     : 0 B (EPHEMERAL R0 RAM)  |
+--------------------------------------+---------------------------------------+
|  3. ZERO-PRESSURE R0 PRIVACY         |  4. OPEN WORKBENCH (CREATOR SHARE)    |
|  Watch History: 0 B RETAINED         |  Publish To : ZERO LAN / BETA DTN     |
|  Streaks/Badge: BANNED               |  Views/Likes: BANNED (NON-EXISTENT)   |
|  Alpha Tool DB: ANONYMOUS 0 BCC LOOK |  Reputation : 0 R_i / 0 BCC (LOCKED)  |
|  [KEEP PRIVATE] [COMPOST/PAINT OVER] |  [RECORD CHAPTERS] [SEND THANK-YOU]   |
+--------------------------------------+---------------------------------------+
```

---

## 6. `v3.6` ***Temenos*** Offline Conscience, Neutral Quiet-Space & Secular Firebreak Console (`/l6/lambda/temenos`)

Mounted at the threshold of a community's shared neutral quiet room, courtyard pavilion, or parlor calendar, **`/l6/lambda/temenos`** (`LENS-LAMBDA-TEMENOS`) coordinates rotational quiet-space bookings and anonymous practical accommodations (dietary lanes, fasting late-plate pickups, `Phi` mourning vigils) while displaying the three unamendable secular firebreaks with `0 B` creed registry.

### 6.1 Neutral-Space & Zero-Moralism Ergonomics

* **Rotational Neutral Calendar (`<= 2,000 bp` Cap):** Any circle—prayer, silent meditation, secular humanist reading, interfaith/nonbeliever dialogue, or grief vigil—books portable-item slots with a hard `<= 20%` share ceiling, returning the room cleanly to a symbol-free neutral baseline afterward.
* **Zero Creed Registry & Anonymous Practical Lanes:** Never asks or stores anyone's religion or non-belief (`0 B`). Routes fasting-hour meal pickups or dietary preferences strictly through `Scenario Gamma`'s anonymous `AnonymousAppetiteLeaseV50`.
* **Visible Three-Firebreak Shield:** Plain-language status bar confirming `0 bp` creed weight in Layer 5 governance (`Pi`), empirical scientific integrity (`Chi`/`Iota`/`Delta`), and zero moralism / zero conversion-conditioned mutual aid (`Psi`/`Omega`).

### 6.2 ***Temenos*** Console Wireframe Layout

```text
+------------------------------------------------------------------------------+
|  /l6/lambda/temenos    [OFFLINE · 0 B CREED REGISTRY]   [NEUTRAL BASELINE]   |
+--------------------------------------+---------------------------------------+
|  1. SHARED NEUTRAL QUIET SPACE (R2)  |  2. THREE CONSTITUTIONAL FIREBREAKS   |
|  Slot Cap   : <= 2,000 bp / group OK |  1. Civic Gov Weight  : 0 bp (LOCKED) |
|  Active Slot: 1,250 bp (Neutral)  OK |     Sectarian Funding : 0 BCC (LOCKED)|
|  Symbols    : PORTABLE ONLY       OK |  2. Science / Chi Care: EMPIRICAL ONLY|
|  Acoustics  : 480 cB (<=550 Day)  OK |     Minor Care/Science: PROTECTED     |
|  [BOOK QUIET SLOT] [RESET NEUTRAL]   |  3. Moralism / Coerce : BANNED        |
+--------------------------------------+---------------------------------------+
|  3. ANONYMOUS PRACTICAL LOGISTICS    |  4. CONSCIENCE & APOSTASY SHIELD      |
|  Gamma Diet : ANONYMOUS LANE TAGS OK |  Believers & Nonbelievers: EQUAL      |
|  Fasting    : LATE PLATE (0 ID)   OK |  Aid Conditioning  : BANNED           |
|  Phi Vigil  : UNRECORDED HEARTH   OK |  Apostasy Penalty  : 0 (OMEGA/PSI)    |
|  BIOME-12   : FPIC AUTONOMY OK       |  [PSI ANTI-MORALISM] [OMEGA EXIT]     |
+--------------------------------------+---------------------------------------+
```
