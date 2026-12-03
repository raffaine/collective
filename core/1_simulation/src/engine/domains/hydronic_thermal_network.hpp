#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "../l2_sim/sim_l2_fabric.hpp"

namespace oasis::engine::domains {

// ============================================================================
// V9.1 Wave A Round 1 (OAS9-W1-001): Generic Hydronic & Thermal Exchange Network
// Pure integer arithmetic (ZERO float/double, ZERO heap allocs, ZERO unordered_map).
// Models arbitrary directed thermal loops connecting heat sources (compute racks,
// hearth flues, solar collectors, boilers) via insulated pipe segments to sinks
// (buffer tanks, bathhouse vessels, propagation benches), alongside physical
// storage bay dust/bit-rot chores and Priority 999 > 980 > Compute-Follows-Heat
// SimL2 control loops.
// ============================================================================

inline constexpr uint16_t kDefaultDayAcousticCapCb       = 420u;
inline constexpr uint16_t kDefaultCurfewAcousticCapCb    = 380u;
inline constexpr uint16_t kSanctuaryLatchAcousticCapCb   = 300u;
inline constexpr uint32_t kQuietFloorPowerMw             = 65'000u;
inline constexpr uint32_t kTmvMaxOutletTempMk            = 321'150u; // 48.0 C mechanical anti-scald clamp
inline constexpr uint32_t kPasteurizationTempMk          = 333'150u; // 60.0 C solar pasteurization threshold
inline constexpr uint32_t kDefaultBufferMaxSafeTempMk    = 363'150u; // 90.0 C P-999 scald/overtemp cutoff
inline constexpr uint32_t kDefaultAmbientSinkTempMk      = 293'150u; // 20.0 C baseline
inline constexpr uint64_t kStage1BufferHeatCapJPerK      = 627'600ULL;    // 150 L water equivalent
inline constexpr uint64_t kStage2BufferHeatCapJPerK      = 2'092'000ULL;  // 500 L Stage 2 base

inline constexpr size_t kMaxThermalSources = 16u;
inline constexpr size_t kMaxThermalSinks   = 16u;
inline constexpr size_t kMaxHydronicPipes  = 32u;
inline constexpr size_t kMaxStorageBays    = 16u;

enum class ThermalSourceKind : uint8_t {
    COMPUTE_RACK    = 0u,
    HEARTH_FLUE     = 1u,
    SOLAR_COLLECTOR = 2u,
    BOILER          = 3u
};

enum class ThermalSinkKind : uint8_t {
    THERMAL_BUFFER_TANK = 0u,
    BATHHOUSE_VESSEL    = 1u,
    PROPAGATION_BENCH   = 2u
};

struct alignas(8) ThermalSourceNode {
    uint64_t source_uid{0ULL};
    uint64_t cumulative_heat_uj{0ULL};
    uint32_t nominal_power_mw{850'000u};
    uint32_t throttled_power_mw{425'000u};
    uint32_t current_power_mw{120'000u};
    uint32_t heat_recovery_bp{8'200u};
    uint32_t core_temp_mk{294'150u};
    uint32_t safety_cutoff_temp_mk{330'000u};
    uint16_t current_acoustic_cb{220u};
    uint16_t nominal_acoustic_cb{460u};
    uint16_t quiet_acoustic_cb{340u};
    uint16_t sim_l2_priority_tier{0u};
    uint8_t  source_kind{0u};
    uint8_t  batch_requested{0u};
    uint8_t  bypass_open{0u};
    uint8_t  substrate_adapter_installed{0u};
    uint8_t  sim_l2_probe_attached{0u};
    uint8_t  apprentice_tier_mismatch{0u};
    uint8_t  active_priority_mode{0u}; // 0=idle/quiet, 1=compute_follow_heat, 2=P980_curfew, 3=P999_safety
    uint8_t  active{0u};
};
static_assert(sizeof(ThermalSourceNode) == 56u);
static_assert(alignof(ThermalSourceNode) == 8u);
static_assert(std::is_trivially_copyable_v<ThermalSourceNode>);

struct alignas(8) ThermalSinkNode {
    uint64_t sink_uid{0ULL};
    uint64_t heat_capacity_j_per_k{kStage1BufferHeatCapJPerK};
    uint64_t cumulative_stored_uj{0ULL};
    int64_t  energy_rem_uj{0LL};
    uint32_t core_temp_mk{kDefaultAmbientSinkTempMk};
    uint32_t outlet_tmv_temp_mk{kDefaultAmbientSinkTempMk};
    uint32_t ambient_temp_mk{kDefaultAmbientSinkTempMk};
    uint32_t pasteurization_hold_s{0u};
    uint32_t tmv_limit_mk{kTmvMaxOutletTempMk};
    uint32_t max_safe_temp_mk{kDefaultBufferMaxSafeTempMk};
    uint16_t loss_mw_per_mk{8u};
    uint8_t  sim_l2_probe_attached{0u};
    uint8_t  pasteurization_certified{0u};
    uint8_t  overtemp_tripped{0u};
    uint8_t  sink_kind{0u};
    uint8_t  active{0u};
    uint8_t  pad_[1]{0u};
};
static_assert(sizeof(ThermalSinkNode) == 64u);
static_assert(alignof(ThermalSinkNode) == 8u);
static_assert(std::is_trivially_copyable_v<ThermalSinkNode>);

struct alignas(8) HydronicPipeSegment {
    uint64_t pipe_uid{0ULL};
    uint64_t source_uid{0ULL};
    uint64_t sink_uid{0ULL};
    int16_t  start_x{0};
    int16_t  start_y{1};
    int16_t  start_z{0};
    int16_t  end_x{0};
    int16_t  end_y{1};
    int16_t  end_z{0};
    uint16_t insulation_bp{9'400u};
    uint16_t flow_ml_s{120u};
    uint32_t transported_power_mw{0u};
    uint8_t  insulated{1u};
    uint8_t  bypass_diverted{0u};
    uint8_t  active{0u};
    uint8_t  pad_[1]{0u};
};
static_assert(sizeof(HydronicPipeSegment) == 48u);
static_assert(alignof(HydronicPipeSegment) == 8u);
static_assert(std::is_trivially_copyable_v<HydronicPipeSegment>);

struct alignas(8) StorageBayPlantNode {
    uint64_t bay_uid{0ULL};
    uint64_t domain_hash{0ULL};
    uint32_t media_kb_stored{512u};
    uint32_t dust_accum_bp{0u};
    uint32_t bitrot_risk_bp{0u};
    uint32_t scrub_count{0u};
    uint16_t replicated_copies{1u};
    uint8_t  sim_l2_sensor_attached{0u};
    uint8_t  preempted_for_commons{0u};
    uint8_t  needs_scrub{0u};
    uint8_t  active{0u};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(StorageBayPlantNode) == 40u);
static_assert(alignof(StorageBayPlantNode) == 8u);
static_assert(std::is_trivially_copyable_v<StorageBayPlantNode>);

class alignas(8) HydronicThermalNetwork {
public:
    void Reset() noexcept {
        sources_.fill(ThermalSourceNode{});
        sinks_.fill(ThermalSinkNode{});
        pipes_.fill(HydronicPipeSegment{});
        storage_bays_.fill(StorageBayPlantNode{});
        total_transferred_uj_    = 0ULL;
        day_acoustic_cap_cb_     = kDefaultDayAcousticCapCb;
        curfew_acoustic_cap_cb_  = kDefaultCurfewAcousticCapCb;
        latch_acoustic_cap_cb_   = kSanctuaryLatchAcousticCapCb;
        sanctuary_latch_closed_  = 0u;
        l2_sync_registered_      = 0u;
        downward_power_cap_mw_   = 0u;
    }

    bool RegisterSource(
        uint64_t          source_uid,
        ThermalSourceKind kind,
        uint32_t          nominal_power_mw    = 850'000u,
        uint32_t          throttled_power_mw  = 425'000u,
        uint32_t          heat_recovery_bp    = 8'200u,
        uint16_t          nominal_acoustic_cb = 460u,
        uint16_t          quiet_acoustic_cb   = 340u,
        bool              tier_mismatch       = false
    ) noexcept {
        if (source_uid == 0ULL) {
            return false;
        }
        ThermalSourceNode* free_slot = nullptr;
        for (auto& s : sources_) {
            if (s.active != 0u && s.source_uid == source_uid) {
                s.source_kind              = static_cast<uint8_t>(kind);
                s.nominal_power_mw         = nominal_power_mw;
                s.throttled_power_mw       = throttled_power_mw;
                s.heat_recovery_bp         = std::clamp<uint32_t>(heat_recovery_bp, 1'000u, 10'000u);
                s.nominal_acoustic_cb      = nominal_acoustic_cb;
                s.quiet_acoustic_cb        = quiet_acoustic_cb;
                s.apprentice_tier_mismatch = tier_mismatch ? 1u : 0u;
                return true;
            }
            if (s.active == 0u && free_slot == nullptr) {
                free_slot = &s;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        *free_slot                             = ThermalSourceNode{};
        free_slot->source_uid                  = source_uid;
        free_slot->source_kind                 = static_cast<uint8_t>(kind);
        free_slot->nominal_power_mw            = nominal_power_mw;
        free_slot->throttled_power_mw          = throttled_power_mw;
        free_slot->current_power_mw            = kQuietFloorPowerMw;
        free_slot->heat_recovery_bp            = std::clamp<uint32_t>(heat_recovery_bp, 1'000u, 10'000u);
        free_slot->nominal_acoustic_cb         = nominal_acoustic_cb;
        free_slot->quiet_acoustic_cb           = quiet_acoustic_cb;
        free_slot->current_acoustic_cb         = 220u;
        free_slot->apprentice_tier_mismatch    = tier_mismatch ? 1u : 0u;
        free_slot->active                      = 1u;
        return true;
    }

    bool RegisterSink(
        uint64_t        sink_uid,
        ThermalSinkKind kind,
        uint64_t        heat_capacity_j_per_k = kStage1BufferHeatCapJPerK,
        uint32_t        initial_temp_mk       = kDefaultAmbientSinkTempMk,
        uint32_t        tmv_limit_mk          = kTmvMaxOutletTempMk,
        uint32_t        max_safe_temp_mk      = kDefaultBufferMaxSafeTempMk
    ) noexcept {
        if (sink_uid == 0ULL || heat_capacity_j_per_k == 0ULL) {
            return false;
        }
        ThermalSinkNode* free_slot = nullptr;
        for (auto& k : sinks_) {
            if (k.active != 0u && k.sink_uid == sink_uid) {
                k.sink_kind             = static_cast<uint8_t>(kind);
                k.heat_capacity_j_per_k = heat_capacity_j_per_k;
                k.tmv_limit_mk          = tmv_limit_mk;
                k.max_safe_temp_mk      = max_safe_temp_mk;
                return true;
            }
            if (k.active == 0u && free_slot == nullptr) {
                free_slot = &k;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        *free_slot                       = ThermalSinkNode{};
        free_slot->sink_uid              = sink_uid;
        free_slot->sink_kind             = static_cast<uint8_t>(kind);
        free_slot->heat_capacity_j_per_k = heat_capacity_j_per_k;
        free_slot->core_temp_mk          = initial_temp_mk;
        free_slot->outlet_tmv_temp_mk    = std::min(initial_temp_mk, tmv_limit_mk);
        free_slot->ambient_temp_mk       = kDefaultAmbientSinkTempMk;
        free_slot->tmv_limit_mk          = tmv_limit_mk;
        free_slot->max_safe_temp_mk      = max_safe_temp_mk;
        free_slot->active                = 1u;
        return true;
    }

    bool ConnectPipe(
        uint64_t pipe_uid,
        uint64_t source_uid,
        uint64_t sink_uid,
        int16_t  start_x,
        int16_t  start_y,
        int16_t  start_z,
        int16_t  end_x,
        int16_t  end_y,
        int16_t  end_z,
        bool     insulated     = true,
        uint16_t insulation_bp = 9'400u,
        uint16_t flow_ml_s     = 120u
    ) noexcept {
        if (pipe_uid == 0ULL || source_uid == 0ULL || sink_uid == 0ULL) {
            return false;
        }
        HydronicPipeSegment* free_slot = nullptr;
        for (auto& p : pipes_) {
            if (p.active != 0u && p.pipe_uid == pipe_uid) {
                p.source_uid    = source_uid;
                p.sink_uid      = sink_uid;
                p.start_x       = start_x;
                p.start_y       = start_y;
                p.start_z       = start_z;
                p.end_x         = end_x;
                p.end_y         = end_y;
                p.end_z         = end_z;
                p.insulated     = insulated ? 1u : 0u;
                p.insulation_bp = std::clamp<uint16_t>(insulation_bp, 2'000u, 10'000u);
                p.flow_ml_s     = flow_ml_s;
                return true;
            }
            if (p.active == 0u && free_slot == nullptr) {
                free_slot = &p;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        *free_slot                = HydronicPipeSegment{};
        free_slot->pipe_uid       = pipe_uid;
        free_slot->source_uid     = source_uid;
        free_slot->sink_uid       = sink_uid;
        free_slot->start_x        = start_x;
        free_slot->start_y        = start_y;
        free_slot->start_z        = start_z;
        free_slot->end_x          = end_x;
        free_slot->end_y          = end_y;
        free_slot->end_z          = end_z;
        free_slot->insulated      = insulated ? 1u : 0u;
        free_slot->insulation_bp  = std::clamp<uint16_t>(insulation_bp, 2'000u, 10'000u);
        free_slot->flow_ml_s      = flow_ml_s;
        free_slot->active         = 1u;
        return true;
    }

    bool RegisterStorageBay(
        uint64_t bay_uid,
        uint64_t domain_hash      = 0ULL,
        uint32_t media_kb_stored  = 512u,
        uint16_t replicated_copies = 1u
    ) noexcept {
        if (bay_uid == 0ULL) {
            return false;
        }
        StorageBayPlantNode* free_slot = nullptr;
        for (auto& b : storage_bays_) {
            if (b.active != 0u && b.bay_uid == bay_uid) {
                b.domain_hash       = domain_hash;
                b.media_kb_stored   = media_kb_stored;
                b.replicated_copies = std::max<uint16_t>(1u, replicated_copies);
                return true;
            }
            if (b.active == 0u && free_slot == nullptr) {
                free_slot = &b;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        *free_slot                    = StorageBayPlantNode{};
        free_slot->bay_uid            = bay_uid;
        free_slot->domain_hash        = domain_hash;
        free_slot->media_kb_stored    = media_kb_stored;
        free_slot->replicated_copies  = std::max<uint16_t>(1u, replicated_copies);
        free_slot->active             = 1u;
        return true;
    }

    bool SetBatchRequested(uint64_t source_uid, bool active) noexcept {
        if (auto* s = FindSourceMutable(source_uid)) {
            s->batch_requested = active ? 1u : 0u;
            return true;
        }
        return false;
    }

    bool SetManualBypassValve(uint64_t source_uid, bool open) noexcept {
        if (auto* s = FindSourceMutable(source_uid)) {
            s->bypass_open = open ? 1u : 0u;
            for (auto& p : pipes_) {
                if (p.active != 0u && p.source_uid == source_uid) {
                    p.bypass_diverted = open ? 1u : 0u;
                }
            }
            return true;
        }
        return false;
    }

    bool InstallSubstrateAdapter(uint64_t source_uid) noexcept {
        if (auto* s = FindSourceMutable(source_uid)) {
            s->substrate_adapter_installed = 1u;
            s->apprentice_tier_mismatch    = 0u;
            s->heat_recovery_bp            = std::max<uint32_t>(s->heat_recovery_bp, 8'500u);
            return true;
        }
        return false;
    }

    bool ScrubStorageBay(uint64_t bay_uid, uint16_t replicated_copies = 2u) noexcept {
        if (auto* b = FindStorageBayMutable(bay_uid)) {
            b->dust_accum_bp     = 0u;
            b->bitrot_risk_bp    = 0u;
            b->needs_scrub       = 0u;
            b->replicated_copies = std::max<uint16_t>(b->replicated_copies, replicated_copies);
            ++b->scrub_count;
            return true;
        }
        return false;
    }

    bool AttachSimL2ProbeToSource(uint64_t source_uid, bool attached = true) noexcept {
        if (auto* s = FindSourceMutable(source_uid)) {
            s->sim_l2_probe_attached = attached ? 1u : 0u;
            return true;
        }
        return false;
    }

    bool AttachSimL2ProbeToSink(uint64_t sink_uid, bool attached = true) noexcept {
        if (auto* k = FindSinkMutable(sink_uid)) {
            k->sim_l2_probe_attached = attached ? 1u : 0u;
            return true;
        }
        return false;
    }

    bool AttachSimL2SensorToStorageBay(uint64_t bay_uid, bool attached = true) noexcept {
        if (auto* b = FindStorageBayMutable(bay_uid)) {
            b->sim_l2_sensor_attached = attached ? 1u : 0u;
            return true;
        }
        return false;
    }

    void SetSanctuaryLatchClosed(bool closed) noexcept { sanctuary_latch_closed_ = closed ? 1u : 0u; }
    void SetDownwardPowerCapMw(uint32_t cap_mw) noexcept { downward_power_cap_mw_ = cap_mw; }
    void SetSinkTempMkForTest(uint64_t sink_uid, uint32_t temp_mk) noexcept {
        if (auto* k = FindSinkMutable(sink_uid)) {
            k->core_temp_mk       = temp_mk;
            k->outlet_tmv_temp_mk = std::min(temp_mk, k->tmv_limit_mk);
            k->overtemp_tripped   = (temp_mk >= k->max_safe_temp_mk) ? 1u : 0u;
        }
    }

    void SetAcousticCurfewCaps(uint16_t day_cb, uint16_t curfew_cb, uint16_t latch_cb) noexcept {
        day_acoustic_cap_cb_    = day_cb;
        curfew_acoustic_cap_cb_ = curfew_cb;
        latch_acoustic_cap_cb_  = latch_cb;
    }

    void Step(uint32_t sim_dt_ms, uint8_t hour_of_day = 12u) noexcept {
        if (sim_dt_ms == 0u) {
            return;
        }
        const bool curfew_hours = (hour_of_day >= 22u || hour_of_day < 6u);
        const uint16_t effective_acoustic_cap = (sanctuary_latch_closed_ != 0u)
            ? latch_acoustic_cap_cb_
            : (curfew_hours ? curfew_acoustic_cap_cb_ : day_acoustic_cap_cb_);

        uint32_t rem_ms = sim_dt_ms;
        while (rem_ms > 0u) {
            const uint32_t step_ms = std::min(rem_ms, 1'000u);
            rem_ms -= step_ms;

            // 1. Evaluate each source under Priority-999 > Priority-980 > Compute-Follows-Heat
            for (auto& src : sources_) {
                if (src.active == 0u) {
                    continue;
                }
                bool any_connected_overtemp = false;
                for (const auto& pipe : pipes_) {
                    if (pipe.active == 0u || pipe.source_uid != src.source_uid) {
                        continue;
                    }
                    if (const auto* sink = FindSink(pipe.sink_uid)) {
                        if (sink->overtemp_tripped != 0u || sink->core_temp_mk >= sink->max_safe_temp_mk) {
                            any_connected_overtemp = true;
                            break;
                        }
                    }
                }

                if (any_connected_overtemp || src.core_temp_mk >= src.safety_cutoff_temp_mk) {
                    // Priority-999 safety cutoff
                    src.current_power_mw     = kQuietFloorPowerMw;
                    src.current_acoustic_cb  = std::min<uint16_t>(src.quiet_acoustic_cb, 260u);
                    src.sim_l2_priority_tier = 999u;
                    src.active_priority_mode = 3u;
                } else if (src.batch_requested != 0u) {
                    const bool acoustic_violation = (src.nominal_acoustic_cb > effective_acoustic_cap);
                    if (acoustic_violation && (sanctuary_latch_closed_ != 0u || curfew_hours)) {
                        // Priority-980 curfew / quiet sanctuary enforcement
                        const uint32_t quiet_mw = std::min(src.throttled_power_mw, kQuietFloorPowerMw);
                        src.current_power_mw     = quiet_mw;
                        src.current_acoustic_cb  = std::min(src.quiet_acoustic_cb, effective_acoustic_cap);
                        src.sim_l2_priority_tier = 980u;
                        src.active_priority_mode = 2u;
                    } else if (acoustic_violation && src.sim_l2_probe_attached != 0u) {
                        // Daytime L2 probe throttling to stay under 420 cB
                        src.current_power_mw     = src.throttled_power_mw;
                        src.current_acoustic_cb  = std::min(src.quiet_acoustic_cb, day_acoustic_cap_cb_);
                        src.sim_l2_priority_tier = 950u;
                        src.active_priority_mode = 1u;
                    } else {
                        // Compute-Follows-Heat full batch
                        src.current_power_mw     = src.nominal_power_mw;
                        src.current_acoustic_cb  = src.nominal_acoustic_cb;
                        src.sim_l2_priority_tier = 900u;
                        src.active_priority_mode = 1u;
                    }
                } else {
                    src.current_power_mw     = kQuietFloorPowerMw;
                    src.current_acoustic_cb  = 220u;
                    src.sim_l2_priority_tier = 0u;
                    src.active_priority_mode = 0u;
                }

                if (downward_power_cap_mw_ > 0u && src.current_power_mw > downward_power_cap_mw_) {
                    src.current_power_mw = std::max(kQuietFloorPowerMw, downward_power_cap_mw_);
                }
            }

            // 2. Convective heat transfer across active pipes -> connected thermal sinks
            for (auto& pipe : pipes_) {
                if (pipe.active == 0u) {
                    continue;
                }
                ThermalSourceNode* src  = FindSourceMutable(pipe.source_uid);
                ThermalSinkNode*   sink = FindSinkMutable(pipe.sink_uid);
                if (src == nullptr || sink == nullptr) {
                    pipe.transported_power_mw = 0u;
                    continue;
                }
                if (src->bypass_open != 0u || pipe.bypass_diverted != 0u) {
                    pipe.transported_power_mw = 0u;
                    continue;
                }
                uint32_t eff_rec_bp = src->heat_recovery_bp;
                if (src->apprentice_tier_mismatch != 0u && src->substrate_adapter_installed == 0u) {
                    eff_rec_bp = (eff_rec_bp > 1'500u) ? (eff_rec_bp - 1'500u) : eff_rec_bp;
                }
                const uint32_t insul_bp = pipe.insulated != 0u ? pipe.insulation_bp : 4'500u;
                const uint64_t power_mw =
                    (static_cast<uint64_t>(src->current_power_mw) * static_cast<uint64_t>(eff_rec_bp) *
                     static_cast<uint64_t>(insul_bp)) / 100'000'000ULL;
                pipe.transported_power_mw = static_cast<uint32_t>(power_mw);

                const uint64_t heat_uj = power_mw * static_cast<uint64_t>(step_ms);
                src->cumulative_heat_uj    += heat_uj;
                sink->cumulative_stored_uj += heat_uj;
                total_transferred_uj_      += heat_uj;
                sink->energy_rem_uj        += static_cast<int64_t>(heat_uj);
            }

            // 3. Sink thermal inertia, ambient loss, TMV <= 48.0 C clamp & pasteurization >= 60.0 C hold
            for (auto& sink : sinks_) {
                if (sink.active == 0u || sink.heat_capacity_j_per_k == 0ULL) {
                    continue;
                }
                const int64_t excess_mk =
                    static_cast<int64_t>(sink.core_temp_mk) - static_cast<int64_t>(sink.ambient_temp_mk);
                if (excess_mk > 0LL) {
                    const int64_t loss_uj =
                        excess_mk * static_cast<int64_t>(sink.loss_mw_per_mk) * static_cast<int64_t>(step_ms);
                    sink.energy_rem_uj -= loss_uj;
                }
                // 1 mK requires heat_capacity_j_per_k * 1,000 uJ (since 1 J = 1e6 uJ and 1 mK = 1e-3 K)
                const int64_t uj_per_mk = static_cast<int64_t>(sink.heat_capacity_j_per_k) * 1'000LL;
                const int64_t d_mk      = sink.energy_rem_uj / uj_per_mk;
                if (d_mk != 0LL) {
                    sink.energy_rem_uj -= d_mk * uj_per_mk;
                    const int64_t next_mk = std::clamp<int64_t>(
                        static_cast<int64_t>(sink.core_temp_mk) + d_mk,
                        273'150LL,
                        373'150LL
                    );
                    sink.core_temp_mk = static_cast<uint32_t>(next_mk);
                }
                sink.outlet_tmv_temp_mk = std::min(sink.core_temp_mk, sink.tmv_limit_mk);
                sink.overtemp_tripped   = (sink.core_temp_mk >= sink.max_safe_temp_mk) ? 1u : 0u;
                if (sink.core_temp_mk >= kPasteurizationTempMk) {
                    sink.pasteurization_hold_s += (step_ms + 999u) / 1'000u;
                    if (sink.pasteurization_hold_s >= 60u) {
                        sink.pasteurization_certified = 1u;
                    }
                }
            }

            // 4. Physical storage bay dust & bit-rot drift
            for (auto& bay : storage_bays_) {
                if (bay.active == 0u) {
                    continue;
                }
                if (step_ms >= 500u) {
                    bay.dust_accum_bp = std::min<uint32_t>(10'000u, bay.dust_accum_bp + 2u);
                    const uint32_t rot_step = (bay.replicated_copies >= 2u) ? 1u : 4u;
                    bay.bitrot_risk_bp = std::min<uint32_t>(10'000u, bay.bitrot_risk_bp + rot_step);
                    bay.needs_scrub    = (bay.dust_accum_bp >= 500u || bay.bitrot_risk_bp >= 500u) ? 1u : 0u;
                }
            }
        }
    }

    void SyncToSimL2(
        oasis::engine::l2_sim::SimL2Fabric& l2,
        uint64_t                            sim_tick,
        uint64_t                            sim_time_ms
    ) noexcept {
        (void)sim_tick;
        (void)sim_time_ms;
        for (const auto& src : sources_) {
            if (src.active == 0u || src.sim_l2_probe_attached == 0u) {
                continue;
            }
            const uint64_t acoustic_uid = (src.source_uid ^ 0xA000ULL);
            (void)l2.RegisterSensor(
                acoustic_uid,
                2ULL, // THERMAL_HYDRONICS
                oasis::uhai::SimL2ChannelKind::ACOUSTIC_METER_CB,
                static_cast<int64_t>(src.current_acoustic_cb),
                oasis::uhai::QualityFlags::QUALITY_RETROFIT_HYBRID,
                true
            );
            (void)l2.UpdateSensorReading(acoustic_uid, static_cast<int64_t>(src.current_acoustic_cb), 0LL);
        }
        for (const auto& sink : sinks_) {
            if (sink.active == 0u || sink.sim_l2_probe_attached == 0u) {
                continue;
            }
            (void)l2.RegisterSensor(
                sink.sink_uid,
                2ULL,
                oasis::uhai::SimL2ChannelKind::THERMAL_PROBE_MK,
                static_cast<int64_t>(sink.core_temp_mk),
                oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT,
                true
            );
            (void)l2.UpdateSensorReading(sink.sink_uid, static_cast<int64_t>(sink.core_temp_mk), 0LL);
        }
        for (const auto& bay : storage_bays_) {
            if (bay.active == 0u || bay.sim_l2_sensor_attached == 0u) {
                continue;
            }
            (void)l2.RegisterSensor(
                bay.bay_uid,
                0ULL, // COMPUTE_DATA
                oasis::uhai::SimL2ChannelKind::STORAGE_MEDIA_KB,
                static_cast<int64_t>(bay.media_kb_stored),
                oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT,
                true
            );
            (void)l2.UpdateSensorReading(bay.bay_uid, static_cast<int64_t>(bay.media_kb_stored), 0LL);
        }
        l2_sync_registered_ = 1u;
    }

    [[nodiscard]] const ThermalSourceNode* FindSource(uint64_t source_uid) const noexcept {
        for (const auto& s : sources_) {
            if (s.active != 0u && s.source_uid == source_uid) {
                return &s;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const ThermalSinkNode* FindSink(uint64_t sink_uid) const noexcept {
        for (const auto& k : sinks_) {
            if (k.active != 0u && k.sink_uid == sink_uid) {
                return &k;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const HydronicPipeSegment* FindPipe(uint64_t pipe_uid) const noexcept {
        for (const auto& p : pipes_) {
            if (p.active != 0u && p.pipe_uid == pipe_uid) {
                return &p;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const StorageBayPlantNode* FindStorageBay(uint64_t bay_uid) const noexcept {
        for (const auto& b : storage_bays_) {
            if (b.active != 0u && b.bay_uid == bay_uid) {
                return &b;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const std::array<HydronicPipeSegment, kMaxHydronicPipes>& Pipes() const noexcept { return pipes_; }
    [[nodiscard]] const std::array<StorageBayPlantNode, kMaxStorageBays>& StorageBays() const noexcept { return storage_bays_; }

    [[nodiscard]] uint32_t ActivePipeCount() const noexcept {
        uint32_t n = 0u;
        for (const auto& p : pipes_) {
            if (p.active != 0u) {
                ++n;
            }
        }
        return n;
    }

    [[nodiscard]] uint32_t ScrubbedStorageBayCount() const noexcept {
        uint32_t n = 0u;
        for (const auto& b : storage_bays_) {
            if (b.active != 0u && b.scrub_count > 0u) {
                ++n;
            }
        }
        return n;
    }

    [[nodiscard]] uint16_t PeakAcousticCb() const noexcept {
        uint16_t peak = 220u;
        for (const auto& s : sources_) {
            if (s.active != 0u && s.current_acoustic_cb > peak) {
                peak = s.current_acoustic_cb;
            }
        }
        return peak;
    }

    [[nodiscard]] uint64_t TotalTransferredUj() const noexcept { return total_transferred_uj_; }

private:
    [[nodiscard]] ThermalSourceNode* FindSourceMutable(uint64_t source_uid) noexcept {
        for (auto& s : sources_) {
            if (s.active != 0u && s.source_uid == source_uid) {
                return &s;
            }
        }
        return nullptr;
    }

    [[nodiscard]] ThermalSinkNode* FindSinkMutable(uint64_t sink_uid) noexcept {
        for (auto& k : sinks_) {
            if (k.active != 0u && k.sink_uid == sink_uid) {
                return &k;
            }
        }
        return nullptr;
    }

    [[nodiscard]] StorageBayPlantNode* FindStorageBayMutable(uint64_t bay_uid) noexcept {
        for (auto& b : storage_bays_) {
            if (b.active != 0u && b.bay_uid == bay_uid) {
                return &b;
            }
        }
        return nullptr;
    }

    std::array<ThermalSourceNode, kMaxThermalSources>  sources_{};
    std::array<ThermalSinkNode, kMaxThermalSinks>      sinks_{};
    std::array<HydronicPipeSegment, kMaxHydronicPipes> pipes_{};
    std::array<StorageBayPlantNode, kMaxStorageBays>   storage_bays_{};
    uint64_t total_transferred_uj_{0ULL};
    uint32_t downward_power_cap_mw_{0u};
    uint16_t day_acoustic_cap_cb_{kDefaultDayAcousticCapCb};
    uint16_t curfew_acoustic_cap_cb_{kDefaultCurfewAcousticCapCb};
    uint16_t latch_acoustic_cap_cb_{kSanctuaryLatchAcousticCapCb};
    uint8_t  sanctuary_latch_closed_{0u};
    uint8_t  l2_sync_registered_{0u};
    [[maybe_unused]] uint8_t pad_[4]{0u, 0u, 0u, 0u};
};
static_assert((sizeof(HydronicThermalNetwork) % 8u) == 0u && alignof(HydronicThermalNetwork) == 8u);

} // namespace oasis::engine::domains
