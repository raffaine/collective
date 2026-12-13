# Scenario Beta (`SCN-BETA-TRANSIT`) — Detailed Autopoietic Engineering & Five-Artery Lifecycle Specification Suite (`v3.3`)

* **Parent Conceptual Scenario:** [../README.md](../README.md)
* **Versioned Full-Stack Specification (`v1.0`):** [../versions/v1_full_stack_spec.md](../versions/v1_full_stack_spec.md)
* **Architectural Decision Log:** [../CHANGELOG.md](../CHANGELOG.md)
* **Edição Brasil & Lusofonia (PT-BR):** [../bra/detailed/README.md](../bra/detailed/README.md)

---

## 1. Purpose of This Detailed Engineering Suite

While the main [Scenario Beta README](../README.md) presents the conceptual vision of the five physical arteries (People, Freight/BOM Backhaul, Electrical Exergy, Cascading Water/Hydronics, and Piggybacked DTN Data), cold-chain milk-runs, and autonomous `No-Transit` sanctuary vetoes, this `detailed/` folder provides the **concrete, implementation-ready engineering specifications** for the **Autopoietic Node & Ontological Lifecycle Philosophy (`v3.3`)** across **all three coupled operational domains** of `SCN-BETA-TRANSIT`:

1. **Domain A — The Freight, Cold-Chain Milk-Run & DTN Courier Depot Node (`BetaTransitDepotNode` — Arteries 2 & 5):**
   * Operates the cargo e-trike and inter-valley freight trailer/barge fleet, the perimeter Break-Bulk Quarantine Dock (`VLAN 40`), the Clarke-Wright Capacitated Vehicle Routing Problem (`CVRP`) solver ($\eta_{\mathrm{route}} \ge 6{,}000\,\mathrm{bp}$), hardware-verified cold-chain (`[275,150, 277,150] mK`) and hot-hold (`>= 333,150 mK`) stainless Euro-totes with dual-NFC `HTLC` custody handoff, spatial **`No-Transit` Sanctuary Polygon** enforcement, and handlebar 4 TB NVMe **Delay-Tolerant Networking (`DTN`) Sneakernet** caches.
   * Directly consumes Scenario Alpha's `MaterialStockLotV50` volumetric (`storageVolumeCm3`, `boundingBoxXUm/YUm/ZUm`) and mass (`transportMassMg`, `materialMaturityState`: `RAW_FEEDSTOCK`, `DEVELOPED_INTERMEDIATE` pre-cut wood, `FINISHED_DURABLE_ARTIFACT`) descriptors alongside Scenario Gamma's `ColdChainTiffinLotV50` totes to pack multi-modal cargo bays deterministically without exceeding volume or axle payload limits.
2. **Domain B — The Neighborhood Microgrid, Cascading Hydro-Thermal & Dark-Fiber/LoRa Intertie Node (`BetaArteryIntertieNode` — Arteries 3, 4 & 5):**
   * Coordinates cross-parcel $48\,\mathrm{V}$ household DC buses and $380\,\mathrm{V}$ neighborhood HVDC interties, rainwater/spring cistern manifolds, 72-hour banana/papyrus greywater reed-bed filtration cascades, PEX-a hydronic thermal loops, and $915\,\mathrm{MHz}$ LoRa Reticulum / dark-fiber links.
   * Enforces the hardware-locked **$\ge 8{,}000\,\mathrm{bp}$ ($80\%$) Natural Instream River Flow Floor**, household $R_0$ survival battery/cistern reserves (`SoC_bp >= 3,000 bp`), and the physical **Mechanical Red-Lever Disconnect** (`< 5 ms` manual household islanding).
3. **Domain C — The Convivial Passenger Mobility, Accessible Micro-Transit, Shared Active Fleet & Inter-Valley Commons Shuttle Node (`BetaPassengerMobilityNode` — Arteries 1 & 5: Moving People):**
   * Operates the **Shared Active & Micro-Mobility Crib** (GPS-free pedal bicycles, passenger e-bikes, family *bakfiets* with ISOFIX child seats, recumbent hand-cycles, and all-terrain electric wheelchairs under `SharedMobilityCustodyLeaseV50`), **Accessible Neighborhood Micro-Transit Shuttles & Solar River Passenger Ferries** (`ADA` / `ABNT NBR 9050` step-free kneeling suspension $\le 15{,}000\,\mu\mathrm{m}$, wheelchair ramp slope $\le 833\,\mathrm{bp}$ / $1:12$, ISO 10542 tie-down bays, and $\le 5{,}500\,\mathrm{cB}$ sensory-calm cabins), solar-powered **Tactile Braille & Bistable E-Ink Shelter Stop Totems**, and perimeter `VLAN 40` commuter-rail/bus clock-face synchronization via a one-way `GTFS-RT` diode.
   * Enforces the **Human Dignity Mobility Charter**: while Domain A non-emergency cargo waits for $\eta_{\mathrm{route}} \ge 6{,}000\,\mathrm{bp}$, Domain C passenger mobility guarantees **Unconditional Single-Rider Priority Dispatch** (`accessibilityPriorityOverride == true`) for wheelchair/mobility-aid riders, pregnant/postpartum parents (`Scenario Delta`), elders (`Scenario Phi`), night-safety riders, `< 500 ms` `Scenario Omicron` safe-harbor exits, and **Pathway 4 Non-Member Crisis Mobility Sanctuary (`R0_GUEST`, `AnonymousTransitSanctuaryPassV50`)** at `0 BCC` fare and with **hardware-verified absence of GPS trip tracking**.

