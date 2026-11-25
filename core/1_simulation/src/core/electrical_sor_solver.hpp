#pragma once

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <cstddef>
#include <cstdint>

namespace oasis::core::electrical {

inline constexpr uint32_t kMaxNodes             = 128u;
inline constexpr uint32_t kMaxEdges             = 1024u;
inline constexpr uint32_t kMaxDirectedEdges     = 2u * kMaxEdges;
inline constexpr uint32_t kInvalidAdjIndex      = 0xFFFFFFFFu;
inline constexpr double   kDefaultSorOmega      = 1.6;
inline constexpr double   kDefaultVirtualEarthS = 1e-6;
inline constexpr double   kDefaultTolerance     = 1e-4;
inline constexpr uint32_t kMaxSorIterations     = 50u;

struct alignas(8) ElectricalEdge {
    uint32_t node_a{0u};
    uint32_t node_b{0u};
    double   conductance_s{0.0};
};
static_assert(sizeof(ElectricalEdge) == 16u, "ElectricalEdge must be 16 bytes.");
static_assert(alignof(ElectricalEdge) == 8u, "ElectricalEdge must be 8-byte aligned.");

struct alignas(8) SorSolveResult {
    double   max_residual_inf{0.0};
    double   solve_time_ms{0.0};
    uint32_t node_count{0u};
    uint32_t iterations{0u};
    bool     converged{false};
    bool     used_cholesky_fallback{false};
    bool     singular_error{false};
    uint8_t  pad_[5]{0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(SorSolveResult) == 32u, "SorSolveResult must be 32 bytes.");
static_assert(alignof(SorSolveResult) == 8u, "SorSolveResult must be 8-byte aligned.");

class alignas(8) ElectricalSorSolver {
public:
    ElectricalSorSolver() noexcept {
        Reset(0u);
    }

    void Reset(uint32_t node_count = 0u) noexcept {
        node_count_          = std::min(node_count, kMaxNodes);
        edge_count_          = 0u;
        directed_edge_count_ = 0u;
        adj_head_.fill(kInvalidAdjIndex);
        edge_diag_.fill(0.0);
        shunt_diag_.fill(0.0);
        injection_i_.fill(0.0);
        voltages_.fill(0.0);
        cholesky_y_.fill(0.0);
    }

    [[nodiscard]] bool SetNodeCount(uint32_t count) noexcept {
        if (count > kMaxNodes) {
            return false;
        }
        Reset(count);
        return true;
    }

    [[nodiscard]] uint32_t NodeCount() const noexcept { return node_count_; }
    [[nodiscard]] uint32_t EdgeCount() const noexcept { return edge_count_; }

    bool AddConductanceEdge(uint32_t node_a, uint32_t node_b, double conductance_s) noexcept {
        if (node_a >= node_count_ || node_b >= node_count_ || node_a == node_b ||
            !std::isfinite(conductance_s) || conductance_s <= 0.0 ||
            edge_count_ >= kMaxEdges || (directed_edge_count_ + 2u) > kMaxDirectedEdges) {
            return false;
        }

        edges_[edge_count_] = ElectricalEdge{node_a, node_b, conductance_s};
        ++edge_count_;

        edge_diag_[node_a] += conductance_s;
        edge_diag_[node_b] += conductance_s;

        PushDirectedEdge(node_a, node_b, conductance_s);
        PushDirectedEdge(node_b, node_a, conductance_s);
        return true;
    }

    bool AddShuntToGround(uint32_t node, double conductance_s) noexcept {
        if (node >= node_count_ || !std::isfinite(conductance_s) || conductance_s < 0.0) {
            return false;
        }
        shunt_diag_[node] += conductance_s;
        return true;
    }

    bool AddNortonSource(uint32_t node, double target_voltage_v, double series_conductance_s) noexcept {
        if (node >= node_count_ || !std::isfinite(target_voltage_v) ||
            !std::isfinite(series_conductance_s) || series_conductance_s <= 0.0) {
            return false;
        }
        shunt_diag_[node]  += series_conductance_s;
        injection_i_[node] += series_conductance_s * target_voltage_v;
        return true;
    }

    bool SetInjectionCurrent(uint32_t node, double current_a) noexcept {
        if (node >= node_count_ || !std::isfinite(current_a)) {
            return false;
        }
        injection_i_[node] = current_a;
        return true;
    }

