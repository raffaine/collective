#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <new>
#include <type_traits>

// Include Sprint 30 Track B autonomy & spatial hash headers BEFORE oasis_application.hpp
// so -Wall -Wextra -Wpadded -Werror audits every struct layout strictly without suppression.
#include "engine/ai/socratic_action_engine.hpp"
#include "engine/ai/utility_autonomy.hpp"
#include "engine/app/oasis_application.hpp"
#include "engine/ecs/affordance_system.hpp"

#if defined(__has_feature)
#if __has_feature(address_sanitizer)
#define OASIS_EPIC2_HAS_ASAN 1
#endif
#endif
#if defined(__SANITIZE_ADDRESS__) && !defined(OASIS_EPIC2_HAS_ASAN)
#define OASIS_EPIC2_HAS_ASAN 1
#endif
#ifdef OASIS_EPIC2_HAS_ASAN
#include <sanitizer/allocator_interface.h>
#endif

namespace {

template <typename T>
struct IsFixedIntOrEnum : std::bool_constant<
    (std::is_integral_v<T> || std::is_enum_v<T>) &&
    !std::is_floating_point_v<T>> {};

template <typename T>
inline constexpr bool kIsFixedIntOrEnumV = IsFixedIntOrEnum<T>::value;

thread_local bool   g_epic2_track_allocs = false;
thread_local size_t g_epic2_alloc_calls  = 0u;
thread_local size_t g_epic2_alloc_bytes  = 0u;

struct Epic2ScopedAllocTrap {
#ifdef OASIS_EPIC2_HAS_ASAN
    size_t start_bytes{0u};
#endif
    Epic2ScopedAllocTrap() noexcept {
        g_epic2_alloc_calls  = 0u;
        g_epic2_alloc_bytes  = 0u;
        g_epic2_track_allocs = true;
#ifdef OASIS_EPIC2_HAS_ASAN
        start_bytes = __sanitizer_get_current_allocated_bytes();
#endif
    }
    ~Epic2ScopedAllocTrap() {
        g_epic2_track_allocs = false;
    }
    [[nodiscard]] size_t AllocCalls() const noexcept {
#ifdef OASIS_EPIC2_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_bytes) ? 1u : 0u;
#else
        return g_epic2_alloc_calls;
#endif
    }
    [[nodiscard]] size_t AllocBytes() const noexcept {
#ifdef OASIS_EPIC2_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_bytes) ? (end_bytes - start_bytes) : 0u;
#else
        return g_epic2_alloc_bytes;
#endif
    }
};

} // namespace

