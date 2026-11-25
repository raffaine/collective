#pragma once

#include <algorithm>
#include <cstdint>
#include <type_traits>

#include "stochastic/signal_nudge_model.hpp"

namespace horizons::avatar {

inline constexpr uint32_t kMaxSuccessionCandidates = 5u;
inline constexpr uint32_t kMinSuccessionCandidates = 3u;
inline constexpr uint32_t kFreshSuccessorMaxRepBp  = 1500u;

enum class AvatarVocation : uint8_t {
    WATERSHED_HYDROLOGIST = 0u, // Gamma / Eta / Upsilon
    METABOLIC_ENGINEER    = 1u, // Alpha / Theta / Beta / Mu
    GUILD_APPRENTICE      = 2u, // Kappa / Nu / Xi
    DIPLOMATIC_MEDIATOR   = 3u, // Psi / Pi / Epsilon / Omicron
    CLINICAL_STEWARD      = 4u, // Chi / Sigma / Delta
    EPISTEMIC_ARCHIVIST   = 5u, // Zero / Iota
    OCEANIC_NAVIGATOR     = 6u, // Beta / Eta / Gamma Coastal-Pelagic
    LIGHTHOUSE_ENVOY      = 7u  // Omega / Tau / Phi
};

enum class HorizonsScaleMode : uint8_t {
    HORIZONS_TOWNS = 0u,
    HORIZONS_EARTH = 1u
};

namespace EmergentTraitFlags {
    inline constexpr uint32_t TRAIT_NONE                 = 0u;
    inline constexpr uint32_t TRAIT_BURNOUT_REFORMER     = 1u << 0;
    inline constexpr uint32_t TRAIT_BIOTIC_PUMP_VISIONARY = 1u << 1;
    inline constexpr uint32_t TRAIT_MONTAGE_CATALYST     = 1u << 2;
    inline constexpr uint32_t TRAIT_BRIDGE_MIGRANT       = 1u << 3;
    inline constexpr uint32_t TRAIT_RESTORATIVE_MEDIATOR = 1u << 4;
    inline constexpr uint32_t TRAIT_OPEN_SPEC_ARTISAN    = 1u << 5;
    inline constexpr uint32_t TRAIT_CRISIS_RESPONDER     = 1u << 6;
    inline constexpr uint32_t TRAIT_DEEP_TIME_ARCHIVIST  = 1u << 7;
}

struct alignas(8) AvatarTraitVector {
    uint32_t distinctive_trait_mask{EmergentTraitFlags::TRAIT_NONE};
    uint16_t openness_bp{5000u};
    uint16_t conscientiousness_bp{5000u};
    uint16_t extraversion_bp{5000u};
    uint16_t agreeableness_bp{5000u};
    uint16_t neuroticism_bp{5000u};
    uint16_t grit_stoicism_bp{5000u};
    uint16_t ability_aptitude_bp{5000u};
    uint16_t skill_aptitude_bp{5000u};
    uint16_t will_aptitude_bp{5000u};
    uint16_t judgment_aptitude_bp{5000u};
    uint8_t  reserved[8]{};
};
static_assert(sizeof(AvatarTraitVector) == 32u, "AvatarTraitVector must be 32 bytes.");
static_assert(alignof(AvatarTraitVector) == 8u, "AvatarTraitVector must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<AvatarTraitVector>, "AvatarTraitVector must be standard layout.");
static_assert(std::is_trivially_copyable_v<AvatarTraitVector>, "AvatarTraitVector must be trivially copyable.");

struct alignas(8) EmbodiedAvatarProfile {
    uint64_t          avatar_id{0ULL};
    uint64_t          home_region_cell_id{0ULL};
    AvatarTraitVector traits{};
    uint32_t          active_reputation_bp{0u};
    uint32_t          generation_index{1u};
    uint32_t          burnout_strain_bp{0u};
    uint32_t          wisdom_anchor_mentorship_bp{0u};
    uint16_t          age_years{24u};
    uint16_t          lifespan_expectancy_years{84u};
    AvatarVocation    vocation{AvatarVocation::WATERSHED_HYDROLOGIST};
    HorizonsScaleMode scale_mode{HorizonsScaleMode::HORIZONS_TOWNS};
    uint8_t           origin_natural_biome_id{7u};
    uint8_t           is_alive{1u};
    uint8_t           wisdom_anchor_enshrined{0u};
    uint8_t           quality_flag{horizons::stochastic::QUALITY_SIMULATED};
    uint8_t           reserved[6]{};
};
static_assert(sizeof(EmbodiedAvatarProfile) == 80u, "EmbodiedAvatarProfile must be 80 bytes.");
static_assert(alignof(EmbodiedAvatarProfile) == 8u, "EmbodiedAvatarProfile must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<EmbodiedAvatarProfile>, "EmbodiedAvatarProfile must be standard layout.");
static_assert(std::is_trivially_copyable_v<EmbodiedAvatarProfile>, "EmbodiedAvatarProfile must be trivially copyable.");

struct alignas(8) CommunityCultivationProfile {
    uint64_t          epoch_tick{0ULL};
    uint32_t          kappa_apprenticeship_bp{5000u};
    uint32_t          sigma_homeostasis_bp{5000u};
    uint32_t          tau_inclusion_migration_bp{5000u};
    uint32_t          eta_ecological_vitality_bp{5000u};
    uint32_t          pi_polycentric_health_bp{5000u};
    uint32_t          lambda_cultural_montage_bp{5000u};
    uint32_t          chi_upsilon_resilience_bp{5000u};
    uint32_t          omega_autonomy_bp{5000u};
    uint32_t          psi_restorative_trust_bp{5000u};
    uint32_t          predecessor_wisdom_bp{0u};
    uint8_t           dominant_natural_biome_id{7u};
    HorizonsScaleMode scale_mode{HorizonsScaleMode::HORIZONS_TOWNS};
    uint8_t           quality_flag{horizons::stochastic::QUALITY_SIMULATED};
    uint8_t           reserved[13]{};
};
static_assert(sizeof(CommunityCultivationProfile) == 64u, "CommunityCultivationProfile must be 64 bytes.");
static_assert(alignof(CommunityCultivationProfile) == 8u, "CommunityCultivationProfile must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<CommunityCultivationProfile>, "CommunityCultivationProfile must be standard layout.");
static_assert(std::is_trivially_copyable_v<CommunityCultivationProfile>, "CommunityCultivationProfile must be trivially copyable.");

struct alignas(8) SuccessionSlate {
    EmbodiedAvatarProfile candidates[kMaxSuccessionCandidates]{};
    uint64_t              seed_digest{0ULL};
    uint32_t              candidate_count{0u};
    uint8_t               status{0u};
    uint8_t               quality_flag{horizons::stochastic::QUALITY_SIMULATED};
    uint8_t               reserved[2]{};
};
static_assert(sizeof(SuccessionSlate) == 416u, "SuccessionSlate must be 416 bytes.");
static_assert(alignof(SuccessionSlate) == 8u, "SuccessionSlate must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<SuccessionSlate>, "SuccessionSlate must be standard layout.");
static_assert(std::is_trivially_copyable_v<SuccessionSlate>, "SuccessionSlate must be trivially copyable.");

[[nodiscard]] constexpr uint16_t ClampBp16(int64_t value, uint16_t lo = 500u, uint16_t hi = 9800u) noexcept {
    if (value <= static_cast<int64_t>(lo)) return lo;
    if (value >= static_cast<int64_t>(hi)) return hi;
    return static_cast<uint16_t>(value);
}

[[nodiscard]] constexpr uint32_t ComputeAvatarVotingWeightBp(const EmbodiedAvatarProfile& avatar) noexcept {
    constexpr uint32_t kCivicBaselineBp = 10000u; // V_i(t) = 1 + R_i(t)
    return kCivicBaselineBp + avatar.active_reputation_bp;
}

// Advances an Avatar by 1 simulated year: updates somatic vitality, Judgment sagehood,
// burnout accumulation, and mortal mortality / Scenario Phi Wisdom_Anchor enshrinement.
// Returns true if the Avatar passed away or entered permanent Wisdom_Anchor sagehood this year.
inline bool AdvanceAvatarYear(
    EmbodiedAvatarProfile& avatar,
    uint32_t sigma_homeostasis_bp,
    uint32_t chi_upsilon_resilience_bp,
    uint64_t& rng_state
) noexcept {
    if (avatar.is_alive == 0u) {
        return true;
    }

    ++avatar.age_years;

    // Sigma homeostasis regulates burnout strain; Chi/Upsilon medical resilience supports elder longevity
    const uint32_t clamped_sigma = std::min(sigma_homeostasis_bp, horizons::stochastic::kBasisPointsScale);
    const uint32_t clamped_chi   = std::min(chi_upsilon_resilience_bp, horizons::stochastic::kBasisPointsScale);

    if (clamped_sigma < 4000u) {
        avatar.burnout_strain_bp = std::min(10000u, avatar.burnout_strain_bp + ((4000u - clamped_sigma) / 8u));
    } else {
        const uint32_t recovery = (clamped_sigma - 4000u) / 10u;
        avatar.burnout_strain_bp = (avatar.burnout_strain_bp > recovery) ? (avatar.burnout_strain_bp - recovery) : 0u;
    }

    // Elder experience enriches Judgment and Wisdom_Anchor legacy while Ability gently declines past 65
    avatar.traits.judgment_aptitude_bp = ClampBp16(static_cast<int64_t>(avatar.traits.judgment_aptitude_bp) + 45LL);
    if (avatar.age_years > 65u) {
        avatar.traits.ability_aptitude_bp = ClampBp16(static_cast<int64_t>(avatar.traits.ability_aptitude_bp) - 180LL, 1200u, 9800u);
    }
    avatar.wisdom_anchor_mentorship_bp = std::min(10000u, avatar.wisdom_anchor_mentorship_bp + 120u);

    // Compute annual mortality probability (bp)
    uint32_t mortality_prob_bp = 15u; // Baseline accidental/acute floor
    if (avatar.age_years >= avatar.lifespan_expectancy_years) {
        const uint32_t over = static_cast<uint32_t>(avatar.age_years - avatar.lifespan_expectancy_years);
        mortality_prob_bp = 1800u + over * 950u;
    } else if (avatar.age_years >= 68u) {
        const uint32_t elder_years = static_cast<uint32_t>(avatar.age_years - 68u);
        mortality_prob_bp = 180u + elder_years * 95u;
    }

    // Healthcare/resilience reduces premature mortality; heavy burnout raises strain hazard
    if (clamped_chi > 6000u && mortality_prob_bp > 150u) {
        mortality_prob_bp -= (clamped_chi - 6000u) / 30u;
    }
    if (avatar.burnout_strain_bp > 6500u) {
        mortality_prob_bp += (avatar.burnout_strain_bp - 6500u) / 20u;
    }

    const bool died_this_year = (avatar.age_years >= 110u) ||
                                horizons::stochastic::DrawBernoulliEventBp(rng_state, mortality_prob_bp);
    if (died_this_year) {
        avatar.is_alive = 0u;
        avatar.wisdom_anchor_enshrined = 1u; // Scenario Phi: non-coercive Wisdom_Anchor, tools go to apprentices
        return true;
    }
    return false;
}

[[nodiscard]] inline SuccessionSlate GenerateCommunitySuccessionSlate(
    const EmbodiedAvatarProfile& predecessor,
    const CommunityCultivationProfile& society,
    uint32_t desired_count,
    uint64_t rng_seed
) noexcept {
    SuccessionSlate slate{};
    slate.quality_flag = horizons::stochastic::QUALITY_SIMULATED;

    if (!horizons::stochastic::ValidateDigestAirgap(predecessor.quality_flag) ||
        !horizons::stochastic::ValidateDigestAirgap(society.quality_flag)) {
        slate.status = 1u; // REJECTED_AIRGAP
        return slate;
    }

    const uint32_t count = std::clamp(desired_count, kMinSuccessionCandidates, kMaxSuccessionCandidates);
    slate.candidate_count = count;

    uint64_t rng = rng_seed ^ (predecessor.avatar_id * 0x9e3779b97f4a7c15ULL) ^ society.epoch_tick;
    if (rng == 0ULL) {
        rng = 0x5355434345535349ULL;
    }

    for (uint32_t i = 0u; i < count; ++i) {
        EmbodiedAvatarProfile cand{};
        const uint64_t r0 = horizons::stochastic::SplitMix64Next(rng);
        const uint64_t r1 = horizons::stochastic::SplitMix64Next(rng);
        const uint64_t r2 = horizons::stochastic::SplitMix64Next(rng);

        cand.avatar_id = r0;
        cand.home_region_cell_id = predecessor.home_region_cell_id + (static_cast<uint64_t>(i) * 17ULL);
        cand.generation_index = predecessor.generation_index + 1u;
        cand.scale_mode = society.scale_mode;
        cand.is_alive = 1u;
        cand.wisdom_anchor_enshrined = 0u;
        cand.quality_flag = horizons::stochastic::QUALITY_SIMULATED;

        // Strict non-hereditary constitutional guarantee: successor NEVER inherits predecessor's reputation R_i(t).
        // Fresh candidate holds only modest apprentice/community standing earned in their own youth (<= 1,500 bp).
        const uint32_t youth_po_tw = static_cast<uint32_t>((society.kappa_apprenticeship_bp * 12u) / 100u);
        const uint32_t jitter_rep = static_cast<uint32_t>(r1 % 300u);
        cand.active_reputation_bp = std::min(kFreshSuccessorMaxRepBp, youth_po_tw + jitter_rep);

        // Age between 20 and 42 depending on apprentice vs mature peer pathways
        cand.age_years = static_cast<uint16_t>(20u + (r1 % 23u));

        // Lifespan expectancy shaped by Chi/Upsilon medical resilience and Sigma anti-burnout culture
        const int64_t base_life = 72LL +
            (static_cast<int64_t>(society.chi_upsilon_resilience_bp) / 600LL) +
            (static_cast<int64_t>(society.sigma_homeostasis_bp) / 900LL) +
            static_cast<int64_t>(r2 % 7u) - 3LL;
        cand.lifespan_expectancy_years = static_cast<uint16_t>(std::clamp<int64_t>(base_life, 64LL, 98LL));

        // Initial burnout strain inversely reflects Sigma homeostasis
        cand.burnout_strain_bp = (society.sigma_homeostasis_bp < 5500u)
            ? static_cast<uint32_t>((5500u - society.sigma_homeostasis_bp) / 2u)
            : 0u;
        cand.wisdom_anchor_mentorship_bp = society.predecessor_wisdom_bp / 4u;

        // Stochastically choose home natural biome (diversity boosted by Tau inclusion/migration)
        const uint32_t diversity_roll = static_cast<uint32_t>((r0 >> 8U) % 10000u);
        if (diversity_roll < (society.tau_inclusion_migration_bp / 2u)) {
            cand.origin_natural_biome_id = static_cast<uint8_t>(1u + ((r1 >> 12U) % 12u));
        } else {
            cand.origin_natural_biome_id = society.dominant_natural_biome_id;
        }

        // Select vocation biased by cultivated society pillars + distinct candidate slot variety
        const uint32_t slot_bias = (i + static_cast<uint32_t>(r2 % 8u)) % 8u;
        if (i == 0u && society.kappa_apprenticeship_bp >= 6500u) {
            cand.vocation = AvatarVocation::GUILD_APPRENTICE;
        } else if (i == 1u && society.eta_ecological_vitality_bp >= 6500u) {
            cand.vocation = AvatarVocation::WATERSHED_HYDROLOGIST;
        } else if (i == 2u && society.sigma_homeostasis_bp < 4000u) {
            cand.vocation = AvatarVocation::CLINICAL_STEWARD;
        } else if (society.scale_mode == HorizonsScaleMode::HORIZONS_EARTH && i == 2u) {
            cand.vocation = (society.omega_autonomy_bp >= 6500u)
                ? AvatarVocation::LIGHTHOUSE_ENVOY
                : AvatarVocation::DIPLOMATIC_MEDIATOR;
        } else {
            cand.vocation = static_cast<AvatarVocation>(slot_bias);
        }

        // Big-Five & Grit modulated by cultivated society + individual variation
        auto rand_centered = [](uint64_t bits) -> int64_t {
            return static_cast<int64_t>(bits % 2401ULL) - 1200LL;
        };
        cand.traits.openness_bp = ClampBp16(
            3600LL + static_cast<int64_t>(society.lambda_cultural_montage_bp / 3u) +
            static_cast<int64_t>(society.tau_inclusion_migration_bp / 5u) + rand_centered(r0 >> 16U)
        );
        cand.traits.conscientiousness_bp = ClampBp16(
            3800LL + static_cast<int64_t>(society.kappa_apprenticeship_bp / 3u) +
            static_cast<int64_t>(society.omega_autonomy_bp / 5u) + rand_centered(r1 >> 16U)
        );
        cand.traits.extraversion_bp = ClampBp16(
            3500LL + static_cast<int64_t>(society.pi_polycentric_health_bp / 3u) + rand_centered(r2 >> 16U)
        );
        cand.traits.agreeableness_bp = ClampBp16(
            3500LL + static_cast<int64_t>(society.psi_restorative_trust_bp / 3u) +
            static_cast<int64_t>(society.tau_inclusion_migration_bp / 6u) + rand_centered(r0 >> 24U)
        );
        cand.traits.neuroticism_bp = ClampBp16(
            6200LL - static_cast<int64_t>(society.sigma_homeostasis_bp / 3u) -
            static_cast<int64_t>(society.chi_upsilon_resilience_bp / 6u) + rand_centered(r1 >> 24U)
        );
        cand.traits.grit_stoicism_bp = ClampBp16(
            3600LL + static_cast<int64_t>(society.chi_upsilon_resilience_bp / 3u) +
            static_cast<int64_t>(society.predecessor_wisdom_bp / 8u) + rand_centered(r2 >> 24U)
        );

        // Four Socratic Aptitudes cultivated by community infrastructure
        cand.traits.ability_aptitude_bp = ClampBp16(
            3400LL + static_cast<int64_t>(society.sigma_homeostasis_bp / 3u) +
            static_cast<int64_t>(society.chi_upsilon_resilience_bp / 4u) + rand_centered(r0 >> 32U)
        );
        cand.traits.skill_aptitude_bp = ClampBp16(
            3000LL + static_cast<int64_t>(society.kappa_apprenticeship_bp / 2u) +
            static_cast<int64_t>(society.predecessor_wisdom_bp / 6u) + rand_centered(r1 >> 32U)
        );
        cand.traits.will_aptitude_bp = ClampBp16(
            3400LL + static_cast<int64_t>(society.sigma_homeostasis_bp / 4u) +
            static_cast<int64_t>(society.lambda_cultural_montage_bp / 4u) + rand_centered(r2 >> 32U)
        );
        cand.traits.judgment_aptitude_bp = ClampBp16(
            3000LL + static_cast<int64_t>(society.eta_ecological_vitality_bp / 4u) +
            static_cast<int64_t>(society.psi_restorative_trust_bp / 4u) +
            static_cast<int64_t>(society.predecessor_wisdom_bp / 5u) + rand_centered(r0 >> 40U)
        );

        // Distinctive Emergent Traits reflecting the actual society the player cultivated
        uint32_t mask = EmergentTraitFlags::TRAIT_NONE;
        if (society.sigma_homeostasis_bp < 4200u) {
            mask |= EmergentTraitFlags::TRAIT_BURNOUT_REFORMER;
        }
        if (society.eta_ecological_vitality_bp >= 7000u) {
            mask |= EmergentTraitFlags::TRAIT_BIOTIC_PUMP_VISIONARY;
        }
        if (society.lambda_cultural_montage_bp >= 7000u) {
            mask |= EmergentTraitFlags::TRAIT_MONTAGE_CATALYST;
        }
        if (cand.origin_natural_biome_id != society.dominant_natural_biome_id || society.tau_inclusion_migration_bp >= 7500u) {
            mask |= EmergentTraitFlags::TRAIT_BRIDGE_MIGRANT;
        }
        if (society.psi_restorative_trust_bp >= 7000u) {
            mask |= EmergentTraitFlags::TRAIT_RESTORATIVE_MEDIATOR;
        }
        if (society.kappa_apprenticeship_bp >= 7000u && society.omega_autonomy_bp >= 6000u) {
            mask |= EmergentTraitFlags::TRAIT_OPEN_SPEC_ARTISAN;
        }
        if (society.chi_upsilon_resilience_bp < 4500u || society.chi_upsilon_resilience_bp >= 8500u) {
            mask |= EmergentTraitFlags::TRAIT_CRISIS_RESPONDER;
        }
        if (society.predecessor_wisdom_bp >= 6000u) {
            mask |= EmergentTraitFlags::TRAIT_DEEP_TIME_ARCHIVIST;
        }
        cand.traits.distinctive_trait_mask = mask;

        slate.candidates[i] = cand;
    }

    slate.seed_digest = rng;
    slate.status = 0u;
    return slate;
}

} // namespace horizons::avatar
