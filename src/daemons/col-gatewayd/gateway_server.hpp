#pragma once

#include <algorithm>
#include <array>
#include <atomic>
#include <cctype>
#include <cerrno>
#include <chrono>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <functional>
#include <iomanip>
#include <iostream>
#include <limits>
#include <memory>
#include <sstream>
#include <string>
#include <string_view>
#include <thread>
#include <unordered_map>
#include <vector>

#ifndef __EMSCRIPTEN__
#include <arpa/inet.h>
#include <fcntl.h>
#include <netinet/in.h>
#include <poll.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>
#endif

#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)
#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif
#include <openssl/bio.h>
#include <openssl/ec.h>
#include <openssl/err.h>
#include <openssl/evp.h>
#include <openssl/pem.h>
#include <openssl/ssl.h>
#include <openssl/x509.h>
#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif
#endif

#include <spdlog/spdlog.h>
#include "uhai/uhai_ring_buffer.hpp"
#if __has_include("v51_observation_ingestor.hpp")
#include "v51_observation_ingestor.hpp"
#elif __has_include("../../stack/v51_observation_ingestor.hpp")
#include "../../stack/v51_observation_ingestor.hpp"
#else
#include "../../../src/stack/v51_observation_ingestor.hpp"
#endif

#if __has_include("uds_ipc_transport.hpp")
#include "uds_ipc_transport.hpp"
#elif __has_include("../../stack/uds_ipc_transport.hpp")
#include "../../stack/uds_ipc_transport.hpp"
#else
#include "../../../src/stack/uds_ipc_transport.hpp"
#endif

#if __has_include("stack/shared_stack_runtime.hpp")
#include "stack/shared_stack_runtime.hpp"
#elif __has_include("../../stack/shared_stack_runtime.hpp")
#include "../../stack/shared_stack_runtime.hpp"
#else
#include "../../../src/stack/shared_stack_runtime.hpp"
#endif

#if __has_include("../col-commonsd/commons_engine.hpp")
#include "../col-commonsd/commons_engine.hpp"
#elif __has_include("daemons/col-commonsd/commons_engine.hpp")
#include "daemons/col-commonsd/commons_engine.hpp"
#else
#include "../../../src/daemons/col-commonsd/commons_engine.hpp"
#endif

#if __has_include("../col-swarmd/swarm_engine.hpp")
#include "../col-swarmd/swarm_engine.hpp"
#elif __has_include("daemons/col-swarmd/swarm_engine.hpp")
#include "daemons/col-swarmd/swarm_engine.hpp"
#else
#include "../../../src/daemons/col-swarmd/swarm_engine.hpp"
#endif

namespace oasis::gateway {

// ============================================================================
// Cryptographic Hash & Intent CID Generator (FIPS 180-4 SHA-256)
// ============================================================================
namespace crypto {

class Sha256 {
public:
    Sha256() noexcept { Reset(); }

    void Reset() noexcept {
        state_[0] = 0x6a09e667;
        state_[1] = 0xbb67ae85;
        state_[2] = 0x3c6ef372;
        state_[3] = 0xa54ff53a;
        state_[4] = 0x510e527f;
        state_[5] = 0x9b05688c;
        state_[6] = 0x1f83d9ab;
        state_[7] = 0x5be0cd19;
        count_ = 0;
    }

    void Update(const void* data, size_t length) noexcept {
        const auto* input = static_cast<const uint8_t*>(data);
        size_t buffer_index = (count_ >> 3) & 0x3f;
        count_ += static_cast<uint64_t>(length) << 3;

        size_t part_len = 64 - buffer_index;
        size_t i = 0;

        if (length >= part_len) {
            std::memcpy(&buffer_[buffer_index], input, part_len);
            Transform(state_, buffer_);
            for (i = part_len; i + 63 < length; i += 64) {
                Transform(state_, &input[i]);
            }
            buffer_index = 0;
        }

        std::memcpy(&buffer_[buffer_index], &input[i], length - i);
    }

    void Update(std::string_view text) noexcept {
        Update(text.data(), text.size());
    }

    std::array<uint8_t, 32> Final() noexcept {
        uint8_t final_count[8];
        for (int i = 0; i < 8; ++i) {
            final_count[i] = static_cast<uint8_t>((count_ >> ((7 - i) * 8)) & 0xff);
        }

        size_t pad_len = ((count_ >> 3) & 0x3f) < 56 ? (56 - ((count_ >> 3) & 0x3f)) : (120 - ((count_ >> 3) & 0x3f));
        static const uint8_t padding[64] = { 0x80 };
        Update(padding, pad_len);
        Update(final_count, 8);

        std::array<uint8_t, 32> digest{};
        for (int i = 0; i < 8; ++i) {
            digest[i * 4 + 0] = static_cast<uint8_t>((state_[i] >> 24) & 0xff);
            digest[i * 4 + 1] = static_cast<uint8_t>((state_[i] >> 16) & 0xff);
            digest[i * 4 + 2] = static_cast<uint8_t>((state_[i] >> 8) & 0xff);
            digest[i * 4 + 3] = static_cast<uint8_t>(state_[i] & 0xff);
        }
        return digest;
    }

    static std::string DigestToHex(const std::array<uint8_t, 32>& digest) {
        std::ostringstream oss;
        for (uint8_t b : digest) {
            oss << std::hex << std::setw(2) << std::setfill('0') << static_cast<int>(b);
        }
        return oss.str();
    }

    static std::string HashString(std::string_view text) {
        Sha256 hasher;
        hasher.Update(text);
        return DigestToHex(hasher.Final());
    }

private:
    static inline uint32_t RotR(uint32_t x, uint32_t n) noexcept {
        return (x >> n) | (x << (32 - n));
    }
    static inline uint32_t Ch(uint32_t x, uint32_t y, uint32_t z) noexcept {
        return (x & y) ^ (~x & z);
    }
    static inline uint32_t Maj(uint32_t x, uint32_t y, uint32_t z) noexcept {
        return (x & y) ^ (x & z) ^ (y & z);
    }
    static inline uint32_t Sigma0(uint32_t x) noexcept {
        return RotR(x, 2) ^ RotR(x, 13) ^ RotR(x, 22);
    }
    static inline uint32_t Sigma1(uint32_t x) noexcept {
        return RotR(x, 6) ^ RotR(x, 11) ^ RotR(x, 25);
    }
    static inline uint32_t Gamma0(uint32_t x) noexcept {
        return RotR(x, 7) ^ RotR(x, 18) ^ (x >> 3);
    }
    static inline uint32_t Gamma1(uint32_t x) noexcept {
        return RotR(x, 17) ^ RotR(x, 19) ^ (x >> 10);
    }

    static void Transform(uint32_t state[8], const uint8_t buffer[64]) noexcept {
        static const uint32_t K[64] = {
            0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5, 0x3956c25b, 0x59f111f1, 0x923f82a4, 0xab1c5ed5,
            0xd807aa98, 0x12835b01, 0x243185be, 0x550c7dc3, 0x72be5d74, 0x80deb1fe, 0x9bdc06a7, 0xc19bf174,
            0xe49b69c1, 0xefbe4786, 0x0fc19dc6, 0x240ca1cc, 0x2de92c6f, 0x4a7484aa, 0x5cb0a9dc, 0x76f988da,
            0x983e5152, 0xa831c66d, 0xb00327c8, 0xbf597fc7, 0xc6e00bf3, 0xd5a79147, 0x06ca6351, 0x14292967,
            0x27b70a85, 0x2e1b2138, 0x4d2c6dfc, 0x53380d13, 0x650a7354, 0x766a0abb, 0x81c2c92e, 0x92722c85,
            0xa2bfe8a1, 0xa81a664b, 0xc24b8b70, 0xc76c51a3, 0xd192e819, 0xd6990624, 0xf40e3585, 0x106aa070,
            0x19a4c116, 0x1e376c08, 0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 0x682e6ff3,
            0x748f82ee, 0x78a5636f, 0x84c87814, 0x8cc70208, 0x90befffa, 0xa4506ceb, 0xbef9a3f7, 0xc67178f2
        };

        uint32_t W[64];
        for (int i = 0; i < 16; ++i) {
            W[i] = (static_cast<uint32_t>(buffer[i * 4 + 0]) << 24) |
                   (static_cast<uint32_t>(buffer[i * 4 + 1]) << 16) |
                   (static_cast<uint32_t>(buffer[i * 4 + 2]) << 8)  |
                   (static_cast<uint32_t>(buffer[i * 4 + 3]));
        }
        for (int i = 16; i < 64; ++i) {
            W[i] = Gamma1(W[i - 2]) + W[i - 7] + Gamma0(W[i - 15]) + W[i - 16];
        }

        uint32_t a = state[0], b = state[1], c = state[2], d = state[3];
        uint32_t e = state[4], f = state[5], g = state[6], h = state[7];

        for (int i = 0; i < 64; ++i) {
            uint32_t T1 = h + Sigma1(e) + Ch(e, f, g) + K[i] + W[i];
            uint32_t T2 = Sigma0(a) + Maj(a, b, c);
            h = g; g = f; f = e; e = d + T1;
            d = c; c = b; b = a; a = T1 + T2;
        }

        state[0] += a; state[1] += b; state[2] += c; state[3] += d;
        state[4] += e; state[5] += f; state[6] += g; state[7] += h;
    }

    uint32_t state_[8]{};
    uint64_t count_{0};
    uint8_t  buffer_[64]{};
};

// RFC 4648 Section 5 Base64url (unpadded, pure-integer)
[[nodiscard]] inline std::string Base64UrlEncode(const uint8_t* data, size_t len) {
    static constexpr char kAlphabet[] =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_";
    if (data == nullptr || len == 0U) {
        return {};
    }
    std::string out;
    out.reserve(((len * 4U) + 2U) / 3U);
    size_t i = 0U;
    while (i < len) {
        const uint32_t b0 = data[i++];
        const bool has_b1 = (i < len);
        const uint32_t b1 = has_b1 ? data[i++] : 0U;
        const bool has_b2 = (i < len);
        const uint32_t b2 = has_b2 ? data[i++] : 0U;
        const uint32_t triple = (b0 << 16U) | (b1 << 8U) | b2;

        out.push_back(kAlphabet[(triple >> 18U) & 0x3FU]);
        out.push_back(kAlphabet[(triple >> 12U) & 0x3FU]);
        if (has_b1) {
            out.push_back(kAlphabet[(triple >> 6U) & 0x3FU]);
        }
        if (has_b2) {
            out.push_back(kAlphabet[triple & 0x3FU]);
        }
    }
    return out;
}

[[nodiscard]] inline std::string Base64UrlEncode(std::string_view text) {
    return Base64UrlEncode(reinterpret_cast<const uint8_t*>(text.data()), text.size());
}

[[nodiscard]] inline int Base64UrlDecodeChar(unsigned char c) noexcept {
    if (c >= 'A' && c <= 'Z') return static_cast<int>(c - 'A');
    if (c >= 'a' && c <= 'z') return static_cast<int>(c - 'a') + 26;
    if (c >= '0' && c <= '9') return static_cast<int>(c - '0') + 52;
    if (c == '-' || c == '+') return 62;
    if (c == '_' || c == '/') return 63;
    return -1;
}

[[nodiscard]] inline bool Base64UrlDecode(std::string_view input, std::vector<uint8_t>& out) {
    out.clear();
    while (!input.empty() && input.back() == '=') {
        input.remove_suffix(1U);
    }
    if ((input.size() % 4U) == 1U) {
        return false;
    }
    out.reserve((input.size() * 3U) / 4U);
    uint32_t accum = 0U;
    uint32_t bits = 0U;
    for (unsigned char ch : input) {
        const int val = Base64UrlDecodeChar(ch);
        if (val < 0) {
            out.clear();
            return false;
        }
        accum = (accum << 6U) | static_cast<uint32_t>(val);
        bits += 6U;
        if (bits >= 8U) {
            bits -= 8U;
            out.push_back(static_cast<uint8_t>((accum >> bits) & 0xFFU));
        }
    }
    if (bits > 0U && ((accum & ((1U << bits) - 1U)) != 0U)) {
        out.clear();
        return false;
    }
    return true;
}

enum class CapabilityVerifyStatus : uint8_t {
    VALID             = 0,
    INVALID_SIGNATURE = 1,
    SCOPE_MISMATCH    = 2
};

[[nodiscard]] inline bool ClaimsGrantLensAccess(
    std::string_view claims_json,
    std::string_view required_lens) noexcept {
    if (required_lens.empty()) {
        return true;
    }
    const std::string lens_claim = oasis::stack::json_util::ExtractString(claims_json, "lens");
    if (lens_claim == required_lens || lens_claim == "*" || lens_claim == "all") {
        return true;
    }
    const std::string scope_claim = oasis::stack::json_util::ExtractString(claims_json, "scope");
    if (scope_claim == "*" || scope_claim == "all") {
        return true;
    }
    // Check quoted entry inside optional "lenses": ["pantry", "bakery", ...] array
    const size_t key_pos = claims_json.find("\"lenses\"");
    if (key_pos != std::string_view::npos) {
        const size_t lbrack = claims_json.find('[', key_pos);
        const size_t rbrack = (lbrack != std::string_view::npos)
                                  ? claims_json.find(']', lbrack)
                                  : std::string_view::npos;
        if (lbrack != std::string_view::npos && rbrack != std::string_view::npos) {
            const std::string_view arr = claims_json.substr(lbrack, rbrack - lbrack + 1U);
            const std::string target = "\"" + std::string(required_lens) + "\"";
            if (arr.find(target) != std::string_view::npos ||
                arr.find("\"*\"") != std::string_view::npos ||
                arr.find("\"all\"") != std::string_view::npos) {
                return true;
            }
        }
    }
    return false;
}

#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)

class Ed25519CapabilityEngine {
public:
    [[nodiscard]] static bool GenerateKeypair(
        std::array<uint8_t, 32>& out_priv,
        std::array<uint8_t, 32>& out_pub) noexcept {
        EVP_PKEY_CTX* pctx = ::EVP_PKEY_CTX_new_id(EVP_PKEY_ED25519, nullptr);
        if (pctx == nullptr) {
            return false;
        }
        EVP_PKEY* pkey = nullptr;
        bool ok = (::EVP_PKEY_keygen_init(pctx) == 1) &&
                  (::EVP_PKEY_keygen(pctx, &pkey) == 1) &&
                  (pkey != nullptr);
        ::EVP_PKEY_CTX_free(pctx);
        if (!ok) {
            if (pkey != nullptr) ::EVP_PKEY_free(pkey);
            return false;
        }
        size_t priv_len = out_priv.size();
        size_t pub_len = out_pub.size();
        ok = (::EVP_PKEY_get_raw_private_key(pkey, out_priv.data(), &priv_len) == 1) &&
             (priv_len == out_priv.size()) &&
             (::EVP_PKEY_get_raw_public_key(pkey, out_pub.data(), &pub_len) == 1) &&
             (pub_len == out_pub.size());
        ::EVP_PKEY_free(pkey);
        return ok;
    }

    [[nodiscard]] static std::string SignToken(
        std::string_view claims_json,
        const std::array<uint8_t, 32>& priv_raw) {
        const std::string claims_b64 = Base64UrlEncode(claims_json);
        if (claims_b64.empty()) {
            return {};
        }
        EVP_PKEY* pkey = ::EVP_PKEY_new_raw_private_key(
            EVP_PKEY_ED25519, nullptr, priv_raw.data(), priv_raw.size());
        if (pkey == nullptr) {
            return {};
        }
        EVP_MD_CTX* mctx = ::EVP_MD_CTX_new();
        std::array<uint8_t, 64> sig{};
        size_t sig_len = sig.size();
        const bool ok =
            (mctx != nullptr) &&
            (::EVP_DigestSignInit(mctx, nullptr, nullptr, nullptr, pkey) == 1) &&
            (::EVP_DigestSign(
                 mctx,
                 sig.data(),
                 &sig_len,
                 reinterpret_cast<const uint8_t*>(claims_b64.data()),
                 claims_b64.size()) == 1) &&
            (sig_len == sig.size());
        if (mctx != nullptr) ::EVP_MD_CTX_free(mctx);
        ::EVP_PKEY_free(pkey);
        if (!ok) {
            return {};
        }
        return claims_b64 + "." + Base64UrlEncode(sig.data(), sig.size());
    }

    [[nodiscard]] static CapabilityVerifyStatus VerifyToken(
        std::string_view token,
        const std::array<uint8_t, 32>& pub_raw,
        std::string_view required_lens,
        std::string* out_claims_json = nullptr) {
        const size_t dot = token.find('.');
        if (dot == std::string_view::npos || dot == 0U || dot + 1U >= token.size() ||
            token.find('.', dot + 1U) != std::string_view::npos) {
            return CapabilityVerifyStatus::INVALID_SIGNATURE;
        }
        const std::string_view claims_b64 = token.substr(0U, dot);
        const std::string_view sig_b64 = token.substr(dot + 1U);

        std::vector<uint8_t> claims_bytes;
        std::vector<uint8_t> sig_bytes;
        if (!Base64UrlDecode(claims_b64, claims_bytes) ||
            !Base64UrlDecode(sig_b64, sig_bytes) ||
            sig_bytes.size() != 64U) {
            return CapabilityVerifyStatus::INVALID_SIGNATURE;
        }

        EVP_PKEY* pkey = ::EVP_PKEY_new_raw_public_key(
            EVP_PKEY_ED25519, nullptr, pub_raw.data(), pub_raw.size());
        if (pkey == nullptr) {
            return CapabilityVerifyStatus::INVALID_SIGNATURE;
        }
        EVP_MD_CTX* mctx = ::EVP_MD_CTX_new();
        const bool sig_ok =
            (mctx != nullptr) &&
            (::EVP_DigestVerifyInit(mctx, nullptr, nullptr, nullptr, pkey) == 1) &&
            (::EVP_DigestVerify(
                 mctx,
                 sig_bytes.data(),
                 sig_bytes.size(),
                 reinterpret_cast<const uint8_t*>(claims_b64.data()),
                 claims_b64.size()) == 1);
        if (mctx != nullptr) ::EVP_MD_CTX_free(mctx);
        ::EVP_PKEY_free(pkey);
        if (!sig_ok) {
            return CapabilityVerifyStatus::INVALID_SIGNATURE;
        }

        const std::string claims_json(
            reinterpret_cast<const char*>(claims_bytes.data()), claims_bytes.size());
        if (out_claims_json != nullptr) {
            *out_claims_json = claims_json;
        }
        const uint64_t exp_s = oasis::stack::json_util::ExtractUint64(claims_json, "exp", 0ULL);
        const uint64_t expiry_hlc = oasis::stack::json_util::ExtractUint64(claims_json, "expiry_hlc", 0ULL);
        if (exp_s > 0ULL || expiry_hlc > 0ULL) {
            const auto now_tp = std::chrono::system_clock::now().time_since_epoch();
            const int64_t now_s_raw = std::chrono::duration_cast<std::chrono::seconds>(now_tp).count();
            const int64_t now_ns_raw = std::chrono::duration_cast<std::chrono::nanoseconds>(now_tp).count();
            const uint64_t now_s = (now_s_raw > 0LL) ? static_cast<uint64_t>(now_s_raw) : 0ULL;
            const uint64_t now_ns = (now_ns_raw > 0LL) ? static_cast<uint64_t>(now_ns_raw) : 0ULL;
            if ((exp_s > 0ULL && exp_s <= now_s) ||
                (expiry_hlc > 0ULL && expiry_hlc <= now_ns)) {
                return CapabilityVerifyStatus::INVALID_SIGNATURE;
            }
        }
        if (!ClaimsGrantLensAccess(claims_json, required_lens)) {
            return CapabilityVerifyStatus::SCOPE_MISMATCH;
        }
        return CapabilityVerifyStatus::VALID;
    }
};

class TlsServerContext {
public:
    TlsServerContext() = default;
    ~TlsServerContext() { Reset(); }

    TlsServerContext(const TlsServerContext&) = delete;
    TlsServerContext& operator=(const TlsServerContext&) = delete;

    void Reset() noexcept {
        if (ctx_ != nullptr) {
            ::SSL_CTX_free(ctx_);
            ctx_ = nullptr;
        }
    }

    [[nodiscard]] bool Initialize(
        std::string_view cert_path = "",
        std::string_view key_path = "") noexcept {
        Reset();
        SSL_CTX* ctx = ::SSL_CTX_new(::TLS_server_method());
        if (ctx == nullptr) {
            return false;
        }
        if (::SSL_CTX_set_min_proto_version(ctx, TLS1_3_VERSION) != 1 ||
            ::SSL_CTX_set_max_proto_version(ctx, TLS1_3_VERSION) != 1) {
            ::SSL_CTX_free(ctx);
            return false;
        }
        if (!cert_path.empty() && !key_path.empty()) {
            const std::string cert_str(cert_path);
            const std::string key_str(key_path);
            if (::SSL_CTX_use_certificate_chain_file(ctx, cert_str.c_str()) != 1 ||
                ::SSL_CTX_use_PrivateKey_file(ctx, key_str.c_str(), SSL_FILETYPE_PEM) != 1 ||
                ::SSL_CTX_check_private_key(ctx) != 1) {
                ::SSL_CTX_free(ctx);
                return false;
            }
            ctx_ = ctx;
            return true;
        }

        // Ephemeral in-memory ECDSA P-256 self-signed fallback for local loopback/tests
        EVP_PKEY_CTX* pctx = ::EVP_PKEY_CTX_new_id(EVP_PKEY_EC, nullptr);
        if (pctx == nullptr) {
            ::SSL_CTX_free(ctx);
            return false;
        }
        EVP_PKEY* pkey = nullptr;
        const bool key_ok =
            (::EVP_PKEY_keygen_init(pctx) == 1) &&
            (::EVP_PKEY_CTX_set_ec_paramgen_curve_nid(pctx, NID_X9_62_prime256v1) == 1) &&
            (::EVP_PKEY_keygen(pctx, &pkey) == 1) &&
            (pkey != nullptr);
        ::EVP_PKEY_CTX_free(pctx);
        if (!key_ok) {
            if (pkey != nullptr) ::EVP_PKEY_free(pkey);
            ::SSL_CTX_free(ctx);
            return false;
        }
        X509* cert = ::X509_new();
        if (cert == nullptr) {
            ::EVP_PKEY_free(pkey);
            ::SSL_CTX_free(ctx);
            return false;
        }
        bool cert_ok = (::X509_set_version(cert, 2) == 1) &&
                       (::ASN1_INTEGER_set(::X509_get_serialNumber(cert), 1) == 1) &&
                       (::X509_gmtime_adj(::X509_getm_notBefore(cert), 0) != nullptr) &&
                       (::X509_gmtime_adj(::X509_getm_notAfter(cert), 31536000L) != nullptr) &&
                       (::X509_set_pubkey(cert, pkey) == 1);
        if (cert_ok) {
            X509_NAME* name = ::X509_get_subject_name(cert);
            cert_ok = (name != nullptr) &&
                      (::X509_NAME_add_entry_by_txt(
                           name,
                           "CN",
                           MBSTRING_ASC,
                           reinterpret_cast<const unsigned char*>("col-gatewayd.collective.local"),
                           -1,
                           -1,
                           0) == 1) &&
                      (::X509_set_issuer_name(cert, name) == 1) &&
                      (::X509_sign(cert, pkey, ::EVP_sha256()) > 0);
        }
        const bool loaded = cert_ok &&
                            (::SSL_CTX_use_certificate(ctx, cert) == 1) &&
                            (::SSL_CTX_use_PrivateKey(ctx, pkey) == 1) &&
                            (::SSL_CTX_check_private_key(ctx) == 1);
        ::X509_free(cert);
        ::EVP_PKEY_free(pkey);
        if (!loaded) {
            ::SSL_CTX_free(ctx);
            return false;
        }
        ctx_ = ctx;
        return true;
    }

