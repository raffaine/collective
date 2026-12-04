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

#if __has_include("v51_observation_ingestor.hpp")
#include "v51_observation_ingestor.hpp"
#elif __has_include("../../stack/v51_observation_ingestor.hpp")
#include "../../stack/v51_observation_ingestor.hpp"
#else
#include "../../../src/stack/v51_observation_ingestor.hpp"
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

// ============================================================================
// Portable Scalar Pure-Integer BLAKE3 (SS-EP6-005 / SS-EP6-001)
// Zero SIMD intrinsics, zero floats, zero OpenSSL, arbitrary multi-chunk tree
// ============================================================================

class Blake3 {
public:
    static constexpr uint32_t CHUNK_LEN     = 1024U;
    static constexpr uint32_t BLOCK_LEN     = 64U;
    static constexpr uint8_t  FLAG_CHUNK_START = 1U << 0U;
    static constexpr uint8_t  FLAG_CHUNK_END   = 1U << 1U;
    static constexpr uint8_t  FLAG_PARENT      = 1U << 2U;
    static constexpr uint8_t  FLAG_ROOT        = 1U << 3U;

    Blake3() noexcept { Reset(); }

    void Reset() noexcept {
        key_words_ = IV();
        chunk_.Reset(key_words_, 0ULL, 0U);
        cv_stack_len_ = 0U;
        flags_ = 0U;
    }

    void Update(const void* data, size_t len) noexcept {
        if (len == 0U || data == nullptr) {
            return;
        }
        const uint8_t* ptr = static_cast<const uint8_t*>(data);
        while (len > 0U) {
            if (chunk_.Len() == CHUNK_LEN) {
                const std::array<uint32_t, 8> chunk_cv = chunk_.MakeOutput().ChainingValue();
                const uint64_t total_chunks = chunk_.chunk_counter + 1ULL;
                AddChunkChainingValue(chunk_cv, total_chunks);
                chunk_.Reset(key_words_, total_chunks, flags_);
            }
            const size_t want = static_cast<size_t>(CHUNK_LEN) - chunk_.Len();
            const size_t take = std::min(want, len);
            chunk_.Update(ptr, take);
            ptr += take;
            len -= take;
        }
    }

    void Update(std::string_view text) noexcept {
        if (!text.empty()) {
            Update(text.data(), text.size());
        }
    }

    [[nodiscard]] std::array<uint8_t, 32> Final() const noexcept {
        Output current = chunk_.MakeOutput();
        size_t parent_nodes_remaining = static_cast<size_t>(cv_stack_len_);
        while (parent_nodes_remaining > 0U) {
            --parent_nodes_remaining;
            current = ParentOutput(
                cv_stack_[parent_nodes_remaining],
                current.ChainingValue(),
                key_words_,
                flags_);
        }
        std::array<uint8_t, 32> out{};
        current.RootOutputBytes(out.data(), out.size());
        return out;
    }

    [[nodiscard]] static std::string DigestToHex(const std::array<uint8_t, 32>& digest) {
        static constexpr char kHexDigits[17] = "0123456789abcdef";
        std::string out(64U, '0');
        for (size_t i = 0U; i < 32U; ++i) {
            const uint8_t b = digest[i];
            out[i * 2U + 0U] = kHexDigits[(b >> 4U) & 0x0FU];
            out[i * 2U + 1U] = kHexDigits[b & 0x0FU];
        }
        return out;
    }

    [[nodiscard]] static std::array<uint8_t, 32> HashBytes(const void* data, size_t len) noexcept {
        Blake3 h;
        h.Update(data, len);
        return h.Final();
    }

    [[nodiscard]] static std::string HashString(std::string_view text) {
        Blake3 h;
        h.Update(text);
        return DigestToHex(h.Final());
    }

private:
    static constexpr std::array<uint32_t, 8> IV() noexcept {
        return {
            0x6A09E667U, 0xBB67AE85U, 0x3C6EF372U, 0xA54FF53AU,
            0x510E527FU, 0x9B05688CU, 0x1F83D9ABU, 0x5BE0CD19U
        };
    }

    static constexpr uint32_t ROR32(uint32_t x, uint32_t n) noexcept {
        return (x >> n) | (x << (32U - n));
    }

    static constexpr void G(
        std::array<uint32_t, 16>& st,
        size_t a, size_t b, size_t c, size_t d,
        uint32_t mx, uint32_t my) noexcept {
        st[a] = st[a] + st[b] + mx;
        st[d] = ROR32(st[d] ^ st[a], 16U);
        st[c] = st[c] + st[d];
        st[b] = ROR32(st[b] ^ st[c], 12U);
        st[a] = st[a] + st[b] + my;
        st[d] = ROR32(st[d] ^ st[a], 8U);
        st[c] = st[c] + st[d];
        st[b] = ROR32(st[b] ^ st[c], 7U);
    }

    static constexpr void Round(
        std::array<uint32_t, 16>& st,
        const std::array<uint32_t, 16>& m) noexcept {
        G(st, 0U, 4U, 8U,  12U, m[0],  m[1]);
        G(st, 1U, 5U, 9U,  13U, m[2],  m[3]);
        G(st, 2U, 6U, 10U, 14U, m[4],  m[5]);
        G(st, 3U, 7U, 11U, 15U, m[6],  m[7]);
        G(st, 0U, 5U, 10U, 15U, m[8],  m[9]);
        G(st, 1U, 6U, 11U, 12U, m[10], m[11]);
        G(st, 2U, 7U, 8U,  13U, m[12], m[13]);
        G(st, 3U, 4U, 9U,  14U, m[14], m[15]);
    }

    static constexpr void PermuteMsg(std::array<uint32_t, 16>& m) noexcept {
        constexpr std::array<uint8_t, 16> kPerm = {
            2U, 6U, 3U, 10U, 7U, 0U, 4U, 13U,
            1U, 11U, 12U, 5U, 9U, 14U, 15U, 8U
        };
        std::array<uint32_t, 16> permuted{};
        for (size_t i = 0U; i < 16U; ++i) {
            permuted[i] = m[kPerm[i]];
        }
        m = permuted;
    }

    static constexpr uint32_t LoadLE32(const uint8_t* p) noexcept {
        return static_cast<uint32_t>(p[0]) |
               (static_cast<uint32_t>(p[1]) << 8U) |
               (static_cast<uint32_t>(p[2]) << 16U) |
               (static_cast<uint32_t>(p[3]) << 24U);
    }

    static constexpr void StoreLE32(uint8_t* p, uint32_t v) noexcept {
        p[0] = static_cast<uint8_t>(v & 0xFFU);
        p[1] = static_cast<uint8_t>((v >> 8U) & 0xFFU);
        p[2] = static_cast<uint8_t>((v >> 16U) & 0xFFU);
        p[3] = static_cast<uint8_t>((v >> 24U) & 0xFFU);
    }

    static constexpr void LoadBlockWordsLE(
        const std::array<uint8_t, 64>& block,
        std::array<uint32_t, 16>& out_words) noexcept {
        for (size_t i = 0U; i < 16U; ++i) {
            out_words[i] = LoadLE32(&block[i * 4U]);
        }
    }

    static constexpr void Compress(
        const std::array<uint32_t, 8>& cv,
        const std::array<uint8_t, 64>& block,
        uint64_t counter,
        uint32_t block_len,
        uint8_t flags,
        std::array<uint32_t, 16>& out_state) noexcept {
        std::array<uint32_t, 16> msg{};
        LoadBlockWordsLE(block, msg);

        const std::array<uint32_t, 8> iv = IV();
        std::array<uint32_t, 16> st = {
            cv[0], cv[1], cv[2], cv[3],
            cv[4], cv[5], cv[6], cv[7],
            iv[0], iv[1], iv[2], iv[3],
            static_cast<uint32_t>(counter & 0xFFFFFFFFULL),
            static_cast<uint32_t>((counter >> 32U) & 0xFFFFFFFFULL),
            block_len,
            static_cast<uint32_t>(flags)
        };

        for (size_t r = 0U; r < 7U; ++r) {
            Round(st, msg);
            if (r < 6U) {
                PermuteMsg(msg);
            }
        }

        for (size_t i = 0U; i < 8U; ++i) {
            st[i] ^= st[i + 8U];
            st[i + 8U] ^= cv[i];
        }
        out_state = st;
    }

    struct Output {
        std::array<uint32_t, 8> input_cv{};
        uint64_t counter{0ULL};
        std::array<uint8_t, 64> block{};
        uint32_t block_len{0U};
        uint8_t  flags{0U};
        [[maybe_unused]] uint8_t pad_0_[3]{0U};

        [[nodiscard]] std::array<uint32_t, 8> ChainingValue() const noexcept {
            std::array<uint32_t, 16> compressed{};
            Compress(input_cv, block, counter, block_len, flags, compressed);
            std::array<uint32_t, 8> cv{};
            for (size_t i = 0U; i < 8U; ++i) {
                cv[i] = compressed[i];
            }
            return cv;
        }

