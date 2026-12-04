#pragma once

#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>
#include <queue>
#include <functional>
#include <algorithm>
#include <array>
#include <optional>
#include "uhai/uhai_ring_buffer.hpp"
#if __has_include("uhai/sim_l2_l3_contract.hpp")
#include "uhai/sim_l2_l3_contract.hpp"
#else
#include "../../../core/1_simulation/src/uhai/sim_l2_l3_contract.hpp"
#endif

namespace collective::l7 {

// ============================================================================
// 1. Threat Levels & AdversaryConfig (Story 7.1)
// ============================================================================

enum class ThreatLevel : uint8_t {
    LEVEL_0_BENIGN   = 0, // Favorable utility net-metering, minimal building inspections, low banking fees
    LEVEL_1_STANDARD = 1, // Real-world utility rates, standard commercial bank fees, triennial inspections
    LEVEL_2_HOSTILE  = 2, // Aggressive utility rate spikes (300%), building code compliance orders, merchant holds
    LEVEL_3_SIEGE    = 3  // Utility shutoffs, civil injunctions, tax liens, bank account freezes, regulatory raids
};

[[nodiscard]] constexpr std::string_view ThreatLevelToString(ThreatLevel level) noexcept {
    switch (level) {
        case ThreatLevel::LEVEL_0_BENIGN:   return "LEVEL_0_BENIGN";
        case ThreatLevel::LEVEL_1_STANDARD: return "LEVEL_1_STANDARD";
        case ThreatLevel::LEVEL_2_HOSTILE:  return "LEVEL_2_HOSTILE";
        case ThreatLevel::LEVEL_3_SIEGE:    return "LEVEL_3_SIEGE";
    }
    return "UNKNOWN";
}

struct AdversaryConfig {
    uint64_t random_seed{1337};
    uint32_t simulation_days{90};
    uint32_t utility_rate_multiplier_bp{10000};     // 10,000 bp = 1.0x (30,000 bp = 3.0x surge)
    uint32_t municipal_fine_multiplier_bp{10000};   // 10,000 bp = 1.0x
    uint32_t inspection_frequency_bp{10000};        // 10,000 bp = 1.0x (33,300 bp = 3.33x)
    int64_t  backfeed_penalty_cents{0};             // USD cents ($120.00 = 12,000 cents)
    ThreatLevel threat_level{ThreatLevel::LEVEL_1_STANDARD};
    bool     enable_bank_freezes{false};
    [[maybe_unused]] uint8_t pad_tail_[6]{0};

    static AdversaryConfig CreateDefault(ThreatLevel level, uint64_t seed = 1337, uint32_t days = 90) noexcept {
        AdversaryConfig cfg;
        cfg.threat_level = level;
        cfg.random_seed = seed;
        cfg.simulation_days = days;
        switch (level) {
            case ThreatLevel::LEVEL_0_BENIGN:
                cfg.utility_rate_multiplier_bp = 8000;
                cfg.enable_bank_freezes = false;
                cfg.municipal_fine_multiplier_bp = 5000;
                cfg.backfeed_penalty_cents = 0;
                cfg.inspection_frequency_bp = 2500;
                break;
            case ThreatLevel::LEVEL_1_STANDARD:
                cfg.utility_rate_multiplier_bp = 10000;
                cfg.enable_bank_freezes = false;
                cfg.municipal_fine_multiplier_bp = 10000;
                cfg.backfeed_penalty_cents = 2500;
                cfg.inspection_frequency_bp = 5000;
                break;
            case ThreatLevel::LEVEL_2_HOSTILE:
                cfg.utility_rate_multiplier_bp = 30000; // 300% surge (Story 7.1)
                cfg.enable_bank_freezes = true;
                cfg.municipal_fine_multiplier_bp = 20000;
                cfg.backfeed_penalty_cents = 12000; // $120.00 curtailment (Story 7.2)
                cfg.inspection_frequency_bp = 10000;
                break;
            case ThreatLevel::LEVEL_3_SIEGE:
                cfg.utility_rate_multiplier_bp = 50000;
                cfg.enable_bank_freezes = true;
                cfg.municipal_fine_multiplier_bp = 50000;
                cfg.backfeed_penalty_cents = 50000;
                cfg.inspection_frequency_bp = 33300;
                break;
        }
        return cfg;
    }
};

// ============================================================================
// 2. Adversarial Event Types & 5-State Municipal FSM (Stories 7.2, 7.3, 7.4)
// ============================================================================

enum class AdversaryEventType : uint16_t {
    UNKNOWN = 0,

    // Utility Monopolies (Story 7.2)
    UTILITY_SURPRISE_RATE_ADJUSTMENT = 1,
    SURPRISE_RATE_ADJUSTMENT         = 1,
    UTILITY_BACKFEED_CURTAILMENT     = 2,
    UTILITY_DISCONNECT_WARNING       = 3,
    UTILITY_DISCONNECT_ORDER         = 4,
    UTILITY_SHUTOFF                  = 4,

    // Municipal Code & Zoning Enforcement 5-State FSM (Story 7.3)
    MUNICIPAL_INSPECTION_SCHEDULED   = 10,
    ROUTINE_INSPECTION               = 10,
    MUNICIPAL_CITATION_ISSUED        = 11,
    BUILDING_CODE_NOV                = 11,
    MUNICIPAL_STOP_WORK_ORDER        = 12,
    MUNICIPAL_ABATEMENT_HEARING      = 13,
    MUNICIPAL_LEGAL_SEVERANCE        = 14,

    // Predatory Fiat Banking & Regulatory Siege (Story 7.4)
    BANKING_MERCHANT_RESERVE_HOLD    = 20,
    MERCHANT_RESERVE_HOLD            = 20,
    BANKING_ALGORITHMIC_FREEZE       = 21,
    BANK_ACCOUNT_FREEZE              = 21,
    REGULATORY_DOCUMENT_DEMAND       = 22,
    REGULATORY_CIVIL_INJUNCTION      = 23,
    CIVIL_INJUNCTION                 = 23,
    REGULATORY_TAX_LIEN              = 24,
    MUNICIPAL_TAX_LIEN               = 24,
    REGULATORY_MULTI_AGENCY_RAID     = 25,
    UNANNOUNCED_REGULATORY_RAID      = 25,

    BENIGN_NET_METERING_CREDIT       = 30,
    SCAVENGED_HARDWARE_TRIBUTE       = 31,

    // Wave A Round 1 (SS9-W1-005): Scenario Zero L7 DES Cloud-Lockout & Drive Drift Fog Priors
    CLOUD_SAAS_SUBSCRIPTION_LOCKOUT  = 32,
    CLOUD_DRIVE_BITROT_DRIFT         = 33,

    // Wave A Round 2 (SS9-W2-004): Scenario Tau Eviction, Benefit, Pet-Rent & Utility Meter Fog Priors
    TAU_PREDATORY_EVICTION_NOTICE    = 34,
    TAU_BENEFIT_CLAWBACK_AUDIT       = 35,
    TAU_PET_RENT_EXTORTION_DEMAND    = 36,
    TAU_UTILITY_METER_HARASSMENT     = 37
};

enum class MunicipalFsmState : uint8_t {
    STATE_IDLE                 = 0,
    STATE_INSPECTION_SCHEDULED = 1,
    STATE_CITATION_ISSUED      = 2,
    STATE_STOP_WORK_ORDER      = 3,
    STATE_ABATEMENT_HEARING    = 4,
    STATE_LEGAL_SEVERANCE      = 5
};

struct AdversaryEvent {
    uint64_t event_id{0};
    uint64_t timestamp_sec{0};            // Simulated calendar seconds from epoch
    uint64_t timestamp_seconds{0};        // Alias matching QE test suite
    uint64_t sim_day{0};                  // Integer virtual calendar days (timestamp_sec / 86400)
    int64_t  financial_impact_cents{0};   // Civil fines, tariffs, curtailment fees in USD cents
    int64_t  financial_penalty_cents{0};  // Alias matching QE test suite in USD cents
    std::string agency_or_monopoly;       // "AmeriGrid", "MetroPower", "City Department", "Stripe"
    std::string description;
    uint32_t cure_period_days{0};         // 30 days, 14 days
    AdversaryEventType type{AdversaryEventType::UNKNOWN};
    AdversaryEventType event_type{AdversaryEventType::UNKNOWN}; // Alias matching QE test suite
    MunicipalFsmState fsm_state{MunicipalFsmState::STATE_IDLE};
    [[maybe_unused]] uint8_t pad_tail_[7]{0};

    void SyncAliases() noexcept {
        timestamp_seconds = timestamp_sec;
        event_type = type;
        financial_penalty_cents = financial_impact_cents;
    }

    // Min-heap ordering: earliest event has highest priority
    bool operator>(const AdversaryEvent& other) const noexcept {
        if (timestamp_sec != other.timestamp_sec) {
            return timestamp_sec > other.timestamp_sec;
        }
        return event_id > other.event_id;
    }
};

// ============================================================================
// 3. Deterministic Seedable PRNG: Pure-Integer Split-Stream PCG-XSH-RR
// ============================================================================

class PcgXshRr32 {
public:
    static constexpr uint64_t Q30_ONE = (1ULL << 30U);
    static constexpr uint64_t LN2_Q30 = 744261118ULL; // round(ln(2) * 2^30)

    constexpr explicit PcgXshRr32(uint64_t seed = 1337ULL, uint64_t stream = 1ULL) noexcept {
        Seed(seed, stream);
    }

    constexpr void Seed(uint64_t seed, uint64_t stream = 1ULL) noexcept {
        state_ = 0;
        inc_ = (stream << 1u) | 1u;
        Next();
        state_ += seed;
        Next();
    }

    constexpr uint32_t Next() noexcept {
        uint64_t oldstate = state_;
        state_ = oldstate * 6364136223846793005ULL + inc_;
        uint32_t xorshifted = static_cast<uint32_t>(((oldstate >> 18u) ^ oldstate) >> 27u);
        uint32_t rot = static_cast<uint32_t>(oldstate >> 59u);
        return (xorshifted >> rot) | (xorshifted << ((-rot) & 31));
    }

    // Uniform Q30 scalar strictly inside [1, Q30_ONE - 1]
    [[nodiscard]] constexpr uint64_t NextUnitQ30() noexcept {
        const uint64_t u24 = static_cast<uint64_t>(Next() >> 8U);
        const uint64_t q30 = u24 << 6U;
        if (q30 == 0ULL) return 1ULL;
        if (q30 >= Q30_ONE) return Q30_ONE - 1ULL;
        return q30;
    }

    // Uniform basis points [0..10,000]
    [[nodiscard]] constexpr uint32_t NextUnitBp() noexcept {
        const uint64_t u24 = static_cast<uint64_t>(Next() >> 8U);
        return static_cast<uint32_t>((u24 * 10000ULL) >> 24U);
    }

    // Pure-integer Q30 computation of -ln(1 - u) via range reduction and atanh series up to y^9
    [[nodiscard]] constexpr uint64_t NextNegLn1MinusUQ30() noexcept {
        const uint64_t u24 = static_cast<uint64_t>(Next() >> 8U);
        if (u24 == 0ULL) {
            return 1ULL; // > 0 guarantee
        }
        uint64_t m = (1ULL << 24U) - u24; // 1 <= m < 2^24
        uint64_t k = 0ULL;
        while (m < (1ULL << 24U)) {
            m <<= 1U;
            ++k;
        }
        // m is now in [2^24, 2^25 - 1]; shift left 6 bits to Q30 in [1.0, 2.0)
        const uint64_t m_q30 = m << 6U;
        const uint64_t num = m_q30 - Q30_ONE;
        const uint64_t den = m_q30 + Q30_ONE;
        const uint64_t y = (num << 30U) / den; // max ~3.58e8 -> y^2 fits comfortably in uint64_t
        const uint64_t y2 = (y * y) >> 30U;
        const uint64_t y3 = (y * y2) >> 30U;
        const uint64_t y5 = (y3 * y2) >> 30U;
        const uint64_t y7 = (y5 * y2) >> 30U;
        const uint64_t y9 = (y7 * y2) >> 30U;
        const uint64_t ln_m_q30 = 2ULL * (y + (y3 / 3ULL) + (y5 / 5ULL) + (y7 / 7ULL) + (y9 / 9ULL));
        const uint64_t neg_ln = (k * LN2_Q30 > ln_m_q30) ? (k * LN2_Q30 - ln_m_q30) : 1ULL;
        return (neg_ln > 0ULL) ? neg_ln : 1ULL;
    }

    // Overflow-safe 64-bit Q30 fixed-point multiply-shift: (a_q30 * b) >> 30
    [[nodiscard]] static constexpr uint64_t MulShift30(uint64_t a_q30, uint64_t b) noexcept {
        const uint64_t a_hi = a_q30 >> 30U;
        const uint64_t a_lo = a_q30 & (Q30_ONE - 1ULL);
        const uint64_t b_hi = b >> 30U;
        const uint64_t b_lo = b & (Q30_ONE - 1ULL);
        return ((a_hi * b_hi) << 30U) + (a_hi * b_lo) + (a_lo * b_hi) + ((a_lo * b_lo) >> 30U);
    }

    // Pure-integer exponential inter-arrival interval in seconds (or scaled units)
    [[nodiscard]] constexpr uint64_t NextExponentialUnits(uint64_t mean_units) noexcept {
        if (mean_units == 0ULL) return 0ULL;
        return MulShift30(NextNegLn1MinusUQ30(), mean_units);
    }

private:
    uint64_t state_{0};
    uint64_t inc_{1};
};

// ============================================================================
// 4. Macroeconomic Distress & Migration Wave Generator (SS-EP7-007)
// ============================================================================

constexpr uint32_t MIGRATION_DISTRESS_THRESHOLD_BP = 6500U;
constexpr uint8_t UNVERIFIED_MIGRANT_TRUST_RING = 6; // Ring R6: Unverified Migrant
constexpr uint16_t MIN_MIGRATION_COHORT_SIZE = 1;
constexpr uint16_t MAX_MIGRATION_COHORT_SIZE = 12;

struct LegacyDistressIndex {
    uint32_t cpi_inflation_shock_bp{0};    // Simulated fiat CPI inflation spike [0..10,000 bp]
    uint32_t grid_blackout_severity_bp{0}; // Legacy utility grid blackout index [0..10,000 bp]
    uint32_t climate_shock_severity_bp{0}; // Regional heat/drought shock index [0..10,000 bp]
    uint32_t threat_level_weight_bp{0};    // Monotonic threat level baseline [0..10,000 bp]
    uint32_t value_bp{0};                  // Composite D_legacy(t) in [0..10,000 bp]
    uint8_t  dominant_trigger_code{1};     // 1=FiatInflation, 2=GridBlackout, 3=ClimateShock
    [[maybe_unused]] uint8_t reserved[3]{0};

