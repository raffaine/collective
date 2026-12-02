"""Canonical Zero-Float Data Models & Scenario Beta Transit Classifier (SCN-ALPHA-FAB)."""

from __future__ import annotations

from dataclasses import dataclass, field
from typing import Any

ALPHA_CONTEXT_CID = "urn:cid:bafkreialpha33contextv50"

MATERIAL_MATURITY_STATES: tuple[str, ...] = (
    "RAW_FEEDSTOCK",
    "DEVELOPED_INTERMEDIATE",
    "COMPOSITE_SUBASSEMBLY",
    "FINISHED_DURABLE_ARTIFACT",
)

MODALITY_CLASSES: tuple[str, ...] = (
    "COMPOSITE_MULTI_MODAL_ASSEMBLY",
    "MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
    "TIMBER_JOINERY_WOOD",
    "CNC_METALWORKING",
    "ADDITIVE_3D_POLYMER",
    "TEXTILE_AND_BIOCOMPOSITE_ASSEMBLY",
    "ELECTRONICS_MECHATRONICS",
    "ELECTRONICS_AND_ADDITIVE_POLYMER",
    "TIMBER_AND_TEXTILE_INSULATION",
)

RACK_SLOT_CLASSES: tuple[str, ...] = (
    "CANTILEVER_TIMBER_RACK",
    "HEAVY_METAL_BAR_RACK",
    "DRY_BOX_FILAMENT_BAY",
    "DRYBOX_FILAMENT_CAROUSEL",
    "EURO_TOTE_400X300",
    "VERTICAL_SHEET_A_FRAME",
    "SMALL_PARTS_DRAWER",
)

HYDRONIC_SCALING_STAGES: tuple[str, ...] = (
    "STAGE_1_WAVE_A_STARTER_200W_TO_1500W",
    "STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW",
    "STAGE_3_DISTRICT_HYDRONIC_GRID_12KW_TO_100KW_PLUS",
)

POULTRY_HOUSING_SCALING_STAGES: tuple[str, ...] = (
    "STAGE_1_SINGLE_HOUSEHOLD_BACKYARD_TRACTOR_3_TO_6_HENS",
    "STAGE_2_UNIFIED_CORRIDOR_TRACTOR_TRAIN_12_TO_24_BIRDS",
    "STAGE_3_SILVOPASTURE_EGG_MOBILE_30_TO_60_BIRDS",
)

CANONICAL_BLUEPRINT_CLASSES: tuple[str, ...] = (
    "SimpleKigumiWoodFrameBedBlueprintV50",
    "ModularSpringSupportedMattressBlueprintV50",
    "WheeledYearRoundHerbPlanterBlueprintV50",
    "ScaledHydronicHeatCaptureManifoldBlueprintV50",
    "MobileChickenTractorAndEggMobileBlueprintV50",
)

# Material densities in mg / cm^3 (integer SI; 1.00 g/cm^3 == 1,000 mg/cm^3).
MATERIAL_DENSITY_MG_PER_CM3: dict[str, int] = {
    "EUCALYPTUS": 720,
    "EUCALYPTUS_CITRIODORA": 980,
    "PINE": 500,
    "PETG_CF": 1300,
    "PETG_FOODSAFE": 1270,
    "TPU_95A": 1210,
    "ALUMINUM_6061": 2700,
    "STEEL_304": 7950,
    "STEEL_316L": 7950,
    "STEEL_SAE1070": 7850,
    "COPPER_C110": 8960,
    "WAXED_HEMP_CANVAS": 450,
    "WOOL_COIR_BATTING": 180,
}

