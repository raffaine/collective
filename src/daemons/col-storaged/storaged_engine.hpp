#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <limits>
#include <map>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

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

private:
    std::map<uint64_t, MerkleArtifactRecord> artifacts_{};
    std::map<uint64_t, ThermodynamicProofRecordV50> thermodynamic_proofs_{};
    std::map<uint64_t, AnonymousAppetiteLeaseV50> appetite_leases_{};
    std::map<std::string, PantryPerishableBatchV50> pantry_batches_{};
    std::map<std::string, WorkshopDurableToolTwinV50> workshop_tools_{};
    std::map<uint64_t, PreemptionReceiptRecordV50> preemption_receipts_{};
};

} // namespace oasis::daemons::storaged

namespace collective::l3 {
using namespace oasis::daemons::storaged;
} // namespace collective::l3