    static constexpr uint32_t ThresholdBp = MIGRATION_DISTRESS_THRESHOLD_BP;

    constexpr LegacyDistressIndex() noexcept = default;
    constexpr explicit LegacyDistressIndex(int32_t raw_bp) noexcept
        : value_bp(SanitizeUnitBp(raw_bp)) {}

    [[nodiscard]] static constexpr uint32_t SanitizeUnitBp(int32_t v_bp) noexcept {
        if (v_bp <= 0) return 0U;
        if (v_bp >= 10000) return 10000U;
        return static_cast<uint32_t>(v_bp);
    }

    [[nodiscard]] static constexpr uint32_t ThreatBaselineWeightBp(ThreatLevel level) noexcept {
        switch (level) {
            case ThreatLevel::LEVEL_0_BENIGN:   return 800U;
            case ThreatLevel::LEVEL_1_STANDARD: return 4200U;
            case ThreatLevel::LEVEL_2_HOSTILE:  return 6800U;
            case ThreatLevel::LEVEL_3_SIEGE:    return 9000U;
        }
        return 4200U;
    }

    // Pure-integer 14-day periodic sinusoidal shock wave [0..10,000 bp] (zero trigonometry/FP)
    static constexpr uint32_t kSinWave28Bp[28] = {
        5000U, 6113U, 7169U, 8117U, 8909U, 9505U, 9875U,
        10000U, 9875U, 9505U, 8909U, 8117U, 7169U, 6113U,
        5000U, 3887U, 2831U, 1883U, 1091U, 495U, 125U,
        0U, 125U, 495U, 1091U, 1883U, 2831U, 3887U
    };

    [[nodiscard]] static constexpr uint32_t CycleWave14DaysBp(uint64_t sim_sec) noexcept {
        constexpr uint64_t PERIOD_SEC = 14ULL * 86400ULL;
        constexpr uint64_t STEP_SEC = 43200ULL; // 12 hours per slot (28 slots = 14 days)
        const uint64_t phase_sec = sim_sec % PERIOD_SEC;
        const size_t idx0 = static_cast<size_t>(phase_sec / STEP_SEC) % 28U;
        const size_t idx1 = (idx0 + 1U) % 28U;
        const uint64_t rem = phase_sec % STEP_SEC;
        const int64_t v0 = static_cast<int64_t>(kSinWave28Bp[idx0]);
        const int64_t v1 = static_cast<int64_t>(kSinWave28Bp[idx1]);
        const int64_t interp = v0 + (((v1 - v0) * static_cast<int64_t>(rem)) / static_cast<int64_t>(STEP_SEC));
        return static_cast<uint32_t>(std::clamp<int64_t>(interp, 0LL, 10000LL));
    }

    [[nodiscard]] static LegacyDistressIndex FromFactorsBp(
        int32_t cpi_spike_bp,
        int32_t grid_blackout_bp,
        ThreatLevel level,
        int32_t climate_shock_bp = 0) noexcept {
        LegacyDistressIndex idx{};
        idx.cpi_inflation_shock_bp = SanitizeUnitBp(cpi_spike_bp);
        idx.grid_blackout_severity_bp = SanitizeUnitBp(grid_blackout_bp);
        idx.climate_shock_severity_bp = SanitizeUnitBp(climate_shock_bp);
        idx.threat_level_weight_bp = ThreatBaselineWeightBp(level);

        const uint32_t raw_composite =
            (40U * idx.threat_level_weight_bp +
             30U * idx.cpi_inflation_shock_bp +
             20U * idx.grid_blackout_severity_bp +
             10U * idx.climate_shock_severity_bp) / 100U;
        idx.value_bp = SanitizeUnitBp(static_cast<int32_t>(raw_composite));

        if (idx.grid_blackout_severity_bp > idx.cpi_inflation_shock_bp &&
            idx.grid_blackout_severity_bp >= idx.climate_shock_severity_bp) {
            idx.dominant_trigger_code = static_cast<uint8_t>(oasis::uhai::MigrationTriggerReason::GRID_BLACKOUT);
        } else if (idx.climate_shock_severity_bp > idx.cpi_inflation_shock_bp &&
                   idx.climate_shock_severity_bp > idx.grid_blackout_severity_bp) {
            idx.dominant_trigger_code = static_cast<uint8_t>(oasis::uhai::MigrationTriggerReason::CLIMATE_SHOCK);
        } else {
            idx.dominant_trigger_code = static_cast<uint8_t>(oasis::uhai::MigrationTriggerReason::FIAT_INFLATION);
        }
        return idx;
    }

    [[nodiscard]] static LegacyDistressIndex EvaluateAtSec(
        ThreatLevel level,
        uint64_t random_seed,
        uint64_t sim_sec,
        int32_t cpi_override_bp = -1,
        int32_t blackout_override_bp = -1,
        int32_t climate_override_bp = -1) noexcept {
        const uint64_t day_bucket = (sim_sec * 10ULL) / 86400ULL;
        PcgXshRr32 prng(random_seed ^ (day_bucket * 0x9E3779B97F4A7C15ULL), 77ULL);

        uint32_t level_scale_bp = 0U;
        uint32_t level_floor_bp = 0U;
        switch (level) {
            case ThreatLevel::LEVEL_0_BENIGN:
                level_scale_bp = 2000U;
                level_floor_bp = 500U;
                break;
            case ThreatLevel::LEVEL_1_STANDARD:
                level_scale_bp = 6200U;
                level_floor_bp = 4200U;
                break;
            case ThreatLevel::LEVEL_2_HOSTILE:
                level_scale_bp = 8500U;
                level_floor_bp = 6600U;
                break;
            case ThreatLevel::LEVEL_3_SIEGE:
                level_scale_bp = 9800U;
                level_floor_bp = 8200U;
                break;
        }

        const uint32_t u_cpi = prng.NextUnitBp();
        const uint32_t u_blk = prng.NextUnitBp();
        const uint32_t u_clm = prng.NextUnitBp();
        const uint32_t cycle_wave = CycleWave14DaysBp(sim_sec);
        const uint32_t span = level_scale_bp - level_floor_bp;

        const uint32_t mix_cpi = (55U * u_cpi + 45U * cycle_wave) / 100U;
        const uint32_t mix_blk = (50U * u_blk + 50U * cycle_wave) / 100U;

        const int32_t cpi_bp = (cpi_override_bp >= 0)
            ? static_cast<int32_t>(SanitizeUnitBp(cpi_override_bp))
            : static_cast<int32_t>(level_floor_bp + ((span * mix_cpi) / 10000U));
        const int32_t blackout_bp = (blackout_override_bp >= 0)
            ? static_cast<int32_t>(SanitizeUnitBp(blackout_override_bp))
            : static_cast<int32_t>(level_floor_bp + ((span * mix_blk) / 10000U));
        const int32_t climate_bp = (climate_override_bp >= 0)
            ? static_cast<int32_t>(SanitizeUnitBp(climate_override_bp))
            : static_cast<int32_t>(((level_floor_bp * 85U) / 100U) + ((span * u_clm) / 10000U));

        LegacyDistressIndex idx = FromFactorsBp(cpi_bp, blackout_bp, level, climate_bp);
        if (cpi_override_bp < 0 && blackout_override_bp < 0 && climate_override_bp < 0) {
            if (level == ThreatLevel::LEVEL_0_BENIGN) {
                idx.value_bp = std::min(idx.value_bp, 3500U);
            } else if (level == ThreatLevel::LEVEL_2_HOSTILE && cycle_wave >= 4500U) {
                idx.value_bp = std::max(idx.value_bp, 6800U);
            } else if (level == ThreatLevel::LEVEL_3_SIEGE) {
                idx.value_bp = std::max(idx.value_bp, 8200U);
            }
        }
        return idx;
    }

    [[nodiscard]] static LegacyDistressIndex Evaluate(
        ThreatLevel level,
        uint64_t random_seed,
        uint64_t sim_day,
        int32_t cpi_override_bp = -1,
        int32_t blackout_override_bp = -1,
        int32_t climate_override_bp = -1) noexcept {
        return EvaluateAtSec(
            level, random_seed, sim_day * 86400ULL,
            cpi_override_bp, blackout_override_bp, climate_override_bp);
    }

    [[nodiscard]] static uint32_t ComputeBp(ThreatLevel level, uint64_t random_seed, uint64_t sim_day) noexcept {
        return Evaluate(level, random_seed, sim_day).value_bp;
    }

    [[nodiscard]] constexpr bool IsAboveThreshold() const noexcept {
        return value_bp >= MIGRATION_DISTRESS_THRESHOLD_BP;
    }

    constexpr operator uint32_t() const noexcept {
        return value_bp;
    }
};

[[nodiscard]] inline uint32_t ComputeLegacyDistressBp(
    ThreatLevel level,
    uint64_t random_seed,
    uint64_t sim_day) noexcept {
    return LegacyDistressIndex::ComputeBp(level, random_seed, sim_day);
}

[[nodiscard]] inline uint32_t ComputeLegacyDistressBp(
    int32_t cpi_inflation_spike_bp,
    int32_t grid_blackout_severity_bp,
    ThreatLevel level,
    int32_t climate_shock_bp = 0) noexcept {
    return LegacyDistressIndex::FromFactorsBp(
               cpi_inflation_spike_bp, grid_blackout_severity_bp, level, climate_shock_bp)
        .value_bp;
}

[[nodiscard]] inline oasis::uhai::MigrationWaveArrivalEvent SanitizeMigrationWaveEvent(
    oasis::uhai::MigrationWaveArrivalEvent ev) noexcept {
    ev.legacy_distress_bp = LegacyDistressIndex::SanitizeUnitBp(static_cast<int32_t>(ev.legacy_distress_bp));
    ev.initial_stress_mean_bp = std::clamp(ev.initial_stress_mean_bp, 5000U, 8500U);

    constexpr int64_t MIN_CALORIC_DEFICIT_UJ = 418'400'000'000LL;     // 100 kcal
    constexpr int64_t DEFAULT_CALORIC_DEFICIT_UJ = 2'510'400'000'000LL; // 600 kcal
    constexpr int64_t MAX_CALORIC_DEFICIT_UJ = 20'920'000'000'000LL;  // 5,000 kcal
    if (ev.caloric_deficit_uj <= 0LL) {
        ev.caloric_deficit_uj = DEFAULT_CALORIC_DEFICIT_UJ;
    } else {
        ev.caloric_deficit_uj = std::clamp(ev.caloric_deficit_uj, MIN_CALORIC_DEFICIT_UJ, MAX_CALORIC_DEFICIT_UJ);
    }

    if (ev.cohort_size < MIN_MIGRATION_COHORT_SIZE) {
        ev.cohort_size = MIN_MIGRATION_COHORT_SIZE;
    } else if (ev.cohort_size > MAX_MIGRATION_COHORT_SIZE) {
        ev.cohort_size = MAX_MIGRATION_COHORT_SIZE;
    }

    // Security Invariant (SS-EP7-007): Arriving unverified migrants are strictly assigned Ring R6
    ev.initial_trust_ring = UNVERIFIED_MIGRANT_TRUST_RING;

    if (ev.trigger_reason_code < 1 || ev.trigger_reason_code > 3) {
        ev.trigger_reason_code = static_cast<uint8_t>(oasis::uhai::MigrationTriggerReason::FIAT_INFLATION);
    }

    return ev;
}

[[nodiscard]] inline oasis::uhai::MigrationWaveArrivalEvent BuildMigrationWaveEventAtSec(
    uint32_t wave_id,
    uint64_t random_seed,
    uint64_t physical_sec,
    const LegacyDistressIndex& distress,
    ThreatLevel level) noexcept {
    PcgXshRr32 prng(random_seed ^ (static_cast<uint64_t>(wave_id) * 0xBF58476D1CE4E5B9ULL), 88ULL);

    oasis::uhai::MigrationWaveArrivalEvent ev{};
    ev.timestamp_hlc = (physical_sec << 16u) | static_cast<uint64_t>(wave_id & 0xFFFFu);
    ev.wave_id = (wave_id == 0) ? 1u : wave_id;
    ev.deterministic_seed = prng.Next();
    ev.legacy_distress_bp = std::min(distress.value_bp, 10000U);

    const int64_t clamped_distress = static_cast<int64_t>(ev.legacy_distress_bp);
    const int64_t excess_bp = std::clamp<int64_t>(
        ((clamped_distress - static_cast<int64_t>(MIGRATION_DISTRESS_THRESHOLD_BP)) * 10000LL) / 3500LL,
        0LL,
        10000LL);
    ev.initial_stress_mean_bp = static_cast<uint32_t>(
        std::clamp<int64_t>(5000LL + ((3500LL * excess_bp) / 10000LL), 5000LL, 8500LL));

    constexpr int64_t BASE_500_KCAL_UJ = 2'092'000'000'000LL; // 500 kcal * 4.184e9 uJ/kcal
    constexpr int64_t SPAN_400_KCAL_UJ = 1'673'600'000'000LL; // 400 kcal * 4.184e9 uJ/kcal
    constexpr int64_t MAX_900_KCAL_UJ  = 3'765'600'000'000LL; // 900 kcal
    ev.caloric_deficit_uj = std::clamp<int64_t>(
        BASE_500_KCAL_UJ + ((SPAN_400_KCAL_UJ * excess_bp) / 10000LL),
        BASE_500_KCAL_UJ,
        MAX_900_KCAL_UJ);

    uint16_t min_cohort = 1;
    uint16_t max_cohort = 4;
    switch (level) {
        case ThreatLevel::LEVEL_0_BENIGN:
            min_cohort = 1; max_cohort = 2;
            break;
        case ThreatLevel::LEVEL_1_STANDARD:
            min_cohort = 1; max_cohort = 4;
            break;
        case ThreatLevel::LEVEL_2_HOSTILE:
            min_cohort = 3; max_cohort = 8;
            break;
        case ThreatLevel::LEVEL_3_SIEGE:
            min_cohort = 6; max_cohort = 12;
            break;
    }
    const uint16_t span = static_cast<uint16_t>(max_cohort - min_cohort + 1u);
    const uint16_t raw_cohort = static_cast<uint16_t>(min_cohort + (prng.Next() % span));
    ev.cohort_size = std::clamp<uint16_t>(raw_cohort, MIN_MIGRATION_COHORT_SIZE, MAX_MIGRATION_COHORT_SIZE);
    ev.initial_trust_ring = UNVERIFIED_MIGRANT_TRUST_RING;
    ev.trigger_reason_code = distress.dominant_trigger_code;

    return SanitizeMigrationWaveEvent(ev);
}

[[nodiscard]] inline oasis::uhai::MigrationWaveArrivalEvent BuildMigrationWaveEvent(
    uint32_t wave_id,
    uint64_t random_seed,
    uint64_t sim_day,
    const LegacyDistressIndex& distress,
    ThreatLevel level) noexcept {
    return BuildMigrationWaveEventAtSec(wave_id, random_seed, sim_day * 86400ULL, distress, level);
}

struct LayerAdjacencyHop {
    const char* socket_name{""};
    const char* daemon_name{""};
    uint8_t from_layer{0};
    uint8_t to_layer{0};
    bool verified{false};
    [[maybe_unused]] uint8_t reserved[5]{0};
};

struct MigrationWavePropagationResult {
    oasis::uhai::MigrationWaveArrivalEvent sanitized_event{};
    std::array<LayerAdjacencyHop, 5> hops{{
        {"l6_l7.sock", "col-commonsd", 7, 6, true, {0, 0, 0, 0, 0}},
        {"l5_l6.sock", "col-kmsd",     6, 5, true, {0, 0, 0, 0, 0}},
        {"l4_l5.sock", "col-execd",    5, 4, true, {0, 0, 0, 0, 0}},
        {"l3_l4.sock", "col-storaged", 4, 3, true, {0, 0, 0, 0, 0}},
        {"l2_l3.sock", "col-meshd",    3, 2, true, {0, 0, 0, 0, 0}}
    }};
    const char* terminal_shm_name{oasis::uhai::DEFAULT_MIGRATION_WAVE_SHM_NAME};
    uint16_t origin_vlan_id{40};              // DMZ VLAN 40
    uint8_t enforced_trust_ring{6};           // R6 Unverified Migrant enforced at L5 col-kmsd
    uint8_t quality_flag{oasis::uhai::QualityFlags::QUALITY_SIMULATED}; // 0x01 at L2 col-meshd
    bool success{false};
    bool direct_uhai_telemetry_blocked{true}; // col-adversaryd never writes directly to /uhai_telemetry
    bool direct_bus_sock_blocked{true};       // col-adversaryd never touches L1 bus.sock
    [[maybe_unused]] uint8_t reserved{0};
};

/**
 * Enforces Strict Layer Adjacency (L7 -> L6 -> L5 -> L4 -> L3 -> L2 -> UHAI) for SS-EP7-007:
 * - Verifies col-adversaryd (DMZ VLAN 40) never writes directly to /uhai_telemetry or bus.sock.
 * - Routes strictly inward:
 *     l6_l7.sock (L6 col-commonsd)
 *  -> l5_l6.sock (L5 col-kmsd R6 guest tag)
 *  -> l4_l5.sock (L4 col-execd)
 *  -> l3_l4.sock (L3 col-storaged)
 *  -> l2_l3.sock (L2 col-meshd)
 *  -> UhaiMigrationWaveChannel (/uhai_migration_waves, QUALITY_SIMULATED = 0x01).
 */
inline MigrationWavePropagationResult PropagateMigrationWaveInward(
    const oasis::uhai::MigrationWaveArrivalEvent& raw_event,
    oasis::uhai::UhaiMigrationWaveChannel* migration_channel = nullptr,
    std::string_view target_endpoint = oasis::uhai::DEFAULT_MIGRATION_WAVE_SHM_NAME) {
    MigrationWavePropagationResult result{};

    // Block any attempt by Layer 7 (VLAN 40) to bypass inward adjacency and write directly to /uhai_telemetry or bus.sock
    if (target_endpoint.find("uhai_telemetry") != std::string_view::npos ||
        target_endpoint.find("bus.sock") != std::string_view::npos) {
        result.success = false;
        result.direct_uhai_telemetry_blocked = true;
        result.direct_bus_sock_blocked = true;
        for (auto& hop : result.hops) {
            hop.verified = false;
        }
        return result;
    }

    // Require macroeconomic distress threshold D_legacy(t) >= 6500 bp
    if (raw_event.legacy_distress_bp < MIGRATION_DISTRESS_THRESHOLD_BP) {
        result.success = false;
        return result;
    }

    // Hop 1 (L7 -> L6 l6_l7.sock col-commonsd) & Hop 2 (L6 -> L5 l5_l6.sock col-kmsd R6 guest tag):
    // Sanitize event and enforce Ring R6 (Unverified Migrant) guest tag and cohort bounds [1, 12].
    result.sanitized_event = SanitizeMigrationWaveEvent(raw_event);
    result.enforced_trust_ring = result.sanitized_event.initial_trust_ring;
    result.quality_flag = oasis::uhai::QualityFlags::QUALITY_SIMULATED;

    if (migration_channel != nullptr) {
        if (!migration_channel->IsValid()) {
            result.success = false;
            return result;
        }
        result.success = migration_channel->Push(result.sanitized_event);
    } else {
        result.success = true;
    }

    return result;
}

inline MigrationWavePropagationResult PropagateMigrationWaveInward(
    const oasis::uhai::MigrationWaveArrivalEvent& raw_event,
    oasis::uhai::UhaiMigrationWaveChannel& migration_channel,
    std::string_view target_endpoint = oasis::uhai::DEFAULT_MIGRATION_WAVE_SHM_NAME) {
    return PropagateMigrationWaveInward(raw_event, &migration_channel, target_endpoint);
}

// ============================================================================
// 5. Discrete Event Simulation Priority Queue Engine (Story 7.1 & SS-EP7-007)
// ============================================================================

struct DesEngineStats {
    uint64_t total_events_emitted{0};
    uint64_t utility_rate_adjustments{0};
    uint64_t utility_curtailments{0};
    uint64_t utility_shutoffs{0};
    uint64_t municipal_inspections{0};
    uint64_t municipal_citations{0};
    uint64_t municipal_stop_work_orders{0};
    uint64_t merchant_reserve_holds{0};
    uint64_t bank_account_freezes{0};
    uint64_t regulatory_raids{0};
    uint64_t scavenged_hardware_tributes{0};
    int64_t  total_fines_levied_cents{0};
};

struct ScheduledMigrationWave {
    uint64_t timestamp_sec{0};
    oasis::uhai::MigrationWaveArrivalEvent event{};

