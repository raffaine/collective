#pragma once

#include <algorithm>
#include <cstdint>
#include <memory>
#include <string>
#include <string_view>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <flecs.h>
#include "../../core/electrical_sor_solver.hpp"
#include "../../core/macro_infrastructure_reclamation.hpp"
#include "../../core/spatial_federation_and_bounding.hpp"
#include "../../core/stochastic_boundary.hpp"
#include "../domains/soil_physics.hpp"
#include "../domains/thermal_vessel.hpp"
#include "../l2_bridge/virtual_pin_bus.hpp"
#include "../render/webgpu_renderer.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "engine/app/oasis_app_types.hpp"
#include "engine/domains/electrical_circuit_solver.hpp"
#include "engine/domains/hydronic_thermal_network.hpp"
#include "engine/l2_sim/sim_l2_fabric.hpp"
#include "engine/sitl/sitl_observation_subsystem.hpp"
#include "engine/world/legacy_stochastic_fog.hpp"
#include "engine/world/world_streaming_subsystem.hpp"

namespace oasis::engine::app {

class alignas(8) PhysicalPlantSubsystem {
public:
    static constexpr uint32_t kRackIdlePowerMw        = 120'000u;
    static constexpr uint32_t kRackActiveCiPowerMw    = 850'000u;
    static constexpr uint32_t kRackThrottledCiPowerMw = 425'000u;
    static constexpr uint32_t kShowerBaselineTempMk   = 293'150u;
    static constexpr uint32_t kShowerMaxTempMk        = 328'150u;
    static constexpr uint32_t kOfficeBaselineTempMk   = 293'150u;
    static constexpr uint32_t kOfficeThrottleTempMk   = 305'150u;
    static constexpr uint32_t kOfficeMaxTempMk        = 330'000u;
    static constexpr int64_t  kShowerCapUjPerMk       = 125'000'000LL;
    static constexpr int64_t  kOfficeCapUjPerMk       = 2'500'000LL;
    static constexpr int64_t  kThermalLossMwPerMk     = 10LL;
    static constexpr uint64_t kRackWearUjPerBp        = 500'000'000ULL;

    void Construct() {
        electrical_solver_ = std::make_unique<oasis::core::electrical::ElectricalSorSolver>();
    }

    void Initialize() {
        if (!electrical_solver_) {
            electrical_solver_ = std::make_unique<oasis::core::electrical::ElectricalSorSolver>();
        }
        electrical_solver_->Reset(0u);
        boundary_stock_override_active_ = false;
        boundary_interface_             = oasis::boundary::BoundaryInterfaceComponent{};
        transformer_bridge_.Reset();
        water_fiber_state_              = oasis::core::reclamation::WaterAndFiberReclamationState{};
        urbanite_quarry_state_          = oasis::core::reclamation::UrbaniteQuarryingState{};
        last_distance_bounding_         = oasis::core::federation::DistanceBoundingResult{};
        federation_consolidation_       = oasis::core::federation::FederationConsolidationResult{};
        thermal_compute_plant_          = ThermalComputePlantState{};
        thermal_shower_energy_rem_uj_   = 0LL;
        thermal_office_energy_rem_uj_   = 0LL;
        thermal_wear_rem_uj_            = 0ULL;
        sim_l2_time_ms_                 = 0ULL;
        sim_l2_step_tick_               = 0ULL;
        fog_accum_ms_                   = 0u;

        sim_l2_fabric_.Reset();
        (void)sim_l2_fabric_.RegisterSensor(
            0x1001ULL,
            0x02ULL,
            oasis::uhai::SimL2ChannelKind::THERMAL_PROBE_MK,
            static_cast<int64_t>(thermal_compute_plant_.shower_preheat_temp_mk)
        );
        (void)sim_l2_fabric_.RegisterSensor(
            0x1002ULL,
            0x01ULL,
            oasis::uhai::SimL2ChannelKind::POWER_CT_CLAMP_MW,
            static_cast<int64_t>(thermal_compute_plant_.rack_power_mw)
        );
        (void)sim_l2_fabric_.RegisterActuator(
            0x2001ULL,
            oasis::uhai::SimL2ChannelKind::HEATER_SSR_MW,
            static_cast<int64_t>(kRackIdlePowerMw),
            true
        );
        hydronic_network_.Reset();
        (void)hydronic_network_.RegisterSource(
            0x7001ULL,
            domains::ThermalSourceKind::COMPUTE_RACK,
            kRackActiveCiPowerMw,
            kRackThrottledCiPowerMw,
            thermal_compute_plant_.hydronic_recovery_bp,
            460u,
            340u,
            false
        );
        (void)hydronic_network_.RegisterSink(
            0x7002ULL,
            domains::ThermalSinkKind::THERMAL_BUFFER_TANK,
            domains::kStage1BufferHeatCapJPerK,
            thermal_compute_plant_.shower_preheat_temp_mk,
            domains::kTmvMaxOutletTempMk,
            domains::kDefaultBufferMaxSafeTempMk
        );
        (void)hydronic_network_.ConnectPipe(
            0x7003ULL, 0x7001ULL, 0x7002ULL, 12, 2, 6, 14, 2, 4, true, 9'400u, 120u
        );
        (void)hydronic_network_.RegisterStorageBay(0x7004ULL, 0ULL, 512u, 1u);

        electrical_circuit_solver_.Reset();
        (void)electrical_circuit_solver_.AddPanel(
            0x8100ULL,
            domains::kDefaultResidentialMaxBusMw,
            domains::kDefaultBusVoltageMv,
            0x01ULL
        );
        (void)electrical_circuit_solver_.AddSubCircuit(
            0x8101ULL,
            0x8100ULL,
            4'800'000LL,
            domains::CircuitPriorityClass::ESSENTIAL_MEDICAL_COLD_CHAIN,
            oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT,
            0ULL,
            0ULL
        );
        (void)electrical_circuit_solver_.AddSubCircuit(
            0x8102ULL,
            0x8100ULL,
            4'800'000LL,
            domains::CircuitPriorityClass::SHEDDABLE_APPLIANCE,
            oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM,
            0ULL,
            0ULL
        );
        (void)electrical_circuit_solver_.AddLoad(
            0x8201ULL, 0x8101ULL, 180'000LL, 420'000LL, 0u, true, true, true
        );
        (void)electrical_circuit_solver_.AddLoad(
            0x8202ULL, 0x8102ULL, thermal_compute_plant_.rack_power_mw, 0LL, 0u, false, false, true
        );

        current_day_hour_ = 12u;
        fog_engine_.Initialize();
    }

