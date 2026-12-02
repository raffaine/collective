# Collective Alpha Studio — Detailed Engineering Specification & Build Instructions

This document defines the exact architectural contracts, data schemas, zero-float invariants, Blender 4.2+ Extension modules, and verification gates required to build **`tools/blender_alpha_studio/`**.

Before writing code, read the canonical Scenario Alpha specifications that this tool compiles to and validates against:
* [docs/scenarios/alpha_fabrication/README.md](../../docs/scenarios/alpha_fabrication/README.md) (and [bra/README.md](../../docs/scenarios/alpha_fabrication/bra/README.md))
* [docs/scenarios/alpha_fabrication/detailed/01_identities_and_ontologies.md](../../docs/scenarios/alpha_fabrication/detailed/01_identities_and_ontologies.md) (`urn:cid:bafkreialpha33contextv50` and W3C `SHACL` shapes)
* [docs/scenarios/alpha_fabrication/detailed/02_semantic_intents.md](../../docs/scenarios/alpha_fabrication/detailed/02_semantic_intents.md) (canonical JSON-LD payloads & Stage 4 Deterministic Read-Backs)
* [docs/scenarios/alpha_fabrication/detailed/03_ui_ux_and_lenses.md](../../docs/scenarios/alpha_fabrication/detailed/03_ui_ux_and_lenses.md) (*The Workshop Lens*, 4.2-inch E-Ink placards, Substrate Drift Semantic Diff)
* [docs/scenarios/alpha_fabrication/detailed/05_bpmn_workflows.md](../../docs/scenarios/alpha_fabrication/detailed/05_bpmn_workflows.md) (Layer 4 BPMN 2.0 XML namespaces, `col-execd`, `col-telemetryd`, and safety invariants)

---

## 1. Non-Negotiable Sovereign Stack Invariants

Every line of code in `collective_alpha_studio` MUST preserve these constitutional invariants:

1. **Zero IEEE-754 Floats on the Wire (`floats == []`):**
   * No JSON-LD file (`blueprint.jsonld`), CID manifest (`manifest_cids.json`), or BPMN 2.0 XML attribute (`workflow.bpmn`) may contain floating-point numbers (`isinstance(v, float)` MUST be rejected by an automated recursive AST/JSON check).
   * All physical quantities use canonical 64-bit integer SI units:
     * Length / dimensions / tolerances: **micrometers (`um`)** (`1 mm = 1,000 um`, `1 in = 25,400 um`).
     * Mass: **milligrams (`mg`)** (`1 g = 1,000 mg`, `1 kg = 1,000,000 mg`).
     * Liquid volume: **milliliters (`mL`)** (`1 L = 1,000 mL`).
     * Crib storage volume: **cubic centimeters (`cm^3`)** (`storageVolumeCm3`).
     * Exergy / energy budgets: **microjoules (`uJ`)** (`1 MJ = 1,000,000,000,000 uJ`, field `totalExergyBudgetUj`).
     * Power: **milliwatts (`mW`)** (`1 W = 1,000 mW`).
     * Temperature: **millikelvin (`mK`)** (`0 °C = 273,150 mK`, `48.0 °C = 321,150 mK`, `60.0 °C = 333,150 mK`).
     * Acoustics: **centibels (`cB`) where `10 cB = 1.0 dBA`** (`52.0 dBA = 520 cB`, `38.0 dBA = 380 cB`, `68.0 dBA = 680 cB`, `85.0 dBA = 850 cB`).
     * Ratios / percentages / humidity: **basis points (`bp`)** (`100% = 10,000 bp`, `15% = 1,500 bp`, `85% = 8,500 bp`).
     * Durations: **milliseconds (`ms`)** or integer **seconds (`s`)** matching the exact `@context` suffix (`Ms` vs. `S`).
2. **Strict `@vocab: null` & Nested `blueprintSpecification`:**
   * All emitted JSON-LD binds to `"@context": "urn:cid:bafkreialpha33contextv50"`.
   * Blueprint-specific typed properties MUST be nested inside `"blueprintSpecification": { "type": "<BlueprintClass>", ... }` so closed W3C `SHACL` shapes (`sh:closed true`) validate strictly.
   * Unknown keys are never silently invented; linting MUST reject unknown keys not declared in `urn:cid:bafkreialpha33contextv50`.