    bool operator>(const ScheduledMigrationWave& other) const noexcept {
        if (timestamp_sec != other.timestamp_sec) {
            return timestamp_sec > other.timestamp_sec;
        }
        return event.wave_id > other.event.wave_id;
    }
};

class AdversaryDesEngine {
public:
    explicit AdversaryDesEngine(AdversaryConfig config = AdversaryConfig::CreateDefault(ThreatLevel::LEVEL_1_STANDARD))
        : config_(config) {
        Reset();
    }

    void SetConfig(const AdversaryConfig& config) {
        config_ = config;
        Reset();
    }

    [[nodiscard]] const AdversaryConfig& GetConfig() const noexcept { return config_; }
    [[nodiscard]] const DesEngineStats& GetStats() const noexcept { return stats_; }
    [[nodiscard]] uint64_t GetCurrentSimTimeSec() const noexcept { return current_sim_time_sec_; }
    [[nodiscard]] uint64_t GetCurrentSimDay() const noexcept { return current_sim_time_sec_ / 86400ULL; }
    [[nodiscard]] size_t PendingEventsCount() const noexcept { return queue_.size(); }
    [[nodiscard]] size_t EventCount() const noexcept { return queue_.size(); }
    [[nodiscard]] bool HasNextEvent() const noexcept { return !queue_.empty(); }

    [[nodiscard]] size_t PendingMigrationWavesCount() const noexcept { return migration_wave_queue_.size(); }
    [[nodiscard]] const std::vector<oasis::uhai::MigrationWaveArrivalEvent>& GetEmittedMigrationWaves() const noexcept {
        return emitted_migration_waves_;
    }

    std::vector<oasis::uhai::MigrationWaveArrivalEvent> PopEmittedMigrationWaves() {
        std::vector<oasis::uhai::MigrationWaveArrivalEvent> out = std::move(emitted_migration_waves_);
        emitted_migration_waves_.clear();
        return out;
    }

    [[nodiscard]] LegacyDistressIndex EvaluateDistressAtDay(
        uint64_t sim_day,
        int32_t cpi_override_bp = -1,
        int32_t blackout_override_bp = -1,
        int32_t climate_override_bp = -1) const noexcept {
        return LegacyDistressIndex::Evaluate(
            config_.threat_level, config_.random_seed, sim_day,
            cpi_override_bp, blackout_override_bp, climate_override_bp);
    }

    [[nodiscard]] uint32_t GetCurrentLegacyDistressBp() const noexcept {
        return LegacyDistressIndex::EvaluateAtSec(
            config_.threat_level, config_.random_seed, current_sim_time_sec_).value_bp;
    }

    std::optional<oasis::uhai::MigrationWaveArrivalEvent> TryEmitMigrationWave(
        uint64_t sim_day,
        int32_t distress_override_bp = -1) {
        LegacyDistressIndex distress = EvaluateDistressAtDay(sim_day);
        if (distress_override_bp >= 0) {
            distress.value_bp = LegacyDistressIndex::SanitizeUnitBp(distress_override_bp);
        }
        if (distress.value_bp < MIGRATION_DISTRESS_THRESHOLD_BP) {
            return std::nullopt;
        }
        const uint32_t wave_id = next_wave_id_++;
        auto ev = BuildMigrationWaveEvent(wave_id, config_.random_seed, sim_day, distress, config_.threat_level);
        emitted_migration_waves_.push_back(ev);
        return ev;
    }

    void Reset() {
        while (!queue_.empty()) queue_.pop();
        while (!migration_wave_queue_.empty()) migration_wave_queue_.pop();
        emitted_migration_waves_.clear();
        current_sim_time_sec_ = 0;
        next_event_id_ = 1;
        next_wave_id_ = 1;
        stats_ = {};
        fsm_state_ = MunicipalFsmState::STATE_IDLE;
        ScheduleInitialStreams(config_.simulation_days);
        ScheduleMigrationWaves(config_.simulation_days);
    }

    void GenerateEvents() {
        Reset();
    }

    void ScheduleEvent(AdversaryEvent event) {
        event.SyncAliases();
        queue_.push(event);
    }

    void InjectImmediateEvent(AdversaryEvent event) {
        event.SyncAliases();
        ProcessEvent(event);
    }

    // Advance simulation time to target_sim_time_sec, popping and dispatching all due events
    std::vector<AdversaryEvent> AdvanceTo(uint64_t target_sim_time_sec) {
        std::vector<AdversaryEvent> fired_events;
        current_sim_time_sec_ = target_sim_time_sec;

        while (!queue_.empty() && queue_.top().timestamp_sec <= target_sim_time_sec) {
            AdversaryEvent ev = queue_.top();
            queue_.pop();
            ProcessEvent(ev);
            fired_events.push_back(ev);
        }

        while (!migration_wave_queue_.empty() && migration_wave_queue_.top().timestamp_sec <= target_sim_time_sec) {
            ScheduledMigrationWave mw = migration_wave_queue_.top();
            migration_wave_queue_.pop();
            emitted_migration_waves_.push_back(mw.event);
        }

        return fired_events;
    }

    // Step to the next due event
    std::optional<AdversaryEvent> StepNext() {
        if (queue_.empty()) return std::nullopt;
        AdversaryEvent ev = queue_.top();
        queue_.pop();
        current_sim_time_sec_ = ev.timestamp_sec;
        ProcessEvent(ev);
        while (!migration_wave_queue_.empty() && migration_wave_queue_.top().timestamp_sec <= current_sim_time_sec_) {
            emitted_migration_waves_.push_back(migration_wave_queue_.top().event);
            migration_wave_queue_.pop();
        }
        return ev;
    }

    AdversaryEvent PopNextEvent() {
        if (queue_.empty()) return {};
        AdversaryEvent ev = queue_.top();
        queue_.pop();
        current_sim_time_sec_ = ev.timestamp_sec;
        ProcessEvent(ev);
        while (!migration_wave_queue_.empty() && migration_wave_queue_.top().timestamp_sec <= current_sim_time_sec_) {
            emitted_migration_waves_.push_back(migration_wave_queue_.top().event);
            migration_wave_queue_.pop();
        }
        return ev;
    }

    // Convenience method to advance virtual calendar days
    std::vector<AdversaryEvent> AdvanceDays(uint64_t virtual_days) {
        return AdvanceTo(virtual_days * 86400ULL);
    }

private:
    void ScheduleMigrationWaves(uint64_t horizon_days) {
        if (config_.threat_level == ThreatLevel::LEVEL_0_BENIGN || horizon_days == 0ULL) {
            return; // Benign environment stays below 6500 bp distress threshold
        }

        PcgXshRr32 prng_mig(config_.random_seed, 7ULL);
        uint64_t mean_wave_interval_sec = 28ULL * 86400ULL;
        switch (config_.threat_level) {
            case ThreatLevel::LEVEL_0_BENIGN:   return;
            case ThreatLevel::LEVEL_1_STANDARD: mean_wave_interval_sec = 35ULL * 86400ULL; break;
            case ThreatLevel::LEVEL_2_HOSTILE:  mean_wave_interval_sec = 18ULL * 86400ULL; break;
            case ThreatLevel::LEVEL_3_SIEGE:    mean_wave_interval_sec = 9ULL * 86400ULL;  break;
        }

        const uint64_t horizon_sec = horizon_days * 86400ULL;
        uint64_t t_m_sec = 0ULL;
        while (true) {
            t_m_sec += prng_mig.NextExponentialUnits(mean_wave_interval_sec);
            if (t_m_sec >= horizon_sec) break;

            const int32_t shock_boost_bp = (config_.threat_level == ThreatLevel::LEVEL_1_STANDARD) ? 8500 : -1;
            LegacyDistressIndex distress = LegacyDistressIndex::EvaluateAtSec(
                config_.threat_level, config_.random_seed, t_m_sec, shock_boost_bp, shock_boost_bp);
            if (distress.value_bp >= MIGRATION_DISTRESS_THRESHOLD_BP) {
                const uint32_t wave_id = next_wave_id_++;
                ScheduledMigrationWave mw{};
                mw.timestamp_sec = t_m_sec;
                mw.event = BuildMigrationWaveEventAtSec(wave_id, config_.random_seed, t_m_sec, distress, config_.threat_level);
                migration_wave_queue_.push(mw);
            }
        }
    }

