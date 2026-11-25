#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <type_traits>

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
inline constexpr uint32_t kDriveMaxBp                   = 10000u;
inline constexpr uint32_t kEmergencyInterruptBp         = 1400u;
inline constexpr uint32_t kUtilityHysteresisMarginBp    = 2500u; // >= 25% modulated utility lead before switching non-emergency task
inline constexpr uint32_t kWhimFocusRestoreBp           = 2000u; // +2,000 bp Focus restore on completed personal whim
inline constexpr uint32_t kWhimStressDrainBp            = 1200u; // Cognitive stress reduction on completed personal whim
inline constexpr uint32_t kLeaseHeartbeatIntervalTicks  = 15u;   // Movement heartbeat renewal cadence
inline constexpr uint32_t kMinAdaptiveLeaseTicks        = 60u;   // Floor TTL ticks for DistanceAdaptiveLease
inline constexpr uint32_t kMaxTaskStallTicks            = 30u;   // Watchdog transitions wedged tasks to ACTION_BLOCKED
inline constexpr std::array<uint32_t, 4> kWatchdogBackoffScheduleMs{
    30'000u, 60'000u, 120'000u, 300'000u
};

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
    CHICKEN_LAYING_EGG       = 11,
    HUMAN_SEEK_WARMTH        = 12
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

// ============================================================================
// STORY-2.2 & STORY-2.5 Fixed-Point Structures (0 floats, 0 heap allocs)
// ============================================================================
#pragma pack(push, 8)

enum class IntentionKind : uint8_t {
    NONE               = 0,
    PLAYER_ADVISORY    = 1,
    PERSONAL_WHIM      = 2,
    STRANGE_MOOD_CRAFT = 3
};

inline void CopyAsciiBounded(char* dst, size_t cap, std::string_view src) noexcept {
    if (dst == nullptr || cap == 0u) {
        return;
    }
    const size_t n = std::min(cap - 1u, src.size());
    if (n > 0u) {
        std::memcpy(dst, src.data(), n);
    }
    dst[n] = '\0';
}

struct alignas(8) AdvisoryIntentionSlot {
    uint64_t           affordance_hash{0ULL};
    int32_t            target_x{12};
    int32_t            target_y{1};
    int32_t            target_z{6};
    uint32_t           nudge_bp{ai::kDefaultPlayerNudgeBp};
    uint32_t           priority_utility_bp{0u};
    uint32_t           focus_restore_bp{0u};
    uint32_t           stress_reduction_bp{0u};
    AutonomousActivity whim_activity{AutonomousActivity::IDLE};
    IntentionKind      kind{IntentionKind::NONE};
    uint8_t            whim_code{0u};
    uint8_t            active{0u};
    char               affordance_id[48]{};
    char               target_entity_id[48]{};
    char               label[48]{};

    [[nodiscard]] std::string_view AffordanceIdView() const noexcept { return std::string_view(affordance_id); }
    [[nodiscard]] std::string_view TargetEntityIdView() const noexcept { return std::string_view(target_entity_id); }
    [[nodiscard]] std::string_view LabelView() const noexcept { return std::string_view(label); }
};
static_assert(sizeof(AdvisoryIntentionSlot) == 184 &&
              alignof(AdvisoryIntentionSlot) == 8 &&
              std::is_trivially_copyable_v<AdvisoryIntentionSlot>);

struct alignas(8) AdvisoryIntentionQueue {
    static constexpr uint32_t kCapacity = 8u;

    std::array<AdvisoryIntentionSlot, kCapacity> slots{};
    uint64_t                                     total_enqueued{0ULL};
    uint64_t                                     total_completed{0ULL};
    uint64_t                                     total_whims_generated{0ULL};
    uint32_t                                     count{0u};
    uint32_t                                     dropped_overflow_count{0u};
    uint32_t                                     whims_completed{0u};
    uint32_t                                     advisory_interleave_debt{0u};

    static constexpr uint32_t Capacity() noexcept { return kCapacity; }
    [[nodiscard]] constexpr uint32_t Size() const noexcept { return count; }
    [[nodiscard]] constexpr bool Empty() const noexcept { return count == 0u; }
    [[nodiscard]] constexpr bool Full() const noexcept { return count >= kCapacity; }

    void Clear() noexcept {
        slots.fill(AdvisoryIntentionSlot{});
        count                    = 0u;
        dropped_overflow_count   = 0u;
        total_enqueued           = 0ULL;
        total_completed          = 0ULL;
        total_whims_generated    = 0ULL;
        whims_completed          = 0u;
        advisory_interleave_debt = 0u;
    }

    bool EnqueueSlot(const AdvisoryIntentionSlot& raw_slot) noexcept {
        if (count >= kCapacity) {
            ++dropped_overflow_count;
            return false;
        }
        AdvisoryIntentionSlot s = raw_slot;
        s.active                = 1u;
        slots[count++]          = s;
        ++total_enqueued;
        if (s.kind == IntentionKind::PERSONAL_WHIM) {
            ++total_whims_generated;
        }
        return true;
    }

