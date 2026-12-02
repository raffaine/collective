"""3-State Pose (Assembled / Exploded / Flat-Pack) Envelope Measurer & glTF Exporter."""

from __future__ import annotations

from decimal import Decimal, ROUND_HALF_EVEN
from pathlib import Path
from typing import Any

import bmesh
import bpy
import mathutils

from ..core.edge_si import meters_to_um_exact
from ..core.models import (
    ArtifactFabricationIntentModel,
    CribStorageAndExergyVerification,
    MaterialStockLot,
    MobileChickenTractorAndEggMobileSpec,
    ModularSpringSupportedMattressSpec,
    RecursiveCompositeNode,
    ScaledHydronicHeatCaptureManifoldSpec,
    ScenarioBetaContainerClassifier,
    SimpleKigumiWoodFrameBedSpec,
    VisualArtifactBundle,
    WheeledYearRoundHerbPlanterSpec,
)
from .properties import get_i64, set_i64

FRAME_ASSEMBLED = 0
FRAME_EXPLODED = 10
FRAME_FLATPACK = 20

_ADDITIVE_MAX_DIM_UM = 350_000


def _quantize_meters_str(val: float) -> str:
    # Convert boundary Blender meter coordinate to fixed-precision decimal string for Decimal quantization.
    return f"{val:.6f}"


def _collection_mesh_objects(collection: bpy.types.Collection) -> list[bpy.types.Object]:
    objs: list[bpy.types.Object] = []
    for obj in collection.all_objects:
        if obj.type == "MESH":
            objs.append(obj)
    return objs


def _measure_objects_bounds_um(
    depsgraph: bpy.types.Depsgraph,
    objects: list[bpy.types.Object],
) -> tuple[int, int, int, list[str]]:
    """Compute world-space axis-aligned bounding box in integer um across evaluated mesh objects."""
    if not objects:
        return 100_000, 100_000, 100_000, []

    min_x: float | None = None
    min_y: float | None = None
    min_z: float | None = None
    max_x: float | None = None
    max_y: float | None = None
    max_z: float | None = None

    for obj in objects:
        eval_obj = obj.evaluated_get(depsgraph)
        mw = eval_obj.matrix_world
        for corner in eval_obj.bound_box:
            wx, wy, wz = mw @ mathutils.Vector(corner)
            min_x = wx if min_x is None else min(min_x, wx)
            min_y = wy if min_y is None else min(min_y, wy)
            min_z = wz if min_z is None else min(min_z, wz)
            max_x = wx if max_x is None else max(max_x, wx)
            max_y = wy if max_y is None else max(max_y, wy)
            max_z = wz if max_z is None else max(max_z, wz)

    assert min_x is not None and max_x is not None
    assert min_y is not None and max_y is not None
    assert min_z is not None and max_z is not None

    warnings: list[str] = []
    dims_um: list[int] = []
    for span_m in (max_x - min_x, max_y - min_y, max_z - min_z):
        um, warn = meters_to_um_exact(_quantize_meters_str(max(span_m, 0.0001)))
        dims_um.append(max(100, um))
        if warn:
            warnings.append(warn)
    return dims_um[0], dims_um[1], dims_um[2], warnings


def _compute_mesh_volume_cm3(depsgraph: bpy.types.Depsgraph, objects: list[bpy.types.Object]) -> int:
    """Calculate exact total mesh volume in integer cm^3 using bmesh.calc_volume()."""
    total_cm3 = Decimal("0")
    for obj in objects:
        eval_obj = obj.evaluated_get(depsgraph)
        mesh = eval_obj.to_mesh()
        try:
            bm = bmesh.new()
            try:
                bm.from_mesh(mesh)
                bm.transform(eval_obj.matrix_world)
                vol_m3 = abs(bm.calc_volume(signed=False))
                total_cm3 += Decimal(_quantize_meters_str(vol_m3)) * Decimal("1000000")
            finally:
                bm.free()
        finally:
            eval_obj.to_mesh_clear()
    rounded = int(total_cm3.to_integral_value(rounding=ROUND_HALF_EVEN))
    return max(1, rounded)