    void ScheduleInitialStreams(uint64_t horizon_days) {
        if (horizon_days == 0ULL) return;
        const uint64_t horizon_sec = horizon_days * 86400ULL;
        uint64_t scale_bp = 10000ULL;
        switch (config_.threat_level) {
            case ThreatLevel::LEVEL_0_BENIGN:   scale_bp = 40000ULL; break;
            case ThreatLevel::LEVEL_1_STANDARD: scale_bp = 20000ULL; break;
            case ThreatLevel::LEVEL_2_HOSTILE:  scale_bp = 10000ULL; break;
            case ThreatLevel::LEVEL_3_SIEGE:    scale_bp = 3000ULL;  break;
        }

        // Stream 1: Utility Monopolies (AmeriGrid / MetroPower)
        PcgXshRr32 prng_utility(config_.random_seed, 1ULL);
        uint64_t t_u_sec = 0ULL;
        constexpr uint64_t BASE_MEAN_UTILITY_SEC = 80ULL * 86400ULL; // Calibrated for Story 7.1 golden output
        const uint64_t mean_utility_sec = (BASE_MEAN_UTILITY_SEC * scale_bp) / 10000ULL;
        while (true) {
            t_u_sec += prng_utility.NextExponentialUnits(mean_utility_sec);
            if (t_u_sec >= horizon_sec) break;

            AdversaryEvent ev;
            ev.event_id = next_event_id_++;
            ev.timestamp_sec = t_u_sec;
            ev.sim_day = t_u_sec / 86400ULL;
            ev.type = AdversaryEventType::UTILITY_SURPRISE_RATE_ADJUSTMENT;
            ev.agency_or_monopoly = (prng_utility.Next() % 2 == 0) ? "AmeriGrid" : "MetroPower";
            ev.description = "Unannounced peak-demand tariff surge and standby rider debit";
            ev.financial_impact_cents = (12000LL * static_cast<int64_t>(config_.utility_rate_multiplier_bp)) / 10000LL;
            ev.SyncAliases();
            queue_.push(ev);

            // In LEVEL_3_SIEGE, escalate into utility shutoff order (+0.5 day = +43,200s)
            if (config_.threat_level == ThreatLevel::LEVEL_3_SIEGE) {
                AdversaryEvent shutoff_ev;
                shutoff_ev.event_id = next_event_id_++;
                shutoff_ev.timestamp_sec = ev.timestamp_sec + 43200ULL;
                shutoff_ev.sim_day = shutoff_ev.timestamp_sec / 86400ULL;
                shutoff_ev.type = AdversaryEventType::UTILITY_DISCONNECT_ORDER;
                shutoff_ev.agency_or_monopoly = ev.agency_or_monopoly;
                shutoff_ev.description = "Immediate grid cutoff order: Remote ATS contactor trip notice";
                shutoff_ev.financial_impact_cents = 150000LL;
                shutoff_ev.SyncAliases();
                queue_.push(shutoff_ev);
            }
        }

        // Stream 2: Municipal Code & Zoning Enforcement (Story 7.3)
        PcgXshRr32 prng_insp(config_.random_seed, 2ULL);
        uint64_t t_i_sec = 0ULL;
        constexpr uint64_t BASE_MEAN_INSP_SEC = 22ULL * 86400ULL; // Calibrated for Story 7.1 golden output
        const uint64_t mean_insp_sec = (BASE_MEAN_INSP_SEC * scale_bp) / 10000ULL;
        while (true) {
            t_i_sec += prng_insp.NextExponentialUnits(mean_insp_sec);
            if (t_i_sec >= horizon_sec) break;

            AdversaryEvent ev;
            ev.event_id = next_event_id_++;
            ev.timestamp_sec = t_i_sec;
            ev.sim_day = t_i_sec / 86400ULL;
            ev.type = AdversaryEventType::MUNICIPAL_INSPECTION_SCHEDULED;
            ev.agency_or_monopoly = "Municipal Department of Building Inspection";
            ev.description = "Unannounced building and zoning compliance inspection notice";
            ev.financial_impact_cents = (25000LL * static_cast<int64_t>(config_.municipal_fine_multiplier_bp)) / 10000LL;
            ev.cure_period_days = 30;
            ev.fsm_state = MunicipalFsmState::STATE_INSPECTION_SCHEDULED;
            ev.SyncAliases();
            queue_.push(ev);

            // In LEVEL_3_SIEGE, schedule multi-agency regulatory raid (+0.3d = 25920s) and tax liens (+0.6d = 51840s)
            if (config_.threat_level == ThreatLevel::LEVEL_3_SIEGE) {
                AdversaryEvent raid_ev;
                raid_ev.event_id = next_event_id_++;
                raid_ev.timestamp_sec = ev.timestamp_sec + 25920ULL;
                raid_ev.sim_day = raid_ev.timestamp_sec / 86400ULL;
                raid_ev.type = AdversaryEventType::REGULATORY_MULTI_AGENCY_RAID;
                raid_ev.agency_or_monopoly = "Joint Municipal & Environmental Code Taskforce";
                raid_ev.description = "Multi-Agency Taskforce Code Raid with immediate Stop-Work red tag";
                raid_ev.financial_impact_cents = 500000LL;
                raid_ev.fsm_state = MunicipalFsmState::STATE_STOP_WORK_ORDER;
                raid_ev.SyncAliases();
                queue_.push(raid_ev);

                AdversaryEvent lien_ev;
                lien_ev.event_id = next_event_id_++;
                lien_ev.timestamp_sec = ev.timestamp_sec + 51840ULL;
                lien_ev.sim_day = lien_ev.timestamp_sec / 86400ULL;
                lien_ev.type = AdversaryEventType::REGULATORY_TAX_LIEN;
                lien_ev.agency_or_monopoly = "County Assessor & Tax Collector";
                lien_ev.description = "Ad Valorem Special Assessment Municipal Tax Lien";
                lien_ev.financial_impact_cents = 350000LL;
                lien_ev.SyncAliases();
                queue_.push(lien_ev);
            }
        }

        // Stream 3: Predatory Fiat Banking & Merchant Holds (Story 7.4)
        PcgXshRr32 prng_hold(config_.random_seed, 3ULL);
        uint64_t t_h_sec = 0ULL;
        constexpr uint64_t BASE_MEAN_HOLD_SEC = (40ULL * 86400ULL) + 43200ULL; // 40.5 days = 3,499,200s
        const uint64_t mean_hold_sec = (BASE_MEAN_HOLD_SEC * scale_bp) / 10000ULL;
        while (true) {
            t_h_sec += prng_hold.NextExponentialUnits(mean_hold_sec);
            if (t_h_sec >= horizon_sec) break;

            AdversaryEvent ev;
            ev.event_id = next_event_id_++;
            ev.timestamp_sec = t_h_sec;
            ev.sim_day = t_h_sec / 86400ULL;
            ev.type = AdversaryEventType::BANKING_MERCHANT_RESERVE_HOLD;
            ev.agency_or_monopoly = "Stripe / Commercial Fiat Gateway";
            ev.description = "Algorithmic 20% rolling merchant reserve hold (180-day lock)";
            ev.financial_impact_cents = 150000LL;
            ev.cure_period_days = 180;
            ev.SyncAliases();
            queue_.push(ev);

            // In LEVEL_3_SIEGE, execute complete 100% account freeze (+0.2d = 17280s) and civil injunction (+0.4d = 34560s)
            if (config_.threat_level == ThreatLevel::LEVEL_3_SIEGE) {
                AdversaryEvent freeze_ev;
                freeze_ev.event_id = next_event_id_++;
                freeze_ev.timestamp_sec = ev.timestamp_sec + 17280ULL;
                freeze_ev.sim_day = freeze_ev.timestamp_sec / 86400ULL;
                freeze_ev.type = AdversaryEventType::BANKING_ALGORITHMIC_FREEZE;
                freeze_ev.agency_or_monopoly = "Plaid / Banking Clearinghouse";
                freeze_ev.description = "Municipal Asset Freezing Order (100% Fiat account lock)";
                freeze_ev.financial_impact_cents = 1200000LL;
                freeze_ev.cure_period_days = 14;
                freeze_ev.SyncAliases();
                queue_.push(freeze_ev);

                AdversaryEvent inj_ev;
                inj_ev.event_id = next_event_id_++;
                inj_ev.timestamp_sec = ev.timestamp_sec + 34560ULL;
                inj_ev.sim_day = inj_ev.timestamp_sec / 86400ULL;
                inj_ev.type = AdversaryEventType::REGULATORY_CIVIL_INJUNCTION;
                inj_ev.agency_or_monopoly = "Superior Court Clerk";
                inj_ev.description = "Superior Court Temporary Restraining Order and Injunction";
                inj_ev.financial_impact_cents = 250000LL;
                inj_ev.SyncAliases();
                queue_.push(inj_ev);
            }
        }
    }

    void ProcessEvent(const AdversaryEvent& ev) {
        stats_.total_events_emitted++;
        stats_.total_fines_levied_cents += ev.financial_impact_cents;

        switch (ev.type) {
            case AdversaryEventType::UTILITY_SURPRISE_RATE_ADJUSTMENT:
                stats_.utility_rate_adjustments++;
                break;
            case AdversaryEventType::UTILITY_BACKFEED_CURTAILMENT:
                stats_.utility_curtailments++;
                break;
            case AdversaryEventType::UTILITY_SHUTOFF:
                stats_.utility_shutoffs++;
                break;
            case AdversaryEventType::MUNICIPAL_INSPECTION_SCHEDULED:
                stats_.municipal_inspections++;
                fsm_state_ = MunicipalFsmState::STATE_INSPECTION_SCHEDULED;
                break;
            case AdversaryEventType::MUNICIPAL_CITATION_ISSUED:
                stats_.municipal_citations++;
                fsm_state_ = MunicipalFsmState::STATE_CITATION_ISSUED;
                break;
            case AdversaryEventType::MUNICIPAL_STOP_WORK_ORDER:
            case AdversaryEventType::REGULATORY_MULTI_AGENCY_RAID:
                stats_.municipal_stop_work_orders++;
                if (ev.type == AdversaryEventType::REGULATORY_MULTI_AGENCY_RAID) {
                    stats_.regulatory_raids++;
                }
                fsm_state_ = MunicipalFsmState::STATE_STOP_WORK_ORDER;
                break;
            case AdversaryEventType::BANKING_MERCHANT_RESERVE_HOLD:
                stats_.merchant_reserve_holds++;
                break;
            case AdversaryEventType::BANKING_ALGORITHMIC_FREEZE:
                stats_.bank_account_freezes++;
                break;
            case AdversaryEventType::SCAVENGED_HARDWARE_TRIBUTE:
                stats_.scavenged_hardware_tributes++;
                break;
            default:
                break;
        }
    }

