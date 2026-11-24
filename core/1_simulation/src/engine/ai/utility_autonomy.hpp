#pragma once

#include <algorithm>
#include <cstdint>
#include <string>
#include <string_view>

#include "../clock/simulation_clock.hpp"
#include "../content/content_registry.hpp"
#include "../ecs/affordance_system.hpp"
#include "socratic_action_engine.hpp"

namespace oasis::engine {

// Calm minimum & maximum dwell durations: 20 to 40 simulated minutes (eliminates frantic per-tick task thrashing).
inline constexpr uint32_t kMinCalmDwellSimMs     = 20u * kSimMsPerMinute; // 1,200,000 sim_ms (20 sim-min)
inline constexpr uint32_t kMaxCalmDwellSimMs     = 40u * kSimMsPerMinute; // 2,400,000 sim_ms (40 sim-min)
inline constexpr uint32_t kChickenMinForageSimMs = 20u * kSimMsPerMinute; // 20 sim-min
inline constexpr uint32_t kChickenMaxForageSimMs = 35u * kSimMsPerMinute; // 35 sim-min
inline constexpr uint32_t kDriveMaxBp            = 10000u;
inline constexpr uint32_t kEmergencyInterruptBp  = 1400u;

enum class AgentSpecies : uint8_t {
    HUMAN   = 0,
    CHICKEN = 1
};

enum class AutonomousActivity : uint8_t {
    IDLE                     = 0,
    HUMAN_READING            = 1,
    HUMAN_GAMING_MEDIA       = 2,
    HUMAN_SOCIAL_CHAT        = 3,
    HUMAN_INTROSPECTION      = 4,
    HUMAN_MEAL               = 5,
    HUMAN_HYDRATE            = 6,
    HUMAN_SLEEP_REST         = 7,
    CHICKEN_FORAGING         = 8,
    CHICKEN_WATERING         = 9,
    CHICKEN_ROOSTING         = 10,
    CHICKEN_LAYING_EGG       = 11
};

struct alignas(8) AgentDrivesComponent {
    uint32_t     hunger_bp{8200u};
    uint32_t     hydration_bp{8500u};
    uint32_t     energy_bp{8400u};
    uint32_t     leisure_bp{7500u};
    uint32_t     social_bp{7600u};
    uint32_t     introspection_bp{7400u};
    uint32_t     egg_cycle_bp{0u};
    uint16_t     sub_sec_ms_accum{0u};
    AgentSpecies species{AgentSpecies::HUMAN};
    uint8_t      pad_[1]{0u};
};
static_assert(sizeof(AgentDrivesComponent) == 32, "AgentDrivesComponent must be 32 bytes with zero implicit padding");

struct alignas(8) AutonomyStateComponent {
    uint64_t           rng_state{0x9E3779B97F4A7C15ULL};
    uint64_t           active_station_uid{0ULL};
    ActivityTimer      dwell_timer{};
    uint32_t           transition_count{0u};
    uint32_t           eggs_laid_count{0u};
    AutonomousActivity current_activity{AutonomousActivity::IDLE};
    bool               player_task_locked{false};
    uint8_t            pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(AutonomyStateComponent) == 48, "AutonomyStateComponent must be 48 bytes with zero implicit padding");

class UtilityAutonomySystem {
public:
    // Deterministic SplitMix64 PRNG for reproducible dwell window variation in [min_ms .. max_ms].
    [[nodiscard]] static constexpr uint64_t NextDeterministicU64(uint64_t& state) noexcept {
        state += 0x9E3779B97F4A7C15ULL;
        uint64_t z = state;
        z = (z ^ (z >> 30u)) * 0xBF58476D1CE4E5B9ULL;
        z = (z ^ (z >> 27u)) * 0x94D049BB133111EBULL;
        return z ^ (z >> 31u);
    }

    [[nodiscard]] static constexpr uint32_t SampleDwellSimMs(
        uint64_t& rng_state,
        uint32_t min_ms = kMinCalmDwellSimMs,
        uint32_t max_ms = kMaxCalmDwellSimMs
    ) noexcept {
        if (max_ms <= min_ms) {
            return min_ms;
        }
        const uint64_t span = static_cast<uint64_t>(max_ms - min_ms) + 1ULL;
        return min_ms + static_cast<uint32_t>(NextDeterministicU64(rng_state) % span);
    }