def _is_active_branch_collection(col: bpy.types.Collection) -> bool:
    cnode = col.alpha_node
    if not cnode.is_alpha_branch:
        return False
    # Ignore Blender's unconfigured empty startup 'Collection' unless explicitly tagged with node_id
    if len(col.all_objects) == 0 and not (cnode.node_id or "").strip():
        return False
    return True


def collect_mesh_advisories(scene: bpy.types.Scene) -> list[dict[str, Any]]:
    """Inspect Blender meshes for non-manifold edges, unapplied scale, and additive volume."""
    advisories: list[dict[str, Any]] = []
    depsgraph = bpy.context.evaluated_depsgraph_get()

    for col in scene.collection.children:
        if not _is_active_branch_collection(col):
            continue
        node = col.alpha_node
        objs = _collection_mesh_objects(col)
        for obj in objs:
            sx, sy, sz = obj.scale
            if abs(sx - 1.0) > 1e-4 or abs(sy - 1.0) > 1e-4 or abs(sz - 1.0) > 1e-4:
                advisories.append(
                    {
                        "code": "MESH_UNAPPLIED_SCALE",
                        "object": obj.name,
                        "collection": col.name,
                        "message": f"Object '{obj.name}' has unapplied scale ({sx:.3f}, {sy:.3f}, {sz:.3f}); apply Ctrl+A Scale before CAM.",
                    }
                )
            if node.modality_class == "ADDITIVE_3D_POLYMER":
                bm = bmesh.new()
                try:
                    bm.from_mesh(obj.data)
                    non_manifold = sum(1 for e in bm.edges if not e.is_manifold)
                    if non_manifold > 0:
                        advisories.append(
                            {
                                "code": "MESH_NON_MANIFOLD",
                                "object": obj.name,
                                "collection": col.name,
                                "message": f"Additive part '{obj.name}' has {non_manifold} non-manifold edges.",
                            }
                        )
                finally:
                    bm.free()
                dx, dy, dz, _ = _measure_objects_bounds_um(depsgraph, [obj])
                if dx > _ADDITIVE_MAX_DIM_UM or dy > _ADDITIVE_MAX_DIM_UM or dz > _ADDITIVE_MAX_DIM_UM:
                    advisories.append(
                        {
                            "code": "ADDITIVE_BUILD_VOLUME_EXCEEDED",
                            "object": obj.name,
                            "collection": col.name,
                            "message": (
                                f"Additive part '{obj.name}' ({dx}x{dy}x{dz} um) exceeds "
                                f"350,000x350,000x350,000 um printer envelope."
                            ),
                        }
                    )
    return advisories


