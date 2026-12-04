#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>

#include "engine/app/oasis_application.hpp"
#include "engine/domains/electrical_circuit_solver.hpp"
#include "engine/l2_sim/sim_l2_fabric.hpp"
#include "engine/world/legacy_stochastic_fog.hpp"
#include "uhai/sim_l2_l3_contract.hpp"

using namespace oasis::engine::app;
using namespace oasis::engine::domains;
using namespace oasis::engine::l2_sim;
using namespace oasis::engine::world;
using namespace oasis::uhai;

namespace {

std::filesystem::path FindRepoFile(const char* rel_path) {
    const std::array<std::filesystem::path, 6> prefixes = {
        ".",
        "..",
        "../..",
        "../../..",
        "../../../..",
        "../../../../.."
    };
    for (const auto& base : prefixes) {
        const auto cand = base / rel_path;
        if (std::filesystem::exists(cand)) {
            return cand;
        }
    }
    return {};
}

std::string ReadWholeFile(const std::filesystem::path& p) {
    std::ifstream ifs(p, std::ios::in | std::ios::binary);
    std::ostringstream oss;
    oss << ifs.rdbuf();
    return oss.str();
}

} // namespace

TEST_CASE("V9.1 OAS9-W2-001: Day-1 Electrical Breaker Overload, Crimson Flash, Manual Reset & <100 ms CT-Clamp Shed",
          "[v9.1][oas9-w2-001][electrical][siml2]") {
    static_assert(sizeof(ElectricalPanelNode) == 96u);
    static_assert(sizeof(SubCircuitBranch) == 72u);
    static_assert(sizeof(ElectricalApplianceLoad) == 48u);

    OasisAppConfig cfg{};
    cfg.headless_ci    = true;
    cfg.max_ticks      = 600u;
    cfg.procedural_map = false;

    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // 1. Day-1 panel (0x8100ULL) starts UN-WIRED (ct_clamp_attached == 0) with mixed fleet tiers
    const auto* day1_panel = app.CircuitSolver().FindPanel(0x8100ULL);
    REQUIRE(day1_panel != nullptr);
    REQUIRE(day1_panel->max_bus_mw == kDefaultResidentialMaxBusMw);
    REQUIRE(day1_panel->ct_clamp_attached == 0u);
    REQUIRE(day1_panel->breaker_tripped == 0u);

    const auto* essential_circ = app.CircuitSolver().FindCircuit(0x8101ULL);
    const auto* sheddable_circ = app.CircuitSolver().FindCircuit(0x8102ULL);
    REQUIRE(essential_circ != nullptr);
    REQUIRE(sheddable_circ != nullptr);
    REQUIRE((essential_circ->fleet_tier_flags & QualityFlags::QUALITY_HARDWARE_ROOT) != 0u);
    REQUIRE((sheddable_circ->fleet_tier_flags & QualityFlags::QUALITY_SCAVENGED_L7_SHIM) != 0u);

    // 2. Without CT-clamp, >9.6 MW bus overload thermally trips the physical breaker & triggers manual reset
    auto& solver = app.MutableCircuitSolver();
    REQUIRE(solver.AddLoad(0x8203ULL, 0x8102ULL, 10'200'000LL, 0LL, 0u, false, false, true));
    for (int step = 0; step < 4; ++step) {
        app.StepSimulationForTest(200u);
    }

    REQUIRE(solver.AnyBreakerTripped());
    REQUIRE(solver.AnyBusFlash());
    REQUIRE(solver.TotalBreakerTrips() >= 1ULL);
    REQUIRE(solver.FindPanel(0x8100ULL)->breaker_tripped == 1u);
    REQUIRE(solver.FindPanel(0x8100ULL)->manual_reset_required == 1u);
    REQUIRE(solver.FindPanel(0x8100ULL)->bus_flash_state == ElectricalBusFlashState::CRIMSON_TRIPPED);

    // Turning off heavy load alone does NOT self-reset; steward manual breaker reset restores power
    REQUIRE(solver.SetLoadRunning(0x8203ULL, false));
    app.StepSimulationForTest(200u);
    REQUIRE(solver.AnyBreakerTripped());

    REQUIRE(solver.ManualResetBreaker(0x8100ULL));
    REQUIRE_FALSE(solver.AnyBreakerTripped());
    REQUIRE(solver.FindPanel(0x8100ULL)->bus_flash_state == ElectricalBusFlashState::NOMINAL);

    // 3. Wire SimL2 CT-clamp (0x08 retrofit) + sub-circuit relay on sheddable branch (0x8102ULL)
    REQUIRE(solver.AttachSimL2CtClamp(
        0x8100ULL, 0x8110ULL, 0x8120ULL, 0x8130ULL, QualityFlags::QUALITY_RETROFIT_HYBRID
    ));
    REQUIRE(solver.AttachCircuitRelay(0x8102ULL, true));
    REQUIRE(solver.SetLoadRunning(0x8203ULL, true));

    // Step 50 ms -> <100 ms CT-clamp priority shed cuts 0x8102ULL while preserving essential 0x8101ULL
    app.StepSimulationForTest(50u);
    REQUIRE_FALSE(solver.AnyBreakerTripped());
    REQUIRE(solver.TotalLoadSheds() >= 1ULL);
    REQUIRE(solver.LastShedLatencyMs() > 0u);
    REQUIRE(solver.LastShedLatencyMs() <= 100u);
    REQUIRE(solver.FindCircuit(0x8102ULL)->relay_shed_open == 1u);
    REQUIRE(solver.FindCircuit(0x8101ULL)->breaker_tripped == 0u);
    REQUIRE(solver.FindPanel(0x8100ULL)->bus_flash_state == ElectricalBusFlashState::AMBER_LOAD_HIGH);

    // 4. Scavenged L7 shim (0x04) vs Open-Spec hardware root (0x02) & SimL2 frame propagation
    REQUIRE(solver.SetLoadRunning(0x8203ULL, false));
    REQUIRE(solver.ManualResetBreaker(0x8100ULL));
    REQUIRE(solver.UpgradeCircuitFleetTier(0x8102ULL, QualityFlags::QUALITY_SCAVENGED_L7_SHIM));
    REQUIRE(ComputeShimParasiticMw(QualityFlags::QUALITY_SCAVENGED_L7_SHIM) == kScavengedShimOverheadMw);
    REQUIRE(ComputeShimParasiticMw(QualityFlags::QUALITY_RETROFIT_HYBRID) == kRetrofitHybridOverheadMw);
    REQUIRE(ComputeShimParasiticMw(QualityFlags::QUALITY_HARDWARE_ROOT) == 0LL);

    REQUIRE(solver.SetShimDropoutForTest(0x8102ULL, true));
    REQUIRE(solver.AnyShimFault());
    REQUIRE(solver.TotalShimFaults() >= 1ULL);

    // Upgrading to Open-Spec (0x02) clears shim dropout and lifts FleetOpenSpecBp cleanly
    REQUIRE(solver.UpgradeCircuitFleetTier(0x8102ULL, QualityFlags::QUALITY_HARDWARE_ROOT));
    REQUIRE_FALSE(solver.AnyShimFault());
    REQUIRE(solver.FleetOpenSpecBp() == 8'000u);
    REQUIRE(solver.UpgradeCircuitFleetTier(0x8101ULL, QualityFlags::QUALITY_HARDWARE_ROOT));
    REQUIRE(solver.FleetOpenSpecBp() == 10'000u);
    REQUIRE_FALSE(solver.SetShimDropoutForTest(0x8102ULL, true));

    SimL2Fabric l2{};
    l2.Reset();
    solver.SyncToSimL2(l2, 2'000ULL);
    l2.Step(42ULL, 2'000ULL, 50u);
    REQUIRE(l2.PendingTelemetryCount() >= 1u);

    SimL2TelemetryFrame tf{};
    bool saw_ct_clamp = false;
    while (l2.PopTelemetryFrame(tf)) {
        REQUIRE(tf.quality_flag == QualityFlags::QUALITY_SIMULATED);
        if (tf.channel_kind == static_cast<uint16_t>(SimL2ChannelKind::POWER_CT_CLAMP_MW)) {
            saw_ct_clamp = true;
        }
    }
    REQUIRE(saw_ct_clamp);
}

TEST_CASE("V9.1 OAS9-W2-001: Tau Legacy Fog Manifest Loader & Electrical/Sanctuary Pushback",
          "[v9.1][oas9-w2-001][fog][tau]") {
    const auto manifest_path = FindRepoFile("core/1_simulation/data/fog/fog_manifest_tau.json");
    REQUIRE_FALSE(manifest_path.empty());
    const std::string raw = ReadWholeFile(manifest_path);
    REQUIRE_FALSE(raw.empty());

    LegacyFogDomainManifest manifest{};
    REQUIRE(ParseLegacyFogDomainManifestJson(raw, manifest));
    REQUIRE(manifest.quality_flag == QualityFlags::QUALITY_SIMULATED);
    REQUIRE(manifest.loaded_domain_count == 2u);
    REQUIRE(manifest.priors[static_cast<size_t>(LegacyFogDomain::ENERGY_GRID)].base_hazard_rate_bp == 3'000u);
    REQUIRE(manifest.priors[static_cast<size_t>(LegacyFogDomain::CARE_SOCIAL_SAFETY)].base_hazard_rate_bp == 3'400u);

    LegacyStochasticFogEngine fog{};
    fog.Initialize(0x7A0F061234ULL);
    REQUIRE(fog.ApplyDomainManifest(manifest));
    const uint32_t energy_before = fog.DomainState(LegacyFogDomain::ENERGY_GRID).effective_hazard_bp;
    const uint32_t care_before   = fog.DomainState(LegacyFogDomain::CARE_SOCIAL_SAFETY).effective_hazard_bp;

    fog.UpdateElectricalAndSanctuarySovereignty(9'000u, 8'000u, 2u, 1u);
    REQUIRE(fog.DomainState(LegacyFogDomain::ENERGY_GRID).effective_hazard_bp < energy_before);
    REQUIRE(fog.DomainState(LegacyFogDomain::CARE_SOCIAL_SAFETY).effective_hazard_bp < care_before);
}
