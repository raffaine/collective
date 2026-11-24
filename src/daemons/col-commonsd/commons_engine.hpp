#pragma once

#include <algorithm>
#include <array>
#include <cctype>
#include <cerrno>
#include <cstdint>
#include <cstring>
#include <functional>
#include <iomanip>
#include <limits>
#include <map>
#include <sstream>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

#ifndef __EMSCRIPTEN__
#include <fcntl.h>
#include <poll.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <unistd.h>
#endif

#if __has_include("uhai/uhai_ring_buffer.hpp")
#include "uhai/uhai_ring_buffer.hpp"
#else
#include "../../../core/1_simulation/src/uhai/uhai_ring_buffer.hpp"
#endif

#if __has_include("../col-storaged/storaged_engine.hpp")
#include "../col-storaged/storaged_engine.hpp"
#else
#include "storaged_engine.hpp"
#endif

namespace oasis::commons {

// ============================================================================
// Cryptographic Hash & Ricardian Treaty CID Engine (Story 6.5 / SS-EP10-002)
// Zero-float, std::map only, -Wpadded clean
// ============================================================================

namespace crypto {

class Sha256 {
public:
    Sha256() noexcept { Reset(); }

    void Reset() noexcept {
        state_[0] = 0x6a09e667u;
        state_[1] = 0xbb67ae85u;
        state_[2] = 0x3c6ef372u;
        state_[3] = 0xa54ff53au;
        state_[4] = 0x510e527fu;
        state_[5] = 0x9b05688cu;
        state_[6] = 0x1f83d9abu;
        state_[7] = 0x5be0cd19u;
        count_ = 0ULL;
    }

    void Update(const void* data, size_t length) noexcept {
        const auto* input = static_cast<const uint8_t*>(data);
        size_t buffer_index = static_cast<size_t>((count_ >> 3U) & 0x3fULL);
        count_ += static_cast<uint64_t>(length) << 3U;

        size_t part_len = 64U - buffer_index;
        size_t i = 0U;

        if (length >= part_len) {
            std::memcpy(&buffer_[buffer_index], input, part_len);
            Transform(state_, buffer_);
            for (i = part_len; i + 63U < length; i += 64U) {
                Transform(state_, &input[i]);
            }
            buffer_index = 0U;
        }

        if (length > i) {
            std::memcpy(&buffer_[buffer_index], &input[i], length - i);
        }
    }

    void Update(std::string_view text) noexcept {
        if (!text.empty()) {
            Update(text.data(), text.size());
        }
    }

    std::array<uint8_t, 32> Final() noexcept {
        uint8_t final_count[8]{};
        for (int i = 0; i < 8; ++i) {
            final_count[i] = static_cast<uint8_t>((count_ >> ((7 - i) * 8)) & 0xffULL);
        }

        size_t pad_len = ((count_ >> 3U) & 0x3fULL) < 56ULL
                             ? (56ULL - ((count_ >> 3U) & 0x3fULL))
                             : (120ULL - ((count_ >> 3U) & 0x3fULL));
        static constexpr uint8_t padding[64]{0x80u};
        Update(padding, pad_len);
        Update(final_count, 8U);

        std::array<uint8_t, 32> digest{};
        for (size_t i = 0U; i < 8U; ++i) {
            digest[i * 4U + 0U] = static_cast<uint8_t>((state_[i] >> 24U) & 0xffu);
            digest[i * 4U + 1U] = static_cast<uint8_t>((state_[i] >> 16U) & 0xffu);
            digest[i * 4U + 2U] = static_cast<uint8_t>((state_[i] >> 8U) & 0xffu);
            digest[i * 4U + 3U] = static_cast<uint8_t>(state_[i] & 0xffu);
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
        Sha256 h;
        h.Update(text);
        return DigestToHex(h.Final());
    }

private:
    static inline uint32_t ROR(uint32_t x, uint32_t n) noexcept { return (x >> n) | (x << (32u - n)); }
    static inline uint32_t Ch(uint32_t x, uint32_t y, uint32_t z) noexcept { return (x & y) ^ (~x & z); }
    static inline uint32_t Maj(uint32_t x, uint32_t y, uint32_t z) noexcept { return (x & y) ^ (x & z) ^ (y & z); }
    static inline uint32_t Sigma0(uint32_t x) noexcept { return ROR(x, 2u) ^ ROR(x, 13u) ^ ROR(x, 22u); }
    static inline uint32_t Sigma1(uint32_t x) noexcept { return ROR(x, 6u) ^ ROR(x, 11u) ^ ROR(x, 25u); }
    static inline uint32_t Gamma0(uint32_t x) noexcept { return ROR(x, 7u) ^ ROR(x, 18u) ^ (x >> 3u); }
    static inline uint32_t Gamma1(uint32_t x) noexcept { return ROR(x, 17u) ^ ROR(x, 19u) ^ (x >> 10u); }

    static void Transform(uint32_t state[8], const uint8_t block[64]) noexcept {
        static constexpr uint32_t K[64] = {
            0x428a2f98u, 0x71374491u, 0xb5c0fbcfu, 0xe9b5dba5u, 0x3956c25bu, 0x59f111f1u, 0x923f82a4u, 0xab1c5ed5u,
            0xd807aa98u, 0x12835b01u, 0x243185beu, 0x550c7dc3u, 0x72be5d74u, 0x80deb1feu, 0x9bdc06a7u, 0xc19bf174u,
            0xe49b69c1u, 0xefbe4786u, 0x0fc19dc6u, 0x240ca1ccu, 0x2de92c6fu, 0x4a7484aau, 0x5cb0a9dcu, 0x76f988dau,
            0x983e5152u, 0xa831c66du, 0xb00327c8u, 0xbf597fc7u, 0xc6e00bf3u, 0xd5a79147u, 0x06ca6351u, 0x14292967u,
            0x27b70a85u, 0x2e1b2138u, 0x4d2c6dfcu, 0x53380d13u, 0x650a7354u, 0x766a0abbu, 0x81c2c92eu, 0x92722c85u,
            0xa2bfe8a1u, 0xa81a664bu, 0xc24b8b70u, 0xc76c51a3u, 0xd192e819u, 0xd6990624u, 0xf40e3585u, 0x106aa070u,
            0x19a4c116u, 0x1e376c08u, 0x2748774cu, 0x34b0bcb5u, 0x391c0cb3u, 0x4ed8aa4au, 0x5b9cca4fu, 0x682e6ff3u,
            0x748f82eeu, 0x78a5636fu, 0x84c87814u, 0x8cc70208u, 0x90befffau, 0xa4506cebu, 0xbef9a3f7u, 0xc67178f2u
        };

        uint32_t w[64]{};
        for (int i = 0; i < 16; ++i) {
            w[i] = (static_cast<uint32_t>(block[i * 4 + 0]) << 24u) |
                   (static_cast<uint32_t>(block[i * 4 + 1]) << 16u) |
                   (static_cast<uint32_t>(block[i * 4 + 2]) << 8u)  |
                   (static_cast<uint32_t>(block[i * 4 + 3]));
        }
        for (int i = 16; i < 64; ++i) {
            w[i] = Gamma1(w[i - 2]) + w[i - 7] + Gamma0(w[i - 15]) + w[i - 16];
        }

        uint32_t a = state[0], b = state[1], c = state[2], d = state[3];
        uint32_t e = state[4], f = state[5], g = state[6], h = state[7];

        for (int i = 0; i < 64; ++i) {
            uint32_t t1 = h + Sigma1(e) + Ch(e, f, g) + K[i] + w[i];
            uint32_t t2 = Sigma0(a) + Maj(a, b, c);
            h = g;
            g = f;
            f = e;
            e = d + t1;
            d = c;
            c = b;
            b = a;
            a = t1 + t2;
        }

        state[0] += a;
        state[1] += b;
        state[2] += c;
        state[3] += d;
        state[4] += e;
        state[5] += f;
        state[6] += g;
        state[7] += h;
    }

    uint32_t state_[8]{};
    uint64_t count_{0ULL};
    uint8_t buffer_[64]{};
};

} // namespace crypto

[[nodiscard]] constexpr uint64_t HashBlueprintId64(std::string_view id) noexcept {
    uint64_t h = 0xCBF29CE484222325ULL;
    for (unsigned char c : id) {
        h ^= static_cast<uint64_t>(c);
        h *= 0x100000001B3ULL;
    }
    return (h == 0ULL) ? 1ULL : h;
}

// ============================================================================
// Ricardian Treaty Engine (Story 6.5 / Sprint 24 BE64)
// ============================================================================

struct RicardianTreaty {
    std::string treaty_id;
    std::string legal_prose;
    std::string jsonld_schema;
    std::string bpmn_invariants;
    std::string expected_cid;