3. **Host-CAM-Only `STEP` Boundary (`stepAssetHostCamOnly: true`):**
   * `visualArtifactBundle` MUST set `"stepAssetHostCamOnly": true`.
   * `Layer 1b` Oasis WASM and *The Workshop Lens* consume only `viewport.glb`, `preview.png`, `eink_assembly_card.png`, and `nesting_cutsheet.svg`. Any optional `.step` artifact is stored strictly under `cam_host_only/` and excluded from WASM viewport manifests.
4. **Layer 4 BPMN 2.0 Execution & Safety Split:**
   * XML namespaces MUST be `xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"` and `xmlns:col="https://w3id.org/collective/v1/bpmn#"`.
   * Every `<bpmn:process>` MUST declare `isExecutable="true" col:zeroFloatVerified="true"`.
   * Physical actuation/fabrication tasks use `col:daemon="col-execd"`.
   * Read-only L1 sensor/metrology witness tasks MUST be separate tasks using `col:daemon="col-telemetryd"`.
   * Any blueprint containing active actuators (hydronic pumps/valves, solar linear pop-door actuators, CNC spindles) MUST declare `hardwareRootRelayQualityHex="0x02"` and `maxActuatorPulseMs="60000"` (`< 60 s` fail-closed pulses) in `<col:invariants .../>`.
5. **Offline-First & Deterministic Output:**
   * Zero external network calls during authoring, validation, rendering, or export.
   * Identical inputs MUST produce byte-identical `blueprint.jsonld`, `workflow.bpmn`, `nesting_cutsheet.svg`, and `manifest_cids.json`.
   * In PT-BR Deterministic Read-Backs, ALWAYS use **`Livro-Contábil`** for *Ledger* (NEVER `Livro-Razão`).
6. **Pure-Python `core/` Isolation:**
   * Nothing inside `src/collective_alpha_studio/core/` may import `bpy`, `bmesh`, or `mathutils`.
   * All Blender-specific code lives strictly in `src/collective_alpha_studio/addon/`.

---

## 2. Detailed Module Specifications

### Module 1 — `core/edge_si.py`: Edge SI Localization Functor
Implements exact conversion from human trade/craft inputs to 64-bit integer SI using `decimal.Decimal` and `fractions.Fraction` (never binary `float` arithmetic):
* **Supported Length Inputs $\to$ `um`:**
  * Metric: `"38.1 mm"`, `"12,7 mm"`, `"2.4 m"`, `"18 cm"`, `"12700 um"` (accept both `.` and `,` decimal separators for EN and PT-BR).
  * Fractional / Decimal Imperial: `"3/4 in"`, `"1-1/2 in"`, `"1-1/2 pol"`, `"5/16\""`, `"0.5 in"`.
  * Regional Lumber & Sheet Vernacular Lookup Table (extensible JSON dictionary):
    * `"caibro 5x6"` $\to$ `(50000, 60000)` um (`50 × 60 mm`)
    * `"sarrafo 2.5x10"` $\to$ `(25000, 100000)` um
    * `"2x4 nominal"` $\to$ `(38100, 88900)` um (actual dressed US `1.5 × 3.5 in`)
    * `"chapa #16"` / `"16 gauge steel"` $\to$ `1520` um (`1.52 mm`)
    * `"14 AWG"` $\to$ `1628` um diameter
* **Supported Mass Inputs $\to$ `mg`:** `"44.0 kg"`, `"250 g"`, `"2.5 lb"` (`1 lb = 453,592 mg`), `"1200000 mg"`.
* **Supported Volume Inputs $\to$ `mL` / `cm^3`:** `"20.0 L"`, `"18,0 L"`, `"5 gal"` (`1 US gal = 3,785 mL`), `"148000 cm3"`.
* **Supported Temperature Inputs $\to$ `mK`:** `"48.0 C"` $\to$ `321150`, `"60,0 °C"` $\to$ `333150`, `"140 F"` $\to$ `333150`.
* **Supported Acoustic Inputs $\to$ `cB`:** `"52.0 dBA"` $\to$ `520`, `"38,0 dB"` $\to$ `380`, `"490 cB"` $\to$ `490`.
* **Supported Ratio Inputs $\to$ `bp`:** `"85%"` $\to$ `8500`, `"88.5%"` $\to$ `8850`, `"12.5%"` $\to$ `1250`.
* **Blender Meter-to-Micrometer Quantizer:** `meters_to_um_exact(value_str_or_decimal)` rounds half-even in `Decimal` to exact integer `um` (with optional snapping tolerance warning if a Blender mesh dimension deviates from integer `0.1 mm` / `100 um` increments).

