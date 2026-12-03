#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <string>

#define SOVEREIGN_RUNNER_NO_MAIN 1
#include "uhai/sim_l2_l3_contract.hpp"
#include "engine/l2_sim/sim_l2_fabric.hpp"
#include "engine/world/legacy_stochastic_fog.hpp"
#include "airgap_filter.hpp"
#include "storaged_engine.hpp"
#include "execd_self_host.hpp"
#include "adversary_engine.hpp"
#include "gateway_server.hpp"
#include "sovereign_runner.cpp"

using namespace oasis::uhai;
using namespace oasis::engine::l2_sim;
using namespace oasis::engine::world;
using namespace oasis::daemons::storaged;
using namespace oasis::daemons::execd;
using namespace oasis::airgap;
using namespace oasis::gateway;

TEST_CASE("V9.1 SS9-S0-001: Simulated L2 -> External L3 -> L4 -> Airgap -> SimL2 Loop & L7 Shock",
          "[v9.1][ss9-s0-001][seam]") {
    static constexpr uint64_t kBaseMs = 1'728'750'000'000ULL;

    SimL2Fabric fabric{};
    fabric.Reset();
    REQUIRE(fabric.RegisterSensor(0x1002ULL, 101ULL, SimL2ChannelKind::POWER_CT_CLAMP_MW, 9'850'000LL));
    REQUIRE(fabric.RegisterActuator(0x1002ULL, SimL2ChannelKind::HEATER_SSR_MW, 120'000LL, true));
    REQUIRE(fabric.RegisterMeshLink(0x3001ULL, 0xCAFE1001ULL, 64u, 14u, 220u, 0u, 1u, false));

    REQUIRE(fabric.UpdateSensorReading(0x1002ULL, 9'850'000LL, 45'000'000LL));
    fabric.Step(1ULL, kBaseMs + 100ULL, 100u);

    SimL2TelemetryFrame tf{};
    REQUIRE(fabric.PopTelemetryFrame(tf));
    REQUIRE(tf.quality_flag == QualityFlags::QUALITY_SIMULATED);

    SimL2MeshFrame mf{};
    REQUIRE(fabric.PopMeshFrame(mf));
    REQUIRE(mf.quality_flag == QualityFlags::QUALITY_SIMULATED);

    DeltaCrdtLedgerEngine crdt{kBaseMs};
    LocalizedMicrogridStateTrieEngine trie{};
    SimL2ToL3IngressAdapter l3_adapter{};
    l3_adapter.Reset();

    // Non-0x01 telemetry is rejected cleanly by External L3
    SimL2TelemetryFrame forged_tf = tf;
    forged_tf.quality_flag = QualityFlags::QUALITY_HARDWARE_ROOT;
    L3ToL4LiftDigest lift{};
    REQUIRE_FALSE(l3_adapter.IngestTelemetryFrame(forged_tf, &crdt, &trie, kBaseMs + 100ULL, &lift));
    REQUIRE(l3_adapter.RejectedTelemetryFrames() == 1ULL);

    // Valid 0x01 frame updates CRDT + Trie + produces L3->L4 digest
    REQUIRE(l3_adapter.IngestTelemetryFrame(tf, &crdt, &trie, kBaseMs + 100ULL, &lift));
    REQUIRE(l3_adapter.IngestMeshFrame(mf));
    REQUIRE(l3_adapter.AcceptedTelemetryFrames() == 1ULL);
    REQUIRE(l3_adapter.AcceptedMeshFrames() == 1ULL);
    REQUIRE(lift.quality_flag == QualityFlags::QUALITY_SIMULATED);
    REQUIRE(trie.GetAssetBalanceUj(101ULL, 0x1002ULL) == 45'000'000LL);
    REQUIRE(crdt.GetCounterTotal(
        static_cast<uint32_t>((0x1002ULL & 0xffffffffULL) | 1ULL),
        static_cast<uint16_t>(StateDeltaPropertyId::EXERGY_BALANCE_UJ)
    ) == 45'000'000LL);

    // External L4 produces non-blocking orchestrated task & fail-closed downward setpoint
    SimL3ToL2ActuationSetpoint sp{};
    L4OrchestratedTaskRecord task{};
    REQUIRE(EvaluateL3LiftAndOrchestrate(lift, 77ULL, sp, task));
    REQUIRE(task.blocks_manual_3d == 0u);
    REQUIRE(sp.quality_flag == QualityFlags::QUALITY_SIMULATED);
    REQUIRE(sp.ttl_ms <= kSimL2MaxSetpointTtlMs);
    REQUIRE(sp.target_si_value == 425'000LL);
    REQUIRE(std::string(task.task_tag.data()) == "power_shed_auto");

    // External L1/L2 Physical Hardware Airgap blocks 0x01 setpoints from touching physical relays
    HardwareAirgapFilter airgap{};
    REQUIRE(EvaluateSimL3SetpointIsolation(airgap, sp) == AirgapDecision::DROPPED_SIMULATED_SECURITY_VIOLATION);
    REQUIRE(airgap.GetDroppedSimulated() == 1ULL);

    // Downward route reaches Simulated L2 actuator cleanly via External L3
    REQUIRE(l3_adapter.EnqueueDownwardSetpoint(sp));
    SimL3ToL2ActuationSetpoint popped_sp{};
    REQUIRE(l3_adapter.PopDownwardSetpoint(popped_sp));
    REQUIRE(fabric.EnqueueDownwardSetpoint(popped_sp));
    fabric.Step(2ULL, kBaseMs + 200ULL, 100u);
    const auto* act = fabric.FindActuator(0x1002ULL);
    REQUIRE(act != nullptr);
    REQUIRE(act->target_si_value == 425'000LL);
    REQUIRE(act->last_command_id == 77ULL);

    // L7 DES Fog shock impulse flows into LegacyStochasticFogEngine
    LegacyStochasticFogEngine fog{};
    fog.Initialize(42ULL);
    const auto base_hazard = fog.DomainState(LegacyFogDomain::ENERGY_GRID).effective_hazard_bp;
    const auto impulse = collective::l7::BuildDesFogShockImpulse(
        collective::l7::ThreatLevel::LEVEL_2_HOSTILE,
        collective::l7::AdversaryEventType::UTILITY_SURPRISE_RATE_ADJUSTMENT,
        1ULL,
        kBaseMs + 200ULL
    );
    REQUIRE(impulse.quality_flag == QualityFlags::QUALITY_SIMULATED);
    REQUIRE(fog.IngestDesShockImpulse(impulse));
    REQUIRE(fog.DomainState(LegacyFogDomain::ENERGY_GRID).effective_hazard_bp == base_hazard + impulse.hazard_delta_bp);
}

TEST_CASE("V9.1 L6A-S0-001: col-gatewayd Live Ontology Schema Route & Deterministic Seam Runner",
          "[v9.1][l6a-s0-001][ss9-s0-002]") {
    GatewayServer server("/oasis_v91_ontology_gw");

    HttpRequest pantry_req{};
    pantry_req.method = "GET";
    pantry_req.path   = "/api/l6/v1/ontology/schema";
    pantry_req.query  = "domain=pantry";

    const HttpResponse pantry_res = server.HandleRequest(pantry_req);
    REQUIRE(pantry_res.status_code == 200);
    REQUIRE(pantry_res.body.find("\"@context\"") != std::string::npos);
    REQUIRE(pantry_res.body.find("\"domain\": \"pantry\"") != std::string::npos);
    REQUIRE(pantry_res.body.find("\"blocksManual3d\": false") != std::string::npos);
    REQUIRE(pantry_res.body.find("\"sh:NodeShape\"") != std::string::npos);
    REQUIRE(pantry_res.body.find("\"sh:property\"") != std::string::npos);
    REQUIRE(pantry_res.body.find("\"qudt:unit\"") != std::string::npos);
    REQUIRE(pantry_res.body.find("\"l4Tasks\"") != std::string::npos);
    REQUIRE(pantry_res.body.find("\"l5Governance\"") != std::string::npos);
    REQUIRE(pantry_res.body.find("\"l3Telemetry\"") != std::string::npos);

    // Custom dynamic domain slug works with zero hardcoding
    HttpRequest custom_req = pantry_req;
    custom_req.query = "domain=hydroponics";
    const HttpResponse custom_res = server.HandleRequest(custom_req);
    REQUIRE(custom_res.status_code == 200);
    REQUIRE(custom_res.body.find("\"domain\": \"hydroponics\"") != std::string::npos);

    // Deterministic Track 0.5 Seam Runner parity
    const auto r1 = oasis::tools::runner::RunTrack05SimL2ToL7FullStackParity(1337ULL, 120U);
    const auto r2 = oasis::tools::runner::RunTrack05SimL2ToL7FullStackParity(1337ULL, 120U);
    REQUIRE(r1.determinism_ok);
    REQUIRE(r1.airgap_0x01_blocked);
    REQUIRE(r1.blocks_manual_3d_zero);
    REQUIRE(r1.l3_frames_ingested == 120ULL);
    REQUIRE(r1.l4_tasks_generated == 120ULL);
    REQUIRE(r1.l4_to_l3_setpoints == 120ULL);
    REQUIRE(r1.l3_to_sim_l2_popped == 120ULL);
    REQUIRE(r1.l7_impulses_generated == 3ULL);
    REQUIRE(r1.combined_sha256_hex == r2.combined_sha256_hex);
}
