#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <span>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

#if defined(__clang__)
#define COL_ED25519_NO_VECTORIZE _Pragma("clang loop vectorize(disable) interleave(disable) unroll(disable)")
#define COL_ED25519_NO_SLP __attribute__((noinline))
#else
#define COL_ED25519_NO_VECTORIZE
#define COL_ED25519_NO_SLP
#endif

namespace oasis::stack::crypto {

// ============================================================================
// Pure-Integer Cryptographic Primitives (Zero Floats, Zero OpenSSL, Zero SIMD,
// Zero fmov under ARM64 -O3, -Wall -Wextra -Wpadded -Werror clean)
// ============================================================================

[[nodiscard]] inline bool ConstantTimeBytesEqual(
    const uint8_t* a,
    const uint8_t* b,
    size_t len) noexcept {
    uint8_t diff = 0U;
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < len; ++i) {
        diff |= static_cast<uint8_t>(a[i] ^ b[i]);
    }
    return diff == 0U;
}

template <size_t N>
[[nodiscard]] inline bool ConstantTimeArrayEqual(
    const std::array<uint8_t, N>& a,
    const std::array<uint8_t, N>& b) noexcept {
    return ConstantTimeBytesEqual(a.data(), b.data(), N);
}

inline void ScalarZeroBytes(uint8_t* dst, size_t len) noexcept {
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < len; ++i) {
        dst[i] = 0U;
    }
}

inline void ScalarCopyBytes(uint8_t* dst, const uint8_t* src, size_t len) noexcept {
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < len; ++i) {
        dst[i] = src[i];
    }
}

// ----------------------------------------------------------------------------
// 1. Pure-Integer NIST FIPS 180-4 SHA-256
// ----------------------------------------------------------------------------
class Sha256 {
public:
    Sha256() noexcept { Reset(); }

    void Reset() noexcept {
        count_ = 0ULL;
        state_[0] = 0x6a09e667u;
        state_[1] = 0xbb67ae85u;
        state_[2] = 0x3c6ef372u;
        state_[3] = 0xa54ff53au;
        state_[4] = 0x510e527fu;
        state_[5] = 0x9b05688cu;
        state_[6] = 0x1f83d9abu;
        state_[7] = 0x5be0cd19u;
        ScalarZeroBytes(buffer_.data(), buffer_.size());
    }

    void Update(const void* data, size_t length) noexcept {
        if (length == 0U || data == nullptr) {
            return;
        }
        const auto* input = static_cast<const uint8_t*>(data);
        size_t buffer_index = static_cast<size_t>((count_ >> 3U) & 0x3fULL);
        count_ += static_cast<uint64_t>(length) << 3U;

        const size_t part_len = 64U - buffer_index;
        size_t i = 0U;

        if (length >= part_len) {
            ScalarCopyBytes(&buffer_[buffer_index], input, part_len);
            Transform(state_.data(), buffer_.data());
            for (i = part_len; i + 63U < length; i += 64U) {
                Transform(state_.data(), &input[i]);
            }
            buffer_index = 0U;
        }
        if (length > i) {
            ScalarCopyBytes(&buffer_[buffer_index], &input[i], length - i);
        }
    }

    void Update(std::string_view text) noexcept {
        if (!text.empty()) {
            Update(text.data(), text.size());
        }
    }

    [[nodiscard]] std::array<uint8_t, 32> Final() noexcept {
        std::array<uint8_t, 8> final_count{};
        COL_ED25519_NO_VECTORIZE
        for (int i = 0; i < 8; ++i) {
            final_count[static_cast<size_t>(i)] =
                static_cast<uint8_t>((count_ >> static_cast<uint32_t>((7 - i) * 8)) & 0xffULL);
        }
        const size_t cur = static_cast<size_t>((count_ >> 3U) & 0x3fULL);
        const size_t pad_len = (cur < 56U) ? (56U - cur) : (120U - cur);
        std::array<uint8_t, 64> padding{};
        padding[0] = 0x80u;
        Update(padding.data(), pad_len);
        Update(final_count.data(), final_count.size());

        std::array<uint8_t, 32> digest{};
        COL_ED25519_NO_VECTORIZE
        for (size_t i = 0U; i < 8U; ++i) {
            digest[i * 4U + 0U] = static_cast<uint8_t>((state_[i] >> 24U) & 0xffu);
            digest[i * 4U + 1U] = static_cast<uint8_t>((state_[i] >> 16U) & 0xffu);
            digest[i * 4U + 2U] = static_cast<uint8_t>((state_[i] >> 8U) & 0xffu);
            digest[i * 4U + 3U] = static_cast<uint8_t>(state_[i] & 0xffu);
        }
        return digest;
    }

    [[nodiscard]] static std::array<uint8_t, 32> Hash(const uint8_t* data, size_t len) noexcept {
        Sha256 h;
        h.Update(data, len);
        return h.Final();
    }

    [[nodiscard]] static std::array<uint8_t, 32> Hash(std::string_view text) noexcept {
        Sha256 h;
        h.Update(text);
        return h.Final();
    }

    [[nodiscard]] static std::string DigestToHex(const std::array<uint8_t, 32>& digest) {
        static constexpr char kHex[] = "0123456789abcdef";
        std::string out(64U, '0');
        COL_ED25519_NO_VECTORIZE
        for (size_t i = 0U; i < 32U; ++i) {
            out[i * 2U + 0U] = kHex[(digest[i] >> 4U) & 0x0fU];
            out[i * 2U + 1U] = kHex[digest[i] & 0x0fU];
        }
        return out;
    }

    [[nodiscard]] static std::string HashString(std::string_view text) {
        return DigestToHex(Hash(text));
    }

private:
    static inline uint32_t ROR32(uint32_t x, uint32_t n) noexcept {
        return (x >> n) | (x << (32U - n));
    }