### Module 2 — `core/models.py` & `core/schema_jsonld.py`: Canonical Data Model & Emitter
Define strict Python `@dataclass` structures with `__post_init__` type guards enforcing `int`/`bool`/`str` (forbidding `float`):
* `MaterialStockLot`: `lot_id`, `material_class`, `material_maturity_state` (`RAW_FEEDSTOCK`, `DEVELOPED_INTERMEDIATE`, `COMPOSITE_SUBASSEMBLY`, `FINISHED_DURABLE_ARTIFACT`), `consumed_mass_mg`, `remnant_offcut_mass_mg`, `re_cataloged_remnant_lot_id` (optional), `storage_volume_cm3`, `bounding_box_x_um`, `bounding_box_y_um`, `bounding_box_z_um`, `rack_slot_class` (`CANTILEVER_TIMBER_RACK`, `HEAVY_METAL_BAR_RACK`, `DRY_BOX_FILAMENT_BAY`, `EURO_TOTE_400X300`, `VERTICAL_SHEET_A_FRAME`, `SMALL_PARTS_DRAWER`), `humidity_ceiling_rh_bp`, `transport_mass_mg`, optional filament fields (`filament_diameter_um`, `remaining_spool_mass_after_mg`).
* `RecursiveCompositeNode`: `node_id`, `modality_class` (`COMPOSITE_MULTI_MODAL_ASSEMBLY`, `TIMBER_JOINERY_WOOD`, `CNC_METALWORKING`, `ADDITIVE_3D_POLYMER`, `TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY`, `ELECTRONICS_MECHATRONICS`), `bpmn_sub_process_id`, `assigned_workcell_id`, `source_scenario`, `pre_cut_developed_stock_short_circuit`, `skipped_rough_sawing_and_planing_tasks`, `consumed_material_lot`, `child_composite_nodes`.
* `VisualArtifactBundle`: `preview_image_cid`, `viewport_glb_cid`, `svg_nesting_layout_cid` (optional), `eink_assembly_card_cid` (optional), `step_cad_geometry_cid` (optional), `step_asset_host_cam_only: bool = True`.
* `ScenarioBetaContainerClassifier`: Automatically maps `(transport_mass_mg, bounding_box_x_um, bounding_box_y_um, bounding_box_z_um)` to the smallest fitting `Scenario Beta` transit container:
  * `BACKPACK_COURIER_5KG`: `<= 5,000,000 mg`, box `<= 450,000 × 320,000 × 200,000 um`
  * `CARGO_BIKE_EURO_TOTE_45KG`: `<= 45,000,000 mg`, box `<= 900,000 × 550,000 × 450,000 um`
  * `CARGO_BIKE_LONG_FLATPACK_60KG`: `<= 60,000,000 mg`, box `<= 2,500,000 × 650,000 × 250,000 um`
  * `ARTICULATED_TRIKE_TRAILER_180KG`: `<= 180,000,000 mg`, box `<= 2,500,000 × 1,250,000 × 900,000 um`
  * `FLATBED_TRAILER_PALLET`: anything larger.
* `emit_artifact_fabrication_intent(...)`: Emits deterministic sorted-key JSON-LD matching `docs/scenarios/alpha_fabrication/detailed/02_semantic_intents.md`.

