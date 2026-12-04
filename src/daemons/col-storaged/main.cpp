#include <atomic>
#include <chrono>
#include <csignal>
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <string>
#include <time.h>

#include "storaged_engine.hpp"
#include "../../stack/uds_ipc_transport.hpp"

/**
 * =============================================================================
 * Sovereign Stack Layer 3 Content-Addressed Merkle DAG & BCC Daemon (col-storaged)
 * =============================================================================
 *
 * Enforces:
 * - Content-addressed Merkle DAG & SBOM root verification (>= 3 builder consensus)
 * - Pairwise Bilateral Clearing Channel (BCC) zero-sum invariant:
 *     (balance_u_to_v_uj + balance_v_to_u_uj) == 0
 * - Constitutional Non-Commensurability Invariant:
 *     AttemptTokenizeBaselineCare() unconditionally returns false
 * =============================================================================
 */

namespace {
std::atomic<bool> g_running{true};

void SignalHandler(int signum) {
    (void)signum;
    g_running.store(false, std::memory_order_release);
}

void PrintHelp(const char* prog_name) {
    std::cout << "Usage: " << prog_name << " [options]\n"
              << "Options:\n"
              << "  --once                        Execute a single Layer 3 ledger verification cycle and exit\n"
              << "  --max-ticks <N>               Exit cleanly after executing N deterministic ticks\n"
              << "  --ticks <N>                   Alias for --max-ticks\n"
              << "  --frequency <Hz>              Tick frequency in Hz (default: 10)\n"
              << "  --uds-in <path>               Optional adjacent UDS server socket (e.g. l2_l3.sock)\n"
              << "  --uds-out <path>              Optional adjacent UDS client socket (e.g. l3_l4.sock)\n"
              << "  --emit-potw-migrant-hash <N>  Emit L3->L4 PoTW attestation frame to --uds-out\n"
              << "  --help, -h                    Display this help message\n";
}
} // namespace