    // Unified circadian drive decay (operates cleanly across arbitrary real/sim sub-steps).
    static constexpr void StepDriveDecay(AgentDrivesComponent& drives, uint32_t sim_dt_ms) noexcept {
        const uint64_t total_ms = static_cast<uint64_t>(drives.sub_sec_ms_accum) + static_cast<uint64_t>(sim_dt_ms);
        const uint32_t whole_s  = static_cast<uint32_t>(total_ms / 1000ULL);
        drives.sub_sec_ms_accum = static_cast<uint16_t>(total_ms % 1000ULL);
        if (whole_s == 0u) {
            return;
        }

        // Decay rates in 1/100 bp per sim-second (~28-55% drop over 8 sim-hours)
        const uint32_t hunger_drop        = (whole_s * 16u) / 100u;
        const uint32_t hydration_drop     = (whole_s * 22u) / 100u;
        const uint32_t energy_drop        = (whole_s * 14u) / 100u;
        const uint32_t leisure_drop       = (whole_s * 18u) / 100u;
        const uint32_t social_drop        = (whole_s * 13u) / 100u;
        const uint32_t introspection_drop = (whole_s * 12u) / 100u;

        drives.hunger_bp        = SubSatBp(drives.hunger_bp, hunger_drop);
        drives.hydration_bp     = SubSatBp(drives.hydration_bp, hydration_drop);
        drives.energy_bp        = SubSatBp(drives.energy_bp, energy_drop);

        if (drives.species == AgentSpecies::HUMAN) {
            drives.leisure_bp       = SubSatBp(drives.leisure_bp, leisure_drop);
            drives.social_bp        = SubSatBp(drives.social_bp, social_drop);
            drives.introspection_bp = SubSatBp(drives.introspection_bp, introspection_drop);
        } else {
            // Well-fed & hydrated hens mature ~1 egg every ~18,000 sim-seconds (5 sim-hours of daylight laying cycle)
            if (drives.hunger_bp >= 3500u && drives.hydration_bp >= 3500u) {
                const uint32_t egg_gain = std::max(1u, (whole_s * 10000u) / 18000u);
                drives.egg_cycle_bp = std::min(20000u, drives.egg_cycle_bp + egg_gain);
            }
        }
    }

