#pragma once

#include <cstdint>
#include <string_view>
#include <type_traits>
#include "uhai/uhai_ring_buffer.hpp"
#if __has_include("uhai/sim_l2_l3_contract.hpp")
#include "uhai/sim_l2_l3_contract.hpp"
#else
#include "../../../core/1_simulation/src/uhai/sim_l2_l3_contract.hpp"
#endif
#if __has_include("v51_observation_ingestor.hpp")
#include "v51_observation_ingestor.hpp"
#elif __has_include("../../stack/v51_observation_ingestor.hpp")
#include "../../stack/v51_observation_ingestor.hpp"
#else
#include "../../../src/stack/v51_observation_ingestor.hpp"
#endif

namespace oasis::airgap {

/**
 * @brief Non-panoptic physical hazard categories for L2 partition boundary frames (SS-EP14-001).
 */
enum class EnvelopeHazardClass : uint16_t {
    NONE                 = 0,
    WATER_INGRESS        = 1,
    THERMAL_RUNAWAY      = 2,
    TRAUMA               = 3,
    COLD_CHAIN_EXCURSION = 4,
    BIGELOW_F0_EXCURSION = 5
};

/**
 * @brief Exact 64-byte cache-line L2 Enveloping Partition Boundary Telemetry Frame (SS-EP14-001).
 *        Canonical acoustics strictly in centibels (1 cB = 0.1 dBA); zero optical/person tracking.
 */
struct alignas(64) EnvelopingPartitionTelemetryFrameV50 {
    uint64_t timestamp_ns{0ULL};          // [0..7]
    uint64_t envelope_node_hash{0ULL};    // [8..15]
    int64_t  boundary_acoustic_cb{0LL};   // [16..23] (1 cB = 0.1 dBA)
    int64_t  instant_power_mw{0LL};       // [24..31] Real power in mW
    int64_t  exhaust_delta_mk{0LL};       // [32..39] Partition exhaust delta in mK
    int64_t  particulate_ug_per_m3{0LL};  // [40..47] PM2.5 mass concentration in ug/m^3
    uint32_t sensor_device_id{0U};        // [48..51] Hardware transducer ID
    uint16_t active_hazard_class{0U};     // [52..53] EnvelopeHazardClass
    uint8_t  hardware_fleet_tier{2U};     // [54] 0=ScavengedL7, 1=R2RHybrid, 2=OpenSpec
    uint8_t  quality_flags{0x02U};        // [55] Bit-plane QualityFlags (0x01 SITL blocked)
    uint8_t  reserved_pad[8]{0U};         // [56..63] Explicit cacheline padding
};
static_assert(sizeof(EnvelopingPartitionTelemetryFrameV50) == 64,
              "EnvelopingPartitionTelemetryFrameV50 must occupy exactly 1 cache line (64 bytes).");
static_assert(alignof(EnvelopingPartitionTelemetryFrameV50) == 64,
              "EnvelopingPartitionTelemetryFrameV50 must align to 64 bytes.");
static_assert(std::is_standard_layout_v<EnvelopingPartitionTelemetryFrameV50>);
static_assert(std::is_trivially_copyable_v<EnvelopingPartitionTelemetryFrameV50>);

enum class ProvenanceDecision : uint8_t {
    ACCEPTED_HARDWARE_ROOT              = 0, // 0x02: Native Open-Spec / Hardware RoT
    ACCEPTED_SCAVENGED_L7_SHIM          = 1, // 0x04: Stage I L2 shim telemetry only
    ACCEPTED_RETROFIT_HYBRID            = 2, // 0x08: Stage II Right-to-Repair ESP32/RISC-V
    DROPPED_SIMULATED_SECURITY_VIOLATION = 3, // 0x01: SITL barred from physical boundary bus
    DROPPED_INVALID_OR_UNTRUSTED        = 4  // 0x10 / 0x20 / 0x00 / composites rejected
};

/**
 * @brief Discrete evaluation decisions produced by the Hardware Airgap Filter.
 * Story 7.4 (Hardware Airgap Filter & SITL Isolation)
 */
enum class AirgapDecision : uint8_t {
    ACCEPTED_HARDWARE_ROOT = 0,               // 0x02: Authentic hardware root packet passed to HAL
    DROPPED_SIMULATED_SECURITY_VIOLATION = 1, // 0x01: Synthetic simulation packet barred from hardware
    DROPPED_INVALID_FLAG = 2                  // Any other value: Unrecognized/corrupted quality flags
};

/**
 * @brief Telemetry inspection accounting statistics.
 */
struct AirgapFilterStats {
    uint64_t total_inspected{0};
    uint64_t accepted_hardware{0};
    uint64_t dropped_simulated{0};
    uint64_t dropped_invalid{0};
};

/**
 * @brief Story 7.4: Hardware Airgap Filter enforcing strict SITL vs Physical isolation.
 * Guarantees that in-silico simulation frames (0x01) never trigger physical actuation relays.
 */
class HardwareAirgapFilter {
public:
    constexpr HardwareAirgapFilter() noexcept = default;