    bool EnqueueAdvisory(
        std::string_view aff_id,
        std::string_view label,
        std::string_view target_entity_id,
        int32_t          tx,
        int32_t          ty,
        int32_t          tz,
        uint32_t         nudge_bp = ai::kDefaultPlayerNudgeBp,
        uint32_t         utility_bp = 6000u
    ) noexcept {
        AdvisoryIntentionSlot slot{};
        slot.affordance_hash     = ai::HashAffordanceId(aff_id);
        slot.target_x            = tx;
        slot.target_y            = ty;
        slot.target_z            = tz;
        slot.nudge_bp            = nudge_bp;
        slot.priority_utility_bp = utility_bp;
        slot.kind                = IntentionKind::PLAYER_ADVISORY;
        slot.active              = 1u;
        CopyAsciiBounded(slot.affordance_id, sizeof(slot.affordance_id), aff_id);
        CopyAsciiBounded(slot.target_entity_id, sizeof(slot.target_entity_id), target_entity_id);
        CopyAsciiBounded(slot.label, sizeof(slot.label), label);
        return EnqueueSlot(slot);
    }

    // Interleaves a personal whim ahead of starvation behind pending chores while enforcing 8-slot cap.
    bool InterleaveWhim(const AdvisoryIntentionSlot& raw_whim) noexcept {
        if (count >= kCapacity) {
            ++dropped_overflow_count;
            return false;
        }
        AdvisoryIntentionSlot whim = raw_whim;
        whim.kind                  = IntentionKind::PERSONAL_WHIM;
        whim.active                = 1u;

        // Place after at most 1 queued advisory item so chores & personal whims alternate cleanly.
        uint32_t insert_idx = count;
        if (count > 0u) {
            if (slots[0].kind == IntentionKind::PLAYER_ADVISORY) {
                insert_idx = 1u;
                while (insert_idx < count && slots[insert_idx].kind == IntentionKind::PERSONAL_WHIM) {
                    ++insert_idx;
                }
            } else {
                // If head is already a whim, keep queued whims orderly without starving chores.
                insert_idx = count;
            }
        }
        for (uint32_t i = count; i > insert_idx; --i) {
            slots[i] = slots[i - 1u];
        }
        slots[insert_idx] = whim;
        ++count;
        ++total_enqueued;
        ++total_whims_generated;
        return true;
    }

    [[nodiscard]] const AdvisoryIntentionSlot* PeekFront() const noexcept {
        return (count > 0u) ? &slots[0] : nullptr;
    }

    bool PopFront(AdvisoryIntentionSlot& out) noexcept {
        if (count == 0u) {
            return false;
        }
        out = slots[0];
        for (uint32_t i = 1u; i < count; ++i) {
            slots[i - 1u] = slots[i];
        }
        --count;
        slots[count] = AdvisoryIntentionSlot{};
        return true;
    }

    void MarkSlotCompleted(IntentionKind kind) noexcept {
        ++total_completed;
        if (kind == IntentionKind::PERSONAL_WHIM) {
            ++whims_completed;
            advisory_interleave_debt = 0u;
        } else if (kind == IntentionKind::PLAYER_ADVISORY) {
            ++advisory_interleave_debt;
        }
    }
};
static_assert(sizeof(AdvisoryIntentionQueue) == 1512 &&
              alignof(AdvisoryIntentionQueue) == 8 &&
              std::is_trivially_copyable_v<AdvisoryIntentionQueue>);

struct alignas(8) ModulatedUtilityEval {
    uint32_t raw_utility_bp{0u};
    uint32_t socratic_act_prob_bp{0u};
    uint32_t modulated_utility_bp{0u};
    uint32_t monotony_penalty_bp{0u};
};
static_assert(sizeof(ModulatedUtilityEval) == 16 &&
              alignof(ModulatedUtilityEval) == 8 &&
              std::is_trivially_copyable_v<ModulatedUtilityEval>);

struct alignas(8) HumanAutonomyMetrics {
    uint32_t hysteresis_blocked_count{0u};
    uint32_t hysteresis_allowed_count{0u};
    uint32_t last_current_modulated_bp{0u};
    uint32_t last_candidate_modulated_bp{0u};
};
static_assert(sizeof(HumanAutonomyMetrics) == 16 &&
              alignof(HumanAutonomyMetrics) == 8 &&
              std::is_trivially_copyable_v<HumanAutonomyMetrics>);

struct alignas(8) DistanceAdaptiveLease {
    uint32_t initial_ttl_ticks{0u};
    uint32_t remaining_ttl_ticks{0u};
    uint32_t ticks_since_heartbeat{0u};
    uint32_t renewal_count{0u};
    uint32_t heartbeat_interval_ticks{kLeaseHeartbeatIntervalTicks};
    uint8_t  active{0u};
    uint8_t  expired{0u};
    uint8_t  progress_in_window{0u};
    uint8_t  pad_[1]{0u};

