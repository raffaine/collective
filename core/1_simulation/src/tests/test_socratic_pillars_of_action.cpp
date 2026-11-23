#include <catch2/catch_test_macros.hpp>

#include <algorithm>
#include <array>
#include <cstdint>
#include <string>
#include <string_view>
#include <type_traits>

#include "engine/ai/socratic_action_engine.hpp"
#include "engine/ai/utility_autonomy.hpp"
#include "engine/app/oasis_application.hpp"
#include "uhai/uhai_ring_buffer.hpp"

namespace {

using namespace oasis::engine::ai;

template <typename T>
constexpr bool kIsFixedIntOrEnumV =
    (std::is_integral_v<T> || std::is_enum_v<T>) && !std::is_floating_point_v<T>;

[[nodiscard]] SocraticResolutionOutcome FindFirstOutcomeWithActed(
    const SocraticActionContext& ctx,
    const SocraticPersonalityWeights& pers,
    uint8_t want_acted,
    uint64_t seed_start = 1ULL
) noexcept {
    uint64_t rng = seed_start;
    for (uint32_t i = 0u; i < 20000u; ++i) {
        const SocraticResolutionOutcome out = ResolveSocraticAction(ctx, pers, rng);
        if (out.acted == want_acted) {
            return out;
        }
    }
    return ResolveSocraticAction(ctx, pers, rng);
}

} // namespace

