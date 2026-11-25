#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <cstdlib>
#include <new>
#include <string_view>
#include <type_traits>

// Include Sprint 31 headers BEFORE oasis_application.hpp so -Wall -Wextra -Wpadded -Werror audits every struct strictly.
#include "engine/ai/cognitive_psychology.hpp"
#include "engine/ai/socratic_action_engine.hpp"
#include "engine/ai/utility_autonomy.hpp"
#include "engine/app/oasis_application.hpp"
#include "engine/ecs/affordance_system.hpp"

#if defined(__has_feature)
#if __has_feature(address_sanitizer)
#define OASIS_EPIC1_HAS_ASAN 1
#endif
#endif
#if defined(__SANITIZE_ADDRESS__) && !defined(OASIS_EPIC1_HAS_ASAN)
#define OASIS_EPIC1_HAS_ASAN 1
#endif
#ifdef OASIS_EPIC1_HAS_ASAN
#include <sanitizer/allocator_interface.h>
#endif

namespace {

template <typename T>
struct IsFixedIntOrEnum : std::bool_constant<
    (std::is_integral_v<T> || std::is_enum_v<T>) &&
    !std::is_floating_point_v<T>> {};

template <typename T>
inline constexpr bool kIsFixedIntOrEnumV = IsFixedIntOrEnum<T>::value;

thread_local bool   g_epic1_track_allocs = false;
thread_local size_t g_epic1_alloc_calls  = 0u;
thread_local size_t g_epic1_alloc_bytes  = 0u;

struct Epic1ScopedAllocTrap {
#ifdef OASIS_EPIC1_HAS_ASAN
    size_t start_bytes{0u};
#endif
    Epic1ScopedAllocTrap() noexcept {
        g_epic1_alloc_calls  = 0u;
        g_epic1_alloc_bytes  = 0u;
        g_epic1_track_allocs = true;
#ifdef OASIS_EPIC1_HAS_ASAN
        start_bytes = __sanitizer_get_current_allocated_bytes();
#endif
    }
    ~Epic1ScopedAllocTrap() {
        g_epic1_track_allocs = false;
    }
    [[nodiscard]] size_t AllocCalls() const noexcept {
#ifdef OASIS_EPIC1_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_bytes) ? 1u : 0u;
#else
        return g_epic1_alloc_calls;
#endif
    }
    [[nodiscard]] size_t AllocBytes() const noexcept {
#ifdef OASIS_EPIC1_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_bytes) ? (end_bytes - start_bytes) : 0u;
#else
        return g_epic1_alloc_bytes;
#endif
    }
};

[[nodiscard]] bool ContainsAsciiDigitOrPercent(std::string_view sv) noexcept {
    for (const char ch : sv) {
        if ((ch >= '0' && ch <= '9') || ch == '%') {
            return true;
        }
    }
    return false;
}

} // namespace

