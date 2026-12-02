"""Blender 4.2+ Extension Scene & Collection PropertyGroups (64-bit SI integer safe)."""

from __future__ import annotations

import bpy
from bpy.props import (
    BoolProperty,
    EnumProperty,
    IntProperty,
    PointerProperty,
    StringProperty,
)

from ..core.edge_si import lookup_vernacular_section_um, parse_vernacular_input
from ..core.models import MATERIAL_DENSITY_MG_PER_CM3


def _parse_int_str(value: str, default: int = 0) -> int:
    s = (value or "").strip()
    if not s:
        return default
    return int(s)


def get_i64(obj: object, attr: str, default: int = 0) -> int:
    """Safely read a 64-bit integer stored in a Blender StringProperty."""
    raw = getattr(obj, attr, "")
    return _parse_int_str(raw, default=default)


def set_i64(obj: object, attr: str, value: int) -> None:
    """Safely store an exact Python int into a Blender StringProperty (never float)."""
    if isinstance(value, bool) or not isinstance(value, int):
        raise TypeError(f"Expected int for {attr}, got {type(value).__name__}")
    setattr(obj, attr, str(value))


def _on_material_preset_update(self: object, _context: object) -> None:
    preset = getattr(self, "material_preset", "EUCALYPTUS")
    density = MATERIAL_DENSITY_MG_PER_CM3.get(preset, 720)
    setattr(self, "density_mg_per_cm3", density)


def apply_parametric_geometry_nodes_si(obj: object, param_um_map: dict[str, int]) -> int:
    """Push exact integer SI micrometer inputs into Geometry Nodes modifiers on `obj`.

    Converts um -> Blender meters only inside the Geometry Nodes modifier socket at the
    viewport boundary without modifying any core/ integer SI source-of-truth values.
    Returns count of sockets updated.
    """
    updated = 0
    modifiers = getattr(obj, "modifiers", ())
    for mod in modifiers:
        if getattr(mod, "type", None) != "NODES":
            continue
        node_group = getattr(mod, "node_group", None)
        if node_group is None:
            continue
        interface = getattr(node_group, "interface", None)
        if interface is None:
            continue
        for item in getattr(interface, "items_tree", ()):
            if getattr(item, "in_out", None) != "INPUT":
                continue
            name = getattr(item, "name", "")
            ident = getattr(item, "identifier", "")
            for key, val_um in param_um_map.items():
                if key == name or key.lower() == name.lower():
                    try:
                        mod[ident] = val_um / 1_000_000.0
                        updated += 1
                    except Exception:
                        pass
    return updated


