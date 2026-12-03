#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <type_traits>

#include "../../uhai/sim_l2_l3_contract.hpp"

namespace oasis::engine::l2_sim {

// ============================================================================
// V9.1 Track 0.5 (OAS9-S0-001): Simulated Layer 2 Fabric inside Oasis
// Zero heap allocations, zero floats, zero L3-L7 protocol logic, and zero PII.
// Models virtual sensors, virtual actuators (fail-closed TTL), local fast
// edge controllers (<5 ms E-Stop/Red-Lever, <=50 ms latch, <=100 ms shed),
// and simulated mesh/DTN links emitting 0x01 frames for External Layer 3.
// ============================================================================

inline constexpr size_t kMaxSimSensors     = 64u;
inline constexpr size_t kMaxSimActuators   = 32u;
inline constexpr size_t kMaxSimControllers = 32u;
inline constexpr size_t kMaxSimMeshLinks   = 16u;

struct alignas(8) VirtualSensorChannel {
    uint64_t device_uid{0ULL};
    uint64_t domain_hash{0ULL};
    int64_t  si_value{0LL};
    int64_t  exergy_delta_uj{0LL};
    uint16_t channel_kind{0u};
    uint16_t fleet_tier_flags{oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM};
    uint8_t  attached{1u};
    uint8_t  privacy_shuttered{0u};
    uint8_t  active{0u};
    uint8_t  pad_[1]{0u};
};
static_assert(sizeof(VirtualSensorChannel) == 40u);
static_assert(alignof(VirtualSensorChannel) == 8u);
static_assert(std::is_trivially_copyable_v<VirtualSensorChannel>);

struct alignas(8) VirtualActuatorChannel {
    uint64_t device_uid{0ULL};
    int64_t  target_si_value{0LL};
    int64_t  safe_default_si_value{0LL};
    uint64_t last_command_id{0ULL};
    uint32_t remaining_ttl_ms{0u};
    uint16_t channel_kind{0u};
    uint16_t last_priority_tier{0u};
    uint8_t  enabled{1u};
    uint8_t  tripped_safe{0u};
    uint8_t  active{0u};
    uint8_t  pad_[5]{0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(VirtualActuatorChannel) == 48u);
static_assert(alignof(VirtualActuatorChannel) == 8u);
static_assert(std::is_trivially_copyable_v<VirtualActuatorChannel>);

struct alignas(8) SimEdgeController {
    uint64_t controller_uid{0ULL};
    uint64_t sensor_uid{0ULL};
    uint64_t actuator_uid{0ULL};
    int64_t  trip_threshold_si{0LL};
    int64_t  safe_output_si{0LL};
    uint16_t max_latency_ms{100u};
    uint16_t trip_count{0u};
    uint8_t  trip_kind{0u};
    uint8_t  trip_above_threshold{1u};
    uint8_t  tripped{0u};
    uint8_t  active{0u};
};
static_assert(sizeof(SimEdgeController) == 48u);
static_assert(alignof(SimEdgeController) == 8u);
static_assert(std::is_trivially_copyable_v<SimEdgeController>);

struct alignas(8) SimLocalMeshLink {
    uint64_t link_uid{0ULL};
    uint64_t payload_cid_prefix{0ULL};
    uint32_t queued_dtn_kb{0u};
    uint32_t rtt_ms{12u};
    uint32_t packet_loss_bp{0u};
    uint16_t acoustic_cb{220u};
    uint16_t cable_fault_count{0u};
    uint8_t  link_kind{1u};
    uint8_t  partitioned{0u};
    uint8_t  active{0u};
    uint8_t  pad_[5]{0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(SimLocalMeshLink) == 40u);
static_assert(alignof(SimLocalMeshLink) == 8u);
static_assert(std::is_trivially_copyable_v<SimLocalMeshLink>);

class alignas(8) SimL2Fabric {
public:
    void Reset() noexcept {
        sensors_.fill(VirtualSensorChannel{});
        actuators_.fill(VirtualActuatorChannel{});
        controllers_.fill(SimEdgeController{});
        mesh_links_.fill(SimLocalMeshLink{});
        tx_telemetry_.Clear();
        tx_mesh_.Clear();
        rx_setpoints_.Clear();
        emitted_telemetry_count_ = 0ULL;
        emitted_mesh_count_      = 0ULL;
        applied_setpoint_count_  = 0ULL;
        rejected_setpoint_count_ = 0ULL;
        controller_trip_count_   = 0ULL;
        expired_failsafe_count_  = 0ULL;
        seq_counter_             = 0u;
        last_dt_ms_              = 0u;
    }