#ifndef OASIS_EPIC1_HAS_ASAN
void* operator new(std::size_t sz) {
    if (g_epic1_track_allocs) {
        ++g_epic1_alloc_calls;
        g_epic1_alloc_bytes += sz;
    }
    const std::size_t n = (sz == 0u) ? 1u : sz;
    if (void* p = std::malloc(n)) {
        return p;
    }
    throw std::bad_alloc();
}
void* operator new[](std::size_t sz) { return ::operator new(sz); }
void* operator new(std::size_t sz, const std::nothrow_t&) noexcept {
    if (g_epic1_track_allocs) {
        ++g_epic1_alloc_calls;
        g_epic1_alloc_bytes += sz;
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
    if (g_epic1_track_allocs) {
        ++g_epic1_alloc_calls;
        g_epic1_alloc_bytes += sz;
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
using namespace oasis::engine::cognition;

TEST_CASE("STORY-1.1: 64-Byte Cache-Aligned Cognitive Core ABIs, Flecs Alignment & Socratic Bridge",
          "[epic1][story-1.1][abi]") {
    static_assert(sizeof(FixedPersonalityFacets) == 16u && alignof(FixedPersonalityFacets) == 4u);
    static_assert(sizeof(CoreValues) == 16u);
    static_assert(sizeof(AgentPsychologyComponent) == 64u && alignof(AgentPsychologyComponent) == 64u);
    static_assert(sizeof(SpatialEpisodicMemoryNode) == 24u && alignof(SpatialEpisodicMemoryNode) == 8u);
    static_assert(sizeof(AgentMemoryRingComponent) == 768u && alignof(AgentMemoryRingComponent) == 8u);
    static_assert(sizeof(UnifiedPsychologyBundle) == 832u && alignof(UnifiedPsychologyBundle) == 64u);
    static_assert(sizeof(StrangeMoodState) == 80u && alignof(StrangeMoodState) == 8u);
    static_assert(sizeof(MasterworkArtifactComponent) == 40u && alignof(MasterworkArtifactComponent) == 8u);
    static_assert(sizeof(AdvisoryIntentionSlot) == 184u);
    static_assert(sizeof(AdvisoryIntentionQueue) == 1512u);
    static_assert((sizeof(OasisApplication) % 8u) == 0u && alignof(OasisApplication) == 8u);

    static_assert(kIsFixedIntOrEnumV<decltype(FixedPersonalityFacets::artistic_drive)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AgentPsychologyComponent::acute_stress_ubp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AgentPsychologyComponent::baseline_stress_ubp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AgentPsychologyComponent::stress_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AgentPsychologyComponent::breakdown_tier)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SpatialEpisodicMemoryNode::salience)>);
    static_assert(kIsFixedIntOrEnumV<decltype(StrangeMoodState::remaining_countdown_ms)>);
    static_assert(kIsFixedIntOrEnumV<decltype(MasterworkArtifactComponent::parcel_efficiency_bonus_bp)>);

    // Default facets must map bit-identically to canonical ai::SocraticPersonalityWeights
    const FixedPersonalityFacets def_facets{};
    const ai::SocraticPersonalityWeights def_w = ToSocraticPersonalityWeights(def_facets);
    const ai::SocraticPersonalityWeights canon{};
    REQUIRE(def_w.openness_bp == canon.openness_bp);
    REQUIRE(def_w.conscientiousness_bp == canon.conscientiousness_bp);
    REQUIRE(def_w.extraversion_bp == canon.extraversion_bp);
    REQUIRE(def_w.agreeableness_bp == canon.agreeableness_bp);
    REQUIRE(def_w.neuroticism_bp == canon.neuroticism_bp);
    REQUIRE(def_w.grit_bonus_bp == canon.grit_bonus_bp);
    REQUIRE(def_facets.artistic_drive == 50u);

    // Deterministic SplitMix64 colonist seeding diverges across distinct agent UIDs
    UnifiedPsychologyBundle colonist_a{};
    UnifiedPsychologyBundle colonist_b{};
    SeedPersonalityDeterministically(colonist_a, 1001ULL);
    SeedPersonalityDeterministically(colonist_b, 1002ULL);
    REQUIRE(colonist_a.psych.rng_state != colonist_b.psych.rng_state);
    REQUIRE(
        (colonist_a.psych.facets.curiosity != colonist_b.psych.facets.curiosity ||
         colonist_a.psych.facets.stoicism != colonist_b.psych.facets.stoicism ||
         colonist_a.psych.facets.anxiety != colonist_b.psych.facets.anxiety)
    );

    // Flecs 4.1 64-byte alignment verification across 37 ECS entities
    flecs::world ecs;
    RegisterCognitivePsychologyComponents(ecs);
    std::array<flecs::entity, 37> ents{};
    for (size_t i = 0u; i < ents.size(); ++i) {
        ents[i] = ecs.entity();
        UnifiedPsychologyBundle b{};
        SeedPersonalityDeterministically(b, static_cast<uint64_t>(i + 10u));
        ents[i].set<AgentPsychologyComponent>(b.psych);
        ents[i].set<UnifiedPsychologyBundle>(b);
    }
    size_t misaligned = 0u;
    for (const flecs::entity e : ents) {
        const AgentPsychologyComponent& p = e.get<AgentPsychologyComponent>();
        const UnifiedPsychologyBundle&  u = e.get<UnifiedPsychologyBundle>();
        if ((reinterpret_cast<std::uintptr_t>(&p) % 64u) != 0u ||
            (reinterpret_cast<std::uintptr_t>(&u) % 64u) != 0u) {
            ++misaligned;
        }
    }
    REQUIRE(misaligned == 0u);
}

TEST_CASE("STORY-1.2: Spatial Episodic Memory, Diurnal Ebbinghaus Decay & 4-dm Trauma Flashback",
          "[epic1][story-1.2]") {
    UnifiedPsychologyBundle bundle{};
    InitializeDefaultFounderPsychology(bundle, 1ULL);

    // Root trauma with salience 95 at (95, 32, 48) dm latches PERMANENT_MEMORY (0x0001)
    REQUIRE(RecordSpatialEpisodicMemory(
        bundle.memory_ring, 100u, CognitiveEventType::MUNICIPAL_CODE_RAID, 42u, -8000, 95u, 95u, 32u, 48u
    ));
    REQUIRE(bundle.memory_ring.nodes[0].IsPermanent());
    REQUIRE(bundle.memory_ring.nodes[0].salience == 95u);

    // Step 50,000 s + 40 ordinary low-salience events + midnight Ebbinghaus decay
    for (uint32_t ev = 0u; ev < 40u; ++ev) {
        const uint32_t t_s = 200u + ev * 1250u;
        REQUIRE(RecordSpatialEpisodicMemory(
            bundle.memory_ring,
            t_s,
            static_cast<uint16_t>(CognitiveEventType::CHRONIC_OVERWORK + (ev % 2u)),
            7u,
            -400,
            45u,
            200u,
            10u,
            200u
        ));
        if ((ev % 10u) == 9u) {
            ApplyMidnightEbbinghausDecay(bundle.memory_ring);
        }
    }
    StepLyapunovStress(bundle.psych, 50'000u);

    bool found_root_trauma = false;
    bool observed_decayed  = false;
    for (const auto& node : bundle.memory_ring.nodes) {
        if (!node.IsEmpty() && node.event_type == CognitiveEventType::MUNICIPAL_CODE_RAID &&
            node.voxel_dm_x == 95u && node.voxel_dm_y == 32u && node.voxel_dm_z == 48u) {
            found_root_trauma = true;
            REQUIRE(node.IsPermanent());
            REQUIRE(node.salience == 95u);
        } else if (!node.IsEmpty() && !node.IsPermanent() && node.salience < 45u) {
            observed_decayed = true;
        }
    }
    REQUIRE(found_root_trauma);
    REQUIRE(observed_decayed);

    // Application integration: 4-dm spatial flashback (zero allocs, zero digits in thought, 3,600s cooldown)
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 4000ULL;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    app.SetWhimGenerationEnabledForTest(false);
    app.SetStewardFocusBpForTest(8000u);
    app.SetStewardStressBpForTest(1500u);
    app.SetStewardPosForTest(12, 1, 6);

    // Steward pos (12, 1, 6) m == (120, 10, 60) dm; record trauma at (123, 10, 62) dm -> dx^2+dz^2 = 9+4 = 13 <= 16 dm^2
    REQUIRE(app.RecordTraumaMemoryForTest(
        10u, CognitiveEventType::MUNICIPAL_CODE_RAID, 99u, -7500, 95u, 123u, 10u, 62u
    ));

    {
        Epic1ScopedAllocTrap trap;
        app.StepSimulationForTest(1000u);
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }

    REQUIRE(app.StewardFocusBp() == 6500u); // 8000 - 1500 flashback drop
    REQUIRE(app.StewardStressBp() >= 2400u); // +1,000 bp acute shock minus ~1s decay
    REQUIRE(app.InnerThought() == kThoughtComplianceTrauma);
    REQUIRE_FALSE(ContainsAsciiDigitOrPercent(app.InnerThought()));

    // Inside 3,600 s cooldown -> revisit must NOT re-trigger flashback
    const uint32_t focus_after_first = app.StewardFocusBp();
    {
        Epic1ScopedAllocTrap trap;
        for (int i = 0; i < 10; ++i) {
            app.StepSimulationForTest(60'000u); // +600 s total (< 3,600 s)
        }
        REQUIRE(trap.AllocCalls() == 0u);
    }
    REQUIRE(app.StewardFocusBp() == focus_after_first);

    // Cross >= 3,600 s cooldown and revisit the 4-dm trauma zone -> re-triggers cleanly
    app.StepSimulationForTest(3'100'000u); // past 3,600 s
    app.SetStewardPosForTest(12, 1, 6);    // revisit within 4 dm of (123, 10, 62) dm
    app.StepSimulationForTest(1000u);
    REQUIRE(app.StewardFocusBp() < focus_after_first);
}

TEST_CASE("STORY-1.3: Pure-Integer Lyapunov Stress ODE, Fixed-Point S_base & 48h Clinical Attractor",
          "[epic1][story-1.3]") {
    // 1. Rational odd monotone integer tanh
    REQUIRE(IntegerTanhBp(0LL) == 0LL);
    REQUIRE(IntegerTanhBp(-2500LL) == -IntegerTanhBp(2500LL));
    REQUIRE(IntegerTanhBp(5000LL) > IntegerTanhBp(1000LL));
    REQUIRE(IntegerTanhBp(100'000LL) <= 10'000LL);
    REQUIRE(IntegerTanhBp(-100'000LL) >= -10'000LL);

    // 2. Exact fixed point at S = S_base (1,500 bp)
    AgentPsychologyComponent fixed_p{};
    SetAbsoluteStressBp(fixed_p, 1500u);
    StepLyapunovStress(fixed_p, 86'400u);
    REQUIRE(fixed_p.stress_bp == 1500u);
    REQUIRE(fixed_p.acute_stress_ubp == 0u);
    REQUIRE(fixed_p.baseline_stress_ubp == kBaselineAttractorUbp);

    // 3. Tau_a = 30s acute spike exponential decay
    AgentPsychologyComponent acute_p{};
    SetAbsoluteStressBp(acute_p, 1500u);
    acute_p.acute_stress_ubp = 3000u * kUbpPerBp;
    PublishStressBp(acute_p);
    REQUIRE(acute_p.stress_bp == 4500u);
    StepLyapunovStress(acute_p, 30u);
    // After 1 tau_a (30s), acute drop leaves A around ~1/e of 3000 (~1085 bp) + baseline 1500
    REQUIRE(acute_p.acute_stress_ubp < 1'200u * kUbpPerBp);
    REQUIRE(acute_p.acute_stress_ubp > 950u * kUbpPerBp);

    // 4. 48-hour Clinical Recovery Attractor with peer nursing breaks death spirals (< 7,000 bp, zero allocs)
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 4000ULL;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    app.SetWhimGenerationEnabledForTest(false);
    app.SetStewardStressBpForTest(9500u);
    app.TriggerPeerNursingForTest();

    {
        Epic1ScopedAllocTrap trap;
        // 48 sim-hours = 172,800 sim-s in 30-min (1,800 s) steps refreshing nursing cadence
        for (int block = 0; block < 96; ++block) {
            if ((block % 12) == 0) {
                app.TriggerPeerNursingForTest();
            }
            app.StepSimulationForTest(1'800'000u);
        }
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }
    REQUIRE(app.StewardStressBp() < 7000u);
    REQUIRE(app.StewardStressBp() >= 0u);

    // Without nursing, Clinical Recovery Attractor STILL drains >= 15 bp/h (never freezes)
    AgentPsychologyComponent unassisted{};
    SetAbsoluteStressBp(unassisted, 9200u);
    StepLyapunovStress(unassisted, 3'600u * 10u); // 10 hours -> >= 150 bp drop
    REQUIRE(unassisted.stress_bp <= 9050u);
}

TEST_CASE("STORY-1.4: BreakdownTier Hysteresis, BURNED_OUT Socratic Pushback & Control Release without Backoff",
          "[epic1][story-1.4]") {
    AgentPsychologyComponent p{};
    SetAbsoluteStressBp(p, 8600u);
    EvaluateBreakdownTierStep(p, 1000u);
    REQUIRE(p.breakdown_tier == BreakdownTier::BURNED_OUT); // Needs 3,600 s dwell before MELANCHOLY

    EvaluateBreakdownTierStep(p, 2600u); // Total 3,600 s at >= 8,500 bp
    REQUIRE(p.breakdown_tier == BreakdownTier::MELANCHOLY);
    REQUIRE((p.flags & AgentPsychFlags::ANIM_SLUMPED_POSTURE) != 0u);

    // 500 bp exit hysteresis: 8,100 bp stays MELANCHOLY; 7,900 bp steps down to BURNED_OUT
    p.stress_bp = 8100u;
    EvaluateBreakdownTierStep(p, 60u);
    REQUIRE(p.breakdown_tier == BreakdownTier::MELANCHOLY);

    p.stress_bp = 7900u;
    EvaluateBreakdownTierStep(p, 60u);
    REQUIRE(p.breakdown_tier == BreakdownTier::BURNED_OUT);

    // TANTRUM (anxiety+discordance >= 100 & stress >= 9000 for 3600s) and CATATONIA (stress >= 9500 for 21600s)
    AgentPsychologyComponent hot{};
    hot.facets.anxiety     = 65u;
    hot.facets.discordance = 45u; // sum = 110 >= 100
    SetAbsoluteStressBp(hot, 9600u);
    EvaluateBreakdownTierStep(hot, 3600u);
    REQUIRE(hot.breakdown_tier == BreakdownTier::TANTRUM);
    REQUIRE((hot.flags & AgentPsychFlags::ANIM_AGITATED_PACE) != 0u);

    EvaluateBreakdownTierStep(hot, 18'000u); // Total 21,600 s
    REQUIRE(hot.breakdown_tier == BreakdownTier::CATATONIA);
    REQUIRE((hot.flags & AgentPsychFlags::ANIM_CATATONIC_FREEZE) != 0u);

    // Verify BURNED_OUT 4x nudge attenuation in OasisApplication + MELANCHOLY clean task release (0 allocs, 0 backoff)
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 4000ULL;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    app.SetWhimGenerationEnabledForTest(false);

    // Match #20 Socratic BURNED_OUT test invariants cleanly
    app.SetStewardStressBpForTest(8000u);
    AffordanceDef study_def{};
    study_def.affordance_id = "aff.study_at_workstation";
    study_def.label         = "Study at Workstation";
    const OasisApplication::ResolvedHaulRequirement no_haul{};
    const auto burn_ctx = app.BuildStewardSocraticContext(
        study_def.affordance_id, study_def, no_haul, ai::kDefaultPlayerNudgeBp
    );
    REQUIRE((burn_ctx.context_flags & ai::SocraticContextFlags::BURNED_OUT) != 0u);

    // Start an active locked task, push stress >= 8,600 bp across 3,600s -> enters MELANCHOLY & releases lock cleanly
    REQUIRE(app.StartAffordanceExecution("aff.study_at_workstation", "entity.office_workstation", 13, 1, 3));
    REQUIRE(app.IsPlayerTaskLocked());

    app.SetStewardStressBpForTest(9000u);
    {
        Epic1ScopedAllocTrap trap;
        for (int i = 0; i < 12; ++i) {
            // Reset dwell safely -> step 3,600 s without nursing settling below threshold
            app.SetStewardStressBpForTest(9000u);
            app.StepSimulationForTest(300'000u); // 300 s * 12 = 3,600 s
        }
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }
    REQUIRE(app.StewardPsychology().psych.breakdown_tier >= BreakdownTier::MELANCHOLY);
    REQUIRE_FALSE(app.IsPlayerTaskLocked());
    REQUIRE(app.StewardTaskStage() == TaskStage::IDLE);
    REQUIRE(app.StewardTaskWatchdog().action_blocked_count == 0u); // Zero false backoff penalties!
    REQUIRE_FALSE(ContainsAsciiDigitOrPercent(app.InnerThought()));
}

TEST_CASE("STORY-1.5: StrangeMoodState Masterwork Forge (+20% Speed, +15 Stoicism, -2000 bp B) & 72h Exhaustion",
          "[epic1][story-1.5]") {
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 4000ULL;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    app.SetWhimGenerationEnabledForTest(false);

    // Default artistic_drive == 50 MUST remain dormant across day rollovers
    OasisApplication dormant_app(cfg);
    REQUIRE(dormant_app.Initialize());
    REQUIRE(dormant_app.StewardPsychology().psych.facets.artistic_drive == 50u);
    dormant_app.StepSimulationForTest(86'400'000u);
    REQUIRE(dormant_app.StewardStrangeMood().phase == StrangeMoodPhase::DORMANT);

    // 1. Trigger Strange Mood -> claim bench -> stock items -> craft Masterwork Artifact!
    app.SetStewardStressBpForTest(8000u); // Baseline stress B = 8,000 bp (healed cleanly on completion)
    app.EnableStrangeMoodBaselineForTest(true);
    REQUIRE(app.TryTriggerStrangeMood(true));
    REQUIRE(app.StewardStrangeMood().phase == StrangeMoodPhase::GATHERING);
    REQUIRE(app.StewardStrangeMood().claimed_bench_entity_uid != 0ULL);
    REQUIRE(app.StewardStrangeMood().remaining_countdown_ms == kStrangeMoodCountdownMs);
    REQUIRE(app.StewardStrangeMood().demand_count >= 3u);
    REQUIRE(app.StewardStrangeMood().demand_count <= 4u);
    REQUIRE_FALSE(app.IsPlayerTaskLocked());
    REQUIRE_FALSE(ContainsAsciiDigitOrPercent(app.InnerThought()));

    // Supply 1 of every candidate catalog material cleanly (AddItem happens during test setup outside alloc trap)
    for (const std::string_view item_id : kStrangeMoodMaterialIds) {
        app.MutableStewardInventoryForTest().AddItem(item_id, 2u);
    }

    // Step 1 sim-min poll -> transitions GATHERING -> CRAFTING with 0 heap allocations
    {
        Epic1ScopedAllocTrap trap;
        app.StepSimulationForTest(60'000u);
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }
    REQUIRE(app.StewardStrangeMood().phase == StrangeMoodPhase::CRAFTING);
    REQUIRE_FALSE(app.IsPlayerTaskLocked()); // Strange Mood never player-task-locks!

    // Step walk + craft completion
    const uint64_t pre_craft_baseline_ubp = app.StewardPsychology().psych.baseline_stress_ubp;
    for (int step = 0; step < 300 && app.StewardStrangeMood().phase == StrangeMoodPhase::CRAFTING; ++step) {
        app.StepSimulationForTest(2500u);
    }
    REQUIRE(app.StewardStrangeMood().phase == StrangeMoodPhase::DONE);
    REQUIRE(app.MasterworkCount() == 1u);
    REQUIRE(app.HasMasterworkArtifact());
    REQUIRE(app.StewardPsychology().psych.facets.stoicism == 65u); // 50 + 15
    REQUIRE(app.StewardPsychology().psych.baseline_stress_ubp <= pre_craft_baseline_ubp - 2'000u * kUbpPerBp);
    REQUIRE_FALSE(ContainsAsciiDigitOrPercent(app.InnerThought()));

    // Verify permanent +20% fabrication speedup (8000 / 10000 duration scale on aff.fulfill_l7_woodwork = 900s -> 720s)
    REQUIRE(app.StartAffordanceExecution("aff.fulfill_l7_woodwork", "entity.garage_workbench", 9, 1, 13));
    REQUIRE(app.StewardActiveTask().work_timer.duration_sim_ms == 720'000u);

    // 2. 72-hour exhaustion timeout -> +1,500 bp acute shock, bench release, 7-day cooldown, never locks player, 0 allocs
    OasisApplication timeout_app(cfg);
    REQUIRE(timeout_app.Initialize());
    timeout_app.SetWhimGenerationEnabledForTest(false);
    timeout_app.SetStewardStressBpForTest(1500u);
    timeout_app.EnableStrangeMoodBaselineForTest(true);
    REQUIRE(timeout_app.TryTriggerStrangeMood(true));
    REQUIRE(timeout_app.StewardStrangeMood().phase == StrangeMoodPhase::GATHERING);

    {
        Epic1ScopedAllocTrap trap;
        // Exhaust 72 hours (259,200,000 ms) in 60s ticks without giving demanded items
        // (keep baseline survival drives hydrated/fed while testing craft-material scarcity timeout)
        for (uint32_t m = 0u; m < 72u * 60u; ++m) {
            timeout_app.MutableStewardDrivesForTest().hunger_bp    = 8000u;
            timeout_app.MutableStewardDrivesForTest().hydration_bp = 8000u;
            timeout_app.MutableStewardDrivesForTest().energy_bp    = 8000u;
            timeout_app.StepSimulationForTest(60'000u);
        }
        REQUIRE(trap.AllocCalls() == 0u);
        REQUIRE(trap.AllocBytes() == 0u);
    }
    REQUIRE(timeout_app.StewardStrangeMood().phase == StrangeMoodPhase::EXHAUSTED);
    REQUIRE(timeout_app.StewardStrangeMood().claimed_bench_entity_uid == 0ULL);
    REQUIRE(timeout_app.StewardStrangeMood().cooldown_remaining_ms > 0u);
    REQUIRE(timeout_app.StewardPsychology().psych.acute_stress_ubp > 0u);
    REQUIRE(timeout_app.StewardStressBp() >= 2500u); // +1,500 bp shock decayed partially across remainder
    REQUIRE_FALSE(timeout_app.IsPlayerTaskLocked());
    REQUIRE_FALSE(ContainsAsciiDigitOrPercent(timeout_app.InnerThought()));

    // 3. Cold (-5 C) or starvation emergency safely interrupts an active Strange Mood
    OasisApplication emergency_app(cfg);
    REQUIRE(emergency_app.Initialize());
    emergency_app.SetWhimGenerationEnabledForTest(false);
    emergency_app.EnableStrangeMoodBaselineForTest(true);
    REQUIRE(emergency_app.TryTriggerStrangeMood(true));
    REQUIRE(emergency_app.StewardStrangeMood().phase == StrangeMoodPhase::GATHERING);
    emergency_app.SetAmbientTempOverrideMkForTest(268'150u); // -5.0 C cold snap
    emergency_app.StepSimulationForTest(1000u);
    REQUIRE(emergency_app.StewardStrangeMood().phase == StrangeMoodPhase::DORMANT);
    REQUIRE(emergency_app.StewardStrangeMood().claimed_bench_entity_uid == 0ULL);
    REQUIRE_FALSE(emergency_app.IsPlayerTaskLocked());
}