    void ReserveBuffers(size_t reserve_count) {
        pin_bus_.ReserveCapacity(reserve_count);
    }

    void ResetOnWorldRebuild(BiomeProfileKind kind) noexcept {
        pin_bus_ = VirtualPinBus{};
        boundary_interface_.regime =
            static_cast<oasis::boundary::LegacyRegime>(GetBiomeProfileSpec(kind).default_regime_code);
    }

    [[nodiscard]] oasis::core::electrical::SorSolveResult EvaluateHomesteadMicrogrid(double solar_bus_v = 48.0) noexcept {
        if (!electrical_solver_) {
            return oasis::core::electrical::SorSolveResult{};
        }
        electrical_solver_->Reset(6u);
        (void)electrical_solver_->AddNortonSource(0u, solar_bus_v, 200.0);
        (void)electrical_solver_->AddConductanceEdge(0u, 1u, 200.0);
        (void)electrical_solver_->AddConductanceEdge(0u, 2u, 200.0);
        (void)electrical_solver_->AddConductanceEdge(0u, 3u, 0.125);
        (void)electrical_solver_->AddConductanceEdge(0u, 4u, 0.125);
        (void)electrical_solver_->AddConductanceEdge(1u, 5u, 200.0);
        const double rack_draw_a = static_cast<double>(thermal_compute_plant_.rack_power_mw) / (solar_bus_v * 1000.0);
        (void)electrical_solver_->AddShuntToGround(1u, std::max(0.05, rack_draw_a / solar_bus_v));
        (void)electrical_solver_->AddShuntToGround(2u, 0.5);
        (void)electrical_solver_->AddShuntToGround(3u, 0.125);
        (void)electrical_solver_->AddShuntToGround(4u, 0.125);
        (void)electrical_solver_->AddShuntToGround(5u, 0.25);
        last_electrical_solve_ = electrical_solver_->Solve();
        return last_electrical_solve_;
    }

    [[nodiscard]] oasis::boundary::ParcelBoundaryStocks GatherLiveParcelBoundaryStocks(
        const WorldGrid& world_grid,
        bool             has_hens
    ) const noexcept {
        oasis::boundary::ParcelBoundaryStocks stocks{};
        if (boundary_stock_override_active_) {
            stocks = boundary_stock_overrides_;
        }

        uint32_t lot_tiles     = 0u;
        uint32_t depaved_tiles = 0u;
        uint32_t solar_voxels  = 0u;
        uint32_t rain_voxels   = 0u;

        for (int32_t z = world_grid.MinZ(); z <= world_grid.MaxZ(); ++z) {
            for (int32_t x = world_grid.MinX(); x <= world_grid.MaxX(); ++x) {
                const uint16_t surf = world_grid.GetVoxel(x, 0, z);
                const uint16_t v1   = world_grid.GetVoxel(x, 1, z);
                if (x >= 4) {
                    ++lot_tiles;
                    if (surf == MAT_SURFACE_LAWN_OR_FLOOR ||
                        surf == STRATA_TOPSOIL_LOAM ||
                        surf == MAT_TILLED_GARDEN_SOIL ||
                        surf == MAT_COVER_CROP_CLOVER_RYE) {
                        ++depaved_tiles;
                    }
                }
                if (v1 == 11u || surf == 11u) {
                    ++solar_voxels;
                }
                if (v1 == 12u || surf == 12u) {
                    ++rain_voxels;
                }
            }
        }

        if (!boundary_stock_override_active_) {
            stocks.regime                 = boundary_interface_.regime;
            stocks.total_lot_area_sqm     = static_cast<double>(std::max<uint32_t>(1u, lot_tiles));
            stocks.depaved_area_sqm       = static_cast<double>(depaved_tiles);
            stocks.solar_stored_kwh       = static_cast<double>(solar_voxels) * 5.0;
            stocks.energy_consumed_kwh    = static_cast<double>(thermal_compute_plant_.total_electrical_draw_uj) / 3.6e12;
            stocks.energy_legacy_kwh      = 0.0;
            stocks.rain_stored_liters     = static_cast<double>(rain_voxels) * 250.0;
            stocks.water_consumed_liters  = 0.0;
            stocks.social_trust_hours_sum =
                (static_cast<double>(peer_mutual_aid_bp_for_test_) * 0.25) +
                (has_hens ? 120.0 : 0.0);
            stocks.peer_mesh_raw_sum      = (static_cast<double>(peer_mutual_aid_bp_for_test_) / 200.0);
            stocks.peer_mesh_max_capacity = 5.0;
        }
        return stocks;
    }

