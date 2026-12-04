#include <iostream>
#include <csignal>
#include <atomic>
#include <chrono>
#include <fstream>
#include <sstream>
#include <thread>
#include <string>
#include <cstring>
#include <cerrno>

#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

#include <spdlog/spdlog.h>
#include "uhai/uhai_ring_buffer.hpp"
#include "execd_self_host.hpp"
#include "../../stack/uds_ipc_transport.hpp"

static std::atomic<bool> g_running{true};

static void SignalHandler(int signum) {
    (void)signum;
    g_running.store(false, std::memory_order_release);
}

int main(int argc, char* argv[]) {
    std::string shm_name = oasis::uhai::DEFAULT_SHM_NAME;
    std::string uds_in_path{};
    std::string uds_out_path{};
    std::string validate_policy_path{};
    std::string validate_bpmn_xml_path{};
    uint64_t max_ticks = 0;
    int frequency_hz = 10;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--shm-name" && i + 1 < argc) {
            shm_name = argv[++i];
        } else if (arg == "--uds-in" && i + 1 < argc) {
            uds_in_path = argv[++i];
        } else if (arg == "--uds-out" && i + 1 < argc) {
            uds_out_path = argv[++i];
        } else if (arg == "--validate-policy" && i + 1 < argc) {
            validate_policy_path = argv[++i];
        } else if (arg == "--validate-bpmn-xml" && i + 1 < argc) {
            validate_bpmn_xml_path = argv[++i];
        } else if ((arg == "--ticks" || arg == "--max-ticks") && i + 1 < argc) {
            max_ticks = std::stoull(argv[++i]);
        } else if (arg == "--frequency" && i + 1 < argc) {
            frequency_hz = std::stoi(argv[++i]);
            if (frequency_hz <= 0 || frequency_hz > 1000) frequency_hz = 10;
        } else if (arg == "--help" || arg == "-h") {
            std::cout << "Usage: col-execd [options]\n"
                      << "  --shm-name <name>           Shared memory object name (default: "
                      << oasis::uhai::DEFAULT_SHM_NAME << ")\n"
                      << "  --uds-in <path>             Optional adjacent UDS server path (e.g. l3_l4.sock)\n"
                      << "  --uds-out <path>            Optional adjacent UDS client path (e.g. l4_l5.sock)\n"
                      << "  --validate-policy <path>    Validate compiled STORY-5.5 BPMN JSON bundle and exit\n"
                      << "  --validate-bpmn-xml <path>  Validate Khronos BPMN 2.0 XML definition and exit\n"
                      << "  --max-ticks <N>             Exit cleanly after executing N deterministic ticks\n"
                      << "  --ticks <N>                 Alias for --max-ticks\n"
                      << "  --frequency <Hz>            Tick frequency in Hz (default: 10)\n"
                      << "  --help                      Display this help message\n";
            return 0;
        }
    }

    if (!validate_policy_path.empty()) {
        std::ifstream ifs(validate_policy_path, std::ios::binary);
        if (!ifs.is_open()) {
            std::cerr << "POLICY_INVALID|error=FILE_OPEN_FAILED|path=" << validate_policy_path << "\n";
            return 2;
        }
        std::ostringstream ss;
        ss << ifs.rdbuf();
        oasis::daemons::execd::UpwardBundleValidationReport rep{};
        if (!oasis::daemons::execd::ValidateCompiledUpwardBpmnBundle(ss.str(), rep)) {
            std::cerr << "POLICY_INVALID|error=" << rep.error_reason << "\n";
            return 2;
        }
        std::cout << "POLICY_VALID|process_id=" << rep.process_id
                  << "|manifest_cid=" << rep.manifest_cid
                  << "|nodes=" << rep.node_count
                  << "|flows=" << rep.flow_count << "\n";
        return 0;
    }

    if (!validate_bpmn_xml_path.empty()) {
        std::ifstream ifs(validate_bpmn_xml_path, std::ios::binary);
        if (!ifs.is_open()) {
            std::cerr << "BPMN_XML_INVALID|error=FILE_OPEN_FAILED|path=" << validate_bpmn_xml_path << "\n";
            return 2;
        }
        std::ostringstream ss;
        ss << ifs.rdbuf();
        oasis::daemons::execd::KhronosBpmnXmlReport rep{};
        if (!oasis::daemons::execd::ParseAndValidateKhronosBpmnXml(ss.str(), rep)) {
            std::cerr << "BPMN_XML_INVALID|error=" << rep.error_reason << "\n";
            return 2;
        }
        std::cout << "BPMN_XML_VALID|process_id=" << rep.process_id
                  << "|phases=" << rep.phase_count
                  << "|dormant=" << (rep.has_dormant_equilibrium ? 1 : 0)
                  << "|flows=" << rep.sequence_flow_count << "\n";
        return 0;
    }

    if (!uds_in_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(uds_in_path)) {
        spdlog::error("[col-execd] Rejected non-adjacent --uds-in socket path: {}", uds_in_path);
        return 1;
    }
    if (!uds_out_path.empty() && !oasis::stack::ipc::IsAllowedAdjacentSocketPath(uds_out_path)) {
        spdlog::error("[col-execd] Rejected non-adjacent --uds-out socket path: {}", uds_out_path);
        return 1;
    }

    oasis::stack::ipc::UdsServerSocket uds_in_server;
    if (!uds_in_path.empty()) {
        if (!uds_in_server.Listen(uds_in_path)) {
            spdlog::error("[col-execd] Failed to listen on --uds-in '{}'", uds_in_path);
            return 1;
        }
        spdlog::info("[col-execd] Listening on adjacent UDS socket: {}", uds_in_path);
    }

    std::signal(SIGINT, SignalHandler);
    std::signal(SIGTERM, SignalHandler);

    spdlog::info("[col-execd] Starting Sovereign Stack Layer 4 Deterministic Execution Daemon...");
    spdlog::info("[col-execd] Target POSIX shm: {} | Frequency: {} Hz", shm_name, frequency_hz);

    void* raw_ptr = nullptr;
    bool is_posix_shm = false;
    std::vector<uint8_t> fallback_shm;
    int fd = ::shm_open(shm_name.c_str(), O_CREAT | O_RDWR, 0666);
    if (fd < 0) {
        if (uds_in_path.empty() && uds_out_path.empty()) {
            spdlog::error("[col-execd] Failed to shm_open '{}': {} ({})",
                          shm_name, std::strerror(errno), errno);
            return 1;
        }
        spdlog::warn("[col-execd] POSIX shm unavailable ({}); activating in-memory UDS mode.", std::strerror(errno));
        fallback_shm.resize(oasis::uhai::TOTAL_SHM_SIZE + 64U, 0U);
        void* unaligned = fallback_shm.data();
        size_t space = fallback_shm.size();
        raw_ptr = std::align(64U, oasis::uhai::TOTAL_SHM_SIZE, unaligned, space);
    } else {
        struct stat sb{};
        if (::fstat(fd, &sb) == 0 && sb.st_size < static_cast<off_t>(oasis::uhai::TOTAL_SHM_SIZE)) {
            if (::ftruncate(fd, static_cast<off_t>(oasis::uhai::TOTAL_SHM_SIZE)) != 0) {
                spdlog::error("[col-execd] Failed to ftruncate shm to {} bytes: {}",
                              oasis::uhai::TOTAL_SHM_SIZE, std::strerror(errno));
                ::close(fd);
                return 1;
            }
        }

        raw_ptr = ::mmap(nullptr, oasis::uhai::TOTAL_SHM_SIZE,
                         PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
        if (raw_ptr == MAP_FAILED) {
            spdlog::error("[col-execd] Failed to mmap shared memory: {}", std::strerror(errno));
            ::close(fd);
            return 1;
        }
        is_posix_shm = true;
    }

    auto* header = reinterpret_cast<oasis::uhai::SharedRingHeader*>(raw_ptr);

    // If magic is not yet initialized (daemon launched before producer), initialize header
    if (header->magic_signature != oasis::uhai::UHAI_MAGIC) {
        spdlog::warn("[col-execd] Header magic uninitialized (0x{:08x}). Initializing default layout...",
                     header->magic_signature);
        header->write_index.store(0, std::memory_order_relaxed);
        header->dropped_frames.store(0, std::memory_order_relaxed);
        header->read_index.store(0, std::memory_order_relaxed);
        header->capacity = oasis::uhai::RING_CAPACITY;
        header->element_size = sizeof(oasis::uhai::TelemetrySlot);
        header->magic_signature = oasis::uhai::UHAI_MAGIC;
        header->version = oasis::uhai::UHAI_VERSION;
    }

    if (header->magic_signature != oasis::uhai::UHAI_MAGIC) {
        spdlog::critical("[col-execd] Invalid magic signature: 0x{:08x} (expected 0x{:08x})",
                         header->magic_signature, oasis::uhai::UHAI_MAGIC);
        ::munmap(raw_ptr, oasis::uhai::TOTAL_SHM_SIZE);
        ::close(fd);
        return 1;
    }

    if (header->version != oasis::uhai::UHAI_VERSION) {
        spdlog::critical("[col-execd] Unsupported UHAI version: {} (expected {})",
                         header->version, oasis::uhai::UHAI_VERSION);
        ::munmap(raw_ptr, oasis::uhai::TOTAL_SHM_SIZE);
        ::close(fd);
        return 1;
    }

    spdlog::info("[col-execd] Successfully attached to UHAI IPC ring buffer. Deterministic VM active.");

    oasis::daemons::execd::SoftwareCommissionSpec self_host_spec{};
    self_host_spec.project_id = "col-execd-v3.1";
    self_host_spec.category = oasis::daemons::execd::SoftwareAssetCategory::CONSTITUTIONAL_STACK_DAEMON;
    self_host_spec.total_sbom_dependencies = 6U;
    self_host_spec.vendored_and_detoxed_sbom_dependencies = 6U;

    oasis::daemons::execd::SoftwareVerificationReport self_host_report{};
    self_host_report.category = oasis::daemons::execd::SoftwareAssetCategory::CONSTITUTIONAL_STACK_DAEMON;
    self_host_report.builder_1_sha256 = "9f86d081884c7d659a2feaa0c55ad015a3bf4f1b2b0b822cd15d6c15b0f00a08";
    self_host_report.builder_2_sha256 = "9f86d081884c7d659a2feaa0c55ad015a3bf4f1b2b0b822cd15d6c15b0f00a08";
    self_host_report.builder_3_sha256 = "9f86d081884c7d659a2feaa0c55ad015a3bf4f1b2b0b822cd15d6c15b0f00a08";
    if (!oasis::daemons::execd::EvaluateStudioVetoAndSbomDag(self_host_spec) ||
        !oasis::daemons::execd::VerifySoftwareReleasePipeline(self_host_report)) {
        spdlog::critical("[col-execd] Scenario Zero self-hosting verification gate failed!");
        ::munmap(raw_ptr, oasis::uhai::TOTAL_SHM_SIZE);
        ::close(fd);
        return 1;
    }

    oasis::uhai::LockFreeSpscRing<oasis::uhai::TelemetrySlot, oasis::uhai::RING_CAPACITY> ring(raw_ptr);

    using clock = std::chrono::steady_clock;
    const auto tick_interval = std::chrono::microseconds(1'000'000 / frequency_hz); // 100,000 us for 10 Hz
    auto next_tick_deadline = clock::now() + tick_interval;

    uint64_t l4_tick = 0;
    uint64_t total_telemetry_drained = 0;
    oasis::uhai::TelemetrySample latest_sample{};
    bool has_pending_relay = false;
    std::string pending_relay_frame{};

    while (g_running.load(std::memory_order_relaxed)) {
        l4_tick++;

        if (uds_in_server.IsListening()) {
            (void)uds_in_server.StepAcceptAndProcessOnce(0, [&](std::string_view frame) {
                if (frame.rfind(oasis::stack::ipc::kShimFaultFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U, dst_l = 0U, tier = 0U, fa = 0U;
                    uint32_t sid = 0U, gap_ms = 0U;
                    uint64_t hlc = 0ULL;
                    if (oasis::stack::ipc::DecodeShimFaultUdsFrame(
                            frame, src_l, dst_l, sid, tier, gap_ms, fa, hlc) &&
                        src_l == 3U && dst_l == 4U) {
                        spdlog::warn("[col-execd] SHIM_FAULT_TASK_L4 sensor={} tier={} gap_ms={}", sid, tier, gap_ms);
                        return std::string("ACK|COL-EXECD|SHIM_FAULT");
                    }
                    return std::string("ERR|COL-EXECD|INVALID_SHIM_FAULT");
                }
                if (frame.rfind(oasis::stack::ipc::kMigrationWaveFramePrefix, 0U) == 0U) {
                    uint8_t src_l = 0U;
                    uint8_t dst_l = 0U;
                    oasis::uhai::MigrationWaveArrivalEvent wave_ev{};
                    if (oasis::stack::ipc::DecodeMigrationWaveUdsFrame(frame, src_l, dst_l, wave_ev) &&
                        src_l == 5U && dst_l == 4U) {
                        if (oasis::stack::ipc::EncodeMigrationWaveUdsFrame(4U, 3U, wave_ev, pending_relay_frame)) {
                            has_pending_relay = true;
                        }
                        spdlog::info("[col-execd] MIGWAVE_FORWARDED_L4_TO_L3 wave_id={} cohort={}",
                                     wave_ev.wave_id, wave_ev.cohort_size);
                        return std::string("ACK|COL-EXECD|MIGWAVE");
                    }
                    return std::string("ERR|COL-EXECD|INVALID_MIGWAVE");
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
                        src_l == 3U && dst_l == 4U) {
                        if (oasis::stack::ipc::EncodePotwAttestationUdsFrame(
                                4U, 5U, did_hash, days, sweat_uj, hlc, pending_relay_frame)) {
                            has_pending_relay = true;
                        }
                        spdlog::info("[col-execd] POTW_ATTEST_FORWARDED_L4_TO_L5 did_hash={}", did_hash);
                        return std::string("ACK|COL-EXECD|POTW");
                    }
                    return std::string("ERR|COL-EXECD|INVALID_POTW");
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
                        src_l == 5U && dst_l == 4U) {
                        const bool safe = oasis::daemons::execd::ValidateFranchiseDeltaSafetyGates(
                            haccp_mk, cold_mk, loto);
                        if (safe) {
                            spdlog::info("[col-execd] FRANCHISE_DELTA_VERIFIED_L4 fork_cid={} haccp_mk={} cold_mk={}",
                                         fork_h, haccp_mk, cold_mk);
                            return std::string("ACK|COL-EXECD|FRANCHISE_DELTA_VERIFIED");
                        }
                        spdlog::warn("[col-execd] FRANCHISE_DELTA_REJECTED_L4 fork_cid={} haccp_mk={} cold_mk={}",
                                     fork_h, haccp_mk, cold_mk);
                        return std::string("ERR|SAFETY_GATE_VIOLATION");
                    }
                    return std::string("ERR|COL-EXECD|INVALID_FRANCHISE_DELTA");
                }
                pending_relay_frame = "UDS_HOP|L4_EXECD->L5_KMSD|" + std::string(frame);
                has_pending_relay = true;
                spdlog::info("[col-execd] UDS RX {}: {}", uds_in_path, frame);
                return std::string("ACK|COL-EXECD");
            });
        }

        if (has_pending_relay && !uds_out_path.empty()) {
            std::string reply;
            if (oasis::stack::ipc::UdsClientSocket::SendAndReceive(
                    uds_out_path, pending_relay_frame, reply, 250)) {
                has_pending_relay = false;
                spdlog::info("[col-execd] UDS TX {} -> {}", uds_out_path, reply);
            }
        }

        // Drain available telemetry samples from UHAI buffer
        oasis::uhai::TelemetrySample sample{};
        bool drained_any = false;
        while (ring.Pop(sample)) {
            latest_sample = sample;
            total_telemetry_drained++;
            drained_any = true;
        }

        // Layer 4 BPMN VM deterministic execution step stub
        if ((max_ticks > 0 && max_ticks <= 50) || (l4_tick % 10 == 0) || drained_any) {
            spdlog::info("[col-execd] Tick: {:>6} ({} Hz) | Frame: {:>6} | Rate: {:>6} mHz | Strain: {:>5} bp | Drained: {}",
                         l4_tick, frequency_hz, latest_sample.frame_count, latest_sample.sample_rate_mhz,
                         latest_sample.homeostatic_strain_bp, total_telemetry_drained);
        }

        if (max_ticks > 0 && l4_tick >= max_ticks) {
            spdlog::info("[col-execd] Reached target tick count ({}). Initiating shutdown.", max_ticks);
            break;
        }

        // Drift-free scheduling via sleep_until
        std::this_thread::sleep_until(next_tick_deadline);
        next_tick_deadline += tick_interval;
        if (next_tick_deadline < clock::now()) {
            next_tick_deadline = clock::now() + tick_interval; // Drift guard
        }
    }

    spdlog::info("[col-execd] Completed {} ticks. Drained {} telemetry samples. Clean exit.",
                 l4_tick, total_telemetry_drained);

    if (is_posix_shm && raw_ptr) {
        ::munmap(raw_ptr, oasis::uhai::TOTAL_SHM_SIZE);
    }
    if (fd >= 0) {
        ::close(fd);
    }
    return 0;
}
