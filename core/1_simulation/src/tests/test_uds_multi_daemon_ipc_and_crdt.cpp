#include <catch2/catch_test_macros.hpp>

#include <algorithm>
#include <array>
#include <cerrno>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <numeric>
#include <random>
#include <string>
#include <sys/stat.h>
#include <unistd.h>
#include <vector>

#include "uds_ipc_transport.hpp"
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

using oasis::daemons::storaged::CrdtOpType;
using oasis::daemons::storaged::DeltaCrdtLedgerEngine;
using oasis::daemons::storaged::HlcClock;
using oasis::daemons::storaged::PackSignedDeltaPayload;
using oasis::daemons::storaged::StateDeltaOp;
using oasis::daemons::storaged::StateDeltaPropertyId;
using oasis::daemons::storaged::UnpackSignedDeltaPayload;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;
using oasis::stack::ipc::GetCurrentProcessRssBytes;
using oasis::stack::ipc::IsAllowedAdjacentSocketPath;
using oasis::stack::ipc::IsValidAdjacentLayerHop;
using oasis::stack::ipc::UdsClientSocket;
using oasis::stack::ipc::UdsServerSocket;
using oasis::stack::ipc::VerifyProcessRssWithinBudget;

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

HttpRequest MakeOptionsRequest(const std::string& path) {
    HttpRequest req{};
    req.method = "OPTIONS";
    req.path = path;
    return req;
}

void RequireCoopCoepHeaders(const HttpResponse& res) {
    REQUIRE(res.headers.count("Cross-Origin-Opener-Policy") == 1U);
    REQUIRE(res.headers.at("Cross-Origin-Opener-Policy") == "same-origin");
    REQUIRE(res.headers.count("Cross-Origin-Embedder-Policy") == 1U);
    REQUIRE(res.headers.at("Cross-Origin-Embedder-Policy") == "require-corp");
    REQUIRE(res.headers.count("Cross-Origin-Resource-Policy") == 1U);
    REQUIRE(res.headers.at("Cross-Origin-Resource-Policy") == "cross-origin");
}

} // namespace