    void SetParcelBoundaryStockOverridesForTest(const oasis::boundary::ParcelBoundaryStocks& stocks) noexcept {
        boundary_stock_overrides_       = stocks;
        boundary_stock_override_active_ = true;
        boundary_interface_.regime      = stocks.regime;
    }

    void ClearParcelBoundaryStockOverridesForTest() noexcept {
        boundary_stock_overrides_       = oasis::boundary::ParcelBoundaryStocks{};
        boundary_stock_override_active_ = false;
    }

    [[nodiscard]] oasis::boundary::BoundaryAttenuationSnapshot EvaluateLiveBoundaryAttenuation(
        const WorldGrid& world_grid,
        bool             has_hens
    ) noexcept {
        const oasis::boundary::ParcelBoundaryStocks stocks = GatherLiveParcelBoundaryStocks(world_grid, has_hens);
        last_boundary_attenuation_                          = oasis::boundary::EvaluateLiveParcelAttenuation(
            stocks,
            boundary_interface_.alpha,
            boundary_interface_.beta,
            boundary_interface_.gamma,
            boundary_interface_.delta
        );
        boundary_interface_.psi    = last_boundary_attenuation_.psi;
        boundary_interface_.lambda = last_boundary_attenuation_.lambda_attenuated;
        return last_boundary_attenuation_;
    }

