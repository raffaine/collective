"""N-Panel Studio UI: Edge SI, Blueprint Params, SHACL Preflight, Read-Back & Export."""

from __future__ import annotations

from pathlib import Path

import bpy

from ..core.bpmn_compiler import (
    compile_workflow_to_bpmn_xml,
    synthesize_workflow_from_intent,
)
from ..core.bundle_io import pack_sovereign_bundle
from ..core.readback_and_cid import generate_readback_en, generate_readback_pt_br
from ..core.schema_jsonld import emit_artifact_fabrication_intent
from ..core.shacl_linter import lint_fabrication_intent
from ..core.svg_nesting import (
    derive_nesting_parts_from_intent,
    nest_parts_guillotine,
    render_nesting_svg,
)
from .eink_renderer import render_eink_and_preview
from .pose_envelope import (
    build_intent_from_scene,
    collect_mesh_advisories,
    export_multistate_glb,
    measure_scene_envelopes,
)
from .workflow_nodes import compile_node_tree_to_workflow_graph


class ALPHA_OT_run_preflight_lint(bpy.types.Operator):
    """Run offline W3C SHACL & zero-float preflight validation + Stage 4 Read-Back preview."""

    bl_idname = "alpha.run_preflight_lint"
    bl_label = "Run SHACL Preflight & Read-Back"
    bl_options = {"REGISTER"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        scene = context.scene
        s = scene.alpha_studio
        intent = build_intent_from_scene(scene)
        doc = emit_artifact_fabrication_intent(intent)
        advisories = collect_mesh_advisories(scene)
        report = lint_fabrication_intent(doc, mesh_advisories=advisories)

        s.lint_passed = report.passed
        if report.passed:
            s.lint_summary = f"PASS ({len(report.warnings)} warnings)"
        else:
            first = report.errors[0]
            s.lint_summary = f"FAIL ({len(report.errors)} errors): {first.code} — {first.message}"

        s.readback_preview = (
            generate_readback_pt_br(intent)
            if s.readback_lang == "PT_BR"
            else generate_readback_en(intent)
        )
        self.report({"INFO" if report.passed else "ERROR"}, s.lint_summary)
        return {"FINISHED"} if report.passed else {"CANCELLED"}


class ALPHA_OT_export_sovereign_bundle(bpy.types.Operator):
    """Export a deterministic Sovereign Blueprint Bundle directory (gated on SHACL Preflight)."""

    bl_idname = "alpha.export_sovereign_bundle"
    bl_label = "Export Sovereign Blueprint Bundle"
    bl_options = {"REGISTER"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        scene = context.scene
        s = scene.alpha_studio
        measure_scene_envelopes(scene)
        intent = build_intent_from_scene(scene)

        doc = emit_artifact_fabrication_intent(intent)
        advisories = collect_mesh_advisories(scene)
        report = lint_fabrication_intent(doc, mesh_advisories=advisories)
        s.lint_passed = report.passed
        if not report.passed:
            first = report.errors[0]
            s.lint_summary = f"FAIL ({len(report.errors)} errors): {first.code} — {first.message}"
            self.report({"ERROR"}, s.lint_summary)
            return {"CANCELLED"}
        s.lint_summary = f"PASS ({len(report.warnings)} warnings)"

        out_root = Path(bpy.path.abspath(s.export_dir) or "/tmp/alpha_studio")
        bundle_dir = out_root / f"{intent.slug}_v50"
        visual_dir = bundle_dir / "visual"
        visual_dir.mkdir(parents=True, exist_ok=True)

        glb_bytes = export_multistate_glb(visual_dir / "viewport.glb")
        eink_bytes, preview_bytes = render_eink_and_preview(
            scene,
            visual_dir / "eink_assembly_card.png",
            visual_dir / "preview.png",
            title=intent.blueprint_class,
            footer=intent.blueprint_specification_cid,
        )

        tree = bpy.data.node_groups.get("AlphaWorkflow")
        if tree is not None and tree.bl_idname == "AlphaWorkflowNodeTree" and len(tree.nodes) > 0:
            wf_graph = compile_node_tree_to_workflow_graph(tree, scene)
        else:
            wf_graph = synthesize_workflow_from_intent(intent)
        workflow_xml = compile_workflow_to_bpmn_xml(wf_graph)

        parts, stock = derive_nesting_parts_from_intent(intent)
        nest_res = nest_parts_guillotine(parts, stock)
        nesting_svg = render_nesting_svg(nest_res, stock, title=intent.blueprint_class)

        result = pack_sovereign_bundle(
            intent,
            out_root,
            glb_bytes=glb_bytes,
            preview_png_bytes=preview_bytes,
            eink_png_bytes=eink_bytes,
            workflow_bpmn_xml=workflow_xml,
            nesting_svg=nesting_svg,
            create_zip=bool(s.create_zip),
            enforce_lint=True,
        )

        if s.step_script_path.strip():
            try:
                from ..core.step_sidecar import export_host_cam_step

                export_host_cam_step(
                    result.bundle_dir,
                    params_integer_si={
                        "assembledFootprintXUm": int(s.assembled_footprint_x_um),
                        "assembledFootprintYUm": int(s.assembled_footprint_y_um),
                        "assembledFootprintZUm": int(s.assembled_footprint_z_um),
                    },
                    generator_script=Path(bpy.path.abspath(s.step_script_path)),
                )
            except ImportError:
                pass

        s.last_export_dir = str(result.bundle_dir)
        s.last_export_cid = result.bundle_cid
        s.readback_preview = (
            generate_readback_pt_br(
                intent, bundle_cid=result.bundle_cid, parent_blueprint_cid=intent.parent_blueprint_cid
            )
            if s.readback_lang == "PT_BR"
            else generate_readback_en(
                intent, bundle_cid=result.bundle_cid, parent_blueprint_cid=intent.parent_blueprint_cid
            )
        )
        self.report({"INFO"}, f"Exported Sovereign Bundle: {result.bundle_dir} ({result.bundle_cid})")
        return {"FINISHED"}


def _draw_blueprint_spec_props(layout: bpy.types.UILayout, s: bpy.types.PropertyGroup) -> None:
    cls_name = s.blueprint_class
    if cls_name == "SimpleKigumiWoodFrameBedBlueprintV50":
        layout.prop(s, "bed_tool_free_disassembly_s")
        layout.prop(s, "bed_glue_mass_mg")
        layout.prop(s, "bed_acoustic_creak_cb")
        layout.prop(s, "bed_rest_loop_actuation")
    elif cls_name == "ModularSpringSupportedMattressBlueprintV50":
        layout.prop(s, "mattress_glue_mass_mg")
        layout.prop(s, "mattress_zipper_access")
        layout.prop(s, "mattress_springs_count")
        layout.prop(s, "mattress_lumbar_stiffness_n_per_m")
        layout.prop(s, "mattress_rest_loop_actuation")
    elif cls_name == "WheeledYearRoundHerbPlanterBlueprintV50":
        layout.prop(s, "planter_casters_count")
        layout.prop(s, "planter_brakes_count")
        layout.prop(s, "planter_reservoir_ml")
        layout.prop(s, "planter_wet_soil_load_mg_str")
        layout.prop(s, "planter_frost_cloche")
        layout.prop(s, "planter_zone_mobility")
    elif cls_name == "ScaledHydronicHeatCaptureManifoldBlueprintV50":
        layout.prop(s, "hydronic_stage")
        layout.prop(s, "hydronic_capacity_mw")
        layout.prop(s, "hydronic_efficiency_bp")
        layout.prop(s, "hydronic_expansion_ports")
        layout.prop(s, "hydronic_galvanic_isolated")
        layout.prop(s, "hydronic_antiscald_mk")
        layout.prop(s, "hydronic_legionella_mk")
        layout.prop(s, "hydronic_solar_ssr_paired")
        layout.prop(s, "hydronic_quiet_priority")
        layout.prop(s, "hydronic_compute_follows_heat")
    elif cls_name == "MobileChickenTractorAndEggMobileBlueprintV50":
        layout.prop(s, "poultry_stage")
        layout.prop(s, "poultry_roost_birds")
        layout.prop(s, "poultry_mesh_aperture_um")
        layout.prop(s, "poultry_dawn_acoustic_cb")
        layout.prop(s, "poultry_non_structural")
        layout.prop(s, "poultry_waterer_ml")
        layout.prop(s, "poultry_bsfl_trough")
        layout.prop(s, "poultry_tow_bar")
        layout.prop(s, "poultry_pop_door_override")


class ALPHA_PT_studio_main(bpy.types.Panel):
    """Main Scenario Alpha Studio Sidebar Panel."""

    bl_label = "Collective Alpha Studio"
    bl_idname = "ALPHA_PT_studio_main"
    bl_space_type = "VIEW_3D"
    bl_region_type = "UI"
    bl_category = "Alpha Studio"

    def draw(self, context: bpy.types.Context) -> None:
        layout = self.layout
        s = context.scene.alpha_studio

        box_edge = layout.box()
        box_edge.label(text="Edge SI Localization Functor (Zero-Float)", icon="FIXED_SIZE")
        box_edge.prop(s, "edge_si_kind")
        box_edge.prop(s, "edge_si_input")
        box_edge.operator("alpha.edge_si_convert", icon="ARROW_LEFTRIGHT")
        box_edge.label(text=f"Canonical SI: {s.edge_si_output}")

        box_bp = layout.box()
        box_bp.label(text="Blueprint Specification (@vocab: null)", icon="PRESET")
        box_bp.prop(s, "blueprint_class")
        box_bp.prop(s, "slug")
        box_bp.prop(s, "intent_id")
        box_bp.prop(s, "blueprint_specification_cid")
        box_bp.prop(s, "executable_bpmn_process_id")
        box_bp.prop(s, "crib_available_free_rack_volume_cm3")
        box_bp.prop(s, "total_exergy_budget_uj_str")
        box_bp.prop(s, "has_active_actuators")
        if s.parent_blueprint_cid:
            box_bp.label(text=f"Parent Fork: {s.parent_blueprint_cid}", icon="DUPLICATE")
        _draw_blueprint_spec_props(box_bp, s)

        box_env = layout.box()
        box_env.label(text="3-State Envelope & Scenario Beta Transit", icon="MESH_CUBE")
        box_env.operator("alpha.measure_envelopes", icon="OBJECT_ORIGIN")
        box_env.operator("alpha.toggle_transit_overlay", icon="SHADING_BBOX")
        box_env.label(text=f"Container: {s.transit_container_class}")
        box_env.label(text=f"Mass (mg): {s.finished_mass_mg_str}")
        box_env.label(text=f"Flat-Pack (um): {s.flatpack_bbox_x_um}x{s.flatpack_bbox_y_um}x{s.flatpack_bbox_z_um}")

        col = context.collection
        if col is not None and col != context.scene.collection:
            cnode = col.alpha_node
            box_col = layout.box()
            box_col.label(text=f"Active Collection: {col.name}", icon="OUTLINER_COLLECTION")
            box_col.prop(cnode, "is_alpha_branch")
            box_col.prop(cnode, "modality_class")
            box_col.prop(cnode, "material_preset")
            box_col.prop(cnode, "material_maturity_state")
            box_col.prop(cnode, "pre_cut_developed_stock_short_circuit")
            box_col.prop(cnode, "assigned_workcell_id")
            box_col.prop(cnode, "lot_id")
            box_col.prop(cnode, "roughing_pass_depth_um")
            box_col.prop(cnode, "spindle_feed_rate_um_s")

        box_bpmn = layout.box()
        box_bpmn.label(text="Visual BPMN 2.0 & SHACL Preflight", icon="NODETREE")
        box_bpmn.operator("alpha.sync_graph_from_collections", icon="FILE_REFRESH")
        box_bpmn.operator("alpha.validate_workflow_graph", icon="CHECKMARK")
        box_bpmn.operator("alpha.highlight_node_parts", icon="RESTRICT_SELECT_OFF")
        box_bpmn.operator("alpha.run_preflight_lint", icon="FILTER")
        box_bpmn.label(text=s.lint_summary[:64])

        box_rb = layout.box()
        box_rb.label(text="Stage 4 Read-Back Preview", icon="TEXT")
        box_rb.prop(s, "readback_lang")
        for line in s.readback_preview.splitlines()[:6]:
            box_rb.label(text=line[:64])

        box_exp = layout.box()
        box_exp.label(text="Visual Artifacts & Sovereign Bundle Export", icon="EXPORT")
        box_exp.operator("alpha.render_eink_card", icon="RENDER_STILL")
        box_exp.prop(s, "export_dir")
        box_exp.prop(s, "create_zip")
        box_exp.operator("alpha.export_sovereign_bundle", icon="PACKAGE")
        if s.last_export_cid:
            box_exp.label(text=f"CID: {s.last_export_cid[:40]}")


class ALPHA_PT_export_fork_drift(bpy.types.Panel):
    """Round-Trip Bundle Import, Bioregional Fork & Stage 5 Substrate Drift Diff."""

    bl_label = "Import, Fork & Substrate Drift"
    bl_idname = "ALPHA_PT_export_fork_drift"
    bl_space_type = "VIEW_3D"
    bl_region_type = "UI"
    bl_category = "Alpha Studio"

    def draw(self, context: bpy.types.Context) -> None:
        layout = self.layout
        s = context.scene.alpha_studio

        box_imp = layout.box()
        box_imp.label(text="Round-Trip Bundle & Bioregional Fork", icon="IMPORT")
        box_imp.prop(s, "import_bundle_dir")
        box_imp.operator("alpha.import_bundle", icon="FILE_FOLDER")
        box_imp.operator("alpha.fork_bioregional", icon="DUPLICATE")
        if s.parent_blueprint_cid:
            box_imp.label(text=f"parentBlueprintCid: {s.parent_blueprint_cid[:38]}")

        box_step = layout.box()
        box_step.label(text="Host-CAM-Only STEP Sidecar (Optional)", icon="MOD_SOLIDIFY")
        box_step.prop(s, "step_script_path")

        box_drift = layout.box()
        box_drift.label(text="Stage 5 Substrate Drift Semantic Diff", icon="ERROR")
        box_drift.prop(s, "drift_diff_path")
        box_drift.operator("alpha.load_substrate_drift", icon="ZOOM_IN")
        if s.active_drift_summary:
            box_drift.label(text=s.active_drift_summary[:64])
        if s.active_drift_collection:
            box_drift.operator("alpha.apply_substrate_drift", icon="CHECKMARK")


_CLASSES = (
    ALPHA_OT_run_preflight_lint,
    ALPHA_OT_export_sovereign_bundle,
    ALPHA_PT_studio_main,
    ALPHA_PT_export_fork_drift,
)


def register() -> None:
    for cls in _CLASSES:
        bpy.utils.register_class(cls)


def unregister() -> None:
    for cls in reversed(_CLASSES):
        bpy.utils.unregister_class(cls)