#ifndef OASIS_EPIC2_HAS_ASAN
void* operator new(std::size_t sz) {
    if (g_epic2_track_allocs) {
        ++g_epic2_alloc_calls;
        g_epic2_alloc_bytes += sz;
    }
    const std::size_t n = (sz == 0u) ? 1u : sz;
    if (void* p = std::malloc(n)) {
        return p;
    }
    throw std::bad_alloc();
}
void* operator new[](std::size_t sz) { return ::operator new(sz); }
void* operator new(std::size_t sz, const std::nothrow_t&) noexcept {
    if (g_epic2_track_allocs) {
        ++g_epic2_alloc_calls;
        g_epic2_alloc_bytes += sz;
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
    if (g_epic2_track_allocs) {
        ++g_epic2_alloc_calls;
        g_epic2_alloc_bytes += sz;
    }
    std::size_t align = static_cast<std::size_t>(al);
    if (align < sizeof(void*)) {
        align = sizeof(void*);
    }
    void* ptr = nullptr;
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

using namespace oasis::engine;
using namespace oasis::engine::app;

TEST_CASE("EPIC-2 ABI Parity: Fixed-Point Pinned Structs, Zero Floats, Zero Unordered Map",
          "[epic2][abi]") {
    static_assert(sizeof(AgentDrivesComponent) == 32u && alignof(AgentDrivesComponent) == 8u);
    static_assert(sizeof(AutonomyStateComponent) == 48u && alignof(AutonomyStateComponent) == 8u);
    static_assert(sizeof(PastureHenAgent) == 96u && alignof(PastureHenAgent) == 8u);
    static_assert(sizeof(SensorAttachmentComponent) == 8u && alignof(SensorAttachmentComponent) == 8u);
    static_assert(sizeof(ai::SocraticPillarVector) == 16u);
    static_assert(sizeof(ai::SocraticPersonalityWeights) == 24u);
    static_assert(sizeof(ai::SocraticActionContext) == 48u);
    static_assert(sizeof(ai::ActionOverrideConsequence) == 32u);
    static_assert(sizeof(ai::SocraticResolutionOutcome) == 64u);
    static_assert(sizeof(ai::AgentMonotonyRing) == 72u);

    static_assert(sizeof(AffordanceSpatialTransformMm) == 24u);
    static_assert(sizeof(AffordanceDescriptor) == 80u);
    static_assert(sizeof(AffordanceCellCoord) == 16u);
    static_assert((sizeof(AffordanceSpatialHashGrid) % 8u) == 0u);
    static_assert(sizeof(AdvisoryIntentionSlot) == 184u);
    static_assert(sizeof(AdvisoryIntentionQueue) == 1512u);
    static_assert(sizeof(ModulatedUtilityEval) == 16u);
    static_assert(sizeof(HumanAutonomyMetrics) == 16u);
    static_assert(sizeof(DistanceAdaptiveLease) == 24u);
    static_assert(sizeof(BackoffCooldownEntry) == 24u);
    static_assert(sizeof(TaskProgressWatchdog) == 264u);
    static_assert(sizeof(Epic2StewardRuntimeState) == 32u);
    static_assert((sizeof(OasisApplication) % 8u) == 0u,
                  "OasisApplication must maintain 8-byte size parity for 32-bit WASM & 64-bit native");

    static_assert(kIsFixedIntOrEnumV<decltype(AffordanceDescriptor::affordance_hash)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AffordanceDescriptor::exergy_cost_uj)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AffordanceDescriptor::caloric_cost_uj)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AffordanceDescriptor::required_skill_k_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AffordanceDescriptor::focus_drain_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AffordanceDescriptor::valence_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AffordanceDescriptor::warmth_emission_mk)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AdvisoryIntentionSlot::nudge_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AdvisoryIntentionSlot::focus_restore_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AdvisoryIntentionSlot::stress_reduction_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(DistanceAdaptiveLease::initial_ttl_ticks)>);
    static_assert(kIsFixedIntOrEnumV<decltype(DistanceAdaptiveLease::remaining_ttl_ticks)>);
    static_assert(kIsFixedIntOrEnumV<decltype(TaskProgressWatchdog::stall_ticks)>);
    static_assert(kIsFixedIntOrEnumV<decltype(TaskProgressWatchdog::last_assigned_backoff_ms)>);

    REQUIRE(static_cast<uint8_t>(TaskStage::ACTION_BLOCKED) == 5u);
    REQUIRE(kUtilityHysteresisMarginBp == 2500u);
    REQUIRE(kWhimFocusRestoreBp == 2000u);
    REQUIRE(kSpatialHashCellSizeMm == 800);
    REQUIRE(kColdSeekThresholdMk == 268'150u);
}