# Ordered smallest-to-largest Scenario Beta container limits:
# (class_name, max_mass_mg, (dim_a_um, dim_b_um, dim_c_um) sorted descending or None for unbounded)
TRANSIT_CONTAINER_SPECS: list[tuple[str, int | None, tuple[int, int, int] | None]] = [
    ("BACKPACK_COURIER_5KG", 5_000_000, (450_000, 320_000, 200_000)),
    ("CARGO_BIKE_EURO_TOTE_45KG", 45_000_000, (900_000, 550_000, 450_000)),
    ("CARGO_BIKE_LONG_FLATPACK_60KG", 60_000_000, (2_500_000, 650_000, 250_000)),
    ("ARTICULATED_TRIKE_TRAILER_180KG", 180_000_000, (2_500_000, 1_250_000, 900_000)),
    ("FLATBED_TRAILER_PALLET", None, None),
]


def assert_strict_int(value: Any, field_name: str, *, min_val: int | None = None, max_val: int | None = None) -> int:
    """Enforce exact non-bool int type (rejecting float and bool)."""
    if isinstance(value, bool) or not isinstance(value, int):
        raise TypeError(
            f"Field '{field_name}' must be strict int (not float/bool); got {type(value).__name__}: {value!r}"
        )
    if min_val is not None and value < min_val:
        raise ValueError(f"Field '{field_name}'={value} is below minimum {min_val}.")
    if max_val is not None and value > max_val:
        raise ValueError(f"Field '{field_name}'={value} exceeds maximum {max_val}.")
    return value


def assert_strict_bool(value: Any, field_name: str) -> bool:
    if not isinstance(value, bool):
        raise TypeError(
            f"Field '{field_name}' must be bool; got {type(value).__name__}: {value!r}"
        )
    return value


def assert_nonempty_str(value: Any, field_name: str) -> str:
    if not isinstance(value, str) or not value.strip():
        raise ValueError(f"Field '{field_name}' must be a non-empty string; got {value!r}")
    return value


def find_floats(obj: Any, path: str = "$") -> list[tuple[str, float]]:
    """Recursively locate any IEEE-754 float values in nested dicts/lists/tuples."""
    found: list[tuple[str, float]] = []
    if isinstance(obj, float):
        found.append((path, obj))
    elif isinstance(obj, dict):
        for k, v in obj.items():
            found.extend(find_floats(v, f"{path}.{k}"))
    elif isinstance(obj, (list, tuple)):
        for idx, item in enumerate(obj):
            found.extend(find_floats(item, f"{path}[{idx}]"))
    return found


class ScenarioBetaContainerClassifier:
    """Deterministically classifies transport envelopes into Scenario Beta transit classes."""

    @staticmethod
    def get_container_dims_um(container_class: str) -> tuple[int, int, int] | None:
        for name, _max_mass, dims in TRANSIT_CONTAINER_SPECS:
            if name == container_class:
                return dims
        raise KeyError(f"Unknown Scenario Beta container class: {container_class!r}")

    @staticmethod
    def get_container_max_mass_mg(container_class: str) -> int | None:
        for name, max_mass, _dims in TRANSIT_CONTAINER_SPECS:
            if name == container_class:
                return max_mass
        raise KeyError(f"Unknown Scenario Beta container class: {container_class!r}")

    @classmethod
    def check_fit(
        cls,
        container_class: str,
        transport_mass_mg: int,
        bbox_x_um: int,
        bbox_y_um: int,
        bbox_z_um: int,
    ) -> tuple[bool, list[str]]:
        """Check whether an object fits inside a specific Scenario Beta container class.

        Dimensions are orientation-sorted when determining container fit, while axis
        protrusions are also reported against the nominal X>=Y>=Z container envelope.
        """
        assert_strict_int(transport_mass_mg, "transport_mass_mg", min_val=1)
        assert_strict_int(bbox_x_um, "bbox_x_um", min_val=1)
        assert_strict_int(bbox_y_um, "bbox_y_um", min_val=1)
        assert_strict_int(bbox_z_um, "bbox_z_um", min_val=1)

        max_mass = cls.get_container_max_mass_mg(container_class)
        dims = cls.get_container_dims_um(container_class)
        issues: list[str] = []

        if max_mass is not None and transport_mass_mg > max_mass:
            issues.append(
                f"MASS_EXCEEDED: {transport_mass_mg} mg > {max_mass} mg"
            )
        if dims is not None:
            part_sorted = sorted((bbox_x_um, bbox_y_um, bbox_z_um), reverse=True)
            box_sorted = sorted(dims, reverse=True)
            for idx, axis_label in enumerate(("LONG_AXIS", "MID_AXIS", "THIN_AXIS")):
                if part_sorted[idx] > box_sorted[idx]:
                    issues.append(
                        f"{axis_label}_EXCEEDED: {part_sorted[idx]} um > {box_sorted[idx]} um"
                    )
        return (len(issues) == 0), issues

    @classmethod
    def classify(
        cls,
        transport_mass_mg: int,
        bbox_x_um: int,
        bbox_y_um: int,
        bbox_z_um: int,
    ) -> str:
        """Return the smallest fitting Scenario Beta container class."""
        for name, _max_mass, _dims in TRANSIT_CONTAINER_SPECS:
            fits, _ = cls.check_fit(
                name, transport_mass_mg, bbox_x_um, bbox_y_um, bbox_z_um
            )
            if fits:
                return name
        return "FLATBED_TRAILER_PALLET"