    [[nodiscard]] oasis::core::reclamation::BridgeConnectOutcome ConnectTransformerBridgeForTest(
        bool                  upstream_disconnect_verified,
        bool                  equipment_grounded,
        bool                  wet_environment,
        uint32_t&             steward_stress_bp,
        AgentDrivesComponent& steward_drives,
        std::string&          inner_thought
    ) noexcept {
        const auto outcome = transformer_bridge_.ConnectOrBridgeLugs(
            upstream_disconnect_verified, equipment_grounded, wet_environment
        );
        if (outcome.electrical_fault_triggered) {
            steward_stress_bp = std::min<uint32_t>(10'000u, steward_stress_bp + 2'500u);
            if (outcome.wet_ungrounded_shock) {
                steward_drives.energy_bp = (steward_drives.energy_bp > 1'800u)
                    ? (steward_drives.energy_bp - 1'800u)
                    : 0u;
                inner_thought.assign(
                    "Wet ungrounded transformer lugs sparked an electrical shock hazard — verify upstream disconnect and ground clamp first."
                );
            } else {
                inner_thought.assign(
                    "Live transformer lugs are hot without verified upstream disconnect — aborting bridge work."
                );
            }
        }
        return outcome;
    }

    void StepTransformerThermalForTest(uint32_t draw_ma, uint32_t sim_dt_s) noexcept {
        transformer_bridge_.StepThermalLoad(draw_ma, sim_dt_s);
    }

    [[nodiscard]] bool ExcavateWaterMainTrenchForTest(
        WorldGrid&              world_grid,
        render::WebGpuRenderer* renderer,
        int32_t                 x,
        int32_t                 z
    ) {
        if (!oasis::core::reclamation::WaterAndDarkFiberReclamation::ExcavateTrenchForWaterMain(
                water_fiber_state_, world_grid, x, z)) {
            return false;
        }
        if (renderer != nullptr) {
            renderer->SyncWorldChunkFromGrid(world_grid, 1u);
        }
        return true;
    }

    [[nodiscard]] bool InstallWaterSaddleValveForTest(uint32_t regulated_psi, uint32_t flow_lpm) noexcept {
        return oasis::core::reclamation::WaterAndDarkFiberReclamation::InstallPressureRegulatedSaddleValve(
            water_fiber_state_, regulated_psi, flow_lpm
        );
    }

    void InstallBiocharSwaleForTest(bool enabled = true) noexcept {
        oasis::core::reclamation::WaterAndDarkFiberReclamation::InstallBiocharReedSwale(water_fiber_state_, enabled);
    }

    [[nodiscard]] oasis::core::reclamation::WaterMainHydraulicsOutcome StepWaterMainAndStormwaterForTest(
        std::vector<flecs::entity>& map_entities,
        uint32_t                    requested_flow_lpm,
        uint32_t                    sim_dt_s,
        uint32_t                    stormwater_runoff_ml = 0u
    ) noexcept {
        const auto out = oasis::core::reclamation::WaterAndDarkFiberReclamation::StepHydraulicsAndStormwater(
            water_fiber_state_, requested_flow_lpm, sim_dt_s, stormwater_runoff_ml
        );
        if (out.soil_contaminated) {
            for (flecs::entity e : map_entities) {
                if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                    continue;
                }
                if (e.get<EntitySpatialMetaComponent>().archetype_id == "arch.raised_garden_bed") {
                    if (e.has<SoilCellRegisters>()) {
                        auto& soil = e.get_mut<SoilCellRegisters>();
                        soil.organic_carbon_bp = (soil.organic_carbon_bp > out.contamination_added_bp)
                            ? (soil.organic_carbon_bp - out.contamination_added_bp)
                            : 0u;
                        soil.ph_centi = std::min<uint32_t>(880u, soil.ph_centi + 25u);
                    }
                    if (e.has<GardenBedHealthState>()) {
                        auto& health = e.get_mut<GardenBedHealthState>();
                        health.crop_health_bp = (health.crop_health_bp > out.contamination_added_bp)
                            ? (health.crop_health_bp - out.contamination_added_bp)
                            : 0u;
                        health.true_issue = GardenIssueCode::SOIL_INSULATION_FLOW;
                    }
                }
            }
        }
        return out;
    }

    [[nodiscard]] oasis::core::reclamation::DarkFiberSpliceTelemetry SpliceDarkFiberForTest(
        uint32_t                  measured_otdr_loss_mb,
        uint32_t                  optical_rtt_us,
        SitlObservationSubsystem& sitl,
        uint64_t                  frame_count,
        uint64_t                  sim_seconds,
        uint32_t                  steward_stress_bp,
        uint8_t                   biome_id
    ) noexcept {
        const auto tel = oasis::core::reclamation::WaterAndDarkFiberReclamation::SpliceDarkFiberAndEmitUhai(
            water_fiber_state_, measured_otdr_loss_mb, optical_rtt_us
        );
        if (tel.otdr_compliant && tel.sub_millisecond) {
            const uint32_t clamped_stress = std::min<uint32_t>(steward_stress_bp, 10'000u);
            sitl.PushUhaiTelemetrySample(
                frame_count,
                10'000u - clamped_stress,
                0u,
                biome_id,
                water_fiber_state_.optical_telemetry_packets,
                static_cast<uint8_t>(tel.uhai_quality_flag),
                sim_seconds * 1'000'000'000ULL
            );
        }
        return tel;
    }

    [[nodiscard]] oasis::core::reclamation::UrbaniteQuarryResult QuarryUrbaniteVoxelForTest(
        WorldGrid&              world_grid,
        render::WebGpuRenderer* renderer,
        InventoryComponent&     steward_inventory,
        AgentDrivesComponent&   steward_drives,
        std::string&            inner_thought,
        int32_t                 x,
        int32_t                 y,
        int32_t                 z,
        bool                    wearing_dust_mask
    ) {
        const auto res = oasis::core::reclamation::UrbaniteQuarryingSystem::QuarryBlock(
            urbanite_quarry_state_, world_grid, x, y, z, wearing_dust_mask
        );
        if (res.quarried) {
            steward_inventory.AddItem("item.urbanite_block", res.urbanite_qty);
            if (res.rebar_qty > 0u) {
                steward_inventory.AddItem("item.scrap_rebar_steel", res.rebar_qty);
            }
            steward_drives.energy_bp = (steward_drives.energy_bp > res.fatigue_delta_bp)
                ? (steward_drives.energy_bp - res.fatigue_delta_bp)
                : 0u;
            inner_thought.assign(
                res.unmasked_silica_triggered
                    ? oasis::core::reclamation::kThoughtUnmaskedSilicaDust
                    : oasis::core::reclamation::kThoughtMaskedUrbaniteQuarry
            );
            if (renderer != nullptr) {
                renderer->SyncWorldChunkFromGrid(world_grid, 1u);
            }
        }
        return res;
    }

    [[nodiscard]] bool PlaceUrbaniteVoxelForTest(
        WorldGrid&                                       world_grid,
        render::WebGpuRenderer*                          renderer,
        InventoryComponent&                              steward_inventory,
        std::string&                                     inner_thought,
        int32_t                                          x,
        int32_t                                          y,
        int32_t                                          z,
        oasis::core::reclamation::UrbaniteStructureKind  kind
    ) {
        if (!steward_inventory.RemoveItem("item.urbanite_block", 1u)) {
            return false;
        }
        if (!oasis::core::reclamation::UrbaniteQuarryingSystem::PlaceUrbaniteStructure(
                urbanite_quarry_state_, world_grid, x, y, z, kind)) {
            steward_inventory.AddItem("item.urbanite_block", 1u);
            return false;
        }
        inner_thought.assign(oasis::core::reclamation::kThoughtUrbanitePlaced);
        if (renderer != nullptr) {
            renderer->SyncWorldChunkFromGrid(world_grid, 1u);
        }
        return true;
    }

    [[nodiscard]] oasis::core::federation::DistanceBoundingResult VerifyPeerDistanceBoundForTest(
        uint64_t rtt_ns,
        uint64_t processing_delay_ns = oasis::core::federation::kMaxHardwareDelayNs
    ) noexcept {
        last_distance_bounding_ = oasis::core::federation::DistanceBoundingVerifier::VerifySpeedOfLightBound(
            rtt_ns, processing_delay_ns
        );
        return last_distance_bounding_;
    }

    [[nodiscard]] oasis::core::federation::FederationConsolidationResult RatifyMutualAidFederationForTest(
        WorldGrid&              world_grid,
        render::WebGpuRenderer* renderer,
        bool                    has_hens,
        double                  parcel_area_sqm,
        uint32_t                federated_citizens,
        int32_t                 border_x = 25,
        int32_t                 z_min    = 2,
        int32_t                 z_max    = 14
    ) {
        federation_consolidation_ = oasis::core::federation::IsoperimetricFederationSolver::ConsolidateAdjacentParcels(
            world_grid, parcel_area_sqm, federated_citizens, border_x, z_min, z_max
        );
        peer_mutual_aid_bp_for_test_ = std::max<uint64_t>(
            peer_mutual_aid_bp_for_test_,
            static_cast<uint64_t>(federated_citizens) * 100ULL
        );
        if (!boundary_stock_override_active_) {
            (void)EvaluateLiveBoundaryAttenuation(world_grid, has_hens);
        }
        if (renderer != nullptr) {
            renderer->SyncWorldChunkFromGrid(world_grid, 1u);
        }
        return federation_consolidation_;
    }

    void RefreshThermalComputePlantPowerState() noexcept {
        thermal_compute_plant_.thermal_throttled =
            thermal_compute_plant_.active_ci_batch_running &&
            (thermal_compute_plant_.office_ambient_temp_mk > kOfficeThrottleTempMk);
        if (!thermal_compute_plant_.active_ci_batch_running) {
            thermal_compute_plant_.rack_power_mw = kRackIdlePowerMw;
        } else if (thermal_compute_plant_.thermal_throttled) {
            thermal_compute_plant_.rack_power_mw = kRackThrottledCiPowerMw;
        } else {
            thermal_compute_plant_.rack_power_mw = kRackActiveCiPowerMw;
        }
    }

    void RefreshScenarioZeroRackPowerState() noexcept {
        RefreshThermalComputePlantPowerState();
    }

    void StepThermalComputePlantLoop(uint32_t sim_dt_ms) noexcept {
        if (sim_dt_ms == 0u) {
            RefreshThermalComputePlantPowerState();
            return;
        }

        uint32_t rem_ms = sim_dt_ms;
        uint64_t tick_hydronic_uj = 0ULL;
        uint64_t tick_draw_uj     = 0ULL;
        while (rem_ms > 0u) {
            const uint32_t step_ms = std::min(rem_ms, 1'000u);
            rem_ms -= step_ms;

            RefreshThermalComputePlantPowerState();

            const uint64_t step_draw_uj =
                static_cast<uint64_t>(thermal_compute_plant_.rack_power_mw) * static_cast<uint64_t>(step_ms);
            const uint32_t eff_recovery_bp =
                std::clamp<uint32_t>(thermal_compute_plant_.hydronic_recovery_bp, 8'000u, 10'000u);
            thermal_compute_plant_.hydronic_recovery_bp = eff_recovery_bp;

            const uint64_t step_hydronic_uj = (step_draw_uj * static_cast<uint64_t>(eff_recovery_bp)) / 10'000ULL;
            const uint64_t step_room_uj     = step_draw_uj - step_hydronic_uj;

            thermal_compute_plant_.total_electrical_draw_uj   += step_draw_uj;
            thermal_compute_plant_.hydronic_heat_recovered_uj += step_hydronic_uj;
            thermal_compute_plant_.room_heat_rejected_uj      += step_room_uj;
            tick_draw_uj                                      += step_draw_uj;
            tick_hydronic_uj                                  += step_hydronic_uj;

            const int64_t shower_excess_mk =
                static_cast<int64_t>(thermal_compute_plant_.shower_preheat_temp_mk) - static_cast<int64_t>(kShowerBaselineTempMk);
            const int64_t shower_loss_uj =
                (shower_excess_mk > 0LL) ? (shower_excess_mk * kThermalLossMwPerMk * static_cast<int64_t>(step_ms)) : 0LL;
            thermal_shower_energy_rem_uj_ += static_cast<int64_t>(step_hydronic_uj) - shower_loss_uj;
            const int64_t d_shower_mk = thermal_shower_energy_rem_uj_ / kShowerCapUjPerMk;
            if (d_shower_mk != 0LL) {
                thermal_shower_energy_rem_uj_ -= d_shower_mk * kShowerCapUjPerMk;
                const int64_t next_shower_mk = std::clamp<int64_t>(
                    static_cast<int64_t>(thermal_compute_plant_.shower_preheat_temp_mk) + d_shower_mk,
                    static_cast<int64_t>(kShowerBaselineTempMk),
                    static_cast<int64_t>(kShowerMaxTempMk)
                );
                thermal_compute_plant_.shower_preheat_temp_mk = static_cast<uint32_t>(next_shower_mk);
                if (next_shower_mk == static_cast<int64_t>(kShowerMaxTempMk) && thermal_shower_energy_rem_uj_ > 0LL) {
                    thermal_shower_energy_rem_uj_ = 0LL;
                }
            }

            const int64_t office_excess_mk =
                static_cast<int64_t>(thermal_compute_plant_.office_ambient_temp_mk) - static_cast<int64_t>(kOfficeBaselineTempMk);
            const int64_t office_loss_uj =
                (office_excess_mk > 0LL) ? (office_excess_mk * kThermalLossMwPerMk * static_cast<int64_t>(step_ms)) : 0LL;
            thermal_office_energy_rem_uj_ += static_cast<int64_t>(step_room_uj) - office_loss_uj;
            const int64_t d_office_mk = thermal_office_energy_rem_uj_ / kOfficeCapUjPerMk;
            if (d_office_mk != 0LL) {
                thermal_office_energy_rem_uj_ -= d_office_mk * kOfficeCapUjPerMk;
                const int64_t next_office_mk = std::clamp<int64_t>(
                    static_cast<int64_t>(thermal_compute_plant_.office_ambient_temp_mk) + d_office_mk,
                    static_cast<int64_t>(kOfficeBaselineTempMk),
                    static_cast<int64_t>(kOfficeMaxTempMk)
                );
                thermal_compute_plant_.office_ambient_temp_mk = static_cast<uint32_t>(next_office_mk);
            }

            thermal_wear_rem_uj_ += step_draw_uj;
            const uint64_t d_wear_bp = thermal_wear_rem_uj_ / kRackWearUjPerBp;
            if (d_wear_bp > 0ULL) {
                thermal_wear_rem_uj_ %= kRackWearUjPerBp;
                const uint64_t next_wear = static_cast<uint64_t>(thermal_compute_plant_.wear_accum_bp) + d_wear_bp;
                thermal_compute_plant_.wear_accum_bp = static_cast<uint32_t>(std::min<uint64_t>(next_wear, 10'000ULL));
            }

            RefreshThermalComputePlantPowerState();
        }

        hydronic_network_.SetBatchRequested(0x7001ULL, thermal_compute_plant_.active_ci_batch_running);
        hydronic_network_.Step(sim_dt_ms, current_day_hour_);
        hydronic_network_.SyncToSimL2(sim_l2_fabric_, sim_l2_step_tick_, sim_l2_time_ms_);

        (void)electrical_circuit_solver_.SetLoadRunning(0x8202ULL, true, 0u);
        const uint32_t grid_shock_bp = fog_engine_.DomainState(world::LegacyFogDomain::ENERGY_GRID).des_shock_delta_bp;
        electrical_circuit_solver_.Step(sim_dt_ms, sim_l2_time_ms_, 0x7A0C12C017ULL, grid_shock_bp);
        electrical_circuit_solver_.SyncToSimL2(sim_l2_fabric_, sim_l2_time_ms_);

        // Mirror current physical readings into Simulated L2 fabric and step Legacy Stochastic Fog
        (void)sim_l2_fabric_.UpdateSensorReading(
            0x1001ULL,
            static_cast<int64_t>(thermal_compute_plant_.shower_preheat_temp_mk),
            static_cast<int64_t>(tick_hydronic_uj)
        );
        (void)sim_l2_fabric_.UpdateSensorReading(
            0x1002ULL,
            static_cast<int64_t>(thermal_compute_plant_.rack_power_mw),
            static_cast<int64_t>(tick_draw_uj)
        );
        sim_l2_time_ms_ += static_cast<uint64_t>(sim_dt_ms);
        ++sim_l2_step_tick_;
        sim_l2_fabric_.Step(sim_l2_step_tick_, sim_l2_time_ms_, sim_dt_ms);

        fog_accum_ms_ += sim_dt_ms;
        if (fog_accum_ms_ >= 1'000u) {
            const uint32_t fog_dt_s = fog_accum_ms_ / 1'000u;
            fog_accum_ms_ %= 1'000u;
            fog_engine_.Step(fog_dt_s);
        }
    }

    void StepScenarioZeroRackThermalLoop(uint32_t sim_dt_ms) noexcept {
        StepThermalComputePlantLoop(sim_dt_ms);
    }

    void RefreshVirtualPinBusEndpoints(std::vector<flecs::entity>& map_entities) {
        for (flecs::entity e : map_entities) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() || !e.has<SensorAttachmentComponent>()) {
                continue;
            }
            const auto& meta   = e.get<EntitySpatialMetaComponent>();
            const auto* sensor = &e.get<SensorAttachmentComponent>();
            if (e.has<SoilCellRegisters>()) {
                uint8_t c_code = kCultivarCodeUnset;
                if (meta.archetype_id == "arch.raised_garden_bed") {
                    c_code = active_cultivar_code_;
                    if (e.has<PropertyBagComponent>()) {
                        const int64_t stored = e.get<PropertyBagComponent>().Get(
                            "cultivar_code",
                            static_cast<int64_t>(active_cultivar_code_)
                        );
                        if (stored >= 0 && stored <= 3) {
                            c_code = static_cast<uint8_t>(stored);
                        }
                    }
                }
                pin_bus_.BindSoilEntity(
                    meta.entity_uid,
                    sensor,
                    &e.get_mut<SoilCellRegisters>(),
                    kDefaultIrrigationFlowMlPerSec,
                    c_code
                );
            }
            if (e.has<ThermalVesselRegisters>()) {
                pin_bus_.BindThermalEntity(meta.entity_uid, sensor, &e.get_mut<ThermalVesselRegisters>());
            }
        }
    }

    void StepGardenBedsAndPinBus(
        WorldStreamingSubsystem& world,
        uint32_t                 ambient_mk,
        uint32_t                 whole_sim_s,
        AgronomySkillTier        agronomy_skill_tier,
        bool                     has_hens,
        std::string&             inner_thought
    ) {
        auto& map_entities = world.MutableEntities();
        RefreshVirtualPinBusEndpoints(map_entities);
        pin_bus_.StepBoundDomains(ambient_mk, whole_sim_s);

        for (flecs::entity e : map_entities) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() ||
                !e.has<SoilCellRegisters>() || !e.has<PropertyBagComponent>()) {
                continue;
            }
            const auto& meta = e.get<EntitySpatialMetaComponent>();
            if (meta.archetype_id != "arch.raised_garden_bed") {
                continue;
            }
            auto& soil  = e.get_mut<SoilCellRegisters>();
            auto& props = e.get_mut<PropertyBagComponent>();
            const uint8_t c_code = static_cast<uint8_t>(
                std::clamp<int64_t>(props.Get("cultivar_code", static_cast<int64_t>(active_cultivar_code_)), 0, 3)
            );
            const CultivarPhysicsSpec spec = ResolveCultivarByCode(c_code);
            if (e.has<SoilBiologyRegisters>()) {
                StepSoilBiology(soil, e.get_mut<SoilBiologyRegisters>(), ambient_mk, whole_sim_s);
            }
            if (e.has<GardenBedHealthState>()) {
                auto& health = e.get_mut<GardenBedHealthState>();
                const bool has_l2 = e.has<SensorAttachmentComponent>() &&
                                    e.get<SensorAttachmentComponent>().has_l2_sensor;
                health.skill_tier = has_l2 ? AgronomySkillTier::L2_AUTOMATED : agronomy_skill_tier;
                const uint32_t poly_crops = (built_bed_count_ > 1u || has_hens) ? 2u : 1u;
                StepGardenBedHealthAndStressors(
                    soil,
                    health,
                    spec,
                    whole_sim_s,
                    poly_crops,
                    has_hens
                );
            }
            if (soil.crop_planted != 0u && props.Get("bed_stage", 0) == 3) {
                if (soil.crop_growth_bp >= spec.harvest_mature_bp) {
                    props.Set("bed_stage", 4, "stage");
                    inner_thought.assign("The ");
                    inner_thought.append(CultivarDisplayNameFromCode(c_code));
                    inner_thought.append(" vines on the backyard trellis have reached full pod maturity — ready to harvest!");
                }
            }
        }
    }

    void SetKitchenHearthStage(std::vector<flecs::entity>& map_entities, int64_t stage) {
        for (flecs::entity e : map_entities) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() || !e.has<PropertyBagComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (m.archetype_id == "arch.induction_hearth_stove" ||
                m.archetype_id == "arch.kitchen_prep_sink_cabinet") {
                e.get_mut<PropertyBagComponent>().Set("hearth_stage", stage, "stage");
            }
        }
    }