        void RootOutputBytes(uint8_t* out, size_t out_len) const noexcept {
            uint64_t output_block_counter = 0ULL;
            size_t offset = 0U;
            while (offset < out_len) {
                std::array<uint32_t, 16> words{};
                Compress(
                    input_cv,
                    block,
                    output_block_counter,
                    block_len,
                    static_cast<uint8_t>(flags | FLAG_ROOT),
                    words);
                uint8_t block_bytes[64]{};
                for (size_t i = 0U; i < 16U; ++i) {
                    StoreLE32(&block_bytes[i * 4U], words[i]);
                }
                const size_t take = std::min<size_t>(64U, out_len - offset);
                std::memcpy(out + offset, block_bytes, take);
                offset += take;
                ++output_block_counter;
            }
        }
    };

    struct ChunkState {
        std::array<uint32_t, 8> cv{};
        uint64_t chunk_counter{0ULL};
        std::array<uint8_t, 64> buf{};
        uint8_t  buf_len{0U};
        uint8_t  blocks_compressed{0U};
        uint8_t  flags{0U};
        [[maybe_unused]] uint8_t pad_0_[5]{0U};

        void Reset(const std::array<uint32_t, 8>& key_words, uint64_t counter, uint8_t base_flags) noexcept {
            cv = key_words;
            chunk_counter = counter;
            buf.fill(0U);
            buf_len = 0U;
            blocks_compressed = 0U;
            flags = base_flags;
        }

        [[nodiscard]] size_t Len() const noexcept {
            return static_cast<size_t>(BLOCK_LEN) * static_cast<size_t>(blocks_compressed) +
                   static_cast<size_t>(buf_len);
        }

        [[nodiscard]] uint8_t StartFlag() const noexcept {
            return (blocks_compressed == 0U) ? FLAG_CHUNK_START : 0U;
        }

        void Update(const uint8_t* ptr, size_t len) noexcept {
            while (len > 0U) {
                if (buf_len == BLOCK_LEN) {
                    std::array<uint32_t, 16> compressed{};
                    Compress(
                        cv,
                        buf,
                        chunk_counter,
                        BLOCK_LEN,
                        static_cast<uint8_t>(flags | StartFlag()),
                        compressed);
                    for (size_t i = 0U; i < 8U; ++i) {
                        cv[i] = compressed[i];
                    }
                    ++blocks_compressed;
                    buf.fill(0U);
                    buf_len = 0U;
                }
                const size_t want = static_cast<size_t>(BLOCK_LEN) - static_cast<size_t>(buf_len);
                const size_t take = std::min(want, len);
                std::memcpy(buf.data() + buf_len, ptr, take);
                buf_len = static_cast<uint8_t>(buf_len + take);
                ptr += take;
                len -= take;
            }
        }

        [[nodiscard]] Output MakeOutput() const noexcept {
            Output out{};
            out.input_cv = cv;
            out.counter = chunk_counter;
            out.block = buf;
            out.block_len = static_cast<uint32_t>(buf_len);
            out.flags = static_cast<uint8_t>(flags | StartFlag() | FLAG_CHUNK_END);
            return out;
        }
    };

    [[nodiscard]] static Output ParentOutput(
        const std::array<uint32_t, 8>& left_cv,
        const std::array<uint32_t, 8>& right_cv,
        const std::array<uint32_t, 8>& key_words,
        uint8_t base_flags) noexcept {
        Output out{};
        out.input_cv = key_words;
        out.counter = 0ULL;
        for (size_t i = 0U; i < 8U; ++i) {
            StoreLE32(&out.block[i * 4U], left_cv[i]);
            StoreLE32(&out.block[32U + i * 4U], right_cv[i]);
        }
        out.block_len = BLOCK_LEN;
        out.flags = static_cast<uint8_t>(base_flags | FLAG_PARENT);
        return out;
    }

    void PushCv(const std::array<uint32_t, 8>& cv) noexcept {
        if (cv_stack_len_ < 54U) {
            cv_stack_[cv_stack_len_] = cv;
            ++cv_stack_len_;
        }
    }

    [[nodiscard]] std::array<uint32_t, 8> PopCv() noexcept {
        if (cv_stack_len_ > 0U) {
            --cv_stack_len_;
            return cv_stack_[cv_stack_len_];
        }
        return {};
    }

    void AddChunkChainingValue(std::array<uint32_t, 8> new_cv, uint64_t total_chunks) noexcept {
        while ((total_chunks & 1ULL) == 0ULL) {
            new_cv = ParentOutput(PopCv(), new_cv, key_words_, flags_).ChainingValue();
            total_chunks >>= 1U;
        }
        PushCv(new_cv);
    }

    std::array<uint32_t, 8> key_words_{};
    ChunkState chunk_{};
    std::array<std::array<uint32_t, 8>, 54> cv_stack_{};
    uint8_t cv_stack_len_{0U};
    uint8_t flags_{0U};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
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

// ============================================================================
// Sprint 31 — SS-EP6-005: Ricardian Treaty Bundler (BLAKE3 Treaty_CID)
// Binds Markdown prose + JSON-LD + BPMN 2.0 XML while preserving legacy SHA-256
// RicardianTreaty::ComputeCID() untouched for Test C / Suite #21
// ============================================================================

struct alignas(8) RicardianTreatyBundle {
    std::string treaty_id{};
    std::string legal_prose_md{};
    std::string jsonld_parameters{};
    std::string bpmn_xml{};
    std::string treaty_cid_hex{};
    std::array<uint8_t, 32> treaty_cid_blake3{};
    bool valid{false};
    [[maybe_unused]] uint8_t pad_0_[7]{0U};
};
static_assert(alignof(RicardianTreatyBundle) == 8, "RicardianTreatyBundle must be 8-byte aligned.");

class RicardianTreatyBundler {
public:
    static void FeedLengthPrefixedField(crypto::Blake3& hasher, std::string_view field) noexcept {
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
            hasher.Update(field.data(), field.size());
        }
    }

    [[nodiscard]] static std::array<uint8_t, 32> ComputeTreatyCid(
        std::string_view legal_prose_md,
        std::string_view jsonld_parameters,
        std::string_view bpmn_xml) noexcept {
        static constexpr uint8_t DOMAIN_TAG[26] = {
            'C', 'O', 'L', '-', 'R', 'I', 'C', 'A', 'R', 'I', 'A', 'N', '-',
            'B', 'L', 'A', 'K', 'E', '3', '-', 'V', '1', '.', '0', '\0', '\0'
        };
        crypto::Blake3 hasher;
        hasher.Update(DOMAIN_TAG, sizeof(DOMAIN_TAG));
        FeedLengthPrefixedField(hasher, legal_prose_md);
        FeedLengthPrefixedField(hasher, jsonld_parameters);
        FeedLengthPrefixedField(hasher, bpmn_xml);
        return hasher.Final();
    }

    [[nodiscard]] static RicardianTreatyBundle CompileBundle(
        std::string_view treaty_id,
        std::string_view legal_prose_md,
        std::string_view jsonld_parameters,
        std::string_view bpmn_xml) {
        RicardianTreatyBundle bundle{};
        bundle.treaty_id         = std::string(treaty_id);
        bundle.legal_prose_md    = std::string(legal_prose_md);
        bundle.jsonld_parameters = std::string(jsonld_parameters);
        bundle.bpmn_xml          = std::string(bpmn_xml);
        bundle.valid = !bundle.treaty_id.empty() &&
                       !bundle.legal_prose_md.empty() &&
                       !bundle.jsonld_parameters.empty() &&
                       !bundle.bpmn_xml.empty();
        bundle.treaty_cid_blake3 = ComputeTreatyCid(legal_prose_md, jsonld_parameters, bpmn_xml);
        bundle.treaty_cid_hex    = crypto::Blake3::DigestToHex(bundle.treaty_cid_blake3);
        return bundle;
    }

    [[nodiscard]] static bool VerifyBundle(const RicardianTreatyBundle& bundle) noexcept {
        if (!bundle.valid ||
            bundle.legal_prose_md.empty() ||
            bundle.jsonld_parameters.empty() ||
            bundle.bpmn_xml.empty()) {
            return false;
        }
        const std::array<uint8_t, 32> recomputed =
            ComputeTreatyCid(bundle.legal_prose_md, bundle.jsonld_parameters, bundle.bpmn_xml);
        uint8_t diff = 0U;
        for (size_t i = 0U; i < 32U; ++i) {
            diff |= static_cast<uint8_t>(recomputed[i] ^ bundle.treaty_cid_blake3[i]);
        }
        if (diff != 0U) {
            return false;
        }
        if (!bundle.treaty_cid_hex.empty()) {
            const std::string expected_hex = crypto::Blake3::DigestToHex(recomputed);
            if (bundle.treaty_cid_hex != expected_hex) {
                return false;
            }
        }
        return true;
    }
};