    static void FeedLengthPrefixedField(crypto::Sha256& hasher, std::string_view field) noexcept {
        const uint64_t len = static_cast<uint64_t>(field.size());
        const uint8_t be_len[8]{
            static_cast<uint8_t>((len >> 56U) & 0xFFU),
            static_cast<uint8_t>((len >> 48U) & 0xFFU),
            static_cast<uint8_t>((len >> 40U) & 0xFFU),
            static_cast<uint8_t>((len >> 32U) & 0xFFU),
            static_cast<uint8_t>((len >> 24U) & 0xFFU),
            static_cast<uint8_t>((len >> 16U) & 0xFFU),
            static_cast<uint8_t>((len >> 8U) & 0xFFU),
            static_cast<uint8_t>(len & 0xFFU)
        };
        hasher.Update(be_len, sizeof(be_len));
        if (!field.empty()) {
            hasher.Update(reinterpret_cast<const uint8_t*>(field.data()), field.size());
        }
    }

    [[nodiscard]] std::string ComputeCID() const {
        crypto::Sha256 hasher;
        static constexpr uint8_t DOMAIN_TAG[16] = {
            'C', 'O', 'L', '-', 'T', 'R', 'E', 'A', 'T', 'Y', '-', 'V', '5', '.', '0', '\0'
        };
        hasher.Update(DOMAIN_TAG, sizeof(DOMAIN_TAG));
        FeedLengthPrefixedField(hasher, legal_prose);
        FeedLengthPrefixedField(hasher, jsonld_schema);
        FeedLengthPrefixedField(hasher, bpmn_invariants);
        auto digest = hasher.Final();
        return crypto::Sha256::DigestToHex(digest);
    }

    [[nodiscard]] bool ValidateCID() const {
        return ComputeCID() == expected_cid;
    }
};

// ============================================================================
// W3C JSON-LD Semantic Intent Parser & Continuous Double-Auction (Legacy/Agora)
// ============================================================================

struct JsonLdIntent {
    std::string context;
    std::string type;
    std::string author_did;
    std::string schema_uri;
    int64_t exergy_uj{0};
    bool is_valid{false};
    [[maybe_unused]] uint8_t pad_tail_[7]{0};

    static JsonLdIntent ParseStub(std::string_view json_str) {
        JsonLdIntent intent;
        if (json_str.find("\"@context\"") != std::string_view::npos) {
            intent.context = "https://w3id.org/collective/agora/v1";
        }
        if (json_str.find("\"ResourceRequestIntent\"") != std::string_view::npos) {
            intent.type = "ResourceRequestIntent";
            intent.is_valid = true;
        } else if (json_str.find("\"PolicyRefinement\"") != std::string_view::npos) {
            intent.type = "PolicyRefinement";
            intent.is_valid = true;
        }
        return intent;
    }
};

struct AgoraOrder {
    uint64_t id{0};
    std::string trader_did;
    int64_t price_uj_per_kwh{0};
    int64_t quantity_wh{0};
    bool is_bid{true};
    [[maybe_unused]] uint8_t pad_tail_[7]{0};
};

struct AgoraExecution {
    uint64_t execution_id{0};
    uint64_t bid_id{0};
    uint64_t ask_id{0};
    int64_t clearing_price_uj_per_kwh{0};
    int64_t quantity_cleared_wh{0};
    std::string treaty_cid;
};

class ContinuousDoubleAuction {
public:
    ContinuousDoubleAuction() = default;

    void PlaceOrder(const AgoraOrder& order) {
        if (order.is_bid) {
            bids_.push_back(order);
            std::sort(bids_.begin(), bids_.end(), [](const AgoraOrder& a, const AgoraOrder& b) {
                return a.price_uj_per_kwh > b.price_uj_per_kwh;
            });
        } else {
            asks_.push_back(order);
            std::sort(asks_.begin(), asks_.end(), [](const AgoraOrder& a, const AgoraOrder& b) {
                return a.price_uj_per_kwh < b.price_uj_per_kwh;
            });
        }
    }

    std::vector<AgoraExecution> MatchOrders(const std::string& active_treaty_cid) {
        std::vector<AgoraExecution> executions;
        while (!bids_.empty() && !asks_.empty()) {
            auto& top_bid = bids_.front();
            auto& top_ask = asks_.front();
            if (top_bid.price_uj_per_kwh < top_ask.price_uj_per_kwh) {
                break;
            }
            const int64_t clearing_price =
                top_ask.price_uj_per_kwh + ((top_bid.price_uj_per_kwh - top_ask.price_uj_per_kwh) / 2);
            const int64_t trade_qty = std::min(top_bid.quantity_wh, top_ask.quantity_wh);

            next_exec_id_++;
            executions.push_back({
                next_exec_id_, top_bid.id, top_ask.id, clearing_price, trade_qty, active_treaty_cid
            });
            top_bid.quantity_wh -= trade_qty;
            top_ask.quantity_wh -= trade_qty;
            if (top_bid.quantity_wh <= 0) bids_.erase(bids_.begin());
            if (top_ask.quantity_wh <= 0) asks_.erase(asks_.begin());
        }
        total_executions_ += executions.size();
        return executions;
    }

    [[nodiscard]] size_t PendingBids() const noexcept { return bids_.size(); }
    [[nodiscard]] size_t PendingAsks() const noexcept { return asks_.size(); }
    [[nodiscard]] uint64_t TotalExecutions() const noexcept { return total_executions_; }

private:
    std::vector<AgoraOrder> bids_;
    std::vector<AgoraOrder> asks_;
    uint64_t next_exec_id_{0};
    uint64_t total_executions_{0};
};

struct MigrationWaveAgoraRelay {
    static constexpr const char* INBOUND_SOCKET  = "l6_l7.sock";
    static constexpr const char* OUTBOUND_SOCKET = "l5_l6.sock";