@dataclass
class MaterialStockLot:
    """Zero-float MaterialStockLotV50 representation."""

    material_maturity_state: str
    consumed_mass_mg: int
    storage_volume_cm3: int
    bounding_box_x_um: int
    bounding_box_y_um: int
    bounding_box_z_um: int
    transport_mass_mg: int
    lot_id: str | None = None
    material_class: str | None = None
    rack_slot_class: str = "EURO_TOTE_400X300"
    remnant_offcut_mass_mg: int = 0
    re_cataloged_remnant_lot_id: str | None = None
    humidity_ceiling_rh_bp: int | None = None
    filament_diameter_um: int | None = None
    linear_consumed_um: int | None = None
    remaining_spool_mass_after_mg: int | None = None
    assembled_footprint_x_um: int | None = None
    assembled_footprint_y_um: int | None = None
    assembled_footprint_z_um: int | None = None
    transit_container_class: str | None = None
    scenario_beta_transit_handoff_ready: bool | None = None

    def __post_init__(self) -> None:
        if self.lot_id is not None:
            assert_nonempty_str(self.lot_id, "lot_id")
        if self.material_class is not None:
            assert_nonempty_str(self.material_class, "material_class")
        if self.material_maturity_state not in MATERIAL_MATURITY_STATES:
            raise ValueError(
                f"Invalid material_maturity_state: {self.material_maturity_state!r}"
            )
        assert_strict_int(self.consumed_mass_mg, "consumed_mass_mg", min_val=1)
        assert_strict_int(self.storage_volume_cm3, "storage_volume_cm3", min_val=1)
        assert_strict_int(self.bounding_box_x_um, "bounding_box_x_um", min_val=100)
        assert_strict_int(self.bounding_box_y_um, "bounding_box_y_um", min_val=100)
        assert_strict_int(self.bounding_box_z_um, "bounding_box_z_um", min_val=100)
        assert_strict_int(self.transport_mass_mg, "transport_mass_mg", min_val=1)
        assert_nonempty_str(self.rack_slot_class, "rack_slot_class")
        assert_strict_int(self.remnant_offcut_mass_mg, "remnant_offcut_mass_mg", min_val=0)
        if self.re_cataloged_remnant_lot_id is not None:
            assert_nonempty_str(self.re_cataloged_remnant_lot_id, "re_cataloged_remnant_lot_id")
        if self.humidity_ceiling_rh_bp is not None:
            assert_strict_int(
                self.humidity_ceiling_rh_bp, "humidity_ceiling_rh_bp", min_val=0, max_val=10000
            )
        if self.filament_diameter_um is not None:
            assert_strict_int(self.filament_diameter_um, "filament_diameter_um", min_val=100)
        if self.linear_consumed_um is not None:
            assert_strict_int(self.linear_consumed_um, "linear_consumed_um", min_val=1)
        if self.remaining_spool_mass_after_mg is not None:
            assert_strict_int(
                self.remaining_spool_mass_after_mg, "remaining_spool_mass_after_mg", min_val=0
            )
        for attr in ("assembled_footprint_x_um", "assembled_footprint_y_um", "assembled_footprint_z_um"):
            val = getattr(self, attr)
            if val is not None:
                assert_strict_int(val, attr, min_val=100)
        if self.scenario_beta_transit_handoff_ready is not None:
            assert_strict_bool(
                self.scenario_beta_transit_handoff_ready, "scenario_beta_transit_handoff_ready"
            )