int main(int argc, char* argv[]) {
    uint64_t max_ticks = 0;
    int frequency_hz = 10;
    std::string uds_in_path{};
    std::string uds_out_path{};
    uint64_t emit_potw_migrant_hash = 0ULL;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--help" || arg == "-h") {
            PrintHelp(argv[0]);
            return 0;
        } else if (arg == "--once") {
            max_ticks = 1;
        } else if ((arg == "--max-ticks" || arg == "--ticks") && i + 1 < argc) {
            max_ticks = std::stoull(argv[++i]);
        } else if (arg == "--frequency" && i + 1 < argc) {
            frequency_hz = std::stoi(argv[++i]);
            if (frequency_hz <= 0 || frequency_hz > 1000) {
                frequency_hz = 10;
            }
        } else if (arg == "--uds-in" && i + 1 < argc) {
            uds_in_path = argv[++i];
        } else if (arg == "--uds-out" && i + 1 < argc) {
            uds_out_path = argv[++i];
        } else if (arg == "--emit-potw-migrant-hash" && i + 1 < argc) {
            emit_potw_migrant_hash = std::strtoull(argv[++i], nullptr, 0);
        }
    }

    if (!uds_in_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(uds_in_path)) {
        std::cerr << "[col-storaged] ERROR: Rejected non-adjacent --uds-in socket path: " << uds_in_path << "\n";
        return 1;
    }
    if (!uds_out_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(uds_out_path)) {
        std::cerr << "[col-storaged] ERROR: Rejected non-adjacent --uds-out socket path: " << uds_out_path << "\n";
        return 1;
    }

    oasis::stack::ipc::UdsServerSocket uds_in_server;
    if (!uds_in_path.empty()) {
        if (!uds_in_server.Listen(uds_in_path)) {
            std::cerr << "[col-storaged] ERROR: Failed to listen on --uds-in " << uds_in_path << "\n";
            return 1;
        }
        std::cout << "[col-storaged] Listening on adjacent UDS socket: " << uds_in_path << "\n";
    }

    std::signal(SIGINT, SignalHandler);
    std::signal(SIGTERM, SignalHandler);

    oasis::daemons::storaged::StoragedEngine engine;
    oasis::daemons::storaged::PairwiseBccChannel channel{};
    channel.peer_did_hash = 0x9988776655443322ULL;

    // Verify Constitutional Non-Commensurability Invariant on startup
    if (oasis::daemons::storaged::AttemptTokenizeBaselineCare(1U)) {
        std::cerr << "[col-storaged] FATAL: Baseline care tokenization invariant violated!\n";
        return 1;
    }

    oasis::daemons::storaged::MerkleArtifactRecord genesis_artifact{};
    genesis_artifact.artifact_cid_hash = 0xCAFEBABE00000001ULL;
    genesis_artifact.sbom_merkle_root_hash = 0xE3B0C44298FC1C14ULL;
    genesis_artifact.agreed_sha256_prefix = 0x9F86D081884C7D65ULL;
    genesis_artifact.builder_consensus_count = 3U;
    genesis_artifact.asset_category = 6U;
    (void)engine.CommitMerkleArtifact(genesis_artifact);

    const uint64_t tick_ns_total = 1'000'000'000ULL / static_cast<uint64_t>(frequency_hz);
    struct timespec tick_ts{};
    tick_ts.tv_sec = static_cast<time_t>(tick_ns_total / 1'000'000'000ULL);
    tick_ts.tv_nsec = static_cast<long>(tick_ns_total % 1'000'000'000ULL);
    uint64_t tick = 0;
    bool has_pending_relay = false;
    bool potw_emitted = false;
    std::string pending_relay_frame{};

    while (g_running.load(std::memory_order_acquire)) {
        ++tick;
        (void)oasis::daemons::storaged::SettlePairwiseBccTransfer(channel, 3600000ULL);

        if (uds_in_server.IsListening()) {
            (void)uds_in_server.StepAcceptAndProcessOnce(0, [&](std::string_view frame) {
                if (frame.rfind(oasis::stack::ipc::kShimFaultFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U, dst_l = 0U, tier = 0U, fa = 0U;
                    uint32_t sid = 0U, gap_ms = 0U;
                    uint64_t hlc = 0ULL;
                    if (oasis::stack::ipc::DecodeShimFaultUdsFrame(
                            frame, src_l, dst_l, sid, tier, gap_ms, fa, hlc) &&
                        src_l == 2U && dst_l == 3U) {
                        if (oasis::stack::ipc::EncodeShimFaultUdsFrame(
                                3U, 4U, sid, tier, gap_ms, fa, hlc, pending_relay_frame)) {
                            has_pending_relay = true;
                        }
                        return std::string("ACK|COL-STORAGED|SHIM_FAULT");
                    }
                    return std::string("ERR|COL-STORAGED|INVALID_SHIM_FAULT");
                }
                if (frame.rfind(oasis::stack::ipc::kMigrationWaveFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U;
                    uint8_t dst_l = 0U;
                    oasis::uhai::MigrationWaveArrivalEvent wave_ev{};
                    if (oasis::stack::ipc::DecodeMigrationWaveUdsFrame(frame, src_l, dst_l, wave_ev) &&
                        src_l == 4U && dst_l == 3U) {
                        oasis::daemons::storaged::StateDeltaOp wop{};
                        wop.hlc_timestamp = engine.CrdtLedger().Clock().NextTimestamp();
                        wop.entity_id = 100U + wave_ev.wave_id;
                        wop.property_id = static_cast<uint16_t>(
                            oasis::daemons::storaged::StateDeltaPropertyId::BOUNTY_FULFILLED);
                        wop.op_type = static_cast<uint8_t>(
                            oasis::daemons::storaged::CrdtOpType::REGISTER_SET);
                        wop.value_payload = static_cast<uint64_t>(wave_ev.initial_trust_ring);
                        (void)engine.ApplyStateDelta(wop);
                        const std::string digest_hex = engine.CrdtLedger().ComputeConvergenceDigestHex();
                        if (oasis::stack::ipc::EncodeMigrationWaveUdsFrame(3U, 2U, wave_ev, pending_relay_frame)) {
                            has_pending_relay = true;
                        }
                        std::cout << "[col-storaged] CRDT_MIGWAVE_COMMITTED wave_id=" << wave_ev.wave_id
                                  << " digest=" << digest_hex << std::endl;
                        return std::string("ACK|COL-STORAGED|MIGWAVE");
                    }
                    return std::string("ERR|COL-STORAGED|INVALID_MIGWAVE");
                }
                oasis::daemons::storaged::StateDeltaOp op{};
                op.hlc_timestamp = engine.CrdtLedger().Clock().NextTimestamp();
                op.entity_id = 1U;
                op.property_id = static_cast<uint16_t>(
                    oasis::daemons::storaged::StateDeltaPropertyId::EXERGY_BALANCE_UJ);
                op.op_type = static_cast<uint8_t>(
                    oasis::daemons::storaged::CrdtOpType::COUNTER_ADD);
                op.value_payload = oasis::daemons::storaged::PackSignedDeltaPayload(3'600'000'000'000LL);
                (void)engine.ApplyStateDelta(op);
                const std::string digest_hex = engine.CrdtLedger().ComputeConvergenceDigestHex();
                pending_relay_frame =
                    "UDS_HOP|L3_STORAGED->L4_EXECD|CRDT_DIGEST=" + digest_hex +
                    "|AcceptedOps=" + std::to_string(engine.CrdtLedger().AcceptedOpsCount()) +
                    "|SRC=" + std::string(frame);
                has_pending_relay = true;
                std::cout << "[col-storaged] UDS RX " << uds_in_path
                          << " | CRDT_DIGEST=" << digest_hex
                          << " | AcceptedOps=" << engine.CrdtLedger().AcceptedOpsCount() << std::endl;
                return std::string("ACK|COL-STORAGED|CRDT_DIGEST=") + digest_hex;
            });
        }

        if (emit_potw_migrant_hash != 0ULL && !potw_emitted && !uds_out_path.empty()) {
            std::string potw_frame;
            if (oasis::stack::ipc::EncodePotwAttestationUdsFrame(
                    3U, 4U, emit_potw_migrant_hash, 7U, 36'000'000'000'000LL, 5200ULL, potw_frame)) {
                std::string reply;
                if (oasis::stack::ipc::UdsClientSocket::SendAndReceive(
                        uds_out_path, potw_frame, reply, 250)) {
                    potw_emitted = true;
                    std::cout << "[col-storaged] POTW_ATTEST_TX_L3_TO_L4 did_hash="
                              << emit_potw_migrant_hash << " -> " << reply << std::endl;
                }
            }
        }

        if (has_pending_relay && !uds_out_path.empty()) {
            std::string reply;
            if (oasis::stack::ipc::UdsClientSocket::SendAndReceive(
                    uds_out_path, pending_relay_frame, reply, 250)) {
                has_pending_relay = false;
                std::cout << "[col-storaged] UDS TX " << uds_out_path << " -> " << reply << std::endl;
            }
        }

        if (max_ticks > 0 && tick >= max_ticks) {
            break;
        }
        (void)::nanosleep(&tick_ts, nullptr);
    }

    std::cout << "[col-storaged] Completed " << tick
              << " deterministic ticks (artifacts=" << engine.GetArtifactCount()
              << ", bcc_zero_sum=" << ((channel.balance_u_to_v_uj + channel.balance_v_to_u_uj) == 0 ? "ok" : "err")
              << "). Clean exit.\n";
    return 0;
}
