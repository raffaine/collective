#include <catch2/catch_test_macros.hpp>
#include <cstdint>
#include <string>

#include "uhai/uhai_ring_buffer.hpp"
#include "execd_self_host.hpp"
#include "shared_stack_runtime.hpp"

using namespace oasis::daemons::execd;
using namespace oasis::uhai;

TEST_CASE("STORY-16.2: 3-Tier BPMN Hardware Adaptation Cascade (Zero IEEE-754 Floats)", "[s25][story-16.2][execd][cascade]") {
    SECTION("Tier 1: SI parameter scaling with pure integer factor k and exact energy floor") {
        WorkflowHardwareRequirement req{};
        req.workflow_token_id = 101ULL;
        req.workflow_id = "wf.hearth.simmer_broth";
        req.activity_id = "wf.sub.induction_boil";
        req.required_capability = "thermal.induction_vessel";
        req.base_ramp_duration_ms = 10000ULL;
        req.required_thermal_power_mw = 2400000LL; // 2.4 kW
        req.required_target_temp_mk = 373150LL;    // 100 C
        req.required_working_volume_ml = 12000LL;
        req.required_exergy_uj = 3600000000000LL;

        LocalHardwareTwinCapabilities hw{};
        hw.node_id = "node-alpha:kitchen";
        hw.available_primary_capability = "thermal.induction_vessel";
        hw.available_thermal_power_mw = 1200000LL; // 1.2 kW (half capacity)
        hw.max_achievable_temp_mk = 423150LL;
        hw.max_working_volume_ml = 20000LL;
        hw.available_exergy_uj = 10000000000000LL;

        UpwardYieldPacket pkt{};
        const BpmnCascadeAdaptationResult res = EvaluateBpmnHardwareCascadeV50(req, hw, &pkt, 10ULL);
        REQUIRE(res.tier == HardwareAdaptationTier::SI_PARAMETER_SCALING);
        REQUIRE(res.feasible);
        REQUIRE_FALSE(res.upward_yield_emitted);
        REQUIRE_FALSE(res.semantic_diff_emitted);
        REQUIRE(res.scaling_factor_k == 2ULL);
        REQUIRE(res.scale_factor_k_bp == 20000ULL);
        REQUIRE(res.scaled_ramp_duration_ms == 20000ULL);
        REQUIRE(res.adapted_activity_id == "wf.sub.induction_boil");

        // Non-divisible power checks integer ceiling: 2.4 kW / 1.0 kW => ceil(2.4) = 3, duration = 24,000 ms
        hw.available_thermal_power_mw = 1000000LL;
        const BpmnCascadeAdaptationResult res_ceil = AdaptWorkflowToLocalHardware(req, hw, &pkt, 11ULL);
        REQUIRE(res_ceil.tier == HardwareAdaptationTier::SI_PARAMETER_SCALING);
        REQUIRE(res_ceil.scaling_factor_k == 3ULL);
        REQUIRE(res_ceil.scale_factor_k_bp == 24000ULL);
        REQUIRE(res_ceil.scaled_ramp_duration_ms == 24000ULL);
    }

    SECTION("Tier 2: Semantic macro substitution wf.sub.griddle_sear -> wf.sub.convection_roast") {
        WorkflowHardwareRequirement req{};
        req.workflow_token_id = 202ULL;
        req.workflow_id = "wf.bakery.hearth_flatbread";
        req.activity_id = "wf.sub.griddle_sear";
        req.required_capability = "thermal.contact_searing";
        req.base_ramp_duration_ms = 6000ULL;
        req.required_thermal_power_mw = 2000000LL;
        req.required_target_temp_mk = 473150LL;
        req.required_working_volume_ml = 10000LL;
        req.required_exergy_uj = 3600000000000LL;

        LocalHardwareTwinCapabilities hw{};
        hw.node_id = "node-beta:hearth";
        hw.has_griddle_surface = false;
        hw.has_convection_oven = true;
        hw.available_primary_capability = "thermal.convection_baking";
        hw.available_fallback_macro = "wf.sub.convection_roast";
        hw.available_thermal_power_mw = 1000000LL;
        hw.max_achievable_temp_mk = 523150LL;
        hw.max_working_volume_ml = 25000LL;
        hw.available_exergy_uj = 10000000000000LL;

        UpwardYieldPacket pkt{};
        const BpmnCascadeAdaptationResult res = EvaluateBpmnHardwareCascadeV50(req, hw, &pkt, 20ULL);
        REQUIRE(res.tier == HardwareAdaptationTier::MACRO_ACTIVITY_SUBSTITUTION);
        REQUIRE(res.feasible);
        REQUIRE_FALSE(res.upward_yield_emitted);
        REQUIRE(res.macro_substituted_from == "wf.sub.griddle_sear");
        REQUIRE(res.adapted_activity_id == "wf.sub.convection_roast");
        REQUIRE(res.scaling_factor_k == 2ULL);
        REQUIRE(res.scaled_ramp_duration_ms == 12000ULL);
    }

    SECTION("Tier 3: True-Constraint Hard-Block halts locally and emits anonymous UpwardYieldPacket + Semantic Diff") {
        WorkflowHardwareRequirement req{};
        req.workflow_token_id = 303ULL;
        req.workflow_id = "wf.care.sterile_dressing";
        req.activity_id = "wf.sub.autoclave_sterilize";
        req.required_capability = "sterile.autoclave_121c";
        req.requires_sterile_autoclave = true;
        req.allows_macro_substitution = true;
        req.required_target_temp_mk = 394150LL; // 121 C pressurized steam
        req.required_exergy_uj = 3000000000000LL; // 3 MJ in uJ (10^12 uJ/MJ)

        LocalHardwareTwinCapabilities hw{};
        hw.node_id = "node-delta:childcare";
        hw.has_sterile_autoclave = false;
        hw.has_convection_oven = true; // Must NOT substitute dry oven for sterile autoclave!

        UpwardYieldPacket pkt{};
        const BpmnCascadeAdaptationResult res = EvaluateBpmnHardwareCascadeV50(req, hw, &pkt, 42ULL);
        REQUIRE(res.tier == HardwareAdaptationTier::TRUE_CONSTRAINT_HARD_BLOCK);
        REQUIRE_FALSE(res.feasible);
        REQUIRE(res.upward_yield_emitted);
        REQUIRE(res.semantic_diff_emitted);
        REQUIRE(res.adapted_activity_id == "YIELD_L5_TRUE_CONSTRAINT_HARD_BLOCK");

        REQUIRE(pkt.yield_id == 42ULL);
        REQUIRE(pkt.workflow_token_id == 303ULL);
        REQUIRE(pkt.reason == YieldReason::TRUE_CONSTRAINT_HARD_BLOCK);
        REQUIRE(std::memcmp(
                    pkt.anonymous_lease_cid,
                    oasis::uhai::MakeAnonymousLeaseCid("cid:anon:l4-execd-bom-lease").data(),
                    sizeof(pkt.anonymous_lease_cid)) == 0);
        REQUIRE(pkt.claim_handle.capability_mask == 0x04U);
        REQUIRE(pkt.claim_handle.expiry_tick > 42U);
        REQUIRE(pkt.saved_exergy_uj == 3000000000000LL);

        REQUIRE(res.semantic_diff.yield_reason == YieldReason::TRUE_CONSTRAINT_HARD_BLOCK);
        REQUIRE(res.semantic_diff.cascade_tier == 3U);
        REQUIRE_FALSE(res.semantic_diff.resolved);
        REQUIRE(res.semantic_diff.source_daemon == "col-execd");
        REQUIRE(res.semantic_diff.anonymous_lease_cid == "cid:anon:l4-execd-bom-lease");
    }
}

