#include <catch2/catch_test_macros.hpp>

#include <array>
#include <csignal>
#include <cstring>
#include <string>
#include <thread>
#include <vector>

#ifndef __EMSCRIPTEN__
#include <sys/socket.h>
#include <sys/un.h>
#include <unistd.h>
#endif

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif
#include <openssl/ssl.h>
#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#include "gateway_server.hpp"
#include "commons_engine.hpp"
#include "ed25519_scalar.hpp"

using oasis::commons::Stage4ReadBackCommitment;
using oasis::commons::Stage4ReadBackFormatter;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;

TEST_CASE("SS-EP10-001: Col-gatewayd enforces OpenSSL TLS 1.3 handshake on primary socket", "[s26][tls13][gateway]") {
#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)
    GatewayServer server("/oasis_s26_tls_unit");
    REQUIRE(server.ConfigureTlsServer());
    REQUIRE(server.IsTlsServerReady());
    REQUIRE(server.TlsNativeContext() != nullptr);

    SECTION("TLS 1.3 client connects, completes GET /api/l6/v1/pantry, and verifies negotiated protocol TLS1_3_VERSION") {
        std::signal(SIGPIPE, SIG_IGN);
        int sv[2]{-1, -1};
        REQUIRE(::socketpair(AF_UNIX, SOCK_STREAM, 0, sv) == 0);
#ifdef SO_NOSIGPIPE
        int no_sigpipe = 1;
        ::setsockopt(sv[0], SOL_SOCKET, SO_NOSIGPIPE, &no_sigpipe, sizeof(no_sigpipe));
        ::setsockopt(sv[1], SOL_SOCKET, SO_NOSIGPIPE, &no_sigpipe, sizeof(no_sigpipe));
#endif

        bool server_ok = false;
        std::thread srv_thread([&]() {
            server_ok = server.ServeOneTlsClientFdForTest(sv[1]);
            ::close(sv[1]);
        });

        SSL_CTX* client_ctx = ::SSL_CTX_new(::TLS_client_method());
        REQUIRE(client_ctx != nullptr);
        REQUIRE(::SSL_CTX_set_min_proto_version(client_ctx, TLS1_3_VERSION) == 1);
        REQUIRE(::SSL_CTX_set_max_proto_version(client_ctx, TLS1_3_VERSION) == 1);

        SSL* client_ssl = ::SSL_new(client_ctx);
        REQUIRE(client_ssl != nullptr);
        ::SSL_set_fd(client_ssl, sv[0]);
        REQUIRE(::SSL_connect(client_ssl) == 1);
        REQUIRE(::SSL_version(client_ssl) == TLS1_3_VERSION);

        const std::string req =
            "GET /api/l6/v1/pantry HTTP/1.1\r\n"
            "Host: localhost:8443\r\n"
            "Connection: close\r\n\r\n";
        REQUIRE(::SSL_write(client_ssl, req.data(), static_cast<int>(req.size())) == static_cast<int>(req.size()));

        std::string resp;
        std::array<char, 4096> buf{};
        for (;;) {
            const int n = ::SSL_read(client_ssl, buf.data(), static_cast<int>(buf.size()));
            if (n <= 0) {
                break;
            }
            resp.append(buf.data(), static_cast<size_t>(n));
        }

        ::SSL_shutdown(client_ssl);
        ::SSL_free(client_ssl);
        ::SSL_CTX_free(client_ctx);
        ::close(sv[0]);
        srv_thread.join();

        REQUIRE(server_ok);
        REQUIRE(resp.find("HTTP/1.1 200 OK") != std::string::npos);
        REQUIRE(resp.find("\"lens\": \"pantry\"") != std::string::npos);
        REQUIRE(resp.find("\"qudt_si_core\": true") != std::string::npos);
    }

    SECTION("TLS 1.2 client is strictly rejected by TLS 1.3-only gateway") {
        std::signal(SIGPIPE, SIG_IGN);
        int sv[2]{-1, -1};
        REQUIRE(::socketpair(AF_UNIX, SOCK_STREAM, 0, sv) == 0);
#ifdef SO_NOSIGPIPE
        int no_sigpipe = 1;
        ::setsockopt(sv[0], SOL_SOCKET, SO_NOSIGPIPE, &no_sigpipe, sizeof(no_sigpipe));
        ::setsockopt(sv[1], SOL_SOCKET, SO_NOSIGPIPE, &no_sigpipe, sizeof(no_sigpipe));
#endif

        bool server_ok = true;
        std::thread srv_thread([&]() {
            server_ok = server.ServeOneTlsClientFdForTest(sv[1]);
            ::close(sv[1]);
        });

        SSL_CTX* legacy_ctx = ::SSL_CTX_new(::TLS_client_method());
        REQUIRE(legacy_ctx != nullptr);
        REQUIRE(::SSL_CTX_set_max_proto_version(legacy_ctx, TLS1_2_VERSION) == 1);

        SSL* legacy_ssl = ::SSL_new(legacy_ctx);
        REQUIRE(legacy_ssl != nullptr);
        ::SSL_set_fd(legacy_ssl, sv[0]);
        const int rc = ::SSL_connect(legacy_ssl);
        REQUIRE(rc <= 0);

        ::SSL_free(legacy_ssl);
        ::SSL_CTX_free(legacy_ctx);
        ::close(sv[0]);
        srv_thread.join();

        REQUIRE_FALSE(server_ok);
    }
#endif
}

