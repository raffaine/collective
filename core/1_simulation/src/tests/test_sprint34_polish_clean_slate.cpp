#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <unistd.h>
#include <vector>

#include "core/simulation_trace_recorder.hpp"
#include "core/migration_assimilation.hpp"
#include "engine/ai/socratic_action_engine.hpp"
#include "engine/app/oasis_application.hpp"
#include "dtn_mmap_spool.hpp"
#include "execd_self_host.hpp"
#include "kms_assimilation.hpp"
#include "uds_ipc_transport.hpp"

namespace {

[[nodiscard]] std::string ReadRepoFileWithFallback(std::string_view rel_path) {
    const std::array<std::string, 6> candidates = {
        std::string(rel_path),
        "../" + std::string(rel_path),
        "../../" + std::string(rel_path),
        "../../../" + std::string(rel_path),
        "../../../../" + std::string(rel_path),
        "/Users/raffaine/dev/collective/" + std::string(rel_path)
    };
    for (const auto& path : candidates) {
        std::ifstream ifs(path, std::ios::binary);
        if (ifs.is_open()) {
            std::ostringstream ss;
            ss << ifs.rdbuf();
            return ss.str();
        }
    }
    return {};
}

} // namespace

// ============================================================================
// Case 1 (STORY-5.5): Failure Trace Recorder, Ring Wrap, App Hook & Bundle Guard
// ============================================================================