@dataclass
class RecursiveCompositeNode:
    """Zero-float RecursiveCompositeNodeV50 tree node."""

    node_id: str
    modality_class: str
    bpmn_sub_process_id: str
    assigned_workcell_id: str | None = None
    source_scenario: str | None = None
    pre_cut_developed_stock_short_circuit: bool | None = None
    skipped_rough_sawing_and_planing_tasks: str | None = None
    consumed_material_lot: MaterialStockLot | None = None
    child_composite_nodes: list[RecursiveCompositeNode] = field(default_factory=list)

    def __post_init__(self) -> None:
        assert_nonempty_str(self.node_id, "node_id")
        assert_nonempty_str(self.modality_class, "modality_class")
        assert_nonempty_str(self.bpmn_sub_process_id, "bpmn_sub_process_id")
        if self.assigned_workcell_id is not None:
            assert_nonempty_str(self.assigned_workcell_id, "assigned_workcell_id")
        if self.source_scenario is not None:
            assert_nonempty_str(self.source_scenario, "source_scenario")
        if self.pre_cut_developed_stock_short_circuit is not None:
            assert_strict_bool(
                self.pre_cut_developed_stock_short_circuit,
                "pre_cut_developed_stock_short_circuit",
            )
        if self.skipped_rough_sawing_and_planing_tasks is not None:
            if not isinstance(self.skipped_rough_sawing_and_planing_tasks, str):
                raise TypeError(
                    "skipped_rough_sawing_and_planing_tasks must be str per @context xsd:string"
                )


@dataclass
class VisualArtifactBundle:
    """Zero-float VisualArtifactBundleV50 (always enforces stepAssetHostCamOnly=True)."""

    gltf_exploded_view_cid: str
    step_asset_host_cam_only: bool = True
    svg_nesting_layout_cid: str | None = None
    eink_assembly_card_cid: str | None = None
    step_cad_geometry_cid: str | None = None

    def __post_init__(self) -> None:
        assert_nonempty_str(self.gltf_exploded_view_cid, "gltf_exploded_view_cid")
        assert_strict_bool(self.step_asset_host_cam_only, "step_asset_host_cam_only")
        for attr in ("svg_nesting_layout_cid", "eink_assembly_card_cid", "step_cad_geometry_cid"):
            val = getattr(self, attr)
            if val is not None:
                assert_nonempty_str(val, attr)


@dataclass
class CribStorageAndExergyVerification:
    """Domain B crib rack volume and exergy budget gate."""

    total_staged_input_storage_volume_cm3: int
    crib_available_free_rack_volume_cm3: int
    total_exergy_budget_uj: int

    def __post_init__(self) -> None:
        assert_strict_int(
            self.total_staged_input_storage_volume_cm3,
            "total_staged_input_storage_volume_cm3",
            min_val=1,
        )
        assert_strict_int(
            self.crib_available_free_rack_volume_cm3,
            "crib_available_free_rack_volume_cm3",
            min_val=1,
        )
        assert_strict_int(self.total_exergy_budget_uj, "total_exergy_budget_uj", min_val=1)