    bool AddInjectionCurrent(uint32_t node, double delta_current_a) noexcept {
        if (node >= node_count_ || !std::isfinite(delta_current_a)) {
            return false;
        }
        injection_i_[node] += delta_current_a;
        return true;
    }

    [[nodiscard]] double NodeVoltage(uint32_t node) const noexcept {
        return (node < node_count_) ? voltages_[node] : 0.0;
    }

    [[nodiscard]] const std::array<double, kMaxNodes>& Voltages() const noexcept {
        return voltages_;
    }

    // Solves G * V = I with virtual earth shunt g_virtual_earth_s guaranteeing strict SPD (det(G) > 0).
    // Performs up to max_sor_iters SOR sweeps (omega = 1.6), automatically falling back to direct
    // L * L^T Cholesky factorization if SOR does not achieve ||G*V - I||_inf < tol. Zero heap allocations.
    [[nodiscard]] SorSolveResult Solve(
        double   omega              = kDefaultSorOmega,
        uint32_t max_sor_iters      = kMaxSorIterations,
        double   tol                = kDefaultTolerance,
        double   g_virtual_earth_s  = kDefaultVirtualEarthS,
        bool     preserve_guess     = false
    ) noexcept {
        const auto t_start = std::chrono::steady_clock::now();

        SorSolveResult res{};
        res.node_count = node_count_;

        if (node_count_ == 0u) {
            res.converged = true;
            return res;
        }

        if (!std::isfinite(omega) || omega <= 0.0 || omega >= 2.0) {
            omega = kDefaultSorOmega;
        }
        if (!std::isfinite(g_virtual_earth_s) || g_virtual_earth_s <= 0.0) {
            g_virtual_earth_s = kDefaultVirtualEarthS;
        }
        if (!std::isfinite(tol) || tol <= 0.0) {
            tol = kDefaultTolerance;
        }

        if (!preserve_guess) {
            std::fill_n(voltages_.begin(), node_count_, 0.0);
        }

        const double one_minus_omega = 1.0 - omega;

        for (uint32_t iter = 1u; iter <= max_sor_iters; ++iter) {
            for (uint32_t i = 0u; i < node_count_; ++i) {
                const double diag_i = edge_diag_[i] + shunt_diag_[i] + g_virtual_earth_s;
                double       rhs_i  = injection_i_[i];
                for (uint32_t idx = adj_head_[i]; idx != kInvalidAdjIndex; idx = adj_next_[idx]) {
                    rhs_i += adj_g_[idx] * voltages_[adj_to_[idx]];
                }
                const double gs_val = rhs_i / diag_i;
                voltages_[i]        = one_minus_omega * voltages_[i] + omega * gs_val;
            }

            const double residual = ComputeResidualInfNorm(g_virtual_earth_s);
            res.iterations        = iter;
            res.max_residual_inf  = residual;
            if (std::isfinite(residual) && residual < tol) {
                res.converged = true;
                const auto t_end = std::chrono::steady_clock::now();
                res.solve_time_ms =
                    std::chrono::duration<double, std::milli>(t_end - t_start).count();
                return res;
            }
        }

        // Direct Cholesky (L * L^T) SPD fallback when SOR exceeds max_sor_iters (<= 50)
        res.used_cholesky_fallback = true;
        const bool cholesky_ok     = SolveCholeskyDirect(g_virtual_earth_s);
        if (!cholesky_ok) {
            res.singular_error   = true;
            res.converged        = false;
            res.max_residual_inf = ComputeResidualInfNorm(g_virtual_earth_s);
        } else {
            res.max_residual_inf = ComputeResidualInfNorm(g_virtual_earth_s);
            res.converged        = std::isfinite(res.max_residual_inf) && (res.max_residual_inf < tol);
        }

        const auto t_end = std::chrono::steady_clock::now();
        res.solve_time_ms = std::chrono::duration<double, std::milli>(t_end - t_start).count();
        return res;
    }

    [[nodiscard]] double ComputeResidualInfNorm(double g_virtual_earth_s = kDefaultVirtualEarthS) const noexcept {
        double max_r = 0.0;
        for (uint32_t i = 0u; i < node_count_; ++i) {
            const double diag_i = edge_diag_[i] + shunt_diag_[i] + g_virtual_earth_s;
            double       gv_i   = diag_i * voltages_[i];
            for (uint32_t idx = adj_head_[i]; idx != kInvalidAdjIndex; idx = adj_next_[idx]) {
                gv_i -= adj_g_[idx] * voltages_[adj_to_[idx]];
            }
            const double diff = std::abs(gv_i - injection_i_[i]);
            if (!std::isfinite(diff)) {
                return diff;
            }
            if (diff > max_r) {
                max_r = diff;
            }
        }
        return max_r;
    }

private:
    void PushDirectedEdge(uint32_t from, uint32_t to, double g_s) noexcept {
        const uint32_t idx = directed_edge_count_++;
        adj_to_[idx]       = to;
        adj_g_[idx]        = g_s;
        adj_next_[idx]     = adj_head_[from];
        adj_head_[from]    = idx;
    }

