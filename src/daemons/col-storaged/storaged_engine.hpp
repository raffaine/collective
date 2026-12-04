#pragma once

#include <algorithm>
#include <array>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <limits>
#include <map>
#include <set>
#include <span>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>
#include <vector>

#if __has_include("ed25519_scalar.hpp")
#include "ed25519_scalar.hpp"
#else
#include "../../stack/ed25519_scalar.hpp"
#endif

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif
#if __has_include("uhai/sim_l2_l3_contract.hpp")
#include "uhai/sim_l2_l3_contract.hpp"
#elif __has_include("../../core/1_simulation/src/uhai/sim_l2_l3_contract.hpp")
#include "../../core/1_simulation/src/uhai/sim_l2_l3_contract.hpp"
#else
#include "../../../core/1_simulation/src/uhai/sim_l2_l3_contract.hpp"
#endif
#if __has_include("../col-telemetryd/airgap_filter.hpp")
#include "../col-telemetryd/airgap_filter.hpp"
#endif

#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

namespace oasis::daemons::storaged {

/**
 * @brief Layer 3 Content-Addressed Merkle Artifact Record (SCN-ZERO-SOFTWARE / V3.1).
 *
 * Strictly fixed-point integer wire structure with zero IEEE-754 floats and
 * explicit padding for zero warnings under -std=c++20 -Wall -Wextra -Wpadded -Werror.
 */
struct alignas(8) MerkleArtifactRecord {
    uint64_t artifact_cid_hash{0};       // 8B (offset 0)
    uint64_t sbom_merkle_root_hash{0};   // 8B (offset 8)
    uint64_t agreed_sha256_prefix{0};    // 8B (offset 16)
    uint32_t builder_consensus_count{0}; // 4B (offset 24): >= 3 independent builders required
    uint16_t asset_category{0};          // 2B (offset 28)
    uint8_t  is_verified_active{0};      // 1B (offset 30)
    uint8_t  pad_{0};                    // 1B (offset 31 -> 32B total)
};
static_assert(sizeof(MerkleArtifactRecord) == 32, "MerkleArtifactRecord must be exactly 32 bytes.");
static_assert(alignof(MerkleArtifactRecord) == 8, "MerkleArtifactRecord must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<MerkleArtifactRecord>, "MerkleArtifactRecord must be standard layout.");
static_assert(std::is_trivially_copyable_v<MerkleArtifactRecord>, "MerkleArtifactRecord must be trivially copyable.");

/**
 * @brief Layer 3 Pairwise Bilateral Clearing Channel (BCC) Ledger State.
 *
 * Enforces zero-sum thermodynamic mutual-aid clearing:
 *   B_{u->v}(t) + B_{v->u}(t) == 0, bounded by [-C_{u->v}, +C_{v->u}].
 * Strictly integer microjoules (_uj) with zero IEEE-754 floating-point fields.
 */
struct alignas(8) PairwiseBccChannel {
    int64_t  balance_u_to_v_uj{0};                    // 8B (offset 0)
    int64_t  balance_v_to_u_uj{0};                    // 8B (offset 8)
    int64_t  credit_limit_u_to_v_uj{200000000000000LL}; // 8B (offset 16): default 200 MJ credit window
    int64_t  credit_limit_v_to_u_uj{200000000000000LL}; // 8B (offset 24): default 200 MJ credit window
    uint64_t peer_did_hash{0};                        // 8B (offset 32 -> 40B total)
};
static_assert(sizeof(PairwiseBccChannel) == 40, "PairwiseBccChannel must be exactly 40 bytes.");
static_assert(alignof(PairwiseBccChannel) == 8, "PairwiseBccChannel must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<PairwiseBccChannel>, "PairwiseBccChannel must be standard layout.");
static_assert(std::is_trivially_copyable_v<PairwiseBccChannel>, "PairwiseBccChannel must be trivially copyable.");

/**
 * @brief Baseline R0 Human Care Categories (Non-Commensurable / Non-Tokenizable).
 */
enum class BaselineCareCategory : uint16_t {
    HUMBLE_HEARTH_PEA_SOUP_BEAN_STEW = 1,
    WARM_SHOWER_AND_HYDRONIC_HEATING = 2,
    SANITATION_AND_COMPOST_STEWARDSHIP = 3,
    PERINATAL_AND_CHILDCARE_AFFECTION = 4,
    ELDER_AND_EMERGENCY_HEALTH_CARE = 5,
    OPEN_KNOWLEDGE_AGORA_LEARNING = 6
};

/**
 * @brief Settle a Pairwise Bilateral Clearing Channel (BCC) transfer in microjoules (_uj).
 *
 * Enforces:
 * 1. Prior and post zero-sum conservation invariant: (balance_u_to_v_uj + balance_v_to_u_uj) == 0.
 * 2. Mutual-aid credit window bounds: neither side may exceed the ratified credit limit.
 */
[[nodiscard]] constexpr bool SettlePairwiseBccTransfer(
    PairwiseBccChannel& ch,
    uint64_t transfer_uj) noexcept {
    // 1. Pre-condition: channel must satisfy zero-sum conservation
    if ((ch.balance_u_to_v_uj + ch.balance_v_to_u_uj) != 0) {
        return false;
    }

    // 2. Guard against int64_t overflow on conversion
    if (transfer_uj > static_cast<uint64_t>(std::numeric_limits<int64_t>::max())) {
        return false;
    }

    // 3. Reject negative credit limits
    if (ch.credit_limit_u_to_v_uj < 0 || ch.credit_limit_v_to_u_uj < 0) {
        return false;
    }

    const int64_t delta_uj = static_cast<int64_t>(transfer_uj);
    if (delta_uj > 0 &&
        ch.balance_u_to_v_uj > (std::numeric_limits<int64_t>::max() - delta_uj)) {
        return false;
    }

    const int64_t next_u_to_v = ch.balance_u_to_v_uj + delta_uj;
    const int64_t next_v_to_u = ch.balance_v_to_u_uj - delta_uj;

    // 4. Enforce mutual-aid credit window bounds
    if (next_u_to_v > ch.credit_limit_u_to_v_uj ||
        (-next_v_to_u) > ch.credit_limit_v_to_u_uj) {
        return false;
    }

    ch.balance_u_to_v_uj = next_u_to_v;
    ch.balance_v_to_u_uj = next_v_to_u;

    // 5. Post-condition: strict zero-sum conservation invariant
    return (ch.balance_u_to_v_uj + ch.balance_v_to_u_uj) == 0;
}

/**
 * @brief Snake-case alias for SettlePairwiseBccTransfer.
 */
[[nodiscard]] constexpr bool settle_pairwise_bcc_transfer(
    PairwiseBccChannel& ch,
    uint64_t transfer_uj) noexcept {
    return SettlePairwiseBccTransfer(ch, transfer_uj);
}

/**
 * @brief Constitutional Non-Commensurability Invariant (Chapter 4 §4.4 / Scenario Sigma & Delta).
 *
 * Layer 3 (`col-storaged`) structurally refuses to mint tokens, open Dutch auctions,
 * or charge BCC exergy credits for R0 baseline human care (Humble Hearth pea soup &
 * bean stew, warm shower, indoor heating, sanitation, childcare, or emergency health care).
 * Unconditionally returns false.
 */
[[nodiscard]] constexpr bool AttemptTokenizeBaselineCare(uint16_t care_category = 0) noexcept {
    (void)care_category;
    return false;
}

[[nodiscard]] constexpr bool AttemptTokenizeBaselineCare(BaselineCareCategory care_category) noexcept {
    return AttemptTokenizeBaselineCare(static_cast<uint16_t>(care_category));
}

[[nodiscard]] constexpr bool attempt_tokenize_baseline_care(uint16_t care_category = 0) noexcept {
    return AttemptTokenizeBaselineCare(care_category);
}

/**
 * @brief Verify a MerkleArtifactRecord meets 3-node reproducible consensus before activation.
 */
[[nodiscard]] constexpr bool VerifyMerkleArtifactConsensus(MerkleArtifactRecord& rec) noexcept {
    if (rec.artifact_cid_hash == 0 ||
        rec.sbom_merkle_root_hash == 0 ||
        rec.agreed_sha256_prefix == 0 ||
        rec.builder_consensus_count < 3U) {
        rec.is_verified_active = 0;
        return false;
    }
    rec.is_verified_active = 1;
    return true;
}

// ============================================================================
// STORY-16.1 / SS-EP12-002 — Empirical Thermodynamic Proof Lineage Ranking
// Strictly zero floats, std::map only (zero std::unordered_map FP opcodes!)
// ============================================================================

#pragma pack(push, 8)
struct alignas(8) ThermodynamicProofRecordV50 {
    uint64_t blueprint_cid_hash{0ULL}; // @0
    uint64_t timestamp_hlc{0ULL};      // @8
    int64_t  exergy_per_mg_uj{0LL};    // @16 (lower = better efficiency)
    uint32_t spoilage_rate_bp{0U};     // @24 (0..10000 bp, lower = better)
    uint32_t observed_mtbf_sec{0U};    // @28 (higher = better)
    uint32_t batch_count{0U};          // @32 (must be >= 1)
    uint8_t  signed_proof{0U};         // @36 (1 = co-signed valid proof)
    uint8_t  reserved[27]{0U};         // @37..63 -> exact 64B
};
#pragma pack(pop)
static_assert(sizeof(ThermodynamicProofRecordV50) == 64, "ThermodynamicProofRecordV50 must be exactly 64 bytes.");
static_assert(alignof(ThermodynamicProofRecordV50) == 8, "ThermodynamicProofRecordV50 must align to 8 bytes.");
static_assert(std::is_standard_layout_v<ThermodynamicProofRecordV50>, "ThermodynamicProofRecordV50 must be standard layout.");
static_assert(std::is_trivially_copyable_v<ThermodynamicProofRecordV50>, "ThermodynamicProofRecordV50 must be trivially copyable.");

// ============================================================================
// Sprint 26 Part B (EPIC-13 / SS-EP10-003 / SS-EP13-001 / SS-EP13-002):
// Zero-Float Anonymous Appetite Leases, Perishable Arrhenius Pantry Twins,
// Durable Usage-Wear Workshop Twins & Ecological Replacement Cost (ERC)
// ============================================================================

enum class DemandCommitmentTier : uint8_t {
    AMBIENT_TASTE_AFFINITY   = 0,
    SHORT_LIVED_PICKUP_LEASE = 1,
    MONTAGE_TASTE_FEEDBACK   = 2
};

[[nodiscard]] inline const char* DemandCommitmentTierName(DemandCommitmentTier tier) noexcept {
    switch (tier) {
    case DemandCommitmentTier::AMBIENT_TASTE_AFFINITY:
        return "AMBIENT_TASTE_AFFINITY";
    case DemandCommitmentTier::SHORT_LIVED_PICKUP_LEASE:
        return "SHORT_LIVED_PICKUP_LEASE";
    case DemandCommitmentTier::MONTAGE_TASTE_FEEDBACK:
        return "MONTAGE_TASTE_FEEDBACK";
    }
    return "SHORT_LIVED_PICKUP_LEASE";
}

enum class HardwareFleetTier : uint8_t {
    SCAVENGED_L7_SHIMMED   = 0,
    RIGHT_TO_REPAIR_HYBRID = 1,
    NATIVE_OPEN_SPEC       = 2
};

[[nodiscard]] inline const char* HardwareFleetTierName(uint8_t tier) noexcept {
    switch (tier) {
    case 0U:
        return "SCAVENGED_L7_SHIMMED";
    case 1U:
        return "RIGHT_TO_REPAIR_HYBRID";
    case 2U:
        return "NATIVE_OPEN_SPEC";
    default:
        return "SCAVENGED_L7_SHIMMED";
    }
}

struct alignas(64) AnonymousAppetiteLeaseV50 {
    uint64_t lease_nonce_hash{0ULL};       // [0..7]
    uint64_t target_need_cid_prefix{0ULL}; // [8..15]
    uint64_t issued_hlc_ms{0ULL};          // [16..23]
    uint64_t expiry_hlc_ms{0ULL};          // [24..31]
    uint64_t zk_ring_membership_tag{0ULL}; // [32..39]
    uint32_t requested_mass_mg{0U};        // [40..43]
    uint32_t allergen_exclusion_mask{0U};  // [44..47]
    uint16_t taste_affinity_bp{5000U};     // [48..49]
    uint16_t target_cohort_zone_id{1U};    // [50..51]
    DemandCommitmentTier tier{DemandCommitmentTier::SHORT_LIVED_PICKUP_LEASE}; // [52]
    uint8_t  auto_throttled_by_detour{0U}; // [53]
    uint8_t  quality_flags{0x02U};         // [54]
    uint8_t  reserved_pad[9]{0U};          // [55..63] -> exact 64B cacheline
};
static_assert(sizeof(AnonymousAppetiteLeaseV50) == 64, "AnonymousAppetiteLeaseV50 must be exactly 64 bytes.");
static_assert(alignof(AnonymousAppetiteLeaseV50) == 64, "AnonymousAppetiteLeaseV50 must align to 64 bytes.");
static_assert(std::is_standard_layout_v<AnonymousAppetiteLeaseV50>, "AnonymousAppetiteLeaseV50 must be standard layout.");
static_assert(std::is_trivially_copyable_v<AnonymousAppetiteLeaseV50>, "AnonymousAppetiteLeaseV50 must be trivially copyable.");

struct alignas(8) PantryPerishableBatchV50 {
    std::array<uint8_t, 32> batch_cid{};              // [0..31]
    std::array<uint8_t, 32> item_ontology_cid{};      // [32..63]
    int64_t mass_remaining_mg{0LL};                   // [64..71]
    int64_t storage_temp_mk{277'150LL};               // [72..79] (4.0 C)
    int64_t moisture_bp{1'400LL};                     // [80..87] (14.00%)
    int64_t remaining_ttl_ms{604'800'000LL};          // [88..95] (7 days)
    int64_t drawdown_rate_mg_per_day{250'000LL};      // [96..103]
    int64_t spoilage_hazard_bp{0LL};                  // [104..111] (0..10000 bp)
    int64_t surplus_share_window_ms{86'400'000LL};    // [112..119] (24h warning)
    uint8_t auto_surplus_offered{0U};                 // [120]
    uint8_t quality_flags{0x02U};                     // [121]
    uint8_t reserved_pad[6]{0U};                      // [122..127] -> exact 128B
};
static_assert(sizeof(PantryPerishableBatchV50) == 128, "PantryPerishableBatchV50 must be 128 bytes.");
static_assert(alignof(PantryPerishableBatchV50) == 8, "PantryPerishableBatchV50 must align to 8 bytes.");
static_assert(std::is_standard_layout_v<PantryPerishableBatchV50>, "PantryPerishableBatchV50 must be standard layout.");
static_assert(std::is_trivially_copyable_v<PantryPerishableBatchV50>, "PantryPerishableBatchV50 must be trivially copyable.");

struct alignas(8) WorkshopDurableToolTwinV50 {
    std::array<uint8_t, 32> tool_did_hash{};          // [0..31]
    std::array<uint8_t, 32> custody_lease_cid{};      // [32..63]
    int64_t cumulative_cycles{0LL};                   // [64..71]
    int64_t cumulative_use_ms{0LL};                   // [72..79]
    int64_t wear_accum_bp{0LL};                       // [80..87] (0..10000 bp)
    int64_t calibration_drift_bp{0LL};                // [88..95] (0..10000 bp)
    int64_t observed_mtbf_sec{0LL};                   // [96..103]
    int64_t erc_amortized_per_cycle_uj{0LL};          // [104..111]
    int64_t parasitic_shim_overhead_mw{0LL};          // [112..119]
    uint8_t fleet_tier{0U};                           // [120] 0=ScavengedL7, 1=R2RHybrid, 2=OpenSpec
    uint8_t calibration_due_flag{0U};                 // [121]
    uint8_t quality_flags{0x04U};                     // [122]
    uint8_t reserved_pad[5]{0U};                      // [123..127] -> exact 128B
};
static_assert(sizeof(WorkshopDurableToolTwinV50) == 128, "WorkshopDurableToolTwinV50 must be 128 bytes.");
static_assert(alignof(WorkshopDurableToolTwinV50) == 8, "WorkshopDurableToolTwinV50 must align to 8 bytes.");
static_assert(std::is_standard_layout_v<WorkshopDurableToolTwinV50>, "WorkshopDurableToolTwinV50 must be standard layout.");
static_assert(std::is_trivially_copyable_v<WorkshopDurableToolTwinV50>, "WorkshopDurableToolTwinV50 must be trivially copyable.");

/**
 * @brief Exact 136-byte Right-to-Repair Proof of Stewardship Retrofit Record (`SS-EP13-003`).
 */
struct alignas(8) ProofOfStewardshipRetrofitRecordV50 {
    std::array<uint8_t, 32> retrofit_tx_cid{};                    // [0..31]
    std::array<uint8_t, 32> tool_did_hash{};                      // [32..63]
    std::array<uint8_t, 32> steward_did_hash{};                   // [64..95]
    int64_t rescued_chassis_embodied_exergy_uj{0LL};              // [96..103]
    int64_t pre_retrofit_erc_per_cycle_uj{0LL};                   // [104..111]
    int64_t post_retrofit_erc_per_cycle_uj{0LL};                  // [112..119]
    int64_t eliminated_l7_tribute_cents_per_yr{0LL};              // [120..127]
    int64_t minted_stewardship_bonus_bp{0LL};                     // [128..135]
};
static_assert(sizeof(ProofOfStewardshipRetrofitRecordV50) == 136,
              "ProofOfStewardshipRetrofitRecordV50 must be exactly 136 bytes.");
static_assert(alignof(ProofOfStewardshipRetrofitRecordV50) == 8,
              "ProofOfStewardshipRetrofitRecordV50 must align to 8 bytes.");
static_assert(std::is_standard_layout_v<ProofOfStewardshipRetrofitRecordV50>,
              "ProofOfStewardshipRetrofitRecordV50 must be standard layout.");
static_assert(std::is_trivially_copyable_v<ProofOfStewardshipRetrofitRecordV50>,
              "ProofOfStewardshipRetrofitRecordV50 must be trivially copyable.");

struct alignas(8) RetrofitValidationResult {
    bool        accepted{false};
    [[maybe_unused]] uint8_t pad_0_[7]{0U};
    int64_t     erc_reduction_per_cycle_uj{0LL};
    int64_t     potw_exergy_credited_uj{0LL};
    int64_t     minted_stewardship_bonus_bp{0LL};
    std::string reason{};
};
static_assert(alignof(RetrofitValidationResult) == 8, "RetrofitValidationResult must align to 8 bytes.");

[[nodiscard]] inline bool IsNonZeroHash32(const std::array<uint8_t, 32>& h) noexcept {
    uint8_t acc = 0U;
    for (const uint8_t b : h) {
        acc |= b;
    }
    return acc != 0U;
}

[[nodiscard]] inline std::array<uint8_t, 32> DeriveDeterministicTagHash32(std::string_view label) noexcept {
    std::array<uint8_t, 32> out{};
    uint64_t h0 = 14695981039346656037ULL;
    uint64_t h1 = 0x9E3779B97F4A7C15ULL;
    for (const unsigned char ch : label) {
        h0 ^= ch;
        h0 *= 1099511628211ULL;
        h1 ^= static_cast<uint64_t>(ch) + 0x517CC1B727220A95ULL;
        h1 *= 0xBF58476D1CE4E5B9ULL;
    }
    if (h0 == 0ULL) {
        h0 = 1ULL;
    }
    for (size_t i = 0U; i < 4U; ++i) {
        const uint64_t w = (i % 2U == 0U) ? (h0 + i * 0x9E3779B9ULL) : (h1 ^ (i * 0xBF58476DULL));
        for (size_t b = 0U; b < 8U; ++b) {
            out[i * 8U + b] = static_cast<uint8_t>((w >> (b * 8U)) & 0xFFU);
        }
    }
    return out;
}

[[nodiscard]] constexpr int64_t ComputeArrheniusDecayMultiplierBp(int64_t storage_temp_mk) noexcept {
    struct Knot {
        int64_t temp_mk;
        int64_t rate_bp;
    };
    constexpr Knot kLut[6] = {
        {273'150LL,  5'000LL}, // 0.0 C -> 0.5x
        {277'150LL, 10'000LL}, // 4.0 C -> 1.0x
        {283'150LL, 18'000LL}, // 10.0 C -> 1.8x
        {293'150LL, 35'000LL}, // 20.0 C -> 3.5x
        {303'150LL, 60'000LL}, // 30.0 C -> 6.0x
        {313'150LL, 95'000LL}, // 40.0 C -> 9.5x
    };
    if (storage_temp_mk <= kLut[0].temp_mk) {
        return kLut[0].rate_bp;
    }
    if (storage_temp_mk >= kLut[5].temp_mk) {
        return kLut[5].rate_bp;
    }
    for (size_t i = 0U; i < 5U; ++i) {
        if (storage_temp_mk <= kLut[i + 1U].temp_mk) {
            const int64_t dx = kLut[i + 1U].temp_mk - kLut[i].temp_mk;
            const int64_t dy = kLut[i + 1U].rate_bp - kLut[i].rate_bp;
            const int64_t offset = storage_temp_mk - kLut[i].temp_mk;
            return kLut[i].rate_bp + (offset * dy) / dx;
        }
    }
    return kLut[1].rate_bp;
}

inline void StepPantryArrheniusTtlDecay(
    PantryPerishableBatchV50& batch,
    int64_t delta_ms,
    int64_t ambient_or_override_temp_mk = -1LL) noexcept {
    if (ambient_or_override_temp_mk > 0LL) {
        batch.storage_temp_mk = ambient_or_override_temp_mk;
    }
    if (delta_ms > 0LL) {
        const int64_t effective_rate_bp =
            (batch.moisture_bp < 1'400LL)
                ? 1'000LL // Hygro-sealed low-moisture dry goods retain stability across ambient swings
                : ComputeArrheniusDecayMultiplierBp(batch.storage_temp_mk);
        const int64_t q = delta_ms / 10'000LL;
        const int64_t r = delta_ms % 10'000LL;
        const int64_t max_i64 = std::numeric_limits<int64_t>::max();
        const int64_t scaled_q =
            (q > max_i64 / std::max<int64_t>(1LL, effective_rate_bp))
                ? max_i64
                : (q * effective_rate_bp);
        const int64_t scaled_r = (r * effective_rate_bp) / 10'000LL;
        const int64_t decay_ms =
            (scaled_q > max_i64 - scaled_r) ? max_i64 : (scaled_q + scaled_r);
        batch.remaining_ttl_ms =
            (decay_ms >= batch.remaining_ttl_ms) ? 0LL : (batch.remaining_ttl_ms - decay_ms);
    }

    if (batch.mass_remaining_mg <= 0LL) {
        batch.spoilage_hazard_bp = 0LL;
        batch.auto_surplus_offered = 0U;
        return;
    }
    if (batch.remaining_ttl_ms <= 0LL) {
        batch.spoilage_hazard_bp = 10'000LL;
        batch.auto_surplus_offered = 0U;
        return;
    }

    const int64_t warn_window_ms = std::max<int64_t>(1LL, batch.surplus_share_window_ms);
    const int64_t horizon_ms =
        (warn_window_ms > std::numeric_limits<int64_t>::max() / 7LL)
            ? std::numeric_limits<int64_t>::max()
            : (warn_window_ms * 7LL);
    const int64_t clamped_rem = std::min(batch.remaining_ttl_ms, horizon_ms);
    const int64_t q_h = clamped_rem / horizon_ms;
    const int64_t r_h = clamped_rem % horizon_ms;
    const int64_t rem_share_bp =
        (q_h * 10'000LL) + ((r_h * 10'000LL) / std::max<int64_t>(1LL, horizon_ms));
    batch.spoilage_hazard_bp = std::clamp<int64_t>(10'000LL - rem_share_bp, 0LL, 10'000LL);
    batch.auto_surplus_offered =
        (batch.remaining_ttl_ms <= batch.surplus_share_window_ms) ? 1U : 0U;
}

inline void RecordWorkshopToolUsage(
    WorkshopDurableToolTwinV50& tool,
    int64_t use_delta_ms,
    int64_t cycles_delta,
    int64_t wear_delta_bp,
    int64_t drift_delta_bp = 0LL,
    int64_t idle_days = 0LL) noexcept {
    (void)idle_days; // Physical durability invariant: ZERO calendar wear during idle storage days.
    if (use_delta_ms > 0LL) {
        const int64_t max_i64 = std::numeric_limits<int64_t>::max();
        tool.cumulative_use_ms =
            (tool.cumulative_use_ms > max_i64 - use_delta_ms) ? max_i64 : (tool.cumulative_use_ms + use_delta_ms);
    }
    if (cycles_delta > 0LL) {
        const int64_t max_i64 = std::numeric_limits<int64_t>::max();
        tool.cumulative_cycles =
            (tool.cumulative_cycles > max_i64 - cycles_delta) ? max_i64 : (tool.cumulative_cycles + cycles_delta);
    }
    if (wear_delta_bp > 0LL) {
        tool.wear_accum_bp = std::clamp<int64_t>(tool.wear_accum_bp + wear_delta_bp, 0LL, 10'000LL);
    }
    if (drift_delta_bp > 0LL) {
        tool.calibration_drift_bp = std::clamp<int64_t>(tool.calibration_drift_bp + drift_delta_bp, 0LL, 10'000LL);
    }
    tool.calibration_due_flag =
        (tool.wear_accum_bp >= 8'500LL || tool.calibration_drift_bp >= 500LL) ? 1U : 0U;
}

[[nodiscard]] constexpr int64_t ComputeEcologicalReplacementCostUj(
    int64_t embodied_uj,
    int64_t transport_uj,
    int64_t retooling_amortized_uj,
    int64_t reuse_cycles,
    int64_t recoverable_stock_uj) noexcept {
    const int64_t e = (embodied_uj > 0LL) ? embodied_uj : 0LL;
    const int64_t t = (transport_uj > 0LL) ? transport_uj : 0LL;
    const int64_t r_total = (retooling_amortized_uj > 0LL) ? retooling_amortized_uj : 0LL;
    const int64_t rec = (recoverable_stock_uj > 0LL) ? recoverable_stock_uj : 0LL;
    const int64_t cycles = (reuse_cycles > 1LL) ? reuse_cycles : 1LL;
    const int64_t amortized_r = r_total / cycles;

    constexpr int64_t kMaxI64 = std::numeric_limits<int64_t>::max();
    const int64_t e_plus_t = (e > kMaxI64 - t) ? kMaxI64 : (e + t);
    const int64_t gross = (e_plus_t > kMaxI64 - amortized_r) ? kMaxI64 : (e_plus_t + amortized_r);
    return (gross > rec) ? (gross - rec) : 0LL;
}

// ============================================================================
// Sprint 27 (EPIC-14 / SS-EP11-003): Fast-Path Hazard Preemption Receipts
// Exact 64-byte cacheline, zero floats, std::map only
// ============================================================================

struct alignas(64) PreemptionReceiptRecordV50 {
    uint64_t receipt_cid_hash{0ULL};     // [0..7]
    uint64_t preempted_lease_hash{0ULL}; // [8..15]
    uint64_t hazard_frame_ts_ns{0ULL};   // [16..23]
    int64_t  measured_acoustic_cb{0LL};  // [24..31] (1 cB = 0.1 dBA, e.g. 820 cB)
    int64_t  measured_power_mw{0LL};     // [32..39]
    uint32_t preemption_latency_ms{0U};  // [40..43] (<= 100 ms Fast-Path)
    uint16_t hazard_class{0U};           // [44..45]
    uint16_t priority_tier{0U};          // [46..47] (>= 900)
    uint8_t  quality_flags{0x02U};       // [48]
    uint8_t  preempted_count{0U};        // [49]
    uint8_t  reserved_pad[14]{0U};       // [50..63] -> exact 64B cacheline
};
static_assert(sizeof(PreemptionReceiptRecordV50) == 64,
              "PreemptionReceiptRecordV50 must be exactly 64 bytes.");
static_assert(alignof(PreemptionReceiptRecordV50) == 64,
              "PreemptionReceiptRecordV50 must align to 64 bytes.");
static_assert(std::is_standard_layout_v<PreemptionReceiptRecordV50>);
static_assert(std::is_trivially_copyable_v<PreemptionReceiptRecordV50>);

// ============================================================================
// Sprint 28 (STACK-EPIC-9 / SS-EP3-001): 24B StateDeltaOp, HLC <= 500ms Drift
// & Deterministic std::map CRDT Ledger Engine (Zero Floats, Zero OpenSSL)
// ============================================================================

enum class CrdtOpType : uint8_t {
    REGISTER_SET = 0U,
    COUNTER_ADD  = 1U,
    SET_INSERT   = 2U,
    SET_REMOVE   = 3U
};

enum class StateDeltaPropertyId : uint16_t {
    EXERGY_BALANCE_UJ   = 1U,
    WATER_BALANCE_ML    = 2U,
    CALORIC_BALANCE_UJ  = 3U,
    COB_BIOCHAR_BALANCE = 4U,
    BOUNTY_FULFILLED    = 5U
};

struct alignas(8) StateDeltaOp {
    uint64_t hlc_timestamp{0ULL}; // [0..7]   48-bit physical ms << 16 | 16-bit logical counter
    uint32_t entity_id{0U};       // [8..11]  1..3 peer node ID or general entity
    uint16_t property_id{0U};     // [12..13] 1..5 (StateDeltaPropertyId)
    uint8_t  op_type{0U};         // [14]     CrdtOpType (0..3)
    uint8_t  padding{0U};         // [15]     Explicit zero
    uint64_t value_payload{0ULL}; // [16..23] Two's-complement bit-cast int64_t or unsigned register/CID
};
static_assert(sizeof(StateDeltaOp) == 24, "StateDeltaOp must be exactly 24 bytes.");
static_assert(alignof(StateDeltaOp) == 8, "StateDeltaOp must align to 8 bytes.");
static_assert(std::is_standard_layout_v<StateDeltaOp>);
static_assert(std::is_trivially_copyable_v<StateDeltaOp>);

[[nodiscard]] inline uint64_t PackSignedDeltaPayload(int64_t val) noexcept {
    uint64_t out = 0ULL;
    std::memcpy(&out, &val, sizeof(out));
    return out;
}

[[nodiscard]] inline int64_t UnpackSignedDeltaPayload(uint64_t raw) noexcept {
    int64_t out = 0LL;
    std::memcpy(&out, &raw, sizeof(out));
    return out;
}

class HlcClock {
public:
    static constexpr uint64_t kMaxFutureDriftMs = 500ULL;

    explicit constexpr HlcClock(uint64_t initial_physical_ms = 1'728'750'000'000ULL) noexcept
        : physical_ms_(initial_physical_ms) {}

    [[nodiscard]] static constexpr uint64_t MakeTimestamp(uint64_t physical_ms, uint16_t logical = 0U) noexcept {
        return (physical_ms << 16U) | static_cast<uint64_t>(logical);
    }

    [[nodiscard]] static constexpr uint64_t ExtractPhysicalMs(uint64_t hlc_ts) noexcept {
        return hlc_ts >> 16U;
    }

    [[nodiscard]] static constexpr uint16_t ExtractLogical(uint64_t hlc_ts) noexcept {
        return static_cast<uint16_t>(hlc_ts & 0xFFFFULL);
    }

    void SetPhysicalMs(uint64_t physical_ms) noexcept {
        if (physical_ms > physical_ms_) {
            physical_ms_ = physical_ms;
            logical_ = 0U;
        }
    }

    [[nodiscard]] uint64_t NextTimestamp() noexcept {
        if (logical_ == 0xFFFFU) {
            ++physical_ms_;
            logical_ = 0U;
        } else {
            ++logical_;
        }
        return MakeTimestamp(physical_ms_, logical_);
    }

    [[nodiscard]] bool IsWithinDriftBound(uint64_t remote_hlc_ts, uint64_t reference_physical_ms) const noexcept {
        return ExtractPhysicalMs(remote_hlc_ts) <= (reference_physical_ms + kMaxFutureDriftMs);
    }

    [[nodiscard]] bool IsWithinDriftBound(uint64_t remote_hlc_ts) const noexcept {
        return IsWithinDriftBound(remote_hlc_ts, physical_ms_);
    }

    [[nodiscard]] uint64_t PhysicalMs() const noexcept { return physical_ms_; }
    [[nodiscard]] uint16_t Logical() const noexcept { return logical_; }

private:
    uint64_t physical_ms_{1'728'750'000'000ULL};
    uint16_t logical_{0U};
    [[maybe_unused]] uint8_t pad_hlc_[6]{0U};
};

class DeltaCrdtLedgerEngine {
public:
    explicit DeltaCrdtLedgerEngine(uint64_t initial_physical_ms = 1'728'750'000'000ULL) noexcept
        : clock_(initial_physical_ms) {}

    [[nodiscard]] bool ApplyDelta(const StateDeltaOp& op, int64_t override_reference_ms = -1LL) {
        if (op.entity_id == 0U ||
            op.property_id < static_cast<uint16_t>(StateDeltaPropertyId::EXERGY_BALANCE_UJ) ||
            op.property_id > static_cast<uint16_t>(StateDeltaPropertyId::BOUNTY_FULFILLED) ||
            op.op_type > static_cast<uint8_t>(CrdtOpType::SET_REMOVE)) {
            ++rejected_invalid_ops_;
            return false;
        }
        const uint64_t ref_ms = (override_reference_ms >= 0LL)
            ? static_cast<uint64_t>(override_reference_ms)
            : clock_.PhysicalMs();
        if (!clock_.IsWithinDriftBound(op.hlc_timestamp, ref_ms)) {
            ++rejected_drift_ops_;
            return false;
        }

        const auto reg_key = std::make_pair(op.entity_id, op.property_id);
        const auto op_mode = static_cast<CrdtOpType>(op.op_type);
        switch (op_mode) {
            case CrdtOpType::REGISTER_SET: {
                auto it = registers_.find(reg_key);
                if (it == registers_.end() ||
                    op.hlc_timestamp > it->second.hlc_timestamp ||
                    (op.hlc_timestamp == it->second.hlc_timestamp &&
                     op.value_payload > it->second.value_payload)) {
                    registers_[reg_key] = RegisterEntry{op.hlc_timestamp, op.value_payload};
                }
                break;
            }
            case CrdtOpType::COUNTER_ADD: {
                const auto op_key = std::make_tuple(op.entity_id, op.property_id, op.hlc_timestamp);
                const int64_t delta = UnpackSignedDeltaPayload(op.value_payload);
                auto it = counter_ops_.find(op_key);
                if (it == counter_ops_.end()) {
                    counter_ops_[op_key] = delta;
                    counter_totals_[reg_key] += delta;
                } else if (delta > it->second) {
                    counter_totals_[reg_key] += (delta - it->second);
                    it->second = delta;
                }
                break;
            }
            case CrdtOpType::SET_INSERT:
            case CrdtOpType::SET_REMOVE: {
                const bool want_present = (op_mode == CrdtOpType::SET_INSERT);
                const auto elem_key = std::make_tuple(op.entity_id, op.property_id, op.value_payload);
                auto it = lww_elements_.find(elem_key);
                if (it == lww_elements_.end() ||
                    op.hlc_timestamp > it->second.hlc_timestamp ||
                    (op.hlc_timestamp == it->second.hlc_timestamp && want_present && !it->second.present)) {
                    lww_elements_[elem_key] = ElementEntry{op.hlc_timestamp, want_present, {0U}};
                }
                break;
            }
        }
        ++accepted_ops_;
        return true;
    }

    size_t MergeBatch(const std::vector<StateDeltaOp>& ops, int64_t override_reference_ms = -1LL) {
        size_t applied = 0U;
        for (const auto& op : ops) {
            if (ApplyDelta(op, override_reference_ms)) {
                ++applied;
            }
        }
        return applied;
    }

    [[nodiscard]] int64_t GetCounterTotal(uint32_t entity_id, uint16_t property_id) const noexcept {
        auto it = counter_totals_.find(std::make_pair(entity_id, property_id));
        return (it == counter_totals_.end()) ? 0LL : it->second;
    }

    [[nodiscard]] bool TryGetRegisterValue(
        uint32_t entity_id,
        uint16_t property_id,
        uint64_t& out_value) const noexcept {
        auto it = registers_.find(std::make_pair(entity_id, property_id));
        if (it == registers_.end()) {
            return false;
        }
        out_value = it->second.value_payload;
        return true;
    }

    [[nodiscard]] int64_t GetEffectiveSignedValue(uint32_t entity_id, uint16_t property_id) const noexcept {
        const auto reg_key = std::make_pair(entity_id, property_id);
        auto rit = registers_.find(reg_key);
        auto cit = counter_totals_.find(reg_key);
        const int64_t base = (rit != registers_.end())
            ? UnpackSignedDeltaPayload(rit->second.value_payload)
            : 0LL;
        const int64_t sum = (cit != counter_totals_.end()) ? cit->second : 0LL;
        return base + sum;
    }

    [[nodiscard]] bool IsSetElementPresent(
        uint32_t entity_id,
        uint16_t property_id,
        uint64_t element) const noexcept {
        auto it = lww_elements_.find(std::make_tuple(entity_id, property_id, element));
        return (it != lww_elements_.end()) && it->second.present;
    }

    [[nodiscard]] size_t ActiveSetElementCount(uint32_t entity_id, uint16_t property_id) const noexcept {
        size_t count = 0U;
        for (const auto& [k, e] : lww_elements_) {
            if (std::get<0>(k) == entity_id && std::get<1>(k) == property_id && e.present) {
                ++count;
            }
        }
        return count;
    }

    [[nodiscard]] uint64_t ComputeConvergenceDigest() const noexcept {
        uint64_t h = 14695981039346656037ULL;
        auto mix_u64 = [&h](uint64_t v) noexcept {
            for (int b = 0; b < 8; ++b) {
                h ^= static_cast<uint64_t>((v >> (b * 8)) & 0xFFULL);
                h *= 1099511628211ULL;
            }
        };
        for (const auto& [k, r] : registers_) {
            mix_u64(1ULL);
            mix_u64((static_cast<uint64_t>(k.first) << 16U) | k.second);
            mix_u64(r.hlc_timestamp);
            mix_u64(r.value_payload);
        }
        for (const auto& [k, d] : counter_ops_) {
            mix_u64(2ULL);
            mix_u64((static_cast<uint64_t>(std::get<0>(k)) << 16U) | std::get<1>(k));
            mix_u64(std::get<2>(k));
            mix_u64(PackSignedDeltaPayload(d));
        }
        for (const auto& [k, e] : lww_elements_) {
            mix_u64(3ULL);
            mix_u64((static_cast<uint64_t>(std::get<0>(k)) << 16U) | std::get<1>(k));
            mix_u64(std::get<2>(k));
            mix_u64(e.hlc_timestamp);
            mix_u64(e.present ? 1ULL : 0ULL);
        }
        return h;
    }

    [[nodiscard]] std::string ComputeConvergenceDigestHex() const {
        static constexpr char kHex[] = "0123456789abcdef";
        const uint64_t d = ComputeConvergenceDigest();
        std::string out(16U, '0');
        for (size_t i = 0U; i < 16U; ++i) {
            const unsigned shift = static_cast<unsigned>((15U - i) * 4U);
            out[i] = kHex[(d >> shift) & 0xFULL];
        }
        return out;
    }

    [[nodiscard]] HlcClock& Clock() noexcept { return clock_; }
    [[nodiscard]] const HlcClock& Clock() const noexcept { return clock_; }
    [[nodiscard]] uint64_t AcceptedOpsCount() const noexcept { return accepted_ops_; }
    [[nodiscard]] uint64_t RejectedDriftOpsCount() const noexcept { return rejected_drift_ops_; }
    [[nodiscard]] uint64_t RejectedInvalidOpsCount() const noexcept { return rejected_invalid_ops_; }
    [[nodiscard]] size_t DedupCounterOpsSize() const noexcept { return counter_ops_.size(); }

private:
    struct alignas(8) RegisterEntry {
        uint64_t hlc_timestamp{0ULL};
        uint64_t value_payload{0ULL};
    };

    struct alignas(8) ElementEntry {
        uint64_t hlc_timestamp{0ULL};
        bool     present{false};
        [[maybe_unused]] uint8_t pad_[7]{0U};
    };

    HlcClock clock_{};
    uint64_t accepted_ops_{0ULL};
    uint64_t rejected_drift_ops_{0ULL};
    uint64_t rejected_invalid_ops_{0ULL};
    std::map<std::pair<uint32_t, uint16_t>, RegisterEntry> registers_{};
    std::map<std::tuple<uint32_t, uint16_t, uint64_t>, int64_t> counter_ops_{};
    std::map<std::pair<uint32_t, uint16_t>, int64_t> counter_totals_{};
    std::map<std::tuple<uint32_t, uint16_t, uint64_t>, ElementEntry> lww_elements_{};
};

// ============================================================================
// Sprint 30 (`SS-EP3-003`, `SS-EP3-004`, `SS-EP3-005`):
// PoTW Negentropy Minting, Q32.32 Exponential LUT Demurrage Decay,
// Asymptotic lambda_ERC Firewall & Johnson's Cycle-Canceling + Commons Jubilee
// Zero IEEE-754 floats, zero <cmath>, zero std::unordered_map, -Wpadded -Werror
// ============================================================================

__extension__ using storaged_int128_t = __int128;
__extension__ using storaged_uint128_t = unsigned __int128;

enum class PotwClaimKind : uint32_t {
    PHYSICAL_NEGENTROPY = 1U,
    SPECULATIVE_TRADE   = 2U,
    HASH_WORK           = 3U
};

struct alignas(8) PotwMintRequestV50 {
    uint64_t mint_claim_cid_hash{0ULL};      // [0..7]
    uint64_t hardware_attestation_hash{0ULL};// [8..15]
    int64_t  phi_in_uj{0LL};                 // [16..23] Useful exergy delivered (uJ, 1 MJ = 10^12 uJ)
    int64_t  phi_out_uj{0LL};                // [24..31] Exergy consumed / dissipated (uJ)
    int64_t  lambda_erc_bp{10'000LL};        // [32..39] Ecological replacement cost multiplier (10,000 = 1.0x)
    uint32_t claim_source_kind{static_cast<uint32_t>(PotwClaimKind::PHYSICAL_NEGENTROPY)}; // [40..43]
    uint32_t spatial_corroborators{0U};      // [44..47] Adjacent node spatial checks (>= 2 required)
    uint8_t  quality_flags{0x02U};           // [48]     0x02 Hardware Root / 0x08 R2R Hybrid (0x01 rejected)
    uint8_t  hardware_signature_valid{0U};   // [49]     Must be 1
    uint8_t  spatial_cross_check_passed{0U}; // [50]     Must be 1
    uint8_t  pad_0_[5]{0U, 0U, 0U, 0U, 0U};  // [51..55]
    uint64_t steward_node_hash{0ULL};        // [56..63] Target stewardship pool node hash
};
static_assert(sizeof(PotwMintRequestV50) == 64, "PotwMintRequestV50 must be exactly 64 bytes.");
static_assert(alignof(PotwMintRequestV50) == 8, "PotwMintRequestV50 must align to 8 bytes.");
static_assert(std::is_standard_layout_v<PotwMintRequestV50>, "PotwMintRequestV50 must be standard layout.");
static_assert(std::is_trivially_copyable_v<PotwMintRequestV50>, "PotwMintRequestV50 must be trivially copyable.");

struct alignas(8) PotwMintResult {
    bool        accepted{false};
    [[maybe_unused]] uint8_t pad_0_[7]{0U};
    int64_t     net_exergy_uj{0LL};
    int64_t     minted_credits_uj{0LL};
    std::string reason{};
};
static_assert(alignof(PotwMintResult) == 8, "PotwMintResult must align to 8 bytes.");

[[nodiscard]] inline PotwMintResult MintPotwNegentropy(
    const PotwMintRequestV50& req,
    bool erc_firewall_tripped = false) {
    PotwMintResult res{};
    if (erc_firewall_tripped || req.lambda_erc_bp > 10'000'000LL) {
        res.reason = "REJECTED_ERC_FIREWALL_BREACHED";
        return res;
    }
    if (req.claim_source_kind != static_cast<uint32_t>(PotwClaimKind::PHYSICAL_NEGENTROPY)) {
        res.reason = "REJECTED_NON_THERMODYNAMIC_CLAIM";
        return res;
    }
    if ((req.quality_flags & 0x01U) != 0U ||
        (req.quality_flags & 0x30U) != 0U ||
        (req.quality_flags != 0x02U && req.quality_flags != 0x08U)) {
        res.reason = "REJECTED_PROVENANCE_AIRGAP_OR_SIMULATED";
        return res;
    }
    if (req.mint_claim_cid_hash == 0ULL ||
        req.hardware_attestation_hash == 0ULL ||
        req.hardware_signature_valid == 0U ||
        req.spatial_cross_check_passed == 0U ||
        req.spatial_corroborators < 2U) {
        res.reason = "REJECTED_UNVERIFIED_ATTESTATION_OR_SPATIAL_CHECK";
        return res;
    }
    if (req.phi_out_uj < 0LL || req.phi_in_uj <= req.phi_out_uj || req.lambda_erc_bp <= 0LL) {
        res.reason = "REJECTED_NON_POSITIVE_NEGENTROPY";
        return res;
    }
    const int64_t net_uj = req.phi_in_uj - req.phi_out_uj;
    const storaged_int128_t raw =
        (static_cast<storaged_int128_t>(net_uj) * static_cast<storaged_int128_t>(req.lambda_erc_bp)) /
        static_cast<storaged_int128_t>(10'000LL);
    constexpr int64_t kMaxI64 = std::numeric_limits<int64_t>::max();
    const int64_t minted_uj = (raw > static_cast<storaged_int128_t>(kMaxI64))
                                  ? kMaxI64
                                  : static_cast<int64_t>(raw);
    if (minted_uj <= 0LL) {
        res.reason = "REJECTED_ZERO_MINT_AMOUNT";
        return res;
    }
    res.accepted = true;
    res.net_exergy_uj = net_uj;
    res.minted_credits_uj = minted_uj;
    res.reason = "POTW_NEGENTROPY_MINTED";
    return res;
}

// 56-entry pure-integer Q32.32 fixed-point e^{-x} LUT:
// kExpNegIntQ32[24] = round(e^{-i} * 2^32) for i in [0..23]
inline constexpr std::array<uint64_t, 24> kExpNegIntQ32 = {
    4294967296ULL, 1580030169ULL, 581260615ULL, 213833830ULL,
    78665070ULL,   28939262ULL,   10646160ULL,  3916503ULL,
    1440801ULL,    530041ULL,     194991ULL,    71733ULL,
    26389ULL,      9708ULL,       3571ULL,      1314ULL,
    483ULL,        178ULL,        65ULL,        24ULL,
    9ULL,          3ULL,          1ULL,         0ULL
};

// kExpNegNib1Q32[16] = round(e^{-i / 16} * 2^32) for i in [0..15]
inline constexpr std::array<uint64_t, 16> kExpNegNib1Q32 = {
    4294967296ULL, 4034748382ULL, 3790295335ULL, 3560652950ULL,
    3344923893ULL, 3142265200ULL, 2951884975ULL, 2773039306ULL,
    2605029347ULL, 2447198598ULL, 2298930330ULL, 2159645183ULL,
    2028798896ULL, 1905880184ULL, 1790408741ULL, 1681933360ULL
};

// kExpNegNib2Q32[16] = round(e^{-i / 256} * 2^32) for i in [0..15]
inline constexpr std::array<uint64_t, 16> kExpNegNib2Q32 = {
    4294967296ULL, 4278222805ULL, 4261543595ULL, 4244929411ULL,
    4228380000ULL, 4211895109ULL, 4195474486ULL, 4179117881ULL,
    4162825044ULL, 4146595727ULL, 4130429683ULL, 4114326664ULL,
    4098286424ULL, 4082308719ULL, 4066393306ULL, 4050539941ULL
};

[[nodiscard]] constexpr uint64_t MulQ32Rounded(uint64_t a_q32, uint64_t b_q32) noexcept {
    const storaged_uint128_t prod =
        static_cast<storaged_uint128_t>(a_q32) * static_cast<storaged_uint128_t>(b_q32);
    return static_cast<uint64_t>((prod + (storaged_uint128_t{1} << 31)) >> 32);
}

/**
 * @brief Deterministic pure-integer Q32.32 evaluation of exp(-x) for x in [0, 24), 0 floats.
 *        Combines 24+16+16 LUT with degree-4 Taylor series on residual < 2^-8.
 */
[[nodiscard]] constexpr uint64_t ComputeExpNegQ32(uint64_t x_q32) noexcept {
    const uint64_t int_part = x_q32 >> 32;
    if (int_part >= kExpNegIntQ32.size()) {
        return 0ULL;
    }
    const uint32_t frac = static_cast<uint32_t>(x_q32 & 0xFFFFFFFFULL);
    const uint32_t nib1 = (frac >> 28) & 0xFU;
    const uint32_t nib2 = (frac >> 24) & 0xFU;
    const uint64_t r1 = static_cast<uint64_t>(frac & 0x00FFFFFFULL); // < 2^24 => r < 2^-8

    constexpr uint64_t kOneQ32 = 1ULL << 32;
    const storaged_uint128_t r1_u = static_cast<storaged_uint128_t>(r1);
    const storaged_uint128_t r2_u = r1_u * r1_u;
    const uint64_t r2_half = static_cast<uint64_t>((r2_u + (storaged_uint128_t{1} << 32)) >> 33);
    const storaged_uint128_t r3_q40 = (r2_u * r1_u) >> 56;
    const uint64_t r3_sixth = static_cast<uint64_t>((r3_q40 + 768ULL) / 1536ULL);
    const storaged_uint128_t r4_q48 = (r2_u * r2_u) >> 80;
    const uint64_t r4_24th = static_cast<uint64_t>((r4_q48 + 786432ULL) / 1572864ULL);

    const uint64_t exp_r_q32 = kOneQ32 - r1 + r2_half - r3_sixth + r4_24th;

    uint64_t acc = MulQ32Rounded(kExpNegIntQ32[int_part], kExpNegNib1Q32[nib1]);
    acc = MulQ32Rounded(acc, kExpNegNib2Q32[nib2]);
    return MulQ32Rounded(acc, exp_r_q32);
}

[[nodiscard]] constexpr uint64_t ComputeExpNegFactorQ32ForDaysBp(
    uint32_t delta_bp_per_day,
    uint64_t elapsed_days) noexcept {
    const storaged_uint128_t num =
        ((static_cast<storaged_uint128_t>(delta_bp_per_day) * static_cast<storaged_uint128_t>(elapsed_days)) << 32) +
        5'000ULL;
    const storaged_uint128_t x_q32_u128 = num / 10'000ULL;
    const uint64_t max_x = static_cast<uint64_t>(24ULL) << 32;
    const uint64_t x_q32 = (x_q32_u128 >= max_x) ? max_x : static_cast<uint64_t>(x_q32_u128);
    return ComputeExpNegQ32(x_q32);
}

struct alignas(8) DemurrageDecayResult {
    int64_t  initial_balance_uj{0LL};
    int64_t  remaining_balance_uj{0LL};
    int64_t  recycled_maintenance_uj{0LL};
    int64_t  retained_ratio_bp{10'000LL};
    uint64_t factor_q32{1ULL << 32};
};
static_assert(sizeof(DemurrageDecayResult) == 40, "DemurrageDecayResult must be 40 bytes.");
static_assert(alignof(DemurrageDecayResult) == 8, "DemurrageDecayResult must align to 8 bytes.");

[[nodiscard]] constexpr DemurrageDecayResult ApplyContinuousDemurrageDecay(
    int64_t balance_uj,
    uint32_t delta_bp_per_day,
    uint64_t elapsed_days) noexcept {
    DemurrageDecayResult out{};
    if (balance_uj <= 0LL) {
        return out;
    }
    out.initial_balance_uj = balance_uj;
    out.factor_q32 = ComputeExpNegFactorQ32ForDaysBp(delta_bp_per_day, elapsed_days);
    const storaged_uint128_t scaled =
        (static_cast<storaged_uint128_t>(balance_uj) * static_cast<storaged_uint128_t>(out.factor_q32) +
         (storaged_uint128_t{1} << 31)) >> 32;
    const int64_t rem = (scaled > static_cast<storaged_uint128_t>(balance_uj))
                            ? balance_uj
                            : static_cast<int64_t>(scaled);
    out.remaining_balance_uj = rem;
    out.recycled_maintenance_uj = balance_uj - rem;
    out.retained_ratio_bp = static_cast<int64_t>(
        (static_cast<storaged_uint128_t>(10'000ULL) * out.factor_q32 + (storaged_uint128_t{1} << 31)) >> 32);
    return out;
}

struct alignas(8) EcologicalResourceConfig {
    uint64_t resource_id_hash{0ULL};     // [0..7]
    int64_t  capacity{0LL};              // [8..15] Carrying capacity (L, mg, uJ)
    int64_t  current_draw{0LL};          // [16..23] Current extracted volume
    int64_t  base_lambda_erc_bp{10'000LL}; // [24..31] Baseline multiplier (bp)
    int64_t  max_multiplier_x{1'000LL};  // [32..39] Firewall cut-off multiple (> 1,000x default)
    uint32_t gamma{2U};                  // [40..43] Asymptotic exponent >= 2
    uint32_t hard_cap_bp{9'900U};        // [44..47] Hard extraction ratio ceiling (9,900 bp = 0.99)
};
static_assert(sizeof(EcologicalResourceConfig) == 48, "EcologicalResourceConfig must be exactly 48 bytes.");
static_assert(alignof(EcologicalResourceConfig) == 8, "EcologicalResourceConfig must align to 8 bytes.");

struct alignas(8) AsymptoticErcEvaluationResult {
    bool        allowed{false};
    bool        firewall_tripped{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
    int64_t     projected_draw{0LL};
    int64_t     extraction_ratio_bp{0LL};
    int64_t     lambda_erc_bp{0LL};
    std::string reason{};
};
static_assert(alignof(AsymptoticErcEvaluationResult) == 8, "AsymptoticErcEvaluationResult must align to 8 bytes.");

[[nodiscard]] constexpr int64_t ComputeAsymptoticLambdaErcBp(
    int64_t base_lambda_erc_bp,
    int64_t projected_draw,
    int64_t capacity,
    uint32_t gamma = 2U) noexcept {
    constexpr int64_t kMaxI64 = std::numeric_limits<int64_t>::max();
    if (capacity <= 0LL || projected_draw < 0LL || base_lambda_erc_bp <= 0LL || gamma < 2U) {
        return kMaxI64;
    }
    if (projected_draw >= capacity) {
        return kMaxI64;
    }
    if (projected_draw == 0LL) {
        return base_lambda_erc_bp;
    }
    const storaged_uint128_t q_r =
        (static_cast<storaged_uint128_t>(projected_draw) << 32) / static_cast<storaged_uint128_t>(capacity);
    storaged_uint128_t q_pow = q_r;
    for (uint32_t i = 1U; i < gamma; ++i) {
        q_pow = (q_pow * q_r + (storaged_uint128_t{1} << 31)) >> 32;
    }
    constexpr storaged_uint128_t kOneQ32 = storaged_uint128_t{1} << 32;
    if (q_pow >= kOneQ32) {
        return kMaxI64;
    }
    const storaged_uint128_t denom = kOneQ32 - q_pow;
    const storaged_uint128_t scaled =
        ((static_cast<storaged_uint128_t>(base_lambda_erc_bp) << 32) + (denom >> 1)) / denom;
    return (scaled > static_cast<storaged_uint128_t>(kMaxI64)) ? kMaxI64 : static_cast<int64_t>(scaled);
}

[[nodiscard]] inline AsymptoticErcEvaluationResult EvaluateAsymptoticErcDebit(
    const EcologicalResourceConfig& cfg,
    int64_t requested_delta) {
    AsymptoticErcEvaluationResult out{};
    if (cfg.capacity <= 0LL || cfg.gamma < 2U || requested_delta < 0LL ||
        cfg.current_draw < 0LL || cfg.base_lambda_erc_bp <= 0LL) {
        out.firewall_tripped = true;
        out.lambda_erc_bp = std::numeric_limits<int64_t>::max();
        out.reason = "INVALID_ECOLOGICAL_RESOURCE_OR_DELTA";
        return out;
    }
    constexpr int64_t kMaxI64 = std::numeric_limits<int64_t>::max();
    if (cfg.current_draw > kMaxI64 - requested_delta) {
        out.firewall_tripped = true;
        out.projected_draw = kMaxI64;
        out.extraction_ratio_bp = 10'000LL;
        out.lambda_erc_bp = kMaxI64;
        out.reason = "ERC_FIREWALL_CARRYING_CAPACITY_EXCEEDED";
        return out;
    }
    out.projected_draw = cfg.current_draw + requested_delta;
    const storaged_uint128_t ratio_u =
        (static_cast<storaged_uint128_t>(out.projected_draw) * 10'000ULL) /
        static_cast<storaged_uint128_t>(cfg.capacity);
    out.extraction_ratio_bp = (ratio_u > static_cast<storaged_uint128_t>(kMaxI64))
                                  ? kMaxI64
                                  : static_cast<int64_t>(ratio_u);
    out.lambda_erc_bp = ComputeAsymptoticLambdaErcBp(
        cfg.base_lambda_erc_bp, out.projected_draw, cfg.capacity, cfg.gamma);

    if (out.projected_draw >= cfg.capacity) {
        out.firewall_tripped = true;
        out.reason = "ERC_FIREWALL_CARRYING_CAPACITY_EXCEEDED";
        return out;
    }
    if (out.extraction_ratio_bp >= static_cast<int64_t>(cfg.hard_cap_bp)) {
        out.firewall_tripped = true;
        out.reason = "ERC_FIREWALL_HARD_CAP_RATIO_BREACHED";
        return out;
    }
    const storaged_uint128_t limit_lambda =
        static_cast<storaged_uint128_t>(cfg.base_lambda_erc_bp) *
        static_cast<storaged_uint128_t>(std::max<int64_t>(1LL, cfg.max_multiplier_x));
    if (static_cast<storaged_uint128_t>(out.lambda_erc_bp) > limit_lambda) {
        out.firewall_tripped = true;
        out.reason = "ERC_FIREWALL_ASYMPTOTIC_MULTIPLIER_BREACHED";
        return out;
    }
    out.allowed = true;
    out.reason = "ERC_DEBIT_AUTHORIZED";
    return out;
}

struct alignas(8) BccCycleClearingResult {
    bool     zero_sum_preserved{true};
    bool     per_node_net_preserved{true};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
    uint32_t elementary_cycles_detected{0U};
    uint32_t cycles_cleared{0U};
    int64_t  total_debt_cleared_uj{0LL};
    int64_t  global_balance_sum_uj{0LL};
};
static_assert(sizeof(BccCycleClearingResult) == 32, "BccCycleClearingResult must be 32 bytes.");
static_assert(alignof(BccCycleClearingResult) == 8, "BccCycleClearingResult must align to 8 bytes.");

[[nodiscard]] inline std::map<uint64_t, int64_t> ComputeBccNodeNetBalancesUj(
    const std::map<std::pair<uint64_t, uint64_t>, PairwiseBccChannel>& channels) {
    std::map<uint64_t, int64_t> net;
    for (const auto& [uv, ch] : channels) {
        net[uv.first] -= ch.balance_u_to_v_uj;
        net[uv.second] -= ch.balance_v_to_u_uj;
    }
    return net;
}

namespace detail {

class JohnsonCycleFinder {
public:
    explicit JohnsonCycleFinder(size_t n)
        : n_(n), adj_(n), blocked_(n, 0U), b_lists_(n) {}

    void AddDirectedEdge(size_t u, size_t v) {
        if (u < n_ && v < n_ && u != v) {
            adj_[u].insert(v);
        }
    }

    [[nodiscard]] std::vector<std::vector<size_t>> FindAllElementaryCycles(size_t max_cycles = 4096U) {
        cycles_.clear();
        max_cycles_ = max_cycles;
        for (size_t s = 0U; s < n_; ++s) {
            if (cycles_.size() >= max_cycles_) {
                break;
            }
            const auto scc_info = FindLeastNonTrivialScc(s);
            if (!scc_info.found) {
                break;
            }
            s = scc_info.least_vertex;
            scc_adj_.assign(n_, {});
            for (size_t u : scc_info.members) {
                blocked_[u] = 0U;
                b_lists_[u].clear();
                for (size_t w : adj_[u]) {
                    if (scc_info.in_scc[w] != 0U) {
                        scc_adj_[u].push_back(w);
                    }
                }
            }
            stack_.clear();
            (void)Circuit(s, s);
        }
        return cycles_;
    }

private:
    struct SccResult {
        bool                 found{false};
        [[maybe_unused]] uint8_t pad_0_[7]{0U};
        size_t               least_vertex{0U};
        std::vector<size_t>  members{};
        std::vector<uint8_t> in_scc{};
    };

    [[nodiscard]] SccResult FindLeastNonTrivialScc(size_t start_s) const {
        std::vector<int64_t> index(n_, -1);
        std::vector<int64_t> lowlink(n_, -1);
        std::vector<uint8_t> on_stack(n_, 0U);
        std::vector<size_t> tstack;
        tstack.reserve(n_);
        int64_t next_idx = 0;

        SccResult best{};
        best.least_vertex = n_;

        struct TarjanRunner {
            const JohnsonCycleFinder& self;
            size_t start_s;
            std::vector<int64_t>& index;
            std::vector<int64_t>& lowlink;
            std::vector<uint8_t>& on_stack;
            std::vector<size_t>& tstack;
            int64_t& next_idx;
            SccResult& best;

            void StrongConnect(size_t v) {
                index[v] = next_idx;
                lowlink[v] = next_idx;
                ++next_idx;
                tstack.push_back(v);
                on_stack[v] = 1U;

                for (size_t w : self.adj_[v]) {
                    if (w < start_s) {
                        continue;
                    }
                    if (index[w] == -1) {
                        StrongConnect(w);
                        lowlink[v] = std::min(lowlink[v], lowlink[w]);
                    } else if (on_stack[w] != 0U) {
                        lowlink[v] = std::min(lowlink[v], index[w]);
                    }
                }

                if (lowlink[v] == index[v]) {
                    std::vector<size_t> comp;
                    size_t w = 0U;
                    do {
                        w = tstack.back();
                        tstack.pop_back();
                        on_stack[w] = 0U;
                        comp.push_back(w);
                    } while (w != v);

                    if (comp.size() > 1U) {
                        size_t mn = comp[0];
                        for (size_t x : comp) {
                            mn = std::min(mn, x);
                        }
                        if (!best.found || mn < best.least_vertex) {
                            best.found = true;
                            best.least_vertex = mn;
                            best.members = std::move(comp);
                        }
                    }
                }
            }
        } runner{*this, start_s, index, lowlink, on_stack, tstack, next_idx, best};

        for (size_t v = start_s; v < n_; ++v) {
            if (index[v] == -1) {
                runner.StrongConnect(v);
            }
        }
        if (best.found) {
            best.in_scc.assign(n_, 0U);
            for (size_t x : best.members) {
                best.in_scc[x] = 1U;
            }
        }
        return best;
    }

    void Unblock(size_t u) {
        blocked_[u] = 0U;
        while (!b_lists_[u].empty()) {
            const size_t w = *b_lists_[u].begin();
            b_lists_[u].erase(b_lists_[u].begin());
            if (blocked_[w] != 0U) {
                Unblock(w);
            }
        }
    }

    bool Circuit(size_t v, size_t start_s) {
        bool f = false;
        stack_.push_back(v);
        blocked_[v] = 1U;

        for (size_t w : scc_adj_[v]) {
            if (cycles_.size() >= max_cycles_) {
                break;
            }
            if (w == start_s) {
                cycles_.push_back(stack_);
                f = true;
            } else if (blocked_[w] == 0U) {
                if (Circuit(w, start_s)) {
                    f = true;
                }
            }
        }

        if (f) {
            Unblock(v);
        } else {
            for (size_t w : scc_adj_[v]) {
                b_lists_[w].insert(v);
            }
        }
        stack_.pop_back();
        return f;
    }

    size_t n_{0U};
    size_t max_cycles_{4096U};
    std::vector<std::set<size_t>> adj_{};
    std::vector<std::vector<size_t>> scc_adj_{};
    std::vector<uint8_t> blocked_{};
    std::vector<std::set<size_t>> b_lists_{};
    std::vector<size_t> stack_{};
    std::vector<std::vector<size_t>> cycles_{};
};

} // namespace detail

/**
 * @brief Johnson's O((V+E)(c+1)) elementary directed cycle detection & cancellation over
 *        Pairwise Bilateral Clearing Channels (std::map/std::set/std::vector only, 0 floats).
 */
[[nodiscard]] inline BccCycleClearingResult ExecuteBccCycleClearingPass(
    std::map<std::pair<uint64_t, uint64_t>, PairwiseBccChannel>& channels) {
    BccCycleClearingResult res{};
    for (const auto& [uv, ch] : channels) {
        (void)uv;
        if ((ch.balance_u_to_v_uj + ch.balance_v_to_u_uj) != 0LL) {
            res.zero_sum_preserved = false;
            return res;
        }
    }

    const auto net_before = ComputeBccNodeNetBalancesUj(channels);

    const size_t max_rounds = channels.size() + 2U;
    for (size_t round = 0U; round < max_rounds; ++round) {
        std::set<uint64_t> nodes;
        struct DirectedRef {
            std::pair<uint64_t, uint64_t> key{};
            bool u_to_v{true};
            [[maybe_unused]] uint8_t pad_0_[7]{0U};
        };
        std::map<std::pair<uint64_t, uint64_t>, std::vector<DirectedRef>> edge_refs;

        for (const auto& [uv, ch] : channels) {
            if (uv.first == uv.second) {
                continue;
            }
            if (ch.balance_u_to_v_uj > 0LL) {
                nodes.insert(uv.first);
                nodes.insert(uv.second);
                edge_refs[{uv.first, uv.second}].push_back(DirectedRef{uv, true, {0U}});
            } else if (ch.balance_v_to_u_uj > 0LL) {
                nodes.insert(uv.first);
                nodes.insert(uv.second);
                edge_refs[{uv.second, uv.first}].push_back(DirectedRef{uv, false, {0U}});
            }
        }

        if (nodes.size() < 2U) {
            break;
        }

        std::vector<uint64_t> idx_to_node(nodes.begin(), nodes.end());
        std::map<uint64_t, size_t> node_to_idx;
        for (size_t i = 0U; i < idx_to_node.size(); ++i) {
            node_to_idx[idx_to_node[i]] = i;
        }

        detail::JohnsonCycleFinder finder(idx_to_node.size());
        for (const auto& [dir_uv, refs] : edge_refs) {
            (void)refs;
            finder.AddDirectedEdge(node_to_idx[dir_uv.first], node_to_idx[dir_uv.second]);
        }

        const auto cycles = finder.FindAllElementaryCycles();
        if (round == 0U) {
            res.elementary_cycles_detected = static_cast<uint32_t>(cycles.size());
        }
        if (cycles.empty()) {
            break;
        }

        bool cleared_any_in_round = false;
        for (const auto& cyc : cycles) {
            if (cyc.size() < 2U) {
                continue;
            }
            int64_t bottleneck = std::numeric_limits<int64_t>::max();
            for (size_t i = 0U; i < cyc.size(); ++i) {
                const uint64_t from = idx_to_node[cyc[i]];
                const uint64_t to = idx_to_node[cyc[(i + 1U) % cyc.size()]];
                const auto it_refs = edge_refs.find({from, to});
                if (it_refs == edge_refs.end()) {
                    bottleneck = 0LL;
                    break;
                }
                int64_t edge_avail = 0LL;
                for (const auto& ref : it_refs->second) {
                    const auto& ch = channels[ref.key];
                    const int64_t w = ref.u_to_v ? ch.balance_u_to_v_uj : ch.balance_v_to_u_uj;
                    if (w > edge_avail) {
                        edge_avail = w;
                    }
                }
                bottleneck = std::min(bottleneck, edge_avail);
                if (bottleneck <= 0LL) {
                    break;
                }
            }
            if (bottleneck <= 0LL || bottleneck == std::numeric_limits<int64_t>::max()) {
                continue;
            }
            for (size_t i = 0U; i < cyc.size(); ++i) {
                const uint64_t from = idx_to_node[cyc[i]];
                const uint64_t to = idx_to_node[cyc[(i + 1U) % cyc.size()]];
                for (const auto& ref : edge_refs[{from, to}]) {
                    auto& ch = channels[ref.key];
                    const int64_t w = ref.u_to_v ? ch.balance_u_to_v_uj : ch.balance_v_to_u_uj;
                    if (w >= bottleneck) {
                        if (ref.u_to_v) {
                            ch.balance_u_to_v_uj -= bottleneck;
                            ch.balance_v_to_u_uj += bottleneck;
                        } else {
                            ch.balance_v_to_u_uj -= bottleneck;
                            ch.balance_u_to_v_uj += bottleneck;
                        }
                        break;
                    }
                }
            }
            ++res.cycles_cleared;
            res.total_debt_cleared_uj += bottleneck;
            cleared_any_in_round = true;
        }
        if (!cleared_any_in_round) {
            break;
        }
    }

    for (const auto& [uv, ch] : channels) {
        (void)uv;
        if ((ch.balance_u_to_v_uj + ch.balance_v_to_u_uj) != 0LL) {
            res.zero_sum_preserved = false;
        }
        res.global_balance_sum_uj += (ch.balance_u_to_v_uj + ch.balance_v_to_u_uj);
    }

    const auto net_after = ComputeBccNodeNetBalancesUj(channels);
    for (const auto& [node, bal] : net_before) {
        const auto it = net_after.find(node);
        const int64_t bal_after = (it == net_after.end()) ? 0LL : it->second;
        if (bal != bal_after) {
            res.per_node_net_preserved = false;
            break;
        }
    }
    return res;
}

struct alignas(8) CommonsJubileeRequest {
    uint64_t resolution_cid_hash{0ULL};
    uint32_t council_quorum_signatures{0U};
    uint32_t required_quorum{3U};
    uint8_t  council_ratified{0U};
    uint8_t  structural_crisis_declared{0U};
    uint8_t  bankruptcy_litigation_invoked{0U}; // Must be 0 (strict constitutional non-litigation guard)
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
    std::vector<std::pair<uint64_t, uint64_t>> target_channels{};
};
static_assert(alignof(CommonsJubileeRequest) == 8, "CommonsJubileeRequest must align to 8 bytes.");

struct alignas(8) CommonsJubileeResult {
    bool        executed{false};
    [[maybe_unused]] uint8_t pad_0_[3]{0U};
    uint32_t    channels_reset{0U};
    int64_t     gross_reset_volume_uj{0LL};
    std::string reason{};
};
static_assert(alignof(CommonsJubileeResult) == 8, "CommonsJubileeResult must align to 8 bytes.");

[[nodiscard]] inline CommonsJubileeResult ExecuteCommonsJubilee(
    std::map<std::pair<uint64_t, uint64_t>, PairwiseBccChannel>& channels,
    const CommonsJubileeRequest& req) {
    CommonsJubileeResult out{};
    if (req.bankruptcy_litigation_invoked != 0U) {
        out.reason = "REJECTED_BANKRUPTCY_LITIGATION_PROHIBITED";
        return out;
    }
    if (req.resolution_cid_hash == 0ULL ||
        req.council_ratified == 0U ||
        req.structural_crisis_declared == 0U) {
        out.reason = "REJECTED_UNRATIFIED_OR_NO_CRISIS_DECLARATION";
        return out;
    }
    const uint32_t min_quorum = std::max<uint32_t>(3U, req.required_quorum);
    if (req.council_quorum_signatures < min_quorum) {
        out.reason = "REJECTED_INSUFFICIENT_COUNCIL_QUORUM";
        return out;
    }

    auto reset_channel = [&](PairwiseBccChannel& ch) {
        if (ch.balance_u_to_v_uj != 0LL || ch.balance_v_to_u_uj != 0LL) {
            const int64_t mag = (ch.balance_u_to_v_uj >= 0LL)
                                    ? ch.balance_u_to_v_uj
                                    : ch.balance_v_to_u_uj;
            out.gross_reset_volume_uj += mag;
            ch.balance_u_to_v_uj = 0LL;
            ch.balance_v_to_u_uj = 0LL;
            ++out.channels_reset;
        }
    };

    if (req.target_channels.empty()) {
        for (auto& [uv, ch] : channels) {
            (void)uv;
            reset_channel(ch);
        }
    } else {
        for (const auto& uv : req.target_channels) {
            if (auto it = channels.find(uv); it != channels.end()) {
                reset_channel(it->second);
            } else if (auto rev = channels.find({uv.second, uv.first}); rev != channels.end()) {
                reset_channel(rev->second);
            }
        }
    }

    out.executed = true;
    out.reason = "COMMONS_JUBILEE_EXECUTED_ZERO_SUM";
    return out;
}

/**
 * @brief Deterministic Layer 3 Content-Addressed Merkle DAG & Pairwise BCC Storage Engine.
 */
class StoragedEngine {
public:
    StoragedEngine() = default;

    bool CommitMerkleArtifact(MerkleArtifactRecord rec) {
        if (!VerifyMerkleArtifactConsensus(rec)) {
            return false;
        }
        artifacts_[rec.artifact_cid_hash] = rec;
        return true;
    }

    [[nodiscard]] const MerkleArtifactRecord* FindArtifact(uint64_t artifact_cid_hash) const noexcept {
        auto it = artifacts_.find(artifact_cid_hash);
        if (it == artifacts_.end()) {
            return nullptr;
        }
        return &it->second;
    }

    [[nodiscard]] size_t GetArtifactCount() const noexcept {
        return artifacts_.size();
    }

    bool RecordThermodynamicProof(const ThermodynamicProofRecordV50& rec) {
        if (rec.blueprint_cid_hash == 0ULL ||
            rec.signed_proof == 0U ||
            rec.batch_count == 0U ||
            rec.spoilage_rate_bp > 10000U ||
            rec.exergy_per_mg_uj < 0LL) {
            return false;
        }
        auto it = thermodynamic_proofs_.find(rec.blueprint_cid_hash);
        if (it == thermodynamic_proofs_.end()) {
            thermodynamic_proofs_.emplace(rec.blueprint_cid_hash, rec);
            return true;
        }
        ThermodynamicProofRecordV50& prev = it->second;
        const uint64_t n_old = prev.batch_count;
        const uint64_t n_new = rec.batch_count;
        const uint64_t n_tot = n_old + n_new;
        if (n_tot == 0ULL) {
            return false;
        }
        prev.spoilage_rate_bp = static_cast<uint32_t>(
            (static_cast<uint64_t>(prev.spoilage_rate_bp) * n_old +
             static_cast<uint64_t>(rec.spoilage_rate_bp) * n_new) /
            n_tot);
        prev.exergy_per_mg_uj =
            (prev.exergy_per_mg_uj * static_cast<int64_t>(n_old) +
             rec.exergy_per_mg_uj * static_cast<int64_t>(n_new)) /
            static_cast<int64_t>(n_tot);
        prev.observed_mtbf_sec = static_cast<uint32_t>(
            (static_cast<uint64_t>(prev.observed_mtbf_sec) * n_old +
             static_cast<uint64_t>(rec.observed_mtbf_sec) * n_new) /
            n_tot);
        prev.batch_count = (n_tot > std::numeric_limits<uint32_t>::max())
                               ? std::numeric_limits<uint32_t>::max()
                               : static_cast<uint32_t>(n_tot);
        prev.timestamp_hlc = std::max(prev.timestamp_hlc, rec.timestamp_hlc);
        prev.signed_proof = 1U;
        return true;
    }

    [[nodiscard]] std::vector<ThermodynamicProofRecordV50> RankEmpiricalLineage() const {
        std::vector<ThermodynamicProofRecordV50> out;
        out.reserve(thermodynamic_proofs_.size());
        for (const auto& [cid_hash, rec] : thermodynamic_proofs_) {
            (void)cid_hash;
            out.push_back(rec);
        }
        std::sort(out.begin(), out.end(),
                  [](const ThermodynamicProofRecordV50& a, const ThermodynamicProofRecordV50& b) noexcept {
                      if (a.spoilage_rate_bp != b.spoilage_rate_bp) {
                          return a.spoilage_rate_bp < b.spoilage_rate_bp;
                      }
                      if (a.exergy_per_mg_uj != b.exergy_per_mg_uj) {
                          return a.exergy_per_mg_uj < b.exergy_per_mg_uj;
                      }
                      if (a.observed_mtbf_sec != b.observed_mtbf_sec) {
                          return a.observed_mtbf_sec > b.observed_mtbf_sec;
                      }
                      return a.blueprint_cid_hash < b.blueprint_cid_hash;
                  });
        return out;
    }

    [[nodiscard]] const ThermodynamicProofRecordV50* FindThermodynamicProof(uint64_t cid_hash) const noexcept {
        auto it = thermodynamic_proofs_.find(cid_hash);
        return (it == thermodynamic_proofs_.end()) ? nullptr : &it->second;
    }

    [[nodiscard]] size_t GetThermodynamicProofCount() const noexcept {
        return thermodynamic_proofs_.size();
    }

    // Anonymous Appetite Leases (HLC-indexed std::map store + silent expiration reaper)
    bool StoreAnonymousAppetiteLease(const AnonymousAppetiteLeaseV50& lease) {
        if (lease.lease_nonce_hash == 0ULL ||
            lease.expiry_hlc_ms <= lease.issued_hlc_ms ||
            lease.requested_mass_mg == 0U) {
            return false;
        }
        appetite_leases_[lease.lease_nonce_hash] = lease;
        return true;
    }

    size_t ReapExpiredAppetiteLeases(uint64_t now_hlc_ms) {
        size_t reaped = 0U;
        for (auto it = appetite_leases_.begin(); it != appetite_leases_.end();) {
            if (it->second.expiry_hlc_ms <= now_hlc_ms) {
                it = appetite_leases_.erase(it);
                ++reaped;
            } else {
                ++it;
            }
        }
        return reaped;
    }

    [[nodiscard]] std::vector<AnonymousAppetiteLeaseV50> GetActiveAppetiteLeases(
        uint64_t now_hlc_ms = 0ULL) const {
        std::vector<AnonymousAppetiteLeaseV50> out;
        out.reserve(appetite_leases_.size());
        for (const auto& [nonce, lease] : appetite_leases_) {
            (void)nonce;
            if (now_hlc_ms > 0ULL && lease.expiry_hlc_ms <= now_hlc_ms) {
                continue;
            }
            out.push_back(lease);
        }
        return out;
    }

    [[nodiscard]] size_t GetAppetiteLeaseCount() const noexcept {
        return appetite_leases_.size();
    }

    void ResetMultiLensStores() {
        appetite_leases_.clear();
        pantry_batches_.clear();
        workshop_tools_.clear();
        retrofit_records_.clear();
        cumulative_potw_exergy_uj_ = 0LL;
    }

    // Pantry Perishable Batch store (std::map indexed by item_id)
    void UpsertPantryBatch(std::string_view item_id, const PantryPerishableBatchV50& batch) {
        pantry_batches_[std::string(item_id)] = batch;
    }

    [[nodiscard]] const PantryPerishableBatchV50* FindPantryBatch(std::string_view item_id) const {
        auto it = pantry_batches_.find(std::string(item_id));
        return (it == pantry_batches_.end()) ? nullptr : &it->second;
    }

    [[nodiscard]] PantryPerishableBatchV50* FindPantryBatchMutable(std::string_view item_id) {
        auto it = pantry_batches_.find(std::string(item_id));
        return (it == pantry_batches_.end()) ? nullptr : &it->second;
    }

    [[nodiscard]] const std::map<std::string, PantryPerishableBatchV50>& AllPantryBatches() const noexcept {
        return pantry_batches_;
    }

    bool StepPantryBatchTtl(
        std::string_view item_id,
        int64_t delta_ms,
        int64_t temp_override_mk = -1LL) {
        auto it = pantry_batches_.find(std::string(item_id));
        if (it == pantry_batches_.end()) {
            return false;
        }
        StepPantryArrheniusTtlDecay(it->second, delta_ms, temp_override_mk);
        return true;
    }

    // Workshop Durable Tool Twin store (std::map indexed by asset_id)
    void UpsertWorkshopTool(std::string_view asset_id, const WorkshopDurableToolTwinV50& tool) {
        workshop_tools_[std::string(asset_id)] = tool;
    }

    [[nodiscard]] const WorkshopDurableToolTwinV50* FindWorkshopTool(std::string_view asset_id) const {
        auto it = workshop_tools_.find(std::string(asset_id));
        return (it == workshop_tools_.end()) ? nullptr : &it->second;
    }

    [[nodiscard]] WorkshopDurableToolTwinV50* FindWorkshopToolMutable(std::string_view asset_id) {
        auto it = workshop_tools_.find(std::string(asset_id));
        return (it == workshop_tools_.end()) ? nullptr : &it->second;
    }

    [[nodiscard]] const std::map<std::string, WorkshopDurableToolTwinV50>& AllWorkshopTools() const noexcept {
        return workshop_tools_;
    }

    bool RecordWorkshopUsage(
        std::string_view asset_id,
        int64_t use_delta_ms,
        int64_t cycles_delta,
        int64_t wear_delta_bp,
        int64_t drift_delta_bp = 0LL,
        int64_t idle_days = 0LL) {
        auto it = workshop_tools_.find(std::string(asset_id));
        if (it == workshop_tools_.end()) {
            return false;
        }
        RecordWorkshopToolUsage(
            it->second, use_delta_ms, cycles_delta, wear_delta_bp, drift_delta_bp, idle_days);
        return true;
    }

    /**
     * @brief Record a Right-to-Repair Proof of Stewardship retrofit (`SS-EP13-003`).
     *        Requires QUALITY_RETROFIT_HYBRID (0x08), positive embodied exergy rescue,
     *        strict ERC reduction (pre > post), and valid non-zero CID/steward hashes.
     */
    [[nodiscard]] RetrofitValidationResult RecordRightToRepairRetrofit(
        std::string_view asset_id,
        const ProofOfStewardshipRetrofitRecordV50& rec) {
        RetrofitValidationResult res{};
        auto it = workshop_tools_.find(std::string(asset_id));
        if (it == workshop_tools_.end()) {
            res.reason = "WORKSHOP_ASSET_NOT_FOUND";
            return res;
        }
        if (it->second.quality_flags != 0x08U) {
            res.reason = "REQUIRES_RETROFIT_HYBRID_0X08_PROVENANCE";
            return res;
        }
        if (!IsNonZeroHash32(rec.retrofit_tx_cid) ||
            !IsNonZeroHash32(rec.steward_did_hash)) {
            res.reason = "INVALID_RETROFIT_CID_OR_STEWARD_HASH";
            return res;
        }
        if (rec.rescued_chassis_embodied_exergy_uj <= 0LL) {
            res.reason = "NON_POSITIVE_RESCUED_EMBODIED_EXERGY";
            return res;
        }
        if (rec.pre_retrofit_erc_per_cycle_uj <= rec.post_retrofit_erc_per_cycle_uj ||
            rec.post_retrofit_erc_per_cycle_uj < 0LL) {
            res.reason = "NO_ERC_REDUCTION_SYNTHETIC_REJECTED";
            return res;
        }
        if (rec.minted_stewardship_bonus_bp <= 0LL) {
            res.reason = "NON_POSITIVE_STEWARDSHIP_BONUS";
            return res;
        }
        const std::string key(asset_id);
        ProofOfStewardshipRetrofitRecordV50 stored = rec;
        if (!IsNonZeroHash32(stored.tool_did_hash)) {
            stored.tool_did_hash = it->second.tool_did_hash;
        }
        retrofit_records_[key] = stored;
        cumulative_potw_exergy_uj_ += stored.rescued_chassis_embodied_exergy_uj;
        res.accepted = true;
        res.erc_reduction_per_cycle_uj =
            stored.pre_retrofit_erc_per_cycle_uj - stored.post_retrofit_erc_per_cycle_uj;
        res.potw_exergy_credited_uj = stored.rescued_chassis_embodied_exergy_uj;
        res.minted_stewardship_bonus_bp = stored.minted_stewardship_bonus_bp;
        res.reason = "RIGHT_TO_REPAIR_POTW_RECORDED";
        return res;
    }

    /**
     * @brief Atomically transition a Scavenged (0x04) tool to Hybrid (0x08) -80% standby
     *        when a valid Right-to-Repair retrofit kit ProofOfStewardshipRetrofitRecordV50 passes.
     */
    [[nodiscard]] RetrofitValidationResult InstallRightToRepairRetrofitKit(
        std::string_view asset_id,
        uint8_t kit_quality_flags,
        const ProofOfStewardshipRetrofitRecordV50& rec) {
        RetrofitValidationResult res{};
        auto it = workshop_tools_.find(std::string(asset_id));
        if (it == workshop_tools_.end()) {
            res.reason = "WORKSHOP_ASSET_NOT_FOUND";
            return res;
        }
        if (kit_quality_flags != 0x08U) {
            res.reason = "INVALID_RETROFIT_KIT_QUALITY_FLAG";
            return res;
        }
        if (it->second.fleet_tier != 0U && it->second.quality_flags != 0x08U) {
            res.reason = "ASSET_NOT_ELIGIBLE_FOR_HYBRID_RETROFIT";
            return res;
        }
        const auto saved_tool = it->second;
        it->second.quality_flags = 0x08U;
        it->second.fleet_tier = 1U;
        res = RecordRightToRepairRetrofit(asset_id, rec);
        if (!res.accepted) {
            it->second = saved_tool;
            return res;
        }
        // Apply genuine Stage II hardware reliability shifts (-80% standby, lower ERC/cycle)
        it->second.parasitic_shim_overhead_mw =
            (saved_tool.parasitic_shim_overhead_mw > 0LL)
                ? (saved_tool.parasitic_shim_overhead_mw / 5LL)
                : 3'600LL;
        it->second.erc_amortized_per_cycle_uj = rec.post_retrofit_erc_per_cycle_uj;
        it->second.observed_mtbf_sec = 900'000LL;
        return res;
    }

    [[nodiscard]] size_t GetRetrofitRecordCount() const noexcept {
        return retrofit_records_.size();
    }

    [[nodiscard]] const ProofOfStewardshipRetrofitRecordV50* FindRetrofitRecord(
        std::string_view asset_id) const {
        auto it = retrofit_records_.find(std::string(asset_id));
        return (it == retrofit_records_.end()) ? nullptr : &it->second;
    }

    [[nodiscard]] const std::map<std::string, ProofOfStewardshipRetrofitRecordV50>& AllRetrofitRecords() const noexcept {
        return retrofit_records_;
    }

    [[nodiscard]] int64_t CumulativeRescuedPotwExergyUj() const noexcept {
        return cumulative_potw_exergy_uj_;
    }

    // Fast-Path Hazard Preemption Receipt store (std::map indexed by receipt_cid_hash)
    bool RecordPreemptionReceipt(const PreemptionReceiptRecordV50& rec) {
        if (rec.receipt_cid_hash == 0ULL ||
            rec.hazard_class == 0U ||
            rec.priority_tier < 900U ||
            rec.preemption_latency_ms > 100U ||
            (rec.quality_flags & 0x01U) != 0U) {
            return false;
        }
        preemption_receipts_[rec.receipt_cid_hash] = rec;
        return true;
    }

    [[nodiscard]] size_t GetPreemptionReceiptCount() const noexcept {
        return preemption_receipts_.size();
    }

    [[nodiscard]] std::vector<PreemptionReceiptRecordV50> AllPreemptionReceipts() const {
        std::vector<PreemptionReceiptRecordV50> out;
        out.reserve(preemption_receipts_.size());
        for (const auto& [cid, rec] : preemption_receipts_) {
            (void)cid;
            out.push_back(rec);
        }
        return out;
    }

    [[nodiscard]] bool ApplyStateDelta(const StateDeltaOp& op, int64_t override_reference_ms = -1LL) {
        return crdt_ledger_.ApplyDelta(op, override_reference_ms);
    }

    [[nodiscard]] DeltaCrdtLedgerEngine& CrdtLedger() noexcept { return crdt_ledger_; }
    [[nodiscard]] const DeltaCrdtLedgerEngine& CrdtLedger() const noexcept { return crdt_ledger_; }
    [[nodiscard]] uint64_t ComputeConvergenceDigest() const noexcept {
        return crdt_ledger_.ComputeConvergenceDigest();
    }

    // ---- Sprint 30 (`SS-EP3-003`, `SS-EP3-004`, `SS-EP3-005`) Engine Methods ----

    [[nodiscard]] PotwMintResult MintPotwNegentropy(
        const PotwMintRequestV50& req,
        uint64_t resource_id_hash = 0ULL) {
        const bool tripped = (resource_id_hash != 0ULL)
                                 ? IsErcFirewallTripped(resource_id_hash)
                                 : AnyErcFirewallTripped();
        const PotwMintResult res = oasis::daemons::storaged::MintPotwNegentropy(req, tripped);
        if (res.accepted) {
            stewardship_pool_uj_ += res.minted_credits_uj;
            if (req.steward_node_hash != 0ULL) {
                steward_balances_uj_[req.steward_node_hash] += res.minted_credits_uj;
            }
        }
        return res;
    }

    void SetStewardBalanceUj(uint64_t steward_node_hash, int64_t balance_uj) {
        const int64_t clamped = std::max<int64_t>(0LL, balance_uj);
        const int64_t prev = steward_balances_uj_[steward_node_hash];
        steward_balances_uj_[steward_node_hash] = clamped;
        stewardship_pool_uj_ += (clamped - prev);
    }

    [[nodiscard]] DemurrageDecayResult ApplyDailyDemurrageToSteward(
        uint64_t steward_node_hash,
        uint32_t delta_bp_per_day,
        uint64_t elapsed_days) {
        auto it = steward_balances_uj_.find(steward_node_hash);
        if (it == steward_balances_uj_.end() || it->second <= 0LL) {
            return DemurrageDecayResult{};
        }
        const DemurrageDecayResult decay =
            ApplyContinuousDemurrageDecay(it->second, delta_bp_per_day, elapsed_days);
        it->second = decay.remaining_balance_uj;
        stewardship_pool_uj_ = std::max<int64_t>(0LL, stewardship_pool_uj_ - decay.recycled_maintenance_uj);
        ecological_maintenance_fund_uj_ += decay.recycled_maintenance_uj;
        return decay;
    }

    [[nodiscard]] int64_t StewardshipPoolExergyUj() const noexcept {
        return stewardship_pool_uj_;
    }

    [[nodiscard]] int64_t EcologicalMaintenanceFundUj() const noexcept {
        return ecological_maintenance_fund_uj_;
    }

    [[nodiscard]] int64_t StewardBalanceUj(uint64_t steward_node_hash) const noexcept {
        auto it = steward_balances_uj_.find(steward_node_hash);
        return (it == steward_balances_uj_.end()) ? 0LL : it->second;
    }

    [[nodiscard]] int64_t QueryAvailableExergyReserveUj(uint64_t steward_node_hash = 0ULL) const noexcept {
        if (steward_node_hash == 0ULL) {
            return stewardship_pool_uj_;
        }
        return StewardBalanceUj(steward_node_hash);
    }

    void ConfigureEcologicalResource(const EcologicalResourceConfig& cfg) {
        if (cfg.resource_id_hash == 0ULL) {
            return;
        }
        ecological_resources_[cfg.resource_id_hash] = cfg;
        erc_firewall_tripped_[cfg.resource_id_hash] = false;
    }

    [[nodiscard]] AsymptoticErcEvaluationResult RequestResourceExtractionDebit(
        uint64_t resource_id_hash,
        int64_t requested_delta) {
        auto it = ecological_resources_.find(resource_id_hash);
        if (it == ecological_resources_.end()) {
            AsymptoticErcEvaluationResult out{};
            out.firewall_tripped = true;
            out.reason = "ECOLOGICAL_RESOURCE_NOT_FOUND";
            return out;
        }
        AsymptoticErcEvaluationResult eval = EvaluateAsymptoticErcDebit(it->second, requested_delta);
        if (eval.allowed) {
            it->second.current_draw = eval.projected_draw;
            erc_firewall_tripped_[resource_id_hash] = false;
        } else {
            erc_firewall_tripped_[resource_id_hash] = true;
        }
        return eval;
    }

    [[nodiscard]] const EcologicalResourceConfig* GetEcologicalResource(uint64_t resource_id_hash) const noexcept {
        auto it = ecological_resources_.find(resource_id_hash);
        return (it == ecological_resources_.end()) ? nullptr : &it->second;
    }

    [[nodiscard]] bool IsErcFirewallTripped(uint64_t resource_id_hash) const noexcept {
        auto it = erc_firewall_tripped_.find(resource_id_hash);
        return (it != erc_firewall_tripped_.end()) && it->second;
    }

    [[nodiscard]] bool AnyErcFirewallTripped() const noexcept {
        for (const auto& [rid, tripped] : erc_firewall_tripped_) {
            (void)rid;
            if (tripped) {
                return true;
            }
        }
        return false;
    }

    void ClearEcologicalFirewall(uint64_t resource_id_hash) {
        erc_firewall_tripped_[resource_id_hash] = false;
    }

    bool UpsertBccChannel(uint64_t u_node_hash, uint64_t v_node_hash, const PairwiseBccChannel& ch) {
        if (u_node_hash == v_node_hash || (ch.balance_u_to_v_uj + ch.balance_v_to_u_uj) != 0LL) {
            return false;
        }
        if (u_node_hash < v_node_hash) {
            bcc_channels_[{u_node_hash, v_node_hash}] = ch;
        } else {
            PairwiseBccChannel flipped = ch;
            flipped.balance_u_to_v_uj = ch.balance_v_to_u_uj;
            flipped.balance_v_to_u_uj = ch.balance_u_to_v_uj;
            flipped.credit_limit_u_to_v_uj = ch.credit_limit_v_to_u_uj;
            flipped.credit_limit_v_to_u_uj = ch.credit_limit_u_to_v_uj;
            bcc_channels_[{v_node_hash, u_node_hash}] = flipped;
        }
        return true;
    }

    [[nodiscard]] BccCycleClearingResult ExecuteCycleClearingPass() {
        return ExecuteBccCycleClearingPass(bcc_channels_);
    }

    [[nodiscard]] CommonsJubileeResult ExecuteCommonsJubilee(const CommonsJubileeRequest& req) {
        const CommonsJubileeResult res = oasis::daemons::storaged::ExecuteCommonsJubilee(bcc_channels_, req);
        if (res.executed) {
            ++jubilee_history_count_;
        }
        return res;
    }

    [[nodiscard]] const std::map<std::pair<uint64_t, uint64_t>, PairwiseBccChannel>& AllBccChannels() const noexcept {
        return bcc_channels_;
    }

    [[nodiscard]] uint32_t JubileeCount() const noexcept {
        return jubilee_history_count_;
    }

private:
    std::map<uint64_t, MerkleArtifactRecord> artifacts_{};
    std::map<uint64_t, ThermodynamicProofRecordV50> thermodynamic_proofs_{};
    std::map<uint64_t, AnonymousAppetiteLeaseV50> appetite_leases_{};
    std::map<std::string, PantryPerishableBatchV50> pantry_batches_{};
    std::map<std::string, WorkshopDurableToolTwinV50> workshop_tools_{};
    std::map<std::string, ProofOfStewardshipRetrofitRecordV50> retrofit_records_{};
    int64_t cumulative_potw_exergy_uj_{0LL};
    int64_t stewardship_pool_uj_{0LL};
    int64_t ecological_maintenance_fund_uj_{0LL};
    std::map<uint64_t, int64_t> steward_balances_uj_{};
    std::map<uint64_t, EcologicalResourceConfig> ecological_resources_{};
    std::map<uint64_t, bool> erc_firewall_tripped_{};
    std::map<std::pair<uint64_t, uint64_t>, PairwiseBccChannel> bcc_channels_{};
    std::map<uint64_t, PreemptionReceiptRecordV50> preemption_receipts_{};
    DeltaCrdtLedgerEngine crdt_ledger_{};
    uint32_t jubilee_history_count_{0U};
    [[maybe_unused]] uint8_t pad_tail_[4]{0U};
};

// ============================================================================
// Sprint 33 (SS-EP3-006): Pre-Partition Localized Microgrid State Trie Sharding
// & Meshed Spatial Correlation Oracle Engine (Zero Floats, Zero OpenSSL, Zero fmov)
// ============================================================================

struct alignas(8) MicrogridPartitionOp {
    uint64_t microgrid_domain_id{0ULL}; // [0..7]
    uint64_t asset_key_hash{0ULL};      // [8..15]
    uint64_t hlc_timestamp{0ULL};       // [16..23]
    uint64_t op_seq{0ULL};              // [24..31] Monotonic sequence/nonce preventing double-spend
    int64_t  delta_value_uj{0LL};       // [32..39]
    uint32_t origin_partition_id{0U};   // [40..43]
    uint8_t  op_type{1U};               // [44] 1=LOCAL_CREDIT_DELTA
    [[maybe_unused]] uint8_t pad_[3]{0U}; // [45..47]
};
static_assert(sizeof(MicrogridPartitionOp) == 48, "MicrogridPartitionOp must be 48 bytes.");
static_assert(alignof(MicrogridPartitionOp) == 8);
static_assert(std::is_standard_layout_v<MicrogridPartitionOp>);
static_assert(std::is_trivially_copyable_v<MicrogridPartitionOp>);

struct alignas(8) MicrogridShardState {
    std::array<uint8_t, 32> merkle_root_sha256{}; // [0..31]
    uint64_t microgrid_domain_id{0ULL};           // [32..39]
    uint64_t accepted_ops{0ULL};                  // [40..47]
    uint64_t rejected_double_spends{0ULL};        // [48..55]
    int64_t  total_domain_balance_uj{0LL};        // [56..63]
};
static_assert(sizeof(MicrogridShardState) == 64, "MicrogridShardState must be 64 bytes.");
static_assert(alignof(MicrogridShardState) == 8);
static_assert(std::is_standard_layout_v<MicrogridShardState>);
static_assert(std::is_trivially_copyable_v<MicrogridShardState>);

class LocalizedMicrogridStateTrieEngine {
public:
    [[nodiscard]] bool ApplyLocalOperation(const MicrogridPartitionOp& op) {
        if (op.microgrid_domain_id == 0ULL || op.asset_key_hash == 0ULL || op.op_seq == 0ULL) {
            return false;
        }
        auto& domain = domains_[op.microgrid_domain_id];
        domain.state.microgrid_domain_id = op.microgrid_domain_id;

        const auto op_key = std::make_tuple(op.origin_partition_id, op.asset_key_hash, op.op_seq);
        if (domain.seen_ops.find(op_key) != domain.seen_ops.end()) {
            ++domain.state.rejected_double_spends;
            return false;
        }
        const int64_t cur_balance = domain.asset_balances_uj[op.asset_key_hash];
        // Prevent negative double-spend overdraw inside partitioned microgrid domain
        if (op.delta_value_uj < 0LL) {
            if (cur_balance + op.delta_value_uj < 0LL) {
                ++domain.state.rejected_double_spends;
                return false;
            }
        }
        domain.seen_ops.insert(op_key);
        domain.asset_balances_uj[op.asset_key_hash] = cur_balance + op.delta_value_uj;
        domain.state.total_domain_balance_uj += op.delta_value_uj;
        ++domain.state.accepted_ops;
        RecomputeDomainRoot(domain);
        return true;
    }

    [[nodiscard]] int64_t GetAssetBalanceUj(uint64_t domain_id, uint64_t asset_key_hash) const noexcept {
        auto dit = domains_.find(domain_id);
        if (dit == domains_.end()) {
            return 0LL;
        }
        auto ait = dit->second.asset_balances_uj.find(asset_key_hash);
        return (ait == dit->second.asset_balances_uj.end()) ? 0LL : ait->second;
    }

    [[nodiscard]] MicrogridShardState GetShardState(uint64_t domain_id) const noexcept {
        auto dit = domains_.find(domain_id);
        if (dit == domains_.end()) {
            MicrogridShardState empty{};
            empty.microgrid_domain_id = domain_id;
            return empty;
        }
        return dit->second.state;
    }

    [[nodiscard]] std::array<uint8_t, 32> ComputeGlobalShardDirectoryRoot() const {
        oasis::stack::crypto::Sha256 h;
        static constexpr char kTag[] = "COL-L3-SHARD-DIR-V1";
        h.Update(kTag, sizeof(kTag) - 1U);
        for (const auto& [domain_id, d] : domains_) {
            std::array<uint8_t, 8> le{};
            for (size_t i = 0U; i < 8U; ++i) {
                le[i] = static_cast<uint8_t>((domain_id >> (i * 8U)) & 0xffULL);
            }
            h.Update(le.data(), le.size());
            h.Update(d.state.merkle_root_sha256.data(), d.state.merkle_root_sha256.size());
        }
        return h.Final();
    }

private:
    struct DomainShard {
        MicrogridShardState state{};
        std::map<uint64_t, int64_t> asset_balances_uj{};
        std::set<std::tuple<uint32_t, uint64_t, uint64_t>> seen_ops{};
    };

    static void WriteLe64(uint8_t dst[8], uint64_t v) noexcept {
        for (size_t i = 0U; i < 8U; ++i) {
            dst[i] = static_cast<uint8_t>((v >> (i * 8U)) & 0xffULL);
        }
    }

    static void RecomputeDomainRoot(DomainShard& d) {
        oasis::stack::crypto::Sha256 h;
        static constexpr char kTag[] = "COL-L3-LOCAL-TRIE-V1";
        h.Update(kTag, sizeof(kTag) - 1U);
        uint8_t buf[16]{};
        WriteLe64(buf, d.state.microgrid_domain_id);
        h.Update(buf, 8U);
        for (const auto& [asset_hash, bal_uj] : d.asset_balances_uj) {
            WriteLe64(buf, asset_hash);
            uint64_t raw_bal = 0ULL;
            std::memcpy(&raw_bal, &bal_uj, sizeof(raw_bal));
            WriteLe64(buf + 8U, raw_bal);
            h.Update(buf, 16U);
        }
        d.state.merkle_root_sha256 = h.Final();
    }

    std::map<uint64_t, DomainShard> domains_{};
};

enum class OracleClaimKind : uint8_t {
    SOLAR_ARRAY   = 1U,
    WIND_TURBINE  = 2U,
    BOREHOLE_PUMP = 3U,
    BATTERY_BANK  = 4U
};

struct alignas(8) SpatialOracleTelemetryClaim {
    uint64_t node_id_hash{0ULL};              // [0..7]
    uint64_t microgrid_domain_id{0ULL};       // [8..15]
    uint64_t timestamp_hlc{0ULL};             // [16..23]
    int64_t  claimed_power_mw{0LL};           // [24..31] Reported power (mW)
    int64_t  rated_capacity_mw{0LL};          // [32..39] Physical nameplate cap (mW)
    int64_t  claimed_water_flow_ml_per_s{0LL}; // [40..47] Reported water pump output (mL/s)
    int64_t  measured_inverter_current_ma{0LL}; // [48..55] Measured electrical draw (mA)
    uint32_t sample_duration_s{1U};           // [56..59] Window (s)
    uint32_t irradiance_bp{0U};               // [60..63] Local irradiance [0..10000 bp] (0 = midnight)
    uint32_t neighbor_irradiance_bp{0U};      // [64..67] Peer irradiance [0..10000 bp]
    uint32_t wind_speed_mm_per_s{0U};         // [68..71] Ambient wind (mm/s)
    uint8_t  claim_kind{1U};                  // [72] OracleClaimKind
    uint8_t  source_quality_flags{0x02U};     // [73] Ingress QualityFlags
    [[maybe_unused]] uint8_t pad_[6]{0U};     // [74..79]
};
static_assert(sizeof(SpatialOracleTelemetryClaim) == 80, "SpatialOracleTelemetryClaim must be 80 bytes.");
static_assert(alignof(SpatialOracleTelemetryClaim) == 8);
static_assert(std::is_standard_layout_v<SpatialOracleTelemetryClaim>);
static_assert(std::is_trivially_copyable_v<SpatialOracleTelemetryClaim>);

struct alignas(8) SpatialOracleDecision {
    int64_t  minted_exergy_credits_uj{0LL}; // [0..7]
    int64_t  physical_upper_bound_mw{0LL};  // [8..15]
    uint8_t  resulting_quality_flags{0U};   // [16] 0x20 QUALITY_SPOOF_SUSPECT when quarantined
    bool     valid{false};                  // [17]
    bool     quarantined{false};            // [18]
    uint8_t  rejection_code{0U};            // [19] 0=OK,1=SOLAR_IRR,2=NAMEPLATE,3=PUMP_0MA,4=NEIGHBOR,5=WIND,6=INPUT
    [[maybe_unused]] uint8_t pad_[4]{0U};   // [20..23]
};
static_assert(sizeof(SpatialOracleDecision) == 24, "SpatialOracleDecision must be 24 bytes.");
static_assert(alignof(SpatialOracleDecision) == 8);
static_assert(std::is_standard_layout_v<SpatialOracleDecision>);
static_assert(std::is_trivially_copyable_v<SpatialOracleDecision>);

class SpatialCorrelationOracleValidator {
public:
    static constexpr uint8_t kQualityHardwareRoot = 0x02U;
    static constexpr uint8_t kQualitySpoofSuspect = 0x20U;

    [[nodiscard]] SpatialOracleDecision ValidateClaim(const SpatialOracleTelemetryClaim& claim) {
        SpatialOracleDecision dec{};
        if (claim.node_id_hash == 0ULL || claim.rated_capacity_mw < 0LL ||
            claim.claimed_power_mw < 0LL || claim.sample_duration_s == 0U ||
            claim.irradiance_bp > 10000U || claim.neighbor_irradiance_bp > 10000U) {
            dec.quarantined = true;
            dec.resulting_quality_flags = kQualitySpoofSuspect;
            dec.rejection_code = 6U;
            ++quarantined_count_;
            return dec;
        }
        if ((claim.source_quality_flags & kQualitySpoofSuspect) != 0U ||
            claim.source_quality_flags == 0x01U) {
            dec.quarantined = true;
            dec.resulting_quality_flags = kQualitySpoofSuspect;
            dec.rejection_code = 6U;
            ++quarantined_count_;
            return dec;
        }

        const auto kind = static_cast<OracleClaimKind>(claim.claim_kind);
        if (kind == OracleClaimKind::SOLAR_ARRAY) {
            const uint32_t irr_diff = (claim.irradiance_bp >= claim.neighbor_irradiance_bp)
                ? (claim.irradiance_bp - claim.neighbor_irradiance_bp)
                : (claim.neighbor_irradiance_bp - claim.irradiance_bp);
            if (irr_diff > 3500U && claim.claimed_power_mw > 0LL) {
                dec.quarantined = true;
                dec.resulting_quality_flags = kQualitySpoofSuspect;
                dec.rejection_code = 4U;
                ++quarantined_count_;
                return dec;
            }
            const __int128 max_by_irr = (claim.irradiance_bp <= 50U || claim.neighbor_irradiance_bp <= 50U)
                ? 0
                : ((static_cast<__int128>(claim.rated_capacity_mw) *
                    static_cast<__int128>(claim.irradiance_bp + 500U)) / 10000);
            const __int128 nameplate_cap = (static_cast<__int128>(claim.rated_capacity_mw) * 11000) / 10000;
            const int64_t upper_mw = static_cast<int64_t>(std::min(max_by_irr, nameplate_cap));
            dec.physical_upper_bound_mw = upper_mw;
            if (claim.claimed_power_mw > upper_mw) {
                dec.quarantined = true;
                dec.resulting_quality_flags = kQualitySpoofSuspect;
                dec.rejection_code = (claim.claimed_power_mw > claim.rated_capacity_mw) ? 2U : 1U;
                ++quarantined_count_;
                return dec;
            }
        } else if (kind == OracleClaimKind::BOREHOLE_PUMP) {
            if (claim.claimed_water_flow_ml_per_s > 0LL && claim.measured_inverter_current_ma <= 100LL) {
                dec.quarantined = true;
                dec.resulting_quality_flags = kQualitySpoofSuspect;
                dec.rejection_code = 3U;
                ++quarantined_count_;
                return dec;
            }
            dec.physical_upper_bound_mw = claim.rated_capacity_mw;
            if (claim.claimed_power_mw > claim.rated_capacity_mw) {
                dec.quarantined = true;
                dec.resulting_quality_flags = kQualitySpoofSuspect;
                dec.rejection_code = 2U;
                ++quarantined_count_;
                return dec;
            }
        } else if (kind == OracleClaimKind::WIND_TURBINE) {
            if ((claim.wind_speed_mm_per_s < 2000U && claim.claimed_power_mw > 50000LL) ||
                claim.claimed_power_mw > (claim.rated_capacity_mw * 11LL) / 10LL) {
                dec.quarantined = true;
                dec.resulting_quality_flags = kQualitySpoofSuspect;
                dec.rejection_code = 5U;
                ++quarantined_count_;
                return dec;
            }
            dec.physical_upper_bound_mw = (claim.rated_capacity_mw * 11LL) / 10LL;
        } else {
            dec.physical_upper_bound_mw = (claim.rated_capacity_mw * 11LL) / 10LL;
            if (claim.claimed_power_mw > dec.physical_upper_bound_mw ||
                (claim.claimed_power_mw > 0LL && claim.measured_inverter_current_ma <= 0LL)) {
                dec.quarantined = true;
                dec.resulting_quality_flags = kQualitySpoofSuspect;
                dec.rejection_code = 2U;
                ++quarantined_count_;
                return dec;
            }
        }

        // 1 mW * 1 s = 1,000 uJ exact integer conversion
        const __int128 credit_uj = static_cast<__int128>(claim.claimed_power_mw) *
                                   1000 * static_cast<__int128>(claim.sample_duration_s);
        dec.minted_exergy_credits_uj = static_cast<int64_t>(credit_uj);
        dec.resulting_quality_flags = claim.source_quality_flags;
        dec.valid = true;
        dec.quarantined = false;
        dec.rejection_code = 0U;
        ++accepted_count_;
        return dec;
    }

    [[nodiscard]] SpatialOracleDecision ValidateAndCommitToShard(
        const SpatialOracleTelemetryClaim& claim,
        LocalizedMicrogridStateTrieEngine& sharded_trie,
        uint64_t op_seq) {
        const SpatialOracleDecision dec = ValidateClaim(claim);
        if (!dec.valid || dec.quarantined || dec.minted_exergy_credits_uj <= 0LL) {
            return dec;
        }
        MicrogridPartitionOp op{};
        op.microgrid_domain_id = claim.microgrid_domain_id;
        op.asset_key_hash = claim.node_id_hash;
        op.hlc_timestamp = claim.timestamp_hlc;
        op.op_seq = op_seq;
        op.delta_value_uj = dec.minted_exergy_credits_uj;
        op.origin_partition_id = static_cast<uint32_t>(claim.microgrid_domain_id & 0xffffffffULL);
        op.op_type = 1U;
        if (!sharded_trie.ApplyLocalOperation(op)) {
            SpatialOracleDecision fail = dec;
            fail.valid = false;
            fail.quarantined = true;
            fail.minted_exergy_credits_uj = 0LL;
            fail.rejection_code = 6U;
            return fail;
        }
        return dec;
    }

    [[nodiscard]] uint64_t QuarantinedCount() const noexcept { return quarantined_count_; }
    [[nodiscard]] uint64_t AcceptedCount() const noexcept { return accepted_count_; }

private:
    uint64_t quarantined_count_{0ULL};
    uint64_t accepted_count_{0ULL};
};

// ============================================================================
// V9.1 Track 0.5 (SS9-S0-001): Canonical Simulated L2 <-> External L3 Adapter
// Pure fixed-point integer, zero std::unordered_map, zero PII.
// Ingests 0x01 Simulated L2 frames from Oasis engine/l2_sim/ into L3 ledgers,
// lifts L3ToL4LiftDigest upward, and queues bounded downward L4->L3->SimL2
// actuation setpoints.
// ============================================================================

inline constexpr size_t kMaxL3SimL2Devices = 64u;

struct alignas(8) L3IngestedSimL2DeviceState {
    uint64_t device_uid{0ULL};
    uint64_t domain_hash{0ULL};
    uint64_t last_sim_tick{0ULL};
    int64_t  latest_si_reading{0LL};
    uint32_t accepted_frames{0u};
    uint32_t trip_count{0u};
    uint16_t channel_kind{0u};
    uint16_t fleet_tier_flags{0u};
    uint8_t  last_trip_kind{0u};
    uint8_t  active{0u};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(L3IngestedSimL2DeviceState) == 48u);
static_assert(alignof(L3IngestedSimL2DeviceState) == 8u);
static_assert(std::is_trivially_copyable_v<L3IngestedSimL2DeviceState>);

class SimL2ToL3IngressAdapter {
public:
    void Reset() noexcept {
        devices_.fill(L3IngestedSimL2DeviceState{});
        downward_queue_.Clear();
        accepted_telemetry_frames_ = 0ULL;
        rejected_telemetry_frames_ = 0ULL;
        accepted_mesh_frames_      = 0ULL;
        enqueued_setpoints_        = 0ULL;
        rejected_setpoints_        = 0ULL;
        shard_op_seq_              = 0ULL;
        total_dtn_kb_              = 0u;
        partitioned_links_         = 0u;
    }

    bool IngestTelemetryFrame(
        const oasis::uhai::SimL2TelemetryFrame& frame,
        DeltaCrdtLedgerEngine*                  crdt,
        LocalizedMicrogridStateTrieEngine*      trie,
        uint64_t                                now_ms,
        oasis::uhai::L3ToL4LiftDigest*          out_lift
    ) noexcept {
        if (frame.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED ||
            frame.device_uid == 0ULL) {
            ++rejected_telemetry_frames_;
            return false;
        }

        L3IngestedSimL2DeviceState* slot      = nullptr;
        L3IngestedSimL2DeviceState* free_slot = nullptr;
        for (auto& d : devices_) {
            if (d.active != 0u && d.device_uid == frame.device_uid) {
                slot = &d;
                break;
            }
            if (d.active == 0u && free_slot == nullptr) {
                free_slot = &d;
            }
        }
        if (slot == nullptr) {
            if (free_slot == nullptr) {
                ++rejected_telemetry_frames_;
                return false;
            }
            slot             = free_slot;
            slot->device_uid = frame.device_uid;
            slot->active     = 1u;
        }

        slot->domain_hash       = frame.domain_hash;
        slot->last_sim_tick     = frame.sim_tick;
        slot->latest_si_reading = frame.si_reading;
        slot->channel_kind      = frame.channel_kind;
        slot->fleet_tier_flags  = frame.fleet_tier_flags;
        ++slot->accepted_frames;
        if (frame.trip_kind != 0u) {
            ++slot->trip_count;
            slot->last_trip_kind = frame.trip_kind;
        }
        ++accepted_telemetry_frames_;

        const uint64_t hlc = HlcClock::MakeTimestamp(
            now_ms,
            static_cast<uint16_t>(frame.sequence_num & 0xffffu)
        );
        if (crdt != nullptr && frame.exergy_delta_uj != 0LL) {
            StateDeltaOp dop{};
            dop.hlc_timestamp = hlc;
            dop.entity_id     = static_cast<uint32_t>((frame.device_uid & 0xffffffffULL) | 1ULL);
            dop.property_id   = static_cast<uint16_t>(StateDeltaPropertyId::EXERGY_BALANCE_UJ);
            dop.op_type       = static_cast<uint8_t>(CrdtOpType::COUNTER_ADD);
            dop.value_payload = PackSignedDeltaPayload(frame.exergy_delta_uj);
            (void)crdt->ApplyDelta(dop, static_cast<int64_t>(now_ms));
        }
        if (trie != nullptr && frame.exergy_delta_uj != 0LL) {
            MicrogridPartitionOp mop{};
            mop.microgrid_domain_id = (frame.domain_hash != 0ULL) ? frame.domain_hash : 101ULL;
            mop.asset_key_hash      = frame.device_uid;
            mop.hlc_timestamp       = hlc;
            mop.op_seq              = ++shard_op_seq_;
            mop.delta_value_uj      = frame.exergy_delta_uj;
            mop.origin_partition_id = static_cast<uint32_t>(mop.microgrid_domain_id & 0xffffffffULL);
            mop.op_type             = 1U;
            (void)trie->ApplyLocalOperation(mop);
        }

        if (out_lift != nullptr) {
            out_lift->device_uid             = frame.device_uid;
            out_lift->domain_hash            = frame.domain_hash;
            out_lift->sim_tick               = frame.sim_tick;
            out_lift->sim_time_ms            = frame.sim_time_ms;
            out_lift->latest_si_reading      = frame.si_reading;
            out_lift->cumulative_exergy_uj   = frame.exergy_delta_uj;
            out_lift->accepted_frames        = slot->accepted_frames;
            out_lift->active_trip_count      = slot->trip_count;
            out_lift->channel_kind           = frame.channel_kind;
            out_lift->fleet_tier_flags       = frame.fleet_tier_flags;
            out_lift->quality_flag           = oasis::uhai::QualityFlags::QUALITY_SIMULATED;
            out_lift->last_trip_kind         = slot->last_trip_kind;
        out_lift->partitioned_mesh_links = static_cast<uint8_t>(std::min<uint32_t>(partitioned_links_, 255u));
        }
        if (static_cast<oasis::uhai::SimL2ChannelKind>(frame.channel_kind) ==
            oasis::uhai::SimL2ChannelKind::STORAGE_MEDIA_KB) {
            last_storage_media_kb_ = (frame.si_reading > 0LL) ? static_cast<uint64_t>(frame.si_reading) : 0ULL;
            ++storage_bay_check_count_;
        }
        return true;
    }

    bool IngestMeshFrame(const oasis::uhai::SimL2MeshFrame& frame) noexcept {
        if (frame.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED ||
            frame.link_uid == 0ULL) {
            return false;
        }
        ++accepted_mesh_frames_;
        total_dtn_kb_ += frame.payload_kb;
        if (frame.partitioned != 0u) {
            ++partitioned_links_;
        }
        return true;
    }

    bool EnqueueDownwardSetpoint(const oasis::uhai::SimL3ToL2ActuationSetpoint& sp) noexcept {
        if (sp.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED ||
            sp.source_layer != 4u ||
            sp.target_device_uid == 0ULL ||
            sp.ttl_ms == 0u ||
            sp.ttl_ms > oasis::uhai::kSimL2MaxSetpointTtlMs) {
            ++rejected_setpoints_;
            return false;
        }
        if (!downward_queue_.Push(sp)) {
            ++rejected_setpoints_;
            return false;
        }
        ++enqueued_setpoints_;
        return true;
    }

    bool PopDownwardSetpoint(oasis::uhai::SimL3ToL2ActuationSetpoint& out) noexcept {
        return downward_queue_.Pop(out);
    }

    [[nodiscard]] const L3IngestedSimL2DeviceState* FindDevice(uint64_t device_uid) const noexcept {
        for (const auto& d : devices_) {
            if (d.active != 0u && d.device_uid == device_uid) {
                return &d;
            }
        }
        return nullptr;
    }

    [[nodiscard]] uint64_t AcceptedTelemetryFrames() const noexcept { return accepted_telemetry_frames_; }
    [[nodiscard]] uint64_t RejectedTelemetryFrames() const noexcept { return rejected_telemetry_frames_; }
    [[nodiscard]] uint64_t AcceptedMeshFrames() const noexcept { return accepted_mesh_frames_; }
    [[nodiscard]] uint64_t EnqueuedSetpoints() const noexcept { return enqueued_setpoints_; }
    [[nodiscard]] uint64_t RejectedSetpoints() const noexcept { return rejected_setpoints_; }
    [[nodiscard]] uint32_t TotalDtnKb() const noexcept { return total_dtn_kb_; }
    [[nodiscard]] uint32_t PartitionedLinks() const noexcept { return partitioned_links_; }
    [[nodiscard]] uint32_t PendingDownwardCount() const noexcept { return downward_queue_.Size(); }
    [[nodiscard]] uint64_t LastStorageMediaKb() const noexcept { return last_storage_media_kb_; }
    [[nodiscard]] uint64_t StorageBayCheckCount() const noexcept { return storage_bay_check_count_; }

private:
    std::array<L3IngestedSimL2DeviceState, kMaxL3SimL2Devices> devices_{};
    oasis::uhai::FixedRingQueue<oasis::uhai::SimL3ToL2ActuationSetpoint, 32u> downward_queue_{};
    uint64_t accepted_telemetry_frames_{0ULL};
    uint64_t rejected_telemetry_frames_{0ULL};
    uint64_t accepted_mesh_frames_{0ULL};
    uint64_t enqueued_setpoints_{0ULL};
    uint64_t rejected_setpoints_{0ULL};
    uint64_t shard_op_seq_{0ULL};
    uint64_t last_storage_media_kb_{0ULL};
    uint64_t storage_bay_check_count_{0ULL};
    uint32_t total_dtn_kb_{0u};
    uint32_t partitioned_links_{0u};
};

// ============================================================================
// Wave A Round 1 (SS9-W1-004): 80 B ErasureCodedStorageLeaseV50, Pure-Integer
// GF(2^8) RS(k,n), LocalFirstR0PersonalPocketDriveV50 & Blind VLAN 40 AEAD
// ============================================================================

struct alignas(8) ErasureCodedStorageLeaseV50 {
    uint64_t lease_uid{0ULL};
    uint64_t owner_node_hash{0ULL};
    uint64_t payload_sha256_prefix{0ULL};
    uint64_t stored_bytes{0ULL};
    uint64_t expiry_hlc{0ULL};
    int64_t  exergy_escrow_uj{0LL};
    uint32_t bay_capacity_kb{0u};
    uint32_t bay_degraded_sectors{0u};
    uint16_t vlan_id{40u};
    uint8_t  data_shards_k{3u};
    uint8_t  total_shards_n{5u};
    uint8_t  healthy_shards{5u};
    uint8_t  commons_storage_preemption_guaranteed{1u};
    uint8_t  data_transfer_delegated_to_beta{1u};
    uint8_t  encrypted_xchacha20{1u};
    std::array<char, 12> domain_tag{};
    uint8_t  active{1u};
    uint8_t  pad_[3]{0u, 0u, 0u};
};
static_assert(sizeof(ErasureCodedStorageLeaseV50) == 80u, "ErasureCodedStorageLeaseV50 must be 80 bytes.");
static_assert(alignof(ErasureCodedStorageLeaseV50) == 8u);
static_assert(std::is_trivially_copyable_v<ErasureCodedStorageLeaseV50>);

struct alignas(8) LocalFirstR0PersonalPocketDriveV50 {
    uint64_t drive_uid{0ULL};
    uint64_t owner_commit_u64{0ULL};
    uint64_t root_cid_prefix{0ULL};
    uint32_t capacity_kb{1'048'576u};
    uint32_t used_kb{0u};
    uint32_t shred_latency_us{0u};
    uint32_t blind_shard_count{0u};
    std::array<uint8_t, 16> last_aead_tag{};
    uint8_t  local_first_custody{1u};
    uint8_t  shredded{0u};
    uint8_t  vlan40_blind_synced{0u};
    uint8_t  fiat_tether_zero{1u};
    uint8_t  active{1u};
    uint8_t  pad_[3]{0u, 0u, 0u};
};
static_assert(sizeof(LocalFirstR0PersonalPocketDriveV50) == 64u);
static_assert(alignof(LocalFirstR0PersonalPocketDriveV50) == 8u);
static_assert(std::is_trivially_copyable_v<LocalFirstR0PersonalPocketDriveV50>);

struct BlindVlan40ShardEnvelope {
    std::array<uint8_t, 24> nonce{};
    std::array<uint8_t, 16> tag{};
    uint64_t lease_uid{0ULL};
    uint32_t shard_index{0u};
    uint32_t phi_t_exported{0u}; // Always 0 on blind VLAN 40 replicas
    std::vector<uint8_t> ciphertext{};
};

class ReedSolomonGf256Codec {
public:
    [[nodiscard]] static constexpr uint8_t GfMul(uint8_t a, uint8_t b) noexcept {
        uint8_t p = 0u;
        for (int i = 0; i < 8; ++i) {
            if ((b & 1u) != 0u) {
                p ^= a;
            }
            const bool hi = (a & 0x80u) != 0u;
            a = static_cast<uint8_t>(a << 1u);
            if (hi) {
                a ^= 0x1du; // x^8 + x^4 + x^3 + x^2 + 1
            }
            b = static_cast<uint8_t>(b >> 1u);
        }
        return p;
    }

    [[nodiscard]] static constexpr uint8_t GfPow(uint8_t base, uint8_t exp) noexcept {
        uint8_t acc = 1u;
        uint8_t cur = base;
        for (int i = 0; i < 8; ++i) {
            if (((exp >> i) & 1u) != 0u) {
                acc = GfMul(acc, cur);
            }
            cur = GfMul(cur, cur);
        }
        return acc;
    }

    [[nodiscard]] static constexpr uint8_t GfInv(uint8_t a) noexcept {
        return (a == 0u) ? 0u : GfPow(a, 254u);
    }

    [[nodiscard]] static bool Encode(
        const std::vector<std::vector<uint8_t>>& data_shards,
        uint8_t                                  n_total,
        std::vector<std::vector<uint8_t>>&       out_shards
    ) {
        if (data_shards.empty() || n_total < data_shards.size() || data_shards.size() > 64u || n_total > 128u) {
            return false;
        }
        const size_t k = data_shards.size();
        const size_t shard_len = data_shards[0].size();
        if (shard_len == 0u) {
            return false;
        }
        for (const auto& s : data_shards) {
            if (s.size() != shard_len) {
                return false;
            }
        }
        out_shards.assign(n_total, std::vector<uint8_t>(shard_len, 0u));
        for (size_t i = 0u; i < k; ++i) {
            out_shards[i] = data_shards[i];
        }
        for (size_t r = k; r < static_cast<size_t>(n_total); ++r) {
            for (size_t c = 0u; c < k; ++c) {
                const uint8_t coeff = GfInv(static_cast<uint8_t>(r ^ c));
                for (size_t idx = 0u; idx < shard_len; ++idx) {
                    out_shards[r][idx] ^= GfMul(coeff, data_shards[c][idx]);
                }
            }
        }
        return true;
    }

    [[nodiscard]] static bool Reconstruct(
        uint8_t                                  k_data,
        uint8_t                                  n_total,
        const std::vector<bool>&                 present,
        const std::vector<std::vector<uint8_t>>& all_shards,
        std::vector<std::vector<uint8_t>>&       out_recovered_data
    ) {
        if (k_data == 0u || n_total < k_data || present.size() != n_total || all_shards.size() != n_total) {
            return false;
        }
        std::vector<size_t> surviving;
        surviving.reserve(k_data);
        size_t shard_len = 0u;
        for (size_t i = 0u; i < static_cast<size_t>(n_total); ++i) {
            if (present[i]) {
                if (all_shards[i].empty()) {
                    return false;
                }
                if (shard_len == 0u) {
                    shard_len = all_shards[i].size();
                } else if (all_shards[i].size() != shard_len) {
                    return false;
                }
                surviving.push_back(i);
                if (surviving.size() == k_data) {
                    break;
                }
            }
        }
        if (surviving.size() < k_data || shard_len == 0u) {
            return false;
        }

        const size_t k = k_data;
        std::vector<std::vector<uint8_t>> mat(k, std::vector<uint8_t>(k, 0u));
        std::vector<std::vector<uint8_t>> inv(k, std::vector<uint8_t>(k, 0u));
        for (size_t row = 0u; row < k; ++row) {
            inv[row][row] = 1u;
            const size_t s_idx = surviving[row];
            if (s_idx < k) {
                mat[row][s_idx] = 1u;
            } else {
                for (size_t col = 0u; col < k; ++col) {
                    mat[row][col] = GfInv(static_cast<uint8_t>(s_idx ^ col));
                }
            }
        }

        for (size_t col = 0u; col < k; ++col) {
            size_t pivot = col;
            while (pivot < k && mat[pivot][col] == 0u) {
                ++pivot;
            }
            if (pivot == k) {
                return false;
            }
            if (pivot != col) {
                std::swap(mat[pivot], mat[col]);
                std::swap(inv[pivot], inv[col]);
            }
            const uint8_t inv_diag = GfInv(mat[col][col]);
            for (size_t j = 0u; j < k; ++j) {
                mat[col][j] = GfMul(mat[col][j], inv_diag);
                inv[col][j] = GfMul(inv[col][j], inv_diag);
            }
            for (size_t r = 0u; r < k; ++r) {
                if (r == col || mat[r][col] == 0u) {
                    continue;
                }
                const uint8_t factor = mat[r][col];
                for (size_t j = 0u; j < k; ++j) {
                    mat[r][j] ^= GfMul(factor, mat[col][j]);
                    inv[r][j] ^= GfMul(factor, inv[col][j]);
                }
            }
        }

        out_recovered_data.assign(k, std::vector<uint8_t>(shard_len, 0u));
        for (size_t r = 0u; r < k; ++r) {
            for (size_t c = 0u; c < k; ++c) {
                const uint8_t coeff = inv[r][c];
                const auto& src_shard = all_shards[surviving[c]];
                for (size_t idx = 0u; idx < shard_len; ++idx) {
                    out_recovered_data[r][idx] ^= GfMul(coeff, src_shard[idx]);
                }
            }
        }
        return true;
    }
};

[[nodiscard]] inline BlindVlan40ShardEnvelope SealBlindOffsiteShardVlan40(
    const std::array<uint8_t, 32>& key,
    const std::array<uint8_t, 24>& nonce24,
    uint64_t                       lease_uid,
    uint32_t                       shard_index,
    std::span<const uint8_t>       plaintext
) {
    static constexpr uint8_t kVlan40BlindAad[] = {'C','O','L','-','V','L','A','N','4','0','-','P','H','I','0'};
    BlindVlan40ShardEnvelope env{};
    env.nonce          = nonce24;
    env.lease_uid      = lease_uid;
    env.shard_index    = shard_index;
    env.phi_t_exported = 0u;
    env.ciphertext     = oasis::stack::crypto::XChaCha20Poly1305::Seal(
        key, nonce24, kVlan40BlindAad, plaintext, env.tag
    );
    return env;
}

[[nodiscard]] inline bool OpenBlindOffsiteShardVlan40(
    const std::array<uint8_t, 32>& key,
    const BlindVlan40ShardEnvelope& env,
    std::vector<uint8_t>&          out_plaintext
) {
    if (env.phi_t_exported != 0u) {
        return false;
    }
    static constexpr uint8_t kVlan40BlindAad[] = {'C','O','L','-','V','L','A','N','4','0','-','P','H','I','0'};
    return oasis::stack::crypto::XChaCha20Poly1305::Open(
        key, env.nonce, kVlan40BlindAad, env.ciphertext, env.tag, out_plaintext
    );
}

inline void ShredPersonalPocketDriveKeys(
    LocalFirstR0PersonalPocketDriveV50& drive,
    std::array<uint8_t, 32>&            drive_key
) noexcept {
    const auto t0 = std::chrono::steady_clock::now();
    volatile uint8_t* kp = drive_key.data();
    for (size_t i = 0u; i < drive_key.size(); ++i) {
        kp[i] = 0u;
    }
    drive.last_aead_tag.fill(0u);
    drive.shredded = 1u;
    drive.active   = 0u;
    const auto t1  = std::chrono::steady_clock::now();
    const int64_t us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    drive.shred_latency_us = (us <= 0) ? 1u : static_cast<uint32_t>(std::min<int64_t>(us, 1'000'000LL));
}

// ============================================================================
// Wave A Round 2 (SS9-W2-001): Electrical Fleet Telemetry & <60s Keepalives
// ============================================================================

inline constexpr uint32_t kTauMaxKeepaliveGapMs = 60'000u;
inline constexpr uint64_t kTauMaxKeepaliveGapNs = 60'000'000'000ULL;

struct alignas(8) EnvelopingSensorStateV50 {
    uint64_t last_timestamp_ns{0ULL};
    int64_t  instant_power_mw{0LL};
    int64_t  boundary_acoustic_cb{0LL};
    uint32_t sensor_device_id{0u};
    uint32_t keepalive_missed_count{0u};
    uint32_t shim_fault_count{0u};
    uint8_t  hardware_fleet_tier{0u}; // 0=ScavengedL7(0x04), 1=R2RHybrid(0x08), 2=OpenSpec(0x02)
    uint8_t  quality_flags{0x04u};
    uint8_t  shim_fault_active{0u};
    uint8_t  active{0u};
};
static_assert(sizeof(EnvelopingSensorStateV50) == 40u);
static_assert(alignof(EnvelopingSensorStateV50) == 8u);
static_assert(std::is_trivially_copyable_v<EnvelopingSensorStateV50>);

class alignas(8) EnvelopingFleetTelemetryIngestor {
public:
    static constexpr size_t kMaxTrackedSensors = 32u;

    void Reset() noexcept {
        sensors_.fill(EnvelopingSensorStateV50{});
        accepted_frames_   = 0ULL;
        rejected_frames_   = 0ULL;
        shim_fault_events_ = 0ULL;
    }

#if __has_include("../col-telemetryd/airgap_filter.hpp")
    [[nodiscard]] bool IngestEnvelopeFrame(
        const oasis::airgap::EnvelopingPartitionTelemetryFrameV50& frame,
        bool&                                                     out_shim_fault_emitted
    ) noexcept {
        out_shim_fault_emitted = false;
        if (frame.sensor_device_id == 0u ||
            frame.quality_flags == oasis::uhai::QualityFlags::QUALITY_SIMULATED ||
            (frame.quality_flags != oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT &&
             frame.quality_flags != oasis::uhai::QualityFlags::QUALITY_SCAVENGED_L7_SHIM &&
             frame.quality_flags != oasis::uhai::QualityFlags::QUALITY_RETROFIT_HYBRID)) {
            ++rejected_frames_;
            return false;
        }
        return UpsertReading(
            frame.sensor_device_id,
            frame.timestamp_ns,
            frame.instant_power_mw,
            frame.boundary_acoustic_cb,
            frame.hardware_fleet_tier,
            frame.quality_flags,
            false,
            out_shim_fault_emitted
        );
    }
#endif

    [[nodiscard]] bool IngestSimL2ElectricalFrame(
        const oasis::uhai::SimL2TelemetryFrame& frame,
        bool&                                   out_shim_fault_emitted
    ) noexcept {
        out_shim_fault_emitted = false;
        if (frame.device_uid == 0ULL ||
            frame.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED) {
            ++rejected_frames_;
            return false;
        }
        const uint8_t tier = ((frame.fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT) != 0u)
            ? 2u
            : (((frame.fleet_tier_flags & oasis::uhai::QualityFlags::QUALITY_RETROFIT_HYBRID) != 0u) ? 1u : 0u);
        const bool explicit_fault =
            (frame.trip_kind == static_cast<uint8_t>(oasis::uhai::SimL2ControllerTripKind::SHIM_FAULT_HALT));
        return UpsertReading(
            static_cast<uint32_t>(frame.device_uid & 0xFFFFFFFFULL),
            frame.sim_time_ms * 1'000'000ULL,
            frame.si_reading,
            0LL,
            tier,
            static_cast<uint8_t>(frame.fleet_tier_flags & 0xFFu),
            explicit_fault,
            out_shim_fault_emitted
        );
    }

    [[nodiscard]] bool CheckKeepaliveWindow(uint32_t sensor_device_id, uint64_t now_ns) noexcept {
        for (auto& s : sensors_) {
            if (s.active != 0u && s.sensor_device_id == sensor_device_id) {
                if (now_ns > s.last_timestamp_ns &&
                    (now_ns - s.last_timestamp_ns) >= kTauMaxKeepaliveGapNs) {
                    ++s.keepalive_missed_count;
                    if (s.hardware_fleet_tier == 0u) {
                        s.shim_fault_active = 1u;
                        ++s.shim_fault_count;
                        ++shim_fault_events_;
                    }
                    return false;
                }
                return true;
            }
        }
        return false;
    }

    [[nodiscard]] const EnvelopingSensorStateV50* FindSensor(uint32_t sensor_device_id) const noexcept {
        for (const auto& s : sensors_) {
            if (s.active != 0u && s.sensor_device_id == sensor_device_id) {
                return &s;
            }
        }
        return nullptr;
    }

    [[nodiscard]] uint64_t AcceptedFrames() const noexcept { return accepted_frames_; }
    [[nodiscard]] uint64_t RejectedFrames() const noexcept { return rejected_frames_; }
    [[nodiscard]] uint64_t ShimFaultEvents() const noexcept { return shim_fault_events_; }

private:
    bool UpsertReading(
        uint32_t sensor_device_id,
        uint64_t timestamp_ns,
        int64_t  instant_power_mw,
        int64_t  boundary_acoustic_cb,
        uint8_t  hardware_fleet_tier,
        uint8_t  quality_flags,
        bool     explicit_fault,
        bool&    out_shim_fault_emitted
    ) noexcept {
        EnvelopingSensorStateV50* slot = nullptr;
        for (auto& s : sensors_) {
            if (s.active != 0u && s.sensor_device_id == sensor_device_id) {
                slot = &s;
                break;
            }
            if (s.active == 0u && slot == nullptr) {
                slot = &s;
            }
        }
        if (slot == nullptr) {
            ++rejected_frames_;
            return false;
        }
        const bool keepalive_gap = (slot->active != 0u &&
                                    timestamp_ns > slot->last_timestamp_ns &&
                                    (timestamp_ns - slot->last_timestamp_ns) >= kTauMaxKeepaliveGapNs);
        slot->sensor_device_id     = sensor_device_id;
        slot->last_timestamp_ns    = timestamp_ns;
        slot->instant_power_mw     = instant_power_mw;
        slot->boundary_acoustic_cb = boundary_acoustic_cb;
        slot->hardware_fleet_tier  = hardware_fleet_tier;
        slot->quality_flags        = quality_flags;
        slot->active               = 1u;

        if (keepalive_gap) {
            ++slot->keepalive_missed_count;
        }
        if (explicit_fault || (hardware_fleet_tier == 0u && keepalive_gap)) {
            slot->shim_fault_active = 1u;
            ++slot->shim_fault_count;
            ++shim_fault_events_;
            out_shim_fault_emitted = true;
        } else if (hardware_fleet_tier >= 1u) {
            slot->shim_fault_active = 0u;
        }
        ++accepted_frames_;
        return true;
    }

    std::array<EnvelopingSensorStateV50, kMaxTrackedSensors> sensors_{};
    uint64_t accepted_frames_{0ULL};
    uint64_t rejected_frames_{0ULL};
    uint64_t shim_fault_events_{0ULL};
};
static_assert((sizeof(EnvelopingFleetTelemetryIngestor) % 8u) == 0u &&
              alignof(EnvelopingFleetTelemetryIngestor) == 8u);

} // namespace oasis::daemons::storaged

namespace collective::l3 {
using namespace oasis::daemons::storaged;
} // namespace collective::l3
