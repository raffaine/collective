#include <catch2/catch_test_macros.hpp>

#include <cmath>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <string>

#include "engine/app/oasis_application.hpp"
#include "shaders/raymarch_wgsl.hpp"

namespace {

std::filesystem::path LocateSimSrcRoot() {
    std::filesystem::path cur = std::filesystem::current_path();
    for (int i = 0; i < 6; ++i) {
        if (std::filesystem::exists(cur / "core/1_simulation/src/shaders/raymarch.wgsl")) {
            return cur / "core/1_simulation/src";
        }
        if (std::filesystem::exists(cur / "shaders/raymarch.wgsl")) {
            return cur;
        }
        if (!cur.has_parent_path() || cur.parent_path() == cur) {
            break;
        }
        cur = cur.parent_path();
    }
    return {};
}

std::string ReadSrcRel(const char* rel_path) {
    const auto root = LocateSimSrcRoot();
    if (root.empty()) {
        return {};
    }
    std::ifstream ifs(root / rel_path, std::ios::binary);
    if (!ifs) {
        return {};
    }
    return std::string((std::istreambuf_iterator<char>(ifs)), std::istreambuf_iterator<char>());
}

} // namespace

TEST_CASE("Game Craft Controls, Camera Resize, Walk-to-Voxel & World Ripple", "[game_craft]") {
    using namespace oasis::engine::app;

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    const auto* renderer = app.RendererForTest();
    REQUIRE(renderer != nullptr);

    app.DispatchUiCommandJsonForTest(R"({"type":"resize_viewport","width":1440,"height":900})");
    REQUIRE(renderer->ViewportWidth() == 1440u);
    REQUIRE(renderer->ViewportHeight() == 900u);

    // Out-of-bounds tiny resize is ignored safely
    app.DispatchUiCommandJsonForTest(R"({"type":"resize_viewport","width":12,"height":12})");
    REQUIRE(renderer->ViewportWidth() == 1440u);
    REQUIRE(renderer->ViewportHeight() == 900u);

    // Focus camera and project center POI into normalized viewport [0..1]
    app.DispatchUiCommandJsonForTest(R"({"type":"focus_camera","x":12,"y":1,"z":6,"radius":12,"cutaway":3})");
    app.AdvanceRendererCameraForTest(1.0f);
    float nx = -1.0f;
    float ny = -1.0f;
    REQUIRE(renderer->ProjectWorldToViewportNorm(12.5f, 1.0f, 6.5f, nx, ny));
    REQUIRE(nx >= 0.35f);
    REQUIRE(nx <= 0.65f);
    REQUIRE(ny >= 0.35f);
    REQUIRE(ny <= 0.65f);

    // Walk-to-voxel command triggers steward walk & ground ripple encoding
    const glm::vec3 start_pos = app.WorldStateForTest().StewardPos();
    app.DispatchUiCommandJsonForTest(R"({"type":"walk_to_voxel","x":10,"z":6})");
    for (int i = 0; i < 160; ++i) {
        app.StepSimulationForTest(16u);
    }
    const glm::vec3 end_pos = app.WorldStateForTest().StewardPos();
    REQUIRE(std::hypot(end_pos.x - start_pos.x, end_pos.z - start_pos.z) > 0.25f);
    REQUIRE(std::isfinite(app.WorldStateForTest().StewardYawRad()));

    // Walk ripple & diurnal flags pack without altering GPU struct sizes
    const uint32_t rip = oasis::engine::render::WebGpuRenderer::EncodeWalkRippleFlags(10.5f, 6.5f, 128u);
    REQUIRE((rip & 0xFFu) == 128u);
    REQUIRE(oasis::engine::render::WebGpuRenderer::EncodeWalkRippleFlags(10.5f, 6.5f, 0u) == 0u);
}