// ============================================================================
// Sprint 31 — SS-EP6-001: W3C JSON-LD Semantic Intent Compiler,
// Pure-Integer Calm Tech Read-Back & Draft Expiration Reaper
// (Pure C++20, 0 Rust/Oxigraph FFI, 0 OpenSSL, 0 float/double; JsonLdIntent::ParseStub intact)
// ============================================================================

struct alignas(8) CompiledSemanticIntent {
    int64_t  quantity_ml{0LL};
    int64_t  max_exergy_uj{0LL};
    int64_t  exergy_units_tenths{0LL};
    uint64_t created_at_ms{0ULL};
    uint64_t expires_at_ms{0ULL};
    std::array<uint8_t, 32> signoff_commitment_blake3{};
    bool     valid{false};
    bool     confirmed{false};
    bool     expired{false};
    bool     forwarded_to_l5{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0U};
    std::string intent_id{};
    std::string context_uri{};
    std::string type{};
    std::string actor_did{};
    std::string resource_type{};
    std::string required_by{};
    std::string plain_language_readback{};
    std::string signoff_commitment_hex{};
    // Honest scope marker: col-commonsd is OpenSSL-free; BLAKE3 local commitment binds
    // (readback, actor_did) here while real RFC 8032 Ed25519 did:key verification stays in col-gatewayd.
    std::string signoff_mode{"BLAKE3_LOCAL_COMMITMENT_GATEWAY_ED25519_DEFERRED"};
    std::string validation_error{};
};
static_assert(alignof(CompiledSemanticIntent) == 8, "CompiledSemanticIntent must be 8-byte aligned.");

class SemanticIntentCompiler {
public:
    static constexpr uint64_t kDefaultDraftTtlMs = 300'000ULL;
    static constexpr int64_t  kExergyUjPerUnit   = 3'600'000'000'000LL; // 3.6 MJ = 1 Exergy Credit
    static constexpr int64_t  kExergyUjPerTenth  =   360'000'000'000LL; // 0.1 Credit

    static void AppendInt64(std::string& out, int64_t value) {
        if (value == 0LL) {
            out.push_back('0');
            return;
        }
        uint64_t mag = 0ULL;
        if (value < 0LL) {
            out.push_back('-');
            mag = static_cast<uint64_t>(-(value + 1LL)) + 1ULL;
        } else {
            mag = static_cast<uint64_t>(value);
        }
        char buf[32]{};
        size_t pos = 0U;
        while (mag > 0ULL) {
            buf[pos++] = static_cast<char>('0' + (mag % 10ULL));
            mag /= 10ULL;
        }
        while (pos > 0U) {
            out.push_back(buf[--pos]);
        }
    }

    [[nodiscard]] static std::string FormatReadBackSummary(
        int64_t max_exergy_uj,
        int64_t quantity_ml,
        std::string_view resource_type) {
        // Pure integer / and % formatting — zero floats, zero iomanip
        const int64_t tenths = max_exergy_uj / kExergyUjPerTenth;
        const int64_t whole_credits = tenths / 10LL;
        const int64_t frac_credits  = tenths % 10LL;

        std::string out = "Confirm transfer of ";
        AppendInt64(out, whole_credits);
        out.push_back('.');
        AppendInt64(out, frac_credits);
        out += " Credits for ";

        if (quantity_ml >= 1000LL && (quantity_ml % 1000LL) == 0LL) {
            AppendInt64(out, quantity_ml / 1000LL);
            out.push_back('L');
        } else if (quantity_ml >= 1000LL) {
            AppendInt64(out, quantity_ml / 1000LL);
            out.push_back('.');
            const int64_t rem = quantity_ml % 1000LL;
            if (rem < 100LL) {
                out.push_back('0');
            }
            if (rem < 10LL) {
                out.push_back('0');
            }
            AppendInt64(out, rem);
            out.push_back('L');
        } else {
            AppendInt64(out, quantity_ml);
            out += "mL";
        }

        out.push_back(' ');
        if (resource_type == "PotableWater") {
            out += "water";
        } else if (resource_type == "FlourStock") {
            out += "flour";
        } else {
            for (unsigned char ch : resource_type) {
                out.push_back(static_cast<char>(std::tolower(ch)));
            }
        }
        return out;
    }

    [[nodiscard]] CompiledSemanticIntent CompileDraft(
        std::string_view intent_id,
        std::string_view json_ld,
        uint64_t now_ms,
        uint64_t ttl_ms = kDefaultDraftTtlMs) {
        CompiledSemanticIntent out{};
        out.intent_id = std::string(intent_id);
        out.created_at_ms = now_ms;
        out.expires_at_ms = now_ms + ((ttl_ms > 0ULL) ? ttl_ms : kDefaultDraftTtlMs);

        if (intent_id.empty() || json_ld.empty()) {
            out.validation_error = "EMPTY_INPUT";
            return out;
        }
        if (json_ld.find("\"@context\"") == std::string_view::npos ||
            json_ld.find("https://w3id.org/collective/v1") == std::string_view::npos) {
            out.validation_error = "MISSING_COLLECTIVE_V1_CONTEXT";
            return out;
        }
        out.context_uri = "https://w3id.org/collective/v1";

        std::string parsed_type{};
        if (!ExtractJsonStringField(json_ld, "type", parsed_type) &&
            !ExtractJsonStringField(json_ld, "@type", parsed_type)) {
            out.validation_error = "MISSING_INTENT_TYPE";
            return out;
        }
        if (parsed_type != "ResourceRequestIntent" && parsed_type != "NodeGenesisIntent") {
            out.validation_error = "UNSUPPORTED_INTENT_TYPE";
            return out;
        }
        out.type = parsed_type;

        if (parsed_type == "NodeGenesisIntent") {
            if ((!ExtractJsonStringField(json_ld, "actor", out.actor_did) &&
                 !ExtractJsonStringField(json_ld, "issuerDid", out.actor_did)) ||
                out.actor_did.rfind("did:", 0U) != 0U) {
                out.validation_error = "INVALID_ACTOR_DID";
                return out;
            }
            size_t key_pos = 0U;
            if (FindJsonKeyColonPos(json_ld, "fiatGovernanceWeightMintedBp", key_pos)) {
                int64_t fiat_bp = -1LL;
                if (!ExtractJsonStrictNonNegativeInt64(json_ld, "fiatGovernanceWeightMintedBp", fiat_bp) ||
                    fiat_bp != 0LL) {
                    out.validation_error = "FIAT_GOVERNANCE_WEIGHT_FORBIDDEN";
                    return out;
                }
            }
            if (FindJsonKeyColonPos(json_ld, "fiatStakedAmount", key_pos)) {
                int64_t staked = -1LL;
                if (!ExtractJsonStrictNonNegativeInt64(json_ld, "fiatStakedAmount", staked) ||
                    staked != 0LL) {
                    out.validation_error = "FIAT_GOVERNANCE_WEIGHT_FORBIDDEN";
                    return out;
                }
            }
            std::string node_id{};
            if (ExtractJsonStringField(json_ld, "nodeId", node_id) && !node_id.empty()) {
                out.resource_type = node_id;
            } else {
                out.resource_type = "NodeGenesis";
            }
            (void)ExtractJsonStringField(json_ld, "requiredBy", out.required_by);
            out.quantity_ml = 1000LL;
            out.max_exergy_uj = kExergyUjPerUnit;
            if (FindJsonKeyColonPos(json_ld, "maxExergyUj", key_pos)) {
                if (!ExtractJsonStrictPositiveInt64(json_ld, "maxExergyUj", out.max_exergy_uj)) {
                    out.validation_error = "INVALID_OR_FLOAT_MAX_EXERGY_UJ";
                    return out;
                }
            } else if (FindJsonKeyColonPos(json_ld, "nominalComputePowerMilliwatts", key_pos)) {
                int64_t power_mw = 0LL;
                if (!ExtractJsonStrictPositiveInt64(json_ld, "nominalComputePowerMilliwatts", power_mw)) {
                    out.validation_error = "INVALID_OR_FLOAT_MAX_EXERGY_UJ";
                    return out;
                }
                out.quantity_ml = power_mw;
            }
            out.exergy_units_tenths = out.max_exergy_uj / kExergyUjPerTenth;
            out.plain_language_readback = "Confirm NodeGenesisIntent for " + out.resource_type +
                                          " (" + out.actor_did + ", fiatGovernanceWeightMintedBp=0)";
            out.valid = true;
            drafts_[out.intent_id] = out;
            return out;
        }

        if (!ExtractJsonStringField(json_ld, "actor", out.actor_did) ||
            out.actor_did.rfind("did:", 0U) != 0U) {
            out.validation_error = "INVALID_ACTOR_DID";
            return out;
        }
        if (!ExtractJsonStringField(json_ld, "resourceType", out.resource_type) ||
            out.resource_type.empty()) {
            out.validation_error = "MISSING_RESOURCE_TYPE";
            return out;
        }
        (void)ExtractJsonStringField(json_ld, "requiredBy", out.required_by);

        if (!ExtractJsonStrictPositiveInt64(json_ld, "quantityMl", out.quantity_ml)) {
            out.validation_error = "INVALID_OR_FLOAT_QUANTITY_ML";
            return out;
        }
        if (!ExtractJsonStrictPositiveInt64(json_ld, "maxExergyUj", out.max_exergy_uj)) {
            out.validation_error = "INVALID_OR_FLOAT_MAX_EXERGY_UJ";
            return out;
        }

        out.exergy_units_tenths = out.max_exergy_uj / kExergyUjPerTenth;
        out.plain_language_readback =
            FormatReadBackSummary(out.max_exergy_uj, out.quantity_ml, out.resource_type);
        out.valid = true;

        drafts_[out.intent_id] = out;
        return out;
    }

