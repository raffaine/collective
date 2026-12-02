"""Phase 2 Unit Tests — Offline W3C SHACL & @vocab: null Preflight Linter."""

from __future__ import annotations

import copy
from pathlib import Path
import unittest

from collective_alpha_studio.core.bundle_io import load_fixture_intent
from collective_alpha_studio.core.models import (
    ArtifactFabricationIntentModel,
    CribStorageAndExergyVerification,
    MaterialStockLot,
    ModularSpringSupportedMattressSpec,
    RecursiveCompositeNode,
    ScaledHydronicHeatCaptureManifoldSpec,
    SimpleKigumiWoodFrameBedSpec,
    VisualArtifactBundle,
)
from collective_alpha_studio.core.schema_jsonld import emit_artifact_fabrication_intent
from collective_alpha_studio.core.shacl_linter import lint_fabrication_intent

EXAMPLES_DIR = Path(__file__).resolve().parents[1] / "examples"


def _make_bed_intent() -> ArtifactFabricationIntentModel:
    return ArtifactFabricationIntentModel(
        intent_id="urn:uuid:7a11b201-4410-4c9a-9b01-000000000108",
        blueprint_class="SimpleKigumiWoodFrameBedBlueprintV50",
        blueprint_specification_cid="urn:cid:bafkreibedframewoodkigumiv50",
        executable_bpmn_process_id="AlphaKigumiWoodFrameBedBlueprintProcess",
        blueprint_specification=SimpleKigumiWoodFrameBedSpec(
            tool_free_disassembly_time_s=240,
            rest_loop_vitality_and_equilibrium_actuation_enabled=True,
            glue_mass_mg=0,
            acoustic_ceiling_cb=2200,
        ),
        visual_artifact_bundle=VisualArtifactBundle(
            gltf_exploded_view_cid="urn:cid:bafybeigltfkigumibedframeexplodedv50",
            step_asset_host_cam_only=True,
        ),
        recursive_composite_build_tree=RecursiveCompositeNode(
            node_id="root-bed",
            modality_class="MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
            bpmn_sub_process_id="SubProcess_BedFrame",
            child_composite_nodes=[
                RecursiveCompositeNode(
                    node_id="bed-wood",
                    modality_class="TIMBER_JOINERY_WOOD",
                    bpmn_sub_process_id="SubProcess_BedRails",
                    pre_cut_developed_stock_short_circuit=True,
                    consumed_material_lot=MaterialStockLot(
                        lot_id="urn:stock:bed-rails",
                        material_class="KILN_DRIED_EUCALYPTUS",
                        material_maturity_state="DEVELOPED_INTERMEDIATE",
                        consumed_mass_mg=33700000,
                        storage_volume_cm3=94000,
                        bounding_box_x_um=2080000,
                        bounding_box_y_um=280000,
                        bounding_box_z_um=100000,
                        transport_mass_mg=33700000,
                    ),
                ),
                RecursiveCompositeNode(
                    node_id="bed-tpu",
                    modality_class="ADDITIVE_3D_POLYMER",
                    bpmn_sub_process_id="SubProcess_TpuDampers",
                    consumed_material_lot=MaterialStockLot(
                        lot_id="urn:stock:bed-tpu",
                        material_class="RECYCLED_TPU_95A",
                        material_maturity_state="RAW_FEEDSTOCK",
                        consumed_mass_mg=800000,
                        storage_volume_cm3=4000,
                        bounding_box_x_um=250000,
                        bounding_box_y_um=250000,
                        bounding_box_z_um=64000,
                        transport_mass_mg=800000,
                    ),
                ),
            ],
        ),
        finished_composite_artifact_envelope=MaterialStockLot(
            lot_id="urn:artifact:bed",
            material_maturity_state="FINISHED_DURABLE_ARTIFACT",
            consumed_mass_mg=34500000,
            storage_volume_cm3=98000,
            bounding_box_x_um=2080000,
            bounding_box_y_um=350000,
            bounding_box_z_um=135000,
            transport_mass_mg=34500000,
            transit_container_class="ARTICULATED_TRIKE_TRAILER_180KG",
            scenario_beta_transit_handoff_ready=True,
        ),
        crib_storage_and_exergy_verification=CribStorageAndExergyVerification(
            total_staged_input_storage_volume_cm3=98000,
            crib_available_free_rack_volume_cm3=450000,
            total_exergy_budget_uj=4200000000000,
        ),
        slug="kigumi_bed",
    )


