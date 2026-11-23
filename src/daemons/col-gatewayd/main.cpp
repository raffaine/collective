#include <atomic>
#include <chrono>
#include <csignal>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <thread>
#include <vector>

#include <spdlog/spdlog.h>
#include "gateway_server.hpp"

/**
 * =============================================================================
 * Sovereign Stack Layer 6 Semantic Gateway Daemon (col-gatewayd)
 * =============================================================================
 *
 * Architecture & Responsibilities (PROJECT.md, COMPANION_APP_ARCHITECTURE.md, SS-EP6-006):
 * - Standalone POSIX daemon terminating HTTPS/WSS (TLS 1.3, port 8443, VLAN 30)
 *   and companion dashboard interactions for the Sovereign Stack.
 * - Enforces GatewaySecurityConfig:
 *   - port = 8443, vlan_id = 30, tls_1_3_enforced = true, did_auth_required = true
 * - Enforces Anti-Bleed Invariants 1-4, Core Invariant 7, & SS-EP6-006 / S23-SI-L6-01:
 *   - Read-Only Cybernetic Hood on Layers 1, 2, 3, 4, 5, 7, /api/telemetry, & retired /api/v1/command:
 *     Any POST, PUT, DELETE, or PATCH returns 405 Method Not Allowed.
 *   - Strict Intent U-Turn (Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7):
 *     Member intents, JSON-RPC actions, and L5 hold/treaty ratifications enter exclusively
 *     via POST /api/l6/v1/intent, POST /api/v1/l6/intent, or POST /api/l6/v1/{pantry,workshop,bakery,scenario-zero,envelope}.
 * - Reads UHAI shared memory ring buffers (L2 telemetry, L4 execution, L5 governance)
 *   and writes to /uhai_spatial_intent (SpatialIntentSlot) and /uhai_l5_resolutions.
 * =============================================================================
 */

static std::atomic<bool> g_running{true};

static void SignalHandler(int signum) {
    (void)signum;
    g_running.store(false, std::memory_order_release);
}

static void PrintHelp(const char* prog_name) {
    std::cout << "Usage: " << prog_name << " [options]\n"
              << "Options:\n"
              << "  --port <port>         HTTPS/WSS listen port (default: 8443, VLAN 30, TLS 1.3)\n"
              << "  --http-port <port>    Live non-blocking POSIX TCP/HTTP JSON-RPC API port (default: 8090)\n"
              << "  --tls-cert <path>     PEM certificate chain for TLS 1.3 (ephemeral ECDSA P-256 if omitted)\n"
              << "  --tls-key <path>      PEM private key for TLS 1.3\n"
              << "  --uds-socket <path>   AF_UNIX domain socket path to col-commonsd (e.g. /tmp/gw_l6.sock)\n"
              << "  --dev-http-only       Serve plaintext HTTP on primary/secondary ports (local dev mode)\n"
              << "  --shm-name <name>     UHAI telemetry shared memory name (default: "
              << oasis::uhai::DEFAULT_GATEWAY_SHM_NAME << ")\n"
              << "  --frequency <Hz>      Telemetry polling frequency in Hz (default: 10)\n"
              << "  --ticks <N>           Run for N ticks then terminate cleanly (0 = run forever)\n"
              << "  --max-ticks <N>       Alias for --ticks\n"
              << "  --help, -h            Display this help message\n";
}

int main(int argc, char* argv[]) {
    oasis::gateway::GatewaySecurityConfig security_cfg{};
    security_cfg.port = 8443;
    security_cfg.vlan_id = 30;
    security_cfg.tls_1_3_enforced = true;
    security_cfg.did_auth_required = true;

    int port = static_cast<int>(security_cfg.port);
    int http_port = 8090;
    bool port_specified = false;
    bool http_port_specified = false;
    bool dev_http_only = false;
    std::string tls_cert_path;
    std::string tls_key_path;
    std::string uds_socket_path;
    std::string shm_name = oasis::uhai::DEFAULT_GATEWAY_SHM_NAME;
    int frequency_hz = 10;
    int max_ticks = 0;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--help" || arg == "-h") {
            PrintHelp(argv[0]);
            return 0;
        } else if (arg == "--port" && i + 1 < argc) {
            port = std::atoi(argv[++i]);
            security_cfg.port = static_cast<uint16_t>(port);
            port_specified = true;
        } else if (arg == "--http-port" && i + 1 < argc) {
            http_port = std::atoi(argv[++i]);
            http_port_specified = true;
        } else if (arg == "--tls-cert" && i + 1 < argc) {
            tls_cert_path = argv[++i];
        } else if (arg == "--tls-key" && i + 1 < argc) {
            tls_key_path = argv[++i];
        } else if (arg == "--uds-socket" && i + 1 < argc) {
            uds_socket_path = argv[++i];
        } else if (arg == "--dev-http-only") {
            dev_http_only = true;
            security_cfg.tls_1_3_enforced = false;
        } else if (arg == "--shm-name" && i + 1 < argc) {
            shm_name = argv[++i];
        } else if (arg == "--frequency" && i + 1 < argc) {
            frequency_hz = std::atoi(argv[++i]);
        } else if ((arg == "--ticks" || arg == "--max-ticks") && i + 1 < argc) {
            max_ticks = std::atoi(argv[++i]);
        } else {
            std::cerr << "Unknown argument: " << arg << "\n";
            PrintHelp(argv[0]);
            return 1;
        }
    }

    std::signal(SIGINT, SignalHandler);
    std::signal(SIGTERM, SignalHandler);