    /**
     * @brief Evaluate a TelemetrySample struct against the airgap security policy.
     */
    AirgapDecision Evaluate(const oasis::uhai::TelemetrySample& sample) noexcept {
        return Evaluate(sample.quality_flags);
    }

    /**
     * @brief Evaluate a raw quality_flags byte against the airgap security policy.
     */
    AirgapDecision Evaluate(uint8_t quality_flag) noexcept {
        stats_.total_inspected++;

        if (quality_flag == oasis::uhai::QUALITY_HARDWARE_ROOT) {
            stats_.accepted_hardware++;
            return AirgapDecision::ACCEPTED_HARDWARE_ROOT;
        } else if (quality_flag == oasis::uhai::QUALITY_SIMULATED) {
            stats_.dropped_simulated++;
            return AirgapDecision::DROPPED_SIMULATED_SECURITY_VIOLATION;
        } else {
            stats_.dropped_invalid++;
            return AirgapDecision::DROPPED_INVALID_FLAG;
        }
    }

    /**
     * @brief Convenience predicate returning true if the sample is authorized for hardware actuation.
     */
    [[nodiscard]] bool IsAuthorized(uint8_t quality_flag) noexcept {
        return Evaluate(quality_flag) == AirgapDecision::ACCEPTED_HARDWARE_ROOT;
    }

    [[nodiscard]] bool IsAuthorized(const oasis::uhai::TelemetrySample& sample) noexcept {
        return Evaluate(sample) == AirgapDecision::ACCEPTED_HARDWARE_ROOT;
    }

    /**
     * @brief Sprint 23 (S23-UHAI-QF-02): Identify whether a raw quality_flags bitmask
     *        carries a recognized Stage I/II/III hardware provenance tier flag (0x04 / 0x08 / 0x02)
     *        without simulation (0x01), out-of-bounds (0x10), or spoof-suspect (0x20) contamination.
     *        Note: Physical actuator relay authorization strictly still demands IsAuthorized() == (0x02 only).
     */
    [[nodiscard]] static constexpr bool IsHardwareProvenanceTierFlag(uint8_t quality_flag) noexcept {
        constexpr uint8_t kHardwareTierMask =
            oasis::uhai::QUALITY_HARDWARE_ROOT |
            oasis::uhai::QUALITY_SCAVENGED_L7_SHIM |
            oasis::uhai::QUALITY_RETROFIT_HYBRID;
        constexpr uint8_t kDisqualifyingMask =
            oasis::uhai::QUALITY_SIMULATED |
            oasis::uhai::QUALITY_OUT_OF_BOUNDS |
            oasis::uhai::QUALITY_SPOOF_SUSPECT;
        const uint8_t matched_tier = static_cast<uint8_t>(quality_flag & kHardwareTierMask);
        const bool exactly_one_tier = (matched_tier != 0U) && ((matched_tier & (matched_tier - 1U)) == 0U);
        const bool clean = (quality_flag & kDisqualifyingMask) == 0U && (quality_flag & ~kHardwareTierMask) == 0U;
        return exactly_one_tier && clean;
    }