TEST_CASE("SocraticAbiAndZeroFloatLayout: fixed-point struct sizes, zero floats, and UHAI/Hen ABI invariance",
          "[socratic][abi]") {
    static_assert(sizeof(SocraticPillarVector) == 16u && alignof(SocraticPillarVector) == 8u);
    static_assert(sizeof(SocraticPersonalityWeights) == 24u && alignof(SocraticPersonalityWeights) == 8u);
    static_assert(sizeof(SocraticActionContext) == 48u && alignof(SocraticActionContext) == 8u);
    static_assert(sizeof(ActionOverrideConsequence) == 32u && alignof(ActionOverrideConsequence) == 8u);
    static_assert(sizeof(SocraticResolutionOutcome) == 64u && alignof(SocraticResolutionOutcome) == 8u);
    static_assert(sizeof(AgentMonotonyRing) == 72u && alignof(AgentMonotonyRing) == 8u);

    static_assert(std::is_trivially_copyable_v<SocraticPillarVector>);
    static_assert(std::is_trivially_copyable_v<SocraticPersonalityWeights>);
    static_assert(std::is_trivially_copyable_v<SocraticActionContext>);
    static_assert(std::is_trivially_copyable_v<ActionOverrideConsequence>);
    static_assert(std::is_trivially_copyable_v<SocraticResolutionOutcome>);
    static_assert(std::is_trivially_copyable_v<AgentMonotonyRing>);

    // Enforce zero IEEE-754 float/double members in every Socratic struct
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticPillarVector::ability_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticPillarVector::skill_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticPillarVector::will_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticPillarVector::judgment_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticPersonalityWeights::openness_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticPersonalityWeights::grit_bonus_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticActionContext::stress_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticActionContext::player_nudge_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticActionContext::monotony_penalty_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticActionContext::environmental_hazard_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(ActionOverrideConsequence::yield_scale_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(ActionOverrideConsequence::acute_sprain_chance_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(ActionOverrideConsequence::ruined_batch_chance_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(SocraticResolutionOutcome::final_act_prob_bp)>);
    static_assert(kIsFixedIntOrEnumV<decltype(AgentMonotonyRing::cursor)>);

    // Existing UHAI & entity component ABI invariants remain untouched (SBR-3 / SBR-5)
    static_assert(sizeof(oasis::engine::AgentDrivesComponent) == 32u);
    static_assert(sizeof(oasis::engine::AutonomyStateComponent) == 48u);
    static_assert(sizeof(oasis::engine::app::PastureHenAgent) == 96u);
    static_assert(oasis::uhai::TOTAL_SHM_SIZE == 65728u);
    static_assert(oasis::uhai::TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872u);

    REQUIRE(kDefaultPlayerNudgeBp == 2000u);
    REQUIRE(HashAffordanceId("") == 0ULL);
    REQUIRE(HashAffordanceId("aff.plow_and_amend_bed") != 0ULL);
    REQUIRE(HashAffordanceId("aff.plow_and_amend_bed") != HashAffordanceId("aff.cook_pea_soup"));

    const SocraticPersonalityWeights conv = ToPersonalityWeightsFixed(-0.2f, 1.5f, 0.6f, 0.7f, 0.3f, 2500u);
    REQUIRE(conv.openness_bp == 0u);
    REQUIRE(conv.conscientiousness_bp == 10000u);
    REQUIRE(conv.extraversion_bp == 6000u);
    REQUIRE(conv.agreeableness_bp == 7000u);
    REQUIRE(conv.neuroticism_bp == 3000u);
    REQUIRE(conv.grit_bonus_bp == 1000u);
}

TEST_CASE("AbilityZeroHardBlockerProperty: A==0 blocks unconditionally while EXEMPT_OBSERVE always succeeds",
          "[socratic][ability]") {
    const SocraticPersonalityWeights pers{};

    // Row 1 & Row 2: A == 0 is an absolute hard blocker even under urgent crisis, starvation, or max nudge
    SocraticActionContext ctx{};
    ctx.pillars.ability_bp = 0u;
    ctx.pillars.skill_bp = kBpScale;
    ctx.pillars.will_bp = kBpScale;
    ctx.pillars.judgment_bp = kBpScale;

    for (uint8_t flags : {
             SocraticContextFlags::NONE,
             static_cast<uint8_t>(SocraticContextFlags::URGENT_CRISIS | SocraticContextFlags::STARVATION_EMERGENCY |
                                  SocraticContextFlags::SPOILED_CONSUMABLE)}) {
        ctx.context_flags = flags;
        ctx.player_nudge_bp = (flags == SocraticContextFlags::NONE) ? 0u : kBpScale;
        uint64_t rng = 123456789ULL + flags;
        for (uint32_t trial = 0u; trial < 500u; ++trial) {
            const SocraticResolutionOutcome out = ResolveSocraticAction(ctx, pers, rng);
            REQUIRE(out.final_act_prob_bp == 0u);
            REQUIRE(out.acted == 0u);
            REQUIRE(out.dominant_bottleneck == SocraticPillarId::ABILITY);
            REQUIRE(out.reason_code == SocraticReasonCode::BLOCKED_ABILITY_ZERO);
            REQUIRE(out.consequence.override_flags == OverrideFlags::NONE);
        }
    }

    // EXEMPT_OBSERVE ([👁️ Look] / [🔍 Inspect]) bypasses barriers deterministically at 10,000 bp
    ctx.pillars = SocraticPillarVector{0u, 0u, 0u, 0u};
    ctx.context_flags = SocraticContextFlags::EXEMPT_OBSERVE;
    uint64_t obs_rng = 42ULL;
    const SocraticResolutionOutcome obs_out = ResolveSocraticAction(ctx, pers, obs_rng);
    REQUIRE(obs_out.final_act_prob_bp == 10000u);
    REQUIRE(obs_out.acted == 1u);
    REQUIRE(obs_out.reason_code == SocraticReasonCode::ACTED_CLEAN);
}

TEST_CASE("StrictDescendingPillarOrderingProperty: exact Truth Table rows & 10,000-perm strict ordering sweep",
          "[socratic][ordering]") {
    const SocraticPersonalityWeights default_pers{};
    uint64_t dummy_rng = 777ULL;

    // Row 3: Exhausted Tote (A=1000) -> 595 bp
    {
        SocraticActionContext ctx{};
        ctx.pillars.ability_bp = 1000u;
        const auto out = ResolveSocraticAction(ctx, default_pers, dummy_rng);
        REQUIRE(out.t_ability_bp == 595u);
        REQUIRE(out.final_act_prob_bp == 595u);
    }

    // Row 4: Makeshift Tool (A=2000) -> 880 bp
    {
        SocraticActionContext ctx{};
        ctx.pillars.ability_bp = 2000u;
        const auto out = ResolveSocraticAction(ctx, default_pers, dummy_rng);
        REQUIRE(out.t_ability_bp == 880u);
        REQUIRE(out.final_act_prob_bp == 880u);
    }

    // Row 5: Novice Crop/Soup (K=0) -> 1,940 bp
    {
        SocraticActionContext ctx{};
        ctx.pillars.skill_bp = 0u;
        const auto out = ResolveSocraticAction(ctx, default_pers, dummy_rng);
        REQUIRE(out.t_skill_bp == 1940u);
        REQUIRE(out.final_act_prob_bp == 1940u);
    }

    // Row 6: Pea Soup Monotony (W=6000, monotony=6000 -> W_eff=0) -> 3,723 bp
    {
        SocraticActionContext ctx{};
        ctx.pillars.will_bp = 6000u;
        ctx.monotony_penalty_bp = 6000u;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 11ULL);
        REQUIRE(out.t_will_bp == 3723u);
        REQUIRE(out.final_act_prob_bp == 3723u);
        REQUIRE(out.consequence.override_flags ==
                (OverrideFlags::WILL_RELUCTANCE | OverrideFlags::TRIGGERS_DRUDGERY_DROP));
    }

    // Row 9: Midnight Planer Quiet Shield (stress=6000, J=0) -> 5,693 bp
    {
        SocraticActionContext ctx{};
        ctx.stress_bp = 6000u;
        ctx.pillars.judgment_bp = 0u;
        ctx.context_flags = SocraticContextFlags::QUIET_SHIELD_ACTIVE;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 22ULL);
        REQUIRE(out.t_judgment_bp == 5693u);
        REQUIRE(out.final_act_prob_bp == 5693u);
        REQUIRE(out.consequence.override_flags ==
                (OverrideFlags::JUDGMENT_RECKLESS | OverrideFlags::EMITS_QUIET_BREACH));
    }

    // Row 17: Calm Masterwork -> 10,000 bp
    {
        SocraticActionContext ctx{};
        ctx.stress_bp = 1000u;
        const auto out = ResolveSocraticAction(ctx, default_pers, dummy_rng);
        REQUIRE(out.final_act_prob_bp == 10000u);
        REQUIRE(out.acted == 1u);
        REQUIRE(out.consequence.override_flags == OverrideFlags::NONE);
    }

    // 10,000 randomized personality / stress / grit / partial-A permutations
    uint64_t sweep_rng = 0xCAFEBABE12345678ULL;
    uint32_t failures = 0u;
    uint32_t min_adjacent_margin_bp = kBpScale;
    uint32_t min_triple_negation_bp = kBpScale;

    for (uint32_t i = 0u; i < 10000u; ++i) {
        SocraticPersonalityWeights pers{};
        pers.openness_bp = static_cast<uint32_t>(NextSplitMix64(sweep_rng) % 10001ULL);
        pers.conscientiousness_bp = static_cast<uint32_t>(NextSplitMix64(sweep_rng) % 10001ULL);
        pers.extraversion_bp = static_cast<uint32_t>(NextSplitMix64(sweep_rng) % 10001ULL);
        pers.agreeableness_bp = static_cast<uint32_t>(NextSplitMix64(sweep_rng) % 10001ULL);
        pers.neuroticism_bp = static_cast<uint32_t>(NextSplitMix64(sweep_rng) % 10001ULL);
        pers.grit_bonus_bp = static_cast<uint32_t>(NextSplitMix64(sweep_rng) % 1001ULL);

        const uint32_t stress = static_cast<uint32_t>(NextSplitMix64(sweep_rng) % 10001ULL);
        const uint32_t part_a = 1u + static_cast<uint32_t>(NextSplitMix64(sweep_rng) % 2000ULL);

        auto eval_pure = [&](uint32_t a, uint32_t k, uint32_t w, uint32_t j) noexcept {
            SocraticActionContext c{};
            c.stress_bp = stress;
            c.pillars = SocraticPillarVector{a, k, w, j};
            uint64_t r = 99ULL;
            return ResolveSocraticAction(c, pers, r).final_act_prob_bp;
        };

        const uint32_t p_a0   = eval_pure(0u, kBpScale, kBpScale, kBpScale);
        const uint32_t p_part = eval_pure(part_a, kBpScale, kBpScale, kBpScale);
        const uint32_t p_nk   = eval_pure(kBpScale, 0u, kBpScale, kBpScale);
        const uint32_t p_nw   = eval_pure(kBpScale, kBpScale, 0u, kBpScale);
        const uint32_t p_nj   = eval_pure(kBpScale, kBpScale, kBpScale, 0u);
        const uint32_t p_3neg = eval_pure(kBpScale, 0u, 0u, 0u);

        if (!(p_a0 == 0u && p_a0 < p_part && p_part < p_nk && p_nk < p_nw && p_nw < p_nj && p_nj < 10000u)) {
            ++failures;
        }
        const uint32_t local_min_gap = std::min({p_nk - p_part, p_nw - p_nk, p_nj - p_nw});
        min_adjacent_margin_bp = std::min(min_adjacent_margin_bp, local_min_gap);
        min_triple_negation_bp = std::min(min_triple_negation_bp, p_3neg);
    }

    REQUIRE(failures == 0u);
    REQUIRE(min_adjacent_margin_bp >= 673u);
    REQUIRE(min_triple_negation_bp >= 321u);

    // Exact global corner for non-lethal triple soft negation: (O=0, N=10k, C=0, stress=10k) -> 321 bp > 0
    SocraticPersonalityWeights min_pers{};
    min_pers.openness_bp = 0u;
    min_pers.conscientiousness_bp = 0u;
    min_pers.neuroticism_bp = kBpScale;
    SocraticActionContext min_ctx{};
    min_ctx.stress_bp = kBpScale;
    min_ctx.pillars = SocraticPillarVector{kBpScale, 0u, 0u, 0u};
    uint64_t corner_rng = 1ULL;
    const auto corner_out = ResolveSocraticAction(min_ctx, min_pers, corner_rng);
    REQUIRE(corner_out.final_act_prob_bp == 321u);
}

