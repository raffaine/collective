"""JSON-LD Emitter & Parser for Scenario Alpha ArtifactFabricationIntent (@vocab: null)."""

from __future__ import annotations

import json
from typing import Any

from .models import (
    ALPHA_CONTEXT_CID,
    ArtifactFabricationIntentModel,
    BlueprintSpecUnion,
    CribStorageAndExergyVerification,
    MaterialStockLot,
    MobileChickenTractorAndEggMobileSpec,
    ModularSpringSupportedMattressSpec,
    RecursiveCompositeNode,
    ScaledHydronicHeatCaptureManifoldSpec,
    SimpleKigumiWoodFrameBedSpec,
    VisualArtifactBundle,
    WheeledYearRoundHerbPlanterSpec,
    find_floats,
    lot_from_dict,
    node_from_dict,
    spec_from_dict,
)


def _omit_none(d: dict[str, Any]) -> dict[str, Any]:
    return {k: v for k, v in d.items() if v is not None}


def material_stock_lot_to_jsonld(lot: MaterialStockLot) -> dict[str, Any]:
    return _omit_none(
        {
            "type": "MaterialStockLotV50",
            "lotId": lot.lot_id,
            "materialClass": lot.material_class,
            "materialMaturityState": lot.material_maturity_state,
            "consumedMassMg": lot.consumed_mass_mg,
            "remnantOffcutMassMg": lot.remnant_offcut_mass_mg,
            "reCatalogedRemnantLotId": lot.re_cataloged_remnant_lot_id,
            "filamentDiameterUm": lot.filament_diameter_um,
            "linearConsumedUm": lot.linear_consumed_um,
            "remainingSpoolMassAfterMg": lot.remaining_spool_mass_after_mg,
            "storageVolumeCm3": lot.storage_volume_cm3,
            "boundingBoxXUm": lot.bounding_box_x_um,
            "boundingBoxYUm": lot.bounding_box_y_um,
            "boundingBoxZUm": lot.bounding_box_z_um,
            "rackSlotClass": lot.rack_slot_class,
            "humidityCeilingRhBp": lot.humidity_ceiling_rh_bp,
            "transportMassMg": lot.transport_mass_mg,
            "assembledFootprintXUm": lot.assembled_footprint_x_um,
            "assembledFootprintYUm": lot.assembled_footprint_y_um,
            "assembledFootprintZUm": lot.assembled_footprint_z_um,
            "transitContainerClass": lot.transit_container_class,
            "scenarioBetaTransitHandoffReady": lot.scenario_beta_transit_handoff_ready,
        }
    )


def composite_node_to_jsonld(node: RecursiveCompositeNode) -> dict[str, Any]:
    out: dict[str, Any] = _omit_none(
        {
            "type": "RecursiveCompositeNodeV50",
            "nodeId": node.node_id,
            "modalityClass": node.modality_class,
            "assignedWorkcellId": node.assigned_workcell_id,
            "bpmnSubProcessId": node.bpmn_sub_process_id,
            "sourceScenario": node.source_scenario,
            "preCutDevelopedStockShortCircuit": node.pre_cut_developed_stock_short_circuit,
            "skippedRoughSawingAndPlaningTasks": node.skipped_rough_sawing_and_planing_tasks,
            "consumedMaterialLot": (
                material_stock_lot_to_jsonld(node.consumed_material_lot)
                if node.consumed_material_lot is not None
                else None
            ),
        }
    )
    if node.child_composite_nodes:
        out["childCompositeNodes"] = [
            composite_node_to_jsonld(c) for c in node.child_composite_nodes
        ]
    return out


def visual_bundle_to_jsonld(bundle: VisualArtifactBundle) -> dict[str, Any]:
    return _omit_none(
        {
            "type": "VisualArtifactBundleV50",
            "gltfExplodedViewCid": bundle.gltf_exploded_view_cid,
            "stepCadGeometryCid": bundle.step_cad_geometry_cid,
            "stepAssetHostCamOnly": bundle.step_asset_host_cam_only,
            "svgNestingLayoutCid": bundle.svg_nesting_layout_cid,
            "eInkAssemblyCardCid": bundle.eink_assembly_card_cid,
        }
    )