TEST_CASE("SS-EP10-001: RFC 8032 Ed25519 X-Collective-Capability-Token enforcement", "[s26][ed25519][capability]") {
#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)
    std::array<uint8_t, 32> priv{};
    std::array<uint8_t, 32> pub{};
    REQUIRE(GatewayServer::GenerateEd25519KeypairForTest(priv, pub));

    GatewayServer server("/oasis_s26_cap_unit");
    server.SetEd25519RawPublicKey(pub);

    const std::string pantry_token = GatewayServer::SignCapabilityTokenForTest(
        "{\"lens\":\"pantry\",\"scope\":\"read_write\",\"sub\":\"steward-04\"}", priv);
    REQUIRE_FALSE(pantry_token.empty());

    const std::string multi_token = GatewayServer::SignCapabilityTokenForTest(
        "{\"lenses\":[\"pantry\",\"workshop\",\"franchises\"],\"sub\":\"steward-04\"}", priv);
    REQUIRE_FALSE(multi_token.empty());

    SECTION("Valid scoped token grants 200 OK on permitted lens and returns 403 on unauthorized lens") {
        HttpRequest ok_req{};
        ok_req.method = "GET";
        ok_req.path = "/api/l6/v1/pantry";
        ok_req.headers["X-Collective-Capability-Token"] = pantry_token;
        const HttpResponse ok_res = server.HandleRequest(ok_req);
        REQUIRE(ok_res.status_code == 200);
        REQUIRE(ok_res.body.find("\"lens\": \"pantry\"") != std::string::npos);

        HttpRequest wrong_lens_req{};
        wrong_lens_req.method = "GET";
        wrong_lens_req.path = "/api/l6/v1/workshop";
        wrong_lens_req.headers["X-Collective-Capability-Token"] = pantry_token;
        const HttpResponse wrong_res = server.HandleRequest(wrong_lens_req);
        REQUIRE(wrong_res.status_code == 403);
        REQUIRE(wrong_res.body.find("LENS_CAPABILITY_SCOPE_MISMATCH") != std::string::npos);

        HttpRequest multi_ok{};
        multi_ok.method = "POST";
        multi_ok.path = "/api/l6/v1/workshop";
        multi_ok.body = "{\"intent\":\"reserve_band_saw\",\"qty\":1}";
        multi_ok.headers["X-Collective-Capability-Token"] = multi_token;
        const HttpResponse multi_res = server.HandleRequest(multi_ok);
        REQUIRE(multi_res.status_code == 200);
    }

    SECTION("Tampered Ed25519 signature or unknown key returns 401 INVALID_CAPABILITY_SIGNATURE") {
        std::string tampered = pantry_token;
        const size_t dot = tampered.find('.');
        REQUIRE(dot != std::string::npos);
        const size_t flip_pos = dot + 5U;
        REQUIRE(flip_pos < tampered.size());
        tampered[flip_pos] = (tampered[flip_pos] == 'A') ? 'B' : 'A';

        HttpRequest bad_req{};
        bad_req.method = "GET";
        bad_req.path = "/api/l6/v1/pantry";
        bad_req.headers["X-Collective-Capability-Token"] = tampered;
        const HttpResponse bad_res = server.HandleRequest(bad_req);
        REQUIRE(bad_res.status_code == 401);
        REQUIRE(bad_res.body.find("INVALID_CAPABILITY_SIGNATURE") != std::string::npos);

        std::string non_canon_tail = pantry_token;
        non_canon_tail.back() = (non_canon_tail.back() == 'A') ? 'B' : 'A';
        HttpRequest tail_req = bad_req;
        tail_req.headers["X-Collective-Capability-Token"] = non_canon_tail;
        REQUIRE(server.HandleRequest(tail_req).status_code == 401);
    }

    SECTION("Unsigned requests work in default local dev mode and return 401 when require_capability_token is enabled") {
        HttpRequest unsigned_req{};
        unsigned_req.method = "GET";
        unsigned_req.path = "/api/l6/v1/workshop";
        REQUIRE_FALSE(server.RequireCapabilityToken());
        REQUIRE(server.HandleRequest(unsigned_req).status_code == 200);

        server.SetRequireCapabilityToken(true);
        const HttpResponse strict_res = server.HandleRequest(unsigned_req);
        REQUIRE(strict_res.status_code == 401);
        REQUIRE(strict_res.body.find("MISSING_CAPABILITY_TOKEN") != std::string::npos);
    }

    SECTION("Token expiry bounds (exp and expiry_hlc) and /api/v1/security/config diagnostics") {
        const std::string expired_exp_token = GatewayServer::SignCapabilityTokenForTest(
            "{\"lens\":\"pantry\",\"exp\":1000000000,\"sub\":\"steward-04\"}", priv);
        HttpRequest expired_req{};
        expired_req.method = "GET";
        expired_req.path = "/api/l6/v1/pantry";
        expired_req.headers["X-Collective-Capability-Token"] = expired_exp_token;
        const HttpResponse expired_res = server.HandleRequest(expired_req);
        REQUIRE(expired_res.status_code == 401);
        REQUIRE(expired_res.body.find("INVALID_CAPABILITY_SIGNATURE") != std::string::npos);

        const std::string expired_hlc_token = GatewayServer::SignCapabilityTokenForTest(
            "{\"lens\":\"pantry\",\"expiry_hlc\":1000000000,\"sub\":\"steward-04\"}", priv);
        HttpRequest hlc_req = expired_req;
        hlc_req.headers["X-Collective-Capability-Token"] = expired_hlc_token;
        const HttpResponse hlc_res = server.HandleRequest(hlc_req);
        REQUIRE(hlc_res.status_code == 401);
        REQUIRE(hlc_res.body.find("INVALID_CAPABILITY_SIGNATURE") != std::string::npos);

        const std::string future_exp_token = GatewayServer::SignCapabilityTokenForTest(
            "{\"lens\":\"pantry\",\"exp\":4102444800,\"sub\":\"steward-04\"}", priv);
        HttpRequest future_req = expired_req;
        future_req.headers["X-Collective-Capability-Token"] = future_exp_token;
        REQUIRE(server.HandleRequest(future_req).status_code == 200);

        REQUIRE(server.ConfigureTlsServer());
        server.SetCommonsUdsPath("/tmp/gw_l6_diag_probe.sock");
        HttpRequest sec_req{};
        sec_req.method = "GET";
        sec_req.path = "/api/v1/security/config";
        const HttpResponse sec_res = server.HandleRequest(sec_req);
        REQUIRE(sec_res.status_code == 200);
        REQUIRE(sec_res.body.find("\"tls_1_3_active\": true") != std::string::npos);
        REQUIRE(sec_res.body.find("\"tls_min_version\": \"TLSv1.3\"") != std::string::npos);
        REQUIRE(sec_res.body.find("\"gw_l6_uds_path\": \"/tmp/gw_l6_diag_probe.sock\"") != std::string::npos);
        REQUIRE(sec_res.body.find("\"ed25519_verifier_active\": true") != std::string::npos);
    }
#endif
}

