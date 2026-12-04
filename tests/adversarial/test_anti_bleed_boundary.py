#!/usr/bin/env python3
"""
Adversarial Verification Test Suite 2: Anti-Bleed Containment & Strict Traversal (V5.2 / V7.3)
Validates SBR-1..SBR-5 isolation across the Sovereign Stack:
  1. UHAI QualityFlags bit-plane orthogonality (0x01..0x20), immutable ring sizes,
     and zero-float additive ActuatorCommand <= 96B inside 128B ActuatorSlot.
  2. Strict L6 -> L5 -> L4 -> L3 -> L2 -> L1 Intent U-Turn & gateway bypass absence
     (no POST /api/v1/command, no is_legacy_sprint10_l5_test, zero float/double in gateway_server.hpp).
  3. Honest SI 10^12 uJ/MJ scaling & keyless L4 anonymity in execd_self_host.hpp & companion_l6.js.
  4. Zero client-engine/GPU bleed (#include SDL/webgpu/dawn/flecs/glm) inside src/daemons/ & src/stack/.
  5. Zero forbidden fiat tokens in Layers 1-4 code blocks of SOVEREIGN_STACK_BACKLOG.md.
"""

import re
import unittest
from pathlib import Path

ROOT = Path("/Users/raffaine/dev/collective")
BACKLOG_PATH = ROOT / "SOVEREIGN_STACK_BACKLOG.md"
UHAI_PATH = ROOT / "core/1_simulation/src/uhai/uhai_ring_buffer.hpp"
GATEWAY_PATH = ROOT / "src/daemons/col-gatewayd/gateway_server.hpp"
COMMONS_PATH = ROOT / "src/daemons/col-commonsd/commons_engine.hpp"
SWARM_PATH = ROOT / "src/daemons/col-swarmd/swarm_engine.hpp"
EXECD_PATH = ROOT / "src/daemons/col-execd/execd_self_host.hpp"
STORAGED_PATH = ROOT / "src/daemons/col-storaged/storaged_engine.hpp"
STORAGED_MAIN_PATH = ROOT / "src/daemons/col-storaged/main.cpp"
AIRGAP_PATH = ROOT / "src/daemons/col-telemetryd/airgap_filter.hpp"
KMS_PATH = ROOT / "src/daemons/col-kmsd/kms_assimilation.hpp"
ADVERSARY_PATH = ROOT / "src/daemons/col-adversaryd/adversary_engine.hpp"
MANIFEST_PATH = ROOT / "core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld"
CMAKE_PATH = ROOT / "core/1_simulation/src/CMakeLists.txt"
COMPANION_L6_PATH = ROOT / "core/1_simulation/src/web/js/companion_l6.js"
DAEMON_CLIENT_PATH = ROOT / "core/1_simulation/src/web/js/daemon_client.js"

FORBIDDEN_FIAT_TOKENS = [
    "fiat_value",
    "usd_price",
    "sales_tax",
    "zoning_violation",
    "utility_bill",
    "monetary_cents",
    "fiat_escrow",
]


def strip_cpp_comments(text: str) -> str:
    no_block = re.sub(r"/\*.*?\*/", "", text, flags=re.S)
    return "\n".join(line.split("//")[0] for line in no_block.splitlines())