---

## 2. Architecture of the Six Engineering Modules

| Module | File | Core Engineering Scope |
| :--- | :--- | :--- |
| **Module 01** | [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) | **Semantic Identities, Volumetric/Mass Cargo Packing Ontology (`CargoManifestLotV50`) & 6-Stage Lifecycle:** Dual-domain node DIDs (`BetaTransitDepotNode`, `BetaArteryIntertieNode`), `Scenario Kappa` Pillar II `BBS+` courier/lineman credentials, zero-ID `R0_GUEST` mobility/delivery sanctuary passes (`AnonymousTransitSanctuaryPassV50`), `CargoManifestLotV50` (`storageVolumeCm3`, `transportMassMg`, `thermalHoldWindowMk`, `materialMaturityState`), `NoTransitPolygonV50`, and W3C `SHACL` shapes. |
| **Module 02** | [02_semantic_intents.md](./02_semantic_intents.md) | **Zero-Float Semantic Intents, Multi-Modal Milk-Run Packing & 5-Pillar Fitness:** Concrete 64-bit integer SI JSON-LD payloads (`floats == []`, `@vocab: null`) for `NodeGenesisIntent`, `NodeEvolutionIntent`, `NodeDecommissionIntent`, `OntologyLifecycleIntent`, **`FreightCourierIntent` (packing Scenario Alpha pre-cut wood + composite parts + Scenario Gamma cold/hot tiffins by `storageVolumeCm3` and `transportMassMg`)**, `ExergyIntertieIntent`, `HydroTransferIntent`, and `NoTransitPolygonAmendment`, plus the 5-pillar $\mathcal{F}_{\mathrm{beta}} \in [0, 10{,}000\,\mathrm{bp}]$ fitness equation. |
| **Module 03** | [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) | **Layer 6 UI/UX Specifications — *The Workshop Lens*, *Handlebar Courier Deck* & Screenless Modalities:** Wireframes and WebComponents (`<beta-artery-genesis-wizard>`, `<beta-cvrp-volumetric-packer>`, `<beta-no-transit-polygon-editor>`, `<beta-red-lever-intertie-panel>`), Edge SI Localization rules (`55 lbs` $\to 24{,}947{,}580\,\mathrm{mg}$, `38.0°F` $\to 276{,}483\,\mathrm{mK}$), and screenless NFC porch drop-boxes + `< 5 ms` Mechanical Red-Lever gauges. |
| **Module 04** | [04_governance_models.md](./04_governance_models.md) | **Scale-Adaptive Governance, $V_i(t) = 1 + R_i(t)$, Constituent `No-Transit` Veto & Enveloping Node Jurisprudence:** Exact basis-point voting math across $N_s = 1$, $N_s = 2$ dyadic veto, and $N_s > 2$ logistics/grid guilds ($N_s > R_i(t) + 2$); constituent neighborhood **`No-Transit` Spatial Veto**; **Dormant Equilibrium ("The $\TeX$ Asymptote")**; Stage II Open-BMS/VESC retrofit onboarding from $R_i(0) = 0$; and Two-Speed Enveloping Node Spatial Hypervisor jurisprudence (`8,200 cB`, `mW`, curb `mm`). |
| **Module 05** | [05_bpmn_workflows.md](./05_bpmn_workflows.md) | **Executable Layer 4 BPMN 2.0 Workflows, Multi-Modal CVRP Packing & 3-Tier Adaptation Cascade:** Complete float-free BPMN 2.0 XML definitions and Mermaid diagrams for Dual-Domain Node Genesis, Consolidated Multi-Modal Milk-Run Packing & Two-Phase `HTLC` Cold-Chain Custody, 3-Tier Layer 4 Cascade (Tier 1 ISO Euro-tote volume/mass splitting, Tier 2 cargo-trike + river-barge relay, Tier 3 True-Constraint Hard-Block $\to$ Semantic Diff), 3-Axis Evolution, and 6-Gate Artery-Safe Decommission. |
| **Module 06** | [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) | **Layer 7 Providers, Perimeter Break-Bulk Quarantine, Stage I$\to$III Fleet/Grid Liberation & Legal Carapaces:** Concrete REST/JSON adapters across `l6_l7.sock` (`col-adversaryd`) for perimeter break-bulk dock manifests (`L7-BETA-DOCK-01`), asymmetric municipal grid/water buffering ($D_{\mathrm{energy}}, D_{\mathrm{water}} \to 0$), Stage I CAN-locked e-bike BMS $\to$ Stage II Open-BMS/VESC $\to$ Stage III Zero-Stat fleet liberation, and US/Global (`UUNAA Section 6` gratuitous bailment, `UCEA` easements) + Brazilian (`Lei 14.300/2022 EMUC`, `Lei 9.433/1997 Q7,10`, `Comodato/Depósito Gratuito Arts. 579/627 CC`) carapaces. |