    [[nodiscard]] bool ConfirmAndSignDraft(
        std::string_view intent_id,
        std::string_view steward_did,
        uint64_t now_ms) {
        (void)ReapExpiredDrafts(now_ms);
        const auto it = drafts_.find(std::string(intent_id));
        if (it == drafts_.end()) {
            return false;
        }
        CompiledSemanticIntent& draft = it->second;
        if (!draft.valid || draft.expired || now_ms >= draft.expires_at_ms) {
            return false;
        }
        if (steward_did.empty() || steward_did != draft.actor_did) {
            return false;
        }

        static constexpr uint8_t SIGNOFF_TAG[24] = {
            'C', 'O', 'L', '-', 'L', '6', '-', 'S', 'I', 'G', 'N', 'O',
            'F', 'F', '-', 'B', '3', '-', 'V', '1', '.', '0', '\0', '\0'
        };
        crypto::Blake3 hasher;
        hasher.Update(SIGNOFF_TAG, sizeof(SIGNOFF_TAG));
        RicardianTreatyBundler::FeedLengthPrefixedField(hasher, draft.plain_language_readback);
        RicardianTreatyBundler::FeedLengthPrefixedField(hasher, steward_did);
        draft.signoff_commitment_blake3 = hasher.Final();
        draft.signoff_commitment_hex = crypto::Blake3::DigestToHex(draft.signoff_commitment_blake3);
        draft.confirmed = true;
        draft.forwarded_to_l5 = true;

        std::string l5_frame = "L6_CONFIRMED|";
        l5_frame += draft.intent_id;
        l5_frame.push_back('|');
        l5_frame += draft.signoff_commitment_hex;
        emitted_to_l5_.push_back(std::move(l5_frame));
        return true;
    }

    size_t ReapExpiredDrafts(uint64_t now_ms) {
        size_t reaped = 0U;
        for (auto it = drafts_.begin(); it != drafts_.end();) {
            if (!it->second.confirmed && now_ms >= it->second.expires_at_ms) {
                expired_ids_.push_back(it->first);
                it = drafts_.erase(it);
                ++reaped;
            } else {
                ++it;
            }
        }
        return reaped;
    }

    [[nodiscard]] const CompiledSemanticIntent* FindDraft(std::string_view intent_id) const {
        const auto it = drafts_.find(std::string(intent_id));
        return (it != drafts_.end()) ? &it->second : nullptr;
    }

    [[nodiscard]] size_t ActiveDraftCount() const noexcept { return drafts_.size(); }
    [[nodiscard]] const std::vector<std::string>& EmittedL5Frames() const noexcept { return emitted_to_l5_; }
    [[nodiscard]] const std::vector<std::string>& ExpiredDraftIds() const noexcept { return expired_ids_; }

private:
    static bool FindJsonKeyColonPos(std::string_view json, std::string_view key, size_t& out_val_start) noexcept {
        std::string needle;
        needle.reserve(key.size() + 2U);
        needle.push_back('"');
        needle.append(key);
        needle.push_back('"');
        size_t pos = json.find(needle);
        while (pos != std::string_view::npos) {
            size_t cursor = pos + needle.size();
            while (cursor < json.size() && std::isspace(static_cast<unsigned char>(json[cursor]))) {
                ++cursor;
            }
            if (cursor < json.size() && json[cursor] == ':') {
                ++cursor;
                while (cursor < json.size() && std::isspace(static_cast<unsigned char>(json[cursor]))) {
                    ++cursor;
                }
                out_val_start = cursor;
                return true;
            }
            pos = json.find(needle, pos + 1U);
        }
        return false;
    }

    static bool ExtractJsonStringField(
        std::string_view json,
        std::string_view key,
        std::string& out_value) {
        size_t pos = 0U;
        if (!FindJsonKeyColonPos(json, key, pos)) {
            return false;
        }
        if (pos >= json.size() || json[pos] != '"') {
            return false;
        }
        ++pos;
        const size_t end = json.find('"', pos);
        if (end == std::string_view::npos) {
            return false;
        }
        out_value.assign(json.substr(pos, end - pos));
        return true;
    }

    static bool ExtractJsonStrictPositiveInt64(
        std::string_view json,
        std::string_view key,
        int64_t& out_value) noexcept {
        size_t pos = 0U;
        if (!FindJsonKeyColonPos(json, key, pos)) {
            return false;
        }
        if (pos >= json.size()) {
            return false;
        }
        if (!std::isdigit(static_cast<unsigned char>(json[pos]))) {
            return false;
        }
        uint64_t acc = 0ULL;
        size_t cursor = pos;
        while (cursor < json.size() && std::isdigit(static_cast<unsigned char>(json[cursor]))) {
            const uint64_t d = static_cast<uint64_t>(json[cursor] - '0');
            if (acc > (static_cast<uint64_t>(std::numeric_limits<int64_t>::max()) - d) / 10ULL) {
                return false;
            }
            acc = acc * 10ULL + d;
            ++cursor;
        }
        if (cursor < json.size()) {
            const char tail = json[cursor];
            if (tail == '.' || tail == 'e' || tail == 'E' || tail == '"') {
                return false;
            }
            if (tail != ',' && tail != '}' && tail != ']' &&
                !std::isspace(static_cast<unsigned char>(tail))) {
                return false;
            }
        }
        if (acc == 0ULL) {
            return false;
        }
        out_value = static_cast<int64_t>(acc);
        return true;
    }

    static bool ExtractJsonStrictNonNegativeInt64(
        std::string_view json,
        std::string_view key,
        int64_t& out_value) noexcept {
        size_t pos = 0U;
        if (!FindJsonKeyColonPos(json, key, pos)) {
            return false;
        }
        if (pos >= json.size() || !std::isdigit(static_cast<unsigned char>(json[pos]))) {
            return false;
        }
        uint64_t acc = 0ULL;
        size_t cursor = pos;
        while (cursor < json.size() && std::isdigit(static_cast<unsigned char>(json[cursor]))) {
            const uint64_t d = static_cast<uint64_t>(json[cursor] - '0');
            if (acc > (static_cast<uint64_t>(std::numeric_limits<int64_t>::max()) - d) / 10ULL) {
                return false;
            }
            acc = acc * 10ULL + d;
            ++cursor;
        }
        if (cursor < json.size()) {
            const char tail = json[cursor];
            if (tail == '.' || tail == 'e' || tail == 'E' || tail == '"') {
                return false;
            }
            if (tail != ',' && tail != '}' && tail != ']' &&
                !std::isspace(static_cast<unsigned char>(tail))) {
                return false;
            }
        }
        out_value = static_cast<int64_t>(acc);
        return true;
    }

    std::map<std::string, CompiledSemanticIntent> drafts_{};
    std::vector<std::string> emitted_to_l5_{};
    std::vector<std::string> expired_ids_{};
};

// ============================================================================
// Sprint 31 — SS-EP6-003: Fixed-Point SI Mutual-Clearing Resource Matcher &
// Sovereign Library Template Compiler
// (Zero-float, order-independent canonical sorting, ContinuousDoubleAuction untouched)
// ============================================================================

struct alignas(8) MutualClearingDemand {
    uint64_t demand_id{0ULL};
    uint64_t resource_type_hash{0ULL};
    uint64_t lease_nonce_hash{0ULL};
    uint64_t expiry_hlc_ms{0ULL};
    int64_t  exergy_uj{0LL};
    int64_t  mass_mg{0LL};
    uint32_t clearing_ratio_bp{5000U};
    uint32_t min_taste_affinity_bp{0U};
    uint8_t  quality_flags{0x02U};
    uint8_t  detour_paused{0U};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
};
static_assert(sizeof(MutualClearingDemand) == 64, "MutualClearingDemand must be 64 bytes.");
static_assert(alignof(MutualClearingDemand) == 8, "MutualClearingDemand must align to 8 bytes.");

