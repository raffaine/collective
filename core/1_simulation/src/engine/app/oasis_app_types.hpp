#pragma once

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#ifndef GLM_FORCE_DEPTH_ZERO_TO_ONE
#define GLM_FORCE_DEPTH_ZERO_TO_ONE
#endif
#include <glm/glm.hpp>
#include "../../core/chunk_manager.hpp"
#include "../../core/simulation_trace_recorder.hpp"
#include "../../uhai/uhai_ring_buffer.hpp"
#include "../ai/cognitive_psychology.hpp"
#include "../ai/socratic_action_engine.hpp"
#include "../ai/utility_autonomy.hpp"
#include "../clock/simulation_clock.hpp"
#include "../content/content_registry.hpp"
#include "../domains/soil_physics.hpp"
#include "../domains/thermal_vessel.hpp"
#include "../ecs/affordance_system.hpp"
#include "../l2_bridge/virtual_pin_bus.hpp"
#include "../logistics/hauling_physics.hpp"
#include "../world/map_provider.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

namespace oasis::engine::app {

// Physical voxel material IDs rendered by raymarch.wgsl SDFs
inline constexpr uint16_t kVoxelMatWheelbarrow  = 70u;
inline constexpr uint16_t kVoxelMatLiquidVessel = 71u;
inline constexpr uint16_t kVoxelMatHandDolly    = 72u;
inline constexpr uint16_t kVoxelMatPoultryCoop  = 58u;
inline constexpr uint16_t kVoxelMatPastureHen   = 59u;
inline constexpr uint16_t kVoxelMatBiocharKiln  = 60u;
inline constexpr uint16_t kVoxelMatCompostDrum  = 62u;

// Client-RAM-only Layer 1b Wave A/B infrastructure empowerment flags (STORY-21.3 / SBR-3 / SBR-5)
namespace SocraticInfraFlags {
    inline constexpr uint8_t NONE                 = 0u;
    inline constexpr uint8_t TAU_ASSISTIVE_TOOLS  = 1u << 0; // Lifts strained Ability >= 4500 bp
    inline constexpr uint8_t ALPHA_EINK_CARDS     = 1u << 1; // Lifts novice Skill +2500 bp
    inline constexpr uint8_t GAMMA_MONTAGE_ACTIVE = 1u << 2; // Resets monotony on creative cooking/meal
    inline constexpr uint8_t ZERO_CANARY_PREVIEW  = 1u << 3; // Lifts Judgment +1500 bp
} // namespace SocraticInfraFlags

struct alignas(8) OasisAppConfig {
    std::string              map_path{};
    std::vector<std::string> mod_paths{};
    uint64_t                 max_ticks{60ULL};
    uint32_t                 width{1024u};
    uint32_t                 height{720u};
    bool                     headless_ci{false};
    bool                     procedural_map{false};
    bool                     sitl_mode{false};
    uint8_t                  pad_[5]{0u, 0u, 0u, 0u, 0u};
};

struct alignas(4) GridCoord {
    int32_t x{0};
    int32_t y{0};
    int32_t z{0};