### Module 3 — `core/shacl_linter.py`: Offline Preflight & `SHACL` Validator
Returns a structured `LintReport(passed: bool, errors: list[LintIssue], warnings: list[LintIssue])` with actionable fix hints for the Blender N-Panel:
1. **Universal Checks:**
   * Recursive zero-float scan across the entire JSON-LD dict (`floats == []`).
   * Strict `@context == "urn:cid:bafkreialpha33contextv50"` and `@vocab: null` key allowlist check (zero unknown properties).
   * `visualArtifactBundle.stepAssetHostCamOnly is True`.
   * Crib storage capacity check: `totalStagedInputStorageVolumeCm3 <= cribAvailableFreeRackVolumeCm3`.
   * Exergy budget positive integer (`totalExergyBudgetUj > 0`).
   * Leaf mass reconciliation: `finishedCompositeArtifactEnvelope.consumedMassMg` vs. sum of branch `consumedMassMg` (warn if discrepancy `> 5%` to catch forgotten parts/fasteners).
2. **Blueprint-Specific `SHACL` Shape Enforcement** (matching `01_identities_and_ontologies.md` verbatim):
   * `SimpleKigumiWoodFrameBedBlueprintV50` (`glueMassMg == 0`, `toolFreeDisassemblyTimeS <= 300`, etc.)
   * `ModularSpringSupportedMattressBlueprintV50` (`glueMassMg == 0`, `temperedHelicalSpringsCount >= 200`, `zipperedModularRepairAccess == True`, etc.)
   * `WheeledYearRoundHerbPlanterBlueprintV50` (`casterSwivelWheelsCount >= 4`, `footBrakeLockingCastersCount >= 2`, `subIrrigatedReservoirCapacityMl >= 15000`, `wetSoilLoadCapacityMg >= 120000000`, `removableFrostClocheCanopyIncluded == True`, `dynamicPermacultureZoneMobilityEnabled == True`)
   * `ScaledHydronicHeatCaptureManifoldBlueprintV50` (`hydronicScalingStage` enum, `potableWaterGalvanicIsolationVerified == True`, `thermalCaptureEfficiencyBp` in `8500..10000`, `showerAntiScaldCutoffTempMk` in `293150..321150`, `legionellaPasteurizationTempMk` in `333150..368150`, `stage1SolarSsrPasteurizationPaired == True`, `nocturnalQuietVetoPriorityFloor == 980`, `modularExpansionPortsCount >= 4`)
   * `MobileChickenTractorAndEggMobileBlueprintV50` (`poultryHousingScaleStage` enum, `flockCapacityBirdsCount` in `3..60`, `predatorProofMeshApertureUm` in `1000..12700`, `gravityWatererCapacityMl >= 20000`, `dawnFlockAcousticCeilingCb` in `200..520`, `nonStructuralMovableImplementVerified == True`, `bsflSelfHarvestTroughIntegrated == True`, `towBarCouplerForScenarioBetaTrikeIncluded == True`, `popDoorAntiPinchManualOverrideVerified == True`)
3. **Mesh & Manufacturability Advisory Checks** (called from `addon/` with extracted mesh metrics):
   * Non-manifold edges on `ADDITIVE_3D_POLYMER` parts.
   * Unapplied non-uniform Blender object scale (`scale != (1, 1, 1)`).
   * Single 3D-printed part exceeding default build volume (`350,000 × 350,000 × 350,000 um`).