TEST_CASE("SS-EP10-001/002: Live gw_l6.sock length-prefixed AF_UNIX bridge & Stage 4 Read-Back commitment", "[s26][uds][readback]") {
#ifndef __EMSCRIPTEN__
    SECTION("Wire framing writes 4-byte big-endian length prefix before JSON-LD body") {
        int sv[2]{-1, -1};
        REQUIRE(::socketpair(AF_UNIX, SOCK_STREAM, 0, sv) == 0);
        const std::string msg = "{\"@type\":\"Intent\",\"lens\":\"bakery\"}";
        REQUIRE(oasis::commons::GwL6UnixSocketClient::WriteFrame(sv[0], msg));

        std::array<uint8_t, 4> hdr{};
        REQUIRE(::recv(sv[1], hdr.data(), hdr.size(), MSG_WAITALL) == 4);
        const uint32_t encoded_len =
            (static_cast<uint32_t>(hdr[0]) << 24U) |
            (static_cast<uint32_t>(hdr[1]) << 16U) |
            (static_cast<uint32_t>(hdr[2]) << 8U) |
            static_cast<uint32_t>(hdr[3]);
        REQUIRE(encoded_len == msg.size());

        std::string echoed(encoded_len, '\0');
        REQUIRE(::recv(sv[1], echoed.data(), encoded_len, MSG_WAITALL) == static_cast<ssize_t>(encoded_len));
        REQUIRE(echoed == msg);
        ::close(sv[0]);
        ::close(sv[1]);
    }

    SECTION("GatewayServer forwards L6 intent over live AF_UNIX gw_l6.sock to col-commonsd listener") {
        const std::string sock_path = "/tmp/oasis_s26_gw_l6_" + std::to_string(::getpid()) + ".sock";
        oasis::commons::GwL6UnixSocketServer commons_srv;
        REQUIRE(commons_srv.Listen(sock_path));
        commons_srv.Close();

        int sv[2]{-1, -1};
        REQUIRE(::socketpair(AF_UNIX, SOCK_STREAM, 0, sv) == 0);

        std::string observed_frame;
        bool uds_ok = false;
        std::thread srv_thread([&]() {
            uds_ok = commons_srv.ProcessConnectedFd(
                sv[1],
                [&](std::string_view frame) {
                    observed_frame = std::string(frame);
                    return oasis::commons::GwL6UnixSocketServer::DefaultCompileIntentReply(frame);
                },
                1500);
        });

        GatewayServer server("/oasis_s26_uds_unit");
        server.SetCommonsUdsFdForTest(sv[0]);

        HttpRequest post_req{};
        post_req.method = "POST";
        post_req.path = "/api/l6/v1/intent";
        post_req.body = "{\"action\":\"franchise_instantiate_turnkey\",\"payload\":{\"blueprint_id\":\"bp_franchise_burger_ferment_kitchen\"}}";
        const HttpResponse post_res = server.HandleRequest(post_req);

        srv_thread.join();
        ::close(sv[0]);
        ::close(sv[1]);

        REQUIRE(post_res.status_code == 200);
        REQUIRE(uds_ok);
        REQUIRE(commons_srv.FramesProcessed() == 1U);
        REQUIRE(observed_frame == post_req.body);
        REQUIRE(server.LastTransportMode() == "gw_l6.sock");

        HttpRequest get_req{};
        get_req.method = "GET";
        get_req.path = "/api/l6/v1/franchises";
        const HttpResponse get_res = server.HandleRequest(get_req);
        REQUIRE(get_res.status_code == 200);
        REQUIRE(get_res.body.find("\"transport\": \"gw_l6.sock\"") != std::string::npos);
    }
#endif

    SECTION("Stage4ReadBackFormatter converts localized strings to exact SI integers & deterministic SHA-256 CID") {
        const Stage4ReadBackCommitment a = Stage4ReadBackFormatter::FormatAndCommit(
            "78.0%", "446.0 F", "42.0 dBA", "1.50 in", "1.30 kWh");
        const Stage4ReadBackCommitment b = Stage4ReadBackFormatter::FormatAndCommit(
            "78.0%", "446.0 F", "42.0 dBA", "1.50 in", "1.30 kWh");
        REQUIRE(a.valid);
        REQUIRE(a.hydration_bp == 7800LL);
        REQUIRE(a.temperature_mk == 503150LL);
        REQUIRE(a.acoustic_cb == 420LL);
        REQUIRE(a.length_mm == 38LL);
        REQUIRE(a.length_um == 38100LL);
        REQUIRE(a.exergy_uj == 4680000000000LL);
        REQUIRE(a.readback_cid.rfind("cid:sha256:", 0) == 0);
        REQUIRE(a.readback_cid == b.readback_cid);
    }
}

