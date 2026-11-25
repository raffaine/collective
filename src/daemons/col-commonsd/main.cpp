#include <iostream>
#include <iomanip>
#include <sstream>
#include <vector>
#include <string>
#include <string_view>
#include <algorithm>
#include <csignal>
#include <atomic>
#include <chrono>
#include <thread>
#include <cstring>
#include <cerrno>
#include <cstdint>

#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

#include <spdlog/spdlog.h>
#include "uhai/uhai_ring_buffer.hpp"
#include "commons_engine.hpp"
#include "../../stack/uds_ipc_transport.hpp"

#ifndef COL_COMMONSD_NO_MAIN
static std::atomic<bool> g_running{true};

static void SignalHandler(int signum) {
    (void)signum;
    g_running.store(false, std::memory_order_release);
}

int main(int argc, char* argv[]) {
    std::string shm_name = oasis::uhai::DEFAULT_SHM_NAME;
    std::string uds_socket_path{};
    std::string uds_in_path{};
    std::string uds_out_path{};
    std::string poll_l7_wave_path{};
    bool emit_franchise_delta = false;
    uint64_t max_ticks = 0;
    int frequency_hz = 10;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--shm-name" && i + 1 < argc) {
            shm_name = argv[++i];
        } else if (arg == "--uds-socket" && i + 1 < argc) {
            uds_socket_path = argv[++i];
        } else if (arg == "--uds-in" && i + 1 < argc) {
            uds_in_path = argv[++i];
        } else if (arg == "--uds-out" && i + 1 < argc) {
            uds_out_path = argv[++i];
        } else if (arg == "--poll-l7-wave" && i + 1 < argc) {
            poll_l7_wave_path = argv[++i];
        } else if (arg == "--emit-franchise-delta") {
            emit_franchise_delta = true;
        } else if ((arg == "--ticks" || arg == "--max-ticks") && i + 1 < argc) {
            max_ticks = std::stoull(argv[++i]);
        } else if (arg == "--frequency" && i + 1 < argc) {
            frequency_hz = std::stoi(argv[++i]);
            if (frequency_hz <= 0 || frequency_hz > 1000) frequency_hz = 10;
        } else if (arg == "--help" || arg == "-h") {
            std::cout << "Usage: col-commonsd [options]\n"
                      << "  --shm-name <name>           Shared memory object name (default: "
                      << oasis::uhai::DEFAULT_SHM_NAME << ")\n"
                      << "  --uds-socket <path>         Optional AF_UNIX gateway bridge socket path (e.g. gw_l6.sock)\n"
                      << "  --uds-in <path>             Optional adjacent UDS server path (e.g. l5_l6.sock)\n"
                      << "  --uds-out <path>            Optional adjacent UDS client path (e.g. l6_l7.sock)\n"
                      << "  --poll-l7-wave <path>       Pull MigrationWave from L7 l6_l7.sock and forward inward to L5\n"
                      << "  --emit-franchise-delta      Emit L6->L5 FRANCHISE_DELTA UDS frame to --uds-out\n"
                      << "  --max-ticks <N>             Exit cleanly after executing N deterministic Agora ticks\n"
                      << "  --ticks <N>                 Alias for --max-ticks\n"
                      << "  --frequency <Hz>            Tick frequency in Hz (default: 10)\n"
                      << "  --help                      Display this help message\n";
            return 0;
        }
    }

    if (!uds_in_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(uds_in_path)) {
        spdlog::error("[col-commonsd] Rejected non-adjacent --uds-in socket path: {}", uds_in_path);
        return 1;
    }
    if (!uds_out_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(uds_out_path)) {
        spdlog::error("[col-commonsd] Rejected non-adjacent --uds-out socket path: {}", uds_out_path);
        return 1;
    }
    if (!poll_l7_wave_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(poll_l7_wave_path)) {
        spdlog::error("[col-commonsd] Rejected non-adjacent --poll-l7-wave socket path: {}", poll_l7_wave_path);
        return 1;
    }

    oasis::commons::GwL6UnixSocketServer uds_server;
    if (!uds_socket_path.empty()) {
        if (uds_server.Listen(uds_socket_path)) {
            spdlog::info("[col-commonsd] Listening on gw_l6.sock UDS bridge: {}", uds_socket_path);
        } else {
            spdlog::warn("[col-commonsd] Failed to bind UDS socket '{}', continuing without UDS.", uds_socket_path);
        }
    }
    oasis::stack::ipc::UdsServerSocket uds_in_server;
    if (!uds_in_path.empty()) {
        if (!uds_in_server.Listen(uds_in_path)) {
            spdlog::error("[col-commonsd] Failed to listen on --uds-in '{}'", uds_in_path);
            return 1;
        }
        spdlog::info("[col-commonsd] Listening on adjacent UDS socket: {}", uds_in_path);
    }

    std::signal(SIGINT, SignalHandler);
    std::signal(SIGTERM, SignalHandler);

    spdlog::info("[col-commonsd] Starting Sovereign Stack Layer 6 Agora Daemon (col-commonsd)...");
    spdlog::info("[col-commonsd] Target POSIX shm: {} | Frequency: {} Hz", shm_name, frequency_hz);

    // Initialize Ricardian Treaty Validation (Story 6.5)
    oasis::commons::RicardianTreaty treaty;
    treaty.treaty_id = "treaty:bioregional:microgrid:v1";
    treaty.legal_prose = "Collective Ricardian Treaty: Bilateral clearing of electrical exergy at 3.6 MJ per token.";
    treaty.jsonld_schema = "{\"@context\":\"https://w3id.org/collective/agora/v1\",\"@type\":\"ExergyClearingContract\"}";
    treaty.bpmn_invariants = "<bpmn:invariant id=\"Inv-01\" rule=\"exergy_conservation\"/>";
    treaty.expected_cid = treaty.ComputeCID();

    if (treaty.ValidateCID()) {
        spdlog::info("[col-commonsd] Ricardian Treaty validated! Treaty_CID: {}", treaty.expected_cid);
    } else {
        spdlog::error("[col-commonsd] Ricardian Treaty CID mismatch!");
    }

    const oasis::commons::RicardianTreatyBundle blake3_bundle =
        oasis::commons::RicardianTreatyBundler::CompileBundle(
            treaty.treaty_id,
            treaty.legal_prose,
            treaty.jsonld_schema,
            treaty.bpmn_invariants);
    if (oasis::commons::RicardianTreatyBundler::VerifyBundle(blake3_bundle)) {
        spdlog::info("[col-commonsd] [B3-TREATY] BLAKE3 Treaty_CID: {}", blake3_bundle.treaty_cid_hex);
    }

    oasis::commons::FixedPointSiMutualClearingMatcher si_matcher;
    {
        oasis::daemons::storaged::AnonymousAppetiteLeaseV50 boot_lease{};
        boot_lease.lease_nonce_hash = 0xA11CE5001ULL;
        boot_lease.requested_mass_mg = 10'000'000U;
        boot_lease.taste_affinity_bp = 7000U;
        boot_lease.quality_flags = 0x02U;

        oasis::daemons::storaged::ThermodynamicProofRecordV50 boot_proof{};
        boot_proof.blueprint_cid_hash = 0xB300F5001ULL;
        boot_proof.exergy_per_mg_uj = 1'440'000LL;
        boot_proof.spoilage_rate_bp = 50U;
        boot_proof.observed_mtbf_sec = 86'400U;
        boot_proof.batch_count = 4U;
        boot_proof.signed_proof = 1U;

        const uint64_t flour_hash = oasis::commons::HashBlueprintId64("res.staple.flour");
        const auto d0 = oasis::commons::FixedPointSiMutualClearingMatcher::MakeDemandFromAppetiteLease(
            1ULL, flour_hash, 18'000'000'000'000LL, boot_lease, 1000ULL);
        const auto o0 = oasis::commons::FixedPointSiMutualClearingMatcher::MakeOfferFromThermodynamicProof(
            1ULL, flour_hash, 14'400'000'000'000LL, 10'000'000LL, boot_proof);
        const auto cleared = si_matcher.Match({d0}, {o0});
        for (const auto& exec : cleared) {
            spdlog::info("[col-commonsd] [SI-MUTUAL-CLEAR] MutualClearing #{}: {} mg @ {} uJ | ProvenanceSigned=1",
                         exec.clearing_id, exec.cleared_mass_mg, exec.cleared_exergy_uj);
        }
    }

    // Attach to UHAI Shared Memory with graceful in-memory fallback
    void* raw_ptr = nullptr;
    int fd = -1;
    bool is_posix_shm = false;

    fd = ::shm_open(shm_name.c_str(), O_CREAT | O_RDWR, 0666);
    if (fd >= 0) {
        struct stat sb{};
        if (::fstat(fd, &sb) == 0 && sb.st_size < static_cast<off_t>(oasis::uhai::TOTAL_SHM_SIZE)) {
            if (::ftruncate(fd, static_cast<off_t>(oasis::uhai::TOTAL_SHM_SIZE)) != 0) {
                spdlog::warn("[col-commonsd] ftruncate failed ({}), falling back to memory mode", std::strerror(errno));
                ::close(fd);
                fd = -1;
            }
        }
        if (fd >= 0) {
            raw_ptr = ::mmap(nullptr, oasis::uhai::TOTAL_SHM_SIZE,
                             PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
            if (raw_ptr != MAP_FAILED) {
                is_posix_shm = true;
            } else {
                raw_ptr = nullptr;
                ::close(fd);
                fd = -1;
            }
        }
    }

    // In-memory fallback if POSIX shm unavailable
    std::vector<uint8_t> fallback_memory;
    if (!raw_ptr) {
        spdlog::warn("[col-commonsd] POSIX shared memory unavailable. Activating in-memory UHAI fallback buffer.");
        fallback_memory.resize(oasis::uhai::TOTAL_SHM_SIZE + 64, 0);
        void* unaligned_ptr = fallback_memory.data();
        size_t space = fallback_memory.size();
        raw_ptr = std::align(64, oasis::uhai::TOTAL_SHM_SIZE, unaligned_ptr, space);
    }

    auto* header = reinterpret_cast<oasis::uhai::SharedRingHeader*>(raw_ptr);
    if (header->magic_signature != oasis::uhai::UHAI_MAGIC) {
        header->write_index.store(0, std::memory_order_relaxed);
        header->dropped_frames.store(0, std::memory_order_relaxed);
        header->read_index.store(0, std::memory_order_relaxed);
        header->capacity = oasis::uhai::RING_CAPACITY;
        header->element_size = sizeof(oasis::uhai::TelemetrySlot);
        header->magic_signature = oasis::uhai::UHAI_MAGIC;
        header->version = oasis::uhai::UHAI_VERSION;
    }

    spdlog::info("[col-commonsd] Layer 6 Commons Engine attached. UHAI SPSC active.");

    oasis::uhai::LockFreeSpscRing<oasis::uhai::TelemetrySlot, oasis::uhai::RING_CAPACITY> ring(raw_ptr);
    oasis::commons::ContinuousDoubleAuction auction;

    using clock = std::chrono::steady_clock;
    const auto tick_interval = std::chrono::microseconds(1'000'000 / frequency_hz);
    auto next_tick_deadline = clock::now() + tick_interval;

    uint64_t agora_tick = 0;
    uint64_t total_telemetry_drained = 0;
    uint64_t total_orders_matched = 0;
    bool has_pending_relay = false;
    bool l7_wave_polled = false;
    bool franchise_delta_sent = false;
    std::string pending_relay_frame{};

    // Simulate initial Bioregional Agora order book for autonomous exergy balancing
    auction.PlaceOrder({1, "did:key:z6MkhaXG1", 3'800'000'000'000LL, 50'000LL, true});   // Bid: 3.80 MJ/kWh, 50,000 Wh
    auction.PlaceOrder({2, "did:key:z6MkhaXG2", 3'700'000'000'000LL, 75'000LL, true});   // Bid: 3.70 MJ/kWh, 75,000 Wh
    auction.PlaceOrder({3, "did:key:z6MkhaXG3", 3'500'000'000'000LL, 60'000LL, false});  // Ask: 3.50 MJ/kWh, 60,000 Wh
    auction.PlaceOrder({4, "did:key:z6MkhaXG4", 3'650'000'000'000LL, 40'000LL, false});  // Ask: 3.65 MJ/kWh, 40,000 Wh

    while (g_running.load(std::memory_order_relaxed)) {
        agora_tick++;

        // Drain available telemetry samples from UHAI buffer (Story 5.5 Upward Compilation Loop)
        oasis::uhai::TelemetrySample sample{};
        bool drained_any = false;
        while (ring.Pop(sample)) {
            total_telemetry_drained++;
            drained_any = true;
        }

        if (uds_server.IsListening()) {
            (void)uds_server.StepAcceptAndProcessOnce(0, [](std::string_view frame) {
                return oasis::commons::GwL6UnixSocketServer::DefaultCompileIntentReply(frame);
            });
        }

        if (uds_in_server.IsListening()) {
            (void)uds_in_server.StepAcceptAndProcessOnce(0, [&](std::string_view frame) {
                pending_relay_frame = "UDS_HOP|L6_COMMONSD->L7_ADVERSARYD|CARAPACE_BLINDED|" + std::string(frame);
                has_pending_relay = true;
                spdlog::info("[col-commonsd] UDS RX {}: {}", uds_in_path, frame);
                return std::string("ACK|COL-COMMONSD");
            });
        }

        if (has_pending_relay && !uds_out_path.empty()) {
            std::string reply;
            if (oasis::stack::ipc::UdsClientSocket::SendAndReceive(
                    uds_out_path, pending_relay_frame, reply, 250)) {
                has_pending_relay = false;
                spdlog::info("[col-commonsd] UDS TX {} -> {}", uds_out_path, reply);
            }
        }

        if (!poll_l7_wave_path.empty() && !l7_wave_polled) {
            std::string l7_reply;
            if (oasis::stack::ipc::UdsClientSocket::SendAndReceive(
                    poll_l7_wave_path, oasis::stack::ipc::kPollMigrationWaveCmd, l7_reply, 250)) {
                uint8_t src_l = 0U;
                uint8_t dst_l = 0U;
                oasis::uhai::MigrationWaveArrivalEvent wave_ev{};
                if (oasis::stack::ipc::DecodeMigrationWaveUdsFrame(l7_reply, src_l, dst_l, wave_ev) &&
                    src_l == 7U && dst_l == 6U) {
                    wave_ev.initial_trust_ring = 6U;
                    std::string l6_to_l5_frame;
                    if (oasis::stack::ipc::EncodeMigrationWaveUdsFrame(6U, 5U, wave_ev, l6_to_l5_frame)) {
                        if (!uds_out_path.empty()) {
                            std::string l5_reply;
                            if (oasis::stack::ipc::UdsClientSocket::SendAndReceive(
                                    uds_out_path, l6_to_l5_frame, l5_reply, 250)) {
                                l7_wave_polled = true;
                                spdlog::info("[col-commonsd] MIGWAVE_FORWARDED_L6_TO_L5 wave_id={} cohort={} -> {}",
                                             wave_ev.wave_id, wave_ev.cohort_size, l5_reply);
                            }
                        } else {
                            l7_wave_polled = true;
                        }
                    }
                }
            }
        }

        if (emit_franchise_delta && !franchise_delta_sent && !uds_out_path.empty()) {
            std::string delta_frame;
            if (oasis::stack::ipc::EncodeFranchiseDeltaUdsFrame(
                    6U, 5U, 0xABCD1001ULL, 0xABCD2002ULL, 348150U, 276150U, 1U, delta_frame)) {
                std::string l5_reply;
                if (oasis::stack::ipc::UdsClientSocket::SendAndReceive(
                        uds_out_path, delta_frame, l5_reply, 250)) {
                    franchise_delta_sent = true;
                    spdlog::info("[col-commonsd] FRANCHISE_DELTA_TX_L6_TO_L5 -> {}", l5_reply);
                }
            }
        }

        // Inject dynamic simulated Agora trade demand every 5 ticks
        if (agora_tick % 5 == 0) {
            const int64_t dynamic_bid =
                3'600'000'000'000LL + 50'000'000'000LL * static_cast<int64_t>(agora_tick % 7);
            const int64_t dynamic_ask =
                3'500'000'000'000LL + 40'000'000'000LL * static_cast<int64_t>(agora_tick % 5);
            auction.PlaceOrder({100 + agora_tick, "did:key:z6MkWNodeA", dynamic_bid, 25'000LL, true});
            auction.PlaceOrder({200 + agora_tick, "did:key:z6MkWNodeB", dynamic_ask, 25'000LL, false});
        }

        // Run double-auction matching tick
        auto executions = auction.MatchOrders(treaty.expected_cid);
        total_orders_matched += executions.size();

        for (const auto& exec : executions) {
            spdlog::info("[col-commonsd] [AGORA MATCH] Execution #{}: Cleared {:>5} Wh @ {} uJ/kWh | Treaty: {}",
                         exec.execution_id, exec.quantity_cleared_wh, exec.clearing_price_uj_per_kwh,
                         exec.treaty_cid.substr(0, 12) + "...");
        }

        if ((max_ticks > 0 && max_ticks <= 50) || (agora_tick % 10 == 0) || drained_any) {
            spdlog::info("[col-commonsd] Agora Tick: {:>6} ({} Hz) | Executions: {} | Pending Bids: {} | Pending Asks: {} | UHAI Drained: {}",
                         agora_tick, frequency_hz, total_orders_matched, auction.PendingBids(),
                         auction.PendingAsks(), total_telemetry_drained);
        }

        if (max_ticks > 0 && agora_tick >= max_ticks) {
            spdlog::info("[col-commonsd] Reached target tick count ({}). Initiating clean shutdown.", max_ticks);
            break;
        }

        std::this_thread::sleep_until(next_tick_deadline);
        next_tick_deadline += tick_interval;
        if (next_tick_deadline < clock::now()) {
            next_tick_deadline = clock::now() + tick_interval;
        }
    }

    spdlog::info("[col-commonsd] Layer 6 Agora completed {} ticks. Total matches: {}. Total UHAI samples: {}. Clean exit.",
                 agora_tick, total_orders_matched, total_telemetry_drained);

    if (is_posix_shm && raw_ptr) {
        ::munmap(raw_ptr, oasis::uhai::TOTAL_SHM_SIZE);
    }
    if (fd >= 0) {
        ::close(fd);
    }

    return 0;
}
#endif // COL_COMMONSD_NO_MAIN
