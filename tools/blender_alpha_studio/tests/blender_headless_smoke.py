"""Headless Blender 4.2+/5.1 End-to-End Smoke Test for Collective Alpha Studio.

Run with:
    blender --background --factory-startup --python-exit-code 1 --python tests/blender_headless_smoke.py
"""

from __future__ import annotations

import json
from pathlib import Path
import struct
import sys
import tempfile
import xml.etree.ElementTree as ET

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "src"
if str(SRC) not in sys.path:
    sys.path.insert(0, str(SRC))

import bmesh
import bpy

import collective_alpha_studio
from collective_alpha_studio.core.models import find_floats


def _create_box_mesh(
    name: str,
    collection: bpy.types.Collection,
    size_m: tuple[float, float, float],
    loc_assembled: tuple[float, float, float],
    loc_exploded: tuple[float, float, float],
    loc_flatpack: tuple[float, float, float],
) -> bpy.types.Object:
    mesh = bpy.data.meshes.new(name + "_Mesh")
    bm = bmesh.new()
    bmesh.ops.create_cube(bm, size=1.0)
    for v in bm.verts:
        v.co.x *= size_m[0]
        v.co.y *= size_m[1]
        v.co.z *= size_m[2]
    bm.to_mesh(mesh)
    bm.free()

    obj = bpy.data.objects.new(name, mesh)
    collection.objects.link(obj)

    for frame, loc in (
        (0, loc_assembled),
        (10, loc_exploded),
        (20, loc_flatpack),
    ):
        obj.location = loc
        obj.keyframe_insert(data_path="location", frame=frame)
    return obj