def _make_mattress_intent() -> ArtifactFabricationIntentModel:
    return ArtifactFabricationIntentModel(
        intent_id="urn:uuid:7a11b201-4410-4c9a-9b01-000000000109",
        blueprint_class="ModularSpringSupportedMattressBlueprintV50",
        blueprint_specification_cid="urn:cid:bafkreimattressmodularspringv50",
        executable_bpmn_process_id="AlphaModularSpringMattressBlueprintProcess",
        blueprint_specification=ModularSpringSupportedMattressSpec(
            glue_mass_mg=0,
            zippered_modular_repair_access=True,
            tempered_helical_springs_count=384,
            rest_loop_vitality_and_equilibrium_actuation_enabled=True,
            lumbar_zone_stiffness_n_per_m=4200,
        ),
        visual_artifact_bundle=VisualArtifactBundle(
            gltf_exploded_view_cid="urn:cid:bafybeigltfmattressexplodedv50",
            step_asset_host_cam_only=True,
        ),
        recursive_composite_build_tree=RecursiveCompositeNode(
            node_id="root-mattress",
            modality_class="MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
            bpmn_sub_process_id="SubProcess_Mattress",
            child_composite_nodes=[
                RecursiveCompositeNode(
                    node_id="mattress-springs",
                    modality_class="CNC_METALWORKING",
                    bpmn_sub_process_id="SubProcess_Springs",
                    consumed_material_lot=MaterialStockLot(
                        lot_id="urn:stock:springs",
                        material_class="TEMPERED_SAE1070",
                        material_maturity_state="DEVELOPED_INTERMEDIATE",
                        consumed_mass_mg=26800000,
                        storage_volume_cm3=145200,
                        bounding_box_x_um=1400000,
                        bounding_box_y_um=400000,
                        bounding_box_z_um=175000,
                        transport_mass_mg=26800000,
                    ),
                )
            ],
        ),
        finished_composite_artifact_envelope=MaterialStockLot(
            lot_id="urn:artifact:mattress",
            material_maturity_state="FINISHED_DURABLE_ARTIFACT",
            consumed_mass_mg=26800000,
            storage_volume_cm3=176000,
            bounding_box_x_um=1400000,
            bounding_box_y_um=400000,
            bounding_box_z_um=400000,
            transport_mass_mg=26800000,
            transit_container_class="ARTICULATED_TRIKE_TRAILER_180KG",
            scenario_beta_transit_handoff_ready=True,
        ),
        crib_storage_and_exergy_verification=CribStorageAndExergyVerification(
            total_staged_input_storage_volume_cm3=145200,
            crib_available_free_rack_volume_cm3=450000,
            total_exergy_budget_uj=5100000000000,
        ),
        slug="modular_mattress",
    )


def _make_hydronic_intent() -> ArtifactFabricationIntentModel:
    return ArtifactFabricationIntentModel(
        intent_id="urn:uuid:7a11b201-4410-4c9a-9b01-000000000111",
        blueprint_class="ScaledHydronicHeatCaptureManifoldBlueprintV50",
        blueprint_specification_cid="urn:cid:bafkreiscaledhydronicheatcapturev50",
        executable_bpmn_process_id="AlphaScaledHydronicHeatCaptureBlueprintProcess",
        blueprint_specification=ScaledHydronicHeatCaptureManifoldSpec(
            hydronic_scaling_stage="STAGE_2_POD_RACK_AND_HEARTH_FLUE_1500W_TO_12KW",
            thermal_capture_capacity_mw=4800000,
            thermal_capture_efficiency_bp=8850,
            modular_expansion_ports_count=6,
            potable_water_galvanic_isolation_verified=True,
            shower_anti_scald_cutoff_temp_mk=321150,
            legionella_pasteurization_temp_mk=333150,
            stage1_solar_ssr_pasteurization_paired=True,
            nocturnal_quiet_veto_priority_floor=980,
            compute_follows_heat_dispatch_enabled=True,
        ),
        visual_artifact_bundle=VisualArtifactBundle(
            gltf_exploded_view_cid="urn:cid:bafybeigltfhydronicexplodedv50",
            step_asset_host_cam_only=True,
        ),
        recursive_composite_build_tree=RecursiveCompositeNode(
            node_id="root-hydronic",
            modality_class="MULTI_MATERIAL_COMPOSITE_ASSEMBLY",
            bpmn_sub_process_id="SubProcess_Hydronic",
            child_composite_nodes=[
                RecursiveCompositeNode(
                    node_id="hydronic-copper",
                    modality_class="CNC_METALWORKING",
                    bpmn_sub_process_id="SubProcess_Copper",
                    consumed_material_lot=MaterialStockLot(
                        lot_id="urn:stock:copper",
                        material_class="C110_COPPER_AND_316L_BPHE",
                        material_maturity_state="DEVELOPED_INTERMEDIATE",
                        consumed_mass_mg=20500000,
                        storage_volume_cm3=68000,
                        bounding_box_x_um=800000,
                        bounding_box_y_um=500000,
                        bounding_box_z_um=170000,
                        transport_mass_mg=20500000,
                    ),
                )
            ],
        ),
        finished_composite_artifact_envelope=MaterialStockLot(
            lot_id="urn:artifact:hydronic",
            material_maturity_state="FINISHED_DURABLE_ARTIFACT",
            consumed_mass_mg=20500000,
            storage_volume_cm3=68000,
            bounding_box_x_um=800000,
            bounding_box_y_um=500000,
            bounding_box_z_um=170000,
            transport_mass_mg=20500000,
            transit_container_class="CARGO_BIKE_EURO_TOTE_45KG",
            scenario_beta_transit_handoff_ready=True,
        ),
        crib_storage_and_exergy_verification=CribStorageAndExergyVerification(
            total_staged_input_storage_volume_cm3=68000,
            crib_available_free_rack_volume_cm3=450000,
            total_exergy_budget_uj=3400000000000,
        ),
        slug="hydronic_manifold",
        has_active_actuators=True,
    )