    [[nodiscard]] static constexpr uint32_t ComputeInitialTtlTicks(uint32_t distance_tiles) noexcept {
        // Pure integer ceil_ticks(3 * d / 2), floored at 60 ticks.
        const uint32_t ceil_three_halves = ((3u * distance_tiles) + 1u) / 2u;
        return std::max(kMinAdaptiveLeaseTicks, ceil_three_halves);
    }

    constexpr void StartForDistance(uint32_t distance_tiles) noexcept {
        const uint32_t ttl       = ComputeInitialTtlTicks(distance_tiles);
        initial_ttl_ticks        = ttl;
        remaining_ttl_ticks      = ttl;
        ticks_since_heartbeat    = 0u;
        renewal_count            = 0u;
        heartbeat_interval_ticks = kLeaseHeartbeatIntervalTicks;
        active                   = 1u;
        expired                  = 0u;
        progress_in_window       = 0u;
    }

    constexpr void Reset() noexcept {
        initial_ttl_ticks        = 0u;
        remaining_ttl_ticks      = 0u;
        ticks_since_heartbeat    = 0u;
        renewal_count            = 0u;
        heartbeat_interval_ticks = kLeaseHeartbeatIntervalTicks;
        active                   = 0u;
        expired                  = 0u;
        progress_in_window       = 0u;
    }

    // Returns true if lease remains valid after this tick, false if expired.
    constexpr bool StepTick(bool made_movement_progress, uint32_t remaining_distance_tiles) noexcept {
        if (active == 0u) {
            return expired == 0u;
        }
        if (made_movement_progress) {
            progress_in_window = 1u;
        }
        if (remaining_ttl_ticks > 0u) {
            --remaining_ttl_ticks;
        }
        ++ticks_since_heartbeat;

        const uint32_t hb = (heartbeat_interval_ticks > 0u) ? heartbeat_interval_ticks : kLeaseHeartbeatIntervalTicks;
        if (ticks_since_heartbeat >= hb) {
            ticks_since_heartbeat = 0u;
            if (progress_in_window != 0u) {
                const uint32_t renewed_ttl = ComputeInitialTtlTicks(remaining_distance_tiles);
                remaining_ttl_ticks        = std::max(remaining_ttl_ticks, renewed_ttl);
                progress_in_window         = 0u;
                ++renewal_count;
            }
        }

        if (remaining_ttl_ticks == 0u) {
            active  = 0u;
            expired = 1u;
            return false;
        }
        return true;
    }
};
static_assert(sizeof(DistanceAdaptiveLease) == 24 &&
              alignof(DistanceAdaptiveLease) == 8 &&
              std::is_trivially_copyable_v<DistanceAdaptiveLease>);

struct alignas(8) BackoffCooldownEntry {
    uint64_t affordance_hash{0ULL};
    uint64_t target_uid{0ULL};
    uint32_t cooldown_remaining_ms{0u};
    uint8_t  failure_streak{0u};
    uint8_t  occupied{0u};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(BackoffCooldownEntry) == 24 &&
              alignof(BackoffCooldownEntry) == 8 &&
              std::is_trivially_copyable_v<BackoffCooldownEntry>);

struct alignas(8) TaskProgressWatchdog {
    static constexpr uint32_t kBackoffRingCapacity = 8u;

    DistanceAdaptiveLease                        lease{};
    std::array<BackoffCooldownEntry, 8>          backoff_ring{};
    uint64_t                                     watched_affordance_hash{0ULL};
    uint64_t                                     watched_target_uid{0ULL};
    int32_t                                      last_pos_x_mm{0};
    int32_t                                      last_pos_z_mm{0};
    uint32_t                                     last_work_elapsed_ms{0u};
    uint32_t                                     stall_ticks{0u};
    uint32_t                                     action_blocked_count{0u};
    uint32_t                                     ring_write_cursor{0u};
    uint32_t                                     last_assigned_backoff_ms{0u};
    uint8_t                                      watching{0u};
    uint8_t                                      last_stage{0u};
    uint8_t                                      pad_[2]{0u, 0u};

    constexpr void BeginTask(
        uint64_t aff_hash,
        uint64_t target_uid,
        uint32_t distance_tiles,
        int32_t  pos_x_mm,
        int32_t  pos_z_mm,
        uint8_t  stage
    ) noexcept {
        watched_affordance_hash = aff_hash;
        watched_target_uid      = target_uid;
        last_pos_x_mm           = pos_x_mm;
        last_pos_z_mm           = pos_z_mm;
        last_work_elapsed_ms    = 0u;
        stall_ticks             = 0u;
        watching                = 1u;
        last_stage              = stage;
        lease.StartForDistance(distance_tiles);
    }

    constexpr void StopWatchingCleanly() noexcept {
        watching = 0u;
        stall_ticks = 0u;
        lease.Reset();
    }