    // Autonomous human utility selection with strict 20-40 sim-minute calm dwell enforcement.
    static inline AutonomousActivity StepHumanAutonomy(
        AgentDrivesComponent& drives,
        AutonomyStateComponent& state,
        uint32_t sim_dt_ms,
        const ContentRegistry* registry = nullptr,
        std::string* out_thought_text = nullptr,
        ai::AgentMonotonyRing* monotony_ring = nullptr,
        const ai::SocraticPersonalityWeights* personality = nullptr,
        ai::SocraticResolutionOutcome* out_outcome = nullptr
    ) {
        drives.species = AgentSpecies::HUMAN;
        StepDriveDecay(drives, sim_dt_ms);

        if (state.player_task_locked) {
            return state.current_activity;
        }

        ApplyActiveHumanRecovery(drives, state.current_activity, sim_dt_ms);
        const bool timer_done = state.dwell_timer.Advance(sim_dt_ms);

        const bool physiological_emergency =
            (drives.hydration_bp < kEmergencyInterruptBp && state.current_activity != AutonomousActivity::HUMAN_HYDRATE) ||
            (drives.hunger_bp < kEmergencyInterruptBp && state.current_activity != AutonomousActivity::HUMAN_MEAL) ||
            (drives.energy_bp < 1000u && state.current_activity != AutonomousActivity::HUMAN_SLEEP_REST);

        if (state.current_activity != AutonomousActivity::IDLE &&
            !timer_done &&
            !state.dwell_timer.CanInterrupt() &&
            !physiological_emergency) {
            return state.current_activity;
        }

        if (state.current_activity == AutonomousActivity::IDLE || timer_done || physiological_emergency) {
            AutonomousActivity next = SelectBestHumanActivity(drives, state.rng_state);
            if (monotony_ring != nullptr) {
                ai::SocraticActionContext ctx{};
                ctx.agent_kind          = ai::AgentArchetypeKind::FOUNDER_01;
                ctx.affordance_hash     = ai::HashAffordanceId(HumanActivityKey(next));
                ctx.monotony_penalty_bp = monotony_ring->ComputeMonotonyPenaltyBp(ctx.affordance_hash);
                ctx.stress_bp           = kDriveMaxBp - std::min(kDriveMaxBp, drives.leisure_bp);
                ctx.pillars.ability_bp  = (drives.energy_bp < 500u && next != AutonomousActivity::HUMAN_SLEEP_REST)
                    ? 2000u
                    : ai::kBpScale;
                ctx.pillars.skill_bp    = ai::kBpScale;
                ctx.pillars.will_bp     = ComputeAutonomousActivityWillBp(drives, next);
                ctx.pillars.judgment_bp = 9000u;
                if (drives.hunger_bp < 2000u) {
                    ctx.context_flags |= ai::SocraticContextFlags::STARVATION_EMERGENCY;
                }
                if (physiological_emergency) {
                    ctx.context_flags |= ai::SocraticContextFlags::URGENT_CRISIS;
                }

                const ai::SocraticPersonalityWeights pers =
                    (personality != nullptr) ? *personality : ai::SocraticPersonalityWeights{};
                const ai::SocraticResolutionOutcome outcome =
                    ai::ResolveSocraticAction(ctx, pers, state.rng_state);
                if (out_outcome != nullptr) {
                    *out_outcome = outcome;
                }
                if (outcome.acted == 0u && !physiological_emergency) {
                    AutonomousActivity pivoted = AutonomousActivity::HUMAN_INTROSPECTION;
                    for (const AutonomousActivity candidate : {
                             AutonomousActivity::HUMAN_INTROSPECTION,
                             AutonomousActivity::HUMAN_READING,
                             AutonomousActivity::HUMAN_SOCIAL_CHAT,
                             AutonomousActivity::HUMAN_SLEEP_REST}) {
                        if (candidate == next) {
                            continue;
                        }
                        if (monotony_ring->ComputeMonotonyPenaltyBp(
                                ai::HashAffordanceId(HumanActivityKey(candidate))) == 0u) {
                            pivoted = candidate;
                            break;
                        }
                    }
                    next = pivoted;
                }
                monotony_ring->RecordAction(ai::HashAffordanceId(HumanActivityKey(next)));
            }
            const uint32_t dwell_ms = ComputeHumanActivityDwellMs(next, state.rng_state);
            state.current_activity = next;
            state.dwell_timer.Start(dwell_ms, dwell_ms);
            ++state.transition_count;

            if (out_thought_text != nullptr) {
                out_thought_text->assign(ResolveHumanThoughtView(registry, next, drives));
            }
        }

        return state.current_activity;
    }