    COL_ED25519_NO_SLP static void Transform(uint32_t state[8], const uint8_t block[64]) noexcept {
        static constexpr uint32_t kRound[64] = {
            0x428a2f98u, 0x71374491u, 0xb5c0fbcfu, 0xe9b5dba5u, 0x3956c25bu, 0x59f111f1u, 0x923f82a4u, 0xab1c5ed5u,
            0xd807aa98u, 0x12835b01u, 0x243185beu, 0x550c7dc3u, 0x72be5d74u, 0x80deb1feu, 0x9bdc06a7u, 0xc19bf174u,
            0xe49b69c1u, 0xefbe4786u, 0x0fc19dc6u, 0x240ca1ccu, 0x2de92c6fu, 0x4a7484aau, 0x5cb0a9dcu, 0x76f988dau,
            0x983e5152u, 0xa831c66du, 0xb00327c8u, 0xbf597fc7u, 0xc6e00bf3u, 0xd5a79147u, 0x06ca6351u, 0x14292967u,
            0x27b70a85u, 0x2e1b2138u, 0x4d2c6dfcu, 0x53380d13u, 0x650a7354u, 0x766a0abbu, 0x81c2c92eu, 0x92722c85u,
            0xa2bfe8a1u, 0xa81a664bu, 0xc24b8b70u, 0xc76c51a3u, 0xd192e819u, 0xd6990624u, 0xf40e3585u, 0x106aa070u,
            0x19a4c116u, 0x1e376c08u, 0x2748774cu, 0x34b0bcb5u, 0x391c0cb3u, 0x4ed8aa4au, 0x5b9cca4fu, 0x682e6ff3u,
            0x748f82eeu, 0x78a5636fu, 0x84c87814u, 0x8cc70208u, 0x90befffau, 0xa4506cebu, 0xbef9a3f7u, 0xc67178f2u
        };

        std::array<uint32_t, 64> w{};
        COL_ED25519_NO_VECTORIZE
        for (size_t i = 0U; i < 16U; ++i) {
            w[i] = (static_cast<uint32_t>(block[i * 4U + 0U]) << 24U) |
                   (static_cast<uint32_t>(block[i * 4U + 1U]) << 16U) |
                   (static_cast<uint32_t>(block[i * 4U + 2U]) << 8U) |
                   static_cast<uint32_t>(block[i * 4U + 3U]);
        }
        COL_ED25519_NO_VECTORIZE
        for (size_t i = 16U; i < 64U; ++i) {
            const uint32_t s0 = ROR32(w[i - 15U], 7U) ^ ROR32(w[i - 15U], 18U) ^ (w[i - 15U] >> 3U);
            const uint32_t s1 = ROR32(w[i - 2U], 17U) ^ ROR32(w[i - 2U], 19U) ^ (w[i - 2U] >> 10U);
            w[i] = w[i - 16U] + s0 + w[i - 7U] + s1;
        }

        uint32_t a = state[0];
        uint32_t b = state[1];
        uint32_t c = state[2];
        uint32_t d = state[3];
        uint32_t e = state[4];
        uint32_t f = state[5];
        uint32_t g = state[6];
        uint32_t h = state[7];

        COL_ED25519_NO_VECTORIZE
        for (size_t i = 0U; i < 64U; ++i) {
            const uint32_t S1 = ROR32(e, 6U) ^ ROR32(e, 11U) ^ ROR32(e, 25U);
            const uint32_t ch = (e & f) ^ ((~e) & g);
            const uint32_t temp1 = h + S1 + ch + kRound[i] + w[i];
            const uint32_t S0 = ROR32(a, 2U) ^ ROR32(a, 13U) ^ ROR32(a, 22U);
            const uint32_t maj = (a & b) ^ (a & c) ^ (b & c);
            const uint32_t temp2 = S0 + maj;

            h = g;
            g = f;
            f = e;
            e = d + temp1;
            d = c;
            c = b;
            b = a;
            a = temp1 + temp2;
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

    uint64_t count_{0ULL};
    std::array<uint32_t, 8> state_{};
    std::array<uint8_t, 64> buffer_{};
};

// ----------------------------------------------------------------------------
// 2. Pure-Integer NIST FIPS 180-4 SHA-512 (Required by RFC 8032 Ed25519)
// ----------------------------------------------------------------------------
class Sha512 {
public:
    Sha512() noexcept { Reset(); }

    void Reset() noexcept {
        total_bytes_ = 0ULL;
        buf_used_ = 0U;
        state_[0] = 0x6a09e667f3bcc908ULL;
        state_[1] = 0xbb67ae8584caa73bULL;
        state_[2] = 0x3c6ef372fe94f82bULL;
        state_[3] = 0xa54ff53a5f1d36f1ULL;
        state_[4] = 0x510e527fade682d1ULL;
        state_[5] = 0x9b05688c2b3e6c1fULL;
        state_[6] = 0x1f83d9abfb41bd6bULL;
        state_[7] = 0x5be0cd19137e2179ULL;
        ScalarZeroBytes(buffer_.data(), buffer_.size());
    }

    void Update(const void* data, size_t len) noexcept {
        if (len == 0U || data == nullptr) {
            return;
        }
        const auto* input = static_cast<const uint8_t*>(data);
        total_bytes_ += static_cast<uint64_t>(len);
        size_t offset = 0U;

        if (buf_used_ > 0U) {
            const size_t space = 128U - buf_used_;
            if (len < space) {
                ScalarCopyBytes(&buffer_[buf_used_], input, len);
                buf_used_ += len;
                return;
            }
            ScalarCopyBytes(&buffer_[buf_used_], input, space);
            Transform(state_.data(), buffer_.data());
            buf_used_ = 0U;
            offset = space;
        }

        while (offset + 128U <= len) {
            Transform(state_.data(), &input[offset]);
            offset += 128U;
        }

        if (offset < len) {
            buf_used_ = len - offset;
            ScalarCopyBytes(buffer_.data(), &input[offset], buf_used_);
        }
    }

    void Update(std::string_view sv) noexcept {
        if (!sv.empty()) {
            Update(sv.data(), sv.size());
        }
    }

    [[nodiscard]] std::array<uint8_t, 64> Final() noexcept {
        const __uint128_t bit_len = static_cast<__uint128_t>(total_bytes_) << 3U;
        const size_t pad_bytes = (buf_used_ < 112U) ? (112U - buf_used_) : (240U - buf_used_);
        std::array<uint8_t, 128> zeros{};
        std::array<uint8_t, 128> pad_first{};
        pad_first[0] = 0x80U;
        if (pad_bytes <= 128U) {
            Update(pad_first.data(), pad_bytes);
        } else {
            Update(pad_first.data(), 128U);
            Update(zeros.data(), pad_bytes - 128U);
        }

        std::array<uint8_t, 16> len_be{};
        COL_ED25519_NO_VECTORIZE
        for (size_t i = 0U; i < 16U; ++i) {
            const uint32_t shift = static_cast<uint32_t>((15U - i) * 8U);
            len_be[i] = static_cast<uint8_t>((bit_len >> shift) & 0xffU);
        }
        Update(len_be.data(), len_be.size());

        std::array<uint8_t, 64> out{};
        COL_ED25519_NO_VECTORIZE
        for (size_t i = 0U; i < 8U; ++i) {
            const uint64_t w = state_[i];
#if defined(__BYTE_ORDER__) && defined(__ORDER_LITTLE_ENDIAN__) && (__BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__) && (defined(__clang__) || defined(__GNUC__))
            const uint64_t be = __builtin_bswap64(w);
            std::memcpy(&out[i * 8U], &be, sizeof(be));
#else
            out[i * 8U + 0U] = static_cast<uint8_t>((w >> 56U) & 0xffULL);
            out[i * 8U + 1U] = static_cast<uint8_t>((w >> 48U) & 0xffULL);
            out[i * 8U + 2U] = static_cast<uint8_t>((w >> 40U) & 0xffULL);
            out[i * 8U + 3U] = static_cast<uint8_t>((w >> 32U) & 0xffULL);
            out[i * 8U + 4U] = static_cast<uint8_t>((w >> 24U) & 0xffULL);
            out[i * 8U + 5U] = static_cast<uint8_t>((w >> 16U) & 0xffULL);
            out[i * 8U + 6U] = static_cast<uint8_t>((w >> 8U) & 0xffULL);
            out[i * 8U + 7U] = static_cast<uint8_t>(w & 0xffULL);
#endif
        }
        return out;
    }

    [[nodiscard]] static std::array<uint8_t, 64> Hash(const uint8_t* data, size_t len) noexcept {
        Sha512 h;
        h.Update(data, len);
        return h.Final();
    }

    [[nodiscard]] static std::array<uint8_t, 64> HashTwo(
        const uint8_t* d1, size_t l1,
        const uint8_t* d2, size_t l2) noexcept {
        Sha512 h;
        h.Update(d1, l1);
        h.Update(d2, l2);
        return h.Final();
    }

    [[nodiscard]] static std::array<uint8_t, 64> HashThree(
        const uint8_t* d1, size_t l1,
        const uint8_t* d2, size_t l2,
        const uint8_t* d3, size_t l3) noexcept {
        Sha512 h;
        h.Update(d1, l1);
        h.Update(d2, l2);
        h.Update(d3, l3);
        return h.Final();
    }

private:
    static inline uint64_t ROTR64(uint64_t x, uint32_t n) noexcept {
        return (x >> n) | (x << (64U - n));
    }

    COL_ED25519_NO_SLP static void Transform(uint64_t state[8], const uint8_t block[128]) noexcept {
        static constexpr uint64_t kRound512[80] = {
            0x428a2f98d728ae22ULL, 0x7137449123ef65cdULL, 0xb5c0fbcfec4d3b2fULL, 0xe9b5dba58189dbbcULL,
            0x3956c25bf348b538ULL, 0x59f111f1b605d019ULL, 0x923f82a4af194f9bULL, 0xab1c5ed5da6d8118ULL,
            0xd807aa98a3030242ULL, 0x12835b0145706fbeULL, 0x243185be4ee4b28cULL, 0x550c7dc3d5ffb4e2ULL,
            0x72be5d74f27b896fULL, 0x80deb1fe3b1696b1ULL, 0x9bdc06a725c71235ULL, 0xc19bf174cf692694ULL,
            0xe49b69c19ef14ad2ULL, 0xefbe4786384f25e3ULL, 0x0fc19dc68b8cd5b5ULL, 0x240ca1cc77ac9c65ULL,
            0x2de92c6f592b0275ULL, 0x4a7484aa6ea6e483ULL, 0x5cb0a9dcbd41fbd4ULL, 0x76f988da831153b5ULL,
            0x983e5152ee66dfabULL, 0xa831c66d2db43210ULL, 0xb00327c898fb213fULL, 0xbf597fc7beef0ee4ULL,
            0xc6e00bf33da88fc2ULL, 0xd5a79147930aa725ULL, 0x06ca6351e003826fULL, 0x142929670a0e6e70ULL,
            0x27b70a8546d22ffcULL, 0x2e1b21385c26c926ULL, 0x4d2c6dfc5ac42aedULL, 0x53380d139d95b3dfULL,
            0x650a73548baf63deULL, 0x766a0abb3c77b2a8ULL, 0x81c2c92e47edaee6ULL, 0x92722c851482353bULL,
            0xa2bfe8a14cf10364ULL, 0xa81a664bbc423001ULL, 0xc24b8b70d0f89791ULL, 0xc76c51a30654be30ULL,
            0xd192e819d6ef5218ULL, 0xd69906245565a910ULL, 0xf40e35855771202aULL, 0x106aa07032bbd1b8ULL,
            0x19a4c116b8d2d0c8ULL, 0x1e376c085141ab53ULL, 0x2748774cdf8eeb99ULL, 0x34b0bcb5e19b48a8ULL,
            0x391c0cb3c5c95a63ULL, 0x4ed8aa4ae3418acbULL, 0x5b9cca4f7763e373ULL, 0x682e6ff3d6b2b8a3ULL,
            0x748f82ee5defb2fcULL, 0x78a5636f43172f60ULL, 0x84c87814a1f0ab72ULL, 0x8cc702081a6439ecULL,
            0x90befffa23631e28ULL, 0xa4506cebde82bde9ULL, 0xbef9a3f7b2c67915ULL, 0xc67178f2e372532bULL,
            0xca273eceea26619cULL, 0xd186b8c721c0c207ULL, 0xeada7dd6cde0eb1eULL, 0xf57d4f7fee6ed178ULL,
            0x06f067aa72176fbaULL, 0x0a637dc5a2c898a6ULL, 0x113f9804bef90daeULL, 0x1b710b35131c471bULL,
            0x28db77f523047d84ULL, 0x32caab7b40c72493ULL, 0x3c9ebe0a15c9bebcULL, 0x431d67c49c100d4cULL,
            0x4cc5d4becb3e42b6ULL, 0x597f299cfc657e2aULL, 0x5fcb6fab3ad6faecULL, 0x6c44198c4a475817ULL
        };

        std::array<uint64_t, 80> w{};
        COL_ED25519_NO_VECTORIZE
        for (size_t i = 0U; i < 16U; ++i) {
            w[i] = (static_cast<uint64_t>(block[i * 8U + 0U]) << 56U) |
                   (static_cast<uint64_t>(block[i * 8U + 1U]) << 48U) |
                   (static_cast<uint64_t>(block[i * 8U + 2U]) << 40U) |
                   (static_cast<uint64_t>(block[i * 8U + 3U]) << 32U) |
                   (static_cast<uint64_t>(block[i * 8U + 4U]) << 24U) |
                   (static_cast<uint64_t>(block[i * 8U + 5U]) << 16U) |
                   (static_cast<uint64_t>(block[i * 8U + 6U]) << 8U) |
                   static_cast<uint64_t>(block[i * 8U + 7U]);
        }
        COL_ED25519_NO_VECTORIZE
        for (size_t i = 16U; i < 80U; ++i) {
            const uint64_t s0 = ROTR64(w[i - 15U], 1U) ^ ROTR64(w[i - 15U], 8U) ^ (w[i - 15U] >> 7U);
            const uint64_t s1 = ROTR64(w[i - 2U], 19U) ^ ROTR64(w[i - 2U], 61U) ^ (w[i - 2U] >> 6U);
            w[i] = w[i - 16U] + s0 + w[i - 7U] + s1;
        }

        uint64_t a = state[0];
        uint64_t b = state[1];
        uint64_t c = state[2];
        uint64_t d = state[3];
        uint64_t e = state[4];
        uint64_t f = state[5];
        uint64_t g = state[6];
        uint64_t h = state[7];

        COL_ED25519_NO_VECTORIZE
        for (size_t i = 0U; i < 80U; ++i) {
            const uint64_t S1 = ROTR64(e, 14U) ^ ROTR64(e, 18U) ^ ROTR64(e, 41U);
            const uint64_t ch = (e & f) ^ ((~e) & g);
            const uint64_t temp1 = h + S1 + ch + kRound512[i] + w[i];
            const uint64_t S0 = ROTR64(a, 28U) ^ ROTR64(a, 34U) ^ ROTR64(a, 39U);
            const uint64_t maj = (a & b) ^ (a & c) ^ (b & c);
            const uint64_t temp2 = S0 + maj;

            h = g;
            g = f;
            f = e;
            e = d + temp1;
            d = c;
            c = b;
            b = a;
            a = temp1 + temp2;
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

    uint64_t total_bytes_{0ULL};
    size_t buf_used_{0U};
    std::array<uint64_t, 8> state_{};
    std::array<uint8_t, 128> buffer_{};
};

// ----------------------------------------------------------------------------
// 3. Field GF(2^255 - 19) Arithmetic (5 x 51-bit Unsigned Limbs, Pure ALU)
// ----------------------------------------------------------------------------
namespace detail {

static constexpr uint64_t kMask51 = (1ULL << 51U) - 1ULL;

struct alignas(8) Fe25519 {
    uint64_t v[5]{0ULL, 0ULL, 0ULL, 0ULL, 0ULL};
};
static_assert(sizeof(Fe25519) == 40, "Fe25519 size check.");

inline Fe25519 FeZero() noexcept { return Fe25519{{0ULL, 0ULL, 0ULL, 0ULL, 0ULL}}; }
inline Fe25519 FeOne() noexcept { return Fe25519{{1ULL, 0ULL, 0ULL, 0ULL, 0ULL}}; }

COL_ED25519_NO_SLP inline void FeCarry(Fe25519& h) noexcept {
    for (int pass = 0; pass < 2; ++pass) {
        uint64_t c0 = h.v[0] >> 51U; h.v[0] &= kMask51; h.v[1] += c0;
        uint64_t c1 = h.v[1] >> 51U; h.v[1] &= kMask51; h.v[2] += c1;
        uint64_t c2 = h.v[2] >> 51U; h.v[2] &= kMask51; h.v[3] += c2;
        uint64_t c3 = h.v[3] >> 51U; h.v[3] &= kMask51; h.v[4] += c3;
        uint64_t c4 = h.v[4] >> 51U; h.v[4] &= kMask51; h.v[0] += c4 * 19ULL;
    }
    const uint64_t c0 = h.v[0] >> 51U;
    h.v[0] &= kMask51;
    h.v[1] += c0;
}

inline Fe25519 FeAdd(const Fe25519& a, const Fe25519& b) noexcept {
    Fe25519 r{};
    r.v[0] = a.v[0] + b.v[0];
    r.v[1] = a.v[1] + b.v[1];
    r.v[2] = a.v[2] + b.v[2];
    r.v[3] = a.v[3] + b.v[3];
    r.v[4] = a.v[4] + b.v[4];
    FeCarry(r);
    return r;
}

inline Fe25519 FeSub(const Fe25519& a, const Fe25519& b) noexcept {
    // Add 4*p in radix-2^51 so limbs are strictly non-negative before carry.
    static constexpr uint64_t k4P0 = 4ULL * ((1ULL << 51U) - 19ULL);
    static constexpr uint64_t k4Pn = 4ULL * ((1ULL << 51U) - 1ULL);
    Fe25519 r{};
    r.v[0] = (a.v[0] + k4P0) - b.v[0];
    r.v[1] = (a.v[1] + k4Pn) - b.v[1];
    r.v[2] = (a.v[2] + k4Pn) - b.v[2];
    r.v[3] = (a.v[3] + k4Pn) - b.v[3];
    r.v[4] = (a.v[4] + k4Pn) - b.v[4];
    FeCarry(r);
    return r;
}

inline Fe25519 FeNeg(const Fe25519& a) noexcept {
    return FeSub(FeZero(), a);
}

COL_ED25519_NO_SLP inline Fe25519 FeMul(const Fe25519& a, const Fe25519& b) noexcept {
    const uint64_t a0 = a.v[0];
    const uint64_t a1 = a.v[1];
    const uint64_t a2 = a.v[2];
    const uint64_t a3 = a.v[3];
    const uint64_t a4 = a.v[4];

    const uint64_t b0 = b.v[0];
    const uint64_t b1 = b.v[1];
    const uint64_t b2 = b.v[2];
    const uint64_t b3 = b.v[3];
    const uint64_t b4 = b.v[4];

    const uint64_t b1_19 = b1 * 19ULL;
    const uint64_t b2_19 = b2 * 19ULL;
    const uint64_t b3_19 = b3 * 19ULL;
    const uint64_t b4_19 = b4 * 19ULL;

    using u128 = unsigned __int128;
    u128 t0 = static_cast<u128>(a0) * b0 + static_cast<u128>(a1) * b4_19 +
              static_cast<u128>(a2) * b3_19 + static_cast<u128>(a3) * b2_19 +
              static_cast<u128>(a4) * b1_19;
    u128 t1 = static_cast<u128>(a0) * b1 + static_cast<u128>(a1) * b0 +
              static_cast<u128>(a2) * b4_19 + static_cast<u128>(a3) * b3_19 +
              static_cast<u128>(a4) * b2_19;
    u128 t2 = static_cast<u128>(a0) * b2 + static_cast<u128>(a1) * b1 +
              static_cast<u128>(a2) * b0 + static_cast<u128>(a3) * b4_19 +
              static_cast<u128>(a4) * b3_19;
    u128 t3 = static_cast<u128>(a0) * b3 + static_cast<u128>(a1) * b2 +
              static_cast<u128>(a2) * b1 + static_cast<u128>(a3) * b0 +
              static_cast<u128>(a4) * b4_19;
    u128 t4 = static_cast<u128>(a0) * b4 + static_cast<u128>(a1) * b3 +
              static_cast<u128>(a2) * b2 + static_cast<u128>(a3) * b1 +
              static_cast<u128>(a4) * b0;

    Fe25519 r{};
    t1 += (t0 >> 51U); r.v[0] = static_cast<uint64_t>(t0) & kMask51;
    t2 += (t1 >> 51U); r.v[1] = static_cast<uint64_t>(t1) & kMask51;
    t3 += (t2 >> 51U); r.v[2] = static_cast<uint64_t>(t2) & kMask51;
    t4 += (t3 >> 51U); r.v[3] = static_cast<uint64_t>(t3) & kMask51;
    const u128 wrap = (t4 >> 51U) * 19ULL;
    r.v[4] = static_cast<uint64_t>(t4) & kMask51;
    const u128 sum0 = static_cast<u128>(r.v[0]) + wrap;
    r.v[0] = static_cast<uint64_t>(sum0) & kMask51;
    r.v[1] += static_cast<uint64_t>(sum0 >> 51U);
    FeCarry(r);
    return r;
}

inline Fe25519 FeSquare(const Fe25519& a) noexcept {
    return FeMul(a, a);
}

COL_ED25519_NO_SLP inline Fe25519 FeReduceCanonical(Fe25519 h) noexcept {
    FeCarry(h);
    uint64_t t0 = h.v[0] + 19ULL;
    uint64_t c = t0 >> 51U;
    t0 &= kMask51;
    uint64_t t1 = h.v[1] + c; c = t1 >> 51U; t1 &= kMask51;
    uint64_t t2 = h.v[2] + c; c = t2 >> 51U; t2 &= kMask51;
    uint64_t t3 = h.v[3] + c; c = t3 >> 51U; t3 &= kMask51;
    uint64_t t4 = h.v[4] + c;
    const uint64_t ge_p = (t4 >> 51U) & 1ULL;
    t4 &= kMask51;
    const uint64_t mask = 0ULL - ge_p;
    h.v[0] = (h.v[0] & ~mask) | (t0 & mask);
    h.v[1] = (h.v[1] & ~mask) | (t1 & mask);
    h.v[2] = (h.v[2] & ~mask) | (t2 & mask);
    h.v[3] = (h.v[3] & ~mask) | (t3 & mask);
    h.v[4] = (h.v[4] & ~mask) | (t4 & mask);
    return h;
}

COL_ED25519_NO_SLP inline std::array<uint8_t, 32> FeToBytes(const Fe25519& f) noexcept {
    const Fe25519 h = FeReduceCanonical(f);
    const uint64_t w0 = h.v[0] | (h.v[1] << 51U);
    const uint64_t w1 = (h.v[1] >> 13U) | (h.v[2] << 38U);
    const uint64_t w2 = (h.v[2] >> 26U) | (h.v[3] << 25U);
    const uint64_t w3 = (h.v[3] >> 39U) | (h.v[4] << 12U);
    std::array<uint8_t, 32> out{};
#if defined(__BYTE_ORDER__) && defined(__ORDER_LITTLE_ENDIAN__) && (__BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__)
    std::memcpy(&out[0], &w0, 8U);
    std::memcpy(&out[8], &w1, 8U);
    std::memcpy(&out[16], &w2, 8U);
    std::memcpy(&out[24], &w3, 8U);
#else
    const std::array<uint64_t, 4> w{w0, w1, w2, w3};
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < 4U; ++i) {
        const uint64_t x = w[i];
        out[i * 8U + 0U] = static_cast<uint8_t>(x & 0xffULL);
        out[i * 8U + 1U] = static_cast<uint8_t>((x >> 8U) & 0xffULL);
        out[i * 8U + 2U] = static_cast<uint8_t>((x >> 16U) & 0xffULL);
        out[i * 8U + 3U] = static_cast<uint8_t>((x >> 24U) & 0xffULL);
        out[i * 8U + 4U] = static_cast<uint8_t>((x >> 32U) & 0xffULL);
        out[i * 8U + 5U] = static_cast<uint8_t>((x >> 40U) & 0xffULL);
        out[i * 8U + 6U] = static_cast<uint8_t>((x >> 48U) & 0xffULL);
        out[i * 8U + 7U] = static_cast<uint8_t>((x >> 56U) & 0xffULL);
    }
#endif
    return out;
}

[[nodiscard]] inline uint64_t ReadLe64(const uint8_t* p) noexcept {
    return static_cast<uint64_t>(p[0]) |
           (static_cast<uint64_t>(p[1]) << 8U) |
           (static_cast<uint64_t>(p[2]) << 16U) |
           (static_cast<uint64_t>(p[3]) << 24U) |
           (static_cast<uint64_t>(p[4]) << 32U) |
           (static_cast<uint64_t>(p[5]) << 40U) |
           (static_cast<uint64_t>(p[6]) << 48U) |
           (static_cast<uint64_t>(p[7]) << 56U);
}

inline void WriteLe64(uint8_t* p, uint64_t x) noexcept {
    p[0] = static_cast<uint8_t>(x & 0xffULL);
    p[1] = static_cast<uint8_t>((x >> 8U) & 0xffULL);
    p[2] = static_cast<uint8_t>((x >> 16U) & 0xffULL);
    p[3] = static_cast<uint8_t>((x >> 24U) & 0xffULL);
    p[4] = static_cast<uint8_t>((x >> 32U) & 0xffULL);
    p[5] = static_cast<uint8_t>((x >> 40U) & 0xffULL);
    p[6] = static_cast<uint8_t>((x >> 48U) & 0xffULL);
    p[7] = static_cast<uint8_t>((x >> 56U) & 0xffULL);
}

[[nodiscard]] inline bool FeFromBytesCanonical255(const uint8_t in[32], Fe25519& out) noexcept {
    const uint64_t w0 = ReadLe64(&in[0]);
    const uint64_t w1 = ReadLe64(&in[8]);
    const uint64_t w2 = ReadLe64(&in[16]);
    const uint64_t w3 = ReadLe64(&in[24]) & ((1ULL << 63U) - 1ULL);
    // Reject non-canonical y >= p = 2^255 - 19
    if (w3 == 0x7fffffffffffffffULL && w2 == 0xffffffffffffffffULL &&
        w1 == 0xffffffffffffffffULL && w0 >= 0xffffffffffffffedULL) {
        return false;
    }
    out.v[0] = w0 & kMask51;
    out.v[1] = ((w0 >> 51U) | (w1 << 13U)) & kMask51;
    out.v[2] = ((w1 >> 38U) | (w2 << 26U)) & kMask51;
    out.v[3] = ((w2 >> 25U) | (w3 << 39U)) & kMask51;
    out.v[4] = (w3 >> 12U) & kMask51;
    return true;
}

[[nodiscard]] inline bool FeEqual(const Fe25519& a, const Fe25519& b) noexcept {
    const auto ba = FeToBytes(a);
    const auto bb = FeToBytes(b);
    return ConstantTimeArrayEqual(ba, bb);
}

[[nodiscard]] inline bool FeIsZero(const Fe25519& a) noexcept {
    const auto b = FeToBytes(a);
    uint8_t acc = 0U;
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < 32U; ++i) {
        acc |= b[i];
    }
    return acc == 0U;
}

[[nodiscard]] inline uint8_t FeIsOdd(const Fe25519& a) noexcept {
    return FeToBytes(a)[0] & 1U;
}

inline void FeCmov(Fe25519& f, const Fe25519& g, uint64_t b) noexcept {
    const uint64_t mask = 0ULL - (b & 1ULL);
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < 5U; ++i) {
        f.v[i] ^= mask & (f.v[i] ^ g.v[i]);
    }
}

COL_ED25519_NO_SLP inline Fe25519 FePowWords(
    const Fe25519& base,
    const std::array<uint64_t, 4>& exp_words,
    int top_bit) noexcept {
    Fe25519 acc = FeOne();
    Fe25519 prod{};
    COL_ED25519_NO_VECTORIZE
    for (int bit = top_bit; bit >= 0; --bit) {
        acc = FeSquare(acc);
        prod = FeMul(acc, base);
        const uint64_t w = exp_words[static_cast<size_t>(bit) >> 6U];
        const uint64_t bbit = (w >> static_cast<uint32_t>(bit & 63)) & 1ULL;
        FeCmov(acc, prod, bbit);
    }
    return acc;
}

inline Fe25519 FeInvert(const Fe25519& z) noexcept {
    // p - 2 = 2^255 - 21
    static constexpr std::array<uint64_t, 4> kPMinus2 = {
        0xffffffffffffffebULL, 0xffffffffffffffffULL, 0xffffffffffffffffULL, 0x7fffffffffffffffULL
    };
    return FePowWords(z, kPMinus2, 254);
}

inline Fe25519 FePow22523(const Fe25519& z) noexcept {
    // (p - 5) / 8 = 2^252 - 3
    static constexpr std::array<uint64_t, 4> kExp22523 = {
        0xfffffffffffffffdULL, 0xffffffffffffffffULL, 0xffffffffffffffffULL, 0x0fffffffffffffffULL
    };
    return FePowWords(z, kExp22523, 251);
}

// Constants computed over GF(2^255 - 19):
static constexpr Fe25519 kEdwardsD = {{
    0x34dca135978a3ULL, 0x1a8283b156ebdULL, 0x5e7a26001c029ULL, 0x739c663a03cbbULL, 0x52036cee2b6ffULL
}};
static constexpr Fe25519 kEdwardsD2 = {{
    0x69b9426b2f159ULL, 0x35050762add7aULL, 0x3cf44c0038052ULL, 0x6738cc7407977ULL, 0x2406d9dc56dffULL
}};
static constexpr Fe25519 kSqrtM1 = {{
    0x61b274a0ea0b0ULL, 0xd5a5fc8f189dULL, 0x7ef5e9cbd0c60ULL, 0x78595a6804c9eULL, 0x2b8324804fc1dULL
}};
static constexpr Fe25519 kBaseX = {{
    0x62d608f25d51aULL, 0x412a4b4f6592aULL, 0x75b7171a4b31dULL, 0x1ff60527118feULL, 0x216936d3cd6e5ULL
}};
static constexpr Fe25519 kBaseY = {{
    0x6666666666658ULL, 0x4ccccccccccccULL, 0x1999999999999ULL, 0x3333333333333ULL, 0x6666666666666ULL
}};
static constexpr Fe25519 kBaseT = {{
    0x68ab3a5b7dda3ULL, 0xeea2a5eadbbULL, 0x2af8df483c27eULL, 0x332b375274732ULL, 0x67875f0fd78b7ULL
}};

// ----------------------------------------------------------------------------
// 4. Extended Twisted Edwards Point Arithmetic (-x^2 + y^2 = 1 + d*x^2*y^2)
// ----------------------------------------------------------------------------
struct alignas(8) GeP3 {
    Fe25519 X{};
    Fe25519 Y{};
    Fe25519 Z{};
    Fe25519 T{};
};
static_assert(sizeof(GeP3) == 160, "GeP3 size check.");

inline GeP3 GeIdentity() noexcept {
    return GeP3{FeZero(), FeOne(), FeOne(), FeZero()};
}

inline GeP3 GeBasepoint() noexcept {
    return GeP3{kBaseX, kBaseY, FeOne(), kBaseT};
}

inline GeP3 GeNegate(const GeP3& p) noexcept {
    return GeP3{FeNeg(p.X), p.Y, p.Z, FeNeg(p.T)};
}

inline void GeCmov(GeP3& r, const GeP3& q, uint64_t b) noexcept {
    FeCmov(r.X, q.X, b);
    FeCmov(r.Y, q.Y, b);
    FeCmov(r.Z, q.Z, b);
    FeCmov(r.T, q.T, b);
}

// Unified complete addition formula (works identically for identity, doubling, and inverse).
COL_ED25519_NO_SLP inline GeP3 GeAdd(const GeP3& p1, const GeP3& p2) noexcept {
    const Fe25519 ym1 = FeSub(p1.Y, p1.X);
    const Fe25519 ym2 = FeSub(p2.Y, p2.X);
    const Fe25519 yp1 = FeAdd(p1.Y, p1.X);
    const Fe25519 yp2 = FeAdd(p2.Y, p2.X);

    const Fe25519 A = FeMul(ym1, ym2);
    const Fe25519 B = FeMul(yp1, yp2);
    const Fe25519 C = FeMul(FeMul(p1.T, kEdwardsD2), p2.T);
    const Fe25519 ZZ = FeMul(p1.Z, p2.Z);
    const Fe25519 D = FeAdd(ZZ, ZZ);

    const Fe25519 E = FeSub(B, A);
    const Fe25519 F = FeSub(D, C);
    const Fe25519 G = FeAdd(D, C);
    const Fe25519 H = FeAdd(B, A);

    GeP3 out{};
    out.X = FeMul(E, F);
    out.Y = FeMul(G, H);
    out.T = FeMul(E, H);
    out.Z = FeMul(F, G);
    return out;
}

inline GeP3 GeSub(const GeP3& p1, const GeP3& p2) noexcept {
    return GeAdd(p1, GeNegate(p2));
}

COL_ED25519_NO_SLP inline GeP3 GeDouble(const GeP3& p) noexcept {
    const Fe25519 A = FeSquare(p.X);
    const Fe25519 B = FeSquare(p.Y);
    const Fe25519 Z2 = FeSquare(p.Z);
    const Fe25519 C = FeAdd(Z2, Z2);
    const Fe25519 D = FeNeg(A);
    const Fe25519 XplusY = FeAdd(p.X, p.Y);
    const Fe25519 E = FeSub(FeSub(FeSquare(XplusY), A), B);
    const Fe25519 G = FeAdd(D, B);
    const Fe25519 F = FeSub(G, C);
    const Fe25519 H = FeSub(D, B);

    GeP3 out{};
    out.X = FeMul(E, F);
    out.Y = FeMul(G, H);
    out.T = FeMul(E, H);
    out.Z = FeMul(F, G);
    return out;
}

COL_ED25519_NO_SLP inline GeP3 GeScalarMult(
    const std::array<uint8_t, 32>& scalar_le,
    const GeP3& point) noexcept {
    GeP3 acc = GeIdentity();
    GeP3 tmp{};
    COL_ED25519_NO_VECTORIZE
    for (int bit = 255; bit >= 0; --bit) {
        acc = GeDouble(acc);
        tmp = GeAdd(acc, point);
        const uint8_t byte_val = scalar_le[static_cast<size_t>(bit >> 3)];
        const uint64_t b = static_cast<uint64_t>((byte_val >> static_cast<uint32_t>(bit & 7)) & 1U);
        GeCmov(acc, tmp, b);
    }
    return acc;
}

inline std::array<uint8_t, 32> GeToBytes(const GeP3& p) noexcept {
    const Fe25519 z_inv = FeInvert(p.Z);
    const Fe25519 x = FeMul(p.X, z_inv);
    const Fe25519 y = FeMul(p.Y, z_inv);
    std::array<uint8_t, 32> s = FeToBytes(y);
    s[31] &= 0x7fU;
    s[31] |= static_cast<uint8_t>(FeIsOdd(x) << 7U);
    return s;
}

[[nodiscard]] inline bool GeFromBytes(const uint8_t s[32], GeP3& out) noexcept {
    const uint8_t x0 = static_cast<uint8_t>((s[31] >> 7U) & 1U);
    Fe25519 y{};
    if (!FeFromBytesCanonical255(s, y)) {
        return false;
    }
    const Fe25519 y2 = FeSquare(y);
    const Fe25519 u = FeSub(y2, FeOne());                // y^2 - 1
    const Fe25519 v = FeAdd(FeMul(y2, kEdwardsD), FeOne()); // d*y^2 + 1
    const Fe25519 v3 = FeMul(FeSquare(v), v);
    const Fe25519 v7 = FeMul(FeSquare(v3), v);

    const Fe25519 uv3 = FeMul(u, v3);
    const Fe25519 uv7 = FeMul(u, v7);
    Fe25519 x = FeMul(uv3, FePow22523(uv7));

    const Fe25519 vx2 = FeMul(v, FeSquare(x));
    if (!FeEqual(vx2, u)) {
        if (!FeEqual(vx2, FeNeg(u))) {
            return false;
        }
        x = FeMul(x, kSqrtM1);
    }
    if (FeIsZero(x) && x0 == 1U) {
        return false;
    }
    if (FeIsOdd(x) != x0) {
        x = FeNeg(x);
    }
    out.X = x;
    out.Y = y;
    out.Z = FeOne();
    out.T = FeMul(x, y);
    return true;
}

[[nodiscard]] inline bool GeEqualProjective(const GeP3& a, const GeP3& b) noexcept {
    return FeEqual(FeMul(a.X, b.Z), FeMul(b.X, a.Z)) &&
           FeEqual(FeMul(a.Y, b.Z), FeMul(b.Y, a.Z));
}

// ----------------------------------------------------------------------------
// 5. Group Order Arithmetic mod l = 2^252 + 27742317777372353535851937790883648493
// ----------------------------------------------------------------------------
static constexpr std::array<uint64_t, 4> kOrderL = {
    0x5812631a5cf5d3edULL,
    0x14def9dea2f79cd6ULL,
    0x0000000000000000ULL,
    0x1000000000000000ULL
};

static constexpr std::array<uint64_t, 4> kOrderLMinus2 = {
    0x5812631a5cf5d3ebULL,
    0x14def9dea2f79cd6ULL,
    0x0000000000000000ULL,
    0x1000000000000000ULL
};

[[nodiscard]] inline bool WordsGe256(
    const uint64_t a[4],
    const uint64_t b[4]) noexcept {
    for (int i = 3; i >= 0; --i) {
        if (a[i] != b[i]) {
            return a[i] > b[i];
        }
    }
    return true;
}

[[nodiscard]] inline bool IsCanonicalScalar(const std::array<uint8_t, 32>& s) noexcept {
    const uint64_t w[4] = {
        ReadLe64(&s[0]), ReadLe64(&s[8]), ReadLe64(&s[16]), ReadLe64(&s[24])
    };
    return !WordsGe256(w, kOrderL.data());
}

[[nodiscard]] inline bool ScalarIsZero(const std::array<uint8_t, 32>& s) noexcept {
    uint8_t acc = 0U;
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < 32U; ++i) {
        acc |= s[i];
    }
    return acc == 0U;
}

// Exact shift-and-subtract reduction of 512-bit unsigned integer mod l.
// Proven invariant: l >= 2^252 => 2 * (l << 259) > 2^512 > r_init.
COL_ED25519_NO_SLP inline std::array<uint8_t, 32> ReduceUint512ModL(const uint64_t in_words[8]) noexcept {
    std::array<uint64_t, 9> r{};
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < 8U; ++i) {
        r[i] = in_words[i];
    }
    r[8] = 0ULL;

