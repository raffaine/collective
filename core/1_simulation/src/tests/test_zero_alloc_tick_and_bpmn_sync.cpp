#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <new>
#include <sstream>
#include <string>
#include <string_view>

#if defined(__has_feature)
#if __has_feature(address_sanitizer)
#define OASIS_TEST_HAS_ASAN 1
#endif
#endif
#if defined(__SANITIZE_ADDRESS__) && !defined(OASIS_TEST_HAS_ASAN)
#define OASIS_TEST_HAS_ASAN 1
#endif

#ifdef OASIS_TEST_HAS_ASAN
#include <sanitizer/allocator_interface.h>
#endif

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include "core/bpmn_scheduler.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif
#include "core/memory_partition_budget.hpp"
#include "engine/app/oasis_application.hpp"
#include "uhai/uhai_ring_buffer.hpp"

namespace {

thread_local bool   g_track_allocs = false;
thread_local size_t g_alloc_calls  = 0u;
thread_local size_t g_alloc_bytes  = 0u;

struct ScopedAllocTrap {
#ifdef OASIS_TEST_HAS_ASAN
    size_t start_allocated_bytes{0u};
#endif
    ScopedAllocTrap() noexcept {
        g_alloc_calls = 0u;
        g_alloc_bytes = 0u;
        g_track_allocs = true;
#ifdef OASIS_TEST_HAS_ASAN
        start_allocated_bytes = __sanitizer_get_current_allocated_bytes();
#endif
    }
    ~ScopedAllocTrap() {
        g_track_allocs = false;
    }
    [[nodiscard]] size_t RecordedAllocCalls() const noexcept {
#ifdef OASIS_TEST_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_allocated_bytes) ? 1u : 0u;
#else
        return g_alloc_calls;
#endif
    }
    [[nodiscard]] size_t RecordedAllocBytes() const noexcept {
#ifdef OASIS_TEST_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_allocated_bytes) ? (end_bytes - start_allocated_bytes) : 0u;
#else
        return g_alloc_bytes;
#endif
    }
};

} // namespace

#ifndef OASIS_TEST_HAS_ASAN
void* operator new(std::size_t sz) {
    if (g_track_allocs) {
        ++g_alloc_calls;
        g_alloc_bytes += sz;
    }
    const std::size_t n = (sz == 0u) ? 1u : sz;
    if (void* p = std::malloc(n)) {
        return p;
    }
    throw std::bad_alloc();
}

void* operator new[](std::size_t sz) {
    return ::operator new(sz);
}

void* operator new(std::size_t sz, const std::nothrow_t&) noexcept {
    if (g_track_allocs) {
        ++g_alloc_calls;
        g_alloc_bytes += sz;
    }
    const std::size_t n = (sz == 0u) ? 1u : sz;
    return std::malloc(n);
}

void* operator new[](std::size_t sz, const std::nothrow_t&) noexcept {
    return ::operator new(sz, std::nothrow);
}

void operator delete(void* p) noexcept {
    std::free(p);
}

void operator delete[](void* p) noexcept {
    std::free(p);
}

void operator delete(void* p, std::size_t) noexcept {
    std::free(p);
}

void operator delete[](void* p, std::size_t) noexcept {
    std::free(p);
}

void* operator new(std::size_t sz, std::align_val_t al) {
    if (g_track_allocs) {
        ++g_alloc_calls;
        g_alloc_bytes += sz;
    }
    std::size_t align = static_cast<std::size_t>(al);
    if (align < sizeof(void*)) {
        align = sizeof(void*);
    }
    void* ptr = nullptr;
    const std::size_t n = (sz == 0u) ? align : sz;
    if (posix_memalign(&ptr, align, n) == 0 && ptr != nullptr) {
        return ptr;
    }
    throw std::bad_alloc();
}

void* operator new[](std::size_t sz, std::align_val_t al) {
    return ::operator new(sz, al);
}

void operator delete(void* p, std::align_val_t) noexcept {
    std::free(p);
}

void operator delete[](void* p, std::align_val_t) noexcept {
    std::free(p);
}

void operator delete(void* p, std::size_t, std::align_val_t) noexcept {
    std::free(p);
}

void operator delete[](void* p, std::size_t, std::align_val_t) noexcept {
    std::free(p);
}
#endif