struct alignas(8) MutualClearingOffer {
    uint64_t offer_id{0ULL};
    uint64_t resource_type_hash{0ULL};
    uint64_t proof_blueprint_cid_hash{0ULL};
    int64_t  exergy_uj{0LL};
    int64_t  mass_mg{0LL};
    int64_t  proof_exergy_per_mg_uj{0LL};
    uint32_t proof_spoilage_rate_bp{0U};
    uint32_t proof_observed_mtbf_sec{0U};
    uint32_t clearing_ratio_bp{5000U};
    uint8_t  proof_signed{0U};
    uint8_t  quality_flags{0x02U};
    [[maybe_unused]] uint8_t pad_0_[2]{0U};
};
static_assert(sizeof(MutualClearingOffer) == 64, "MutualClearingOffer must be 64 bytes.");
static_assert(alignof(MutualClearingOffer) == 8, "MutualClearingOffer must align to 8 bytes.");

struct alignas(8) MutualClearingExecution {
    uint64_t clearing_id{0ULL};
    uint64_t demand_id{0ULL};
    uint64_t offer_id{0ULL};
    int64_t  cleared_exergy_uj{0LL};
    int64_t  cleared_mass_mg{0LL};
    uint32_t clearing_ratio_bp{5000U};
    [[maybe_unused]] uint32_t pad_0_{0U};
};
static_assert(sizeof(MutualClearingExecution) == 48, "MutualClearingExecution must be 48 bytes.");
static_assert(alignof(MutualClearingExecution) == 8, "MutualClearingExecution must align to 8 bytes.");

class FixedPointSiMutualClearingMatcher {
public:
    [[nodiscard]] static MutualClearingDemand MakeDemandFromAppetiteLease(
        uint64_t demand_id,
        uint64_t resource_type_hash,
        int64_t max_exergy_uj,
        const daemons::storaged::AnonymousAppetiteLeaseV50& lease,
        uint64_t now_hlc_ms,
        uint32_t clearing_ratio_bp = 5000U) noexcept {
        MutualClearingDemand d{};
        d.demand_id             = demand_id;
        d.resource_type_hash    = resource_type_hash;
        d.lease_nonce_hash      = lease.lease_nonce_hash;
        d.expiry_hlc_ms         = lease.expiry_hlc_ms;
        d.exergy_uj             = max_exergy_uj;
        d.mass_mg               = static_cast<int64_t>(lease.requested_mass_mg);
        d.clearing_ratio_bp     = (clearing_ratio_bp <= 10000U) ? clearing_ratio_bp : 10000U;
        d.min_taste_affinity_bp = lease.taste_affinity_bp;
        d.quality_flags         = lease.quality_flags;
        d.detour_paused         = (lease.auto_throttled_by_detour != 0U ||
                                   (lease.expiry_hlc_ms > 0ULL && now_hlc_ms >= lease.expiry_hlc_ms))
                                      ? 1U
                                      : 0U;
        return d;
    }

    [[nodiscard]] static MutualClearingOffer MakeOfferFromThermodynamicProof(
        uint64_t offer_id,
        uint64_t resource_type_hash,
        int64_t min_exergy_uj,
        int64_t avail_mass_mg,
        const daemons::storaged::ThermodynamicProofRecordV50& proof,
        uint32_t clearing_ratio_bp = 5000U) noexcept {
        MutualClearingOffer o{};
        o.offer_id                 = offer_id;
        o.resource_type_hash       = resource_type_hash;
        o.proof_blueprint_cid_hash = proof.blueprint_cid_hash;
        o.exergy_uj                = min_exergy_uj;
        o.mass_mg                  = avail_mass_mg;
        o.proof_exergy_per_mg_uj   = proof.exergy_per_mg_uj;
        o.proof_spoilage_rate_bp   = proof.spoilage_rate_bp;
        o.proof_observed_mtbf_sec  = proof.observed_mtbf_sec;
        o.clearing_ratio_bp        = (clearing_ratio_bp <= 10000U) ? clearing_ratio_bp : 10000U;
        o.proof_signed             = proof.signed_proof;
        o.quality_flags            = 0x02U;
        return o;
    }

    [[nodiscard]] std::vector<MutualClearingExecution> Match(
        const std::vector<MutualClearingDemand>& raw_demands,
        const std::vector<MutualClearingOffer>& raw_offers) {
        std::vector<MutualClearingDemand> demands;
        demands.reserve(raw_demands.size());
        for (const auto& d : raw_demands) {
            if (d.exergy_uj > 0LL && d.mass_mg > 0LL &&
                d.quality_flags == 0x02U && d.detour_paused == 0U) {
                demands.push_back(d);
            }
        }

        std::vector<MutualClearingOffer> offers;
        offers.reserve(raw_offers.size());
        for (const auto& o : raw_offers) {
            if (o.exergy_uj > 0LL && o.mass_mg > 0LL &&
                o.proof_signed != 0U && o.quality_flags == 0x02U) {
                offers.push_back(o);
            }
        }

        // Canonical sort ensures bit-exact results regardless of caller offer/demand insertion order
        std::sort(demands.begin(), demands.end(), [](const MutualClearingDemand& a, const MutualClearingDemand& b) {
            if (a.resource_type_hash != b.resource_type_hash) {
                return a.resource_type_hash < b.resource_type_hash;
            }
            if (a.exergy_uj != b.exergy_uj) {
                return a.exergy_uj > b.exergy_uj;
            }
            if (a.mass_mg != b.mass_mg) {
                return a.mass_mg > b.mass_mg;
            }
            return a.demand_id < b.demand_id;
        });

        // Rank offers by empirical ThermodynamicProofRecordV50 efficiency first
        std::sort(offers.begin(), offers.end(), [](const MutualClearingOffer& a, const MutualClearingOffer& b) {
            if (a.resource_type_hash != b.resource_type_hash) {
                return a.resource_type_hash < b.resource_type_hash;
            }
            if (a.proof_exergy_per_mg_uj != b.proof_exergy_per_mg_uj) {
                return a.proof_exergy_per_mg_uj < b.proof_exergy_per_mg_uj;
            }
            if (a.proof_spoilage_rate_bp != b.proof_spoilage_rate_bp) {
                return a.proof_spoilage_rate_bp < b.proof_spoilage_rate_bp;
            }
            if (a.proof_observed_mtbf_sec != b.proof_observed_mtbf_sec) {
                return a.proof_observed_mtbf_sec > b.proof_observed_mtbf_sec;
            }
            if (a.exergy_uj != b.exergy_uj) {
                return a.exergy_uj < b.exergy_uj;
            }
            return a.offer_id < b.offer_id;
        });

        std::vector<MutualClearingExecution> executions;
        for (auto& d : demands) {
            if (d.mass_mg <= 0LL) {
                continue;
            }
            for (auto& o : offers) {
                if (o.mass_mg <= 0LL ||
                    o.resource_type_hash != d.resource_type_hash ||
                    d.exergy_uj < o.exergy_uj) {
                    continue;
                }
                const uint32_t d_ratio = (d.clearing_ratio_bp <= 10000U) ? d.clearing_ratio_bp : 10000U;
                const uint32_t o_ratio = (o.clearing_ratio_bp <= 10000U) ? o.clearing_ratio_bp : 10000U;
                const uint32_t eff_ratio = (d_ratio + o_ratio) / 2U;

                const __int128 spread = static_cast<__int128>(d.exergy_uj) - static_cast<__int128>(o.exergy_uj);
                const int64_t cleared_uj =
                    o.exergy_uj + static_cast<int64_t>((spread * static_cast<__int128>(eff_ratio)) / 10000);
                const int64_t cleared_mass = std::min(d.mass_mg, o.mass_mg);

                ++next_clearing_id_;
                executions.push_back(MutualClearingExecution{
                    next_clearing_id_,
                    d.demand_id,
                    o.offer_id,
                    cleared_uj,
                    cleared_mass,
                    eff_ratio,
                    0U
                });
                d.mass_mg -= cleared_mass;
                o.mass_mg -= cleared_mass;
                ++total_clearings_;
                if (d.mass_mg <= 0LL) {
                    break;
                }
            }
        }
        return executions;
    }

    [[nodiscard]] uint64_t TotalClearings() const noexcept { return total_clearings_; }

private:
    uint64_t next_clearing_id_{0ULL};
    uint64_t total_clearings_{0ULL};
};

struct alignas(8) CompiledSovereignTemplate {
    int64_t  physics_energy_floor_uj{0LL};
    int64_t  physics_mass_mg{0LL};
    int64_t  proof_exergy_per_mg_uj{0LL};
    uint32_t proof_spoilage_rate_bp{0U};
    uint32_t proof_observed_mtbf_sec{0U};
    std::array<uint8_t, 32> template_cid_blake3{};
    bool     valid{false};
    [[maybe_unused]] uint8_t pad_0_[7]{0U};
    std::string template_id{};
    std::string ontological_graph_uri{};
    std::string orchestration_bpmn_ref{};
    std::string template_cid_hex{};
    std::string validation_error{};
};
static_assert(alignof(CompiledSovereignTemplate) == 8, "CompiledSovereignTemplate must be 8-byte aligned.");