    void SyncAllGardenBedTilesFrom(
        WorldStreamingSubsystem& world,
        render::WebGpuRenderer*  renderer,
        flecs::entity            primary_bed,
        uint16_t                 voxel_mat_override = 0u
    ) {
        if (!primary_bed.is_alive()) {
            return;
        }
        const bool has_soil   = primary_bed.has<SoilCellRegisters>();
        const bool has_bio    = primary_bed.has<SoilBiologyRegisters>();
        const bool has_health = primary_bed.has<GardenBedHealthState>();
        const bool has_props  = primary_bed.has<PropertyBagComponent>();
        bool       sync_chunk = false;

        for (flecs::entity e : world.MutableEntities()) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (m.archetype_id != "arch.raised_garden_bed") {
                continue;
            }
            if (e != primary_bed) {
                if (has_soil && e.has<SoilCellRegisters>()) {
                    e.get_mut<SoilCellRegisters>() = primary_bed.get<SoilCellRegisters>();
                }
                if (has_bio && e.has<SoilBiologyRegisters>()) {
                    e.get_mut<SoilBiologyRegisters>() = primary_bed.get<SoilBiologyRegisters>();
                }
                if (has_health && e.has<GardenBedHealthState>()) {
                    e.get_mut<GardenBedHealthState>() = primary_bed.get<GardenBedHealthState>();
                }
                if (has_props && e.has<PropertyBagComponent>()) {
                    const auto& src_p = primary_bed.get<PropertyBagComponent>();
                    auto&       dst_p = e.get_mut<PropertyBagComponent>();
                    dst_p.Set("bed_stage", src_p.Get("bed_stage", 0), "stage");
                    dst_p.Set("cultivar_code", src_p.Get("cultivar_code", static_cast<int64_t>(active_cultivar_code_)), "code");
                }
            }
            if (voxel_mat_override != 0u) {
                (void)world.MutableGrid().SetVoxel(m.x, m.y, m.z, voxel_mat_override);
                sync_chunk = true;
            }
        }
        if (sync_chunk && renderer != nullptr) {
            renderer->SyncWorldChunkFromGrid(world.Grid(), 1u);
        }
    }

