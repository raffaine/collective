#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>

#include "../engine/world/map_provider.hpp"

namespace oasis::core::federation {

// -----------------------------------------------------------------------------
// STORY-4.4: Cryptographic Speed-of-Light Distance Bounding (Layer 1b Evaluator)
// (Hardware PHY/MAC timestamping stays quarantined inside Layer 2 col-meshd)
// -----------------------------------------------------------------------------
inline constexpr uint64_t kSpeedOfLightMps             = 299'792'458ULL;
inline constexpr uint64_t kMaxHardwareDelayNs          = 1ULL;       // t_d <= 1.0 ns ceiling
inline constexpr uint64_t kMaxLocalProximityDistanceM  = 50'000ULL;  // 50 km strict local ceiling
inline constexpr uint64_t kWanVpnThresholdM            = 6'000'000ULL; // 6,000 km WAN indicator

enum class DistanceBoundingStatus : uint8_t {
    LOCAL_PROXIMITY_VERIFIED = 0,
    LOCAL_PROXIMITY_DENIED   = 1,
    DELAY_CEILING_EXCEEDED   = 2,
    INVALID_MEASUREMENT      = 3
};

struct alignas(8) DistanceBoundingResult {
    uint64_t               rtt_ns{0ULL};
    uint64_t               processing_delay_ns{0ULL};
    uint64_t               time_of_flight_ns{0ULL};
    uint64_t               upper_bound_distance_m{0ULL};
    DistanceBoundingStatus status{DistanceBoundingStatus::INVALID_MEASUREMENT};
    bool                   authorized{false};
    uint8_t                pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(DistanceBoundingResult) == 40u, "DistanceBoundingResult must be 40 bytes.");
static_assert(alignof(DistanceBoundingResult) == 8u, "DistanceBoundingResult must be 8-byte aligned.");

class DistanceBoundingVerifier {
public:
    // Evaluates d_AB <= c * (delta_t - t_d) / 2 using pure 128-bit integer arithmetic (zero FP, zero sockets).
    [[nodiscard]] static constexpr DistanceBoundingResult VerifySpeedOfLightBound(
        uint64_t rtt_ns,
        uint64_t processing_delay_ns = kMaxHardwareDelayNs,
        uint64_t max_distance_m      = kMaxLocalProximityDistanceM,
        uint64_t max_delay_ns        = kMaxHardwareDelayNs
    ) noexcept {
        DistanceBoundingResult res{};
        res.rtt_ns              = rtt_ns;
        res.processing_delay_ns = processing_delay_ns;

        if (processing_delay_ns > max_delay_ns) {
            res.status     = DistanceBoundingStatus::DELAY_CEILING_EXCEEDED;
            res.authorized = false;
            return res;
        }
        if (rtt_ns == 0ULL || rtt_ns <= processing_delay_ns) {
            res.status     = DistanceBoundingStatus::INVALID_MEASUREMENT;
            res.authorized = false;
            return res;
        }

        const uint64_t   tof_ns = rtt_ns - processing_delay_ns;
        const __uint128_t num   = static_cast<__uint128_t>(kSpeedOfLightMps) * static_cast<__uint128_t>(tof_ns);
        const uint64_t   dist_m = static_cast<uint64_t>(num / 2'000'000'000ULL);

        res.time_of_flight_ns      = tof_ns;
        res.upper_bound_distance_m = dist_m;
        if (dist_m <= max_distance_m) {
            res.status     = DistanceBoundingStatus::LOCAL_PROXIMITY_VERIFIED;
            res.authorized = true;
        } else {
            res.status     = DistanceBoundingStatus::LOCAL_PROXIMITY_DENIED;
            res.authorized = false;
        }
        return res;
    }
};

// -----------------------------------------------------------------------------
// STORY-4.5: Isoperimetric Perimeter Consolidation & Bounded Boundary Friction
// -----------------------------------------------------------------------------
inline constexpr double kBoundaryFrictionMinKappa = 0.05;
inline constexpr double kBoundaryFrictionMaxKappa = 1.0;

struct alignas(8) FederationConsolidationResult {
    double   unfederated_perimeter_m{0.0};
    double   consolidated_perimeter_m{0.0};
    double   perimeter_reduction_fraction{0.0};
    double   boundary_friction_kappa{1.0};
    uint32_t perimeter_reduction_bp{0u};
    uint32_t dissolved_fence_voxels{0u};
    uint32_t corridor_tile_count{0u};
    bool     federation_active{false};
    bool     commons_corridor_established{false};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(FederationConsolidationResult) == 48u, "FederationConsolidationResult must be 48 bytes.");
static_assert(alignof(FederationConsolidationResult) == 8u, "FederationConsolidationResult must be 8-byte aligned.");

class IsoperimetricFederationSolver {
public:
    [[nodiscard]] static inline double ComputeBoundedFrictionKappa(
        uint32_t citizen_count,
        double   gamma = 0.05
    ) noexcept {
        const double safe_gamma = (std::isfinite(gamma) && gamma > 0.0) ? gamma : 0.05;
        const double raw        = 1.0 - std::tanh(safe_gamma * static_cast<double>(citizen_count));
        if (!std::isfinite(raw)) {
            return kBoundaryFrictionMinKappa;
        }
        return std::clamp(raw, kBoundaryFrictionMinKappa, kBoundaryFrictionMaxKappa);
    }

