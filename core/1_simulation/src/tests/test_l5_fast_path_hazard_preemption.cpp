#include <catch2/catch_test_macros.hpp>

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

#include "airgap_filter.hpp"
#include "execd_self_host.hpp"
#include "kms_assimilation.hpp"
#include "storaged_engine.hpp"

using collective::l5::EnvelopingNodeHypervisorEngine;
using oasis::airgap::AirgapDecision;
using oasis::airgap::EnvelopeHazardClass;
using oasis::airgap::EnvelopingPartitionTelemetryFrameV50;
using oasis::airgap::HardwareAirgapFilter;
using oasis::airgap::ProvenanceDecision;
using oasis::daemons::execd::EvaluateFastPathHazardPreemption;
using oasis::daemons::storaged::PreemptionReceiptRecordV50;
using oasis::daemons::storaged::StoragedEngine;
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

TEST_CASE("SS-EP14-001 / STORY-14.2: 64B EnvelopingPartitionTelemetryFrameV50, provenance tiers vs strict 0x02-only actuator relay gate", "[s27][fast-path][airgap]") {
    REQUIRE(sizeof(EnvelopingPartitionTelemetryFrameV50) == 64U);
    REQUIRE(alignof(EnvelopingPartitionTelemetryFrameV50) == 64U);
    REQUIRE(std::is_standard_layout_v<EnvelopingPartitionTelemetryFrameV50>);
    REQUIRE(std::is_trivially_copyable_v<EnvelopingPartitionTelemetryFrameV50>);

    REQUIRE(sizeof(PreemptionReceiptRecordV50) == 64U);
    REQUIRE(alignof(PreemptionReceiptRecordV50) == 64U);
    REQUIRE(std::is_standard_layout_v<PreemptionReceiptRecordV50>);
    REQUIRE(std::is_trivially_copyable_v<PreemptionReceiptRecordV50>);

    HardwareAirgapFilter filter{};

    // Physical actuator relay gate MUST remain strictly 0x02-only (#3 AirgapFilterTests invariant)
    REQUIRE(filter.Evaluate(oasis::uhai::QUALITY_HARDWARE_ROOT) == AirgapDecision::ACCEPTED_HARDWARE_ROOT);
    REQUIRE(filter.Evaluate(oasis::uhai::QUALITY_SIMULATED) == AirgapDecision::DROPPED_SIMULATED_SECURITY_VIOLATION);
    REQUIRE(filter.Evaluate(oasis::uhai::QUALITY_SCAVENGED_L7_SHIM) == AirgapDecision::DROPPED_INVALID_FLAG);
    REQUIRE(filter.Evaluate(oasis::uhai::QUALITY_RETROFIT_HYBRID) == AirgapDecision::DROPPED_INVALID_FLAG);
    REQUIRE(filter.IsAuthorized(oasis::uhai::QUALITY_HARDWARE_ROOT));
    REQUIRE_FALSE(filter.IsAuthorized(oasis::uhai::QUALITY_SCAVENGED_L7_SHIM));
    REQUIRE_FALSE(filter.IsAuthorized(oasis::uhai::QUALITY_RETROFIT_HYBRID));

    // Telemetry provenance tiers accept 0x02, 0x04, 0x08 while barring 0x01 and 0x10/0x20
    REQUIRE(filter.EvaluateTelemetryProvenance(oasis::uhai::QUALITY_HARDWARE_ROOT) == ProvenanceDecision::ACCEPTED_HARDWARE_ROOT);
    REQUIRE(filter.EvaluateTelemetryProvenance(oasis::uhai::QUALITY_SCAVENGED_L7_SHIM) == ProvenanceDecision::ACCEPTED_SCAVENGED_L7_SHIM);
    REQUIRE(filter.EvaluateTelemetryProvenance(oasis::uhai::QUALITY_RETROFIT_HYBRID) == ProvenanceDecision::ACCEPTED_RETROFIT_HYBRID);
    REQUIRE(filter.EvaluateTelemetryProvenance(oasis::uhai::QUALITY_SIMULATED) == ProvenanceDecision::DROPPED_SIMULATED_SECURITY_VIOLATION);
    REQUIRE(filter.EvaluateTelemetryProvenance(oasis::uhai::QUALITY_OUT_OF_BOUNDS) == ProvenanceDecision::DROPPED_INVALID_OR_UNTRUSTED);
    REQUIRE(filter.EvaluateTelemetryProvenance(oasis::uhai::QUALITY_SPOOF_SUSPECT) == ProvenanceDecision::DROPPED_INVALID_OR_UNTRUSTED);
    REQUIRE(filter.EvaluateTelemetryProvenance(0x03U) == ProvenanceDecision::DROPPED_SIMULATED_SECURITY_VIOLATION);
}

