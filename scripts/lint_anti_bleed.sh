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

# 2. Enforce zero IEEE-754 float/double across hardened Sovereign Stack, L2-L5 daemon & UHAI sources
for hdr in \
    "core/1_simulation/src/uhai/uhai_ring_buffer.hpp" \
    "core/1_simulation/src/engine/domains/electrical_circuit_solver.hpp" \
    "src/daemons/col-gatewayd/gateway_server.hpp" \
    "src/daemons/col-commonsd/commons_engine.hpp" \
    "src/daemons/col-swarmd/swarm_engine.hpp" \
    "src/daemons/col-execd/execd_self_host.hpp" \
    "src/daemons/col-storaged/storaged_engine.hpp" \
    "src/daemons/col-storaged/main.cpp" \
    "src/daemons/col-telemetryd/airgap_filter.hpp" \
    "src/daemons/col-kmsd/kms_assimilation.hpp" \
    "src/daemons/col-kmsd/main.cpp" \
    "src/daemons/col-adversaryd/adversary_engine.hpp" \
    "src/daemons/col-adversaryd/adversary_sqlite_ledger.hpp" \
    "src/stack/uds_ipc_transport.hpp" \
    "src/stack/ed25519_scalar.hpp" \
    "tools/sovereign_runner.cpp"; do
    if python3 - "${REPO_ROOT}/${hdr}" <<'PY'
import re, sys
p = sys.argv[1]
txt = open(p, encoding="utf-8").read()
no_block = re.sub(r"/\*.*?\*/", "", txt, flags=re.S)
code = "\n".join(l.split("//")[0] for l in no_block.splitlines())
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

# 3. Verify UHAI V5 ABI lockstep (UHAI_VERSION == 2, sizeof invariants), QualityFlags (0x01..0x20), & ActuatorCommand <= 96B
if ! python3 - "${REPO_ROOT}/core/1_simulation/src/uhai/uhai_ring_buffer.hpp" <<'PY'
import re, sys
txt = open(sys.argv[1], encoding="utf-8").read()
if not re.search(r"constexpr\s+uint32_t\s+UHAI_VERSION\s*=\s*2\s*;", txt):
    print("ERROR: UHAI_VERSION must be 2 in V5 uhai_ring_buffer.hpp", file=sys.stderr)
    sys.exit(1)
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
for inv in (
    "TOTAL_SHM_SIZE == 65728",
    "TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872",
    "sizeof(TelemetrySample) == 40",
    "sizeof(SpatialIntentPayload) == 288",
    "sizeof(FlowContract) == 64",
    "sizeof(L4ExecutionTelemetry) == 104",
    "sizeof(MigrationWaveArrivalEvent) == 40",
    "sizeof(TrustRingPromotionEvent) == 40",
    "sizeof(ClaimHandle) == 24",
    "sizeof(UpwardYieldPacket) == 456",
    "sizeof(ActuatorCommand) <= 96",
    "sizeof(ActuatorSlot) == 128",
):
    if inv not in txt:
        print(f"ERROR: Missing UHAI invariant '{inv}'", file=sys.stderr)
        sys.exit(1)
if "claimant_did" in txt or "required_exergy_mj" in txt:
    print("ERROR: Legacy claimant_did or required_exergy_mj still in uhai_ring_buffer.hpp", file=sys.stderr)
    sys.exit(1)
m = re.search(r"struct\s+alignas\(8\)\s+ActuatorCommand\s*\{(.*?)\};", txt, re.S)
if not m or re.search(r"\b(float|double)\b", "\n".join(l.split("//")[0] for l in m.group(1).splitlines())):
    print("ERROR: ActuatorCommand invalid or contains IEEE-754 float/double!", file=sys.stderr)
    sys.exit(1)
PY
then
    FAIL=1
fi

