#!/usr/bin/env python3
"""
V9 Track 0 (L6A-C0-003): SDD Compiler Gate 0A/0B & Mode K Web Qualification Suite.
"""

from __future__ import annotations

import json
import struct
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path("/Users/raffaine/dev/collective")
SDD_COMPILER = ROOT / "tools/sdd_compiler/sdd_compiler.py"
OBS_STRUCT = struct.Struct("<9Q13I2H8H")


def pack_obs(
    *,
    sim_ticks: int = 120,
    sim_time_s: int = 120,
    exergy_gen_uj: int = 9_000_000_000_000,
    exergy_load_uj: int = 3_000_000_000_000,
    water_stored_ml: int = 500_000,
    water_consumed_ml: int = 50_000,
    ergonomic_work_mg_s: int = 120_000,
    wasm_heap_bytes: int = 268_435_456,
    world_sha256_prefix: int = 0x12345678,
    food_kcal_available: int = 2400,
    transport_cargo_mg: int = 0,
    spoilage_mg: int = 0,
    physical_media_carried_kb: int = 256,
    soil_organic_bp: int = 4400,
    soil_moisture_bp: int = 4000,
    min_enclosed_temp_mk: int = 293_150,
    peak_acoustic_cb: int = 480,
    manual_chore_ticks: int = 80,
    free_discretionary_ticks: int = 40,
    manual_monitoring_trips: int = 12,
    frame_p99_us: int = 8000,
    tick_alloc_delta: int = 0,
    quiet_sanctuary_cb: int = 220,
    reserved_u16: int = 0,
    resident_count: int = 4,
    r0_guest_assisted_count: int = 1,
    active_burnout_count: int = 0,
    ergonomic_drop_count: int = 0,
    ruined_batch_count: int = 0,
    sprain_event_count: int = 0,
    active_chunk_count: int = 128,
    render_entity_count: int = 9,
) -> bytes:
    return OBS_STRUCT.pack(
        sim_ticks,
        sim_time_s,
        exergy_gen_uj,
        exergy_load_uj,
        water_stored_ml,
        water_consumed_ml,
        ergonomic_work_mg_s,
        wasm_heap_bytes,
        world_sha256_prefix,
        food_kcal_available,
        transport_cargo_mg,
        spoilage_mg,
        physical_media_carried_kb,
        soil_organic_bp,
        soil_moisture_bp,
        min_enclosed_temp_mk,
        peak_acoustic_cb,
        manual_chore_ticks,
        free_discretionary_ticks,
        manual_monitoring_trips,
        frame_p99_us,
        tick_alloc_delta,
        quiet_sanctuary_cb,
        reserved_u16,
        resident_count,
        r0_guest_assisted_count,
        active_burnout_count,
        ergonomic_drop_count,
        ruined_batch_count,
        sprain_event_count,
        active_chunk_count,
        render_entity_count,
    )