    static bool RelayInwardToL5(oasis::uhai::MigrationWaveArrivalEvent& wave) noexcept {
        if (wave.legacy_distress_bp < 6500u) {
            return false;
        }
        wave.cohort_size = std::clamp<uint16_t>(wave.cohort_size, 1u, 12u);
        wave.initial_trust_ring = 6;
        return true;
    }
};

// ============================================================================
// SS-EP10-002 — Stage 4 Deterministic Read-Back Formatter (Pure Fixed-Point SI)
// Zero floats: parses craft strings ("78.00%", "446.0 deg F", "42.0 dBA",
// "1.50 in", "1.30 kWh") into canonical SI + "COL-READBACK-V5.0\0" commitment CID
// ============================================================================

struct alignas(8) Stage4ReadBackCommitment {
    int64_t hydration_bp{0LL};
    int64_t temperature_mk{0LL};
    int64_t acoustic_cb{0LL};
    int64_t length_um{0LL};
    int64_t length_mm{0LL};
    int64_t exergy_uj{0LL};
    bool    valid{false};
    [[maybe_unused]] uint8_t pad_0_[7]{0U};
    std::string localized_summary{};
    std::string si_commitment_summary{};
    std::string canonical_json{};
    std::string readback_cid{};
};
static_assert(alignof(Stage4ReadBackCommitment) == 8, "Stage4ReadBackCommitment must be 8-byte aligned.");

class Stage4ReadBackFormatter {
public:
    [[nodiscard]] static bool ParseFixedDecimal(
        std::string_view input,
        uint32_t target_decimals,
        int64_t& out_scaled) noexcept {
        size_t i = 0U;
        while (i < input.size() && std::isspace(static_cast<unsigned char>(input[i]))) {
            ++i;
        }
        bool neg = false;
        if (i < input.size() && (input[i] == '-' || input[i] == '+')) {
            neg = (input[i] == '-');
            ++i;
        }
        bool saw_digit = false;
        int64_t whole = 0LL;
        while (i < input.size() && std::isdigit(static_cast<unsigned char>(input[i]))) {
            saw_digit = true;
            whole = whole * 10LL + static_cast<int64_t>(input[i] - '0');
            ++i;
        }
        int64_t frac = 0LL;
        uint32_t frac_digits = 0U;
        if (i < input.size() && input[i] == '.') {
            ++i;
            while (i < input.size() && std::isdigit(static_cast<unsigned char>(input[i]))) {
                saw_digit = true;
                if (frac_digits < target_decimals) {
                    frac = frac * 10LL + static_cast<int64_t>(input[i] - '0');
                    ++frac_digits;
                }
                ++i;
            }
        }
        if (!saw_digit) {
            return false;
        }
        while (frac_digits < target_decimals) {
            frac *= 10LL;
            ++frac_digits;
        }
        int64_t scale = 1LL;
        for (uint32_t k = 0U; k < target_decimals; ++k) {
            scale *= 10LL;
        }
        const int64_t abs_val = whole * scale + frac;
        out_scaled = neg ? -abs_val : abs_val;
        return true;
    }

    [[nodiscard]] static int64_t ParseHydrationPctToBp(std::string_view s) noexcept {
        int64_t hundredths = 0LL;
        return ParseFixedDecimal(s, 2U, hundredths) ? hundredths : 0LL;
    }

    [[nodiscard]] static int64_t ParseDegFToMk(std::string_view s) noexcept {
        int64_t tenths_f = 0LL;
        if (!ParseFixedDecimal(s, 1U, tenths_f)) {
            return 0LL;
        }
        const int64_t num = (tenths_f - 320LL) * 500LL;
        const int64_t rounded_c_millideg = (num >= 0LL) ? ((num + 4LL) / 9LL) : ((num - 4LL) / 9LL);
        return rounded_c_millideg + 273150LL;
    }

    [[nodiscard]] static int64_t ParseDbaToCb(std::string_view s) noexcept {
        int64_t tenths_dba = 0LL;
        return ParseFixedDecimal(s, 1U, tenths_dba) ? tenths_dba : 0LL;
    }

    [[nodiscard]] static int64_t ParseInchesToUm(std::string_view s) noexcept {
        int64_t hundredths_in = 0LL;
        return ParseFixedDecimal(s, 2U, hundredths_in) ? (hundredths_in * 254LL) : 0LL;
    }

    [[nodiscard]] static int64_t ParseInchesToMm(std::string_view s) noexcept {
        const int64_t um = ParseInchesToUm(s);
        return (um >= 0LL) ? ((um + 500LL) / 1000LL) : ((um - 500LL) / 1000LL);
    }

    [[nodiscard]] static int64_t ParseKwhToUj(std::string_view s) noexcept {
        int64_t hundredths_kwh = 0LL;
        // 1.00 kWh = 3.6 MJ = 3,600,000,000,000 uJ => 0.01 kWh = 36,000,000,000 uJ
        return ParseFixedDecimal(s, 2U, hundredths_kwh) ? (hundredths_kwh * 36000000000LL) : 0LL;
    }

    [[nodiscard]] static Stage4ReadBackCommitment FormatAndCommit(
        std::string_view hydration_str,
        std::string_view temp_f_str,
        std::string_view acoustic_dba_str,
        std::string_view length_in_str,
        std::string_view energy_kwh_str) {
        Stage4ReadBackCommitment out{};
        out.hydration_bp = ParseHydrationPctToBp(hydration_str);
        out.temperature_mk = ParseDegFToMk(temp_f_str);
        out.acoustic_cb = ParseDbaToCb(acoustic_dba_str);
        out.length_um = ParseInchesToUm(length_in_str);
        out.length_mm = ParseInchesToMm(length_in_str);
        out.exergy_uj = ParseKwhToUj(energy_kwh_str);
        out.valid = (out.temperature_mk > 0LL && out.exergy_uj >= 0LL);

        out.localized_summary =
            std::string(hydration_str) + " | " + std::string(temp_f_str) + " | " +
            std::string(acoustic_dba_str) + " | " + std::string(length_in_str) + " | " +
            std::string(energy_kwh_str);
        out.si_commitment_summary =
            std::to_string(out.hydration_bp) + " bp | " +
            std::to_string(out.temperature_mk) + " mK | " +
            std::to_string(out.acoustic_cb) + " cB | " +
            std::to_string(out.length_mm) + " mm (" + std::to_string(out.length_um) + " um) | " +
            std::to_string(out.exergy_uj) + " uJ";

        std::ostringstream json;
        json << "{\"schema\":\"https://w3id.org/collective/v1/\","
             << "\"hydration_bp\":" << out.hydration_bp << ","
             << "\"temperature_mk\":" << out.temperature_mk << ","
             << "\"acoustic_cb\":" << out.acoustic_cb << ","
             << "\"length_um\":" << out.length_um << ","
             << "\"length_mm\":" << out.length_mm << ","
             << "\"exergy_uj\":" << out.exergy_uj << "}";
        out.canonical_json = json.str();

        crypto::Sha256 hasher;
        static constexpr uint8_t DOMAIN_TAG[18] = {
            'C', 'O', 'L', '-', 'R', 'E', 'A', 'D', 'B', 'A', 'C', 'K', '-', 'V', '5', '.', '0', '\0'
        };
        hasher.Update(DOMAIN_TAG, sizeof(DOMAIN_TAG));
        RicardianTreaty::FeedLengthPrefixedField(hasher, out.localized_summary);
        RicardianTreaty::FeedLengthPrefixedField(hasher, out.si_commitment_summary);
        RicardianTreaty::FeedLengthPrefixedField(hasher, out.canonical_json);
        out.readback_cid = "cid:sha256:" + crypto::Sha256::DigestToHex(hasher.Final());
        return out;
    }
};

// ============================================================================
// SS-EP10-001/002 — AF_UNIX Length-Prefixed Bridge (gw_l6.sock)
// 4-Byte Big-Endian Frame Length + JSON-LD Body (Max 1 MiB)
// ============================================================================

class GwL6UnixSocketClient {
public:
    static constexpr size_t kMaxFrameBytes = 1048576U;