TEST_CASE("STORY-5.5: SimulationFailureTraceRecorder Ring Wrap, Oasis Hook & Upward Bundle Validator", "[s34][story-5.5][upward]") {
    using oasis::core::FailureModeKind;
    using oasis::core::FailureTraceEvent;
    using oasis::core::SimulationFailureTraceRecorder;
    using namespace oasis::daemons::execd;

    REQUIRE(sizeof(FailureTraceEvent) == 48u);
    REQUIRE(alignof(FailureTraceEvent) == 8u);

    SimulationFailureTraceRecorder recorder;
    REQUIRE(recorder.Count() == 0u);
    REQUIRE(recorder.TotalRecorded() == 0ULL);

    // 70 events overwrite oldest 6 slots while preserving chronological order on At(0..63)
    for (uint64_t t = 0ULL; t < 70ULL; ++t) {
        recorder.RecordInverterBlackStartOverload(
            t,
            t * 10ULL,
            5'200'000LL + static_cast<int64_t>(t),
            4'500'000LL,
            static_cast<uint32_t>((t % 4ULL) + 1ULL)
        );
    }
    REQUIRE(recorder.Count() == SimulationFailureTraceRecorder::kRingCapacity);
    REQUIRE(recorder.TotalRecorded() == 70ULL);
    REQUIRE(recorder.At(0u).tick == 6ULL);
    REQUIRE(recorder.At(63u).tick == 69ULL);

    recorder.RecordChoreRotationCollapse(71ULL, 710ULL, 5u, 3u, 1u);
    REQUIRE(recorder.TotalRecorded() == 71ULL);

    const std::string trace_json = recorder.ExportTraceJson();
    REQUIRE(trace_json.find("\"schema\": \"oasis.simulation_failure_trace.v1\"") != std::string::npos);
    REQUIRE(trace_json.find("\"INVERTER_BLACK_START_OVERLOAD\"") != std::string::npos);
    REQUIRE(trace_json.find("\"CHORE_ROTATION_COLLAPSE\"") != std::string::npos);
    REQUIRE(trace_json.find("\"chore_batch_cap\": 2") != std::string::npos);
    REQUIRE(trace_json.find("\"soft_start_stagger_ms\": 3500") != std::string::npos);

    // Headless OasisApplication Trace Recorder Integration
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.sitl_mode   = true;
    cfg.max_ticks   = 4ULL;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    REQUIRE(app.FailureTraceRecorder() != nullptr);

    app.RecordHomesteadDrudgeryDrop(
        oasis::engine::ai::AgentArchetypeKind::FOUNDER_01,
        oasis::engine::ai::OverrideFlags::TRIGGERS_DRUDGERY_DROP);
    app.RecordHomesteadDrudgeryDrop(
        oasis::engine::ai::AgentArchetypeKind::FOUNDER_01,
        oasis::engine::ai::OverrideFlags::TRIGGERS_DRUDGERY_DROP);
    app.RecordHomesteadDrudgeryDrop(
        oasis::engine::ai::AgentArchetypeKind::FOUNDER_01,
        oasis::engine::ai::OverrideFlags::TRIGGERS_DRUDGERY_DROP);
    REQUIRE(app.FailureTraceRecorder()->Count() >= 1u);
    REQUIRE(app.ExportFailureTraceJson().find("\"CHORE_ROTATION_COLLAPSE\"") != std::string::npos);

    FailureTraceEvent custom{};
    custom.tick       = 42ULL;
    custom.kind       = FailureModeKind::VOLTAGE_SAG_SHED;
    custom.severity_bp = 7500u;
    app.RecordFailureTraceEvent(custom);
    REQUIRE(app.FailureTraceRecorder()->TotalRecorded() >= 2ULL);

    // Upward Bundle Validator: accept pure-integer bundle, reject missing/fiat/float bundles
    const std::string valid_bundle = R"({
        "bpmn_version": "2.0",
        "process_id": "Process_UpwardRefinedPolicy_L4",
        "zero_float_si": true,
        "manifest_cid": "cid:sha256:0123456789abcdef0123456789abcdef0123456789abcdef0123456789abcdef",
        "policy_limits": {
            "soft_start_stagger_ms": 3500,
            "inrush_limit_mw": 3825000,
            "chore_batch_cap": 2
        },
        "nodes": [
            {"id": "StartEvent_TraceIngest", "bpmn_type": "bpmn:StartEvent"},
            {"id": "EndEvent_Deploy", "bpmn_type": "bpmn:EndEvent"}
        ],
        "sequence_flows": [
            {"id": "Flow_1_to_2", "sourceRef": "StartEvent_TraceIngest", "targetRef": "EndEvent_Deploy"}
        ]
    })";
    UpwardBundleValidationReport rep{};
    REQUIRE(ValidateCompiledUpwardBpmnBundle(valid_bundle, rep));
    REQUIRE(rep.valid);
    REQUIRE(rep.zero_float_verified);
    REQUIRE(rep.fiat_clean);
    REQUIRE(rep.node_count == 2U);
    REQUIRE(rep.flow_count == 1U);

    // Reject decimal fraction in policy_limits
    const std::string bad_decimal_bundle = R"({
        "bpmn_version": "2.0",
        "process_id": "Process_Bad",
        "zero_float_si": true,
        "manifest_cid": "cid:sha256:0123456789abcdef0123456789abcdef0123456789abcdef0123456789abcdef",
        "policy_limits": { "soft_start_stagger_ms": 2.5 },
        "nodes": [{"id": "N1"}],
        "sequence_flows": [{"id": "F1"}]
    })";
    REQUIRE_FALSE(ValidateCompiledUpwardBpmnBundle(bad_decimal_bundle, rep));
    REQUIRE(rep.error_reason == "DECIMAL_FRACTION_IN_POLICY_LIMITS");

    // Reject forbidden fiat token
    const std::string bad_fiat_bundle = R"({
        "bpmn_version": "2.0",
        "process_id": "Process_Fiat",
        "zero_float_si": true,
        "manifest_cid": "cid:sha256:0123456789abcdef0123456789abcdef0123456789abcdef0123456789abcdef",
        "policy_limits": { "usd_price": 100 },
        "nodes": [{"id": "N1"}],
        "sequence_flows": [{"id": "F1"}]
    })";
    REQUIRE_FALSE(ValidateCompiledUpwardBpmnBundle(bad_fiat_bundle, rep));
    REQUIRE(rep.error_reason == "FORBIDDEN_FIAT_TOKEN");

    // Reject missing process_id / cid
    const std::string bad_missing_bundle = R"({"bpmn_version":"2.0"})";
    REQUIRE_FALSE(ValidateCompiledUpwardBpmnBundle(bad_missing_bundle, rep));
    REQUIRE(rep.error_reason == "MISSING_PROCESS_ID");
}

// ============================================================================
// Case 2 (SS-EP12-003): Khronos wave_a_zero_software.bpmn XML & TeX Wakeup
// ============================================================================

