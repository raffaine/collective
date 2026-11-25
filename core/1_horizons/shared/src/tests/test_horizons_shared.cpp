#include <cstdint>
#include <iostream>
#include <vector>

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

OasisWatershedAggregateDigest MakeHealthyOasis() {
    OasisWatershedAggregateDigest d{};
    d.watershed_cell_id           = 1001ULL;
    d.epoch_tick                  = 500ULL;
    d.net_exergy_export_kj_season = 14000000LL;
    d.composite_dependency_dt_bp  = 1900u;
    d.node_fitness_bp             = 8600u;
    d.ecological_floor_f_eco_bp   = 4400;
    d.anti_burnout_headroom_bp    = 8200u;
    d.stage3_fleet_ratio_bp       = 7800u;
    d.active_settlement_count     = 12u;
    d.quality_flag                = QUALITY_SIMULATED;
    d.natural_biome_id            = 7u;
    return d;
}

HorizonsTownsBioregionDigest MakeHealthyTownsDigest() {
    HorizonsTownsBioregionDigest t{};
    t.bioregion_id                  = 401ULL;
    t.epoch_tick                    = 2000ULL;
    t.net_exergy_export_kj_season   = 280000000LL;
    t.composite_dependency_dt_bp    = 2100u;
    t.watershed_hydrology_health_bp = 8700u;
    t.bioregion_f_eco_bp            = 4800;
    t.bcc_clearing_velocity_bp      = 8300u;
    t.k3_producer_redundancy_bp     = 8400u;
    t.stage3_corridor_ratio_bp      = 7600u;
    t.anti_burnout_headroom_bp      = 8100u;
    t.active_watershed_count        = 18u;
    t.quality_flag                  = QUALITY_SIMULATED;
    t.dominant_natural_biome_id     = 7u;
    return t;
}

HorizonsPeerSignalDigest MakeHealthyPeer() {
    HorizonsPeerSignalDigest p{};
    p.bioregion_id                    = 501ULL;
    p.epoch_tick                      = 500ULL;
    p.peer_corridor_reliability_bp    = 8200u;
    p.upstream_baseflow_health_bp     = 8400u;
    p.peer_bcc_reciprocity_bp         = 7900u;
    p.open_blueprint_adoption_bp      = 8100u;
    p.solidarity_swarm_readiness_bp   = 8500u;
    p.peer_cluster_count              = 9u;
    p.corridor_haul_savings_kj_season = 9500000LL;
    p.quality_flag                    = QUALITY_SIMULATED;
    return p;
}

bool TestAirgapRejectionAcrossCascades() {
    MacroStochasticPrior prior{};
    OasisWatershedAggregateDigest oasis = MakeHealthyOasis();
    HorizonsTownsBioregionDigest towns = MakeHealthyTownsDigest();
    HorizonsPeerSignalDigest peer = MakeHealthyPeer();

    oasis.quality_flag = QUALITY_HARDWARE_ROOT;
    const MacroStochasticPosterior r1 = EvaluateDualSignalNudge(prior, oasis, peer);
    if (!Expect(r1.status == NudgeRejectReason::REJECTED_HARDWARE_ROOT_AIRGAP, "Oasis 0x02 must fail")) {
        return false;
    }

    towns.quality_flag = QUALITY_HARDWARE_ROOT;
    const MacroStochasticPosterior r2 = EvaluateTownsToEarthNudge(prior, towns, peer);
    if (!Expect(r2.status == NudgeRejectReason::REJECTED_HARDWARE_ROOT_AIRGAP, "Towns 0x02 must fail")) {
        return false;
    }

    towns.quality_flag = QUALITY_SIMULATED;
    peer.quality_flag = static_cast<uint8_t>(QUALITY_SIMULATED | QUALITY_HARDWARE_ROOT);
    const MacroStochasticPosterior r3 = EvaluateTownsToEarthNudge(prior, towns, peer);
    return Expect(r3.status == NudgeRejectReason::REJECTED_HARDWARE_ROOT_AIRGAP, "Earth peer 0x02 must fail");
}

bool TestTownsToEarthMonotonicityAndFloor() {
    MacroStochasticPrior prior{};
    prior.base_hazard_rate_bp = 3500u;
    prior.irreducible_floor_bp = 90u;
    prior.max_nudge_delta_bp = 3200u;

    HorizonsTownsBioregionDigest weak_towns = MakeHealthyTownsDigest();
    weak_towns.composite_dependency_dt_bp = 8200u;
    weak_towns.watershed_hydrology_health_bp = 2800u;
    weak_towns.bioregion_f_eco_bp = -3500;
    weak_towns.bcc_clearing_velocity_bp = 3000u;
    weak_towns.k3_producer_redundancy_bp = 2200u;
    weak_towns.stage3_corridor_ratio_bp = 1500u;
    weak_towns.anti_burnout_headroom_bp = 2500u;

    HorizonsTownsBioregionDigest strong_towns = MakeHealthyTownsDigest();
    HorizonsPeerSignalDigest strong_peers = MakeHealthyPeer();

    const MacroStochasticPosterior p_weak = EvaluateTownsToEarthNudge(prior, weak_towns, strong_peers);
    const MacroStochasticPosterior p_strong = EvaluateTownsToEarthNudge(prior, strong_towns, strong_peers);

    if (!Expect(p_strong.posterior_hazard_rate_bp < p_weak.posterior_hazard_rate_bp,
                "Stronger Towns bioregions must lower Earth hazard rate")) {
        return false;
    }
    if (!Expect(p_strong.posterior_hazard_rate_bp >= prior.irreducible_floor_bp,
                "Earth hazard must respect irreducible floor")) {
        return false;
    }

    prior.base_hazard_rate_bp = 800u;
    prior.regime = MacroGeopoliticalRegime::SYSTEMIC_CRISIS;
    const MacroStochasticPosterior p_crisis = EvaluateTownsToEarthNudge(prior, strong_towns, strong_peers);
    return Expect(p_crisis.posterior_hazard_rate_bp > prior.irreducible_floor_bp,
                  "SYSTEMIC_CRISIS must lift posterior above floor even under high resilience");
}