class AlphaCollectionNodeSettings(bpy.types.PropertyGroup):
    """Collection -> RecursiveCompositeNodeV50 + MaterialStockLotV50 integer SI metadata."""

    is_alpha_branch: BoolProperty(
        name="Alpha Composite Branch",
        description="Include this Collection as a RecursiveCompositeNodeV50 fabrication branch",
        default=True,
    )
    node_id: StringProperty(
        name="Node ID",
        description="RecursiveCompositeNodeV50 nodeId",
        default="",
    )
    modality_class: EnumProperty(
        name="Modality",
        items=[
            ("TIMBER_JOINERY_WOOD", "Timber Joinery Wood", ""),
            ("CNC_METALWORKING", "CNC Metalworking", ""),
            ("ADDITIVE_3D_POLYMER", "Additive 3D Polymer", ""),
            ("TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY", "Textile & Biocomposite", ""),
            ("ELECTRONICS_MECHATRONICS", "Electronics & Mechatronics", ""),
            ("COMPOSITE_MULTI_MODAL_ASSEMBLY", "Composite Assembly", ""),
        ],
        default="TIMBER_JOINERY_WOOD",
    )
    assigned_workcell_id: StringProperty(
        name="Workcell ID",
        default="cell-cnc-gantry-01",
    )
    bpmn_sub_process_id: StringProperty(
        name="BPMN SubProcess ID",
        default="SubProcess_TimberJoineryBypassRoughSaw",
    )
    source_scenario: StringProperty(
        name="Source Scenario",
        default="SCN-ETA-FORESTRY_VIA_SCN-ALPHA-FAB_CRIB",
    )
    pre_cut_developed_stock_short_circuit: BoolProperty(
        name="Pre-Cut Short-Circuit",
        description="Bypass rough-sawing & planing when DEVELOPED_INTERMEDIATE stock exists in Crib",
        default=False,
    )
    lot_id: StringProperty(
        name="Lot ID",
        default="urn:stock:alpha-branch-lot-01",
    )
    material_class: StringProperty(
        name="Material Class",
        default="KILN_DRIED_EUCALYPTUS_PRECUT_BLANK",
    )
    material_preset: EnumProperty(
        name="Density Preset",
        items=[
            ("EUCALYPTUS", "Eucalyptus (720 mg/cm3)", ""),
            ("EUCALYPTUS_CITRIODORA", "Eucalyptus Citriodora (980 mg/cm3)", ""),
            ("PINE", "Pine (500 mg/cm3)", ""),
            ("PETG_CF", "PETG-CF (1300 mg/cm3)", ""),
            ("PETG_FOODSAFE", "Food-Safe PETG (1270 mg/cm3)", ""),
            ("TPU_95A", "TPU 95A (1210 mg/cm3)", ""),
            ("ALUMINUM_6061", "Aluminum 6061 (2700 mg/cm3)", ""),
            ("STEEL_304", "Stainless 304 (7950 mg/cm3)", ""),
            ("STEEL_316L", "Stainless 316L (7950 mg/cm3)", ""),
            ("COPPER_C110", "Copper C110 (8960 mg/cm3)", ""),
            ("WAXED_HEMP_CANVAS", "Waxed Hemp Canvas (450 mg/cm3)", ""),
            ("WOOL_COIR_BATTING", "Wool/Coir Batting (180 mg/cm3)", ""),
        ],
        default="EUCALYPTUS",
        update=_on_material_preset_update,
    )
    density_mg_per_cm3: IntProperty(
        name="Density (mg/cm3)",
        default=720,
        min=1,
        max=30000,
    )
    material_maturity_state: EnumProperty(
        name="Maturity State",
        items=[
            ("RAW_FEEDSTOCK", "RAW_FEEDSTOCK", ""),
            ("DEVELOPED_INTERMEDIATE", "DEVELOPED_INTERMEDIATE", ""),
            ("COMPOSITE_SUBASSEMBLY", "COMPOSITE_SUBASSEMBLY", ""),
            ("FINISHED_DURABLE_ARTIFACT", "FINISHED_DURABLE_ARTIFACT", ""),
        ],
        default="DEVELOPED_INTERMEDIATE",
    )
    rack_slot_class: EnumProperty(
        name="Rack Slot Class",
        items=[
            ("CANTILEVER_TIMBER_RACK", "CANTILEVER_TIMBER_RACK", ""),
            ("HEAVY_METAL_BAR_RACK", "HEAVY_METAL_BAR_RACK", ""),
            ("DRY_BOX_FILAMENT_BAY", "DRY_BOX_FILAMENT_BAY", ""),
            ("DRYBOX_FILAMENT_CAROUSEL", "DRYBOX_FILAMENT_CAROUSEL", ""),
            ("EURO_TOTE_400X300", "EURO_TOTE_400X300", ""),
            ("VERTICAL_SHEET_A_FRAME", "VERTICAL_SHEET_A_FRAME", ""),
            ("SMALL_PARTS_DRAWER", "SMALL_PARTS_DRAWER", ""),
        ],
        default="CANTILEVER_TIMBER_RACK",
    )
    humidity_ceiling_rh_bp: IntProperty(
        name="Humidity Ceiling (bp)",
        default=5500,
        min=0,
        max=10000,
    )
    # 64-bit integer SI properties stored as exact integer strings to avoid 32-bit overflow
    consumed_mass_mg_str: StringProperty(name="Consumed Mass (mg)", default="1000000")
    transport_mass_mg_str: StringProperty(name="Transport Mass (mg)", default="1000000")
    remnant_offcut_mass_mg_str: StringProperty(name="Remnant Offcut Mass (mg)", default="0")
    re_cataloged_remnant_lot_id: StringProperty(name="Remnant Lot ID", default="")
    storage_volume_cm3: IntProperty(name="Storage Volume (cm3)", default=2000, min=1)
    bounding_box_x_um: IntProperty(name="BBox X (um)", default=100000, min=100)
    bounding_box_y_um: IntProperty(name="BBox Y (um)", default=100000, min=100)
    bounding_box_z_um: IntProperty(name="BBox Z (um)", default=100000, min=100)
    # Optional filament + CNC machining parameters (integer SI)
    filament_diameter_um: IntProperty(name="Filament Diameter (um)", default=0, min=0)
    linear_consumed_um_str: StringProperty(name="Linear Consumed (um)", default="0")
    remaining_spool_mass_after_mg_str: StringProperty(name="Remaining Spool (mg)", default="0")
    roughing_pass_depth_um: IntProperty(name="Roughing Pass Depth (um)", default=6000, min=100)
    spindle_feed_rate_um_s: IntProperty(name="Spindle Feed Rate (um/s)", default=45000, min=100)
    exergy_uj_str: StringProperty(name="Branch Exergy (uJ)", default="500000000000")


