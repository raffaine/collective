#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <string>

#include "engine/app/oasis_application.hpp"
#include "engine/audio/somatic_audio_frame.hpp"
#include "uhai/oasis_physical_observation.hpp"

using namespace oasis::engine::app;
using namespace oasis::engine::audio;
using namespace oasis::uhai;

namespace {

[[nodiscard]] std::string ReadSrcFile(const char* rel_path) {
    const std::filesystem::path src_dir = std::filesystem::path(__FILE__).parent_path().parent_path();
    std::ifstream in(src_dir / rel_path, std::ios::binary);
    if (!in.is_open()) {
        return {};
    }
    return std::string(std::istreambuf_iterator<char>(in), std::istreambuf_iterator<char>());
}

} // namespace

TEST_CASE("V9-CORE OAS9-C0-004: 144 B Physical Observation Binary/JSON Round-Trip & Zero Somatic Bleed",
          "[v9-core][oas9-c0-004][sitl][snapshot]") {
    static_assert(sizeof(OasisPhysicalObservationSnapshot) == 144u);
    static_assert(alignof(OasisPhysicalObservationSnapshot) == 8u);
    static_assert(std::is_trivially_copyable_v<OasisPhysicalObservationSnapshot>);

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.sitl_mode   = true;
    cfg.max_ticks   = 30u;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    REQUIRE(app.RunMainLoop() == 0);

    const OasisPhysicalObservationSnapshot obs = app.CapturePhysicalObservationSnapshot();
    REQUIRE(obs.sim_ticks == 30ULL);
    REQUIRE(obs.wasm_heap_bytes == 268'435'456ULL);
    REQUIRE(obs.tick_alloc_delta == 0u);
    REQUIRE(obs.active_chunk_count == 128u);
    REQUIRE(obs.food_kcal_available >= 1800u);
    REQUIRE(obs.resident_count >= 2u);

    const auto bytes = SerializeObservationBytes(obs);
    REQUIRE(bytes.size() == 144u);
    const OasisPhysicalObservationSnapshot decoded = DeserializeObservationBytes(bytes.data(), bytes.size());
    REQUIRE(decoded.sim_ticks == obs.sim_ticks);
    REQUIRE(decoded.exergy_gen_uj == obs.exergy_gen_uj);
    REQUIRE(decoded.water_stored_ml == obs.water_stored_ml);
    REQUIRE(decoded.world_sha256_prefix == obs.world_sha256_prefix);
    REQUIRE(decoded.quiet_sanctuary_cb == obs.quiet_sanctuary_cb);
    REQUIRE(decoded.render_entity_count == obs.render_entity_count);

    const std::string json = SerializeObservationJson(obs);
    REQUIRE(json.find("\"schema\":\"oasis.physical_observation.v1\"") != std::string::npos);
    REQUIRE(json.find("\"sim_ticks\":30") != std::string::npos);
    REQUIRE(json.find("\"wasm_heap_bytes\":268435456") != std::string::npos);

    // SBR-L1B: Physical observation telemetry strictly forbids biological/somatic/mood fields
    REQUIRE(json.find("hunger_bp") == std::string::npos);
    REQUIRE(json.find("mood_bp") == std::string::npos);
    REQUIRE(json.find("heart_rate_bpm") == std::string::npos);
    REQUIRE(json.find("stress_bp") == std::string::npos);
    REQUIRE(json.find("SomaticAudio") == std::string::npos);
}

TEST_CASE("V9-CORE OAS9-C0-004: 32 B L1b Somatic Audio Frame, Latch Attenuation, 10x Warp Drain & WebAudio/HUD Contracts",
          "[v9-core][oas9-c0-004][audio]") {
    static_assert(sizeof(SomaticAudioStateFrame) == 32u);
    static_assert(alignof(SomaticAudioStateFrame) == 8u);
    static_assert(std::is_trivially_copyable_v<SomaticAudioStateFrame>);

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 40u;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    REQUIRE(app.TickFrame());

    // Clear initial edge mask
    (void)app.DrainSomaticAudioFrameForTest();
    REQUIRE(app.DoorLatchClosedForTest());

    // Open latch, step ticks, re-close latch across 10x warp without draining between intermediate steps
    app.DispatchUiCommandJsonForTest(R"({"type":"set_time_warp","multiplier":10})");
    app.SetDoorLatchClosedForTest(false);
    REQUIRE(app.TickFrame());
    REQUIRE(app.TickFrame());
    app.SetDoorLatchClosedForTest(true);
    app.MutableCommunityRosterForTest().work_bee_session_count += 1u;
    app.MutableCommunityRosterForTest().manual_montage_count += 1u;
    REQUIRE(app.TickFrame());
    REQUIRE(app.TickFrame());

    const SomaticAudioStateFrame f1 = app.DrainSomaticAudioFrameForTest();
    REQUIRE((f1.event_mask & BRASS_LATCH_CLICK) != 0u);
    REQUIRE((f1.event_mask & WORK_BEE_STRUM) != 0u);
    REQUIRE((f1.event_mask & MONTAGE_CHORD) != 0u);
    REQUIRE(f1.warp_multiplier == 10u);
    REQUIRE(f1.latch_closed == 1u);
    REQUIRE(f1.interior_cb <= 280u);
    REQUIRE(f1.peak_db_atten_cb >= 240u);

    // Rising-edge bits clear after drain
    REQUIRE(app.TickFrame());
    const SomaticAudioStateFrame f2 = app.DrainSomaticAudioFrameForTest();
    REQUIRE((f2.event_mask & BRASS_LATCH_CLICK) == 0u);
    REQUIRE((f2.event_mask & WORK_BEE_STRUM) == 0u);

    // WebAudio & HUD Clock Contracts
    const std::string audio_js = ReadSrcFile("web/js/audio.js");
    REQUIRE_FALSE(audio_js.empty());
    REQUIRE(audio_js.find("exteriorLowpass") != std::string::npos);
    REQUIRE(audio_js.find("interiorGain") != std::string::npos);
    REQUIRE(audio_js.find("setLatchClosed") != std::string::npos);
    REQUIRE(audio_js.find("applySomaticFrame") != std::string::npos);
    REQUIRE(audio_js.find("playEventBit") != std::string::npos);

    const std::string hud_js = ReadSrcFile("web/js/hud_feel.js");
    REQUIRE_FALSE(hud_js.empty());
    REQUIRE(hud_js.find("applySomaticFrame") != std::string::npos);
    REQUIRE(hud_js.find("resolvedHour") != std::string::npos);
    REQUIRE(hud_js.find("OasisAudio.setTimeWarp") != std::string::npos);
}