TEST_CASE("Day-1 Playable Loop, 3D Breaker/Heat Actions & Shader/HUD Invariants", "[game_craft]") {
    using namespace oasis::engine::app;

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // Headless CI mode suppresses automatic narrative beats while still draining runway & tracking burn
    REQUIRE(app.GameLoopState().is_headless_ci == 1u);
    const uint32_t initial_burn = app.GameLoopState().daily_burn_cents;
    REQUIRE(initial_burn > 10000u);
    for (int i = 0; i < 60; ++i) {
        app.StepSimulationForTest(1000u);
    }
    REQUIRE(app.GameLoopState().beat_intro_warmth_shown == 0u);
    REQUIRE(app.GameLoopState().beat_midday_breaker_fired == 0u);
    REQUIRE(app.GameLoopState().legacy_bank_cents < 2000000ULL);

    // Context menus on Node 0 rack, Garage Breaker Panel, and Porch Table expose playable affordances
    const std::string rack_menu  = app.BuildRightClickContextMenuJsonForTest(12, 1, 6);
    const std::string panel_menu = app.BuildRightClickContextMenuJsonForTest(9, 1, 10);
    const std::string porch_menu = app.BuildRightClickContextMenuJsonForTest(8, 1, 5);
    REQUIRE(rack_menu.find("aff.toggle_compute_heat_batch") != std::string::npos);
    REQUIRE(panel_menu.find("aff.reset_main_breaker") != std::string::npos);
    REQUIRE(panel_menu.find("aff.install_l2_ct_clamp") != std::string::npos);
    REQUIRE(porch_menu.find("aff.offer_brass_key") != std::string::npos);

    // Trigger Node 0 heat routing affordance directly via browser execute_affordance
    app.DispatchUiCommandJsonForTest(
        R"({"type":"execute_affordance","affordance_id":"aff.toggle_compute_heat_batch","entity_id":"entity.node0_server_rack","x":12,"y":1,"z":6})"
    );
    for (int i = 0; i < 120; ++i) {
        app.StepSimulationForTest(1000u);
    }
    REQUIRE(app.GameLoopState().milestone_compute_heat_done == 1u);
    REQUIRE(app.PlantStateForTest().ThermalComputePlantTelemetry().active_ci_batch_running);

    // Simulate overload surge -> breaker trip -> reset & L2 CT-clamp install cuts daily burn
    REQUIRE(app.MutableCircuitSolver().AddLoad(
        0x8209ULL, 0x8102ULL, 10'800'000LL, 13'500'000LL, 1500u, true, false, true));
    for (int i = 0; i < 20; ++i) {
        app.StepSimulationForTest(1000u);
    }
    REQUIRE(app.PlantStateForTest().AnyElectricalBreakerTripped());

    app.DispatchUiCommandJsonForTest(R"({"type":"install_l2_ct_clamp"})");
    for (int i = 0; i < 240; ++i) {
        app.StepSimulationForTest(1000u);
    }
    REQUIRE(app.GameLoopState().milestone_ct_clamp_done == 1u);
    REQUIRE(app.GameLoopState().milestone_breaker_reset_done == 1u);
    REQUIRE_FALSE(app.PlantStateForTest().AnyElectricalBreakerTripped());
    REQUIRE(app.GameLoopState().daily_burn_cents < initial_burn);
    REQUIRE(app.GameLoopState().active_chapter_idx >= 3u);

    // Bound chunk window must retain active resident terrain + homestead wall voxels and boot-core sync readiness
    const auto* renderer = app.RendererForTest();
    REQUIRE(renderer != nullptr);
    const auto* chunk_win = renderer->BoundChunkWindow();
    REQUIRE(chunk_win != nullptr);
    REQUIRE(chunk_win->Initialized());
    REQUIRE(chunk_win->ActiveCount() == oasis::kActiveSectorChunkCount);
    REQUIRE(renderer->WindowMeta().is_loaded == 1u);
    REQUIRE(renderer->WindowMeta().active_chunk_count == oasis::kActiveSectorChunkCount);
    REQUIRE(chunk_win->GetWorldVoxel(0, 0, 0).material_id != 0u);
    REQUIRE(chunk_win->GetWorldVoxel(12, 0, 6).material_id != 0u);
    REQUIRE(chunk_win->GetWorldVoxel(8, 4, 10).material_id != 0u);
    app.MutableChunkWindowForTest().MarkAllResidentDirty();
    REQUIRE(app.MutableChunkWindowForTest().ConsumeBootCoreSyncPending());
    std::array<uint32_t, 16u> boot_ranks{};
    REQUIRE(app.MutableChunkWindowForTest().CollectBootCore4x4Slots(boot_ranks.data(), 16u, false) == 16u);

    // WGSL header byte-parity and portability invariants + world_overlay.js presence
    const std::string wgsl = ReadSrcRel("shaders/raymarch.wgsl");
    REQUIRE_FALSE(wgsl.empty());
    REQUIRE(wgsl == std::string(oasis::shaders::RAYMARCH_WGSL));
    REQUIRE(wgsl.find("avatar_params.y") == std::string::npos);
    REQUIRE(wgsl.find("var lamps = array<vec3<f32>, 5>(") != std::string::npos);

    const std::string world_overlay_js = ReadSrcRel("web/js/world_overlay.js");
    REQUIRE_FALSE(world_overlay_js.empty());
    REQUIRE(world_overlay_js.find("OasisWorldOverlay") != std::string::npos);
    REQUIRE(world_overlay_js.find("focus_camera") != std::string::npos);
}