---

## 3. Architectural Invariants Enforced Across All Six Modules

1. **Zero Floating-Point Arithmetic (`floats == []`):** All cargo volumes (`storageVolumeCm3`), bounding boxes (`um`), transport masses (`transportMassMg`), cold/hot thermal windows (`mK`), electrical bus power (`mW`, `mV`, `mA`), water volumes (`mL`), river instream flow shares (`bp`), acoustic emissions (`cB`), and bearing harmonic vibrations (`ug_rms`) are encoded strictly as 64-bit integers (`int64_t` / `uint64_t`).
2. **Closed-World Boundary (`@vocab: null`):** Every Layer 6 intent rejects undeclared JSON-LD fields at `col-gatewayd` and pins an offline content-addressed `@context` (`Context_CID`).
3. **Constitutional Ecological & Survival Floors (`CCI-2`):** River/spring intake valves are hardware-interlocked to preserve $\ge 8{,}000\,\mathrm{bp}$ ($80\%$) natural instream flow; household $R_0$ battery (`SoC_bp >= 3,000 bp`) and potable cistern reserves can never be drained by peer interties; every home has a `< 5 ms` Mechanical Red-Lever Disconnect; and **Pathway 4 Crisis Mobility & Courier Sanctuary (`R0_GUEST`)** operates with zero identity or credit gates.
4. **Domain-Blind Enveloping Node Hypervisor Respect (`CCI-4`):** Both `BetaTransitDepotNode` and `BetaArteryIntertieNode` obey outer Street Lane & Charging Depot capability leases (`EnvelopingBoundaryLeaseV50`: acoustic `cB`, feeder `mW`, curb polygon `mm`) while preserving constituent neighborhood `No-Transit` spatial sovereignty.


---

## 4. `v3.5` Engineering Deep Dive Module Index

Every detailed module in this directory has been upgraded to `v3.5` zero-float engineering depth:

| Module | `v3.5` Engineering Upgrade | Canonical Artifacts |
| :--- | :--- | :--- |
| [01_identities_and_ontologies.md](./01_identities_and_ontologies.md) §6 | Closed-world five-artery transit, `< 5 ms` red-lever, GPS-free fleet, and *Wellspring* SHACL locks | `FiveArteryMobilityAndNoTransitLedgerV50`, `WellspringWaterAndColdChainLedgerV50`, `beta:FiveArteryTransitAndWellspringShape` |
| [02_semantic_intents.md](./02_semantic_intents.md) §4 | Closed-world (`@vocab: null`) 64-bit integer mobility, weir, battery SoC, and cold-chain audit intents | `FiveArteryMobilityAndNoTransitAuditIntent`, `WellspringWeirMicrogridAndColdChainAuditIntent` |
| [03_ui_ux_and_lenses.md](./03_ui_ux_and_lenses.md) §5 | Offline `0 mW` Braille / solar E-Ink `Piper TTS` depot & street transit totem | `/l6/beta/depot-totem-console` |
| [04_governance_models.md](./04_governance_models.md) §5 | Exact integer river weir (`>= 8000 bp`), blackout SoC (`>= 3000 bp`), and milk-run packing proofs | `SCHEMA_VIOLATION_TRANSIT_SURVEILLANCE_OR_EXCLUSION`, `SCHEMA_VIOLATION_ARTERY_WEIR_OR_COLDCHAIN` |
| [05_bpmn_workflows.md](./05_bpmn_workflows.md) §8 | Zero-float hardened five-artery suite + end-to-end mobility/*Wellspring*/red-lever BPMN 2.0 XML | `BetaFiveArteryWellspringAndNoTransitLoopProcess` (plus all 5 hardened `v3.3` workflows) |
| [06_layer7_providers_and_apis.md](./06_layer7_providers_and_apis.md) §5–§7 | Stage I red-lever/totem/weir/`VLAN 40` diode BOM, Québec five-artery carapace, and 8 runbooks | `TRNS-01`–`TRNS-08` |
| **`v3.6` ***Xenia*** Lens** | `01`–`06` — Five-artery cross-municipality/state (`Horizons: Towns`) & cross-country (`Horizons: Earth`) mutual aid + Artery 5 copyright/data-protection compliance | `XeniaCrossBorderFiveArteryMutualAidLedgerV50`, `/l6/beta/xenia`, `BetaXeniaCrossBorderFiveArteryProcess` |
