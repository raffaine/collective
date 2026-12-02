#include <catch2/catch_test_macros.hpp>

#include <chrono>
#include <cstdint>
#include <string>

#include "engine/app/oasis_application.hpp"
#include "shaders/raymarch_wgsl.hpp"

using namespace oasis::engine::app;

TEST_CASE("V9-CORE OAS9-C0-002: ChunkWindowMeta, Zero-Copy 16MiB Atlas & 88KiB CPU RAM Savings",
          "[v9-core][oas9-c0-002][chunks]") {
    static_assert(sizeof(oasis::engine::render::ChunkWindowMeta) == 2112u);
    static_assert(alignof(oasis::engine::render::ChunkWindowMeta) == 16u);
    static_assert(sizeof(oasis::PersistedVoxelEdit) == 8u);
    static_assert(oasis::kChunkOriginY == -2);

    // Net CPU RAM savings: old mirrors (131,104 + 16,416 = 147,520 B) vs new CPU additions (2,112 + 24,608 + 32,768)
    constexpr size_t kOldRendererMirrorBytes = 131104u + 16416u;
    constexpr size_t kNewCpuOverheadBytes =
        sizeof(oasis::engine::render::ChunkWindowMeta) +
        24608u + // RenderEntityStoreGpu in OAS9-C0-003
        (oasis::kMaxPersistedVoxelEdits * sizeof(oasis::PersistedVoxelEdit));
    REQUIRE(kOldRendererMirrorBytes - kNewCpuOverheadBytes == 88032u);

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 10u;

    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    const auto& win = app.ChunkWindow();
    REQUIRE(win.Initialized());
    REQUIRE(win.SlabBytes() == 16777216u);
    REQUIRE(win.PoolBytesAllocated() == 16777216u);
    REQUIRE(win.SlabVoxels() != nullptr);

    // Subsoil y = -2 maps to ly = 0 (kChunkOriginY = -2), y = 0 maps to ly = 2
    REQUIRE(win.GetWorldVoxel(12, -2, 6).material_id == 64u);

    // 3-Zone Corridor verification across [-128..255]:
    // West Oak Cul-de-Sac & community transit bay (-32..-18)
    app.UpdateChunkWindowFocusForTest(-1, 0);
    REQUIRE(win.GetWorldVoxel(-1, 0, 6).material_id == 1u);   // Oak Ave asphalt road
    REQUIRE(win.GetWorldVoxel(-1, 0, 26).material_id == 2u);  // Oak Ave continuous centerline
    REQUIRE(win.GetWorldVoxel(-24, 0, 20).material_id == 3u); // West community bay apron

    // Center Lot 402 anchor
    app.UpdateChunkWindowFocusForTest(0, 0);
    REQUIRE(win.GetWorldVoxel(12, 0, 6).material_id == 4u);

    // East Agroecology, Silvopasture, Creek Weir (x=172), Ferry (x=176), & Trail Meadow (192..255)
    app.UpdateChunkWindowFocusForTest(5, 0); // covers cx in [-1..11], x in [-32..383]
    REQUIRE(win.GetWorldVoxel(171, 0, 6).material_id == 18u); // flowing creek water
    REQUIRE(win.GetWorldVoxel(176, 0, 6).material_id == 3u);  // solar ferry slipway apron
    REQUIRE(win.GetWorldVoxel(200, 0, 6).material_id == 65u); // trail corridor
}

TEST_CASE("V9-CORE OAS9-C0-002: Lossless Edit Persistence Across Page-Out/In, <= 4 Chunk Upload Budget & WGSL Uncaging",
          "[v9-core][oas9-c0-002][persistence][wgsl]") {
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // Place a player edit in chunk (0, 0) at world (14, 1, 9)
    REQUIRE(app.MutableChunkWindowForTest().SetWorldVoxel(
        14, 1, 9, oasis::Voxel{22u, 150u, 130u, 1u}, true
    ));
    REQUIRE(app.ChunkWindow().GetWorldVoxel(14, 1, 9).material_id == 22u);

    // Page chunk (0, 0) out far East (cx=14 -> min cx = 8), then back to (0, 0)
    app.UpdateChunkWindowFocusForTest(14, 0);
    REQUIRE_FALSE(app.ChunkWindow().ContainsChunk(0, 0));
    app.UpdateChunkWindowFocusForTest(0, 0);
    REQUIRE(app.ChunkWindow().ContainsChunk(0, 0));
    // Edit survives chunk eviction/reload cleanly via 32 KiB persistence ring!
    REQUIRE(app.ChunkWindow().GetWorldVoxel(14, 1, 9).material_id == 22u);

    // Steady-state streaming budget <= 4 chunks per frame & sync 4x4 on biome switch
    app.SwitchBiomeProfile(oasis::engine::BiomeProfileKind::PERMACULTURE_ECO_VILLAGE, false);
    app.MutableChunkWindowForTest().MarkAllResidentDirty();
    (void)app.ProfileHeadlessFramesForTest(1u);
    for (int f = 0; f < 4; ++f) {
        REQUIRE(app.TickFrame());
    }

    // Widened pan bounds across continuous 384 x 384 m corridor
    oasis::engine::render::WebGpuRenderer renderer{};
    REQUIRE(renderer.Initialize(1024u, 720u, true));
    renderer.PanByKey(200.0f, 180.0f);
    REQUIRE(renderer.Uniforms().camera_target.x <= 256.0f);
    renderer.BindChunkWindow(&app.MutableChunkWindowForTest());
    renderer.FlushDirtyChunksToAtlas(false);
    REQUIRE(renderer.LastUploadedChunksCount() <= oasis::kSteadyStateChunkBudget);
    REQUIRE(renderer.LastUploadUs() < 150u);

    // WGSL contract: byte-for-byte + chunk_meta + chunk_atlas + no fake silhouettes + no static fog wall + no avatar_params.y
    const std::string_view wgsl = oasis::shaders::RAYMARCH_WGSL;
    REQUIRE(wgsl.find("var<storage, read> chunk_meta : ChunkWindowMeta;") != std::string_view::npos);
    REQUIRE(wgsl.find("var<storage, read> chunk_atlas : array<u32>;") != std::string_view::npos);
    REQUIRE(wgsl.find("get_distant_neighbor_silhouette_material") == std::string_view::npos);
    REQUIRE(wgsl.find("let neighbor_fog = clamp(fog + 0.42") == std::string_view::npos);
    REQUIRE(wgsl.find("overlay_mode == 4u") != std::string_view::npos);
    REQUIRE(wgsl.find("avatar_params.y") == std::string_view::npos);
}