    for (int shift = 259; shift >= 0; --shift) {
        const size_t wshift = static_cast<size_t>(shift) >> 6U;
        const uint32_t bshift = static_cast<uint32_t>(shift & 63);
        std::array<uint64_t, 9> ls{};
        for (size_t j = 0U; j < 4U; ++j) {
            const uint64_t val = kOrderL[j];
            ls[wshift + j] |= (val << bshift);
            if (bshift != 0U) {
                ls[wshift + j + 1U] |= (val >> (64U - bshift));
            }
        }
        bool ge = true;
        for (int idx = 8; idx >= 0; --idx) {
            if (r[static_cast<size_t>(idx)] != ls[static_cast<size_t>(idx)]) {
                ge = (r[static_cast<size_t>(idx)] > ls[static_cast<size_t>(idx)]);
                break;
            }
        }
        if (ge) {
            uint64_t borrow = 0ULL;
            for (size_t idx = 0U; idx < 9U; ++idx) {
                const uint64_t ri = r[idx];
                const uint64_t li = ls[idx];
                const uint64_t sub1 = ri - li;
                const uint64_t b1 = (ri < li) ? 1ULL : 0ULL;
                const uint64_t sub2 = sub1 - borrow;
                const uint64_t b2 = (sub1 < borrow) ? 1ULL : 0ULL;
                r[idx] = sub2;
                borrow = b1 + b2;
            }
        }
    }