TEST_CASE("TripleNegationResidualAndBinomialConvergence: exact rows 10-11 & 20,000-trial binomial check",
          "[socratic][convergence]") {
    const SocraticPersonalityWeights default_pers{};

    // Row 10: Triple Soft Negation (A=10k, K=W=J=0) -> 401 bp (0x24eu)
    SocraticActionContext row10{};
    row10.pillars = SocraticPillarVector{kBpScale, 0u, 0u, 0u};
    const auto row10_act = FindFirstOutcomeWithActed(row10, default_pers, 1u, 1ULL);
    REQUIRE(row10_act.t_ability_bp == 10000u);
    REQUIRE(row10_act.t_skill_bp == 1940u);
    REQUIRE(row10_act.t_will_bp == 3723u);
    REQUIRE(row10_act.t_judgment_bp == 5557u);
    REQUIRE(row10_act.final_act_prob_bp == 401u);
    REQUIRE(row10_act.reason_code == SocraticReasonCode::ACTED_TRIPLE_NEGATION_SURGE);
    REQUIRE(row10_act.consequence.ruined_batch_chance_bp == 1500u);
    REQUIRE(row10_act.consequence.skill_xp_gain_bp == 600u);
    REQUIRE(row10_act.consequence.override_flags == 0x024eu);

    // 20,000-trial binomial convergence around 401 bp (4.01%)
    uint64_t conv_rng = 0x13579BDF2468ACE0ULL;
    uint32_t acts = 0u;
    for (uint32_t n = 0u; n < 20000u; ++n) {
        acts += ResolveSocraticAction(row10, default_pers, conv_rng).acted;
    }
    const uint32_t empirical_bp = (acts * kBpScale) / 20000u;
    REQUIRE(acts > 0u);
    REQUIRE(empirical_bp >= 301u);
    REQUIRE(empirical_bp <= 501u);

    // Row 11: Extreme Crisis Surge -> 29 bp (0x34fu)
    SocraticPersonalityWeights row11_pers{};
    row11_pers.openness_bp = 7000u;
    row11_pers.conscientiousness_bp = 2000u;
    row11_pers.neuroticism_bp = 7000u;
    SocraticActionContext row11{};
    row11.pillars = SocraticPillarVector{1000u, 0u, 0u, 0u};
    row11.stress_bp = 8000u;
    row11.context_flags = SocraticContextFlags::URGENT_CRISIS;
    const auto row11_act = FindFirstOutcomeWithActed(row11, row11_pers, 1u, 1ULL);
    REQUIRE(row11_act.t_ability_bp == 793u);
    REQUIRE(row11_act.t_skill_bp == 1835u);
    REQUIRE(row11_act.t_will_bp == 3280u);
    REQUIRE(row11_act.t_judgment_bp == 6382u);
    REQUIRE(row11_act.final_act_prob_bp == 29u);
    REQUIRE(row11_act.consequence.acute_sprain_chance_bp == 800u);
    REQUIRE(row11_act.consequence.ruined_batch_chance_bp == 1500u);
    REQUIRE(row11_act.consequence.skill_xp_gain_bp == 600u);
    REQUIRE(row11_act.consequence.override_flags == 0x034fu);
}

