#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <string>
#include <type_traits>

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

#include "kms_assimilation.hpp"

using collective::l5::BoundingBoxesOverlap3dMm;
using collective::l5::EnvelopingBoundaryLeaseV50;
using collective::l5::EnvelopingNodeHypervisorEngine;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;

namespace {

HttpRequest MakeGetRequest(const std::string& path) {
    HttpRequest req{};
    req.method = "GET";
    req.path = path;
    return req;
}

HttpRequest MakePostRequest(const std::string& path, const std::string& body) {
    HttpRequest req{};
    req.method = "POST";
    req.path = path;
    req.body = body;
    return req;
}

} // namespace

TEST_CASE("SS-EP11-002 / STORY-14.1: EnvelopingBoundaryLeaseV50 wire geometry & domain-blind 3D bounding boxes", "[s27][envelope][struct]") {
    REQUIRE(sizeof(EnvelopingBoundaryLeaseV50) == 200U);
    REQUIRE(alignof(EnvelopingBoundaryLeaseV50) == 8U);
    REQUIRE(std::is_standard_layout_v<EnvelopingBoundaryLeaseV50>);
    REQUIRE(std::is_trivially_copyable_v<EnvelopingBoundaryLeaseV50>);

    const int64_t box_a[6]{0LL, 0LL, 0LL, 4'000LL, 4'000LL, 3'000LL};
    const int64_t box_overlap[6]{3'500LL, 1'000LL, 0LL, 6'000LL, 3'000LL, 2'500LL};
    const int64_t box_disjoint[6]{5'000LL, 0LL, 0LL, 9'000LL, 4'000LL, 3'000LL};
    REQUIRE(BoundingBoxesOverlap3dMm(box_a, box_overlap));
    REQUIRE_FALSE(BoundingBoxesOverlap3dMm(box_a, box_disjoint));
}

TEST_CASE("SS-EP11-002 / STORY-14.1: Acoustic cB ceilings (420 vs 750 vs -350 baffle -> 400 <= 420), breaker cap & spatial overlap", "[s27][envelope][acoustics]") {
    EnvelopingNodeHypervisorEngine engine{};
    engine.Reset(28'800LL);

    // 1. Office studio locks 420 cB (42.0 dBA) Quiet Focus Lease in Room 104
    const auto quiet = engine.RequestBoundaryLease(
        "node-01:office-coordinator",
        2U,
        850'000LL,
        420LL,
        1'200LL,
        7'200LL,
        true,
        {0LL, 0LL, 0LL, 4'000LL, 4'000LL, 3'000LL});
    REQUIRE(quiet.accepted);
    REQUIRE(quiet.domain_blind_verified);
    REQUIRE(quiet.active_ceiling_cb == 550LL);
    REQUIRE(engine.ActiveAcousticCeilingCb() == 420LL);

    // 2. Unbaffled 750 cB (75.0 dBA) planer in Garage Fab is blocked by ENVELOPE_LEASE_CONTENTION
    const auto unbaffled_planer = engine.RequestBoundaryLease(
        "node-02:garage-fab",
        2U,
        1'800'000LL,
        750LL,
        2'000LL,
        7'200LL,
        false,
        {6'000LL, 0LL, 0LL, 11'000LL, 5'000LL, 3'000LL});
    REQUIRE_FALSE(unbaffled_planer.accepted);
    REQUIRE(unbaffled_planer.domain_blind_verified);
    REQUIRE(unbaffled_planer.reason == "ENVELOPE_LEASE_CONTENTION");
    REQUIRE(unbaffled_planer.effective_acoustic_cb == 750LL);
    REQUIRE(unbaffled_planer.active_ceiling_cb == 420LL);

    // 3. Quiet hand tool (360 cB) proceeds cleanly without closing baffle
    const auto hand_tool = engine.RequestBoundaryLease(
        "node-02:hand-tool",
        2U,
        250'000LL,
        360LL,
        400LL,
        3'600LL,
        false,
        {12'000LL, 0LL, 0LL, 14'000LL, 2'000LL, 2'500LL});
    REQUIRE(hand_tool.accepted);
    REQUIRE(hand_tool.effective_acoustic_cb == 360LL);

    // 4. Closing -350 cB garage baffle reduces 750 cB -> 400 cB <= 420 cB and unblocks CNC/planer
    engine.SetGarageBaffleClosed(true);
    const auto baffled_planer = engine.RequestBoundaryLease(
        "node-02:garage-fab",
        2U,
        1'800'000LL,
        750LL,
        2'000LL,
        7'200LL,
        false,
        {6'000LL, 0LL, 0LL, 11'000LL, 5'000LL, 3'000LL});
    REQUIRE(baffled_planer.accepted);
    REQUIRE(baffled_planer.effective_acoustic_cb == 400LL);
    REQUIRE(baffled_planer.reason == "ENVELOPE_LEASE_GRANTED");

    // 5. Overlapping 3D bounding box for a distinct child node is rejected domain-blindly
    const auto spatial_conflict = engine.RequestBoundaryLease(
        "node-04:studio-cnc",
        2U,
        400'000LL,
        360LL,
        500LL,
        1'800LL,
        false,
        {9'000LL, 1'000LL, 0LL, 13'000LL, 4'000LL, 2'500LL});
    REQUIRE_FALSE(spatial_conflict.accepted);
    REQUIRE(spatial_conflict.reason == "SPATIAL_BOUNDING_BOX_OVERLAP_CONTENTION");

    // 6. House breaker cap (9,600,000 mW / 9.6 kW) blocks over-draw lease
    const auto over_breaker = engine.RequestBoundaryLease(
        "node-05:kiln-load",
        3U,
        8'000'000LL,
        350LL,
        1'000LL,
        1'800LL,
        false,
        {16'000LL, 0LL, 0LL, 18'000LL, 2'000LL, 2'000LL});
    REQUIRE_FALSE(over_breaker.accepted);
    REQUIRE(over_breaker.reason == "ENVELOPE_BREAKER_CAP_EXCEEDED");
}

TEST_CASE("EPIC-14 / STORY-14.1: Pillar II mentor-apprentice interlock (R_i(0)=0 safe) & 3-tier House/Street/Watershed fractal caps", "[s27][envelope][pillar2][fractal]") {
    EnvelopingNodeHypervisorEngine engine{};
    engine.Reset(28'800LL);

    // Pillar II: R_i(0)=0 apprentice safely unlocks Tier 0 unsupervised, requires mentor for Tier 1
    const auto tier0 = engine.pillar2_capabilities.EvaluateDualKeyInterlock("apprentice:maya", 0U, 0U, false);
    REQUIRE(tier0.authorized);
    REQUIRE(tier0.r0_onboarding_safe);
    REQUIRE(tier0.reason == "PILLAR2_TIER0_UNSUPERVISED_AUTHORIZED");

    const auto tier1_solo = engine.pillar2_capabilities.EvaluateDualKeyInterlock("apprentice:maya", 0U, 1U, false);
    REQUIRE_FALSE(tier1_solo.authorized);
    REQUIRE(tier1_solo.reason == "PILLAR2_MENTOR_COSIGN_REQUIRED");

    const auto tier1_cosigned = engine.pillar2_capabilities.EvaluateDualKeyInterlock("apprentice:maya", 0U, 1U, true);
    REQUIRE(tier1_cosigned.authorized);
    REQUIRE(tier1_cosigned.reason == "PILLAR2_TIER1_MENTOR_COSIGNED");

    // Fractal Hierarchy: House <= 9.6 MW & <= 550 cB, Street <= 50 MW & <= 380 cB night, Watershed F_eco >= 8000 bp
    REQUIRE(engine.VerifyFractalHierarchyCaps(4'500'000LL, 420LL, 25'000'000LL, 380LL, 8'600LL));
    REQUIRE_FALSE(engine.VerifyFractalHierarchyCaps(9'700'000LL, 420LL, 25'000'000LL, 380LL, 8'600LL));
    REQUIRE_FALSE(engine.VerifyFractalHierarchyCaps(4'500'000LL, 420LL, 55'000'000LL, 380LL, 8'600LL));
    REQUIRE_FALSE(engine.VerifyFractalHierarchyCaps(4'500'000LL, 420LL, 25'000'000LL, 410LL, 8'600LL));
    REQUIRE_FALSE(engine.VerifyFractalHierarchyCaps(4'500'000LL, 420LL, 25'000'000LL, 380LL, 7'900LL));
}

TEST_CASE("STORY-14.1: Gateway HTTP /api/l6/v1/envelope GET, baffle unblock, cross-lens mismatch & ping fallback", "[s27][envelope][http]") {
    GatewayServer server("/oasis_s27_envelope_unit");

    // GET /api/l6/v1/envelope returns complete schema with seeded 420 cB Room 104 focus lease
    const HttpResponse get_resp = server.HandleRequest(MakeGetRequest("/api/l6/v1/envelope"));
    REQUIRE(get_resp.status_code == 200);
    REQUIRE(get_resp.body.find("\"lens\": \"envelope\"") != std::string::npos);
    REQUIRE(get_resp.body.find("\"lens_id\": \"lens:envelope.hypervisor.v1\"") != std::string::npos);
    REQUIRE(get_resp.body.find("\"acoustic_ceiling_cb\": 420") != std::string::npos);
    REQUIRE(get_resp.body.find("\"breaker_cap_mw\": 9600000") != std::string::npos);
    REQUIRE(get_resp.body.find("\"constitutional_pillars\": {") != std::string::npos);
    REQUIRE(get_resp.body.find("\"fractal_hierarchy\": [") != std::string::npos);

    // Unbaffled 750 cB planer POST /api/l6/v1/envelope -> 400 ENVELOPE_LEASE_CONTENTION
    const HttpResponse blocked_resp = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "envelope_request_lease", "holder_child_node_id": "node-02:garage-fab", "priority_tier": 2, "allocated_power_mw": 1800000, "emitted_acoustic_cb": 750, "bounding_box_mm": [6000, 0, 0, 11000, 5000, 3000]})"));
    REQUIRE(blocked_resp.status_code == 400);
    REQUIRE(blocked_resp.body.find("\"ok\": false") != std::string::npos);
    REQUIRE(blocked_resp.body.find("ENVELOPE_LEASE_CONTENTION") != std::string::npos);

    // Close baffle -> 200, then retry 750 cB planer -> 200 (400 cB <= 420 cB)
    const HttpResponse baffle_resp = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "envelope_set_baffle", "closed": true})"));
    REQUIRE(baffle_resp.status_code == 200);
    REQUIRE(baffle_resp.body.find("\"garage_baffle_closed\": true") != std::string::npos);

    const HttpResponse unblocked_resp = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "envelope_request_lease", "holder_child_node_id": "node-02:garage-fab", "priority_tier": 2, "allocated_power_mw": 1800000, "emitted_acoustic_cb": 750, "bounding_box_mm": [6000, 0, 0, 11000, 5000, 3000]})"));
    REQUIRE(unblocked_resp.status_code == 200);
    REQUIRE(unblocked_resp.body.find("\"ok\": true") != std::string::npos);
    REQUIRE(unblocked_resp.body.find("\"effective_acoustic_cb\": 400") != std::string::npos);

    // Cross-lens mismatch enforcement (both directions)
    const HttpResponse mismatch_env = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "pantry_set_detour", "payload": {"ratio_bp": 5000}})"));
    REQUIRE(mismatch_env.status_code == 400);
    REQUIRE(mismatch_env.body.find("LENS_ACTION_SCOPE_MISMATCH") != std::string::npos);

    const HttpResponse mismatch_pantry = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/pantry",
        R"({"action": "envelope_request_lease", "holder_child_node_id": "node-02:garage-fab"})"));
    REQUIRE(mismatch_pantry.status_code == 400);
    REQUIRE(mismatch_pantry.body.find("LENS_ACTION_SCOPE_MISMATCH") != std::string::npos);

    // Non-action raw ping preserves DRAFT_COMPILED
    const HttpResponse ping_resp = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"text": "ping envelope healthcheck"})"));
    REQUIRE(ping_resp.status_code == 200);
    REQUIRE(ping_resp.body.find("DRAFT_COMPILED") != std::string::npos);
}