TEST_CASE("SS-EP12-003: Khronos wave_a_zero_software.bpmn XML Validation & Lifecycle Wakeup", "[s34][ss-ep12-003][khronos]") {
    using namespace oasis::daemons::execd;

    const std::string xml = ReadRepoFileWithFallback("core/4_orchestrator/workflows/wave_a_zero_software.bpmn");
    REQUIRE_FALSE(xml.empty());

    KhronosBpmnXmlReport xml_rep{};
    REQUIRE(ParseAndValidateKhronosBpmnXml(xml, xml_rep));
    REQUIRE(xml_rep.valid);
    REQUIRE(xml_rep.process_id == "wf_zero_software_lifecycle");
    REQUIRE(xml_rep.phase_count == 5U);
    REQUIRE(xml_rep.has_dormant_equilibrium);
    REQUIRE(xml_rep.has_substrate_drift_wakeup);
    REQUIRE(xml_rep.fiat_clean);
    REQUIRE(xml_rep.sequence_flow_count >= 5U);

    // Reject XML stripped of DORMANT_EQUILIBRIUM
    std::string broken_xml = xml;
    const size_t pos = broken_xml.find("DORMANT_EQUILIBRIUM");
    REQUIRE(pos != std::string::npos);
    while (true) {
        const size_t p = broken_xml.find("DORMANT_EQUILIBRIUM");
        if (p == std::string::npos) {
            break;
        }
        broken_xml.replace(p, 19U, "MISSING_EQUILIBRIUM");
    }
    REQUIRE_FALSE(ParseAndValidateKhronosBpmnXml(broken_xml, xml_rep));
    REQUIRE(xml_rep.error_reason == "MISSING_DORMANT_EQUILIBRIUM");

    // Advance ZeroSoftwareLifecycleState across Phases 1..5 -> DORMANT_EQUILIBRIUM -> Substrate Drift Wakeup
    ZeroSoftwareLifecycleState st{};
    st.commission_spec.project_id                           = "scn-zero-polish";
    st.commission_spec.category                             = SoftwareAssetCategory::CONSTITUTIONAL_STACK_DAEMON;
    st.commission_spec.total_sbom_dependencies              = 6U;
    st.commission_spec.vendored_and_detoxed_sbom_dependencies = 6U;

    st.verification_report.category                         = SoftwareAssetCategory::CONSTITUTIONAL_STACK_DAEMON;
    st.verification_report.builder_1_sha256                 = "9f86d081884c7d659a2feaa0c55ad015a3bf4f1b2b0b822cd15d6c15b0f00a08";
    st.verification_report.builder_2_sha256                 = st.verification_report.builder_1_sha256;
    st.verification_report.builder_3_sha256                 = st.verification_report.builder_1_sha256;
    st.verification_report.floating_point_opcodes_detected  = 0U;
    st.verification_report.layer_skipping_imports_detected  = 0U;
    st.verification_report.oasis_shadow_soak_ticks          = 12000U;

    st.agora_manifest.capability_manifest.max_wasm_linear_memory_bytes = 268'435'456ULL;
    st.agora_manifest.capability_manifest.max_ram_budget_mib           = 512U;
    st.agora_manifest.capability_manifest.floating_point_opcodes_l2_l5 = 0U;

    REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
    REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));
    REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_4_AGORA_RATIFICATION));
    REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_5_STEWARDSHIP_SERVICE));
    REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::DORMANT_EQUILIBRIUM));
    REQUIRE(st.current_phase == KhronosLifecyclePhase::DORMANT_EQUILIBRIUM);
    REQUIRE(st.dormant_equilibrium);

    // Substrate drift wakes system cleanly via PHASE_2_DETOX_SBOM_BUILD
    st.substrate_drift_active = true;
    REQUIRE(st.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
    REQUIRE(st.current_phase == KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD);
    REQUIRE_FALSE(st.dormant_equilibrium);
}

// ============================================================================
// Case 3 (STORY-11.2): 16-Resident 72-Hour Multi-Resident Drama Soak
// ============================================================================