    std::array<uint8_t, 32> out{};
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < 4U; ++i) {
        WriteLe64(&out[i * 8U], r[i]);
    }
    return out;
}

inline std::array<uint8_t, 32> ScReduce512Bytes(const uint8_t s[64]) noexcept {
    std::array<uint64_t, 8> w{};
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < 8U; ++i) {
        w[i] = ReadLe64(&s[i * 8U]);
    }
    return ReduceUint512ModL(w.data());
}

inline std::array<uint8_t, 32> ScReduce256Bytes(const uint8_t s[32]) noexcept {
    std::array<uint64_t, 8> w{};
    w[0] = ReadLe64(&s[0]);
    w[1] = ReadLe64(&s[8]);
    w[2] = ReadLe64(&s[16]);
    w[3] = ReadLe64(&s[24]);
    return ReduceUint512ModL(w.data());
}

inline std::array<uint8_t, 32> ScFromUint64(uint64_t x) noexcept {
    std::array<uint8_t, 32> out{};
    WriteLe64(out.data(), x);
    return out;
}

COL_ED25519_NO_SLP inline std::array<uint8_t, 32> ScAdd(
    const std::array<uint8_t, 32>& a,
    const std::array<uint8_t, 32>& b) noexcept {
    std::array<uint64_t, 8> w{};
    using u128 = unsigned __int128;
    u128 carry = 0U;
    for (size_t i = 0U; i < 4U; ++i) {
        const u128 sum = static_cast<u128>(ReadLe64(&a[i * 8U])) +
                         static_cast<u128>(ReadLe64(&b[i * 8U])) + carry;
        w[i] = static_cast<uint64_t>(sum);
        carry = sum >> 64U;
    }
    w[4] = static_cast<uint64_t>(carry);
    return ReduceUint512ModL(w.data());
}