TEST_CASE("SS-EP9-001: UDS transport enforces strict adjacent layer topology, sun_path <104B bound & RSS budget", "[s28][uds][ipc]") {
    REQUIRE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l1_l2.sock"));
    REQUIRE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l2_l3.sock"));
    REQUIRE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l3_l4.sock"));
    REQUIRE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l4_l5.sock"));
    REQUIRE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l5_l6.sock"));
    REQUIRE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l6_l7.sock"));
    REQUIRE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/gw_l6.sock"));

    REQUIRE_FALSE(IsAllowedAdjacentSocketPath(""));
    REQUIRE_FALSE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l4_l7.sock"));
    REQUIRE_FALSE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l1_l4.sock"));
    REQUIRE_FALSE(IsAllowedAdjacentSocketPath("/tmp/collective_sockets/l2_l5.sock"));
    REQUIRE_FALSE(IsAllowedAdjacentSocketPath("/tmp/arbitrary_unvetted.sock"));

    const std::string oversized_path = "/" + std::string(110U, 'a') + "/l2_l3.sock";
    REQUIRE(oversized_path.size() > 103U);
    REQUIRE_FALSE(IsAllowedAdjacentSocketPath(oversized_path));

    REQUIRE(IsValidAdjacentLayerHop(1U, 2U));
    REQUIRE(IsValidAdjacentLayerHop(3U, 4U));
    REQUIRE(IsValidAdjacentLayerHop(4U, 3U));
    REQUIRE(IsValidAdjacentLayerHop(6U, 7U));
    REQUIRE_FALSE(IsValidAdjacentLayerHop(4U, 7U));
    REQUIRE_FALSE(IsValidAdjacentLayerHop(1U, 4U));
    REQUIRE_FALSE(IsValidAdjacentLayerHop(3U, 3U));
    REQUIRE_FALSE(IsValidAdjacentLayerHop(0U, 1U));

    UdsServerSocket forbidden_srv{};
    REQUIRE_FALSE(forbidden_srv.Listen("/tmp/collective_sockets/l4_l7.sock"));
    REQUIRE_FALSE(forbidden_srv.IsListening());

    const std::string sock_dir = "/tmp/col_t34_" + std::to_string(static_cast<long long>(::getpid()));
    const std::string sock_path = sock_dir + "/l2_l3.sock";
    REQUIRE(sock_path.size() < 103U);
    REQUIRE(::mkdir(sock_dir.c_str(), 0750) == 0);

    UdsServerSocket server{};
    REQUIRE(server.Listen(sock_path));
    REQUIRE(server.IsListening());

    // Deterministic AF_UNIX socketpair framing validation (works identically inside OS sandboxes and host)
    int sv[2]{-1, -1};
    REQUIRE(::socketpair(AF_UNIX, SOCK_STREAM, 0, sv) == 0);
    REQUIRE(UdsClientSocket::WriteFrame(sv[0], "L2_STATE_FRAME:tick=42"));
    std::string pair_rx;
    REQUIRE(UdsClientSocket::ReadFrame(sv[1], pair_rx, 500));
    REQUIRE(pair_rx == "L2_STATE_FRAME:tick=42");
    REQUIRE(UdsClientSocket::WriteFrame(sv[1], "ACK|L2_STATE_FRAME:tick=42"));
    std::string pair_ack;
    REQUIRE(UdsClientSocket::ReadFrame(sv[0], pair_ack, 500));
    REQUIRE(pair_ack == "ACK|L2_STATE_FRAME:tick=42");
    ::close(sv[0]);
    ::close(sv[1]);

    // Named filesystem AF_UNIX connect/accept round-trip (executed on host; Seatbelt sandboxes return EPERM)
    std::string reply;
    const int cfd = ::socket(AF_UNIX, SOCK_STREAM, 0);
    REQUIRE(cfd >= 0);
    sockaddr_un addr{};
    addr.sun_family = AF_UNIX;
    std::memcpy(addr.sun_path, sock_path.data(), sock_path.size());
    addr.sun_path[sock_path.size()] = '\0';
    errno = 0;
    const int conn_rc = ::connect(cfd, reinterpret_cast<const sockaddr*>(&addr), static_cast<socklen_t>(sizeof(addr)));
    const int conn_err = errno;
    if (conn_rc == 0) {
        REQUIRE(UdsClientSocket::WriteFrame(cfd, "L2_STATE_FRAME:tick=42"));
        const bool processed = server.StepAcceptAndProcessOnce(500, [](std::string_view req) {
            return std::string("ACK|") + std::string(req);
        });
        REQUIRE(processed);
        REQUIRE(UdsClientSocket::ReadFrame(cfd, reply, 500));
        REQUIRE(reply == "ACK|L2_STATE_FRAME:tick=42");
    } else {
        INFO("connect() failed with errno=" << conn_err);
        REQUIRE((conn_err == EPERM || conn_err == EACCES));
    }

    ::close(cfd);
    server.Close();
    ::rmdir(sock_dir.c_str());

    const size_t rss = GetCurrentProcessRssBytes();
    REQUIRE(rss > 0U);
    REQUIRE(VerifyProcessRssWithinBudget(256ULL * 1024ULL * 1024ULL));
}

