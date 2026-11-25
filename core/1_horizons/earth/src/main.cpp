#include <cstdint>
#include <iostream>

#include "avatar/avatar_lineage_engine.hpp"
#include "stochastic/signal_nudge_model.hpp"

int main() {
    using namespace horizons::stochastic;
    using namespace horizons::avatar;

    const MacroStochasticPrior earth_prior{
        3100u,
        60u,
        5500u,
        4500u,
        3500u,
        1400u,
        MacroGeopoliticalRegime::REGULATORY_FRICTION,
        {}
    };

    // Bioregion rollup from South American Biotic-Pump Web (Amazonia + Cerrado + Sertao + Pampas)
    HorizonsTownsBioregionDigest south_america_towns{};
    south_america_towns.bioregion_id                  = 100101ULL;
    south_america_towns.epoch_tick                    = 36500ULL;
    south_america_towns.net_exergy_export_kj_season   = 820000000LL;
    south_america_towns.composite_dependency_dt_bp    = 2200u;
    south_america_towns.watershed_hydrology_health_bp = 8600u;
    south_america_towns.bioregion_f_eco_bp            = 5100;
    south_america_towns.bcc_clearing_velocity_bp      = 8200u;
    south_america_towns.k3_producer_redundancy_bp     = 8000u;
    south_america_towns.stage3_corridor_ratio_bp      = 7100u;
    south_america_towns.anti_burnout_headroom_bp      = 7900u;
    south_america_towns.active_watershed_count        = 42u;
    south_america_towns.quality_flag                  = QUALITY_SIMULATED;
    south_america_towns.dominant_natural_biome_id     = 1u;

    HorizonsPeerSignalDigest earth_peers{};
    earth_peers.bioregion_id                    = 200202ULL;
    earth_peers.epoch_tick                      = 36500ULL;
    earth_peers.peer_corridor_reliability_bp    = 7800u;
    earth_peers.upstream_baseflow_health_bp     = 8500u;
    earth_peers.peer_bcc_reciprocity_bp         = 8000u;
    earth_peers.open_blueprint_adoption_bp      = 8400u;
    earth_peers.solidarity_swarm_readiness_bp   = 8600u;
    earth_peers.peer_cluster_count              = 14u;
    earth_peers.corridor_haul_savings_kj_season = 95000000LL;
    earth_peers.quality_flag                    = QUALITY_SIMULATED;

    const MacroStochasticPosterior earth_post =
        EvaluateTownsToEarthNudge(earth_prior, south_america_towns, earth_peers);

    // 3-Generation Continental Envoy Lineage across multi-century campaign
    EmbodiedAvatarProfile envoy{};
    envoy.avatar_id = 0xEA0001ULL;
    envoy.home_region_cell_id = south_america_towns.bioregion_id;
    envoy.active_reputation_bp = 6800u;
    envoy.generation_index = 1u;
    envoy.age_years = 29u;
    envoy.lifespan_expectancy_years = 85u;
    envoy.vocation = AvatarVocation::LIGHTHOUSE_ENVOY;
    envoy.scale_mode = HorizonsScaleMode::HORIZONS_EARTH;
    envoy.origin_natural_biome_id = 1u;
    envoy.quality_flag = QUALITY_SIMULATED;

    uint64_t rng = 0x454152544847454EULL;
    uint32_t total_campaign_years = 0u;

    CommunityCultivationProfile earth_society{};
    earth_society.kappa_apprenticeship_bp = 8500u;
    earth_society.sigma_homeostasis_bp = south_america_towns.anti_burnout_headroom_bp;
    earth_society.tau_inclusion_migration_bp = 8700u;
    earth_society.eta_ecological_vitality_bp = 8900u;
    earth_society.pi_polycentric_health_bp = 8600u;
    earth_society.lambda_cultural_montage_bp = 8400u;
    earth_society.chi_upsilon_resilience_bp = 8500u;
    earth_society.omega_autonomy_bp = 10000u - south_america_towns.composite_dependency_dt_bp;
    earth_society.psi_restorative_trust_bp = 8400u;
    earth_society.dominant_natural_biome_id = 1u;
    earth_society.scale_mode = HorizonsScaleMode::HORIZONS_EARTH;
    earth_society.quality_flag = QUALITY_SIMULATED;

    std::cout << "=== HORIZONS: EARTH SMOKE RUN (L1b-Earth, R5-R6, ZERO FLOATS) ===\n";
    std::cout << "[Towns->Earth NBIOME-01] towns_nudge_bp=" << earth_post.vertical_nudge_bp
              << " peer_nudge_bp=" << earth_post.peer_nudge_bp
              << " regime_shift_bp=" << earth_post.regime_shift_bp
              << " posterior_hazard_bp=" << earth_post.posterior_hazard_rate_bp << "\n";

    for (uint32_t gen = 1u; gen <= 3u; ++gen) {
        while (envoy.is_alive != 0u && total_campaign_years < 400u) {
            ++total_campaign_years;
            AdvanceAvatarYear(envoy, earth_society.sigma_homeostasis_bp, earth_society.chi_upsilon_resilience_bp, rng);
        }
        earth_society.epoch_tick = 36500ULL + static_cast<uint64_t>(total_campaign_years) * 365ULL;
        earth_society.predecessor_wisdom_bp = envoy.wisdom_anchor_mentorship_bp;
        const SuccessionSlate slate = GenerateCommunitySuccessionSlate(envoy, earth_society, 4u, rng);
        std::cout << "[Earth Gen " << gen << " Enshrined]  age=" << envoy.age_years
                  << " wisdom=" << envoy.wisdom_anchor_mentorship_bp
                  << " next_gen=" << slate.candidates[1].generation_index
                  << " next_rep_bp=" << slate.candidates[1].active_reputation_bp
                  << " next_biome=" << static_cast<uint32_t>(slate.candidates[1].origin_natural_biome_id) << "\n";
        envoy = slate.candidates[1];
        envoy.active_reputation_bp = 5400u; // Earned over mid-life after succession
    }
    std::cout << "TotalCampaignYears=" << total_campaign_years << " ReplayDigest=" << rng << "\n";

    return 0;
}
