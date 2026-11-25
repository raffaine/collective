#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>

namespace oasis::core::profiling {

inline constexpr uint32_t kTargetPrepUs               = 1'200u;
inline constexpr uint32_t kTargetDdaUs                = 3'800u;
inline constexpr uint32_t kTargetPbrUs                = 1'800u;
inline constexpr uint32_t kTargetOverlaysUs           = 600u;
inline constexpr uint32_t kTargetTotalUs              = 7'400u;  // 1200 + 3800 + 1800 + 600
inline constexpr uint32_t kHardCapUs                  = 10'600u; // Watchdog peripheral throttle threshold
inline constexpr uint32_t kVsyncCeilingUs             = 16'660u;
inline constexpr size_t   kWindowCapacity             = 1'000u;
inline constexpr uint32_t kDefaultPeripheralStepCap   = 192u;
inline constexpr uint32_t kThrottledPeripheralStepCap = 128u;
inline constexpr uint32_t kCriticalPeripheralStepCap  = 96u;
inline constexpr uint32_t kRecoveryStreakFrames       = 4u;

struct alignas(8) FramePhaseTimingsUs {
    uint32_t prep_us{0u};
    uint32_t dda_us{0u};
    uint32_t pbr_us{0u};
    uint32_t overlays_us{0u};
    uint32_t total_us{0u};
    uint32_t peripheral_cap{kDefaultPeripheralStepCap};
};
static_assert(sizeof(FramePhaseTimingsUs) == 24u, "FramePhaseTimingsUs must be 24 bytes.");
static_assert(alignof(FramePhaseTimingsUs) == 8u, "FramePhaseTimingsUs must be 8-byte aligned.");

struct alignas(8) FrameBudgetMetrics {
    uint64_t total_frames_recorded{0ULL};
    uint32_t window_count{0u};
    uint32_t p50_us{0u};
    uint32_t p99_us{0u};
    uint32_t max_us{0u};
    uint32_t mean_us{0u};
    uint32_t hard_cap_breaches{0u};
    uint32_t recommended_peripheral_cap{kDefaultPeripheralStepCap};
    bool     within_target_p99{true};
    bool     throttle_active{false};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(FrameBudgetMetrics) == 40u, "FrameBudgetMetrics must be 40 bytes.");
static_assert(alignof(FrameBudgetMetrics) == 8u, "FrameBudgetMetrics must be 8-byte aligned.");

class alignas(8) FrameBudgetProfiler {
public:
    FrameBudgetProfiler() noexcept = default;

    void Reset() noexcept {
        ring_.fill(FramePhaseTimingsUs{});
        sort_scratch_.fill(0u);
        total_recorded_         = 0ULL;
        write_cursor_           = 0u;
        count_                  = 0u;
        hard_cap_breaches_      = 0u;
        peripheral_step_cap_    = kDefaultPeripheralStepCap;
        stable_recovery_streak_ = 0u;
    }

    // Records a single frame timing sample into the fixed 1,000-frame ring buffer with ZERO heap allocations.
    void RecordFrame(const FramePhaseTimingsUs& timings) noexcept {
        FramePhaseTimingsUs entry = timings;
        if (entry.total_us == 0u) {
            const uint64_t sum = static_cast<uint64_t>(entry.prep_us) +
                                 static_cast<uint64_t>(entry.dda_us) +
                                 static_cast<uint64_t>(entry.pbr_us) +
                                 static_cast<uint64_t>(entry.overlays_us);
            entry.total_us = static_cast<uint32_t>(std::min<uint64_t>(sum, 0xFFFFFFFFULL));
        }

        if (entry.total_us > kHardCapUs) {
            ++hard_cap_breaches_;
            stable_recovery_streak_ = 0u;
            if (peripheral_step_cap_ > kThrottledPeripheralStepCap) {
                peripheral_step_cap_ = kThrottledPeripheralStepCap;
            } else if (peripheral_step_cap_ > kCriticalPeripheralStepCap) {
                peripheral_step_cap_ = kCriticalPeripheralStepCap;
            }
        } else if (entry.total_us <= kTargetTotalUs) {
            ++stable_recovery_streak_;
            if (stable_recovery_streak_ >= kRecoveryStreakFrames &&
                peripheral_step_cap_ < kDefaultPeripheralStepCap) {
                if (peripheral_step_cap_ < kThrottledPeripheralStepCap) {
                    peripheral_step_cap_ = kThrottledPeripheralStepCap;
                } else {
                    peripheral_step_cap_ = kDefaultPeripheralStepCap;
                }
                stable_recovery_streak_ = 0u;
            }
        } else {
            stable_recovery_streak_ = 0u;
        }

        entry.peripheral_cap  = peripheral_step_cap_;
        ring_[write_cursor_]  = entry;
        write_cursor_         = (write_cursor_ + 1u) % static_cast<uint32_t>(kWindowCapacity);
        if (count_ < static_cast<uint32_t>(kWindowCapacity)) {
            ++count_;
        }
        ++total_recorded_;
    }