class TestSddCompilerGate0AndModeK(unittest.TestCase):
    def test_obs_struct_is_144_bytes(self):
        self.assertEqual(OBS_STRUCT.size, 144)

    def test_gate0_binary_and_json_pass(self):
        with tempfile.TemporaryDirectory() as tmp:
            t = Path(tmp)
            m0_bin = t / "manual.bin"
            m1_bin = t / "auto.bin"
            m0_bin.write_bytes(pack_obs(manual_chore_ticks=80, free_discretionary_ticks=40, manual_monitoring_trips=12))
            m1_bin.write_bytes(pack_obs(manual_chore_ticks=24, free_discretionary_ticks=96, manual_monitoring_trips=2))

            res = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "verify-manual-equivalence",
                 "--manual", str(m0_bin), "--automated", str(m1_bin)],
                capture_output=True, text=True, check=False,
            )
            self.assertEqual(res.returncode, 0, res.stderr + res.stdout)

    def test_gate0a_fails_on_unviable_manual_or_heap_violation(self):
        with tempfile.TemporaryDirectory() as tmp:
            t = Path(tmp)
            bad_m0 = t / "bad_manual.json"
            good_m1 = t / "auto.json"
            bad_m0.write_text(json.dumps({
                "schema": "oasis.physical_observation.v1",
                "sim_ticks": 120,
                "wasm_heap_bytes": 268435456,
                "tick_alloc_delta": 1,  # violates zero steady-state alloc!
                "food_kcal_available": 2400,
                "min_enclosed_temp_mk": 293150,
                "manual_chore_ticks": 80,
                "free_discretionary_ticks": 40,
                "manual_monitoring_trips": 12,
                "active_burnout_count": 0,
            }), encoding="utf-8")
            good_m1.write_text(json.dumps({
                "schema": "oasis.physical_observation.v1",
                "sim_ticks": 120,
                "wasm_heap_bytes": 268435456,
                "tick_alloc_delta": 0,
                "food_kcal_available": 2500,
                "min_enclosed_temp_mk": 293500,
                "manual_chore_ticks": 20,
                "free_discretionary_ticks": 100,
                "manual_monitoring_trips": 2,
                "active_burnout_count": 0,
            }), encoding="utf-8")

            res = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "verify-manual-equivalence",
                 "--manual", str(bad_m0), "--automated", str(good_m1)],
                capture_output=True, text=True, check=False,
            )
            self.assertNotEqual(res.returncode, 0)

    def test_gate0b_fails_if_automation_does_not_reduce_toil(self):
        with tempfile.TemporaryDirectory() as tmp:
            t = Path(tmp)
            m0 = t / "m0.bin"
            bad_m1 = t / "bad_m1.bin"
            m0.write_bytes(pack_obs(manual_chore_ticks=40, free_discretionary_ticks=80, manual_monitoring_trips=4))
            bad_m1.write_bytes(pack_obs(manual_chore_ticks=90, free_discretionary_ticks=30, manual_monitoring_trips=12))

            res = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "verify-manual-equivalence",
                 "--manual", str(m0), "--automated", str(bad_m1)],
                capture_output=True, text=True, check=False,
            )
            self.assertNotEqual(res.returncode, 0)

    def test_mode_k_and_qualify(self):
        with tempfile.TemporaryDirectory() as tmp:
            out_json = Path(tmp) / "qualify_report.json"
            res_mk = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "verify-mode-k", "--repo-root", str(ROOT)],
                capture_output=True, text=True, check=False,
            )
            self.assertEqual(res_mk.returncode, 0, res_mk.stderr + res_mk.stdout)

            res_q = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "qualify", "--repo-root", str(ROOT), "--out", str(out_json)],
                capture_output=True, text=True, check=False,
            )
            self.assertEqual(res_q.returncode, 0, res_q.stderr + res_q.stdout)
            report = json.loads(out_json.read_text(encoding="utf-8"))
            self.assertTrue(report.get("passed"))
            self.assertEqual(report.get("modeKVerified"), True)
            self.assertEqual(report.get("gatesAbcVerified"), True)

    def test_verify_gates_abc_with_valid_and_invalid_seam_reports(self):
        with tempfile.TemporaryDirectory() as tmp:
            t = Path(tmp)
            valid_seam = t / "valid_seam.json"
            valid_seam.write_text(json.dumps({
                "schema": "collective.sim_l2_seam_report.v1",
                "ticks": 240,
                "l3_frames_ingested": 240,
                "l3_mesh_ingested": 24,
                "l4_tasks_generated": 240,
                "l4_to_l3_setpoints": 240,
                "l3_to_sim_l2_popped": 240,
                "l7_impulses_generated": 6,
                "l3_crdt_exergy_uj": 9000000000,
                "airgap_0x01_blocked": True,
                "blocks_manual_3d_zero": True,
                "determinism_ok": True,
                "sha256_seam": "abc123",
            }), encoding="utf-8")

            res_ok = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "verify-gates-abc",
                 "--repo-root", str(ROOT), "--seam-report", str(valid_seam)],
                capture_output=True, text=True, check=False,
            )
            self.assertEqual(res_ok.returncode, 0, res_ok.stderr + res_ok.stdout)

            bad_airgap = t / "bad_airgap_seam.json"
            bad_airgap.write_text(json.dumps({
                "schema": "collective.sim_l2_seam_report.v1",
                "ticks": 240,
                "l3_frames_ingested": 240,
                "l3_mesh_ingested": 24,
                "l4_tasks_generated": 240,
                "l4_to_l3_setpoints": 240,
                "l3_to_sim_l2_popped": 240,
                "l7_impulses_generated": 6,
                "airgap_0x01_blocked": False,
                "blocks_manual_3d_zero": True,
                "determinism_ok": True,
            }), encoding="utf-8")
            res_bad_airgap = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "verify-gates-abc",
                 "--repo-root", str(ROOT), "--seam-report", str(bad_airgap)],
                capture_output=True, text=True, check=False,
            )
            self.assertNotEqual(res_bad_airgap.returncode, 0)

            bad_l3 = t / "bad_l3_seam.json"
            bad_l3.write_text(json.dumps({
                "schema": "collective.sim_l2_seam_report.v1",
                "ticks": 240,
                "l3_frames_ingested": 0,
                "l3_mesh_ingested": 24,
                "l4_tasks_generated": 240,
                "l4_to_l3_setpoints": 240,
                "l3_to_sim_l2_popped": 240,
                "l7_impulses_generated": 6,
                "airgap_0x01_blocked": True,
                "blocks_manual_3d_zero": True,
                "determinism_ok": True,
            }), encoding="utf-8")
            res_bad_l3 = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "verify-gates-abc",
                 "--repo-root", str(ROOT), "--seam-report", str(bad_l3)],
                capture_output=True, text=True, check=False,
            )
            self.assertNotEqual(res_bad_l3.returncode, 0)

            bad_blocks = t / "bad_blocks_seam.json"
            bad_blocks.write_text(json.dumps({
                "schema": "collective.sim_l2_seam_report.v1",
                "ticks": 240,
                "l3_frames_ingested": 240,
                "l3_mesh_ingested": 24,
                "l4_tasks_generated": 240,
                "l4_to_l3_setpoints": 240,
                "l3_to_sim_l2_popped": 240,
                "l7_impulses_generated": 6,
                "airgap_0x01_blocked": True,
                "blocks_manual_3d_zero": False,
                "determinism_ok": True,
            }), encoding="utf-8")
            res_bad_blocks = subprocess.run(
                [sys.executable, str(SDD_COMPILER), "verify-gates-abc",
                 "--repo-root", str(ROOT), "--seam-report", str(bad_blocks)],
                capture_output=True, text=True, check=False,
            )
            self.assertNotEqual(res_bad_blocks.returncode, 0)

    def test_wave_a1_forge_studio_shacl_bpmn_fog_and_ontologies(self):
        """Wave A1 (L6A-W1-001/002): Verify Forge Studio, SHACL, BPMN, Fog Zero manifest, and 10 clean ontologies."""
        import re
        import xml.etree.ElementTree as ET

        forge_js = ROOT / "core/1_simulation/src/web/components/col_forge_studio.js"
        forge_html = ROOT / "core/1_simulation/src/web/companion/forge.html"
        self.assertTrue(forge_js.is_file())
        self.assertTrue(forge_html.is_file())
        for p in (forge_js, forge_html):
            txt = p.read_text(encoding="utf-8")
            self.assertNotIn("<progress", txt.lower())
        self.assertIn("/api/l6/v1/domain/forge/", forge_js.read_text(encoding="utf-8"))
        self.assertIn("col-forge-studio", forge_html.read_text(encoding="utf-8"))

        fog_zero = ROOT / "core/1_simulation/data/fog/fog_manifest_zero.json"
        self.assertTrue(fog_zero.is_file())
        fog_doc = json.loads(fog_zero.read_text(encoding="utf-8"))
        self.assertEqual(fog_doc.get("quality_flag"), 1)
        self.assertTrue(isinstance(fog_doc.get("domains"), list) and len(fog_doc["domains"]) >= 1)

        for shacl_name in ("shacl_oasis_beacon.jsonld", "shacl_zero_lifecycle.jsonld"):
            sp = ROOT / "core/6_intent/shacl" / shacl_name
            self.assertTrue(sp.is_file(), f"Missing {sp}")
            sdoc = json.loads(sp.read_text(encoding="utf-8"))
            self.assertIn("@vocab", sdoc.get("@context", {}))
            self.assertIsNone(sdoc["@context"]["@vocab"])
            self.assertTrue(sdoc.get("sh:closed") is True)

        for wf_name in (
            "wf_zero_node_genesis.bpmn",
            "wf_zero_node_evolution.bpmn",
            "wf_zero_node_decommission.bpmn",
            "wf_zero_ontology_lifecycle.bpmn",
        ):
            wp = ROOT / "core/4_orchestrator/workflows" / wf_name
            self.assertTrue(wp.is_file(), f"Missing {wp}")
            root = ET.fromstring(wp.read_text(encoding="utf-8"))
            self.assertTrue(any(el.tag.endswith("process") for el in root.iter()))

        # Wave A2 Tau web UI & SDD asset verification
        for web_rel in (
            "core/1_simulation/src/web/components/col_onboarding_slate.js",
            "core/1_simulation/src/web/components/tau_inner_eye.js",
            "core/1_simulation/src/web/companion/onboarding.html",
        ):
            self.assertTrue((ROOT / web_rel).is_file(), f"Missing Wave A2 web file {web_rel}")

        fog_tau = ROOT / "core/1_simulation/data/fog/fog_manifest_tau.json"
        self.assertTrue(fog_tau.is_file())
        fog_tau_doc = json.loads(fog_tau.read_text(encoding="utf-8"))
        self.assertEqual(fog_tau_doc.get("quality_flag"), 1)
        self.assertEqual(len(fog_tau_doc.get("domains", [])), 2)

        shacl_tau = ROOT / "core/6_intent/shacl/shacl_tau_genesis.jsonld"
        self.assertTrue(shacl_tau.is_file())
        shacl_tau_doc = json.loads(shacl_tau.read_text(encoding="utf-8"))
        self.assertIsNone(shacl_tau_doc.get("@context", {}).get("@vocab", "__MISSING__"))
        self.assertIs(shacl_tau_doc.get("sh:closed"), True)

        bp_tau = ROOT / "core/6_intent/blueprints/bp_tau_lot402_hearth.jsonld"
        self.assertTrue(bp_tau.is_file())
        bp_tau_text = bp_tau.read_text(encoding="utf-8")
        self.assertIn("realWorldEngineeringSpec", bp_tau_text)
        self.assertIn("oasisSimulationProjection", bp_tau_text)

        import importlib.util
        spec = importlib.util.spec_from_file_location("sdd_compiler", str(SDD_COMPILER))
        self.assertIsNotNone(spec)
        self.assertIsNotNone(spec.loader)
        sdd_mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(sdd_mod)

        for wf_tau_name in (
            "wf_tau_onboarding_vouch.bpmn",
            "wf_tau_breaker_load_shed.bpmn",
            "wf_tau_sanctuary_ticket.bpmn",
            "wf_tau_node_sunset.bpmn",
        ):
            wf_tau_path = ROOT / "core/4_orchestrator/workflows" / wf_tau_name
            self.assertTrue(wf_tau_path.is_file(), f"Missing Tau BPMN {wf_tau_name}")
            wf_tau_text = wf_tau_path.read_text(encoding="utf-8")
            self.assertIn("<bpmn:process", wf_tau_text)
            for tok in sdd_mod.FORBIDDEN_FIAT_TOKENS:
                self.assertNotIn(tok, wf_tau_text)

        ont_dir = ROOT / "core/6_intent/ontologies"
        ont_files = sorted(ont_dir.glob("*.jsonld"))
        self.assertEqual(len(ont_files), 11)

        def assert_no_floats(obj, src_name):
            if isinstance(obj, float):
                self.fail(f"Float literal {obj} in {src_name}")
            elif isinstance(obj, dict):
                for v in obj.values():
                    assert_no_floats(v, src_name)
            elif isinstance(obj, list):
                for v in obj:
                    assert_no_floats(v, src_name)
            elif isinstance(obj, str):
                cleaned = re.sub(r"(?:BPMN\s+2\.0|RDFC-1\.0|https?://\S+)", "", obj)
                self.assertIsNone(re.search(r"(?<![A-Za-z0-9_.])-?\d+\.\d+\b", cleaned), f"Decimal string in {src_name}: {obj}")

        for op in ont_files:
            odoc = json.loads(op.read_text(encoding="utf-8"))
            ctx = odoc.get("@context", {})
            self.assertIsInstance(ctx, dict, f"Expected @context dict with @vocab:null in {op.name}")
            self.assertIn("@vocab", ctx)
            self.assertIsNone(ctx["@vocab"])
            assert_no_floats(odoc, op.name)


if __name__ == "__main__":
    unittest.main()
