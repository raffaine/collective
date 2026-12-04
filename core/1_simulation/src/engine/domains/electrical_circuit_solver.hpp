#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "../l2_sim/sim_l2_fabric.hpp"

namespace oasis::engine::domains {

// ============================================================================
// V9.1 Wave A Round 2 (OAS9-W2-001): Generic Electrical Circuit, Breaker &
// 3-Tier SimL2 Fleet Solver (0 floats, 0 heap allocs, 0 unordered_map).
// Models arbitrary catalog/map panels (e.g., 9.6 MW residential bus or 48 V
// microgrid bus), prioritized sub-circuits, inductive inrush + steady loads,
// physical thermal breaker trips requiring walk-up manual reset, <100 ms
// CT-clamp priority load shedding when wired, and Stage I (0x04) / Stage II
// (0x08) / Stage III (0x02) SimL2 fleet controller physics.
// ============================================================================

inline constexpr int64_t  kDefaultResidentialMaxBusMw  = 9'600'000LL;
inline constexpr uint32_t kDefaultBusVoltageMv         = 240'000u;
inline constexpr int64_t  kScavengedShimOverheadMw     = 18'000LL;
inline constexpr int64_t  kRetrofitHybridOverheadMw    = 3'600LL;
inline constexpr int64_t  kOpenSpecShimOverheadMw      = 0LL;
inline constexpr uint32_t kShimFaultKeepaliveCutoffMs  = 60'000u;

inline constexpr size_t kMaxElectricalPanels = 8u;
inline constexpr size_t kMaxSubCircuits      = 32u;
inline constexpr size_t kMaxElectricalLoads  = 32u;

enum class CircuitPriorityClass : uint8_t {
    ESSENTIAL_MEDICAL_COLD_CHAIN = 0u,
    SANCTUARY_HEARTH             = 1u,
    SHEDDABLE_APPLIANCE          = 2u
};

enum class ElectricalBusFlashState : uint8_t {
    NOMINAL         = 0u,
    AMBER_LOAD_HIGH = 1u,
    CRIMSON_TRIPPED = 2u
};

struct alignas(8) ElectricalPanelNode {
    uint64_t                panel_uid{0ULL};
    uint64_t                ct_sensor_uid{0ULL};
    uint64_t                relay_actuator_uid{0ULL};
    uint64_t                controller_uid{0ULL};
    uint64_t                domain_hash{0x01ULL};
    int64_t                 max_bus_mw{kDefaultResidentialMaxBusMw};
    int64_t                 total_draw_mw{0LL};
    int64_t                 last_peak_draw_mw{0LL};
    uint32_t                nominal_voltage_mv{kDefaultBusVoltageMv};
    uint32_t                bus_voltage_mv{kDefaultBusVoltageMv};
    uint32_t                thermal_accum_bp{0u};
    uint32_t                trip_count{0u};
    uint32_t                shed_event_count{0u};
    uint32_t                last_shed_latency_ms{0u};
    uint16_t                fleet_tier_flags{oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM};
    uint8_t                 ct_clamp_attached{0u};
    uint8_t                 breaker_tripped{0u};
    ElectricalBusFlashState bus_flash_state{ElectricalBusFlashState::NOMINAL};
    uint8_t                 manual_reset_required{0u};
    uint8_t                 shed_triggered_this_step{0u};
    uint8_t                 active{0u};
};
static_assert(sizeof(ElectricalPanelNode) == 96u);
static_assert(alignof(ElectricalPanelNode) == 8u);
static_assert(std::is_trivially_copyable_v<ElectricalPanelNode>);

struct alignas(8) SubCircuitBranch {
    uint64_t             circuit_uid{0ULL};
    uint64_t             panel_uid{0ULL};
    uint64_t             sensor_uid{0ULL};
    uint64_t             actuator_uid{0ULL};
    int64_t              rating_mw{2'400'000LL};
    int64_t              current_draw_mw{0LL};
    int64_t              parasitic_shim_mw{kScavengedShimOverheadMw};
    uint32_t             keepalive_elapsed_ms{0u};
    uint32_t             shim_fault_count{0u};
    uint16_t             fleet_tier_flags{oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM};
    CircuitPriorityClass priority_class{CircuitPriorityClass::SHEDDABLE_APPLIANCE};
    uint8_t              sim_l2_relay_attached{0u};
    uint8_t              relay_shed_open{0u};
    uint8_t              breaker_tripped{0u};
    uint8_t              shim_dropout_active{0u};
    uint8_t              active{0u};
};
static_assert(sizeof(SubCircuitBranch) == 72u);
static_assert(alignof(SubCircuitBranch) == 8u);
static_assert(std::is_trivially_copyable_v<SubCircuitBranch>);

struct alignas(8) ElectricalApplianceLoad {
    uint64_t load_uid{0ULL};
    uint64_t circuit_uid{0ULL};
    int64_t  nominal_draw_mw{0LL};
    int64_t  inrush_draw_mw{0LL};
    int64_t  active_draw_mw{0LL};
    uint32_t inrush_remaining_ms{0u};
    uint8_t  is_inductive{0u};
    uint8_t  running{1u};
    uint8_t  essential{0u};
    uint8_t  active{0u};
};
static_assert(sizeof(ElectricalApplianceLoad) == 48u);
static_assert(alignof(ElectricalApplianceLoad) == 8u);
static_assert(std::is_trivially_copyable_v<ElectricalApplianceLoad>);

[[nodiscard]] constexpr int64_t ComputeShimParasiticMw(uint16_t fleet_tier_flags) noexcept {
    if ((fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT) != 0u) {
        return kOpenSpecShimOverheadMw;
    }
    if ((fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_RETROFIT_HYBRID) != 0u) {
        return kRetrofitHybridOverheadMw;
    }
    if ((fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM) != 0u) {
        return kScavengedShimOverheadMw;
    }
    return 0LL;
}

class alignas(8) ElectricalCircuitSolver {
public:
    void Reset() noexcept {
        panels_.fill(ElectricalPanelNode{});
        circuits_.fill(SubCircuitBranch{});
        loads_.fill(ElectricalApplianceLoad{});
        total_steps_              = 0ULL;
        total_shim_faults_        = 0ULL;
        total_breaker_trips_      = 0ULL;
        total_load_sheds_         = 0ULL;
        total_energy_consumed_uj_ = 0ULL;
        last_shed_latency_ms_     = 0u;
        electrical_headroom_bp_   = 10'000u;
        fleet_open_spec_bp_       = 0u;
        any_breaker_tripped_      = 0u;
        any_shim_fault_           = 0u;
        any_bus_flash_            = 0u;
        pad_tail_[0]              = 0u;
    }

