#include <catch2/catch_test_macros.hpp>

#include <cmath>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <string>

#include "engine/app/oasis_application.hpp"
#include "shaders/raymarch_wgsl.hpp"

using namespace oasis::engine::app;
using namespace oasis::engine::render;

namespace {

[[nodiscard]] std::string ReadSrcRelativeFile(const char* rel_path) {
    const std::filesystem::path src_dir = std::filesystem::path(__FILE__).parent_path().parent_path();
    std::ifstream in(src_dir / rel_path, std::ios::binary);
    if (!in.is_open()) {
        return {};
    }
    return std::string(std::istreambuf_iterator<char>(in), std::istreambuf_iterator<char>());
}

[[nodiscard]] bool ProjectWorldPointToPixel(
    const oasis::graphics::CameraUniforms& u,
    const glm::vec3&                       world_pos,
    uint32_t                               width,
    uint32_t                               height,
    int32_t&                               out_x,
    int32_t&                               out_y
) noexcept {
    const glm::vec4 clip = (u.proj_matrix * u.view_matrix) * glm::vec4(world_pos, 1.0f);
    if (std::abs(clip.w) < 1e-5f) {
        return false;
    }
    const glm::vec3 ndc = glm::vec3(clip) / clip.w;
    out_x = static_cast<int32_t>(std::lround((ndc.x * 0.5f + 0.5f) * static_cast<float>(width) - 0.5f));
    out_y = static_cast<int32_t>(std::lround((1.0f - (ndc.y * 0.5f + 0.5f)) * static_cast<float>(height) - 0.5f));
    return out_x >= 0 && out_y >= 0 &&
           out_x < static_cast<int32_t>(width) &&
           out_y < static_cast<int32_t>(height);
}

[[nodiscard]] bool HasEntityTileBit(const RenderEntityStoreGpu& store, uint32_t entity_idx, float wx, float wz) noexcept {
    const int32_t tx = static_cast<int32_t>(std::floor((wx - static_cast<float>(store.tile_origin_x)) / static_cast<float>(store.tile_size_m)));
    const int32_t tz = static_cast<int32_t>(std::floor((wz - static_cast<float>(store.tile_origin_z)) / static_cast<float>(store.tile_size_m)));
    if (tx < 0 || tz < 0 || tx >= static_cast<int32_t>(kEntityTileGridSide) || tz >= static_cast<int32_t>(kEntityTileGridSide)) {
        return false;
    }
    const size_t base = (static_cast<size_t>(tz) * kEntityTileGridSide + static_cast<size_t>(tx)) * kEntityTileWordsPerCell;
    const uint32_t word = entity_idx >> 5u;
    const uint32_t bit  = 1u << (entity_idx & 31u);
    return (store.tile_bitmask[base + word] & bit) != 0u;
}

} // namespace