class TestShaclLinter(unittest.TestCase):
    def test_all_five_canonical_blueprints_pass(self) -> None:
        intents = [
            _make_bed_intent(),
            _make_mattress_intent(),
            load_fixture_intent(EXAMPLES_DIR / "wheeled_herb_planter_fixture.json"),
            _make_hydronic_intent(),
            load_fixture_intent(EXAMPLES_DIR / "mobile_chicken_tractor_fixture.json"),
        ]
        for intent in intents:
            doc = emit_artifact_fabrication_intent(intent)
            report = lint_fabrication_intent(doc)
            self.assertTrue(
                report.passed,
                f"Expected PASS for {intent.blueprint_class}, got errors: {report.errors}",
            )

    def test_rejects_injected_violations_deterministically(self) -> None:
        tractor = emit_artifact_fabrication_intent(
            load_fixture_intent(EXAMPLES_DIR / "mobile_chicken_tractor_fixture.json")
        )
        hydronic = emit_artifact_fabrication_intent(_make_hydronic_intent())
        bed = emit_artifact_fabrication_intent(_make_bed_intent())
        mattress = emit_artifact_fabrication_intent(_make_mattress_intent())

        # 1. Float value
        d_float = copy.deepcopy(tractor)
        d_float["finishedCompositeArtifactEnvelope"]["consumedMassMg"] = 44.5
        r_float = lint_fabrication_intent(d_float)
        self.assertFalse(r_float.passed)
        self.assertTrue(any(e.code == "ZERO_FLOAT_VIOLATION" for e in r_float.errors))

        # 2. Unknown @vocab: null key
        d_vocab = copy.deepcopy(tractor)
        d_vocab["inventedField"] = 123
        r_vocab = lint_fabrication_intent(d_vocab)
        self.assertFalse(r_vocab.passed)
        self.assertTrue(any(e.code == "UNKNOWN_VOCAB_KEY" for e in r_vocab.errors))

        # 3. stepAssetHostCamOnly == false
        d_step = copy.deepcopy(tractor)
        d_step["visualArtifactBundle"]["stepAssetHostCamOnly"] = False
        r_step = lint_fabrication_intent(d_step)
        self.assertFalse(r_step.passed)
        self.assertTrue(any(e.code == "STEP_NOT_HOST_CAM_ONLY" for e in r_step.errors))

        # 4. dawnFlockAcousticCeilingCb: 550 (> 520)
        d_ac = copy.deepcopy(tractor)
        d_ac["blueprintSpecification"]["dawnFlockAcousticCeilingCb"] = 550
        r_ac = lint_fabrication_intent(d_ac)
        self.assertFalse(r_ac.passed)
        self.assertTrue(any(e.code == "ACOUSTIC_CEILING_EXCEEDED" for e in r_ac.errors))

        # 5. showerAntiScaldCutoffTempMk: 330000 (> 321150)
        d_scald = copy.deepcopy(hydronic)
        d_scald["blueprintSpecification"]["showerAntiScaldCutoffTempMk"] = 330000
        r_scald = lint_fabrication_intent(d_scald)
        self.assertFalse(r_scald.passed)
        self.assertTrue(any(e.code == "ANTISCALD_TEMP_VIOLATION" for e in r_scald.errors))

        # 6. glueMassMg: 100 on Mattress and Bed
        for doc in (mattress, bed):
            d_glue = copy.deepcopy(doc)
            d_glue["blueprintSpecification"]["glueMassMg"] = 100
            r_glue = lint_fabrication_intent(d_glue)
            self.assertFalse(r_glue.passed)
            self.assertTrue(any(e.code == "GLUE_PROHIBITED" for e in r_glue.errors))

        # 7. Crib storage overflow
        d_crib = copy.deepcopy(tractor)
        d_crib["cribStorageAndExergyVerification"]["totalStagedInputStorageVolumeCm3"] = 999999
        r_crib = lint_fabrication_intent(d_crib)
        self.assertFalse(r_crib.passed)
        self.assertTrue(any(e.code == "CRIB_STORAGE_OVERFLOW" for e in r_crib.errors))

    def test_mass_reconciliation_and_mesh_warnings(self) -> None:
        tractor = emit_artifact_fabrication_intent(
            load_fixture_intent(EXAMPLES_DIR / "mobile_chicken_tractor_fixture.json")
        )
        tractor["finishedCompositeArtifactEnvelope"]["consumedMassMg"] = 55000000
        report = lint_fabrication_intent(
            tractor,
            mesh_advisories=[
                {"code": "MESH_UNAPPLIED_SCALE", "object": "Rail", "message": "Unapplied scale."}
            ],
        )
        self.assertTrue(report.passed)
        codes = {w.code for w in report.warnings}
        self.assertIn("MASS_RECONCILIATION_DRIFT", codes)
        self.assertIn("MESH_UNAPPLIED_SCALE", codes)


if __name__ == "__main__":
    unittest.main()