    [[nodiscard]] bool IsReady() const noexcept { return ctx_ != nullptr; }
    [[nodiscard]] SSL_CTX* NativeContext() const noexcept { return ctx_; }

private:
    SSL_CTX* ctx_{nullptr};
};

#endif // !__EMSCRIPTEN__ && OASIS_HAS_OPENSSL

// ============================================================================
// Pure-Integer RFC 6455 WebSocket Codec & FIPS 180-4 SHA-1 (SS-EP6-006)
// ============================================================================

[[nodiscard]] inline std::array<uint8_t, 20> ComputeSha1(std::string_view data) noexcept {
    constexpr auto rotl32 = [](uint32_t v, unsigned bits) noexcept -> uint32_t {
        return (v << bits) | (v >> (32U - bits));
    };

    uint32_t h0 = 0x67452301U;
    uint32_t h1 = 0xEFCDAB89U;
    uint32_t h2 = 0x98BADCFEU;
    uint32_t h3 = 0x10325476U;
    uint32_t h4 = 0xC3D2E1F0U;

    const uint64_t bit_len = static_cast<uint64_t>(data.size()) * 8ULL;
    std::vector<uint8_t> msg(data.begin(), data.end());
    msg.push_back(0x80U);
    while ((msg.size() % 64U) != 56U) {
        msg.push_back(0x00U);
    }
    for (int shift = 56; shift >= 0; shift -= 8) {
        msg.push_back(static_cast<uint8_t>((bit_len >> shift) & 0xFFULL));
    }

    for (size_t offset = 0U; offset < msg.size(); offset += 64U) {
        std::array<uint32_t, 80> w{};
        for (size_t i = 0U; i < 16U; ++i) {
            const size_t p = offset + (i * 4U);
            w[i] = (static_cast<uint32_t>(msg[p]) << 24U) |
                   (static_cast<uint32_t>(msg[p + 1U]) << 16U) |
                   (static_cast<uint32_t>(msg[p + 2U]) << 8U) |
                   static_cast<uint32_t>(msg[p + 3U]);
        }
        for (size_t i = 16U; i < 80U; ++i) {
            w[i] = rotl32(w[i - 3U] ^ w[i - 8U] ^ w[i - 14U] ^ w[i - 16U], 1U);
        }

        uint32_t a = h0;
        uint32_t b = h1;
        uint32_t c = h2;
        uint32_t d = h3;
        uint32_t e = h4;

        for (size_t i = 0U; i < 80U; ++i) {
            uint32_t f = 0U;
            uint32_t k = 0U;
            if (i < 20U) {
                f = (b & c) | ((~b) & d);
                k = 0x5A827999U;
            } else if (i < 40U) {
                f = b ^ c ^ d;
                k = 0x6ED9EBA1U;
            } else if (i < 60U) {
                f = (b & c) | (b & d) | (c & d);
                k = 0x8F1BBCDCU;
            } else {
                f = b ^ c ^ d;
                k = 0xCA62C1D6U;
            }
            const uint32_t temp = rotl32(a, 5U) + f + e + k + w[i];
            e = d;
            d = c;
            c = rotl32(b, 30U);
            b = a;
            a = temp;
        }

        h0 += a;
        h1 += b;
        h2 += c;
        h3 += d;
        h4 += e;
    }

    std::array<uint8_t, 20> out{};
    const std::array<uint32_t, 5> hs = {h0, h1, h2, h3, h4};
    for (size_t i = 0U; i < 5U; ++i) {
        out[i * 4U]      = static_cast<uint8_t>((hs[i] >> 24U) & 0xFFU);
        out[i * 4U + 1U] = static_cast<uint8_t>((hs[i] >> 16U) & 0xFFU);
        out[i * 4U + 2U] = static_cast<uint8_t>((hs[i] >> 8U) & 0xFFU);
        out[i * 4U + 3U] = static_cast<uint8_t>(hs[i] & 0xFFU);
    }
    return out;
}

[[nodiscard]] inline std::string Base64StandardEncode(const uint8_t* data, size_t len) {
    static constexpr char kAlphabet[] =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string out;
    out.reserve(((len + 2U) / 3U) * 4U);
    for (size_t i = 0U; i < len; i += 3U) {
        const uint32_t b0 = data[i];
        const bool has1 = (i + 1U) < len;
        const bool has2 = (i + 2U) < len;
        const uint32_t b1 = has1 ? data[i + 1U] : 0U;
        const uint32_t b2 = has2 ? data[i + 2U] : 0U;
        const uint32_t triple = (b0 << 16U) | (b1 << 8U) | b2;
        out.push_back(kAlphabet[(triple >> 18U) & 0x3FU]);
        out.push_back(kAlphabet[(triple >> 12U) & 0x3FU]);
        out.push_back(has1 ? kAlphabet[(triple >> 6U) & 0x3FU] : '=');
        out.push_back(has2 ? kAlphabet[triple & 0x3FU] : '=');
    }
    return out;
}

struct alignas(8) WebSocketFrame {
    std::string payload{};
    uint8_t     opcode{0U};
    bool        fin{true};
    bool        masked{false};
    [[maybe_unused]] uint8_t pad_[5]{0U, 0U, 0U, 0U, 0U};
};
static_assert(alignof(WebSocketFrame) == 8U, "WebSocketFrame must align to 8 bytes.");

class WebSocketRfc6455 {
public:
    static constexpr uint8_t kOpcodeContinuation = 0x0U;
    static constexpr uint8_t kOpcodeText         = 0x1U;
    static constexpr uint8_t kOpcodeBinary       = 0x2U;
    static constexpr uint8_t kOpcodeClose        = 0x8U;
    static constexpr uint8_t kOpcodePing         = 0x9U;
    static constexpr uint8_t kOpcodePong         = 0xAU;

    [[nodiscard]] static std::string ComputeAcceptKey(std::string_view client_key) {
        while (!client_key.empty() &&
               (client_key.front() == ' ' || client_key.front() == '\t')) {
            client_key.remove_prefix(1U);
        }
        while (!client_key.empty() &&
               (client_key.back() == ' ' || client_key.back() == '\t')) {
            client_key.remove_suffix(1U);
        }
        static constexpr std::string_view kGuid = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11";
        std::string combined;
        combined.reserve(client_key.size() + kGuid.size());
        combined.append(client_key);
        combined.append(kGuid);
        const auto sha1 = ComputeSha1(combined);
        return Base64StandardEncode(sha1.data(), sha1.size());
    }

    [[nodiscard]] static std::string EncodeServerFrame(
        uint8_t          opcode,
        std::string_view payload,
        bool             fin = true
    ) {
        std::string frame;
        frame.reserve(payload.size() + 10U);
        frame.push_back(static_cast<char>((fin ? 0x80U : 0x00U) | (opcode & 0x0FU)));
        const size_t len = payload.size();
        if (len <= 125U) {
            frame.push_back(static_cast<char>(len));
        } else if (len <= 65535U) {
            frame.push_back(static_cast<char>(126U));
            frame.push_back(static_cast<char>((len >> 8U) & 0xFFU));
            frame.push_back(static_cast<char>(len & 0xFFU));
        } else {
            frame.push_back(static_cast<char>(127U));
            const uint64_t ulen = static_cast<uint64_t>(len);
            for (int shift = 56; shift >= 0; shift -= 8) {
                frame.push_back(static_cast<char>((ulen >> shift) & 0xFFULL));
            }
        }
        frame.append(payload);
        return frame;
    }

    [[nodiscard]] static std::string EncodeMaskedClientFrame(
        uint8_t              opcode,
        std::string_view     payload,
        std::array<uint8_t, 4> mask_key,
        bool                 fin = true
    ) {
        std::string frame;
        frame.reserve(payload.size() + 14U);
        frame.push_back(static_cast<char>((fin ? 0x80U : 0x00U) | (opcode & 0x0FU)));
        const size_t len = payload.size();
        if (len <= 125U) {
            frame.push_back(static_cast<char>(0x80U | len));
        } else if (len <= 65535U) {
            frame.push_back(static_cast<char>(0x80U | 126U));
            frame.push_back(static_cast<char>((len >> 8U) & 0xFFU));
            frame.push_back(static_cast<char>(len & 0xFFU));
        } else {
            frame.push_back(static_cast<char>(0x80U | 127U));
            const uint64_t ulen = static_cast<uint64_t>(len);
            for (int shift = 56; shift >= 0; shift -= 8) {
                frame.push_back(static_cast<char>((ulen >> shift) & 0xFFULL));
            }
        }
        for (uint8_t m : mask_key) {
            frame.push_back(static_cast<char>(m));
        }
        for (size_t i = 0U; i < len; ++i) {
            const uint8_t b = static_cast<uint8_t>(payload[i]) ^ mask_key[i & 3U];
            frame.push_back(static_cast<char>(b));
        }
        return frame;
    }

    [[nodiscard]] static bool DecodeClientFrame(
        std::string_view raw,
        WebSocketFrame&  out_frame,
        size_t*          out_consumed = nullptr
    ) {
        if (raw.size() < 2U) {
            return false;
        }
        const uint8_t b0 = static_cast<uint8_t>(raw[0]);
        const uint8_t b1 = static_cast<uint8_t>(raw[1]);
        out_frame.fin    = (b0 & 0x80U) != 0U;
        out_frame.opcode = static_cast<uint8_t>(b0 & 0x0FU);
        out_frame.masked = (b1 & 0x80U) != 0U;

        size_t header_len  = 2U;
        uint64_t payload_len = static_cast<uint64_t>(b1 & 0x7FU);
        if (payload_len == 126U) {
            if (raw.size() < 4U) {
                return false;
            }
            payload_len = (static_cast<uint64_t>(static_cast<uint8_t>(raw[2])) << 8U) |
                          static_cast<uint64_t>(static_cast<uint8_t>(raw[3]));
            header_len = 4U;
        } else if (payload_len == 127U) {
            if (raw.size() < 10U) {
                return false;
            }
            payload_len = 0ULL;
            for (size_t i = 0U; i < 8U; ++i) {
                payload_len = (payload_len << 8U) | static_cast<uint64_t>(static_cast<uint8_t>(raw[2U + i]));
            }
            header_len = 10U;
        }

        if (payload_len > 1048576ULL) {
            return false;
        }

        std::array<uint8_t, 4> mask_key{};
        if (out_frame.masked) {
            if (raw.size() < header_len + 4U) {
                return false;
            }
            for (size_t i = 0U; i < 4U; ++i) {
                mask_key[i] = static_cast<uint8_t>(raw[header_len + i]);
            }
            header_len += 4U;
        }

        const size_t plen = static_cast<size_t>(payload_len);
        if (raw.size() < header_len + plen) {
            return false;
        }

        out_frame.payload.resize(plen);
        for (size_t i = 0U; i < plen; ++i) {
            const uint8_t b = static_cast<uint8_t>(raw[header_len + i]);
            out_frame.payload[i] = static_cast<char>(out_frame.masked ? (b ^ mask_key[i & 3U]) : b);
        }
        if (out_consumed != nullptr) {
            *out_consumed = header_len + plen;
        }
        return true;
    }
};

} // namespace crypto

// ============================================================================
// HTTP Request & Response Models
// ============================================================================

struct HttpRequest {
    std::string method;           // "GET", "POST", "PUT", "DELETE", "OPTIONS"
    std::string path;             // e.g. "/api/v1/l2/telemetry/latest"
    std::string query;            // e.g. "param=value"
    std::string http_version{"HTTP/1.1"};
    std::unordered_map<std::string, std::string> headers;
    std::string body;

    [[nodiscard]] std::string GetHeader(const std::string& key) const {
        for (const auto& [k, v] : headers) {
            if (k.size() == key.size()) {
                bool match = true;
                for (size_t i = 0; i < k.size(); ++i) {
                    if (std::tolower(static_cast<unsigned char>(k[i])) !=
                        std::tolower(static_cast<unsigned char>(key[i]))) {
                        match = false;
                        break;
                    }
                }
                if (match) return v;
            }
        }
        return {};
    }
};

struct alignas(8) HttpResponse {
    int status_code{200};
    [[maybe_unused]] uint8_t pad_0_[4]{0};
    std::string status_text{"OK"};
    std::unordered_map<std::string, std::string> headers;
    std::string body;

    static void ApplyCrossOriginIsolationHeaders(HttpResponse& res) {
        res.headers["Cross-Origin-Opener-Policy"] = "same-origin";
        res.headers["Cross-Origin-Embedder-Policy"] = "require-corp";
        res.headers["Cross-Origin-Resource-Policy"] = "cross-origin";
    }

    static HttpResponse Json(int status, const std::string& json_body) {
        HttpResponse res;
        res.status_code = status;
        res.status_text = StatusText(status);
        res.headers["Content-Type"] = "application/json; charset=utf-8";
        res.headers["Access-Control-Allow-Origin"] = "*";
        res.headers["Access-Control-Allow-Methods"] = "GET, POST, PUT, DELETE, OPTIONS";
        res.headers["Access-Control-Allow-Headers"] =
            "Content-Type, Authorization, X-Collective-Signature, X-Collective-Capability-Token";
        ApplyCrossOriginIsolationHeaders(res);
        res.body = json_body;
        return res;
    }

    static HttpResponse Text(int status, const std::string& text, const std::string& content_type = "text/html; charset=utf-8") {
        HttpResponse res;
        res.status_code = status;
        res.status_text = StatusText(status);
        res.headers["Content-Type"] = content_type;
        res.headers["Access-Control-Allow-Origin"] = "*";
        res.headers["Access-Control-Allow-Methods"] = "GET, POST, PUT, DELETE, OPTIONS";
        res.headers["Access-Control-Allow-Headers"] =
            "Content-Type, Authorization, X-Collective-Signature, X-Collective-Capability-Token";
        ApplyCrossOriginIsolationHeaders(res);
        res.body = text;
        return res;
    }

    static HttpResponse MethodNotAllowed(const std::string& error_id = "METHOD_NOT_ALLOWED",
                                         const std::string& message = "Method Not Allowed on read-only diagnostic layer") {
        HttpResponse res;
        res.status_code = 405;
        res.status_text = "Method Not Allowed";
        res.headers["Content-Type"] = "application/json; charset=utf-8";
        res.headers["Access-Control-Allow-Origin"] = "*";
        res.headers["Access-Control-Allow-Methods"] = "GET, OPTIONS";
        res.headers["Allow"] = "GET, OPTIONS";
        ApplyCrossOriginIsolationHeaders(res);
        std::ostringstream oss;
        oss << "{\n"
            << "  \"error\": \"" << error_id << "\",\n"
            << "  \"status\": 405,\n"
            << "  \"message\": \"" << message << "\"\n"
            << "}\n";
        res.body = oss.str();
        return res;
    }

    static HttpResponse Unauthorized(const std::string& error_id = "UNAUTHORIZED",
                                     const std::string& message = "Unauthorized") {
        HttpResponse res;
        res.status_code = 401;
        res.status_text = "Unauthorized";
        res.headers["Content-Type"] = "application/json; charset=utf-8";
        res.headers["Access-Control-Allow-Origin"] = "*";
        res.headers["Access-Control-Allow-Headers"] =
            "Content-Type, Authorization, X-Collective-Signature, X-Collective-Capability-Token";
        ApplyCrossOriginIsolationHeaders(res);
        std::ostringstream oss;
        oss << "{\n"
            << "  \"error\": \"" << error_id << "\",\n"
            << "  \"status\": 401,\n"
            << "  \"message\": \"" << message << "\"\n"
            << "}\n";
        res.body = oss.str();
        return res;
    }

    static HttpResponse Forbidden(const std::string& error_id = "FORBIDDEN",
                                  const std::string& message = "Forbidden") {
        HttpResponse res;
        res.status_code = 403;
        res.status_text = "Forbidden";
        res.headers["Content-Type"] = "application/json; charset=utf-8";
        res.headers["Access-Control-Allow-Origin"] = "*";
        ApplyCrossOriginIsolationHeaders(res);
        std::ostringstream oss;
        oss << "{\n"
            << "  \"error\": \"" << error_id << "\",\n"
            << "  \"status\": 403,\n"
            << "  \"message\": \"" << message << "\"\n"
            << "}\n";
        res.body = oss.str();
        return res;
    }

    static HttpResponse NotFound(const std::string& message = "Endpoint not found") {
        return Json(404, "{\n  \"error\": \"NOT_FOUND\",\n  \"status\": 404,\n  \"message\": \"" + message + "\"\n}\n");
    }

    static HttpResponse BadRequest(const std::string& message = "Bad Request") {
        return Json(400, "{\n  \"error\": \"BAD_REQUEST\",\n  \"status\": 400,\n  \"message\": \"" + message + "\"\n}\n");
    }

    [[nodiscard]] std::string ToString() const {
        std::ostringstream oss;
        oss << "HTTP/1.1 " << status_code << " " << status_text << "\r\n";
        for (const auto& [k, v] : headers) {
            oss << k << ": " << v << "\r\n";
        }
        if (headers.find("Cross-Origin-Opener-Policy") == headers.end()) {
            oss << "Cross-Origin-Opener-Policy: same-origin\r\n";
        }
        if (headers.find("Cross-Origin-Embedder-Policy") == headers.end()) {
            oss << "Cross-Origin-Embedder-Policy: require-corp\r\n";
        }
        if (headers.find("Cross-Origin-Resource-Policy") == headers.end()) {
            oss << "Cross-Origin-Resource-Policy: cross-origin\r\n";
        }
        if (headers.find("Content-Length") == headers.end() &&
            !(status_code >= 100 && status_code < 200)) {
            oss << "Content-Length: " << body.size() << "\r\n";
        }
        if (headers.find("Connection") == headers.end()) {
            oss << "Connection: close\r\n";
        }
        oss << "\r\n" << body;
        return oss.str();
    }

private:
    static std::string StatusText(int code) {
        switch (code) {
            case 101: return "Switching Protocols";
            case 200: return "OK";
            case 201: return "Created";
            case 204: return "No Content";
            case 400: return "Bad Request";
            case 401: return "Unauthorized";
            case 403: return "Forbidden";
            case 404: return "Not Found";
            case 405: return "Method Not Allowed";
            case 500: return "Internal Server Error";
            case 503: return "Service Unavailable";
            default:  return "Status";
        }
    }
};

// ============================================================================
// Lightweight HTTP Request Parser
// ============================================================================

class HttpParser {
public:
    static HttpRequest Parse(std::string_view raw) {
        HttpRequest req;
        if (raw.empty()) return req;

        size_t line_end = raw.find("\r\n");
        size_t line_len = 2;
        if (line_end == std::string_view::npos) {
            line_end = raw.find('\n');
            line_len = 1;
        }
        if (line_end == std::string_view::npos) {
            return req;
        }

        std::string_view request_line = raw.substr(0, line_end);
        size_t sp1 = request_line.find(' ');
        if (sp1 != std::string_view::npos) {
            req.method = std::string(request_line.substr(0, sp1));
            size_t sp2 = request_line.find(' ', sp1 + 1);
            if (sp2 != std::string_view::npos) {
                std::string_view full_path = request_line.substr(sp1 + 1, sp2 - sp1 - 1);
                size_t qpos = full_path.find('?');
                if (qpos != std::string_view::npos) {
                    req.path = std::string(full_path.substr(0, qpos));
                    req.query = std::string(full_path.substr(qpos + 1));
                } else {
                    req.path = std::string(full_path);
                }
                req.http_version = std::string(request_line.substr(sp2 + 1));
            } else {
                req.path = std::string(request_line.substr(sp1 + 1));
            }
        }

        // Parse headers
        size_t cursor = line_end + line_len;
        while (cursor < raw.size()) {
            size_t next_line = raw.find("\r\n", cursor);
            size_t next_len = 2;
            if (next_line == std::string_view::npos) {
                next_line = raw.find('\n', cursor);
                next_len = 1;
            }
            if (next_line == std::string_view::npos || next_line == cursor) {
                if (next_line != std::string_view::npos) {
                    cursor = next_line + next_len;
                }
                break;
            }

            std::string_view header_line = raw.substr(cursor, next_line - cursor);
            size_t colon = header_line.find(':');
            if (colon != std::string_view::npos) {
                std::string key = std::string(header_line.substr(0, colon));
                while (!key.empty() && std::isspace(static_cast<unsigned char>(key.back()))) key.pop_back();

                size_t val_start = colon + 1;
                while (val_start < header_line.size() && std::isspace(static_cast<unsigned char>(header_line[val_start]))) {
                    val_start++;
                }
                std::string val = std::string(header_line.substr(val_start));
                while (!val.empty() && std::isspace(static_cast<unsigned char>(val.back()))) val.pop_back();
                req.headers[key] = val;
            }
            cursor = next_line + next_len;
        }

        // Body
        if (cursor < raw.size()) {
            req.body = std::string(raw.substr(cursor));
        }

        return req;
    }
};

// ============================================================================
// Pure-Integer Layer 6 QUDT Edge SI Normalizer & Context Canonicalizer (S24-SI-LINT-02)
// ============================================================================

struct NormalizedSiMeasurement {
    int64_t canonical_value{0};
    std::string canonical_unit;
    std::string context_uri;
    bool valid{false};
    [[maybe_unused]] uint8_t pad_tail_[7]{0};
};

class QudtEdgeSiNormalizer {
public:
    static constexpr int64_t UJ_PER_JOULE      = 1'000'000LL;
    static constexpr int64_t UJ_PER_MEGAJOULE  = 1'000'000'000'000LL;
    static constexpr int64_t UJ_PER_KWH        = 3'600'000'000'000LL;
    static constexpr int64_t UJ_PER_KCAL       = 4'184'000'000LL;
    static constexpr int64_t MS_PER_SECOND     = 1'000LL;
    static constexpr int64_t MG_PER_KILOGRAM   = 1'000'000LL;
    static constexpr int64_t MK_ZERO_CELSIUS   = 273'150LL;

    [[nodiscard]] static const std::array<std::string_view, 17>& CanonicalQudtUnits() noexcept {
        static const std::array<std::string_view, 17> kUnits{{
            "uJ", "mW", "mV", "mK", "mg", "mL", "um", "mm", "cm3",
            "bp", "cB", "ms", "cents", "mpH", "ppm", "ug_m3", "ug_rms"
        }};
        return kUnits;
    }

