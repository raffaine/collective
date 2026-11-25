#include <algorithm>
#include <cstdint>
#include <iostream>

#include "avatar/avatar_lineage_engine.hpp"
#include "stochastic/signal_nudge_model.hpp"

int main() {
    using namespace horizons::stochastic;
    using namespace horizons::avatar;

    const MacroStochasticPrior basin_prior{
        2800u,
        50u,
        5500u,
        4500u,
        3500u,
        1200u,
        MacroGeopoliticalRegime::NEUTRAL_SUB_RADAR,
        {}
    };

    OasisWatershedAggregateDigest cascadia_oasis{};
    cascadia_oasis.watershed_cell_id           = 7042001ULL;
    cascadia_oasis.epoch_tick                  = 12000ULL;
    cascadia_oasis.net_exergy_export_kj_season = 48000000LL;
    cascadia_oasis.composite_dependency_dt_bp  = 1750u;
    cascadia_oasis.node_fitness_bp             = 8700u;
    cascadia_oasis.ecological_floor_f_eco_bp   = 4500;
    cascadia_oasis.anti_burnout_headroom_bp    = 8300u;
    cascadia_oasis.stage3_fleet_ratio_bp       = 7400u;
    cascadia_oasis.active_settlement_count     = 16u;
    cascadia_oasis.quality_flag                = QUALITY_SIMULATED;
    cascadia_oasis.natural_biome_id            = 7u;

    HorizonsPeerSignalDigest neighboring_towns{};
    neighboring_towns.bioregion_id                    = 401ULL;
    neighboring_towns.epoch_tick                      = 12000ULL;
    neighboring_towns.peer_corridor_reliability_bp    = 8500u;
    neighboring_towns.upstream_baseflow_health_bp     = 8900u;
    neighboring_towns.peer_bcc_reciprocity_bp         = 8100u;
    neighboring_towns.open_blueprint_adoption_bp      = 8300u;
    neighboring_towns.solidarity_swarm_readiness_bp   = 8700u;
    neighboring_towns.peer_cluster_count              = 11u;
    neighboring_towns.corridor_haul_savings_kj_season = 21000000LL;
    neighboring_towns.quality_flag                    = QUALITY_SIMULATED;

    const MacroStochasticPosterior basin_post =
        EvaluateDualSignalNudge(basin_prior, cascadia_oasis, neighboring_towns);

    // Embodied Watershed Avatar lifetime in Cascadia NBIOME-07
    EmbodiedAvatarProfile town_steward{};
    town_steward.avatar_id = 0x70420001ULL;
    town_steward.home_region_cell_id = cascadia_oasis.watershed_cell_id;
    town_steward.active_reputation_bp = 7200u;
    town_steward.generation_index = 1u;
    town_steward.age_years = 26u;
    town_steward.lifespan_expectancy_years = 84u;
    town_steward.vocation = AvatarVocation::WATERSHED_HYDROLOGIST;
    town_steward.scale_mode = HorizonsScaleMode::HORIZONS_TOWNS;
    town_steward.origin_natural_biome_id = 7u;
    town_steward.quality_flag = QUALITY_SIMULATED;

    uint64_t rng = 0x544F574E53323032ULL;
    uint32_t years_served = 0u;
    while (town_steward.is_alive != 0u && years_served < 90u) {
        ++years_served;
        AdvanceAvatarYear(town_steward, cascadia_oasis.anti_burnout_headroom_bp, 8600u, rng);
    }

    CommunityCultivationProfile basin_society{};
    basin_society.epoch_tick = 12000ULL + static_cast<uint64_t>(years_served) * 365ULL;
    basin_society.kappa_apprenticeship_bp = 8400u;
    basin_society.sigma_homeostasis_bp = cascadia_oasis.anti_burnout_headroom_bp;
    basin_society.tau_inclusion_migration_bp = 8200u;
    basin_society.eta_ecological_vitality_bp = 8900u;
    basin_society.pi_polycentric_health_bp = 8100u;
    basin_society.lambda_cultural_montage_bp = 7900u;
    basin_society.chi_upsilon_resilience_bp = 8600u;
    basin_society.omega_autonomy_bp = 10000u - cascadia_oasis.composite_dependency_dt_bp;
    basin_society.psi_restorative_trust_bp = 8300u;
    basin_society.predecessor_wisdom_bp = town_steward.wisdom_anchor_mentorship_bp;
    basin_society.dominant_natural_biome_id = 7u;
    basin_society.scale_mode = HorizonsScaleMode::HORIZONS_TOWNS;
    basin_society.quality_flag = QUALITY_SIMULATED;

    const SuccessionSlate slate = GenerateCommunitySuccessionSlate(town_steward, basin_society, 4u, rng);

    // Roll up bioregional digest upward for Horizons: Earth (strictly 0x01)
    HorizonsTownsBioregionDigest earth_rollup{};
    earth_rollup.bioregion_id                  = 401ULL;
    earth_rollup.epoch_tick                    = basin_society.epoch_tick;
    earth_rollup.net_exergy_export_kj_season   = cascadia_oasis.net_exergy_export_kj_season * 6LL;
    earth_rollup.composite_dependency_dt_bp    = cascadia_oasis.composite_dependency_dt_bp;
    earth_rollup.watershed_hydrology_health_bp = neighboring_towns.upstream_baseflow_health_bp;
    earth_rollup.bioregion_f_eco_bp            = cascadia_oasis.ecological_floor_f_eco_bp;
    earth_rollup.bcc_clearing_velocity_bp      = neighboring_towns.peer_bcc_reciprocity_bp;
    earth_rollup.k3_producer_redundancy_bp     = 8400u;
    earth_rollup.stage3_corridor_ratio_bp      = cascadia_oasis.stage3_fleet_ratio_bp;
    earth_rollup.anti_burnout_headroom_bp      = cascadia_oasis.anti_burnout_headroom_bp;
    earth_rollup.active_watershed_count        = 16u;
    earth_rollup.quality_flag                  = QUALITY_SIMULATED;
    earth_rollup.dominant_natural_biome_id     = 7u;

    std::cout << "=== HORIZONS: TOWNS SMOKE RUN (L1b-Towns, R3-R4, ZERO FLOATS) ===\n";
    std::cout << "[Oasis->Towns NBIOME-07] oasis_nudge_bp=" << basin_post.oasis_nudge_bp
              << " peer_nudge_bp=" << basin_post.peer_nudge_bp
              << " posterior_hazard_bp=" << basin_post.posterior_hazard_rate_bp << "\n";
    std::cout << "[Towns Avatar Gen 1]     years_served=" << years_served
              << " final_age=" << town_steward.age_years
              << " wisdom_anchor_enshrined=" << static_cast<uint32_t>(town_steward.wisdom_anchor_enshrined) << "\n";
    std::cout << "[Succession Slate]       candidates=" << slate.candidate_count
              << " cand0_rep_bp=" << slate.candidates[0].active_reputation_bp
              << " cand0_vocation=" << static_cast<uint32_t>(slate.candidates[0].vocation) << "\n";
    std::cout << "[Towns->Earth Rollup]    bioregion_id=" << earth_rollup.bioregion_id
              << " dt_bp=" << earth_rollup.composite_dependency_dt_bp
              << " quality_flag=0x0" << static_cast<uint32_t>(earth_rollup.quality_flag) << "\n";

    return 0;
}