@dataclass
class SimpleKigumiWoodFrameBedSpec:
    tool_free_disassembly_time_s: int
    rest_loop_vitality_and_equilibrium_actuation_enabled: bool = True
    glue_mass_mg: int = 0
    acoustic_ceiling_cb: int | None = 2200

    def __post_init__(self) -> None:
        assert_strict_int(self.tool_free_disassembly_time_s, "tool_free_disassembly_time_s", min_val=1)
        assert_strict_bool(
            self.rest_loop_vitality_and_equilibrium_actuation_enabled,
            "rest_loop_vitality_and_equilibrium_actuation_enabled",
        )
        assert_strict_int(self.glue_mass_mg, "glue_mass_mg", min_val=0)
        if self.acoustic_ceiling_cb is not None:
            assert_strict_int(self.acoustic_ceiling_cb, "acoustic_ceiling_cb", min_val=0)


@dataclass
class ModularSpringSupportedMattressSpec:
    glue_mass_mg: int
    zippered_modular_repair_access: bool
    tempered_helical_springs_count: int
    rest_loop_vitality_and_equilibrium_actuation_enabled: bool = True
    lumbar_zone_stiffness_n_per_m: int | None = 4200

    def __post_init__(self) -> None:
        assert_strict_int(self.glue_mass_mg, "glue_mass_mg", min_val=0)
        assert_strict_bool(self.zippered_modular_repair_access, "zippered_modular_repair_access")
        assert_strict_int(
            self.tempered_helical_springs_count, "tempered_helical_springs_count", min_val=1
        )
        assert_strict_bool(
            self.rest_loop_vitality_and_equilibrium_actuation_enabled,
            "rest_loop_vitality_and_equilibrium_actuation_enabled",
        )
        if self.lumbar_zone_stiffness_n_per_m is not None:
            assert_strict_int(
                self.lumbar_zone_stiffness_n_per_m, "lumbar_zone_stiffness_n_per_m", min_val=1
            )


@dataclass
class WheeledYearRoundHerbPlanterSpec:
    caster_swivel_wheels_count: int
    foot_brake_locking_casters_count: int
    sub_irrigated_reservoir_capacity_ml: int
    wet_soil_load_capacity_mg: int
    removable_frost_cloche_canopy_included: bool = True
    dynamic_permaculture_zone_mobility_enabled: bool = True

    def __post_init__(self) -> None:
        assert_strict_int(self.caster_swivel_wheels_count, "caster_swivel_wheels_count", min_val=0)
        assert_strict_int(
            self.foot_brake_locking_casters_count, "foot_brake_locking_casters_count", min_val=0
        )
        assert_strict_int(
            self.sub_irrigated_reservoir_capacity_ml,
            "sub_irrigated_reservoir_capacity_ml",
            min_val=0,
        )
        assert_strict_int(self.wet_soil_load_capacity_mg, "wet_soil_load_capacity_mg", min_val=0)
        assert_strict_bool(
            self.removable_frost_cloche_canopy_included,
            "removable_frost_cloche_canopy_included",
        )
        assert_strict_bool(
            self.dynamic_permaculture_zone_mobility_enabled,
            "dynamic_permaculture_zone_mobility_enabled",
        )


