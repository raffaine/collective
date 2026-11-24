#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <optional>
#include <string>
#include <string_view>
#include <map>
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

} // namespace collective::l5

namespace oasis::daemons::kmsd {
using namespace collective::l5;
} // namespace oasis::daemons::kmsd

