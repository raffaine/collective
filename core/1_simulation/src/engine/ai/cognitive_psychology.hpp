#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <string_view>
#include <type_traits>

#if defined(__APPLE__)
#include <malloc/malloc.h>
#elif defined(__linux__) || defined(__EMSCRIPTEN__)
#include <malloc.h>
#endif

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <flecs.h>
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "socratic_action_engine.hpp"

namespace oasis::engine::cognition {

inline constexpr uint32_t kUbpPerBp                    = 10'000u;
inline constexpr uint32_t kMaxStressBp                 = 10'000u;
inline constexpr uint32_t kMaxStressUbp                = 100'000'000u;
inline constexpr uint32_t kBaselineAttractorBp         = 1'500u;
inline constexpr uint32_t kBaselineAttractorUbp        = 15'000'000u;
inline constexpr int64_t  kLyapunovCriticalS0Bp        = 2'500LL;
inline constexpr int64_t  kTauAcuteS                   = 30LL;
inline constexpr int64_t  kTauBaselineS                = 604'800LL;
inline constexpr uint32_t kClinicalEnterBp             = 8'500u;
inline constexpr uint32_t kClinicalExitBp              = 6'000u;
inline constexpr uint32_t kNursingWindowDurationS      = 43'200u;     // 12 sim-hr nursing impulse decay window
inline constexpr uint32_t kFlashbackCooldownS          = 3'600u;      // 1 sim-hr cooldown per memory node
inline constexpr uint32_t kFlashbackRadiusSqDm2        = 16u;         // <= 4 dm euclidean (dx^2+dy^2+dz^2 <= 16 dm^2)
inline constexpr uint16_t kPermanentSalienceMin        = 80u;         // salience >= 80 grants PERMANENT_MEMORY
inline constexpr uint32_t kMidnightEbbinghausBaseBp    = 8'669u;      // e^(-1/7 day) in basis points
inline constexpr uint32_t kFlashbackFocusDropBp        = 1'500u;
inline constexpr uint32_t kFlashbackAcuteShockBp       = 1'000u;
inline constexpr uint32_t kStrangeMoodCountdownMs      = 259'200'000u; // 72 sim-hours
inline constexpr uint32_t kStrangeMoodCooldownMs       = 7u * 86'400'000u; // 7 sim-days
inline constexpr uint32_t kStrangeMoodTimeoutShockBp   = 1'500u;
inline constexpr uint32_t kMasterworkDurationScaleBp   = 8'000u;      // 8000 / 10000 (+20% fabrication efficiency)
inline constexpr uint32_t kMasterworkStressReliefBp    = 2'000u;
inline constexpr uint8_t  kMasterworkStoicismBonus     = 15u;

inline constexpr std::string_view kThoughtComplianceTrauma =
    "An uneasy compliance memory catches in my throat near this threshold — taking a steady breath.";
inline constexpr std::string_view kThoughtStrangeMoodStart =
    "A sudden creative conviction pulls me toward the workbench — I need raw craft materials.";
inline constexpr std::string_view kThoughtStrangeMoodWork =
    "Hands locked into joinery rhythm at the workbench — shaping something built to endure.";
inline constexpr std::string_view kThoughtStrangeMoodDone =
    "Completed a sovereign masterwork artifact at the bench — calm pride settles across the homestead.";
inline constexpr std::string_view kThoughtStrangeMoodTimeout =
    "The creative surge slipped away exhausted before the piece could come together — stepping back to rest.";
inline constexpr std::string_view kThoughtMelancholyWithdraw =
    "Everything feels heavy right now — setting tools down cleanly to sit in quiet stillness.";
inline constexpr std::string_view kThoughtTantrumRelease =
    "My nerves are frayed past the edge — stepping away from tools before anything breaks.";
inline constexpr std::string_view kThoughtCatatonicFreeze =
    "Shutting down inward under relentless strain — needing warm soup, shelter, and gentle care.";

inline constexpr std::array<std::string_view, 6> kStrangeMoodMaterialIds = {
    "item.cedar_plank",
    "item.pyrolysis_biochar",
    "item.bone_ash_calcium_grit",
    "item.l2_soil_probe",
    "item.thermophilic_compost",
    "item.custom_joinery_commission"
};

enum class CoreValueId : uint8_t {
    AUTONOMY      = 0,
    CRAFTSMANSHIP = 1,
    COMMUNALISM   = 2,
    ECOLOGY       = 3,
    TRUTH         = 4,
    SECURITY      = 5,
    FAMILY        = 6,
    BEAUTY        = 7
};

enum class BreakdownTier : uint8_t {
    STABLE     = 0,
    BURNED_OUT = 1,
    MELANCHOLY = 2,
    TANTRUM    = 3,
    CATATONIA  = 4
};

enum class StrangeMoodPhase : uint8_t {
    DORMANT   = 0,
    GATHERING = 1,
    CRAFTING  = 2,
    DONE      = 3,
    EXHAUSTED = 4
};

namespace AgentPsychFlags {
    inline constexpr uint8_t NONE                     = 0u;
    inline constexpr uint8_t CLINICAL_RECOVERY_ACTIVE = 1u << 0;
    inline constexpr uint8_t TRAUMA_FLASHBACK_ACTIVE  = 1u << 1;
    inline constexpr uint8_t STRANGE_MOOD_ACTIVE      = 1u << 2;
    inline constexpr uint8_t ANIM_SLUMPED_POSTURE     = 1u << 3;
    inline constexpr uint8_t ANIM_AGITATED_PACE       = 1u << 4;
    inline constexpr uint8_t ANIM_CATATONIC_FREEZE    = 1u << 5;
    inline constexpr uint8_t PEER_NURSING_RECENT      = 1u << 6;
}

namespace MemoryNodeFlags {
    inline constexpr uint16_t NONE             = 0x0000u;
    inline constexpr uint16_t PERMANENT_MEMORY = 0x0001u;
    // Bits 1..15 store saturated flashback trigger count (flags >> 1u).
}

namespace CognitiveEventType {
    inline constexpr uint16_t EMPTY                    = 0u;
    inline constexpr uint16_t GENESIS_AWAKENING        = 1u;
    inline constexpr uint16_t MUNICIPAL_CODE_RAID      = 2u;
    inline constexpr uint16_t COMMUNAL_NURSING         = 3u;
    inline constexpr uint16_t MASTERWORK_FORGED        = 4u;
    inline constexpr uint16_t CHRONIC_OVERWORK         = 5u;
}

#pragma pack(push, 8)

struct alignas(4) FixedPersonalityFacets {
    uint8_t assertiveness{55u};
    uint8_t anxiety{30u};         // -> neuroticism_bp (3000)
    uint8_t empathy{70u};         // -> agreeableness_bp (7000)
    uint8_t self_discipline{90u}; // -> conscientiousness_bp (9000)
    uint8_t curiosity{80u};       // -> openness_bp (8000)
    uint8_t pragmatism{65u};
    uint8_t stoicism{50u};        // > 50 -> grit_bonus_bp (0 at 50)
    uint8_t sociability{60u};     // -> extraversion_bp (6000)
    uint8_t discordance{25u};
    uint8_t artistic_drive{50u};  // default 50 keeps Strange Mood dormant until triggered
    uint8_t reserved_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(FixedPersonalityFacets) == 16u &&
              alignof(FixedPersonalityFacets) == 4u &&
              std::is_trivially_copyable_v<FixedPersonalityFacets>);

struct CoreValues {
    int8_t  v[8]{25, 20, 20, 25, 20, 15, 20, 20};
    uint8_t reserved_[8]{0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(CoreValues) == 16u &&
              std::is_trivially_copyable_v<CoreValues>);

struct alignas(64) AgentPsychologyComponent {
    FixedPersonalityFacets facets{};                                // @0..15
    CoreValues             values{};                                // @16..31
    uint64_t               rng_state{0x9E3779B97F4A7C15ULL};        // @32..39
    uint32_t               acute_stress_ubp{0u};                    // @40..43
    uint32_t               baseline_stress_ubp{kBaselineAttractorUbp}; // @44..47
    uint32_t               nursing_window_remaining_s{0u};          // @48..51
    uint32_t               tier_dwell_s{0u};                        // @52..55
    uint16_t               stress_bp{1500u};                        // @56..57
    uint16_t               mood_bp{7500u};                          // @58..59
    uint16_t               focus_bp{7400u};                         // @60..61
    BreakdownTier          breakdown_tier{BreakdownTier::STABLE};   // @62
    uint8_t                flags{AgentPsychFlags::NONE};            // @63
};
static_assert(sizeof(AgentPsychologyComponent) == 64u &&
              alignof(AgentPsychologyComponent) == 64u &&
              std::is_trivially_copyable_v<AgentPsychologyComponent>);
static_assert(offsetof(AgentPsychologyComponent, facets) == 0u);
static_assert(offsetof(AgentPsychologyComponent, values) == 16u);
static_assert(offsetof(AgentPsychologyComponent, rng_state) == 32u);
static_assert(offsetof(AgentPsychologyComponent, acute_stress_ubp) == 40u);
static_assert(offsetof(AgentPsychologyComponent, baseline_stress_ubp) == 44u);
static_assert(offsetof(AgentPsychologyComponent, nursing_window_remaining_s) == 48u);
static_assert(offsetof(AgentPsychologyComponent, tier_dwell_s) == 52u);
static_assert(offsetof(AgentPsychologyComponent, stress_bp) == 56u);
static_assert(offsetof(AgentPsychologyComponent, mood_bp) == 58u);
static_assert(offsetof(AgentPsychologyComponent, focus_bp) == 60u);
static_assert(offsetof(AgentPsychologyComponent, breakdown_tier) == 62u);
static_assert(offsetof(AgentPsychologyComponent, flags) == 63u);

struct alignas(8) SpatialEpisodicMemoryNode {
    uint32_t timestamp_s{0u};       // @0..3
    uint16_t event_type{0u};        // @4..5 (0 == empty slot)
    uint16_t subject_entity_id{0u}; // @6..7
    int16_t  valence_bp{0};         // @8..9
    uint16_t salience{0u};          // @10..11 [0..100]
    uint16_t voxel_dm_x{0u};        // @12..13
    uint16_t voxel_dm_y{0u};        // @14..15
    uint16_t voxel_dm_z{0u};        // @16..17
    uint16_t flags{0u};             // @18..19 bit 0 = PERMANENT_MEMORY, bits 1..15 = trigger count
    uint32_t last_flashback_s{0u};  // @20..23