    [[nodiscard]] static bool ValidateCanonicalQudtUnit(std::string_view unit_code) noexcept {
        for (const std::string_view canonical : CanonicalQudtUnits()) {
            if (unit_code == canonical) {
                return true;
            }
        }
        return false;
    }

    [[nodiscard]] static std::string CanonicalizeContextUri(std::string_view uri) {
        static constexpr std::string_view kCanonicalPrefix = "https://w3id.org/collective/v1/";
        static constexpr std::array<std::string_view, 3> kLegacyPrefixes{{
            "https://schema.collective.org/v5/",
            "http://schema.collective.org/v5/",
            "schema.collective.org/v5/"
        }};
        for (const std::string_view prefix : kLegacyPrefixes) {
            if (uri.size() >= prefix.size() && uri.substr(0, prefix.size()) == prefix) {
                return std::string(kCanonicalPrefix) + std::string(uri.substr(prefix.size()));
            }
        }
        if (uri == "https://schema.collective.org/v5" ||
            uri == "http://schema.collective.org/v5" ||
            uri == "schema.collective.org/v5") {
            return std::string(kCanonicalPrefix);
        }
        return std::string(uri);
    }

    // Bidirectional L6 cultural/craft localization (all pure 64-bit integers)
    [[nodiscard]] static constexpr int64_t CbToTenthDba(int64_t cb) noexcept {
        return cb; // 1 cB = 0.1 dBA (380 cB -> 38.0 dBA = 380 tenth-dBA)
    }

    [[nodiscard]] static constexpr int64_t TenthDbaToCb(int64_t tenth_dba) noexcept {
        return tenth_dba;
    }

    [[nodiscard]] static constexpr int64_t MkToTenthC(int64_t mk) noexcept {
        const int64_t diff = mk - MK_ZERO_CELSIUS;
        return RoundDiv(diff, 100LL);
    }

    [[nodiscard]] static constexpr int64_t TenthCToMk(int64_t tenth_c) noexcept {
        return (tenth_c * 100LL) + MK_ZERO_CELSIUS;
    }

    [[nodiscard]] static constexpr int64_t MkToTenthF(int64_t mk) noexcept {
        const int64_t diff = mk - MK_ZERO_CELSIUS;
        return RoundDiv(diff * 9LL, 500LL) + 320LL;
    }

    [[nodiscard]] static constexpr int64_t TenthFToMk(int64_t tenth_f) noexcept {
        const int64_t diff = (tenth_f - 320LL) * 500LL;
        return MK_ZERO_CELSIUS + RoundDiv(diff, 9LL);
    }

    [[nodiscard]] static constexpr int64_t MmToTenthIn(int64_t mm) noexcept {
        return RoundDiv(mm * 100LL, 254LL);
    }

    [[nodiscard]] static constexpr int64_t TenthInToMm(int64_t tenth_in) noexcept {
        return RoundDiv(tenth_in * 254LL, 100LL);
    }

    [[nodiscard]] static constexpr int64_t BpToHundredthPct(int64_t bp) noexcept {
        return bp; // 100 bp = 1.00% = 100 hundredth-percent
    }

    [[nodiscard]] static constexpr int64_t HundredthPctToBp(int64_t hundredth_pct) noexcept {
        return hundredth_pct;
    }

    [[nodiscard]] static NormalizedSiMeasurement NormalizeEdgeToCanonicalSi(
        int64_t raw_value,
        std::string_view edge_unit,
        std::string_view context_uri = "https://w3id.org/collective/v1/") {
        NormalizedSiMeasurement out{};
        out.context_uri = CanonicalizeContextUri(context_uri);

        if (ValidateCanonicalQudtUnit(edge_unit)) {
            out.canonical_value = raw_value;
            out.canonical_unit = std::string(edge_unit);
            out.valid = true;
            return out;
        }

        if (edge_unit == "mB") {
            out.canonical_value = raw_value / 10LL;
            out.canonical_unit = "cB";
            out.valid = true;
            return out;
        }
        if (edge_unit == "J") {
            return ScaleExact(raw_value, UJ_PER_JOULE, "uJ", out.context_uri);
        }
        if (edge_unit == "MJ") {
            return ScaleExact(raw_value, UJ_PER_MEGAJOULE, "uJ", out.context_uri);
        }
        if (edge_unit == "kWh") {
            return ScaleExact(raw_value, UJ_PER_KWH, "uJ", out.context_uri);
        }
        if (edge_unit == "kcal") {
            return ScaleExact(raw_value, UJ_PER_KCAL, "uJ", out.context_uri);
        }
        if (edge_unit == "s") {
            return ScaleExact(raw_value, MS_PER_SECOND, "ms", out.context_uri);
        }
        if (edge_unit == "ng_m3" || edge_unit == "ng/m3" || edge_unit == "ng/m^3") {
            out.canonical_value = raw_value / 1000LL;
            out.canonical_unit = "ug_m3";
            out.valid = true;
            return out;
        }
        if (edge_unit == "kg") {
            return ScaleExact(raw_value, MG_PER_KILOGRAM, "mg", out.context_uri);
        }
        if (edge_unit == "g") {
            return ScaleExact(raw_value, 1000LL, "mg", out.context_uri);
        }
        if (edge_unit == "L") {
            return ScaleExact(raw_value, 1000LL, "mL", out.context_uri);
        }
        if (edge_unit == "m") {
            return ScaleExact(raw_value, 1000LL, "mm", out.context_uri);
        }
        if (edge_unit == "W") {
            return ScaleExact(raw_value, 1000LL, "mW", out.context_uri);
        }
        if (edge_unit == "V") {
            return ScaleExact(raw_value, 1000LL, "mV", out.context_uri);
        }
        if (edge_unit == "minorUnits" || edge_unit == "minor_units") {
            out.canonical_value = raw_value;
            out.canonical_unit = "cents";
            out.valid = true;
            return out;
        }
        if (edge_unit == "tenth_dBA" || edge_unit == "tenth-dBA") {
            out.canonical_value = TenthDbaToCb(raw_value);
            out.canonical_unit = "cB";
            out.valid = true;
            return out;
        }
        if (edge_unit == "tenth_C" || edge_unit == "tenth-C") {
            out.canonical_value = TenthCToMk(raw_value);
            out.canonical_unit = "mK";
            out.valid = true;
            return out;
        }
        if (edge_unit == "tenth_F" || edge_unit == "tenth-F") {
            out.canonical_value = TenthFToMk(raw_value);
            out.canonical_unit = "mK";
            out.valid = true;
            return out;
        }
        if (edge_unit == "tenth_in" || edge_unit == "tenth-in") {
            out.canonical_value = TenthInToMm(raw_value);
            out.canonical_unit = "mm";
            out.valid = true;
            return out;
        }
        if (edge_unit == "hundredth_pct" || edge_unit == "hundredth-%") {
            out.canonical_value = HundredthPctToBp(raw_value);
            out.canonical_unit = "bp";
            out.valid = true;
            return out;
        }

        out.valid = false;
        return out;
    }

private:
    [[nodiscard]] static constexpr int64_t RoundDiv(int64_t num, int64_t den) noexcept {
        return (num >= 0LL) ? ((num + (den / 2LL)) / den) : ((num - (den / 2LL)) / den);
    }

    [[nodiscard]] static NormalizedSiMeasurement ScaleExact(
        int64_t raw_value,
        int64_t factor,
        std::string_view unit,
        std::string context_uri) {
        NormalizedSiMeasurement res{};
        res.context_uri = std::move(context_uri);
        if (raw_value > (std::numeric_limits<int64_t>::max() / factor) ||
            raw_value < (std::numeric_limits<int64_t>::min() / factor)) {
            res.valid = false;
            return res;
        }
        res.canonical_value = raw_value * factor;
        res.canonical_unit = std::string(unit);
        res.valid = true;
        return res;
    }
};

// ============================================================================
// Gateway Server
// ============================================================================

class alignas(8) GatewayServer {
public:
    explicit GatewayServer(const std::string& shm_name = oasis::uhai::DEFAULT_GATEWAY_SHM_NAME)
        : shm_name_(shm_name) {
        InitializeDefaultState();
        InitializeChannels();
    }

    ~GatewayServer() = default;

    // Direct state inspection and injection for Catch2 testing
    void SetL2Sample(const oasis::uhai::TelemetrySample& sample) {
        latest_l2_ = sample;
        has_l2_ = true;
    }

    [[nodiscard]] const oasis::uhai::TelemetrySample& GetL2Sample() const {
        return latest_l2_;
    }

    void SetL4Telemetry(const oasis::uhai::L4ExecutionTelemetry& telemetry) {
        latest_l4_ = telemetry;
        has_l4_ = true;
    }

    [[nodiscard]] const oasis::uhai::L4ExecutionTelemetry& GetL4Telemetry() const {
        return latest_l4_;
    }

    void SetL5Telemetry(const oasis::uhai::L5GovernanceTelemetry& telemetry) {
        latest_l5_ = telemetry;
        has_l5_ = true;
    }

    [[nodiscard]] const oasis::uhai::L5GovernanceTelemetry& GetL5Telemetry() const {
        return latest_l5_;
    }

    void AddPendingYield(const oasis::uhai::UpwardYieldPacket& packet) {
        pending_yields_.push_back(packet);
    }

    [[nodiscard]] const std::vector<oasis::uhai::UpwardYieldPacket>& GetPendingYields() const {
        return pending_yields_;
    }

    [[nodiscard]] const std::vector<oasis::uhai::SpatialIntentPayload>& GetSubmittedIntents() const {
        return submitted_intents_;
    }

    [[nodiscard]] const std::vector<oasis::uhai::GovernanceResolutionPacket>& GetSubmittedResolutions() const {
        return submitted_resolutions_;
    }

    [[nodiscard]] const GatewaySecurityConfig& GetSecurityConfig() const noexcept {
        return security_config_;
    }

    void SetSecurityConfig(const GatewaySecurityConfig& cfg) noexcept {
        security_config_ = cfg;
    }

    void SetCommonsUdsPath(std::string_view uds_path) {
        commons_uds_path_ = std::string(uds_path);
        last_transport_mode_ = commons_uds_path_.empty() ? "in_process" : "gw_l6.sock";
    }

    void SetCommonsUdsFdForTest(int fd) noexcept {
        commons_uds_fd_ = fd;
        last_transport_mode_ = (fd >= 0 || !commons_uds_path_.empty()) ? "gw_l6.sock" : "in_process";
    }

    [[nodiscard]] const std::string& CommonsUdsPath() const noexcept {
        return commons_uds_path_;
    }

    [[nodiscard]] const std::string& LastTransportMode() const noexcept {
        return last_transport_mode_;
    }

    void SetDevHttpOnly(bool dev_http_only) noexcept {
        dev_http_only_ = dev_http_only;
    }

    [[nodiscard]] bool DevHttpOnly() const noexcept {
        return dev_http_only_;
    }

    void SetRequireCapabilityToken(bool required) noexcept {
        require_capability_token_ = required;
    }

    [[nodiscard]] bool RequireCapabilityToken() const noexcept {
        return require_capability_token_;
    }

    void SetEd25519RawPublicKey(const std::array<uint8_t, 32>& pub_raw) noexcept {
        ed25519_pubkey_ = pub_raw;
        has_ed25519_pubkey_ = true;
    }

#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)
    [[nodiscard]] bool ConfigureTlsServer(
        std::string_view cert_path = "",
        std::string_view key_path = "") noexcept {
        tls_cert_path_ = std::string(cert_path);
        tls_key_path_ = std::string(key_path);
        return tls_ctx_.Initialize(tls_cert_path_, tls_key_path_);
    }

    [[nodiscard]] bool IsTlsServerReady() const noexcept {
        return tls_ctx_.IsReady();
    }

    [[nodiscard]] SSL_CTX* TlsNativeContext() const noexcept {
        return tls_ctx_.NativeContext();
    }

    [[nodiscard]] static bool GenerateEd25519KeypairForTest(
        std::array<uint8_t, 32>& out_priv,
        std::array<uint8_t, 32>& out_pub) noexcept {
        return crypto::Ed25519CapabilityEngine::GenerateKeypair(out_priv, out_pub);
    }

    [[nodiscard]] static std::string SignCapabilityTokenForTest(
        std::string_view claims_json,
        const std::array<uint8_t, 32>& priv_raw) {
        return crypto::Ed25519CapabilityEngine::SignToken(claims_json, priv_raw);
    }

    bool ServeOneTlsClientFdForTest(int client_fd) {
        if (!tls_ctx_.IsReady() && !tls_ctx_.Initialize(tls_cert_path_, tls_key_path_)) {
            return false;
        }
        return HandleTlsClientSocket(client_fd);
    }
#endif
#ifndef __EMSCRIPTEN__
    void ServeOnePlainClientFdForTest(int client_fd) {
        HandleClientSocket(client_fd);
    }
#endif

    [[nodiscard]] uint64_t GetTotalRequestsHandled() const noexcept {
        return total_requests_handled_.load(std::memory_order_relaxed);
    }

    [[nodiscard]] oasis::stack::SharedStackRuntime& GetStackRuntime() noexcept {
        return stack_runtime_;
    }

    [[nodiscard]] const oasis::stack::SharedStackRuntime& GetStackRuntime() const noexcept {
        return stack_runtime_;
    }

    [[nodiscard]] oasis::swarm::SwarmState& GetSwarmState() noexcept {
        return swarm_state_;
    }

    [[nodiscard]] const oasis::swarm::SwarmState& GetSwarmState() const noexcept {
        return swarm_state_;
    }

    // Ring buffer polling loop to drain items from UHAI channels
    void PollRingBuffers() {
        if (l2_channel_ && l2_channel_->IsValid()) {
            oasis::uhai::TelemetrySample sample{};
            while (l2_channel_->Pop(sample)) {
                latest_l2_ = sample;
                has_l2_ = true;
            }
        }

        if (l4_channel_ && l4_channel_->IsValid()) {
            oasis::uhai::L4ExecutionTelemetry telemetry{};
            while (l4_channel_->Pop(telemetry)) {
                latest_l4_ = telemetry;
                has_l4_ = true;
            }
        }

        if (l5_channel_ && l5_channel_->IsValid()) {
            oasis::uhai::L5GovernanceTelemetry telemetry{};
            while (l5_channel_->Pop(telemetry)) {
                latest_l5_ = telemetry;
                has_l5_ = true;
            }
        }

        if (yield_channel_ && yield_channel_->IsValid()) {
            oasis::uhai::UpwardYieldPacket packet{};
            while (yield_channel_->Pop(packet)) {
                pending_yields_.push_back(packet);
            }
        }
    }

    // Invariant 7 & SS-EP6-006 Check: Verifies whether the path refers to a read-only diagnostic layer
    static bool IsDiagnosticLayerPath(const std::string& path) {
        if (path == "/api/v1/l2_pins") {
            return false;
        }
        return (path.rfind("/api/v1/l1", 0) == 0 ||
                path.rfind("/api/v1/l2", 0) == 0 ||
                path.rfind("/api/v1/l3", 0) == 0 ||
                path.rfind("/api/v1/l4", 0) == 0 ||
                path.rfind("/api/v1/l5", 0) == 0 ||
                path.rfind("/api/v1/l7", 0) == 0);
    }

    static bool IsReadOnlyTelemetryPath(const std::string& path) {
        return (path == "/api/telemetry" ||
                path.rfind("/api/telemetry/", 0) == 0 ||
                path.rfind("/api/v1/telemetry", 0) == 0);
    }

    static std::string ExtractL6LensName(const std::string& path) {
        static constexpr std::array<const char*, 5> kLenses = {
            "pantry", "workshop", "bakery", "scenario-zero", "envelope"
        };
        constexpr std::string_view kPrefix = "/api/l6/v1/";
        if (path.rfind(kPrefix, 0) != 0) {
            return {};
        }
        std::string_view suffix(path.data() + kPrefix.size(), path.size() - kPrefix.size());
        if (!suffix.empty() && suffix.back() == '/') {
            suffix.remove_suffix(1);
        }
        for (const char* lens : kLenses) {
            if (suffix == lens) {
                return std::string(lens);
            }
        }
        return {};
    }

    static std::string ExtractQueryParam(std::string_view query, std::string_view key, std::string_view default_val = {}) {
        size_t pos = 0U;
        while (pos < query.size()) {
            const size_t amp = query.find('&', pos);
            const std::string_view pair = (amp == std::string_view::npos)
                ? query.substr(pos)
                : query.substr(pos, amp - pos);
            const size_t eq = pair.find('=');
            if (eq != std::string_view::npos && pair.substr(0U, eq) == key) {
                return std::string(pair.substr(eq + 1U));
            }
            if (amp == std::string_view::npos) {
                break;
            }
            pos = amp + 1U;
        }
        return std::string(default_val);
    }

    static bool IsStackRuntimeCommandAction(std::string_view action) {
        return (action == "search_needs" || action == "request_need" || action == "define_need" ||
                action == "approve_decision" || action == "set_garden_plot_scope" ||
                action == "submit_soil_observation" || action == "proactive_manual_water" ||
                action == "green_amazon_buy" || action == "green_amazon_purchase" ||
                action == "green_amazon_sell" || action == "legacy_bank_authorize" ||
                action == "legacy_bank_deposit" || action == "adapt_policy" ||
                action == "set_cultivar" || action == "advance_sim_clock" ||
                action == "commit_task" || action == "release_task_r1" ||
                action == "complete_task" || action == "start_workflow_cycle" ||
                action == "set_external_swarm" || action == "ingest_l2_telemetry" ||
                action == "answer_unmodeled_prompt" || action == "set_agronomy_skill_tier" ||
                action == "inject_garden_issue" || action == "submit_garden_inspection" ||
                action == "scenario_zero_advance_phase" ||
                action == "scenario_zero_trigger_substrate_drift" ||
                action == "scenario_zero_ratify_adapter" ||
                action == "scenario_zero_evaluate_cascade" ||
                action == "franchise_instantiate_turnkey" ||
                action == "franchise_fork_delta" ||
                action == "franchise_record_proof" ||
                action == "franchise_publish_montage" ||
                action == "franchise_offload_tier3" ||
                action == "pantry_step_ttl" || action == "pantry_set_detour" ||
                action == "pantry_issue_appetite_lease" || action == "pantry_consume_slot" ||
                action == "workshop_record_usage" || action == "workshop_checkout_tool" ||
                action == "workshop_book_personal_slot" || action == "workshop_preview_cprod" ||
                action == "workshop_step_fleet_fault" || action == "workshop_install_retrofit_kit" ||
                action == "workshop_upgrade_open_spec" ||
                action == "bakery_schedule_cycle" || action == "bakery_submit_montage_clearance" ||
                action == "bakery_cast_recipe_vote" || action == "bakery_ingest_appetite_lease" ||
                action == "envelope_request_lease" || action == "envelope_set_baffle" ||
                action == "envelope_step_ttl" || action == "envelope_trigger_hazard_preemption" ||
                action == "envelope_escalate_conflict" || action == "envelope_ratify_precedent" ||
                action == "envelope_verify_fractal_caps" || action == "envelope_check_pillar2_interlock" ||
                action == "schedule_update_slot" || action == "schedule_lock_l5_gates" ||
                action == "schedule_complete_task" || action == "proxy_apply_crdt_delta" ||
                action == "reset_homestead_cluster" || action == "reset_solo_new_player_start" ||
                action == "RESET_SOLO_NEW_PLAYER_START" || action == "reset");
    }

    static bool IsActionPermittedForLens(std::string_view action, std::string_view lens) noexcept {
        if (lens.empty()) {
            return true;
        }
        if (lens == "pantry") {
            return action.rfind("pantry_", 0U) == 0U;
        }
        if (lens == "workshop") {
            return action.rfind("workshop_", 0U) == 0U;
        }
        if (lens == "bakery") {
            return action.rfind("bakery_", 0U) == 0U;
        }
        if (lens == "envelope") {
            return action.rfind("envelope_", 0U) == 0U;
        }
        if (lens == "scenario-zero") {
            return action.rfind("scenario_zero_", 0U) == 0U;
        }
        return false;
    }