def main() -> None:
    collective_alpha_studio.register()
    try:
        scene = bpy.context.scene
        # Clean default startup objects
        for obj in list(scene.objects):
            bpy.data.objects.remove(obj, do_unlink=True)

        s = scene.alpha_studio
        s.intent_id = "urn:intent:alpha:fab-mobile-chicken-tractor-smoke-01"
        s.slug = "smoke_chicken_tractor"
        s.blueprint_class = "MobileChickenTractorAndEggMobileBlueprintV50"
        s.blueprint_specification_cid = "urn:cid:bafkreimobilechickentractorcoopv50"
        s.executable_bpmn_process_id = "AlphaMobileChickenTractorBlueprintProcess"
        s.has_active_actuators = True
        s.crib_available_free_rack_volume_cm3 = 450000
        s.total_exergy_budget_uj_str = "3100000000000"
        s.poultry_stage = "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS"
        s.poultry_roost_birds = 5
        s.poultry_mesh_aperture_um = 12700
        s.poultry_dawn_acoustic_cb = 490
        s.poultry_non_structural = True
        s.poultry_waterer_ml = 20000
        s.poultry_bsfl_trough = True
        s.poultry_tow_bar = True
        s.poultry_pop_door_override = True

        # Branch 1: Timber Kigumi roost rails (DEVELOPED_INTERMEDIATE short-circuit)
        col1 = bpy.data.collections.new("branch-1-kigumi-roost-and-rollaway-nests")
        scene.collection.children.link(col1)
        c1 = col1.alpha_node
        c1.is_alpha_branch = True
        c1.node_id = "branch-1-kigumi-roost-and-rollaway-nests"
        c1.modality_class = "TIMBER_JOINERY_WOOD"
        c1.material_preset = "EUCALYPTUS"
        c1.density_mg_per_cm3 = 720
        c1.material_maturity_state = "DEVELOPED_INTERMEDIATE"
        c1.pre_cut_developed_stock_short_circuit = True
        c1.assigned_workcell_id = "cell-cnc-gantry-01"
        c1.bpmn_sub_process_id = "SubProcess_TimberJoineryBypassRoughSaw"
        c1.lot_id = "urn:lot:eta-eucalyptus-precut-coop-kigumi-smoke"
        c1.re_cataloged_remnant_lot_id = "urn:lot:alpha-eucalyptus-coop-offcut-smoke-r"
        _create_box_mesh(
            "Kigumi_Rail_A",
            col1,
            (2.40, 0.30, 0.05),
            (0.0, 0.0, 0.40),
            (0.0, -0.45, 0.60),
            (0.0, 0.0, 0.025),
        )

        # Branch 2: Galvanized mesh + towbar axle
        col2 = bpy.data.collections.new("branch-2-lever-wheels-towbar-and-12mm-mesh")
        scene.collection.children.link(col2)
        c2 = col2.alpha_node
        c2.is_alpha_branch = True
        c2.node_id = "branch-2-lever-wheels-towbar-and-12mm-mesh"
        c2.modality_class = "CNC_METALWORKING"
        c2.material_preset = "STEEL_304"
        c2.density_mg_per_cm3 = 7950
        c2.material_maturity_state = "DEVELOPED_INTERMEDIATE"
        c2.assigned_workcell_id = "cell-lathe-mill-02"
        c2.bpmn_sub_process_id = "SubProcess_FabricatePredatorMeshAndTowAxle"
        c2.rack_slot_class = "HEAVY_METAL_BAR_RACK"
        c2.lot_id = "urn:lot:theta-galv-mesh-smoke"
        _create_box_mesh(
            "Towbar_Axle_Tube",
            col2,
            (1.10, 0.04, 0.04),
            (0.0, 0.40, 0.15),
            (0.0, 0.85, 0.15),
            (0.0, 0.20, 0.02),
        )

        # Branch 3: Additive PETG waterer & solar pop-door (< 350mm cube)
        col3 = bpy.data.collections.new("branch-3-waterer-bsfl-trough-and-solar-popdoor")
        scene.collection.children.link(col3)
        c3 = col3.alpha_node
        c3.is_alpha_branch = True
        c3.node_id = "branch-3-waterer-bsfl-trough-and-solar-popdoor"
        c3.modality_class = "ADDITIVE_3D_POLYMER"
        c3.material_preset = "PETG_FOODSAFE"
        c3.density_mg_per_cm3 = 1270
        c3.material_maturity_state = "DEVELOPED_INTERMEDIATE"
        c3.assigned_workcell_id = "cell-retrofit-bench-01"
        c3.bpmn_sub_process_id = "SubProcess_AssembleSolarPopDoorAndBsflTrough"
        c3.rack_slot_class = "DRY_BOX_FILAMENT_BAY"
        c3.lot_id = "urn:lot:mu-petg-waterer-smoke"
        _create_box_mesh(
            "Solar_PopDoor_Housing",
            col3,
            (0.28, 0.24, 0.06),
            (0.60, 0.0, 0.25),
            (1.05, 0.0, 0.40),
            (0.0, -0.25, 0.03),
        )

        # 1. Measure 3-state envelopes
        assert bpy.ops.alpha.measure_envelopes() == {"FINISHED"}
        assert int(s.finished_mass_mg_str) > 0
        assert s.transit_container_class in (
            "CARGO_BIKE_LONG_FLATPACK_60KG",
            "ARTICULATED_TRIKE_TRAILER_180KG",
            "CARGO_BIKE_EURO_TOTE_45KG",
        )

        # 2. Sync BPMN 2.0 AlphaWorkflowNodeTree & validate + highlight
        assert bpy.ops.alpha.sync_graph_from_collections() == {"FINISHED"}
        assert bpy.ops.alpha.validate_workflow_graph() == {"FINISHED"}
        assert bpy.ops.alpha.highlight_node_parts() == {"FINISHED"}
        assert len(bpy.context.selected_objects) >= 1, "Expected highlight_node_parts to select branch objects"

        # 3. SHACL Preflight lint
        assert bpy.ops.alpha.run_preflight_lint() == {"FINISHED"}
        assert s.lint_passed is True

        with tempfile.TemporaryDirectory() as tmp:
            s.export_dir = tmp
            assert bpy.ops.alpha.export_sovereign_bundle() == {"FINISHED"}

            bundle_dir = Path(s.last_export_dir)
            expected_files = [
                bundle_dir / "blueprint.jsonld",
                bundle_dir / "workflow.bpmn",
                bundle_dir / "manifest_cids.json",
                bundle_dir / "readback_en.md",
                bundle_dir / "readback_pt_br.md",
                bundle_dir / "visual" / "viewport.glb",
                bundle_dir / "visual" / "preview.png",
                bundle_dir / "visual" / "eink_assembly_card.png",
                bundle_dir / "visual" / "nesting_cutsheet.svg",
            ]
            for fpath in expected_files:
                assert fpath.is_file() and fpath.stat().st_size > 0, f"Missing/empty {fpath}"

            jsonld = json.loads((bundle_dir / "blueprint.jsonld").read_text(encoding="utf-8"))
            manifest = json.loads((bundle_dir / "manifest_cids.json").read_text(encoding="utf-8"))
            assert find_floats(jsonld) == []
            assert find_floats(manifest) == []
            assert manifest["stepAssetHostCamOnly"] is True

            ET.fromstring((bundle_dir / "workflow.bpmn").read_text(encoding="utf-8"))
            ET.fromstring((bundle_dir / "visual" / "nesting_cutsheet.svg").read_text(encoding="utf-8"))

            pt_br = (bundle_dir / "readback_pt_br.md").read_text(encoding="utf-8")
            assert "Livro-Contábil" in pt_br and "Livro-Razão" not in pt_br

            eink_bytes = (bundle_dir / "visual" / "eink_assembly_card.png").read_bytes()
            assert eink_bytes[:8] == b"\x89PNG\r\n\x1a\n"
            w, h, bit_depth = struct.unpack(">IIB", eink_bytes[16:25])
            assert (w, h, bit_depth) == (400, 300, 1), f"Unexpected E-Ink PNG header: {(w, h, bit_depth)}"

            # 4. Round-trip import + bioregional fork + Stage 5 Substrate Drift apply
            s.import_bundle_dir = str(bundle_dir)
            assert bpy.ops.alpha.import_bundle() == {"FINISHED"}
            assert bpy.ops.alpha.fork_bioregional() == {"FINISHED"}
            assert s.parent_blueprint_cid == manifest["blueprintCid"]

            drift_path = Path(tmp) / "drift_diff.json"
            drift_path.write_text(
                json.dumps(
                    {
                        "@context": "urn:cid:bafkreialpha33contextv50",
                        "type": "OntologyLifecycleIntent",
                        "lifecycleStage": "STAGE_5_SUBSTRATE_DRIFT_SEMANTIC_DIFF",
                        "sourceBlueprintCid": s.blueprint_specification_cid,
                        "affectedNodeId": "branch-1-kigumi-roost-and-rollaway-nests",
                        "workcellTelemetrySnapshot": {
                            "workcellId": "cell-cnc-gantry-01",
                            "substitutedMaterial": "SALVAGED_EUCALYPTUS_CITRIODORA",
                            "observedBearingVibrationRmsUg": 2650000,
                            "maxPermittedVibrationRmsUg": 1800000,
                        },
                        "proposedSemanticDiff": {
                            "parameterPath": "alpha:roughingPassDepthUm",
                            "previousValueUm": 6000,
                            "proposedValueUm": 3500,
                            "parameterFeedPath": "alpha:spindleFeedRateUmS",
                            "previousFeedUmS": 45000,
                            "proposedFeedUmS": 28000,
                            "oasisCanaryVerificationTicks": 10000,
                        },
                    }
                ),
                encoding="utf-8",
            )
            s.drift_diff_path = str(drift_path)
            assert bpy.ops.alpha.load_substrate_drift() == {"FINISHED"}
            assert s.active_drift_collection == "branch-1-kigumi-roost-and-rollaway-nests"
            assert bpy.ops.alpha.apply_substrate_drift() == {"FINISHED"}
            assert s.active_drift_collection == ""
            assert col1.alpha_node.roughing_pass_depth_um == 3500
            assert col1.alpha_node.spindle_feed_rate_um_s == 28000

        print(
            f"BLENDER_SMOKE_PASS: Blender {bpy.app.version_string} | "
            f"CID={s.last_export_cid} | ForkParent={s.parent_blueprint_cid}"
        )
    finally:
        collective_alpha_studio.unregister()


if __name__ == "__main__":
    main()