if ! grep -q "sizeof(AnonymousAppetiteLeaseV50) == 64" "${REPO_ROOT}/src/daemons/col-storaged/storaged_engine.hpp"; then
    echo "ERROR: AnonymousAppetiteLeaseV50 must assert sizeof == 64 in storaged_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(PreemptionReceiptRecordV50) == 64" "${REPO_ROOT}/src/daemons/col-storaged/storaged_engine.hpp"; then
    echo "ERROR: PreemptionReceiptRecordV50 must assert sizeof == 64 in storaged_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(EnvelopingPartitionTelemetryFrameV50) == 64" "${REPO_ROOT}/src/daemons/col-telemetryd/airgap_filter.hpp"; then
    echo "ERROR: EnvelopingPartitionTelemetryFrameV50 must assert sizeof == 64 in airgap_filter.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(EnvelopingBoundaryLeaseV50) == 200" "${REPO_ROOT}/src/daemons/col-kmsd/kms_assimilation.hpp"; then
    echo "ERROR: EnvelopingBoundaryLeaseV50 must assert sizeof == 200 in kms_assimilation.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(StateDeltaOp) == 24" "${REPO_ROOT}/src/daemons/col-storaged/storaged_engine.hpp"; then
    echo "ERROR: StateDeltaOp must assert sizeof == 24 in storaged_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(ProofOfStewardshipRetrofitRecordV50) == 136" "${REPO_ROOT}/src/daemons/col-storaged/storaged_engine.hpp"; then
    echo "ERROR: ProofOfStewardshipRetrofitRecordV50 must assert sizeof == 136 in storaged_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(PotwMintRequestV50) == 64" "${REPO_ROOT}/src/daemons/col-storaged/storaged_engine.hpp"; then
    echo "ERROR: PotwMintRequestV50 must assert sizeof == 64 in storaged_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(SagaWalEntry) == 64" "${REPO_ROOT}/src/daemons/col-execd/execd_self_host.hpp"; then
    echo "ERROR: SagaWalEntry must assert sizeof == 64 in execd_self_host.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(BpvpCapabilityAdvertisement) == 272" "${REPO_ROOT}/src/daemons/col-kmsd/kms_assimilation.hpp"; then
    echo "ERROR: BpvpCapabilityAdvertisement must assert sizeof == 272 in kms_assimilation.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(MutualClearingExecution) == 48" "${REPO_ROOT}/src/daemons/col-commonsd/commons_engine.hpp"; then
    echo "ERROR: MutualClearingExecution must assert sizeof == 48 in commons_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(OutstandingUtilityBillRecord) == 104" "${REPO_ROOT}/src/daemons/col-adversaryd/adversary_engine.hpp"; then
    echo "ERROR: OutstandingUtilityBillRecord must assert sizeof == 104 in adversary_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(LegalTransportManifest) == 472" "${REPO_ROOT}/src/daemons/col-adversaryd/adversary_engine.hpp"; then
    echo "ERROR: LegalTransportManifest must assert sizeof == 472 in adversary_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(MigrationPipelineRelayReport) == 24" "${REPO_ROOT}/src/stack/uds_ipc_transport.hpp"; then
    echo "ERROR: MigrationPipelineRelayReport must assert sizeof == 24 in uds_ipc_transport.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(SignedActuatorCommandEnvelope) == 96" "${REPO_ROOT}/src/daemons/col-execd/execd_self_host.hpp"; then
    echo "ERROR: SignedActuatorCommandEnvelope must assert sizeof == 96 in execd_self_host.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(SignedActuatorSlot) == 128" "${REPO_ROOT}/src/daemons/col-execd/execd_self_host.hpp"; then
    echo "ERROR: SignedActuatorSlot must assert sizeof == 128 in execd_self_host.hpp!" >&2
    FAIL=1
fi
if grep -q "sqlite3" "${REPO_ROOT}/src/daemons/col-adversaryd/adversary_engine.hpp"; then
    echo "ERROR: adversary_engine.hpp must stay sqlite3-free (quarantined in adversary_sqlite_ledger.hpp)!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(WorkshopDurableToolTwinV50) == 128" "${REPO_ROOT}/src/daemons/col-storaged/storaged_engine.hpp"; then
    echo "ERROR: WorkshopDurableToolTwinV50 must preserve sizeof == 128 in storaged_engine.hpp!" >&2
    FAIL=1