TEST_CASE("STORY-11.2: 16-Resident 72-Hour Multi-Resident Cold-Snap Drama Soak & Recovery", "[s34][story-11.2][soak]") {
    using namespace oasis::migration;
    using namespace oasis::uhai;

    oasis::graphics::GetDynamicVoxelStore().clear();
    flecs::world ecs;

    auto camp = oasis::chill::BootstrapGenesisSurvivalCamp(ecs);
    auto& camp_stock = camp.get_mut<oasis::chill::GenesisCampStockComponent>();
    camp_stock.ration_meals_remaining = 60u;

    auto boundary = ecs.entity("SettlementBoundary")
        .set<oasis::boundary::SocialMutualAidComponent>({})
        .set<oasis::boundary::InfrastructureAutarkyComponent>({80.0, 0.0, 80.0, 120.0, 0.0, 120.0});

    auto founder = ecs.entity("Founder")
        .set<oasis::psychology::PsychologyComponent>({})
        .set<oasis::fabrication::SpatialPositionComponent>({glm::vec3(4.0f, 1.0f, 10.0f), glm::vec3(0.0f), 3.0f});
    founder.get_mut<oasis::psychology::PsychologyComponent>().stress = 0.25f;

    MigrationStagingQueue staging{};
    oasis::time::TimeWarpState warp{};
    oasis::time::SetTimeWarpMultiplier(warp, 10u);
    REQUIRE(warp.multiplier == 10u);

    MigrationWaveArrivalEvent wave{};
    wave.wave_id = 101u;
    wave.deterministic_seed = 4242u;
    wave.legacy_distress_bp = 7900u;
    wave.initial_stress_mean_bp = 6200u;
    wave.caloric_deficit_uj = 2'092'000'000'000LL;
    wave.cohort_size = 8u;
    wave.initial_trust_ring = 6u;
    REQUIRE(SpawnMigrationWaveInOasis(ecs, wave, staging, warp) == 8u);
    REQUIRE(warp.multiplier == 1u);
    REQUIRE(warp.emergency_brake_triggered);

    wave.wave_id = 102u;
    REQUIRE(SpawnMigrationWaveInOasis(ecs, wave, staging, warp) == 8u);
    REQUIRE(CountActiveMigrantNpcs(ecs) == MAX_PARCEL_NPCS);

    wave.wave_id = 103u;
    wave.cohort_size = 4u;
    REQUIRE(SpawnMigrationWaveInOasis(ecs, wave, staging, warp) == 0u);
    REQUIRE(CountActiveMigrantNpcs(ecs) == MAX_PARCEL_NPCS);
    REQUIRE(staging.staged_overflow_migrants == 4u);

    // Collect active resident entities first, then attach Socratic agency component outside ecs.each table lock
    std::vector<flecs::entity> residents;
    residents.reserve(MAX_PARCEL_NPCS);
    ecs.each([&](flecs::entity e, const LegacyMigrantComponent&) {
        residents.push_back(e);
    });
    for (flecs::entity e : residents) {
        e.set<NpcSocraticAgencyComponent>({});
    }
    REQUIRE(residents.size() == MAX_PARCEL_NPCS);

    // Phase A (Hours 0..24): Unmet shelter (8.0 C) cold snap triggers regressions & shared D-5 drops
    ecs.each([&](LegacyMigrantComponent&, oasis::fabrication::SomaticStateComponent& som) {
        som.ambient_temp_c = 8.0f;
        som.hydration      = 0.55f;
        som.caloric_reserve = 1250.0;
    });

    uint32_t shared_drudgery_drops = 0u;
    for (int hr = 0; hr < 24; ++hr) {
        StepLegacyFrictionSystem(ecs, 1.0f, &shared_drudgery_drops);
        for (flecs::entity e : residents) {
            const auto& mig = e.get<LegacyMigrantComponent>();
            auto& psy       = e.get_mut<oasis::psychology::PsychologyComponent>();
            auto& agency    = e.get_mut<NpcSocraticAgencyComponent>();
            (void)EvaluateNpcSocraticAction(
                mig, psy, agency, "aff.haul_water", 8000u, 2000u, 6000u, 0u, 0u, &shared_drudgery_drops);
        }
    }

    uint32_t regression_count = 0u;
    ecs.each([&](const LegacyMigrantComponent& mig) {
        if ((mig.mindset_flags & HOARDING_ACTIVE) != 0u &&
            (mig.mindset_flags & RESERVE_POWER_DRAW) != 0u) {
            ++regression_count;
        }
        REQUIRE_FALSE(mig.checklist.enclosed_shelter_ok);
    });
    REQUIRE(regression_count == MAX_PARCEL_NPCS);

    // Phase B (Hours 24..72): Warm shelter (21.5 C), hydration (0.85), calories (2000 kcal) recovery soak
    ecs.each([&](LegacyMigrantComponent&, oasis::fabrication::SomaticStateComponent& som) {
        som.ambient_temp_c  = 21.5f;
        som.hydration       = 0.85f;
        som.caloric_reserve = 2000.0;
    });
    for (int hr = 24; hr < 72; ++hr) {
        StepLegacyFrictionSystem(ecs, 1.0f, &shared_drudgery_drops);
    }

    REQUIRE(CountActiveMigrantNpcs(ecs) == MAX_PARCEL_NPCS);
    REQUIRE(boundary.get<oasis::boundary::SocialMutualAidComponent>().count == MAX_PARCEL_NPCS);
    ecs.each([&](const LegacyMigrantComponent& mig, const oasis::psychology::PsychologyComponent& psy) {
        REQUIRE(mig.checklist.all_survival_needs_met());
        REQUIRE((mig.mindset_flags & (HOARDING_ACTIVE | CONFLICT_REGRESSION | RESERVE_POWER_DRAW)) == 0u);
        REQUIRE(mig.potw_sweat_equity_mj >= 36.0f);
        REQUIRE(psy.stress < 0.35f);
    });
}

