#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <limits>
#include <string>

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

#include "commons_engine.hpp"
#include "storaged_engine.hpp"

using namespace oasis::daemons::storaged;
using oasis::commons::AuthorizePersonalSlotIntent;
using oasis::commons::ComputeTotalProductionCostVector;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;

TEST_CASE("SS-EP13-002 / STORY-13.2: Workshop durable wear rejects calendar decay on 365 idle days and triggers calibration at >=8500 bp or >=500 bp drift", "[s26b][workshop][wear]") {
    WorkshopDurableToolTwinV50 tool{};
    tool.fleet_tier = static_cast<uint8_t>(HardwareFleetTier::NATIVE_OPEN_SPEC);

    // 365 calendar days untouched in clean dry tool crib -> literal 0 bp wear & 0 drift
    RecordWorkshopToolUsage(tool, 0LL, 0LL, 0LL, 0LL, 365LL);
    REQUIRE(tool.wear_accum_bp == 0LL);
    REQUIRE(tool.calibration_drift_bp == 0LL);
    REQUIRE(tool.cumulative_cycles == 0LL);
    REQUIRE(tool.calibration_due_flag == 0U);

    // Active machining cycles reach calibration threshold at wear >= 8500 bp
    RecordWorkshopToolUsage(tool, 180'000LL, 10LL, 8'499LL, 100LL, 0LL);
    REQUIRE(tool.calibration_due_flag == 0U);
    RecordWorkshopToolUsage(tool, 10'000LL, 1LL, 1LL, 0LL, 0LL);
    REQUIRE(tool.wear_accum_bp == 8'500LL);
    REQUIRE(tool.calibration_due_flag == 1U);

    // Separate runout check: calibration_drift_bp >= 500 triggers calibration due independently
    WorkshopDurableToolTwinV50 lathe{};
    RecordWorkshopToolUsage(lathe, 60'000LL, 2LL, 1'000LL, 500LL, 0LL);
    REQUIRE(lathe.calibration_due_flag == 1U);
}

TEST_CASE("SS-EP13-001: Ecological Replacement Cost favors ISO Open-Spec multi-cycle reuse >10x and avoids signed 64-bit overflow", "[s26b][workshop][erc]") {
    const int64_t iso_erc_uj = ComputeEcologicalReplacementCostUj(
        4'500'000'000'000LL,  // 4.5 MJ embodied
        200'000'000'000LL,    // 0.2 MJ transport
        300'000'000'000LL,    // 0.3 MJ retooling
        50LL,                 // 50 modular ISO rebuild cycles
        4'200'000'000'000LL); // 4.2 MJ recoverable steel/stepper mass
    const int64_t prop_sealed_erc_uj = ComputeEcologicalReplacementCostUj(
        10'000'000'000'000LL,
        900'000'000'000LL,
        0LL,
        1LL,
        0LL);

    REQUIRE(iso_erc_uj == 506'000'000'000LL);
    REQUIRE(prop_sealed_erc_uj > 10LL * iso_erc_uj);

    // Saturated arithmetic near INT64_MAX must never wrap negative or invoke signed overflow UB
    const int64_t half_max = std::numeric_limits<int64_t>::max() / 2LL;
    const int64_t sat = ComputeEcologicalReplacementCostUj(half_max + 100LL, half_max + 100LL, 999LL, 1LL, 0LL);
    REQUIRE(sat == std::numeric_limits<int64_t>::max());
}

TEST_CASE("STORY-13.2: Stage 4 C_prod Read-Back CID and PersonalSlotIntent R0 creative privacy strip craft identifiers", "[s26b][workshop][cprod][r0]") {
    const auto cprod = ComputeTotalProductionCostVector(
        "tool.cnc_mill_01", 240'000'000'000LL, 450'000LL, 506'000'000'000LL, 180'000LL);
    REQUIRE(cprod.cprod_digest_cid.rfind("cid:sha256:", 0U) == 0U);
    REQUIRE(cprod.canonical_json.find("\"spindle_exergy_uj\":240000000000") != std::string::npos);

    const auto r0 = AuthorizePersonalSlotIntent(
        900'000'000'000LL,
        45LL,
        7'200'000ULL,
        "claim:r0:blinded:steward01",
        "PrivateWeddingRingPrototype_Secret");
    REQUIRE(r0.accepted);
    REQUIRE(r0.zero_craft_telemetry);
    REQUIRE(r0.craft_object_stripped);
    REQUIRE(r0.canonical_meter_json.find("PrivateWeddingRingPrototype_Secret") == std::string::npos);
    REQUIRE(r0.canonical_meter_json.find("craft_object") == std::string::npos);
}

TEST_CASE("STORY-13.2: Gateway GET/POST /api/l6/v1/workshop handles 3 HardwareFleetTiers, idle days, C_prod, and R0 privacy", "[s26b][workshop][gateway]") {
    GatewayServer server("/oasis_s26b_workshop_unit");

    HttpRequest get_req{};
    get_req.method = "GET";
    get_req.path = "/api/l6/v1/workshop";
    const HttpResponse get_res = server.HandleRequest(get_req);
    REQUIRE(get_res.status_code == 200);
    for (const char* token : {
             "\"layer\": 6",
             "\"lens\": \"workshop\"",
             "\"lens_id\": \"lens:workshop.durable.v1\"",
             "\"qudt_si_core\": true",
             "SCAVENGED_L7_SHIMMED",
             "RIGHT_TO_REPAIR_HYBRID",
             "NATIVE_OPEN_SPEC",
             "\"personal_r0_slot\"",
             "\"c_prod_preview\"",
         }) {
        REQUIRE(get_res.body.find(token) != std::string::npos);
    }

    // 365 idle days records zero wear on tool.cnc_mill_01
    HttpRequest idle_req{};
    idle_req.method = "POST";
    idle_req.path = "/api/l6/v1/workshop";
    idle_req.body = R"({"action":"workshop_record_usage","asset_id":"tool.cnc_mill_01","spindle_exergy_uj":0,"wear_delta_bp":0,"idle_days":365})";
    const HttpResponse idle_res = server.HandleRequest(idle_req);
    REQUIRE(idle_res.status_code == 200);
    REQUIRE(idle_res.body.find("\"wear_accum_bp\": 0") != std::string::npos);
    REQUIRE(idle_res.body.find("\"calibration_due\": false") != std::string::npos);

    // Book R0 slot with craft_object_label -> strictly stripped & absent from GET and POST bodies
    HttpRequest r0_req{};
    r0_req.method = "POST";
    r0_req.path = "/api/l6/v1/intent";
    r0_req.body = R"({"action":"workshop_book_personal_slot","spindle_budget_uj":1500000000000,"slot_ttl_ms":3600000,"craft_object_label":"ConfidentialPrototypeSculpture"})";
    const HttpResponse r0_res = server.HandleRequest(r0_req);
    REQUIRE(r0_res.status_code == 200);
    REQUIRE(r0_res.body.find("\"session_active\": true") != std::string::npos);
    REQUIRE(r0_res.body.find("ConfidentialPrototypeSculpture") == std::string::npos);

    // Preview Stage 4 C_prod via workshop lens
    HttpRequest cprod_req{};
    cprod_req.method = "POST";
    cprod_req.path = "/api/l6/v1/workshop";
    cprod_req.body = R"({"action":"workshop_preview_cprod","asset_id":"tool.cnc_mill_01","stock_mass_mg":750000,"machine_time_ms":240000,"spindle_exergy_uj":320000000000})";
    const HttpResponse cprod_res = server.HandleRequest(cprod_req);
    REQUIRE(cprod_res.status_code == 200);
    REQUIRE(cprod_res.body.find("\"stock_mass_mg\": 750000") != std::string::npos);
    REQUIRE(cprod_res.body.find("cid:sha256:") != std::string::npos);
}