    // Evaluates exact 8*sqrt(A) -> 6*sqrt(A) (-25% perimeter cut) adjacent square consolidation and kappa.
    [[nodiscard]] static inline FederationConsolidationResult EvaluateSquareParcelConsolidation(
        double   parcel_area_sqm,
        uint32_t federated_citizens,
        double   gamma = 0.05
    ) noexcept {
        FederationConsolidationResult res{};
        const double safe_area   = (std::isfinite(parcel_area_sqm) && parcel_area_sqm > 0.0) ? parcel_area_sqm : 100.0;
        const double side_m      = std::sqrt(safe_area);
        const double unfed_perim = 8.0 * side_m;
        const double fed_perim   = 6.0 * side_m;

        res.unfederated_perimeter_m      = unfed_perim;
        res.consolidated_perimeter_m     = fed_perim;
        res.perimeter_reduction_fraction = (unfed_perim > 0.0) ? ((unfed_perim - fed_perim) / unfed_perim) : 0.0;
        res.perimeter_reduction_bp       = 2'500u; // Exact 25% cut
        res.boundary_friction_kappa      = ComputeBoundedFrictionKappa(federated_citizens, gamma);
        res.federation_active            = true;
        return res;
    }

    // Dissolves the internal boundary fence separating two adjacent federated parcels into an open Commons Corridor.
    // Call ONLY when federation is ratified (never runs on default un-federated Lot 402 boot).
    [[nodiscard]] static inline FederationConsolidationResult ConsolidateAdjacentParcels(
        oasis::engine::WorldGrid& grid,
        double                    parcel_area_sqm,
        uint32_t                  federated_citizens,
        int32_t                   border_x = 25,
        int32_t                   z_min    = 2,
        int32_t                   z_max    = 14,
        double                    gamma    = 0.05
    ) noexcept {
        FederationConsolidationResult res = EvaluateSquareParcelConsolidation(parcel_area_sqm, federated_citizens, gamma);
        const int32_t lo_z                = std::max(grid.MinZ(), std::min(z_min, z_max));
        const int32_t hi_z                = std::min(grid.MaxZ(), std::max(z_min, z_max));

        for (int32_t z = lo_z; z <= hi_z; ++z) {
            if (!grid.InBounds(border_x, 1, z)) {
                continue;
            }
            if (grid.GetVoxel(border_x, 1, z) == oasis::engine::MAT_PERIMETER_FENCE) {
                (void)grid.SetVoxel(border_x, 1, z, oasis::engine::MAT_VOXEL_AIR);
                ++res.dissolved_fence_voxels;
            }
            if (grid.InBounds(border_x, 0, z)) {
                (void)grid.SetVoxel(border_x, 0, z, oasis::engine::MAT_SURFACE_LAWN_OR_FLOOR);
                ++res.corridor_tile_count;
            }
            if (grid.InBounds(border_x + 1, 0, z)) {
                (void)grid.SetVoxel(border_x + 1, 0, z, oasis::engine::MAT_SURFACE_LAWN_OR_FLOOR);
            }
        }
        res.commons_corridor_established = (res.dissolved_fence_voxels > 0u || res.corridor_tile_count > 0u);
        return res;
    }
};

} // namespace oasis::core::federation
