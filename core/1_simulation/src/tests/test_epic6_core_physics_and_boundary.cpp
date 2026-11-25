#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>

#include <array>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <memory>
#include <new>
#include <sstream>
#include <string>
#include <string_view>

#if defined(__has_feature)
#if __has_feature(address_sanitizer)
#define OASIS_EPIC6_HAS_ASAN 1
#endif
#endif
#if defined(__SANITIZE_ADDRESS__) && !defined(OASIS_EPIC6_HAS_ASAN)
#define OASIS_EPIC6_HAS_ASAN 1
#endif
#ifdef OASIS_EPIC6_HAS_ASAN
#include <sanitizer/allocator_interface.h>
#endif

// Include Sprint 32 headers BEFORE oasis_application.hpp so -Wall -Wextra -Wpadded -Werror
// verifies every struct and class layout cleanly without suppression.
#include "core/chunk_manager.hpp"
#include "core/electrical_sor_solver.hpp"
#include "core/frame_budget_profiler.hpp"
#include "core/memory_partition_budget.hpp"
#include "core/stochastic_boundary.hpp"
#include "engine/render/webgpu_renderer.hpp"
#include "engine/app/oasis_application.hpp"

namespace {

using Catch::Matchers::WithinAbs;

thread_local bool   g_epic6_track_allocs = false;
thread_local size_t g_epic6_alloc_calls  = 0u;
thread_local size_t g_epic6_alloc_bytes  = 0u;

struct Epic6ScopedAllocTrap {
#ifdef OASIS_EPIC6_HAS_ASAN
    size_t start_bytes{0u};
#endif
    Epic6ScopedAllocTrap() noexcept {
        g_epic6_alloc_calls  = 0u;
        g_epic6_alloc_bytes  = 0u;
        g_epic6_track_allocs = true;
#ifdef OASIS_EPIC6_HAS_ASAN
        start_bytes = __sanitizer_get_current_allocated_bytes();
#endif
    }
    ~Epic6ScopedAllocTrap() {
        g_epic6_track_allocs = false;
    }
    [[nodiscard]] size_t AllocCalls() const noexcept {
#ifdef OASIS_EPIC6_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_bytes) ? 1u : 0u;
#else
        return g_epic6_alloc_calls;
#endif
    }
    [[nodiscard]] size_t AllocBytes() const noexcept {
#ifdef OASIS_EPIC6_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_bytes) ? (end_bytes - start_bytes) : 0u;
#else
        return g_epic6_alloc_bytes;
#endif
    }
};

[[nodiscard]] std::string ReadHudFeelJsFromRepo() {
    namespace fs = std::filesystem;
    std::array<fs::path, 1> source_relative{
        fs::path(__FILE__).parent_path().parent_path() / "web/js/hud_feel.js"
    };
    for (const fs::path& src_cand : source_relative) {
        if (fs::exists(src_cand)) {
            std::ifstream ifs(src_cand);
            std::ostringstream oss;
            oss << ifs.rdbuf();
            return oss.str();
        }
    }

    fs::path cur = fs::current_path();
    for (int depth = 0; depth < 8; ++depth) {
        const fs::path canonical = cur / "core/1_simulation/src/web/js/hud_feel.js";
        if (fs::exists(canonical)) {
            std::ifstream ifs(canonical);
            std::ostringstream oss;
            oss << ifs.rdbuf();
            return oss.str();
        }
        if (!cur.has_parent_path()) {
            break;
        }
        cur = cur.parent_path();
    }

    const fs::path src_parent_fallback = fs::current_path() / "../web/js/hud_feel.js";
    if (fs::exists(src_parent_fallback)) {
        std::ifstream ifs(src_parent_fallback);
        std::ostringstream oss;
        oss << ifs.rdbuf();
        return oss.str();
    }
    return {};
}

} // namespace