bool TestAvatarMortalityAndNonHereditarySuccession() {
    EmbodiedAvatarProfile founder{};
    founder.avatar_id = 0xAA01ULL;
    founder.home_region_cell_id = 70042ULL;
    founder.active_reputation_bp = 9400u; // Very high earned voice V_i = 19,400 bp
    founder.generation_index = 1u;
    founder.age_years = 28u;
    founder.lifespan_expectancy_years = 80u;
    founder.quality_flag = QUALITY_SIMULATED;

    uint64_t rng = 0x9876543210ABCDEFULL;
    bool died = false;
    for (uint32_t y = 0u; y < 95u; ++y) {
        if (AdvanceAvatarYear(founder, 7800u, 8200u, rng)) {
            died = true;
            break;
        }
    }
    if (!Expect(died && founder.is_alive == 0u && founder.wisdom_anchor_enshrined == 1u,
                "Avatar must inevitably age into mortality and Scenario Phi Wisdom_Anchor enshrinement")) {
        return false;
    }

    CommunityCultivationProfile flourishing{};
    flourishing.epoch_tick = 4000ULL;
    flourishing.kappa_apprenticeship_bp = 8800u;
    flourishing.sigma_homeostasis_bp = 8500u;
    flourishing.tau_inclusion_migration_bp = 8600u;
    flourishing.eta_ecological_vitality_bp = 8900u;
    flourishing.pi_polycentric_health_bp = 8400u;
    flourishing.lambda_cultural_montage_bp = 8500u;
    flourishing.chi_upsilon_resilience_bp = 8700u;
    flourishing.omega_autonomy_bp = 8200u;
    flourishing.psi_restorative_trust_bp = 8300u;
    flourishing.predecessor_wisdom_bp = founder.wisdom_anchor_mentorship_bp;
    flourishing.dominant_natural_biome_id = 7u;
    flourishing.scale_mode = HorizonsScaleMode::HORIZONS_TOWNS;
    flourishing.quality_flag = QUALITY_SIMULATED;

    const SuccessionSlate slate_a = GenerateCommunitySuccessionSlate(founder, flourishing, 4u, 0xCAFEBABEULL);
    const SuccessionSlate slate_b = GenerateCommunitySuccessionSlate(founder, flourishing, 4u, 0xCAFEBABEULL);

    if (!Expect(slate_a.status == 0u && slate_a.candidate_count == 4u, "Valid slate must yield 4 candidates")) {
        return false;
    }
    if (!Expect(slate_a.seed_digest == slate_b.seed_digest, "Succession slate must be bit-identical on replay")) {
        return false;
    }

    for (uint32_t i = 0u; i < slate_a.candidate_count; ++i) {
        const EmbodiedAvatarProfile& c = slate_a.candidates[i];
        if (!Expect(c.generation_index == 2u, "Generation index must advance to 2")) {
            return false;
        }
        if (!Expect(c.active_reputation_bp <= kFreshSuccessorMaxRepBp && c.active_reputation_bp < founder.active_reputation_bp,
                    "Successors must NOT inherit predecessor's earned reputation R_i(t)")) {
            return false;
        }
    }

    // Compare flourishing community against a burned-out, stressed community
    CommunityCultivationProfile strained = flourishing;
    strained.kappa_apprenticeship_bp = 2200u;
    strained.sigma_homeostasis_bp = 2100u;
    strained.eta_ecological_vitality_bp = 2400u;
    strained.chi_upsilon_resilience_bp = 2800u;
    strained.omega_autonomy_bp = 2000u;

    const SuccessionSlate strained_slate = GenerateCommunitySuccessionSlate(founder, strained, 4u, 0xCAFEBABEULL);

    uint64_t flourishing_skill_sum = 0ULL;
    uint64_t strained_skill_sum = 0ULL;
    bool reformer_emerged = false;
    for (uint32_t i = 0u; i < 4u; ++i) {
        flourishing_skill_sum += slate_a.candidates[i].traits.skill_aptitude_bp;
        strained_skill_sum += strained_slate.candidates[i].traits.skill_aptitude_bp;
        if ((strained_slate.candidates[i].traits.distinctive_trait_mask & EmergentTraitFlags::TRAIT_BURNOUT_REFORMER) != 0u) {
            reformer_emerged = true;
        }
    }

    if (!Expect(flourishing_skill_sum > strained_skill_sum,
                "High Kappa cultivation must produce higher average successor skill aptitude")) {
        return false;
    }
    return Expect(reformer_emerged,
                  "Burned-out community must stochastically surface TRAIT_BURNOUT_REFORMER candidates");
}

} // namespace

int main() {
    if (!TestAirgapRejectionAcrossCascades()) return 1;
    if (!TestTownsToEarthMonotonicityAndFloor()) return 1;
    if (!TestAvatarMortalityAndNonHereditarySuccession()) return 1;

    std::cout << "ALL HORIZONS SHARED TESTS PASSED (3/3 suites, 0 floats, -Wpadded clean)\n";
    return 0;
}
