#include <catch2/catch_test_macros.hpp>

#include <cstring>
#include <string>

#include "uhai/uhai_ring_buffer.hpp"
#include "storaged_engine.hpp"
#include "commons_engine.hpp"
#include "swarm_engine.hpp"
#include "shared_stack_runtime.hpp"
#include "gateway_server.hpp"

using oasis::daemons::storaged::StoragedEngine;
using oasis::daemons::storaged::ThermodynamicProofRecordV50;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;
using oasis::stack::SharedStackRuntime;
using oasis::swarm::GossipThermodynamicProof;
using oasis::swarm::RouteTier3HardBlockOffload;
using oasis::swarm::SwarmState;
using oasis::swarm::Tier3OffloadReceipt;
using oasis::swarm::VerifyClaimHandleForTask;
using oasis::uhai::ClaimHandle;
using oasis::uhai::MakeAnonymousLeaseCid;
using oasis::uhai::MakeClaimHandle;
using oasis::uhai::UpwardYieldPacket;

TEST_CASE("STORY-16.1 / SS-EP10-001: V5 ClaimHandle zero-DID ABI and UpwardYieldPacket layout", "[s26][uhai][claim_handle]") {
    REQUIRE(sizeof(ClaimHandle) == 24U);
    REQUIRE(sizeof(UpwardYieldPacket) == 456U);
    REQUIRE(sizeof(ThermodynamicProofRecordV50) == 64U);

    const auto anon_cid = MakeAnonymousLeaseCid("cid:anon:burger-kitchen-lease");
    const ClaimHandle h = MakeClaimHandle("secret:node-00:steak-sear", 0x05U, 5000U);

    REQUIRE(VerifyClaimHandleForTask(h, 0x04U, 100U));
    REQUIRE_FALSE(VerifyClaimHandleForTask(h, 0x08U, 100U));
    REQUIRE_FALSE(VerifyClaimHandleForTask(h, 0x04U, 5000U));

    ClaimHandle zero_prf{};
    zero_prf.capability_mask = 0xFFU;
    zero_prf.expiry_tick = 999999U;
    REQUIRE_FALSE(VerifyClaimHandleForTask(zero_prf, 0x01U, 1U));

    bool cid_nonzero = false;
    for (uint8_t b : anon_cid) {
        if (b != 0U) {
            cid_nonzero = true;
            break;
        }
    }
    REQUIRE(cid_nonzero);
}

