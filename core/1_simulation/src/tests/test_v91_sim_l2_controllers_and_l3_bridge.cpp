#include <catch2/catch_test_macros.hpp>

#include <cstdint>

#include "engine/app/oasis_application.hpp"
#include "engine/l2_sim/sim_l2_fabric.hpp"
#include "uhai/sim_l2_l3_contract.hpp"

using namespace oasis::engine::l2_sim;
using namespace oasis::engine::app;
using namespace oasis::uhai;

TEST_CASE("V9.1 OAS9-S0-001: SimL2 Wire ABI Layout, Local Edge Trips, Privacy Shutter & Fail-Closed TTL",
          "[v9.1][oas9-s0-001][sim-l2]") {
    static_assert(sizeof(SimL2TelemetryFrame) == 64u);
    static_assert(sizeof(SimL2MeshFrame) == 48u);
    static_assert(sizeof(SimL3ToL2ActuationSetpoint) == 48u);
    static_assert(sizeof(L3ToL4LiftDigest) == 64u);
    static_assert(sizeof(L4OrchestratedTaskRecord) == 64u);
    static_assert(sizeof(L7DesFogShockImpulse) == 40u);
    static_assert(sizeof(VirtualSensorChannel) == 40u);
    static_assert(sizeof(VirtualActuatorChannel) == 48u);
    static_assert(sizeof(SimEdgeController) == 48u);
    static_assert(sizeof(SimLocalMeshLink) == 40u);

    SimL2Fabric fabric{};
    fabric.Reset();

    REQUIRE(fabric.RegisterSensor(0x1001ULL, 0x02ULL, SimL2ChannelKind::THERMAL_PROBE_MK, 293'150LL));
    REQUIRE(fabric.RegisterSensor(0x1002ULL, 0x01ULL, SimL2ChannelKind::POWER_CT_CLAMP_MW, 425'000LL));
    REQUIRE(fabric.RegisterSensor(0x1003ULL, 0x07ULL, SimL2ChannelKind::REED_SWITCH_LATCH, 0LL));

    REQUIRE(fabric.RegisterActuator(0x2001ULL, SimL2ChannelKind::HEATER_SSR_MW, 120'000LL, true));
    REQUIRE(fabric.RegisterActuator(0x2002ULL, SimL2ChannelKind::LOTO_ESTOP_CONTACTOR, 0LL, true));

    // Local fast edge controllers (<5ms LOTO cutoff, <=50ms sanctuary latch, <=100ms CT load shed)
    REQUIRE(fabric.RegisterEdgeController(
        0x5001ULL, 0x1002ULL, 0x2001ULL,
        SimL2ControllerTripKind::BREAKER_CT_SHED,
        9'600'000LL, 425'000LL, 100u, true
    ));
    REQUIRE(fabric.RegisterEdgeController(
        0x5002ULL, 0x1001ULL, 0x2002ULL,
        SimL2ControllerTripKind::LOTO_ESTOP_CUTOFF,
        325'150LL, 0LL, 5u, true
    ));
    REQUIRE(fabric.RegisterMeshLink(0x3001ULL, 0xABCD0001ULL, 64u, 12u, 220u, 0u, 1u, false));
    REQUIRE(fabric.AttachedSensorCount() == 3u);

    // 1. Reject invalid downward setpoints (wrong quality flag, zero TTL, > 60s TTL)
    SimL3ToL2ActuationSetpoint bad_hw_sp{};
    bad_hw_sp.command_id        = 1ULL;
    bad_hw_sp.target_device_uid = 0x2001ULL;
    bad_hw_sp.target_si_value   = 850'000LL;
    bad_hw_sp.ttl_ms            = 1'000u;
    bad_hw_sp.quality_flag      = QualityFlags::QUALITY_HARDWARE_ROOT;
    REQUIRE_FALSE(fabric.EnqueueDownwardSetpoint(bad_hw_sp));

    SimL3ToL2ActuationSetpoint bad_ttl_sp = bad_hw_sp;
    bad_ttl_sp.quality_flag = QualityFlags::QUALITY_SIMULATED;
    bad_ttl_sp.ttl_ms       = kSimL2MaxSetpointTtlMs + 1u;
    REQUIRE_FALSE(fabric.EnqueueDownwardSetpoint(bad_ttl_sp));
    REQUIRE(fabric.RejectedSetpointCount() == 2ULL);

    // 2. Apply valid 0x01 downward setpoint with short TTL (400 ms) and verify fail-closed revert
    SimL3ToL2ActuationSetpoint ok_sp{};
    ok_sp.command_id        = 42ULL;
    ok_sp.target_device_uid = 0x2001ULL;
    ok_sp.target_si_value   = 850'000LL;
    ok_sp.ttl_ms            = 400u;
    ok_sp.channel_kind      = static_cast<uint16_t>(SimL2ChannelKind::HEATER_SSR_MW);
    ok_sp.priority_tier     = 950u;
    ok_sp.quality_flag      = QualityFlags::QUALITY_SIMULATED;
    REQUIRE(fabric.EnqueueDownwardSetpoint(ok_sp));

    fabric.Step(1ULL, 100ULL, 100u);
    REQUIRE(fabric.AppliedSetpointCount() == 1ULL);
    const auto* act = fabric.FindActuator(0x2001ULL);
    REQUIRE(act != nullptr);
    REQUIRE(act->target_si_value == 850'000LL);
    REQUIRE(act->remaining_ttl_ms == 400u);

    // Drain Step 1 frames
    SimL2TelemetryFrame tf{};
    uint32_t popped_count = 0u;
    while (fabric.PopTelemetryFrame(tf)) {
        REQUIRE(tf.quality_flag == QualityFlags::QUALITY_SIMULATED);
        ++popped_count;
    }
    REQUIRE(popped_count == 3u);

    SimL2MeshFrame mf{};
    REQUIRE(fabric.PopMeshFrame(mf));
    REQUIRE(mf.quality_flag == QualityFlags::QUALITY_SIMULATED);
    REQUIRE(mf.link_uid == 0x3001ULL);

    // Advance 400 ms to exhaust TTL without renewal -> actuator returns fail-closed to safe_default (120,000 mW)
    fabric.Step(2ULL, 500ULL, 400u);
    act = fabric.FindActuator(0x2001ULL);
    REQUIRE(act != nullptr);
    REQUIRE(act->remaining_ttl_ms == 0u);
    REQUIRE(act->target_si_value == 120'000LL);
    REQUIRE(fabric.ExpiredFailsafeCount() == 1ULL);
    while (fabric.PopTelemetryFrame(tf)) {}
    while (fabric.PopMeshFrame(mf)) {}

    // 3. Privacy shutter suppresses sensor emission & edge controller tripping for shuttered sensor
    REQUIRE(fabric.SetSensorPrivacyShutter(0x1003ULL, true));
    REQUIRE(fabric.UpdateSensorReading(0x1002ULL, 9'850'000LL, 45'000'000LL));
    REQUIRE(fabric.UpdateSensorReading(0x1001ULL, 326'000LL, 10'000'000LL));

    fabric.Step(3ULL, 504ULL, 4u);
    REQUIRE(fabric.ControllerTripCount() >= 2ULL);

    const auto* trip_ct = fabric.FindController(0x5001ULL);
    const auto* trip_loto = fabric.FindController(0x5002ULL);
    REQUIRE(trip_ct != nullptr);
    REQUIRE(trip_ct->tripped == 1u);
    REQUIRE(trip_loto != nullptr);
    REQUIRE(trip_loto->tripped == 1u);

    const auto* act_heater = fabric.FindActuator(0x2001ULL);
    REQUIRE(act_heater != nullptr);
    REQUIRE(act_heater->tripped_safe == 1u);
    REQUIRE(act_heater->target_si_value == 425'000LL);

    uint32_t step3_frames = 0u;
    bool saw_loto = false;
    bool saw_shed = false;
    bool saw_shuttered = false;
    while (fabric.PopTelemetryFrame(tf)) {
        ++step3_frames;
        if (tf.device_uid == 0x1003ULL) {
            saw_shuttered = true;
        }
        if (tf.device_uid == 0x1001ULL) {
            saw_loto = true;
            REQUIRE(tf.trip_kind == static_cast<uint8_t>(SimL2ControllerTripKind::LOTO_ESTOP_CUTOFF));
            REQUIRE(tf.trip_latency_ms <= 5u);
        }
        if (tf.device_uid == 0x1002ULL) {
            saw_shed = true;
            REQUIRE(tf.trip_kind == static_cast<uint8_t>(SimL2ControllerTripKind::BREAKER_CT_SHED));
            REQUIRE(tf.trip_latency_ms <= 100u);
        }
    }
    REQUIRE(step3_frames == 2u);
    REQUIRE_FALSE(saw_shuttered);
    REQUIRE(saw_loto);
    REQUIRE(saw_shed);
}

TEST_CASE("V9.1 OAS9-S0-001: OasisApplication ThermalComputePlant & SimL2 Default Telemetry Stream",
          "[v9.1][oas9-s0-001][app]") {
    static_assert(sizeof(ThermalComputePlantState) == 48u);

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 40u;

    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    app.SetScenarioZeroCiBatchActiveForTest(true);
    app.StepScenarioZeroRackForTest(1'000u);

    const auto& plant = app.ThermalComputePlantTelemetry();
    REQUIRE(plant.active_ci_batch_running);
    REQUIRE(plant.rack_power_mw == OasisApplication::kRackActiveCiPowerMw);
    REQUIRE(app.SimL2().AttachedSensorCount() >= 2u);
    REQUIRE(app.SimL2().EmittedTelemetryCount() >= 2ULL);

    SimL2TelemetryFrame frame{};
    bool popped = app.MutableSimL2().PopTelemetryFrame(frame);
    REQUIRE(popped);
    REQUIRE(frame.quality_flag == QualityFlags::QUALITY_SIMULATED);
}