TEST_CASE("SS-EP6-006: Plural Layer 6 lens routes & 405 Method Not Allowed containment guards", "[s26][lenses][405]") {
    GatewayServer server("/oasis_s26_routes_unit");

    const std::array<const char*, 5> kLenses = {
        "pantry", "workshop", "bakery", "scenario-zero", "envelope"
    };
    for (const char* lens : kLenses) {
        HttpRequest get_req{};
        get_req.method = "GET";
        get_req.path = std::string("/api/l6/v1/") + lens;
        const HttpResponse get_res = server.HandleRequest(get_req);
        REQUIRE(get_res.status_code == 200);
        REQUIRE(get_res.body.find(std::string("\"lens\": \"") + lens + "\"") != std::string::npos);
        REQUIRE(get_res.body.find("\"layer\": 6") != std::string::npos);

        HttpRequest post_req{};
        post_req.method = "POST";
        post_req.path = std::string("/api/l6/v1/") + lens;
        post_req.body = "{\"intent\":\"lens_ping\"}";
        const HttpResponse post_res = server.HandleRequest(post_req);
        REQUIRE(post_res.status_code == 200);
        REQUIRE(post_res.body.find(std::string("\"lens\": \"") + lens + "\"") != std::string::npos);
    }

    const std::array<const char*, 6> kReadOnlyPaths = {
        "/api/v1/l2/telemetry/latest",
        "/api/v1/l4/workflows",
        "/api/v1/l5/approvals/pending",
        "/api/v1/l7/status",
        "/api/telemetry",
        "/api/v1/command"
    };
    for (const char* path : kReadOnlyPaths) {
        for (const char* method : {"POST", "PUT", "DELETE"}) {
            HttpRequest req{};
            req.method = method;
            req.path = path;
            req.body = "{\"attempt\":\"bypass\"}";
            const HttpResponse res = server.HandleRequest(req);
            REQUIRE(res.status_code == 405);
        }
    }
}

