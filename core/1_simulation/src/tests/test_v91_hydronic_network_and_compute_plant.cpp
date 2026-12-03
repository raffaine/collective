#include <catch2/catch_test_macros.hpp>

#include <cstdint>

#include "engine/domains/hydronic_thermal_network.hpp"
#include "engine/l2_sim/sim_l2_fabric.hpp"
#include "engine/render/render_sync_and_hud_bridge.hpp"
#include "uhai/sim_l2_l3_contract.hpp"

using namespace oasis::engine::domains;
using namespace oasis::engine::l2_sim;
using namespace oasis::uhai;

TEST_CASE("V9.1 OAS9-W1-001: HydronicThermalNetwork PODs, P999>P980>CFH & TMV/Pasteurization",
          "[v9.1][oas9-w1-001][hydronics]") {
    static_assert(sizeof(ThermalSourceNode) == 56u);
    static_assert(sizeof(ThermalSinkNode) == 64u);
    static_assert(sizeof(HydronicPipeSegment) == 48u);
    static_assert(sizeof(StorageBayPlantNode) == 40u);

    HydronicThermalNetwork net{};
    net.Reset();
    REQUIRE(net.RegisterSource(0x7001ULL, ThermalSourceKind::COMPUTE_RACK, 850'000u, 425'000u, 8'200u, 460u, 340u, false));
    REQUIRE(net.RegisterSink(0x7002ULL, ThermalSinkKind::THERMAL_BUFFER_TANK, kStage1BufferHeatCapJPerK, 293'150u, kTmvMaxOutletTempMk, kDefaultBufferMaxSafeTempMk));
    REQUIRE(net.ConnectPipe(0x7003ULL, 0x7001ULL, 0x7002ULL, 2, 1, 2, 5, 1, 2, true, 9'400u, 140u));
    REQUIRE(net.RegisterStorageBay(0x7004ULL, 0ULL, 512u, 1u));
    REQUIRE(net.AttachSimL2ProbeToSource(0x7001ULL, true));
    REQUIRE(net.AttachSimL2ProbeToSink(0x7002ULL, true));
    REQUIRE(net.AttachSimL2SensorToStorageBay(0x7004ULL, true));
    REQUIRE(net.ActivePipeCount() == 1u);

    // 1. Install substrate cooling adapter (>= 8,500 bp BPHE recovery) & schedule daytime CFH batch
    REQUIRE(net.InstallSubstrateAdapter(0x7001ULL));
    REQUIRE(net.FindSource(0x7001ULL)->heat_recovery_bp >= 8'500u);
    REQUIRE(net.SetBatchRequested(0x7001ULL, true));
    net.Step(2'000u, 12u); // Daytime with acoustic L2 probe -> throttles <= 420 cB
    REQUIRE(net.FindSource(0x7001ULL)->current_acoustic_cb <= kDefaultDayAcousticCapCb);

    // 2. Night curfew (hour 23) -> Priority-980 holds <= 380 cB and <= 65,000 mW quiet floor
    net.Step(1'000u, 23u);
    REQUIRE(net.FindSource(0x7001ULL)->sim_l2_priority_tier == 980u);
    REQUIRE(net.FindSource(0x7001ULL)->current_acoustic_cb <= kDefaultCurfewAcousticCapCb);
    REQUIRE(net.FindSource(0x7001ULL)->current_power_mw <= kQuietFloorPowerMw);

    // 3. Sanctuary latch closed -> Priority-980 holds <= 300 cB
    net.SetSanctuaryLatchClosed(true);
    net.Step(1'000u, 14u);
    REQUIRE(net.FindSource(0x7001ULL)->sim_l2_priority_tier == 980u);
    REQUIRE(net.FindSource(0x7001ULL)->current_acoustic_cb <= kSanctuaryLatchAcousticCapCb);

    // 4. Thermal rise under full solar window -> pasteurization (>= 60 C for >= 60 s) + TMV <= 48 C clamp
    net.SetSanctuaryLatchClosed(false);
    net.SetSinkTempMkForTest(0x7002ULL, 334'000u);
    for (int i = 0; i < 65; ++i) {
        net.Step(1'000u, 12u);
    }
    const auto* heated_sink = net.FindSink(0x7002ULL);
    REQUIRE(heated_sink != nullptr);
    REQUIRE(heated_sink->core_temp_mk >= kPasteurizationTempMk);
    REQUIRE(heated_sink->pasteurization_certified == 1u);
    REQUIRE(heated_sink->outlet_tmv_temp_mk <= kTmvMaxOutletTempMk);

    // 5. Overtemp safety trip -> Priority-999 overrides everything
    net.SetSinkTempMkForTest(0x7002ULL, kDefaultBufferMaxSafeTempMk + 500u);
    net.Step(1'000u, 12u);
    REQUIRE(net.FindSource(0x7001ULL)->sim_l2_priority_tier == 999u);
    REQUIRE(net.FindSource(0x7001ULL)->current_power_mw == kQuietFloorPowerMw);

    // 6. Storage bay dust/bitrot accumulation + scrub + SimL2 Sync
    for (int i = 0; i < 300; ++i) {
        net.Step(1'000u, 12u);
    }
    REQUIRE(net.FindStorageBay(0x7004ULL)->needs_scrub == 1u);
    REQUIRE(net.ScrubStorageBay(0x7004ULL, 3u));
    REQUIRE(net.FindStorageBay(0x7004ULL)->needs_scrub == 0u);
    REQUIRE(net.ScrubbedStorageBayCount() == 1u);

    SimL2Fabric l2{};
    l2.Reset();
    net.SyncToSimL2(l2, 42ULL, 42'000ULL);
    REQUIRE(l2.AttachedSensorCount() == 3u);

    l2.Step(42ULL, 42'000ULL, 100u);
    REQUIRE(l2.PendingTelemetryCount() >= 3u);
    bool saw_acoustic = false;
    bool saw_thermal  = false;
    bool saw_media    = false;
    SimL2TelemetryFrame tf{};
    while (l2.PopTelemetryFrame(tf)) {
        REQUIRE(tf.quality_flag == QualityFlags::QUALITY_SIMULATED);
        if (tf.device_uid == (0x7001ULL ^ 0xA000ULL)) saw_acoustic = true;
        if (tf.device_uid == 0x7002ULL) saw_thermal = true;
        if (tf.device_uid == 0x7004ULL) {
            saw_media = true;
            REQUIRE(tf.channel_kind == static_cast<uint16_t>(SimL2ChannelKind::STORAGE_MEDIA_KB));
            REQUIRE(tf.si_reading == 512LL);
        }
    }
    REQUIRE(saw_acoustic);
    REQUIRE(saw_thermal);
    REQUIRE(saw_media);
}

TEST_CASE("V9.1 OAS9-W1-001: HYDRONIC_PIPE_SEGMENT RenderEntityGpu Sync",
          "[v9.1][oas9-w1-001][render]") {
    oasis::engine::render::WebGpuRenderer renderer{};
    renderer.ClearRenderEntities();

    HydronicThermalNetwork net{};
    net.Reset();
    REQUIRE(net.RegisterSource(0x7001ULL, ThermalSourceKind::COMPUTE_RACK));
    REQUIRE(net.RegisterSink(0x7002ULL, ThermalSinkKind::THERMAL_BUFFER_TANK));
    REQUIRE(net.ConnectPipe(0x7003ULL, 0x7001ULL, 0x7002ULL, 2, 1, 2, 6, 1, 4, true, 9'400u, 140u));

    oasis::engine::app::WorldStreamingSubsystem world{};
    world.Construct(false);
    world.Initialize();
    oasis::engine::app::ResidentAutonomySubsystem autonomy{};
    autonomy.Construct();
    autonomy.Initialize(0ULL, 1u);

    oasis::engine::app::RenderSyncAndHudBridge bridge{};
    bridge.Construct();
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    REQUIRE(bridge.Initialize(cfg));
    bridge.SyncDynamicVoxelsAndAvatarToRenderer(world, autonomy, 10ULL, 48u, &net.Pipes());

    const auto& store = bridge.Renderer()->RenderEntityStore();
    bool found_pipe = false;
    for (uint32_t i = 0u; i < store.count; ++i) {
        if (store.entities[i].kind_state.x == static_cast<uint32_t>(oasis::engine::render::RenderEntityKind::HYDRONIC_PIPE_SEGMENT)) {
            found_pipe = true;
            REQUIRE(store.entities[i].kind_state.y == 0x7003u);
            REQUIRE(store.entities[i].kind_state.z == 1u); // insulated
        }
    }
    REQUIRE(found_pipe);
}
