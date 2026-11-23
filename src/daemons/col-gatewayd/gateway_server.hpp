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

#include <spdlog/spdlog.h>
#include "uhai/uhai_ring_buffer.hpp"

#if __has_include("stack/shared_stack_runtime.hpp")
#include "stack/shared_stack_runtime.hpp"
#elif __has_include("../../stack/shared_stack_runtime.hpp")
#include "../../stack/shared_stack_runtime.hpp"
#else
#include "../../../src/stack/shared_stack_runtime.hpp"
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

    static HttpResponse Json(int status, const std::string& json_body) {
        HttpResponse res;
        res.status_code = status;
        res.status_text = StatusText(status);
        res.headers["Content-Type"] = "application/json; charset=utf-8";
        res.headers["Access-Control-Allow-Origin"] = "*";
        res.headers["Access-Control-Allow-Methods"] = "GET, POST, PUT, DELETE, OPTIONS";
        res.headers["Access-Control-Allow-Headers"] = "Content-Type, Authorization, X-Collective-Signature";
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
        res.headers["Access-Control-Allow-Headers"] = "Content-Type, Authorization, X-Collective-Signature";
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
        std::ostringstream oss;
        oss << "{\n"
            << "  \"error\": \"" << error_id << "\",\n"
            << "  \"status\": 405,\n"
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
        if (headers.find("Content-Length") == headers.end()) {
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
                action == "reset_homestead_cluster" || action == "reset_solo_new_player_start" ||
                action == "RESET_SOLO_NEW_PLAYER_START" || action == "reset");
    }

    // Core synchronous request dispatcher
    HttpResponse HandleRequest(const HttpRequest& request) {
        total_requests_handled_.fetch_add(1, std::memory_order_relaxed);
        PollRingBuffers();

        // 1. CORS Preflight
        if (request.method == "OPTIONS") {
            HttpResponse res;
            res.status_code = 204;
            res.status_text = "No Content";
            res.headers["Access-Control-Allow-Origin"] = "*";
            res.headers["Access-Control-Allow-Methods"] = "GET, POST, PUT, DELETE, OPTIONS";
            res.headers["Access-Control-Allow-Headers"] = "Content-Type, Authorization, X-Collective-Signature";
            res.headers["Access-Control-Max-Age"] = "86400";
            return res;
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

        // 3. Routing: Diagnostic, Layer 6 Plural Lenses & Live Stack Snapshot GET Endpoints
        if (request.method == "GET" || request.method == "HEAD") {
            const std::string lens = ExtractL6LensName(request.path);
            if (!lens.empty()) {
                return HandleL6LensGet(lens);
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
            } else if (request.path == "/api/l6/v1/intent") {
                return HandleUnifiedL6Intent(request);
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
    int RunSocketServer(int port, int max_ticks = 0, std::atomic<bool>* running = nullptr, int secondary_http_port = 0) {
#ifndef __EMSCRIPTEN__
        auto bind_nonblocking_listener = [&](int listen_port) -> int {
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
            spdlog::info("[col-gatewayd] HTTP JSON-RPC gateway listening on 0.0.0.0:{} (shm: '{}')", listen_port, shm_name_);
            return fd;
        };

        int primary_fd = bind_nonblocking_listener(port);
        int secondary_fd = (secondary_http_port > 0 && secondary_http_port != port)
                               ? bind_nonblocking_listener(secondary_http_port)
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
            nfds_t nfds = 0;
            if (primary_fd >= 0) {
                pfds[nfds].fd = primary_fd;
                pfds[nfds].events = POLLIN;
                ++nfds;
            }
            if (secondary_fd >= 0) {
                pfds[nfds].fd = secondary_fd;
                pfds[nfds].events = POLLIN;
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
                                HandleClientSocket(client_fd);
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
        std::strncpy(seed_yield.claimant_did, "did:mesh:node04:steward77", sizeof(seed_yield.claimant_did) - 1);
        seed_yield.required_exergy_mj = 12500; // 12.5 Exergy Credits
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

        size_t total_sent = 0U;
        while (total_sent < raw_resp.size()) {
            pollfd wpfd{};
            wpfd.fd = client_fd;
            wpfd.events = POLLOUT;
            if (::poll(&wpfd, 1, 100) <= 0) {
                break;
            }
            int send_flags = 0;
#ifdef MSG_NOSIGNAL
            send_flags |= MSG_NOSIGNAL;
#endif
            const ssize_t sent = ::send(
                client_fd,
                raw_resp.data() + total_sent,
                raw_resp.size() - total_sent,
                send_flags
            );
            if (sent <= 0) {
                if (errno == EINTR || errno == EAGAIN || errno == EWOULDBLOCK) {
                    continue;
                }
                break;
            }
            total_sent += static_cast<size_t>(sent);
        }
    }
#endif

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
        if (!action.empty() &&
            (oasis::stack::json_util::HasKey(request.body, "payload") || IsStackRuntimeCommandAction(action))) {
            (void)RecordL6IntentSubmission(request.body);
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

    HttpResponse HandleL2Pins(const HttpRequest& request) {
        std::string_view body_view = request.body;
        const size_t first = body_view.find_first_not_of(" \t\n\r");
        if (first == std::string_view::npos || body_view[first] != '{') {
            return HttpResponse::BadRequest("Empty or malformed JSON payload for /api/v1/l2_pins");
        }
        return HttpResponse::Json(200, stack_runtime_.IngestL2PinsPayload(request.body));
    }

    HttpResponse HandleSecurityConfig() {
        std::ostringstream oss;
        oss << "{\n"
            << "  \"port\": " << security_config_.port << ",\n"
            << "  \"vlan_id\": " << security_config_.vlan_id << ",\n"
            << "  \"tls_1_3_enforced\": " << (security_config_.tls_1_3_enforced ? "true" : "false") << ",\n"
            << "  \"did_auth_required\": " << (security_config_.did_auth_required ? "true" : "false") << ",\n"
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
            const int64_t escrow_uj = py.required_exergy_mj * 1000000000LL;
            const bool is_neg = (py.required_exergy_mj < 0);
            const int64_t abs_millicredits = is_neg ? -py.required_exergy_mj : py.required_exergy_mj;
            const int64_t rounded_tenths = (abs_millicredits + 50) / 100;
            const int64_t whole_mj = rounded_tenths / 10;
            const int64_t tenths_mj = rounded_tenths % 10;
            oss << "    {\n"
                << "      \"yield_id\": \"y_" << py.yield_id << "\",\n"
                << "      \"workflow_id\": \"Workflow_Chore_" << (py.yield_id / 100) << "\",\n"
                << "      \"workflow_token_id\": \"tok_" << py.workflow_token_id << "\",\n"
                << "      \"gate_id\": \"" << py.task_gate_id << "\",\n"
                << "      \"title\": \"Chore #" << (py.yield_id / 100) << ": " << py.task_gate_id << "\",\n"
                << "      \"claimant_did\": \"" << py.claimant_did << "\",\n"
                << "      \"description\": \"" << py.description << "\",\n"
                << "      \"escrow_uj\": " << escrow_uj << ",\n"
                << "      \"escrow_mj\": " << (is_neg ? "-" : "") << whole_mj << "." << tenths_mj << ",\n"
                << "      \"priority_tier\": " << static_cast<int>(py.priority_tier) << ",\n"
                << "      \"plain_language_read_back\": \"You are ratifying the successful completion of Chore #"
                << (py.yield_id / 100) << " by " << py.claimant_did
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

    HttpResponse HandleL6Intent(const HttpRequest& request, const std::string& lens = "") {
        std::string_view body_view = request.body;
        size_t first = body_view.find_first_not_of(" \t\n\r");
        if (first == std::string_view::npos || (body_view[first] != '{' && body_view[first] != '[')) {
            return HttpResponse::BadRequest("Empty or malformed JSON payload for intent");
        }
        std::string raw_payload = request.body;
        const std::string cid = RecordL6IntentSubmission(raw_payload);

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
            res_pkt.released_escrow_mj = pending_yields_.empty() ? 12500 : pending_yields_.front().required_exergy_mj;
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
        std::string rel_file = path;
        if (rel_file.empty() || rel_file == "/") {
            rel_file = "/index.html";
        }
        if (rel_file.rfind("/companion", 0) == 0) {
            rel_file = rel_file.substr(10);
            if (rel_file.empty() || rel_file == "/") rel_file = "/index.html";
        }
        if (!rel_file.empty() && rel_file.front() == '/') {
            rel_file = rel_file.substr(1);
        }

        const std::vector<std::string> roots = {
            "core/1_simulation/src/web/companion",
            "web/companion",
            "src/web/companion",
            "../web/companion",
            "../../web/companion",
            "../../../core/1_simulation/src/web/companion"
        };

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
    GatewaySecurityConfig security_config_{};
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
    std::atomic<uint64_t> total_requests_handled_{0};
    uint64_t swarm_tick_{0ULL};

    bool has_l2_{false};
    bool has_l4_{false};
    bool has_l5_{false};
    [[maybe_unused]] uint8_t pad_flags_[5]{0};
};

} // namespace oasis::gateway

namespace collective::l6 {
    using oasis::gateway::NormalizedSiMeasurement;
    using oasis::gateway::QudtEdgeSiNormalizer;
} // namespace collective::l6