TEST_CASE("STORY-16.1 / SS-EP12-002: Open-Source Franchising Modes 1-4 & HACCP/LOTO safety locks", "[s26][franchising][story-16.1]") {
    SharedStackRuntime runtime;
    runtime.Bootstrap();

    SECTION("Mode 1: Three Sovereign Library turnkey blueprints instantiate cleanly with locked HACCP & LOTO") {
        REQUIRE(runtime.InstantiateFranchiseTurnkey("bp_franchise_burger_ferment_kitchen", "node-00:kitchen"));
        REQUIRE(runtime.InstantiateFranchiseTurnkey("bp_franchise_keyline_pea_soup_hearth", "node-00:hearth"));
        REQUIRE(runtime.InstantiateFranchiseTurnkey("bp_franchise_solar_joinery_microfab", "node-00:shop"));

        const auto* burger = runtime.FranchiseRegistry().FindBlueprint("bp_franchise_burger_ferment_kitchen");
        REQUIRE(burger != nullptr);
        REQUIRE(burger->instantiated);
        REQUIRE(burger->node_id == "node-00:kitchen");
        REQUIRE(burger->min_kill_temp_mk == 347150LL);
        REQUIRE(burger->max_cold_chain_temp_mk == 277150LL);
        REQUIRE(burger->haccp_locked);
        REQUIRE(burger->loto_locked);
    }

    SECTION("Mode 2: Localized semantic delta fork preserves prov:wasDerivedFrom and rejects HACCP/LOTO relaxation") {
        const auto* parent = runtime.FranchiseRegistry().FindBlueprint("bp_franchise_burger_ferment_kitchen");
        REQUIRE(parent != nullptr);

        // Attempt HACCP Bigelow kill temp drop below 74.0 C (347,150 mK) -> rejected
        REQUIRE_FALSE(runtime.ForkFranchiseDelta(
            "bp_franchise_burger_ferment_kitchen",
            "bp_bad_haccp_kill",
            "Unsafe Warm Burger",
            "beef_patty",
            "soy_tempeh",
            340000LL,
            277150LL,
            true));
        REQUIRE(runtime.FranchiseRegistry().FindBlueprint("bp_bad_haccp_kill") == nullptr);

        // Attempt cold-chain compromise above 4.0 C (277,150 mK) -> rejected
        REQUIRE_FALSE(runtime.ForkFranchiseDelta(
            "bp_franchise_burger_ferment_kitchen",
            "bp_bad_cold_chain",
            "Unsafe Warm Cold-Chain",
            "beef_patty",
            "soy_tempeh",
            347150LL,
            281150LL,
            true));
        REQUIRE(runtime.FranchiseRegistry().FindBlueprint("bp_bad_cold_chain") == nullptr);

        // Attempt disabling physical LOTO interlock -> rejected
        REQUIRE_FALSE(runtime.ForkFranchiseDelta(
            "bp_franchise_solar_joinery_microfab",
            "bp_bad_loto",
            "Unsafe Disabled LOTO",
            "ash_hardwood",
            "bamboo_laminate",
            347150LL,
            277150LL,
            false));
        REQUIRE(runtime.FranchiseRegistry().FindBlueprint("bp_bad_loto") == nullptr);

        // Valid localized regional substitution preserving HACCP >= 74 C, cold <= 4 C, and LOTO locked
        REQUIRE(runtime.ForkFranchiseDelta(
            "bp_franchise_burger_ferment_kitchen",
            "bp_franchise_local_sunflower_v1",
            "Sunflower Tempe Ferment Kitchen",
            "dairy_butter",
            "sunflower_oil",
            351150LL,
            275150LL,
            true));
        const auto* fork_rec = runtime.FranchiseRegistry().FindBlueprint("bp_franchise_local_sunflower_v1");
        REQUIRE(fork_rec != nullptr);
        REQUIRE(fork_rec->is_fork);
        REQUIRE(fork_rec->parent_blueprint_id == "bp_franchise_burger_ferment_kitchen");
        REQUIRE(fork_rec->prov_was_derived_from == parent->blueprint_cid);
        REQUIRE(fork_rec->min_kill_temp_mk == 351150LL);
        REQUIRE(fork_rec->max_cold_chain_temp_mk == 275150LL);
        REQUIRE(fork_rec->haccp_locked);
        REQUIRE(fork_rec->loto_locked);
    }

    SECTION("Mode 3: Signed ThermodynamicProofRecordV50 aggregates batches & deterministically ranks lineage") {
        REQUIRE_FALSE(runtime.RecordFranchiseBatchProof(
            "bp_franchise_burger_ferment_kitchen", 5U, 100U, 1500000LL, 500000U, false));
        REQUIRE_FALSE(runtime.RecordFranchiseBatchProof(
            "bp_franchise_burger_ferment_kitchen", 0U, 100U, 1500000LL, 500000U, true));

        REQUIRE(runtime.ForkFranchiseDelta(
            "bp_franchise_burger_ferment_kitchen",
            "bp_franchise_champion_ferment",
            "Champion Precision Ferment",
            "wheat_bun",
            "sourdough_spelt",
            350150LL,
            276150LL,
            true));
        REQUIRE(runtime.RecordFranchiseBatchProof(
            "bp_franchise_champion_ferment", 20U, 25U, 1100000LL, 1500000U, true));
        REQUIRE(runtime.RecordFranchiseBatchProof(
            "bp_franchise_champion_ferment", 20U, 35U, 1300000LL, 1700000U, true));

        const auto ranking = runtime.GetFranchiseLineageRanking();
        REQUIRE(ranking.size() >= 4U);
        const auto* champ = runtime.FranchiseRegistry().FindBlueprint("bp_franchise_champion_ferment");
        REQUIRE(champ != nullptr);
        REQUIRE(ranking.front().blueprint_cid_hash == champ->blueprint_cid_hash);
        REQUIRE(ranking.front().batch_count == 40U);
        REQUIRE(ranking.front().spoilage_rate_bp == 30U);
        REQUIRE(ranking.front().exergy_per_mg_uj == 1200000LL);
        REQUIRE(ranking.front().observed_mtbf_sec == 1600000U);
    }

    SECTION("Mode 4: PublishGreenfieldMontage enforces 10-30% surface reserve & inherits safety locks") {
        REQUIRE_FALSE(runtime.PublishFranchiseMontage(
            "bp_franchise_burger_ferment_kitchen", "m_too_small", "Too Small", 500U));
        REQUIRE_FALSE(runtime.PublishFranchiseMontage(
            "bp_franchise_burger_ferment_kitchen", "m_too_big", "Too Big", 4500U));
        REQUIRE(runtime.PublishFranchiseMontage(
            "bp_franchise_burger_ferment_kitchen", "m_s26_montage", "15% Autumn Ferment", 1500U));

        const auto* bp = runtime.FranchiseRegistry().FindBlueprint("bp_franchise_burger_ferment_kitchen");
        REQUIRE(bp != nullptr);
        REQUIRE(bp->montage_published);
        REQUIRE(bp->montage_surface_reserve_bp == 1500U);
    }
}