def blueprint_spec_to_jsonld(
    blueprint_class: str, spec: BlueprintSpecUnion
) -> dict[str, Any]:
    if isinstance(spec, SimpleKigumiWoodFrameBedSpec):
        return _omit_none(
            {
                "type": "SimpleKigumiWoodFrameBedBlueprintV50",
                "toolFreeDisassemblyTimeS": spec.tool_free_disassembly_time_s,
                "restLoopVitalityAndEquilibriumActuationEnabled": (
                    spec.rest_loop_vitality_and_equilibrium_actuation_enabled
                ),
                "glueMassMg": spec.glue_mass_mg,
                "acousticCeilingCb": spec.acoustic_ceiling_cb,
            }
        )
    if isinstance(spec, ModularSpringSupportedMattressSpec):
        return _omit_none(
            {
                "type": "ModularSpringSupportedMattressBlueprintV50",
                "glueMassMg": spec.glue_mass_mg,
                "zipperedModularRepairAccess": spec.zippered_modular_repair_access,
                "temperedHelicalSpringsCount": spec.tempered_helical_springs_count,
                "restLoopVitalityAndEquilibriumActuationEnabled": (
                    spec.rest_loop_vitality_and_equilibrium_actuation_enabled
                ),
                "lumbarZoneStiffnessNPerM": spec.lumbar_zone_stiffness_n_per_m,
            }
        )
    if isinstance(spec, WheeledYearRoundHerbPlanterSpec):
        return {
            "type": "WheeledYearRoundHerbPlanterBlueprintV50",
            "casterSwivelWheelsCount": spec.caster_swivel_wheels_count,
            "footBrakeLockingCastersCount": spec.foot_brake_locking_casters_count,
            "subIrrigatedReservoirCapacityMl": spec.sub_irrigated_reservoir_capacity_ml,
            "wetSoilLoadCapacityMg": spec.wet_soil_load_capacity_mg,
            "removableFrostClocheCanopyIncluded": spec.removable_frost_cloche_canopy_included,
            "dynamicPermacultureZoneMobilityEnabled": (
                spec.dynamic_permaculture_zone_mobility_enabled
            ),
        }
    if isinstance(spec, ScaledHydronicHeatCaptureManifoldSpec):
        return {
            "type": "ScaledHydronicHeatCaptureManifoldBlueprintV50",
            "hydronicScalingStage": spec.hydronic_scaling_stage,
            "thermalCaptureCapacityMw": spec.thermal_capture_capacity_mw,
            "thermalCaptureEfficiencyBp": spec.thermal_capture_efficiency_bp,
            "modularExpansionPortsCount": spec.modular_expansion_ports_count,
            "potableWaterGalvanicIsolationVerified": (
                spec.potable_water_galvanic_isolation_verified
            ),
            "showerAntiScaldCutoffTempMk": spec.shower_anti_scald_cutoff_temp_mk,
            "legionellaPasteurizationTempMk": spec.legionella_pasteurization_temp_mk,
            "stage1SolarSsrPasteurizationPaired": spec.stage1_solar_ssr_pasteurization_paired,
            "nocturnalQuietVetoPriorityFloor": spec.nocturnal_quiet_veto_priority_floor,
            "computeFollowsHeatDispatchEnabled": spec.compute_follows_heat_dispatch_enabled,
        }
    if isinstance(spec, MobileChickenTractorAndEggMobileSpec):
        return {
            "type": "MobileChickenTractorAndEggMobileBlueprintV50",
            "poultryHousingScalingStage": spec.poultry_housing_scaling_stage,
            "roostCapacityBirdsCount": spec.roost_capacity_birds_count,
            "predatorProofMeshApertureUm": spec.predator_proof_mesh_aperture_um,
            "dawnFlockAcousticCeilingCb": spec.dawn_flock_acoustic_ceiling_cb,
            "nonStructuralMovableImplementVerified": (
                spec.non_structural_movable_implement_verified
            ),
            "gravityWatererCapacityMl": spec.gravity_waterer_capacity_ml,
            "bsflSelfHarvestTroughIntegrated": spec.bsfl_self_harvest_trough_integrated,
            "towBarCouplerForScenarioBetaTrikeIncluded": (
                spec.tow_bar_coupler_for_scenario_beta_trike_included
            ),
            "popDoorAntiPinchManualOverrideVerified": (
                spec.pop_door_anti_pinch_manual_override_verified
            ),
        }
    raise ValueError(f"Unknown blueprint class: {blueprint_class!r}")