TEST_CASE("SS-EP9-002 / SS-EP3-001: 24B StateDeltaOp ABI, CRDT primitives, <=500ms HLC drift guard & 100k-op shuffle convergence", "[s28][crdt][hlc]") {
    static_assert(sizeof(StateDeltaOp) == 24);
    static_assert(alignof(StateDeltaOp) == 8);
    static_assert(std::is_standard_layout_v<StateDeltaOp>);
    static_assert(std::is_trivially_copyable_v<StateDeltaOp>);

    REQUIRE(UnpackSignedDeltaPayload(PackSignedDeltaPayload(-16'200'000'000'000LL)) == -16'200'000'000'000LL);
    REQUIRE(UnpackSignedDeltaPayload(PackSignedDeltaPayload(34'200'000'000'000LL)) == 34'200'000'000'000LL);

    const uint64_t base_ms = 1'728'750'000'000ULL;
    DeltaCrdtLedgerEngine ledger(base_ms);

    // 1. HLC future drift > 500ms rejected, == 500ms accepted
    StateDeltaOp bad_drift{};
    bad_drift.hlc_timestamp = HlcClock::MakeTimestamp(base_ms + 501ULL, 0U);
    bad_drift.entity_id = 1U;
    bad_drift.property_id = static_cast<uint16_t>(StateDeltaPropertyId::EXERGY_BALANCE_UJ);
    bad_drift.op_type = static_cast<uint8_t>(CrdtOpType::COUNTER_ADD);
    bad_drift.value_payload = PackSignedDeltaPayload(1000LL);
    REQUIRE_FALSE(ledger.ApplyDelta(bad_drift));
    REQUIRE(ledger.RejectedDriftOpsCount() == 1ULL);

    StateDeltaOp ok_boundary = bad_drift;
    ok_boundary.hlc_timestamp = HlcClock::MakeTimestamp(base_ms + 500ULL, 1U);
    REQUIRE(ledger.ApplyDelta(ok_boundary));
    REQUIRE(ledger.GetCounterTotal(1U, 1U) == 1000LL);

    // Idempotent duplicate replay of same COUNTER_ADD timestamp adds zero double count
    REQUIRE(ledger.ApplyDelta(ok_boundary));
    REQUIRE(ledger.GetCounterTotal(1U, 1U) == 1000LL);

    // LWW Set Insert vs Remove
    StateDeltaOp set_ins{};
    set_ins.hlc_timestamp = HlcClock::MakeTimestamp(base_ms + 10ULL, 1U);
    set_ins.entity_id = 2U;
    set_ins.property_id = static_cast<uint16_t>(StateDeltaPropertyId::BOUNTY_FULFILLED);
    set_ins.op_type = static_cast<uint8_t>(CrdtOpType::SET_INSERT);
    set_ins.value_payload = 777ULL;
    REQUIRE(ledger.ApplyDelta(set_ins));
    REQUIRE(ledger.IsSetElementPresent(2U, 5U, 777ULL));

    StateDeltaOp set_rem = set_ins;
    set_rem.hlc_timestamp = HlcClock::MakeTimestamp(base_ms + 12ULL, 1U);
    set_rem.op_type = static_cast<uint8_t>(CrdtOpType::SET_REMOVE);
    REQUIRE(ledger.ApplyDelta(set_rem));
    REQUIRE_FALSE(ledger.IsSetElementPresent(2U, 5U, 777ULL));

    // 2. 100,000-op deterministic shuffled convergence invariant
    constexpr size_t kOpCount = 100'000U;
    std::vector<StateDeltaOp> ops;
    ops.reserve(kOpCount);

    for (size_t i = 0U; i < kOpCount; ++i) {
        StateDeltaOp op{};
        const uint64_t phys = base_ms + static_cast<uint64_t>(i / 1000U);
        const uint16_t logical = static_cast<uint16_t>(i % 1000U);
        op.hlc_timestamp = HlcClock::MakeTimestamp(phys, logical);
        op.entity_id = static_cast<uint32_t>((i % 3U) + 1U);
        op.property_id = static_cast<uint16_t>(((i / 3U) % 5U) + 1U);

        const size_t kind = i % 4U;
        if (kind == 0U) {
            op.op_type = static_cast<uint8_t>(CrdtOpType::REGISTER_SET);
            op.value_payload = PackSignedDeltaPayload(static_cast<int64_t>((i % 97U) * 1000LL));
        } else if (kind == 1U) {
            op.op_type = static_cast<uint8_t>(CrdtOpType::COUNTER_ADD);
            const int64_t sdelta = (i % 2U == 0U) ? 250LL : -125LL;
            op.value_payload = PackSignedDeltaPayload(sdelta);
        } else if (kind == 2U) {
            op.op_type = static_cast<uint8_t>(CrdtOpType::SET_INSERT);
            op.value_payload = static_cast<uint64_t>(i % 64U);
        } else {
            op.op_type = static_cast<uint8_t>(CrdtOpType::SET_REMOVE);
            op.value_payload = static_cast<uint64_t>(i % 64U);
        }
        ops.push_back(op);
    }

    std::vector<StateDeltaOp> shuffled = ops;
    std::mt19937_64 rng(0x528C0DEULL);
    std::shuffle(shuffled.begin(), shuffled.end(), rng);

    const uint64_t high_ref_ms = base_ms + 500ULL;
    DeltaCrdtLedgerEngine node_a(high_ref_ms);
    DeltaCrdtLedgerEngine node_b(high_ref_ms);

    REQUIRE(node_a.MergeBatch(ops) == kOpCount);
    REQUIRE(node_b.MergeBatch(shuffled) == kOpCount);

    REQUIRE(node_a.ComputeConvergenceDigest() == node_b.ComputeConvergenceDigest());
    REQUIRE(node_a.ComputeConvergenceDigestHex() == node_b.ComputeConvergenceDigestHex());
    for (uint32_t ent = 1U; ent <= 3U; ++ent) {
        for (uint16_t prop = 1U; prop <= 5U; ++prop) {
            REQUIRE(node_a.GetEffectiveSignedValue(ent, prop) ==
                    node_b.GetEffectiveSignedValue(ent, prop));
            REQUIRE(node_a.ActiveSetElementCount(ent, prop) ==
                    node_b.ActiveSetElementCount(ent, prop));
        }
    }
}

