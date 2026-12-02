"""Interactive Blender 4.2+/5.1 Demo Launcher & Headless Showcase Renderer for Collective Alpha Studio.

Usage (Interactive Blender GUI):
    open -a Blender --args --factory-startup --python tools/blender_alpha_studio/examples/launch_studio_demo.py

Usage (Headless Showcase Render + Bundle Export):
    blender --background --factory-startup --python-exit-code 1 \
        --python tools/blender_alpha_studio/examples/launch_studio_demo.py \
        -- --render-showcase /path/to/showcase_dir
"""

from __future__ import annotations

import math
from pathlib import Path
import struct
import sys
import traceback
import zlib

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "src"
if str(SRC) not in sys.path:
    sys.path.insert(0, str(SRC))

import bmesh
import bpy

import collective_alpha_studio
from collective_alpha_studio.addon.eink_renderer import frame_isometric_camera, render_studio_preview
from collective_alpha_studio.core.bundle_io import _draw_text_on_bitmap, _png_chunk
from collective_alpha_studio.core.svg_nesting import (
    NestingPart,
    NestingResult,
    StockSheet,
    nest_parts_guillotine,
)


def _make_material(name: str, rgba: tuple[float, float, float, float], roughness: float = 0.55, metallic: float = 0.0) -> bpy.types.Material:
    mat = bpy.data.materials.get(name) or bpy.data.materials.new(name)
    if mat.node_tree is None:
        mat.use_nodes = True
    mat.diffuse_color = rgba
    bsdf = mat.node_tree.nodes.get("Principled BSDF")
    if bsdf is not None:
        bsdf.inputs["Base Color"].default_value = rgba
        bsdf.inputs["Roughness"].default_value = roughness
        bsdf.inputs["Metallic"].default_value = metallic
    return mat


