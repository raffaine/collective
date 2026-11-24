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
#include "execd_self_host.hpp"
#include "kms_assimilation.hpp"

using collective::l5::EnvelopingNodeHypervisorEngine;
using collective::l5::EvaluateSafetyCriticalCalibrationBallot;
using collective::l5::NodeMemberVoiceStateV50;
using oasis::commons::EnvelopePrecedentCompiler;
using oasis::daemons::execd::CompiledPrecedentRuleV50;
using oasis::daemons::execd::PrecedentGuardPredicateTable;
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

TEST_CASE("SS-EP11-001 / STORY-14.3: Safety-critical calibration quorum enforces 1 + R_i(t) AND R_min safety reputation floor", "[s27][slow-path][quorum]") {
    std::vector<NodeMemberVoiceStateV50> novices(2U);
    novices[0].reputation_bp = 0U;
    novices[1].reputation_bp = 0U;
    REQUIRE(novices[0].TotalVotingWeightBp() == 10'000U);

    // 100% novice vote fails safety calibration R_min = 5000 bp floor
    const auto fail_floor = EvaluateSafetyCriticalCalibrationBallot(novices, {true, true}, 5'000ULL);
    REQUIRE(fail_floor.civic.passed);
    REQUIRE_FALSE(fail_floor.reputation_floor_met);
    REQUIRE_FALSE(fail_floor.safety_passed);

    // Adding seasoned steward reputation satisfies both 1 + R_i(t) quorum AND R_min floor
    NodeMemberVoiceStateV50 mentor{};
    mentor.reputation_bp = 6'000U;
    REQUIRE(mentor.TotalVotingWeightBp() == 16'000U);
    novices.push_back(mentor);

    const auto pass_floor = EvaluateSafetyCriticalCalibrationBallot(novices, {true, true, true}, 5'000ULL);
    REQUIRE(pass_floor.civic.passed);
    REQUIRE(pass_floor.reputation_floor_met);
    REQUIRE(pass_floor.safety_passed);
    REQUIRE(pass_floor.participating_reputation_bp == 6'000ULL);
}

TEST_CASE("SS-EP11-003 / STORY-14.3: Single-flight yield coalescing, Slow-Path COL-PRECEDENT-V5.0 SHA-256 compilation, & L4 guard <1 ms auto-resolution", "[s27][slow-path][compiler][l4]") {
    EnvelopingNodeHypervisorEngine hypervisor{};
    hypervisor.Reset(28'800LL);

    // 1. Single-flight coalescing deduplicates repeated contention escalations
    REQUIRE(hypervisor.RegisterOrCoalesceYield("courtyard_kiln_carpentry"));
    REQUIRE_FALSE(hypervisor.RegisterOrCoalesceYield("courtyard_kiln_carpentry"));
    REQUIRE_FALSE(hypervisor.RegisterOrCoalesceYield("courtyard_kiln_carpentry"));
    REQUIRE(hypervisor.CoalescedCount("courtyard_kiln_carpentry") == 3ULL);

    // 2. Contention docket formats 3 canonical options
    const auto contention = EnvelopePrecedentCompiler::FormatContentionDocket(
        "docket:planer:01", "node-02:garage-fab|ACOUSTIC_CEILING", "node-02:garage-fab", 750LL, 420LL);
    REQUIRE(contention.options.size() == 3U);

    // 3. UNMAPPED_POLICY_CONFLICT -> deterministic COL-PRECEDENT-V5.0 SHA-256 CID
    auto docket_a = EnvelopePrecedentCompiler::FormatUnmappedConflictDocket(
        "docket:courtyard:sat", "courtyard_kiln_carpentry", "Courtyard kiln + carpentry Saturday window overlap");
    auto docket_b = docket_a;

    REQUIRE_FALSE(EnvelopePrecedentCompiler::EvaluateAndCompilePrecedent(
        docket_a, "REQUIRE_DUAL_SENSOR_AND_120M_COMPENSATION", {500U, 500U}, {true, true}, 5'000ULL));

    REQUIRE(EnvelopePrecedentCompiler::EvaluateAndCompilePrecedent(
        docket_a, "REQUIRE_DUAL_SENSOR_AND_120M_COMPENSATION", {2'500U, 3'500U}, {true, true}, 5'000ULL));
    REQUIRE(EnvelopePrecedentCompiler::EvaluateAndCompilePrecedent(
        docket_b, "REQUIRE_DUAL_SENSOR_AND_120M_COMPENSATION", {2'500U, 3'500U}, {true, true}, 5'000ULL));
    REQUIRE(docket_a.ratified);
    REQUIRE(docket_a.precedent_rule_cid.rfind("cid:sha256:", 0U) == 0U);
    REQUIRE(docket_a.precedent_rule_cid == docket_b.precedent_rule_cid);

    // 4. Compile into Layer 4 PrecedentGuardPredicateTable -> auto-resolves 7-day recurrence in <1 ms when corroborated
    PrecedentGuardPredicateTable table{};
    CompiledPrecedentRuleV50 rule{};
    rule.conflict_key = docket_a.conflict_key;
    rule.precedent_rule_cid = docket_a.precedent_rule_cid;
    rule.resolution_code = docket_a.chosen_resolution;
    rule.requires_dual_sensor_corroboration = true;
    rule.auto_resolve_without_ballot = true;
    REQUIRE(table.InstallPrecedent(rule));

    const auto uncorroborated = table.EvaluateGuard("courtyard_kiln_carpentry", false);
    REQUIRE(uncorroborated.matched);
    REQUIRE_FALSE(uncorroborated.resolved_without_ballot);

    const auto recurrence = table.EvaluateGuard("courtyard_kiln_carpentry", true);
    REQUIRE(recurrence.matched);
    REQUIRE(recurrence.resolved_without_ballot);
    REQUIRE(recurrence.eval_latency_us < 1'000LL);
    REQUIRE(recurrence.precedent_rule_cid == docket_a.precedent_rule_cid);
}

TEST_CASE("STORY-14.3: Dual HTTP /api/l6/v1/intent & /api/l6/v1/envelope Slow-Path escalation, safety-floor gate, & 7-day guard bypass", "[s27][slow-path][http]") {
    GatewayServer server("/oasis_s27_slowpath_unit");

    // 1. Escalate via unified /api/l6/v1/intent twice -> second call coalesces
    const HttpResponse esc1 = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "envelope_escalate_conflict", "conflict_key": "saturday_kiln_overlap", "summary": "Kiln + carpentry shared feeder"})"));
    REQUIRE(esc1.status_code == 200);
    REQUIRE(esc1.body.find("SLOW_PATH_DOCKET_OPENED") != std::string::npos);

    const HttpResponse esc2 = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "envelope_escalate_conflict", "conflict_key": "saturday_kiln_overlap", "summary": "Duplicate escalation"})"));
    REQUIRE(esc2.status_code == 200);
    REQUIRE(esc2.body.find("SLOW_PATH_DOCKET_COALESCED") != std::string::npos);

    // 2. Attempt safety-critical ratification with insufficient reputation -> 400 SAFETY_CALIBRATION_QUORUM_FAILED
    const HttpResponse low_rep = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "envelope_ratify_precedent", "docket_id": "saturday_kiln_overlap", "chosen_resolution": "REQUIRE_DUAL_SENSOR_AND_120M_COMPENSATION", "safety_critical": true, "total_reputation_bp": 500, "member_count_ns": 2})"));
    REQUIRE(low_rep.status_code == 400);
    REQUIRE(low_rep.body.find("SAFETY_CALIBRATION_QUORUM_FAILED") != std::string::npos);

    // 3. Ratify with qualifying steward reputation via /api/l6/v1/intent -> compiles SHA-256 precedent into Layer 4
    const HttpResponse ratified = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "envelope_ratify_precedent", "docket_id": "saturday_kiln_overlap", "chosen_resolution": "REQUIRE_DUAL_SENSOR_AND_120M_COMPENSATION", "safety_critical": true, "total_reputation_bp": 6000, "member_count_ns": 3})"));
    REQUIRE(ratified.status_code == 200);
    REQUIRE(ratified.body.find("SLOW_PATH_PRECEDENT_COMPILED") != std::string::npos);
    REQUIRE(ratified.body.find("\"compiled_precedent_count\": 1") != std::string::npos);
    REQUIRE(ratified.body.find("cid:sha256:") != std::string::npos);

    // 4. Subsequent request matching compiled precedent conflict_key auto-resolves without opening a ballot
    const HttpResponse bypass = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "envelope_request_lease", "holder_child_node_id": "node-02:kiln-saturday", "conflict_key": "saturday_kiln_overlap", "priority_tier": 2, "allocated_power_mw": 1500000, "emitted_acoustic_cb": 510, "bounding_box_mm": [15000, 0, 0, 18000, 3000, 3000]})"));
    REQUIRE(bypass.status_code == 200);
    REQUIRE(bypass.body.find("PRECEDENT_AUTO_RESOLVED") != std::string::npos);

    // GET snapshot confirms compiled precedent and updated active lease
    const HttpResponse get_final = server.HandleRequest(MakeGetRequest("/api/l6/v1/envelope"));
    REQUIRE(get_final.status_code == 200);
    REQUIRE(get_final.body.find("\"compiled_precedent_count\": 1") != std::string::npos);
}
