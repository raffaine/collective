# THE SOVEREIGN STACK — PRODUCT BACKLOG V9 (`V9.0.0-WAVES-AB`: LAYERS 1–7 TOIL-RELIEF AUTOMATION, PROTOCOL ABSORPTION & HARDWARE/FFI SEPARATION)

**Document Version:** `9.0.0-WAVES-AB` (Post-Heavy-Review Clean-Slate Re-Architecture over Frozen [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) `5.14.0-RELEASE`; Scrapping V8 `db8ed90`/`b9dd257`)  
**Date:** `2026-12-02`  
**Git Anchor:** `arch-v2-genesis` @ `b9dd257` (`47/47` Host CTests, `0` FP / `0` `fmov` across 5 L2–L5 `.o` targets, `320M` slice / `9` POSIX daemons, RFC 6455 WSS `/ws/v1`, `50 MiB` DTN spool, `ed25519_scalar.hpp`)  
**Council Ratification:** Unanimous **`8/8 [VOTE] AYE`** (`#479–#487`)  
**Companion Backlogs (`0` Cross-Pillar SP Overlap):**
- **Pillar 1 (Oasis Living 3D World `Layer 1b`):** [`PRODUCT_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/PRODUCT_BACKLOG_V9.md) (`V9.0.0-CORE-WAVES-AB` — `24 SP` Track 0 + `30 SP` Wave A + `43 SP` Wave B = `97 SP` + `445 SP` Carried `V7.15`)
- **Pillar 3 (Optional L6 Application Constellation, Catalog & `Gate 0..5` Assets):** [`L6_LENSES_AND_ASSETS_BACKLOG_V9.md`](file:///Users/raffaine/dev/collective/L6_LENSES_AND_ASSETS_BACKLOG_V9.md) (`L6-ASSETS-BACKLOG-V9.0-WAVES-AB` — `9 SP` Track 0 + `27 SP` Wave A + `49 SP` Wave B = `85 SP`)
- **Heavy Review Post-Mortem & Ratification Record:** [`docs/BACKLOG_V9_HEAVY_REVIEW_SYNTHESIS.md`](file:///Users/raffaine/dev/collective/docs/BACKLOG_V9_HEAVY_REVIEW_SYNTHESIS.md) (`304 SP` / `61` net-new stories, `8/8` Roll)

**V9 Pillar 2 Accounting (`0` Overlap with Pillars 1 & 3):**
- **Carried Immutable `5.14.0-RELEASE` Pure-Software Foundation:** **`40 DONE (292 SP)`** (`STACK-EPIC-7, 9, 10, 11, 13, 14` 100% Closed + `DONE` stories across `Epics 3–6, 8, 12`)
- **Track 0 (`V9-STACK-CORE` — Observation Ingestion & Bidirectional `SBR-L1B` Guard):** **`1 Epic / 2 Stories / 5 SP`** (`SS9-C0-001` `3 SP`, `SS9-C0-002` `2 SP`) — **`NOT STARTED`**
- **Wave A (`V9-STACK-EPIC-A1..A3` — `Zero`, `Tau`, `Sigma` Protocol & Toil-Relief Automation):** **`3 Epics / 12 Stories / 63 SP`** (`29 + 20 + 14`) — **`NOT STARTED`**
- **Wave B (`V9-STACK-EPIC-B1..B3` — `Gamma`, `Alpha`, `Beta` Protocol & Corridor Automation):** **`3 Epics / 10 Stories / 54 SP`** (`21 + 17 + 16`) — **`NOT STARTED`**
- **Combined V9 Net-New Stack Software Total:** **`7 Epics / 24 Stories / 122 SP`** (atop `292 SP` carried `5.14` base = **`414 SP` total software estate**)
- **Superseded Legacy & Scrapped Scope:** Scrapped V8 (`db8ed90`/`b9dd257`) + held `STACK-EPIC-15, 16, 17` & `core/5_governance/trust_gates.json` **100% SUPERSEDED & REPLACED** by `V9-STACK-CORE` + `V9-STACK-EPIC-A1..B3`.
- **Quarantined Outside Scenario Waves (**[Appendix A](#appendix-a-hardware-kernel--external-ffi-target-profile-0-overlap-with-scenario-waves)** — `0` Wave SPs):** Physical HW drivers (`Epics 1–2`), heavy native external FFI (`RocksDB`, `LMDB`, `SQLCipher`, `Arkworks BBS+`, `Oxigraph`, `128 MiB Wasmtime`, `Automerge/Yrs`, Host `OpenCASCADE STEP` / Blender `bpy` / `build123d` CAM), Wave B edge buses & OpenWRT WISP HW, & physical bench/soak suites (`G1–G4`, `AFL++`, `tc netem`, Valgrind/`systemctl`).

---

## 1. Immutable Stack Architecture, `SBR-L1B` Isolation & Toil-Relief Parity

Every Stack feature in V9 exists to **automate earned human toil cleanly when optionally enabled (`Mode 1`, `>= 1` L6 apps)** without ever blocking `Mode 0` manual play in Oasis (`0` L6 apps, `bpmn_blocked_affordances == 0`) or polluting `Layer 1b` with Stack protocols:
1. **Immutable `9`-Daemon `<= 320M` Topology (`sdd_compiler.py validate-cgroups`):** `col-telemetryd (24M)`, `col-meshd (32M)`, `col-storaged (44M)`, `col-execd (40M)`, `col-kmsd (40M)`, `col-commonsd (44M)`, `col-gatewayd (44M)`, `col-swarmd (28M)`, & `col-adversaryd (<= 24M, strictly --uds-in /run/collective/ipc/l6_l7.sock, 0 --uds-out)`. **Strict adjacency `|src - dst| == 1`** (`0` `l4_l7.sock`; `BETA_L7_DIODE|` routes strictly `col-meshd (L2) -> col-storaged (L3) -> col-execd (L4) -> col-kmsd (L5) -> col-commonsd (L6) -> col-adversaryd (L7)`).
2. **Pure Integer Arithmetic & Hardware Airgap:** **`0` IEEE-754 floats / `0` `fmov`** across all L2–L5 `.o` binaries (`scripts/lint_anti_bleed.sh`); **`0x02` (`QUALITY_HARDWARE_ROOT`)-only** actuator gating in `HardwareAirgapFilter::Evaluate` (`0x01` simulated packets strictly quarantined to `--sitl`); `SignedActuatorCommandEnvelope` (`80 B <= 96 B`) **`< 60 s` fail-closed pulses**.
3. **Zero-Protocol `Layer 1b` (`SBR-L1B`) & `SBR-1..5` Mutual Isolation:** Track 0's **`144 B OasisPhysicalObservationSnapshot`** (`0x01`, `physical_media_carried_kb`, `quiet_sanctuary_cb`) + `48 B FailureTraceEvent` feed **`SimPhysicalObservationIngestor`** in `col-commonsd`/`col-execd`/`col-kmsd`, which hosts **100% of V9's stripped protocol engines** (`NodeFitnessVectorV50` `10k` canary equations for `Zero`/`Tau`/`Sigma`/`Gamma`/`Alpha`/`Beta`, `khronos_phase`, `Beacon` KMS wipe, `FROST`/`Shamir`/`Kappa`, `EthicalDesignVeto`, `RecursiveCompositeNodeV50 <= 8` BPMN VM, `HTLC`, `2PC SagaWalEntry`, `VLAN 30/40`, `WISP`, `CAKE`). Conversely, **`0 B` of `HealthCoreV1` (`48 B`), `HealthNutritionV2Delta` (`40 B`), `SoilBiologyRegisters` (`32 B`), `ChillLoop*`, or `SomaticAudioStateFrame` (`32 B`) ever cross UHAI or enter `col-*` / SQLite!**
4. **Backend vs. UI Boundary Lock:** Pillar 2 (`SS9-*`) owns C++ `col-*` daemons, `collective::v51` PODs, and `col-gatewayd` C++ `/api/l6/v1/*` backend handlers (`HTTP 405` on direct L1–L5/L7 writes). Pillar 3 (`L6A-*`) owns all browser HTML/WebComponent `/l6/*` lenses, screenless layouts, catalog/SHACL/BPMN/doc assets, and `Gate 0..5` CLI.

### Complete `24`-Prefix Disjoint Adjacent-Hop UDS Codec Registry (`0` Collisions)

| Wave | Disjoint Prefixes | Primary Adjacency | Absorbed V8 Protocol State Machines |
| :--- | :--- | :--- | :--- |
| **Wave A (`12`)** | `MIGWAVE_V1\|`, `POTW_ATTEST\|`, `FRANCHISE_DELTA\|`, `BEACON_DEMOTE\|`, `CANARY_PROOF\|`, `DETOX_BUNDLE\|`, `SHIM_FAULT\|`, `NFC_VOUCH\|`, `SANCTUARY_GRANT\|`, `REST_LATCH\|`, `DRUDGERY_QUEST\|`, `CARE_LEAVE\|` | `7->6->5->4->3->2`, `3->4->5`, `6->5`, `6->7`, `1->4->5`, `2<->4<->5<->6` | `Beacon` `< 100 ms` wipe/proxy, `NodeFitnessVectorV50` `Zero`/`Tau`/`Sigma`, `khronos_phase`, `3-of-5` Shamir / `2-of-3` FROST, `80 B R0_GUEST`, `Priority-980` rest bit, `DrudgeryAutomationQuestIntent`. |
| **Wave B (`12`)** | `STOICH_GN11\|`, `BIGELOW_GATE\|`, `TIFFIN_DISJOINT\|`, `GAMMA_L7_CLEAN\|`, `FAB_DAG_STEP\|`, `LOTO_UNLOCK\|`, `REPAIR_SANCTUARY\|`, `ALPHA_L7_CAMO\|`, `CVRP_HTLC_SYNC\|`, `ARTERY_INTERLOCK\|`, `EXCURSION_2PC\|`, `BETA_L7_DIODE\|` | `3<->4<->6`, `1->2->3->4->6`, `6->5->4`, `6->7` (`--uds-in`), `6<->5<->4<->3`, `1<->4<->5`, `6->5->3`, `6<->4<->3<->2`, `2->3->4->5->6->7` | `ZkAllergenTiffinProofV50` (`ed25519_scalar`), `F_gamma`/`alpha`/`beta` `10k` & `EthicalDesignVeto`, `<= 8` `RecursiveCompositeNodeV50` BPMN VM, `CVRP`/`HTLC` escrow, `SagaWalEntry` `2PC`, `SpatialNoTransitPolygonV50`, `CAKE <= 5 ms`/`VLAN 30`/`40`, `L7-BETA-GTFS-05`, Gate 5 L7 Teardown. |

---

## 2. Track 0 Stack Infrastructure (`V9-STACK-CORE` — `5 SP`, `2` Stories)

- **`SS9-C0-001`: `SimPhysicalObservationIngestor` & Non-Blocking SITL Co-Pilot Actuation (`3 SP`)**
  * **Daemons & ABI:** `col-commonsd`, `col-execd` (`<= 40M`), `col-kmsd` (`<= 40M`), `col-telemetryd` (`<= 24M`), `col-gatewayd`; preserves `UHAI_VERSION = 2` (`65,728 B` / `327,872 B`, `80 B <= 96 B` `ActuatorCommand`).
  * **Scope & Acceptance Criteria:** Maps incoming `0x01` `144 B OasisPhysicalObservationSnapshot` (`physical_media_carried_kb`, `quiet_sanctuary_cb`) + `48 B FailureTraceEvent` deterministically into Stack `128 B NodeFitnessVectorV50` & `80 B NodePolicyProfileV50` evaluations; optional attached daemons issue non-blocking SITL co-pilot `ActuatorCommand`s without restoring `bpmn_token_sync_active_` blocks, while `HardwareAirgapFilter::Evaluate` strictly drops `0x01` before any physical `0x02` relay; `/api/l6/v1/*` enforces `HTTP 405` on direct lower-layer writes (`0` floats/`fmov`).

- **`SS9-C0-002`: Bidirectional `SBR-1..5` + Reverse `SBR-L1B` Anti-Bleed Guard & Manual-vs-Automated Parity CTest (`2 SP`)**
  * **Targets:** `scripts/lint_anti_bleed.sh`, `tests/test_anti_bleed_boundary.py`, `tools/sovereign_runner.cpp`.
  * **Scope & Acceptance Criteria:** Adds **`SBR-L1B` Reverse Anti-Bleed Check** rejecting `CanaryFitnessSnapshot`, `htlc_preimage`, `two_pc_phase`, `locked_resource_bitmap`, `wisp_`, `vlan_cross_leakage`, `sqm_cake_`, `EthicalDesignVeto`, `bbs_allergen_`, `zk_allergen_`, `fiat_vote_weight`, `RecursiveBomJobState`, & `BeaconBootstrapState` inside `core/1_simulation/src/engine/`; proves `0` L2–L5 `fmov` + `<= 320M` slice + identical physical survival in both `Mode 0` (`0` apps) and `Mode 1` (`9` daemons reducing manual chores).

---

## 3. Wave A Stack Epics — Automation & Toil Relief (`V9-STACK-EPIC-A1..A3` — `63 SP`, `12` Stories)

- **`V9-STACK-EPIC-A1`: `Scenario Zero` & Optional Beacon (`29 SP`: `SS9-W1-001..005`)**
  * **`SS9-W1-001` (`6 SP`):** Opt-in Collective Oasis Beacon C++ backend (`/api/l6/v1/{oasis/beacon,lifecycle}`, `HTTP 405`), `< 100 ms` `col-kmsd` key shred (`BEACON_DEMOTE|` to passive `--uds-in l6_l7.sock`), `<= 64 MiB StatelessRendezvousProxyV32`, `fiatGovernanceWeightMintedBp == 0`.
  * **`SS9-W1-002` (`6 SP`):** `80 B NodePolicyProfileV50`, `128 B NodeFitnessVectorV50` (computing **`F_zero >= 7,000 bp`** strictly in `col-kmsd`/`col-execd` from `144 B` observation + `CANARY_PROOF|`), `192 B TombstoneAndSuccessorManifestV50`, $V_i(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ (`N_s > R + 2`), & 6-Gate `CELLULAR_NODE_MERGER` (`>= 8,000` / `>= 7,500 bp`).
  * **`SS9-W1-003` (`5 SP`):** `144 B OntologyLifecycleRecordV50` (hosting `khronos_phase` TeX Asymptote + Substrate Drift diffs in `col-commonsd`/`col-execd`), `@vocab: null`, `RDFC-1.0`/`RFC 8785`, `QudtEdgeSiNormalizer` (`1 cB = 0.1 dBA`, `1 MJ = 10^12 uJ`).
  * **`SS9-W1-004` (`6 SP`, folds `SS-EP3-002` RS):** `80 B ErasureCodedStorageLeaseV50`, integer `RS(k,n)`, `commonsStoragePreemptionGuaranteed`, `dataTransferDelegatedToScenarioBeta`, `LocalFirstR0PersonalPocketDriveV50` (`< 100 ms` shred), & blind VLAN 40 `XChaCha20-Poly1305` shards (`Phi_t = 0`).
  * **`SS9-W1-005` (`6 SP`, folds `SS-EP12-002` `col-swarmd`):** `112 B DeterministicComputeBatchLeaseV50` (`>= 8,000` air / `>= 8,500 bp` BPHE `POTW_ATTEST|`/`FRANCHISE_DELTA|`) enforcing **`Priority-999 > Priority-980 (<= 380 cB / <= 65,000 mW, <= 300 cB latch) > Compute-Follows-Heat`**, non-blocking SITL co-pilot `ActuatorCommand`, `96 B DetoxQuarantineVerdictV50` (`DETOX_BUNDLE|`), & `toil_reduction_bp >= 3,000` (`Gate 0B`: solar deferral & scrub automation).

- **`V9-STACK-EPIC-A2`: `Scenario Tau` (`20 SP`: `SS9-W2-001..004`)**
  * **`SS9-W2-001` (`5 SP`):** Stage I 4-shim telemetry (`64 B EnvelopingPartitionTelemetryFrameV50`, `0x04 -> 0x08 -> 0x02`, `< 60 s` keepalives, `SHIM_FAULT|`), `Priority-999` `<= 100 ms` `9.6 MW` shed, Stack-side **`F_baseline == 10,000 bp` + `F_tau >= 7,500 bp`** via `144 B` obs, & 6-Gate `Tau` sunset.
  * **`SS9-W2-002` (`5 SP`, folds Tau `SS-EP16-001`):** `72 B TauOnboardingAndVouchRecordV50` (`ed25519_scalar.hpp` `2-of-3` FROST `< 40 mm` `NFC_VOUCH|` & `3-of-5` Shamir `<= 60,000 ms`, `KappaEquivalenceClaim`), **`80 B AnonymousSanctuaryTicketV50`** volatile RAM only (`0` SQLite rows, `SANCTUARY_GRANT|`), volatile `32 B AccessibilityAndSensoryProfileV50`, & companion policy bounds.
  * **`SS9-W2-003` (`5 SP`):** `48 B R0StatutoryAndFiatBoundaryProofV50` (`fiat_vote_weight_bp == 0`, `0` custody) & optional read-only `56 B ThirdEyeAssetProjectionDescriptorV50` (`GET /api/l6/v1/tau/assets`, `0` write-back to shared L3–L5).
  * **`SS9-W2-004` (`5 SP`):** `col-adversaryd` (`<= 24M`, `0` `--uds-out`) `zeroOutboundMemberRosterVerified == true` (UUNAA §6/`LGPD`/US+BR benefit & meter shields), GPO assistive permanence, & `toil_reduction_bp >= 2,500` (`Gate 0B`: auto-shed & sanctuary dispatch).

- **`V9-STACK-EPIC-A3`: `Scenario Sigma` (`14 SP`: `SS9-W3-001..003`)**
  * **`SS9-W3-001` (`5 SP`, absorbs Sigma latch of `SS-EP16-002`):** `< 50 ms` dry-contact GPIO -> **`REST_LATCH|`** (`24 B RestProjectionStateV50` carrying strictly 1-bit `STEWARD_UNAVAILABLE_RESTING`, `Priority-980 <= 300/380 cB`), `AttemptTokenizeBaselineCare() == false`, `144 B DrudgeryAutomationQuestIntent` (`DRUDGERY_QUEST|` from `>= 3` `FailureTraceEvent`s), Autonomic Hold timers, & `/api/l6/v1/sigma/*` backend (**`0 B` `ChillLoop`/`HealthCore*` in `col-*` `SBR-3`**!).
  * **`SS9-W3-002` (`5 SP`, absorbs Sigma `SS-EP16-001`):** `40 B CareLeaveShieldV50` (`CARE_LEAVE|`, Dual-Freeze, `clinical_reason_stripped == 1`), `48 B AntiMartyrdomDomainCapV50` (`<= 4,000 bp` + `col-swarmd` `Pi` swarm), `col-execd` Tier 3 **`<= 54M ms/wk` (`15 h/wk`) Pacing Gate + `F_sigma >= 8,000 bp`** (`144 B` obs), & `48 B CompanionAnimalCareAndSomaticBondLeaseV50`.
  * **`SS9-W3-003` (`4 SP`):** Sigma L7 Carapace (`PFML`/`FMLA`, `INSS`/`NR-17`/`Alamo`, `zeroOutboundSomaticDataVerified == true`), extending `scripts/lint_anti_bleed.sh` with Sigma `HealthCore*`/`Somatic*` bans, & `toil_reduction_bp >= 3,500` (`Gate 0B`).

---

## 4. Wave B Stack Epics — Corridor Protocols & Supersession (`V9-STACK-EPIC-B1..B3` — `54 SP`, `10` Stories)

Completes **`100%` supersession of held `STACK-EPIC-15, 16, 17`** and integrates **Blueprint 5 (`5ceeb72` `MobileChickenTractorAndEggMobileBlueprintV50`)** + **Blender Alpha Studio (`f373f0f` `transit_container_class 0..4` + `step_asset_host_cam_only`)** at `0` extra SP!

- **`V9-STACK-EPIC-B1`: `Scenario Gamma` Stack (`21 SP`: `SS9-B1-001..004`)**
  * **`SS9-B1-001` (`6 SP`):** `104 B CultivationPastoralBatchV50` (`[80..83] u32 tuber_mult_yield_ratio_bp >= 80,000`, `GN 1/1` stoichiometry, `STOICH_GN11|`, Zones `0–5`, `>= 30 d` zero-grain pasture, Blueprint 5 `MobileChickenTractor` rotation `3..60` birds `<= 520 cB` dawn cap, frost-move reminders).
  * **`SS9-B1-002` (`5 SP`):** `96 B HearthSafetyAndBreadBatchV50` (`BIGELOW_GATE|`, `85/15` French Bread *poolish*/steam vs `GN 1/1` cloche, timer-resetting Bigelow `347,150 mK`/`120,000 ms`, retort `>= 394,150 mK`, `<= 4,600 mpH` ferment, `+4,500 mK` flue -> Stage 2, Arrhenius TTL + `12 h` *Weekend-Detour*; **`0 B HealthNutritionV2Delta` / `SoilBiologyRegisters` across UHAI/`col-*`**).
  * **`SS9-B1-003` (`5 SP`):** Zero-grow `64 B AnonymousAppetiteLeaseV50` (`[55] layout_flags`, `[56..59] allergen_exclusion_mask_hi`, `EffectiveAllergenMask64()`), `152 B ZkAllergenTiffinProofV50` (`TIFFIN_DISJOINT|`, local `ed25519_scalar.hpp` / `0` DB PII), Stack-side **`F_gamma >= 8,000 bp` + `Soil-Maturity >= 8,000 bp` + `90d Larder`** (`144 B` obs), & 6-Gate decommission.
  * **`SS9-B1-004` (`5 SP`):** `472 B TripartiteLegalChassisEngine` (`GAMMA_L7_CLEAN|`, `Phi_t = 0`, `PNAE`/`PAA`/`Selo ARTE`/`Lei 10.711`/`14.628`/`42 U.S.C. § 1791`/`LGPD`, `zeroOutboundDietaryProfileVerified == true`), `/api/l6/v1/gamma/*` (`HTTP 405`), & `toil_reduction_bp >= 3,000`.