TEST_CASE("V9-CORE OAS9-C0-003: RenderEntityGpu Layout, 88KiB CPU Savings & All 14 Kinds Tile Bitmask",
          "[v9-core][oas9-c0-003][entities]") {
    static_assert(sizeof(RenderEntityGpu) == 64u);
    static_assert(alignof(RenderEntityGpu) == 16u);
    static_assert(sizeof(RenderEntityStoreGpu) == 24608u);

    constexpr size_t kOldMirrorBytes = 131104u + 16416u;
    constexpr size_t kNewCpuBytes =
        sizeof(ChunkWindowMeta) +
        sizeof(RenderEntityStoreGpu) +
        (oasis::kMaxPersistedVoxelEdits * sizeof(oasis::PersistedVoxelEdit));
    REQUIRE(kOldMirrorBytes - kNewCpuBytes == 88032u);

    WebGpuRenderer renderer{};
    REQUIRE(renderer.Initialize(1024u, 720u, true));
    renderer.ClearRenderEntities();

    // Push all 14 RenderEntityKind variants (0..13) spanning West (-120..-1), Center (4..31), and East (32..248)
    for (uint32_t k = 0u; k <= 13u; ++k) {
        RenderEntityGpu ent{};
        const float wx = -110.0f + static_cast<float>(k) * 26.0f; // spans [-110 .. +228] across 384m corridor
        const float wz = 6.0f + static_cast<float>(k % 3u) * 3.0f;
        ent.pos_yaw    = glm::vec4(wx, 0.85f, wz, 0.25f * static_cast<float>(k));
        ent.vel_anim   = glm::vec4(0.1f, 1.0f, 0.0f, 1.0f);
        ent.kind_state = glm::uvec4(k, 5000u + k, 0u, 0u);
        ent.extra_vec  = glm::vec4(0.45f, 0.85f, 0.45f, 1.0f);
        renderer.PushRenderEntity(ent);
    }

    const auto& store = renderer.RenderEntityStore();
    REQUIRE(store.count == 14u);
    for (uint32_t idx = 0u; idx < 14u; ++idx) {
        const auto& ent = store.entities[idx];
        REQUIRE(ent.kind_state.x == idx);
        REQUIRE(HasEntityTileBit(store, idx, ent.pos_yaw.x, ent.pos_yaw.z));
    }
}