def measure_scene_envelopes(scene: bpy.types.Scene) -> dict[str, Any]:
    """Evaluate Frame 0 (Assembled) & Frame 20 (Flat-Pack) and update Scene/Collection SI properties."""
    original_frame = scene.frame_current
    s = scene.alpha_studio
    branch_cols = [c for c in scene.collection.children if _is_active_branch_collection(c)]
    all_objs = [obj for c in branch_cols for obj in _collection_mesh_objects(c)]
    if not all_objs:
        all_objs = [obj for obj in scene.objects if obj.type == "MESH"]

    try:
        # Frame 0: Assembled footprint
        scene.frame_set(FRAME_ASSEMBLED)
        depsgraph = bpy.context.evaluated_depsgraph_get()
        ax, ay, az, _ = _measure_objects_bounds_um(depsgraph, all_objs)
        s.assembled_footprint_x_um = ax
        s.assembled_footprint_y_um = ay
        s.assembled_footprint_z_um = az

        # Frame 20: Flat-pack transit & crib storage envelope + exact volume -> mass
        scene.frame_set(FRAME_FLATPACK)
        depsgraph = bpy.context.evaluated_depsgraph_get()
        fx, fy, fz, _ = _measure_objects_bounds_um(depsgraph, all_objs)
        s.flatpack_bbox_x_um = fx
        s.flatpack_bbox_y_um = fy
        s.flatpack_bbox_z_um = fz

        total_mass_mg = 0
        total_staged_vol_cm3 = 0
        total_solid_vol_cm3 = 0

        for col in branch_cols:
            cnode = col.alpha_node
            cobjs = _collection_mesh_objects(col)
            if not cnode.node_id:
                cnode.node_id = col.name
            if cobjs:
                bx, by, bz, _ = _measure_objects_bounds_um(depsgraph, cobjs)
                cnode.bounding_box_x_um = bx
                cnode.bounding_box_y_um = by
                cnode.bounding_box_z_um = bz
                solid_cm3 = _compute_mesh_volume_cm3(depsgraph, cobjs)
                # Displaced storage bounding volume in integer cm^3: (bx/10000)*(by/10000)*(bz/10000)
                bbox_cm3 = max(1, (bx * by * bz) // 1_000_000_000_000)
                cnode.storage_volume_cm3 = max(solid_cm3, bbox_cm3)
                mass_mg = max(1, solid_cm3 * int(cnode.density_mg_per_cm3))
                set_i64(cnode, "consumed_mass_mg_str", mass_mg)
                set_i64(cnode, "transport_mass_mg_str", mass_mg)
                total_solid_vol_cm3 += solid_cm3
            total_mass_mg += get_i64(cnode, "consumed_mass_mg_str", 1)
            total_staged_vol_cm3 += int(cnode.storage_volume_cm3)

        if not branch_cols:
            solid_cm3 = _compute_mesh_volume_cm3(depsgraph, all_objs)
            total_mass_mg = max(1, solid_cm3 * 720)
            total_staged_vol_cm3 = max(1, (fx * fy * fz) // 1_000_000_000_000)
            total_solid_vol_cm3 = solid_cm3

        bbox_flat_cm3 = max(1, (fx * fy * fz) // 1_000_000_000_000)
        s.flatpack_storage_volume_cm3 = max(1, min(total_staged_vol_cm3, bbox_flat_cm3) if total_staged_vol_cm3 else bbox_flat_cm3)
        s.total_staged_input_storage_volume_cm3 = max(1, total_staged_vol_cm3)
        set_i64(s, "finished_mass_mg_str", max(1, total_mass_mg))
        set_i64(s, "transport_mass_mg_str", max(1, total_mass_mg))

        container = ScenarioBetaContainerClassifier.classify(
            max(1, total_mass_mg), fx, fy, fz
        )
        s.transit_container_class = container
        fits, _issues = ScenarioBetaContainerClassifier.check_fit(
            container, max(1, total_mass_mg), fx, fy, fz
        )
        s.transit_fits_container = fits
    finally:
        scene.frame_set(original_frame)

    return {
        "assembled_um": (s.assembled_footprint_x_um, s.assembled_footprint_y_um, s.assembled_footprint_z_um),
        "flatpack_um": (s.flatpack_bbox_x_um, s.flatpack_bbox_y_um, s.flatpack_bbox_z_um),
        "finished_mass_mg": get_i64(s, "finished_mass_mg_str"),
        "transit_container_class": s.transit_container_class,
        "staged_volume_cm3": s.total_staged_input_storage_volume_cm3,
    }


def _build_blueprint_spec_from_scene(scene: bpy.types.Scene):
    s = scene.alpha_studio
    cls_name = s.blueprint_class
    if cls_name == "SimpleKigumiWoodFrameBedBlueprintV50":
        return SimpleKigumiWoodFrameBedSpec(
            tool_free_disassembly_time_s=int(s.bed_tool_free_disassembly_s),
            rest_loop_vitality_and_equilibrium_actuation_enabled=bool(s.bed_rest_loop_actuation),
            glue_mass_mg=int(s.bed_glue_mass_mg),
            acoustic_ceiling_cb=int(s.bed_acoustic_creak_cb),
        )
    if cls_name == "ModularSpringSupportedMattressBlueprintV50":
        return ModularSpringSupportedMattressSpec(
            glue_mass_mg=int(s.mattress_glue_mass_mg),
            zippered_modular_repair_access=bool(s.mattress_zipper_access),
            tempered_helical_springs_count=int(s.mattress_springs_count),
            rest_loop_vitality_and_equilibrium_actuation_enabled=bool(s.mattress_rest_loop_actuation),
            lumbar_zone_stiffness_n_per_m=int(s.mattress_lumbar_stiffness_n_per_m),
        )
    if cls_name == "WheeledYearRoundHerbPlanterBlueprintV50":
        return WheeledYearRoundHerbPlanterSpec(
            caster_swivel_wheels_count=int(s.planter_casters_count),
            foot_brake_locking_casters_count=int(s.planter_brakes_count),
            sub_irrigated_reservoir_capacity_ml=int(s.planter_reservoir_ml),
            wet_soil_load_capacity_mg=get_i64(s, "planter_wet_soil_load_mg_str", 120000000),
            removable_frost_cloche_canopy_included=bool(s.planter_frost_cloche),
            dynamic_permaculture_zone_mobility_enabled=bool(s.planter_zone_mobility),
        )
    if cls_name == "ScaledHydronicHeatCaptureManifoldBlueprintV50":
        return ScaledHydronicHeatCaptureManifoldSpec(
            hydronic_scaling_stage=s.hydronic_stage,
            thermal_capture_capacity_mw=int(s.hydronic_capacity_mw),
            thermal_capture_efficiency_bp=int(s.hydronic_efficiency_bp),
            modular_expansion_ports_count=int(s.hydronic_expansion_ports),
            potable_water_galvanic_isolation_verified=bool(s.hydronic_galvanic_isolated),
            shower_anti_scald_cutoff_temp_mk=int(s.hydronic_antiscald_mk),
            legionella_pasteurization_temp_mk=int(s.hydronic_legionella_mk),
            stage1_solar_ssr_pasteurization_paired=bool(s.hydronic_solar_ssr_paired),
            nocturnal_quiet_veto_priority_floor=int(s.hydronic_quiet_priority),
            compute_follows_heat_dispatch_enabled=bool(s.hydronic_compute_follows_heat),
        )
    if cls_name == "MobileChickenTractorAndEggMobileBlueprintV50":
        return MobileChickenTractorAndEggMobileSpec(
            poultry_housing_scaling_stage=s.poultry_stage,
            roost_capacity_birds_count=int(s.poultry_roost_birds),
            predator_proof_mesh_aperture_um=int(s.poultry_mesh_aperture_um),
            dawn_flock_acoustic_ceiling_cb=int(s.poultry_dawn_acoustic_cb),
            non_structural_movable_implement_verified=bool(s.poultry_non_structural),
            gravity_waterer_capacity_ml=int(s.poultry_waterer_ml),
            bsfl_self_harvest_trough_integrated=bool(s.poultry_bsfl_trough),
            tow_bar_coupler_for_scenario_beta_trike_included=bool(s.poultry_tow_bar),
            pop_door_anti_pinch_manual_override_verified=bool(s.poultry_pop_door_override),
        )
    raise ValueError(f"Unsupported blueprint_class: {s.blueprint_class!r}")


def build_intent_from_scene(scene: bpy.types.Scene) -> ArtifactFabricationIntentModel:
    """Construct a complete zero-float ArtifactFabricationIntentModel from Scene & Collections."""
    s = scene.alpha_studio
    children: list[RecursiveCompositeNode] = []
    nesting_parts: list[dict[str, Any]] = []

    for col in scene.collection.children:
        if not _is_active_branch_collection(col):
            continue
        cnode = col.alpha_node
        node_id = cnode.node_id or col.name
        lot = MaterialStockLot(
            lot_id=cnode.lot_id or f"urn:stock:{node_id}",
            material_class=cnode.material_class or "PRECUT_STOCK",
            material_maturity_state=cnode.material_maturity_state,
            consumed_mass_mg=max(1, get_i64(cnode, "consumed_mass_mg_str", 1000)),
            remnant_offcut_mass_mg=max(0, get_i64(cnode, "remnant_offcut_mass_mg_str", 0)),
            re_cataloged_remnant_lot_id=(
                cnode.re_cataloged_remnant_lot_id.strip() or None
            ),
            storage_volume_cm3=max(1, int(cnode.storage_volume_cm3)),
            bounding_box_x_um=max(100, int(cnode.bounding_box_x_um)),
            bounding_box_y_um=max(100, int(cnode.bounding_box_y_um)),
            bounding_box_z_um=max(100, int(cnode.bounding_box_z_um)),
            rack_slot_class=cnode.rack_slot_class,
            humidity_ceiling_rh_bp=int(cnode.humidity_ceiling_rh_bp),
            transport_mass_mg=max(1, get_i64(cnode, "transport_mass_mg_str", 1000)),
            filament_diameter_um=(
                int(cnode.filament_diameter_um) if int(cnode.filament_diameter_um) >= 100 else None
            ),
            linear_consumed_um=(
                get_i64(cnode, "linear_consumed_um_str")
                if get_i64(cnode, "linear_consumed_um_str") >= 1
                else None
            ),
            remaining_spool_mass_after_mg=(
                get_i64(cnode, "remaining_spool_mass_after_mg_str")
                if int(cnode.filament_diameter_um) >= 100
                else None
            ),
        )
        children.append(
            RecursiveCompositeNode(
                node_id=node_id,
                modality_class=cnode.modality_class,
                bpmn_sub_process_id=cnode.bpmn_sub_process_id or f"SubProcess_{node_id}",
                assigned_workcell_id=cnode.assigned_workcell_id or "cell-cnc-gantry-01",
                source_scenario=cnode.source_scenario or "SCN-ALPHA-FAB",
                pre_cut_developed_stock_short_circuit=(
                    bool(cnode.pre_cut_developed_stock_short_circuit)
                    if cnode.modality_class == "TIMBER_JOINERY_WOOD"
                    else None
                ),
                skipped_rough_sawing_and_planing_tasks=(
                    "SKIPPED_ROUGH_SAWING_AND_PLANING_DEVELOPED_STOCK"
                    if (
                        cnode.modality_class == "TIMBER_JOINERY_WOOD"
                        and cnode.pre_cut_developed_stock_short_circuit
                    )
                    else None
                ),
                consumed_material_lot=lot,
            )
        )
        if cnode.modality_class in ("TIMBER_JOINERY_WOOD", "CNC_METALWORKING"):
            nesting_parts.append(
                {
                    "partId": node_id,
                    "widthUm": max(10000, int(cnode.bounding_box_x_um)),
                    "heightUm": max(10000, int(cnode.bounding_box_y_um)),
                    "materialClass": cnode.material_preset,
                }
            )

    if not children:
        # Fallback synthetic single branch if scene has objects directly under master collection
        children.append(
            RecursiveCompositeNode(
                node_id="branch-1-primary-fabrication",
                modality_class="TIMBER_JOINERY_WOOD",
                bpmn_sub_process_id="SubProcess_TimberJoineryBypassRoughSaw",
                assigned_workcell_id="cell-cnc-gantry-01",
                source_scenario="SCN-ALPHA-FAB",
                pre_cut_developed_stock_short_circuit=True,
                skipped_rough_sawing_and_planing_tasks="SKIPPED_ROUGH_SAWING_AND_PLANING_DEVELOPED_STOCK",
                consumed_material_lot=MaterialStockLot(
                    lot_id="urn:stock:primary-branch-lot-01",
                    material_class="KILN_DRIED_EUCALYPTUS_PRECUT_BLANK",
                    material_maturity_state="DEVELOPED_INTERMEDIATE",
                    consumed_mass_mg=max(1, get_i64(s, "finished_mass_mg_str", 1000000)),
                    storage_volume_cm3=max(1, int(s.flatpack_storage_volume_cm3)),
                    bounding_box_x_um=max(100, int(s.flatpack_bbox_x_um)),
                    bounding_box_y_um=max(100, int(s.flatpack_bbox_y_um)),
                    bounding_box_z_um=max(100, int(s.flatpack_bbox_z_um)),
                    rack_slot_class="CANTILEVER_TIMBER_RACK",
                    transport_mass_mg=max(1, get_i64(s, "transport_mass_mg_str", 1000000)),
                ),
            )
        )

    root_node = RecursiveCompositeNode(
        node_id=f"root-{s.slug}",
        modality_class="COMPOSITE_MULTI_MODAL_ASSEMBLY",
        bpmn_sub_process_id=s.executable_bpmn_process_id,
        child_composite_nodes=children,
    )

    finished_mass = max(1, get_i64(s, "finished_mass_mg_str", 1000000))
    transport_mass = max(1, get_i64(s, "transport_mass_mg_str", finished_mass))
    finished_env = MaterialStockLot(
        lot_id=f"urn:artifact:finished-{s.slug}",
        material_class="FINISHED_COMPOSITE_ARTIFACT",
        material_maturity_state="FINISHED_DURABLE_ARTIFACT",
        consumed_mass_mg=finished_mass,
        storage_volume_cm3=max(1, int(s.flatpack_storage_volume_cm3)),
        bounding_box_x_um=max(100, int(s.flatpack_bbox_x_um)),
        bounding_box_y_um=max(100, int(s.flatpack_bbox_y_um)),
        bounding_box_z_um=max(100, int(s.flatpack_bbox_z_um)),
        rack_slot_class="CANTILEVER_TIMBER_RACK",
        transport_mass_mg=transport_mass,
        assembled_footprint_x_um=max(100, int(s.assembled_footprint_x_um)),
        assembled_footprint_y_um=max(100, int(s.assembled_footprint_y_um)),
        assembled_footprint_z_um=max(100, int(s.assembled_footprint_z_um)),
        transit_container_class=s.transit_container_class or "CARGO_BIKE_EURO_TOTE_45KG",
        scenario_beta_transit_handoff_ready=True,
    )

    has_actuators = bool(s.has_active_actuators) or s.blueprint_class in (
        "ScaledHydronicHeatCaptureManifoldBlueprintV50",
        "MobileChickenTractorAndEggMobileBlueprintV50",
    )

    return ArtifactFabricationIntentModel(
        intent_id=s.intent_id or "urn:intent:alpha:studio-draft-001",
        blueprint_class=s.blueprint_class,
        blueprint_specification_cid=s.blueprint_specification_cid,
        executable_bpmn_process_id=s.executable_bpmn_process_id,
        blueprint_specification=_build_blueprint_spec_from_scene(scene),
        visual_artifact_bundle=VisualArtifactBundle(
            gltf_exploded_view_cid="urn:cid:bafkreipendinggltfcid",
            step_asset_host_cam_only=True,
        ),
        recursive_composite_build_tree=root_node,
        finished_composite_artifact_envelope=finished_env,
        crib_storage_and_exergy_verification=CribStorageAndExergyVerification(
            total_staged_input_storage_volume_cm3=max(1, int(s.total_staged_input_storage_volume_cm3)),
            crib_available_free_rack_volume_cm3=max(1, int(s.crib_available_free_rack_volume_cm3)),
            total_exergy_budget_uj=max(1, get_i64(s, "total_exergy_budget_uj_str", 2350000000000)),
        ),
        slug=s.slug or "alpha_studio_blueprint",
        parent_blueprint_cid=s.parent_blueprint_cid.strip() or None,
        has_active_actuators=has_actuators,
        nesting_parts=nesting_parts,
    )


def export_multistate_glb(filepath: Path) -> bytes:
    """Export the scene (with Frame 0/10/20 animations) to glTF binary (.glb) and return bytes."""
    filepath.parent.mkdir(parents=True, exist_ok=True)
    bpy.ops.export_scene.gltf(
        filepath=str(filepath),
        export_format="GLB",
        export_animations=True,
        export_apply=False,
    )
    return filepath.read_bytes()


class ALPHA_OT_measure_envelopes(bpy.types.Operator):
    """Evaluate Frame 0 Assembled / Frame 20 Flat-Pack SI Envelopes & Mass."""

    bl_idname = "alpha.measure_envelopes"
    bl_label = "Measure 3-State Envelopes"
    bl_options = {"REGISTER", "UNDO"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        res = measure_scene_envelopes(context.scene)
        self.report(
            {"INFO"},
            f"Flat-pack {res['flatpack_um']} um, {res['finished_mass_mg']} mg -> {res['transit_container_class']}",
        )
        return {"FINISHED"}


_CLASSES = (ALPHA_OT_measure_envelopes,)


def register() -> None:
    for cls in _CLASSES:
        bpy.utils.register_class(cls)


def unregister() -> None:
    for cls in reversed(_CLASSES):
        bpy.utils.unregister_class(cls)