fi
if ! grep -q "SCAVENGED_L7_BLIND_HARDBLOCK" "${REPO_ROOT}/core/1_simulation/src/uhai/uhai_ring_buffer.hpp"; then
    echo "ERROR: Missing YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK in uhai_ring_buffer.hpp!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(ElectricalPanelNode) == 96u" "${REPO_ROOT}/core/1_simulation/src/engine/domains/electrical_circuit_solver.hpp" || \
   ! grep -q "sizeof(SubCircuitBranch) == 72u" "${REPO_ROOT}/core/1_simulation/src/engine/domains/electrical_circuit_solver.hpp" || \
   ! grep -q "sizeof(ElectricalApplianceLoad) == 48u" "${REPO_ROOT}/core/1_simulation/src/engine/domains/electrical_circuit_solver.hpp"; then
    echo "ERROR: Electrical circuit solver POD sizeof invariants failed!" >&2
    FAIL=1
fi
if ! grep -q "sizeof(EnvelopingSensorStateV50) == 40u" "${REPO_ROOT}/src/daemons/col-storaged/storaged_engine.hpp" || \
   ! grep -q "sizeof(TauFitnessEvaluationResultV50) == 32u" "${REPO_ROOT}/src/daemons/col-execd/execd_self_host.hpp" || \
   ! grep -q "sizeof(TauOnboardingAndVouchRecordV50) == 72u" "${REPO_ROOT}/src/daemons/col-kmsd/kms_assimilation.hpp" || \
   ! grep -q "sizeof(AnonymousSanctuaryTicketV50) == 80u" "${REPO_ROOT}/src/daemons/col-kmsd/kms_assimilation.hpp" || \
   ! grep -q "sizeof(AccessibilityAndSensoryProfileV50) == 32u" "${REPO_ROOT}/src/daemons/col-kmsd/kms_assimilation.hpp" || \
   ! grep -q "sizeof(CompanionAnimalProtectionBoundV50) == 32u" "${REPO_ROOT}/src/daemons/col-kmsd/kms_assimilation.hpp" || \
   ! grep -q "sizeof(R0StatutoryAndFiatBoundaryProofV50) == 48u" "${REPO_ROOT}/src/daemons/col-kmsd/kms_assimilation.hpp" || \
   ! grep -q "sizeof(InnerEyeAssetProjectionDescriptorV50) == 56u" "${REPO_ROOT}/src/daemons/col-commonsd/commons_engine.hpp" || \
   ! grep -q "sizeof(TauDefensiveCarapaceAuditV50) == 48u" "${REPO_ROOT}/src/daemons/col-adversaryd/adversary_engine.hpp"; then
    echo "ERROR: Wave A2 Sovereign Stack POD sizeof invariants failed!" >&2
    FAIL=1
fi
for hdr_nomap in \
    "core/1_simulation/src/engine/domains/electrical_circuit_solver.hpp" \
    "src/daemons/col-telemetryd/airgap_filter.hpp" \
    "src/daemons/col-execd/execd_self_host.hpp" \
    "src/daemons/col-storaged/storaged_engine.hpp" \
    "src/daemons/col-kmsd/kms_assimilation.hpp" \
    "src/daemons/col-commonsd/commons_engine.hpp" \
    "src/stack/shared_stack_runtime.hpp" \
    "src/stack/uds_ipc_transport.hpp" \
    "src/stack/ed25519_scalar.hpp" \
    "src/stack/v51_observation_ingestor.hpp" \
    "core/1_simulation/src/uhai/oasis_physical_observation.hpp" \
    "src/daemons/col-adversaryd/adversary_sqlite_ledger.hpp"; do
    if ! python3 - "${REPO_ROOT}/${hdr_nomap}" <<'PY'