    [[nodiscard]] static bool WriteFrame(int fd, std::string_view payload) noexcept {
#ifndef __EMSCRIPTEN__
        if (fd < 0 || payload.size() > kMaxFrameBytes) {
            return false;
        }
        const uint32_t len = static_cast<uint32_t>(payload.size());
        const uint8_t hdr[4]{
            static_cast<uint8_t>((len >> 24U) & 0xFFU),
            static_cast<uint8_t>((len >> 16U) & 0xFFU),
            static_cast<uint8_t>((len >> 8U) & 0xFFU),
            static_cast<uint8_t>(len & 0xFFU)
        };
        if (!WriteAll(fd, hdr, sizeof(hdr))) {
            return false;
        }
        if (len > 0U && !WriteAll(fd, payload.data(), payload.size())) {
            return false;
        }
        return true;
#else
        (void)fd;
        (void)payload;
        return false;
#endif
    }

    [[nodiscard]] static bool ReadFrame(int fd, std::string& out_payload, int timeout_ms = 500) {
#ifndef __EMSCRIPTEN__
        if (fd < 0) {
            return false;
        }
        uint8_t hdr[4]{};
        if (!ReadExact(fd, hdr, sizeof(hdr), timeout_ms)) {
            return false;
        }
        const uint32_t len =
            (static_cast<uint32_t>(hdr[0]) << 24U) |
            (static_cast<uint32_t>(hdr[1]) << 16U) |
            (static_cast<uint32_t>(hdr[2]) << 8U) |
            static_cast<uint32_t>(hdr[3]);
        if (len > kMaxFrameBytes) {
            return false;
        }
        out_payload.assign(len, '\0');
        if (len > 0U && !ReadExact(fd, out_payload.data(), len, timeout_ms)) {
            out_payload.clear();
            return false;
        }
        return true;
#else
        (void)fd;
        (void)out_payload;
        (void)timeout_ms;
        return false;
#endif
    }

    [[nodiscard]] static bool SendAndReceiveFd(
        int fd,
        std::string_view frame_json,
        std::string& out_reply,
        int timeout_ms = 500) {
#ifndef __EMSCRIPTEN__
        if (fd < 0) {
            return false;
        }
        return WriteFrame(fd, frame_json) && ReadFrame(fd, out_reply, timeout_ms);
#else
        (void)fd;
        (void)frame_json;
        (void)out_reply;
        (void)timeout_ms;
        return false;
#endif
    }

    [[nodiscard]] static bool SendAndReceive(
        std::string_view uds_path,
        std::string_view frame_json,
        std::string& out_reply,
        int timeout_ms = 500) {
#ifndef __EMSCRIPTEN__
        if (uds_path.empty() || uds_path.size() >= sizeof(sockaddr_un::sun_path)) {
            return false;
        }
        const int fd = ::socket(AF_UNIX, SOCK_STREAM, 0);
        if (fd < 0) {
            return false;
        }
        sockaddr_un addr{};
        addr.sun_family = AF_UNIX;
        std::memcpy(addr.sun_path, uds_path.data(), uds_path.size());
        addr.sun_path[uds_path.size()] = '\0';

        if (::connect(fd, reinterpret_cast<const sockaddr*>(&addr), sizeof(addr)) != 0) {
            ::close(fd);
            return false;
        }
        const bool ok = SendAndReceiveFd(fd, frame_json, out_reply, timeout_ms);
        ::close(fd);
        return ok;
#else
        (void)uds_path;
        (void)frame_json;
        (void)out_reply;
        (void)timeout_ms;
        return false;
#endif
    }

private:
#ifndef __EMSCRIPTEN__
    [[nodiscard]] static bool WriteAll(int fd, const void* buf, size_t len) noexcept {
        const auto* ptr = static_cast<const uint8_t*>(buf);
        size_t sent_total = 0U;
        while (sent_total < len) {
            pollfd pfd{fd, POLLOUT, 0};
            if (::poll(&pfd, 1, 500) <= 0) {
                return false;
            }
            const ssize_t n = ::send(fd, ptr + sent_total, len - sent_total, 0);
            if (n <= 0) {
                if (errno == EINTR) continue;
                return false;
            }
            sent_total += static_cast<size_t>(n);
        }
        return true;
    }

    [[nodiscard]] static bool ReadExact(int fd, void* buf, size_t len, int timeout_ms) noexcept {
        auto* ptr = static_cast<uint8_t*>(buf);
        size_t got = 0U;
        while (got < len) {
            pollfd pfd{fd, POLLIN, 0};
            if (::poll(&pfd, 1, timeout_ms) <= 0) {
                return false;
            }
            const ssize_t n = ::recv(fd, ptr + got, len - got, 0);
            if (n <= 0) {
                if (n < 0 && errno == EINTR) continue;
                return false;
            }
            got += static_cast<size_t>(n);
        }
        return true;
    }
#endif
};

class GwL6UnixSocketServer {
public:
    GwL6UnixSocketServer() = default;
    ~GwL6UnixSocketServer() { Close(); }

    GwL6UnixSocketServer(const GwL6UnixSocketServer&) = delete;
    GwL6UnixSocketServer& operator=(const GwL6UnixSocketServer&) = delete;

    bool Listen(const std::string& uds_path) {
#ifndef __EMSCRIPTEN__
        Close();
        if (uds_path.empty() || uds_path.size() >= sizeof(sockaddr_un::sun_path)) {
            return false;
        }
        ::unlink(uds_path.c_str());
        const int fd = ::socket(AF_UNIX, SOCK_STREAM, 0);
        if (fd < 0) {
            return false;
        }
        sockaddr_un addr{};
        addr.sun_family = AF_UNIX;
        std::memcpy(addr.sun_path, uds_path.data(), uds_path.size());
        addr.sun_path[uds_path.size()] = '\0';

        if (::bind(fd, reinterpret_cast<const sockaddr*>(&addr), sizeof(addr)) != 0) {
            ::close(fd);
            return false;
        }
        if (::listen(fd, 16) != 0) {
            ::close(fd);
            ::unlink(uds_path.c_str());
            return false;
        }
        const int flags = ::fcntl(fd, F_GETFL, 0);
        if (flags >= 0) {
            ::fcntl(fd, F_SETFL, flags | O_NONBLOCK);
        }
        listen_fd_ = fd;
        socket_path_ = uds_path;
        return true;
#else
        (void)uds_path;
        return false;
#endif
    }

    void Close() noexcept {
#ifndef __EMSCRIPTEN__
        if (listen_fd_ >= 0) {
            ::close(listen_fd_);
            listen_fd_ = -1;
        }
        if (!socket_path_.empty()) {
            ::unlink(socket_path_.c_str());
            socket_path_.clear();
        }
#endif
    }