TEST_CASE("SS-EP10-001: POST /api/l6/v1/readback & OpenSSL <-> ed25519_scalar cross-interop", "[s33][l6][readback][ed25519]") {
#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)
    using oasis::stack::crypto::Ed25519;

    GatewayServer server("/oasis_s33_readback_unit");
    server.SetRequireCapabilityToken(true);

    std::array<uint8_t, 32> scalar_seed{};
    for (size_t i = 0U; i < scalar_seed.size(); ++i) {
        scalar_seed[i] = static_cast<uint8_t>(0x30U + i);
    }
    const std::array<uint8_t, 32> scalar_pub = Ed25519::PublicKeyFromSeed(scalar_seed);
    server.SetEd25519RawPublicKey(scalar_pub);

    // 1. Missing token rejected with 401
    {
        HttpRequest no_tok{};
        no_tok.method = "POST";
        no_tok.path = "/api/l6/v1/readback";
        no_tok.body = R"({"lens":"bakery","action":"bakery_schedule_cycle"})";
        REQUIRE(server.HandleRequest(no_tok).status_code == 401);
    }

    // 2. Pure-integer ed25519_scalar signs token -> Gateway (OpenSSL EVP_DigestVerify) accepts it!
    const std::string claims_bakery = R"({"sub":"steward","lens":"bakery","exp":4102444800})";
    const std::string claims_b64 = oasis::gateway::crypto::Base64UrlEncode(claims_bakery);
    const std::array<uint8_t, 64> scalar_sig = Ed25519::Sign(scalar_seed, claims_b64);
    const std::string scalar_token =
        claims_b64 + "." + oasis::gateway::crypto::Base64UrlEncode(scalar_sig.data(), scalar_sig.size());

    {
        HttpRequest rb_req{};
        rb_req.method = "POST";
        rb_req.path = "/api/l6/v1/readback";
        rb_req.headers["X-Collective-Capability-Token"] = scalar_token;
        rb_req.body =
            R"({"lens":"bakery","action":"bakery_schedule_cycle","hydration":"78.0%","temperature":"446.0 F","acoustic":"42.0 dBA","length":"1.50 in","exergy":"1.30 kWh"})";
        const HttpResponse rb_res = server.HandleRequest(rb_req);
        REQUIRE(rb_res.status_code == 200);
        REQUIRE(rb_res.body.find("\"status\": \"STAGE_4_READBACK_READY\"") != std::string::npos);
        REQUIRE(rb_res.body.find("\"hydration_bp\": 7800") != std::string::npos);
        REQUIRE(rb_res.body.find("\"temperature_mk\": 503150") != std::string::npos);
        REQUIRE(rb_res.body.find("\"acoustic_cb\": 420") != std::string::npos);
        REQUIRE(rb_res.body.find("\"length_um\": 38100") != std::string::npos);
        REQUIRE(rb_res.body.find("\"exergy_uj\": 4680000000000") != std::string::npos);
        REQUIRE(rb_res.body.find("\"readback_cid\": \"cid:sha256:") != std::string::npos);
    }

    // Wrong lens scope -> 403
    {
        HttpRequest bad_scope{};
        bad_scope.method = "POST";
        bad_scope.path = "/api/l6/v1/readback";
        bad_scope.headers["X-Collective-Capability-Token"] = scalar_token;
        bad_scope.body = R"({"lens":"pantry","action":"pantry_step_ttl"})";
        REQUIRE(server.HandleRequest(bad_scope).status_code == 403);
    }

    // 3. Reverse direction: OpenSSL signs token -> pure-integer ed25519_scalar verifies it!
    std::array<uint8_t, 32> ossl_priv{};
    std::array<uint8_t, 32> ossl_pub{};
    REQUIRE(GatewayServer::GenerateEd25519KeypairForTest(ossl_priv, ossl_pub));
    const std::string ossl_token =
        GatewayServer::SignCapabilityTokenForTest(R"({"sub":"steward","lens":"*","exp":4102444800})", ossl_priv);
    const size_t dot = ossl_token.find('.');
    REQUIRE(dot != std::string::npos);
    const std::string ossl_claims_b64 = ossl_token.substr(0U, dot);
    std::vector<uint8_t> decoded_sig;
    REQUIRE(oasis::gateway::crypto::Base64UrlDecode(ossl_token.substr(dot + 1U), decoded_sig));
    REQUIRE(decoded_sig.size() == 64U);
    std::array<uint8_t, 64> ossl_sig_arr{};
    std::memcpy(ossl_sig_arr.data(), decoded_sig.data(), 64U);
    REQUIRE(Ed25519::Verify(ossl_pub, ossl_claims_b64, ossl_sig_arr));

    // Tampered token claim rejected by scalar Ed25519 verifier
    std::string tampered = ossl_claims_b64;
    tampered[0] = (tampered[0] == 'A') ? 'B' : 'A';
    REQUIRE_FALSE(Ed25519::Verify(ossl_pub, tampered, ossl_sig_arr));
#endif
}