class SovereignLibraryTemplateCompiler {
public:
    [[nodiscard]] static CompiledSovereignTemplate CompileFromThreeLibraries(
        std::string_view template_id,
        std::string_view ontological_graph_uri,
        std::string_view orchestration_bpmn_ref,
        int64_t physics_energy_floor_uj,
        int64_t physics_mass_mg,
        const daemons::storaged::ThermodynamicProofRecordV50& proof) {
        CompiledSovereignTemplate out{};
        out.template_id             = std::string(template_id);
        out.ontological_graph_uri   = std::string(ontological_graph_uri);
        out.orchestration_bpmn_ref  = std::string(orchestration_bpmn_ref);
        out.physics_energy_floor_uj = physics_energy_floor_uj;
        out.physics_mass_mg         = physics_mass_mg;
        out.proof_exergy_per_mg_uj  = proof.exergy_per_mg_uj;
        out.proof_spoilage_rate_bp  = proof.spoilage_rate_bp;
        out.proof_observed_mtbf_sec = proof.observed_mtbf_sec;

        if (template_id.empty() || ontological_graph_uri.empty() || orchestration_bpmn_ref.empty()) {
            out.validation_error = "MISSING_LIBRARY_REFERENCE";
            return out;
        }
        if (ontological_graph_uri.find("https://w3id.org/collective/") == std::string_view::npos) {
            out.validation_error = "UNRECOGNIZED_ONTOLOGY_NAMESPACE";
            return out;
        }
        if (physics_energy_floor_uj <= 0LL || physics_mass_mg <= 0LL) {
            out.validation_error = "NON_POSITIVE_PHYSICS_BASELINE";
            return out;
        }
        if (proof.signed_proof == 0U || proof.batch_count == 0U) {
            out.validation_error = "UNSIGNED_THERMODYNAMIC_PROOF";
            return out;
        }

        static constexpr uint8_t TAG[24] = {
            'C', 'O', 'L', '-', 'S', 'O', 'V', '-', 'L', 'I', 'B', '-',
            'T', 'M', 'P', 'L', '-', 'V', '1', '.', '0', '\0', '\0', '\0'
        };
        crypto::Blake3 hasher;
        hasher.Update(TAG, sizeof(TAG));
        RicardianTreatyBundler::FeedLengthPrefixedField(hasher, template_id);
        RicardianTreatyBundler::FeedLengthPrefixedField(hasher, ontological_graph_uri);
        RicardianTreatyBundler::FeedLengthPrefixedField(hasher, orchestration_bpmn_ref);
        const uint8_t phys_le[16] = {
            static_cast<uint8_t>((static_cast<uint64_t>(physics_energy_floor_uj) >> 0U)  & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_energy_floor_uj) >> 8U)  & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_energy_floor_uj) >> 16U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_energy_floor_uj) >> 24U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_energy_floor_uj) >> 32U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_energy_floor_uj) >> 40U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_energy_floor_uj) >> 48U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_energy_floor_uj) >> 56U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_mass_mg) >> 0U)  & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_mass_mg) >> 8U)  & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_mass_mg) >> 16U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_mass_mg) >> 24U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_mass_mg) >> 32U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_mass_mg) >> 40U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_mass_mg) >> 48U) & 0xFFU),
            static_cast<uint8_t>((static_cast<uint64_t>(physics_mass_mg) >> 56U) & 0xFFU)
        };
        hasher.Update(phys_le, sizeof(phys_le));
        out.template_cid_blake3 = hasher.Final();
        out.template_cid_hex    = crypto::Blake3::DigestToHex(out.template_cid_blake3);
        out.valid = true;
        return out;
    }
};

class CommonsFitnessArchive {
public:
    void RecordFitnessSnapshot(const oasis::stack::NodeFitnessVectorV50& fitness) {
        archive_[fitness.sim_ticks] = fitness;
    }

    [[nodiscard]] size_t Count() const noexcept { return archive_.size(); }

    [[nodiscard]] bool TryGet(uint64_t tick, oasis::stack::NodeFitnessVectorV50& out) const noexcept {
        const auto it = archive_.find(tick);
        if (it == archive_.end()) {
            return false;
        }
        out = it->second;
        return true;
    }

private:
    std::map<uint64_t, oasis::stack::NodeFitnessVectorV50> archive_{};
};

// ============================================================================
// Wave A Round 1 (SS9-W1-003): Dynamic Ontology Pipeline, @vocab: null,
// Pure-Integer RFC 8785 Canonicalization & RDFC-1.0-Style Digest Store
// ============================================================================

struct alignas(8) OntologyLifecycleRecordV50 {
    uint64_t ontology_cid_hash{0ULL};
    uint64_t parent_cid_hash{0ULL};
    uint64_t hlc_timestamp_us{0ULL};
    uint64_t drift_epoch{0ULL};
    uint32_t khronos_phase{1u};          // 1..5 active, 6 = DORMANT_EQUILIBRIUM
    uint32_t open_substrate_drifts{0u};
    uint32_t property_count{0u};
    uint32_t vocab_null_enforced{1u};
    uint8_t  canonical_digest[32]{};
    char     domain_id[32]{};
    char     schema_version[16]{};
    uint8_t  flags[16]{};
};
static_assert(sizeof(OntologyLifecycleRecordV50) == 144u,
              "OntologyLifecycleRecordV50 must be exact 144 bytes.");
static_assert(alignof(OntologyLifecycleRecordV50) == 8u,
              "OntologyLifecycleRecordV50 must be 8-byte aligned.");
static_assert(std::is_trivially_copyable_v<OntologyLifecycleRecordV50>);

[[nodiscard]] inline bool HasVocabNullConstraint(std::string_view json_ld) noexcept {
    static constexpr std::string_view kNeedle = "\"@vocab\"";
    size_t pos = json_ld.find(kNeedle);
    while (pos != std::string_view::npos) {
        size_t cursor = pos + kNeedle.size();
        while (cursor < json_ld.size() && std::isspace(static_cast<unsigned char>(json_ld[cursor]))) {
            ++cursor;
        }
        if (cursor < json_ld.size() && json_ld[cursor] == ':') {
            ++cursor;
            while (cursor < json_ld.size() && std::isspace(static_cast<unsigned char>(json_ld[cursor]))) {
                ++cursor;
            }
            if (cursor + 4U <= json_ld.size() && json_ld.substr(cursor, 4U) == "null") {
                const size_t after = cursor + 4U;
                if (after == json_ld.size() || json_ld[after] == ',' || json_ld[after] == '}' ||
                    json_ld[after] == ']' || std::isspace(static_cast<unsigned char>(json_ld[after]))) {
                    return true;
                }
            }
        }
        pos = json_ld.find(kNeedle, pos + 1U);
    }
    return false;
}

namespace detail_rfc8785 {

inline bool NextUtf16Unit(std::string_view s, size_t& i, uint32_t& out_u16, uint32_t& pending_low) noexcept {
    if (pending_low != 0u) {
        out_u16 = pending_low;
        pending_low = 0u;
        return true;
    }
    if (i >= s.size()) {
        return false;
    }
    const uint8_t b0 = static_cast<uint8_t>(s[i]);
    uint32_t cp = b0;
    size_t len = 1U;
    if ((b0 & 0x80u) == 0u) {
        cp = b0;
    } else if ((b0 & 0xE0u) == 0xC0u && (i + 1U) < s.size()) {
        cp = ((b0 & 0x1Fu) << 6u) | (static_cast<uint8_t>(s[i + 1U]) & 0x3Fu);
        len = 2U;
    } else if ((b0 & 0xF0u) == 0xE0u && (i + 2U) < s.size()) {
        cp = ((b0 & 0x0Fu) << 12u) |
             ((static_cast<uint8_t>(s[i + 1U]) & 0x3Fu) << 6u) |
             (static_cast<uint8_t>(s[i + 2U]) & 0x3Fu);
        len = 3U;
    } else if ((b0 & 0xF8u) == 0xF0u && (i + 3U) < s.size()) {
        cp = ((b0 & 0x07u) << 18u) |
             ((static_cast<uint8_t>(s[i + 1U]) & 0x3Fu) << 12u) |
             ((static_cast<uint8_t>(s[i + 2U]) & 0x3Fu) << 6u) |
             (static_cast<uint8_t>(s[i + 3U]) & 0x3Fu);
        len = 4U;
    }
    i += len;
    if (cp <= 0xFFFFu) {
        out_u16 = cp;
    } else {
        cp -= 0x10000u;
        out_u16 = 0xD800u + (cp >> 10u);
        pending_low = 0xDC00u + (cp & 0x3FFu);
    }
    return true;
}

struct Rfc8785KeyLess {
    bool operator()(const std::string& a, const std::string& b) const noexcept {
        size_t ia = 0U;
        size_t ib = 0U;
        uint32_t pa = 0u;
        uint32_t pb = 0u;
        for (;;) {
            uint32_t ua = 0u;
            uint32_t ub = 0u;
            const bool ha = NextUtf16Unit(a, ia, ua, pa);
            const bool hb = NextUtf16Unit(b, ib, ub, pb);
            if (!ha || !hb) {
                return !ha && hb;
            }
            if (ua != ub) {
                return ua < ub;
            }
        }
    }
};

struct JsonNode {
    enum class Kind : uint8_t { Null = 0u, Bool = 1u, Int = 2u, String = 3u, Array = 4u, Object = 5u };
    int64_t int_val{0LL};
    std::string str_val{};
    std::vector<JsonNode> arr_val{};
    std::map<std::string, JsonNode, Rfc8785KeyLess> obj_val{};
    Kind kind{Kind::Null};
    bool bool_val{false};
    [[maybe_unused]] uint8_t pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};

class IntegerJsonParser {
public:
    explicit IntegerJsonParser(std::string_view src) noexcept : src_(src) {}