COL_ED25519_NO_SLP inline std::array<uint8_t, 32> ScNeg(const std::array<uint8_t, 32>& a) noexcept {
    const std::array<uint8_t, 32> ar = ScReduce256Bytes(a.data());
    if (ScalarIsZero(ar)) {
        return ar;
    }
    std::array<uint64_t, 4> aw{
        ReadLe64(&ar[0]), ReadLe64(&ar[8]), ReadLe64(&ar[16]), ReadLe64(&ar[24])
    };
    std::array<uint64_t, 4> rw{};
    uint64_t borrow = 0ULL;
    for (size_t i = 0U; i < 4U; ++i) {
        const uint64_t li = kOrderL[i];
        const uint64_t ai = aw[i];
        const uint64_t s1 = li - ai;
        const uint64_t b1 = (li < ai) ? 1ULL : 0ULL;
        const uint64_t s2 = s1 - borrow;
        const uint64_t b2 = (s1 < borrow) ? 1ULL : 0ULL;
        rw[i] = s2;
        borrow = b1 + b2;
    }
    std::array<uint8_t, 32> out{};
    COL_ED25519_NO_VECTORIZE
    for (size_t i = 0U; i < 4U; ++i) {
        WriteLe64(&out[i * 8U], rw[i]);
    }
    return out;
}

inline std::array<uint8_t, 32> ScSub(
    const std::array<uint8_t, 32>& a,
    const std::array<uint8_t, 32>& b) noexcept {
    return ScAdd(a, ScNeg(b));
}

COL_ED25519_NO_SLP inline std::array<uint8_t, 32> ScMul(
    const std::array<uint8_t, 32>& a,
    const std::array<uint8_t, 32>& b) noexcept {
    std::array<uint64_t, 8> prod{};
    const uint64_t aw[4] = {
        ReadLe64(&a[0]), ReadLe64(&a[8]), ReadLe64(&a[16]), ReadLe64(&a[24])
    };
    const uint64_t bw[4] = {
        ReadLe64(&b[0]), ReadLe64(&b[8]), ReadLe64(&b[16]), ReadLe64(&b[24])
    };
    using u128 = unsigned __int128;
    for (size_t i = 0U; i < 4U; ++i) {
        u128 carry = 0U;
        for (size_t j = 0U; j < 4U; ++j) {
            const u128 cur = static_cast<u128>(prod[i + j]) +
                             static_cast<u128>(aw[i]) * static_cast<u128>(bw[j]) + carry;
            prod[i + j] = static_cast<uint64_t>(cur);
            carry = cur >> 64U;
        }
        prod[i + 4U] += static_cast<uint64_t>(carry);
    }
    return ReduceUint512ModL(prod.data());
}

inline std::array<uint8_t, 32> ScMulAdd(
    const std::array<uint8_t, 32>& a,
    const std::array<uint8_t, 32>& b,
    const std::array<uint8_t, 32>& c) noexcept {
    return ScAdd(ScMul(a, b), c);
}

[[nodiscard]] COL_ED25519_NO_SLP inline bool TryScInvert(
    const std::array<uint8_t, 32>& a,
    std::array<uint8_t, 32>& out_inv) noexcept {
    const std::array<uint8_t, 32> ar = ScReduce256Bytes(a.data());
    if (ScalarIsZero(ar)) {
        return false;
    }
    std::array<uint8_t, 32> acc = ScFromUint64(1ULL);
    COL_ED25519_NO_VECTORIZE
    for (int bit = 252; bit >= 0; --bit) {
        acc = ScMul(acc, acc);
        const uint64_t w = kOrderLMinus2[static_cast<size_t>(bit) >> 6U];
        if (((w >> static_cast<uint32_t>(bit & 63)) & 1ULL) != 0ULL) {
            acc = ScMul(acc, ar);
        }
    }
    out_inv = acc;
    return true;
}

} // namespace detail

// ----------------------------------------------------------------------------
// 6. RFC 8032 Pure-Integer Ed25519 Signatures
// ----------------------------------------------------------------------------
class Ed25519 {
public:
    static void DeriveExpandedScalarAndPrefix(
        const std::array<uint8_t, 32>& seed,
        std::array<uint8_t, 32>& out_clamped_scalar,
        std::array<uint8_t, 32>& out_prefix,
        std::array<uint8_t, 32>& out_pubkey) noexcept {
        const std::array<uint8_t, 64> h = Sha512::Hash(seed.data(), seed.size());
        ScalarCopyBytes(out_clamped_scalar.data(), h.data(), 32U);
        out_clamped_scalar[0] &= 248U;
        out_clamped_scalar[31] &= 127U;
        out_clamped_scalar[31] |= 64U;
        ScalarCopyBytes(out_prefix.data(), h.data() + 32U, 32U);
        const detail::GeP3 A = detail::GeScalarMult(out_clamped_scalar, detail::GeBasepoint());
        out_pubkey = detail::GeToBytes(A);
    }

    // Converts a 32-byte RFC 8032 clamped scalar to canonical scalar mod l while
    // preserving [scalar_mod_l]B == [clamped_scalar]B bit-for-bit.
    [[nodiscard]] static std::array<uint8_t, 32> ScalarModLFromSeed(
        const std::array<uint8_t, 32>& seed,
        std::array<uint8_t, 32>* out_pubkey = nullptr) noexcept {
        std::array<uint8_t, 32> clamped{};
        std::array<uint8_t, 32> prefix{};
        std::array<uint8_t, 32> pub{};
        DeriveExpandedScalarAndPrefix(seed, clamped, prefix, pub);
        if (out_pubkey != nullptr) {
            *out_pubkey = pub;
        }
        return detail::ScReduce256Bytes(clamped.data());
    }

    [[nodiscard]] static std::array<uint8_t, 32> PublicKeyFromScalar(
        const std::array<uint8_t, 32>& scalar_le) noexcept {
        const detail::GeP3 A = detail::GeScalarMult(scalar_le, detail::GeBasepoint());
        return detail::GeToBytes(A);
    }

    [[nodiscard]] static std::array<uint8_t, 32> PublicKeyFromSeed(
        const std::array<uint8_t, 32>& seed) noexcept {
        std::array<uint8_t, 32> clamped{};
        std::array<uint8_t, 32> prefix{};
        std::array<uint8_t, 32> pub{};
        DeriveExpandedScalarAndPrefix(seed, clamped, prefix, pub);
        return pub;
    }

    [[nodiscard]] static bool ValidateScalarPubkeyPair(
        const std::array<uint8_t, 32>& scalar_le,
        const std::array<uint8_t, 32>& pub) noexcept {
        return ConstantTimeArrayEqual(PublicKeyFromScalar(scalar_le), pub);
    }

    [[nodiscard]] static std::array<uint8_t, 64> SignWithScalar(
        const std::array<uint8_t, 32>& scalar_s,
        const std::array<uint8_t, 32>& nonce_prefix,
        const std::array<uint8_t, 32>& pubkey,
        const uint8_t* msg,
        size_t msg_len) noexcept {
        const std::array<uint8_t, 64> r_digest = Sha512::HashTwo(
            nonce_prefix.data(), nonce_prefix.size(), msg, msg_len);
        const std::array<uint8_t, 32> r = detail::ScReduce512Bytes(r_digest.data());
        const detail::GeP3 R_pt = detail::GeScalarMult(r, detail::GeBasepoint());
        const std::array<uint8_t, 32> R_bytes = detail::GeToBytes(R_pt);

        const std::array<uint8_t, 64> k_digest = Sha512::HashThree(
            R_bytes.data(), R_bytes.size(),
            pubkey.data(), pubkey.size(),
            msg, msg_len);
        const std::array<uint8_t, 32> k = detail::ScReduce512Bytes(k_digest.data());
        const std::array<uint8_t, 32> s_mod_l = detail::ScReduce256Bytes(scalar_s.data());
        const std::array<uint8_t, 32> S = detail::ScMulAdd(k, s_mod_l, r);

        std::array<uint8_t, 64> sig{};
        ScalarCopyBytes(sig.data(), R_bytes.data(), 32U);
        ScalarCopyBytes(sig.data() + 32U, S.data(), 32U);
        return sig;
    }

    [[nodiscard]] static std::array<uint8_t, 64> Sign(
        const std::array<uint8_t, 32>& seed,
        const uint8_t* msg,
        size_t msg_len) noexcept {
        std::array<uint8_t, 32> clamped{};
        std::array<uint8_t, 32> prefix{};
        std::array<uint8_t, 32> pub{};
        DeriveExpandedScalarAndPrefix(seed, clamped, prefix, pub);
        return SignWithScalar(clamped, prefix, pub, msg, msg_len);
    }

    [[nodiscard]] static std::array<uint8_t, 64> Sign(
        const std::array<uint8_t, 32>& seed,
        std::string_view msg) noexcept {
        return Sign(
            seed,
            msg.empty() ? nullptr : reinterpret_cast<const uint8_t*>(msg.data()),
            msg.size());
    }

    [[nodiscard]] static bool Verify(
        const std::array<uint8_t, 32>& pubkey,
        const uint8_t* msg,
        size_t msg_len,
        const std::array<uint8_t, 64>& sig) noexcept {
        detail::GeP3 A{};
        if (!detail::GeFromBytes(pubkey.data(), A)) {
            return false;
        }
        std::array<uint8_t, 32> R_bytes{};
        std::array<uint8_t, 32> S_bytes{};
        ScalarCopyBytes(R_bytes.data(), sig.data(), 32U);
        ScalarCopyBytes(S_bytes.data(), sig.data() + 32U, 32U);
        if (!detail::IsCanonicalScalar(S_bytes)) {
            return false;
        }
        detail::GeP3 R_pt{};
        if (!detail::GeFromBytes(R_bytes.data(), R_pt)) {
            return false;
        }

        const std::array<uint8_t, 64> k_digest = Sha512::HashThree(
            R_bytes.data(), R_bytes.size(),
            pubkey.data(), pubkey.size(),
            msg, msg_len);
        const std::array<uint8_t, 32> k = detail::ScReduce512Bytes(k_digest.data());

        // RFC 8032 equation: [S]B == R + [k]A
        const detail::GeP3 lhs = detail::GeScalarMult(S_bytes, detail::GeBasepoint());
        const detail::GeP3 rhs = detail::GeAdd(R_pt, detail::GeScalarMult(k, A));
        return detail::GeEqualProjective(lhs, rhs);
    }

    [[nodiscard]] static bool Verify(
        const std::array<uint8_t, 32>& pubkey,
        std::string_view msg,
        const std::array<uint8_t, 64>& sig) noexcept {
        return Verify(
            pubkey,
            msg.empty() ? nullptr : reinterpret_cast<const uint8_t*>(msg.data()),
            msg.size(),
            sig);
    }
};

// ----------------------------------------------------------------------------
// 7. Shamir (m, n) Secret Sharing over Scalar Field Z_l
// ----------------------------------------------------------------------------
struct alignas(8) ShamirShare {
    std::array<uint8_t, 32> value{}; // [0..31] f(x_index) mod l
    uint32_t x_index{0U};            // [32..35] 1-based non-zero x coordinate
    uint32_t pad_{0U};               // [36..39]
};
static_assert(sizeof(ShamirShare) == 40, "ShamirShare must be 40 bytes.");
static_assert(alignof(ShamirShare) == 8);
static_assert(std::is_standard_layout_v<ShamirShare>);
static_assert(std::is_trivially_copyable_v<ShamirShare>);