    bool RegisterSensor(
        uint64_t                       device_uid,
        uint64_t                       domain_hash,
        oasis::uhai::SimL2ChannelKind  channel_kind,
        int64_t                        initial_si,
        uint16_t                       fleet_tier_flags = oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM,
        bool                           attached         = true
    ) noexcept {
        if (device_uid == 0ULL) {
            return false;
        }
        VirtualSensorChannel* free_slot = nullptr;
        for (auto& s : sensors_) {
            if (s.active != 0u && s.device_uid == device_uid) {
                s.domain_hash      = domain_hash;
                s.channel_kind     = static_cast<uint16_t>(channel_kind);
                s.si_value         = initial_si;
                s.fleet_tier_flags = fleet_tier_flags;
                s.attached         = attached ? 1u : 0u;
                return true;
            }
            if (s.active == 0u && free_slot == nullptr) {
                free_slot = &s;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        free_slot->device_uid        = device_uid;
        free_slot->domain_hash       = domain_hash;
        free_slot->si_value          = initial_si;
        free_slot->exergy_delta_uj   = 0LL;
        free_slot->channel_kind      = static_cast<uint16_t>(channel_kind);
        free_slot->fleet_tier_flags  = fleet_tier_flags;
        free_slot->attached          = attached ? 1u : 0u;
        free_slot->privacy_shuttered = 0u;
        free_slot->active            = 1u;
        return true;
    }

    bool UpdateSensorReading(uint64_t device_uid, int64_t si_value, int64_t exergy_delta_uj = 0LL) noexcept {
        for (auto& s : sensors_) {
            if (s.active != 0u && s.device_uid == device_uid) {
                s.si_value        = si_value;
                s.exergy_delta_uj = exergy_delta_uj;
                return true;
            }
        }
        return false;
    }

    bool SetSensorPrivacyShutter(uint64_t device_uid, bool shuttered) noexcept {
        for (auto& s : sensors_) {
            if (s.active != 0u && s.device_uid == device_uid) {
                s.privacy_shuttered = shuttered ? 1u : 0u;
                return true;
            }
        }
        return false;
    }

    bool RegisterActuator(
        uint64_t                      device_uid,
        oasis::uhai::SimL2ChannelKind channel_kind,
        int64_t                       safe_default_si,
        bool                          enabled = true
    ) noexcept {
        if (device_uid == 0ULL) {
            return false;
        }
        VirtualActuatorChannel* free_slot = nullptr;
        for (auto& a : actuators_) {
            if (a.active != 0u && a.device_uid == device_uid) {
                a.channel_kind          = static_cast<uint16_t>(channel_kind);
                a.safe_default_si_value = safe_default_si;
                a.enabled               = enabled ? 1u : 0u;
                return true;
            }
            if (a.active == 0u && free_slot == nullptr) {
                free_slot = &a;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        free_slot->device_uid            = device_uid;
        free_slot->target_si_value       = safe_default_si;
        free_slot->safe_default_si_value = safe_default_si;
        free_slot->last_command_id       = 0ULL;
        free_slot->remaining_ttl_ms      = 0u;
        free_slot->channel_kind          = static_cast<uint16_t>(channel_kind);
        free_slot->last_priority_tier    = 0u;
        free_slot->enabled               = enabled ? 1u : 0u;
        free_slot->tripped_safe          = 0u;
        free_slot->active                = 1u;
        return true;
    }

    bool RegisterEdgeController(
        uint64_t                             controller_uid,
        uint64_t                             sensor_uid,
        uint64_t                             actuator_uid,
        oasis::uhai::SimL2ControllerTripKind trip_kind,
        int64_t                              trip_threshold_si,
        int64_t                              safe_output_si,
        uint16_t                             max_latency_ms,
        bool                                 trip_above_threshold = true
    ) noexcept {
        if (controller_uid == 0ULL || sensor_uid == 0ULL) {
            return false;
        }
        SimEdgeController* free_slot = nullptr;
        for (auto& c : controllers_) {
            if (c.active != 0u && c.controller_uid == controller_uid) {
                c.sensor_uid           = sensor_uid;
                c.actuator_uid         = actuator_uid;
                c.trip_threshold_si    = trip_threshold_si;
                c.safe_output_si       = safe_output_si;
                c.max_latency_ms       = max_latency_ms;
                c.trip_kind            = static_cast<uint8_t>(trip_kind);
                c.trip_above_threshold = trip_above_threshold ? 1u : 0u;
                return true;
            }
            if (c.active == 0u && free_slot == nullptr) {
                free_slot = &c;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        free_slot->controller_uid       = controller_uid;
        free_slot->sensor_uid           = sensor_uid;
        free_slot->actuator_uid         = actuator_uid;
        free_slot->trip_threshold_si    = trip_threshold_si;
        free_slot->safe_output_si       = safe_output_si;
        free_slot->max_latency_ms       = max_latency_ms;
        free_slot->trip_count           = 0u;
        free_slot->trip_kind            = static_cast<uint8_t>(trip_kind);
        free_slot->trip_above_threshold = trip_above_threshold ? 1u : 0u;
        free_slot->tripped              = 0u;
        free_slot->active               = 1u;
        return true;
    }

    bool RegisterMeshLink(
        uint64_t link_uid,
        uint64_t payload_cid_prefix,
        uint32_t queued_dtn_kb,
        uint32_t rtt_ms,
        uint16_t acoustic_cb       = 220u,
        uint16_t cable_fault_count = 0u,
        uint8_t  link_kind         = 1u,
        bool     partitioned       = false
    ) noexcept {
        if (link_uid == 0ULL) {
            return false;
        }
        SimLocalMeshLink* free_slot = nullptr;
        for (auto& l : mesh_links_) {
            if (l.active != 0u && l.link_uid == link_uid) {
                l.payload_cid_prefix = payload_cid_prefix;
                l.queued_dtn_kb      = queued_dtn_kb;
                l.rtt_ms             = rtt_ms;
                l.acoustic_cb        = acoustic_cb;
                l.cable_fault_count  = cable_fault_count;
                l.link_kind          = link_kind;
                l.partitioned        = partitioned ? 1u : 0u;
                return true;
            }
            if (l.active == 0u && free_slot == nullptr) {
                free_slot = &l;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        free_slot->link_uid           = link_uid;
        free_slot->payload_cid_prefix = payload_cid_prefix;
        free_slot->queued_dtn_kb      = queued_dtn_kb;
        free_slot->rtt_ms             = rtt_ms;
        free_slot->packet_loss_bp     = partitioned ? 10'000u : (cable_fault_count * 500u);
        free_slot->acoustic_cb        = acoustic_cb;
        free_slot->cable_fault_count  = cable_fault_count;
        free_slot->link_kind          = link_kind;
        free_slot->partitioned        = partitioned ? 1u : 0u;
        free_slot->active             = 1u;
        return true;
    }

    bool EnqueueDownwardSetpoint(const oasis::uhai::SimL3ToL2ActuationSetpoint& sp) noexcept {
        if (sp.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED ||
            sp.target_device_uid == 0ULL ||
            sp.ttl_ms == 0u ||
            sp.ttl_ms > oasis::uhai::kSimL2MaxSetpointTtlMs) {
            ++rejected_setpoint_count_;
            return false;
        }
        if (!rx_setpoints_.Push(sp)) {
            ++rejected_setpoint_count_;
            return false;
        }
        return true;
    }

    void Step(uint64_t sim_tick, uint64_t sim_time_ms, uint32_t dt_ms) noexcept {
        last_dt_ms_ = dt_ms;

        // 1. Decay fail-closed TTLs on active actuators
        for (auto& a : actuators_) {
            if (a.active == 0u || a.remaining_ttl_ms == 0u) {
                continue;
            }
            if (dt_ms >= a.remaining_ttl_ms) {
                a.remaining_ttl_ms = 0u;
                a.target_si_value  = a.safe_default_si_value;
                ++expired_failsafe_count_;
            } else {
                a.remaining_ttl_ms -= dt_ms;
            }
        }

        // 2. Apply downward L4->L3->SimL2 actuation setpoints if actuator enabled & not locally tripped
        oasis::uhai::SimL3ToL2ActuationSetpoint sp{};
        while (rx_setpoints_.Pop(sp)) {
            bool matched = false;
            for (auto& a : actuators_) {
                if (a.active != 0u && a.device_uid == sp.target_device_uid) {
                    matched = true;
                    if (a.enabled != 0u && a.tripped_safe == 0u) {
                        a.target_si_value    = sp.target_si_value;
                        a.last_command_id    = sp.command_id;
                        a.remaining_ttl_ms   = sp.ttl_ms;
                        a.last_priority_tier = sp.priority_tier;
                        ++applied_setpoint_count_;
                    } else {
                        ++rejected_setpoint_count_;
                    }
                    break;
                }
            }
            if (!matched) {
                ++rejected_setpoint_count_;
            }
        }

        // 3. Evaluate fast local SimEdgeControllers (LOTO / Red-Lever / Latch / CT-clamp / Scald)
        for (auto& c : controllers_) {
            if (c.active == 0u) {
                continue;
            }
            const VirtualSensorChannel* sensor = FindSensor(c.sensor_uid);
            if (sensor == nullptr || sensor->attached == 0u || sensor->privacy_shuttered != 0u) {
                continue;
            }
            const bool condition_met = (c.trip_above_threshold != 0u)
                ? (sensor->si_value >= c.trip_threshold_si)
                : (sensor->si_value <= c.trip_threshold_si);
            if (condition_met) {
                if (c.tripped == 0u) {
                    c.tripped = 1u;
                    ++c.trip_count;
                    ++controller_trip_count_;
                }
                if (VirtualActuatorChannel* act = FindActuatorMutable(c.actuator_uid)) {
                    act->target_si_value = c.safe_output_si;
                    act->tripped_safe    = 1u;
                }
            } else if (c.tripped != 0u) {
                c.tripped = 0u;
                if (VirtualActuatorChannel* act = FindActuatorMutable(c.actuator_uid)) {
                    act->tripped_safe = 0u;
                }
            }
        }

        // 4. Emit 0x01 Simulated L2 telemetry frames for External Layer 3 ingestion
        for (auto& s : sensors_) {
            if (s.active == 0u || s.attached == 0u || s.privacy_shuttered != 0u) {
                continue;
            }
            oasis::uhai::SimL2TelemetryFrame frame{};
            frame.device_uid       = s.device_uid;
            frame.sim_tick         = sim_tick;
            frame.sim_time_ms      = sim_time_ms;
            frame.si_reading       = s.si_value;
            frame.exergy_delta_uj  = s.exergy_delta_uj;
            frame.domain_hash      = s.domain_hash;
            frame.sequence_num     = ++seq_counter_;
            frame.channel_kind     = s.channel_kind;
            frame.fleet_tier_flags = s.fleet_tier_flags;
            frame.quality_flag     = oasis::uhai::QualityFlags::QUALITY_SIMULATED;

            for (const auto& c : controllers_) {
                if (c.active != 0u && c.sensor_uid == s.device_uid && c.tripped != 0u) {
                    frame.trip_kind = c.trip_kind;
                    frame.trip_latency_ms = static_cast<uint16_t>(
                        std::min<uint32_t>(std::max<uint32_t>(1u, dt_ms), c.max_latency_ms)
                    );
                    break;
                }
            }

            if (tx_telemetry_.Push(frame)) {
                ++emitted_telemetry_count_;
            }
            s.exergy_delta_uj = 0LL;
        }

        // 5. Emit 0x01 Simulated L2 local mesh/DTN frames
        for (const auto& l : mesh_links_) {
            if (l.active == 0u) {
                continue;
            }
            oasis::uhai::SimL2MeshFrame mf{};
            mf.link_uid           = l.link_uid;
            mf.sim_tick           = sim_tick;
            mf.payload_cid_prefix = l.payload_cid_prefix;
            mf.payload_kb         = l.queued_dtn_kb;
            mf.rtt_ms             = l.rtt_ms;
            mf.packet_loss_bp     = l.packet_loss_bp;
            mf.acoustic_cb        = l.acoustic_cb;
            mf.cable_fault_count  = l.cable_fault_count;
            mf.quality_flag       = oasis::uhai::QualityFlags::QUALITY_SIMULATED;
            mf.link_kind          = l.link_kind;
            mf.partitioned        = l.partitioned;
            if (tx_mesh_.Push(mf)) {
                ++emitted_mesh_count_;
            }
        }
    }

    bool PopTelemetryFrame(oasis::uhai::SimL2TelemetryFrame& out) noexcept {
        return tx_telemetry_.Pop(out);
    }

    bool PopMeshFrame(oasis::uhai::SimL2MeshFrame& out) noexcept {
        return tx_mesh_.Pop(out);
    }

    [[nodiscard]] uint32_t AttachedSensorCount() const noexcept {
        uint32_t n = 0u;
        for (const auto& s : sensors_) {
            if (s.active != 0u && s.attached != 0u) {
                ++n;
            }
        }
        return n;
    }

    [[nodiscard]] const VirtualActuatorChannel* FindActuator(uint64_t device_uid) const noexcept {
        for (const auto& a : actuators_) {
            if (a.active != 0u && a.device_uid == device_uid) {
                return &a;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const SimEdgeController* FindController(uint64_t controller_uid) const noexcept {
        for (const auto& c : controllers_) {
            if (c.active != 0u && c.controller_uid == controller_uid) {
                return &c;
            }
        }
        return nullptr;
    }

    [[nodiscard]] uint64_t EmittedTelemetryCount() const noexcept { return emitted_telemetry_count_; }
    [[nodiscard]] uint64_t EmittedMeshCount() const noexcept { return emitted_mesh_count_; }
    [[nodiscard]] uint64_t AppliedSetpointCount() const noexcept { return applied_setpoint_count_; }
    [[nodiscard]] uint64_t RejectedSetpointCount() const noexcept { return rejected_setpoint_count_; }
    [[nodiscard]] uint64_t ControllerTripCount() const noexcept { return controller_trip_count_; }
    [[nodiscard]] uint64_t ExpiredFailsafeCount() const noexcept { return expired_failsafe_count_; }
    [[nodiscard]] uint32_t PendingTelemetryCount() const noexcept { return tx_telemetry_.Size(); }
    [[nodiscard]] uint32_t PendingMeshCount() const noexcept { return tx_mesh_.Size(); }

private:
    [[nodiscard]] const VirtualSensorChannel* FindSensor(uint64_t device_uid) const noexcept {
        for (const auto& s : sensors_) {
            if (s.active != 0u && s.device_uid == device_uid) {
                return &s;
            }
        }
        return nullptr;
    }

    [[nodiscard]] VirtualActuatorChannel* FindActuatorMutable(uint64_t device_uid) noexcept {
        for (auto& a : actuators_) {
            if (a.active != 0u && a.device_uid == device_uid) {
                return &a;
            }
        }
        return nullptr;
    }

    std::array<VirtualSensorChannel, kMaxSimSensors>           sensors_{};
    std::array<VirtualActuatorChannel, kMaxSimActuators>       actuators_{};
    std::array<SimEdgeController, kMaxSimControllers>          controllers_{};
    std::array<SimLocalMeshLink, kMaxSimMeshLinks>             mesh_links_{};
    oasis::uhai::FixedRingQueue<oasis::uhai::SimL2TelemetryFrame, 64u> tx_telemetry_{};
    oasis::uhai::FixedRingQueue<oasis::uhai::SimL2MeshFrame, 16u>      tx_mesh_{};
    oasis::uhai::FixedRingQueue<oasis::uhai::SimL3ToL2ActuationSetpoint, 32u> rx_setpoints_{};
    uint64_t emitted_telemetry_count_{0ULL};
    uint64_t emitted_mesh_count_{0ULL};
    uint64_t applied_setpoint_count_{0ULL};
    uint64_t rejected_setpoint_count_{0ULL};
    uint64_t controller_trip_count_{0ULL};
    uint64_t expired_failsafe_count_{0ULL};
    uint32_t seq_counter_{0u};
    uint32_t last_dt_ms_{0u};
};

} // namespace oasis::engine::l2_sim