def _create_box(
    name: str,
    col: bpy.types.Collection,
    size_m: tuple[float, float, float],
    mat: bpy.types.Material,
    states: dict[int, tuple[tuple[float, float, float], tuple[float, float, float]]],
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
    obj.data.materials.append(mat)
    col.objects.link(obj)
    for frame, (loc, rot_deg) in states.items():
        obj.location = loc
        obj.rotation_euler = tuple(math.radians(a) for a in rot_deg)
        obj.keyframe_insert(data_path="location", frame=frame)
        obj.keyframe_insert(data_path="rotation_euler", frame=frame)
    return obj


def _create_box_scaled(
    name: str,
    col: bpy.types.Collection,
    size_m: tuple[float, float, float],
    mat: bpy.types.Material,
    states: dict[int, tuple[tuple[float, float, float], tuple[float, float, float], tuple[float, float, float]]],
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
    obj.data.materials.append(mat)
    col.objects.link(obj)
    for frame, (loc, rot_deg, scl) in states.items():
        obj.location = loc
        obj.rotation_euler = tuple(math.radians(a) for a in rot_deg)
        obj.scale = scl
        obj.keyframe_insert(data_path="location", frame=frame)
        obj.keyframe_insert(data_path="rotation_euler", frame=frame)
        obj.keyframe_insert(data_path="scale", frame=frame)
    return obj


def _create_hollow_box(
    name: str,
    col: bpy.types.Collection,
    size_m: tuple[float, float, float],
    wall_m: float,
    mat: bpy.types.Material,
    states: dict[int, tuple[tuple[float, float, float], tuple[float, float, float]]],
) -> bpy.types.Object:
    """Create a realistic thin-walled hollow box mesh (for accurate mass/volume)."""
    mesh = bpy.data.meshes.new(name + "_Mesh")
    bm = bmesh.new()
    # Outer shell cube + inner void cube flipped via solidify-style walls (6 thin plates)
    sx, sy, sz = size_m
    w = min(wall_m, min(sx, sy, sz) * 0.2)
    plates = [
        ((0, 0, -0.5 * (sz - w)), (sx, sy, w)),      # bottom
        ((0, 0, 0.5 * (sz - w)), (sx, sy, w)),       # top
        ((-0.5 * (sx - w), 0, 0), (w, sy - 2 * w, sz - 2 * w)),
        ((0.5 * (sx - w), 0, 0), (w, sy - 2 * w, sz - 2 * w)),
        ((0, -0.5 * (sy - w), 0), (sx, w, sz - 2 * w)),
        ((0, 0.5 * (sy - w), 0), (sx, w, sz - 2 * w)),
    ]
    for (cx, cy, cz), (px, py, pz) in plates:
        ret = bmesh.ops.create_cube(bm, size=1.0)
        for v in ret["verts"]:
            v.co.x = v.co.x * px + cx
            v.co.y = v.co.y * py + cy
            v.co.z = v.co.z * pz + cz
    bm.to_mesh(mesh)
    bm.free()

    obj = bpy.data.objects.new(name, mesh)
    obj.data.materials.append(mat)
    col.objects.link(obj)
    for frame, (loc, rot_deg) in states.items():
        obj.location = loc
        obj.rotation_euler = tuple(math.radians(a) for a in rot_deg)
        obj.keyframe_insert(data_path="location", frame=frame)
        obj.keyframe_insert(data_path="rotation_euler", frame=frame)
    return obj


def _create_cylinder(
    name: str,
    col: bpy.types.Collection,
    radius_m: float,
    depth_m: float,
    mat: bpy.types.Material,
    states: dict[int, tuple[tuple[float, float, float], tuple[float, float, float]]],
    *,
    segments: int = 24,
) -> bpy.types.Object:
    mesh = bpy.data.meshes.new(name + "_Mesh")
    bm = bmesh.new()
    bmesh.ops.create_cone(
        bm,
        cap_ends=True,
        cap_tris=False,
        segments=segments,
        radius1=radius_m,
        radius2=radius_m,
        depth=depth_m,
    )
    bm.to_mesh(mesh)
    bm.free()

    obj = bpy.data.objects.new(name, mesh)
    obj.data.materials.append(mat)
    col.objects.link(obj)
    for frame, (loc, rot_deg) in states.items():
        obj.location = loc
        obj.rotation_euler = tuple(math.radians(a) for a in rot_deg)
        obj.keyframe_insert(data_path="location", frame=frame)
        obj.keyframe_insert(data_path="rotation_euler", frame=frame)
    return obj


def _create_box_scaled(
    name: str,
    col: bpy.types.Collection,
    size_m: tuple[float, float, float],
    mat: bpy.types.Material,
    states: dict[int, tuple[tuple[float, float, float], tuple[float, float, float], tuple[float, float, float]]],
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
    obj.data.materials.append(mat)
    col.objects.link(obj)
    for frame, (loc, rot_deg, scl) in states.items():
        obj.location = loc
        obj.rotation_euler = tuple(math.radians(a) for a in rot_deg)
        obj.scale = scl
        obj.keyframe_insert(data_path="location", frame=frame)
        obj.keyframe_insert(data_path="rotation_euler", frame=frame)
        obj.keyframe_insert(data_path="scale", frame=frame)
    return obj


def build_chicken_tractor_demo_scene() -> bpy.types.Scene:
    """Populate Blender with a 4-branch 3-state Mobile Chicken Tractor & Egg-Mobile."""
    scene = bpy.context.scene
    for obj in list(scene.objects):
        bpy.data.objects.remove(obj, do_unlink=True)
    for col in list(scene.collection.children):
        bpy.data.collections.remove(col)

    mat_wood = _make_material("Eucalyptus_KilnDried", (0.64, 0.40, 0.18, 1.0), roughness=0.65)
    mat_nest_wood = _make_material("Eucalyptus_NestBox", (0.52, 0.30, 0.14, 1.0), roughness=0.62)
    mat_steel = _make_material("Galvanized_Steel_304", (0.58, 0.62, 0.68, 1.0), roughness=0.32, metallic=0.88)
    mat_tire = _make_material("TPU_95A_TurfTread", (0.10, 0.11, 0.13, 1.0), roughness=0.78)
    mat_petg_blue = _make_material("PETG_FoodSafe_20L", (0.10, 0.48, 0.85, 1.0), roughness=0.25)
    mat_bsfl = _make_material("PETG_BSFL_Trough", (0.86, 0.56, 0.08, 1.0), roughness=0.35)
    mat_solar = _make_material("Solar_PV_Panel", (0.06, 0.12, 0.30, 1.0), roughness=0.18, metallic=0.45)
    mat_canvas = _make_material("Waxed_Hemp_Canvas", (0.36, 0.44, 0.20, 1.0), roughness=0.82)

    # Configure Scene Blueprint 5 metadata
    s = scene.alpha_studio
    s.intent_id = "urn:intent:alpha:fab-mobile-chicken-tractor-coop-2026-405"
    s.slug = "mobile_chicken_tractor_demo"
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

    # =========================================================================
    # Branch 1: Timber Kigumi Roost Core & Roll-Away Nest Box
    # =========================================================================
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
    c1.source_scenario = "SCN-ETA-SILVICULTURE"
    c1.lot_id = "urn:lot:eta-eucalyptus-precut-coop-kigumi-2026-405a"
    c1.re_cataloged_remnant_lot_id = "urn:lot:alpha-eucalyptus-coop-offcut-2026-405r"

    # Bottom Skids (2.40 m x 0.04 m x 0.05 m)
    for idx, (sy, fy) in enumerate(((-0.55, -0.22), (0.55, 0.22)), start=1):
        side = -1.0 if sy < 0 else 1.0
        _create_box(
            f"Timber_Skid_{idx}",
            col1,
            (2.40, 0.04, 0.05),
            mat_wood,
            {
                0: ((0.0, sy, 0.025), (0.0, 0.0, 0.0)),
                10: ((0.0, sy + side * 0.35, -0.10), (0.0, 0.0, 0.0)),
                20: ((0.0, fy, 0.025), (0.0, 0.0, 0.0)),
            },
        )

    # A-Frame Rafters (6 rafters at X = -1.10, 0.0, +1.10; angled inward at +/-28 deg to form A-frame)
    for gx_idx, gx in enumerate((-1.10, 0.0, 1.10), start=1):
        for side_idx, (side_sign, rot_x, fy_off) in enumerate(((-1.0, -28.0, -0.12), (1.0, 28.0, 0.12)), start=1):
            _create_box(
                f"Timber_Rafter_G{gx_idx}_{side_idx}",
                col1,
                (0.04, 0.045, 1.18),
                mat_wood,
                {
                    0: ((gx, side_sign * 0.29, 0.56), (rot_x, 0.0, 0.0)),
                    10: ((gx * 1.15, side_sign * 0.72, 0.78), (rot_x * 0.6, 0.0, 0.0)),
                    20: ((-0.54 if gx_idx == 1 else (0.54 if gx_idx == 3 else 0.0), fy_off, 0.075 + gx_idx * 0.015), (0.0, 90.0, 0.0)),
                },
            )

    # Ridge Beam (2.40 m) & Two Roost Perches
    _create_box(
        "Timber_Ridge_Beam",
        col1,
        (2.40, 0.04, 0.045),
        mat_wood,
        {
            0: ((0.0, 0.0, 1.07), (0.0, 0.0, 0.0)),
            10: ((0.0, 0.0, 1.48), (0.0, 0.0, 0.0)),
            20: ((0.0, 0.0, 0.025), (0.0, 0.0, 0.0)),
        },
    )
    for pidx, py in enumerate((-0.24, 0.24), start=1):
        _create_box(
            f"Timber_Roost_Perch_{pidx}",
            col1,
            (1.10, 0.03, 0.035),
            mat_wood,
            {
                0: ((-0.55, py, 0.42), (0.0, 0.0, 0.0)),
                10: ((-0.65, py * 1.7, 0.48), (0.0, 0.0, 0.0)),
                20: ((-0.55, py * 0.40, 0.070), (0.0, 0.0, 0.0)),
            },
        )

    # External Roll-Away Nest Box on Rear Gable (12mm thin-walled plywood panels, flat-packs <= 220mm)
    _create_hollow_box(
        "Timber_RollAway_Nest_Box",
        col1,
        (0.28, 0.85, 0.22),
        0.012,
        mat_nest_wood,
        {
            0: ((-1.24, 0.0, 0.34), (0.0, -8.0, 0.0)),
            10: ((-1.85, 0.0, 0.46), (0.0, -8.0, 0.0)),
            20: ((-0.70, 0.0, 0.115), (0.0, 0.0, 90.0)),
        },
    )

    # =========================================================================
    # Branch 2: Galvanized Predator Mesh, Axle, Turf Wheels & Scenario Beta Towbar
    # =========================================================================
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
    c2.source_scenario = "SCN-THETA-MINERALS"
    c2.rack_slot_class = "HEAVY_METAL_BAR_RACK"
    c2.lot_id = "urn:lot:theta-galv-mesh-12mm-and-axle-kit-2026-405b"

    # Steel Axle + 2 Lever Turf Wheels at Rear
    _create_cylinder(
        "Steel_Rear_Axle",
        col2,
        0.009,
        1.24,
        mat_steel,
        {
            0: ((-0.95, 0.0, 0.14), (90.0, 0.0, 0.0)),
            10: ((-1.35, 0.0, -0.12), (90.0, 0.0, 0.0)),
            20: ((0.55, 0.0, 0.04), (0.0, 90.0, 0.0)),
        },
    )
    for widx, wy in enumerate((-0.65, 0.65), start=1):
        side = -1.0 if wy < 0 else 1.0
        _create_cylinder(
            f"Turf_Wheel_{widx}",
            col2,
            0.08,
            0.02,
            mat_tire,
            {
                0: ((-0.95, wy, 0.14), (90.0, 0.0, 0.0)),
                10: ((-1.35, wy + side * 0.35, -0.12), (90.0, 0.0, 0.0)),
                20: ((0.80, wy * 0.25, 0.025), (0.0, 0.0, 0.0)),
            },
        )

    # Front Scenario Beta Trike Towbar Coupler
    for tidx, (ty, rot_z) in enumerate(((-0.18, -22.0), (0.18, 22.0)), start=1):
        _create_box(
            f"ScenarioBeta_Towbar_Arm_{tidx}",
            col2,
            (0.45, 0.020, 0.020),
            mat_steel,
            {
                0: ((1.35, ty, 0.08), (0.0, 0.0, rot_z)),
                10: ((1.95, ty * 1.4, 0.08), (0.0, 0.0, rot_z)),
                20: ((0.95, ty * 0.6, 0.03), (0.0, 0.0, 0.0)),
            },
        )

    # Predator-Proof Galvanized 12.7 mm Wire Mesh Bars on Front Run
    for midx, mx in enumerate((0.25, 0.55, 0.85), start=1):
        for side_idx, (side_sign, rot_x) in enumerate(((-1.0, -28.0), (1.0, 28.0)), start=1):
            _create_box(
                f"PredatorMesh_Rib_{midx}_{side_idx}",
                col2,
                (0.008, 0.008, 1.06),
                mat_steel,
                {
                    0: ((mx, side_sign * 0.29, 0.54), (rot_x, 0.0, 0.0)),
                    10: ((mx + 0.35, side_sign * 0.88, 0.62), (rot_x, 0.0, 0.0)),
                    20: ((0.20 + midx * 0.12, side_sign * 0.10, 0.025), (0.0, 90.0, 0.0)),
                },
            )

    # =========================================================================
    # Branch 3: PETG 20L Waterer, BSFL Trough & 0x02 Solar Pop-Door (< 350mm parts)
    # =========================================================================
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
    c3.source_scenario = "SCN-MU-RECOVERY"
    c3.rack_slot_class = "DRY_BOX_FILAMENT_BAY"
    c3.lot_id = "urn:lot:mu-petg-waterer-bsfl-and-riscv-door-2026-405c"

    _create_hollow_box(
        "PETG_20L_Rainwater_Drinker",
        col3,
        (0.28, 0.26, 0.18),
        0.008,
        mat_petg_blue,
        {
            0: ((0.35, 0.0, 0.42), (0.0, 0.0, 0.0)),
            10: ((0.45, -0.95, 0.55), (0.0, 0.0, 0.0)),
            20: ((0.05, 0.0, 0.11), (0.0, 0.0, 0.0)),
        },
    )
    _create_hollow_box(
        "PETG_BSFL_SelfHarvest_Trough",
        col3,
        (0.32, 0.16, 0.10),
        0.006,
        mat_bsfl,
        {
            0: ((0.55, -0.36, 0.10), (0.0, 0.0, 0.0)),
            10: ((0.65, -0.95, 0.05), (0.0, 0.0, 0.0)),
            20: ((0.20, -0.15, 0.06), (0.0, 0.0, 0.0)),
        },
    )
    _create_box(
        "RISCV_Solar_PopDoor_Gate",
        col3,
        (0.025, 0.22, 0.28),
        mat_solar,
        {
            0: ((1.10, 0.0, 0.22), (0.0, 0.0, 0.0)),
            10: ((1.75, 0.0, 0.45), (0.0, 0.0, 0.0)),
            20: ((0.45, 0.0, 0.06), (0.0, 90.0, 0.0)),
        },
    )
    _create_box(
        "Roof_Solar_PV_Module",
        col3,
        (0.28, 0.20, 0.02),
        mat_solar,
        {
            0: ((0.02, -0.26, 0.72), (-28.0, 0.0, 0.0)),
            10: ((0.02, -0.68, 1.32), (-28.0, 0.0, 0.0)),
            20: ((0.45, 0.16, 0.08), (0.0, 0.0, 0.0)),
        },
    )

    # =========================================================================
    # Branch 4: Waxed Hemp Weather & Shade Canopy
    # =========================================================================
    col4 = bpy.data.collections.new("branch-4-waxed-hemp-shade-and-vent-canopy")
    scene.collection.children.link(col4)
    c4 = col4.alpha_node
    c4.is_alpha_branch = True
    c4.node_id = "branch-4-waxed-hemp-shade-and-vent-canopy"
    c4.modality_class = "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY"
    c4.material_preset = "WAXED_HEMP_CANVAS"
    c4.density_mg_per_cm3 = 450
    c4.material_maturity_state = "DEVELOPED_INTERMEDIATE"
    c4.assigned_workcell_id = "cell-textile-walkfoot-01"
    c4.bpmn_sub_process_id = "SubProcess_SewWaxedHempWeatherCurtainsAndNestPads"
    c4.source_scenario = "SCN-NU-TEXTILES"
    c4.rack_slot_class = "EURO_TOTE_400X300"
    c4.lot_id = "urn:lot:nu-waxed-hemp-coop-canopy-2026-405d"

    for cidx, (cy, rot_x) in enumerate(((-0.31, -28.0), (0.31, 28.0)), start=1):
        _create_box_scaled(
            f"WaxedHemp_Roof_Canopy_{cidx}",
            col4,
            (1.22, 0.015, 1.18),
            mat_canvas,
            {
                0: ((-0.58, cy, 0.58), (rot_x, 0.0, 0.0), (1.0, 1.0, 1.0)),
                10: ((-0.58, cy * 1.4, 1.45), (rot_x * 0.75, 0.0, 0.0), (1.0, 1.0, 1.0)),
                20: ((-0.35, 0.0, 0.19 + cidx * 0.018), (90.0, 0.0, 0.0), (1.0, 1.0, 0.45)),
            },
        )

    scene.frame_start = 0
    scene.frame_end = 20
    scene.frame_set(0)

    bpy.ops.alpha.measure_envelopes()
    bpy.ops.alpha.sync_graph_from_collections()
    bpy.ops.alpha.run_preflight_lint()
    s.transit_overlay_enabled = True
    return scene


def _draw_filled_rect(
    buf: bytearray,
    width: int,
    height: int,
    x0: int,
    y0: int,
    rw: int,
    rh: int,
    fill_rgb: tuple[int, int, int],
    border_rgb: tuple[int, int, int] | None = None,
) -> None:
    x1 = min(width, x0 + rw)
    y1 = min(height, y0 + rh)
    for y in range(max(0, y0), y1):
        for x in range(max(0, x0), x1):
            idx = (y * width + x) * 3
            is_edge = (
                border_rgb is not None
                and (x in (x0, x0 + 1, x1 - 1, x1 - 2) or y in (y0, y0 + 1, y1 - 1, y1 - 2))
            )
            r, g, b = border_rgb if is_edge else fill_rgb
            buf[idx] = r
            buf[idx + 1] = g
            buf[idx + 2] = b


def _draw_text_rgb(
    buf: bytearray,
    width: int,
    height: int,
    text: str,
    x0: int,
    y0: int,
    rgb: tuple[int, int, int],
    scale: int = 1,
) -> None:
    mono = bytearray([255] * (width * height))
    _draw_text_on_bitmap(mono, width, height, text, x0, y0, scale=scale, fg=0)
    for y in range(height):
        for x in range(width):
            if mono[y * width + x] == 0:
                idx = (y * width + x) * 3
                buf[idx], buf[idx + 1], buf[idx + 2] = rgb


def render_nesting_cutsheet_png(out_png: Path) -> None:
    """Render a crisp 960x540 RGB raster preview of the integer-um kerf-aware SVG nesting."""
    stock = StockSheet(
        sheet_id="eucalyptus-2440x1220",
        width_um=2_440_000,
        height_um=1_220_000,
        kerf_um=3_200,
        remnant_lot_prefix="urn:stock:coop-remnant",
    )
    parts = [
        NestingPart("coop-skid-left", 2_400_000, 120_000, "EUCALYPTUS"),
        NestingPart("coop-skid-right", 2_400_000, 120_000, "EUCALYPTUS"),
        NestingPart("coop-rafter-a", 1_180_000, 260_000, "EUCALYPTUS"),
        NestingPart("coop-rafter-b", 1_180_000, 260_000, "EUCALYPTUS"),
        NestingPart("coop-nest-lid", 950_000, 340_000, "EUCALYPTUS"),
        NestingPart("coop-roost-panel", 1_100_000, 340_000, "EUCALYPTUS"),
    ]
    res: NestingResult = nest_parts_guillotine(parts, stock)

    W, H = 960, 540
    buf = bytearray([248] * (W * H * 3))
    ox, oy = 40, 72
    sw_px = W - 80
    sh_px = int(sw_px * stock.height_um / stock.width_um)

    _draw_text_rgb(
        buf, W, H,
        f"2D KERF-AWARE CUTSHEET ({stock.width_um}X{stock.height_um} UM | KERF {stock.kerf_um} UM | UTIL {res.utilization_bp} BP)",
        24, 24, (17, 24, 39), scale=1,
    )
    _draw_filled_rect(buf, W, H, ox, oy, sw_px, sh_px, (255, 255, 255), (30, 41, 59))

    def _px_x(um: int) -> int:
        return ox + (um * sw_px) // stock.width_um

    def _px_y(um: int) -> int:
        return oy + (um * sh_px) // stock.height_um

    for part in res.placed_parts:
        px = _px_x(part.x_um)
        py = _px_y(part.y_um)
        pw = max(4, _px_x(part.x_um + part.width_um) - px)
        ph = max(4, _px_y(part.y_um + part.height_um) - py)
        _draw_filled_rect(buf, W, H, px, py, pw, ph, (219, 234, 254), (29, 78, 216))
        _draw_text_rgb(buf, W, H, part.part_id.upper(), px + 6, py + 8, (30, 58, 138), scale=1)

    for rem in res.remnant_zones:
        rx = _px_x(rem.x_um)
        ry = _px_y(rem.y_um)
        rw = max(4, _px_x(rem.x_um + rem.width_um) - rx)
        rh = max(4, _px_y(rem.y_um + rem.height_um) - ry)
        _draw_filled_rect(buf, W, H, rx, ry, rw, rh, (220, 252, 231), (22, 163, 74))
        for y in range(ry + 2, ry + rh - 2):
            for x in range(rx + 2, rx + rw - 2):
                if (x + y) % 10 < 2:
                    idx = (y * W + x) * 3
                    buf[idx], buf[idx + 1], buf[idx + 2] = (74, 222, 128)
        _draw_text_rgb(
            buf, W, H, f"REMNANT {rem.remnant_lot_id.split(':')[-1].upper()}", rx + 6, ry + 8, (20, 83, 45), scale=1
        )

    raw = bytearray()
    for y in range(H):
        raw.append(0)
        raw.extend(buf[y * W * 3 : (y + 1) * W * 3])
    ihdr = struct.pack(">IIBBBBB", W, H, 8, 2, 0, 0, 0)
    png_bytes = (
        b"\x89PNG\r\n\x1a\n"
        + _png_chunk(b"IHDR", ihdr)
        + _png_chunk(b"IDAT", zlib.compress(bytes(raw), level=9))
        + _png_chunk(b"IEND", b"")
    )
    out_png.parent.mkdir(parents=True, exist_ok=True)
    out_png.write_bytes(png_bytes)


def render_showcase(output_dir: Path) -> None:
    """Headlessly render Frame 0/10/20 PNGs, export full Sovereign Bundle, and render cut-sheet PNG."""
    output_dir.mkdir(parents=True, exist_ok=True)
    scene = bpy.context.scene

    # Lock isometric camera framed nicely around Frame 10 (widest extent) or per-frame auto-frame
    for frame_num, fname in (
        (0, "frame0_assembled.png"),
        (10, "frame10_exploded.png"),
        (20, "frame20_flatpack.png"),
    ):
        scene.frame_set(frame_num)
        render_studio_preview(scene, output_dir / fname, width=800, height=600, samples=16)

    # Return to Frame 0 for clean E-Ink assembly card & export Sovereign Bundle
    scene.frame_set(0)
    bundle_root = output_dir / "bundle"
    scene.alpha_studio.export_dir = str(bundle_root)
    assert bpy.ops.alpha.export_sovereign_bundle() == {"FINISHED"}

    render_nesting_cutsheet_png(output_dir / "nesting_cutsheet_preview.png")
    print(f"SHOWCASE_RENDER_DONE: {output_dir} | CID={scene.alpha_studio.last_export_cid}")


def _frame_gui_views() -> None:
    """Secondary timer callback to frame VIEW_3D and NODE_EDITOR after UI redraw."""
    try:
        wm = bpy.context.window_manager
        if not wm.windows:
            return None
        win = wm.windows[0]
        screen = win.screen
        view_area = next((a for a in screen.areas if a.type == "VIEW_3D"), None)
        if view_area is not None:
            region = next((r for r in view_area.regions if r.type == "WINDOW"), None)
            if region is not None:
                with bpy.context.temp_override(window=win, area=view_area, region=region):
                    bpy.ops.view3d.view_all()
        node_area = next((a for a in screen.areas if a.type == "NODE_EDITOR"), None)
        if node_area is not None:
            region = next((r for r in node_area.regions if r.type == "WINDOW"), None)
            if region is not None:
                with bpy.context.temp_override(window=win, area=node_area, region=region):
                    bpy.ops.node.view_all()
        print("ALPHA_STUDIO_GUI_FRAMED", flush=True)
    except Exception:
        traceback.print_exc()
        sys.stdout.flush()
    return None


def _setup_gui_workspace() -> None:
    """Configure live Blender UI so N-panel Alpha Studio, Material shading, and BPMN tree are visible."""
    try:
        wm = bpy.context.window_manager
        if not wm.windows:
            print("ALPHA_STUDIO_GUI_WAIT: no windows yet", flush=True)
            return 0.3
        win = wm.windows[0]
        screen = win.screen

        view_area = next((a for a in screen.areas if a.type == "VIEW_3D"), None)
        if view_area is not None:
            for space in view_area.spaces:
                if space.type == "VIEW_3D":
                    space.show_region_ui = True
                    space.shading.type = "SOLID"
                    space.shading.color_type = "MATERIAL"
                    space.overlay.show_overlays = True
                    if space.region_3d is not None:
                        import mathutils
                        space.region_3d.view_rotation = mathutils.Quaternion((0.82, 0.42, 0.17, 0.34)).normalized()

        prop_area = next((a for a in screen.areas if a.type == "PROPERTIES"), None)
        tree = bpy.data.node_groups.get("AlphaWorkflow")
        if prop_area is not None:
            try:
                prop_area.ui_type = "AlphaWorkflowNodeTree"
            except Exception:
                prop_area.type = "NODE_EDITOR"
            for space in prop_area.spaces:
                if space.type == "NODE_EDITOR":
                    space.tree_type = "AlphaWorkflowNodeTree"
                    if tree is not None:
                        space.node_tree = tree

        bpy.context.scene.frame_set(0)
        bpy.context.scene.alpha_studio.transit_overlay_enabled = True

        areas_summary = [a.type for a in screen.areas]
        tree_name = tree.name if tree is not None else "None"
        print(f"ALPHA_STUDIO_GUI_READY: areas={areas_summary}", flush=True)
        print(f"ALPHA_STUDIO_NODE_TREE={tree_name}", flush=True)
        bpy.app.timers.register(_frame_gui_views, first_interval=0.25)
    except Exception:
        traceback.print_exc()
        sys.stdout.flush()
    return None


def main() -> None:
    try:
        collective_alpha_studio.unregister()
    except Exception:
        pass
    collective_alpha_studio.register()
    scene = build_chicken_tractor_demo_scene()
    print(
        f"ALPHA_STUDIO_DEMO_BUILT: objects={len(scene.objects)} collections={len(scene.collection.children)} "
        f"lint_passed={scene.alpha_studio.lint_passed}",
        flush=True,
    )

    if "--" in sys.argv:
        extra = sys.argv[sys.argv.index("--") + 1 :]
        if "--render-showcase" in extra:
            idx = extra.index("--render-showcase")
            out_dir = Path(extra[idx + 1])
            render_showcase(out_dir)
            return

    if not bpy.app.background:
        bpy.app.timers.register(_setup_gui_workspace, first_interval=0.5)


if __name__ == "__main__":
    main()
