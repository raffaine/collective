# Collective Alpha Studio — Blender 4.2+ Sovereign Stack Blueprint Extension

* **Status:** Specification & Build Blueprint (Ready for Orchestrated Implementation)
* **License Target:** GPLv3 (100% offline-first, zero cloud telemetry, zero proprietary lock-in)
* **Parent Scenario Specification:** [Scenario Alpha (`SCN-ALPHA-FAB`)](../../docs/scenarios/alpha_fabrication/README.md) · [Edição PT-BR](../../docs/scenarios/alpha_fabrication/bra/README.md)
* **Detailed Build Instructions:** [BUILD_INSTRUCTIONS.md](./BUILD_INSTRUCTIONS.md)

---

## 1. Purpose

**Collective Alpha Studio** turns [Blender](https://www.blender.org/) (4.2+ Extension format) into a convivial, offline-first **Parametric Blueprint Design, Visual BPMN Authoring, and Inspection Studio** for **Scenario Alpha (`SCN-ALPHA-FAB`)**.

Instead of forcing craft stewards, carpenters, machinists, or makers to hand-write JSON-LD intents, W3C `SHACL` metadata, and Layer 4 BPMN 2.0 XML workflows, stewards author, inspect, and fork physical objects visually inside Blender—and export a deterministic, content-addressed **Sovereign Blueprint Bundle** ready for the **Three Sovereign Libraries**, **`Layer 1b` Oasis WASM**, and ***The Workshop Lens*** (`/l6/alpha/workshop`).

---

## 2. Core Architectural Boundary: Mesh vs. Zero-Float Sovereign Stack Physics

Blender operates internally on 32-bit floating-point polygonal meshes, while the Sovereign Stack enforces **64-bit integer SI arithmetic (`floats == []`)**, strict **`@vocab: null` JSON-LD**, and exact **B-Rep (`STEP`)** geometry for tight-tolerance CAM:

1. **Integer SI Parameter Sheet as Single Source of Truth:** Stewards type familiar vernacular craft units (`"3/4 in"`, `"12.7 mm"`, `"caibro 5x6"`, `"14 AWG"`) into the Blender N-Panel. The built-in **Edge SI Localization Functor** converts inputs using exact rational/decimal arithmetic into canonical 64-bit integer SI properties (`um`, `mg`, `mL`, `mK`, `cB`, `uJ`, `bp`) that drive Blender's **Geometry Nodes** modifiers—preventing floating-point drift from ever entering exported intents or BPMN files.
2. **Strict `.glb` vs. Host-CAM `.step` Separation (`stepAssetHostCamOnly: true`):**
   * Blender natively exports the lightweight, multi-state `.glb` (`Assembled` / `Exploded` / `Flat-Pack`) consumed by `Layer 1b` Oasis WASM and *The Workshop Lens* (`0 STEP` ever loaded in WASM).
   * Blender projects 2D `SVG` cut-sheets/nesting maps (highlighting reusable `reCatalogedRemnantLotId` offcuts) and renders **1-bit high-contrast E-Ink assembly cards** via Line Art / Freestyle for 4.2-inch shop-floor placards.
   * For precision CNC metal parts requiring exact B-Rep curves, an optional headless sidecar (`build123d` / `FreeCAD`) consumes the exact same integer SI parameter JSON to emit `cam_host_only.step`, explicitly flagged `"stepAssetHostCamOnly": true`.
3. **Pure-Python `core/` vs. Blender `addon/` Split:** All Sovereign Stack compilers, integer SI normalizers, `SHACL` linters, BPMN 2.0 XML generators, SVG nesters, CIDv1 hashers, and EN/PT-BR Stage 4 Deterministic Read-Back generators live in a zero-`bpy` `core/` package so 100% of protocol invariants can be verified deterministically via `pytest` in any headless environment, with `addon/` providing thin Blender 4.2+ UI, gizmos, Geometry Nodes bindings, and custom Node Editor wiring.

---

## 3. Target Directory Layout

```text
tools/blender_alpha_studio/
├── README.md                         # This overview
├── BUILD_INSTRUCTIONS.md             # Full architectural & phased build specification
├── pyproject.toml                    # Dev/test config (pytest, ruff) for pure-Python core
├── src/
│   └── collective_alpha_studio/
│       ├── blender_manifest.toml     # Blender 4.2+ Extension manifest (GPL-3.0-or-later)
│       ├── __init__.py               # Extension register() / unregister() entrypoint
│       ├── core/                     # Zero-bpy deterministic Sovereign Stack engine
│       │   ├── edge_si.py            # Vernacular -> 64-bit integer SI localizer
│       │   ├── models.py             # Typed integer dataclasses (MaterialStockLotV50, etc.)
│       │   ├── schema_jsonld.py      # ArtifactFabricationIntent & VisualArtifactBundleV50 emitter
│       │   ├── shacl_linter.py       # Offline SHACL & zero-float preflight validator
│       │   ├── bpmn_compiler.py      # Visual DAG -> Layer 4 BPMN 2.0 XML compiler
│       │   ├── readback_and_cid.py   # EN & PT-BR Stage 4 Read-Back + deterministic CIDv1/SHA-256
│       │   ├── svg_nesting.py        # 2D kerf-aware cut-sheet + remnant offcut SVG emitter
│       │   ├── step_sidecar.py       # Optional build123d/FreeCAD host-CAM-only STEP bridge
│       │   └── bundle_io.py          # Sovereign Blueprint Bundle pack/unpack & fork diffing
│       └── addon/                    # Blender 4.2+ bpy UI, overlays, exporters & Node Tree
│           ├── properties.py         # Scene/Collection/Object integer SI property groups
│           ├── panel_studio.py       # N-Panel: Edge SI, Preflight Linter, Read-Back & Export
│           ├── gizmo_transit.py      # Translucent Scenario Beta cargo-bike/rack wireframes
│           ├── workflow_nodes.py     # AlphaWorkflowNodeTree custom BPMN 2.0 Node Editor
│           ├── pose_envelope.py      # 3-State (Assembled / Exploded / Flat-Pack) measurer & GLB
│           ├── eink_renderer.py      # Freestyle/Line Art 1-bit 4.2" E-Ink placard renderer
│           └── importer_drift.py     # Round-trip bundle importer, Bioregional Fork & Drift overlay
├── examples/                         # Canonical test fixtures matching Alpha Blueprints 1–5
└── tests/                            # Pure-Python pytest suite + optional headless Blender tests
```

---

## 4. Phased Implementation Roadmap

| Phase | Scope | Primary Verification Gate |
| :--- | :--- | :--- |
| **Phase 1 — Core Engine, Studio Inspector & Visual/Envelope Exporter** | Pure-Python `core/` (Edge SI, JSON-LD, zero-float check, CIDv1, Read-Back EN/PT-BR) + Blender 4.2+ Extension (`blender_manifest.toml`, Collection $\to$ `RecursiveCompositeNodeV50` tagger, `Scenario Beta` cargo-box wireframe overlay, 3-state `.glb` exporter, 1-bit E-Ink Line Art renderer). | `pytest` passes 100% on `core/`; sample export validates cleanly against `urn:cid:bafkreialpha33contextv50` with `floats == []`. |
| **Phase 2 — Visual BPMN 2.0 Node Editor, `SHACL` Preflight & `SVG` Cut-Sheets** | Custom `AlphaWorkflowNodeTree` in Blender compiling directly to Layer 4 BPMN 2.0 XML (`col:zeroFloatVerified="true"`, `col-execd` & `col-telemetryd`), bi-directional node $\leftrightarrow$ viewport highlight, full `SHACL` linter covering Blueprints 1–5, and 2D kerf-aware `SVG` nesting with `reCatalogedRemnantLotId` zones. | Generated `workflow.bpmn` parses cleanly with strict `ElementTree` + invariant assertions; `SHACL` linter rejects float/safety violations and passes all 5 canonical Alpha blueprints. |
| **Phase 3 — Round-Trip Import, Bioregional Forking, `STEP` Sidecar & Drift Overlay** | Drag-and-drop bundle importer, Geometry-Nodes local-stock bioregional forking (`parentBlueprintCid`), Stage 5 **Substrate Drift Semantic Diff** red-highlight viewport overlay, optional headless `build123d`/`FreeCAD` `.step` sidecar (`stepAssetHostCamOnly: true`), and optional local `col-gatewayd` (`VLAN 20`) CID push/pull adapter. | Round-trip export $\to$ import $\to$ fork preserves deterministic CIDs and zero-float integrity; optional headless `blender --background` smoke test passes when Blender is installed. |

See [BUILD_INSTRUCTIONS.md](./BUILD_INSTRUCTIONS.md) for exact schemas, XML namespaces, invariants, edge cases, and acceptance tests.