#ifdef SIGPIPE
    std::signal(SIGPIPE, SIG_IGN);
#endif

    int primary_listen_port = port;
    int secondary_listen_port = 0;
    bool primary_tls = false;
    bool secondary_tls = false;
    if (port_specified && http_port_specified) {
        primary_listen_port = port;
        secondary_listen_port = http_port;
        primary_tls = !dev_http_only;
        secondary_tls = false;
    } else if (port_specified && !http_port_specified) {
        primary_listen_port = port;
        secondary_listen_port = 0;
        primary_tls = !dev_http_only;
        secondary_tls = false;
    } else if (!port_specified && http_port_specified) {
        primary_listen_port = http_port;
        secondary_listen_port = 0;
        primary_tls = false;
        secondary_tls = false;
    } else {
        primary_listen_port = http_port;
        secondary_listen_port = port;
        primary_tls = false;
        secondary_tls = !dev_http_only;
    }

    spdlog::info("[col-gatewayd] ========================================================");
    spdlog::info("[col-gatewayd] Sovereign Stack Layer 6 Semantic Gateway Daemon (SS-EP6-006)");
    spdlog::info("[col-gatewayd] SecurityPort: {}, ListenPrimary: {} ({}), ListenSecondary: {} ({}), VLAN: {}, TLS 1.3: {}, DID Auth: {}, ShmName: '{}', TargetHz: {}, MaxTicks: {}",
                 security_cfg.port, primary_listen_port, primary_tls ? "TLS1.3" : "HTTP",
                 secondary_listen_port, secondary_tls ? "TLS1.3" : "HTTP",
                 security_cfg.vlan_id, security_cfg.tls_1_3_enforced,
                 security_cfg.did_auth_required, shm_name, frequency_hz, max_ticks);
    spdlog::info("[col-gatewayd] Live Stack HTTP/JSON-RPC endpoints active: GET /api/v1/snapshot, POST /api/l6/v1/intent, GET /api/l6/v1/franchises, GET|POST /api/l6/v1/{{pantry,workshop,bakery,scenario-zero,envelope}}, GET|POST /api/v1/l2_pins");
    spdlog::info("[col-gatewayd] Read-Only Cybernetic Hood active on /api/v1/l1..l5/*, /api/v1/l7/*, /api/telemetry, & retired /api/v1/command (HTTP 405)");
    spdlog::info("[col-gatewayd] Strict Intent U-Turn: Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7 via POST /api/v1/l6/intent");
    spdlog::info("[col-gatewayd] ========================================================");

    oasis::gateway::GatewayServer server(shm_name);
    server.SetSecurityConfig(security_cfg);
    server.SetDevHttpOnly(dev_http_only);
    if (!uds_socket_path.empty()) {
        server.SetCommonsUdsPath(uds_socket_path);
    }
#ifdef OASIS_HAS_OPENSSL
    if (!dev_http_only && !tls_cert_path.empty() && !tls_key_path.empty()) {
        if (!server.ConfigureTlsServer(tls_cert_path, tls_key_path)) {
            spdlog::error("[col-gatewayd] Failed to load TLS cert/key: '{}', '{}'", tls_cert_path, tls_key_path);
            return 1;
        }
    }
#else
    (void)tls_cert_path;
    (void)tls_key_path;
#endif

    int exit_code = server.RunSocketServer(
        primary_listen_port,
        max_ticks,
        &g_running,
        secondary_listen_port,
        primary_tls,
        secondary_tls);

    spdlog::info("[col-gatewayd] Gateway daemon shutdown complete. Requests handled: {}. Clean exit.",
                 server.GetTotalRequestsHandled());
    return exit_code;
}