class ShamirSecretSharing {
public:
    [[nodiscard]] static bool SplitScalar(
        const std::array<uint8_t, 32>& raw_secret,
        uint32_t threshold_m,
        uint32_t total_n,
        uint64_t prng_seed,
        std::vector<ShamirShare>& out_shares) {
        out_shares.clear();
        if (threshold_m == 0U || total_n == 0U || threshold_m > total_n) {
            return false;
        }
        const std::array<uint8_t, 32> a0 = detail::ScReduce256Bytes(raw_secret.data());
        std::vector<std::array<uint8_t, 32>> coeffs(threshold_m);
        coeffs[0] = a0;

        for (uint32_t j = 1U; j < threshold_m; ++j) {
            Sha512 h;
            static constexpr char kTag[] = "COL-SHAMIR-COEFF-V1";
            h.Update(kTag, sizeof(kTag) - 1U);
            h.Update(a0.data(), a0.size());
            std::array<uint8_t, 12> meta{};
            detail::WriteLe64(meta.data(), prng_seed);
            meta[8] = static_cast<uint8_t>(j & 0xffU);
            meta[9] = static_cast<uint8_t>((j >> 8U) & 0xffU);
            meta[10] = static_cast<uint8_t>((j >> 16U) & 0xffU);
            meta[11] = static_cast<uint8_t>((j >> 24U) & 0xffU);
            h.Update(meta.data(), meta.size());
            const auto d = h.Final();
            std::array<uint8_t, 32> cj = detail::ScReduce512Bytes(d.data());
            if (detail::ScalarIsZero(cj)) {
                cj = detail::ScFromUint64(1ULL);
            }
            coeffs[j] = cj;
        }

        out_shares.reserve(total_n);
        for (uint32_t i = 1U; i <= total_n; ++i) {
            const std::array<uint8_t, 32> x_sc = detail::ScFromUint64(i);
            // Horner evaluation: f(x) = (...((a_{m-1} * x + a_{m-2}) * x + ... ) * x + a_0)
            std::array<uint8_t, 32> acc = coeffs[threshold_m - 1U];
            for (int k = static_cast<int>(threshold_m) - 2; k >= 0; --k) {
                acc = detail::ScMulAdd(acc, x_sc, coeffs[static_cast<size_t>(k)]);
            }
            ShamirShare sh{};
            sh.value = acc;
            sh.x_index = i;
            out_shares.push_back(sh);
        }
        return true;
    }

    [[nodiscard]] static bool ComputeLagrangeCoefficient(
        uint32_t xi,
        const std::vector<uint32_t>& x_coords,
        std::array<uint8_t, 32>& out_lambda) {
        if (xi == 0U || x_coords.empty()) {
            return false;
        }
        std::array<uint8_t, 32> num = detail::ScFromUint64(1ULL);
        std::array<uint8_t, 32> den = detail::ScFromUint64(1ULL);
        const std::array<uint8_t, 32> xi_sc = detail::ScFromUint64(xi);
        size_t matches = 0U;

        for (uint32_t xj : x_coords) {
            if (xj == 0U) {
                return false;
            }
            if (xj == xi) {
                ++matches;
                continue;
            }
            const std::array<uint8_t, 32> xj_sc = detail::ScFromUint64(xj);
            num = detail::ScMul(num, detail::ScNeg(xj_sc));
            const std::array<uint8_t, 32> diff = detail::ScSub(xi_sc, xj_sc);
            if (detail::ScalarIsZero(diff)) {
                return false;
            }
            den = detail::ScMul(den, diff);
        }
        if (matches != 1U) {
            return false;
        }
        std::array<uint8_t, 32> den_inv{};
        if (!detail::TryScInvert(den, den_inv)) {
            return false;
        }
        out_lambda = detail::ScMul(num, den_inv);
        return true;
    }

    [[nodiscard]] static bool InterpolateAtZeroUnchecked(
        const std::vector<ShamirShare>& shares,
        std::array<uint8_t, 32>& out_secret) {
        if (shares.empty()) {
            return false;
        }
        std::vector<uint32_t> x_coords;
        x_coords.reserve(shares.size());
        for (const auto& s : shares) {
            if (s.x_index == 0U || !detail::IsCanonicalScalar(s.value)) {
                return false;
            }
            for (uint32_t prev : x_coords) {
                if (prev == s.x_index) {
                    return false;
                }
            }
            x_coords.push_back(s.x_index);
        }

        std::array<uint8_t, 32> acc{};
        for (size_t idx = 0U; idx < shares.size(); ++idx) {
            std::array<uint8_t, 32> lambda{};
            if (!ComputeLagrangeCoefficient(shares[idx].x_index, x_coords, lambda)) {
                return false;
            }
            acc = detail::ScMulAdd(shares[idx].value, lambda, acc);
        }
        out_secret = acc;
        return true;
    }

    [[nodiscard]] static bool ReconstructScalar(
        uint32_t threshold_m,
        const std::vector<ShamirShare>& shares,
        std::array<uint8_t, 32>& out_secret) {
        if (threshold_m == 0U || shares.size() < static_cast<size_t>(threshold_m)) {
            return false;
        }
        std::vector<ShamirShare> quorum(shares.begin(), shares.begin() + static_cast<ptrdiff_t>(threshold_m));
        return InterpolateAtZeroUnchecked(quorum, out_secret);
    }
};

// ----------------------------------------------------------------------------
// 8. 2-Round FROST (t, n) Threshold Ed25519 Signatures
// ----------------------------------------------------------------------------
struct alignas(8) FrostParticipantSecret {
    std::array<uint8_t, 32> secret_share{}; // [0..31] s_i mod l
    std::array<uint8_t, 32> public_share{}; // [32..63] Y_i = [s_i]B
    uint32_t identifier{0U};                // [64..67] 1-based x_i
    uint32_t pad_{0U};                      // [68..71]
};
static_assert(sizeof(FrostParticipantSecret) == 72);
static_assert(alignof(FrostParticipantSecret) == 8);
static_assert(std::is_standard_layout_v<FrostParticipantSecret>);
static_assert(std::is_trivially_copyable_v<FrostParticipantSecret>);

struct alignas(8) FrostRound1NonceState {
    std::array<uint8_t, 32> hiding_d{};  // [0..31]
    std::array<uint8_t, 32> binding_e{}; // [32..63]
    uint32_t identifier{0U};             // [64..67]
    uint32_t pad_{0U};                   // [68..71]
};
static_assert(sizeof(FrostRound1NonceState) == 72);
static_assert(alignof(FrostRound1NonceState) == 8);

struct alignas(8) FrostRound1Commitment {
    std::array<uint8_t, 32> hiding_D{};  // [0..31] [d_i]B
    std::array<uint8_t, 32> binding_E{}; // [32..63] [e_i]B
    uint32_t identifier{0U};             // [64..67]
    uint32_t pad_{0U};                   // [68..71]
};
static_assert(sizeof(FrostRound1Commitment) == 72);
static_assert(alignof(FrostRound1Commitment) == 8);

struct alignas(8) FrostRound2Share {
    std::array<uint8_t, 32> z_share{}; // [0..31]
    uint32_t identifier{0U};           // [32..35]
    uint32_t pad_{0U};                 // [36..39]
};
static_assert(sizeof(FrostRound2Share) == 40);
static_assert(alignof(FrostRound2Share) == 8);

class FrostThreshold {
public:
    [[nodiscard]] static bool DealerKeygen(
        uint32_t threshold_t,
        uint32_t total_n,
        const std::array<uint8_t, 32>& group_seed,
        std::array<uint8_t, 32>& out_group_pub,
        std::vector<FrostParticipantSecret>& out_shares,
        uint64_t poly_prng_seed = 0x46524f53543031ULL) {
        out_shares.clear();
        const std::array<uint8_t, 32> group_secret = Ed25519::ScalarModLFromSeed(group_seed, &out_group_pub);
        std::vector<ShamirShare> raw_shares;
        if (!ShamirSecretSharing::SplitScalar(group_secret, threshold_t, total_n, poly_prng_seed, raw_shares)) {
            return false;
        }
        out_shares.reserve(raw_shares.size());
        for (const auto& s : raw_shares) {
            FrostParticipantSecret ps{};
            ps.identifier = s.x_index;
            ps.secret_share = s.value;
            ps.public_share = Ed25519::PublicKeyFromScalar(s.value);
            out_shares.push_back(ps);
        }
        return true;
    }

    [[nodiscard]] static bool Round1Commit(
        const FrostParticipantSecret& secret,
        uint64_t session_nonce,
        FrostRound1NonceState& out_nonces,
        FrostRound1Commitment& out_commit) noexcept {
        if (secret.identifier == 0U || !detail::IsCanonicalScalar(secret.secret_share)) {
            return false;
        }
        auto derive_nonce = [&](char kind) noexcept {
            Sha512 h;
            static constexpr char kTag[] = "COL-FROST-NONCE-V1";
            h.Update(kTag, sizeof(kTag) - 1U);
            h.Update(&kind, 1U);
            h.Update(secret.secret_share.data(), secret.secret_share.size());
            std::array<uint8_t, 12> meta{};
            detail::WriteLe64(meta.data(), session_nonce);
            meta[8] = static_cast<uint8_t>(secret.identifier & 0xffU);
            meta[9] = static_cast<uint8_t>((secret.identifier >> 8U) & 0xffU);
            meta[10] = static_cast<uint8_t>((secret.identifier >> 16U) & 0xffU);
            meta[11] = static_cast<uint8_t>((secret.identifier >> 24U) & 0xffU);
            h.Update(meta.data(), meta.size());
            const auto d = h.Final();
            std::array<uint8_t, 32> r = detail::ScReduce512Bytes(d.data());
            if (detail::ScalarIsZero(r)) {
                r = detail::ScFromUint64(1ULL);
            }
            return r;
        };

        out_nonces.identifier = secret.identifier;
        out_nonces.hiding_d = derive_nonce('D');
        out_nonces.binding_e = derive_nonce('E');

        out_commit.identifier = secret.identifier;
        out_commit.hiding_D = Ed25519::PublicKeyFromScalar(out_nonces.hiding_d);
        out_commit.binding_E = Ed25519::PublicKeyFromScalar(out_nonces.binding_e);
        return true;
    }

    [[nodiscard]] static bool Round2SignShare(
        const FrostParticipantSecret& secret,
        const FrostRound1NonceState& nonces,
        const std::array<uint8_t, 32>& group_pub,
        std::string_view msg,
        const std::vector<FrostRound1Commitment>& round1_commits,
        FrostRound2Share& out_share) {
        if (secret.identifier == 0U || secret.identifier != nonces.identifier || round1_commits.empty()) {
            return false;
        }
        std::array<uint8_t, 32> rho_i{};
        std::array<uint8_t, 32> challenge_c{};
        std::vector<uint32_t> signers;
        if (!ComputeBindingAndGroupCommitment(
                group_pub, msg, round1_commits, secret.identifier,
                rho_i, challenge_c, signers, nullptr, nullptr)) {
            return false;
        }
        std::array<uint8_t, 32> lambda_i{};
        if (!ShamirSecretSharing::ComputeLagrangeCoefficient(secret.identifier, signers, lambda_i)) {
            return false;
        }
        // z_i = d_i + (e_i * rho_i) + (lambda_i * s_i * c) mod l
        const std::array<uint8_t, 32> e_rho = detail::ScMul(nonces.binding_e, rho_i);
        const std::array<uint8_t, 32> de_term = detail::ScAdd(nonces.hiding_d, e_rho);
        const std::array<uint8_t, 32> c_lam_s = detail::ScMul(
            detail::ScMul(lambda_i, secret.secret_share), challenge_c);

        out_share.identifier = secret.identifier;
        out_share.z_share = detail::ScAdd(de_term, c_lam_s);
        return true;
    }

