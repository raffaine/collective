#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <cstring>
#include <string>

#include "uhai/uhai_ring_buffer.hpp"
#include "airgap_filter.hpp"
#include "execd_self_host.hpp"
#include "adversary_engine.hpp"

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

using oasis::airgap::AirgapDecision;
using oasis::airgap::EvaluateFleetProvenanceBand;
using oasis::airgap::HardwareAirgapFilter;
using oasis::daemons::execd::EvaluateScavengedBlindHardBlock;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;
using oasis::uhai::UpwardYieldPacket;
using oasis::uhai::YieldReason;

namespace {

HttpRequest MakeGet(const std::string& path) {
    HttpRequest req{};
    req.method = "GET";
    req.path = path;
    return req;
}

HttpRequest MakePost(const std::string& path, const std::string& body) {
    HttpRequest req{};
    req.method = "POST";
    req.path = path;
    req.body = body;
    return req;
}

} // namespace

TEST_CASE("SS-EP14-002 / STORY-15.1: Stage I Scavenged L7 provenance projects +18k mW standby, 180s lag, ±1800 bp uncertainty while preserving 0x02-only relay airgap", "[s29][fleet][scavenged]") {
    const auto band = EvaluateFleetProvenanceBand(oasis::uhai::QUALITY_SCAVENGED_L7_SHIM);
    REQUIRE(band.quality_flags == 0x04U);
    REQUIRE(band.fleet_tier == 0U);
    REQUIRE(band.parasitic_standby_mw == 18'000LL);
    REQUIRE(band.thermal_lag_sim_s == 180LL);
    REQUIRE(band.diagnostic_uncertainty_bp == 1'800LL);
    REQUIRE(band.blind_mid_batch_hardblock == 1U);
    REQUIRE(band.zero_l7_parts_tribute == 0U);

    // Physical actuator relay airgap MUST remain strictly 0x02-only!
    HardwareAirgapFilter filter{};
    REQUIRE_FALSE(filter.IsAuthorized(oasis::uhai::QUALITY_SCAVENGED_L7_SHIM));
    REQUIRE_FALSE(filter.IsAuthorized(oasis::uhai::QUALITY_SIMULATED));
    REQUIRE(filter.Evaluate(oasis::uhai::QUALITY_SCAVENGED_L7_SHIM) == AirgapDecision::DROPPED_INVALID_FLAG);
    REQUIRE(filter.Evaluate(oasis::uhai::QUALITY_HARDWARE_ROOT) == AirgapDecision::ACCEPTED_HARDWARE_ROOT);
}

TEST_CASE("SS-EP14-002 / SS-EP14-003: Blind mid-batch hard-block emits YieldReason 0x08 w/ anonymous CID, charges $45-$180 + $36 meal fallback & +450 bp ERC w/ 0 delta V/R", "[s29][chaos][scavenged]") {
    UpwardYieldPacket yield_pkt{};
    const auto res = EvaluateScavengedBlindHardBlock(
        "tool.sealed_laser_03",
        oasis::uhai::QUALITY_SCAVENGED_L7_SHIM,
        10'000LL,
        12'000LL,
        0U,
        6'200'000'000'000LL,
        false,
        &yield_pkt,
        910'042ULL);

    REQUIRE(res.hard_blocked);
    REQUIRE(res.reason_code == 0x08U);
    REQUIRE(res.l7_tribute_cents == 12'000LL);
    REQUIRE(res.fallback_meal_cents == 3'600LL);
    REQUIRE(res.repair_stall_sim_s == 172'800LL);
    REQUIRE(res.erc_scrap_penalty_bp == 450LL);
    REQUIRE(yield_pkt.reason == YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK);
    const std::string lease_cid_str(
        reinterpret_cast<const char*>(yield_pkt.anonymous_lease_cid),
        ::strnlen(reinterpret_cast<const char*>(yield_pkt.anonymous_lease_cid),
                  sizeof(yield_pkt.anonymous_lease_cid)));
    REQUIRE(lease_cid_str == "cid:anon:l4-execd-bom-lease");

    // Chaos suite verification in col-adversaryd (0 floats, 0 delta V/R)
    collective::l7::AdversaryDesEngine des{};
    const auto chaos = collective::l7::RunAllBoundlessChaosSuites(des);
    REQUIRE(chaos.all_passed);
    REQUIRE(chaos.dormant_capture_blocked);
    REQUIRE(chaos.burst_pipe_preempted_under_100ms);
    REQUIRE(chaos.scavenged_blind_fault_verified);
    REQUIRE(des.GetStats().scavenged_hardware_tributes >= 1ULL);
    REQUIRE(chaos.tribute_event.delta_v_uj == 0ULL);
    REQUIRE(chaos.tribute_event.delta_r_i_bp == 0U);
}

TEST_CASE("STORY-15.1: Gateway POST /api/l6/v1/workshop step_fleet_fault returns HTTP 400 w/ refreshed Workshop state & Pantry TTL decay", "[s29][workshop][gateway]") {
    GatewayServer server("/oasis_s29_scavenged_unit");

    const HttpResponse init_ws = server.HandleRequest(MakeGet("/api/l6/v1/workshop"));
    REQUIRE(init_ws.status_code == 200);
    REQUIRE(init_ws.body.find("\"tool.sealed_laser_03\"") != std::string::npos);
    REQUIRE(init_ws.body.find("\"parasitic_shim_mw\": 18000") != std::string::npos);
    REQUIRE(init_ws.body.find("\"total_parasitic_standby_mw\": 21600") != std::string::npos);
    REQUIRE(init_ws.body.find("\"zero_net_bill_achieved\": false") != std::string::npos);

    // Cross-lens mismatch guard still returns 400 LENS_ACTION_SCOPE_MISMATCH
    const HttpResponse cross = server.HandleRequest(MakePost(
        "/api/l6/v1/pantry",
        R"({"action":"workshop_step_fleet_fault","asset_id":"tool.sealed_laser_03"})"));
    REQUIRE(cross.status_code == 400);
    REQUIRE(cross.body.find("LENS_ACTION_SCOPE_MISMATCH") != std::string::npos);

    // Trigger Stage I blind hard-block w/ dry pantry tiffins -> 400 + refreshed state + pantry TTL decay
    const HttpResponse fault = server.HandleRequest(MakePost(
        "/api/l6/v1/workshop",
        R"({"action":"workshop_step_fleet_fault","asset_id":"tool.sealed_laser_03","tribute_cents":12000,"tiffins_empty":true,"scrap_discard":true})"));
    REQUIRE(fault.status_code == 400);
    REQUIRE(fault.body.find("SCAVENGED_L7_BLIND_HARDBLOCK") != std::string::npos);
    REQUIRE(fault.body.find("\"blind_hardblock_active\": true") != std::string::npos);
    REQUIRE(fault.body.find("\"l7_tribute_cents_ytd\": 15600") != std::string::npos);
    REQUIRE(fault.body.find("\"erc_scrap_penalty_bp\": 450") != std::string::npos);
    REQUIRE(fault.body.find("\"bank_checking_cents\": 1984400") != std::string::npos);
    REQUIRE(fault.body.find("\"last_chaos_verified\": true") != std::string::npos);
    REQUIRE(fault.body.find("\"pantry_ttl_remaining_ms\": 432000000") == std::string::npos);
}
