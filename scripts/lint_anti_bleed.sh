#!/usr/bin/env bash
# Continuous Anti-Bleed & SI Metrology Linter (SS-EP8-006 / STORY-7.3 / S23-UHAI-QF-02)
set -euo pipefail

REPO_ROOT="$(cd "$(dirname "$0")/.." && pwd)"
FAIL=0

echo "[lint_anti_bleed] Checking Sovereign Stack SBR-1..SBR-5 & SI metrology invariants in ${REPO_ROOT}..."

# 1. Forbid client engine / rendering headers in Stack daemon & runtime directories (SBR-1/SBR-3)
if grep -rnE '#[[:space:]]*include[[:space:]]+[<"](SDL|SDL2|SDL3|webgpu|dawn|flecs|glm|oasis_application)' \
    "${REPO_ROOT}/src/daemons" "${REPO_ROOT}/src/stack" 2>/dev/null; then
    echo "ERROR: Prohibited client/graphics/engine header import found under src/daemons or src/stack!" >&2
    FAIL=1
fi

# 2. Enforce zero IEEE-754 float/double in hardened Sprint 23 paths (gateway_server.hpp, execd_self_host.hpp, airgap_filter.hpp)
for hdr in \
    "src/daemons/col-gatewayd/gateway_server.hpp" \
    "src/daemons/col-execd/execd_self_host.hpp" \
    "src/daemons/col-telemetryd/airgap_filter.hpp"; do
    if python3 - "${REPO_ROOT}/${hdr}" <<'PY'
import re, sys
p = sys.argv[1]
txt = open(p, encoding="utf-8").read()
code = "\n".join(l.split("//")[0] for l in txt.splitlines())
hits = [(i+1, l.strip()) for i, l in enumerate(code.splitlines()) if re.search(r"\b(float|double)\b", l)]
if hits:
    print(f"ERROR: IEEE-754 float/double found in {p}: {hits}", file=sys.stderr)
    sys.exit(1)
PY
    then
        :
    else
        FAIL=1
    fi
done

# 3. Verify QualityFlags orthogonal layout (0x01..0x20), immutable SHM sizes & zero-float ActuatorCommand <= 96B
if ! python3 - "${REPO_ROOT}/core/1_simulation/src/uhai/uhai_ring_buffer.hpp" <<'PY'
import re, sys
txt = open(sys.argv[1], encoding="utf-8").read()
expected = {
    "QUALITY_SIMULATED": "0x01",
    "QUALITY_HARDWARE_ROOT": "0x02",
    "QUALITY_SCAVENGED_L7_SHIM": "0x04",
    "QUALITY_RETROFIT_HYBRID": "0x08",
    "QUALITY_OUT_OF_BOUNDS": "0x10",
    "QUALITY_SPOOF_SUSPECT": "0x20",
}
for k, v in expected.items():
    if not re.search(rf"constexpr\s+uint8_t\s+{k}\s*=\s*{v}\s*;", txt):
        print(f"ERROR: Missing or drifted {k} == {v} in uhai_ring_buffer.hpp", file=sys.stderr)
        sys.exit(1)
for inv in ("TOTAL_SHM_SIZE == 65728", "TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872", "sizeof(ActuatorCommand) <= 96", "sizeof(ActuatorSlot) == 128"):
    if inv not in txt:
        print(f"ERROR: Missing UHAI invariant '{inv}'", file=sys.stderr)
        sys.exit(1)
m = re.search(r"struct\s+alignas\(8\)\s+ActuatorCommand\s*\{(.*?)\};", txt, re.S)
if not m or re.search(r"\b(float|double)\b", "\n".join(l.split("//")[0] for l in m.group(1).splitlines())):
    print("ERROR: ActuatorCommand invalid or contains IEEE-754 float/double!", file=sys.stderr)
    sys.exit(1)
PY
then
    FAIL=1
fi

# 4. Enforce L6 Intent U-Turn (no is_legacy_sprint10_l5_test bypass, no active POST /api/v1/command dispatcher)
if grep -q "is_legacy_sprint10_l5_test" "${REPO_ROOT}/src/daemons/col-gatewayd/gateway_server.hpp"; then
    echo "ERROR: Retired bypass is_legacy_sprint10_l5_test still present in gateway_server.hpp!" >&2
    FAIL=1
fi
if grep -q "HandleStackCommand(" "${REPO_ROOT}/src/daemons/col-gatewayd/gateway_server.hpp"; then
    echo "ERROR: Legacy HandleStackCommand dispatcher still present in gateway_server.hpp!" >&2
    FAIL=1
fi
if ! grep -q "'/api/l6/v1/intent'" "${REPO_ROOT}/core/1_simulation/src/web/js/daemon_client.js"; then
    echo "ERROR: daemon_client.js does not target POST /api/l6/v1/intent!" >&2
    FAIL=1
fi

# 5. Enforce honest SI 10^12 uJ/MJ scaling and blind L4 claimant CID
if ! grep -q "1000000000000ULL" "${REPO_ROOT}/src/daemons/col-execd/execd_self_host.hpp" || \
   grep -q "did:peer:steward:l4-execd-bom-resolver" "${REPO_ROOT}/src/daemons/col-execd/execd_self_host.hpp"; then
    echo "ERROR: execd_self_host.hpp retains 10^9 divisor or plaintext steward DID!" >&2
    FAIL=1
fi
if grep -qE '(/|\*)[[:space:]]*1e9' "${REPO_ROOT}/core/1_simulation/src/web/js/companion_l6.js"; then
    echo "ERROR: companion_l6.js retains stale 1e9 uJ/MJ conversion!" >&2
    FAIL=1
fi

# 6. Run Python adversarial anti-bleed unit test suite
if ! python3 "${REPO_ROOT}/tests/adversarial/test_anti_bleed_boundary.py"; then
    FAIL=1
fi

if [ "${FAIL}" -ne 0 ]; then
    echo "[lint_anti_bleed] FAILED!" >&2
    exit 1
fi

echo "[lint_anti_bleed] PASS — zero anti-bleed, QualityFlags, L6 gateway, or 10^12 uJ/MJ violations."