import re, sys
p = sys.argv[1]
txt = open(p, encoding="utf-8").read()
no_block = re.sub(r"/\*.*?\*/", "", txt, flags=re.S)
code = "\n".join(l.split("//")[0] for l in no_block.splitlines())
if re.search(r"\bunordered_map\b", code):
    print(f"ERROR: Prohibited std::unordered_map found in {p} (use std::map for zero FP opcodes)!", file=sys.stderr)
    sys.exit(1)
PY
    then
        FAIL=1
    fi
done

# 3b. Strict C++20 -Wpadded -Werror compile gate on standalone zero-float Sovereign headers
for hdr in \
    "core/1_simulation/src/uhai/uhai_ring_buffer.hpp" \
    "core/1_simulation/src/uhai/oasis_physical_observation.hpp" \
    "core/1_simulation/src/uhai/sim_l2_l3_contract.hpp" \
    "core/1_simulation/src/engine/l2_sim/sim_l2_fabric.hpp" \
    "core/1_simulation/src/engine/world/legacy_stochastic_fog.hpp" \
    "core/1_simulation/src/engine/domains/hydronic_thermal_network.hpp" \
    "core/1_simulation/src/engine/domains/electrical_circuit_solver.hpp" \
    "src/daemons/col-telemetryd/airgap_filter.hpp" \
    "src/daemons/col-storaged/storaged_engine.hpp" \
    "src/daemons/col-commonsd/commons_engine.hpp" \
    "src/daemons/col-swarmd/swarm_engine.hpp" \
    "src/daemons/col-execd/execd_self_host.hpp" \
    "src/daemons/col-kmsd/kms_assimilation.hpp" \
    "src/daemons/col-adversaryd/adversary_engine.hpp" \
    "src/daemons/col-adversaryd/adversary_sqlite_ledger.hpp" \
    "src/stack/shared_stack_runtime.hpp" \
    "src/stack/uds_ipc_transport.hpp" \
    "src/stack/ed25519_scalar.hpp" \
    "src/stack/v51_observation_ingestor.hpp"; do
    if ! clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror \
        -I"${REPO_ROOT}/core/1_simulation/src" \
        -I"${REPO_ROOT}/src/stack" \
        -I"${REPO_ROOT}/src/daemons/col-storaged" \
        -I"${REPO_ROOT}/src/daemons/col-commonsd" \
        -I"${REPO_ROOT}/src/daemons/col-swarmd" \
        -I"${REPO_ROOT}/src/daemons/col-adversaryd" \
        -x c++-header -fsyntax-only "${REPO_ROOT}/${hdr}"; then
        echo "ERROR: -Wpadded -Werror check failed on ${hdr}!" >&2
        FAIL=1
    fi
done

# 4. Enforce L6 Intent U-Turn (no is_legacy_sprint10_l5_test bypass, no active POST /api/v1/command dispatcher)
if grep -q "is_legacy_sprint10_l5_test" "${REPO_ROOT}/src/daemons/col-gatewayd/gateway_server.hpp"; then
    echo "ERROR: Retired bypass is_legacy_sprint10_l5_test still present in gateway_server.hpp!" >&2
    FAIL=1
fi
if grep -q "HandleStackCommand(" "${REPO_ROOT}/src/daemons/col-gatewayd/gateway_server.hpp"; then
    echo "ERROR: Legacy HandleStackCommand dispatcher still present in gateway_server.hpp!" >&2
    FAIL=1
fi
if ! grep -q "/api/l6/v1/intent" "${REPO_ROOT}/core/1_simulation/src/web/js/daemon_client.js"; then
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

