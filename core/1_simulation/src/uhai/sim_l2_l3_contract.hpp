#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "uhai_ring_buffer.hpp"

namespace oasis::uhai {

// ============================================================================
// V9.1 Track 0.5 (OAS9-S0-001 / SS9-S0-001): Simulated L2 <-> External L3 Wire ABI
// Oasis simulates Layer 1 (physics + Legacy Fog) + Layer 2 (sensors, actuators,
// edge controllers, local mesh/DTN). This file defines the canonical zero-float,
// zero-heap wire types flowing across the 0x01 Simulated L2 <-> External L3 seam.
// ============================================================================

enum class SimL2ChannelKind : uint16_t {
    UNKNOWN              = 0u,
    THERMAL_PROBE_MK     = 1u,
    ACOUSTIC_METER_CB    = 2u,
    POWER_CT_CLAMP_MW    = 3u,
    FLOW_METER_ML_S      = 4u,
    VIBRATION_ACCEL_UG_RMS = 5u,
    SOIL_MOISTURE_BP     = 6u,
    STORAGE_MEDIA_KB     = 7u,
    REED_SWITCH_LATCH    = 8u,
    LOTO_ESTOP_CONTACTOR = 9u,
    RED_LEVER_ISLAND     = 10u,
    SOLENOID_VALVE       = 11u,
    HEATER_SSR_MW        = 12u,
    MESH_LINK_LATENCY_MS = 13u
};

enum class SimL2ControllerTripKind : uint8_t {
    NONE                  = 0u,
    LOTO_ESTOP_CUTOFF     = 1u, // <= 5 ms local safety guard cutoff
    RED_LEVER_ISLAND      = 2u, // <= 5 ms microgrid island contactor
    SANCTUARY_LATCH_QUIET = 3u, // <= 50 ms 1-bit rest latch quiet gate
    BREAKER_CT_SHED       = 4u, // <= 100 ms breaker CT-clamp load shed
    THERMAL_SCALD_TRIM    = 5u, // <= 50 ms TMV / pasteurization safety trim
    SHIM_FAULT_HALT       = 6u  // Stage I scavenged L7 shim blind halt
};

inline constexpr uint32_t kSimL2MaxSetpointTtlMs = 60'000u;

struct alignas(8) SimL2TelemetryFrame {
    uint64_t device_uid{0ULL};
    uint64_t sim_tick{0ULL};
    uint64_t sim_time_ms{0ULL};
    int64_t  si_reading{0LL};
    int64_t  exergy_delta_uj{0LL};
    uint64_t domain_hash{0ULL};
    uint32_t sequence_num{0u};
    uint16_t channel_kind{0u};
    uint16_t fleet_tier_flags{QualityFlags::QUALITY_SCAVENGED_L7_SHIM};
    uint8_t  quality_flag{QualityFlags::QUALITY_SIMULATED};
    uint8_t  trip_kind{0u};
    uint16_t trip_latency_ms{0u};
    uint32_t reserved_u32{0u};
};
static_assert(sizeof(SimL2TelemetryFrame) == 64u, "SimL2TelemetryFrame must be 64 bytes.");
static_assert(alignof(SimL2TelemetryFrame) == 8u);
static_assert(std::is_standard_layout_v<SimL2TelemetryFrame>);
static_assert(std::is_trivially_copyable_v<SimL2TelemetryFrame>);

struct alignas(8) SimL2MeshFrame {
    uint64_t link_uid{0ULL};
    uint64_t sim_tick{0ULL};
    uint64_t payload_cid_prefix{0ULL};
    uint32_t payload_kb{0u};
    uint32_t rtt_ms{0u};
    uint32_t packet_loss_bp{0u};
    uint16_t acoustic_cb{0u};
    uint16_t cable_fault_count{0u};
    uint8_t  quality_flag{QualityFlags::QUALITY_SIMULATED};
    uint8_t  link_kind{0u};
    uint8_t  partitioned{0u};
    uint8_t  pad_[5]{0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(SimL2MeshFrame) == 48u, "SimL2MeshFrame must be 48 bytes.");
static_assert(alignof(SimL2MeshFrame) == 8u);
static_assert(std::is_standard_layout_v<SimL2MeshFrame>);
static_assert(std::is_trivially_copyable_v<SimL2MeshFrame>);

struct alignas(8) SimL3ToL2ActuationSetpoint {
    uint64_t command_id{0ULL};
    uint64_t target_device_uid{0ULL};
    int64_t  target_si_value{0LL};
    uint64_t issued_sim_time_ms{0ULL};
    uint32_t ttl_ms{30'000u};
    uint16_t channel_kind{0u};
    uint16_t priority_tier{980u};
    uint8_t  quality_flag{QualityFlags::QUALITY_SIMULATED};
    uint8_t  source_layer{4u};
    uint8_t  pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(SimL3ToL2ActuationSetpoint) == 48u, "SimL3ToL2ActuationSetpoint must be 48 bytes.");
static_assert(alignof(SimL3ToL2ActuationSetpoint) == 8u);
static_assert(std::is_standard_layout_v<SimL3ToL2ActuationSetpoint>);
static_assert(std::is_trivially_copyable_v<SimL3ToL2ActuationSetpoint>);

struct alignas(8) L3ToL4LiftDigest {
    uint64_t device_uid{0ULL};
    uint64_t domain_hash{0ULL};
    uint64_t sim_tick{0ULL};
    uint64_t sim_time_ms{0ULL};
    int64_t  latest_si_reading{0LL};
    int64_t  cumulative_exergy_uj{0LL};
    uint32_t accepted_frames{0u};
    uint32_t active_trip_count{0u};
    uint16_t channel_kind{0u};
    uint16_t fleet_tier_flags{0u};
    uint8_t  quality_flag{QualityFlags::QUALITY_SIMULATED};
    uint8_t  last_trip_kind{0u};
    uint8_t  partitioned_mesh_links{0u};
    uint8_t  pad_[1]{0u};
};
static_assert(sizeof(L3ToL4LiftDigest) == 64u, "L3ToL4LiftDigest must be 64 bytes.");
static_assert(alignof(L3ToL4LiftDigest) == 8u);
static_assert(std::is_standard_layout_v<L3ToL4LiftDigest>);
static_assert(std::is_trivially_copyable_v<L3ToL4LiftDigest>);

struct alignas(8) L4OrchestratedTaskRecord {
    uint64_t              task_uid{0ULL};
    uint64_t              target_device_uid{0ULL};
    uint64_t              issued_sim_time_ms{0ULL};
    int64_t               target_si_value{0LL};
    uint32_t              task_code{0u};
    uint32_t              recommended_action_code{0u};
    uint16_t              priority_tier{980u};
    uint16_t              channel_kind{0u};
    uint8_t               blocks_manual_3d{0u};
    uint8_t               quality_flag{QualityFlags::QUALITY_SIMULATED};
    uint8_t               requires_human_review{0u};
    uint8_t               pad_[1]{0u};
    std::array<char, 16>  task_tag{};
};
static_assert(sizeof(L4OrchestratedTaskRecord) == 64u, "L4OrchestratedTaskRecord must be 64 bytes.");
static_assert(alignof(L4OrchestratedTaskRecord) == 8u);
static_assert(std::is_standard_layout_v<L4OrchestratedTaskRecord>);
static_assert(std::is_trivially_copyable_v<L4OrchestratedTaskRecord>);

struct alignas(8) L7DesFogShockImpulse {
    uint64_t event_seq{0ULL};
    uint64_t sim_time_ms{0ULL};
    uint32_t domain_id{0u};
    uint32_t hazard_delta_bp{0u};
    uint32_t duration_sim_s{3'600u};
    uint32_t utility_rate_mult_bp{10'000u};
    uint8_t  threat_level{1u};
    uint8_t  quality_flag{QualityFlags::QUALITY_SIMULATED};
    uint8_t  pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(L7DesFogShockImpulse) == 40u, "L7DesFogShockImpulse must be 40 bytes.");
static_assert(alignof(L7DesFogShockImpulse) == 8u);
static_assert(std::is_standard_layout_v<L7DesFogShockImpulse>);
static_assert(std::is_trivially_copyable_v<L7DesFogShockImpulse>);

template <typename T, size_t Capacity>
class alignas(8) FixedRingQueue {
    static_assert((Capacity & (Capacity - 1u)) == 0u && Capacity > 0u,
                  "FixedRingQueue capacity must be a non-zero power of 2.");
    static_assert(std::is_trivially_copyable_v<T>);

public:
    constexpr void Clear() noexcept {
        head_    = 0u;
        tail_    = 0u;
        count_   = 0u;
        dropped_ = 0u;
    }

    constexpr bool Push(const T& item) noexcept {
        if (count_ >= static_cast<uint32_t>(Capacity)) {
            ++dropped_;
            return false;
        }
        buf_[tail_] = item;
        tail_       = (tail_ + 1u) & static_cast<uint32_t>(Capacity - 1u);
        ++count_;
        return true;
    }

    constexpr bool Pop(T& out) noexcept {
        if (count_ == 0u) {
            return false;
        }
        out   = buf_[head_];
        head_ = (head_ + 1u) & static_cast<uint32_t>(Capacity - 1u);
        --count_;
        return true;
    }

    [[nodiscard]] constexpr bool     Empty() const noexcept { return count_ == 0u; }
    [[nodiscard]] constexpr uint32_t Size() const noexcept { return count_; }
    [[nodiscard]] constexpr uint32_t Dropped() const noexcept { return dropped_; }

private:
    std::array<T, Capacity> buf_{};
    uint32_t                head_{0u};
    uint32_t                tail_{0u};
    uint32_t                count_{0u};
    uint32_t                dropped_{0u};
};

} // namespace oasis::uhai