    [[nodiscard]] bool IsListening() const noexcept { return listen_fd_ >= 0; }
    [[nodiscard]] const std::string& SocketPath() const noexcept { return socket_path_; }
    [[nodiscard]] uint64_t FramesProcessed() const noexcept { return frames_processed_; }

    template <typename Handler>
    bool ProcessConnectedFd(int client_fd, Handler&& handler, int timeout_ms = 500) {
#ifndef __EMSCRIPTEN__
        if (client_fd < 0) {
            return false;
        }
        std::string frame;
        bool handled = false;
        if (GwL6UnixSocketClient::ReadFrame(client_fd, frame, timeout_ms)) {
            const std::string reply = handler(std::string_view(frame));
            handled = GwL6UnixSocketClient::WriteFrame(client_fd, reply);
            if (handled) {
                ++frames_processed_;
            }
        }
        return handled;
#else
        (void)client_fd;
        (void)handler;
        (void)timeout_ms;
        return false;
#endif
    }

    template <typename Handler>
    bool StepAcceptAndProcessOnce(int timeout_ms, Handler&& handler) {
#ifndef __EMSCRIPTEN__
        if (listen_fd_ < 0) {
            return false;
        }
        pollfd pfd{listen_fd_, POLLIN, 0};
        if (::poll(&pfd, 1, timeout_ms) <= 0 || (pfd.revents & POLLIN) == 0) {
            return false;
        }
        const int client_fd = ::accept(listen_fd_, nullptr, nullptr);
        if (client_fd < 0) {
            return false;
        }
        const bool handled = ProcessConnectedFd(client_fd, handler, 500);
        ::close(client_fd);
        return handled;
#else
        (void)timeout_ms;
        (void)handler;
        return false;
#endif
    }

    [[nodiscard]] static std::string DefaultCompileIntentReply(std::string_view frame_json) {
        const std::string digest = crypto::Sha256::HashString(frame_json);
        return std::string("{\"ok\":true,\"transport\":\"gw_l6.sock\",\"compiled\":true,\"frame_cid\":\"cid:sha256:") +
               digest + "\"}";
    }

private:
    int listen_fd_{-1};
    [[maybe_unused]] int pad_fd_{0};
    uint64_t frames_processed_{0ULL};
    std::string socket_path_{};
};

// ============================================================================
// STORY-16.1 / SS-EP12-002 — Open-Source Franchising Modes 1–4 Registry
// Locked HACCP (Bigelow >= 347,150 mK, Cold-Chain <= 277,150 mK) & LOTO Gates
// ============================================================================

inline constexpr int64_t kBigelowMinKillTempMk = 347150LL;   // 74.0 C min lethality
inline constexpr int64_t kMaxColdChainTempMk  = 277150LL;   // 4.0 C max cold chain

struct alignas(8) FranchiseBlueprintRecord {
    uint64_t blueprint_cid_hash{0ULL};
    int64_t  min_kill_temp_mk{kBigelowMinKillTempMk};
    int64_t  max_cold_chain_temp_mk{kMaxColdChainTempMk};
    uint32_t batch_count{0U};
    uint32_t montage_surface_reserve_bp{1500U};
    bool     instantiated{false};
    bool     is_fork{false};
    bool     loto_interlock_required{true};
    bool     haccp_locked{true};
    bool     loto_locked{true};
    bool     montage_published{false};
    [[maybe_unused]] uint8_t pad_0_[2]{0U};
    std::string blueprint_id{};
    std::string parent_blueprint_id{};
    std::string prov_was_derived_from{};
    std::string blueprint_cid{};
    std::string title{};
    std::string domain{};
    std::string node_id{"node-00:lot402"};
    std::string last_error{};
    std::vector<std::string> substitutions{};
};
static_assert(alignof(FranchiseBlueprintRecord) == 8, "FranchiseBlueprintRecord must be 8-byte aligned.");

struct alignas(8) GreenfieldMontageRecord {
    uint32_t surface_reserve_bp{1500U};
    bool     haccp_locked{true};
    bool     loto_locked{true};
    [[maybe_unused]] uint8_t pad_0_[2]{0U};
    std::string montage_id{};
    std::string blueprint_id{};
    std::string title{};
    std::string status{"PUBLISHED"};
};
static_assert(alignof(GreenfieldMontageRecord) == 8, "GreenfieldMontageRecord must be 8-byte aligned.");

class FranchiseRegistryEngine {
public:
    void BootstrapDefaults() {
        blueprints_.clear();
        montages_.clear();
        last_error_.clear();

        auto seed = [&](std::string id, std::string title, std::string domain,
                        int64_t kill_mk, int64_t cold_mk, bool loto) {
            FranchiseBlueprintRecord rec{};
            rec.blueprint_id = std::move(id);
            rec.title = std::move(title);
            rec.domain = std::move(domain);
            rec.min_kill_temp_mk = kill_mk;
            rec.max_cold_chain_temp_mk = cold_mk;
            rec.loto_interlock_required = loto;
            rec.haccp_locked = true;
            rec.loto_locked = true;
            rec.blueprint_cid = "cid:sha256:" + crypto::Sha256::HashString(
                rec.blueprint_id + "|" + rec.title + "|" + rec.domain);
            rec.blueprint_cid_hash = HashBlueprintId64(rec.blueprint_id);
            blueprints_.emplace(rec.blueprint_id, std::move(rec));
        };

        seed("bp_franchise_burger_ferment_kitchen",
             "Turnkey Ferment & Sear Burger Kitchen",
             "CULINARY_THERMAL", kBigelowMinKillTempMk, kMaxColdChainTempMk, true);
        seed("bp_franchise_keyline_pea_soup_hearth",
             "Keyline Pea Soup Hearth Collective",
             "HEARTH_AGRO_FOOD", kBigelowMinKillTempMk, kMaxColdChainTempMk, true);
        seed("bp_franchise_solar_joinery_microfab",
             "Solar Joinery & Timber Microfab",
             "GARAGE_FABRICATION", kBigelowMinKillTempMk, kMaxColdChainTempMk, true);
    }

    // Mode 1: Turnkey Instantiation
    [[nodiscard]] bool InstantiateTurnkeyBlueprint(
        std::string_view blueprint_id,
        std::string_view node_id = "node-00:lot402") {
        last_error_.clear();
        auto it = blueprints_.find(std::string(blueprint_id));
        if (it == blueprints_.end()) {
            last_error_ = "BLUEPRINT_NOT_FOUND";
            return false;
        }
        it->second.instantiated = true;
        if (!node_id.empty()) {
            it->second.node_id = std::string(node_id);
        }
        return true;
    }