TEST_CASE("Game Craft Sub-Voxel 1440x900 Picking & Zero Wall-Crossing Physics", "[game_craft][physics]") {
    using namespace oasis::engine::app;
    using namespace oasis::engine::render;

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // Resize to 1440x900 and verify pixel-exact sub-voxel + entity capsule picking
    app.DispatchUiCommandJsonForTest(R"({"type":"resize_viewport","width":1440,"height":900})");
    app.DispatchUiCommandJsonForTest(R"({"type":"focus_camera","x":11,"y":1,"z":6,"radius":14,"cutaway":3})");
    app.SetStewardPosForTest(14, 1, 6);
    app.AdvanceRendererCameraForTest(1.0f);
    REQUIRE(app.TickFrame());

    const auto* renderer = app.RendererForTest();
    REQUIRE(renderer != nullptr);
    REQUIRE(renderer->ViewportWidth() == 1440u);
    REQUIRE(renderer->ViewportHeight() == 900u);

    auto project_px = [&](float wx, float wy, float wz, int32_t& out_x, int32_t& out_y) {
        float nx = 0.0f;
        float ny = 0.0f;
        REQUIRE(renderer->ProjectWorldToViewportNorm(wx, wy, wz, nx, ny));
        out_x = static_cast<int32_t>(std::lround(nx * 1440.0f - 0.5f));
        out_y = static_cast<int32_t>(std::lround(ny * 900.0f - 0.5f));
    };

    // 1a. Porch Welcome Table (9603)
    {
        int32_t px = 0;
        int32_t py = 0;
        project_px(8.50f, 1.38f, 5.50f, px, py);
        int32_t hit_idx = -1;
        const auto hit = app.RaycastWorldForTest(px, py, &hit_idx);
        REQUIRE(hit.hit);
        REQUIRE(hit_idx >= 0);
        REQUIRE(app.RenderEntityStore().entities[static_cast<size_t>(hit_idx)].kind_state.y == 9603u);
    }

    // 1b. Node 0 Compute Cabinet (9602)
    {
        int32_t px = 0;
        int32_t py = 0;
        project_px(12.50f, 1.48f, 6.22f, px, py);
        int32_t hit_idx = -1;
        const auto hit = app.RaycastWorldForTest(px, py, &hit_idx);
        REQUIRE(hit.hit);
        REQUIRE(hit_idx >= 0);
        REQUIRE(app.RenderEntityStore().entities[static_cast<size_t>(hit_idx)].kind_state.y == 9602u);
    }

    // 1c. Exterior Lawn tile (20, 0, 6) top face (y = 1.0)
    {
        app.DispatchUiCommandJsonForTest(R"({"type":"focus_camera","x":20,"y":1,"z":6,"radius":12,"cutaway":3})");
        app.AdvanceRendererCameraForTest(1.0f);
        REQUIRE(app.TickFrame());
        int32_t px = 0;
        int32_t py = 0;
        project_px(20.5f, 1.0f, 6.5f, px, py);
        int32_t hit_idx = -1;
        const auto hit = app.RaycastWorldForTest(px, py, &hit_idx);
        REQUIRE(hit.hit);
        REQUIRE(hit_idx == -1);
        REQUIRE(hit.vx == 20);
        REQUIRE(hit.vy == 0);
        REQUIRE(hit.vz == 6);
    }

    // 1d. Room floor (12, 0, 5) top face directly below y=2.72 ceiling hydronic pipe (pipe must NOT steal floor click)
    {
        app.DispatchUiCommandJsonForTest(R"({"type":"focus_camera","x":12,"y":1,"z":5,"radius":12,"cutaway":3})");
        app.AdvanceRendererCameraForTest(1.0f);
        REQUIRE(app.TickFrame());
        int32_t px = 0;
        int32_t py = 0;
        project_px(12.5f, 1.0f, 5.5f, px, py);
        int32_t hit_idx = -1;
        const auto hit = app.RaycastWorldForTest(px, py, &hit_idx);
        REQUIRE(hit.hit);
        if (hit_idx >= 0) {
            const auto kind = static_cast<RenderEntityKind>(
                app.RenderEntityStore().entities[static_cast<size_t>(hit_idx)].kind_state.x
            );
            REQUIRE(kind != RenderEntityKind::HYDRONIC_PIPE_SEGMENT);
        }
        REQUIRE(hit.vx == 12);
        REQUIRE(hit.vy == 0);
        REQUIRE(hit.vz == 5);
    }

    // 2. Steward walks cleanly through front door (9, 1, 6) from (12, 1, 6) to (7, 1, 6) with 0 wall crossings
    app.SetStewardPosForTest(12, 1, 6);
    app.DispatchUiCommandJsonForTest(R"({"type":"walk_to_voxel","x":7,"z":6})");
    bool visited_front_door = false;
    for (int step = 0; step < 300; ++step) {
        app.StepSimulationForTest(100u);
        const glm::vec3 sp  = app.WorldStateForTest().StewardPos();
        const int32_t   svx = static_cast<int32_t>(std::lround(sp.x));
        const int32_t   svz = static_cast<int32_t>(std::lround(sp.z));
        INFO("step=" << step << " pos=(" << sp.x << "," << sp.z << ") voxel=(" << svx << "," << svz << ")");
        REQUIRE(app.WorldStateForTest().IsTilePassableForAgent(svx, svz));
        if (svx == 9 && svz == 6) {
            visited_front_door = true;
        }
    }
    REQUIRE(visited_front_door);
    REQUIRE(static_cast<int32_t>(std::lround(app.WorldStateForTest().StewardPos().x)) == 7);
    REQUIRE(static_cast<int32_t>(std::lround(app.WorldStateForTest().StewardPos().z)) == 6);

    // 3. Targeting solid exterior wall (9, 1, 4) never walks Steward into (9, 1, 4)
    app.DispatchUiCommandJsonForTest(R"({"type":"walk_to_voxel","x":9,"z":4})");
    for (int step = 0; step < 200; ++step) {
        app.StepSimulationForTest(100u);
        const glm::vec3 sp  = app.WorldStateForTest().StewardPos();
        const int32_t   svx = static_cast<int32_t>(std::lround(sp.x));
        const int32_t   svz = static_cast<int32_t>(std::lround(sp.z));
        REQUIRE_FALSE((svx == 9 && svz == 4));
        REQUIRE(app.WorldStateForTest().IsTilePassableForAgent(svx, svz));
    }

    // 4. Multi-resident roster (Dr_Sofia, R0_GUEST, Marco) and companion Bramble roam 300 sim-s with ZERO wall crossings
    OasisApplication loop_app(cfg);
    REQUIRE(loop_app.Initialize());
    const int32_t init_dog_x = loop_app.CommunityRoster().companions[0].pos_x_mm;
    const int32_t init_dog_z = loop_app.CommunityRoster().companions[0].pos_z_mm;
    int32_t       max_dog_disp = 0;

    auto floor_div1000 = [](int32_t mm) noexcept -> int32_t {
        return (mm >= 0) ? (mm / 1000) : ((mm - 999) / 1000);
    };

    for (int step = 0; step < 640; ++step) {
        if (step == 300) {
            REQUIRE(loop_app.GrantUnconditionalHospitality(1u, 180ULL, true));
        }
        loop_app.StepSimulationForTest(500u);

        const auto& roster = loop_app.CommunityRoster();
        for (size_t ri = 0u; ri < kMaxResidentsRoster; ++ri) {
            const auto& r = roster.residents[ri];
            if (r.active == 0u) {
                continue;
            }
            const int32_t rvx = floor_div1000(r.pos_x_mm);
            const int32_t rvz = floor_div1000(r.pos_z_mm);
            INFO("resident=" << ri << " step=" << step << " mm=(" << r.pos_x_mm << "," << r.pos_z_mm << ") voxel=(" << rvx << "," << rvz << ")");
            REQUIRE(loop_app.WorldStateForTest().IsTilePassableForAgent(rvx, rvz));
        }
        for (size_t ci = 0u; ci < kMaxCompanionsRoster; ++ci) {
            const auto& c = roster.companions[ci];
            if (c.active == 0u) {
                continue;
            }
            const int32_t cvx = floor_div1000(c.pos_x_mm);
            const int32_t cvz = floor_div1000(c.pos_z_mm);
            INFO("companion=" << ci << " step=" << step << " mm=(" << c.pos_x_mm << "," << c.pos_z_mm << ") voxel=(" << cvx << "," << cvz << ")");
            REQUIRE(loop_app.WorldStateForTest().IsTilePassableForAgent(cvx, cvz));
            if (ci == 0u) {
                max_dog_disp = std::max<int32_t>(
                    max_dog_disp,
                    std::abs(c.pos_x_mm - init_dog_x) + std::abs(c.pos_z_mm - init_dog_z)
                );
            }
        }
    }
    REQUIRE(max_dog_disp > 500);
}
