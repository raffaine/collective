#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <string>

#define SOVEREIGN_RUNNER_NO_MAIN 1
#include "airgap_filter.hpp"
#include "execd_self_host.hpp"
#include "kms_assimilation.hpp"
#include "commons_engine.hpp"
#include "gateway_server.hpp"
#include "v51_observation_ingestor.hpp"
#include "sovereign_runner.cpp"
#include "uhai/oasis_physical_observation.hpp"

using namespace oasis::stack;
using namespace oasis::uhai;

TEST_CASE("V9-CORE SS9-C0-001: 80 B Policy, 128 B Fitness, 144 B Observation & 5-Daemon Integration Hooks",
          "[v9-core][ss9-c0-001][stack]") {
    static_assert(sizeof(NodePolicyProfileV50) == 80u);
    static_assert(sizeof(NodeFitnessVectorV50) == 128u);
    static_assert(sizeof(OasisPhysicalObservationSnapshot) == 144u);

    NodePolicyProfileV50 policy{};
    policy.node_id_hash               = 0x4C4F54343032ULL;
    policy.policy_cid_prefix          = 0xABCD1234ULL;
    policy.min_food_kcal_reserve      = 1800ULL;
    policy.target_soil_moisture_bp    = 4200u;
    policy.toil_alert_threshold_ticks = 40u;

    OasisPhysicalObservationSnapshot obs{};
    obs.sim_ticks               = 120ULL;
    obs.sim_time_s              = 120ULL;
    obs.exergy_gen_uj           = 9'000'000'000'000ULL;
    obs.exergy_load_uj          = 3'000'000'000'000ULL;
    obs.water_stored_ml         = 500'000ULL;
    obs.water_consumed_ml       = 40'000ULL;
    obs.wasm_heap_bytes         = 268'435'456ULL;
    obs.food_kcal_available     = 2400u;
    obs.soil_organic_bp         = 4400u;
    obs.soil_moisture_bp        = 3100u; // triggers irrigation suggestion
    obs.min_enclosed_temp_mk    = 293'500u;
    obs.quiet_sanctuary_cb      = 220u;
    obs.manual_chore_ticks      = 60u;
    obs.free_discretionary_ticks = 140u;
    obs.tick_alloc_delta        = 0u;

    SimPhysicalObservationIngestor ingestor{};
    ActuatorCommand cmd{};
    const NodeFitnessVectorV50 fitness = ingestor.IngestObservation(obs, policy, 1u, &cmd);
    REQUIRE(fitness.sim_ticks == 120ULL);
    REQUIRE(fitness.exergy_net_surplus_uj == 6'000'000'000'000ULL);
    REQUIRE(fitness.water_margin_ml == 460'000ULL);
    REQUIRE(fitness.manual_viable == 1u);
    REQUIRE(fitness.determinism_ok == 1u);
    REQUIRE(fitness.automation_recommended == 1u);
    REQUIRE(fitness.quality_flag == oasis::uhai::QUALITY_SIMULATED);
    REQUIRE(ingestor.HistoryCount() == 1u);

    // 1. col-telemetryd: SITL command is strictly tagged 0x01 and rejected by physical airgap filter
    REQUIRE(cmd.quality_flag == oasis::uhai::QUALITY_SIMULATED);
    oasis::airgap::HardwareAirgapFilter filter{};
    REQUIRE(oasis::airgap::EvaluateSitlObservationIsolation(filter, cmd) ==
            oasis::airgap::AirgapDecision::DROPPED_SIMULATED_SECURITY_VIOLATION);

    // 2. col-execd: SITL actuator plan inherits QUALITY_SIMULATED
    const ActuatorCommand execd_cmd = oasis::daemons::execd::EvaluateSitlAutomationPlan(fitness, policy);
    REQUIRE(execd_cmd.quality_flag == oasis::uhai::QUALITY_SIMULATED);
    REQUIRE(execd_cmd.target_actuator_id == SimPhysicalObservationIngestor::kActuatorDevDripValve);

    // 3. col-kmsd: policy profile attestation returns deterministic non-zero digest
    const uint64_t att1 = collective::l5::AttestNodePolicyProfile(policy);
    const uint64_t att2 = collective::l5::AttestNodePolicyProfile(policy);
    REQUIRE(att1 != 0ULL);
    REQUIRE(att1 == att2);

    // 4. col-commonsd: std::map fitness archive stores and retrieves snapshots with 0 unordered_map
    oasis::commons::CommonsFitnessArchive archive{};
    archive.RecordFitnessSnapshot(fitness);
    REQUIRE(archive.Count() == 1u);
    NodeFitnessVectorV50 loaded{};
    REQUIRE(archive.TryGet(120ULL, loaded));
    REQUIRE(loaded.fitness_digest_u64 == fitness.fitness_digest_u64);

    // 5. col-gatewayd: integer-only fitness telemetry JSON rendering
    const std::string gw_json = oasis::gateway::RenderFitnessTelemetryJson(fitness);
    REQUIRE(gw_json.find("\"sim_ticks\":120") != std::string::npos);
    REQUIRE(gw_json.find("\"manual_viable\":true") != std::string::npos);
    REQUIRE(gw_json.find("\"quality_flag\":1") != std::string::npos);
}

TEST_CASE("V9-CORE SS9-C0-002: Mode 0 Manual Viability vs Mode 1 Toil Liberation & Repeat-Run Determinism",
          "[v9-core][ss9-c0-002][parity]") {
    const auto r1 = oasis::tools::runner::RunTrack0ManualVsAutomatedParity(1337ULL, 240U);
    const auto r2 = oasis::tools::runner::RunTrack0ManualVsAutomatedParity(1337ULL, 240U);

    REQUIRE(r1.mode0_viable);
    REQUIRE(r1.mode1_viable);
    REQUIRE(r1.toil_reduced);
    REQUIRE(r1.determinism_ok);
    REQUIRE(r1.mode1_automated.toil_liberation_bp > r1.mode0_manual.toil_liberation_bp);
    REQUIRE(r1.combined_sha256_hex == r2.combined_sha256_hex);
    REQUIRE(r1.mode0_manual.fitness_digest_u64 == r2.mode0_manual.fitness_digest_u64);
    REQUIRE(r1.mode1_automated.fitness_digest_u64 == r2.mode1_automated.fitness_digest_u64);
}