TEST_CASE("SS-EP9-003 / SS-EP8-006: Gateway snapshot temporal_schedule & async_proxies, L6 intent mutations & COOP/COEP headers", "[s28][gateway][sab]") {
    GatewayServer server("/oasis_s28_uds_crdt_unit");

    const HttpResponse snap = server.HandleRequest(MakeGetRequest("/api/v1/snapshot"));
    REQUIRE(snap.status_code == 200);
    RequireCoopCoepHeaders(snap);
    REQUIRE(snap.body.find("\"temporal_schedule\"") != std::string::npos);
    REQUIRE(snap.body.find("\"calendar_days\": 4") != std::string::npos);
    REQUIRE(snap.body.find("\"async_proxies\"") != std::string::npos);
    REQUIRE(snap.body.find("\"crdt_digest_hex\"") != std::string::npos);
    REQUIRE(snap.body.find("\"peer_nodes\"") != std::string::npos);

    const HttpResponse opt = server.HandleRequest(MakeOptionsRequest("/api/l6/v1/intent"));
    REQUIRE(opt.status_code == 204);
    RequireCoopCoepHeaders(opt);

    const HttpResponse denied_telemetry = server.HandleRequest(MakePostRequest("/api/telemetry", "{}"));
    REQUIRE(denied_telemetry.status_code == 405);
    RequireCoopCoepHeaders(denied_telemetry);

    const HttpResponse bad_day = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "schedule_update_slot", "day": 5, "task_id": 1})"));
    REQUIRE(bad_day.status_code == 400);
    REQUIRE(bad_day.body.find("INVALID_SCHEDULE_SLOT") != std::string::npos);

    const HttpResponse upd = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "schedule_update_slot", "day": 4, "task_id": 2})"));
    REQUIRE(upd.status_code == 200);
    RequireCoopCoepHeaders(upd);
    REQUIRE(upd.body.find("\"bpmn_stage\": \"L3_ESCROW_LOCK\"") != std::string::npos);

    const HttpResponse bad_ring = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "schedule_lock_l5_gates", "trust_ring": 0})"));
    REQUIRE(bad_ring.status_code == 400);
    REQUIRE(bad_ring.body.find("TRUST_RING_INSUFFICIENT") != std::string::npos);

    const HttpResponse lock_ok = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "schedule_lock_l5_gates", "trust_ring": 2})"));
    REQUIRE(lock_ok.status_code == 200);

    const HttpResponse settle = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "schedule_complete_task", "day": 1, "task_id": 2})"));
    REQUIRE(settle.status_code == 200);
    REQUIRE(settle.body.find("\"bpmn_stage\": \"L3_SETTLED\"") != std::string::npos);

    const HttpResponse delta_ok = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "proxy_apply_crdt_delta", "entity_id": 2, "property_id": 1, "op_type": 1, "value_payload": 500000000000})"));
    REQUIRE(delta_ok.status_code == 200);
    RequireCoopCoepHeaders(delta_ok);

    const HttpResponse delta_bad_drift = server.HandleRequest(MakePostRequest(
        "/api/l6/v1/intent",
        R"({"action": "proxy_apply_crdt_delta", "entity_id": 2, "property_id": 1, "op_type": 1, "value_payload": 100, "hlc_timestamp_ms": 9999999999999})"));
    REQUIRE(delta_bad_drift.status_code == 400);
    REQUIRE(delta_bad_drift.body.find("CRDT_DELTA_REJECTED_DRIFT_OR_INVALID") != std::string::npos);
}