    // Mode 2: Localized Semantic Delta Forking (Strict HACCP & LOTO Preservation)
    [[nodiscard]] bool ForkBlueprintLocalizedDelta(
        std::string_view parent_blueprint_id,
        std::string_view new_blueprint_id,
        std::string_view new_title,
        std::string_view substitution_from,
        std::string_view substitution_to,
        int64_t proposed_kill_temp_mk = kBigelowMinKillTempMk,
        int64_t proposed_cold_chain_temp_mk = kMaxColdChainTempMk,
        bool proposed_loto_enabled = true) {
        last_error_.clear();
        auto parent_it = blueprints_.find(std::string(parent_blueprint_id));
        if (parent_it == blueprints_.end()) {
            last_error_ = "PARENT_BLUEPRINT_NOT_FOUND";
            return false;
        }
        if (new_blueprint_id.empty()) {
            last_error_ = "INVALID_FORK_ID";
            return false;
        }
        const auto& parent = parent_it->second;
        if (proposed_kill_temp_mk < kBigelowMinKillTempMk ||
            proposed_cold_chain_temp_mk > kMaxColdChainTempMk ||
            (parent.loto_interlock_required && !proposed_loto_enabled)) {
            last_error_ = "SAFETY_INVARIANT_VIOLATION_HACCP_OR_LOTO";
            return false;
        }

        FranchiseBlueprintRecord fork_rec = parent;
        fork_rec.blueprint_id = std::string(new_blueprint_id);
        fork_rec.parent_blueprint_id = parent.blueprint_id;
        fork_rec.prov_was_derived_from = parent.blueprint_cid;
        fork_rec.is_fork = true;
        fork_rec.instantiated = true;
        fork_rec.min_kill_temp_mk = std::max(parent.min_kill_temp_mk, proposed_kill_temp_mk);
        fork_rec.max_cold_chain_temp_mk = std::min(parent.max_cold_chain_temp_mk, proposed_cold_chain_temp_mk);
        fork_rec.loto_interlock_required = true;
        fork_rec.haccp_locked = true;
        fork_rec.loto_locked = true;
        if (!new_title.empty()) {
            fork_rec.title = std::string(new_title);
        }
        if (!substitution_from.empty() || !substitution_to.empty()) {
            fork_rec.substitutions.push_back(
                std::string(substitution_from) + " -> " + std::string(substitution_to));
        }
        fork_rec.blueprint_cid = "cid:sha256:" + crypto::Sha256::HashString(
            fork_rec.blueprint_id + "|derivedFrom=" + fork_rec.prov_was_derived_from + "|" + fork_rec.title);
        fork_rec.blueprint_cid_hash = HashBlueprintId64(fork_rec.blueprint_id);
        blueprints_[fork_rec.blueprint_id] = std::move(fork_rec);
        return true;
    }

    // Mode 4: Greenfield Montage Experimentation (15% Pillar I Surface Reserve)
    [[nodiscard]] bool PublishGreenfieldMontage(
        std::string_view blueprint_id,
        std::string_view montage_id,
        std::string_view title,
        uint32_t surface_reserve_bp = 1500U) {
        last_error_.clear();
        auto it = blueprints_.find(std::string(blueprint_id));
        if (it == blueprints_.end()) {
            last_error_ = "BLUEPRINT_NOT_FOUND";
            return false;
        }
        if (surface_reserve_bp < 1000U || surface_reserve_bp > 3000U) {
            last_error_ = "INVALID_MONTAGE_SURFACE_RESERVE_BP";
            return false;
        }
        it->second.montage_published = true;
        it->second.montage_surface_reserve_bp = surface_reserve_bp;

        GreenfieldMontageRecord m{};
        m.montage_id = montage_id.empty()
                           ? ("montage_" + std::to_string(montages_.size() + 1U))
                           : std::string(montage_id);
        m.blueprint_id = std::string(blueprint_id);
        m.title = title.empty() ? (it->second.title + " [Montage]") : std::string(title);
        m.surface_reserve_bp = surface_reserve_bp;
        m.haccp_locked = it->second.haccp_locked;
        m.loto_locked = it->second.loto_locked;
        montages_.push_back(std::move(m));
        return true;
    }

    [[nodiscard]] const FranchiseBlueprintRecord* FindBlueprint(std::string_view blueprint_id) const {
        auto it = blueprints_.find(std::string(blueprint_id));
        return (it == blueprints_.end()) ? nullptr : &it->second;
    }