@dataclass
class ScaledHydronicHeatCaptureManifoldSpec:
    hydronic_scaling_stage: str
    thermal_capture_capacity_mw: int
    thermal_capture_efficiency_bp: int
    modular_expansion_ports_count: int
    potable_water_galvanic_isolation_verified: bool
    shower_anti_scald_cutoff_temp_mk: int
    legionella_pasteurization_temp_mk: int
    stage1_solar_ssr_pasteurization_paired: bool
    nocturnal_quiet_veto_priority_floor: int
    compute_follows_heat_dispatch_enabled: bool

    def __post_init__(self) -> None:
        assert_nonempty_str(self.hydronic_scaling_stage, "hydronic_scaling_stage")
        assert_strict_int(self.thermal_capture_capacity_mw, "thermal_capture_capacity_mw", min_val=0)
        assert_strict_int(
            self.thermal_capture_efficiency_bp, "thermal_capture_efficiency_bp", min_val=0
        )
        assert_strict_int(
            self.modular_expansion_ports_count, "modular_expansion_ports_count", min_val=0
        )
        assert_strict_bool(
            self.potable_water_galvanic_isolation_verified,
            "potable_water_galvanic_isolation_verified",
        )
        assert_strict_int(
            self.shower_anti_scald_cutoff_temp_mk, "shower_anti_scald_cutoff_temp_mk", min_val=0
        )
        assert_strict_int(
            self.legionella_pasteurization_temp_mk, "legionella_pasteurization_temp_mk", min_val=0
        )
        assert_strict_bool(
            self.stage1_solar_ssr_pasteurization_paired,
            "stage1_solar_ssr_pasteurization_paired",
        )
        assert_strict_int(
            self.nocturnal_quiet_veto_priority_floor,
            "nocturnal_quiet_veto_priority_floor",
            min_val=0,
        )
        assert_strict_bool(
            self.compute_follows_heat_dispatch_enabled,
            "compute_follows_heat_dispatch_enabled",
        )


@dataclass
class MobileChickenTractorAndEggMobileSpec:
    poultry_housing_scaling_stage: str
    roost_capacity_birds_count: int
    predator_proof_mesh_aperture_um: int
    dawn_flock_acoustic_ceiling_cb: int
    non_structural_movable_implement_verified: bool
    gravity_waterer_capacity_ml: int
    bsfl_self_harvest_trough_integrated: bool
    tow_bar_coupler_for_scenario_beta_trike_included: bool
    pop_door_anti_pinch_manual_override_verified: bool

    def __post_init__(self) -> None:
        assert_nonempty_str(self.poultry_housing_scaling_stage, "poultry_housing_scaling_stage")
        assert_strict_int(self.roost_capacity_birds_count, "roost_capacity_birds_count", min_val=0)
        assert_strict_int(
            self.predator_proof_mesh_aperture_um, "predator_proof_mesh_aperture_um", min_val=0
        )
        assert_strict_int(
            self.dawn_flock_acoustic_ceiling_cb, "dawn_flock_acoustic_ceiling_cb", min_val=0
        )
        assert_strict_bool(
            self.non_structural_movable_implement_verified,
            "non_structural_movable_implement_verified",
        )
        assert_strict_int(self.gravity_waterer_capacity_ml, "gravity_waterer_capacity_ml", min_val=0)
        assert_strict_bool(
            self.bsfl_self_harvest_trough_integrated, "bsfl_self_harvest_trough_integrated"
        )
        assert_strict_bool(
            self.tow_bar_coupler_for_scenario_beta_trike_included,
            "tow_bar_coupler_for_scenario_beta_trike_included",
        )
        assert_strict_bool(
            self.pop_door_anti_pinch_manual_override_verified,
            "pop_door_anti_pinch_manual_override_verified",
        )


BlueprintSpecUnion = (
    SimpleKigumiWoodFrameBedSpec
    | ModularSpringSupportedMattressSpec
    | WheeledYearRoundHerbPlanterSpec
    | ScaledHydronicHeatCaptureManifoldSpec
    | MobileChickenTractorAndEggMobileSpec
)


