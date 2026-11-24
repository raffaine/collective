#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <string>
#include <vector>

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
#include "kms_assimilation.hpp"
#include "storaged_engine.hpp"

using collective::l5::CanCastInternalNodeBallot;
using collective::l5::EvaluateDualLoopRecipeGovernanceVote;
using collective::l5::EvaluateNodeScopedGovernanceWeightBp;
using collective::l5::LoopCohortRole;
using collective::l5::StripDidAndMintZkAppetiteLease;
using oasis::commons::EvaluateMontageShelfClearance;
using oasis::commons::kBakeryMontageAllocationBp;
using oasis::commons::kBakeryStapleAllocationBp;
using oasis::commons::kBigelowMinHoldMs;
using oasis::commons::kBigelowMinKillTempMk;
using oasis::commons::ScheduleDualLoopBakeryCycle;
using oasis::daemons::storaged::AnonymousAppetiteLeaseV50;
using oasis::daemons::storaged::DemandCommitmentTier;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;

TEST_CASE("CCI-2 / SS-EP11-001 / STORY-13.3: Dual-Loop firewall enforces 0 bp for external N_p and 10000 + R_i for N_s", "[s26b][bakery][firewall]") {
    REQUIRE(EvaluateNodeScopedGovernanceWeightBp(false, 9500U) == 0ULL);
    REQUIRE_FALSE(CanCastInternalNodeBallot(false));

    const auto ext_vote = EvaluateDualLoopRecipeGovernanceVote(false, 9500U);
    REQUIRE(ext_vote.role == LoopCohortRole::EXTERNAL_CONSUMER_NP);
    REQUIRE(ext_vote.voting_weight_bp == 0ULL);
    REQUIRE_FALSE(ext_vote.ballot_accepted);

    const auto ns_vote = EvaluateDualLoopRecipeGovernanceVote(true, 1250U);
    REQUIRE(ns_vote.role == LoopCohortRole::NODE_MEMBER_NS);
    REQUIRE(ns_vote.voting_weight_bp == 11'250ULL);
    REQUIRE(ns_vote.ballot_accepted);
}

TEST_CASE("SS-EP10-003 / STORY-13.3: 85/15 staple/montage capacity scheduler, Bigelow F0 gate, allergen disjointness, and L2 clearance graduation", "[s26b][bakery][bigelow][montage]") {
    std::vector<AnonymousAppetiteLeaseV50> leases;
    leases.push_back(StripDidAndMintZkAppetiteLease(
        "did:mesh:ext:01", "need:pea_soup", 1'000'000ULL, 300'000U, 0x00U));
    leases.push_back(StripDidAndMintZkAppetiteLease(
        "did:mesh:ext:02", "need:rye_loaf", 1'000'001ULL, 300'000U, 0x02U)); // gluten allergen bit

    // Bigelow F0 safety gate blocks under-pasteurized cycle
    const auto unsafe = ScheduleDualLoopBakeryCycle(340'000LL, 60'000LL, 0x02U, leases, 20U);
    REQUIRE_FALSE(unsafe.accepted);
    REQUIRE_FALSE(unsafe.bigelow_f0_verified);
    REQUIRE(unsafe.rejection_reason == "BIGELOW_F0_LETHALITY_GATE_FAILED");

    // Valid cycle locks 17 staple (8500 bp) / 3 montage (1500 bp) & filters gluten-conflicting BBS+ lease
    const auto safe = ScheduleDualLoopBakeryCycle(kBigelowMinKillTempMk, kBigelowMinHoldMs, 0x02U, leases, 20U);
    REQUIRE(safe.accepted);
    REQUIRE(safe.bigelow_f0_verified);
    REQUIRE(safe.staple_allocation_bp == kBakeryStapleAllocationBp);
    REQUIRE(safe.montage_allocation_bp == kBakeryMontageAllocationBp);
    REQUIRE(safe.staple_slots == 17U);
    REQUIRE(safe.montage_slots == 3U);
    REQUIRE(safe.accepted_lease_count == 1U);
    REQUIRE(safe.blocked_allergen_leases == 1U);

    // L2 shelf-clearance montage graduation gates
    const auto no_f0 = EvaluateMontageShelfClearance(9200U, 50U, false);
    REQUIRE_FALSE(no_f0.graduated_to_montage);
    REQUIRE(no_f0.reason == "BIGELOW_F0_UNVERIFIED_SAFETY_BLOCK");

    const auto low_clear = EvaluateMontageShelfClearance(7900U, 50U, true);
    REQUIRE_FALSE(low_clear.graduated_to_montage);
    REQUIRE(low_clear.retained_in_experimental_slot);

    const auto grad = EvaluateMontageShelfClearance(8600U, 150U, true);
    REQUIRE(grad.graduated_to_montage);
    REQUIRE(grad.reason == "L2_SHELF_CLEARANCE_GRADUATED");
}

TEST_CASE("STORY-13.3: Gateway GET/POST /api/l6/v1/bakery returns 400 on N_p ballot or Bigelow F0 violation and passes graduated montage", "[s26b][bakery][gateway]") {
    GatewayServer server("/oasis_s26b_bakery_unit");

    HttpRequest get_req{};
    get_req.method = "GET";
    get_req.path = "/api/l6/v1/bakery";
    const HttpResponse get_res = server.HandleRequest(get_req);
    REQUIRE(get_res.status_code == 200);
    for (const char* key : {
             "\"layer\": 6",
             "\"lens\": \"bakery\"",
             "\"lens_id\": \"lens:hearth.craft.v1\"",
             "\"qudt_si_core\": true",
             "\"staple_allocation_bp\": 8500",
             "\"montage_allocation_bp\": 1500",
             "\"bigelow_min_mk\": 347150",
         }) {
        REQUIRE(get_res.body.find(key) != std::string::npos);
    }

    // N_p external consumer blocked at HTTP 400 with 0 bp weight
    HttpRequest np_vote{};
    np_vote.method = "POST";
    np_vote.path = "/api/l6/v1/bakery";
    np_vote.body = R"({"action":"bakery_cast_recipe_vote","member_id":"ext_guest","is_guild_member_ns":false,"reputation_bp":9000})";
    const HttpResponse np_res = server.HandleRequest(np_vote);
    REQUIRE(np_res.status_code == 400);
    REQUIRE(np_res.body.find("\"weight_bp\": 0") != std::string::npos);
    REQUIRE(np_res.body.find("NP_GOVERNANCE_FIREWALL_BLOCKED") != std::string::npos);

    // N_s guild steward ballot accepted with 10000 + rep_bp
    HttpRequest ns_vote{};
    ns_vote.method = "POST";
    ns_vote.path = "/api/l6/v1/intent";
    ns_vote.body = R"({"action":"bakery_cast_recipe_vote","payload":{"member_id":"steward_02","is_guild_member_ns":true,"reputation_bp":1250}})";
    const HttpResponse ns_res = server.HandleRequest(ns_vote);
    REQUIRE(ns_res.status_code == 200);
    REQUIRE(ns_res.body.find("\"weight_bp\": 11250") != std::string::npos);

    // Under-temp Bigelow F0 schedule blocked with HTTP 400
    HttpRequest bad_temp{};
    bad_temp.method = "POST";
    bad_temp.path = "/api/l6/v1/bakery";
    bad_temp.body = R"({"action":"bakery_schedule_cycle","core_temp_mk":340000,"pasteurization_hold_ms":120000})";
    const HttpResponse bad_temp_res = server.HandleRequest(bad_temp);
    REQUIRE(bad_temp_res.status_code == 400);
    REQUIRE(bad_temp_res.body.find("BIGELOW_F0_LETHALITY_GATE_FAILED") != std::string::npos);

    // Valid montage shelf-clearance graduation
    HttpRequest grad_req{};
    grad_req.method = "POST";
    grad_req.path = "/api/l6/v1/bakery";
    grad_req.body = R"({"action":"bakery_submit_montage_clearance","batch_id":"batch.ferment_rye_02","shelf_clearance_bp":8900,"spoilage_bp":120,"bigelow_f0_verified":true})";
    const HttpResponse grad_res = server.HandleRequest(grad_req);
    REQUIRE(grad_res.status_code == 200);
    REQUIRE(grad_res.body.find("\"montage_graduated\": true") != std::string::npos);

    // Disjoint allergen collision check on fermented rye batch (allergen_mask 0x02)
    HttpRequest coll_req{};
    coll_req.method = "POST";
    coll_req.path = "/api/l6/v1/bakery";
    coll_req.body = R"({"action":"bakery_ingest_appetite_lease","lease_nonce_hash":"0x123456789abcdef0","tier":"MONTAGE_TASTE_FEEDBACK","allergen_exclusion_mask":2})";
    const HttpResponse coll_res = server.HandleRequest(coll_req);
    REQUIRE(coll_res.status_code == 400);
    REQUIRE(coll_res.body.find("BBS_ALLERGEN_COLLISION_BLOCKED") != std::string::npos);
}
