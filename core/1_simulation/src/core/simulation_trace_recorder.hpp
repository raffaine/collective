#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <sstream>
#include <string>
#include <string_view>

namespace oasis::core {

enum class FailureModeKind : uint8_t {
    NONE                          = 0u,
    CHORE_ROTATION_COLLAPSE       = 1u,
    INVERTER_BLACK_START_OVERLOAD = 2u,
    THERMAL_RUNAWAY_LOCKOUT       = 3u,
    MIGRATION_SURGE_OVERFLOW      = 4u,
    VOLTAGE_SAG_SHED              = 5u,
};

[[nodiscard]] constexpr std::string_view FailureModeKindName(FailureModeKind kind) noexcept {
    switch (kind) {
        case FailureModeKind::CHORE_ROTATION_COLLAPSE:       return "CHORE_ROTATION_COLLAPSE";
        case FailureModeKind::INVERTER_BLACK_START_OVERLOAD: return "INVERTER_BLACK_START_OVERLOAD";
        case FailureModeKind::THERMAL_RUNAWAY_LOCKOUT:       return "THERMAL_RUNAWAY_LOCKOUT";
        case FailureModeKind::MIGRATION_SURGE_OVERFLOW:      return "MIGRATION_SURGE_OVERFLOW";
        case FailureModeKind::VOLTAGE_SAG_SHED:              return "VOLTAGE_SAG_SHED";
        case FailureModeKind::NONE:
        default:                                             return "NONE";
    }
}

struct alignas(8) FailureTraceEvent {
    uint64_t        tick{0ULL};
    uint64_t        sim_time_s{0ULL};
    int64_t         measured_value_si{0LL};
    int64_t         threshold_si{0LL};
    uint32_t        entity_or_node_id{0u};
    uint32_t        severity_bp{0u};
    FailureModeKind kind{FailureModeKind::NONE};
    uint8_t         mitigated{0u};
    [[maybe_unused]] uint8_t pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(FailureTraceEvent) == 48u, "FailureTraceEvent must be exactly 48 bytes.");
static_assert(alignof(FailureTraceEvent) == 8u, "FailureTraceEvent must align to 8 bytes.");

/**
 * @brief Zero-float, fixed-capacity circular ring buffer recording headless
 *        simulation stress/failure traces for STORY-5.5 upward compilation.
 */
class SimulationFailureTraceRecorder {
public:
    static constexpr size_t kRingCapacity = 64u;

    constexpr SimulationFailureTraceRecorder() noexcept = default;

    void Clear() noexcept {
        ring_.fill(FailureTraceEvent{});
        total_recorded_ = 0ULL;
        write_cursor_   = 0u;
        count_          = 0u;
    }

    void RecordFailure(const FailureTraceEvent& ev) noexcept {
        ring_[static_cast<size_t>(write_cursor_)] = ev;
        write_cursor_ = static_cast<uint32_t>((static_cast<size_t>(write_cursor_) + 1u) % kRingCapacity);
        if (static_cast<size_t>(count_) < kRingCapacity) {
            ++count_;
        }
        ++total_recorded_;
    }

    void RecordChoreRotationCollapse(
        uint64_t tick,
        uint64_t sim_time_s,
        uint32_t drudgery_drops,
        uint32_t max_allowed_drops,
        uint32_t node_id = 1u
    ) noexcept {
        FailureTraceEvent ev{};
        ev.tick              = tick;
        ev.sim_time_s        = sim_time_s;
        ev.measured_value_si = static_cast<int64_t>(drudgery_drops);
        ev.threshold_si      = static_cast<int64_t>(max_allowed_drops);
        ev.entity_or_node_id = node_id;
        const uint32_t excess = (drudgery_drops > max_allowed_drops)
            ? (drudgery_drops - max_allowed_drops)
            : 0u;
        ev.severity_bp = std::min<uint32_t>(10000u, 5000u + (excess * 1000u));
        ev.kind        = FailureModeKind::CHORE_ROTATION_COLLAPSE;
        ev.mitigated   = 0u;
        RecordFailure(ev);
    }

    void RecordInverterBlackStartOverload(
        uint64_t tick,
        uint64_t sim_time_s,
        int64_t  inrush_mw,
        int64_t  soft_start_limit_mw,
        uint32_t node_id = 1u
    ) noexcept {
        FailureTraceEvent ev{};
        ev.tick              = tick;
        ev.sim_time_s        = sim_time_s;
        ev.measured_value_si = inrush_mw;
        ev.threshold_si      = soft_start_limit_mw;
        ev.entity_or_node_id = node_id;
        uint32_t sev = 6000u;
        if (soft_start_limit_mw > 0LL && inrush_mw > soft_start_limit_mw) {
            const int64_t ratio_bp = (inrush_mw * 5000LL) / soft_start_limit_mw;
            sev = static_cast<uint32_t>(std::clamp<int64_t>(ratio_bp, 5000LL, 10000LL));
        }
        ev.severity_bp = sev;
        ev.kind        = FailureModeKind::INVERTER_BLACK_START_OVERLOAD;
        ev.mitigated   = 0u;
        RecordFailure(ev);
    }

    [[nodiscard]] size_t Count() const noexcept {
        return static_cast<size_t>(count_);
    }

    [[nodiscard]] uint64_t TotalRecorded() const noexcept {
        return total_recorded_;
    }