def emit_artifact_fabrication_intent(intent: ArtifactFabricationIntentModel) -> dict[str, Any]:
    """Emit a deterministic closed-world JSON-LD ArtifactFabricationIntent document."""
    doc: dict[str, Any] = {
        "@context": ALPHA_CONTEXT_CID,
        "id": intent.intent_id,
        "type": "ArtifactFabricationIntent",
        "blueprintClass": intent.blueprint_class,
        "blueprintSpecificationCid": intent.blueprint_specification_cid,
        "executableBpmnProcessId": intent.executable_bpmn_process_id,
        "blueprintSpecification": blueprint_spec_to_jsonld(
            intent.blueprint_class, intent.blueprint_specification
        ),
        "visualArtifactBundle": visual_bundle_to_jsonld(intent.visual_artifact_bundle),
        "recursiveCompositeBuildTree": composite_node_to_jsonld(
            intent.recursive_composite_build_tree
        ),
        "finishedCompositeArtifactEnvelope": material_stock_lot_to_jsonld(
            intent.finished_composite_artifact_envelope
        ),
        "cribStorageAndExergyVerification": {
            "totalStagedInputStorageVolumeCm3": (
                intent.crib_storage_and_exergy_verification.total_staged_input_storage_volume_cm3
            ),
            "cribAvailableFreeRackVolumeCm3": (
                intent.crib_storage_and_exergy_verification.crib_available_free_rack_volume_cm3
            ),
            "totalExergyBudgetUj": (
                intent.crib_storage_and_exergy_verification.total_exergy_budget_uj
            ),
        },
    }
    floats = find_floats(doc)
    if floats:
        raise ValueError(f"Zero-float contract violated in emitted JSON-LD: {floats}")
    return doc


def serialize_jsonld_canonical(doc: dict[str, Any]) -> str:
    """Serialize JSON-LD deterministically with sorted keys and zero floats."""
    floats = find_floats(doc)
    if floats:
        raise ValueError(f"Zero-float contract violated during JSON-LD serialization: {floats}")
    return json.dumps(doc, sort_keys=True, indent=2, ensure_ascii=False) + "\n"


def parse_artifact_fabrication_intent(
    doc: dict[str, Any],
    *,
    slug: str = "imported_blueprint",
    parent_blueprint_cid: str | None = None,
    has_active_actuators: bool | None = None,
    nesting_parts: list[dict[str, Any]] | None = None,
) -> ArtifactFabricationIntentModel:
    """Parse a JSON-LD ArtifactFabricationIntent (or fixture dict) back into typed dataclasses."""
    floats = find_floats(doc)
    if floats:
        raise ValueError(f"IEEE-754 float rejected during parse: {floats[0]}")

    blueprint_class = doc["blueprintClass"]
    spec_dict = doc.get("blueprintSpecification")
    if spec_dict is None:
        raise ValueError("Missing required nested 'blueprintSpecification'.")

    vis_dict = doc["visualArtifactBundle"]
    vis = VisualArtifactBundle(
        gltf_exploded_view_cid=vis_dict["gltfExplodedViewCid"],
        step_asset_host_cam_only=vis_dict["stepAssetHostCamOnly"],
        svg_nesting_layout_cid=vis_dict.get("svgNestingLayoutCid"),
        eink_assembly_card_cid=vis_dict.get("eInkAssemblyCardCid"),
        step_cad_geometry_cid=vis_dict.get("stepCadGeometryCid"),
    )

    crib_dict = doc["cribStorageAndExergyVerification"]
    crib = CribStorageAndExergyVerification(
        total_staged_input_storage_volume_cm3=crib_dict["totalStagedInputStorageVolumeCm3"],
        crib_available_free_rack_volume_cm3=crib_dict["cribAvailableFreeRackVolumeCm3"],
        total_exergy_budget_uj=crib_dict["totalExergyBudgetUj"],
    )

    inferred_actuators = (
        has_active_actuators
        if has_active_actuators is not None
        else blueprint_class
        in (
            "ScaledHydronicHeatCaptureManifoldBlueprintV50",
            "MobileChickenTractorAndEggMobileBlueprintV50",
        )
    )

    return ArtifactFabricationIntentModel(
        intent_id=doc["id"],
        blueprint_class=blueprint_class,
        blueprint_specification_cid=doc["blueprintSpecificationCid"],
        executable_bpmn_process_id=doc["executableBpmnProcessId"],
        blueprint_specification=spec_from_dict(blueprint_class, spec_dict),
        visual_artifact_bundle=vis,
        recursive_composite_build_tree=node_from_dict(doc["recursiveCompositeBuildTree"]),
        finished_composite_artifact_envelope=lot_from_dict(
            doc["finishedCompositeArtifactEnvelope"]
        ),
        crib_storage_and_exergy_verification=crib,
        slug=slug,
        parent_blueprint_cid=parent_blueprint_cid,
        has_active_actuators=inferred_actuators,
        nesting_parts=list(nesting_parts) if nesting_parts else [],
    )