TEST_CASE("SS-EP11-003 / STORY-14.2: <100 ms 820 cB wet-vac preemption over 450 cB Room 104 focus, immutable 64B receipt, & 7200s TTL reaping", "[s27][fast-path][preemption][ttl]") {
    EnvelopingNodeHypervisorEngine hypervisor{};
    StoragedEngine storaged{};
    hypervisor.Reset(28'800LL);

    // Background Room 104 focus lease at 450 cB day budget with 7200 s finite TTL
    const auto focus = hypervisor.RequestBoundaryLease(
        "node-01:room-104",
        2U,
        850'000LL,
        450LL,
        1'200LL,
        7'200LL,
        false,
        {0LL, 0LL, 0LL, 4'000LL, 4'000LL, 3'000LL});
    REQUIRE(focus.accepted);

    // Reject priority < 900 & latency > 100 ms & SITL 0x01
    EnvelopingPartitionTelemetryFrameV50 sitl_frame{};
    sitl_frame.timestamp_ns = 1'728'750'000'000'000'000ULL;
    sitl_frame.envelope_node_hash = 0x4C4F54343032ULL;
    sitl_frame.boundary_acoustic_cb = 820LL;
    sitl_frame.instant_power_mw = 1'800'000LL;
    sitl_frame.active_hazard_class = static_cast<uint16_t>(EnvelopeHazardClass::WATER_INGRESS);
    sitl_frame.quality_flags = oasis::uhai::QUALITY_SIMULATED;

    const auto sitl_res = EvaluateFastPathHazardPreemption(sitl_frame, 950U, 14LL);
    REQUIRE_FALSE(sitl_res.accepted);
    REQUIRE(sitl_res.reason == "SITL_AIRGAP_VIOLATION");

    EnvelopingPartitionTelemetryFrameV50 hw_frame = sitl_frame;
    hw_frame.quality_flags = oasis::uhai::QUALITY_HARDWARE_ROOT;

    const auto low_prio = EvaluateFastPathHazardPreemption(hw_frame, 850U, 14LL);
    REQUIRE_FALSE(low_prio.accepted);
    REQUIRE(low_prio.reason == "PREEMPTION_PRIORITY_BELOW_THRESHOLD");

    const auto slow_sla = EvaluateFastPathHazardPreemption(hw_frame, 950U, 105LL);
    REQUIRE_FALSE(slow_sla.accepted);
    REQUIRE(slow_sla.reason == "FAST_PATH_LATENCY_SLA_EXCEEDED");

    // Authentic 0x02 820 cB (82.0 dBA) emergency wet-vac executes <100 ms with zero ballot delay
    PreemptionReceiptRecordV50 receipt{};
    const auto fast_res = EvaluateFastPathHazardPreemption(hw_frame, 950U, 14LL, 0xCAFE01ULL, 1U, &receipt);
    REQUIRE(fast_res.accepted);
    REQUIRE(fast_res.zero_ballot_delay);
    REQUIRE(fast_res.observed_latency_ms <= 100LL);
    REQUIRE(fast_res.measured_acoustic_cb == 820LL);
    REQUIRE(fast_res.reason == "FAST_PATH_HAZARD_PREEMPTION_EXECUTED");

    const size_t preempted = hypervisor.ApplyFastPathPreemption(820LL, 1'800'000LL);
    REQUIRE(preempted == 1U);
    REQUIRE(hypervisor.IsFastPathHazardActive());
    receipt.preempted_count = static_cast<uint8_t>(preempted);
    REQUIRE(storaged.RecordPreemptionReceipt(receipt));
    REQUIRE(storaged.GetPreemptionReceiptCount() == 1U);

    // Anti-starvation finite TTL: emergency lease expires after 1800 s, background lease after 7200 s
    REQUIRE(hypervisor.ReapExpiredLeases(1'800LL) == 1U);
    REQUIRE_FALSE(hypervisor.IsFastPathHazardActive());
    REQUIRE(hypervisor.ReapExpiredLeases(5'400LL) == 1U);
    REQUIRE(hypervisor.ActiveLeases().empty());
}

TEST_CASE("STORY-14.2: HTTP /api/l6/v1/envelope blocks 0x01 SITL hazard, executes 0x02 820 cB Fast-Path, and clears on TTL step", "[s27][fast-path][http]") {
    GatewayServer server("/oasis_s27_fastpath_unit");

    // 0x01 SITL hazard injection must return 400 SITL_AIRGAP_VIOLATION
    const HttpResponse sitl_http = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "envelope_trigger_hazard_preemption", "hazard_class": 1, "priority_tier": 950, "acoustic_cb": 820, "power_mw": 1800000, "quality_flags": 1})"));
    REQUIRE(sitl_http.status_code == 400);
    REQUIRE(sitl_http.body.find("SITL_AIRGAP_VIOLATION") != std::string::npos);

    // 0x02 hardware hazard executes immediately without waiting for ballot
    const HttpResponse hw_http = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "envelope_trigger_hazard_preemption", "hazard_class": 1, "priority_tier": 950, "acoustic_cb": 820, "power_mw": 1800000, "quality_flags": 2})"));
    REQUIRE(hw_http.status_code == 200);
    REQUIRE(hw_http.body.find("\"fast_path_hazard_active\": true") != std::string::npos);
    REQUIRE(hw_http.body.find("\"preemption_receipt_count\": 1") != std::string::npos);
    REQUIRE(hw_http.body.find("\"measured_acoustic_cb\": 820") != std::string::npos);

    // Advance TTL past 1800 s emergency window -> active hazard clears while receipt remains immutable
    const HttpResponse ttl_http = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/envelope",
        R"({"action": "envelope_step_ttl", "delta_sim_s": 1800})"));
    REQUIRE(ttl_http.status_code == 200);
    const HttpResponse get_after = server.HandleRequest(MakeGetRequest("/api/l6/v1/envelope"));
    REQUIRE(get_after.status_code == 200);
    REQUIRE(get_after.body.find("\"fast_path_hazard_active\": false") != std::string::npos);
    REQUIRE(get_after.body.find("\"preemption_receipt_count\": 1") != std::string::npos);
}