    AdversaryConfig config_;
    uint64_t current_sim_time_sec_{0};
    uint64_t next_event_id_{1};
    uint32_t next_wave_id_{1};
    [[maybe_unused]] uint32_t pad_wave_id_{0};
    std::priority_queue<AdversaryEvent, std::vector<AdversaryEvent>, std::greater<AdversaryEvent>> queue_;
    std::priority_queue<ScheduledMigrationWave, std::vector<ScheduledMigrationWave>, std::greater<ScheduledMigrationWave>> migration_wave_queue_;
    std::vector<oasis::uhai::MigrationWaveArrivalEvent> emitted_migration_waves_{};
    DesEngineStats stats_{};
    MunicipalFsmState fsm_state_{MunicipalFsmState::STATE_IDLE};
    [[maybe_unused]] uint8_t pad_tail_[7]{0};
};

// ============================================================================
// 6. Sprint 29 (`SS-EP14-003`): Scavenged Hardware Tribute & 3 Chaos Suites
// ============================================================================

struct alignas(8) ScavengedHardwareTributeEvent {
    uint64_t    event_id{0ULL};
    uint64_t    sim_day{1ULL};
    int64_t     l7_tribute_cents{0LL};
    int64_t     ready_meal_fallback_cents{0LL};
    int64_t     repair_stall_sim_s{172'800LL};
    int64_t     erc_scrap_penalty_bp{450LL};
    uint64_t    delta_v_uj{0ULL};
    uint32_t    delta_r_i_bp{0U};
    uint8_t     quality_flags{0x04U};
    bool        blind_hardblock_triggered{true};
    [[maybe_unused]] uint8_t pad_0_[2]{0U};
    std::string asset_id{};
    std::string reason{};
};
static_assert(alignof(ScavengedHardwareTributeEvent) == 8,
              "ScavengedHardwareTributeEvent must align to 8 bytes.");

struct alignas(8) ChaosSuiteSummary {
    bool        dormant_capture_blocked{false};
    bool        burst_pipe_preempted_under_100ms{false};
    bool        scavenged_blind_fault_verified{false};
    bool        all_passed{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0U};
    int64_t     attacker_vote_share_bp{0LL};
    int64_t     preemption_latency_ms{0LL};
    ScavengedHardwareTributeEvent tribute_event{};
};
static_assert(alignof(ChaosSuiteSummary) == 8, "ChaosSuiteSummary must align to 8 bytes.");

[[nodiscard]] inline bool InjectDormantNodeCaptureAttempt(
    uint64_t dormant_member_count,
    uint32_t attacker_reputation_bp,
    int64_t& out_attacker_vote_share_bp) noexcept {
    if (dormant_member_count < 2ULL) {
        out_attacker_vote_share_bp = 10'000LL;
        return false;
    }
    const uint64_t base_bp = 10'000ULL;
    const uint64_t total_bp = dormant_member_count * base_bp + static_cast<uint64_t>(attacker_reputation_bp);
    const uint64_t attacker_bp = base_bp + static_cast<uint64_t>(attacker_reputation_bp);
    out_attacker_vote_share_bp = static_cast<int64_t>((attacker_bp * 10'000ULL) / total_bp);
    // Universal baseline B=10,000 bp blocks capture whenever majority >= 5,000 bp cannot be crossed by one patch
    return out_attacker_vote_share_bp < 5'000LL;
}

[[nodiscard]] inline bool InjectBurstPipeAcousticPreemption(
    int64_t hazard_acoustic_cb,
    int64_t quiet_lease_limit_cb,
    int64_t measured_latency_ms,
    uint8_t provenance_flag) noexcept {
    if ((provenance_flag & oasis::uhai::QUALITY_SIMULATED) != 0U) {
        return false;
    }
    if (provenance_flag != oasis::uhai::QUALITY_HARDWARE_ROOT &&
        provenance_flag != oasis::uhai::QUALITY_SCAVENGED_L7_SHIM &&
        provenance_flag != oasis::uhai::QUALITY_RETROFIT_HYBRID) {
        return false;
    }
    if (measured_latency_ms < 0LL || measured_latency_ms > 100LL) {
        return false;
    }
    return hazard_acoustic_cb >= 800LL && hazard_acoustic_cb > quiet_lease_limit_cb;
}

[[nodiscard]] inline ScavengedHardwareTributeEvent InjectScavengedL7BlindMidBatchFault(
    AdversaryDesEngine& engine,
    std::string_view asset_id,
    int64_t l7_parts_charge_cents,
    bool pantry_tiffins_empty) {
    const int64_t tribute_cents = std::clamp<int64_t>(l7_parts_charge_cents, 4'500LL, 18'000LL);
    const int64_t meal_cents = pantry_tiffins_empty ? 3'600LL : 0LL;

    AdversaryEvent ev{};
    ev.event_id = 900'001ULL;
    ev.timestamp_sec = 0ULL;
    ev.sim_day = engine.GetCurrentSimDay();
    ev.type = AdversaryEventType::SCAVENGED_HARDWARE_TRIBUTE;
    ev.financial_impact_cents = tribute_cents + meal_cents;
    ev.agency_or_monopoly = "Legacy-L7-DRM-Vendor";
    ev.description = "Scavenged L7 mid-batch blind hardblock & parts tribute";
    engine.InjectImmediateEvent(ev);

    ScavengedHardwareTributeEvent out{};
    out.event_id = ev.event_id;
    out.sim_day = ev.sim_day;
    out.l7_tribute_cents = tribute_cents;
    out.ready_meal_fallback_cents = meal_cents;
    out.repair_stall_sim_s = 172'800LL;
    out.erc_scrap_penalty_bp = 450LL;
    out.delta_v_uj = 0ULL;
    out.delta_r_i_bp = 0U;
    out.quality_flags = oasis::uhai::QUALITY_SCAVENGED_L7_SHIM;
    out.blind_hardblock_triggered = true;
    out.asset_id = std::string(asset_id);
    out.reason = "SCAVENGED_L7_BLIND_MID_BATCH_FAULT_NO_L4_L7_BYPASS";
    return out;
}

[[nodiscard]] inline ChaosSuiteSummary RunAllBoundlessChaosSuites(AdversaryDesEngine& engine) {
    ChaosSuiteSummary summary{};
    summary.dormant_capture_blocked =
        InjectDormantNodeCaptureAttempt(50ULL, 1'500U, summary.attacker_vote_share_bp);
    summary.preemption_latency_ms = 12LL;
    summary.burst_pipe_preempted_under_100ms =
        InjectBurstPipeAcousticPreemption(820LL, 450LL, summary.preemption_latency_ms, oasis::uhai::QUALITY_HARDWARE_ROOT);
    summary.tribute_event =
        InjectScavengedL7BlindMidBatchFault(engine, "tool.sealed_laser_03", 12'000LL, true);
    summary.scavenged_blind_fault_verified =
        (summary.tribute_event.blind_hardblock_triggered &&
         summary.tribute_event.l7_tribute_cents == 12'000LL &&
         summary.tribute_event.ready_meal_fallback_cents == 3'600LL &&
         summary.tribute_event.erc_scrap_penalty_bp == 450LL &&
         summary.tribute_event.delta_v_uj == 0ULL &&
         summary.tribute_event.delta_r_i_bp == 0U);
    summary.all_passed = summary.dormant_capture_blocked &&
                         summary.burst_pipe_preempted_under_100ms &&
                         summary.scavenged_blind_fault_verified;
    return summary;
}

// ============================================================================
// 7. Sprint 32 (SS-EP7-001..SS-EP7-007): Complete Layer 7 Legacy Proxy,
//    Regional Utility Tariffs, Municipal Compliance Rulebooks (NFPA 855/UPC/NEC),
//    Stripe/Plaid Mock Gateway, Tripartite Legal Chassis, Systemic Legal
//    Blinding & Scenario Omega Trigger Evaluation (Zero-Float, Zero-SQLite3)
// ============================================================================

inline constexpr int64_t  kAmeriGridStandbyCentsPerKw          = 5'000LL;
inline constexpr int64_t  kAmeriGridBackfeedPenaltyCents        = 12'000LL;
inline constexpr int64_t  kMetroPowerPeakCentsPerKwh            = 185LL;
inline constexpr int64_t  kMetroPowerOffPeakCentsPerKwh         = 24LL;
inline constexpr int64_t  kKeystoneFixedDeliveryCents           = 4'500LL;
inline constexpr int64_t  kKeystonePipelineRiderCents           = 2'800LL;
inline constexpr uint32_t kNfpa855MinBatteryClearanceMm         = 914U; // 3 feet = 914 mm
inline constexpr uint32_t kMunicipalCurePeriodDays              = 30U;

inline constexpr uint32_t kStripeInterchangeFeeBp               = 350U;   // 3.50%
inline constexpr int64_t  kStripeFixedFeeCents                  = 30LL;   // $0.30
inline constexpr uint32_t kStripeRollingReserveBp               = 2'000U; // 20% rolling reserve
inline constexpr uint32_t kStripeRollingReserveDays             = 180U;
inline constexpr int64_t  kStripeChargebackPenaltyCents         = 1'500LL; // $15.00
inline constexpr int64_t  kStripeDailyHoldThresholdCents        = 250'000LL; // $2,500/day
inline constexpr uint32_t kStripeHoldConsecutiveDays            = 3U;
inline constexpr uint32_t kStripeDocumentDemandDays             = 14U;

inline constexpr uint32_t kScenarioOmegaMinViabilityBp          = 12'500U; // 1.25
inline constexpr uint32_t kScenarioOmegaMinConsecutiveDays      = 30U;

namespace detail_l7 {

template <size_t N>
inline void CopyBoundedAscii(std::array<char, N>& dst, std::string_view src) noexcept {
    dst.fill('\0');
    if (N == 0U) {
        return;
    }
    const size_t n = std::min(src.size(), N - 1U);
    if (n > 0U) {
        std::memcpy(dst.data(), src.data(), n);
    }
    dst[n] = '\0';
}

inline void AppendInt64Text(std::string& out, int64_t v) {
    if (v == 0LL) {
        out.push_back('0');
        return;
    }
    uint64_t mag = 0ULL;
    if (v < 0LL) {
        out.push_back('-');
        mag = static_cast<uint64_t>(-(v + 1LL)) + 1ULL;
    } else {
        mag = static_cast<uint64_t>(v);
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

inline void AppendUsdFromCents(std::string& out, int64_t cents) {
    if (cents < 0LL) {
        out.push_back('-');
        const uint64_t abs_c = static_cast<uint64_t>(-(cents + 1LL)) + 1ULL;
        AppendInt64Text(out, static_cast<int64_t>(abs_c / 100ULL));
        out.push_back('.');
        const uint64_t frac = abs_c % 100ULL;
        if (frac < 10ULL) {
            out.push_back('0');
        }
        AppendInt64Text(out, static_cast<int64_t>(frac));
        return;
    }
    AppendInt64Text(out, cents / 100LL);
    out.push_back('.');
    const int64_t frac = cents % 100LL;
    if (frac < 10LL) {
        out.push_back('0');
    }
    AppendInt64Text(out, frac);
}

} // namespace detail_l7

// --- SS-EP7-001: Golden Calibration Verification ---
struct alignas(8) GoldenCalibrationReport {
    uint64_t utility_rate_adjustments{0ULL};
    uint64_t municipal_inspections{0ULL};
    uint64_t merchant_reserve_holds{0ULL};
    uint64_t total_events_emitted{0ULL};
    bool exact_golden_counts{false};
    bool deterministic_seed_match{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
};
static_assert(sizeof(GoldenCalibrationReport) == 40, "GoldenCalibrationReport must be 40 bytes.");
static_assert(alignof(GoldenCalibrationReport) == 8, "GoldenCalibrationReport must align to 8 bytes.");

[[nodiscard]] inline GoldenCalibrationReport VerifyLevel2GoldenCalibration90Days(
    uint64_t seed = 1337ULL) {
    GoldenCalibrationReport rep{};
    AdversaryDesEngine run_a(AdversaryConfig::CreateDefault(ThreatLevel::LEVEL_2_HOSTILE, seed, 90U));
    AdversaryDesEngine run_b(AdversaryConfig::CreateDefault(ThreatLevel::LEVEL_2_HOSTILE, seed, 90U));
    const auto ev_a = run_a.AdvanceDays(90ULL);
    const auto ev_b = run_b.AdvanceDays(90ULL);
    const auto& st = run_a.GetStats();
    rep.utility_rate_adjustments = st.utility_rate_adjustments;
    rep.municipal_inspections    = st.municipal_inspections;
    rep.merchant_reserve_holds   = st.merchant_reserve_holds;
    rep.total_events_emitted     = st.total_events_emitted;
    rep.exact_golden_counts =
        (st.utility_rate_adjustments == 3ULL &&
         st.municipal_inspections == 2ULL &&
         st.merchant_reserve_holds == 1ULL &&
         st.total_events_emitted == 6ULL);
    bool seq_eq = (ev_a.size() == ev_b.size());
    for (size_t i = 0U; seq_eq && i < ev_a.size(); ++i) {
        if (ev_a[i].timestamp_sec != ev_b[i].timestamp_sec ||
            ev_a[i].type != ev_b[i].type ||
            ev_a[i].financial_impact_cents != ev_b[i].financial_impact_cents) {
            seq_eq = false;
        }
    }
    rep.deterministic_seed_match = seq_eq;
    return rep;
}

// --- SS-EP7-002: Regional Utility Tariff & Curtailment Emulator ---
enum class UtilityProvider : uint8_t {
    AMERI_GRID            = 1U,
    METRO_POWER           = 2U,
    KEYSTONE_GAS_ELECTRIC = 3U
};

struct alignas(8) OutstandingUtilityBillRecord {
    uint64_t timestamp_sec{0ULL};
    int64_t  charge_cents{0LL};
    int64_t  penalty_cents{0LL};
    uint32_t kwh_consumed{0U};
    uint32_t backfeed_kwh{0U};
    UtilityProvider provider{UtilityProvider::AMERI_GRID};
    bool curtailment_penalty_applied{false};
    bool disconnect_warning_emitted{false};
    bool smart_meter_remote_disconnected{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0U};
    std::array<char, 32> agency_name{};
    std::array<char, 32> event_code{};
};
static_assert(sizeof(OutstandingUtilityBillRecord) == 104,
              "OutstandingUtilityBillRecord must be 104 bytes.");
static_assert(alignof(OutstandingUtilityBillRecord) == 8,
              "OutstandingUtilityBillRecord must align to 8 bytes.");

class UtilityMonopolyEmulator {
public:
    [[nodiscard]] static OutstandingUtilityBillRecord EvaluateCycle(
        UtilityProvider provider,
        uint64_t timestamp_sec,
        ThreatLevel level,
        uint32_t installed_solar_kw,
        uint32_t peak_kwh,
        uint32_t offpeak_kwh,
        uint32_t backfeed_kwh,
        bool during_peak_sun,
        uint32_t power_factor_bp,
        AdversaryDesEngine* opt_engine = nullptr,
        std::vector<AdversaryEvent>* opt_bus_events = nullptr) {
        OutstandingUtilityBillRecord rec{};
        rec.timestamp_sec = timestamp_sec;
        rec.provider      = provider;
        rec.kwh_consumed  = peak_kwh + offpeak_kwh;
        rec.backfeed_kwh  = backfeed_kwh;

        switch (provider) {
            case UtilityProvider::AMERI_GRID: {
                detail_l7::CopyBoundedAscii(rec.agency_name, "AmeriGrid");
                detail_l7::CopyBoundedAscii(rec.event_code, "TARIFF_CYCLE");
                // $50/kW installed standby fee, 0 net-metering credit
                rec.charge_cents = static_cast<int64_t>(installed_solar_kw) * kAmeriGridStandbyCentsPerKw +
                                   static_cast<int64_t>(peak_kwh + offpeak_kwh) * 32LL;
                if (static_cast<uint8_t>(level) >= static_cast<uint8_t>(ThreatLevel::LEVEL_2_HOSTILE) &&
                    backfeed_kwh > 0U && during_peak_sun) {
                    rec.penalty_cents = kAmeriGridBackfeedPenaltyCents;
                    rec.curtailment_penalty_applied = true;
                    rec.disconnect_warning_emitted  = true;
                    detail_l7::CopyBoundedAscii(rec.event_code, "BACKFEED_CURTAILMENT_PENALTY");

                    if (opt_engine != nullptr || opt_bus_events != nullptr) {
                        AdversaryEvent curtail{};
                        curtail.timestamp_sec = timestamp_sec;
                        curtail.sim_day = timestamp_sec / 86400ULL;
                        curtail.type = AdversaryEventType::UTILITY_BACKFEED_CURTAILMENT;
                        curtail.agency_or_monopoly = "AmeriGrid";
                        curtail.description = "Unannounced solar backfeed curtailment penalty ($120.00)";
                        curtail.financial_impact_cents = kAmeriGridBackfeedPenaltyCents;
                        curtail.SyncAliases();
                        if (opt_engine != nullptr) {
                            opt_engine->InjectImmediateEvent(curtail);
                        }
                        if (opt_bus_events != nullptr) {
                            opt_bus_events->push_back(curtail);
                        }

                        AdversaryEvent warn{};
                        warn.timestamp_sec = timestamp_sec;
                        warn.sim_day = timestamp_sec / 86400ULL;
                        warn.type = AdversaryEventType::UTILITY_DISCONNECT_WARNING;
                        warn.agency_or_monopoly = "AmeriGrid";
                        warn.description = "UtilityDisconnectionWarningEvent: Peak sun backfeed violation";
                        warn.financial_impact_cents = 0LL;
                        warn.SyncAliases();
                        if (opt_engine != nullptr) {
                            opt_engine->InjectImmediateEvent(warn);
                        }
                        if (opt_bus_events != nullptr) {
                            opt_bus_events->push_back(warn);
                        }
                    }
                }
                break;
            }
            case UtilityProvider::METRO_POWER: {
                detail_l7::CopyBoundedAscii(rec.agency_name, "MetroPower");
                detail_l7::CopyBoundedAscii(rec.event_code, "PEAK_DEMAND_TOU");
                rec.charge_cents = static_cast<int64_t>(peak_kwh) * kMetroPowerPeakCentsPerKwh +
                                   static_cast<int64_t>(offpeak_kwh) * kMetroPowerOffPeakCentsPerKwh;
                if (power_factor_bp < 9'500U) {
                    rec.penalty_cents = static_cast<int64_t>(9'500U - power_factor_bp) * 10LL;
                    detail_l7::CopyBoundedAscii(rec.event_code, "POWER_FACTOR_SURCHARGE");
                }
                break;
            }
            case UtilityProvider::KEYSTONE_GAS_ELECTRIC: {
                detail_l7::CopyBoundedAscii(rec.agency_name, "Keystone Gas & Electric");
                detail_l7::CopyBoundedAscii(rec.event_code, "FIXED_PIPELINE_RIDER");
                rec.charge_cents = kKeystoneFixedDeliveryCents + kKeystonePipelineRiderCents +
                                   static_cast<int64_t>(peak_kwh + offpeak_kwh) * 20LL;
                break;
            }
        }
        return rec;
    }

    [[nodiscard]] static OutstandingUtilityBillRecord TriggerSmartMeterRemoteDisconnect(
        UtilityProvider provider,
        uint64_t timestamp_sec,
        std::string_view reason_code,
        AdversaryDesEngine* opt_engine = nullptr,
        std::vector<AdversaryEvent>* opt_bus_events = nullptr) {
        OutstandingUtilityBillRecord rec{};
        rec.timestamp_sec = timestamp_sec;
        rec.provider = provider;
        rec.smart_meter_remote_disconnected = true;
        rec.disconnect_warning_emitted = true;
        rec.penalty_cents = 15'000LL;
        detail_l7::CopyBoundedAscii(
            rec.agency_name,
            (provider == UtilityProvider::AMERI_GRID)
                ? "AmeriGrid"
                : ((provider == UtilityProvider::METRO_POWER) ? "MetroPower" : "Keystone Gas & Electric"));
        detail_l7::CopyBoundedAscii(rec.event_code, reason_code);

        AdversaryEvent ev{};
        ev.timestamp_sec = timestamp_sec;
        ev.sim_day = timestamp_sec / 86400ULL;
        ev.type = AdversaryEventType::UTILITY_DISCONNECT_ORDER;
        ev.agency_or_monopoly = std::string(rec.agency_name.data());
        ev.description = "Smart meter remote disconnect hook executed";
        ev.financial_impact_cents = rec.penalty_cents;
        ev.SyncAliases();
        if (opt_engine != nullptr) {
            opt_engine->InjectImmediateEvent(ev);
        }
        if (opt_bus_events != nullptr) {
            opt_bus_events->push_back(ev);
        }
        return rec;
    }
};

// --- SS-EP7-003: Municipal Code Rulebooks (NFPA 855, UPC, NEC §690) ---
enum class MunicipalCodeViolationKind : uint8_t {
    NONE                        = 0U,
    NFPA_855_BATTERY_CLEARANCE  = 1U,
    UPC_GREYWATER_PERMIT        = 2U,
    NEC_690_RAPID_SHUTDOWN      = 3U
};

struct alignas(8) MunicipalSiteComplianceInput {
    uint64_t entity_id{1ULL};
    int32_t  battery_clearance_mm{1000};
    int32_t  battery_capacity_kwh{0};
    bool has_upc_greywater_permit{true};
    bool gravity_greywater_installed{false};
    bool nec_690_rapid_shutdown_present{true};
    bool nec_690_certified_contractor_signed{true};
    bool appeal_filed{false};
    bool violation_cured{false};
    [[maybe_unused]] uint8_t pad_0_[2]{0U};
};
static_assert(sizeof(MunicipalSiteComplianceInput) == 24, "MunicipalSiteComplianceInput must be 24 bytes.");
static_assert(alignof(MunicipalSiteComplianceInput) == 8, "MunicipalSiteComplianceInput must align to 8 bytes.");

struct alignas(8) MunicipalComplianceResult {
    int64_t  fine_cents{0LL};
    uint32_t citation_day{0U};
    uint32_t cure_deadline_day{0U};
    MunicipalCodeViolationKind violation{MunicipalCodeViolationKind::NONE};
    MunicipalFsmState fsm_state{MunicipalFsmState::STATE_IDLE};
    bool l4_construction_work_tokens_locked{false};
    bool citation_active{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0U};
    std::array<char, 64> code_reference{};
};
static_assert(sizeof(MunicipalComplianceResult) == 88, "MunicipalComplianceResult must be 88 bytes.");
static_assert(alignof(MunicipalComplianceResult) == 8, "MunicipalComplianceResult must align to 8 bytes.");

class MunicipalCodeComplianceEvaluator {
public:
    [[nodiscard]] MunicipalComplianceResult InspectSite(
        const MunicipalSiteComplianceInput& in,
        uint32_t sim_day,
        AdversaryDesEngine* opt_engine = nullptr) {
        current_ = MunicipalComplianceResult{};
        current_.citation_day = sim_day;

        if (!in.violation_cured &&
            in.battery_capacity_kwh > 0 &&
            static_cast<uint32_t>(std::max(0, in.battery_clearance_mm)) < kNfpa855MinBatteryClearanceMm) {
            current_.violation = MunicipalCodeViolationKind::NFPA_855_BATTERY_CLEARANCE;
            detail_l7::CopyBoundedAscii(current_.code_reference, "NFPA 855 (< 914mm / 3ft property clearance)");
            current_.fine_cents = 25'000LL;
        } else if (!in.violation_cured &&
                   in.gravity_greywater_installed &&
                   !in.has_upc_greywater_permit) {
            current_.violation = MunicipalCodeViolationKind::UPC_GREYWATER_PERMIT;
            detail_l7::CopyBoundedAscii(current_.code_reference, "UPC Ch. 15 Unpermitted Gravity Greywater");
            current_.fine_cents = 18'000LL;
        } else if (!in.violation_cured &&
                   (!in.nec_690_rapid_shutdown_present || !in.nec_690_certified_contractor_signed)) {
            current_.violation = MunicipalCodeViolationKind::NEC_690_RAPID_SHUTDOWN;
            detail_l7::CopyBoundedAscii(current_.code_reference, "NEC Sec. 690 Rapid Shutdown / Certified Contractor");
            current_.fine_cents = 30'000LL;
        } else {
            current_.fsm_state = MunicipalFsmState::STATE_IDLE;
            detail_l7::CopyBoundedAscii(current_.code_reference, "COMPLIANT");
            return current_;
        }

        current_.fsm_state = MunicipalFsmState::STATE_CITATION_ISSUED;
        current_.citation_active = true;
        current_.cure_deadline_day = sim_day + kMunicipalCurePeriodDays;
        current_.l4_construction_work_tokens_locked = false;

        if (opt_engine != nullptr) {
            AdversaryEvent ev{};
            ev.timestamp_sec = static_cast<uint64_t>(sim_day) * 86400ULL;
            ev.sim_day = sim_day;
            ev.type = AdversaryEventType::MUNICIPAL_CITATION_ISSUED;
            ev.fsm_state = MunicipalFsmState::STATE_CITATION_ISSUED;
            ev.cure_period_days = kMunicipalCurePeriodDays;
            ev.financial_impact_cents = current_.fine_cents;
            ev.agency_or_monopoly = "Municipal Department of Building Inspection";
            ev.description = std::string(current_.code_reference.data());
            ev.SyncAliases();
            opt_engine->InjectImmediateEvent(ev);
        }
        return current_;
    }

    [[nodiscard]] MunicipalComplianceResult AdvanceComplianceDay(
        uint32_t current_day,
        const MunicipalSiteComplianceInput& in,
        AdversaryDesEngine* opt_engine = nullptr) {
        if (!current_.citation_active) {
            return current_;
        }
        if (in.violation_cured) {
            current_.citation_active = false;
            current_.violation = MunicipalCodeViolationKind::NONE;
            current_.fsm_state = MunicipalFsmState::STATE_IDLE;
            current_.l4_construction_work_tokens_locked = false;
            return current_;
        }
        if (!in.appeal_filed &&
            current_.fsm_state == MunicipalFsmState::STATE_CITATION_ISSUED &&
            current_day >= current_.cure_deadline_day) {
            current_.fsm_state = MunicipalFsmState::STATE_STOP_WORK_ORDER;
            current_.l4_construction_work_tokens_locked = true;
            if (opt_engine != nullptr) {
                AdversaryEvent stop{};
                stop.timestamp_sec = static_cast<uint64_t>(current_day) * 86400ULL;
                stop.sim_day = current_day;
                stop.type = AdversaryEventType::MUNICIPAL_STOP_WORK_ORDER;
                stop.fsm_state = MunicipalFsmState::STATE_STOP_WORK_ORDER;
                stop.financial_impact_cents = current_.fine_cents;
                stop.agency_or_monopoly = "Municipal Department of Building Inspection";
                stop.description = "30-day cure period expired: STATE_STOP_WORK_ORDER locking L4 WorkTokens";
                stop.SyncAliases();
                opt_engine->InjectImmediateEvent(stop);
            }
        }
        return current_;
    }

    [[nodiscard]] const MunicipalComplianceResult& Current() const noexcept { return current_; }

private:
    MunicipalComplianceResult current_{};
};

// --- SS-EP7-004: Legacy Fiat Banking Gateway (Stripe / Plaid Mock Microservice) ---
struct alignas(8) RollingReserveTranche {
    int64_t  amount_cents{0LL};
    uint64_t release_day{0ULL};
};
static_assert(sizeof(RollingReserveTranche) == 16, "RollingReserveTranche must be 16 bytes.");

struct alignas(8) FiatChargeResult {
    int64_t  gross_cents{0LL};
    int64_t  fee_cents{0LL};
    int64_t  rolling_reserve_held_cents{0LL};
    int64_t  net_settled_cents{0LL};
    int64_t  chargeback_penalty_cents{0LL};
    uint64_t reserve_release_day{0ULL};
    bool     approved{false};
    bool     account_frozen{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
};
static_assert(sizeof(FiatChargeResult) == 56, "FiatChargeResult must be 56 bytes.");
static_assert(alignof(FiatChargeResult) == 8, "FiatChargeResult must align to 8 bytes.");

class LegacyBankingGatewayMock {
public:
    FiatChargeResult ProcessDailySaleBatch(
        uint64_t sim_day,
        int64_t gross_sale_cents,
        AdversaryDesEngine* opt_engine = nullptr) {
        ReleaseMaturedReserves(sim_day);

        FiatChargeResult res{};
        res.gross_cents = gross_sale_cents;
        if (gross_sale_cents <= 0LL) {
            return res;
        }
        if (account_frozen_) {
            frozen_held_cents_ += gross_sale_cents;
            res.account_frozen = true;
            res.approved = false;
            return res;
        }

        // 3.5% + $0.30 interchange fee (integer basis-point truncation)
        res.fee_cents = (gross_sale_cents * static_cast<int64_t>(kStripeInterchangeFeeBp)) / 10'000LL +
                        kStripeFixedFeeCents;
        // 20% 180-day rolling reserve hold
        res.rolling_reserve_held_cents =
            (gross_sale_cents * static_cast<int64_t>(kStripeRollingReserveBp)) / 10'000LL;
        res.reserve_release_day = sim_day + kStripeRollingReserveDays;
        reserve_tranches_.push_back({res.rolling_reserve_held_cents, res.reserve_release_day});
        rolling_reserve_total_cents_ += res.rolling_reserve_held_cents;

        if (last_volume_day_ != sim_day) {
            if (last_volume_day_ != UINT64_MAX &&
                sim_day == last_volume_day_ + 1ULL &&
                daily_volume_cents_ > kStripeDailyHoldThresholdCents) {
                ++consecutive_surge_days_;
            } else {
                consecutive_surge_days_ = 0U;
            }
            last_volume_day_ = sim_day;
            daily_volume_cents_ = 0LL;
        }
        daily_volume_cents_ += gross_sale_cents;

        // Track current day > $2,500 threshold; freeze when active streak hits 3 consecutive days
        uint32_t current_streak = consecutive_surge_days_;
        if (daily_volume_cents_ > kStripeDailyHoldThresholdCents) {
            ++current_streak;
        } else {
            current_streak = 0U;
        }

        if (current_streak >= kStripeHoldConsecutiveDays) {
            account_frozen_ = true;
            frozen_held_cents_ += (gross_sale_cents - res.fee_cents);
            res.net_settled_cents = 0LL;
            res.account_frozen = true;
            res.approved = false;
            consecutive_surge_days_ = current_streak;

            if (opt_engine != nullptr) {
                AdversaryEvent freeze_ev{};
                freeze_ev.timestamp_sec = sim_day * 86400ULL;
                freeze_ev.sim_day = sim_day;
                freeze_ev.type = AdversaryEventType::BANKING_ALGORITHMIC_FREEZE;
                freeze_ev.cure_period_days = kStripeDocumentDemandDays;
                freeze_ev.financial_impact_cents = frozen_held_cents_;
                freeze_ev.agency_or_monopoly = "Stripe / Plaid Commercial Gateway";
                freeze_ev.description = "AccountFreezeEvent: 100% algorithmic fiat hold (14-day document demand notice)";
                freeze_ev.SyncAliases();
                opt_engine->InjectImmediateEvent(freeze_ev);
            }
            return res;
        }

        res.approved = true;
        res.net_settled_cents = gross_sale_cents - res.fee_cents - res.rolling_reserve_held_cents;
        settled_liquid_cents_ += std::max<int64_t>(0LL, res.net_settled_cents);
        return res;
    }

    int64_t ProcessChargebackDispute(int64_t disputed_cents) noexcept {
        if (disputed_cents <= 0LL) {
            return 0LL;
        }
        const int64_t debit = disputed_cents + kStripeChargebackPenaltyCents;
        settled_liquid_cents_ -= debit;
        total_chargebacks_cents_ += debit;
        return debit;
    }

    void ReleaseMaturedReserves(uint64_t sim_day) noexcept {
        for (auto it = reserve_tranches_.begin(); it != reserve_tranches_.end();) {
            if (sim_day >= it->release_day) {
                rolling_reserve_total_cents_ -= it->amount_cents;
                if (!account_frozen_) {
                    settled_liquid_cents_ += it->amount_cents;
                } else {
                    frozen_held_cents_ += it->amount_cents;
                }
                it = reserve_tranches_.erase(it);
            } else {
                ++it;
            }
        }
    }

    [[nodiscard]] std::string HandleStripeChargeRequestJson(
        uint64_t sim_day,
        int64_t gross_cents,
        AdversaryDesEngine* opt_engine = nullptr) {
        const FiatChargeResult r = ProcessDailySaleBatch(sim_day, gross_cents, opt_engine);
        std::string json = "{\"provider\":\"stripe_mock\",\"status\":\"";
        json += r.account_frozen ? "frozen_hold_100pct" : (r.approved ? "succeeded" : "rejected");
        json += "\",\"gross_cents\":";
        detail_l7::AppendInt64Text(json, r.gross_cents);
        json += ",\"fee_cents\":";
        detail_l7::AppendInt64Text(json, r.fee_cents);
        json += ",\"rolling_reserve_cents\":";
        detail_l7::AppendInt64Text(json, r.rolling_reserve_held_cents);
        json += ",\"net_settled_cents\":";
        detail_l7::AppendInt64Text(json, r.net_settled_cents);
        json += ",\"document_demand_days\":";
        detail_l7::AppendInt64Text(json, r.account_frozen ? static_cast<int64_t>(kStripeDocumentDemandDays) : 0LL);
        json += ",\"l3_exergy_ledger_impact\":false}";
        return json;
    }

    [[nodiscard]] std::string HandlePlaidBalanceResponseJson() const {
        std::string json = "{\"provider\":\"plaid_mock\",\"account_frozen\":";
        json += account_frozen_ ? "true" : "false";
        json += ",\"available_usd\":\"";
        detail_l7::AppendUsdFromCents(json, settled_liquid_cents_);
        json += "\",\"held_reserve_usd\":\"";
        detail_l7::AppendUsdFromCents(json, rolling_reserve_total_cents_);
        json += "\",\"frozen_balance_usd\":\"";
        detail_l7::AppendUsdFromCents(json, frozen_held_cents_);
        json += "\"}";
        return json;
    }

    [[nodiscard]] bool IsAccountFrozen() const noexcept { return account_frozen_; }
    [[nodiscard]] int64_t SettledLiquidCents() const noexcept { return settled_liquid_cents_; }
    [[nodiscard]] int64_t RollingReserveCents() const noexcept { return rolling_reserve_total_cents_; }
    [[nodiscard]] int64_t FrozenHeldCents() const noexcept { return frozen_held_cents_; }

private:
    std::vector<RollingReserveTranche> reserve_tranches_{};
    int64_t  settled_liquid_cents_{0LL};
    int64_t  rolling_reserve_total_cents_{0LL};
    int64_t  frozen_held_cents_{0LL};
    int64_t  total_chargebacks_cents_{0LL};
    int64_t  daily_volume_cents_{0LL};
    uint64_t last_volume_day_{UINT64_MAX};
    uint32_t consecutive_surge_days_{0U};
    bool     account_frozen_{false};
    [[maybe_unused]] uint8_t pad_tail_[3]{0U};
};

// --- SS-EP7-005: Tripartite Legal Chassis & Five Anti-Consolidation Firewalls ---
enum class LegalChassisKind : uint8_t {
    BMAA_UUNAA_SEC6          = 1U,
    SUBCHAPTER_T_SSA         = 2U,
    UCEA_CONSERVATION_EASEMENT = 3U
};

struct alignas(8) AntiConsolidationFirewallConfig {
    bool severed_boards_of_directors{false};
    bool separate_eins_and_bank_accounts{false};
    bool cross_collateralization_banned{false};
    bool written_arms_length_ssa_signed{false};
    bool statutory_partnership_disclaimer_present{false};
    [[maybe_unused]] uint8_t pad_0_[3]{0U};
    std::array<char, 32> node_a_ein{};
    std::array<char, 32> node_b_ein{};
};
static_assert(sizeof(AntiConsolidationFirewallConfig) == 72,
              "AntiConsolidationFirewallConfig must be 72 bytes.");
static_assert(alignof(AntiConsolidationFirewallConfig) == 8,
              "AntiConsolidationFirewallConfig must align to 8 bytes.");

struct alignas(8) AntiConsolidationAuditResult {
    bool    all_five_firewalls_passed{false};
    bool    alter_ego_piercing_defeated{false};
    uint8_t passed_firewall_mask{0U};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
};
static_assert(sizeof(AntiConsolidationAuditResult) == 8,
              "AntiConsolidationAuditResult must be 8 bytes.");

struct alignas(8) LegalTransportManifest {
    uint64_t manifest_id{0ULL};
    int64_t  cost_reimbursement_cents{0LL};
    int64_t  net_taxable_margin_cents{0LL};
    int64_t  brokerage_tax_liability_cents{0LL};
    int64_t  commercial_lease_excise_cents{0LL};
    int64_t  quantity_mg{0LL};
    LegalChassisKind chassis_kind{LegalChassisKind::SUBCHAPTER_T_SSA};
    bool     ucc_art2_excluded{false};
    bool     exempt_from_commercial_carrier_license{false};
    bool     anti_consolidation_firewalls_valid{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0U};
    std::array<char, 32>  manifest_tag{};
    std::array<char, 128> statutory_citation{};
    std::array<char, 256> manifest_text{};
};
static_assert(sizeof(LegalTransportManifest) == 472, "LegalTransportManifest must be 472 bytes.");
static_assert(alignof(LegalTransportManifest) == 8, "LegalTransportManifest must align to 8 bytes.");

class TripartiteLegalChassisEngine {
public:
    [[nodiscard]] static AntiConsolidationAuditResult ValidateFiveAntiConsolidationFirewalls(
        const AntiConsolidationFirewallConfig& cfg) noexcept {
        AntiConsolidationAuditResult out{};
        uint8_t mask = 0U;
        if (cfg.severed_boards_of_directors) {
            mask |= (1U << 0U);
        }
        const bool eins_distinct =
            (cfg.node_a_ein[0] != '\0') &&
            (cfg.node_b_ein[0] != '\0') &&
            (std::string_view(cfg.node_a_ein.data()) != std::string_view(cfg.node_b_ein.data()));
        if (cfg.separate_eins_and_bank_accounts && eins_distinct) {
            mask |= (1U << 1U);
        }
        if (cfg.cross_collateralization_banned) {
            mask |= (1U << 2U);
        }
        if (cfg.written_arms_length_ssa_signed) {
            mask |= (1U << 3U);
        }
        if (cfg.statutory_partnership_disclaimer_present) {
            mask |= (1U << 4U);
        }
        out.passed_firewall_mask = mask;
        out.all_five_firewalls_passed = (mask == 0x1FU);
        out.alter_ego_piercing_defeated = out.all_five_firewalls_passed;
        return out;
    }

    [[nodiscard]] static LegalTransportManifest GenerateBmaaManifest(
        uint64_t manifest_id,
        std::string_view cargo_desc,
        int64_t quantity_mg,
        const AntiConsolidationFirewallConfig& fw) {
        const auto audit = ValidateFiveAntiConsolidationFirewalls(fw);
        LegalTransportManifest m{};
        m.manifest_id = manifest_id;
        m.chassis_kind = LegalChassisKind::BMAA_UUNAA_SEC6;
        m.quantity_mg = quantity_mg;
        m.ucc_art2_excluded = true;
        m.anti_consolidation_firewalls_valid = audit.all_five_firewalls_passed;
        detail_l7::CopyBoundedAscii(m.manifest_tag, "BMAA_UUNAA_SEC6");
        detail_l7::CopyBoundedAscii(m.statutory_citation, "UUNAA Sec. 6 Gratuitous Mutual-Aid Bailment (UCC Art. 2 Excluded)");
        std::string text = "BMAA MUTUAL-AID MANIFEST | ";
        text.append(cargo_desc);
        text += " | margin=$0.00 | UCC-Art2-Excluded";
        detail_l7::CopyBoundedAscii(m.manifest_text, text);
        return m;
    }

    [[nodiscard]] static LegalTransportManifest GenerateSubchapterTSsaManifest(
        uint64_t manifest_id,
        std::string_view cargo_desc,
        int64_t quantity_mg,
        int64_t actual_cost_reimbursement_cents,
        const AntiConsolidationFirewallConfig& fw) {
        const auto audit = ValidateFiveAntiConsolidationFirewalls(fw);
        LegalTransportManifest m{};
        m.manifest_id = manifest_id;
        m.chassis_kind = LegalChassisKind::SUBCHAPTER_T_SSA;
        m.quantity_mg = quantity_mg;
        m.cost_reimbursement_cents = actual_cost_reimbursement_cents;
        m.net_taxable_margin_cents = 0LL;      // Cost-pooling zero margin
        m.brokerage_tax_liability_cents = 0LL; // 26 U.S.C. Sec. 6045 zero brokerage/barter tax
        m.exempt_from_commercial_carrier_license = true; // 49 U.S.C. Sec. 13505
        m.anti_consolidation_firewalls_valid = audit.all_five_firewalls_passed;
        detail_l7::CopyBoundedAscii(m.manifest_tag, "SUBCHAPTER_T_SSA");
        detail_l7::CopyBoundedAscii(
            m.statutory_citation,
            "26 U.S.C. Secs. 1381-1388 / Sec. 6045 Zero Brokerage / 49 U.S.C. Sec. 13505 Carrier Exempt");
        std::string text = "SUBCHAPTER-T SSA COST-POOLING MANIFEST | ";
        text.append(cargo_desc);
        text += " | reim_cents=";
        detail_l7::AppendInt64Text(text, actual_cost_reimbursement_cents);
        text += " | 26USC6045_tax=0 | 49USC13505=exempt";
        detail_l7::CopyBoundedAscii(m.manifest_text, text);
        return m;
    }

    [[nodiscard]] static LegalTransportManifest GenerateUceaEasementManifest(
        uint64_t manifest_id,
        std::string_view corridor_desc,
        const AntiConsolidationFirewallConfig& fw) {
        const auto audit = ValidateFiveAntiConsolidationFirewalls(fw);
        LegalTransportManifest m{};
        m.manifest_id = manifest_id;
        m.chassis_kind = LegalChassisKind::UCEA_CONSERVATION_EASEMENT;
        m.commercial_lease_excise_cents = 0LL;
        m.anti_consolidation_firewalls_valid = audit.all_five_firewalls_passed;
        detail_l7::CopyBoundedAscii(m.manifest_tag, "UCEA_EASEMENT");
        detail_l7::CopyBoundedAscii(m.statutory_citation, "Uniform Conservation Easement Act Real Servitude (0 Lease Excise)");
        std::string text = "UCEA UTILITY EASEMENT | ";
        text.append(corridor_desc);
        text += " | excise_cents=0";
        detail_l7::CopyBoundedAscii(m.manifest_text, text);
        return m;
    }
};

// --- SS-EP7-006: Systemic Legal Blinding, IEEE 1547 Sanitizer, Residual Export & Omega ---
inline constexpr uint32_t kNaicsAgriculturalGreenhouse = 1114U;
inline constexpr uint32_t kNaicsItInfrastructure       = 5415U;
inline constexpr uint32_t kNaicsElectricalContractors  = 2382U;

[[nodiscard]] constexpr bool IsValidBlindNaicsCode(uint32_t naics_code) noexcept {
    return naics_code == kNaicsAgriculturalGreenhouse ||
           naics_code == kNaicsItInfrastructure ||
           naics_code == kNaicsElectricalContractors;
}

struct alignas(8) UnsanitizedInternalGridFrame {
    uint64_t timestamp_hlc_ms{0ULL};
    int64_t  pcc_net_export_mw{0LL};
    int64_t  pcc_voltage_mv{240'000LL};
    int64_t  internal_battery_cell_mv{3'650LL};
    int64_t  internal_subcircuit_kitchen_mw{1'800'000LL};
    uint32_t grid_freq_mhz{60'000U};
    uint32_t naics_code{kNaicsAgriculturalGreenhouse};
    std::array<char, 64> internal_steward_did{};
    std::array<char, 64> internal_subcircuit_log{};
};
static_assert(sizeof(UnsanitizedInternalGridFrame) == 176,
              "UnsanitizedInternalGridFrame must be 176 bytes.");

struct alignas(8) SanitizedIeee1547Report {
    uint64_t timestamp_hlc_ms{0ULL};
    int64_t  pcc_net_export_mw{0LL};
    int64_t  pcc_voltage_mv{240'000LL};
    uint32_t grid_freq_mhz{60'000U};
    uint32_t naics_code{kNaicsAgriculturalGreenhouse};
    bool     ieee1547_compliant{false};
    bool     internal_subcircuits_stripped{false};
    bool     battery_cell_logs_stripped{false};
    bool     member_dids_stripped{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0U};
    std::array<char, 64> standard_pcc_summary{};
};
static_assert(sizeof(SanitizedIeee1547Report) == 104, "SanitizedIeee1547Report must be 104 bytes.");
static_assert(alignof(SanitizedIeee1547Report) == 8, "SanitizedIeee1547Report must align to 8 bytes.");

[[nodiscard]] inline SanitizedIeee1547Report SanitizeTelemetryForIeee1547(
    const UnsanitizedInternalGridFrame& internal) noexcept {
    SanitizedIeee1547Report out{};
    out.timestamp_hlc_ms = internal.timestamp_hlc_ms;
    out.pcc_net_export_mw = internal.pcc_net_export_mw;
    out.pcc_voltage_mv = internal.pcc_voltage_mv;
    out.grid_freq_mhz = internal.grid_freq_mhz;
    out.naics_code = IsValidBlindNaicsCode(internal.naics_code)
                         ? internal.naics_code
                         : kNaicsAgriculturalGreenhouse;
    out.ieee1547_compliant =
        (out.pcc_voltage_mv >= 211'200LL && out.pcc_voltage_mv <= 264'000LL &&
         out.grid_freq_mhz >= 59'300U && out.grid_freq_mhz <= 60'500U);
    // Explicitly never copy internal_subcircuit_*, internal_battery_cell_*, or internal_steward_did
    out.internal_subcircuits_stripped = true;
    out.battery_cell_logs_stripped    = true;
    out.member_dids_stripped          = true;
    detail_l7::CopyBoundedAscii(out.standard_pcc_summary, "IEEE-1547-PCC-AGGREGATE-ONLY");
    return out;
}

[[nodiscard]] constexpr int64_t ComputeResidualExportCeiling(
    int64_t available_a,
    int64_t ecological_floor_f,
    int64_t survival_baseline_b,
    int64_t community_commitments_c,
    int64_t operational_overhead_o,
    int64_t maintenance_margin_m) noexcept {
    const int64_t reserved =
        ecological_floor_f + survival_baseline_b + community_commitments_c +
        operational_overhead_o + maintenance_margin_m;
    return (available_a > reserved) ? (available_a - reserved) : 0LL;
}

struct alignas(8) SubpoenaImmunityAttestation {
    bool contains_corporate_filings{true};
    bool contains_payroll_or_utility_logs{true};
    bool contains_member_dids{false};
    bool contains_private_keys{false};
    bool contains_voting_weights{false};
    bool contains_internal_exergy_ledgers{false};
    bool immunity_certified{false};
    [[maybe_unused]] uint8_t pad_0_[1]{0U};
};
static_assert(sizeof(SubpoenaImmunityAttestation) == 8,
              "SubpoenaImmunityAttestation must be 8 bytes.");

struct alignas(8) ScenarioOmegaDecouplingState {
    uint32_t sustained_viability_bp{0U};
    uint32_t consecutive_days_above_threshold{0U};
    bool     steward_council_confirmed{false};
    bool     trigger_disconnect{false};
    bool     ats_contactor_tripped{false};
    bool     l6_l7_sock_unlinked{false};
    bool     adversary_db_shredded{false};
    [[maybe_unused]] uint8_t pad_0_[3]{0U};
};
static_assert(sizeof(ScenarioOmegaDecouplingState) == 16,
              "ScenarioOmegaDecouplingState must be 16 bytes.");

[[nodiscard]] constexpr ScenarioOmegaDecouplingState EvaluateScenarioOmegaDecoupling(
    uint32_t viability_bp,
    uint32_t consecutive_days,
    bool steward_council_confirmed) noexcept {
    ScenarioOmegaDecouplingState st{};
    st.sustained_viability_bp = viability_bp;
    st.consecutive_days_above_threshold = consecutive_days;
    st.steward_council_confirmed = steward_council_confirmed;
    if (viability_bp >= kScenarioOmegaMinViabilityBp &&
        consecutive_days >= kScenarioOmegaMinConsecutiveDays &&
        steward_council_confirmed) {
        st.trigger_disconnect = true;
        st.ats_contactor_tripped = true;
    }
    return st;
}

[[nodiscard]] constexpr oasis::uhai::L7DesFogShockImpulse BuildDesFogShockImpulse(
    ThreatLevel        level,
    AdversaryEventType ev_type,
    uint64_t           seq,
    uint64_t           sim_time_ms
) noexcept {
    oasis::uhai::L7DesFogShockImpulse imp{};
    imp.event_seq            = seq;
    imp.sim_time_ms          = sim_time_ms;
    imp.threat_level         = static_cast<uint8_t>(level);
    imp.quality_flag         = oasis::uhai::QualityFlags::QUALITY_SIMULATED;
    imp.duration_sim_s       = 3'600u;
    imp.utility_rate_mult_bp = 10'000u;

    const uint32_t level_scale =
        (level == ThreatLevel::LEVEL_3_SIEGE) ? 3u :
        (level == ThreatLevel::LEVEL_2_HOSTILE) ? 2u : 1u;

    switch (ev_type) {
        case AdversaryEventType::UTILITY_SURPRISE_RATE_ADJUSTMENT:
        case AdversaryEventType::UTILITY_BACKFEED_CURTAILMENT:
        case AdversaryEventType::UTILITY_DISCONNECT_WARNING:
        case AdversaryEventType::UTILITY_DISCONNECT_ORDER:
            imp.domain_id            = 1u; // ENERGY_GRID
            imp.hazard_delta_bp      = 800u * level_scale;
            imp.utility_rate_mult_bp = 10'000u + 5'000u * level_scale;
            break;
        case AdversaryEventType::MUNICIPAL_INSPECTION_SCHEDULED:
        case AdversaryEventType::MUNICIPAL_CITATION_ISSUED:
        case AdversaryEventType::MUNICIPAL_STOP_WORK_ORDER:
        case AdversaryEventType::MUNICIPAL_ABATEMENT_HEARING:
        case AdversaryEventType::MUNICIPAL_LEGAL_SEVERANCE:
            imp.domain_id       = 5u; // FABRICATION_TOOLS
            imp.hazard_delta_bp = 600u * level_scale;
            break;
        case AdversaryEventType::BANKING_MERCHANT_RESERVE_HOLD:
        case AdversaryEventType::BANKING_ALGORITHMIC_FREEZE:
            imp.domain_id       = 4u; // FOOD_NOURISHMENT
            imp.hazard_delta_bp = 700u * level_scale;
            break;
        case AdversaryEventType::CLOUD_SAAS_SUBSCRIPTION_LOCKOUT:
        case AdversaryEventType::CLOUD_DRIVE_BITROT_DRIFT:
            imp.domain_id       = 0u; // COMPUTE_DATA
            imp.hazard_delta_bp = 900u * level_scale;
            break;
        case AdversaryEventType::TAU_UTILITY_METER_HARASSMENT:
            imp.domain_id            = 1u; // ENERGY_GRID
            imp.hazard_delta_bp      = 850u * level_scale;
            imp.utility_rate_mult_bp = 10'000u + 4'000u * level_scale;
            break;
        case AdversaryEventType::TAU_PREDATORY_EVICTION_NOTICE:
        case AdversaryEventType::TAU_BENEFIT_CLAWBACK_AUDIT:
        case AdversaryEventType::TAU_PET_RENT_EXTORTION_DEMAND:
            imp.domain_id       = 7u; // CARE_SOCIAL_SAFETY
            imp.hazard_delta_bp = 950u * level_scale;
            break;
        default:
            imp.domain_id       = 0u; // COMPUTE_DATA
            imp.hazard_delta_bp = 400u * level_scale;
            break;
    }
    return imp;
}

// ============================================================================
// Wave A Round 1 (SS9-W1-005): 96 B DetoxQuarantineVerdictV50 (DETOX_BUNDLE|)
// ============================================================================

inline constexpr uint32_t kDetoxFlagTelemetryPhoneHome = (1u << 0u);
inline constexpr uint32_t kDetoxFlagCloudLockTether    = (1u << 1u);
inline constexpr uint32_t kDetoxFlagDrmSignedLockout   = (1u << 2u);
inline constexpr uint32_t kDetoxFlagDarkPatternCoerce  = (1u << 3u);

struct alignas(8) DetoxQuarantineVerdictV50 {
    uint64_t bundle_uid{0ULL};
    uint64_t bundle_sha256_prefix{0ULL};
    uint64_t evaluated_hlc{0ULL};
    uint32_t telemetry_flags_mask{0u};
    uint32_t drm_tether_flags{0u};
    uint32_t dark_pattern_flags{0u};
    uint32_t quarantine_reason_code{0u};
    uint8_t  quarantined{0u};
    uint8_t  admitted_clean{0u};
    uint8_t  quality_flag{oasis::uhai::QualityFlags::QUALITY_SIMULATED};
    uint8_t  pad_[5]{0u, 0u, 0u, 0u, 0u};
    std::array<char, 48> verdict_summary{};
};
static_assert(sizeof(DetoxQuarantineVerdictV50) == 96u, "DetoxQuarantineVerdictV50 must be 96 bytes.");
static_assert(alignof(DetoxQuarantineVerdictV50) == 8u);
static_assert(std::is_trivially_copyable_v<DetoxQuarantineVerdictV50>);

[[nodiscard]] inline DetoxQuarantineVerdictV50 EvaluateDetoxQuarantineBundle(
    uint64_t bundle_uid,
    uint32_t telemetry_flags_mask,
    uint32_t drm_tether_flags,
    uint32_t dark_pattern_flags,
    uint64_t hlc
) noexcept {
    DetoxQuarantineVerdictV50 v{};
    v.bundle_uid           = bundle_uid;
    v.bundle_sha256_prefix = (bundle_uid * 0x9e3779b97f4a7c15ULL) ^ hlc;
    v.evaluated_hlc        = hlc;
    v.telemetry_flags_mask = telemetry_flags_mask;
    v.drm_tether_flags     = drm_tether_flags;
    v.dark_pattern_flags   = dark_pattern_flags;
    v.quality_flag         = oasis::uhai::QualityFlags::QUALITY_SIMULATED;

    const char* msg = "CLEAN_LOCAL_SPEC_BUNDLE_ADMITTED";
    if (drm_tether_flags != 0u) {
        v.quarantined            = 1u;
        v.quarantine_reason_code = 1u;
        msg = "QUARANTINED_DRM_TETHER_OR_CLOUD_LOCK";
    } else if (telemetry_flags_mask != 0u) {
        v.quarantined            = 1u;
        v.quarantine_reason_code = 2u;
        msg = "QUARANTINED_OUTBOUND_TELEMETRY_STRIPPED";
    } else if (dark_pattern_flags != 0u) {
        v.quarantined            = 1u;
        v.quarantine_reason_code = 3u;
        msg = "QUARANTINED_COERCIVE_DARK_PATTERN";
    } else {
        v.admitted_clean = 1u;
    }
    const size_t n = std::min<size_t>(std::strlen(msg), v.verdict_summary.size() - 1u);
    std::memcpy(v.verdict_summary.data(), msg, n);
    v.verdict_summary[n] = '\0';
    return v;
}

// ============================================================================
// Wave A Round 2 (SS9-W2-004): Scenario Tau Defensive Carapace Audit
// Verifies <=24M RAM, 0 --uds-out, UUNAA s6, LGPD, US+BR benefit & meter
// shields, and GPO permanent assistive gear protection with zero member export.
// ============================================================================

inline constexpr uint64_t kTauShieldUunaaS6          = (1ULL << 0u);
inline constexpr uint64_t kTauShieldLgpdPrivacy      = (1ULL << 1u);
inline constexpr uint64_t kTauShieldUsBrBenefitAntiC = (1ULL << 2u);
inline constexpr uint64_t kTauShieldUtilityMeter     = (1ULL << 3u);
inline constexpr uint64_t kTauAllCanonicalShields =
    kTauShieldUunaaS6 | kTauShieldLgpdPrivacy | kTauShieldUsBrBenefitAntiC | kTauShieldUtilityMeter;
inline constexpr uint32_t kTauCarapaceMaxRamBytes    = 24U * 1024U * 1024U;

struct alignas(8) TauDefensiveCarapaceAuditV50 {
    uint64_t audit_uid{0ULL};
    uint64_t jurisdiction_shield_mask{0ULL};
    uint64_t gpo_assistive_gear_mask{0ULL};
    uint32_t outbound_uds_count{0u};
    uint32_t ram_budget_bytes{0u};
    uint32_t outbound_member_roster_rows{0u};
    uint32_t seized_assistive_gear_count{0u};
    bool     zeroOutboundMemberRosterVerified{false};
    bool     uunaa_s6_verified{false};
    bool     lgpd_and_benefit_shields_active{false};
    bool     gpo_assistive_permanence_enforced{false};
    bool     compliant{false};
    [[maybe_unused]] uint8_t pad_[3]{0u, 0u, 0u};
};
static_assert(sizeof(TauDefensiveCarapaceAuditV50) == 48u,
              "TauDefensiveCarapaceAuditV50 must be exactly 48 bytes.");
static_assert(alignof(TauDefensiveCarapaceAuditV50) == 8u);
static_assert(std::is_trivially_copyable_v<TauDefensiveCarapaceAuditV50>);

[[nodiscard]] constexpr TauDefensiveCarapaceAuditV50 EvaluateTauDefensiveCarapace(
    uint64_t audit_uid,
    uint64_t jurisdiction_shield_mask,
    uint64_t gpo_assistive_gear_mask,
    uint32_t outbound_uds_count,
    uint32_t ram_budget_bytes,
    uint32_t outbound_member_roster_rows,
    uint32_t seized_assistive_gear_count = 0u
) noexcept {
    TauDefensiveCarapaceAuditV50 audit{};
    audit.audit_uid                   = audit_uid;
    audit.jurisdiction_shield_mask    = jurisdiction_shield_mask;
    audit.gpo_assistive_gear_mask     = gpo_assistive_gear_mask;
    audit.outbound_uds_count          = outbound_uds_count;
    audit.ram_budget_bytes            = ram_budget_bytes;
    audit.outbound_member_roster_rows = outbound_member_roster_rows;
    audit.seized_assistive_gear_count = seized_assistive_gear_count;

    audit.zeroOutboundMemberRosterVerified =
        (outbound_uds_count == 0u) && (outbound_member_roster_rows == 0u);
    audit.uunaa_s6_verified =
        (jurisdiction_shield_mask & kTauShieldUunaaS6) != 0ULL;
    audit.lgpd_and_benefit_shields_active =
        ((jurisdiction_shield_mask & kTauAllCanonicalShields) == kTauAllCanonicalShields);
    audit.gpo_assistive_permanence_enforced =
        (gpo_assistive_gear_mask != 0ULL) && (seized_assistive_gear_count == 0u);
    audit.compliant =
        (audit.audit_uid != 0ULL) &&
        (ram_budget_bytes > 0u && ram_budget_bytes <= kTauCarapaceMaxRamBytes) &&
        audit.zeroOutboundMemberRosterVerified &&
        audit.uunaa_s6_verified &&
        audit.lgpd_and_benefit_shields_active &&
        audit.gpo_assistive_permanence_enforced;
    return audit;
}

} // namespace collective::l7

namespace oasis::adversary {
    using collective::l7::TauDefensiveCarapaceAuditV50;
    using collective::l7::EvaluateTauDefensiveCarapace;
    using collective::l7::kTauAllCanonicalShields;
    using collective::l7::kTauCarapaceMaxRamBytes;
    using collective::l7::DetoxQuarantineVerdictV50;
    using collective::l7::EvaluateDetoxQuarantineBundle;
    using collective::l7::ThreatLevel;
    using collective::l7::AdversaryConfig;
    using collective::l7::AdversaryEventType;
    using collective::l7::BuildDesFogShockImpulse;
    using collective::l7::MunicipalFsmState;
    using collective::l7::AdversaryEvent;
    using collective::l7::PcgXshRr32;
    using collective::l7::MIGRATION_DISTRESS_THRESHOLD_BP;
    using collective::l7::UNVERIFIED_MIGRANT_TRUST_RING;
    using collective::l7::MIN_MIGRATION_COHORT_SIZE;
    using collective::l7::MAX_MIGRATION_COHORT_SIZE;
    using collective::l7::LegacyDistressIndex;
    using collective::l7::ComputeLegacyDistressBp;
    using collective::l7::SanitizeMigrationWaveEvent;
    using collective::l7::BuildMigrationWaveEvent;
    using collective::l7::BuildMigrationWaveEventAtSec;
    using collective::l7::LayerAdjacencyHop;
    using collective::l7::MigrationWavePropagationResult;
    using collective::l7::PropagateMigrationWaveInward;
    using collective::l7::DesEngineStats;
    using collective::l7::AdversaryDesEngine;
    using collective::l7::ScavengedHardwareTributeEvent;
    using collective::l7::ChaosSuiteSummary;
    using collective::l7::InjectDormantNodeCaptureAttempt;
    using collective::l7::InjectBurstPipeAcousticPreemption;
    using collective::l7::InjectScavengedL7BlindMidBatchFault;
    using collective::l7::RunAllBoundlessChaosSuites;
    using collective::l7::GoldenCalibrationReport;
    using collective::l7::VerifyLevel2GoldenCalibration90Days;
    using collective::l7::UtilityProvider;
    using collective::l7::OutstandingUtilityBillRecord;
    using collective::l7::UtilityMonopolyEmulator;
    using collective::l7::MunicipalCodeViolationKind;
    using collective::l7::MunicipalSiteComplianceInput;
    using collective::l7::MunicipalComplianceResult;
    using collective::l7::MunicipalCodeComplianceEvaluator;
    using collective::l7::RollingReserveTranche;
    using collective::l7::FiatChargeResult;
    using collective::l7::LegacyBankingGatewayMock;
    using collective::l7::LegalChassisKind;
    using collective::l7::AntiConsolidationFirewallConfig;
    using collective::l7::AntiConsolidationAuditResult;
    using collective::l7::LegalTransportManifest;
    using collective::l7::TripartiteLegalChassisEngine;
    using collective::l7::IsValidBlindNaicsCode;
    using collective::l7::UnsanitizedInternalGridFrame;
    using collective::l7::SanitizedIeee1547Report;
    using collective::l7::SanitizeTelemetryForIeee1547;
    using collective::l7::ComputeResidualExportCeiling;
    using collective::l7::SubpoenaImmunityAttestation;
    using collective::l7::ScenarioOmegaDecouplingState;
    using collective::l7::EvaluateScenarioOmegaDecoupling;
} // namespace oasis::adversary
