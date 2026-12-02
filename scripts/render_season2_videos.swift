import Foundation
import AVFoundation
import CoreMedia
import CoreGraphics
import CoreText
import AppKit

struct RawScene {
    let path: String
    let actLabel: String
    let placeLabel: String
}

struct TimedScene {
    let path: String
    let startSec: Double
    let endSec: Double
    let actLabel: String
    let placeLabel: String
}

struct EpisodeSpec {
    let num: Int
    let code: String
    let topBanner: String
    let title: String
    let volumeCovered: String
    let songTitle: String
    let youtubeTitles: [String]
    let summaryBullets: [String]
    let introScenes: [RawScene]
    let dialogueScenes: [RawScene]
    let outroScenes: [RawScene]
}

let allEpisodes: [EpisodeSpec] = [
    // =========================================================================
    // EPISODE 01 — Main Volume (Preface & Chapter 1)
    // =========================================================================
    EpisodeSpec(
        num: 1,
        code: "01",
        topBanner: "RADIO LAMBDA S02E01 // THE PHYSICS OF EXHAUSTION & THE ANATOMY OF A NODE",
        title: "The Physics of Exhaustion, The Historical Rupture & The Anatomy of a Node",
        volumeCovered: "Main Volume (v3.2): The Sovereign Stack (doc/book_collective, Preface & Chapter 1)",
        songTitle: "The Soil and the Harvest (Carry the Ring on a Chain)",
        youtubeTitles: [
            "Radio Lambda S02E01: The Physics of Exhaustion, Tolkien's One Ring & Anatomy of a Node",
            "Why We Carry Capitalism Like Tolkien's One Ring on a Chain: Sovereign Stack v3.2 | S02E01",
            "From Burnout to Boundless Time: Inside a 7-Layer Sovereign Node (Theo & Maya) | S02E01"
        ],
        summaryBullets: [
            "Act I — The Physics of Exhaustion & What a Node Actually Is: Why modern exhaustion is thermodynamic (Byung-Chul Han & Mark Fisher), anchored on Kropotkin's Mutual Aid, Elinor Ostrom's Polycentric Commons, and Stafford Beer's Viable System Model (VSM).",
            "Act II — The Historical Rupture (Marx, Lenin, Trotsky, China & Tolkien's One Ring): Why 20th-century vanguardism hit the 72-hour emergency sunset trap and Gosplan's cybernetic bottleneck, why China's state-capitalism is Boromir trying to wield Tolkien's One Ring for good, and how The Collective walks like the Hobbits of the Shire using the Medieval Centering Arch (le cintre).",
            "Act III — The 7-Layer Sovereign Stack, 64-Bit SI Core & Boundless Time: Strict Adjacency (CCI-1), 1 mW * 1 ms = 1 uJ, the 3-Tier Hardware Fleet (Stage I Craigslist shims -> Stage II Right-to-Repair retrofits -> Stage III Zero-Stat Liberation), Ecological Replacement Cost (lambda_ERC), V_i(t) = 1 + R_i(t) at the TeX Asymptote, Enveloping Node Hypervisors, HTTP-like Layer 6 Lenses, and the 0x01 Oasis SITL airgap.",
            "Act IV — Baseline Ethics, Non-Stewards & Scenario Driven Development (ScDD): Why Non-Stewards hold 100% equal B=1 standing (zero 'NPCs'), the Red Lever Rule, R0_INTERIOR_DARK sanctuary privacy, and 'The technology is merely the soil; human flourishing is the harvest.'"
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_07.png", actLabel: "OPENING SONG // \"THE SOIL AND THE HARVEST\"", placeLabel: "Scenario Lambda Acoustic Barn: Carry the Ring on a Chain"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "RADIO LAMBDA // SEASON 2 PREMIERE (WITH THEO & MAYA)", placeLabel: "Main Volume (v3.2): Preface & Chapter 1 Deep Dive")
        ],
        dialogueScenes: [
            // Act I (6 scenes)
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_01.png", actLabel: "ACT I // PREFACE: THE PHYSICS OF EXHAUSTION", placeLabel: "Leaving Atomized Precarity & Subscription Rent"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_02.png", actLabel: "ACT I // THERMODYNAMIC BURNOUT ON LOT 402", placeLabel: "Cracked Asphalt, Utility Bills & The 30-Year Mortgage Cage"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "ACT I // KROPOTKIN, OSTROM & STAFFORD BEER", placeLabel: "Mutual Aid, Polycentric Commons & Viable System Model"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_06.png", actLabel: "ACT I // WHAT A NODE ACTUALLY IS", placeLabel: "An Autopoietic Living Cell Freeing Human Time"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_07.png", actLabel: "ACT I // THE 8-VOLUME SERIES & 25 SCENARIOS", placeLabel: "Unfenced Backyard Garden Commons & Watershed Mesh"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_05.png", actLabel: "ACT I // RECLAIMING CARE & JUDGMENT", placeLabel: "Screenless Timber Hearth & Unhurried Human Presence"),
            // Act II (7 scenes)
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_02.png", actLabel: "ACT II // CHAPTER 1.1: THE HISTORICAL RUPTURE", placeLabel: "Karl Marx's M-C-M' Engine & Healing the Metabolic Rift"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_08.png", actLabel: "ACT II // 1917 & THE VANGUARD STATE TRAP", placeLabel: "Why Seizing State Power Without a 72h Sunset Hardened"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_11.png", actLabel: "ACT II // GOSPLAN'S CYBERNETIC BOTTLENECK", placeLabel: "Ashby's Law of Requisite Variety & Edge Autonomy"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_08.png", actLabel: "ACT II // CHINA & TOLKIEN'S ONE RING ALLEGORY", placeLabel: "Why You Cannot Wield the Ring of Capitalism for Good"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_02.png", actLabel: "ACT II // THE WAY OF THE JOYFUL HOBBITS", placeLabel: "Carrying the Ring on a Chain Inside VLAN 40 Carapace"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_13.png", actLabel: "ACT II // LANDAUER, FULLER & LE CINTRE", placeLabel: "The Medieval Wooden Centering Arch Supporting the Vault"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_12.png", actLabel: "ACT II // WITHERING AWAY FROM THE OUTSIDE IN", placeLabel: "Striking the Wedges When the Commons Stands Free"),
            // Act III (7 scenes)
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "ACT III // THE 7-LAYER SOVEREIGN STACK", placeLabel: "Strict Bilateral Adjacency (CCI-1) & 48V DC Bedrock"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ACT III // 64-BIT FIXED-POINT SI CORE", placeLabel: "1 mW * 1 ms = 1 uJ & Zero Floating-Point Drift"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "ACT III // THE 3-TIER HARDWARE FLEET CURVE", placeLabel: "Stage I Shims -> Stage II Retrofits -> Stage III Open-Spec"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ACT III // ECOLOGICAL REPLACEMENT COST (ERC)", placeLabel: "Voluntary Convergence on Gastronorm GN 1/1 & M6/M8"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ACT III // V_I(T) = 1 + R_I(T) & THE TEX ASYMPTOTE", placeLabel: "Defeating Dormant-Node Hijack at 3.14159 Equilibrium"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_11.png", actLabel: "ACT III // ENVELOPING NODE HYPERVISORS & L6 LENSES", placeLabel: "Domain-Blind Acoustic/Exergy Leases & HTTP Semantic Daemon"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "ACT III // THE LAYER 1B OASIS (0X01) AIRGAP", placeLabel: "Outward-Only SITL Rehearsal & 10,000-Tick Canary Gate"),
            // Act IV (6 scenes)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_06.png", actLabel: "ACT IV // THE 7 BASELINE ETHICS PILLARS", placeLabel: "Unconditional 10,000 bp Baseline & Meshing-First Solidarity"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "ACT IV // R0_INTERIOR_DARK & RED LEVER RULE", placeLabel: "Zero Cameras in Homes & Manual Mechanical Override"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_11.png", actLabel: "ACT IV // NON-STEWARD SANCTUARY (ZERO NPCS)", placeLabel: "100% Equal Standing for Children, Elders & Exhausted"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_04.png", actLabel: "ACT IV // SCENARIO DRIVEN DEVELOPMENT (SCDD)", placeLabel: "Validating Every Line of Code Against 25 Human Scenarios"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_13.png", actLabel: "ACT IV // BOUNDLESS TIME & COMPOSITIONAL MONTAGE", placeLabel: "15-Hour Workweeks & Unhurried Creative Flourishing"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_15.png", actLabel: "ACT IV // THE SOIL AND THE HARVEST", placeLabel: "Technology Is Merely the Soil; Human Flourishing Is the Harvest")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "CLOSING SONG // \"THE SOIL AND THE HARVEST\"", placeLabel: "Carry the Ring on a Chain & Strike the Wooden Wedges"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_15.png", actLabel: "RADIO LAMBDA // NEXT: S02E02 (LAYER 1 MONOGRAPH)", placeLabel: "The Sovereign Dirt: Physical Foundations of the Stack")
        ]
    ),

    // =========================================================================
    // EPISODE 02 — Layer 1 Monograph (Physical Foundations)
    // =========================================================================
    EpisodeSpec(
        num: 2,
        code: "02",
        topBanner: "RADIO LAMBDA S02E02 // LAYER 1: THE SOVEREIGN DIRT & PHYSICAL FOUNDATIONS",
        title: "The Sovereign Dirt: Inside the Layer 1 Companion Monograph",
        volumeCovered: "Layer 1 Monograph (v3.2): Physical Foundations — Simulation and Hard Representations for the Stack (doc/book_layer1, Ch. 1–12)",
        songTitle: "The Sovereign Dirt Beneath Our Boots (Forty-Eight Volts and Rammed-Earth Walls)",
        youtubeTitles: [
            "Radio Lambda S02E02: The Sovereign Dirt — 48V DC Microgrids, Rammed Earth & Black-Start",
            "Inside the Layer 1 Monograph: Physical Foundations, Oasis Airgap & Thermal Cascade | S02E02",
            "Why There Is No Cloud: LiFePO4 Olivine Physics, Keyline & Honest Code Audit | S02E02"
        ],
        summaryBullets: [
            "Act I (Ch. 1–2) — Shattering the Immaterial Cloud & Classical Mechanics: Zero-software Layer 1a vs. outward-only 0x01 Oasis Layer 1b airgap, Node 0 BOM (14.34 kWh LiFePO4, 24V 50F supercap), Joukowsky 30-bar water-hammer, 30-ohm pre-charge resistor, 3-Tier Fleet, and One-Wrench (M6/M8 + GN 1/1) & Red Lever Rules.",
            "Act II (Ch. 3–4) — Microgrid Electrodynamics & The 4-Stage Thermal Cascade: Native 48V DC (94.08% efficiency) + bipolar +/-380V HVDC, 1 mW * 1 ms = 1 uJ invariant, COP=5.70 R290 heat pumps, 4-stage silicon-to-biogas heat cascade, and 400mm rammed earth (16.3h phase lag).",
            "Act III (Ch. 5–7) — Quantum Solid-State Bedrock, 1-dm Voxels & 7-Stage Cold-Iron Black-Start: LiFePO4 olivine P-O bond safety vs. NMC thermal runaway, <=0.0C dendrite plating lock, 1-decimeter voxels, and the 75 nA dawn analog comparator waking a dead node.",
            "Act IV–VI (Ch. 8–12 & Audit) — Struvite Phosphorus Recovery, 24B Dwarf Fortress Memory Ring, Keyline Watersheds & The Code Auditor's Forensic Report: >95% urine phosphorus recovery, spontaneous weekend Pantry detours, Keyline biochar hydrology, and public audit of Codebase Drift Concerns."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "OPENING SONG // \"THE SOVEREIGN DIRT BENEATH OUR BOOTS\"", placeLabel: "Forty-Eight Volts of Copper Bus & Rammed-Earth Walls"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_02.png", actLabel: "RADIO LAMBDA // S02E02: LAYER 1 MONOGRAPH (WITH THEO & MAYA)", placeLabel: "Physical Foundations: Simulation & Hard Representations")
        ],
        dialogueScenes: [
            // Act I (5 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "ACT I // SHATTERING THE IMMATERIAL CLOUD", placeLabel: "Zero-Software Layer 1a vs. Outward-Only 0x01 Oasis Layer 1b"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "ACT I // NODE 0 BOM & 105S SUPERCAP RIDE-THROUGH", placeLabel: "14.34 kWh LiFePO4, 3x RK3588 & 30-Ohm Pre-Charge Resistor"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "ACT I // JOUKOWSKY WATER-HAMMER & FLUID PHYSICS", placeLabel: "Preventing 30-Bar Shockwaves With Slow-Closing Valves"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_11.png", actLabel: "ACT I // THE ONE-WRENCH & RED LEVER RULES", placeLabel: "M6/M8 Fasteners, Gastronorm GN 1/1 & Mechanical Overrides"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_11.png", actLabel: "ACT I // BERGER MASS LAW & ENVELOPING ACOUSTICS", placeLabel: "Centibel (cB) Partition Damping & Fast-Path Wet-Vac"),
            // Act II (5 scenes)
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_08.png", actLabel: "ACT II // NATIVE 48V DC & +/-380V HVDC MICROGRID", placeLabel: "94.08% DC Efficiency, <60V SELV Safety & <5us SiC Breakers"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ACT II // TWO-ZONE METROLOGICAL INVARIANT", placeLabel: "1 mW * 1 ms = 1 uJ & Catching the 10^9 kJ-vs-MJ Bug"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_02.png", actLabel: "ACT II // COP 5.70 R290 HEAT PUMPS & EXERGY", placeLabel: "Cutting Battery Mass by 82.5% vs. Resistive Heating"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_03.png", actLabel: "ACT II // THE 4-STAGE THERMAL EXERGY CASCADE", placeLabel: "60°C RK3588 Silicon -> Bathhouse DHW -> Greenhouse -> Biogas"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_08.png", actLabel: "ACT II // 400MM RAMMED EARTH THERMAL FLYWHEEL", placeLabel: "72h Time Constant Delivering 2 PM Sun at 6:18 AM"),
            // Act III (4 scenes)
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_06.png", actLabel: "ACT III // LIFEPO4 OLIVINE & <=0.0°C DENDRITE LOCK", placeLabel: ">400 kJ/mol P-O Bonds & Sub-Zero Charge Interlock"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_04.png", actLabel: "ACT III // 1-DECIMETER (10CM = 1L) OASIS VOXELS", placeLabel: "32-Bit Voxel Struct & 192-Byte UHAI SPSC Ring Buffer"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "ACT III // 7-STAGE COLD-IRON BLACK-START", placeLabel: "75 nA Dawn Solar Comparator Waking a Dead Node Without Cloud"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_08.png", actLabel: "ACT III // PRIORITY 1 CLINIC & WATER BUS RECOVERY", placeLabel: "Sequential Load Restoration From Cold Iron to Full Node"),
            // Act IV (4 scenes)
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_10.png", actLabel: "ACT IV // STRUVITE PHOSPHORUS RECOVERY (>95%)", placeLabel: "MgNH4PO4*6H2O Crystal Reactor & 72h >=55°C Compost Gate"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_01.png", actLabel: "ACT IV // ARRHENIUS PANTRY & WEEKEND DETOURS", placeLabel: "Absorbing Spontaneous Mountain Trips With Zero GPS Tracking"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_07.png", actLabel: "ACT IV // 24-BYTE DWARF FORTRESS MEMORY RING", placeLabel: "32-Slot Trauma-Protected Episodic Memory & Protocol of Refusal"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_09.png", actLabel: "ACT IV // ZERO-STAT LIBERATION & V_I(T) = 1 + R_I(T)", placeLabel: "Purging 5 Cybernetic Taylorism Sins From the Shop Floor"),
            // Act V (4 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_03.png", actLabel: "ACT V // YEOMANS KEYLINE & GRAVITY POND CASCADES", placeLabel: "10.2m = 1 Bar Head, >350 m2/g Biochar & Glomalin Sponge"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_05.png", actLabel: "ACT V // WATERSHED ENVELOPING NODE HYPERVISOR", placeLabel: "Bioregional Aquifer Balance & Riparian Buffer Covenants"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_07.png", actLabel: "ACT V // SALLEN-KEY FILTERS & 4-WIRE KELVIN PT1000", placeLabel: "-132 dB Aliasing Rejection & LiFePO4 0.05 mV/% Plateau EKF"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "ACT V // SCENARIO ZERO SERVER CLOSET & EPSILON=0.001", placeLabel: "4,200 cB Acoustic Cap, >=80% Heat Recovery & Genesis Guard"),
            // Act VI (4 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_06.png", actLabel: "ACT VI // RADICAL HONESTY: THE CODE AUDITOR'S REPORT", placeLabel: "Inspecting Live C++20 vs. Horizon v5.0 Gaps Without Hype"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ACT VI // DRIFT CONCERNS 1, 2 & 4 (WGSL & METRONOME)", placeLabel: "Linking raymarch.wgsl, ThermodynamicEngine & 1/Lambda Timers"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "ACT VI // DRIFT CONCERNS 5, 6 & COM-1", placeLabel: "9-Daemon SPSC Ring Contention & Length-Prefixed Treaty Hashes"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_05.png", actLabel: "ACT VI // THE BEDROCK OF CONVIVIAL FREEDOM", placeLabel: "Sunrise Cistern Clearing & Self-Healing Physical Infrastructure")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_03.png", actLabel: "CLOSING SONG // \"THE SOVEREIGN DIRT BENEATH OUR BOOTS\"", placeLabel: "Pull the Red Brass Lever If the Code Should Ever Sleep"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_07.png", actLabel: "RADIO LAMBDA // NEXT: S02E03 (LAYER 2 MONOGRAPH)", placeLabel: "Silent Machines & The Non-Panoptic Cyber-Physical Membrane")
        ]
    ),

    // =========================================================================
    // EPISODE 03 — Layer 2 Monograph (The Cyber-Physical Membrane)
    // =========================================================================
    EpisodeSpec(
        num: 3,
        code: "03",
        topBanner: "RADIO LAMBDA S02E03 // LAYER 2: SILENT MACHINES & THE NON-PANOPTIC MEMBRANE",
        title: "Silent Machines & The Non-Panoptic Membrane: Inside the Layer 2 Companion Monograph",
        volumeCovered: "Layer 2 Monograph (v3.2): The Cyber-Physical Membrane and Edge Digital Twin (doc/book_layer2, Ch. 1–14)",
        songTitle: "The Red Brass Lever & The Silent Mill",
        youtubeTitles: [
            "Radio Lambda S02E03: Silent Machines & The Non-Panoptic Membrane (Layer 2 Monograph)",
            "From a Craigslist Fridge to Zero-Stat Liberation: Right-to-Repair RISC-V & Zephyr | S02E03",
            "How Layer 2 Watches Machines at 32 kHz While Remaining Blind to People | Radio Lambda S02E03"
        ],
        summaryBullets: [
            "Part I (Ch. 1–2) — The Non-Panoptic Cell Wall, 3-Tier Zephyr Silicon & 2.5 kV Galvanic Glass: Purging worker surveillance, HardwareAirgapFilterV50 blocking 0x01 Oasis frames, STM32H743/ESP32-S3/RP2040 under Zephyr MPU sandboxing, 2.5 kV_RMS optical isolation, and 1 mW * 1 ms = 1 uJ.",
            "Part II (Ch. 3–5) — From Craigslist Fridges to Zero-Stat Liberation: Stage I Scavenged Layer 7 appliances (0x04) & the 4 Shim Tax penalties -> Stage II Right-to-Repair Hybrid Retrofit Kits (0x08) rescuing a 420 kg cast-iron oven & solving the R_i(0)=0 apprentice paradox -> Stage III Native Open-Spec (0x02) 40-hour predictive bearing FFTs.",
            "Part III (Ch. 6–7) — The Domain-Blind Enveloping Node Hypervisor & Two-Speed Jurisprudence: MEMS mics computing centibels (cB) and wiping waveforms in 125ms, solid-state CTs, SPAD ToF curtains, and the 21:15 burst-pipe wet-vac (8,200 cB) preempting Maya's 4,200 cB Studio Quiet Lease in hardware time.",
            "Part IV–V (Ch. 8–14) — The Pantry vs. The Workshop vs. The Dual-Loop Bakery, ATECC608A, col-meshd LoRa & All 25 Scenarios Across Waves A–F."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "OPENING SONG // \"THE RED BRASS LEVER & THE SILENT MILL\"", placeLabel: "Rescuing 400 Kilos of Good Iron With Open RISC-V Silicon"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_07.png", actLabel: "RADIO LAMBDA // S02E03: LAYER 2 MONOGRAPH (WITH THEO & MAYA)", placeLabel: "col-telemetryd & col-meshd: The Non-Panoptic Cell Wall")
        ],
        dialogueScenes: [
            // Part I (5 scenes)
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "PART I // THE NON-PANOPTIC CELL WALL", placeLabel: "Watching Machines at 32 kHz While Remaining Blind to People"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "PART I // HARDWAREAIRGAPFILTERV50 & 2.5 KV GLASS", placeLabel: "Blocking 0x01 Oasis Packets & Silica Galvanic Isolation"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "PART I // 3-TIER ZEPHYR RTOS MCU HIERARCHY", placeLabel: "STM32H743, ESP32-S3 & RP2040 PIO Under MPU Sandboxing"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "PART I // TWO-ZONE METROLOGY IN LAYER 2", placeLabel: "Exact 1 mW * 1 ms = 1 uJ Integer Registers on the Wire"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_07.png", actLabel: "PART I // KALMAN INNOVATION RESIDUAL PIPELINE", placeLabel: "5-Stage Afferent Variety Attenuation at the Edge"),
            // Part II (6 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_02.png", actLabel: "PART II // STAGE I: SCAVENGED CRAIGSLIST APPLIANCES (0X04)", placeLabel: "CT Clamps, Taped Thermistors, Photodiode Shrouds & Shim Tax"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "PART II // STAGE II: RIGHT-TO-REPAIR RETROFITS (0X08)", placeLabel: "Replacing 60g of Potted DRM Silicon on a 420 kg Deck Oven"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_07.png", actLabel: "PART II // 300S HIL BURN-IN & STEWARDSHIP MINTING", placeLabel: "Minting First-Class Layer 3 Delta R_i for Hardware Liberation"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_06.png", actLabel: "PART II // PILLAR II DUAL-KEY APPRENTICE INTERLOCK", placeLabel: "Solving the R_i(0)=0 Cold-Start Paradox With Mentor Co-Sign"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_11.png", actLabel: "PART II // STAGE III: NATIVE OPEN-SPEC TWINS (0X02)", placeLabel: "40-Hour Predictive Bearing FFTs & 5-Min Metric Swaps"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "PART II // SUBSTRATE DRIFT & THE TEX ASYMPTOTE", placeLabel: "Waking Dormant Drivers Only When Physical Reality Shifts"),
            // Part III (5 scenes)
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_09.png", actLabel: "PART III // ENVELOPING NODE HYPERVISOR", placeLabel: "Multiplexing Studio, Maker Bench, Hearth & Nursery in One Building"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_12.png", actLabel: "PART III // 4 NON-PANOPTIC PARTITION SENSORS", placeLabel: "125ms SRAM-Wiped Centibel Mics, Solid-State CTs & ToF Curtains"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "PART III // TWO-SPEED JURISPRUDENCE: THE 21:15 BURST PIPE", placeLabel: "8,200 cB Wet-Vac Preempting 4,200 cB Studio Lease in <10ms"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_02.png", actLabel: "PART III // SLOW-PATH SEMANTIC DIFF COMPILATION", placeLabel: "Ratifying Next-Morning Precedent & The Red Brass Lever"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_11.png", actLabel: "PART III // R0_INTERIOR_DARK SANCTUARY LATCH", placeLabel: "Hardware-Severed Privacy Inside Every Private Room"),
            // Part IV (5 scenes)
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_01.png", actLabel: "PART IV // THE PANTRY VS. THE WORKSHOP", placeLabel: "Arrhenius mK*ms Load-Cell Gating vs. Mechanical Spindle Cycles"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "PART IV // THE DUAL-LOOP 85/15 BAKERY", placeLabel: "N_s=5 Baker Stewardship vs. N_p=500 Anonymous Eaters"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_07.png", actLabel: "PART IV // ATECC608A SILICON & <10US TAMPER WIPE", placeLabel: "Hardware Key Custody & 1 Hz BLAKE2b Merkle Batching"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "PART IV // COL-MESHD & SX1262 LORA RETICULUM", placeLabel: "Canonical CBOR, UHF RFID R^-4 Locality & Library Gossip"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "PART IV // DTN SNEAKERNET & CARGO E-TRIKE SYNC", placeLabel: "Offline Bundle Transport Across Mountain Passes"),
            // Part V (5 scenes)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_13.png", actLabel: "PART V // WAVES A & B: ZERO, TAU, SIGMA, GAMMA, ALPHA, BETA", placeLabel: "Drudgery-to-Automation Quests & <10ms LOTO Shop Safety"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_01.png", actLabel: "PART V // WAVES C & D: DELTA, OMICRON, ZETA, ETA, MU, THETA", placeLabel: "CO2 < 800 ppm Childcare ERV Dampers & OP_PURGE_R0_LINEAGE"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_07.png", actLabel: "PART V // WAVE E: EPSILON, IOTA, LAMBDA & PI", placeLabel: "Physical Brass Mic Kill-Switch & Open Metrology"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_04.png", actLabel: "PART V // WAVE F: CHI, UPSILON, PHI, PSI, RHO & OMEGA", placeLabel: "Sub-500ms Trauma Pagers, HPLC Open-Insulin & <16ms Islanding"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "PART V // WHEN SILENT MACHINES STEP AWAY", placeLabel: "Returning Boundless Afternoon Time to the Community")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_10.png", actLabel: "CLOSING SONG // \"THE RED BRASS LEVER & THE SILENT MILL\"", placeLabel: "Five Minutes With an M6 Wrench, Forty Hours Ahead"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_02.png", actLabel: "RADIO LAMBDA // NEXT: S02E04 (LAYER 3 MONOGRAPH)", placeLabel: "The Ledger That Disappears Into Abundance")
        ]
    ),

    // =========================================================================
    // EPISODE 04 — Layer 3 Monograph (The Thermodynamic & Ecological Ledger)
    // =========================================================================
    EpisodeSpec(
        num: 4,
        code: "04",
        topBanner: "RADIO LAMBDA S02E04 // LAYER 3: THE LEDGER THAT DISAPPEARS INTO ABUNDANCE",
        title: "The Ledger That Disappears into Abundance: Inside the Layer 3 Companion Monograph",
        volumeCovered: "Layer 3 Monograph (v3.2): The Thermodynamic & Ecological Ledger (doc/book_layer3, Ch. 1–14)",
        songTitle: "No Price Tag on the Kettle (The Ledger That Disappears)",
        youtubeTitles: [
            "Radio Lambda S02E04: The Ledger That Disappears Into Abundance (Otto Neurath Vectors)",
            "Why Neither Fiat Prices Nor Crypto Tokens Can See the Biosphere: Inside Layer 3 | S02E04",
            "85/15 Dual-Loop Bakery, Ecological Replacement Cost & The TeX Asymptote | S02E04"
        ],
        summaryBullets: [
            "Act I (Ch. 1–2) — Why Neither Fiat Prices Nor Crypto Coins Can See the Biosphere: Otto Neurath's In Natura 64-bit SI vector ledger (col-storaged) vs. Ludwig von Mises, AttemptTokenizeBaselineCare() == false, bilateral socket membrane, and 1 MJ = 10^12 uJ.",
            "Act II (Ch. 3–4) — Exergy Credits, Ecological Replacement Cost (lambda_ERC) & The 3 Sovereign Libraries: Natural demurrage matching physical self-discharge, the 5-Tier Allocation Waterfall, and how lambda_ERC drives voluntary convergence on Gastronorm GN 1/1 pans, Euro-totes, and M6/M8 bolts.",
            "Act III–IV (Ch. 5–8) — The Dual-Loop 85/15 Bakery, Spontaneous Weekend Detours, V_i(t) = 1 + R_i(t) at the TeX Asymptote & Right-to-Repair Stewardship Minting: How 64-byte AnonymousAppetiteLeaseV50 tokens expire silently after 12h with zero GPS surveillance, and how Stage II RISC-V retrofits mint ProofOfStewardshipRetrofitRecordV50.",
            "Act V–VI (Ch. 9–14) — RocksDB + Automerge CRDTs, Custody-Bounded Pre-Partition Shards, Pairwise Zero-Sum Bilateral Clearing Channels (BCC) & All 25 Scenarios Across Waves A–F."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "OPENING SONG // \"NO PRICE TAG ON THE KETTLE\"", placeLabel: "Ten Thousand Basis Points Beneath the Open Sky"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_02.png", actLabel: "RADIO LAMBDA // S02E04: LAYER 3 MONOGRAPH (WITH THEO & MAYA)", placeLabel: "col-storaged: The Thermodynamic & Ecological Ledger")
        ],
        dialogueScenes: [
            // Act I (4 scenes)
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_01.png", actLabel: "ACT I // OTTO NEURATH IN-NATURA VECTOR ACCOUNTING", placeLabel: "Why Collapsing Topsoil, Battery Charge & Care Into $1 Fails"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_01.png", actLabel: "ACT I // NOT A CRYPTOCURRENCY: ZERO CARE TOKENIZATION", placeLabel: "AttemptTokenizeBaselineCare() == false & 10,000 bp Floor"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "ACT I // BILATERAL SOCKET MEMBRANE (L2_L3 & L3_L4)", placeLabel: "Strict SOCK_SEQPACKET Isolation & Zero External Network Ports"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ACT I // 64-BIT SI VECTORS & 10^12 UJ/MJ LAW", placeLabel: "Exact Integer uJ, mW, mg, mK, cB, ms & Basis Points"),
            // Act II (4 scenes)
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_01.png", actLabel: "ACT II // EXERGY CREDITS & NATURAL DEMURRAGE", placeLabel: "Decaying at Physical Battery Self-Discharge & Larder Loss"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_09.png", actLabel: "ACT II // THE 5-TIER ALLOCATION WATERFALL", placeLabel: "F_eco Watershed > 10,000 bp Baseline > Mutual Aid > Guilds"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_03.png", actLabel: "ACT II // ECOLOGICAL REPLACEMENT COST (LAMBDA_ERC)", placeLabel: "Voluntary Convergence on Gastronorm GN 1/1, Euro-Totes & M6/M8"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_05.png", actLabel: "ACT II // THE THREE SOVEREIGN LIBRARIES", placeLabel: "Ontological Graph, Orchestration Registry & Physics Baseline"),
            // Act III (5 scenes)
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ACT III // THE DUAL-LOOP 85/15 BAKERY", placeLabel: "85% Unconditional Staple Bread vs. 15% Wild-Ferment Montage"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_01.png", actLabel: "ACT III // 64-BYTE ANONYMOUSAPPETITELEASEV50", placeLabel: "Absorbing Spontaneous Weekend Mountain Detours Without GPS"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_14.png", actLabel: "ACT III // ZERO NAGGING & ZERO SPOILED LOAVES", placeLabel: "Silent 12-Hour HLC Lease Expiration & Fermentation Routing"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ACT III // V_I(T) = 1 + R_I(T) AT THE TEX ASYMPTOTE", placeLabel: "Defeating Dormant-Node Single-Maintainer Hijack at Pi"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_13.png", actLabel: "ACT III // NON-DECAYING B=1 UNIVERSAL CIVIC FLOOR", placeLabel: "Why Seasonal R_i Decay Never Erodes Equal Human Citizenship"),
            // Act IV (4 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "ACT IV // RIGHT-TO-REPAIR AS PROOF OF STEWARDSHIP", placeLabel: "Rescuing a 400 kg Cast-Iron Chassis Mints Layer 3 Delta R_i"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_06.png", actLabel: "ACT IV // SOLVING THE R_I(0)=0 APPRENTICE PARADOX", placeLabel: "Pillar II Dual-Key Co-Signing Between Mentor & Apprentice"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_06.png", actLabel: "ACT IV // ARRHENIUS PANTRY VS. DURABLE WORKSHOP", placeLabel: "Thermal-Time mK*ms Integration vs. Calendar-Agnostic Turns"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_09.png", actLabel: "ACT IV // ENVELOPINGBOUNDARYLEASEV50 & FAST/SLOW LAW", placeLabel: "Instant Wet-Vac Preemption & Next-Day Precedent Compilation"),
            // Act V (5 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "ACT V // ROCKSDB + AUTOMERGE CRDTS & SHARDING", placeLabel: "Custody-Bounded Pre-Partition Shards Surviving a 72h Landslide"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "ACT V // FAULT-BEFORE-MALICE PASSIVE QUARANTINE", placeLabel: "Checking for a Spiderweb in the Meter (Zero Stake Slashing)"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_13.png", actLabel: "ACT V // PAIRWISE ZERO-SUM BILATERAL CLEARING (BCC)", placeLabel: "40-Byte Inter-Valley Credit Channels With Zero Fiat Debt"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "ACT V // WAVES A & B IN LAYER 3", placeLabel: "Hydronic Compute Credits, Bakery Leases & Cargo-Trike Routing"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_02.png", actLabel: "ACT V // WAVES C & D IN LAYER 3", placeLabel: "90-Day Postpartum Reserves, Coppice Yields & Biochar Locks"),
            // Act VI (4 scenes)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_01.png", actLabel: "ACT VI // WAVE E: EPSILON O(K) SCALING & PI PCB FACTORY", placeLabel: "12-Pod Building Envelope & Open-Hardware Circuit Fabrication"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_04.png", actLabel: "ACT VI // WAVE F: PRIORITY 999 CLINIC & UPSILON JUBILEE", placeLabel: "Instant Trauma Preemption, 5-Tier SoC Shedding & Debt Jubilee"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_11.png", actLabel: "ACT VI // SCENARIO RHO CHAOS SUITES & OMEGA CLOSURE", placeLabel: "Surviving 1,000% Fiat Hyperinflation With Zero Internal Drift"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ACT VI // THE LEDGER THAT DISAPPEARS INTO ABUNDANCE", placeLabel: "When Marginal Effort Drops to Zero & Anxiety Evaporates")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_02.png", actLabel: "CLOSING SONG // \"NO PRICE TAG ON THE KETTLE\"", placeLabel: "Carrots Count the Kelvins, Jointers Count the Turns"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "RADIO LAMBDA // NEXT: S02E05 (LAYER 4 MONOGRAPH)", placeLabel: "The Silent Metronome of Convivial Freedom")
        ]
    ),

    // =========================================================================
    // EPISODE 05 — Layer 4 Monograph (The Deterministic Orchestrator)
    // =========================================================================
    EpisodeSpec(
        num: 5,
        code: "05",
        topBanner: "RADIO LAMBDA S02E05 // LAYER 4: THE SILENT METRONOME OF CONVIVIAL FREEDOM",
        title: "The Silent Metronome of Convivial Freedom: Inside the Layer 4 Companion Monograph",
        volumeCovered: "Layer 4 Monograph (v3.2): The Deterministic Orchestrator — High-Density BPMN Choreography, Open-Source Franchising & 3-Tier Hardware Cascade (doc/book_layer4, Ch. 1–14)",
        songTitle: "Ten Ticks a Second (The Silent Metronome)",
        youtubeTitles: [
            "Radio Lambda S02E05: The Silent Metronome — Float-Free BPMN/WASM & Open Franchising",
            "How to Coordinate 340 Workflows Under 2.5ms With Zero Bosses: Layer 4 (col-execd) | S02E05",
            "Why Physics Has No CTRL+Z: Georgescu-Roegen Salvage Sagas & Hardware Cascade | S02E05"
        ],
        summaryBullets: [
            "Act I (Ch. 1) — From Algorithmic Bosses to the Bilateral Socket Membrane & Keyless 24-Byte ClaimHandles: Why corporate ticket hierarchies and stochastic LLM bosses fail, HTTP 405 read-only hood, Constitutional Intent U-Turn, and blinded 24-byte ClaimHandle tokens.",
            "Act II (Ch. 2) — AOT BPMN 2.0 Compilation, Open-Source Franchising & The Zero-Float WASM Engine: 'The Speedee Service System Without the Rent' across the 3 Sovereign Libraries, rejecting IEEE-754 float opcodes at load time, fixing the 10^12 uJ/MJ bug, and 64-byte L1-cache-aligned BpmnTokenFrames.",
            "Act III–IV (Ch. 3–5) — Lexicographic Deadlock Freedom, Two-Speed Jurisprudence, 340 Workflows in <2.5ms & The 3-Tier BPMN Hardware Adaptation Cascade: Scaling 20kg -> 2x10kg GN 1/1 pans (Tier 1), substituting laser welds with M6 flanged bolts (Tier 2), and decompiling exact mK/sterility deficits (Tier 3).",
            "Act V–VI (Ch. 6–14) — ActuationEnvelopeV1, Georgescu-Roegen Salvage Sagas, Calm UX, The 10,000-Tick Canary Gate, Code Audit & All 25 Scenarios Across Waves A–F."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "OPENING SONG // \"TEN TICKS A SECOND (THE SILENT METRONOME)\"", placeLabel: "Three Hundred Workflows Behind the Pantry Door"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_11.png", actLabel: "RADIO LAMBDA // S02E05: LAYER 4 MONOGRAPH (WITH THEO & MAYA)", placeLabel: "col-execd & col-swarmd: The Deterministic Orchestrator")
        ],
        dialogueScenes: [
            // Act I (4 scenes)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_02.png", actLabel: "ACT I // KILLING THE ALGORITHMIC BOSS", placeLabel: "Ivan Illich's Convivial Sheet Music vs. Corporate Surveillance"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "ACT I // BILATERAL SOCKET MEMBRANE (L3_L4 & L4_L5)", placeLabel: "HTTP 405 Read-Only Hood & The Constitutional Intent U-Turn"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_03.png", actLabel: "ACT I // KEYLESS 24-BYTE CLAIMHANDLE TOKENS", placeLabel: "Coordinating 340 Workflows With Zero Personal Identity"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_04.png", actLabel: "ACT I // STAFFORD BEER VSM SYSTEM 2/3 CLOSURE", placeLabel: "Anti-Oscillatory Damping Across Neighborhood Guilds"),
            // Act II (5 scenes)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "ACT II // AOT BPMN 2.0 & WASMTIME COMPILATION", placeLabel: "Fusing Petri Nets, JSON-LD Cultivars & Ricardian Invariants"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ACT II // OPEN-SOURCE FRANCHISING (.COLPKG)", placeLabel: "\"The Speedee Service System Without the Rent\" & Local Forking"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_12.png", actLabel: "ACT II // LOAD-TIME IEEE-754 FLOAT REJECTION", placeLabel: "100% Integer WASM Execution & Carry-Save Euclidean Division"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_07.png", actLabel: "ACT II // 64-BYTE L1-CACHE-ALIGNED BPMNTOKENFRAME", placeLabel: "12-State Deterministic Token Lifecycle With Zero Heap Churn"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_04.png", actLabel: "ACT II // EMPIRICAL LINEAGE RANKING", placeLabel: "Sorting Recipes by Verified collective:thermodynamicProof"),
            // Act III (4 scenes)
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_07.png", actLabel: "ACT III // THEOREM 3.1: LEXICOGRAPHIC DEADLOCK FREEDOM", placeLabel: "128-Bit Sorted L3ResourceLeaseLocks Defeating Coffman Deadlocks"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_09.png", actLabel: "ACT III // ENVELOPING NODE BOUNDARY LEASES", placeLabel: "Domain-Blind cB, mW, uJ, mK & mm Partition Contracts"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "ACT III // FAST-PATH 21:15 BURST-PIPE PREEMPTION", placeLabel: "8,200 cB Wet-Vac Preempting 4,200 cB Studio Lease in <100ms"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "ACT III // 5-TIER PRIORITY WATERFALL & ADMISSION CONTROL", placeLabel: "Lookahead Horizon Protection Against Brownout Overcommit"),
            // Act IV (4 scenes)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_02.png", actLabel: "ACT IV // 340 WORKFLOWS IN <2.41 MS ON ONE RK3588 CORE", placeLabel: "Epoch-Indexed Temporal BOM DAGs & Priority Inheritance"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "ACT IV // 3-TIER BPMN HARDWARE ADAPTATION CASCADE", placeLabel: "Tier 1 Batch Scaling (2x10kg) -> Tier 2 M6 Flanged Bolt Swap"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_06.png", actLabel: "ACT IV // TIER 3 TRUE-CONSTRAINT HARD-BLOCK", placeLabel: "Decompiling Exact Sterility Deficits & Ring R1 Mesh Discovery"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "ACT IV // COL-SWARMD & THREE-LAW HAULING PHYSICS", placeLabel: "Sanitation Separation, Multi-Scale Swarms & BCC HTLCs"),
            // Act V (4 scenes)
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_07.png", actLabel: "ACT V // 64-BYTE ACTUATIONENVELOPEV1 CONTRACT", placeLabel: "<1ms Layer 2 Zephyr Watchdog Fallback to Safe State"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_04.png", actLabel: "ACT V // BIGELOW LETHALITY (F_0) & DANGER-ZONE RESET", placeLabel: "Piecewise-Quadratic Integer Pasteurization Safety Proof"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_04.png", actLabel: "ACT V // GEORGESCU-ROEGEN ENTROPIC SALVAGE SAGAS", placeLabel: "No CTRL+Z on Boiled Soup: 6 Forward Salvage Domains (10,000 bp)"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_14.png", actLabel: "ACT V // 4 CALM-TECHNOLOGY SCALING LAWS", placeLabel: "UNCLAIM_GUILT_FREE & Coalescing Chores Into 3 Daily Rounds"),
            // Act VI (5 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "ACT VI // THE 10,000-TICK OASIS CANARY GATE", placeLabel: "Mandatory Storm & Fault-Injection Rehearsal Before Deploy"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ACT VI // CHAPTER 8 HONEST CODEBASE AUDIT", placeLabel: "6 Live Lot 402 Highlights, 7 Prototype Ceilings & 5 v5.0 Gaps"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_01.png", actLabel: "ACT VI // WAVES A, B & C CHOREOGRAPHY TOUR", placeLabel: "Khronos Lifecycle, Bakery Detours, 90d Cocoon & Dual-Key Retrofits"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_10.png", actLabel: "ACT VI // WAVES D, E & F CHOREOGRAPHY TOUR", placeLabel: "18-Month Timber Seasoning, 22:00 CNC Lease & Priority 999 Clinic"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ACT VI // SCENARIO OMEGA: THE METRONOME STEPS BACK", placeLabel: "When 2,600 Workflows Hum in Silence Behind Morning Bread")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_04.png", actLabel: "CLOSING SONG // \"TEN TICKS A SECOND (THE SILENT METRONOME)\"", placeLabel: "No Name Inside the Engine, No Boss Upon the Throne"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "RADIO LAMBDA // NEXT: S02E06 (LAYER 5 MONOGRAPH)", placeLabel: "Polycentric Governance & Trust: V_i(t) = 1 + R_i(t)")
        ]
    ),

    // =========================================================================
    // EPISODE 06 — Layer 5 Monograph (Polycentric Governance and Trust)
    // =========================================================================
    EpisodeSpec(
        num: 6,
        code: "06",
        topBanner: "RADIO LAMBDA S02E06 // LAYER 5: POLYCENTRIC GOVERNANCE & V_I(T) = 1 + R_I(T)",
        title: "Layer 5: Polycentric Governance & Trust — V_i(t) = 1 + R_i(t), Enveloping Hypervisors & Two-Speed Jurisprudence",
        volumeCovered: "Layer 5 Monograph (v3.2): Polycentric Governance and Trust (doc/book_layer5, Ch. 1–14)",
        songTitle: "One Plus R (Not Too Many Evenings)",
        youtubeTitles: [
            "Radio Lambda S02E06: Polycentric Governance — V_i(t) = 1 + R_i(t) & The TeX Asymptote",
            "How to Govern 2,600 Workflows Without 'Too Many Evenings': Layer 5 (col-kmsd) | S02E06",
            "Zero-Token Care, Sub-500ms Safe-Harbor Exit & Enveloping Node Hypervisors | S02E06"
        ],
        summaryBullets: [
            "Act I (Ch. 1–3) — The Bilateral Governance Membrane (col-kmsd), Silicon Custody, Sybil Immunity & V_i(t) = 1 + R_i(t): Abolishing the root sysadmin, ATECC608A + 3-of-5 Shamir social recovery, NAACP v. Alabama data non-existence, Pillar II Dual-Key Apprentice Interlocks, and Theorem 1.4 defeating Dormant-Node Single-Maintainer Hijack at the TeX Asymptote.",
            "Act II (Ch. 4–5) — Governing 2,600 Workflows Without 'Too Many Evenings' & Fractal Enveloping Node Hypervisors: Standing Asset Policy Envelopes (>99% auto-clearance), Orthogonal Bicameralism (<=8% cap), VRF Sortition, 4-RIB BPVP secret weighted ballots, and Maya's N_s=1 Luthier Node importing a 22:00 CNC acoustic/power lease.",
            "Act III (Ch. 6–8) — Zero-Token Care, <500ms Safe-Harbor Exit, Two-Speed Jurisprudence & The Lot 402 Code Audit: Unconditional care floors, unilateral <500ms domestic-abuse severance, Peace Circles (Psi), Fault-Before-Malice (Rho 72h sunset), and Chapter 8's honest C++20 audit.",
            "Act IV (Ch. 9–14) — Constitutional Panorama Across All 25 Scenarios (Waves A–F) & Zero-Stat Liberation."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "OPENING SONG // \"ONE PLUS R (NOT TOO MANY EVENINGS)\"", placeLabel: "Ten Thousand Basis Points of Baseline Dignity"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "RADIO LAMBDA // S02E06: LAYER 5 MONOGRAPH (WITH THEO & MAYA)", placeLabel: "col-kmsd: Polycentric Governance & Constitutional Trust")
        ],
        dialogueScenes: [
            // Act I (7 scenes)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_02.png", actLabel: "ACT I // ABOLISHING THE ROOT SYSADMIN (COL-KMSD)", placeLabel: "Bilateral SOCK_SEQPACKET Membrane & 48 MB SQLCipher Vault"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ACT I // THEOREM 1.4: V_I(T) = 1 + R_I(T) AT THE TEX ASYMPTOTE", placeLabel: "Universal B=1 (10,000 bp) Floor + Decaying Stewardship R_i(t) <= Pi"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "ACT I // DEFEATING DORMANT-NODE SINGLE-MAINTAINER HIJACK", placeLabel: "Across N_s=1 Solo, N_s=2 Dyad & N_s >> 2 Community Scales"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "ACT I // ATECC608A CUSTODY & 3-OF-5 SHAMIR TEA RECOVERY", placeLabel: "Zero Biometrics & Pairwise did:peer Unlinkability"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_09.png", actLabel: "ACT I // NAACP V. ALABAMA DATA NON-EXISTENCE", placeLabel: "Subpoena-Sterile Membership & Zero Central Roster"),
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_06.png", actLabel: "ACT I // PILLAR II DUAL-KEY APPRENTICE INTERLOCK", placeLabel: "Solving the R_i(0)=0 Cold-Start Paradox on the Shop Floor"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_07.png", actLabel: "ACT I // PHYSICAL SYBIL IMMUNITY (K_25,25 PROOF)", placeLabel: "40mm In-Person NFC Co-Presence & Graph Conductance Gates"),
            // Act II (7 scenes)
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_13.png", actLabel: "ACT II // ANSWERING OSCAR WILDE: <20 MIN/WEEK GOVERNANCE", placeLabel: "Standing Asset Policy Envelopes Clearing >99% of Workflows"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_12.png", actLabel: "ACT II // POLICY:COMMONS_PLUS_L7_ZERO_BILL", placeLabel: "Automatic Commercial Shutoff When External Bills Hit $0.00"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_11.png", actLabel: "ACT II // ORTHOGONAL BICAMERALISM & VRF SORTITION", placeLabel: "<=8% Anti-Oligarchy Cap & Future Generations (>25yr) Panel"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_07.png", actLabel: "ACT II // 4-RIB BPVP SECRET WEIGHTED BALLOTS", placeLabel: "Homomorphic Pedersen Tallies Preventing Vote Buying & Coercion"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_09.png", actLabel: "ACT II // FRACTAL ENVELOPING NODE HYPERVISORS", placeLabel: "Collapsing O(K^2) Roommate Politics Into O(K) Boundary Leases"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_04.png", actLabel: "ACT II // MAYA'S N_S=1 LUTHIER NODE AT 22:00", placeLabel: "Importing Tool Guild CNC Covenant & 4,200 cB Acoustic Lease"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_13.png", actLabel: "ACT II // OSTROM'S 3-AXIS MATRIX & RICARDIAN TREATIES", placeLabel: "Spatial Polities x Craft Guilds x Auto-Dissolving Task Swarms"),
            // Act III (6 scenes)
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_01.png", actLabel: "ACT III // ZERO-TOKEN CARE & <=20% CAREGIVER CAP", placeLabel: "90-Day Postpartum Cocoon & T4_Emeritus_Sage Non-Decaying Voice"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_04.png", actLabel: "ACT III // <500MS UNILATERAL SAFE-HARBOR SEVERANCE", placeLabel: "Instant Lock Revocation, Blind Refuge & Sovereign Exit Stipend"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_01.png", actLabel: "ACT III // TRANSFORMATIVE JUSTICE PEACE CIRCLES (PSI)", placeLabel: "Unmediated Peace Hearth & Ostrom Graduated Sanctions"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "ACT III // FAULT-BEFORE-MALICE & 72-HOUR HARDWARE SUNSET", placeLabel: "Emergency Powers Auto-Expire in Silicon Without Renewal Vote"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_06.png", actLabel: "ACT III // TWO-SPEED JURISPRUDENCE IN LAYER 5", placeLabel: "Fast-Path Wet-Vac Preemption vs. Slow-Path Precedent Ballot"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ACT III // CHAPTER 8 HONEST CODE AUDIT (SRC/LAYER5)", placeLabel: "7 Live Lot 402 Highlights, 8 v3.1 Ceilings & 4 v3.2 Upgrades"),
            // Act IV (6 scenes)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_08.png", actLabel: "ACT IV // WAVES A & B CONSTITUTIONAL GATES", placeLabel: "Pathway 4 R0_GUEST Sanctuary & Dual-Loop Bakery Separation"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "ACT IV // WAVES C & D CONSTITUTIONAL GATES", placeLabel: "CLT Shelter Locks, Mother-Tree Vetoes & Custom Shirt R0 Purge"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_05.png", actLabel: "ACT IV // WAVE E: NULL-RESULT PARITY & EPHEMERAL SWARMS", placeLabel: "Equal Scientific Reputation & Auto-Dissolving Guild Charters"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_05.png", actLabel: "ACT IV // WAVE F: PEACEFUL CELLULAR MITOSIS", placeLabel: "Envy-Free Sister-Node Forking at ~1,500 Dunbar Scale"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_11.png", actLabel: "ACT IV // SCENARIO OMEGA CONSTITUTIONAL CLOSURE", placeLabel: "80% Supermajority Tap & Perpetual Purpose Trust Lock"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ACT IV // EVENINGS GIVEN BACK TO LIFE", placeLabel: "When Governance Fades Into Calm Everyday Trust")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_11.png", actLabel: "CLOSING SONG // \"ONE PLUS R (NOT TOO MANY EVENINGS)\"", placeLabel: "Her Voice Remains Unshaken on the Constitutional Floor"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_12.png", actLabel: "RADIO LAMBDA // NEXT: S02E07 (LAYER 6 MONOGRAPH)", placeLabel: "The Semantic Commonwealth & Calm E-Ink Lenses")
        ]
    ),

    // =========================================================================
    // EPISODE 07 — Layer 6 Monograph (The Semantic Commonwealth)
    // =========================================================================
    EpisodeSpec(
        num: 7,
        code: "07",
        topBanner: "RADIO LAMBDA S02E07 // LAYER 6: THE SEMANTIC COMMONWEALTH & 5 LENS FAMILIES",
        title: "The Semantic Commonwealth: Inside the Layer 6 Companion Monograph",
        volumeCovered: "Layer 6 Monograph (v3.2): The Semantic Commonwealth — Wide-Purpose Ontological Surfaces, Semantic Application Lenses & Grounded Edge LLMs (doc/book_layer6, Ch. 1–14)",
        songTitle: "Five Lenses on the Porch (When the Interface Knows How to Be Quiet)",
        youtubeTitles: [
            "Radio Lambda S02E07: The Semantic Commonwealth — 5 Lenses, 0-mW E-Ink & Edge LLMs",
            "When the Interface Knows How to Be Quiet: Layer 6 (col-commonsd & col-gatewayd) | S02E07",
            "The Societal Compiler, Semantic Diff Decompiler & Indigenous Ontologies | S02E07"
        ],
        summaryBullets: [
            "Act I (Ch. 1–2) — The HTTP Protocol Analogy, The 5 Lens Families & The Societal Compiler: Layer 6 as a local Semantic Daemon serving 5 plural Application Lenses (The Pantry, The Workshop, The Bakery/Hearth, Scenario Zero Forge Studio, Enveloping Node Hypervisor), Indigenous/plural RDF Named Graphs, Human Edge SI Localization ('3 cups of flour' <-> 64-bit SI), and the Semantic Diff Decompiler.",
            "Act II (Ch. 3–4) — The 6-Stage Human Authorship Pipeline, Zero-Surveillance Need Capture & Spatial Round Coalescing: 'The machine assists, people author, and only people sign,' Stationary Pre-Sign Deterministic Read-Back, 64B AnonymousAppetiteLeaseV50 weekend-detour absorption, and 3,200:1 Variety Attenuation into 2–4 calm daily rounds.",
            "Act III (Ch. 5–8) — Dual-Sandbox Grounded Edge LLMs, 0-mW Bistable E-Ink & Open-Source Franchising: Split-model isolation (col-intake-llm vs. col-draft-llm with FSM logit masking against prompt injection), 100% LLM-free operation below 3,500 bp battery SoC, <30s Zero-Stat E-Ink loops, and Dissenter Co-Signature (Steelman Rule).",
            "Act IV (Ch. 9–14) — Touring All 25 Scenarios Through Their Layer 6 Lenses & Epilogue ('When the Interface Knows How to Be Quiet')."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_12.png", actLabel: "OPENING SONG // \"FIVE LENSES ON THE PORCH\"", placeLabel: "When the Interface Knows How to Be Quiet in the Night"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_01.png", actLabel: "RADIO LAMBDA // S02E07: LAYER 6 MONOGRAPH (WITH THEO & MAYA)", placeLabel: "col-commonsd & col-gatewayd: The Semantic Commonwealth")
        ],
        dialogueScenes: [
            // Act I (7 scenes)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_01.png", actLabel: "ACT I // LAW 1: THE HTTP SEMANTIC PROTOCOL ANALOGY", placeLabel: "One Local W3C JSON-LD Daemon Serving Plural Application Lenses"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_01.png", actLabel: "ACT I // THE 5 CANONICAL APPLICATION LENS FAMILIES", placeLabel: "Pantry, Workshop, 85/15 Bakery, Forge Studio & Hypervisor Lens"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_04.png", actLabel: "ACT I // PLURALISTIC & INDIGENOUS RDF NAMED GRAPHS", placeLabel: "Te Mana o te Wai, Ayllu & Quilombola Calendars Over Shared SI"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ACT I // HUMAN EDGE SI LOCALIZATION FUNCTOR", placeLabel: "\"3 Cups of Spelt Flour at 78% Hydration\" <-> 64-Bit SI Integers"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_02.png", actLabel: "ACT I // THE DOWNWARD SOCIETAL COMPILER", placeLabel: "Compiling Natural-Language Covenants Into BPMN & L3 Envelopes"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_06.png", actLabel: "ACT I // THE UPWARD SEMANTIC DIFF DECOMPILER", placeLabel: "Exposing Hidden Bytecode Effects Before Any Ballot Is Signed"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "ACT I // HTTP 405 READ-ONLY LOWER-LAYER GUARD", placeLabel: "Zero Hidden Business Logic or Dark Patterns in the UI"),
            // Act II (6 scenes)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_05.png", actLabel: "ACT II // 6-STAGE HUMAN AUTHORSHIP PIPELINE", placeLabel: "\"The Machine Assists, People Author, and Only People Sign\""),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_06.png", actLabel: "ACT II // STATIONARY PRE-SIGN DETERMINISTIC READ-BACK", placeLabel: "500ms Tactile Fitts-Law Speedbump Against Reflexive Clicking"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_02.png", actLabel: "ACT II // PHYSICAL-DIGITAL TWIN FRACTURE RECONCILIATION", placeLabel: "Guilt-Free Larder & Timber Stock Re-Zeroing Without Blame"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_14.png", actLabel: "ACT II // ZERO-SURVEILLANCE WEEKEND-DETOUR CAPTURE", placeLabel: "64-Byte AnonymousAppetiteLeaseV50 & Dual-Loop 85/15 Bakery"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_13.png", actLabel: "ACT II // 3,200:1 VARIETY ATTENUATION & ROUND COALESCING", placeLabel: "Bundling 300 Daily Micro-Tasks Into 3 Calm Homestead Rounds"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "ACT II // THREE-LAW HAULING PHYSICS SANITATION", placeLabel: "Never Mixing Compost Return With Fresh Kitchen Delivery"),
            // Act III (7 scenes)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_01.png", actLabel: "ACT III // DUAL-SANDBOX GROUNDED EDGE LLMS", placeLabel: "3-Bit/4-Bit Local Models With <=380 cB Cap & >=80% Heat Recovery"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "ACT III // SPLIT-MODEL PROMPT-INJECTION QUARANTINE", placeLabel: "col-intake-llm Restricted to 128B TypedIntakeSlotFrame by FSM"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "ACT III // 100% LLM-FREE GRACEFUL DEGRADATION", placeLabel: "Shedding AI Assist Below 3,500 bp Battery SoC With Zero Stall"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ACT III // 0-MW BISTABLE E-INK & <30S TERMINAL LOOPS", placeLabel: "Sunlight-Readable Wall Slates Persisting Across Power Cuts"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_09.png", actLabel: "ACT III // WCAG 2.2 AAA & 4 SCREENLESS MODALITIES", placeLabel: "Tactile Brass Toggles, Foot Pedals & ERR_UNMEDIATED_SANCTUARY"),
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_03.png", actLabel: "ACT III // MANDATORY DISSENTER CO-SIGNATURE (STEELMAN)", placeLabel: "Majority Proposals Must Co-Sign the Minority's Best Objection"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ACT III // CHAPTER 8 CODE AUDIT & V_I=1+R_I BALLOT UX", placeLabel: "Two-Bar Civic Floor (1.00) + Craft Arc (<=3.141) E-Ink Ballot"),
            // Act IV (6 scenes)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_04.png", actLabel: "ACT IV // WAVES A & B LENSES: FORGE STUDIO & HEARTH", placeLabel: "Khronos 5-Phase Lifecycle & Washable Kitchen E-Ink Slate"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "ACT IV // WAVES C & D LENSES: SCREENLESS HOMES & KIGUMI", placeLabel: "Zero-Screen Nurseries & Augmented Timber Joinery Templates"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_07.png", actLabel: "ACT IV // WAVE E LENSES: NULL RESULTS & MUSIC PARLOR", placeLabel: "Negative-Result Science Registry & Hardware Mic Kill-Switch"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_08.png", actLabel: "ACT IV // WAVE F LENSES: HIGH-CONTRAST TRIAGE & REFUGE", placeLabel: "Pictographic Multilingual Storm Boards & 0-mW Last-Gasp Maps"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_13.png", actLabel: "ACT IV // THEOREM 14.1: CALM INTERFACE PERMANENCE", placeLabel: "Minimizing Screen Time Per Unit of Human Flourishing"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_05.png", actLabel: "ACT IV // WHEN THE INTERFACE KNOWS HOW TO BE QUIET", placeLabel: "Ten Seconds at the Wall Slate, Fifteen Hours of Real Life")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_10.png", actLabel: "CLOSING SONG // \"FIVE LENSES ON THE PORCH\"", placeLabel: "Latch the Screenless Wooden Door, Pull the Brass Switch"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_13.png", actLabel: "RADIO LAMBDA // NEXT: S02E08 (LAYER 7 MONOGRAPH)", placeLabel: "The Wooden Centering Arch & The Layer 7 Carapace")
        ]
    ),

    // =========================================================================
    // EPISODE 08 — Layer 7 Monograph (The Wooden Centering Arch & Carapace)
    // =========================================================================
    EpisodeSpec(
        num: 8,
        code: "08",
        topBanner: "RADIO LAMBDA S02E08 // LAYER 7: THE WOODEN CENTERING ARCH & CARAPACE",
        title: "The Wooden Centering Arch, The Shim Tax & The Layer 7 Carapace",
        volumeCovered: "Layer 7 Monograph (v3.2): The Layer 7 Carapace & Assimilation Bridge (doc/book_layer7, Ch. 1–14 & 25 Scenario Appendices)",
        songTitle: "Strike the Wooden Wedges (Le Cintre Falls Away)",
        youtubeTitles: [
            "Radio Lambda S02E08: The Wooden Centering Arch (Le Cintre), Shim Tax & Layer 7 Carapace",
            "Building a Post-Capitalist Commons Inside Existing Law: CLT & Subchapter T | S02E08",
            "The Only Layer Designed to Disappear: Zero Fiat Tribute & Striking the Wedges | S02E08"
        ],
        summaryBullets: [
            "Act I (Ch. 1–2) — The Medieval Wooden Centering Arch (Le Cintre), Retiring 'Parasitism' & The VLAN 40 Dual-Membrane: Why good-faith civic integration replaces adversarial metaphors, the Incommensurability Firewall (Zero Exchange Rate between fiat cents and Layer 3 exergy / Layer 5 voice), and the Shim Tax (Hack Tax) ledger.",
            "Act II (Ch. 3–5) — The 3-Tier Hardware Fleet Curve Across the Boundary: Escaping Stage I Scavenged Layer 7 appliances ($20,000 Lot 402 reserve) via Stage II Right-to-Repair RISC-V retrofits to Stage III Native Open-Spec Zero-Stat Liberation and Ecological Replacement Cost (lambda_ERC).",
            "Act III (Ch. 6–10) — The Dual-Chassis Statutory Carapace (US & Brazilian/Lusophone Law), IEEE 1547 Islanding & NAACP v. Alabama Data Non-Existence: Community Land Trusts (CLT / Termo Territorial Coletivo Lei 13.465/17), Subchapter T / Ato Cooperativo (Lei 5.764/71), UUNAA / Art. 5 CF/88, 70–100% Forest/RPPN tax slashes, and the Phi_t = 0 automatic shutoff.",
            "Act IV (Ch. 11–14 & 25 Appendices) — The 3 v5.0 Chaos Suites, Lot 402 Code Audit, Tour of All 25 Scenario Appendices & Striking Out the Wooden Wedges in Scenario Omega."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_13.png", actLabel: "OPENING SONG // \"STRIKE THE WOODEN WEDGES\"", placeLabel: "The Masons Built a Wooden Arch to Lift the Limestone High"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_11.png", actLabel: "RADIO LAMBDA // S02E08: LAYER 7 MONOGRAPH (WITH THEO & MAYA)", placeLabel: "col-adversaryd: The Cooperative Carapace & Assimilation Bridge")
        ],
        dialogueScenes: [
            // Act I (6 scenes)
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_13.png", actLabel: "ACT I // THE MEDIEVAL CENTERING ARCH (LE CINTRE)", placeLabel: "Temporary Timber Falsework Supporting the Rising Stone Vault"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_01.png", actLabel: "ACT I // RETIRING \"PARASITISM\" FOR CIVIC SYMBIOSIS", placeLabel: "Good-Faith Constitutional Integration & Public Utility"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_08.png", actLabel: "ACT I // DUAL-MEMBRANE VLAN 40 DMZ (COL-ADVERSARYD)", placeLabel: "Optical Diode Quarantine Between External Banks & Internal Stack"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_05.png", actLabel: "ACT I // THE ZERO EXCHANGE-RATE INVARIANT", placeLabel: "External Fiat Money Can Never Buy Layer 5 Voice or Layer 3 Merit"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_02.png", actLabel: "ACT I // TRACKING THE \"SHIM TAX\" (HACK TAX)", placeLabel: "Turning Every External Fiat Dependency Into an Engineering Target"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_04.png", actLabel: "ACT I // TIPPING-FEE INVERSION & URBAN UNBUILDING", placeLabel: "Getting Paid by Layer 7 to Salvage Old-Growth Timber & Steel"),
            // Act II (6 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "ACT II // ESCAPING STAGE I DRM APPLIANCE TRIBUTE", placeLabel: "Replacing Potted Epoxy Boards With Open RISC-V Retrofit Kits"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_11.png", actLabel: "ACT II // STAGE III ZERO-STAT HARDWARE LIBERATION", placeLabel: "Modular Aluminum Extrusions, M6/M8 Bolts & 50-Year Lifespans"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_03.png", actLabel: "ACT II // ECOLOGICAL REPLACEMENT COST VS. PLANNED OBSOLESCENCE", placeLabel: "Why Gastronorm GN 1/1 & Euro-Totes Beat Proprietary Gadgets"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_04.png", actLabel: "ACT II // CATERED GPO SOURCING & EXPORT SIPHON", placeLabel: "Exporting High-Craft Surplus to Stock the Strategic Chip Larder"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_04.png", actLabel: "ACT II // OPEN-SOURCE PHARMACOPOEIA & WET-LAB", placeLabel: "Compounding Essential Generics & Botanicals Inside the Carapace"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "ACT II // INTER-NODAL ZERO-DEADHEAD LOGISTICS", placeLabel: "Replacing Commercial Freight With Bioregional E-Trike Relays"),
            // Act III (7 scenes)
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "ACT III // DUAL-CHASSIS COMMUNITY LAND TRUST (CLT / TTC)", placeLabel: "99-Year Ground Lease Decommodifying Shelter Forever"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_01.png", actLabel: "ACT III // 70-100% FOREST & RPPN PROPERTY TAX SLASH", placeLabel: "Statutory Working-Forest Easements & Agroforestry Reserves"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ACT III // SUBCHAPTER T & ATO COOPERATIVO (LEI 5.764/71)", placeLabel: "Why Internal Cooperative Allocation Is Not Taxable Market Sale"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_06.png", actLabel: "ACT III // UUNAA SECTION 6, ART. 5 CF/88 & PNAE MEALS", placeLabel: "Constitutional Freedom of Association & School Food Symbiosis"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_07.png", actLabel: "ACT III // IEEE 1547 / PRODIST <16MS GRID ISLANDING", placeLabel: "Exporting Noon Solar Surplus & Islanding Instantly on Blackout"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_09.png", actLabel: "ACT III // NAACP V. ALABAMA & LGPD DATA NON-EXISTENCE", placeLabel: "3-Second Sanitary/Forest Compliance Bundles With Zero Member Logs"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_12.png", actLabel: "ACT III // THE PHI_T -> 0 AUTO-SHUTOFF EQUATION", placeLabel: "Inverse Stewardship Incentives Designed to Make Layer 7 Obsolete"),
            // Act IV (7 scenes)
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_10.png", actLabel: "ACT IV // THE 3 V5.0 ADVERSARIAL CHAOS SUITES", placeLabel: "Surviving 1,000% Fiat Hyperinflation, Bank Freeze & 180d Siege"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ACT IV // CHAPTER 12 HONEST C++20 CODEBASE AUDIT", placeLabel: "Inspecting src/layer7/ Boundary Sanitization & Hack-Tax Ledger"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_09.png", actLabel: "ACT IV // APPENDICES A-01 TO A-14: CRISIS & CARE SHIELD", placeLabel: "Open-Hearth Storm Solidarity, Safe-Harbor Legal Aid & Refugees"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_11.png", actLabel: "ACT IV // APPENDICES A-15 TO A-24: 100% TAX ENDOWMENT", placeLabel: "Extinguishing Property-Tax Foreclosure Forever via Purpose Trust"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_12.png", actLabel: "ACT IV // APPENDIX A-25 (SCENARIO OMEGA): STRIKING THE WEDGES", placeLabel: "365 Days at $0.00 Tribute, Opening the Breaker & SIGTERM"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ACT IV // THE STONE VAULT STANDS SELF-SUPPORTING", placeLabel: "Le Cintre Falls Away & The Commons Breathes Free"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_15.png", actLabel: "ACT IV // THE PLANETARY LIGHTHOUSE", placeLabel: "Shipping Genesis Seed Kits Across the Watershed Horizon")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_14.png", actLabel: "CLOSING SONG // \"STRIKE THE WOODEN WEDGES\"", placeLabel: "Now Adversary-D Receives SIGTERM & Shuts the Outer Door"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "RADIO LAMBDA // NEXT: S02E09 (MAIN VOLUME CH. 9 & 10)", placeLabel: "The Genesis Protocol & The Bring-Up of The Collective")
        ]
    ),

    // =========================================================================
    // EPISODE 09 — Main Volume (Chapters 9 & 10: Genesis Protocol & Bring-Up)
    // =========================================================================
    EpisodeSpec(
        num: 9,
        code: "09",
        topBanner: "RADIO LAMBDA S02E09 // MAIN VOLUME CH. 9 & 10: GENESIS PROTOCOL & BRING-UP",
        title: "The Genesis Protocol & The Bring-Up of The Collective (Main Volume Chapters 9 & 10)",
        volumeCovered: "Main Volume (v3.2): The Sovereign Stack (doc/book_collective, Chapter 9: The Genesis Protocol & Chapter 10: The Bring-Up of The Collective)",
        songTitle: "Before the First Solar Panel (Returning Home to a World We Built)",
        youtubeTitles: [
            "Radio Lambda S02E09: The Genesis Protocol & Bring-Up of The Collective (Ch. 9 & 10)",
            "From Debt Jubilee & Welcoming Circles to Barn-Raising & Cell Mitosis | S02E09",
            "Why We Pay Off Medical & Student Debt Before Buying Land: Genesis Protocol | S02E09"
        ],
        summaryBullets: [
            "Act I (Ch. 9, Part 1) — Outside-In Institutional Boot, The 3 Vectors of Genesis & The Welcoming Circle: Why 'Character Creation' is a warm tea circle rather than an HR intake quiz, revaluing caregiving at 100% parity with engineering, and the Right to Informality.",
            "Act II (Ch. 9, Part 2) — Phases 2–5: Ablative Debt-Payoff, The Spoons Economy, Turnkey Franchising & Collective Barn-Raising: Why pooled export fiat goes FIRST to extinguishing members' predatory medical/student debts before land acquisition, Dual-Chassis CLT + 99-year lease, and the 0x01 -> 0x02 cutover.",
            "Act III (Ch. 9, Part 3) — Instruments of Protection, Asymmetric Nonviolence & Preventing 'Warrior Drift': Gene Sharp & Erica Chenoweth's nonviolent defense, strict weapon ban, 3-month safety rotation treated like composting, and Mutual Aid as social immunity.",
            "Act IV–VI (Ch. 10) — Macro Bring-Up via the 4 Heritage Pillars of Oasis, The 4 Material Grassroots Roots, The SEC v. Howey Shield, Defeating Cults/Hijack & Peaceful Cellular Mitosis at ~1,500 Dunbar scale."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "OPENING SONG // \"BEFORE THE FIRST SOLAR PANEL\"", placeLabel: "First You Pour a Cup of Tea and Keep Your Neighbors Warm"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_10.png", actLabel: "RADIO LAMBDA // S02E09: MAIN VOLUME CH. 9 & 10 (WITH THEO & MAYA)", placeLabel: "The Genesis Protocol & The Bring-Up of The Collective")
        ],
        dialogueScenes: [
            // Act I (4 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_01.png", actLabel: "ACT I // BOOTING FROM THE OUTSIDE IN", placeLabel: "Layers 7 & 6 + Oasis Rehearsal -> Layers 3-5 -> Layers 1-2 Iron"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_05.png", actLabel: "ACT I // THE 3 VECTORS OF GENESIS & CELLULAR INDEPENDENCE", placeLabel: "Oasis Cohort, Layer 7 Request & Sister-Node Mitosis (No Holding Co)"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "ACT I // THE WELCOMING CIRCLE OVER TEA", placeLabel: "Replacing Punitive HR Intake Exams With the Cadastral Slate"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_01.png", actLabel: "ACT I // THE RIGHT TO INFORMALITY & CARE PARITY", placeLabel: "Unconditional Soup & Honoring Caregiving Equal to Engineering"),
            // Act II (5 scenes)
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_05.png", actLabel: "ACT II // PHASE 2: ABLATIVE DEBT-PAYOFF ENGINE", placeLabel: "Extinguishing Predatory Medical & Student Debt With Zero Indenture"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_05.png", actLabel: "ACT II // PHASE 3: THE SPOONS ECONOMY & CLEAN-SLATE DAY 0", placeLabel: "Decompression Quarantine & Turnkey Open-Source Franchising"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "ACT II // PHASE 4: DUAL-CHASSIS CLT & 99-YEAR GROUND LEASE", placeLabel: "Locking Land Out of Speculation Before the First Nail Is Driven"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_10.png", actLabel: "ACT II // THE COLLECTIVE BARN-RAISING", placeLabel: "48V DC Copper Bus, 4-Stage Thermal Cascade & Kigumi Timber"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_14.png", actLabel: "ACT II // PHASE 5: 0X01 TO 0X02 CUTOVER & PEERING HANDSHAKE", placeLabel: "Switching From Oasis Rehearsal to Live Hardware & Sister Valleys"),
            // Act III (4 scenes)
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_08.png", actLabel: "ACT III // ASYMMETRIC NONVIOLENCE (SHARP & CHENOWETH)", placeLabel: "Why Armed Perimeters Fail & Civic Symbiosis Wins"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_01.png", actLabel: "ACT III // PREVENTING THE \"WARRIOR DRIFT\"", placeLabel: "Strict Weapon Ban, 3-Month Max Rotation & Zero Judicial Power"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_09.png", actLabel: "ACT III // MUTUAL AID AS SOCIAL IMMUNITY", placeLabel: "Charging Neighbors' Phones & Serving Hot Soup in a Regional Blackout"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_09.png", actLabel: "ACT III // \"NOTHING TO SEIZE\" & PROTOCOL OF REFUSAL", placeLabel: "Subpoena-Sterile Architecture & Vicarious Liability Shield"),
            // Act IV (4 scenes)
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_07.png", actLabel: "ACT IV // OASIS PILLAR 1: DWARF FORTRESS COGNITION", placeLabel: "64-Byte Mind, 32-Slot Memory Ring & Peer Clinical Recovery"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_09.png", actLabel: "ACT IV // OASIS PILLAR 2: THE SIMS & MORAL REJECTION", placeLabel: "Founder 01 Dropping the Shovel When Pushed Past Burnout"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_02.png", actLabel: "ACT IV // OASIS PILLAR 3: CITIES SKYLINES & LOT 402", placeLabel: "$20,000 Genesis Reserve & 3-Tier Fleet Progression"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_13.png", actLabel: "ACT IV // OASIS PILLAR 4: RETICULUM & EPSILON=0.001 GUARD", placeLabel: "Asynchronous Bioregional Mesh & Stochastic Boundary Interface"),
            // Act V (4 scenes)
            RawScene(path: "doc/podcast/renders/ep03/scenes/scene_11.png", actLabel: "ACT V // ANTI-EXTRACTIVE PLATFORM CO-OP", placeLabel: "Zero Loot Boxes: 100% of Oasis Revenue Funds Real CLTs & Node 0"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ACT V // THE 4 MATERIAL ROOTS OF GRASSROOTS BRINGUP", placeLabel: "Community Kitchens, Tool Libraries, Rooftop Mesh & Winterization"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_07.png", actLabel: "ACT V // SPEED-OF-LIGHT RADIO BOUNDING & KLIXON CUTOUTS", placeLabel: "Private Local Georeferencing & 8ms 75°C Bimetallic Safety"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_01.png", actLabel: "ACT V // DEFEATING ALL 4 PRONGS OF SEC V. HOWEY CO.", placeLabel: "Zero Speculative Tokens, Soulbound Decaying R_i & Cooperative Labor"),
            // Act VI (5 scenes)
            RawScene(path: "doc/podcast/renders/ep02/scenes/scene_05.png", actLabel: "ACT VI // BRIDGING THE VIRTUAL-TO-PHYSICAL CHASM", placeLabel: "Oasis Crisis Drills & Phased Physical Encampments Before Land Buy"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ACT VI // INOCULATING AGAINST CULTS & DORMANT HIJACK", placeLabel: "V_i(t) = 1 + R_i(t) at the TeX Asymptote & VRF Sortition"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_03.png", actLabel: "ACT VI // 5-TIER RESTORATIVE JUSTICE & RIGHT TO SLOTH", placeLabel: "NVC -> Peer Mediation -> Peace Circles Without Touching Survival"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_04.png", actLabel: "ACT VI // PEACEFUL CELLULAR MITOSIS AT ~1,500 PEOPLE", placeLabel: "Envy-Free Proportional Tool & Seed Partition Into Sister Valleys"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "ACT VI // RETURNING HOME TO A WORLD WE ALREADY BUILT", placeLabel: "Gamers as Servant Facilitators to the Living Neighborhood")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_08.png", actLabel: "CLOSING SONG // \"BEFORE THE FIRST SOLAR PANEL\"", placeLabel: "You're Coming Home to a World We Already Begun"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_13.png", actLabel: "RADIO LAMBDA // NEXT: S02E10 (SEASON 2 GRAND FINALE)", placeLabel: "A Tuesday Morning in the Horizon Commonwealth (Ch. 11)")
        ]
    ),

    // =========================================================================
    // EPISODE 10 — Main Volume (Chapter 11: A Tuesday Morning in the Horizon)
    // =========================================================================
    EpisodeSpec(
        num: 10,
        code: "10",
        topBanner: "RADIO LAMBDA S02E10 (FINALE) // A TUESDAY MORNING IN THE HORIZON COMMONWEALTH",
        title: "A Tuesday Morning in the Horizon Commonwealth: Living in a Mature Collective & The Many Roads There",
        volumeCovered: "Main Volume (v3.2): The Sovereign Stack (doc/book_collective, Chapter 11: A Minimum Viable Society — The 25 Scenarios Across Waves A–F)",
        songTitle: "A Tuesday Morning After the Storm (The Horizon Is a Place We Live)",
        youtubeTitles: [
            "Radio Lambda S02E10 (Finale): A Tuesday Morning in the Horizon Commonwealth (Ch. 11)",
            "What Life Feels Like After Capitalism: Urban Blocks, 50-Drill Suburbs & Mature Nodes | S02E10",
            "From a Toxic Brownfield Foundry to a Mature Stage 3 Collective: 25 Scenarios | S02E10"
        ],
        summaryBullets: [
            "Act I — Minimum Viable Society (MVS) Across 4 Starting Biomes: (1) Dense Urban High-Rise/Storefront, (2) Suburban block replacing 50 lonely garage drills with one Alpha barn & 85/15 Bakery, (3) Toxic Rust-Belt Brownfield running a scrap-induction foundry + sunflower phytomining while trading bronze bearings over BCC for rural food, and (4) Clear-Cut Rural Watershed healing via Keyline swales & Terra Preta.",
            "Act II — Dawn to Late Morning in the Mature Horizon (Zeta, Zero, Gamma, Delta, Omicron, Tau): Waking in a screenless rammed-earth cottage warmed by yesterday's sun and compiler heat, breakfast at the 85/15 Bakery (silently absorbing the Garcia family's weekend mountain detour), and the CO2 ≤ 800 ppm Childcare Pod.",
            "Act III–IV — Midday Craft, Sashiko Mending, TeX Asymptote & Watershed Corridor (Alpha, Kappa, Nu, Epsilon, Beta, Iota, Mu, Eta, Theta, Xi): Debt-free somatic apprenticeship, Stage II → Stage III hardware liberation, 4-year dormant oven drivers under V_i(t)=1+R_i(t), Negative-Result Science parity, Terra Preta kilns, and nail-free Kigumi barn-raising.",
            "Act V–VI — Fragility, Ice Storms, Elder Care & Graduation Day in Scenario Omega (Sigma, Chi, Upsilon, Phi, Psi, Lambda, Pi, Rho, Omega): 20% caregiver lockout to a cedar rest cabin, 90s paramedic sprint, sub-16ms storm islanding, 60GHz camera-free elder safety, Subchapter T shields, and striking the wooden centering arch."
        ],
        introScenes: [
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_16.png", actLabel: "OPENING SONG // \"A TUESDAY MORNING AFTER THE STORM\"", placeLabel: "The Horizon Isn't Far Away — It's the Village Where We Move"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_07.png", actLabel: "RADIO LAMBDA // S02E10: SEASON 2 GRAND FINALE (WITH THEO & MAYA)", placeLabel: "Chapter 11: Living the 25 Scenarios From Seed to Horizon")
        ],
        dialogueScenes: [
            // Act I (5 scenes)
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_12.png", actLabel: "ACT I // ROAD 1: THE DENSE URBAN HIGH-RISE & STOREFRONT", placeLabel: "Basement Pantry, Scenario Epsilon Third Place & Rural BCC Food Link"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_06.png", actLabel: "ACT I // ROAD 2: THE SUBURBAN BLOCK OF 50 LONELY DRILLS", placeLabel: "Pulling Down Backyard Fences for One Alpha Barn & 85/15 Bakery"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_06.png", actLabel: "ACT I // ROAD 3: THE TOXIC RUST-BELT BROWNFIELD FOUNDRY", placeLabel: "15 kW Scrap Induction Foundry + Sunflower Heavy-Metal Phytomining"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_03.png", actLabel: "ACT I // ROAD 4: THE DAMAGED RURAL WATERSHED", placeLabel: "Keyline Subsoil Swales, Bio-Acoustic Rest & Terra Preta Biochar"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_13.png", actLabel: "ACT I // POLYCENTRIC BIOREGIONAL FEDERATION (ZERO-SUM BCC)", placeLabel: "Trading Urban Bronze Bearings & RISC-V Boards for Valley Grain"),
            // Act II (4 scenes)
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_12.png", actLabel: "ACT II // 06:30 AM: SCREENLESS RAMMED-EARTH COTTAGE (ZETA)", placeLabel: "Warmed by Yesterday's 2 PM Sun & Scenario Zero Compiler Heat"),
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_04.png", actLabel: "ACT II // 07:30 AM: THE 85/15 DUAL-LOOP BAKERY (GAMMA)", placeLabel: "Warm Sourdough & The Garcia Family's Silent Weekend-Detour Lease"),
            RawScene(path: "doc/podcast/renders/ep06/scenes/scene_01.png", actLabel: "ACT II // 08:30 AM: SCREENLESS CEDAR CHILDCARE POD (DELTA)", placeLabel: "CO2 < 800 ppm ERV Dampers & Unconditional 90-Day Postpartum Care"),
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_07.png", actLabel: "ACT II // CHOSEN KIN & <4CM WOODEN FOB VOUCHING (OMICRON/TAU)", placeLabel: "Warm Tea Table & Zero-Smartphone Walk-In Dignity"),
            // Act III (4 scenes)
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_06.png", actLabel: "ACT III // 10:00 AM: FABRICATION COMMONS & APPRENTICESHIP", placeLabel: "\"The Wood Will Tell You\" (Scenario Alpha & Debt-Free Kappa)"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_10.png", actLabel: "ACT III // STAGE II RETROFITS TO STAGE III OPEN-SPEC", placeLabel: "STM32H7 Mixer Retrofits on the Road to Zero-Stat Liberation"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_08.png", actLabel: "ACT III // VISIBLE INDIGO SASHIKO MENDING (SCENARIO NU)", placeLabel: "<=15% Virgin Exergy & >=95% Circular Textile Routing"),
            RawScene(path: "doc/podcast/renders/oasis/scenes/scene_15.png", actLabel: "ACT III // CARRIAGE HOUSE & THE 4-YEAR DORMANT OVEN DRIVER", placeLabel: "Resting at the TeX Asymptote Under V_i(t) = 1 + R_i(t)"),
            // Act IV (4 scenes)
            RawScene(path: "doc/podcast/renders/ep05/scenes/scene_11.png", actLabel: "ACT IV // 01:30 PM: THE 5-ARTERY ELECTRIC SHUTTLE (BETA)", placeLabel: "Zero Surge Timers & Multi-Hop HTLC Lumber/Medicine Clearing"),
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_05.png", actLabel: "ACT IV // NEGATIVE-RESULT SCIENCE PARITY (SCENARIO IOTA)", placeLabel: "How a Failed July Biochar Trial Earned Equal Fame & Saved 20 Valleys"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_02.png", actLabel: "ACT IV // FLAME-CAP TERRA PRETA KILNS & 8-YEAR COPPICE (MU/ETA)", placeLabel: "Locking Living Soil on the Prohibited Export Register"),
            RawScene(path: "doc/podcast/renders/ep07/scenes/scene_10.png", actLabel: "ACT IV // 50-NEIGHBOR NAIL-FREE KIGUMI BARN-RAISING (XI)", placeLabel: "Driving Seasoned Oak Pegs Into LiDAR-Verified (<3mm) Rafters"),
            // Act V (5 scenes)
            RawScene(path: "doc/podcast/renders/ep04/scenes/scene_15.png", actLabel: "ACT V // \"CARE FOR THE CARETAKERS\" 20% CAP (SCENARIO SIGMA)", placeLabel: "72-Hour Sister-Valley Cedar Sauna Rest With Frozen R_i Decay"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_01.png", actLabel: "ACT V // 90-SECOND PARAMEDIC SPRINT & $0 MEDICAL DEBT (CHI)", placeLabel: "<200ms BBS+ Wristband Contraindication Check & Open-Insulin Lab"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_08.png", actLabel: "ACT V // <16MS ICE-STORM ISLANDING & SNOWSHOE STEW (UPSILON)", placeLabel: "5-Tier Load Shedding Keeping Hearths & Neighbor Shelters Warm"),
            RawScene(path: "doc/podcast/renders/ep09/scenes/scene_11.png", actLabel: "ACT V // GRANDFATHER SHELLING BEANS IN SCENARIO PHI", placeLabel: "Zero Cameras, 60GHz Fall Radar & Four 20-Min Neighbor Visits"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_01.png", actLabel: "ACT V // CORK-LINED PEACE HEARTH & <500MS SAFE EXIT (PSI)", placeLabel: "Mint Tea & Saturday Irrigation Repair vs. Instant Abuse Bypass"),
            // Act VI (4 scenes)
            RawScene(path: "doc/podcast/renders/ep08/scenes/scene_07.png", actLabel: "ACT VI // 08:00 PM: BLUEGRASS & STRING LIGHTS ON THE PLAZA", placeLabel: "Amber Centibel Lamp Behind the Drums & Zero Recording Buffers"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_09.png", actLabel: "ACT VI // STAGE 2 W-2 GUILD SHIELD & SUBPOENA STERILITY (PI/RHO)", placeLabel: "Subchapter T Payroll Bridge & NAACP v. Alabama Immunity"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_12.png", actLabel: "ACT VI // GRADUATION DAY IN SCENARIO OMEGA", placeLabel: "365 Days at $0.00 Tribute, 400A Breaker Clunk & SIGTERM"),
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_15.png", actLabel: "ACT VI // 10GBPS GREEN LASER ACROSS THE RIDGE", placeLabel: "The Centering Arch Falls Away & The Horizon Is Our Home")
        ],
        outroScenes: [
            RawScene(path: "doc/podcast/renders/ep10/scenes/scene_13.png", actLabel: "CLOSING SONG // \"A TUESDAY MORNING AFTER THE STORM\"", placeLabel: "Zero Dollars in the Bank Account, Dark Fiber on the Hill"),
            RawScene(path: "doc/podcast/renders/ep01/scenes/scene_14.png", actLabel: "RADIO LAMBDA // SEASON 2 COMPLETE (THANK YOU FOR LISTENING)", placeLabel: "Come Sit Beside the Hearth Tonight — The World Is Breathing Still")
        ]
    )
]

func formatHMS(_ sec: Double) -> String {
    let total = Int(round(sec))
    let h = total / 3600
    let m = (total % 3600) / 60
    let s = total % 60
    return String(format: "%02d:%02d:%02d", h, m, s)
}

func buildStitchedAudioM4A(musicPath: String, dialoguePath: String, outAudioPath: String) async throws -> (introDur: Double, dialogueDur: Double, outroDur: Double, totalDur: Double) {
    try? FileManager.default.removeItem(atPath: outAudioPath)

    let sampleRate: Double = 44100.0
    let channels: Int = 2
    let bytesPerFrame = channels * 2

    let pcmReadSettings: [String: Any] = [
        AVFormatIDKey: kAudioFormatLinearPCM,
        AVSampleRateKey: sampleRate,
        AVNumberOfChannelsKey: channels,
        AVLinearPCMBitDepthKey: 16,
        AVLinearPCMIsFloatKey: false,
        AVLinearPCMIsBigEndianKey: false,
        AVLinearPCMIsNonInterleaved: false
    ]

    let aacWriteSettings: [String: Any] = [
        AVFormatIDKey: kAudioFormatMPEG4AAC,
        AVSampleRateKey: sampleRate,
        AVNumberOfChannelsKey: channels,
        AVEncoderBitRateKey: 160_000
    ]

    let writer = try AVAssetWriter(outputURL: URL(fileURLWithPath: outAudioPath), fileType: .m4a)
    let writerInput = AVAssetWriterInput(mediaType: .audio, outputSettings: aacWriteSettings)
    writerInput.expectsMediaDataInRealTime = false
    writer.add(writerInput)
    writer.startWriting()
    writer.startSession(atSourceTime: .zero)

    var asbd = AudioStreamBasicDescription(
        mSampleRate: sampleRate,
        mFormatID: kAudioFormatLinearPCM,
        mFormatFlags: kLinearPCMFormatFlagIsSignedInteger | kLinearPCMFormatFlagIsPacked,
        mBytesPerPacket: UInt32(bytesPerFrame),
        mFramesPerPacket: 1,
        mBytesPerFrame: UInt32(bytesPerFrame),
        mChannelsPerFrame: UInt32(channels),
        mBitsPerChannel: 16,
        mReserved: 0
    )
    var formatDesc: CMAudioFormatDescription?
    CMAudioFormatDescriptionCreate(
        allocator: kCFAllocatorDefault,
        asbd: &asbd,
        layoutSize: 0,
        layout: nil,
        magicCookieSize: 0,
        magicCookie: nil,
        extensions: nil,
        formatDescriptionOut: &formatDesc
    )

    var totalFramesWritten: Int64 = 0
    var segDurations: [Double] = []

    let segments = [musicPath, dialoguePath, musicPath]
    for segPath in segments {
        let asset = AVURLAsset(url: URL(fileURLWithPath: segPath))
        let track = try await asset.loadTracks(withMediaType: .audio).first!
        let reader = try AVAssetReader(asset: asset)
        let output = AVAssetReaderTrackOutput(track: track, outputSettings: pcmReadSettings)
        output.alwaysCopiesSampleData = false
        reader.add(output)
        reader.startReading()

        var segFrames: Int64 = 0
        while let sb = output.copyNextSampleBuffer() {
            let numSamples = CMSampleBufferGetNumSamples(sb)
            if numSamples == 0 { continue }
            guard let block = CMSampleBufferGetDataBuffer(sb) else { continue }

            var timing = CMSampleTimingInfo(
                duration: CMTime(value: 1, timescale: Int32(sampleRate)),
                presentationTimeStamp: CMTime(value: totalFramesWritten, timescale: Int32(sampleRate)),
                decodeTimeStamp: .invalid
            )
            var retimedSB: CMSampleBuffer?
            CMSampleBufferCreate(
                allocator: kCFAllocatorDefault,
                dataBuffer: block,
                dataReady: true,
                makeDataReadyCallback: nil,
                refcon: nil,
                formatDescription: formatDesc,
                sampleCount: numSamples,
                sampleTimingEntryCount: 1,
                sampleTimingArray: &timing,
                sampleSizeEntryCount: 0,
                sampleSizeArray: nil,
                sampleBufferOut: &retimedSB
            )

            if let validSB = retimedSB {
                while !writerInput.isReadyForMoreMediaData {
                    Thread.sleep(forTimeInterval: 0.001)
                }
                writerInput.append(validSB)
                totalFramesWritten += Int64(numSamples)
                segFrames += Int64(numSamples)
            }
        }
        segDurations.append(Double(segFrames) / sampleRate)
    }

    writerInput.markAsFinished()
    await writer.finishWriting()
    let totalDur = Double(totalFramesWritten) / sampleRate
    return (segDurations[0], segDurations[1], segDurations[2], totalDur)
}

func buildTimedScenes(ep: EpisodeSpec, introDur: Double, dialogueDur: Double, outroDur: Double, totalDur: Double) -> [TimedScene] {
    var result: [TimedScene] = []

    // 1. Intro scenes spanning [0, introDur]
    let introStep = introDur / Double(ep.introScenes.count)
    for (i, s) in ep.introScenes.enumerated() {
        let st = Double(i) * introStep
        let en = (i == ep.introScenes.count - 1) ? introDur : (Double(i + 1) * introStep)
        result.append(TimedScene(path: s.path, startSec: st, endSec: en, actLabel: s.actLabel, placeLabel: s.placeLabel))
    }

    // 2. Dialogue scenes spanning [introDur, introDur + dialogueDur]
    let diagStep = dialogueDur / Double(ep.dialogueScenes.count)
    let diagEnd = introDur + dialogueDur
    for (i, s) in ep.dialogueScenes.enumerated() {
        let st = introDur + Double(i) * diagStep
        let en = (i == ep.dialogueScenes.count - 1) ? diagEnd : (introDur + Double(i + 1) * diagStep)
        result.append(TimedScene(path: s.path, startSec: st, endSec: en, actLabel: s.actLabel, placeLabel: s.placeLabel))
    }

    // 3. Outro scenes spanning [introDur + dialogueDur, totalDur]
    let outroStep = outroDur / Double(ep.outroScenes.count)
    for (i, s) in ep.outroScenes.enumerated() {
        let st = diagEnd + Double(i) * outroStep
        let en = (i == ep.outroScenes.count - 1) ? (totalDur + 5.0) : (diagEnd + Double(i + 1) * outroStep)
        result.append(TimedScene(path: s.path, startSec: st, endSec: en, actLabel: s.actLabel, placeLabel: s.placeLabel))
    }

    return result
}

func sanitizeForYouTube(_ input: String) -> String {
    var s = input
    s = s.replacingOccurrences(of: "<->", with: "↔")
    s = s.replacingOccurrences(of: "->", with: "→")
    s = s.replacingOccurrences(of: "<=", with: "≤")
    s = s.replacingOccurrences(of: ">=", with: "≥")
    s = s.replacingOccurrences(of: "<<", with: "≪")
    s = s.replacingOccurrences(of: ">>", with: "≫")
    s = s.replacingOccurrences(of: "< ", with: "under ")
    s = s.replacingOccurrences(of: "> ", with: "over ")
    s = s.replacingOccurrences(of: "<", with: "under ")
    s = s.replacingOccurrences(of: ">", with: "over ")
    return s
}

func writeEpisodeMetadata(ep: EpisodeSpec, timedScenes: [TimedScene], introDur: Double, dialogueDur: Double, outroDur: Double, totalDur: Double) throws {
    let metaPath = "doc/podcast/season2/episodes/ep\(ep.code)_youtube_metadata.md"
    let cleanEpisodeTitle = sanitizeForYouTube(ep.title)
    let cleanSongTitle = sanitizeForYouTube(ep.songTitle)
    let cleanVolume = sanitizeForYouTube(ep.volumeCovered)

    var lines: [String] = []
    lines.append("# YouTube Metadata — Radio Lambda Season 2, Episode \(ep.code): \(cleanEpisodeTitle)")
    lines.append("")
    lines.append("## Video & Audio Composition")
    lines.append("- **Video File:** `doc/podcast/season2/episodes/\(ep.code).episode_youtube.mp4` (`1920x1080` Full HD, H.264 + `44.1 kHz` Stereo AAC)")
    lines.append("- **Opening Song (`00:00:00` – `\(formatHMS(introDur))`):** `doc/podcast/season2/episodes/\(ep.code).music.m4a` (*\"\(cleanSongTitle)\"*)")
    lines.append("- **Episode Dialogue (`\(formatHMS(introDur))` – `\(formatHMS(introDur + dialogueDur))`):** `doc/podcast/season2/episodes/\(ep.code).m4a` (Hosts **Theo** & **Maya**)")
    lines.append("- **Closing Song (`\(formatHMS(introDur + dialogueDur))` – `\(formatHMS(totalDur))`):** `doc/podcast/season2/episodes/\(ep.code).music.m4a` (*\"\(cleanSongTitle)\"*)")
    lines.append("- **Total Runtime:** `\(formatHMS(totalDur))` (`\(String(format: "%.2f", totalDur / 60.0))` minutes across `\(timedScenes.count)` concept scenes)")
    lines.append("")
    lines.append("---")
    lines.append("")
    lines.append("## Suggested YouTube Title Options (Max 100 Characters, Zero Angle Brackets)")
    for (i, rawTitle) in ep.youtubeTitles.enumerated() {
        let t = sanitizeForYouTube(rawTitle)
        if t.count > 100 || t.contains("<") || t.contains(">") {
            fatalError("YouTube title violation on Ep \(ep.code): '\(t)' (\(t.count) chars)")
        }
        lines.append("\(i + 1). **\(t)** (`\(t.count)` chars)")
    }
    lines.append("")
    lines.append("---")
    lines.append("")

    var descLines: [String] = []
    descLines.append("Welcome to Season 2, Episode \(ep.code) of Radio Lambda: Dispatches from the Sovereign Stack — \"\(cleanEpisodeTitle).\"")
    descLines.append("")
    descLines.append("In this long-form deep dive, hosts Theo (The Grounded Neighbor & Pragmatic Skeptic) and Maya (The Systems Steward, Luthier & Storyteller) unpack \(cleanVolume), bookended by the original episode theme song \"\(cleanSongTitle).\"")
    descLines.append("")
    descLines.append("🏛️ KEY ARCHITECTURAL & NARRATIVE PILLARS COVERED:")
    for b in ep.summaryBullets {
        descLines.append("• \(sanitizeForYouTube(b))")
    }
    descLines.append("")
    descLines.append("⏱️ CHAPTER TIMESTAMPS:")
    for ts in timedScenes {
        let actClean = sanitizeForYouTube(ts.actLabel)
        let placeClean = sanitizeForYouTube(ts.placeLabel)
        let shortAct = actClean
            .replacingOccurrences(of: "OPENING SONG // ", with: "Opening Song: ")
            .replacingOccurrences(of: "CLOSING SONG // ", with: "Closing Song: ")
            .replacingOccurrences(of: "RADIO LAMBDA // ", with: "")
        if let range = shortAct.range(of: " // ") {
            let prefix = String(shortAct[..<range.lowerBound])
                .replacingOccurrences(of: "PART ", with: "Pt ")
                .replacingOccurrences(of: "ACT ", with: "Act ")
            descLines.append("\(formatHMS(ts.startSec)) - \(prefix): \(placeClean)")
        } else {
            descLines.append("\(formatHMS(ts.startSec)) - \(shortAct) — \(placeClean)")
        }
    }
    descLines.append("")
    descLines.append("🔗 EXPLORE THE SOVEREIGN STACK & SEASON 2 SOURCE PACKS:")
    descLines.append("• Episode \(ep.code) Narrative Source Pack: doc/podcast/season2/episodes/\(ep.code).source.pack.md")
    descLines.append("• Season 2 Production Bible & Song Catalog: doc/podcast/season2/README.md")

    let descBody = descLines.joined(separator: "\n")
    if descBody.count > 5000 || descBody.contains("<") || descBody.contains(">") {
        fatalError("YouTube description violation on Ep \(ep.code): \(descBody.count) chars")
    }

    lines.append("## YouTube Description (Copy & Paste — `\(descBody.count)` / `5000` chars, Zero Angle Brackets)")
    lines.append("")
    lines.append("```text")
    lines.append(descBody)
    lines.append("```")
    lines.append("")

    let content = lines.joined(separator: "\n")
    try content.write(toFile: metaPath, atomically: true, encoding: .utf8)
    print("Wrote metadata: \(metaPath) (desc: \(descBody.count)/5000 chars, max title: \(ep.youtubeTitles.map { sanitizeForYouTube($0).count }.max() ?? 0)/100 chars)")
}

let width = 1920
let height = 1080
let fps: Int32 = 8
let crossfadeSec: Double = 5.0
let colorSpace = CGColorSpaceCreateDeviceRGB()
let bitmapInfo = CGImageAlphaInfo.premultipliedFirst.rawValue | CGBitmapInfo.byteOrder32Little.rawValue

var imageCache: [String: CGImage] = [:]

func loadNormalizedCGImage(_ path: String) -> CGImage {
    if let cached = imageCache[path] {
        return cached
    }
    guard let nsImg = NSImage(contentsOfFile: path),
          let srcCG = nsImg.cgImage(forProposedRect: nil, context: nil, hints: nil) else {
        fatalError("Failed to load image at \(path)")
    }
    guard let ctx = CGContext(
        data: nil,
        width: width,
        height: height,
        bitsPerComponent: 8,
        bytesPerRow: width * 4,
        space: colorSpace,
        bitmapInfo: bitmapInfo
    ) else {
        fatalError("Cannot create normalize CGContext")
    }
    ctx.interpolationQuality = .high
    let scaleX = CGFloat(width) / CGFloat(srcCG.width)
    let scaleY = CGFloat(height) / CGFloat(srcCG.height)
    let scale = max(scaleX, scaleY)
    let drawW = CGFloat(srcCG.width) * scale
    let drawH = CGFloat(srcCG.height) * scale
    let dx = (CGFloat(width) - drawW) * 0.5
    let dy = (CGFloat(height) - drawH) * 0.5
    ctx.draw(srcCG, in: CGRect(x: dx, y: dy, width: drawW, height: drawH))
    let img = ctx.makeImage()!
    imageCache[path] = img
    return img
}

func makeHudCGImage(topBanner: String, actLabel: String, placeLabel: String) -> CGImage {
    guard let ctx = CGContext(
        data: nil,
        width: width,
        height: height,
        bitsPerComponent: 8,
        bytesPerRow: width * 4,
        space: colorSpace,
        bitmapInfo: bitmapInfo
    ) else {
        fatalError("Cannot create HUD CGContext")
    }

    let boxRect = CGRect(x: 48, y: 42, width: 920, height: 86)
    let boxPath = CGPath(roundedRect: boxRect, cornerWidth: 8, cornerHeight: 8, transform: nil)
    ctx.setFillColor(CGColor(red: 0.06, green: 0.08, blue: 0.10, alpha: 0.62))
    ctx.addPath(boxPath)
    ctx.fillPath()

    ctx.setStrokeColor(CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.45))
    ctx.setLineWidth(1.5)
    ctx.addPath(boxPath)
    ctx.strokePath()

    let pillRect = CGRect(x: 48, y: height - 66, width: 780, height: 34)
    let pillPath = CGPath(roundedRect: pillRect, cornerWidth: 6, cornerHeight: 6, transform: nil)
    ctx.setFillColor(CGColor(red: 0.06, green: 0.08, blue: 0.10, alpha: 0.55))
    ctx.addPath(pillPath)
    ctx.fillPath()

    func drawText(_ text: String, font: CTFont, color: CGColor, x: CGFloat, y: CGFloat) {
        let attrs: [NSAttributedString.Key: Any] = [
            NSAttributedString.Key(kCTFontAttributeName as String): font,
            NSAttributedString.Key(kCTForegroundColorAttributeName as String): color
        ]
        let attrStr = NSAttributedString(string: text, attributes: attrs)
        let line = CTLineCreateWithAttributedString(attrStr)
        ctx.textPosition = CGPoint(x: x, y: y)
        CTLineDraw(line, ctx)
    }

    let fontTop = CTFontCreateWithName("Courier-Bold" as CFString, 15, nil)
    let fontAct = CTFontCreateWithName("Courier-Bold" as CFString, 16, nil)
    let fontPlace = CTFontCreateWithName("Helvetica-Bold" as CFString, 22, nil)

    let gold = CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.95)
    let green = CGColor(red: 0.48, green: 0.82, blue: 0.42, alpha: 0.95)
    let white = CGColor(red: 0.95, green: 0.96, blue: 0.98, alpha: 0.96)

    drawText(topBanner, font: fontTop, color: gold, x: 64, y: CGFloat(height - 54))
    drawText(actLabel, font: fontAct, color: green, x: 68, y: 96)
    drawText(placeLabel, font: fontPlace, color: white, x: 68, y: 62)

    return ctx.makeImage()!
}

func renderEpisodeVideo(ep: EpisodeSpec, stitchedAudioPath: String, timedScenes: [TimedScene]) async throws {
    let finalOutPath = "doc/podcast/season2/episodes/\(ep.code).episode_youtube.mp4"
    let tempVideoPath = "/tmp/s2_ep\(ep.code)_silent_video.mp4"

    try? FileManager.default.removeItem(atPath: tempVideoPath)
    try? FileManager.default.removeItem(atPath: finalOutPath)

    let audioURL = URL(fileURLWithPath: stitchedAudioPath)
    let audioAsset = AVURLAsset(url: audioURL)
    let durationCM = try await audioAsset.load(.duration)
    let durationSec = CMTimeGetSeconds(durationCM)

    let cgScenes = timedScenes.map { loadNormalizedCGImage($0.path) }
    let hudScenes = timedScenes.map { makeHudCGImage(topBanner: ep.topBanner, actLabel: $0.actLabel, placeLabel: $0.placeLabel) }

    let writer = try AVAssetWriter(outputURL: URL(fileURLWithPath: tempVideoPath), fileType: .mp4)
    let videoSettings: [String: Any] = [
        AVVideoCodecKey: AVVideoCodecType.h264,
        AVVideoWidthKey: width,
        AVVideoHeightKey: height,
        AVVideoCompressionPropertiesKey: [
            AVVideoAverageBitRateKey: 1_800_000,
            AVVideoMaxKeyFrameIntervalKey: 16,
            AVVideoProfileLevelKey: AVVideoProfileLevelH264HighAutoLevel
        ]
    ]
    let writerInput = AVAssetWriterInput(mediaType: .video, outputSettings: videoSettings)
    writerInput.expectsMediaDataInRealTime = false

    let pixelBufferAttrs: [String: Any] = [
        kCVPixelBufferPixelFormatTypeKey as String: Int(kCVPixelFormatType_32BGRA),
        kCVPixelBufferWidthKey as String: width,
        kCVPixelBufferHeightKey as String: height,
        kCVPixelBufferCGImageCompatibilityKey as String: true,
        kCVPixelBufferCGBitmapContextCompatibilityKey as String: true
    ]
    let adaptor = AVAssetWriterInputPixelBufferAdaptor(
        assetWriterInput: writerInput,
        sourcePixelBufferAttributes: pixelBufferAttrs
    )

    writer.add(writerInput)
    writer.startWriting()
    writer.startSession(atSourceTime: .zero)

    let totalFrames = Int(ceil(durationSec * Double(fps)))
    print(String(format: "[Ep %@] Rendering %d frames at %d fps (%.2f min)...", ep.code, totalFrames, fps, durationSec / 60.0))

    func drawSceneKenBurns(_ ctx: CGContext, img: CGImage, index: Int, progress: Double, alpha: CGFloat) {
        let p = CGFloat(max(0.0, min(1.0, progress)))
        let zoomIn = (index % 2 == 0)
        let scale: CGFloat = zoomIn ? (1.02 + 0.08 * p) : (1.10 - 0.08 * p)
        let panDir: CGFloat = (index % 3 == 0) ? 1.0 : ((index % 3 == 1) ? -1.0 : 0.4)
        let maxPanX = CGFloat(width) * 0.025
        let maxPanY = CGFloat(height) * 0.015
        let offsetX = panDir * maxPanX * (p - 0.5)
        let offsetY = -panDir * maxPanY * (p - 0.5)

        let drawW = CGFloat(width) * scale
        let drawH = CGFloat(height) * scale
        let x = (CGFloat(width) - drawW) * 0.5 + offsetX
        let y = (CGFloat(height) - drawH) * 0.5 + offsetY

        ctx.saveGState()
        if alpha < 0.999 {
            ctx.setAlpha(alpha)
        }
        ctx.interpolationQuality = .low
        ctx.draw(img, in: CGRect(x: x, y: y, width: drawW, height: drawH))
        ctx.restoreGState()
    }

    for frameIdx in 0..<totalFrames {
        while !writerInput.isReadyForMoreMediaData {
            Thread.sleep(forTimeInterval: 0.002)
        }

        autoreleasepool {
            let t = Double(frameIdx) / Double(fps)
            var curIdx = timedScenes.count - 1
            for (i, s) in timedScenes.enumerated() {
                if t >= s.startSec && t < s.endSec {
                    curIdx = i
                    break
                }
            }
            let curScene = timedScenes[curIdx]
            let effectiveEnd = min(curScene.endSec, durationSec)
            let segDuration = max(1.0, effectiveEnd - curScene.startSec)
            let sceneLocalT = max(0.0, t - curScene.startSec)
            let prog = sceneLocalT / segDuration

            var pixelBufferOut: CVPixelBuffer?
            CVPixelBufferPoolCreatePixelBuffer(nil, adaptor.pixelBufferPool!, &pixelBufferOut)
            guard let pixelBuffer = pixelBufferOut else { return }

            CVPixelBufferLockBaseAddress(pixelBuffer, [])
            let baseAddr = CVPixelBufferGetBaseAddress(pixelBuffer)!
            let bytesPerRow = CVPixelBufferGetBytesPerRow(pixelBuffer)

            let ctx = CGContext(
                data: baseAddr,
                width: width,
                height: height,
                bitsPerComponent: 8,
                bytesPerRow: bytesPerRow,
                space: colorSpace,
                bitmapInfo: bitmapInfo
            )!

            drawSceneKenBurns(ctx, img: cgScenes[curIdx], index: curIdx, progress: prog, alpha: 1.0)

            if curIdx + 1 < timedScenes.count && (segDuration - sceneLocalT) < crossfadeSec {
                let fadeAlpha = CGFloat((crossfadeSec - (segDuration - sceneLocalT)) / crossfadeSec)
                drawSceneKenBurns(ctx, img: cgScenes[curIdx + 1], index: curIdx + 1, progress: 0.0, alpha: fadeAlpha)
            }

            ctx.interpolationQuality = .none
            ctx.draw(hudScenes[curIdx], in: CGRect(x: 0, y: 0, width: width, height: height))

            let totalProg = CGFloat(t / durationSec)
            ctx.setFillColor(CGColor(red: 1.0, green: 1.0, blue: 1.0, alpha: 0.18))
            ctx.fill(CGRect(x: 0, y: 0, width: CGFloat(width), height: 6))
            ctx.setFillColor(CGColor(red: 0.96, green: 0.77, blue: 0.19, alpha: 0.92))
            ctx.fill(CGRect(x: 0, y: 0, width: CGFloat(width) * totalProg, height: 6))

            CVPixelBufferUnlockBaseAddress(pixelBuffer, [])

            let pts = CMTime(value: CMTimeValue(frameIdx), timescale: fps)
            adaptor.append(pixelBuffer, withPresentationTime: pts)
        }

        if frameIdx % 4800 == 0 && frameIdx > 0 {
            let pct = Int((Double(frameIdx) / Double(totalFrames)) * 100.0)
            print("[Ep \(ep.code)] Progress: \(pct)% (\(frameIdx)/\(totalFrames) frames)")
        }
    }

    writerInput.markAsFinished()
    await writer.finishWriting()
    print("[Ep \(ep.code)] Silent video rendered. Muxing stitched stereo AAC audio...")

    let composition = AVMutableComposition()
    let videoAsset = AVURLAsset(url: URL(fileURLWithPath: tempVideoPath))

    let compVideoTrack = composition.addMutableTrack(withMediaType: .video, preferredTrackID: kCMPersistentTrackID_Invalid)!
    let srcVideoTrack = try await videoAsset.loadTracks(withMediaType: .video).first!
    try compVideoTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcVideoTrack, at: .zero)

    let compAudioTrack = composition.addMutableTrack(withMediaType: .audio, preferredTrackID: kCMPersistentTrackID_Invalid)!
    let srcAudioTrack = try await audioAsset.loadTracks(withMediaType: .audio).first!
    try compAudioTrack.insertTimeRange(CMTimeRange(start: .zero, duration: durationCM), of: srcAudioTrack, at: .zero)

    let exporter = AVAssetExportSession(asset: composition, presetName: AVAssetExportPresetPassthrough)!
    exporter.outputURL = URL(fileURLWithPath: finalOutPath)
    exporter.outputFileType = .mp4
    await exporter.export()

    try? FileManager.default.removeItem(atPath: tempVideoPath)
    print("[Ep \(ep.code)] SUCCESS: Created \(finalOutPath)")
}

let semaphore = DispatchSemaphore(value: 0)

Task {
    do {
        let args = CommandLine.arguments
        let prepOnly = args.contains("--prep-only")
        let renderOnly = args.contains("--render-only")
        let metaOnly = args.contains("--meta-only")
        var startEp = 1
        var endEp = 10

        let numericArgs = args.dropFirst().compactMap { Int($0) }
        if numericArgs.count == 1 {
            startEp = numericArgs[0]
            endEp = numericArgs[0]
        } else if numericArgs.count >= 2 {
            startEp = numericArgs[0]
            endEp = numericArgs[1]
        }

        for ep in allEpisodes where ep.num >= startEp && ep.num <= endEp {
            let musicPath = "doc/podcast/season2/episodes/\(ep.code).music.m4a"
            let dialoguePath = "doc/podcast/season2/episodes/\(ep.code).m4a"
            let stitchedAudioPath = "/tmp/s2_ep\(ep.code)_stitched.m4a"

            var introDur: Double = 0
            var dialogueDur: Double = 0
            var outroDur: Double = 0
            var totalDur: Double = 0

            if metaOnly {
                let mAsset = AVURLAsset(url: URL(fileURLWithPath: musicPath))
                let dAsset = AVURLAsset(url: URL(fileURLWithPath: dialoguePath))
                introDur = CMTimeGetSeconds(try await mAsset.load(.duration))
                dialogueDur = CMTimeGetSeconds(try await dAsset.load(.duration))
                outroDur = introDur
                totalDur = introDur + dialogueDur + outroDur
            } else if renderOnly && FileManager.default.fileExists(atPath: stitchedAudioPath) {
                let mAsset = AVURLAsset(url: URL(fileURLWithPath: musicPath))
                let dAsset = AVURLAsset(url: URL(fileURLWithPath: dialoguePath))
                let sAsset = AVURLAsset(url: URL(fileURLWithPath: stitchedAudioPath))
                introDur = CMTimeGetSeconds(try await mAsset.load(.duration))
                dialogueDur = CMTimeGetSeconds(try await dAsset.load(.duration))
                totalDur = CMTimeGetSeconds(try await sAsset.load(.duration))
                outroDur = max(1.0, totalDur - introDur - dialogueDur)
            } else {
                print("[Ep \(ep.code)] Stitching Intro (\(musicPath)) + Dialogue (\(dialoguePath)) + Outro...")
                let stitched = try await buildStitchedAudioM4A(musicPath: musicPath, dialoguePath: dialoguePath, outAudioPath: stitchedAudioPath)
                introDur = stitched.introDur
                dialogueDur = stitched.dialogueDur
                outroDur = stitched.outroDur
                totalDur = stitched.totalDur
                print(String(format: "[Ep %@] Stitched audio ready: intro=%.2fs, dialogue=%.2fs, outro=%.2fs, total=%.2fs (%.2f min)", ep.code, introDur, dialogueDur, outroDur, totalDur, totalDur / 60.0))
            }

            let timedScenes = buildTimedScenes(ep: ep, introDur: introDur, dialogueDur: dialogueDur, outroDur: outroDur, totalDur: totalDur)
            if !renderOnly {
                try writeEpisodeMetadata(ep: ep, timedScenes: timedScenes, introDur: introDur, dialogueDur: dialogueDur, outroDur: outroDur, totalDur: totalDur)
            }

            if !prepOnly && !metaOnly {
                try await renderEpisodeVideo(ep: ep, stitchedAudioPath: stitchedAudioPath, timedScenes: timedScenes)
            }
        }

        print("ALL REQUESTED SEASON 2 TASKS COMPLETED SUCCESSFULLY.")
        semaphore.signal()
    } catch {
        print("FATAL ERROR: \(error)")
        exit(1)
    }
}

semaphore.wait()
