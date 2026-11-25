#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <type_traits>

namespace horizons::stochastic {

inline constexpr uint8_t  QUALITY_SIMULATED          = 0x01u;
inline constexpr uint8_t  QUALITY_HARDWARE_ROOT      = 0x02u;
inline constexpr uint32_t kBasisPointsScale          = 10000u;
inline constexpr uint32_t kDefaultIrreducibleFloorBp = 50u;

enum class MacroGeopoliticalRegime : uint8_t {
    COOPERATIVE_OPENING = 0u,
    NEUTRAL_SUB_RADAR   = 1u,
    REGULATORY_FRICTION = 2u,
    TRADE_SHOCK         = 3u,
    SYSTEMIC_CRISIS     = 4u
};

enum class NudgeRejectReason : uint8_t {
    OK                            = 0u,
    REJECTED_HARDWARE_ROOT_AIRGAP = 1u,
    REJECTED_INVALID_BOUNDS       = 2u
};

enum class DraftProposalKind : uint16_t {
    NONE                     = 0u,
    WATERSHED_TREATY_DRAFT   = 1u,
    CORRIDOR_ROUTE_DRAFT     = 2u,
    MACRO_GUILD_CHARTER      = 3u,
    BIOSPHERE_SANCTUARY_PACT = 4u
};

// Coarse, anonymized statistical digest aggregated upward from simulated Oasis settlements (R0-R2)
// into Horizons: Towns (R3-R4). Strictly 0x01 (QUALITY_SIMULATED); zero PII or R0 telemetry.
struct alignas(8) OasisWatershedAggregateDigest {
    uint64_t watershed_cell_id{0ULL};
    uint64_t epoch_tick{0ULL};
    int64_t  net_exergy_export_kj_season{0LL};
    uint32_t composite_dependency_dt_bp{10000u};
    uint32_t node_fitness_bp{0u};
    int32_t  ecological_floor_f_eco_bp{0};
    uint32_t anti_burnout_headroom_bp{5000u};
    uint32_t stage3_fleet_ratio_bp{0u};
    uint32_t active_settlement_count{1u};
    uint8_t  quality_flag{QUALITY_SIMULATED};
    uint8_t  natural_biome_id{7u};
    uint8_t  reserved[14]{};
};
static_assert(sizeof(OasisWatershedAggregateDigest) == 64u, "OasisWatershedAggregateDigest must be 64 bytes.");
static_assert(alignof(OasisWatershedAggregateDigest) == 8u, "OasisWatershedAggregateDigest must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<OasisWatershedAggregateDigest>, "OasisWatershedAggregateDigest must be standard layout.");
static_assert(std::is_trivially_copyable_v<OasisWatershedAggregateDigest>, "OasisWatershedAggregateDigest must be trivially copyable.");

// Coarse bioregional rollup aggregated upward from Horizons: Towns (R3-R4) into Horizons: Earth (R5-R6).
// Strictly 0x01 (QUALITY_SIMULATED); preserves strict SBR-5 / H-SBR-6 airgap from live 0x02 hardware.
struct alignas(8) HorizonsTownsBioregionDigest {
    uint64_t bioregion_id{0ULL};
    uint64_t epoch_tick{0ULL};
    int64_t  net_exergy_export_kj_season{0LL};
    uint32_t composite_dependency_dt_bp{10000u};
    uint32_t watershed_hydrology_health_bp{5000u};
    int32_t  bioregion_f_eco_bp{0};
    uint32_t bcc_clearing_velocity_bp{5000u};
    uint32_t k3_producer_redundancy_bp{5000u};
    uint32_t stage3_corridor_ratio_bp{0u};
    uint32_t anti_burnout_headroom_bp{5000u};
    uint32_t active_watershed_count{1u};
    uint8_t  quality_flag{QUALITY_SIMULATED};
    uint8_t  dominant_natural_biome_id{7u};
    uint8_t  reserved[6]{};
};
static_assert(sizeof(HorizonsTownsBioregionDigest) == 64u, "HorizonsTownsBioregionDigest must be 64 bytes.");
static_assert(alignof(HorizonsTownsBioregionDigest) == 8u, "HorizonsTownsBioregionDigest must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<HorizonsTownsBioregionDigest>, "HorizonsTownsBioregionDigest must be standard layout.");
static_assert(std::is_trivially_copyable_v<HorizonsTownsBioregionDigest>, "HorizonsTownsBioregionDigest must be trivially copyable.");

// Anonymized peer federation signal emitted by peer Horizons: Towns or Horizons: Earth players over Arcadia / col-swarmd.
struct alignas(8) HorizonsPeerSignalDigest {
    uint64_t bioregion_id{0ULL};
    uint64_t epoch_tick{0ULL};
    uint32_t peer_corridor_reliability_bp{5000u};
    uint32_t upstream_baseflow_health_bp{5000u};
    uint32_t peer_bcc_reciprocity_bp{5000u};
    uint32_t open_blueprint_adoption_bp{5000u};
    uint32_t solidarity_swarm_readiness_bp{5000u};
    uint32_t peer_cluster_count{1u};
    int64_t  corridor_haul_savings_kj_season{0LL};
    uint8_t  quality_flag{QUALITY_SIMULATED};
    uint8_t  reserved[15]{};
};
static_assert(sizeof(HorizonsPeerSignalDigest) == 64u, "HorizonsPeerSignalDigest must be 64 bytes.");
static_assert(alignof(HorizonsPeerSignalDigest) == 8u, "HorizonsPeerSignalDigest must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<HorizonsPeerSignalDigest>, "HorizonsPeerSignalDigest must be standard layout.");
static_assert(std::is_trivially_copyable_v<HorizonsPeerSignalDigest>, "HorizonsPeerSignalDigest must be trivially copyable.");

struct alignas(8) MacroStochasticPrior {
    uint32_t                base_hazard_rate_bp{2500u};
    uint32_t                irreducible_floor_bp{kDefaultIrreducibleFloorBp};
    uint32_t                oasis_weight_bp{5500u};
    uint32_t                peer_weight_bp{4500u};
    uint32_t                max_nudge_delta_bp{3500u};
    uint32_t                variance_envelope_bp{1200u};
    MacroGeopoliticalRegime regime{MacroGeopoliticalRegime::NEUTRAL_SUB_RADAR};
    uint8_t                 reserved[7]{};
};
static_assert(sizeof(MacroStochasticPrior) == 32u, "MacroStochasticPrior must be 32 bytes.");
static_assert(alignof(MacroStochasticPrior) == 8u, "MacroStochasticPrior must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<MacroStochasticPrior>, "MacroStochasticPrior must be standard layout.");
static_assert(std::is_trivially_copyable_v<MacroStochasticPrior>, "MacroStochasticPrior must be trivially copyable.");

struct alignas(8) MacroStochasticPosterior {
    uint32_t          posterior_hazard_rate_bp{0u};
    union {
        int32_t oasis_nudge_bp{0};     // Vertical underlying signal (Oasis->Towns or Towns->Earth)
        int32_t vertical_nudge_bp;     // Scale-agnostic alias
    };
    int32_t           peer_nudge_bp{0};
    int32_t           regime_shift_bp{0};
    uint32_t          posterior_variance_bp{0u};
    uint32_t          attenuation_potential_bp{0u};
    NudgeRejectReason status{NudgeRejectReason::OK};
    uint8_t           quality_flag{QUALITY_SIMULATED};
    uint8_t           reserved[6]{};
};
static_assert(sizeof(MacroStochasticPosterior) == 32u, "MacroStochasticPosterior must be 32 bytes.");
static_assert(alignof(MacroStochasticPosterior) == 8u, "MacroStochasticPosterior must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<MacroStochasticPosterior>, "MacroStochasticPosterior must be standard layout.");
static_assert(std::is_trivially_copyable_v<MacroStochasticPosterior>, "MacroStochasticPosterior must be trivially copyable.");

// Optional draft proposal exported from Horizons (Towns or Earth) up to Layer 6 Macro Lenses.
// Requires human Deterministic Read-Back and V_i(t) = 1 + R_i(t) / FROST ratification in L5.
struct alignas(8) HorizonsDraftProposalPayload {
    uint8_t  proposal_cid[32]{};
    uint8_t  origin_watershed_did[32]{};
    uint64_t target_dggs_cell_id{0ULL};
    uint64_t timestamp_ns{0ULL};
    uint32_t scenario_id{0u};
    uint32_t estimated_dt_delta_bp{0u};
    int32_t  estimated_f_eco_delta_bp{0};
    uint16_t proposal_kind{static_cast<uint16_t>(DraftProposalKind::NONE)};
    uint8_t  quality_flag{QUALITY_SIMULATED};
    uint8_t  status{0u};
    char     target_lens_uri[48]{};
    char     summary_jsonld[176]{};
};
static_assert(sizeof(HorizonsDraftProposalPayload) == 320u, "HorizonsDraftProposalPayload must be 320 bytes.");
static_assert(alignof(HorizonsDraftProposalPayload) == 8u, "HorizonsDraftProposalPayload must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<HorizonsDraftProposalPayload>, "HorizonsDraftProposalPayload must be standard layout.");
static_assert(std::is_trivially_copyable_v<HorizonsDraftProposalPayload>, "HorizonsDraftProposalPayload must be trivially copyable.");

[[nodiscard]] constexpr bool ValidateDigestAirgap(uint8_t quality_flag) noexcept {
    if ((quality_flag & QUALITY_HARDWARE_ROOT) != 0u) {
        return false;
    }
    return quality_flag == QUALITY_SIMULATED;
}

[[nodiscard]] constexpr int32_t GetRegimeShiftBp(MacroGeopoliticalRegime regime) noexcept {
    switch (regime) {
        case MacroGeopoliticalRegime::COOPERATIVE_OPENING: return -600;
        case MacroGeopoliticalRegime::NEUTRAL_SUB_RADAR:   return 0;
        case MacroGeopoliticalRegime::REGULATORY_FRICTION: return 800;
        case MacroGeopoliticalRegime::TRADE_SHOCK:         return 1800;
        case MacroGeopoliticalRegime::SYSTEMIC_CRISIS:     return 3200;
    }
    return 0;
}

[[nodiscard]] constexpr uint32_t ClampU32(int64_t value, uint32_t lo, uint32_t hi) noexcept {
    if (value <= static_cast<int64_t>(lo)) return lo;
    if (value >= static_cast<int64_t>(hi)) return hi;
    return static_cast<uint32_t>(value);
}

[[nodiscard]] constexpr int32_t ClampI32(int64_t value, int32_t lo, int32_t hi) noexcept {
    if (value <= static_cast<int64_t>(lo)) return lo;
    if (value >= static_cast<int64_t>(hi)) return hi;
    return static_cast<int32_t>(value);
}

[[nodiscard]] inline uint64_t SplitMix64Next(uint64_t& state) noexcept {
    state += 0x9e3779b97f4a7c15ULL;
    uint64_t z = state;
    z = (z ^ (z >> 30U)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27U)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31U);
}

[[nodiscard]] inline bool DrawBernoulliEventBp(uint64_t& rng_state, uint32_t probability_bp) noexcept {
    const uint64_t sample = SplitMix64Next(rng_state) % kBasisPointsScale;
    return sample < static_cast<uint64_t>(std::min(probability_bp, kBasisPointsScale));
}

namespace detail {

[[nodiscard]] inline MacroStochasticPosterior FinalizeDualNudge(
    const MacroStochasticPrior& prior,
    int64_t vertical_composite_bp,
    int64_t peer_composite_bp
) noexcept {
    MacroStochasticPosterior result{};
    result.quality_flag = QUALITY_SIMULATED;

    const int64_t vertical_delta_raw = ((5000LL - vertical_composite_bp) * static_cast<int64_t>(prior.oasis_weight_bp)) / 10000LL;
    const int64_t peer_delta_raw     = ((5000LL - peer_composite_bp) * static_cast<int64_t>(prior.peer_weight_bp)) / 10000LL;

    const int32_t max_delta = static_cast<int32_t>(prior.max_nudge_delta_bp);
    int64_t combined_nudge = vertical_delta_raw + peer_delta_raw;
    if (combined_nudge > static_cast<int64_t>(max_delta)) {
        const int64_t scale_num = static_cast<int64_t>(max_delta);
        const int64_t scale_den = combined_nudge;
        result.oasis_nudge_bp = static_cast<int32_t>((vertical_delta_raw * scale_num) / scale_den);
        result.peer_nudge_bp  = static_cast<int32_t>((peer_delta_raw * scale_num) / scale_den);
        combined_nudge = static_cast<int64_t>(result.oasis_nudge_bp) + static_cast<int64_t>(result.peer_nudge_bp);
    } else if (combined_nudge < -static_cast<int64_t>(max_delta)) {
        const int64_t scale_num = static_cast<int64_t>(max_delta);
        const int64_t scale_den = -combined_nudge;
        result.oasis_nudge_bp = static_cast<int32_t>((vertical_delta_raw * scale_num) / scale_den);
        result.peer_nudge_bp  = static_cast<int32_t>((peer_delta_raw * scale_num) / scale_den);
        combined_nudge = static_cast<int64_t>(result.oasis_nudge_bp) + static_cast<int64_t>(result.peer_nudge_bp);
    } else {
        result.oasis_nudge_bp = ClampI32(vertical_delta_raw, -10000, 10000);
        result.peer_nudge_bp  = ClampI32(peer_delta_raw, -10000, 10000);
    }

    result.regime_shift_bp = GetRegimeShiftBp(prior.regime);

    // Clamp local-plus-peer attenuation at irreducible_floor_bp before applying external Layer 7 shifts
    const int64_t attenuated_base = static_cast<int64_t>(ClampU32(
        static_cast<int64_t>(prior.base_hazard_rate_bp) + combined_nudge,
        prior.irreducible_floor_bp,
        kBasisPointsScale
    ));

    const int64_t posterior_raw = attenuated_base + static_cast<int64_t>(result.regime_shift_bp);
    result.posterior_hazard_rate_bp = ClampU32(posterior_raw, prior.irreducible_floor_bp, kBasisPointsScale);

    const int64_t mean_resilience_bp = (vertical_composite_bp + peer_composite_bp) / 2LL;
    result.attenuation_potential_bp = ClampU32(mean_resilience_bp, 0u, kBasisPointsScale);

    const uint32_t variance_reduction_bp =
        static_cast<uint32_t>((static_cast<int64_t>(prior.variance_envelope_bp) * static_cast<int64_t>(result.attenuation_potential_bp)) / 20000LL);
    result.posterior_variance_bp = (prior.variance_envelope_bp > variance_reduction_bp)
        ? (prior.variance_envelope_bp - variance_reduction_bp)
        : 0u;
    result.status = NudgeRejectReason::OK;
    return result;
}

} // namespace detail

// Oasis (R0-R2) + Peer Towns (R3-R4) -> Horizons: Towns stochastic posterior
[[nodiscard]] inline MacroStochasticPosterior EvaluateDualSignalNudge(
    const MacroStochasticPrior& prior,
    const OasisWatershedAggregateDigest& oasis,
    const HorizonsPeerSignalDigest& peer
) noexcept {
    MacroStochasticPosterior rejected{};
    rejected.quality_flag = QUALITY_SIMULATED;

    if (!ValidateDigestAirgap(oasis.quality_flag) || !ValidateDigestAirgap(peer.quality_flag)) {
        rejected.status = NudgeRejectReason::REJECTED_HARDWARE_ROOT_AIRGAP;
        rejected.posterior_hazard_rate_bp = std::max(prior.irreducible_floor_bp, prior.base_hazard_rate_bp);
        rejected.posterior_variance_bp = prior.variance_envelope_bp;
        return rejected;
    }

    if (prior.base_hazard_rate_bp > kBasisPointsScale ||
        prior.irreducible_floor_bp > kBasisPointsScale ||
        prior.oasis_weight_bp > kBasisPointsScale ||
        prior.peer_weight_bp > kBasisPointsScale ||
        oasis.composite_dependency_dt_bp > kBasisPointsScale ||
        oasis.node_fitness_bp > kBasisPointsScale ||
        oasis.ecological_floor_f_eco_bp < -10000 ||
        oasis.ecological_floor_f_eco_bp > 10000 ||
        oasis.anti_burnout_headroom_bp > kBasisPointsScale ||
        oasis.stage3_fleet_ratio_bp > kBasisPointsScale ||
        peer.peer_corridor_reliability_bp > kBasisPointsScale ||
        peer.upstream_baseflow_health_bp > kBasisPointsScale ||
        peer.peer_bcc_reciprocity_bp > kBasisPointsScale ||
        peer.open_blueprint_adoption_bp > kBasisPointsScale ||
        peer.solidarity_swarm_readiness_bp > kBasisPointsScale) {
        rejected.status = NudgeRejectReason::REJECTED_INVALID_BOUNDS;
        rejected.posterior_hazard_rate_bp = std::max(prior.irreducible_floor_bp, prior.base_hazard_rate_bp);
        rejected.posterior_variance_bp = prior.variance_envelope_bp;
        return rejected;
    }

    const int64_t autonomy_bp = static_cast<int64_t>(kBasisPointsScale) - static_cast<int64_t>(oasis.composite_dependency_dt_bp);
    const int64_t f_eco_scaled_bp = (static_cast<int64_t>(oasis.ecological_floor_f_eco_bp) + 10000LL) / 2LL;
    const int64_t oasis_composite_bp = (
        autonomy_bp * 25LL +
        static_cast<int64_t>(oasis.node_fitness_bp) * 20LL +
        f_eco_scaled_bp * 25LL +
        static_cast<int64_t>(oasis.anti_burnout_headroom_bp) * 15LL +
        static_cast<int64_t>(oasis.stage3_fleet_ratio_bp) * 15LL
    ) / 100LL;

    const int64_t peer_composite_bp = (
        static_cast<int64_t>(peer.peer_corridor_reliability_bp) * 25LL +
        static_cast<int64_t>(peer.upstream_baseflow_health_bp) * 25LL +
        static_cast<int64_t>(peer.peer_bcc_reciprocity_bp) * 20LL +
        static_cast<int64_t>(peer.open_blueprint_adoption_bp) * 15LL +
        static_cast<int64_t>(peer.solidarity_swarm_readiness_bp) * 15LL
    ) / 100LL;

    return detail::FinalizeDualNudge(prior, oasis_composite_bp, peer_composite_bp);
}

// Horizons: Towns (R3-R4) + Peer Earth (R5-R6) -> Horizons: Earth stochastic posterior
[[nodiscard]] inline MacroStochasticPosterior EvaluateTownsToEarthNudge(
    const MacroStochasticPrior& prior,
    const HorizonsTownsBioregionDigest& towns,
    const HorizonsPeerSignalDigest& earth_peers
) noexcept {
    MacroStochasticPosterior rejected{};
    rejected.quality_flag = QUALITY_SIMULATED;

    if (!ValidateDigestAirgap(towns.quality_flag) || !ValidateDigestAirgap(earth_peers.quality_flag)) {
        rejected.status = NudgeRejectReason::REJECTED_HARDWARE_ROOT_AIRGAP;
        rejected.posterior_hazard_rate_bp = std::max(prior.irreducible_floor_bp, prior.base_hazard_rate_bp);
        rejected.posterior_variance_bp = prior.variance_envelope_bp;
        return rejected;
    }

    if (prior.base_hazard_rate_bp > kBasisPointsScale ||
        prior.irreducible_floor_bp > kBasisPointsScale ||
        prior.oasis_weight_bp > kBasisPointsScale ||
        prior.peer_weight_bp > kBasisPointsScale ||
        towns.composite_dependency_dt_bp > kBasisPointsScale ||
        towns.watershed_hydrology_health_bp > kBasisPointsScale ||
        towns.bioregion_f_eco_bp < -10000 ||
        towns.bioregion_f_eco_bp > 10000 ||
        towns.bcc_clearing_velocity_bp > kBasisPointsScale ||
        towns.k3_producer_redundancy_bp > kBasisPointsScale ||
        towns.stage3_corridor_ratio_bp > kBasisPointsScale ||
        towns.anti_burnout_headroom_bp > kBasisPointsScale ||
        earth_peers.peer_corridor_reliability_bp > kBasisPointsScale ||
        earth_peers.upstream_baseflow_health_bp > kBasisPointsScale ||
        earth_peers.peer_bcc_reciprocity_bp > kBasisPointsScale ||
        earth_peers.open_blueprint_adoption_bp > kBasisPointsScale ||
        earth_peers.solidarity_swarm_readiness_bp > kBasisPointsScale) {
        rejected.status = NudgeRejectReason::REJECTED_INVALID_BOUNDS;
        rejected.posterior_hazard_rate_bp = std::max(prior.irreducible_floor_bp, prior.base_hazard_rate_bp);
        rejected.posterior_variance_bp = prior.variance_envelope_bp;
        return rejected;
    }

    const int64_t autonomy_bp = static_cast<int64_t>(kBasisPointsScale) - static_cast<int64_t>(towns.composite_dependency_dt_bp);
    const int64_t f_eco_scaled_bp = (static_cast<int64_t>(towns.bioregion_f_eco_bp) + 10000LL) / 2LL;
    const int64_t towns_composite_bp = (
        autonomy_bp * 20LL +
        static_cast<int64_t>(towns.watershed_hydrology_health_bp) * 20LL +
        f_eco_scaled_bp * 20LL +
        static_cast<int64_t>(towns.bcc_clearing_velocity_bp) * 10LL +
        static_cast<int64_t>(towns.k3_producer_redundancy_bp) * 10LL +
        static_cast<int64_t>(towns.stage3_corridor_ratio_bp) * 10LL +
        static_cast<int64_t>(towns.anti_burnout_headroom_bp) * 10LL
    ) / 100LL;

    const int64_t peer_composite_bp = (
        static_cast<int64_t>(earth_peers.peer_corridor_reliability_bp) * 25LL +
        static_cast<int64_t>(earth_peers.upstream_baseflow_health_bp) * 25LL +
        static_cast<int64_t>(earth_peers.peer_bcc_reciprocity_bp) * 20LL +
        static_cast<int64_t>(earth_peers.open_blueprint_adoption_bp) * 15LL +
        static_cast<int64_t>(earth_peers.solidarity_swarm_readiness_bp) * 15LL
    ) / 100LL;

    return detail::FinalizeDualNudge(prior, towns_composite_bp, peer_composite_bp);
}

} // namespace horizons::stochastic