    bool Parse(JsonNode& root) {
        SkipWs();
        if (!ParseValue(root, 0U)) {
            return false;
        }
        SkipWs();
        return pos_ == src_.size();
    }

private:
    static constexpr size_t kMaxDepth = 64U;

    void SkipWs() noexcept {
        while (pos_ < src_.size()) {
            const char c = src_[pos_];
            if (c == ' ' || c == '\t' || c == '\n' || c == '\r') {
                ++pos_;
            } else {
                break;
            }
        }
    }

    static bool ParseHex4(std::string_view s, uint32_t& out_cp) noexcept {
        if (s.size() < 4U) return false;
        uint32_t v = 0u;
        for (size_t i = 0U; i < 4U; ++i) {
            const char c = s[i];
            uint32_t nib = 0u;
            if (c >= '0' && c <= '9') nib = static_cast<uint32_t>(c - '0');
            else if (c >= 'a' && c <= 'f') nib = 10u + static_cast<uint32_t>(c - 'a');
            else if (c >= 'A' && c <= 'F') nib = 10u + static_cast<uint32_t>(c - 'A');
            else return false;
            v = (v << 4u) | nib;
        }
        out_cp = v;
        return true;
    }

    static void AppendUtf8(std::string& out, uint32_t cp) {
        if (cp <= 0x7Fu) {
            out.push_back(static_cast<char>(cp));
        } else if (cp <= 0x7FFu) {
            out.push_back(static_cast<char>(0xC0u | (cp >> 6u)));
            out.push_back(static_cast<char>(0x80u | (cp & 0x3Fu)));
        } else if (cp <= 0xFFFFu) {
            out.push_back(static_cast<char>(0xE0u | (cp >> 12u)));
            out.push_back(static_cast<char>(0x80u | ((cp >> 6u) & 0x3Fu)));
            out.push_back(static_cast<char>(0x80u | (cp & 0x3Fu)));
        } else {
            out.push_back(static_cast<char>(0xF0u | (cp >> 18u)));
            out.push_back(static_cast<char>(0x80u | ((cp >> 12u) & 0x3Fu)));
            out.push_back(static_cast<char>(0x80u | ((cp >> 6u) & 0x3Fu)));
            out.push_back(static_cast<char>(0x80u | (cp & 0x3Fu)));
        }
    }

    bool ParseString(std::string& out) {
        if (pos_ >= src_.size() || src_[pos_] != '"') {
            return false;
        }
        ++pos_;
        out.clear();
        while (pos_ < src_.size()) {
            const char c = src_[pos_++];
            if (c == '"') {
                return true;
            }
            if (static_cast<uint8_t>(c) < 0x20u) {
                return false;
            }
            if (c == '\\') {
                if (pos_ >= src_.size()) return false;
                const char esc = src_[pos_++];
                switch (esc) {
                    case '"':  out.push_back('"'); break;
                    case '\\': out.push_back('\\'); break;
                    case '/':  out.push_back('/'); break;
                    case 'b':  out.push_back('\b'); break;
                    case 'f':  out.push_back('\f'); break;
                    case 'n':  out.push_back('\n'); break;
                    case 'r':  out.push_back('\r'); break;
                    case 't':  out.push_back('\t'); break;
                    case 'u': {
                        if (pos_ + 4U > src_.size()) return false;
                        uint32_t cp = 0u;
                        if (!ParseHex4(src_.substr(pos_, 4U), cp)) return false;
                        pos_ += 4U;
                        if (cp >= 0xD800u && cp <= 0xDBFFu &&
                            pos_ + 6U <= src_.size() && src_[pos_] == '\\' && src_[pos_ + 1U] == 'u') {
                            uint32_t low = 0u;
                            if (ParseHex4(src_.substr(pos_ + 2U, 4U), low) &&
                                low >= 0xDC00u && low <= 0xDFFFu) {
                                cp = 0x10000u + (((cp - 0xD800u) << 10u) | (low - 0xDC00u));
                                pos_ += 6U;
                            }
                        }
                        AppendUtf8(out, cp);
                        break;
                    }
                    default:
                        return false;
                }
            } else {
                out.push_back(c);
            }
        }
        return false;
    }

    bool ParseStrictInt(int64_t& out_val) noexcept {
        if (pos_ >= src_.size()) return false;
        bool neg = false;
        if (src_[pos_] == '-') {
            neg = true;
            ++pos_;
        }
        if (pos_ >= src_.size() || !std::isdigit(static_cast<unsigned char>(src_[pos_]))) {
            return false;
        }
        if (src_[pos_] == '0' && (pos_ + 1U) < src_.size() &&
            std::isdigit(static_cast<unsigned char>(src_[pos_ + 1U]))) {
            return false;
        }
        const uint64_t limit = neg
            ? (static_cast<uint64_t>(std::numeric_limits<int64_t>::max()) + 1ULL)
            : static_cast<uint64_t>(std::numeric_limits<int64_t>::max());
        uint64_t mag = 0ULL;
        while (pos_ < src_.size() && std::isdigit(static_cast<unsigned char>(src_[pos_]))) {
            const uint64_t d = static_cast<uint64_t>(src_[pos_] - '0');
            if (mag > (limit - d) / 10ULL) {
                return false;
            }
            mag = mag * 10ULL + d;
            ++pos_;
        }
        if (pos_ < src_.size() &&
            (src_[pos_] == '.' || src_[pos_] == 'e' || src_[pos_] == 'E')) {
            return false; // Reject non-integer decimal/exponential notation
        }
        if (neg) {
            if (mag == limit) {
                out_val = std::numeric_limits<int64_t>::min();
            } else {
                out_val = -static_cast<int64_t>(mag);
            }
        } else {
            out_val = static_cast<int64_t>(mag);
        }
        return true;
    }

    bool ParseValue(JsonNode& out, size_t depth) {
        if (depth > kMaxDepth) return false;
        SkipWs();
        if (pos_ >= src_.size()) return false;
        const char c = src_[pos_];
        if (c == '{') {
            out.kind = JsonNode::Kind::Object;
            ++pos_;
            SkipWs();
            if (pos_ < src_.size() && src_[pos_] == '}') {
                ++pos_;
                return true;
            }
            for (;;) {
                SkipWs();
                std::string key;
                if (!ParseString(key)) return false;
                SkipWs();
                if (pos_ >= src_.size() || src_[pos_] != ':') return false;
                ++pos_;
                JsonNode val;
                if (!ParseValue(val, depth + 1U)) return false;
                out.obj_val[key] = std::move(val);
                SkipWs();
                if (pos_ >= src_.size()) return false;
                if (src_[pos_] == '}') {
                    ++pos_;
                    return true;
                }
                if (src_[pos_] != ',') return false;
                ++pos_;
            }
        }
        if (c == '[') {
            out.kind = JsonNode::Kind::Array;
            ++pos_;
            SkipWs();
            if (pos_ < src_.size() && src_[pos_] == ']') {
                ++pos_;
                return true;
            }
            for (;;) {
                JsonNode elem;
                if (!ParseValue(elem, depth + 1U)) return false;
                out.arr_val.push_back(std::move(elem));
                SkipWs();
                if (pos_ >= src_.size()) return false;
                if (src_[pos_] == ']') {
                    ++pos_;
                    return true;
                }
                if (src_[pos_] != ',') return false;
                ++pos_;
            }
        }
        if (c == '"') {
            out.kind = JsonNode::Kind::String;
            return ParseString(out.str_val);
        }
        if (c == 't' && pos_ + 4U <= src_.size() && src_.substr(pos_, 4U) == "true") {
            out.kind = JsonNode::Kind::Bool;
            out.bool_val = true;
            pos_ += 4U;
            return true;
        }
        if (c == 'f' && pos_ + 5U <= src_.size() && src_.substr(pos_, 5U) == "false") {
            out.kind = JsonNode::Kind::Bool;
            out.bool_val = false;
            pos_ += 5U;
            return true;
        }
        if (c == 'n' && pos_ + 4U <= src_.size() && src_.substr(pos_, 4U) == "null") {
            out.kind = JsonNode::Kind::Null;
            pos_ += 4U;
            return true;
        }
        if (c == '-' || std::isdigit(static_cast<unsigned char>(c))) {
            out.kind = JsonNode::Kind::Int;
            return ParseStrictInt(out.int_val);
        }
        return false;
    }