    constexpr void AdvanceCooldowns(uint32_t sim_dt_ms) noexcept {
        if (sim_dt_ms == 0u) {
            return;
        }
        for (auto& entry : backoff_ring) {
            if (entry.occupied != 0u && entry.cooldown_remaining_ms > 0u) {
                entry.cooldown_remaining_ms = (sim_dt_ms >= entry.cooldown_remaining_ms)
                    ? 0u
                    : (entry.cooldown_remaining_ms - sim_dt_ms);
            }
        }
    }

    [[nodiscard]] constexpr const BackoffCooldownEntry* FindBackoffEntry(
        uint64_t aff_hash,
        uint64_t target_uid
    ) const noexcept {
        for (const auto& entry : backoff_ring) {
            if (entry.occupied != 0u &&
                entry.affordance_hash == aff_hash &&
                entry.target_uid == target_uid) {
                return &entry;
            }
        }
        return nullptr;
    }

    [[nodiscard]] constexpr uint32_t BackoffRemainingMs(uint64_t aff_hash, uint64_t target_uid) const noexcept {
        const BackoffCooldownEntry* e = FindBackoffEntry(aff_hash, target_uid);
        return (e != nullptr) ? e->cooldown_remaining_ms : 0u;
    }

    [[nodiscard]] constexpr bool IsInBackoff(uint64_t aff_hash, uint64_t target_uid) const noexcept {
        return BackoffRemainingMs(aff_hash, target_uid) > 0u;
    }

    constexpr void ClearBackoff(uint64_t aff_hash, uint64_t target_uid) noexcept {
        for (auto& entry : backoff_ring) {
            if (entry.occupied != 0u &&
                entry.affordance_hash == aff_hash &&
                entry.target_uid == target_uid) {
                entry = BackoffCooldownEntry{};
                return;
            }
        }
    }

    constexpr uint32_t RecordBlockAndArmBackoff(uint64_t aff_hash, uint64_t target_uid) noexcept {
        BackoffCooldownEntry* target_entry = nullptr;
        for (auto& entry : backoff_ring) {
            if (entry.occupied != 0u &&
                entry.affordance_hash == aff_hash &&
                entry.target_uid == target_uid) {
                target_entry = &entry;
                break;
            }
        }
        if (target_entry == nullptr) {
            for (auto& entry : backoff_ring) {
                if (entry.occupied == 0u) {
                    target_entry = &entry;
                    break;
                }
            }
        }
        if (target_entry == nullptr) {
            target_entry      = &backoff_ring[ring_write_cursor % kBackoffRingCapacity];
            *target_entry     = BackoffCooldownEntry{};
            ring_write_cursor = (ring_write_cursor + 1u) % kBackoffRingCapacity;
        }

        target_entry->occupied        = 1u;
        target_entry->affordance_hash = aff_hash;
        target_entry->target_uid      = target_uid;
        if (target_entry->failure_streak < 255u) {
            ++target_entry->failure_streak;
        }
        const uint32_t idx = std::min<uint32_t>(static_cast<uint32_t>(target_entry->failure_streak - 1u), 3u);
        const uint32_t delay_ms = kWatchdogBackoffScheduleMs[idx];
        target_entry->cooldown_remaining_ms = delay_ms;

        last_assigned_backoff_ms = delay_ms;
        ++action_blocked_count;
        watching    = 0u;
        stall_ticks = 0u;
        lease.Reset();
        return delay_ms;
    }

    // Returns true while task is progressing/valid; returns false when stalled >= 30 ticks or lease expired.
    constexpr bool StepActiveTaskProgress(
        int32_t  cur_pos_x_mm,
        int32_t  cur_pos_z_mm,
        uint32_t cur_work_elapsed_ms,
        uint8_t  cur_stage,
        uint32_t remaining_dist_tiles
    ) noexcept {
        if (watching == 0u) {
            return true;
        }
        const bool made_movement =
            (cur_pos_x_mm != last_pos_x_mm) || (cur_pos_z_mm != last_pos_z_mm);
        const bool made_progress =
            made_movement ||
            (cur_stage != last_stage) ||
            (cur_work_elapsed_ms > last_work_elapsed_ms);

        last_pos_x_mm        = cur_pos_x_mm;
        last_pos_z_mm        = cur_pos_z_mm;
        last_work_elapsed_ms = cur_work_elapsed_ms;
        last_stage           = cur_stage;

        if (made_progress) {
            stall_ticks = 0u;
        } else {
            ++stall_ticks;
        }

        const bool lease_ok = lease.StepTick(made_progress, remaining_dist_tiles);
        if (stall_ticks >= kMaxTaskStallTicks || !lease_ok) {
            (void)RecordBlockAndArmBackoff(watched_affordance_hash, watched_target_uid);
            return false;
        }
        return true;
    }
};
static_assert(sizeof(TaskProgressWatchdog) == 264 &&
              alignof(TaskProgressWatchdog) == 8 &&
              std::is_trivially_copyable_v<TaskProgressWatchdog>);

