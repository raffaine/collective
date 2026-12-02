"""Round-Trip Bundle Importer, Bioregional Fork & Stage 5 Substrate Drift Overlay."""

from __future__ import annotations

import json
from pathlib import Path
from typing import Any

import bpy
import gpu
from gpu_extras.batch import batch_for_shader
import mathutils

from ..core.bpmn_compiler import parse_bpmn_xml_to_graph
from ..core.bundle_io import parse_substrate_drift_diff, unpack_sovereign_bundle
from ..core.models import (
    MobileChickenTractorAndEggMobileSpec,
    ModularSpringSupportedMattressSpec,
    RecursiveCompositeNode,
    ScaledHydronicHeatCaptureManifoldSpec,
    SimpleKigumiWoodFrameBedSpec,
    WheeledYearRoundHerbPlanterSpec,
)
from ..core.readback_and_cid import format_urn_cid
from ..core.schema_jsonld import emit_artifact_fabrication_intent, serialize_jsonld_canonical
from .pose_envelope import build_intent_from_scene, measure_scene_envelopes
from .properties import apply_parametric_geometry_nodes_si, set_i64
from .workflow_nodes import populate_node_tree_from_workflow_graph

_DRIFT_DRAW_HANDLER: object | None = None

_BOX_EDGE_INDICES = (
    (0, 1), (1, 2), (2, 3), (3, 0),
    (4, 5), (5, 6), (6, 7), (7, 4),
    (0, 4), (1, 5), (2, 6), (3, 7),
)


def _draw_drift_highlight_overlay() -> None:
    context = bpy.context
    if context.scene is None or not hasattr(context.scene, "alpha_studio"):
        return
    s = context.scene.alpha_studio
    col_name = (s.active_drift_collection or "").strip()
    if not col_name:
        return
    col = bpy.data.collections.get(col_name)
    if col is None:
        return

    coords: list[tuple[float, float, float]] = []
    for obj in col.all_objects:
        if obj.type != "MESH":
            continue
        mw = obj.matrix_world
        world_corners = [tuple(mw @ mathutils.Vector(corner)) for corner in obj.bound_box]
        for i, j in _BOX_EDGE_INDICES:
            coords.append(world_corners[i])
            coords.append(world_corners[j])

    if not coords:
        # Fallback highlight centered around collection origin using stored bounding box
        cnode = col.alpha_node
        hx = max(0.05, cnode.bounding_box_x_um / 2_000_000.0)
        hy = max(0.05, cnode.bounding_box_y_um / 2_000_000.0)
        hz = max(0.05, cnode.bounding_box_z_um / 1_000_000.0)
        verts = [
            (-hx, -hy, 0.0), (hx, -hy, 0.0), (hx, hy, 0.0), (-hx, hy, 0.0),
            (-hx, -hy, hz), (hx, -hy, hz), (hx, hy, hz), (-hx, hy, hz),
        ]
        for i, j in _BOX_EDGE_INDICES:
            coords.append(verts[i])
            coords.append(verts[j])

    shader = gpu.shader.from_builtin("UNIFORM_COLOR")
    batch = batch_for_shader(shader, "LINES", {"pos": coords})
    gpu.state.blend_set("ALPHA")
    gpu.state.line_width_set(3.5)
    shader.bind()
    shader.uniform_float("color", (0.98, 0.14, 0.14, 0.85))
    batch.draw(shader)
    gpu.state.line_width_set(1.0)
    gpu.state.blend_set("NONE")


