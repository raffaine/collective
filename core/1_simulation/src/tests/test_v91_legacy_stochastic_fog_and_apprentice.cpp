#include <catch2/catch_test_macros.hpp>

#include <cstdint>

#include "engine/app/oasis_application.hpp"
#include "engine/world/legacy_stochastic_fog.hpp"
#include "uhai/sim_l2_l3_contract.hpp"

using namespace oasis::engine::world;
using namespace oasis::engine::app;
using namespace oasis::uhai;

TEST_CASE("V9.1 OAS9-S0-002: Zero-Float Legacy Stochastic Fog Determinism & Apprentice Progression",
          "[v9.1][oas9-s0-002][fog][apprentice]") {
    static_assert(sizeof(LegacyFogDomainPrior) == 32u);
    static_assert(sizeof(LegacyFogDomainState) == 40u);
    static_assert(sizeof(ChunkSovereigntyCell) == 16u);

    REQUIRE(ClassifyApprenticeSkillBand(0u) == ApprenticeSkillBand::NOVICE_APPRENTICE);
    REQUIRE(ClassifyApprenticeSkillBand(2'499u) == ApprenticeSkillBand::NOVICE_APPRENTICE);
    REQUIRE(ClassifyApprenticeSkillBand(2'500u) == ApprenticeSkillBand::JOURNEY_STEWARD);
    REQUIRE(ClassifyApprenticeSkillBand(6'999u) == ApprenticeSkillBand::JOURNEY_STEWARD);
    REQUIRE(ClassifyApprenticeSkillBand(7'000u) == ApprenticeSkillBand::MENTOR_STEWARD);

    // Repeat-run SplitMix64 bit-identical determinism
    LegacyStochasticFogEngine fog_a{};
    LegacyStochasticFogEngine fog_b{};
    fog_a.Initialize(0xCAFEBABE12345678ULL);
    fog_b.Initialize(0xCAFEBABE12345678ULL);

    for (int i = 0; i < 200; ++i) {
        fog_a.Step(180u);
        fog_b.Step(180u);
    }

    REQUIRE(fog_a.TotalShocks() == fog_b.TotalShocks());
    REQUIRE(fog_a.RecededFogRadiusM() == fog_b.RecededFogRadiusM());
    REQUIRE(fog_a.MeanControlBp() == fog_b.MeanControlBp());
    for (size_t d = 0u; d < kNumLegacyFogDomains; ++d) {
        const auto dom = static_cast<LegacyFogDomain>(d);
        REQUIRE(fog_a.DomainState(dom).effective_hazard_bp == fog_b.DomainState(dom).effective_hazard_bp);
        REQUIRE(fog_a.DomainState(dom).last_roll_bp == fog_b.DomainState(dom).last_roll_bp);
        REQUIRE(fog_a.DomainState(dom).shock_events == fog_b.DomainState(dom).shock_events);
    }

    // Progression: STOCHASTIC_FOG -> TRANSITIONING_SHIM -> SOVEREIGN_VOXEL
    LegacyStochasticFogEngine prog{};
    prog.Initialize(0x4F41534953464F47ULL);
    REQUIRE(prog.RecededFogRadiusM() == 48u);
    REQUIRE(prog.SovereignDomainCount() == 0u);

    const auto d0_prior = prog.DomainPrior(LegacyFogDomain::ENERGY_GRID);
    const auto d0_novice = prog.DomainState(LegacyFogDomain::ENERGY_GRID);
    REQUIRE(d0_novice.transition_state == SovereigntyTransitionState::STOCHASTIC_FOG);
    REQUIRE(d0_novice.effective_hazard_bp == d0_prior.base_hazard_rate_bp);

    REQUIRE(prog.UpdateDomainSovereignty(LegacyFogDomain::ENERGY_GRID, 4u, 2u, 2'500u));
    const auto d0_shim = prog.DomainState(LegacyFogDomain::ENERGY_GRID);
    REQUIRE(d0_shim.control_score_bp == 4'000u);
    REQUIRE(d0_shim.transition_state == SovereigntyTransitionState::TRANSITIONING_SHIM);
    REQUIRE(d0_shim.effective_hazard_bp < d0_prior.base_hazard_rate_bp);

    REQUIRE(prog.UpdateDomainSovereignty(LegacyFogDomain::ENERGY_GRID, 10u, 4u, 8'000u));
    const auto d0_sov = prog.DomainState(LegacyFogDomain::ENERGY_GRID);
    REQUIRE(d0_sov.control_score_bp == 9'600u);
    REQUIRE(d0_sov.transition_state == SovereigntyTransitionState::SOVEREIGN_VOXEL);
    REQUIRE(d0_sov.effective_hazard_bp >= d0_prior.irreducible_floor_bp);
    REQUIRE(d0_sov.effective_hazard_bp < d0_shim.effective_hazard_bp);
    REQUIRE(prog.SovereignDomainCount() == 1u);

    // Promote all domains + chunks -> Fog recedes toward 240m ceiling
    const uint32_t radius_before = prog.RecededFogRadiusM();
    for (size_t d = 0u; d < kNumLegacyFogDomains; ++d) {
        REQUIRE(prog.UpdateDomainSovereignty(static_cast<LegacyFogDomain>(d), 10u, 4u, 10'000u));
    }
    REQUIRE(prog.SovereignDomainCount() == 8u);
    REQUIRE(prog.RecededFogRadiusM() > radius_before);

    REQUIRE(prog.UpdateChunkSovereignty(0, 0, 2u, 1u));
    REQUIRE(prog.UpdateChunkSovereignty(0, 0, 5u, 2u));
    REQUIRE(prog.UpdateChunkSovereignty(1, 0, 10u, 4u));
    REQUIRE(prog.UpdateChunkSovereignty(2, 0, 10u, 4u));
    REQUIRE(prog.RecededFogRadiusM() <= 240u);
}

TEST_CASE("V9.1 OAS9-S0-002: L7 DES Shock Impulses & OasisApplication Fog Recession Integration",
          "[v9.1][oas9-s0-002][shock]") {
    LegacyStochasticFogEngine fog{};
    fog.Initialize(999ULL);

    L7DesFogShockImpulse bad_imp{};
    bad_imp.event_seq       = 1ULL;
    bad_imp.domain_id       = 1u;
    bad_imp.hazard_delta_bp = 1'600u;
    bad_imp.duration_sim_s  = 600u;
    bad_imp.quality_flag    = QualityFlags::QUALITY_HARDWARE_ROOT;
    REQUIRE_FALSE(fog.IngestDesShockImpulse(bad_imp));

    const uint32_t hazard_before = fog.DomainState(LegacyFogDomain::ENERGY_GRID).effective_hazard_bp;
    L7DesFogShockImpulse ok_imp = bad_imp;
    ok_imp.quality_flag = QualityFlags::QUALITY_SIMULATED;
    REQUIRE(fog.IngestDesShockImpulse(ok_imp));
    REQUIRE(fog.DomainState(LegacyFogDomain::ENERGY_GRID).effective_hazard_bp == hazard_before + 1'600u);

    fog.Step(600u);
    REQUIRE(fog.DomainState(LegacyFogDomain::ENERGY_GRID).des_shock_remaining_sim_s == 0u);
    REQUIRE(fog.DomainState(LegacyFogDomain::ENERGY_GRID).effective_hazard_bp == hazard_before);

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 10u;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    const uint32_t r0 = app.LegacyFog().RecededFogRadiusM();
    REQUIRE(app.MutableLegacyFog().UpdateChunkSovereignty(0, 0, 10u, 4u));
    REQUIRE(app.LegacyFog().RecededFogRadiusM() > r0);
    REQUIRE(app.TickFrame());
}