### Module 4 — `core/bpmn_compiler.py`: Visual DAG $\to$ Executable Layer 4 BPMN 2.0 XML
Compiles a `WorkflowGraph` (authored in Blender's `AlphaWorkflowNodeTree` or auto-synthesized from the Collection `RecursiveCompositeNodeV50` tree!) into clean, valid BPMN 2.0 XML:
* Auto-generates `<bpmn:definitions>` with `xmlns:bpmn="http://www.omg.org/spec/BPMN/2010/0524/MODEL"` and `xmlns:col="https://w3id.org/collective/v1/bpmn#"`.
* Emits `<bpmn:process id="..." name="..." isExecutable="true" col:zeroFloatVerified="true">` and `<bpmn:extensionElements><col:invariants floatAllowed="false" ... /></bpmn:extensionElements>`.
* Supports:
  * `<bpmn:startEvent>` & `<bpmn:endEvent>`
  * `<bpmn:parallelGateway>` fork & join for concurrent multi-modal branches
  * `<bpmn:exclusiveGateway>` for `preCutDevelopedStockShortCircuit` (bypassing rough-sawing when `DEVELOPED_INTERMEDIATE` stock is available in the Crib) and **Tier 2 Macro-Activity Substitutions** (`col:cascadeTier="TIER_2_MACRO_SUBSTITUTION"`)
  * `<bpmn:serviceTask col:daemon="col-execd">` for fabrication/assembly/packaging tasks (including `col:linkedCollection="..."` metadata so round-trip import can re-link BPMN tasks to 3D Collections!)
  * `<bpmn:serviceTask col:daemon="col-telemetryd">` for read-only L1 metrology/safety witness gates
* Self-validates generated XML with `xml.etree.ElementTree.fromstring()` plus cycle detection, reachability check (every node reachable from `startEvent` and leading to `endEvent`), and zero-float regex audit.

### Module 5 — `core/readback_and_cid.py`: Stage 4 Deterministic Read-Back & Content Addressing
* **Deterministic CIDv1 Generator:** Computes canonical `SHA-256` digests and RFC-compliant base32 raw CIDv1 identifiers (`bafkrei...`, multicodec `0x55` raw + `0x12` sha2-256 + `0x20` 32-byte digest) with zero external dependencies (pure Python `hashlib` + `base64.b32encode`).
* **Bilingual Stage 4 Deterministic Read-Back (`EN` and `PT-BR`):**
  * Renders exact human-readable summaries displaying vernacular trade units alongside canonical integer SI commitments (e.g., `44.00 kg / 44,000,000 mg`, `3.10 MJ / 3,100,000,000,000 uJ`, `49.0 <= 52.0 dBA / 490 <= 520 cB`, `0 STEP loaded in L1b WASM`).
  * In PT-BR mode, strictly uses **`Livro-Contábil`** (never `Livro-Razão`).

### Module 6 — `core/svg_nesting.py` & `core/step_sidecar.py`
* **`svg_nesting.py`:** Takes 2D part footprints (`width_um`, `height_um`, `part_id`, `material_class`) and stock sheet/plank dimensions (`sheet_w_um`, `sheet_h_um`, `kerf_um`, default `3,200 um` / `3.2 mm` saw kerf or `6,000 um` CNC bit), runs deterministic guillotine/shelf bin-packing in integer `um`, outputs a crisp `SVG` cut-sheet with dimensions, cut-kerf margins, and cross-hatched **Reusable Remnant Offcut (`reCatalogedRemnantLotId`)** zones whenever remaining contiguous offcuts exceed configurable minimum stock size (`>= 150,000 × 150,000 um`).
* **`step_sidecar.py`:** Defines a clean, optional subprocess adapter that checks for local `build123d` or `freecadcmd`. When present and a part has a parametric Python generator script attached, invokes it offline with the integer SI parameter JSON to produce `cam_host_only/<part_id>.step` and hashes it into `manifest_cids.json` with `"stepAssetHostCamOnly": true`. When absent, cleanly skips STEP generation with an informational notice (never blocking `.glb` / JSON-LD / BPMN export).

### Module 7 — `addon/` (Blender 4.2+ Extension)
* **`blender_manifest.toml`:** Standard Blender 4.2+ Extension manifest (`id = "collective_alpha_studio"`, `type = "add-on"`, `license = ["SPDX:GPL-3.0-or-later"]`, `blender_version_min = "4.2.0"`, no network permissions).
* **Collection & Scene Property Groups (`properties.py`):**
  * Scene-level blueprint metadata (`blueprint_class`, `blueprint_id`, `crib_free_volume_cm3`, `exergy_budget_uj`, `parent_blueprint_cid` for forks, plus blueprint-specific integer SI properties).
  * Collection-level `RecursiveCompositeNodeV50` & `MaterialStockLotV50` metadata (modality, source scenario, workcell ID, maturity state, material density in `mg/cm^3` lookup table: Eucalyptus `720 mg/cm^3`, Pine `500`, PETG-CF `1,300`, TPU 95A `1,210`, Aluminum 6061 `2,700`, Steel 304/316L `7,950`, Copper C110 `8,960`, Waxed Hemp Canvas `450`).
* **3-State Pose & Envelope Measurer (`pose_envelope.py`):**
  * Convention: **Frame 0 = Assembled**, **Frame 10 = Exploded Assembly View**, **Frame 20 = Flat-Pack Transit Envelope**.
  * One-click operator `alpha.measure_envelopes` evaluates Frame 0 for `assembledFootprint*Um`, Frame 20 for `storageVolumeCm3` / `boundingBox*Um`, calculates exact mesh volumes (`bmesh.calc_volume()`) $\times$ material density $\to$ `consumedMassMg` & `transportMassMg`, and selects the `Scenario Beta` transit container class.
  * Exports clean `viewport.glb` via `bpy.ops.export_scene.gltf` with animations baked so *The Workshop Lens* and Oasis `L1b` can scrub seamlessly between Assembled, Exploded, and Flat-Pack states.
* **Cargo-Bike & Crib Rack Wireframe Overlay (`gizmo_transit.py`):**
  * Toggleable GPU wireframe overlay (`gpu` module) drawing the selected `Scenario Beta` container (`CARGO_BIKE_EURO_TOTE_45KG`, `CARGO_BIKE_LONG_FLATPACK_60KG`, etc.) around the Frame 20 flat-pack bounding box—turning **green** when all parts fit inside and **red** on any protruding axis!
* **Visual BPMN 2.0 Node Editor (`workflow_nodes.py`):**
  * Registers `AlphaWorkflowNodeTree(bpy.types.NodeTree)` with custom node classes:
    * `AlphaNodeStart`, `AlphaNodeEnd`
    * `AlphaNodeMaterialStock` (with `DEVELOPED_INTERMEDIATE` short-circuit toggle)
    * `AlphaNodeWorkcellTask` (`col-execd`, linked Collection pointer, exergy `uJ`)
    * `AlphaNodeParallelGateway` (Fork / Join)
    * `AlphaNodeTier2Substitution` (Cascade Tier 2 fallback)
    * `AlphaNodeTelemetryWitness` (`col-telemetryd`, invariant key/value list)
    * `AlphaNodeCrossScenarioHandoff`
  * Operator `alpha.sync_graph_from_collections` auto-scaffolds a valid starter BPMN node graph from the Outliner's Collections in one click.
  * Operator `alpha.highlight_node_parts` isolates/selects the 3D Collection linked to the active BPMN node.
* **1-Bit E-Ink Assembly Card Renderer (`eink_renderer.py`):**
  * Configures an orthographic isometric camera + Blender **Grease Pencil Line Art** (or Freestyle) white-background black-ink pass at `400 × 300 px` (standard **4.2-inch bistable E-Ink placard** resolution), thresholds output to crisp 1-bit monochrome PNG/PBM, and stamps step title + CID footer for `eInkAssemblyCardCid`.
* **One-Click Sovereign Blueprint Bundle Exporter (`panel_studio.py` + `core/bundle_io.py`):**
  * Runs `shacl_linter.py` first (blocks export on hard errors; shows fix buttons).
  * Writes deterministic bundle folder (and optional `.zip`/`.tar` archive):
    ```text
    <blueprint_slug>_v50/
    ├── blueprint.jsonld
    ├── workflow.bpmn
    ├── manifest_cids.json
    ├── readback_en.md
    ├── readback_pt_br.md
    ├── visual/
    │   ├── viewport.glb
    │   ├── preview.png
    │   ├── eink_assembly_card.png
    │   └── nesting_cutsheet.svg
    └── cam_host_only/            # Optional; strictly excluded from L1b WASM
        └── *.step
    ```
* **Round-Trip Importer, Bioregional Fork & Substrate Drift Overlay (`importer_drift.py`):**
  * Imports any Sovereign Blueprint Bundle folder: loads `viewport.glb`, restores Scene/Collection integer SI properties from `blueprint.jsonld`, and reconstructs the `AlphaWorkflowNodeTree` from `workflow.bpmn`.
  * **Fork as Local Bioregional Variant:** Records `parentBlueprintCid`, lets the steward adjust local stock thickness/density, and re-exports with updated mass, SVG nesting, and CIDs.
  * **Load Stage 5 Substrate Drift Semantic Diff:** Imports a Layer 6 Semantic Diff JSON (e.g., spindle chatter `> 1,800,000 ug_rms` on `branch-1-kigumi-roost`, proposed `roughingPassDepthUm: 6000 -> 3500`), highlights the affected Collection/part in translucent red in the viewport, and displays a 1-click **"Apply Proposed Parametric Diff"** button.

---

## 3. Canonical Example Fixtures (`examples/`)

Include at least two complete, tested reference fixtures inside `tools/blender_alpha_studio/examples/` that exercise the entire pipeline end-to-end:
1. **`wheeled_herb_planter_fixture.json`** — Mirrors Scenario Alpha Blueprint 3 (`WheeledYearRoundHerbPlanterBlueprintV50`, `14.20 kg`, `84,000 cm^3`, `CARGO_BIKE_EURO_TOTE_45KG`, `18,000 mL` SIP reservoir).
2. **`mobile_chicken_tractor_fixture.json`** — Mirrors Scenario Alpha Blueprint 5 (`MobileChickenTractorAndEggMobileBlueprintV50`, `44.00 kg`, `148,000 cm^3`, `CARGO_BIKE_LONG_FLATPACK_60KG`, `490 cB <= 520 cB`, `12,700 um` mesh, `20,000 mL` rainwater drinker, `0x02` solar pop-door).

---

## 4. Acceptance Criteria & Verification Gates

Every phase MUST satisfy these automated checks before being considered complete:

1. **Zero-`bpy` Pure-Python Unit & Integration Suite (`pytest`):**
   * Run `pytest -v` in `tools/blender_alpha_studio/` — 100% pass with zero skips in `core/`.
   * Test coverage MUST verify:
     * Edge SI Localizer conversions across EN/PT-BR metric, fractional imperial, regional lumber (`caibro 5x6`, `2x4 nominal`), temperature (`mK`), acoustics (`10 cB = 1.0 dBA`), and basis points (`bp`), asserting exact `int` outputs and zero floats.
     * `SHACL` linter PASS on all 5 canonical Scenario Alpha blueprint shapes AND deterministic FAIL on injected violations (float value, unknown `@vocab: null` key, `stepAssetHostCamOnly: false`, `dawnFlockAcousticCeilingCb: 550`, `showerAntiScaldCutoffTempMk: 330000`, `glueMassMg: 100`, crib storage overflow).
     * BPMN 2.0 XML compilation produces well-formed XML (`ET.fromstring`), includes `col:zeroFloatVerified="true"`, separates `col-execd` and `col-telemetryd`, includes `0x02` / `60000` invariants for actuator blueprints, and rejects cyclic graphs.
     * Deterministic CIDv1 generation (`bafkrei...`) produces identical hashes across repeated runs and changes when any single byte changes.
     * Stage 4 Deterministic Read-Back generates clean EN and PT-BR text with zero occurrences of `Livro-Razão` (using `Livro-Contábil`).
     * `SVG` cut-sheet generator produces valid XML `<svg>`, respects kerf width, fits parts inside stock bounds, and marks `reCatalogedRemnantLotId` offcut rectangles.
     * Round-trip `bundle_io` export $\to$ import $\to$ bioregional fork preserves `parentBlueprintCid` and zero-float invariants.
2. **Blender Extension Packaging & Headless Smoke Test:**
   * `blender_manifest.toml` validates cleanly as a Blender 4.2+ Extension.
   * If `blender` binary (`>= 4.2`) is present on the host PATH, run a headless smoke script (`blender --background --python tests/blender_headless_smoke.py`) that registers `collective_alpha_studio`, builds a minimal 3-state test scene (Assembled/Exploded/Flat-Pack), syncs `AlphaWorkflowNodeTree`, runs preflight lint, and exports a complete Sovereign Blueprint Bundle (`viewport.glb`, `blueprint.jsonld`, `workflow.bpmn`, `eink_assembly_card.png`, `nesting_cutsheet.svg`, `manifest_cids.json`), then verifies every output file! If `blender` is not installed on the build host, verify all `addon/` modules parse cleanly (`python3 -m py_compile` / AST check) and document the exact command to run the headless smoke test once Blender 4.2+ is installed.
3. **Code Hygiene:**
   * Clean Python 3.11+ typing (`from __future__ import annotations`), zero external runtime dependencies beyond Python stdlib for `core/` (so Blender's bundled Python runs the extension with zero `pip install` friction!).