@dataclass
class ArtifactFabricationIntentModel:
    """Root Scenario Alpha ArtifactFabricationIntent data model (100% zero-float)."""

    intent_id: str
    blueprint_class: str
    blueprint_specification_cid: str
    executable_bpmn_process_id: str
    blueprint_specification: BlueprintSpecUnion
    visual_artifact_bundle: VisualArtifactBundle
    recursive_composite_build_tree: RecursiveCompositeNode
    finished_composite_artifact_envelope: MaterialStockLot
    crib_storage_and_exergy_verification: CribStorageAndExergyVerification
    slug: str = "alpha_blueprint"
    parent_blueprint_cid: str | None = None
    has_active_actuators: bool = False
    nesting_parts: list[dict[str, Any]] = field(default_factory=list)

    def __post_init__(self) -> None:
        assert_nonempty_str(self.intent_id, "intent_id")
        assert_nonempty_str(self.blueprint_class, "blueprint_class")
        assert_nonempty_str(self.blueprint_specification_cid, "blueprint_specification_cid")
        assert_nonempty_str(self.executable_bpmn_process_id, "executable_bpmn_process_id")
        assert_nonempty_str(self.slug, "slug")
        assert_strict_bool(self.has_active_actuators, "has_active_actuators")
        if self.parent_blueprint_cid is not None:
            assert_nonempty_str(self.parent_blueprint_cid, "parent_blueprint_cid")
        floats = find_floats(self.nesting_parts, "nesting_parts")
        if floats:
            raise TypeError(f"IEEE-754 floats forbidden in nesting_parts: {floats[0]}")


def lot_from_dict(data: dict[str, Any]) -> MaterialStockLot:
    return MaterialStockLot(
        lot_id=data.get("lotId"),
        material_class=data.get("materialClass"),
        material_maturity_state=data["materialMaturityState"],
        consumed_mass_mg=data["consumedMassMg"],
        storage_volume_cm3=data["storageVolumeCm3"],
        bounding_box_x_um=data["boundingBoxXUm"],
        bounding_box_y_um=data["boundingBoxYUm"],
        bounding_box_z_um=data["boundingBoxZUm"],
        transport_mass_mg=data["transportMassMg"],
        rack_slot_class=data.get("rackSlotClass", "EURO_TOTE_400X300"),
        remnant_offcut_mass_mg=data.get("remnantOffcutMassMg", 0),
        re_cataloged_remnant_lot_id=data.get("reCatalogedRemnantLotId"),
        humidity_ceiling_rh_bp=data.get("humidityCeilingRhBp"),
        filament_diameter_um=data.get("filamentDiameterUm"),
        linear_consumed_um=data.get("linearConsumedUm"),
        remaining_spool_mass_after_mg=data.get("remainingSpoolMassAfterMg"),
        assembled_footprint_x_um=data.get("assembledFootprintXUm"),
        assembled_footprint_y_um=data.get("assembledFootprintYUm"),
        assembled_footprint_z_um=data.get("assembledFootprintZUm"),
        transit_container_class=data.get("transitContainerClass"),
        scenario_beta_transit_handoff_ready=data.get("scenarioBetaTransitHandoffReady"),
    )


def node_from_dict(data: dict[str, Any]) -> RecursiveCompositeNode:
    lot_data = data.get("consumedMaterialLot")
    children = [node_from_dict(c) for c in data.get("childCompositeNodes", [])]
    return RecursiveCompositeNode(
        node_id=data["nodeId"],
        modality_class=data["modalityClass"],
        bpmn_sub_process_id=data["bpmnSubProcessId"],
        assigned_workcell_id=data.get("assignedWorkcellId"),
        source_scenario=data.get("sourceScenario"),
        pre_cut_developed_stock_short_circuit=data.get("preCutDevelopedStockShortCircuit"),
        skipped_rough_sawing_and_planing_tasks=data.get("skippedRoughSawingAndPlaningTasks"),
        consumed_material_lot=lot_from_dict(lot_data) if lot_data is not None else None,
        child_composite_nodes=children,
    )


