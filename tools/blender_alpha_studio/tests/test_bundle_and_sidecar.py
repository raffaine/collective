"""Phase 3 Unit Tests — Round-Trip Bundle IO, Bioregional Fork, Substrate Drift & STEP Sidecar."""

from __future__ import annotations

import json
from pathlib import Path
import subprocess
import tempfile
import unittest
import xml.etree.ElementTree as ET

from collective_alpha_studio.core.bundle_io import (
    apply_substrate_drift_diff,
    fork_bioregional_variant,
    load_fixture_intent,
    pack_sovereign_bundle,
    parse_substrate_drift_diff,
    unpack_sovereign_bundle,
)
from collective_alpha_studio.core.models import find_floats
from collective_alpha_studio.core.step_sidecar import (
    SidecarAvailability,
    export_host_cam_step,
)

EXAMPLES_DIR = Path(__file__).resolve().parents[1] / "examples"


class TestBundleAndSidecar(unittest.TestCase):
    def test_full_roundtrip_pack_unpack_determinism_on_both_fixtures(self) -> None:
        for fname in (
            "wheeled_herb_planter_fixture.json",
            "mobile_chicken_tractor_fixture.json",
        ):
            intent_a = load_fixture_intent(EXAMPLES_DIR / fname)
            intent_b = load_fixture_intent(EXAMPLES_DIR / fname)

            with tempfile.TemporaryDirectory() as tmp_a, tempfile.TemporaryDirectory() as tmp_b:
                res_a = pack_sovereign_bundle(intent_a, Path(tmp_a), create_zip=True)
                res_b = pack_sovereign_bundle(intent_b, Path(tmp_b), create_zip=True)

                self.assertEqual(res_a.bundle_cid, res_b.bundle_cid)
                self.assertTrue(res_a.zip_path is not None and res_a.zip_path.is_file())
                self.assertEqual(
                    (res_a.bundle_dir / "blueprint.jsonld").read_bytes(),
                    (res_b.bundle_dir / "blueprint.jsonld").read_bytes(),
                )
                self.assertEqual(
                    (res_a.bundle_dir / "workflow.bpmn").read_bytes(),
                    (res_b.bundle_dir / "workflow.bpmn").read_bytes(),
                )
                self.assertEqual(
                    (res_a.bundle_dir / "visual" / "nesting_cutsheet.svg").read_bytes(),
                    (res_b.bundle_dir / "visual" / "nesting_cutsheet.svg").read_bytes(),
                )

                unpacked = unpack_sovereign_bundle(res_a.bundle_dir)
                self.assertEqual(find_floats(unpacked.jsonld_doc), [])
                self.assertEqual(find_floats(unpacked.manifest), [])
                self.assertTrue(unpacked.manifest["stepAssetHostCamOnly"])
                self.assertIn("visual/viewport.glb", unpacked.manifest["wasmL1bAssets"])
                self.assertIn("visual/nesting_cutsheet.svg", unpacked.manifest["wasmL1bAssets"])
                self.assertIn("visual/eink_assembly_card.png", unpacked.manifest["wasmL1bAssets"])
                self.assertFalse(
                    any("cam_host_only" in p for p in unpacked.manifest["wasmL1bAssets"])
                )
                self.assertIsNotNone(unpacked.workflow_bpmn_xml)
                self.assertIsNotNone(unpacked.nesting_svg)
                ET.fromstring(unpacked.workflow_bpmn_xml or "")
                ET.fromstring(unpacked.nesting_svg or "")
                self.assertIn("Livro-Contábil", unpacked.readback_pt_br)
                self.assertNotIn("Livro-Razão", unpacked.readback_pt_br)

    def test_bioregional_fork_preserves_parent_cid_and_updates_mass(self) -> None:
        base_intent = load_fixture_intent(EXAMPLES_DIR / "wheeled_herb_planter_fixture.json")
        with tempfile.TemporaryDirectory() as tmp:
            base_res = pack_sovereign_bundle(base_intent, Path(tmp))
            unpacked = unpack_sovereign_bundle(base_res.bundle_dir)

            # Fork swapping eucalyptus (720 mg/cm3) -> citriodora (980 mg/cm3)
            forked = fork_bioregional_variant(
                unpacked.intent,
                parent_blueprint_cid=base_res.bundle_cid,
                new_slug="wheeled_herb_planter_citriodora",
                stock_overrides={
                    "subnode-01-precut-eucalyptus-planter-box-and-wheeled-base-frame": {
                        "material_class": "SALVAGED_EUCALYPTUS_CITRIODORA_PRECUT_SLATS",
                        "density_mg_per_cm3": 980,
                        "previous_density_mg_per_cm3": 720,
                    }
                },
            )
            fork_res = pack_sovereign_bundle(forked, Path(tmp))
            self.assertNotEqual(fork_res.bundle_cid, base_res.bundle_cid)
            self.assertEqual(fork_res.manifest["parentBlueprintCid"], base_res.bundle_cid)

            fork_unpacked = unpack_sovereign_bundle(fork_res.bundle_dir)
            self.assertEqual(fork_unpacked.intent.parent_blueprint_cid, base_res.bundle_cid)
            self.assertGreater(
                fork_unpacked.intent.finished_composite_artifact_envelope.consumed_mass_mg,
                base_intent.finished_composite_artifact_envelope.consumed_mass_mg,
            )
            self.assertIn(base_res.bundle_cid, fork_unpacked.readback_en)
            self.assertIn(base_res.bundle_cid, fork_unpacked.readback_pt_br)

            with self.assertRaises(TypeError):
                fork_bioregional_variant(
                    unpacked.intent,
                    parent_blueprint_cid=base_res.bundle_cid,
                    stock_overrides={"subnode-01": {"consumed_mass_mg": 12.5}},
                )

    def test_stage5_substrate_drift_parse_and_apply(self) -> None:
        tractor = load_fixture_intent(EXAMPLES_DIR / "mobile_chicken_tractor_fixture.json")
        diff_doc = {
            "@context": "urn:cid:bafkreialpha33contextv50",
            "id": "urn:uuid:7a11b201-4410-4c9a-9b01-000000000106",
            "type": "OntologyLifecycleIntent",
            "lifecycleStage": "STAGE_5_SUBSTRATE_DRIFT_SEMANTIC_DIFF",
            "sourceBlueprintCid": tractor.blueprint_specification_cid,
            "affectedNodeId": "branch-1-kigumi-roost-and-rollaway-nests",
            "workcellTelemetrySnapshot": {
                "workcellId": "cell-cnc-gantry-01",
                "substitutedMaterial": "SALVAGED_EUCALYPTUS_CITRIODORA_HIGH_DENSITY",
                "measuredDensityKgM3": 980,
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
        diff = parse_substrate_drift_diff(diff_doc)
        self.assertEqual(diff.proposed_value_um, 3500)
        self.assertEqual(diff.proposed_feed_um_s, 28000)

        updated, matched = apply_substrate_drift_diff(tractor, diff)
        self.assertEqual(matched, ["branch-1-kigumi-roost-and-rollaway-nests"])
        self.assertEqual(
            updated.recursive_composite_build_tree.child_composite_nodes[0]
            .consumed_material_lot.material_class,  # type: ignore[union-attr]
            "SALVAGED_EUCALYPTUS_CITRIODORA_HIGH_DENSITY",
        )

        bad_diff = json.loads(json.dumps(diff_doc))
        bad_diff["proposedSemanticDiff"]["proposedValueUm"] = 3.5
        with self.assertRaises(TypeError):
            parse_substrate_drift_diff(bad_diff)

    def test_step_sidecar_skip_mocked_export_and_safety_guards(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            bdir = Path(tmp) / "bundle"
            bdir.mkdir()
            script = Path(tmp) / "gen_step.py"
            script.write_text("# mock generator\n", encoding="utf-8")

            # 1. Unavailable CAD backend skips gracefully
            skip_res = export_host_cam_step(
                bdir,
                {"boundingBoxXUm": 900000},
                generator_script=script,
                _availability=SidecarAvailability(backend=None, executable=None),
            )
            self.assertEqual(skip_res.status, "SKIPPED_UNAVAILABLE")
            self.assertTrue(skip_res.step_asset_host_cam_only)

            # 2. Mocked backend produces cam_host_only/*.step with CIDv1
            def _fake_runner(cmd, **_kwargs):
                out_idx = cmd.index("--output") + 1
                Path(cmd[out_idx]).write_bytes(b"ISO-10303-21;\nEND-ISO-10303-21;\n")
                return subprocess.CompletedProcess(cmd, 0, stdout="ok", stderr="")

            ok_res = export_host_cam_step(
                bdir,
                {"boundingBoxXUm": 900000},
                generator_script=script,
                part_id="caster_fork",
                _availability=SidecarAvailability(backend="build123d", executable="python3"),
                _runner=_fake_runner,
            )
            self.assertEqual(ok_res.status, "EXPORTED")
            self.assertTrue(ok_res.step_asset_host_cam_only)
            self.assertIsNotNone(ok_res.step_path)
            self.assertEqual(ok_res.step_path.parent.name, "cam_host_only")  # type: ignore[union-attr]
            self.assertTrue((ok_res.cid or "").startswith("urn:cid:bafkrei"))

            # 3. Path traversal & float rejections
            with self.assertRaises(ValueError):
                export_host_cam_step(bdir, {"boundingBoxXUm": 900000}, part_id="../escape")
            with self.assertRaises(TypeError):
                export_host_cam_step(bdir, {"boundingBoxXUm": 900.5})


if __name__ == "__main__":
    unittest.main()