    std::string_view src_;
    size_t pos_{0U};
};

inline void EmitEscapedStringRfc8785(std::string_view s, std::string& out) {
    static constexpr char kHex[] = "0123456789abcdef";
    out.push_back('"');
    for (unsigned char ch : s) {
        switch (ch) {
            case '"':  out += "\\\""; break;
            case '\\': out += "\\\\"; break;
            case '\b': out += "\\b"; break;
            case '\f': out += "\\f"; break;
            case '\n': out += "\\n"; break;
            case '\r': out += "\\r"; break;
            case '\t': out += "\\t"; break;
            default:
                if (ch < 0x20u) {
                    out += "\\u00";
                    out.push_back(kHex[(ch >> 4u) & 0x0Fu]);
                    out.push_back(kHex[ch & 0x0Fu]);
                } else {
                    out.push_back(static_cast<char>(ch));
                }
                break;
        }
    }
    out.push_back('"');
}

inline void SerializeCanonicalNode(const JsonNode& node, std::string& out) {
    switch (node.kind) {
        case JsonNode::Kind::Null:
            out += "null";
            break;
        case JsonNode::Kind::Bool:
            out += (node.bool_val ? "true" : "false");
            break;
        case JsonNode::Kind::Int:
            SemanticIntentCompiler::AppendInt64(out, node.int_val);
            break;
        case JsonNode::Kind::String:
            EmitEscapedStringRfc8785(node.str_val, out);
            break;
        case JsonNode::Kind::Array: {
            out.push_back('[');
            for (size_t i = 0U; i < node.arr_val.size(); ++i) {
                if (i > 0U) out.push_back(',');
                SerializeCanonicalNode(node.arr_val[i], out);
            }
            out.push_back(']');
            break;
        }
        case JsonNode::Kind::Object: {
            out.push_back('{');
            bool first = true;
            for (const auto& [k, v] : node.obj_val) {
                if (!first) out.push_back(',');
                first = false;
                EmitEscapedStringRfc8785(k, out);
                out.push_back(':');
                SerializeCanonicalNode(v, out);
            }
            out.push_back('}');
            break;
        }
    }
}

} // namespace detail_rfc8785

[[nodiscard]] inline bool TryCanonicalizeJsonRfc8785(
    std::string_view json,
    std::string& out_canonical
) {
    out_canonical.clear();
    detail_rfc8785::IntegerJsonParser parser(json);
    detail_rfc8785::JsonNode root{};
    if (!parser.Parse(root)) {
        return false;
    }
    detail_rfc8785::SerializeCanonicalNode(root, out_canonical);
    return true;
}

[[nodiscard]] inline std::string CanonicalizeJsonRfc8785(std::string_view json) {
    std::string out;
    if (!TryCanonicalizeJsonRfc8785(json, out)) {
        return {};
    }
    return out;
}

[[nodiscard]] inline std::array<uint8_t, 32> ComputeRdfcLikeDigestBytes(
    std::string_view canonical_json
) noexcept {
    static constexpr uint8_t kDigestTag[20] = {
        'C', 'O', 'L', '-', 'R', 'D', 'F', 'C', '-', 'R',
        'F', 'C', '8', '7', '8', '5', '-', 'V', '1', '\0'
    };
    crypto::Blake3 hasher;
    hasher.Update(kDigestTag, sizeof(kDigestTag));
    if (!canonical_json.empty()) {
        hasher.Update(canonical_json.data(), canonical_json.size());
    }
    return hasher.Final();
}

[[nodiscard]] inline std::string ComputeRdfcLikeDigestHex(std::string_view canonical_json) {
    return crypto::Blake3::DigestToHex(ComputeRdfcLikeDigestBytes(canonical_json));
}

struct alignas(8) DynamicOntologyPropertySpec {
    int64_t min_inclusive{0LL};
    int64_t max_inclusive{0LL};
    int64_t default_value{0LL};
    std::string path{};
    std::string name{};
    std::string datatype{"integer"};
    std::string unit{};
    bool has_bounds{false};
    [[maybe_unused]] uint8_t pad_[7]{0u, 0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(alignof(DynamicOntologyPropertySpec) == 8u);

class DynamicOntologySchemaStore {
public:
    void RegisterProperty(std::string_view domain, DynamicOntologyPropertySpec spec) {
        if (domain.empty() || spec.path.empty()) {
            return;
        }
        auto& vec = properties_by_domain_[std::string(domain)];
        for (auto& existing : vec) {
            if (existing.path == spec.path) {
                existing = std::move(spec);
                return;
            }
        }
        vec.push_back(std::move(spec));
    }

    void RecordLifecycle(std::string_view domain, const OntologyLifecycleRecordV50& rec) {
        if (domain.empty()) {
            return;
        }
        lifecycle_by_domain_[std::string(domain)] = rec;
    }

    [[nodiscard]] std::vector<DynamicOntologyPropertySpec> GetProperties(std::string_view domain) const {
        const auto it = properties_by_domain_.find(std::string(domain));
        if (it == properties_by_domain_.end()) {
            return {};
        }
        return it->second;
    }

    [[nodiscard]] bool TryGetLifecycle(std::string_view domain, OntologyLifecycleRecordV50& out) const noexcept {
        const auto it = lifecycle_by_domain_.find(std::string(domain));
        if (it == lifecycle_by_domain_.end()) {
            return false;
        }
        out = it->second;
        return true;
    }

    [[nodiscard]] size_t TotalPropertyCount() const noexcept {
        size_t n = 0U;
        for (const auto& kv : properties_by_domain_) {
            n += kv.second.size();
        }
        return n;
    }

private:
    std::map<std::string, std::vector<DynamicOntologyPropertySpec>> properties_by_domain_{};
    std::map<std::string, OntologyLifecycleRecordV50> lifecycle_by_domain_{};
};

// ============================================================================
// Wave A Round 2 (SS9-W2-003): Read-Only 56 B InnerEyeAssetProjectionDescriptorV50
// Strictly read-only L6 qualitative projection (0 L3-L5 write-back, 0 % bars).
// ============================================================================

struct alignas(8) InnerEyeAssetProjectionDescriptorV50 {
    uint64_t projection_uid{0ULL};
    uint64_t active_dialect_hash{0ULL};
    uint64_t fog_cue_digest_u64{0ULL};
    uint32_t asset_count{0u};
    uint32_t qualitative_cue_code{0u};
    uint16_t dialect_register_code{1u};
    uint8_t  read_only_enforced{1u};
    uint8_t  zero_l3_l5_writeback{1u};
    uint8_t  zero_percent_bars{1u};
    uint8_t  fog_cue_active{0u};
    uint8_t  ram_volatile_only{1u};
    [[maybe_unused]] uint8_t pad_[17]{
        0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u
    };
};
static_assert(sizeof(InnerEyeAssetProjectionDescriptorV50) == 56u,
              "InnerEyeAssetProjectionDescriptorV50 must be exactly 56 bytes.");
static_assert(alignof(InnerEyeAssetProjectionDescriptorV50) == 8u);
static_assert(std::is_trivially_copyable_v<InnerEyeAssetProjectionDescriptorV50>);

[[nodiscard]] inline InnerEyeAssetProjectionDescriptorV50 BuildReadOnlyInnerEyeProjection(
    uint64_t projection_uid,
    uint64_t dialect_hash,
    uint32_t asset_count,
    uint32_t qualitative_cue_code,
    uint16_t dialect_register_code,
    bool     fog_cue_active
) noexcept {
    InnerEyeAssetProjectionDescriptorV50 out{};
    out.projection_uid        = projection_uid;
    out.active_dialect_hash   = dialect_hash;
    out.fog_cue_digest_u64    = fog_cue_active ? (dialect_hash ^ 0x464F4721ULL) : 0ULL;
    out.asset_count           = asset_count;
    out.qualitative_cue_code  = qualitative_cue_code;
    out.dialect_register_code = dialect_register_code;
    out.read_only_enforced    = 1u;
    out.zero_l3_l5_writeback  = 1u;
    out.zero_percent_bars     = 1u;
    out.fog_cue_active        = fog_cue_active ? 1u : 0u;
    out.ram_volatile_only     = 1u;
    return out;
}

} // namespace oasis::commons