#pragma pack(pop)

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

    // ========================================================================
    // STORY-2.2 & STORY-2.5 Pure-Integer Helpers (Zero Floats, Zero Allocs)
    // ========================================================================
    [[nodiscard]] static constexpr uint32_t ComputeActivityRawUtilityBp(
        const AgentDrivesComponent& drives,
        AutonomousActivity          act,
        uint32_t                    ambient_temp_mk = 293'150u
    ) noexcept {
        switch (act) {
            case AutonomousActivity::HUMAN_SEEK_WARMTH:
                if (ambient_temp_mk <= kColdSeekThresholdMk) {
                    const uint32_t deficit_mk = kColdSeekThresholdMk - ambient_temp_mk;
                    return std::min<uint32_t>(kDriveMaxBp, 9200u + (deficit_mk / 25u));
                }
                return 0u;
            case AutonomousActivity::HUMAN_HYDRATE:
                if (drives.hydration_bp < kEmergencyInterruptBp) {
                    return 9800u;
                }
                return kDriveMaxBp - std::min(kDriveMaxBp, drives.hydration_bp);
            case AutonomousActivity::HUMAN_MEAL:
                if (drives.hunger_bp < kEmergencyInterruptBp) {
                    return 9700u;
                }
                return kDriveMaxBp - std::min(kDriveMaxBp, drives.hunger_bp);
            case AutonomousActivity::HUMAN_SLEEP_REST:
                if (drives.energy_bp < 1000u) {
                    return 9600u;
                }
                return kDriveMaxBp - std::min(kDriveMaxBp, drives.energy_bp);
            case AutonomousActivity::HUMAN_SOCIAL_CHAT:
                return kDriveMaxBp - std::min(kDriveMaxBp, drives.social_bp);
            case AutonomousActivity::HUMAN_INTROSPECTION:
                return kDriveMaxBp - std::min(kDriveMaxBp, drives.introspection_bp);
            case AutonomousActivity::HUMAN_READING:
            case AutonomousActivity::HUMAN_GAMING_MEDIA:
                return kDriveMaxBp - std::min(kDriveMaxBp, drives.leisure_bp);
            default:
                return 0u;
        }
    }

    [[nodiscard]] static constexpr ModulatedUtilityEval EvaluateModulatedActivityUtility(
        const AgentDrivesComponent&         drives,
        AutonomousActivity                  act,
        const ai::AgentMonotonyRing&        monotony_ring,
        const ai::SocraticPersonalityWeights& personality,
        uint64_t                            eval_rng_seed,
        uint32_t                            ambient_temp_mk = 293'150u,
        ai::SocraticResolutionOutcome*      out_outcome = nullptr
    ) noexcept {
        const uint32_t raw_bp = ComputeActivityRawUtilityBp(drives, act, ambient_temp_mk);
        ai::SocraticActionContext ctx{};
        ctx.agent_kind          = ai::AgentArchetypeKind::FOUNDER_01;
        ctx.affordance_hash     = ai::HashAffordanceId(HumanActivityKey(act));
        ctx.monotony_penalty_bp = monotony_ring.ComputeMonotonyPenaltyBp(ctx.affordance_hash);
        ctx.stress_bp           = kDriveMaxBp - std::min(kDriveMaxBp, drives.leisure_bp);
        ctx.pillars.ability_bp  = (drives.energy_bp < 500u && act != AutonomousActivity::HUMAN_SLEEP_REST &&
                                   act != AutonomousActivity::HUMAN_SEEK_WARMTH)
            ? 2000u
            : ai::kBpScale;
        ctx.pillars.skill_bp    = ai::kBpScale;
        ctx.pillars.will_bp     = ComputeAutonomousActivityWillBp(drives, act);
        ctx.pillars.judgment_bp = 9000u;
        if (drives.hunger_bp < 2000u) {
            ctx.context_flags |= ai::SocraticContextFlags::STARVATION_EMERGENCY;
        }
        if (ambient_temp_mk <= kColdSeekThresholdMk && act == AutonomousActivity::HUMAN_SEEK_WARMTH) {
            ctx.context_flags |= ai::SocraticContextFlags::URGENT_CRISIS;
            ctx.pillars.will_bp = ai::kBpScale;
        } else if (ambient_temp_mk <= kColdSeekThresholdMk && act != AutonomousActivity::HUMAN_SEEK_WARMTH) {
            ctx.context_flags |= ai::SocraticContextFlags::LETHAL_MORTALITY_THREAT;
            ctx.environmental_hazard_bp = 6500u;
        }

        const ai::SocraticResolutionOutcome outcome =
            ai::ResolveSocraticAction(ctx, personality, eval_rng_seed);
        if (out_outcome != nullptr) {
            *out_outcome = outcome;
        }
        ModulatedUtilityEval res{};
        res.raw_utility_bp      = raw_bp;
        res.socratic_act_prob_bp = outcome.final_act_prob_bp;
        res.monotony_penalty_bp = ctx.monotony_penalty_bp;
        res.modulated_utility_bp = static_cast<uint32_t>(
            (static_cast<uint64_t>(raw_bp) * static_cast<uint64_t>(outcome.final_act_prob_bp)) /
            static_cast<uint64_t>(ai::kBpScale)
        );
        return res;
    }

    [[nodiscard]] static constexpr bool PassesUtilityHysteresis(
        uint32_t current_modulated_bp,
        uint32_t candidate_modulated_bp,
        bool     emergency_override = false
    ) noexcept {
        if (emergency_override) {
            return true;
        }
        return candidate_modulated_bp >= (current_modulated_bp + kUtilityHysteresisMarginBp);
    }

    [[nodiscard]] static constexpr uint32_t ComputeSpontaneousWhimUrgeBp(
        const AgentDrivesComponent&         drives,
        const ai::SocraticPersonalityWeights& personality,
        const ai::AgentMonotonyRing&        monotony_ring,
        uint32_t                            focus_bp,
        uint32_t                            stress_bp
    ) noexcept {
        uint32_t max_monotony_bp = 0u;
        for (uint32_t i = 0u; i < monotony_ring.filled && i < ai::AgentMonotonyRing::CAPACITY; ++i) {
            max_monotony_bp = std::max(
                max_monotony_bp,
                monotony_ring.ComputeMonotonyPenaltyBp(monotony_ring.recent_hashes[i])
            );
        }
        const uint32_t openness_term = std::min(ai::kBpScale, personality.openness_bp) / 5u;
        const uint32_t flex_term     = (ai::kBpScale - std::min(ai::kBpScale, personality.conscientiousness_bp)) / 6u;
        const uint32_t neuro_term    = std::min(ai::kBpScale, personality.neuroticism_bp) / 8u;
        const uint32_t focus_deficit = (ai::kBpScale - std::min(ai::kBpScale, focus_bp)) / 3u;
        const uint32_t stress_term   = std::min(ai::kBpScale, stress_bp) / 4u;
        const uint32_t leisure_def   = (kDriveMaxBp - std::min(kDriveMaxBp, drives.leisure_bp)) / 8u;
        const uint32_t intro_def     = (kDriveMaxBp - std::min(kDriveMaxBp, drives.introspection_bp)) / 8u;
        const uint32_t monotony_term = max_monotony_bp / 2u;

        const uint32_t urge = openness_term + flex_term + neuro_term +
                              focus_deficit + stress_term + leisure_def + intro_def + monotony_term;
        return std::min(ai::kBpScale, urge);
    }

    static constexpr bool TryGenerateSpontaneousWhim(
        const AgentDrivesComponent&         drives,
        const ai::SocraticPersonalityWeights& personality,
        const ai::AgentMonotonyRing&        monotony_ring,
        uint32_t                            focus_bp,
        uint32_t                            stress_bp,
        uint64_t&                           rng_state,
        AdvisoryIntentionSlot&              out_whim,
        uint32_t                            threshold_bp = 4200u
    ) noexcept {
        const uint32_t urge_bp =
            ComputeSpontaneousWhimUrgeBp(drives, personality, monotony_ring, focus_bp, stress_bp);
        if (urge_bp < threshold_bp) {
            return false;
        }

        const uint32_t social_def  = kDriveMaxBp - std::min(kDriveMaxBp, drives.social_bp);
        const uint32_t leisure_def = kDriveMaxBp - std::min(kDriveMaxBp, drives.leisure_bp);
        const uint32_t intro_def   = kDriveMaxBp - std::min(kDriveMaxBp, drives.introspection_bp);
        const uint32_t pick_mod    = static_cast<uint32_t>(NextDeterministicU64(rng_state) & 3ULL);

        out_whim                     = AdvisoryIntentionSlot{};
        out_whim.kind                = IntentionKind::PERSONAL_WHIM;
        out_whim.nudge_bp            = 0u;
        out_whim.priority_utility_bp = urge_bp;
        out_whim.focus_restore_bp    = kWhimFocusRestoreBp;
        out_whim.stress_reduction_bp = kWhimStressDrainBp;
        out_whim.active              = 1u;

        if ((personality.extraversion_bp >= 6500u && social_def >= leisure_def) || pick_mod == 3u) {
            out_whim.whim_code     = 4u;
            out_whim.whim_activity = AutonomousActivity::HUMAN_SOCIAL_CHAT;
            out_whim.target_x      = 13;
            out_whim.target_y      = 1;
            out_whim.target_z      = 4;
            CopyAsciiBounded(out_whim.affordance_id, sizeof(out_whim.affordance_id), "aff.study_at_workstation");
            CopyAsciiBounded(out_whim.target_entity_id, sizeof(out_whim.target_entity_id), "entity.office_workstation");
            CopyAsciiBounded(out_whim.label, sizeof(out_whim.label), "Whim: Check Neighbor Mesh Notes");
        } else if (personality.openness_bp >= 7000u && (intro_def >= leisure_def || pick_mod == 2u)) {
            out_whim.whim_code     = 3u;
            out_whim.whim_activity = AutonomousActivity::HUMAN_READING;
            out_whim.target_x      = 14;
            out_whim.target_y      = 1;
            out_whim.target_z      = 4;
            CopyAsciiBounded(out_whim.affordance_id, sizeof(out_whim.affordance_id), "aff.study_agronomy_field_guide");
            CopyAsciiBounded(out_whim.target_entity_id, sizeof(out_whim.target_entity_id), "entity.office_bookshelf");
            CopyAsciiBounded(out_whim.label, sizeof(out_whim.label), "Whim: Sketch Notes at Bookshelf");
        } else if (pick_mod == 1u) {
            out_whim.whim_code     = 2u;
            out_whim.whim_activity = AutonomousActivity::HUMAN_INTROSPECTION;
            out_whim.target_x      = 10;
            out_whim.target_y      = 1;
            out_whim.target_z      = 6;
            CopyAsciiBounded(out_whim.affordance_id, sizeof(out_whim.affordance_id), "aff.eat_nourished_meal");
            CopyAsciiBounded(out_whim.target_entity_id, sizeof(out_whim.target_entity_id), "entity.dining_table");
            CopyAsciiBounded(out_whim.label, sizeof(out_whim.label), "Whim: Brew Herbal Tea & Breathe");
        } else {
            out_whim.whim_code     = 1u;
            out_whim.whim_activity = AutonomousActivity::HUMAN_GAMING_MEDIA;
            out_whim.target_x      = 10;
            out_whim.target_y      = 1;
            out_whim.target_z      = 8;
            CopyAsciiBounded(out_whim.affordance_id, sizeof(out_whim.affordance_id), "aff.decompress_living_room");
            CopyAsciiBounded(out_whim.target_entity_id, sizeof(out_whim.target_entity_id), "entity.living_couch");
            CopyAsciiBounded(out_whim.label, sizeof(out_whim.label), "Whim: Listen to Acoustic Vinyl");
        }
        out_whim.affordance_hash = ai::HashAffordanceId(out_whim.AffordanceIdView());
        return true;
    }

    static constexpr void ApplyWhimCompletionEffects(
        uint32_t&                    focus_bp,
        uint32_t&                    stress_bp,
        AgentDrivesComponent*        drives,
        const AdvisoryIntentionSlot& whim
    ) noexcept {
        focus_bp = std::min(ai::kBpScale, focus_bp + whim.focus_restore_bp);
        stress_bp = (whim.stress_reduction_bp >= stress_bp) ? 0u : (stress_bp - whim.stress_reduction_bp);
        if (drives != nullptr) {
            drives->introspection_bp = AddSatBp(drives->introspection_bp, whim.focus_restore_bp);
            drives->leisure_bp       = AddSatBp(drives->leisure_bp, whim.stress_reduction_bp);
        }
    }

    // Autonomous human utility selection with 20-40 sim-min calm dwell, Socratic modulation & >= 25% hysteresis.
    static inline AutonomousActivity StepHumanAutonomy(
        AgentDrivesComponent&                 drives,
        AutonomyStateComponent&               state,
        uint32_t                              sim_dt_ms,
        const ContentRegistry*                registry = nullptr,
        std::string*                          out_thought_text = nullptr,
        ai::AgentMonotonyRing*                monotony_ring = nullptr,
        const ai::SocraticPersonalityWeights* personality = nullptr,
        ai::SocraticResolutionOutcome*        out_outcome = nullptr,
        uint32_t                              ambient_temp_mk = 293'150u,
        HumanAutonomyMetrics*                 out_metrics = nullptr
    ) {
        drives.species = AgentSpecies::HUMAN;
        StepDriveDecay(drives, sim_dt_ms);

        if (state.player_task_locked) {
            return state.current_activity;
        }

        ApplyActiveHumanRecovery(drives, state.current_activity, sim_dt_ms);
        const bool timer_done = state.dwell_timer.Advance(sim_dt_ms);

        const bool cold_emergency =
            (ambient_temp_mk <= kColdSeekThresholdMk) &&
            (state.current_activity != AutonomousActivity::HUMAN_SEEK_WARMTH);
        const bool physiological_emergency =
            cold_emergency ||
            (drives.hydration_bp < kEmergencyInterruptBp && state.current_activity != AutonomousActivity::HUMAN_HYDRATE) ||
            (drives.hunger_bp < kEmergencyInterruptBp && state.current_activity != AutonomousActivity::HUMAN_MEAL) ||
            (drives.energy_bp < 1000u && state.current_activity != AutonomousActivity::HUMAN_SLEEP_REST);

        if (state.current_activity != AutonomousActivity::IDLE &&
            !timer_done &&
            !state.dwell_timer.CanInterrupt() &&
            !physiological_emergency) {
            return state.current_activity;
        }

        if (state.current_activity == AutonomousActivity::IDLE ||
            timer_done ||
            state.dwell_timer.CanInterrupt() ||
            physiological_emergency) {
            AutonomousActivity next = (cold_emergency && drives.hydration_bp >= 1200u && drives.hunger_bp >= 1200u)
                ? AutonomousActivity::HUMAN_SEEK_WARMTH
                : SelectBestHumanActivity(drives, state.rng_state);

            const ai::AgentMonotonyRing        empty_ring{};
            const ai::AgentMonotonyRing&       eff_ring = (monotony_ring != nullptr) ? *monotony_ring : empty_ring;
            const ai::SocraticPersonalityWeights pers   = (personality != nullptr)
                ? *personality
                : ai::SocraticPersonalityWeights{};

            if (state.current_activity != AutonomousActivity::IDLE &&
                next != state.current_activity) {
                const uint64_t eval_seed = state.rng_state;
                const ModulatedUtilityEval cur_eval = EvaluateModulatedActivityUtility(
                    drives, state.current_activity, eff_ring, pers, eval_seed, ambient_temp_mk, nullptr
                );
                const ModulatedUtilityEval cand_eval = EvaluateModulatedActivityUtility(
                    drives, next, eff_ring, pers, eval_seed, ambient_temp_mk, nullptr
                );
                if (out_metrics != nullptr) {
                    out_metrics->last_current_modulated_bp   = cur_eval.modulated_utility_bp;
                    out_metrics->last_candidate_modulated_bp = cand_eval.modulated_utility_bp;
                }
                const bool socratic_monotony_collapse = (cur_eval.socratic_act_prob_bp < 4000u);
                if (!PassesUtilityHysteresis(
                        cur_eval.modulated_utility_bp,
                        cand_eval.modulated_utility_bp,
                        physiological_emergency || socratic_monotony_collapse)) {
                    if (out_metrics != nullptr) {
                        ++out_metrics->hysteresis_blocked_count;
                    }
                    if (timer_done) {
                        const uint32_t continue_dwell_ms =
                            ComputeHumanActivityDwellMs(state.current_activity, state.rng_state);
                        state.dwell_timer.Start(continue_dwell_ms, continue_dwell_ms);
                    }
                    return state.current_activity;
                }
                if (out_metrics != nullptr) {
                    ++out_metrics->hysteresis_allowed_count;
                }
            }

            if (state.current_activity != AutonomousActivity::IDLE &&
                next == state.current_activity &&
                !timer_done &&
                !physiological_emergency) {
                return state.current_activity;
            }

            if (monotony_ring != nullptr || out_outcome != nullptr) {
                ai::SocraticResolutionOutcome outcome{};
                (void)EvaluateModulatedActivityUtility(
                    drives, next, eff_ring, pers, state.rng_state, ambient_temp_mk, &outcome
                );
                (void)NextDeterministicU64(state.rng_state);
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
                        if (eff_ring.ComputeMonotonyPenaltyBp(
                                ai::HashAffordanceId(HumanActivityKey(candidate))) == 0u) {
                            pivoted = candidate;
                            break;
                        }
                    }
                    next = pivoted;
                }
                if (monotony_ring != nullptr) {
                    monotony_ring->RecordAction(ai::HashAffordanceId(HumanActivityKey(next)));
                }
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
            case AutonomousActivity::HUMAN_SEEK_WARMTH:
                drives.energy_bp = AddSatBp(drives.energy_bp, dt_s);
                drives.leisure_bp = AddSatBp(drives.leisure_bp, dt_s);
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
        if (act == AutonomousActivity::HUMAN_SEEK_WARMTH) {
            return 15u * kSimMsPerMinute;
        }
        // Leisure, reading, gaming, social chat, and introspection always dwell calmly for 20-40 sim-minutes!
        return SampleDwellSimMs(rng_state, kMinCalmDwellSimMs, kMaxCalmDwellSimMs);
    }

    [[nodiscard]] static inline std::string_view ResolveHumanThoughtView(
        const ContentRegistry* registry,
        AutonomousActivity act,
        const AgentDrivesComponent& drives
    ) noexcept {
        if (act == AutonomousActivity::HUMAN_SEEK_WARMTH) {
            return "Cold snap below -5 C — warming up near the thermal hearth.";
        }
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
            case AutonomousActivity::HUMAN_SEEK_WARMTH:   return "auto.human_seek_warmth";
            default:                                      return "auto.idle";
        }
    }

    [[nodiscard]] static constexpr uint32_t ComputeAutonomousActivityWillBp(
        const AgentDrivesComponent& drives,
        AutonomousActivity act
    ) noexcept {
        uint32_t need_bp = 0u;
        switch (act) {
            case AutonomousActivity::HUMAN_SEEK_WARMTH:
                need_bp = 9500u;
                break;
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