    // Core synchronous request dispatcher
    HttpResponse HandleRequest(const HttpRequest& request) {
        total_requests_handled_.fetch_add(1, std::memory_order_relaxed);
        PollRingBuffers();

        // 1. CORS Preflight + Cross-Origin Isolation
        if (request.method == "OPTIONS") {
            HttpResponse res;
            res.status_code = 204;
            res.status_text = "No Content";
            res.headers["Access-Control-Allow-Origin"] = "*";
            res.headers["Access-Control-Allow-Methods"] = "GET, POST, PUT, DELETE, OPTIONS";
            res.headers["Access-Control-Allow-Headers"] =
                "Content-Type, Authorization, X-Collective-Signature, X-Collective-Capability-Token";
            res.headers["Access-Control-Max-Age"] = "86400";
            HttpResponse::ApplyCrossOriginIsolationHeaders(res);
            return res;
        }

        // 1b. RFC 6455 WebSocket Upgrade Endpoint (/ws/v1, SS-EP6-006)
        if (request.path == "/ws/v1") {
            if (request.method != "GET") {
                return HttpResponse::MethodNotAllowed(
                    "WS_V1_GET_ONLY",
                    "WebSocket /ws/v1 handshake requires HTTP GET Upgrade: websocket.");
            }
            std::string upg = request.GetHeader("Upgrade");
            for (char& ch : upg) {
                ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
            }
            const std::string ws_key = request.GetHeader("Sec-WebSocket-Key");
            if (upg != "websocket" || ws_key.empty()) {
                return HttpResponse::BadRequest(
                    "WebSocket /ws/v1 requires Upgrade: websocket and Sec-WebSocket-Key headers.");
            }
            HttpResponse ws_res;
            ws_res.status_code = 101;
            ws_res.status_text = "Switching Protocols";
            ws_res.headers["Upgrade"] = "websocket";
            ws_res.headers["Connection"] = "Upgrade";
            ws_res.headers["Sec-WebSocket-Accept"] = crypto::WebSocketRfc6455::ComputeAcceptKey(ws_key);
            HttpResponse::ApplyCrossOriginIsolationHeaders(ws_res);
            return ws_res;
        }

        // 2. Sovereign Stack Invariant 7, SS-EP6-006 & Sprint 23 S23-SI-L6-01 Enforcement:
        // Diagnostic layers (L1 HAL, L2 Membrane, L3 Ledger, L4 Execution, L5 Governance Hood, L7 Legacy Proxy),
        // /api/telemetry, and retired /api/v1/command are STRICTLY protected. Any POST, PUT, DELETE, or PATCH
        // attempt MUST be rejected unconditionally with HTTP 405 Method Not Allowed.
        if (request.method == "POST" || request.method == "PUT" ||
            request.method == "DELETE" || request.method == "PATCH") {
            if (request.path == "/api/v1/command") {
                return HttpResponse::MethodNotAllowed(
                    "LEGACY_COMMAND_ENDPOINT_RETIRED",
                    "POST /api/v1/command is retired. Dispatch member intents and actions exclusively via "
                    "Layer 6 POST /api/l6/v1/intent."
                );
            }
            if (request.path == "/api/v1/l6/frame" || request.path == "/api/v1/l6/semantic_diffs") {
                return HttpResponse::MethodNotAllowed(
                    "L6_READ_MODEL_IS_READ_ONLY",
                    "Layer 6 frame/semantic-diff read models are strictly read-only. "
                    "Submit mutations exclusively via POST /api/l6/v1/intent."
                );
            }
            if (request.path.rfind("/api/l6/v1/domain/compass", 0) == 0) {
                return HttpResponse::MethodNotAllowed(
                    "INNER_EYE_COMPASS_IS_READ_ONLY",
                    "Companion Compass (Inner Eye) asset projection is strictly read-only with 0 write-back to L3-L5."
                );
            }
            if (IsReadOnlyTelemetryPath(request.path)) {
                return HttpResponse::MethodNotAllowed(
                    "TELEMETRY_ENDPOINT_IS_READ_ONLY",
                    "/api/telemetry is strictly read-only. Member mutations must enter via Layer 6 (/api/l6/v1/*)."
                );
            }
            if (IsDiagnosticLayerPath(request.path)) {
                if (request.path.rfind("/api/v1/l4", 0) == 0) {
                    return HttpResponse::MethodNotAllowed(
                        "L4_IS_STRICTLY_READ_ONLY_NO_MUTATIONS",
                        "Layer 4 (Execution VM) is deterministic, sandboxed, and strictly read-only. "
                        "Task approvals and civic decisions must occur exclusively in Layer 5 (Governance)."
                    );
                } else if (request.path.rfind("/api/v1/l5", 0) == 0) {
                    return HttpResponse::MethodNotAllowed(
                        "L5_GOVERNANCE_IS_READ_ONLY",
                        "Layer 5 (Governance) diagnostic hood is strictly read-only under SS-EP6-006. "
                        "Member ratifications of pending [upward-yield] holds must enter exclusively via "
                        "POST /api/l6/v1/intent or POST /api/v1/l6/intent."
                    );
                } else if (request.path.rfind("/api/v1/l2", 0) == 0) {
                    return HttpResponse::MethodNotAllowed(
                        "L2_MEMBRANE_IS_READ_ONLY",
                        "Layer 2 (Hardware/IoT Membrane) is strictly read-only diagnostics via gateway. "
                        "Actuation requires hardware-root cryptographic signatures on isolated VLAN 10 fieldbus."
                    );
                } else if (request.path.rfind("/api/v1/l1", 0) == 0) {
                    return HttpResponse::MethodNotAllowed(
                        "L1_HAL_IS_READ_ONLY",
                        "Layer 1 Hardware Abstraction Layer is strictly read-only."
                    );
                } else if (request.path.rfind("/api/v1/l3", 0) == 0) {
                    return HttpResponse::MethodNotAllowed(
                        "L3_LEDGER_IS_READ_ONLY",
                        "Layer 3 CRDT Ledger is strictly read-only via gateway."
                    );
                } else if (request.path.rfind("/api/v1/l7", 0) == 0) {
                    return HttpResponse::MethodNotAllowed(
                        "L7_CARAPACE_IS_READ_ONLY",
                        "Layer 7 Corporate Carapace is strictly read-only diagnostics."
                    );
                }
            }
        }

        // 2b. SS-EP10-001: RFC 8032 Ed25519 Capability Token Verification on Layer 6 Routes
        {
            const std::string lens_route = ExtractL6LensName(request.path);
            const bool is_forge_route = (request.path.rfind("/api/l6/v1/domain/forge", 0) == 0);
            const bool is_onboarding_route = (request.path.rfind("/api/l6/v1/domain/onboarding", 0) == 0);
            const bool is_compass_route = (request.path.rfind("/api/l6/v1/domain/compass", 0) == 0);
            const bool is_l6_route = (!lens_route.empty() ||
                                      is_forge_route ||
                                      is_onboarding_route ||
                                      is_compass_route ||
                                      request.path == "/api/l6/v1/intent" ||
                                      request.path == "/api/l6/v1/readback" ||
                                      request.path == "/api/l6/v1/franchises" ||
                                      request.path == "/api/l6/v1/ontology/schema" ||
                                      request.path == "/api/v1/l6/intent" ||
                                      request.path == "/api/v1/l6/intent/author");
            if (is_l6_route) {
                const std::string cap_token = request.GetHeader("X-Collective-Capability-Token");
                if (!cap_token.empty() || require_capability_token_) {
                    if (cap_token.empty()) {
                        return HttpResponse::Unauthorized(
                            "MISSING_CAPABILITY_TOKEN",
                            "X-Collective-Capability-Token header is required for Layer 6 routes.");
                    }
                    std::string required_lens = lens_route;
                    if (required_lens.empty()) {
                        if (is_forge_route) {
                            required_lens = "forge";
                        } else if (is_onboarding_route) {
                            required_lens = "onboarding";
                        } else if (is_compass_route) {
                            required_lens = "compass";
                        } else if (request.path == "/api/l6/v1/franchises") {
                            required_lens = "franchises";
                        } else if (request.path == "/api/l6/v1/ontology/schema") {
                            required_lens = ExtractQueryParam(request.query, "domain", "forge");
                        } else {
                            required_lens = oasis::stack::json_util::ExtractString(request.body, "lens");
                            if (required_lens.empty()) {
                                required_lens = "intent";
                            }
                        }
                    }
                    const auto auth_status = VerifyCapabilityHeader(cap_token, required_lens);
                    if (auth_status == crypto::CapabilityVerifyStatus::INVALID_SIGNATURE) {
                        return HttpResponse::Unauthorized(
                            "INVALID_CAPABILITY_SIGNATURE",
                            "Ed25519 signature check failed on X-Collective-Capability-Token.");
                    }
                    if (auth_status == crypto::CapabilityVerifyStatus::SCOPE_MISMATCH) {
                        return HttpResponse::Forbidden(
                            "LENS_CAPABILITY_SCOPE_MISMATCH",
                            "Capability token does not grant access to requested Layer 6 lens '" +
                                required_lens + "'.");
                    }
                }
            }
        }

        // 3. Routing: Diagnostic, Layer 6 Plural Lenses & Live Stack Snapshot GET Endpoints
        if (request.method == "GET" || request.method == "HEAD") {
            const std::string lens = ExtractL6LensName(request.path);
            if (!lens.empty()) {
                return HandleL6LensGet(lens);
            } else if (request.path == "/api/l6/v1/domain/forge/status") {
                return HandleForgeStatusGet();
            } else if (request.path == "/api/l6/v1/domain/forge/schema") {
                return HandleL6OntologySchemaGet("forge");
            } else if (request.path == "/api/l6/v1/domain/onboarding/status") {
                return HandleOnboardingStatusGet();
            } else if (request.path == "/api/l6/v1/domain/onboarding/schema") {
                return HandleL6OntologySchemaGet("onboarding");
            } else if (request.path == "/api/l6/v1/domain/compass/assets") {
                return HandleCompassAssetsGet();
            } else if (request.path == "/api/l6/v1/ontology/schema") {
                const std::string q_domain = ExtractQueryParam(request.query, "domain", "forge");
                return HandleL6OntologySchemaGet(q_domain);
            } else if (request.path == "/api/l6/v1/franchises") {
                return HandleL6FranchisesGet();
            } else if (request.path == "/api/v1/snapshot") {
                return HandleStackSnapshot();
            } else if (request.path == "/api/v1/l6/frame") {
                const std::string q_lens = ExtractQueryParam(request.query, "lens", "scenario-zero");
                return HttpResponse::Json(200, stack_runtime_.SerializeL6FrameJson(q_lens));
            } else if (request.path == "/api/v1/l6/semantic_diffs") {
                return HttpResponse::Json(200, stack_runtime_.SerializeSemanticDiffsJson());
            } else if (request.path == "/api/telemetry" || request.path == "/api/v1/l2/telemetry/latest") {
                return HandleL2TelemetryLatest();
            } else if (request.path == "/api/v1/l2_pins") {
                return HttpResponse::Json(200, stack_runtime_.IngestL2PinsPayload("{}"));
            } else if (request.path == "/api/v1/layers/summary") {
                return HandleLayersSummary();
            } else if (request.path == "/api/v1/security/config") {
                return HandleSecurityConfig();
            } else if (request.path == "/api/v1/l2/residuals") {
                return HandleL2Residuals();
            } else if (request.path == "/api/v1/l2/mesh/peers") {
                return HandleL2MeshPeers();
            } else if (request.path == "/api/v1/l4/workflows") {
                return HandleL4Workflows();
            } else if (request.path == "/api/v1/l4/priority-queue") {
                return HandleL4PriorityQueue();
            } else if (request.path == "/api/v1/l4/wasm-fuel") {
                return HandleL4WasmFuel();
            } else if (request.path == "/api/v1/l5/approvals/pending") {
                return HandleL5ApprovalsPending();
            } else if (request.path == "/api/v1/l5/treaties") {
                return HandleL5Treaties();
            } else if (request.path == "/api/v1/l5/trust-ring") {
                return HandleL5TrustRing();
            } else if (request.path == "/api/v1/l5/credit-limits") {
                return HandleL5CreditLimits();
            } else if (request.path == "/api/v1/l6/agora/orderbook") {
                return HandleL6Orderbook();
            } else if (request.path == "/api/v1/l6/bounties") {
                return HandleL6Bounties();
            } else if (request.path == "/api/v1/l7/status") {
                return HandleL7Status();
            } else if (request.path == "/api/v1/l7/green_amazon" ||
                       request.path == "/api/v1/green_amazon/catalog") {
                return HttpResponse::Json(200, stack_runtime_.SerializeGreenAmazonCatalogJson());
            } else if (request.path == "/api/v1/l7/legacy_bank" ||
                       request.path == "/api/v1/legacy_bank/account") {
                return HttpResponse::Json(200, stack_runtime_.SerializeLegacyBankJson());
            } else if (request.path == "/" || request.path == "/index.html" ||
                       request.path.rfind("/companion", 0) == 0 ||
                       request.path.rfind("/components", 0) == 0 ||
                       request.path.rfind("/css", 0) == 0 ||
                       request.path.rfind("/js", 0) == 0 ||
                       request.path.rfind("/static", 0) == 0) {
                return HandleStaticFiles(request.path);
            }
            return HttpResponse::NotFound("Endpoint '" + request.path + "' not found on col-gatewayd.");
        }

        // 4. Routing: Mutating Endpoints (Exclusively Layer 6 Intent U-Turn, L6 Plural Lenses, L2 Virtual Pins Bridge & Simulated L7 Services)
        if (request.method == "POST") {
            const std::string lens = ExtractL6LensName(request.path);
            if (!lens.empty()) {
                return HandleL6Intent(request, lens);
            } else if (request.path == "/api/l6/v1/domain/forge/genesis") {
                return HandleForgeGenesisPost(request);
            } else if (request.path == "/api/l6/v1/domain/forge/beacon/demote") {
                return HandleForgeBeaconDemotePost(request);
            } else if (request.path == "/api/l6/v1/domain/forge/ontology") {
                return HandleForgeOntologyPost(request);
            } else if (request.path == "/api/l6/v1/domain/forge/detox") {
                return HandleForgeDetoxPost(request);
            } else if (request.path == "/api/l6/v1/domain/onboarding/vouch") {
                return HandleOnboardingVouchPost(request);
            } else if (request.path == "/api/l6/v1/domain/onboarding/sanctuary") {
                return HandleOnboardingSanctuaryPost(request);
            } else if (request.path == "/api/l6/v1/domain/onboarding/accessibility") {
                return HandleOnboardingAccessibilityPost(request);
            } else if (request.path == "/api/l6/v1/domain/onboarding/ontology") {
                return HandleForgeOntologyPost(request);
            } else if (request.path == "/api/l6/v1/intent") {
                return HandleUnifiedL6Intent(request);
            } else if (request.path == "/api/l6/v1/readback") {
                return HandleL6ReadBack(request);
            } else if (request.path == "/api/v1/green_amazon/purchase") {
                const std::string out_json = stack_runtime_.DispatchJsonCommand("green_amazon_buy", request.body);
                return HttpResponse::Json(out_json.find("\"ok\": false") != std::string::npos ? 400 : 200, out_json);
            } else if (request.path == "/api/v1/green_amazon/sell") {
                const std::string out_json = stack_runtime_.DispatchJsonCommand("green_amazon_sell", request.body);
                return HttpResponse::Json(out_json.find("\"ok\": false") != std::string::npos ? 400 : 200, out_json);
            } else if (request.path == "/api/v1/legacy_bank/authorize") {
                const std::string out_json = stack_runtime_.DispatchJsonCommand("legacy_bank_authorize", request.body);
                return HttpResponse::Json(out_json.find("\"ok\": false") != std::string::npos ? 402 : 200, out_json);
            } else if (request.path == "/api/v1/legacy_bank/deposit") {
                const std::string out_json = stack_runtime_.DispatchJsonCommand("legacy_bank_deposit", request.body);
                return HttpResponse::Json(out_json.find("\"ok\": false") != std::string::npos ? 400 : 200, out_json);
            } else if (request.path == "/api/v1/l2_pins") {
                return HandleL2Pins(request);
            } else if (request.path == "/api/v1/l6/intent" || request.path == "/api/v1/l6/intent/author") {
                return HandleL6Intent(request);
            } else if (request.path == "/api/v1/l6/agora/orders") {
                return HandleL6AgoraOrders(request);
            }
        }

        return HttpResponse::MethodNotAllowed("UNSUPPORTED_METHOD", "HTTP method '" + request.method + "' is not supported for this path.");
    }

    // Socket server execution loop using POSIX sockets and poll()
    int RunSocketServer(int port,
                        int max_ticks = 0,
                        std::atomic<bool>* running = nullptr,
                        int secondary_http_port = 0,
                        bool primary_tls = false,
                        bool secondary_tls = false) {
#ifndef __EMSCRIPTEN__
        const bool use_primary_tls = primary_tls && !dev_http_only_;
        const bool use_secondary_tls = secondary_tls && !dev_http_only_;
#ifdef OASIS_HAS_OPENSSL
        if ((use_primary_tls || use_secondary_tls) && !tls_ctx_.IsReady()) {
            if (!tls_ctx_.Initialize(tls_cert_path_, tls_key_path_)) {
                spdlog::error("[col-gatewayd] Failed to initialize TLS 1.3 server context.");
                return 1;
            }
        }
#endif
        auto bind_nonblocking_listener = [&](int listen_port, bool is_tls) -> int {
            if (listen_port <= 0) {
                return -1;
            }
            int fd = ::socket(AF_INET, SOCK_STREAM, 0);
            if (fd < 0) {
                spdlog::error("[col-gatewayd] Failed to create TCP socket for port {}: {}", listen_port, std::strerror(errno));
                return -1;
            }
            int opt = 1;
            ::setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));
#ifdef SO_NOSIGPIPE
            ::setsockopt(fd, SOL_SOCKET, SO_NOSIGPIPE, &opt, sizeof(opt));
#endif
            int flags = ::fcntl(fd, F_GETFL, 0);
            if (flags >= 0) {
                ::fcntl(fd, F_SETFL, flags | O_NONBLOCK);
            }

            sockaddr_in address{};
            address.sin_family = AF_INET;
            address.sin_addr.s_addr = INADDR_ANY;
            address.sin_port = htons(static_cast<uint16_t>(listen_port));

            if (::bind(fd, reinterpret_cast<struct sockaddr*>(&address), sizeof(address)) < 0) {
                spdlog::warn("[col-gatewayd] Failed to bind port {}: {}. Socket listening disabled on this port.",
                             listen_port, std::strerror(errno));
                ::close(fd);
                return -1;
            }
            if (::listen(fd, 64) < 0) {
                spdlog::warn("[col-gatewayd] Failed to listen on port {}: {}", listen_port, std::strerror(errno));
                ::close(fd);
                return -1;
            }
            spdlog::info("[col-gatewayd] {} JSON-RPC gateway listening on 0.0.0.0:{} (shm: '{}')",
                         is_tls ? "HTTPS (TLS 1.3)" : "HTTP",
                         listen_port,
                         shm_name_);
            return fd;
        };

        int primary_fd = bind_nonblocking_listener(port, use_primary_tls);
        int secondary_fd = (secondary_http_port > 0 && secondary_http_port != port)
                               ? bind_nonblocking_listener(secondary_http_port, use_secondary_tls)
                               : -1;

        uint64_t tick_count = 0;
        constexpr int poll_timeout_ms = 50;

        while (running == nullptr || running->load(std::memory_order_relaxed)) {
            tick_count++;
            PollRingBuffers();

            // Calmly advance background peer-cluster swarm every 40 loop cycles (~2s)
            if (tick_count == 1ULL || (tick_count % 40ULL) == 0ULL) {
                ++swarm_tick_;
                oasis::swarm::StepPeerClusterSwarm(stack_runtime_, swarm_state_, swarm_tick_);
            }

            std::array<pollfd, 2> pfds{};
            std::array<bool, 2> pfd_is_tls{{false, false}};
            nfds_t nfds = 0;
            if (primary_fd >= 0) {
                pfds[nfds].fd = primary_fd;
                pfds[nfds].events = POLLIN;
                pfd_is_tls[nfds] = use_primary_tls;
                ++nfds;
            }
            if (secondary_fd >= 0) {
                pfds[nfds].fd = secondary_fd;
                pfds[nfds].events = POLLIN;
                pfd_is_tls[nfds] = use_secondary_tls;
                ++nfds;
            }

            if (nfds > 0) {
                int ret = ::poll(pfds.data(), nfds, poll_timeout_ms);
                if (ret > 0) {
                    for (nfds_t i = 0; i < nfds; ++i) {
                        if ((pfds[i].revents & POLLIN) != 0) {
                            for (;;) {
                                sockaddr_in client_addr{};
                                socklen_t addrlen = sizeof(client_addr);
                                int client_fd = ::accept(pfds[i].fd, reinterpret_cast<struct sockaddr*>(&client_addr), &addrlen);
                                if (client_fd < 0) {
                                    break;
                                }
#ifdef OASIS_HAS_OPENSSL
                                if (pfd_is_tls[i] && tls_ctx_.IsReady()) {
                                    (void)HandleTlsClientSocket(client_fd);
                                } else {
                                    HandleClientSocket(client_fd);
                                }
#else
                                (void)pfd_is_tls;
                                HandleClientSocket(client_fd);
#endif
                                ::close(client_fd);
                            }
                        }
                    }
                }
            } else {
                std::this_thread::sleep_for(std::chrono::milliseconds(poll_timeout_ms));
            }

            if (max_ticks > 0 && tick_count >= static_cast<uint64_t>(max_ticks)) {
                spdlog::info("[col-gatewayd] Reached target tick count ({}). Initiating clean shutdown.", max_ticks);
                break;
            }
        }

        if (primary_fd >= 0) {
            ::close(primary_fd);
        }
        if (secondary_fd >= 0) {
            ::close(secondary_fd);
        }
        return 0;
#else
        (void)port;
        (void)max_ticks;
        (void)running;
        (void)secondary_http_port;
        (void)primary_tls;
        (void)secondary_tls;
        return 0;
#endif
    }

private:
    void InitializeDefaultState() {
        // Seed default L2 sample (simulated 60,000 mHz baseline)
        latest_l2_.frame_count = 1;
        latest_l2_.timestamp_ns = 1728750000000000000ULL;
        latest_l2_.sample_rate_mhz = 60'000LL;
        latest_l2_.homeostatic_strain_bp = 500LL;
        latest_l2_.memory_slot_count = 1024;
        latest_l2_.biome_id = 2; // Permaculture
        latest_l2_.quality_flags = oasis::uhai::QUALITY_SIMULATED;
        has_l2_ = true;

        // Seed default L4 execution telemetry
        latest_l4_.tick_count = 1;
        latest_l4_.timestamp_ns = 1728750000000000000ULL;
        latest_l4_.instruction_fuel_budget = 1'000'000;
        latest_l4_.instruction_fuel_remaining = 985'000;
        latest_l4_.memory_fuel_bytes_limit = 1'048'576;
        latest_l4_.memory_fuel_bytes_used = 65'536;
        latest_l4_.active_workflow_count = 1;
        latest_l4_.active_token_count = 1;
        latest_l4_.queue_depth[0] = 0;
        latest_l4_.queue_depth[1] = 0;
        latest_l4_.queue_depth[2] = 1;
        latest_l4_.queue_depth[3] = 0;
        latest_l4_.queue_depth[4] = 0;
        latest_l4_.vm_tick_rate_mhz = 10'000u;
        latest_l4_.shedding_active = 0;
        latest_l4_.sandbox_flags = 0x01;
        has_l4_ = true;

        // Seed default L5 governance telemetry
        latest_l5_.timestamp_ns = 1728750000000000000ULL;
        latest_l5_.pending_approval_count = 1;
        latest_l5_.active_treaty_count = 2;
        latest_l5_.ratified_treaty_count = 1;
        latest_l5_.active_referendum_count = 0;
        latest_l5_.bilateral_credit_limit_mj = 50'000;
        latest_l5_.net_credit_balance_mj = 12'500;
        latest_l5_.escrow_locked_mj = 45'000;
        latest_l5_.steward_trust_ring = 2;
        latest_l5_.governance_flags = 0x01;
        has_l5_ = true;

        // Seed sample upward-yielded task gate
        oasis::uhai::UpwardYieldPacket seed_yield{};
        seed_yield.yield_id = 849201;
        seed_yield.workflow_token_id = 99182;
        seed_yield.timestamp_hlc = 1728750000000000000ULL;
        seed_yield.reason = oasis::uhai::YieldReason::HUMAN_TASK_GATE_COMPLETION;
        seed_yield.priority_tier = 4;
        std::strncpy(seed_yield.task_gate_id, "Gate_Quality_Inspection", sizeof(seed_yield.task_gate_id) - 1);
        const auto seed_cid = oasis::uhai::MakeAnonymousLeaseCid("cid:anon:node04:steward77");
        std::memcpy(seed_yield.anonymous_lease_cid, seed_cid.data(), seed_cid.size());
        seed_yield.claim_handle = oasis::uhai::MakeClaimHandle(
            "secret:node04:steward77:quality-inspect", 0x07U, 1000000U);
        seed_yield.saved_exergy_uj = 12500000000000LL; // 12.5 MJ = 12.5e12 uJ
        std::strncpy(seed_yield.description, "Physically inspect 5x 3D-printed PETG irrigation valves for dimensional fit.", sizeof(seed_yield.description) - 1);
        pending_yields_.push_back(seed_yield);
    }

    void InitializeChannels() {
        try {
            l2_channel_ = std::make_unique<oasis::uhai::UhaiTelemetryChannel>(
                oasis::uhai::UhaiTelemetryChannel::ChannelMode::Consumer, shm_name_);
        } catch (...) {
            l2_channel_ = nullptr;
        }

        try {
            l4_channel_ = std::make_unique<oasis::uhai::UhaiChannel<oasis::uhai::L4WorkflowSlot>>(
                oasis::uhai::UhaiChannel<oasis::uhai::L4WorkflowSlot>::ChannelMode::Consumer);
        } catch (...) {
            l4_channel_ = nullptr;
        }

        try {
            l5_channel_ = std::make_unique<oasis::uhai::UhaiChannel<oasis::uhai::L5GovernanceSlot>>(
                oasis::uhai::UhaiChannel<oasis::uhai::L5GovernanceSlot>::ChannelMode::Consumer);
        } catch (...) {
            l5_channel_ = nullptr;
        }

        try {
            yield_channel_ = std::make_unique<oasis::uhai::UhaiChannel<oasis::uhai::UpwardYieldSlot>>(
                oasis::uhai::UhaiChannel<oasis::uhai::UpwardYieldSlot>::ChannelMode::Consumer);
        } catch (...) {
            yield_channel_ = nullptr;
        }

        try {
            spatial_intent_channel_ = std::make_unique<oasis::uhai::UhaiChannel<oasis::uhai::SpatialIntentSlot>>(
                oasis::uhai::UhaiChannel<oasis::uhai::SpatialIntentSlot>::ChannelMode::Producer);
        } catch (...) {
            spatial_intent_channel_ = nullptr;
        }

        try {
            resolution_channel_ = std::make_unique<oasis::uhai::UhaiChannel<oasis::uhai::GovernanceResolutionSlot>>(
                oasis::uhai::UhaiChannel<oasis::uhai::GovernanceResolutionSlot>::ChannelMode::Producer);
        } catch (...) {
            resolution_channel_ = nullptr;
        }
    }