    [[nodiscard]] constexpr bool operator==(const GridCoord& rhs) const noexcept {
        return x == rhs.x && y == rhs.y && z == rhs.z;
    }
};
static_assert(sizeof(GridCoord) == 12u, "GridCoord must be 12 bytes.");

struct alignas(8) ThermalComputePlantState {
    uint64_t total_electrical_draw_uj{0ULL};
    uint64_t hydronic_heat_recovered_uj{0ULL};
    uint64_t room_heat_rejected_uj{0ULL};
    uint32_t rack_power_mw{120'000u};          // 120,000 mW idle -> 850,000 mW active batch (425,000 mW throttled)
    uint32_t hydronic_recovery_bp{8'200u};     // >= 8,000 bp recovered into hydronic buffer
    uint32_t shower_preheat_temp_mk{293'150u}; // 293,150 mK .. 328,150 mK
    uint32_t office_ambient_temp_mk{294'150u}; // Starts 294,150 mK; warms with room heat & cools toward 293,150 mK
    uint32_t wear_accum_bp{0u};                // Servicing wear [0..10,000 bp]
    bool     active_ci_batch_running{false};
    bool     thermal_throttled{false};         // True when office_ambient_temp_mk > 305,150 mK during active batch
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(ThermalComputePlantState) == 48u, "ThermalComputePlantState must be 48 bytes.");
using ScenarioZeroRackState = ThermalComputePlantState;

struct alignas(8) EntitySpatialMetaComponent {
    std::string entity_id{};
    std::string archetype_id{};
    std::string room_tag{};
    std::string hauling_tool_id{};
    uint64_t    entity_uid{0ULL};
    int32_t     x{0};
    int32_t     y{1};
    int32_t     z{0};
    int32_t     stand_x{0};
    int32_t     stand_y{1};
    int32_t     stand_z{0};
    uint16_t    parked_material_id{0u};
    bool        is_parked_in_world{true};
    bool        has_drip_valve_hardware{false};
    uint8_t     pad_[4]{0u, 0u, 0u, 0u};
};

struct alignas(8) PastureHenAgent {
    AgentDrivesComponent   drives{};
    AutonomyStateComponent autonomy{};
    int32_t                x{21};
    int32_t                y{1};
    int32_t                z{10};
    uint32_t               roam_accum_sim_ms{0u};
};
static_assert(sizeof(PastureHenAgent) == 96u, "PastureHenAgent must be 96 bytes.");

enum class TaskStage : uint8_t {
    IDLE               = 0,
    WALK_TO_FETCH_TOOL = 1,
    WALK_TO_STATION    = 2,
    PERFORM_WORK       = 3,
    WALK_TO_PARK_TOOL  = 4,
    ACTION_BLOCKED     = 5
};

struct alignas(8) Epic2StewardRuntimeState {
    uint64_t      active_target_entity_uid{0ULL};
    uint32_t      focus_bp{7400u};
    uint32_t      ambient_temp_override_mk{0u};
    uint32_t      whim_interval_accum_ms{0u};
    uint32_t      active_whim_focus_restore_bp{0u};
    uint32_t      active_whim_stress_drain_bp{0u};
    IntentionKind active_intention_kind{IntentionKind::NONE};
    uint8_t       whim_generation_enabled{1u};
    uint8_t       cold_seek_triggered{0u};
    uint8_t       pad_{0u};
};
static_assert(sizeof(Epic2StewardRuntimeState) == 32u &&
              alignof(Epic2StewardRuntimeState) == 8u &&
              std::is_trivially_copyable_v<Epic2StewardRuntimeState>);

struct alignas(8) ActiveStewardTask {
    ActivityTimer                 work_timer{};
    ai::ActionOverrideConsequence socratic_consequence{};
    std::string                   affordance_id{};
    std::string                   label{};
    std::string                   target_entity_id{};
    std::string                   required_tool_entity_id{};
    std::string                   required_tool_id{};
    std::string                   l4_task_id{}; // Optional in V9 manual mode; never blocks affordances
    std::vector<GridCoord>        current_path{};
    size_t                        path_cursor{0u};
    int32_t                       target_x{12};
    int32_t                       target_y{1};
    int32_t                       target_z{6};
    uint32_t                      walk_speed_bp{kNominalWalkSpeedBp};
    TaskStage                     stage{TaskStage::IDLE};
    bool                          auto_park_tool_after{false};
    ai::SocraticReasonCode        socratic_reason{ai::SocraticReasonCode::ACTED_CLEAN};
    [[maybe_unused]] uint8_t      pad_[5]{0u, 0u, 0u, 0u, 0u};
};

struct QualitativeReadinessCue {
    std::string_view label{};
    std::string_view tone{};
    std::string_view bottleneck{};
};

struct ResolvedHaulRequirement {
    std::string              tool_entity_id{};
    std::string              tool_id{};
    std::string              ui_note{};
    uint32_t                 effective_speed_bp{kNominalWalkSpeedBp};
    bool                     needs_tool_fetch{false};
    [[maybe_unused]] uint8_t pad_[3]{0u, 0u, 0u};
};

// Track 0 Multi-Resident, Companion, Vehicle & Manual-First POD Roster (0 tick allocs, 0 Stack protocol types)
inline constexpr size_t kMaxResidentsRoster  = 16u;
inline constexpr size_t kMaxCompanionsRoster = 4u;
inline constexpr size_t kMaxVehiclesRoster   = 8u;

enum class ManualMontageKind : uint8_t {
    NONE              = 0u,
    HEARTH_MUSIC      = 1u,
    EXPERIMENTAL_DISH = 2u,
    CREEK_EXCURSION   = 3u
};

enum class ResidentPostureKind : uint8_t {
    CALM_STANDING = 0u,
    WALKING       = 1u,
    WORKING       = 2u,
    SLUMPED       = 3u,
    LIMPING_SPRAIN = 4u,
    SCORCH_STARTLE = 5u
};

enum class ArrivalPathwayKind : uint8_t {
    NONE              = 0u,
    WALK_IN_SANCTUARY = 1u,
    NEIGHBOR_HELPER   = 2u,
    COLIVING_RESIDENT = 3u,
    VISITING_ARTISAN  = 4u
};

enum AssistiveGearFlags : uint32_t {
    WHEELCHAIR_OPEN = 1u << 0u,
    BRAILLE_SLATE   = 1u << 1u,
    EARMUFFS_300CB  = 1u << 2u,
    TACTILE_CANE    = 1u << 3u
};

struct alignas(8) R0AssistiveGearComponent {
    uint32_t gear_flags{0u};
    uint16_t acoustic_attenuation_cb{0u};
    uint16_t ramp_clearance_mm{0u};
    uint8_t  permanent_r0_title{1u};
    uint8_t  braille_emboss_ready{0u};
    uint8_t  wheelchair_active{0u};
    uint8_t  earmuffs_active{0u};
    [[maybe_unused]] uint8_t pad_[4]{0u, 0u, 0u, 0u};
};
static_assert(sizeof(R0AssistiveGearComponent) == 16u &&
              alignof(R0AssistiveGearComponent) == 8u &&
              std::is_trivially_copyable_v<R0AssistiveGearComponent>);

struct alignas(8) PersonalSynthesisAnchorL1b {
    uint64_t resident_uid{0ULL};
    uint64_t active_dialect_hash{0ULL};
    uint32_t last_fog_cue_sim_s{0u};
    uint32_t cue_count{0u};
    uint16_t qualitative_tone_code{0u};
    uint16_t dialect_register_code{0u};
    uint8_t  enabled{1u};
    uint8_t  fog_cue_active{0u};
    uint8_t  read_only_projection{1u};
    uint8_t  l1b_ram_only_lock{1u};
    [[maybe_unused]] uint8_t pad_[8]{0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(PersonalSynthesisAnchorL1b) == 40u &&
              alignof(PersonalSynthesisAnchorL1b) == 8u &&
              std::is_trivially_copyable_v<PersonalSynthesisAnchorL1b>);

struct alignas(64) ResidentAgentRecord {
    cognition::UnifiedPsychologyBundle psych_bundle{};
    ai::SocraticPersonalityWeights     personality{};
    ai::AgentMonotonyRing              monotony_ring{};
    ai::SocraticResolutionOutcome      last_outcome{};
    AgentDrivesComponent               drives{};
    uint64_t                           entity_uid{0ULL};
    uint64_t                           rng_state{0xA11CE402ULL};
    std::array<char, 32>               display_name{};
    int32_t                            pos_x_mm{0};
    int32_t                            pos_y_mm{1000};
    int32_t                            pos_z_mm{0};
    int32_t                            goal_x_mm{0};
    int32_t                            goal_z_mm{0};
    uint32_t                           skill_xp_bp{0u};
    uint32_t                           sprain_remaining_sim_s{0u};
    uint32_t                           scorch_smoke_remaining_sim_s{0u};
    uint32_t                           work_bee_remaining_sim_s{0u};
    uint16_t                           stress_bp{1200u};
    uint16_t                           carried_prop_mat{0u};
    uint8_t                            trust_ring_tier{3u};      // 0 = R0_GUEST, 1 = R1..6 = R6 (display/community bond only)
    uint8_t                            endorsement_count{0u};
    uint8_t                            has_physical_brass_key{0u};
    uint8_t                            is_r0_guest{0u};
    uint8_t                            is_dr_sofia{0u};
    ResidentPostureKind                posture{ResidentPostureKind::CALM_STANDING};
    uint8_t                            active{0u};
    uint8_t                            nursed_count{0u};
    R0AssistiveGearComponent           assistive_gear{};
    ArrivalPathwayKind                 arrival_pathway{ArrivalPathwayKind::NONE};
    uint8_t                            has_porch_meal{0u};
    uint8_t                            sanctuary_sheltered{0u};
    [[maybe_unused]] uint8_t           pad_[13]{};
};
static_assert(alignof(ResidentAgentRecord) == 64u);
static_assert((sizeof(ResidentAgentRecord) % 64u) == 0u);

enum class CompanionSpecies : uint8_t {
    DOG = 0u,
    CAT = 1u
};

struct alignas(8) CompanionRosterSlot {
    uint64_t             entity_uid{0ULL};
    std::array<char, 24> name{};
    int32_t              pos_x_mm{11000};
    int32_t              pos_y_mm{1000};
    int32_t              pos_z_mm{8000};
    int32_t              goal_x_mm{11000};
    int32_t              goal_z_mm{8000};
    uint32_t             calm_aura_remaining_sim_s{0u};
    uint32_t             last_fed_sim_s{0u};
    CompanionSpecies     species{CompanionSpecies::DOG};
    uint8_t              hearth_bed_assigned{1u};
    uint8_t              relief_care_active{0u};
    uint8_t              active{0u};
};
static_assert(sizeof(CompanionRosterSlot) == 64u &&
              alignof(CompanionRosterSlot) == 8u &&
              std::is_trivially_copyable_v<CompanionRosterSlot>);
using CompanionAnimalEntity = CompanionRosterSlot;
static_assert(sizeof(std::array<CompanionAnimalEntity, kMaxCompanionsRoster>) == 256u);

struct alignas(8) CorridorVehicleRecord {
    uint64_t             entity_uid{0ULL};
    std::array<char, 24> vehicle_id{};
    int32_t              pos_x_mm{-12000};
    int32_t              pos_z_mm{0};
    int32_t              vel_x_mm_s{0};
    int32_t              vel_z_mm_s{0};
    uint32_t             cargo_mass_mg{0u};
    uint32_t             max_cargo_mg{180'000'000u};
    uint32_t             entity_kind{4u}; // RenderEntityKind (4=cargo_etrike, 5=shuttle, 6=trail_wagon, 7=delivery_truck)
    uint8_t              faraday_switch_open{0u};
    uint8_t              manually_rolling{0u};
    uint8_t              active{0u};
    [[maybe_unused]] uint8_t pad_[1]{0u};
};
static_assert(sizeof(CorridorVehicleRecord) == 64u &&
              alignof(CorridorVehicleRecord) == 8u &&
              std::is_trivially_copyable_v<CorridorVehicleRecord>);

struct alignas(64) MultiResidentRosterState {
    std::array<ResidentAgentRecord, kMaxResidentsRoster>    residents{};
    std::array<CompanionRosterSlot, kMaxCompanionsRoster>   companions{};
    std::array<CorridorVehicleRecord, kMaxVehiclesRoster>   vehicles{};
    uint32_t active_resident_count{0u};
    uint32_t active_companion_count{0u};
    uint32_t active_vehicle_count{0u};
    uint32_t selected_entity_kind{0u};
    uint32_t selected_entity_idx{0u};
    uint32_t work_bee_session_count{0u};
    uint32_t peer_nursing_events{0u};
    uint32_t manual_montage_count{0u};
    uint32_t ruined_batch_count{0u};
    uint32_t sprain_event_count{0u};
    uint32_t scorch_smoke_remaining_s{0u};
    uint32_t manual_chore_ticks{0u};
    uint32_t free_discretionary_ticks{0u};
    uint32_t manual_monitoring_trips{0u};
    uint32_t r0_guest_assisted_count{0u};
    uint32_t active_burnout_count{0u};
    uint32_t last_montage_salience{0u};
    uint8_t  workbench_jig_unlocked{0u};
    uint8_t  last_montage_kind{0u};
    [[maybe_unused]] uint8_t pad_[58]{};
};
static_assert((sizeof(MultiResidentRosterState) % 64u) == 0u &&
              alignof(MultiResidentRosterState) == 64u);

namespace detail {

inline void CopyAsciiBounded(char* dst, size_t cap, std::string_view src) noexcept {
    if (dst == nullptr || cap == 0u) {
        return;
    }
    const size_t n = std::min(cap - 1u, src.size());
    for (size_t i = 0u; i < n; ++i) {
        dst[i] = src[i];
    }
    dst[n] = '\0';
}

[[nodiscard]] inline std::string JsonEscape(std::string_view s) {
    std::string out;
    out.reserve(s.size() + 8u);
    for (const char ch : s) {
        switch (ch) {
            case '"':  out += "\\\""; break;
            case '\\': out += "\\\\"; break;
            case '\n': out += "\\n"; break;
            case '\r': out += "\\r"; break;
            case '\t': out += "\\t"; break;
            default:
                if (static_cast<unsigned char>(ch) >= 0x20u) {
                    out.push_back(ch);
                }
                break;
        }
    }
    return out;
}

[[nodiscard]] inline std::string StrataMaterialName(uint16_t mat) {
    switch (mat) {
        case STRATA_CLAY_SUBSOIL:           return "Dense Clay Subsoil (y-horizon)";
        case STRATA_COMPACTED_GRAVEL_PAD:   return "Compacted Crushed-Gravel Subbase";
        case STRATA_CONCRETE_FOOTING_SLAB:  return "Reinforced Concrete Footing / Slab";
        case STRATA_TOPSOIL_LOAM:           return "Native Sandy-Loam Topsoil";
        case STRATA_UTILITY_CONDUIT_TRENCH: return "Buried Utility Conduit Trench";
        case MAT_SURFACE_LAWN_OR_FLOOR:     return "Turf Lawn / Interior Finished Slab";
        case MAT_TILLED_GARDEN_SOIL:        return "Amended Raised-Bed Garden Loam";
        case MAT_COVER_CROP_CLOVER_RYE:     return "Clover/Rye Soil Cover Crop";
        case MAT_CONCRETE_PAVEMENT:         return "Broomed Concrete Paving";
        case MAT_ASPHALT_ROAD:
        case MAT_ROAD_CENTERLINE:           return "Asphalt Cul-de-Sac Roadway";
        default:                            return "Structural / Mineral Substrate";
    }
}

[[nodiscard]] inline bool IsStrataExcavatable(uint16_t mat) noexcept {
    return mat == STRATA_TOPSOIL_LOAM ||
           mat == STRATA_CLAY_SUBSOIL ||
           mat == STRATA_COMPACTED_GRAVEL_PAD ||
           mat == MAT_SURFACE_LAWN_OR_FLOOR;
}

[[nodiscard]] inline bool IsVoxelPassableForAgent(uint16_t mat) noexcept {
    return mat == MAT_VOXEL_AIR ||
           mat == MAT_INSULATED_TIMBER_DOOR ||
           mat == MAT_GARAGE_SECTIONAL_DOOR ||
           mat == MAT_ROOF_ACCESS_LADDER ||
           mat == MAT_COVER_CROP_CLOVER_RYE ||
           mat == 23u ||  // Bed mattress
           mat == 120u || // Office desk chair space
           mat == kVoxelMatWheelbarrow ||
           mat == kVoxelMatLiquidVessel ||
           mat == kVoxelMatHandDolly;
}

} // namespace detail

struct alignas(8) HomesteadGameLoopState {
    uint64_t legacy_bank_cents{2000000ULL};
    uint32_t drain_accum_ms{0u};
    uint32_t daily_burn_cents{18000u};
    uint32_t dependency_ratio_bp{7800u};
    uint32_t sovereignty_bp{2200u};
    uint32_t last_toast_seq{0u};
    int32_t  toast_world_x_mm{12000};
    int32_t  toast_world_y_mm{1800};
    int32_t  toast_world_z_mm{6000};
    uint32_t active_chapter_idx{1u};
    uint32_t toast_age_ms{0u};
    uint8_t  beat_intro_warmth_shown{0u};
    uint8_t  beat_midday_breaker_fired{0u};
    uint8_t  beat_guest_arrived_fired{0u};
    uint8_t  milestone_compute_heat_done{0u};
    uint8_t  milestone_breaker_reset_done{0u};
    uint8_t  milestone_ct_clamp_done{0u};
    uint8_t  milestone_bramble_calmed_done{0u};
    uint8_t  milestone_guest_welcomed_done{0u};
    uint8_t  toast_tone{0u};
    uint8_t  is_headless_ci{0u};
    uint8_t  breaker_tripped_live{0u};
    uint8_t  ci_batch_active_live{0u};
    uint8_t  pad_state_[4]{0u, 0u, 0u, 0u};
    std::array<char, 96> toast_text{};
};
static_assert(sizeof(HomesteadGameLoopState) == 160u, "HomesteadGameLoopState must be 160 bytes");
static_assert(alignof(HomesteadGameLoopState) == 8u, "HomesteadGameLoopState must be 8-byte aligned");
static_assert(std::is_trivially_copyable_v<HomesteadGameLoopState>,
              "HomesteadGameLoopState must be trivially copyable");

} // namespace oasis::engine::app