    // Autonomous chicken behavior: calm 20-35 sim-minute foraging, watering, roosting, and egg-laying into coop inventory.
    // Optionally evaluates predator hazard / clipped-wing fence barriers via Four Socratic Pillars (ANIMAL profile).
    static inline AutonomousActivity StepChickenAutonomy(
        AgentDrivesComponent& drives,
        AutonomyStateComponent& state,
        InventoryComponent& coop_inventory,
        uint32_t sim_dt_ms,
        std::string_view egg_item_id = "fresh_egg",
        uint16_t predator_hazard_bp = 0u,
        const ai::SocraticPersonalityWeights* hen_personality = nullptr,
        ai::SocraticResolutionOutcome* out_outcome = nullptr,
        uint32_t forage_ability_bp = ai::kBpScale
    ) {
        drives.species = AgentSpecies::CHICKEN;
        StepDriveDecay(drives, sim_dt_ms);

        // Active recovery while foraging / drinking / roosting
        const uint32_t sim_dt_s = sim_dt_ms / 1000u;
        if (sim_dt_s > 0u) {
            if (state.current_activity == AutonomousActivity::CHICKEN_FORAGING) {
                drives.hunger_bp = AddSatBp(drives.hunger_bp, sim_dt_s * 3u);
            } else if (state.current_activity == AutonomousActivity::CHICKEN_WATERING) {
                drives.hydration_bp = AddSatBp(drives.hydration_bp, sim_dt_s * 18u);
            } else if (state.current_activity == AutonomousActivity::CHICKEN_ROOSTING) {
                drives.energy_bp = AddSatBp(drives.energy_bp, sim_dt_s * 6u);
            }
        }

        const bool timer_done = state.dwell_timer.Advance(sim_dt_ms);

        // Ready to lay an egg: nest in coop and deposit egg into coop InventoryComponent upon completion (or entry)
        if (drives.egg_cycle_bp >= kDriveMaxBp &&
            state.current_activity != AutonomousActivity::CHICKEN_LAYING_EGG &&
            (state.dwell_timer.CanInterrupt() || timer_done || state.current_activity == AutonomousActivity::IDLE)) {
            drives.egg_cycle_bp -= kDriveMaxBp;
            coop_inventory.AddItem(egg_item_id, 1u);
            ++state.eggs_laid_count;
            state.current_activity = AutonomousActivity::CHICKEN_LAYING_EGG;
            const uint32_t nest_dwell_ms = 12u * kSimMsPerMinute;
            state.dwell_timer.Start(nest_dwell_ms, nest_dwell_ms);
            ++state.transition_count;
            return state.current_activity;
        }

        const bool urgent_thirst = (drives.hydration_bp < 2200u) &&
                                   (state.current_activity != AutonomousActivity::CHICKEN_WATERING);

        const bool use_socratic =
            (predator_hazard_bp > 0u) || (hen_personality != nullptr) ||
            (out_outcome != nullptr) || (forage_ability_bp < ai::kBpScale);
        ai::SocraticResolutionOutcome s_out{};
        bool evaluated_socratic = false;
        const auto eval_forage_socratic = [&]() noexcept {
            if (!evaluated_socratic) {
                ai::SocraticActionContext s_ctx{};
                s_ctx.agent_kind              = ai::AgentArchetypeKind::ANIMAL;
                s_ctx.affordance_hash         = ai::HashAffordanceId("aff.hen_forage_pasture");
                s_ctx.pillars.ability_bp      = (drives.energy_bp == 0u)
                                                    ? 0u
                                                    : std::min(forage_ability_bp, ai::kBpScale);
                s_ctx.pillars.skill_bp        = ai::kBpScale;
                s_ctx.pillars.will_bp         = (drives.hunger_bp >= 5000u)
                                                    ? 7500u
                                                    : std::clamp(7500u + (5000u - drives.hunger_bp) / 2u, 7500u, ai::kBpScale);
                s_ctx.pillars.judgment_bp     = (predator_hazard_bp >= 4000u) ? 1000u : 8500u;
                s_ctx.environmental_hazard_bp = predator_hazard_bp;
                const ai::SocraticPersonalityWeights pers =
                    (hen_personality != nullptr) ? *hen_personality : ai::SocraticPersonalityWeights{};
                s_out = ai::ResolveSocraticAction(s_ctx, pers, state.rng_state);
                if (out_outcome != nullptr) {
                    *out_outcome = s_out;
                }
                evaluated_socratic = true;
            }
        };

        if (use_socratic && state.current_activity != AutonomousActivity::CHICKEN_LAYING_EGG && !urgent_thirst) {
            eval_forage_socratic();
            if ((predator_hazard_bp >= 4000u || forage_ability_bp == 0u) &&
                s_out.acted == 0u &&
                state.current_activity == AutonomousActivity::CHICKEN_FORAGING) {
                state.current_activity = AutonomousActivity::CHICKEN_ROOSTING;
                const uint32_t roost_ms = 30u * kSimMsPerMinute;
                state.dwell_timer.Start(roost_ms, roost_ms);
                ++state.transition_count;
                return state.current_activity;
            }
        }

        if (state.current_activity != AutonomousActivity::IDLE &&
            !timer_done &&
            !state.dwell_timer.CanInterrupt() &&
            !urgent_thirst) {
            return state.current_activity;
        }

        if (state.current_activity == AutonomousActivity::IDLE || timer_done || urgent_thirst) {
            if (drives.hydration_bp < 4500u) {
                state.current_activity = AutonomousActivity::CHICKEN_WATERING;
                const uint32_t drink_ms = 4u * kSimMsPerMinute;
                state.dwell_timer.Start(drink_ms, drink_ms);
            } else if (drives.energy_bp < 2800u) {
                state.current_activity = AutonomousActivity::CHICKEN_ROOSTING;
                const uint32_t roost_ms = 30u * kSimMsPerMinute;
                state.dwell_timer.Start(roost_ms, roost_ms);
            } else {
                if (use_socratic) {
                    eval_forage_socratic();
                }
                if (use_socratic && s_out.acted == 0u) {
                    state.current_activity = AutonomousActivity::CHICKEN_ROOSTING;
                    const uint32_t roost_ms = 30u * kSimMsPerMinute;
                    state.dwell_timer.Start(roost_ms, roost_ms);
                } else {
                    state.current_activity = AutonomousActivity::CHICKEN_FORAGING;
                    const uint32_t forage_ms = SampleDwellSimMs(
                        state.rng_state, kChickenMinForageSimMs, kChickenMaxForageSimMs
                    );
                    state.dwell_timer.Start(forage_ms, forage_ms);
                }
            }
            ++state.transition_count;
        }

        return state.current_activity;
    }

private:
    [[nodiscard]] static constexpr uint32_t SubSatBp(uint32_t cur, uint32_t drop) noexcept {
        return (drop >= cur) ? 0u : (cur - drop);
    }