class AlphaSceneSettings(bpy.types.PropertyGroup):
    """Scene-level Scenario Alpha Sovereign Blueprint parameters."""

    intent_id: StringProperty(
        name="Intent ID",
        default="urn:intent:alpha:studio-draft-001",
    )
    slug: StringProperty(name="Bundle Slug", default="alpha_studio_blueprint")
    blueprint_class: EnumProperty(
        name="Blueprint Class",
        items=[
            ("WheeledYearRoundHerbPlanterBlueprintV50", "Wheeled Herb Planter (BP3)", ""),
            ("MobileChickenTractorAndEggMobileBlueprintV50", "Mobile Chicken Tractor (BP5)", ""),
            ("SimpleKigumiWoodFrameBedBlueprintV50", "Kigumi Wood Frame Bed (BP1)", ""),
            ("ModularSpringSupportedMattressBlueprintV50", "Modular Spring Mattress (BP2)", ""),
            ("ScaledHydronicHeatCaptureManifoldBlueprintV50", "Scaled Hydronic Manifold (BP4)", ""),
        ],
        default="WheeledYearRoundHerbPlanterBlueprintV50",
    )
    blueprint_specification_cid: StringProperty(
        name="Specification CID",
        default="urn:cid:bafkreiwheeledyearroundherbplanterv50",
    )
    executable_bpmn_process_id: StringProperty(
        name="BPMN Process ID",
        default="AlphaWheeledYearRoundHerbPlanterBlueprintProcess",
    )
    parent_blueprint_cid: StringProperty(
        name="Parent Blueprint CID (Fork)",
        default="",
    )
    has_active_actuators: BoolProperty(
        name="Contains Active Actuators (0x02)",
        default=False,
    )
    crib_available_free_rack_volume_cm3: IntProperty(
        name="Crib Free Volume (cm3)",
        default=450000,
        min=1,
    )
    total_staged_input_storage_volume_cm3: IntProperty(
        name="Staged Volume (cm3)",
        default=84000,
        min=1,
    )
    total_exergy_budget_uj_str: StringProperty(
        name="Total Exergy Budget (uJ)",
        default="2350000000000",
    )

    # Measured envelope outputs (populated by alpha.measure_envelopes)
    assembled_footprint_x_um: IntProperty(name="Assembled X (um)", default=900000, min=100)
    assembled_footprint_y_um: IntProperty(name="Assembled Y (um)", default=500000, min=100)
    assembled_footprint_z_um: IntProperty(name="Assembled Z (um)", default=850000, min=100)
    flatpack_bbox_x_um: IntProperty(name="Flatpack X (um)", default=900000, min=100)
    flatpack_bbox_y_um: IntProperty(name="Flatpack Y (um)", default=500000, min=100)
    flatpack_bbox_z_um: IntProperty(name="Flatpack Z (um)", default=186000, min=100)
    flatpack_storage_volume_cm3: IntProperty(name="Flatpack Volume (cm3)", default=84000, min=1)
    finished_mass_mg_str: StringProperty(name="Finished Mass (mg)", default="14200000")
    transport_mass_mg_str: StringProperty(name="Transport Mass (mg)", default="14200000")
    transit_container_class: StringProperty(
        name="Scenario Beta Container",
        default="CARGO_BIKE_EURO_TOTE_45KG",
    )
    transit_overlay_enabled: BoolProperty(name="Show Scenario Beta Overlay", default=False)
    transit_fits_container: BoolProperty(name="Fits Transit Container", default=True)

    # Edge SI Localizer interactive scratchpad
    edge_si_input: StringProperty(name="Craft Input", default="3/4 in")
    edge_si_kind: EnumProperty(
        name="Quantity Kind",
        items=[
            ("length_um", "Length (um)", ""),
            ("section_um", "Lumber Section (um)", ""),
            ("mass_mg", "Mass (mg)", ""),
            ("volume_ml", "Volume (mL)", ""),
            ("temperature_mk", "Temperature (mK)", ""),
            ("acoustic_cb", "Acoustics (cB)", ""),
            ("ratio_bp", "Ratio (bp)", ""),
            ("power_mw", "Power (mW)", ""),
            ("energy_uj", "Exergy (uJ)", ""),
        ],
        default="length_um",
    )
    edge_si_output: StringProperty(name="Canonical Integer SI", default="19050 um")

    # Blueprint 1 (Bed)
    bed_tool_free_disassembly_s: IntProperty(name="Disassembly Time (s)", default=240, min=1)
    bed_glue_mass_mg: IntProperty(name="Glue Mass (mg)", default=0, min=0)
    bed_acoustic_creak_cb: IntProperty(name="Creak Ceiling (cB)", default=2200, min=0)
    bed_rest_loop_actuation: BoolProperty(name="Rest Loop Actuation", default=True)

    # Blueprint 2 (Mattress)
    mattress_glue_mass_mg: IntProperty(name="Glue Mass (mg)", default=0, min=0)
    mattress_zipper_access: BoolProperty(name="360 Zipper Repair Access", default=True)
    mattress_springs_count: IntProperty(name="Helical Springs Count", default=384, min=1)
    mattress_lumbar_stiffness_n_per_m: IntProperty(name="Lumbar Stiffness (N/m)", default=4200, min=1)
    mattress_rest_loop_actuation: BoolProperty(name="Rest Loop Actuation", default=True)

    # Blueprint 3 (Wheeled Herb Planter)
    planter_casters_count: IntProperty(name="Swivel Casters", default=4, min=0)
    planter_brakes_count: IntProperty(name="Foot Brake Casters", default=2, min=0)
    planter_reservoir_ml: IntProperty(name="SIP Reservoir (mL)", default=18000, min=0)
    planter_wet_soil_load_mg_str: StringProperty(name="Wet Soil Load (mg)", default="120000000")
    planter_frost_cloche: BoolProperty(name="Frost Cloche Included", default=True)
    planter_zone_mobility: BoolProperty(name="Permaculture Zone Mobility", default=True)

    # Blueprint 4 (Hydronic Heat Capture)
    hydronic_stage: EnumProperty(
        name="Hydronic Stage",
        items=[
            ("STAGE_1_WAVE_A_STARTER_200W_TO_1500W", "Stage 1 Starter (200-1500W)", ""),
            ("STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW", "Stage 2 Pod+Flue (1.5-12kW)", ""),
            ("STAGE_3_DISTRICT_HYDRONIC_GRID_12KW_TO_100KW_PLUS", "Stage 3 District (12-100kW+)", ""),
        ],
        default="STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW",
    )
    hydronic_capacity_mw: IntProperty(name="Capacity (mW)", default=4800000, min=0)
    hydronic_efficiency_bp: IntProperty(name="Efficiency (bp)", default=8850, min=0, max=10000)
    hydronic_expansion_ports: IntProperty(name="Expansion Ports", default=6, min=0)
    hydronic_galvanic_isolated: BoolProperty(name="Double-Wall Galvanic Isolated", default=True)
    hydronic_antiscald_mk: IntProperty(name="TMV Anti-Scald Cutoff (mK)", default=321150, min=0)
    hydronic_legionella_mk: IntProperty(name="Legionella Temp (mK)", default=333150, min=0)
    hydronic_solar_ssr_paired: BoolProperty(name="Stage 1 Solar SSR Paired", default=True)
    hydronic_quiet_priority: IntProperty(name="Nocturnal Quiet Priority", default=980, min=0)
    hydronic_compute_follows_heat: BoolProperty(name="Compute-Follows-Heat", default=True)

    # Blueprint 5 (Mobile Chicken Tractor)
    poultry_stage: EnumProperty(
        name="Poultry Stage",
        items=[
            ("STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS", "Stage 1 Backyard (3-6 hens)", ""),
            ("STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS", "Stage 2 Corridor (12-24 birds)", ""),
            ("STAGE_3_SILVOPASTURE_EGG_MOBILE_30_TO_60_BIRDS", "Stage 3 Silvopasture (30-60 birds)", ""),
        ],
        default="STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS",
    )
    poultry_roost_birds: IntProperty(name="Roost Birds Count", default=5, min=0)
    poultry_mesh_aperture_um: IntProperty(name="Mesh Aperture (um)", default=12700, min=0)
    poultry_dawn_acoustic_cb: IntProperty(name="Dawn Acoustic (cB)", default=490, min=0)
    poultry_non_structural: BoolProperty(name="Non-Structural Movable", default=True)
    poultry_waterer_ml: IntProperty(name="Gravity Waterer (mL)", default=20000, min=0)
    poultry_bsfl_trough: BoolProperty(name="BSFL Trough Integrated", default=True)
    poultry_tow_bar: BoolProperty(name="Scenario Beta Tow Bar", default=True)
    poultry_pop_door_override: BoolProperty(name="Pop-Door Anti-Pinch Override", default=True)

    # Export / Linter / Read-Back / Drift UI state
    export_dir: StringProperty(name="Export Directory", subtype="DIR_PATH", default="//alpha_bundles")
    import_bundle_dir: StringProperty(name="Import Bundle Dir", subtype="DIR_PATH", default="")
    drift_diff_path: StringProperty(name="Substrate Drift JSON", subtype="FILE_PATH", default="")
    step_script_path: StringProperty(name="Host STEP Script (Optional)", subtype="FILE_PATH", default="")
    create_zip: BoolProperty(name="Create Bundle .zip", default=False)

    lint_passed: BoolProperty(name="SHACL Preflight Passed", default=False)
    lint_summary: StringProperty(name="Preflight Summary", default="Not run yet.")
    readback_lang: EnumProperty(
        name="Read-Back Language",
        items=[("EN", "English", ""), ("PT_BR", "Português (Brasil)", "")],
        default="EN",
    )
    readback_preview: StringProperty(name="Read-Back Preview", default="")
    active_drift_summary: StringProperty(name="Active Drift Diff", default="")
    active_drift_collection: StringProperty(name="Affected Collection", default="")
    active_drift_pass_depth_um: IntProperty(name="Proposed Roughing Pass (um)", default=0)
    active_drift_feed_um_s: IntProperty(name="Proposed Feed Rate (um/s)", default=0)
    last_export_dir: StringProperty(name="Last Exported Bundle", default="")
    last_export_cid: StringProperty(name="Last Bundle CID", default="")


