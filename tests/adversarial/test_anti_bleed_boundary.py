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
EXECD_PATH = ROOT / "src/daemons/col-execd/execd_self_host.hpp"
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


class TestAntiBleedContainment(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.backlog_text = BACKLOG_PATH.read_text(encoding="utf-8")
        cls.backlog_lines = cls.backlog_text.splitlines()
        cls.uhai_text = UHAI_PATH.read_text(encoding="utf-8")
        cls.gateway_text = GATEWAY_PATH.read_text(encoding="utf-8")
        cls.execd_text = EXECD_PATH.read_text(encoding="utf-8")
        cls.companion_l6_text = COMPANION_L6_PATH.read_text(encoding="utf-8")
        cls.daemon_client_text = DAEMON_CLIENT_PATH.read_text(encoding="utf-8")

    def test_uhai_quality_flags_and_actuator_command_invariants(self):
        """S23-UHAI-QF-02: Orthogonal QualityFlags (0x01..0x20), immutable SHM sizes, zero-float ActuatorCommand <= 96B."""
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

        act_match = re.search(
            r"struct\s+alignas\(8\)\s+ActuatorCommand\s*\{(.*?)\};",
            self.uhai_text,
            re.DOTALL,
        )
        self.assertIsNotNone(act_match, "ActuatorCommand definition must exist in uhai_ring_buffer.hpp")
        act_body = "\n".join(line.split("//")[0] for line in act_match.group(1).splitlines())
        self.assertIsNone(
            re.search(r"\b(float|double)\b", act_body),
            "ActuatorCommand must contain zero IEEE-754 float/double fields",
        )
        self.assertIn("static_assert(sizeof(ActuatorCommand) <= 96", self.uhai_text)
        self.assertIn("static_assert(sizeof(ActuatorSlot) == 128", self.uhai_text)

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
        self.assertNotIn("'/api/v1/command'", dc_code)
        self.assertIn("'/api/l6/v1/intent'", dc_code)

        # traversal equation in SOVEREIGN_STACK_BACKLOG.md §1.3 strictly preserves Layer 7 absence from downward intent chain
        self.assertIn("Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7", self.gateway_text)

    def test_honest_si_1e12_uj_per_mj_and_keyless_l4(self):
        """S23-SI-L6-01: execd_self_host.hpp and companion_l6.js enforce 10^12 uJ/MJ and keyless L4 claimant CID."""
        self.assertIn("1000000000000ULL", self.execd_text)
        self.assertNotIn("required_exergy_uj / 1000000000ULL", self.execd_text)
        self.assertNotIn("did:peer:steward:l4-execd-bom-resolver", self.execd_text)
        self.assertIn("cid:anon:l4-execd-bom-lease", self.execd_text)

        self.assertIn("/ 1e12", self.companion_l6_text)
        self.assertIn("mj * 1e12", self.companion_l6_text)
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


if __name__ == "__main__":
    unittest.main()