#ifndef OASIS_EPIC6_HAS_ASAN
void* operator new(std::size_t sz) {
    if (g_epic6_track_allocs) {
        ++g_epic6_alloc_calls;
        g_epic6_alloc_bytes += sz;
    }
    const std::size_t n = (sz == 0u) ? 1u : sz;
    if (void* p = std::malloc(n)) {
        return p;
    }
    throw std::bad_alloc();
}
void* operator new[](std::size_t sz) { return ::operator new(sz); }
void* operator new(std::size_t sz, const std::nothrow_t&) noexcept {
    if (g_epic6_track_allocs) {
        ++g_epic6_alloc_calls;
        g_epic6_alloc_bytes += sz;
    }
    return std::malloc((sz == 0u) ? 1u : sz);
}
void* operator new[](std::size_t sz, const std::nothrow_t&) noexcept {
    return ::operator new(sz, std::nothrow);
}
void operator delete(void* p) noexcept { std::free(p); }
void operator delete[](void* p) noexcept { std::free(p); }
void operator delete(void* p, std::size_t) noexcept { std::free(p); }
void operator delete[](void* p, std::size_t) noexcept { std::free(p); }
void* operator new(std::size_t sz, std::align_val_t al) {
    if (g_epic6_track_allocs) {
        ++g_epic6_alloc_calls;
        g_epic6_alloc_bytes += sz;
    }
    std::size_t align = std::max(static_cast<std::size_t>(al), sizeof(void*));
    void*       ptr   = nullptr;
    if (posix_memalign(&ptr, align, (sz == 0u) ? align : sz) == 0 && ptr != nullptr) {
        return ptr;
    }
    throw std::bad_alloc();
}
void* operator new[](std::size_t sz, std::align_val_t al) { return ::operator new(sz, al); }
void operator delete(void* p, std::align_val_t) noexcept { std::free(p); }
void operator delete[](void* p, std::align_val_t) noexcept { std::free(p); }
void operator delete(void* p, std::size_t, std::align_val_t) noexcept { std::free(p); }
void operator delete[](void* p, std::size_t, std::align_val_t) noexcept { std::free(p); }
#endif

// ============================================================================
// Sprint 32 ABI Invariants
// ============================================================================
static_assert(sizeof(oasis::core::profiling::FramePhaseTimingsUs) == 24u);
static_assert(alignof(oasis::core::profiling::FramePhaseTimingsUs) == 8u);
static_assert(sizeof(oasis::core::profiling::FrameBudgetMetrics) == 40u);
static_assert(alignof(oasis::core::profiling::FrameBudgetMetrics) == 8u);
static_assert(sizeof(oasis::core::electrical::ElectricalEdge) == 16u);
static_assert(sizeof(oasis::core::electrical::SorSolveResult) == 32u);
static_assert(sizeof(oasis::CoarseMacroBlock) == 32u);
static_assert(sizeof(oasis::ActiveChunkSlotMeta) == 32u);
static_assert(oasis::kActiveSectorPoolBytes == 16'777'216ULL);
static_assert(oasis::kActiveSectorPoolBytes <= oasis::core::memory::kActiveChunksBudgetBytes);
static_assert(sizeof(oasis::boundary::ParcelBoundaryStocks) == 88u);
static_assert(sizeof(oasis::boundary::BoundaryAttenuationSnapshot) == 88u);
static_assert(sizeof(oasis::engine::render::CadastralOverlaySegment) == 32u);
static_assert(sizeof(oasis::engine::app::OasisApplication) % 8u == 0u);
static_assert(alignof(oasis::engine::app::OasisApplication) == 8u);