TEST_CASE("STORY-16.1 / SS-EP12-002: col-swarmd proof gossip & Tier-3 hard-block offload via ClaimHandle", "[s26][swarm][offload]") {
    SharedStackRuntime runtime;
    runtime.Bootstrap();

    SwarmState swarm;
    swarm.InitializeDefaultClusters();
    const auto* bp = runtime.FranchiseRegistry().FindBlueprint("bp_franchise_keyline_pea_soup_hearth");
    REQUIRE(bp != nullptr);

    REQUIRE(GossipThermodynamicProof(runtime, swarm, bp->blueprint_cid_hash, 120U, 1800000LL, 864000U, 55ULL));
    REQUIRE(swarm.gossiped_proof_ticks.at(bp->blueprint_cid_hash) == 55ULL);

    UpwardYieldPacket valid_pkt{};
    valid_pkt.yield_id = 7001ULL;
    valid_pkt.workflow_token_id = 88ULL;
    std::strncpy(valid_pkt.task_gate_id, "task_autoclave_sterilization", sizeof(valid_pkt.task_gate_id) - 1U);
    const auto cid = MakeAnonymousLeaseCid("cid:anon:tier3-autoclave");
    std::memcpy(valid_pkt.anonymous_lease_cid, cid.data(), cid.size());
    valid_pkt.claim_handle = MakeClaimHandle("claim:autoclave-7001", 0x04U, 10000U);
    valid_pkt.saved_exergy_uj = 3600000000000LL;

    const Tier3OffloadReceipt ok_receipt = RouteTier3HardBlockOffload(valid_pkt, swarm, 0x04U, 20ULL);
    REQUIRE(ok_receipt.claim_handle_verified);
    REQUIRE(ok_receipt.accepted);
    REQUIRE(ok_receipt.target_cluster_id == "cluster:sunnyside_care_ring");

    const Tier3OffloadReceipt unauth_cap_receipt = RouteTier3HardBlockOffload(valid_pkt, swarm, 0x80U, 20ULL);
    REQUIRE_FALSE(unauth_cap_receipt.claim_handle_verified);
    REQUIRE_FALSE(unauth_cap_receipt.accepted);

    UpwardYieldPacket no_peer_pkt = valid_pkt;
    no_peer_pkt.claim_handle = MakeClaimHandle("claim:autoclave-no-peer", 0x80U, 10000U);
    const Tier3OffloadReceipt missing_peer_receipt = RouteTier3HardBlockOffload(no_peer_pkt, swarm, 0x80U, 20ULL);
    REQUIRE(missing_peer_receipt.claim_handle_verified);
    REQUIRE_FALSE(missing_peer_receipt.accepted);
}

