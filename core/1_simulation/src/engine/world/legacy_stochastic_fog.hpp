#pragma once

#include <algorithm>
#include <array>
#include <charconv>
#include <cstddef>
#include <cstdint>
#include <string_view>
#include <type_traits>

#include "../../uhai/sim_l2_l3_contract.hpp"

namespace oasis::engine::world {

// ============================================================================
// V9.1 Track 0.5 (OAS9-S0-002): Legacy Stochastic Fog & Apprentice Progression
// Pure fixed-point integer arithmetic (ZERO float/double, ZERO heap allocs).
// Models domains and map chunks outside Sovereign control via deterministic
// SplitMix64 priors (STOCHASTIC_FOG -> TRANSITIONING_SHIM -> SOVEREIGN_VOXEL),
// modulated upward by virtual L7 DES shock impulses and attenuated by physical
// voxel reclamation, Simulated L2 instrumentation, and steward skill growth.
// ============================================================================

enum class LegacyFogDomain : uint8_t {
    COMPUTE_DATA       = 0u,
    ENERGY_GRID        = 1u,
    THERMAL_HYDRONICS  = 2u,
    WATER_HYDROLOGY    = 3u,
    FOOD_NOURISHMENT   = 4u,
    FABRICATION_TOOLS  = 5u,
    MOBILITY_FREIGHT   = 6u,
    CARE_SOCIAL_SAFETY = 7u,
    COUNT              = 8u
};

inline constexpr size_t kNumLegacyFogDomains      = static_cast<size_t>(LegacyFogDomain::COUNT);
inline constexpr size_t kMaxChunkSovereigntyCells = 128u;

enum class SovereigntyTransitionState : uint8_t {
    STOCHASTIC_FOG    = 0u,
    TRANSITIONING_SHIM = 1u,
    SOVEREIGN_VOXEL   = 2u
};

enum class ApprenticeSkillBand : uint8_t {
    NOVICE_APPRENTICE = 0u, // skill_xp_bp < 2,500
    JOURNEY_STEWARD   = 1u, // 2,500 <= skill_xp_bp < 7,000
    MENTOR_STEWARD    = 2u  // skill_xp_bp >= 7,000
};

[[nodiscard]] constexpr ApprenticeSkillBand ClassifyApprenticeSkillBand(uint32_t skill_xp_bp) noexcept {
    if (skill_xp_bp < 2'500u) {
        return ApprenticeSkillBand::NOVICE_APPRENTICE;
    }
    if (skill_xp_bp < 7'000u) {
        return ApprenticeSkillBand::JOURNEY_STEWARD;
    }
    return ApprenticeSkillBand::MENTOR_STEWARD;
}

struct alignas(8) LegacyFogDomainPrior {
    uint32_t base_hazard_rate_bp{2'500u};
    uint32_t irreducible_floor_bp{50u};
    uint32_t max_sovereign_relief_bp{2'450u};
    uint32_t variance_bp{600u};
    uint32_t fog_pull_threshold_bp{3'500u};
    uint32_t sovereign_threshold_bp{7'000u};
    uint8_t  domain_id{0u};
    uint8_t  enabled{1u};
    uint8_t  pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(LegacyFogDomainPrior) == 32u);
static_assert(alignof(LegacyFogDomainPrior) == 8u);
static_assert(std::is_trivially_copyable_v<LegacyFogDomainPrior>);

struct alignas(8) LegacyFogDomainState {
    uint32_t                   effective_hazard_bp{2'500u};
    uint32_t                   des_shock_delta_bp{0u};
    uint32_t                   des_shock_remaining_sim_s{0u};
    uint32_t                   control_score_bp{0u};
    uint32_t                   shock_events{0u};
    uint32_t                   last_roll_bp{0u};
    uint32_t                   reclaimed_voxel_units{0u};
    uint32_t                   sim_l2_sensor_count{0u};
    uint32_t                   steward_skill_bp{0u};
    SovereigntyTransitionState transition_state{SovereigntyTransitionState::STOCHASTIC_FOG};
    uint8_t                    domain_id{0u};
    uint8_t                    pad_[2]{0u, 0u};
};
static_assert(sizeof(LegacyFogDomainState) == 40u);
static_assert(alignof(LegacyFogDomainState) == 8u);
static_assert(std::is_trivially_copyable_v<LegacyFogDomainState>);

struct alignas(8) ChunkSovereigntyCell {
    int32_t                    chunk_x{0};
    int32_t                    chunk_z{0};
    uint32_t                   sovereignty_bp{0u};
    SovereigntyTransitionState state{SovereigntyTransitionState::STOCHASTIC_FOG};
    uint8_t                    active{0u};
    uint8_t                    pad_[2]{0u, 0u};
};
static_assert(sizeof(ChunkSovereigntyCell) == 16u);
static_assert(alignof(ChunkSovereigntyCell) == 8u);
static_assert(std::is_trivially_copyable_v<ChunkSovereigntyCell>);

struct alignas(8) LegacyFogDomainManifest {
    std::array<LegacyFogDomainPrior, kNumLegacyFogDomains> priors{};
    uint32_t manifest_version{1u};
    uint8_t  quality_flag{oasis::uhai::QualityFlags::QUALITY_SIMULATED};
    uint8_t  loaded_domain_count{0u};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(LegacyFogDomainManifest) == 264u);
static_assert(alignof(LegacyFogDomainManifest) == 8u);
static_assert(std::is_trivially_copyable_v<LegacyFogDomainManifest>);

[[nodiscard]] inline bool ParseJsonUintField(
    std::string_view obj_slice,
    std::string_view key,
    uint32_t&        out_val
) noexcept {
    size_t pos = 0u;
    while (pos < obj_slice.size()) {
        const size_t kpos = obj_slice.find(key, pos);
        if (kpos == std::string_view::npos) {
            return false;
        }
        const bool quote_ok = (kpos > 0u && obj_slice[kpos - 1u] == '"' &&
                               kpos + key.size() < obj_slice.size() && obj_slice[kpos + key.size()] == '"');
        if (!quote_ok) {
            pos = kpos + key.size();
            continue;
        }
        size_t colon = obj_slice.find(':', kpos + key.size() + 1u);
        if (colon == std::string_view::npos) {
            return false;
        }
        ++colon;
        while (colon < obj_slice.size() &&
               (obj_slice[colon] == ' ' || obj_slice[colon] == '\t' ||
                obj_slice[colon] == '\n' || obj_slice[colon] == '\r')) {
            ++colon;
        }
        uint32_t val = 0u;
        const auto fc = std::from_chars(obj_slice.data() + colon, obj_slice.data() + obj_slice.size(), val);
        if (fc.ec != std::errc{}) {
            return false;
        }
        // Reject floating-point decimals or scientific notation
        if (fc.ptr < obj_slice.data() + obj_slice.size() && (*fc.ptr == '.' || *fc.ptr == 'e' || *fc.ptr == 'E')) {
            return false;
        }
        out_val = val;
        return true;
    }
    return false;
}

[[nodiscard]] inline bool ParseLegacyFogDomainManifestJson(
    std::string_view         json,
    LegacyFogDomainManifest& out
) noexcept {
    out = LegacyFogDomainManifest{};
    uint32_t qf = static_cast<uint32_t>(oasis::uhai::QualityFlags::QUALITY_SIMULATED);
    if (ParseJsonUintField(json, "quality_flag", qf)) {
        out.quality_flag = static_cast<uint8_t>(qf & 0xffu);
    }
    if (out.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED) {
        return false;
    }
    uint32_t ver = 1u;
    if (ParseJsonUintField(json, "manifest_version", ver)) {
        out.manifest_version = ver;
    }

    const size_t domains_pos = json.find("\"domains\"");
    if (domains_pos == std::string_view::npos) {
        return false;
    }
    const size_t arr_open = json.find('[', domains_pos);
    if (arr_open == std::string_view::npos) {
        return false;
    }

    size_t cursor = arr_open + 1u;
    uint8_t loaded = 0u;
    while (cursor < json.size()) {
        const size_t obj_start = json.find('{', cursor);
        const size_t arr_close = json.find(']', cursor);
        if (obj_start == std::string_view::npos || (arr_close != std::string_view::npos && arr_close < obj_start)) {
            break;
        }
        const size_t obj_end = json.find('}', obj_start + 1u);
        if (obj_end == std::string_view::npos) {
            return false;
        }
        const std::string_view obj = json.substr(obj_start, (obj_end - obj_start) + 1u);
        uint32_t dom_id = 0u;
        if (!ParseJsonUintField(obj, "domain_id", dom_id) || dom_id >= kNumLegacyFogDomains) {
            cursor = obj_end + 1u;
            continue;
        }
        LegacyFogDomainPrior prior{};
        prior.domain_id = static_cast<uint8_t>(dom_id);
        uint32_t tmp = 0u;
        if (ParseJsonUintField(obj, "base_hazard_rate_bp", tmp))     prior.base_hazard_rate_bp     = tmp;
        if (ParseJsonUintField(obj, "irreducible_floor_bp", tmp))    prior.irreducible_floor_bp    = tmp;
        if (ParseJsonUintField(obj, "max_sovereign_relief_bp", tmp)) prior.max_sovereign_relief_bp = tmp;
        if (ParseJsonUintField(obj, "variance_bp", tmp))             prior.variance_bp             = tmp;
        if (ParseJsonUintField(obj, "fog_pull_threshold_bp", tmp))   prior.fog_pull_threshold_bp   = tmp;
        if (ParseJsonUintField(obj, "sovereign_threshold_bp", tmp))  prior.sovereign_threshold_bp  = tmp;
        if (ParseJsonUintField(obj, "enabled", tmp))                 prior.enabled                 = (tmp != 0u) ? 1u : 0u;
        out.priors[dom_id] = prior;
        ++loaded;
        cursor = obj_end + 1u;
    }
    out.loaded_domain_count = loaded;
    return loaded > 0u;
}

class alignas(8) LegacyStochasticFogEngine {
public:
    void Initialize(uint64_t seed = 0x4F41534953464F47ULL) noexcept {
        rng_state_ = (seed == 0ULL) ? 0x9e3779b97f4a7c15ULL : seed;
        total_shocks_ = 0ULL;
        elapsed_sim_s_ = 0ULL;
        receded_fog_radius_m_ = 48u;
        sovereign_domain_count_ = 0u;
        mean_control_bp_ = 0u;
        pad_tail_ = 0u;
        chunk_cells_.fill(ChunkSovereigntyCell{});

        for (size_t i = 0u; i < kNumLegacyFogDomains; ++i) {
            LegacyFogDomainPrior prior{};
            prior.domain_id               = static_cast<uint8_t>(i);
            prior.base_hazard_rate_bp     = 2'200u + static_cast<uint32_t>(i * 150u);
            prior.irreducible_floor_bp    = 50u;
            prior.max_sovereign_relief_bp = prior.base_hazard_rate_bp - 50u;
            prior.variance_bp             = 500u;
            prior.fog_pull_threshold_bp   = 3'500u;
            prior.sovereign_threshold_bp  = 7'000u;
            prior.enabled                 = 1u;
            priors_[i]                    = prior;

            states_[i]                        = LegacyFogDomainState{};
            states_[i].domain_id              = static_cast<uint8_t>(i);
            states_[i].effective_hazard_bp    = prior.base_hazard_rate_bp;
            states_[i].transition_state       = SovereigntyTransitionState::STOCHASTIC_FOG;
        }
    }

    bool ConfigureDomainPrior(const LegacyFogDomainPrior& prior) noexcept {
        if (prior.domain_id >= kNumLegacyFogDomains) {
            return false;
        }
        const size_t idx = static_cast<size_t>(prior.domain_id);
        priors_[idx]     = prior;
        RecomputeDomain(idx);
        RecomputeAggregateMetrics();
        return true;
    }

    bool ApplyDomainManifest(const LegacyFogDomainManifest& manifest) noexcept {
        if (manifest.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED ||
            manifest.loaded_domain_count == 0u) {
            return false;
        }
        bool any_applied = false;
        for (size_t i = 0u; i < kNumLegacyFogDomains; ++i) {
            const auto& p = manifest.priors[i];
            if (p.domain_id == i && p.base_hazard_rate_bp > 0u) {
                priors_[i] = p;
                RecomputeDomain(i);
                any_applied = true;
            }
        }
        if (any_applied) {
            RecomputeAggregateMetrics();
        }
        return any_applied;
    }

    void UpdateDigitalCustodySovereignty(
        uint32_t reclaimed_racks,
        uint32_t scrubbed_storage_bays,
        uint32_t sim_l2_probes,
        uint32_t physical_media_carried_kb,
        uint32_t steward_skill_bp
    ) noexcept {
        const uint32_t media_units = std::min<uint32_t>(4u, physical_media_carried_kb / 256u);
        const uint32_t voxel_equiv = reclaimed_racks * 2u + scrubbed_storage_bays * 2u + media_units;
        (void)UpdateDomainSovereignty(
            LegacyFogDomain::COMPUTE_DATA,
            voxel_equiv,
            sim_l2_probes,
            steward_skill_bp
        );
        (void)UpdateDomainSovereignty(
            LegacyFogDomain::THERMAL_HYDRONICS,
            reclaimed_racks * 3u + media_units,
            sim_l2_probes,
            steward_skill_bp
        );
    }

    void UpdateElectricalAndSanctuarySovereignty(
        uint32_t electrical_headroom_bp,
        uint32_t fleet_open_spec_bp,
        uint32_t sanctuary_slots_ready,
        uint32_t active_guests_sheltered
    ) noexcept {
        const uint32_t headroom_units = std::min<uint32_t>(8u, electrical_headroom_bp / 1'250u);
        const uint32_t fleet_probes   = std::min<uint32_t>(4u, fleet_open_spec_bp / 2'500u);
        const uint32_t skill_equiv    = std::min<uint32_t>(10'000u, (electrical_headroom_bp + fleet_open_spec_bp) / 2u);
        (void)UpdateDomainSovereignty(
            LegacyFogDomain::ENERGY_GRID,
            headroom_units,
            fleet_probes,
            skill_equiv
        );
        const uint32_t sanctuary_units = std::min<uint32_t>(10u, sanctuary_slots_ready * 2u + active_guests_sheltered * 3u);
        const uint32_t care_skill_bp   = std::min<uint32_t>(10'000u, sanctuary_slots_ready * 1'500u + active_guests_sheltered * 2'500u);
        (void)UpdateDomainSovereignty(
            LegacyFogDomain::CARE_SOCIAL_SAFETY,
            sanctuary_units,
            std::min<uint32_t>(2u, fleet_probes),
            care_skill_bp
        );
    }

    bool IngestDesShockImpulse(const oasis::uhai::L7DesFogShockImpulse& impulse) noexcept {
        if (impulse.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED) {
            return false;
        }
        const size_t idx = static_cast<size_t>(impulse.domain_id % kNumLegacyFogDomains);
        auto& st         = states_[idx];
        const uint32_t next_delta = st.des_shock_delta_bp + impulse.hazard_delta_bp;
        st.des_shock_delta_bp     = std::min<uint32_t>(next_delta, 6'000u);
        st.des_shock_remaining_sim_s = std::max<uint32_t>(st.des_shock_remaining_sim_s, impulse.duration_sim_s);
        RecomputeDomain(idx);
        return true;
    }

    bool UpdateDomainSovereignty(
        LegacyFogDomain domain,
        uint32_t        reclaimed_voxel_units,
        uint32_t        sim_l2_sensor_count,
        uint32_t        steward_skill_bp
    ) noexcept {
        const size_t idx = static_cast<size_t>(domain);
        if (idx >= kNumLegacyFogDomains) {
            return false;
        }
        auto& st                 = states_[idx];
        st.reclaimed_voxel_units = reclaimed_voxel_units;
        st.sim_l2_sensor_count   = sim_l2_sensor_count;
        st.steward_skill_bp      = std::min<uint32_t>(steward_skill_bp, 10'000u);
        RecomputeDomain(idx);
        RecomputeAggregateMetrics();
        return true;
    }

    bool UpdateChunkSovereignty(
        int32_t  chunk_x,
        int32_t  chunk_z,
        uint32_t reclaimed_voxel_units,
        uint32_t sim_l2_sensor_count
    ) noexcept {
        const uint32_t v_bp = std::min<uint32_t>(6'000u, reclaimed_voxel_units * 600u);
        const uint32_t s_bp = std::min<uint32_t>(4'000u, sim_l2_sensor_count * 1'000u);
        const uint32_t sov  = std::min<uint32_t>(10'000u, v_bp + s_bp);

        ChunkSovereigntyCell* free_slot = nullptr;
        for (auto& c : chunk_cells_) {
            if (c.active != 0u && c.chunk_x == chunk_x && c.chunk_z == chunk_z) {
                c.sovereignty_bp = sov;
                c.state          = ClassifyChunkState(sov);
                RecomputeAggregateMetrics();
                return true;
            }
            if (c.active == 0u && free_slot == nullptr) {
                free_slot = &c;
            }
        }
        if (free_slot == nullptr) {
            return false;
        }
        free_slot->chunk_x        = chunk_x;
        free_slot->chunk_z        = chunk_z;
        free_slot->sovereignty_bp = sov;
        free_slot->state          = ClassifyChunkState(sov);
        free_slot->active         = 1u;
        RecomputeAggregateMetrics();
        return true;
    }

    void Step(uint32_t sim_dt_s) noexcept {
        if (sim_dt_s == 0u) {
            return;
        }
        elapsed_sim_s_ += sim_dt_s;
        for (size_t i = 0u; i < kNumLegacyFogDomains; ++i) {
            const auto& prior = priors_[i];
            auto& st          = states_[i];
            if (prior.enabled == 0u) {
                continue;
            }
            if (st.des_shock_remaining_sim_s > 0u) {
                if (sim_dt_s >= st.des_shock_remaining_sim_s) {
                    st.des_shock_remaining_sim_s = 0u;
                    st.des_shock_delta_bp        = 0u;
                } else {
                    st.des_shock_remaining_sim_s -= sim_dt_s;
                }
                RecomputeDomain(i);
            }

            // Integer SplitMix64 probabilistic arrival modulated by effective_hazard_bp and step duration.
            // Scaled over a 3600-second reference window (clamped up to 10,000 bp) without float math.
            const uint64_t step_scaled_bp = std::min<uint64_t>(
                10'000ULL,
                (static_cast<uint64_t>(st.effective_hazard_bp) * static_cast<uint64_t>(sim_dt_s)) / 3'600ULL
            );
            const uint32_t roll_bp = static_cast<uint32_t>(NextSplitMix64() % 10'000ULL);
            st.last_roll_bp        = roll_bp;
            if (step_scaled_bp > 0ULL && static_cast<uint64_t>(roll_bp) < step_scaled_bp) {
                ++st.shock_events;
                ++total_shocks_;
            }
        }
        RecomputeAggregateMetrics();
    }

    [[nodiscard]] const LegacyFogDomainState& DomainState(LegacyFogDomain domain) const noexcept {
        const size_t idx = std::min<size_t>(static_cast<size_t>(domain), kNumLegacyFogDomains - 1u);
        return states_[idx];
    }

    [[nodiscard]] const LegacyFogDomainPrior& DomainPrior(LegacyFogDomain domain) const noexcept {
        const size_t idx = std::min<size_t>(static_cast<size_t>(domain), kNumLegacyFogDomains - 1u);
        return priors_[idx];
    }

    [[nodiscard]] uint32_t RecededFogRadiusM() const noexcept { return receded_fog_radius_m_; }
    [[nodiscard]] uint32_t SovereignDomainCount() const noexcept { return sovereign_domain_count_; }
    [[nodiscard]] uint32_t MeanControlBp() const noexcept { return mean_control_bp_; }
    [[nodiscard]] uint64_t TotalShocks() const noexcept { return total_shocks_; }
    [[nodiscard]] uint64_t ElapsedSimSeconds() const noexcept { return elapsed_sim_s_; }

private:
    [[nodiscard]] static constexpr SovereigntyTransitionState ClassifyChunkState(uint32_t sov_bp) noexcept {
        if (sov_bp >= 7'000u) {
            return SovereigntyTransitionState::SOVEREIGN_VOXEL;
        }
        if (sov_bp >= 3'500u) {
            return SovereigntyTransitionState::TRANSITIONING_SHIM;
        }
        return SovereigntyTransitionState::STOCHASTIC_FOG;
    }

    [[nodiscard]] uint64_t NextSplitMix64() noexcept {
        rng_state_ += 0x9e3779b97f4a7c15ULL;
        uint64_t z = rng_state_;
        z = (z ^ (z >> 30u)) * 0xbf58476d1ce4e5b9ULL;
        z = (z ^ (z >> 27u)) * 0x94d049bb133111ebULL;
        return z ^ (z >> 31u);
    }

    void RecomputeDomain(size_t idx) noexcept {
        const auto& prior = priors_[idx];
        auto& st          = states_[idx];

        const uint32_t v_contrib  = std::min<uint32_t>(5'000u, st.reclaimed_voxel_units * 500u);
        const uint32_t l2_contrib = std::min<uint32_t>(3'000u, st.sim_l2_sensor_count * 750u);
        const uint32_t k_contrib  = (st.steward_skill_bp * 2'000u) / 10'000u;
        st.control_score_bp       = std::min<uint32_t>(10'000u, v_contrib + l2_contrib + k_contrib);

        if (st.control_score_bp >= prior.sovereign_threshold_bp) {
            st.transition_state = SovereigntyTransitionState::SOVEREIGN_VOXEL;
        } else if (st.control_score_bp >= prior.fog_pull_threshold_bp) {
            st.transition_state = SovereigntyTransitionState::TRANSITIONING_SHIM;
        } else {
            st.transition_state = SovereigntyTransitionState::STOCHASTIC_FOG;
        }

        const uint32_t relief = (prior.max_sovereign_relief_bp * st.control_score_bp) / 10'000u;
        const uint32_t attenuated = (prior.base_hazard_rate_bp > relief)
            ? (prior.base_hazard_rate_bp - relief)
            : 0u;
        const uint32_t floored = std::max(prior.irreducible_floor_bp, attenuated);
        st.effective_hazard_bp = std::min<uint32_t>(10'000u, floored + st.des_shock_delta_bp);
    }

    void RecomputeAggregateMetrics() noexcept {
        uint64_t sum_ctrl = 0ULL;
        uint32_t sov_cnt  = 0u;
        for (const auto& st : states_) {
            sum_ctrl += st.control_score_bp;
            if (st.transition_state == SovereigntyTransitionState::SOVEREIGN_VOXEL) {
                ++sov_cnt;
            }
        }
        uint32_t sov_chunks = 0u;
        for (const auto& c : chunk_cells_) {
            if (c.active != 0u && c.state == SovereigntyTransitionState::SOVEREIGN_VOXEL) {
                ++sov_chunks;
            }
        }
        mean_control_bp_        = static_cast<uint32_t>(sum_ctrl / kNumLegacyFogDomains);
        sovereign_domain_count_ = sov_cnt;
        const uint32_t domain_bonus_m = (mean_control_bp_ * 144u) / 10'000u;
        const uint32_t chunk_bonus_m  = std::min<uint32_t>(48u, sov_chunks * 8u);
        receded_fog_radius_m_   = std::clamp<uint32_t>(48u + domain_bonus_m + chunk_bonus_m, 48u, 240u);
    }

    std::array<LegacyFogDomainPrior, kNumLegacyFogDomains>     priors_{};
    std::array<LegacyFogDomainState, kNumLegacyFogDomains>     states_{};
    std::array<ChunkSovereigntyCell, kMaxChunkSovereigntyCells> chunk_cells_{};
    uint64_t rng_state_{0x4F41534953464F47ULL};
    uint64_t total_shocks_{0ULL};
    uint64_t elapsed_sim_s_{0ULL};
    uint32_t receded_fog_radius_m_{48u};
    uint32_t sovereign_domain_count_{0u};
    uint32_t mean_control_bp_{0u};
    uint32_t pad_tail_{0u};
};
static_assert((sizeof(LegacyStochasticFogEngine) % 8u) == 0u && alignof(LegacyStochasticFogEngine) == 8u);

} // namespace oasis::engine::world
