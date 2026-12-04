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

            std::array<uint8_t, 32> frost_group_seed{};
            frost_group_seed.fill(0x5AU);
            std::array<uint8_t, 32> frost_group_pub{};
            std::vector<oasis::stack::crypto::FrostParticipantSecret> all_stewards;
            if (!oasis::stack::crypto::FrostThreshold::DealerKeygen(
                    2U, 3U, frost_group_seed, frost_group_pub, all_stewards)) {
                std::cerr << "[col-kmsd] ERROR: FROST DealerKeygen failed in --once\n";
                return 1;
            }
            std::vector<oasis::stack::crypto::FrostParticipantSecret> quorum_stewards{
                all_stewards[0], all_stewards[1]
            };
            std::array<uint8_t, 64> frost_sig{};
            const bool frost_ok = engine.ExecuteCryptographicFrostStewardVouchCeremony(
                lead_did_hash,
                30,
                {"did:peer:steward:alpha", "did:peer:steward:beta"},
                frost_group_pub,
                quorum_stewards,
                all_stewards,
                9001ULL,
                1037ULL,
                frost_sig,
                &promotion_channel);
            std::cout << "[col-kmsd] Completed single assimilation cycle (migrants="
                      << engine.GetAllMigrants().size()
                      << ", promotions=" << engine.GetEmittedPromotions().size()
                      << ", r0_burn_cents=" << citizen_standing.net_monthly_fiat_burn_cents
                      << ", can_co_sign=" << (citizen_standing.can_co_sign_domain_governance ? 1 : 0)
                      << ", frost_verified=" << (frost_ok ? 1 : 0)
                      << ")\n";
            return frost_ok ? 0 : 1;
        }
        std::cout << "[col-kmsd] Completed single assimilation cycle (migrants="
                  << engine.GetAllMigrants().size()
                  << ", promotions=" << engine.GetEmittedPromotions().size()
                  << ", r0_burn_cents=" << citizen_standing.net_monthly_fiat_burn_cents
                  << ", can_co_sign=" << (citizen_standing.can_co_sign_domain_governance ? 1 : 0)
                  << ", frost_verified=0)\n";
        return 1;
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
                if (frame.rfind(oasis::stack::ipc::kMigrationWaveFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U;
                    uint8_t dst_l = 0U;
                    oasis::uhai::MigrationWaveArrivalEvent wave_ev{};
                    if (oasis::stack::ipc::DecodeMigrationWaveUdsFrame(frame, src_l, dst_l, wave_ev) &&
                        src_l == 6U && dst_l == 5U) {
                        wave_ev.initial_trust_ring = 6U;
                        (void)engine.RegisterMigrantCohortFromWave(wave_ev);
                        if (oasis::stack::ipc::EncodeMigrationWaveUdsFrame(5U, 4U, wave_ev, pending_relay_frame)) {
                            has_pending_relay = true;
                        }
                        std::cout << "[col-kmsd] MIGWAVE_ONBOARDED_R6 wave_id=" << wave_ev.wave_id
                                  << " cohort=" << wave_ev.cohort_size << std::endl;
                        return std::string("ACK|COL-KMSD|MIGWAVE_R6");
                    }
                    return std::string("ERR|COL-KMSD|INVALID_MIGWAVE");
                }
                if (frame.rfind(oasis::stack::ipc::kPotwAttestationFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U;
                    uint8_t dst_l = 0U;
                    uint64_t did_hash = 0ULL;
                    uint16_t days = 0U;
                    int64_t sweat_uj = 0LL;
                    uint64_t hlc = 0ULL;
                    if (oasis::stack::ipc::DecodePotwAttestationUdsFrame(
                            frame, src_l, dst_l, did_hash, days, sweat_uj, hlc) &&
                        src_l == 4U && dst_l == 5U) {
                        const bool promoted = engine.RecordLayer3HomeostasisAndPoTWAttestation(
                            did_hash, days, sweat_uj, hlc, &promotion_channel);
                        std::cout << "[col-kmsd] POTW_PROMOTED_R3 did_hash=" << did_hash
                                  << " ok=" << (promoted ? 1 : 0) << std::endl;
                        return promoted ? std::string("ACK|COL-KMSD|POTW_PROMOTED_R3")
                                        : std::string("ERR|COL-KMSD|POTW_INELIGIBLE");
                    }
                    return std::string("ERR|COL-KMSD|INVALID_POTW");
                }
                if (frame.rfind(oasis::stack::ipc::kFranchiseDeltaFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U;
                    uint8_t dst_l = 0U;
                    uint64_t parent_h = 0ULL;
                    uint64_t fork_h = 0ULL;
                    uint32_t haccp_mk = 0U;
                    uint32_t cold_mk = 0U;
                    uint8_t loto = 0U;
                    if (oasis::stack::ipc::DecodeFranchiseDeltaUdsFrame(
                            frame, src_l, dst_l, parent_h, fork_h, haccp_mk, cold_mk, loto) &&
                        src_l == 6U && dst_l == 5U) {
                        if (oasis::stack::ipc::EncodeFranchiseDeltaUdsFrame(
                                5U, 4U, parent_h, fork_h, haccp_mk, cold_mk, loto, pending_relay_frame)) {
                            has_pending_relay = true;
                        }
                    std::cout << "[col-kmsd] FRANCHISE_DELTA_TRUST_GATED fork=" << fork_h << std::endl;
                        return std::string("ACK|COL-KMSD|FRANCHISE_DELTA");
                    }
                    return std::string("ERR|COL-KMSD|INVALID_FRANCHISE_DELTA");
                }
                if (frame.rfind(oasis::stack::ipc::kBeaconDemoteFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U, dst_l = 0U;
                    uint64_t beacon_uid = 0ULL, hlc = 0ULL;
                    uint32_t shred_us = 0U;
                    uint16_t fiat_bp = 0U;
                    if (oasis::stack::ipc::DecodeBeaconDemoteUdsFrame(
                            frame, src_l, dst_l, beacon_uid, shred_us, fiat_bp, hlc) &&
                        fiat_bp == 0U) {
                        std::array<uint8_t, 32> eph_key{};
                        eph_key.fill(0xA5U);
                        const auto rec = collective::l5::ShredEphemeralKeyWithSla(eph_key, beacon_uid, hlc);
                        if (oasis::stack::ipc::EncodeBeaconDemoteUdsFrame(
                                5U, 6U, beacon_uid, rec.shred_latency_us, 0U, hlc, pending_relay_frame)) {
                            has_pending_relay = true;
                        }
                        return rec.shred_sla_met ? std::string("ACK|COL-KMSD|BEACON_DEMOTED")
                                                 : std::string("ERR|COL-KMSD|SHRED_SLA_EXCEEDED");
                    }
                    return std::string("ERR|COL-KMSD|INVALID_BEACON_DEMOTE");
                }
                if (frame.rfind(oasis::stack::ipc::kNfcVouchFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U, dst_l = 0U, qk = 0U;
                    uint64_t app_uid = 0ULL;
                    uint16_t dist_mm = 0U;
                    uint32_t shamir_ms = 0U, kappa_bp = 0U;
                    if (oasis::stack::ipc::DecodeNfcVouchUdsFrame(
                            frame, src_l, dst_l, app_uid, qk, dist_mm, shamir_ms, kappa_bp) &&
                        dist_mm < collective::l5::kMaxNfcProximityMm && qk >= 2U) {
                        collective::l5::KappaEquivalenceClaim claim{};
                        claim.claim_uid              = app_uid;
                        claim.attestation_digest_u64 = app_uid ^ 0x4B41505041ULL;
                        claim.kappa_equivalence_bp   = kappa_bp;
                        claim.valid                  = (kappa_bp > 0U) ? 1U : 0U;
                        const auto rec = collective::l5::ExecuteTauOnboardingVouch(
                            app_uid, app_uid, 1U, dist_mm, (claim.valid != 0U) ? &claim : nullptr, app_uid ^ 0x544155ULL);
                        return (rec.vouch_accepted != 0U)
                            ? std::string("ACK|COL-KMSD|NFC_VOUCH_VERIFIED")
                            : std::string("ERR|COL-KMSD|NFC_VOUCH_REJECTED");
                    }
                    return std::string("ERR|COL-KMSD|INVALID_NFC_VOUCH");
                }
                if (frame.rfind(oasis::stack::ipc::kSanctuaryGrantFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U, dst_l = 0U, pw = 0U, tk = 0U;
                    uint64_t tid = 0ULL, hlc = 0ULL;
                    uint32_t am = 0U;
                    if (oasis::stack::ipc::DecodeSanctuaryGrantUdsFrame(
                            frame, src_l, dst_l, tid, pw, tk, am, hlc) && tid != 0ULL) {
                        return std::string("ACK|COL-KMSD|SANCTUARY_GRANT_RAM_ONLY");
                    }
                    return std::string("ERR|COL-KMSD|INVALID_SANCTUARY_GRANT");
                }
                if (frame.rfind(oasis::stack::ipc::kCanaryProofFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U, dst_l = 0U;
                    uint64_t node_h = 0ULL, sim_ticks = 0ULL;
                    uint32_t f_zero_bp = 0U, rec_bp = 0U;
                    if (oasis::stack::ipc::DecodeCanaryProofUdsFrame(
                            frame, src_l, dst_l, node_h, f_zero_bp, rec_bp, sim_ticks)) {
                        return (f_zero_bp >= collective::l5::kZeroFitnessFloorBp)
                            ? std::string("ACK|COL-KMSD|CANARY_VERIFIED")
                            : std::string("ERR|COL-KMSD|CANARY_BELOW_FLOOR");
                    }
                    return std::string("ERR|COL-KMSD|INVALID_CANARY_PROOF");
                }
                pending_relay_frame = "UDS_HOP|L5_KMSD->L6_COMMONSD|GATE=R1_VERIFIED|" + std::string(frame);
                has_pending_relay = true;
                std::cout << "[col-kmsd] UDS RX " << uds_in_path << ": " << frame << std::endl;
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