def _restore_scene_spec_from_intent(scene: bpy.types.Scene, intent: Any) -> None:
    s = scene.alpha_studio
    s.intent_id = intent.intent_id
    s.slug = intent.slug
    s.blueprint_class = intent.blueprint_class
    s.blueprint_specification_cid = intent.blueprint_specification_cid
    s.executable_bpmn_process_id = intent.executable_bpmn_process_id
    s.parent_blueprint_cid = intent.parent_blueprint_cid or ""
    s.has_active_actuators = bool(intent.has_active_actuators)

    crib = intent.crib_storage_and_exergy_verification
    s.total_staged_input_storage_volume_cm3 = crib.total_staged_input_storage_volume_cm3
    s.crib_available_free_rack_volume_cm3 = crib.crib_available_free_rack_volume_cm3
    set_i64(s, "total_exergy_budget_uj_str", crib.total_exergy_budget_uj)

    env = intent.finished_composite_artifact_envelope
    s.flatpack_bbox_x_um = env.bounding_box_x_um
    s.flatpack_bbox_y_um = env.bounding_box_y_um
    s.flatpack_bbox_z_um = env.bounding_box_z_um
    s.flatpack_storage_volume_cm3 = env.storage_volume_cm3
    set_i64(s, "finished_mass_mg_str", env.consumed_mass_mg)
    set_i64(s, "transport_mass_mg_str", env.transport_mass_mg)
    s.transit_container_class = env.transit_container_class or "CARGO_BIKE_EURO_TOTE_45KG"
    if env.assembled_footprint_x_um:
        s.assembled_footprint_x_um = env.assembled_footprint_x_um
    if env.assembled_footprint_y_um:
        s.assembled_footprint_y_um = env.assembled_footprint_y_um
    if env.assembled_footprint_z_um:
        s.assembled_footprint_z_um = env.assembled_footprint_z_um

    spec = intent.blueprint_specification
    if isinstance(spec, SimpleKigumiWoodFrameBedSpec):
        s.bed_tool_free_disassembly_s = spec.tool_free_disassembly_time_s
        s.bed_glue_mass_mg = spec.glue_mass_mg
        s.bed_acoustic_creak_cb = spec.acoustic_ceiling_cb or 2200
        s.bed_rest_loop_actuation = spec.rest_loop_vitality_and_equilibrium_actuation_enabled
    elif isinstance(spec, ModularSpringSupportedMattressSpec):
        s.mattress_glue_mass_mg = spec.glue_mass_mg
        s.mattress_zipper_access = spec.zippered_modular_repair_access
        s.mattress_springs_count = spec.tempered_helical_springs_count
        s.mattress_lumbar_stiffness_n_per_m = spec.lumbar_zone_stiffness_n_per_m or 4200
        s.mattress_rest_loop_actuation = spec.rest_loop_vitality_and_equilibrium_actuation_enabled
    elif isinstance(spec, WheeledYearRoundHerbPlanterSpec):
        s.planter_casters_count = spec.caster_swivel_wheels_count
        s.planter_brakes_count = spec.foot_brake_locking_casters_count
        s.planter_reservoir_ml = spec.sub_irrigated_reservoir_capacity_ml
        set_i64(s, "planter_wet_soil_load_mg_str", spec.wet_soil_load_capacity_mg)
        s.planter_frost_cloche = spec.removable_frost_cloche_canopy_included
        s.planter_zone_mobility = spec.dynamic_permaculture_zone_mobility_enabled
    elif isinstance(spec, ScaledHydronicHeatCaptureManifoldSpec):
        s.hydronic_stage = spec.hydronic_scaling_stage
        s.hydronic_capacity_mw = spec.thermal_capture_capacity_mw
        s.hydronic_efficiency_bp = spec.thermal_capture_efficiency_bp
        s.hydronic_expansion_ports = spec.modular_expansion_ports_count
        s.hydronic_galvanic_isolated = spec.potable_water_galvanic_isolation_verified
        s.hydronic_antiscald_mk = spec.shower_anti_scald_cutoff_temp_mk
        s.hydronic_legionella_mk = spec.legionella_pasteurization_temp_mk
        s.hydronic_solar_ssr_paired = spec.stage1_solar_ssr_pasteurization_paired
        s.hydronic_quiet_priority = spec.nocturnal_quiet_veto_priority_floor
        s.hydronic_compute_follows_heat = spec.compute_follows_heat_dispatch_enabled
    elif isinstance(spec, MobileChickenTractorAndEggMobileSpec):
        s.poultry_stage = spec.poultry_housing_scaling_stage
        s.poultry_roost_birds = spec.roost_capacity_birds_count
        s.poultry_mesh_aperture_um = spec.predator_proof_mesh_aperture_um
        s.poultry_dawn_acoustic_cb = spec.dawn_flock_acoustic_ceiling_cb
        s.poultry_non_structural = spec.non_structural_movable_implement_verified
        s.poultry_waterer_ml = spec.gravity_waterer_capacity_ml
        s.poultry_bsfl_trough = spec.bsfl_self_harvest_trough_integrated
        s.poultry_tow_bar = spec.tow_bar_coupler_for_scenario_beta_trike_included
        s.poultry_pop_door_override = spec.pop_door_anti_pinch_manual_override_verified


