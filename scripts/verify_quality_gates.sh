#!/usr/bin/env bash
# ==============================================================================
# Sovereign Stack Unified Quality Gates (Sprint 28+)
# ==============================================================================
# Usage:
#   ./scripts/verify_quality_gates.sh [--sandbox | --host] [--skip-build]
#
# --sandbox : Excludes host-only POSIX shm_open suites (UhaiRingBufferTests,
#             TemporalFlowMeshTests, Sprint9AdversarialConcurrencyTests) and
#             runs test_adversarial_daemons.py --only-uds (in-memory fallback).
# --host    : Runs 100% of CTest (35+ suites) and full Tests A-G daemon E2E.
# ==============================================================================

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd "${SCRIPT_DIR}/.." && pwd)"
NATIVE_BUILD_DIR="${COL_BUILD_DIR:-${REPO_ROOT}/core/1_simulation/src/build_native}"

MODE="sandbox"
SKIP_BUILD=0

for arg in "$@"; do
  case "${arg}" in
    --sandbox) MODE="sandbox" ;;
    --host) MODE="host" ;;
    --skip-build) SKIP_BUILD=1 ;;
    *)
      echo "[quality-gates] ERROR: Unknown argument '${arg}'" >&2
      exit 2
      ;;
  esac
done

echo "[quality-gates] Mode=${MODE} Repo=${REPO_ROOT}"

if [[ ${SKIP_BUILD} -eq 0 ]]; then
  echo "[1/6] Configuring and building Native C++20 suite..."
  CCACHE_DISABLE=1 cmake -S "${REPO_ROOT}/core/1_simulation/src" -B "${NATIVE_BUILD_DIR}"
  CCACHE_DISABLE=1 cmake --build "${NATIVE_BUILD_DIR}" -j 8
fi

echo "[2/6] Running cgroups v2 + SDD compiler validation..."
python3 "${REPO_ROOT}/tools/sdd_compiler/sdd_compiler.py" validate-manifest --repo-root "${REPO_ROOT}"
python3 "${REPO_ROOT}/tools/sdd_compiler/sdd_compiler.py" validate-cgroups --repo-root "${REPO_ROOT}"

echo "[3/6] Running Anti-Bleed & Objdump 0-Float Opcode Lint..."
"${REPO_ROOT}/scripts/lint_anti_bleed.sh"
python3 -m unittest "${REPO_ROOT}/tests/adversarial/test_anti_bleed_boundary.py"

echo "[4/6] Verifying OpenSSL isolation (strictly col_gatewayd only)..."
NON_GATEWAY_DAEMONS=(
  col_telemetryd
  col_meshd
  col_storaged
  col_execd
  col_kmsd
  col_commonsd
  col_swarmd
  col_adversaryd
)
for daemon in "${NON_GATEWAY_DAEMONS[@]}"; do
  bin="${NATIVE_BUILD_DIR}/${daemon}"
  if [[ -x "${bin}" ]]; then
    if command -v otool >/dev/null 2>&1; then
      if otool -L "${bin}" | grep -qiE "libssl|libcrypto"; then
        echo "[quality-gates] ERROR: OpenSSL leaked into non-gateway daemon ${daemon}" >&2
        exit 1
      fi
    elif command -v ldd >/dev/null 2>&1; then
      if ldd "${bin}" | grep -qiE "libssl|libcrypto"; then
        echo "[quality-gates] ERROR: OpenSSL leaked into non-gateway daemon ${daemon}" >&2
        exit 1
      fi
    fi
  fi
done
echo "[quality-gates] OpenSSL isolation OK across L1-L5 & L7 binaries."

echo "[5/6] Running Native Catch2 CTest suite (${MODE})..."
if [[ "${MODE}" == "host" ]]; then
  ctest --test-dir "${NATIVE_BUILD_DIR}" --output-on-failure
else
  ctest --test-dir "${NATIVE_BUILD_DIR}" --output-on-failure \
    -E "^(UhaiRingBufferTests|TemporalFlowMeshTests|Sprint9AdversarialConcurrencyTests)$"
fi

echo "[6/6] Running Multi-Daemon UDS / Adversarial Python E2E (${MODE})..."
if [[ -x "${NATIVE_BUILD_DIR}/col_adversaryd" ]]; then
  "${NATIVE_BUILD_DIR}/col_adversaryd" --run-chaos-suites
fi
if [[ "${MODE}" == "host" ]]; then
  python3 "${REPO_ROOT}/core/1_simulation/src/tests/test_adversarial_daemons.py" --require-host-uds
else
  python3 "${REPO_ROOT}/core/1_simulation/src/tests/test_adversarial_daemons.py" --only-uds
fi

SCHEMA_TEST="${REPO_ROOT}/core/1_simulation/src/tests/test_companion_json_schemas.py"
if [[ -f "${SCHEMA_TEST}" ]]; then
  echo "[bonus] Running Companion JSON Schema + JS syntax checks..."
  python3 "${SCHEMA_TEST}"
fi

echo "[quality-gates] ALL CHECKS PASSED (${MODE})."
