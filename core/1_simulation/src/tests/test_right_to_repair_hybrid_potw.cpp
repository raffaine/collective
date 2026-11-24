#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <string>

#include "storaged_engine.hpp"
#include "kms_assimilation.hpp"
#include "execd_self_host.hpp"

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

using collective::l3::DeriveDeterministicTagHash32;
using collective::l3::ProofOfStewardshipRetrofitRecordV50;
using collective::l3::StoragedEngine;
using collective::l3::WorkshopDurableToolTwinV50;
using collective::l5::CreditStewardRightToRepairBonusBp;
using collective::l5::NodeMemberVoiceStateV50;
using oasis::daemons::execd::EvaluateHybridAdvanceAlert;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;

TEST_CASE("SS-EP13-003 / STORY-15.2: 136B ProofOfStewardshipRetrofitRecordV50 ABI, 0x08 + positive ERC reduction validation, and synthetic claim rejection", "[s29][potw][retrofit]") {
    static_assert(sizeof(ProofOfStewardshipRetrofitRecordV50) == 136);
    static_assert(alignof(ProofOfStewardshipRetrofitRecordV50) == 8);
    static_assert(std::is_standard_layout_v<ProofOfStewardshipRetrofitRecordV50>);
    static_assert(std::is_trivially_copyable_v<ProofOfStewardshipRetrofitRecordV50>);
    static_assert(sizeof(WorkshopDurableToolTwinV50) == 128);

    StoragedEngine engine{};
    WorkshopDurableToolTwinV50 scavenged{};
    scavenged.fleet_tier = 0U;
    scavenged.quality_flags = 0x04U;
    scavenged.parasitic_shim_overhead_mw = 18'000LL;
    scavenged.erc_amortized_per_cycle_uj = 4'000'000'000'000LL;
    scavenged.tool_did_hash = DeriveDeterministicTagHash32("tool.sealed_laser_03");
    engine.UpsertWorkshopTool("tool.sealed_laser_03", scavenged);

    ProofOfStewardshipRetrofitRecordV50 rec{};
    rec.retrofit_tx_cid = DeriveDeterministicTagHash32("cid:retrofit:laser03");
    rec.tool_did_hash = scavenged.tool_did_hash;
    rec.steward_did_hash = DeriveDeterministicTagHash32("steward:lot402:maya");
    rec.rescued_chassis_embodied_exergy_uj = 12'000'000'000'000LL;
    rec.pre_retrofit_erc_per_cycle_uj = 4'000'000'000'000LL;
    rec.post_retrofit_erc_per_cycle_uj = 1'000'000'000'000LL;
    rec.eliminated_l7_tribute_cents_per_yr = 144'000LL;
    rec.minted_stewardship_bonus_bp = 240LL;

    // 1. Direct RecordRightToRepairRetrofit MUST reject non-0x08 tool provenance
    const auto fail_04 = engine.RecordRightToRepairRetrofit("tool.sealed_laser_03", rec);
    REQUIRE_FALSE(fail_04.accepted);

    // 2. Kit install rejects invalid flag 0x04, 0 rescued exergy, and zero ERC improvement
    REQUIRE_FALSE(engine.InstallRightToRepairRetrofitKit("tool.sealed_laser_03", 0x04U, rec).accepted);
    auto bad_exergy = rec;
    bad_exergy.rescued_chassis_embodied_exergy_uj = 0LL;
    REQUIRE_FALSE(engine.InstallRightToRepairRetrofitKit("tool.sealed_laser_03", 0x08U, bad_exergy).accepted);

    auto bad_erc = rec;
    bad_erc.post_retrofit_erc_per_cycle_uj = bad_erc.pre_retrofit_erc_per_cycle_uj;
    REQUIRE_FALSE(engine.InstallRightToRepairRetrofitKit("tool.sealed_laser_03", 0x08U, bad_erc).accepted);
    REQUIRE(engine.GetRetrofitRecordCount() == 0U);

    // 3. Valid 0x08 kit succeeds cleanly (-80% standby 18,000 -> 3,600 mW, record stored in std::map)
    const auto ok = engine.InstallRightToRepairRetrofitKit("tool.sealed_laser_03", 0x08U, rec);
    REQUIRE(ok.accepted);
    REQUIRE(ok.erc_reduction_per_cycle_uj == 3'000'000'000'000LL);
    REQUIRE(engine.GetRetrofitRecordCount() == 1U);
    REQUIRE(engine.CumulativeRescuedPotwExergyUj() == 12'000'000'000'000LL);

    const auto* updated = engine.FindWorkshopTool("tool.sealed_laser_03");
    REQUIRE(updated != nullptr);
    REQUIRE(updated->quality_flags == 0x08U);
    REQUIRE(updated->fleet_tier == 1U);
    REQUIRE(updated->parasitic_shim_overhead_mw == 3'600LL);
}

TEST_CASE("SS-EP13-003 / STORY-15.2: Layer 5 CreditStewardRightToRepairBonusBp +240 bp Delta R_i, Stage II 8500 bp alert, & Gateway HTTP retrofit workflow", "[s29][potw][gateway]") {
    NodeMemberVoiceStateV50 steward{};
    steward.reputation_bp = 1'000U;
    REQUIRE_FALSE(CreditStewardRightToRepairBonusBp(steward, 0x04U, 12'000'000'000'000LL, 3'000'000'000'000LL, 240U));
    REQUIRE_FALSE(CreditStewardRightToRepairBonusBp(steward, 0x08U, 0LL, 3'000'000'000'000LL, 240U));
    REQUIRE(CreditStewardRightToRepairBonusBp(steward, 0x08U, 12'000'000'000'000LL, 3'000'000'000'000LL, 240U));
    REQUIRE(steward.reputation_bp == 1'240U);
    REQUIRE(steward.TotalVotingWeightBp() == 11'240U);

    const auto alert = EvaluateHybridAdvanceAlert(0x08U, 8'500LL);
    REQUIRE(alert.alert_active);
    REQUIRE(alert.zero_l7_tribute);
    REQUIRE(alert.diagnostic_uncertainty_bp == 300LL);

    GatewayServer server("/oasis_s29_hybrid_potw_unit");
    HttpRequest bad_req{};
    bad_req.method = "POST";
    bad_req.path = "/api/l6/v1/intent";
    bad_req.body = R"({"action":"workshop_install_retrofit_kit","asset_id":"tool.sealed_laser_03","rescued_chassis_embodied_exergy_uj":0})";
    const HttpResponse bad_res = server.HandleRequest(bad_req);
    REQUIRE(bad_res.status_code == 400);
    REQUIRE(bad_res.body.find("NON_POSITIVE_RESCUED_EMBODIED_EXERGY") != std::string::npos);

    HttpRequest good_req{};
    good_req.method = "POST";
    good_req.path = "/api/l6/v1/intent";
    good_req.body = R"({"action":"workshop_install_retrofit_kit","asset_id":"tool.sealed_laser_03","rescued_chassis_embodied_exergy_uj":12000000000000,"pre_retrofit_erc_per_cycle_uj":4000000000000,"post_retrofit_erc_per_cycle_uj":1000000000000,"eliminated_l7_tribute_cents_per_yr":144000,"steward_id":"steward:lot402:maya"})";
    const HttpResponse good_res = server.HandleRequest(good_req);
    REQUIRE(good_res.status_code == 200);
    REQUIRE(good_res.body.find("RIGHT_TO_REPAIR_POTW_RECORDED") != std::string::npos);
    REQUIRE(good_res.body.find("\"total_parasitic_standby_mw\": 7200") != std::string::npos);
    REQUIRE(good_res.body.find("\"steward_bonus_bp_total\": 240") != std::string::npos);
    REQUIRE(good_res.body.find("\"cumulative_potw_exergy_uj\": 12000000000000") != std::string::npos);
    REQUIRE(good_res.body.find("\"zero_net_bill_achieved\": true") != std::string::npos);
    REQUIRE(good_res.body.find("\"bank_runway_months\": 999") != std::string::npos);
}
