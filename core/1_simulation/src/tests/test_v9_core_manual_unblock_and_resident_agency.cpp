#include <catch2/catch_test_macros.hpp>

#include <string>

#include "engine/app/oasis_application.hpp"

using namespace oasis::engine::app;

TEST_CASE("V9-CORE OAS9-C0-001: Manual-First Unblock After Legacy sync_bpmn_tokens",
          "[v9-core][oas9-c0-001][manual-first]") {
    static_assert((sizeof(OasisApplication) % 8u) == 0u && alignof(OasisApplication) == 8u);

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 100u;

    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // Even if L6 optionally pushes sync_bpmn_tokens with active=true and empty token list,
    // Manual Mode NEVER blocks or hides production/garden/kitchen affordances!
    app.DispatchUiCommandJsonForTest(
        R"({"type":"sync_bpmn_tokens","active":true,"tokens":[]})"
    );

    // Right-click woodshop workbench (9, 1, 13)
    const std::string bench_menu = app.BuildRightClickContextMenuJsonForTest(9, 1, 13, 54u);
    REQUIRE(bench_menu.find("\"bpmn_blocked_count\":0") != std::string::npos);
    REQUIRE(bench_menu.find("\"bpmn_token_sync_active\":false") != std::string::npos);
    REQUIRE(bench_menu.find("\"manual_mode\":true") != std::string::npos);
    REQUIRE(bench_menu.find("aff.mill_raised_bed_frame") != std::string::npos);
    REQUIRE(bench_menu.find("aff.build_poultry_coop") != std::string::npos);

    // Right-click kitchen prep sink (12, 1, 3) & hearth (11, 1, 3), advancing physically with 0 BPMN tokens
    const std::string sink_menu = app.BuildRightClickContextMenuJsonForTest(12, 1, 3, 42u);
    REQUIRE(sink_menu.find("\"bpmn_blocked_count\":0") != std::string::npos);
    REQUIRE(sink_menu.find("aff.gather_soup_inputs") != std::string::npos);

    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.gather_soup_inputs","x":12,"y":1,"z":3})");
    app.ApplyCompletedAffordanceForTest();
    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.simmer_bone_broth","x":11,"y":1,"z":3})");
    app.ApplyCompletedAffordanceForTest();

    const std::string hearth_menu = app.BuildRightClickContextMenuJsonForTest(11, 1, 3, 41u);
    REQUIRE(hearth_menu.find("\"bpmn_blocked_count\":0") != std::string::npos);
    REQUIRE(hearth_menu.find("aff.cook_pea_soup") != std::string::npos);
    REQUIRE(hearth_menu.find("aff.improvise_hearth_dish") != std::string::npos);
}

TEST_CASE("V9-CORE OAS9-C0-001: D-5 Offline Workbench Unlock, Multi-Resident Roster, Montage & Entity Interactions",
          "[v9-core][oas9-c0-001][agency]") {
    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 500u;

    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // 1. Seeded multi-resident roster includes Dr_Sofia, R0_GUEST arrival, companion dog, & corridor trike
    const auto& roster = app.CommunityRoster();
    REQUIRE(roster.active_resident_count >= 3u);
    REQUIRE(std::string(roster.residents[0].display_name.data()) == "Dr_Sofia");
    REQUIRE(roster.residents[0].is_dr_sofia == 1u);
    REQUIRE(std::string(roster.residents[1].display_name.data()) == "R0_GUEST");
    REQUIRE(roster.residents[1].is_r0_guest == 1u);
    REQUIRE(roster.active_companion_count >= 1u);
    REQUIRE(roster.active_vehicle_count >= 1u);

    // 2. D-5 >= 3 ergonomic drops unlock workbench jig strictly OFFLINE with 0 L6 apps
    for (int i = 0; i < 3; ++i) {
        app.RecordHomesteadDrudgeryDrop(
            oasis::engine::ai::AgentArchetypeKind::FOUNDER_01,
            oasis::engine::ai::OverrideFlags::TRIGGERS_DRUDGERY_DROP
        );
    }
    REQUIRE(app.HomesteadErgonomicDropCounter() == 3u);
    REQUIRE(app.SigmaDrudgeryQuestTriggered());
    REQUIRE(app.CommunityRoster().workbench_jig_unlocked == 1u);

    const std::string bench_menu = app.BuildRightClickContextMenuJsonForTest(9, 1, 13, 54u);
    REQUIRE(bench_menu.find("\"workbench_jig_highlighted\":true") != std::string::npos);
    REQUIRE(bench_menu.find("aff.craft_offline_ergonomic_jig") != std::string::npos);

    // 3. Playable manual Montage ([Play Music by Hearth], [Improvise Experimental Hearth Dish], [Take Creek Excursion])
    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.play_hearth_music","x":11,"y":1,"z":9})");
    app.ApplyCompletedAffordanceForTest();
    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.improvise_hearth_dish","x":11,"y":1,"z":3})");
    app.ApplyCompletedAffordanceForTest();
    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.take_creek_excursion","x":20,"y":1,"z":6})");
    app.ApplyCompletedAffordanceForTest();
    REQUIRE(app.CommunityRoster().manual_montage_count == 3u);
    REQUIRE(app.CommunityRoster().last_montage_salience >= 80u);

    // 4. Interactive entity right-click affordances (Offer brass key to R0_GUEST, Encourage Work-Bee, Pet dog, Vehicle Faraday)
    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.offer_brass_key","entity_id":"entity.resident_r0_guest","x":-12,"y":1,"z":2})");
    app.ApplyCompletedAffordanceForTest();
    REQUIRE(app.CommunityRoster().residents[1].has_physical_brass_key == 1u);

    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.encourage_work_bee","entity_id":"entity.resident_dr_sofia","x":-8,"y":1,"z":8})");
    app.ApplyCompletedAffordanceForTest();
    REQUIRE(app.CommunityRoster().work_bee_session_count == 1u);

    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.pet_somatic_calm","entity_id":"entity.companion_dog_bramble","x":11,"y":1,"z":8})");
    app.ApplyCompletedAffordanceForTest();
    REQUIRE(app.CommunityRoster().companions[0].calm_aura_remaining_sim_s > 0u);

    app.DispatchUiCommandJsonForTest(R"({"type":"execute_affordance","affordance_id":"aff.toggle_faraday_switch","entity_id":"vehicle.cargo_etrike_0","x":7,"y":1,"z":12})");
    app.ApplyCompletedAffordanceForTest();
    REQUIRE(app.CommunityRoster().vehicles[0].faraday_switch_open == 1u);

    // Step multi-resident roster across several seconds cleanly
    for (int i = 0; i < 60; ++i) {
        app.StepSimulationForTest(1000u);
    }
    REQUIRE(app.CommunityRoster().r0_guest_assisted_count >= 1u);
}