    [[nodiscard]] const FranchiseBlueprintRecord* FindByCidHash(uint64_t cid_hash) const noexcept {
        for (const auto& [k, rec] : blueprints_) {
            (void)k;
            if (rec.blueprint_cid_hash == cid_hash) {
                return &rec;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const std::map<std::string, FranchiseBlueprintRecord>& AllBlueprints() const noexcept {
        return blueprints_;
    }

    [[nodiscard]] const std::vector<GreenfieldMontageRecord>& AllMontages() const noexcept {
        return montages_;
    }

    [[nodiscard]] const std::string& LastError() const noexcept { return last_error_; }

private:
    std::map<std::string, FranchiseBlueprintRecord> blueprints_{};
    std::vector<GreenfieldMontageRecord> montages_{};
    std::string last_error_{};
};

// ============================================================================
// Sprint 26 Part B (EPIC-13 / SS-EP10-003):
// Zero-Surveillance Pantry Detour Engine, Dual-Loop 85/15 Bakery Scheduler,
// Workshop C_prod Stage 4 Read-Back & PersonalSlotIntent R_0 Creative Privacy
// ============================================================================

struct alignas(8) PantryDetourState {
    uint64_t detour_started_hlc_ms{0ULL};
    uint64_t detour_expiry_hlc_ms{0ULL};
    bool detour_paused{false};
    [[maybe_unused]] uint8_t pad_0_[7]{0U};
};
static_assert(alignof(PantryDetourState) == 8, "PantryDetourState must be 8-byte aligned.");

inline void SetPantryDetourPaused(
    PantryDetourState& state,
    std::vector<daemons::storaged::AnonymousAppetiteLeaseV50>& leases,
    bool pause,
    uint64_t now_hlc_ms,
    uint64_t detour_window_ms = 172'800'000ULL) noexcept {
    state.detour_paused = pause;
    if (pause) {
        state.detour_started_hlc_ms = now_hlc_ms;
        state.detour_expiry_hlc_ms = now_hlc_ms + detour_window_ms;
    } else {
        state.detour_started_hlc_ms = 0ULL;
        state.detour_expiry_hlc_ms = 0ULL;
    }
    for (auto& lease : leases) {
        lease.auto_throttled_by_detour = pause ? 1U : 0U;
    }
}

inline size_t ReapAndSyncDetourState(
    PantryDetourState& state,
    daemons::storaged::StoragedEngine& storaged_engine,
    uint64_t now_hlc_ms) {
    const size_t reaped = storaged_engine.ReapExpiredAppetiteLeases(now_hlc_ms);
    if (state.detour_paused && state.detour_expiry_hlc_ms > 0ULL &&
        now_hlc_ms >= state.detour_expiry_hlc_ms) {
        state.detour_paused = false;
        state.detour_started_hlc_ms = 0ULL;
        state.detour_expiry_hlc_ms = 0ULL;
    }
    return reaped;
}

inline constexpr uint32_t kBakeryStapleAllocationBp = 8500U;
inline constexpr uint32_t kBakeryMontageAllocationBp = 1500U;
inline constexpr int64_t  kBigelowMinHoldMs = 120'000LL;
inline constexpr uint32_t kMontageClearanceThresholdBp = 8500U;
inline constexpr uint32_t kMontageMaxSpoilageBp = 200U;

struct alignas(8) DualLoopBakeryScheduleResult {
    uint64_t hearth_cycle_cid_hash{0ULL};
    int64_t  scheduled_core_temp_mk{kBigelowMinKillTempMk};
    int64_t  pasteurization_hold_ms{kBigelowMinHoldMs};
    uint32_t staple_allocation_bp{kBakeryStapleAllocationBp};
    uint32_t montage_allocation_bp{kBakeryMontageAllocationBp};
    uint32_t total_slots{20U};
    uint32_t staple_slots{17U};
    uint32_t montage_slots{3U};
    uint32_t accepted_lease_count{0U};
    uint32_t blocked_allergen_leases{0U};
    bool     accepted{false};
    bool     bigelow_f0_verified{false};
    bool     bbs_allergen_disjoint_ok{true};
    [[maybe_unused]] uint8_t pad_0_[1]{0U};
    std::string rejection_reason{};
};
static_assert(alignof(DualLoopBakeryScheduleResult) == 8, "DualLoopBakeryScheduleResult must be 8-byte aligned.");

[[nodiscard]] inline DualLoopBakeryScheduleResult ScheduleDualLoopBakeryCycle(
    int64_t core_temp_mk,
    int64_t pasteurization_hold_ms,
    uint32_t batch_allergen_mask,
    const std::vector<daemons::storaged::AnonymousAppetiteLeaseV50>& leases,
    uint32_t total_slots = 20U) {
    DualLoopBakeryScheduleResult out{};
    out.staple_allocation_bp = kBakeryStapleAllocationBp;
    out.montage_allocation_bp = kBakeryMontageAllocationBp;
    out.total_slots = (total_slots == 0U) ? 20U : total_slots;
    out.staple_slots = (out.total_slots * kBakeryStapleAllocationBp) / 10000U;
    out.montage_slots = out.total_slots - out.staple_slots;
    out.scheduled_core_temp_mk = core_temp_mk;
    out.pasteurization_hold_ms = pasteurization_hold_ms;

    if (core_temp_mk < kBigelowMinKillTempMk || pasteurization_hold_ms < kBigelowMinHoldMs) {
        out.accepted = false;
        out.bigelow_f0_verified = false;
        out.rejection_reason = "BIGELOW_F0_LETHALITY_GATE_FAILED";
        return out;
    }

    out.bigelow_f0_verified = true;
    for (const auto& lease : leases) {
        if ((lease.allergen_exclusion_mask & batch_allergen_mask) != 0U) {
            ++out.blocked_allergen_leases;
            continue;
        }
        ++out.accepted_lease_count;
    }
    out.bbs_allergen_disjoint_ok = (out.blocked_allergen_leases == 0U);
    out.accepted = true;
    out.hearth_cycle_cid_hash = HashBlueprintId64(
        "bakery_cycle|" + std::to_string(core_temp_mk) + "|" +
        std::to_string(pasteurization_hold_ms) + "|" +
        std::to_string(out.accepted_lease_count));
    return out;
}

struct alignas(8) MontageGraduationDecision {
    uint32_t shelf_clearance_bp{0U};
    uint32_t spoilage_bp{0U};
    bool     bigelow_f0_verified{false};
    bool     graduated_to_montage{false};
    bool     retained_in_experimental_slot{false};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
    std::string reason{};
};
static_assert(alignof(MontageGraduationDecision) == 8, "MontageGraduationDecision must be 8-byte aligned.");

[[nodiscard]] inline MontageGraduationDecision EvaluateMontageShelfClearance(
    uint32_t shelf_clearance_bp,
    uint32_t spoilage_bp,
    bool bigelow_f0_verified) {
    MontageGraduationDecision out{};
    out.shelf_clearance_bp = shelf_clearance_bp;
    out.spoilage_bp = spoilage_bp;
    out.bigelow_f0_verified = bigelow_f0_verified;

    if (!bigelow_f0_verified) {
        out.graduated_to_montage = false;
        out.retained_in_experimental_slot = false;
        out.reason = "BIGELOW_F0_UNVERIFIED_SAFETY_BLOCK";
        return out;
    }
    if (shelf_clearance_bp >= kMontageClearanceThresholdBp && spoilage_bp <= kMontageMaxSpoilageBp) {
        out.graduated_to_montage = true;
        out.retained_in_experimental_slot = false;
        out.reason = "L2_SHELF_CLEARANCE_GRADUATED";
        return out;
    }
    out.graduated_to_montage = false;
    out.retained_in_experimental_slot = true;
    out.reason = "BELOW_MONTAGE_GRADUATION_THRESHOLD";
    return out;
}

struct alignas(8) ProductionCostVectorCommitment {
    int64_t spindle_exergy_uj{0LL};
    int64_t stock_mass_mg{0LL};
    int64_t erc_overhead_uj{0LL};
    int64_t machine_time_ms{0LL};
    std::string asset_id{};
    std::string canonical_json{};
    std::string cprod_digest_cid{};
};
static_assert(alignof(ProductionCostVectorCommitment) == 8, "ProductionCostVectorCommitment must be 8-byte aligned.");

[[nodiscard]] inline ProductionCostVectorCommitment ComputeTotalProductionCostVector(
    std::string_view asset_id,
    int64_t spindle_exergy_uj,
    int64_t stock_mass_mg,
    int64_t erc_overhead_uj,
    int64_t machine_time_ms) {
    ProductionCostVectorCommitment out{};
    out.asset_id = std::string(asset_id);
    out.spindle_exergy_uj = std::max<int64_t>(0LL, spindle_exergy_uj);
    out.stock_mass_mg = std::max<int64_t>(0LL, stock_mass_mg);
    out.erc_overhead_uj = std::max<int64_t>(0LL, erc_overhead_uj);
    out.machine_time_ms = std::max<int64_t>(0LL, machine_time_ms);

    std::ostringstream oss;
    oss << "{\"asset_id\":\"" << out.asset_id << "\","
        << "\"spindle_exergy_uj\":" << out.spindle_exergy_uj << ","
        << "\"stock_mass_mg\":" << out.stock_mass_mg << ","
        << "\"erc_overhead_uj\":" << out.erc_overhead_uj << ","
        << "\"machine_time_ms\":" << out.machine_time_ms << "}";
    out.canonical_json = oss.str();

    crypto::Sha256 hasher;
    static constexpr uint8_t DOMAIN_TAG[15] = {
        'C', 'O', 'L', '-', 'C', 'P', 'R', 'O', 'D', '-', 'V', '5', '.', '0', '\0'
    };
    hasher.Update(DOMAIN_TAG, sizeof(DOMAIN_TAG));
    RicardianTreaty::FeedLengthPrefixedField(hasher, out.asset_id);
    RicardianTreaty::FeedLengthPrefixedField(hasher, out.canonical_json);
    out.cprod_digest_cid = "cid:sha256:" + crypto::Sha256::DigestToHex(hasher.Final());
    return out;
}

struct alignas(8) PersonalSlotReservationResult {
    int64_t  spindle_budget_uj{0LL};
    int64_t  wear_delta_bp{0LL};
    uint64_t duration_ms{0ULL};
    bool     accepted{false};
    bool     zero_craft_telemetry{true};
    bool     craft_object_stripped{false};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
    std::string claim_handle{};
    std::string canonical_meter_json{};
};
static_assert(alignof(PersonalSlotReservationResult) == 8, "PersonalSlotReservationResult must be 8-byte aligned.");

[[nodiscard]] inline PersonalSlotReservationResult AuthorizePersonalSlotIntent(
    int64_t spindle_budget_uj,
    int64_t wear_delta_bp,
    uint64_t duration_ms,
    std::string_view claim_handle,
    std::string_view craft_object_label_ignored = "") {
    PersonalSlotReservationResult out{};
    out.craft_object_stripped = !craft_object_label_ignored.empty();
    // Explicitly ignore craft_object_label_ignored: R_0 Creative Privacy forbids logging what is crafted.
    out.spindle_budget_uj = std::max<int64_t>(0LL, spindle_budget_uj);
    out.wear_delta_bp = std::clamp<int64_t>(wear_delta_bp, 0LL, 10'000LL);
    out.duration_ms = (duration_ms == 0ULL) ? 3'600'000ULL : duration_ms;
    out.claim_handle = claim_handle.empty() ? std::string("claim:r0:studio:blinded") : std::string(claim_handle);
    out.zero_craft_telemetry = true;
    out.accepted = (out.spindle_budget_uj > 0LL && out.duration_ms > 0ULL);

    std::ostringstream oss;
    oss << "{\"intent_type\":\"PersonalSlotIntent\","
        << "\"zero_craft_telemetry\":true,"
        << "\"claim_handle\":\"" << out.claim_handle << "\","
        << "\"spindle_budget_uj\":" << out.spindle_budget_uj << ","
        << "\"wear_delta_bp\":" << out.wear_delta_bp << ","
        << "\"duration_ms\":" << out.duration_ms << "}";
    out.canonical_meter_json = oss.str();
    return out;
}

// ============================================================================
// Sprint 27 (EPIC-14 / SS-EP11-003): Slow-Path Envelope Precedent Compiler
// Formats ENVELOPE_LEASE_CONTENTION (3 options) & UNMAPPED_POLICY_CONFLICT,
// evaluates 1 + R_i(t) ballots, and compiles "COL-PRECEDENT-V5.0\0" SHA-256 CIDs
// ============================================================================

struct alignas(8) PrecedentOptionEntry {
    std::string option_id{};
    std::string label{};
};
static_assert(alignof(PrecedentOptionEntry) == 8, "PrecedentOptionEntry must be 8-byte aligned.");

struct alignas(8) CompiledEnvelopePrecedent {
    std::string docket_id{};
    std::string conflict_key{};
    std::string reason_code{};
    std::string semantic_diff_summary{};
    std::string chosen_resolution{};
    std::string precedent_rule_cid{};
    std::vector<PrecedentOptionEntry> options{};
    uint64_t total_voting_weight_bp{0ULL};
    uint64_t participating_reputation_bp{0ULL};
    uint64_t required_safety_reputation_bp{0ULL};
    uint32_t member_count_ns{0U};
    bool ratified{false};
    bool safety_floor_met{true};
    [[maybe_unused]] uint8_t pad_0_[2]{0U};
};
static_assert(alignof(CompiledEnvelopePrecedent) == 8,
              "CompiledEnvelopePrecedent must be 8-byte aligned.");

class EnvelopePrecedentCompiler {
public:
    [[nodiscard]] static CompiledEnvelopePrecedent FormatContentionDocket(
        std::string_view docket_id,
        std::string_view conflict_key,
        std::string_view holder_child_node_id,
        int64_t emitted_acoustic_cb,
        int64_t ceiling_cb) {
        CompiledEnvelopePrecedent out{};
        out.docket_id = std::string(docket_id);
        out.conflict_key = std::string(conflict_key);
        out.reason_code = "ENVELOPE_LEASE_CONTENTION";
        out.semantic_diff_summary =
            "Child node " + std::string(holder_child_node_id) + " requested " +
            std::to_string(emitted_acoustic_cb) + " cB exceeding partition ceiling " +
            std::to_string(ceiling_cb) + " cB.";
        out.options.push_back(PrecedentOptionEntry{
            "QUEUE_UNTIL_QUIET_TTL_EXPIRES",
            "Queue request until active Studio Quiet Lease TTL expires"
        });
        out.options.push_back(PrecedentOptionEntry{
            "CLOSE_GARAGE_BAFFLE_350_CB",
            "Attest & close -350 cB acoustic baffle (<= quiet partition ceiling)"
        });
        out.options.push_back(PrecedentOptionEntry{
            "SUBSTITUTE_QUIET_HAND_TOOL_360_CB",
            "Substitute 360 cB quiet hand tool workflow"
        });
        return out;
    }

    [[nodiscard]] static CompiledEnvelopePrecedent FormatUnmappedConflictDocket(
        std::string_view docket_id,
        std::string_view conflict_key,
        std::string_view summary) {
        CompiledEnvelopePrecedent out{};
        out.docket_id = std::string(docket_id);
        out.conflict_key = std::string(conflict_key);
        out.reason_code = "UNMAPPED_POLICY_CONFLICT";
        out.semantic_diff_summary = std::string(summary);
        out.options.push_back(PrecedentOptionEntry{
            "REQUIRE_DUAL_SENSOR_AND_120M_COMPENSATION",
            "Require dual-sensor corroboration + 120-min compensation precedent"
        });
        out.options.push_back(PrecedentOptionEntry{
            "COORDINATED_COURTYARD_WINDOW_ROTATION",
            "Compile scheduled staggered window rotation into Layer 4 guard table"
        });
        return out;
    }

    [[nodiscard]] static bool EvaluateAndCompilePrecedent(
        CompiledEnvelopePrecedent& docket,
        std::string_view resolution_code,
        const std::vector<uint32_t>& member_reputations_bp,
        const std::vector<bool>& yes_votes,
        uint64_t min_safety_reputation_bp = 0ULL) {
        if (resolution_code.empty() ||
            member_reputations_bp.empty() ||
            member_reputations_bp.size() != yes_votes.size()) {
            return false;
        }
        uint64_t total_w = 0ULL;
        uint64_t yes_w = 0ULL;
        uint64_t yes_rep = 0ULL;
        for (size_t i = 0U; i < member_reputations_bp.size(); ++i) {
            const uint64_t rep = static_cast<uint64_t>(member_reputations_bp[i]);
            const uint64_t w = 10'000ULL + rep; // Unified 1 + R_i(t)
            total_w += w;
            if (yes_votes[i]) {
                yes_w += w;
                yes_rep += rep;
            }
        }
        docket.member_count_ns = static_cast<uint32_t>(member_reputations_bp.size());
        docket.total_voting_weight_bp = total_w;
        docket.participating_reputation_bp = yes_rep;
        docket.required_safety_reputation_bp = min_safety_reputation_bp;
        docket.safety_floor_met = (yes_rep >= min_safety_reputation_bp);

        const bool quorum_passed = (total_w > 0ULL) && ((yes_w * 2ULL) > total_w);
        if (!quorum_passed || !docket.safety_floor_met) {
            docket.ratified = false;
            return false;
        }

        docket.chosen_resolution = std::string(resolution_code);
        docket.ratified = true;

        crypto::Sha256 hasher;
        static constexpr uint8_t DOMAIN_TAG[19] = {
            'C', 'O', 'L', '-', 'P', 'R', 'E', 'C', 'E', 'D', 'E', 'N', 'T', '-', 'V', '5', '.', '0', '\0'
        };
        hasher.Update(DOMAIN_TAG, sizeof(DOMAIN_TAG));
        RicardianTreaty::FeedLengthPrefixedField(hasher, docket.docket_id);
        RicardianTreaty::FeedLengthPrefixedField(hasher, docket.conflict_key);
        RicardianTreaty::FeedLengthPrefixedField(hasher, docket.chosen_resolution);
        docket.precedent_rule_cid = "cid:sha256:" + crypto::Sha256::DigestToHex(hasher.Final());
        return true;
    }
};

} // namespace oasis::commons