def spec_from_dict(blueprint_class: str, data: dict[str, Any]) -> BlueprintSpecUnion:
    cls_name = data.get("type", blueprint_class)
    if cls_name == "SimpleKigumiWoodFrameBedBlueprintV50":
        return SimpleKigumiWoodFrameBedSpec(
            tool_free_disassembly_time_s=data["toolFreeDisassemblyTimeS"],
            rest_loop_vitality_and_equilibrium_actuation_enabled=data.get(
                "restLoopVitalityAndEquilibriumActuationEnabled", True
            ),
            glue_mass_mg=data.get("glueMassMg", 0),
            acoustic_ceiling_cb=data.get("acousticCeilingCb"),
        )
    if cls_name == "ModularSpringSupportedMattressBlueprintV50":
        return ModularSpringSupportedMattressSpec(
            glue_mass_mg=data["glueMassMg"],
            zippered_modular_repair_access=data["zipperedModularRepairAccess"],
            tempered_helical_springs_count=data["temperedHelicalSpringsCount"],
            rest_loop_vitality_and_equilibrium_actuation_enabled=data.get(
                "restLoopVitalityAndEquilibriumActuationEnabled", True
            ),
            lumbar_zone_stiffness_n_per_m=data.get("lumbarZoneStiffnessNPerM"),
        )
    if cls_name == "WheeledYearRoundHerbPlanterBlueprintV50":
        return WheeledYearRoundHerbPlanterSpec(
            caster_swivel_wheels_count=data["casterSwivelWheelsCount"],
            foot_brake_locking_casters_count=data["footBrakeLockingCastersCount"],
            sub_irrigated_reservoir_capacity_ml=data["subIrrigatedReservoirCapacityMl"],
            wet_soil_load_capacity_mg=data["wetSoilLoadCapacityMg"],
            removable_frost_cloche_canopy_included=data["removableFrostClocheCanopyIncluded"],
            dynamic_permaculture_zone_mobility_enabled=data[
                "dynamicPermacultureZoneMobilityEnabled"
            ],
        )
    if cls_name == "ScaledHydronicHeatCaptureManifoldBlueprintV50":
        return ScaledHydronicHeatCaptureManifoldSpec(
            hydronic_scaling_stage=data["hydronicScalingStage"],
            thermal_capture_capacity_mw=data["thermalCaptureCapacityMw"],
            thermal_capture_efficiency_bp=data["thermalCaptureEfficiencyBp"],
            modular_expansion_ports_count=data["modularExpansionPortsCount"],
            potable_water_galvanic_isolation_verified=data[
                "potableWaterGalvanicIsolationVerified"
            ],
            shower_anti_scald_cutoff_temp_mk=data["showerAntiScaldCutoffTempMk"],
            legionella_pasteurization_temp_mk=data["legionellaPasteurizationTempMk"],
            stage1_solar_ssr_pasteurization_paired=data["stage1SolarSsrPasteurizationPaired"],
            nocturnal_quiet_veto_priority_floor=data["nocturnalQuietVetoPriorityFloor"],
            compute_follows_heat_dispatch_enabled=data["computeFollowsHeatDispatchEnabled"],
        )
    if cls_name == "MobileChickenTractorAndEggMobileBlueprintV50":
        return MobileChickenTractorAndEggMobileSpec(
            poultry_housing_scaling_stage=data["poultryHousingScalingStage"],
            roost_capacity_birds_count=data["roostCapacityBirdsCount"],
            predator_proof_mesh_aperture_um=data["predatorProofMeshApertureUm"],
            dawn_flock_acoustic_ceiling_cb=data["dawnFlockAcousticCeilingCb"],
            non_structural_movable_implement_verified=data[
                "nonStructuralMovableImplementVerified"
            ],
            gravity_waterer_capacity_ml=data["gravityWatererCapacityMl"],
            bsfl_self_harvest_trough_integrated=data["bsflSelfHarvestTroughIntegrated"],
            tow_bar_coupler_for_scenario_beta_trike_included=data[
                "towBarCouplerForScenarioBetaTrikeIncluded"
            ],
            pop_door_anti_pinch_manual_override_verified=data[
                "popDoorAntiPinchManualOverrideVerified"
            ],
        )
    raise ValueError(f"Unsupported blueprint specification class: {cls_name!r}")