def _restore_collections_from_tree(scene: bpy.types.Scene, root_node: RecursiveCompositeNode) -> None:
    leaves = root_node.child_composite_nodes or [root_node]
    for leaf in leaves:
        col = bpy.data.collections.get(leaf.node_id)
        if col is None:
            col = bpy.data.collections.new(leaf.node_id)
            scene.collection.children.link(col)
        cnode = col.alpha_node
        cnode.is_alpha_branch = True
        cnode.node_id = leaf.node_id
        if leaf.modality_class in {
            "TIMBER_JOINERY_WOOD",
            "CNC_METALWORKING",
            "ADDITIVE_3D_POLYMER",
            "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
            "ELECTRONICS_MECHATRONICS",
            "COMPOSITE_MULTI_MODAL_ASSEMBLY",
        }:
            cnode.modality_class = leaf.modality_class
        cnode.assigned_workcell_id = leaf.assigned_workcell_id or "cell-cnc-gantry-01"
        cnode.bpmn_sub_process_id = leaf.bpmn_sub_process_id
        cnode.source_scenario = leaf.source_scenario or "SCN-ALPHA-FAB"
        cnode.pre_cut_developed_stock_short_circuit = bool(
            leaf.pre_cut_developed_stock_short_circuit
        )
        lot = leaf.consumed_material_lot
        if lot is not None:
            cnode.lot_id = lot.lot_id or f"urn:stock:{leaf.node_id}"
            cnode.material_class = lot.material_class or "PRECUT_STOCK"
            cnode.material_maturity_state = lot.material_maturity_state
            set_i64(cnode, "consumed_mass_mg_str", lot.consumed_mass_mg)
            set_i64(cnode, "transport_mass_mg_str", lot.transport_mass_mg)
            set_i64(cnode, "remnant_offcut_mass_mg_str", lot.remnant_offcut_mass_mg)
            cnode.re_cataloged_remnant_lot_id = lot.re_cataloged_remnant_lot_id or ""
            cnode.storage_volume_cm3 = lot.storage_volume_cm3
            cnode.bounding_box_x_um = lot.bounding_box_x_um
            cnode.bounding_box_y_um = lot.bounding_box_y_um
            cnode.bounding_box_z_um = lot.bounding_box_z_um
            if lot.rack_slot_class in {
                "CANTILEVER_TIMBER_RACK",
                "HEAVY_METAL_BAR_RACK",
                "DRY_BOX_FILAMENT_BAY",
                "DRYBOX_FILAMENT_CAROUSEL",
                "EURO_TOTE_400X300",
                "VERTICAL_SHEET_A_FRAME",
                "SMALL_PARTS_DRAWER",
            }:
                cnode.rack_slot_class = lot.rack_slot_class
            if lot.humidity_ceiling_rh_bp is not None:
                cnode.humidity_ceiling_rh_bp = lot.humidity_ceiling_rh_bp