TEST_CASE("STORY-16.1: Gateway HTTP /api/l6/v1/franchises & Modes 1-4 intent dispatch", "[s26][gateway][franchises]") {
    GatewayServer server("/oasis_s26_franchise_gw");

    // 1. Mode 1 turnkey instantiate via POST /api/l6/v1/intent
    {
        HttpRequest req{};
        req.method = "POST";
        req.path = "/api/l6/v1/intent";
        req.body = "{\"action\":\"franchise_instantiate_turnkey\",\"payload\":{\"blueprint_id\":\"bp_franchise_keyline_pea_soup_hearth\",\"node_id\":\"node-00:hearth\"}}";
        const HttpResponse res = server.HandleRequest(req);
        REQUIRE(res.status_code == 200);
    }

    // 2. Mode 2 bad HACCP fork rejected with 400
    {
        HttpRequest req{};
        req.method = "POST";
        req.path = "/api/l6/v1/intent";
        req.body = "{\"action\":\"franchise_fork_delta\",\"payload\":{\"parent_blueprint_id\":\"bp_franchise_keyline_pea_soup_hearth\",\"new_blueprint_id\":\"bp_unsafe_soup\",\"proposed_kill_temp_mk\":333150,\"proposed_cold_chain_temp_mk\":275150,\"proposed_loto_enabled\":true}}";
        const HttpResponse res = server.HandleRequest(req);
        REQUIRE(res.status_code == 400);
        REQUIRE(res.body.find("SAFETY_INVARIANT_VIOLATION_HACCP_OR_LOTO") != std::string::npos);
    }

    // 3. Mode 3 signed proof succeeds & unsigned proof rejected
    {
        HttpRequest bad{};
        bad.method = "POST";
        bad.path = "/api/l6/v1/intent";
        bad.body = "{\"action\":\"franchise_record_proof\",\"payload\":{\"blueprint_id\":\"bp_franchise_keyline_pea_soup_hearth\",\"batch_count\":5,\"spoilage_rate_bp\":90,\"exergy_per_mg_uj\":1500000,\"observed_mtbf_sec\":900000,\"signed_proof\":false}}";
        REQUIRE(server.HandleRequest(bad).status_code == 400);

        HttpRequest good{};
        good.method = "POST";
        good.path = "/api/l6/v1/intent";
        good.body = "{\"action\":\"franchise_record_proof\",\"payload\":{\"blueprint_id\":\"bp_franchise_keyline_pea_soup_hearth\",\"batch_count\":12,\"spoilage_rate_bp\":80,\"exergy_per_mg_uj\":1400000,\"observed_mtbf_sec\":999000,\"signed_proof\":true}}";
        REQUIRE(server.HandleRequest(good).status_code == 200);
    }

    // 4. Mode 4 montage + Tier-3 offload succeed, bad ClaimHandle fails
    {
        HttpRequest montage{};
        montage.method = "POST";
        montage.path = "/api/l6/v1/intent";
        montage.body = "{\"action\":\"franchise_publish_montage\",\"payload\":{\"blueprint_id\":\"bp_franchise_keyline_pea_soup_hearth\",\"montage_id\":\"montage_s26\",\"title\":\"15% Hearth Ferment\",\"surface_reserve_bp\":1500}}";
        REQUIRE(server.HandleRequest(montage).status_code == 200);

        HttpRequest bad_offload{};
        bad_offload.method = "POST";
        bad_offload.path = "/api/l6/v1/intent";
        bad_offload.body = "{\"action\":\"franchise_offload_tier3\",\"payload\":{\"task_id\":\"task_bad_handle\",\"required_capability_mask\":4,\"claim_handle_valid\":false}}";
        REQUIRE(server.HandleRequest(bad_offload).status_code == 400);

        HttpRequest good_offload{};
        good_offload.method = "POST";
        good_offload.path = "/api/l6/v1/intent";
        good_offload.body = "{\"action\":\"franchise_offload_tier3\",\"payload\":{\"task_id\":\"task_autoclave_01\",\"required_capability_mask\":4,\"claimed_exergy_uj\":3600000000000}}";
        const HttpResponse of_res = server.HandleRequest(good_offload);
        REQUIRE(of_res.status_code == 200);
        REQUIRE(of_res.body.find("\"target_cluster_id\": \"cluster:sunnyside_care_ring\"") != std::string::npos);
        REQUIRE(of_res.body.find("\"claim_handle_verified\": true") != std::string::npos);
    }

    // 5. GET /api/l6/v1/franchises exposes turnkey, ranking, montages & offload receipts
    {
        HttpRequest req{};
        req.method = "GET";
        req.path = "/api/l6/v1/franchises";
        const HttpResponse res = server.HandleRequest(req);
        REQUIRE(res.status_code == 200);
        REQUIRE(res.body.find("\"bp_franchise_burger_ferment_kitchen\"") != std::string::npos);
        REQUIRE(res.body.find("\"bp_franchise_keyline_pea_soup_hearth\"") != std::string::npos);
        REQUIRE(res.body.find("\"bp_franchise_solar_joinery_microfab\"") != std::string::npos);
        REQUIRE(res.body.find("\"lineage_ranking\"") != std::string::npos);
        REQUIRE(res.body.find("\"montage_s26\"") != std::string::npos);
        REQUIRE(res.body.find("\"task_autoclave_01\"") != std::string::npos);
    }
}
