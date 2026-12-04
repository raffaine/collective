#pragma once

#include <algorithm>
#include <array>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <optional>
#include <string>
#include <string_view>
#include <map>
#include <type_traits>
#include <vector>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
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

#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#if __has_include("v51_observation_ingestor.hpp")
#include "v51_observation_ingestor.hpp"
#elif __has_include("../../stack/v51_observation_ingestor.hpp")
#include "../../stack/v51_observation_ingestor.hpp"
#else
#include "../../../src/stack/v51_observation_ingestor.hpp"
#endif

namespace collective::l5 {

/**
 * @brief Progressive Trust Ring (R6 -> R3 -> R1) Assimilation State per Migrant DID (SS-EP5-007 / EPIC-11).
 *
 * Explicitly ordered for 8-byte alignment cleanliness under strict -Wpadded.
 */
struct MigrantAssimilationState {
    std::string migrant_pairwise_did{};
    std::vector<std::string> vouching_steward_dids{};
    uint64_t migrant_did_hash{0};
    uint64_t wave_id{0};
    uint64_t last_transition_hlc{0};
    int64_t bcc_credit_limit_uj{0};
    int64_t voting_weight_bp{0};
    int64_t verified_sweat_equity_uj{0};
    uint32_t unresolved_mediations{0};
    uint16_t sheltered_days_consecutive{0};
    uint16_t days_in_r3_consecutive{0};
    uint8_t current_ring{static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R6_UNVERIFIED_MIGRANT)};
    bool regression_frozen{false};
    bool restorative_triage_emitted{false};
    bool has_bt_survival_floor{true}; // Inviolable humanitarian floor B_t (NEVER revoked)
    bool bbs_plus_steward_credential_issued{false};
    [[maybe_unused]] uint8_t pad_tail_[3]{0};
};

/**
 * @brief Layer 5 KMS & Trust Ring Assimilation Engine (`col-kmsd`).
 *
 * Enforces the 3-tier thermodynamic & cryptographic assimilation pipeline:
 *  - Stage 1 (R6: Unverified Migrant): Initial cohort onboarding with inviolable B_t survival floor,
 *    zero BCC credit limit, and zero L5 voting weight.
 *  - Stage 2 (R6 -> R3: Probationary Resident): Requires >= 7 consecutive sheltered days (L3 homeostasis)
 *    AND >= 36,000,000,000,000 uJ (36 MJ / 10 Exergy Credits) verified PoTW sweat equity (L4 ledger). Passive rest never promotes.
 *    Behavioral regression freezes R6 -> R3 promotion and emits L5 restorative triage while preserving B_t.
 *  - Stage 3 (R3 -> R1: Vouched Steward): Requires >= 30 consecutive days in R3, zero unresolved conflict
 *    mediations, and a 2-of-3 FROST threshold signing ceremony (SCN-TAU-GENESIS) by existing R1 Stewards.
 */
class KmsAssimilationEngine {
public:
    static constexpr uint16_t REQUIRED_SHELTERED_DAYS_FOR_R3 = 7;
    static constexpr int64_t REQUIRED_SWEAT_EQUITY_UJ_FOR_R3 = 36'000'000'000'000LL; // 36 MJ = 10 Exergy Credits
    static constexpr int64_t REQUIRED_EXERGY_CREDITS_UJ_FOR_R3 = 36'000'000'000'000LL;
    static constexpr uint16_t REQUIRED_R3_DAYS_FOR_R1 = 30;
    static constexpr size_t REQUIRED_FROST_QUORUM_SIGNERS = 2; // 2-of-3 FROST threshold ceremony
    static constexpr int64_t R6_BCC_CREDIT_LIMIT_UJ = 0LL;
    static constexpr int64_t R3_BCC_CREDIT_LIMIT_UJ = 90'000'000'000'000LL;  // 25 EC (kWh) in uJ
    static constexpr int64_t R1_BCC_CREDIT_LIMIT_UJ = 360'000'000'000'000LL; // 100 EC (kWh) in uJ
    static constexpr int64_t R1_VOTING_WEIGHT_BP = 10'000LL;

    KmsAssimilationEngine() = default;

    [[nodiscard]] static constexpr uint64_t ComputeDidHash(std::string_view did) noexcept {
        uint64_t hash = 14695981039346656037ULL;
        for (char c : did) {
            hash ^= static_cast<uint8_t>(c);
            hash *= 1099511628211ULL;
        }
        return hash == 0 ? 1ULL : hash;
    }

    MigrantAssimilationState& RegisterMigrant(
        uint64_t migrant_did_hash,
        std::string_view pairwise_did = "",
        uint64_t wave_id = 0,
        uint64_t timestamp_hlc = 0) {
        MigrantAssimilationState state{};
        state.migrant_did_hash = migrant_did_hash;
        state.migrant_pairwise_did = pairwise_did.empty()
            ? ("did:peer:migrant:" + std::to_string(migrant_did_hash))
            : std::string(pairwise_did);
        state.wave_id = wave_id;
        state.last_transition_hlc = timestamp_hlc;
        state.current_ring = static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R6_UNVERIFIED_MIGRANT);
        state.bcc_credit_limit_uj = R6_BCC_CREDIT_LIMIT_UJ;
        state.voting_weight_bp = 0LL;
        state.has_bt_survival_floor = true;
        state.bbs_plus_steward_credential_issued = false;

        migrants_[migrant_did_hash] = state;
        return migrants_[migrant_did_hash];
    }

    /**
     * @brief Stage 1: Onboard an incoming migrant cohort into Ring R6 (Unverified Migrant).
     *
     * Regardless of external wave metadata, every newly arrived migrant is strictly onboarded
     * at Ring R6 with an inviolable B_t survival floor, 0 uJ BCC credit limit, and 0 bp voting weight.
     */
    std::vector<MigrantAssimilationState> RegisterMigrantCohortFromWave(
        const oasis::uhai::MigrationWaveArrivalEvent& wave) {
        std::vector<MigrantAssimilationState> cohort;
        const uint16_t count = wave.cohort_size;
        cohort.reserve(count);

        for (uint16_t i = 0; i < count; ++i) {
            std::string did = "did:peer:migrant:wave-" + std::to_string(wave.wave_id) +
                              "-member-" + std::to_string(i);
            const uint64_t did_hash = ComputeDidHash(did);
            auto& state = RegisterMigrant(did_hash, did, wave.wave_id, wave.timestamp_hlc);
            cohort.push_back(state);
        }
        return cohort;
    }

    /**
     * @brief Stage 2: Evaluate L3 Homeostasis (>= 7 sheltered days) + L4 PoTW Sweat Equity (>= 36e12 uJ).
     *
     * Passive rest (sweat_equity_uj < 36,000,000,000,000) NEVER triggers R6 -> R3 promotion even if sheltered_days >= 7.
     * Behavioral regression freeze blocks promotion until restorative mediation is resolved.
     */
    bool RecordLayer3HomeostasisAndPoTWAttestation(
        uint64_t migrant_did_hash,
        uint16_t sheltered_days,
        int64_t sweat_equity_uj,
        uint64_t timestamp_hlc = 0,
        oasis::uhai::UhaiTrustPromotionChannel* out_channel = nullptr) {
        auto it = migrants_.find(migrant_did_hash);
        if (it == migrants_.end()) {
            RegisterMigrant(migrant_did_hash, "", 0, timestamp_hlc);
            it = migrants_.find(migrant_did_hash);
        }

        MigrantAssimilationState& state = it->second;
        state.has_bt_survival_floor = true; // Inviolable humanitarian floor B_t
        state.sheltered_days_consecutive = sheltered_days;
        state.verified_sweat_equity_uj = (sweat_equity_uj < 0LL) ? 0LL : sweat_equity_uj;

        if (state.current_ring != static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R6_UNVERIFIED_MIGRANT)) {
            return false;
        }

        if (state.regression_frozen) {
            return false;
        }

        // Strict Anti-Passive-Promotion Guard: BOTH homeostasis duration AND verified PoTW work are required
        if (state.sheltered_days_consecutive < REQUIRED_SHELTERED_DAYS_FOR_R3 ||
            state.verified_sweat_equity_uj < REQUIRED_SWEAT_EQUITY_UJ_FOR_R3) {
            return false;
        }

        state.current_ring = static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R3_PROBATIONARY_RESIDENT);
        state.bcc_credit_limit_uj = R3_BCC_CREDIT_LIMIT_UJ;
        state.voting_weight_bp = 0LL;
        state.last_transition_hlc = timestamp_hlc;

        oasis::uhai::TrustRingPromotionEvent ev{};
        ev.timestamp_hlc = timestamp_hlc;
        ev.migrant_did_hash = state.migrant_did_hash;
        ev.verified_sweat_equity_uj = state.verified_sweat_equity_uj;
        ev.sheltered_days = state.sheltered_days_consecutive;
        ev.from_ring = static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R6_UNVERIFIED_MIGRANT);
        ev.to_ring = static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R3_PROBATIONARY_RESIDENT);
        ev.frost_quorum_signers = 0;
        ev.quality_flag = oasis::uhai::QUALITY_SIMULATED;
        ev.regression_frozen = state.regression_frozen ? 1 : 0;
        ev.has_bt_survival_floor = state.has_bt_survival_floor ? 1 : 0;
        ev.reserved_pad = 0;

        emitted_promotions_.push_back(ev);
        if (out_channel != nullptr) {
            out_channel->Push(ev);
        }
        return true;
    }

    /**
     * @brief Behavioral Regression / Conflict Guard: freezes R6 -> R3 promotion and emits L5 restorative triage.
     *
     * Strictly preserves the humanitarian survival floor B_t (`has_bt_survival_floor = true`).
     */
    bool RecordBehavioralRegressionOrConflict(
        uint64_t migrant_did_hash,
        bool is_conflict_mediation = true) {
        auto it = migrants_.find(migrant_did_hash);
        if (it == migrants_.end()) {
            RegisterMigrant(migrant_did_hash);
            it = migrants_.find(migrant_did_hash);
        }

        MigrantAssimilationState& state = it->second;
        state.regression_frozen = true;
        state.restorative_triage_emitted = true;
        state.has_bt_survival_floor = true; // Never revoke B_t survival floor
        if (is_conflict_mediation) {
            state.unresolved_mediations += 1;
        }
        if (state.current_ring == static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R6_UNVERIFIED_MIGRANT)) {
            state.bcc_credit_limit_uj = R6_BCC_CREDIT_LIMIT_UJ;
        }
        return true;
    }

    /**
     * @brief Restorative Justice Resolution: clears regression freeze and unresolved conflict mediations.
     */
    bool ResolveRestorativeMediation(uint64_t migrant_did_hash) {
        auto it = migrants_.find(migrant_did_hash);
        if (it == migrants_.end()) {
            return false;
        }
        it->second.regression_frozen = false;
        it->second.unresolved_mediations = 0;
        it->second.has_bt_survival_floor = true;
        return true;
    }

    /**
     * @brief Stage 3: Execute 2-of-3 FROST Threshold Signing Ceremony (`SCN-TAU-GENESIS`) for R3 -> R1 promotion.
     *
     * Requires:
     *  - Migrant currently in Ring R3 (`RING_R3_PROBATIONARY_RESIDENT`)
     *  - >= 30 consecutive days in R3
     *  - Zero unresolved conflict mediations and not regression-frozen
     *  - >= 2 distinct non-empty R1 Steward signer DIDs (cannot self-vouch)
     */
    bool ExecuteFrostStewardVouchCeremony(
        uint64_t migrant_did_hash,
        uint16_t days_in_r3,
        const std::vector<std::string>& r1_steward_signer_dids,
        uint64_t timestamp_hlc = 0,
        oasis::uhai::UhaiTrustPromotionChannel* out_channel = nullptr) {
        auto it = migrants_.find(migrant_did_hash);
        if (it == migrants_.end()) {
            return false;
        }

        MigrantAssimilationState& state = it->second;
        state.has_bt_survival_floor = true;
        state.days_in_r3_consecutive = days_in_r3;

        if (state.current_ring != static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R3_PROBATIONARY_RESIDENT)) {
            return false;
        }

        if (state.regression_frozen || state.unresolved_mediations > 0) {
            return false;
        }

        if (state.days_in_r3_consecutive < REQUIRED_R3_DAYS_FOR_R1) {
            return false;
        }

        // Deduplicate non-empty R1 Steward DIDs and forbid self-vouching
        std::vector<std::string> unique_signers;
        for (const auto& signer_did : r1_steward_signer_dids) {
            if (signer_did.empty() || signer_did == state.migrant_pairwise_did) {
                continue;
            }
            if (std::find(unique_signers.begin(), unique_signers.end(), signer_did) == unique_signers.end()) {
                unique_signers.push_back(signer_did);
            }
        }

        if (unique_signers.size() < REQUIRED_FROST_QUORUM_SIGNERS) {
            return false;
        }

        state.current_ring = static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R1_VOUCHED_STEWARD);
        state.bbs_plus_steward_credential_issued = true;
        state.voting_weight_bp = R1_VOTING_WEIGHT_BP;
        state.bcc_credit_limit_uj = R1_BCC_CREDIT_LIMIT_UJ;
        state.vouching_steward_dids = unique_signers;
        state.last_transition_hlc = timestamp_hlc;

        oasis::uhai::TrustRingPromotionEvent ev{};
        ev.timestamp_hlc = timestamp_hlc;
        ev.migrant_did_hash = state.migrant_did_hash;
        ev.verified_sweat_equity_uj = state.verified_sweat_equity_uj;
        ev.sheltered_days = state.sheltered_days_consecutive;
        ev.from_ring = static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R3_PROBATIONARY_RESIDENT);
        ev.to_ring = static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R1_VOUCHED_STEWARD);
        ev.frost_quorum_signers = static_cast<uint8_t>(unique_signers.size());
        ev.quality_flag = oasis::uhai::QUALITY_SIMULATED;
        ev.regression_frozen = 0;
        ev.has_bt_survival_floor = 1;
        ev.reserved_pad = 0;

        emitted_promotions_.push_back(ev);
        if (out_channel != nullptr) {
            out_channel->Push(ev);
        }
        return true;
    }

    /**
     * @brief Stage 3 (Cryptographic): Execute real pure-integer 2-round FROST (t=2,n=3) threshold
     *        signing ceremony & Ed25519::Verify() for R3 -> R1 steward vouching (STORY-11.3 / SS-EP5-007).
     */
    [[nodiscard]] bool ExecuteCryptographicFrostStewardVouchCeremony(
        uint64_t                                                         migrant_did_hash,
        uint16_t                                                         days_in_r3,
        const std::vector<std::string>&                                  r1_steward_signer_dids,
        const std::array<uint8_t, 32>&                                   group_pubkey,
        const std::vector<oasis::stack::crypto::FrostParticipantSecret>& signing_quorum,
        const std::vector<oasis::stack::crypto::FrostParticipantSecret>& all_participants,
        uint64_t                                                         session_nonce,
        uint64_t                                                         timestamp_hlc,
        std::array<uint8_t, 64>&                                         out_ed25519_sig,
        oasis::uhai::UhaiTrustPromotionChannel*                          out_channel = nullptr
    ) {
        out_ed25519_sig.fill(0U);
        auto it = migrants_.find(migrant_did_hash);
        if (it == migrants_.end()) {
            return false;
        }
        const MigrantAssimilationState& state = it->second;
        if (state.current_ring != static_cast<uint8_t>(oasis::uhai::TrustRingTier::RING_R3_PROBATIONARY_RESIDENT)) {
            return false;
        }
        if (state.regression_frozen || state.unresolved_mediations > 0U || days_in_r3 < REQUIRED_R3_DAYS_FOR_R1) {
            return false;
        }

        std::vector<std::string> unique_signers;
        for (const auto& signer_did : r1_steward_signer_dids) {
            if (signer_did.empty() || signer_did == state.migrant_pairwise_did) {
                continue;
            }
            if (std::find(unique_signers.begin(), unique_signers.end(), signer_did) == unique_signers.end()) {
                unique_signers.push_back(signer_did);
            }
        }
        if (unique_signers.size() < REQUIRED_FROST_QUORUM_SIGNERS ||
            signing_quorum.size() < REQUIRED_FROST_QUORUM_SIGNERS) {
            return false;
        }

        // Reject duplicate participant indices inside signing_quorum
        std::vector<uint32_t> seen_ids;
        seen_ids.reserve(signing_quorum.size());
        for (const auto& part : signing_quorum) {
            if (part.identifier == 0U ||
                std::find(seen_ids.begin(), seen_ids.end(), part.identifier) != seen_ids.end()) {
                return false;
            }
            seen_ids.push_back(part.identifier);
        }

        const std::string vouch_msg =
            "COL-FROST-VOUCH-R3-TO-R1|migrant=" + state.migrant_pairwise_did +
            "|hash=" + std::to_string(migrant_did_hash) +
            "|days_r3=" + std::to_string(days_in_r3) +
            "|hlc=" + std::to_string(timestamp_hlc);

        std::vector<oasis::stack::crypto::FrostRound1NonceState> nonces(signing_quorum.size());
        std::vector<oasis::stack::crypto::FrostRound1Commitment> commits(signing_quorum.size());
        for (size_t i = 0U; i < signing_quorum.size(); ++i) {
            if (!oasis::stack::crypto::FrostThreshold::Round1Commit(
                    signing_quorum[i], session_nonce, nonces[i], commits[i])) {
                return false;
            }
        }
        std::vector<oasis::stack::crypto::FrostRound2Share> r2_shares(signing_quorum.size());
        for (size_t i = 0U; i < signing_quorum.size(); ++i) {
            if (!oasis::stack::crypto::FrostThreshold::Round2SignShare(
                    signing_quorum[i], nonces[i], group_pubkey, vouch_msg, commits, r2_shares[i])) {
                return false;
            }
        }
        if (!oasis::stack::crypto::FrostThreshold::AggregateSignature(
                static_cast<uint32_t>(REQUIRED_FROST_QUORUM_SIGNERS),
                group_pubkey,
                vouch_msg,
                commits,
                r2_shares,
                all_participants,
                out_ed25519_sig)) {
            out_ed25519_sig.fill(0U);
            return false;
        }
        if (!oasis::stack::crypto::Ed25519::Verify(group_pubkey, vouch_msg, out_ed25519_sig)) {
            out_ed25519_sig.fill(0U);
            return false;
        }

        if (!ExecuteFrostStewardVouchCeremony(
                migrant_did_hash, days_in_r3, unique_signers, timestamp_hlc, out_channel)) {
            out_ed25519_sig.fill(0U);
            return false;
        }
        verified_frost_vouch_sigs_[migrant_did_hash] = out_ed25519_sig;
        return true;
    }

    [[nodiscard]] std::optional<std::array<uint8_t, 64>> GetVerifiedFrostVouchSignature(
        uint64_t migrant_did_hash
    ) const {
        auto it = verified_frost_vouch_sigs_.find(migrant_did_hash);
        if (it == verified_frost_vouch_sigs_.end()) {
            return std::nullopt;
        }
        return it->second;
    }

    [[nodiscard]] std::optional<MigrantAssimilationState> GetMigrantState(uint64_t migrant_did_hash) const {
        auto it = migrants_.find(migrant_did_hash);
        if (it == migrants_.end()) {
            return std::nullopt;
        }
        return it->second;
    }

    [[nodiscard]] const std::map<uint64_t, MigrantAssimilationState>& GetAllMigrants() const noexcept {
        return migrants_;
    }

    [[nodiscard]] const std::vector<oasis::uhai::TrustRingPromotionEvent>& GetEmittedPromotions() const noexcept {
        return emitted_promotions_;
    }