TEST_CASE("V9-CORE OAS9-C0-003: Multi-Chunk Corridor Entity OBB Picking & GDD 8.1 F1-F4 Contracts",
          "[v9-core][oas9-c0-003][picking][overlays]") {
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.width       = 1024u;
    cfg.height      = 720u;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    REQUIRE(app.TickFrame());

    const auto& store = app.RenderEntityStore();
    REQUIRE(store.count >= 6u);

    int32_t west_resident_idx = -1;
    int32_t dog_idx           = -1;
    int32_t vehicle_idx       = -1;
    int32_t weir_idx          = -1;
    int32_t ferry_idx         = -1;

    for (uint32_t i = 0u; i < store.count; ++i) {
        const auto& e = store.entities[i];
        const uint32_t kind = e.kind_state.x;
        const uint32_t uid  = e.kind_state.y;
        const uint32_t flg  = e.kind_state.z;
        if (kind == static_cast<uint32_t>(RenderEntityKind::HUMAN_RESIDENT) &&
            (e.pos_yaw.x < 4.0f || (flg & 0x600u) != 0u)) {
            west_resident_idx = static_cast<int32_t>(i);
        } else if (kind == static_cast<uint32_t>(RenderEntityKind::COMPANION_DOG)) {
            dog_idx = static_cast<int32_t>(i);
        } else if (kind >= static_cast<uint32_t>(RenderEntityKind::CARGO_ETRIKE_WITH_TRAILER) &&
                   kind <= static_cast<uint32_t>(RenderEntityKind::LEGACY_DELIVERY_TRUCK) &&
                   uid != 9502u) {
            vehicle_idx = static_cast<int32_t>(i);
        } else if (kind == static_cast<uint32_t>(RenderEntityKind::CREEK_WEIR_GATE) && uid == 9501u) {
            weir_idx = static_cast<int32_t>(i);
        } else if (kind == static_cast<uint32_t>(RenderEntityKind::KNEELING_SHUTTLE_OR_FERRY) && uid == 9502u) {
            ferry_idx = static_cast<int32_t>(i);
        }
    }

    REQUIRE(west_resident_idx >= 0);
    REQUIRE(dog_idx >= 0);
    REQUIRE(vehicle_idx >= 0);
    REQUIRE(weir_idx >= 0);
    REQUIRE(ferry_idx >= 0);

    auto verify_pick = [&](int32_t expected_idx, int32_t cutaway_override = -1, float orbit_theta = 0.0f) {
        const auto& ent = store.entities[static_cast<size_t>(expected_idx)];
        app.LockCameraPoiForTest(
            static_cast<int32_t>(std::lround(ent.pos_yaw.x)),
            static_cast<int32_t>(std::lround(ent.pos_yaw.y)),
            static_cast<int32_t>(std::lround(ent.pos_yaw.z))
        );
        if (cutaway_override > 0) {
            app.SetRoofCutawayLevelForTest(cutaway_override);
        }
        if (std::abs(orbit_theta) > 1e-4f) {
            app.OrbitCameraForTest(orbit_theta, 0.45f);
        }
        int32_t mx = 512;
        int32_t my = 360;
        REQUIRE(ProjectWorldPointToPixel(
            app.RendererUniformsForTest(),
            glm::vec3(ent.pos_yaw.x, ent.pos_yaw.y, ent.pos_yaw.z),
            1024u,
            720u,
            mx,
            my
        ));
        int32_t hit_idx = -1;
        const auto hit = app.RaycastWorldForTest(mx, my, &hit_idx);
        INFO("expected_idx=" << expected_idx
             << " kind=" << ent.kind_state.x
             << " uid=" << ent.kind_state.y
             << " pos=(" << ent.pos_yaw.x << "," << ent.pos_yaw.y << "," << ent.pos_yaw.z << ")"
             << " he=(" << ent.extra_vec.x << "," << ent.extra_vec.y << "," << ent.extra_vec.z << ")"
             << " pixel=(" << mx << "," << my << ")"
             << " hit=(" << hit.hit << " @ " << hit.vx << "," << hit.vy << "," << hit.vz << " mat=" << hit.material_id << ")");
        REQUIRE(hit.hit);
        REQUIRE(hit_idx == expected_idx);
        if (std::abs(orbit_theta) > 1e-4f) {
            app.OrbitCameraForTest(-orbit_theta, -0.45f);
        }
    };

    verify_pick(west_resident_idx);
    verify_pick(dog_idx, 2, 2.35f); // Bramble rests beside couch (10,1,7): interior cutaway + NE orbit views clear floor OBB
    verify_pick(vehicle_idx);
    verify_pick(weir_idx);
    verify_pick(ferry_idx);

    // WGSL contract checks
    const std::string wgsl(oasis::shaders::RAYMARCH_WGSL);
    REQUIRE(wgsl.find("entity_store") != std::string::npos);
    REQUIRE(wgsl.find("entity_tile_active_for_pos") != std::string::npos);
    REQUIRE(wgsl.find("overlay_mode == 1u") != std::string::npos);
    REQUIRE(wgsl.find("overlay_mode == 2u") != std::string::npos);
    REQUIRE(wgsl.find("overlay_mode == 3u") != std::string::npos);
    REQUIRE(wgsl.find("overlay_mode == 4u") != std::string::npos);
    REQUIRE(wgsl.find("avatar_params.y") == std::string::npos);

    // HUD & Context Menu GDD §8.1 + Corridor Un-Hardcoding Checks
    const std::string hud_js = ReadSrcRelativeFile("web/js/hud_feel.js");
    REQUIRE_FALSE(hud_js.empty());
    REQUIRE(hud_js.find("1: '🌡️ F1 Thermal & Hydronics'") != std::string::npos);
    REQUIRE(hud_js.find("2: '⚡ F2 SOR Electrical Bus'") != std::string::npos);
    REQUIRE(hud_js.find("3: '💧 F3 Keyline Hydrology & Living Soil'") != std::string::npos);
    REQUIRE(hud_js.find("4: '🔔 F4 Acoustic Leases & Trust Rings'") != std::string::npos);

    const std::string ctx_js = ReadSrcRelativeFile("web/js/context_menu.js");
    REQUIRE_FALSE(ctx_js.empty());
    REQUIRE(ctx_js.find("coords.x >= -128") != std::string::npos);
    REQUIRE(ctx_js.find("coords.x <= 255") != std::string::npos);
    REQUIRE(ctx_js.find("coords.x >= 18") == std::string::npos);
}