TEST_CASE("STORY-17.1: Khronos 5-Phase Software Lifecycle, Capability Nutrition Label & Fork Freedom", "[s25][story-17.1][khronos]") {
    oasis::stack::SharedStackRuntime runtime;
    runtime.Bootstrap();

    SECTION("Blocks Phase 2 on telemetry/DRM or unvendored SBOM and blocks Phase 3 on WASM > 256 MiB or float opcodes") {
        ZeroSoftwareLifecycleState st = runtime.ScenarioZeroLifecycle();
        REQUIRE(st.current_phase == KhronosLifecyclePhase::PHASE_1_GENESIS_COMMISSION);

        // Violation 1: telemetry enabled blocks Phase 2
        st.commission_spec.contains_surveillance_telemetry = true;
        REQUIRE_FALSE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
        REQUIRE(st.current_phase == KhronosLifecyclePhase::PHASE_1_GENESIS_COMMISSION);

        // Fix telemetry -> Phase 2 succeeds
        st.commission_spec.contains_surveillance_telemetry = false;
        REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
        REQUIRE(st.current_phase == KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD);

        // Violation 2: WASM cap exceeding 268435456 bytes blocks Phase 3
        st.agora_manifest.capability_manifest.max_wasm_linear_memory_bytes = 536870912ULL;
        REQUIRE_FALSE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));

        // Fix WASM cap to 256 MiB, inject float opcode -> still blocked
        st.agora_manifest.capability_manifest.max_wasm_linear_memory_bytes = 268435456ULL;
        st.verification_report.floating_point_opcodes_detected = 1U;
        REQUIRE_FALSE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));

        // Zero float opcodes, soak >= 10000 ticks, <= 512 MiB RAM, 3-node SHA match -> passes Phases 3..6!
        st.verification_report.floating_point_opcodes_detected = 0U;
        REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));
        REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_4_AGORA_RATIFICATION));
        REQUIRE_FALSE(st.agora_manifest.capability_manifest.manifest_cid.empty());
        REQUIRE(st.agora_manifest.capability_manifest.manifest_cid == st.ComputeDeterministicManifestCid());
        REQUIRE(st.agora_manifest.steward_assembly_ratified);

        REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_5_STEWARDSHIP_SERVICE));
        REQUIRE(st.fork_permitted);
        const SoftwareAgoraPackageManifest fork_pkg = st.ForkAgoraPackage(
            "pkg:collective/scenario-zero-bioregion-fork", "wg-cascade-stewards");
        REQUIRE(fork_pkg.is_fork_origin);
        REQUIRE(fork_pkg.upstream_fork_cid == st.agora_manifest.package_cid);
        REQUIRE(fork_pkg.capability_manifest.fork_freedom_granted);

        REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::DORMANT_EQUILIBRIUM));
        REQUIRE(st.dormant_equilibrium);
    }
}