TEST_CASE("MonotonyRingAndBurnoutNudgeDamping: monotony ring, D-1, D-2, D-4, D-5 & StepHumanAutonomy",
          "[socratic][monotony][rules]") {
    // 1. AgentMonotonyRing progression + circular buffer wraparound
    AgentMonotonyRing ring{};
    const uint64_t soup_h = HashAffordanceId("aff.cook_pea_soup");
    const uint64_t pea_h = HashAffordanceId("aff.water_garden_manual");
    REQUIRE(ring.ComputeMonotonyPenaltyBp(soup_h) == 0u);
    ring.RecordAction(soup_h);
    REQUIRE(ring.ComputeMonotonyPenaltyBp(soup_h) == 0u);
    ring.RecordAction(soup_h);
    REQUIRE(ring.ComputeMonotonyPenaltyBp(soup_h) == 2000u);
    ring.RecordAction(soup_h);
    REQUIRE(ring.ComputeMonotonyPenaltyBp(soup_h) == 4000u);
    ring.RecordAction(soup_h);
    REQUIRE(ring.ComputeMonotonyPenaltyBp(soup_h) == 6000u);
    for (int k = 0; k < 5; ++k) ring.RecordAction(soup_h);
    REQUIRE(ring.ComputeMonotonyPenaltyBp(soup_h) == 8000u);
    for (uint32_t k = 0u; k < AgentMonotonyRing::CAPACITY; ++k) ring.RecordAction(pea_h);
    REQUIRE(ring.ComputeMonotonyPenaltyBp(soup_h) == 0u);

    const SocraticPersonalityWeights default_pers{};

    // D-1 Row 7: Busy Road Urgent (W=10k, J=0, LETHAL hazard=8k) -> 3,882 bp (0x088)
    {
        SocraticActionContext ctx{};
        ctx.pillars = SocraticPillarVector{kBpScale, kBpScale, kBpScale, 0u};
        ctx.environmental_hazard_bp = 8000u;
        ctx.context_flags = SocraticContextFlags::LETHAL_MORTALITY_THREAT;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.t_will_bp == 6987u);
        REQUIRE(out.t_judgment_bp == 5557u);
        REQUIRE(out.final_act_prob_bp == 3882u);
        REQUIRE(out.consequence.override_flags == 0x0088u);
    }

    // D-1 Row 8: Busy Road Casual -> 2,312 bp (0x08c)
    {
        SocraticActionContext ctx{};
        ctx.pillars = SocraticPillarVector{kBpScale, kBpScale, 5500u, 0u};
        ctx.environmental_hazard_bp = 8000u;
        ctx.context_flags = SocraticContextFlags::LETHAL_MORTALITY_THREAT;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.t_will_bp == 4162u);
        REQUIRE(out.t_judgment_bp == 5557u);
        REQUIRE(out.final_act_prob_bp == 2312u);
        REQUIRE(out.consequence.override_flags == 0x008cu);
    }

    // D-2 Row 13: Gentle Nudge Rested -> 3,066 bp (0x004)
    {
        SocraticActionContext ctx{};
        ctx.pillars = SocraticPillarVector{9000u, 8000u, 2000u, 7000u};
        ctx.monotony_penalty_bp = 2000u;
        ctx.player_nudge_bp = kDefaultPlayerNudgeBp;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.t_ability_bp == 8195u);
        REQUIRE(out.t_skill_bp == 8388u);
        REQUIRE(out.t_will_bp == 4978u);
        REQUIRE(out.t_judgment_bp == 8963u);
        REQUIRE(out.final_act_prob_bp == 3066u);
        REQUIRE(out.consequence.override_flags == 0x0004u);
    }

    // D-2 Row 14: Gentle Nudge Burnout -> 2,352 bp (0x004)
    {
        SocraticActionContext ctx{};
        ctx.pillars = SocraticPillarVector{9000u, 8000u, 2000u, 7000u};
        ctx.stress_bp = 7500u;
        ctx.monotony_penalty_bp = 2000u;
        ctx.player_nudge_bp = kDefaultPlayerNudgeBp;
        ctx.context_flags = SocraticContextFlags::BURNED_OUT;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.t_ability_bp == 8195u);
        REQUIRE(out.t_skill_bp == 8388u);
        REQUIRE(out.t_will_bp == 3894u);
        REQUIRE(out.t_judgment_bp == 8792u);
        REQUIRE(out.final_act_prob_bp == 2352u);
        REQUIRE(out.consequence.override_flags == 0x0004u);
    }

    // D-4 Row 15: Starvation Spoiled Meal -> 3,913 bp (0x408)
    {
        SocraticActionContext ctx{};
        ctx.pillars = SocraticPillarVector{9000u, kBpScale, 500u, 500u};
        ctx.stress_bp = 6000u;
        ctx.monotony_penalty_bp = 4000u;
        ctx.context_flags = SocraticContextFlags::STARVATION_EMERGENCY | SocraticContextFlags::SPOILED_CONSUMABLE;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.t_ability_bp == 8195u);
        REQUIRE(out.t_skill_bp == 10000u);
        REQUIRE(out.t_will_bp == 8083u);
        REQUIRE(out.t_judgment_bp == 5908u);
        REQUIRE(out.final_act_prob_bp == 3913u);
        REQUIRE(out.consequence.override_flags == 0x0408u);
    }

    // D-5 Homestead-wide Sigma Drudgery Auto-Quest Attribution
    REQUIRE(ShouldIncrementHomesteadDrudgeryCounter(AgentArchetypeKind::FOUNDER_01, OverrideFlags::TRIGGERS_DRUDGERY_DROP));
    REQUIRE(ShouldIncrementHomesteadDrudgeryCounter(AgentArchetypeKind::HUMAN_NPC, OverrideFlags::TRIGGERS_DRUDGERY_DROP));
    REQUIRE_FALSE(ShouldIncrementHomesteadDrudgeryCounter(AgentArchetypeKind::ANIMAL, OverrideFlags::TRIGGERS_DRUDGERY_DROP));
    REQUIRE_FALSE(ShouldIncrementHomesteadDrudgeryCounter(AgentArchetypeKind::FOUNDER_01, OverrideFlags::WILL_RELUCTANCE));

    // StepHumanAutonomy with AgentMonotonyRing attached records activity cleanly
    oasis::engine::ContentRegistry reg{};
    reg.BootstrapCoreCatalog();
    oasis::engine::AgentDrivesComponent drives{};
    oasis::engine::AutonomyStateComponent state{};
    AgentMonotonyRing auto_ring{};
    SocraticResolutionOutcome auto_out{};
    const auto act = oasis::engine::UtilityAutonomySystem::StepHumanAutonomy(
        drives, state, 1000u, &reg, nullptr, &auto_ring, &default_pers, &auto_out
    );
    REQUIRE(act != oasis::engine::AutonomousActivity::IDLE);
    REQUIRE(auto_ring.filled == 1u);
}