// ============================================================================
// STORY-6.2: 7.40 ms Active Frame Budget & Peripheral Step Watchdog
// ============================================================================
TEST_CASE("STORY-6.2: Headless 1,000-Frame p99 <= 7.40ms & Watchdog Peripheral Throttling (Zero Alloc)",
          "[story-6.2][epic-6][profiler][zero-alloc]") {
    using namespace oasis::core::profiling;

    REQUIRE((kTargetPrepUs + kTargetDdaUs + kTargetPbrUs + kTargetOverlaysUs) == kTargetTotalUs);
    REQUIRE(kTargetTotalUs == 7'400u);
    REQUIRE(kHardCapUs == 10'600u);
    REQUIRE(kTargetTotalUs < kVsyncCeilingUs);

    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 2'000u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    REQUIRE(app.PeripheralStepCap() == kDefaultPeripheralStepCap);

    // 1. Capture 1,000 real headless render frames cleanly under zero heap allocations and <= 7.40 ms p99
    FrameBudgetMetrics headless_metrics{};
    size_t alloc_calls = 0u;
    size_t alloc_bytes = 0u;
    {
        Epic6ScopedAllocTrap trap;
        headless_metrics = app.ProfileHeadlessFramesForTest(1'000u);
        alloc_calls      = trap.AllocCalls();
        alloc_bytes      = trap.AllocBytes();
    }
    REQUIRE(alloc_calls == 0u);
    REQUIRE(alloc_bytes == 0u);
    REQUIRE(headless_metrics.total_frames_recorded == 1'000ULL);
    REQUIRE(headless_metrics.window_count == 1'000u);
    REQUIRE(headless_metrics.p99_us <= kTargetTotalUs);
    REQUIRE(headless_metrics.p99_us < kVsyncCeilingUs);
    REQUIRE(headless_metrics.within_target_p99);
    REQUIRE_FALSE(headless_metrics.throttle_active);
    REQUIRE(headless_metrics.recommended_peripheral_cap == kDefaultPeripheralStepCap);

    // 2. Watchdog throttling on hard-cap spikes (> 10,600 us): 192 -> 128 -> 96 without touching Steward safety
    const uint32_t baseline_hunger = app.MutableStewardDrivesForTest().hunger_bp;
    {
        Epic6ScopedAllocTrap trap;
        const FramePhaseTimingsUs s1 = app.RecordFrameBudgetSampleForTest(1'800u, 5'900u, 2'400u, 1'000u); // 11,100 us
        REQUIRE(s1.total_us == 11'100u);
        REQUIRE(app.PeripheralStepCap() == kThrottledPeripheralStepCap); // 128
        REQUIRE(app.FrameProfiler().ShouldThrottle());

        const FramePhaseTimingsUs s2 = app.RecordFrameBudgetSampleForTest(1'900u, 6'200u, 2'500u, 1'000u); // 11,600 us
        REQUIRE(s2.total_us == 11'600u);
        REQUIRE(app.PeripheralStepCap() == kCriticalPeripheralStepCap); // 96
        REQUIRE(app.FrameBudgetMetrics().throttle_active);

        for (int i = 0; i < 4; ++i) {
            app.StepSimulationForTest(200u);
        }
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }
    REQUIRE(app.MutableStewardDrivesForTest().hunger_bp <= baseline_hunger);
    REQUIRE(app.MutableStewardDrivesForTest().hunger_bp > 8'000u); // Steward homeostasis intact during peripheral throttle

    // 3. Hysteresis recovery back to 128 -> 192 once frames stabilize <= 7,400 us + sliding ring eviction
    {
        Epic6ScopedAllocTrap trap;
        for (int i = 0; i < 4; ++i) {
            (void)app.RecordFrameBudgetSampleForTest(1'100u, 3'400u, 1'700u, 500u); // 6,700 us
        }
        REQUIRE(app.PeripheralStepCap() == kThrottledPeripheralStepCap); // 128
        for (int i = 0; i < 4; ++i) {
            (void)app.RecordFrameBudgetSampleForTest(1'100u, 3'400u, 1'700u, 500u);
        }
        REQUIRE(app.PeripheralStepCap() == kDefaultPeripheralStepCap); // 192
        REQUIRE_FALSE(app.FrameProfiler().ShouldThrottle());

        // Fill > 1,000 healthy frames so the two early > 10.6 ms spikes evict out of the sliding window
        for (int i = 0; i < 1'010; ++i) {
            (void)app.RecordFrameBudgetSampleForTest(1'200u, 3'800u, 1'800u, 600u); // Exact 7,400 us target
        }
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }
    const FrameBudgetMetrics recovered = app.FrameBudgetMetrics();
    REQUIRE(recovered.window_count == 1'000u);
    REQUIRE(recovered.p99_us <= kTargetTotalUs);
    REQUIRE(recovered.within_target_p99);
    REQUIRE(recovered.hard_cap_breaches == 2u);
}

// ============================================================================
// STORY-6.5: Cadastral Dual-Viewport UX, Vector Overlay & DOM/SDL2 Isolation
// ============================================================================
TEST_CASE("STORY-6.5: Cadastral Toggle, Zero-Alloc Vector Overlay Segments & DOM Focus Isolation",
          "[story-6.5][epic-6][ux][camera]") {
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 16u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    REQUIRE(app.CameraProjectionMode() == 0u);
    REQUIRE(app.TargetCameraProjectionMode() == 0u);
    REQUIRE_FALSE(app.IsCameraTransitioning());
    REQUIRE_FALSE(app.DomInputFocused());

    // 1. Tab hotkey toggles perspective <-> cadastral isometric transition (400 ms smoothstep)
    app.HandleKeyDownForTest(SDLK_TAB);
    REQUIRE(app.TargetCameraProjectionMode() == 1u);
    REQUIRE(app.IsCameraTransitioning());
    app.AdvanceRendererCameraForTest(0.45f);
    REQUIRE_FALSE(app.IsCameraTransitioning());
    REQUIRE(app.CameraProjectionMode() == 1u);

    // 2. UI command dispatch mirrors #btn-cadastral-toggle & preserves #btn-map-toggle semantics
    app.DispatchUiCommandJsonForTest(R"({"type":"set_cadastral_mode","mode":0,"cadastral":false})");
    app.AdvanceRendererCameraForTest(0.45f);
    REQUIRE(app.CameraProjectionMode() == 0u);

    app.DispatchUiCommandJsonForTest(R"({"type":"toggle_camera_projection"})");
    app.AdvanceRendererCameraForTest(0.45f);
    REQUIRE(app.CameraProjectionMode() == 1u);

    // 3. DOM/SDL2 input focus isolation: when HUD/drawer input has focus, SDL hotkeys MUST NOT bleed
    app.DispatchUiCommandJsonForTest(R"({"type":"set_dom_input_focus","focused":true})");
    REQUIRE(app.DomInputFocused());

    const uint32_t saved_cam_mode = app.TargetCameraProjectionMode();
    const uint32_t saved_overlay  = app.OverlayMode();
    const bool     saved_paint    = app.DesignatorPaintModeActive();
    app.HandleKeyDownForTest(SDLK_TAB);
    app.HandleKeyDownForTest(SDLK_F2);
    app.HandleKeyDownForTest(SDLK_b);
    app.HandleKeyDownForTest(SDLK_w);
    REQUIRE(app.TargetCameraProjectionMode() == saved_cam_mode);
    REQUIRE(app.OverlayMode() == saved_overlay);
    REQUIRE(app.DesignatorPaintModeActive() == saved_paint);

    // Blur restores SDL shortcuts cleanly
    app.DispatchUiCommandJsonForTest(R"({"type":"set_dom_input_focus","focused":false})");
    REQUIRE_FALSE(app.DomInputFocused());
    app.HandleKeyDownForTest(SDLK_F2);
    REQUIRE(app.OverlayMode() == 2u);
    app.HandleKeyDownForTest(SDLK_TAB);
    REQUIRE(app.TargetCameraProjectionMode() == 0u);

    // 4. Zero-alloc Cadastral vector overlay primitives on live WorldGrid
    std::array<oasis::engine::render::CadastralOverlaySegment, 32u> segments{};
    uint32_t seg_count   = 0u;
    size_t   alloc_calls = 0u;
    {
        Epic6ScopedAllocTrap trap;
        seg_count   = app.BuildCadastralOverlaySegments(segments);
        alloc_calls = trap.AllocCalls();
    }
    REQUIRE(alloc_calls == 0u);
    REQUIRE(seg_count >= 6u);
    REQUIRE(segments[0].category_code == 1u); // Parcel border

    // 5. Verify hud_feel.js retains Dual-Viewport controls and wires Cadastral toggle + DOM focus guards
    const std::string hud_js = ReadHudFeelJsFromRepo();
    REQUIRE_FALSE(hud_js.empty());
    REQUIRE(hud_js.find("btn-map-toggle") != std::string::npos);
    REQUIRE(hud_js.find("btn-companion-toggle") != std::string::npos);
    REQUIRE(hud_js.find("btn-cadastral-toggle") != std::string::npos);
    REQUIRE(hud_js.find("toggles-row") != std::string::npos);
    REQUIRE(hud_js.find("set_cadastral_mode") != std::string::npos);
    REQUIRE(hud_js.find("set_dom_input_focus") != std::string::npos);
    REQUIRE(hud_js.find("focusin") != std::string::npos);
    REQUIRE(hud_js.find("focusout") != std::string::npos);
}

// ============================================================================
// STORY-3.2: SOR (omega=1.6) 120-Node 1,600:1 Solver + Cholesky Fallback
// ============================================================================
TEST_CASE("STORY-3.2: 120-Node 1,600:1 Contrast SOR Converges < 20 Iters & < 0.45ms + Cholesky Fallback",
          "[story-3.2][epic-3][electrical][zero-alloc]") {
    using namespace oasis::core::electrical;

    // 1. 120-node homestead/neighborhood network with 200 S copper vs 0.125 S battery drops (1,600:1 contrast)
    auto solver = std::make_unique<ElectricalSorSolver>();
    REQUIRE(solver->SetNodeCount(120u));

    // 30 local copper distribution feeder buses (paired via 200.0 S copper tie lines & inverter ties)
    for (uint32_t bus = 0u; bus < 30u; ++bus) {
        REQUIRE(solver->AddShuntToGround(bus, 200.0));
        REQUIRE(solver->SetInjectionCurrent(bus, 0.08));
        if ((bus % 2u) == 0u && (bus + 1u) < 30u) {
            REQUIRE(solver->AddConductanceEdge(bus, bus + 1u, 200.0));
        }
    }
    // 90 battery bank / load drops (0.125 S) -> exact 200.0 / 0.125 = 1,600:1 contrast ratio!
    for (uint32_t node = 30u; node < 120u; ++node) {
        const uint32_t feeder = (node - 30u) % 30u;
        REQUIRE(solver->AddConductanceEdge(feeder, node, 0.125));
        REQUIRE(solver->AddShuntToGround(node, 0.125));
        REQUIRE(solver->SetInjectionCurrent(node, (node % 2u == 0u) ? 0.05 : -0.025));
    }

    SorSolveResult res_120{};
    size_t         alloc_calls = 0u;
    size_t         alloc_bytes = 0u;
    {
        Epic6ScopedAllocTrap trap;
        res_120     = solver->Solve(kDefaultSorOmega, kMaxSorIterations, kDefaultTolerance, kDefaultVirtualEarthS);
        alloc_calls = trap.AllocCalls();
        alloc_bytes = trap.AllocBytes();
    }
    REQUIRE(alloc_calls == 0u);
    REQUIRE(alloc_bytes == 0u);
    REQUIRE(res_120.node_count == 120u);
    REQUIRE(res_120.converged);
    REQUIRE_FALSE(res_120.used_cholesky_fallback);
    REQUIRE_FALSE(res_120.singular_error);
    REQUIRE(res_120.iterations < 20u);
    REQUIRE(res_120.max_residual_inf < 1e-4);
    REQUIRE(res_120.solve_time_ms < 0.45);
    REQUIRE(solver->NodeVoltage(0u) > 0.0);
    REQUIRE(std::isfinite(solver->NodeVoltage(119u)));

    // 2. Pathological islanded / floating high-contrast graph forcing SOR > 50 -> exact Cholesky fallback
    REQUIRE(solver->SetNodeCount(34u));
    // Floating 200 S copper chain [0..31] grounded ONLY by g_virtual_earth = 1e-6 S (2e8:1 ill-conditioning)
    for (uint32_t i = 0u; i < 31u; ++i) {
        REQUIRE(solver->AddConductanceEdge(i, i + 1u, 200.0));
    }
    REQUIRE(solver->SetInjectionCurrent(0u, 1.0));
    REQUIRE(solver->SetInjectionCurrent(31u, -0.5));
    // Completely disconnected island nodes 32 & 33 (zero edges; det(G) > 0 strictly via virtual earth 1e-6 S)
    REQUIRE(solver->SetInjectionCurrent(32u, 2.0e-6));
    REQUIRE(solver->SetInjectionCurrent(33u, 0.0));

    SorSolveResult res_chol{};
    {
        Epic6ScopedAllocTrap trap;
        res_chol    = solver->Solve(kDefaultSorOmega, kMaxSorIterations, kDefaultTolerance, kDefaultVirtualEarthS);
        alloc_calls = trap.AllocCalls();
        alloc_bytes = trap.AllocBytes();
    }
    REQUIRE(alloc_calls == 0u);
    REQUIRE(alloc_bytes == 0u);
    REQUIRE(res_chol.used_cholesky_fallback);
    REQUIRE(res_chol.converged);
    REQUIRE_FALSE(res_chol.singular_error);
    REQUIRE(res_chol.max_residual_inf < 1e-6);
    REQUIRE(res_chol.solve_time_ms < 0.12);
    REQUIRE_THAT(solver->NodeVoltage(32u), WithinAbs(2.0, 1e-6));
    REQUIRE_THAT(solver->NodeVoltage(33u), WithinAbs(0.0, 1e-9));

    // 3. Integrated homestead microgrid evaluation inside OasisApplication (zero alloc)
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    {
        Epic6ScopedAllocTrap trap;
        const SorSolveResult micro = app.EvaluateHomesteadMicrogrid(48.0);
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(micro.converged);
        REQUIRE_FALSE(micro.used_cholesky_fallback);
        REQUIRE(micro.iterations <= kMaxSorIterations);
        REQUIRE(micro.max_residual_inf < 1e-4);
        REQUIRE(app.MutableElectricalSolverForTest().NodeVoltage(0u) > 40.0);
    }
}

// ============================================================================
// STORY-3.6: 128-Chunk Active Sector Window (16.38 MiB Pool, Zero Tick Allocs)
// ============================================================================
TEST_CASE("STORY-3.6: 128-Chunk Distance-Sorted Paging, Coarse Macro-Blocks & Zero Streaming Allocs",
          "[story-3.6][epic-3][chunks][zero-alloc]") {
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    const auto& win = app.ChunkWindow();
    REQUIRE(win.Initialized());
    REQUIRE(win.ActiveCount() == 128u);
    REQUIRE(win.PoolBytesAllocated() == oasis::kActiveSectorPoolBytes);
    REQUIRE(win.PoolBytesAllocated() <= oasis::core::memory::kActiveChunksBudgetBytes);
    REQUIRE(win.ContainsChunk(0, 0));
    REQUIRE(win.SlotMeta(0).chunk_x == 0);
    REQUIRE(win.SlotMeta(0).chunk_z == 0);

    // Distance-sorted invariant across all 128 active slots
    for (size_t i = 0u; i + 1u < win.ActiveCount(); ++i) {
        REQUIRE(win.SlotMeta(i).dist_sq <= win.SlotMeta(i + 1u).dist_sq);
    }

    // Mutate chunk (0, 0) so demotion summarizes a real dirty chunk before boundary crossing
    REQUIRE(app.MutableChunkWindowForTest().SetChunkVoxel(0, 0, 4u, 2u, 5u, oasis::Voxel{21u, 180u, 140u, 3u}));

    // Page across multiple chunk & biome boundaries inside zero-allocation trap
    size_t alloc_calls = 0u;
    size_t alloc_bytes = 0u;
    {
        Epic6ScopedAllocTrap trap;
        app.UpdateChunkWindowFocusForTest(1, 0);
        app.UpdateChunkWindowFocusForTest(5, 0);
        app.UpdateChunkWindowFocusForTest(14, 0);
        alloc_calls = trap.AllocCalls();
        alloc_bytes = trap.AllocBytes();
    }
    REQUIRE(alloc_calls == 0u);
    REQUIRE(alloc_bytes == 0u);
    REQUIRE(win.ActiveCount() == 128u);
    REQUIRE(win.PoolBytesAllocated() == oasis::kActiveSectorPoolBytes);
    REQUIRE(win.SlotMeta(0).chunk_x == 14);
    REQUIRE(win.SlotMeta(0).chunk_z == 0);
    REQUIRE(win.TotalPagesSwapped() > 0u);
    REQUIRE_FALSE(win.ContainsChunk(0, 0));

    // Verify chunk (0, 0) migrated into compressed outer CoarseMacroBlock summary
    const oasis::CoarseMacroBlock* demoted = win.FindCoarseBlock(0, 0);
    REQUIRE(demoted != nullptr);
    REQUIRE(demoted->occupied == 1u);
    REQUIRE(demoted->active_demoted == 1u);
    REQUIRE(demoted->solid_voxel_count > 1'024u);

    for (size_t i = 0u; i + 1u < win.ActiveCount(); ++i) {
        REQUIRE(win.SlotMeta(i).dist_sq <= win.SlotMeta(i + 1u).dist_sq);
    }

    // Returning to (0, 0) restores chunk cleanly from CoarseMacroBlock with 0 allocations
    {
        Epic6ScopedAllocTrap trap;
        app.UpdateChunkWindowFocusForTest(0, 0);
        alloc_calls = trap.AllocCalls();
        alloc_bytes = trap.AllocBytes();
    }
    REQUIRE(alloc_calls == 0u);
    REQUIRE(alloc_bytes == 0u);
    REQUIRE(win.ContainsChunk(0, 0));
    REQUIRE(win.SlotMeta(0).chunk_x == 0);
    REQUIRE(win.SlotMeta(0).chunk_z == 0);
    const oasis::CoarseMacroBlock* restored_coarse = win.FindCoarseBlock(0, 0);
    REQUIRE(restored_coarse != nullptr);
    REQUIRE(restored_coarse->active_demoted == 0u);
}

// ============================================================================
// STORY-4.2: Three Attenuation Pillars & Day-1 Genesis Epsilon Guard Coupling
// ============================================================================
TEST_CASE("STORY-4.2: Day-1 Zero-NaN Epsilon Guard & Live Parcel > 85% Boundary Attenuation",
          "[story-4.2][epic-4][boundary][zero-alloc]") {
    using namespace oasis::boundary;

    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // 1. Day-1 zero consumption & zero solar/rain stocks resolve cleanly without 0/0 NaNs
    BoundaryAttenuationSnapshot day1_snap{};
    size_t alloc_calls = 0u;
    size_t alloc_bytes = 0u;
    {
        Epic6ScopedAllocTrap trap;
        day1_snap   = app.EvaluateLiveBoundaryAttenuation();
        alloc_calls = trap.AllocCalls();
        alloc_bytes = trap.AllocBytes();
    }
    REQUIRE(alloc_calls == 0u);
    REQUIRE(alloc_bytes == 0u);
    REQUIRE(day1_snap.is_finite);
    REQUIRE_FALSE(std::isnan(day1_snap.energy_sustainability));
    REQUIRE_FALSE(std::isnan(day1_snap.water_sustainability));
    REQUIRE_FALSE(std::isnan(day1_snap.autarky_ratio));
    REQUIRE(day1_snap.energy_sustainability == 1.0);
    REQUIRE(day1_snap.water_sustainability == 1.0);
    REQUIRE(day1_snap.autarky_ratio == 1.0);
    REQUIRE_FALSE(day1_snap.exceeds_85_pct_attenuation);

    // 2. Couple live sovereign infrastructure (solar panels 11u, rain catchments 12u, tilled beds 19u) & mutual aid
    auto& grid = app.MutableWorldGridForTest();
    for (int32_t x = 10; x <= 14; ++x) {
        REQUIRE(grid.SetVoxel(x, 1, 14, 11u)); // Solar photovoltaic voxels
        REQUIRE(grid.SetVoxel(x, 1, 13, 12u)); // Rainwater catchment voxels
    }
    for (int32_t x = 18; x <= 23; ++x) {
        REQUIRE(grid.SetVoxel(x, 0, 5, oasis::engine::MAT_TILLED_GARDEN_SOIL));
    }
    app.SetPeerMutualAidBpForTest(10'000u);

    BoundaryAttenuationSnapshot matured_snap{};
    {
        Epic6ScopedAllocTrap trap;
        app.StepSimulationForTest(1'000u);
        matured_snap = app.LastBoundaryAttenuation();
        alloc_calls  = trap.AllocCalls();
        alloc_bytes  = trap.AllocBytes();
    }
    REQUIRE(alloc_calls == 0u);
    REQUIRE(alloc_bytes == 0u);
    REQUIRE(matured_snap.is_finite);
    REQUIRE(matured_snap.phi_infrastructure > 0.75);
    REQUIRE(matured_snap.phi_social > 2.5);
    REQUIRE(matured_snap.phi_mesh > 0.0);
    REQUIRE(matured_snap.psi > 3.5);
    REQUIRE(matured_snap.attenuation_fraction > 0.85);
    REQUIRE(matured_snap.exceeds_85_pct_attenuation);
    REQUIRE(matured_snap.lambda_attenuated >= IRREDUCIBLE_THREAT_FLOOR);
    REQUIRE(app.BoundaryInterface().lambda == matured_snap.lambda_attenuated);
}