TEST_CASE("SS-EP6-006: RFC 6455 WebSocket /ws/v1 Upgrade Handshake, Frame Codec & Live TLS WSS", "[s34][ss-ep6-006][ws]") {
    using oasis::gateway::crypto::WebSocketFrame;
    using oasis::gateway::crypto::WebSocketRfc6455;

    // 1. RFC 6455 Section 1.3 canonical Sec-WebSocket-Accept test vector
    REQUIRE(WebSocketRfc6455::ComputeAcceptKey("dGhlIHNhbXBsZSBub25jZQ==") ==
            "s3pPLMBiTxaQ9kYGzzhZRbK+xOo=");

    GatewayServer server("/oasis_s34_ws_unit");
    const HttpResponse sec_cfg = server.HandleRequest(HttpRequest{"GET", "/api/v1/security/config", "", "HTTP/1.1", {}, ""});
    REQUIRE(sec_cfg.status_code == 200);
    REQUIRE(sec_cfg.body.find("\"wss_rfc6455_enabled\": true") != std::string::npos);

    // 2. HTTP method/header validation on /ws/v1
    {
        HttpRequest post_ws{};
        post_ws.method = "POST";
        post_ws.path = "/ws/v1";
        REQUIRE(server.HandleRequest(post_ws).status_code == 405);

        HttpRequest missing_key{};
        missing_key.method = "GET";
        missing_key.path = "/ws/v1";
        missing_key.headers["Upgrade"] = "websocket";
        REQUIRE(server.HandleRequest(missing_key).status_code == 400);

        HttpRequest ok_ws{};
        ok_ws.method = "GET";
        ok_ws.path = "/ws/v1";
        ok_ws.headers["Upgrade"] = "websocket";
        ok_ws.headers["Connection"] = "Upgrade";
        ok_ws.headers["Sec-WebSocket-Key"] = "dGhlIHNhbXBsZSBub25jZQ==";
        const HttpResponse ws_res = server.HandleRequest(ok_ws);
        REQUIRE(ws_res.status_code == 101);
        REQUIRE(ws_res.headers.at("Sec-WebSocket-Accept") == "s3pPLMBiTxaQ9kYGzzhZRbK+xOo=");
        REQUIRE(ws_res.ToString().find("Content-Length") == std::string::npos);
    }

    // 3. Masked client PING / TEXT encode + decode round-trip
    {
        const std::array<uint8_t, 4> mask = {0x37U, 0xFAU, 0x21U, 0x3DU};
        const std::string encoded = WebSocketRfc6455::EncodeMaskedClientFrame(
            WebSocketRfc6455::kOpcodePing, "l6-hb", mask);
        WebSocketFrame decoded{};
        size_t consumed = 0U;
        REQUIRE(WebSocketRfc6455::DecodeClientFrame(encoded, decoded, &consumed));
        REQUIRE(consumed == encoded.size());
        REQUIRE(decoded.fin);
        REQUIRE(decoded.masked);
        REQUIRE(decoded.opcode == WebSocketRfc6455::kOpcodePing);
        REQUIRE(decoded.payload == "l6-hb");
    }

#ifndef __EMSCRIPTEN__
    // 4. Live plain socketpair /ws/v1 upgrade + initial L6 JSON frame + PING/PONG + CLOSE
    {
        std::signal(SIGPIPE, SIG_IGN);
        int sv[2]{-1, -1};
        REQUIRE(::socketpair(AF_UNIX, SOCK_STREAM, 0, sv) == 0);
        std::thread srv_thread([&]() {
            server.ServeOnePlainClientFdForTest(sv[1]);
            ::close(sv[1]);
        });

        const std::string req =
            "GET /ws/v1 HTTP/1.1\r\n"
            "Host: localhost:8443\r\n"
            "Upgrade: websocket\r\n"
            "Connection: Upgrade\r\n"
            "Sec-WebSocket-Key: dGhlIHNhbXBsZSBub25jZQ==\r\n"
            "Sec-WebSocket-Version: 13\r\n\r\n";
        REQUIRE(::send(sv[0], req.data(), req.size(), 0) == static_cast<ssize_t>(req.size()));

        const std::array<uint8_t, 4> mask = {0x11U, 0x22U, 0x33U, 0x44U};
        const std::string ping_f = WebSocketRfc6455::EncodeMaskedClientFrame(
            WebSocketRfc6455::kOpcodePing, "ping-ws", mask);
        const std::string close_f = WebSocketRfc6455::EncodeMaskedClientFrame(
            WebSocketRfc6455::kOpcodeClose, "", mask);
        const std::string combined_cli = ping_f + close_f;
        REQUIRE(::send(sv[0], combined_cli.data(), combined_cli.size(), 0) ==
                static_cast<ssize_t>(combined_cli.size()));

        std::string raw;
        std::array<char, 4096> buf{};
        for (;;) {
            const ssize_t n = ::recv(sv[0], buf.data(), buf.size(), 0);
            if (n <= 0) {
                break;
            }
            raw.append(buf.data(), static_cast<size_t>(n));
        }
        ::close(sv[0]);
        srv_thread.join();

        const size_t hdr_end = raw.find("\r\n\r\n");
        REQUIRE(hdr_end != std::string::npos);
        const std::string http_hdr = raw.substr(0U, hdr_end + 4U);
        REQUIRE(http_hdr.find("HTTP/1.1 101 Switching Protocols") != std::string::npos);
        REQUIRE(http_hdr.find("Sec-WebSocket-Accept: s3pPLMBiTxaQ9kYGzzhZRbK+xOo=") != std::string::npos);

        std::string_view frames_view(raw.data() + hdr_end + 4U, raw.size() - (hdr_end + 4U));
        WebSocketFrame f1{}, f2{};
        size_t c1 = 0U, c2 = 0U;
        REQUIRE(WebSocketRfc6455::DecodeClientFrame(frames_view, f1, &c1));
        REQUIRE(f1.opcode == WebSocketRfc6455::kOpcodeText);
        REQUIRE(f1.payload.find("\"scenario-zero\"") != std::string::npos);
        frames_view.remove_prefix(c1);
        REQUIRE(WebSocketRfc6455::DecodeClientFrame(frames_view, f2, &c2));
        REQUIRE(f2.opcode == WebSocketRfc6455::kOpcodePong);
        REQUIRE(f2.payload == "ping-ws");
    }

#ifdef OASIS_HAS_OPENSSL
    // 5. Live TLS 1.3 WSS /ws/v1 session over socketpair
    {
        REQUIRE(server.ConfigureTlsServer());
        std::signal(SIGPIPE, SIG_IGN);
        int sv[2]{-1, -1};
        REQUIRE(::socketpair(AF_UNIX, SOCK_STREAM, 0, sv) == 0);
        bool srv_ok = false;
        std::thread srv_thread([&]() {
            srv_ok = server.ServeOneTlsClientFdForTest(sv[1]);
            ::close(sv[1]);
        });

        SSL_CTX* cli_ctx = ::SSL_CTX_new(::TLS_client_method());
        REQUIRE(cli_ctx != nullptr);
        REQUIRE(::SSL_CTX_set_min_proto_version(cli_ctx, TLS1_3_VERSION) == 1);
        SSL* cli_ssl = ::SSL_new(cli_ctx);
        REQUIRE(cli_ssl != nullptr);
        ::SSL_set_fd(cli_ssl, sv[0]);
        REQUIRE(::SSL_connect(cli_ssl) == 1);

        const std::array<uint8_t, 4> mask = {0xAAU, 0xBBU, 0xCCU, 0xDDU};
        const std::string req =
            "GET /ws/v1 HTTP/1.1\r\n"
            "Host: localhost:8443\r\n"
            "Upgrade: websocket\r\n"
            "Connection: Upgrade\r\n"
            "Sec-WebSocket-Key: dGhlIHNhbXBsZSBub25jZQ==\r\n\r\n" +
            WebSocketRfc6455::EncodeMaskedClientFrame(WebSocketRfc6455::kOpcodeText, "hello-wss", mask) +
            WebSocketRfc6455::EncodeMaskedClientFrame(WebSocketRfc6455::kOpcodeClose, "", mask);
        REQUIRE(::SSL_write(cli_ssl, req.data(), static_cast<int>(req.size())) == static_cast<int>(req.size()));

        std::string raw;
        std::array<char, 4096> buf{};
        for (;;) {
            const int n = ::SSL_read(cli_ssl, buf.data(), static_cast<int>(buf.size()));
            if (n <= 0) {
                break;
            }
            raw.append(buf.data(), static_cast<size_t>(n));
        }
        ::SSL_shutdown(cli_ssl);
        ::SSL_free(cli_ssl);
        ::SSL_CTX_free(cli_ctx);
        ::close(sv[0]);
        srv_thread.join();

        REQUIRE(srv_ok);
        const size_t hdr_end = raw.find("\r\n\r\n");
        REQUIRE(hdr_end != std::string::npos);
        REQUIRE(raw.substr(0U, hdr_end + 4U).find("HTTP/1.1 101 Switching Protocols") != std::string::npos);
        std::string_view frames_view(raw.data() + hdr_end + 4U, raw.size() - (hdr_end + 4U));
        WebSocketFrame f1{}, f2{};
        size_t c1 = 0U, c2 = 0U;
        REQUIRE(WebSocketRfc6455::DecodeClientFrame(frames_view, f1, &c1));
        REQUIRE(f1.opcode == WebSocketRfc6455::kOpcodeText);
        frames_view.remove_prefix(c1);
        REQUIRE(WebSocketRfc6455::DecodeClientFrame(frames_view, f2, &c2));
        REQUIRE(f2.opcode == WebSocketRfc6455::kOpcodeText);
        REQUIRE(f2.payload.find("\"ws\":\"v1\"") != std::string::npos);
    }
#endif
#endif
}