class ALPHA_OT_edge_si_convert(bpy.types.Operator):
    """Convert human craft input into exact canonical 64-bit integer SI units."""

    bl_idname = "alpha.edge_si_convert"
    bl_label = "Localize to Integer SI"
    bl_options = {"REGISTER"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        s = context.scene.alpha_studio
        try:
            if s.edge_si_kind == "section_um":
                w_um, h_um = lookup_vernacular_section_um(s.edge_si_input)
                s.edge_si_output = f"{w_um} x {h_um} um"
            else:
                val = parse_vernacular_input(s.edge_si_input, s.edge_si_kind)
                unit_suffix = s.edge_si_kind.split("_")[-1]
                s.edge_si_output = f"{val} {unit_suffix}"
        except Exception as exc:
            s.edge_si_output = f"ERR: {exc}"
            self.report({"ERROR"}, str(exc))
            return {"CANCELLED"}
        self.report({"INFO"}, f"Edge SI: {s.edge_si_output}")
        return {"FINISHED"}


_CLASSES = (
    AlphaCollectionNodeSettings,
    AlphaSceneSettings,
    ALPHA_OT_edge_si_convert,
)


def register() -> None:
    for cls in _CLASSES:
        bpy.utils.register_class(cls)
    bpy.types.Scene.alpha_studio = PointerProperty(type=AlphaSceneSettings)
    bpy.types.Collection.alpha_node = PointerProperty(type=AlphaCollectionNodeSettings)


def unregister() -> None:
    if hasattr(bpy.types.Collection, "alpha_node"):
        del bpy.types.Collection.alpha_node
    if hasattr(bpy.types.Scene, "alpha_studio"):
        del bpy.types.Scene.alpha_studio
    for cls in reversed(_CLASSES):
        bpy.utils.unregister_class(cls)