    /**
     * @brief Return human-readable string representation of a decision.
     */
    [[nodiscard]] static constexpr std::string_view DecisionToString(AirgapDecision decision) noexcept {
        switch (decision) {
            case AirgapDecision::ACCEPTED_HARDWARE_ROOT:
                return "ACCEPTED_HARDWARE_ROOT";
            case AirgapDecision::DROPPED_SIMULATED_SECURITY_VIOLATION:
                return "DROPPED_SIMULATED_SECURITY_VIOLATION";
            case AirgapDecision::DROPPED_INVALID_FLAG:
            default:
                return "DROPPED_INVALID_FLAG";
        }
    }

    [[nodiscard]] const AirgapFilterStats& GetStats() const noexcept { return stats_; }
    [[nodiscard]] uint64_t GetTotalInspected() const noexcept { return stats_.total_inspected; }
    [[nodiscard]] uint64_t GetAcceptedHardware() const noexcept { return stats_.accepted_hardware; }
    [[nodiscard]] uint64_t GetDroppedSimulated() const noexcept { return stats_.dropped_simulated; }
    [[nodiscard]] uint64_t GetDroppedInvalid() const noexcept { return stats_.dropped_invalid; }
    [[nodiscard]] uint64_t GetProvenanceAccepted() const noexcept { return provenance_accepted_; }
    [[nodiscard]] uint64_t GetProvenanceDropped() const noexcept { return provenance_dropped_; }

    /**
     * @brief Evaluate provenance telemetry tiers (0x02, 0x04, 0x08) for Layer 2 observation
     *        while keeping physical actuator relay authorization IsAuthorized() strictly 0x02-only.
     */
    ProvenanceDecision EvaluateTelemetryProvenance(uint8_t quality_flag) noexcept {
        if ((quality_flag & oasis::uhai::QUALITY_SIMULATED) != 0U) {
            ++provenance_dropped_;
            return ProvenanceDecision::DROPPED_SIMULATED_SECURITY_VIOLATION;
        }
        if (!IsHardwareProvenanceTierFlag(quality_flag)) {
            ++provenance_dropped_;
            return ProvenanceDecision::DROPPED_INVALID_OR_UNTRUSTED;
        }
        ++provenance_accepted_;
        if (quality_flag == oasis::uhai::QUALITY_SCAVENGED_L7_SHIM) {
            return ProvenanceDecision::ACCEPTED_SCAVENGED_L7_SHIM;
        }
        if (quality_flag == oasis::uhai::QUALITY_RETROFIT_HYBRID) {
            return ProvenanceDecision::ACCEPTED_RETROFIT_HYBRID;
        }
        return ProvenanceDecision::ACCEPTED_HARDWARE_ROOT;
    }

    ProvenanceDecision EvaluateBoundaryTelemetryFrame(
        const EnvelopingPartitionTelemetryFrameV50& frame) noexcept {
        return EvaluateTelemetryProvenance(frame.quality_flags);
    }

    /**
     * @brief Project reconciled Stage I/II/III physical fleet parameters (`SS-EP14-002`)
     *        from quality_flags without altering strict 0x02-only actuator relay airgap.
     */
    struct alignas(8) HardwareFleetProvenanceBand {
        int64_t  parasitic_standby_mw{0LL};
        int64_t  diagnostic_uncertainty_bp{1'800LL};
        int64_t  thermal_lag_sim_s{180LL};
        int64_t  early_alert_threshold_bp{0LL};
        int64_t  predictive_swap_threshold_bp{0LL};
        uint8_t  quality_flags{oasis::uhai::QUALITY_SCAVENGED_L7_SHIM};
        uint8_t  fleet_tier{0U}; // 0=ScavengedL7, 1=R2RHybrid, 2=OpenSpec
        uint8_t  blind_mid_batch_hardblock{1U};
        uint8_t  zero_l7_parts_tribute{0U};
        [[maybe_unused]] uint8_t pad_0_[4]{0U};
    };