class ALPHA_OT_import_bundle(bpy.types.Operator):
    """Import a Sovereign Blueprint Bundle (.glb + JSON-LD SI props + BPMN NodeTree)."""

    bl_idname = "alpha.import_bundle"
    bl_label = "Import Sovereign Bundle"
    bl_options = {"REGISTER", "UNDO"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        scene = context.scene
        s = scene.alpha_studio
        bundle_path = Path(bpy.path.abspath(s.import_bundle_dir))
        if not bundle_path.is_dir():
            self.report({"ERROR"}, f"Bundle directory not found: {bundle_path}")
            return {"CANCELLED"}

        unpacked = unpack_sovereign_bundle(bundle_path)
        glb_path = bundle_path / "visual" / "viewport.glb"
        if glb_path.is_file() and hasattr(bpy.ops.import_scene, "gltf"):
            try:
                bpy.ops.import_scene.gltf(filepath=str(glb_path))
            except Exception:
                pass

        _restore_scene_spec_from_intent(scene, unpacked.intent)
        _restore_collections_from_tree(scene, unpacked.intent.recursive_composite_build_tree)

        if unpacked.workflow_bpmn_xml:
            wf_graph = parse_bpmn_xml_to_graph(unpacked.workflow_bpmn_xml)
            tree = bpy.data.node_groups.get("AlphaWorkflow")
            if tree is None or tree.bl_idname != "AlphaWorkflowNodeTree":
                tree = bpy.data.node_groups.new("AlphaWorkflow", "AlphaWorkflowNodeTree")
            populate_node_tree_from_workflow_graph(tree, wf_graph, scene)

        s.last_export_cid = unpacked.manifest.get("blueprintCid", "")
        s.readback_preview = (
            unpacked.readback_pt_br if s.readback_lang == "PT_BR" else unpacked.readback_en
        )
        self.report(
            {"INFO"},
            f"Imported Sovereign Bundle '{unpacked.intent.slug}' ({s.last_export_cid})",
        )
        return {"FINISHED"}


class ALPHA_OT_fork_bioregional(bpy.types.Operator):
    """Enter Bioregional Fork mode recording parentBlueprintCid on this Scene."""

    bl_idname = "alpha.fork_bioregional"
    bl_label = "Fork as Bioregional Variant"
    bl_options = {"REGISTER", "UNDO"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        scene = context.scene
        s = scene.alpha_studio
        parent_cid = (s.last_export_cid or "").strip()
        if not parent_cid:
            intent = build_intent_from_scene(scene)
            doc = emit_artifact_fabrication_intent(intent)
            parent_cid = format_urn_cid(serialize_jsonld_canonical(doc).encode("utf-8"))

        s.parent_blueprint_cid = parent_cid
        if not s.slug.endswith("_fork"):
            s.slug = f"{s.slug}_fork"
        if not s.intent_id.endswith(":fork"):
            s.intent_id = f"{s.intent_id}:fork"
        measure_scene_envelopes(scene)
        self.report({"INFO"}, f"Forked bioregional variant from {parent_cid}")
        return {"FINISHED"}


class ALPHA_OT_load_substrate_drift(bpy.types.Operator):
    """Load Stage 5 Substrate Drift Semantic Diff JSON and highlight affected Collection in red."""

    bl_idname = "alpha.load_substrate_drift"
    bl_label = "Load Stage 5 Drift Diff"
    bl_options = {"REGISTER", "UNDO"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        scene = context.scene
        s = scene.alpha_studio
        diff_path = Path(bpy.path.abspath(s.drift_diff_path))
        if not diff_path.is_file():
            self.report({"ERROR"}, f"Drift JSON file not found: {diff_path}")
            return {"CANCELLED"}

        raw = json.loads(diff_path.read_text(encoding="utf-8"))
        diff = parse_substrate_drift_diff(raw)

        target_col: bpy.types.Collection | None = None
        for col in scene.collection.children:
            cnode = col.alpha_node
            if diff.affected_node_id and (col.name == diff.affected_node_id or cnode.node_id == diff.affected_node_id):
                target_col = col
                break
            if not diff.affected_node_id and cnode.assigned_workcell_id == diff.workcell_id:
                target_col = col
                break
        if target_col is None and scene.collection.children:
            target_col = scene.collection.children[0]

        s.active_drift_collection = target_col.name if target_col else ""
        s.active_drift_pass_depth_um = diff.proposed_value_um
        s.active_drift_feed_um_s = diff.proposed_feed_um_s or 28000
        s.active_drift_summary = (
            f"{diff.workcell_id} ({diff.observed_vibration_rms_ug} > {diff.max_permitted_vibration_rms_ug} ug_rms): "
            f"pass {diff.previous_value_um}->{diff.proposed_value_um} um, "
            f"feed {diff.previous_feed_um_s}->{s.active_drift_feed_um_s} um/s"
        )
        if context.area:
            context.area.tag_redraw()
        self.report({"WARNING"}, s.active_drift_summary)
        return {"FINISHED"}


class ALPHA_OT_apply_substrate_drift(bpy.types.Operator):
    """Apply Stage 5 Substrate Drift Semantic Diff integer parameters in 1 click."""

    bl_idname = "alpha.apply_substrate_drift"
    bl_label = "Apply Proposed Parametric Diff"
    bl_options = {"REGISTER", "UNDO"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        scene = context.scene
        s = scene.alpha_studio
        col_name = (s.active_drift_collection or "").strip()
        if not col_name:
            self.report({"WARNING"}, "No active Stage 5 Substrate Drift loaded.")
            return {"CANCELLED"}

        col = bpy.data.collections.get(col_name)
        if col is None:
            self.report({"ERROR"}, f"Collection '{col_name}' not found.")
            return {"CANCELLED"}

        cnode = col.alpha_node
        if s.active_drift_pass_depth_um > 0:
            cnode.roughing_pass_depth_um = int(s.active_drift_pass_depth_um)
        if s.active_drift_feed_um_s > 0:
            cnode.spindle_feed_rate_um_s = int(s.active_drift_feed_um_s)

        gn_params = {
            "roughingPassDepthUm": int(cnode.roughing_pass_depth_um),
            "spindleFeedRateUmS": int(cnode.spindle_feed_rate_um_s),
        }
        updated_sockets = 0
        for obj in col.all_objects:
            updated_sockets += apply_parametric_geometry_nodes_si(obj, gn_params)

        # Clear active red highlight overlay
        s.active_drift_collection = ""
        s.active_drift_summary = (
            f"APPLIED to '{col.name}': pass={cnode.roughing_pass_depth_um} um, "
            f"feed={cnode.spindle_feed_rate_um_s} um/s ({updated_sockets} GN sockets)."
        )
        bpy.ops.alpha.run_preflight_lint()
        if context.area:
            context.area.tag_redraw()
        self.report({"INFO"}, s.active_drift_summary)
        return {"FINISHED"}


_CLASSES = (
    ALPHA_OT_import_bundle,
    ALPHA_OT_fork_bioregional,
    ALPHA_OT_load_substrate_drift,
    ALPHA_OT_apply_substrate_drift,
)


def register() -> None:
    global _DRIFT_DRAW_HANDLER
    for cls in _CLASSES:
        bpy.utils.register_class(cls)
    if _DRIFT_DRAW_HANDLER is None and not bpy.app.background:
        _DRIFT_DRAW_HANDLER = bpy.types.SpaceView3D.draw_handler_add(
            _draw_drift_highlight_overlay, (), "WINDOW", "POST_VIEW"
        )


def unregister() -> None:
    global _DRIFT_DRAW_HANDLER
    if _DRIFT_DRAW_HANDLER is not None:
        bpy.types.SpaceView3D.draw_handler_remove(_DRIFT_DRAW_HANDLER, "WINDOW")
        _DRIFT_DRAW_HANDLER = None
    for cls in reversed(_CLASSES):
        bpy.utils.unregister_class(cls)