    [[nodiscard]] constexpr bool IsEmpty() const noexcept { return event_type == 0u; }
    [[nodiscard]] constexpr bool IsPermanent() const noexcept {
        return (flags & MemoryNodeFlags::PERMANENT_MEMORY) != 0u;
    }
    [[nodiscard]] constexpr uint16_t TriggerCount() const noexcept {
        return static_cast<uint16_t>(flags >> 1u);
    }
};
static_assert(sizeof(SpatialEpisodicMemoryNode) == 24u &&
              alignof(SpatialEpisodicMemoryNode) == 8u &&
              std::is_trivially_copyable_v<SpatialEpisodicMemoryNode>);

struct alignas(8) AgentMemoryRingComponent {
    static constexpr uint32_t kCapacity = 32u;
    std::array<SpatialEpisodicMemoryNode, kCapacity> nodes{};
};
static_assert(sizeof(AgentMemoryRingComponent) == 768u &&
              alignof(AgentMemoryRingComponent) == 8u &&
              std::is_trivially_copyable_v<AgentMemoryRingComponent>);

struct alignas(64) UnifiedPsychologyBundle {
    AgentPsychologyComponent psych{};       // @0..63
    AgentMemoryRingComponent memory_ring{}; // @64..831
};
static_assert(sizeof(UnifiedPsychologyBundle) == 832u &&
              alignof(UnifiedPsychologyBundle) == 64u &&
              std::is_trivially_copyable_v<UnifiedPsychologyBundle>);

struct alignas(8) FlashbackEvalResult {
    uint32_t node_index{0u};
    uint32_t focus_drop_bp{0u};
    uint32_t acute_shock_bp{0u};
    uint16_t event_type{0u};
    uint8_t  triggered{0u};
    uint8_t  pad_[1]{0u};
};
static_assert(sizeof(FlashbackEvalResult) == 16u &&
              alignof(FlashbackEvalResult) == 8u &&
              std::is_trivially_copyable_v<FlashbackEvalResult>);

struct alignas(8) StrangeMoodState {
    uint64_t         claimed_bench_entity_uid{0ULL};
    uint64_t         masterwork_uid_seed{0xAE11000000000001ULL};
    uint32_t         remaining_countdown_ms{0u};
    uint32_t         cooldown_remaining_ms{0u};
    uint32_t         demand_check_accum_ms{0u};
    uint32_t         craft_duration_ms{180'000u};
    int32_t          claimed_bench_voxel_x{0};
    int32_t          claimed_bench_voxel_y{1};
    int32_t          claimed_bench_voxel_z{0};
    int32_t          claimed_bench_stand_x{0};
    int32_t          claimed_bench_stand_y{1};
    int32_t          claimed_bench_stand_z{0};
    uint32_t         last_daily_check_day{0u};
    uint32_t         completed_masterwork_count{0u};
    uint8_t          demand_indices[4]{0u, 1u, 2u, 3u};
    uint8_t          demand_satisfied[4]{0u, 0u, 0u, 0u};
    uint8_t          demand_count{0u};
    StrangeMoodPhase phase{StrangeMoodPhase::DORMANT};
    uint8_t          craft_dispatched{0u};
    uint8_t          consumed_items{0u};
    uint8_t          pad_[4]{0u, 0u, 0u, 0u};
};
static_assert(sizeof(StrangeMoodState) == 80u &&
              alignof(StrangeMoodState) == 8u &&
              std::is_trivially_copyable_v<StrangeMoodState>);

struct alignas(8) MasterworkArtifactComponent {
    uint64_t artifact_uid{0ULL};
    uint64_t creator_uid{0ULL};
    uint64_t workbench_entity_uid{0ULL};
    uint32_t parcel_efficiency_bonus_bp{2000u};
    uint32_t craftsmanship_quality_bp{10000u};
    uint32_t created_sim_s{0u};
    uint8_t  reserved_pad[4]{0u, 0u, 0u, 0u};
};
static_assert(sizeof(MasterworkArtifactComponent) == 40u &&
              alignof(MasterworkArtifactComponent) == 8u &&
              std::is_trivially_copyable_v<MasterworkArtifactComponent>);

#pragma pack(pop)

// ============================================================================
// STORY-1.1 Bridges & Deterministic SplitMix64 Seeding
// ============================================================================
[[nodiscard]] constexpr ai::SocraticPersonalityWeights ToSocraticPersonalityWeights(
    const FixedPersonalityFacets& f
) noexcept {
    const auto facet_bp = [](uint8_t v) noexcept -> uint32_t {
        return std::min<uint32_t>(ai::kBpScale, static_cast<uint32_t>(v) * 100u);
    };
    const uint32_t grit = (f.stoicism > 50u)
        ? std::min<uint32_t>(1000u, static_cast<uint32_t>(f.stoicism - 50u) * 20u)
        : 0u;
    return ai::SocraticPersonalityWeights{
        facet_bp(f.curiosity),
        facet_bp(f.self_discipline),
        facet_bp(f.sociability),
        facet_bp(f.empathy),
        facet_bp(f.anxiety),
        grit
    };
}

constexpr void InitializeDefaultFounderPsychology(
    UnifiedPsychologyBundle& bundle,
    uint64_t                 agent_uid = 1ULL
) noexcept {
    bundle = UnifiedPsychologyBundle{};
    uint64_t seed = (agent_uid == 0ULL) ? 1ULL : agent_uid;
    bundle.psych.rng_state = ai::NextSplitMix64(seed);
}

constexpr void SeedPersonalityDeterministically(
    UnifiedPsychologyBundle& bundle,
    uint64_t                 agent_uid
) noexcept {
    InitializeDefaultFounderPsychology(bundle, agent_uid);
    uint64_t r = bundle.psych.rng_state;
    const auto jitter_u8 = [&](uint8_t base, uint8_t span) noexcept -> uint8_t {
        const uint64_t roll = ai::NextSplitMix64(r);
        const int32_t offset = static_cast<int32_t>(roll % (static_cast<uint64_t>(span) * 2ULL + 1ULL)) -
                               static_cast<int32_t>(span);
        const int32_t clamped = std::clamp<int32_t>(static_cast<int32_t>(base) + offset, 5, 95);
        return static_cast<uint8_t>(clamped);
    };
    bundle.psych.facets.assertiveness   = jitter_u8(55u, 25u);
    bundle.psych.facets.anxiety         = jitter_u8(35u, 25u);
    bundle.psych.facets.empathy         = jitter_u8(65u, 25u);
    bundle.psych.facets.self_discipline = jitter_u8(70u, 25u);
    bundle.psych.facets.curiosity       = jitter_u8(65u, 25u);
    bundle.psych.facets.pragmatism      = jitter_u8(60u, 20u);
    bundle.psych.facets.stoicism        = jitter_u8(50u, 25u);
    bundle.psych.facets.sociability     = jitter_u8(60u, 25u);
    bundle.psych.facets.discordance     = jitter_u8(30u, 25u);
    bundle.psych.facets.artistic_drive  = jitter_u8(45u, 15u); // keeps default seeded drives mild (< 70)
    for (size_t i = 0u; i < 8u; ++i) {
        const uint64_t vr = ai::NextSplitMix64(r);
        const int32_t v   = 10 + static_cast<int32_t>(vr % 41ULL);
        bundle.psych.values.v[i] = static_cast<int8_t>(v);
    }
    bundle.psych.rng_state = r;
}

namespace detail {

inline void* FlecsAligned64Malloc(ecs_size_t size) {
    const std::size_t n = (size > 0) ? static_cast<std::size_t>(size) : 1u;
    void* p = nullptr;
    if (posix_memalign(&p, 64u, n) == 0 && p != nullptr) {
        return p;
    }
    return std::malloc(n);
}

inline void* FlecsAligned64Calloc(ecs_size_t size) {
    const std::size_t n = (size > 0) ? static_cast<std::size_t>(size) : 1u;
    void* p = FlecsAligned64Malloc(size);
    if (p != nullptr) {
        std::memset(p, 0, n);
    }
    return p;
}

inline void* FlecsAligned64Realloc(void* ptr, ecs_size_t size) {
    if (ptr == nullptr) {
        return FlecsAligned64Malloc(size);
    }
    const std::size_t new_n = (size > 0) ? static_cast<std::size_t>(size) : 1u;
#if defined(__APPLE__)
    const std::size_t old_n = malloc_size(ptr);
#elif defined(__linux__) || defined(__EMSCRIPTEN__)
    const std::size_t old_n = malloc_usable_size(ptr);
#else
    const std::size_t old_n = new_n;
#endif
    void* p = FlecsAligned64Malloc(size);
    if (p != nullptr) {
        const std::size_t copy_n = std::min(old_n, new_n);
        if (copy_n > 0u) {
            std::memcpy(p, ptr, copy_n);
        }
        std::free(ptr);
    }
    return p;
}

inline void EnsureFlecs64ByteAlignedOsApi() noexcept {
    ecs_os_init();
    ecs_os_api_t api = ecs_os_get_api();
    if (api.malloc_ != &FlecsAligned64Malloc) {
        api.malloc_  = &FlecsAligned64Malloc;
        api.calloc_  = &FlecsAligned64Calloc;
        api.realloc_ = &FlecsAligned64Realloc;
        api.free_    = &std::free;
        ecs_os_set_api(&api);
    }
}

} // namespace detail

inline void RegisterCognitivePsychologyComponents(flecs::world& ecs) {
    detail::EnsureFlecs64ByteAlignedOsApi();
    ecs.component<AgentPsychologyComponent>();
    ecs.component<AgentMemoryRingComponent>();
    ecs.component<UnifiedPsychologyBundle>();
    ecs.component<MasterworkArtifactComponent>();
}

// ============================================================================
// STORY-1.2 Spatial Episodic Memory Ring (Ebbinghaus Decay + 4-dm Flashback)
// ============================================================================
constexpr bool RecordSpatialEpisodicMemory(
    AgentMemoryRingComponent& ring,
    uint32_t                  timestamp_s,
    uint16_t                  event_type,
    uint16_t                  subject_entity_id,
    int16_t                   valence_bp,
    uint16_t                  salience,
    uint16_t                  voxel_dm_x,
    uint16_t                  voxel_dm_y,
    uint16_t                  voxel_dm_z
) noexcept {
    if (event_type == CognitiveEventType::EMPTY) {
        return false;
    }
    const uint16_t clamped_salience = std::min<uint16_t>(salience, 100u);
    SpatialEpisodicMemoryNode node{};
    node.timestamp_s       = timestamp_s;
    node.event_type        = event_type;
    node.subject_entity_id = subject_entity_id;
    node.valence_bp        = valence_bp;
    node.salience          = clamped_salience;
    node.voxel_dm_x        = voxel_dm_x;
    node.voxel_dm_y        = voxel_dm_y;
    node.voxel_dm_z        = voxel_dm_z;
    node.flags             = (clamped_salience >= kPermanentSalienceMin)
        ? MemoryNodeFlags::PERMANENT_MEMORY
        : MemoryNodeFlags::NONE;
    node.last_flashback_s  = 0u;

    // 1. Insert into first empty slot
    for (uint32_t i = 0u; i < AgentMemoryRingComponent::kCapacity; ++i) {
        if (ring.nodes[i].IsEmpty()) {
            ring.nodes[i] = node;
            return true;
        }
    }

    // 2. Evict lowest-salience non-PERMANENT node (oldest timestamp on tie)
    int32_t  evict_idx   = -1;
    uint16_t min_sal     = 0xFFFFu;
    uint32_t oldest_tick = 0xFFFFFFFFu;
    for (uint32_t i = 0u; i < AgentMemoryRingComponent::kCapacity; ++i) {
        if (ring.nodes[i].IsPermanent()) {
            continue;
        }
        if (ring.nodes[i].salience < min_sal ||
            (ring.nodes[i].salience == min_sal && ring.nodes[i].timestamp_s < oldest_tick)) {
            min_sal     = ring.nodes[i].salience;
            oldest_tick = ring.nodes[i].timestamp_s;
            evict_idx   = static_cast<int32_t>(i);
        }
    }
    if (evict_idx >= 0) {
        ring.nodes[static_cast<size_t>(evict_idx)] = node;
        return true;
    }

    // 3. All 32 slots are PERMANENT_MEMORY -> drop incoming non-permanent event cleanly
    if (!node.IsPermanent()) {
        return false;
    }
    return false;
}

constexpr void ApplyMidnightEbbinghausDecay(AgentMemoryRingComponent& ring) noexcept {
    for (uint32_t i = 0u; i < AgentMemoryRingComponent::kCapacity; ++i) {
        SpatialEpisodicMemoryNode& n = ring.nodes[i];
        if (n.IsEmpty() || n.IsPermanent()) {
            continue;
        }
        const int32_t  signed_v = static_cast<int32_t>(n.valence_bp);
        const uint32_t abs_v    = static_cast<uint32_t>(signed_v < 0 ? -signed_v : signed_v);
        const uint32_t clamped_v = std::min<uint32_t>(abs_v, 10'000u);
        const uint32_t keep_bp  = std::min<uint32_t>(
            10'000u,
            (kMidnightEbbinghausBaseBp * (10'000u + clamped_v)) / 10'000u
        );
        n.salience = static_cast<uint16_t>((static_cast<uint32_t>(n.salience) * keep_bp) / 10'000u);
    }
}

[[nodiscard]] constexpr FlashbackEvalResult EvaluateSpatialTraumaFlashback(
    UnifiedPsychologyBundle& bundle,
    uint32_t                 now_sim_s,
    uint16_t                 cur_dm_x,
    uint16_t                 cur_dm_y,
    uint16_t                 cur_dm_z
) noexcept {
    FlashbackEvalResult out{};
    for (uint32_t i = 0u; i < AgentMemoryRingComponent::kCapacity; ++i) {
        SpatialEpisodicMemoryNode& n = bundle.memory_ring.nodes[i];
        if (n.IsEmpty() || n.valence_bp >= -1500 || n.salience < 40u) {
            continue;
        }
        const int32_t  dx     = static_cast<int32_t>(n.voxel_dm_x) - static_cast<int32_t>(cur_dm_x);
        const int32_t  dy     = static_cast<int32_t>(n.voxel_dm_y) - static_cast<int32_t>(cur_dm_y);
        const int32_t  dz     = static_cast<int32_t>(n.voxel_dm_z) - static_cast<int32_t>(cur_dm_z);
        const uint32_t dist_sq = static_cast<uint32_t>(dx * dx + dy * dy + dz * dz);
        if (dist_sq > kFlashbackRadiusSqDm2) {
            continue;
        }
        const uint16_t triggers = n.TriggerCount();
        if (triggers > 0u &&
            (now_sim_s < n.last_flashback_s || (now_sim_s - n.last_flashback_s) < kFlashbackCooldownS)) {
            continue;
        }

        // Trigger flashback & bump trigger counter cleanly in bits 1..15
        n.last_flashback_s = now_sim_s;
        const uint16_t next_trig = (triggers < 32767u) ? static_cast<uint16_t>(triggers + 1u) : triggers;
        n.flags = static_cast<uint16_t>((n.flags & MemoryNodeFlags::PERMANENT_MEMORY) | (next_trig << 1u));

        // Apply acute +1,000 bp shock & -1,500 bp focus penalty
        const uint64_t next_acute = static_cast<uint64_t>(bundle.psych.acute_stress_ubp) +
                                    static_cast<uint64_t>(kFlashbackAcuteShockBp) * static_cast<uint64_t>(kUbpPerBp);
        bundle.psych.acute_stress_ubp = static_cast<uint32_t>(
            std::min<uint64_t>(next_acute, static_cast<uint64_t>(kMaxStressUbp))
        );
        bundle.psych.focus_bp = (bundle.psych.focus_bp > kFlashbackFocusDropBp)
            ? static_cast<uint16_t>(bundle.psych.focus_bp - kFlashbackFocusDropBp)
            : 0u;
        const uint64_t total_ubp = static_cast<uint64_t>(bundle.psych.acute_stress_ubp) +
                                   static_cast<uint64_t>(bundle.psych.baseline_stress_ubp);
        bundle.psych.stress_bp = static_cast<uint16_t>(
            std::min<uint64_t>(total_ubp / static_cast<uint64_t>(kUbpPerBp), static_cast<uint64_t>(kMaxStressBp))
        );
        bundle.psych.flags |= AgentPsychFlags::TRAUMA_FLASHBACK_ACTIVE;

        out.triggered      = 1u;
        out.node_index     = i;
        out.event_type     = n.event_type;
        out.focus_drop_bp  = kFlashbackFocusDropBp;
        out.acute_shock_bp = kFlashbackAcuteShockBp;
        return out;
    }
    bundle.psych.flags &= static_cast<uint8_t>(~AgentPsychFlags::TRAUMA_FLASHBACK_ACTIVE);
    return out;
}

// ============================================================================
// STORY-1.3 & STORY-1.4 Pure-Integer Lyapunov Stress ODE & Breakdown Hysteresis
// ============================================================================
[[nodiscard]] constexpr int64_t IntegerTanhBp(int64_t x_bp, int64_t scale_bp = kLyapunovCriticalS0Bp) noexcept {
    if (x_bp == 0LL || scale_bp <= 0LL) {
        return 0LL;
    }
    const int64_t abs_x = (x_bp < 0LL) ? -x_bp : x_bp;
    const int64_t raw   = (10'000LL * x_bp) / (scale_bp + abs_x);
    return std::clamp<int64_t>(raw, -10'000LL, 10'000LL);
}

constexpr void PublishStressBp(AgentPsychologyComponent& psych) noexcept {
    const uint64_t sum_ubp =
        static_cast<uint64_t>(psych.acute_stress_ubp) +
        static_cast<uint64_t>(psych.baseline_stress_ubp);
    psych.stress_bp = static_cast<uint16_t>(
        std::min<uint64_t>(sum_ubp / static_cast<uint64_t>(kUbpPerBp), static_cast<uint64_t>(kMaxStressBp))
    );
    const uint32_t target_mood = (psych.stress_bp >= kMaxStressBp)
        ? 500u
        : std::max<uint32_t>(500u, kMaxStressBp - ((static_cast<uint32_t>(psych.stress_bp) * 7u) / 10u));
    psych.mood_bp = static_cast<uint16_t>(target_mood);
}

constexpr void SetAbsoluteStressBp(AgentPsychologyComponent& psych, uint32_t bp) noexcept {
    const uint32_t clamped = std::min<uint32_t>(bp, kMaxStressBp);
    psych.acute_stress_ubp    = 0u;
    psych.baseline_stress_ubp = clamped * kUbpPerBp;
    psych.stress_bp           = static_cast<uint16_t>(clamped);
    if (clamped >= kClinicalEnterBp) {
        psych.flags |= AgentPsychFlags::CLINICAL_RECOVERY_ACTIVE;
    } else if (clamped < kClinicalExitBp) {
        psych.flags &= static_cast<uint8_t>(~AgentPsychFlags::CLINICAL_RECOVERY_ACTIVE);
    }
    PublishStressBp(psych);
}

constexpr void SyncExternalStressDelta(AgentPsychologyComponent& psych, uint32_t published_stress_bp) noexcept {
    const int32_t delta_bp = static_cast<int32_t>(std::min<uint32_t>(published_stress_bp, kMaxStressBp)) -
                             static_cast<int32_t>(psych.stress_bp);
    if (delta_bp == 0) {
        return;
    }
    if (delta_bp > 0) {
        const uint64_t add_ubp = static_cast<uint64_t>(delta_bp) * static_cast<uint64_t>(kUbpPerBp);
        const uint64_t next_a  = static_cast<uint64_t>(psych.acute_stress_ubp) + add_ubp;
        psych.acute_stress_ubp = static_cast<uint32_t>(
            std::min<uint64_t>(next_a, static_cast<uint64_t>(kMaxStressUbp))
        );
    } else {
        uint64_t rem_ubp = static_cast<uint64_t>(-delta_bp) * static_cast<uint64_t>(kUbpPerBp);
        if (psych.acute_stress_ubp >= rem_ubp) {
            psych.acute_stress_ubp -= static_cast<uint32_t>(rem_ubp);
        } else {
            rem_ubp -= psych.acute_stress_ubp;
            psych.acute_stress_ubp = 0u;
            psych.baseline_stress_ubp = (psych.baseline_stress_ubp >= rem_ubp)
                ? static_cast<uint32_t>(psych.baseline_stress_ubp - rem_ubp)
                : 0u;
        }
    }
    PublishStressBp(psych);
}

constexpr void TriggerNursingImpulse(AgentPsychologyComponent& psych) noexcept {
    psych.nursing_window_remaining_s = kNursingWindowDurationS;
    psych.flags |= AgentPsychFlags::PEER_NURSING_RECENT;
}

constexpr void EvaluateBreakdownTierStep(AgentPsychologyComponent& psych, uint32_t dt_s) noexcept {
    const uint16_t s = psych.stress_bp;
    if (s >= 8'500u) {
        const uint64_t next_dwell = static_cast<uint64_t>(psych.tier_dwell_s) + static_cast<uint64_t>(dt_s);
        psych.tier_dwell_s = static_cast<uint32_t>(std::min<uint64_t>(next_dwell, 0xFFFFFFFFULL));
    } else if (s < 8'000u) {
        psych.tier_dwell_s = 0u;
    }

    BreakdownTier tier = psych.breakdown_tier;

    // Exit hysteresis (-500 bp below entry threshold)
    switch (tier) {
        case BreakdownTier::CATATONIA:
            if (s < 9'000u) tier = (s >= 8'500u) ? BreakdownTier::MELANCHOLY : BreakdownTier::BURNED_OUT;
            break;
        case BreakdownTier::TANTRUM:
            if (s < 8'500u) tier = (s >= 6'500u) ? BreakdownTier::BURNED_OUT : BreakdownTier::STABLE;
            break;
        case BreakdownTier::MELANCHOLY:
            if (s < 8'000u) tier = (s >= 6'500u) ? BreakdownTier::BURNED_OUT : BreakdownTier::STABLE;
            break;
        case BreakdownTier::BURNED_OUT:
            if (s < 6'500u) tier = BreakdownTier::STABLE;
            break;
        case BreakdownTier::STABLE:
        default:
            break;
    }

    // Threshold + dwell promotion
    const uint16_t temper_sum = static_cast<uint16_t>(psych.facets.anxiety) +
                                static_cast<uint16_t>(psych.facets.discordance);
    if (s >= 9'500u && psych.tier_dwell_s >= 21'600u) {
        tier = BreakdownTier::CATATONIA;
    } else if (s >= 9'000u && psych.tier_dwell_s >= 3'600u && temper_sum >= 100u &&
               tier != BreakdownTier::CATATONIA) {
        tier = BreakdownTier::TANTRUM;
    } else if (s >= 8'500u && psych.tier_dwell_s >= 3'600u &&
               tier != BreakdownTier::TANTRUM && tier != BreakdownTier::CATATONIA) {
        tier = BreakdownTier::MELANCHOLY;
    } else if (s >= 7'000u && tier == BreakdownTier::STABLE) {
        tier = BreakdownTier::BURNED_OUT;
    }

    psych.breakdown_tier = tier;
    psych.flags &= static_cast<uint8_t>(
        ~(AgentPsychFlags::ANIM_SLUMPED_POSTURE |
          AgentPsychFlags::ANIM_AGITATED_PACE |
          AgentPsychFlags::ANIM_CATATONIC_FREEZE)
    );
    if (tier == BreakdownTier::MELANCHOLY) {
        psych.flags |= AgentPsychFlags::ANIM_SLUMPED_POSTURE;
    } else if (tier == BreakdownTier::TANTRUM) {
        psych.flags |= AgentPsychFlags::ANIM_AGITATED_PACE;
    } else if (tier == BreakdownTier::CATATONIA) {
        psych.flags |= AgentPsychFlags::ANIM_CATATONIC_FREEZE;
    }
}

constexpr void StepLyapunovStressSecond(
    AgentPsychologyComponent& psych,
    uint32_t                  peer_mutual_aid_bp = 0u
) noexcept {
    // 1. Acute decay: tau_a = 30 s (integer A -= (A + 29) / 30; exact 0 at A == 0)
    int64_t a = static_cast<int64_t>(psych.acute_stress_ubp);
    if (a > 0LL) {
        a -= (a + (kTauAcuteS - 1LL)) / kTauAcuteS;
        if (a < 0LL) {
            a = 0LL;
        }
    }

    // 2. Hysteresis gate for Clinical Recovery Attractor (on >= 8,500 bp, off < 6,000 bp)
    int64_t b = static_cast<int64_t>(psych.baseline_stress_ubp);
    const uint32_t pre_s_bp = static_cast<uint32_t>(
        std::min<int64_t>((a + b) / static_cast<int64_t>(kUbpPerBp), static_cast<int64_t>(kMaxStressBp))
    );
    if (pre_s_bp >= kClinicalEnterBp) {
        psych.flags |= AgentPsychFlags::CLINICAL_RECOVERY_ACTIVE;
    } else if (pre_s_bp < kClinicalExitBp) {
        psych.flags &= static_cast<uint8_t>(~AgentPsychFlags::CLINICAL_RECOVERY_ACTIVE);
    }

    // 3. Baseline evolution (tau_b = 604,800 s; exact fixed point at A == 0 && B == S_base)
    if ((psych.flags & AgentPsychFlags::CLINICAL_RECOVERY_ACTIVE) != 0u) {
        int64_t clinical_drain_ubp = 50LL; // 18 bp/h floor without nursing (>= 15 bp/h)
        if (psych.nursing_window_remaining_s > 0u) {
            clinical_drain_ubp = 181LL; // ~65.16 bp/h with peer/restorative nursing (>= 60 bp/h)
            --psych.nursing_window_remaining_s;
            if (psych.nursing_window_remaining_s == 0u) {
                psych.flags &= static_cast<uint8_t>(~AgentPsychFlags::PEER_NURSING_RECENT);
            }
        }
        if (b > static_cast<int64_t>(kBaselineAttractorUbp)) {
            b = std::max<int64_t>(static_cast<int64_t>(kBaselineAttractorUbp), b - clinical_drain_ubp);
        } else if (b < static_cast<int64_t>(kBaselineAttractorUbp)) {
            b = std::min<int64_t>(static_cast<int64_t>(kBaselineAttractorUbp), b + clinical_drain_ubp);
        }
    } else {
        if (psych.nursing_window_remaining_s > 0u) {
            --psych.nursing_window_remaining_s;
            if (psych.nursing_window_remaining_s == 0u) {
                psych.flags &= static_cast<uint8_t>(~AgentPsychFlags::PEER_NURSING_RECENT);
            }
        }
        const int64_t base_ubp = static_cast<int64_t>(kBaselineAttractorUbp);
        if (b != base_ubp) {
            const int64_t err_ubp = b - base_ubp;
            const int64_t err_bp  = err_ubp / static_cast<int64_t>(kUbpPerBp);
            const int64_t abs_err = (err_ubp < 0LL) ? -err_ubp : err_ubp;
            // Damping multiplier modulated cleanly by focus + stoicism + mutual aid (>= 10,000 bp)
            const int64_t damp_bp = 10'000LL +
                                    static_cast<int64_t>(psych.focus_bp) / 4LL +
                                    static_cast<int64_t>(psych.facets.stoicism) * 20LL +
                                    static_cast<int64_t>(std::min<uint32_t>(peer_mutual_aid_bp, 10'000u)) / 4LL;
            const int64_t tanh_mag = IntegerTanhBp(abs_err / static_cast<int64_t>(kUbpPerBp), kLyapunovCriticalS0Bp);
            // Pull speed bounded to avoid overshooting fixed point, minimum 1 ubp/s when away from fixed point
            int64_t restore_ubp = ((abs_err + (tanh_mag * static_cast<int64_t>(kUbpPerBp)) / 8LL) * damp_bp) /
                                  (kTauBaselineS * 10'000LL);
            if (err_bp == 0LL && restore_ubp == 0LL) {
                restore_ubp = std::min<int64_t>(abs_err, 50LL);
            } else if (restore_ubp == 0LL) {
                restore_ubp = 1LL;
            }
            if (restore_ubp > abs_err) {
                restore_ubp = abs_err;
            }
            b += (err_ubp > 0LL) ? -restore_ubp : restore_ubp;
        }
    }

    psych.acute_stress_ubp    = static_cast<uint32_t>(std::clamp<int64_t>(a, 0LL, static_cast<int64_t>(kMaxStressUbp)));
    psych.baseline_stress_ubp = static_cast<uint32_t>(std::clamp<int64_t>(b, 0LL, static_cast<int64_t>(kMaxStressUbp)));
    PublishStressBp(psych);
    EvaluateBreakdownTierStep(psych, 1u);
}

constexpr void StepLyapunovStress(
    AgentPsychologyComponent& psych,
    uint32_t                  whole_sim_s,
    uint32_t                  peer_mutual_aid_bp = 0u
) noexcept {
    // Fast exact bypass at the natural resting fixed point (A == 0 && B == S_base && !clinical)
    if (whole_sim_s == 0u) {
        return;
    }
    if (psych.acute_stress_ubp == 0u &&
        psych.baseline_stress_ubp == kBaselineAttractorUbp &&
        (psych.flags & AgentPsychFlags::CLINICAL_RECOVERY_ACTIVE) == 0u &&
        psych.nursing_window_remaining_s == 0u &&
        psych.stress_bp == kBaselineAttractorBp &&
        psych.breakdown_tier == BreakdownTier::STABLE) {
        return;
    }
    for (uint32_t s = 0u; s < whole_sim_s; ++s) {
        StepLyapunovStressSecond(psych, peer_mutual_aid_bp);
    }
}

} // namespace oasis::engine::cognition