    [[nodiscard]] static constexpr uint32_t AddSatBp(uint32_t cur, uint32_t gain) noexcept {
        return std::min(kDriveMaxBp, cur + gain);
    }

    static constexpr void ApplyActiveHumanRecovery(
        AgentDrivesComponent& drives,
        AutonomousActivity act,
        uint32_t sim_dt_ms
    ) noexcept {
        const uint32_t dt_s = sim_dt_ms / 1000u;
        if (dt_s == 0u) return;
        switch (act) {
            case AutonomousActivity::HUMAN_READING:
                drives.leisure_bp = AddSatBp(drives.leisure_bp, dt_s * 2u);
                drives.introspection_bp = AddSatBp(drives.introspection_bp, dt_s);
                break;
            case AutonomousActivity::HUMAN_GAMING_MEDIA:
                drives.leisure_bp = AddSatBp(drives.leisure_bp, dt_s * 3u);
                break;
            case AutonomousActivity::HUMAN_SOCIAL_CHAT:
                drives.social_bp = AddSatBp(drives.social_bp, dt_s * 3u);
                drives.leisure_bp = AddSatBp(drives.leisure_bp, dt_s);
                break;
            case AutonomousActivity::HUMAN_INTROSPECTION:
                drives.introspection_bp = AddSatBp(drives.introspection_bp, dt_s * 3u);
                break;
            case AutonomousActivity::HUMAN_MEAL:
                drives.hunger_bp = AddSatBp(drives.hunger_bp, dt_s * 6u);
                break;
            case AutonomousActivity::HUMAN_HYDRATE:
                drives.hydration_bp = AddSatBp(drives.hydration_bp, dt_s * 25u);
                break;
            case AutonomousActivity::HUMAN_SLEEP_REST:
                drives.energy_bp = AddSatBp(drives.energy_bp, dt_s * 2u);
                break;
            default:
                break;
        }
    }

    [[nodiscard]] static constexpr AutonomousActivity SelectBestHumanActivity(
        const AgentDrivesComponent& drives,
        uint64_t& rng_state
    ) noexcept {
        if (drives.hydration_bp < 3500u) return AutonomousActivity::HUMAN_HYDRATE;
        if (drives.hunger_bp < 3800u)    return AutonomousActivity::HUMAN_MEAL;
        if (drives.energy_bp < 2500u)    return AutonomousActivity::HUMAN_SLEEP_REST;

        // Score leisure, social, and introspection deficits (higher deficit = higher utility)
        const uint32_t leisure_need       = kDriveMaxBp - std::min(kDriveMaxBp, drives.leisure_bp);
        const uint32_t social_need        = kDriveMaxBp - std::min(kDriveMaxBp, drives.social_bp);
        const uint32_t introspection_need = kDriveMaxBp - std::min(kDriveMaxBp, drives.introspection_bp);

        if (social_need > leisure_need && social_need >= introspection_need) {
            return AutonomousActivity::HUMAN_SOCIAL_CHAT;
        }
        if (introspection_need > leisure_need) {
            return AutonomousActivity::HUMAN_INTROSPECTION;
        }
        return ((NextDeterministicU64(rng_state) & 1ULL) == 0ULL)
            ? AutonomousActivity::HUMAN_READING
            : AutonomousActivity::HUMAN_GAMING_MEDIA;
    }