# 5b. Bidirectional SBR-L1B isolation (Stack/Governance must not enter engine/; Biological/Somatic must not enter stack/daemons/uhai/)
if ! python3 - "${REPO_ROOT}" <<'PY'
import pathlib, re, sys
root = pathlib.Path(sys.argv[1])
def strip_cpp(txt):
    no_blk = re.sub(r"/\*.*?\*/", "", txt, flags=re.S)
    return "\n".join(l.split("//")[0] for l in no_blk.splitlines())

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
errs = []
for p in sorted((root / "core/1_simulation/src/engine").rglob("*.hpp")):
    code = strip_cpp(p.read_text(encoding="utf-8"))
    for tok in rev_tokens:
        if tok in code:
            errs.append(f"SBR-L1B reverse bleed in {p.relative_to(root)}: {tok}")
for base in (root / "src/daemons", root / "src/stack", root / "core/1_simulation/src/uhai", root / "core/1_simulation/src/engine/l2_sim"):
    if not base.exists():
        continue
    for p in sorted(list(base.rglob("*.hpp")) + list(base.rglob("*.cpp"))):
        code = strip_cpp(p.read_text(encoding="utf-8"))
        for tok in fwd_tokens:
            if tok in code:
                errs.append(f"SBR-L1B forward bleed in {p.relative_to(root)}: {tok}")
for rel in ("core/1_simulation/src/uhai/oasis_physical_observation.hpp", "core/1_simulation/src/uhai/sim_l2_l3_contract.hpp", "src/stack/v51_observation_ingestor.hpp"):
    code = strip_cpp((root / rel).read_text(encoding="utf-8"))
    if "stress_bp" in code:
        errs.append(f"SBR-L1B somatic leakage in {rel}: stress_bp")
    if re.search(r"\b(float|double)\b", code):
        errs.append(f"IEEE-754 float/double prohibited in {rel}")
fog_code = strip_cpp((root / "core/1_simulation/src/engine/world/legacy_stochastic_fog.hpp").read_text(encoding="utf-8"))
if re.search(r"\b(float|double)\b", fog_code):
    errs.append("IEEE-754 float/double prohibited in legacy_stochastic_fog.hpp")
if errs:
    for e in errs:
        print(f"ERROR: {e}", file=sys.stderr)
    sys.exit(1)
PY
then
    FAIL=1
fi

# 6. Run Python adversarial anti-bleed & SDD Gate 0 / Mode K unit test suites
if ! python3 "${REPO_ROOT}/tests/adversarial/test_anti_bleed_boundary.py"; then
    FAIL=1
fi
if ! python3 "${REPO_ROOT}/tests/adversarial/test_sdd_compiler_gate0_and_mode_k.py"; then
    FAIL=1
fi

# 7. Run SDD Compiler manifest, cgroups v2 & Mode K validation (+ binary zero-float opcode verification if build_native is populated)
if ! python3 "${REPO_ROOT}/tools/sdd_compiler/sdd_compiler.py" validate-manifest --repo-root "${REPO_ROOT}"; then
    FAIL=1
fi
if ! python3 "${REPO_ROOT}/tools/sdd_compiler/sdd_compiler.py" validate-cgroups --repo-root "${REPO_ROOT}"; then
    FAIL=1
fi
if ! python3 "${REPO_ROOT}/tools/sdd_compiler/sdd_compiler.py" verify-mode-k --repo-root "${REPO_ROOT}"; then
    FAIL=1
fi
if ! python3 "${REPO_ROOT}/tools/sdd_compiler/sdd_compiler.py" verify-gates-abc --repo-root "${REPO_ROOT}"; then
    FAIL=1
fi
if [ -d "${REPO_ROOT}/core/1_simulation/src/build_native/CMakeFiles/col_telemetryd.dir" ]; then
    if ! python3 "${REPO_ROOT}/tools/sdd_compiler/sdd_compiler.py" verify-binaries \
        --repo-root "${REPO_ROOT}" \
        --build-dir "${REPO_ROOT}/core/1_simulation/src/build_native"; then
        FAIL=1
    fi
fi

if [ "${FAIL}" -ne 0 ]; then
    echo "[lint_anti_bleed] FAILED!" >&2
    exit 1
fi

echo "[lint_anti_bleed] PASS — zero anti-bleed, QualityFlags, L6 gateway, or 10^12 uJ/MJ violations."