class TestAntiBleedContainment(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.backlog_text = BACKLOG_PATH.read_text(encoding="utf-8")
        cls.backlog_lines = cls.backlog_text.splitlines()
        cls.uhai_text = UHAI_PATH.read_text(encoding="utf-8")
        cls.gateway_text = GATEWAY_PATH.read_text(encoding="utf-8")
        cls.commons_text = COMMONS_PATH.read_text(encoding="utf-8")
        cls.swarm_text = SWARM_PATH.read_text(encoding="utf-8")
        cls.execd_text = EXECD_PATH.read_text(encoding="utf-8")
        cls.storaged_text = STORAGED_PATH.read_text(encoding="utf-8")
        cls.storaged_main_text = STORAGED_MAIN_PATH.read_text(encoding="utf-8")
        cls.airgap_text = AIRGAP_PATH.read_text(encoding="utf-8")
        cls.kms_text = KMS_PATH.read_text(encoding="utf-8")
        cls.adversary_text = ADVERSARY_PATH.read_text(encoding="utf-8")
        cls.manifest_text = MANIFEST_PATH.read_text(encoding="utf-8")
        cls.cmake_text = CMAKE_PATH.read_text(encoding="utf-8")
        cls.companion_l6_text = COMPANION_L6_PATH.read_text(encoding="utf-8")
        cls.daemon_client_text = DAEMON_CLIENT_PATH.read_text(encoding="utf-8")

    def test_uhai_quality_flags_and_actuator_command_invariants(self):
        """S24-UHAI-V5-01 & S23-UHAI-QF-02: UHAI_VERSION == 2, V5 struct sizes, QualityFlags (0x01..0x20), zero-float ActuatorCommand <= 96B."""
        self.assertRegex(
            self.uhai_text,
            r"constexpr\s+uint32_t\s+UHAI_VERSION\s*=\s*2\s*;",
            "UHAI_VERSION must be bumped to 2 in V5 lockstep",
        )
        flags = {
            "QUALITY_SIMULATED": "0x01",
            "QUALITY_HARDWARE_ROOT": "0x02",
            "QUALITY_SCAVENGED_L7_SHIM": "0x04",
            "QUALITY_RETROFIT_HYBRID": "0x08",
            "QUALITY_OUT_OF_BOUNDS": "0x10",
            "QUALITY_SPOOF_SUSPECT": "0x20",
        }
        for name, val in flags.items():
            self.assertRegex(
                self.uhai_text,
                rf"constexpr\s+uint8_t\s+{name}\s*=\s*{val}\s*;",
                f"Expected orthogonal flag {name} == {val} in uhai_ring_buffer.hpp",
            )

        self.assertIn("TOTAL_SHM_SIZE == 65728", self.uhai_text)
        self.assertIn("TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872", self.uhai_text)
        for sz in (
            "sizeof(TelemetrySample) == 40",
            "sizeof(SpatialIntentPayload) == 288",
            "sizeof(FlowContract) == 64",
            "sizeof(L4ExecutionTelemetry) == 104",
            "sizeof(ClaimHandle) == 24",
            "sizeof(UpwardYieldPacket) == 456",
            "sizeof(MigrationWaveArrivalEvent) == 40",
            "sizeof(TrustRingPromotionEvent) == 40",
        ):
            self.assertIn(sz, self.uhai_text)
        self.assertNotIn("claimant_did", self.uhai_text)
        self.assertNotIn("required_exergy_mj", self.uhai_text)
        self.assertNotIn("claimant_did", self.gateway_text)
        self.assertNotIn("claimant_did", self.execd_text)
        self.assertNotIn("claimant_did", self.kms_text)
        self.assertNotIn("claimant_did", self.storaged_text)
        self.assertIn("static_assert(sizeof(AnonymousAppetiteLeaseV50) == 64", self.storaged_text)
        self.assertIn("static_assert(sizeof(PantryPerishableBatchV50) == 128", self.storaged_text)
        self.assertIn("static_assert(sizeof(WorkshopDurableToolTwinV50) == 128", self.storaged_text)
        self.assertIn("static_assert(sizeof(PreemptionReceiptRecordV50) == 64", self.storaged_text)
        self.assertIn("static_assert(sizeof(EnvelopingPartitionTelemetryFrameV50) == 64", self.airgap_text)
        self.assertIn("static_assert(sizeof(EnvelopingBoundaryLeaseV50) == 200", self.kms_text)
        self.assertIn("static_assert(sizeof(StateDeltaOp) == 24", self.storaged_text)
        self.assertIn("static_assert(sizeof(ProofOfStewardshipRetrofitRecordV50) == 136", self.storaged_text)
        self.assertIn("static_assert(sizeof(PotwMintRequestV50) == 64", self.storaged_text)
        self.assertIn("static_assert(sizeof(SagaWalEntry) == 64", self.execd_text)
        self.assertIn("static_assert(sizeof(BpvpPathHop) == 24", self.kms_text)
        self.assertIn("static_assert(sizeof(BpvpCapabilityAdvertisement) == 272", self.kms_text)
        self.assertIn("static_assert(sizeof(MutualClearingDemand) == 64", self.commons_text)
        self.assertIn("static_assert(sizeof(MutualClearingOffer) == 64", self.commons_text)
        self.assertIn("static_assert(sizeof(MutualClearingExecution) == 48", self.commons_text)
        self.assertIn("static_assert(sizeof(OutstandingUtilityBillRecord) == 104", self.adversary_text)
        self.assertIn("static_assert(sizeof(LegalTransportManifest) == 472", self.adversary_text)
        self.assertIn("static_assert(sizeof(SanitizedIeee1547Report) == 104", self.adversary_text)
        self.assertNotIn("sqlite3", self.adversary_text, "adversary_engine.hpp must stay SQLite3-free")
        self.assertIn("SCAVENGED_L7_BLIND_HARDBLOCK", self.uhai_text)
        uds_hdr_text = (ROOT / "src/stack/uds_ipc_transport.hpp").read_text(encoding="utf-8")
        self.assertIn("static_assert(sizeof(MigrationPipelineRelayReport) == 24", uds_hdr_text)
        adv_sqlite_text = (ROOT / "src/daemons/col-adversaryd/adversary_sqlite_ledger.hpp").read_text(encoding="utf-8")
        self.assertIsNone(re.search(r"\b(float|double)\b", strip_cpp_comments(adv_sqlite_text)))
        for p_name, p_text in (
            ("airgap_filter.hpp", self.airgap_text),
            ("execd_self_host.hpp", self.execd_text),
            ("storaged_engine.hpp", self.storaged_text),
            ("kms_assimilation.hpp", self.kms_text),
            ("commons_engine.hpp", self.commons_text),
            ("adversary_engine.hpp", self.adversary_text),
            ("adversary_sqlite_ledger.hpp", adv_sqlite_text),
            ("shared_stack_runtime.hpp", (ROOT / "src/stack/shared_stack_runtime.hpp").read_text(encoding="utf-8")),
            ("uds_ipc_transport.hpp", uds_hdr_text),
        ):
            self.assertNotIn("unordered_map", strip_cpp_comments(p_text), f"{p_name} must use std::map only (zero FP opcodes)")

        act_match = re.search(
            r"struct\s+alignas\(8\)\s+ActuatorCommand\s*\{(.*?)\};",
            self.uhai_text,
            re.DOTALL,
        )
        self.assertIsNotNone(act_match, "ActuatorCommand definition must exist in uhai_ring_buffer.hpp")
        act_body = strip_cpp_comments(act_match.group(1))
        self.assertIsNone(
            re.search(r"\b(float|double)\b", act_body),
            "ActuatorCommand must contain zero IEEE-754 float/double fields",
        )
        self.assertIn("static_assert(sizeof(ActuatorCommand) <= 96", self.uhai_text)
        self.assertIn("static_assert(sizeof(ActuatorSlot) == 128", self.uhai_text)

    def test_zero_ieee754_floats_across_hardened_headers(self):
        """S24-SI-LINT-02: Zero IEEE-754 float/double declarations or casts across all 6 hardened Sovereign headers."""
        headers = {
            "uhai_ring_buffer.hpp": self.uhai_text,
            "gateway_server.hpp": self.gateway_text,
            "commons_engine.hpp": self.commons_text,
            "swarm_engine.hpp": self.swarm_text,
            "execd_self_host.hpp": self.execd_text,
            "storaged_engine.hpp": self.storaged_text,
            "col-storaged/main.cpp": self.storaged_main_text,
            "airgap_filter.hpp": self.airgap_text,
            "kms_assimilation.hpp": self.kms_text,
            "adversary_engine.hpp": self.adversary_text,
            "uds_ipc_transport.hpp": (ROOT / "src/stack/uds_ipc_transport.hpp").read_text(encoding="utf-8"),
            "oasis_physical_observation.hpp": (ROOT / "core/1_simulation/src/uhai/oasis_physical_observation.hpp").read_text(encoding="utf-8"),
            "v51_observation_ingestor.hpp": (ROOT / "src/stack/v51_observation_ingestor.hpp").read_text(encoding="utf-8"),
        }
        for name, text in headers.items():
            code = strip_cpp_comments(text)
            self.assertIsNone(
                re.search(r"\b(float|double)\b", code),
                f"{name} must contain zero IEEE-754 float/double types or casts",
            )

    def test_strict_l6_intent_uturn_and_no_legacy_command_bypass(self):
        """S23-SI-L6-01: Gateway retires /api/v1/command & is_legacy_sprint10_l5_test and serves zero-float /api/l6/v1/*."""
        self.assertNotIn("is_legacy_sprint10_l5_test", self.gateway_text)
        self.assertNotIn("HandleStackCommand(", self.gateway_text)
        self.assertNotIn("HandleL5ApprovalResolve(", self.gateway_text)
        self.assertNotIn("HandleL5TreatyRatify(", self.gateway_text)
        self.assertIn('request.path == "/api/l6/v1/intent"', self.gateway_text)
        for lens in ("pantry", "workshop", "bakery", "scenario-zero", "envelope"):
            self.assertIn(f'"{lens}"', self.gateway_text)

        # Ensure zero float/double types or casts in gateway_server.hpp
        gw_code = "\n".join(line.split("//")[0] for line in self.gateway_text.splitlines())
        self.assertIsNone(
            re.search(r"\b(float|double)\b", gw_code),
            "gateway_server.hpp must not contain IEEE-754 float/double types or casts",
        )

        # daemon_client.js must target /api/l6/v1/intent, not /api/v1/command
        dc_code = "\n".join(
            line for line in self.daemon_client_text.splitlines() if not line.strip().startswith("*")
        )
        self.assertNotIn("/api/v1/command", dc_code)
        self.assertIn("/api/l6/v1/intent", dc_code)

        # traversal equation in SOVEREIGN_STACK_BACKLOG.md §1.3 strictly preserves Layer 7 absence from downward intent chain
        self.assertIn("Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7", self.gateway_text)

    def test_honest_si_1e12_uj_per_mj_and_keyless_l4(self):
        """S23-SI-L6-01: execd_self_host.hpp and companion_l6.js enforce 10^12 uJ/MJ and keyless L4 claimant CID."""
        self.assertIn("1000000000000ULL", self.execd_text)
        self.assertNotIn("required_exergy_uj / 1000000000ULL", self.execd_text)
        self.assertNotIn("required_exergy_uj / 1000000000LL", self.execd_text)
        self.assertNotIn("did:peer:steward:l4-execd-bom-resolver", self.execd_text)
        self.assertIn("cid:anon:l4-execd-bom-lease", self.execd_text)

        self.assertIn("/ 1e12", self.companion_l6_text)
        self.assertRegex(self.companion_l6_text, r"\*\s*1e12\b")
        self.assertNotIn("/ 1e9", self.companion_l6_text)
        self.assertNotIn("* 1e9", self.companion_l6_text)

    def test_zero_client_graphics_bleed_in_stack_and_daemons(self):
        """SBR-1/SBR-3: Zero client SDL/WebGPU/Dawn/Flecs/GLM includes in src/daemons/ or src/stack/."""
        include_bleed_re = re.compile(r'#\s*include\s+[<"](SDL|SDL2|SDL3|webgpu|dawn|flecs|glm|oasis_application)')
        violations = []
        for base in (ROOT / "src/daemons", ROOT / "src/stack"):
            for hdr in base.rglob("*.h*"):
                txt = hdr.read_text(encoding="utf-8")
                if include_bleed_re.search(txt):
                    violations.append(str(hdr.relative_to(ROOT)))
            for src in base.rglob("*.cpp"):
                txt = src.read_text(encoding="utf-8")
                if include_bleed_re.search(txt):
                    violations.append(str(src.relative_to(ROOT)))
        self.assertEqual(violations, [], f"Forbidden client/engine includes in Stack: {violations}")

    def test_forbidden_fiat_tokens_in_layers_1_to_4_backlog_code(self):
        """Verify Epics 1-4 code blocks in SOVEREIGN_STACK_BACKLOG.md contain zero forbidden fiat tokens."""
        epic1_idx = next(i for i, l in enumerate(self.backlog_lines) if l.startswith("## 5. Epic 1:"))
        epic5_idx = next(i for i, l in enumerate(self.backlog_lines) if l.startswith("## 9. Epic 5:"))
        code_block = False
        violations = []
        for idx in range(epic1_idx, epic5_idx):
            line = self.backlog_lines[idx]
            if line.startswith("```"):
                code_block = not code_block
                continue
            if code_block:
                for token in FORBIDDEN_FIAT_TOKENS:
                    if token in line:
                        violations.append((idx + 1, token, line.strip()))
        self.assertEqual(violations, [], f"Found forbidden fiat tokens in Epics 1-4: {violations}")

    def test_wasm_256mib_ceiling_and_9_daemon_manifest_parity(self):
        """STORY-6.3 & STORY-17.1: Fixed 256 MiB WASM ceiling and 10-binary 9-daemon manifest parity."""
        self.assertIn('"-sINITIAL_MEMORY=268435456"', self.cmake_text)
        self.assertIn('"-sALLOW_MEMORY_GROWTH=0"', self.cmake_text)
        self.assertNotIn("-sALLOW_MEMORY_GROWTH=1", self.cmake_text)
        self.assertNotIn("-sMAXIMUM_MEMORY", self.cmake_text)
        self.assertIn("The_Sovereign_Stack_9_Daemons_And_Oasis_Engine_Autopoietic_Suite", self.manifest_text)
        self.assertIn('"col_swarmd"', self.manifest_text)
        self.assertIn("268435456", self.manifest_text)

    def test_s28_uds_adjacency_coop_coep_and_systemd_cgroups(self):
        """S28 Track A: Adjacent UDS DAG only, COOP/COEP headers on gateway, and 320M cgroups v2 validation."""
        import subprocess
        import sys

        uds_text = (ROOT / "src/stack/uds_ipc_transport.hpp").read_text(encoding="utf-8")
        for allowed_sock in ("l1_l2.sock", "l2_l3.sock", "l3_l4.sock", "l4_l5.sock", "l5_l6.sock", "l6_l7.sock", "gw_l6.sock"):
            self.assertIn(allowed_sock, uds_text)

        # Ensure zero non-adjacent l4_l7.sock anywhere in non-comment daemon, stack, or systemd code
        forbidden_hits = []
        for base in (ROOT / "src/daemons", ROOT / "src/stack", ROOT / "deploy/systemd"):
            for path in base.rglob("*"):
                if not path.is_file():
                    continue
                txt = path.read_text(encoding="utf-8")
                if path.suffix in (".hpp", ".h", ".cpp"):
                    txt = strip_cpp_comments(txt)
                if "l4_l7.sock" in txt:
                    forbidden_hits.append(str(path.relative_to(ROOT)))
        self.assertEqual(forbidden_hits, [], f"Forbidden l4_l7.sock references found: {forbidden_hits}")

        # Verify COOP/COEP/CORP headers for SAB support are present on col-gatewayd
        self.assertIn("Cross-Origin-Opener-Policy: same-origin", self.gateway_text)
        self.assertIn("Cross-Origin-Embedder-Policy: require-corp", self.gateway_text)
        self.assertIn("Cross-Origin-Resource-Policy: cross-origin", self.gateway_text)

        # Verify shared_stack_runtime.hpp and storaged_engine.hpp never include client engine / chill_loop / bpmn_scheduler
        for hdr_path in (ROOT / "src/stack/shared_stack_runtime.hpp", ROOT / "src/daemons/col-storaged/storaged_engine.hpp"):
            txt = hdr_path.read_text(encoding="utf-8")
            self.assertNotIn("bpmn_scheduler.hpp", txt)
            self.assertNotIn("chill_loop.hpp", txt)

        res = subprocess.run(
            [sys.executable, str(ROOT / "tools/sdd_compiler/sdd_compiler.py"), "validate-cgroups", "--repo-root", str(ROOT)],
            capture_output=True,
            text=True,
            check=False,
        )
        self.assertEqual(res.returncode, 0, f"validate-cgroups failed: {res.stdout}\n{res.stderr}")

    def test_s33_crypto_and_actuator_bounds_anti_bleed(self):
        """S33 Track A: Pure-integer ed25519_scalar.hpp & col_test_runner stay zero-float, zero-OpenSSL, and 96B/128B aligned."""
        crypto_text = strip_cpp_comments((ROOT / "src/stack/ed25519_scalar.hpp").read_text(encoding="utf-8"))
        runner_text = strip_cpp_comments((ROOT / "tools/sovereign_runner.cpp").read_text(encoding="utf-8"))

        for label, body in (("ed25519_scalar.hpp", crypto_text), ("tools/sovereign_runner.cpp", runner_text)):
            self.assertIsNone(re.search(r"\b(float|double)\b", body), f"IEEE-754 float/double found in {label}")
            self.assertIsNone(re.search(r"\bopenssl/", body), f"OpenSSL import found in {label}")
            self.assertIsNone(re.search(r"\bunordered_map\b", body), f"unordered_map found in {label}")

        self.assertIn("sizeof(SignedActuatorCommandEnvelope) == 96", self.execd_text)
        self.assertIn("sizeof(SignedActuatorSlot) == 128", self.execd_text)

    def test_s34_polish_clean_slate_anti_bleed(self):
        """S34: DTN mmap spool zero-float/OpenSSL, BPMN XML fiat-free, and TraceRecorder 48B layout."""
        spool_path = ROOT / "src/daemons/col-meshd/dtn_mmap_spool.hpp"
        bpmn_path = ROOT / "core/4_orchestrator/workflows/wave_a_zero_software.bpmn"
        trace_path = ROOT / "core/1_simulation/src/core/simulation_trace_recorder.hpp"

        spool_code = strip_cpp_comments(spool_path.read_text(encoding="utf-8"))
        self.assertIsNone(re.search(r"\b(float|double)\b", spool_code), "IEEE-754 float/double in dtn_mmap_spool.hpp")
        self.assertIsNone(re.search(r"\bunordered_map\b", spool_code), "unordered_map in dtn_mmap_spool.hpp")
        self.assertIsNone(re.search(r"\bopenssl/", spool_code), "OpenSSL import in dtn_mmap_spool.hpp")

        bpmn_text = bpmn_path.read_text(encoding="utf-8")
        self.assertIn("wf_zero_software_lifecycle", bpmn_text)
        self.assertIn("DORMANT_EQUILIBRIUM", bpmn_text)
        for tok in FORBIDDEN_FIAT_TOKENS:
            self.assertNotIn(tok, bpmn_text, f"Forbidden fiat token '{tok}' in wave_a_zero_software.bpmn")

        trace_text = trace_path.read_text(encoding="utf-8")
        self.assertIn("sizeof(FailureTraceEvent) == 48", trace_text)

    def test_v9_core_bidirectional_sbr_l1b_and_observation_ingestor(self):
        """V9-CORE: Bidirectional SBR-L1B boundary across engine/, stack/, daemons/, and uhai/ plus 144 B / 80 B / 128 B PODs."""
        obs_hdr = (ROOT / "core/1_simulation/src/uhai/oasis_physical_observation.hpp").read_text(encoding="utf-8")
        ing_hdr = (ROOT / "src/stack/v51_observation_ingestor.hpp").read_text(encoding="utf-8")
        self.assertIn("sizeof(OasisPhysicalObservationSnapshot) == kPhysicalObservationByteSize", obs_hdr)
        self.assertIn("sizeof(NodePolicyProfileV50) == 80u", ing_hdr)
        self.assertIn("sizeof(NodeFitnessVectorV50) == 128u", ing_hdr)
        self.assertNotIn("unordered_map", strip_cpp_comments(obs_hdr))
        self.assertNotIn("unordered_map", strip_cpp_comments(ing_hdr))

        rev_tokens = (
            "CanaryFitnessSnapshot", "htlc_preimage", "two_pc_phase",
            "locked_resource_bitmap", "wisp_", "vlan_cross_leakage", "sqm_cake_",
            "EthicalDesignVeto", "bbs_allergen_", "zk_allergen_",
            "fiat_vote_weight", "RecursiveBomJobState", "BeaconBootstrapState",
            "ZeroPhysicalRackAndVaultState", "LotElectricalPanelAndVestibuleState",
            "SanctuaryLatchAndWorkBeeState", "GammaCultivationCorridorState",
            "GammaHearthAndBakeryState", "AlphaWorkshopCribState",
            "AlphaStage2HydronicState", "AlphaToolAndSanctuaryState",
            "BetaFreightAndTrafficState", "BetaArteryPhysicalPlantState",
            "BetaMobilityAndBollardState", "TrailExcursionState",
        )
        fwd_tokens = (
            "SomaticAudioStateFrame", "SomaticAudio", "UnifiedPsychologyBundle",
            "AgentDrivesComponent", "StrangeMoodState", "hunger_bp",
            "mood_bp", "heart_rate_bpm", "biological_feel", "steward_drives_",
            "HealthCoreV1", "HealthNutritionV2Delta", "SoilBiologyRegisters",
            "PersonalSynthesisAnchorL1b",
        )
        for p in sorted((ROOT / "core/1_simulation/src/engine").rglob("*.hpp")):
            code = strip_cpp_comments(p.read_text(encoding="utf-8"))
            for tok in rev_tokens:
                self.assertNotIn(tok, code, f"SBR-L1B reverse bleed {tok} in {p.relative_to(ROOT)}")
        for base in (
            ROOT / "src/daemons",
            ROOT / "src/stack",
            ROOT / "core/1_simulation/src/uhai",
            ROOT / "core/1_simulation/src/engine/l2_sim",
        ):
            for p in sorted(list(base.rglob("*.hpp")) + list(base.rglob("*.cpp"))):
                code = strip_cpp_comments(p.read_text(encoding="utf-8"))
                for tok in fwd_tokens:
                    self.assertNotIn(tok, code, f"SBR-L1B forward bleed {tok} in {p.relative_to(ROOT)}")

    def test_v91_sim_l2_contract_and_legacy_fog_zero_float_and_alignment(self):
        """V9.1 Track 0.5: SimL2 wire ABI sizes, zero float/double, and zero unordered_map across SimL2/Fog."""
        contract_path = ROOT / "core/1_simulation/src/uhai/sim_l2_l3_contract.hpp"
        fabric_path = ROOT / "core/1_simulation/src/engine/l2_sim/sim_l2_fabric.hpp"
        fog_path = ROOT / "core/1_simulation/src/engine/world/legacy_stochastic_fog.hpp"
        hydronic_path = ROOT / "core/1_simulation/src/engine/domains/hydronic_thermal_network.hpp"
        electrical_path = ROOT / "core/1_simulation/src/engine/domains/electrical_circuit_solver.hpp"

        contract_text = contract_path.read_text(encoding="utf-8")
        for assertion in (
            "sizeof(SimL2TelemetryFrame) == 64u",
            "sizeof(SimL2MeshFrame) == 48u",
            "sizeof(SimL3ToL2ActuationSetpoint) == 48u",
            "sizeof(L3ToL4LiftDigest) == 64u",
            "sizeof(L4OrchestratedTaskRecord) == 64u",
            "sizeof(L7DesFogShockImpulse) == 40u",
        ):
            self.assertIn(assertion, contract_text)

        electrical_text = electrical_path.read_text(encoding="utf-8")
        for assertion in (
            "sizeof(ElectricalPanelNode) == 96u",
            "sizeof(SubCircuitBranch) == 72u",
            "sizeof(ElectricalApplianceLoad) == 48u",
        ):
            self.assertIn(assertion, electrical_text)

        for path in (contract_path, fabric_path, fog_path, hydronic_path, electrical_path):
            code = strip_cpp_comments(path.read_text(encoding="utf-8"))
            self.assertIsNone(re.search(r"\b(float|double)\b", code), f"IEEE-754 float/double in {path.relative_to(ROOT)}")
            self.assertIsNone(re.search(r"\bunordered_map\b", code), f"unordered_map in {path.relative_to(ROOT)}")


if __name__ == "__main__":
    unittest.main()
