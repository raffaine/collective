#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>

#include "engine/ai/resident_autonomy_subsystem.hpp"
#include "engine/app/oasis_app_types.hpp"
#include "engine/app/oasis_application.hpp"
#include "engine/content/homestead_catalog_seeder.hpp"

using namespace oasis::engine::app;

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

TEST_CASE("V9.1 OAS9-W2-002: Four-Pathway Arrivals, Permanent R0 Assistive Gear, Companions & L1b PersonalSynthesisAnchor",
          "[v9.1][oas9-w2-002][arrivals][companions][r0]") {
    static_assert(sizeof(R0AssistiveGearComponent) == 16u);
    static_assert((sizeof(ResidentAgentRecord) % 64u) == 0u);
    static_assert(sizeof(PersonalSynthesisAnchorL1b) == 40u);
    static_assert(sizeof(std::array<CompanionAnimalEntity, 4>) == 256u);

    OasisAppConfig cfg{};
    cfg.headless_ci    = true;
    cfg.max_ticks      = 400u;
    cfg.procedural_map = false;

    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // 1. Four distinct arrival pathways with permanent R0 assistive gear
    const int32_t idx_p4 = app.SpawnStreetArrival(
        ArrivalPathwayKind::WALK_IN_SANCTUARY,
        "Crisis_Guest_Tau",
        10'000, 14'500, 12'500, 8'200,
        AssistiveGearFlags::WHEELCHAIR_OPEN | AssistiveGearFlags::EARMUFFS_300CB
    );
    const int32_t idx_p1 = app.SpawnStreetArrival(
        ArrivalPathwayKind::NEIGHBOR_HELPER,
        "Neighbor_Tiffin",
        9'800, 14'200, 11'500, 8'000,
        AssistiveGearFlags::BRAILLE_SLATE
    );
    const int32_t idx_p2 = app.SpawnStreetArrival(
        ArrivalPathwayKind::COLIVING_RESIDENT,
        "CoSteward_Aria",
        9'600, 14'000, 13'000, 9'000,
        0u
    );
    const int32_t idx_p3 = app.SpawnStreetArrival(
        ArrivalPathwayKind::VISITING_ARTISAN,
        "Artisan_Kappa",
        9'400, 13'800, 12'000, 9'500,
        AssistiveGearFlags::TACTILE_CANE
    );
    REQUIRE(idx_p4 >= 0);
    REQUIRE(idx_p1 >= 0);
    REQUIRE(idx_p2 >= 0);
    REQUIRE(idx_p3 >= 0);

    // Verify P4 R0_GUEST & assistive flags before hospitality grant
    const auto& r_p4_init = app.CommunityRoster().residents[static_cast<size_t>(idx_p4)];
    REQUIRE(r_p4_init.arrival_pathway == ArrivalPathwayKind::WALK_IN_SANCTUARY);
    REQUIRE(r_p4_init.is_r0_guest == 1u);
    REQUIRE(r_p4_init.assistive_gear.permanent_r0_title == 1u);
    REQUIRE(r_p4_init.assistive_gear.wheelchair_active == 1u);
    REQUIRE(r_p4_init.assistive_gear.earmuffs_active == 1u);
    REQUIRE(r_p4_init.assistive_gear.ramp_clearance_mm >= 900u);

    // GrantUnconditionalHospitality rejects SLA >= 500 ms and succeeds < 500 ms while preserving R0 gear
    REQUIRE_FALSE(app.GrantUnconditionalHospitality(static_cast<size_t>(idx_p4), 600ULL, true));
    REQUIRE(app.GrantUnconditionalHospitality(static_cast<size_t>(idx_p4), 180ULL, true));
    const auto& r_p4_after = app.CommunityRoster().residents[static_cast<size_t>(idx_p4)];
    REQUIRE(r_p4_after.has_physical_brass_key == 1u);
    REQUIRE(r_p4_after.sanctuary_sheltered == 1u);
    REQUIRE(r_p4_after.has_porch_meal == 1u);
    REQUIRE(r_p4_after.assistive_gear.permanent_r0_title == 1u);
    REQUIRE(r_p4_after.assistive_gear.wheelchair_active == 1u);

    // Dynamic ConfigureAssistiveGear upgrade also persists across TickFrame
    ResidentAutonomySubsystem::ConfigureAssistiveGear(
        app.MutableCommunityRosterForTest().residents[static_cast<size_t>(idx_p2)],
        AssistiveGearFlags::BRAILLE_SLATE | AssistiveGearFlags::EARMUFFS_300CB
    );
    REQUIRE(app.TickFrame());
    const auto& r_p2_tick = app.CommunityRoster().residents[static_cast<size_t>(idx_p2)];
    REQUIRE(r_p2_tick.assistive_gear.permanent_r0_title == 1u);
    REQUIRE(r_p2_tick.assistive_gear.braille_emboss_ready == 1u);
    REQUIRE(r_p2_tick.assistive_gear.earmuffs_active == 1u);

    // 2. Register up to 4 non-severable companion animals, trigger somatic calm & relief care walk
    REQUIRE(app.RegisterCompanionAnimal(0u, CompanionSpecies::DOG, "Barnaby", 11'000, 8'500));
    REQUIRE(app.RegisterCompanionAnimal(1u, CompanionSpecies::CAT, "Miso", 11'500, 8'600));
    REQUIRE(app.RegisterCompanionAnimal(2u, CompanionSpecies::DOG, "Pip", 11'200, 8'700));
    REQUIRE(app.RegisterCompanionAnimal(3u, CompanionSpecies::CAT, "Nori", 11'700, 8'800));
    REQUIRE_FALSE(app.RegisterCompanionAnimal(4u, CompanionSpecies::DOG, "Overflow", 11'000, 8'000));

    app.SetStewardStressBpForTest(4'000u);
    REQUIRE(app.TriggerCompanionSomaticCalm(0u, static_cast<size_t>(idx_p4)));
    REQUIRE(app.StewardStressBp() < 4'000u);
    REQUIRE(app.CommunityRoster().companions[0].calm_aura_remaining_sim_s == 1800u);

    REQUIRE(app.TriggerCompanionReliefCareWalk(1u, 14'000, 12'000));
    REQUIRE(app.CommunityRoster().companions[1].relief_care_active == 1u);
    REQUIRE(app.CommunityRoster().companions[1].goal_x_mm == 14'000);
    app.StepSimulationForTest(1'000u);
    REQUIRE(app.CommunityRoster().companions[1].pos_x_mm > 11'500);

    // 3. L1b-RAM-only PersonalSynthesisAnchorL1b lock invariant
    REQUIRE(app.PersonalSynthesisAnchor().l1b_ram_only_lock == 1u);
    REQUIRE(app.PersonalSynthesisAnchor().read_only_projection == 1u);

    ResidentAutonomySubsystem isolated_autonomy{};
    isolated_autonomy.Construct();
    isolated_autonomy.Initialize(42ULL, 1u);
    isolated_autonomy.UpdatePersonalSynthesisCue(9010ULL, 0x544155444941ULL, 120u, 2u, true);
    const auto& anchor = isolated_autonomy.PersonalSynthesisAnchor();
    REQUIRE(anchor.resident_uid == 9010ULL);
    REQUIRE(anchor.fog_cue_active == 1u);
    REQUIRE(anchor.cue_count == 1u);
    REQUIRE(anchor.read_only_projection == 1u);
    REQUIRE(anchor.l1b_ram_only_lock == 1u);
}

TEST_CASE("V9.1 OAS9-W2-002: 13 Tau Catalog Entries & Empty Yard Plot Affordances Guard",
          "[v9.1][oas9-w2-002][catalog]") {
    OasisAppConfig cfg{};
    cfg.headless_ci    = true;
    cfg.max_ticks      = 60u;
    cfg.procedural_map = false;

    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    constexpr std::array<const char*, 9> kTauItems = {
        "item.tau_brass_sanctuary_fob",
        "item.passive_nfc_tiffin_fob",
        "item.l2_breaker_ct_clamp_9600w",
        "item.l2_appliance_thermocouple_probe",
        "item.l2_water_heater_ssr_shim",
        "item.r0_assistive_wheelchair_open",
        "item.r0_refreshable_braille_slate",
        "item.r0_sensory_earmuffs_300cb",
        "item.companion_animal_nourishment_ration"
    };
    for (const char* id : kTauItems) {
        INFO("Checking ContentRegistry item: " << id);
        REQUIRE(app.Registry().FindItem(id) != nullptr);
    }

    constexpr std::array<const char*, 4> kTauArchetypes = {
        "arch.tau_nfc_vouch_table",
        "arch.main_breaker_panel_9600w",
        "arch.chest_freezer_larder",
        "arch.companion_animal_hearth_bed"
    };
    for (const char* id : kTauArchetypes) {
        INFO("Checking ContentRegistry archetype: " << id);
        REQUIRE(app.Registry().FindArchetype(id) != nullptr);
    }

    const auto cat_path = FindRepoFile("core/1_simulation/data/content/core_catalog.json");
    REQUIRE_FALSE(cat_path.empty());
    const std::string cat_raw = ReadWholeFile(cat_path);
    for (const char* id : kTauItems) {
        REQUIRE(cat_raw.find(id) != std::string::npos);
    }
    for (const char* id : kTauArchetypes) {
        REQUIRE(cat_raw.find(id) != std::string::npos);
    }

    oasis::engine::ContentRegistry raw_catalog{};
    REQUIRE(raw_catalog.LoadModBundleFromJson(cat_raw));
    for (const char* id : kTauItems) {
        REQUIRE(raw_catalog.FindItem(id) != nullptr);
    }
    for (const char* id : kTauArchetypes) {
        REQUIRE(raw_catalog.FindArchetype(id) != nullptr);
    }
    const auto* yard_plot = raw_catalog.FindArchetype("arch.yard_earthwork_plot");
    REQUIRE(yard_plot != nullptr);
    REQUIRE(yard_plot->affordance_ids.empty());
}