    [[nodiscard]] static bool AggregateSignature(
        uint32_t threshold_t,
        const std::array<uint8_t, 32>& group_pub,
        std::string_view msg,
        const std::vector<FrostRound1Commitment>& round1_commits,
        const std::vector<FrostRound2Share>& round2_shares,
        const std::vector<FrostParticipantSecret>& public_key_shares,
        std::array<uint8_t, 64>& out_ed25519_sig) {
        if (threshold_t == 0U ||
            round1_commits.size() < static_cast<size_t>(threshold_t) ||
            round2_shares.size() != round1_commits.size()) {
            return false;
        }

        std::array<uint8_t, 32> dummy_rho{};
        std::array<uint8_t, 32> challenge_c{};
        std::vector<uint32_t> signers;
        std::array<uint8_t, 32> group_R_bytes{};
        std::vector<std::pair<uint32_t, std::array<uint8_t, 32>>> per_signer_R_bytes;
        if (!ComputeBindingAndGroupCommitment(
                group_pub, msg, round1_commits, round1_commits.front().identifier,
                dummy_rho, challenge_c, signers, &group_R_bytes, &per_signer_R_bytes)) {
            return false;
        }

        std::array<uint8_t, 32> z_agg{};
        for (const auto& sh : round2_shares) {
            if (!detail::IsCanonicalScalar(sh.z_share)) {
                return false;
            }
            const auto* pub_share = FindPublicShare(public_key_shares, sh.identifier);
            const auto* commit_r = FindSignerCommitment(per_signer_R_bytes, sh.identifier);
            if (pub_share == nullptr || commit_r == nullptr) {
                return false;
            }
            detail::GeP3 R_i{};
            detail::GeP3 Y_i{};
            if (!detail::GeFromBytes(commit_r->data(), R_i) ||
                !detail::GeFromBytes(pub_share->data(), Y_i)) {
                return false;
            }
            std::array<uint8_t, 32> lambda_i{};
            if (!ShamirSecretSharing::ComputeLagrangeCoefficient(sh.identifier, signers, lambda_i)) {
                return false;
            }
            // Share check: [z_i]B == R_i + [c * lambda_i]Y_i
            const std::array<uint8_t, 32> c_lam = detail::ScMul(challenge_c, lambda_i);
            const detail::GeP3 lhs = detail::GeScalarMult(sh.z_share, detail::GeBasepoint());
            const detail::GeP3 rhs = detail::GeAdd(R_i, detail::GeScalarMult(c_lam, Y_i));
            if (!detail::GeEqualProjective(lhs, rhs)) {
                return false;
            }
            z_agg = detail::ScAdd(z_agg, sh.z_share);
        }

        ScalarCopyBytes(out_ed25519_sig.data(), group_R_bytes.data(), 32U);
        ScalarCopyBytes(out_ed25519_sig.data() + 32U, z_agg.data(), 32U);
        return Ed25519::Verify(group_pub, msg, out_ed25519_sig);
    }

private:
    [[nodiscard]] static const std::array<uint8_t, 32>* FindPublicShare(
        const std::vector<FrostParticipantSecret>& shares,
        uint32_t id) noexcept {
        for (const auto& s : shares) {
            if (s.identifier == id) {
                return &s.public_share;
            }
        }
        return nullptr;
    }

    [[nodiscard]] static const std::array<uint8_t, 32>* FindSignerCommitment(
        const std::vector<std::pair<uint32_t, std::array<uint8_t, 32>>>& list,
        uint32_t id) noexcept {
        for (const auto& kv : list) {
            if (kv.first == id) {
                return &kv.second;
            }
        }
        return nullptr;
    }

    [[nodiscard]] static bool ComputeBindingAndGroupCommitment(
        const std::array<uint8_t, 32>& group_pub,
        std::string_view msg,
        const std::vector<FrostRound1Commitment>& raw_commits,
        uint32_t target_id,
        std::array<uint8_t, 32>& out_rho,
        std::array<uint8_t, 32>& out_challenge_c,
        std::vector<uint32_t>& out_signers,
        std::array<uint8_t, 32>* out_group_R_bytes,
        std::vector<std::pair<uint32_t, std::array<uint8_t, 32>>>* out_signer_R) {
        std::vector<FrostRound1Commitment> commits = raw_commits;
        std::sort(commits.begin(), commits.end(),
                  [](const FrostRound1Commitment& a, const FrostRound1Commitment& b) noexcept {
                      return a.identifier < b.identifier;
                  });
        out_signers.clear();
        out_signers.reserve(commits.size());
        bool found_target = false;
        for (size_t i = 0U; i < commits.size(); ++i) {
            if (commits[i].identifier == 0U ||
                (i > 0U && commits[i].identifier == commits[i - 1U].identifier)) {
                return false;
            }
            if (commits[i].identifier == target_id) {
                found_target = true;
            }
            out_signers.push_back(commits[i].identifier);
        }
        if (!found_target) {
            return false;
        }

        const std::array<uint8_t, 32> msg_hash = Sha256::Hash(msg);
        Sha512 list_hasher;
        static constexpr char kListTag[] = "COL-FROST-BLIST-V1";
        list_hasher.Update(kListTag, sizeof(kListTag) - 1U);
        for (const auto& cmt : commits) {
            std::array<uint8_t, 4> id_le = {
                static_cast<uint8_t>(cmt.identifier & 0xffU),
                static_cast<uint8_t>((cmt.identifier >> 8U) & 0xffU),
                static_cast<uint8_t>((cmt.identifier >> 16U) & 0xffU),
                static_cast<uint8_t>((cmt.identifier >> 24U) & 0xffU)
            };
            list_hasher.Update(id_le.data(), id_le.size());
            list_hasher.Update(cmt.hiding_D.data(), cmt.hiding_D.size());
            list_hasher.Update(cmt.binding_E.data(), cmt.binding_E.size());
        }
        const std::array<uint8_t, 64> list_digest = list_hasher.Final();

        detail::GeP3 group_R = detail::GeIdentity();
        if (out_signer_R != nullptr) {
            out_signer_R->clear();
            out_signer_R->reserve(commits.size());
        }

        for (const auto& cmt : commits) {
            detail::GeP3 D_pt{};
            detail::GeP3 E_pt{};
            if (!detail::GeFromBytes(cmt.hiding_D.data(), D_pt) ||
                !detail::GeFromBytes(cmt.binding_E.data(), E_pt)) {
                return false;
            }
            Sha512 rho_hasher;
            static constexpr char kRhoTag[] = "COL-FROST-RHO-V1";
            rho_hasher.Update(kRhoTag, sizeof(kRhoTag) - 1U);
            rho_hasher.Update(group_pub.data(), group_pub.size());
            rho_hasher.Update(msg_hash.data(), msg_hash.size());
            rho_hasher.Update(list_digest.data(), list_digest.size());
            const std::array<uint8_t, 4> id_le = {
                static_cast<uint8_t>(cmt.identifier & 0xffU),
                static_cast<uint8_t>((cmt.identifier >> 8U) & 0xffU),
                static_cast<uint8_t>((cmt.identifier >> 16U) & 0xffU),
                static_cast<uint8_t>((cmt.identifier >> 24U) & 0xffU)
            };
            rho_hasher.Update(id_le.data(), id_le.size());
            const std::array<uint8_t, 64> rho_digest = rho_hasher.Final();
            const std::array<uint8_t, 32> rho_k = detail::ScReduce512Bytes(rho_digest.data());
            if (cmt.identifier == target_id) {
                out_rho = rho_k;
            }
            const detail::GeP3 R_i = detail::GeAdd(D_pt, detail::GeScalarMult(rho_k, E_pt));
            group_R = detail::GeAdd(group_R, R_i);
            if (out_signer_R != nullptr) {
                out_signer_R->emplace_back(cmt.identifier, detail::GeToBytes(R_i));
            }
        }

        const std::array<uint8_t, 32> group_R_bytes = detail::GeToBytes(group_R);
        if (out_group_R_bytes != nullptr) {
            *out_group_R_bytes = group_R_bytes;
        }
        const std::array<uint8_t, 64> c_digest = Sha512::HashThree(
            group_R_bytes.data(), group_R_bytes.size(),
            group_pub.data(), group_pub.size(),
            msg.empty() ? nullptr : reinterpret_cast<const uint8_t*>(msg.data()),
            msg.size());
        out_challenge_c = detail::ScReduce512Bytes(c_digest.data());
        return true;
    }
};

// ----------------------------------------------------------------------------
// 6. Pure-Integer HChaCha20 + XChaCha20-Poly1305 AEAD (Zero OpenSSL / Zero Float)
// Used for Blind VLAN 40 off-site erasure shards (SS9-W1-004).
// ----------------------------------------------------------------------------
class XChaCha20Poly1305 {
public:
    static inline void QuarterRound(uint32_t& a, uint32_t& b, uint32_t& c, uint32_t& d) noexcept {
        auto rotl = [](uint32_t v, unsigned s) noexcept -> uint32_t {
            return (v << s) | (v >> (32U - s));
        };
        a += b; d ^= a; d = rotl(d, 16U);
        c += d; b ^= c; b = rotl(b, 12U);
        a += b; d ^= a; d = rotl(d, 8U);
        c += d; b ^= c; b = rotl(b, 7U);
    }

    static inline uint32_t LoadLe32(const uint8_t* p) noexcept {
        return static_cast<uint32_t>(p[0]) |
               (static_cast<uint32_t>(p[1]) << 8U) |
               (static_cast<uint32_t>(p[2]) << 16U) |
               (static_cast<uint32_t>(p[3]) << 24U);
    }

    static inline void StoreLe32(uint8_t* p, uint32_t v) noexcept {
        p[0] = static_cast<uint8_t>(v & 0xffU);
        p[1] = static_cast<uint8_t>((v >> 8U) & 0xffU);
        p[2] = static_cast<uint8_t>((v >> 16U) & 0xffU);
        p[3] = static_cast<uint8_t>((v >> 24U) & 0xffU);
    }

    static inline void StoreLe64(uint8_t* p, uint64_t v) noexcept {
        for (size_t i = 0U; i < 8U; ++i) {
            p[i] = static_cast<uint8_t>((v >> (i * 8U)) & 0xffULL);
        }
    }

    [[nodiscard]] static std::array<uint8_t, 32> HChaCha20(
        const std::array<uint8_t, 32>& key,
        const std::array<uint8_t, 16>& nonce16
    ) noexcept {
        std::array<uint32_t, 16> s{
            0x61707865U, 0x3320646eU, 0x79622d32U, 0x6b206574U,
            LoadLe32(key.data() + 0),  LoadLe32(key.data() + 4),
            LoadLe32(key.data() + 8),  LoadLe32(key.data() + 12),
            LoadLe32(key.data() + 16), LoadLe32(key.data() + 20),
            LoadLe32(key.data() + 24), LoadLe32(key.data() + 28),
            LoadLe32(nonce16.data() + 0), LoadLe32(nonce16.data() + 4),
            LoadLe32(nonce16.data() + 8), LoadLe32(nonce16.data() + 12)
        };
        for (int i = 0; i < 10; ++i) {
            QuarterRound(s[0], s[4], s[8],  s[12]);
            QuarterRound(s[1], s[5], s[9],  s[13]);
            QuarterRound(s[2], s[6], s[10], s[14]);
            QuarterRound(s[3], s[7], s[11], s[15]);
            QuarterRound(s[0], s[5], s[10], s[15]);
            QuarterRound(s[1], s[6], s[11], s[12]);
            QuarterRound(s[2], s[7], s[8],  s[13]);
            QuarterRound(s[3], s[4], s[9],  s[14]);
        }
        std::array<uint8_t, 32> subkey{};
        StoreLe32(subkey.data() + 0,  s[0]);
        StoreLe32(subkey.data() + 4,  s[1]);
        StoreLe32(subkey.data() + 8,  s[2]);
        StoreLe32(subkey.data() + 12, s[3]);
        StoreLe32(subkey.data() + 16, s[12]);
        StoreLe32(subkey.data() + 20, s[13]);
        StoreLe32(subkey.data() + 24, s[14]);
        StoreLe32(subkey.data() + 28, s[15]);
        return subkey;
    }

    static std::array<uint8_t, 64> ChaCha20Block(
        const std::array<uint8_t, 32>& key,
        uint32_t counter,
        const std::array<uint8_t, 12>& nonce12
    ) noexcept {
        std::array<uint32_t, 16> init{
            0x61707865U, 0x3320646eU, 0x79622d32U, 0x6b206574U,
            LoadLe32(key.data() + 0),  LoadLe32(key.data() + 4),
            LoadLe32(key.data() + 8),  LoadLe32(key.data() + 12),
            LoadLe32(key.data() + 16), LoadLe32(key.data() + 20),
            LoadLe32(key.data() + 24), LoadLe32(key.data() + 28),
            counter,
            LoadLe32(nonce12.data() + 0), LoadLe32(nonce12.data() + 4), LoadLe32(nonce12.data() + 8)
        };
        std::array<uint32_t, 16> w = init;
        for (int i = 0; i < 10; ++i) {
            QuarterRound(w[0], w[4], w[8],  w[12]);
            QuarterRound(w[1], w[5], w[9],  w[13]);
            QuarterRound(w[2], w[6], w[10], w[14]);
            QuarterRound(w[3], w[7], w[11], w[15]);
            QuarterRound(w[0], w[5], w[10], w[15]);
            QuarterRound(w[1], w[6], w[11], w[12]);
            QuarterRound(w[2], w[7], w[8],  w[13]);
            QuarterRound(w[3], w[4], w[9],  w[14]);
        }
        std::array<uint8_t, 64> block{};
        for (size_t i = 0U; i < 16U; ++i) {
            StoreLe32(block.data() + (i * 4U), w[i] + init[i]);
        }
        return block;
    }