    void ApplyActiveCultivarSelection(std::vector<flecs::entity>& map_entities, std::string_view cultivar_id) {
        const uint8_t next_code = ResolveCultivarCodeFromId(cultivar_id);
        active_cultivar_code_   = next_code;
        for (flecs::entity e : map_entities) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() || !e.has<PropertyBagComponent>()) {
                continue;
            }
            if (e.get<EntitySpatialMetaComponent>().archetype_id != "arch.raised_garden_bed") {
                continue;
            }
            const bool already_sown = e.has<SoilCellRegisters>() && (e.get<SoilCellRegisters>().crop_planted != 0u);
            if (!already_sown) {
                e.get_mut<PropertyBagComponent>().Set("cultivar_code", static_cast<int64_t>(next_code), "code");
            }
        }
        RefreshVirtualPinBusEndpoints(map_entities);
    }

    [[nodiscard]] const oasis::core::electrical::ElectricalSorSolver& ElectricalSolver() const noexcept {
        return *electrical_solver_;
    }
    [[nodiscard]] oasis::core::electrical::ElectricalSorSolver& MutableElectricalSolver() noexcept {
        return *electrical_solver_;
    }
    [[nodiscard]] const oasis::core::electrical::SorSolveResult& LastElectricalSolveResult() const noexcept {
        return last_electrical_solve_;
    }
    [[nodiscard]] const oasis::boundary::BoundaryAttenuationSnapshot& LastBoundaryAttenuation() const noexcept {
        return last_boundary_attenuation_;
    }
    [[nodiscard]] const oasis::boundary::BoundaryInterfaceComponent& BoundaryInterface() const noexcept {
        return boundary_interface_;
    }
    [[nodiscard]] const oasis::core::reclamation::TransformerReclamationState& TransformerState() const noexcept {
        return transformer_bridge_.State();
    }
    [[nodiscard]] const oasis::core::reclamation::WaterAndFiberReclamationState& WaterAndFiberState() const noexcept {
        return water_fiber_state_;
    }
    [[nodiscard]] const oasis::core::reclamation::UrbaniteQuarryingState& UrbaniteQuarryState() const noexcept {
        return urbanite_quarry_state_;
    }
    [[nodiscard]] const oasis::core::federation::DistanceBoundingResult& LastDistanceBoundingResult() const noexcept {
        return last_distance_bounding_;
    }
    [[nodiscard]] const oasis::core::federation::FederationConsolidationResult& FederationConsolidation() const noexcept {
        return federation_consolidation_;
    }
    [[nodiscard]] const ThermalComputePlantState& ThermalComputePlantTelemetry() const noexcept {
        return thermal_compute_plant_;
    }
    [[nodiscard]] ThermalComputePlantState& MutableThermalComputePlant() noexcept {
        return thermal_compute_plant_;
    }
    [[nodiscard]] const ScenarioZeroRackState& ScenarioZeroRackTelemetry() const noexcept {
        return thermal_compute_plant_;
    }
    [[nodiscard]] ScenarioZeroRackState& MutableScenarioZeroRack() noexcept { return thermal_compute_plant_; }
    [[nodiscard]] domains::HydronicThermalNetwork& MutableHydronicNetwork() noexcept { return hydronic_network_; }
    [[nodiscard]] const domains::HydronicThermalNetwork& HydronicNetwork() const noexcept { return hydronic_network_; }
    [[nodiscard]] domains::ElectricalCircuitSolver& MutableCircuitSolver() noexcept { return electrical_circuit_solver_; }
    [[nodiscard]] const domains::ElectricalCircuitSolver& CircuitSolver() const noexcept { return electrical_circuit_solver_; }
    [[nodiscard]] bool AnyElectricalBreakerTripped() const noexcept { return electrical_circuit_solver_.AnyBreakerTripped(); }
    void SetDayHourHint(uint8_t hour) noexcept { current_day_hour_ = hour; }
    [[nodiscard]] l2_sim::SimL2Fabric& MutableSimL2() noexcept { return sim_l2_fabric_; }
    [[nodiscard]] const l2_sim::SimL2Fabric& SimL2() const noexcept { return sim_l2_fabric_; }
    [[nodiscard]] world::LegacyStochasticFogEngine& MutableLegacyFog() noexcept { return fog_engine_; }
    [[nodiscard]] const world::LegacyStochasticFogEngine& LegacyFog() const noexcept { return fog_engine_; }
    [[nodiscard]] VirtualPinBus& MutablePinBus() noexcept { return pin_bus_; }
    [[nodiscard]] const VirtualPinBus& PinBus() const noexcept { return pin_bus_; }

    void SetScenarioZeroCiBatchActiveForTest(bool active) noexcept {
        thermal_compute_plant_.active_ci_batch_running = active;
        RefreshThermalComputePlantPowerState();
    }
    void SetScenarioZeroOfficeTempMkForTest(uint32_t temp_mk) noexcept {
        thermal_compute_plant_.office_ambient_temp_mk = std::clamp<uint32_t>(temp_mk, kOfficeBaselineTempMk, kOfficeMaxTempMk);
        thermal_office_energy_rem_uj_                 = 0LL;
        RefreshThermalComputePlantPowerState();
    }
    void RaisePeerMutualAidBpForTest(uint32_t bp) noexcept {
        peer_mutual_aid_bp_for_test_ = std::min(bp, ai::kBpScale);
    }

    uint64_t                                                     peer_mutual_aid_bp_for_test_{0ULL};
    int64_t                                                      thermal_shower_energy_rem_uj_{0LL};
    int64_t                                                      thermal_office_energy_rem_uj_{0LL};
    uint64_t                                                     thermal_wear_rem_uj_{0ULL};
    uint64_t                                                     sim_l2_time_ms_{0ULL};
    uint64_t                                                     sim_l2_step_tick_{0ULL};
    uint32_t                                                     fog_accum_ms_{0u};
    uint32_t                                                     sim_plant_pad_{0u};
    uint32_t                                                     built_bed_count_{0u};
    uint32_t                                                     last_observed_garden_growth_bp_{0u};
    uint32_t                                                     last_observed_garden_moisture_bp_{0u};
    int32_t                                                      plot_scope_origin_x_{20};
    int32_t                                                      plot_scope_origin_z_{4};
    int32_t                                                      plot_scope_width_tiles_{1};
    int32_t                                                      plot_scope_length_tiles_{2};
    bool                                                         boundary_stock_override_active_{false};
    uint8_t                                                      active_cultivar_code_{kCultivarCodeChronoVirtualPea};
    bool                                                         plot_scope_defined_{false};
    uint8_t                                                      current_day_hour_{12u};

