#include <atomic>
#include <chrono>
#include <csignal>
#include <cstdlib>
#include <iostream>
#include <string>
#include <thread>
#include <vector>

#include <time.h>

#include "kms_assimilation.hpp"
#include "../../stack/uds_ipc_transport.hpp"

/**
 * =============================================================================
 * Sovereign Stack Layer 5 KMS & Trust Ring Assimilation Daemon (col-kmsd)
 * =============================================================================
 *
 * Architecture & Responsibilities (SS-EP5-007, SS-EP7-007, EPIC-11):
 * - Consumes MigrationWaveArrivalEvent cohorts from /uhai_migration_waves and
 *   onboards newly arrived migrants into Ring R6 (Unverified Migrant) with an
 *   inviolable humanitarian survival floor B_t, 0.0 BCC credit limit, and 0.0
 *   L5 governance voting weight.
 * - Evaluates Layer 3 homeostasis (>= 7 consecutive sheltered days) AND Layer 4
 *   verified PoTW sweat equity (>= 36.0 MJ / 10.0 Exergy Credits) for R6 -> R3
 *   promotion (Probationary Resident, 25.0 EC BCC credit limit). Passive rest
 *   never promotes.
 * - Executes 2-of-3 FROST threshold signing ceremonies (SCN-TAU-GENESIS) by
 *   existing R1 Vouched Stewards after >= 30 consecutive days in R3 and 0
 *   unresolved mediations for R3 -> R1 promotion (Vouched Steward, BBS+
 *   credential, 1.0 voting weight).
 * - Emits TrustRingPromotionEvent downward via /uhai_trust_promotions.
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
              << "  --once                Execute a single assimilation verification cycle and exit\n"
              << "  --ticks <N>           Run for N ticks then terminate cleanly (0 = run forever)\n"
              << "  --max-ticks <N>       Alias for --ticks\n"
              << "  --frequency <Hz>      Tick frequency in Hz (default: 10)\n"
              << "  --uds-in <path>       Optional adjacent UDS server socket (e.g. l4_l5.sock)\n"
              << "  --uds-out <path>      Optional adjacent UDS client socket (e.g. l5_l6.sock)\n"
              << "  --shm-name <name>     UHAI trust promotion SHM name (default: "
              << oasis::uhai::DEFAULT_TRUST_PROMOTION_SHM_NAME << ")\n"
              << "  --help, -h            Display this help message\n";
}
} // namespace

int main(int argc, char* argv[]) {
    bool run_once = false;
    int max_ticks = 0;
    int frequency_hz = 10;
    std::string promotion_shm_name = oasis::uhai::DEFAULT_TRUST_PROMOTION_SHM_NAME;
    std::string uds_in_path{};
    std::string uds_out_path{};

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--help" || arg == "-h") {
            PrintHelp(argv[0]);
            return 0;
        } else if (arg == "--once") {
            run_once = true;
            max_ticks = 1;
        } else if ((arg == "--ticks" || arg == "--max-ticks") && i + 1 < argc) {
            max_ticks = std::atoi(argv[++i]);
        } else if (arg == "--frequency" && i + 1 < argc) {
            frequency_hz = std::atoi(argv[++i]);
            if (frequency_hz <= 0 || frequency_hz > 1000) frequency_hz = 10;
        } else if (arg == "--uds-in" && i + 1 < argc) {
            uds_in_path = argv[++i];
        } else if (arg == "--uds-out" && i + 1 < argc) {
            uds_out_path = argv[++i];
        } else if (arg == "--shm-name" && i + 1 < argc) {
            promotion_shm_name = argv[++i];
        } else {
            std::cerr << "[col-kmsd] Unknown argument: " << arg << "\n";
            PrintHelp(argv[0]);
            return 1;
        }
    }

    if (!uds_in_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(uds_in_path)) {
        std::cerr << "[col-kmsd] ERROR: Rejected non-adjacent --uds-in socket path: " << uds_in_path << "\n";
        return 1;
    }
    if (!uds_out_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(uds_out_path)) {
        std::cerr << "[col-kmsd] ERROR: Rejected non-adjacent --uds-out socket path: " << uds_out_path << "\n";
        return 1;
    }

    oasis::stack::ipc::UdsServerSocket uds_in_server;
    if (!uds_in_path.empty()) {
        if (!uds_in_server.Listen(uds_in_path)) {
            std::cerr << "[col-kmsd] ERROR: Failed to listen on --uds-in " << uds_in_path << "\n";
            return 1;
        }
        std::cout << "[col-kmsd] Listening on adjacent UDS socket: " << uds_in_path << "\n";
    }

    std::signal(SIGINT, SignalHandler);
    std::signal(SIGTERM, SignalHandler);

    oasis::uhai::UhaiMigrationWaveChannel wave_channel(
        oasis::uhai::UhaiMigrationWaveChannel::ChannelMode::Consumer,
        oasis::uhai::DEFAULT_MIGRATION_WAVE_SHM_NAME);
    oasis::uhai::UhaiTrustPromotionChannel promotion_channel(
        oasis::uhai::UhaiTrustPromotionChannel::ChannelMode::Producer,
        promotion_shm_name);

    collective::l5::KmsAssimilationEngine engine;
    collective::l5::BaselineExistenceEntitlement baseline_entitlement{};
    collective::l5::CitizenGovernanceStanding citizen_standing{};
    citizen_standing.completed_kappa_apprenticeships = 1U;
    citizen_standing.completed_l4_workflow_tasks = 4U;
    (void)collective::l5::EvaluateCitizenBurnAndGovernance(baseline_entitlement, citizen_standing);

    if (run_once) {
        oasis::uhai::MigrationWaveArrivalEvent demo_wave{};
        demo_wave.wave_id = 1;
        demo_wave.timestamp_hlc = 1000;
        demo_wave.legacy_distress_bp = 8200u;
        demo_wave.cohort_size = 3;
        demo_wave.trigger_reason_code = static_cast<uint8_t>(
            oasis::uhai::MigrationTriggerReason::CLIMATE_SHOCK);
        demo_wave.initial_trust_ring = 6;

        auto cohort = engine.RegisterMigrantCohortFromWave(demo_wave);
        if (!cohort.empty()) {
            const uint64_t lead_did_hash = cohort.front().migrant_did_hash;
            engine.RecordLayer3HomeostasisAndPoTWAttestation(
                lead_did_hash, 7, 36'000'000'000'000LL, 1007, &promotion_channel);
            engine.ExecuteFrostStewardVouchCeremony(
                lead_did_hash,
                30,
                {"did:peer:steward:alpha", "did:peer:steward:beta"},
                1037,
                &promotion_channel);
        }
        std::cout << "[col-kmsd] Completed single assimilation cycle (migrants="
                  << engine.GetAllMigrants().size()
                  << ", promotions=" << engine.GetEmittedPromotions().size()
                  << ", r0_burn_cents=" << citizen_standing.net_monthly_fiat_burn_cents
                  << ", can_co_sign=" << (citizen_standing.can_co_sign_domain_governance ? 1 : 0)
                  << ")\n";
        return 0;
    }

    const uint64_t tick_ns_total = 1'000'000'000ULL / static_cast<uint64_t>(frequency_hz);
    struct timespec tick_ts{};
    tick_ts.tv_sec = static_cast<time_t>(tick_ns_total / 1'000'000'000ULL);
    tick_ts.tv_nsec = static_cast<long>(tick_ns_total % 1'000'000'000ULL);
    bool has_pending_relay = false;
    std::string pending_relay_frame{};
    int tick = 0;
    while (g_running.load(std::memory_order_acquire)) {
        while (auto wave_opt = wave_channel.Pop()) {
            engine.RegisterMigrantCohortFromWave(*wave_opt);
        }
        if (uds_in_server.IsListening()) {
            (void)uds_in_server.StepAcceptAndProcessOnce(0, [&](std::string_view frame) {
                pending_relay_frame = "UDS_HOP|L5_KMSD->L6_COMMONSD|GATE=R1_VERIFIED|" + std::string(frame);
                has_pending_relay = true;
                std::cout << "[col-kmsd] UDS RX " << uds_in_path << ": " << frame << "\n";
                return std::string("ACK|COL-KMSD");
            });
        }
        if (has_pending_relay && !uds_out_path.empty()) {
            std::string reply;
            if (oasis::stack::ipc::UdsClientSocket::SendAndReceive(
                    uds_out_path, pending_relay_frame, reply, 250)) {
                has_pending_relay = false;
                std::cout << "[col-kmsd] UDS TX " << uds_out_path << " -> " << reply << "\n";
            }
        }
        ++tick;
        if (max_ticks > 0 && tick >= max_ticks) {
            break;
        }
        (void)::nanosleep(&tick_ts, nullptr);
    }

    return 0;
}