    bool AddPanel(
        uint64_t panel_uid,
        int64_t  max_bus_mw          = kDefaultResidentialMaxBusMw,
        uint32_t nominal_voltage_mv  = kDefaultBusVoltageMv,
        uint64_t domain_hash         = 0x01ULL
    ) noexcept {
        if (panel_uid == 0ULL || max_bus_mw <= 0LL) {
            return false;
        }
        ElectricalPanelNode* free_slot = nullptr;
        for (auto& p : panels_) {
            if (p.active != 0u && p.panel_uid == panel_uid) {
                p.max_bus_mw         = max_bus_mw;
                p.nominal_voltage_mv = nominal_voltage_mv;
                p.domain_hash        = domain_hash;
                return true;
            }
            if (p.active == 0u && free_slot == nullptr) {
                free_slot = &p;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        *free_slot                    = ElectricalPanelNode{};
        free_slot->panel_uid          = panel_uid;
        free_slot->max_bus_mw         = max_bus_mw;
        free_slot->nominal_voltage_mv = nominal_voltage_mv;
        free_slot->bus_voltage_mv     = nominal_voltage_mv;
        free_slot->domain_hash        = domain_hash;
        free_slot->active             = 1u;
        RecomputeAggregates();
        return true;
    }

    bool AddSubCircuit(
        uint64_t             circuit_uid,
        uint64_t             panel_uid,
        int64_t              rating_mw,
        CircuitPriorityClass priority_class   = CircuitPriorityClass::SHEDDABLE_APPLIANCE,
        uint16_t             fleet_tier_flags = oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM,
        uint64_t             sensor_uid       = 0ULL,
        uint64_t             actuator_uid     = 0ULL
    ) noexcept {
        if (circuit_uid == 0ULL || FindPanel(panel_uid) == nullptr || rating_mw <= 0LL) {
            return false;
        }
        SubCircuitBranch* free_slot = nullptr;
        for (auto& c : circuits_) {
            if (c.active != 0u && c.circuit_uid == circuit_uid) {
                c.panel_uid         = panel_uid;
                c.rating_mw         = rating_mw;
                c.priority_class    = priority_class;
                c.fleet_tier_flags  = fleet_tier_flags;
                c.parasitic_shim_mw = ComputeShimParasiticMw(fleet_tier_flags);
                c.sensor_uid        = sensor_uid;
                c.actuator_uid      = actuator_uid;
                RecomputeAggregates();
                return true;
            }
            if (c.active == 0u && free_slot == nullptr) {
                free_slot = &c;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        *free_slot                    = SubCircuitBranch{};
        free_slot->circuit_uid        = circuit_uid;
        free_slot->panel_uid          = panel_uid;
        free_slot->sensor_uid         = sensor_uid;
        free_slot->actuator_uid       = actuator_uid;
        free_slot->rating_mw          = rating_mw;
        free_slot->fleet_tier_flags   = fleet_tier_flags;
        free_slot->parasitic_shim_mw  = ComputeShimParasiticMw(fleet_tier_flags);
        free_slot->priority_class     = priority_class;
        free_slot->active             = 1u;
        RecomputeAggregates();
        return true;
    }

    bool AddLoad(
        uint64_t load_uid,
        uint64_t circuit_uid,
        int64_t  nominal_draw_mw,
        int64_t  inrush_draw_mw      = 0LL,
        uint32_t inrush_remaining_ms = 0u,
        bool     is_inductive        = false,
        bool     essential           = false,
        bool     running             = true
    ) noexcept {
        if (load_uid == 0ULL || FindCircuit(circuit_uid) == nullptr || nominal_draw_mw < 0LL) {
            return false;
        }
        ElectricalApplianceLoad* free_slot = nullptr;
        for (auto& l : loads_) {
            if (l.active != 0u && l.load_uid == load_uid) {
                l.circuit_uid         = circuit_uid;
                l.nominal_draw_mw     = nominal_draw_mw;
                l.inrush_draw_mw      = inrush_draw_mw;
                l.inrush_remaining_ms = inrush_remaining_ms;
                l.is_inductive        = is_inductive ? 1u : 0u;
                l.essential           = essential ? 1u : 0u;
                l.running             = running ? 1u : 0u;
                return true;
            }
            if (l.active == 0u && free_slot == nullptr) {
                free_slot = &l;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        *free_slot                      = ElectricalApplianceLoad{};
        free_slot->load_uid             = load_uid;
        free_slot->circuit_uid          = circuit_uid;
        free_slot->nominal_draw_mw      = nominal_draw_mw;
        free_slot->inrush_draw_mw       = inrush_draw_mw;
        free_slot->inrush_remaining_ms  = inrush_remaining_ms;
        free_slot->is_inductive         = is_inductive ? 1u : 0u;
        free_slot->essential            = essential ? 1u : 0u;
        free_slot->running              = running ? 1u : 0u;
        free_slot->active               = 1u;
        return true;
    }

    bool SetLoadRunning(uint64_t load_uid, bool running, uint32_t retrigger_inrush_ms = 0u) noexcept {
        for (auto& l : loads_) {
            if (l.active != 0u && l.load_uid == load_uid) {
                l.running = running ? 1u : 0u;
                if (running && retrigger_inrush_ms > 0u) {
                    l.inrush_remaining_ms = retrigger_inrush_ms;
                }
                return true;
            }
        }
        return false;
    }

    bool AttachSimL2CtClamp(
        uint64_t panel_uid,
        uint64_t ct_sensor_uid,
        uint64_t relay_actuator_uid,
        uint64_t controller_uid   = 0ULL,
        uint16_t fleet_tier_flags = oasis::uhai::QualityFlags::QUALITY_RETROFIT_HYBRID
    ) noexcept {
        ElectricalPanelNode* panel = FindPanelMutable(panel_uid);
        if (panel == nullptr || ct_sensor_uid == 0ULL) {
            return false;
        }
        panel->ct_sensor_uid      = ct_sensor_uid;
        panel->relay_actuator_uid = relay_actuator_uid;
        panel->controller_uid     = (controller_uid != 0ULL) ? controller_uid : (panel_uid ^ 0x5501ULL);
        panel->fleet_tier_flags   = fleet_tier_flags;
        panel->ct_clamp_attached  = 1u;
        for (auto& c : circuits_) {
            if (c.active != 0u && c.panel_uid == panel_uid) {
                c.sim_l2_relay_attached = 1u;
                c.fleet_tier_flags      = fleet_tier_flags;
                c.parasitic_shim_mw     = ComputeShimParasiticMw(fleet_tier_flags);
                c.shim_dropout_active   = 0u;
            }
        }
        RecomputeAggregates();
        return true;
    }

    bool AttachCircuitRelay(uint64_t circuit_uid, bool attached = true) noexcept {
        SubCircuitBranch* c = FindCircuitMutable(circuit_uid);
        if (c == nullptr) {
            return false;
        }
        c->sim_l2_relay_attached = attached ? 1u : 0u;
        return true;
    }

    bool UpgradeCircuitFleetTier(uint64_t circuit_uid, uint16_t new_fleet_tier_flags) noexcept {
        SubCircuitBranch* c = FindCircuitMutable(circuit_uid);
        if (c == nullptr) {
            return false;
        }
        c->fleet_tier_flags    = new_fleet_tier_flags;
        c->parasitic_shim_mw   = ComputeShimParasiticMw(new_fleet_tier_flags);
        if ((new_fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM) == 0u) {
            c->shim_dropout_active  = 0u;
            c->keepalive_elapsed_ms = 0u;
        }
        RecomputeAggregates();
        return true;
    }

    bool SetShimDropoutForTest(uint64_t circuit_uid, bool dropout_active) noexcept {
        SubCircuitBranch* c = FindCircuitMutable(circuit_uid);
        if (c == nullptr) {
            return false;
        }
        if ((c->fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM) == 0u) {
            c->shim_dropout_active = 0u;
            return false;
        }
        if (dropout_active && c->shim_dropout_active == 0u) {
            ++c->shim_fault_count;
            ++total_shim_faults_;
            c->keepalive_elapsed_ms = kShimFaultKeepaliveCutoffMs;
        } else if (!dropout_active) {
            c->keepalive_elapsed_ms = 0u;
        }
        c->shim_dropout_active = dropout_active ? 1u : 0u;
        RecomputeAggregates();
        return true;
    }

    bool ManualResetBreaker(uint64_t panel_uid) noexcept {
        ElectricalPanelNode* p = FindPanelMutable(panel_uid);
        if (p == nullptr) {
            return false;
        }
        p->breaker_tripped       = 0u;
        p->manual_reset_required = 0u;
        p->thermal_accum_bp      = 0u;
        p->bus_voltage_mv        = p->nominal_voltage_mv;
        p->bus_flash_state       = ElectricalBusFlashState::NOMINAL;
        for (auto& c : circuits_) {
            if (c.active != 0u && c.panel_uid == panel_uid) {
                c.breaker_tripped = 0u;
                c.relay_shed_open = 0u;
            }
        }
        RecomputeAggregates();
        return true;
    }

    void Step(
        uint32_t dt_ms,
        uint64_t sim_time_ms                = 0ULL,
        uint64_t rng_seed                   = 0x7A0C12C017ULL,
        uint32_t utility_fog_transient_bp   = 0u
    ) noexcept {
        ++total_steps_;
        const uint32_t eff_dt_ms = std::max<uint32_t>(1u, dt_ms);

        // 1. Evaluate appliance active draw & inductive inrush decay
        for (auto& l : loads_) {
            if (l.active == 0u || l.running == 0u) {
                l.active_draw_mw = 0LL;
                continue;
            }
            int64_t draw = l.nominal_draw_mw;
            if (l.is_inductive != 0u && l.inrush_remaining_ms > 0u) {
                draw += l.inrush_draw_mw;
                if (dt_ms >= l.inrush_remaining_ms) {
                    l.inrush_remaining_ms = 0u;
                } else {
                    l.inrush_remaining_ms -= dt_ms;
                }
            }
            l.active_draw_mw = draw;
        }

        // 2. Roll Stage I (0x04) Scavenged L7 Shim probabilistic Fog dropouts when strained
        uint64_t rng = (rng_seed == 0ULL) ? 0x9e3779b97f4a7c15ULL : (rng_seed ^ (sim_time_ms + total_steps_ * 0x517cc1b727220a95ULL));
        for (auto& c : circuits_) {
            if (c.active == 0u) {
                continue;
            }
            c.parasitic_shim_mw = ComputeShimParasiticMw(c.fleet_tier_flags);
            if ((c.fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM) == 0u) {
                c.shim_dropout_active  = 0u;
                c.keepalive_elapsed_ms = 0u;
                continue;
            }
            const ElectricalPanelNode* parent = FindPanel(c.panel_uid);
            const int64_t branch_raw = ComputeCircuitRawDrawMw(c.circuit_uid) + c.parasitic_shim_mw;
            const bool under_strain = (utility_fog_transient_bp >= 1'200u) ||
                                      (parent != nullptr && branch_raw >= (c.rating_mw * 3LL) / 4LL);
            if (under_strain && rng_seed != 0ULL) {
                rng += 0x9e3779b97f4a7c15ULL;
                uint64_t z = rng;
                z = (z ^ (z >> 30u)) * 0xbf58476d1ce4e5b9ULL;
                z = (z ^ (z >> 27u)) * 0x94d049bb133111ebULL;
                z ^= (z >> 31u);
                const uint32_t roll_bp = static_cast<uint32_t>(z % 10'000ULL);
                if (roll_bp < 1'200u && c.shim_dropout_active == 0u) {
                    c.shim_dropout_active   = 1u;
                    ++c.shim_fault_count;
                    ++total_shim_faults_;
                    c.keepalive_elapsed_ms += eff_dt_ms;
                }
            }
            if (c.shim_dropout_active != 0u) {
                c.keepalive_elapsed_ms += eff_dt_ms;
            } else {
                c.keepalive_elapsed_ms = 0u;
            }
        }

        // 3. Solve each electrical panel (CT-clamp <100 ms priority shed vs thermal breaker trip)
        for (auto& p : panels_) {
            if (p.active == 0u) {
                continue;
            }
            p.shed_triggered_this_step = 0u;
            if (p.breaker_tripped != 0u) {
                p.total_draw_mw  = 0LL;
                p.bus_voltage_mv = 0u;
                p.bus_flash_state = ElectricalBusFlashState::CRIMSON_TRIPPED;
                for (auto& c : circuits_) {
                    if (c.active != 0u && c.panel_uid == p.panel_uid) {
                        c.current_draw_mw = 0LL;
                        c.breaker_tripped = 1u;
                    }
                }
                continue;
            }

            // Aggregate live circuit draws (if not tripped and not relay-shed-open)
            int64_t pre_shed_mw = 0LL;
            for (auto& c : circuits_) {
                if (c.active == 0u || c.panel_uid != p.panel_uid) {
                    continue;
                }
                if (c.relay_shed_open != 0u) {
                    c.current_draw_mw = 0LL;
                    continue;
                }
                const int64_t raw_c = ComputeCircuitRawDrawMw(c.circuit_uid) + c.parasitic_shim_mw;
                const int64_t transient_c = (utility_fog_transient_bp > 0u)
                    ? (raw_c * static_cast<int64_t>(10'000u + utility_fog_transient_bp)) / 10'000LL
                    : raw_c;
                c.current_draw_mw = transient_c;
                pre_shed_mw += transient_c;
            }
            p.last_peak_draw_mw = pre_shed_mw;

            // Evaluate overload
            int64_t post_shed_mw = pre_shed_mw;
            if (post_shed_mw > p.max_bus_mw && p.ct_clamp_attached != 0u) {
                // Shed non-essential circuits lowest-priority first in < 100 ms
                for (uint8_t prio = 2u; prio >= 1u; --prio) {
                    if (post_shed_mw <= p.max_bus_mw) {
                        break;
                    }
                    for (auto& c : circuits_) {
                        if (post_shed_mw <= p.max_bus_mw) {
                            break;
                        }
                        if (c.active == 0u || c.panel_uid != p.panel_uid) {
                            continue;
                        }
                        if (static_cast<uint8_t>(c.priority_class) == prio &&
                            c.sim_l2_relay_attached != 0u &&
                            c.shim_dropout_active == 0u &&
                            c.relay_shed_open == 0u) {
                            c.relay_shed_open = 1u;
                            post_shed_mw -= c.current_draw_mw;
                            c.current_draw_mw = 0LL;
                            ++p.shed_event_count;
                            ++total_load_sheds_;
                            p.shed_triggered_this_step = 1u;
                            p.last_shed_latency_ms = std::min<uint32_t>(eff_dt_ms, 50u);
                            last_shed_latency_ms_  = p.last_shed_latency_ms;
                        }
                    }
                }
            }

            if (post_shed_mw > p.max_bus_mw) {
                const uint64_t overload_mw = static_cast<uint64_t>(post_shed_mw - p.max_bus_mw);
                const uint64_t pct_bp = std::min<uint64_t>(
                    10'000ULL,
                    std::max<uint64_t>(1'500ULL, (overload_mw * 10'000ULL) / static_cast<uint64_t>(p.max_bus_mw))
                );
                const uint64_t heat_step_bp = std::max<uint64_t>(
                    2'500ULL,
                    (pct_bp * static_cast<uint64_t>(eff_dt_ms)) / 100ULL
                );
                p.thermal_accum_bp = static_cast<uint32_t>(
                    std::min<uint64_t>(12'000ULL, static_cast<uint64_t>(p.thermal_accum_bp) + heat_step_bp)
                );
                if (p.thermal_accum_bp >= 10'000u || overload_mw >= static_cast<uint64_t>(p.max_bus_mw / 10LL)) {
                    p.breaker_tripped       = 1u;
                    p.manual_reset_required = 1u;
                    p.bus_flash_state       = ElectricalBusFlashState::CRIMSON_TRIPPED;
                    p.total_draw_mw         = 0LL;
                    p.bus_voltage_mv        = 0u;
                    ++p.trip_count;
                    ++total_breaker_trips_;
                    for (auto& c : circuits_) {
                        if (c.active != 0u && c.panel_uid == p.panel_uid) {
                            c.breaker_tripped = 1u;
                            c.current_draw_mw = 0LL;
                        }
                    }
                    continue;
                }
                p.bus_flash_state = ElectricalBusFlashState::AMBER_LOAD_HIGH;
            } else {
                if (p.thermal_accum_bp > 0u) {
                    const uint32_t cool = std::min<uint32_t>(p.thermal_accum_bp, std::max<uint32_t>(200u, eff_dt_ms / 4u));
                    p.thermal_accum_bp -= cool;
                }
                bool any_shed = (p.shed_triggered_this_step != 0u);
                if (!any_shed) {
                    for (const auto& c : circuits_) {
                        if (c.active != 0u && c.panel_uid == p.panel_uid && c.relay_shed_open != 0u) {
                            any_shed = true;
                            break;
                        }
                    }
                }
                const int64_t high_threshold = (p.max_bus_mw * 8LL) / 10LL;
                p.bus_flash_state = (any_shed || post_shed_mw >= high_threshold)
                    ? ElectricalBusFlashState::AMBER_LOAD_HIGH
                    : ElectricalBusFlashState::NOMINAL;
            }

            p.total_draw_mw = std::max<int64_t>(0LL, post_shed_mw);
            const uint32_t load_bp = static_cast<uint32_t>(std::min<int64_t>(
                10'000LL,
                (p.total_draw_mw * 10'000LL) / std::max<int64_t>(1LL, p.max_bus_mw)
            ));
            const uint32_t sag_mv = (p.nominal_voltage_mv * load_bp) / 200'000u; // up to 5% V sag under full bus
            p.bus_voltage_mv = (p.nominal_voltage_mv > sag_mv) ? (p.nominal_voltage_mv - sag_mv) : 0u;
            total_energy_consumed_uj_ += static_cast<uint64_t>(p.total_draw_mw) * static_cast<uint64_t>(eff_dt_ms);
        }

        RecomputeAggregates();
    }

    void SyncToSimL2(
        oasis::engine::l2_sim::SimL2Fabric& fabric,
        uint64_t                            sim_time_ms
    ) const noexcept {
        (void)sim_time_ms;
        for (const auto& p : panels_) {
            if (p.active == 0u || p.ct_clamp_attached == 0u || p.ct_sensor_uid == 0ULL) {
                continue;
            }
            const int64_t reported_mw = (p.shed_triggered_this_step != 0u || p.breaker_tripped != 0u)
                ? p.last_peak_draw_mw
                : p.total_draw_mw;
            (void)fabric.RegisterSensor(
                p.ct_sensor_uid,
                p.domain_hash,
                oasis::uhai::SimL2ChannelKind::POWER_CT_CLAMP_MW,
                reported_mw,
                p.fleet_tier_flags,
                true
            );
            if (p.relay_actuator_uid != 0ULL) {
                (void)fabric.RegisterActuator(
                    p.relay_actuator_uid,
                    oasis::uhai::SimL2ChannelKind::HEATER_SSR_MW,
                    0LL,
                    true
                );
                if (p.controller_uid != 0ULL) {
                    (void)fabric.RegisterEdgeController(
                        p.controller_uid,
                        p.ct_sensor_uid,
                        p.relay_actuator_uid,
                        oasis::uhai::SimL2ControllerTripKind::BREAKER_CT_SHED,
                        p.max_bus_mw,
                        0LL,
                        100u,
                        true
                    );
                }
            }
        }

        for (const auto& c : circuits_) {
            if (c.active == 0u || c.sensor_uid == 0ULL) {
                continue;
            }
            const int64_t si_reading = (c.shim_dropout_active != 0u) ? -1LL : c.current_draw_mw;
            (void)fabric.RegisterSensor(
                c.sensor_uid,
                0x01ULL,
                oasis::uhai::SimL2ChannelKind::POWER_CT_CLAMP_MW,
                si_reading,
                c.fleet_tier_flags,
                true
            );
            if (c.actuator_uid != 0ULL) {
                (void)fabric.RegisterActuator(
                    c.actuator_uid,
                    oasis::uhai::SimL2ChannelKind::HEATER_SSR_MW,
                    0LL,
                    true
                );
                (void)fabric.RegisterEdgeController(
                    c.circuit_uid ^ 0x55F0ULL,
                    c.sensor_uid,
                    c.actuator_uid,
                    oasis::uhai::SimL2ControllerTripKind::SHIM_FAULT_HALT,
                    0LL,
                    0LL,
                    50u,
                    false // trip <= 0 (shim dropout fault signals -1)
                );
            }
        }
    }

    [[nodiscard]] const ElectricalPanelNode* FindPanel(uint64_t panel_uid) const noexcept {
        for (const auto& p : panels_) {
            if (p.active != 0u && p.panel_uid == panel_uid) {
                return &p;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const SubCircuitBranch* FindCircuit(uint64_t circuit_uid) const noexcept {
        for (const auto& c : circuits_) {
            if (c.active != 0u && c.circuit_uid == circuit_uid) {
                return &c;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const ElectricalApplianceLoad* FindLoad(uint64_t load_uid) const noexcept {
        for (const auto& l : loads_) {
            if (l.active != 0u && l.load_uid == load_uid) {
                return &l;
            }
        }
        return nullptr;
    }

    [[nodiscard]] bool     AnyBreakerTripped() const noexcept { return any_breaker_tripped_ != 0u; }
    [[nodiscard]] bool     AnyShimFault() const noexcept { return any_shim_fault_ != 0u; }
    [[nodiscard]] bool     AnyBusFlash() const noexcept { return any_bus_flash_ != 0u; }
    [[nodiscard]] uint32_t LastShedLatencyMs() const noexcept { return last_shed_latency_ms_; }
    [[nodiscard]] uint32_t ElectricalHeadroomBp() const noexcept { return electrical_headroom_bp_; }
    [[nodiscard]] uint32_t FleetOpenSpecBp() const noexcept { return fleet_open_spec_bp_; }
    [[nodiscard]] uint64_t TotalShimFaults() const noexcept { return total_shim_faults_; }
    [[nodiscard]] uint64_t TotalBreakerTrips() const noexcept { return total_breaker_trips_; }
    [[nodiscard]] uint64_t TotalLoadSheds() const noexcept { return total_load_sheds_; }
    [[nodiscard]] uint64_t TotalEnergyConsumedUj() const noexcept { return total_energy_consumed_uj_; }
    [[nodiscard]] const std::array<ElectricalPanelNode, kMaxElectricalPanels>& Panels() const noexcept { return panels_; }
    [[nodiscard]] const std::array<SubCircuitBranch, kMaxSubCircuits>& Circuits() const noexcept { return circuits_; }

private:
    [[nodiscard]] int64_t ComputeCircuitRawDrawMw(uint64_t circuit_uid) const noexcept {
        int64_t sum = 0LL;
        for (const auto& l : loads_) {
            if (l.active != 0u && l.running != 0u && l.circuit_uid == circuit_uid) {
                sum += l.active_draw_mw;
            }
        }
        return sum;
    }

    [[nodiscard]] ElectricalPanelNode* FindPanelMutable(uint64_t panel_uid) noexcept {
        for (auto& p : panels_) {
            if (p.active != 0u && p.panel_uid == panel_uid) {
                return &p;
            }
        }
        return nullptr;
    }

    [[nodiscard]] SubCircuitBranch* FindCircuitMutable(uint64_t circuit_uid) noexcept {
        for (auto& c : circuits_) {
            if (c.active != 0u && c.circuit_uid == circuit_uid) {
                return &c;
            }
        }
        return nullptr;
    }

    void RecomputeAggregates() noexcept {
        uint8_t  tripped = 0u;
        uint8_t  flash   = 0u;
        uint64_t sum_cap = 0ULL;
        uint64_t sum_use = 0ULL;
        for (const auto& p : panels_) {
            if (p.active == 0u) {
                continue;
            }
            if (p.breaker_tripped != 0u) {
                tripped = 1u;
            }
            if (p.bus_flash_state != ElectricalBusFlashState::NOMINAL) {
                flash = 1u;
            }
            sum_cap += static_cast<uint64_t>(std::max<int64_t>(1LL, p.max_bus_mw));
            sum_use += static_cast<uint64_t>(std::max<int64_t>(0LL, p.total_draw_mw));
        }

        uint8_t  shim_fault = 0u;
        uint32_t circ_cnt   = 0u;
        uint32_t tier_pts   = 0u;
        for (const auto& c : circuits_) {
            if (c.active == 0u) {
                continue;
            }
            ++circ_cnt;
            if (c.shim_dropout_active != 0u) {
                shim_fault = 1u;
            }
            if ((c.fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT) != 0u) {
                tier_pts += 10'000u;
            } else if ((c.fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_RETROFIT_HYBRID) != 0u) {
                tier_pts += 6'000u;
            } else {
                tier_pts += 1'500u;
            }
        }

        any_breaker_tripped_ = tripped;
        any_shim_fault_      = shim_fault;
        any_bus_flash_       = flash;
        fleet_open_spec_bp_  = (circ_cnt > 0u) ? (tier_pts / circ_cnt) : 10'000u;
        if (sum_cap == 0ULL) {
            electrical_headroom_bp_ = 10'000u;
        } else if (tripped != 0u) {
            electrical_headroom_bp_ = 0u;
        } else {
            const uint64_t ratio_bp = std::min<uint64_t>(10'000ULL, (sum_use * 10'000ULL) / sum_cap);
            electrical_headroom_bp_ = static_cast<uint32_t>(10'000ULL - ratio_bp);
        }
    }

    std::array<ElectricalPanelNode, kMaxElectricalPanels>    panels_{};
    std::array<SubCircuitBranch, kMaxSubCircuits>            circuits_{};
    std::array<ElectricalApplianceLoad, kMaxElectricalLoads> loads_{};
    uint64_t total_steps_{0ULL};
    uint64_t total_shim_faults_{0ULL};
    uint64_t total_breaker_trips_{0ULL};
    uint64_t total_load_sheds_{0ULL};
    uint64_t total_energy_consumed_uj_{0ULL};
    uint32_t last_shed_latency_ms_{0u};
    uint32_t electrical_headroom_bp_{10'000u};
    uint32_t fleet_open_spec_bp_{0u};
    uint8_t  any_breaker_tripped_{0u};
    uint8_t  any_shim_fault_{0u};
    uint8_t  any_bus_flash_{0u};
    [[maybe_unused]] uint8_t pad_tail_[1]{0u};
};
static_assert((sizeof(ElectricalCircuitSolver) % 8u) == 0u && alignof(ElectricalCircuitSolver) == 8u);

} // namespace oasis::engine::domains