private:
    ThermalComputePlantState                                     thermal_compute_plant_{};
    oasis::boundary::BoundaryInterfaceComponent                  boundary_interface_{};
    oasis::boundary::ParcelBoundaryStocks                        boundary_stock_overrides_{};
    oasis::boundary::BoundaryAttenuationSnapshot                 last_boundary_attenuation_{};
    oasis::core::electrical::SorSolveResult                      last_electrical_solve_{};
    oasis::core::reclamation::TransformerReclamationBridge       transformer_bridge_{};
    oasis::core::reclamation::WaterAndFiberReclamationState      water_fiber_state_{};
    oasis::core::reclamation::UrbaniteQuarryingState             urbanite_quarry_state_{};
    oasis::core::federation::DistanceBoundingResult              last_distance_bounding_{};
    oasis::core::federation::FederationConsolidationResult       federation_consolidation_{};
    VirtualPinBus                                                pin_bus_{};
    domains::HydronicThermalNetwork                              hydronic_network_{};
    domains::ElectricalCircuitSolver                             electrical_circuit_solver_{};
    l2_sim::SimL2Fabric                                          sim_l2_fabric_{};
    world::LegacyStochasticFogEngine                             fog_engine_{};
    std::unique_ptr<oasis::core::electrical::ElectricalSorSolver> electrical_solver_{};
#if SIZE_MAX == 0xFFFFFFFFu
    [[maybe_unused]] uint32_t                                    wasm_ptr_pad_{0u};
#endif
};
static_assert((sizeof(PhysicalPlantSubsystem) % 8u) == 0u && alignof(PhysicalPlantSubsystem) == 8u);

} // namespace oasis::engine::app