    [[nodiscard]] bool SolveCholeskyDirect(double g_virtual_earth_s) noexcept {
        const size_t n = static_cast<size_t>(node_count_);
        if (n == 0u || n > kMaxNodes) {
            return false;
        }

        // Initialize only active n*n lower triangle & diagonal
        for (size_t i = 0u; i < n; ++i) {
            for (size_t j = 0u; j <= i; ++j) {
                dense_lower_[i * n + j] = 0.0;
            }
            dense_lower_[i * n + i] = edge_diag_[i] + shunt_diag_[i] + g_virtual_earth_s;
        }

        for (uint32_t e = 0u; e < edge_count_; ++e) {
            const uint32_t a = edges_[e].node_a;
            const uint32_t b = edges_[e].node_b;
            const size_t   r = static_cast<size_t>(std::max(a, b));
            const size_t   c = static_cast<size_t>(std::min(a, b));
            dense_lower_[r * n + c] -= edges_[e].conductance_s;
        }

        // In-place Cholesky factorization A = L * L^T
        for (size_t j = 0u; j < n; ++j) {
            double diag_sum = dense_lower_[j * n + j];
            const size_t row_j = j * n;
            for (size_t k = 0u; k < j; ++k) {
                const double ljk = dense_lower_[row_j + k];
                diag_sum -= ljk * ljk;
            }
            if (!std::isfinite(diag_sum) || diag_sum <= 1e-18) {
                return false;
            }
            const double ljj        = std::sqrt(diag_sum);
            dense_lower_[row_j + j] = ljj;
            const double inv_ljj    = 1.0 / ljj;

            for (size_t i = j + 1u; i < n; ++i) {
                const size_t row_i = i * n;
                double       sum   = dense_lower_[row_i + j];
                for (size_t k = 0u; k < j; ++k) {
                    sum -= dense_lower_[row_i + k] * dense_lower_[row_j + k];
                }
                dense_lower_[row_i + j] = sum * inv_ljj;
            }
        }

        // Forward substitution: L * y = I
        for (size_t i = 0u; i < n; ++i) {
            const size_t row_i = i * n;
            double       sum   = injection_i_[i];
            for (size_t k = 0u; k < i; ++k) {
                sum -= dense_lower_[row_i + k] * cholesky_y_[k];
            }
            cholesky_y_[i] = sum / dense_lower_[row_i + i];
        }

        // Backward substitution: L^T * V = y
        for (size_t ii = n; ii > 0u; --ii) {
            const size_t i   = ii - 1u;
            double       sum = cholesky_y_[i];
            for (size_t k = i + 1u; k < n; ++k) {
                sum -= dense_lower_[k * n + i] * voltages_[k];
            }
            voltages_[i] = sum / dense_lower_[i * n + i];
            if (!std::isfinite(voltages_[i])) {
                return false;
            }
        }
        return true;
    }

    std::array<ElectricalEdge, kMaxEdges>           edges_{};
    std::array<uint32_t, kMaxNodes>                 adj_head_{};
    std::array<uint32_t, kMaxDirectedEdges>         adj_to_{};
    std::array<uint32_t, kMaxDirectedEdges>         adj_next_{};
    std::array<double, kMaxDirectedEdges>           adj_g_{};
    std::array<double, kMaxNodes>                   edge_diag_{};
    std::array<double, kMaxNodes>                   shunt_diag_{};
    std::array<double, kMaxNodes>                   injection_i_{};
    std::array<double, kMaxNodes>                   voltages_{};
    std::array<double, kMaxNodes>                   cholesky_y_{};
    std::array<double, kMaxNodes * kMaxNodes>       dense_lower_{};
    uint32_t                                        node_count_{0u};
    uint32_t                                        edge_count_{0u};
    uint32_t                                        directed_edge_count_{0u};
    [[maybe_unused]] uint32_t                       pad_{0u};
};

} // namespace oasis::core::electrical