    static std::array<uint8_t, 16> Poly1305Tag(
        const std::array<uint8_t, 32>& otk,
        const uint8_t* aad,
        size_t aad_len,
        const uint8_t* ct,
        size_t ct_len
    ) {
        const uint32_t r0 = LoadLe32(otk.data() + 0)  & 0x03ffffffU;
        const uint32_t r1 = (LoadLe32(otk.data() + 3) >> 2U) & 0x03ffff03U;
        const uint32_t r2 = (LoadLe32(otk.data() + 6) >> 4U) & 0x03ffc0ffU;
        const uint32_t r3 = (LoadLe32(otk.data() + 9) >> 6U) & 0x03f03fffU;
        const uint32_t r4 = (LoadLe32(otk.data() + 12) >> 8U) & 0x000fffffU;

        const uint32_t s1 = r1 * 5U;
        const uint32_t s2 = r2 * 5U;
        const uint32_t s3 = r3 * 5U;
        const uint32_t s4 = r4 * 5U;

        uint32_t h0 = 0U, h1 = 0U, h2 = 0U, h3 = 0U, h4 = 0U;

        auto process_block = [&](const uint8_t* blk, size_t len, uint32_t hibit_shift) noexcept {
            std::array<uint8_t, 16> padded{};
            for (size_t i = 0U; i < len; ++i) {
                padded[i] = blk[i];
            }
            if (len < 16U) {
                padded[len] = 1U;
            }
            const uint32_t t0 = LoadLe32(padded.data() + 0);
            const uint32_t t1 = LoadLe32(padded.data() + 4);
            const uint32_t t2 = LoadLe32(padded.data() + 8);
            const uint32_t t3 = LoadLe32(padded.data() + 12);

            h0 += (t0 & 0x03ffffffU);
            h1 += (((static_cast<uint64_t>(t1) << 32U) | t0) >> 26U) & 0x03ffffffU;
            h2 += (((static_cast<uint64_t>(t2) << 32U) | t1) >> 20U) & 0x03ffffffU;
            h3 += (((static_cast<uint64_t>(t3) << 32U) | t2) >> 14U) & 0x03ffffffU;
            h4 += (t3 >> 8U) | hibit_shift;

            const uint64_t d0 = static_cast<uint64_t>(h0) * r0 + static_cast<uint64_t>(h1) * s4 +
                                static_cast<uint64_t>(h2) * s3 + static_cast<uint64_t>(h3) * s2 +
                                static_cast<uint64_t>(h4) * s1;
            const uint64_t d1 = static_cast<uint64_t>(h0) * r1 + static_cast<uint64_t>(h1) * r0 +
                                static_cast<uint64_t>(h2) * s4 + static_cast<uint64_t>(h3) * s3 +
                                static_cast<uint64_t>(h4) * s2;
            const uint64_t d2 = static_cast<uint64_t>(h0) * r2 + static_cast<uint64_t>(h1) * r1 +
                                static_cast<uint64_t>(h2) * r0 + static_cast<uint64_t>(h3) * s4 +
                                static_cast<uint64_t>(h4) * s3;
            const uint64_t d3 = static_cast<uint64_t>(h0) * r3 + static_cast<uint64_t>(h1) * r2 +
                                static_cast<uint64_t>(h2) * r1 + static_cast<uint64_t>(h3) * r0 +
                                static_cast<uint64_t>(h4) * s4;
            const uint64_t d4 = static_cast<uint64_t>(h0) * r4 + static_cast<uint64_t>(h1) * r3 +
                                static_cast<uint64_t>(h2) * r2 + static_cast<uint64_t>(h3) * r1 +
                                static_cast<uint64_t>(h4) * r0;

            uint64_t c = d0 >> 26U; h0 = static_cast<uint32_t>(d0) & 0x03ffffffU;
            uint64_t u1 = d1 + c;   c = u1 >> 26U; h1 = static_cast<uint32_t>(u1) & 0x03ffffffU;
            uint64_t u2 = d2 + c;   c = u2 >> 26U; h2 = static_cast<uint32_t>(u2) & 0x03ffffffU;
            uint64_t u3 = d3 + c;   c = u3 >> 26U; h3 = static_cast<uint32_t>(u3) & 0x03ffffffU;
            uint64_t u4 = d4 + c;   c = u4 >> 26U; h4 = static_cast<uint32_t>(u4) & 0x03ffffffU;
            h0 += static_cast<uint32_t>(c * 5ULL);
            const uint32_t c0 = h0 >> 26U;
            h0 &= 0x03ffffffU;
            h1 += c0;
        };

        auto feed_padded = [&](const uint8_t* p, size_t n) noexcept {
            size_t off = 0U;
            while (off + 16U <= n) {
                process_block(p + off, 16U, (1U << 24U));
                off += 16U;
            }
            if (off < n) {
                std::array<uint8_t, 16> tail{};
                for (size_t i = 0U; i < n - off; ++i) {
                    tail[i] = p[off + i];
                }
                process_block(tail.data(), 16U, (1U << 24U));
            }
        };

        if (aad != nullptr && aad_len > 0U) {
            feed_padded(aad, aad_len);
        }
        if (ct != nullptr && ct_len > 0U) {
            feed_padded(ct, ct_len);
        }
        std::array<uint8_t, 16> lens{};
        StoreLe64(lens.data(), static_cast<uint64_t>(aad_len));
        StoreLe64(lens.data() + 8, static_cast<uint64_t>(ct_len));
        process_block(lens.data(), 16U, (1U << 24U));

        uint32_t c = h1 >> 26U; h1 &= 0x03ffffffU;
        h2 += c; c = h2 >> 26U; h2 &= 0x03ffffffU;
        h3 += c; c = h3 >> 26U; h3 &= 0x03ffffffU;
        h4 += c; c = h4 >> 26U; h4 &= 0x03ffffffU;
        h0 += c * 5U; c = h0 >> 26U; h0 &= 0x03ffffffU;
        h1 += c;

        uint32_t g0 = h0 + 5U; c = g0 >> 26U; g0 &= 0x03ffffffU;
        uint32_t g1 = h1 + c;  c = g1 >> 26U; g1 &= 0x03ffffffU;
        uint32_t g2 = h2 + c;  c = g2 >> 26U; g2 &= 0x03ffffffU;
        uint32_t g3 = h3 + c;  c = g3 >> 26U; g3 &= 0x03ffffffU;
        uint32_t g4 = h4 + c - (1U << 26U);

        uint32_t mask = (g4 >> 31U) - 1U;
        g0 &= mask; g1 &= mask; g2 &= mask; g3 &= mask; g4 &= mask;
        mask = ~mask;
        h0 = (h0 & mask) | g0;
        h1 = (h1 & mask) | g1;
        h2 = (h2 & mask) | g2;
        h3 = (h3 & mask) | g3;
        h4 = (h4 & mask) | g4;

        const uint32_t f0 = (h0) | (h1 << 26U);
        const uint32_t f1 = (h1 >> 6U) | (h2 << 20U);
        const uint32_t f2 = (h2 >> 12U) | (h3 << 14U);
        const uint32_t f3 = (h3 >> 18U) | (h4 << 8U);

        uint64_t mac0 = static_cast<uint64_t>(f0) + LoadLe32(otk.data() + 16);
        uint64_t mac1 = static_cast<uint64_t>(f1) + LoadLe32(otk.data() + 20) + (mac0 >> 32U);
        uint64_t mac2 = static_cast<uint64_t>(f2) + LoadLe32(otk.data() + 24) + (mac1 >> 32U);
        uint64_t mac3 = static_cast<uint64_t>(f3) + LoadLe32(otk.data() + 28) + (mac2 >> 32U);

        std::array<uint8_t, 16> tag{};
        StoreLe32(tag.data() + 0,  static_cast<uint32_t>(mac0));
        StoreLe32(tag.data() + 4,  static_cast<uint32_t>(mac1));
        StoreLe32(tag.data() + 8,  static_cast<uint32_t>(mac2));
        StoreLe32(tag.data() + 12, static_cast<uint32_t>(mac3));
        return tag;
    }

    static std::vector<uint8_t> Seal(
        const std::array<uint8_t, 32>& key,
        const std::array<uint8_t, 24>& nonce24,
        std::span<const uint8_t>       aad,
        std::span<const uint8_t>       plaintext,
        std::array<uint8_t, 16>&       out_tag
    ) {
        std::array<uint8_t, 16> hnonce{};
        std::array<uint8_t, 12> subnonce{};
        for (size_t i = 0U; i < 16U; ++i) {
            hnonce[i] = nonce24[i];
        }
        for (size_t i = 0U; i < 8U; ++i) {
            subnonce[4U + i] = nonce24[16U + i];
        }
        const auto subkey = HChaCha20(key, hnonce);
        const auto block0 = ChaCha20Block(subkey, 0U, subnonce);
        std::array<uint8_t, 32> otk{};
        for (size_t i = 0U; i < 32U; ++i) {
            otk[i] = block0[i];
        }

        std::vector<uint8_t> ciphertext(plaintext.size(), 0U);
        uint32_t counter = 1U;
        size_t off = 0U;
        while (off < plaintext.size()) {
            const auto ks = ChaCha20Block(subkey, counter++, subnonce);
            const size_t n = std::min<size_t>(64U, plaintext.size() - off);
            for (size_t i = 0U; i < n; ++i) {
                ciphertext[off + i] = static_cast<uint8_t>(plaintext[off + i] ^ ks[i]);
            }
            off += n;
        }
        out_tag = Poly1305Tag(
            otk,
            aad.empty() ? nullptr : aad.data(), aad.size(),
            ciphertext.empty() ? nullptr : ciphertext.data(), ciphertext.size()
        );
        return ciphertext;
    }

    [[nodiscard]] static bool Open(
        const std::array<uint8_t, 32>& key,
        const std::array<uint8_t, 24>& nonce24,
        std::span<const uint8_t>       aad,
        std::span<const uint8_t>       ciphertext,
        const std::array<uint8_t, 16>& tag,
        std::vector<uint8_t>&          out_plaintext
    ) {
        std::array<uint8_t, 16> hnonce{};
        std::array<uint8_t, 12> subnonce{};
        for (size_t i = 0U; i < 16U; ++i) {
            hnonce[i] = nonce24[i];
        }
        for (size_t i = 0U; i < 8U; ++i) {
            subnonce[4U + i] = nonce24[16U + i];
        }
        const auto subkey = HChaCha20(key, hnonce);
        const auto block0 = ChaCha20Block(subkey, 0U, subnonce);
        std::array<uint8_t, 32> otk{};
        for (size_t i = 0U; i < 32U; ++i) {
            otk[i] = block0[i];
        }
        const auto expected = Poly1305Tag(
            otk,
            aad.empty() ? nullptr : aad.data(), aad.size(),
            ciphertext.empty() ? nullptr : ciphertext.data(), ciphertext.size()
        );
        uint8_t diff = 0U;
        for (size_t i = 0U; i < 16U; ++i) {
            diff |= static_cast<uint8_t>(expected[i] ^ tag[i]);
        }
        if (diff != 0U) {
            out_plaintext.clear();
            return false;
        }

        out_plaintext.resize(ciphertext.size());
        uint32_t counter = 1U;
        size_t off = 0U;
        while (off < ciphertext.size()) {
            const auto ks = ChaCha20Block(subkey, counter++, subnonce);
            const size_t n = std::min<size_t>(64U, ciphertext.size() - off);
            for (size_t i = 0U; i < n; ++i) {
                out_plaintext[off + i] = static_cast<uint8_t>(ciphertext[off + i] ^ ks[i]);
            }
            off += n;
        }
        return true;
    }
};

} // namespace oasis::stack::crypto