// ============================================================================
// Case 4 (STORY-11.3 / SS-EP5-007): Cryptographic 2-of-3 FROST Vouch & Codecs
// ============================================================================

TEST_CASE("STORY-11.3 & SS-EP5-007: Real 2-of-3 FROST R3->R1 Vouching, PoTW/Franchise Codecs & Voxels", "[s34][story-11.3][frost]") {
    using namespace collective::l5;
    using namespace oasis::stack::crypto;
    using namespace oasis::stack::ipc;
    using namespace oasis::uhai;

    KmsAssimilationEngine kms;
    MigrationWaveArrivalEvent wave{};
    wave.wave_id            = 77U;
    wave.timestamp_hlc      = 2000ULL;
    wave.cohort_size        = 2U;
    wave.initial_trust_ring = 6U;
    const auto cohort = kms.RegisterMigrantCohortFromWave(wave);
    REQUIRE(cohort.size() == 2U);
    const uint64_t did_hash = cohort[0].migrant_did_hash;

    // 1. Outward PoTW & Inward Franchise Delta UDS framing checks
    std::string potw_frame;
    REQUIRE_FALSE(EncodePotwAttestationUdsFrame(3U, 5U, did_hash, 7U, 36'000'000'000'000LL, 2100ULL, potw_frame));
    REQUIRE(EncodePotwAttestationUdsFrame(3U, 4U, did_hash, 7U, 36'000'000'000'000LL, 2100ULL, potw_frame));
    uint8_t p_src = 0U, p_dst = 0U;
    uint64_t p_hash = 0ULL, p_hlc = 0ULL;
    uint16_t p_days = 0U;
    int64_t p_eq = 0LL;
    REQUIRE(DecodePotwAttestationUdsFrame(potw_frame, p_src, p_dst, p_hash, p_days, p_eq, p_hlc));
    REQUIRE(p_src == 3U);
    REQUIRE(p_dst == 4U);
    REQUIRE(p_hash == did_hash);
    REQUIRE(p_days == 7U);
    REQUIRE(p_eq == 36'000'000'000'000LL);

    std::string delta_frame;
    REQUIRE_FALSE(EncodeFranchiseDeltaUdsFrame(6U, 4U, 1ULL, 2ULL, 348150U, 276150U, 1U, delta_frame));
    REQUIRE(EncodeFranchiseDeltaUdsFrame(6U, 5U, 11ULL, 22ULL, 348150U, 276150U, 1U, delta_frame));
    uint8_t f_src = 0U, f_dst = 0U, f_loto = 0U;
    uint64_t f_par = 0ULL, f_fork = 0ULL;
    uint32_t f_haccp = 0U, f_cold = 0U;
    REQUIRE(DecodeFranchiseDeltaUdsFrame(delta_frame, f_src, f_dst, f_par, f_fork, f_haccp, f_cold, f_loto));
    REQUIRE(oasis::daemons::execd::ValidateFranchiseDeltaSafetyGates(f_haccp, f_cold, f_loto));
    REQUIRE_FALSE(oasis::daemons::execd::ValidateFranchiseDeltaSafetyGates(340000U, f_cold, f_loto)); // Unsafe HACCP < 347150 mK

    // Promote migrant R6 -> R3 via L3 PoTW attestation
    REQUIRE(kms.RecordLayer3HomeostasisAndPoTWAttestation(did_hash, p_days, p_eq, 2200ULL));
    REQUIRE(kms.GetMigrantState(did_hash)->current_ring == 3U);

    // 2. Cryptographic 2-of-3 FROST DealerKeygen & Vouching
    std::array<uint8_t, 32> group_seed{};
    group_seed.fill(0x34U);
    std::array<uint8_t, 32> group_pub{};
    std::vector<FrostParticipantSecret> all_parts;
    REQUIRE(FrostThreshold::DealerKeygen(2U, 3U, group_seed, group_pub, all_parts));
    REQUIRE(all_parts.size() == 3U);

    std::array<uint8_t, 64> sig{};
    // Reject 1-of-3 quorum
    REQUIRE_FALSE(kms.ExecuteCryptographicFrostStewardVouchCeremony(
        did_hash, 30U, {"did:peer:steward:1", "did:peer:steward:2"},
        group_pub, {all_parts[0]}, all_parts, 501ULL, 2500ULL, sig));
    // Reject duplicate participant inside quorum
    REQUIRE_FALSE(kms.ExecuteCryptographicFrostStewardVouchCeremony(
        did_hash, 30U, {"did:peer:steward:1", "did:peer:steward:2"},
        group_pub, {all_parts[0], all_parts[0]}, all_parts, 502ULL, 2500ULL, sig));
    // Reject forged group pubkey
    std::array<uint8_t, 32> forged_pub = group_pub;
    forged_pub[0] ^= 0xFFU;
    REQUIRE_FALSE(kms.ExecuteCryptographicFrostStewardVouchCeremony(
        did_hash, 30U, {"did:peer:steward:1", "did:peer:steward:2"},
        forged_pub, {all_parts[0], all_parts[2]}, all_parts, 503ULL, 2500ULL, sig));
    REQUIRE(kms.GetMigrantState(did_hash)->current_ring == 3U);

    // Succeed with valid 2-of-3 FROST quorum (participants 1 and 3)
    REQUIRE(kms.ExecuteCryptographicFrostStewardVouchCeremony(
        did_hash, 30U, {"did:peer:steward:1", "did:peer:steward:3"},
        group_pub, {all_parts[0], all_parts[2]}, all_parts, 504ULL, 2500ULL, sig));
    REQUIRE(kms.GetMigrantState(did_hash)->current_ring == 1U);
    const auto saved_sig = kms.GetVerifiedFrostVouchSignature(did_hash);
    REQUIRE(saved_sig.has_value());
    REQUIRE(*saved_sig == sig);

    const std::string expected_msg =
        "COL-FROST-VOUCH-R3-TO-R1|migrant=" + kms.GetMigrantState(did_hash)->migrant_pairwise_did +
        "|hash=" + std::to_string(did_hash) + "|days_r3=30|hlc=2500";
    REQUIRE(Ed25519::Verify(group_pub, expected_msg, sig));

    // Mirror R6 -> R3 -> R1 voxel stamping transitions in Oasis (27u -> 28u -> 29u)
    oasis::graphics::GetDynamicVoxelStore().clear();
    flecs::world ecs;
    oasis::migration::LegacyMigrantComponent mig{};
    mig.trust_ring_tier = 6u;
    mig.sheltered_days_consecutive = 7u;
    mig.potw_sweat_equity_mj = 36.0f;
    oasis::psychology::PsychologyComponent psy{};
    oasis::fabrication::SpatialPositionComponent pos{};
    pos.pos = glm::vec3(6.0f, 1.0f, 12.0f);
    auto ent = ecs.entity("MigrantFrost")
        .set<oasis::migration::LegacyMigrantComponent>(mig)
        .set<oasis::psychology::PsychologyComponent>(psy)
        .set<oasis::fabrication::SpatialPositionComponent>(pos);
    oasis::migration::SyncMigrantAvatarVoxels(ecs);
    REQUIRE(oasis::graphics::GetDynamicVoxel(6, 1, 12) == oasis::migration::MAT_MIGRANT_R6);
    auto& mm = ent.get_mut<oasis::migration::LegacyMigrantComponent>();
    auto& pp = ent.get_mut<oasis::psychology::PsychologyComponent>();
    REQUIRE(oasis::migration::TryPromoteMigrantR6ToR3(mm, pp));
    oasis::migration::SyncMigrantAvatarVoxels(ecs);
    REQUIRE(oasis::graphics::GetDynamicVoxel(6, 1, 12) == oasis::migration::MAT_RESIDENT_R3);
    mm.days_in_r3_consecutive = 30u;
    REQUIRE(oasis::migration::TryPromoteMigrantR3ToR1(mm, pp, 2u));
    oasis::migration::SyncMigrantAvatarVoxels(ecs);
    REQUIRE(oasis::graphics::GetDynamicVoxel(6, 1, 12) == oasis::migration::MAT_STEWARD_R1);
}