TEST_CASE("STORY-2.2: Bounded 8-Slot AdvisoryIntentionQueue, Whim Interleaving & Socratic Nudge without Lockup",
          "[epic2][story-2.2]") {
    // 1. Fixed 8-slot capacity invariant & interleaving
    AdvisoryIntentionQueue queue{};
    REQUIRE(AdvisoryIntentionQueue::Capacity() == 8u);
    REQUIRE(queue.Empty());

    for (uint32_t i = 0u; i < 8u; ++i) {
        REQUIRE(queue.EnqueueAdvisory(
            "aff.decompress_living_room", "Advisory Chore", "entity.living_couch", 10, 1, 7, ai::kDefaultPlayerNudgeBp, 6000u
        ));
    }
    REQUIRE(queue.Full());
    REQUIRE(queue.Size() == 8u);
    REQUIRE_FALSE(queue.EnqueueAdvisory(
        "aff.eat_nourished_meal", "Overflow Chore", "entity.dining_table", 10, 1, 5
    ));
    REQUIRE(queue.Size() == 8u);
    REQUIRE(queue.dropped_overflow_count == 1u);

    // Clear and queue 2 advisory chores, then interleave a personal whim -> [chore0, whim, chore1]
    queue.Clear();
    REQUIRE(queue.EnqueueAdvisory("aff.cook_pea_soup", "Cook Pea Soup", "entity.kitchen_induction_hearth", 11, 1, 3));
    REQUIRE(queue.EnqueueAdvisory("aff.gather_soup_inputs", "Gather Soup", "entity.kitchen_sink_cabinet", 12, 1, 3));

    AgentDrivesComponent drives{};
    drives.leisure_bp       = 3200u;
    drives.introspection_bp = 3500u;
    ai::SocraticPersonalityWeights pers{};
    pers.openness_bp          = 8800u;
    pers.conscientiousness_bp = 6500u;
    pers.neuroticism_bp       = 6200u;
    ai::AgentMonotonyRing monotony{};
    const uint64_t soup_h = ai::HashAffordanceId("aff.cook_pea_soup");
    monotony.RecordAction(soup_h);
    monotony.RecordAction(soup_h);
    monotony.RecordAction(soup_h);

    uint64_t rng = 0x123456789ABCDEF0ULL;
    AdvisoryIntentionSlot whim{};
    REQUIRE(UtilityAutonomySystem::TryGenerateSpontaneousWhim(drives, pers, monotony, 4200u, 7200u, rng, whim));
    REQUIRE(whim.kind == IntentionKind::PERSONAL_WHIM);
    REQUIRE(whim.focus_restore_bp == 2000u);
    REQUIRE(queue.InterleaveWhim(whim));
    REQUIRE(queue.Size() == 3u);

    AdvisoryIntentionSlot out0{}, out1{}, out2{};
    REQUIRE(queue.PopFront(out0));
    REQUIRE(queue.PopFront(out1));
    REQUIRE(queue.PopFront(out2));
    REQUIRE(out0.kind == IntentionKind::PLAYER_ADVISORY);
    REQUIRE(out1.kind == IntentionKind::PERSONAL_WHIM);
    REQUIRE(out2.kind == IntentionKind::PLAYER_ADVISORY);

    // 2. Burnout + monotony nudge refusal MUST NOT set player_task_locked = true
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 4000ULL;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    app.SetWhimGenerationEnabledForTest(false);
    app.SetStewardStressBpForTest(9500u);
    app.MutableStewardDrivesForTest().energy_bp  = 800u;
    app.MutableStewardDrivesForTest().leisure_bp = 1000u;

    // Queue strenuous woodwork chore while burned out -> EvaluatePlayerNudge hesitates/refuses lock
    REQUIRE(app.EnqueuePlayerAdvisoryChore(
        "aff.fulfill_l7_woodwork", "Mill Woodwork", "entity.garage_workbench", 9, 1, 13
    ));
    bool observed_non_locked = false;
    for (int i = 0; i < 6; ++i) {
        if (!app.DispatchNextAdvisoryOrWhimIfIdle()) {
            REQUIRE_FALSE(app.IsPlayerTaskLocked());
            observed_non_locked = true;
        }
    }
    REQUIRE((observed_non_locked || !app.IsPlayerTaskLocked()));

    // 3. Restorative Personal Whim execution awards +2,000 bp Focus (clamped <= 10,000) & drains Stress
    OasisApplication whim_app(cfg);
    REQUIRE(whim_app.Initialize());
    whim_app.SetWhimGenerationEnabledForTest(false);
    whim_app.SetStewardFocusBpForTest(5500u);
    whim_app.SetStewardStressBpForTest(4800u);

    AdvisoryIntentionSlot living_whim{};
    living_whim.kind                = IntentionKind::PERSONAL_WHIM;
    living_whim.affordance_hash     = ai::HashAffordanceId("aff.decompress_living_room");
    living_whim.target_x            = 10;
    living_whim.target_y            = 1;
    living_whim.target_z            = 7;
    living_whim.nudge_bp            = 0u;
    living_whim.focus_restore_bp    = 2000u;
    living_whim.stress_reduction_bp = 1200u;
    living_whim.whim_activity       = AutonomousActivity::HUMAN_GAMING_MEDIA;
    CopyAsciiBounded(living_whim.affordance_id, sizeof(living_whim.affordance_id), "aff.decompress_living_room");
    CopyAsciiBounded(living_whim.target_entity_id, sizeof(living_whim.target_entity_id), "entity.living_couch");
    CopyAsciiBounded(living_whim.label, sizeof(living_whim.label), "Whim: Acoustic Vinyl");
    REQUIRE(whim_app.MutableAdvisoryQueueForTest().InterleaveWhim(living_whim));

    // Step until the whim is picked up and completed with ZERO heap allocations!
    {
        Epic2ScopedAllocTrap trap;
        for (int step = 0; step < 300; ++step) {
            whim_app.StepSimulationForTest(10'000u);
        }
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }
    REQUIRE(whim_app.StewardFocusBp() == 7500u); // 5500 + 2000
    REQUIRE(whim_app.StewardStressBp() < 4800u); // Drained by whim stress reduction + restorative completion
    REQUIRE(whim_app.StewardAdvisoryQueue().whims_completed == 1u);

    // Clamping check at 9,000 -> +2,000 => 10,000 bp max
    uint32_t focus_near_cap = 9000u;
    uint32_t stress_small   = 500u;
    UtilityAutonomySystem::ApplyWhimCompletionEffects(focus_near_cap, stress_small, nullptr, living_whim);
    REQUIRE(focus_near_cap == 10'000u);
    REQUIRE(stress_small == 0u);
}

TEST_CASE("STORY-2.3: 8x8x8 dm AffordanceSpatialHashGrid & Cold (-5 C) Warmth Seeking (Zero Allocs)",
          "[epic2][story-2.3]") {
    AffordanceSpatialHashGrid grid{};

    AffordanceDescriptor in_cell{};
    in_cell.affordance_hash         = ai::HashAffordanceId("aff.cell0_probe");
    in_cell.entity_uid              = 101ULL;
    in_cell.transform               = AffordanceSpatialTransformMm{799, 799, 799, 1, 1, 1};
    in_cell.required_skill_k_bp     = 1500u;
    in_cell.focus_drain_bp          = 250u;
    in_cell.valence_bp              = 400;
    in_cell.category_mask           = AffordanceCategoryMask::AGRARIAN;
    REQUIRE(grid.InsertOrUpdate(in_cell));

    AffordanceDescriptor neighbor_cell{};
    neighbor_cell.affordance_hash = ai::HashAffordanceId("aff.cell1_heater");
    neighbor_cell.entity_uid      = 202ULL;
    neighbor_cell.transform       = AffordanceSpatialTransformMm{800, 0, 0, 1, 1, 0};
    neighbor_cell.warmth_emission_mk = 318'150u;
    neighbor_cell.category_mask   = AffordanceCategoryMask::THERMAL_WARMTH;
    REQUIRE(grid.InsertOrUpdate(neighbor_cell));

    AffordanceDescriptor neg_cell{};
    neg_cell.affordance_hash      = ai::HashAffordanceId("aff.neg_cell");
    neg_cell.entity_uid           = 303ULL;
    neg_cell.transform            = AffordanceSpatialTransformMm{-1, -1, -1, 0, 1, 0};
    neg_cell.category_mask        = AffordanceCategoryMask::RESTORATIVE;
    REQUIRE(grid.InsertOrUpdate(neg_cell));

    std::array<AffordanceDescriptor, 8> buf{};
    // Cell (0,0,0) contains [0..799] -> 799 hits, 800 and -1 excluded
    const size_t n0 = grid.QueryExactCell(400, 400, 400, buf);
    REQUIRE(n0 == 1u);
    REQUIRE(buf[0].entity_uid == 101ULL);

    // Cell (-1,-1,-1) captures negative coords [-800..-1] distinctly from (0,0,0)
    const size_t nneg = grid.QueryExactCell(-400, -1, -799, buf);
    REQUIRE(nneg == 1u);
    REQUIRE(buf[0].entity_uid == 303ULL);

    // 1-cell radius from (400,400,400) spans [-1..+1] cells -> finds all 3 descriptors
    const size_t nrad = grid.QueryRadiusCells(400, 400, 400, 1, buf);
    REQUIRE(nrad == 3u);

    // Thermal warmth trigger threshold vs warm Lot 402 defaults
    REQUIRE_FALSE(AffordanceSpatialHashGrid::IsColdThermalEmergency(293'150u)); // +20 C warm
    REQUIRE_FALSE(AffordanceSpatialHashGrid::IsColdThermalEmergency(268'151u));
    REQUIRE(AffordanceSpatialHashGrid::IsColdThermalEmergency(268'150u));       // -5 C cold snap

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 2000ULL;
    OasisApplication warm_app(cfg);
    REQUIRE(warm_app.Initialize());
    REQUIRE(warm_app.CurrentAmbientTempMilliKelvin() >= 285'150u);
    warm_app.StepSimulationForTest(1000u);
    REQUIRE_FALSE(warm_app.ColdWarmthSeekTriggered());

    // Simulate -5.0 C cold snap and verify zero-alloc pathfinding toward nearest thermal emitter (hearth / heater)
    OasisApplication cold_app(cfg);
    REQUIRE(cold_app.Initialize());
    cold_app.SetWhimGenerationEnabledForTest(false);
    // Register custom high-output rocket mass heater closer to living room / hall or verify hearth lookup
    REQUIRE(cold_app.RegisterSpatialThermalEmitter(
        9001ULL, 12'000, 1'000, 4'000, 12, 1, 5, 323'150u
    ));
    cold_app.SetAmbientTempOverrideMkForTest(268'150u); // -5.0 C
    const glm::vec3 start_pos = cold_app.StewardPos();

    {
        Epic2ScopedAllocTrap trap;
        for (int i = 0; i < 12; ++i) {
            cold_app.StepSimulationForTest(200u);
        }
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }

    REQUIRE(cold_app.ColdWarmthSeekTriggered());
    REQUIRE_FALSE(cold_app.AutonomyWalkPath().empty());
    // Position shifted cleanly toward the warm thermal station
    const float moved_dist =
        std::abs(cold_app.StewardPos().x - start_pos.x) +
        std::abs(cold_app.StewardPos().z - start_pos.z);
    REQUIRE(moved_dist > 0.1f);
}

TEST_CASE("STORY-2.5: 25% Utility Hysteresis, Atomic Stages, DistanceAdaptiveLease & 30-Tick Watchdog Backoff",
          "[epic2][story-2.5]") {
    // 1. 25% (2,500 bp) utility hysteresis in UtilityAutonomySystem::StepHumanAutonomy()
    ContentRegistry reg{};
    reg.BootstrapCoreCatalog();

    AgentDrivesComponent drives{};
    drives.hunger_bp        = 9000u;
    drives.hydration_bp     = 9000u;
    drives.energy_bp        = 9000u;
    drives.leisure_bp       = 5000u; // raw leisure utility = 5000 bp
    drives.social_bp        = 8000u;
    drives.introspection_bp = 8000u;

    AutonomyStateComponent state{};
    state.current_activity = AutonomousActivity::HUMAN_READING;
    state.dwell_timer.Start(60'000u, 0u); // min_dwell = 0 -> interruptible for non-emergency hysteresis test
    state.transition_count = 1u;

    ai::AgentMonotonyRing monotony{};
    ai::SocraticPersonalityWeights pers{};
    HumanAutonomyMetrics metrics{};

    // Social drops to 3800 bp -> raw need = 6200 vs ~5000 (~1,200 bp edge < 2,500 bp hysteresis) -> MUST NOT SWITCH
    drives.social_bp = 3800u;
    const AutonomousActivity held = UtilityAutonomySystem::StepHumanAutonomy(
        drives, state, 1000u, &reg, nullptr, &monotony, &pers, nullptr, 293'150u, &metrics
    );
    REQUIRE(held == AutonomousActivity::HUMAN_READING);
    REQUIRE(state.transition_count == 1u);
    REQUIRE(metrics.hysteresis_blocked_count == 1u);

    // Social drops to 1600 bp (above 1400 bp emergency!) -> raw need = 8400 -> lead >= 2,500 bp -> SWITCHES!
    drives.social_bp = 1600u;
    const AutonomousActivity switched = UtilityAutonomySystem::StepHumanAutonomy(
        drives, state, 1000u, &reg, nullptr, &monotony, &pers, nullptr, 293'150u, &metrics
    );
    REQUIRE(switched == AutonomousActivity::HUMAN_SOCIAL_CHAT);
    REQUIRE(state.transition_count == 2u);
    REQUIRE(metrics.hysteresis_allowed_count == 1u);

    // Monotony penalty lowers current activity's P_act_bp modulation in EvaluateModulatedActivityUtility()
    const uint64_t chat_h = ai::HashAffordanceId("auto.human_social_chat");
    const ModulatedUtilityEval clean_eval = UtilityAutonomySystem::EvaluateModulatedActivityUtility(
        drives, AutonomousActivity::HUMAN_SOCIAL_CHAT, monotony, pers, 0xABCDEFULL, 293'150u
    );
    monotony.RecordAction(chat_h);
    monotony.RecordAction(chat_h);
    monotony.RecordAction(chat_h);
    monotony.RecordAction(chat_h);
    const ModulatedUtilityEval stale_eval = UtilityAutonomySystem::EvaluateModulatedActivityUtility(
        drives, AutonomousActivity::HUMAN_SOCIAL_CHAT, monotony, pers, 0xABCDEFULL, 293'150u
    );
    REQUIRE(stale_eval.monotony_penalty_bp >= 4000u);
    REQUIRE(stale_eval.socratic_act_prob_bp < clean_eval.socratic_act_prob_bp);
    REQUIRE(stale_eval.modulated_utility_bp < clean_eval.modulated_utility_bp);

    // 2. DistanceAdaptiveLease integer formula & 15-tick movement heartbeat renewal
    REQUIRE(DistanceAdaptiveLease::ComputeInitialTtlTicks(0u) == 60u);
    REQUIRE(DistanceAdaptiveLease::ComputeInitialTtlTicks(40u) == 60u);
    REQUIRE(DistanceAdaptiveLease::ComputeInitialTtlTicks(41u) == 62u);
    REQUIRE(DistanceAdaptiveLease::ComputeInitialTtlTicks(100u) == 150u);

    DistanceAdaptiveLease lease{};
    lease.StartForDistance(40u); // 60 ticks TTL, 15-tick heartbeat
    for (int t = 0; t < 15; ++t) {
        REQUIRE(lease.StepTick(true, 50u)); // remaining = 50 -> renewed TTL >= 75
    }
    REQUIRE(lease.renewal_count == 1u);
    REQUIRE(lease.remaining_ttl_ticks >= 75u);

    // Without movement, no renewal occurs and lease expires cleanly at 0
    uint32_t expiry_steps = 0u;
    while (lease.StepTick(false, 50u) && expiry_steps < 200u) {
        ++expiry_steps;
    }
    REQUIRE(lease.expired == 1u);
    REQUIRE(lease.active == 0u);
    REQUIRE(lease.remaining_ttl_ticks == 0u);

    // 3. Atomic WALK_TO_FETCH_TOOL -> WALK_TO_STATION -> PERFORM_WORK -> WALK_TO_PARK_TOOL progression
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 4000ULL;
    OasisApplication haul_app(cfg);
    REQUIRE(haul_app.Initialize());
    haul_app.SetWhimGenerationEnabledForTest(false);
    REQUIRE(haul_app.StartAffordanceExecution("aff.assemble_compost_and_kiln", "entity.garage_workbench", 9, 1, 13));
    REQUIRE(haul_app.StewardTaskStage() == TaskStage::WALK_TO_FETCH_TOOL);
    REQUIRE(haul_app.IsPlayerTaskLocked());

    bool saw_fetch = false;
    bool saw_station = false;
    bool saw_work = false;
    bool saw_park = false;
    bool saw_idle = false;
    for (int i = 0; i < 1200; ++i) {
        const TaskStage st = haul_app.StewardTaskStage();
        if (st == TaskStage::WALK_TO_FETCH_TOOL) saw_fetch = true;
        if (st == TaskStage::WALK_TO_STATION)    saw_station = true;
        if (st == TaskStage::PERFORM_WORK)       saw_work = true;
        if (st == TaskStage::WALK_TO_PARK_TOOL)  saw_park = true;
        if (st == TaskStage::IDLE) {
            saw_idle = true;
            break;
        }
        haul_app.StepSimulationForTest(2500u);
    }
    REQUIRE(saw_fetch);
    REQUIRE(saw_station);
    REQUIRE(saw_work);
    REQUIRE(saw_park);
    REQUIRE(saw_idle);
    REQUIRE_FALSE(haul_app.IsPlayerTaskLocked());

    // 4. 30-tick Stall Watchdog -> TaskStage::ACTION_BLOCKED + Exponential Backoff (30s -> 60s -> 120s -> 300s)
    OasisApplication block_app(cfg);
    REQUIRE(block_app.Initialize());
    block_app.SetWhimGenerationEnabledForTest(false);
    REQUIRE(block_app.StartAffordanceExecution("aff.study_at_workstation", "entity.office_workstation", 13, 1, 3));
    REQUIRE(block_app.StewardTaskStage() == TaskStage::WALK_TO_STATION);
    REQUIRE(block_app.IsPlayerTaskLocked());

    REQUIRE_FALSE(block_app.StewardActiveTask().current_path.empty());
    const GridCoord blocked_wp = block_app.StewardActiveTask().current_path[0];
    // Place an impassable wall voxel directly onto the immediate next waypoint in WorldGrid
    REQUIRE(block_app.MutableWorldGridForTest().SetVoxel(blocked_wp.x, 1, blocked_wp.z, MAT_CLAPBOARD_WALL));

    const uint64_t aff_h   = block_app.StewardTaskWatchdog().watched_affordance_hash;
    const uint64_t tgt_uid = block_app.StewardTaskWatchdog().watched_target_uid;

    // Step 29 ticks -> still stalling, not yet timed out
    for (uint32_t tick = 0u; tick + 1u < kMaxTaskStallTicks; ++tick) {
        block_app.StepSimulationForTest(200u);
        REQUIRE(block_app.StewardTaskStage() == TaskStage::WALK_TO_STATION);
        REQUIRE(block_app.IsPlayerTaskLocked());
    }
    // 30th stalled tick -> transitions to TaskStage::ACTION_BLOCKED and releases player_task_locked!
    block_app.StepSimulationForTest(200u);
    REQUIRE(block_app.StewardTaskStage() == TaskStage::ACTION_BLOCKED);
    REQUIRE_FALSE(block_app.IsPlayerTaskLocked());

    TaskProgressWatchdog& wd = block_app.MutableTaskWatchdogForTest();
    REQUIRE(wd.action_blocked_count == 1u);
    REQUIRE(wd.BackoffRemainingMs(aff_h, tgt_uid) == 30'000u);
    REQUIRE_FALSE(block_app.StartAffordanceExecution("aff.study_at_workstation", "entity.office_workstation", 13, 1, 3));

    // Verify full exponential backoff escalation schedule: 30,000 -> 60,000 -> 120,000 -> 300,000 -> 300,000 ms
    REQUIRE(wd.RecordBlockAndArmBackoff(aff_h, tgt_uid) == 60'000u);
    REQUIRE(wd.RecordBlockAndArmBackoff(aff_h, tgt_uid) == 120'000u);
    REQUIRE(wd.RecordBlockAndArmBackoff(aff_h, tgt_uid) == 300'000u);
    REQUIRE(wd.RecordBlockAndArmBackoff(aff_h, tgt_uid) == 300'000u);

    // Clear obstacle, advance clock past 300,000 ms backoff, and verify retry + completion succeeds cleanly
    REQUIRE(block_app.MutableWorldGridForTest().SetVoxel(blocked_wp.x, 1, blocked_wp.z, MAT_VOXEL_AIR));
    block_app.StepSimulationForTest(300'000u);
    REQUIRE_FALSE(wd.IsInBackoff(aff_h, tgt_uid));
    REQUIRE(block_app.StartAffordanceExecution("aff.study_at_workstation", "entity.office_workstation", 13, 1, 3));
    REQUIRE(block_app.StewardTaskStage() == TaskStage::WALK_TO_STATION);
}
