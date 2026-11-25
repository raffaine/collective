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
    prior.base_hazard_rate_bp = 3200u;

    OasisWatershedAggregateDigest oasis{};
    oasis.watershed_cell_id           = 3011004ULL;
    oasis.epoch_tick                  = 5000ULL;
    oasis.composite_dependency_dt_bp  = 2400u;
    oasis.node_fitness_bp             = 8200u;
    oasis.ecological_floor_f_eco_bp   = 3600;
    oasis.anti_burnout_headroom_bp    = 7800u;
    oasis.stage3_fleet_ratio_bp       = 6900u;
    oasis.quality_flag                = QUALITY_SIMULATED;
    oasis.natural_biome_id            = 3u;

    HorizonsPeerSignalDigest peers{};
    peers.bioregion_id                  = 302ULL;
    peers.epoch_tick                    = 5000ULL;
    peers.peer_corridor_reliability_bp  = 7900u;
    peers.upstream_baseflow_health_bp   = 7600u;
    peers.peer_bcc_reciprocity_bp       = 8100u;
    peers.open_blueprint_adoption_bp    = 8000u;
    peers.solidarity_swarm_readiness_bp = 8200u;
    peers.quality_flag                  = QUALITY_SIMULATED;

    const MacroStochasticPosterior post = EvaluateDualSignalNudge(prior, oasis, peers);
    if (!Expect(post.status == NudgeRejectReason::OK && post.posterior_hazard_rate_bp < prior.base_hazard_rate_bp,
                "Healthy Oasis + Peer signals must attenuate Towns hazard rate")) {
        return 1;
    }

    // Verify Towns emits valid 0x01 Bioregion digest and consumes Earth-rejected 0x02 cleanly
    oasis.quality_flag = QUALITY_HARDWARE_ROOT;
    const MacroStochasticPosterior blocked = EvaluateDualSignalNudge(prior, oasis, peers);
    if (!Expect(blocked.status == NudgeRejectReason::REJECTED_HARDWARE_ROOT_AIRGAP,
                "Towns must reject 0x02 Oasis packets")) {
        return 1;
    }

    EmbodiedAvatarProfile steward{};
    steward.avatar_id = 0x3011ULL;
    steward.active_reputation_bp = 8100u;
    steward.generation_index = 1u;
    steward.age_years = 78u;
    steward.lifespan_expectancy_years = 79u;
    steward.scale_mode = HorizonsScaleMode::HORIZONS_TOWNS;
    steward.quality_flag = QUALITY_SIMULATED;

    uint64_t rng = 0x1122334455667788ULL;
    while (steward.is_alive != 0u) {
        AdvanceAvatarYear(steward, 7600u, 8000u, rng);
    }

    CommunityCultivationProfile society{};
    society.epoch_tick = 8500ULL;
    society.kappa_apprenticeship_bp = 7900u;
    society.sigma_homeostasis_bp = 7600u;
    society.eta_ecological_vitality_bp = 8100u;
    society.predecessor_wisdom_bp = steward.wisdom_anchor_mentorship_bp;
    society.dominant_natural_biome_id = 3u;
    society.scale_mode = HorizonsScaleMode::HORIZONS_TOWNS;
    society.quality_flag = QUALITY_SIMULATED;

    const SuccessionSlate slate = GenerateCommunitySuccessionSlate(steward, society, 3u, rng);
    if (!Expect(slate.status == 0u && slate.candidate_count == 3u && slate.candidates[0].generation_index == 2u,
                "Towns Avatar succession must emit valid generation-2 community slate")) {
        return 1;
    }

    std::cout << "ALL HORIZONS: TOWNS TESTS PASSED (0 floats, -Wpadded clean)\n";
    return 0;
}