- **`V9-STACK-EPIC-B2`: `Scenario Alpha` Stack (`17 SP`: `SS9-B2-001..003` — Completes `100%` `STACK-EPIC-16`)**
  * **`SS9-B2-001` (`6 SP`):** `128 B MaterialStockLotV50` (`transit_container_class 0..4` aligned w/ `BUILD_INSTRUCTIONS.md:80-84`, `3=ARTICULATED_TRIKE_TRAILER_180KG`, `<= 1,500 bp` drybox RH vs `<= 5,500 bp`, `DEVELOPED_INTERMEDIATE` bypass, remnant match), `144 B VisualArtifactBundleV50` (`<= 256 MiB` L1b **`0 STEP`** vs `<= 512 MiB` Host CAM `step_asset_host_cam_only`), generalized `ParseAndValidateKhronosBpmnXml()` running `<= 8`-depth `128 B RecursiveCompositeNodeV50` inside `col-execd < 40M`, Blueprint 5 tractor build (`44.00 kg / 148,000 cm^3 / 0x02 < 60 s` pop-door + `07r` offcut), & Stage 2 `500–1,000 L` hydronics (`FAB_DAG_STEP|`, `Priority-999 > 980 <= 380 cB`).
  * **`SS9-B2-002` (`6 SP`):** `96 B ToolCustodyLeaseV50` (`ed25519_scalar` `Kappa` `T1–T3`, preserving `128 B WorkshopDurableToolTwinV50` & `136 B ProofOfStewardshipRetrofitRecordV50`), `LOTO_UNLOCK|` (`< 5/10 ms`, `1,500,000 ug_rms` `300 s` predictive swap, `2,650,000 ug_rms` Tier 3 diff, `ZERO_ARTIFACT_TELEMETRY_R0`), `80 B AnonymousSanctuaryTicketV50` (`REPAIR_SANCTUARY|`, `kind=2`), Stack-side **`F_alpha >= 8,000 bp` & `EthicalDesignVeto` (`5,500 + 72 h` / `6,667 bp`)**, & 6-Gate Zero-E-Waste decommission.
  * **`SS9-B2-003` (`5 SP`):** `ALPHA_L7_CAMO|` (`Phi_t = 0`, `UUNAA §6`/`R2R`/`Subchapter T`/`CLT-TTC`/`Comodato Art. 579-585`/`Lei 5.764`/`NR-10,12`), `/api/l6/v1/alpha/*` (`HTTP 405`, `QudtEdgeSiNormalizer`), & `toil_reduction_bp >= 3,000`.