#ifndef __EMSCRIPTEN__
    void HandleClientSocket(int client_fd) {
#ifdef SO_NOSIGPIPE
        int no_sigpipe = 1;
        ::setsockopt(client_fd, SOL_SOCKET, SO_NOSIGPIPE, &no_sigpipe, sizeof(no_sigpipe));
#endif
        int flags = ::fcntl(client_fd, F_GETFL, 0);
        if (flags >= 0) {
            ::fcntl(client_fd, F_SETFL, flags | O_NONBLOCK);
        }

        std::string raw_req;
        raw_req.reserve(4096U);
        std::array<char, 8192> chunk{};
        size_t header_end_pos = std::string::npos;
        size_t expected_total_bytes = 0U;

        for (int attempt = 0; attempt < 25 && raw_req.size() < 65536U; ++attempt) {
            pollfd pfd{};
            pfd.fd = client_fd;
            pfd.events = POLLIN;
            const int wait_ms = raw_req.empty() ? 60 : 15;
            const int pr = ::poll(&pfd, 1, wait_ms);
            if (pr <= 0 || (pfd.revents & POLLIN) == 0) {
                if (header_end_pos != std::string::npos) {
                    break;
                }
                continue;
            }
            const ssize_t n = ::recv(client_fd, chunk.data(), chunk.size(), 0);
            if (n <= 0) {
                break;
            }
            raw_req.append(chunk.data(), static_cast<size_t>(n));

            if (header_end_pos == std::string::npos) {
                size_t crlf = raw_req.find("\r\n\r\n");
                if (crlf != std::string::npos) {
                    header_end_pos = crlf + 4U;
                    HttpRequest header_probe = HttpParser::Parse(std::string_view(raw_req.data(), header_end_pos));
                    const std::string cl_str = header_probe.GetHeader("Content-Length");
                    size_t content_len = 0U;
                    if (!cl_str.empty()) {
                        content_len = static_cast<size_t>(std::strtoull(cl_str.c_str(), nullptr, 10));
                    }
                    expected_total_bytes = header_end_pos + content_len;
                }
            }
            if (header_end_pos != std::string::npos && raw_req.size() >= expected_total_bytes) {
                break;
            }
        }

        if (raw_req.empty()) {
            return;
        }

        HttpRequest request = HttpParser::Parse(raw_req);
        HttpResponse response = HandleRequest(request);
        const std::string raw_resp = response.ToString();

        auto send_all_plain = [&](std::string_view out_bytes) -> bool {
            size_t total_sent = 0U;
            while (total_sent < out_bytes.size()) {
                pollfd wpfd{};
                wpfd.fd = client_fd;
                wpfd.events = POLLOUT;
                if (::poll(&wpfd, 1, 100) <= 0) {
                    return false;
                }
                int send_flags = 0;
#ifdef MSG_NOSIGNAL
                send_flags |= MSG_NOSIGNAL;
#endif
                const ssize_t sent = ::send(
                    client_fd,
                    out_bytes.data() + total_sent,
                    out_bytes.size() - total_sent,
                    send_flags
                );
                if (sent <= 0) {
                    if (errno == EINTR || errno == EAGAIN || errno == EWOULDBLOCK) {
                        continue;
                    }
                    return false;
                }
                total_sent += static_cast<size_t>(sent);
            }
            return true;
        };

        if (!send_all_plain(raw_resp)) {
            return;
        }
        if (response.status_code == 101) {
            const std::string initial_frame = crypto::WebSocketRfc6455::EncodeServerFrame(
                crypto::WebSocketRfc6455::kOpcodeText,
                stack_runtime_.SerializeL6FrameJson("scenario-zero"));
            (void)send_all_plain(initial_frame);

            std::string ws_rx;
            if (header_end_pos != std::string::npos && raw_req.size() > header_end_pos) {
                ws_rx = raw_req.substr(header_end_pos);
            }
            auto process_ws_rx = [&]() -> bool {
                crypto::WebSocketFrame in_frame{};
                size_t consumed = 0U;
                while (crypto::WebSocketRfc6455::DecodeClientFrame(ws_rx, in_frame, &consumed)) {
                    ws_rx.erase(0U, consumed);
                    std::string out_frame;
                    bool should_close = false;
                    BuildWebSocketReplyFrame(in_frame, out_frame, should_close);
                    if (!out_frame.empty()) {
                        (void)send_all_plain(out_frame);
                    }
                    if (should_close) {
                        return false;
                    }
                }
                return true;
            };
            if (!process_ws_rx()) {
                return;
            }
            std::array<char, 2048> ws_chunk{};
            for (int iter = 0; iter < 8; ++iter) {
                pollfd rpfd{};
                rpfd.fd = client_fd;
                rpfd.events = POLLIN;
                if (::poll(&rpfd, 1, 25) <= 0 || (rpfd.revents & POLLIN) == 0) {
                    continue;
                }
                const ssize_t n = ::recv(client_fd, ws_chunk.data(), ws_chunk.size(), 0);
                if (n <= 0) {
                    break;
                }
                ws_rx.append(ws_chunk.data(), static_cast<size_t>(n));
                if (!process_ws_rx()) {
                    return;
                }
            }
        }
    }