    [[nodiscard]] FailureTraceEvent At(size_t idx) const noexcept {
        if (idx >= static_cast<size_t>(count_)) {
            return FailureTraceEvent{};
        }
        const size_t oldest = (static_cast<size_t>(count_) == kRingCapacity)
            ? static_cast<size_t>(write_cursor_)
            : 0u;
        const size_t slot = (oldest + idx) % kRingCapacity;
        return ring_[slot];
    }

    [[nodiscard]] std::string ExportTraceJson() const {
        bool    saw_chore_collapse     = false;
        bool    saw_inverter_overload  = false;
        bool    saw_thermal_lockout    = false;
        bool    saw_migration_overflow = false;
        int64_t min_overload_limit_mw  = 4500000LL;
        int64_t max_inrush_mw          = 0LL;

        for (size_t i = 0u; i < static_cast<size_t>(count_); ++i) {
            const FailureTraceEvent ev = At(i);
            switch (ev.kind) {
                case FailureModeKind::CHORE_ROTATION_COLLAPSE:
                    saw_chore_collapse = true;
                    break;
                case FailureModeKind::INVERTER_BLACK_START_OVERLOAD:
                    saw_inverter_overload = true;
                    if (ev.threshold_si > 0LL && ev.threshold_si < min_overload_limit_mw) {
                        min_overload_limit_mw = ev.threshold_si;
                    }
                    if (ev.measured_value_si > max_inrush_mw) {
                        max_inrush_mw = ev.measured_value_si;
                    }
                    break;
                case FailureModeKind::THERMAL_RUNAWAY_LOCKOUT:
                    saw_thermal_lockout = true;
                    break;
                case FailureModeKind::MIGRATION_SURGE_OVERFLOW:
                    saw_migration_overflow = true;
                    break;
                case FailureModeKind::VOLTAGE_SAG_SHED:
                case FailureModeKind::NONE:
                default:
                    break;
            }
        }

        const int64_t recommended_inrush_limit_mw = saw_inverter_overload
            ? std::max<int64_t>(500000LL, (min_overload_limit_mw * 85LL) / 100LL)
            : 4500000LL;
        const uint32_t recommended_stagger_ms = saw_inverter_overload ? 3500u : 2500u;
        const uint32_t recommended_chore_cap  = saw_chore_collapse ? 2u : 3u;
        const uint32_t recommended_hyst_bp    = saw_chore_collapse ? 3000u : 2500u;
        const uint32_t recommended_thermal_mk = saw_thermal_lockout ? 303150u : 305150u;
        const uint32_t recommended_cohort_cap = saw_migration_overflow ? 8u : 12u;

        std::ostringstream oss;
        oss << "{\n"
            << "  \"schema\": \"oasis.simulation_failure_trace.v1\",\n"
            << "  \"zero_float_si\": true,\n"
            << "  \"ring_capacity\": " << kRingCapacity << ",\n"
            << "  \"total_recorded\": " << total_recorded_ << ",\n"
            << "  \"recorded_count\": " << count_ << ",\n"
            << "  \"events\": [\n";
        for (size_t i = 0u; i < static_cast<size_t>(count_); ++i) {
            const FailureTraceEvent ev = At(i);
            oss << "    {"
                << "\"tick\": " << ev.tick << ", "
                << "\"sim_time_s\": " << ev.sim_time_s << ", "
                << "\"kind\": \"" << FailureModeKindName(ev.kind) << "\", "
                << "\"kind_code\": " << static_cast<uint32_t>(ev.kind) << ", "
                << "\"entity_or_node_id\": " << ev.entity_or_node_id << ", "
                << "\"measured_value_si\": " << ev.measured_value_si << ", "
                << "\"threshold_si\": " << ev.threshold_si << ", "
                << "\"severity_bp\": " << ev.severity_bp << ", "
                << "\"mitigated\": " << static_cast<uint32_t>(ev.mitigated)
                << "}";
            if ((i + 1u) < static_cast<size_t>(count_)) {
                oss << ",";
            }
            oss << "\n";
        }
        oss << "  ],\n"
            << "  \"recommended_policy_refinements\": {\n"
            << "    \"soft_start_stagger_ms\": " << recommended_stagger_ms << ",\n"
            << "    \"inrush_limit_mw\": " << recommended_inrush_limit_mw << ",\n"
            << "    \"observed_peak_inrush_mw\": " << max_inrush_mw << ",\n"
            << "    \"chore_batch_cap\": " << recommended_chore_cap << ",\n"
            << "    \"relief_hysteresis_bp\": " << recommended_hyst_bp << ",\n"
            << "    \"thermal_throttle_mk\": " << recommended_thermal_mk << ",\n"
            << "    \"max_wave_cohort_cap\": " << recommended_cohort_cap << "\n"
            << "  }\n"
            << "}\n";
        return oss.str();
    }

private:
    std::array<FailureTraceEvent, kRingCapacity> ring_{};
    uint64_t                                     total_recorded_{0ULL};
    uint32_t                                     write_cursor_{0u};
    uint32_t                                     count_{0u};
};
static_assert(sizeof(SimulationFailureTraceRecorder) == 3088u,
              "SimulationFailureTraceRecorder must stay tightly packed (3088B).");

} // namespace oasis::core
