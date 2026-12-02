#pragma once

#include <array>
#include <cstdint>
#include <type_traits>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif

#if __has_include("uhai/oasis_physical_observation.hpp")
#include "uhai/oasis_physical_observation.hpp"
#include "uhai/uhai_ring_buffer.hpp"
#else
#include "../../core/1_simulation/src/uhai/oasis_physical_observation.hpp"
#include "../../core/1_simulation/src/uhai/uhai_ring_buffer.hpp"
#endif

#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

namespace oasis::stack {

// ============================================================================
// V9 Track 0 (SS9-C0-001): Sovereign Stack Physical Observation Ingestor
// Pure fixed-point integer arithmetic only: ZERO IEEE-754 floats/doubles,
// ZERO std::unordered_map, ZERO client-engine/GPU headers, and ZERO somatic/
// biological/health data (SBR-L1B).
// ============================================================================

struct alignas(8) NodePolicyProfileV50 {
    uint64_t node_id_hash{0ULL};
    uint64_t min_food_kcal_reserve{1800ULL};
    uint64_t min_water_reserve_ml{150'000ULL};
    uint64_t exergy_surplus_target_uj{1'800'000'000'000ULL};
    uint32_t max_quiet_sanctuary_cb{320u};
    uint32_t max_burnout_risk_bp{3500u};
    uint32_t target_soil_moisture_bp{4200u};
    uint32_t target_enclosed_temp_mk{293'150u};
    uint32_t target_free_time_bp{5000u};
    uint32_t toil_alert_threshold_ticks{120u};
    uint32_t mode_flags{0u};
    uint32_t policy_epoch{1u};
    uint64_t policy_cid_prefix{0ULL};
    uint32_t quorum_tier{1u};
    uint32_t reserved_u32{0u};
};
static_assert(sizeof(NodePolicyProfileV50) == 80u,
              "NodePolicyProfileV50 must be exact 80 bytes.");
static_assert(alignof(NodePolicyProfileV50) == 8u,
              "NodePolicyProfileV50 must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<NodePolicyProfileV50>);
static_assert(std::is_trivially_copyable_v<NodePolicyProfileV50>);

struct alignas(8) NodeFitnessVectorV50 {
    uint64_t sim_ticks{0ULL};
    uint64_t sim_time_s{0ULL};
    uint64_t exergy_net_surplus_uj{0ULL};
    uint64_t water_margin_ml{0ULL};
    uint64_t policy_cid_prefix{0ULL};
    uint64_t fitness_digest_u64{0ULL};
    uint32_t labor_time_ratio_bp{0u};
    uint32_t toil_liberation_bp{0u};
    uint32_t burnout_risk_bp{0u};
    uint32_t food_margin_bp{0u};
    uint32_t soil_health_bp{0u};
    uint32_t acoustic_sanctuary_margin_cb{0u};
    uint32_t thermal_margin_mk{0u};
    uint32_t determinism_ok{1u};
    uint32_t recommended_device_id{0u};
    int32_t  recommended_target_si{0};
    uint32_t manual_viable{1u};
    uint32_t automation_recommended{0u};
    uint32_t total_ingested{0u};
    uint32_t history_count{0u};
    uint64_t reserved_a{0ULL};
    uint64_t reserved_b{0ULL};
    uint32_t reserved_c{0u};
    uint8_t  quality_flag{oasis::uhai::QUALITY_SIMULATED};
    uint8_t  mode_id{0u};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(NodeFitnessVectorV50) == 128u,
              "NodeFitnessVectorV50 must be exact 128 bytes.");
static_assert(alignof(NodeFitnessVectorV50) == 8u,
              "NodeFitnessVectorV50 must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<NodeFitnessVectorV50>);
static_assert(std::is_trivially_copyable_v<NodeFitnessVectorV50>);

class SimPhysicalObservationIngestor {
public:
    static constexpr size_t   kHistoryCapacity         = 16u;
    static constexpr uint32_t kActuatorDevDripValve    = 0x0101u;
    static constexpr uint32_t kActuatorDevHydronicLoop = 0x0102u;

    SimPhysicalObservationIngestor() noexcept = default;

    void Reset() noexcept {
        history_.fill(NodeFitnessVectorV50{});
        command_seq_ = 0ULL;
        write_idx_   = 0u;
        history_len_ = 0u;
    }

    [[nodiscard]] static uint64_t ComputeFnv1aMix(uint64_t seed, uint64_t v) noexcept {
        uint64_t h = (seed == 0ULL) ? 14695981039346656037ULL : seed;
        for (size_t i = 0u; i < 8u; ++i) {
            h ^= static_cast<uint8_t>((v >> (i * 8u)) & 0xffULL);
            h *= 1099511628211ULL;
        }
        return h;
    }

    [[nodiscard]] NodeFitnessVectorV50 IngestObservation(
        const oasis::uhai::OasisPhysicalObservationSnapshot& obs,
        const NodePolicyProfileV50&                          policy,
        uint8_t                                              mode_id = 0u,
        oasis::uhai::ActuatorCommand*                        out_sitl_cmd = nullptr
    ) noexcept {
        NodeFitnessVectorV50 fv{};
        fv.sim_ticks         = obs.sim_ticks;
        fv.sim_time_s        = obs.sim_time_s;
        fv.policy_cid_prefix = policy.policy_cid_prefix;
        fv.quality_flag      = oasis::uhai::QUALITY_SIMULATED; // Strictly 0x01 SITL
        fv.mode_id           = mode_id;
        fv.determinism_ok    = (obs.tick_alloc_delta == 0u && obs.wasm_heap_bytes <= 268'435'456ULL) ? 1u : 0u;

        fv.exergy_net_surplus_uj = (obs.exergy_gen_uj >= obs.exergy_load_uj)
            ? (obs.exergy_gen_uj - obs.exergy_load_uj)
            : 0ULL;
        fv.water_margin_ml = (obs.water_stored_ml >= obs.water_consumed_ml)
            ? (obs.water_stored_ml - obs.water_consumed_ml)
            : 0ULL;

        // Integer basis-point labor vs discretionary time ratio
        const uint64_t total_time_ticks =
            static_cast<uint64_t>(obs.manual_chore_ticks) +
            static_cast<uint64_t>(obs.free_discretionary_ticks);
        if (total_time_ticks > 0ULL) {
            fv.labor_time_ratio_bp = static_cast<uint32_t>(
                (static_cast<uint64_t>(obs.manual_chore_ticks) * 10'000ULL) / total_time_ticks
            );
            fv.toil_liberation_bp = static_cast<uint32_t>(
                (static_cast<uint64_t>(obs.free_discretionary_ticks) * 10'000ULL) / total_time_ticks
            );
        } else {
            fv.labor_time_ratio_bp = 5000u;
            fv.toil_liberation_bp  = 5000u;
        }

        // Physical ergonomic & burnout load in integer basis points
        const uint32_t drop_term    = static_cast<uint32_t>(obs.ergonomic_drop_count) * 1200u;
        const uint32_t burnout_term = static_cast<uint32_t>(obs.active_burnout_count) * 2500u;
        const uint32_t trip_term    = (obs.manual_monitoring_trips > 4u)
            ? ((obs.manual_monitoring_trips - 4u) * 150u)
            : 0u;
        const uint32_t raw_risk     = drop_term + burnout_term + trip_term;
        fv.burnout_risk_bp          = (raw_risk > 10'000u) ? 10'000u : raw_risk;

        // Food subsistence margin relative to policy floor (10,000 bp = exact floor met)
        if (policy.min_food_kcal_reserve > 0ULL) {
            const uint64_t scaled =
                (static_cast<uint64_t>(obs.food_kcal_available) * 10'000ULL) / policy.min_food_kcal_reserve;
            fv.food_margin_bp = static_cast<uint32_t>(scaled > 50'000ULL ? 50'000ULL : scaled);
        } else {
            fv.food_margin_bp = 10'000u;
        }

        fv.soil_health_bp = (obs.soil_organic_bp + obs.soil_moisture_bp) / 2u;

        fv.acoustic_sanctuary_margin_cb = (obs.quiet_sanctuary_cb <= policy.max_quiet_sanctuary_cb)
            ? (policy.max_quiet_sanctuary_cb - obs.quiet_sanctuary_cb)
            : 0u;

        fv.thermal_margin_mk = (obs.min_enclosed_temp_mk >= 285'150u)
            ? (obs.min_enclosed_temp_mk - 285'150u)
            : 0u;

        fv.manual_viable = (obs.food_kcal_available >= policy.min_food_kcal_reserve &&
                            obs.min_enclosed_temp_mk >= 285'150u)
            ? 1u
            : 0u;

        // Check assistive threshold for non-mandatory L2/L4 actuator suggestion
        const bool needs_irrigation = (obs.soil_moisture_bp < policy.target_soil_moisture_bp);
        const bool needs_thermal    = (obs.min_enclosed_temp_mk < policy.target_enclosed_temp_mk);
        const bool high_toil        = (obs.manual_chore_ticks >= policy.toil_alert_threshold_ticks);
        fv.automation_recommended   = (needs_irrigation || needs_thermal || high_toil) ? 1u : 0u;

        if (needs_irrigation) {
            fv.recommended_device_id = kActuatorDevDripValve;
            fv.recommended_target_si = static_cast<int32_t>(policy.target_soil_moisture_bp);
        } else if (needs_thermal) {
            fv.recommended_device_id = kActuatorDevHydronicLoop;
            fv.recommended_target_si = static_cast<int32_t>(policy.target_enclosed_temp_mk);
        }

        uint64_t dig = ComputeFnv1aMix(policy.node_id_hash, obs.sim_ticks);
        dig = ComputeFnv1aMix(dig, obs.world_sha256_prefix);
        dig = ComputeFnv1aMix(dig, fv.exergy_net_surplus_uj);
        dig = ComputeFnv1aMix(dig, static_cast<uint64_t>(fv.toil_liberation_bp));
        fv.fitness_digest_u64 = dig;

        if (out_sitl_cmd != nullptr) {
            oasis::uhai::ActuatorCommand cmd{};
            cmd.command_id          = ++command_seq_;
            cmd.workflow_token_id   = static_cast<uint64_t>(obs.sim_ticks);
            cmd.timestamp_hlc       = obs.sim_time_s * 1000ULL;
            cmd.target_actuator_id  = (fv.recommended_device_id != 0u) ? fv.recommended_device_id : kActuatorDevDripValve;
            cmd.action_code         = static_cast<uint16_t>(fv.automation_recommended != 0u ? 1u : 0u);
            cmd.quality_flag        = oasis::uhai::QUALITY_SIMULATED; // Strictly 0x01 SITL
            cmd.reserved_flags      = 0u;
            cmd.target_value_si     = static_cast<int64_t>(fv.recommended_target_si);
            cmd.slew_rate_si_per_sec = 500LL;
            *out_sitl_cmd           = cmd;
        }

        ++total_ingested_;
        if (history_len_ < static_cast<uint32_t>(kHistoryCapacity)) {
            ++history_len_;
        }
        fv.total_ingested = total_ingested_;
        fv.history_count  = history_len_;
        history_[write_idx_] = fv;
        write_idx_           = (write_idx_ + 1u) % static_cast<uint32_t>(kHistoryCapacity);
        return fv;
    }

    [[nodiscard]] size_t HistoryCount() const noexcept { return history_len_; }
    [[nodiscard]] uint32_t TotalIngested() const noexcept { return total_ingested_; }
    [[nodiscard]] const NodeFitnessVectorV50& HistoryAt(size_t idx) const noexcept {
        return history_[idx % kHistoryCapacity];
    }

private:
    std::array<NodeFitnessVectorV50, kHistoryCapacity> history_{};
    uint64_t                                           command_seq_{0ULL};
    uint32_t                                           write_idx_{0u};
    uint32_t                                           history_len_{0u};
    uint32_t                                           total_ingested_{0u};
    [[maybe_unused]] uint32_t                          pad_tail_{0u};
};
static_assert((sizeof(SimPhysicalObservationIngestor) % 8u) == 0u &&
              alignof(SimPhysicalObservationIngestor) == 8u);

} // namespace oasis::stack
