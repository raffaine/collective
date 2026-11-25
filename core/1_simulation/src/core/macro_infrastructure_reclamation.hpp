#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <string_view>

#include "../engine/world/map_provider.hpp"

namespace oasis::core::reclamation {

// Zero-digit qualitative inner thoughts for Urbanite quarrying (no ASCII digits 0-9 or '%')
inline constexpr std::string_view kThoughtUnmaskedSilicaDust =
    "Harsh mineral dust and warm asphalt fumes sting my throat — need a dust mask before cutting more pavement.";
inline constexpr std::string_view kThoughtMaskedUrbaniteQuarry =
    "Clean cut through the old slab with dust mask sealed — hauling sturdy urbanite masonry home.";
inline constexpr std::string_view kThoughtUrbanitePlaced =
    "Laid reclaimed urbanite blocks solidly into place without buying commercial masonry.";

// -----------------------------------------------------------------------------
// STORY-3.1: Utility Infrastructure Thermal Load Balancing & Compliance Counters
// -----------------------------------------------------------------------------
struct alignas(8) TransformerThermalConfig {
    uint32_t ambient_temp_mk{293'150u};
    uint32_t max_safe_temp_mk{368'150u};
    uint32_t overload_current_ma{30'000u};      // > 30 A escalates DES thermal/tariff events
    uint32_t safe_cooling_current_ma{10'000u}; // < 10 A cools safely toward ambient
    uint32_t voltage_v{240u};
    uint32_t bridge_efficiency_bp{9'400u};     // 94% electrical conversion, 6% winding heat loss
};
static_assert(sizeof(TransformerThermalConfig) == 24u, "TransformerThermalConfig must be 24 bytes.");
static_assert(alignof(TransformerThermalConfig) == 8u, "TransformerThermalConfig must be 8-byte aligned.");

struct alignas(8) TransformerReclamationState {
    uint64_t total_input_energy_uj{0ULL};
    uint64_t delivered_microgrid_energy_uj{0ULL};
    uint64_t dissipated_heat_uj{0ULL};
    uint32_t core_temp_mk{293'150u};
    uint32_t current_draw_ma{0u};
    uint32_t des_tariff_ramp_events{0u};
    uint32_t des_breaker_trip_events{0u};
    uint32_t overload_accum_sim_s{0u};
    uint32_t fault_hazard_bp{0u};
    uint8_t  disconnect_verified{0u};
    uint8_t  properly_grounded{0u};
    uint8_t  bridge_closed{0u};
    uint8_t  is_wet_environment{0u};
    uint8_t  electrical_fault_active{0u};
    uint8_t  des_escalation_armed{0u};
    uint8_t  breaker_tripped{0u};
    uint8_t  pad_[1]{0u};

    [[nodiscard]] constexpr bool EnergyBalanceConserved() const noexcept {
        return total_input_energy_uj == (delivered_microgrid_energy_uj + dissipated_heat_uj);
    }
};
static_assert(sizeof(TransformerReclamationState) == 56u, "TransformerReclamationState must be 56 bytes.");
static_assert(alignof(TransformerReclamationState) == 8u, "TransformerReclamationState must be 8-byte aligned.");

struct alignas(8) BridgeConnectOutcome {
    uint32_t fault_hazard_bp{0u};
    bool     connected{false};
    bool     electrical_fault_triggered{false};
    bool     wet_ungrounded_shock{false};
    uint8_t  pad_[1]{0u};
};
static_assert(sizeof(BridgeConnectOutcome) == 8u, "BridgeConnectOutcome must be 8 bytes.");
static_assert(alignof(BridgeConnectOutcome) == 8u, "BridgeConnectOutcome must be 8-byte aligned.");

class alignas(8) TransformerReclamationBridge {
public:
    TransformerReclamationBridge() noexcept = default;

    void Reset() noexcept {
        state_ = TransformerReclamationState{};
    }

    [[nodiscard]] inline BridgeConnectOutcome ConnectOrBridgeLugs(
        bool upstream_disconnect_verified,
        bool equipment_grounded,
        bool wet_environment
    ) noexcept {
        state_.disconnect_verified = upstream_disconnect_verified ? 1u : 0u;
        state_.properly_grounded   = equipment_grounded ? 1u : 0u;
        state_.is_wet_environment  = wet_environment ? 1u : 0u;

        if (!upstream_disconnect_verified || (wet_environment && !equipment_grounded)) {
            const bool wet_shock            = wet_environment && !equipment_grounded;
            state_.bridge_closed            = 0u;
            state_.electrical_fault_active  = 1u;
            state_.fault_hazard_bp          = wet_shock ? 9'500u : 7'500u;
            return BridgeConnectOutcome{state_.fault_hazard_bp, false, true, wet_shock, {0u}};
        }

        state_.bridge_closed           = 1u;
        state_.electrical_fault_active = 0u;
        state_.breaker_tripped         = 0u;
        state_.fault_hazard_bp         = 0u;
        return BridgeConnectOutcome{0u, true, false, false, {0u}};
    }

    inline void StepThermalLoad(
        uint32_t                        draw_ma,
        uint32_t                        sim_dt_s,
        const TransformerThermalConfig& cfg = {}
    ) noexcept {
        if (sim_dt_s == 0u) {
            return;
        }
        if (state_.bridge_closed == 0u || state_.breaker_tripped != 0u) {
            state_.current_draw_ma = 0u;
            if (state_.core_temp_mk > cfg.ambient_temp_mk) {
                const uint32_t excess = state_.core_temp_mk - cfg.ambient_temp_mk;
                const uint32_t drop   = std::min<uint32_t>(excess, sim_dt_s * 180u);
                state_.core_temp_mk -= drop;
            }
            return;
        }

        state_.current_draw_ma = draw_ma;

        // Pure-integer conservation: E_in (uJ) = V * mA (mW) * dt (s) * 1,000
        const uint64_t power_mw = static_cast<uint64_t>(cfg.voltage_v) * static_cast<uint64_t>(draw_ma);
        const uint64_t in_uj    = power_mw * static_cast<uint64_t>(sim_dt_s) * 1'000ULL;
        const uint64_t eff_bp   = std::clamp<uint64_t>(cfg.bridge_efficiency_bp, 1'000ULL, 10'000ULL);
        const uint64_t deliv_uj = (in_uj * eff_bp) / 10'000ULL;
        const uint64_t heat_uj  = in_uj - deliv_uj;

        state_.total_input_energy_uj         += in_uj;
        state_.delivered_microgrid_energy_uj += deliv_uj;
        state_.dissipated_heat_uj            += heat_uj;

        // Winding Joule heating (~ I^2) vs passive convective cooling toward ambient_temp_mk
        const uint64_t joule_heat_mk =
            ((static_cast<uint64_t>(draw_ma) * static_cast<uint64_t>(draw_ma)) / 2'500'000ULL) *
            static_cast<uint64_t>(sim_dt_s);
        const uint32_t excess_mk = (state_.core_temp_mk > cfg.ambient_temp_mk)
                                       ? (state_.core_temp_mk - cfg.ambient_temp_mk)
                                       : 0u;
        const uint64_t cool_mk =
            ((static_cast<uint64_t>(excess_mk) * 8ULL) / 100ULL + 80ULL) * static_cast<uint64_t>(sim_dt_s);

        if (joule_heat_mk >= cool_mk) {
            const uint64_t rise = joule_heat_mk - cool_mk;
            state_.core_temp_mk = static_cast<uint32_t>(
                std::min<uint64_t>(static_cast<uint64_t>(state_.core_temp_mk) + rise, 420'000ULL)
            );
        } else {
            const uint64_t drop = cool_mk - joule_heat_mk;
            state_.core_temp_mk = (drop >= excess_mk)
                                      ? cfg.ambient_temp_mk
                                      : (state_.core_temp_mk - static_cast<uint32_t>(drop));
        }

        if (draw_ma > cfg.overload_current_ma) {
            state_.overload_accum_sim_s += sim_dt_s;
            if (state_.des_escalation_armed == 0u) {
                state_.des_escalation_armed = 1u;
                ++state_.des_tariff_ramp_events;
            }
            if (state_.core_temp_mk >= cfg.max_safe_temp_mk || state_.overload_accum_sim_s >= 30u) {
                state_.breaker_tripped = 1u;
                state_.bridge_closed   = 0u;
                ++state_.des_breaker_trip_events;
            }
        } else if (draw_ma < cfg.safe_cooling_current_ma) {
            state_.overload_accum_sim_s = 0u;
            state_.des_escalation_armed = 0u;
        }
    }

    [[nodiscard]] const TransformerReclamationState& State() const noexcept { return state_; }
    [[nodiscard]] TransformerReclamationState& MutableState() noexcept { return state_; }

private:
    TransformerReclamationState state_{};
};

// -----------------------------------------------------------------------------
// STORY-3.3: Municipal Water, Ductile Iron Reclamation & Dark Fiber Bridging
// -----------------------------------------------------------------------------
inline constexpr int32_t  kWaterMainTrenchY          = -2;       // -20 dm depth in WorldGrid
inline constexpr int32_t  kWaterMainTrenchDepthDm    = -20;
inline constexpr uint32_t kSaddleValveMaxSafePsi     = 35u;
inline constexpr uint32_t kSaddleValveMaxSafeFlowLpm = 25u;
inline constexpr uint32_t kScadaOverdrawFlowLpm      = 40u;
inline constexpr uint32_t kMaxOpticalTelemetryUs     = 999u;     // < 1 ms UHAI optical compliance
inline constexpr uint32_t kMaxOtdrInsertionLossMb    = 300u;     // <= 0.30 dB carrier OTDR compliance

struct alignas(8) WaterAndFiberReclamationState {
    uint64_t cistern_capacity_ml{10'000'000ULL}; // 10,000 L cistern
    uint64_t cistern_stored_ml{0ULL};
    uint64_t filtered_runoff_ml{0ULL};
    uint64_t unfiltered_runoff_ml{0ULL};
    uint32_t water_main_depth_dm{0u};
    uint32_t saddle_pressure_psi{0u};
    uint32_t saddle_flow_lpm{0u};
    uint32_t soil_contamination_bp{0u};
    uint32_t scada_alert_count{0u};
    uint32_t optical_telemetry_packets{0u};
    uint32_t last_optical_latency_us{0u};
    uint32_t otdr_insertion_loss_mb{0u};
    uint8_t  trench_water_main_located{0u};
    uint8_t  saddle_valve_installed{0u};
    uint8_t  biochar_swale_installed{0u};
    uint8_t  dark_fiber_spliced{0u};
    uint8_t  scada_alert_active{0u};
    uint8_t  otdr_compliant{0u};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(WaterAndFiberReclamationState) == 72u, "WaterAndFiberReclamationState must be 72 bytes.");
static_assert(alignof(WaterAndFiberReclamationState) == 8u, "WaterAndFiberReclamationState must be 8-byte aligned.");

struct alignas(8) WaterMainHydraulicsOutcome {
    uint64_t added_cistern_ml{0ULL};
    uint32_t scada_alerts_triggered{0u};
    uint32_t contamination_added_bp{0u};
    bool     within_hydraulic_limits{true};
    bool     scada_escalation{false};
    bool     soil_contaminated{false};
    uint8_t  pad_[5]{0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(WaterMainHydraulicsOutcome) == 24u, "WaterMainHydraulicsOutcome must be 24 bytes.");
static_assert(alignof(WaterMainHydraulicsOutcome) == 8u, "WaterMainHydraulicsOutcome must be 8-byte aligned.");

struct alignas(8) DarkFiberSpliceTelemetry {
    uint32_t latency_us{0u};
    uint32_t otdr_loss_mb{0u};
    uint32_t uhai_quality_flag{0u};
    bool     otdr_compliant{false};
    bool     sub_millisecond{false};
    bool     routed_via_uhai_only{true};
    uint8_t  pad_[1]{0u};
};
static_assert(sizeof(DarkFiberSpliceTelemetry) == 16u, "DarkFiberSpliceTelemetry must be 16 bytes.");
static_assert(alignof(DarkFiberSpliceTelemetry) == 8u, "DarkFiberSpliceTelemetry must be 8-byte aligned.");

class WaterAndDarkFiberReclamation {
public:
    [[nodiscard]] static inline bool ExcavateTrenchForWaterMain(
        WaterAndFiberReclamationState& state,
        oasis::engine::WorldGrid&      grid,
        int32_t                        x,
        int32_t                        z
    ) noexcept {
        if (!grid.InBounds(x, kWaterMainTrenchY, z)) {
            return false;
        }
        // Excavate surface & upper horizons down to y = -2 (-20 dm) and expose 4-in ductile iron main conduit trench
        if (grid.GetVoxel(x, 0, z) != oasis::engine::MAT_VOXEL_AIR) {
            (void)grid.ExcavateTile(x, 0, z);
        }
        (void)grid.SetVoxel(x, -1, z, oasis::engine::MAT_VOXEL_AIR);
        (void)grid.SetVoxel(x, kWaterMainTrenchY, z, oasis::engine::STRATA_UTILITY_CONDUIT_TRENCH);

        state.trench_water_main_located = 1u;
        state.water_main_depth_dm       = static_cast<uint32_t>(-kWaterMainTrenchDepthDm);
        return true;
    }

    [[nodiscard]] static inline bool InstallPressureRegulatedSaddleValve(
        WaterAndFiberReclamationState& state,
        uint32_t                       regulated_psi,
        uint32_t                       flow_lpm
    ) noexcept {
        if (state.trench_water_main_located == 0u) {
            return false;
        }
        state.saddle_pressure_psi = regulated_psi;
        state.saddle_flow_lpm     = flow_lpm;
        if (regulated_psi > kSaddleValveMaxSafePsi) {
            state.saddle_valve_installed = 0u;
            state.scada_alert_active     = 1u;
            ++state.scada_alert_count;
            return false;
        }
        state.saddle_valve_installed = 1u;
        state.scada_alert_active     = (flow_lpm > kScadaOverdrawFlowLpm) ? 1u : 0u;
        if (state.scada_alert_active != 0u) {
            ++state.scada_alert_count;
        }
        return true;
    }

    static inline void InstallBiocharReedSwale(WaterAndFiberReclamationState& state, bool enabled = true) noexcept {
        state.biochar_swale_installed = enabled ? 1u : 0u;
    }

    [[nodiscard]] static inline WaterMainHydraulicsOutcome StepHydraulicsAndStormwater(
        WaterAndFiberReclamationState& state,
        uint32_t                       requested_flow_lpm,
        uint32_t                       sim_dt_s,
        uint32_t                       stormwater_runoff_ml = 0u
    ) noexcept {
        WaterMainHydraulicsOutcome out{};
        if (sim_dt_s > 0u && state.saddle_valve_installed != 0u) {
            state.saddle_flow_lpm = requested_flow_lpm;
            if (requested_flow_lpm > kScadaOverdrawFlowLpm) {
                state.scada_alert_active = 1u;
                ++state.scada_alert_count;
                out.scada_alerts_triggered = 1u;
                out.scada_escalation       = true;
                out.within_hydraulic_limits = false;
            } else {
                state.scada_alert_active    = 0u;
                out.within_hydraulic_limits = (requested_flow_lpm <= kSaddleValveMaxSafeFlowLpm) &&
                                              (state.saddle_pressure_psi <= kSaddleValveMaxSafePsi);
            }

            const uint64_t capped_lpm = std::min<uint64_t>(requested_flow_lpm, kSaddleValveMaxSafeFlowLpm);
            const uint64_t inflow_ml  = (capped_lpm * 1'000ULL * static_cast<uint64_t>(sim_dt_s)) / 60ULL;
            const uint64_t headroom   = (state.cistern_capacity_ml > state.cistern_stored_ml)
                                            ? (state.cistern_capacity_ml - state.cistern_stored_ml)
                                            : 0ULL;
            const uint64_t added      = std::min(inflow_ml, headroom);
            state.cistern_stored_ml  += added;
            out.added_cistern_ml      = added;
        }

        if (stormwater_runoff_ml > 0u) {
            if (state.biochar_swale_installed != 0u) {
                state.filtered_runoff_ml += stormwater_runoff_ml;
            } else {
                state.unfiltered_runoff_ml += stormwater_runoff_ml;
                const uint32_t penalty = std::max<uint32_t>(100u, stormwater_runoff_ml / 100u);
                state.soil_contamination_bp = std::min<uint32_t>(
                    10'000u, state.soil_contamination_bp + penalty
                );
                out.contamination_added_bp = penalty;
                out.soil_contaminated      = true;
            }
        }
        return out;
    }

    // Mechanical splice & UHAI optical frame validation (Layer 1b -> Layer 2 col-meshd via UHAI ONLY; 0 sockets)
    [[nodiscard]] static inline DarkFiberSpliceTelemetry SpliceDarkFiberAndEmitUhai(
        WaterAndFiberReclamationState& state,
        uint32_t                       measured_otdr_loss_mb,
        uint32_t                       optical_rtt_us
    ) noexcept {
        const uint32_t one_way_us = std::max<uint32_t>(1u, optical_rtt_us / 2u);
        const bool     otdr_ok    = (measured_otdr_loss_mb <= kMaxOtdrInsertionLossMb);
        const bool     sub_ms     = (one_way_us <= kMaxOpticalTelemetryUs);

        state.otdr_insertion_loss_mb  = measured_otdr_loss_mb;
        state.last_optical_latency_us = one_way_us;
        state.otdr_compliant          = otdr_ok ? 1u : 0u;
        state.dark_fiber_spliced      = (otdr_ok && sub_ms) ? 1u : 0u;
        if (state.dark_fiber_spliced != 0u) {
            ++state.optical_telemetry_packets;
        }

        DarkFiberSpliceTelemetry tel{};
        tel.latency_us           = one_way_us;
        tel.otdr_loss_mb         = measured_otdr_loss_mb;
        tel.uhai_quality_flag    = 0x01u; // QUALITY_SIMULATED
        tel.otdr_compliant       = otdr_ok;
        tel.sub_millisecond      = sub_ms;
        tel.routed_via_uhai_only = true;
        return tel;
    }
};

// -----------------------------------------------------------------------------
// STORY-3.4: Asphalt Jackhammering & Urbanite Concrete Quarrying
// -----------------------------------------------------------------------------
inline constexpr uint16_t kCatalogMaterialAsphaltLegacy  = 8u;
inline constexpr uint16_t kCatalogMaterialConcreteLegacy = 9u;
inline constexpr uint32_t kUrbaniteBlockMassG            = 25'000u; // Exact 25 kg per Urbanite chunk
inline constexpr uint32_t kScrapRebarSteelMassG          = 3'000u;  // Exact 3 kg scrap rebar steel per concrete block

enum class UrbaniteStructureKind : uint8_t {
    FOUNDATION_FOOTING = 0,
    ROCKET_STOVE_MASS  = 1,
    RETAINING_WALL     = 2
};

struct alignas(8) UrbaniteQuarryingState {
    uint64_t total_source_mass_quarried_g{0ULL};
    uint64_t total_urbanite_yielded_g{0ULL};
    uint64_t total_rebar_yielded_g{0ULL};
    uint32_t urbanite_blocks_quarried{0u};
    uint32_t rebar_units_quarried{0u};
    uint32_t urbanite_blocks_placed{0u};
    uint32_t unmasked_silica_exposures{0u};
    uint32_t total_fatigue_applied_bp{0u};
    uint32_t pad_{0u};
};
static_assert(sizeof(UrbaniteQuarryingState) == 48u, "UrbaniteQuarryingState must be 48 bytes.");
static_assert(alignof(UrbaniteQuarryingState) == 8u, "UrbaniteQuarryingState must be 8-byte aligned.");

struct alignas(8) UrbaniteQuarryResult {
    uint32_t urbanite_qty{0u};
    uint32_t rebar_qty{0u};
    uint32_t source_mass_g{0u};
    uint32_t urbanite_mass_g{0u};
    uint32_t rebar_mass_g{0u};
    uint32_t fatigue_delta_bp{0u};
    uint16_t source_material_id{0u};
    bool     quarried{false};
    bool     unmasked_silica_triggered{false};
    bool     mass_conserved{false};
    uint8_t  pad_[3]{0u, 0u, 0u};
};
static_assert(sizeof(UrbaniteQuarryResult) == 32u, "UrbaniteQuarryResult must be 32 bytes.");
static_assert(alignof(UrbaniteQuarryResult) == 8u, "UrbaniteQuarryResult must be 8-byte aligned.");

class UrbaniteQuarryingSystem {
public:
    [[nodiscard]] static constexpr bool IsAsphaltMaterial(uint16_t material_id) noexcept {
        return material_id == oasis::engine::MAT_ASPHALT_ROAD ||
               material_id == oasis::engine::MAT_ROAD_CENTERLINE ||
               material_id == kCatalogMaterialAsphaltLegacy;
    }

    [[nodiscard]] static constexpr bool IsConcreteMaterial(uint16_t material_id) noexcept {
        return material_id == oasis::engine::MAT_CONCRETE_PAVEMENT ||
               material_id == oasis::engine::STRATA_CONCRETE_FOOTING_SLAB ||
               material_id == kCatalogMaterialConcreteLegacy;
    }

    [[nodiscard]] static constexpr bool IsQuarriableAsphaltOrConcrete(uint16_t material_id) noexcept {
        return IsAsphaltMaterial(material_id) || IsConcreteMaterial(material_id);
    }

    [[nodiscard]] static constexpr uint16_t MaterialForUrbaniteStructure(UrbaniteStructureKind kind) noexcept {
        switch (kind) {
            case UrbaniteStructureKind::FOUNDATION_FOOTING: return oasis::engine::STRATA_CONCRETE_FOOTING_SLAB;
            case UrbaniteStructureKind::ROCKET_STOVE_MASS:
            case UrbaniteStructureKind::RETAINING_WALL:     return oasis::engine::MAT_URBANITE_MASONRY;
        }
        return oasis::engine::MAT_URBANITE_MASONRY;
    }

    [[nodiscard]] static inline UrbaniteQuarryResult QuarryBlock(
        UrbaniteQuarryingState&   state,
        oasis::engine::WorldGrid& grid,
        int32_t                   x,
        int32_t                   y,
        int32_t                   z,
        bool                      wearing_dust_mask
    ) noexcept {
        UrbaniteQuarryResult res{};
        if (!grid.InBounds(x, y, z)) {
            return res;
        }
        const uint16_t mat = grid.GetVoxel(x, y, z);
        if (!IsQuarriableAsphaltOrConcrete(mat)) {
            return res;
        }
        (void)grid.SetVoxel(x, y, z, oasis::engine::MAT_VOXEL_AIR);

        const uint32_t rebar_qty    = IsConcreteMaterial(mat) ? 1u : 0u;
        const uint32_t rebar_g      = rebar_qty * kScrapRebarSteelMassG;
        const uint32_t urbanite_g   = kUrbaniteBlockMassG;
        const uint32_t source_g     = urbanite_g + rebar_g;
        const uint32_t fatigue_bp   = wearing_dust_mask ? 150u : 450u;

        state.total_source_mass_quarried_g += static_cast<uint64_t>(source_g);
        state.total_urbanite_yielded_g     += static_cast<uint64_t>(urbanite_g);
        state.total_rebar_yielded_g        += static_cast<uint64_t>(rebar_g);
        state.urbanite_blocks_quarried     += 1u;
        state.rebar_units_quarried         += rebar_qty;
        state.total_fatigue_applied_bp     += fatigue_bp;
        if (!wearing_dust_mask) {
            ++state.unmasked_silica_exposures;
        }

        res.urbanite_qty              = 1u;
        res.rebar_qty                 = rebar_qty;
        res.source_mass_g             = source_g;
        res.urbanite_mass_g           = urbanite_g;
        res.rebar_mass_g              = rebar_g;
        res.fatigue_delta_bp          = fatigue_bp;
        res.source_material_id        = mat;
        res.quarried                  = true;
        res.unmasked_silica_triggered = !wearing_dust_mask;
        res.mass_conserved            = (res.source_mass_g == (res.urbanite_mass_g + res.rebar_mass_g));
        return res;
    }

    [[nodiscard]] static inline bool PlaceUrbaniteStructure(
        UrbaniteQuarryingState&   state,
        oasis::engine::WorldGrid& grid,
        int32_t                   x,
        int32_t                   y,
        int32_t                   z,
        UrbaniteStructureKind     kind
    ) noexcept {
        if (!grid.InBounds(x, y, z)) {
            return false;
        }
        const uint16_t placed_mat = MaterialForUrbaniteStructure(kind);
        if (!grid.SetVoxel(x, y, z, placed_mat)) {
            return false;
        }
        ++state.urbanite_blocks_placed;
        return true;
    }
};

} // namespace oasis::core::reclamation