namespace {

[[nodiscard]] std::string ReadTrustGatesJsonFromRepo() {
    namespace fs = std::filesystem;
    fs::path cur = fs::current_path();
    for (int depth = 0; depth < 8; ++depth) {
        const fs::path candidate = cur / "core/5_governance/trust_gates.json";
        if (fs::exists(candidate)) {
            std::ifstream in(candidate);
            std::ostringstream ss;
            ss << in.rdbuf();
            return ss.str();
        }
        if (!cur.has_parent_path()) {
            break;
        }
        cur = cur.parent_path();
    }
    return {};
}

} // namespace

TEST_CASE("SPRINT-28 STORY-6.3: 256 MiB Static WASM Memory Partition Table (Zero Floats)", "[sprint-28][story-6.3][memory]") {
    using namespace oasis::core::memory;

    REQUIRE(kWasmLinearMemoryTotalBytes == 268'435'456ULL);
    REQUIRE(kWasmMemoryGrowthForbidden);
    REQUIRE(kWasmLinearMemoryTable.ValidateStrict256MibCeiling());
    REQUIRE(kWasmLinearMemoryTable.TotalBudgetBytes() == 268'435'456ULL);
    REQUIRE(kWasmLinearMemoryTable.TotalNominalCentiMib() == 25600u);

    REQUIRE(kWasmLinearMemoryTable.EntryBytes(WasmPartitionId::ACTIVE_VOXEL_CHUNKS) >= 125ULL * 131'104ULL);
    REQUIRE(kWasmLinearMemoryTable.EntryBytes(WasmPartitionId::COARSE_DDA_OCTREE) == 33'554'432ULL);
    REQUIRE(kWasmLinearMemoryTable.EntryBytes(WasmPartitionId::UHAI_IPC_RING) == 4'194'304ULL);
    REQUIRE(
        kWasmLinearMemoryTable.FitsWithinPartition(
            WasmPartitionId::UHAI_IPC_RING,
            oasis::uhai::TOTAL_SHM_SIZE + oasis::uhai::TOTAL_SPATIAL_INTENT_SHM_SIZE
        )
    );
    REQUIRE(kWasmLinearMemoryTable.EntryBytes(WasmPartitionId::HEADROOM_CUSHION) > 70'000'000ULL);
    REQUIRE(std::string_view(WasmPartitionName(WasmPartitionId::FLECS_ECS_TABLES)) == "flecs_ecs_tables");
}

TEST_CASE("SPRINT-28 STORY-6.3: Zero Steady-State Heap Allocations Across 600 Simulation Ticks", "[sprint-28][story-6.3][zero-alloc]") {
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks = 2000ULL;
    cfg.procedural_map = false;

    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // Measure 600 steady-state ticks from very first StepSimulationSubsystems call (including IDLE -> first dwell & pathfind!)
    size_t calls_600 = 0u;
    size_t bytes_600 = 0u;
    {
        ScopedAllocTrap trap;
        for (int i = 0; i < 600; ++i) {
            app.StepSimulationForTest(200u);
        }
        calls_600 = trap.RecordedAllocCalls();
        bytes_600 = trap.RecordedAllocBytes();
    }
    REQUIRE(calls_600 == 0u);
    REQUIRE(bytes_600 == 0u);

    // Measure another 120 fast-forward ticks (60,000 sim-ms per step) crossing multiple dwell transitions & station BFS reroutes
    size_t calls_dwell = 0u;
    size_t bytes_dwell = 0u;
    {
        ScopedAllocTrap trap;
        for (int i = 0; i < 120; ++i) {
            app.StepSimulationForTest(60'000u);
        }
        calls_dwell = trap.RecordedAllocCalls();
        bytes_dwell = trap.RecordedAllocBytes();
    }
    REQUIRE(calls_dwell == 0u);
    REQUIRE(bytes_dwell == 0u);

    // Warm up 1 TickFrame (in case Flecs caches query descriptors on tick 1) and verify 600 full TickFrame loops allocate 0 bytes
    REQUIRE(app.TickFrame());
    size_t calls_tickframe = 0u;
    size_t bytes_tickframe = 0u;
    {
        ScopedAllocTrap trap;
        for (int i = 0; i < 600; ++i) {
            REQUIRE(app.TickFrame());
        }
        calls_tickframe = trap.RecordedAllocCalls();
        bytes_tickframe = trap.RecordedAllocBytes();
    }
    REQUIRE(calls_tickframe == 0u);
    REQUIRE(bytes_tickframe == 0u);
}

TEST_CASE("SPRINT-28 EPIC-12: Binary 24B StateDeltaOp Sync, HLC Drift Clamp & Trust Gate Validation", "[sprint-28][epic-12][crdt][trust-gates]") {
    using namespace oasis::orchestrator;

    CollectiveNetworkState src = CreateDefaultCollectiveNetwork();
    CollectiveNetworkState dst = CreateDefaultCollectiveNetwork();
    dst.peer_nodes[0].exergy_balance_uj = 0LL;
    dst.peer_nodes[1].water_balance_ml = 0LL;
    dst.peer_nodes[2].caloric_balance_uj = 0LL;
    dst.peer_nodes[2].bounty_fulfilled = true;

    const uint64_t hlc = (1795470000000ULL << 16u) | 7ULL;
    const auto ops = EmitProxyStateDeltaOps(src, hlc);
    for (const StateDeltaOp& op : ops) {
        std::array<uint8_t, 24> wire_bytes{};
        std::memcpy(wire_bytes.data(), &op, sizeof(StateDeltaOp));
        StateDeltaOp decoded{};
        std::memcpy(&decoded, wire_bytes.data(), sizeof(StateDeltaOp));
        REQUIRE(ApplyStateDeltaOpToProxy(dst, decoded, 1795470000000ULL, 500ULL));
    }

    for (size_t i = 0u; i < 3u; ++i) {
        REQUIRE(dst.peer_nodes[i].exergy_balance_uj == src.peer_nodes[i].exergy_balance_uj);
        REQUIRE(dst.peer_nodes[i].water_balance_ml == src.peer_nodes[i].water_balance_ml);
        REQUIRE(dst.peer_nodes[i].caloric_balance_uj == src.peer_nodes[i].caloric_balance_uj);
        REQUIRE(dst.peer_nodes[i].cob_biochar_balance == src.peer_nodes[i].cob_biochar_balance);
        REQUIRE(dst.peer_nodes[i].bounty_fulfilled == src.peer_nodes[i].bounty_fulfilled);
    }

    // Signed COUNTER_ADD (+500 MJ - 200 MJ = +300 MJ)
    const int64_t initial_maya_exergy = dst.peer_nodes[0].exergy_balance_uj;
    const StateDeltaOp add_pos{
        hlc + 1ULL,
        1u,
        static_cast<uint16_t>(ProxyPropertyId::EXERGY_BALANCE_UJ),
        static_cast<uint8_t>(CrdtOpType::COUNTER_ADD),
        0u,
        EncodeSignedDeltaPayload(500'000'000LL)
    };
    const StateDeltaOp add_neg{
        hlc + 2ULL,
        1u,
        static_cast<uint16_t>(ProxyPropertyId::EXERGY_BALANCE_UJ),
        static_cast<uint8_t>(CrdtOpType::COUNTER_ADD),
        0u,
        EncodeSignedDeltaPayload(-200'000'000LL)
    };
    REQUIRE(ApplyStateDeltaOpToProxy(dst, add_pos, 1795470000000ULL, 500ULL));
    REQUIRE(ApplyStateDeltaOpToProxy(dst, add_neg, 1795470000000ULL, 500ULL));
    REQUIRE(dst.peer_nodes[0].exergy_balance_uj == initial_maya_exergy + 300'000'000LL);

    // Reject HLC drift > 500ms
    const StateDeltaOp future_drift_op{
        ((1795470000000ULL + 501ULL) << 16u),
        1u,
        static_cast<uint16_t>(ProxyPropertyId::EXERGY_BALANCE_UJ),
        static_cast<uint8_t>(CrdtOpType::COUNTER_ADD),
        0u,
        EncodeSignedDeltaPayload(1'000LL)
    };
    REQUIRE_FALSE(ApplyStateDeltaOpToProxy(dst, future_drift_op, 1795470000000ULL, 500ULL));
    REQUIRE(dst.peer_nodes[0].exergy_balance_uj == initial_maya_exergy + 300'000'000LL);

    // Verify integer W3C DID + SkillCredential gating against core/5_governance/trust_gates.json
    const std::string trust_json = ReadTrustGatesJsonFromRepo();
    REQUIRE_FALSE(trust_json.empty());

    const auto gate_maya = EvaluateTrustGateForBounty(
        trust_json, "did:mesh:node00:lot402", "did:mesh:node01:maya", "Solar_Grid_Apprentice_VC", 1u
    );
    REQUIRE(gate_maya.authorized);
    REQUIRE(gate_maya.shortest_dijkstra_milli == 1000LL);
    REQUIRE(gate_maya.max_allowed_milli == 3000LL);

    // 2-hop probationary Soren path: 1.0 + 1.85 = 2.85 (2850 milli-units <= 3000)
    const auto gate_soren = EvaluateTrustGateForBounty(
        trust_json, "did:mesh:node00:lot402", "did:mesh:node03:soren", "Sovereign_Kitchen_Steward_VC", 3u
    );
    REQUIRE(gate_soren.authorized);
    REQUIRE(gate_soren.shortest_dijkstra_milli == 2850LL);

    // Reject unknown peer / missing VC / slashed DID
    const auto gate_bad_vc = EvaluateTrustGateForBounty(
        trust_json, "did:mesh:node00:lot402", "did:mesh:node01:maya", "Unknown_VC", 1u
    );
    REQUIRE_FALSE(gate_bad_vc.authorized);

    const std::string slashed_json = R"({
      "permission_engine": { "max_allowed_graph_distance": 3.0, "slashing_threshold_edge_weight": -1.0 },
      "did_trust_graph_edges": [
        { "source_did": "did:mesh:node00:lot402", "target_did": "did:mesh:node01:maya", "weight": -1.5, "dijkstra_cost": 1.0, "status": "SLASHED" }
      ],
      "verifiable_credential_catalog": {
        "Solar_Grid_Apprentice_VC": { "required_for_tasks": [1], "holders": ["did:mesh:node00:lot402"] }
      }
    })";
    const auto gate_slashed = EvaluateTrustGateForBounty(
        slashed_json, "did:mesh:node00:lot402", "did:mesh:node01:maya", "Solar_Grid_Apprentice_VC", 1u
    );
    REQUIRE_FALSE(gate_slashed.authorized);
    REQUIRE_FALSE(gate_slashed.not_slashed);

    oasis::chill::GenesisCampStockComponent stock{};
    REQUIRE_FALSE(FulfillBpmnBountyForTask(src, 1u, stock, slashed_json, "did:mesh:node00:lot402"));
    REQUIRE(src.collective_value_tokens == 25u);
    REQUIRE(FulfillBpmnBountyForTask(src, 1u, stock, trust_json, "did:mesh:node00:lot402"));
    REQUIRE(src.collective_value_tokens == 40u);
    REQUIRE(FulfillBpmnBountyForTask(src, 2u, stock, trust_json, "did:mesh:node00:lot402"));
    REQUIRE(src.collective_value_tokens == 52u);
    REQUIRE(FulfillBpmnBountyForTask(src, 3u, stock, trust_json, "did:mesh:node00:lot402"));
    REQUIRE(src.collective_value_tokens == 72u);

    // Validate 4-day TemporalScheduleState + task_id 5 (RestIntent) + SOLO_AUTARKIC mode
    const CollectiveNetworkState solo = CreateSoloAutarkicNetwork();
    REQUIRE(solo.storage_mode == "SOLO_AUTARKIC");

    TemporalScheduleState sched = CreateDefaultTemporalSchedule();
    REQUIRE(sched.days.size() == 4u);
    REQUIRE(UpdateScheduleSlotTask(sched, 4u, 5u));
    REQUIRE(sched.days[3].task_id == 5u);
    REQUIRE(sched.days[3].required_l5_vc == "None_Inalienable_Rest_Right");
    REQUIRE(LockScheduleL5Gates(sched, 0u)); // R0 solo autarkic steward
    REQUIRE(CompleteScheduledTask(sched, 5u));
    REQUIRE(sched.days[3].completed);
}