TEST_CASE("OverrideConsequencesAndAnimalProfile: D-3 sprain/ruin + R6 Kael + PastureHen + OasisApplication integration",
          "[socratic][consequences][app]") {
    const SocraticPersonalityWeights default_pers{};

    // D-3 Row 3: Partial A=1000 -> 800 bp (8.00%) sprain chance, 0x101
    {
        SocraticActionContext ctx{};
        ctx.pillars.ability_bp = 1000u;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.final_act_prob_bp == 595u);
        REQUIRE(out.consequence.acute_sprain_chance_bp == 800u);
        REQUIRE(out.consequence.override_flags == 0x0101u);
    }

    // D-3 Row 4: Partial A=2000 -> 400 bp (4.00%) sprain chance, 0x101
    {
        SocraticActionContext ctx{};
        ctx.pillars.ability_bp = 2000u;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.final_act_prob_bp == 880u);
        REQUIRE(out.consequence.acute_sprain_chance_bp == 400u);
        REQUIRE(out.consequence.override_flags == 0x0101u);
    }

    // D-3 Row 5: Novice K=0 -> 1500 bp (15.00%) ruined batch, +600 bp XP always awarded, 0x242
    {
        SocraticActionContext ctx{};
        ctx.pillars.skill_bp = 0u;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.final_act_prob_bp == 1940u);
        REQUIRE(out.consequence.ruined_batch_chance_bp == 1500u);
        REQUIRE(out.consequence.skill_xp_gain_bp == 600u);
        REQUIRE(out.consequence.override_flags == 0x0242u);
    }

    // Row 12: R6 Kael Cob (O=2000, C=5000, N=5500; A=8000, K=1400, W=1500, J=1800) -> 565 bp
    {
        SocraticPersonalityWeights kael{};
        kael.openness_bp = 2000u;
        kael.conscientiousness_bp = 5000u;
        kael.extraversion_bp = 5000u;
        kael.agreeableness_bp = 5000u;
        kael.neuroticism_bp = 5500u;
        SocraticActionContext ctx{};
        ctx.agent_kind = AgentArchetypeKind::HUMAN_NPC;
        ctx.pillars = SocraticPillarVector{8000u, 1400u, 1500u, 1800u};
        const auto out = FindFirstOutcomeWithActed(ctx, kael, 1u, 1ULL);
        REQUIRE(out.t_ability_bp == 6580u);
        REQUIRE(out.t_skill_bp == 2896u);
        REQUIRE(out.t_will_bp == 4528u);
        REQUIRE(out.t_judgment_bp == 6561u);
        REQUIRE(out.final_act_prob_bp == 565u);
        REQUIRE(out.consequence.ruined_batch_chance_bp == 450u);
        REQUIRE(out.consequence.skill_xp_gain_bp == 500u);
        REQUIRE(out.consequence.override_flags == 0x024eu);
    }

    // Row 16: PastureHen Owl Shadow (ANIMAL, W=7500, J=1000, hazard=5000) -> 5,058 bp, 0x088
    {
        SocraticActionContext ctx{};
        ctx.agent_kind = AgentArchetypeKind::ANIMAL;
        ctx.pillars = SocraticPillarVector{kBpScale, kBpScale, 7500u, 1000u};
        ctx.environmental_hazard_bp = 5000u;
        const auto out = FindFirstOutcomeWithActed(ctx, default_pers, 1u, 1ULL);
        REQUIRE(out.t_will_bp == 8430u);
        REQUIRE(out.t_judgment_bp == 6001u);
        REQUIRE(out.final_act_prob_bp == 5058u);
        REQUIRE(out.consequence.override_flags == 0x0088u);
    }

    // Headless OasisApplication integration
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks = 4u;
    oasis::engine::app::OasisApplication app{cfg};
    REQUIRE(app.Initialize());
    REQUIRE_FALSE(app.IsPlayerTaskLocked());

    // [👁️ Look] executes immediately via EXEMPT_OBSERVE (10,000 bp) without locking player autonomy
    REQUIRE(app.StartAffordanceExecution("aff.look", "", 12, 1, 6));
    REQUIRE(app.LastSocraticOutcome().final_act_prob_bp == kBpScale);
    REQUIRE(app.LastSocraticOutcome().acted == 1u);
    REQUIRE_FALSE(app.IsPlayerTaskLocked());

    // Attempting mill_raised_bed_frame prior to designating plot scope blocks with A==0 (BLOCKED_ABILITY_ZERO)
    REQUIRE_FALSE(app.StartAffordanceExecution("aff.mill_raised_bed_frame", "", 10, 1, 12));
    REQUIRE(app.LastSocraticOutcome().reason_code == SocraticReasonCode::BLOCKED_ABILITY_ZERO);
    REQUIRE(app.LastSocraticOutcome().final_act_prob_bp == 0u);
    REQUIRE_FALSE(app.IsPlayerTaskLocked());

    // Verify Gentle Autonomy D-2 (2000 bp rested vs 500 bp quartered under BURNED_OUT) & qualitative HUD labels (zero '%')
    oasis::engine::AffordanceDef plow_def{};
    plow_def.affordance_id = "aff.plow_and_amend_bed";
    plow_def.label = "Plow and Amend Bed";
    oasis::engine::app::OasisApplication::ResolvedHaulRequirement no_haul{};

    app.SetStewardStressBpForTest(1500u);
    const auto rested_ctx = app.BuildStewardSocraticContext(plow_def.affordance_id, plow_def, no_haul, kDefaultPlayerNudgeBp);
    const auto rested_out = app.EvaluatePlayerNudge(plow_def.affordance_id, plow_def, no_haul, kDefaultPlayerNudgeBp);
    const auto rested_cue = oasis::engine::app::OasisApplication::FormatQualitativeReadinessCue(rested_ctx);
    REQUIRE(rested_cue.label.find('%') == std::string_view::npos);

    app.SetStewardStressBpForTest(8000u);
    const auto burnout_ctx = app.BuildStewardSocraticContext(plow_def.affordance_id, plow_def, no_haul, kDefaultPlayerNudgeBp);
    const auto burnout_out = app.EvaluatePlayerNudge(plow_def.affordance_id, plow_def, no_haul, kDefaultPlayerNudgeBp);
    const auto burnout_cue = oasis::engine::app::OasisApplication::FormatQualitativeReadinessCue(burnout_ctx);
    REQUIRE((burnout_ctx.context_flags & SocraticContextFlags::BURNED_OUT) != 0u);
    REQUIRE(burnout_out.t_will_bp < rested_out.t_will_bp);
    REQUIRE(burnout_out.final_act_prob_bp < rested_out.final_act_prob_bp);
    REQUIRE(burnout_cue.label == "Still Learning"); // skill < 3500 checked in novice tier, zero '%'
    REQUIRE(burnout_cue.label.find('%') == std::string_view::npos);

    oasis::engine::AffordanceDef study_def{};
    study_def.affordance_id = "aff.study_at_workstation";
    study_def.label = "Study at Workstation";
    const auto study_burnout_ctx =
        app.BuildStewardSocraticContext(study_def.affordance_id, study_def, no_haul, kDefaultPlayerNudgeBp);
    const auto study_burnout_cue =
        oasis::engine::app::OasisApplication::FormatQualitativeReadinessCue(study_burnout_ctx);
    REQUIRE(study_burnout_cue.label == "Drained / Monotonous");
    REQUIRE(study_burnout_cue.tone == "warn");
    REQUIRE(study_burnout_cue.label.find('%') == std::string_view::npos);

    const std::string diegetic =
        oasis::engine::app::OasisApplication::FormatDiegeticSocraticThought(burnout_out, plow_def.label);
    REQUIRE_FALSE(diegetic.empty());
    REQUIRE(diegetic.find('%') == std::string::npos);

    app.StepSimulationForTest(1000u);
    REQUIRE(app.StewardMonotonyRing().filled >= 1u);
}