#ifdef OASIS_HAS_OPENSSL
    bool HandleTlsClientSocket(int client_fd) {
        if (!tls_ctx_.IsReady()) {
            return false;
        }
#ifdef SO_NOSIGPIPE
        int no_sigpipe = 1;
        ::setsockopt(client_fd, SOL_SOCKET, SO_NOSIGPIPE, &no_sigpipe, sizeof(no_sigpipe));
#endif
        int flags = ::fcntl(client_fd, F_GETFL, 0);
        if (flags >= 0) {
            ::fcntl(client_fd, F_SETFL, flags | O_NONBLOCK);
        }

        SSL* ssl = ::SSL_new(tls_ctx_.NativeContext());
        if (ssl == nullptr) {
            return false;
        }
        ::SSL_set_fd(ssl, client_fd);

        bool handshake_ok = false;
        for (int attempt = 0; attempt < 80; ++attempt) {
            const int rc = ::SSL_accept(ssl);
            if (rc == 1) {
                handshake_ok = true;
                break;
            }
            const int err = ::SSL_get_error(ssl, rc);
            if (err == SSL_ERROR_WANT_READ || err == SSL_ERROR_WANT_WRITE) {
                pollfd pfd{};
                pfd.fd = client_fd;
                pfd.events = (err == SSL_ERROR_WANT_READ) ? POLLIN : POLLOUT;
                if (::poll(&pfd, 1, 25) < 0) {
                    break;
                }
                continue;
            }
            break;
        }
        if (!handshake_ok) {
            ::SSL_free(ssl);
            return false;
        }

        std::string raw_req;
        raw_req.reserve(4096U);
        std::array<char, 8192> chunk{};
        size_t header_end_pos = std::string::npos;
        size_t expected_total_bytes = 0U;

        for (int attempt = 0; attempt < 60 && raw_req.size() < 65536U; ++attempt) {
            const int n = ::SSL_read(ssl, chunk.data(), static_cast<int>(chunk.size()));
            if (n > 0) {
                raw_req.append(chunk.data(), static_cast<size_t>(n));
                if (header_end_pos == std::string::npos) {
                    const size_t crlf = raw_req.find("\r\n\r\n");
                    if (crlf != std::string::npos) {
                        header_end_pos = crlf + 4U;
                        const HttpRequest header_probe =
                            HttpParser::Parse(std::string_view(raw_req.data(), header_end_pos));
                        const std::string cl_str = header_probe.GetHeader("Content-Length");
                        size_t content_len = 0U;
                        if (!cl_str.empty()) {
                            content_len = static_cast<size_t>(std::strtoull(cl_str.c_str(), nullptr, 10));
                        }
                        expected_total_bytes = header_end_pos + content_len;
                    }
                }
                if (header_end_pos != std::string::npos && raw_req.size() >= expected_total_bytes) {
                    break;
                }
                continue;
            }
            const int err = ::SSL_get_error(ssl, n);
            if (err == SSL_ERROR_WANT_READ || err == SSL_ERROR_WANT_WRITE) {
                if (header_end_pos != std::string::npos && raw_req.size() >= expected_total_bytes) {
                    break;
                }
                pollfd pfd{};
                pfd.fd = client_fd;
                pfd.events = (err == SSL_ERROR_WANT_READ) ? POLLIN : POLLOUT;
                if (::poll(&pfd, 1, 25) <= 0) {
                    if (header_end_pos != std::string::npos) {
                        break;
                    }
                }
                continue;
            }
            break;
        }

        if (raw_req.empty()) {
            ::SSL_free(ssl);
            return false;
        }

        const HttpRequest request = HttpParser::Parse(raw_req);
        const HttpResponse response = HandleRequest(request);
        const std::string raw_resp = response.ToString();

        auto send_all_tls = [&](std::string_view out_bytes) -> bool {
            size_t total_sent = 0U;
            for (int attempt = 0; attempt < 80 && total_sent < out_bytes.size(); ++attempt) {
                const int sent = ::SSL_write(
                    ssl,
                    out_bytes.data() + total_sent,
                    static_cast<int>(out_bytes.size() - total_sent));
                if (sent > 0) {
                    total_sent += static_cast<size_t>(sent);
                    continue;
                }
                const int err = ::SSL_get_error(ssl, sent);
                if (err == SSL_ERROR_WANT_READ || err == SSL_ERROR_WANT_WRITE) {
                    pollfd pfd{};
                    pfd.fd = client_fd;
                    pfd.events = (err == SSL_ERROR_WANT_READ) ? POLLIN : POLLOUT;
                    (void)::poll(&pfd, 1, 25);
                    continue;
                }
                break;
            }
            return (total_sent == out_bytes.size());
        };

        const bool resp_sent = send_all_tls(raw_resp);
        if (resp_sent && response.status_code == 101) {
            const std::string initial_frame = crypto::WebSocketRfc6455::EncodeServerFrame(
                crypto::WebSocketRfc6455::kOpcodeText,
                stack_runtime_.SerializeL6FrameJson("scenario-zero"));
            (void)send_all_tls(initial_frame);

            std::string ws_rx;
            if (header_end_pos != std::string::npos && raw_req.size() > header_end_pos) {
                ws_rx = raw_req.substr(header_end_pos);
            }
            auto process_ws_rx_tls = [&]() -> bool {
                crypto::WebSocketFrame in_frame{};
                size_t consumed = 0U;
                while (crypto::WebSocketRfc6455::DecodeClientFrame(ws_rx, in_frame, &consumed)) {
                    ws_rx.erase(0U, consumed);
                    std::string out_frame;
                    bool should_close = false;
                    BuildWebSocketReplyFrame(in_frame, out_frame, should_close);
                    if (!out_frame.empty()) {
                        (void)send_all_tls(out_frame);
                    }
                    if (should_close) {
                        return false;
                    }
                }
                return true;
            };
            if (process_ws_rx_tls()) {
                std::array<char, 2048> ws_chunk{};
                for (int iter = 0; iter < 10; ++iter) {
                    const int n = ::SSL_read(ssl, ws_chunk.data(), static_cast<int>(ws_chunk.size()));
                    if (n > 0) {
                        ws_rx.append(ws_chunk.data(), static_cast<size_t>(n));
                        if (!process_ws_rx_tls()) {
                            break;
                        }
                        continue;
                    }
                    const int err = ::SSL_get_error(ssl, n);
                    if (err == SSL_ERROR_WANT_READ || err == SSL_ERROR_WANT_WRITE) {
                        pollfd pfd{};
                        pfd.fd = client_fd;
                        pfd.events = (err == SSL_ERROR_WANT_READ) ? POLLIN : POLLOUT;
                        if (::poll(&pfd, 1, 25) <= 0) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
            }
        }
        (void)::SSL_shutdown(ssl);
        ::SSL_free(ssl);
        return resp_sent;
    }
#endif
#endif

    static void BuildWebSocketReplyFrame(
        const crypto::WebSocketFrame& in_frame,
        std::string&                  out_encoded_frame,
        bool&                         out_should_close
    ) {
        out_encoded_frame.clear();
        out_should_close = false;
        if (in_frame.opcode == crypto::WebSocketRfc6455::kOpcodePing) {
            out_encoded_frame = crypto::WebSocketRfc6455::EncodeServerFrame(
                crypto::WebSocketRfc6455::kOpcodePong, in_frame.payload);
        } else if (in_frame.opcode == crypto::WebSocketRfc6455::kOpcodeText) {
            out_encoded_frame = crypto::WebSocketRfc6455::EncodeServerFrame(
                crypto::WebSocketRfc6455::kOpcodeText,
                std::string("{\"ok\":true,\"ws\":\"v1\",\"echo\":true,\"bytes\":") +
                    std::to_string(in_frame.payload.size()) + "}");
        } else if (in_frame.opcode == crypto::WebSocketRfc6455::kOpcodeClose) {
            out_encoded_frame = crypto::WebSocketRfc6455::EncodeServerFrame(
                crypto::WebSocketRfc6455::kOpcodeClose, "");
            out_should_close = true;
        }
    }

    [[nodiscard]] crypto::CapabilityVerifyStatus VerifyCapabilityHeader(
        std::string_view token,
        std::string_view required_lens) const {
#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)
        if (!has_ed25519_pubkey_) {
            return crypto::CapabilityVerifyStatus::INVALID_SIGNATURE;
        }
        return crypto::Ed25519CapabilityEngine::VerifyToken(token, ed25519_pubkey_, required_lens);
#else
        (void)token;
        (void)required_lens;
        return has_ed25519_pubkey_
                   ? crypto::CapabilityVerifyStatus::VALID
                   : crypto::CapabilityVerifyStatus::INVALID_SIGNATURE;
#endif
    }

    bool TryForwardIntentOverUds(std::string_view raw_json_body, std::string& out_reply) {
#ifndef __EMSCRIPTEN__
        if (commons_uds_fd_ >= 0) {
            if (oasis::commons::GwL6UnixSocketClient::SendAndReceiveFd(
                    commons_uds_fd_, raw_json_body, out_reply, 350)) {
                last_transport_mode_ = "gw_l6.sock";
                return true;
            }
            last_transport_mode_ = "in_process_fallback";
            return false;
        }
        if (commons_uds_path_.empty()) {
            last_transport_mode_ = "in_process";
            return false;
        }
        if (oasis::commons::GwL6UnixSocketClient::SendAndReceive(
                commons_uds_path_, raw_json_body, out_reply, 350)) {
            last_transport_mode_ = "gw_l6.sock";
            return true;
        }
        last_transport_mode_ = "in_process_fallback";
        return false;
#else
        (void)raw_json_body;
        (void)out_reply;
        last_transport_mode_ = "in_process";
        return false;
#endif
    }

    [[nodiscard]] std::string SerializeOffloadReceiptsJson() const {
        std::ostringstream oss;
        oss << "[";
        for (size_t i = 0U; i < swarm_state_.offload_receipts.size(); ++i) {
            const auto& r = swarm_state_.offload_receipts[i];
            oss << "{"
                << "\"offload_id\":\"" << oasis::stack::json_util::Escape(r.offload_id) << "\","
                << "\"yield_id\":" << r.yield_id << ","
                << "\"task_id\":\"" << oasis::stack::json_util::Escape(r.task_id) << "\","
                << "\"target_cluster_id\":\"" << oasis::stack::json_util::Escape(r.target_cluster_id) << "\","
                << "\"required_capability_mask\":" << r.required_capability_mask << ","
                << "\"claim_handle_verified\":" << (r.claim_handle_verified ? "true" : "false") << ","
                << "\"accepted\":" << (r.accepted ? "true" : "false") << ","
                << "\"reason\":\"" << oasis::stack::json_util::Escape(r.reason) << "\""
                << "}" << (i + 1U < swarm_state_.offload_receipts.size() ? "," : "");
        }
        oss << "]";
        return oss.str();
    }

    HttpResponse HandleL6FranchisesGet() const {
        return HttpResponse::Json(
            200,
            stack_runtime_.SerializeFranchisesJson(
                last_transport_mode_, SerializeOffloadReceiptsJson()));
    }

    // ========================================================================
    // Endpoint Implementation Handlers
    // ========================================================================

    HttpResponse HandleStackSnapshot() {
        ++swarm_tick_;
        oasis::swarm::StepPeerClusterSwarm(stack_runtime_, swarm_state_, swarm_tick_);
        return HttpResponse::Json(200, stack_runtime_.SerializeFullNodeSnapshotJson());
    }

    std::string RecordL6IntentSubmission(const std::string& raw_payload) {
        const std::string hex_hash = crypto::Sha256::HashString(raw_payload);
        const std::string cid = "bafyreib" + hex_hash.substr(0, 32);

        oasis::uhai::SpatialIntentPayload intent{};
        for (size_t i = 0; i < 32 && i * 2 < hex_hash.size(); ++i) {
            std::string byte_str = hex_hash.substr(i * 2, 2);
            intent.intent_cid[i] = static_cast<uint8_t>(std::strtoul(byte_str.c_str(), nullptr, 16));
        }
        intent.timestamp_ns = 1728750000000000000ULL;
        intent.intent_type = static_cast<uint16_t>(oasis::uhai::IntentType::SPATIAL_AFFORDANCE);
        intent.quality_flag = oasis::uhai::QUALITY_SIMULATED;
        intent.status = 1; // Validated
        intent.payload_bytes = static_cast<uint32_t>(std::min(raw_payload.size(), sizeof(intent.payload_jsonld) - 1));
        std::strncpy(intent.schema_uri, "https://schema.collective.local/v1/intent.jsonld", sizeof(intent.schema_uri) - 1);
        std::strncpy(intent.payload_jsonld, raw_payload.c_str(), sizeof(intent.payload_jsonld) - 1);

        submitted_intents_.push_back(intent);
        if (spatial_intent_channel_ && spatial_intent_channel_->IsValid()) {
            spatial_intent_channel_->Push(intent);
        }
        return cid;
    }

    HttpResponse HandleUnifiedL6Intent(const HttpRequest& request) {
        std::string_view body_view = request.body;
        const size_t first = body_view.find_first_not_of(" \t\n\r");
        if (first == std::string_view::npos || (body_view[first] != '{' && body_view[first] != '[')) {
            return HttpResponse::BadRequest("Empty or malformed JSON payload for /api/l6/v1/intent");
        }
        const std::string action = oasis::stack::json_util::ExtractString(request.body, "action");
        if (action == "franchise_offload_tier3") {
            (void)RecordL6IntentSubmission(request.body);
            std::string uds_reply;
            (void)TryForwardIntentOverUds(request.body, uds_reply);

            const std::string_view nested = oasis::stack::json_util::ExtractObjectSlice(request.body, "payload");
            const std::string_view args = !nested.empty() ? nested : std::string_view(request.body);
            const std::string task_id = oasis::stack::json_util::ExtractString(args, "task_id", "task_tier3_autoclave");
            const uint32_t req_mask = static_cast<uint32_t>(
                oasis::stack::json_util::ExtractUint64(args, "required_capability_mask", 4ULL));
            const uint32_t granted_mask = static_cast<uint32_t>(
                oasis::stack::json_util::ExtractUint64(args, "granted_capability_mask", req_mask));
            const bool claim_valid = oasis::stack::json_util::ExtractBool(args, "claim_handle_valid", true);
            const uint32_t expiry_tick = static_cast<uint32_t>(
                oasis::stack::json_util::ExtractUint64(args, "expiry_tick", stack_runtime_.CurrentTick() + 1000ULL));
            const int64_t claimed_exergy_uj =
                oasis::stack::json_util::ExtractInt64(args, "claimed_exergy_uj", 3600000000000LL);

            oasis::uhai::UpwardYieldPacket pkt{};
            pkt.yield_id = 900001ULL + swarm_state_.offload_receipts.size();
            pkt.workflow_token_id = stack_runtime_.CurrentTick();
            pkt.timestamp_hlc = 1728750000000000000ULL;
            pkt.reason = oasis::uhai::YieldReason::HUMAN_TASK_GATE_COMPLETION;
            std::strncpy(pkt.task_gate_id, task_id.c_str(), sizeof(pkt.task_gate_id) - 1U);
            const auto lease_cid = oasis::uhai::MakeAnonymousLeaseCid("cid:anon:tier3:" + task_id);
            std::memcpy(pkt.anonymous_lease_cid, lease_cid.data(), lease_cid.size());
            pkt.saved_exergy_uj = claimed_exergy_uj;
            if (claim_valid) {
                pkt.claim_handle = oasis::uhai::MakeClaimHandle(
                    "claim:" + task_id, granted_mask, expiry_tick);
            }

            const auto receipt = oasis::swarm::RouteTier3HardBlockOffload(
                pkt, swarm_state_, req_mask, stack_runtime_.CurrentTick());

            std::ostringstream oss;
            oss << "{\n"
                << "  \"ok\": " << (receipt.accepted ? "true" : "false") << ",\n"
                << "  \"action\": \"franchise_offload_tier3\",\n"
                << "  \"transport\": \"" << oasis::stack::json_util::Escape(last_transport_mode_) << "\",\n"
                << "  \"offload_id\": \"" << oasis::stack::json_util::Escape(receipt.offload_id) << "\",\n"
                << "  \"task_id\": \"" << oasis::stack::json_util::Escape(receipt.task_id) << "\",\n"
                << "  \"target_cluster_id\": \"" << oasis::stack::json_util::Escape(receipt.target_cluster_id) << "\",\n"
                << "  \"claim_handle_verified\": " << (receipt.claim_handle_verified ? "true" : "false") << ",\n"
                << "  \"accepted\": " << (receipt.accepted ? "true" : "false") << ",\n"
                << "  \"reason\": \"" << oasis::stack::json_util::Escape(receipt.reason) << "\"\n"
                << "}\n";
            return HttpResponse::Json(receipt.accepted ? 200 : 400, oss.str());
        }
        if (!action.empty() &&
            (oasis::stack::json_util::HasKey(request.body, "payload") || IsStackRuntimeCommandAction(action))) {
            (void)RecordL6IntentSubmission(request.body);
            std::string uds_reply;
            (void)TryForwardIntentOverUds(request.body, uds_reply);
            stack_runtime_.SetGatewayTransportMode(last_transport_mode_);
            const std::string out_json = stack_runtime_.DispatchJsonCommand(action, request.body);
            for (const auto& yp : stack_runtime_.TakeScenarioZeroPendingYields()) {
                pending_yields_.push_back(yp);
            }
            if (out_json.find("\"ok\": false") != std::string::npos) {
                return HttpResponse::Json(400, out_json);
            }
            return HttpResponse::Json(200, out_json);
        }
        return HandleL6Intent(request);
    }

    HttpResponse HandleL6LensGet(const std::string& lens) const {
        if (lens == "scenario-zero") {
            return HttpResponse::Json(
                200,
                stack_runtime_.SerializeScenarioZeroLensJson(
                    pending_yields_.size(), submitted_intents_.size()));
        }
        if (lens == "pantry") {
            return HttpResponse::Json(
                200,
                stack_runtime_.SerializePantryLensJson(
                    pending_yields_.size(), submitted_intents_.size()));
        }
        if (lens == "workshop") {
            return HttpResponse::Json(
                200,
                stack_runtime_.SerializeWorkshopLensJson(
                    pending_yields_.size(), submitted_intents_.size()));
        }
        if (lens == "bakery") {
            return HttpResponse::Json(
                200,
                stack_runtime_.SerializeBakeryLensJson(
                    pending_yields_.size(), submitted_intents_.size()));
        }
        if (lens == "envelope") {
            return HttpResponse::Json(
                200,
                stack_runtime_.SerializeEnvelopeLensJson(
                    pending_yields_.size(), submitted_intents_.size()));
        }
        const char* domain = "sovereign_semantic_lens";
        if (lens == "pantry") domain = "perishable_biological_larder";
        else if (lens == "workshop") domain = "durable_tool_custody";
        else if (lens == "bakery") domain = "hearth_nutrition_and_thermal";
        else if (lens == "scenario-zero") domain = "self_hosting_and_genesis";
        else if (lens == "envelope") domain = "enveloping_partition_lease";

        std::ostringstream oss;
        oss << "{\n"
            << "  \"layer\": 6,\n"
            << "  \"lens\": \"" << lens << "\",\n"
            << "  \"domain\": \"" << domain << "\",\n"
            << "  \"endpoint\": \"/api/l6/v1/" << lens << "\",\n"
            << "  \"read_only\": false,\n"
            << "  \"qudt_si_core\": true,\n"
            << "  \"si_exergy_unit\": \"1e12_uj_per_mj\",\n"
            << "  \"u_turn_path\": \"Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7\",\n"
            << "  \"pending_yield_count\": " << pending_yields_.size() << ",\n"
            << "  \"submitted_intents_total\": " << submitted_intents_.size() << ",\n"
            << "  \"total_exergy_accounted_uj\": " << stack_runtime_.GetLedger().total_exergy_accounted_uj << "\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL6OntologySchemaGet(const std::string& raw_domain) const {
        const std::string domain = raw_domain.empty() ? std::string("forge") : raw_domain;
        const std::string esc_domain = oasis::stack::json_util::Escape(domain);
        const char* title = "Forge & Storage/Compute Studio";
        const char* prop1_path = "batch_power_ceiling_mw";
        const char* prop1_name = "Compute Batch Ceiling";
        const char* prop1_unit = "mW";
        int64_t     prop1_min = 65000;
        int64_t     prop1_max = 9600000;
        int64_t     prop1_def = 425000;
        const char* task_title = "Schedule Nocturnal Hydronic Batch Window";

        if (domain == "pantry") {
            title = "The Pantry — Perishable Larder";
            prop1_path = "cold_storage_target_mk";
            prop1_name = "Cold Larder Target";
            prop1_unit = "mK";
            prop1_min = 274150;
            prop1_max = 279150;
            prop1_def = 276150;
            task_title = "Verify Arrhenius Perishable Stock & Surplus Share";
        } else if (domain == "workshop") {
            title = "The Workshop & Tool Crib";
            prop1_path = "spindle_chatter_ceiling_ug_rms";
            prop1_name = "Vibration Safety Ceiling";
            prop1_unit = "ug_rms";
            prop1_min = 100000;
            prop1_max = 2650000;
            prop1_def = 1500000;
            task_title = "Inspect Drybox RH & Predictive Spindle Maintenance";
        } else if (domain == "hearth") {
            title = "The Hearth & Homestead";
            prop1_path = "pasteurization_hold_mk";
            prop1_name = "Bigelow Thermal Hold Floor";
            prop1_unit = "mK";
            prop1_min = 347150;
            prop1_max = 398150;
            prop1_def = 347150;
            task_title = "Morning Permaculture Walk & 85/15 Hearth Bake";
        } else if (domain == "corridor") {
            title = "Corridor Mobility & Artery Deck";
            prop1_path = "instream_flow_floor_bp";
            prop1_name = "Watershed Instream Flow Floor";
            prop1_unit = "bp";
            prop1_min = 8000;
            prop1_max = 10000;
            prop1_def = 8500;
            task_title = "Consolidate Cargo E-Trike Milk-Run & DTN Sync";
        } else if (domain == "rest") {
            title = "Rest & Work-Bee Companion";
            prop1_path = "sanctuary_quiet_ceiling_cb";
            prop1_name = "Sanctuary Acoustic Quiet Ceiling";
            prop1_unit = "cB";
            prop1_min = 180;
            prop1_max = 380;
            prop1_def = 300;
            task_title = "Rotate Work-Bee Relief While Rest Shield Active";
        } else if (domain == "onboarding") {
            title = "Onboarding & Accessibility Slate";
            prop1_path = "vouch_quorum_threshold";
            prop1_name = "In-Person Vouch Co-Signers";
            prop1_unit = "count";
            prop1_min = 1;
            prop1_max = 5;
            prop1_def = 2;
            task_title = "Issue Brass Key & Baseline Sanctuary Access";
        }

        std::ostringstream oss;
        oss << "{\n"
            << "  \"@context\": {\n"
            << "    \"col\": \"https://w3id.org/collective/v1/\",\n"
            << "    \"sh\": \"http://www.w3.org/ns/shacl#\",\n"
            << "    \"qudt\": \"http://qudt.org/schema/qudt/\"\n"
            << "  },\n"
            << "  \"domain\": \"" << esc_domain << "\",\n"
            << "  \"title\": \"" << title << "\",\n"
            << "  \"blocksManual3d\": false,\n"
            << "  \"sh:NodeShape\": {\n"
            << "    \"id\": \"col:shape." << esc_domain << ".v1\",\n"
            << "    \"title\": \"" << title << "\",\n"
            << "    \"submitLabel\": \"Preview L6->L5->L4 Read-Back\",\n"
            << "    \"sh:property\": [\n"
            << "      {\n"
            << "        \"path\": \"" << prop1_path << "\",\n"
            << "        \"name\": \"" << prop1_name << "\",\n"
            << "        \"datatype\": \"integer\",\n"
            << "        \"qudt:unit\": \"" << prop1_unit << "\",\n"
            << "        \"unitLabel\": \"" << prop1_unit << "\",\n"
            << "        \"minInclusive\": " << prop1_min << ",\n"
            << "        \"maxInclusive\": " << prop1_max << ",\n"
            << "        \"defaultValue\": " << prop1_def << ",\n"
            << "        \"minCount\": 1\n"
            << "      },\n"
                    << "      {\n"
            << "        \"path\": \"enveloping_acoustic_ceiling_cb\",\n"
            << "        \"name\": \"Acoustic Lease Ceiling\",\n"
            << "        \"datatype\": \"integer\",\n"
            << "        \"qudt:unit\": \"cB\",\n"
            << "        \"unitLabel\": \"cB\",\n"
            << "        \"minInclusive\": 200,\n"
            << "        \"maxInclusive\": 550,\n"
            << "        \"defaultValue\": 380,\n"
            << "        \"minCount\": 1\n"
            << "      }";
        const auto dyn_props = dynamic_ontology_store_.GetProperties(domain);
        for (const auto& dp : dyn_props) {
            oss << ",\n"
                << "      {\n"
                << "        \"path\": \"" << oasis::stack::json_util::Escape(dp.path) << "\",\n"
                << "        \"name\": \"" << oasis::stack::json_util::Escape(dp.name.empty() ? dp.path : dp.name) << "\",\n"
                << "        \"datatype\": \"" << oasis::stack::json_util::Escape(dp.datatype.empty() ? "integer" : dp.datatype) << "\",\n"
                << "        \"qudt:unit\": \"" << oasis::stack::json_util::Escape(dp.unit) << "\",\n"
                << "        \"unitLabel\": \"" << oasis::stack::json_util::Escape(dp.unit) << "\",\n";
            if (dp.has_bounds) {
                oss << "        \"minInclusive\": " << dp.min_inclusive << ",\n"
                    << "        \"maxInclusive\": " << dp.max_inclusive << ",\n";
            }
            oss << "        \"defaultValue\": " << dp.default_value << ",\n"
                << "        \"minCount\": 1\n"
                << "      }";
        }
        oss << "\n"
            << "    ]\n"
            << "  },\n"
            << "  \"l4Tasks\": [\n"
            << "    {\n"
            << "      \"taskId\": \"l4." << esc_domain << ".primary\",\n"
            << "      \"title\": \"" << task_title << "\",\n"
            << "      \"priorityTier\": 980,\n"
            << "      \"blocks_manual_3d\": false,\n"
            << "      \"status\": \"READY\"\n"
            << "    }\n"
            << "  ],\n"
            << "  \"l5Governance\": {\n"
            << "    \"formula\": \"V_i(t) = 10000 + R_i(t)\",\n"
            << "    \"pendingYields\": " << pending_yields_.size() << ",\n"
            << "    \"submittedIntents\": " << submitted_intents_.size() << ",\n"
            << "    \"dynamicPropertyCount\": " << dyn_props.size() << "\n"
            << "  },\n"
            << "  \"l3Telemetry\": {\n"
            << "    \"simL2SeamQuality\": \"0x01\",\n"
            << "    \"totalExergyAccountedUj\": " << stack_runtime_.GetLedger().total_exergy_accounted_uj << ",\n"
            << "    \"intentUturn\": \"L6 -> L5 -> L4 -> L3 -> SimL2\"\n"
            << "  }\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleForgeStatusGet() const {
        oasis::commons::OntologyLifecycleRecordV50 rec{};
        const bool has_lifecycle = dynamic_ontology_store_.TryGetLifecycle("forge", rec);
        const uint32_t khronos_phase = has_lifecycle ? rec.khronos_phase : 5u;
        const size_t dyn_count = dynamic_ontology_store_.TotalPropertyCount();

        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"domain\": \"forge\",\n"
            << "  \"khronos_phase\": " << khronos_phase << ",\n"
            << "  \"hydronic_recovery_bp\": 8500,\n"
            << "  \"beacon_demoted\": " << (forge_beacon_demoted_ ? "true" : "false") << ",\n"
            << "  \"beacon_shred_us\": " << forge_beacon_shred_us_ << ",\n"
            << "  \"storage_vault\": {\n"
            << "    \"rs_k\": 3,\n"
            << "    \"rs_n\": 5,\n"
            << "    \"vlan40_blind_shards\": true,\n"
            << "    \"paas_enabled\": true,\n"
            << "    \"phi_t\": 0\n"
            << "  },\n"
            << "  \"compute_follows_heat\": {\n"
            << "    \"priority_999_override\": true,\n"
            << "    \"priority_980_curfew_cb\": 380,\n"
            << "    \"priority_980_latch_cb\": 300,\n"
            << "    \"air_min_bp\": 8000,\n"
            << "    \"bphe_min_bp\": 8500\n"
            << "  },\n"
            << "  \"detox\": {\n"
            << "    \"accepted\": " << (forge_last_detox_accepted_ != 0u ? "true" : "false") << ",\n"
            << "    \"reason\": \"" << oasis::stack::json_util::Escape(forge_last_detox_reason_) << "\"\n"
            << "  },\n"
            << "  \"f_zero_bp\": 8200,\n"
            << "  \"fiat_governance_weight_minted_bp\": 0,\n"
            << "  \"dynamic_property_count\": " << dyn_count << ",\n"
            << "  \"l4_tasks\": [\n"
            << "    {\n"
            << "      \"taskId\": \"l4.forge.cfh_batch\",\n"
            << "      \"title\": \"Schedule Compute-Follows-Heat Window (<= 380 cB / >= 8500 bp BPHE)\",\n"
            << "      \"priorityTier\": 980,\n"
            << "      \"status\": \"READY\"\n"
            << "    },\n"
            << "    {\n"
            << "      \"taskId\": \"l4.forge.scrub_media\",\n"
            << "      \"title\": \"Run RS(3,5) Bay Scrub & Portable Media Archival Verification\",\n"
            << "      \"priorityTier\": 500,\n"
            << "      \"status\": \"READY\"\n"
            << "    }\n"
            << "  ],\n"
            << "  \"l5_governance\": {\n"
            << "    \"formula\": \"V_i(t) = 10000 + R_i(t)\",\n"
            << "    \"cohort_scale_law\": \"N_s > R + 2\",\n"
            << "    \"pending_yields\": " << pending_yields_.size() << ",\n"
            << "    \"submitted_intents\": " << submitted_intents_.size() << "\n"
            << "  }\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleForgeGenesisPost(const HttpRequest& request) {
        std::string intent_id = oasis::stack::json_util::ExtractString(request.body, "intentId");
        if (intent_id.empty()) {
            intent_id = oasis::stack::json_util::ExtractString(request.body, "identifier");
        }
        if (intent_id.empty()) {
            intent_id = "genesis_" + std::to_string(submitted_intents_.size() + 1U);
        }
        const uint64_t now_ms = 1728750000000ULL + submitted_intents_.size() * 1000ULL;
        const auto compiled = semantic_compiler_.CompileDraft(intent_id, request.body, now_ms);
        if (!compiled.valid) {
            return HttpResponse::Json(
                400,
                "{\n  \"ok\": false,\n  \"error\": \"" +
                    oasis::stack::json_util::Escape(compiled.validation_error) +
                    "\",\n  \"fiat_governance_weight_minted_bp\": 0\n}\n");
        }
        (void)RecordL6IntentSubmission(request.body);
        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"intent_id\": \"" << oasis::stack::json_util::Escape(compiled.intent_id) << "\",\n"
            << "  \"type\": \"" << oasis::stack::json_util::Escape(compiled.type) << "\",\n"
            << "  \"actor_did\": \"" << oasis::stack::json_util::Escape(compiled.actor_did) << "\",\n"
            << "  \"node_id\": \"" << oasis::stack::json_util::Escape(compiled.resource_type) << "\",\n"
            << "  \"fiat_governance_weight_minted_bp\": 0,\n"
            << "  \"readback\": \"" << oasis::stack::json_util::Escape(compiled.plain_language_readback) << "\"\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleForgeBeaconDemotePost(const HttpRequest& request) {
        const uint64_t beacon_uid = oasis::stack::json_util::ExtractUint64(request.body, "beacon_uid", 9001ULL);
        std::array<uint8_t, 32> ephemeral_key{};
        ephemeral_key.fill(0xA5u);
        const auto receipt = oasis::daemons::kmsd::ShredEphemeralKeyWithSla(
            ephemeral_key, beacon_uid, 1728750000000ULL);
        std::string uds_frame{};
        (void)oasis::stack::ipc::EncodeBeaconDemoteUdsFrame(
            6u, 5u, beacon_uid, receipt.shred_latency_us, 0u, 1728750000000ULL, uds_frame);
        forge_beacon_demoted_ = (receipt.key_wipe_verified != 0u);
        forge_beacon_shred_us_ = static_cast<uint64_t>(receipt.shred_latency_us);

        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"beacon_uid\": " << beacon_uid << ",\n"
            << "  \"ephemeral_key_zeroed\": " << (receipt.key_wipe_verified != 0u ? "true" : "false") << ",\n"
            << "  \"shred_sla_met\": " << (receipt.shred_sla_met != 0u ? "true" : "false") << ",\n"
            << "  \"duration_us\": " << receipt.shred_latency_us << ",\n"
            << "  \"fiat_governance_weight_minted_bp\": 0,\n"
            << "  \"uds_frame\": \"" << oasis::stack::json_util::Escape(uds_frame) << "\"\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleForgeOntologyPost(const HttpRequest& request) {
        if (!oasis::commons::HasVocabNullConstraint(request.body)) {
            return HttpResponse::Json(
                400,
                "{\n  \"ok\": false,\n  \"error\": \"VOCAB_NULL_REQUIRED\",\n  \"vocab_null_enforced\": false\n}\n");
        }
        std::string canonical_json{};
        if (!oasis::commons::TryCanonicalizeJsonRfc8785(request.body, canonical_json)) {
            return HttpResponse::Json(
                400,
                "{\n  \"ok\": false,\n  \"error\": \"RFC8785_INTEGER_JSON_REQUIRED\"\n}\n");
        }
        const std::string digest_hex = oasis::commons::ComputeRdfcLikeDigestHex(canonical_json);
        const auto digest_bytes = oasis::commons::ComputeRdfcLikeDigestBytes(canonical_json);

        std::string domain = oasis::stack::json_util::ExtractString(request.body, "domain", "forge");
        if (domain.empty()) domain = "forge";

        const std::string_view prop_slice = oasis::stack::json_util::ExtractObjectSlice(request.body, "property");
        const std::string_view prop_src = !prop_slice.empty() ? prop_slice : std::string_view(request.body);
        const std::string prop_path = oasis::stack::json_util::ExtractString(prop_src, "path");
        if (!prop_path.empty()) {
            oasis::commons::DynamicOntologyPropertySpec spec{};
            spec.path = prop_path;
            spec.name = oasis::stack::json_util::ExtractString(prop_src, "name", prop_path);
            spec.datatype = oasis::stack::json_util::ExtractString(prop_src, "datatype", "integer");
            spec.unit = oasis::stack::json_util::ExtractString(prop_src, "unit");
            if (spec.unit.empty()) {
                spec.unit = oasis::stack::json_util::ExtractString(prop_src, "unitLabel", "bp");
            }
            const bool has_min = oasis::stack::json_util::HasKey(prop_src, "minInclusive");
            const bool has_max = oasis::stack::json_util::HasKey(prop_src, "maxInclusive");
            if (has_min || has_max) {
                spec.has_bounds = true;
                spec.min_inclusive = oasis::stack::json_util::ExtractInt64(prop_src, "minInclusive", 0LL);
                spec.max_inclusive = oasis::stack::json_util::ExtractInt64(prop_src, "maxInclusive", 10000LL);
            }
            spec.default_value = oasis::stack::json_util::ExtractInt64(prop_src, "defaultValue", spec.min_inclusive);
            dynamic_ontology_store_.RegisterProperty(domain, std::move(spec));
        }

        oasis::commons::OntologyLifecycleRecordV50 rec{};
        rec.khronos_phase = static_cast<uint32_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "khronos_phase", 5ULL));
        rec.open_substrate_drifts = static_cast<uint32_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "open_substrate_drifts", 0ULL));
        rec.property_count = static_cast<uint32_t>(dynamic_ontology_store_.GetProperties(domain).size());
        rec.vocab_null_enforced = 1u;
        std::memcpy(rec.canonical_digest, digest_bytes.data(), digest_bytes.size());
        std::strncpy(rec.domain_id, domain.c_str(), sizeof(rec.domain_id) - 1U);
        dynamic_ontology_store_.RecordLifecycle(domain, rec);

        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"domain\": \"" << oasis::stack::json_util::Escape(domain) << "\",\n"
            << "  \"vocab_null_enforced\": true,\n"
            << "  \"canonical_digest\": \"" << digest_hex << "\",\n"
            << "  \"property_count\": " << rec.property_count << "\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleOnboardingStatusGet() const {
        const size_t dyn_count = dynamic_ontology_store_.GetProperties("onboarding").size();
        const auto proof = oasis::daemons::kmsd::VerifyR0StatutoryAndFiatBoundary(
            oasis::daemons::kmsd::kDefaultFreePassBufferUj, 0ULL, 0u, 0x0Fu, 0u, false);
        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"domain\": \"onboarding\",\n"
            << "  \"fiat_vote_weight_bp\": " << proof.fiat_vote_weight_bp << ",\n"
            << "  \"collective_fiat_custody_cents\": " << proof.collective_fiat_custody_cents << ",\n"
            << "  \"free_pass_buffer_uj\": " << proof.free_pass_buffer_uj << ",\n"
            << "  \"pet_rent_cents\": 0,\n"
            << "  \"dynamic_property_count\": " << dyn_count << ",\n"
            << "  \"sanctuary_tickets\": {\n"
            << "    \"ram_only_enforced\": true,\n"
            << "    \"active_volatile_count\": " << tau_sanctuary_tickets_.ActiveCount() << ",\n"
            << "    \"sqlite_rows_written\": " << tau_sanctuary_tickets_.SqliteRowsWrittenTotal() << "\n"
            << "  },\n"
            << "  \"accessibility\": {\n"
            << "    \"ram_volatile_only\": true,\n"
            << "    \"peer_replicated\": false,\n"
            << "    \"active\": " << (tau_volatile_accessibility_.active != 0u ? "true" : "false") << ",\n"
            << "    \"eink_1bit_enabled\": " << (tau_volatile_accessibility_.eink_1bit_enabled != 0u ? "true" : "false") << ",\n"
            << "    \"piper_tts_enabled\": " << (tau_volatile_accessibility_.piper_tts_enabled != 0u ? "true" : "false") << ",\n"
            << "    \"braille_output_enabled\": " << (tau_volatile_accessibility_.braille_output_enabled != 0u ? "true" : "false") << ",\n"
            << "    \"font_scale_bp\": " << tau_volatile_accessibility_.font_scale_bp << "\n"
            << "  },\n"
            << "  \"enveloping_circuit_shard\": {\n"
            << "    \"read_only\": true,\n"
            << "    \"main_bus_cap_mw\": 9600000,\n"
            << "    \"ct_clamp_shed_sla_ms\": 100,\n"
            << "    \"sim_l2_fleet_tiers\": [\"0x04\", \"0x08\", \"0x02\"]\n"
            << "  },\n"
            << "  \"last_vouch\": {\n"
            << "    \"accepted\": " << (tau_last_vouch_.vouch_accepted != 0u ? "true" : "false") << ",\n"
            << "    \"frost_quorum_t\": " << static_cast<unsigned>(tau_last_vouch_.frost_quorum_t) << ",\n"
            << "    \"shamir_quorum_k\": " << static_cast<unsigned>(tau_last_vouch_.shamir_quorum_k) << ",\n"
            << "    \"permanent_assistive_preserved\": " << (tau_last_vouch_.permanent_assistive_preserved != 0u ? "true" : "false") << "\n"
            << "  }\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleOnboardingVouchPost(const HttpRequest& request) {
        const uint64_t record_uid = oasis::stack::json_util::ExtractUint64(request.body, "record_uid", 9101ULL);
        const uint64_t applicant_uid = oasis::stack::json_util::ExtractUint64(request.body, "applicant_uid", 9002ULL);
        const uint8_t pathway = static_cast<uint8_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "pathway_kind", 1ULL) & 0xFFu);
        const uint16_t dist_mm = static_cast<uint16_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "nfc_distance_mm", 25ULL) & 0xFFFFu);
        const uint32_t kappa_bp = static_cast<uint32_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "kappa_equivalence_bp", 7500ULL) & 0xFFFFFFFFu);

        oasis::daemons::kmsd::KappaEquivalenceClaim claim{};
        claim.claim_uid = applicant_uid;
        claim.attestation_digest_u64 = applicant_uid ^ 0x4B41505041ULL;
        claim.kappa_equivalence_bp = kappa_bp;
        claim.valid = (kappa_bp > 0u) ? 1u : 0u;

        tau_last_vouch_ = oasis::daemons::kmsd::ExecuteTauOnboardingVouch(
            record_uid, applicant_uid, pathway, dist_mm,
            (claim.valid != 0u) ? &claim : nullptr, record_uid ^ 0x544155ULL);

        std::string uds_frame{};
        (void)oasis::stack::ipc::EncodeNfcVouchUdsFrame(
            6u, 5u, applicant_uid, tau_last_vouch_.frost_quorum_t,
            dist_mm, tau_last_vouch_.shamir_recovery_latency_ms, kappa_bp, uds_frame);

        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": " << (tau_last_vouch_.vouch_accepted != 0u ? "true" : "false") << ",\n"
            << "  \"vouch_accepted\": " << (tau_last_vouch_.vouch_accepted != 0u ? "true" : "false") << ",\n"
            << "  \"frost_sig_verified\": " << (tau_last_vouch_.frost_sig_verified != 0u ? "true" : "false") << ",\n"
            << "  \"shamir_sla_verified\": " << (tau_last_vouch_.shamir_sla_verified != 0u ? "true" : "false") << ",\n"
            << "  \"nfc_distance_mm\": " << tau_last_vouch_.nfc_distance_mm << ",\n"
            << "  \"fiat_weight_minted_bp\": 0,\n"
            << "  \"permanent_assistive_preserved\": true,\n"
            << "  \"uds_frame\": \"" << oasis::stack::json_util::Escape(uds_frame) << "\"\n"
            << "}\n";
        return HttpResponse::Json(tau_last_vouch_.vouch_accepted != 0u ? 200 : 400, oss.str());
    }

    HttpResponse HandleOnboardingSanctuaryPost(const HttpRequest& request) {
        const std::string action = oasis::stack::json_util::ExtractString(request.body, "action", "issue");
        if (action == "wipe" || action == "shred" || action == "logout") {
            const uint64_t tid = oasis::stack::json_util::ExtractUint64(request.body, "ticket_uid", 0ULL);
            if (tid != 0ULL) {
                (void)tau_sanctuary_tickets_.ShredVolatileTicket(tid);
            } else {
                tau_sanctuary_tickets_.WipeAllVolatile();
            }
            return HttpResponse::Json(
                200,
                "{\n  \"ok\": true,\n  \"wiped\": true,\n  \"ram_only_enforced\": true,\n  \"sqlite_rows_written\": 0\n}\n");
        }
        const uint64_t tid = oasis::stack::json_util::ExtractUint64(
            request.body, "ticket_uid", 8801ULL + tau_sanctuary_tickets_.ActiveCount());
        const uint8_t pw = static_cast<uint8_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "pathway_kind", 1ULL) & 0xFFu);
        const uint8_t tk = static_cast<uint8_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "ticket_kind", 1ULL) & 0xFFu);
        const uint32_t assist = static_cast<uint32_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "assistive_flags", 7ULL) & 0xFFFFFFFFu);

        const auto ticket = tau_sanctuary_tickets_.IssueVolatileTicket(
            tid, pw, tk, assist, 1728750000000ULL);
        std::string uds_frame{};
        (void)oasis::stack::ipc::EncodeSanctuaryGrantUdsFrame(
            6u, 5u, ticket.ticket_uid, pw, tk, assist, ticket.issued_hlc_ms, uds_frame);

        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": " << (ticket.active != 0u ? "true" : "false") << ",\n"
            << "  \"ticket_uid\": " << ticket.ticket_uid << ",\n"
            << "  \"ram_only_enforced\": true,\n"
            << "  \"sqlite_rows_written\": " << ticket.sqlite_rows_written << ",\n"
            << "  \"permanent_assistive_flags\": " << ticket.permanent_assistive_flags << ",\n"
            << "  \"uds_frame\": \"" << oasis::stack::json_util::Escape(uds_frame) << "\"\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleOnboardingAccessibilityPost(const HttpRequest& request) {
        const std::string action = oasis::stack::json_util::ExtractString(request.body, "action", "apply");
        if (action == "wipe" || action == "logout" || action == "reset") {
            oasis::daemons::kmsd::WipeVolatileAccessibilityProfile(tau_volatile_accessibility_);
            return HttpResponse::Json(
                200,
                "{\n  \"ok\": true,\n  \"wiped\": true,\n  \"ram_volatile_only\": true,\n  \"peer_replicated\": false\n}\n");
        }
        tau_volatile_accessibility_.session_nonce_u64 =
            oasis::stack::json_util::ExtractUint64(request.body, "session_nonce_u64", 4021ULL);
        tau_volatile_accessibility_.font_scale_bp = static_cast<uint32_t>(
            oasis::stack::json_util::ExtractUint64(request.body, "font_scale_bp", 12000ULL));
        tau_volatile_accessibility_.eink_1bit_enabled =
            oasis::stack::json_util::ExtractUint64(request.body, "eink_1bit_enabled", 1ULL) != 0ULL ? 1u : 0u;
        tau_volatile_accessibility_.piper_tts_enabled =
            oasis::stack::json_util::ExtractUint64(request.body, "piper_tts_enabled", 1ULL) != 0ULL ? 1u : 0u;
        tau_volatile_accessibility_.braille_output_enabled =
            oasis::stack::json_util::ExtractUint64(request.body, "braille_output_enabled", 1ULL) != 0ULL ? 1u : 0u;
        tau_volatile_accessibility_.ram_volatile_only = 1u;
        tau_volatile_accessibility_.peer_replicated = 0u;
        tau_volatile_accessibility_.active = 1u;

        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"ram_volatile_only\": true,\n"
            << "  \"peer_replicated\": false,\n"
            << "  \"active\": true,\n"
            << "  \"font_scale_bp\": " << tau_volatile_accessibility_.font_scale_bp << ",\n"
            << "  \"eink_1bit_enabled\": " << (tau_volatile_accessibility_.eink_1bit_enabled != 0u ? "true" : "false") << ",\n"
            << "  \"piper_tts_enabled\": " << (tau_volatile_accessibility_.piper_tts_enabled != 0u ? "true" : "false") << ",\n"
            << "  \"braille_output_enabled\": " << (tau_volatile_accessibility_.braille_output_enabled != 0u ? "true" : "false") << "\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleCompassAssetsGet() const {
        const auto desc = oasis::commons::BuildReadOnlyInnerEyeProjection(
            40201ULL, 0x544155444941ULL, 4u, 1u, 1u, true);
        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"domain\": \"compass\",\n"
            << "  \"lens\": \"Inner Eye\",\n"
            << "  \"read_only\": true,\n"
            << "  \"zero_l3_l5_writeback\": true,\n"
            << "  \"zero_percent_bars\": true,\n"
            << "  \"zero_stress_percentages\": true,\n"
            << "  \"ram_volatile_only\": true,\n"
            << "  \"projection_uid\": " << desc.projection_uid << ",\n"
            << "  \"asset_count\": " << desc.asset_count << ",\n"
            << "  \"cues\": [\n"
            << "    {\"id\": \"cue.fog_utility\", \"badge\": \"[FOG!]\", \"dialect_note\": \"Grid pulse settling; priority circuits sheltered.\"},\n"
            << "    {\"id\": \"cue.sanctuary_key\", \"badge\": \"[WARM]\", \"dialect_note\": \"Physical brass key ready at porch table (0 ID gate).\"}\n"
            << "  ],\n"
            << "  \"dialect_translations\": [\n"
            << "    {\"term\": \"sim_l2_ct_clamp\", \"plain\": \"Main panel current monitor protecting fridge & medical loads\"},\n"
            << "    {\"term\": \"r0_assistive_gear\", \"plain\": \"Personal mobility/sensory gear — permanently yours across rooms\"}\n"
            << "  ]\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleForgeDetoxPost(const HttpRequest& request) {
        const uint64_t tel = std::max(
            oasis::stack::json_util::ExtractUint64(request.body, "telemetry_endpoints", 0ULL),
            oasis::stack::json_util::ExtractUint64(request.body, "telemetry_flags", 0ULL));
        const uint64_t drm = std::max(
            oasis::stack::json_util::ExtractUint64(request.body, "drm_flags", 0ULL),
            oasis::stack::json_util::ExtractUint64(request.body, "drm_tether_flags", 0ULL));
        const uint64_t dark = std::max(
            oasis::stack::json_util::ExtractUint64(request.body, "dark_patterns", 0ULL),
            oasis::stack::json_util::ExtractUint64(request.body, "dark_pattern_flags", 0ULL));
        const uint64_t fp = oasis::stack::json_util::ExtractUint64(request.body, "float_opcodes_l2_l5", 0ULL);
        const std::string source_cid =
            oasis::stack::json_util::ExtractString(request.body, "source_cid", "cid:bundle:zero");
        const uint64_t bundle_uid =
            oasis::stack::json_util::ExtractUint64(request.body, "bundle_uid", 7001ULL);

        const bool accepted = (tel == 0ULL && drm == 0ULL && dark == 0ULL && fp == 0ULL);
        std::string reason = "CLEAN_DETOX_ADMITTED";
        if (fp > 0ULL) reason = "QUARANTINED_L2_L5_FLOAT_OPCODES";
        else if (drm > 0ULL) reason = "QUARANTINED_DRM_TETHER_OR_CLOUD_LOCK";
        else if (tel > 0ULL) reason = "QUARANTINED_OUTBOUND_TELEMETRY_STRIPPED";
        else if (dark > 0ULL) reason = "QUARANTINED_COERCIVE_DARK_PATTERN";

        std::string uds_frame{};
        (void)oasis::stack::ipc::EncodeDetoxBundleUdsFrame(
            6u,
            7u,
            bundle_uid,
            static_cast<uint32_t>(tel & 0xffffffffu),
            static_cast<uint32_t>((drm | dark | fp) & 0xffffffffu),
            1728750000000ULL,
            uds_frame);

        forge_last_detox_accepted_ = accepted ? 1u : 0u;
        forge_last_detox_reason_ = reason;

        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"accepted\": " << (accepted ? "true" : "false") << ",\n"
            << "  \"quarantined\": " << (!accepted ? "true" : "false") << ",\n"
            << "  \"reason\": \"" << oasis::stack::json_util::Escape(reason) << "\",\n"
            << "  \"source_cid\": \"" << oasis::stack::json_util::Escape(source_cid) << "\",\n"
            << "  \"uds_frame\": \"" << oasis::stack::json_util::Escape(uds_frame) << "\"\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL2Pins(const HttpRequest& request) {
        std::string_view body_view = request.body;
        const size_t first = body_view.find_first_not_of(" \t\n\r");
        if (first == std::string_view::npos || body_view[first] != '{') {
            return HttpResponse::BadRequest("Empty or malformed JSON payload for /api/v1/l2_pins");
        }
        return HttpResponse::Json(200, stack_runtime_.IngestL2PinsPayload(request.body));
    }

    HttpResponse HandleSecurityConfig() {
        bool tls_active = false;
#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)
        tls_active = (!dev_http_only_ && tls_ctx_.IsReady());
#endif
        std::ostringstream oss;
        oss << "{\n"
            << "  \"port\": " << security_config_.port << ",\n"
            << "  \"vlan_id\": " << security_config_.vlan_id << ",\n"
            << "  \"tls_1_3_enforced\": " << (security_config_.tls_1_3_enforced ? "true" : "false") << ",\n"
            << "  \"did_auth_required\": " << (security_config_.did_auth_required ? "true" : "false") << ",\n"
            << "  \"tls_1_3_active\": " << (tls_active ? "true" : "false") << ",\n"
            << "  \"tls_min_version\": \"TLSv1.3\",\n"
            << "  \"gw_l6_uds_path\": \"" << oasis::stack::json_util::Escape(commons_uds_path_) << "\",\n"
            << "  \"ed25519_verifier_active\": " << (has_ed25519_pubkey_ ? "true" : "false") << ",\n"
            << "  \"wss_rfc6455_enabled\": true,\n"
            << "  \"intent_u_turn\": \"Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7\",\n"
            << "  \"read_only_hood_layers\": [\"l2\", \"l3\", \"l4\", \"l5\", \"l7\"]\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleLayersSummary() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"status\": \"HEALTHY\",\n"
            << "  \"timestamp_ns\": " << (has_l2_ ? latest_l2_.timestamp_ns : 1728750000000000000ULL) << ",\n"
            << "  \"node_did\": \"did:mesh:node01:gateway\",\n"
            << "  \"security\": {\n"
            << "    \"port\": " << security_config_.port << ",\n"
            << "    \"vlan_id\": " << security_config_.vlan_id << ",\n"
            << "    \"tls_1_3_enforced\": " << (security_config_.tls_1_3_enforced ? "true" : "false") << ",\n"
            << "    \"did_auth_required\": " << (security_config_.did_auth_required ? "true" : "false") << ",\n"
            << "    \"intent_u_turn\": \"Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7\"\n"
            << "  },\n"
            << "  \"layers\": {\n"
            << "    \"l1_hal\": {\n"
            << "      \"status\": \"ACTIVE\",\n"
            << "      \"airgap_drops\": 0,\n"
            << "      \"isolated_fieldbus\": \"HEALTHY\"\n"
            << "    },\n"
            << "    \"l2_membrane\": {\n"
            << "      \"status\": \"STREAMING\",\n"
            << "      \"frame_count\": " << latest_l2_.frame_count << ",\n"
            << "      \"sample_rate_mhz\": " << latest_l2_.sample_rate_mhz << ",\n"
            << "      \"homeostatic_strain_bp\": " << latest_l2_.homeostatic_strain_bp << ",\n"
            << "      \"memory_slot_count\": " << latest_l2_.memory_slot_count << ",\n"
            << "      \"biome_id\": " << static_cast<int>(latest_l2_.biome_id) << ",\n"
            << "      \"quality_flags\": " << static_cast<int>(latest_l2_.quality_flags) << "\n"
            << "    },\n"
            << "    \"l3_ledger\": {\n"
            << "      \"status\": \"SYNCHRONIZED\",\n"
            << "      \"crdt_vector\": 42,\n"
            << "      \"active_channels\": 3,\n"
            << "      \"erc_multiplier\": 1.05\n"
            << "    },\n"
            << "    \"l4_execution\": {\n"
            << "      \"status\": \"RUNNING\",\n"
            << "      \"read_only\": true,\n"
            << "      \"active_workflows\": " << latest_l4_.active_workflow_count << ",\n"
            << "      \"active_tokens\": " << latest_l4_.active_token_count << ",\n"
            << "      \"instruction_fuel_remaining\": " << latest_l4_.instruction_fuel_remaining << ",\n"
            << "      \"vm_tick_rate_mhz\": " << latest_l4_.vm_tick_rate_mhz << ",\n"
            << "      \"shedding_active\": " << (latest_l4_.shedding_active ? "true" : "false") << "\n"
            << "    },\n"
            << "    \"l5_governance\": {\n"
            << "      \"status\": \"DELIBERATING\",\n"
            << "      \"read_only\": true,\n"
            << "      \"pending_approvals\": " << pending_yields_.size() << ",\n"
            << "      \"active_treaties\": " << latest_l5_.active_treaty_count << ",\n"
            << "      \"ratified_treaties\": " << latest_l5_.ratified_treaty_count << ",\n"
            << "      \"steward_trust_ring\": " << static_cast<int>(latest_l5_.steward_trust_ring) << ",\n"
            << "      \"bilateral_credit_limit_mj\": " << latest_l5_.bilateral_credit_limit_mj << "\n"
            << "    },\n"
            << "    \"l6_semantic\": {\n"
            << "      \"status\": \"ACTIVE\",\n"
            << "      \"agora_midpoint_price_mj\": 3.6,\n"
            << "      \"orderbook_bids\": 5,\n"
            << "      \"orderbook_asks\": 4,\n"
            << "      \"submitted_intents_count\": " << submitted_intents_.size() << "\n"
            << "    },\n"
            << "    \"l7_carapace\": {\n"
            << "      \"status\": \"CONTAINED\",\n"
            << "      \"threat_level\": 1,\n"
            << "      \"grid_export_kw\": 4.2,\n"
            << "      \"operating_cash_usd\": 14250.80\n"
            << "    }\n"
            << "  }\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL2TelemetryLatest() {
        const char* label = (latest_l2_.quality_flags & oasis::uhai::QUALITY_HARDWARE_ROOT)
                                ? "QUALITY_HARDWARE_ROOT"
                                : "QUALITY_SIMULATED";
        std::ostringstream oss;
        oss << "{\n"
            << "  \"frame_count\": " << latest_l2_.frame_count << ",\n"
            << "  \"timestamp_ns\": " << latest_l2_.timestamp_ns << ",\n"
            << "  \"sample_rate_mhz\": " << latest_l2_.sample_rate_mhz << ",\n"
            << "  \"homeostatic_strain_bp\": " << latest_l2_.homeostatic_strain_bp << ",\n"
            << "  \"memory_slot_count\": " << latest_l2_.memory_slot_count << ",\n"
            << "  \"biome_id\": " << static_cast<int>(latest_l2_.biome_id) << ",\n"
            << "  \"quality_flags\": " << static_cast<int>(latest_l2_.quality_flags) << ",\n"
            << "  \"quality_flag_label\": \"" << label << "\",\n"
            << "  \"shm_segment\": \"" << shm_name_ << "\"\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL2Residuals() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"residual_epsilon\": 0.012,\n"
            << "  \"mahalanobis_d_m2\": 0.45,\n"
            << "  \"threshold_gamma\": 3.84,\n"
            << "  \"anomaly_detected\": false\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL2MeshPeers() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"peer_count\": 2,\n"
            << "  \"peers\": [\n"
            << "    {\"node_id\": \"0x04a1\", \"rssi_dbm\": -68, \"snr_db\": 8.5, \"hops\": 1, \"transport\": \"LoRa-SX1262\"},\n"
            << "    {\"node_id\": \"0x07f2\", \"rssi_dbm\": -52, \"snr_db\": 14.2, \"hops\": 1, \"transport\": \"802.11s-WiFi\"}\n"
            << "  ]\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL4Workflows() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"status\": \"READ_ONLY\",\n"
            << "  \"is_read_only\": true,\n"
            << "  \"active_workflow_count\": " << latest_l4_.active_workflow_count << ",\n"
            << "  \"active_token_count\": " << latest_l4_.active_token_count << ",\n"
            << "  \"instruction_fuel_remaining\": " << latest_l4_.instruction_fuel_remaining << ",\n"
            << "  \"instruction_fuel_budget\": " << latest_l4_.instruction_fuel_budget << ",\n"
            << "  \"memory_fuel_bytes_used\": " << latest_l4_.memory_fuel_bytes_used << ",\n"
            << "  \"memory_fuel_bytes_limit\": " << latest_l4_.memory_fuel_bytes_limit << ",\n"
            << "  \"vm_tick_rate_mhz\": " << latest_l4_.vm_tick_rate_mhz << ",\n"
            << "  \"shedding_active\": " << (latest_l4_.shedding_active ? "true" : "false") << ",\n"
            << "  \"queue_depth\": ["
            << latest_l4_.queue_depth[0] << ", " << latest_l4_.queue_depth[1] << ", "
            << latest_l4_.queue_depth[2] << ", " << latest_l4_.queue_depth[3] << ", "
            << latest_l4_.queue_depth[4] << "],\n"
            << "  \"workflows\": [\n"
            << "    {\n"
            << "      \"workflow_id\": \"Workflow_Chore_8492\",\n"
            << "      \"status\": \"STATE_YIELDED_L5\",\n"
            << "      \"active_tokens\": 1,\n"
            << "      \"fuel_consumed\": 15000,\n"
            << "      \"is_paused_yielded\": true\n"
            << "    }\n"
            << "  ]\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL4PriorityQueue() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"tier_1_ecological_floor\": " << latest_l4_.queue_depth[0] << ",\n"
            << "  \"tier_2_subsistence\": " << latest_l4_.queue_depth[1] << ",\n"
            << "  \"tier_3_mutual_aid\": " << latest_l4_.queue_depth[2] << ",\n"
            << "  \"tier_4_discretionary\": " << latest_l4_.queue_depth[3] << ",\n"
            << "  \"tier_5_legacy_export\": " << latest_l4_.queue_depth[4] << "\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL4WasmFuel() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"fuel_budget\": " << latest_l4_.instruction_fuel_budget << ",\n"
            << "  \"fuel_remaining\": " << latest_l4_.instruction_fuel_remaining << ",\n"
            << "  \"memory_pages_allocated\": " << (latest_l4_.memory_fuel_bytes_used / 65536) << ",\n"
            << "  \"trap_count\": 0\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL5ApprovalsPending() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"pending_count\": " << pending_yields_.size() << ",\n"
            << "  \"approvals\": [\n";

        for (size_t i = 0; i < pending_yields_.size(); ++i) {
            const auto& py = pending_yields_[i];
            const int64_t escrow_uj = py.saved_exergy_uj;
            const bool is_neg = (escrow_uj < 0LL);
            const int64_t abs_uj = is_neg ? -escrow_uj : escrow_uj;
            const int64_t rounded_tenths = (abs_uj + 50000000000LL) / 100000000000LL;
            const int64_t whole_mj = rounded_tenths / 10LL;
            const int64_t tenths_mj = rounded_tenths % 10LL;
            const std::string cid_str =
                "cid:anon:" + oasis::uhai::FormatBytesHex(py.anonymous_lease_cid, sizeof(py.anonymous_lease_cid));
            const std::string prf_str =
                "prf:" + oasis::uhai::FormatBytesHex(py.claim_handle.prf_tag, sizeof(py.claim_handle.prf_tag));
            oss << "    {\n"
                << "      \"yield_id\": \"y_" << py.yield_id << "\",\n"
                << "      \"workflow_id\": \"Workflow_Chore_" << (py.yield_id / 100) << "\",\n"
                << "      \"workflow_token_id\": \"tok_" << py.workflow_token_id << "\",\n"
                << "      \"gate_id\": \"" << py.task_gate_id << "\",\n"
                << "      \"title\": \"Chore #" << (py.yield_id / 100) << ": " << py.task_gate_id << "\",\n"
                << "      \"anonymous_lease_cid\": \"" << cid_str << "\",\n"
                << "      \"claim_handle\": \"" << prf_str << "\",\n"
                << "      \"capability_mask\": " << py.claim_handle.capability_mask << ",\n"
                << "      \"claim_handle_expiry_tick\": " << py.claim_handle.expiry_tick << ",\n"
                << "      \"description\": \"" << py.description << "\",\n"
                << "      \"saved_exergy_uj\": " << escrow_uj << ",\n"
                << "      \"escrow_uj\": " << escrow_uj << ",\n"
                << "      \"escrow_mj\": " << (is_neg ? "-" : "") << whole_mj << "." << tenths_mj << ",\n"
                << "      \"priority_tier\": " << static_cast<int>(py.priority_tier) << ",\n"
                << "      \"plain_language_read_back\": \"You are ratifying the successful completion of Chore #"
                << (py.yield_id / 100) << " for lease " << cid_str
                << ". Approving will disburse " << (is_neg ? "-" : "") << whole_mj << "." << tenths_mj
                << " MJ (" << escrow_uj << " uJ) Exergy Credits and advance the workflow.\"\n"
                << "    }" << (i + 1 < pending_yields_.size() ? ",\n" : "\n");
        }

        oss << "  ]\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL5Treaties() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"treaty_count\": 1,\n"
            << "  \"treaties\": [\n"
            << "    {\n"
            << "      \"treaty_cid\": \"bafyreib249182a5c9f28d84920199182\",\n"
            << "      \"title\": \"Solar Microgrid Intertie Treaty (Bay Area Node 04)\",\n"
            << "      \"bilateral_credit_limit_mj\": 50000,\n"
            << "      \"status\": \"RATIFIED\",\n"
            << "      \"bicameral_tier\": 1\n"
            << "    }\n"
            << "  ]\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL5TrustRing() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"local_did\": \"did:mesh:node01:steward_lead\",\n"
            << "  \"active_peers_count\": 6,\n"
            << "  \"steward_trust_ring\": " << static_cast<int>(latest_l5_.steward_trust_ring) << ",\n"
            << "  \"assimilation_pipeline\": \"R6 -> R3 -> R1\",\n"
            << "  \"frost_ceremony\": \"SCN-TAU-GENESIS\",\n"
            << "  \"rings\": {\"R0\": 1, \"R1\": 3, \"R2\": 2, \"R3\": 1, \"R4\": 0, \"R6\": 2}\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL5CreditLimits() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"bilateral_credit_limit_mj\": " << latest_l5_.bilateral_credit_limit_mj << ",\n"
            << "  \"net_credit_balance_mj\": " << latest_l5_.net_credit_balance_mj << ",\n"
            << "  \"escrow_locked_mj\": " << latest_l5_.escrow_locked_mj << "\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL6Orderbook() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"bids\": [\n"
            << "    {\"price_mj\": 3.55, \"quantity_kwh\": 12.0, \"trader_did\": \"did:mesh:node02:solarpunk\"},\n"
            << "    {\"price_mj\": 3.50, \"quantity_kwh\": 25.0, \"trader_did\": \"did:mesh:node03:battery\"}\n"
            << "  ],\n"
            << "  \"asks\": [\n"
            << "    {\"price_mj\": 3.65, \"quantity_kwh\": 10.0, \"trader_did\": \"did:mesh:node04:hydro\"},\n"
            << "    {\"price_mj\": 3.70, \"quantity_kwh\": 18.0, \"trader_did\": \"did:mesh:node05:wind\"}\n"
            << "  ],\n"
            << "  \"midpoint_price_mj\": 3.60,\n"
            << "  \"spread_mj\": 0.10\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL6Bounties() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"bounty_count\": 2,\n"
            << "  \"bounties\": [\n"
            << "    {\n"
            << "      \"bounty_id\": \"bounty_712\",\n"
            << "      \"title\": \"Cistern Filter Replacement (Bay 2)\",\n"
            << "      \"escrow_mj\": 25.0,\n"
            << "      \"location\": \"Sector 4 - Cistern B\",\n"
            << "      \"status\": \"OPEN\"\n"
            << "    },\n"
            << "    {\n"
            << "      \"bounty_id\": \"bounty_713\",\n"
            << "      \"title\": \"Solar Panel Dusting & Inverter Diagnostic\",\n"
            << "      \"escrow_mj\": 15.0,\n"
            << "      \"location\": \"Rooftop Cluster 1\",\n"
            << "      \"status\": \"OPEN\"\n"
            << "    }\n"
            << "  ]\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL7Status() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"layer\": 7,\n"
            << "  \"daemon\": \"col-adversaryd\",\n"
            << "  \"vlan\": 40,\n"
            << "  \"threat_level\": {\"level\": 1, \"label\": \"STANDARD\", \"multiplier\": 1.25},\n"
            << "  \"grid_intertie\": {\n"
            << "    \"state\": \"EXPORTING\",\n"
            << "    \"export_residual_kw\": 4.2,\n"
            << "    \"curtailment_active\": false,\n"
            << "    \"breaker_actuator_healthy\": true\n"
            << "  },\n"
            << "  \"carapace_finances\": {\n"
            << "    \"operating_cash_usd\": 14250.80,\n"
            << "    \"tax_reserve_usd\": 3850.00,\n"
            << "    \"labor_bifurcation_compliant\": true\n"
            << "  }\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL6ReadBack(const HttpRequest& request) {
        std::string_view body_view = request.body;
        const size_t first = body_view.find_first_not_of(" \t\n\r");
        if (first == std::string_view::npos || (body_view[first] != '{' && body_view[first] != '[')) {
            return HttpResponse::BadRequest("Empty or malformed JSON payload for /api/l6/v1/readback");
        }
        const std::string lens = oasis::stack::json_util::ExtractString(request.body, "lens", "bakery");
        const std::string action = oasis::stack::json_util::ExtractString(request.body, "action", "civic_intent_draft");
        const std::string hydration_text = oasis::stack::json_util::ExtractString(request.body, "hydration", "78.0%");
        const std::string temperature_text = oasis::stack::json_util::ExtractString(request.body, "temperature", "446.0 F");
        const std::string acoustic_text = oasis::stack::json_util::ExtractString(request.body, "acoustic", "42.0 dBA");
        const std::string length_text = oasis::stack::json_util::ExtractString(request.body, "length", "1.50 in");
        const std::string exergy_text = oasis::stack::json_util::ExtractString(request.body, "exergy", "1.30 kWh");

        const auto rb = oasis::commons::Stage4ReadBackFormatter::FormatAndCommit(
            hydration_text, temperature_text, acoustic_text, length_text, exergy_text);
        if (!rb.valid) {
            return HttpResponse::BadRequest("Invalid craft units for pure-integer Layer 6 SI read-back.");
        }

        std::ostringstream summary;
        summary << "Confirm " << action << " (" << lens << "): hydration="
                << rb.hydration_bp << " bp, temp=" << rb.temperature_mk << " mK, acoustic="
                << rb.acoustic_cb << " cB, length=" << rb.length_um << " um, energy="
                << rb.exergy_uj << " uJ.";

        std::ostringstream oss;
        oss << "{\n"
            << "  \"ok\": true,\n"
            << "  \"status\": \"STAGE_4_READBACK_READY\",\n"
            << "  \"stage\": 4,\n"
            << "  \"layer\": 6,\n"
            << "  \"lens\": \"" << oasis::stack::json_util::Escape(lens) << "\",\n"
            << "  \"action\": \"" << oasis::stack::json_util::Escape(action) << "\",\n"
            << "  \"readback_cid\": \"" << oasis::stack::json_util::Escape(rb.readback_cid) << "\",\n"
            << "  \"plain_language_read_back\": \"" << oasis::stack::json_util::Escape(summary.str()) << "\",\n"
            << "  \"canonical_si\": {\n"
            << "    \"hydration_bp\": " << rb.hydration_bp << ",\n"
            << "    \"temperature_mk\": " << rb.temperature_mk << ",\n"
            << "    \"acoustic_cb\": " << rb.acoustic_cb << ",\n"
            << "    \"length_mm\": " << rb.length_mm << ",\n"
            << "    \"length_um\": " << rb.length_um << ",\n"
            << "    \"exergy_uj\": " << rb.exergy_uj << "\n"
            << "  }\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL6Intent(const HttpRequest& request, const std::string& lens = "") {
        std::string_view body_view = request.body;
        size_t first = body_view.find_first_not_of(" \t\n\r");
        if (first == std::string_view::npos || (body_view[first] != '{' && body_view[first] != '[')) {
            return HttpResponse::BadRequest("Empty or malformed JSON payload for intent");
        }
        std::string raw_payload = request.body;
        const std::string action = oasis::stack::json_util::ExtractString(raw_payload, "action");
        if (!action.empty() &&
            (IsStackRuntimeCommandAction(action) || oasis::stack::json_util::HasKey(raw_payload, "payload"))) {
            if (!IsActionPermittedForLens(action, lens)) {
                return HttpResponse::Json(
                    400,
                    "{\n  \"ok\": false,\n  \"error\": \"LENS_ACTION_SCOPE_MISMATCH\",\n  \"lens\": \"" +
                        oasis::stack::json_util::Escape(lens) + "\",\n  \"action\": \"" +
                        oasis::stack::json_util::Escape(action) + "\"\n}\n");
            }
            (void)RecordL6IntentSubmission(raw_payload);
            std::string uds_reply;
            (void)TryForwardIntentOverUds(raw_payload, uds_reply);
            stack_runtime_.SetGatewayTransportMode(last_transport_mode_);
            const std::string out_json = stack_runtime_.DispatchJsonCommand(action, raw_payload);
            for (const auto& yp : stack_runtime_.TakeScenarioZeroPendingYields()) {
                pending_yields_.push_back(yp);
            }
            return HttpResponse::Json(
                (out_json.find("\"ok\": false") != std::string::npos) ? 400 : 200,
                out_json);
        }
        const std::string cid = RecordL6IntentSubmission(raw_payload);
        std::string uds_reply;
        (void)TryForwardIntentOverUds(raw_payload, uds_reply);

        // SS-EP6-006 Strict Intent U-Turn:
        // Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7
        // Member ratifications of pending Layer 5 [upward-yield] holds, bilateral treaty ratifications,
        // or 2-of-3 FROST Steward Vouch ceremonies enter exclusively via Layer 6 (/api/l6/v1/intent
        // or /api/v1/l6/intent) and are routed inward L6 -> L5 (GovernanceResolutionPacket).
        const bool is_yield_ratification =
            (raw_payload.find("RATIFY_L5_YIELD_HOLD") != std::string::npos ||
             raw_payload.find("ratify_l5_yield_hold") != std::string::npos ||
             raw_payload.find("RATIFY_YIELD") != std::string::npos ||
             raw_payload.find("RatifyYieldHold") != std::string::npos ||
             raw_payload.find("yield_id") != std::string::npos);

        const bool is_treaty_ratification =
            (raw_payload.find("RATIFY_L5_TREATY") != std::string::npos ||
             raw_payload.find("TreatyRatificationIntent") != std::string::npos ||
             raw_payload.find("treaty_cid") != std::string::npos);

        const bool is_frost_vouch_ceremony =
            (raw_payload.find("INITIATE_STEWARD_VOUCH_FROST") != std::string::npos ||
             raw_payload.find("initiate_steward_vouch_frost") != std::string::npos ||
             raw_payload.find("STEWARD_VOUCH_CEREMONY") != std::string::npos ||
             raw_payload.find("SCN-TAU-GENESIS") != std::string::npos);

        if (is_yield_ratification || is_treaty_ratification || is_frost_vouch_ceremony) {
            oasis::uhai::GovernanceResolutionPacket res_pkt{};
            res_pkt.yield_id = pending_yields_.empty() ? 849201ULL : pending_yields_.front().yield_id;
            res_pkt.resolution_hlc = 1728750000000000000ULL;
            res_pkt.status = oasis::uhai::ApprovalStatus::RATIFIED_APPROVED;
            res_pkt.trust_ring = is_frost_vouch_ceremony
                ? static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R1_VOUCHED_STEWARD)
                : latest_l5_.steward_trust_ring;
            std::strncpy(res_pkt.steward_approver_did, "did:mesh:node01:steward", sizeof(res_pkt.steward_approver_did) - 1);
            res_pkt.released_escrow_mj =
                pending_yields_.empty() ? 12500LL : (pending_yields_.front().saved_exergy_uj / 1000000000LL);
            std::strncpy(res_pkt.resolution_rationale,
                         is_frost_vouch_ceremony
                             ? "2-of-3 FROST Steward Vouch Ceremony (SCN-TAU-GENESIS: R3 -> R1) routed via L6 Intent U-Turn"
                             : "Ratified via Layer 6 Intent U-Turn (Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7)",
                         sizeof(res_pkt.resolution_rationale) - 1);

            submitted_resolutions_.push_back(res_pkt);
            if (resolution_channel_ && resolution_channel_->IsValid()) {
                resolution_channel_->Push(res_pkt);
            }
        }

        const bool routed_to_l5 = (is_yield_ratification || is_treaty_ratification || is_frost_vouch_ceremony);
        std::ostringstream oss;
        oss << "{\n"
            << "  \"status\": \"DRAFT_COMPILED\",\n";
        if (!lens.empty()) {
            oss << "  \"lens\": \"" << lens << "\",\n"
                << "  \"layer\": 6,\n";
        }
        oss << "  \"intent_cid\": \"" << cid << "\",\n"
            << "  \"transport\": \"" << oasis::stack::json_util::Escape(last_transport_mode_) << "\",\n"
            << "  \"intent_type\": 1,\n"
            << "  \"schema_uri\": \"https://schema.collective.local/v1/intent.jsonld\",\n"
            << "  \"plain_language_read_back\": \"Compiled semantic intent successfully validated against airgap schema.\",\n"
            << "  \"split_airgap_verified\": true,\n"
            << "  \"u_turn_path\": \"Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7\",\n"
            << "  \"u_turn_routed\": " << (routed_to_l5 ? "\"L6_TO_L5\"" : "\"L6_INWARD\"") << ",\n";
        if (is_yield_ratification) {
            oss << "  \"resolution_status\": \"RATIFIED_APPROVED\",\n"
                << "  \"released_escrow_mj\": 12.5,\n"
                << "  \"l4_dispatch_confirmed\": true,\n";
        }
        if (is_treaty_ratification) {
            oss << "  \"treaty_status\": \"RATIFIED\",\n"
                << "  \"bicameral_quorum_met\": true,\n";
        }
        if (is_frost_vouch_ceremony) {
            oss << "  \"frost_ceremony\": \"SCN-TAU-GENESIS\",\n"
                << "  \"quorum\": \"2-of-3\",\n"
                << "  \"target_promotion\": \"R3_TO_R1\",\n"
                << "  \"bbs_plus_steward_credential_issued\": true,\n";
        }
        oss << "  \"submitted_intents_total\": " << submitted_intents_.size() << "\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleL6AgoraOrders(const HttpRequest& request) {
        (void)request;
        std::ostringstream oss;
        oss << "{\n"
            << "  \"order_id\": \"ord_9182\",\n"
            << "  \"status\": \"PLACED\",\n"
            << "  \"timestamp_hlc\": \"2026-10-12T16:20:00.000Z\",\n"
            << "  \"matched_executions\": []\n"
            << "}\n";
        return HttpResponse::Json(200, oss.str());
    }

    HttpResponse HandleStaticFiles(const std::string& path) {
        if (path.find("..") != std::string::npos || path.find('\\') != std::string::npos) {
            return HttpResponse::BadRequest("Invalid static asset path.");
        }
        std::string rel_file = path;
        if (rel_file.empty() || rel_file == "/") {
            rel_file = "/index.html";
        }
        const bool is_web_subpath =
            (rel_file.rfind("/components/", 0) == 0 ||
             rel_file.rfind("/css/", 0) == 0 ||
             rel_file.rfind("/js/", 0) == 0);
        if (!is_web_subpath && rel_file.rfind("/companion", 0) == 0) {
            rel_file = rel_file.substr(10);
            if (rel_file.empty() || rel_file == "/") rel_file = "/index.html";
        }
        if (!rel_file.empty() && rel_file.front() == '/') {
            rel_file = rel_file.substr(1);
        }

        const std::vector<std::string> companion_roots = {
            "core/1_simulation/src/web/companion",
            "web/companion",
            "src/web/companion",
            "../web/companion",
            "../../web/companion",
            "../../../core/1_simulation/src/web/companion"
        };
        const std::vector<std::string> web_roots = {
            "core/1_simulation/src/web",
            "web",
            "src/web",
            "../web",
            "../../web",
            "../../../core/1_simulation/src/web"
        };
        const std::vector<std::string>& roots = is_web_subpath ? web_roots : companion_roots;

        for (const auto& root : roots) {
            std::string full_path = root + "/" + rel_file;
            std::ifstream file(full_path, std::ios::in | std::ios::binary);
            if (file.is_open()) {
                std::ostringstream ss;
                ss << file.rdbuf();
                std::string content = ss.str();
                std::string ctype = "text/html; charset=utf-8";
                if (full_path.rfind(".css") != std::string::npos) ctype = "text/css; charset=utf-8";
                else if (full_path.rfind(".js") != std::string::npos) ctype = "application/javascript; charset=utf-8";
                else if (full_path.rfind(".json") != std::string::npos) ctype = "application/json";
                else if (full_path.rfind(".svg") != std::string::npos) ctype = "image/svg+xml";
                return HttpResponse::Text(200, content, ctype);
            }
        }

        // Clean built-in fallback companion dashboard
        std::string fallback_html =
            "<!DOCTYPE html>\n"
            "<html lang=\"en\">\n"
            "<head>\n"
            "  <meta charset=\"utf-8\">\n"
            "  <title>Collective Companion App</title>\n"
            "</head>\n"
            "<body style=\"font-family: monospace; background: #0b0f14; color: #d0f0d0; padding: 2rem;\">\n"
            "  <h1>Collective Sovereign Stack Companion Gateway</h1>\n"
            "  <p>Status: ONLINE | Daemon: col-gatewayd | Port: Active</p>\n"
            "</body>\n"
            "</html>\n";
        return HttpResponse::Text(200, fallback_html, "text/html; charset=utf-8");
    }

    std::string shm_name_;
    std::string commons_uds_path_{};
    std::string last_transport_mode_{"in_process"};
    std::string tls_cert_path_{};
    std::string tls_key_path_{};
    GatewaySecurityConfig security_config_{};
    std::array<uint8_t, 32> ed25519_pubkey_{};