    [[nodiscard]] FrameBudgetMetrics ComputeMetrics() const noexcept {
        FrameBudgetMetrics out{};
        out.total_frames_recorded      = total_recorded_;
        out.window_count               = count_;
        out.hard_cap_breaches          = hard_cap_breaches_;
        out.recommended_peripheral_cap = peripheral_step_cap_;
        out.throttle_active            = (peripheral_step_cap_ < kDefaultPeripheralStepCap);

        if (count_ == 0u) {
            out.within_target_p99 = true;
            return out;
        }

        uint64_t sum_us = 0ULL;
        for (uint32_t i = 0u; i < count_; ++i) {
            const uint32_t t = ring_[i].total_us;
            sort_scratch_[i] = t;
            sum_us += static_cast<uint64_t>(t);
        }
        std::sort(sort_scratch_.begin(), sort_scratch_.begin() + static_cast<std::ptrdiff_t>(count_));

        const uint32_t p50_idx = count_ / 2u;
        const uint32_t p99_idx = std::min<uint32_t>(count_ - 1u, (count_ * 99u) / 100u);

        out.p50_us            = sort_scratch_[p50_idx];
        out.p99_us            = sort_scratch_[p99_idx];
        out.max_us            = sort_scratch_[count_ - 1u];
        out.mean_us           = static_cast<uint32_t>(sum_us / static_cast<uint64_t>(count_));
        out.within_target_p99 = (out.p99_us <= kTargetTotalUs);
        return out;
    }

    [[nodiscard]] bool ShouldThrottle() const noexcept {
        return peripheral_step_cap_ < kDefaultPeripheralStepCap;
    }

    [[nodiscard]] uint32_t CurrentPeripheralStepCap() const noexcept {
        return peripheral_step_cap_;
    }

    [[nodiscard]] uint32_t WindowCount() const noexcept {
        return count_;
    }

    [[nodiscard]] uint64_t TotalFramesRecorded() const noexcept {
        return total_recorded_;
    }

    [[nodiscard]] uint32_t HardCapBreaches() const noexcept {
        return hard_cap_breaches_;
    }

    [[nodiscard]] FramePhaseTimingsUs LatestSample() const noexcept {
        if (count_ == 0u) {
            return FramePhaseTimingsUs{};
        }
        const uint32_t prev_idx = (write_cursor_ == 0u)
                                      ? static_cast<uint32_t>(kWindowCapacity - 1u)
                                      : (write_cursor_ - 1u);
        return ring_[prev_idx];
    }

private:
    std::array<FramePhaseTimingsUs, kWindowCapacity> ring_{};
    mutable std::array<uint32_t, kWindowCapacity>    sort_scratch_{};
    uint64_t                                         total_recorded_{0ULL};
    uint32_t                                         write_cursor_{0u};
    uint32_t                                         count_{0u};
    uint32_t                                         hard_cap_breaches_{0u};
    uint32_t                                         peripheral_step_cap_{kDefaultPeripheralStepCap};
    uint32_t                                         stable_recovery_streak_{0u};
    [[maybe_unused]] uint32_t                        pad_{0u};
};

} // namespace oasis::core::profiling