private:
    std::map<uint64_t, MigrantAssimilationState> migrants_{};
    std::vector<oasis::uhai::TrustRingPromotionEvent> emitted_promotions_{};
    std::map<uint64_t, std::array<uint8_t, 64>> verified_frost_vouch_sigs_{};
};

// ============================================================================
// V3.1 Constitutional Baseline Right to Exist (B_baseline / R0) &
// Learn -> Work -> Govern (R) Reputational Progression
// ============================================================================

/**
 * @brief Unconditional R0 / B_baseline Right to Exist Entitlement.
 *
 * Strictly fixed-point SI integers with zero IEEE-754 floats and explicit
 * 8-byte alignment padding for -Wpadded cleanliness.
 */
struct alignas(8) BaselineExistenceEntitlement {
    uint32_t daily_hearth_kcal{2200U};            // Humble Hearth Baseline: Pea Soup & Bean Stew (4B)
    uint32_t warm_shower_and_heating_mk{293150U}; // 20C indoor heating / 38C warm shower floor (4B)
    bool sanitation_and_compost_access{true};     // Unconditional sanitation & compost access (1B)
    bool emergency_and_failing_health_care{true}; // Unconditional emergency & failing-health care (1B)
    bool open_knowledge_agora_access{true};       // Unconditional Open Knowledge Agora access (1B)
    bool relies_on_community_baseline{true};      // Scraps 45000 grocery + 22000 utility cents/mo burn (1B)
    [[maybe_unused]] uint8_t pad_[4]{0};          // Explicit padding to 16 bytes (4B)
};
static_assert(sizeof(BaselineExistenceEntitlement) == 16, "BaselineExistenceEntitlement must be 16 bytes.");
static_assert(alignof(BaselineExistenceEntitlement) == 8, "BaselineExistenceEntitlement must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<BaselineExistenceEntitlement>, "BaselineExistenceEntitlement must be standard layout.");
static_assert(std::is_trivially_copyable_v<BaselineExistenceEntitlement>, "BaselineExistenceEntitlement must be trivially copyable.");

/**
 * @brief Citizen Progression State: Baseline Existence (R0) -> Open Knowledge & Learning
 * (Scenario Kappa L1/L2) -> Participating Through Work (Layer 4 workflows) ->
 * Reputational Wealth (R in basis points) -> Governing the Work Moving Forward (Layer 5).
 *
 * Strictly fixed-point SI integers (cents, basis points) with zero IEEE-754 floats.
 */
struct alignas(8) CitizenGovernanceStanding {
    uint64_t citizen_did_hash{0ULL};
    union {
        uint64_t legacy_grocery_burn_cents_mo{45000ULL};
        uint64_t legacy_grocery_cents_mo;
    };
    union {
        uint64_t legacy_utility_burn_cents_mo{22000ULL};
        uint64_t legacy_utility_cents_mo;
        uint64_t baseline_utility_burn_cents_mo;
    };
    uint64_t legacy_luxury_habit_cents_mo{0ULL};
    union {
        uint64_t unliberated_property_tax_or_lease_cents_mo{0ULL};
        uint64_t property_tax_or_lease_cents_mo;
        uint64_t legacy_property_tax_cents_mo;
    };
    union {
        uint64_t net_monthly_fiat_burn_cents{67000ULL};
        uint64_t effective_monthly_fiat_burn_cents;
        uint64_t total_monthly_fiat_burn_cents;
        uint64_t monthly_fiat_burn_cents;
    };
    uint32_t completed_kappa_apprenticeships{0U};
    uint32_t completed_l4_workflow_tasks{0U};
    uint32_t reputation_wealth_bp{0U};
    uint32_t elapsed_idle_ticks{0U};
    bool holds_domain_credential{false};
    bool care_leave_shield_active{false};
    bool can_co_sign_domain_governance{false};
    bool relies_on_community_baseline{true};
    bool unconditional_r0_baseline_guaranteed{true};
    [[maybe_unused]] uint8_t pad_[3]{0};
};
static_assert(sizeof(CitizenGovernanceStanding) == 72, "CitizenGovernanceStanding must be 72 bytes.");
static_assert(alignof(CitizenGovernanceStanding) == 8, "CitizenGovernanceStanding must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<CitizenGovernanceStanding>, "CitizenGovernanceStanding must be standard layout.");
static_assert(std::is_trivially_copyable_v<CitizenGovernanceStanding>, "CitizenGovernanceStanding must be trivially copyable.");

/**
 * @brief Evaluate citizen monthly fiat burn collapse under B_baseline and
 * Learn -> Work -> Govern (R) domain stewardship qualification.
 */
constexpr bool EvaluateCitizenBurnAndGovernance(
    const BaselineExistenceEntitlement& baseline,
    CitizenGovernanceStanding& standing) noexcept {
    // 1. Unconditional R0 survival baseline is constitutionally guaranteed regardless of work output
    standing.unconditional_r0_baseline_guaranteed =
        (baseline.daily_hearth_kcal >= 2200U) &&
        (baseline.warm_shower_and_heating_mk >= 293150U) &&
        baseline.sanitation_and_compost_access &&
        baseline.emergency_and_failing_health_care &&
        baseline.open_knowledge_agora_access;

    standing.relies_on_community_baseline = baseline.relies_on_community_baseline;

    // 2. When relying on the community Humble Hearth & Hydronic baseline, legacy grocery (45000 cents/mo)
    //    and baseline utility (22000 cents/mo) burn drop to 0 cents/mo.
    if (baseline.relies_on_community_baseline) {
        standing.legacy_grocery_burn_cents_mo = 0ULL;
        standing.legacy_utility_burn_cents_mo = 0ULL;
    } else {
        if (standing.legacy_grocery_burn_cents_mo == 0ULL) {
            standing.legacy_grocery_burn_cents_mo = 45000ULL;
        }
        if (standing.legacy_utility_burn_cents_mo == 0ULL) {
            standing.legacy_utility_burn_cents_mo = 22000ULL;
        }
    }

    standing.net_monthly_fiat_burn_cents =
        standing.legacy_grocery_burn_cents_mo +
        standing.legacy_utility_burn_cents_mo +
        standing.legacy_luxury_habit_cents_mo +
        standing.unliberated_property_tax_or_lease_cents_mo;

    // 3. Learn (Scenario Kappa L1/L2) -> Work (Layer 4 workflows) -> Reputational Wealth (R_bp)
    if (standing.completed_kappa_apprenticeships > 0U) {
        standing.holds_domain_credential = true;
    }

    const uint64_t earned_learning_bp =
        static_cast<uint64_t>(standing.completed_kappa_apprenticeships) * 1000ULL;
    const uint64_t earned_work_bp =
        static_cast<uint64_t>(standing.completed_l4_workflow_tasks) * 500ULL;
    const uint64_t accrued_bp = earned_learning_bp + earned_work_bp;

    uint64_t candidate_bp = static_cast<uint64_t>(standing.reputation_wealth_bp);
    if (accrued_bp > candidate_bp) {
        candidate_bp = accrued_bp;
    }

    // Sublinear/concave anti-oligarchy cap at 10000 bp (100.00%)
    if (candidate_bp > 10000ULL) {
        candidate_bp = 10000ULL;
    }

    // Care Leave Shield completely freezes reputational decay
    if (!standing.care_leave_shield_active && standing.elapsed_idle_ticks > 0U) {
        constexpr uint64_t HALF_LIFE_TICKS = 31536000ULL;
        const uint64_t decay_bp =
            (candidate_bp * static_cast<uint64_t>(standing.elapsed_idle_ticks)) / (HALF_LIFE_TICKS * 2ULL);
        candidate_bp = (candidate_bp > decay_bp) ? (candidate_bp - decay_bp) : 0ULL;
    }

    standing.reputation_wealth_bp = static_cast<uint32_t>(candidate_bp);

    // 4. Governing the Work Moving Forward requires both reputational standing (>= 2500 bp)
    //    and a verified Scenario Kappa domain credential.
    standing.can_co_sign_domain_governance =
        (standing.reputation_wealth_bp >= 2500U) && standing.holds_domain_credential;

    return standing.unconditional_r0_baseline_guaranteed;
}

constexpr bool EvaluateCitizenBurnAndGovernance(
    CitizenGovernanceStanding& standing,
    const BaselineExistenceEntitlement& baseline) noexcept {
    return EvaluateCitizenBurnAndGovernance(baseline, standing);
}

constexpr bool EvaluateCitizenBurnAndGovernance(
    CitizenGovernanceStanding& standing) noexcept {
    BaselineExistenceEntitlement baseline{};
    baseline.relies_on_community_baseline = standing.relies_on_community_baseline;
    return EvaluateCitizenBurnAndGovernance(baseline, standing);
}

constexpr bool evaluate_citizen_burn_and_governance(
    const BaselineExistenceEntitlement& baseline,
    CitizenGovernanceStanding& standing) noexcept {
    return EvaluateCitizenBurnAndGovernance(baseline, standing);
}

constexpr bool evaluate_citizen_burn_and_governance(
    CitizenGovernanceStanding& standing,
    const BaselineExistenceEntitlement& baseline) noexcept {
    return EvaluateCitizenBurnAndGovernance(baseline, standing);
}

constexpr bool evaluate_citizen_burn_and_governance(
    CitizenGovernanceStanding& standing) noexcept {
    return EvaluateCitizenBurnAndGovernance(standing);
}

// ============================================================================
// STORY-17.2 — Reputational Entropy & Dormant Equilibrium ("The TeX Asymptote")
// Zero-Float Pure-Integer 16-Step Q16 Lookup Decay + Substrate Drift Wakeup
// ============================================================================

inline constexpr std::array<uint32_t, 17> kPow2Neg16Q16 = {
    65536U, 62757U, 60097U, 57549U,
    55109U, 52773U, 50535U, 48393U,
    46341U, 44376U, 42495U, 40693U,
    38968U, 37316U, 35734U, 34219U,
    32768U
};

[[nodiscard]] constexpr uint32_t DecayReputationBp(
    uint32_t reputation_bp,
    uint32_t elapsed_days,
    uint32_t half_life_days) noexcept {
    if (reputation_bp == 0U || elapsed_days == 0U) {
        return reputation_bp;
    }
    if (half_life_days == 0U) {
        return 0U;
    }

    const uint32_t whole_halvings = elapsed_days / half_life_days;
    if (whole_halvings >= 32U) {
        return 0U;
    }

    const uint64_t shifted = static_cast<uint64_t>(reputation_bp) >> whole_halvings;
    if (shifted == 0ULL) {
        return 0U;
    }

    const uint32_t rem_days = elapsed_days % half_life_days;
    if (rem_days == 0U) {
        return static_cast<uint32_t>(shifted);
    }

    // Exact rounded Q16 table kPow2Neg16Q16[0..16] defined above in C++20 namespace scope

    const uint64_t scaled = static_cast<uint64_t>(rem_days) * 16ULL;
    const size_t idx = static_cast<size_t>(scaled / half_life_days);
    const uint64_t rem_num = scaled % half_life_days;
    const uint64_t q_lo = kPow2Neg16Q16[idx];
    const uint64_t q_hi = kPow2Neg16Q16[idx + 1U];
    const uint64_t q_interp = q_lo - (((q_lo - q_hi) * rem_num) / half_life_days);
    return static_cast<uint32_t>((shifted * q_interp) >> 16U);
}

/**
 * @brief Universal Civic Baseline V_i(t) = 1 + R_i(t) in Basis Points (10,000 bp floor).
 */
[[nodiscard]] constexpr uint32_t ComputeMemberVotingWeightBp(uint32_t reputation_bp) noexcept {
    return 10000U + reputation_bp;
}

enum class DormantEquilibriumStatus : uint8_t {
    ACTIVE_WORKING_GROUP   = 1,
    DORMANT_TEX_ASYMPTOTE  = 2,
    WOKE_SUBSTRATE_DRIFT   = 3
};

struct alignas(8) NodeMemberVoiceStateV50 {
    uint64_t member_index{0ULL};
    uint64_t last_active_tick{0ULL};
    uint64_t delegate_target_index{UINT64_MAX};
    uint32_t reputation_bp{0U};
    uint32_t half_life_days{90U};
    uint32_t l2_l3_erc_spike_bp{0U};
    bool active_in_working_group{true};
    bool dormant_equilibrium{false};
    bool has_validated_l6_demand_lease{false};
    bool has_completed_l4_bpmn{false};
    bool delegation_revoked{false};
    bool proxy_vote_cast{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0};
    std::string member_id{};
    std::string delegate_target_id{};

    [[nodiscard]] constexpr uint32_t TotalVotingWeightBp() const noexcept {
        return ComputeMemberVotingWeightBp(reputation_bp);
    }

    constexpr void StepDecay(uint32_t elapsed_days) noexcept {
        reputation_bp = DecayReputationBp(reputation_bp, elapsed_days, half_life_days);
    }
};
static_assert(alignof(NodeMemberVoiceStateV50) == 8, "NodeMemberVoiceStateV50 must be 8-byte aligned.");

struct alignas(8) SubstrateDriftAlert {
    uint64_t alert_id{0ULL};
    uint64_t emitted_tick{0ULL};
    oasis::uhai::YieldReason yield_reason{oasis::uhai::YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED};
    DormantEquilibriumStatus equilibrium_status{DormantEquilibriumStatus::ACTIVE_WORKING_GROUP};
    bool drift_active{false};
    bool adapter_ratified{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0};
    std::string substrate_uri{};
    std::string summary{};
    std::string adapter_cid{};
    std::string anonymous_lease_cid{"cid:anon:l5-kmsd-substrate-drift"};
};
static_assert(alignof(SubstrateDriftAlert) == 8, "SubstrateDriftAlert must be 8-byte aligned.");

/**
 * @brief Decay all member R_i(t) over elapsed_days and enter Dormant Equilibrium ("The TeX Asymptote")
 *        once elapsed_days >= dormancy_cutoff_days or all members settle at baseline R_i = 0.
 *        Universal baseline voice V_i(t) >= 10,000 bp remains strictly preserved with 0 burnout penalty.
 */
[[nodiscard]] inline DormantEquilibriumStatus StepDormantEquilibriumTransition(
    std::vector<NodeMemberVoiceStateV50>& members,
    uint32_t elapsed_days,
    uint32_t dormancy_cutoff_days = 360U) noexcept {
    bool all_zero_rep = true;
    for (auto& m : members) {
        m.StepDecay(elapsed_days);
        if (m.reputation_bp > 0U) {
            all_zero_rep = false;
        }
    }
    const bool dormant = !members.empty() && (all_zero_rep || elapsed_days >= dormancy_cutoff_days);
    for (auto& m : members) {
        m.dormant_equilibrium = dormant;
        if (dormant) {
            m.active_in_working_group = false;
        }
    }
    return dormant ? DormantEquilibriumStatus::DORMANT_TEX_ASYMPTOTE
                   : DormantEquilibriumStatus::ACTIVE_WORKING_GROUP;
}

/**
 * @brief Wake dormant stewards via UHAI YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED + Semantic Diff alert.
 */
[[nodiscard]] inline SubstrateDriftAlert TriggerSubstrateDrift(
    std::vector<NodeMemberVoiceStateV50>& members,
    std::string_view substrate_uri,
    std::string_view drift_summary,
    uint64_t current_tick,
    uint64_t alert_id_seed = 1ULL,
    oasis::uhai::UpwardYieldPacket* out_yield_packet = nullptr) {
    for (auto& m : members) {
        m.dormant_equilibrium = false;
        m.active_in_working_group = true;
        m.last_active_tick = current_tick;
    }

    SubstrateDriftAlert alert{};
    alert.alert_id = alert_id_seed;
    alert.emitted_tick = current_tick;
    alert.yield_reason = oasis::uhai::YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED;
    alert.equilibrium_status = DormantEquilibriumStatus::WOKE_SUBSTRATE_DRIFT;
    alert.drift_active = true;
    alert.adapter_ratified = false;
    alert.substrate_uri = substrate_uri.empty() ? "urn:collective:substrate:browser-wgpu-abi" : std::string(substrate_uri);
    alert.summary = drift_summary.empty()
        ? "Substrate Drift detected: breaking host ABI requires thin declarative L4/L6 adapter"
        : std::string(drift_summary);
    alert.anonymous_lease_cid = "cid:anon:l5-kmsd-substrate-drift";

    if (out_yield_packet != nullptr) {
        std::memset(out_yield_packet, 0, sizeof(oasis::uhai::UpwardYieldPacket));
        out_yield_packet->yield_id = alert_id_seed;
        out_yield_packet->workflow_token_id = alert_id_seed;
        out_yield_packet->timestamp_hlc = current_tick;
        out_yield_packet->reason = oasis::uhai::YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED;
        out_yield_packet->priority_tier = 2U;
        std::snprintf(out_yield_packet->task_gate_id, sizeof(out_yield_packet->task_gate_id),
                      "%s", "Gate_Substrate_Drift_Adapter");
        const auto anon_cid = oasis::uhai::MakeAnonymousLeaseCid("cid:anon:l5-kmsd-substrate-drift");
        std::memcpy(out_yield_packet->anonymous_lease_cid, anon_cid.data(), anon_cid.size());
        out_yield_packet->claim_handle = oasis::uhai::MakeClaimHandle(
            "cid:anon:l5-kmsd-substrate-drift", 0x02U, 864000U);
        out_yield_packet->saved_exergy_uj = 0LL;
        std::snprintf(out_yield_packet->description, sizeof(out_yield_packet->description),
                      "%s", alert.summary.c_str());
    }
    return alert;
}

// ============================================================================
// STORY-17.3 — Anti-Farming Conjunction, 1-Hop Acyclic Liquid Democracy & N_s Ballots
// ============================================================================

/**
 * @brief Anti-Farming Conjunction: reputation R_i(t) mints ONLY when validated L6 lease,
 *        completed L4 BPMN execution, and zero L2/L3 speculative ERC spikes hold simultaneously.
 */
[[nodiscard]] inline bool TryMintReputationDeltaBp(
    NodeMemberVoiceStateV50& member,
    uint32_t delta_bp) noexcept {
    if (delta_bp == 0U ||
        !member.has_validated_l6_demand_lease ||
        !member.has_completed_l4_bpmn ||
        member.l2_l3_erc_spike_bp != 0U) {
        return false;
    }
    member.reputation_bp += delta_bp;
    return true;
}

/**
 * @brief Credit verified Right-to-Repair Proof-of-Stewardship reputation (+240 bp baseline)
 *        into Layer 5 `NodeMemberVoiceStateV50` (`SS-EP13-003`). Requires `0x08` hybrid provenance,
 *        positive embodied exergy rescue, and strict ERC reduction (pre > post).
 */
[[nodiscard]] inline bool CreditStewardRightToRepairBonusBp(
    NodeMemberVoiceStateV50& member,
    uint8_t verified_quality_flags,
    int64_t rescued_chassis_embodied_exergy_uj,
    int64_t erc_reduction_per_cycle_uj,
    uint32_t bonus_bp = 240U) noexcept {
    if (verified_quality_flags != oasis::uhai::QUALITY_RETROFIT_HYBRID ||
        rescued_chassis_embodied_exergy_uj <= 0LL ||
        erc_reduction_per_cycle_uj <= 0LL ||
        bonus_bp == 0U ||
        bonus_bp > 1000U) {
        return false;
    }
    member.l2_l3_erc_spike_bp = 0U;
    member.reputation_bp += bonus_bp;
    member.dormant_equilibrium = false;
    member.active_in_working_group = true;
    return true;
}

/**
 * @brief Ratify a thin Substrate Drift adapter, minting fresh earned R_i(t) to verified stewards
 *        and returning the group cleanly to Dormant Equilibrium ("The TeX Asymptote").
 */
[[nodiscard]] inline bool RatifySubstrateDriftAdapter(
    SubstrateDriftAlert& alert,
    std::vector<NodeMemberVoiceStateV50>& members,
    std::string_view adapter_cid,
    uint32_t fresh_steward_reputation_delta_bp = 1500U,
    bool return_to_dormancy = true) {
    if (adapter_cid.empty() || !alert.drift_active) {
        return false;
    }
    alert.adapter_cid = std::string(adapter_cid);
    alert.adapter_ratified = true;
    alert.drift_active = false;
    alert.equilibrium_status = return_to_dormancy
        ? DormantEquilibriumStatus::DORMANT_TEX_ASYMPTOTE
        : DormantEquilibriumStatus::ACTIVE_WORKING_GROUP;

    for (auto& m : members) {
        (void)TryMintReputationDeltaBp(m, fresh_steward_reputation_delta_bp);
        m.dormant_equilibrium = return_to_dormancy;
        m.active_in_working_group = !return_to_dormancy;
    }
    return true;
}

inline void RevokeProxyDelegation(NodeMemberVoiceStateV50& member) noexcept {
    member.delegate_target_index = UINT64_MAX;
    member.delegate_target_id.clear();
    member.delegation_revoked = true;
    member.proxy_vote_cast = false;
}

struct alignas(8) LiquidDelegationResolutionResult {
    std::vector<uint64_t> effective_weight_bp{};
    std::vector<bool> direct_voter{};
    uint64_t total_pool_weight_bp{0ULL};
    uint32_t transitive_or_cyclic_rejections{0U};
    bool acyclic_1_hop_valid{true};
    [[maybe_unused]] uint8_t pad_0_[3]{0};
};
static_assert(alignof(LiquidDelegationResolutionResult) == 8, "LiquidDelegationResolutionResult must be 8-byte aligned.");

/**
 * @brief Enforce strictly 1-hop, acyclic, revocable Liquid Democracy weight resolution.
 *        Any self-delegation, cycle (A <-> B), or 2-hop chain (A -> B -> C) is rejected
 *        and prevented from relaying or multiplying weight.
 */
[[nodiscard]] inline LiquidDelegationResolutionResult ResolveLiquidDelegationWeightsBp(
    const std::vector<NodeMemberVoiceStateV50>& members) {
    LiquidDelegationResolutionResult out{};
    const size_t n = members.size();
    out.effective_weight_bp.assign(n, 0ULL);
    out.direct_voter.assign(n, true);

    std::vector<size_t> resolved_target(n, n);
    for (size_t i = 0U; i < n; ++i) {
        out.total_pool_weight_bp += members[i].TotalVotingWeightBp();
        if (members[i].delegate_target_index != UINT64_MAX) {
            if (members[i].delegate_target_index < n) {
                resolved_target[i] = static_cast<size_t>(members[i].delegate_target_index);
            } else {
                out.acyclic_1_hop_valid = false;
                ++out.transitive_or_cyclic_rejections;
            }
        } else if (!members[i].delegate_target_id.empty()) {
            bool matched = false;
            for (size_t j = 0U; j < n; ++j) {
                if (members[j].member_id == members[i].delegate_target_id) {
                    resolved_target[i] = j;
                    matched = true;
                    break;
                }
            }
            if (!matched) {
                out.acyclic_1_hop_valid = false;
                ++out.transitive_or_cyclic_rejections;
            }
        }
    }

    for (size_t i = 0U; i < n; ++i) {
        const size_t target = resolved_target[i];
        const uint64_t self_weight = members[i].TotalVotingWeightBp();
        if (target >= n) {
            out.effective_weight_bp[i] += self_weight;
            out.direct_voter[i] = true;
            continue;
        }
        // Reject self-delegation and any cycle or 2-hop transitive relay (target itself delegates)
        if (target == i || resolved_target[target] < n) {
            out.acyclic_1_hop_valid = false;
            ++out.transitive_or_cyclic_rejections;
            out.effective_weight_bp[i] += self_weight;
            out.direct_voter[i] = true;
            continue;
        }
        // Valid strictly 1-hop delegation to a non-delegating direct voter
        out.effective_weight_bp[target] += self_weight;
        out.direct_voter[i] = false;
    }

    return out;
}

struct alignas(8) CivicBallotResult {
    uint64_t quorum_bp{5000ULL};
    uint64_t total_effective_weight_bp{0ULL};
    uint64_t yes_weight_bp{0ULL};
    uint64_t no_weight_bp{0ULL};
    uint64_t yes_share_bp{0ULL};
    uint64_t max_single_member_share_bp{0ULL};
    uint32_t voter_count{0U};
    uint32_t yes_count{0U};
    bool passed{false};
    bool single_member_hijack_immune{false};
    bool passed_liquid_1_hop_check{true};
    bool unanimous_consensus{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0};
};
static_assert(alignof(CivicBallotResult) == 8, "CivicBallotResult must be 8-byte aligned.");

/**
 * @brief Uniform Civic Ballot evaluator across all cohort regimes (N_s = 1 solo, N_s = 2 dyad, N_s >= 3 federation).
 *        Preserves 1-person solo autonomy, dyadic balance, and N=50 anti-hijack immunity (297 bp << 5000 bp).
 */
[[nodiscard]] inline CivicBallotResult EvaluateCivicBaselineBallot(
    const std::vector<NodeMemberVoiceStateV50>& members,
    const std::vector<bool>& yes_votes) {
    CivicBallotResult res{};
    const size_t n = members.size();
    if (n == 0U || yes_votes.size() != n) {
        return res;
    }

    const LiquidDelegationResolutionResult del = ResolveLiquidDelegationWeightsBp(members);
    res.passed_liquid_1_hop_check = del.acyclic_1_hop_valid;
    res.total_effective_weight_bp = del.total_pool_weight_bp;
    res.voter_count = static_cast<uint32_t>(n);

    uint64_t max_individual_weight_bp = 0ULL;
    for (size_t i = 0U; i < n; ++i) {
        const uint64_t individual_w = members[i].TotalVotingWeightBp();
        if (individual_w > max_individual_weight_bp) {
            max_individual_weight_bp = individual_w;
        }
        if (del.direct_voter[i]) {
            if (yes_votes[i]) {
                res.yes_weight_bp += del.effective_weight_bp[i];
                ++res.yes_count;
            } else {
                res.no_weight_bp += del.effective_weight_bp[i];
            }
        }
    }

    if (res.total_effective_weight_bp > 0ULL) {
        res.yes_share_bp = (res.yes_weight_bp * 10000ULL) / res.total_effective_weight_bp;
        res.max_single_member_share_bp =
            (max_individual_weight_bp * 10000ULL) / res.total_effective_weight_bp;
    }
    res.unanimous_consensus = (res.yes_weight_bp == res.total_effective_weight_bp);
    res.single_member_hijack_immune =
        (n > 1U) ? (res.max_single_member_share_bp <= 5000ULL) : false;
    res.passed = (res.yes_weight_bp * 10000ULL) > (res.total_effective_weight_bp * res.quorum_bp);
    return res;
}

// ============================================================================
// Sprint 26 Part B (SS-EP10-003 / SS-EP11-001 / CCI-2 Dual-Loop Firewall):
// BBS+ ZK DID Stripping for AnonymousAppetiteLeaseV50 & N_p vs N_s Firewall
// ============================================================================

inline constexpr uint64_t DEFAULT_APPETITE_LEASE_TTL_MS = 43'200'000ULL; // 12h silent expiration

[[nodiscard]] inline uint64_t HashCidPrefix64(std::string_view text) noexcept {
    uint64_t h = 14695981039346656037ULL;
    for (const char ch : text) {
        h ^= static_cast<uint8_t>(ch);
        h *= 1099511628211ULL;
    }
    return (h == 0ULL) ? 1ULL : h;
}

[[nodiscard]] inline uint64_t DeriveDeterministicZkRingTag(
    std::string_view consumer_did,
    uint64_t cohort_salt,
    uint64_t issued_hlc_ms) noexcept {
    uint64_t h = 14695981039346656037ULL ^ (cohort_salt + 0x9e3779b97f4a7c15ULL);
    for (const char ch : consumer_did) {
        h ^= static_cast<uint8_t>(ch);
        h *= 1099511628211ULL;
    }
    h ^= issued_hlc_ms;
    h *= 1099511628211ULL;
    h ^= 0x5A4B5F52494E47ULL;
    h *= 1099511628211ULL;
    return (h == 0ULL) ? 1ULL : h;
}

[[nodiscard]] inline oasis::daemons::storaged::AnonymousAppetiteLeaseV50 StripDidAndMintZkAppetiteLease(
    std::string_view plaintext_consumer_did,
    std::string_view need_id,
    uint64_t issued_hlc_ms,
    uint32_t requested_mass_mg,
    uint32_t allergen_exclusion_mask = 0U,
    uint16_t taste_affinity_bp = 5000U,
    uint16_t cohort_zone_id = 1U,
    oasis::daemons::storaged::DemandCommitmentTier tier =
        oasis::daemons::storaged::DemandCommitmentTier::SHORT_LIVED_PICKUP_LEASE,
    uint64_t ttl_ms = DEFAULT_APPETITE_LEASE_TTL_MS,
    uint8_t auto_throttled_by_detour = 0U) noexcept {
    oasis::daemons::storaged::AnonymousAppetiteLeaseV50 lease{};
    const uint64_t effective_ttl_ms = (ttl_ms == 0ULL) ? DEFAULT_APPETITE_LEASE_TTL_MS : ttl_ms;
    const uint64_t zk_tag = DeriveDeterministicZkRingTag(
        plaintext_consumer_did,
        static_cast<uint64_t>(cohort_zone_id) ^ HashCidPrefix64(need_id),
        issued_hlc_ms);
    uint64_t nonce = zk_tag ^ issued_hlc_ms ^ (static_cast<uint64_t>(requested_mass_mg) << 32U);
    nonce *= 1099511628211ULL;
    if (nonce == 0ULL) {
        nonce = zk_tag;
    }
    lease.lease_nonce_hash = nonce;
    lease.target_need_cid_prefix = HashCidPrefix64(need_id);
    lease.issued_hlc_ms = issued_hlc_ms;
    lease.expiry_hlc_ms = issued_hlc_ms + effective_ttl_ms;
    lease.zk_ring_membership_tag = zk_tag;
    lease.requested_mass_mg = requested_mass_mg;
    lease.allergen_exclusion_mask = allergen_exclusion_mask;
    lease.taste_affinity_bp = taste_affinity_bp;
    lease.target_cohort_zone_id = cohort_zone_id;
    lease.tier = tier;
    lease.auto_throttled_by_detour = auto_throttled_by_detour;
    lease.quality_flags = 0x02U;
    return lease;
}

[[nodiscard]] constexpr bool VerifyZkAppetiteLeaseDisjointness(
    const oasis::daemons::storaged::AnonymousAppetiteLeaseV50& lease,
    uint32_t batch_allergen_mask) noexcept {
    return lease.lease_nonce_hash != 0ULL &&
           lease.zk_ring_membership_tag != 0ULL &&
           (lease.allergen_exclusion_mask & batch_allergen_mask) == 0U;
}

enum class LoopCohortRole : uint8_t {
    EXTERNAL_CONSUMER_NP = 0,
    NODE_MEMBER_NS       = 1
};

struct alignas(8) DualLoopGovernanceDecision {
    uint64_t voting_weight_bp{0ULL};
    LoopCohortRole role{LoopCohortRole::EXTERNAL_CONSUMER_NP};
    bool ballot_accepted{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
};
static_assert(alignof(DualLoopGovernanceDecision) == 8, "DualLoopGovernanceDecision must be 8-byte aligned.");

[[nodiscard]] constexpr uint64_t EvaluateNodeScopedGovernanceWeightBp(
    bool is_node_member_ns,
    uint32_t reputation_bp) noexcept {
    return is_node_member_ns ? static_cast<uint64_t>(ComputeMemberVotingWeightBp(reputation_bp)) : 0ULL;
}

[[nodiscard]] constexpr bool CanCastInternalNodeBallot(bool is_node_member_ns) noexcept {
    return is_node_member_ns;
}

[[nodiscard]] constexpr DualLoopGovernanceDecision EvaluateDualLoopRecipeGovernanceVote(
    bool is_node_member_ns,
    uint32_t reputation_bp) noexcept {
    DualLoopGovernanceDecision out{};
    if (!is_node_member_ns) {
        out.role = LoopCohortRole::EXTERNAL_CONSUMER_NP;
        out.voting_weight_bp = 0ULL;
        out.ballot_accepted = false;
        return out;
    }
    out.role = LoopCohortRole::NODE_MEMBER_NS;
    out.voting_weight_bp = static_cast<uint64_t>(ComputeMemberVotingWeightBp(reputation_bp));
    out.ballot_accepted = (out.voting_weight_bp >= 10'000ULL);
    return out;
}

// ============================================================================
// Sprint 27 (EPIC-14 / SS-EP11-001 Closure, SS-EP11-002 & SS-EP11-003):
// Safety-Critical R_min Gate, Four Constitutional Pillars, EnvelopingBoundaryLeaseV50
// & Fractal Domain-Blind Enveloping Node Hypervisor (Zero Floats, std::map only)
// ============================================================================

struct alignas(8) SafetyCalibrationBallotResult {
    CivicBallotResult civic{};
    uint64_t participating_reputation_bp{0ULL};
    uint64_t required_min_reputation_bp{0ULL};
    bool reputation_floor_met{false};
    bool safety_passed{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
};
static_assert(alignof(SafetyCalibrationBallotResult) == 8,
              "SafetyCalibrationBallotResult must be 8-byte aligned.");

/**
 * @brief SS-EP11-001 safety-critical calibration quorum gate:
 *        Requires BOTH V_i(t) = 1 + R_i(t) quorum AND sum_{yes} R_{i,bp}(t) >= R_{min,safety}.
 */
[[nodiscard]] inline SafetyCalibrationBallotResult EvaluateSafetyCriticalCalibrationBallot(
    const std::vector<NodeMemberVoiceStateV50>& members,
    const std::vector<bool>& yes_votes,
    uint64_t min_safety_reputation_bp) {
    SafetyCalibrationBallotResult out{};
    out.civic = EvaluateCivicBaselineBallot(members, yes_votes);
    out.required_min_reputation_bp = min_safety_reputation_bp;
    const size_t n = members.size();
    if (n == 0U || yes_votes.size() != n) {
        return out;
    }

    uint64_t yes_reputation_bp = 0ULL;
    for (size_t i = 0U; i < n; ++i) {
        if (yes_votes[i]) {
            yes_reputation_bp += static_cast<uint64_t>(members[i].reputation_bp);
        }
    }
    out.participating_reputation_bp = yes_reputation_bp;
    out.reputation_floor_met = (yes_reputation_bp >= min_safety_reputation_bp);
    out.safety_passed = out.civic.passed && out.reputation_floor_met;
    return out;
}

enum class LeasePriorityTier : uint8_t {
    TIER_0_LIFE_AND_STRUCTURAL_SAFETY      = 0,
    TIER_1_COLD_CHAIN_AND_CRITICAL_SANITATION = 1,
    TIER_2_QUIET_FOCUS_AND_PRODUCTION      = 2,
    TIER_3_DISCRETIONARY_SOLAR_BATCH       = 3
};

enum class EnvelopeScaleTier : uint8_t {
    HOUSE_ENVELOPE     = 0,
    STREET_ENVELOPE    = 1,
    WATERSHED_ENVELOPE = 2
};

[[nodiscard]] inline const char* EnvelopeScaleTierName(EnvelopeScaleTier t) noexcept {
    switch (t) {
    case EnvelopeScaleTier::HOUSE_ENVELOPE:
        return "HOUSE_ENVELOPE";
    case EnvelopeScaleTier::STREET_ENVELOPE:
        return "STREET_ENVELOPE";
    case EnvelopeScaleTier::WATERSHED_ENVELOPE:
        return "WATERSHED_ENVELOPE";
    }
    return "HOUSE_ENVELOPE";
}

enum class SurfacePriorityClass : uint8_t {
    F_ECO_WATERSHED      = 0,
    B_BASELINE_HUMAN     = 1,
    FEDERATED_MUTUAL_AID = 2,
    LOCAL_DISCRETIONARY  = 3,
    PHI_T_LEGACY_EXPORT  = 4
};

struct alignas(8) EnvelopingBoundaryLeaseV50 {
    std::array<uint8_t, 32> lease_cid{};
    std::array<uint8_t, 32> enveloping_node_id{};
    std::array<uint8_t, 32> child_node_id{};
    int64_t lease_start_ms{0LL};
    int64_t lease_ttl_ms{7'200'000LL};                  // Mandatory finite TTL (7200s default)
    int64_t max_acoustic_cb{550LL};                     // 1 cB = 0.1 dBA (55.0 dBA day cap)
    int64_t max_power_mw{1'500'000LL};                  // Milliwatts (1.5 kW default)
    int64_t max_exergy_budget_uj{5'400'000'000'000LL};  // Microjoules (5.4 MJ budget)
    int64_t max_thermal_delta_mk{3'000LL};              // +3.0 K exhaust delta cap
    int64_t bounding_box_mm[6]{0LL, 0LL, 0LL, 0LL, 0LL, 0LL};
    uint16_t preemption_priority_tier{100U};            // Hazards carry >= 900
    uint8_t  preempted_by_hazard{0U};
    uint8_t  lease_priority_tier{2U};
    uint8_t  reserved_pad[4]{0U};
};
static_assert(sizeof(EnvelopingBoundaryLeaseV50) == 200,
              "EnvelopingBoundaryLeaseV50 must be exactly 200 bytes.");
static_assert(alignof(EnvelopingBoundaryLeaseV50) == 8,
              "EnvelopingBoundaryLeaseV50 must be 8-byte aligned.");

struct alignas(8) L5SurfaceAllocationPolicy {
    int64_t default_lease_ttl_sim_s{7'200LL};
    int64_t default_lease_ttl_ms{7'200'000LL};
    int64_t house_breaker_cap_mw{9'600'000LL};
    int64_t quiet_focus_ceiling_cb{420LL};
    int64_t day_workshop_ceiling_cb{550LL};
    int64_t night_curfew_ceiling_cb{380LL};
    int64_t garage_baffle_attenuation_cb{350LL};
    int64_t street_feeder_cap_mw{50'000'000LL};
    int64_t street_night_curfew_cb{380LL};
    int64_t watershed_f_eco_floor_bp{8'000LL};
    SurfacePriorityClass priority_order[5]{
        SurfacePriorityClass::F_ECO_WATERSHED,
        SurfacePriorityClass::B_BASELINE_HUMAN,
        SurfacePriorityClass::FEDERATED_MUTUAL_AID,
        SurfacePriorityClass::LOCAL_DISCRETIONARY,
        SurfacePriorityClass::PHI_T_LEGACY_EXPORT
    };
    [[maybe_unused]] uint8_t pad_0_[3]{0U};
};
static_assert(alignof(L5SurfaceAllocationPolicy) == 8, "L5SurfaceAllocationPolicy must be 8-byte aligned.");

struct alignas(8) Pillar2InterlockResult {
    uint32_t worker_reputation_bp{0U};
    uint8_t  task_tier{0U};
    bool     mentor_cosigned{false};
    bool     authorized{false};
    bool     r0_onboarding_safe{true};
    std::string worker_id{};
    std::string reason{};
};
static_assert(alignof(Pillar2InterlockResult) == 8, "Pillar2InterlockResult must be 8-byte aligned.");

struct alignas(8) L5WorkCapabilityMatrix {
    uint32_t tier0_unsupervised_max_power_mw{1'200'000U};
    bool require_mentor_cosign_for_tier1{true};
    [[maybe_unused]] uint8_t pad_0_[3]{0U};

    [[nodiscard]] Pillar2InterlockResult EvaluateDualKeyInterlock(
        std::string_view worker_id,
        uint32_t worker_reputation_bp,
        uint8_t task_tier,
        bool mentor_cosigned) const {
        Pillar2InterlockResult out{};
        out.worker_id = worker_id.empty() ? std::string("steward:apprentice") : std::string(worker_id);
        out.worker_reputation_bp = worker_reputation_bp;
        out.task_tier = task_tier;
        out.mentor_cosigned = mentor_cosigned;
        out.r0_onboarding_safe = true;
        if (task_tier == 0U) {
            out.authorized = true;
            out.reason = "PILLAR2_TIER0_UNSUPERVISED_AUTHORIZED";
            return out;
        }
        if (require_mentor_cosign_for_tier1 && !mentor_cosigned) {
            out.authorized = false;
            out.reason = "PILLAR2_MENTOR_COSIGN_REQUIRED";
            return out;
        }
        out.authorized = true;
        out.reason = "PILLAR2_TIER1_MENTOR_COSIGNED";
        return out;
    }
};
static_assert(alignof(L5WorkCapabilityMatrix) == 8, "L5WorkCapabilityMatrix must be 8-byte aligned.");

struct alignas(8) L5ProcessVoiceCharter {
    uint64_t safety_min_reputation_bp{5'000ULL};
    uint32_t max_liquid_delegation_bp{2'000U};
    bool scoped_strictly_to_ns{true};
    [[maybe_unused]] uint8_t pad_0_[3]{0U};
};
static_assert(alignof(L5ProcessVoiceCharter) == 8, "L5ProcessVoiceCharter must be 8-byte aligned.");

struct alignas(8) L5JurisprudenceKernel {
    int64_t  fast_path_max_latency_ms{100LL};
    uint16_t preemption_priority_threshold{900U};
    bool     slow_path_compiles_to_execd{true};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
};
static_assert(alignof(L5JurisprudenceKernel) == 8, "L5JurisprudenceKernel must be 8-byte aligned.");

struct alignas(8) EnvelopeLeaseRecord {
    std::string lease_id{};
    std::string holder_child_node_id{};
    std::string enveloping_node_id{"node-00:lot402-envelope"};
    std::string conflict_key{};
    EnvelopingBoundaryLeaseV50 wire_lease{};
    int64_t issued_sim_s{28'800LL};
    int64_t ttl_sim_s{7'200LL};
    int64_t expires_sim_s{36'000LL};
    int64_t allocated_power_mw{0LL};
    int64_t emitted_acoustic_cb{0LL};
    int64_t effective_acoustic_cb{0LL};
    int64_t thermal_delta_mk{0LL};
    int64_t bounding_box_mm[6]{0LL, 0LL, 0LL, 0LL, 0LL, 0LL};
    uint8_t priority_tier{2U};
    bool    preempted_by_hazard{false};
    bool    quiet_focus_lease{false};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
};
static_assert(alignof(EnvelopeLeaseRecord) == 8, "EnvelopeLeaseRecord must be 8-byte aligned.");

struct alignas(8) EnvelopeLeaseDecision {
    bool    accepted{false};
    bool    coalesced_duplicate{false};
    bool    domain_blind_verified{true};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
    int64_t effective_acoustic_cb{0LL};
    int64_t active_ceiling_cb{550LL};
    int64_t total_house_draw_mw{0LL};
    oasis::uhai::YieldReason yield_reason{oasis::uhai::YieldReason::ENVELOPE_LEASE_CONTENTION};
    [[maybe_unused]] uint8_t pad_1_[7]{0U};
    std::string reason{};
    std::string lease_id{};
};
static_assert(alignof(EnvelopeLeaseDecision) == 8, "EnvelopeLeaseDecision must be 8-byte aligned.");

[[nodiscard]] constexpr bool BoundingBoxesOverlap3dMm(
    const int64_t (&a)[6],
    const int64_t (&b)[6]) noexcept {
    const bool a_nonempty = (a[3] > a[0] && a[4] > a[1] && a[5] > a[2]);
    const bool b_nonempty = (b[3] > b[0] && b[4] > b[1] && b[5] > b[2]);
    if (!a_nonempty || !b_nonempty) {
        return false;
    }
    return (a[0] < b[3] && b[0] < a[3]) &&
           (a[1] < b[4] && b[1] < a[4]) &&
           (a[2] < b[5] && b[2] < a[5]);
}

/**
 * @brief Domain-blind 3-tier Fractal Enveloping Node Hypervisor (House -> Street -> Watershed).
 *        Strictly inspects boundary vectors ONLY (zero G-code, recipe, CAD, or pantry internals).
 */
class EnvelopingNodeHypervisorEngine {
public:
    EnvelopingNodeHypervisorEngine() = default;

    L5SurfaceAllocationPolicy pillar1_surface{};
    L5WorkCapabilityMatrix    pillar2_capabilities{};
    L5ProcessVoiceCharter     pillar3_voice{};
    L5JurisprudenceKernel     pillar4_jurisprudence{};

    void Reset(int64_t start_sim_s = 28'800LL) {
        sim_clock_s_ = start_sim_s;
        lease_seq_ = 0ULL;
        garage_baffle_closed_ = false;
        night_curfew_active_ = false;
        fast_path_hazard_active_ = false;
        street_external_draw_mw_ = 12'400'000LL;
        watershed_f_eco_bp_ = 8'600LL;
        leases_.clear();
        coalesced_yields_.clear();
    }

    void SetGarageBaffleClosed(bool closed) noexcept { garage_baffle_closed_ = closed; }
    [[nodiscard]] bool IsGarageBaffleClosed() const noexcept { return garage_baffle_closed_; }
    void SetNightCurfewActive(bool night) noexcept { night_curfew_active_ = night; }
    [[nodiscard]] bool IsNightCurfewActive() const noexcept { return night_curfew_active_; }
    [[nodiscard]] bool IsFastPathHazardActive() const noexcept { return fast_path_hazard_active_; }
    [[nodiscard]] int64_t SimClockSeconds() const noexcept { return sim_clock_s_; }

    [[nodiscard]] int64_t ActiveAcousticCeilingCb() const noexcept {
        if (night_curfew_active_) {
            return pillar1_surface.night_curfew_ceiling_cb; // 380 cB
        }
        for (const auto& [id, rec] : leases_) {
            (void)id;
            if (!rec.preempted_by_hazard && rec.quiet_focus_lease) {
                return pillar1_surface.quiet_focus_ceiling_cb; // 420 cB
            }
        }
        return pillar1_surface.day_workshop_ceiling_cb; // 550 cB
    }

    [[nodiscard]] int64_t CurrentHousePowerDrawMw() const noexcept {
        int64_t sum = 0LL;
        for (const auto& [id, rec] : leases_) {
            (void)id;
            if (!rec.preempted_by_hazard) {
                sum += rec.allocated_power_mw;
            }
        }
        return sum;
    }

    bool RegisterOrCoalesceYield(std::string_view key) {
        const std::string k(key);
        auto it = coalesced_yields_.find(k);
        if (it == coalesced_yields_.end()) {
            coalesced_yields_[k] = 1ULL;
            return true;
        }
        ++it->second;
        return false;
    }

    void ClearCoalescedYield(std::string_view key) {
        coalesced_yields_.erase(std::string(key));
    }

    [[nodiscard]] uint64_t CoalescedCount(std::string_view key) const {
        auto it = coalesced_yields_.find(std::string(key));
        return (it == coalesced_yields_.end()) ? 0ULL : it->second;
    }

    [[nodiscard]] EnvelopeLeaseDecision RequestBoundaryLease(
        std::string_view holder_child_node_id,
        uint8_t priority_tier,
        int64_t allocated_power_mw,
        int64_t emitted_acoustic_cb,
        int64_t thermal_delta_mk = 1'200LL,
        int64_t ttl_sim_s = 0LL,
        bool quiet_focus_lease = false,
        const std::array<int64_t, 6>& bbox_mm = {0LL, 0LL, 0LL, 0LL, 0LL, 0LL},
        bool precedent_auto_resolved = false) {
        EnvelopeLeaseDecision out{};
        out.domain_blind_verified = true;
        const int64_t ceiling_cb = ActiveAcousticCeilingCb();
        out.active_ceiling_cb = ceiling_cb;

        const bool apply_baffle =
            garage_baffle_closed_ && (emitted_acoustic_cb > pillar1_surface.quiet_focus_ceiling_cb);
        const int64_t effective_cb = apply_baffle
            ? std::max<int64_t>(0LL, emitted_acoustic_cb - pillar1_surface.garage_baffle_attenuation_cb)
            : emitted_acoustic_cb;
        out.effective_acoustic_cb = effective_cb;

        const int64_t existing_draw_mw = CurrentHousePowerDrawMw();
        out.total_house_draw_mw = existing_draw_mw + std::max<int64_t>(0LL, allocated_power_mw);

        // Domain-blind spatial non-overlap check across different child nodes
        const int64_t req_box[6]{bbox_mm[0], bbox_mm[1], bbox_mm[2], bbox_mm[3], bbox_mm[4], bbox_mm[5]};
        for (const auto& [id, rec] : leases_) {
            (void)id;
            if (!rec.preempted_by_hazard &&
                rec.holder_child_node_id != holder_child_node_id &&
                BoundingBoxesOverlap3dMm(rec.bounding_box_mm, req_box)) {
                const bool first_emit = RegisterOrCoalesceYield(
                    std::string(holder_child_node_id) + "|SPATIAL_OVERLAP");
                out.coalesced_duplicate = !first_emit;
                out.yield_reason = oasis::uhai::YieldReason::ENVELOPE_LEASE_CONTENTION;
                out.reason = "SPATIAL_BOUNDING_BOX_OVERLAP_CONTENTION";
                return out;
            }
        }

        // Breaker ceiling (House <= 9,600,000 mW & Street feeder <= 50,000,000 mW)
        if (out.total_house_draw_mw > pillar1_surface.house_breaker_cap_mw ||
            (street_external_draw_mw_ + out.total_house_draw_mw) > pillar1_surface.street_feeder_cap_mw) {
            const bool first_emit = RegisterOrCoalesceYield(
                std::string(holder_child_node_id) + "|BREAKER_CAP");
            out.coalesced_duplicate = !first_emit;
            out.yield_reason = oasis::uhai::YieldReason::ENVELOPE_LEASE_CONTENTION;
            out.reason = "ENVELOPE_BREAKER_CAP_EXCEEDED";
            return out;
        }

        // Acoustic boundary enforcement (skip blocking only when explicit compiled precedent resolves)
        if (!precedent_auto_resolved && effective_cb > ceiling_cb) {
            const bool first_emit = RegisterOrCoalesceYield(
                std::string(holder_child_node_id) + "|ACOUSTIC_CEILING");
            out.coalesced_duplicate = !first_emit;
            out.yield_reason = oasis::uhai::YieldReason::ENVELOPE_LEASE_CONTENTION;
            out.reason = "ENVELOPE_LEASE_CONTENTION";
            return out;
        }

        ++lease_seq_;
        const int64_t effective_ttl_s =
            (ttl_sim_s > 0LL) ? ttl_sim_s : pillar1_surface.default_lease_ttl_sim_s;
        EnvelopeLeaseRecord rec{};
        rec.lease_id = "envlease:" + std::string(holder_child_node_id) + ":" + std::to_string(lease_seq_);
        rec.holder_child_node_id = std::string(holder_child_node_id);
        rec.enveloping_node_id = "node-00:lot402-envelope";
        rec.issued_sim_s = sim_clock_s_;
        rec.ttl_sim_s = effective_ttl_s;
        rec.expires_sim_s = sim_clock_s_ + effective_ttl_s;
        rec.allocated_power_mw = std::max<int64_t>(0LL, allocated_power_mw);
        rec.emitted_acoustic_cb = emitted_acoustic_cb;
        rec.effective_acoustic_cb = effective_cb;
        rec.thermal_delta_mk = thermal_delta_mk;
        for (size_t i = 0U; i < 6U; ++i) {
            rec.bounding_box_mm[i] = req_box[i];
            rec.wire_lease.bounding_box_mm[i] = req_box[i];
        }
        rec.priority_tier = priority_tier;
        rec.quiet_focus_lease = quiet_focus_lease;
        rec.preempted_by_hazard = false;
        rec.wire_lease.lease_start_ms = sim_clock_s_ * 1000LL;
        rec.wire_lease.lease_ttl_ms = effective_ttl_s * 1000LL;
        rec.wire_lease.max_acoustic_cb = ceiling_cb;
        rec.wire_lease.max_power_mw = rec.allocated_power_mw;
        rec.wire_lease.max_thermal_delta_mk = thermal_delta_mk;
        rec.wire_lease.lease_priority_tier = priority_tier;
        rec.wire_lease.preemption_priority_tier = (priority_tier == 0U) ? 950U : 100U;

        leases_[rec.lease_id] = rec;
        out.accepted = true;
        out.lease_id = rec.lease_id;
        out.total_house_draw_mw = CurrentHousePowerDrawMw();
        out.reason = precedent_auto_resolved ? "PRECEDENT_AUTO_RESOLVED" : "ENVELOPE_LEASE_GRANTED";
        return out;
    }

    size_t ReapExpiredLeases(int64_t delta_sim_s) {
        if (delta_sim_s > 0LL) {
            sim_clock_s_ += delta_sim_s;
        }
        size_t reaped = 0U;
        for (auto it = leases_.begin(); it != leases_.end();) {
            if (it->second.expires_sim_s <= sim_clock_s_) {
                it = leases_.erase(it);
                ++reaped;
            } else {
                ++it;
            }
        }
        if (reaped > 0U) {
            bool any_hazard = false;
            for (const auto& [id, rec] : leases_) {
                (void)id;
                if (!rec.preempted_by_hazard &&
                    rec.priority_tier == 0U &&
                    rec.wire_lease.preemption_priority_tier >= 900U) {
                    any_hazard = true;
                    break;
                }
            }
            fast_path_hazard_active_ = any_hazard;
        }
        return reaped;
    }

    size_t ApplyFastPathPreemption(
        int64_t emergency_acoustic_cb = 820LL,
        int64_t emergency_power_mw = 1'800'000LL) {
        size_t preempted = 0U;
        for (auto& [id, rec] : leases_) {
            (void)id;
            if (!rec.preempted_by_hazard && rec.priority_tier >= 2U) {
                rec.preempted_by_hazard = true;
                rec.wire_lease.preempted_by_hazard = 1U;
                ++preempted;
            }
        }
        fast_path_hazard_active_ = true;
        ++lease_seq_;
        EnvelopeLeaseRecord emerg{};
        emerg.lease_id = "envlease:emergency-hazard:" + std::to_string(lease_seq_);
        emerg.holder_child_node_id = "node-00:hazard-response";
        emerg.enveloping_node_id = "node-00:lot402-envelope";
        emerg.issued_sim_s = sim_clock_s_;
        emerg.ttl_sim_s = 1'800LL;
        emerg.expires_sim_s = sim_clock_s_ + 1'800LL;
        emerg.allocated_power_mw = emergency_power_mw;
        emerg.emitted_acoustic_cb = emergency_acoustic_cb;
        emerg.effective_acoustic_cb = emergency_acoustic_cb;
        emerg.thermal_delta_mk = 1'000LL;
        emerg.priority_tier = 0U;
        emerg.quiet_focus_lease = false;
        emerg.preempted_by_hazard = false;
        emerg.wire_lease.lease_start_ms = sim_clock_s_ * 1000LL;
        emerg.wire_lease.lease_ttl_ms = 1'800'000LL;
        emerg.wire_lease.max_acoustic_cb = emergency_acoustic_cb;
        emerg.wire_lease.max_power_mw = emergency_power_mw;
        emerg.wire_lease.lease_priority_tier = 0U;
        emerg.wire_lease.preemption_priority_tier = 950U;
        leases_[emerg.lease_id] = emerg;
        return preempted;
    }

    [[nodiscard]] bool VerifyFractalHierarchyCaps(
        int64_t house_draw_mw,
        int64_t house_acoustic_cb,
        int64_t street_draw_mw,
        int64_t street_night_cb,
        int64_t watershed_f_eco_bp) const noexcept {
        if (house_draw_mw > pillar1_surface.house_breaker_cap_mw) {
            return false;
        }
        if (house_acoustic_cb > ActiveAcousticCeilingCb()) {
            return false;
        }
        if (street_draw_mw > pillar1_surface.street_feeder_cap_mw ||
            house_draw_mw > street_draw_mw) {
            return false;
        }
        if (street_night_cb > pillar1_surface.street_night_curfew_cb) {
            return false;
        }
        if (watershed_f_eco_bp < pillar1_surface.watershed_f_eco_floor_bp) {
            return false;
        }
        return true;
    }

    [[nodiscard]] const std::map<std::string, EnvelopeLeaseRecord>& ActiveLeases() const noexcept {
        return leases_;
    }

    void SetStreetExternalDrawMw(int64_t mw) noexcept { street_external_draw_mw_ = mw; }
    [[nodiscard]] int64_t StreetExternalDrawMw() const noexcept { return street_external_draw_mw_; }
    void SetWatershedFEcoBp(int64_t bp) noexcept { watershed_f_eco_bp_ = bp; }
    [[nodiscard]] int64_t WatershedFEcoBp() const noexcept { return watershed_f_eco_bp_; }

private:
    std::map<std::string, EnvelopeLeaseRecord> leases_{};
    std::map<std::string, uint64_t> coalesced_yields_{};
    int64_t  sim_clock_s_{28'800LL};
    int64_t  street_external_draw_mw_{12'400'000LL};
    int64_t  watershed_f_eco_bp_{8'600LL};
    uint64_t lease_seq_{0ULL};
    bool     garage_baffle_closed_{false};
    bool     night_curfew_active_{false};
    bool     fast_path_hazard_active_{false};
    [[maybe_unused]] uint8_t pad_tail_[5]{0U};
};

// ============================================================================
// Sprint 31 (SS-EP5-004 / SS-EP5-005 / SS-EP5-006):
// Bioregional Path-Vector Protocol (BPVP / FRRP), R0->R4 Request Cascade,
// Constitutional Sovereignty Firewall, Autonomous Transit Veto (No-Transit),
// and Capped Reputational Anti-Oligopoly Verification (Zero-Float)
// ============================================================================

enum class BpvpTrustRing : uint8_t {
    R0 = 0U,
    R1 = 1U,
    R2 = 2U,
    R3 = 3U,
    R4 = 4U,
    R5 = 5U,
    R6 = 6U
};

inline constexpr uint32_t kBpvpMaxPathHops     = 8U;
inline constexpr uint32_t kBpvpMinEfficiencyBp = 6000U; // 0.60 minimum route efficiency
inline constexpr uint8_t  kBpvpMaxTtlHops      = 8U;
inline constexpr uint32_t kBpvpStandingCapBp   = 10000U;
inline constexpr uint32_t kBpvpMaxVotingDisparityBp = 40000U; // <= 4x ceiling

enum class BpvpRouteStatus : uint8_t {
    ACCEPTED                 = 0U,
    REJECTED_LOOP_DETECTED   = 1U,
    REJECTED_LOW_EFFICIENCY  = 2U,
    REJECTED_NO_TRANSIT_VETO = 3U,
    REJECTED_TTL_EXPIRED     = 4U,
    REJECTED_INVALID_INPUT   = 5U
};

struct alignas(8) BpvpPathHop {
    uint64_t node_id_hash{0ULL};         // @0..7
    int64_t  transport_exergy_uj{0LL};   // @8..15
    uint16_t loss_lambda_bp{0U};         // @16..17 (0..10000 bp)
    BpvpTrustRing trust_ring{BpvpTrustRing::R0}; // @18
    uint8_t  transit_vetoed{0U};         // @19
    [[maybe_unused]] uint8_t pad_0_[4]{0U}; // @20..23 -> exact 24B
};
static_assert(sizeof(BpvpPathHop) == 24, "BpvpPathHop must be 24 bytes.");
static_assert(alignof(BpvpPathHop) == 8, "BpvpPathHop must align to 8 bytes.");
static_assert(std::is_standard_layout_v<BpvpPathHop>, "BpvpPathHop must be standard layout.");
static_assert(std::is_trivially_copyable_v<BpvpPathHop>, "BpvpPathHop must be trivially copyable.");

struct alignas(8) BpvpCapabilityAdvertisement {
    uint64_t adv_id{0ULL};                             // @0..7
    uint64_t origin_node_hash{0ULL};                   // @8..15
    uint64_t resource_type_hash{0ULL};                 // @16..23
    int64_t  offered_exergy_uj{0LL};                   // @24..31 (E_0)
    int64_t  quantity_avail_si{0LL};                   // @32..39 (Q_avail)
    uint64_t time_window_start_ms{0ULL};               // @40..47
    uint64_t time_window_end_ms{0ULL};                 // @48..55
    uint64_t signature_tag{0ULL};                      // @56..63
    std::array<BpvpPathHop, kBpvpMaxPathHops> path_vector{}; // @64..255 (8 * 24 = 192B)
    int64_t  delivered_effective_exergy_uj{0LL};       // @256..263 (E_eff)
    uint32_t route_efficiency_bp{0U};                  // @264..267 (eta_route in bp)
    uint16_t unit_code_id{0U};                         // @268..269
    uint8_t  path_len{0U};                             // @270 (<= 8)
    uint8_t  hop_ttl{kBpvpMaxTtlHops};                 // @271
};
static_assert(sizeof(BpvpCapabilityAdvertisement) == 272, "BpvpCapabilityAdvertisement must be 272 bytes.");
static_assert(alignof(BpvpCapabilityAdvertisement) == 8, "BpvpCapabilityAdvertisement must align to 8 bytes.");
static_assert(std::is_standard_layout_v<BpvpCapabilityAdvertisement>,
              "BpvpCapabilityAdvertisement must be standard layout.");
static_assert(std::is_trivially_copyable_v<BpvpCapabilityAdvertisement>,
              "BpvpCapabilityAdvertisement must be trivially copyable.");

struct alignas(8) BpvpRouteEvaluation {
    int64_t  initial_exergy_uj{0LL};             // @0..7
    int64_t  delivered_effective_exergy_uj{0LL}; // @8..15
    uint32_t route_efficiency_bp{0U};            // @16..19
    BpvpRouteStatus status{BpvpRouteStatus::ACCEPTED}; // @20
    uint8_t  loops_checked_hops{0U};             // @21
    [[maybe_unused]] uint8_t pad_0_[2]{0U};      // @22..23
    uint64_t rejecting_node_hash{0ULL};          // @24..31 -> exact 32B
};
static_assert(sizeof(BpvpRouteEvaluation) == 32, "BpvpRouteEvaluation must be 32 bytes.");
static_assert(alignof(BpvpRouteEvaluation) == 8, "BpvpRouteEvaluation must align to 8 bytes.");
static_assert(std::is_standard_layout_v<BpvpRouteEvaluation>, "BpvpRouteEvaluation must be standard layout.");
static_assert(std::is_trivially_copyable_v<BpvpRouteEvaluation>, "BpvpRouteEvaluation must be trivially copyable.");

[[nodiscard]] constexpr bool HasBpvpLoop(
    uint64_t recipient_node_hash,
    const BpvpCapabilityAdvertisement& adv,
    uint8_t* out_hops_scanned = nullptr) noexcept {
    const uint8_t active_hops =
        (adv.path_len <= kBpvpMaxPathHops) ? adv.path_len : static_cast<uint8_t>(kBpvpMaxPathHops);
    for (uint8_t i = 0U; i < active_hops; ++i) {
        if (out_hops_scanned != nullptr) {
            *out_hops_scanned = static_cast<uint8_t>(i + 1U);
        }
        if (adv.path_vector[i].node_id_hash == recipient_node_hash) {
            return true;
        }
    }
    return false;
}

[[nodiscard]] constexpr BpvpRouteEvaluation EvaluateBpvpAdvertisementPure(
    uint64_t recipient_node_hash,
    const BpvpCapabilityAdvertisement& adv) noexcept {
    BpvpRouteEvaluation eval{};
    eval.initial_exergy_uj = adv.offered_exergy_uj;

    if (adv.offered_exergy_uj <= 0LL || adv.path_len > kBpvpMaxPathHops) {
        eval.status = BpvpRouteStatus::REJECTED_INVALID_INPUT;
        return eval;
    }
    if (adv.hop_ttl == 0U) {
        eval.status = BpvpRouteStatus::REJECTED_TTL_EXPIRED;
        return eval;
    }

    // 1. O(D) LoopCheck(w, P)
    if (HasBpvpLoop(recipient_node_hash, adv, &eval.loops_checked_hops)) {
        eval.status = BpvpRouteStatus::REJECTED_LOOP_DETECTED;
        eval.rejecting_node_hash = recipient_node_hash;
        return eval;
    }

    // 2. Transit Veto check on embedded hops
    for (uint8_t i = 0U; i < adv.path_len; ++i) {
        if (adv.path_vector[i].transit_vetoed != 0U) {
            eval.status = BpvpRouteStatus::REJECTED_NO_TRANSIT_VETO;
            eval.rejecting_node_hash = adv.path_vector[i].node_id_hash;
            return eval;
        }
    }

    // 3. E_eff(P) = E_0 * prod(10000 - lambda_k) / 10000 - sum(E_transport(e_k))
    __int128 attenuated = static_cast<__int128>(adv.offered_exergy_uj);
    __int128 transport_sum = 0;
    for (uint8_t i = 0U; i < adv.path_len; ++i) {
        const uint16_t raw_lambda = adv.path_vector[i].loss_lambda_bp;
        const int64_t clamped_lambda = (raw_lambda <= 10000U) ? static_cast<int64_t>(raw_lambda) : 10000LL;
        attenuated = (attenuated * static_cast<__int128>(10000LL - clamped_lambda)) / 10000;
        if (adv.path_vector[i].transport_exergy_uj > 0LL) {
            transport_sum += static_cast<__int128>(adv.path_vector[i].transport_exergy_uj);
        }
    }

    const __int128 eff_128 = attenuated - transport_sum;
    if (eff_128 <= 0) {
        eval.delivered_effective_exergy_uj = 0LL;
        eval.route_efficiency_bp = 0U;
        eval.status = BpvpRouteStatus::REJECTED_LOW_EFFICIENCY;
        return eval;
    }

    eval.delivered_effective_exergy_uj = static_cast<int64_t>(eff_128);
    const __int128 eta_128 =
        (eff_128 * static_cast<__int128>(10000)) / static_cast<__int128>(adv.offered_exergy_uj);
    eval.route_efficiency_bp =
        (eta_128 <= 0) ? 0U : ((eta_128 > 10000) ? 10000U : static_cast<uint32_t>(eta_128));

    if (eval.route_efficiency_bp < kBpvpMinEfficiencyBp) {
        eval.status = BpvpRouteStatus::REJECTED_LOW_EFFICIENCY;
        return eval;
    }

    eval.status = BpvpRouteStatus::ACCEPTED;
    return eval;
}

struct alignas(8) RingReserveState {
    uint64_t node_id_hash{0ULL};
    int64_t  local_reserve_si{0LL};
    int64_t  baseline_floor_si{0LL};   // B_baseline
    int64_t  ecological_floor_si{0LL}; // F_eco
    BpvpTrustRing ring{BpvpTrustRing::R0};
    uint8_t  transit_vetoed{0U};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
};
static_assert(sizeof(RingReserveState) == 40, "RingReserveState must be 40 bytes.");
static_assert(alignof(RingReserveState) == 8, "RingReserveState must align to 8 bytes.");

struct alignas(8) CascadeAllocationResult {
    int64_t requested_si{0LL};
    int64_t fulfilled_total_si{0LL};
    int64_t unmet_si{0LL};
    std::array<int64_t, 7> fulfilled_by_ring_si{}; // R0..R6 (R5 & R6 remain strictly 0)
    std::array<uint8_t, 7> ring_consulted{};
    bool highest_ring_r4_capped{true};
};
static_assert(alignof(CascadeAllocationResult) == 8, "CascadeAllocationResult must align to 8 bytes.");

struct alignas(8) ConstitutionalFirewallDecision {
    int64_t  requested_export_si{0LL};
    int64_t  reserve_before_si{0LL};
    int64_t  reserve_after_si{0LL};
    int64_t  protected_floor_si{0LL};
    BpvpTrustRing requester_ring{BpvpTrustRing::R3};
    bool     approved{false};
    bool     blocked_by_baseline_floor{false};
    bool     blocked_by_ecological_floor{false};
    bool     blocked_by_no_transit_veto{false};
    bool     blocked_by_external_ring_cap{false};
    [[maybe_unused]] uint8_t pad_0_[2]{0U};
};
static_assert(sizeof(ConstitutionalFirewallDecision) == 40, "ConstitutionalFirewallDecision must be 40 bytes.");
static_assert(alignof(ConstitutionalFirewallDecision) == 8, "ConstitutionalFirewallDecision must align to 8 bytes.");

struct alignas(8) AntiOligopolyBoundResult {
    uint32_t raw_founder_reputation_bp{0U};
    uint32_t raw_novice_reputation_bp{0U};
    uint32_t founder_capped_reputation_bp{0U};
    uint32_t novice_capped_reputation_bp{0U};
    uint32_t founder_weight_bp{10000U};
    uint32_t novice_weight_bp{10000U};
    uint32_t disparity_ratio_bp{10000U}; // founder / novice * 10000 bp (20000 = 2.00x)
    bool     within_two_x_unified_cap{true};
    bool     within_four_x_bound{true};
    [[maybe_unused]] uint8_t pad_0_[2]{0U};
};
static_assert(sizeof(AntiOligopolyBoundResult) == 32, "AntiOligopolyBoundResult must be 32 bytes.");
static_assert(alignof(AntiOligopolyBoundResult) == 8, "AntiOligopolyBoundResult must align to 8 bytes.");

[[nodiscard]] constexpr uint32_t ComputeCappedCivicVotingWeightBp(uint32_t raw_reputation_bp) noexcept {
    const uint32_t capped = (raw_reputation_bp > kBpvpStandingCapBp) ? kBpvpStandingCapBp : raw_reputation_bp;
    return 10000U + capped;
}

[[nodiscard]] constexpr AntiOligopolyBoundResult VerifyAntiOligopolyVotingBoundBp(
    uint32_t raw_founder_reputation_bp,
    uint32_t raw_novice_reputation_bp) noexcept {
    AntiOligopolyBoundResult res{};
    res.raw_founder_reputation_bp = raw_founder_reputation_bp;
    res.raw_novice_reputation_bp  = raw_novice_reputation_bp;
    res.founder_capped_reputation_bp =
        (raw_founder_reputation_bp > kBpvpStandingCapBp) ? kBpvpStandingCapBp : raw_founder_reputation_bp;
    res.novice_capped_reputation_bp =
        (raw_novice_reputation_bp > kBpvpStandingCapBp) ? kBpvpStandingCapBp : raw_novice_reputation_bp;
    res.founder_weight_bp = ComputeCappedCivicVotingWeightBp(raw_founder_reputation_bp);
    res.novice_weight_bp  = ComputeCappedCivicVotingWeightBp(raw_novice_reputation_bp);
    res.disparity_ratio_bp = static_cast<uint32_t>(
        (static_cast<uint64_t>(res.founder_weight_bp) * 10000ULL) /
        static_cast<uint64_t>(res.novice_weight_bp));
    res.within_two_x_unified_cap = (res.disparity_ratio_bp <= 20000U);
    res.within_four_x_bound      = (res.disparity_ratio_bp <= kBpvpMaxVotingDisparityBp);
    return res;
}

class BpvpSovereigntyRouter {
public:
    void SetNoTransitVeto(uint64_t node_or_glade_hash, bool vetoed) {
        if (vetoed) {
            no_transit_vetoes_[node_or_glade_hash] = true;
        } else {
            no_transit_vetoes_.erase(node_or_glade_hash);
        }
    }

    [[nodiscard]] bool HasNoTransitVeto(uint64_t node_or_glade_hash) const {
        const auto it = no_transit_vetoes_.find(node_or_glade_hash);
        return (it != no_transit_vetoes_.end()) && it->second;
    }

    [[nodiscard]] BpvpRouteEvaluation EvaluateAdvertisement(
        uint64_t recipient_node_hash,
        const BpvpCapabilityAdvertisement& adv) const {
        BpvpRouteEvaluation eval = EvaluateBpvpAdvertisementPure(recipient_node_hash, adv);
        if (eval.status != BpvpRouteStatus::ACCEPTED) {
            return eval;
        }
        // Check router-level Autonomous Transit Veto across origin and every hop in P
        if (HasNoTransitVeto(adv.origin_node_hash)) {
            eval.status = BpvpRouteStatus::REJECTED_NO_TRANSIT_VETO;
            eval.rejecting_node_hash = adv.origin_node_hash;
            eval.delivered_effective_exergy_uj = 0LL;
            eval.route_efficiency_bp = 0U;
            return eval;
        }
        for (uint8_t i = 0U; i < adv.path_len; ++i) {
            if (HasNoTransitVeto(adv.path_vector[i].node_id_hash)) {
                eval.status = BpvpRouteStatus::REJECTED_NO_TRANSIT_VETO;
                eval.rejecting_node_hash = adv.path_vector[i].node_id_hash;
                eval.delivered_effective_exergy_uj = 0LL;
                eval.route_efficiency_bp = 0U;
                return eval;
            }
        }
        return eval;
    }

    [[nodiscard]] ConstitutionalFirewallDecision EvaluateConstitutionalExportRequest(
        RingReserveState& local_state,
        BpvpTrustRing requester_ring,
        int64_t requested_export_si,
        const BpvpCapabilityAdvertisement* opt_route = nullptr) const {
        ConstitutionalFirewallDecision decision{};
        decision.requested_export_si = requested_export_si;
        decision.requester_ring      = requester_ring;
        decision.reserve_before_si   = local_state.local_reserve_si;
        decision.reserve_after_si    = local_state.local_reserve_si;
        decision.protected_floor_si  =
            std::max(local_state.baseline_floor_si, local_state.ecological_floor_si);

        if (requested_export_si <= 0LL) {
            return decision;
        }

        // Autonomous Transit Veto cannot be bypassed by ring or demand priority
        if (local_state.transit_vetoed != 0U || HasNoTransitVeto(local_state.node_id_hash)) {
            decision.blocked_by_no_transit_veto = true;
            return decision;
        }
        if (opt_route != nullptr) {
            for (uint8_t i = 0U; i < opt_route->path_len && i < kBpvpMaxPathHops; ++i) {
                if (opt_route->path_vector[i].transit_vetoed != 0U ||
                    HasNoTransitVeto(opt_route->path_vector[i].node_id_hash)) {
                    decision.blocked_by_no_transit_veto = true;
                    return decision;
                }
            }
        }

        // Constitutional Sovereignty Firewall: external requests (ring >= R2) must not push below B_baseline or F_eco
        const bool is_external = static_cast<uint8_t>(requester_ring) >= static_cast<uint8_t>(BpvpTrustRing::R2);
        const int64_t projected = local_state.local_reserve_si - requested_export_si;
        if (is_external) {
            if (projected < local_state.baseline_floor_si) {
                decision.blocked_by_baseline_floor = true;
            }
            if (projected < local_state.ecological_floor_si) {
                decision.blocked_by_ecological_floor = true;
            }
            if (decision.blocked_by_baseline_floor || decision.blocked_by_ecological_floor) {
                decision.approved = false;
                decision.reserve_after_si = local_state.local_reserve_si; // 100% preserved
                return decision;
            }
        } else if (projected < 0LL) {
            decision.blocked_by_baseline_floor = true;
            return decision;
        }

        local_state.local_reserve_si = projected;
        decision.reserve_after_si = projected;
        decision.approved = true;
        return decision;
    }

    [[nodiscard]] CascadeAllocationResult CascadeRequestR0ToR4(
        int64_t requested_si,
        std::array<RingReserveState, 7>& ring_states) const {
        CascadeAllocationResult out{};
        out.requested_si = requested_si;
        out.highest_ring_r4_capped = true;
        if (requested_si <= 0LL) {
            out.unmet_si = 0LL;
            return out;
        }

        int64_t remaining = requested_si;
        // Progressive concentric cascade strictly R0 -> R1 -> R2 -> R3 -> R4; R5 & R6 never sourced
        for (size_t r = 0U; r <= static_cast<size_t>(BpvpTrustRing::R4) && remaining > 0LL; ++r) {
            RingReserveState& st = ring_states[r];
            if (st.transit_vetoed != 0U || HasNoTransitVeto(st.node_id_hash)) {
                continue;
            }
            out.ring_consulted[r] = 1U;
            const int64_t floor_si = std::max(st.baseline_floor_si, st.ecological_floor_si);
            const int64_t exportable = (st.local_reserve_si > floor_si) ? (st.local_reserve_si - floor_si) : 0LL;
            const int64_t take = std::min(remaining, exportable);
            if (take > 0LL) {
                st.local_reserve_si -= take;
                out.fulfilled_by_ring_si[r] = take;
                out.fulfilled_total_si += take;
                remaining -= take;
            }
        }
        out.unmet_si = remaining;
        return out;
    }

private:
    std::map<uint64_t, bool> no_transit_vetoes_{};
};

// ============================================================================
// Sprint 33 (SS-EP5-003): FROST Threshold Multi-Signatures & Shamir (m, n)
// Social Key Recovery (Zero OpenSSL, Zero Floats, Zero fmov, -Wpadded clean)
// ============================================================================

struct alignas(8) StewardIdentityRecoveryRecord {
    std::string steward_id{};
    std::vector<uint64_t> soulbound_credentials{};
    uint64_t recovery_epoch{0ULL};
    uint32_t threshold_m{3U};
    uint32_t total_n{5U};
    uint32_t reputation_bp{0U};
    uint32_t trust_ring{1U};
    std::array<uint8_t, 32> master_pubkey{};
    std::array<uint8_t, 32> bound_hardware_pubkey{};
};

struct alignas(8) SocialRecoveryResult {
    std::vector<uint64_t> preserved_credentials{};
    std::string reason{};
    uint32_t preserved_reputation_bp{0U};
    uint32_t shards_presented{0U};
    uint32_t shards_required{0U};
    bool succeeded{false};
    bool master_key_verified{false};
    bool binding_signature_valid{false};
    [[maybe_unused]] uint8_t pad_[1]{0U};
    std::array<uint8_t, 32> master_pubkey{};
    std::array<uint8_t, 32> previous_hardware_pubkey{};
    std::array<uint8_t, 32> new_hardware_pubkey{};
    std::array<uint8_t, 64> binding_certificate_sig{};
};

class ShamirSocialRecoveryEngine {
public:
    [[nodiscard]] bool RegisterStewardIdentity(
        std::string_view steward_id,
        const std::array<uint8_t, 32>& master_seed,
        uint32_t threshold_m,
        uint32_t total_n,
        uint32_t initial_reputation_bp,
        uint32_t trust_ring,
        std::vector<uint64_t> soulbound_credentials,
        std::vector<oasis::stack::crypto::ShamirShare>& out_shards,
        uint64_t prng_seed = 0x5348414d49523333ULL) {
        out_shards.clear();
        if (steward_id.empty() || threshold_m == 0U || total_n == 0U || threshold_m > total_n) {
            return false;
        }
        std::array<uint8_t, 32> master_pub{};
        const std::array<uint8_t, 32> master_scalar =
            oasis::stack::crypto::Ed25519::ScalarModLFromSeed(master_seed, &master_pub);
        if (!oasis::stack::crypto::ShamirSecretSharing::SplitScalar(
                master_scalar, threshold_m, total_n, prng_seed, out_shards)) {
            return false;
        }
        StewardIdentityRecoveryRecord rec{};
        rec.steward_id = std::string(steward_id);
        rec.soulbound_credentials = std::move(soulbound_credentials);
        rec.recovery_epoch = 0ULL;
        rec.threshold_m = threshold_m;
        rec.total_n = total_n;
        rec.reputation_bp = initial_reputation_bp;
        rec.trust_ring = trust_ring;
        rec.master_pubkey = master_pub;
        rec.bound_hardware_pubkey = master_pub;
        stewards_[rec.steward_id] = std::move(rec);
        return true;
    }

    [[nodiscard]] SocialRecoveryResult ExecuteSocialKeyRecovery(
        std::string_view steward_id,
        const std::vector<oasis::stack::crypto::ShamirShare>& presented_shards,
        const std::array<uint8_t, 32>& new_hardware_seed) {
        SocialRecoveryResult res{};
        const std::string sid(steward_id);
        auto it = stewards_.find(sid);
        if (it == stewards_.end()) {
            res.reason = "STEWARD_NOT_FOUND";
            return res;
        }
        StewardIdentityRecoveryRecord& rec = it->second;
        res.shards_presented = static_cast<uint32_t>(presented_shards.size());
        res.shards_required = rec.threshold_m;
        res.master_pubkey = rec.master_pubkey;
        res.previous_hardware_pubkey = rec.bound_hardware_pubkey;

        // Also mathematically verify whether unconstrained interpolation matches master pubkey
        if (presented_shards.size() < static_cast<size_t>(rec.threshold_m)) {
            std::array<uint8_t, 32> partial_scalar{};
            if (oasis::stack::crypto::ShamirSecretSharing::InterpolateAtZeroUnchecked(
                    presented_shards, partial_scalar)) {
                res.master_key_verified = oasis::stack::crypto::Ed25519::ValidateScalarPubkeyPair(
                    partial_scalar, rec.master_pubkey);
            }
            res.reason = "INSUFFICIENT_SHAMIR_SHARDS";
            return res;
        }

        std::array<uint8_t, 32> recovered_scalar{};
        if (!oasis::stack::crypto::ShamirSecretSharing::ReconstructScalar(
                rec.threshold_m, presented_shards, recovered_scalar)) {
            res.reason = "SHAMIR_RECONSTRUCTION_FAILED";
            return res;
        }
        if (!oasis::stack::crypto::Ed25519::ValidateScalarPubkeyPair(
                recovered_scalar, rec.master_pubkey)) {
            res.reason = "MASTER_PUBKEY_MISMATCH";
            return res;
        }
        res.master_key_verified = true;

        const std::array<uint8_t, 32> new_hw_pub =
            oasis::stack::crypto::Ed25519::PublicKeyFromSeed(new_hardware_seed);
        res.new_hardware_pubkey = new_hw_pub;

        const std::array<uint8_t, 32> nonce_prefix = oasis::stack::crypto::Sha256::Hash(
            std::string("COL-REKEY-PREFIX:") + rec.steward_id + ":" + std::to_string(rec.recovery_epoch));
        const std::string bind_msg =
            "COL-KEY-REBIND|" + rec.steward_id + "|epoch=" + std::to_string(rec.recovery_epoch + 1ULL) +
            "|hw=" + oasis::stack::crypto::Sha256::DigestToHex(new_hw_pub);
        res.binding_certificate_sig = oasis::stack::crypto::Ed25519::SignWithScalar(
            recovered_scalar,
            nonce_prefix,
            rec.master_pubkey,
            reinterpret_cast<const uint8_t*>(bind_msg.data()),
            bind_msg.size());
        res.binding_signature_valid = oasis::stack::crypto::Ed25519::Verify(
            rec.master_pubkey, bind_msg, res.binding_certificate_sig);
        if (!res.binding_signature_valid) {
            res.reason = "BINDING_SIGNATURE_VERIFY_FAILED";
            return res;
        }

        rec.bound_hardware_pubkey = new_hw_pub;
        ++rec.recovery_epoch;
        res.preserved_reputation_bp = rec.reputation_bp;
        res.preserved_credentials = rec.soulbound_credentials;
        res.succeeded = true;
        res.reason = "REBOUND_WITH_FULL_CREDENTIALS";
        return res;
    }

    [[nodiscard]] const StewardIdentityRecoveryRecord* FindSteward(std::string_view steward_id) const {
        auto it = stewards_.find(std::string(steward_id));
        return (it == stewards_.end()) ? nullptr : &it->second;
    }

private:
    std::map<std::string, StewardIdentityRecoveryRecord> stewards_{};
};

class FrostThresholdCeremonyEngine {
public:
    [[nodiscard]] static bool ExecuteTwoRoundQuorumSign(
        uint32_t threshold_t,
        const std::array<uint8_t, 32>& group_pub,
        std::string_view msg,
        const std::vector<oasis::stack::crypto::FrostParticipantSecret>& signing_quorum,
        const std::vector<oasis::stack::crypto::FrostParticipantSecret>& all_participants,
        uint64_t session_nonce,
        std::array<uint8_t, 64>& out_ed25519_sig) {
        if (signing_quorum.size() < static_cast<size_t>(threshold_t) || threshold_t == 0U) {
            return false;
        }
        std::vector<oasis::stack::crypto::FrostRound1NonceState> nonces(signing_quorum.size());
        std::vector<oasis::stack::crypto::FrostRound1Commitment> commits(signing_quorum.size());
        for (size_t i = 0U; i < signing_quorum.size(); ++i) {
            if (!oasis::stack::crypto::FrostThreshold::Round1Commit(
                    signing_quorum[i], session_nonce, nonces[i], commits[i])) {
                return false;
            }
        }
        std::vector<oasis::stack::crypto::FrostRound2Share> r2_shares(signing_quorum.size());
        for (size_t i = 0U; i < signing_quorum.size(); ++i) {
            if (!oasis::stack::crypto::FrostThreshold::Round2SignShare(
                    signing_quorum[i], nonces[i], group_pub, msg, commits, r2_shares[i])) {
                return false;
            }
        }
        return oasis::stack::crypto::FrostThreshold::AggregateSignature(
            threshold_t, group_pub, msg, commits, r2_shares, all_participants, out_ed25519_sig);
    }
};

[[nodiscard]] inline uint64_t AttestNodePolicyProfile(
    const oasis::stack::NodePolicyProfileV50& policy
) noexcept {
    uint64_t h = oasis::stack::SimPhysicalObservationIngestor::ComputeFnv1aMix(
        policy.node_id_hash,
        policy.policy_cid_prefix
    );
    h = oasis::stack::SimPhysicalObservationIngestor::ComputeFnv1aMix(h, policy.min_food_kcal_reserve);
    h = oasis::stack::SimPhysicalObservationIngestor::ComputeFnv1aMix(h, policy.min_water_reserve_ml);
    h = oasis::stack::SimPhysicalObservationIngestor::ComputeFnv1aMix(
        h,
        (static_cast<uint64_t>(policy.quorum_tier) << 32u) | policy.policy_epoch
    );
    return h;
}

// ============================================================================
// Wave A Round 1 (SS9-W1-001 / SS9-W1-002): Genesis Beacon Shred, Rendezvous Proxy,
// 192 B TombstoneAndSuccessorManifestV50, F_zero >= 7000 bp & 6-Gate Node Merger
// ============================================================================

inline constexpr uint32_t kMaxKeyShredLatencyUs          = 100'000u; // < 100 ms SLA
inline constexpr size_t   kMaxRendezvousProxyRamBytes    = 64ULL * 1024ULL * 1024ULL;
inline constexpr uint32_t kZeroFitnessFloorBp            = 7'000u;
inline constexpr uint32_t kCellularMergerSourceFloorBp   = 8'000u;
inline constexpr uint32_t kCellularMergerTargetFloorBp   = 7'500u;

struct alignas(8) BeaconDemotionReceiptV50 {
    uint64_t beacon_uid{0ULL};
    uint64_t demoted_at_hlc{0ULL};
    uint64_t key_digest_after_wipe_u64{0ULL};
    uint32_t shred_latency_us{0u};
    uint16_t fiat_governance_weight_minted_bp{0u};
    uint8_t  shred_sla_met{0u};
    uint8_t  passive_l6_l7_hop_only{1u};
    uint8_t  key_wipe_verified{0u};
    uint8_t  pad_[7]{0u, 0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(BeaconDemotionReceiptV50) == 40u);
static_assert(alignof(BeaconDemotionReceiptV50) == 8u);
static_assert(std::is_trivially_copyable_v<BeaconDemotionReceiptV50>);

[[nodiscard]] inline BeaconDemotionReceiptV50 ShredEphemeralKeyWithSla(
    std::array<uint8_t, 32>& key_bytes,
    uint64_t                 beacon_uid,
    uint64_t                 demoted_at_hlc
) noexcept {
    const auto t0 = std::chrono::steady_clock::now();
    volatile uint8_t* vp = key_bytes.data();
    for (size_t i = 0u; i < key_bytes.size(); ++i) {
        vp[i] = 0u;
    }
    uint8_t acc = 0u;
    for (size_t i = 0u; i < key_bytes.size(); ++i) {
        acc |= vp[i];
    }
    const auto t1 = std::chrono::steady_clock::now();
    const int64_t us_raw = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    const uint32_t us = (us_raw <= 0) ? 1u : static_cast<uint32_t>(std::min<int64_t>(us_raw, 1'000'000LL));

    BeaconDemotionReceiptV50 rec{};
    rec.beacon_uid                        = beacon_uid;
    rec.demoted_at_hlc                    = demoted_at_hlc;
    rec.key_digest_after_wipe_u64         = static_cast<uint64_t>(acc);
    rec.shred_latency_us                  = us;
    rec.fiat_governance_weight_minted_bp  = 0u;
    rec.key_wipe_verified                 = (acc == 0u) ? 1u : 0u;
    rec.shred_sla_met                     = (us < kMaxKeyShredLatencyUs && acc == 0u) ? 1u : 0u;
    rec.passive_l6_l7_hop_only            = 1u;
    return rec;
}

class alignas(8) StatelessRendezvousProxyV32 {
public:
    static constexpr size_t kMaxSlots = 64u;

    struct alignas(8) EphemeralRendezvousEntry {
        uint64_t beacon_uid{0ULL};
        uint64_t peer_commit_u64{0ULL};
        uint64_t created_hlc{0ULL};
        uint32_t ttl_ms{30'000u};
        uint16_t fiat_minted_bp{0u};
        uint8_t  demoted{0u};
        uint8_t  active{0u};
    };
    static_assert(sizeof(EphemeralRendezvousEntry) == 32u);

    void Reset() noexcept {
        entries_.fill(EphemeralRendezvousEntry{});
        active_count_   = 0u;
        demotion_count_ = 0u;
    }

    [[nodiscard]] bool AdmitEphemeralOffer(
        uint64_t beacon_uid,
        uint64_t peer_commit_u64,
        uint64_t created_hlc,
        uint32_t ttl_ms,
        uint16_t fiat_governance_weight_minted_bp
    ) noexcept {
        if (beacon_uid == 0ULL || fiat_governance_weight_minted_bp != 0u || ttl_ms == 0u) {
            return false;
        }
        const size_t slot = static_cast<size_t>(beacon_uid % kMaxSlots);
        auto& e = entries_[slot];
        if (e.active == 0u) {
            ++active_count_;
        }
        e.beacon_uid      = beacon_uid;
        e.peer_commit_u64 = peer_commit_u64;
        e.created_hlc     = created_hlc;
        e.ttl_ms          = ttl_ms;
        e.fiat_minted_bp  = 0u;
        e.demoted         = 0u;
        e.active          = 1u;
        return true;
    }

    [[nodiscard]] BeaconDemotionReceiptV50 DemoteBeaconAndShred(
        uint64_t                 beacon_uid,
        std::array<uint8_t, 32>& ephemeral_key,
        uint64_t                 now_hlc
    ) noexcept {
        const auto rec = ShredEphemeralKeyWithSla(ephemeral_key, beacon_uid, now_hlc);
        const size_t slot = static_cast<size_t>(beacon_uid % kMaxSlots);
        if (entries_[slot].active != 0u && entries_[slot].beacon_uid == beacon_uid) {
            entries_[slot] = EphemeralRendezvousEntry{};
            entries_[slot].demoted = 1u;
            if (active_count_ > 0u) {
                --active_count_;
            }
        }
        ++demotion_count_;
        return rec;
    }

    [[nodiscard]] static constexpr size_t StaticMemoryFootprintBytes() noexcept {
        return sizeof(StatelessRendezvousProxyV32);
    }
    [[nodiscard]] uint32_t ActiveCount() const noexcept { return active_count_; }
    [[nodiscard]] uint32_t DemotionCount() const noexcept { return demotion_count_; }

private:
    std::array<EphemeralRendezvousEntry, kMaxSlots> entries_{};
    uint32_t active_count_{0u};
    uint32_t demotion_count_{0u};
};
static_assert(sizeof(StatelessRendezvousProxyV32) <= kMaxRendezvousProxyRamBytes);

struct alignas(8) TombstoneAndSuccessorManifestV50 {
    std::array<char, 48> successor_hearth_did{};
    std::array<char, 48> tombstone_node_did{};
    uint64_t node_id_hash{0ULL};
    uint64_t successor_id_hash{0ULL};
    uint64_t retired_hlc{0ULL};
    uint64_t l3_final_merkle_root_u64{0ULL};
    uint64_t key_shred_digest_u64{0ULL};
    uint32_t f_source_bp{0u};
    uint32_t f_target_bp{0u};
    uint32_t resident_handover_count{0u};
    uint32_t assistive_gear_transferred_count{0u};
    uint32_t shamir_quorum_k{3u};
    uint32_t shamir_shards_n{5u};
    uint32_t l7_utility_closure_verified{0u};
    uint32_t zero_roster_leak_verified{0u};
    uint32_t key_shred_latency_us{0u};
    uint32_t fiat_burn_cents{0u};
    uint32_t gates_passed_bitmask{0u};
    uint16_t merger_gate_count{6u};
    uint8_t  six_gates_verified{0u};
    uint8_t  active{1u};
    uint8_t  pad_[8]{0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(TombstoneAndSuccessorManifestV50) == 192u, "TombstoneAndSuccessorManifestV50 must be 192 bytes.");
static_assert(alignof(TombstoneAndSuccessorManifestV50) == 8u);
static_assert(std::is_trivially_copyable_v<TombstoneAndSuccessorManifestV50>);

struct alignas(8) ZeroCanaryEvaluationResultV50 {
    uint32_t f_zero_bp{0u};
    uint32_t hydronic_score_bp{0u};
    uint32_t storage_resilience_bp{0u};
    uint32_t acoustic_compliance_bp{0u};
    uint32_t media_custody_bp{0u};
    uint32_t meets_f_zero_floor{0u};
    uint16_t fiat_minted_bp{0u};
    uint8_t  pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(ZeroCanaryEvaluationResultV50) == 32u);
static_assert(alignof(ZeroCanaryEvaluationResultV50) == 8u);
static_assert(std::is_trivially_copyable_v<ZeroCanaryEvaluationResultV50>);

[[nodiscard]] inline ZeroCanaryEvaluationResultV50 EvaluateZeroCanaryFitnessV50(
    const oasis::stack::NodeFitnessVectorV50& base_fitness,
    uint32_t                                  hydronic_recovery_bp,
    uint32_t                                  rs_healthy_shards,
    uint32_t                                  rs_required_k,
    uint32_t                                  peak_curfew_cb,
    uint32_t                                  physical_media_kb,
    oasis::stack::NodeFitnessVectorV50*       out_updated_fitness = nullptr
) noexcept {
    ZeroCanaryEvaluationResultV50 res{};
    res.hydronic_score_bp = std::min<uint32_t>(10'000u, (hydronic_recovery_bp * 10'000u) / 8'500u);
    res.storage_resilience_bp = (rs_required_k > 0u)
        ? std::min<uint32_t>(10'000u, (rs_healthy_shards * 10'000u) / rs_required_k)
        : 0u;
    res.acoustic_compliance_bp = (peak_curfew_cb <= 380u)
        ? 10'000u
        : ((peak_curfew_cb <= 450u) ? 7'000u : 2'000u);
    res.media_custody_bp = std::min<uint32_t>(10'000u, (physical_media_kb * 10'000u) / 512u);

    const uint32_t toil_part = std::min<uint32_t>(10'000u, base_fitness.toil_liberation_bp + 2'000u);
    const uint64_t weighted =
        static_cast<uint64_t>(res.hydronic_score_bp) * 30ULL +
        static_cast<uint64_t>(res.storage_resilience_bp) * 25ULL +
        static_cast<uint64_t>(res.acoustic_compliance_bp) * 20ULL +
        static_cast<uint64_t>(res.media_custody_bp) * 15ULL +
        static_cast<uint64_t>(toil_part) * 10ULL;
    res.f_zero_bp         = static_cast<uint32_t>(std::min<uint64_t>(10'000ULL, weighted / 100ULL));
    res.meets_f_zero_floor = (res.f_zero_bp >= kZeroFitnessFloorBp && base_fitness.manual_viable != 0u) ? 1u : 0u;
    res.fiat_minted_bp     = 0u;

    if (out_updated_fitness != nullptr) {
        *out_updated_fitness = base_fitness;
        out_updated_fitness->reserved_a = static_cast<uint64_t>(res.f_zero_bp);
    }
    return res;
}

[[nodiscard]] constexpr bool VerifyCohortScaleGovernanceInvariant(
    uint32_t n_s,
    uint32_t max_reputation_bp,
    uint16_t fiat_vote_weight_bp = 0u
) noexcept {
    if (fiat_vote_weight_bp != 0u || n_s == 0u) {
        return false;
    }
    // Single-node solo operator (N_s == 1, R == 0) operates with zero ceremony;
    // multi-member coalitions satisfy N_s > R_max + 2 (integer floor R_bp / 10,000).
    if (n_s == 1u && max_reputation_bp == 0u) {
        return true;
    }
    const uint32_t r_whole = max_reputation_bp / 10'000u;
    return n_s > (r_whole + 2u);
}

struct alignas(8) CellularMergerGateInput {
    std::string_view node_did{};
    std::string_view successor_did{};
    uint64_t node_id_hash{0ULL};
    uint64_t successor_id_hash{0ULL};
    uint64_t retired_hlc{0ULL};
    uint64_t l3_final_merkle_root_u64{0ULL};
    uint32_t f_source_bp{0u};
    uint32_t f_target_bp{0u};
    uint32_t resident_count{0u};
    uint32_t handed_over_residents{0u};
    uint32_t assistive_gear_count{0u};
    uint32_t transferred_assistive_gear{0u};
    uint32_t shamir_k{3u};
    uint32_t shamir_n{5u};
    uint32_t l3_bcc_settled{0u};
    uint32_t l7_utility_closure_verified{0u};
    uint32_t zero_roster_leak_verified{0u};
    uint32_t pad_[1]{0u};
};

[[nodiscard]] inline TombstoneAndSuccessorManifestV50 EvaluateCellularNodeMergerSixGates(
    const CellularMergerGateInput&  in,
    const BeaconDemotionReceiptV50& shred_receipt
) noexcept {
    TombstoneAndSuccessorManifestV50 out{};
    const size_t s_len = std::min<size_t>(in.successor_did.size(), out.successor_hearth_did.size() - 1u);
    if (s_len > 0u) {
        std::memcpy(out.successor_hearth_did.data(), in.successor_did.data(), s_len);
    }
    const size_t t_len = std::min<size_t>(in.node_did.size(), out.tombstone_node_did.size() - 1u);
    if (t_len > 0u) {
        std::memcpy(out.tombstone_node_did.data(), in.node_did.data(), t_len);
    }

    out.node_id_hash                     = in.node_id_hash;
    out.successor_id_hash                = in.successor_id_hash;
    out.retired_hlc                      = in.retired_hlc;
    out.l3_final_merkle_root_u64         = in.l3_final_merkle_root_u64;
    out.key_shred_digest_u64             = shred_receipt.key_digest_after_wipe_u64;
    out.f_source_bp                      = in.f_source_bp;
    out.f_target_bp                      = in.f_target_bp;
    out.resident_handover_count          = in.handed_over_residents;
    out.assistive_gear_transferred_count = in.transferred_assistive_gear;
    out.shamir_quorum_k                  = in.shamir_k;
    out.shamir_shards_n                  = in.shamir_n;
    out.l7_utility_closure_verified      = in.l7_utility_closure_verified;
    out.zero_roster_leak_verified        = in.zero_roster_leak_verified;
    out.key_shred_latency_us             = shred_receipt.shred_latency_us;
    out.fiat_burn_cents                  = 0u;

    uint32_t mask = 0u;
    if (in.handed_over_residents >= in.resident_count && in.successor_id_hash != 0ULL && !in.successor_did.empty()) {
        mask |= (1u << 0u); // Gate 1: 100% resident handover to named successor
    }
    if (in.transferred_assistive_gear >= in.assistive_gear_count && in.shamir_k >= 3u && in.shamir_n >= 5u) {
        mask |= (1u << 1u); // Gate 2: permanent R0 assistive title + 3-of-5 Shamir re-anchor
    }
    if (in.f_source_bp >= kCellularMergerSourceFloorBp && in.f_target_bp >= kCellularMergerTargetFloorBp) {
        mask |= (1u << 2u); // Gate 3: fitness bounds (>= 8,000 / >= 7,500 bp)
    }
    if (in.l3_bcc_settled != 0u && in.l3_final_merkle_root_u64 != 0ULL) {
        mask |= (1u << 3u); // Gate 4: L3 mutual-credit ledger settled
    }
    if (in.l7_utility_closure_verified != 0u && in.zero_roster_leak_verified != 0u) {
        mask |= (1u << 4u); // Gate 5: L7 utility closure + zero-roster leak
    }
    if (shred_receipt.shred_sla_met != 0u && shred_receipt.key_wipe_verified != 0u) {
        mask |= (1u << 5u); // Gate 6: < 100 ms key shred verified
    }
    out.gates_passed_bitmask = mask;
    out.six_gates_verified   = (mask == 0x3fu) ? 1u : 0u;
    return out;
}

// ============================================================================
// Wave A Round 2 (SS9-W2-001/002/003): Scenario Tau Vouch Crypto,
// RAM-Only Anonymous Sanctuary Tickets, Volatile Accessibility, Companion Bounds,
// R0 Statutory/Fiat Boundary Proof, and 6-Gate Tau Sunset
// ============================================================================

inline constexpr uint16_t kMaxNfcProximityMm          = 40u;
inline constexpr uint32_t kMaxShamirRecoveryMs        = 60'000u;
inline constexpr uint32_t kTauSunsetSourceFloorBp     = 7'500u;
inline constexpr uint64_t kDefaultFreePassBufferUj    = 43'200'000'000'000ULL;

struct alignas(8) KappaEquivalenceClaim {
    uint64_t claim_uid{0ULL};
    uint64_t skill_domain_hash{0ULL};
    uint64_t attestation_digest_u64{0ULL};
    uint32_t kappa_equivalence_bp{0u};
    uint16_t endorsed_tier{1u};
    uint8_t  offline_pedagogy_verified{1u};
    uint8_t  valid{0u};
};
static_assert(sizeof(KappaEquivalenceClaim) == 32u);
static_assert(alignof(KappaEquivalenceClaim) == 8u);
static_assert(std::is_trivially_copyable_v<KappaEquivalenceClaim>);

struct alignas(8) TauOnboardingAndVouchRecordV50 {
    uint64_t record_uid{0ULL};
    uint64_t applicant_uid{0ULL};
    uint64_t vouch_digest_u64{0ULL};
    uint64_t kappa_claim_digest_u64{0ULL};
    uint64_t shamir_master_pubkey_lo64{0ULL};
    uint32_t shamir_recovery_latency_ms{0u};
    uint32_t kappa_equivalence_bp{0u};
    uint16_t nfc_distance_mm{0u};
    uint16_t fiat_weight_minted_bp{0u};
    uint8_t  pathway_kind{1u};
    uint8_t  frost_quorum_t{2u};
    uint8_t  frost_quorum_n{3u};
    uint8_t  shamir_quorum_k{3u};
    uint8_t  shamir_shards_n{5u};
    uint8_t  frost_sig_verified{0u};
    uint8_t  shamir_sla_verified{0u};
    uint8_t  permanent_assistive_preserved{1u};
    uint8_t  vouch_accepted{0u};
    [[maybe_unused]] uint8_t pad_[11]{0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(TauOnboardingAndVouchRecordV50) == 72u);
static_assert(alignof(TauOnboardingAndVouchRecordV50) == 8u);
static_assert(std::is_trivially_copyable_v<TauOnboardingAndVouchRecordV50>);

[[nodiscard]] inline TauOnboardingAndVouchRecordV50 ExecuteTauOnboardingVouch(
    uint64_t                    record_uid,
    uint64_t                    applicant_uid,
    uint8_t                     pathway_kind,
    uint16_t                    nfc_distance_mm,
    const KappaEquivalenceClaim* optional_kappa_claim,
    uint64_t                    session_seed_u64
) noexcept {
    TauOnboardingAndVouchRecordV50 rec{};
    rec.record_uid                    = record_uid;
    rec.applicant_uid                 = applicant_uid;
    rec.pathway_kind                  = pathway_kind;
    rec.nfc_distance_mm               = nfc_distance_mm;
    rec.frost_quorum_t                = 2u;
    rec.frost_quorum_n                = 3u;
    rec.shamir_quorum_k               = 3u;
    rec.shamir_shards_n               = 5u;
    rec.fiat_weight_minted_bp         = 0u;
    rec.permanent_assistive_preserved = 1u;

    if (optional_kappa_claim != nullptr && optional_kappa_claim->valid != 0u) {
        rec.kappa_claim_digest_u64 = optional_kappa_claim->attestation_digest_u64;
        rec.kappa_equivalence_bp   = std::min<uint32_t>(10'000u, optional_kappa_claim->kappa_equivalence_bp);
    }

    if (record_uid == 0ULL || applicant_uid == 0ULL || nfc_distance_mm >= kMaxNfcProximityMm) {
        return rec;
    }

    // 1. 2-of-3 FROST physical proximity signature over Ed25519 scalar curve
    std::array<uint8_t, 32> frost_seed{};
    for (size_t i = 0u; i < 8u; ++i) {
        frost_seed[i]       = static_cast<uint8_t>((record_uid >> (i * 8u)) & 0xFFu);
        frost_seed[8u + i]  = static_cast<uint8_t>((applicant_uid >> (i * 8u)) & 0xFFu);
        frost_seed[16u + i] = static_cast<uint8_t>((session_seed_u64 >> (i * 8u)) & 0xFFu);
        frost_seed[24u + i] = static_cast<uint8_t>(0x5Au ^ i);
    }
    std::array<uint8_t, 32> group_pub{};
    std::vector<oasis::stack::crypto::FrostParticipantSecret> all_parts;
    bool frost_ok = oasis::stack::crypto::FrostThreshold::DealerKeygen(
        2u, 3u, frost_seed, group_pub, all_parts, session_seed_u64 ^ 0x46524F5354ULL
    );
    std::array<uint8_t, 64> frost_sig{};
    if (frost_ok && all_parts.size() >= 3u) {
        const std::vector<oasis::stack::crypto::FrostParticipantSecret> quorum = {all_parts[0], all_parts[2]};
        const std::string msg = "TAU_NFC_VOUCH|" + std::to_string(record_uid) + "|" + std::to_string(applicant_uid);
        frost_ok = FrostThresholdCeremonyEngine::ExecuteTwoRoundQuorumSign(
                       2u, group_pub, msg, quorum, all_parts, session_seed_u64, frost_sig) &&
                   oasis::stack::crypto::Ed25519::Verify(group_pub, msg, frost_sig);
    }

    // 2. 3-of-5 Shamir key split & social recovery verification (<= 60,000 ms SLA)
    const auto t0 = std::chrono::steady_clock::now();
    std::array<uint8_t, 32> master_pub{};
    const auto master_scalar = oasis::stack::crypto::Ed25519::ScalarModLFromSeed(frost_seed, &master_pub);
    std::vector<oasis::stack::crypto::ShamirShare> shares;
    bool shamir_ok = oasis::stack::crypto::ShamirSecretSharing::SplitScalar(
        master_scalar, 3u, 5u, session_seed_u64 ^ 0x5348414d4952ULL, shares
    );
    std::array<uint8_t, 32> recovered_scalar{};
    if (shamir_ok && shares.size() >= 5u) {
        const std::vector<oasis::stack::crypto::ShamirShare> sub = {shares[0], shares[2], shares[4]};
        shamir_ok = oasis::stack::crypto::ShamirSecretSharing::ReconstructScalar(3u, sub, recovered_scalar) &&
                    oasis::stack::crypto::Ed25519::ValidateScalarPubkeyPair(recovered_scalar, master_pub);
    }
    const auto t1 = std::chrono::steady_clock::now();
    const int64_t ms_raw = std::chrono::duration_cast<std::chrono::milliseconds>(t1 - t0).count();
    const uint32_t ms = (ms_raw <= 0) ? 1u : static_cast<uint32_t>(std::min<int64_t>(ms_raw, 120'000LL));

    uint64_t pub_lo64 = 0ULL;
    uint64_t sig_lo64 = 0ULL;
    for (size_t i = 0u; i < 8u; ++i) {
        pub_lo64 |= (static_cast<uint64_t>(master_pub[i]) << (i * 8u));
        sig_lo64 |= (static_cast<uint64_t>(frost_sig[i]) << (i * 8u));
    }

    rec.shamir_master_pubkey_lo64  = pub_lo64;
    rec.vouch_digest_u64           = sig_lo64;
    rec.shamir_recovery_latency_ms = ms;
    rec.frost_sig_verified         = frost_ok ? 1u : 0u;
    rec.shamir_sla_verified        = (shamir_ok && ms <= kMaxShamirRecoveryMs) ? 1u : 0u;
    rec.vouch_accepted             = (rec.frost_sig_verified != 0u && rec.shamir_sla_verified != 0u) ? 1u : 0u;
    return rec;
}

struct alignas(8) AnonymousSanctuaryTicketV50 {
    uint64_t                ticket_uid{0ULL};
    uint64_t                ephemeral_commitment_u64{0ULL};
    uint64_t                issued_hlc_ms{0ULL};
    uint64_t                expires_hlc_ms{0ULL};
    std::array<uint8_t, 32> zero_knowledge_nonce{};
    uint32_t                sqlite_rows_written{0u};
    uint32_t                permanent_assistive_flags{0u};
    uint8_t                 ticket_kind{1u}; // 1=TAU_SANCTUARY, 2=REPAIR_SANCTUARY, 3=MOBILITY_SANCTUARY
    uint8_t                 pathway_kind{1u};
    uint8_t                 ram_only_enforced{1u};
    uint8_t                 shredded{0u};
    uint8_t                 active{0u};
    [[maybe_unused]] uint8_t pad_[3]{0u, 0u, 0u};
};
static_assert(sizeof(AnonymousSanctuaryTicketV50) == 80u);
static_assert(alignof(AnonymousSanctuaryTicketV50) == 8u);
static_assert(std::is_trivially_copyable_v<AnonymousSanctuaryTicketV50>);

class alignas(8) VolatileSanctuaryTicketRing {
public:
    static constexpr size_t kMaxTickets = 32u;

    [[nodiscard]] AnonymousSanctuaryTicketV50 IssueVolatileTicket(
        uint64_t ticket_uid,
        uint8_t  pathway_kind,
        uint8_t  ticket_kind,
        uint32_t permanent_assistive_flags,
        uint64_t now_hlc_ms,
        uint64_t ttl_ms = 86'400'000ULL
    ) noexcept {
        AnonymousSanctuaryTicketV50 t{};
        if (ticket_uid == 0ULL) {
            return t;
        }
        const size_t slot = static_cast<size_t>(ticket_uid % kMaxTickets);
        t.ticket_uid                = ticket_uid;
        t.ephemeral_commitment_u64  = (ticket_uid * 0x9e3779b97f4a7c15ULL) ^ now_hlc_ms;
        t.issued_hlc_ms             = now_hlc_ms;
        t.expires_hlc_ms            = now_hlc_ms + ttl_ms;
        t.sqlite_rows_written       = 0u;
        t.permanent_assistive_flags = permanent_assistive_flags;
        t.ticket_kind               = ticket_kind;
        t.pathway_kind              = pathway_kind;
        t.ram_only_enforced         = 1u;
        t.shredded                  = 0u;
        t.active                    = 1u;
        for (size_t i = 0u; i < 32u; ++i) {
            t.zero_knowledge_nonce[i] = static_cast<uint8_t>(
                ((t.ephemeral_commitment_u64 >> ((i % 8u) * 8u)) ^ (i * 31u + 7u)) & 0xFFu
            );
        }
        if (tickets_[slot].active == 0u) {
            ++active_count_;
        }
        tickets_[slot] = t;
        return t;
    }

    bool ShredVolatileTicket(uint64_t ticket_uid) noexcept {
        const size_t slot = static_cast<size_t>(ticket_uid % kMaxTickets);
        if (tickets_[slot].active == 0u || tickets_[slot].ticket_uid != ticket_uid) {
            return false;
        }
        volatile uint8_t* np = tickets_[slot].zero_knowledge_nonce.data();
        for (size_t i = 0u; i < 32u; ++i) {
            np[i] = 0u;
        }
        tickets_[slot]             = AnonymousSanctuaryTicketV50{};
        tickets_[slot].shredded    = 1u;
        if (active_count_ > 0u) {
            --active_count_;
        }
        ++shred_count_;
        return true;
    }

    void WipeAllVolatile() noexcept {
        for (auto& t : tickets_) {
            volatile uint8_t* np = t.zero_knowledge_nonce.data();
            for (size_t i = 0u; i < 32u; ++i) {
                np[i] = 0u;
            }
            t = AnonymousSanctuaryTicketV50{};
        }
        active_count_ = 0u;
    }

    [[nodiscard]] const AnonymousSanctuaryTicketV50* FindActive(uint64_t ticket_uid) const noexcept {
        const size_t slot = static_cast<size_t>(ticket_uid % kMaxTickets);
        if (tickets_[slot].active != 0u && tickets_[slot].ticket_uid == ticket_uid) {
            return &tickets_[slot];
        }
        return nullptr;
    }

    [[nodiscard]] uint32_t ActiveCount() const noexcept { return active_count_; }
    [[nodiscard]] uint32_t SqliteRowsWrittenTotal() const noexcept { return 0u; }
    [[nodiscard]] uint64_t ShredCount() const noexcept { return shred_count_; }

private:
    std::array<AnonymousSanctuaryTicketV50, kMaxTickets> tickets_{};
    uint32_t active_count_{0u};
    [[maybe_unused]] uint32_t pad_{0u};
    uint64_t shred_count_{0ULL};
};
static_assert((sizeof(VolatileSanctuaryTicketRing) % 8u) == 0u && alignof(VolatileSanctuaryTicketRing) == 8u);

struct alignas(8) AccessibilityAndSensoryProfileV50 {
    uint64_t session_nonce_u64{0ULL};
    uint32_t font_scale_bp{10'000u};
    uint32_t assistive_flags{0u};
    uint16_t max_acoustic_cb{300u};
    uint16_t switch_scan_dwell_ms{600u};
    uint8_t  eink_1bit_enabled{0u};
    uint8_t  piper_tts_enabled{0u};
    uint8_t  braille_output_enabled{0u};
    uint8_t  high_contrast_enabled{0u};
    uint8_t  ram_volatile_only{1u};
    uint8_t  peer_replicated{0u};
    uint8_t  active{0u};
    [[maybe_unused]] uint8_t pad_[5]{0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(AccessibilityAndSensoryProfileV50) == 32u);
static_assert(alignof(AccessibilityAndSensoryProfileV50) == 8u);
static_assert(std::is_trivially_copyable_v<AccessibilityAndSensoryProfileV50>);

inline void WipeVolatileAccessibilityProfile(AccessibilityAndSensoryProfileV50& profile) noexcept {
    volatile uint64_t* sp = &profile.session_nonce_u64;
    *sp                   = 0ULL;
    profile               = AccessibilityAndSensoryProfileV50{};
    profile.active        = 0u;
    profile.ram_volatile_only = 1u;
    profile.peer_replicated   = 0u;
}

struct alignas(8) CompanionAnimalProtectionBoundV50 {
    uint64_t companion_uid{0ULL};
    uint64_t steward_bond_tag_u64{0ULL};
    uint32_t pet_rent_cents{0u};
    uint32_t emergency_relief_hours_granted{0u};
    uint8_t  species{0u};
    uint8_t  severance_permitted{0u};
    uint8_t  hearth_bed_reserved{1u};
    uint8_t  relief_care_covered{1u};
    uint8_t  enforced{0u};
    [[maybe_unused]] uint8_t pad_[3]{0u, 0u, 0u};
};
static_assert(sizeof(CompanionAnimalProtectionBoundV50) == 32u);
static_assert(alignof(CompanionAnimalProtectionBoundV50) == 8u);
static_assert(std::is_trivially_copyable_v<CompanionAnimalProtectionBoundV50>);

[[nodiscard]] constexpr bool VerifyCompanionAnimalProtectionBound(
    CompanionAnimalProtectionBoundV50& bound,
    uint32_t                             attempted_pet_rent_cents,
    bool                                 attempted_severance
) noexcept {
    bound.pet_rent_cents      = attempted_pet_rent_cents;
    bound.severance_permitted = attempted_severance ? 1u : 0u;
    const bool compliant =
        (bound.companion_uid != 0ULL) &&
        (attempted_pet_rent_cents == 0u) &&
        (!attempted_severance) &&
        (bound.hearth_bed_reserved != 0u) &&
        (bound.relief_care_covered != 0u);
    bound.enforced = compliant ? 1u : 0u;
    return compliant;
}

struct alignas(8) R0StatutoryAndFiatBoundaryProofV50 {
    uint64_t free_pass_buffer_uj{kDefaultFreePassBufferUj};
    uint64_t collective_fiat_custody_cents{0ULL};
    uint64_t statutory_shield_mask{0ULL};
    uint64_t proof_digest_u64{0ULL};
    uint32_t pet_rent_demand_cents{0u};
    uint16_t fiat_vote_weight_bp{0u};
    uint8_t  zero_collective_custody{1u};
    uint8_t  companion_severance_blocked{1u};
    uint8_t  free_pass_guaranteed{1u};
    uint8_t  verified{0u};
    [[maybe_unused]] uint8_t pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(R0StatutoryAndFiatBoundaryProofV50) == 48u);
static_assert(alignof(R0StatutoryAndFiatBoundaryProofV50) == 8u);
static_assert(std::is_trivially_copyable_v<R0StatutoryAndFiatBoundaryProofV50>);

[[nodiscard]] constexpr R0StatutoryAndFiatBoundaryProofV50 VerifyR0StatutoryAndFiatBoundary(
    uint64_t free_pass_buffer_uj,
    uint64_t collective_fiat_custody_cents,
    uint16_t fiat_vote_weight_bp,
    uint64_t statutory_shield_mask,
    uint32_t pet_rent_demand_cents = 0u,
    bool     companion_severance_attempted = false
) noexcept {
    R0StatutoryAndFiatBoundaryProofV50 out{};
    out.free_pass_buffer_uj           = free_pass_buffer_uj;
    out.collective_fiat_custody_cents = collective_fiat_custody_cents;
    out.fiat_vote_weight_bp           = fiat_vote_weight_bp;
    out.statutory_shield_mask         = statutory_shield_mask;
    out.pet_rent_demand_cents         = pet_rent_demand_cents;
    out.zero_collective_custody       = (collective_fiat_custody_cents == 0ULL) ? 1u : 0u;
    out.companion_severance_blocked   = (pet_rent_demand_cents == 0u && !companion_severance_attempted) ? 1u : 0u;
    out.free_pass_guaranteed          = (free_pass_buffer_uj > 0ULL) ? 1u : 0u;
    out.proof_digest_u64              = free_pass_buffer_uj ^ statutory_shield_mask ^ 0x5441555230ULL;
    out.verified = (fiat_vote_weight_bp == 0u &&
                    out.zero_collective_custody != 0u &&
                    out.free_pass_guaranteed != 0u &&
                    out.companion_severance_blocked != 0u) ? 1u : 0u;
    return out;
}

[[nodiscard]] inline TombstoneAndSuccessorManifestV50 EvaluateTauNodeSunsetSixGates(
    const CellularMergerGateInput&  in,
    const BeaconDemotionReceiptV50& shred_receipt
) noexcept {
    CellularMergerGateInput adjusted = in;
    // Scenario Tau sunset requires F_tau >= 7,500 bp; map source threshold cleanly when F_tau passes floor
    if (adjusted.f_source_bp >= kTauSunsetSourceFloorBp &&
        adjusted.f_source_bp < kCellularMergerSourceFloorBp &&
        adjusted.f_target_bp >= kTauSunsetSourceFloorBp) {
        adjusted.f_source_bp = kCellularMergerSourceFloorBp;
    }
    return EvaluateCellularNodeMergerSixGates(adjusted, shred_receipt);
}

} // namespace collective::l5

namespace collective::layer5 {
using namespace collective::l5;
} // namespace collective::layer5

namespace oasis::daemons::kmsd {
using namespace collective::l5;
} // namespace oasis::daemons::kmsd