    [[nodiscard]] static constexpr uint32_t ComputeHumanActivityDwellMs(
        AutonomousActivity act,
        uint64_t& rng_state
    ) noexcept {
        if (act == AutonomousActivity::HUMAN_HYDRATE) {
            return 3u * kSimMsPerMinute;
        }
        if (act == AutonomousActivity::HUMAN_MEAL) {
            return 20u * kSimMsPerMinute;
        }
        if (act == AutonomousActivity::HUMAN_SLEEP_REST) {
            return 6u * kSimMsPerHour;
        }
        // Leisure, reading, gaming, social chat, and introspection always dwell calmly for 20-40 sim-minutes!
        return SampleDwellSimMs(rng_state, kMinCalmDwellSimMs, kMaxCalmDwellSimMs);
    }

    [[nodiscard]] static inline std::string_view ResolveHumanThoughtView(
        const ContentRegistry* registry,
        AutonomousActivity act,
        const AgentDrivesComponent& drives
    ) noexcept {
        if (registry != nullptr) {
            const std::string_view key = (act == AutonomousActivity::HUMAN_INTROSPECTION)
                ? std::string_view("introspection")
                : std::string_view("leisure");
            const int32_t val = (act == AutonomousActivity::HUMAN_INTROSPECTION)
                ? static_cast<int32_t>(drives.introspection_bp)
                : static_cast<int32_t>(drives.leisure_bp);
            for (const auto& rule : registry->ThoughtRules()) {
                if (rule.drive_key == key && val >= rule.min_drive_bp && val <= rule.max_drive_bp) {
                    return rule.thought_text;
                }
            }
        }
        if (act == AutonomousActivity::HUMAN_READING) return "Reading quietly for the next half hour.";
        if (act == AutonomousActivity::HUMAN_GAMING_MEDIA) return "Unwinding with a calm strategy session.";
        if (act == AutonomousActivity::HUMAN_SOCIAL_CHAT) return "Catching up over conversation.";
        if (act == AutonomousActivity::HUMAN_INTROSPECTION) return "Reflecting quietly on plans for the homestead.";
        return "";
    }

    [[nodiscard]] static inline std::string ResolveHumanThought(
        const ContentRegistry* registry,
        AutonomousActivity act,
        const AgentDrivesComponent& drives
    ) {
        return std::string(ResolveHumanThoughtView(registry, act, drives));
    }

    [[nodiscard]] static constexpr std::string_view HumanActivityKey(AutonomousActivity act) noexcept {
        switch (act) {
            case AutonomousActivity::HUMAN_READING:       return "auto.human_reading";
            case AutonomousActivity::HUMAN_GAMING_MEDIA:  return "auto.human_gaming_media";
            case AutonomousActivity::HUMAN_SOCIAL_CHAT:   return "auto.human_social_chat";
            case AutonomousActivity::HUMAN_INTROSPECTION: return "auto.human_introspection";
            case AutonomousActivity::HUMAN_MEAL:          return "auto.human_meal";
            case AutonomousActivity::HUMAN_HYDRATE:       return "auto.human_hydrate";
            case AutonomousActivity::HUMAN_SLEEP_REST:    return "auto.human_sleep_rest";
            default:                                      return "auto.idle";
        }
    }

    [[nodiscard]] static constexpr uint32_t ComputeAutonomousActivityWillBp(
        const AgentDrivesComponent& drives,
        AutonomousActivity act
    ) noexcept {
        uint32_t need_bp = 0u;
        switch (act) {
            case AutonomousActivity::HUMAN_HYDRATE:
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, drives.hydration_bp);
                break;
            case AutonomousActivity::HUMAN_MEAL:
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, drives.hunger_bp);
                break;
            case AutonomousActivity::HUMAN_SLEEP_REST:
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, drives.energy_bp);
                break;
            case AutonomousActivity::HUMAN_SOCIAL_CHAT:
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, drives.social_bp);
                break;
            case AutonomousActivity::HUMAN_INTROSPECTION:
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, drives.introspection_bp);
                break;
            case AutonomousActivity::HUMAN_READING:
            case AutonomousActivity::HUMAN_GAMING_MEDIA:
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, drives.leisure_bp);
                break;
            default:
                need_bp = 2000u;
                break;
        }
        return std::clamp(4500u + (need_bp * 5500u) / kDriveMaxBp, 4500u, ai::kBpScale);
    }
};

} // namespace oasis::engine
