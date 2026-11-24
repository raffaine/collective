#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <string>

#include "airgap_filter.hpp"
#include "execd_self_host.hpp"
#include "storaged_engine.hpp"

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif
#include "gateway_server.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

using oasis::airgap::EvaluateFleetProvenanceBand;
using oasis::daemons::execd::EvaluatePredictiveOpenSpecSwap;
using oasis::daemons::storaged::RecordWorkshopToolUsage;
using oasis::daemons::storaged::WorkshopDurableToolTwinV50;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;

TEST_CASE("SS-EP14-002 / STORY-15.3: Stage III Native Open-Spec 0x02 telemetry -> 0 mW shim, ±50 bp, predictive 5-min swap >= 9000 bp, 180-month soak 0 faults, & Bigelow lethality invariant", "[s29][openspec][soak]") {
    const auto band = EvaluateFleetProvenanceBand(oasis::uhai::QUALITY_HARDWARE_ROOT);
    REQUIRE(band.quality_flags == 0x02U);
    REQUIRE(band.fleet_tier == 2U);
    REQUIRE(band.parasitic_standby_mw == 0LL);
    REQUIRE(band.diagnostic_uncertainty_bp == 50LL);
    REQUIRE(band.predictive_swap_threshold_bp == 9'000LL);
    REQUIRE(band.blind_mid_batch_hardblock == 0U);
    REQUIRE(band.zero_l7_parts_tribute == 1U);

    // 180-month (5+ year) soak loop over Stage III Native Open-Spec spindle
    WorkshopDurableToolTwinV50 spindle{};
    spindle.fleet_tier = 2U;
    spindle.quality_flags = oasis::uhai::QUALITY_HARDWARE_ROOT;
    spindle.parasitic_shim_overhead_mw = 0LL;

    int predictive_swaps = 0;
    int mid_batch_faults = 0;
    for (int month = 1; month <= 180; ++month) {
        RecordWorkshopToolUsage(spindle, 360'000LL, 4LL, 750LL, 25LL, 0LL);
        if (spindle.wear_accum_bp >= 9'000LL) {
            const auto swap = EvaluatePredictiveOpenSpecSwap(
                spindle.quality_flags, spindle.wear_accum_bp, true, 347'150LL, 120'000LL);
            REQUIRE(swap.swap_scheduled);
            REQUIRE_FALSE(swap.mid_batch_interrupted);
            REQUIRE(swap.bigelow_invariant_preserved);
            REQUIRE(swap.swap_duration_sim_s == 300LL);
            REQUIRE(swap.workflow_id == "wf:fab_predictive_metric_seal");
            if (swap.mid_batch_interrupted) {
                ++mid_batch_faults;
            }
            ++predictive_swaps;
            spindle.wear_accum_bp = 0LL;
            spindle.calibration_drift_bp = 0LL;
            spindle.calibration_due_flag = 0U;
        }
    }
    REQUIRE(mid_batch_faults == 0);
    REQUIRE(predictive_swaps == 15);
}

TEST_CASE("STORY-15.3: Gateway workshop_upgrade_open_spec transitions all tools to Stage III achieving 0 mW standby, $0/mo L7 bleed, & 999 mo runway", "[s29][openspec][gateway]") {
    GatewayServer server("/oasis_s29_openspec_unit");

    auto post_ws = [&](const std::string& body) {
        HttpRequest req{};
        req.method = "POST";
        req.path = "/api/l6/v1/workshop";
        req.body = body;
        return server.HandleRequest(req);
    };

    // Reject simulated 0x01 or Bigelow thermal shortcut
    const HttpResponse bad_flag = post_ws(
        R"({"action":"workshop_upgrade_open_spec","asset_id":"tool.sealed_laser_03","quality_flags":1})");
    REQUIRE(bad_flag.status_code == 400);

    const HttpResponse bad_bigelow = post_ws(
        R"({"action":"workshop_upgrade_open_spec","asset_id":"tool.sealed_laser_03","core_temp_mk":340000,"pasteurization_hold_ms":120000})");
    REQUIRE(bad_bigelow.status_code == 400);
    REQUIRE(bad_bigelow.body.find("BIGELOW_LETHALITY_INVARIANT_VIOLATED") != std::string::npos);

    // Upgrade both non-open-spec tools cleanly to Stage III NATIVE_OPEN_SPEC
    const HttpResponse up1 = post_ws(
        R"({"action":"workshop_upgrade_open_spec","asset_id":"tool.sealed_laser_03","trigger_predictive_swap_wear_bp":9100})");
    REQUIRE(up1.status_code == 200);
    REQUIRE(up1.body.find("wf:fab_predictive_metric_seal") != std::string::npos);

    const HttpResponse up2 = post_ws(
        R"({"action":"workshop_upgrade_open_spec","asset_id":"tool.lathe_hybrid_02","trigger_predictive_swap_wear_bp":9200})");
    REQUIRE(up2.status_code == 200);
    REQUIRE(up2.body.find("\"total_parasitic_standby_mw\": 0") != std::string::npos);
    REQUIRE(up2.body.find("\"zero_net_bill_achieved\": true") != std::string::npos);
    REQUIRE(up2.body.find("\"bank_runway_months\": 999") != std::string::npos);
    REQUIRE(up2.body.find("\"predictive_swap_scheduled\": true") != std::string::npos);
}