    [[nodiscard]] static constexpr HardwareFleetProvenanceBand EvaluateFleetProvenanceBand(
        uint8_t quality_flag) noexcept {
        if (quality_flag == oasis::uhai::QUALITY_HARDWARE_ROOT) {
            return HardwareFleetProvenanceBand{
                0LL, 50LL, 0LL, 8'500LL, 9'000LL,
                oasis::uhai::QUALITY_HARDWARE_ROOT, 2U, 0U, 1U, {0U}
            };
        }
        if (quality_flag == oasis::uhai::QUALITY_RETROFIT_HYBRID) {
            return HardwareFleetProvenanceBand{
                3'600LL, 300LL, 0LL, 8'500LL, 0LL,
                oasis::uhai::QUALITY_RETROFIT_HYBRID, 1U, 0U, 1U, {0U}
            };
        }
        return HardwareFleetProvenanceBand{
            18'000LL, 1'800LL, 180LL, 0LL, 0LL,
            quality_flag, 0U, 1U, 0U, {0U}
        };
    }

    void Reset() noexcept {
        stats_ = {};
        provenance_accepted_ = 0ULL;
        provenance_dropped_ = 0ULL;
    }

private:
    AirgapFilterStats stats_{};
    uint64_t provenance_accepted_{0ULL};
    uint64_t provenance_dropped_{0ULL};
};

using HardwareFleetProvenanceBandV50 = HardwareAirgapFilter::HardwareFleetProvenanceBand;
static_assert(alignof(HardwareFleetProvenanceBandV50) == 8,
              "HardwareFleetProvenanceBandV50 must align to 8 bytes.");

[[nodiscard]] constexpr HardwareFleetProvenanceBandV50 EvaluateFleetProvenanceBand(
    uint8_t quality_flag) noexcept {
    return HardwareAirgapFilter::EvaluateFleetProvenanceBand(quality_flag);
}

[[nodiscard]] inline AirgapDecision EvaluateSitlObservationIsolation(
    HardwareAirgapFilter&               filter,
    const oasis::uhai::ActuatorCommand& cmd
) noexcept {
    return filter.Evaluate(cmd.quality_flag);
}

[[nodiscard]] inline AirgapDecision EvaluateSimL3SetpointIsolation(
    HardwareAirgapFilter&                           filter,
    const oasis::uhai::SimL3ToL2ActuationSetpoint& sp
) noexcept {
    return filter.Evaluate(sp.quality_flag);
}

} // namespace oasis::airgap

namespace collective::l2 {
    using oasis::airgap::EnvelopeHazardClass;
    using oasis::airgap::EnvelopingPartitionTelemetryFrameV50;
    using oasis::airgap::EvaluateFleetProvenanceBand;
    using oasis::airgap::EvaluateSimL3SetpointIsolation;
    using oasis::airgap::EvaluateSitlObservationIsolation;
    using oasis::airgap::HardwareAirgapFilter;
    using oasis::airgap::HardwareFleetProvenanceBandV50;
    using oasis::airgap::ProvenanceDecision;
} // namespace collective::l2

namespace oasis::uhai {
    using oasis::airgap::AirgapDecision;
    using oasis::airgap::AirgapFilterStats;
    using oasis::airgap::EnvelopeHazardClass;
    using oasis::airgap::EnvelopingPartitionTelemetryFrameV50;
    using oasis::airgap::EvaluateFleetProvenanceBand;
    using oasis::airgap::EvaluateSimL3SetpointIsolation;
    using oasis::airgap::EvaluateSitlObservationIsolation;
    using oasis::airgap::HardwareAirgapFilter;
    using oasis::airgap::HardwareFleetProvenanceBandV50;
    using oasis::airgap::ProvenanceDecision;
} // namespace oasis::uhai

namespace uhai {
    using oasis::airgap::AirgapDecision;
    using oasis::airgap::AirgapFilterStats;
    using oasis::airgap::EnvelopeHazardClass;
    using oasis::airgap::EnvelopingPartitionTelemetryFrameV50;
    using oasis::airgap::EvaluateFleetProvenanceBand;
    using oasis::airgap::EvaluateSimL3SetpointIsolation;
    using oasis::airgap::EvaluateSitlObservationIsolation;
    using oasis::airgap::HardwareAirgapFilter;
    using oasis::airgap::HardwareFleetProvenanceBandV50;
    using oasis::airgap::ProvenanceDecision;
} // namespace uhai
