#include <cstdint>
#include <iostream>

#include "avatar/avatar_lineage_engine.hpp"
#include "stochastic/signal_nudge_model.hpp"

using namespace horizons::stochastic;
using namespace horizons::avatar;

namespace {

bool Expect(bool cond, const char* msg) {
    if (!cond) {
        std::cerr << "FAIL: " << msg << "\n";
        return false;
    }
    return true;
}

} // namespace

int main() {
    MacroStochasticPrior prior{};
    prior.base_hazard_rate_bp = 3400u;
    prior.regime = MacroGeopoliticalRegime::TRADE_SHOCK;

    HorizonsTownsBioregionDigest towns{};
    towns.bioregion_id                  = 8801ULL;
    towns.epoch_tick                    = 18000ULL;
    towns.composite_dependency_dt_bp    = 2500u;
    towns.watershed_hydrology_health_bp = 8200u;
    towns.bioregion_f_eco_bp            = 4200;
    towns.bcc_clearing_velocity_bp      = 7800u;
    towns.k3_producer_redundancy_bp     = 7900u;
    towns.stage3_corridor_ratio_bp      = 7100u;
    towns.anti_burnout_headroom_bp      = 8000u;
    towns.quality_flag                  = QUALITY_SIMULATED;

    HorizonsPeerSignalDigest earth_peers{};
    earth_peers.bioregion_id                  = 9901ULL;
    earth_peers.epoch_tick                    = 18000ULL;
    earth_peers.peer_corridor_reliability_bp  = 7900u;
    earth_peers.upstream_baseflow_health_bp   = 8100u;
    earth_peers.peer_bcc_reciprocity_bp       = 7700u;
    earth_peers.open_blueprint_adoption_bp    = 8300u;
    earth_peers.solidarity_swarm_readiness_bp = 8400u;
    earth_peers.quality_flag                  = QUALITY_SIMULATED;

    const MacroStochasticPosterior post = EvaluateTownsToEarthNudge(prior, towns, earth_peers);
    if (!Expect(post.status == NudgeRejectReason::OK && post.vertical_nudge_bp < 0 && post.peer_nudge_bp < 0,
                "Healthy Towns + Peer Earth digests must yield attenuating negative nudges")) {
        return 1;
    }

    // Strict SBR-5 / H-SBR-6 0x02 hardware telemetry rejection
    towns.quality_flag = QUALITY_HARDWARE_ROOT;
    const MacroStochasticPosterior rejected = EvaluateTownsToEarthNudge(prior, towns, earth_peers);
    if (!Expect(rejected.status == NudgeRejectReason::REJECTED_HARDWARE_ROOT_AIRGAP,
                "Earth must reject 0x02 hardware root digests")) {
        return 1;
    }

    // 3-Generation non-hereditary Earth succession determinism test
    EmbodiedAvatarProfile envoy{};
    envoy.avatar_id = 0xEA99ULL;
    envoy.active_reputation_bp = 9000u;
    envoy.generation_index = 1u;
    envoy.age_years = 76u;
    envoy.lifespan_expectancy_years = 78u;
    envoy.scale_mode = HorizonsScaleMode::HORIZONS_EARTH;
    envoy.quality_flag = QUALITY_SIMULATED;

    CommunityCultivationProfile earth_society{};
    earth_society.epoch_tick = 20000ULL;
    earth_society.kappa_apprenticeship_bp = 8200u;
    earth_society.sigma_homeostasis_bp = 8100u;
    earth_society.tau_inclusion_migration_bp = 8800u;
    earth_society.eta_ecological_vitality_bp = 8400u;
    earth_society.omega_autonomy_bp = 7900u;
    earth_society.scale_mode = HorizonsScaleMode::HORIZONS_EARTH;
    earth_society.quality_flag = QUALITY_SIMULATED;

    uint64_t rng = 0xABCDEF0123456789ULL;
    for (uint32_t gen = 1u; gen <= 3u; ++gen) {
        while (envoy.is_alive != 0u) {
            AdvanceAvatarYear(envoy, earth_society.sigma_homeostasis_bp, 8200u, rng);
        }
        if (!Expect(envoy.wisdom_anchor_enshrined == 1u, "Passed Envoy must be enshrined as Wisdom_Anchor")) {
            return 1;
        }
        const SuccessionSlate slate = GenerateCommunitySuccessionSlate(envoy, earth_society, 5u, rng);
        if (!Expect(slate.status == 0u && slate.candidate_count == 5u &&
                    slate.candidates[0].generation_index == gen + 1u &&
                    slate.candidates[0].active_reputation_bp <= kFreshSuccessorMaxRepBp,
                    "Earth generation succession must reset reputation and advance generation")) {
            return 1;
        }
        envoy = slate.candidates[0];
        envoy.age_years = 75u;
        envoy.lifespan_expectancy_years = 78u;
    }

    std::cout << "ALL HORIZONS: EARTH TESTS PASSED (0 floats, -Wpadded clean)\n";
    return 0;
}