#if !defined(__EMSCRIPTEN__) && defined(OASIS_HAS_OPENSSL)
    crypto::TlsServerContext tls_ctx_{};
#endif
    std::unique_ptr<oasis::uhai::UhaiTelemetryChannel> l2_channel_{nullptr};
    std::unique_ptr<oasis::uhai::UhaiChannel<oasis::uhai::L4WorkflowSlot>> l4_channel_{nullptr};
    std::unique_ptr<oasis::uhai::UhaiChannel<oasis::uhai::L5GovernanceSlot>> l5_channel_{nullptr};
    std::unique_ptr<oasis::uhai::UhaiChannel<oasis::uhai::UpwardYieldSlot>> yield_channel_{nullptr};
    std::unique_ptr<oasis::uhai::UhaiChannel<oasis::uhai::SpatialIntentSlot>> spatial_intent_channel_{nullptr};
    std::unique_ptr<oasis::uhai::UhaiChannel<oasis::uhai::GovernanceResolutionSlot>> resolution_channel_{nullptr};

    oasis::uhai::TelemetrySample latest_l2_{};
    oasis::uhai::L4ExecutionTelemetry latest_l4_{};
    oasis::uhai::L5GovernanceTelemetry latest_l5_{};

    std::vector<oasis::uhai::UpwardYieldPacket> pending_yields_{};
    std::vector<oasis::uhai::SpatialIntentPayload> submitted_intents_{};
    std::vector<oasis::uhai::GovernanceResolutionPacket> submitted_resolutions_{};
    oasis::stack::SharedStackRuntime stack_runtime_{};
    oasis::swarm::SwarmState swarm_state_{};
    oasis::commons::DynamicOntologySchemaStore dynamic_ontology_store_{};
    oasis::commons::SemanticIntentCompiler semantic_compiler_{};
    oasis::daemons::kmsd::VolatileSanctuaryTicketRing tau_sanctuary_tickets_{};
    oasis::daemons::kmsd::AccessibilityAndSensoryProfileV50 tau_volatile_accessibility_{};
    oasis::daemons::kmsd::TauOnboardingAndVouchRecordV50 tau_last_vouch_{};
    std::string forge_last_detox_reason_{"CLEAN"};
    std::atomic<uint64_t> total_requests_handled_{0};
    uint64_t swarm_tick_{0ULL};
    uint64_t forge_beacon_shred_us_{0ULL};
    int commons_uds_fd_{-1};
    uint32_t forge_last_detox_accepted_{1u};

    bool has_l2_{false};
    bool has_l4_{false};
    bool has_l5_{false};
    bool has_ed25519_pubkey_{false};
    bool require_capability_token_{false};
    bool dev_http_only_{false};
    bool forge_beacon_demoted_{false};
    [[maybe_unused]] uint8_t pad_flags_[1]{0};
};

[[nodiscard]] inline std::string RenderFitnessTelemetryJson(
    const oasis::stack::NodeFitnessVectorV50& fitness
) {
    std::ostringstream oss;
    oss << "{"
        << "\"sim_ticks\":" << fitness.sim_ticks << ","
        << "\"exergy_net_surplus_uj\":" << fitness.exergy_net_surplus_uj << ","
        << "\"water_margin_ml\":" << fitness.water_margin_ml << ","
        << "\"labor_time_ratio_bp\":" << fitness.labor_time_ratio_bp << ","
        << "\"toil_liberation_bp\":" << fitness.toil_liberation_bp << ","
        << "\"burnout_risk_bp\":" << fitness.burnout_risk_bp << ","
        << "\"manual_viable\":" << (fitness.manual_viable != 0u ? "true" : "false") << ","
        << "\"determinism_ok\":" << (fitness.determinism_ok != 0u ? "true" : "false") << ","
        << "\"quality_flag\":" << static_cast<uint32_t>(fitness.quality_flag)
        << "}";
    return oss.str();
}

} // namespace oasis::gateway

namespace collective::l6 {
    using oasis::gateway::NormalizedSiMeasurement;
    using oasis::gateway::QudtEdgeSiNormalizer;
} // namespace collective::l6
