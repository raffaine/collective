#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <string_view>
#include <type_traits>

namespace oasis::engine::ai {

inline constexpr uint32_t kBpScale              = 10000u;
inline constexpr uint32_t kDefaultPlayerNudgeBp = 2000u; // User-locked D-2 Gentle Autonomy

[[nodiscard]] constexpr uint64_t NextSplitMix64(uint64_t& state) noexcept {
    state += 0x9E3779B97F4A7C15ULL;
    uint64_t z = state;
    z = (z ^ (z >> 30u)) * 0xBF58476D1CE4E5B9ULL;
    z = (z ^ (z >> 27u)) * 0x94D049BB133111EBULL;
    return z ^ (z >> 31u);
}

enum class AgentArchetypeKind : uint8_t { FOUNDER_01 = 0, HUMAN_NPC = 1, ANIMAL = 2 };
enum class SocraticPillarId   : uint8_t { NONE = 0, ABILITY = 1, SKILL = 2, WILL = 3, JUDGMENT = 4 };
enum class SocraticReasonCode : uint8_t {
    ACTED_CLEAN                 = 0,
    ACTED_WITH_ABILITY_STRAIN   = 1,
    ACTED_UNSKILLED_IMPROVISED  = 2,
    ACTED_RELUCTANT_RESENTMENT  = 3,
    ACTED_IMPULSIVE_JUDGMENT    = 4,
    ACTED_TRIPLE_NEGATION_SURGE = 5,
    BLOCKED_ABILITY_ZERO        = 6,
    HESITATED_PARTIAL_ABILITY   = 7,
    HESITATED_LOW_SKILL         = 8,
    HESITATED_LOW_WILL          = 9,
    HESITATED_LOW_JUDGMENT      = 10
};

/// Computes deterministic 64-bit FNV-1a hash for affordance identifiers (returns 0 for empty).
[[nodiscard]] constexpr uint64_t HashAffordanceId(std::string_view sv) noexcept {
    if (sv.empty()) {
        return 0ULL;
    }
    uint64_t hash = 14695981039346656037ULL;
    for (const char ch : sv) {
        hash ^= static_cast<uint64_t>(static_cast<uint8_t>(ch));
        hash *= 1099511628211ULL;
    }
    return hash;
}

/// Maps a SocraticPillarId enum value to its uppercase diagnostic string label.
[[nodiscard]] constexpr std::string_view SocraticPillarLabel(SocraticPillarId id) noexcept {
    switch (id) {
        case SocraticPillarId::NONE:     return "NONE";
        case SocraticPillarId::ABILITY:  return "ABILITY";
        case SocraticPillarId::SKILL:    return "SKILL";
        case SocraticPillarId::WILL:     return "WILL";
        case SocraticPillarId::JUDGMENT: return "JUDGMENT";
    }
    return "NONE";
}

/// Maps a SocraticReasonCode enum value to its uppercase diagnostic string label.
[[nodiscard]] constexpr std::string_view SocraticReasonLabel(SocraticReasonCode code) noexcept {
    switch (code) {
        case SocraticReasonCode::ACTED_CLEAN:                 return "ACTED_CLEAN";
        case SocraticReasonCode::ACTED_WITH_ABILITY_STRAIN:   return "ACTED_WITH_ABILITY_STRAIN";
        case SocraticReasonCode::ACTED_UNSKILLED_IMPROVISED:  return "ACTED_UNSKILLED_IMPROVISED";
        case SocraticReasonCode::ACTED_RELUCTANT_RESENTMENT:  return "ACTED_RELUCTANT_RESENTMENT";
        case SocraticReasonCode::ACTED_IMPULSIVE_JUDGMENT:    return "ACTED_IMPULSIVE_JUDGMENT";
        case SocraticReasonCode::ACTED_TRIPLE_NEGATION_SURGE: return "ACTED_TRIPLE_NEGATION_SURGE";
        case SocraticReasonCode::BLOCKED_ABILITY_ZERO:        return "BLOCKED_ABILITY_ZERO";
        case SocraticReasonCode::HESITATED_PARTIAL_ABILITY:   return "HESITATED_PARTIAL_ABILITY";
        case SocraticReasonCode::HESITATED_LOW_SKILL:         return "HESITATED_LOW_SKILL";
        case SocraticReasonCode::HESITATED_LOW_WILL:          return "HESITATED_LOW_WILL";
        case SocraticReasonCode::HESITATED_LOW_JUDGMENT:      return "HESITATED_LOW_JUDGMENT";
    }
    return "ACTED_CLEAN";
}

namespace SocraticContextFlags {
    inline constexpr uint8_t NONE                    = 0u;
    inline constexpr uint8_t URGENT_CRISIS           = 1u << 0;
    inline constexpr uint8_t QUIET_SHIELD_ACTIVE     = 1u << 1;
    inline constexpr uint8_t BURNED_OUT              = 1u << 2;
    inline constexpr uint8_t EXEMPT_OBSERVE          = 1u << 3;
    inline constexpr uint8_t LETHAL_MORTALITY_THREAT = 1u << 4; // D-1: instinctual survival Will-damping
    inline constexpr uint8_t STARVATION_EMERGENCY    = 1u << 5; // D-4: hunger_bp < 2000 monotony bypass
    inline constexpr uint8_t SPOILED_CONSUMABLE      = 1u << 6; // D-4: +6,500 bp surge -> FOOD_ILLNESS_HAZARD
}

namespace OverrideFlags {
    inline constexpr uint16_t NONE                   = 0u;
    inline constexpr uint16_t ABILITY_STRAIN         = 1u << 0;
    inline constexpr uint16_t SKILL_IMPROVISED       = 1u << 1;
    inline constexpr uint16_t WILL_RELUCTANCE        = 1u << 2;
    inline constexpr uint16_t JUDGMENT_RECKLESS      = 1u << 3;
    inline constexpr uint16_t EMITS_QUIET_BREACH     = 1u << 4;
    inline constexpr uint16_t TRIGGERS_DRUDGERY_DROP = 1u << 5;
    inline constexpr uint16_t GRANTS_EXPERIENTIAL_XP = 1u << 6;
    inline constexpr uint16_t HIGH_ACCIDENT_HAZARD   = 1u << 7;
    inline constexpr uint16_t ACUTE_SPRAIN_RISK      = 1u << 8;  // D-3: up to 1200 bp (12%) when 0 < A < 3000
    inline constexpr uint16_t RUINED_BATCH_RISK      = 1u << 9;  // D-3: up to 1500 bp (15%) when K < 2000
    inline constexpr uint16_t FOOD_ILLNESS_HAZARD    = 1u << 10; // D-4: somatic foodborne illness hazard
}

#pragma pack(push, 8)

struct alignas(8) SocraticPillarVector {
    uint32_t ability_bp{kBpScale};
    uint32_t skill_bp{kBpScale};
    uint32_t will_bp{kBpScale};
    uint32_t judgment_bp{kBpScale};
};
static_assert(sizeof(SocraticPillarVector) == 16 && alignof(SocraticPillarVector) == 8 && std::is_trivially_copyable_v<SocraticPillarVector>);

struct alignas(8) SocraticPersonalityWeights {
    uint32_t openness_bp{8000u};
    uint32_t conscientiousness_bp{9000u};
    uint32_t extraversion_bp{6000u};
    uint32_t agreeableness_bp{7000u};
    uint32_t neuroticism_bp{3000u};
    uint32_t grit_bonus_bp{0u};
};
static_assert(sizeof(SocraticPersonalityWeights) == 24 && alignof(SocraticPersonalityWeights) == 8 && std::is_trivially_copyable_v<SocraticPersonalityWeights>);

struct alignas(8) SocraticActionContext {
    uint64_t             affordance_hash{0ULL};
    uint64_t             target_entity_uid{0ULL};
    SocraticPillarVector pillars{};
    uint32_t             stress_bp{1500u};
    uint32_t             player_nudge_bp{0u};
    uint32_t             monotony_penalty_bp{0u};
    uint16_t             environmental_hazard_bp{0u};
    AgentArchetypeKind   agent_kind{AgentArchetypeKind::FOUNDER_01};
    uint8_t              context_flags{0u};
};
static_assert(sizeof(SocraticActionContext) == 48 && alignof(SocraticActionContext) == 8 && std::is_trivially_copyable_v<SocraticActionContext>);

struct alignas(8) ActionOverrideConsequence {
    uint32_t yield_scale_bp{kBpScale};
    uint32_t extra_fatigue_bp{0u};
    uint32_t spoilage_or_error_bp{0u};
    uint32_t skill_xp_gain_bp{0u};
    int32_t  stress_delta_bp{0};
    uint32_t accident_risk_bp{0u};
    uint16_t override_flags{0u};
    int16_t  memory_valence{0};
    uint16_t acute_sprain_chance_bp{0u}; // D-3: ((3000u - a) * 1200u) / 3000u when 0 < a < 3000
    uint16_t ruined_batch_chance_bp{0u}; // D-3: ((2000u - k) * 1500u) / 2000u when k < 2000
};
static_assert(sizeof(ActionOverrideConsequence) == 32 && alignof(ActionOverrideConsequence) == 8 && std::is_trivially_copyable_v<ActionOverrideConsequence>);

struct alignas(8) SocraticResolutionOutcome {
    ActionOverrideConsequence consequence{};
    uint32_t                  t_ability_bp{0u};
    uint32_t                  t_skill_bp{0u};
    uint32_t                  t_will_bp{0u};
    uint32_t                  t_judgment_bp{0u};
    uint32_t                  final_act_prob_bp{0u};
    uint32_t                  rolled_bp{0u};
    SocraticReasonCode        reason_code{SocraticReasonCode::ACTED_CLEAN};
    SocraticPillarId          dominant_bottleneck{SocraticPillarId::NONE};
    uint8_t                   acted{0u};
    uint8_t                   suggest_learning_pivot{0u};
    uint32_t                  reserved{0u};
};
static_assert(sizeof(SocraticResolutionOutcome) == 64 && alignof(SocraticResolutionOutcome) == 8 && std::is_trivially_copyable_v<SocraticResolutionOutcome>);

struct alignas(8) AgentMonotonyRing {
    static constexpr uint32_t CAPACITY = 8u;
    uint64_t recent_hashes[CAPACITY]{0ULL};
    uint32_t cursor{0u};
    uint32_t filled{0u};