- **`V9-STACK-EPIC-B3`: `Scenario Beta` Stack (`16 SP`: `SS9-B3-001..003` — Supersedes `STACK-EPIC-17`)**
  * **`SS9-B3-001` (`6 SP`):** `80 B PassengerMobilityEnvelopeV50` (`kind=3` `R0_GUEST`, `<= 15,000 um`/`<= 833 bp`/`<= 550 cB`/`0 BCC`/`< 500 ms`), `96 B SpatialNoTransitPolygonV50` (`BpvpSovereigntyRouter` + `Chi`/`Upsilon` overrides), `112 B CargoManifestLotV50` (`0..4`, integer `CVRP` `>= 6,000 bp`, `CVRP_HTLC_SYNC|` preimage escrow, `physical_media_carried_kb` shuttle sync), `96 B AutonomousRoamLeaseV50`, & **`224 B ConvivialExcursionMontageV50` `SagaWalEntry` `2PC`** (`EXCURSION_2PC|`, absorbing `2PC` state cleanly out of `L1b`).
  * **`SS9-B3-002` (`5 SP`):** Reordered `0`-pad `64 B ArteryHydroExergyIntertieStateV50` (`u32 pex_supply_temp_mk`, `ARTERY_INTERLOCK|`, `< 5 ms` Red-Lever `0x02`, `>= 3,000 bp` SoC, `>= 8,000/10,000 bp` weir + `72 h` reedbed, Stage 3 `PEX-a >= 5,000 L` `Priority-999 > 980 <= 380 cB > Compute-Follows-Heat`, `1,400,000 ug_rms` wheel alert), Stack-side **`F_beta >= 8,000 bp` (`S_eco >= 8,000 bp`)**, & Unified Idempotent Gate 5 L7 Teardown RPC.
  * **`SS9-B3-003` (`5 SP`):** `64 B SharedBackhaulAndSqmQosLeaseV50` (`CAKE <= 5 ms`, `VLAN 30`/`40 == 0` cross-leak, `WISP-06`), **`BETA_L7_DIODE|`** strict hop chain **`col-meshd (L2) -> col-storaged (L3) -> col-execd (L4) -> col-kmsd (L5) -> col-commonsd (L6) -> col-adversaryd (L7 --uds-in l6_l7.sock)`** (`L7-BETA-GTFS-05` inbound only), `ANATEL SCM <= 5,000`/`FCC Part 15`/`BGP IXP`, `/api/l6/v1/{mobility,montage}` (`HTTP 405`), & `toil_reduction_bp >= 3,500`.