// ============================================================================
// Case 5 (SS-EP2-003): Persistent mmap DTN Spool, Custody & Oldest Eviction
// ============================================================================

TEST_CASE("SS-EP2-003: DtnMmapSpoolRing Crash-Restart Persistence, Custody & Non-Critical Eviction", "[s34][ss-ep2-003][dtn]") {
    using namespace oasis::daemons::meshd;

    REQUIRE(kDefaultDtnSpoolCapBytes == 52'428'800U);

    const std::string spool_path =
        "/tmp/test_dtn_spool_" + std::to_string(static_cast<unsigned long>(::getpid())) + ".dat";
    std::error_code ec;
    std::filesystem::remove(spool_path, ec);

    uint64_t seq1 = 0ULL, seq2 = 0ULL, seq3 = 0ULL;
    {
        DtnMmapSpoolRing spool;
        REQUIRE(spool.Open(spool_path, 4096U));
        REQUIRE(spool.Push("pkt-alpha-critical", true, &seq1));
        REQUIRE(spool.Push("pkt-beta-normal", false, &seq2));
        REQUIRE(spool.Push("pkt-gamma-normal", false, &seq3));
        REQUIRE(spool.PacketCount() == 3U);
        REQUIRE_FALSE(spool.EvictionAlertTriggered());
        spool.Close();
    }

    // Re-open simulating sudden daemon restart: verify FIFO persistence & custody removal
    {
        DtnMmapSpoolRing reopened;
        REQUIRE(reopened.Open(spool_path, 4096U));
        REQUIRE(reopened.PacketCount() == 3U);
        REQUIRE(reopened.AcknowledgeCustodyReceipt(seq2));
        REQUIRE(reopened.PacketCount() == 2U);

        std::string pop1, pop2;
        uint64_t got1 = 0ULL, got2 = 0ULL;
        REQUIRE(reopened.Pop(pop1, &got1));
        REQUIRE(got1 == seq1);
        REQUIRE(pop1 == "pkt-alpha-critical");

        REQUIRE(reopened.Pop(pop2, &got2));
        REQUIRE(got2 == seq3);
        REQUIRE(pop2 == "pkt-gamma-normal");
        REQUIRE(reopened.PacketCount() == 0U);

        // Fill near capacity with one critical packet at head + many non-critical packets to test selective eviction
        REQUIRE(reopened.Push(std::string(200U, 'C'), true, &seq1));
        for (int i = 0; i < 30; ++i) {
            REQUIRE(reopened.Push("flood-" + std::to_string(i) + "-" + std::string(180U, 'N'), false, nullptr));
        }
        REQUIRE(reopened.EvictionAlertTriggered());
        REQUIRE(reopened.EvictedCount() > 0U);

        // Critical packet must still be intact at head!
        std::string survivor;
        REQUIRE(reopened.Pop(survivor, nullptr));
        REQUIRE(survivor == std::string(200U, 'C'));
        reopened.Close();
    }

    std::filesystem::remove(spool_path, ec);
}