    constexpr void RecordAction(uint64_t affordance_hash) noexcept {
        recent_hashes[cursor] = affordance_hash;
        cursor = (cursor + 1u) % CAPACITY;
        if (filled < CAPACITY) ++filled;
    }

    [[nodiscard]] constexpr uint32_t ComputeMonotonyPenaltyBp(uint64_t affordance_hash) const noexcept {
        if (affordance_hash == 0ULL) return 0u;
        uint32_t matches = 0u;
        for (uint32_t i = 0u; i < filled; ++i) {
            if (recent_hashes[i] == affordance_hash) ++matches;
        }
        return (matches <= 1u) ? 0u : std::min(8000u, (matches - 1u) * 2000u);
    }
};
static_assert(sizeof(AgentMonotonyRing) == 72 && alignof(AgentMonotonyRing) == 8 && std::is_trivially_copyable_v<AgentMonotonyRing>);

#pragma pack(pop)

// D-5: Homestead-wide Sigma auto-quest attribution (FOUNDER_01 + HUMAN_NPC -> node ergonomic_drop_counter)
[[nodiscard]] constexpr bool ShouldIncrementHomesteadDrudgeryCounter(
    AgentArchetypeKind kind,
    uint16_t override_flags
) noexcept {
    return (kind == AgentArchetypeKind::FOUNDER_01 || kind == AgentArchetypeKind::HUMAN_NPC) &&
           ((override_flags & OverrideFlags::TRIGGERS_DRUDGERY_DROP) != 0u);
}

// Boundary adapters for legacy float PersonalityFacets & SomaticVitalsComponent (preserves existing CTest ABI untouched)
[[nodiscard]] inline uint32_t ClampFromUnitFloatBp(float v) noexcept {
    if (!(v > 0.0f)) return 0u;
    if (v >= 1.0f) return kBpScale;
    return static_cast<uint32_t>(v * 10000.0f + 0.5f);
}

[[nodiscard]] inline SocraticPersonalityWeights ToPersonalityWeightsFixed(
    float openness, float conscientiousness, float extraversion, float agreeableness, float neuroticism, uint32_t grit_bp = 0u
) noexcept {
    return SocraticPersonalityWeights{
        ClampFromUnitFloatBp(openness), ClampFromUnitFloatBp(conscientiousness),
        ClampFromUnitFloatBp(extraversion), ClampFromUnitFloatBp(agreeableness),
        ClampFromUnitFloatBp(neuroticism), std::min(1000u, grit_bp)
    };
}

[[nodiscard]] constexpr SocraticResolutionOutcome ResolveSocraticAction(
    const SocraticActionContext& ctx,
    const SocraticPersonalityWeights& pers,
    uint64_t& rng_state
) noexcept {
    SocraticResolutionOutcome out{};

    if ((ctx.context_flags & SocraticContextFlags::EXEMPT_OBSERVE) != 0u) {
        out.t_ability_bp = kBpScale;
        out.t_skill_bp = kBpScale;
        out.t_will_bp = kBpScale;
        out.t_judgment_bp = kBpScale;
        out.final_act_prob_bp = kBpScale;
        out.acted = 1u;
        out.reason_code = SocraticReasonCode::ACTED_CLEAN;
        return out;
    }

    const uint32_t a = std::min(ctx.pillars.ability_bp, kBpScale);
    if (a == 0u) {
        out.final_act_prob_bp = 0u;
        out.acted = 0u;
        out.dominant_bottleneck = SocraticPillarId::ABILITY;
        out.reason_code = SocraticReasonCode::BLOCKED_ABILITY_ZERO;
        return out;
    }

    const bool burned_out = (ctx.context_flags & SocraticContextFlags::BURNED_OUT) != 0u;
    const bool starvation = (ctx.context_flags & SocraticContextFlags::STARVATION_EMERGENCY) != 0u;
    const bool spoiled    = (ctx.context_flags & SocraticContextFlags::SPOILED_CONSUMABLE) != 0u;
    const bool lethal     = ((ctx.context_flags & SocraticContextFlags::LETHAL_MORTALITY_THREAT) != 0u) && !starvation;
    const bool urgent     = (ctx.context_flags & SocraticContextFlags::URGENT_CRISIS) != 0u;

    // Advisory pre-pass (D-1 lethal Will-damping, D-2 Gentle Autonomy, D-4 Starvation override)
    const uint32_t effective_monotony = starvation ? 0u : ctx.monotony_penalty_bp;
    const uint32_t survival_will_damping_bp = lethal
        ? ((static_cast<uint32_t>(ctx.environmental_hazard_bp) * 6000u) / kBpScale)
        : 0u;
    const uint32_t total_will_damper = effective_monotony + survival_will_damping_bp;
    const uint32_t damped_w = (total_will_damper >= ctx.pillars.will_bp) ? 0u : (ctx.pillars.will_bp - total_will_damper);
    const uint32_t nudge    = burned_out ? (ctx.player_nudge_bp / 4u) : ctx.player_nudge_bp;
    const uint32_t starvation_surge_bp = (starvation && spoiled) ? 6500u : 0u;

    const uint32_t k     = std::min(ctx.pillars.skill_bp, kBpScale);
    const uint32_t w_eff = std::min(kBpScale, damped_w + nudge + starvation_surge_bp);
    const uint32_t j_eff = std::min(kBpScale,
        ctx.pillars.judgment_bp + std::min(1000u, nudge / 3u) + (urgent ? 500u : 0u));

    const uint32_t crisis_a = urgent ? 200u : 0u;
    const uint32_t grit     = std::min(pers.grit_bonus_bp, 150u);

    const uint32_t f_a = std::clamp(500u + grit / 2u + crisis_a, 400u, 700u);
    const uint32_t f_k = std::clamp(1800u + (pers.openness_bp / 40u) - (pers.neuroticism_bp / 50u), 1600u, 2100u);
    const uint32_t f_w = std::clamp(3400u + (pers.conscientiousness_bp / 25u) - (ctx.stress_bp / 40u), 3000u, 3900u);
    const uint32_t f_j = std::clamp(5800u + ((kBpScale - pers.conscientiousness_bp) / 16u) + (ctx.stress_bp / 33u) - 350u, 5000u, 6600u);

    const uint64_t a2 = static_cast<uint64_t>(a) * static_cast<uint64_t>(a);
    const uint32_t t_a = f_a + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_a) * a2) / 100000000ULL);
    const uint32_t t_k = f_k + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_k) * k) / kBpScale);
    const uint32_t t_w = f_w + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_w) * w_eff) / kBpScale);
    const uint32_t t_j = f_j + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_j) * j_eff) / kBpScale);

    const uint64_t p_ak   = (static_cast<uint64_t>(t_a) * static_cast<uint64_t>(t_k)) / kBpScale;
    const uint64_t p_akw  = (p_ak * static_cast<uint64_t>(t_w)) / kBpScale;
    const uint64_t p_akwj = (p_akw * static_cast<uint64_t>(t_j)) / kBpScale;

    out.t_ability_bp      = t_a;
    out.t_skill_bp        = t_k;
    out.t_will_bp         = t_w;
    out.t_judgment_bp     = t_j;
    out.final_act_prob_bp = static_cast<uint32_t>(std::clamp<uint64_t>(p_akwj, 1ULL, 10000ULL));
    out.rolled_bp         = static_cast<uint32_t>(NextSplitMix64(rng_state) % kBpScale);
    out.acted             = (out.rolled_bp < out.final_act_prob_bp) ? 1u : 0u;

    const uint32_t def_a = kBpScale - t_a;
    const uint32_t def_k = kBpScale - t_k;
    const uint32_t def_w = kBpScale - t_w;
    const uint32_t def_j = kBpScale - t_j;
    uint32_t max_def = def_a;
    SocraticPillarId dom = (def_a > 0u) ? SocraticPillarId::ABILITY : SocraticPillarId::NONE;
    if (def_k > max_def) { max_def = def_k; dom = SocraticPillarId::SKILL; }
    if (def_w > max_def) { max_def = def_w; dom = SocraticPillarId::WILL; }
    if (def_j > max_def) { max_def = def_j; dom = SocraticPillarId::JUDGMENT; }
    out.dominant_bottleneck = dom;

    if (out.acted == 0u) {
        switch (dom) {
            case SocraticPillarId::ABILITY:  out.reason_code = SocraticReasonCode::HESITATED_PARTIAL_ABILITY; break;
            case SocraticPillarId::SKILL:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_SKILL;
                out.suggest_learning_pivot = 1u;
                break;
            case SocraticPillarId::WILL:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_WILL;
                out.consequence.override_flags |= OverrideFlags::TRIGGERS_DRUDGERY_DROP;
                break;
            case SocraticPillarId::JUDGMENT:
            default:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_JUDGMENT;
                break;
        }
        return out;
    }

    uint32_t low_soft = 0u;
    if (a < 4000u) {
        out.consequence.override_flags |= OverrideFlags::ABILITY_STRAIN;
        out.consequence.yield_scale_bp = std::max(4000u, kBpScale - ((4000u - a) * 3u) / 2u);
        out.consequence.extra_fatigue_bp = 4000u - a;
        out.consequence.memory_valence -= 20;
    }
    if (a < 3000u) {
        out.consequence.override_flags |= OverrideFlags::ACUTE_SPRAIN_RISK;
        out.consequence.acute_sprain_chance_bp = static_cast<uint16_t>(((3000u - a) * 1200u) / 3000u);
    }
    if (k < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= (OverrideFlags::SKILL_IMPROVISED | OverrideFlags::GRANTS_EXPERIENTIAL_XP);
        out.consequence.spoilage_or_error_bp = 3500u - k;
        out.consequence.skill_xp_gain_bp = 350u + ((3500u - k) * 250u) / 3500u;
    }
    if (k < 2000u) {
        out.consequence.override_flags |= OverrideFlags::RUINED_BATCH_RISK;
        out.consequence.ruined_batch_chance_bp = static_cast<uint16_t>(((2000u - k) * 1500u) / 2000u);
    }
    if (w_eff < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= OverrideFlags::WILL_RELUCTANCE;
        if (effective_monotony >= 4000u) {
            out.consequence.override_flags |= OverrideFlags::TRIGGERS_DRUDGERY_DROP;
        }
        out.consequence.stress_delta_bp += static_cast<int32_t>(900u + (3500u - w_eff) / 4u);
        out.consequence.memory_valence -= 25;
    }
    if (j_eff < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= OverrideFlags::JUDGMENT_RECKLESS;
        out.consequence.accident_risk_bp = (ctx.environmental_hazard_bp / 2u) + (3500u - j_eff) / 2u;
        out.consequence.stress_delta_bp += 1200;
        out.consequence.memory_valence -= 15;
        if (ctx.environmental_hazard_bp >= 5000u) {
            out.consequence.override_flags |= OverrideFlags::HIGH_ACCIDENT_HAZARD;
        }
        if ((ctx.context_flags & SocraticContextFlags::QUIET_SHIELD_ACTIVE) != 0u) {
            out.consequence.override_flags |= OverrideFlags::EMITS_QUIET_BREACH;
        }
    }
    if (starvation && spoiled) {
        out.consequence.override_flags |= (OverrideFlags::FOOD_ILLNESS_HAZARD | OverrideFlags::JUDGMENT_RECKLESS);
    }

    if (low_soft >= 3u) {
        out.reason_code = SocraticReasonCode::ACTED_TRIPLE_NEGATION_SURGE;
    } else if (dom == SocraticPillarId::ABILITY && a < 4000u) {
        out.reason_code = SocraticReasonCode::ACTED_WITH_ABILITY_STRAIN;
    } else if (dom == SocraticPillarId::SKILL && k < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_UNSKILLED_IMPROVISED;
    } else if (dom == SocraticPillarId::WILL && w_eff < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_RELUCTANT_RESENTMENT;
    } else if (dom == SocraticPillarId::JUDGMENT && j_eff < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_IMPULSIVE_JUDGMENT;
    } else {
        out.reason_code = SocraticReasonCode::ACTED_CLEAN;
    }
    return out;
}

} // namespace oasis::engine::ai