---

## Appendix A: Hardware, Kernel & External-FFI Target Profile (`0` Overlap with Scenario Waves)

Physical-edge & native-FFI deliverables from frozen [`SOVEREIGN_STACK_BACKLOG.md`](file:///Users/raffaine/dev/collective/SOVEREIGN_STACK_BACKLOG.md) `5.14.0-RELEASE` and Waves A+B, quarantined outside V9 software CTests (`0` Scenario SP bloat):

| Target Domain | Legacy IDs | Deferred Hardware / OS Kernel / External-FFI Scope |
| :--- | :--- | :--- |
| **L1 Physical Microcontrollers & Buses** | `SS-EP1-001..005` (`35 SP`) | `ATECC608A/B` CryptoAuthLib I2C, `libgpiod` GPIO/ISR (`reed-switch`, E-Stop/LOTO & cyclone relays), RS-485 Modbus RTU, SocketCAN BMS/VESC, MAX31865 PT100 SPI, glass pH ADC, HX711 load cells, `/dev/watchdog`, `ADXL355`/`IIS3DWB` SPI, `GRBL`/`LinuxCNC` UART/CAN, Red-Lever shunt contactors, Faraday GNSS switches, river weir & RISC-V coop pop-door actuators, Dual-NFC readers, Braille E-Ink Totem GPIO buttons. |
| **L2 Physical Radios, WireGuard, WISP & LMDB** | `SS-EP2-001..005` (`34 SP`), `SS-EP6-006` NIC, `SS-EP12-002` LoRa, WISP HW | Native Reticulum Network Stack, `SX1262` LoRa SPI / netlink failover, `OpenWRT` / `B.A.T.M.A.N.-adv` / `60 GHz` bridges, kernel `tc cake` SQM & `WireGuard` CBR padding, `LMDB` DTN peerstore (`SS-EP2-003` T2), real `SOCK_SEQPACKET` UDS & `< 50 us` ARM64 bench, physical `VLAN 30`/`40` NIC trunks, live outbound TCP `GTFS-RT` poller. |
| **L3–L6 Heavy External Native FFI & Host CAD Engines** | `SS-EP3-001/002`, `SS-EP4-001/005`, `SS-EP5-001/002/007-T2`, `SS-EP6-002/004`, `f373f0f` Studio | `RocksDB` + `IPLD CAR v2`, `Automerge`/`Yrs` Rust C FFI, **`128 MiB Wasmtime` C API** (`col-execd` runs compiled C++20 `wf_*` `< 40M` in V9), `SQLCipher` + `Argon2id` sealed enclave, **`Arkworks` Rust `BBS+`** pairing + SMT revocation (`ed25519_scalar` runs local checks), `Oxigraph` Rust SPARQL/RDF FFI, and **Host `OpenCASCADE` `STEP` B-Rep CAM** / Blender `addon/` `bpy` / `build123d` `cam_host_only/*.step` pipeline (`0 STEP` in `L1b <= 256 MiB`). |
| **Physical Edge Soak, Fuzz & Systemd Bench** | `SS-EP8-002..005` | Physical G1–G4 SoC probes, `LibFuzzer`/`AFL++` UDS fuzzing CI, Linux `ip netns`/`tc netem` 72h partition test, automated Scenario Omega kill + `/proc/<pid>/fd/` Valgrind leak script, live `systemctl` deployment, waterproof thermal/QR & E-Ink SPI display drivers, remote `x86_64` GitHub Actions `sovereign_parity.yml`. |
